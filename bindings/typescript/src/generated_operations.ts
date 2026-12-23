// Generated from the C headers by tools/bindgen. Do not edit.

import type {
  AcquiredFrameInfo,
  AcquiredFrameTexture,
  AcquiredFrameTextureKind,
  AndroidHardwareBufferFrame,
  CacheDatabaseOperation,
  CameraDelta,
  CameraFitArea,
  CameraFitOptions,
  CameraFitUpdate,
  CameraOptions,
  CameraQueryResult,
  CameraTransitionHandler,
  CameraUpdate,
  ClusterFeatureSelection,
  D3d12GpuTexture,
  D3d12TextureFrame,
  DmaBufFrame,
  DxgiSharedTextureFrame,
  DynamicImageRegion,
  FeatureStateSelector,
  FrameDemand,
  FramePacingOptions,
  FreeCameraOptions,
  GestureInput,
  GestureOptions,
  GestureResult,
  GestureSettings,
  GpuDeviceCapabilities,
  GpuDeviceDescriptor,
  GpuDeviceNativeContext,
  GpuDeviceOptions,
  GpuImageFrame,
  GpuImageRelease,
  GpuSync,
  GpuTextureInfo,
  GpuTextureKind,
  GpuTextureOptions,
  ImageSourceOptions,
  IoSurfaceFrame,
  JsonDocument,
  LatLng,
  LatLngBounds,
  LibraryCapabilities,
  LogHandler,
  LogSeverityFlag,
  LogicalExtent,
  MapCreateOptions,
  MapOptions,
  MapSnapshot,
  MapView,
  MetalGpuTexture,
  MetalTextureFrame,
  NetworkMode,
  NetworkState,
  OfflineRegionDefinition,
  OfflineRegionExpiry,
  OfflineRegionInfo,
  OfflineRegionStatus,
  OfflineRegionUpdate,
  OpaqueFdFrame,
  OpaqueFdGpuTexture,
  OpenGlGpuTexture,
  OpenGlTextureFrame,
  PluginModule,
  PluginSourceHandler,
  PluginSourceTypeOptions,
  PluginTileResponse,
  PremultipliedRgba8Image,
  ProjectedPoint,
  RenderAbandonResult,
  RenderAttachOptions,
  RenderCapabilities,
  RenderFrameResult,
  RenderSnapshot,
  RenderTarget,
  RenderedFeature,
  RenderedFeatureQueryOptions,
  RenderedQueryGeometry,
  ResourceProvider,
  ResourceRequestCancelHandler,
  ResourceResponse,
  ResourceTransform,
  ResourceTransformError,
  ResourceTransformResponse,
  RuntimeEventHandler,
  RuntimeOptions,
  ScreenPoint,
  SourceFeature,
  SourceFeatureQueryOptions,
  SourceTileSelection,
  StyleExpressionInfo,
  StyleExpressionInputs,
  StyleExpressionOptions,
  StyleImageInfo,
  StyleImageOptions,
  StyleLayerInfo,
  StyleSourceOptions,
  TextureReadbackResult,
  VideoSourceOptions,
  ViewBearingResult,
  ViewLocationInfo,
  ViewLocationInfoField,
  VulkanGpuTexture,
  VulkanTextureFrame,
  Wake,
  WebGlGpuTexture,
  WebGlTextureFrame,
  WebGpuGpuTexture,
  WorldPoint,
} from "./generated_values.ts";
import { native } from "./internal/addon.ts";
import {
  type CommandCompletion,
  attach,
  command,
  query,
  run,
  submitRun,
} from "./internal/completions.ts";
import { type NativeRegistration } from "./internal/native_registrations.ts";
import {
  ADOPT,
  type AdoptKey,
  Owner,
  ViewScope,
  adopt,
  answerSync,
  checkKey,
  closeAsync,
  closeSync,
  defineDisposers,
  rootsOf,
} from "./internal/owners.ts";
import {
  type Registrations,
  defineCallbacks,
  withRegistrations,
} from "./internal/realm.ts";

/**
 * Returns the API epoch of the library.
 *
 * Headers and a library with different epochs aren't compatible.
 *
 * See `mln_c_version` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
export function cVersion(): number {
  return native.mln_c_version();
}

/**
 * Reports every setting of a recognizer created with `options`, without a map:
 * the settings that `options` sets, and the defaults for the rest. `options`
 * may be null for every default.
 *
 * See `mln_gesture_resolve_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 *
 * Errors:
 *
 * - `Status.invalidArgument` when an option is out of range.
 */
export function gestureResolveOptions(
  options?: GestureOptions,
): GestureSettings {
  return native.mln_gesture_resolve_options(options);
}

/**
 * Reads what this build of the library renders with.
 *
 * See `mln_library_get_capabilities` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
export function getLibraryCapabilities(): LibraryCapabilities {
  return native.mln_library_get_capabilities();
}

/**
 * Reads whether the library may use the network, and how it decides.
 *
 * See `mln_network_get_state` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export function getNetworkState(): NetworkState {
  return native.mln_network_get_state();
}

/**
 * Gives the library the Java VM and the app context that it needs on Android.
 *
 * Call it before creating a runtime. `jniEnv` is the calling thread's
 * `JNIEnv*`, and `context` is an Android `Context`, such as the application.
 * When the app holds `android.permission.ACCESS_NETWORK_STATE`, the context
 * also enables automatic network reachability monitoring and, where the
 * platform provides it, HTTP through `android.net.http.HttpEngine`. Without
 * that permission, HTTP goes through `HttpURLConnection`, which needs only
 * `android.permission.INTERNET`.
 *
 * See `mln_android_init` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/android_8h.html).
 */
export function initAndroid(jniEnv: bigint, context: bigint): void {
  native.mln_android_init(jniEnv, context);
}

/**
 * Selects the severities that the library logs on a background thread.
 *
 * The library logs other severities on the thread that logged them. `mask`
 * applies to every runtime in the process.
 *
 * See `mln_log_set_async_severity_mask` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html).
 */
export function setLogAsyncSeverityMask(mask: LogSeverityFlag): void {
  native.mln_log_set_async_severity_mask(mask);
}

/**
 * Sends the log messages of every runtime in the process to a callback.
 *
 * The callback replaces the one set before. A null `handler` removes the
 * callback, and log messages go to the platform's log again.
 *
 * Each message goes to the callback that was set when the library logged it,
 * and to the platform's log as that callback's `platform_severities` say. A
 * replaced callback can still run after this returns, for messages logged
 * before.
 *
 * The callback runs asynchronously on the JavaScript thread that registered it,
 * after native queues the call.
 *
 * See `mln_log_set_callback` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html).
 */
export function setLogCallback(handler?: LogHandler): void {
  return withRegistrations((registrations) => {
    native.mln_log_set_callback(handler);
    registrations.commit();
  });
}

/**
 * Sets how the library decides whether it may use the network.
 *
 * The mode starts as `NetworkMode.automatic` and applies to every runtime in
 * the process. While the effective status is `NetworkStatus.offline`, the
 * library starts no network requests. Waiting requests retry when the status
 * returns to `NetworkStatus.online` or the active network path changes.
 *
 * See `mln_network_set_mode` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export function setNetworkMode(mode: NetworkMode): void {
  native.mln_network_set_mode(mode);
}

/**
 * Allocates `size` bytes of linear memory aligned to `align`, a power of two.
 *
 * Returns null when `size` is 0, `align` isn't a power of two, or allocation
 * fails. Growing memory detaches existing `ArrayBuffer` views; recreate views
 * after each call.
 *
 * See `mln_web_alloc` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/web_8h.html).
 */
export function webAlloc(size: bigint, align: bigint): bigint {
  return native.mln_web_alloc(size, align);
}

/**
 * Frees memory allocated by `webAlloc()` with the same `size` and `align`.
 *
 * Freeing null does nothing.
 *
 * See `mln_web_free` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/web_8h.html).
 */
export function webFree(pointer: bigint, size: bigint, align: bigint): void {
  native.mln_web_free(pointer, size, align);
}

/**
 * Releases a handle created with `mlnWebObjectInsert()`.
 *
 * Releasing `0` or an unknown handle does nothing.
 *
 * See `mln_web_object_release` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/web_8h.html).
 */
export function webObjectRelease(object: number): void {
  native.mln_web_object_release(object);
}

/**
 * A rendered frame that the caller holds to read or show.
 *
 * Give it back with `AcquiredFrameHandle.release()` once your GPU's reads are
 * done. Disposing of it instead gives it up without saying when your GPU stops
 * reading it, so the map never renders into its texture again, even when
 * `MapHandle.setTarget()` gives it the texture again, until
 * `MapHandle.releaseTarget()` releases the ring. A view that is open on the
 * frame keeps the frame's sync objects in place until it ends.
 *
 * See `mln_acquired_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
export class AcquiredFrameHandle extends Owner {
  /**
   * Created by the API, which passes a key that only it holds.
   *
   * @internal
   */
  constructor(
    key: AdoptKey,
    handle: bigint,
    parent: MapHandle,
    registrations?: Registrations,
  ) {
    super(key, handle, "AcquiredFrameHandle", { parent, registrations });
  }

  /**
   * Retires a handle of any kind.
   *
   * For orderly teardown of a map or runtime, use its release function and wait
   * for its completion. Use disposal from destructors and finalizers and for
   * handles that have no release function.
   *
   * Disposal accepts a handle in any state. It can wait for work already in
   * flight, such as a map's render call on another thread or a GPU device
   * saving its pipeline cache. A runtime finishes its teardown in the
   * background once its maps are released. A map detaches or abandons any
   * attached target, which ends the frames you hold from it, and finishes in
   * the background. Disposing of `undefined`, or of a handle that was released
   * or disposed of already, does nothing.
   *
   * See `mln_handle_dispose` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `handleValue` isn't one that the library
   *   created.
   */
  discard(): void {
    closeSync(this, (handle, token) =>
      native.mln_acquired_frame_discard(handle, token),
    );
  }

  /**
   * Reads the size, scale factor, and ring slot of an acquired frame's texture.
   *
   * It succeeds until you release or dispose of the frame, whatever the
   * session's state.
   *
   * See `mln_acquired_frame_get_info` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
   */
  getInfo(): AcquiredFrameInfo {
    return native.mln_acquired_frame_get_info(this.id);
  }

  /**
   * Reads the frame result of an acquired frame.
   *
   * It succeeds until you release or dispose of the frame, whatever the map's
   * render state.
   *
   * See `mln_acquired_frame_get_result` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   */
  getResult(): RenderFrameResult {
    return native.mln_acquired_frame_get_result(this.id);
  }

  /**
   * Gives an acquired frame back to the map once you're done reading it.
   *
   * `consumerCompletion` says when your GPU work on the texture, and on its
   * depth texture, finishes. Pass `GpuSyncKind.cpuComplete` when that work has
   * already finished. The map waits for that point before it renders into the
   * textures again. If that wait fails, such as for an OpenGL fence outside the
   * target's share group, rendering fails.
   *
   * See `mln_acquired_frame_release` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   *
   * Errors:
   *
   * - `Status.unsupported` when `RenderCapabilities.consumerSyncKinds` lacks
   *   the kind of `consumerCompletion`.
   */
  release(consumerCompletion: GpuSync): void {
    closeSync(this, (handle, token) =>
      native.mln_acquired_frame_release(handle, token, consumerCompletion),
    );
  }

  /**
   * Reads what to wait for before you read an acquired frame's texture.
   *
   * See `mln_acquired_frame_get_producer_sync` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   *
   * Errors:
   *
   * - `Status.targetLost` when rendering failed, or you detached, abandoned, or
   *   disposed the target or map.
   */
  withProducerSync<T>(use: (view: ScopedGpuSync) => T): T {
    return new ViewScope(
      ADOPT,
      this,
      (handle) => native.mln_acquired_frame_view_begin(handle),
      (scope) => native.mln_acquired_frame_view_end(scope),
    ).use((scope) =>
      use(
        new ScopedGpuSync(
          ADOPT,
          scope,
          native.mln_acquired_frame_get_producer_sync(this.id),
        ),
      ),
    );
  }

  /**
   * Gets a texture of an acquired frame, of the kind `kind`.
   *
   * Wait for `AcquiredFrameHandle.withProducerSync()` before you use the
   * texture. Once you release the frame with `AcquiredFrameHandle.release()`,
   * the session may render into the texture again.
   *
   * See `mln_acquired_frame_get_texture` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
   *
   * Errors:
   *
   * - `Status.unsupported` when the frame has no texture of `kind`.
   * - `Status.targetLost` when the session failed, or you detached, abandoned,
   *   or disposed it.
   */
  withTexture<T>(
    kind: AcquiredFrameTextureKind,
    use: (view: ScopedAcquiredFrameTexture) => T,
  ): T {
    return new ViewScope(
      ADOPT,
      this,
      (handle) => native.mln_acquired_frame_view_begin(handle),
      (scope) => native.mln_acquired_frame_view_end(scope),
    ).use((scope) =>
      use(
        scopeAcquiredFrameTexture(
          scope,
          native.mln_acquired_frame_get_texture(this.id, kind),
        ),
      ),
    );
  }
}
defineDisposers(AcquiredFrameHandle, undefined, undefined);

/**
 * A gesture recognizer that moves a map's camera.
 *
 * A glide that it started keeps going after you dispose of it.
 *
 * See `mln_gesture_recognizer` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
export class GestureRecognizerHandle extends Owner {
  /**
   * Created by the API, which passes a key that only it holds.
   *
   * @internal
   */
  constructor(key: AdoptKey, handle: bigint, registrations?: Registrations) {
    super(key, handle, "GestureRecognizerHandle", { registrations });
  }
  /**
   * Calls `dispose()`, for `await using`.
   * Hosts without `Symbol.asyncDispose`, such as ArkTS, leave it undefined.
   */
  declare [Symbol.asyncDispose]: () => Promise<void>;
  /**
   * Calls `dispose()`, for `using`.
   * Hosts without `Symbol.dispose`, such as ArkTS, leave it undefined.
   */
  declare [Symbol.dispose]: () => void;

  /**
   * Retires a handle of any kind.
   *
   * For orderly teardown of a map or runtime, use its release function and wait
   * for its completion. Use disposal from destructors and finalizers and for
   * handles that have no release function.
   *
   * Disposal accepts a handle in any state. It can wait for work already in
   * flight, such as a map's render call on another thread or a GPU device
   * saving its pipeline cache. A runtime finishes its teardown in the
   * background once its maps are released. A map detaches or abandons any
   * attached target, which ends the frames you hold from it, and finishes in
   * the background. Disposing of `undefined`, or of a handle that was released
   * or disposed of already, does nothing.
   *
   * See `mln_handle_dispose` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `handleValue` isn't one that the library
   *   created.
   */
  dispose(): void {
    closeSync(this, (handle, token) =>
      native.mln_gesture_recognizer_dispose(handle, token),
    );
  }

  /**
   * Handles one input at `timeMs`, in milliseconds on any clock that only goes
   * forward, the same for every input and frame.
   *
   * See `mln_gesture_recognizer_handle` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `input` isn't a valid input.
   */
  handle(input: GestureInput, timeMs: number): GestureResult {
    return native.mln_gesture_recognizer_handle(this.id, input, timeMs);
  }

  /**
   * Changes the settings whose bits are set, from the next input on.
   *
   * See `mln_gesture_recognizer_set_options` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when an option is out of range.
   */
  setOptions(options: GestureOptions): void {
    native.mln_gesture_recognizer_set_options(this.id, options);
  }
}
defineDisposers(GestureRecognizerHandle, undefined, "dispose");

/**
 * A GPU, and the queue that maps attached to it share.
 *
 * Render sessions on the device keep using it after you dispose of it, until
 * they detach or their release finishes.
 *
 * When the GPU loses a Vulkan device or removes a D3D12 device, or Metal
 * rejects work on a device, as iOS does for work sent while the app is in the
 * background, the sessions on it fail with `Status.targetLost`, and it renders
 * nothing again: dispose of it, and attach the maps on a new one.
 *
 * See `mln_gpu_device` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
export class GpuDeviceHandle extends Owner {
  /**
   * Created by the API, which passes a key that only it holds.
   *
   * @internal
   */
  constructor(key: AdoptKey, handle: bigint, registrations?: Registrations) {
    super(key, handle, "GpuDeviceHandle", { registrations });
  }
  /**
   * Calls `dispose()`, for `await using`.
   * Hosts without `Symbol.asyncDispose`, such as ArkTS, leave it undefined.
   */
  declare [Symbol.asyncDispose]: () => Promise<void>;
  /**
   * Calls `dispose()`, for `using`.
   * Hosts without `Symbol.dispose`, such as ArkTS, leave it undefined.
   */
  declare [Symbol.dispose]: () => void;

  /**
   * Creates a GPU device that the library owns, for maps to share.
   *
   * Maps attached on a device share its GPU and queue: one `VkDevice` and
   * queue, one `MTLDevice` and command queue, or one OpenGL share group.
   * `MapHandle.attachTarget()` creates a device of its own when it gets none.
   * Create one to share it among many maps, or to pick the backend or the GPU.
   * A Vulkan device enables the presentation, timeline semaphore, external
   * memory, and external semaphore extensions that its GPU offers.
   *
   * See `mln_gpu_device_create` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
   *
   * Errors:
   *
   * - `Status.unsupported` when this build or platform lacks `backend`, when
   *   the device can't render with `open_gl_client_api`, when options name a
   *   GPU that the backend can't select (an OpenGL device takes no
   *   `adapter_index`, `adapter_uuid`, or `adapter_luid`, only a Vulkan device
   *   takes `adapter_uuid`, and only a Vulkan or D3D12 device `adapter_luid`),
   *   when a device that doesn't render with Vulkan gets a `queue_lock`, or in
   *   a browser for every backend: WebGPU makes devices asynchronously, and a
   *   WebGL2 context needs a canvas. Attach without a device, which the session
   *   makes itself, or wrap your WebGL2 context.
   * - `Status.notFound` when no GPU matches `adapter_index`, `adapter_uuid`, or
   *   `adapter_luid`.
   * - `Status.nativeError` when the platform can't create the device.
   */
  static create(options?: GpuDeviceOptions): GpuDeviceHandle {
    return withRegistrations((registrations) => {
      const handle = native.mln_gpu_device_create(options);
      return adopt(
        handle,
        () => new GpuDeviceHandle(ADOPT, handle, registrations),
        (disposed) => native.mln_gpu_device_dispose(disposed, undefined),
      );
    });
  }

  /**
   * Retires a handle of any kind.
   *
   * For orderly teardown of a map or runtime, use its release function and wait
   * for its completion. Use disposal from destructors and finalizers and for
   * handles that have no release function.
   *
   * Disposal accepts a handle in any state. It can wait for work already in
   * flight, such as a map's render call on another thread or a GPU device
   * saving its pipeline cache. A runtime finishes its teardown in the
   * background once its maps are released. A map detaches or abandons any
   * attached target, which ends the frames you hold from it, and finishes in
   * the background. Disposing of `undefined`, or of a handle that was released
   * or disposed of already, does nothing.
   *
   * See `mln_handle_dispose` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `handleValue` isn't one that the library
   *   created.
   */
  dispose(): void {
    closeSync(this, (handle, token) =>
      native.mln_gpu_device_dispose(handle, token),
    );
  }

  /**
   * Reads what the device can do.
   *
   * Check `export_kinds` before you attach an exported ring, to choose between
   * the ring and a way of your own to show the map.
   *
   * See `mln_gpu_device_get_capabilities` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
   */
  getCapabilities(): GpuDeviceCapabilities {
    return native.mln_gpu_device_get_capabilities(this.id);
  }

  /**
   * Gets the native objects of a Vulkan or D3D12 device.
   *
   * Use them to make the textures of a borrowed ring, or a surface, that
   * sessions on the device render to.
   *
   * See `mln_gpu_device_get_native_context` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
   *
   * Errors:
   *
   * - `Status.unsupported` when the device renders with neither Vulkan nor
   *   D3D12.
   */
  getNativeContext(): GpuDeviceNativeContext {
    return native.mln_gpu_device_get_native_context(this.id);
  }

  /**
   * Allocates a writable premultiplied RGBA8 2D GPU texture on `device` (with
   * row zero at the top) for publishing dynamic style images and image sources
   * via `MapHandle.updateDynamicImages()`.
   *
   * When publishing an `GpuTextureHandle` via `GpuImageFrameData & { kind:
   * "texture" }`, leave the texture in `VK_IMAGE_LAYOUT_GENERAL` on Vulkan and
   * `D3D12_RESOURCE_STATE_COMMON` on D3D12.
   *
   * See `mln_gpu_texture_create` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `device` is invalid, `width` or `height` is
   *   zero or exceeds device limits, or `options` is invalid.
   * - `Status.unsupported` when `device` does not support the requested
   *   `export_mode`.
   * - `Status.nativeError` when the graphics driver refuses the allocation.
   */
  gpuTextureCreate(
    width: number,
    height: number,
    options?: GpuTextureOptions,
  ): GpuTextureHandle {
    const handle = native.mln_gpu_texture_create(
      this.id,
      width,
      height,
      options,
    );
    return adopt(
      handle,
      () => new GpuTextureHandle(ADOPT, handle),
      (disposed) => native.mln_gpu_texture_dispose(disposed, undefined),
    );
  }

  /**
   * Wraps your GPU device or graphics context, so that sessions render on it.
   *
   * For Vulkan, sessions render into your images, present to your surfaces, and
   * submit to your queue, under your queue lock when you give one; sessions of
   * several devices that wrap one queue never submit to it at once. For Metal
   * and D3D12, sessions render into your textures and submit to your queue. For
   * WGL and EGL, each session makes a context of its own that shares objects
   * with yours, so that it can render into your textures and present to your
   * surfaces. WebGL has no share groups: its sessions render in your context
   * into a borrowed ring of your `WebGLTexture`s, or present to a web canvas
   * target whose canvas is the context's own, and take turns in the context;
   * the library resets the context's state that it tracks at the start of each
   * frame, and leaves it undefined after.
   *
   * See `mln_gpu_device_wrap` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
   *
   * Errors:
   *
   * - `Status.unsupported` when this build or platform lacks the descriptor's
   *   backend or OpenGL context provider, when a D3D12 device runs no shader
   *   model 6.0, when its `command_queue` isn't a direct queue of `device`, or
   *   when the library can't load DXC (`dxcompiler.dll`) to compile D3D12
   *   shaders.
   * - `Status.invalidArgument` when a D3D12 `device` or `command_queue` isn't
   *   of its interface, or when a Vulkan `enabled_features` isn't a
   *   `VkPhysicalDeviceFeatures2` or reports a feature that the GPU lacks.
   * - `Status.nativeError` when the library can't load a Vulkan device's
   *   functions or when the platform rejects an OpenGL context.
   */
  static wrap(descriptor: GpuDeviceDescriptor): GpuDeviceHandle {
    return withRegistrations((registrations) => {
      const handle = native.mln_gpu_device_wrap(descriptor);
      return adopt(
        handle,
        () => new GpuDeviceHandle(ADOPT, handle, registrations),
        (disposed) => native.mln_gpu_device_dispose(disposed, undefined),
      );
    });
  }
}
defineDisposers(GpuDeviceHandle, undefined, "dispose");

