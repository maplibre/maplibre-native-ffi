"""Generated from the C headers by tools/bindgen. Do not edit."""

from __future__ import annotations

from collections.abc import Buffer, Sequence
from concurrent.futures import Future
from contextlib import AbstractContextManager
from typing import TYPE_CHECKING, Any

from . import _native
from ._completion import CommandCompletion
from ._future import map_future
from ._generated_values import (
    AcquiredFrameInfo,
    AcquiredFrameTexture,
    AcquiredFrameTextureAndroidHardwareBufferVariant,
    AcquiredFrameTextureD3d12Variant,
    AcquiredFrameTextureDmaBufVariant,
    AcquiredFrameTextureDxgiSharedTextureVariant,
    AcquiredFrameTextureIoSurfaceVariant,
    AcquiredFrameTextureKind,
    AcquiredFrameTextureMetalVariant,
    AcquiredFrameTextureOpaqueFdVariant,
    AcquiredFrameTextureOpenGlVariant,
    AcquiredFrameTextureVulkanVariant,
    AcquiredFrameTextureWebGlVariant,
    CacheDatabaseOperation,
    CameraDelta,
    CameraFitArea,
    CameraFitOptions,
    CameraFitUpdate,
    CameraOptions,
    CameraQueryResult,
    CameraUpdate,
    ClusterFeatureSelection,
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
    GpuDeviceNativeContextD3d12Variant,
    GpuDeviceNativeContextVulkanVariant,
    GpuDeviceOptions,
    GpuImageFrame,
    GpuSync,
    GpuTextureInfo,
    GpuTextureInfoAndroidHardwareBufferVariant,
    GpuTextureInfoD3d12Variant,
    GpuTextureInfoDmaBufVariant,
    GpuTextureInfoDxgiSharedTextureVariant,
    GpuTextureInfoIoSurfaceVariant,
    GpuTextureInfoMetalVariant,
    GpuTextureInfoOpaqueFdVariant,
    GpuTextureInfoOpenGlVariant,
    GpuTextureInfoVulkanVariant,
    GpuTextureInfoWebGlVariant,
    GpuTextureInfoWebGpuVariant,
    GpuTextureKind,
    GpuTextureOptions,
    ImageSourceOptions,
    JsonDocument,
    LatLng,
    LatLngBounds,
    LibraryCapabilities,
    LogHandler,
    LogicalExtent,
    LogSeverityFlag,
    MapCreateOptions,
    MapOptions,
    MapSnapshot,
    MapView,
    NetworkMode,
    NetworkState,
    OfflineRegionDefinition,
    OfflineRegionExpiry,
    OfflineRegionInfo,
    OfflineRegionStatus,
    OfflineRegionUpdate,
    PluginModule,
    PluginSourceHandler,
    PluginSourceTypeOptions,
    PluginTileResponse,
    PremultipliedRgba8Image,
    ProjectedPoint,
    RenderAbandonResult,
    RenderAttachOptions,
    RenderCapabilities,
    RenderedFeature,
    RenderedFeatureQueryOptions,
    RenderedQueryGeometry,
    RenderFrameResult,
    RenderSnapshot,
    RenderTarget,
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
    WorldPoint,
    _copy_variant,
    _maybe,
)
from ._operation import GeneratedOperations, _adopt_value, _answer, _view

if TYPE_CHECKING:
    from ._generated_owners import (
        AcquiredFrameHandle,
        GestureRecognizerHandle,
        GpuDeviceHandle,
        GpuTextureHandle,
        MapHandle,
        RegistryBuilderHandle,
        RegistryHandle,
        RuntimeHandle,
        StyleExpressionHandle,
    )


class _AcquiredFrameHandleOperations(GeneratedOperations):
    _native: _native._AcquiredFrameHandle

    def get_info(self) -> AcquiredFrameInfo:
        """Reads the size, scale factor, and ring slot of an acquired frame's
        texture.

        It succeeds until you release or dispose of the frame, whatever the
        session's state.

        See `mln_acquired_frame_get_info` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
        """
        return AcquiredFrameInfo._from_native(self._native.get_info())

    def producer_sync(self) -> AbstractContextManager[GpuSync]:
        """Reads what to wait for before you read an acquired frame's texture.

        Native resources remain valid only inside the `with` block.

        See `mln_acquired_frame_get_producer_sync` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).

        Errors:

        - `Status.TARGET_LOST` when rendering failed, or you detached,
          abandoned, or disposed the target or map.
        """
        return _view(
            self,
            lambda: self._native.producer_sync(),
            lambda raw: GpuSync._from_native(raw),
        )

    def get_result(self) -> RenderFrameResult:
        """Reads the frame result of an acquired frame.

        It succeeds until you release or dispose of the frame, whatever the
        map's render state.

        See `mln_acquired_frame_get_result` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
        """
        return RenderFrameResult._from_native(self._native.get_result())

    def texture(
        self, kind: AcquiredFrameTextureKind
    ) -> AbstractContextManager[AcquiredFrameTexture]:
        """Gets a texture of an acquired frame, of the kind `kind`.

        Wait for `AcquiredFrameHandle.producer_sync()` before you use the
        texture. Once you release the frame with
        `AcquiredFrameHandle.release()`, the session may render into the
        texture again.

        Native resources remain valid only inside the `with` block.

        See `mln_acquired_frame_get_texture` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).

        Errors:

        - `Status.UNSUPPORTED` when the frame has no texture of `kind`.
        - `Status.TARGET_LOST` when the session failed, or you detached,
          abandoned, or disposed it.
        """
        return _view(
            self,
            lambda: self._native.texture(kind),
            lambda raw: _copy_variant(
                raw,
                {
                    "metal": AcquiredFrameTextureMetalVariant,
                    "vulkan": AcquiredFrameTextureVulkanVariant,
                    "open_gl": AcquiredFrameTextureOpenGlVariant,
                    "web_gl": AcquiredFrameTextureWebGlVariant,
                    "d3d12": AcquiredFrameTextureD3d12Variant,
                    "io_surface": AcquiredFrameTextureIoSurfaceVariant,
                    "dma_buf": AcquiredFrameTextureDmaBufVariant,
                    "android_hardware_buffer": AcquiredFrameTextureAndroidHardwareBufferVariant,
                    "dxgi_shared_texture": AcquiredFrameTextureDxgiSharedTextureVariant,
                    "opaque_fd": AcquiredFrameTextureOpaqueFdVariant,
                },
            ),
        )

    def release(self, consumer_completion: GpuSync) -> None:
        """Gives an acquired frame back to the map once you're done reading it.

        `consumer_completion` says when your GPU work on the texture, and on
        its depth texture, finishes. Pass `GpuSyncKind.CPU_COMPLETE` when
        that work has already finished. The map waits for that point before
        it renders into the textures again. If that wait fails, such as for
        an OpenGL fence outside the target's share group, rendering fails.

        See `mln_acquired_frame_release` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).

        Errors:

        - `Status.UNSUPPORTED` when `RenderCapabilities.consumer_sync_kinds`
          lacks the kind of `consumer_completion`.
        """
        return self._native.release(consumer_completion)

    def discard(self) -> None:
        """Retires a handle of any kind.

        For orderly teardown of a map or runtime, use its release function
        and wait for its completion. Use disposal from destructors and
        finalizers and for handles that have no release function.

        Disposal accepts a handle in any state. It can wait for work already
        in flight, such as a map's render call on another thread or a GPU
        device saving its pipeline cache. A runtime finishes its teardown in
        the background once its maps are released. A map detaches or abandons
        any attached target, which ends the frames you hold from it, and
        finishes in the background. Disposing of `None`, or of a handle that
        was released or disposed of already, does nothing.

        See `mln_handle_dispose` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `handle` isn't one that the library
          created.
        """
        return self._native.discard()


class _GestureRecognizerHandleOperations(GeneratedOperations):
    _native: _native._GestureRecognizerHandle

    def handle(self, input: GestureInput, time_ms: float) -> GestureResult:
        """Handles one input at `time_ms`, in milliseconds on any clock that
        only goes forward, the same for every input and frame.

        See `mln_gesture_recognizer_handle` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `input` isn't a valid input.
        """
        return GestureResult._from_native(self._native.handle(input, time_ms))

    def set_options(self, options: GestureOptions) -> None:
        """Changes the settings whose bits are set, from the next input on.

        See `mln_gesture_recognizer_set_options` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when an option is out of range.
        """
        return self._native.set_options(options)


class _GpuDeviceHandleOperations(GeneratedOperations):
    _native: _native._GpuDeviceHandle

    @classmethod
    def create(cls, options: GpuDeviceOptions | None = None) -> GpuDeviceHandle:
        """Creates a GPU device that the library owns, for maps to share.

        Maps attached on a device share its GPU and queue: one `VkDevice` and
        queue, one `MTLDevice` and command queue, or one OpenGL share group.
        `MapHandle.attach_target()` creates a device of its own when it gets
        none. Create one to share it among many maps, or to pick the backend
        or the GPU. A Vulkan device enables the presentation, timeline
        semaphore, external memory, and external semaphore extensions that
        its GPU offers.

        See `mln_gpu_device_create` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).

        Errors:

        - `Status.UNSUPPORTED` when this build or platform lacks `backend`,
          when the device can't render with `open_gl_client_api`, when
          options name a GPU that the backend can't select (an OpenGL device
          takes no `adapter_index`, `adapter_uuid`, or `adapter_luid`, only a
          Vulkan device takes `adapter_uuid`, and only a Vulkan or D3D12
          device `adapter_luid`), when a device that doesn't render with
          Vulkan gets a `queue_lock`, or in a browser for every backend:
          WebGPU makes devices asynchronously, and a WebGL2 context needs a
          canvas. Attach without a device, which the session makes itself, or
          wrap your WebGL2 context.
        - `Status.NOT_FOUND` when no GPU matches `adapter_index`,
          `adapter_uuid`, or `adapter_luid`.
        - `Status.NATIVE_ERROR` when the platform can't create the device.
        """
        return _adopt_value(
            _native._GpuDeviceHandle.create(options), "GpuDeviceHandle", None
        )

    def get_capabilities(self) -> GpuDeviceCapabilities:
        """Reads what the device can do.

        Check `export_kinds` before you attach an exported ring, to choose
        between the ring and a way of your own to show the map.

        See `mln_gpu_device_get_capabilities` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
        """
        return GpuDeviceCapabilities._from_native(self._native.get_capabilities())

    def get_native_context(self) -> GpuDeviceNativeContext:
        """Gets the native objects of a Vulkan or D3D12 device.

        Use them to make the textures of a borrowed ring, or a surface, that
        sessions on the device render to.

        See `mln_gpu_device_get_native_context` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).

        Errors:

        - `Status.UNSUPPORTED` when the device renders with neither Vulkan
          nor D3D12.
        """
        return _copy_variant(
            self._native.get_native_context(),
            {
                "vulkan": GpuDeviceNativeContextVulkanVariant,
                "d3d12": GpuDeviceNativeContextD3d12Variant,
            },
        )

    @classmethod
    def wrap(cls, descriptor: GpuDeviceDescriptor) -> GpuDeviceHandle:
        """Wraps your GPU device or graphics context, so that sessions render on
        it.

        For Vulkan, sessions render into your images, present to your
        surfaces, and submit to your queue, under your queue lock when you
        give one; sessions of several devices that wrap one queue never
        submit to it at once. For Metal and D3D12, sessions render into your
        textures and submit to your queue. For WGL and EGL, each session
        makes a context of its own that shares objects with yours, so that it
        can render into your textures and present to your surfaces. WebGL has
        no share groups: its sessions render in your context into a borrowed
        ring of your `WebGLTexture`s, or present to a web canvas target whose
        canvas is the context's own, and take turns in the context; the
        library resets the context's state that it tracks at the start of
        each frame, and leaves it undefined after.

        See `mln_gpu_device_wrap` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).

        Errors:

        - `Status.UNSUPPORTED` when this build or platform lacks the
          descriptor's backend or OpenGL context provider, when a D3D12
          device runs no shader model 6.0, when its `command_queue` isn't a
          direct queue of `device`, or when the library can't load DXC
          (`dxcompiler.dll`) to compile D3D12 shaders.
        - `Status.INVALID_ARGUMENT` when a D3D12 `device` or `command_queue`
          isn't of its interface, or when a Vulkan `enabled_features` isn't a
          `VkPhysicalDeviceFeatures2` or reports a feature that the GPU
          lacks.
        - `Status.NATIVE_ERROR` when the library can't load a Vulkan device's
          functions or when the platform rejects an OpenGL context.
        """
        return _adopt_value(
            _native._GpuDeviceHandle.wrap(descriptor), "GpuDeviceHandle", None
        )

    def gpu_texture_create(
        self, width: int, height: int, options: GpuTextureOptions | None = None
    ) -> GpuTextureHandle:
        """Allocates a writable premultiplied RGBA8 2D GPU texture on `device`
        (with row zero at the top) for publishing dynamic style images and
        image sources via `MapHandle.update_dynamic_images()`.

        When publishing an `GpuTextureHandle` via
        `GpuImageFrameTextureVariant`, leave the texture in
        `VK_IMAGE_LAYOUT_GENERAL` on Vulkan and `D3D12_RESOURCE_STATE_COMMON`
        on D3D12.

        See `mln_gpu_texture_create` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `device` is invalid, `width` or
          `height` is zero or exceeds device limits, or `options` is invalid.
        - `Status.UNSUPPORTED` when `device` does not support the requested
          `export_mode`.
        - `Status.NATIVE_ERROR` when the graphics driver refuses the
          allocation.
        """
        return _adopt_value(
            self._native.gpu_texture_create(width, height, options),
            "GpuTextureHandle",
            None,
        )


