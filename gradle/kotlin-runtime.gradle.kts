import com.android.build.api.variant.KotlinMultiplatformAndroidComponentsExtension
import com.vanniktech.maven.publish.MavenPublishBaseExtension
import groovy.json.JsonSlurper
import org.gradle.api.publish.PublishingExtension
import org.gradle.api.publish.maven.MavenPublication
import org.gradle.api.tasks.Exec
import org.gradle.api.tasks.bundling.Zip
import org.gradle.jvm.tasks.Jar
import org.jetbrains.kotlin.gradle.dsl.KotlinMultiplatformExtension
import org.jetbrains.kotlin.gradle.plugin.mpp.KotlinNativeTarget
import org.jetbrains.kotlin.gradle.tasks.CInteropProcess
import org.maplibre.nativeffi.gradle.AndroidTarget
import org.maplibre.nativeffi.gradle.MaplibreRuntime
import org.maplibre.nativeffi.gradle.MaplibreRuntimeConvention
import org.maplibre.nativeffi.gradle.canonicalizeKmpRootMetadata
import org.maplibre.nativeffi.gradle.catalogVersionInt
import org.maplibre.nativeffi.gradle.checkDefinitionLinkerOptions
import org.maplibre.nativeffi.gradle.embedMaplibreMetadata
import org.maplibre.nativeffi.gradle.kotlinNativeTargetPlatform
import org.maplibre.nativeffi.gradle.nativeInstall
import org.maplibre.nativeffi.gradle.registerLocalBuildVerification
import org.maplibre.nativeffi.gradle.requiredEnvironmentVariable

data class NativeTargetConfiguration(
  val definitionFileName: String,
  val staticLibraries: List<String> = listOf("libmaplibre-native-c.a"),
)

fun String.capitalized(): String = replaceFirstChar(Char::uppercaseChar)

fun String.taskSuffix(): String =
  split('-').joinToString("") { it.replaceFirstChar(Char::uppercaseChar) }

fun runtimeSbom(suffix: String, module: String, inventories: List<File>, classifier: String = "") =
  tasks.register<Exec>("generate${suffix}Sbom") {
    val output = layout.buildDirectory.file("generated/sbom/$suffix/maplibre-native-ffi.cdx.json")
    inputs.files(inventories)
    inputs.files(
      rootProject.file("tools/release/binding_sbom.py"),
      rootProject.file("tools/release/sbom.py"),
    )
    inputs.property("version", providers.gradleProperty("maplibre.maven.version"))
    inputs.property(
      "sourceCommit",
      providers.exec { commandLine("git", "rev-parse", "HEAD") }.standardOutput.asText,
    )
    outputs.file(output)
    commandLine(
      listOf(
        "python3",
        rootProject.file("tools/release/binding_sbom.py").absolutePath,
        "package",
        "--name",
        "${providers.gradleProperty("maplibre.maven.group").get()}/$module",
        "--version",
        providers.gradleProperty("maplibre.maven.version").get(),
        "--ecosystem",
        "maven",
        "--output",
        output.get().asFile.absolutePath,
        "--classifier",
        classifier,
      ) + inventories.flatMap { listOf("--input", it.absolutePath) },
    )
  }

fun nativeTargets(runtime: MaplibreRuntime): Map<String, NativeTargetConfiguration> =
  when (runtime) {
    MaplibreRuntime.NATIVE ->
      buildMap {
        AndroidTarget.entries.forEach { target ->
          put(target.kotlinNativeTarget, NativeTargetConfiguration("android.def"))
        }
        put("linuxArm64", NativeTargetConfiguration("linux.def"))
        put("linuxX64", NativeTargetConfiguration("linux.def"))
        put("iosArm64", NativeTargetConfiguration("ios.def"))
        put("iosSimulatorArm64", NativeTargetConfiguration("ios.def"))
        put("tvosArm64", NativeTargetConfiguration("ios.def"))
        put("tvosSimulatorArm64", NativeTargetConfiguration("ios.def"))
        put("macosArm64", NativeTargetConfiguration("macos.def"))
        put("macosX64", NativeTargetConfiguration("macos.def"))
      }

    MaplibreRuntime.WEBGL,
    MaplibreRuntime.WEBGPU -> emptyMap()
  }

