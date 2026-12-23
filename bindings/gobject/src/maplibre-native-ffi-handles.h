// Generated from the C headers by tools/bindgen. Do not edit.
#ifndef MAPLIBRE_NATIVE_FFI_HANDLES_H
#define MAPLIBRE_NATIVE_FFI_HANDLES_H

#include <gio/gio.h>

#include "maplibre-native-ffi-command-completion.h"
#include "maplibre-native-ffi-values.h"

G_BEGIN_DECLS

/**
 * MaplibreNativeFfiAcquiredFrame:
 *
 * A rendered frame that the caller holds to read or show.
 *
 * Give it back with `maplibre_native_ffi_acquired_frame_release()` once your
 * GPU's reads are done. Disposing of it instead gives it up without saying when
 * your GPU stops reading it, so the map never renders into its texture again,
 * even when `maplibre_native_ffi_map_set_target_async()` gives it the texture
 * again, until `maplibre_native_ffi_map_release_target_async()` releases the
 * ring. A view that is open on the frame keeps the frame's sync objects in
 * place until it ends.
 *
 * See `mln_acquired_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
#define MAPLIBRE_NATIVE_FFI_TYPE_ACQUIRED_FRAME \
  (maplibre_native_ffi_acquired_frame_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiAcquiredFrame, maplibre_native_ffi_acquired_frame,
  MAPLIBRE_NATIVE_FFI, ACQUIRED_FRAME, GObject
)

/**
 * maplibre_native_ffi_acquired_frame_get_id:
 *
 * The handle's ID, which runtime events name as their source.
 *
 * Returns: the ID
 */
guint64 maplibre_native_ffi_acquired_frame_get_id(
  MaplibreNativeFfiAcquiredFrame* self
);

/**
 * maplibre_native_ffi_acquired_frame_get_info:
 *
 * Reads the size, scale factor, and ring slot of an acquired frame's texture.
 *
 * It succeeds until you release or dispose of the frame, whatever the session's
 * state.
 *
 * See `mln_acquired_frame_get_info` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 *
 * Returns: (transfer full): the value
 */
MaplibreNativeFfiAcquiredFrameInfo* maplibre_native_ffi_acquired_frame_get_info(
  MaplibreNativeFfiAcquiredFrame* self, GError** error
);

/**
 * maplibre_native_ffi_acquired_frame_get_producer_sync:
 *
 * Reads what to wait for before you read an acquired frame's texture.
 *
 * See `mln_acquired_frame_get_producer_sync` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_TARGET_LOST` when rendering failed, or you
 *   detached, abandoned, or disposed the target or map.
 *
 * Returns: (transfer full): the value
 */
MaplibreNativeFfiGpuSync* maplibre_native_ffi_acquired_frame_get_producer_sync(
  MaplibreNativeFfiAcquiredFrame* self, GError** error
);

/**
 * maplibre_native_ffi_acquired_frame_get_result:
 *
 * Reads the frame result of an acquired frame.
 *
 * It succeeds until you release or dispose of the frame, whatever the map's
 * render state.
 *
 * See `mln_acquired_frame_get_result` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 *
 * Returns: (transfer full): the value
 */
MaplibreNativeFfiRenderFrameResult*
maplibre_native_ffi_acquired_frame_get_result(
  MaplibreNativeFfiAcquiredFrame* self, GError** error
);

/**
 * maplibre_native_ffi_acquired_frame_get_texture:
 *
 * Gets a texture of an acquired frame, of the kind `kind`.
 *
 * Wait for `maplibre_native_ffi_acquired_frame_get_producer_sync()` before you
 * use the texture. Once you release the frame with
 * `maplibre_native_ffi_acquired_frame_release()`, the session may render into
 * the texture again.
 *
 * See `mln_acquired_frame_get_texture` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED` when the frame has no texture of
 *   `kind`.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_TARGET_LOST` when the session failed, or you
 *   detached, abandoned, or disposed it.
 *
 * Returns: (transfer full): the value
 */
MaplibreNativeFfiAcquiredFrameTexture*
maplibre_native_ffi_acquired_frame_get_texture(
  MaplibreNativeFfiAcquiredFrame* self,
  MaplibreNativeFfiAcquiredFrameTextureKind kind, GError** error
);

/**
 * maplibre_native_ffi_acquired_frame_release:
 *
 * Gives an acquired frame back to the map once you're done reading it.
 *
 * `consumer_completion` says when your GPU work on the texture, and on its
 * depth texture, finishes. Pass `MAPLIBRE_NATIVE_FFI_GPU_SYNC_CPU_COMPLETE`
 * when that work has already finished. The map waits for that point before it
 * renders into the textures again. If that wait fails, such as for an OpenGL
 * fence outside the target's share group, rendering fails.
 *
 * The object calls this when it is disposed, unless it was released. Later
 * calls fail as on any released handle.
 *
 * See `mln_acquired_frame_release` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED` when
 *   `MaplibreNativeFfiRenderCapabilities.consumer_sync_kinds` lacks the kind of
 *   `consumer_completion`.
 *
 * Returns: %TRUE on success, or %FALSE with `error` set
 */
gboolean maplibre_native_ffi_acquired_frame_release(
  MaplibreNativeFfiAcquiredFrame* self,
  const MaplibreNativeFfiGpuSync* consumer_completion, GError** error
);

/**
 * maplibre_native_ffi_acquired_frame_discard:
 *
 * Retires a handle of any kind.
 *
 * For orderly teardown of a map or runtime, use its release function and wait
 * for its completion. Use disposal from destructors and finalizers and for
 * handles that have no release function.
 *
 * Disposal accepts a handle in any state. It can wait for work already in
 * flight, such as a map's render call on another thread or a GPU device saving
 * its pipeline cache. A runtime finishes its teardown in the background once
 * its maps are released. A map detaches or abandons any attached target, which
 * ends the frames you hold from it, and finishes in the background. Disposing
 * of `NULL`, or of a handle that was released or disposed of already, does
 * nothing.
 *
 * The object calls this when it is disposed, unless it was released or
 * discarded. Later calls fail as on any released handle.
 *
 * See `mln_handle_dispose` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `handle` isn't one that
 *   the library created.
 *
 * Returns: %TRUE on success, or %FALSE with `error` set
 */
gboolean maplibre_native_ffi_acquired_frame_discard(
  MaplibreNativeFfiAcquiredFrame* self, GError** error
);

/**
 * MaplibreNativeFfiGestureRecognizer:
 *
 * A gesture recognizer that moves a map's camera.
 *
 * A glide that it started keeps going after you dispose of it.
 *
 * See `mln_gesture_recognizer` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
#define MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_RECOGNIZER \
  (maplibre_native_ffi_gesture_recognizer_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiGestureRecognizer, maplibre_native_ffi_gesture_recognizer,
  MAPLIBRE_NATIVE_FFI, GESTURE_RECOGNIZER, GObject
)

/**
 * maplibre_native_ffi_gesture_recognizer_get_id:
 *
 * The handle's ID, which runtime events name as their source.
 *
 * Returns: the ID
 */
guint64 maplibre_native_ffi_gesture_recognizer_get_id(
  MaplibreNativeFfiGestureRecognizer* self
);

/**
 * maplibre_native_ffi_gesture_recognizer_handle:
 *
 * Handles one input at `time_ms`, in milliseconds on any clock that only goes
 * forward, the same for every input and frame.
 *
 * See `mln_gesture_recognizer_handle` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `input` isn't a valid
 *   input.
 *
 * Returns: (transfer full): the value
 */
MaplibreNativeFfiGestureResult* maplibre_native_ffi_gesture_recognizer_handle(
  MaplibreNativeFfiGestureRecognizer* self,
  const MaplibreNativeFfiGestureInput* input, gdouble time_ms, GError** error
);

/**
 * maplibre_native_ffi_gesture_recognizer_set_options:
 *
 * Changes the settings whose bits are set, from the next input on.
 *
 * See `mln_gesture_recognizer_set_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when an option is out of
 *   range.
 *
 * Returns: %TRUE on success, or %FALSE with `error` set
 */
gboolean maplibre_native_ffi_gesture_recognizer_set_options(
  MaplibreNativeFfiGestureRecognizer* self,
  MaplibreNativeFfiGestureOptions* options, GError** error
);

/**
 * maplibre_native_ffi_gesture_recognizer_dispose:
 *
 * Retires a handle of any kind.
 *
 * For orderly teardown of a map or runtime, use its release function and wait
 * for its completion. Use disposal from destructors and finalizers and for
 * handles that have no release function.
 *
 * Disposal accepts a handle in any state. It can wait for work already in
 * flight, such as a map's render call on another thread or a GPU device saving
 * its pipeline cache. A runtime finishes its teardown in the background once
 * its maps are released. A map detaches or abandons any attached target, which
 * ends the frames you hold from it, and finishes in the background. Disposing
 * of `NULL`, or of a handle that was released or disposed of already, does
 * nothing.
 *
 * The object calls this when it is disposed, unless its handle was released.
 * Later calls do nothing.
 *
 * See `mln_handle_dispose` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `handle` isn't one that
 *   the library created.
 */
void maplibre_native_ffi_gesture_recognizer_dispose(
  MaplibreNativeFfiGestureRecognizer* self
);

/**
 * MaplibreNativeFfiGpuDevice:
 *
 * A GPU, and the queue that maps attached to it share.
 *
 * Render sessions on the device keep using it after you dispose of it, until
 * they detach or their release finishes.
 *
 * When the GPU loses a Vulkan device or removes a D3D12 device, or Metal
 * rejects work on a device, as iOS does for work sent while the app is in the
 * background, the sessions on it fail with
 * `MAPLIBRE_NATIVE_FFI_ERROR_TARGET_LOST`, and it renders nothing again:
 * dispose of it, and attach the maps on a new one.
 *
 * See `mln_gpu_device` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
#define MAPLIBRE_NATIVE_FFI_TYPE_GPU_DEVICE \
  (maplibre_native_ffi_gpu_device_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiGpuDevice, maplibre_native_ffi_gpu_device,
  MAPLIBRE_NATIVE_FFI, GPU_DEVICE, GObject
)

/**
 * maplibre_native_ffi_gpu_device_get_id:
 *
 * The handle's ID, which runtime events name as their source.
 *
 * Returns: the ID
 */
guint64 maplibre_native_ffi_gpu_device_get_id(MaplibreNativeFfiGpuDevice* self);

/**
 * maplibre_native_ffi_gpu_device_create: (constructor)
 * @options: (nullable): the value, or %NULL
 *
 * Creates a GPU device that the library owns, for maps to share.
 *
 * Maps attached on a device share its GPU and queue: one `VkDevice` and queue,
 * one `MTLDevice` and command queue, or one OpenGL share group.
 * `maplibre_native_ffi_map_attach_target_async()` creates a device of its own
 * when it gets none. Create one to share it among many maps, or to pick the
 * backend or the GPU. A Vulkan device enables the presentation, timeline
 * semaphore, external memory, and external semaphore extensions that its GPU
 * offers.
 *
 * See `mln_gpu_device_create` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED` when this build or platform lacks
 *   `backend`, when the device can't render with `open_gl_client_api`, when
 *   options name a GPU that the backend can't select (an OpenGL device takes no
 *   `adapter_index`, `adapter_uuid`, or `adapter_luid`, only a Vulkan device
 *   takes `adapter_uuid`, and only a Vulkan or D3D12 device `adapter_luid`),
 *   when a device that doesn't render with Vulkan gets a `queue_lock`, or in a
 *   browser for every backend: WebGPU makes devices asynchronously, and a
 *   WebGL2 context needs a canvas. Attach without a device, which the session
 *   makes itself, or wrap your WebGL2 context.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NOT_FOUND` when no GPU matches `adapter_index`,
 *   `adapter_uuid`, or `adapter_luid`.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NATIVE_ERROR` when the platform can't create the
 *   device.
 *
 * Returns: (transfer full): the object
 */
MaplibreNativeFfiGpuDevice* maplibre_native_ffi_gpu_device_create(
  MaplibreNativeFfiGpuDeviceOptions* options, GError** error
);

/**
 * maplibre_native_ffi_gpu_device_get_capabilities:
 *
 * Reads what the device can do.
 *
 * Check `export_kinds` before you attach an exported ring, to choose between
 * the ring and a way of your own to show the map.
 *
 * See `mln_gpu_device_get_capabilities` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 *
 * Returns: (transfer full): the value
 */
MaplibreNativeFfiGpuDeviceCapabilities*
maplibre_native_ffi_gpu_device_get_capabilities(
  MaplibreNativeFfiGpuDevice* self, GError** error
);

/**
 * maplibre_native_ffi_gpu_device_get_native_context:
 *
 * Gets the native objects of a Vulkan or D3D12 device.
 *
 * Use them to make the textures of a borrowed ring, or a surface, that sessions
 * on the device render to.
 *
 * See `mln_gpu_device_get_native_context` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED` when the device renders with
 *   neither Vulkan nor D3D12.
 *
 * Returns: (transfer full): the value
 */
MaplibreNativeFfiGpuDeviceNativeContext*
maplibre_native_ffi_gpu_device_get_native_context(
  MaplibreNativeFfiGpuDevice* self, GError** error
);

/**
 * maplibre_native_ffi_gpu_device_wrap: (constructor)
 *
 * Wraps your GPU device or graphics context, so that sessions render on it.
 *
 * For Vulkan, sessions render into your images, present to your surfaces, and
 * submit to your queue, under your queue lock when you give one; sessions of
 * several devices that wrap one queue never submit to it at once. For Metal and
 * D3D12, sessions render into your textures and submit to your queue. For WGL
 * and EGL, each session makes a context of its own that shares objects with
 * yours, so that it can render into your textures and present to your surfaces.
 * WebGL has no share groups: its sessions render in your context into a
 * borrowed ring of your `WebGLTexture`s, or present to a web canvas target
 * whose canvas is the context's own, and take turns in the context; the library
 * resets the context's state that it tracks at the start of each frame, and
 * leaves it undefined after.
 *
 * See `mln_gpu_device_wrap` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED` when this build or platform lacks
 *   the descriptor's backend or OpenGL context provider, when a D3D12 device
 *   runs no shader model 6.0, when its `command_queue` isn't a direct queue of
 *   `device`, or when the library can't load DXC (`dxcompiler.dll`) to compile
 *   D3D12 shaders.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when a D3D12 `device` or
 *   `command_queue` isn't of its interface, or when a Vulkan `enabled_features`
 *   isn't a `VkPhysicalDeviceFeatures2` or reports a feature that the GPU
 *   lacks.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NATIVE_ERROR` when the library can't load a
 *   Vulkan device's functions or when the platform rejects an OpenGL context.
 *
 * Returns: (transfer full): the object
 */
MaplibreNativeFfiGpuDevice* maplibre_native_ffi_gpu_device_wrap(
  const MaplibreNativeFfiGpuDeviceDescriptor* descriptor, GError** error
);

/**
 * maplibre_native_ffi_gpu_device_gpu_texture_create:
 * @options: (nullable): the value, or %NULL
 *
 * Allocates a writable premultiplied RGBA8 2D GPU texture on `device` (with row
 * zero at the top) for publishing dynamic style images and image sources via
 * `maplibre_native_ffi_map_update_dynamic_images_async()`.
 *
 * When publishing an `MaplibreNativeFfiGpuTexture` via
 * `maplibre_native_ffi_gpu_image_frame_data_get_texture`, leave the texture in
 * `VK_IMAGE_LAYOUT_GENERAL` on Vulkan and `D3D12_RESOURCE_STATE_COMMON` on
 * D3D12.
 *
 * See `mln_gpu_texture_create` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `device` is invalid,
 *   `width` or `height` is zero or exceeds device limits, or `options` is
 *   invalid.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED` when `device` does not support the
 *   requested `export_mode`.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NATIVE_ERROR` when the graphics driver refuses
 *   the allocation.
 *
 * Returns: (transfer full): the object
 */
MaplibreNativeFfiGpuTexture* maplibre_native_ffi_gpu_device_gpu_texture_create(
  MaplibreNativeFfiGpuDevice* self, guint32 width, guint32 height,
  MaplibreNativeFfiGpuTextureOptions* options, GError** error
);

