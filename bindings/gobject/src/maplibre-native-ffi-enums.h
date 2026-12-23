// Generated from the C headers by tools/bindgen. Do not edit.
#ifndef MAPLIBRE_NATIVE_FFI_ENUMS_H
#define MAPLIBRE_NATIVE_FFI_ENUMS_H

#include <glib-object.h>

G_BEGIN_DECLS

/**
 * MAPLIBRE_NATIVE_FFI_ERROR:
 *
 * The error domain of the library's failures. Each code is a failing status,
 * which `MaplibreNativeFfiError` names, and a code that it doesn't name is a
 * status that a later version of the native library added.
 */
#define MAPLIBRE_NATIVE_FFI_ERROR (maplibre_native_ffi_error_quark())
GQuark maplibre_native_ffi_error_quark(void);

/**
 * MaplibreNativeFfiError:
 * @MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT: An argument is invalid, such as
 *   malformed JSON or a value out of range.
 * @MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE: The call doesn't fit the current
 *   state, such as removing a source that a layer still uses.
 * @MAPLIBRE_NATIVE_FFI_ERROR_WRONG_THREAD: The call came from a thread that
 *   can't make it.
 * @MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED: The platform, the build, or the
 *   render target lacks the feature.
 * @MAPLIBRE_NATIVE_FFI_ERROR_NATIVE_ERROR: The library or the platform hit an
 *   error, such as a failed graphics driver call.
 * @MAPLIBRE_NATIVE_FFI_ERROR_CANCELLED: The work stopped before it finished,
 *   such as when its handle was released.
 * @MAPLIBRE_NATIVE_FFI_ERROR_BUSY: Another call is still using the same object.
 * @MAPLIBRE_NATIVE_FFI_ERROR_TARGET_LOST: The render target can't be drawn to
 *   anymore.
 * @MAPLIBRE_NATIVE_FFI_ERROR_NOT_FOUND: Nothing has the given ID.
 * @MAPLIBRE_NATIVE_FFI_ERROR_ALREADY_EXISTS: Something already has the given
 *   ID.
 *
 * The result of a call or of asynchronous work.
 *
 * See `mln_status` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT = -1,
  MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE = -2,
  MAPLIBRE_NATIVE_FFI_ERROR_WRONG_THREAD = -3,
  MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED = -4,
  MAPLIBRE_NATIVE_FFI_ERROR_NATIVE_ERROR = -5,
  MAPLIBRE_NATIVE_FFI_ERROR_CANCELLED = -6,
  MAPLIBRE_NATIVE_FFI_ERROR_BUSY = -7,
  MAPLIBRE_NATIVE_FFI_ERROR_TARGET_LOST = -8,
  MAPLIBRE_NATIVE_FFI_ERROR_NOT_FOUND = -10,
  MAPLIBRE_NATIVE_FFI_ERROR_ALREADY_EXISTS = -11,
} MaplibreNativeFfiError;

GType maplibre_native_ffi_error_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_ERROR (maplibre_native_ffi_error_get_type())

/**
 * MaplibreNativeFfiAcquiredFrameTextureKind:
 * @MAPLIBRE_NATIVE_FFI_ACQUIRED_FRAME_TEXTURE_KIND_METAL:
 * @MAPLIBRE_NATIVE_FFI_ACQUIRED_FRAME_TEXTURE_KIND_VULKAN:
 * @MAPLIBRE_NATIVE_FFI_ACQUIRED_FRAME_TEXTURE_KIND_OPEN_GL:
 * @MAPLIBRE_NATIVE_FFI_ACQUIRED_FRAME_TEXTURE_KIND_WEB_GL:
 * @MAPLIBRE_NATIVE_FFI_ACQUIRED_FRAME_TEXTURE_KIND_D3D12:
 * @MAPLIBRE_NATIVE_FFI_ACQUIRED_FRAME_TEXTURE_KIND_IO_SURFACE: An exported
 *   ring's IOSurface: `MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_IO_SURFACE`.
 * @MAPLIBRE_NATIVE_FFI_ACQUIRED_FRAME_TEXTURE_KIND_DMA_BUF: An exported ring's
 *   dmabuf: `MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_DMA_BUF`.
 * @MAPLIBRE_NATIVE_FFI_ACQUIRED_FRAME_TEXTURE_KIND_ANDROID_HARDWARE_BUFFER: An
 *   exported ring's Android hardware buffer:
 *   `MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_ANDROID_HARDWARE_BUFFER`.
 * @MAPLIBRE_NATIVE_FFI_ACQUIRED_FRAME_TEXTURE_KIND_DXGI_SHARED_TEXTURE: An
 *   exported ring's DXGI shared texture:
 *   `MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_DXGI_SHARED_HANDLE`.
 * @MAPLIBRE_NATIVE_FFI_ACQUIRED_FRAME_TEXTURE_KIND_OPAQUE_FD: An exported
 *   ring's memory, as an opaque file descriptor:
 *   `MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_OPAQUE_FD`.
 *
 * A kind of texture that an acquired frame can have, which says what
 * `maplibre_native_ffi_acquired_frame_get_texture()` gets.
 *
 * A borrowed ring's frame has the texture of its device's backend. An exported
 * ring's frame has the shared texture that
 * `MaplibreNativeFfiRenderCapabilities.export_kind` names, and on some devices
 * also the texture of the device's backend, as each kind's struct says.
 *
 * See `mln_acquired_frame_texture_kind` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_ACQUIRED_FRAME_TEXTURE_KIND_METAL = 1,
  MAPLIBRE_NATIVE_FFI_ACQUIRED_FRAME_TEXTURE_KIND_VULKAN = 2,
  MAPLIBRE_NATIVE_FFI_ACQUIRED_FRAME_TEXTURE_KIND_OPEN_GL = 3,
  MAPLIBRE_NATIVE_FFI_ACQUIRED_FRAME_TEXTURE_KIND_WEB_GL = 4,
  MAPLIBRE_NATIVE_FFI_ACQUIRED_FRAME_TEXTURE_KIND_D3D12 = 5,
  MAPLIBRE_NATIVE_FFI_ACQUIRED_FRAME_TEXTURE_KIND_IO_SURFACE = 6,
  MAPLIBRE_NATIVE_FFI_ACQUIRED_FRAME_TEXTURE_KIND_DMA_BUF = 7,
  MAPLIBRE_NATIVE_FFI_ACQUIRED_FRAME_TEXTURE_KIND_ANDROID_HARDWARE_BUFFER = 8,
  MAPLIBRE_NATIVE_FFI_ACQUIRED_FRAME_TEXTURE_KIND_DXGI_SHARED_TEXTURE = 9,
  MAPLIBRE_NATIVE_FFI_ACQUIRED_FRAME_TEXTURE_KIND_OPAQUE_FD = 10,
} MaplibreNativeFfiAcquiredFrameTextureKind;

GType maplibre_native_ffi_acquired_frame_texture_kind_get_type(
  void
) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_ACQUIRED_FRAME_TEXTURE_KIND \
  (maplibre_native_ffi_acquired_frame_texture_kind_get_type())

/**
 * MaplibreNativeFfiCacheDatabaseOperation:
 * @MAPLIBRE_NATIVE_FFI_CACHE_DATABASE_OPERATION_CLEAR: Deletes the ambient
 *   cache's resources and frees the space they used. Offline regions keep their
 *   resources.
 * @MAPLIBRE_NATIVE_FFI_CACHE_DATABASE_OPERATION_INVALIDATE: Keeps the ambient
 *   cache's resources, but makes them stale: maps check each one with the
 *   server when they next use it, and show it meanwhile unless the server
 *   requires checking it first. Offline regions keep their resources as they
 *   are.
 * @MAPLIBRE_NATIVE_FFI_CACHE_DATABASE_OPERATION_PACK: Compacts the whole
 *   database file to free the disk space that it no longer uses.
 * @MAPLIBRE_NATIVE_FFI_CACHE_DATABASE_OPERATION_RESET: Deletes the whole
 *   database, offline regions included, and starts an empty one.
 *
 * A maintenance action on a runtime's cache database.
 *
 * The cache database is the file that
 * `MaplibreNativeFfiRuntimeOptions:cache-path` names. It holds the ambient
 * cache, meaning the resources that maps loaded, and the offline regions.
 *
 * See `mln_cache_database_operation` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_CACHE_DATABASE_OPERATION_CLEAR = 1,
  MAPLIBRE_NATIVE_FFI_CACHE_DATABASE_OPERATION_INVALIDATE = 2,
  MAPLIBRE_NATIVE_FFI_CACHE_DATABASE_OPERATION_PACK = 3,
  MAPLIBRE_NATIVE_FFI_CACHE_DATABASE_OPERATION_RESET = 4,
} MaplibreNativeFfiCacheDatabaseOperation;

GType maplibre_native_ffi_cache_database_operation_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_CACHE_DATABASE_OPERATION \
  (maplibre_native_ffi_cache_database_operation_get_type())

/**
 * MaplibreNativeFfiCameraAxis:
 * @MAPLIBRE_NATIVE_FFI_CAMERA_AXIS_ZOOM:
 * @MAPLIBRE_NATIVE_FFI_CAMERA_AXIS_BEARING:
 * @MAPLIBRE_NATIVE_FFI_CAMERA_AXIS_PITCH:
 *
 * The camera axis that reached a notch.
 *
 * See `mln_camera_axis` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_CAMERA_AXIS_ZOOM = 0,
  MAPLIBRE_NATIVE_FFI_CAMERA_AXIS_BEARING = 1,
  MAPLIBRE_NATIVE_FFI_CAMERA_AXIS_PITCH = 2,
} MaplibreNativeFfiCameraAxis;

GType maplibre_native_ffi_camera_axis_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_CAMERA_AXIS \
  (maplibre_native_ffi_camera_axis_get_type())

/**
 * MaplibreNativeFfiCameraChangeMode:
 * @MAPLIBRE_NATIVE_FFI_CAMERA_CHANGE_MODE_IMMEDIATE:
 * @MAPLIBRE_NATIVE_FFI_CAMERA_CHANGE_MODE_ANIMATED:
 *
 * Whether a camera change jumps or animates.
 *
 * See `mln_camera_change_mode` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_CAMERA_CHANGE_MODE_IMMEDIATE = 0,
  MAPLIBRE_NATIVE_FFI_CAMERA_CHANGE_MODE_ANIMATED = 1,
} MaplibreNativeFfiCameraChangeMode;

GType maplibre_native_ffi_camera_change_mode_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_CAMERA_CHANGE_MODE \
  (maplibre_native_ffi_camera_change_mode_get_type())

/**
 * MaplibreNativeFfiCameraChangePartFlag:
 * @MAPLIBRE_NATIVE_FFI_CAMERA_CHANGE_PART_PAN: The center moves with the map's
 *   content, as a drag moves it.
 * @MAPLIBRE_NATIVE_FFI_CAMERA_CHANGE_PART_ZOOM:
 * @MAPLIBRE_NATIVE_FFI_CAMERA_CHANGE_PART_BEARING:
 * @MAPLIBRE_NATIVE_FFI_CAMERA_CHANGE_PART_PITCH:
 *
 * A part of the camera that a gesture moves, as
 * `MaplibreNativeFfiGestureOptions` names it.
 *
 * A part that a limit holds, such as the zoom at its maximum, still reports
 * that the gesture moves it. A zoom, a rotation, or a tilt about a screen point
 * also moves the center to keep the point in place, but reports only its own
 * part.
 *
 * See `mln_camera_change_part_flag` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_CAMERA_CHANGE_PART_PAN = 1,
  MAPLIBRE_NATIVE_FFI_CAMERA_CHANGE_PART_ZOOM = 2,
  MAPLIBRE_NATIVE_FFI_CAMERA_CHANGE_PART_BEARING = 4,
  MAPLIBRE_NATIVE_FFI_CAMERA_CHANGE_PART_PITCH = 8,
} MaplibreNativeFfiCameraChangePartFlag;

GType maplibre_native_ffi_camera_change_part_flag_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_CAMERA_CHANGE_PART_FLAG \
  (maplibre_native_ffi_camera_change_part_flag_get_type())

/**
 * MaplibreNativeFfiCameraChangeSource:
 * @MAPLIBRE_NATIVE_FFI_CAMERA_CHANGE_SOURCE_COMMAND: A camera command outside a
 *   gesture, or the map itself, as when a resize keeps the camera within its
 *   bounds.
 * @MAPLIBRE_NATIVE_FFI_CAMERA_CHANGE_SOURCE_GESTURE: A gesture that a gesture
 *   recognizer recognized.
 * @MAPLIBRE_NATIVE_FFI_CAMERA_CHANGE_SOURCE_MOMENTUM: The glide and snap after
 *   a gesture recognizer's gesture.
 *
 * What moved the camera.
 *
 * See `mln_camera_change_source` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_CAMERA_CHANGE_SOURCE_COMMAND = 0,
  MAPLIBRE_NATIVE_FFI_CAMERA_CHANGE_SOURCE_GESTURE = 1,
  MAPLIBRE_NATIVE_FFI_CAMERA_CHANGE_SOURCE_MOMENTUM = 2,
} MaplibreNativeFfiCameraChangeSource;

GType maplibre_native_ffi_camera_change_source_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_CAMERA_CHANGE_SOURCE \
  (maplibre_native_ffi_camera_change_source_get_type())

/**
 * MaplibreNativeFfiCameraNotchSource:
 * @MAPLIBRE_NATIVE_FFI_CAMERA_NOTCH_SOURCE_ACTIVE: Active gesture input,
 *   including a wheel or key step.
 * @MAPLIBRE_NATIVE_FFI_CAMERA_NOTCH_SOURCE_MOMENTUM: A glide, spring or snap
 *   after release.
 *
 * What moved the camera to a notch.
 *
 * See `mln_camera_notch_source` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_CAMERA_NOTCH_SOURCE_ACTIVE = 0,
  MAPLIBRE_NATIVE_FFI_CAMERA_NOTCH_SOURCE_MOMENTUM = 1,
} MaplibreNativeFfiCameraNotchSource;

GType maplibre_native_ffi_camera_notch_source_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_CAMERA_NOTCH_SOURCE \
  (maplibre_native_ffi_camera_notch_source_get_type())

/**
 * MaplibreNativeFfiCameraTransitionOutcome:
 * @MAPLIBRE_NATIVE_FFI_CAMERA_TRANSITION_OUTCOME_COMPLETED: The camera finished
 *   the change.
 * @MAPLIBRE_NATIVE_FFI_CAMERA_TRANSITION_OUTCOME_CANCELLED:
 *   `maplibre_native_ffi_map_cancel_camera_transitions_async()`, a gesture that
 *   a gesture recognizer begins or cancels,
 *   `maplibre_native_ffi_map_set_free_camera_options_async()`, or a resize or a
 *   change of the map's padding that moved the camera back inside its bounds
 *   stopped the change. A command that fails before it moves the camera also
 *   reports this.
 * @MAPLIBRE_NATIVE_FFI_CAMERA_TRANSITION_OUTCOME_CLOSED: The map closed before
 *   the change ended.
 * @MAPLIBRE_NATIVE_FFI_CAMERA_TRANSITION_OUTCOME_REPLACED: A later camera
 *   change set every field that a part of the change was still animating, so
 *   that part stopped. Its other parts keep animating, and the change reports
 *   this outcome when they end, unless one was cancelled.
 *
 * How a camera change ended.
 *
 * A change that ends in more than one way reports
 * `MAPLIBRE_NATIVE_FFI_CAMERA_TRANSITION_OUTCOME_CANCELLED` if any of it was
 * cancelled, and otherwise
 * `MAPLIBRE_NATIVE_FFI_CAMERA_TRANSITION_OUTCOME_REPLACED` if any of it was
 * replaced.
 *
 * See `mln_camera_transition_outcome` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_CAMERA_TRANSITION_OUTCOME_COMPLETED = 0,
  MAPLIBRE_NATIVE_FFI_CAMERA_TRANSITION_OUTCOME_CANCELLED = 1,
  MAPLIBRE_NATIVE_FFI_CAMERA_TRANSITION_OUTCOME_CLOSED = 2,
  MAPLIBRE_NATIVE_FFI_CAMERA_TRANSITION_OUTCOME_REPLACED = 3,
} MaplibreNativeFfiCameraTransitionOutcome;

GType maplibre_native_ffi_camera_transition_outcome_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_CAMERA_TRANSITION_OUTCOME \
  (maplibre_native_ffi_camera_transition_outcome_get_type())

/**
 * MaplibreNativeFfiCameraUpdateMode:
 * @MAPLIBRE_NATIVE_FFI_CAMERA_UPDATE_MODE_JUMP: Moves the camera at once.
 * @MAPLIBRE_NATIVE_FFI_CAMERA_UPDATE_MODE_EASE: Animates the camera straight to
 *   the target.
 * @MAPLIBRE_NATIVE_FFI_CAMERA_UPDATE_MODE_FLY: Zooms out, travels to the
 *   target, and zooms back in.
 *
 * How a camera command moves the camera.
 *
 * See `mln_camera_update_mode` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_CAMERA_UPDATE_MODE_JUMP = 0,
  MAPLIBRE_NATIVE_FFI_CAMERA_UPDATE_MODE_EASE = 1,
  MAPLIBRE_NATIVE_FFI_CAMERA_UPDATE_MODE_FLY = 2,
} MaplibreNativeFfiCameraUpdateMode;

GType maplibre_native_ffi_camera_update_mode_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_CAMERA_UPDATE_MODE \
  (maplibre_native_ffi_camera_update_mode_get_type())

/**
 * MaplibreNativeFfiClipDepthRange:
 * @MAPLIBRE_NATIVE_FFI_CLIP_DEPTH_RANGE_ZERO_TO_ONE: Clip z runs from 0 to w,
 *   as in Metal, Vulkan, WebGPU, Direct3D, and OpenGL with
 *   `glClipControl(GL_LOWER_LEFT, GL_ZERO_TO_ONE)`.
 * @MAPLIBRE_NATIVE_FFI_CLIP_DEPTH_RANGE_NEGATIVE_ONE_TO_ONE: Clip z runs from
 *   -w to w, as in OpenGL by default.
 *
 * How a graphics API's clip space holds depth.
 *
 * See `mln_clip_depth_range` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_CLIP_DEPTH_RANGE_ZERO_TO_ONE = 1,
  MAPLIBRE_NATIVE_FFI_CLIP_DEPTH_RANGE_NEGATIVE_ONE_TO_ONE = 2,
} MaplibreNativeFfiClipDepthRange;

GType maplibre_native_ffi_clip_depth_range_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_CLIP_DEPTH_RANGE \
  (maplibre_native_ffi_clip_depth_range_get_type())

/**
 * MaplibreNativeFfiConstrainMode:
 * @MAPLIBRE_NATIVE_FFI_CONSTRAIN_MODE_NONE:
 * @MAPLIBRE_NATIVE_FFI_CONSTRAIN_MODE_HEIGHT_ONLY: Keeps the world filling the
 *   view from top to bottom.
 * @MAPLIBRE_NATIVE_FFI_CONSTRAIN_MODE_WIDTH_AND_HEIGHT: Keeps the world filling
 *   the view in both directions.
 * @MAPLIBRE_NATIVE_FFI_CONSTRAIN_MODE_SCREEN: Keeps the whole view inside the
 *   bounds from `maplibre_native_ffi_map_set_options_async()`.
 *
 * How the map keeps the camera within the world or within its bounds.
 *
 * See `mln_constrain_mode` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_CONSTRAIN_MODE_NONE = 0,
  MAPLIBRE_NATIVE_FFI_CONSTRAIN_MODE_HEIGHT_ONLY = 1,
  MAPLIBRE_NATIVE_FFI_CONSTRAIN_MODE_WIDTH_AND_HEIGHT = 2,
  MAPLIBRE_NATIVE_FFI_CONSTRAIN_MODE_SCREEN = 3,
} MaplibreNativeFfiConstrainMode;

GType maplibre_native_ffi_constrain_mode_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_CONSTRAIN_MODE \
  (maplibre_native_ffi_constrain_mode_get_type())

/**
 * MaplibreNativeFfiD3d12CompositionKind:
 * @MAPLIBRE_NATIVE_FFI_D3D12_COMPOSITION_KIND_VISUAL: An `IDCompositionVisual`,
 *   whose content the session sets to its swap chain.
 * @MAPLIBRE_NATIVE_FFI_D3D12_COMPOSITION_KIND_SWAP_CHAIN_PANEL: A XAML
 *   `SwapChainPanel`'s `ISwapChainPanelNative`, of WinUI or UWP, whose swap
 *   chain the session sets.
 *
 * What shows a D3D12 composition swap chain.
 *
 * See `mln_d3d12_composition_kind` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_D3D12_COMPOSITION_KIND_VISUAL = 1,
  MAPLIBRE_NATIVE_FFI_D3D12_COMPOSITION_KIND_SWAP_CHAIN_PANEL = 2,
} MaplibreNativeFfiD3d12CompositionKind;

GType maplibre_native_ffi_d3d12_composition_kind_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_D3D12_COMPOSITION_KIND \
  (maplibre_native_ffi_d3d12_composition_kind_get_type())

/**
 * MaplibreNativeFfiDepthStencilFormatFlag:
 * @MAPLIBRE_NATIVE_FFI_DEPTH_STENCIL_FORMAT_FLAG_DEPTH24_STENCIL8: 24-bit
 *   normalized depth and 8-bit stencil: VK_FORMAT_D24_UNORM_S8_UINT,
 *   MTLPixelFormatDepth24Unorm_Stencil8, GL_DEPTH24_STENCIL8, or
 *   WGPUTextureFormat_Depth24PlusStencil8 (`depth24plus-stencil8`).
 * @MAPLIBRE_NATIVE_FFI_DEPTH_STENCIL_FORMAT_FLAG_DEPTH32_FLOAT_STENCIL8: 32-bit
 *   float depth and 8-bit stencil: VK_FORMAT_D32_SFLOAT_S8_UINT,
 *   MTLPixelFormatDepth32Float_Stencil8, GL_DEPTH32F_STENCIL8, or
 *   WGPUTextureFormat_Depth32FloatStencil8 (`depth32float-stencil8`).
 *
 * A format of depth and stencil textures, as a bit in a set.
 *
 * See `mln_depth_stencil_format_flag` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_DEPTH_STENCIL_FORMAT_FLAG_DEPTH24_STENCIL8 = 1,
  MAPLIBRE_NATIVE_FFI_DEPTH_STENCIL_FORMAT_FLAG_DEPTH32_FLOAT_STENCIL8 = 2,
} MaplibreNativeFfiDepthStencilFormatFlag;

GType maplibre_native_ffi_depth_stencil_format_flag_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_DEPTH_STENCIL_FORMAT_FLAG \
  (maplibre_native_ffi_depth_stencil_format_flag_get_type())

/**
 * MaplibreNativeFfiDynamicImageTargetKind:
 * @MAPLIBRE_NATIVE_FFI_DYNAMIC_IMAGE_TARGET_KIND_STYLE_IMAGE: A dynamic style
 *   image registered with
 *   `maplibre_native_ffi_map_set_dynamic_style_image_async()`.
 * @MAPLIBRE_NATIVE_FFI_DYNAMIC_IMAGE_TARGET_KIND_IMAGE_SOURCE: An empty image
 *   source (one with no `url` or static image), updated in place without
 *   reloading the source.
 *
 * Whether a region of an `MaplibreNativeFfiGpuImageFrame` updates a dynamic
 * style image or an empty image source.
 *
 * See `mln_dynamic_image_target_kind` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_DYNAMIC_IMAGE_TARGET_KIND_STYLE_IMAGE = 1,
  MAPLIBRE_NATIVE_FFI_DYNAMIC_IMAGE_TARGET_KIND_IMAGE_SOURCE = 2,
} MaplibreNativeFfiDynamicImageTargetKind;

GType maplibre_native_ffi_dynamic_image_target_kind_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_DYNAMIC_IMAGE_TARGET_KIND \
  (maplibre_native_ffi_dynamic_image_target_kind_get_type())

/**
 * MaplibreNativeFfiFrameDemandFlag:
 * @MAPLIBRE_NATIVE_FFI_FRAME_DEMAND_FORCE: Draws a frame even when nothing
 *   changed since the last one. It can't be combined with
 *   `MAPLIBRE_NATIVE_FFI_FRAME_DEMAND_WAIT_FOR_UPDATE`.
 * @MAPLIBRE_NATIVE_FFI_FRAME_DEMAND_WAIT_FOR_UPDATE: When the map has nothing
 *   new to draw, waits for its next update instead of finishing with
 *   `MAPLIBRE_NATIVE_FFI_RENDER_RESULT_NO_UPDATE`.
 *
 * How a frame demand behaves.
 *
 * Without flags, a demand draws a frame when the map changed since the last
 * one, and otherwise finishes with
 * `MAPLIBRE_NATIVE_FFI_RENDER_RESULT_NO_UPDATE`. A map attached to a surface
 * target shows each frame that it draws.
 *
 * See `mln_frame_demand_flag` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_FRAME_DEMAND_FORCE = 1,
  MAPLIBRE_NATIVE_FFI_FRAME_DEMAND_WAIT_FOR_UPDATE = 4,
} MaplibreNativeFfiFrameDemandFlag;

GType maplibre_native_ffi_frame_demand_flag_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_FRAME_DEMAND_FLAG \
  (maplibre_native_ffi_frame_demand_flag_get_type())

/**
 * MaplibreNativeFfiGestureAnchor:
 * @MAPLIBRE_NATIVE_FFI_GESTURE_ANCHOR_FOCAL_POINT: The gesture's focal point:
 *   pointer position, pinch midpoint, or press.
 * @MAPLIBRE_NATIVE_FFI_GESTURE_ANCHOR_CAMERA_CENTER: The camera's center, where
 *   the camera's focus places it in the visible area.
 *
 * The point that a gesture's zoom or rotation holds in place. An
 * `MaplibreNativeFfiGestureDelta` or `MaplibreNativeFfiGestureFling` carries
 * its own anchor instead.
 *
 * See `mln_gesture_anchor` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_GESTURE_ANCHOR_FOCAL_POINT = 0,
  MAPLIBRE_NATIVE_FFI_GESTURE_ANCHOR_CAMERA_CENTER = 1,
} MaplibreNativeFfiGestureAnchor;

GType maplibre_native_ffi_gesture_anchor_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_ANCHOR \
  (maplibre_native_ffi_gesture_anchor_get_type())

/**
 * MaplibreNativeFfiGestureDragAction:
 * @MAPLIBRE_NATIVE_FFI_GESTURE_DRAG_PAN: Pans the map, unless held modes
 *   override it.
 * @MAPLIBRE_NATIVE_FFI_GESTURE_DRAG_NONE: Never starts a single-pointer drag;
 *   taps, long presses, and any gestures opted into via
 *   `MaplibreNativeFfiGesturePointerFlag` (pinch, double-tap drag) still run.
 * @MAPLIBRE_NATIVE_FFI_GESTURE_DRAG_ROTATE: Sideways turns the map and up and
 *   down tilts it.
 * @MAPLIBRE_NATIVE_FFI_GESTURE_DRAG_BOX_ZOOM: Draws a box that the map zooms to
 *   when the pointer lifts.
 * @MAPLIBRE_NATIVE_FFI_GESTURE_DRAG_DEFER: Holds the drag when the pointer
 *   crosses its slop and reports
 *   `maplibre_native_ffi_gesture_event_get_drag_pending` until the host sends
 *   `maplibre_native_ffi_gesture_input_get_drag_decision` (which may also
 *   arrive before the pointer crosses its slop).
 *   `MAPLIBRE_NATIVE_FFI_GESTURE_POINTER_ALLOW_TAP_DRAG` still takes precedence
 *   over `drag_action`. Assign each deferred press a fresh pointer `id` while
 *   an earlier press's decision may still arrive.
 *
 * What a single-pointer drag does once the pointer crosses its slop.
 *
 * See `mln_gesture_drag_action` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_GESTURE_DRAG_PAN = 0,
  MAPLIBRE_NATIVE_FFI_GESTURE_DRAG_NONE = 1,
  MAPLIBRE_NATIVE_FFI_GESTURE_DRAG_ROTATE = 2,
  MAPLIBRE_NATIVE_FFI_GESTURE_DRAG_BOX_ZOOM = 3,
  MAPLIBRE_NATIVE_FFI_GESTURE_DRAG_DEFER = 4,
} MaplibreNativeFfiGestureDragAction;

GType maplibre_native_ffi_gesture_drag_action_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_DRAG_ACTION \
  (maplibre_native_ffi_gesture_drag_action_get_type())

/**
 * MaplibreNativeFfiGestureMode:
 * @MAPLIBRE_NATIVE_FFI_GESTURE_MODE_ROTATE: Sideways turns the map and up and
 *   down tilts it.
 * @MAPLIBRE_NATIVE_FFI_GESTURE_MODE_BOX_ZOOM: Draws a box that the map zooms to
 *   when the pointer lifts.
 * @MAPLIBRE_NATIVE_FFI_GESTURE_MODE_ZOOM_OUT: A double tap zooms out instead of
 *   in.
 *
 * What held keys select for `MAPLIBRE_NATIVE_FFI_GESTURE_DRAG_PAN` drags and
 * double taps (`maplibre_native_ffi_gesture_input_get_modes`). A drag reads the
 * modes when it crosses slop (or when
 * `maplibre_native_ffi_gesture_input_get_drag_decision` resolves a pending drag
 * to `MAPLIBRE_NATIVE_FFI_GESTURE_DRAG_PAN`) and keeps them until it ends, and
 * a double tap when it lifts; rotating wins over a box zoom.
 *
 * See `mln_gesture_mode` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_GESTURE_MODE_ROTATE = 1,
  MAPLIBRE_NATIVE_FFI_GESTURE_MODE_BOX_ZOOM = 2,
  MAPLIBRE_NATIVE_FFI_GESTURE_MODE_ZOOM_OUT = 4,
} MaplibreNativeFfiGestureMode;

GType maplibre_native_ffi_gesture_mode_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_MODE \
  (maplibre_native_ffi_gesture_mode_get_type())

/**
 * MaplibreNativeFfiGestureNextTick:
 * @MAPLIBRE_NATIVE_FFI_GESTURE_NEXT_TICK_NONE: Not until the next input.
 * @MAPLIBRE_NATIVE_FFI_GESTURE_NEXT_TICK_FRAME: Every display frame while a
 *   discrete delta eases.
 * @MAPLIBRE_NATIVE_FFI_GESTURE_NEXT_TICK_AT: At `next_tick_ms`, on the inputs'
 *   clock: when a press becomes a long press, a pending tap confirms as a
 *   single tap, or idle deltas end.
 *
 * When a gesture recognizer next needs an
 * `maplibre_native_ffi_gesture_input_new_tick`.
 *
 * See `mln_gesture_next_tick` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_GESTURE_NEXT_TICK_NONE = 0,
  MAPLIBRE_NATIVE_FFI_GESTURE_NEXT_TICK_FRAME = 1,
  MAPLIBRE_NATIVE_FFI_GESTURE_NEXT_TICK_AT = 2,
} MaplibreNativeFfiGestureNextTick;

GType maplibre_native_ffi_gesture_next_tick_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_NEXT_TICK \
  (maplibre_native_ffi_gesture_next_tick_get_type())

/**
 * MaplibreNativeFfiGesturePointerFlag:
 * @MAPLIBRE_NATIVE_FFI_GESTURE_POINTER_ALLOW_PINCH: May join a two-pointer
 *   pinch, twist, or tilt (independent of drag_action).
 * @MAPLIBRE_NATIVE_FFI_GESTURE_POINTER_ALLOW_TAP_DRAG: May start a double-tap
 *   drag (quick zoom) when pressed right after a tap (takes precedence over
 *   drag_action, including `MAPLIBRE_NATIVE_FFI_GESTURE_DRAG_NONE`).
 * @MAPLIBRE_NATIVE_FFI_GESTURE_POINTER_ZOOM_OUT: A double tap by this pointer
 *   zooms out instead of in.
 *
 * Per-pointer gesture capabilities on
 * `maplibre_native_ffi_gesture_input_get_pointer_down`.
 *
 * See `mln_gesture_pointer_flag` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_GESTURE_POINTER_ALLOW_PINCH = 1,
  MAPLIBRE_NATIVE_FFI_GESTURE_POINTER_ALLOW_TAP_DRAG = 2,
  MAPLIBRE_NATIVE_FFI_GESTURE_POINTER_ZOOM_OUT = 4,
} MaplibreNativeFfiGesturePointerFlag;

GType maplibre_native_ffi_gesture_pointer_flag_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_POINTER_FLAG \
  (maplibre_native_ffi_gesture_pointer_flag_get_type())

/**
 * MaplibreNativeFfiGlobePanMode:
 * @MAPLIBRE_NATIVE_FFI_GLOBE_PAN_MODE_TURNTABLE: Holds the camera's bearing
 *   fixed while panning and zooming, stopping at the poles.
 * @MAPLIBRE_NATIVE_FFI_GLOBE_PAN_MODE_TRACKBALL: Turns the planet freely in 3D
 *   like a trackball, turning the bearing with the planet and crossing the
 *   poles when the bearing limit allows free bearing at the current zoom.
 *
 * How pan, fling, and anchored zoom gestures move the camera on a globe.
 *
 * See `mln_globe_pan_mode` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_GLOBE_PAN_MODE_TURNTABLE = 0,
  MAPLIBRE_NATIVE_FFI_GLOBE_PAN_MODE_TRACKBALL = 1,
} MaplibreNativeFfiGlobePanMode;

GType maplibre_native_ffi_globe_pan_mode_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_GLOBE_PAN_MODE \
  (maplibre_native_ffi_globe_pan_mode_get_type())

/**
 * MaplibreNativeFfiGpuExportKind:
 * @MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_NONE: The texture isn't shared.
 * @MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_IO_SURFACE: An `IOSurfaceRef`.
 * @MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_DMA_BUF: A Linux dmabuf, as file
 *   descriptors with a DRM format and modifier.
 * @MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_ANDROID_HARDWARE_BUFFER: An
 *   `AHardwareBuffer*`.
 * @MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_DXGI_SHARED_HANDLE: A DXGI shared
 *   texture's NT handle.
 * @MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_OPAQUE_FD: A Vulkan or OpenGL opaque
 *   memory file descriptor.
 *
 * A way to share a texture's memory with another API or process.
 *
 * See `mln_gpu_export_kind` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_NONE = 0,
  MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_IO_SURFACE = 1,
  MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_DMA_BUF = 2,
  MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_ANDROID_HARDWARE_BUFFER = 3,
  MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_DXGI_SHARED_HANDLE = 4,
  MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_OPAQUE_FD = 5,
} MaplibreNativeFfiGpuExportKind;

GType maplibre_native_ffi_gpu_export_kind_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_GPU_EXPORT_KIND \
  (maplibre_native_ffi_gpu_export_kind_get_type())

/**
 * MaplibreNativeFfiGpuExportKindFlag:
 * @MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_FLAG_IO_SURFACE:
 * @MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_FLAG_DMA_BUF:
 * @MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_FLAG_ANDROID_HARDWARE_BUFFER:
 * @MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_FLAG_DXGI_SHARED_HANDLE:
 * @MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_FLAG_OPAQUE_FD:
 *
 * A way to share a texture's memory, as a bit in a set.
 *
 * See `mln_gpu_export_kind_flag` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_FLAG_IO_SURFACE = 1,
  MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_FLAG_DMA_BUF = 2,
  MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_FLAG_ANDROID_HARDWARE_BUFFER = 4,
  MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_FLAG_DXGI_SHARED_HANDLE = 8,
  MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_FLAG_OPAQUE_FD = 16,
} MaplibreNativeFfiGpuExportKindFlag;

GType maplibre_native_ffi_gpu_export_kind_flag_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_GPU_EXPORT_KIND_FLAG \
  (maplibre_native_ffi_gpu_export_kind_flag_get_type())

/**
 * MaplibreNativeFfiGpuPowerPreference:
 * @MAPLIBRE_NATIVE_FFI_GPU_POWER_PREFERENCE_LOW_POWER: The GPU that draws the
 *   least power, such as an integrated one.
 * @MAPLIBRE_NATIVE_FFI_GPU_POWER_PREFERENCE_HIGH_PERFORMANCE: The fastest GPU,
 *   such as a discrete one.
 *
 * Which of several GPUs a device renders on.
 *
 * See `mln_gpu_power_preference` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_GPU_POWER_PREFERENCE_LOW_POWER = 1,
  MAPLIBRE_NATIVE_FFI_GPU_POWER_PREFERENCE_HIGH_PERFORMANCE = 2,
} MaplibreNativeFfiGpuPowerPreference;

GType maplibre_native_ffi_gpu_power_preference_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_GPU_POWER_PREFERENCE \
  (maplibre_native_ffi_gpu_power_preference_get_type())

/**
 * MaplibreNativeFfiGpuSyncKind:
 * @MAPLIBRE_NATIVE_FFI_GPU_SYNC_CPU_COMPLETE: The work has already finished, so
 *   there is nothing to wait for.
 * @MAPLIBRE_NATIVE_FFI_GPU_SYNC_OPEN_GL_FENCE: `handle` is a `GLsync` in the
 *   session's share group.
 * @MAPLIBRE_NATIVE_FFI_GPU_SYNC_QUEUE_ORDER: The work was submitted to the
 *   queue that both sides share, so work submitted to that queue later runs
 *   after it.
 * @MAPLIBRE_NATIVE_FFI_GPU_SYNC_VULKAN_TIMELINE_SEMAPHORE: `handle` is a
 *   `VkSemaphore`. Wait until it reaches `value`.
 * @MAPLIBRE_NATIVE_FFI_GPU_SYNC_SYNC_FD: `handle` is a sync file descriptor. A
 *   descriptor of -1, as Vulkan exports for a semaphore that has already
 *   signaled, counts as `MAPLIBRE_NATIVE_FFI_GPU_SYNC_CPU_COMPLETE`.
 * @MAPLIBRE_NATIVE_FFI_GPU_SYNC_METAL_SHARED_EVENT: `handle` is an
 *   `MTLSharedEvent`. Wait until it reaches `value`.
 * @MAPLIBRE_NATIVE_FFI_GPU_SYNC_D3D12_FENCE: `handle` is a shared Windows
 *   handle to an `ID3D12Fence`. Wait until it reaches `value`.
 *
 * How one side waits for the other's GPU work on a shared texture.
 *
 * A sync file descriptor or an OpenGL fence signals once, so when
 * `maplibre_native_ffi_acquired_frame_release()` succeeds, the session takes
 * the one you pass. A Vulkan timeline semaphore, Metal shared event, or D3D12
 * fence counts up with each frame, so the one you pass stays yours. Keep it
 * valid until a detach or release of the session completes.
 *
 * See `mln_gpu_sync_kind` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_GPU_SYNC_CPU_COMPLETE = 0,
  MAPLIBRE_NATIVE_FFI_GPU_SYNC_OPEN_GL_FENCE = 1,
  MAPLIBRE_NATIVE_FFI_GPU_SYNC_QUEUE_ORDER = 2,
  MAPLIBRE_NATIVE_FFI_GPU_SYNC_VULKAN_TIMELINE_SEMAPHORE = 3,
  MAPLIBRE_NATIVE_FFI_GPU_SYNC_SYNC_FD = 4,
  MAPLIBRE_NATIVE_FFI_GPU_SYNC_METAL_SHARED_EVENT = 5,
  MAPLIBRE_NATIVE_FFI_GPU_SYNC_D3D12_FENCE = 6,
} MaplibreNativeFfiGpuSyncKind;

GType maplibre_native_ffi_gpu_sync_kind_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_GPU_SYNC_KIND \
  (maplibre_native_ffi_gpu_sync_kind_get_type())

/**
 * MaplibreNativeFfiGpuSyncKindFlag:
 * @MAPLIBRE_NATIVE_FFI_GPU_SYNC_KIND_FLAG_CPU_COMPLETE:
 * @MAPLIBRE_NATIVE_FFI_GPU_SYNC_KIND_FLAG_OPEN_GL_FENCE:
 * @MAPLIBRE_NATIVE_FFI_GPU_SYNC_KIND_FLAG_QUEUE_ORDER:
 * @MAPLIBRE_NATIVE_FFI_GPU_SYNC_KIND_FLAG_VULKAN_TIMELINE_SEMAPHORE:
 * @MAPLIBRE_NATIVE_FFI_GPU_SYNC_KIND_FLAG_SYNC_FD:
 * @MAPLIBRE_NATIVE_FFI_GPU_SYNC_KIND_FLAG_METAL_SHARED_EVENT:
 * @MAPLIBRE_NATIVE_FFI_GPU_SYNC_KIND_FLAG_D3D12_FENCE:
 *
 * A GPU sync kind, as a bit in a set.
 *
 * See `mln_gpu_sync_kind_flag` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_GPU_SYNC_KIND_FLAG_CPU_COMPLETE = 1,
  MAPLIBRE_NATIVE_FFI_GPU_SYNC_KIND_FLAG_OPEN_GL_FENCE = 2,
  MAPLIBRE_NATIVE_FFI_GPU_SYNC_KIND_FLAG_QUEUE_ORDER = 4,
  MAPLIBRE_NATIVE_FFI_GPU_SYNC_KIND_FLAG_VULKAN_TIMELINE_SEMAPHORE = 8,
  MAPLIBRE_NATIVE_FFI_GPU_SYNC_KIND_FLAG_SYNC_FD = 16,
  MAPLIBRE_NATIVE_FFI_GPU_SYNC_KIND_FLAG_METAL_SHARED_EVENT = 32,
  MAPLIBRE_NATIVE_FFI_GPU_SYNC_KIND_FLAG_D3D12_FENCE = 64,
} MaplibreNativeFfiGpuSyncKindFlag;

GType maplibre_native_ffi_gpu_sync_kind_flag_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_GPU_SYNC_KIND_FLAG \
  (maplibre_native_ffi_gpu_sync_kind_flag_get_type())

/**
 * MaplibreNativeFfiGpuTextureKind:
 * @MAPLIBRE_NATIVE_FFI_GPU_TEXTURE_KIND_METAL:
 * @MAPLIBRE_NATIVE_FFI_GPU_TEXTURE_KIND_VULKAN:
 * @MAPLIBRE_NATIVE_FFI_GPU_TEXTURE_KIND_D3D12:
 * @MAPLIBRE_NATIVE_FFI_GPU_TEXTURE_KIND_OPEN_GL:
 * @MAPLIBRE_NATIVE_FFI_GPU_TEXTURE_KIND_WEB_GL:
 * @MAPLIBRE_NATIVE_FFI_GPU_TEXTURE_KIND_WEB_GPU:
 * @MAPLIBRE_NATIVE_FFI_GPU_TEXTURE_KIND_IO_SURFACE:
 * @MAPLIBRE_NATIVE_FFI_GPU_TEXTURE_KIND_ANDROID_HARDWARE_BUFFER:
 * @MAPLIBRE_NATIVE_FFI_GPU_TEXTURE_KIND_DMA_BUF:
 * @MAPLIBRE_NATIVE_FFI_GPU_TEXTURE_KIND_OPAQUE_FD:
 * @MAPLIBRE_NATIVE_FFI_GPU_TEXTURE_KIND_DXGI_SHARED_TEXTURE:
 *
 * The native or exported backing that
 * `maplibre_native_ffi_gpu_texture_get_info()` reports.
 *
 * See `mln_gpu_texture_kind` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_GPU_TEXTURE_KIND_METAL = 1,
  MAPLIBRE_NATIVE_FFI_GPU_TEXTURE_KIND_VULKAN = 2,
  MAPLIBRE_NATIVE_FFI_GPU_TEXTURE_KIND_D3D12 = 3,
  MAPLIBRE_NATIVE_FFI_GPU_TEXTURE_KIND_OPEN_GL = 4,
  MAPLIBRE_NATIVE_FFI_GPU_TEXTURE_KIND_WEB_GL = 5,
  MAPLIBRE_NATIVE_FFI_GPU_TEXTURE_KIND_WEB_GPU = 6,
  MAPLIBRE_NATIVE_FFI_GPU_TEXTURE_KIND_IO_SURFACE = 7,
  MAPLIBRE_NATIVE_FFI_GPU_TEXTURE_KIND_ANDROID_HARDWARE_BUFFER = 8,
  MAPLIBRE_NATIVE_FFI_GPU_TEXTURE_KIND_DMA_BUF = 9,
  MAPLIBRE_NATIVE_FFI_GPU_TEXTURE_KIND_OPAQUE_FD = 10,
  MAPLIBRE_NATIVE_FFI_GPU_TEXTURE_KIND_DXGI_SHARED_TEXTURE = 11,
} MaplibreNativeFfiGpuTextureKind;

GType maplibre_native_ffi_gpu_texture_kind_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_GPU_TEXTURE_KIND \
  (maplibre_native_ffi_gpu_texture_kind_get_type())

/**
 * MaplibreNativeFfiLogEvent:
 * @MAPLIBRE_NATIVE_FFI_LOG_EVENT_GENERAL:
 * @MAPLIBRE_NATIVE_FFI_LOG_EVENT_SETUP:
 * @MAPLIBRE_NATIVE_FFI_LOG_EVENT_PARSE_STYLE:
 * @MAPLIBRE_NATIVE_FFI_LOG_EVENT_PARSE_TILE:
 * @MAPLIBRE_NATIVE_FFI_LOG_EVENT_RENDER:
 * @MAPLIBRE_NATIVE_FFI_LOG_EVENT_STYLE:
 * @MAPLIBRE_NATIVE_FFI_LOG_EVENT_DATABASE:
 * @MAPLIBRE_NATIVE_FFI_LOG_EVENT_HTTP_REQUEST:
 * @MAPLIBRE_NATIVE_FFI_LOG_EVENT_SPRITE:
 * @MAPLIBRE_NATIVE_FFI_LOG_EVENT_IMAGE:
 * @MAPLIBRE_NATIVE_FFI_LOG_EVENT_GRAPHICS_BACKEND:
 * @MAPLIBRE_NATIVE_FFI_LOG_EVENT_CRASH:
 * @MAPLIBRE_NATIVE_FFI_LOG_EVENT_GLYPH:
 * @MAPLIBRE_NATIVE_FFI_LOG_EVENT_TIMING:
 *
 * The part of the library that logged a message.
 *
 * See `mln_log_event` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_LOG_EVENT_GENERAL = 0,
  MAPLIBRE_NATIVE_FFI_LOG_EVENT_SETUP = 1,
  MAPLIBRE_NATIVE_FFI_LOG_EVENT_PARSE_STYLE = 3,
  MAPLIBRE_NATIVE_FFI_LOG_EVENT_PARSE_TILE = 4,
  MAPLIBRE_NATIVE_FFI_LOG_EVENT_RENDER = 5,
  MAPLIBRE_NATIVE_FFI_LOG_EVENT_STYLE = 6,
  MAPLIBRE_NATIVE_FFI_LOG_EVENT_DATABASE = 7,
  MAPLIBRE_NATIVE_FFI_LOG_EVENT_HTTP_REQUEST = 8,
  MAPLIBRE_NATIVE_FFI_LOG_EVENT_SPRITE = 9,
  MAPLIBRE_NATIVE_FFI_LOG_EVENT_IMAGE = 10,
  MAPLIBRE_NATIVE_FFI_LOG_EVENT_GRAPHICS_BACKEND = 11,
  MAPLIBRE_NATIVE_FFI_LOG_EVENT_CRASH = 14,
  MAPLIBRE_NATIVE_FFI_LOG_EVENT_GLYPH = 15,
  MAPLIBRE_NATIVE_FFI_LOG_EVENT_TIMING = 16,
} MaplibreNativeFfiLogEvent;

GType maplibre_native_ffi_log_event_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_LOG_EVENT \
  (maplibre_native_ffi_log_event_get_type())

/**
 * MaplibreNativeFfiLogSeverity:
 * @MAPLIBRE_NATIVE_FFI_LOG_SEVERITY_INFO:
 * @MAPLIBRE_NATIVE_FFI_LOG_SEVERITY_WARNING:
 * @MAPLIBRE_NATIVE_FFI_LOG_SEVERITY_ERROR:
 *
 * The severity of a log message.
 *
 * See `mln_log_severity` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_LOG_SEVERITY_INFO = 1,
  MAPLIBRE_NATIVE_FFI_LOG_SEVERITY_WARNING = 2,
  MAPLIBRE_NATIVE_FFI_LOG_SEVERITY_ERROR = 3,
} MaplibreNativeFfiLogSeverity;

GType maplibre_native_ffi_log_severity_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_LOG_SEVERITY \
  (maplibre_native_ffi_log_severity_get_type())

/**
 * MaplibreNativeFfiLogSeverityFlag:
 * @MAPLIBRE_NATIVE_FFI_LOG_SEVERITY_FLAG_INFO:
 * @MAPLIBRE_NATIVE_FFI_LOG_SEVERITY_FLAG_WARNING:
 * @MAPLIBRE_NATIVE_FFI_LOG_SEVERITY_FLAG_ERROR:
 * @MAPLIBRE_NATIVE_FFI_LOG_SEVERITY_FLAG_DEFAULT: The severities logged on a
 *   background thread until `maplibre_native_ffi_set_log_async_severity_mask()`
 *   changes them.
 * @MAPLIBRE_NATIVE_FFI_LOG_SEVERITY_FLAG_ALL:
 *
 * A log severity, as a bit in a set.
 *
 * See `mln_log_severity_flag` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_LOG_SEVERITY_FLAG_INFO = 2,
  MAPLIBRE_NATIVE_FFI_LOG_SEVERITY_FLAG_WARNING = 4,
  MAPLIBRE_NATIVE_FFI_LOG_SEVERITY_FLAG_ERROR = 8,
  MAPLIBRE_NATIVE_FFI_LOG_SEVERITY_FLAG_DEFAULT = 6,
  MAPLIBRE_NATIVE_FFI_LOG_SEVERITY_FLAG_ALL = 14,
} MaplibreNativeFfiLogSeverityFlag;

GType maplibre_native_ffi_log_severity_flag_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_LOG_SEVERITY_FLAG \
  (maplibre_native_ffi_log_severity_flag_get_type())

/**
 * MaplibreNativeFfiMapLoadError:
 * @MAPLIBRE_NATIVE_FFI_MAP_LOAD_ERROR_UNKNOWN:
 * @MAPLIBRE_NATIVE_FFI_MAP_LOAD_ERROR_STYLE_PARSE: The style document isn't a
 *   valid style.
 * @MAPLIBRE_NATIVE_FFI_MAP_LOAD_ERROR_STYLE_LOAD: The style's request failed,
 *   such as with a 404 or a missing file.
 *
 * Why a map failed to load a style.
 *
 * See `mln_map_load_error` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_MAP_LOAD_ERROR_UNKNOWN = 0,
  MAPLIBRE_NATIVE_FFI_MAP_LOAD_ERROR_STYLE_PARSE = 1,
  MAPLIBRE_NATIVE_FFI_MAP_LOAD_ERROR_STYLE_LOAD = 2,
} MaplibreNativeFfiMapLoadError;

GType maplibre_native_ffi_map_load_error_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_MAP_LOAD_ERROR \
  (maplibre_native_ffi_map_load_error_get_type())

/**
 * MaplibreNativeFfiMapMode:
 * @MAPLIBRE_NATIVE_FFI_MAP_MODE_CONTINUOUS: Renders whenever the map changes.
 * @MAPLIBRE_NATIVE_FFI_MAP_MODE_STATIC: Renders only when
 *   `maplibre_native_ffi_map_request_still_image_async()` asks for an image.
 * @MAPLIBRE_NATIVE_FFI_MAP_MODE_TILE: Renders still images of single tiles, as
 *   `MAPLIBRE_NATIVE_FFI_MAP_MODE_STATIC` does.
 *
 * When a map renders.
 *
 * See `mln_map_mode` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_MAP_MODE_CONTINUOUS = 0,
  MAPLIBRE_NATIVE_FFI_MAP_MODE_STATIC = 1,
  MAPLIBRE_NATIVE_FFI_MAP_MODE_TILE = 2,
} MaplibreNativeFfiMapMode;

GType maplibre_native_ffi_map_mode_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_MAP_MODE \
  (maplibre_native_ffi_map_mode_get_type())

/**
 * MaplibreNativeFfiNetworkMode:
 * @MAPLIBRE_NATIVE_FFI_NETWORK_MODE_AUTOMATIC: Follows operating-system network
 *   reachability while a runtime is alive, assuming online when the platform
 *   cannot report it.
 * @MAPLIBRE_NATIVE_FFI_NETWORK_MODE_ONLINE: Permits network requests regardless
 *   of operating-system reachability.
 * @MAPLIBRE_NATIVE_FFI_NETWORK_MODE_OFFLINE: Disables network requests
 *   regardless of operating-system reachability.
 *
 * How the library decides whether it may use the network.
 *
 * See `mln_network_mode` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_NETWORK_MODE_AUTOMATIC = 1,
  MAPLIBRE_NATIVE_FFI_NETWORK_MODE_ONLINE = 2,
  MAPLIBRE_NATIVE_FFI_NETWORK_MODE_OFFLINE = 3,
} MaplibreNativeFfiNetworkMode;

GType maplibre_native_ffi_network_mode_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_NETWORK_MODE \
  (maplibre_native_ffi_network_mode_get_type())

/**
 * MaplibreNativeFfiNetworkStatus:
 * @MAPLIBRE_NATIVE_FFI_NETWORK_STATUS_ONLINE:
 * @MAPLIBRE_NATIVE_FFI_NETWORK_STATUS_OFFLINE:
 *
 * Whether the library may use the network.
 *
 * See `mln_network_status` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_NETWORK_STATUS_ONLINE = 1,
  MAPLIBRE_NATIVE_FFI_NETWORK_STATUS_OFFLINE = 2,
} MaplibreNativeFfiNetworkStatus;

GType maplibre_native_ffi_network_status_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_NETWORK_STATUS \
  (maplibre_native_ffi_network_status_get_type())

/**
 * MaplibreNativeFfiNorthOrientation:
 * @MAPLIBRE_NATIVE_FFI_NORTH_ORIENTATION_UP:
 * @MAPLIBRE_NATIVE_FFI_NORTH_ORIENTATION_RIGHT:
 * @MAPLIBRE_NATIVE_FFI_NORTH_ORIENTATION_DOWN:
 * @MAPLIBRE_NATIVE_FFI_NORTH_ORIENTATION_LEFT:
 *
 * The screen direction that north points to when the bearing is 0. In a
 * registered projection, the direction that its y axis points to.
 *
 * See `mln_north_orientation` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_NORTH_ORIENTATION_UP = 0,
  MAPLIBRE_NATIVE_FFI_NORTH_ORIENTATION_RIGHT = 1,
  MAPLIBRE_NATIVE_FFI_NORTH_ORIENTATION_DOWN = 2,
  MAPLIBRE_NATIVE_FFI_NORTH_ORIENTATION_LEFT = 3,
} MaplibreNativeFfiNorthOrientation;

GType maplibre_native_ffi_north_orientation_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_NORTH_ORIENTATION \
  (maplibre_native_ffi_north_orientation_get_type())

/**
 * MaplibreNativeFfiOfflineRegionDownloadState:
 * @MAPLIBRE_NATIVE_FFI_OFFLINE_REGION_DOWNLOAD_INACTIVE:
 * @MAPLIBRE_NATIVE_FFI_OFFLINE_REGION_DOWNLOAD_ACTIVE:
 *
 * Whether an offline region is downloading.
 *
 * See `mln_offline_region_download_state` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_OFFLINE_REGION_DOWNLOAD_INACTIVE = 0,
  MAPLIBRE_NATIVE_FFI_OFFLINE_REGION_DOWNLOAD_ACTIVE = 1,
} MaplibreNativeFfiOfflineRegionDownloadState;

GType maplibre_native_ffi_offline_region_download_state_get_type(
  void
) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_OFFLINE_REGION_DOWNLOAD_STATE \
  (maplibre_native_ffi_offline_region_download_state_get_type())

/**
 * MaplibreNativeFfiOpenGlClientApi:
 * @MAPLIBRE_NATIVE_FFI_OPEN_GL_CLIENT_API_UNSPECIFIED:
 * @MAPLIBRE_NATIVE_FFI_OPEN_GL_CLIENT_API_GL:
 * @MAPLIBRE_NATIVE_FFI_OPEN_GL_CLIENT_API_GLES:
 *
 * The OpenGL API that a context renders with.
 *
 * See `mln_open_gl_client_api` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_OPEN_GL_CLIENT_API_UNSPECIFIED = 0,
  MAPLIBRE_NATIVE_FFI_OPEN_GL_CLIENT_API_GL = 1,
  MAPLIBRE_NATIVE_FFI_OPEN_GL_CLIENT_API_GLES = 2,
} MaplibreNativeFfiOpenGlClientApi;

GType maplibre_native_ffi_open_gl_client_api_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_OPEN_GL_CLIENT_API \
  (maplibre_native_ffi_open_gl_client_api_get_type())

/**
 * MaplibreNativeFfiOpenGlContextProviderFlag:
 * @MAPLIBRE_NATIVE_FFI_OPEN_GL_CONTEXT_PROVIDER_FLAG_WGL:
 * @MAPLIBRE_NATIVE_FFI_OPEN_GL_CONTEXT_PROVIDER_FLAG_EGL:
 * @MAPLIBRE_NATIVE_FFI_OPEN_GL_CONTEXT_PROVIDER_FLAG_WEB_GL:
 *
 * An OpenGL context platform, as a bit in a set.
 *
 * See `mln_open_gl_context_provider_flag` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_OPEN_GL_CONTEXT_PROVIDER_FLAG_WGL = 1,
  MAPLIBRE_NATIVE_FFI_OPEN_GL_CONTEXT_PROVIDER_FLAG_EGL = 2,
  MAPLIBRE_NATIVE_FFI_OPEN_GL_CONTEXT_PROVIDER_FLAG_WEB_GL = 4,
} MaplibreNativeFfiOpenGlContextProviderFlag;

GType maplibre_native_ffi_open_gl_context_provider_flag_get_type(
  void
) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_OPEN_GL_CONTEXT_PROVIDER_FLAG \
  (maplibre_native_ffi_open_gl_context_provider_flag_get_type())

/**
 * MaplibreNativeFfiPaddingKeep:
 * @MAPLIBRE_NATIVE_FFI_PADDING_KEEP_CENTER: The center's location, which moves
 *   with the focal point, so what the camera looks at stays in the middle of
 *   what the user can see, as when a keyboard or a sheet opens.
 * @MAPLIBRE_NATIVE_FFI_PADDING_KEEP_PICTURE: The picture at the new focal
 *   point: the location drawn there, over terrain that clamps the center the
 *   ground drawn there, becomes the center and stays where it is on the screen,
 *   as when a panel slides over a place the user is looking at. An unpitched
 *   flat map keeps what it draws at the center's height in place too; what
 *   draws above or below it, and the rest of the picture in a pitched view or
 *   on the globe, shifts with the perspective. Where the new focal point shows
 *   no location, as in the sky of a pitched view or in the space around the
 *   globe, and while an animation moves the center along its own path, as a
 *   flight does, the center stays where it is.
 *
 * What a change to the map's padding keeps in place.
 *
 * See `mln_padding_keep` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_PADDING_KEEP_CENTER = 0,
  MAPLIBRE_NATIVE_FFI_PADDING_KEEP_PICTURE = 1,
} MaplibreNativeFfiPaddingKeep;

GType maplibre_native_ffi_padding_keep_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_PADDING_KEEP \
  (maplibre_native_ffi_padding_keep_get_type())

/**
 * MaplibreNativeFfiPluginTileNecessity:
 * @MAPLIBRE_NATIVE_FFI_PLUGIN_TILE_NECESSITY_REQUIRED:
 * @MAPLIBRE_NATIVE_FFI_PLUGIN_TILE_NECESSITY_OPTIONAL:
 *
 * How urgently the map needs a tile.
 *
 * See `mln_plugin_tile_necessity` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_PLUGIN_TILE_NECESSITY_REQUIRED = 0,
  MAPLIBRE_NATIVE_FFI_PLUGIN_TILE_NECESSITY_OPTIONAL = 1,
} MaplibreNativeFfiPluginTileNecessity;

GType maplibre_native_ffi_plugin_tile_necessity_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_PLUGIN_TILE_NECESSITY \
  (maplibre_native_ffi_plugin_tile_necessity_get_type())

/**
 * MaplibreNativeFfiPointerKind:
 * @MAPLIBRE_NATIVE_FFI_POINTER_KIND_MOUSE:
 * @MAPLIBRE_NATIVE_FFI_POINTER_KIND_TOUCH: Touches use `touch_slop` and may
 *   track multiple simultaneous pointers.
 * @MAPLIBRE_NATIVE_FFI_POINTER_KIND_PEN:
 *
 * What kind of device a pointer is.
 *
 * See `mln_pointer_kind` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_POINTER_KIND_MOUSE = 0,
  MAPLIBRE_NATIVE_FFI_POINTER_KIND_TOUCH = 1,
  MAPLIBRE_NATIVE_FFI_POINTER_KIND_PEN = 2,
} MaplibreNativeFfiPointerKind;

GType maplibre_native_ffi_pointer_kind_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_POINTER_KIND \
  (maplibre_native_ffi_pointer_kind_get_type())

/**
 * MaplibreNativeFfiPole:
 * @MAPLIBRE_NATIVE_FFI_POLE_NORTH:
 * @MAPLIBRE_NATIVE_FFI_POLE_SOUTH:
 *
 * A geographic pole.
 *
 * See `mln_pole` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_POLE_NORTH = 0,
  MAPLIBRE_NATIVE_FFI_POLE_SOUTH = 1,
} MaplibreNativeFfiPole;

GType maplibre_native_ffi_pole_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_POLE (maplibre_native_ffi_pole_get_type())

/**
 * MaplibreNativeFfiRenderAbandonDisposition:
 * @MAPLIBRE_NATIVE_FFI_RENDER_ABANDON_DISPOSITION_CLEAN:
 * @MAPLIBRE_NATIVE_FFI_RENDER_ABANDON_DISPOSITION_QUARANTINED: It kept some
 *   objects that it couldn't destroy safely. They stay allocated until the
 *   process exits.
 *
 * What `maplibre_native_ffi_map_abandon_target()` did with the target's
 * graphics objects.
 *
 * See `mln_render_abandon_disposition` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_RENDER_ABANDON_DISPOSITION_CLEAN = 0,
  MAPLIBRE_NATIVE_FFI_RENDER_ABANDON_DISPOSITION_QUARANTINED = 1,
} MaplibreNativeFfiRenderAbandonDisposition;

GType maplibre_native_ffi_render_abandon_disposition_get_type(
  void
) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RENDER_ABANDON_DISPOSITION \
  (maplibre_native_ffi_render_abandon_disposition_get_type())

/**
 * MaplibreNativeFfiRenderBackend:
 * @MAPLIBRE_NATIVE_FFI_RENDER_BACKEND_METAL:
 * @MAPLIBRE_NATIVE_FFI_RENDER_BACKEND_VULKAN:
 * @MAPLIBRE_NATIVE_FFI_RENDER_BACKEND_OPEN_GL:
 * @MAPLIBRE_NATIVE_FFI_RENDER_BACKEND_WEB_GPU:
 * @MAPLIBRE_NATIVE_FFI_RENDER_BACKEND_D3D12: D3D12, on Windows. It compiles its
 *   shaders at run time with DXC, `dxcompiler.dll` 1.8.2502 or later, which it
 *   loads from its own directory, where its packages put it, or else from the
 *   DLL search path. Without it, the library renders on another backend.
 *
 * A render backend.
 *
 * See `mln_render_backend` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_RENDER_BACKEND_METAL = 1,
  MAPLIBRE_NATIVE_FFI_RENDER_BACKEND_VULKAN = 2,
  MAPLIBRE_NATIVE_FFI_RENDER_BACKEND_OPEN_GL = 3,
  MAPLIBRE_NATIVE_FFI_RENDER_BACKEND_WEB_GPU = 4,
  MAPLIBRE_NATIVE_FFI_RENDER_BACKEND_D3D12 = 5,
} MaplibreNativeFfiRenderBackend;

GType maplibre_native_ffi_render_backend_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RENDER_BACKEND \
  (maplibre_native_ffi_render_backend_get_type())

/**
 * MaplibreNativeFfiRenderBackendFlag:
 * @MAPLIBRE_NATIVE_FFI_RENDER_BACKEND_FLAG_METAL:
 * @MAPLIBRE_NATIVE_FFI_RENDER_BACKEND_FLAG_VULKAN:
 * @MAPLIBRE_NATIVE_FFI_RENDER_BACKEND_FLAG_OPEN_GL:
 * @MAPLIBRE_NATIVE_FFI_RENDER_BACKEND_FLAG_WEB_GPU:
 * @MAPLIBRE_NATIVE_FFI_RENDER_BACKEND_FLAG_D3D12:
 *
 * A render backend, as a bit in a set.
 *
 * See `mln_render_backend_flag` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_RENDER_BACKEND_FLAG_METAL = 1,
  MAPLIBRE_NATIVE_FFI_RENDER_BACKEND_FLAG_VULKAN = 2,
  MAPLIBRE_NATIVE_FFI_RENDER_BACKEND_FLAG_OPEN_GL = 4,
  MAPLIBRE_NATIVE_FFI_RENDER_BACKEND_FLAG_WEB_GPU = 8,
  MAPLIBRE_NATIVE_FFI_RENDER_BACKEND_FLAG_D3D12 = 16,
} MaplibreNativeFfiRenderBackendFlag;

GType maplibre_native_ffi_render_backend_flag_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RENDER_BACKEND_FLAG \
  (maplibre_native_ffi_render_backend_flag_get_type())

/**
 * MaplibreNativeFfiRenderCapabilityFlag:
 * @MAPLIBRE_NATIVE_FFI_RENDER_CAPABILITY_FRAME_ACQUISITION:
 *   `maplibre_native_ffi_map_acquire_frame()` can take the frames it renders.
 * @MAPLIBRE_NATIVE_FFI_RENDER_CAPABILITY_READBACK:
 *   `maplibre_native_ffi_map_read_texture_async()` can copy its texture to
 *   memory.
 * @MAPLIBRE_NATIVE_FFI_RENDER_CAPABILITY_PRESENTATION: It shows frames on a
 *   surface.
 *
 * Something that an attached render target can do.
 *
 * See `mln_render_capability_flag` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_RENDER_CAPABILITY_FRAME_ACQUISITION = 1,
  MAPLIBRE_NATIVE_FFI_RENDER_CAPABILITY_READBACK = 2,
  MAPLIBRE_NATIVE_FFI_RENDER_CAPABILITY_PRESENTATION = 4,
} MaplibreNativeFfiRenderCapabilityFlag;

GType maplibre_native_ffi_render_capability_flag_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RENDER_CAPABILITY_FLAG \
  (maplibre_native_ffi_render_capability_flag_get_type())

/**
 * MaplibreNativeFfiRenderDriverKind:
 * @MAPLIBRE_NATIVE_FFI_RENDER_DRIVER_CORE_WORKER: A library thread.
 * @MAPLIBRE_NATIVE_FFI_RENDER_DRIVER_CALLER_GRAPHICS_THREAD: Your thread, when
 *   it calls `maplibre_native_ffi_map_service_driver_work()`.
 *
 * The thread that runs a map's graphics work.
 *
 * See `mln_render_driver_kind` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_RENDER_DRIVER_CORE_WORKER = 1,
  MAPLIBRE_NATIVE_FFI_RENDER_DRIVER_CALLER_GRAPHICS_THREAD = 2,
} MaplibreNativeFfiRenderDriverKind;

GType maplibre_native_ffi_render_driver_kind_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RENDER_DRIVER_KIND \
  (maplibre_native_ffi_render_driver_kind_get_type())

/**
 * MaplibreNativeFfiRenderMode:
 * @MAPLIBRE_NATIVE_FFI_RENDER_MODE_PARTIAL:
 * @MAPLIBRE_NATIVE_FFI_RENDER_MODE_FULL:
 *
 * Whether a frame drew the map complete, or lacked resources that are still
 * loading.
 *
 * See `mln_render_mode` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_RENDER_MODE_PARTIAL = 0,
  MAPLIBRE_NATIVE_FFI_RENDER_MODE_FULL = 1,
} MaplibreNativeFfiRenderMode;

GType maplibre_native_ffi_render_mode_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RENDER_MODE \
  (maplibre_native_ffi_render_mode_get_type())

/**
 * MaplibreNativeFfiRenderResult:
 * @MAPLIBRE_NATIVE_FFI_RENDER_RESULT_RENDERED:
 * @MAPLIBRE_NATIVE_FFI_RENDER_RESULT_NO_UPDATE: The map had nothing new to
 *   draw.
 * @MAPLIBRE_NATIVE_FFI_RENDER_RESULT_TARGET_NOT_READY: The target couldn't take
 *   a frame, such as while a window is hidden or destroyed, or after
 *   `maplibre_native_ffi_map_release_target_async()`. Demand a frame again
 *   later.
 * @MAPLIBRE_NATIVE_FFI_RENDER_RESULT_SUPERSEDED: A later demand with the same
 *   flags replaced this one.
 * @MAPLIBRE_NATIVE_FFI_RENDER_RESULT_FAILED: Rendering failed, and
 *   `maplibre_native_ffi_map_get_render_failure()` reports why. Once
 *   `maplibre_native_ffi_map_detach_target_async()` completes or
 *   `maplibre_native_ffi_map_abandon_target()` returns, you can attach a new
 *   target.
 *
 * How a frame demand finished.
 *
 * See `mln_render_result` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_RENDER_RESULT_RENDERED = 0,
  MAPLIBRE_NATIVE_FFI_RENDER_RESULT_NO_UPDATE = 1,
  MAPLIBRE_NATIVE_FFI_RENDER_RESULT_TARGET_NOT_READY = 2,
  MAPLIBRE_NATIVE_FFI_RENDER_RESULT_SUPERSEDED = 3,
  MAPLIBRE_NATIVE_FFI_RENDER_RESULT_FAILED = 4,
} MaplibreNativeFfiRenderResult;

GType maplibre_native_ffi_render_result_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RENDER_RESULT \
  (maplibre_native_ffi_render_result_get_type())

/**
 * MaplibreNativeFfiRenderState:
 * @MAPLIBRE_NATIVE_FFI_RENDER_STATE_ATTACHING:
 * @MAPLIBRE_NATIVE_FFI_RENDER_STATE_ATTACHED:
 * @MAPLIBRE_NATIVE_FFI_RENDER_STATE_DETACHING:
 * @MAPLIBRE_NATIVE_FFI_RENDER_STATE_DETACHED:
 * @MAPLIBRE_NATIVE_FFI_RENDER_STATE_FAILED:
 * @MAPLIBRE_NATIVE_FFI_RENDER_STATE_ABANDONED:
 *
 * Where a map's render target is in its life.
 *
 * See `mln_render_state` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_RENDER_STATE_ATTACHING = 1,
  MAPLIBRE_NATIVE_FFI_RENDER_STATE_ATTACHED = 2,
  MAPLIBRE_NATIVE_FFI_RENDER_STATE_DETACHING = 3,
  MAPLIBRE_NATIVE_FFI_RENDER_STATE_DETACHED = 4,
  MAPLIBRE_NATIVE_FFI_RENDER_STATE_FAILED = 5,
  MAPLIBRE_NATIVE_FFI_RENDER_STATE_ABANDONED = 6,
} MaplibreNativeFfiRenderState;

GType maplibre_native_ffi_render_state_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RENDER_STATE \
  (maplibre_native_ffi_render_state_get_type())

/**
 * MaplibreNativeFfiRenderTargetKindFlag:
 * @MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_OFFSCREEN:
 * @MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_METAL_LAYER:
 * @MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_WIN32_WINDOW:
 * @MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_XLIB_WINDOW:
 * @MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_WAYLAND_SURFACE:
 * @MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_ANDROID_WINDOW:
 * @MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_OHOS_WINDOW:
 * @MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_VULKAN_SURFACE:
 * @MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_OPEN_GL_SURFACE:
 * @MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_METAL_BORROWED_TEXTURES:
 * @MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_VULKAN_BORROWED_TEXTURES:
 * @MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_OPEN_GL_BORROWED_TEXTURES:
 * @MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_EXPORTED_RING:
 * @MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_WEB_CANVAS:
 * @MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_D3D12_BORROWED_TEXTURES:
 * @MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_D3D12_COMPOSITION:
 * @MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_WEB_GL_BORROWED_TEXTURES:
 *
 * A render target kind, as a bit in a set.
 *
 * See `mln_render_target_kind_flag` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_OFFSCREEN = 1,
  MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_METAL_LAYER = 2,
  MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_WIN32_WINDOW = 4,
  MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_XLIB_WINDOW = 8,
  MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_WAYLAND_SURFACE = 16,
  MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_ANDROID_WINDOW = 32,
  MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_OHOS_WINDOW = 64,
  MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_VULKAN_SURFACE = 512,
  MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_OPEN_GL_SURFACE = 1024,
  MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_METAL_BORROWED_TEXTURES = 2048,
  MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_VULKAN_BORROWED_TEXTURES = 4096,
  MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_OPEN_GL_BORROWED_TEXTURES = 8192,
  MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_EXPORTED_RING = 32768,
  MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_WEB_CANVAS = 65536,
  MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_D3D12_BORROWED_TEXTURES = 131072,
  MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_D3D12_COMPOSITION = 262144,
  MAPLIBRE_NATIVE_FFI_RENDER_TARGET_KIND_FLAG_WEB_GL_BORROWED_TEXTURES = 524288,
} MaplibreNativeFfiRenderTargetKindFlag;

GType maplibre_native_ffi_render_target_kind_flag_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RENDER_TARGET_KIND_FLAG \
  (maplibre_native_ffi_render_target_kind_flag_get_type())

/**
 * MaplibreNativeFfiResourceErrorReason:
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_ERROR_REASON_OTHER: A reason that no other
 *   value names.
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_ERROR_REASON_NOT_FOUND:
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_ERROR_REASON_SERVER: The server reported an
 *   error.
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_ERROR_REASON_CONNECTION: The server couldn't be
 *   reached.
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_ERROR_REASON_RATE_LIMIT:
 *
 * Why a resource request failed.
 *
 * See `mln_resource_error_reason` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_RESOURCE_ERROR_REASON_OTHER = 0,
  MAPLIBRE_NATIVE_FFI_RESOURCE_ERROR_REASON_NOT_FOUND = 1,
  MAPLIBRE_NATIVE_FFI_RESOURCE_ERROR_REASON_SERVER = 2,
  MAPLIBRE_NATIVE_FFI_RESOURCE_ERROR_REASON_CONNECTION = 3,
  MAPLIBRE_NATIVE_FFI_RESOURCE_ERROR_REASON_RATE_LIMIT = 4,
} MaplibreNativeFfiResourceErrorReason;

GType maplibre_native_ffi_resource_error_reason_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RESOURCE_ERROR_REASON \
  (maplibre_native_ffi_resource_error_reason_get_type())

/**
 * MaplibreNativeFfiResourceKind:
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_UNKNOWN:
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_STYLE:
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_SOURCE:
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_TILE:
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_GLYPHS:
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_SPRITE_IMAGE:
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_SPRITE_JSON:
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_IMAGE:
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_PLUGIN: A file that a plugin layer type's
 *   resource property names.
 *
 * The kind of a resource that the library loads.
 *
 * See `mln_resource_kind` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_UNKNOWN = 0,
  MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_STYLE = 1,
  MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_SOURCE = 2,
  MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_TILE = 3,
  MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_GLYPHS = 4,
  MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_SPRITE_IMAGE = 5,
  MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_SPRITE_JSON = 6,
  MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_IMAGE = 7,
  MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_PLUGIN = 8,
} MaplibreNativeFfiResourceKind;

GType maplibre_native_ffi_resource_kind_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RESOURCE_KIND \
  (maplibre_native_ffi_resource_kind_get_type())

/**
 * MaplibreNativeFfiResourceKindFlag:
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_FLAG_UNKNOWN:
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_FLAG_STYLE:
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_FLAG_SOURCE:
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_FLAG_TILE:
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_FLAG_GLYPHS:
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_FLAG_SPRITE_IMAGE:
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_FLAG_SPRITE_JSON:
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_FLAG_IMAGE:
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_FLAG_PLUGIN:
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_FLAG_ALL:
 *
 * A resource kind, as a bit in a set.
 *
 * See `mln_resource_kind_flag` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_FLAG_UNKNOWN = 1,
  MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_FLAG_STYLE = 2,
  MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_FLAG_SOURCE = 4,
  MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_FLAG_TILE = 8,
  MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_FLAG_GLYPHS = 16,
  MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_FLAG_SPRITE_IMAGE = 32,
  MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_FLAG_SPRITE_JSON = 64,
  MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_FLAG_IMAGE = 128,
  MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_FLAG_PLUGIN = 256,
  MAPLIBRE_NATIVE_FFI_RESOURCE_KIND_FLAG_ALL = 511,
} MaplibreNativeFfiResourceKindFlag;

GType maplibre_native_ffi_resource_kind_flag_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RESOURCE_KIND_FLAG \
  (maplibre_native_ffi_resource_kind_flag_get_type())

/**
 * MaplibreNativeFfiResourceLoadingMethod:
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_LOADING_METHOD_ALL: The cache or the network.
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_LOADING_METHOD_CACHE_ONLY:
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_LOADING_METHOD_NETWORK_ONLY:
 *
 * Where a request may load its resource from.
 *
 * See `mln_resource_loading_method` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_RESOURCE_LOADING_METHOD_ALL = 0,
  MAPLIBRE_NATIVE_FFI_RESOURCE_LOADING_METHOD_CACHE_ONLY = 1,
  MAPLIBRE_NATIVE_FFI_RESOURCE_LOADING_METHOD_NETWORK_ONLY = 2,
} MaplibreNativeFfiResourceLoadingMethod;

GType maplibre_native_ffi_resource_loading_method_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RESOURCE_LOADING_METHOD \
  (maplibre_native_ffi_resource_loading_method_get_type())

/**
 * MaplibreNativeFfiResourcePriority:
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_PRIORITY_REGULAR:
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_PRIORITY_LOW:
 *
 * The priority of a resource request.
 *
 * See `mln_resource_priority` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_RESOURCE_PRIORITY_REGULAR = 0,
  MAPLIBRE_NATIVE_FFI_RESOURCE_PRIORITY_LOW = 1,
} MaplibreNativeFfiResourcePriority;

GType maplibre_native_ffi_resource_priority_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RESOURCE_PRIORITY \
  (maplibre_native_ffi_resource_priority_get_type())

/**
 * MaplibreNativeFfiResourceResponseStatus:
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_RESPONSE_STATUS_OK:
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_RESPONSE_STATUS_ERROR:
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_RESPONSE_STATUS_NO_CONTENT: The resource exists
 *   and is empty.
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_RESPONSE_STATUS_NOT_MODIFIED: The earlier copy
 *   that the request's `prior_` fields describe is current.
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_RESPONSE_STATUS_PASS_THROUGH: Hands the request
 *   back to the library to load as usual. The response's other members don't
 *   matter.
 *
 * The outcome of a resource request.
 *
 * See `mln_resource_response_status` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_RESOURCE_RESPONSE_STATUS_OK = 0,
  MAPLIBRE_NATIVE_FFI_RESOURCE_RESPONSE_STATUS_ERROR = 1,
  MAPLIBRE_NATIVE_FFI_RESOURCE_RESPONSE_STATUS_NO_CONTENT = 2,
  MAPLIBRE_NATIVE_FFI_RESOURCE_RESPONSE_STATUS_NOT_MODIFIED = 3,
  MAPLIBRE_NATIVE_FFI_RESOURCE_RESPONSE_STATUS_PASS_THROUGH = 4,
} MaplibreNativeFfiResourceResponseStatus;

GType maplibre_native_ffi_resource_response_status_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RESOURCE_RESPONSE_STATUS \
  (maplibre_native_ffi_resource_response_status_get_type())

/**
 * MaplibreNativeFfiResourceStoragePolicy:
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_STORAGE_POLICY_PERMANENT:
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_STORAGE_POLICY_VOLATILE:
 *
 * Whether the library keeps a loaded resource in its cache.
 *
 * See `mln_resource_storage_policy` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_RESOURCE_STORAGE_POLICY_PERMANENT = 0,
  MAPLIBRE_NATIVE_FFI_RESOURCE_STORAGE_POLICY_VOLATILE = 1,
} MaplibreNativeFfiResourceStoragePolicy;

GType maplibre_native_ffi_resource_storage_policy_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RESOURCE_STORAGE_POLICY \
  (maplibre_native_ffi_resource_storage_policy_get_type())

/**
 * MaplibreNativeFfiResourceUsage:
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_USAGE_ONLINE:
 * @MAPLIBRE_NATIVE_FFI_RESOURCE_USAGE_OFFLINE:
 *
 * Whether a request loads a resource for a map or an offline region.
 *
 * See `mln_resource_usage` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_RESOURCE_USAGE_ONLINE = 0,
  MAPLIBRE_NATIVE_FFI_RESOURCE_USAGE_OFFLINE = 1,
} MaplibreNativeFfiResourceUsage;

GType maplibre_native_ffi_resource_usage_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RESOURCE_USAGE \
  (maplibre_native_ffi_resource_usage_get_type())

/**
 * MaplibreNativeFfiRuntimeEventFlag:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_NONE:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_CAMERA_WILL_CHANGE:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_CAMERA_IS_CHANGING:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_CAMERA_DID_CHANGE:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_STYLE_LOADED:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_LOADING_STARTED:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_LOADING_FINISHED:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_LOADING_FAILED:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_IDLE:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_RENDER_ERROR:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_RENDER_FRAME_STARTED:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_RENDER_FRAME_FINISHED:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_RENDER_MAP_STARTED:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_RENDER_MAP_FINISHED:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_STYLE_IMAGE_MISSING:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_TILE_ACTION:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_SOURCE_CHANGED:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_OFFLINE_REGION_STATUS_CHANGED:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_OFFLINE_REGION_RESPONSE_ERROR:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_GLYPHS_REQUESTED:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_GLYPHS_LOADED:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_GLYPHS_ERROR:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_SPRITE_REQUESTED:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_SPRITE_LOADED:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_SPRITE_ERROR:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_CAMERA_NOTCH:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_CAMERA_MOTION_CHANGED:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_ALL_MAP_EVENTS:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_ALL_RUNTIME_EVENTS:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_ALL:
 *
 * An event type, as a bit in a set.
 *
 * See `mln_runtime_event_flag` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_NONE = 0,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_CAMERA_WILL_CHANGE = 2,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_CAMERA_IS_CHANGING = 4,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_CAMERA_DID_CHANGE = 8,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_STYLE_LOADED = 16,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_LOADING_STARTED = 32,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_LOADING_FINISHED = 64,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_LOADING_FAILED = 128,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_IDLE = 256,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_RENDER_ERROR = 512,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_RENDER_FRAME_STARTED = 1024,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_RENDER_FRAME_FINISHED = 2048,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_RENDER_MAP_STARTED = 4096,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_RENDER_MAP_FINISHED = 8192,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_STYLE_IMAGE_MISSING = 16384,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_TILE_ACTION = 32768,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_SOURCE_CHANGED = 65536,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_OFFLINE_REGION_STATUS_CHANGED = 131072,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_OFFLINE_REGION_RESPONSE_ERROR = 262144,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_GLYPHS_REQUESTED = 524288,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_GLYPHS_LOADED = 1048576,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_GLYPHS_ERROR = 2097152,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_SPRITE_REQUESTED = 4194304,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_SPRITE_LOADED = 8388608,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_SPRITE_ERROR = 16777216,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_CAMERA_NOTCH = 33554432,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_CAMERA_MOTION_CHANGED = 67108864,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_ALL_MAP_EVENTS = 133824510,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_ALL_RUNTIME_EVENTS = 393216,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_ALL = 134217726,
} MaplibreNativeFfiRuntimeEventFlag;

GType maplibre_native_ffi_runtime_event_flag_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RUNTIME_EVENT_FLAG \
  (maplibre_native_ffi_runtime_event_flag_get_type())

/**
 * MaplibreNativeFfiRuntimeEventSourceType:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_SOURCE_RUNTIME:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_SOURCE_MAP:
 *
 * The kind of handle that raised an event.
 *
 * See `mln_runtime_event_source_type` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_SOURCE_RUNTIME = 0,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_SOURCE_MAP = 1,
} MaplibreNativeFfiRuntimeEventSourceType;

GType maplibre_native_ffi_runtime_event_source_type_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RUNTIME_EVENT_SOURCE_TYPE \
  (maplibre_native_ffi_runtime_event_source_type_get_type())

/**
 * MaplibreNativeFfiRuntimeEventType:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_CAMERA_WILL_CHANGE:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_CAMERA_IS_CHANGING:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_CAMERA_DID_CHANGE:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_STYLE_LOADED:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_LOADING_STARTED: The map started to
 *   load a style.
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_LOADING_FINISHED: The map loaded its
 *   style and everything that the current view needs, and rendered the result.
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_LOADING_FAILED: The map failed to load
 *   a style.
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_IDLE: The map rendered a complete
 *   frame and has nothing left to load, animate, or redraw.
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_RENDER_ERROR: Rendering a frame failed
 *   on the GPU, as when the device runs out of memory or the driver rejects a
 *   shader. The frame shows what did render. A map in
 *   `MAPLIBRE_NATIVE_FFI_MAP_MODE_CONTINUOUS` raises it once for a run of
 *   failed frames, and renders again shortly in case the failure passes.
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_RENDER_FRAME_STARTED:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_RENDER_FRAME_FINISHED:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_RENDER_MAP_STARTED:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_RENDER_MAP_FINISHED:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_STYLE_IMAGE_MISSING: The style uses an
 *   image that it doesn't have.
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_TILE_ACTION: A tile moved to another
 *   step of loading.
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_SOURCE_CHANGED: A source in the style
 *   changed, such as when its TileJSON loads.
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_OFFLINE_REGION_STATUS_CHANGED:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_OFFLINE_REGION_RESPONSE_ERROR: A resource
 *   that the region needs failed to download.
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_GLYPHS_REQUESTED:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_GLYPHS_LOADED:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_GLYPHS_ERROR:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_SPRITE_REQUESTED:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_SPRITE_LOADED:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_SPRITE_ERROR:
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_CAMERA_NOTCH: A gesture or its
 *   momentum reached or crossed a notch. An axis reports at most once every 50
 *   ms. A gesture starting on a notch must leave it and come back before
 *   reporting it.
 * @MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_CAMERA_MOTION_CHANGED: Whether a
 *   gesture or animated camera transition is in progress changed.
 *
 * The kind of an event.
 *
 * Only maps in `MAPLIBRE_NATIVE_FFI_MAP_MODE_CONTINUOUS` raise
 * `MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_LOADING_FINISHED`,
 * `MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_IDLE`, and the render frame and render
 * map events. Offline region events come only for the regions and types that an
 * `MaplibreNativeFfiOfflineRegionUpdate` selects.
 *
 * See `mln_runtime_event_type` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_CAMERA_WILL_CHANGE = 1,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_CAMERA_IS_CHANGING = 2,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_CAMERA_DID_CHANGE = 3,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_STYLE_LOADED = 4,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_LOADING_STARTED = 5,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_LOADING_FINISHED = 6,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_LOADING_FAILED = 7,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_IDLE = 8,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_RENDER_ERROR = 9,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_RENDER_FRAME_STARTED = 10,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_RENDER_FRAME_FINISHED = 11,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_RENDER_MAP_STARTED = 12,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_RENDER_MAP_FINISHED = 13,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_STYLE_IMAGE_MISSING = 14,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_TILE_ACTION = 15,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_SOURCE_CHANGED = 16,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_OFFLINE_REGION_STATUS_CHANGED = 17,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_OFFLINE_REGION_RESPONSE_ERROR = 18,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_GLYPHS_REQUESTED = 19,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_GLYPHS_LOADED = 20,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_GLYPHS_ERROR = 21,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_SPRITE_REQUESTED = 22,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_SPRITE_LOADED = 23,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_SPRITE_ERROR = 24,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_CAMERA_NOTCH = 25,
  MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_CAMERA_MOTION_CHANGED = 26,
} MaplibreNativeFfiRuntimeEventType;

GType maplibre_native_ffi_runtime_event_type_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RUNTIME_EVENT_TYPE \
  (maplibre_native_ffi_runtime_event_type_get_type())

/**
 * MaplibreNativeFfiStyleExpressionTypeKind:
 * @MAPLIBRE_NATIVE_FFI_STYLE_EXPRESSION_TYPE_VALUE: Any type.
 * @MAPLIBRE_NATIVE_FFI_STYLE_EXPRESSION_TYPE_NUMBER:
 * @MAPLIBRE_NATIVE_FFI_STYLE_EXPRESSION_TYPE_STRING:
 * @MAPLIBRE_NATIVE_FFI_STYLE_EXPRESSION_TYPE_BOOLEAN:
 * @MAPLIBRE_NATIVE_FFI_STYLE_EXPRESSION_TYPE_COLOR:
 * @MAPLIBRE_NATIVE_FFI_STYLE_EXPRESSION_TYPE_OBJECT:
 * @MAPLIBRE_NATIVE_FFI_STYLE_EXPRESSION_TYPE_FORMATTED:
 * @MAPLIBRE_NATIVE_FFI_STYLE_EXPRESSION_TYPE_IMAGE:
 * @MAPLIBRE_NATIVE_FFI_STYLE_EXPRESSION_TYPE_PADDING:
 * @MAPLIBRE_NATIVE_FFI_STYLE_EXPRESSION_TYPE_VARIABLE_ANCHOR_OFFSET_COLLECTION:
 * @MAPLIBRE_NATIVE_FFI_STYLE_EXPRESSION_TYPE_ARRAY:
 *
 * The type of a style expression's result, or of the items of an array result.
 *
 * See `mln_style_expression_type_kind` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_STYLE_EXPRESSION_TYPE_VALUE = 0,
  MAPLIBRE_NATIVE_FFI_STYLE_EXPRESSION_TYPE_NUMBER = 1,
  MAPLIBRE_NATIVE_FFI_STYLE_EXPRESSION_TYPE_STRING = 2,
  MAPLIBRE_NATIVE_FFI_STYLE_EXPRESSION_TYPE_BOOLEAN = 3,
  MAPLIBRE_NATIVE_FFI_STYLE_EXPRESSION_TYPE_COLOR = 4,
  MAPLIBRE_NATIVE_FFI_STYLE_EXPRESSION_TYPE_OBJECT = 5,
  MAPLIBRE_NATIVE_FFI_STYLE_EXPRESSION_TYPE_FORMATTED = 6,
  MAPLIBRE_NATIVE_FFI_STYLE_EXPRESSION_TYPE_IMAGE = 7,
  MAPLIBRE_NATIVE_FFI_STYLE_EXPRESSION_TYPE_PADDING = 8,
  MAPLIBRE_NATIVE_FFI_STYLE_EXPRESSION_TYPE_VARIABLE_ANCHOR_OFFSET_COLLECTION =
    9,
  MAPLIBRE_NATIVE_FFI_STYLE_EXPRESSION_TYPE_ARRAY = 10,
} MaplibreNativeFfiStyleExpressionTypeKind;

GType maplibre_native_ffi_style_expression_type_kind_get_type(
  void
) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_STYLE_EXPRESSION_TYPE_KIND \
  (maplibre_native_ffi_style_expression_type_kind_get_type())

/**
 * MaplibreNativeFfiStyleImageTextFit:
 * @MAPLIBRE_NATIVE_FFI_STYLE_IMAGE_TEXT_FIT_STRETCH_OR_SHRINK:
 * @MAPLIBRE_NATIVE_FFI_STYLE_IMAGE_TEXT_FIT_STRETCH_ONLY:
 * @MAPLIBRE_NATIVE_FFI_STYLE_IMAGE_TEXT_FIT_PROPORTIONAL:
 *
 * How an image stretches to fit text along one axis.
 *
 * See `mln_style_image_text_fit` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_STYLE_IMAGE_TEXT_FIT_STRETCH_OR_SHRINK = 0,
  MAPLIBRE_NATIVE_FFI_STYLE_IMAGE_TEXT_FIT_STRETCH_ONLY = 1,
  MAPLIBRE_NATIVE_FFI_STYLE_IMAGE_TEXT_FIT_PROPORTIONAL = 2,
} MaplibreNativeFfiStyleImageTextFit;

GType maplibre_native_ffi_style_image_text_fit_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_STYLE_IMAGE_TEXT_FIT \
  (maplibre_native_ffi_style_image_text_fit_get_type())

/**
 * MaplibreNativeFfiStyleLayerVisibility:
 * @MAPLIBRE_NATIVE_FFI_STYLE_LAYER_VISIBILITY_VISIBLE:
 * @MAPLIBRE_NATIVE_FFI_STYLE_LAYER_VISIBILITY_NONE:
 *
 * Whether a layer shows.
 *
 * See `mln_style_layer_visibility` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_STYLE_LAYER_VISIBILITY_VISIBLE = 0,
  MAPLIBRE_NATIVE_FFI_STYLE_LAYER_VISIBILITY_NONE = 1,
} MaplibreNativeFfiStyleLayerVisibility;

GType maplibre_native_ffi_style_layer_visibility_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_STYLE_LAYER_VISIBILITY \
  (maplibre_native_ffi_style_layer_visibility_get_type())

/**
 * MaplibreNativeFfiStyleRasterDemEncoding:
 * @MAPLIBRE_NATIVE_FFI_STYLE_RASTER_DEM_ENCODING_MAPBOX:
 * @MAPLIBRE_NATIVE_FFI_STYLE_RASTER_DEM_ENCODING_TERRARIUM:
 *
 * How a raster DEM tile encodes elevation in its colors.
 *
 * See `mln_style_raster_dem_encoding` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_STYLE_RASTER_DEM_ENCODING_MAPBOX = 0,
  MAPLIBRE_NATIVE_FFI_STYLE_RASTER_DEM_ENCODING_TERRARIUM = 1,
} MaplibreNativeFfiStyleRasterDemEncoding;

GType maplibre_native_ffi_style_raster_dem_encoding_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_STYLE_RASTER_DEM_ENCODING \
  (maplibre_native_ffi_style_raster_dem_encoding_get_type())

/**
 * MaplibreNativeFfiStyleTileScheme:
 * @MAPLIBRE_NATIVE_FFI_STYLE_TILE_SCHEME_XYZ:
 * @MAPLIBRE_NATIVE_FFI_STYLE_TILE_SCHEME_TMS:
 *
 * Whether a tileset counts tile rows from the north (XYZ) or the south (TMS).
 *
 * See `mln_style_tile_scheme` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_STYLE_TILE_SCHEME_XYZ = 0,
  MAPLIBRE_NATIVE_FFI_STYLE_TILE_SCHEME_TMS = 1,
} MaplibreNativeFfiStyleTileScheme;

GType maplibre_native_ffi_style_tile_scheme_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_STYLE_TILE_SCHEME \
  (maplibre_native_ffi_style_tile_scheme_get_type())

/**
 * MaplibreNativeFfiTerrainSkirtLength:
 * @MAPLIBRE_NATIVE_FFI_TERRAIN_SKIRT_LENGTH_AUTO: Far enough to hide the
 *   cracks.
 * @MAPLIBRE_NATIVE_FFI_TERRAIN_SKIRT_LENGTH_NONE: No skirts, so they don't show
 *   through translucent layers over the terrain.
 *
 * How far the skirts that hide the cracks between terrain tiles reach down.
 *
 * See `mln_terrain_skirt_length` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_TERRAIN_SKIRT_LENGTH_AUTO = 0,
  MAPLIBRE_NATIVE_FFI_TERRAIN_SKIRT_LENGTH_NONE = 1,
} MaplibreNativeFfiTerrainSkirtLength;

GType maplibre_native_ffi_terrain_skirt_length_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_TERRAIN_SKIRT_LENGTH \
  (maplibre_native_ffi_terrain_skirt_length_get_type())

/**
 * MaplibreNativeFfiTileOperation:
 * @MAPLIBRE_NATIVE_FFI_TILE_OPERATION_REQUESTED_FROM_CACHE:
 * @MAPLIBRE_NATIVE_FFI_TILE_OPERATION_REQUESTED_FROM_NETWORK:
 * @MAPLIBRE_NATIVE_FFI_TILE_OPERATION_LOAD_FROM_NETWORK:
 * @MAPLIBRE_NATIVE_FFI_TILE_OPERATION_LOAD_FROM_CACHE:
 * @MAPLIBRE_NATIVE_FFI_TILE_OPERATION_START_PARSE:
 * @MAPLIBRE_NATIVE_FFI_TILE_OPERATION_END_PARSE:
 * @MAPLIBRE_NATIVE_FFI_TILE_OPERATION_ERROR:
 * @MAPLIBRE_NATIVE_FFI_TILE_OPERATION_CANCELLED:
 *
 * A step in loading a tile.
 *
 * See `mln_tile_operation` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_TILE_OPERATION_REQUESTED_FROM_CACHE = 0,
  MAPLIBRE_NATIVE_FFI_TILE_OPERATION_REQUESTED_FROM_NETWORK = 1,
  MAPLIBRE_NATIVE_FFI_TILE_OPERATION_LOAD_FROM_NETWORK = 2,
  MAPLIBRE_NATIVE_FFI_TILE_OPERATION_LOAD_FROM_CACHE = 3,
  MAPLIBRE_NATIVE_FFI_TILE_OPERATION_START_PARSE = 4,
  MAPLIBRE_NATIVE_FFI_TILE_OPERATION_END_PARSE = 5,
  MAPLIBRE_NATIVE_FFI_TILE_OPERATION_ERROR = 6,
  MAPLIBRE_NATIVE_FFI_TILE_OPERATION_CANCELLED = 7,
} MaplibreNativeFfiTileOperation;

GType maplibre_native_ffi_tile_operation_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_TILE_OPERATION \
  (maplibre_native_ffi_tile_operation_get_type())

/**
 * MaplibreNativeFfiVideoPlayback:
 * @MAPLIBRE_NATIVE_FFI_VIDEO_PLAYBACK_PLAYING:
 * @MAPLIBRE_NATIVE_FFI_VIDEO_PLAYBACK_PAUSED:
 *
 * Whether a video source's video plays or pauses.
 *
 * See `mln_video_playback` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_VIDEO_PLAYBACK_PLAYING = 0,
  MAPLIBRE_NATIVE_FFI_VIDEO_PLAYBACK_PAUSED = 1,
} MaplibreNativeFfiVideoPlayback;

GType maplibre_native_ffi_video_playback_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_VIDEO_PLAYBACK \
  (maplibre_native_ffi_video_playback_get_type())

/**
 * MaplibreNativeFfiViewLocationInfoField:
 * @MAPLIBRE_NATIVE_FFI_VIEW_LOCATION_INFO_OCCLUDED: Whether the globe hides the
 *   location from the camera.
 * @MAPLIBRE_NATIVE_FFI_VIEW_LOCATION_INFO_TERRAIN_ELEVATION: Height of the
 *   terrain that the map drew, in meters above sea level with the terrain's
 *   exaggeration. Present in the result's `fields` only when requested and the
 *   map drew terrain at the location.
 * @MAPLIBRE_NATIVE_FFI_VIEW_LOCATION_INFO_METERS_PER_PIXEL: Horizontal ground
 *   meters per logical screen pixel at the zoom.
 * @MAPLIBRE_NATIVE_FFI_VIEW_LOCATION_INFO_NORTH_DIRECTION: Where true
 *   geographic North points on screen, ignoring pitch.
 *
 * The fields that `maplibre_native_ffi_map_get_location_info()` computes.
 *
 * See `mln_view_location_info_field` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_VIEW_LOCATION_INFO_OCCLUDED = 1,
  MAPLIBRE_NATIVE_FFI_VIEW_LOCATION_INFO_TERRAIN_ELEVATION = 2,
  MAPLIBRE_NATIVE_FFI_VIEW_LOCATION_INFO_METERS_PER_PIXEL = 4,
  MAPLIBRE_NATIVE_FFI_VIEW_LOCATION_INFO_NORTH_DIRECTION = 8,
} MaplibreNativeFfiViewLocationInfoField;

GType maplibre_native_ffi_view_location_info_field_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_VIEW_LOCATION_INFO_FIELD \
  (maplibre_native_ffi_view_location_info_field_get_type())

/**
 * MaplibreNativeFfiVulkanImageOwner:
 * @MAPLIBRE_NATIVE_FFI_VULKAN_IMAGE_OWNER_GRAPHICS_QUEUE: The image stays with
 *   the queue family of the device's queue.
 * @MAPLIBRE_NATIVE_FFI_VULKAN_IMAGE_OWNER_EXTERNAL: Each frame releases the
 *   image to VK_QUEUE_FAMILY_EXTERNAL.
 * @MAPLIBRE_NATIVE_FFI_VULKAN_IMAGE_OWNER_FOREIGN: Each frame releases the
 *   image to VK_QUEUE_FAMILY_FOREIGN_EXT.
 *
 * The queue family that a borrowed image goes to after each frame.
 *
 * With `MAPLIBRE_NATIVE_FFI_VULKAN_IMAGE_OWNER_EXTERNAL` or
 * `MAPLIBRE_NATIVE_FFI_VULKAN_IMAGE_OWNER_FOREIGN`, acquire the image on your
 * side before you read it. You don't need to release it back.
 *
 * See `mln_vulkan_image_owner` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
typedef enum {
  MAPLIBRE_NATIVE_FFI_VULKAN_IMAGE_OWNER_GRAPHICS_QUEUE = 0,
  MAPLIBRE_NATIVE_FFI_VULKAN_IMAGE_OWNER_EXTERNAL = 1,
  MAPLIBRE_NATIVE_FFI_VULKAN_IMAGE_OWNER_FOREIGN = 2,
} MaplibreNativeFfiVulkanImageOwner;

GType maplibre_native_ffi_vulkan_image_owner_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_VULKAN_IMAGE_OWNER \
  (maplibre_native_ffi_vulkan_image_owner_get_type())

G_END_DECLS

#endif