fun configureJvmRuntimeArtifacts(classifiers: Map<String, String>) {
  val runtimeJars = classifiers.map { (classifier, targetPlatform) ->
    val taskSuffix = classifier.taskSuffix()
    val nativeInstall = nativeInstall(targetPlatform)
    val verifyLocalBuild =
      registerLocalBuildVerification("verifyJvm${taskSuffix}LocalBuild", nativeInstall)
    val install = nativeInstall.prefix
    val sbom = install?.let {
      runtimeSbom(
        "Jvm$taskSuffix",
        "maplibre-native-ffi-runtime-jvm",
        listOf(it.resolve("share/maplibre-native-c/sbom.cdx.json")),
        classifier,
      )
    }

    tasks.register<Jar>("jvm${taskSuffix}RuntimeJar") {
      group = "build"
      description = "Packages the native runtime for $classifier."
      dependsOn(verifyLocalBuild)
      sbom?.let { from(it) { into("META-INF/sbom") } }
      archiveClassifier.set(classifier)
      destinationDirectory.set(layout.buildDirectory.dir("libs"))

      if (install != null) {
        // Both Windows toolchains serve the same JVM; the classifier selects one.
        val resourcePath =
          "META-INF/maplibre-native-ffi/${classifier.replace("windows-mingw-", "windows-")}"
        // A build tree's install also holds the test graphics fixtures, which the
        // runtime leaves out.
        from(install.resolve("lib")) {
          include("*.so", "*.so.*", "*.dylib", "*.dll")
          exclude("*mln_test_graphics*")
          into(resourcePath)
        }
        from(install.resolve("bin")) {
          include("*.dll")
          exclude("*mln_test_graphics*")
          into(resourcePath)
        }
        from(install.resolve("share/maplibre-native-c/licenses")) {
          into("META-INF/licenses/maplibre-native-c")
        }
      }
      from(rootProject.file("LICENSE")) { into("META-INF") }
    }
  }

  plugins.withId("maven-publish") {
    extensions.configure<PublishingExtension> {
      publications
        .withType<MavenPublication>()
        .matching { it.name == "jvm" }
        .configureEach { runtimeJars.forEach(::artifact) }
    }
  }
}

