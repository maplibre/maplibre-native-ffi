/**
 * @file maplibre_native_c/render_target.h
 * Render targets, options, capabilities, frame demands, and rendering
 * lifecycle on an mln_map.
 */

#ifndef MAPLIBRE_NATIVE_C_RENDER_TARGET_H
#define MAPLIBRE_NATIVE_C_RENDER_TARGET_H

#ifndef __cplusplus
#include <stdbool.h>
#endif

#include <stddef.h>
#include <stdint.h>

#include "base.h"
#include "completion.h"
#include "map.h"
#include "wake.h"
#include "web.h"

#ifdef __cplusplus
extern "C" {
#endif

/** A Vulkan non-dispatchable handle, such as a `VkImage`, as an integer. */
typedef uint64_t mln_vulkan_non_dispatchable_handle
  MLN_BINDING("native_object=true");

/** The null Vulkan non-dispatchable handle. */
#define MLN_VULKAN_NON_DISPATCHABLE_HANDLE_NULL UINT64_C(0)

/** The most textures that a map's texture ring can have. */
#define MLN_TEXTURE_RING_MAX_DEPTH 8u

/** The thread that runs a map's graphics work. */
typedef enum mln_render_driver_kind : uint32_t {
  /** A library thread. */
  MLN_RENDER_DRIVER_CORE_WORKER = 1U,
  /** Your thread, when it calls mln_map_service_driver_work(). */
  MLN_RENDER_DRIVER_CALLER_GRAPHICS_THREAD = 2U,
} mln_render_driver_kind;

/** Something that an attached render target can do. */
typedef enum MLN_BINDING("kind=bitmask") mln_render_capability_flag : uint32_t {
  /** mln_map_acquire_frame() can take the frames it renders. */
  MLN_RENDER_CAPABILITY_FRAME_ACQUISITION = 1U << 0U,
  /** mln_map_read_texture() can copy its texture to memory. */
  MLN_RENDER_CAPABILITY_READBACK = 1U << 1U,
  /** It shows frames on a surface. */
  MLN_RENDER_CAPABILITY_PRESENTATION = 1U << 2U,
} mln_render_capability_flag;

/** A set of mln_render_capability_flag bits. */
typedef uint32_t mln_render_capability_flags;

/**
 * Locks or unlocks the Vulkan queue that you share with the maps attached to a
 * GPU device.
 *
 * Threads:
 * It can run on a library thread, and it can't call the library.
 */
MLN_BINDING("synchronous=true")
typedef void (*mln_queue_lock_callback)(void* user_data);

/**
 * Your lock on a Vulkan queue that you and the maps attached to a GPU device
 * all submit to.
 *
 * A map holds the lock only while it submits or presents to the queue, or
 * submits the empty batch that drains its work from the queue. It never holds
 * the lock while it waits. Set both `lock` and `unlock`, or neither when you
 * don't submit to the queue yourself.
 *
 * Don't hold the lock while you call the library. A call such as
 * mln_map_abandon_target(), mln_map_release(), mln_map_dispose(), or
 * mln_map_service_driver_work() can wait for graphics work, which takes the
 * lock.
 */
typedef struct mln_queue_lock {
  mln_queue_lock_callback lock MLN_BINDING("nullable=true");
  mln_queue_lock_callback unlock MLN_BINDING("nullable=true");
  void* user_data MLN_BINDING("kind=context");
  mln_user_data_release release_user_data;
} mln_queue_lock MLN_BINDING(
  "kind=callback_registration;release=release_user_data"
);

/**
 * How one side waits for the other's GPU work on a shared texture.
 *
 * A sync file descriptor or an OpenGL fence signals once, so when
 * mln_acquired_frame_release() succeeds, the session takes the one you pass. A
 * Vulkan timeline semaphore, Metal shared event, or D3D12 fence counts up with
 * each frame, so the one you pass stays yours. Keep it valid until a detach or
 * release of the session completes.
 */
typedef enum mln_gpu_sync_kind : uint32_t {
  /** The work has already finished, so there is nothing to wait for. */
  MLN_GPU_SYNC_CPU_COMPLETE = 0U,
  /** `handle` is a `GLsync` in the session's share group. */
  MLN_GPU_SYNC_OPEN_GL_FENCE = 1U,
  /**
   * The work was submitted to the queue that both sides share, so work
   * submitted to that queue later runs after it.
   */
  MLN_GPU_SYNC_QUEUE_ORDER = 2U,
  /** `handle` is a `VkSemaphore`. Wait until it reaches `value`. */
  MLN_GPU_SYNC_VULKAN_TIMELINE_SEMAPHORE = 3U,
  /**
   * `handle` is a sync file descriptor. A descriptor of -1, as Vulkan exports
   * for a semaphore that has already signaled, counts as
   * MLN_GPU_SYNC_CPU_COMPLETE.
   */
  MLN_GPU_SYNC_SYNC_FD = 4U,
  /** `handle` is an `MTLSharedEvent`. Wait until it reaches `value`. */
  MLN_GPU_SYNC_METAL_SHARED_EVENT = 5U,
  /**
   * `handle` is a shared Windows handle to an `ID3D12Fence`. Wait until it
   * reaches `value`.
   */
  MLN_GPU_SYNC_D3D12_FENCE = 6U,
} mln_gpu_sync_kind;

/** A GPU sync kind, as a bit in a set. */
typedef enum MLN_BINDING("kind=bitmask") mln_gpu_sync_kind_flag : uint32_t {
  MLN_GPU_SYNC_KIND_FLAG_CPU_COMPLETE = 1U << 0U,
  MLN_GPU_SYNC_KIND_FLAG_OPEN_GL_FENCE = 1U << 1U,
  MLN_GPU_SYNC_KIND_FLAG_QUEUE_ORDER = 1U << 2U,
  MLN_GPU_SYNC_KIND_FLAG_VULKAN_TIMELINE_SEMAPHORE = 1U << 3U,
  MLN_GPU_SYNC_KIND_FLAG_SYNC_FD = 1U << 4U,
  MLN_GPU_SYNC_KIND_FLAG_METAL_SHARED_EVENT = 1U << 5U,
  MLN_GPU_SYNC_KIND_FLAG_D3D12_FENCE = 1U << 6U,
} mln_gpu_sync_kind_flag;

/** A set of mln_gpu_sync_kind_flag bits. */
typedef uint32_t mln_gpu_sync_kind_flags;

/** A way to share a texture's memory with another API or process. */
typedef enum mln_gpu_export_kind : uint32_t {
  /** The texture isn't shared. */
  MLN_GPU_EXPORT_KIND_NONE = 0U,
  /** An `IOSurfaceRef`. */
  MLN_GPU_EXPORT_KIND_IO_SURFACE = 1U,
  /** A Linux dmabuf, as file descriptors with a DRM format and modifier. */
  MLN_GPU_EXPORT_KIND_DMA_BUF = 2U,
  /** An `AHardwareBuffer*`. */
  MLN_GPU_EXPORT_KIND_ANDROID_HARDWARE_BUFFER = 3U,
  /** A DXGI shared texture's NT handle. */
  MLN_GPU_EXPORT_KIND_DXGI_SHARED_HANDLE = 4U,
  /** A Vulkan or OpenGL opaque memory file descriptor. */
  MLN_GPU_EXPORT_KIND_OPAQUE_FD = 5U,
} mln_gpu_export_kind;

/** A way to share a texture's memory, as a bit in a set. */
typedef enum MLN_BINDING("kind=bitmask") mln_gpu_export_kind_flag : uint32_t {
  MLN_GPU_EXPORT_KIND_FLAG_IO_SURFACE = 1U << 0U,
  MLN_GPU_EXPORT_KIND_FLAG_DMA_BUF = 1U << 1U,
  MLN_GPU_EXPORT_KIND_FLAG_ANDROID_HARDWARE_BUFFER = 1U << 2U,
  MLN_GPU_EXPORT_KIND_FLAG_DXGI_SHARED_HANDLE = 1U << 3U,
  MLN_GPU_EXPORT_KIND_FLAG_OPAQUE_FD = 1U << 4U,
} mln_gpu_export_kind_flag;

/** A set of mln_gpu_export_kind_flag bits. */
typedef uint32_t mln_gpu_export_kind_flags;

/** A format of depth and stencil textures, as a bit in a set. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_depth_stencil_format_flag : uint32_t {
  /**
   * 24-bit normalized depth and 8-bit stencil: VK_FORMAT_D24_UNORM_S8_UINT,
   * MTLPixelFormatDepth24Unorm_Stencil8, GL_DEPTH24_STENCIL8, or
   * WGPUTextureFormat_Depth24PlusStencil8 (`depth24plus-stencil8`).
   */
  MLN_DEPTH_STENCIL_FORMAT_FLAG_DEPTH24_STENCIL8 = 1U << 0U,
  /**
   * 32-bit float depth and 8-bit stencil: VK_FORMAT_D32_SFLOAT_S8_UINT,
   * MTLPixelFormatDepth32Float_Stencil8, GL_DEPTH32F_STENCIL8, or
   * WGPUTextureFormat_Depth32FloatStencil8 (`depth32float-stencil8`).
   */
  MLN_DEPTH_STENCIL_FORMAT_FLAG_DEPTH32_FLOAT_STENCIL8 = 1U << 1U,
} mln_depth_stencil_format_flag;

/** A set of mln_depth_stencil_format_flag bits. */
typedef uint32_t mln_depth_stencil_format_flags;