/**
 * A writable premultiplied RGBA8 2D GPU texture allocated on an
 * `GpuDeviceHandle` for dynamic style images and image source frames.
 *
 * Dispose of it once you stop writing to it; any published frame keeps the
 * underlying GPU allocation alive until every renderer finishes copying from
 * it. A view that is open on the texture keeps its native objects in place
 * until it ends.
 *
 * See `mln_gpu_texture` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
export class GpuTextureHandle extends Owner {
  /**
   * Created by the API, which passes a key that only it holds.
   *
   * @internal
   */
  constructor(key: AdoptKey, handle: bigint, registrations?: Registrations) {
    super(key, handle, "GpuTextureHandle", { registrations });
  }
  /**
   * Calls `dispose()`, for `await using`.
   * Hosts without `Symbol.asyncDispose`, such as ArkTS, leave it undefined.
   */
  declare [Symbol.asyncDispose]: () => Promise<void>;
  /**
   * Calls `dispose()`, for `using`.
   * Hosts without `Symbol.dispose`, such as ArkTS, leave it undefined.
   */
  declare [Symbol.dispose]: () => void;

  /**
   * Retires a handle of any kind.
   *
   * For orderly teardown of a map or runtime, use its release function and wait
   * for its completion. Use disposal from destructors and finalizers and for
   * handles that have no release function.
   *
   * Disposal accepts a handle in any state. It can wait for work already in
   * flight, such as a map's render call on another thread or a GPU device
   * saving its pipeline cache. A runtime finishes its teardown in the
   * background once its maps are released. A map detaches or abandons any
   * attached target, which ends the frames you hold from it, and finishes in
   * the background. Disposing of `undefined`, or of a handle that was released
   * or disposed of already, does nothing.
   *
   * See `mln_handle_dispose` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `handleValue` isn't one that the library
   *   created.
   */
  dispose(): void {
    closeSync(this, (handle, token) =>
      native.mln_gpu_texture_dispose(handle, token),
    );
  }

  /**
   * Reads a native or exported texture backing of `texture`, of the kind
   * `kind`.
   *
   * See `mln_gpu_texture_get_info` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
   *
   * Errors:
   *
   * - `Status.unsupported` when `texture` has no backing of `kind`.
   */
  withInfo<T>(kind: GpuTextureKind, use: (view: ScopedGpuTextureInfo) => T): T {
    return new ViewScope(
      ADOPT,
      this,
      (handle) => native.mln_gpu_texture_view_begin(handle),
      (scope) => native.mln_gpu_texture_view_end(scope),
    ).use((scope) =>
      use(
        scopeGpuTextureInfo(
          scope,
          native.mln_gpu_texture_get_info(this.id, kind),
        ),
      ),
    );
  }
}
defineDisposers(GpuTextureHandle, undefined, "dispose");