class _GpuTextureHandleOperations(GeneratedOperations):
    _native: _native._GpuTextureHandle

    def info(self, kind: GpuTextureKind) -> AbstractContextManager[GpuTextureInfo]:
        """Reads a native or exported texture backing of `texture`, of the kind
        `kind`.

        Native resources remain valid only inside the `with` block.

        See `mln_gpu_texture_get_info` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).

        Errors:

        - `Status.UNSUPPORTED` when `texture` has no backing of `kind`.
        """
        return _view(
            self,
            lambda: self._native.info(kind),
            lambda raw: _copy_variant(
                raw,
                {
                    "metal": GpuTextureInfoMetalVariant,
                    "vulkan": GpuTextureInfoVulkanVariant,
                    "d3d12": GpuTextureInfoD3d12Variant,
                    "open_gl": GpuTextureInfoOpenGlVariant,
                    "web_gl": GpuTextureInfoWebGlVariant,
                    "web_gpu": GpuTextureInfoWebGpuVariant,
                    "io_surface": GpuTextureInfoIoSurfaceVariant,
                    "android_hardware_buffer": GpuTextureInfoAndroidHardwareBufferVariant,
                    "dma_buf": GpuTextureInfoDmaBufVariant,
                    "opaque_fd": GpuTextureInfoOpaqueFdVariant,
                    "dxgi_shared_texture": GpuTextureInfoDxgiSharedTextureVariant,
                },
            ),
        )