/** Options for attaching a render target to a map. */
typedef struct mln_render_attach_options {
  uint32_t size;
  /**
   * The thread that runs the map's graphics work, which depends on the target:
   *
   * - MLN_RENDER_DRIVER_CALLER_GRAPHICS_THREAD for a borrowed ring of WebGPU
   *   textures.
   * - MLN_RENDER_DRIVER_CORE_WORKER for an offscreen target, a window, a
   *   DirectComposition visual, or an exported ring.
   * - MLN_RENDER_DRIVER_CALLER_GRAPHICS_THREAD for a XAML `SwapChainPanel`,
   *   on the panel's UI thread.
   * - Either one for a web canvas or a borrowed ring of WebGL2 textures. In a
   *   browser both run on the thread that loaded the library:
   *   MLN_RENDER_DRIVER_CORE_WORKER in the library's own tasks, and
   *   MLN_RENDER_DRIVER_CALLER_GRAPHICS_THREAD when you service the map.
   * - Either one for a Metal layer, a Vulkan surface, an OpenGL surface, or a
   *   borrowed ring of Metal, Vulkan, D3D12, or OpenGL textures. A build may
   *   drive these on MLN_RENDER_DRIVER_CORE_WORKER only, and fails an attach
   *   with MLN_RENDER_DRIVER_CALLER_GRAPHICS_THREAD then.
   *
   * An attach with another driver fails with MLN_STATUS_UNSUPPORTED.
   */
  mln_render_driver_kind driver MLN_BINDING("required=true");
  /**
   * The kinds of mln_gpu_sync that you can wait on before you read an acquired
   * frame. The map uses one of them that its target supports. Zero lets the
   * map pick a kind that names no object to wait on.
   */
  mln_gpu_sync_kind_flags producer_sync_kinds;
  /**
   * Called when frame results are waiting for mln_map_drain_frame_results().
   * It isn't called again until a drain takes them. A call that the wake's
   * queue holds is skipped when a drain takes the results before the queue
   * runs it.
   */
  mln_wake frame_wake;
  /**
   * Called when the map has something new to draw. Demand a frame at your next
   * display refresh. It isn't called again until you demand a frame, or while
   * the map has no target. A call that the wake's queue holds is skipped when
   * you demand a frame before the queue runs it.
   */
  mln_wake redraw_wake;
  /**
   * Called when a target driven by MLN_RENDER_DRIVER_CALLER_GRAPHICS_THREAD
   * has work for mln_map_service_driver_work(). It isn't called again until a
   * service runs. It's never called on your graphics thread during a service:
   * the service runs the work that comes while it runs, so you can call
   * mln_map_service_driver_work() from the wake. A call that the wake's queue
   * holds is skipped when a service runs before the queue runs it.
   */
  mln_wake driver_work_wake;
  /**
   * Whether an exported ring keeps the depth and stencil of each frame for
   * you, so that you can draw into the frame depth-tested against the map, as
   * mln_frame_projection says. The getter of the device's API, such as
   * mln_acquired_frame_get_vulkan_texture(), gets a frame's depth texture on
   * the device, and mln_acquired_frame_get_opaque_fd() shares it across APIs
   * when mln_gpu_device_capabilities.depth_export_kinds has the ring's kind.
   * Keeping depth costs memory bandwidth, most on tile-based GPUs. A borrowed
   * ring keeps depth in the textures that you give it instead, a DXGI exported
   * ring on OpenGL keeps none, and the other targets keep none, so an attach to
   * them with `keep_depth` fails with MLN_STATUS_UNSUPPORTED.
   */
  bool keep_depth;
} mln_render_attach_options;

/** What an attached render target supports. */
typedef struct mln_render_capabilities {
  uint32_t size;
  mln_render_driver_kind driver;
  /** How many textures the target's texture ring has. */
  uint32_t texture_ring_depth;
  mln_render_capability_flags flags;
  /**
   * The kind of mln_gpu_sync that mln_acquired_frame_get_producer_sync()
   * reports.
   */
  mln_gpu_sync_kind producer_sync_kind;
  /**
   * The kinds of mln_gpu_sync that mln_acquired_frame_release() accepts.
   * They depend on the target and on what the device supports.
   */
  mln_gpu_sync_kind_flags consumer_sync_kinds;
  /**
   * How an exported ring shares its textures, which says which getter gets an
   * acquired frame's texture, or MLN_GPU_EXPORT_KIND_NONE for another target.
   */
  mln_gpu_export_kind export_kind;
} mln_render_capabilities;

/** A point in GPU work that the other side waits for before using a texture. */
typedef struct mln_gpu_sync {
  uint32_t size;
  mln_gpu_sync_kind kind;
  /** The object to wait on, for the kinds that name one. */
  uint64_t handle MLN_BINDING("lifetime=owner;native_object=true");
  uint64_t value;
} mln_gpu_sync;

/** An OpenGL context platform, as a bit in a set. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_open_gl_context_provider_flag : uint32_t {
  MLN_OPEN_GL_CONTEXT_PROVIDER_FLAG_WGL = 1u << 0u,
  MLN_OPEN_GL_CONTEXT_PROVIDER_FLAG_EGL = 1u << 1u,
  MLN_OPEN_GL_CONTEXT_PROVIDER_FLAG_WEB_GL = 1u << 2u,
} mln_open_gl_context_provider_flag;

/** A set of mln_open_gl_context_provider_flag bits. */
typedef uint32_t mln_open_gl_context_provider_flags;

/** The OpenGL API that a context renders with. */
typedef enum mln_open_gl_client_api : uint32_t {
  MLN_OPEN_GL_CLIENT_API_UNSPECIFIED = 0u,
  MLN_OPEN_GL_CLIENT_API_GL = 1u,
  MLN_OPEN_GL_CLIENT_API_GLES = 2u,
} mln_open_gl_client_api;

/** The kind of a render target, which says what its descriptor holds. */
typedef enum mln_render_target_kind : uint32_t {
  /** An image that the session allocates, and that you read back. */
  MLN_RENDER_TARGET_KIND_OFFSCREEN = 1u,
  /** A `CAMetalLayer`. */
  MLN_RENDER_TARGET_KIND_METAL_LAYER = 2u,
  /** A Win32 window. */
  MLN_RENDER_TARGET_KIND_WIN32_WINDOW = 3u,
  /** An X11 window, through Xlib. */
  MLN_RENDER_TARGET_KIND_XLIB_WINDOW = 4u,
  /** A Wayland surface. */
  MLN_RENDER_TARGET_KIND_WAYLAND_SURFACE = 5u,
  /** An Android `ANativeWindow`. */
  MLN_RENDER_TARGET_KIND_ANDROID_WINDOW = 6u,
  /** An OpenHarmony `OHNativeWindow`. */
  MLN_RENDER_TARGET_KIND_OHOS_WINDOW = 7u,
  /** A `VkSurfaceKHR` on the instance of a Vulkan device. */
  MLN_RENDER_TARGET_KIND_VULKAN_SURFACE = 10u,
  /** An `EGLSurface` or `HDC` for the context that an OpenGL device wraps. */
  MLN_RENDER_TARGET_KIND_OPEN_GL_SURFACE = 11u,
  /** A ring of your Metal textures. */
  MLN_RENDER_TARGET_KIND_METAL_BORROWED_TEXTURES = 12u,
  /** A ring of your Vulkan images. */
  MLN_RENDER_TARGET_KIND_VULKAN_BORROWED_TEXTURES = 13u,
  /** A ring of your OpenGL textures. */
  MLN_RENDER_TARGET_KIND_OPEN_GL_BORROWED_TEXTURES = 14u,
  /** A ring of your WebGPU textures. */
  MLN_RENDER_TARGET_KIND_WEB_GPU_BORROWED_TEXTURES = 15u,
  /** A ring of textures that the session allocates and shares with you. */
  MLN_RENDER_TARGET_KIND_EXPORTED_RING = 16u,
  /** A canvas to present to, with the device's backend. */
  MLN_RENDER_TARGET_KIND_WEB_CANVAS = 17u,
  /** A ring of your D3D12 textures. */
  MLN_RENDER_TARGET_KIND_D3D12_BORROWED_TEXTURES = 18u,
  /**
   * A DirectComposition visual or XAML `SwapChainPanel` that shows a D3D12
   * swap chain.
   */
  MLN_RENDER_TARGET_KIND_D3D12_COMPOSITION = 19u,
  /** A ring of your WebGL2 textures. */
  MLN_RENDER_TARGET_KIND_WEB_GL_BORROWED_TEXTURES = 20u,
} mln_render_target_kind;

/** A render target kind, as a bit in a set. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_render_target_kind_flag : uint32_t {
  MLN_RENDER_TARGET_KIND_FLAG_OFFSCREEN = 1u << 0u,
  MLN_RENDER_TARGET_KIND_FLAG_METAL_LAYER = 1u << 1u,
  MLN_RENDER_TARGET_KIND_FLAG_WIN32_WINDOW = 1u << 2u,
  MLN_RENDER_TARGET_KIND_FLAG_XLIB_WINDOW = 1u << 3u,
  MLN_RENDER_TARGET_KIND_FLAG_WAYLAND_SURFACE = 1u << 4u,
  MLN_RENDER_TARGET_KIND_FLAG_ANDROID_WINDOW = 1u << 5u,
  MLN_RENDER_TARGET_KIND_FLAG_OHOS_WINDOW = 1u << 6u,
  MLN_RENDER_TARGET_KIND_FLAG_VULKAN_SURFACE = 1u << 9u,
  MLN_RENDER_TARGET_KIND_FLAG_OPEN_GL_SURFACE = 1u << 10u,
  MLN_RENDER_TARGET_KIND_FLAG_METAL_BORROWED_TEXTURES = 1u << 11u,
  MLN_RENDER_TARGET_KIND_FLAG_VULKAN_BORROWED_TEXTURES = 1u << 12u,
  MLN_RENDER_TARGET_KIND_FLAG_OPEN_GL_BORROWED_TEXTURES = 1u << 13u,
  MLN_RENDER_TARGET_KIND_FLAG_WEB_GPU_BORROWED_TEXTURES = 1u << 14u,
  MLN_RENDER_TARGET_KIND_FLAG_EXPORTED_RING = 1u << 15u,
  MLN_RENDER_TARGET_KIND_FLAG_WEB_CANVAS = 1u << 16u,
  MLN_RENDER_TARGET_KIND_FLAG_D3D12_BORROWED_TEXTURES = 1u << 17u,
  MLN_RENDER_TARGET_KIND_FLAG_D3D12_COMPOSITION = 1u << 18u,
  MLN_RENDER_TARGET_KIND_FLAG_WEB_GL_BORROWED_TEXTURES = 1u << 19u,
} mln_render_target_kind_flag;

/** A set of mln_render_target_kind_flag bits. */
typedef uint32_t mln_render_target_kind_flags;