fun configureAndroidRuntimePublication() {
  tasks.configureEach {
    if (name == "preAndroidMainBuild" || name == "mergeAndroidMainJniLibFolders") {
      dependsOn(":bindings:kotlin:packageAndroidRuntimeLibraries")
    }
  }

  val androidTargets =
    AndroidTarget.parseAbis(
      providers.gradleProperty("maplibre.android.abis").getOrElse(AndroidTarget.DEFAULT_ABIS),
    )
  val referenceInstall = nativeInstall(androidTargets.first().targetPlatform).prefix ?: return
  // Resolve the NOTICE from the SDK Gradle selected, which is the same SDK whose
  // NDK supplies the statically linked libc++. Reading ANDROID_HOME directly
  // would pair the library with a notice from a different NDK whenever
  // local.properties or ANDROID_SDK_ROOT selects another SDK.
  val androidNdkVersion = requiredEnvironmentVariable("MLN_FFI_ANDROID_NDK_VERSION")
  val androidNdkNotice =
    extensions
      .getByType<KotlinMultiplatformAndroidComponentsExtension>()
      .sdkComponents
      .sdkDirectory
      .map { it.file("ndk/$androidNdkVersion/NOTICE") }
  val licenseDirectory = referenceInstall.resolve("share/maplibre-native-c/licenses")
  val headerDirectory = referenceInstall.resolve("include")
  val sbom =
    runtimeSbom(
      "Android",
      "maplibre-native-ffi-runtime-android",
      androidTargets.mapNotNull { target ->
        nativeInstall(target.targetPlatform)
          .prefix
          ?.resolve("share/maplibre-native-c/sbom.cdx.json")
      },
    )

  // Prefab doesn't read jni/, so the Prefab module carries its own copy of each
  // library, taken from the directories that the AAR's jni/ entries come from.
  // The module declares the STL none, since the library uses no C++ runtime.
  val prefabModule = "modules/maplibre-native-c"
  val prefabAbis = androidTargets.map(AndroidTarget::ndkAbi)
  val prefabMinSdk = catalogVersionInt("android-minSdk")
  val prefabNdkMajorVersion = androidNdkVersion.substringBefore('.').toInt()
  val runtimeLibraries =
    project(":bindings:kotlin").layout.buildDirectory.dir("generated/jniLibs/runtime")
  val generatePrefabPackage =
    tasks.register<Sync>("generateAndroidPrefabPackage") {
      dependsOn(":bindings:kotlin:packageAndroidRuntimeLibraries")
      inputs.property("minSdk", prefabMinSdk)
      inputs.property("ndkMajorVersion", prefabNdkMajorVersion)
      into(layout.buildDirectory.dir("generated/prefab/androidMain"))
      from(headerDirectory) { into("$prefabModule/include") }
      androidTargets.forEach { target ->
        from(runtimeLibraries.map { it.dir("${target.cargoTarget}/${target.ndkAbi}") }) {
          include("libmaplibre-native-c.so")
          into("$prefabModule/libs/android.${target.ndkAbi}")
        }
      }
      doLast {
        val module = destinationDir.resolve(prefabModule)
        destinationDir
          .resolve("prefab.json")
          .writeText(
            """{"schema_version": 2, "name": "maplibre-native-c", "dependencies": []}""" + "\n",
          )
        module
          .resolve("module.json")
          .writeText(
            """{"export_libraries": [], "library_name": "libmaplibre-native-c", "android": {}}""" +
              "\n",
          )
        prefabAbis.forEach { abi ->
          module
            .resolve("libs/android.$abi/abi.json")
            .writeText(
              """{"abi": "$abi", "api": $prefabMinSdk, "ndk": $prefabNdkMajorVersion, """ +
                """"stl": "none", "static": false}""" +
                "\n",
            )
        }
      }
    }

  tasks.withType<Zip>().configureEach {
    if (name == "bundleAndroidMainAar") {
      dependsOn(":bindings:kotlin:androidSdkPackages")
      // A missing directory would otherwise be skipped silently and ship an AAR
      // with no native notices or Prefab headers.
      doFirst {
        check(licenseDirectory.isDirectory) {
          "Native license notices are missing at $licenseDirectory; the install " +
            "this AAR is assembled from predates the license bundle."
        }
        check(headerDirectory.isDirectory) {
          "C headers are missing at $headerDirectory; the Prefab module needs them."
        }
      }
      from(licenseDirectory) { into("META-INF/licenses/maplibre-native-c") }
      from(sbom) { into("META-INF/sbom") }
      from(androidNdkNotice) { into("META-INF/licenses/android-ndk") }
      from(generatePrefabPackage) { into("prefab") }
    }
  }
}

val runtime = extensions.getByType<MaplibreRuntimeConvention>().runtime
val mavenGroup = providers.gradleProperty("maplibre.maven.group").get()
val mavenVersion = providers.gradleProperty("maplibre.maven.version").get()
val mavenArtifact = runtime.artifact

val runtimeInteropDirectory =
  rootProject.layout.projectDirectory.dir("bindings/kotlin/runtimes/common")