class _MapHandleOperations(GeneratedOperations):
    _native: _native._MapHandle

    def gesture_recognizer_create(
        self, options: GestureOptions | None = None
    ) -> GestureRecognizerHandle:
        """Creates a gesture recognizer that moves `map`'s camera.

        Its moves go to the map as camera commands, which apply
        asynchronously, and the map's snapshot and camera events report them
        as gestures. After the map is released, its moves do nothing.
        `options` may be null for every default.

        See `mln_gesture_recognizer_create` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when an option is out of range.
        """
        return _adopt_value(
            self._native.gesture_recognizer_create(options),
            "GestureRecognizerHandle",
            None,
        )

    def abandon_target(self, keep_graphics: bool) -> RenderAbandonResult:
        """Stops rendering right away, without running pending graphics work.

        Use it when the target's graphics objects are going away and a detach
        can't finish first. Pending work completes with `Status.TARGET_LOST`,
        and pending frame demands finish with
        `RenderResult.TARGET_NOT_READY`. Once the call returns, the library
        no longer uses your graphics objects, and you can attach another
        target to the map.

        Abandon keeps OpenGL and WebGPU objects until the process exits, and
        reports how many it kept. Detach the target instead to free them.
        With `keep_graphics`, abandon makes no graphics call and keeps every
        graphics object until the process exits, so you can call it after the
        graphics objects behind the target are gone, such as during your
        runtime's shutdown.

        A call from another thread waits for a render call that a library
        thread is running for the map. A target driven by
        `RenderDriverKind.CALLER_GRAPHICS_THREAD` that you abandon from
        another thread keeps its graphics objects, as with `keep_graphics`,
        because only its graphics thread may free them.

        See `mln_map_abandon_target` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
        """
        return RenderAbandonResult._from_native(
            self._native.abandon_target(keep_graphics)
        )

    def acquire_frame(self) -> AcquiredFrameHandle | None:
        """Takes the newest rendered frame from the map's texture ring, if one
        is ready.

        Older frames that you haven't acquired are dropped, and the map can
        render over a frame before you acquire it. While you hold a frame in
        every texture of the ring, new frames wait until you release one.
        When no frame is ready, it succeeds and writes the null handle.

        See `mln_map_acquire_frame` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).

        Errors:

        - `Status.UNSUPPORTED` when the map's render capabilities lack
          `RenderCapabilityFlag.FRAME_ACQUISITION`.
        - `Status.TARGET_LOST` or `Status.NATIVE_ERROR`, as
          `RenderSnapshot.failure_status` reports, when rendering has failed.
        - `Status.INVALID_STATE` when the map has no attached target, or you
          detached or abandoned it.
        """
        return _maybe(
            lambda raw: _adopt_value(raw, "AcquiredFrameHandle", self),
            self._native.acquire_frame(),
        )

    def add_style_layer_json(
        self, layer_json: Any, before_layer_id: str | None = None
    ) -> Future[CommandCompletion]:
        """Adds a layer to the map's style.

        `layer_json` is a
        \\[layer\\](https://maplibre.org/maplibre-style-spec/layers/) object.
        The layer goes below the layer named `before_layer_id`, or above
        every layer when `before_layer_id` is empty.

        See `mln_map_add_style_layer_json` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).

        Errors:

        - `Status.NOT_FOUND` when the style has no layer named
          `before_layer_id`, or no source with the ID that the layer uses.
        - `Status.ALREADY_EXISTS` when the style already has a layer with the
          new layer's ID.
        - `Status.INVALID_STATE` while the style isn't loaded, as
          `MapHandle.set_style()` describes.
        """
        return self._native.add_style_layer_json(layer_json, before_layer_id)

    def add_style_source_json(
        self, source_id: str, source_json: Any
    ) -> Future[CommandCompletion]:
        """Adds a source to the map's style.

        `source_json` is a
        \\[source\\](https://maplibre.org/maplibre-style-spec/sources/) object.
        An image source without a `url` shows nothing until
        `MapHandle.update_image_source()` gives it an image or a URL, and a
        GeoJSON source without `data` shows nothing until
        `MapHandle.set_geo_json_source_data()` gives it data.

        See `mln_map_add_style_source_json` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).

        Errors:

        - `Status.ALREADY_EXISTS` when the style already has a source named
          `source_id`.
        - `Status.INVALID_STATE` while the style isn't loaded, as
          `MapHandle.set_style()` describes.
        """
        return self._native.add_style_source_json(source_id, source_json)

    def apply_camera_delta(self, delta: CameraDelta) -> Future[CommandCompletion]:
        """Moves the camera relative to where it is.

        `delta` can pan the map's content by an offset on the screen, scale
        the zoom, and add to the bearing and pitch. An anchor keeps one
        screen point in place while the scale, bearing, or pitch changes. An
        anchor needs one of those changes, and combines with an offset only
        when the delta has no animation. The function finishes when the map
        applies the delta, before an animation ends.

        A delta that replaces an animated one starts from where that
        animation left the camera, so the rest of the replaced change never
        happens. To reach an exact camera, use `MapHandle.update_camera()`.

        See `mln_map_apply_camera_delta` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
        """
        return self._native.apply_camera_delta(delta)

    def attach_target(
        self,
        target: RenderTarget,
        device: GpuDeviceHandle | None,
        options: RenderAttachOptions,
    ) -> Future[None]:
        """Attaches a render target to `map` so that the map renders into
        `target`.

        The map renders on `device`. When `device` is null, the map creates a
        device with the default options, and releases it when the target
        detaches or the map is released.

        If attaching fails, the map stays in `RenderState.FAILED` so
        `MapHandle.get_render_failure()` can read the error; call
        `MapHandle.detach_target()` or `MapHandle.abandon_target()` before
        attaching another target.

        See `mln_map_attach_target` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when a borrowed ring has depth textures,
          but not one for each of its textures.
        - `Status.INVALID_STATE` when the map already has an attached target,
          or a window is minimized or has no client area.
        - `Status.UNSUPPORTED` when the device's
          `GpuDeviceCapabilities.target_kinds` lacks the target's kind, or,
          for a null `device`, when no backend of this build renders to it,
          when `options` sets `keep_depth` for a target other than an
          exported ring, or when a borrowed ring's depth format isn't one of
          the device's `GpuDeviceCapabilities.depth_stencil_formats`.
        - `Status.INVALID_STATE` when a window was minimized or had no client
          area when the attach ran.
        - `Status.UNSUPPORTED` when the GPU or the graphics driver can't
          present to the window.
        - `Status.NATIVE_ERROR` when `device` is null and the platform can't
          create a device, or when the library can't create its graphics
          context or present to the window.
        """
        return self._native.attach_target(
            target, None if device is None else device._native, options
        )

    def begin_command_group(self) -> Future[CommandCompletion]:
        """Holds back the map's changes from rendering until
        `MapHandle.end_command_group()`, so they show in the same frame.

        Groups nest, and the changes render when the outermost group ends.

        See `mln_map_begin_command_group` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
        """
        return self._native.begin_command_group()

    def camera_for_area(
        self, area: CameraFitArea, fit_options: CameraFitOptions | None = None
    ) -> Future[CameraOptions]:
        """Computes a camera that fits `area` in the map's view.

        The camera sets the center, zoom, focus, bearing, and pitch, so
        moving to it shows the view that it fits. Its zoom is the highest
        that keeps the area in the frame that `fit_options` describes and on
        the ground the view draws, under the flat map's horizon and on the
        side of the globe the camera sees, no higher than their `max_zoom`,
        and within the map's zoom limits. An area that needs a lower zoom
        than the limits allow gets the lowest, as does one that no zoom shows
        whole on the globe, or that reaches past a focal point on the frame's
        edge. Of bounds on the globe, the zoom keeps the corners and the
        middles of the edges inside the frame, and the edges bulge past it a
        little between them.

        See `mln_map_camera_for_area` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when the map's padding and the margin
          leave the frame empty or the focal point outside it.
        """
        return map_future(
            self._native.camera_for_area(area, fit_options),
            lambda value: CameraOptions._from_native(value),
        )

    def cancel_camera_transitions(
        self, transition_id: int | None = None
    ) -> Future[CommandCompletion]:
        """Stops running camera animations where they are.

        With a null `transition_id`, it stops every animation. Otherwise it
        stops the animations whose animation options set that transition ID,
        and the others keep running. The end handler of each stopped
        animation reports `CameraTransitionOutcome.CANCELLED`.

        See `mln_map_cancel_camera_transitions` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
        """
        return self._native.cancel_camera_transitions(transition_id)

    def clear_data(self) -> Future[None]:
        """Clears the data that the map's renderer holds, such as loaded tiles,
        and draws the map again.

        See `mln_map_clear_data` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).

        Errors:

        - `Status.TARGET_LOST` when the map loses its target before the work
          runs.
        """
        return self._native.clear_data()

    def demand_frame(self, demand: FrameDemand) -> None:
        """Asks the map to render a frame.

        The frame shows the map commands that you sent before the call, and
        the map's camera animations as they are at the time of the call.
        Demand each frame when the display is ready for it, so that
        animations move evenly. `MapHandle.set_frame_pacing()` does that for
        you.

        You can call it once `MapHandle.attach_target()` returns. While the
        attach runs, the demand waits for it to complete. Every demand
        finishes with one frame result that carries its token, and
        `MapHandle.drain_frame_results()` takes it. A demand without
        `FrameDemandFlag.FORCE` replaces each pending demand with the same
        flags.

        See `mln_map_demand_frame` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `demand.token` is
          `FRAME_DEMAND_TOKEN_STILL_IMAGE` or `FRAME_DEMAND_TOKEN_PACED`.
        - `Status.TARGET_LOST` or `Status.NATIVE_ERROR`, as
          `RenderSnapshot.failure_status` reports, when rendering has failed.
        - `Status.INVALID_STATE` when the map has no attached target, or you
          detached or abandoned it, or disposed of a frame from every texture
          of its ring.
        """
        return self._native.demand_frame(demand)

    def detach_target(self) -> Future[None]:
        """Detaches the map's render target and frees its graphics objects.

        Release every acquired frame first. Pending frame demands finish with
        `RenderResult.TARGET_NOT_READY`. Once the detach completes, the
        library no longer uses your graphics objects, and you can attach
        another target to the map.

        See `mln_map_detach_target` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).

        Errors:

        - `Status.TARGET_LOST` when the map loses its target before the
          detach runs.
        """
        return self._native.detach_target()

    def drain_frame_results(self) -> tuple[RenderFrameResult, ...]:
        """Takes the frame results that the map has queued.

        When no result is queued, it succeeds and writes the null handle and
        an empty view.

        See `mln_map_drain_frame_results` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
        """
        return tuple(
            RenderFrameResult._from_native(item)
            for item in self._native.drain_frame_results()
        )

    def end_command_group(self) -> Future[CommandCompletion]:
        """Ends the group that `MapHandle.begin_command_group()` began.

        See `mln_map_end_command_group` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
        """
        return self._native.end_command_group()

    def fit_camera(
        self, area: CameraFitArea, update: CameraFitUpdate
    ) -> Future[CommandCompletion]:
        """Moves the camera to fit `area` in the map's view, at once or with an
        animation.

        The camera is the one that `MapHandle.camera_for_area()` computes
        after the commands sent before this one apply. The function finishes
        when the map applies the change, before an animation ends.

        See `mln_map_fit_camera` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `MapHandle.camera_for_area()` would.
          The camera doesn't move.
        """
        return self._native.fit_camera(area, update)

    def get_bearing_for_heading(
        self, view: MapView | None, coordinate: LatLng | None, heading_degrees: float
    ) -> ViewBearingResult:
        """Computes the camera `bearing` (degrees clockwise in (-180, 180\\])
        that aligns geographic `heading_degrees` (degrees clockwise from true
        North) with the map's up axis at `coordinate` (or the view's camera
        center when `coordinate` is null) in `view`, or in the map's current
        view when `view` is null.

        Pass `0.0` to align true North with map-up (for example, when
        resetting a compass), or a course heading for heading-up navigation.
        Reports `has_bearing = false` on non-geographic projections, at
        either pole, or outside the projection's domain.

        See `mln_map_get_bearing_for_heading` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).

        Errors:

        - `Status.INVALID_STATE` until `RuntimeHandle.create_map()` completes
          with `Status.OK`.
        - `Status.INVALID_ARGUMENT` when `view`, `coordinate`, or
          `heading_degrees` is invalid.
        """
        return ViewBearingResult._from_native(
            self._native.get_bearing_for_heading(view, coordinate, heading_degrees)
        )

    def get_camera(self) -> Future[CameraQueryResult]:
        """Reads the map's camera.

        The query reads the camera after the map applies the commands sent
        before it.

        See `mln_map_get_camera` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
        """
        return map_future(
            self._native.get_camera(),
            lambda value: CameraQueryResult._from_native(value),
        )

    def get_cluster_expansion_zoom(
        self, source_id: str, cluster_id: int
    ) -> Future[int]:
        """Reads the zoom level at which a cluster of a clustered GeoJSON source
        splits.

        `cluster_id` is the "cluster_id" property of a cluster feature. At
        the result's zoom level, the cluster splits into two or more clusters
        or points.

        A cluster ID can go out of date as `MapHandle.get_cluster_features()`
        describes.

        See `mln_map_get_cluster_expansion_zoom` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).

        Errors:

        - `Status.NOT_FOUND` when the map's most recent render attempt had no
          source named `source_id`, or the source has no cluster
          `cluster_id`.
        - `Status.INVALID_ARGUMENT` when the source isn't a GeoJSON source
          with clustering turned on.
        """
        return self._native.get_cluster_expansion_zoom(source_id, cluster_id)

    def get_cluster_features(
        self, source_id: str, cluster_id: int, selection: ClusterFeatureSelection
    ) -> Future[Any]:
        """Reads features of a cluster in a clustered GeoJSON source, as a
        GeoJSON feature collection.

        `cluster_id` is the "cluster_id" property of a cluster feature.
        `selection` picks the cluster's children or a page of its points.

        The query reads the source's data from the map's most recent render
        attempt, so a change to the data shows once the map tries to render
        again.

        A cluster ID belongs to one version of the source's data. After the
        data changes, feature queries can return IDs from the earlier version
        until the source's tiles reload, and such an ID completes with
        `Status.NOT_FOUND` or names a different cluster. Query the features
        again for current IDs.

        See `mln_map_get_cluster_features` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).

        Errors:

        - `Status.NOT_FOUND` when the map's most recent render attempt had no
          source named `source_id`, or the source has no cluster
          `cluster_id`.
        - `Status.INVALID_ARGUMENT` when the source isn't a GeoJSON source
          with clustering turned on.
        """
        return self._native.get_cluster_features(source_id, cluster_id, selection)

    def get_feature_state(self, selector: FeatureStateSelector) -> Future[Any]:
        """Reads the state of a feature, as a JSON object.

        The object is empty when the feature has no state, including after
        its source leaves the style or a style loads, as
        `MapHandle.set_feature_state()` describes.

        See `mln_map_get_feature_state` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
        """
        return self._native.get_feature_state(selector)

    def get_global_state(self) -> Future[Any]:
        """Reads the global state of the map's style as a JSON object.

        See `mln_map_get_global_state` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
        """
        return self._native.get_global_state()

    def get_loaded_style_json(self) -> Future[Any]:
        """Reads the JSON of the style that the map loaded.

        The JSON doesn't include the changes made to the style since it
        loaded.

        See `mln_map_get_loaded_style_json` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
        """
        return self._native.get_loaded_style_json()

    def get_location_info(
        self,
        view: MapView | None,
        coordinate: LatLng | None,
        fields: ViewLocationInfoField,
    ) -> ViewLocationInfo:
        """Reads properties of `coordinate` (or the view's camera center when
        `coordinate` is null) in `view`, or in the map's current view when
        `view` is null.

        Computes only the properties requested in `fields` (`0` reads only
        `is_geographic`). Over terrain, elevation reads the ground that the
        map drew when the view shares its coordinate system.

        See `mln_map_get_location_info` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).

        Errors:

        - `Status.INVALID_STATE` until `RuntimeHandle.create_map()` completes
          with `Status.OK`.
        - `Status.INVALID_ARGUMENT` if `view` or `coordinate` is invalid, or
          if `fields` sets unknown bits.
        """
        return ViewLocationInfo._from_native(
            self._native.get_location_info(view, coordinate, fields)
        )

    def get_render_capabilities(self) -> RenderCapabilities:
        """Reads what the map's attached render target supports.

        See `mln_map_get_render_capabilities` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).

        Errors:

        - `Status.INVALID_STATE` when no render target has been attached to
          the map.
        """
        return RenderCapabilities._from_native(self._native.get_render_capabilities())

    def get_render_failure(self) -> str:
        """Reads the message of the error that made rendering fail.

        `RenderSnapshot.failure_status` reports the error's status. The
        message is empty while rendering hasn't failed, and doesn't change
        once it fails until a new target is attached.

        See `mln_map_get_render_failure` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
        """
        return self._native.get_render_failure()

    def get_render_snapshot(self) -> RenderSnapshot:
        """Reads the current state of the map's rendering.

        See `mln_map_get_render_snapshot` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
        """
        return RenderSnapshot._from_native(self._native.get_render_snapshot())

    def get_snapshot(self) -> MapSnapshot:
        """Copies the map's state.

        The copy doesn't wait for pending commands. To read the camera after
        they apply, use `MapHandle.get_camera()`.

        See `mln_map_get_snapshot` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).

        Errors:

        - `Status.INVALID_STATE` until `RuntimeHandle.create_map()` completes
          with `Status.OK`.
        """
        return MapSnapshot._from_native(self._native.get_snapshot())

    def get_style_image(self, image_id: str) -> Future[StyleImageInfo | None]:
        """Reads an image of the map's style.

        Completes with no value when the style has no image named `image_id`.

        See `mln_map_get_style_image` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
        """
        return map_future(
            self._native.get_style_image(image_id),
            lambda value: _maybe(StyleImageInfo._from_native, value),
        )

    def get_style_layer_json(self, layer_id: str) -> Future[Any]:
        """Reads a layer of the map's style as a
        \\[layer\\](https://maplibre.org/maplibre-style-spec/layers/) object.

        Completes with no value when the style has no layer named `layer_id`.

        See `mln_map_get_style_layer_json` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
        """
        return self._native.get_style_layer_json(layer_id)

    def get_style_layer_property(
        self, layer_id: str, property_name: str
    ) -> Future[Any]:
        """Reads a property of a layer in the map's style.

        The value can differ in form from the value that was set: a color set
        as `"#ff0000"` reads back as `"rgba(255,0,0,1)"`.

        Completes with no value when the layer doesn't set the property.

        See `mln_map_get_style_layer_property` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).

        Errors:

        - `Status.NOT_FOUND` when the style has no layer named `layer_id`.
        """
        return self._native.get_style_layer_property(layer_id, property_name)

    def get_style_root_property(self, property_name: str) -> Future[Any]:
        """Reads a \\[root
        property\\](https://maplibre.org/maplibre-style-spec/root/) of the
        map's style.

        The value can differ in form from the value that was set: a color set
        as `"#ff0000"` reads back as `"rgba(255,0,0,1)"`.

        Completes with no value when neither the style nor the library sets
        the property. The library can give a property a value of its own,
        such as a default `transition`.

        See `mln_map_get_style_root_property` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `property_name` isn't a root
          property, or is `sources` or `layers`.
        """
        return self._native.get_style_root_property(property_name)

    def get_style_source_json(self, source_id: str) -> Future[Any]:
        """Reads a source of the map's style as a
        \\[source\\](https://maplibre.org/maplibre-style-spec/sources/) object.

        Adding the object back with `MapHandle.add_style_source_json()` adds
        the same source, except for its data when it has no URL: a GeoJSON
        source's object has `data` only when the source loads its GeoJSON
        from a URL, and none when its JSON or
        `MapHandle.set_geo_json_source_data()` gave the GeoJSON. An image
        source's object has no `url` once `MapHandle.update_image_source()`
        gives it an image.

        The object holds the settings that
        `MapHandle.set_style_source_options()` changed. A tile source's
        `attribution` is its TileJSON's once that loads, which raises
        `RuntimeEventType.MAP_SOURCE_CHANGED`, unless the source's JSON gives
        one.

        Completes with no value when the style has no source named
        `source_id`.

        See `mln_map_get_style_source_json` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
        """
        return self._native.get_style_source_json(source_id)

    def get_style_url(self) -> Future[str]:
        """Reads the URL of the map's style.

        The URL is empty when the style came from JSON text.

        See `mln_map_get_style_url` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
        """
        return self._native.get_style_url()

    def invalidate_expression_functions(
        self, function_names: Sequence[str]
    ) -> Future[CommandCompletion]:
        """Invalidates host-dependent expression functions on `map` so affected
        style properties, color ramps, and tiled layouts re-evaluate on the
        next frame.

        Pass `function_count == 0` (`function_names` may be null) to
        invalidate all host-dependent expression functions on `map`.
        Otherwise, only properties, color ramps, and tiled sources
        referencing at least one named function are invalidated.

        See `mln_map_invalidate_expression_functions` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
        """
        return self._native.invalidate_expression_functions(function_names)

    def invalidate_source_tiles(
        self, source_id: str, tiles: SourceTileSelection
    ) -> Future[CommandCompletion]:
        """Makes a plugin source load tiles anew.

        `SourceTileSelectionAllVariant` clears every live and cached tile of
        the source, so they load anew. A tile or region makes the source ask
        again for the tiles it selects that the map still needs.

        See `mln_map_invalidate_source_tiles` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).

        Errors:

        - `Status.NOT_FOUND` when the style has no source named `source_id`.
        - `Status.INVALID_ARGUMENT` when the tile is out of range, the region
          is invalid, or the source named `source_id` is not a plugin source.
        """
        return self._native.invalidate_source_tiles(source_id, tiles)

    def lat_lng_bounds_for_camera(self, camera: CameraOptions) -> Future[LatLngBounds]:
        """Computes the area that the map would show with `camera`.

        Camera fields that `camera` doesn't set come from the map's camera.
        The longitudes can fall outside -180 to 180, so a view across the
        antimeridian gives one continuous range.

        See `mln_map_lat_lng_bounds_for_camera` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
        """
        return map_future(
            self._native.lat_lng_bounds_for_camera(camera),
            lambda value: LatLngBounds._from_native(value),
        )

    def lat_lngs_for_pixels(
        self, view: MapView | None, points: Sequence[ScreenPoint], wrapped: bool
    ) -> tuple[LatLng, ...]:
        """Finds the coordinates at screen points in `view`, or in the map's
        current view when `view` is null.

        When `view` is null, converts in the map's view as of its latest
        snapshot (`MapHandle.get_snapshot()`). Otherwise converts in `view`
        (such as a frame result's or snapshot's), resolving any projection
        named in `view->projection` against `map`'s registry. Over terrain,
        points convert on the ground that the map drew when the view shares
        its coordinate system.

        When `wrapped` is true, each longitude stays between -180 and 180.
        When it's false, a longitude can fall outside that range, to show
        which copy of the world the point is in.

        See `mln_map_lat_lngs_for_pixels` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).

        Errors:

        - `Status.INVALID_STATE` until `RuntimeHandle.create_map()` completes
          with `Status.OK`.
        - `Status.INVALID_ARGUMENT` when `view` or a point is invalid.
        """
        return tuple(
            LatLng._from_native(item)
            for item in self._native.lat_lngs_for_pixels(view, points, wrapped)
        )

    def lat_lngs_for_world_points(
        self, view: MapView | None, points: Sequence[WorldPoint], wrapped: bool
    ) -> tuple[LatLng, ...]:
        """Finds the coordinates of world-square points in `view`'s projection,
        or in the map's current projection when `view` is null.

        When `wrapped` is true and the projection wraps, each longitude stays
        between -180 and 180. When `wrapped` is false, a longitude can fall
        outside that range to show which copy of the world the point is in.

        See `mln_map_lat_lngs_for_world_points` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).

        Errors:

        - `Status.INVALID_STATE` until `RuntimeHandle.create_map()` completes
          with `Status.OK`.
        - `Status.INVALID_ARGUMENT` when `view` is invalid or the projection
          has no coordinate at a point.
        """
        return tuple(
            LatLng._from_native(item)
            for item in self._native.lat_lngs_for_world_points(view, points, wrapped)
        )

    def list_style_layers(self) -> Future[tuple[StyleLayerInfo, ...]]:
        """Lists the layers of the map's style, from bottom to top.

        See `mln_map_list_style_layers` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
        """
        return map_future(
            self._native.list_style_layers(),
            lambda value: tuple(StyleLayerInfo._from_native(item) for item in value),
        )

    def list_style_sources(self) -> Future[Any]:
        """Lists the sources of the map's style as a JSON object, whose members
        are the sources' IDs and their source objects, as
        `MapHandle.get_style_source_json()` reports them, in the style's
        order.

        See `mln_map_list_style_sources` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
        """
        return self._native.list_style_sources()

    def move_style_layer(
        self, layer_id: str, before_layer_id: str | None = None
    ) -> Future[CommandCompletion]:
        """Moves a layer of the map's style below the layer named
        `before_layer_id`, or above every layer when `before_layer_id` is
        empty.

        See `mln_map_move_style_layer` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).

        Errors:

        - `Status.NOT_FOUND` when the style has no layer named `layer_id` or
          `before_layer_id`.
        - `Status.INVALID_STATE` while the style isn't loaded, as
          `MapHandle.set_style()` describes.
        """
        return self._native.move_style_layer(layer_id, before_layer_id)

    def pixels_for_lat_lngs(
        self, view: MapView | None, coordinates: Sequence[LatLng]
    ) -> tuple[ProjectedPoint, ...]:
        """Finds where coordinates land on screen in `view`, or in the map's
        current view when `view` is null.

        When `view` is null, converts in the map's view as of its latest
        snapshot (`MapHandle.get_snapshot()`). Otherwise converts in `view`
        (such as a frame result's or snapshot's), resolving any projection
        named in `view->projection` against `map`'s registry. Over terrain,
        coordinates convert on the ground that the map drew when the view
        shares its coordinate system.

        Each point is in the copy of the world nearest the camera's center. A
        coordinate behind the camera or on the far side of a globe also gets
        a point, which `ProjectedPoint` tells apart from one that draws.

        See `mln_map_pixels_for_lat_lngs` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).

        Errors:

        - `Status.INVALID_STATE` until `RuntimeHandle.create_map()` completes
          with `Status.OK`.
        - `Status.INVALID_ARGUMENT` when `view` or a coordinate is invalid.
        """
        return tuple(
            ProjectedPoint._from_native(item)
            for item in self._native.pixels_for_lat_lngs(view, coordinates)
        )

    def query_rendered_features(
        self,
        geometry: RenderedQueryGeometry,
        options: RenderedFeatureQueryOptions | None = None,
    ) -> Future[tuple[RenderedFeature, ...]]:
        """Finds the features that the map drew in an area of the screen.

        The query reads the last frame that the map rendered. A feature that
        several layers draw appears once for each layer. The topmost layer's
        features come first, and the bottom layer's last.

        See `mln_map_query_rendered_features` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
        """
        return map_future(
            self._native.query_rendered_features(geometry, options),
            lambda value: tuple(RenderedFeature._from_native(item) for item in value),
        )

    def query_source_features(
        self, source_id: str, options: SourceFeatureQueryOptions | None = None
    ) -> Future[tuple[SourceFeature, ...]]:
        """Finds the features of the source named `source_id`.

        The query covers only the tiles that the source has loaded for the
        current view. A source loads tiles only while a visible layer uses
        it.

        See `mln_map_query_source_features` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
        """
        return map_future(
            self._native.query_source_features(source_id, options),
            lambda value: tuple(SourceFeature._from_native(item) for item in value),
        )

    def read_texture(self) -> Future[TextureReadbackResult]:
        """Reads the pixels of the last frame that the map rendered.

        See `mln_map_read_texture` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).

        Errors:

        - `Status.UNSUPPORTED` when the map's render capabilities lack
          `RenderCapabilityFlag.READBACK`.
        - `Status.INVALID_STATE` when the map hasn't rendered a frame since
          its target attached, resized, or changed.
        """
        return map_future(
            self._native.read_texture(),
            lambda value: TextureReadbackResult._from_native(value),
        )

    def reduce_memory_use(self) -> Future[None]:
        """Frees memory that the map's renderer can rebuild, such as caches.
        Shaders that failed to build are built again when the map next draws
        them, which the freed memory may let succeed.

        See `mln_map_reduce_memory_use` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).

        Errors:

        - `Status.TARGET_LOST` when the map loses its target before the work
          runs.
        """
        return self._native.reduce_memory_use()

    def release(self) -> Future[None]:
        """Releases the map, detaching any attached render target first.

        Pending frame demands finish with `RenderResult.TARGET_NOT_READY`.
        Once the release completes, the library no longer uses your graphics
        objects.

        A target driven by `RenderDriverKind.CALLER_GRAPHICS_THREAD` detaches
        at your next `MapHandle.service_driver_work()`, so keep servicing it
        until the release completes. When the target isn't attached, such as
        while it attaches or after it fails, the release abandons it as
        `MapHandle.abandon_target()` does.

        See `mln_map_release` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).

        Errors:

        - `Status.INVALID_STATE` while you hold one of the map's acquired
          frames. Release or dispose of them first.
        """
        return self._native.release()

    def release_target(self) -> Future[GpuSync | None]:
        """Lets go of the map's surface or textures, and keeps the rest of the
        attached renderer.

        Use it when the platform takes a surface away, such as when your app
        goes to the background. Release every acquired frame first. Frame
        demands that are still pending, and later ones until you give the map
        a new target, finish with `RenderResult.TARGET_NOT_READY`. Once the
        release of a window or surface completes, you can destroy it. An
        Android or OpenHarmony window can go away sooner, as
        `AndroidWindowTarget` and `OhosWindowTarget` say.

        For a borrowed ring, the release completes with an `GpuSync` of
        `RenderCapabilities.producer_sync_kind`, or
        `GpuSyncKind.CPU_COMPLETE` when the map has no textures since an
        earlier release. Wait for it before you reuse or destroy the
        textures, as you wait for an acquired frame's producer sync: for
        `GpuSyncKind.QUEUE_ORDER`, destroy them once work that you submit to
        the queue after the completion has finished. The map's GPU work on
        the textures, and its waits for the consumer syncs that you released
        its frames with, end there, so keep those syncs until then too. The
        map keeps nothing of the released textures: a texture that a later
        target gives it again is a new one, even one that you disposed of a
        frame of. For another target, the completion has no value.

        See `mln_map_release_target` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).

        Errors:

        - `Status.UNSUPPORTED` when the map renders offscreen.
        - `Status.INVALID_STATE` when the map has no attached target.
        - `Status.TARGET_LOST` when the map loses its target before the
          release runs.
        - `Status.NATIVE_ERROR` when the map can't submit its work on a
          borrowed ring's textures. It keeps them then.
        """
        return map_future(
            self._native.release_target(),
            lambda value: _maybe(GpuSync._from_native, value),
        )

    def remove_feature_state(
        self, selector: FeatureStateSelector
    ) -> Future[CommandCompletion]:
        """Removes the feature state that `selector` selects.

        See `mln_map_remove_feature_state` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
        """
        return self._native.remove_feature_state(selector)

    def remove_style_image(self, image_id: str) -> Future[CommandCompletion]:
        """Removes an image from the map's style.

        See `mln_map_remove_style_image` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).

        Errors:

        - `Status.NOT_FOUND` when the style has no image named `image_id`.
        - `Status.INVALID_STATE` while the style isn't loaded, as
          `MapHandle.set_style()` describes.
        """
        return self._native.remove_style_image(image_id)

    def remove_style_layer(self, layer_id: str) -> Future[CommandCompletion]:
        """Removes a layer from the map's style.

        See `mln_map_remove_style_layer` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).

        Errors:

        - `Status.NOT_FOUND` when the style has no layer named `layer_id`.
        - `Status.INVALID_STATE` while the style isn't loaded, as
          `MapHandle.set_style()` describes.
        """
        return self._native.remove_style_layer(layer_id)

    def remove_style_source(self, source_id: str) -> Future[CommandCompletion]:
        """Removes a source from the map's style.

        See `mln_map_remove_style_source` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).

        Errors:

        - `Status.NOT_FOUND` when the style has no source named `source_id`.
        - `Status.INVALID_STATE` when a layer still uses the source, or while
          the style isn't loaded, as `MapHandle.set_style()` describes.
        """
        return self._native.remove_style_source(source_id)

    def render_barrier(self) -> Future[None]:
        """Ends the map's pending frame demands and waits for its earlier render
        work.

        Frame demands that haven't started, including those that wait for a
        map update, finish with `RenderResult.NO_UPDATE`.

        See `mln_map_render_barrier` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).

        Errors:

        - `Status.TARGET_LOST` when the map loses its target before the
          barrier runs.
        """
        return self._native.render_barrier()

    def request_repaint(self) -> Future[CommandCompletion]:
        """Renders a new frame of a continuous map, even when nothing changed.

        See `mln_map_request_repaint` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
        """
        return self._native.request_repaint()

    def request_still_image(self) -> Future[None]:
        """Renders a still image of a static or tile map.

        The map draws the image to its attached target once every resource
        that the image needs has loaded. While the image waits, the map holds
        a demand of its own for it, whose frame result carries
        `FRAME_DEMAND_TOKEN_STILL_IMAGE`:

        - It waits for the map to load what the image needs, and while every
          texture of a borrowed ring holds a frame.
        - It finishes with the image's frame, and the image completes once
          that frame's result is queued. Frames of your own demands complete
          no image.
        - Your demands never replace it, nor it them.
        - `MapHandle.render_barrier()` ends it with `RenderResult.NO_UPDATE`,
          and a detach or `MapHandle.release_target()` ends it with
          `RenderResult.TARGET_NOT_READY`. The image gets a new demand once
          the barrier runs, the map has a target again, or the next target
          attaches.
        - An image that fails ends its demand with `RenderResult.NO_UPDATE`.

        See `mln_map_request_still_image` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).

        Errors:

        - `Status.CANCELLED` when the map is released before the image is
          done.
        - `Status.NATIVE_ERROR` when the style or a resource that the image
          needs fails to load, or rendering the image fails on the GPU.
        """
        return self._native.request_still_image()

    def resize(self, extent: LogicalExtent) -> Future[CommandCompletion]:
        """Sets the map's size and scale factor, and resizes any attached render
        target.

        The map keeps its loaded tiles, and draws its next frame at the new
        size and scale factor. When a target is attached, you can call this
        once `MapHandle.attach_target()` returns; while the attach runs, the
        resize waits for it to complete. An exported ring gets textures of
        the new size, while already-acquired frames keep their textures until
        you release or dispose of them.

        See `mln_map_resize` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).

        Errors:

        - `Status.UNSUPPORTED` when the attached target is a borrowed ring.
          Give it new textures of the new size with `MapHandle.set_target()`
          instead.
        - `Status.INVALID_STATE` when the map's attached target is detaching
          or failed.
        - `Status.TARGET_LOST` when the attached target is lost before the
          resize applies.
        """
        return self._native.resize(extent)

    def service_driver_work(self) -> None:
        """Runs the map's ready graphics work on your graphics thread.

        Use it with `RenderDriverKind.CALLER_GRAPHICS_THREAD`, and call it
        from the same thread every time. Call it each time
        `RenderAttachOptions.driver_work_wake` is called, even while you
        demand no frames, until a detach, release, or disposal finishes. It
        returns once no work is ready.

        It accepts a released or disposed map until its target teardown
        finishes.

        See `mln_map_service_driver_work` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).

        Errors:

        - `Status.BUSY` when called while a service of the map already runs
          on this thread, from a callback that the service runs.
        """
        return self._native.service_driver_work()

    def set_dynamic_style_image(
        self,
        image_id: str,
        width: int,
        height: int,
        options: StyleImageOptions | None = None,
    ) -> Future[CommandCompletion]:
        """Adds a dynamic image to the map's style, or replaces the image named
        `image_id`.

        A dynamic image starts transparent at `width` by `height` physical
        pixels. Publish its frames with `MapHandle.update_style_image()` or
        `MapHandle.update_dynamic_images()`. Replacing an existing image
        discards its previous frame.

        See `mln_map_set_dynamic_style_image` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `width` or `height` is zero, or when
          `options` is invalid.
        - `Status.INVALID_STATE` while the style isn't loaded, as
          `MapHandle.set_style()` describes.
        """
        return self._native.set_dynamic_style_image(image_id, width, height, options)

    def set_feature_state(
        self, selector: FeatureStateSelector, state: Any
    ) -> Future[CommandCompletion]:
        """Merges `state` into the state of a feature.

        `state` is a JSON object. Its keys replace the same keys in the
        feature's state, and the other keys stay.

        The map keeps the state until it is removed, its source leaves the
        style, or a style loads. `MapHandle.remove_style_source()` removes
        the state of the source's features, and a style that loads removes
        the state of every source, so a later source with the same ID starts
        with no state. To set state for a new style's sources, wait until
        `MapHandle.set_style()` completes. The style load removes state set
        before then.

        See `mln_map_set_feature_state` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
        """
        return self._native.set_feature_state(selector, state)

    def set_frame_pacing(self, options: FramePacingOptions | None = None) -> None:
        """Paces the map's frames to the display.

        At the first display refresh after the map has something new to draw
        (or immediately when an update lands just after an active follow-up
        refresh), the library demands a frame without flags and with
        `FRAME_DEMAND_TOKEN_PACED`, unless you demanded one first. Each call
        replaces the map's pacing, and a null `options` stops it. You can
        call it once `MapHandle.attach_target()` returns.

        On iOS, macOS, and tvOS, the library uses a `CADisplayLink` on a
        thread of its own. With `FramePacingOptions.view`, call it on the
        main thread. The library asks the system for the frame rate limit's
        refresh rate, or without a limit, for up to the display's highest. On
        iPhone, a rate above 60 needs `CADisableMinimumFrameDurationOnPhone`
        in the app's `Info.plist`.

        On Android, the library uses `AChoreographer` on a thread of its own,
        from any thread. `AChoreographer` can stop while the phone's display
        is off, even while a Surface on another display, such as an Android
        Auto projection, still shows the map. The library then keeps
        demanding frames from a timer on that thread, within the frame rate
        limit, until vsyncs arrive again.

        On OpenHarmony, the library uses `OH_NativeVSync`, from any thread.

        See `mln_map_set_frame_pacing` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `options` sets
          `maximum_frames_per_second` to 0, or sets `view` to null.
        - `Status.UNSUPPORTED` on the other platforms, such as visionOS,
          Linux, and Windows, where the library has no source of display
          refreshes, on macOS before 14, and when `options` sets `view` on a
          platform other than macOS, iOS, and tvOS.
        - `Status.TARGET_LOST` or `Status.NATIVE_ERROR`, as
          `RenderSnapshot.failure_status` reports, when rendering has failed.
        - `Status.INVALID_STATE` when the map has no attached target, when
          you attached it with a redraw wake, or detached or abandoned it,
          and when `options` sets `view` off the main thread or, on iOS and
          tvOS, to a view in no window.
        - `Status.NATIVE_ERROR` on iOS, macOS, and tvOS when the system has
          no display to follow, and on Android and OpenHarmony when the
          system can't report the display's refreshes to the process.
        """
        return self._native.set_frame_pacing(options)

    def set_free_camera_options(
        self, options: FreeCameraOptions
    ) -> Future[CommandCompletion]:
        """Places the camera at a position and orientation in space.

        The map adjusts them to a camera that it can show. It stops running
        camera animations first, and their end handlers report
        `CameraTransitionOutcome.CANCELLED`.

        See `mln_map_set_free_camera_options` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
        """
        return self._native.set_free_camera_options(options)

    def set_geo_json_source_data(
        self, source_id: str, data: JsonDocument
    ) -> Future[CommandCompletion]:
        """Replaces the data of a GeoJSON source with `data`: GeoJSON text, or a
        URL that the source loads its data from.

        GeoJSON text is a feature collection, feature, or geometry. The
        library prepares it for the source with the source's options, off the
        threads that the caller and the runtime use, and the command
        completes once the source holds it. Later commands don't wait for it.
        While the source is still preparing earlier data, only the newest
        data waits to follow it.

        With synchronous tiling on, as `StyleSourceOptions` describes, the
        command prepares the text before later commands run, so the data
        shows in the next frame.

        A URL cancels the text that waits to follow the data being prepared.

        See `mln_map_set_geo_json_source_data` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `data` has an unknown kind, or an
          empty URL or text.
        - `Status.NOT_FOUND` when the style has no source named `source_id`.
        - `Status.INVALID_ARGUMENT` when the source named `source_id` isn't a
          GeoJSON source, when the text isn't valid GeoJSON, or when the
          source clusters and the text isn't a feature collection of points.
          The source keeps its data.
        - `Status.CANCELLED` when newer data for the source replaces the text
          while it waits, or when a URL, the source's removal, a style load,
          or the map's release replaces the source's data before the text is
          ready.
        - `Status.INVALID_STATE` while the style isn't loaded, as
          `MapHandle.set_style()` describes.
        """
        return self._native.set_geo_json_source_data(source_id, data)

    def set_global_state_property(
        self, property_name: str, value: Any
    ) -> Future[CommandCompletion]:
        """Sets a value that the style's `global-state`
        \\[expressions\\](https://maplibre.org/maplibre-style-spec/expressions/)
        read.

        See `mln_map_set_global_state_property` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).

        Errors:

        - `Status.INVALID_STATE` while the style isn't loaded, as
          `MapHandle.set_style()` describes.
        """
        return self._native.set_global_state_property(property_name, value)

    def set_options(self, options: MapOptions) -> Future[CommandCompletion]:
        """Changes the map's settings.

        Settings that `options` doesn't set keep their current values.
        They're the map's, so they stay when a style loads. When the camera
        is outside new limits, it moves inside them.
        `MapHandle.get_snapshot()` reads the settings back.

        See `mln_map_set_options` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT`, changing nothing, when the minimum zoom
          would be above the maximum zoom, the minimum pitch above the
          maximum pitch, or the maximum zoom below the lowest zoom the map
          can show at its size with the new settings.
        """
        return self._native.set_options(options)

    def set_style(self, style: JsonDocument) -> Future[CommandCompletion]:
        """Loads the map's style from `style`, a style document's URL or its
        JSON.

        The command completes once the style document has loaded and parsed.
        The style's sources, sprites, and glyphs then load in the background.

        The map's style is loaded from the time a style document parses until
        the next call to this function. While the style isn't loaded, the
        commands that change it complete with `Status.INVALID_STATE`. To
        change a new map's style without a style document, first load an
        empty style, such as `{"version":8,"sources":{},"layers":[]}`.

        See `mln_map_set_style` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `style` has an unknown kind, or an
          empty URL or text.
        - `Status.NATIVE_ERROR` when the style document at a URL fails to
          load or isn't a valid style.
        - `Status.INVALID_ARGUMENT` when style JSON text isn't a valid style.
          The map keeps its current style.
        - `Status.CANCELLED` when the map is released, or another call to
          this function loads another style, before the style document
          parses.
        """
        return self._native.set_style(style)

    def set_style_image(
        self,
        image_id: str,
        image: PremultipliedRgba8Image,
        options: StyleImageOptions | None = None,
    ) -> Future[CommandCompletion]:
        """Adds an image to the map's style, or replaces the image named
        `image_id`.

        See `mln_map_set_style_image` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).

        Errors:

        - `Status.INVALID_STATE` while the style isn't loaded, as
          `MapHandle.set_style()` describes.
        """
        return self._native.set_style_image(image_id, image, options)

    def set_style_layer_property(
        self, layer_id: str, property_name: str, value: Any
    ) -> Future[CommandCompletion]:
        """Sets a property of a layer in the map's style.

        `property_name` is one of the layer's layout or paint
        \\[properties\\](https://maplibre.org/maplibre-style-spec/layers/),
        `filter`, `minzoom`, `maxzoom`, `source`, or `source-layer`, or an
        extension's member, named `<namespace>:<name>`. A null `value` resets
        any of these but `source` and `source-layer` to its default.

        See `mln_map_set_style_layer_property` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).

        Errors:

        - `Status.NOT_FOUND` when the style has no layer named `layer_id`.
        - `Status.INVALID_STATE` while the style isn't loaded, as
          `MapHandle.set_style()` describes.
        """
        return self._native.set_style_layer_property(layer_id, property_name, value)

    def set_style_root_property(
        self, property_name: str, value: Any
    ) -> Future[CommandCompletion]:
        """Sets a \\[root
        property\\](https://maplibre.org/maplibre-style-spec/root/) of the
        map's style, such as `light`, `sky`, `projection`, or `terrain`,
        without reloading the style.

        `property_name` is a root property other than `sources` and `layers`,
        which the source and layer calls change, or an extension's member,
        named `<namespace>:<name>`. A null `value` resets the property to its
        default, as if the style didn't set it.

        See `mln_map_set_style_root_property` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `property_name` isn't a root
          property, is `sources` or `layers`, or when `value` isn't a valid
          value for it.
        - `Status.UNSUPPORTED` when the library can't change the property
          while the style is loaded. Load a style that sets it instead.
        - `Status.INVALID_STATE` while the style isn't loaded, as
          `MapHandle.set_style()` describes.
        """
        return self._native.set_style_root_property(property_name, value)

    def set_style_source_options(
        self, source_id: str, options: StyleSourceOptions
    ) -> Future[CommandCompletion]:
        """Changes the settings of a source that `options` sets, and keeps the
        others.

        See `mln_map_set_style_source_options` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).

        Errors:

        - `Status.NOT_FOUND` when the style has no source named `source_id`.
        - `Status.INVALID_ARGUMENT` when `options` sets synchronous tiling
          and the source isn't a GeoJSON source. The source keeps its
          settings.
        - `Status.INVALID_STATE` while the style isn't loaded, as
          `MapHandle.set_style()` describes.
        """
        return self._native.set_style_source_options(source_id, options)

    def set_target(self, target: RenderTarget) -> Future[GpuSync | None]:
        """Replaces the window, surface, or ring that `map` renders to, and
        resizes the map to it.

        Use it to give the map a target again after
        `MapHandle.release_target()`, to move it to another window or
        surface, or to give a ring new textures, such as of a new size. The
        map renders to `target` with the device that it attached with. Once
        the replacement completes, the map no longer uses the old target. A
        borrowed ring takes only a ring of the kind it attached with, with as
        many textures, with depth textures only when it attached with them,
        and with the same formats, final layouts, and owner. An exported ring
        takes only an exported ring of the kind it attached with, with as
        many textures, and allocates new ones of `target`'s size. Release
        every acquired frame of a ring first. For a borrowed ring, the
        replacement completes with an `GpuSync`: wait for it before you reuse
        or destroy the textures that the new ring doesn't have, as
        `MapHandle.release_target()` says. When it lets go of no textures,
        such as after a release, the sync is `GpuSyncKind.CPU_COMPLETE`. For
        another target, the completion has no value.

        See `mln_map_set_target` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when a ring gets more or fewer textures
          than it attached with, a borrowed ring gets depth textures but not
          one for each texture, or an exported ring gets export kinds without
          its own.
        - `Status.INVALID_STATE` when the map has no attached target, or a
          window is minimized or has no client area.
        - `Status.UNSUPPORTED` when the map renders offscreen, when `target`
          is offscreen, when a map that presents gets a ring, a borrowed ring
          gets anything else, or an exported ring gets anything else, or when
          no backend of this build renders to the target's kind.
        - `Status.INVALID_STATE` when a window was minimized or had no client
          area when the replacement ran.
        - `Status.UNSUPPORTED` when the map's device can't render to
          `target`, the new target needs a different color format or
          pre-rotation support than the old one, or a borrowed ring's new
          textures differ from the old ones in their formats, final layouts,
          or owner, or in having depth textures. Detach and attach a new
          target instead.
        - `Status.NATIVE_ERROR` when the library can't render to the new
          target.
        """
        return map_future(
            self._native.set_target(target),
            lambda value: _maybe(GpuSync._from_native, value),
        )

    def update_camera(self, update: CameraUpdate) -> Future[CommandCompletion]:
        """Moves the camera, at once or with an animation.

        Camera fields that `update` doesn't set keep their values, and the
        update stops any running animation of the fields it sets. The
        function finishes when the map applies the update, before an
        animation ends. To learn when an animation ends, set an
        `CameraTransitionHandler` in its animation options.

        See `mln_map_update_camera` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
        """
        return self._native.update_camera(update)

    def update_dynamic_images(
        self, frame: GpuImageFrame, regions: Sequence[DynamicImageRegion]
    ) -> Future[CommandCompletion]:
        """Publishes frames of dynamic style images and/or empty image sources
        from one GPU texture and requests a redraw.

        Each entry in `regions` names either a dynamic style image or an
        empty image source (one with no `url` or static image) and its
        rectangle inside `frame`. Every target updates atomically: a frame
        the map draws shows all of the new frames or none of them, without
        editing the style or reloading sources. Each style image rectangle
        must match its registered size; image sources accept any positive
        size in bounds.

        GPU texture frames belong to the rendering device that draws them.
        When a render target detaches, is abandoned, or loses its device, the
        library drops its references to published GPU textures and invokes
        `on_release`. After a device change, affected dynamic images and
        image sources draw nothing until the host publishes again for the new
        device.

        See `mln_map_update_dynamic_images` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).

        Errors:

        - `Status.UNSUPPORTED` when this build or platform lacks `frame`'s
          texture or `ready_sync` kind.
        - `Status.NOT_FOUND` when the style has no image or source with one
          of the names.
        - `Status.INVALID_STATE` when a style image or image source is
          static, or while the style isn't loaded, as `MapHandle.set_style()`
          describes.
        - `Status.INVALID_ARGUMENT` when a style image rectangle's size
          differs from its registered size, two of `regions` name the same
          target, or a source isn't an image source.
        """
        return self._native.update_dynamic_images(frame, regions)

    def update_image_source(
        self, source_id: str, options: ImageSourceOptions
    ) -> Future[CommandCompletion]:
        """Changes what `options` sets of an image source: its corners, and its
        image, from a URL or from pixels. The source keeps what `options`
        doesn't set.

        See `mln_map_update_image_source` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `options` sets both a URL and an
          image, an empty URL, a number of corners other than four, or an
          invalid image.
        - `Status.NOT_FOUND` when the style has no source named `source_id`.
        - `Status.INVALID_ARGUMENT` when the source named `source_id` isn't
          an image source. The source keeps its corners and image.
        - `Status.INVALID_STATE` while the style isn't loaded, as
          `MapHandle.set_style()` describes.
        """
        return self._native.update_image_source(source_id, options)

    def update_style_image(
        self, image_id: str, image: PremultipliedRgba8Image
    ) -> Future[CommandCompletion]:
        """Publishes new CPU pixels for a dynamic style image and requests a
        redraw.

        Updating pixels does not edit the style or re-layout tiles. When
        frames arrive faster than the map draws, the renderer skips
        superseded frames and keeps the newest until replaced or removed.

        See `mln_map_update_style_image` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `image` is invalid.
        - `Status.NOT_FOUND` when the style has no image named `image_id`.
        - `Status.INVALID_STATE` when the image is static, or while the style
          isn't loaded, as `MapHandle.set_style()` describes.
        - `Status.INVALID_ARGUMENT` when `image`'s dimensions differ from the
          registered image's.
        """
        return self._native.update_style_image(image_id, image)

    def update_video_source(
        self, source_id: str, options: VideoSourceOptions
    ) -> Future[CommandCompletion]:
        """Changes what `options` sets of a video source: its corners, whether
        its video plays or pauses, and its playback position in milliseconds
        from its start. The source keeps what `options` doesn't set.

        A video source's video plays from when the style adds the source,
        muted and looping, through the map's video players. Moving the
        corners keeps the video playing; read the corners with
        `MapHandle.get_style_source_json()`.

        See `mln_map_update_video_source` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `options` is null, sets unknown
          fields, a number of corners other than four, an invalid coordinate,
          an unknown playback value, or a `position_ms` that is negative, not
          finite, or out of range.
        - `Status.NOT_FOUND` when the style has no source named `source_id`.
        - `Status.INVALID_ARGUMENT` when the source named `source_id` isn't a
          video source. The source keeps its corners and playback state.
        - `Status.INVALID_STATE` while the style isn't loaded, as
          `MapHandle.set_style()` describes.
        """
        return self._native.update_video_source(source_id, options)

    def world_points_for_lat_lngs(
        self, view: MapView | None, coordinates: Sequence[LatLng]
    ) -> tuple[WorldPoint, ...]:
        """Finds the world-square points of coordinates in `view`'s projection,
        or in the map's current projection when `view` is null.

        Components are NaN where the projection has no place for a
        coordinate.

        See `mln_map_world_points_for_lat_lngs` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).

        Errors:

        - `Status.INVALID_STATE` until `RuntimeHandle.create_map()` completes
          with `Status.OK`.
        - `Status.INVALID_ARGUMENT` when `view` or a coordinate is invalid.
        """
        return tuple(
            WorldPoint._from_native(item)
            for item in self._native.world_points_for_lat_lngs(view, coordinates)
        )

    @property
    def discarding(self) -> MapHandleDiscarding:
        return MapHandleDiscarding(self)