/**
 * An image that the session allocates, renders at the map's scale factor, and
 * reads back with mln_map_read_texture().
 */
typedef struct mln_offscreen_target {
  mln_logical_size logical_size MLN_BINDING("required=true");
} mln_offscreen_target;

/**
 * A `CAMetalLayer` to present to.
 *
 * The session sets the layer's device, pixel format, and drawable size.
 */
typedef struct mln_metal_layer_target {
  mln_logical_size logical_size MLN_BINDING("required=true");
  /** Your `CAMetalLayer*`. */
  void* layer MLN_BINDING("required=true");
} mln_metal_layer_target;

/**
 * A Win32 window to present to.
 *
 * On an OpenGL device, the session sets the window's pixel format, so don't
 * set one yourself. While the window is minimized, frame demands finish with
 * MLN_RENDER_RESULT_TARGET_NOT_READY.
 */
typedef struct mln_win32_window_target {
  mln_logical_size logical_size MLN_BINDING("required=true");
  /** Your `HWND`. */
  void* window MLN_BINDING("required=true");
} mln_win32_window_target;

/**
 * An X11 window to present to, through Xlib.
 *
 * Keep the display connected until the session's detach completes.
 */
typedef struct mln_xlib_window_target {
  mln_logical_size logical_size MLN_BINDING("required=true");
  /** Your `Display*`. */
  void* display MLN_BINDING("required=true");
  /** Your `Window`, on `display`. */
  uint64_t window MLN_BINDING("required=true;native_object=true");
} mln_xlib_window_target;

/**
 * A Wayland surface to present to.
 *
 * Keep the display connected until the session's detach completes. On an
 * OpenGL device, if you also use EGL on the display, initialize it before you
 * attach.
 */
typedef struct mln_wayland_surface_target {
  mln_logical_size logical_size MLN_BINDING("required=true");
  /** Your `wl_display*`. */
  void* display MLN_BINDING("required=true");
  /** Your `wl_surface*`, on `display`. */
  void* surface MLN_BINDING("required=true");
} mln_wayland_surface_target;

/**
 * An Android window to present to.
 *
 * The session takes its own reference to the window, so you can release yours
 * once the call returns. When the platform destroys the window, such as in
 * `SurfaceHolder.Callback.surfaceDestroyed`, release the target with
 * mln_map_release_target(), or give the map another window with
 * mln_map_set_target(), without waiting for that to complete.
 * A frame to the destroyed window finishes with
 * MLN_RENDER_RESULT_TARGET_NOT_READY, or with MLN_RENDER_RESULT_RENDERED if
 * the window went away while the frame was presenting.
 */
typedef struct mln_android_window_target {
  mln_logical_size logical_size MLN_BINDING("required=true");
  /** Your `ANativeWindow*`. */
  void* window MLN_BINDING("required=true");
} mln_android_window_target;

/**
 * An OpenHarmony window to present to.
 *
 * The session takes its own reference to the window, so you can release yours
 * once the call returns. When the platform destroys the window, such as in an
 * `XComponent`'s `onSurfaceDestroyed` callback, release the target or give
 * the session another window without waiting, as for an Android window.
 */
typedef struct mln_ohos_window_target {
  mln_logical_size logical_size MLN_BINDING("required=true");
  /** Your `OHNativeWindow*`. */
  void* window MLN_BINDING("required=true");
} mln_ohos_window_target;

/**
 * A canvas to present to.
 *
 * The session makes the canvas's "webgpu" or "webgl2" context with the
 * device's backend, and sets the canvas's size to `logical_size` at the map's
 * scale factor. Attached without a device, it renders with the build's
 * backend: a WebGPU build asks the browser for a device, and attaches once it
 * has one. For an OpenGL device that wraps your WebGL2 context, the canvas must
 * be the context's own.
 *
 * When the browser loses a WebGPU session's device, the session fails with
 * MLN_STATUS_TARGET_LOST, and once you release it, you can attach a new session
 * to the canvas. After Chromium's GPU process restarts, though, an
 * `OffscreenCanvas` in a Web Worker shows no new frames, and the worker gets no
 * more animation frames: the page has to load again.
 */
typedef struct mln_web_canvas_target {
  mln_logical_size logical_size MLN_BINDING("required=true");
  /**
   * An `OffscreenCanvas`, such as one from
   * `HTMLCanvasElement.transferControlToOffscreen()` that you posted to the
   * library's Web Worker, or an `HTMLCanvasElement` when the library runs on
   * the page's thread.
   */
  mln_web_object canvas MLN_BINDING("required=true");
  /**
   * For a WebGPU device, the `GPUTextureFormat` to configure the canvas with,
   * such as `bgra8unorm`. Empty for a format that the device's adapter
   * prefers.
   */
  mln_buffer_view format;
} mln_web_canvas_target;

/**
 * Your Vulkan surface to present to.
 *
 * Make it with the instance of the Vulkan device that you attach on. The
 * device's queue family must support presenting to the surface. The session
 * creates the swapchain, and destroys it but not the surface.
 */
typedef struct mln_vulkan_surface_target {
  mln_logical_size logical_size MLN_BINDING("required=true");
  /** Your `VkSurfaceKHR`. */
  mln_vulkan_non_dispatchable_handle surface MLN_BINDING("required=true");
} mln_vulkan_surface_target;

/**
 * Your OpenGL surface to present to, with the context that
 * mln_gpu_device_wrap() wrapped.
 *
 * The session makes its context current on the surface for each frame, and
 * swaps the surface's buffers to present.
 */
typedef struct mln_open_gl_surface_target {
  mln_logical_size logical_size MLN_BINDING("required=true");
  /**
   * Your `EGLSurface` on the context's display, with its config, or your `HDC`
   * with the context's pixel format.
   */
  void* surface MLN_BINDING("required=true");
} mln_open_gl_surface_target;

/** A Metal texture of a borrowed ring. */
typedef struct mln_metal_borrowed_texture {
  /** Your `MTLTexture`. */
  void* texture MLN_BINDING("required=true");
} mln_metal_borrowed_texture;

/**
 * A ring of your Metal textures to render into, on the Metal device that you
 * attach on.
 *
 * `physical_width` and `physical_height` give the textures' size in pixels,
 * which is usually `logical_size` times the map's scale factor. The textures
 * must all have that size, the device's `MTLDevice`, one pixel format, one
 * sample, and `MTLTextureUsageRenderTarget`. The ring holds up to
 * MLN_TEXTURE_RING_MAX_DEPTH distinct textures.
 *
 * Give the ring `depth_textures` to draw into each frame depth-tested against
 * the map, as mln_frame_projection says: one for each of `textures`, at the
 * same index, or none. Each frame clears the one at its slot, renders the
 * map's depth and stencil into it, and stores them. They must have the size of
 * `textures`, one pixel format of
 * mln_gpu_device_capabilities.depth_stencil_formats, one sample,
 * `MTLTextureUsageRenderTarget`, and a storage mode other than
 * `MTLStorageModeMemoryless`.
 */
typedef struct mln_metal_borrowed_textures_target {
  mln_logical_size logical_size MLN_BINDING("required=true");
  uint32_t physical_width MLN_BINDING("required=true");
  uint32_t physical_height MLN_BINDING("required=true");
  const mln_metal_borrowed_texture* textures
    MLN_BINDING("length=texture_count;required=true");
  size_t texture_count;
  const mln_metal_borrowed_texture* depth_textures
    MLN_BINDING("length=depth_texture_count");
  size_t depth_texture_count;
} mln_metal_borrowed_textures_target;

/** A Vulkan image of a borrowed ring. */
typedef struct mln_vulkan_borrowed_texture {
  /** Your `VkImage`. */
  mln_vulkan_non_dispatchable_handle image MLN_BINDING("required=true");
  /** A 2D `VkImageView` of `image` with one mip level and one layer. */
  mln_vulkan_non_dispatchable_handle image_view MLN_BINDING("required=true");
} mln_vulkan_borrowed_texture;

/**
 * The queue family that a borrowed image goes to after each frame.
 *
 * With MLN_VULKAN_IMAGE_OWNER_EXTERNAL or MLN_VULKAN_IMAGE_OWNER_FOREIGN,
 * acquire the image on your side before you read it. You don't need to release
 * it back.
 */
typedef enum mln_vulkan_image_owner : uint32_t {
  /** The image stays with the queue family of the device's queue. */
  MLN_VULKAN_IMAGE_OWNER_GRAPHICS_QUEUE = 0U,
  /** Each frame releases the image to VK_QUEUE_FAMILY_EXTERNAL. */
  MLN_VULKAN_IMAGE_OWNER_EXTERNAL = 1U,
  /** Each frame releases the image to VK_QUEUE_FAMILY_FOREIGN_EXT. */
  MLN_VULKAN_IMAGE_OWNER_FOREIGN = 2U,
} mln_vulkan_image_owner;

/**
 * A ring of your Vulkan images to render into, on the Vulkan device that you
 * attach on.
 *
 * `physical_width` and `physical_height` give the images' size in pixels,
 * which is usually `logical_size` times the map's scale factor. Each image must
 * have that size, `format`, and `VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT`, and
 * belong to the device's `VkDevice`. The ring holds up to
 * MLN_TEXTURE_RING_MAX_DEPTH distinct images.
 *
 * Give the ring `depth_textures` to draw into each frame depth-tested against
 * the map, as mln_frame_projection says: one for each of `textures`, at the
 * same index, or none. Each frame clears the one at its slot, renders the
 * map's depth and stencil into it, stores them, and leaves it in
 * `depth_final_layout`, with `owner` as for the color image. They must have the
 * size of `textures`, `depth_format`, one sample, and
 * `VK_IMAGE_USAGE_DEPTH_STENCIL_ATTACHMENT_BIT`, and their views both the
 * depth and the stencil aspect.
 */
