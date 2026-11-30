pluginManagement { repositories { gradlePluginPortal() } }

dependencyResolutionManagement {
  versionCatalogs { create("libs") { from(files("../../../gradle/libs.versions.toml")) } }
}

rootProject.name = "kotlin-web-consumer"