/**
 * maplibre_native_ffi_gpu_device_dispose:
 *
 * Retires a handle of any kind.
 *
 * For orderly teardown of a map or runtime, use its release function and wait
 * for its completion. Use disposal from destructors and finalizers and for
 * handles that have no release function.
 *
 * Disposal accepts a handle in any state. It can wait for work already in
 * flight, such as a map's render call on another thread or a GPU device saving
 * its pipeline cache. A runtime finishes its teardown in the background once
 * its maps are released. A map detaches or abandons any attached target, which
 * ends the frames you hold from it, and finishes in the background. Disposing
 * of `NULL`, or of a handle that was released or disposed of already, does
 * nothing.
 *
 * The object calls this when it is disposed, unless its handle was released.
 * Later calls do nothing.
 *
 * See `mln_handle_dispose` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `handle` isn't one that
 *   the library created.
 */
void maplibre_native_ffi_gpu_device_dispose(MaplibreNativeFfiGpuDevice* self);

/**
 * MaplibreNativeFfiGpuTexture:
 *
 * A writable premultiplied RGBA8 2D GPU texture allocated on an
 * `MaplibreNativeFfiGpuDevice` for dynamic style images and image source
 * frames.
 *
 * Dispose of it once you stop writing to it; any published frame keeps the
 * underlying GPU allocation alive until every renderer finishes copying from
 * it. A view that is open on the texture keeps its native objects in place
 * until it ends.
 *
 * See `mln_gpu_texture` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
#define MAPLIBRE_NATIVE_FFI_TYPE_GPU_TEXTURE \
  (maplibre_native_ffi_gpu_texture_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiGpuTexture, maplibre_native_ffi_gpu_texture,
  MAPLIBRE_NATIVE_FFI, GPU_TEXTURE, GObject
)

/**
 * maplibre_native_ffi_gpu_texture_get_id:
 *
 * The handle's ID, which runtime events name as their source.
 *
 * Returns: the ID
 */
guint64 maplibre_native_ffi_gpu_texture_get_id(
  MaplibreNativeFfiGpuTexture* self
);

/**
 * maplibre_native_ffi_gpu_texture_get_info:
 *
 * Reads a native or exported texture backing of `texture`, of the kind `kind`.
 *
 * See `mln_gpu_texture_get_info` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED` when `texture` has no backing of
 *   `kind`.
 *
 * Returns: (transfer full): the value
 */
MaplibreNativeFfiGpuTextureInfo* maplibre_native_ffi_gpu_texture_get_info(
  MaplibreNativeFfiGpuTexture* self, MaplibreNativeFfiGpuTextureKind kind,
  GError** error
);

/**
 * maplibre_native_ffi_gpu_texture_dispose:
 *
 * Retires a handle of any kind.
 *
 * For orderly teardown of a map or runtime, use its release function and wait
 * for its completion. Use disposal from destructors and finalizers and for
 * handles that have no release function.
 *
 * Disposal accepts a handle in any state. It can wait for work already in
 * flight, such as a map's render call on another thread or a GPU device saving
 * its pipeline cache. A runtime finishes its teardown in the background once
 * its maps are released. A map detaches or abandons any attached target, which
 * ends the frames you hold from it, and finishes in the background. Disposing
 * of `NULL`, or of a handle that was released or disposed of already, does
 * nothing.
 *
 * The object calls this when it is disposed, unless its handle was released.
 * Later calls do nothing.
 *
 * See `mln_handle_dispose` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `handle` isn't one that
 *   the library created.
 */
void maplibre_native_ffi_gpu_texture_dispose(MaplibreNativeFfiGpuTexture* self);

/**
 * MaplibreNativeFfiMap:
 *
 * A map, with its style and camera.
 *
 * See `mln_map` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
#define MAPLIBRE_NATIVE_FFI_TYPE_MAP (maplibre_native_ffi_map_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiMap, maplibre_native_ffi_map, MAPLIBRE_NATIVE_FFI, MAP,
  GObject
)

/**
 * maplibre_native_ffi_map_get_id:
 *
 * The handle's ID, which runtime events name as their source.
 *
 * Returns: the ID
 */
guint64 maplibre_native_ffi_map_get_id(MaplibreNativeFfiMap* self);

/**
 * maplibre_native_ffi_map_gesture_recognizer_create:
 * @options: (nullable): the value, or %NULL
 *
 * Creates a gesture recognizer that moves `map`'s camera.
 *
 * Its moves go to the map as camera commands, which apply asynchronously, and
 * the map's snapshot and camera events report them as gestures. After the map
 * is released, its moves do nothing. `options` may be null for every default.
 *
 * See `mln_gesture_recognizer_create` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when an option is out of
 *   range.
 *
 * Returns: (transfer full): the object
 */
MaplibreNativeFfiGestureRecognizer*
maplibre_native_ffi_map_gesture_recognizer_create(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiGestureOptions* options,
  GError** error
);

/**
 * maplibre_native_ffi_map_dispose:
 *
 * Retires a handle of any kind.
 *
 * For orderly teardown of a map or runtime, use its release function and wait
 * for its completion. Use disposal from destructors and finalizers and for
 * handles that have no release function.
 *
 * Disposal accepts a handle in any state. It can wait for work already in
 * flight, such as a map's render call on another thread or a GPU device saving
 * its pipeline cache. A runtime finishes its teardown in the background once
 * its maps are released. A map detaches or abandons any attached target, which
 * ends the frames you hold from it, and finishes in the background. Disposing
 * of `NULL`, or of a handle that was released or disposed of already, does
 * nothing.
 *
 * The object calls this when it is disposed, unless its handle was released.
 * Later calls do nothing.
 *
 * See `mln_handle_dispose` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `handle` isn't one that
 *   the library created.
 */
void maplibre_native_ffi_map_dispose(MaplibreNativeFfiMap* self);

/**
 * maplibre_native_ffi_map_abandon_target:
 *
 * Stops rendering right away, without running pending graphics work.
 *
 * Use it when the target's graphics objects are going away and a detach can't
 * finish first. Pending work completes with
 * `MAPLIBRE_NATIVE_FFI_ERROR_TARGET_LOST`, and pending frame demands finish
 * with `MAPLIBRE_NATIVE_FFI_RENDER_RESULT_TARGET_NOT_READY`. Once the call
 * returns, the library no longer uses your graphics objects, and you can attach
 * another target to the map.
 *
 * Abandon keeps OpenGL and WebGPU objects until the process exits, and reports
 * how many it kept. Detach the target instead to free them. With
 * `keep_graphics`, abandon makes no graphics call and keeps every graphics
 * object until the process exits, so you can call it after the graphics objects
 * behind the target are gone, such as during your runtime's shutdown.
 *
 * A call from another thread waits for a render call that a library thread is
 * running for the map. A target driven by
 * `MAPLIBRE_NATIVE_FFI_RENDER_DRIVER_CALLER_GRAPHICS_THREAD` that you abandon
 * from another thread keeps its graphics objects, as with `keep_graphics`,
 * because only its graphics thread may free them.
 *
 * See `mln_map_abandon_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 *
 * Returns: (transfer full): the value
 */
MaplibreNativeFfiRenderAbandonResult* maplibre_native_ffi_map_abandon_target(
  MaplibreNativeFfiMap* self, gboolean keep_graphics, GError** error
);

/**
 * maplibre_native_ffi_map_acquire_frame:
 *
 * Takes the newest rendered frame from the map's texture ring, if one is ready.
 *
 * Older frames that you haven't acquired are dropped, and the map can render
 * over a frame before you acquire it. While you hold a frame in every texture
 * of the ring, new frames wait until you release one. When no frame is ready,
 * it succeeds and writes the null handle.
 *
 * See `mln_map_acquire_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED` when the map's render capabilities
 *   lack `MAPLIBRE_NATIVE_FFI_RENDER_CAPABILITY_FRAME_ACQUISITION`.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_TARGET_LOST` or
 *   `MAPLIBRE_NATIVE_FFI_ERROR_NATIVE_ERROR`, as
 *   `MaplibreNativeFfiRenderSnapshot.failure_status` reports, when rendering
 *   has failed.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` when the map has no attached
 *   target, or you detached or abandoned it.
 *
 * Returns: (transfer full) (nullable): the object
 */
MaplibreNativeFfiAcquiredFrame* maplibre_native_ffi_map_acquire_frame(
  MaplibreNativeFfiMap* self, GError** error
);

/**
 * maplibre_native_ffi_map_add_style_layer_json_async:
 * @layer_json: the UTF-8 text
 * @before_layer_id: (nullable): the UTF-8 text
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Adds a layer to the map's style.
 *
 * `layer_json` is a \[layer\](https://maplibre.org/maplibre-style-spec/layers/)
 * object. The layer goes below the layer named `before_layer_id`, or above
 * every layer when `before_layer_id` is empty.
 *
 * See `mln_map_add_style_layer_json` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NOT_FOUND` when the style has no layer named
 *   `before_layer_id`, or no source with the ID that the layer uses.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_ALREADY_EXISTS` when the style already has a
 *   layer with the new layer's ID.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` while the style isn't loaded, as
 *   `maplibre_native_ffi_map_set_style_async()` describes.
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_map_add_style_layer_json_async(
  MaplibreNativeFfiMap* self, const char* layer_json,
  const char* before_layer_id, GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_add_style_layer_json_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_add_style_layer_json_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_add_style_layer_json_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_add_style_source_json_async:
 * @source_id: the UTF-8 text
 * @source_json: the UTF-8 text
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Adds a source to the map's style.
 *
 * `source_json` is a
 * \[source\](https://maplibre.org/maplibre-style-spec/sources/) object. An
 * image source without a `url` shows nothing until
 * `maplibre_native_ffi_map_update_image_source_async()` gives it an image or a
 * URL, and a GeoJSON source without `data` shows nothing until
 * `maplibre_native_ffi_map_set_geo_json_source_data_async()` gives it data.
 *
 * See `mln_map_add_style_source_json` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_ALREADY_EXISTS` when the style already has a
 *   source named `source_id`.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` while the style isn't loaded, as
 *   `maplibre_native_ffi_map_set_style_async()` describes.
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_map_add_style_source_json_async(
  MaplibreNativeFfiMap* self, const char* source_id, const char* source_json,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_add_style_source_json_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_add_style_source_json_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_add_style_source_json_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_apply_camera_delta_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Moves the camera relative to where it is.
 *
 * `delta` can pan the map's content by an offset on the screen, scale the zoom,
 * and add to the bearing and pitch. An anchor keeps one screen point in place
 * while the scale, bearing, or pitch changes. An anchor needs one of those
 * changes, and combines with an offset only when the delta has no animation.
 * The function finishes when the map applies the delta, before an animation
 * ends.
 *
 * A delta that replaces an animated one starts from where that animation left
 * the camera, so the rest of the replaced change never happens. To reach an
 * exact camera, use `maplibre_native_ffi_map_update_camera_async()`.
 *
 * See `mln_map_apply_camera_delta` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_map_apply_camera_delta_async(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiCameraDelta* delta,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_apply_camera_delta_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_apply_camera_delta_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_apply_camera_delta_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_attach_target_async:
 * @device: (nullable): the handle, or %NULL
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Attaches a render target to `map` so that the map renders into `target`.
 *
 * The map renders on `device`. When `device` is null, the map creates a device
 * with the default options, and releases it when the target detaches or the map
 * is released.
 *
 * If attaching fails, the map stays in
 * `MAPLIBRE_NATIVE_FFI_RENDER_STATE_FAILED` so
 * `maplibre_native_ffi_map_get_render_failure()` can read the error; call
 * `maplibre_native_ffi_map_detach_target_async()` or
 * `maplibre_native_ffi_map_abandon_target()` before attaching another target.
 *
 * See `mln_map_attach_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when a borrowed ring has depth
 *   textures, but not one for each of its textures.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` when the map already has an
 *   attached target, or a window is minimized or has no client area.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED` when the device's
 *   `MaplibreNativeFfiGpuDeviceCapabilities.target_kinds` lacks the target's
 *   kind, or, for a null `device`, when no backend of this build renders to it,
 *   when `options` sets `keep_depth` for a target other than an exported ring,
 *   or when a borrowed ring's depth format isn't one of the device's
 *   `MaplibreNativeFfiGpuDeviceCapabilities.depth_stencil_formats`.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` when a window was minimized or
 *   had no client area when the attach ran.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED` when the GPU or the graphics driver
 *   can't present to the window.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NATIVE_ERROR` when `device` is null and the
 *   platform can't create a device, or when the library can't create its
 *   graphics context or present to the window.
 */
void maplibre_native_ffi_map_attach_target_async(
  MaplibreNativeFfiMap* self, const MaplibreNativeFfiRenderTarget* target,
  MaplibreNativeFfiGpuDevice* device,
  MaplibreNativeFfiRenderAttachOptions* options, GAsyncReadyCallback callback,
  gpointer user_data
);

/**
 * maplibre_native_ffi_map_attach_target_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_attach_target_async` started.
 *
 * Returns: %TRUE when the call finished, or %FALSE with `error` set
 */
gboolean maplibre_native_ffi_map_attach_target_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_begin_command_group_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Holds back the map's changes from rendering until
 * `maplibre_native_ffi_map_end_command_group_async()`, so they show in the same
 * frame.
 *
 * Groups nest, and the changes render when the outermost group ends.
 *
 * See `mln_map_begin_command_group` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_map_begin_command_group_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_begin_command_group_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_begin_command_group_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_begin_command_group_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_camera_for_area_async:
 * @fit_options: (nullable): the value, or %NULL
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Computes a camera that fits `area` in the map's view.
 *
 * The camera sets the center, zoom, focus, bearing, and pitch, so moving to it
 * shows the view that it fits. Its zoom is the highest that keeps the area in
 * the frame that `fit_options` describes and on the ground the view draws,
 * under the flat map's horizon and on the side of the globe the camera sees, no
 * higher than their `max_zoom`, and within the map's zoom limits. An area that
 * needs a lower zoom than the limits allow gets the lowest, as does one that no
 * zoom shows whole on the globe, or that reaches past a focal point on the
 * frame's edge. Of bounds on the globe, the zoom keeps the corners and the
 * middles of the edges inside the frame, and the edges bulge past it a little
 * between them.
 *
 * See `mln_map_camera_for_area` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when the map's padding and the
 *   margin leave the frame empty or the focal point outside it.
 */
void maplibre_native_ffi_map_camera_for_area_async(
  MaplibreNativeFfiMap* self, const MaplibreNativeFfiCameraFitArea* area,
  MaplibreNativeFfiCameraFitOptions* fit_options, GAsyncReadyCallback callback,
  gpointer user_data
);

/**
 * maplibre_native_ffi_map_camera_for_area_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_camera_for_area_async` started.
 *
 * Returns: (transfer full): the value
 */