typedef struct mln_vulkan_borrowed_textures_target {
  mln_logical_size logical_size MLN_BINDING("required=true");
  uint32_t physical_width MLN_BINDING("required=true");
  uint32_t physical_height MLN_BINDING("required=true");
  const mln_vulkan_borrowed_texture* textures
    MLN_BINDING("length=texture_count;required=true");
  size_t texture_count;
  /** The images' `VkFormat`. */
  uint32_t format MLN_BINDING("required=true");
  /** The `VkImageLayout` that each frame leaves its image in. */
  uint32_t final_layout MLN_BINDING("required=true");
  mln_vulkan_image_owner owner;
  const mln_vulkan_borrowed_texture* depth_textures
    MLN_BINDING("length=depth_texture_count");
  size_t depth_texture_count;
  /**
   * The depth images' `VkFormat`, of
   * mln_gpu_device_capabilities.depth_stencil_formats.
   */
  uint32_t depth_format;
  /** The `VkImageLayout` that each frame leaves its depth image in. */
  uint32_t depth_final_layout;
} mln_vulkan_borrowed_textures_target;

/** An OpenGL texture of a borrowed ring. */
typedef struct mln_open_gl_borrowed_texture {
  /** Your texture name. */
  uint32_t texture MLN_BINDING("required=true;native_object=true");
} mln_open_gl_borrowed_texture;

/**
 * A ring of your OpenGL textures to render into, on an OpenGL device that
 * mln_gpu_device_wrap() made from your context.
 *
 * `physical_width` and `physical_height` give the textures' size in pixels,
 * which is usually `logical_size` times the map's scale factor. Each texture
 * must be in your context's share group, with RGBA8 storage of that size. The
 * ring holds up to MLN_TEXTURE_RING_MAX_DEPTH distinct textures.
 *
 * Give the ring `depth_textures` to draw into each frame depth-tested against
 * the map, as mln_frame_projection says: one for each of `textures`, at the
 * same index, or none. Each frame clears the one at its slot, and renders the
 * map's depth and stencil into it. They must be `GL_TEXTURE_2D` textures in the
 * share group, with storage of the size of `textures` in a format of
 * mln_gpu_device_capabilities.depth_stencil_formats.
 */
typedef struct mln_open_gl_borrowed_textures_target {
  mln_logical_size logical_size MLN_BINDING("required=true");
  uint32_t physical_width MLN_BINDING("required=true");
  uint32_t physical_height MLN_BINDING("required=true");
  const mln_open_gl_borrowed_texture* textures
    MLN_BINDING("length=texture_count;required=true");
  size_t texture_count;
  /** The textures' target. It must be `GL_TEXTURE_2D`. */
  uint32_t target MLN_BINDING("required=true");
  const mln_open_gl_borrowed_texture* depth_textures
    MLN_BINDING("length=depth_texture_count");
  size_t depth_texture_count;
} mln_open_gl_borrowed_textures_target;

/** A WebGL2 texture of a borrowed ring. */
typedef struct mln_web_gl_borrowed_texture {
  /** Your `WebGLTexture`. */
  mln_web_object texture MLN_BINDING("required=true");
} mln_web_gl_borrowed_texture;

/**
 * A ring of your WebGL2 textures to render into, on an OpenGL device that
 * mln_gpu_device_wrap() made from your `WebGL2RenderingContext`.
 *
 * `physical_width` and `physical_height` give the textures' size in pixels,
 * which is usually `logical_size` times the map's scale factor. Each texture
 * must be a `GL_TEXTURE_2D` texture of your context with `RGBA8` storage of
 * that size. The ring holds up to MLN_TEXTURE_RING_MAX_DEPTH distinct
 * textures.
 *
 * Give the ring `depth_textures` to draw into each frame depth-tested against
 * the map, as mln_frame_projection says: one for each of `textures`, at the
 * same index, or none. Each frame clears the one at its slot, and renders the
 * map's depth and stencil into it. They must be distinct `GL_TEXTURE_2D`
 * textures of your context, with storage of the size of `textures` in a format
 * of mln_gpu_device_capabilities.depth_stencil_formats.
 */
typedef struct mln_web_gl_borrowed_textures_target {
  mln_logical_size logical_size MLN_BINDING("required=true");
  uint32_t physical_width MLN_BINDING("required=true");
  uint32_t physical_height MLN_BINDING("required=true");
  const mln_web_gl_borrowed_texture* textures
    MLN_BINDING("length=texture_count;required=true");
  size_t texture_count;
  const mln_web_gl_borrowed_texture* depth_textures
    MLN_BINDING("length=depth_texture_count");
  size_t depth_texture_count;
} mln_web_gl_borrowed_textures_target;

/** A WebGPU texture of a borrowed ring. */
typedef struct mln_web_gpu_borrowed_texture {
  /** Your `GPUTexture`. */
  mln_web_object texture MLN_BINDING("required=true");
} mln_web_gpu_borrowed_texture;

/**
 * A ring of your WebGPU textures to render into, on a WebGPU device that wraps
 * yours.
 *
 * `physical_width` and `physical_height` give the textures' size in pixels,
 * which is usually `logical_size` times the map's scale factor. Each texture
 * must be 2D with that size, `format`, one layer, one mip level, one sample,
 * and `GPUTextureUsage.RENDER_ATTACHMENT`. The ring holds up to
 * MLN_TEXTURE_RING_MAX_DEPTH distinct textures.
 *
 * Give the ring `depth_textures` to draw into each frame depth-tested against
 * the map, as mln_frame_projection says: one for each of `textures`, at the
 * same index, or none. Each frame clears the one at its slot, renders the
 * map's depth and stencil into it, and stores them. They must be 2D with the
 * size of `textures`, `depth_format`, one layer, one mip level, one sample, and
 * `GPUTextureUsage.RENDER_ATTACHMENT`.
 *
 * The ring renders on a device from mln_gpu_device_wrap() with
 * MLN_GPU_DEVICE_KIND_WEB_GPU, which no build has yet: an attach with it fails
 * with MLN_STATUS_UNSUPPORTED.
 */
typedef struct mln_web_gpu_borrowed_textures_target {
  mln_logical_size logical_size MLN_BINDING("required=true");
  uint32_t physical_width MLN_BINDING("required=true");
  uint32_t physical_height MLN_BINDING("required=true");
  const mln_web_gpu_borrowed_texture* textures
    MLN_BINDING("length=texture_count;required=true");
  size_t texture_count;
  /** The textures' `GPUTextureFormat`, such as `rgba8unorm`. */
  mln_buffer_view format MLN_BINDING("required=true");
  const mln_web_gpu_borrowed_texture* depth_textures
    MLN_BINDING("length=depth_texture_count");
  size_t depth_texture_count;
  /**
   * The depth textures' `GPUTextureFormat`, of
   * mln_gpu_device_capabilities.depth_stencil_formats.
   */
  mln_buffer_view depth_format;
} mln_web_gpu_borrowed_textures_target;

/** A D3D12 texture of a borrowed ring. */
typedef struct mln_d3d12_borrowed_texture {
  /** Your `ID3D12Resource`. */
  void* resource MLN_BINDING("required=true");
} mln_d3d12_borrowed_texture;

/**
 * A ring of your D3D12 textures to render into, on the D3D12 device that you
 * attach on.
 *
 * `physical_width` and `physical_height` give the textures' size in pixels,
 * which is usually `logical_size` times the map's scale factor. Each texture
 * must be a 2D resource of the device with that size, one mip level, one array
 * slice, one sample, `D3D12_RESOURCE_FLAG_ALLOW_RENDER_TARGET`, and one typed
 * color format that the device renders into, such as
 * DXGI_FORMAT_R8G8B8A8_UNORM or DXGI_FORMAT_B8G8R8A8_UNORM. The ring holds up
 * to MLN_TEXTURE_RING_MAX_DEPTH distinct textures, and references each.
 *
 * Each texture is in `state` when the session has it, and each frame leaves it
 * there.
 *
 * Give the ring `depth_textures` to draw into each frame depth-tested against
 * the map, as mln_frame_projection says: one for each of `textures`, at the
 * same index, or none. Each frame clears the one at its slot, renders the
 * map's depth and stencil into it, stores them, and leaves it in
 * `depth_state`. They must have the size of `textures`, one format of
 * mln_gpu_device_capabilities.depth_stencil_formats
 * (DXGI_FORMAT_D24_UNORM_S8_UINT or DXGI_FORMAT_D32_FLOAT_S8X24_UINT), one
 * sample, and `D3D12_RESOURCE_FLAG_ALLOW_DEPTH_STENCIL`.
 */
typedef struct mln_d3d12_borrowed_textures_target {
  mln_logical_size logical_size MLN_BINDING("required=true");
  uint32_t physical_width MLN_BINDING("required=true");
  uint32_t physical_height MLN_BINDING("required=true");
  const mln_d3d12_borrowed_texture* textures
    MLN_BINDING("length=texture_count;required=true");
  size_t texture_count;
  /** The textures' `D3D12_RESOURCE_STATES`. */
  uint32_t state;
  const mln_d3d12_borrowed_texture* depth_textures
    MLN_BINDING("length=depth_texture_count");
  size_t depth_texture_count;
  /** The depth textures' `D3D12_RESOURCE_STATES`. */
  uint32_t depth_state;
} mln_d3d12_borrowed_textures_target;