class _RegistryBuilderHandleOperations(GeneratedOperations):
    _native: _native._RegistryBuilderHandle

    def build(self) -> RegistryHandle:
        """Builds an immutable registry from `builder`.

        On `Status.OK`, the builder's registrations move into the new
        registry.

        See `mln_registry_builder_build` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).

        Errors:

        - `Status.INVALID_STATE` if the builder has already been built, or a
          plugin's entry function is still running on it.
        """
        return _adopt_value(self._native.build(), "RegistryHandle", None)

    @classmethod
    def create(cls, include_builtins: bool) -> RegistryBuilderHandle:
        """Creates a registry builder.

        With `include_builtins`, the builder starts with the MapLibre Style
        Spec's built-in layer types, source types, expression functions, and
        projections; otherwise it starts empty. Load any plugins or register
        custom source types, and then call `RegistryBuilderHandle.build()`.

        See `mln_registry_builder_create` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
        """
        return _adopt_value(
            _native._RegistryBuilderHandle.create(include_builtins),
            "RegistryBuilderHandle",
            None,
        )

    def enable_experimental_style(self) -> None:
        """Enables experimental core style features for every map using this
        registry. Off by default. Experimental syntax and behavior can change
        or disappear. Plugin registrations are independent of this setting.

        Returns `Status.INVALID_STATE` if the builder has already been built
        or is loading a plugin.

        See `mln_registry_builder_enable_experimental_style` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
        """
        return self._native.enable_experimental_style()

    def load_plugin(self, plugin: PluginModule) -> None:
        """Loads a compiled plugin module into `builder`.

        Locates or instantiates the plugin described by `plugin` and runs its
        entry point synchronously so the plugin can register layer types,
        expression functions, projections, style members, and feature
        transforms against `builder`.

        See `mln_registry_builder_load_plugin` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` if `plugin` is null or malformed, or if
          the plugin's registration descriptors are invalid.
        - `Status.INVALID_STATE` if `builder` has already been built, or
          another plugin's entry function is still running on it.
        - `Status.UNSUPPORTED` if `plugin->kind` is not supported on this
          platform.
        - `Status.NOT_FOUND` if the shared library or entry symbol cannot be
          found.
        - `Status.ALREADY_EXISTS` if a plugin registration collides with an
          existing type in `builder`.
        - `Status.NATIVE_ERROR` if loading, instantiating, or initializing
          the plugin fails.
        """
        return self._native.load_plugin(plugin)

    def register_source_type(
        self, options: PluginSourceTypeOptions, handler: PluginSourceHandler
    ) -> None:
        """Registers an asynchronous plugin source type on `builder`.

        Validation and duplicate-name checks run before any process-lifetime
        state is allocated.

        See `mln_registry_builder_register_source_type` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` if `options` or `handler` is invalid.
        - `Status.INVALID_STATE` if `builder` has already been built, or a
          plugin's entry function is still running on it.
        - `Status.ALREADY_EXISTS` if a source type with the same name is
          already registered on `builder`.
        """
        return self._native.register_source_type(options, handler)


