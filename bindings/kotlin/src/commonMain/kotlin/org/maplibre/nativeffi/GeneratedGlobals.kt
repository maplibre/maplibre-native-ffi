// Generated from the C headers by tools/bindgen. Do not edit.
@file:kotlin.jvm.JvmMultifileClass
@file:kotlin.jvm.JvmName("MaplibreNative")

package org.maplibre.nativeffi

import kotlin.jvm.JvmName
import org.maplibre.nativeffi.internal.c.C
import org.maplibre.nativeffi.internal.call.*
import org.maplibre.nativeffi.internal.callback.CallbackOwner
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
 * Computes the camera that shows exactly one tile on a square map.
 *
 * Jump a map in `MapMode.TILE` to the camera to render `tile`, where `logicalSize` is the map's
 * size. The camera centers the tile, zooms until the tile fills the map, and looks straight down
 * with north up and no padding. The map keeps its camera within its zoom limits, so for a deep
 * tile, raise the maximum zoom past the camera's with `MapHandle.setBounds()`.
 *
 * See `mln_camera_for_tile` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
 *
 * Errors:
 *
 * - `Status.INVALID_ARGUMENT` when `logicalSize` isn't square, or is wider than 512 pixels. For
 *   denser tiles, raise the map's scale factor instead.
 * - `Status.INVALID_ARGUMENT` when `tile.x` or `tile.y` isn't less than 2 to the power `tile.z`, or
 *   when the tile can't fill the map at a zoom from 0 to 25.5, as for tile 0/0/0 on a 256-pixel
 *   map.
 */
public fun cameraForTile(tile: CanonicalTileId, logicalSize: LogicalSize): CameraOptions =
  nativeCall(null, null) {
    val out = sized(120, w(8, 8, 4))
    check(
      C.mln_camera_for_tile(
        writeCanonicalTileId(tile),
        writeLogicalSize(logicalSize),
        out,
        diagnostic,
      ),
    )
    readCameraOptions(out)
  }

/**
 * Converts meters in the Web Mercator projection to a coordinate.
 *
 * See `mln_lat_lng_for_projected_meters` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
 */
public fun latLngForProjectedMeters(meters: ProjectedMeters): LatLng =
  nativeCall(null, null) {
    val out = allocate(16, w(8, 8, 4))
    check(C.mln_lat_lng_for_projected_meters(writeProjectedMeters(meters), out, diagnostic))
    readLatLng(out)
  }

/**
 * Sends log messages to the platform's log again, instead of a callback.
 *
 * See `mln_log_clear_callback` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html).
 */
public fun clearLogCallback(): Unit =
  nativeCall(null, null) { check(C.mln_log_clear_callback(diagnostic)) }

/**
 * Selects the severities that the library logs on a background thread.
 *
 * The library logs other severities on the thread that logged them. `mask` applies to every runtime
 * in the process.
 *
 * See `mln_log_set_async_severity_mask` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html).
 */
public fun setLogAsyncSeverityMask(mask: LogSeverityFlag): Unit =
  nativeCall(null, null) {
    check(C.mln_log_set_async_severity_mask(mask.rawValue.toInt(), diagnostic))
  }

/**
 * Sends the log messages of every runtime in the process to a callback.
 *
 * The callback replaces the one set before.
 *
 * Runs on the thread that logged the message, or on a background thread for the severities that
 * `setLogAsyncSeverityMask()` selects. The callback can't call the library.
 *
 * See `mln_log_set_callback` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html).
 */
public fun setLogCallback(handler: LogHandler): Unit =
  nativeCall(null, null) {
    check(C.mln_log_set_callback(writeLogHandler(handler), diagnostic))
    accept(CallbackOwner.global)
  }

/**
 * Computes the size in pixels of a target with a logical size and scale factor.
 *
 * This is the size at which the library draws a surface or exported target of `extent`. A dimension
 * is zero for a target too small to cover a pixel, which the library draws no frames into.
 *
 * See `mln_logical_extent_physical_size` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 *
 * Errors:
 *
 * - `Status.INVALID_ARGUMENT` when the scaled size doesn't fit in `uint32_t`.
 */
public fun logicalExtentPhysicalSize(extent: LogicalExtent): LogicalExtentPhysicalSizeResult =
  nativeCall(null, null) {
    val out0 = allocate(4, 4)
    val out1 = allocate(4, 4)
    check(C.mln_logical_extent_physical_size(writeLogicalExtent(extent), out0, out1, diagnostic))
    LogicalExtentPhysicalSizeResult(width = readU32(out0), height = readU32(out1))
  }

/**
 * Reads how the library decides whether it may use the network.
 *
 * See `mln_network_get_mode` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
public fun getNetworkMode(): NetworkMode =
  nativeCall(null, null) {
    val out = allocate(4, 4)
    check(C.mln_network_get_mode(out, diagnostic))
    NetworkMode.of(readU32(out))
  }

/**
 * Reads whether the library may currently use the network.
 *
 * In `NetworkMode.AUTOMATIC` this reflects the latest operating-system reachability observation
 * while a runtime is alive, or `NetworkStatus.ONLINE` otherwise.
 *
 * See `mln_network_get_status` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
public fun getNetworkStatus(): NetworkStatus =
  nativeCall(null, null) {
    val out = allocate(4, 4)
    check(C.mln_network_get_status(out, diagnostic))
    NetworkStatus.of(readU32(out))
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

/**
 * Reports the OpenGL context platforms that this build of the library has.
 *
 * See `mln_open_gl_supported_context_provider_mask` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
public fun openGlSupportedContextProviderMask(): OpenGlContextProviderFlag =
  nativeCall(null, null) {
    val raw = C.mln_open_gl_supported_context_provider_mask()
    OpenGlContextProviderFlag.of(raw.toUInt())
  }

/**
 * Converts a coordinate to meters in the Web Mercator projection.
 *
 * See `mln_projected_meters_for_lat_lng` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
 */
public fun projectedMetersForLatLng(coordinate: LatLng): ProjectedMeters =
  nativeCall(null, null) {
    val out = allocate(16, w(8, 8, 4))
    check(C.mln_projected_meters_for_lat_lng(writeLatLng(coordinate), out, diagnostic))
    readProjectedMeters(out)
  }

/**
 * Returns the render backends that this build of the library draws with.
 *
 * See `mln_supported_render_backend_mask` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
public fun supportedRenderBackendMask(): RenderBackendFlag =
  nativeCall(null, null) {
    val raw = C.mln_supported_render_backend_mask()
    RenderBackendFlag.of(raw.toUInt())
  }
