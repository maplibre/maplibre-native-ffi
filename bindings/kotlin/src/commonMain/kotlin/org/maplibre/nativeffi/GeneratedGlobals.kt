// Generated from the C headers by tools/bindgen. Do not edit.
@file:kotlin.jvm.JvmMultifileClass
@file:kotlin.jvm.JvmName("MaplibreNative")

package org.maplibre.nativeffi

import kotlin.jvm.JvmName
import org.maplibre.nativeffi.internal.c.C
import org.maplibre.nativeffi.internal.call.*
import org.maplibre.nativeffi.internal.lifecycle.*
import org.maplibre.nativeffi.internal.memory.*

/**
 * Returns the API epoch of the library.
 *
 * Headers and a library with different epochs aren't compatible.
 *
 * See `mln_c_version` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
@JvmName("cVersion")
public fun cVersion(): UInt = nativeUncheckedCall {
  val raw = C.mln_c_version()
  raw.toUInt()
}

/**
 * Reports every setting of a recognizer created with `options`, without a map: the settings that
 * `options` sets, and the defaults for the rest. `options` may be null for every default.
 *
 * See `mln_gesture_resolve_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 *
 * Errors:
 *
 * - `Status.INVALID_ARGUMENT` when an option is out of range.
 */
public fun gestureResolveOptions(options: GestureOptions? = null): GestureSettings =
  nativeCall(null, null) {
    val out = sized(w(240, 240, 204), w(8, 8, 4))
    check(
      C.mln_gesture_resolve_options(
        options?.let { writeGestureOptions(it) } ?: 0L,
        out,
        diagnostic,
      ),
    )
    readGestureSettings(out)
  }

/**
 * Reads what this build of the library renders with.
 *
 * See `mln_library_get_capabilities` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
public fun getLibraryCapabilities(): LibraryCapabilities =
  nativeCall(null, null) {
    val out = sized(12, 4)
    check(C.mln_library_get_capabilities(out, diagnostic))
    readLibraryCapabilities(out)
  }

/**
 * Reads whether the library may use the network, and how it decides.
 *
 * See `mln_network_get_state` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
public fun getNetworkState(): NetworkState =
  nativeCall(null, null) {
    val out = sized(12, 4)
    check(C.mln_network_get_state(out, diagnostic))
    readNetworkState(out)
  }

/**
 * Sets how the library decides whether it may use the network.
 *
 * The mode starts as `NetworkMode.AUTOMATIC` and applies to every runtime in the process. While the
 * effective status is `NetworkStatus.OFFLINE`, the library starts no network requests. Waiting
 * requests retry when the status returns to `NetworkStatus.ONLINE` or the active network path
 * changes.
 *
 * See `mln_network_set_mode` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
public fun setNetworkMode(mode: NetworkMode): Unit =
  nativeCall(null, null) { check(C.mln_network_set_mode(mode.rawValue.toInt(), diagnostic)) }