class _RegistryHandleOperations(GeneratedOperations):
    _native: _native._RegistryHandle


class _ResourceRequestHandleOperations(GeneratedOperations):
    _native: _native._ResourceRequestHandle

    def complete(self, response: ResourceResponse) -> None:
        """Answers a resource request.

        See `mln_resource_request_complete` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).

        Errors:

        - `Status.INVALID_STATE` when the library cancelled the request.
        """
        return _answer(self, lambda: self._native.complete(response))

    def is_cancelled(self) -> bool:
        """Reads whether the library cancelled a resource request.

        See `mln_resource_request_is_cancelled` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
        """
        return self._native.is_cancelled()

    def set_cancel_callback(self, handler: ResourceRequestCancelHandler) -> bool:
        """Calls a callback when the library cancels a resource request.

        The callback never runs after the request is answered. A request
        takes one cancel callback. When the library has already cancelled the
        request, the call reports that instead and the callback never runs.

        See `mln_resource_request_set_cancel_callback` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
        """
        return self._native.set_cancel_callback(handler)


class _ResourceTransformRequestHandleOperations(GeneratedOperations):
    _native: _native._ResourceTransformRequestHandle

    def complete(self, response: ResourceTransformResponse | None = None) -> None:
        """Answers a resource transform request with the changes to make to it.

        A null `response` sends the request as it is.

        See `mln_resource_transform_request_complete` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
        """
        return _answer(self, lambda: self._native.complete(response))

    def fail(self, error: ResourceTransformError) -> None:
        """Fails a resource transform request without sending it.

        The library retries a request that failed for a reason it retries,
        such as `ResourceErrorReason.CONNECTION`, and the retry calls the
        transform again.

        See `mln_resource_transform_request_fail` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
        """
        return _answer(self, lambda: self._native.fail(error))


