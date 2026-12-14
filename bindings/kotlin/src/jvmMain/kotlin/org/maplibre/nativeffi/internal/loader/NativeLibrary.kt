package org.maplibre.nativeffi.internal.loader

import java.io.IOException
import java.io.InputStream
import java.net.JarURLConnection
import java.net.URL
import java.nio.file.AtomicMoveNotSupportedException
import java.nio.file.Files
import java.nio.file.Path
import java.nio.file.StandardCopyOption
import java.util.Optional

/** Finds and loads the native library and its runtime dependencies. */
internal object NativeLibrary {
  const val LIBRARY_NAME: String = "maplibre-native-c"
  private const val RESOURCE_ROOT: String = "META-INF/maplibre-native-ffi"

  private val lock = Any()
  private val loadedRuntimeDependencies = mutableSetOf<Path>()

  @Volatile private var loadedLibrary: LoadedLibrary? = null

  /**
   * Loads the native library once, in the order that [org.maplibre.nativeffi.loadNativeLibrary]
   * states.
   */
  fun load() {
    if (isLoaded()) {
      return
    }

    synchronized(lock) {
      if (isLoaded()) {
        return
      }

      try {
        if (loadClasspathRuntime()) {
          return
        }
        System.loadLibrary(LIBRARY_NAME)
        loadedLibrary = LoadedLibrary(null, "java.library.path")
      } catch (error: UnsatisfiedLinkError) {
        throw loadFailure(error)
      }
    }
  }

  /** Loads an exact native library file path once. */
  fun load(libraryPath: Path) {
    if (isLoaded()) {
      return
    }

    synchronized(lock) {
      if (isLoaded()) {
        return
      }

      loadExplicitPath(libraryPath, source = "explicit path")
    }
  }

  fun isLoaded(): Boolean = loadedLibrary != null

  fun loadedPath(): Optional<Path> = Optional.ofNullable(loadedLibrary?.path)

  fun loadedSource(): Optional<String> = Optional.ofNullable(loadedLibrary?.source)

  private fun loadExplicitPath(libraryPath: Path, source: String) {
    val absolutePath = libraryPath.toAbsolutePath().normalize()
    if (!Files.isRegularFile(absolutePath)) {
      throw UnsatisfiedLinkError("Native library is not a regular file: $absolutePath")
    }

    // Windows looks for a library's dependencies on its search path, not beside the library.
    loadRuntimeDependencies(absolutePath.parent)
    System.load(absolutePath.toString())
    loadedLibrary = LoadedLibrary(absolutePath, source)
  }

  private fun loadClasspathRuntime(): Boolean {
    val classifier = nativeClassifier()
    val resourceDirectory = "$RESOURCE_ROOT/$classifier"
    val libraryFileName = System.mapLibraryName(LIBRARY_NAME)
    val libraryResourceName = "$resourceDirectory/$libraryFileName"
    val classLoader = NativeLibrary::class.java.classLoader
    val libraryResources = classLoader.getResources(libraryResourceName).toList()
    if (libraryResources.isEmpty()) {
      return false
    }
    if (libraryResources.size > 1) {
      throw UnsatisfiedLinkError(
        "Multiple MapLibre native runtime JARs provide $classifier: " +
          libraryResources.joinToString(),
      )
    }

    val libraryResource = libraryResources.single()
    val extracted =
      if (libraryResource.protocol == "file") {
        val directory = Path.of(libraryResource.toURI()).toAbsolutePath().normalize().parent
        val dependencies = runtimeDependencyFileNames()
        val fileNames =
          (dependencies + libraryLoadedFileNames() + libraryFileName).distinct().filter {
            Files.isRegularFile(directory.resolve(it))
          }
        ExtractedRuntime(
          directory = directory,
          preloadNames = fileNames.filter { it in dependencies },
          fileNames = fileNames,
          libraryName = libraryFileName,
        )
      } else {
        extractClasspathRuntime(classifier, resourceDirectory, libraryResource)
      }
    val libraryPath = loadExtractedRuntime(extracted)
    loadedLibrary = LoadedLibrary(libraryPath, "classpath resource $libraryResource")
    return true
  }