/** What shows a D3D12 composition swap chain. */
typedef enum mln_d3d12_composition_kind : uint32_t {
  /**
   * An `IDCompositionVisual`, whose content the session sets to its swap
   * chain.
   */
  MLN_D3D12_COMPOSITION_KIND_VISUAL = 1U,
  /**
   * A XAML `SwapChainPanel`'s `ISwapChainPanelNative`, of WinUI or UWP, whose
   * swap chain the session sets.
   */
  MLN_D3D12_COMPOSITION_KIND_SWAP_CHAIN_PANEL = 2U,
} mln_d3d12_composition_kind;

/**
 * A composition swap chain to present to, which your DirectComposition visual
 * or XAML `SwapChainPanel` shows.
 *
 * The session renders on D3D12: on the D3D12 device that you attach on, or on
 * one that it makes without a device. It makes a flip-model swap chain for
 * composition of `logical_size` at the map's scale factor, with premultiplied
 * alpha, and sets it as the visual's content or the panel's swap chain. Commit
 * your DirectComposition device once the attach completes. A panel takes its
 * swap chain only on its UI thread: attach it there with
 * MLN_RENDER_DRIVER_CALLER_GRAPHICS_THREAD, and service the session there.
 * Scale the visual or the panel to show the swap chain at the display's scale.
 * The session references `object` until a replacement or release of the target
 * completes, or the session ends.
 */
typedef struct mln_d3d12_composition_target {
  mln_logical_size logical_size MLN_BINDING("required=true");
  mln_d3d12_composition_kind kind MLN_BINDING("required=true");
  /** Your `IDCompositionVisual*` or `ISwapChainPanelNative*`. */
  void* object MLN_BINDING("required=true");
} mln_d3d12_composition_target;

/** A DRM format and modifier that you can import. */
typedef struct mln_dma_buf_format {
  /** A DRM fourcc code, such as DRM_FORMAT_ABGR8888. */
  uint32_t fourcc;
  /** A DRM format modifier, such as DRM_FORMAT_MOD_LINEAR. */
  uint64_t modifier;
} mln_dma_buf_format;

/**
 * A ring of textures that the session allocates on its device and shares with
 * you, in one of the ways that you can import.
 *
 * Each texture has the size in pixels of `logical_size` at the map's scale
 * factor. mln_map_resize() gives the ring textures of the new size,
 * and a frame that you hold keeps its texture of the old size until you
 * release or discard it.
 *
 * The ring shares its textures in the first kind of `export_kinds` that the
 * device exports, in this order, and
 * mln_render_capabilities.export_kind reports it:
 *
 * - MLN_GPU_EXPORT_KIND_IO_SURFACE: IOSurfaces of the pixel format
 *   kCVPixelFormatType_32BGRA, which Metal names MTLPixelFormatBGRA8Unorm.
 *   Get each frame's surface with mln_acquired_frame_get_io_surface().
 * - MLN_GPU_EXPORT_KIND_ANDROID_HARDWARE_BUFFER: hardware buffers of the
 *   format AHARDWAREBUFFER_FORMAT_R8G8B8A8_UNORM, with the usage
 *   AHARDWAREBUFFER_USAGE_GPU_COLOR_OUTPUT,
 *   AHARDWAREBUFFER_USAGE_GPU_SAMPLED_IMAGE, and the bits of
 *   `android_hardware_buffer_usage`. Get each frame's buffer with
 *   mln_acquired_frame_get_android_hardware_buffer().
 * - MLN_GPU_EXPORT_KIND_DXGI_SHARED_HANDLE: textures of the format
 *   DXGI_FORMAT_B8G8R8A8_UNORM on the device's GPU, which bind as shader
 *   resources and render targets: D3D11 textures on a Vulkan or OpenGL device,
 *   and committed D3D12 resources in a shared heap on a D3D12 device, which
 *   each frame leaves in D3D12_RESOURCE_STATE_COMMON. Open them on a D3D11 or
 *   D3D12 device of the same adapter, which you pick with
 *   mln_gpu_device_options.adapter_luid on Vulkan and D3D12. Get each frame's
 *   texture with mln_acquired_frame_get_dxgi_shared_texture(), and on a D3D12
 *   device its resource with mln_acquired_frame_get_d3d12_texture().
 * - MLN_GPU_EXPORT_KIND_DMA_BUF: dmabufs of a format and modifier from
 *   `dma_buf_formats`. Get each frame's buffer with
 *   mln_acquired_frame_get_dma_buf().
 * - MLN_GPU_EXPORT_KIND_OPAQUE_FD: the memory of Vulkan images, which only a
 *   Vulkan device or an OpenGL context with GL_EXT_memory_object_fd on the
 *   same GPU and driver imports. To pick the GPU, create the device with
 *   mln_gpu_device_options.adapter_uuid set to your context's
 *   GL_DEVICE_UUID_EXT. Get each frame's memory with
 *   mln_acquired_frame_get_opaque_fd().
 *
 * mln_gpu_device_capabilities.export_kinds reports the kinds that a device
 * exports. Attach with MLN_RENDER_DRIVER_CORE_WORKER. Without a device, the
 * session renders on the first of the platform's backends whose device exports
 * one of `export_kinds`.
 *
 * Each frame hands over with MLN_GPU_SYNC_CPU_COMPLETE, with
 * MLN_GPU_SYNC_QUEUE_ORDER on a D3D12 device or a Metal device that wraps your
 * command queue, or with the sync kind that crosses APIs on its platform:
 * MLN_GPU_SYNC_METAL_SHARED_EVENT for an IOSurface, MLN_GPU_SYNC_D3D12_FENCE
 * for a DXGI shared texture, and MLN_GPU_SYNC_SYNC_FD for the others, where
 * the device has them. For a reader that waits on none of them, such as a
 * Wayland compositor without explicit synchronization or Flutter's
 * `copyPixelBuffer`, leave them out of
 * mln_render_attach_options.producer_sync_kinds, so that each frame
 * finishes before you acquire it, and release each frame only once the
 * reader is done with its texture. Give the ring 3 textures, so the session
 * can render while you hold two frames.
 */
typedef struct mln_exported_ring_target {
  mln_logical_size logical_size MLN_BINDING("required=true");
  /** How many textures the ring has, from 1 to MLN_TEXTURE_RING_MAX_DEPTH. */
  uint32_t texture_count MLN_BINDING("required=true");
  /** The ways of sharing a texture that you can import. */
  mln_gpu_export_kind_flags export_kinds MLN_BINDING("required=true");
  /**
   * The dmabuf formats and modifiers that you import, most preferred first,
   * such as those that eglQueryDmaBufModifiersEXT() reports. A ring exports
   * dmabufs only of one of them. The library renders only DRM_FORMAT_ABGR8888
   * and DRM_FORMAT_ARGB8888. A modifier can give a buffer more planes than its
   * format has, such as a plane of compression metadata, and the library takes
   * any such modifier that its GPU can render into and share. The library
   * takes no implicit modifier: it skips DRM_FORMAT_MOD_INVALID, so a list of
   * only that one gets no dmabuf.
   */
  const mln_dma_buf_format* dma_buf_formats
    MLN_BINDING("length=dma_buf_format_count");
  size_t dma_buf_format_count;
  /**
   * More `AHARDWAREBUFFER_USAGE_*` bits that your reads of a hardware buffer
   * need, such as AHARDWAREBUFFER_USAGE_CPU_READ_OFTEN, or zero.
   */
  uint64_t android_hardware_buffer_usage;
} mln_exported_ring_target;

/** The descriptor of each kind of render target. */
typedef union mln_render_target_data {
  mln_offscreen_target offscreen
    MLN_BINDING("variant=MLN_RENDER_TARGET_KIND_OFFSCREEN");
  mln_metal_layer_target metal_layer MLN_BINDING(
    "variant=MLN_RENDER_TARGET_KIND_METAL_LAYER;"
    "platforms=ios,macos,tvos,visionos"
  );
  mln_win32_window_target win32_window MLN_BINDING(
    "variant=MLN_RENDER_TARGET_KIND_WIN32_WINDOW;platforms=windows"
  );
  mln_xlib_window_target xlib_window MLN_BINDING(
    "variant=MLN_RENDER_TARGET_KIND_XLIB_WINDOW;platforms=freebsd,linux"
  );
  mln_wayland_surface_target wayland_surface MLN_BINDING(
    "variant=MLN_RENDER_TARGET_KIND_WAYLAND_SURFACE;platforms=freebsd,linux"
  );
  mln_android_window_target android_window MLN_BINDING(
    "variant=MLN_RENDER_TARGET_KIND_ANDROID_WINDOW;platforms=android"
  );
  mln_ohos_window_target ohos_window
    MLN_BINDING("variant=MLN_RENDER_TARGET_KIND_OHOS_WINDOW;platforms=ohos");
  mln_vulkan_surface_target vulkan_surface MLN_BINDING(
    "variant=MLN_RENDER_TARGET_KIND_VULKAN_SURFACE;"
    "platforms=android,freebsd,linux,macos,ohos,windows"
  );
  mln_open_gl_surface_target open_gl_surface
    MLN_BINDING("variant=MLN_RENDER_TARGET_KIND_OPEN_GL_SURFACE");
  mln_metal_borrowed_textures_target metal_borrowed_textures MLN_BINDING(
    "variant=MLN_RENDER_TARGET_KIND_METAL_BORROWED_TEXTURES;"
    "platforms=ios,macos,tvos,visionos"
  );
  mln_vulkan_borrowed_textures_target vulkan_borrowed_textures MLN_BINDING(
    "variant=MLN_RENDER_TARGET_KIND_VULKAN_BORROWED_TEXTURES;"
    "platforms=android,freebsd,linux,macos,ohos,windows"
  );
  mln_open_gl_borrowed_textures_target open_gl_borrowed_textures
    MLN_BINDING("variant=MLN_RENDER_TARGET_KIND_OPEN_GL_BORROWED_TEXTURES");
  mln_web_gpu_borrowed_textures_target web_gpu_borrowed_textures MLN_BINDING(
    "variant=MLN_RENDER_TARGET_KIND_WEB_GPU_BORROWED_TEXTURES;platforms=web"
  );
  mln_exported_ring_target exported_ring
    MLN_BINDING("variant=MLN_RENDER_TARGET_KIND_EXPORTED_RING");
  mln_web_canvas_target web_canvas
    MLN_BINDING("variant=MLN_RENDER_TARGET_KIND_WEB_CANVAS;platforms=web");
  mln_d3d12_borrowed_textures_target d3d12_borrowed_textures MLN_BINDING(
    "variant=MLN_RENDER_TARGET_KIND_D3D12_BORROWED_TEXTURES;platforms=windows"
  );
  mln_d3d12_composition_target d3d12_composition MLN_BINDING(
    "variant=MLN_RENDER_TARGET_KIND_D3D12_COMPOSITION;platforms=windows"
  );
  mln_web_gl_borrowed_textures_target web_gl_borrowed_textures MLN_BINDING(
    "variant=MLN_RENDER_TARGET_KIND_WEB_GL_BORROWED_TEXTURES;platforms=web"
  );
} mln_render_target_data;