class _RuntimeHandleOperations(GeneratedOperations):
    _native: _native._RuntimeHandle

    @classmethod
    def create(cls, options: RuntimeOptions | None = None) -> RuntimeHandle:
        """Creates a runtime.

        A runtime holds maps and the resource loading, cache, and offline
        regions that they share.

        In a browser, the library runs on the thread that loaded its module
        and never blocks it: commands, render sessions, completions, wakes
        and callbacks all run on that thread, in tasks of the library's own
        after the call that started them returns. Wait for a completion with
        a callback, or yield to the event loop; a blocking wait can't end.
        Load the module on a dedicated Web Worker, so that the map's work
        doesn't delay the page. On the page's thread it works too, but every
        frame and style parse runs there.

        See `mln_runtime_create` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when the cache database file that
          `options` names can't be opened or created, or when
          `options->user_agent` isn't a valid HTTP `User-Agent` header value.
        - `Status.UNSUPPORTED` in a browser for a cache path: the browser
          caches the runtime's requests.
        """
        return _adopt_value(
            _native._RuntimeHandle.create(options), "RuntimeHandle", None
        )

    def create_map(self, options: MapCreateOptions) -> MapHandle:
        """Creates a map on `runtime`.

        Asynchronous calls on the map before the completion runs wait for it,
        and complete with `Status.INVALID_STATE` when creation fails.

        See `mln_runtime_create_map` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when the `fallback_font_faces` of
          `options` isn't an array of font files.
        """
        raw = self._native.create_map(options)
        return _adopt_value(raw["map"], "MapHandle", self, raw["ready"])

    def create_offline_region(
        self, definition: OfflineRegionDefinition, metadata: Buffer
    ) -> Future[OfflineRegionInfo]:
        """Creates an offline region in the runtime's cache file.

        `metadata` holds any bytes to store with the region, such as its
        name. The region doesn't download until
        `RuntimeHandle.update_offline_region()` makes its download active.

        See `mln_runtime_create_offline_region` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).

        Errors:

        - `Status.UNSUPPORTED` in a browser, where the runtime has no cache
          file.
        """
        return map_future(
            self._native.create_offline_region(definition, metadata),
            lambda value: OfflineRegionInfo._from_native(value),
        )

    def delete_offline_region(self, region_id: int) -> Future[None]:
        """Deletes the offline region `region_id` from the runtime's cache file.

        See `mln_runtime_delete_offline_region` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).

        Errors:

        - `Status.UNSUPPORTED` in a browser, where the runtime has no cache
          file.
        - `Status.NOT_FOUND` when the cache file has no region `region_id`.
        """
        return self._native.delete_offline_region(region_id)

    def get_offline_region_expiry(self, region_id: int) -> Future[OfflineRegionExpiry]:
        """Reads how long the resources of the offline region `region_id` stay
        usable.

        See `mln_runtime_get_offline_region_expiry` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).

        Errors:

        - `Status.UNSUPPORTED` in a browser, where the runtime has no cache
          file.
        - `Status.NOT_FOUND` when the cache file has no region `region_id`.
        """
        return map_future(
            self._native.get_offline_region_expiry(region_id),
            lambda value: OfflineRegionExpiry._from_native(value),
        )

    def get_offline_region_status(self, region_id: int) -> Future[OfflineRegionStatus]:
        """Reads the download progress of the offline region `region_id`.

        While the download is active, the counts cover what it has visited.
        Once it's inactive, they cover every resource the region holds,
        including those that only earlier versions of its style listed, so
        the completed counts can exceed the required counts.

        See `mln_runtime_get_offline_region_status` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).

        Errors:

        - `Status.UNSUPPORTED` in a browser, where the runtime has no cache
          file.
        - `Status.NOT_FOUND` when the cache file has no region `region_id`.
        """
        return map_future(
            self._native.get_offline_region_status(region_id),
            lambda value: OfflineRegionStatus._from_native(value),
        )

    def invalidate_offline_region(self, region_id: int) -> Future[None]:
        """Makes each resource of the offline region `region_id` stale, so maps
        check it with the server when they next use it.

        The region keeps its resources, and maps show them while they check
        them, except those that the server requires checking first. Starting
        the region's download again checks every resource with the server. If
        the style or a TileJSON document is then missing or invalid, the
        download reports an offline region response error and goes on from
        the stored copy. Resources that the current style no longer lists
        stay in the region until it's deleted.

        See `mln_runtime_invalidate_offline_region` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).

        Errors:

        - `Status.UNSUPPORTED` in a browser, where the runtime has no cache
          file.
        - `Status.NOT_FOUND` when the cache file has no region `region_id`.
        """
        return self._native.invalidate_offline_region(region_id)

    def list_offline_regions(self) -> Future[tuple[OfflineRegionInfo, ...]]:
        """Lists the offline regions in the runtime's cache file.

        See `mln_runtime_list_offline_regions` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).

        Errors:

        - `Status.UNSUPPORTED` in a browser, where the runtime has no cache
          file.
        """
        return map_future(
            self._native.list_offline_regions(),
            lambda value: tuple(OfflineRegionInfo._from_native(item) for item in value),
        )

    def merge_offline_regions(
        self, side_database_path: str
    ) -> Future[tuple[OfflineRegionInfo, ...]]:
        """Copies the offline regions of another cache file into the runtime's
        cache file.

        A region whose definition and metadata match one that the runtime's
        file already has isn't copied again. The result lists the runtime's
        copy of each region in the other file.

        See `mln_runtime_merge_offline_regions` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `side_database_path` isn't a
          readable database file.
        - `Status.UNSUPPORTED` in a browser, where the runtime has no cache
          file.
        """
        return map_future(
            self._native.merge_offline_regions(side_database_path),
            lambda value: tuple(OfflineRegionInfo._from_native(item) for item in value),
        )

    def release(self) -> Future[None]:
        """Releases a runtime.

        Release the runtime's maps first.

        See `mln_runtime_release` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
        """
        return self._native.release()

    def run_cache_database_operation(
        self, operation: CacheDatabaseOperation
    ) -> Future[None]:
        """Runs a maintenance action on the runtime's cache database.

        See `mln_runtime_run_cache_database_operation` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).

        Errors:

        - `Status.UNSUPPORTED` in a browser, where the runtime has no cache
          database.
        """
        return self._native.run_cache_database_operation(operation)

    def set_event_handler(
        self, handler: RuntimeEventHandler | None = None
    ) -> Future[CommandCompletion]:
        """Sends the events of the runtime and its maps to a callback.

        The callback replaces the one set before. A null `handler` stops
        sending events to a callback.

        See `mln_runtime_set_event_handler` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
        """
        return self._native.set_event_handler(handler)

    def set_maximum_ambient_cache_size(self, size: int) -> Future[None]:
        """Limits the size of the runtime's ambient cache.

        `size` is in bytes. Offline regions don't count toward it. It
        defaults to 50 MB, or to 0 in the browser when the runtime has no
        cache file.

        See `mln_runtime_set_maximum_ambient_cache_size` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).

        Errors:

        - `Status.UNSUPPORTED` in a browser, where the runtime has no ambient
          cache.
        """
        return self._native.set_maximum_ambient_cache_size(size)

    def set_resource_provider(
        self, provider: ResourceProvider | None = None
    ) -> Future[CommandCompletion]:
        """Serves the runtime's network requests through a callback.

        The provider receives the network requests that its routes match, and
        the library loads the rest as usual. A provider can serve URL schemes
        that the library can't load itself. The provider replaces the one set
        before. A null `provider` removes the provider, so the library loads
        every request itself.

        See `mln_runtime_set_resource_provider` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
        """
        return self._native.set_resource_provider(provider)

    def set_resource_transform(
        self, transform: ResourceTransform | None = None
    ) -> Future[CommandCompletion]:
        """Changes the runtime's network requests before the library sends them.

        The transform can rewrite a request's URL, add HTTP headers to it, or
        fail it. It replaces the one set before, whose unanswered requests
        still wait for their answers. A null `transform` stops changing the
        runtime's network requests.

        See `mln_runtime_set_resource_transform` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
        """
        return self._native.set_resource_transform(transform)

    def update_offline_region(
        self, region_id: int, update: OfflineRegionUpdate
    ) -> Future[OfflineRegionInfo]:
        """Changes the offline region `region_id`, and reads it back.

        Settings that `update` doesn't set keep their current values.

        See `mln_runtime_update_offline_region` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).

        Errors:

        - `Status.UNSUPPORTED` in a browser, where the runtime has no cache
          file.
        - `Status.NOT_FOUND`, changing nothing, when the cache file has no
          region `region_id`.
        """
        return map_future(
            self._native.update_offline_region(region_id, update),
            lambda value: OfflineRegionInfo._from_native(value),
        )

    @property
    def discarding(self) -> RuntimeHandleDiscarding:
        return RuntimeHandleDiscarding(self)


