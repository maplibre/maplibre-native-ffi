import java.time.Duration
import org.jetbrains.kotlin.gradle.ExperimentalWasmDsl
import org.jetbrains.kotlin.gradle.targets.js.testing.KotlinJsTest
import org.jetbrains.kotlin.gradle.targets.js.yarn.YarnPlugin
import org.jetbrains.kotlin.gradle.targets.js.yarn.YarnRootExtension

plugins { kotlin("multiplatform") version libs.versions.kotlin }

val repository = providers.gradleProperty("maplibre.repository").get()
val version = providers.gradleProperty("maplibre.version").get()
val backend = providers.gradleProperty("maplibre.backend").get()

// Verify each backend with its own npm workspace, and its own Kotlin/JS lock file, because each
// backend's runtime package has a version of its own.
layout.buildDirectory.set(layout.projectDirectory.dir("build/$backend"))

plugins.withType<YarnPlugin> {
  the<YarnRootExtension>().lockFileDirectory =
    layout.buildDirectory.dir("kotlin-js-store").get().asFile
}

repositories {
  exclusiveContent {
    forRepository { maven(repository) }
    filter { includeGroup("org.maplibre.nativeffi") }
  }
  mavenCentral()
}

kotlin {
  js {
    // The binding imports its runtime as an ES module, which UMD output rejects.
    useEsModules()
    browser { testTask { useKarma { useChromeHeadless() } } }
  }
  @OptIn(ExperimentalWasmDsl::class)
  wasmJs { browser { testTask { useKarma { useChromeHeadless() } } } }
  sourceSets.webTest.dependencies {
    implementation(kotlin("test"))
    implementation(libs.coroutines.test)
    implementation("org.maplibre.nativeffi:maplibre-native-ffi:$version")
    implementation("org.maplibre.nativeffi:maplibre-native-ffi-runtime-$backend:$version")
  }
}

tasks.withType<KotlinJsTest>().configureEach {
  timeout.set(Duration.ofMinutes(3))
  environment("CHROME_BIN", providers.gradleProperty("maplibre.chromium").get())
  environment("MLN_BROWSER_BACKEND", backend)
}
