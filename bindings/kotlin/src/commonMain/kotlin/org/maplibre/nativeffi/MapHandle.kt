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
  internal val binding = ReadHandleState("MapHandle", handle, GeneratedOwnerDisposal::map)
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
   * Retires a handle of any kind.
   *
   * For orderly teardown of a map or runtime, use its release function and wait for its completion.
   * Use disposal from destructors and finalizers and for handles that have no release function.
   *
   * Disposal accepts a handle in any state. It can wait for work already in flight, such as a map's
   * render call on another thread or a GPU device saving its pipeline cache. A runtime finishes its
   * teardown in the background once its maps are released. A map detaches or abandons any attached
   * target, which ends the frames you hold from it, and finishes in the background. Disposing of
   * `null`, or of a handle that was released or disposed of already, does nothing.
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
   * Stops rendering right away, without running pending graphics work.
   *
   * Use it when the target's graphics objects are going away and a detach can't finish first.
   * Pending work completes with `Status.TARGET_LOST`, and pending frame demands finish with
   * `RenderResult.TARGET_NOT_READY`. Once the call returns, the library no longer uses your
   * graphics objects, and you can attach another target to the map.
   *
   * Abandon keeps OpenGL and WebGPU objects until the process exits, and reports how many it kept.
   * Detach the target instead to free them. With `keepGraphics`, abandon makes no graphics call and
   * keeps every graphics object until the process exits, so you can call it after the graphics
   * objects behind the target are gone, such as during your runtime's shutdown.
   *
   * A call from another thread waits for a render call that a library thread is running for the
   * map. A target driven by `RenderDriverKind.CALLER_GRAPHICS_THREAD` that you abandon from another
   * thread keeps its graphics objects, as with `keepGraphics`, because only its graphics thread may
   * free them.
   *
   * See `mln_map_abandon_target` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   */
  public fun abandonTarget(keepGraphics: Boolean): RenderAbandonResult =
    nativeCall(this, binding) {
      val out = sized(16, 4)
      check(C.mln_map_abandon_target(handle, keepGraphics, out, diagnostic))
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
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyle()` describes.
   */
  public fun addStyleLayerJson(
    layerJson: JsonValue,
    beforeLayerId: String? = null,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_add_style_layer_json(
          handle,
          writeJsonValue(layerJson),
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
   * An image source without a `url` shows nothing until `MapHandle.updateImageSource()` gives it an
   * image or a URL, and a GeoJSON source without `data` shows nothing until
   * `MapHandle.setGeoJsonSourceData()` gives it data.
   *
   * See `mln_map_add_style_source_json` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.ALREADY_EXISTS` when the style already has a source named `sourceId`.
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyle()` describes.
   */
  public fun addStyleSourceJson(
    sourceId: String,
    sourceJson: JsonValue,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_add_style_source_json(
          handle,
          view(sourceId),
          writeJsonValue(sourceJson),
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
   * Computes a camera that fits `area` in the map's view.
   *
   * The camera sets the center, zoom, focus, bearing, and pitch, so moving to it shows the view
   * that it fits. Its zoom is the highest that keeps the area in the frame that `fitOptions`
   * describes and on the ground the view draws, under the flat map's horizon and on the side of the
   * globe the camera sees, no higher than their `max_zoom`, and within the map's zoom limits. An
   * area that needs a lower zoom than the limits allow gets the lowest, as does one that no zoom
   * shows whole on the globe, or that reaches past a focal point on the frame's edge. Of bounds on
   * the globe, the zoom keeps the corners and the middles of the edges inside the frame, and the
   * edges bulge past it a little between them.
   *
   * See `mln_map_camera_for_area` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT` when the map's padding and the margin leave the frame empty or the
   *   focal point outside it.
   */
  public fun cameraForArea(
    area: CameraFitArea,
    fitOptions: CameraFitOptions? = null,
  ): Completion<CameraOptions> =
    nativeSubmit(this, binding, { result -> readCameraOptions(CompletionBridge.value(result)) }) {
      check(
        C.mln_map_camera_for_area(
          handle,
          writeCameraFitArea(area),
          fitOptions?.let { writeCameraFitOptions(it) } ?: 0L,
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Stops running camera animations where they are.
   *
   * With a null `transitionId`, it stops every animation. Otherwise it stops the animations whose
   * animation options set that transition ID, and the others keep running. The end handler of each
   * stopped animation reports `CameraTransitionOutcome.CANCELLED`.
   *
   * See `mln_map_cancel_camera_transitions` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   */
  @JvmSynthetic
  public fun cancelCameraTransitions(transitionId: ULong? = null): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_cancel_camera_transitions(
          handle,
          transitionId?.let { allocate(8, w(8, 8, 4)).also { slot -> writeU64(slot, it) } } ?: 0L,
          completion,
          diagnostic,
        ),
      )
    }

  @PublishedApi
  @JvmName("cancelCameraTransitions")
  internal fun cancelCameraTransitionsForJava(
    transitionId: Long? = null,
  ): Completion<CommandCompletion> = cancelCameraTransitions(transitionId?.toULong())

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
   *   or disposed of a frame from every texture of its ring.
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
        drain(batch, { C.mln_handle_dispose(it, 0L) }) { readRenderFrameBatchView(out) }
      else emptyList()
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
   * Moves the camera to fit `area` in the map's view, at once or with an animation.
   *
   * The camera is the one that `MapHandle.cameraForArea()` computes after the commands sent before
   * this one apply. The function finishes when the map applies the change, before an animation
   * ends.
   *
   * See `mln_map_fit_camera` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT` when `MapHandle.cameraForArea()` would. The camera doesn't move.
   */
  public fun fitCamera(
    area: CameraFitArea,
    update: CameraFitUpdate,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding, bindingCallbacks) {
      check(
        C.mln_map_fit_camera(
          handle,
          writeCameraFitArea(area),
          writeCameraFitUpdate(update),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Computes the camera `bearing` (degrees clockwise in (-180, 180&#93;) that aligns geographic
   * `headingDegrees` (degrees clockwise from true North) with the map's up axis at `coordinate` (or
   * the view's camera center when `coordinate` is null) in `view`, or in the map's current view
   * when `view` is null.
   *
   * Pass `0.0` to align true North with map-up (for example, when resetting a compass), or a course
   * heading for heading-up navigation. Reports `has_bearing = false` on non-geographic projections,
   * at either pole, or outside the projection's domain.
   *
   * See `mln_map_get_bearing_for_heading` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_STATE` until `RuntimeHandle.createMap()` completes with `Status.OK`.
   * - `Status.INVALID_ARGUMENT` when `view`, `coordinate`, or `headingDegrees` is invalid.
   */
  public fun getBearingForHeading(
    view: MapView? = null,
    coordinate: LatLng? = null,
    headingDegrees: Double,
  ): ViewBearingResult =
    nativeCall(this, binding) {
      val out = sized(16, w(8, 8, 4))
      check(
        C.mln_map_get_bearing_for_heading(
          handle,
          view?.let { writeMapView(it) } ?: 0L,
          coordinate?.let { writeLatLng(it) } ?: 0L,
          headingDegrees,
          out,
          diagnostic,
        ),
      )
      readViewBearingResult(out)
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
   * Reads the zoom level at which a cluster of a clustered GeoJSON source splits.
   *
   * `clusterId` is the "cluster_id" property of a cluster feature. At the result's zoom level, the
   * cluster splits into two or more clusters or points.
   *
   * A cluster ID can go out of date as `MapHandle.getClusterFeatures()` describes.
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
   * Reads features of a cluster in a clustered GeoJSON source, as a GeoJSON feature collection.
   *
   * `clusterId` is the "cluster_id" property of a cluster feature. `selection` picks the cluster's
   * children or a page of its points.
   *
   * The query reads the source's data from the map's most recent render attempt, so a change to the
   * data shows once the map tries to render again.
   *
   * A cluster ID belongs to one version of the source's data. After the data changes, feature
   * queries can return IDs from the earlier version until the source's tiles reload, and such an ID
   * completes with `Status.NOT_FOUND` or names a different cluster. Query the features again for
   * current IDs.
   *
   * See `mln_map_get_cluster_features` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
   *
   * Errors:
   *
   * - `Status.NOT_FOUND` when the map's most recent render attempt had no source named `sourceId`,
   *   or the source has no cluster `clusterId`.
   * - `Status.INVALID_ARGUMENT` when the source isn't a GeoJSON source with clustering turned on.
   */
  @JvmName("getClusterFeatures")
  public fun getClusterFeatures(
    sourceId: String,
    clusterId: UInt,
    selection: ClusterFeatureSelection,
  ): Completion<String> =
    nativeSubmit(this, binding, { result -> readViewString(CompletionBridge.value(result)) }) {
      check(
        C.mln_map_get_cluster_features(
          handle,
          view(sourceId),
          clusterId.toInt(),
          writeClusterFeatureSelection(selection),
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
   * Reads properties of `coordinate` (or the view's camera center when `coordinate` is null) in
   * `view`, or in the map's current view when `view` is null.
   *
   * Computes only the properties requested in `fields` (`0` reads only `is_geographic`). Over
   * terrain, elevation reads the ground that the map drew when the view shares its coordinate
   * system.
   *
   * See `mln_map_get_location_info` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_STATE` until `RuntimeHandle.createMap()` completes with `Status.OK`.
   * - `Status.INVALID_ARGUMENT` if `view` or `coordinate` is invalid, or if `fields` sets unknown
   *   bits.
   */
  public fun getLocationInfo(
    view: MapView? = null,
    coordinate: LatLng? = null,
    fields: ViewLocationInfoField,
  ): ViewLocationInfo =
    nativeCall(this, binding) {
      val out = sized(w(48, 48, 40), w(8, 8, 4))
      check(
        C.mln_map_get_location_info(
          handle,
          view?.let { writeMapView(it) } ?: 0L,
          coordinate?.let { writeLatLng(it) } ?: 0L,
          fields.rawValue.toInt(),
          out,
          diagnostic,
        ),
      )
      readViewLocationInfo(out)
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
    nativeRead(this, binding) {
      val out = sized(w(2072, 2072, 1892), w(8, 8, 4))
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
   * Reads a source of the map's style as a
   * &#91;source&#93;(https://maplibre.org/maplibre-style-spec/sources/) object.
   *
   * Adding the object back with `MapHandle.addStyleSourceJson()` adds the same source, except for
   * its data when it has no URL: a GeoJSON source's object has `data` only when the source loads
   * its GeoJSON from a URL, and none when its JSON or `MapHandle.setGeoJsonSourceData()` gave the
   * GeoJSON. An image source's object has no `url` once `MapHandle.updateImageSource()` gives it an
   * image.
   *
   * The object holds the settings that `MapHandle.setStyleSourceOptions()` changed. A tile source's
   * `attribution` is its TileJSON's once that loads, which raises
   * `RuntimeEventType.MAP_SOURCE_CHANGED`, unless the source's JSON gives one.
   *
   * Completes with no value when the style has no source named `sourceId`.
   *
   * See `mln_map_get_style_source_json` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   */
  public fun getStyleSourceJson(sourceId: String): Completion<String?> =
    nativeSubmit(
      this,
      binding,
      { result ->
        if (CompletionBridge.valueCount(result) == 0uL) null
        else readViewString(CompletionBridge.value(result))
      },
    ) {
      check(C.mln_map_get_style_source_json(handle, view(sourceId), completion, diagnostic))
    }

  /**
   * Reads the URL of the map's style.
   *
   * The URL is empty when the style came from JSON text.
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
   * Makes a plugin source load tiles anew.
   *
   * `SourceTileSelection.All` clears every live and cached tile of the source, so they load anew. A
   * tile or region makes the source ask again for the tiles it selects that the map still needs.
   *
   * See `mln_map_invalidate_source_tiles` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
   *
   * Errors:
   *
   * - `Status.NOT_FOUND` when the style has no source named `sourceId`.
   * - `Status.INVALID_ARGUMENT` when the tile is out of range, the region is invalid, or the source
   *   named `sourceId` is not a plugin source.
   */
  public fun invalidateSourceTiles(
    sourceId: String,
    tiles: SourceTileSelection,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_invalidate_source_tiles(
          handle,
          view(sourceId),
          writeSourceTileSelection(tiles),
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
   * Finds the coordinates at screen points in `view`, or in the map's current view when `view` is
   * null.
   *
   * When `view` is null, converts in the map's view as of its latest snapshot
   * (`MapHandle.getSnapshot()`). Otherwise converts in `view` (such as a frame result's or
   * snapshot's), resolving any projection named in `view->projection` against `map`'s registry.
   * Over terrain, points convert on the ground that the map drew when the view shares its
   * coordinate system.
   *
   * When `wrapped` is true, each longitude stays between -180 and 180. When it's false, a longitude
   * can fall outside that range, to show which copy of the world the point is in.
   *
   * See `mln_map_lat_lngs_for_pixels` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_STATE` until `RuntimeHandle.createMap()` completes with `Status.OK`.
   * - `Status.INVALID_ARGUMENT` when `view` or a point is invalid.
   */
  public fun latLngsForPixels(
    view: MapView? = null,
    points: List<ScreenPoint>,
    wrapped: Boolean,
  ): List<LatLng> =
    nativeCall(this, binding) {
      val out = allocate(points.size.toLong() * 16, w(8, 8, 4))
      check(
        C.mln_map_lat_lngs_for_pixels(
          handle,
          view?.let { writeMapView(it) } ?: 0L,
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
   * Finds the coordinates of world-square points in `view`'s projection, or in the map's current
   * projection when `view` is null.
   *
   * When `wrapped` is true and the projection wraps, each longitude stays between -180 and 180.
   * When `wrapped` is false, a longitude can fall outside that range to show which copy of the
   * world the point is in.
   *
   * See `mln_map_lat_lngs_for_world_points` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_STATE` until `RuntimeHandle.createMap()` completes with `Status.OK`.
   * - `Status.INVALID_ARGUMENT` when `view` is invalid or the projection has no coordinate at a
   *   point.
   */
  public fun latLngsForWorldPoints(
    view: MapView? = null,
    points: List<WorldPoint>,
    wrapped: Boolean,
  ): List<LatLng> =
    nativeCall(this, binding) {
      val out = allocate(points.size.toLong() * 16, w(8, 8, 4))
      check(
        C.mln_map_lat_lngs_for_world_points(
          handle,
          view?.let { writeMapView(it) } ?: 0L,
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
   * Lists the sources of the map's style as a JSON object, whose members are the sources' IDs and
   * their source objects, as `MapHandle.getStyleSourceJson()` reports them, in the style's order.
   *
   * See `mln_map_list_style_sources` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   */
  public fun listStyleSources(): Completion<String> =
    nativeSubmit(this, binding, { result -> readViewString(CompletionBridge.value(result)) }) {
      check(C.mln_map_list_style_sources(handle, completion, diagnostic))
    }

  /**
   * Lists the non-fatal warnings collected while parsing the map's currently loaded style, as a
   * JSON array of strings. A delayed query reads whichever style is loaded when the query runs,
   * which may replace an earlier style whose style-loaded event reported a different warning count.
   *
   * See `mln_map_list_style_warnings` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   */
  public fun listStyleWarnings(): Completion<String> =
    nativeSubmit(this, binding, { result -> readViewString(CompletionBridge.value(result)) }) {
      check(C.mln_map_list_style_warnings(handle, completion, diagnostic))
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
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyle()` describes.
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
   * Finds where coordinates land on screen in `view`, or in the map's current view when `view` is
   * null.
   *
   * When `view` is null, converts in the map's view as of its latest snapshot
   * (`MapHandle.getSnapshot()`). Otherwise converts in `view` (such as a frame result's or
   * snapshot's), resolving any projection named in `view->projection` against `map`'s registry.
   * Over terrain, coordinates convert on the ground that the map drew when the view shares its
   * coordinate system.
   *
   * Each point is in the copy of the world nearest the camera's center. A coordinate behind the
   * camera or on the far side of a globe also gets a point, which `ProjectedPoint` tells apart from
   * one that draws.
   *
   * See `mln_map_pixels_for_lat_lngs` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_STATE` until `RuntimeHandle.createMap()` completes with `Status.OK`.
   * - `Status.INVALID_ARGUMENT` when `view` or a coordinate is invalid.
   */
  public fun pixelsForLatLngs(
    view: MapView? = null,
    coordinates: List<LatLng>,
  ): List<ProjectedPoint> =
    nativeCall(this, binding) {
      val out = allocate(coordinates.size.toLong() * w(32, 32, 28), w(8, 8, 4))
      check(
        C.mln_map_pixels_for_lat_lngs(
          handle,
          view?.let { writeMapView(it) } ?: 0L,
          array(coordinates, 16, w(8, 8, 4)) { at, item -> putLatLng(at, item) },
          coordinates.size.toLong(),
          out,
          diagnostic,
        ),
      )
      readArray(out, coordinates.size.toULong(), w(32, 32, 28).toLong()) { item ->
        readProjectedPoint(item)
      }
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
   * Frees memory that the map's renderer can rebuild, such as caches. Shaders that failed to build
   * are built again when the map next draws them, which the freed memory may let succeed.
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
   * - `Status.INVALID_STATE` while you hold one of the map's acquired frames. Release or dispose of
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
   * a later target gives it again is a new one, even one that you disposed of a frame of. For
   * another target, the completion has no value.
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
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyle()` describes.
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
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyle()` describes.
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
   *   as `MapHandle.setStyle()` describes.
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
   * size, while already-acquired frames keep their textures until you release or dispose of them.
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
   * Adds a dynamic image to the map's style, or replaces the image named `imageId`.
   *
   * A dynamic image starts transparent at `width` by `height` physical pixels. Publish its frames
   * with `MapHandle.updateStyleImage()` or `MapHandle.updateDynamicImages()`. Replacing an existing
   * image discards its previous frame.
   *
   * See `mln_map_set_dynamic_style_image` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT` when `width` or `height` is zero, or when `options` is invalid.
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyle()` describes.
   */
  @JvmName("setDynamicStyleImage")
  public fun setDynamicStyleImage(
    imageId: String,
    width: UInt,
    height: UInt,
    options: StyleImageOptions? = null,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_set_dynamic_style_image(
          handle,
          view(imageId),
          width.toInt(),
          height.toInt(),
          options?.let { writeStyleImageOptions(it) } ?: 0L,
          completion,
          diagnostic,
        ),
      )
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
   * state. To set state for a new style's sources, wait until `MapHandle.setStyle()` completes. The
   * style load removes state set before then.
   *
   * See `mln_map_set_feature_state` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   */
  public fun setFeatureState(
    selector: FeatureStateSelector,
    state: JsonValue,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_set_feature_state(
          handle,
          writeFeatureStateSelector(selector),
          writeJsonValue(state),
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
   * frame rate limit's refresh rate, or without a limit, for up to the display's highest. On
   * iPhone, a rate above 60 needs `CADisableMinimumFrameDurationOnPhone` in the app's `Info.plist`.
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
   * Replaces the data of a GeoJSON source with `data`: inline GeoJSON (UTF-8 text or `mln_wire`
   * binary JSON), or a URL that the source loads its data from.
   *
   * Inline GeoJSON is a feature collection, feature, or geometry. The library prepares it for the
   * source with the source's options, off the threads that the caller and the runtime use, and the
   * command completes once the source holds it. Later commands don't wait for it. While the source
   * is still preparing earlier data, only the newest data waits to follow it.
   *
   * With synchronous tiling on, as `StyleSourceOptions` describes, the command prepares the data
   * before later commands run, so the data shows in the next frame.
   *
   * A URL cancels inline data that waits to follow the data being prepared.
   *
   * See `mln_map_set_geo_json_source_data` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT` when `data` has an unknown kind, or an empty URL, text, or wire
   *   buffer.
   * - `Status.NOT_FOUND` when the style has no source named `sourceId`.
   * - `Status.INVALID_ARGUMENT` when the source named `sourceId` isn't a GeoJSON source, when the
   *   text isn't valid GeoJSON, or when the source clusters and the text isn't a feature collection
   *   of points. The source keeps its data.
   * - `Status.CANCELLED` when newer data for the source replaces the text while it waits, or when a
   *   URL, the source's removal, a style load, or the map's release replaces the source's data
   *   before the text is ready.
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyle()` describes.
   */
  public fun setGeoJsonSourceData(
    sourceId: String,
    data: JsonDocument,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_set_geo_json_source_data(
          handle,
          view(sourceId),
          writeJsonDocument(data),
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
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyle()` describes.
   */
  public fun setGlobalStateProperty(
    propertyName: String,
    value: JsonValue,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_set_global_state_property(
          handle,
          view(propertyName),
          writeJsonValue(value),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Changes the map's settings.
   *
   * Settings that `options` doesn't set keep their current values. They're the map's, so they stay
   * when a style loads. When the camera is outside new limits, it moves inside them.
   * `MapHandle.getSnapshot()` reads the settings back.
   *
   * See `mln_map_set_options` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT`, changing nothing, when the minimum zoom would be above the maximum
   *   zoom, the minimum pitch above the maximum pitch, or the maximum zoom below the lowest zoom
   *   the map can show at its size with the new settings.
   */
  public fun setOptions(options: MapOptions): Completion<CommandCompletion> =
    nativeCommand(this, binding, bindingCallbacks) {
      check(C.mln_map_set_options(handle, writeMapOptions(options), completion, diagnostic))
    }

  /**
   * Loads the map's style from `style`, a style document's URL or its JSON.
   *
   * The command completes once the style document has loaded and parsed. The style's sources,
   * sprites, and glyphs then load in the background.
   *
   * The map's style is loaded from the time a style document parses until the next call to this
   * function. While the style isn't loaded, the commands that change it complete with
   * `Status.INVALID_STATE`. To change a new map's style without a style document, first load an
   * empty style, such as `{"version":8,"sources":{},"layers":[]}`.
   *
   * See `mln_map_set_style` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT` when `style` has an unknown kind, or an empty URL, text, or wire
   *   buffer.
   * - `Status.NATIVE_ERROR` when the style document at a URL fails to load or isn't a valid style.
   * - `Status.INVALID_ARGUMENT` when inline style JSON (text or wire) isn't a valid style. The map
   *   keeps its current style.
   * - `Status.CANCELLED` when the map is released, or another call to this function loads another
   *   style, before the style document parses.
   */
  public fun setStyle(style: JsonDocument): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(C.mln_map_set_style(handle, writeJsonDocument(style), completion, diagnostic))
    }

  /**
   * Adds an image to the map's style, or replaces the image named `imageId`.
   *
   * See `mln_map_set_style_image` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyle()` describes.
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
   * Sets a property of a layer in the map's style.
   *
   * `propertyName` is one of the layer's layout or paint
   * &#91;properties&#93;(https://maplibre.org/maplibre-style-spec/layers/), `filter`, `minzoom`,
   * `maxzoom`, `source`, or `source-layer`, or an extension's member, named `<namespace>:<name>`. A
   * JSON `null` `value` (not a `NULL` pointer) resets any of these but `source` and `source-layer`
   * to its default.
   *
   * See `mln_map_set_style_layer_property` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.NOT_FOUND` when the style has no layer named `layerId`.
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyle()` describes.
   */
  public fun setStyleLayerProperty(
    layerId: String,
    propertyName: String,
    value: JsonValue,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_set_style_layer_property(
          handle,
          view(layerId),
          view(propertyName),
          writeJsonValue(value),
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
   * calls change, or an extension's member, named `<namespace>:<name>`. A JSON `null` `value` (not
   * a `NULL` pointer) resets the property to its default, as if the style didn't set it.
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
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyle()` describes.
   */
  public fun setStyleRootProperty(
    propertyName: String,
    value: JsonValue,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_set_style_root_property(
          handle,
          view(propertyName),
          writeJsonValue(value),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Changes the settings of a source that `options` sets, and keeps the others.
   *
   * See `mln_map_set_style_source_options` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.NOT_FOUND` when the style has no source named `sourceId`.
   * - `Status.INVALID_ARGUMENT` when `options` sets synchronous tiling and the source isn't a
   *   GeoJSON source. The source keeps its settings.
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyle()` describes.
   */
  public fun setStyleSourceOptions(
    sourceId: String,
    options: StyleSourceOptions,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_set_style_source_options(
          handle,
          view(sourceId),
          writeStyleSourceOptions(options),
          completion,
          diagnostic,
        ),
      )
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
   * Publishes frames of dynamic style images and/or empty image sources from one GPU texture and
   * requests a redraw.
   *
   * Each entry in `regions` names either a dynamic style image or an empty image source (one with
   * no `url` or static image) and its rectangle inside `frame`. Every target updates atomically: a
   * frame the map draws shows all of the new frames or none of them, without editing the style or
   * reloading sources. Each style image rectangle must match its registered size; image sources
   * accept any positive size in bounds.
   *
   * GPU texture frames belong to the rendering device that draws them. When a render target
   * detaches, is abandoned, or loses its device, the library drops its references to published GPU
   * textures and invokes `on_release`. After a device change, affected dynamic images and image
   * sources draw nothing until the host publishes again for the new device.
   *
   * See `mln_map_update_dynamic_images` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.UNSUPPORTED` when this build or platform lacks `frame`'s texture or `ready_sync`
   *   kind.
   * - `Status.NOT_FOUND` when the style has no image or source with one of the names.
   * - `Status.INVALID_STATE` when a style image or image source is static, or while the style isn't
   *   loaded, as `MapHandle.setStyle()` describes.
   * - `Status.INVALID_ARGUMENT` when a style image rectangle's size differs from its registered
   *   size, two of `regions` name the same target, or a source isn't an image source.
   */
  public fun updateDynamicImages(
    frame: GpuImageFrame,
    regions: List<DynamicImageRegion>,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding, bindingCallbacks) {
      check(
        C.mln_map_update_dynamic_images(
          handle,
          writeGpuImageFrame(frame),
          array(regions, w(28, 40), w(4, 8)) { at, item -> putDynamicImageRegion(at, item) },
          regions.size.toLong(),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Changes what `options` sets of an image source: its corners, and its image, from a URL or from
   * pixels. The source keeps what `options` doesn't set.
   *
   * See `mln_map_update_image_source` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT` when `options` sets both a URL and an image, an empty URL, a number
   *   of corners other than four, or an invalid image.
   * - `Status.NOT_FOUND` when the style has no source named `sourceId`.
   * - `Status.INVALID_ARGUMENT` when the source named `sourceId` isn't an image source. The source
   *   keeps its corners and image.
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyle()` describes.
   */
  public fun updateImageSource(
    sourceId: String,
    options: ImageSourceOptions,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_update_image_source(
          handle,
          view(sourceId),
          writeImageSourceOptions(options),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Publishes new CPU pixels for a dynamic style image and requests a redraw.
   *
   * Updating pixels does not edit the style or re-layout tiles. When frames arrive faster than the
   * map draws, the renderer skips superseded frames and keeps the newest until replaced or removed.
   *
   * See `mln_map_update_style_image` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT` when `image` is invalid.
   * - `Status.NOT_FOUND` when the style has no image named `imageId`.
   * - `Status.INVALID_STATE` when the image is static, or while the style isn't loaded, as
   *   `MapHandle.setStyle()` describes.
   * - `Status.INVALID_ARGUMENT` when `image`'s dimensions differ from the registered image's.
   */
  public fun updateStyleImage(
    imageId: String,
    image: PremultipliedRgba8Image,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_update_style_image(
          handle,
          view(imageId),
          writePremultipliedRgba8Image(image),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Changes what `options` sets of a video source: its corners, whether its video plays or pauses,
   * and its playback position in milliseconds from its start. The source keeps what `options`
   * doesn't set.
   *
   * A video source's video plays from when the style adds the source, muted and looping, through
   * the map's video players. Moving the corners keeps the video playing; read the corners with
   * `MapHandle.getStyleSourceJson()`.
   *
   * See `mln_map_update_video_source` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT` when `options` is null, sets unknown fields, a number of corners
   *   other than four, an invalid coordinate, an unknown playback value, or a `position_ms` that is
   *   negative, not finite, or out of range.
   * - `Status.NOT_FOUND` when the style has no source named `sourceId`.
   * - `Status.INVALID_ARGUMENT` when the source named `sourceId` isn't a video source. The source
   *   keeps its corners and playback state.
   * - `Status.INVALID_STATE` while the style isn't loaded, as `MapHandle.setStyle()` describes.
   */
  public fun updateVideoSource(
    sourceId: String,
    options: VideoSourceOptions,
  ): Completion<CommandCompletion> =
    nativeCommand(this, binding) {
      check(
        C.mln_map_update_video_source(
          handle,
          view(sourceId),
          writeVideoSourceOptions(options),
          completion,
          diagnostic,
        ),
      )
    }

  /**
   * Finds the world-square points of coordinates in `view`'s projection, or in the map's current
   * projection when `view` is null.
   *
   * Components are NaN where the projection has no place for a coordinate.
   *
   * See `mln_map_world_points_for_lat_lngs` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_STATE` until `RuntimeHandle.createMap()` completes with `Status.OK`.
   * - `Status.INVALID_ARGUMENT` when `view` or a coordinate is invalid.
   */
  public fun worldPointsForLatLngs(
    view: MapView? = null,
    coordinates: List<LatLng>,
  ): List<WorldPoint> =
    nativeCall(this, binding) {
      val out = allocate(coordinates.size.toLong() * 16, w(8, 8, 4))
      check(
        C.mln_map_world_points_for_lat_lngs(
          handle,
          view?.let { writeMapView(it) } ?: 0L,
          array(coordinates, 16, w(8, 8, 4)) { at, item -> putLatLng(at, item) },
          coordinates.size.toLong(),
          out,
          diagnostic,
        ),
      )
      readArray(out, coordinates.size.toULong(), 16.toLong()) { item -> readWorldPoint(item) }
    }

  /**
   * This handle's commands without their completions. A discarding call returns once native accepts
   * the command, and a command that fails afterward goes unreported.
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

  /** [MapHandle.addStyleLayerJson] without its completion. */
  public fun addStyleLayerJson(layerJson: JsonValue, beforeLayerId: String? = null): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_add_style_layer_json(
          handle,
          writeJsonValue(layerJson),
          view(beforeLayerId),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.addStyleSourceJson] without its completion. */
  public fun addStyleSourceJson(sourceId: String, sourceJson: JsonValue): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_add_style_source_json(
          handle,
          view(sourceId),
          writeJsonValue(sourceJson),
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
  @JvmSynthetic
  public fun cancelCameraTransitions(transitionId: ULong? = null): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_cancel_camera_transitions(
          handle,
          transitionId?.let { allocate(8, w(8, 8, 4)).also { slot -> writeU64(slot, it) } } ?: 0L,
          completion,
          diagnostic,
        ),
      )
    }

  @PublishedApi
  @JvmName("cancelCameraTransitions")
  internal fun cancelCameraTransitionsForJava(transitionId: Long? = null): Unit =
    cancelCameraTransitions(transitionId?.toULong())

  /** [MapHandle.endCommandGroup] without its completion. */
  public fun endCommandGroup(): Unit =
    nativeDiscard(owner, binding) {
      check(C.mln_map_end_command_group(handle, completion, diagnostic))
    }

  /** [MapHandle.fitCamera] without its completion. */
  public fun fitCamera(area: CameraFitArea, update: CameraFitUpdate): Unit =
    nativeDiscard(owner, binding, bindingCallbacks) {
      check(
        C.mln_map_fit_camera(
          handle,
          writeCameraFitArea(area),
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

  /** [MapHandle.invalidateSourceTiles] without its completion. */
  public fun invalidateSourceTiles(sourceId: String, tiles: SourceTileSelection): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_invalidate_source_tiles(
          handle,
          view(sourceId),
          writeSourceTileSelection(tiles),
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

  /** [MapHandle.setDynamicStyleImage] without its completion. */
  @JvmName("setDynamicStyleImage")
  public fun setDynamicStyleImage(
    imageId: String,
    width: UInt,
    height: UInt,
    options: StyleImageOptions? = null,
  ): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_set_dynamic_style_image(
          handle,
          view(imageId),
          width.toInt(),
          height.toInt(),
          options?.let { writeStyleImageOptions(it) } ?: 0L,
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.setFeatureState] without its completion. */
  public fun setFeatureState(selector: FeatureStateSelector, state: JsonValue): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_set_feature_state(
          handle,
          writeFeatureStateSelector(selector),
          writeJsonValue(state),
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
  public fun setGeoJsonSourceData(sourceId: String, data: JsonDocument): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_set_geo_json_source_data(
          handle,
          view(sourceId),
          writeJsonDocument(data),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.setGlobalStateProperty] without its completion. */
  public fun setGlobalStateProperty(propertyName: String, value: JsonValue): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_set_global_state_property(
          handle,
          view(propertyName),
          writeJsonValue(value),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.setOptions] without its completion. */
  public fun setOptions(options: MapOptions): Unit =
    nativeDiscard(owner, binding, bindingCallbacks) {
      check(C.mln_map_set_options(handle, writeMapOptions(options), completion, diagnostic))
    }

  /** [MapHandle.setStyle] without its completion. */
  public fun setStyle(style: JsonDocument): Unit =
    nativeDiscard(owner, binding) {
      check(C.mln_map_set_style(handle, writeJsonDocument(style), completion, diagnostic))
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

  /** [MapHandle.setStyleLayerProperty] without its completion. */
  public fun setStyleLayerProperty(layerId: String, propertyName: String, value: JsonValue): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_set_style_layer_property(
          handle,
          view(layerId),
          view(propertyName),
          writeJsonValue(value),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.setStyleRootProperty] without its completion. */
  public fun setStyleRootProperty(propertyName: String, value: JsonValue): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_set_style_root_property(
          handle,
          view(propertyName),
          writeJsonValue(value),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.setStyleSourceOptions] without its completion. */
  public fun setStyleSourceOptions(sourceId: String, options: StyleSourceOptions): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_set_style_source_options(
          handle,
          view(sourceId),
          writeStyleSourceOptions(options),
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

  /** [MapHandle.updateDynamicImages] without its completion. */
  public fun updateDynamicImages(frame: GpuImageFrame, regions: List<DynamicImageRegion>): Unit =
    nativeDiscard(owner, binding, bindingCallbacks) {
      check(
        C.mln_map_update_dynamic_images(
          handle,
          writeGpuImageFrame(frame),
          array(regions, w(28, 40), w(4, 8)) { at, item -> putDynamicImageRegion(at, item) },
          regions.size.toLong(),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.updateImageSource] without its completion. */
  public fun updateImageSource(sourceId: String, options: ImageSourceOptions): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_update_image_source(
          handle,
          view(sourceId),
          writeImageSourceOptions(options),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.updateStyleImage] without its completion. */
  public fun updateStyleImage(imageId: String, image: PremultipliedRgba8Image): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_update_style_image(
          handle,
          view(imageId),
          writePremultipliedRgba8Image(image),
          completion,
          diagnostic,
        ),
      )
    }

  /** [MapHandle.updateVideoSource] without its completion. */
  public fun updateVideoSource(sourceId: String, options: VideoSourceOptions): Unit =
    nativeDiscard(owner, binding) {
      check(
        C.mln_map_update_video_source(
          handle,
          view(sourceId),
          writeVideoSourceOptions(options),
          completion,
          diagnostic,
        ),
      )
    }

  internal companion object {
    /** Creates the discarding view of `owner`. */
    @JvmSynthetic internal fun wrap(owner: MapHandle): MapDiscarding = MapDiscarding(owner)
  }
}