  internal fun extractClasspathRuntime(
    classifier: String,
    resourceDirectory: String,
    libraryResource: URL,
    explicitCacheRoot: Path? = null,
  ): ExtractedRuntime {
    val libraryFileName = System.mapLibraryName(LIBRARY_NAME)
    val dependencies = runtimeDependencyFileNames()
    val candidates = (dependencies + libraryLoadedFileNames() + libraryFileName).distinct()
    val connection = libraryResource.openConnection().apply { useCaches = false }
    if (connection is JarURLConnection) {
      return connection.jarFile.use { jarFile ->
        val entries = candidates.mapNotNull { fileName ->
          jarFile.getJarEntry("$resourceDirectory/$fileName")?.let { fileName to it }
        }
        if (entries.none { it.first == libraryFileName }) {
          throw UnsatisfiedLinkError(
            "Native runtime JAR is missing $resourceDirectory/$libraryFileName",
          )
        }

        val cacheKey = buildString {
          append(entries.sumOf { it.second.size }.toString(16))
          entries.forEach { (_, entry) ->
            append('-')
            append("%08x".format(entry.crc))
          }
        }
        val directory = resolveCacheRoot(explicitCacheRoot).resolve(classifier).resolve(cacheKey)
        val extractedDirectory =
          try {
            extractJarEntries(jarFile, entries, directory)
            directory
          } catch (error: IOException) {
            if (explicitCacheRoot != null) throw error
            // Fall back to a temp directory when an existing user cache directory is read-only.
            val fallback = Files.createTempDirectory("maplibre-native-ffi-")
            fallback.toFile().deleteOnExit()
            extractJarEntries(jarFile, entries, fallback, deleteOnExit = true)
            fallback
          }
        val fileNames = entries.map { it.first }
        ExtractedRuntime(
          directory = extractedDirectory,
          preloadNames = fileNames.filter { it in dependencies },
          fileNames = fileNames,
          libraryName = libraryFileName,
        )
      }
    }

    // Fallback for custom classloaders whose resource URLs are not backed by a JarFile.
    val directory = Files.createTempDirectory("maplibre-native-ffi-")
    directory.toFile().deleteOnExit()
    val classLoader = NativeLibrary::class.java.classLoader
    val container = resourceContainer(libraryResource)
    val fileNames = candidates.mapNotNull { fileName ->
      val resource =
        classLoader.getResources("$resourceDirectory/$fileName").toList().firstOrNull {
          resourceContainer(it) == container
        } ?: return@mapNotNull null
      val destination = directory.resolve(fileName)
      resource
        .openConnection()
        .apply { useCaches = false }
        .getInputStream()
        .use { input ->
          Files.copy(input, destination, StandardCopyOption.REPLACE_EXISTING)
        }
      destination.toFile().deleteOnExit()
      fileName
    }
    return ExtractedRuntime(
      directory = directory,
      preloadNames = fileNames.filter { it in dependencies },
      fileNames = fileNames,
      libraryName = libraryFileName,
    )
  }

  private fun extractJarEntries(
    jarFile: java.util.jar.JarFile,
    entries: List<Pair<String, java.util.jar.JarEntry>>,
    directory: Path,
    deleteOnExit: Boolean = false,
  ) {
    entries.forEach { (name, entry) ->
      val destination = directory.resolve(name)
      if (!isCachedFile(destination, entry.size)) {
        Files.createDirectories(directory)
        jarFile.getInputStream(entry).use { input ->
          writeAtomically(input, destination, entry.size)
        }
      }
      if (deleteOnExit) {
        destination.toFile().deleteOnExit()
      }
    }
  }