class _StyleExpressionHandleOperations(GeneratedOperations):
    _native: _native._StyleExpressionHandle

    @classmethod
    def create(
        cls, expression: Any, options: StyleExpressionOptions | None = None
    ) -> StyleExpressionHandle:
        """Parses a style
        \\[expression\\](https://maplibre.org/maplibre-style-spec/expressions/)
        to evaluate without a map.

        See `mln_style_expression_create` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `expression` isn't a valid
          expression, or its result can't have the expected type.
        """
        return _adopt_value(
            _native._StyleExpressionHandle.create(expression, options),
            "StyleExpressionHandle",
            None,
        )

    def evaluate(self, inputs: StyleExpressionInputs | None = None) -> Any:
        """Evaluates a style expression and writes its result as JSON.

        A number in the result that isn't finite becomes null. An sRGB color
        is `["rgba", r, g, b, a]`, with red, green, and blue from 0 to 255
        and alpha from 0 to 1, and a wide-gamut color is `["to-color",
        "color(display-p3 …)"]`, each exact only to single precision.
        Formatted text is a `["format", …]` expression, an image is `{"name":
        …, "available": …}`, padding is `[top, right, bottom, left]`, and a
        variable anchor offset is `[anchor, [x, y], …]`.

        See `mln_style_expression_evaluate` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when the expression fails to evaluate,
          such as when it reads an input that `inputs` doesn't set.
        """
        return self._native.evaluate(inputs)

    def get_info(self) -> StyleExpressionInfo:
        """Reads what a style expression's result depends on.

        See `mln_style_expression_get_info` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
        """
        return StyleExpressionInfo._from_native(self._native.get_info())


class _TileRequestHandleOperations(GeneratedOperations):
    _native: _native._TileRequestHandle

    def deliver(self, response: PluginTileResponse) -> None:
        """Answers a plugin source tile request from any thread.

        See `mln_tile_request_deliver` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `response` is null or malformed,
          when its payload kind does not match the source's `kind` (for
          example, GeoJSON/MVT/MLT for a raster source or encoded image bytes
          for a geometry source), when GeoJSON fails to parse, or when
          encoded image bytes are empty.
        """
        return _answer(self, lambda: self._native.deliver(response))


def init_android(jni_env: int, context: int) -> None:
    """Gives the library the Java VM and the app context that it needs on
    Android.

    Call it before creating a runtime. `jni_env` is the calling thread's
    `JNIEnv*`, and `context` is an Android `Context`, such as the
    application. When the app holds
    `android.permission.ACCESS_NETWORK_STATE`, the context also enables
    automatic network reachability monitoring and, where the platform
    provides it, HTTP through `android.net.http.HttpEngine`. Without that
    permission, HTTP goes through `HttpURLConnection`, which needs only
    `android.permission.INTERNET`.

    See `mln_android_init` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/android_8h.html).
    """
    return _native.init_android(jni_env, context)


def c_version() -> int:
    """Returns the API epoch of the library.

    Headers and a library with different epochs aren't compatible.

    See `mln_c_version` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
    """
    return _native.c_version()


def gesture_resolve_options(options: GestureOptions | None = None) -> GestureSettings:
    """Reports every setting of a recognizer created with `options`, without
    a map: the settings that `options` sets, and the defaults for the
    rest. `options` may be null for every default.

    See `mln_gesture_resolve_options` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).

    Errors:

    - `Status.INVALID_ARGUMENT` when an option is out of range.
    """
    return GestureSettings._from_native(_native.gesture_resolve_options(options))


def get_library_capabilities() -> LibraryCapabilities:
    """Reads what this build of the library renders with.

    See `mln_library_get_capabilities` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
    """
    return LibraryCapabilities._from_native(_native.get_library_capabilities())


def set_log_async_severity_mask(mask: LogSeverityFlag) -> None:
    """Selects the severities that the library logs on a background thread.

    The library logs other severities on the thread that logged them.
    `mask` applies to every runtime in the process.

    See `mln_log_set_async_severity_mask` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html).
    """
    return _native.set_log_async_severity_mask(mask)


def set_log_callback(handler: LogHandler | None = None) -> None:
    """Sends the log messages of every runtime in the process to a callback.

    The callback replaces the one set before. A null `handler` removes
    the callback, and log messages go to the platform's log again.

    Each message goes to the callback that was set when the library
    logged it, and to the platform's log as that callback's
    `platform_severities` say. A replaced callback can still run after
    this returns, for messages logged before.

    The callback runs on the binding's dispatcher thread, after native
    queues the call.

    See `mln_log_set_callback` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html).
    """
    return _native.set_log_callback(handler)


def get_network_state() -> NetworkState:
    """Reads whether the library may use the network, and how it decides.

    See `mln_network_get_state` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """
    return NetworkState._from_native(_native.get_network_state())


def set_network_mode(mode: NetworkMode) -> None:
    """Sets how the library decides whether it may use the network.

    The mode starts as `NetworkMode.AUTOMATIC` and applies to every
    runtime in the process. While the effective status is
    `NetworkStatus.OFFLINE`, the library starts no network requests.
    Waiting requests retry when the status returns to
    `NetworkStatus.ONLINE` or the active network path changes.

    See `mln_network_set_mode` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """
    return _native.set_network_mode(mode)