/**
 * A map, with its style and camera.
 *
 * See `mln_map` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
export class MapHandle extends Owner {
  /**
   * Created by the API, which passes a key that only it holds.
   *
   * @internal
   */
  constructor(
    key: AdoptKey,
    handle: bigint,
    parent: RuntimeHandle,
    ready?: Promise<void>,
    registrations?: Registrations,
  ) {
    super(key, handle, "MapHandle", { parent, registrations, session: true });
    this.ready = ready ?? Promise.resolve();
  }

  /**
   * Settles once the map is ready, and rejects with a `MaplibreError` when it
   * fails to become ready. Asynchronous calls on the map before then wait for
   * it. A rejection that nothing awaits isn't reported as unhandled.
   */
  readonly ready: Promise<void>;

  /**
   * The native handle value, which runtime events report as their
   * source. It stays readable after release, so events drained later
   * still match this handle.
   */
  declare readonly id: bigint;

  /** The commands of this owner that discard their outcomes. */
  get discarding(): MapHandleDiscarding {
    return new MapHandleDiscarding(ADOPT, this);
  }
  /**
   * Calls `release()`, for `await using`.
   * Hosts without `Symbol.asyncDispose`, such as ArkTS, leave it undefined.
   */
  declare [Symbol.asyncDispose]: () => Promise<void>;
  /**
   * Calls `dispose()`, for `using`.
   * Hosts without `Symbol.dispose`, such as ArkTS, leave it undefined.
   */
  declare [Symbol.dispose]: () => void;

  /**
   * Stops rendering right away, without running pending graphics work.
   *
   * Use it when the target's graphics objects are going away and a detach can't
   * finish first. Pending work completes with `Status.targetLost`, and pending
   * frame demands finish with `RenderResult.targetNotReady`. Once the call
   * returns, the library no longer uses your graphics objects, and you can
   * attach another target to the map.
   *
   * Abandon keeps OpenGL and WebGPU objects until the process exits, and
   * reports how many it kept. Detach the target instead to free them. With
   * `keepGraphics`, abandon makes no graphics call and keeps every graphics
   * object until the process exits, so you can call it after the graphics
   * objects behind the target are gone, such as during your runtime's shutdown.
   *
   * A call from another thread waits for a render call that a library thread is
   * running for the map. A target driven by
   * `RenderDriverKind.callerGraphicsThread` that you abandon from another
   * thread keeps its graphics objects, as with `keepGraphics`, because only its
   * graphics thread may free them.
   *
   * See `mln_map_abandon_target` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   */
  abandonTarget(keepGraphics: boolean): RenderAbandonResult {
    return native.mln_map_abandon_target(this.id, keepGraphics);
  }

  /**
   * Takes the newest rendered frame from the map's texture ring, if one is
   * ready.
   *
   * Older frames that you haven't acquired are dropped, and the map can render
   * over a frame before you acquire it. While you hold a frame in every texture
   * of the ring, new frames wait until you release one. When no frame is ready,
   * it succeeds and writes the null handle.
   *
   * See `mln_map_acquire_frame` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   *
   * Errors:
   *
   * - `Status.unsupported` when the map's render capabilities lack
   *   `RenderCapabilityFlag.frameAcquisition`.
   * - `Status.targetLost` or `Status.nativeError`, as
   *   `RenderSnapshot.failureStatus` reports, when rendering has failed.
   * - `Status.invalidState` when the map has no attached target, or you
   *   detached or abandoned it.
   */
  acquireFrame(): AcquiredFrameHandle | undefined {
    const handle = native.mln_map_acquire_frame(this.id);
    return handle === undefined
      ? undefined
      : adopt(
          handle,
          () => new AcquiredFrameHandle(ADOPT, handle, this),
          (disposed) => native.mln_acquired_frame_discard(disposed, undefined),
        );
  }

  /**
   * Adds a layer to the map's style.
   *
   * `layerJson` is a
   * &#91;layer&#93;(https://maplibre.org/maplibre-style-spec/layers/) object.
   * The layer goes below the layer named `beforeLayerId`, or above every layer
   * when `beforeLayerId` is empty.
   *
   * See `mln_map_add_style_layer_json` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.notFound` when the style has no layer named `beforeLayerId`, or
   *   no source with the ID that the layer uses.
   * - `Status.alreadyExists` when the style already has a layer with the new
   *   layer's ID.
   * - `Status.invalidState` while the style isn't loaded, as
   *   `MapHandle.setStyle()` describes.
   */
  addStyleLayerJson(
    layerJson: unknown,
    beforeLayerId?: string,
  ): Promise<CommandCompletion> {
    return command((completion) =>
      native.mln_map_add_style_layer_json(
        this.id,
        layerJson,
        beforeLayerId,
        completion,
      ),
    );
  }

  /**
   * Adds a source to the map's style.
   *
   * `sourceJson` is a
   * &#91;source&#93;(https://maplibre.org/maplibre-style-spec/sources/) object.
   * An image source without a `url` shows nothing until
   * `MapHandle.updateImageSource()` gives it an image or a URL, and a GeoJSON
   * source without `data` shows nothing until
   * `MapHandle.setGeoJsonSourceData()` gives it data.
   *
   * See `mln_map_add_style_source_json` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.alreadyExists` when the style already has a source named
   *   `sourceId`.
   * - `Status.invalidState` while the style isn't loaded, as
   *   `MapHandle.setStyle()` describes.
   */
  addStyleSourceJson(
    sourceId: string,
    sourceJson: unknown,
  ): Promise<CommandCompletion> {
    return command((completion) =>
      native.mln_map_add_style_source_json(
        this.id,
        sourceId,
        sourceJson,
        completion,
      ),
    );
  }

  /**
   * Moves the camera relative to where it is.
   *
   * `delta` can pan the map's content by an offset on the screen, scale the
   * zoom, and add to the bearing and pitch. An anchor keeps one screen point in
   * place while the scale, bearing, or pitch changes. An anchor needs one of
   * those changes, and combines with an offset only when the delta has no
   * animation. The function finishes when the map applies the delta, before an
   * animation ends.
   *
   * A delta that replaces an animated one starts from where that animation left
   * the camera, so the rest of the replaced change never happens. To reach an
   * exact camera, use `MapHandle.updateCamera()`.
   *
   * See `mln_map_apply_camera_delta` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   */
  applyCameraDelta(delta: CameraDelta): Promise<CommandCompletion> {
    return withRegistrations((registrations) =>
      command((completion) => {
        native.mln_map_apply_camera_delta(this.id, delta, completion);
        registrations.commit(rootsOf(this));
      }),
    );
  }

  /**
   * Attaches a render target to `map` so that the map renders into `target`.
   *
   * The map renders on `device`. When `device` is null, the map creates a
   * device with the default options, and releases it when the target detaches
   * or the map is released.
   *
   * If attaching fails, the map stays in `RenderState.failed` so
   * `MapHandle.getRenderFailure()` can read the error; call
   * `MapHandle.detachTarget()` or `MapHandle.abandonTarget()` before attaching
   * another target.
   *
   * See `mln_map_attach_target` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when a borrowed ring has depth textures, but not
   *   one for each of its textures.
   * - `Status.invalidState` when the map already has an attached target, or a
   *   window is minimized or has no client area.
   * - `Status.unsupported` when the device's
   *   `GpuDeviceCapabilities.targetKinds` lacks the target's kind, or, for a
   *   null `device`, when no backend of this build renders to it, when
   *   `options` sets `keep_depth` for a target other than an exported ring, or
   *   when a borrowed ring's depth format isn't one of the device's
   *   `GpuDeviceCapabilities.depthStencilFormats`.
   * - `Status.invalidState` when a window was minimized or had no client area
   *   when the attach ran.
   * - `Status.unsupported` when the GPU or the graphics driver can't present to
   *   the window.
   * - `Status.nativeError` when `device` is null and the platform can't create
   *   a device, or when the library can't create its graphics context or
   *   present to the window.
   */
  attachTarget(
    target: RenderTarget,
    device: GpuDeviceHandle | undefined,
    options: RenderAttachOptions,
  ): Promise<void> {
    return withRegistrations((registrations) =>
      run((completion) => {
        native.mln_map_attach_target(
          this.id,
          target,
          device?.id,
          options,
          completion,
        );
        registrations.commit(rootsOf(this));
      }),
    );
  }

  /**
   * Holds back the map's changes from rendering until
   * `MapHandle.endCommandGroup()`, so they show in the same frame.
   *
   * Groups nest, and the changes render when the outermost group ends.
   *
   * See `mln_map_begin_command_group` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   */
  beginCommandGroup(): Promise<CommandCompletion> {
    return command((completion) =>
      native.mln_map_begin_command_group(this.id, completion),
    );
  }

  /**
   * Computes a camera that fits `area` in the map's view.
   *
   * The camera sets the center, zoom, focus, bearing, and pitch, so moving to
   * it shows the view that it fits. Its zoom is the highest that keeps the area
   * in the frame that `fitOptions` describes and on the ground the view draws,
   * under the flat map's horizon and on the side of the globe the camera sees,
   * no higher than their `max_zoom`, and within the map's zoom limits. An area
   * that needs a lower zoom than the limits allow gets the lowest, as does one
   * that no zoom shows whole on the globe, or that reaches past a focal point
   * on the frame's edge. Of bounds on the globe, the zoom keeps the corners and
   * the middles of the edges inside the frame, and the edges bulge past it a
   * little between them.
   *
   * See `mln_map_camera_for_area` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when the map's padding and the margin leave the
   *   frame empty or the focal point outside it.
   */
  cameraForArea(
    area: CameraFitArea,
    fitOptions?: CameraFitOptions,
  ): Promise<CameraOptions> {
    return query<CameraOptions>((completion) =>
      native.mln_map_camera_for_area(this.id, area, fitOptions, completion),
    );
  }

  /**
   * Stops running camera animations where they are.
   *
   * With a null `transitionId`, it stops every animation. Otherwise it stops
   * the animations whose animation options set that transition ID, and the
   * others keep running. The end handler of each stopped animation reports
   * `CameraTransitionOutcome.cancelled`.
   *
   * See `mln_map_cancel_camera_transitions` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   */
  cancelCameraTransitions(transitionId?: bigint): Promise<CommandCompletion> {
    return command((completion) =>
      native.mln_map_cancel_camera_transitions(
        this.id,
        transitionId,
        completion,
      ),
    );
  }

  /**
   * Clears the data that the map's renderer holds, such as loaded tiles, and
   * draws the map again.
   *
   * See `mln_map_clear_data` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   *
   * Errors:
   *
   * - `Status.targetLost` when the map loses its target before the work runs.
   */
  clearData(): Promise<void> {
    return run((completion) => native.mln_map_clear_data(this.id, completion));
  }

  /**
   * Asks the map to render a frame.
   *
   * The frame shows the map commands that you sent before the call, and the
   * map's camera animations as they are at the time of the call. Demand each
   * frame when the display is ready for it, so that animations move evenly.
   * `MapHandle.setFramePacing()` does that for you.
   *
   * You can call it once `MapHandle.attachTarget()` returns. While the attach
   * runs, the demand waits for it to complete. Every demand finishes with one
   * frame result that carries its token, and `MapHandle.drainFrameResults()`
   * takes it. A demand without `FrameDemandFlag.force` replaces each pending
   * demand with the same flags.
   *
   * See `mln_map_demand_frame` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `demand.token` is
   *   `FRAME_DEMAND_TOKEN_STILL_IMAGE` or `FRAME_DEMAND_TOKEN_PACED`.
   * - `Status.targetLost` or `Status.nativeError`, as
   *   `RenderSnapshot.failureStatus` reports, when rendering has failed.
   * - `Status.invalidState` when the map has no attached target, or you
   *   detached or abandoned it, or disposed of a frame from every texture of
   *   its ring.
   */
  demandFrame(demand: FrameDemand): void {
    native.mln_map_demand_frame(this.id, demand);
  }

  /**
   * Detaches the map's render target and frees its graphics objects.
   *
   * Release every acquired frame first. Pending frame demands finish with
   * `RenderResult.targetNotReady`. Once the detach completes, the library no
   * longer uses your graphics objects, and you can attach another target to the
   * map.
   *
   * See `mln_map_detach_target` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   *
   * Errors:
   *
   * - `Status.targetLost` when the map loses its target before the detach runs.
   */
  detachTarget(): Promise<void> {
    return run((completion) =>
      native.mln_map_detach_target(this.id, completion),
    );
  }

  /**
   * Retires a handle of any kind.
   *
   * For orderly teardown of a map or runtime, use its release function and wait
   * for its completion. Use disposal from destructors and finalizers and for
   * handles that have no release function.
   *
   * Disposal accepts a handle in any state. It can wait for work already in
   * flight, such as a map's render call on another thread or a GPU device
   * saving its pipeline cache. A runtime finishes its teardown in the
   * background once its maps are released. A map detaches or abandons any
   * attached target, which ends the frames you hold from it, and finishes in
   * the background. Disposing of `undefined`, or of a handle that was released
   * or disposed of already, does nothing.
   *
   * See `mln_handle_dispose` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `handleValue` isn't one that the library
   *   created.
   */
  dispose(): void {
    closeSync(this, (handle, token) => native.mln_map_dispose(handle, token));
  }

  /**
   * Takes the frame results that the map has queued.
   *
   * When no result is queued, it succeeds and writes the null handle and an
   * empty view.
   *
   * See `mln_map_drain_frame_results` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   */
  drainFrameResults(): readonly RenderFrameResult[] {
    return native.mln_map_drain_frame_results(this.id) ?? [];
  }

  /**
   * Ends the group that `MapHandle.beginCommandGroup()` began.
   *
   * See `mln_map_end_command_group` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   */
  endCommandGroup(): Promise<CommandCompletion> {
    return command((completion) =>
      native.mln_map_end_command_group(this.id, completion),
    );
  }

  /**
   * Moves the camera to fit `area` in the map's view, at once or with an
   * animation.
   *
   * The camera is the one that `MapHandle.cameraForArea()` computes after the
   * commands sent before this one apply. The function finishes when the map
   * applies the change, before an animation ends.
   *
   * See `mln_map_fit_camera` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `MapHandle.cameraForArea()` would. The
   *   camera doesn't move.
   */
  fitCamera(
    area: CameraFitArea,
    update: CameraFitUpdate,
  ): Promise<CommandCompletion> {
    return withRegistrations((registrations) =>
      command((completion) => {
        native.mln_map_fit_camera(this.id, area, update, completion);
        registrations.commit(rootsOf(this));
      }),
    );
  }

  /**
   * Creates a gesture recognizer that moves `map`'s camera.
   *
   * Its moves go to the map as camera commands, which apply asynchronously, and
   * the map's snapshot and camera events report them as gestures. After the map
   * is released, its moves do nothing. `options` may be null for every default.
   *
   * See `mln_gesture_recognizer_create` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when an option is out of range.
   */
  gestureRecognizerCreate(options?: GestureOptions): GestureRecognizerHandle {
    const handle = native.mln_gesture_recognizer_create(this.id, options);
    return adopt(
      handle,
      () => new GestureRecognizerHandle(ADOPT, handle),
      (disposed) => native.mln_gesture_recognizer_dispose(disposed, undefined),
    );
  }

  /**
   * Computes the camera `bearing` (degrees clockwise in (-180, 180&#93;) that
   * aligns geographic `headingDegrees` (degrees clockwise from true North) with
   * the map's up axis at `coordinate` (or the view's camera center when
   * `coordinate` is null) in `view`, or in the map's current view when `view`
   * is null.
   *
   * Pass `0.0` to align true North with map-up (for example, when resetting a
   * compass), or a course heading for heading-up navigation. Reports
   * `has_bearing = false` on non-geographic projections, at either pole, or
   * outside the projection's domain.
   *
   * See `mln_map_get_bearing_for_heading` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidState` until `RuntimeHandle.createMap()` completes with
   *   `Status.ok`.
   * - `Status.invalidArgument` when `view`, `coordinate`, or `headingDegrees`
   *   is invalid.
   */
  getBearingForHeading(
    view: MapView | undefined,
    coordinate: LatLng | undefined,
    headingDegrees: number,
  ): ViewBearingResult {
    return native.mln_map_get_bearing_for_heading(
      this.id,
      view,
      coordinate,
      headingDegrees,
    );
  }

  /**
   * Reads the map's camera.
   *
   * The query reads the camera after the map applies the commands sent before
   * it.
   *
   * See `mln_map_get_camera` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   */
  getCamera(): Promise<CameraQueryResult> {
    return query<CameraQueryResult>((completion) =>
      native.mln_map_get_camera(this.id, completion),
    );
  }

  /**
   * Reads the zoom level at which a cluster of a clustered GeoJSON source
   * splits.
   *
   * `clusterId` is the "cluster_id" property of a cluster feature. At the
   * result's zoom level, the cluster splits into two or more clusters or
   * points.
   *
   * A cluster ID can go out of date as `MapHandle.getClusterFeatures()`
   * describes.
   *
   * See `mln_map_get_cluster_expansion_zoom` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
   *
   * Errors:
   *
   * - `Status.notFound` when the map's most recent render attempt had no source
   *   named `sourceId`, or the source has no cluster `clusterId`.
   * - `Status.invalidArgument` when the source isn't a GeoJSON source with
   *   clustering turned on.
   */
  getClusterExpansionZoom(
    sourceId: string,
    clusterId: number,
  ): Promise<number> {
    return query<number>((completion) =>
      native.mln_map_get_cluster_expansion_zoom(
        this.id,
        sourceId,
        clusterId,
        completion,
      ),
    );
  }

  /**
   * Reads features of a cluster in a clustered GeoJSON source, as a GeoJSON
   * feature collection.
   *
   * `clusterId` is the "cluster_id" property of a cluster feature. `selection`
   * picks the cluster's children or a page of its points.
   *
   * The query reads the source's data from the map's most recent render
   * attempt, so a change to the data shows once the map tries to render again.
   *
   * A cluster ID belongs to one version of the source's data. After the data
   * changes, feature queries can return IDs from the earlier version until the
   * source's tiles reload, and such an ID completes with `Status.notFound` or
   * names a different cluster. Query the features again for current IDs.
   *
   * See `mln_map_get_cluster_features` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
   *
   * Errors:
   *
   * - `Status.notFound` when the map's most recent render attempt had no source
   *   named `sourceId`, or the source has no cluster `clusterId`.
   * - `Status.invalidArgument` when the source isn't a GeoJSON source with
   *   clustering turned on.
   */
  getClusterFeatures(
    sourceId: string,
    clusterId: number,
    selection: ClusterFeatureSelection,
  ): Promise<unknown> {
    return query<unknown>((completion) =>
      native.mln_map_get_cluster_features(
        this.id,
        sourceId,
        clusterId,
        selection,
        completion,
      ),
    );
  }

  /**
   * Reads the state of a feature, as a JSON object.
   *
   * The object is empty when the feature has no state, including after its
   * source leaves the style or a style loads, as `MapHandle.setFeatureState()`
   * describes.
   *
   * See `mln_map_get_feature_state` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   */
  getFeatureState(selector: FeatureStateSelector): Promise<unknown> {
    return query<unknown>((completion) =>
      native.mln_map_get_feature_state(this.id, selector, completion),
    );
  }

  /**
   * Reads the global state of the map's style as a JSON object.
   *
   * See `mln_map_get_global_state` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   */
  getGlobalState(): Promise<unknown> {
    return query<unknown>((completion) =>
      native.mln_map_get_global_state(this.id, completion),
    );
  }

  /**
   * Reads the JSON of the style that the map loaded.
   *
   * The JSON doesn't include the changes made to the style since it loaded.
   *
   * See `mln_map_get_loaded_style_json` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   */
  getLoadedStyleJson(): Promise<unknown> {
    return query<unknown>((completion) =>
      native.mln_map_get_loaded_style_json(this.id, completion),
    );
  }

  /**
   * Reads properties of `coordinate` (or the view's camera center when
   * `coordinate` is null) in `view`, or in the map's current view when `view`
   * is null.
   *
   * Computes only the properties requested in `fields` (`0` reads only
   * `is_geographic`). Over terrain, elevation reads the ground that the map
   * drew when the view shares its coordinate system.
   *
   * See `mln_map_get_location_info` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidState` until `RuntimeHandle.createMap()` completes with
   *   `Status.ok`.
   * - `Status.invalidArgument` if `view` or `coordinate` is invalid, or if
   *   `fields` sets unknown bits.
   */
  getLocationInfo(
    view: MapView | undefined,
    coordinate: LatLng | undefined,
    fields: ViewLocationInfoField,
  ): ViewLocationInfo {
    return native.mln_map_get_location_info(this.id, view, coordinate, fields);
  }

  /**
   * Reads what the map's attached render target supports.
   *
   * See `mln_map_get_render_capabilities` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidState` when no render target has been attached to the map.
   */
  getRenderCapabilities(): RenderCapabilities {
    return native.mln_map_get_render_capabilities(this.id);
  }

  /**
   * Reads the message of the error that made rendering fail.
   *
   * `RenderSnapshot.failureStatus` reports the error's status. The message is
   * empty while rendering hasn't failed, and doesn't change once it fails until
   * a new target is attached.
   *
   * See `mln_map_get_render_failure` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   */
  getRenderFailure(): string {
    return native.mln_map_get_render_failure(this.id);
  }

  /**
   * Reads the current state of the map's rendering.
   *
   * See `mln_map_get_render_snapshot` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   */
  getRenderSnapshot(): RenderSnapshot {
    return native.mln_map_get_render_snapshot(this.id);
  }

  /**
   * Copies the map's state.
   *
   * The copy doesn't wait for pending commands. To read the camera after they
   * apply, use `MapHandle.getCamera()`.
   *
   * See `mln_map_get_snapshot` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidState` until `RuntimeHandle.createMap()` completes with
   *   `Status.ok`.
   */
  getSnapshot(): MapSnapshot {
    return native.mln_map_get_snapshot(this.id);
  }

  /**
   * Reads an image of the map's style.
   *
   * Completes with no value when the style has no image named `imageId`.
   *
   * See `mln_map_get_style_image` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   */
  getStyleImage(imageId: string): Promise<StyleImageInfo | undefined> {
    return query<StyleImageInfo | undefined>((completion) =>
      native.mln_map_get_style_image(this.id, imageId, completion),
    );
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
  getStyleLayerJson(layerId: string): Promise<unknown> {
    return query<unknown>((completion) =>
      native.mln_map_get_style_layer_json(this.id, layerId, completion),
    );
  }

  /**
   * Reads a property of a layer in the map's style.
   *
   * The value can differ in form from the value that was set: a color set as
   * `"#ff0000"` reads back as `"rgba(255,0,0,1)"`.
   *
   * Completes with no value when the layer doesn't set the property.
   *
   * See `mln_map_get_style_layer_property` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.notFound` when the style has no layer named `layerId`.
   */
  getStyleLayerProperty(
    layerId: string,
    propertyName: string,
  ): Promise<unknown> {
    return query<unknown>((completion) =>
      native.mln_map_get_style_layer_property(
        this.id,
        layerId,
        propertyName,
        completion,
      ),
    );
  }

  /**
   * Reads a &#91;root
   * property&#93;(https://maplibre.org/maplibre-style-spec/root/) of the map's
   * style.
   *
   * The value can differ in form from the value that was set: a color set as
   * `"#ff0000"` reads back as `"rgba(255,0,0,1)"`.
   *
   * Completes with no value when neither the style nor the library sets the
   * property. The library can give a property a value of its own, such as a
   * default `transition`.
   *
   * See `mln_map_get_style_root_property` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `propertyName` isn't a root property, or is
   *   `sources` or `layers`.
   */
  getStyleRootProperty(propertyName: string): Promise<unknown> {
    return query<unknown>((completion) =>
      native.mln_map_get_style_root_property(this.id, propertyName, completion),
    );
  }

  /**
   * Reads a source of the map's style as a
   * &#91;source&#93;(https://maplibre.org/maplibre-style-spec/sources/) object.
   *
   * Adding the object back with `MapHandle.addStyleSourceJson()` adds the same
   * source, except for its data when it has no URL: a GeoJSON source's object
   * has `data` only when the source loads its GeoJSON from a URL, and none when
   * its JSON or `MapHandle.setGeoJsonSourceData()` gave the GeoJSON. An image
   * source's object has no `url` once `MapHandle.updateImageSource()` gives it
   * an image.
   *
   * The object holds the settings that `MapHandle.setStyleSourceOptions()`
   * changed. A tile source's `attribution` is its TileJSON's once that loads,
   * which raises `RuntimeEventType.mapSourceChanged`, unless the source's JSON
   * gives one.
   *
   * Completes with no value when the style has no source named `sourceId`.
   *
   * See `mln_map_get_style_source_json` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   */
  getStyleSourceJson(sourceId: string): Promise<unknown> {
    return query<unknown>((completion) =>
      native.mln_map_get_style_source_json(this.id, sourceId, completion),
    );
  }

  /**
   * Reads the URL of the map's style.
   *
   * The URL is empty when the style came from JSON text.
   *
   * See `mln_map_get_style_url` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   */
  getStyleUrl(): Promise<string> {
    return query<string>((completion) =>
      native.mln_map_get_style_url(this.id, completion),
    );
  }

  /**
   * Invalidates host-dependent expression functions on `map` so affected style
   * properties, color ramps, and tiled layouts re-evaluate on the next frame.
   *
   * Pass `function_count == 0` (`functionNames` may be null) to invalidate all
   * host-dependent expression functions on `map`. Otherwise, only properties,
   * color ramps, and tiled sources referencing at least one named function are
   * invalidated.
   *
   * See `mln_map_invalidate_expression_functions` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   */
  invalidateExpressionFunctions(
    functionNames: readonly string[],
  ): Promise<CommandCompletion> {
    return command((completion) =>
      native.mln_map_invalidate_expression_functions(
        this.id,
        functionNames,
        completion,
      ),
    );
  }

  /**
   * Makes a plugin source load tiles anew.
   *
   * `SourceTileSelection & { kind: "all" }` clears every live and cached tile
   * of the source, so they load anew. A tile or region makes the source ask
   * again for the tiles it selects that the map still needs.
   *
   * See `mln_map_invalidate_source_tiles` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
   *
   * Errors:
   *
   * - `Status.notFound` when the style has no source named `sourceId`.
   * - `Status.invalidArgument` when the tile is out of range, the region is
   *   invalid, or the source named `sourceId` is not a plugin source.
   */
  invalidateSourceTiles(
    sourceId: string,
    tiles: SourceTileSelection,
  ): Promise<CommandCompletion> {
    return command((completion) =>
      native.mln_map_invalidate_source_tiles(
        this.id,
        sourceId,
        tiles,
        completion,
      ),
    );
  }

  /**
   * Computes the area that the map would show with `camera`.
   *
   * Camera fields that `camera` doesn't set come from the map's camera. The
   * longitudes can fall outside -180 to 180, so a view across the antimeridian
   * gives one continuous range.
   *
   * See `mln_map_lat_lng_bounds_for_camera` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   */
  latLngBoundsForCamera(camera: CameraOptions): Promise<LatLngBounds> {
    return query<LatLngBounds>((completion) =>
      native.mln_map_lat_lng_bounds_for_camera(this.id, camera, completion),
    );
  }

  /**
   * Finds the coordinates at screen points in `view`, or in the map's current
   * view when `view` is null.
   *
   * When `view` is null, converts in the map's view as of its latest snapshot
   * (`MapHandle.getSnapshot()`). Otherwise converts in `view` (such as a frame
   * result's or snapshot's), resolving any projection named in
   * `view->projection` against `map`'s registry. Over terrain, points convert
   * on the ground that the map drew when the view shares its coordinate system.
   *
   * When `wrapped` is true, each longitude stays between -180 and 180. When
   * it's false, a longitude can fall outside that range, to show which copy of
   * the world the point is in.
   *
   * See `mln_map_lat_lngs_for_pixels` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidState` until `RuntimeHandle.createMap()` completes with
   *   `Status.ok`.
   * - `Status.invalidArgument` when `view` or a point is invalid.
   */
  latLngsForPixels(
    view: MapView | undefined,
    points: readonly ScreenPoint[],
    wrapped: boolean,
  ): readonly LatLng[] {
    return native.mln_map_lat_lngs_for_pixels(this.id, view, points, wrapped);
  }

  /**
   * Finds the coordinates of world-square points in `view`'s projection, or in
   * the map's current projection when `view` is null.
   *
   * When `wrapped` is true and the projection wraps, each longitude stays
   * between -180 and 180. When `wrapped` is false, a longitude can fall outside
   * that range to show which copy of the world the point is in.
   *
   * See `mln_map_lat_lngs_for_world_points` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidState` until `RuntimeHandle.createMap()` completes with
   *   `Status.ok`.
   * - `Status.invalidArgument` when `view` is invalid or the projection has no
   *   coordinate at a point.
   */
  latLngsForWorldPoints(
    view: MapView | undefined,
    points: readonly WorldPoint[],
    wrapped: boolean,
  ): readonly LatLng[] {
    return native.mln_map_lat_lngs_for_world_points(
      this.id,
      view,
      points,
      wrapped,
    );
  }

  /**
   * Lists the layers of the map's style, from bottom to top.
   *
   * See `mln_map_list_style_layers` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   */
  listStyleLayers(): Promise<readonly StyleLayerInfo[]> {
    return query<readonly StyleLayerInfo[]>((completion) =>
      native.mln_map_list_style_layers(this.id, completion),
    );
  }

  /**
   * Lists the sources of the map's style as a JSON object, whose members are
   * the sources' IDs and their source objects, as
   * `MapHandle.getStyleSourceJson()` reports them, in the style's order.
   *
   * See `mln_map_list_style_sources` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   */
  listStyleSources(): Promise<unknown> {
    return query<unknown>((completion) =>
      native.mln_map_list_style_sources(this.id, completion),
    );
  }

  /**
   * Moves a layer of the map's style below the layer named `beforeLayerId`, or
   * above every layer when `beforeLayerId` is empty.
   *
   * See `mln_map_move_style_layer` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.notFound` when the style has no layer named `layerId` or
   *   `beforeLayerId`.
   * - `Status.invalidState` while the style isn't loaded, as
   *   `MapHandle.setStyle()` describes.
   */
  moveStyleLayer(
    layerId: string,
    beforeLayerId?: string,
  ): Promise<CommandCompletion> {
    return command((completion) =>
      native.mln_map_move_style_layer(
        this.id,
        layerId,
        beforeLayerId,
        completion,
      ),
    );
  }

  /**
   * Finds where coordinates land on screen in `view`, or in the map's current
   * view when `view` is null.
   *
   * When `view` is null, converts in the map's view as of its latest snapshot
   * (`MapHandle.getSnapshot()`). Otherwise converts in `view` (such as a frame
   * result's or snapshot's), resolving any projection named in
   * `view->projection` against `map`'s registry. Over terrain, coordinates
   * convert on the ground that the map drew when the view shares its coordinate
   * system.
   *
   * Each point is in the copy of the world nearest the camera's center. A
   * coordinate behind the camera or on the far side of a globe also gets a
   * point, which `ProjectedPoint` tells apart from one that draws.
   *
   * See `mln_map_pixels_for_lat_lngs` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidState` until `RuntimeHandle.createMap()` completes with
   *   `Status.ok`.
   * - `Status.invalidArgument` when `view` or a coordinate is invalid.
   */
  pixelsForLatLngs(
    view: MapView | undefined,
    coordinates: readonly LatLng[],
  ): readonly ProjectedPoint[] {
    return native.mln_map_pixels_for_lat_lngs(this.id, view, coordinates);
  }

  /**
   * Finds the features that the map drew in an area of the screen.
   *
   * The query reads the last frame that the map rendered. A feature that
   * several layers draw appears once for each layer. The topmost layer's
   * features come first, and the bottom layer's last.
   *
   * See `mln_map_query_rendered_features` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
   */
  queryRenderedFeatures(
    geometry: RenderedQueryGeometry,
    options?: RenderedFeatureQueryOptions,
  ): Promise<readonly RenderedFeature[]> {
    return query<readonly RenderedFeature[]>((completion) =>
      native.mln_map_query_rendered_features(
        this.id,
        geometry,
        options,
        completion,
      ),
    );
  }

  /**
   * Finds the features of the source named `sourceId`.
   *
   * The query covers only the tiles that the source has loaded for the current
   * view. A source loads tiles only while a visible layer uses it.
   *
   * See `mln_map_query_source_features` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
   */
  querySourceFeatures(
    sourceId: string,
    options?: SourceFeatureQueryOptions,
  ): Promise<readonly SourceFeature[]> {
    return query<readonly SourceFeature[]>((completion) =>
      native.mln_map_query_source_features(
        this.id,
        sourceId,
        options,
        completion,
      ),
    );
  }

  /**
   * Reads the pixels of the last frame that the map rendered.
   *
   * See `mln_map_read_texture` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
   *
   * Errors:
   *
   * - `Status.unsupported` when the map's render capabilities lack
   *   `RenderCapabilityFlag.readback`.
   * - `Status.invalidState` when the map hasn't rendered a frame since its
   *   target attached, resized, or changed.
   */
  readTexture(): Promise<TextureReadbackResult> {
    return query<TextureReadbackResult>((completion) =>
      native.mln_map_read_texture(this.id, completion),
    );
  }

  /**
   * Frees memory that the map's renderer can rebuild, such as caches. Shaders
   * that failed to build are built again when the map next draws them, which
   * the freed memory may let succeed.
   *
   * See `mln_map_reduce_memory_use` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   *
   * Errors:
   *
   * - `Status.targetLost` when the map loses its target before the work runs.
   */
  reduceMemoryUse(): Promise<void> {
    return run((completion) =>
      native.mln_map_reduce_memory_use(this.id, completion),
    );
  }

  /**
   * Releases the map, detaching any attached render target first.
   *
   * Pending frame demands finish with `RenderResult.targetNotReady`. Once the
   * release completes, the library no longer uses your graphics objects.
   *
   * A target driven by `RenderDriverKind.callerGraphicsThread` detaches at your
   * next `MapHandle.serviceDriverWork()`, so keep servicing it until the
   * release completes. When the target isn't attached, such as while it
   * attaches or after it fails, the release abandons it as
   * `MapHandle.abandonTarget()` does.
   *
   * See `mln_map_release` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidState` while you hold one of the map's acquired frames.
   *   Release or dispose of them first.
   */
  release(): Promise<void> {
    return closeAsync(this, (handle, token) =>
      submitRun((completion) =>
        native.mln_map_release(handle, token, completion),
      ),
    );
  }

  /**
   * Lets go of the map's surface or textures, and keeps the rest of the
   * attached renderer.
   *
   * Use it when the platform takes a surface away, such as when your app goes
   * to the background. Release every acquired frame first. Frame demands that
   * are still pending, and later ones until you give the map a new target,
   * finish with `RenderResult.targetNotReady`. Once the release of a window or
   * surface completes, you can destroy it. An Android or OpenHarmony window can
   * go away sooner, as `AndroidWindowTarget` and `OhosWindowTarget` say.
   *
   * For a borrowed ring, the release completes with an `GpuSync` of
   * `RenderCapabilities.producerSyncKind`, or `GpuSyncKind.cpuComplete` when
   * the map has no textures since an earlier release. Wait for it before you
   * reuse or destroy the textures, as you wait for an acquired frame's producer
   * sync: for `GpuSyncKind.queueOrder`, destroy them once work that you submit
   * to the queue after the completion has finished. The map's GPU work on the
   * textures, and its waits for the consumer syncs that you released its frames
   * with, end there, so keep those syncs until then too. The map keeps nothing
   * of the released textures: a texture that a later target gives it again is a
   * new one, even one that you disposed of a frame of. For another target, the
   * completion has no value.
   *
   * See `mln_map_release_target` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   *
   * Errors:
   *
   * - `Status.unsupported` when the map renders offscreen.
   * - `Status.invalidState` when the map has no attached target.
   * - `Status.targetLost` when the map loses its target before the release
   *   runs.
   * - `Status.nativeError` when the map can't submit its work on a borrowed
   *   ring's textures. It keeps them then.
   */
  releaseTarget(): Promise<GpuSync | undefined> {
    return query<GpuSync | undefined>((completion) =>
      native.mln_map_release_target(this.id, completion),
    );
  }

  /**
   * Removes the feature state that `selector` selects.
   *
   * See `mln_map_remove_feature_state` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   */
  removeFeatureState(
    selector: FeatureStateSelector,
  ): Promise<CommandCompletion> {
    return command((completion) =>
      native.mln_map_remove_feature_state(this.id, selector, completion),
    );
  }

  /**
   * Removes an image from the map's style.
   *
   * See `mln_map_remove_style_image` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.notFound` when the style has no image named `imageId`.
   * - `Status.invalidState` while the style isn't loaded, as
   *   `MapHandle.setStyle()` describes.
   */
  removeStyleImage(imageId: string): Promise<CommandCompletion> {
    return command((completion) =>
      native.mln_map_remove_style_image(this.id, imageId, completion),
    );
  }

  /**
   * Removes a layer from the map's style.
   *
   * See `mln_map_remove_style_layer` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.notFound` when the style has no layer named `layerId`.
   * - `Status.invalidState` while the style isn't loaded, as
   *   `MapHandle.setStyle()` describes.
   */
  removeStyleLayer(layerId: string): Promise<CommandCompletion> {
    return command((completion) =>
      native.mln_map_remove_style_layer(this.id, layerId, completion),
    );
  }

  /**
   * Removes a source from the map's style.
   *
   * See `mln_map_remove_style_source` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.notFound` when the style has no source named `sourceId`.
   * - `Status.invalidState` when a layer still uses the source, or while the
   *   style isn't loaded, as `MapHandle.setStyle()` describes.
   */
  removeStyleSource(sourceId: string): Promise<CommandCompletion> {
    return command((completion) =>
      native.mln_map_remove_style_source(this.id, sourceId, completion),
    );
  }

  /**
   * Ends the map's pending frame demands and waits for its earlier render work.
   *
   * Frame demands that haven't started, including those that wait for a map
   * update, finish with `RenderResult.noUpdate`.
   *
   * See `mln_map_render_barrier` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   *
   * Errors:
   *
   * - `Status.targetLost` when the map loses its target before the barrier
   *   runs.
   */
  renderBarrier(): Promise<void> {
    return run((completion) =>
      native.mln_map_render_barrier(this.id, completion),
    );
  }

  /**
   * Renders a new frame of a continuous map, even when nothing changed.
   *
   * See `mln_map_request_repaint` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   */
  requestRepaint(): Promise<CommandCompletion> {
    return command((completion) =>
      native.mln_map_request_repaint(this.id, completion),
    );
  }

  /**
   * Renders a still image of a static or tile map.
   *
   * The map draws the image to its attached target once every resource that the
   * image needs has loaded. While the image waits, the map holds a demand of
   * its own for it, whose frame result carries
   * `FRAME_DEMAND_TOKEN_STILL_IMAGE`:
   *
   * - It waits for the map to load what the image needs, and while every
   *   texture of a borrowed ring holds a frame.
   * - It finishes with the image's frame, and the image completes once that
   *   frame's result is queued. Frames of your own demands complete no image.
   * - Your demands never replace it, nor it them.
   * - `MapHandle.renderBarrier()` ends it with `RenderResult.noUpdate`, and a
   *   detach or `MapHandle.releaseTarget()` ends it with
   *   `RenderResult.targetNotReady`. The image gets a new demand once the
   *   barrier runs, the map has a target again, or the next target attaches.
   * - An image that fails ends its demand with `RenderResult.noUpdate`.
   *
   * See `mln_map_request_still_image` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   *
   * Errors:
   *
   * - `Status.cancelled` when the map is released before the image is done.
   * - `Status.nativeError` when the style or a resource that the image needs
   *   fails to load, or rendering the image fails on the GPU.
   */
  requestStillImage(): Promise<void> {
    return run((completion) =>
      native.mln_map_request_still_image(this.id, completion),
    );
  }

  /**
   * Sets the map's size and scale factor, and resizes any attached render
   * target.
   *
   * The map keeps its loaded tiles, and draws its next frame at the new size
   * and scale factor. When a target is attached, you can call this once
   * `MapHandle.attachTarget()` returns; while the attach runs, the resize waits
   * for it to complete. An exported ring gets textures of the new size, while
   * already-acquired frames keep their textures until you release or dispose of
   * them.
   *
   * See `mln_map_resize` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   *
   * Errors:
   *
   * - `Status.unsupported` when the attached target is a borrowed ring. Give it
   *   new textures of the new size with `MapHandle.setTarget()` instead.
   * - `Status.invalidState` when the map's attached target is detaching or
   *   failed.
   * - `Status.targetLost` when the attached target is lost before the resize
   *   applies.
   */
  resize(extent: LogicalExtent): Promise<CommandCompletion> {
    return command((completion) =>
      native.mln_map_resize(this.id, extent, completion),
    );
  }

  /**
   * Runs the map's ready graphics work on your graphics thread.
   *
   * Use it with `RenderDriverKind.callerGraphicsThread`, and call it from the
   * same thread every time. Call it each time
   * `RenderAttachOptions.driverWorkWake` is called, even while you demand no
   * frames, until a detach, release, or disposal finishes. It returns once no
   * work is ready.
   *
   * It accepts a released or disposed map until its target teardown finishes.
   *
   * See `mln_map_service_driver_work` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   *
   * Errors:
   *
   * - `Status.busy` when called while a service of the map already runs on this
   *   thread, from a callback that the service runs.
   */
  serviceDriverWork(): void {
    native.mln_map_service_driver_work(this.id);
  }

  /**
   * Adds a dynamic image to the map's style, or replaces the image named
   * `imageId`.
   *
   * A dynamic image starts transparent at `width` by `height` physical pixels.
   * Publish its frames with `MapHandle.updateStyleImage()` or
   * `MapHandle.updateDynamicImages()`. Replacing an existing image discards its
   * previous frame.
   *
   * See `mln_map_set_dynamic_style_image` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `width` or `height` is zero, or when
   *   `options` is invalid.
   * - `Status.invalidState` while the style isn't loaded, as
   *   `MapHandle.setStyle()` describes.
   */
  setDynamicStyleImage(
    imageId: string,
    width: number,
    height: number,
    options?: StyleImageOptions,
  ): Promise<CommandCompletion> {
    return command((completion) =>
      native.mln_map_set_dynamic_style_image(
        this.id,
        imageId,
        width,
        height,
        options,
        completion,
      ),
    );
  }

  /**
   * Merges `state` into the state of a feature.
   *
   * `state` is a JSON object. Its keys replace the same keys in the feature's
   * state, and the other keys stay.
   *
   * The map keeps the state until it is removed, its source leaves the style,
   * or a style loads. `MapHandle.removeStyleSource()` removes the state of the
   * source's features, and a style that loads removes the state of every
   * source, so a later source with the same ID starts with no state. To set
   * state for a new style's sources, wait until `MapHandle.setStyle()`
   * completes. The style load removes state set before then.
   *
   * See `mln_map_set_feature_state` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   */
  setFeatureState(
    selector: FeatureStateSelector,
    state: unknown,
  ): Promise<CommandCompletion> {
    return command((completion) =>
      native.mln_map_set_feature_state(this.id, selector, state, completion),
    );
  }

  /**
   * Paces the map's frames to the display.
   *
   * At the first display refresh after the map has something new to draw (or
   * immediately when an update lands just after an active follow-up refresh),
   * the library demands a frame without flags and with
   * `FRAME_DEMAND_TOKEN_PACED`, unless you demanded one first. Each call
   * replaces the map's pacing, and a null `options` stops it. You can call it
   * once `MapHandle.attachTarget()` returns.
   *
   * On iOS, macOS, and tvOS, the library uses a `CADisplayLink` on a thread of
   * its own. With `FramePacingOptions.view`, call it on the main thread. The
   * library asks the system for the frame rate limit's refresh rate, or without
   * a limit, for up to the display's highest. On iPhone, a rate above 60 needs
   * `CADisableMinimumFrameDurationOnPhone` in the app's `Info.plist`.
   *
   * On Android, the library uses `AChoreographer` on a thread of its own, from
   * any thread. `AChoreographer` can stop while the phone's display is off,
   * even while a Surface on another display, such as an Android Auto
   * projection, still shows the map. The library then keeps demanding frames
   * from a timer on that thread, within the frame rate limit, until vsyncs
   * arrive again.
   *
   * On OpenHarmony, the library uses `OH_NativeVSync`, from any thread.
   *
   * See `mln_map_set_frame_pacing` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `options` sets `maximum_frames_per_second`
   *   to 0, or sets `view` to null.
   * - `Status.unsupported` on the other platforms, such as visionOS, Linux, and
   *   Windows, where the library has no source of display refreshes, on macOS
   *   before 14, and when `options` sets `view` on a platform other than macOS,
   *   iOS, and tvOS.
   * - `Status.targetLost` or `Status.nativeError`, as
   *   `RenderSnapshot.failureStatus` reports, when rendering has failed.
   * - `Status.invalidState` when the map has no attached target, when you
   *   attached it with a redraw wake, or detached or abandoned it, and when
   *   `options` sets `view` off the main thread or, on iOS and tvOS, to a view
   *   in no window.
   * - `Status.nativeError` on iOS, macOS, and tvOS when the system has no
   *   display to follow, and on Android and OpenHarmony when the system can't
   *   report the display's refreshes to the process.
   */
  setFramePacing(options?: FramePacingOptions): void {
    native.mln_map_set_frame_pacing(this.id, options);
  }

  /**
   * Places the camera at a position and orientation in space.
   *
   * The map adjusts them to a camera that it can show. It stops running camera
   * animations first, and their end handlers report
   * `CameraTransitionOutcome.cancelled`.
   *
   * See `mln_map_set_free_camera_options` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   */
  setFreeCameraOptions(options: FreeCameraOptions): Promise<CommandCompletion> {
    return command((completion) =>
      native.mln_map_set_free_camera_options(this.id, options, completion),
    );
  }

  /**
   * Replaces the data of a GeoJSON source with `data`: GeoJSON text, or a URL
   * that the source loads its data from.
   *
   * GeoJSON text is a feature collection, feature, or geometry. The library
   * prepares it for the source with the source's options, off the threads that
   * the caller and the runtime use, and the command completes once the source
   * holds it. Later commands don't wait for it. While the source is still
   * preparing earlier data, only the newest data waits to follow it.
   *
   * With synchronous tiling on, as `StyleSourceOptions` describes, the command
   * prepares the text before later commands run, so the data shows in the next
   * frame.
   *
   * A URL cancels the text that waits to follow the data being prepared.
   *
   * See `mln_map_set_geo_json_source_data` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `data` has an unknown kind, or an empty URL
   *   or text.
   * - `Status.notFound` when the style has no source named `sourceId`.
   * - `Status.invalidArgument` when the source named `sourceId` isn't a GeoJSON
   *   source, when the text isn't valid GeoJSON, or when the source clusters
   *   and the text isn't a feature collection of points. The source keeps its
   *   data.
   * - `Status.cancelled` when newer data for the source replaces the text while
   *   it waits, or when a URL, the source's removal, a style load, or the map's
   *   release replaces the source's data before the text is ready.
   * - `Status.invalidState` while the style isn't loaded, as
   *   `MapHandle.setStyle()` describes.
   */
  setGeoJsonSourceData(
    sourceId: string,
    data: JsonDocument,
  ): Promise<CommandCompletion> {
    return command((completion) =>
      native.mln_map_set_geo_json_source_data(
        this.id,
        sourceId,
        data,
        completion,
      ),
    );
  }

  /**
   * Sets a value that the style's `global-state`
   * &#91;expressions&#93;(https://maplibre.org/maplibre-style-spec/expressions/)
   * read.
   *
   * See `mln_map_set_global_state_property` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidState` while the style isn't loaded, as
   *   `MapHandle.setStyle()` describes.
   */
  setGlobalStateProperty(
    propertyName: string,
    value: unknown,
  ): Promise<CommandCompletion> {
    return command((completion) =>
      native.mln_map_set_global_state_property(
        this.id,
        propertyName,
        value,
        completion,
      ),
    );
  }

  /**
   * Changes the map's settings.
   *
   * Settings that `options` doesn't set keep their current values. They're the
   * map's, so they stay when a style loads. When the camera is outside new
   * limits, it moves inside them. `MapHandle.getSnapshot()` reads the settings
   * back.
   *
   * See `mln_map_set_options` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument`, changing nothing, when the minimum zoom would
   *   be above the maximum zoom, the minimum pitch above the maximum pitch, or
   *   the maximum zoom below the lowest zoom the map can show at its size with
   *   the new settings.
   */
  setOptions(options: MapOptions): Promise<CommandCompletion> {
    return withRegistrations((registrations) =>
      command((completion) => {
        native.mln_map_set_options(this.id, options, completion);
        registrations.commit(rootsOf(this));
      }),
    );
  }

  /**
   * Loads the map's style from `style`, a style document's URL or its JSON.
   *
   * The command completes once the style document has loaded and parsed. The
   * style's sources, sprites, and glyphs then load in the background.
   *
   * The map's style is loaded from the time a style document parses until the
   * next call to this function. While the style isn't loaded, the commands that
   * change it complete with `Status.invalidState`. To change a new map's style
   * without a style document, first load an empty style, such as
   * `{"version":8,"sources":{},"layers":[]}`.
   *
   * See `mln_map_set_style` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `style` has an unknown kind, or an empty
   *   URL or text.
   * - `Status.nativeError` when the style document at a URL fails to load or
   *   isn't a valid style.
   * - `Status.invalidArgument` when style JSON text isn't a valid style. The
   *   map keeps its current style.
   * - `Status.cancelled` when the map is released, or another call to this
   *   function loads another style, before the style document parses.
   */
  setStyle(style: JsonDocument): Promise<CommandCompletion> {
    return command((completion) =>
      native.mln_map_set_style(this.id, style, completion),
    );
  }

  /**
   * Adds an image to the map's style, or replaces the image named `imageId`.
   *
   * See `mln_map_set_style_image` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidState` while the style isn't loaded, as
   *   `MapHandle.setStyle()` describes.
   */
  setStyleImage(
    imageId: string,
    image: PremultipliedRgba8Image,
    options?: StyleImageOptions,
  ): Promise<CommandCompletion> {
    return command((completion) =>
      native.mln_map_set_style_image(
        this.id,
        imageId,
        image,
        options,
        completion,
      ),
    );
  }

  /**
   * Sets a property of a layer in the map's style.
   *
   * `propertyName` is one of the layer's layout or paint
   * &#91;properties&#93;(https://maplibre.org/maplibre-style-spec/layers/),
   * `filter`, `minzoom`, `maxzoom`, `source`, or `source-layer`, or an
   * extension's member, named `<namespace>:<name>`. A null `value` resets any
   * of these but `source` and `source-layer` to its default.
   *
   * See `mln_map_set_style_layer_property` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.notFound` when the style has no layer named `layerId`.
   * - `Status.invalidState` while the style isn't loaded, as
   *   `MapHandle.setStyle()` describes.
   */
  setStyleLayerProperty(
    layerId: string,
    propertyName: string,
    value: unknown,
  ): Promise<CommandCompletion> {
    return command((completion) =>
      native.mln_map_set_style_layer_property(
        this.id,
        layerId,
        propertyName,
        value,
        completion,
      ),
    );
  }

  /**
   * Sets a &#91;root
   * property&#93;(https://maplibre.org/maplibre-style-spec/root/) of the map's
   * style, such as `light`, `sky`, `projection`, or `terrain`, without
   * reloading the style.
   *
   * `propertyName` is a root property other than `sources` and `layers`, which
   * the source and layer calls change, or an extension's member, named
   * `<namespace>:<name>`. A null `value` resets the property to its default, as
   * if the style didn't set it.
   *
   * See `mln_map_set_style_root_property` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `propertyName` isn't a root property, is
   *   `sources` or `layers`, or when `value` isn't a valid value for it.
   * - `Status.unsupported` when the library can't change the property while the
   *   style is loaded. Load a style that sets it instead.
   * - `Status.invalidState` while the style isn't loaded, as
   *   `MapHandle.setStyle()` describes.
   */
  setStyleRootProperty(
    propertyName: string,
    value: unknown,
  ): Promise<CommandCompletion> {
    return command((completion) =>
      native.mln_map_set_style_root_property(
        this.id,
        propertyName,
        value,
        completion,
      ),
    );
  }

  /**
   * Changes the settings of a source that `options` sets, and keeps the others.
   *
   * See `mln_map_set_style_source_options` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.notFound` when the style has no source named `sourceId`.
   * - `Status.invalidArgument` when `options` sets synchronous tiling and the
   *   source isn't a GeoJSON source. The source keeps its settings.
   * - `Status.invalidState` while the style isn't loaded, as
   *   `MapHandle.setStyle()` describes.
   */
  setStyleSourceOptions(
    sourceId: string,
    options: StyleSourceOptions,
  ): Promise<CommandCompletion> {
    return command((completion) =>
      native.mln_map_set_style_source_options(
        this.id,
        sourceId,
        options,
        completion,
      ),
    );
  }

  /**
   * Replaces the window, surface, or ring that `map` renders to, and resizes
   * the map to it.
   *
   * Use it to give the map a target again after `MapHandle.releaseTarget()`, to
   * move it to another window or surface, or to give a ring new textures, such
   * as of a new size. The map renders to `target` with the device that it
   * attached with. Once the replacement completes, the map no longer uses the
   * old target. A borrowed ring takes only a ring of the kind it attached with,
   * with as many textures, with depth textures only when it attached with them,
   * and with the same formats, final layouts, and owner. An exported ring takes
   * only an exported ring of the kind it attached with, with as many textures,
   * and allocates new ones of `target`'s size. Release every acquired frame of
   * a ring first. For a borrowed ring, the replacement completes with an
   * `GpuSync`: wait for it before you reuse or destroy the textures that the
   * new ring doesn't have, as `MapHandle.releaseTarget()` says. When it lets go
   * of no textures, such as after a release, the sync is
   * `GpuSyncKind.cpuComplete`. For another target, the completion has no value.
   *
   * See `mln_map_set_target` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when a ring gets more or fewer textures than it
   *   attached with, a borrowed ring gets depth textures but not one for each
   *   texture, or an exported ring gets export kinds without its own.
   * - `Status.invalidState` when the map has no attached target, or a window is
   *   minimized or has no client area.
   * - `Status.unsupported` when the map renders offscreen, when `target` is
   *   offscreen, when a map that presents gets a ring, a borrowed ring gets
   *   anything else, or an exported ring gets anything else, or when no backend
   *   of this build renders to the target's kind.
   * - `Status.invalidState` when a window was minimized or had no client area
   *   when the replacement ran.
   * - `Status.unsupported` when the map's device can't render to `target`, the
   *   new target needs a different color format or pre-rotation support than
   *   the old one, or a borrowed ring's new textures differ from the old ones
   *   in their formats, final layouts, or owner, or in having depth textures.
   *   Detach and attach a new target instead.
   * - `Status.nativeError` when the library can't render to the new target.
   */
  setTarget(target: RenderTarget): Promise<GpuSync | undefined> {
    return query<GpuSync | undefined>((completion) =>
      native.mln_map_set_target(this.id, target, completion),
    );
  }

  /**
   * Moves the camera, at once or with an animation.
   *
   * Camera fields that `update` doesn't set keep their values, and the update
   * stops any running animation of the fields it sets. The function finishes
   * when the map applies the update, before an animation ends. To learn when an
   * animation ends, set an `CameraTransitionHandler` in its animation options.
   *
   * See `mln_map_update_camera` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   */
  updateCamera(update: CameraUpdate): Promise<CommandCompletion> {
    return withRegistrations((registrations) =>
      command((completion) => {
        native.mln_map_update_camera(this.id, update, completion);
        registrations.commit(rootsOf(this));
      }),
    );
  }

  /**
   * Publishes frames of dynamic style images and/or empty image sources from
   * one GPU texture and requests a redraw.
   *
   * Each entry in `regions` names either a dynamic style image or an empty
   * image source (one with no `url` or static image) and its rectangle inside
   * `frame`. Every target updates atomically: a frame the map draws shows all
   * of the new frames or none of them, without editing the style or reloading
   * sources. Each style image rectangle must match its registered size; image
   * sources accept any positive size in bounds.
   *
   * GPU texture frames belong to the rendering device that draws them. When a
   * render target detaches, is abandoned, or loses its device, the library
   * drops its references to published GPU textures and invokes `on_release`.
   * After a device change, affected dynamic images and image sources draw
   * nothing until the host publishes again for the new device.
   *
   * See `mln_map_update_dynamic_images` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.unsupported` when this build or platform lacks `frame`'s texture
   *   or `ready_sync` kind.
   * - `Status.notFound` when the style has no image or source with one of the
   *   names.
   * - `Status.invalidState` when a style image or image source is static, or
   *   while the style isn't loaded, as `MapHandle.setStyle()` describes.
   * - `Status.invalidArgument` when a style image rectangle's size differs from
   *   its registered size, two of `regions` name the same target, or a source
   *   isn't an image source.
   */
  updateDynamicImages(
    frame: GpuImageFrame,
    regions: readonly DynamicImageRegion[],
  ): Promise<CommandCompletion> {
    return withRegistrations((registrations) =>
      command((completion) => {
        native.mln_map_update_dynamic_images(
          this.id,
          frame,
          regions,
          completion,
        );
        registrations.commit(rootsOf(this));
      }),
    );
  }

  /**
   * Changes what `options` sets of an image source: its corners, and its image,
   * from a URL or from pixels. The source keeps what `options` doesn't set.
   *
   * See `mln_map_update_image_source` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `options` sets both a URL and an image, an
   *   empty URL, a number of corners other than four, or an invalid image.
   * - `Status.notFound` when the style has no source named `sourceId`.
   * - `Status.invalidArgument` when the source named `sourceId` isn't an image
   *   source. The source keeps its corners and image.
   * - `Status.invalidState` while the style isn't loaded, as
   *   `MapHandle.setStyle()` describes.
   */
  updateImageSource(
    sourceId: string,
    options: ImageSourceOptions,
  ): Promise<CommandCompletion> {
    return command((completion) =>
      native.mln_map_update_image_source(
        this.id,
        sourceId,
        options,
        completion,
      ),
    );
  }

  /**
   * Publishes new CPU pixels for a dynamic style image and requests a redraw.
   *
   * Updating pixels does not edit the style or re-layout tiles. When frames
   * arrive faster than the map draws, the renderer skips superseded frames and
   * keeps the newest until replaced or removed.
   *
   * See `mln_map_update_style_image` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `image` is invalid.
   * - `Status.notFound` when the style has no image named `imageId`.
   * - `Status.invalidState` when the image is static, or while the style isn't
   *   loaded, as `MapHandle.setStyle()` describes.
   * - `Status.invalidArgument` when `image`'s dimensions differ from the
   *   registered image's.
   */
  updateStyleImage(
    imageId: string,
    image: PremultipliedRgba8Image,
  ): Promise<CommandCompletion> {
    return command((completion) =>
      native.mln_map_update_style_image(this.id, imageId, image, completion),
    );
  }

  /**
   * Changes what `options` sets of a video source: its corners, whether its
   * video plays or pauses, and its playback position in milliseconds from its
   * start. The source keeps what `options` doesn't set.
   *
   * A video source's video plays from when the style adds the source, muted and
   * looping, through the map's video players. Moving the corners keeps the
   * video playing; read the corners with `MapHandle.getStyleSourceJson()`.
   *
   * See `mln_map_update_video_source` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `options` is null, sets unknown fields, a
   *   number of corners other than four, an invalid coordinate, an unknown
   *   playback value, or a `position_ms` that is negative, not finite, or out
   *   of range.
   * - `Status.notFound` when the style has no source named `sourceId`.
   * - `Status.invalidArgument` when the source named `sourceId` isn't a video
   *   source. The source keeps its corners and playback state.
   * - `Status.invalidState` while the style isn't loaded, as
   *   `MapHandle.setStyle()` describes.
   */
  updateVideoSource(
    sourceId: string,
    options: VideoSourceOptions,
  ): Promise<CommandCompletion> {
    return command((completion) =>
      native.mln_map_update_video_source(
        this.id,
        sourceId,
        options,
        completion,
      ),
    );
  }

  /**
   * Finds the world-square points of coordinates in `view`'s projection, or in
   * the map's current projection when `view` is null.
   *
   * Components are NaN where the projection has no place for a coordinate.
   *
   * See `mln_map_world_points_for_lat_lngs` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidState` until `RuntimeHandle.createMap()` completes with
   *   `Status.ok`.
   * - `Status.invalidArgument` when `view` or a coordinate is invalid.
   */
  worldPointsForLatLngs(
    view: MapView | undefined,
    coordinates: readonly LatLng[],
  ): readonly WorldPoint[] {
    return native.mln_map_world_points_for_lat_lngs(this.id, view, coordinates);
  }
}
defineDisposers(MapHandle, "release", "dispose");

