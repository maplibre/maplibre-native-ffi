// Generated from handle ownership plans by tools/bindgen. Do not edit.
package org.maplibre.nativeffi

import kotlin.jvm.JvmName
import org.maplibre.nativeffi.internal.JvmSynthetic
import org.maplibre.nativeffi.internal.c.C
import org.maplibre.nativeffi.internal.call.*
import org.maplibre.nativeffi.internal.lifecycle.*
import org.maplibre.nativeffi.internal.memory.*

/**
 * A camera view for converting between screen points and coordinates.
 *
 * See `mln_map_projection` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
public class MapProjectionHandle
private constructor(
  handle: Long,
) : AutoCloseable {
  @get:JvmSynthetic
  internal val binding =
    HandleState("MapProjectionHandle", handle, GeneratedOwnerDisposal::mapProjection)
  @Suppress("unused") private val cleanup = disposeWhenUnreachable(this, binding)
  /** The native handle value. It stays readable after release. */
  @get:JvmName("getId")
  public val id: ULong
    get() = binding.handle.toULong()

  /** Whether a release, dispose, or discard has ended the handle. */
  public val isClosed: Boolean
    get() = binding.isReleased

  /** Calls [release], for the standard library's `use`. */
  public override fun close() {
    release()
  }

  /**
   * Reads the projection's camera.
   *
   * See `mln_map_projection_get_camera` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
   */
  public fun getCamera(): MapProjectionCameraResult =
    nativeCall(this, binding) {
      val out = sized(w(104, 104, 100), w(8, 8, 4))
      check(C.mln_map_projection_get_camera(handle, out, diagnostic))
      readMapProjectionCameraResult(out)
    }

  /**
   * Reads the height of the terrain that the map drew at a coordinate.
   *
   * See `mln_map_projection_get_terrain_elevation` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
   */
  public fun getTerrainElevation(coordinate: LatLng): MapProjectionTerrainElevationResult =
    nativeCall(this, binding) {
      val out = sized(16, w(8, 8, 4))
      check(
        C.mln_map_projection_get_terrain_elevation(
          handle,
          writeLatLng(coordinate),
          out,
          diagnostic,
        ),
      )
      readMapProjectionTerrainElevationResult(out)
    }

  /**
   * Reports whether the globe hides a coordinate from the camera.
   *
   * Mercator hides nothing, so this reports false unless the view's style projection draws a globe.
   *
   * See `mln_map_projection_is_location_occluded` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
   */
  public fun isLocationOccluded(coordinate: LatLng): Boolean =
    nativeCall(this, binding) {
      val out = allocate(1, 1)
      check(
        C.mln_map_projection_is_location_occluded(handle, writeLatLng(coordinate), out, diagnostic),
      )
      readBool(out)
    }

  /**
   * Finds the coordinate at a screen point.
   *
   * The longitude stays between -180 and 180.
   *
   * See `mln_map_projection_lat_lng_for_pixel` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
   */
  public fun latLngForPixel(point: ScreenPoint): LatLng =
    nativeCall(this, binding) {
      val out = allocate(16, w(8, 8, 4))
      check(
        C.mln_map_projection_lat_lng_for_pixel(handle, writeScreenPoint(point), out, diagnostic),
      )
      readLatLng(out)
    }

  /**
   * Finds the coordinate at a screen point, without wrapping its longitude.
   *
   * The longitude can fall outside -180 to 180, to show which copy of the world the point is in.
   *
   * See `mln_map_projection_lat_lng_for_pixel_unwrapped` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
   */
  public fun latLngForPixelUnwrapped(point: ScreenPoint): LatLng =
    nativeCall(this, binding) {
      val out = allocate(16, w(8, 8, 4))
      check(
        C.mln_map_projection_lat_lng_for_pixel_unwrapped(
          handle,
          writeScreenPoint(point),
          out,
          diagnostic,
        ),
      )
      readLatLng(out)
    }

  /**
   * Finds the coordinates at several screen points, as `MapProjectionHandle.latLngForPixel()` does.
   *
   * See `mln_map_projection_lat_lngs_for_pixels` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
   */
  public fun latLngsForPixels(points: List<ScreenPoint>): List<LatLng> =
    nativeCall(this, binding) {
      val out = allocate(points.size.toLong() * 16, w(8, 8, 4))
      check(
        C.mln_map_projection_lat_lngs_for_pixels(
          handle,
          array(points, 16, w(8, 8, 4)) { at, item -> putScreenPoint(at, item) },
          points.size.toLong(),
          out,
          diagnostic,
        ),
      )
      readArray(out, points.size.toULong(), 16.toLong()) { item -> readLatLng(item) }
    }

  /**
   * Finds the coordinates at several screen points, as
   * `MapProjectionHandle.latLngForPixelUnwrapped()` does.
   *
   * See `mln_map_projection_lat_lngs_for_pixels_unwrapped` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
   */
  public fun latLngsForPixelsUnwrapped(points: List<ScreenPoint>): List<LatLng> =
    nativeCall(this, binding) {
      val out = allocate(points.size.toLong() * 16, w(8, 8, 4))
      check(
        C.mln_map_projection_lat_lngs_for_pixels_unwrapped(
          handle,
          array(points, 16, w(8, 8, 4)) { at, item -> putScreenPoint(at, item) },
          points.size.toLong(),
          out,
          diagnostic,
        ),
      )
      readArray(out, points.size.toULong(), 16.toLong()) { item -> readLatLng(item) }
    }

  /**
   * Computes how many meters one screen pixel covers at `latitude`, at the projection's zoom.
   *
   * The result ignores the camera's pitch.
   *
   * When the map's style projection is a registered one, such as `identity`, a pixel can cover more
   * meters in one direction than in another. The result is then the meters that a pixel covers from
   * left to right on the screen, at `latitude` on the longitude of the camera's center, as MapLibre
   * GL JS's &#91;geolocate
   * control&#93;(https://github.com/maplibre/maplibre-gl-js/blob/8a0091c64a25265a5c3883aeedcea96687c00d52/src/ui/control/geolocate_control.ts#L585-L596)
   * measures them.
   *
   * See `mln_map_projection_meters_per_pixel_at_latitude` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
   */
  public fun metersPerPixelAtLatitude(latitude: Double): Double =
    nativeCall(this, binding) {
      val out = allocate(8, w(8, 8, 4))
      check(C.mln_map_projection_meters_per_pixel_at_latitude(handle, latitude, out, diagnostic))
      readF64(out)
    }

  /**
   * Finds the screen point of a coordinate.
   *
   * The point is in the copy of the world nearest the camera's center. On a globe, a coordinate on
   * the far side also gets a point; `MapProjectionHandle.isLocationOccluded()` says whether the
   * globe hides it.
   *
   * See `mln_map_projection_pixel_for_lat_lng` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
   */
  public fun pixelForLatLng(coordinate: LatLng): ScreenPoint =
    nativeCall(this, binding) {
      val out = allocate(16, w(8, 8, 4))
      check(
        C.mln_map_projection_pixel_for_lat_lng(handle, writeLatLng(coordinate), out, diagnostic),
      )
      readScreenPoint(out)
    }

  /**
   * Finds the screen points of several coordinates, as `MapProjectionHandle.pixelForLatLng()` does.
   *
   * See `mln_map_projection_pixels_for_lat_lngs` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
   */
  public fun pixelsForLatLngs(coordinates: List<LatLng>): List<ScreenPoint> =
    nativeCall(this, binding) {
      val out = allocate(coordinates.size.toLong() * 16, w(8, 8, 4))
      check(
        C.mln_map_projection_pixels_for_lat_lngs(
          handle,
          array(coordinates, 16, w(8, 8, 4)) { at, item -> putLatLng(at, item) },
          coordinates.size.toLong(),
          out,
          diagnostic,
        ),
      )
      readArray(out, coordinates.size.toULong(), 16.toLong()) { item -> readScreenPoint(item) }
    }

  /**
   * Releases a projection.
   *
   * See `mln_map_projection_release` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
   */
  public fun release(): Unit = nativeClose(this, binding) { C.mln_map_projection_release(handle) }

  /**
   * Moves the projection's camera, without changing the map.
   *
   * Camera fields that `camera` doesn't set keep their values. The style projection stays as the
   * view had it, even at another zoom.
   *
   * See `mln_map_projection_set_camera` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
   */
  public fun setCamera(camera: CameraOptions): Unit =
    nativeCall(this, binding) {
      check(C.mln_map_projection_set_camera(handle, writeCameraOptions(camera), diagnostic))
    }

  override fun toString(): String =
    "MapProjectionHandle(id=0x${binding.handle.toString(16)}, closed=$isClosed)"

  internal companion object {
    /** Creates the owner of `handle`. */
    @JvmSynthetic internal fun wrap(handle: Long): MapProjectionHandle = MapProjectionHandle(handle)
  }
}