val configuredNativeTargets = nativeTargets(runtime)
val jvmRuntimePlan =
  providers
    .exec {
      workingDir(rootProject.projectDir)
      commandLine("python3", "-m", "tools.ci.plan", "--jvm-runtimes")
    }
    .standardOutput
    .asText
    .get()
@Suppress("UNCHECKED_CAST")
val jvmClassifiers = JsonSlurper().parseText(jvmRuntimePlan) as Map<String, String>

// The native library must come from the same release as the binding, so each
// runtime requires the binding at exactly its own version, as Python's runtime
// wheels do, and resolving another version of the binding fails.
dependencies {
  constraints {
    add("commonMainApi", "$mavenGroup:maplibre-native-ffi") { version { strictly(mavenVersion) } }
  }
}

extensions.configure<KotlinMultiplatformExtension> {
  sourceSets.getByName("commonMain") {
    kotlin.srcDir(rootProject.file("bindings/kotlin/runtimes/common/src/commonMain/kotlin"))
  }

  targets.withType<KotlinNativeTarget>().configureEach {
    val targetConfiguration =
      requireNotNull(configuredNativeTargets[name]) {
        "Unsupported ${runtime.displayName} Kotlin/Native runtime target: $name"
      }
    val install = nativeInstall(kotlinNativeTargetPlatform(name))
    val verifyLocalBuild =
      registerLocalBuildVerification("verify${name.capitalized()}LocalBuild", install)
    val runtimeInstallDir = install.prefix
    val sbom = runtimeInstallDir?.let {
      runtimeSbom(
        name.capitalized(),
        "$mavenArtifact-${name.lowercase()}",
        listOf(it.resolve("share/maplibre-native-c/sbom.cdx.json")),
      )
    }
    val staticLibraryOptions =
      targetConfiguration.staticLibraries.flatMap { listOf("-staticLibrary", it) }.toTypedArray()

    val runtimeInterop =
      compilations.getByName("main").cinterops.create("maplibreNativeRuntime") {
        defFile(runtimeInteropDirectory.file(targetConfiguration.definitionFileName))
        includeDirs.headerFilterOnly(runtimeInteropDirectory.asFile)
        compilerOpts("-I${runtimeInteropDirectory.asFile}")
        if (runtimeInstallDir != null) {
          extraOpts(
            "-libraryPath",
            runtimeInstallDir.resolve("lib").absolutePath,
            *staticLibraryOptions,
          )
        }
      }

    tasks.named<CInteropProcess>(runtimeInterop.interopProcessingTaskName) {
      dependsOn(verifyLocalBuild)
      if (runtimeInstallDir != null) {
        val definition = runtimeInteropDirectory.file(targetConfiguration.definitionFileName).asFile
        val descriptor = runtimeInstallDir.resolve("share/maplibre-native-c/artifact.json")
        doFirst { checkDefinitionLinkerOptions(definition, descriptor) }
        // Track archives that cinterop receives through -staticLibrary.
        inputs
          .files(targetConfiguration.staticLibraries.map { runtimeInstallDir.resolve("lib/$it") })
          .withPropertyName("maplibreNativeCArchives")
        dependsOn(requireNotNull(sbom))
        embedMaplibreMetadata(
          runtimeInstallDir.resolve("share/maplibre-native-c/licenses"),
          requireNotNull(sbom).get().outputs.files.singleFile,
        )
      }
    }
  }
}

if ("jvm" in extensions.getByType<KotlinMultiplatformExtension>().targets.names) {
  configureJvmRuntimeArtifacts(jvmClassifiers)
}

if (runtime == MaplibreRuntime.NATIVE) {
  configureAndroidRuntimePublication()
}

// The browser targets that the runtime builds for, by the suffix of their tasks and of their Maven
// modules.
val browserTargets =
  mapOf("js" to ("Js" to "js"), "wasmJs" to ("Wasm" to "wasm-js")).filterKeys {
    it in extensions.getByType<KotlinMultiplatformExtension>().targets.names
  }