  private fun writeAtomically(input: InputStream, destination: Path, expectedSize: Long) {
    val temporary = Files.createTempFile(destination.parent, ".${destination.fileName}.", ".tmp")
    try {
      Files.copy(input, temporary, StandardCopyOption.REPLACE_EXISTING)
      try {
        try {
          Files.move(
            temporary,
            destination,
            StandardCopyOption.ATOMIC_MOVE,
            StandardCopyOption.REPLACE_EXISTING,
          )
        } catch (_: AtomicMoveNotSupportedException) {
          Files.move(temporary, destination, StandardCopyOption.REPLACE_EXISTING)
        }
      } catch (error: IOException) {
        // Another process running the same runtime may already have the DLL mapped on Windows,
        // which prevents replacing it. Reuse the file if the complete copy is already in place.
        if (!isCachedFile(destination, expectedSize)) {
          throw error
        }
      }
    } finally {
      try {
        Files.deleteIfExists(temporary)
      } catch (_: IOException) {}
    }
  }

  private fun loadExtractedRuntime(extracted: ExtractedRuntime): Path =
    try {
      loadFromDirectory(extracted.directory, extracted.preloadNames, extracted.libraryName)
    } catch (error: UnsatisfiedLinkError) {
      // The JVM binds a library path to one class loader; copy only when another already loaded it.
      if (error.message?.contains("already loaded in another classloader") != true) {
        throw error
      }
      val privateDirectory = Files.createTempDirectory("maplibre-native-ffi-")
      privateDirectory.toFile().deleteOnExit()
      extracted.fileNames.forEach { name ->
        val copy = privateDirectory.resolve(name)
        Files.copy(extracted.directory.resolve(name), copy, StandardCopyOption.REPLACE_EXISTING)
        copy.toFile().deleteOnExit()
      }
      loadFromDirectory(privateDirectory, extracted.preloadNames, extracted.libraryName)
    }

  private fun loadFromDirectory(
    directory: Path,
    preloadNames: List<String>,
    libraryName: String,
  ): Path {
    preloadNames.forEach { name -> System.load(directory.resolve(name).toString()) }
    val libraryPath = directory.resolve(libraryName)
    System.load(libraryPath.toString())
    return libraryPath
  }

  private fun resolveCacheRoot(explicitBaseDir: Path?): Path {
    if (explicitBaseDir != null) {
      val normalized = explicitBaseDir.toAbsolutePath().normalize()
      Files.createDirectories(normalized)
      return normalized
    }

    val osName = System.getProperty("os.name").lowercase()
    val userHome = System.getProperty("user.home")?.takeIf { it.isNotBlank() }
    val base =
      when {
        osName.startsWith("windows") ->
          System.getenv("LOCALAPPDATA")?.takeIf { it.isNotBlank() }?.let(Path::of)
            ?: userHome?.let { Path.of(it, "AppData", "Local") }
        osName.startsWith("mac") -> userHome?.let { Path.of(it, "Library", "Caches") }
        else ->
          System.getenv("XDG_CACHE_HOME")?.takeIf { it.isNotBlank() }?.let(Path::of)
            ?: userHome?.let { Path.of(it, ".cache") }
      }
    if (base != null) {
      try {
        return Files.createDirectories(base.resolve("maplibre-native-ffi").resolve("natives"))
      } catch (_: IOException) {
        // Fall back to a temp directory when the user cache directory isn't writable.
      }
    }
    return Files.createTempDirectory("maplibre-native-ffi-")
  }

  private fun isCachedFile(path: Path, expectedSize: Long): Boolean =
    try {
      Files.isRegularFile(path) && Files.size(path) == expectedSize
    } catch (_: IOException) {
      false
    }

  private fun resourceContainer(resource: URL): String {
    val externalForm = resource.toExternalForm()
    val separator = externalForm.indexOf("!/")
    return if (separator >= 0) externalForm.substring(0, separator) else externalForm
  }

