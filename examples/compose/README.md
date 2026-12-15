# Jetpack Compose example

An Android app that shows a continuous map with the Kotlin binding, in a single
Compose screen. It renders into the `SurfaceView` of Compose's
`AndroidExternalSurface`, with the device's Vulkan or OpenGL ES.

## Run it

From the repository root, build the native library and the app, install it on
the connected device or emulator, and start it:

```bash
mise -E android run //examples/compose:android
```

The task builds for ARM64, which covers devices and emulators on ARM64 hosts.
Pass another architecture, such as `x64`, for an x86-64 emulator, and set
`ANDROID_SERIAL` to pick a device.

## How it fits together

The app has no native code of its own. It's a project of the repository's Gradle
build, and depends on the binding and its native runtime as projects of that
build, which package the C library that `//:build` installed under `build/`. The
tasks pass the build its `-Pmaplibre.*` properties. An app outside this
repository depends on the same two libraries by their Maven coordinates:

```kotlin
dependencies {
  implementation("org.maplibre.nativeffi:maplibre-native-ffi:<version>")
  implementation("org.maplibre.nativeffi:maplibre-native-ffi-runtime:<version>")
}
```

`MapController.kt` holds the map in a view model, so the map and its render
session outlive the activity when a rotation recreates it. It attaches the
session to the first surface, gives the session each later one, and releases the
surface when the platform destroys it, as the React Native example in
`examples/react-native` does. The session renders on a library thread with a
device that the library makes for the window, and paces its frames to the
display through the main thread's choreographer. `MapGestures.kt` passes each
touch, pen, mouse, and wheel event to the map's gesture recognizer, which moves
the camera, keeps it gliding after a flick, and zooms on double taps. The
example ticks the recognizer when it asks, and plays a haptic tick when the map
reports the bearing's notch at north.