class MapHandleDiscarding:
    __slots__ = ("_native",)
    _native: _native._MapHandle

    def __init__(self, owner: _MapHandleOperations):
        self._native = owner._native

    def add_style_layer_json(
        self, layer_json: Any, before_layer_id: str | None = None
    ) -> None:
        """Adds a layer to the map's style.

        `layer_json` is a
        \\[layer\\](https://maplibre.org/maplibre-style-spec/layers/) object.
        The layer goes below the layer named `before_layer_id`, or above
        every layer when `before_layer_id` is empty.

        See `mln_map_add_style_layer_json` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
        """
        return self._native._discard_add_style_layer_json(layer_json, before_layer_id)

    def add_style_source_json(self, source_id: str, source_json: Any) -> None:
        """Adds a source to the map's style.

        `source_json` is a
        \\[source\\](https://maplibre.org/maplibre-style-spec/sources/) object.
        An image source without a `url` shows nothing until
        `MapHandle.update_image_source()` gives it an image or a URL, and a
        GeoJSON source without `data` shows nothing until
        `MapHandle.set_geo_json_source_data()` gives it data.

        See `mln_map_add_style_source_json` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
        """
        return self._native._discard_add_style_source_json(source_id, source_json)

    def apply_camera_delta(self, delta: CameraDelta) -> None:
        """Moves the camera relative to where it is.

        `delta` can pan the map's content by an offset on the screen, scale
        the zoom, and add to the bearing and pitch. An anchor keeps one
        screen point in place while the scale, bearing, or pitch changes. An
        anchor needs one of those changes, and combines with an offset only
        when the delta has no animation. The function finishes when the map
        applies the delta, before an animation ends.

        A delta that replaces an animated one starts from where that
        animation left the camera, so the rest of the replaced change never
        happens. To reach an exact camera, use `MapHandle.update_camera()`.

        See `mln_map_apply_camera_delta` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
        """
        return self._native._discard_apply_camera_delta(delta)

    def begin_command_group(self) -> None:
        """Holds back the map's changes from rendering until
        `MapHandle.end_command_group()`, so they show in the same frame.

        Groups nest, and the changes render when the outermost group ends.

        See `mln_map_begin_command_group` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
        """
        return self._native._discard_begin_command_group()

    def cancel_camera_transitions(self, transition_id: int | None = None) -> None:
        """Stops running camera animations where they are.

        With a null `transition_id`, it stops every animation. Otherwise it
        stops the animations whose animation options set that transition ID,
        and the others keep running. The end handler of each stopped
        animation reports `CameraTransitionOutcome.CANCELLED`.

        See `mln_map_cancel_camera_transitions` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
        """
        return self._native._discard_cancel_camera_transitions(transition_id)

    def end_command_group(self) -> None:
        """Ends the group that `MapHandle.begin_command_group()` began.

        See `mln_map_end_command_group` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
        """
        return self._native._discard_end_command_group()

    def fit_camera(self, area: CameraFitArea, update: CameraFitUpdate) -> None:
        """Moves the camera to fit `area` in the map's view, at once or with an
        animation.

        The camera is the one that `MapHandle.camera_for_area()` computes
        after the commands sent before this one apply. The function finishes
        when the map applies the change, before an animation ends.

        See `mln_map_fit_camera` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
        """
        return self._native._discard_fit_camera(area, update)

    def invalidate_expression_functions(self, function_names: Sequence[str]) -> None:
        """Invalidates host-dependent expression functions on `map` so affected
        style properties, color ramps, and tiled layouts re-evaluate on the
        next frame.

        Pass `function_count == 0` (`function_names` may be null) to
        invalidate all host-dependent expression functions on `map`.
        Otherwise, only properties, color ramps, and tiled sources
        referencing at least one named function are invalidated.

        See `mln_map_invalidate_expression_functions` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
        """
        return self._native._discard_invalidate_expression_functions(function_names)

    def invalidate_source_tiles(
        self, source_id: str, tiles: SourceTileSelection
    ) -> None:
        """Makes a plugin source load tiles anew.

        `SourceTileSelectionAllVariant` clears every live and cached tile of
        the source, so they load anew. A tile or region makes the source ask
        again for the tiles it selects that the map still needs.

        See `mln_map_invalidate_source_tiles` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
        """
        return self._native._discard_invalidate_source_tiles(source_id, tiles)

    def move_style_layer(
        self, layer_id: str, before_layer_id: str | None = None
    ) -> None:
        """Moves a layer of the map's style below the layer named
        `before_layer_id`, or above every layer when `before_layer_id` is
        empty.

        See `mln_map_move_style_layer` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
        """
        return self._native._discard_move_style_layer(layer_id, before_layer_id)

    def remove_feature_state(self, selector: FeatureStateSelector) -> None:
        """Removes the feature state that `selector` selects.

        See `mln_map_remove_feature_state` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
        """
        return self._native._discard_remove_feature_state(selector)

    def remove_style_image(self, image_id: str) -> None:
        """Removes an image from the map's style.

        See `mln_map_remove_style_image` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
        """
        return self._native._discard_remove_style_image(image_id)

    def remove_style_layer(self, layer_id: str) -> None:
        """Removes a layer from the map's style.

        See `mln_map_remove_style_layer` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
        """
        return self._native._discard_remove_style_layer(layer_id)

    def remove_style_source(self, source_id: str) -> None:
        """Removes a source from the map's style.

        See `mln_map_remove_style_source` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
        """
        return self._native._discard_remove_style_source(source_id)

    def request_repaint(self) -> None:
        """Renders a new frame of a continuous map, even when nothing changed.

        See `mln_map_request_repaint` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
        """
        return self._native._discard_request_repaint()

    def resize(self, extent: LogicalExtent) -> None:
        """Sets the map's size and scale factor, and resizes any attached render
        target.

        The map keeps its loaded tiles, and draws its next frame at the new
        size and scale factor. When a target is attached, you can call this
        once `MapHandle.attach_target()` returns; while the attach runs, the
        resize waits for it to complete. An exported ring gets textures of
        the new size, while already-acquired frames keep their textures until
        you release or dispose of them.

        See `mln_map_resize` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).

        Errors:

        - `Status.UNSUPPORTED` when the attached target is a borrowed ring.
          Give it new textures of the new size with `MapHandle.set_target()`
          instead.
        - `Status.INVALID_STATE` when the map's attached target is detaching
          or failed.
        """
        return self._native._discard_resize(extent)

    def set_dynamic_style_image(
        self,
        image_id: str,
        width: int,
        height: int,
        options: StyleImageOptions | None = None,
    ) -> None:
        """Adds a dynamic image to the map's style, or replaces the image named
        `image_id`.

        A dynamic image starts transparent at `width` by `height` physical
        pixels. Publish its frames with `MapHandle.update_style_image()` or
        `MapHandle.update_dynamic_images()`. Replacing an existing image
        discards its previous frame.

        See `mln_map_set_dynamic_style_image` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `width` or `height` is zero, or when
          `options` is invalid.
        """
        return self._native._discard_set_dynamic_style_image(
            image_id, width, height, options
        )

    def set_feature_state(self, selector: FeatureStateSelector, state: Any) -> None:
        """Merges `state` into the state of a feature.

        `state` is a JSON object. Its keys replace the same keys in the
        feature's state, and the other keys stay.

        The map keeps the state until it is removed, its source leaves the
        style, or a style loads. `MapHandle.remove_style_source()` removes
        the state of the source's features, and a style that loads removes
        the state of every source, so a later source with the same ID starts
        with no state. To set state for a new style's sources, wait until
        `MapHandle.set_style()` completes. The style load removes state set
        before then.

        See `mln_map_set_feature_state` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
        """
        return self._native._discard_set_feature_state(selector, state)

    def set_free_camera_options(self, options: FreeCameraOptions) -> None:
        """Places the camera at a position and orientation in space.

        The map adjusts them to a camera that it can show. It stops running
        camera animations first, and their end handlers report
        `CameraTransitionOutcome.CANCELLED`.

        See `mln_map_set_free_camera_options` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
        """
        return self._native._discard_set_free_camera_options(options)

    def set_geo_json_source_data(self, source_id: str, data: JsonDocument) -> None:
        """Replaces the data of a GeoJSON source with `data`: GeoJSON text, or a
        URL that the source loads its data from.

        GeoJSON text is a feature collection, feature, or geometry. The
        library prepares it for the source with the source's options, off the
        threads that the caller and the runtime use, and the command
        completes once the source holds it. Later commands don't wait for it.
        While the source is still preparing earlier data, only the newest
        data waits to follow it.

        With synchronous tiling on, as `StyleSourceOptions` describes, the
        command prepares the text before later commands run, so the data
        shows in the next frame.

        A URL cancels the text that waits to follow the data being prepared.

        See `mln_map_set_geo_json_source_data` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `data` has an unknown kind, or an
          empty URL or text.
        """
        return self._native._discard_set_geo_json_source_data(source_id, data)

    def set_global_state_property(self, property_name: str, value: Any) -> None:
        """Sets a value that the style's `global-state`
        \\[expressions\\](https://maplibre.org/maplibre-style-spec/expressions/)
        read.

        See `mln_map_set_global_state_property` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
        """
        return self._native._discard_set_global_state_property(property_name, value)

    def set_options(self, options: MapOptions) -> None:
        """Changes the map's settings.

        Settings that `options` doesn't set keep their current values.
        They're the map's, so they stay when a style loads. When the camera
        is outside new limits, it moves inside them.
        `MapHandle.get_snapshot()` reads the settings back.

        See `mln_map_set_options` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
        """
        return self._native._discard_set_options(options)

    def set_style(self, style: JsonDocument) -> None:
        """Loads the map's style from `style`, a style document's URL or its
        JSON.

        The command completes once the style document has loaded and parsed.
        The style's sources, sprites, and glyphs then load in the background.

        The map's style is loaded from the time a style document parses until
        the next call to this function. While the style isn't loaded, the
        commands that change it complete with `Status.INVALID_STATE`. To
        change a new map's style without a style document, first load an
        empty style, such as `{"version":8,"sources":{},"layers":[]}`.

        See `mln_map_set_style` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `style` has an unknown kind, or an
          empty URL or text.
        """
        return self._native._discard_set_style(style)

    def set_style_image(
        self,
        image_id: str,
        image: PremultipliedRgba8Image,
        options: StyleImageOptions | None = None,
    ) -> None:
        """Adds an image to the map's style, or replaces the image named
        `image_id`.

        See `mln_map_set_style_image` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
        """
        return self._native._discard_set_style_image(image_id, image, options)

    def set_style_layer_property(
        self, layer_id: str, property_name: str, value: Any
    ) -> None:
        """Sets a property of a layer in the map's style.

        `property_name` is one of the layer's layout or paint
        \\[properties\\](https://maplibre.org/maplibre-style-spec/layers/),
        `filter`, `minzoom`, `maxzoom`, `source`, or `source-layer`, or an
        extension's member, named `<namespace>:<name>`. A null `value` resets
        any of these but `source` and `source-layer` to its default.

        See `mln_map_set_style_layer_property` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
        """
        return self._native._discard_set_style_layer_property(
            layer_id, property_name, value
        )

    def set_style_root_property(self, property_name: str, value: Any) -> None:
        """Sets a \\[root
        property\\](https://maplibre.org/maplibre-style-spec/root/) of the
        map's style, such as `light`, `sky`, `projection`, or `terrain`,
        without reloading the style.

        `property_name` is a root property other than `sources` and `layers`,
        which the source and layer calls change, or an extension's member,
        named `<namespace>:<name>`. A null `value` resets the property to its
        default, as if the style didn't set it.

        See `mln_map_set_style_root_property` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
        """
        return self._native._discard_set_style_root_property(property_name, value)

    def set_style_source_options(
        self, source_id: str, options: StyleSourceOptions
    ) -> None:
        """Changes the settings of a source that `options` sets, and keeps the
        others.

        See `mln_map_set_style_source_options` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
        """
        return self._native._discard_set_style_source_options(source_id, options)

    def update_camera(self, update: CameraUpdate) -> None:
        """Moves the camera, at once or with an animation.

        Camera fields that `update` doesn't set keep their values, and the
        update stops any running animation of the fields it sets. The
        function finishes when the map applies the update, before an
        animation ends. To learn when an animation ends, set an
        `CameraTransitionHandler` in its animation options.

        See `mln_map_update_camera` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
        """
        return self._native._discard_update_camera(update)

    def update_dynamic_images(
        self, frame: GpuImageFrame, regions: Sequence[DynamicImageRegion]
    ) -> None:
        """Publishes frames of dynamic style images and/or empty image sources
        from one GPU texture and requests a redraw.

        Each entry in `regions` names either a dynamic style image or an
        empty image source (one with no `url` or static image) and its
        rectangle inside `frame`. Every target updates atomically: a frame
        the map draws shows all of the new frames or none of them, without
        editing the style or reloading sources. Each style image rectangle
        must match its registered size; image sources accept any positive
        size in bounds.

        GPU texture frames belong to the rendering device that draws them.
        When a render target detaches, is abandoned, or loses its device, the
        library drops its references to published GPU textures and invokes
        `on_release`. After a device change, affected dynamic images and
        image sources draw nothing until the host publishes again for the new
        device.

        See `mln_map_update_dynamic_images` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).

        Errors:

        - `Status.UNSUPPORTED` when this build or platform lacks `frame`'s
          texture or `ready_sync` kind.
        """
        return self._native._discard_update_dynamic_images(frame, regions)

    def update_image_source(self, source_id: str, options: ImageSourceOptions) -> None:
        """Changes what `options` sets of an image source: its corners, and its
        image, from a URL or from pixels. The source keeps what `options`
        doesn't set.

        See `mln_map_update_image_source` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `options` sets both a URL and an
          image, an empty URL, a number of corners other than four, or an
          invalid image.
        """
        return self._native._discard_update_image_source(source_id, options)

    def update_style_image(self, image_id: str, image: PremultipliedRgba8Image) -> None:
        """Publishes new CPU pixels for a dynamic style image and requests a
        redraw.

        Updating pixels does not edit the style or re-layout tiles. When
        frames arrive faster than the map draws, the renderer skips
        superseded frames and keeps the newest until replaced or removed.

        See `mln_map_update_style_image` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `image` is invalid.
        """
        return self._native._discard_update_style_image(image_id, image)

    def update_video_source(self, source_id: str, options: VideoSourceOptions) -> None:
        """Changes what `options` sets of a video source: its corners, whether
        its video plays or pauses, and its playback position in milliseconds
        from its start. The source keeps what `options` doesn't set.

        A video source's video plays from when the style adds the source,
        muted and looping, through the map's video players. Moving the
        corners keeps the video playing; read the corners with
        `MapHandle.get_style_source_json()`.

        See `mln_map_update_video_source` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `options` is null, sets unknown
          fields, a number of corners other than four, an invalid coordinate,
          an unknown playback value, or a `position_ms` that is negative, not
          finite, or out of range.
        """
        return self._native._discard_update_video_source(source_id, options)


class RuntimeHandleDiscarding:
    __slots__ = ("_native",)
    _native: _native._RuntimeHandle

    def __init__(self, owner: _RuntimeHandleOperations):
        self._native = owner._native

    def set_event_handler(self, handler: RuntimeEventHandler | None = None) -> None:
        """Sends the events of the runtime and its maps to a callback.

        The callback replaces the one set before. A null `handler` stops
        sending events to a callback.

        See `mln_runtime_set_event_handler` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
        """
        return self._native._discard_set_event_handler(handler)

    def set_resource_provider(self, provider: ResourceProvider | None = None) -> None:
        """Serves the runtime's network requests through a callback.

        The provider receives the network requests that its routes match, and
        the library loads the rest as usual. A provider can serve URL schemes
        that the library can't load itself. The provider replaces the one set
        before. A null `provider` removes the provider, so the library loads
        every request itself.

        See `mln_runtime_set_resource_provider` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
        """
        return self._native._discard_set_resource_provider(provider)

    def set_resource_transform(
        self, transform: ResourceTransform | None = None
    ) -> None:
        """Changes the runtime's network requests before the library sends them.

        The transform can rewrite a request's URL, add HTTP headers to it, or
        fail it. It replaces the one set before, whose unanswered requests
        still wait for their answers. A null `transform` stops changing the
        runtime's network requests.

        See `mln_runtime_set_resource_transform` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
        """
        return self._native._discard_set_resource_transform(transform)