  private fun loadRuntimeDependencies(directory: Path) {
    runtimeDependencyFileNames().forEach { fileName ->
      val path =
        directory.resolve(fileName).let {
          if (!Files.isRegularFile(it) && directory.fileName.toString() == "bin") {
            directory.resolveSibling("lib").resolve(fileName)
          } else it
        }
      if (!Files.isRegularFile(path)) {
        return@forEach
      }
      val canonicalPath = path.toRealPath()
      if (!loadedRuntimeDependencies.add(canonicalPath)) {
        return@forEach
      }

      try {
        System.load(canonicalPath.toString())
      } catch (error: UnsatisfiedLinkError) {
        loadedRuntimeDependencies.remove(canonicalPath)
        throw UnsatisfiedLinkError(
            "Unable to load MapLibre native runtime dependency from $canonicalPath",
          )
          .also { it.addSuppressed(error) }
      }
    }
  }

  private fun loadFailure(cause: UnsatisfiedLinkError): UnsatisfiedLinkError {
    val error =
      UnsatisfiedLinkError(
        "Unable to load native library $LIBRARY_NAME. Add a MapLibre native runtime JAR to " +
          "the classpath, put the library on java.library.path, or load it from an exact path " +
          "with loadNativeLibrary(Path).",
      )
    error.addSuppressed(cause)
    return error
  }

  private fun runtimeDependencyFileNames(): List<String> {
    val osName = System.getProperty("os.name").lowercase()
    return when {
      osName.contains("windows") ->
        listOf(
          "vcruntime140.dll",
          "vulkan-1.dll",
          "libEGL.dll",
          "libGLESv2.dll",
          "EGL.dll",
          "GLESv2.dll",
        )
      osName.contains("mac") ->
        listOf("libvulkan.1.dylib", "libvulkan.dylib", "libEGL.dylib", "libGLESv2.dylib")
      else ->
        listOf(
          "libvulkan.so.1",
          "libvulkan.so",
          "libEGL.so.1",
          "libEGL.so",
          "libGLESv2.so.2",
          "libGLESv2.so",
        )
    }
  }

  /**
   * The files that the library loads from its own directory, which an extraction puts beside it
   * without loading them: DXC, which D3D12 compiles its shaders with.
   */
  private fun libraryLoadedFileNames(): List<String> =
    if (System.getProperty("os.name").lowercase().contains("windows")) listOf("dxcompiler.dll")
    else emptyList()

  internal fun nativeClassifier(): String {
    val osName = System.getProperty("os.name").lowercase()
    val architecture = System.getProperty("os.arch").lowercase()
    val arm64 = architecture == "aarch64" || architecture == "arm64"
    return when {
      osName.contains("windows") && arm64 -> "natives-windows-arm64"
      osName.contains("windows") -> "natives-windows-x64"
      osName.contains("mac") && arm64 -> "natives-macos-arm64"
      osName.contains("mac") -> "natives-macos-x64"
      osName.contains("linux") && architecture == "riscv64" ->
        "natives-linux-${if (linksMusl("riscv64")) "musl-" else ""}riscv64"
      osName.contains("linux") && arm64 && linksMusl("aarch64") -> "natives-linux-musl-arm64"
      osName.contains("linux") && !arm64 && linksMusl("x86_64") -> "natives-linux-musl-x64"
      osName.contains("linux") && arm64 -> "natives-linux-arm64"
      osName.contains("linux") -> "natives-linux-x64"
      osName.contains("freebsd") -> "natives-freebsd-x64"
      else ->
        throw UnsatisfiedLinkError("Unsupported native runtime platform: $osName/$architecture")
    }
  }

  // A process that musl's dynamic loader started has it mapped, under the name of the file that its
  // path resolves to, which some distributions call libc.so. A glibc host with musl installed maps
  // no such file.
  private fun linksMusl(architecture: String): Boolean =
    try {
      val loader = Path.of("/lib/ld-musl-$architecture.so.1").toRealPath().toString()
      // QEMU's mapped paths can carry its root prefix.
      Files.readAllLines(Path.of("/proc/self/maps")).any { it.endsWith(loader) }
    } catch (_: IOException) {
      false
    }

  private data class LoadedLibrary(val path: Path?, val source: String)

  internal data class ExtractedRuntime(
    val directory: Path,
    val preloadNames: List<String>,
    val fileNames: List<String>,
    val libraryName: String,
  )
}