/**
 * The commands of a {@link MapHandle} that discard their outcomes:
 * each returns once native code accepts it and allocates no completion.
 * A later completion on the same map fences them.
 */
export class MapHandleDiscarding {
  readonly #owner: MapHandle;

  /**
   * Created by the API, which passes a key that only it holds.
   *
   * @internal
   */
  constructor(key: AdoptKey, owner: MapHandle) {
    checkKey(key);
    this.#owner = owner;
  }

  /**
   * Adds a layer to the map's style.
   *
   * `layerJson` is a
   * &#91;layer&#93;(https://maplibre.org/maplibre-style-spec/layers/) object.
   * The layer goes below the layer named `beforeLayerId`, or above every layer
   * when `beforeLayerId` is empty.
   *
   * See `mln_map_add_style_layer_json` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   */
  addStyleLayerJson(layerJson: unknown, beforeLayerId?: string): void {
    native.mln_map_add_style_layer_json(
      this.#owner.id,
      layerJson,
      beforeLayerId,
      undefined,
    );
  }

  /**
   * Adds a source to the map's style.
   *
   * `sourceJson` is a
   * &#91;source&#93;(https://maplibre.org/maplibre-style-spec/sources/) object.
   * An image source without a `url` shows nothing until
   * `MapHandle.updateImageSource()` gives it an image or a URL, and a GeoJSON
   * source without `data` shows nothing until
   * `MapHandle.setGeoJsonSourceData()` gives it data.
   *
   * See `mln_map_add_style_source_json` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   */
  addStyleSourceJson(sourceId: string, sourceJson: unknown): void {
    native.mln_map_add_style_source_json(
      this.#owner.id,
      sourceId,
      sourceJson,
      undefined,
    );
  }