if (browserTargets.isNotEmpty()) {
  // The browser package of the web preset, which the runtime's index.mjs imports beside it.
  val install = nativeInstall("web-wasm32", requireNotNull(runtime.webBackend))
  val verifyLocalBuild = registerLocalBuildVerification("verifyWasmLocalBuild", install)
  val share = install.prefix?.resolve("share/maplibre-native-c")
  val packageDirectory = share?.resolve("web")
  val packageProperties = mapOf("version" to mavenVersion, "backend" to runtime.id)
  browserTargets.forEach { (target, names) ->
    val (suffix, module) = names
    val sbom = share?.let {
      runtimeSbom(suffix, "$mavenArtifact-$module", listOf(it.resolve("sbom.cdx.json")))
    }
    extensions.configure<KotlinMultiplatformExtension> {
      sourceSets.getByName("${target}Main") {
        resources.srcDir(runtimeInteropDirectory.dir("src/webMain/resources"))
        packageDirectory?.let(resources::srcDir)
      }
    }
    tasks.named<Copy>("${target}ProcessResources") {
      dependsOn(verifyLocalBuild)
      sbom?.let { from(it) { into("resources/sbom") } }
      filesMatching("package.json") {
        // Different backend versions keep KGP's generated npm packages distinct.
        expand(packageProperties)
      }
      from(rootProject.file("LICENSE")) { into("META-INF") }
      share?.let {
        from(it.resolve("licenses")) { into("META-INF/licenses/maplibre-native-c") }
      }
      doFirst {
        for (name in listOf("index.js", "maplibre_native_c.js", "maplibre_native_c_bg.wasm")) {
          check(packageDirectory?.resolve(name)?.isFile == true) {
            "Missing browser package $name in $packageDirectory; build a web preset"
          }
        }
      }
    }
  }
}

extensions.configure<MavenPublishBaseExtension> {
  coordinates(mavenGroup, mavenArtifact, mavenVersion)
  publishToMavenCentral()
  pom {
    when (runtime) {
      MaplibreRuntime.NATIVE -> {
        name.set("MapLibre Native FFI runtime")
        description.set(
          "Native runtime for the MapLibre Native FFI Kotlin binding, with every render " +
            "backend of each platform.",
        )
      }
      MaplibreRuntime.WEBGL,
      MaplibreRuntime.WEBGPU -> {
        name.set("MapLibre Native FFI ${runtime.displayName} runtime")
        description.set(
          "Browser ${runtime.displayName} runtime for the MapLibre Native FFI Kotlin binding.",
        )
      }
    }
  }
}

canonicalizeKmpRootMetadata(
  group = mavenGroup,
  version = mavenVersion,
  targetModules =
    when (runtime) {
      MaplibreRuntime.NATIVE ->
        buildMap {
          put("android", "$mavenArtifact-android")
          AndroidTarget.entries.forEach { target ->
            put(
              target.kotlinNativeTarget,
              "$mavenArtifact-${target.kotlinNativeTarget.lowercase()}",
            )
          }
          put("iosArm64", "$mavenArtifact-iosarm64")
          put("iosSimulatorArm64", "$mavenArtifact-iossimulatorarm64")
          put("tvosArm64", "$mavenArtifact-tvosarm64")
          put("tvosSimulatorArm64", "$mavenArtifact-tvossimulatorarm64")
          put("jvm", "$mavenArtifact-jvm")
          put("linuxArm64", "$mavenArtifact-linuxarm64")
          put("linuxX64", "$mavenArtifact-linuxx64")
          put("macosArm64", "$mavenArtifact-macosarm64")
          put("macosX64", "$mavenArtifact-macosx64")
        }

      MaplibreRuntime.WEBGL,
      MaplibreRuntime.WEBGPU ->
        browserTargets.mapValues { (_, names) -> "$mavenArtifact-${names.second}" }
    },
)
