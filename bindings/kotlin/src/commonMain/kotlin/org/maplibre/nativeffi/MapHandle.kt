// Generated from handle ownership plans by tools/bindgen. Do not edit.
package org.maplibre.nativeffi

import kotlin.jvm.JvmName
import org.maplibre.nativeffi.internal.JvmSynthetic
import org.maplibre.nativeffi.internal.async.CompletionBridge
import org.maplibre.nativeffi.internal.c.C
import org.maplibre.nativeffi.internal.call.*
import org.maplibre.nativeffi.internal.callback.CallbackOwner
import org.maplibre.nativeffi.internal.lifecycle.*
import org.maplibre.nativeffi.internal.memory.*

/**
 * A map, with its style and camera.
 *
 * See `mln_map` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
public class MapHandle
private constructor(
  handle: Long,
  @Suppress("unused") private val parent: RuntimeHandle,
  /**
   * Completes once the map is ready, and fails with a [MaplibreException] when it fails to become
   * ready. Asynchronous calls on the map before then wait for it.
   */
  public val ready: Completion<Unit>,
) : AsyncReleasable, AutoCloseable {
  @get:JvmSynthetic
  internal val binding = HandleState("MapHandle", handle, GeneratedOwnerDisposal::map)
  @Suppress("unused") private val cleanup = disposeWhenUnreachable(this, binding)
  /**
   * The native handle value, which runtime events report as their source. It stays readable after
   * release, so events drained later still match this handle.
   */
  @get:JvmName("getId")
  public val id: ULong
    get() = binding.handle.toULong()

  /** Whether a release, dispose, or discard has ended the handle. */
  public override val isClosed: Boolean
    get() = binding.isReleased

  /**
   * Calls [dispose], for the standard library's `use`, which can't wait. [useReleasing] waits for
   * [release] instead.
   */
  public override fun close() {
    dispose()
  }

  @get:JvmSynthetic internal val bindingCallbacks: CallbackOwner = CallbackOwner()

  /**
   * Creates a gesture recognizer that moves `map`'s camera.
   *
   * Its moves go to the map as camera commands, which apply asynchronously, and the map's snapshot
   * and camera events report them as gestures. After the map is released, its moves do nothing.
   * `options` may be null for every default.
   *
   * See `mln_gesture_recognizer_create` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT` when an option is out of range.
   */
  public fun gestureRecognizerCreate(options: GestureOptions? = null): GestureRecognizerHandle =
    nativeCall(this, binding) {
      val out = allocate(8, w(8, 8, 4))
      check(
        C.mln_gesture_recognizer_create(
          handle,
          options?.let { writeGestureOptions(it) } ?: 0L,
          out,
          diagnostic,
        ),
      )
      adopt(out, GeneratedOwnerDisposal::gestureRecognizer) { GestureRecognizerHandle.wrap(it) }
    }

  /**
   * Stops rendering right away, without running pending graphics work.
   *
   * Use it when the target's graphics objects are going away and a detach can't finish first.
   * Pending work completes with `Status.TARGET_LOST`, and pending frame demands finish with
   * `RenderResult.TARGET_NOT_READY`. Once the call returns, the library no longer uses your
   * graphics objects, and you can attach another target to the map.
   *
   * Abandon keeps OpenGL and WebGPU objects until the process exits, and reports how many it kept.
   * Detach the target instead to free them.
   *
   * The map lets go of your graphics objects later when you call this on the thread that runs its
   * graphics work: from a callback that rendering runs there, once the callback returns, and for a
   * target driven by `RenderDriverKind.CALLER_GRAPHICS_THREAD`, at your next
   * `MapHandle.serviceDriverWork()` for it.
   *
   * See `mln_map_abandon_target` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   */
  public fun abandonTarget(): RenderAbandonResult =
    nativeCall(this, binding) {
      val out = sized(16, 4)
      check(C.mln_map_abandon_target(handle, out, diagnostic))
      readRenderAbandonResult(out)
    }

  /**
   * Takes the newest rendered frame from the map's texture ring, if one is ready.
   *
   * Older frames that you haven't acquired are dropped, and the map can render over a frame before
   * you acquire it. While you hold a frame in every texture of the ring, new frames wait until you
   * release one. When no frame is ready, it succeeds and writes the null handle.
   *
   * See `mln_map_acquire_frame` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   *
   * Errors:
   *
   * - `Status.UNSUPPORTED` when the map's render capabilities lack
   *   `RenderCapabilityFlag.FRAME_ACQUISITION`.
   * - `Status.TARGET_LOST` or `Status.NATIVE_ERROR`, as `RenderSnapshot.failureStatus` reports,
   *   when rendering has failed.
   * - `Status.INVALID_STATE` when the map has no attached target, or you detached or abandoned it.
   */
  public fun acquireFrame(): AcquiredFrameHandle? =
    nativeCall(this, binding) {
      val out = allocate(8, w(8, 8, 4))
      if (published(C.mln_map_acquire_frame(handle, out, diagnostic), out))
        adopt(out, GeneratedOwnerDisposal::acquiredFrame) {
          AcquiredFrameHandle.wrap(it, this@MapHandle)
        }
      else null
    }

  /**
   * Adds a GeoJSON source with no data.
   *
   * Give it data with `MapHandle.setGeoJsonSourceData()` or `MapHandle.setGeoJsonSourceUrl()`. Its
   * options stay fixed for as long as the style holds it.
   *
   * `attribution` is the source's
   * &#91;attribution&#93;(https://maplibre.org/maplibre-style-spec/sources/#attribution), or empty
   * for none.
   *
   * See `mln_map_add_geo_json_source` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT` when an option in `options` is out of range.
   * - `Status.ALREADY_EXISTS` when the style already has a source named `sourceId`.
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyleUrl()` describes.
   */
  public fun addGeoJsonSource(
    sourceId: String,
    options: GeoJsonSourceOptions? = null,
    attribution: String? = null,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_add_geo_json_source(
          handle,
          view(sourceId),
          options?.let { writeGeoJsonSourceOptions(it) } ?: 0L,
          view(attribution),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Adds an image source that shows `image`.
   *
   * `coordinates` are the image's four corners, clockwise from the top left.
   *
   * See `mln_map_add_image_source_image` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.ALREADY_EXISTS` when the style already has a source named `sourceId`.
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyleUrl()` describes.
   */
  public fun addImageSourceImage(
    sourceId: String,
    coordinates: List<LatLng>,
    image: PremultipliedRgba8Image,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_add_image_source_image(
          handle,
          view(sourceId),
          array(coordinates, 16, w(8, 8, 4)) { at, item -> putLatLng(at, item) },
          coordinates.size.toLong(),
          writePremultipliedRgba8Image(image),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Adds a layer to the map's style.
   *
   * `layerJson` is a &#91;layer&#93;(https://maplibre.org/maplibre-style-spec/layers/) object. The
   * layer goes below the layer named `beforeLayerId`, or above every layer when `beforeLayerId` is
   * empty.
   *
   * See `mln_map_add_style_layer_json` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.NOT_FOUND` when the style has no layer named `beforeLayerId`, or no source with the
   *   ID that the layer uses.
   * - `Status.ALREADY_EXISTS` when the style already has a layer with the new layer's ID.
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyleUrl()` describes.
   */
  public fun addStyleLayerJson(
    layerJson: String,
    beforeLayerId: String? = null,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_add_style_layer_json(
          handle,
          view(layerJson),
          view(beforeLayerId),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Adds a source to the map's style.
   *
   * `sourceJson` is a &#91;source&#93;(https://maplibre.org/maplibre-style-spec/sources/) object.
   *
   * See `mln_map_add_style_source_json` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.ALREADY_EXISTS` when the style already has a source named `sourceId`.
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyleUrl()` describes.
   */
  public fun addStyleSourceJson(
    sourceId: String,
    sourceJson: String,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_add_style_source_json(
          handle,
          view(sourceId),
          view(sourceJson),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Moves the camera relative to where it is.
   *
   * `delta` can pan the map's content by an offset on the screen, scale the zoom, and add to the
   * bearing and pitch. An anchor keeps one screen point in place while the scale, bearing, or pitch
   * changes. An anchor needs one of those changes, and combines with an offset only when the delta
   * has no animation. The function finishes when the map applies the delta, before an animation
   * ends.
   *
   * A delta that replaces an animated one starts from where that animation left the camera, so the
   * rest of the replaced change never happens. To reach an exact camera, use
   * `MapHandle.updateCamera()`.
   *
   * See `mln_map_apply_camera_delta` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   */
  public fun applyCameraDelta(delta: CameraDelta): Completion<CommandCompletion> =
    nativeCommand(this, binding, bindingCallbacks) {
      check(C.mln_map_apply_camera_delta(handle, writeCameraDelta(delta), completion, diagnostic))
    }

  /**
   * Attaches a render target to `map` so that the map renders into `target`.
   *
   * The map renders on `device`. When `device` is null, the map creates a device with the default
   * options, and releases it when the target detaches or the map is released.
   *
   * If attaching fails, the map stays in `RenderState.FAILED` so `MapHandle.getRenderFailure()` can
   * read the error; call `MapHandle.detachTarget()` or `MapHandle.abandonTarget()` before attaching
   * another target.
   *
   * See `mln_map_attach_target` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT` when a borrowed ring has depth textures, but not one for each of
   *   its textures.
   * - `Status.INVALID_STATE` when the map already has an attached target, or a window is minimized
   *   or has no client area.
   * - `Status.UNSUPPORTED` when the device's `GpuDeviceCapabilities.targetKinds` lacks the target's
   *   kind, or, for a null `device`, when no backend of this build renders to it, when `options`
   *   sets `keep_depth` for a target other than an exported ring, or when a borrowed ring's depth
   *   format isn't one of the device's `GpuDeviceCapabilities.depthStencilFormats`.
   * - `Status.INVALID_STATE` when a window was minimized or had no client area when the attach ran.
   * - `Status.UNSUPPORTED` when the GPU or the graphics driver can't present to the window.
   * - `Status.NATIVE_ERROR` when `device` is null and the platform can't create a device, or when
   *   the library can't create its graphics context or present to the window.
   */
  public fun attachTarget(
    target: RenderTarget,
    device: GpuDeviceHandle? = null,
    options: RenderAttachOptions,
  ): Completion<Unit> =
    nativeUnit(this, binding, bindingCallbacks) {
      check(
        C.mln_map_attach_target(
          handle,
          writeRenderTarget(target),
          device?.let { argument(it, it.binding) } ?: 0L,
          writeRenderAttachOptions(options),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Holds back the map's changes from rendering until `MapHandle.endCommandGroup()`, so they show
   * in the same frame.
   *
   * Groups nest, and the changes render when the outermost group ends.
   *
   * See `mln_map_begin_command_group` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   */
  public fun beginCommandGroup(): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(C.mln_map_begin_command_group(handle, completion, diagnostic))
    }

  /**
   * Computes a camera that fits a GeoJSON geometry in the map's view.
   *
   * `geometry` is a GeoJSON geometry object with at least one coordinate, not a feature. The camera
   * is as `MapHandle.cameraForLatLngBounds()` describes.
   *
   * See `mln_map_camera_for_geometry` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT` when the padding and margin leave no room for the area.
   */
  public fun cameraForGeometry(
    geometry: String,
    fitOptions: CameraFitOptions? = null,
  ): Completion<CameraOptions> =
    nativeSubmit(this, binding, { result -> readCameraOptions(CompletionBridge.value(result)) }) {
      check(
        C.mln_map_camera_for_geometry(
          handle,
          view(geometry),
          fitOptions?.let { writeCameraFitOptions(it) } ?: 0L,
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Computes a camera that fits `bounds` in the map's view.
   *
   * The camera sets the center, zoom, padding, bearing, and pitch, so moving to it shows the view
   * that it fits. Its zoom stays within the map's zoom limits.
   *
   * See `mln_map_camera_for_lat_lng_bounds` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT` when the padding and margin leave no room for the area.
   */
  public fun cameraForLatLngBounds(
    bounds: LatLngBounds,
    fitOptions: CameraFitOptions? = null,
  ): Completion<CameraOptions> =
    nativeSubmit(this, binding, { result -> readCameraOptions(CompletionBridge.value(result)) }) {
      check(
        C.mln_map_camera_for_lat_lng_bounds(
          handle,
          writeLatLngBounds(bounds),
          fitOptions?.let { writeCameraFitOptions(it) } ?: 0L,
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Computes a camera that fits `coordinates` in the map's view.
   *
   * `coordinates` must not be empty. The camera is as `MapHandle.cameraForLatLngBounds()`
   * describes.
   *
   * See `mln_map_camera_for_lat_lngs` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT` when the padding and margin leave no room for the area.
   */
  public fun cameraForLatLngs(
    coordinates: List<LatLng>,
    fitOptions: CameraFitOptions? = null,
  ): Completion<CameraOptions> =
    nativeSubmit(this, binding, { result -> readCameraOptions(CompletionBridge.value(result)) }) {
      check(
        C.mln_map_camera_for_lat_lngs(
          handle,
          array(coordinates, 16, w(8, 8, 4)) { at, item -> putLatLng(at, item) },
          coordinates.size.toLong(),
          fitOptions?.let { writeCameraFitOptions(it) } ?: 0L,
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Stops every running camera animation where it is.
   *
   * The end handler of each stopped animation reports `CameraTransitionOutcome.CANCELLED`.
   *
   * See `mln_map_cancel_camera_transitions` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   */
  public fun cancelCameraTransitions(): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(C.mln_map_cancel_camera_transitions(handle, completion, diagnostic))
    }

  /**
   * Stops the running camera animations whose animation options set `transitionId`.
   *
   * Other animations keep running. The end handler of each stopped animation reports
   * `CameraTransitionOutcome.CANCELLED`.
   *
   * See `mln_map_cancel_camera_transitions_with_id` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   */
  @JvmName("cancelCameraTransitionsWithId")
  public fun cancelCameraTransitionsWithId(transitionId: ULong): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_cancel_camera_transitions_with_id(
          handle,
          transitionId.toLong(),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Clears the data that the map's renderer holds, such as loaded tiles, and draws the map again.
   *
   * See `mln_map_clear_data` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   *
   * Errors:
   *
   * - `Status.TARGET_LOST` when the map loses its target before the work runs.
   */
  public fun clearData(): Completion<Unit> =
    nativeUnit(this, binding) { check(C.mln_map_clear_data(handle, completion, diagnostic)) }

  /**
   * Clears all live and cached tiles of a plugin source so they load anew.
   *
   * See `mln_map_clear_source_tiles` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
   *
   * Errors:
   *
   * - `Status.NOT_FOUND` when the style has no source named `sourceId`.
   * - `Status.INVALID_ARGUMENT` when the source named `sourceId` is not a plugin source.
   */
  public fun clearSourceTiles(sourceId: String): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(C.mln_map_clear_source_tiles(handle, view(sourceId), completion, diagnostic))
    }

  /**
   * Asks the map to render a frame.
   *
   * The frame shows the map commands that you sent before the call, and the map's camera animations
   * as they are at the time of the call. Demand each frame when the display is ready for it, so
   * that animations move evenly. `MapHandle.setFramePacing()` does that for you.
   *
   * You can call it once `MapHandle.attachTarget()` returns. While the attach runs, the demand
   * waits for it to complete. Every demand finishes with one frame result that carries its token,
   * and `MapHandle.drainFrameResults()` takes it. A demand without `FrameDemandFlag.FORCE` replaces
   * each pending demand with the same flags.
   *
   * See `mln_map_demand_frame` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT` when `demand.token` is `FRAME_DEMAND_TOKEN_STILL_IMAGE` or
   *   `FRAME_DEMAND_TOKEN_PACED`.
   * - `Status.TARGET_LOST` or `Status.NATIVE_ERROR`, as `RenderSnapshot.failureStatus` reports,
   *   when rendering has failed.
   * - `Status.INVALID_STATE` when the map has no attached target, or you detached or abandoned it,
   *   or discarded a frame from every texture of its ring.
   */
  public fun demandFrame(demand: FrameDemand): Unit =
    nativeCall(this, binding) {
      check(C.mln_map_demand_frame(handle, writeFrameDemand(demand), diagnostic))
    }

  /**
   * Detaches the map's render target and frees its graphics objects.
   *
   * Release every acquired frame first. Pending frame demands finish with
   * `RenderResult.TARGET_NOT_READY`. Once the detach completes, the library no longer uses your
   * graphics objects, and you can attach another target to the map.
   *
   * See `mln_map_detach_target` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   *
   * Errors:
   *
   * - `Status.TARGET_LOST` when the map loses its target before the detach runs.
   */
  public fun detachTarget(): Completion<Unit> =
    nativeUnit(this, binding) { check(C.mln_map_detach_target(handle, completion, diagnostic)) }

  /**
   * Releases the map in any state, and finishes in the background.
   *
   * Use it from destructors and finalizers. Otherwise, use `MapHandle.release()`. Any attached
   * target is detached or abandoned, ending any held acquired frames. A map that was released or
   * disposed already is left as it is.
   *
   * See `mln_map_dispose` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   */
  public fun dispose(): Unit =
    nativeClose(this, binding) { check(C.mln_map_dispose(handle, diagnostic)) }

  /**
   * Takes the frame results that the map has queued.
   *
   * When no result is queued, it succeeds and writes the null handle and an empty view.
   *
   * See `mln_map_drain_frame_results` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   */
  public fun drainFrameResults(): List<RenderFrameResult> =
    nativeCall(this, binding) {
      val batch = allocate(8, w(8, 8, 4))
      val out = sized(w(16, 24), w(4, 8))
      if (published(C.mln_map_drain_frame_results(handle, batch, out, diagnostic), batch))
        drain(batch, { C.mln_render_frame_batch_release(it) }) { readRenderFrameBatchView(out) }
      else emptyList()
    }

  /**
   * Logs debugging information about the map's style and sources.
   *
   * See `mln_map_dump_debug_logs` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   */
  public fun dumpDebugLogs(): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(C.mln_map_dump_debug_logs(handle, completion, diagnostic))
    }

  /**
   * Logs debugging information about the map's renderer.
   *
   * See `mln_map_dump_render_debug_logs` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   *
   * Errors:
   *
   * - `Status.TARGET_LOST` when the map loses its target before the work runs.
   */
  public fun dumpRenderDebugLogs(): Completion<Unit> =
    nativeUnit(this, binding) {
      check(C.mln_map_dump_render_debug_logs(handle, completion, diagnostic))
    }

  /**
   * Ends the group that `MapHandle.beginCommandGroup()` began.
   *
   * See `mln_map_end_command_group` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   */
  public fun endCommandGroup(): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(C.mln_map_end_command_group(handle, completion, diagnostic))
    }

  /**
   * Moves the camera to fit a GeoJSON geometry in the map's view, at once or with an animation.
   *
   * `geometry` is a GeoJSON geometry object with at least one coordinate, not a feature. The camera
   * is the one that `MapHandle.cameraForGeometry()` computes after the commands sent before this
   * one apply. The function finishes when the map applies the change, before an animation ends.
   *
   * See `mln_map_fit_camera_to_geometry` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT` when the padding and margin leave no room for the area. The camera
   *   doesn't move.
   */
  public fun fitCameraToGeometry(
    geometry: String,
    update: CameraFitUpdate,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding, bindingCallbacks) {
      check(
        C.mln_map_fit_camera_to_geometry(
          handle,
          view(geometry),
          writeCameraFitUpdate(update),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Moves the camera to fit `bounds` in the map's view, at once or with an animation.
   *
   * The camera is the one that `MapHandle.cameraForLatLngBounds()` computes after the commands sent
   * before this one apply. The function finishes when the map applies the change, before an
   * animation ends.
   *
   * See `mln_map_fit_camera_to_lat_lng_bounds` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT` when the padding and margin leave no room for the area. The camera
   *   doesn't move.
   */
  public fun fitCameraToLatLngBounds(
    bounds: LatLngBounds,
    update: CameraFitUpdate,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding, bindingCallbacks) {
      check(
        C.mln_map_fit_camera_to_lat_lng_bounds(
          handle,
          writeLatLngBounds(bounds),
          writeCameraFitUpdate(update),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Moves the camera to fit `coordinates` in the map's view, at once or with an animation.
   *
   * `coordinates` must not be empty. The camera is the one that `MapHandle.cameraForLatLngs()`
   * computes after the commands sent before this one apply. The function finishes when the map
   * applies the change, before an animation ends.
   *
   * See `mln_map_fit_camera_to_lat_lngs` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT` when the padding and margin leave no room for the area. The camera
   *   doesn't move.
   */
  public fun fitCameraToLatLngs(
    coordinates: List<LatLng>,
    update: CameraFitUpdate,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding, bindingCallbacks) {
      check(
        C.mln_map_fit_camera_to_lat_lngs(
          handle,
          array(coordinates, 16, w(8, 8, 4)) { at, item -> putLatLng(at, item) },
          coordinates.size.toLong(),
          writeCameraFitUpdate(update),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Reads the map's camera.
   *
   * The query reads the camera after the map applies the commands sent before it.
   *
   * See `mln_map_get_camera` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   */
  public fun getCamera(): Completion<CameraQueryResult> =
    nativeSubmit(
      this,
      binding,
      { result -> readCameraQueryResult(CompletionBridge.value(result)) },
    ) {
      check(C.mln_map_get_camera(handle, completion, diagnostic))
    }

  /**
   * Reads the children of a cluster in a clustered GeoJSON source.
   *
   * `clusterId` is the "cluster_id" property of a cluster feature. The result is a GeoJSON feature
   * collection of the clusters and points that the cluster splits into at the next zoom level.
   *
   * The query reads the source's data from the map's most recent render attempt, so a change to the
   * data shows once the map tries to render again.
   *
   * A cluster ID belongs to one version of the source's data. After the data changes, feature
   * queries can return IDs from the earlier version until the source's tiles reload, and such an ID
   * completes with `Status.NOT_FOUND` or names a different cluster. Query the features again for
   * current IDs.
   *
   * See `mln_map_get_cluster_children` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
   *
   * Errors:
   *
   * - `Status.NOT_FOUND` when the map's most recent render attempt had no source named `sourceId`,
   *   or the source has no cluster `clusterId`.
   * - `Status.INVALID_ARGUMENT` when the source isn't a GeoJSON source with clustering turned on.
   */
  @JvmName("getClusterChildren")
  public fun getClusterChildren(sourceId: String, clusterId: UInt): Completion<String> =
    nativeSubmit(this, binding, { result -> readViewString(CompletionBridge.value(result)) }) {
      check(
        C.mln_map_get_cluster_children(
          handle,
          view(sourceId),
          clusterId.toInt(),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Reads the zoom level at which a cluster of a clustered GeoJSON source splits.
   *
   * `clusterId` is the "cluster_id" property of a cluster feature. At the result's zoom level, the
   * cluster splits into two or more clusters or points.
   *
   * A cluster ID can go out of date as `MapHandle.getClusterChildren()` describes.
   *
   * See `mln_map_get_cluster_expansion_zoom` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
   *
   * Errors:
   *
   * - `Status.NOT_FOUND` when the map's most recent render attempt had no source named `sourceId`,
   *   or the source has no cluster `clusterId`.
   * - `Status.INVALID_ARGUMENT` when the source isn't a GeoJSON source with clustering turned on.
   */
  @JvmSynthetic
  public fun getClusterExpansionZoom(sourceId: String, clusterId: UInt): Completion<UInt> =
    nativeSubmit(this, binding, { result -> readU32(CompletionBridge.value(result)) }) {
      check(
        C.mln_map_get_cluster_expansion_zoom(
          handle,
          view(sourceId),
          clusterId.toInt(),
          completion,
          diagnostic,
        ),
      )
    }

  @PublishedApi
  @JvmName("getClusterExpansionZoom")
  internal fun getClusterExpansionZoomForJava(sourceId: String, clusterId: Int): Completion<Int> =
    nativeSubmit(this, binding, { result -> readU32(CompletionBridge.value(result)).toInt() }) {
      check(
        C.mln_map_get_cluster_expansion_zoom(
          handle,
          view(sourceId),
          clusterId.toInt(),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Reads the points in a cluster of a clustered GeoJSON source.
   *
   * `clusterId` is the "cluster_id" property of a cluster feature. The result is a GeoJSON feature
   * collection of the original point features. It skips the first `offset` points and then holds up
   * to `limit` of them, so a `limit` of 0 gives an empty collection.
   *
   * A cluster ID can go out of date as `MapHandle.getClusterChildren()` describes.
   *
   * See `mln_map_get_cluster_leaves` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
   *
   * Errors:
   *
   * - `Status.NOT_FOUND` when the map's most recent render attempt had no source named `sourceId`,
   *   or the source has no cluster `clusterId`.
   * - `Status.INVALID_ARGUMENT` when the source isn't a GeoJSON source with clustering turned on.
   */
  @JvmName("getClusterLeaves")
  public fun getClusterLeaves(
    sourceId: String,
    clusterId: UInt,
    limit: UInt,
    offset: UInt,
  ): Completion<String> =
    nativeSubmit(this, binding, { result -> readViewString(CompletionBridge.value(result)) }) {
      check(
        C.mln_map_get_cluster_leaves(
          handle,
          view(sourceId),
          clusterId.toInt(),
          limit.toInt(),
          offset.toInt(),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Reads the state of a feature, as a JSON object.
   *
   * The object is empty when the feature has no state, including after its source leaves the style
   * or a style loads, as `MapHandle.setFeatureState()` describes.
   *
   * See `mln_map_get_feature_state` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   */
  public fun getFeatureState(selector: FeatureStateSelector): Completion<String> =
    nativeSubmit(this, binding, { result -> readViewString(CompletionBridge.value(result)) }) {
      check(
        C.mln_map_get_feature_state(
          handle,
          writeFeatureStateSelector(selector),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Reads the global state of the map's style as a JSON object.
   *
   * See `mln_map_get_global_state` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   */
  public fun getGlobalState(): Completion<String> =
    nativeSubmit(this, binding, { result -> readViewString(CompletionBridge.value(result)) }) {
      check(C.mln_map_get_global_state(handle, completion, diagnostic))
    }

  /**
   * Reads the corners of an image source's image, clockwise from the top left.
   *
   * See `mln_map_get_image_source_coordinates` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.NOT_FOUND` when the style has no source named `sourceId`.
   * - `Status.INVALID_ARGUMENT` when the source named `sourceId` isn't an image source.
   */
  public fun getImageSourceCoordinates(sourceId: String): Completion<List<LatLng>> =
    nativeSubmit(
      this,
      binding,
      { result ->
        readStrided(
          CompletionBridge.valuePointer(result),
          CompletionBridge.valueCount(result),
          CompletionBridge.valueSize(result),
          16,
        ) {
          readLatLng(it)
        }
      },
    ) {
      check(C.mln_map_get_image_source_coordinates(handle, view(sourceId), completion, diagnostic))
    }

  /**
   * Reads the JSON of the style that the map loaded.
   *
   * The JSON doesn't include the changes made to the style since it loaded.
   *
   * See `mln_map_get_loaded_style_json` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   */
  public fun getLoadedStyleJson(): Completion<String> =
    nativeSubmit(this, binding, { result -> readViewString(CompletionBridge.value(result)) }) {
      check(C.mln_map_get_loaded_style_json(handle, completion, diagnostic))
    }

  /**
   * Reads what the map's attached render target supports.
   *
   * See `mln_map_get_render_capabilities` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_STATE` when no render target has been attached to the map.
   */
  public fun getRenderCapabilities(): RenderCapabilities =
    nativeCall(this, binding) {
      val out = sized(28, 4)
      check(C.mln_map_get_render_capabilities(handle, out, diagnostic))
      readRenderCapabilities(out)
    }

  /**
   * Reads the message of the error that made rendering fail.
   *
   * `RenderSnapshot.failureStatus` reports the error's status. The message is empty while rendering
   * hasn't failed, and doesn't change once it fails until a new target is attached.
   *
   * See `mln_map_get_render_failure` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   */
  public fun getRenderFailure(): String =
    nativeCall(this, binding) {
      val textLength = allocate(w(4, 8), w(4, 8))
      var textCapacity = 256L
      var textStorage = allocate(textCapacity, 1)
      while (true) {
        check(
          C.mln_map_get_render_failure(handle, textStorage, textCapacity, textLength, diagnostic),
        )
        val written = readSize(textLength).toLong()
        if (written < textCapacity) break
        textCapacity = written + 1
        textStorage = allocate(textCapacity, 1)
      }
      readBytes(textStorage, readSize(textLength)).decodeToString()
    }

  /**
   * Reads the current state of the map's rendering.
   *
   * See `mln_map_get_render_snapshot` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   */
  public fun getRenderSnapshot(): RenderSnapshot =
    nativeCall(this, binding) {
      val out = sized(w(56, 56, 52), w(8, 8, 4))
      check(C.mln_map_get_render_snapshot(handle, out, diagnostic))
      readRenderSnapshot(out)
    }

  /**
   * Copies the map's state.
   *
   * The copy doesn't wait for pending commands. To read the camera after they apply, use
   * `MapHandle.getCamera()`.
   *
   * See `mln_map_get_snapshot` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_STATE` until `RuntimeHandle.createMap()` completes with `Status.OK`.
   */
  public fun getSnapshot(): MapSnapshot =
    nativeCall(this, binding) {
      val out = sized(w(432, 432, 396), w(8, 8, 4))
      check(C.mln_map_get_snapshot(handle, out, diagnostic))
      readMapSnapshot(out)
    }

  /**
   * Reads an image of the map's style.
   *
   * Completes with no value when the style has no image named `imageId`.
   *
   * See `mln_map_get_style_image` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   */
  public fun getStyleImage(imageId: String): Completion<StyleImageInfo?> =
    nativeSubmit(
      this,
      binding,
      { result ->
        if (CompletionBridge.valueCount(result) == 0uL) null
        else readStyleImageInfo(CompletionBridge.value(result))
      },
    ) {
      check(C.mln_map_get_style_image(handle, view(imageId), completion, diagnostic))
    }

  /**
   * Reads a layer of the map's style.
   *
   * Completes with no value when the style has no layer named `layerId`.
   *
   * See `mln_map_get_style_layer` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   */
  public fun getStyleLayer(layerId: String): Completion<StyleLayerInfo?> =
    nativeSubmit(
      this,
      binding,
      { result ->
        if (CompletionBridge.valueCount(result) == 0uL) null
        else readStyleLayerInfo(CompletionBridge.value(result))
      },
    ) {
      check(C.mln_map_get_style_layer(handle, view(layerId), completion, diagnostic))
    }

  /**
   * Reads a layer of the map's style as a
   * &#91;layer&#93;(https://maplibre.org/maplibre-style-spec/layers/) object.
   *
   * Completes with no value when the style has no layer named `layerId`.
   *
   * See `mln_map_get_style_layer_json` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   */
  public fun getStyleLayerJson(layerId: String): Completion<String?> =
    nativeSubmit(
      this,
      binding,
      { result ->
        if (CompletionBridge.valueCount(result) == 0uL) null
        else readViewString(CompletionBridge.value(result))
      },
    ) {
      check(C.mln_map_get_style_layer_json(handle, view(layerId), completion, diagnostic))
    }

  /**
   * Reads a property of a layer in the map's style.
   *
   * The value can differ in form from the value that was set: a color set as `"#ff0000"` reads back
   * as `"rgba(255,0,0,1)"`.
   *
   * Completes with no value when the layer doesn't set the property.
   *
   * See `mln_map_get_style_layer_property` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.NOT_FOUND` when the style has no layer named `layerId`.
   */
  public fun getStyleLayerProperty(layerId: String, propertyName: String): Completion<String?> =
    nativeSubmit(
      this,
      binding,
      { result ->
        if (CompletionBridge.valueCount(result) == 0uL) null
        else readViewString(CompletionBridge.value(result))
      },
    ) {
      check(
        C.mln_map_get_style_layer_property(
          handle,
          view(layerId),
          view(propertyName),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Reads a &#91;root property&#93;(https://maplibre.org/maplibre-style-spec/root/) of the map's
   * style.
   *
   * The value can differ in form from the value that was set: a color set as `"#ff0000"` reads back
   * as `"rgba(255,0,0,1)"`.
   *
   * Completes with no value when neither the style nor the library sets the property. The library
   * can give a property a value of its own, such as a default `transition`.
   *
   * See `mln_map_get_style_root_property` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT` when `propertyName` isn't a root property, or is `sources` or
   *   `layers`.
   */
  public fun getStyleRootProperty(propertyName: String): Completion<String?> =
    nativeSubmit(
      this,
      binding,
      { result ->
        if (CompletionBridge.valueCount(result) == 0uL) null
        else readViewString(CompletionBridge.value(result))
      },
    ) {
      check(C.mln_map_get_style_root_property(handle, view(propertyName), completion, diagnostic))
    }

  /**
   * Reads a source of the map's style.
   *
   * A tile source with a `url` has an empty attribution until its TileJSON loads, which raises
   * `RuntimeEventType.MAP_SOURCE_CHANGED`.
   *
   * Completes with no value when the style has no source named `sourceId`.
   *
   * See `mln_map_get_style_source` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   */
  public fun getStyleSource(sourceId: String): Completion<StyleSourceInfo?> =
    nativeSubmit(
      this,
      binding,
      { result ->
        if (CompletionBridge.valueCount(result) == 0uL) null
        else readStyleSourceInfo(CompletionBridge.value(result))
      },
    ) {
      check(C.mln_map_get_style_source(handle, view(sourceId), completion, diagnostic))
    }

  /**
   * Reads the default transition of the map's style.
   *
   * See `mln_map_get_style_transition_options` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   */
  public fun getStyleTransitionOptions(): Completion<StyleTransitionOptions> =
    nativeSubmit(
      this,
      binding,
      { result -> readStyleTransitionOptions(CompletionBridge.value(result)) },
    ) {
      check(C.mln_map_get_style_transition_options(handle, completion, diagnostic))
    }

  /**
   * Reads the URL of the map's style.
   *
   * The URL is empty when the style came from `MapHandle.setStyleJson()`.
   *
   * See `mln_map_get_style_url` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   */
  public fun getStyleUrl(): Completion<String> =
    nativeSubmit(this, binding, { result -> readViewString(CompletionBridge.value(result)) }) {
      check(C.mln_map_get_style_url(handle, completion, diagnostic))
    }

  /**
   * Invalidates host-dependent expression functions on `map` so affected style properties, color
   * ramps, and tiled layouts re-evaluate on the next frame.
   *
   * Pass `function_count == 0` (`functionNames` may be null) to invalidate all host-dependent
   * expression functions on `map`. Otherwise, only properties, color ramps, and tiled sources
   * referencing at least one named function are invalidated.
   *
   * See `mln_map_invalidate_expression_functions` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   */
  public fun invalidateExpressionFunctions(
    functionNames: List<String>,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_invalidate_expression_functions(
          handle,
          array(functionNames, 2 * NativeMemory.addressSize, NativeMemory.addressSize) { at, item ->
            putView(at, item)
          },
          functionNames.size.toLong(),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Makes a plugin source ask again for the tiles intersecting `bounds` that the map still needs.
   *
   * See `mln_map_invalidate_source_region` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
   *
   * Errors:
   *
   * - `Status.NOT_FOUND` when the style has no source named `sourceId`.
   * - `Status.INVALID_ARGUMENT` when `bounds` is invalid or the source named `sourceId` is not a
   *   plugin source.
   */
  public fun invalidateSourceRegion(
    sourceId: String,
    bounds: LatLngBounds,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_invalidate_source_region(
          handle,
          view(sourceId),
          writeLatLngBounds(bounds),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Makes a plugin source ask for a tile again when the map needs it.
   *
   * `tileId` uses the source's configured `scheme`.
   *
   * See `mln_map_invalidate_source_tile` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
   *
   * Errors:
   *
   * - `Status.NOT_FOUND` when the style has no source named `sourceId`.
   * - `Status.INVALID_ARGUMENT` when `tileId` is out of range or the source named `sourceId` is not
   *   a plugin source.
   */
  public fun invalidateSourceTile(
    sourceId: String,
    tileId: CanonicalTileId,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_invalidate_source_tile(
          handle,
          view(sourceId),
          writeCanonicalTileId(tileId),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Computes the area that the map would show with `camera`.
   *
   * Camera fields that `camera` doesn't set come from the map's camera. The longitudes can fall
   * outside -180 to 180, so a view across the antimeridian gives one continuous range.
   *
   * See `mln_map_lat_lng_bounds_for_camera` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   */
  public fun latLngBoundsForCamera(camera: CameraOptions): Completion<LatLngBounds> =
    nativeSubmit(this, binding, { result -> readLatLngBounds(CompletionBridge.value(result)) }) {
      check(
        C.mln_map_lat_lng_bounds_for_camera(
          handle,
          writeCameraOptions(camera),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Lists the layers of the map's style, from bottom to top.
   *
   * See `mln_map_list_style_layers` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   */
  public fun listStyleLayers(): Completion<List<StyleLayerInfo>> =
    nativeSubmit(
      this,
      binding,
      { result ->
        readStrided(
          CompletionBridge.valuePointer(result),
          CompletionBridge.valueCount(result),
          CompletionBridge.valueSize(result),
          w(56, 88, 52),
        ) {
          readStyleLayerInfo(it)
        }
      },
    ) {
      check(C.mln_map_list_style_layers(handle, completion, diagnostic))
    }

  /**
   * Lists the sources of the map's style.
   *
   * See `mln_map_list_style_sources` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   */
  public fun listStyleSources(): Completion<List<StyleSourceInfo>> =
    nativeSubmit(
      this,
      binding,
      { result ->
        readStrided(
          CompletionBridge.valuePointer(result),
          CompletionBridge.valueCount(result),
          CompletionBridge.valueSize(result),
          w(192, 232, 176),
        ) {
          readStyleSourceInfo(it)
        }
      },
    ) {
      check(C.mln_map_list_style_sources(handle, completion, diagnostic))
    }

  /**
   * Moves a layer of the map's style below the layer named `beforeLayerId`, or above every layer
   * when `beforeLayerId` is empty.
   *
   * See `mln_map_move_style_layer` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.NOT_FOUND` when the style has no layer named `layerId` or `beforeLayerId`.
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyleUrl()` describes.
   */
  public fun moveStyleLayer(
    layerId: String,
    beforeLayerId: String? = null,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_move_style_layer(
          handle,
          view(layerId),
          view(beforeLayerId),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Creates a projection that converts coordinates as a map does, for one view of it.
   *
   * `view` is the view to convert for, such as a frame result's, or null for the map's current
   * view. A view records only a built-in projection, so while the map draws in a registered
   * projection, the projection converts in that one instead of in `view->projection`. Over terrain,
   * coordinates convert on the ground that the map drew. The projection doesn't follow the map, so
   * create a new one after the map's view or terrain changes.
   *
   * See `mln_map_projection_create` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_STATE` until `RuntimeHandle.createMap()` completes with `Status.OK`.
   */
  public fun projectionCreate(view: MapView? = null): MapProjectionHandle =
    nativeCall(this, binding) {
      val out = allocate(8, w(8, 8, 4))
      check(
        C.mln_map_projection_create(handle, view?.let { writeMapView(it) } ?: 0L, out, diagnostic),
      )
      adopt(out, GeneratedOwnerDisposal::mapProjection) { MapProjectionHandle.wrap(it) }
    }

  /**
   * Finds the features that the map drew in an area of the screen.
   *
   * The query reads the last frame that the map rendered. A feature that several layers draw
   * appears once for each layer. The topmost layer's features come first, and the bottom layer's
   * last.
   *
   * See `mln_map_query_rendered_features` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
   */
  public fun queryRenderedFeatures(
    geometry: RenderedQueryGeometry,
    options: RenderedFeatureQueryOptions? = null,
  ): Completion<List<RenderedFeature>> =
    nativeSubmit(
      this,
      binding,
      { result ->
        readStrided(
          CompletionBridge.valuePointer(result),
          CompletionBridge.valueCount(result),
          CompletionBridge.valueSize(result),
          w(40, 80),
        ) {
          readRenderedFeature(it)
        }
      },
    ) {
      check(
        C.mln_map_query_rendered_features(
          handle,
          writeRenderedQueryGeometry(geometry),
          options?.let { writeRenderedFeatureQueryOptions(it) } ?: 0L,
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Finds the features of the source named `sourceId`.
   *
   * The query covers only the tiles that the source has loaded for the current view. A source loads
   * tiles only while a visible layer uses it.
   *
   * See `mln_map_query_source_features` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
   */
  public fun querySourceFeatures(
    sourceId: String,
    options: SourceFeatureQueryOptions? = null,
  ): Completion<List<SourceFeature>> =
    nativeSubmit(
      this,
      binding,
      { result ->
        readStrided(
          CompletionBridge.valuePointer(result),
          CompletionBridge.valueCount(result),
          CompletionBridge.valueSize(result),
          w(16, 32),
        ) {
          readSourceFeature(it)
        }
      },
    ) {
      check(
        C.mln_map_query_source_features(
          handle,
          view(sourceId),
          options?.let { writeSourceFeatureQueryOptions(it) } ?: 0L,
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Reads the pixels of the last frame that the map rendered.
   *
   * See `mln_map_read_texture` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
   *
   * Errors:
   *
   * - `Status.UNSUPPORTED` when the map's render capabilities lack `RenderCapabilityFlag.READBACK`.
   * - `Status.INVALID_STATE` when the map hasn't rendered a frame since its target attached,
   *   resized, or changed.
   */
  public fun readTexture(): Completion<TextureReadbackResult> =
    nativeSubmit(
      this,
      binding,
      { result -> readTextureReadbackResult(CompletionBridge.value(result)) },
    ) {
      check(C.mln_map_read_texture(handle, completion, diagnostic))
    }

  /**
   * Frees memory that the map's renderer can rebuild, such as caches.
   *
   * See `mln_map_reduce_memory_use` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   *
   * Errors:
   *
   * - `Status.TARGET_LOST` when the map loses its target before the work runs.
   */
  public fun reduceMemoryUse(): Completion<Unit> =
    nativeUnit(this, binding) { check(C.mln_map_reduce_memory_use(handle, completion, diagnostic)) }

  /**
   * Releases the map, detaching any attached render target first.
   *
   * Pending frame demands finish with `RenderResult.TARGET_NOT_READY`. Once the release completes,
   * the library no longer uses your graphics objects.
   *
   * A target driven by `RenderDriverKind.CALLER_GRAPHICS_THREAD` detaches at your next
   * `MapHandle.serviceDriverWork()`, so keep servicing it until the release completes. When the
   * target isn't attached, such as while it attaches or after it fails, the release abandons it as
   * `MapHandle.abandonTarget()` does.
   *
   * See `mln_map_release` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_STATE` while you hold one of the map's acquired frames. Release or discard
   *   them first.
   */
  public override fun release(): Completion<Unit> =
    nativeRetire(this, binding) { check(C.mln_map_release(handle, completion, diagnostic)) }

  /**
   * Lets go of the map's surface or textures, and keeps the rest of the attached renderer.
   *
   * Use it when the platform takes a surface away, such as when your app goes to the background.
   * Release every acquired frame first. Frame demands that are still pending, and later ones until
   * you give the map a new target, finish with `RenderResult.TARGET_NOT_READY`. Once the release of
   * a window or surface completes, you can destroy it. An Android or OpenHarmony window can go away
   * sooner, as `AndroidWindowTarget` and `OhosWindowTarget` say.
   *
   * For a borrowed ring, the release completes with an `GpuSync` of
   * `RenderCapabilities.producerSyncKind`, or `GpuSyncKind.CPU_COMPLETE` when the map has no
   * textures since an earlier release. Wait for it before you reuse or destroy the textures, as you
   * wait for an acquired frame's producer sync: for `GpuSyncKind.QUEUE_ORDER`, destroy them once
   * work that you submit to the queue after the completion has finished. The map's GPU work on the
   * textures, and its waits for the consumer syncs that you released its frames with, end there, so
   * keep those syncs until then too. The map keeps nothing of the released textures: a texture that
   * a later target gives it again is a new one, even one that you discarded a frame of. For another
   * target, the completion has no value.
   *
   * See `mln_map_release_target` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   *
   * Errors:
   *
   * - `Status.UNSUPPORTED` when the map renders offscreen.
   * - `Status.INVALID_STATE` when the map has no attached target.
   * - `Status.TARGET_LOST` when the map loses its target before the release runs.
   * - `Status.NATIVE_ERROR` when the map can't submit its work on a borrowed ring's textures. It
   *   keeps them then.
   */
  public fun releaseTarget(): Completion<GpuSync?> =
    nativeSubmit(
      this,
      binding,
      { result ->
        if (CompletionBridge.valueCount(result) == 0uL) null
        else readGpuSync(CompletionBridge.value(result))
      },
    ) {
      check(C.mln_map_release_target(handle, completion, diagnostic))
    }

  /**
   * Removes the feature state that `selector` selects.
   *
   * See `mln_map_remove_feature_state` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   */
  public fun removeFeatureState(selector: FeatureStateSelector): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_remove_feature_state(
          handle,
          writeFeatureStateSelector(selector),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Removes an image from the map's style.
   *
   * See `mln_map_remove_style_image` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.NOT_FOUND` when the style has no image named `imageId`.
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyleUrl()` describes.
   */
  public fun removeStyleImage(imageId: String): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(C.mln_map_remove_style_image(handle, view(imageId), completion, diagnostic))
    }

  /**
   * Removes a layer from the map's style.
   *
   * See `mln_map_remove_style_layer` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.NOT_FOUND` when the style has no layer named `layerId`.
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyleUrl()` describes.
   */
  public fun removeStyleLayer(layerId: String): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(C.mln_map_remove_style_layer(handle, view(layerId), completion, diagnostic))
    }

  /**
   * Removes a source from the map's style.
   *
   * See `mln_map_remove_style_source` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.NOT_FOUND` when the style has no source named `sourceId`.
   * - `Status.INVALID_STATE` when a layer still uses the source, or while the style isn't loaded,
   *   as `MapHandle.setStyleUrl()` describes.
   */
  public fun removeStyleSource(sourceId: String): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(C.mln_map_remove_style_source(handle, view(sourceId), completion, diagnostic))
    }

  /**
   * Ends the map's pending frame demands and waits for its earlier render work.
   *
   * Frame demands that haven't started, including those that wait for a map update, finish with
   * `RenderResult.NO_UPDATE`.
   *
   * See `mln_map_render_barrier` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   *
   * Errors:
   *
   * - `Status.TARGET_LOST` when the map loses its target before the barrier runs.
   */
  public fun renderBarrier(): Completion<Unit> =
    nativeUnit(this, binding) { check(C.mln_map_render_barrier(handle, completion, diagnostic)) }

  /**
   * Renders a new frame of a continuous map, even when nothing changed.
   *
   * See `mln_map_request_repaint` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   */
  public fun requestRepaint(): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(C.mln_map_request_repaint(handle, completion, diagnostic))
    }

  /**
   * Renders a still image of a static or tile map.
   *
   * The map draws the image to its attached target once every resource that the image needs has
   * loaded. While the image waits, the map holds a demand of its own for it, whose frame result
   * carries `FRAME_DEMAND_TOKEN_STILL_IMAGE`:
   *
   * - It waits for the map to load what the image needs, and while every texture of a borrowed ring
   *   holds a frame.
   * - It finishes with the image's frame, and the image completes once that frame's result is
   *   queued. Frames of your own demands complete no image.
   * - Your demands never replace it, nor it them.
   * - `MapHandle.renderBarrier()` ends it with `RenderResult.NO_UPDATE`, and a detach or
   *   `MapHandle.releaseTarget()` ends it with `RenderResult.TARGET_NOT_READY`. The image gets a
   *   new demand once the barrier runs, the map has a target again, or the next target attaches.
   * - An image that fails ends its demand with `RenderResult.NO_UPDATE`.
   *
   * See `mln_map_request_still_image` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   *
   * Errors:
   *
   * - `Status.CANCELLED` when the map is released before the image is done.
   * - `Status.NATIVE_ERROR` when the style or a resource that the image needs fails to load, or
   *   rendering the image fails on the GPU.
   */
  public fun requestStillImage(): Completion<Unit> =
    nativeUnit(this, binding) {
      check(C.mln_map_request_still_image(handle, completion, diagnostic))
    }

  /**
   * Sets the map's size and scale factor, and resizes any attached render target.
   *
   * The map keeps its loaded tiles, and draws its next frame at the new size and scale factor. When
   * a target is attached, you can call this once `MapHandle.attachTarget()` returns; while the
   * attach runs, the resize waits for it to complete. An exported ring gets textures of the new
   * size, while already-acquired frames keep their textures until you release or discard them.
   *
   * See `mln_map_resize` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   *
   * Errors:
   *
   * - `Status.UNSUPPORTED` when the attached target is a borrowed ring. Give it new textures of the
   *   new size with `MapHandle.setTarget()` instead.
   * - `Status.INVALID_STATE` when the map's attached target is detaching or failed.
   * - `Status.TARGET_LOST` when the attached target is lost before the resize applies.
   */
  public fun resize(extent: LogicalExtent): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(C.mln_map_resize(handle, writeLogicalExtent(extent), completion, diagnostic))
    }

  /**
   * Runs the map's ready graphics work on your graphics thread.
   *
   * Use it with `RenderDriverKind.CALLER_GRAPHICS_THREAD`, and call it from the same thread every
   * time. Call it each time `RenderAttachOptions.driverWorkWake` is called, even while you demand
   * no frames, until a detach, release, or disposal finishes. It returns once no work is ready.
   *
   * It accepts a released or disposed map until its target teardown finishes.
   *
   * See `mln_map_service_driver_work` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   *
   * Errors:
   *
   * - `Status.BUSY` when called while a service of the map already runs on this thread, from a
   *   callback that the service runs.
   */
  public fun serviceDriverWork(): Unit =
    nativeCall(this, binding) { check(C.mln_map_service_driver_work(handle, diagnostic)) }

  /**
   * Limits the camera's center to an area, and its zoom and pitch to ranges.
   *
   * Limits that `options` doesn't set keep their current values. When the camera is outside the new
   * limits, it moves inside them.
   *
   * See `mln_map_set_bounds` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT`, changing nothing, when the minimum zoom would be above the maximum
   *   zoom, the minimum pitch above the maximum pitch, or the maximum zoom below the lowest zoom
   *   the map can show at its size.
   */
  public fun setBounds(options: BoundOptions): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(C.mln_map_set_bounds(handle, writeBoundOptions(options), completion, diagnostic))
    }

  /**
   * Selects the events that the map reports.
   *
   * See `mln_map_set_event_mask` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   */
  public fun setEventMask(mask: RuntimeEventFlag): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(C.mln_map_set_event_mask(handle, mask.rawValue.toLong(), completion, diagnostic))
    }

  /**
   * Merges `state` into the state of a feature.
   *
   * `state` is a JSON object. Its keys replace the same keys in the feature's state, and the other
   * keys stay.
   *
   * The map keeps the state until it is removed, its source leaves the style, or a style loads.
   * `MapHandle.removeStyleSource()` removes the state of the source's features, and a style that
   * loads removes the state of every source, so a later source with the same ID starts with no
   * state. To set state for a new style's sources, wait until `MapHandle.setStyleUrl()` or
   * `MapHandle.setStyleJson()` completes. The style load removes state set before then.
   *
   * See `mln_map_set_feature_state` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   */
  public fun setFeatureState(
    selector: FeatureStateSelector,
    state: String,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_set_feature_state(
          handle,
          writeFeatureStateSelector(selector),
          view(state),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Paces the map's frames to the display.
   *
   * At the first display refresh after the map has something new to draw (or immediately when an
   * update lands just after an active follow-up refresh), the library demands a frame without flags
   * and with `FRAME_DEMAND_TOKEN_PACED`, unless you demanded one first. Each call replaces the
   * map's pacing, and a null `options` stops it. You can call it once `MapHandle.attachTarget()`
   * returns.
   *
   * On iOS, macOS, and tvOS, the library uses a `CADisplayLink` on a thread of its own. With
   * `FramePacingOptions.view`, call it on the main thread. The library asks the system for the
   * frame rate limit's refresh rate. On iPhone, a rate above 60 needs
   * `CADisableMinimumFrameDurationOnPhone` in the app's `Info.plist`.
   *
   * On Android, the library uses `AChoreographer` on a thread of its own, from any thread.
   * `AChoreographer` can stop while the phone's display is off, even while a Surface on another
   * display, such as an Android Auto projection, still shows the map. The library then keeps
   * demanding frames from a timer on that thread, within the frame rate limit, until vsyncs arrive
   * again.
   *
   * On OpenHarmony, the library uses `OH_NativeVSync`, from any thread.
   *
   * See `mln_map_set_frame_pacing` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT` when `options` sets `maximum_frames_per_second` to 0, or sets
   *   `view` to null.
   * - `Status.UNSUPPORTED` on the other platforms, such as visionOS, Linux, and Windows, where the
   *   library has no source of display refreshes, on macOS before 14, and when `options` sets
   *   `view` on a platform other than macOS, iOS, and tvOS.
   * - `Status.TARGET_LOST` or `Status.NATIVE_ERROR`, as `RenderSnapshot.failureStatus` reports,
   *   when rendering has failed.
   * - `Status.INVALID_STATE` when the map has no attached target, when you attached it with a
   *   redraw wake, or detached or abandoned it, and when `options` sets `view` off the main thread
   *   or, on iOS and tvOS, to a view in no window.
   * - `Status.NATIVE_ERROR` on iOS, macOS, and tvOS when the system has no display to follow, and
   *   on Android and OpenHarmony when the system can't report the display's refreshes to the
   *   process.
   */
  public fun setFramePacing(options: FramePacingOptions? = null): Unit =
    nativeCall(this, binding) {
      check(
        C.mln_map_set_frame_pacing(
          handle,
          options?.let { writeFramePacingOptions(it) } ?: 0L,
          diagnostic,
        ),
      )
    }

  /**
   * Places the camera at a position and orientation in space.
   *
   * The map adjusts them to a camera that it can show. It stops running camera animations first,
   * and their end handlers report `CameraTransitionOutcome.CANCELLED`.
   *
   * See `mln_map_set_free_camera_options` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   */
  public fun setFreeCameraOptions(options: FreeCameraOptions): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_set_free_camera_options(
          handle,
          writeFreeCameraOptions(options),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Replaces the data of a GeoJSON source.
   *
   * `data` is a GeoJSON feature collection, feature, or geometry. The library prepares it for the
   * source with the source's options, off the threads that the caller and the runtime use, and the
   * command completes once the source holds it. Later commands don't wait for it. While the source
   * is still preparing earlier data, only the newest data waits to follow it.
   *
   * With synchronous tiling on, as `MapHandle.setGeoJsonSourceSynchronousTiling()` describes, the
   * command prepares `data` before later commands run, so the data shows in the next frame.
   *
   * See `mln_map_set_geo_json_source_data` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.NOT_FOUND` when the style has no source named `sourceId`.
   * - `Status.INVALID_ARGUMENT` when the source named `sourceId` isn't a GeoJSON source, when
   *   `data` isn't valid GeoJSON, or when the source clusters and `data` isn't a feature collection
   *   of points. The source keeps its data.
   * - `Status.CANCELLED` when newer data for the source replaces `data` while it waits, or when the
   *   source's URL, its removal, a style load, or the map's release replaces the source's data
   *   before `data` is ready.
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyleUrl()` describes.
   */
  public fun setGeoJsonSourceData(sourceId: String, data: String): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_set_geo_json_source_data(
          handle,
          view(sourceId),
          view(data),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Sets whether a GeoJSON source builds its tiles while the map renders.
   *
   * Building tiles while the map renders, instead of in the background, makes new data show in the
   * next frame. The setting replaces the `synchronousUpdate` member of the source's JSON, which
   * defaults to false.
   *
   * See `mln_map_set_geo_json_source_synchronous_tiling` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.NOT_FOUND` when the style has no source named `sourceId`.
   * - `Status.INVALID_ARGUMENT` when the source named `sourceId` isn't a GeoJSON source.
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyleUrl()` describes.
   */
  public fun setGeoJsonSourceSynchronousTiling(
    sourceId: String,
    enabled: Boolean,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_set_geo_json_source_synchronous_tiling(
          handle,
          view(sourceId),
          enabled,
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Makes a GeoJSON source load its data from `url`.
   *
   * See `mln_map_set_geo_json_source_url` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.NOT_FOUND` when the style has no source named `sourceId`.
   * - `Status.INVALID_ARGUMENT` when the source named `sourceId` isn't a GeoJSON source.
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyleUrl()` describes.
   */
  public fun setGeoJsonSourceUrl(sourceId: String, url: String): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_set_geo_json_source_url(
          handle,
          view(sourceId),
          view(url),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Sets a value that the style's `global-state`
   * &#91;expressions&#93;(https://maplibre.org/maplibre-style-spec/expressions/) read.
   *
   * See `mln_map_set_global_state_property` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyleUrl()` describes.
   */
  public fun setGlobalStateProperty(
    propertyName: String,
    value: String,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_set_global_state_property(
          handle,
          view(propertyName),
          view(value),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Moves the image of an image source.
   *
   * `coordinates` are the image's four corners, clockwise from the top left.
   *
   * See `mln_map_set_image_source_coordinates` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.NOT_FOUND` when the style has no source named `sourceId`.
   * - `Status.INVALID_ARGUMENT` when the source named `sourceId` isn't an image source.
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyleUrl()` describes.
   */
  public fun setImageSourceCoordinates(
    sourceId: String,
    coordinates: List<LatLng>,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_set_image_source_coordinates(
          handle,
          view(sourceId),
          array(coordinates, 16, w(8, 8, 4)) { at, item -> putLatLng(at, item) },
          coordinates.size.toLong(),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Replaces the image of an image source.
   *
   * See `mln_map_set_image_source_image` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.NOT_FOUND` when the style has no source named `sourceId`.
   * - `Status.INVALID_ARGUMENT` when the source named `sourceId` isn't an image source.
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyleUrl()` describes.
   */
  public fun setImageSourceImage(
    sourceId: String,
    image: PremultipliedRgba8Image,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_set_image_source_image(
          handle,
          view(sourceId),
          writePremultipliedRgba8Image(image),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Makes an image source load its image from `url`.
   *
   * See `mln_map_set_image_source_url` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.NOT_FOUND` when the style has no source named `sourceId`.
   * - `Status.INVALID_ARGUMENT` when the source named `sourceId` isn't an image source.
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyleUrl()` describes.
   */
  public fun setImageSourceUrl(sourceId: String, url: String): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_set_image_source_url(handle, view(sourceId), view(url), completion, diagnostic),
      )
    }

  /**
   * Sets whether the map draws in perspective or axonometric projection, and how much it skews the
   * view.
   *
   * Settings that `options` doesn't set keep their current values.
   *
   * See `mln_map_set_projection_mode` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   */
  public fun setProjectionMode(options: ProjectionModeOptions): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_set_projection_mode(
          handle,
          writeProjectionModeOptions(options),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Adds an image to the map's style, or replaces the image named `imageId`.
   *
   * See `mln_map_set_style_image` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyleUrl()` describes.
   */
  public fun setStyleImage(
    imageId: String,
    image: PremultipliedRgba8Image,
    options: StyleImageOptions? = null,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_set_style_image(
          handle,
          view(imageId),
          writePremultipliedRgba8Image(image),
          options?.let { writeStyleImageOptions(it) } ?: 0L,
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Loads the map's style from `json`.
   *
   * The command completes once the style has parsed, and the map's style is then loaded, as
   * `MapHandle.setStyleUrl()` describes. The style's sources, sprites, and glyphs load in the
   * background.
   *
   * See `mln_map_set_style_json` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT` when `json` isn't a valid style. The map keeps its current style.
   */
  public fun setStyleJson(json: String): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(C.mln_map_set_style_json(handle, view(json), completion, diagnostic))
    }

  /**
   * Sets a property of a layer in the map's style.
   *
   * `propertyName` is one of the layer's layout or paint
   * &#91;properties&#93;(https://maplibre.org/maplibre-style-spec/layers/), `filter`, `minzoom`,
   * `maxzoom`, `source`, or `source-layer`, or an extension's member, named `<namespace>:<name>`. A
   * null `value` resets any of these but `source` and `source-layer` to its default.
   *
   * See `mln_map_set_style_layer_property` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.NOT_FOUND` when the style has no layer named `layerId`.
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyleUrl()` describes.
   */
  public fun setStyleLayerProperty(
    layerId: String,
    propertyName: String,
    value: String,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_set_style_layer_property(
          handle,
          view(layerId),
          view(propertyName),
          view(value),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Sets a &#91;root property&#93;(https://maplibre.org/maplibre-style-spec/root/) of the map's
   * style, such as `light`, `sky`, `projection`, or `terrain`, without reloading the style.
   *
   * `propertyName` is a root property other than `sources` and `layers`, which the source and layer
   * calls change, or an extension's member, named `<namespace>:<name>`. A null `value` resets the
   * property to its default, as if the style didn't set it.
   *
   * See `mln_map_set_style_root_property` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT` when `propertyName` isn't a root property, is `sources` or
   *   `layers`, or when `value` isn't a valid value for it.
   * - `Status.UNSUPPORTED` when the library can't change the property while the style is loaded.
   *   Load a style that sets it instead.
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyleUrl()` describes.
   */
  public fun setStyleRootProperty(
    propertyName: String,
    value: String,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_set_style_root_property(
          handle,
          view(propertyName),
          view(value),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Sets whether a source is volatile.
   *
   * The map doesn't store the tiles of a volatile source in the persistent cache.
   *
   * See `mln_map_set_style_source_volatile` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.NOT_FOUND` when the style has no source named `sourceId`.
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyleUrl()` describes.
   */
  public fun setStyleSourceVolatile(
    sourceId: String,
    isVolatile: Boolean,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_set_style_source_volatile(
          handle,
          view(sourceId),
          isVolatile,
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Sets the default transition of the map's style.
   *
   * See `mln_map_set_style_transition_options` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyleUrl()` describes.
   */
  public fun setStyleTransitionOptions(
    options: StyleTransitionOptions,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_set_style_transition_options(
          handle,
          writeStyleTransitionOptions(options),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Loads the map's style from `url`.
   *
   * The command completes once the style document has loaded and parsed. The style's sources,
   * sprites, and glyphs then load in the background.
   *
   * The map's style is loaded from the time a style document parses until the next call to this
   * function. While the style isn't loaded, the commands that change it complete with
   * `Status.INVALID_STATE`. To change a new map's style without a style document, first load an
   * empty style, such as `{"version":8,"sources":{},"layers":[]}`.
   *
   * See `mln_map_set_style_url` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   *
   * Errors:
   *
   * - `Status.NATIVE_ERROR` when the style document fails to load or isn't a valid style.
   * - `Status.CANCELLED` when the map is released, or this function or `MapHandle.setStyleJson()`
   *   loads another style, before the style document parses.
   */
  public fun setStyleUrl(url: String): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(C.mln_map_set_style_url(handle, view(url), completion, diagnostic))
    }

  /**
   * Replaces the window, surface, or ring that `map` renders to, and resizes the map to it.
   *
   * Use it to give the map a target again after `MapHandle.releaseTarget()`, to move it to another
   * window or surface, or to give a ring new textures, such as of a new size. The map renders to
   * `target` with the device that it attached with. Once the replacement completes, the map no
   * longer uses the old target. A borrowed ring takes only a ring of the kind it attached with,
   * with as many textures, with depth textures only when it attached with them, and with the same
   * formats, final layouts, and owner. An exported ring takes only an exported ring of the kind it
   * attached with, with as many textures, and allocates new ones of `target`'s size. Release every
   * acquired frame of a ring first. For a borrowed ring, the replacement completes with an
   * `GpuSync`: wait for it before you reuse or destroy the textures that the new ring doesn't have,
   * as `MapHandle.releaseTarget()` says. When it lets go of no textures, such as after a release,
   * the sync is `GpuSyncKind.CPU_COMPLETE`. For another target, the completion has no value.
   *
   * See `mln_map_set_target` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT` when a ring gets more or fewer textures than it attached with, a
   *   borrowed ring gets depth textures but not one for each texture, or an exported ring gets
   *   export kinds without its own.
   * - `Status.INVALID_STATE` when the map has no attached target, or a window is minimized or has
   *   no client area.
   * - `Status.UNSUPPORTED` when the map renders offscreen, when `target` is offscreen, when a map
   *   that presents gets a ring, a borrowed ring gets anything else, or an exported ring gets
   *   anything else, or when no backend of this build renders to the target's kind.
   * - `Status.INVALID_STATE` when a window was minimized or had no client area when the replacement
   *   ran.
   * - `Status.UNSUPPORTED` when the map's device can't render to `target`, the new target needs a
   *   different color format or pre-rotation support than the old one, or a borrowed ring's new
   *   textures differ from the old ones in their formats, final layouts, or owner, or in having
   *   depth textures. Detach and attach a new target instead.
   * - `Status.NATIVE_ERROR` when the library can't render to the new target.
   */
  public fun setTarget(target: RenderTarget): Completion<GpuSync?> =
    nativeSubmit(
      this,
      binding,
      { result ->
        if (CompletionBridge.valueCount(result) == 0uL) null
        else readGpuSync(CompletionBridge.value(result))
      },
    ) {
      check(C.mln_map_set_target(handle, writeRenderTarget(target), completion, diagnostic))
    }

  /**
   * Sets how the map chooses which tiles to load, and at what detail.
   *
   * Settings that `options` doesn't set keep their current values.
   *
   * See `mln_map_set_tile_options` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   */
  public fun setTileOptions(options: MapTileOptions): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_set_tile_options(handle, writeMapTileOptions(options), completion, diagnostic),
      )
    }

  /**
   * Sets how the map orients and constrains its view.
   *
   * Settings that `options` doesn't set keep their current values.
   *
   * See `mln_map_set_viewport_options` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   */
  public fun setViewportOptions(options: MapViewportOptions): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_set_viewport_options(
          handle,
          writeMapViewportOptions(options),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Moves the camera, at once or with an animation.
   *
   * Camera fields that `update` doesn't set keep their values, and the update stops any running
   * animation of the fields it sets. The function finishes when the map applies the update, before
   * an animation ends. To learn when an animation ends, set an `CameraTransitionHandler` in its
   * animation options.
   *
   * See `mln_map_update_camera` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   */
  public fun updateCamera(update: CameraUpdate): Completion<CommandCompletion> =
    nativeCommand(this, binding, bindingCallbacks) {
      check(C.mln_map_update_camera(handle, writeCameraUpdate(update), completion, diagnostic))
    }

  /**
   * This handle's commands without their completions. A discarding call returns once native accepts
   * the command, and native logs a command that fails as a warning.
   */
  public val discarding: MapDiscarding
    get() = MapDiscarding.wrap(this)

  override fun toString(): String =
    "MapHandle(id=0x${binding.handle.toString(16)}, closed=$isClosed)"

  internal companion object {
    /** Creates the owner of `handle`. */
    @JvmSynthetic
    internal fun wrap(
      handle: Long,
      parent: RuntimeHandle,
      ready: Completion<Unit> = Completion.completed(Unit),
    ): MapHandle = MapHandle(handle, parent, ready)
  }
}

/** The commands of a [MapHandle] that drop their completions. */
public class MapDiscarding private constructor(@get:JvmSynthetic internal val owner: MapHandle) {
  @get:JvmSynthetic
  internal val binding
    get() = owner.binding

  @get:JvmSynthetic
  internal val bindingCallbacks
    get() = owner.bindingCallbacks

  /** [MapHandle.addGeoJsonSource] without its completion. */
  public fun addGeoJsonSource(
    sourceId: String,
    options: GeoJsonSourceOptions? = null,
    attribution: String? = null,
  ): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_add_geo_json_source(
          handle,
          view(sourceId),
          options?.let { writeGeoJsonSourceOptions(it) } ?: 0L,
          view(attribution),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.addImageSourceImage] without its completion. */
  public fun addImageSourceImage(
    sourceId: String,
    coordinates: List<LatLng>,
    image: PremultipliedRgba8Image,
  ): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_add_image_source_image(
          handle,
          view(sourceId),
          array(coordinates, 16, w(8, 8, 4)) { at, item -> putLatLng(at, item) },
          coordinates.size.toLong(),
          writePremultipliedRgba8Image(image),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.addStyleLayerJson] without its completion. */
  public fun addStyleLayerJson(layerJson: String, beforeLayerId: String? = null): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_add_style_layer_json(
          handle,
          view(layerJson),
          view(beforeLayerId),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.addStyleSourceJson] without its completion. */
  public fun addStyleSourceJson(sourceId: String, sourceJson: String): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_add_style_source_json(
          handle,
          view(sourceId),
          view(sourceJson),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.applyCameraDelta] without its completion. */
  public fun applyCameraDelta(delta: CameraDelta): Unit =
    nativeDiscard(owner, binding, bindingCallbacks) {
      check(C.mln_map_apply_camera_delta(handle, writeCameraDelta(delta), completion, diagnostic))
    }

  /** [MapHandle.beginCommandGroup] without its completion. */
  public fun beginCommandGroup(): Unit =
    nativeDiscard(owner, binding) {
      check(C.mln_map_begin_command_group(handle, completion, diagnostic))
    }

  /** [MapHandle.cancelCameraTransitions] without its completion. */
  public fun cancelCameraTransitions(): Unit =
    nativeDiscard(owner, binding) {
      check(C.mln_map_cancel_camera_transitions(handle, completion, diagnostic))
    }

  /** [MapHandle.cancelCameraTransitionsWithId] without its completion. */
  @JvmName("cancelCameraTransitionsWithId")
  public fun cancelCameraTransitionsWithId(transitionId: ULong): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_cancel_camera_transitions_with_id(
          handle,
          transitionId.toLong(),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.clearSourceTiles] without its completion. */
  public fun clearSourceTiles(sourceId: String): Unit =
    nativeDiscard(owner, binding) {
      check(C.mln_map_clear_source_tiles(handle, view(sourceId), completion, diagnostic))
    }

  /** [MapHandle.dumpDebugLogs] without its completion. */
  public fun dumpDebugLogs(): Unit =
    nativeDiscard(owner, binding) {
      check(C.mln_map_dump_debug_logs(handle, completion, diagnostic))
    }

  /** [MapHandle.endCommandGroup] without its completion. */
  public fun endCommandGroup(): Unit =
    nativeDiscard(owner, binding) {
      check(C.mln_map_end_command_group(handle, completion, diagnostic))
    }

  /** [MapHandle.fitCameraToGeometry] without its completion. */
  public fun fitCameraToGeometry(geometry: String, update: CameraFitUpdate): Unit =
    nativeDiscard(owner, binding, bindingCallbacks) {
      check(
        C.mln_map_fit_camera_to_geometry(
          handle,
          view(geometry),
          writeCameraFitUpdate(update),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.fitCameraToLatLngBounds] without its completion. */
  public fun fitCameraToLatLngBounds(bounds: LatLngBounds, update: CameraFitUpdate): Unit =
    nativeDiscard(owner, binding, bindingCallbacks) {
      check(
        C.mln_map_fit_camera_to_lat_lng_bounds(
          handle,
          writeLatLngBounds(bounds),
          writeCameraFitUpdate(update),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.fitCameraToLatLngs] without its completion. */
  public fun fitCameraToLatLngs(coordinates: List<LatLng>, update: CameraFitUpdate): Unit =
    nativeDiscard(owner, binding, bindingCallbacks) {
      check(
        C.mln_map_fit_camera_to_lat_lngs(
          handle,
          array(coordinates, 16, w(8, 8, 4)) { at, item -> putLatLng(at, item) },
          coordinates.size.toLong(),
          writeCameraFitUpdate(update),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.invalidateExpressionFunctions] without its completion. */
  public fun invalidateExpressionFunctions(functionNames: List<String>): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_invalidate_expression_functions(
          handle,
          array(functionNames, 2 * NativeMemory.addressSize, NativeMemory.addressSize) { at, item ->
            putView(at, item)
          },
          functionNames.size.toLong(),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.invalidateSourceRegion] without its completion. */
  public fun invalidateSourceRegion(sourceId: String, bounds: LatLngBounds): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_invalidate_source_region(
          handle,
          view(sourceId),
          writeLatLngBounds(bounds),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.invalidateSourceTile] without its completion. */
  public fun invalidateSourceTile(sourceId: String, tileId: CanonicalTileId): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_invalidate_source_tile(
          handle,
          view(sourceId),
          writeCanonicalTileId(tileId),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.moveStyleLayer] without its completion. */
  public fun moveStyleLayer(layerId: String, beforeLayerId: String? = null): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_move_style_layer(
          handle,
          view(layerId),
          view(beforeLayerId),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.removeFeatureState] without its completion. */
  public fun removeFeatureState(selector: FeatureStateSelector): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_remove_feature_state(
          handle,
          writeFeatureStateSelector(selector),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.removeStyleImage] without its completion. */
  public fun removeStyleImage(imageId: String): Unit =
    nativeDiscard(owner, binding) {
      check(C.mln_map_remove_style_image(handle, view(imageId), completion, diagnostic))
    }

  /** [MapHandle.removeStyleLayer] without its completion. */
  public fun removeStyleLayer(layerId: String): Unit =
    nativeDiscard(owner, binding) {
      check(C.mln_map_remove_style_layer(handle, view(layerId), completion, diagnostic))
    }

  /** [MapHandle.removeStyleSource] without its completion. */
  public fun removeStyleSource(sourceId: String): Unit =
    nativeDiscard(owner, binding) {
      check(C.mln_map_remove_style_source(handle, view(sourceId), completion, diagnostic))
    }

  /** [MapHandle.requestRepaint] without its completion. */
  public fun requestRepaint(): Unit =
    nativeDiscard(owner, binding) {
      check(C.mln_map_request_repaint(handle, completion, diagnostic))
    }

  /** [MapHandle.resize] without its completion. */
  public fun resize(extent: LogicalExtent): Unit =
    nativeDiscard(owner, binding) {
      check(C.mln_map_resize(handle, writeLogicalExtent(extent), completion, diagnostic))
    }

  /** [MapHandle.setBounds] without its completion. */
  public fun setBounds(options: BoundOptions): Unit =
    nativeDiscard(owner, binding) {
      check(C.mln_map_set_bounds(handle, writeBoundOptions(options), completion, diagnostic))
    }

  /** [MapHandle.setEventMask] without its completion. */
  public fun setEventMask(mask: RuntimeEventFlag): Unit =
    nativeDiscard(owner, binding) {
      check(C.mln_map_set_event_mask(handle, mask.rawValue.toLong(), completion, diagnostic))
    }

  /** [MapHandle.setFeatureState] without its completion. */
  public fun setFeatureState(selector: FeatureStateSelector, state: String): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_set_feature_state(
          handle,
          writeFeatureStateSelector(selector),
          view(state),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.setFreeCameraOptions] without its completion. */
  public fun setFreeCameraOptions(options: FreeCameraOptions): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_set_free_camera_options(
          handle,
          writeFreeCameraOptions(options),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.setGeoJsonSourceData] without its completion. */
  public fun setGeoJsonSourceData(sourceId: String, data: String): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_set_geo_json_source_data(
          handle,
          view(sourceId),
          view(data),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.setGeoJsonSourceSynchronousTiling] without its completion. */
  public fun setGeoJsonSourceSynchronousTiling(sourceId: String, enabled: Boolean): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_set_geo_json_source_synchronous_tiling(
          handle,
          view(sourceId),
          enabled,
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.setGeoJsonSourceUrl] without its completion. */
  public fun setGeoJsonSourceUrl(sourceId: String, url: String): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_set_geo_json_source_url(
          handle,
          view(sourceId),
          view(url),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.setGlobalStateProperty] without its completion. */
  public fun setGlobalStateProperty(propertyName: String, value: String): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_set_global_state_property(
          handle,
          view(propertyName),
          view(value),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.setImageSourceCoordinates] without its completion. */
  public fun setImageSourceCoordinates(sourceId: String, coordinates: List<LatLng>): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_set_image_source_coordinates(
          handle,
          view(sourceId),
          array(coordinates, 16, w(8, 8, 4)) { at, item -> putLatLng(at, item) },
          coordinates.size.toLong(),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.setImageSourceImage] without its completion. */
  public fun setImageSourceImage(sourceId: String, image: PremultipliedRgba8Image): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_set_image_source_image(
          handle,
          view(sourceId),
          writePremultipliedRgba8Image(image),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.setImageSourceUrl] without its completion. */
  public fun setImageSourceUrl(sourceId: String, url: String): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_set_image_source_url(handle, view(sourceId), view(url), completion, diagnostic),
      )
    }

  /** [MapHandle.setProjectionMode] without its completion. */
  public fun setProjectionMode(options: ProjectionModeOptions): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_set_projection_mode(
          handle,
          writeProjectionModeOptions(options),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.setStyleImage] without its completion. */
  public fun setStyleImage(
    imageId: String,
    image: PremultipliedRgba8Image,
    options: StyleImageOptions? = null,
  ): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_set_style_image(
          handle,
          view(imageId),
          writePremultipliedRgba8Image(image),
          options?.let { writeStyleImageOptions(it) } ?: 0L,
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.setStyleJson] without its completion. */
  public fun setStyleJson(json: String): Unit =
    nativeDiscard(owner, binding) {
      check(C.mln_map_set_style_json(handle, view(json), completion, diagnostic))
    }

  /** [MapHandle.setStyleLayerProperty] without its completion. */
  public fun setStyleLayerProperty(layerId: String, propertyName: String, value: String): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_set_style_layer_property(
          handle,
          view(layerId),
          view(propertyName),
          view(value),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.setStyleRootProperty] without its completion. */
  public fun setStyleRootProperty(propertyName: String, value: String): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_set_style_root_property(
          handle,
          view(propertyName),
          view(value),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.setStyleSourceVolatile] without its completion. */
  public fun setStyleSourceVolatile(sourceId: String, isVolatile: Boolean): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_set_style_source_volatile(
          handle,
          view(sourceId),
          isVolatile,
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.setStyleTransitionOptions] without its completion. */
  public fun setStyleTransitionOptions(options: StyleTransitionOptions): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_set_style_transition_options(
          handle,
          writeStyleTransitionOptions(options),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.setStyleUrl] without its completion. */
  public fun setStyleUrl(url: String): Unit =
    nativeDiscard(owner, binding) {
      check(C.mln_map_set_style_url(handle, view(url), completion, diagnostic))
    }

  /** [MapHandle.setTileOptions] without its completion. */
  public fun setTileOptions(options: MapTileOptions): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_set_tile_options(handle, writeMapTileOptions(options), completion, diagnostic),
      )
    }

  /** [MapHandle.setViewportOptions] without its completion. */
  public fun setViewportOptions(options: MapViewportOptions): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_set_viewport_options(
          handle,
          writeMapViewportOptions(options),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.updateCamera] without its completion. */
  public fun updateCamera(update: CameraUpdate): Unit =
    nativeDiscard(owner, binding, bindingCallbacks) {
      check(C.mln_map_update_camera(handle, writeCameraUpdate(update), completion, diagnostic))
    }

  internal companion object {
    /** Creates the discarding view of `owner`. */
    @JvmSynthetic internal fun wrap(owner: MapHandle): MapDiscarding = MapDiscarding(owner)
  }
}