  /**
   * Moves the camera relative to where it is.
   *
   * `delta` can pan the map's content by an offset on the screen, scale the
   * zoom, and add to the bearing and pitch. An anchor keeps one screen point in
   * place while the scale, bearing, or pitch changes. An anchor needs one of
   * those changes, and combines with an offset only when the delta has no
   * animation. The function finishes when the map applies the delta, before an
   * animation ends.
   *
   * A delta that replaces an animated one starts from where that animation left
   * the camera, so the rest of the replaced change never happens. To reach an
   * exact camera, use `MapHandle.updateCamera()`.
   *
   * See `mln_map_apply_camera_delta` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   */
  applyCameraDelta(delta: CameraDelta): void {
    withRegistrations((registrations) => {
      native.mln_map_apply_camera_delta(this.#owner.id, delta, undefined);
      registrations.commit(rootsOf(this.#owner));
    });
  }

  /**
   * Holds back the map's changes from rendering until
   * `MapHandle.endCommandGroup()`, so they show in the same frame.
   *
   * Groups nest, and the changes render when the outermost group ends.
   *
   * See `mln_map_begin_command_group` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   */
  beginCommandGroup(): void {
    native.mln_map_begin_command_group(this.#owner.id, undefined);
  }

  /**
   * Stops running camera animations where they are.
   *
   * With a null `transitionId`, it stops every animation. Otherwise it stops
   * the animations whose animation options set that transition ID, and the
   * others keep running. The end handler of each stopped animation reports
   * `CameraTransitionOutcome.cancelled`.
   *
   * See `mln_map_cancel_camera_transitions` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   */
  cancelCameraTransitions(transitionId?: bigint): void {
    native.mln_map_cancel_camera_transitions(
      this.#owner.id,
      transitionId,
      undefined,
    );
  }

  /**
   * Ends the group that `MapHandle.beginCommandGroup()` began.
   *
   * See `mln_map_end_command_group` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   */
  endCommandGroup(): void {
    native.mln_map_end_command_group(this.#owner.id, undefined);
  }

  /**
   * Moves the camera to fit `area` in the map's view, at once or with an
   * animation.
   *
   * The camera is the one that `MapHandle.cameraForArea()` computes after the
   * commands sent before this one apply. The function finishes when the map
   * applies the change, before an animation ends.
   *
   * See `mln_map_fit_camera` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   */
  fitCamera(area: CameraFitArea, update: CameraFitUpdate): void {
    withRegistrations((registrations) => {
      native.mln_map_fit_camera(this.#owner.id, area, update, undefined);
      registrations.commit(rootsOf(this.#owner));
    });
  }

  /**
   * Invalidates host-dependent expression functions on `map` so affected style
   * properties, color ramps, and tiled layouts re-evaluate on the next frame.
   *
   * Pass `function_count == 0` (`functionNames` may be null) to invalidate all
   * host-dependent expression functions on `map`. Otherwise, only properties,
   * color ramps, and tiled sources referencing at least one named function are
   * invalidated.
   *
   * See `mln_map_invalidate_expression_functions` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   */
  invalidateExpressionFunctions(functionNames: readonly string[]): void {
    native.mln_map_invalidate_expression_functions(
      this.#owner.id,
      functionNames,
      undefined,
    );
  }

  /**
   * Makes a plugin source load tiles anew.
   *
   * `SourceTileSelection & { kind: "all" }` clears every live and cached tile
   * of the source, so they load anew. A tile or region makes the source ask
   * again for the tiles it selects that the map still needs.
   *
   * See `mln_map_invalidate_source_tiles` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
   */
  invalidateSourceTiles(sourceId: string, tiles: SourceTileSelection): void {
    native.mln_map_invalidate_source_tiles(
      this.#owner.id,
      sourceId,
      tiles,
      undefined,
    );
  }

  /**
   * Moves a layer of the map's style below the layer named `beforeLayerId`, or
   * above every layer when `beforeLayerId` is empty.
   *
   * See `mln_map_move_style_layer` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   */
  moveStyleLayer(layerId: string, beforeLayerId?: string): void {
    native.mln_map_move_style_layer(
      this.#owner.id,
      layerId,
      beforeLayerId,
      undefined,
    );
  }

  /**
   * Removes the feature state that `selector` selects.
   *
   * See `mln_map_remove_feature_state` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   */
  removeFeatureState(selector: FeatureStateSelector): void {
    native.mln_map_remove_feature_state(this.#owner.id, selector, undefined);
  }

  /**
   * Removes an image from the map's style.
   *
   * See `mln_map_remove_style_image` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   */
  removeStyleImage(imageId: string): void {
    native.mln_map_remove_style_image(this.#owner.id, imageId, undefined);
  }

  /**
   * Removes a layer from the map's style.
   *
   * See `mln_map_remove_style_layer` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   */
  removeStyleLayer(layerId: string): void {
    native.mln_map_remove_style_layer(this.#owner.id, layerId, undefined);
  }

  /**
   * Removes a source from the map's style.
   *
   * See `mln_map_remove_style_source` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   */
  removeStyleSource(sourceId: string): void {
    native.mln_map_remove_style_source(this.#owner.id, sourceId, undefined);
  }

  /**
   * Renders a new frame of a continuous map, even when nothing changed.
   *
   * See `mln_map_request_repaint` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   */
  requestRepaint(): void {
    native.mln_map_request_repaint(this.#owner.id, undefined);
  }

  /**
   * Sets the map's size and scale factor, and resizes any attached render
   * target.
   *
   * The map keeps its loaded tiles, and draws its next frame at the new size
   * and scale factor. When a target is attached, you can call this once
   * `MapHandle.attachTarget()` returns; while the attach runs, the resize waits
   * for it to complete. An exported ring gets textures of the new size, while
   * already-acquired frames keep their textures until you release or dispose of
   * them.
   *
   * See `mln_map_resize` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   *
   * Errors:
   *
   * - `Status.unsupported` when the attached target is a borrowed ring. Give it
   *   new textures of the new size with `MapHandle.setTarget()` instead.
   * - `Status.invalidState` when the map's attached target is detaching or
   *   failed.
   */
  resize(extent: LogicalExtent): void {
    native.mln_map_resize(this.#owner.id, extent, undefined);
  }

  /**
   * Adds a dynamic image to the map's style, or replaces the image named
   * `imageId`.
   *
   * A dynamic image starts transparent at `width` by `height` physical pixels.
   * Publish its frames with `MapHandle.updateStyleImage()` or
   * `MapHandle.updateDynamicImages()`. Replacing an existing image discards its
   * previous frame.
   *
   * See `mln_map_set_dynamic_style_image` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `width` or `height` is zero, or when
   *   `options` is invalid.
   */
  setDynamicStyleImage(
    imageId: string,
    width: number,
    height: number,
    options?: StyleImageOptions,
  ): void {
    native.mln_map_set_dynamic_style_image(
      this.#owner.id,
      imageId,
      width,
      height,
      options,
      undefined,
    );
  }

  /**
   * Merges `state` into the state of a feature.
   *
   * `state` is a JSON object. Its keys replace the same keys in the feature's
   * state, and the other keys stay.
   *
   * The map keeps the state until it is removed, its source leaves the style,
   * or a style loads. `MapHandle.removeStyleSource()` removes the state of the
   * source's features, and a style that loads removes the state of every
   * source, so a later source with the same ID starts with no state. To set
   * state for a new style's sources, wait until `MapHandle.setStyle()`
   * completes. The style load removes state set before then.
   *
   * See `mln_map_set_feature_state` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   */
  setFeatureState(selector: FeatureStateSelector, state: unknown): void {
    native.mln_map_set_feature_state(
      this.#owner.id,
      selector,
      state,
      undefined,
    );
  }

  /**
   * Places the camera at a position and orientation in space.
   *
   * The map adjusts them to a camera that it can show. It stops running camera
   * animations first, and their end handlers report
   * `CameraTransitionOutcome.cancelled`.
   *
   * See `mln_map_set_free_camera_options` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   */
  setFreeCameraOptions(options: FreeCameraOptions): void {
    native.mln_map_set_free_camera_options(this.#owner.id, options, undefined);
  }

  /**
   * Replaces the data of a GeoJSON source with `data`: GeoJSON text, or a URL
   * that the source loads its data from.
   *
   * GeoJSON text is a feature collection, feature, or geometry. The library
   * prepares it for the source with the source's options, off the threads that
   * the caller and the runtime use, and the command completes once the source
   * holds it. Later commands don't wait for it. While the source is still
   * preparing earlier data, only the newest data waits to follow it.
   *
   * With synchronous tiling on, as `StyleSourceOptions` describes, the command
   * prepares the text before later commands run, so the data shows in the next
   * frame.
   *
   * A URL cancels the text that waits to follow the data being prepared.
   *
   * See `mln_map_set_geo_json_source_data` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `data` has an unknown kind, or an empty URL
   *   or text.
   */
  setGeoJsonSourceData(sourceId: string, data: JsonDocument): void {
    native.mln_map_set_geo_json_source_data(
      this.#owner.id,
      sourceId,
      data,
      undefined,
    );
  }

  /**
   * Sets a value that the style's `global-state`
   * &#91;expressions&#93;(https://maplibre.org/maplibre-style-spec/expressions/)
   * read.
   *
   * See `mln_map_set_global_state_property` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   */
  setGlobalStateProperty(propertyName: string, value: unknown): void {
    native.mln_map_set_global_state_property(
      this.#owner.id,
      propertyName,
      value,
      undefined,
    );
  }

  /**
   * Changes the map's settings.
   *
   * Settings that `options` doesn't set keep their current values. They're the
   * map's, so they stay when a style loads. When the camera is outside new
   * limits, it moves inside them. `MapHandle.getSnapshot()` reads the settings
   * back.
   *
   * See `mln_map_set_options` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   */
  setOptions(options: MapOptions): void {
    withRegistrations((registrations) => {
      native.mln_map_set_options(this.#owner.id, options, undefined);
      registrations.commit(rootsOf(this.#owner));
    });
  }

  /**
   * Loads the map's style from `style`, a style document's URL or its JSON.
   *
   * The command completes once the style document has loaded and parsed. The
   * style's sources, sprites, and glyphs then load in the background.
   *
   * The map's style is loaded from the time a style document parses until the
   * next call to this function. While the style isn't loaded, the commands that
   * change it complete with `Status.invalidState`. To change a new map's style
   * without a style document, first load an empty style, such as
   * `{"version":8,"sources":{},"layers":[]}`.
   *
   * See `mln_map_set_style` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `style` has an unknown kind, or an empty
   *   URL or text.
   */
  setStyle(style: JsonDocument): void {
    native.mln_map_set_style(this.#owner.id, style, undefined);
  }

  /**
   * Adds an image to the map's style, or replaces the image named `imageId`.
   *
   * See `mln_map_set_style_image` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   */
  setStyleImage(
    imageId: string,
    image: PremultipliedRgba8Image,
    options?: StyleImageOptions,
  ): void {
    native.mln_map_set_style_image(
      this.#owner.id,
      imageId,
      image,
      options,
      undefined,
    );
  }

  /**
   * Sets a property of a layer in the map's style.
   *
   * `propertyName` is one of the layer's layout or paint
   * &#91;properties&#93;(https://maplibre.org/maplibre-style-spec/layers/),
   * `filter`, `minzoom`, `maxzoom`, `source`, or `source-layer`, or an
   * extension's member, named `<namespace>:<name>`. A null `value` resets any
   * of these but `source` and `source-layer` to its default.
   *
   * See `mln_map_set_style_layer_property` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   */
  setStyleLayerProperty(
    layerId: string,
    propertyName: string,
    value: unknown,
  ): void {
    native.mln_map_set_style_layer_property(
      this.#owner.id,
      layerId,
      propertyName,
      value,
      undefined,
    );
  }

  /**
   * Sets a &#91;root
   * property&#93;(https://maplibre.org/maplibre-style-spec/root/) of the map's
   * style, such as `light`, `sky`, `projection`, or `terrain`, without
   * reloading the style.
   *
   * `propertyName` is a root property other than `sources` and `layers`, which
   * the source and layer calls change, or an extension's member, named
   * `<namespace>:<name>`. A null `value` resets the property to its default, as
   * if the style didn't set it.
   *
   * See `mln_map_set_style_root_property` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   */
  setStyleRootProperty(propertyName: string, value: unknown): void {
    native.mln_map_set_style_root_property(
      this.#owner.id,
      propertyName,
      value,
      undefined,
    );
  }

  /**
   * Changes the settings of a source that `options` sets, and keeps the others.
   *
   * See `mln_map_set_style_source_options` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   */
  setStyleSourceOptions(sourceId: string, options: StyleSourceOptions): void {
    native.mln_map_set_style_source_options(
      this.#owner.id,
      sourceId,
      options,
      undefined,
    );
  }

  /**
   * Moves the camera, at once or with an animation.
   *
   * Camera fields that `update` doesn't set keep their values, and the update
   * stops any running animation of the fields it sets. The function finishes
   * when the map applies the update, before an animation ends. To learn when an
   * animation ends, set an `CameraTransitionHandler` in its animation options.
   *
   * See `mln_map_update_camera` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
   */
  updateCamera(update: CameraUpdate): void {
    withRegistrations((registrations) => {
      native.mln_map_update_camera(this.#owner.id, update, undefined);
      registrations.commit(rootsOf(this.#owner));
    });
  }

  /**
   * Publishes frames of dynamic style images and/or empty image sources from
   * one GPU texture and requests a redraw.
   *
   * Each entry in `regions` names either a dynamic style image or an empty
   * image source (one with no `url` or static image) and its rectangle inside
   * `frame`. Every target updates atomically: a frame the map draws shows all
   * of the new frames or none of them, without editing the style or reloading
   * sources. Each style image rectangle must match its registered size; image
   * sources accept any positive size in bounds.
   *
   * GPU texture frames belong to the rendering device that draws them. When a
   * render target detaches, is abandoned, or loses its device, the library
   * drops its references to published GPU textures and invokes `on_release`.
   * After a device change, affected dynamic images and image sources draw
   * nothing until the host publishes again for the new device.
   *
   * See `mln_map_update_dynamic_images` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.unsupported` when this build or platform lacks `frame`'s texture
   *   or `ready_sync` kind.
   */
  updateDynamicImages(
    frame: GpuImageFrame,
    regions: readonly DynamicImageRegion[],
  ): void {
    withRegistrations((registrations) => {
      native.mln_map_update_dynamic_images(
        this.#owner.id,
        frame,
        regions,
        undefined,
      );
      registrations.commit(rootsOf(this.#owner));
    });
  }

  /**
   * Changes what `options` sets of an image source: its corners, and its image,
   * from a URL or from pixels. The source keeps what `options` doesn't set.
   *
   * See `mln_map_update_image_source` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `options` sets both a URL and an image, an
   *   empty URL, a number of corners other than four, or an invalid image.
   */
  updateImageSource(sourceId: string, options: ImageSourceOptions): void {
    native.mln_map_update_image_source(
      this.#owner.id,
      sourceId,
      options,
      undefined,
    );
  }

  /**
   * Publishes new CPU pixels for a dynamic style image and requests a redraw.
   *
   * Updating pixels does not edit the style or re-layout tiles. When frames
   * arrive faster than the map draws, the renderer skips superseded frames and
   * keeps the newest until replaced or removed.
   *
   * See `mln_map_update_style_image` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `image` is invalid.
   */
  updateStyleImage(imageId: string, image: PremultipliedRgba8Image): void {
    native.mln_map_update_style_image(
      this.#owner.id,
      imageId,
      image,
      undefined,
    );
  }

  /**
   * Changes what `options` sets of a video source: its corners, whether its
   * video plays or pauses, and its playback position in milliseconds from its
   * start. The source keeps what `options` doesn't set.
   *
   * A video source's video plays from when the style adds the source, muted and
   * looping, through the map's video players. Moving the corners keeps the
   * video playing; read the corners with `MapHandle.getStyleSourceJson()`.
   *
   * See `mln_map_update_video_source` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `options` is null, sets unknown fields, a
   *   number of corners other than four, an invalid coordinate, an unknown
   *   playback value, or a `position_ms` that is negative, not finite, or out
   *   of range.
   */
  updateVideoSource(sourceId: string, options: VideoSourceOptions): void {
    native.mln_map_update_video_source(
      this.#owner.id,
      sourceId,
      options,
      undefined,
    );
  }
}

/**
 * An immutable registry of layer types, source types, expression functions, and
 * projections.
 *
 * Runtimes created with the registry keep their own reference to it, and keep
 * running after you dispose of it.
 *
 * See `mln_registry` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
export class RegistryHandle extends Owner {
  /**
   * Created by the API, which passes a key that only it holds.
   *
   * @internal
   */
  constructor(key: AdoptKey, handle: bigint, registrations?: Registrations) {
    super(key, handle, "RegistryHandle", { registrations });
  }
  /**
   * Calls `dispose()`, for `await using`.
   * Hosts without `Symbol.asyncDispose`, such as ArkTS, leave it undefined.
   */
  declare [Symbol.asyncDispose]: () => Promise<void>;
  /**
   * Calls `dispose()`, for `using`.
   * Hosts without `Symbol.dispose`, such as ArkTS, leave it undefined.
   */
  declare [Symbol.dispose]: () => void;

  /**
   * Retires a handle of any kind.
   *
   * For orderly teardown of a map or runtime, use its release function and wait
   * for its completion. Use disposal from destructors and finalizers and for
   * handles that have no release function.
   *
   * Disposal accepts a handle in any state. It can wait for work already in
   * flight, such as a map's render call on another thread or a GPU device
   * saving its pipeline cache. A runtime finishes its teardown in the
   * background once its maps are released. A map detaches or abandons any
   * attached target, which ends the frames you hold from it, and finishes in
   * the background. Disposing of `undefined`, or of a handle that was released
   * or disposed of already, does nothing.
   *
   * See `mln_handle_dispose` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `handleValue` isn't one that the library
   *   created.
   */
  dispose(): void {
    closeSync(this, (handle, token) =>
      native.mln_registry_dispose(handle, token),
    );
  }
}
defineDisposers(RegistryHandle, undefined, "dispose");

/**
 * A builder that collects style and rendering registrations for a registry.
 *
 * Dispose of it even after `RegistryBuilderHandle.build()` succeeds.
 *
 * See `mln_registry_builder` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
export class RegistryBuilderHandle extends Owner {
  /**
   * Created by the API, which passes a key that only it holds.
   *
   * @internal
   */
  constructor(key: AdoptKey, handle: bigint, registrations?: Registrations) {
    super(key, handle, "RegistryBuilderHandle", { registrations });
  }
  /**
   * Calls `dispose()`, for `await using`.
   * Hosts without `Symbol.asyncDispose`, such as ArkTS, leave it undefined.
   */
  declare [Symbol.asyncDispose]: () => Promise<void>;
  /**
   * Calls `dispose()`, for `using`.
   * Hosts without `Symbol.dispose`, such as ArkTS, leave it undefined.
   */
  declare [Symbol.dispose]: () => void;

  /**
   * Builds an immutable registry from `builder`.
   *
   * On `Status.ok`, the builder's registrations move into the new registry.
   *
   * See `mln_registry_builder_build` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidState` if the builder has already been built, or a
   *   plugin's entry function is still running on it.
   */
  build(): RegistryHandle {
    const handle = native.mln_registry_builder_build(this.id);
    return adopt(
      handle,
      () => new RegistryHandle(ADOPT, handle),
      (disposed) => native.mln_registry_dispose(disposed, undefined),
    );
  }

  /**
   * Creates a registry builder.
   *
   * With `includeBuiltins`, the builder starts with the MapLibre Style Spec's
   * built-in layer types, source types, expression functions, and projections;
   * otherwise it starts empty. Load any plugins or register custom source
   * types, and then call `RegistryBuilderHandle.build()`.
   *
   * See `mln_registry_builder_create` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
   */
  static create(includeBuiltins: boolean): RegistryBuilderHandle {
    const handle = native.mln_registry_builder_create(includeBuiltins);
    return adopt(
      handle,
      () => new RegistryBuilderHandle(ADOPT, handle),
      (disposed) => native.mln_registry_builder_dispose(disposed, undefined),
    );
  }

  /**
   * Retires a handle of any kind.
   *
   * For orderly teardown of a map or runtime, use its release function and wait
   * for its completion. Use disposal from destructors and finalizers and for
   * handles that have no release function.
   *
   * Disposal accepts a handle in any state. It can wait for work already in
   * flight, such as a map's render call on another thread or a GPU device
   * saving its pipeline cache. A runtime finishes its teardown in the
   * background once its maps are released. A map detaches or abandons any
   * attached target, which ends the frames you hold from it, and finishes in
   * the background. Disposing of `undefined`, or of a handle that was released
   * or disposed of already, does nothing.
   *
   * See `mln_handle_dispose` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `handleValue` isn't one that the library
   *   created.
   */
  dispose(): void {
    closeSync(this, (handle, token) =>
      native.mln_registry_builder_dispose(handle, token),
    );
  }

  /**
   * Enables experimental core style features for every map using this registry.
   * Off by default. Experimental syntax and behavior can change or disappear.
   * Plugin registrations are independent of this setting.
   *
   * Returns `Status.invalidState` if the builder has already been built or is
   * loading a plugin.
   *
   * See `mln_registry_builder_enable_experimental_style` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
   */
  enableExperimentalStyle(): void {
    native.mln_registry_builder_enable_experimental_style(this.id);
  }

  /**
   * Loads a compiled plugin module into `builder`.
   *
   * Locates or instantiates the plugin described by `plugin` and runs its entry
   * point synchronously so the plugin can register layer types, expression
   * functions, projections, style members, and feature transforms against
   * `builder`.
   *
   * See `mln_registry_builder_load_plugin` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` if `plugin` is null or malformed, or if the
   *   plugin's registration descriptors are invalid.
   * - `Status.invalidState` if `builder` has already been built, or another
   *   plugin's entry function is still running on it.
   * - `Status.unsupported` if `plugin->kind` is not supported on this platform.
   * - `Status.notFound` if the shared library or entry symbol cannot be found.
   * - `Status.alreadyExists` if a plugin registration collides with an existing
   *   type in `builder`.
   * - `Status.nativeError` if loading, instantiating, or initializing the
   *   plugin fails.
   */
  loadPlugin(plugin: PluginModule): void {
    native.mln_registry_builder_load_plugin(this.id, plugin);
  }

  /**
   * Registers an asynchronous plugin source type on `builder`.
   *
   * Validation and duplicate-name checks run before any process-lifetime state
   * is allocated.
   *
   * See `mln_registry_builder_register_source_type` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` if `options` or `handler` is invalid.
   * - `Status.invalidState` if `builder` has already been built, or a plugin's
   *   entry function is still running on it.
   * - `Status.alreadyExists` if a source type with the same name is already
   *   registered on `builder`.
   */
  registerSourceType(
    options: PluginSourceTypeOptions,
    handler: PluginSourceHandler,
  ): void {
    return withRegistrations((registrations) => {
      native.mln_registry_builder_register_source_type(
        this.id,
        options,
        handler,
      );
      registrations.commit();
    });
  }
}
defineDisposers(RegistryBuilderHandle, undefined, "dispose");

/**
 * A resource load that a resource provider answers.
 *
 * Disposing of a request without an answer fails it with
 * `ResourceErrorReason.other`.
 *
 * See `mln_resource_request` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
export class ResourceRequestHandle extends Owner {
  /**
   * Created by the API, which passes a key that only it holds.
   *
   * @internal
   */
  constructor(key: AdoptKey, handle: bigint, registrations?: Registrations) {
    super(key, handle, "ResourceRequestHandle", { registrations });
  }
  /**
   * Calls `dispose()`, for `await using`.
   * Hosts without `Symbol.asyncDispose`, such as ArkTS, leave it undefined.
   */
  declare [Symbol.asyncDispose]: () => Promise<void>;
  /**
   * Calls `dispose()`, for `using`.
   * Hosts without `Symbol.dispose`, such as ArkTS, leave it undefined.
   */
  declare [Symbol.dispose]: () => void;

  /**
   * Answers a resource request.
   *
   * See `mln_resource_request_complete` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidState` when the library cancelled the request.
   */
  complete(response: ResourceResponse): void {
    answerSync(this, (handle, token) =>
      native.mln_resource_request_complete(handle, token, response),
    );
  }

  /**
   * Retires a handle of any kind.
   *
   * For orderly teardown of a map or runtime, use its release function and wait
   * for its completion. Use disposal from destructors and finalizers and for
   * handles that have no release function.
   *
   * Disposal accepts a handle in any state. It can wait for work already in
   * flight, such as a map's render call on another thread or a GPU device
   * saving its pipeline cache. A runtime finishes its teardown in the
   * background once its maps are released. A map detaches or abandons any
   * attached target, which ends the frames you hold from it, and finishes in
   * the background. Disposing of `undefined`, or of a handle that was released
   * or disposed of already, does nothing.
   *
   * See `mln_handle_dispose` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `handleValue` isn't one that the library
   *   created.
   */
  dispose(): void {
    closeSync(this, (handle, token) =>
      native.mln_resource_request_dispose(handle, token),
    );
  }

  /**
   * Reads whether the library cancelled a resource request.
   *
   * See `mln_resource_request_is_cancelled` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
   */
  isCancelled(): boolean {
    return native.mln_resource_request_is_cancelled(this.id);
  }

  /**
   * Calls a callback when the library cancels a resource request.
   *
   * The callback never runs after the request is answered. A request takes one
   * cancel callback. When the library has already cancelled the request, the
   * call reports that instead and the callback never runs.
   *
   * See `mln_resource_request_set_cancel_callback` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
   */
  setCancelCallback(handler: ResourceRequestCancelHandler): boolean {
    return withRegistrations((registrations) => {
      const result = native.mln_resource_request_set_cancel_callback(
        this.id,
        handler,
      );
      if (!result) registrations.commit(rootsOf(this));
      return result;
    });
  }
}
defineDisposers(ResourceRequestHandle, undefined, "dispose");

/**
 * A network request that a resource transform answers with its changes.
 *
 * Disposing of a request without an answer fails it with
 * `ResourceErrorReason.other`.
 *
 * See `mln_resource_transform_request` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
export class ResourceTransformRequestHandle extends Owner {
  /**
   * Created by the API, which passes a key that only it holds.
   *
   * @internal
   */
  constructor(key: AdoptKey, handle: bigint, registrations?: Registrations) {
    super(key, handle, "ResourceTransformRequestHandle", { registrations });
  }
  /**
   * Calls `dispose()`, for `await using`.
   * Hosts without `Symbol.asyncDispose`, such as ArkTS, leave it undefined.
   */
  declare [Symbol.asyncDispose]: () => Promise<void>;
  /**
   * Calls `dispose()`, for `using`.
   * Hosts without `Symbol.dispose`, such as ArkTS, leave it undefined.
   */
  declare [Symbol.dispose]: () => void;

  /**
   * Answers a resource transform request with the changes to make to it.
   *
   * A null `response` sends the request as it is.
   *
   * See `mln_resource_transform_request_complete` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
   */
  complete(response?: ResourceTransformResponse): void {
    answerSync(this, (handle, token) =>
      native.mln_resource_transform_request_complete(handle, token, response),
    );
  }

  /**
   * Retires a handle of any kind.
   *
   * For orderly teardown of a map or runtime, use its release function and wait
   * for its completion. Use disposal from destructors and finalizers and for
   * handles that have no release function.
   *
   * Disposal accepts a handle in any state. It can wait for work already in
   * flight, such as a map's render call on another thread or a GPU device
   * saving its pipeline cache. A runtime finishes its teardown in the
   * background once its maps are released. A map detaches or abandons any
   * attached target, which ends the frames you hold from it, and finishes in
   * the background. Disposing of `undefined`, or of a handle that was released
   * or disposed of already, does nothing.
   *
   * See `mln_handle_dispose` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `handleValue` isn't one that the library
   *   created.
   */
  dispose(): void {
    closeSync(this, (handle, token) =>
      native.mln_resource_transform_request_dispose(handle, token),
    );
  }

  /**
   * Fails a resource transform request without sending it.
   *
   * The library retries a request that failed for a reason it retries, such as
   * `ResourceErrorReason.connection`, and the retry calls the transform again.
   *
   * See `mln_resource_transform_request_fail` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
   */
  fail(error: ResourceTransformError): void {
    answerSync(this, (handle, token) =>
      native.mln_resource_transform_request_fail(handle, token, error),
    );
  }
}
defineDisposers(ResourceTransformRequestHandle, undefined, "dispose");

/**
 * A runtime owns maps and the network and cache settings that they share.
 *
 * See `mln_runtime` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
export class RuntimeHandle extends Owner {
  /**
   * Created by the API, which passes a key that only it holds.
   *
   * @internal
   */
  constructor(key: AdoptKey, handle: bigint, registrations?: Registrations) {
    super(key, handle, "RuntimeHandle", { registrations, root: true });
  }

  /**
   * The native handle value, which runtime events report as their
   * source. It stays readable after release, so events drained later
   * still match this handle.
   */
  declare readonly id: bigint;

  /** The commands of this owner that discard their outcomes. */
  get discarding(): RuntimeHandleDiscarding {
    return new RuntimeHandleDiscarding(ADOPT, this);
  }
  /**
   * Calls `release()`, for `await using`.
   * Hosts without `Symbol.asyncDispose`, such as ArkTS, leave it undefined.
   */
  declare [Symbol.asyncDispose]: () => Promise<void>;
  /**
   * Calls `dispose()`, for `using`.
   * Hosts without `Symbol.dispose`, such as ArkTS, leave it undefined.
   */
  declare [Symbol.dispose]: () => void;

  /**
   * Creates a runtime.
   *
   * A runtime holds maps and the resource loading, cache, and offline regions
   * that they share.
   *
   * In a browser, the library runs on the thread that loaded its module and
   * never blocks it: commands, render sessions, completions, wakes and
   * callbacks all run on that thread, in tasks of the library's own after the
   * call that started them returns. Wait for a completion with a callback, or
   * yield to the event loop; a blocking wait can't end. Load the module on a
   * dedicated Web Worker, so that the map's work doesn't delay the page. On the
   * page's thread it works too, but every frame and style parse runs there.
   *
   * See `mln_runtime_create` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when the cache database file that `options`
   *   names can't be opened or created, or when `options->user_agent` isn't a
   *   valid HTTP `User-Agent` header value.
   * - `Status.unsupported` in a browser for a cache path: the browser caches
   *   the runtime's requests.
   */
  static create(options?: RuntimeOptions): RuntimeHandle {
    const handle = native.mln_runtime_create(options);
    return adopt(
      handle,
      () => new RuntimeHandle(ADOPT, handle),
      (disposed) => native.mln_runtime_dispose(disposed, undefined),
    );
  }

  /**
   * Creates a map on `runtime`.
   *
   * Asynchronous calls on the map before the completion runs wait for it, and
   * complete with `Status.invalidState` when creation fails.
   *
   * See `mln_runtime_create_map` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when the `fallback_font_faces` of `options`
   *   isn't an array of font files.
   */
  createMap(options: MapCreateOptions): MapHandle {
    return attach(
      (completion) =>
        native.mln_runtime_create_map(this.id, options, completion),
      (handle, ready) =>
        adopt(
          handle,
          () => new MapHandle(ADOPT, handle, this, ready),
          (disposed) => native.mln_map_dispose(disposed, undefined),
        ),
    );
  }

  /**
   * Creates an offline region in the runtime's cache file.
   *
   * `metadata` holds any bytes to store with the region, such as its name. The
   * region doesn't download until `RuntimeHandle.updateOfflineRegion()` makes
   * its download active.
   *
   * See `mln_runtime_create_offline_region` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   *
   * Errors:
   *
   * - `Status.unsupported` in a browser, where the runtime has no cache file.
   */
  createOfflineRegion(
    definition: OfflineRegionDefinition,
    metadata: Uint8Array,
  ): Promise<OfflineRegionInfo> {
    return query<OfflineRegionInfo>((completion) =>
      native.mln_runtime_create_offline_region(
        this.id,
        definition,
        metadata,
        completion,
      ),
    );
  }

  /**
   * Deletes the offline region `regionId` from the runtime's cache file.
   *
   * See `mln_runtime_delete_offline_region` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   *
   * Errors:
   *
   * - `Status.unsupported` in a browser, where the runtime has no cache file.
   * - `Status.notFound` when the cache file has no region `regionId`.
   */
  deleteOfflineRegion(regionId: bigint): Promise<void> {
    return run((completion) =>
      native.mln_runtime_delete_offline_region(this.id, regionId, completion),
    );
  }

  /**
   * Retires a handle of any kind.
   *
   * For orderly teardown of a map or runtime, use its release function and wait
   * for its completion. Use disposal from destructors and finalizers and for
   * handles that have no release function.
   *
   * Disposal accepts a handle in any state. It can wait for work already in
   * flight, such as a map's render call on another thread or a GPU device
   * saving its pipeline cache. A runtime finishes its teardown in the
   * background once its maps are released. A map detaches or abandons any
   * attached target, which ends the frames you hold from it, and finishes in
   * the background. Disposing of `undefined`, or of a handle that was released
   * or disposed of already, does nothing.
   *
   * See `mln_handle_dispose` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `handleValue` isn't one that the library
   *   created.
   */
  dispose(): void {
    closeSync(this, (handle, token) =>
      native.mln_runtime_dispose(handle, token),
    );
  }

  /**
   * Reads how long the resources of the offline region `regionId` stay usable.
   *
   * See `mln_runtime_get_offline_region_expiry` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   *
   * Errors:
   *
   * - `Status.unsupported` in a browser, where the runtime has no cache file.
   * - `Status.notFound` when the cache file has no region `regionId`.
   */
  getOfflineRegionExpiry(regionId: bigint): Promise<OfflineRegionExpiry> {
    return query<OfflineRegionExpiry>((completion) =>
      native.mln_runtime_get_offline_region_expiry(
        this.id,
        regionId,
        completion,
      ),
    );
  }

  /**
   * Reads the download progress of the offline region `regionId`.
   *
   * While the download is active, the counts cover what it has visited. Once
   * it's inactive, they cover every resource the region holds, including those
   * that only earlier versions of its style listed, so the completed counts can
   * exceed the required counts.
   *
   * See `mln_runtime_get_offline_region_status` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   *
   * Errors:
   *
   * - `Status.unsupported` in a browser, where the runtime has no cache file.
   * - `Status.notFound` when the cache file has no region `regionId`.
   */
  getOfflineRegionStatus(regionId: bigint): Promise<OfflineRegionStatus> {
    return query<OfflineRegionStatus>((completion) =>
      native.mln_runtime_get_offline_region_status(
        this.id,
        regionId,
        completion,
      ),
    );
  }

  /**
   * Makes each resource of the offline region `regionId` stale, so maps check
   * it with the server when they next use it.
   *
   * The region keeps its resources, and maps show them while they check them,
   * except those that the server requires checking first. Starting the region's
   * download again checks every resource with the server. If the style or a
   * TileJSON document is then missing or invalid, the download reports an
   * offline region response error and goes on from the stored copy. Resources
   * that the current style no longer lists stay in the region until it's
   * deleted.
   *
   * See `mln_runtime_invalidate_offline_region` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   *
   * Errors:
   *
   * - `Status.unsupported` in a browser, where the runtime has no cache file.
   * - `Status.notFound` when the cache file has no region `regionId`.
   */
  invalidateOfflineRegion(regionId: bigint): Promise<void> {
    return run((completion) =>
      native.mln_runtime_invalidate_offline_region(
        this.id,
        regionId,
        completion,
      ),
    );
  }

  /**
   * Lists the offline regions in the runtime's cache file.
   *
   * See `mln_runtime_list_offline_regions` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   *
   * Errors:
   *
   * - `Status.unsupported` in a browser, where the runtime has no cache file.
   */
  listOfflineRegions(): Promise<readonly OfflineRegionInfo[]> {
    return query<readonly OfflineRegionInfo[]>((completion) =>
      native.mln_runtime_list_offline_regions(this.id, completion),
    );
  }

  /**
   * Copies the offline regions of another cache file into the runtime's cache
   * file.
   *
   * A region whose definition and metadata match one that the runtime's file
   * already has isn't copied again. The result lists the runtime's copy of each
   * region in the other file.
   *
   * See `mln_runtime_merge_offline_regions` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `sideDatabasePath` isn't a readable
   *   database file.
   * - `Status.unsupported` in a browser, where the runtime has no cache file.
   */
  mergeOfflineRegions(
    sideDatabasePath: string,
  ): Promise<readonly OfflineRegionInfo[]> {
    return query<readonly OfflineRegionInfo[]>((completion) =>
      native.mln_runtime_merge_offline_regions(
        this.id,
        sideDatabasePath,
        completion,
      ),
    );
  }

  /**
   * Releases a runtime.
   *
   * Release the runtime's maps first.
   *
   * See `mln_runtime_release` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
   */
  release(): Promise<void> {
    return closeAsync(this, (handle, token) =>
      submitRun((completion) =>
        native.mln_runtime_release(handle, token, completion),
      ),
    );
  }

  /**
   * Runs a maintenance action on the runtime's cache database.
   *
   * See `mln_runtime_run_cache_database_operation` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
   *
   * Errors:
   *
   * - `Status.unsupported` in a browser, where the runtime has no cache
   *   database.
   */
  runCacheDatabaseOperation(operation: CacheDatabaseOperation): Promise<void> {
    return run((completion) =>
      native.mln_runtime_run_cache_database_operation(
        this.id,
        operation,
        completion,
      ),
    );
  }

  /**
   * Sends the events of the runtime and its maps to a callback.
   *
   * The callback replaces the one set before. A null `handler` stops sending
   * events to a callback.
   *
   * See `mln_runtime_set_event_handler` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
   */
  setEventHandler(handler?: RuntimeEventHandler): Promise<CommandCompletion> {
    return withRegistrations((registrations) =>
      command((completion) => {
        native.mln_runtime_set_event_handler(this.id, handler, completion);
        registrations.commit(rootsOf(this));
      }),
    );
  }

  /**
   * Limits the size of the runtime's ambient cache.
   *
   * `size` is in bytes. Offline regions don't count toward it. It defaults to
   * 50 MB, or to 0 in the browser when the runtime has no cache file.
   *
   * See `mln_runtime_set_maximum_ambient_cache_size` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
   *
   * Errors:
   *
   * - `Status.unsupported` in a browser, where the runtime has no ambient
   *   cache.
   */
  setMaximumAmbientCacheSize(size: bigint): Promise<void> {
    return run((completion) =>
      native.mln_runtime_set_maximum_ambient_cache_size(
        this.id,
        size,
        completion,
      ),
    );
  }

  /**
   * Serves the runtime's network requests through a callback.
   *
   * The provider receives the network requests that its routes match, and the
   * library loads the rest as usual. A provider can serve URL schemes that the
   * library can't load itself. The provider replaces the one set before. A null
   * `provider` removes the provider, so the library loads every request itself.
   *
   * See `mln_runtime_set_resource_provider` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
   */
  setResourceProvider(provider?: ResourceProvider): Promise<CommandCompletion> {
    return withRegistrations((registrations) =>
      command((completion) => {
        native.mln_runtime_set_resource_provider(this.id, provider, completion);
        registrations.commit(rootsOf(this));
      }),
    );
  }

  /**
   * Changes the runtime's network requests before the library sends them.
   *
   * The transform can rewrite a request's URL, add HTTP headers to it, or fail
   * it. It replaces the one set before, whose unanswered requests still wait
   * for their answers. A null `transform` stops changing the runtime's network
   * requests.
   *
   * See `mln_runtime_set_resource_transform` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
   */
  setResourceTransform(
    transform?: ResourceTransform,
  ): Promise<CommandCompletion> {
    return withRegistrations((registrations) =>
      command((completion) => {
        native.mln_runtime_set_resource_transform(
          this.id,
          transform,
          completion,
        );
        registrations.commit(rootsOf(this));
      }),
    );
  }

  /**
   * Changes the offline region `regionId`, and reads it back.
   *
   * Settings that `update` doesn't set keep their current values.
   *
   * See `mln_runtime_update_offline_region` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
   *
   * Errors:
   *
   * - `Status.unsupported` in a browser, where the runtime has no cache file.
   * - `Status.notFound`, changing nothing, when the cache file has no region
   *   `regionId`.
   */
  updateOfflineRegion(
    regionId: bigint,
    update: OfflineRegionUpdate,
  ): Promise<OfflineRegionInfo> {
    return query<OfflineRegionInfo>((completion) =>
      native.mln_runtime_update_offline_region(
        this.id,
        regionId,
        update,
        completion,
      ),
    );
  }
}
defineDisposers(RuntimeHandle, "release", "dispose");

/**
 * The commands of a {@link RuntimeHandle} that discard their outcomes:
 * each returns once native code accepts it and allocates no completion.
 * A later completion on the same map fences them.
 */
export class RuntimeHandleDiscarding {
  readonly #owner: RuntimeHandle;

  /**
   * Created by the API, which passes a key that only it holds.
   *
   * @internal
   */
  constructor(key: AdoptKey, owner: RuntimeHandle) {
    checkKey(key);
    this.#owner = owner;
  }

  /**
   * Sends the events of the runtime and its maps to a callback.
   *
   * The callback replaces the one set before. A null `handler` stops sending
   * events to a callback.
   *
   * See `mln_runtime_set_event_handler` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
   */
  setEventHandler(handler?: RuntimeEventHandler): void {
    withRegistrations((registrations) => {
      native.mln_runtime_set_event_handler(this.#owner.id, handler, undefined);
      registrations.commit(rootsOf(this.#owner));
    });
  }

  /**
   * Serves the runtime's network requests through a callback.
   *
   * The provider receives the network requests that its routes match, and the
   * library loads the rest as usual. A provider can serve URL schemes that the
   * library can't load itself. The provider replaces the one set before. A null
   * `provider` removes the provider, so the library loads every request itself.
   *
   * See `mln_runtime_set_resource_provider` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
   */
  setResourceProvider(provider?: ResourceProvider): void {
    withRegistrations((registrations) => {
      native.mln_runtime_set_resource_provider(
        this.#owner.id,
        provider,
        undefined,
      );
      registrations.commit(rootsOf(this.#owner));
    });
  }

  /**
   * Changes the runtime's network requests before the library sends them.
   *
   * The transform can rewrite a request's URL, add HTTP headers to it, or fail
   * it. It replaces the one set before, whose unanswered requests still wait
   * for their answers. A null `transform` stops changing the runtime's network
   * requests.
   *
   * See `mln_runtime_set_resource_transform` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
   */
  setResourceTransform(transform?: ResourceTransform): void {
    withRegistrations((registrations) => {
      native.mln_runtime_set_resource_transform(
        this.#owner.id,
        transform,
        undefined,
      );
      registrations.commit(rootsOf(this.#owner));
    });
  }
}

/**
 * A parsed style expression.
 *
 * See `mln_style_expression` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
export class StyleExpressionHandle extends Owner {
  /**
   * Created by the API, which passes a key that only it holds.
   *
   * @internal
   */
  constructor(key: AdoptKey, handle: bigint, registrations?: Registrations) {
    super(key, handle, "StyleExpressionHandle", { registrations });
  }
  /**
   * Calls `dispose()`, for `await using`.
   * Hosts without `Symbol.asyncDispose`, such as ArkTS, leave it undefined.
   */
  declare [Symbol.asyncDispose]: () => Promise<void>;
  /**
   * Calls `dispose()`, for `using`.
   * Hosts without `Symbol.dispose`, such as ArkTS, leave it undefined.
   */
  declare [Symbol.dispose]: () => void;

  /**
   * Parses a style
   * &#91;expression&#93;(https://maplibre.org/maplibre-style-spec/expressions/)
   * to evaluate without a map.
   *
   * See `mln_style_expression_create` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `expression` isn't a valid expression, or
   *   its result can't have the expected type.
   */
  static create(
    expression: unknown,
    options?: StyleExpressionOptions,
  ): StyleExpressionHandle {
    const handle = native.mln_style_expression_create(expression, options);
    return adopt(
      handle,
      () => new StyleExpressionHandle(ADOPT, handle),
      (disposed) => native.mln_style_expression_dispose(disposed, undefined),
    );
  }

  /**
   * Retires a handle of any kind.
   *
   * For orderly teardown of a map or runtime, use its release function and wait
   * for its completion. Use disposal from destructors and finalizers and for
   * handles that have no release function.
   *
   * Disposal accepts a handle in any state. It can wait for work already in
   * flight, such as a map's render call on another thread or a GPU device
   * saving its pipeline cache. A runtime finishes its teardown in the
   * background once its maps are released. A map detaches or abandons any
   * attached target, which ends the frames you hold from it, and finishes in
   * the background. Disposing of `undefined`, or of a handle that was released
   * or disposed of already, does nothing.
   *
   * See `mln_handle_dispose` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `handleValue` isn't one that the library
   *   created.
   */
  dispose(): void {
    closeSync(this, (handle, token) =>
      native.mln_style_expression_dispose(handle, token),
    );
  }

  /**
   * Evaluates a style expression and writes its result as JSON.
   *
   * A number in the result that isn't finite becomes null. An sRGB color is
   * `["rgba", r, g, b, a]`, with red, green, and blue from 0 to 255 and alpha
   * from 0 to 1, and a wide-gamut color is `["to-color", "color(display-p3
   * …)"]`, each exact only to single precision. Formatted text is a `["format",
   * …]` expression, an image is `{"name": …, "available": …}`, padding is
   * `[top, right, bottom, left]`, and a variable anchor offset is `[anchor, [x,
   * y], …]`.
   *
   * See `mln_style_expression_evaluate` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when the expression fails to evaluate, such as
   *   when it reads an input that `inputs` doesn't set.
   */
  evaluate(inputs?: StyleExpressionInputs): unknown {
    return native.mln_style_expression_evaluate(this.id, inputs);
  }

  /**
   * Reads what a style expression's result depends on.
   *
   * See `mln_style_expression_get_info` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
   */
  getInfo(): StyleExpressionInfo {
    return native.mln_style_expression_get_info(this.id);
  }
}
defineDisposers(StyleExpressionHandle, undefined, "dispose");

/**
 * A tile fetch request that a plugin source answers.
 *
 * Disposing of a request without an answer fails the tile load.
 *
 * See `mln_tile_request` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
export class TileRequestHandle extends Owner {
  /**
   * Created by the API, which passes a key that only it holds.
   *
   * @internal
   */
  constructor(key: AdoptKey, handle: bigint, registrations?: Registrations) {
    super(key, handle, "TileRequestHandle", { registrations });
  }
  /**
   * Calls `dispose()`, for `await using`.
   * Hosts without `Symbol.asyncDispose`, such as ArkTS, leave it undefined.
   */
  declare [Symbol.asyncDispose]: () => Promise<void>;
  /**
   * Calls `dispose()`, for `using`.
   * Hosts without `Symbol.dispose`, such as ArkTS, leave it undefined.
   */
  declare [Symbol.dispose]: () => void;

  /**
   * Answers a plugin source tile request from any thread.
   *
   * See `mln_tile_request_deliver` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `response` is null or malformed, when its
   *   payload kind does not match the source's `kind` (for example,
   *   GeoJSON/MVT/MLT for a raster source or encoded image bytes for a geometry
   *   source), when GeoJSON fails to parse, or when encoded image bytes are
   *   empty.
   */
  deliver(response: PluginTileResponse): void {
    answerSync(this, (handle, token) =>
      native.mln_tile_request_deliver(handle, token, response),
    );
  }

  /**
   * Retires a handle of any kind.
   *
   * For orderly teardown of a map or runtime, use its release function and wait
   * for its completion. Use disposal from destructors and finalizers and for
   * handles that have no release function.
   *
   * Disposal accepts a handle in any state. It can wait for work already in
   * flight, such as a map's render call on another thread or a GPU device
   * saving its pipeline cache. A runtime finishes its teardown in the
   * background once its maps are released. A map detaches or abandons any
   * attached target, which ends the frames you hold from it, and finishes in
   * the background. Disposing of `undefined`, or of a handle that was released
   * or disposed of already, does nothing.
   *
   * See `mln_handle_dispose` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
   *
   * Errors:
   *
   * - `Status.invalidArgument` when `handleValue` isn't one that the library
   *   created.
   */
  dispose(): void {
    closeSync(this, (handle, token) =>
      native.mln_tile_request_dispose(handle, token),
    );
  }
}
defineDisposers(TileRequestHandle, undefined, "dispose");

/**
 * A `AcquiredFrameTexture` whose native objects stay valid only while the
 * callback of {@link AcquiredFrameHandle.withTexture} runs. Its other members stay
 * readable after the callback returns.
 */
export type ScopedAcquiredFrameTexture =
  | { readonly kind: "metal"; readonly value: ScopedMetalTextureFrame }
  | { readonly kind: "vulkan"; readonly value: ScopedVulkanTextureFrame }
  | { readonly kind: "openGl"; readonly value: ScopedOpenGlTextureFrame }
  | { readonly kind: "webGl"; readonly value: ScopedWebGlTextureFrame }
  | { readonly kind: "d3d12"; readonly value: ScopedD3d12TextureFrame }
  | { readonly kind: "ioSurface"; readonly value: ScopedIoSurfaceFrame }
  | { readonly kind: "dmaBuf"; readonly value: ScopedDmaBufFrame }
  | {
      readonly kind: "androidHardwareBuffer";
      readonly value: ScopedAndroidHardwareBufferFrame;
    }
  | {
      readonly kind: "dxgiSharedTexture";
      readonly value: ScopedDxgiSharedTextureFrame;
    }
  | { readonly kind: "opaqueFd"; readonly value: ScopedOpaqueFdFrame }
  | {
      readonly kind: "unknown";
      readonly tag: number;
      readonly bytes: Uint8Array;
    };

function scopeAcquiredFrameTexture(
  scope: ViewScope,
  value: AcquiredFrameTexture,
): ScopedAcquiredFrameTexture {
  switch (value.kind) {
    case "metal":
      return {
        kind: "metal",
        value: new ScopedMetalTextureFrame(ADOPT, scope, value.value),
      };
    case "vulkan":
      return {
        kind: "vulkan",
        value: new ScopedVulkanTextureFrame(ADOPT, scope, value.value),
      };
    case "openGl":
      return {
        kind: "openGl",
        value: new ScopedOpenGlTextureFrame(ADOPT, scope, value.value),
      };
    case "webGl":
      return {
        kind: "webGl",
        value: new ScopedWebGlTextureFrame(ADOPT, scope, value.value),
      };
    case "d3d12":
      return {
        kind: "d3d12",
        value: new ScopedD3d12TextureFrame(ADOPT, scope, value.value),
      };
    case "ioSurface":
      return {
        kind: "ioSurface",
        value: new ScopedIoSurfaceFrame(ADOPT, scope, value.value),
      };
    case "dmaBuf":
      return {
        kind: "dmaBuf",
        value: new ScopedDmaBufFrame(ADOPT, scope, value.value),
      };
    case "androidHardwareBuffer":
      return {
        kind: "androidHardwareBuffer",
        value: new ScopedAndroidHardwareBufferFrame(ADOPT, scope, value.value),
      };
    case "dxgiSharedTexture":
      return {
        kind: "dxgiSharedTexture",
        value: new ScopedDxgiSharedTextureFrame(ADOPT, scope, value.value),
      };
    case "opaqueFd":
      return {
        kind: "opaqueFd",
        value: new ScopedOpaqueFdFrame(ADOPT, scope, value.value),
      };
    default:
      return value;
  }
}

/**
 * A `AndroidHardwareBufferFrame` whose native objects stay valid only while the
 * callback of {@link AcquiredFrameHandle.withTexture} runs. Its other members stay
 * readable after the callback returns.
 */
export class ScopedAndroidHardwareBufferFrame {
  readonly #value: AndroidHardwareBufferFrame;
  readonly #scope: ViewScope;

  /**
   * Created by the API, which passes a key that only it holds.
   *
   * @internal
   */
  constructor(
    key: AdoptKey,
    scope: ViewScope,
    value: AndroidHardwareBufferFrame,
  ) {
    checkKey(key);
    this.#value = value;
    this.#scope = scope;
  }

  get buffer(): AndroidHardwareBufferFrame["buffer"] {
    return this.#scope.active(this.#value).buffer;
  }
}

/**
 * A `D3d12GpuTexture` whose native objects stay valid only while the
 * callback of {@link GpuTextureHandle.withInfo} runs. Its other members stay
 * readable after the callback returns.
 */
export class ScopedD3d12GpuTexture {
  readonly #value: D3d12GpuTexture;
  readonly #scope: ViewScope;

  /**
   * Created by the API, which passes a key that only it holds.
   *
   * @internal
   */
  constructor(key: AdoptKey, scope: ViewScope, value: D3d12GpuTexture) {
    checkKey(key);
    this.#value = value;
    this.#scope = scope;
  }

  get resource(): D3d12GpuTexture["resource"] {
    return this.#scope.active(this.#value).resource;
  }

  get format(): D3d12GpuTexture["format"] {
    return this.#value.format;
  }

  get initialState(): D3d12GpuTexture["initialState"] {
    return this.#value.initialState;
  }
}

/**
 * A `D3d12TextureFrame` whose native objects stay valid only while the
 * callback of {@link AcquiredFrameHandle.withTexture} runs. Its other members stay
 * readable after the callback returns.
 */
export class ScopedD3d12TextureFrame {
  readonly #value: D3d12TextureFrame;
  readonly #scope: ViewScope;

  /**
   * Created by the API, which passes a key that only it holds.
   *
   * @internal
   */
  constructor(key: AdoptKey, scope: ViewScope, value: D3d12TextureFrame) {
    checkKey(key);
    this.#value = value;
    this.#scope = scope;
  }

  get resource(): D3d12TextureFrame["resource"] {
    return this.#scope.active(this.#value).resource;
  }

  get device(): D3d12TextureFrame["device"] {
    return this.#scope.active(this.#value).device;
  }

  get format(): D3d12TextureFrame["format"] {
    return this.#value.format;
  }

  get state(): D3d12TextureFrame["state"] {
    return this.#value.state;
  }

  get depthResource(): D3d12TextureFrame["depthResource"] {
    return this.#scope.active(this.#value).depthResource;
  }

  get depthFormat(): D3d12TextureFrame["depthFormat"] {
    return this.#value.depthFormat;
  }

  get depthState(): D3d12TextureFrame["depthState"] {
    return this.#value.depthState;
  }
}

/**
 * A `DmaBufFrame` whose native objects stay valid only while the
 * callback of {@link AcquiredFrameHandle.withTexture} runs. Its other members stay
 * readable after the callback returns.
 */
export class ScopedDmaBufFrame {
  readonly #value: DmaBufFrame;
  readonly #scope: ViewScope;

  /**
   * Created by the API, which passes a key that only it holds.
   *
   * @internal
   */
  constructor(key: AdoptKey, scope: ViewScope, value: DmaBufFrame) {
    checkKey(key);
    this.#value = value;
    this.#scope = scope;
  }

  get fourcc(): DmaBufFrame["fourcc"] {
    return this.#value.fourcc;
  }

  get modifier(): DmaBufFrame["modifier"] {
    return this.#value.modifier;
  }

  get planes(): DmaBufFrame["planes"] {
    return this.#scope.active(this.#value).planes;
  }
}

/**
 * A `DxgiSharedTextureFrame` whose native objects stay valid only while the
 * callback of {@link AcquiredFrameHandle.withTexture} runs. Its other members stay
 * readable after the callback returns.
 */
export class ScopedDxgiSharedTextureFrame {
  readonly #value: DxgiSharedTextureFrame;
  readonly #scope: ViewScope;

  /**
   * Created by the API, which passes a key that only it holds.
   *
   * @internal
   */
  constructor(key: AdoptKey, scope: ViewScope, value: DxgiSharedTextureFrame) {
    checkKey(key);
    this.#value = value;
    this.#scope = scope;
  }

  get format(): DxgiSharedTextureFrame["format"] {
    return this.#value.format;
  }

  get handle(): DxgiSharedTextureFrame["handle"] {
    return this.#scope.active(this.#value).handle;
  }
}

/**
 * A `GpuSync` whose native objects stay valid only while the
 * callback of {@link AcquiredFrameHandle.withProducerSync} runs. Its other members stay
 * readable after the callback returns.
 */
export class ScopedGpuSync {
  readonly #value: GpuSync;
  readonly #scope: ViewScope;

  /**
   * Created by the API, which passes a key that only it holds.
   *
   * @internal
   */
  constructor(key: AdoptKey, scope: ViewScope, value: GpuSync) {
    checkKey(key);
    this.#value = value;
    this.#scope = scope;
  }

  get kind(): GpuSync["kind"] {
    return this.#value.kind;
  }

  get handle(): GpuSync["handle"] {
    return this.#scope.active(this.#value).handle;
  }

  get value(): GpuSync["value"] {
    return this.#value.value;
  }
}

/**
 * A `GpuTextureInfo` whose native objects stay valid only while the
 * callback of {@link GpuTextureHandle.withInfo} runs. Its other members stay
 * readable after the callback returns.
 */
export type ScopedGpuTextureInfo =
  | { readonly kind: "metal"; readonly value: ScopedMetalGpuTexture }
  | { readonly kind: "vulkan"; readonly value: ScopedVulkanGpuTexture }
  | { readonly kind: "d3d12"; readonly value: ScopedD3d12GpuTexture }
  | { readonly kind: "openGl"; readonly value: ScopedOpenGlGpuTexture }
  | { readonly kind: "webGl"; readonly value: ScopedWebGlGpuTexture }
  | { readonly kind: "webGpu"; readonly value: ScopedWebGpuGpuTexture }
  | { readonly kind: "ioSurface"; readonly value: ScopedIoSurfaceFrame }
  | {
      readonly kind: "androidHardwareBuffer";
      readonly value: ScopedAndroidHardwareBufferFrame;
    }
  | { readonly kind: "dmaBuf"; readonly value: ScopedDmaBufFrame }
  | { readonly kind: "opaqueFd"; readonly value: ScopedOpaqueFdGpuTexture }
  | {
      readonly kind: "dxgiSharedTexture";
      readonly value: ScopedDxgiSharedTextureFrame;
    }
  | {
      readonly kind: "unknown";
      readonly tag: number;
      readonly bytes: Uint8Array;
    };

function scopeGpuTextureInfo(
  scope: ViewScope,
  value: GpuTextureInfo,
): ScopedGpuTextureInfo {
  switch (value.kind) {
    case "metal":
      return {
        kind: "metal",
        value: new ScopedMetalGpuTexture(ADOPT, scope, value.value),
      };
    case "vulkan":
      return {
        kind: "vulkan",
        value: new ScopedVulkanGpuTexture(ADOPT, scope, value.value),
      };
    case "d3d12":
      return {
        kind: "d3d12",
        value: new ScopedD3d12GpuTexture(ADOPT, scope, value.value),
      };
    case "openGl":
      return {
        kind: "openGl",
        value: new ScopedOpenGlGpuTexture(ADOPT, scope, value.value),
      };
    case "webGl":
      return {
        kind: "webGl",
        value: new ScopedWebGlGpuTexture(ADOPT, scope, value.value),
      };
    case "webGpu":
      return {
        kind: "webGpu",
        value: new ScopedWebGpuGpuTexture(ADOPT, scope, value.value),
      };
    case "ioSurface":
      return {
        kind: "ioSurface",
        value: new ScopedIoSurfaceFrame(ADOPT, scope, value.value),
      };
    case "androidHardwareBuffer":
      return {
        kind: "androidHardwareBuffer",
        value: new ScopedAndroidHardwareBufferFrame(ADOPT, scope, value.value),
      };
    case "dmaBuf":
      return {
        kind: "dmaBuf",
        value: new ScopedDmaBufFrame(ADOPT, scope, value.value),
      };
    case "opaqueFd":
      return {
        kind: "opaqueFd",
        value: new ScopedOpaqueFdGpuTexture(ADOPT, scope, value.value),
      };
    case "dxgiSharedTexture":
      return {
        kind: "dxgiSharedTexture",
        value: new ScopedDxgiSharedTextureFrame(ADOPT, scope, value.value),
      };
    default:
      return value;
  }
}

/**
 * A `IoSurfaceFrame` whose native objects stay valid only while the
 * callback of {@link AcquiredFrameHandle.withTexture} runs. Its other members stay
 * readable after the callback returns.
 */
export class ScopedIoSurfaceFrame {
  readonly #value: IoSurfaceFrame;
  readonly #scope: ViewScope;

  /**
   * Created by the API, which passes a key that only it holds.
   *
   * @internal
   */
  constructor(key: AdoptKey, scope: ViewScope, value: IoSurfaceFrame) {
    checkKey(key);
    this.#value = value;
    this.#scope = scope;
  }

  get surface(): IoSurfaceFrame["surface"] {
    return this.#scope.active(this.#value).surface;
  }
}

/**
 * A `MetalGpuTexture` whose native objects stay valid only while the
 * callback of {@link GpuTextureHandle.withInfo} runs. Its other members stay
 * readable after the callback returns.
 */
export class ScopedMetalGpuTexture {
  readonly #value: MetalGpuTexture;
  readonly #scope: ViewScope;

  /**
   * Created by the API, which passes a key that only it holds.
   *
   * @internal
   */
  constructor(key: AdoptKey, scope: ViewScope, value: MetalGpuTexture) {
    checkKey(key);
    this.#value = value;
    this.#scope = scope;
  }

  get texture(): MetalGpuTexture["texture"] {
    return this.#scope.active(this.#value).texture;
  }
}

/**
 * A `MetalTextureFrame` whose native objects stay valid only while the
 * callback of {@link AcquiredFrameHandle.withTexture} runs. Its other members stay
 * readable after the callback returns.
 */
export class ScopedMetalTextureFrame {
  readonly #value: MetalTextureFrame;
  readonly #scope: ViewScope;

  /**
   * Created by the API, which passes a key that only it holds.
   *
   * @internal
   */
  constructor(key: AdoptKey, scope: ViewScope, value: MetalTextureFrame) {
    checkKey(key);
    this.#value = value;
    this.#scope = scope;
  }

  get texture(): MetalTextureFrame["texture"] {
    return this.#scope.active(this.#value).texture;
  }

  get device(): MetalTextureFrame["device"] {
    return this.#scope.active(this.#value).device;
  }

  get pixelFormat(): MetalTextureFrame["pixelFormat"] {
    return this.#value.pixelFormat;
  }

  get depthTexture(): MetalTextureFrame["depthTexture"] {
    return this.#scope.active(this.#value).depthTexture;
  }

  get depthPixelFormat(): MetalTextureFrame["depthPixelFormat"] {
    return this.#value.depthPixelFormat;
  }
}

/**
 * A `OpaqueFdFrame` whose native objects stay valid only while the
 * callback of {@link AcquiredFrameHandle.withTexture} runs. Its other members stay
 * readable after the callback returns.
 */
export class ScopedOpaqueFdFrame {
  readonly #value: OpaqueFdFrame;
  readonly #scope: ViewScope;

  /**
   * Created by the API, which passes a key that only it holds.
   *
   * @internal
   */
  constructor(key: AdoptKey, scope: ViewScope, value: OpaqueFdFrame) {
    checkKey(key);
    this.#value = value;
    this.#scope = scope;
  }

  get fd(): OpaqueFdFrame["fd"] {
    return this.#scope.active(this.#value).fd;
  }

  get allocationSize(): OpaqueFdFrame["allocationSize"] {
    return this.#value.allocationSize;
  }

  get dedicated(): OpaqueFdFrame["dedicated"] {
    return this.#value.dedicated;
  }

  get format(): OpaqueFdFrame["format"] {
    return this.#value.format;
  }

  get depthFd(): OpaqueFdFrame["depthFd"] {
    return this.#scope.active(this.#value).depthFd;
  }

  get depthAllocationSize(): OpaqueFdFrame["depthAllocationSize"] {
    return this.#value.depthAllocationSize;
  }

  get depthDedicated(): OpaqueFdFrame["depthDedicated"] {
    return this.#value.depthDedicated;
  }

  get depthFormat(): OpaqueFdFrame["depthFormat"] {
    return this.#value.depthFormat;
  }
}

/**
 * A `OpaqueFdGpuTexture` whose native objects stay valid only while the
 * callback of {@link GpuTextureHandle.withInfo} runs. Its other members stay
 * readable after the callback returns.
 */
export class ScopedOpaqueFdGpuTexture {
  readonly #value: OpaqueFdGpuTexture;
  readonly #scope: ViewScope;

  /**
   * Created by the API, which passes a key that only it holds.
   *
   * @internal
   */
  constructor(key: AdoptKey, scope: ViewScope, value: OpaqueFdGpuTexture) {
    checkKey(key);
    this.#value = value;
    this.#scope = scope;
  }

  get fd(): OpaqueFdGpuTexture["fd"] {
    return this.#scope.active(this.#value).fd;
  }

  get allocationSize(): OpaqueFdGpuTexture["allocationSize"] {
    return this.#value.allocationSize;
  }

  get dedicated(): OpaqueFdGpuTexture["dedicated"] {
    return this.#value.dedicated;
  }

  get format(): OpaqueFdGpuTexture["format"] {
    return this.#value.format;
  }
}

/**
 * A `OpenGlGpuTexture` whose native objects stay valid only while the
 * callback of {@link GpuTextureHandle.withInfo} runs. Its other members stay
 * readable after the callback returns.
 */
export class ScopedOpenGlGpuTexture {
  readonly #value: OpenGlGpuTexture;
  readonly #scope: ViewScope;

  /**
   * Created by the API, which passes a key that only it holds.
   *
   * @internal
   */
  constructor(key: AdoptKey, scope: ViewScope, value: OpenGlGpuTexture) {
    checkKey(key);
    this.#value = value;
    this.#scope = scope;
  }

  get texture(): OpenGlGpuTexture["texture"] {
    return this.#scope.active(this.#value).texture;
  }
}

/**
 * A `OpenGlTextureFrame` whose native objects stay valid only while the
 * callback of {@link AcquiredFrameHandle.withTexture} runs. Its other members stay
 * readable after the callback returns.
 */
export class ScopedOpenGlTextureFrame {
  readonly #value: OpenGlTextureFrame;
  readonly #scope: ViewScope;

  /**
   * Created by the API, which passes a key that only it holds.
   *
   * @internal
   */
  constructor(key: AdoptKey, scope: ViewScope, value: OpenGlTextureFrame) {
    checkKey(key);
    this.#value = value;
    this.#scope = scope;
  }

  get texture(): OpenGlTextureFrame["texture"] {
    return this.#scope.active(this.#value).texture;
  }

  get target(): OpenGlTextureFrame["target"] {
    return this.#value.target;
  }

  get depthTexture(): OpenGlTextureFrame["depthTexture"] {
    return this.#scope.active(this.#value).depthTexture;
  }

  get depthInternalFormat(): OpenGlTextureFrame["depthInternalFormat"] {
    return this.#value.depthInternalFormat;
  }
}

/**
 * A `VulkanGpuTexture` whose native objects stay valid only while the
 * callback of {@link GpuTextureHandle.withInfo} runs. Its other members stay
 * readable after the callback returns.
 */
export class ScopedVulkanGpuTexture {
  readonly #value: VulkanGpuTexture;
  readonly #scope: ViewScope;

  /**
   * Created by the API, which passes a key that only it holds.
   *
   * @internal
   */
  constructor(key: AdoptKey, scope: ViewScope, value: VulkanGpuTexture) {
    checkKey(key);
    this.#value = value;
    this.#scope = scope;
  }

  get image(): VulkanGpuTexture["image"] {
    return this.#scope.active(this.#value).image;
  }

  get imageView(): VulkanGpuTexture["imageView"] {
    return this.#scope.active(this.#value).imageView;
  }

  get format(): VulkanGpuTexture["format"] {
    return this.#value.format;
  }

  get initialLayout(): VulkanGpuTexture["initialLayout"] {
    return this.#value.initialLayout;
  }
}

/**
 * A `VulkanTextureFrame` whose native objects stay valid only while the
 * callback of {@link AcquiredFrameHandle.withTexture} runs. Its other members stay
 * readable after the callback returns.
 */
export class ScopedVulkanTextureFrame {
  readonly #value: VulkanTextureFrame;
  readonly #scope: ViewScope;

  /**
   * Created by the API, which passes a key that only it holds.
   *
   * @internal
   */
  constructor(key: AdoptKey, scope: ViewScope, value: VulkanTextureFrame) {
    checkKey(key);
    this.#value = value;
    this.#scope = scope;
  }

  get image(): VulkanTextureFrame["image"] {
    return this.#scope.active(this.#value).image;
  }

  get imageView(): VulkanTextureFrame["imageView"] {
    return this.#scope.active(this.#value).imageView;
  }

  get device(): VulkanTextureFrame["device"] {
    return this.#scope.active(this.#value).device;
  }

  get format(): VulkanTextureFrame["format"] {
    return this.#value.format;
  }

  get layout(): VulkanTextureFrame["layout"] {
    return this.#value.layout;
  }

  get depthImage(): VulkanTextureFrame["depthImage"] {
    return this.#scope.active(this.#value).depthImage;
  }

  get depthImageView(): VulkanTextureFrame["depthImageView"] {
    return this.#scope.active(this.#value).depthImageView;
  }

  get depthFormat(): VulkanTextureFrame["depthFormat"] {
    return this.#value.depthFormat;
  }

  get depthLayout(): VulkanTextureFrame["depthLayout"] {
    return this.#value.depthLayout;
  }
}

/**
 * A `WebGlGpuTexture` whose native objects stay valid only while the
 * callback of {@link GpuTextureHandle.withInfo} runs. Its other members stay
 * readable after the callback returns.
 */
export class ScopedWebGlGpuTexture {
  readonly #value: WebGlGpuTexture;
  readonly #scope: ViewScope;

  /**
   * Created by the API, which passes a key that only it holds.
   *
   * @internal
   */
  constructor(key: AdoptKey, scope: ViewScope, value: WebGlGpuTexture) {
    checkKey(key);
    this.#value = value;
    this.#scope = scope;
  }

  get texture(): WebGlGpuTexture["texture"] {
    return this.#scope.active(this.#value).texture;
  }
}

/**
 * A `WebGlTextureFrame` whose native objects stay valid only while the
 * callback of {@link AcquiredFrameHandle.withTexture} runs. Its other members stay
 * readable after the callback returns.
 */
export class ScopedWebGlTextureFrame {
  readonly #value: WebGlTextureFrame;
  readonly #scope: ViewScope;

  /**
   * Created by the API, which passes a key that only it holds.
   *
   * @internal
   */
  constructor(key: AdoptKey, scope: ViewScope, value: WebGlTextureFrame) {
    checkKey(key);
    this.#value = value;
    this.#scope = scope;
  }

  get texture(): WebGlTextureFrame["texture"] {
    return this.#scope.active(this.#value).texture;
  }

  get target(): WebGlTextureFrame["target"] {
    return this.#value.target;
  }

  get depthTexture(): WebGlTextureFrame["depthTexture"] {
    return this.#scope.active(this.#value).depthTexture;
  }
}

/**
 * A `WebGpuGpuTexture` whose native objects stay valid only while the
 * callback of {@link GpuTextureHandle.withInfo} runs. Its other members stay
 * readable after the callback returns.
 */
export class ScopedWebGpuGpuTexture {
  readonly #value: WebGpuGpuTexture;
  readonly #scope: ViewScope;

  /**
   * Created by the API, which passes a key that only it holds.
   *
   * @internal
   */
  constructor(key: AdoptKey, scope: ViewScope, value: WebGpuGpuTexture) {
    checkKey(key);
    this.#value = value;
    this.#scope = scope;
  }

  get texture(): WebGpuGpuTexture["texture"] {
    return this.#scope.active(this.#value).texture;
  }
}

// How a dispatched call reaches the host value that its registration
// rooted, by the callback type that the addon's trampoline numbers.
defineCallbacks([
  // mln_camera_transition_end_callback
  (target, args) => {
    const callback = (target as CameraTransitionHandler)
      .callback as NonNullable<CameraTransitionHandler["callback"]>;
    const [end] = args as Parameters<
      NonNullable<CameraTransitionHandler["callback"]>
    >;
    callback(end);
  },
  // mln_gpu_image_release_callback
  (target, _args) => {
    const callback = (target as Exclude<GpuImageRelease, NativeRegistration>)
      .callback as NonNullable<
      Exclude<GpuImageRelease, NativeRegistration>["callback"]
    >;
    callback();
  },
  // mln_log_callback
  (target, args) => {
    const callback = (target as LogHandler).callback;
    const [severity, event, code, message] = args as Parameters<
      NonNullable<LogHandler["callback"]>
    >;
    callback(severity, event, code, message);
  },
  // mln_plugin_source_cancel_tile_callback
  (target, args) => {
    const callback = (target as PluginSourceHandler).cancelTile as NonNullable<
      PluginSourceHandler["cancelTile"]
    >;
    const [info] = args as Parameters<
      NonNullable<PluginSourceHandler["cancelTile"]>
    >;
    callback(info);
  },
  // mln_plugin_source_fetch_tile_callback
  (target, args) => {
    const [info, request] = args as Parameters<
      NonNullable<PluginSourceHandler["fetchTile"]>
    >;
    const owner = adopt(
      request as unknown as bigint,
      () => new TileRequestHandle(ADOPT, request as unknown as bigint),
      (disposed) => native.mln_tile_request_dispose(disposed, undefined),
    );
    try {
      const callback = (target as PluginSourceHandler).fetchTile;
      callback(info, owner);
    } catch (error) {
      owner.dispose();
      throw error;
    }
  },
  // mln_resource_provider_callback
  (target, args) => {
    const [request, handleValue] = args as Parameters<
      NonNullable<ResourceProvider["callback"]>
    >;
    const owner = adopt(
      handleValue as unknown as bigint,
      () => new ResourceRequestHandle(ADOPT, handleValue as unknown as bigint),
      (disposed) => native.mln_resource_request_dispose(disposed, undefined),
    );
    try {
      const callback = (target as ResourceProvider).callback;
      callback(request, owner);
    } catch (error) {
      owner.dispose();
      throw error;
    }
  },
  // mln_resource_request_cancel_callback
  (target, _args) => {
    const callback = (target as ResourceRequestCancelHandler).callback;
    callback();
  },
  // mln_resource_transform_callback
  (target, args) => {
    const [kind, url, request] = args as Parameters<
      NonNullable<ResourceTransform["callback"]>
    >;
    const owner = adopt(
      request as unknown as bigint,
      () =>
        new ResourceTransformRequestHandle(ADOPT, request as unknown as bigint),
      (disposed) =>
        native.mln_resource_transform_request_dispose(disposed, undefined),
    );
    try {
      const callback = (target as ResourceTransform).callback;
      callback(kind, url, owner);
    } catch (error) {
      owner.dispose();
      throw error;
    }
  },
  // mln_runtime_event_callback
  (target, args) => {
    const callback = (target as RuntimeEventHandler).callback;
    const [events] = args as Parameters<
      NonNullable<RuntimeEventHandler["callback"]>
    >;
    callback(events);
  },
  // mln_wake_callback
  (target, _args) => {
    const callback = (target as Exclude<Wake, NativeRegistration>)
      .callback as NonNullable<Exclude<Wake, NativeRegistration>["callback"]>;
    callback();
  },
]);
