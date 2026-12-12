// Generated from handle ownership plans by tools/bindgen. Do not edit.
package org.maplibre.nativeffi

import kotlin.jvm.JvmName
import org.maplibre.nativeffi.internal.JvmSynthetic
import org.maplibre.nativeffi.internal.c.C
import org.maplibre.nativeffi.internal.call.*
import org.maplibre.nativeffi.internal.lifecycle.*
import org.maplibre.nativeffi.internal.memory.*

/**
 * A frozen map view for converting between screen points and coordinates.
 *
 * See `mln_view_converter` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
public class ViewConverterHandle
private constructor(
  handle: Long,
) : AutoCloseable {
  @get:JvmSynthetic
  internal val binding =
    HandleState("ViewConverterHandle", handle, GeneratedOwnerDisposal::viewConverter)
  @Suppress("unused") private val cleanup = disposeWhenUnreachable(this, binding)
  /** The native handle value. It stays readable after release. */
  @get:JvmName("getId")
  public val id: ULong
    get() = binding.handle.toULong()

  /** Whether a release, dispose, or discard has ended the handle. */
  public val isClosed: Boolean
    get() = binding.isReleased

  /** Calls [dispose], for the standard library's `use`. */
  public override fun close() {
    dispose()
  }

  /**
   * Frees the object behind a handle of any kind.
   *
   * Use it for handles that have no release function, and from destructors and finalizers. It
   * accepts a handle in any state, and waits only for work already in flight to finish, such as a
   * map's render call on another thread or a GPU device saving its pipeline cache. A runtime
   * finishes its teardown in the background once its maps are released. A map detaches or abandons
   * any attached target, which ends the frames you hold from it, and finishes in the background.
   * Disposing of `null`, or of a handle that was released or disposed of already, does nothing.
   *
   * See `mln_handle_dispose` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT` when `handleValue` isn't one that the library created.
   */
  public fun dispose(): Unit =
    nativeClose(this, binding) { check(C.mln_handle_dispose(handle, diagnostic)) }

  /**
   * Computes the camera `bearing` (degrees clockwise in (-180, 180&#93;) that aligns geographic
   * `headingDegrees` (degrees clockwise from true North) with the map's up axis at `coordinate` (or
   * the converter's camera center when `coordinate` is null), when centered there on the globe or
   * anywhere on flat projections.
   *
   * Pass `0.0` to align true North with map-up (for example, when resetting a compass), or a course
   * heading for heading-up navigation. Reports `has_bearing = false` on non-geographic projections,
   * at either pole, or outside the projection's domain.
   *
   * See `mln_view_converter_get_bearing_for_heading` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view__converter_8h.html).
   */
  public fun getBearingForHeading(
    coordinate: LatLng? = null,
    headingDegrees: Double,
  ): ViewConverterBearingResult =
    nativeCall(this, binding) {
      val out = sized(16, w(8, 8, 4))
      check(
        C.mln_view_converter_get_bearing_for_heading(
          handle,
          coordinate?.let { writeLatLng(it) } ?: 0L,
          headingDegrees,
          out,
          diagnostic,
        ),
      )
      readViewConverterBearingResult(out)
    }

  /**
   * Reads the converter's camera.
   *
   * See `mln_view_converter_get_camera` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view__converter_8h.html).
   */
  public fun getCamera(): ViewConverterCameraResult =
    nativeCall(this, binding) {
      val out = sized(w(104, 104, 100), w(8, 8, 4))
      check(C.mln_view_converter_get_camera(handle, out, diagnostic))
      readViewConverterCameraResult(out)
    }

  /**
   * Reads properties of `coordinate` (or the converter's camera center when `coordinate` is null)
   * in the view.
   *
   * Computes only the properties requested in `fields` (`0` reads only `is_geographic`). Fails with
   * `Status.INVALID_ARGUMENT` if `fields` sets unknown bits or `coordinate` is invalid.
   *
   * See `mln_view_converter_get_location_info` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view__converter_8h.html).
   */
  public fun getLocationInfo(
    coordinate: LatLng? = null,
    fields: ViewLocationInfoField,
  ): ViewLocationInfo =
    nativeCall(this, binding) {
      val out = sized(w(48, 48, 40), w(8, 8, 4))
      check(
        C.mln_view_converter_get_location_info(
          handle,
          coordinate?.let { writeLatLng(it) } ?: 0L,
          fields.rawValue.toInt(),
          out,
          diagnostic,
        ),
      )
      readViewLocationInfo(out)
    }

  /**
   * Finds the coordinates at screen points.
   *
   * When `wrapped` is true, each longitude stays between -180 and 180. When it's false, a longitude
   * can fall outside that range, to show which copy of the world the point is in.
   *
   * See `mln_view_converter_lat_lngs_for_pixels` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view__converter_8h.html).
   */
  public fun latLngsForPixels(points: List<ScreenPoint>, wrapped: Boolean): List<LatLng> =
    nativeCall(this, binding) {
      val out = allocate(points.size.toLong() * 16, w(8, 8, 4))
      check(
        C.mln_view_converter_lat_lngs_for_pixels(
          handle,
          array(points, 16, w(8, 8, 4)) { at, item -> putScreenPoint(at, item) },
          points.size.toLong(),
          wrapped,
          out,
          diagnostic,
        ),
      )
      readArray(out, points.size.toULong(), 16.toLong()) { item -> readLatLng(item) }
    }

  /**
   * Finds the coordinates of world-square points in the converter's projection.
   *
   * When `wrapped` is true and the projection wraps, each longitude stays between -180 and 180.
   * When `wrapped` is false, a longitude can fall outside that range to show which copy of the
   * world the point is in.
   *
   * See `mln_view_converter_lat_lngs_for_world_points` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view__converter_8h.html).
   */
  public fun latLngsForWorldPoints(points: List<WorldPoint>, wrapped: Boolean): List<LatLng> =
    nativeCall(this, binding) {
      val out = allocate(points.size.toLong() * 16, w(8, 8, 4))
      check(
        C.mln_view_converter_lat_lngs_for_world_points(
          handle,
          array(points, 16, w(8, 8, 4)) { at, item -> putWorldPoint(at, item) },
          points.size.toLong(),
          wrapped,
          out,
          diagnostic,
        ),
      )
      readArray(out, points.size.toULong(), 16.toLong()) { item -> readLatLng(item) }
    }

  /**
   * Finds the screen points of coordinates.
   *
   * Each point is in the copy of the world nearest the camera's center. On a globe, a coordinate on
   * the far side also gets a point; `ViewConverterHandle.getLocationInfo()` with
   * `ViewLocationInfoField.OCCLUDED` says whether the globe hides it.
   *
   * See `mln_view_converter_pixels_for_lat_lngs` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view__converter_8h.html).
   */
  public fun pixelsForLatLngs(coordinates: List<LatLng>): List<ScreenPoint> =
    nativeCall(this, binding) {
      val out = allocate(coordinates.size.toLong() * 16, w(8, 8, 4))
      check(
        C.mln_view_converter_pixels_for_lat_lngs(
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
   * Moves the converter's camera, without changing the map.
   *
   * Camera fields that `camera` doesn't set keep their values. The map projection stays as the view
   * had it, even at another zoom.
   *
   * See `mln_view_converter_set_camera` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view__converter_8h.html).
   */
  public fun setCamera(camera: CameraOptions): Unit =
    nativeCall(this, binding) {
      check(C.mln_view_converter_set_camera(handle, writeCameraOptions(camera), diagnostic))
    }

  /**
   * Finds the world-square points of coordinates in the converter's projection.
   *
   * Components are NaN where the projection has no place for a coordinate.
   *
   * See `mln_view_converter_world_points_for_lat_lngs` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view__converter_8h.html).
   */
  public fun worldPointsForLatLngs(coordinates: List<LatLng>): List<WorldPoint> =
    nativeCall(this, binding) {
      val out = allocate(coordinates.size.toLong() * 16, w(8, 8, 4))
      check(
        C.mln_view_converter_world_points_for_lat_lngs(
          handle,
          array(coordinates, 16, w(8, 8, 4)) { at, item -> putLatLng(at, item) },
          coordinates.size.toLong(),
          out,
          diagnostic,
        ),
      )
      readArray(out, coordinates.size.toULong(), 16.toLong()) { item -> readWorldPoint(item) }
    }

  override fun toString(): String =
    "ViewConverterHandle(id=0x${binding.handle.toString(16)}, closed=$isClosed)"

  internal companion object {
    /** Creates the owner of `handle`. */
    @JvmSynthetic internal fun wrap(handle: Long): ViewConverterHandle = ViewConverterHandle(handle)
  }
}