/**
 * What a render session renders into: one kind of target, and its
 * descriptor.
 *
 * Every target has a size in logical pixels, which sets the map's size. The
 * session renders it at the map's scale factor. A borrowed or exported ring
 * hands each frame to you: acquire it with mln_map_acquire_frame(),
 * and release it with your GPU's synchronization once you have read it.
 *
 * The session uses the objects that the descriptor names until a replacement
 * or release of the target completes, a detach or release of the session
 * completes, or an abandon of it returns, except as a kind's descriptor says.
 * A window target presents without waiting for the display, so demand at most
 * one frame per display refresh.
 */
typedef struct mln_render_target {
  uint32_t size;
  mln_render_target_kind kind;
  mln_render_target_data data MLN_BINDING("tag=kind");
} mln_render_target;

/**
 * Computes the size in pixels of a target with a logical size and scale factor.
 *
 * This is the size at which the library draws a surface or exported target of
 * `extent`. A dimension is zero for a target too small to cover a pixel, which
 * the library draws no frames into.
 *
 * Returns:
 * - MLN_STATUS_INVALID_ARGUMENT when the scaled size doesn't fit in `uint32_t`.
 */
MLN_API mln_status mln_logical_extent_physical_size(
  mln_logical_extent extent, uint32_t* out_width MLN_BINDING("direction=out"),
  uint32_t* out_height MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/** Reports the OpenGL context platforms that this build of the library has. */
MLN_API mln_open_gl_context_provider_flags
mln_open_gl_supported_context_provider_mask(void) MLN_NOEXCEPT;

/** How a frame demand finished. */
typedef enum mln_render_result : uint32_t {
  MLN_RENDER_RESULT_RENDERED = 0,
  /** The map had nothing new to draw. */
  MLN_RENDER_RESULT_NO_UPDATE = 1,
  /**
   * The target couldn't take a frame, such as while a window is hidden or
   * destroyed, or after mln_map_release_target(). Demand a frame again later.
   */
  MLN_RENDER_RESULT_TARGET_NOT_READY = 2,
  /** A later demand with the same flags replaced this one. */
  MLN_RENDER_RESULT_SUPERSEDED = 3,
  /**
   * Rendering failed, and mln_map_get_render_failure() reports why. Once
   * mln_map_detach_target() completes or mln_map_abandon_target() returns, you
   * can attach a new target.
   */
  MLN_RENDER_RESULT_FAILED = 4,
} mln_render_result;

/** Where a map's render target is in its life. */
typedef enum mln_render_state : uint32_t {
  MLN_RENDER_STATE_ATTACHING = 1U,
  MLN_RENDER_STATE_ATTACHED = 2U,
  MLN_RENDER_STATE_DETACHING = 3U,
  MLN_RENDER_STATE_DETACHED = 4U,
  MLN_RENDER_STATE_FAILED = 5U,
  MLN_RENDER_STATE_ABANDONED = 6U,
} mln_render_state;

/**
 * How a frame demand behaves.
 *
 * Without flags, a demand draws a frame when the map changed since the last
 * one, and otherwise finishes with MLN_RENDER_RESULT_NO_UPDATE. A map attached
 * to a surface target shows each frame that it draws.
 */
typedef enum MLN_BINDING("kind=bitmask") mln_frame_demand_flag : uint32_t {
  /**
   * Draws a frame even when nothing changed since the last one. It can't be
   * combined with MLN_FRAME_DEMAND_WAIT_FOR_UPDATE.
   */
  MLN_FRAME_DEMAND_FORCE = 1U << 0U,
  /**
   * When the map has nothing new to draw, waits for its next update instead of
   * finishing with MLN_RENDER_RESULT_NO_UPDATE.
   */
  MLN_FRAME_DEMAND_WAIT_FOR_UPDATE = 1U << 2U,
} mln_frame_demand_flag;

/** A set of mln_frame_demand_flag bits. */
typedef uint32_t mln_frame_demand_flags;

/**
 * The token of the frame results of the demand that a map holds for an image
 * of mln_map_request_still_image(), which says how that demand runs. Your own
 * demands can't use it.
 */
#define MLN_FRAME_DEMAND_TOKEN_STILL_IMAGE UINT64_MAX

/**
 * The token of the frame results of the demands of a map's frame pacing, which
 * mln_map_set_frame_pacing() sets. Your own demands can't use it.
 */
#define MLN_FRAME_DEMAND_TOKEN_PACED UINT64_C(0xFFFFFFFFFFFFFFFE)

/** A demand for one frame. */
typedef struct mln_frame_demand {
  uint32_t size;
  mln_frame_demand_flags flags;
  /**
   * A value of your choice that the demand's frame result carries, other than
   * MLN_FRAME_DEMAND_TOKEN_STILL_IMAGE and MLN_FRAME_DEMAND_TOKEN_PACED.
   */
  uint64_t token;
} mln_frame_demand;

/** How one frame demand finished. */
typedef struct mln_render_frame_result {
  uint32_t size;
  mln_render_result disposition;
  /**
   * The token of your demand, MLN_FRAME_DEMAND_TOKEN_PACED for a demand of the
   * map's frame pacing, or MLN_FRAME_DEMAND_TOKEN_STILL_IMAGE for the map's
   * demand of a still image.
   */
  uint64_t token;
  /**
   * The map update that a rendered frame shows. The frame includes a command's
   * change when this is at least the command's
   * mln_completion_result.render_update_generation.
   */
  uint64_t map_update_generation;
  uint64_t generation;
  uint64_t frame_generation;
  bool needs_repaint;
  /** The camera and extent that a rendered frame shows. */
  mln_map_view view;
  /**
   * Where a rendered frame drew the map, for drawing into its frame with
   * depth. All zero for a demand that rendered nothing.
   */
  mln_frame_projection frame_projection;
  mln_render_mode mode;
} mln_render_frame_result;

/** The frame results that mln_map_drain_frame_results() took. */
typedef struct mln_render_frame_batch_view {
  uint32_t size;
  uint32_t result_size;
  const mln_render_frame_result* results
    MLN_BINDING("length=result_count;stride=result_size");
  size_t result_count;
} mln_render_frame_batch_view MLN_BINDING("kind=slice");

/** The state of a map's rendering at one moment. */
typedef struct mln_render_snapshot {
  uint32_t size;
  mln_render_state state;
  /** The target's logical size, and the map's scale factor. */
  mln_logical_extent extent;
  /**
   * Grows strictly monotonically on each attach, resize, or target replacement
   * across the life of the map.
   */
  uint64_t generation;
  uint64_t frame_generation;
  uint32_t acquired_frame_count;
  /**
   * MLN_STATUS_OK until rendering fails. Then MLN_STATUS_TARGET_LOST when it
   * failed because it lost its target, or MLN_STATUS_NATIVE_ERROR when it
   * failed for another reason.
   */
  mln_status failure_status;
  /**
   * Whether the map has an attached target to render to. It's false before
   * attaching, after detaching or abandoning, and from when
   * mln_map_release_target() completes until you give the map a new target.
   */
  bool has_target;
} mln_render_snapshot;

/** What mln_map_abandon_target() did with the target's graphics objects. */
typedef enum mln_render_abandon_disposition : uint32_t {
  MLN_RENDER_ABANDON_DISPOSITION_CLEAN = 0U,
  /**
   * It kept some objects that it couldn't destroy safely. They stay allocated
   * until the process exits.
   */
  MLN_RENDER_ABANDON_DISPOSITION_QUARANTINED = 1U,
} mln_render_abandon_disposition;

/** The outcome of mln_map_abandon_target(). */
typedef struct mln_render_abandon_result {
  uint32_t size;
  mln_render_abandon_disposition disposition;
  uint32_t quarantined_resource_count;
  uint32_t reserved MLN_BINDING("kind=reserved");
} mln_render_abandon_result;

/**
 * Attaches a render target to `map` so that the map renders into `target`.
 *
 * The map renders on `device`. When `device` is null, the map creates a device
 * with the default options, and releases it when the target detaches or the
 * map is released.
 *
 * If attaching fails, the map stays in MLN_RENDER_STATE_FAILED so
 * mln_map_get_render_failure() can read the error; call mln_map_detach_target()
 * or mln_map_abandon_target() before attaching another target.
 *
 * Returns:
 * - MLN_STATUS_INVALID_ARGUMENT when a borrowed ring has depth textures, but
 *   not one for each of its textures.
 * - MLN_STATUS_INVALID_STATE when the map already has an attached target, or a
 *   window is minimized or has no client area.
 * - MLN_STATUS_UNSUPPORTED when the device's
 *   mln_gpu_device_capabilities.target_kinds lacks the target's kind, or, for
 *   a null `device`, when no backend of this build renders to it, when
 *   `options` sets `keep_depth` for a target other than an exported ring, or
 *   when a borrowed ring's depth format isn't one of the device's
 *   mln_gpu_device_capabilities.depth_stencil_formats.
 *
 * Completes with:
 * - MLN_STATUS_INVALID_STATE when a window was minimized or had no client
 *   area when the attach ran.
 * - MLN_STATUS_UNSUPPORTED when the GPU or the graphics driver can't present
 *   to the window.
 * - MLN_STATUS_NATIVE_ERROR when `device` is null and the platform can't
 *   create a device, or when the library can't create its graphics context or
 *   present to the window.
 */
MLN_BINDING("execution=lifecycle")
MLN_API mln_status mln_map_attach_target(
  mln_map map, const mln_render_target* target,
  mln_gpu_device device MLN_BINDING("nullable=true"),
  const mln_render_attach_options* options, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Replaces the window, surface, or ring that `map` renders to, and resizes the
 * map to it.
 *
 * Use it to give the map a target again after mln_map_release_target(), to
 * move it to another window or surface, or to give a ring new textures, such
 * as of a new size. The map renders to `target` with the device that it
 * attached with. Once the replacement completes, the map no longer uses the
 * old target. A borrowed ring takes only a ring of the kind it attached with,
 * with as many textures, with depth textures only when it attached with them,
 * and with the same formats, final layouts, and owner. An exported ring takes
 * only an exported ring of the kind it attached with, with as many textures,
 * and allocates new ones of `target`'s size. Release every acquired frame of a
 * ring first. For a borrowed ring, the replacement completes with an
 * mln_gpu_sync: wait for it before you reuse or destroy the textures that the
 * new ring doesn't have, as mln_map_release_target() says. When it lets go of
 * no textures, such as after a release, the sync is MLN_GPU_SYNC_CPU_COMPLETE.
 * For another target, the completion has no value.
 *
 * Returns:
 * - MLN_STATUS_INVALID_ARGUMENT when a ring gets more or fewer textures than
 *   it attached with, a borrowed ring gets depth textures but not one for
 *   each texture, or an exported ring gets export kinds without its own.
 * - MLN_STATUS_INVALID_STATE when the map has no attached target, or a window
 *   is minimized or has no client area.
 * - MLN_STATUS_UNSUPPORTED when the map renders offscreen, when `target` is
 *   offscreen, when a map that presents gets a ring, a borrowed ring gets
 *   anything else, or an exported ring gets anything else, or when no backend
 *   of this build renders to the target's kind.
 *
 * Completes with:
 * - MLN_STATUS_INVALID_STATE when a window was minimized or had no client
 *   area when the replacement ran.
 * - MLN_STATUS_UNSUPPORTED when the map's device can't render to `target`, the
 *   new target needs a different color format or pre-rotation support than the
 *   old one, or a borrowed ring's new textures differ from the old ones in
 *   their formats, final layouts, or owner, or in having depth textures.
 *   Detach and attach a new target instead.
 * - MLN_STATUS_NATIVE_ERROR when the library can't render to the new target.
 *
 * Lifetimes:
 * The object that the sync names belongs to the map, as
 * mln_map_release_target() says.
 */
MLN_BINDING("execution=operation;result=mln_gpu_sync;nullable=true")
MLN_API mln_status mln_map_set_target(
  mln_map map, const mln_render_target* target,
  const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Reads what the map's attached render target supports.
 *
 * Returns:
 * - MLN_STATUS_INVALID_STATE when no render target has been attached to the
 *   map.
 */
MLN_API mln_status mln_map_get_render_capabilities(
  mln_map map,
  mln_render_capabilities* out_capabilities MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/** Reads the current state of the map's rendering. */
MLN_BINDING("execution=snapshot")
MLN_API mln_status mln_map_get_render_snapshot(
  mln_map map, mln_render_snapshot* out_snapshot MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Reads the message of the error that made rendering fail.
 *
 * mln_render_snapshot.failure_status reports the error's status. The message
 * is empty while rendering hasn't failed, and doesn't change once it fails
 * until a new target is attached.
 *
 * Lifetimes:
 * The function writes the message and a terminating NUL to `out_message` only
 * when `message_capacity` is greater than the message's length. It always
 * sets `out_message_length` to the length without the NUL.
 */
MLN_API mln_status mln_map_get_render_failure(
  mln_map map,
  char* out_message MLN_BINDING(
    "direction=out;length=message_capacity;result_length=out_message_length"
  ),
  size_t message_capacity,
  size_t* out_message_length MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Asks the map to render a frame.
 *
 * The frame shows the map commands that you sent before the call, and the
 * map's camera animations as they are at the time of the call. Demand each
 * frame when the display is ready for it, so that animations move evenly.
 * mln_map_set_frame_pacing() does that for you.
 *
 * You can call it once mln_map_attach_target() returns. While the attach runs,
 * the demand waits for it to complete. Every demand finishes with one frame
 * result that carries its token, and mln_map_drain_frame_results() takes it. A
 * demand without MLN_FRAME_DEMAND_FORCE replaces each pending demand with the
 * same flags.
 *
 * Returns:
 * - MLN_STATUS_INVALID_ARGUMENT when `demand.token` is
 *   MLN_FRAME_DEMAND_TOKEN_STILL_IMAGE or MLN_FRAME_DEMAND_TOKEN_PACED.
 * - MLN_STATUS_TARGET_LOST or MLN_STATUS_NATIVE_ERROR, as
 *   mln_render_snapshot.failure_status reports, when rendering has failed.
 * - MLN_STATUS_INVALID_STATE when the map has no attached target, or you
 *   detached or abandoned it, or discarded a frame from every texture of its
 *   ring.
 */
MLN_API mln_status mln_map_demand_frame(
  mln_map map, const mln_frame_demand* demand, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/** The optional settings of a map's frame pacing. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_frame_pacing_option_field : uint32_t {
  MLN_FRAME_PACING_OPTION_MAXIMUM_FRAMES_PER_SECOND = 1U << 0U,
  MLN_FRAME_PACING_OPTION_VIEW = 1U << 1U,
} mln_frame_pacing_option_field;

/** A set of mln_frame_pacing_option_field bits. */
typedef uint32_t mln_frame_pacing_option_fields;

/** Options for mln_map_set_frame_pacing(). */
typedef struct mln_frame_pacing_options {
  uint32_t size;
  mln_frame_pacing_option_fields fields;
  /**
   * The most frames per second that the library demands, greater than zero.
   * It skips display refreshes to stay within it. By default, it can demand a
   * frame at every refresh.
   */
  uint32_t maximum_frames_per_second MLN_BINDING(
    "mask=fields;bit=MLN_FRAME_PACING_OPTION_MAXIMUM_FRAMES_PER_SECOND"
  );
  /**
   * The `NSView*` on macOS, or the `UIView*` on iOS and tvOS, that shows the
   * map's frames, to pace them to its window's display rather than the main
   * one. On iOS and tvOS, set the pacing again when the scene moves to another
   * screen, as `windowScene:didUpdateEffectiveGeometry:` reports.
   */
  void* view MLN_BINDING("mask=fields;bit=MLN_FRAME_PACING_OPTION_VIEW");
} mln_frame_pacing_options;

/**
 * Paces the map's frames to the display.
 *
 * At the first display refresh after the map has something new to draw (or
 * immediately when an update lands just after an active follow-up refresh),
 * the library demands a frame without flags and with
 * MLN_FRAME_DEMAND_TOKEN_PACED, unless you demanded one first. Each call
 * replaces the map's pacing, and a null `options` stops it. You can call it
 * once mln_map_attach_target() returns.
 *
 * On iOS, macOS, and tvOS, the library uses a `CADisplayLink` on a thread of
 * its own. With mln_frame_pacing_options.view, call it on the main thread.
 * The library asks the system for the frame rate limit's refresh rate. On
 * iPhone, a rate above 60 needs `CADisableMinimumFrameDurationOnPhone` in the
 * app's `Info.plist`.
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
 * Returns:
 * - MLN_STATUS_INVALID_ARGUMENT when `options` sets `maximum_frames_per_second`
 *   to 0, or sets `view` to null.
 * - MLN_STATUS_UNSUPPORTED on the other platforms, such as visionOS, Linux, and
 *   Windows, where the library has no source of display refreshes, on macOS
 *   before 14, and when `options` sets `view` on a platform other than macOS,
 *   iOS, and tvOS.
 * - MLN_STATUS_TARGET_LOST or MLN_STATUS_NATIVE_ERROR, as
 *   mln_render_snapshot.failure_status reports, when rendering has failed.
 * - MLN_STATUS_INVALID_STATE when the map has no attached target, when you
 *   attached it with a redraw wake, or detached or abandoned it, and when
 *   `options` sets `view` off the main thread or, on iOS and tvOS, to a view
 *   in no window.
 * - MLN_STATUS_NATIVE_ERROR on iOS, macOS, and tvOS when the system has no
 *   display to follow, and on Android and OpenHarmony when the system can't
 *   report the display's refreshes to the process.
 */
MLN_API mln_status mln_map_set_frame_pacing(
  mln_map map,
  const mln_frame_pacing_options* options MLN_BINDING("nullable=true"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Takes the frame results that the map has queued.
 *
 * When no result is queued, it succeeds and writes the null handle and an
 * empty view.
 *
 * Lifetimes:
 * `out_view` stays valid until you pass `out_batch` to
 * mln_render_frame_batch_release().
 */
MLN_BINDING("execution=event_batch")
MLN_API mln_status mln_map_drain_frame_results(
  mln_map map,
  mln_render_frame_batch* out_batch MLN_BINDING("direction=out;nullable=true"),
  mln_render_frame_batch_view* out_view MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/** Frees a batch of frame results. */
MLN_API void mln_render_frame_batch_release(
  mln_render_frame_batch batch
) MLN_NOEXCEPT;

/**
 * Takes the newest rendered frame from the map's texture ring, if one is
 * ready.
 *
 * Older frames that you haven't acquired are dropped, and the map can render
 * over a frame before you acquire it. While you hold a frame in every texture
 * of the ring, new frames wait until you release one. When no frame is ready,
 * it succeeds and writes the null handle.
 *
 * Returns:
 * - MLN_STATUS_UNSUPPORTED when the map's render capabilities lack
 *   MLN_RENDER_CAPABILITY_FRAME_ACQUISITION.
 * - MLN_STATUS_TARGET_LOST or MLN_STATUS_NATIVE_ERROR, as
 *   mln_render_snapshot.failure_status reports, when rendering has failed.
 * - MLN_STATUS_INVALID_STATE when the map has no attached target, or you
 *   detached or abandoned it.
 */
MLN_API mln_status mln_map_acquire_frame(
  mln_map map,
  mln_acquired_frame* out_frame MLN_BINDING("direction=out;nullable=true"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Reads the frame result of an acquired frame.
 *
 * It succeeds until you release or discard the frame, whatever the map's
 * render state.
 */
MLN_API mln_status mln_acquired_frame_get_result(
  mln_acquired_frame frame,
  mln_render_frame_result* out_result MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Reads what to wait for before you read an acquired frame's texture.
 *
 * Returns:
 * - MLN_STATUS_TARGET_LOST when rendering failed, or you detached, abandoned,
 *   or disposed the target or map.
 *
 * Lifetimes:
 * The object that `out_sync` names belongs to the map's target. It stays valid
 * until you release or discard the frame, or the target or map is abandoned or
 * disposed. A view from mln_acquired_frame_view_begin() keeps it valid until
 * mln_acquired_frame_view_end().
 */
MLN_BINDING("view_owner=frame")
MLN_API mln_status mln_acquired_frame_get_producer_sync(
  mln_acquired_frame frame, mln_gpu_sync* out_sync MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Gives an acquired frame back to the map once you're done reading it.
 *
 * `consumer_completion` says when your GPU work on the texture, and on its
 * depth texture, finishes. Pass MLN_GPU_SYNC_CPU_COMPLETE when that work has
 * already finished. The map waits for that point before it renders into the
 * textures again. If that wait fails, such as for an OpenGL fence outside the
 * target's share group, rendering fails.
 *
 * Returns:
 * - MLN_STATUS_UNSUPPORTED when mln_render_capabilities.consumer_sync_kinds
 *   lacks the kind of `consumer_completion`.
 *
 * Lifetimes:
 * On success, the map takes ownership of a sync file descriptor or an OpenGL
 * fence that `consumer_completion` names.
 */
MLN_API mln_status mln_acquired_frame_release(
  mln_acquired_frame frame, const mln_gpu_sync* consumer_completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Keeps an acquired frame's texture and sync objects in place while you use
 * them.
 *
 * Until mln_acquired_frame_view_end() ends the view,
 * mln_acquired_frame_release() and mln_map_abandon_target() fail with
 * MLN_STATUS_BUSY.
 *
 * Returns:
 * - MLN_STATUS_TARGET_LOST when rendering failed, or you detached, abandoned,
 *   or disposed the target or map.
 *
 * Lifetimes:
 * Pass `out_scope` to mln_acquired_frame_view_end().
 */
MLN_API mln_status mln_acquired_frame_view_begin(
  mln_acquired_frame frame,
  void** out_scope MLN_BINDING("direction=out;kind=context"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/** Ends a view that mln_acquired_frame_view_begin() began. */
MLN_API void mln_acquired_frame_view_end(
  void* scope MLN_BINDING("kind=context")
) MLN_NOEXCEPT;

/**
 * Lets go of the map's surface or textures, and keeps the rest of the attached
 * renderer.
 *
 * Use it when the platform takes a surface away, such as when your app goes to
 * the background. Release every acquired frame first. Frame demands that are
 * still pending, and later ones until you give the map a new target, finish
 * with MLN_RENDER_RESULT_TARGET_NOT_READY. Once the release of a window or
 * surface completes, you can destroy it. An Android or OpenHarmony window can
 * go away sooner, as mln_android_window_target and mln_ohos_window_target say.
 *
 * For a borrowed ring, the release completes with an mln_gpu_sync of
 * mln_render_capabilities.producer_sync_kind, or MLN_GPU_SYNC_CPU_COMPLETE
 * when the map has no textures since an earlier release. Wait for it before
 * you reuse or destroy the textures, as you wait for an acquired frame's
 * producer sync: for MLN_GPU_SYNC_QUEUE_ORDER, destroy them once work that you
 * submit to the queue after the completion has finished. The map's GPU work on
 * the textures, and its waits for the consumer syncs that you released its
 * frames with, end there, so keep those syncs until then too. The map keeps
 * nothing of the released textures: a texture that a later target gives it
 * again is a new one, even one that you discarded a frame of. For another
 * target, the completion has no value.
 *
 * Returns:
 * - MLN_STATUS_UNSUPPORTED when the map renders offscreen.
 * - MLN_STATUS_INVALID_STATE when the map has no attached target.
 *
 * Completes with:
 * - MLN_STATUS_TARGET_LOST when the map loses its target before the release
 *   runs.
 * - MLN_STATUS_NATIVE_ERROR when the map can't submit its work on a borrowed
 *   ring's textures. It keeps them then.
 *
 * Lifetimes:
 * The object that the sync names belongs to the map's target. It stays valid
 * until the next release or replacement of its target completes, until a
 * detach or release of the map completes, or until an abandon of the target
 * returns.
 */
MLN_BINDING("execution=operation;result=mln_gpu_sync;nullable=true")
MLN_API mln_status mln_map_release_target(
  mln_map map, const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Ends the map's pending frame demands and waits for its earlier render work.
 *
 * Frame demands that haven't started, including those that wait for a map
 * update, finish with MLN_RENDER_RESULT_NO_UPDATE.
 *
 * Completes with:
 * - MLN_STATUS_TARGET_LOST when the map loses its target before the barrier
 *   runs.
 */
MLN_BINDING("execution=operation")
MLN_API mln_status mln_map_render_barrier(
  mln_map map, const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Frees memory that the map's renderer can rebuild, such as caches.
 *
 * Completes with:
 * - MLN_STATUS_TARGET_LOST when the map loses its target before the work runs.
 */
MLN_BINDING("execution=operation")
MLN_API mln_status mln_map_reduce_memory_use(
  mln_map map, const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Clears the data that the map's renderer holds, such as loaded tiles, and
 * draws the map again.
 *
 * Completes with:
 * - MLN_STATUS_TARGET_LOST when the map loses its target before the work runs.
 */
MLN_BINDING("execution=operation")
MLN_API mln_status mln_map_clear_data(
  mln_map map, const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Logs debugging information about the map's renderer.
 *
 * Completes with:
 * - MLN_STATUS_TARGET_LOST when the map loses its target before the work runs.
 */
MLN_BINDING("execution=operation")
MLN_API mln_status mln_map_dump_render_debug_logs(
  mln_map map, const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Runs the map's ready graphics work on your graphics thread.
 *
 * Use it with MLN_RENDER_DRIVER_CALLER_GRAPHICS_THREAD, and call it from the
 * same thread every time. Call it each time
 * mln_render_attach_options.driver_work_wake is called, even while you demand
 * no frames, until a detach, release, or disposal finishes. It returns once no
 * work is ready.
 *
 * It accepts a released or disposed map until its target teardown finishes.
 *
 * Returns:
 * - MLN_STATUS_BUSY when called while a service of the map already runs on
 *   this thread, from a callback that the service runs.
 */
MLN_BINDING("after_release=true")
MLN_API mln_status mln_map_service_driver_work(
  mln_map map, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Detaches the map's render target and frees its graphics objects.
 *
 * Release every acquired frame first. Pending frame demands finish with
 * MLN_RENDER_RESULT_TARGET_NOT_READY. Once the detach completes, the library
 * no longer uses your graphics objects, and you can attach another target to
 * the map.
 *
 * Completes with:
 * - MLN_STATUS_TARGET_LOST when the map loses its target before the detach
 *   runs.
 */
MLN_BINDING("execution=lifecycle")
MLN_API mln_status mln_map_detach_target(
  mln_map map, const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Stops rendering right away, without running pending graphics work.
 *
 * Use it when the target's graphics objects are going away and a detach can't
 * finish first. Pending work completes with MLN_STATUS_TARGET_LOST, and
 * pending frame demands finish with MLN_RENDER_RESULT_TARGET_NOT_READY. Once
 * the call returns, the library no longer uses your graphics objects, and you
 * can attach another target to the map.
 *
 * Abandon keeps OpenGL and WebGPU objects until the process exits, and reports
 * how many it kept. Detach the target instead to free them.
 *
 * The map lets go of your graphics objects later when you call this on the
 * thread that runs its graphics work: from a callback that rendering runs
 * there, once the callback returns, and for a target driven by
 * MLN_RENDER_DRIVER_CALLER_GRAPHICS_THREAD, at your next
 * mln_map_service_driver_work() for it.
 *
 * Returns:
 * - MLN_STATUS_BUSY while mln_map_service_driver_work() runs for the map on
 *   another thread, or while a view that mln_acquired_frame_view_begin() began
 *   on one of its frames is open.
 */
MLN_API mln_status mln_map_abandon_target(
  mln_map map,
  mln_render_abandon_result* out_result MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Gives up an acquired frame without saying when your GPU stops reading it.
 *
 * Because your GPU may still read the frame's texture, the map never renders
 * into that texture again, even when mln_map_set_target() gives it the texture
 * again, until mln_map_release_target() releases the ring. A view that is open
 * on the frame keeps the frame's sync objects in place until it ends.
 */
MLN_API mln_status mln_acquired_frame_discard(
  mln_acquired_frame frame, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

#ifdef __cplusplus
}
#endif

#endif  // MAPLIBRE_NATIVE_C_RENDER_TARGET_H
