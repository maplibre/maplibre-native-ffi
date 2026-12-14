package org.maplibre.nativeffi.internal.loader

import java.net.URLClassLoader
import java.nio.file.Files
import java.nio.file.Path
import java.nio.file.attribute.FileTime
import java.time.Instant
import java.time.temporal.ChronoUnit
import java.util.zip.ZipEntry
import java.util.zip.ZipOutputStream
import kotlin.io.path.ExperimentalPathApi
import kotlin.io.path.createTempDirectory
import kotlin.io.path.deleteRecursively
import kotlin.test.Test
import kotlin.test.assertContentEquals
import kotlin.test.assertEquals
import kotlin.test.assertTrue
import org.maplibre.nativeffi.EXPECTED_C_ABI_VERSION
import org.maplibre.nativeffi.cVersion
import org.maplibre.nativeffi.loadNativeLibrary
import org.maplibre.nativeffi.runChildJvm

/** How the JVM binding finds the native library. */
@OptIn(ExperimentalPathApi::class)
class NativeLibraryTest {
  @Test
  fun theLibraryLoadsFromJavaLibraryPath() {
    loadNativeLibrary()
    assertEquals("java.library.path", NativeLibrary.loadedSource().get())
    assertEquals(EXPECTED_C_ABI_VERSION.toUInt(), cVersion())
  }

  @Test
  fun aLibraryPathWithNoLibraryFailsNamingTheWaysToLoadOne() {
    val empty = createTempDirectory("native-library-test")
    try {
      val child =
        runChildJvm(
          MissingLibraryProbe::class,
          properties = mapOf("java.library.path" to empty.toString()),
        )
      assertEquals(0, child.exitCode, child.output)
      assertTrue(child.output.contains("java.library.path"), child.output)
    } finally {
      empty.deleteRecursively()
    }
  }

  @Test
  fun anExactPathWithNoLibraryFailsNamingThePath() {
    val missing = Path.of("build", "missing-maplibre-native-c").toAbsolutePath().normalize()
    val child = runChildJvm(MissingLibraryProbe::class, arguments = listOf(missing.toString()))
    assertEquals(0, child.exitCode, child.output)
    assertTrue(child.output.contains(missing.toString()), child.output)
  }

  @Test
  fun classpathRuntimeExtractsOnceAndReusesCachedFiles() {
    val work = createTempDirectory("native-library-jar-test")
    try {
      val classifier = NativeLibrary.nativeClassifier()
      val resourceDir = "META-INF/maplibre-native-ffi/$classifier"
      val libraryName = System.mapLibraryName(NativeLibrary.LIBRARY_NAME)
      val libraryBytes = byteArrayOf(1, 2, 3, 4, 5)
      val jarPath = work.resolve("runtime.jar")
      ZipOutputStream(Files.newOutputStream(jarPath)).use { zip ->
        zip.putNextEntry(ZipEntry("$resourceDir/$libraryName"))
        zip.write(libraryBytes)
        zip.closeEntry()
      }

      val cacheRoot = work.resolve("cache")
      URLClassLoader(arrayOf(jarPath.toUri().toURL()), null).use { loader ->
        val libraryUrl = loader.getResources("$resourceDir/$libraryName").toList().single()
        val first =
          NativeLibrary.extractClasspathRuntime(classifier, resourceDir, libraryUrl, cacheRoot)
        val extractedLibrary = first.directory.resolve(libraryName)
        assertContentEquals(libraryBytes, Files.readAllBytes(extractedLibrary))

        val sentinelTime = FileTime.from(Instant.now().minus(1, ChronoUnit.HOURS))
        Files.setLastModifiedTime(extractedLibrary, sentinelTime)

        val second =
          NativeLibrary.extractClasspathRuntime(classifier, resourceDir, libraryUrl, cacheRoot)
        assertEquals(first.directory, second.directory)
        assertEquals(
          sentinelTime,
          Files.getLastModifiedTime(second.directory.resolve(libraryName)),
          "Warm extraction should reuse the cached file without rewriting it",
        )
      }
    } finally {
      work.deleteRecursively()
    }
  }
}

/**
 * Loads the library in a fresh JVM, from the exact path in its argument if it has one, and prints
 * the failure it expects.
 */
object MissingLibraryProbe {
  @JvmStatic
  fun main(args: Array<String>) {
    try {
      val path = args.singleOrNull()
      if (path != null) NativeLibrary.load(Path.of(path)) else NativeLibrary.load()
    } catch (error: UnsatisfiedLinkError) {
      println(error.message)
      return
    }
    error("the library loaded from a path that has none")
  }
}