MaplibreNativeFfiCameraOptions* maplibre_native_ffi_map_camera_for_area_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_cancel_camera_transitions_async:
 * @transition_id: (nullable): the value, or %NULL
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Stops running camera animations where they are.
 *
 * With a null `transition_id`, it stops every animation. Otherwise it stops the
 * animations whose animation options set that transition ID, and the others
 * keep running. The end handler of each stopped animation reports
 * `MAPLIBRE_NATIVE_FFI_CAMERA_TRANSITION_OUTCOME_CANCELLED`.
 *
 * See `mln_map_cancel_camera_transitions` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_map_cancel_camera_transitions_async(
  MaplibreNativeFfiMap* self, const guint64* transition_id,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_cancel_camera_transitions_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_cancel_camera_transitions_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_cancel_camera_transitions_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_clear_data_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Clears the data that the map's renderer holds, such as loaded tiles, and
 * draws the map again.
 *
 * See `mln_map_clear_data` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_TARGET_LOST` when the map loses its target
 *   before the work runs.
 */
void maplibre_native_ffi_map_clear_data_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_clear_data_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_clear_data_async` started.
 *
 * Returns: %TRUE when the call finished, or %FALSE with `error` set
 */
gboolean maplibre_native_ffi_map_clear_data_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_demand_frame:
 *
 * Asks the map to render a frame.
 *
 * The frame shows the map commands that you sent before the call, and the map's
 * camera animations as they are at the time of the call. Demand each frame when
 * the display is ready for it, so that animations move evenly.
 * `maplibre_native_ffi_map_set_frame_pacing()` does that for you.
 *
 * You can call it once `maplibre_native_ffi_map_attach_target_async()` returns.
 * While the attach runs, the demand waits for it to complete. Every demand
 * finishes with one frame result that carries its token, and
 * `maplibre_native_ffi_map_drain_frame_results()` takes it. A demand without
 * `MAPLIBRE_NATIVE_FFI_FRAME_DEMAND_FORCE` replaces each pending demand with
 * the same flags.
 *
 * See `mln_map_demand_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `demand.token` is
 *   `MAPLIBRE_NATIVE_FFI_FRAME_DEMAND_TOKEN_STILL_IMAGE` or
 *   `MAPLIBRE_NATIVE_FFI_FRAME_DEMAND_TOKEN_PACED`.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_TARGET_LOST` or
 *   `MAPLIBRE_NATIVE_FFI_ERROR_NATIVE_ERROR`, as
 *   `MaplibreNativeFfiRenderSnapshot.failure_status` reports, when rendering
 *   has failed.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` when the map has no attached
 *   target, or you detached or abandoned it, or disposed of a frame from every
 *   texture of its ring.
 *
 * Returns: %TRUE on success, or %FALSE with `error` set
 */
gboolean maplibre_native_ffi_map_demand_frame(
  MaplibreNativeFfiMap* self, const MaplibreNativeFfiFrameDemand* demand,
  GError** error
);

/**
 * maplibre_native_ffi_map_detach_target_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Detaches the map's render target and frees its graphics objects.
 *
 * Release every acquired frame first. Pending frame demands finish with
 * `MAPLIBRE_NATIVE_FFI_RENDER_RESULT_TARGET_NOT_READY`. Once the detach
 * completes, the library no longer uses your graphics objects, and you can
 * attach another target to the map.
 *
 * See `mln_map_detach_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_TARGET_LOST` when the map loses its target
 *   before the detach runs.
 */
void maplibre_native_ffi_map_detach_target_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_detach_target_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_detach_target_async` started.
 *
 * Returns: %TRUE when the call finished, or %FALSE with `error` set
 */
gboolean maplibre_native_ffi_map_detach_target_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_drain_frame_results:
 *
 * Takes the frame results that the map has queued.
 *
 * When no result is queued, it succeeds and writes the null handle and an empty
 * view.
 *
 * See `mln_map_drain_frame_results` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 *
 * Returns: (transfer container) (element-type MaplibreNativeFfiRenderFrameResult): the items, or %NULL with `error` set
 */
GPtrArray* maplibre_native_ffi_map_drain_frame_results(
  MaplibreNativeFfiMap* self, GError** error
);

/**
 * maplibre_native_ffi_map_end_command_group_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Ends the group that `maplibre_native_ffi_map_begin_command_group_async()`
 * began.
 *
 * See `mln_map_end_command_group` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_map_end_command_group_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_end_command_group_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_end_command_group_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_end_command_group_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_fit_camera_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Moves the camera to fit `area` in the map's view, at once or with an
 * animation.
 *
 * The camera is the one that `maplibre_native_ffi_map_camera_for_area_async()`
 * computes after the commands sent before this one apply. The function finishes
 * when the map applies the change, before an animation ends.
 *
 * See `mln_map_fit_camera` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when
 *   `maplibre_native_ffi_map_camera_for_area_async()` would. The camera doesn't
 *   move.
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_map_fit_camera_async(
  MaplibreNativeFfiMap* self, const MaplibreNativeFfiCameraFitArea* area,
  MaplibreNativeFfiCameraFitUpdate* update, GAsyncReadyCallback callback,
  gpointer user_data
);

/**
 * maplibre_native_ffi_map_fit_camera_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_fit_camera_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion* maplibre_native_ffi_map_fit_camera_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_get_bearing_for_heading:
 * @view: (nullable): the value, or %NULL
 * @coordinate: (nullable): the value, or %NULL
 *
 * Computes the camera `bearing` (degrees clockwise in (-180, 180\]) that aligns
 * geographic `heading_degrees` (degrees clockwise from true North) with the
 * map's up axis at `coordinate` (or the view's camera center when `coordinate`
 * is null) in `view`, or in the map's current view when `view` is null.
 *
 * Pass `0.0` to align true North with map-up (for example, when resetting a
 * compass), or a course heading for heading-up navigation. Reports `has_bearing
 * = false` on non-geographic projections, at either pole, or outside the
 * projection's domain.
 *
 * See `mln_map_get_bearing_for_heading` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` until
 *   `maplibre_native_ffi_runtime_create_map()` completes with `0`.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `view`, `coordinate`, or
 *   `heading_degrees` is invalid.
 *
 * Returns: (transfer full): the value
 */
MaplibreNativeFfiViewBearingResult*
maplibre_native_ffi_map_get_bearing_for_heading(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiMapView* view,
  const MaplibreNativeFfiLatLng* coordinate, gdouble heading_degrees,
  GError** error
);

/**
 * maplibre_native_ffi_map_get_camera_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Reads the map's camera.
 *
 * The query reads the camera after the map applies the commands sent before it.
 *
 * See `mln_map_get_camera` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
 */
void maplibre_native_ffi_map_get_camera_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_get_camera_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_get_camera_async` started.
 *
 * Returns: (transfer full): the value
 */
MaplibreNativeFfiCameraQueryResult* maplibre_native_ffi_map_get_camera_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_get_cluster_expansion_zoom_async:
 * @source_id: the UTF-8 text
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Reads the zoom level at which a cluster of a clustered GeoJSON source splits.
 *
 * `cluster_id` is the "cluster_id" property of a cluster feature. At the
 * result's zoom level, the cluster splits into two or more clusters or points.
 *
 * A cluster ID can go out of date as
 * `maplibre_native_ffi_map_get_cluster_features_async()` describes.
 *
 * See `mln_map_get_cluster_expansion_zoom` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NOT_FOUND` when the map's most recent render
 *   attempt had no source named `source_id`, or the source has no cluster
 *   `cluster_id`.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when the source isn't a
 *   GeoJSON source with clustering turned on.
 */
void maplibre_native_ffi_map_get_cluster_expansion_zoom_async(
  MaplibreNativeFfiMap* self, const char* source_id, guint32 cluster_id,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_get_cluster_expansion_zoom_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_get_cluster_expansion_zoom_async` started.
 *
 * Returns: the result, or 0 with `error` set
 */
guint32 maplibre_native_ffi_map_get_cluster_expansion_zoom_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_get_cluster_features_async:
 * @source_id: the UTF-8 text
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Reads features of a cluster in a clustered GeoJSON source, as a GeoJSON
 * feature collection.
 *
 * `cluster_id` is the "cluster_id" property of a cluster feature. `selection`
 * picks the cluster's children or a page of its points.
 *
 * The query reads the source's data from the map's most recent render attempt,
 * so a change to the data shows once the map tries to render again.
 *
 * A cluster ID belongs to one version of the source's data. After the data
 * changes, feature queries can return IDs from the earlier version until the
 * source's tiles reload, and such an ID completes with
 * `MAPLIBRE_NATIVE_FFI_ERROR_NOT_FOUND` or names a different cluster. Query the
 * features again for current IDs.
 *
 * See `mln_map_get_cluster_features` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NOT_FOUND` when the map's most recent render
 *   attempt had no source named `source_id`, or the source has no cluster
 *   `cluster_id`.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when the source isn't a
 *   GeoJSON source with clustering turned on.
 */
void maplibre_native_ffi_map_get_cluster_features_async(
  MaplibreNativeFfiMap* self, const char* source_id, guint32 cluster_id,
  const MaplibreNativeFfiClusterFeatureSelection* selection,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_get_cluster_features_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_get_cluster_features_async` started.
 *
 * Returns: (transfer full): the text
 */
char* maplibre_native_ffi_map_get_cluster_features_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_get_feature_state_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Reads the state of a feature, as a JSON object.
 *
 * The object is empty when the feature has no state, including after its source
 * leaves the style or a style loads, as
 * `maplibre_native_ffi_map_set_feature_state_async()` describes.
 *
 * See `mln_map_get_feature_state` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
void maplibre_native_ffi_map_get_feature_state_async(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiFeatureStateSelector* selector,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_get_feature_state_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_get_feature_state_async` started.
 *
 * Returns: (transfer full): the text
 */
char* maplibre_native_ffi_map_get_feature_state_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_get_global_state_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Reads the global state of the map's style as a JSON object.
 *
 * See `mln_map_get_global_state` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
void maplibre_native_ffi_map_get_global_state_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_get_global_state_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_get_global_state_async` started.
 *
 * Returns: (transfer full): the text
 */
char* maplibre_native_ffi_map_get_global_state_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_get_loaded_style_json_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Reads the JSON of the style that the map loaded.
 *
 * The JSON doesn't include the changes made to the style since it loaded.
 *
 * See `mln_map_get_loaded_style_json` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
void maplibre_native_ffi_map_get_loaded_style_json_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_get_loaded_style_json_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_get_loaded_style_json_async` started.
 *
 * Returns: (transfer full): the text
 */
char* maplibre_native_ffi_map_get_loaded_style_json_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_get_location_info:
 * @view: (nullable): the value, or %NULL
 * @coordinate: (nullable): the value, or %NULL
 *
 * Reads properties of `coordinate` (or the view's camera center when
 * `coordinate` is null) in `view`, or in the map's current view when `view` is
 * null.
 *
 * Computes only the properties requested in `fields` (`0` reads only
 * `is_geographic`). Over terrain, elevation reads the ground that the map drew
 * when the view shares its coordinate system.
 *
 * See `mln_map_get_location_info` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` until
 *   `maplibre_native_ffi_runtime_create_map()` completes with `0`.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` if `view` or `coordinate` is
 *   invalid, or if `fields` sets unknown bits.
 *
 * Returns: (transfer full): the value
 */
MaplibreNativeFfiViewLocationInfo* maplibre_native_ffi_map_get_location_info(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiMapView* view,
  const MaplibreNativeFfiLatLng* coordinate,
  MaplibreNativeFfiViewLocationInfoField fields, GError** error
);

/**
 * maplibre_native_ffi_map_get_render_capabilities:
 *
 * Reads what the map's attached render target supports.
 *
 * See `mln_map_get_render_capabilities` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` when no render target has been
 *   attached to the map.
 *
 * Returns: (transfer full): the value
 */
MaplibreNativeFfiRenderCapabilities*
maplibre_native_ffi_map_get_render_capabilities(
  MaplibreNativeFfiMap* self, GError** error
);

/**
 * maplibre_native_ffi_map_get_render_failure:
 *
 * Reads the message of the error that made rendering fail.
 *
 * `MaplibreNativeFfiRenderSnapshot.failure_status` reports the error's status.
 * The message is empty while rendering hasn't failed, and doesn't change once
 * it fails until a new target is attached.
 *
 * See `mln_map_get_render_failure` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 *
 * Returns: (transfer full): the text
 */
char* maplibre_native_ffi_map_get_render_failure(
  MaplibreNativeFfiMap* self, GError** error
);

/**
 * maplibre_native_ffi_map_get_render_snapshot:
 *
 * Reads the current state of the map's rendering.
 *
 * See `mln_map_get_render_snapshot` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 *
 * Returns: (transfer full): the value
 */
MaplibreNativeFfiRenderSnapshot* maplibre_native_ffi_map_get_render_snapshot(
  MaplibreNativeFfiMap* self, GError** error
);

/**
 * maplibre_native_ffi_map_get_snapshot:
 *
 * Copies the map's state.
 *
 * The copy doesn't wait for pending commands. To read the camera after they
 * apply, use `maplibre_native_ffi_map_get_camera_async()`.
 *
 * See `mln_map_get_snapshot` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` until
 *   `maplibre_native_ffi_runtime_create_map()` completes with `0`.
 *
 * Returns: (transfer full): the value
 */
MaplibreNativeFfiMapSnapshot* maplibre_native_ffi_map_get_snapshot(
  MaplibreNativeFfiMap* self, GError** error
);

/**
 * maplibre_native_ffi_map_get_style_image_async:
 * @image_id: the UTF-8 text
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Reads an image of the map's style.
 *
 * Completes with no value when the style has no image named `image_id`.
 *
 * See `mln_map_get_style_image` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
void maplibre_native_ffi_map_get_style_image_async(
  MaplibreNativeFfiMap* self, const char* image_id,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_get_style_image_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_get_style_image_async` started.
 *
 * Returns: (transfer full) (nullable): the value
 */
MaplibreNativeFfiStyleImageInfo* maplibre_native_ffi_map_get_style_image_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_get_style_layer_json_async:
 * @layer_id: the UTF-8 text
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Reads a layer of the map's style as a
 * \[layer\](https://maplibre.org/maplibre-style-spec/layers/) object.
 *
 * Completes with no value when the style has no layer named `layer_id`.
 *
 * See `mln_map_get_style_layer_json` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
void maplibre_native_ffi_map_get_style_layer_json_async(
  MaplibreNativeFfiMap* self, const char* layer_id,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_get_style_layer_json_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_get_style_layer_json_async` started.
 *
 * Returns: (transfer full) (nullable): the text
 */
char* maplibre_native_ffi_map_get_style_layer_json_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_get_style_layer_property_async:
 * @layer_id: the UTF-8 text
 * @property_name: the UTF-8 text
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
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
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NOT_FOUND` when the style has no layer named
 *   `layer_id`.
 */
void maplibre_native_ffi_map_get_style_layer_property_async(
  MaplibreNativeFfiMap* self, const char* layer_id, const char* property_name,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_get_style_layer_property_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_get_style_layer_property_async` started.
 *
 * Returns: (transfer full) (nullable): the text
 */
char* maplibre_native_ffi_map_get_style_layer_property_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_get_style_root_property_async:
 * @property_name: the UTF-8 text
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Reads a \[root property\](https://maplibre.org/maplibre-style-spec/root/) of
 * the map's style.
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
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `property_name` isn't a
 *   root property, or is `sources` or `layers`.
 */
void maplibre_native_ffi_map_get_style_root_property_async(
  MaplibreNativeFfiMap* self, const char* property_name,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_get_style_root_property_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_get_style_root_property_async` started.
 *
 * Returns: (transfer full) (nullable): the text
 */
char* maplibre_native_ffi_map_get_style_root_property_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_get_style_source_json_async:
 * @source_id: the UTF-8 text
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Reads a source of the map's style as a
 * \[source\](https://maplibre.org/maplibre-style-spec/sources/) object.
 *
 * Adding the object back with
 * `maplibre_native_ffi_map_add_style_source_json_async()` adds the same source,
 * except for its data when it has no URL: a GeoJSON source's object has `data`
 * only when the source loads its GeoJSON from a URL, and none when its JSON or
 * `maplibre_native_ffi_map_set_geo_json_source_data_async()` gave the GeoJSON.
 * An image source's object has no `url` once
 * `maplibre_native_ffi_map_update_image_source_async()` gives it an image.
 *
 * The object holds the settings that
 * `maplibre_native_ffi_map_set_style_source_options_async()` changed. A tile
 * source's `attribution` is its TileJSON's once that loads, which raises
 * `MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_SOURCE_CHANGED`, unless the source's
 * JSON gives one.
 *
 * Completes with no value when the style has no source named `source_id`.
 *
 * See `mln_map_get_style_source_json` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
void maplibre_native_ffi_map_get_style_source_json_async(
  MaplibreNativeFfiMap* self, const char* source_id,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_get_style_source_json_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_get_style_source_json_async` started.
 *
 * Returns: (transfer full) (nullable): the text
 */
char* maplibre_native_ffi_map_get_style_source_json_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_get_style_url_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Reads the URL of the map's style.
 *
 * The URL is empty when the style came from JSON text.
 *
 * See `mln_map_get_style_url` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
void maplibre_native_ffi_map_get_style_url_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_get_style_url_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_get_style_url_async` started.
 *
 * Returns: (transfer full): the text
 */
char* maplibre_native_ffi_map_get_style_url_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_invalidate_expression_functions_async:
 * @function_names: (array zero-terminated=1): the texts
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Invalidates host-dependent expression functions on `map` so affected style
 * properties, color ramps, and tiled layouts re-evaluate on the next frame.
 *
 * Pass `function_count == 0` (`function_names` may be null) to invalidate all
 * host-dependent expression functions on `map`. Otherwise, only properties,
 * color ramps, and tiled sources referencing at least one named function are
 * invalidated.
 *
 * See `mln_map_invalidate_expression_functions` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_map_invalidate_expression_functions_async(
  MaplibreNativeFfiMap* self, const char* const* function_names,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_invalidate_expression_functions_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_invalidate_expression_functions_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_invalidate_expression_functions_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_invalidate_source_tiles_async:
 * @source_id: the UTF-8 text
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Makes a plugin source load tiles anew.
 *
 * `maplibre_native_ffi_source_tile_selection_new_all` clears every live and
 * cached tile of the source, so they load anew. A tile or region makes the
 * source ask again for the tiles it selects that the map still needs.
 *
 * See `mln_map_invalidate_source_tiles` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NOT_FOUND` when the style has no source named
 *   `source_id`.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when the tile is out of range,
 *   the region is invalid, or the source named `source_id` is not a plugin
 *   source.
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_map_invalidate_source_tiles_async(
  MaplibreNativeFfiMap* self, const char* source_id,
  const MaplibreNativeFfiSourceTileSelection* tiles,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_invalidate_source_tiles_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_invalidate_source_tiles_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_invalidate_source_tiles_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_lat_lng_bounds_for_camera_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Computes the area that the map would show with `camera`.
 *
 * Camera fields that `camera` doesn't set come from the map's camera. The
 * longitudes can fall outside -180 to 180, so a view across the antimeridian
 * gives one continuous range.
 *
 * See `mln_map_lat_lng_bounds_for_camera` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
 */
void maplibre_native_ffi_map_lat_lng_bounds_for_camera_async(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiCameraOptions* camera,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_lat_lng_bounds_for_camera_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_lat_lng_bounds_for_camera_async` started.
 *
 * Returns: (transfer full): the value
 */
MaplibreNativeFfiLatLngBounds*
maplibre_native_ffi_map_lat_lng_bounds_for_camera_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_lat_lngs_for_pixels:
 * @view: (nullable): the value, or %NULL
 * @points: (array length=point_count): the items
 *
 * Finds the coordinates at screen points in `view`, or in the map's current
 * view when `view` is null.
 *
 * When `view` is null, converts in the map's view as of its latest snapshot
 * (`maplibre_native_ffi_map_get_snapshot()`). Otherwise converts in `view`
 * (such as a frame result's or snapshot's), resolving any projection named in
 * `view->projection` against `map`'s registry. Over terrain, points convert on
 * the ground that the map drew when the view shares its coordinate system.
 *
 * When `wrapped` is true, each longitude stays between -180 and 180. When it's
 * false, a longitude can fall outside that range, to show which copy of the
 * world the point is in.
 *
 * See `mln_map_lat_lngs_for_pixels` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` until
 *   `maplibre_native_ffi_runtime_create_map()` completes with `0`.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `view` or a point is
 *   invalid.
 *
 * Returns: (transfer container) (element-type MaplibreNativeFfiLatLng): the items
 */
GPtrArray* maplibre_native_ffi_map_lat_lngs_for_pixels(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiMapView* view,
  const MaplibreNativeFfiScreenPoint* points, gsize point_count,
  gboolean wrapped, GError** error
);

/**
 * maplibre_native_ffi_map_lat_lngs_for_world_points:
 * @view: (nullable): the value, or %NULL
 * @points: (array length=point_count): the items
 *
 * Finds the coordinates of world-square points in `view`'s projection, or in
 * the map's current projection when `view` is null.
 *
 * When `wrapped` is true and the projection wraps, each longitude stays between
 * -180 and 180. When `wrapped` is false, a longitude can fall outside that
 * range to show which copy of the world the point is in.
 *
 * See `mln_map_lat_lngs_for_world_points` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` until
 *   `maplibre_native_ffi_runtime_create_map()` completes with `0`.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `view` is invalid or the
 *   projection has no coordinate at a point.
 *
 * Returns: (transfer container) (element-type MaplibreNativeFfiLatLng): the items
 */
GPtrArray* maplibre_native_ffi_map_lat_lngs_for_world_points(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiMapView* view,
  const MaplibreNativeFfiWorldPoint* points, gsize point_count,
  gboolean wrapped, GError** error
);

/**
 * maplibre_native_ffi_map_list_style_layers_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Lists the layers of the map's style, from bottom to top.
 *
 * See `mln_map_list_style_layers` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
void maplibre_native_ffi_map_list_style_layers_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_list_style_layers_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_list_style_layers_async` started.
 *
 * Returns: (transfer container) (element-type MaplibreNativeFfiStyleLayerInfo): the items
 */
GPtrArray* maplibre_native_ffi_map_list_style_layers_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_list_style_sources_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Lists the sources of the map's style as a JSON object, whose members are the
 * sources' IDs and their source objects, as
 * `maplibre_native_ffi_map_get_style_source_json_async()` reports them, in the
 * style's order.
 *
 * See `mln_map_list_style_sources` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
void maplibre_native_ffi_map_list_style_sources_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_list_style_sources_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_list_style_sources_async` started.
 *
 * Returns: (transfer full): the text
 */
char* maplibre_native_ffi_map_list_style_sources_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_move_style_layer_async:
 * @layer_id: the UTF-8 text
 * @before_layer_id: (nullable): the UTF-8 text
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Moves a layer of the map's style below the layer named `before_layer_id`, or
 * above every layer when `before_layer_id` is empty.
 *
 * See `mln_map_move_style_layer` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NOT_FOUND` when the style has no layer named
 *   `layer_id` or `before_layer_id`.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` while the style isn't loaded, as
 *   `maplibre_native_ffi_map_set_style_async()` describes.
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_map_move_style_layer_async(
  MaplibreNativeFfiMap* self, const char* layer_id, const char* before_layer_id,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_move_style_layer_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_move_style_layer_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_move_style_layer_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_pixels_for_lat_lngs:
 * @view: (nullable): the value, or %NULL
 * @coordinates: (array length=coordinate_count): the items
 *
 * Finds where coordinates land on screen in `view`, or in the map's current
 * view when `view` is null.
 *
 * When `view` is null, converts in the map's view as of its latest snapshot
 * (`maplibre_native_ffi_map_get_snapshot()`). Otherwise converts in `view`
 * (such as a frame result's or snapshot's), resolving any projection named in
 * `view->projection` against `map`'s registry. Over terrain, coordinates
 * convert on the ground that the map drew when the view shares its coordinate
 * system.
 *
 * Each point is in the copy of the world nearest the camera's center. A
 * coordinate behind the camera or on the far side of a globe also gets a point,
 * which `MaplibreNativeFfiProjectedPoint` tells apart from one that draws.
 *
 * See `mln_map_pixels_for_lat_lngs` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` until
 *   `maplibre_native_ffi_runtime_create_map()` completes with `0`.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `view` or a coordinate is
 *   invalid.
 *
 * Returns: (transfer container) (element-type MaplibreNativeFfiProjectedPoint): the items
 */
GPtrArray* maplibre_native_ffi_map_pixels_for_lat_lngs(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiMapView* view,
  const MaplibreNativeFfiLatLng* coordinates, gsize coordinate_count,
  GError** error
);

/**
 * maplibre_native_ffi_map_query_rendered_features_async:
 * @options: (nullable): the value, or %NULL
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Finds the features that the map drew in an area of the screen.
 *
 * The query reads the last frame that the map rendered. A feature that several
 * layers draw appears once for each layer. The topmost layer's features come
 * first, and the bottom layer's last.
 *
 * See `mln_map_query_rendered_features` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
 */
void maplibre_native_ffi_map_query_rendered_features_async(
  MaplibreNativeFfiMap* self,
  const MaplibreNativeFfiRenderedQueryGeometry* geometry,
  MaplibreNativeFfiRenderedFeatureQueryOptions* options,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_query_rendered_features_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_query_rendered_features_async` started.
 *
 * Returns: (transfer container) (element-type MaplibreNativeFfiRenderedFeature): the items
 */
GPtrArray* maplibre_native_ffi_map_query_rendered_features_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_query_source_features_async:
 * @source_id: the UTF-8 text
 * @options: (nullable): the value, or %NULL
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Finds the features of the source named `source_id`.
 *
 * The query covers only the tiles that the source has loaded for the current
 * view. A source loads tiles only while a visible layer uses it.
 *
 * See `mln_map_query_source_features` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
 */
void maplibre_native_ffi_map_query_source_features_async(
  MaplibreNativeFfiMap* self, const char* source_id,
  MaplibreNativeFfiSourceFeatureQueryOptions* options,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_query_source_features_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_query_source_features_async` started.
 *
 * Returns: (transfer container) (element-type MaplibreNativeFfiSourceFeature): the items
 */
GPtrArray* maplibre_native_ffi_map_query_source_features_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_read_texture_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Reads the pixels of the last frame that the map rendered.
 *
 * See `mln_map_read_texture` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED` when the map's render capabilities
 *   lack `MAPLIBRE_NATIVE_FFI_RENDER_CAPABILITY_READBACK`.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` when the map hasn't rendered a
 *   frame since its target attached, resized, or changed.
 */
void maplibre_native_ffi_map_read_texture_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_read_texture_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_read_texture_async` started.
 *
 * Returns: (transfer full): the value
 */
MaplibreNativeFfiTextureReadbackResult*
maplibre_native_ffi_map_read_texture_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_reduce_memory_use_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Frees memory that the map's renderer can rebuild, such as caches. Shaders
 * that failed to build are built again when the map next draws them, which the
 * freed memory may let succeed.
 *
 * See `mln_map_reduce_memory_use` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_TARGET_LOST` when the map loses its target
 *   before the work runs.
 */
void maplibre_native_ffi_map_reduce_memory_use_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_reduce_memory_use_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_reduce_memory_use_async` started.
 *
 * Returns: %TRUE when the call finished, or %FALSE with `error` set
 */
gboolean maplibre_native_ffi_map_reduce_memory_use_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_release_async:
 * @callback: (scope async) (nullable): the callback to call when the release finishes
 * @user_data: the data to pass to `callback`
 *
 * Releases the map, detaching any attached render target first.
 *
 * Pending frame demands finish with
 * `MAPLIBRE_NATIVE_FFI_RENDER_RESULT_TARGET_NOT_READY`. Once the release
 * completes, the library no longer uses your graphics objects.
 *
 * A target driven by `MAPLIBRE_NATIVE_FFI_RENDER_DRIVER_CALLER_GRAPHICS_THREAD`
 * detaches at your next `maplibre_native_ffi_map_service_driver_work()`, so
 * keep servicing it until the release completes. When the target isn't
 * attached, such as while it attaches or after it fails, the release abandons
 * it as `maplibre_native_ffi_map_abandon_target()` does.
 *
 * See `mln_map_release` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` while you hold one of the map's
 *   acquired frames. Release or dispose of them first.
 */
void maplibre_native_ffi_map_release_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_release_finish:
 * @result: the result that the callback received
 *
 * Finishes a release that `maplibre_native_ffi_map_release_async` started.
 *
 * Returns: %TRUE when the handle retired, or %FALSE with `error` set
 */
gboolean maplibre_native_ffi_map_release_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_release_target_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Lets go of the map's surface or textures, and keeps the rest of the attached
 * renderer.
 *
 * Use it when the platform takes a surface away, such as when your app goes to
 * the background. Release every acquired frame first. Frame demands that are
 * still pending, and later ones until you give the map a new target, finish
 * with `MAPLIBRE_NATIVE_FFI_RENDER_RESULT_TARGET_NOT_READY`. Once the release
 * of a window or surface completes, you can destroy it. An Android or
 * OpenHarmony window can go away sooner, as
 * `MaplibreNativeFfiAndroidWindowTarget` and
 * `MaplibreNativeFfiOhosWindowTarget` say.
 *
 * For a borrowed ring, the release completes with an `MaplibreNativeFfiGpuSync`
 * of `MaplibreNativeFfiRenderCapabilities.producer_sync_kind`, or
 * `MAPLIBRE_NATIVE_FFI_GPU_SYNC_CPU_COMPLETE` when the map has no textures
 * since an earlier release. Wait for it before you reuse or destroy the
 * textures, as you wait for an acquired frame's producer sync: for
 * `MAPLIBRE_NATIVE_FFI_GPU_SYNC_QUEUE_ORDER`, destroy them once work that you
 * submit to the queue after the completion has finished. The map's GPU work on
 * the textures, and its waits for the consumer syncs that you released its
 * frames with, end there, so keep those syncs until then too. The map keeps
 * nothing of the released textures: a texture that a later target gives it
 * again is a new one, even one that you disposed of a frame of. For another
 * target, the completion has no value.
 *
 * See `mln_map_release_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED` when the map renders offscreen.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` when the map has no attached
 *   target.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_TARGET_LOST` when the map loses its target
 *   before the release runs.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NATIVE_ERROR` when the map can't submit its work
 *   on a borrowed ring's textures. It keeps them then.
 */
void maplibre_native_ffi_map_release_target_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_release_target_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_release_target_async` started.
 *
 * Returns: (transfer full) (nullable): the value
 */
MaplibreNativeFfiGpuSync* maplibre_native_ffi_map_release_target_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_remove_feature_state_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Removes the feature state that `selector` selects.
 *
 * See `mln_map_remove_feature_state` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_map_remove_feature_state_async(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiFeatureStateSelector* selector,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_remove_feature_state_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_remove_feature_state_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_remove_feature_state_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_remove_style_image_async:
 * @image_id: the UTF-8 text
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Removes an image from the map's style.
 *
 * See `mln_map_remove_style_image` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NOT_FOUND` when the style has no image named
 *   `image_id`.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` while the style isn't loaded, as
 *   `maplibre_native_ffi_map_set_style_async()` describes.
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_map_remove_style_image_async(
  MaplibreNativeFfiMap* self, const char* image_id,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_remove_style_image_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_remove_style_image_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_remove_style_image_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_remove_style_layer_async:
 * @layer_id: the UTF-8 text
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Removes a layer from the map's style.
 *
 * See `mln_map_remove_style_layer` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NOT_FOUND` when the style has no layer named
 *   `layer_id`.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` while the style isn't loaded, as
 *   `maplibre_native_ffi_map_set_style_async()` describes.
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_map_remove_style_layer_async(
  MaplibreNativeFfiMap* self, const char* layer_id,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_remove_style_layer_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_remove_style_layer_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_remove_style_layer_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_remove_style_source_async:
 * @source_id: the UTF-8 text
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Removes a source from the map's style.
 *
 * See `mln_map_remove_style_source` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NOT_FOUND` when the style has no source named
 *   `source_id`.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` when a layer still uses the
 *   source, or while the style isn't loaded, as
 *   `maplibre_native_ffi_map_set_style_async()` describes.
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_map_remove_style_source_async(
  MaplibreNativeFfiMap* self, const char* source_id,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_remove_style_source_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_remove_style_source_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_remove_style_source_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_render_barrier_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Ends the map's pending frame demands and waits for its earlier render work.
 *
 * Frame demands that haven't started, including those that wait for a map
 * update, finish with `MAPLIBRE_NATIVE_FFI_RENDER_RESULT_NO_UPDATE`.
 *
 * See `mln_map_render_barrier` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_TARGET_LOST` when the map loses its target
 *   before the barrier runs.
 */
void maplibre_native_ffi_map_render_barrier_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_render_barrier_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_render_barrier_async` started.
 *
 * Returns: %TRUE when the call finished, or %FALSE with `error` set
 */
gboolean maplibre_native_ffi_map_render_barrier_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_request_repaint_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Renders a new frame of a continuous map, even when nothing changed.
 *
 * See `mln_map_request_repaint` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_map_request_repaint_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_request_repaint_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_request_repaint_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_request_repaint_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_request_still_image_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Renders a still image of a static or tile map.
 *
 * The map draws the image to its attached target once every resource that the
 * image needs has loaded. While the image waits, the map holds a demand of its
 * own for it, whose frame result carries
 * `MAPLIBRE_NATIVE_FFI_FRAME_DEMAND_TOKEN_STILL_IMAGE`:
 *
 * - It waits for the map to load what the image needs, and while every texture
 *   of a borrowed ring holds a frame.
 * - It finishes with the image's frame, and the image completes once that
 *   frame's result is queued. Frames of your own demands complete no image.
 * - Your demands never replace it, nor it them.
 * - `maplibre_native_ffi_map_render_barrier_async()` ends it with
 *   `MAPLIBRE_NATIVE_FFI_RENDER_RESULT_NO_UPDATE`, and a detach or
 *   `maplibre_native_ffi_map_release_target_async()` ends it with
 *   `MAPLIBRE_NATIVE_FFI_RENDER_RESULT_TARGET_NOT_READY`. The image gets a new
 *   demand once the barrier runs, the map has a target again, or the next
 *   target attaches.
 * - An image that fails ends its demand with
 *   `MAPLIBRE_NATIVE_FFI_RENDER_RESULT_NO_UPDATE`.
 *
 * See `mln_map_request_still_image` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_CANCELLED` when the map is released before the
 *   image is done.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NATIVE_ERROR` when the style or a resource that
 *   the image needs fails to load, or rendering the image fails on the GPU.
 */
void maplibre_native_ffi_map_request_still_image_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_request_still_image_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_request_still_image_async` started.
 *
 * Returns: %TRUE when the call finished, or %FALSE with `error` set
 */
gboolean maplibre_native_ffi_map_request_still_image_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_resize_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Sets the map's size and scale factor, and resizes any attached render target.
 *
 * The map keeps its loaded tiles, and draws its next frame at the new size and
 * scale factor. When a target is attached, you can call this once
 * `maplibre_native_ffi_map_attach_target_async()` returns; while the attach
 * runs, the resize waits for it to complete. An exported ring gets textures of
 * the new size, while already-acquired frames keep their textures until you
 * release or dispose of them.
 *
 * See `mln_map_resize` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED` when the attached target is a
 *   borrowed ring. Give it new textures of the new size with
 *   `maplibre_native_ffi_map_set_target_async()` instead.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` when the map's attached target is
 *   detaching or failed.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_TARGET_LOST` when the attached target is lost
 *   before the resize applies.
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_map_resize_async(
  MaplibreNativeFfiMap* self, const MaplibreNativeFfiLogicalExtent* extent,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_resize_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_resize_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion* maplibre_native_ffi_map_resize_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_service_driver_work:
 *
 * Runs the map's ready graphics work on your graphics thread.
 *
 * Use it with `MAPLIBRE_NATIVE_FFI_RENDER_DRIVER_CALLER_GRAPHICS_THREAD`, and
 * call it from the same thread every time. Call it each time
 * `MaplibreNativeFfiRenderAttachOptions:driver-work-wake` is called, even while
 * you demand no frames, until a detach, release, or disposal finishes. It
 * returns once no work is ready.
 *
 * It accepts a released or disposed map until its target teardown finishes.
 *
 * See `mln_map_service_driver_work` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_BUSY` when called while a service of the map
 *   already runs on this thread, from a callback that the service runs.
 *
 * Returns: %TRUE on success, or %FALSE with `error` set
 */
gboolean maplibre_native_ffi_map_service_driver_work(
  MaplibreNativeFfiMap* self, GError** error
);

/**
 * maplibre_native_ffi_map_set_dynamic_style_image_async:
 * @image_id: the UTF-8 text
 * @options: (nullable): the value, or %NULL
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Adds a dynamic image to the map's style, or replaces the image named
 * `image_id`.
 *
 * A dynamic image starts transparent at `width` by `height` physical pixels.
 * Publish its frames with `maplibre_native_ffi_map_update_style_image_async()`
 * or `maplibre_native_ffi_map_update_dynamic_images_async()`. Replacing an
 * existing image discards its previous frame.
 *
 * See `mln_map_set_dynamic_style_image` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `width` or `height` is
 *   zero, or when `options` is invalid.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` while the style isn't loaded, as
 *   `maplibre_native_ffi_map_set_style_async()` describes.
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_map_set_dynamic_style_image_async(
  MaplibreNativeFfiMap* self, const char* image_id, guint32 width,
  guint32 height, MaplibreNativeFfiStyleImageOptions* options,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_set_dynamic_style_image_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_set_dynamic_style_image_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_set_dynamic_style_image_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_set_feature_state_async:
 * @state: the UTF-8 text
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Merges `state` into the state of a feature.
 *
 * `state` is a JSON object. Its keys replace the same keys in the feature's
 * state, and the other keys stay.
 *
 * The map keeps the state until it is removed, its source leaves the style, or
 * a style loads. `maplibre_native_ffi_map_remove_style_source_async()` removes
 * the state of the source's features, and a style that loads removes the state
 * of every source, so a later source with the same ID starts with no state. To
 * set state for a new style's sources, wait until
 * `maplibre_native_ffi_map_set_style_async()` completes. The style load removes
 * state set before then.
 *
 * See `mln_map_set_feature_state` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_map_set_feature_state_async(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiFeatureStateSelector* selector,
  const char* state, GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_set_feature_state_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_set_feature_state_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_set_feature_state_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_set_frame_pacing:
 * @options: (nullable): the value, or %NULL
 *
 * Paces the map's frames to the display.
 *
 * At the first display refresh after the map has something new to draw (or
 * immediately when an update lands just after an active follow-up refresh), the
 * library demands a frame without flags and with
 * `MAPLIBRE_NATIVE_FFI_FRAME_DEMAND_TOKEN_PACED`, unless you demanded one
 * first. Each call replaces the map's pacing, and a null `options` stops it.
 * You can call it once `maplibre_native_ffi_map_attach_target_async()` returns.
 *
 * On iOS, macOS, and tvOS, the library uses a `CADisplayLink` on a thread of
 * its own. With `MaplibreNativeFfiFramePacingOptions:view`, call it on the main
 * thread. The library asks the system for the frame rate limit's refresh rate,
 * or without a limit, for up to the display's highest. On iPhone, a rate above
 * 60 needs `CADisableMinimumFrameDurationOnPhone` in the app's `Info.plist`.
 *
 * On Android, the library uses `AChoreographer` on a thread of its own, from
 * any thread. `AChoreographer` can stop while the phone's display is off, even
 * while a Surface on another display, such as an Android Auto projection, still
 * shows the map. The library then keeps demanding frames from a timer on that
 * thread, within the frame rate limit, until vsyncs arrive again.
 *
 * On OpenHarmony, the library uses `OH_NativeVSync`, from any thread.
 *
 * See `mln_map_set_frame_pacing` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `options` sets
 *   `maximum_frames_per_second` to 0, or sets `view` to null.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED` on the other platforms, such as
 *   visionOS, Linux, and Windows, where the library has no source of display
 *   refreshes, on macOS before 14, and when `options` sets `view` on a platform
 *   other than macOS, iOS, and tvOS.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_TARGET_LOST` or
 *   `MAPLIBRE_NATIVE_FFI_ERROR_NATIVE_ERROR`, as
 *   `MaplibreNativeFfiRenderSnapshot.failure_status` reports, when rendering
 *   has failed.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` when the map has no attached
 *   target, when you attached it with a redraw wake, or detached or abandoned
 *   it, and when `options` sets `view` off the main thread or, on iOS and tvOS,
 *   to a view in no window.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NATIVE_ERROR` on iOS, macOS, and tvOS when the
 *   system has no display to follow, and on Android and OpenHarmony when the
 *   system can't report the display's refreshes to the process.
 *
 * Returns: %TRUE on success, or %FALSE with `error` set
 */
gboolean maplibre_native_ffi_map_set_frame_pacing(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiFramePacingOptions* options,
  GError** error
);

/**
 * maplibre_native_ffi_map_set_free_camera_options_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Places the camera at a position and orientation in space.
 *
 * The map adjusts them to a camera that it can show. It stops running camera
 * animations first, and their end handlers report
 * `MAPLIBRE_NATIVE_FFI_CAMERA_TRANSITION_OUTCOME_CANCELLED`.
 *
 * See `mln_map_set_free_camera_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_map_set_free_camera_options_async(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiFreeCameraOptions* options,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_set_free_camera_options_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_set_free_camera_options_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_set_free_camera_options_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_set_geo_json_source_data_async:
 * @source_id: the UTF-8 text
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Replaces the data of a GeoJSON source with `data`: GeoJSON text, or a URL
 * that the source loads its data from.
 *
 * GeoJSON text is a feature collection, feature, or geometry. The library
 * prepares it for the source with the source's options, off the threads that
 * the caller and the runtime use, and the command completes once the source
 * holds it. Later commands don't wait for it. While the source is still
 * preparing earlier data, only the newest data waits to follow it.
 *
 * With synchronous tiling on, as `MaplibreNativeFfiStyleSourceOptions`
 * describes, the command prepares the text before later commands run, so the
 * data shows in the next frame.
 *
 * A URL cancels the text that waits to follow the data being prepared.
 *
 * See `mln_map_set_geo_json_source_data` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `data` has an unknown
 *   kind, or an empty URL or text.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NOT_FOUND` when the style has no source named
 *   `source_id`.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when the source named
 *   `source_id` isn't a GeoJSON source, when the text isn't valid GeoJSON, or
 *   when the source clusters and the text isn't a feature collection of points.
 *   The source keeps its data.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_CANCELLED` when newer data for the source
 *   replaces the text while it waits, or when a URL, the source's removal, a
 *   style load, or the map's release replaces the source's data before the text
 *   is ready.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` while the style isn't loaded, as
 *   `maplibre_native_ffi_map_set_style_async()` describes.
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_map_set_geo_json_source_data_async(
  MaplibreNativeFfiMap* self, const char* source_id,
  const MaplibreNativeFfiJsonDocument* data, GAsyncReadyCallback callback,
  gpointer user_data
);

/**
 * maplibre_native_ffi_map_set_geo_json_source_data_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_set_geo_json_source_data_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_set_geo_json_source_data_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_set_global_state_property_async:
 * @property_name: the UTF-8 text
 * @value: the UTF-8 text
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Sets a value that the style's `global-state`
 * \[expressions\](https://maplibre.org/maplibre-style-spec/expressions/) read.
 *
 * See `mln_map_set_global_state_property` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` while the style isn't loaded, as
 *   `maplibre_native_ffi_map_set_style_async()` describes.
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_map_set_global_state_property_async(
  MaplibreNativeFfiMap* self, const char* property_name, const char* value,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_set_global_state_property_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_set_global_state_property_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_set_global_state_property_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_set_options_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Changes the map's settings.
 *
 * Settings that `options` doesn't set keep their current values. They're the
 * map's, so they stay when a style loads. When the camera is outside new
 * limits, it moves inside them. `maplibre_native_ffi_map_get_snapshot()` reads
 * the settings back.
 *
 * See `mln_map_set_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT`, changing nothing, when the
 *   minimum zoom would be above the maximum zoom, the minimum pitch above the
 *   maximum pitch, or the maximum zoom below the lowest zoom the map can show
 *   at its size with the new settings.
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_map_set_options_async(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiMapOptions* options,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_set_options_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_set_options_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion* maplibre_native_ffi_map_set_options_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_set_style_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Loads the map's style from `style`, a style document's URL or its JSON.
 *
 * The command completes once the style document has loaded and parsed. The
 * style's sources, sprites, and glyphs then load in the background.
 *
 * The map's style is loaded from the time a style document parses until the
 * next call to this function. While the style isn't loaded, the commands that
 * change it complete with `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE`. To change
 * a new map's style without a style document, first load an empty style, such
 * as `{"version":8,"sources":{},"layers":[]}`.
 *
 * See `mln_map_set_style` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `style` has an unknown
 *   kind, or an empty URL or text.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NATIVE_ERROR` when the style document at a URL
 *   fails to load or isn't a valid style.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when style JSON text isn't a
 *   valid style. The map keeps its current style.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_CANCELLED` when the map is released, or another
 *   call to this function loads another style, before the style document
 *   parses.
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_map_set_style_async(
  MaplibreNativeFfiMap* self, const MaplibreNativeFfiJsonDocument* style,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_set_style_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_set_style_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion* maplibre_native_ffi_map_set_style_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_set_style_image_async:
 * @image_id: the UTF-8 text
 * @options: (nullable): the value, or %NULL
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Adds an image to the map's style, or replaces the image named `image_id`.
 *
 * See `mln_map_set_style_image` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` while the style isn't loaded, as
 *   `maplibre_native_ffi_map_set_style_async()` describes.
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_map_set_style_image_async(
  MaplibreNativeFfiMap* self, const char* image_id,
  MaplibreNativeFfiPremultipliedRgba8Image* image,
  MaplibreNativeFfiStyleImageOptions* options, GAsyncReadyCallback callback,
  gpointer user_data
);

/**
 * maplibre_native_ffi_map_set_style_image_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_set_style_image_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_set_style_image_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_set_style_layer_property_async:
 * @layer_id: the UTF-8 text
 * @property_name: the UTF-8 text
 * @value: the UTF-8 text
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Sets a property of a layer in the map's style.
 *
 * `property_name` is one of the layer's layout or paint
 * \[properties\](https://maplibre.org/maplibre-style-spec/layers/), `filter`,
 * `minzoom`, `maxzoom`, `source`, or `source-layer`, or an extension's member,
 * named `<namespace>:<name>`. A null `value` resets any of these but `source`
 * and `source-layer` to its default.
 *
 * See `mln_map_set_style_layer_property` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NOT_FOUND` when the style has no layer named
 *   `layer_id`.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` while the style isn't loaded, as
 *   `maplibre_native_ffi_map_set_style_async()` describes.
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_map_set_style_layer_property_async(
  MaplibreNativeFfiMap* self, const char* layer_id, const char* property_name,
  const char* value, GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_set_style_layer_property_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_set_style_layer_property_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_set_style_layer_property_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_set_style_root_property_async:
 * @property_name: the UTF-8 text
 * @value: the UTF-8 text
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Sets a \[root property\](https://maplibre.org/maplibre-style-spec/root/) of
 * the map's style, such as `light`, `sky`, `projection`, or `terrain`, without
 * reloading the style.
 *
 * `property_name` is a root property other than `sources` and `layers`, which
 * the source and layer calls change, or an extension's member, named
 * `<namespace>:<name>`. A null `value` resets the property to its default, as
 * if the style didn't set it.
 *
 * See `mln_map_set_style_root_property` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `property_name` isn't a
 *   root property, is `sources` or `layers`, or when `value` isn't a valid
 *   value for it.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED` when the library can't change the
 *   property while the style is loaded. Load a style that sets it instead.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` while the style isn't loaded, as
 *   `maplibre_native_ffi_map_set_style_async()` describes.
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_map_set_style_root_property_async(
  MaplibreNativeFfiMap* self, const char* property_name, const char* value,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_set_style_root_property_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_set_style_root_property_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_set_style_root_property_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_set_style_source_options_async:
 * @source_id: the UTF-8 text
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Changes the settings of a source that `options` sets, and keeps the others.
 *
 * See `mln_map_set_style_source_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NOT_FOUND` when the style has no source named
 *   `source_id`.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `options` sets
 *   synchronous tiling and the source isn't a GeoJSON source. The source keeps
 *   its settings.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` while the style isn't loaded, as
 *   `maplibre_native_ffi_map_set_style_async()` describes.
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_map_set_style_source_options_async(
  MaplibreNativeFfiMap* self, const char* source_id,
  MaplibreNativeFfiStyleSourceOptions* options, GAsyncReadyCallback callback,
  gpointer user_data
);

/**
 * maplibre_native_ffi_map_set_style_source_options_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_set_style_source_options_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_set_style_source_options_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_set_target_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Replaces the window, surface, or ring that `map` renders to, and resizes the
 * map to it.
 *
 * Use it to give the map a target again after
 * `maplibre_native_ffi_map_release_target_async()`, to move it to another
 * window or surface, or to give a ring new textures, such as of a new size. The
 * map renders to `target` with the device that it attached with. Once the
 * replacement completes, the map no longer uses the old target. A borrowed ring
 * takes only a ring of the kind it attached with, with as many textures, with
 * depth textures only when it attached with them, and with the same formats,
 * final layouts, and owner. An exported ring takes only an exported ring of the
 * kind it attached with, with as many textures, and allocates new ones of
 * `target`'s size. Release every acquired frame of a ring first. For a borrowed
 * ring, the replacement completes with an `MaplibreNativeFfiGpuSync`: wait for
 * it before you reuse or destroy the textures that the new ring doesn't have,
 * as `maplibre_native_ffi_map_release_target_async()` says. When it lets go of
 * no textures, such as after a release, the sync is
 * `MAPLIBRE_NATIVE_FFI_GPU_SYNC_CPU_COMPLETE`. For another target, the
 * completion has no value.
 *
 * See `mln_map_set_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when a ring gets more or fewer
 *   textures than it attached with, a borrowed ring gets depth textures but not
 *   one for each texture, or an exported ring gets export kinds without its
 *   own.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` when the map has no attached
 *   target, or a window is minimized or has no client area.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED` when the map renders offscreen,
 *   when `target` is offscreen, when a map that presents gets a ring, a
 *   borrowed ring gets anything else, or an exported ring gets anything else,
 *   or when no backend of this build renders to the target's kind.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` when a window was minimized or
 *   had no client area when the replacement ran.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED` when the map's device can't render
 *   to `target`, the new target needs a different color format or pre-rotation
 *   support than the old one, or a borrowed ring's new textures differ from the
 *   old ones in their formats, final layouts, or owner, or in having depth
 *   textures. Detach and attach a new target instead.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NATIVE_ERROR` when the library can't render to
 *   the new target.
 */
void maplibre_native_ffi_map_set_target_async(
  MaplibreNativeFfiMap* self, const MaplibreNativeFfiRenderTarget* target,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_set_target_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_set_target_async` started.
 *
 * Returns: (transfer full) (nullable): the value
 */
MaplibreNativeFfiGpuSync* maplibre_native_ffi_map_set_target_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_update_camera_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Moves the camera, at once or with an animation.
 *
 * Camera fields that `update` doesn't set keep their values, and the update
 * stops any running animation of the fields it sets. The function finishes when
 * the map applies the update, before an animation ends. To learn when an
 * animation ends, set an `MaplibreNativeFfiCameraTransitionHandler` in its
 * animation options.
 *
 * See `mln_map_update_camera` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_map_update_camera_async(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiCameraUpdate* update,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_update_camera_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_update_camera_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_update_camera_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_update_dynamic_images_async:
 * @regions: (array length=region_count): the items
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Publishes frames of dynamic style images and/or empty image sources from one
 * GPU texture and requests a redraw.
 *
 * Each entry in `regions` names either a dynamic style image or an empty image
 * source (one with no `url` or static image) and its rectangle inside `frame`.
 * Every target updates atomically: a frame the map draws shows all of the new
 * frames or none of them, without editing the style or reloading sources. Each
 * style image rectangle must match its registered size; image sources accept
 * any positive size in bounds.
 *
 * GPU texture frames belong to the rendering device that draws them. When a
 * render target detaches, is abandoned, or loses its device, the library drops
 * its references to published GPU textures and invokes `on_release`. After a
 * device change, affected dynamic images and image sources draw nothing until
 * the host publishes again for the new device.
 *
 * See `mln_map_update_dynamic_images` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED` when this build or platform lacks
 *   `frame`'s texture or `ready_sync` kind.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NOT_FOUND` when the style has no image or source
 *   with one of the names.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` when a style image or image
 *   source is static, or while the style isn't loaded, as
 *   `maplibre_native_ffi_map_set_style_async()` describes.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when a style image rectangle's
 *   size differs from its registered size, two of `regions` name the same
 *   target, or a source isn't an image source.
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_map_update_dynamic_images_async(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiGpuImageFrame* frame,
  MaplibreNativeFfiDynamicImageRegion* const* regions, gsize region_count,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_update_dynamic_images_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_update_dynamic_images_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_update_dynamic_images_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_update_image_source_async:
 * @source_id: the UTF-8 text
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Changes what `options` sets of an image source: its corners, and its image,
 * from a URL or from pixels. The source keeps what `options` doesn't set.
 *
 * See `mln_map_update_image_source` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `options` sets both a URL
 *   and an image, an empty URL, a number of corners other than four, or an
 *   invalid image.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NOT_FOUND` when the style has no source named
 *   `source_id`.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when the source named
 *   `source_id` isn't an image source. The source keeps its corners and image.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` while the style isn't loaded, as
 *   `maplibre_native_ffi_map_set_style_async()` describes.
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_map_update_image_source_async(
  MaplibreNativeFfiMap* self, const char* source_id,
  MaplibreNativeFfiImageSourceOptions* options, GAsyncReadyCallback callback,
  gpointer user_data
);

/**
 * maplibre_native_ffi_map_update_image_source_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_update_image_source_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_update_image_source_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_update_style_image_async:
 * @image_id: the UTF-8 text
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Publishes new CPU pixels for a dynamic style image and requests a redraw.
 *
 * Updating pixels does not edit the style or re-layout tiles. When frames
 * arrive faster than the map draws, the renderer skips superseded frames and
 * keeps the newest until replaced or removed.
 *
 * See `mln_map_update_style_image` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `image` is invalid.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NOT_FOUND` when the style has no image named
 *   `image_id`.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` when the image is static, or
 *   while the style isn't loaded, as
 *   `maplibre_native_ffi_map_set_style_async()` describes.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `image`'s dimensions
 *   differ from the registered image's.
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_map_update_style_image_async(
  MaplibreNativeFfiMap* self, const char* image_id,
  MaplibreNativeFfiPremultipliedRgba8Image* image, GAsyncReadyCallback callback,
  gpointer user_data
);

/**
 * maplibre_native_ffi_map_update_style_image_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_update_style_image_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_update_style_image_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_update_video_source_async:
 * @source_id: the UTF-8 text
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Changes what `options` sets of a video source: its corners, whether its video
 * plays or pauses, and its playback position in milliseconds from its start.
 * The source keeps what `options` doesn't set.
 *
 * A video source's video plays from when the style adds the source, muted and
 * looping, through the map's video players. Moving the corners keeps the video
 * playing; read the corners with
 * `maplibre_native_ffi_map_get_style_source_json_async()`.
 *
 * See `mln_map_update_video_source` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `options` is null, sets
 *   unknown fields, a number of corners other than four, an invalid coordinate,
 *   an unknown playback value, or a `position_ms` that is negative, not finite,
 *   or out of range.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NOT_FOUND` when the style has no source named
 *   `source_id`.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when the source named
 *   `source_id` isn't a video source. The source keeps its corners and playback
 *   state.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` while the style isn't loaded, as
 *   `maplibre_native_ffi_map_set_style_async()` describes.
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_map_update_video_source_async(
  MaplibreNativeFfiMap* self, const char* source_id,
  MaplibreNativeFfiVideoSourceOptions* options, GAsyncReadyCallback callback,
  gpointer user_data
);

/**
 * maplibre_native_ffi_map_update_video_source_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_map_update_video_source_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_update_video_source_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_world_points_for_lat_lngs:
 * @view: (nullable): the value, or %NULL
 * @coordinates: (array length=coordinate_count): the items
 *
 * Finds the world-square points of coordinates in `view`'s projection, or in
 * the map's current projection when `view` is null.
 *
 * Components are NaN where the projection has no place for a coordinate.
 *
 * See `mln_map_world_points_for_lat_lngs` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` until
 *   `maplibre_native_ffi_runtime_create_map()` completes with `0`.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `view` or a coordinate is
 *   invalid.
 *
 * Returns: (transfer container) (element-type MaplibreNativeFfiWorldPoint): the items
 */
GPtrArray* maplibre_native_ffi_map_world_points_for_lat_lngs(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiMapView* view,
  const MaplibreNativeFfiLatLng* coordinates, gsize coordinate_count,
  GError** error
);

/**
 * maplibre_native_ffi_map_ready_async:
 * @callback: (scope async) (nullable): the callback to call when the handle is ready
 * @user_data: the data to pass to `callback`
 *
 * Waits until the handle is ready, as the call that created it reports. A
 * handle that a callback lends is ready at once.
 *
 * Runs on the thread-default main context of the thread that started the call.
 */
void maplibre_native_ffi_map_ready_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_map_ready_finish:
 * @result: the result that the callback received
 *
 * Finishes a wait that `maplibre_native_ffi_map_ready_async` started.
 *
 * Returns: %TRUE when the handle is ready, or %FALSE with `error` set
 */
gboolean maplibre_native_ffi_map_ready_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_map_is_event_source:
 * @event: the event
 *
 * Whether a runtime event comes from this handle. A handle's ID needs all of
 * its 64 bits, so compare with this, rather than with
 * `maplibre_native_ffi_map_get_id`, where numbers are doubles, as in
 * JavaScript.
 *
 * Returns: whether the event's source is this handle
 */
gboolean maplibre_native_ffi_map_is_event_source(
  MaplibreNativeFfiMap* self, const MaplibreNativeFfiRuntimeEvent* event
);

/**
 * MaplibreNativeFfiRegistry:
 *
 * An immutable registry of layer types, source types, expression functions, and
 * projections.
 *
 * Runtimes created with the registry keep their own reference to it, and keep
 * running after you dispose of it.
 *
 * See `mln_registry` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
#define MAPLIBRE_NATIVE_FFI_TYPE_REGISTRY \
  (maplibre_native_ffi_registry_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiRegistry, maplibre_native_ffi_registry, MAPLIBRE_NATIVE_FFI,
  REGISTRY, GObject
)

/**
 * maplibre_native_ffi_registry_get_id:
 *
 * The handle's ID, which runtime events name as their source.
 *
 * Returns: the ID
 */
guint64 maplibre_native_ffi_registry_get_id(MaplibreNativeFfiRegistry* self);

/**
 * maplibre_native_ffi_registry_dispose:
 *
 * Retires a handle of any kind.
 *
 * For orderly teardown of a map or runtime, use its release function and wait
 * for its completion. Use disposal from destructors and finalizers and for
 * handles that have no release function.
 *
 * Disposal accepts a handle in any state. It can wait for work already in
 * flight, such as a map's render call on another thread or a GPU device saving
 * its pipeline cache. A runtime finishes its teardown in the background once
 * its maps are released. A map detaches or abandons any attached target, which
 * ends the frames you hold from it, and finishes in the background. Disposing
 * of `NULL`, or of a handle that was released or disposed of already, does
 * nothing.
 *
 * The object calls this when it is disposed, unless its handle was released.
 * Later calls do nothing.
 *
 * See `mln_handle_dispose` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `handle` isn't one that
 *   the library created.
 */
void maplibre_native_ffi_registry_dispose(MaplibreNativeFfiRegistry* self);

/**
 * MaplibreNativeFfiRegistryBuilder:
 *
 * A builder that collects style and rendering registrations for a registry.
 *
 * Dispose of it even after `maplibre_native_ffi_registry_builder_build()`
 * succeeds.
 *
 * See `mln_registry_builder` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
#define MAPLIBRE_NATIVE_FFI_TYPE_REGISTRY_BUILDER \
  (maplibre_native_ffi_registry_builder_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiRegistryBuilder, maplibre_native_ffi_registry_builder,
  MAPLIBRE_NATIVE_FFI, REGISTRY_BUILDER, GObject
)

/**
 * maplibre_native_ffi_registry_builder_get_id:
 *
 * The handle's ID, which runtime events name as their source.
 *
 * Returns: the ID
 */
guint64 maplibre_native_ffi_registry_builder_get_id(
  MaplibreNativeFfiRegistryBuilder* self
);

/**
 * maplibre_native_ffi_registry_builder_dispose:
 *
 * Retires a handle of any kind.
 *
 * For orderly teardown of a map or runtime, use its release function and wait
 * for its completion. Use disposal from destructors and finalizers and for
 * handles that have no release function.
 *
 * Disposal accepts a handle in any state. It can wait for work already in
 * flight, such as a map's render call on another thread or a GPU device saving
 * its pipeline cache. A runtime finishes its teardown in the background once
 * its maps are released. A map detaches or abandons any attached target, which
 * ends the frames you hold from it, and finishes in the background. Disposing
 * of `NULL`, or of a handle that was released or disposed of already, does
 * nothing.
 *
 * The object calls this when it is disposed, unless its handle was released.
 * Later calls do nothing.
 *
 * See `mln_handle_dispose` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `handle` isn't one that
 *   the library created.
 */
void maplibre_native_ffi_registry_builder_dispose(
  MaplibreNativeFfiRegistryBuilder* self
);

/**
 * maplibre_native_ffi_registry_builder_build:
 *
 * Builds an immutable registry from `builder`.
 *
 * On `0`, the builder's registrations move into the new registry.
 *
 * See `mln_registry_builder_build` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` if the builder has already been
 *   built, or a plugin's entry function is still running on it.
 *
 * Returns: (transfer full): the object
 */
MaplibreNativeFfiRegistry* maplibre_native_ffi_registry_builder_build(
  MaplibreNativeFfiRegistryBuilder* self, GError** error
);

/**
 * maplibre_native_ffi_registry_builder_create: (constructor)
 *
 * Creates a registry builder.
 *
 * With `include_builtins`, the builder starts with the MapLibre Style Spec's
 * built-in layer types, source types, expression functions, and projections;
 * otherwise it starts empty. Load any plugins or register custom source types,
 * and then call `maplibre_native_ffi_registry_builder_build()`.
 *
 * See `mln_registry_builder_create` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
 *
 * Returns: (transfer full): the object
 */
MaplibreNativeFfiRegistryBuilder* maplibre_native_ffi_registry_builder_create(
  gboolean include_builtins, GError** error
);

/**
 * maplibre_native_ffi_registry_builder_enable_experimental_style:
 *
 * Enables experimental core style features for every map using this registry.
 * Off by default. Experimental syntax and behavior can change or disappear.
 * Plugin registrations are independent of this setting.
 *
 * Returns `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` if the builder has already
 * been built or is loading a plugin.
 *
 * See `mln_registry_builder_enable_experimental_style` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
 *
 * Returns: %TRUE on success, or %FALSE with `error` set
 */
gboolean maplibre_native_ffi_registry_builder_enable_experimental_style(
  MaplibreNativeFfiRegistryBuilder* self, GError** error
);

/**
 * maplibre_native_ffi_registry_builder_load_plugin:
 *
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
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` if `plugin` is null or
 *   malformed, or if the plugin's registration descriptors are invalid.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` if `builder` has already been
 *   built, or another plugin's entry function is still running on it.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED` if `plugin->kind` is not supported
 *   on this platform.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NOT_FOUND` if the shared library or entry symbol
 *   cannot be found.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_ALREADY_EXISTS` if a plugin registration
 *   collides with an existing type in `builder`.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NATIVE_ERROR` if loading, instantiating, or
 *   initializing the plugin fails.
 *
 * Returns: %TRUE on success, or %FALSE with `error` set
 */
gboolean maplibre_native_ffi_registry_builder_load_plugin(
  MaplibreNativeFfiRegistryBuilder* self,
  const MaplibreNativeFfiPluginModule* plugin, GError** error
);

/**
 * maplibre_native_ffi_registry_builder_register_source_type:
 *
 * Registers an asynchronous plugin source type on `builder`.
 *
 * Validation and duplicate-name checks run before any process-lifetime state is
 * allocated.
 *
 * See `mln_registry_builder_register_source_type` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` if `options` or `handler` is
 *   invalid.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` if `builder` has already been
 *   built, or a plugin's entry function is still running on it.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_ALREADY_EXISTS` if a source type with the same
 *   name is already registered on `builder`.
 *
 * Returns: %TRUE on success, or %FALSE with `error` set
 */
gboolean maplibre_native_ffi_registry_builder_register_source_type(
  MaplibreNativeFfiRegistryBuilder* self,
  MaplibreNativeFfiPluginSourceTypeOptions* options,
  const MaplibreNativeFfiPluginSourceHandler* handler, GError** error
);

/**
 * MaplibreNativeFfiResourceRequest:
 *
 * A resource load that a resource provider answers.
 *
 * Disposing of a request without an answer fails it with
 * `MAPLIBRE_NATIVE_FFI_RESOURCE_ERROR_REASON_OTHER`.
 *
 * See `mln_resource_request` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
#define MAPLIBRE_NATIVE_FFI_TYPE_RESOURCE_REQUEST \
  (maplibre_native_ffi_resource_request_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiResourceRequest, maplibre_native_ffi_resource_request,
  MAPLIBRE_NATIVE_FFI, RESOURCE_REQUEST, GObject
)

/**
 * maplibre_native_ffi_resource_request_get_id:
 *
 * The handle's ID, which runtime events name as their source.
 *
 * Returns: the ID
 */
guint64 maplibre_native_ffi_resource_request_get_id(
  MaplibreNativeFfiResourceRequest* self
);

/**
 * maplibre_native_ffi_resource_request_dispose:
 *
 * Retires a handle of any kind.
 *
 * For orderly teardown of a map or runtime, use its release function and wait
 * for its completion. Use disposal from destructors and finalizers and for
 * handles that have no release function.
 *
 * Disposal accepts a handle in any state. It can wait for work already in
 * flight, such as a map's render call on another thread or a GPU device saving
 * its pipeline cache. A runtime finishes its teardown in the background once
 * its maps are released. A map detaches or abandons any attached target, which
 * ends the frames you hold from it, and finishes in the background. Disposing
 * of `NULL`, or of a handle that was released or disposed of already, does
 * nothing.
 *
 * The object calls this when it is disposed, unless its handle was released.
 * Later calls do nothing.
 *
 * See `mln_handle_dispose` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `handle` isn't one that
 *   the library created.
 */
void maplibre_native_ffi_resource_request_dispose(
  MaplibreNativeFfiResourceRequest* self
);

/**
 * maplibre_native_ffi_resource_request_complete:
 *
 * Answers a resource request.
 *
 * See `mln_resource_request_complete` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` when the library cancelled the
 *   request.
 *
 * Returns: %TRUE on success, or %FALSE with `error` set
 */
gboolean maplibre_native_ffi_resource_request_complete(
  MaplibreNativeFfiResourceRequest* self,
  MaplibreNativeFfiResourceResponse* response, GError** error
);

/**
 * maplibre_native_ffi_resource_request_is_cancelled:
 *
 * Reads whether the library cancelled a resource request.
 *
 * See `mln_resource_request_is_cancelled` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_resource_request_is_cancelled(
  MaplibreNativeFfiResourceRequest* self, GError** error
);

/**
 * maplibre_native_ffi_resource_request_set_cancel_callback:
 *
 * Calls a callback when the library cancels a resource request.
 *
 * The callback never runs after the request is answered. A request takes one
 * cancel callback. When the library has already cancelled the request, the call
 * reports that instead and the callback never runs.
 *
 * See `mln_resource_request_set_cancel_callback` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_resource_request_set_cancel_callback(
  MaplibreNativeFfiResourceRequest* self,
  const MaplibreNativeFfiResourceRequestCancelHandler* handler, GError** error
);

/**
 * MaplibreNativeFfiResourceTransformRequest:
 *
 * A network request that a resource transform answers with its changes.
 *
 * Disposing of a request without an answer fails it with
 * `MAPLIBRE_NATIVE_FFI_RESOURCE_ERROR_REASON_OTHER`.
 *
 * See `mln_resource_transform_request` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
#define MAPLIBRE_NATIVE_FFI_TYPE_RESOURCE_TRANSFORM_REQUEST \
  (maplibre_native_ffi_resource_transform_request_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiResourceTransformRequest,
  maplibre_native_ffi_resource_transform_request, MAPLIBRE_NATIVE_FFI,
  RESOURCE_TRANSFORM_REQUEST, GObject
)

/**
 * maplibre_native_ffi_resource_transform_request_get_id:
 *
 * The handle's ID, which runtime events name as their source.
 *
 * Returns: the ID
 */
guint64 maplibre_native_ffi_resource_transform_request_get_id(
  MaplibreNativeFfiResourceTransformRequest* self
);

/**
 * maplibre_native_ffi_resource_transform_request_dispose:
 *
 * Retires a handle of any kind.
 *
 * For orderly teardown of a map or runtime, use its release function and wait
 * for its completion. Use disposal from destructors and finalizers and for
 * handles that have no release function.
 *
 * Disposal accepts a handle in any state. It can wait for work already in
 * flight, such as a map's render call on another thread or a GPU device saving
 * its pipeline cache. A runtime finishes its teardown in the background once
 * its maps are released. A map detaches or abandons any attached target, which
 * ends the frames you hold from it, and finishes in the background. Disposing
 * of `NULL`, or of a handle that was released or disposed of already, does
 * nothing.
 *
 * The object calls this when it is disposed, unless its handle was released.
 * Later calls do nothing.
 *
 * See `mln_handle_dispose` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `handle` isn't one that
 *   the library created.
 */
void maplibre_native_ffi_resource_transform_request_dispose(
  MaplibreNativeFfiResourceTransformRequest* self
);

/**
 * maplibre_native_ffi_resource_transform_request_complete:
 * @response: (nullable): the value, or %NULL
 *
 * Answers a resource transform request with the changes to make to it.
 *
 * A null `response` sends the request as it is.
 *
 * See `mln_resource_transform_request_complete` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 *
 * Returns: %TRUE on success, or %FALSE with `error` set
 */
gboolean maplibre_native_ffi_resource_transform_request_complete(
  MaplibreNativeFfiResourceTransformRequest* self,
  MaplibreNativeFfiResourceTransformResponse* response, GError** error
);

/**
 * maplibre_native_ffi_resource_transform_request_fail:
 *
 * Fails a resource transform request without sending it.
 *
 * The library retries a request that failed for a reason it retries, such as
 * `MAPLIBRE_NATIVE_FFI_RESOURCE_ERROR_REASON_CONNECTION`, and the retry calls
 * the transform again.
 *
 * See `mln_resource_transform_request_fail` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 *
 * Returns: %TRUE on success, or %FALSE with `error` set
 */
gboolean maplibre_native_ffi_resource_transform_request_fail(
  MaplibreNativeFfiResourceTransformRequest* self,
  MaplibreNativeFfiResourceTransformError* error_value, GError** error
);

/**
 * MaplibreNativeFfiRuntime:
 *
 * A runtime owns maps and the network and cache settings that they share.
 *
 * See `mln_runtime` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
#define MAPLIBRE_NATIVE_FFI_TYPE_RUNTIME \
  (maplibre_native_ffi_runtime_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiRuntime, maplibre_native_ffi_runtime, MAPLIBRE_NATIVE_FFI,
  RUNTIME, GObject
)

/**
 * maplibre_native_ffi_runtime_get_id:
 *
 * The handle's ID, which runtime events name as their source.
 *
 * Returns: the ID
 */
guint64 maplibre_native_ffi_runtime_get_id(MaplibreNativeFfiRuntime* self);

/**
 * maplibre_native_ffi_runtime_dispose:
 *
 * Retires a handle of any kind.
 *
 * For orderly teardown of a map or runtime, use its release function and wait
 * for its completion. Use disposal from destructors and finalizers and for
 * handles that have no release function.
 *
 * Disposal accepts a handle in any state. It can wait for work already in
 * flight, such as a map's render call on another thread or a GPU device saving
 * its pipeline cache. A runtime finishes its teardown in the background once
 * its maps are released. A map detaches or abandons any attached target, which
 * ends the frames you hold from it, and finishes in the background. Disposing
 * of `NULL`, or of a handle that was released or disposed of already, does
 * nothing.
 *
 * The object calls this when it is disposed, unless its handle was released.
 * Later calls do nothing.
 *
 * See `mln_handle_dispose` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `handle` isn't one that
 *   the library created.
 */
void maplibre_native_ffi_runtime_dispose(MaplibreNativeFfiRuntime* self);

/**
 * maplibre_native_ffi_runtime_create: (constructor)
 * @options: (nullable): the value, or %NULL
 *
 * Creates a runtime.
 *
 * A runtime holds maps and the resource loading, cache, and offline regions
 * that they share.
 *
 * In a browser, the library runs on the thread that loaded its module and never
 * blocks it: commands, render sessions, completions, wakes and callbacks all
 * run on that thread, in tasks of the library's own after the call that started
 * them returns. Wait for a completion with a callback, or yield to the event
 * loop; a blocking wait can't end. Load the module on a dedicated Web Worker,
 * so that the map's work doesn't delay the page. On the page's thread it works
 * too, but every frame and style parse runs there.
 *
 * See `mln_runtime_create` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when the cache database file
 *   that `options` names can't be opened or created, or when
 *   `options->user_agent` isn't a valid HTTP `User-Agent` header value.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED` in a browser for a cache path: the
 *   browser caches the runtime's requests.
 *
 * Returns: (transfer full): the object
 */
MaplibreNativeFfiRuntime* maplibre_native_ffi_runtime_create(
  MaplibreNativeFfiRuntimeOptions* options, GError** error
);

/**
 * maplibre_native_ffi_runtime_create_map:
 *
 * Creates a map on `runtime`.
 *
 * Asynchronous calls on the map before the completion runs wait for it, and
 * complete with `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE` when creation fails.
 *
 * The object is ready once `maplibre_native_ffi_map_ready_async` finishes,
 * which fails with the errors that the completion reports.
 *
 * See `mln_runtime_create_map` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when the `fallback_font_faces`
 *   of `options` isn't an array of font files.
 *
 * Returns: (transfer full): the new object, or %NULL with `error` set
 */
MaplibreNativeFfiMap* maplibre_native_ffi_runtime_create_map(
  MaplibreNativeFfiRuntime* self, MaplibreNativeFfiMapCreateOptions* options,
  GError** error
);

/**
 * maplibre_native_ffi_runtime_create_offline_region_async:
 * @metadata: the bytes
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Creates an offline region in the runtime's cache file.
 *
 * `metadata` holds any bytes to store with the region, such as its name. The
 * region doesn't download until
 * `maplibre_native_ffi_runtime_update_offline_region_async()` makes its
 * download active.
 *
 * See `mln_runtime_create_offline_region` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED` in a browser, where the runtime has
 *   no cache file.
 */
void maplibre_native_ffi_runtime_create_offline_region_async(
  MaplibreNativeFfiRuntime* self,
  MaplibreNativeFfiOfflineRegionDefinition* definition, GBytes* metadata,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_runtime_create_offline_region_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_runtime_create_offline_region_async` started.
 *
 * Returns: (transfer full): the value
 */
MaplibreNativeFfiOfflineRegionInfo*
maplibre_native_ffi_runtime_create_offline_region_finish(
  MaplibreNativeFfiRuntime* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_runtime_delete_offline_region_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Deletes the offline region `region_id` from the runtime's cache file.
 *
 * See `mln_runtime_delete_offline_region` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED` in a browser, where the runtime has
 *   no cache file.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NOT_FOUND` when the cache file has no region
 *   `region_id`.
 */
void maplibre_native_ffi_runtime_delete_offline_region_async(
  MaplibreNativeFfiRuntime* self, gint64 region_id,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_runtime_delete_offline_region_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_runtime_delete_offline_region_async` started.
 *
 * Returns: %TRUE when the call finished, or %FALSE with `error` set
 */
gboolean maplibre_native_ffi_runtime_delete_offline_region_finish(
  MaplibreNativeFfiRuntime* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_runtime_get_offline_region_expiry_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Reads how long the resources of the offline region `region_id` stay usable.
 *
 * See `mln_runtime_get_offline_region_expiry` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED` in a browser, where the runtime has
 *   no cache file.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NOT_FOUND` when the cache file has no region
 *   `region_id`.
 */
void maplibre_native_ffi_runtime_get_offline_region_expiry_async(
  MaplibreNativeFfiRuntime* self, gint64 region_id,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_runtime_get_offline_region_expiry_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_runtime_get_offline_region_expiry_async` started.
 *
 * Returns: (transfer full): the value
 */
MaplibreNativeFfiOfflineRegionExpiry*
maplibre_native_ffi_runtime_get_offline_region_expiry_finish(
  MaplibreNativeFfiRuntime* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_runtime_get_offline_region_status_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Reads the download progress of the offline region `region_id`.
 *
 * While the download is active, the counts cover what it has visited. Once it's
 * inactive, they cover every resource the region holds, including those that
 * only earlier versions of its style listed, so the completed counts can exceed
 * the required counts.
 *
 * See `mln_runtime_get_offline_region_status` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED` in a browser, where the runtime has
 *   no cache file.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NOT_FOUND` when the cache file has no region
 *   `region_id`.
 */
void maplibre_native_ffi_runtime_get_offline_region_status_async(
  MaplibreNativeFfiRuntime* self, gint64 region_id,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_runtime_get_offline_region_status_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_runtime_get_offline_region_status_async` started.
 *
 * Returns: (transfer full): the value
 */
MaplibreNativeFfiOfflineRegionStatus*
maplibre_native_ffi_runtime_get_offline_region_status_finish(
  MaplibreNativeFfiRuntime* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_runtime_invalidate_offline_region_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Makes each resource of the offline region `region_id` stale, so maps check it
 * with the server when they next use it.
 *
 * The region keeps its resources, and maps show them while they check them,
 * except those that the server requires checking first. Starting the region's
 * download again checks every resource with the server. If the style or a
 * TileJSON document is then missing or invalid, the download reports an offline
 * region response error and goes on from the stored copy. Resources that the
 * current style no longer lists stay in the region until it's deleted.
 *
 * See `mln_runtime_invalidate_offline_region` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED` in a browser, where the runtime has
 *   no cache file.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NOT_FOUND` when the cache file has no region
 *   `region_id`.
 */
void maplibre_native_ffi_runtime_invalidate_offline_region_async(
  MaplibreNativeFfiRuntime* self, gint64 region_id,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_runtime_invalidate_offline_region_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_runtime_invalidate_offline_region_async` started.
 *
 * Returns: %TRUE when the call finished, or %FALSE with `error` set
 */
gboolean maplibre_native_ffi_runtime_invalidate_offline_region_finish(
  MaplibreNativeFfiRuntime* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_runtime_list_offline_regions_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Lists the offline regions in the runtime's cache file.
 *
 * See `mln_runtime_list_offline_regions` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED` in a browser, where the runtime has
 *   no cache file.
 */
void maplibre_native_ffi_runtime_list_offline_regions_async(
  MaplibreNativeFfiRuntime* self, GAsyncReadyCallback callback,
  gpointer user_data
);

/**
 * maplibre_native_ffi_runtime_list_offline_regions_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_runtime_list_offline_regions_async` started.
 *
 * Returns: (transfer container) (element-type MaplibreNativeFfiOfflineRegionInfo): the items
 */
GPtrArray* maplibre_native_ffi_runtime_list_offline_regions_finish(
  MaplibreNativeFfiRuntime* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_runtime_merge_offline_regions_async:
 * @side_database_path: the UTF-8 text
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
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
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `side_database_path`
 *   isn't a readable database file.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED` in a browser, where the runtime has
 *   no cache file.
 */
void maplibre_native_ffi_runtime_merge_offline_regions_async(
  MaplibreNativeFfiRuntime* self, const char* side_database_path,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_runtime_merge_offline_regions_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_runtime_merge_offline_regions_async` started.
 *
 * Returns: (transfer container) (element-type MaplibreNativeFfiOfflineRegionInfo): the items
 */
GPtrArray* maplibre_native_ffi_runtime_merge_offline_regions_finish(
  MaplibreNativeFfiRuntime* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_runtime_release_async:
 * @callback: (scope async) (nullable): the callback to call when the release finishes
 * @user_data: the data to pass to `callback`
 *
 * Releases a runtime.
 *
 * Release the runtime's maps first.
 *
 * See `mln_runtime_release` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
void maplibre_native_ffi_runtime_release_async(
  MaplibreNativeFfiRuntime* self, GAsyncReadyCallback callback,
  gpointer user_data
);

/**
 * maplibre_native_ffi_runtime_release_finish:
 * @result: the result that the callback received
 *
 * Finishes a release that `maplibre_native_ffi_runtime_release_async` started.
 *
 * Returns: %TRUE when the handle retired, or %FALSE with `error` set
 */
gboolean maplibre_native_ffi_runtime_release_finish(
  MaplibreNativeFfiRuntime* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_runtime_run_cache_database_operation_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Runs a maintenance action on the runtime's cache database.
 *
 * See `mln_runtime_run_cache_database_operation` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED` in a browser, where the runtime has
 *   no cache database.
 */
void maplibre_native_ffi_runtime_run_cache_database_operation_async(
  MaplibreNativeFfiRuntime* self,
  MaplibreNativeFfiCacheDatabaseOperation operation,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_runtime_run_cache_database_operation_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_runtime_run_cache_database_operation_async` started.
 *
 * Returns: %TRUE when the call finished, or %FALSE with `error` set
 */
gboolean maplibre_native_ffi_runtime_run_cache_database_operation_finish(
  MaplibreNativeFfiRuntime* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_runtime_set_event_handler_async:
 * @handler: (nullable): the value, or %NULL
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Sends the events of the runtime and its maps to a callback.
 *
 * The callback replaces the one set before. A null `handler` stops sending
 * events to a callback.
 *
 * See `mln_runtime_set_event_handler` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_runtime_set_event_handler_async(
  MaplibreNativeFfiRuntime* self,
  const MaplibreNativeFfiRuntimeEventHandler* handler,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_runtime_set_event_handler_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_runtime_set_event_handler_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_runtime_set_event_handler_finish(
  MaplibreNativeFfiRuntime* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_runtime_set_maximum_ambient_cache_size_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Limits the size of the runtime's ambient cache.
 *
 * `size` is in bytes. Offline regions don't count toward it. It defaults to 50
 * MB, or to 0 in the browser when the runtime has no cache file.
 *
 * See `mln_runtime_set_maximum_ambient_cache_size` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED` in a browser, where the runtime has
 *   no ambient cache.
 */
void maplibre_native_ffi_runtime_set_maximum_ambient_cache_size_async(
  MaplibreNativeFfiRuntime* self, guint64 size, GAsyncReadyCallback callback,
  gpointer user_data
);

/**
 * maplibre_native_ffi_runtime_set_maximum_ambient_cache_size_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_runtime_set_maximum_ambient_cache_size_async` started.
 *
 * Returns: %TRUE when the call finished, or %FALSE with `error` set
 */
gboolean maplibre_native_ffi_runtime_set_maximum_ambient_cache_size_finish(
  MaplibreNativeFfiRuntime* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_runtime_set_resource_provider_async:
 * @provider: (nullable): the value, or %NULL
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Serves the runtime's network requests through a callback.
 *
 * The provider receives the network requests that its routes match, and the
 * library loads the rest as usual. A provider can serve URL schemes that the
 * library can't load itself. The provider replaces the one set before. A null
 * `provider` removes the provider, so the library loads every request itself.
 *
 * See `mln_runtime_set_resource_provider` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_runtime_set_resource_provider_async(
  MaplibreNativeFfiRuntime* self,
  const MaplibreNativeFfiResourceProvider* provider,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_runtime_set_resource_provider_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_runtime_set_resource_provider_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_runtime_set_resource_provider_finish(
  MaplibreNativeFfiRuntime* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_runtime_set_resource_transform_async:
 * @transform: (nullable): the value, or %NULL
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Changes the runtime's network requests before the library sends them.
 *
 * The transform can rewrite a request's URL, add HTTP headers to it, or fail
 * it. It replaces the one set before, whose unanswered requests still wait for
 * their answers. A null `transform` stops changing the runtime's network
 * requests.
 *
 * See `mln_runtime_set_resource_transform` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 *
 * Without `callback`, nothing reports whether the call succeeds.
 */
void maplibre_native_ffi_runtime_set_resource_transform_async(
  MaplibreNativeFfiRuntime* self,
  const MaplibreNativeFfiResourceTransform* transform,
  GAsyncReadyCallback callback, gpointer user_data
);

/**
 * maplibre_native_ffi_runtime_set_resource_transform_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_runtime_set_resource_transform_async` started.
 *
 * Returns: (transfer full): the command's completion, or %NULL with `error` set
 */
MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_runtime_set_resource_transform_finish(
  MaplibreNativeFfiRuntime* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_runtime_update_offline_region_async:
 * @callback: (scope async) (nullable): the callback to call when the call finishes
 * @user_data: the data to pass to `callback`
 *
 * Changes the offline region `region_id`, and reads it back.
 *
 * Settings that `update` doesn't set keep their current values.
 *
 * See `mln_runtime_update_offline_region` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED` in a browser, where the runtime has
 *   no cache file.
 * - `MAPLIBRE_NATIVE_FFI_ERROR_NOT_FOUND`, changing nothing, when the cache
 *   file has no region `region_id`.
 */
void maplibre_native_ffi_runtime_update_offline_region_async(
  MaplibreNativeFfiRuntime* self, gint64 region_id,
  MaplibreNativeFfiOfflineRegionUpdate* update, GAsyncReadyCallback callback,
  gpointer user_data
);

/**
 * maplibre_native_ffi_runtime_update_offline_region_finish:
 * @result: the result that the callback received
 *
 * Finishes a call that `maplibre_native_ffi_runtime_update_offline_region_async` started.
 *
 * Returns: (transfer full): the value
 */
MaplibreNativeFfiOfflineRegionInfo*
maplibre_native_ffi_runtime_update_offline_region_finish(
  MaplibreNativeFfiRuntime* self, GAsyncResult* result, GError** error
);

/**
 * maplibre_native_ffi_runtime_is_event_source:
 * @event: the event
 *
 * Whether a runtime event comes from this handle. A handle's ID needs all of
 * its 64 bits, so compare with this, rather than with
 * `maplibre_native_ffi_runtime_get_id`, where numbers are doubles, as in
 * JavaScript.
 *
 * Returns: whether the event's source is this handle
 */
gboolean maplibre_native_ffi_runtime_is_event_source(
  MaplibreNativeFfiRuntime* self, const MaplibreNativeFfiRuntimeEvent* event
);

/**
 * MaplibreNativeFfiStyleExpression:
 *
 * A parsed style expression.
 *
 * See `mln_style_expression` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
#define MAPLIBRE_NATIVE_FFI_TYPE_STYLE_EXPRESSION \
  (maplibre_native_ffi_style_expression_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiStyleExpression, maplibre_native_ffi_style_expression,
  MAPLIBRE_NATIVE_FFI, STYLE_EXPRESSION, GObject
)

/**
 * maplibre_native_ffi_style_expression_get_id:
 *
 * The handle's ID, which runtime events name as their source.
 *
 * Returns: the ID
 */
guint64 maplibre_native_ffi_style_expression_get_id(
  MaplibreNativeFfiStyleExpression* self
);

/**
 * maplibre_native_ffi_style_expression_dispose:
 *
 * Retires a handle of any kind.
 *
 * For orderly teardown of a map or runtime, use its release function and wait
 * for its completion. Use disposal from destructors and finalizers and for
 * handles that have no release function.
 *
 * Disposal accepts a handle in any state. It can wait for work already in
 * flight, such as a map's render call on another thread or a GPU device saving
 * its pipeline cache. A runtime finishes its teardown in the background once
 * its maps are released. A map detaches or abandons any attached target, which
 * ends the frames you hold from it, and finishes in the background. Disposing
 * of `NULL`, or of a handle that was released or disposed of already, does
 * nothing.
 *
 * The object calls this when it is disposed, unless its handle was released.
 * Later calls do nothing.
 *
 * See `mln_handle_dispose` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `handle` isn't one that
 *   the library created.
 */
void maplibre_native_ffi_style_expression_dispose(
  MaplibreNativeFfiStyleExpression* self
);

/**
 * maplibre_native_ffi_style_expression_create: (constructor)
 * @expression: the UTF-8 text
 * @options: (nullable): the value, or %NULL
 *
 * Parses a style
 * \[expression\](https://maplibre.org/maplibre-style-spec/expressions/) to
 * evaluate without a map.
 *
 * See `mln_style_expression_create` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `expression` isn't a
 *   valid expression, or its result can't have the expected type.
 *
 * Returns: (transfer full): the object
 */
MaplibreNativeFfiStyleExpression* maplibre_native_ffi_style_expression_create(
  const char* expression, MaplibreNativeFfiStyleExpressionOptions* options,
  GError** error
);

/**
 * maplibre_native_ffi_style_expression_evaluate:
 * @inputs: (nullable): the value, or %NULL
 *
 * Evaluates a style expression and writes its result as JSON.
 *
 * A number in the result that isn't finite becomes null. An sRGB color is
 * `["rgba", r, g, b, a]`, with red, green, and blue from 0 to 255 and alpha
 * from 0 to 1, and a wide-gamut color is `["to-color", "color(display-p3 …)"]`,
 * each exact only to single precision. Formatted text is a `["format", …]`
 * expression, an image is `{"name": …, "available": …}`, padding is `[top,
 * right, bottom, left]`, and a variable anchor offset is `[anchor, [x, y], …]`.
 *
 * See `mln_style_expression_evaluate` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when the expression fails to
 *   evaluate, such as when it reads an input that `inputs` doesn't set.
 *
 * Returns: (transfer full): the text
 */
char* maplibre_native_ffi_style_expression_evaluate(
  MaplibreNativeFfiStyleExpression* self,
  MaplibreNativeFfiStyleExpressionInputs* inputs, GError** error
);

/**
 * maplibre_native_ffi_style_expression_get_info:
 *
 * Reads what a style expression's result depends on.
 *
 * See `mln_style_expression_get_info` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
 *
 * Returns: (transfer full): the value
 */
MaplibreNativeFfiStyleExpressionInfo*
maplibre_native_ffi_style_expression_get_info(
  MaplibreNativeFfiStyleExpression* self, GError** error
);

/**
 * MaplibreNativeFfiTileRequest:
 *
 * A tile fetch request that a plugin source answers.
 *
 * Disposing of a request without an answer fails the tile load.
 *
 * See `mln_tile_request` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
#define MAPLIBRE_NATIVE_FFI_TYPE_TILE_REQUEST \
  (maplibre_native_ffi_tile_request_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiTileRequest, maplibre_native_ffi_tile_request,
  MAPLIBRE_NATIVE_FFI, TILE_REQUEST, GObject
)

/**
 * maplibre_native_ffi_tile_request_get_id:
 *
 * The handle's ID, which runtime events name as their source.
 *
 * Returns: the ID
 */
guint64 maplibre_native_ffi_tile_request_get_id(
  MaplibreNativeFfiTileRequest* self
);

/**
 * maplibre_native_ffi_tile_request_dispose:
 *
 * Retires a handle of any kind.
 *
 * For orderly teardown of a map or runtime, use its release function and wait
 * for its completion. Use disposal from destructors and finalizers and for
 * handles that have no release function.
 *
 * Disposal accepts a handle in any state. It can wait for work already in
 * flight, such as a map's render call on another thread or a GPU device saving
 * its pipeline cache. A runtime finishes its teardown in the background once
 * its maps are released. A map detaches or abandons any attached target, which
 * ends the frames you hold from it, and finishes in the background. Disposing
 * of `NULL`, or of a handle that was released or disposed of already, does
 * nothing.
 *
 * The object calls this when it is disposed, unless its handle was released.
 * Later calls do nothing.
 *
 * See `mln_handle_dispose` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `handle` isn't one that
 *   the library created.
 */
void maplibre_native_ffi_tile_request_dispose(
  MaplibreNativeFfiTileRequest* self
);

/**
 * maplibre_native_ffi_tile_request_deliver:
 *
 * Answers a plugin source tile request from any thread.
 *
 * See `mln_tile_request_deliver` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when `response` is null or
 *   malformed, when its payload kind does not match the source's `kind` (for
 *   example, GeoJSON/MVT/MLT for a raster source or encoded image bytes for a
 *   geometry source), when GeoJSON fails to parse, or when encoded image bytes
 *   are empty.
 *
 * Returns: %TRUE on success, or %FALSE with `error` set
 */
gboolean maplibre_native_ffi_tile_request_deliver(
  MaplibreNativeFfiTileRequest* self,
  const MaplibreNativeFfiPluginTileResponse* response, GError** error
);

/**
 * maplibre_native_ffi_c_version:
 *
 * Returns the API epoch of the library.
 *
 * Headers and a library with different epochs aren't compatible.
 *
 * See `mln_c_version` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 *
 * Returns: the result
 */
guint32 maplibre_native_ffi_c_version(void);

/**
 * maplibre_native_ffi_gesture_resolve_options:
 * @options: (nullable): the value, or %NULL
 *
 * Reports every setting of a recognizer created with `options`, without a map:
 * the settings that `options` sets, and the defaults for the rest. `options`
 * may be null for every default.
 *
 * See `mln_gesture_resolve_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 *
 * It fails with these errors:
 *
 * - `MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT` when an option is out of
 *   range.
 *
 * Returns: (transfer full): the value
 */
MaplibreNativeFfiGestureSettings* maplibre_native_ffi_gesture_resolve_options(
  MaplibreNativeFfiGestureOptions* options, GError** error
);

/**
 * maplibre_native_ffi_get_library_capabilities:
 *
 * Reads what this build of the library renders with.
 *
 * See `mln_library_get_capabilities` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 *
 * Returns: (transfer full): the value
 */
MaplibreNativeFfiLibraryCapabilities*
maplibre_native_ffi_get_library_capabilities(GError** error);

/**
 * maplibre_native_ffi_set_log_async_severity_mask:
 *
 * Selects the severities that the library logs on a background thread.
 *
 * The library logs other severities on the thread that logged them. `mask`
 * applies to every runtime in the process.
 *
 * See `mln_log_set_async_severity_mask` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html).
 *
 * Returns: %TRUE on success, or %FALSE with `error` set
 */
gboolean maplibre_native_ffi_set_log_async_severity_mask(
  MaplibreNativeFfiLogSeverityFlag mask, GError** error
);

/**
 * maplibre_native_ffi_set_log_callback:
 * @handler: (nullable): the value, or %NULL
 *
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
 * Runs on the thread-default main context of the thread that started the call.
 *
 * See `mln_log_set_callback` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html).
 *
 * Returns: %TRUE on success, or %FALSE with `error` set
 */
gboolean maplibre_native_ffi_set_log_callback(
  MaplibreNativeFfiLogHandler* handler, GError** error
);

/**
 * maplibre_native_ffi_get_network_state:
 *
 * Reads whether the library may use the network, and how it decides.
 *
 * See `mln_network_get_state` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 *
 * Returns: (transfer full): the value
 */
MaplibreNativeFfiNetworkState* maplibre_native_ffi_get_network_state(
  GError** error
);

/**
 * maplibre_native_ffi_set_network_mode:
 *
 * Sets how the library decides whether it may use the network.
 *
 * The mode starts as `MAPLIBRE_NATIVE_FFI_NETWORK_MODE_AUTOMATIC` and applies
 * to every runtime in the process. While the effective status is
 * `MAPLIBRE_NATIVE_FFI_NETWORK_STATUS_OFFLINE`, the library starts no network
 * requests. Waiting requests retry when the status returns to
 * `MAPLIBRE_NATIVE_FFI_NETWORK_STATUS_ONLINE` or the active network path
 * changes.
 *
 * See `mln_network_set_mode` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 *
 * Returns: %TRUE on success, or %FALSE with `error` set
 */
gboolean maplibre_native_ffi_set_network_mode(
  MaplibreNativeFfiNetworkMode mode, GError** error
);

G_END_DECLS

#endif
