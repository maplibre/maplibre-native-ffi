/**
 * @file maplibre_native_c/gpu_device.h
 * The GPU devices that render sessions render on.
 */

#ifndef MAPLIBRE_NATIVE_C_GPU_DEVICE_H
#define MAPLIBRE_NATIVE_C_GPU_DEVICE_H

#ifndef __cplusplus
#include <stdbool.h>
#endif

#include <stddef.h>
#include <stdint.h>

#include "base.h"
#include "render_target.h"
#include "web.h"

#ifdef __cplusplus
extern "C" {
#endif

/** The fields that mln_gpu_device_options sets. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_gpu_device_option_field : uint32_t {
  MLN_GPU_DEVICE_OPTION_BACKEND = 1U << 0U,
  MLN_GPU_DEVICE_OPTION_ADAPTER_INDEX = 1U << 1U,
  MLN_GPU_DEVICE_OPTION_ADAPTER_UUID = 1U << 2U,
  MLN_GPU_DEVICE_OPTION_ADAPTER_LUID = 1U << 3U,
  MLN_GPU_DEVICE_OPTION_OPEN_GL_CLIENT_API = 1U << 4U,
  MLN_GPU_DEVICE_OPTION_OPEN_GL_SINGLE_CONTEXT = 1U << 5U,
} mln_gpu_device_option_field;

/** A set of mln_gpu_device_option_field bits. */
typedef uint32_t mln_gpu_device_option_fields;

/**
 * Options for mln_gpu_device_create().
 *
 * Name the GPU by at most one of `adapter_index`, `adapter_uuid`, and
 * `adapter_luid`. Without one, the device prefers a discrete GPU. An OpenGL
 * device takes none of them: it renders on the GPU that the platform picks.
 */
typedef struct mln_gpu_device_options {
  uint32_t size;
  mln_gpu_device_option_fields fields;
  /**
   * The backend that the device renders with. By default, the platform's own:
   * Metal on Apple platforms, Vulkan elsewhere, then D3D12 on Windows, or
   * OpenGL where the system has neither, and in a browser the build's one
   * backend: WebGPU or OpenGL (WebGL2).
   */
  mln_render_backend backend
    MLN_BINDING("mask=fields;bit=MLN_GPU_DEVICE_OPTION_BACKEND");
  /**
   * The GPU to use, as an index into the backend's list of GPUs. OpenGL's
   * list holds one GPU: the one that its display renders on.
   */
  uint32_t adapter_index
    MLN_BINDING("mask=fields;bit=MLN_GPU_DEVICE_OPTION_ADAPTER_INDEX");
  /**
   * The 16-byte UUID of the GPU to use: Vulkan's
   * `VkPhysicalDeviceIDProperties.deviceUUID`. Only a Vulkan device takes one.
   */
  mln_buffer_view adapter_uuid MLN_BINDING(
    "encoding=bytes;mask=fields;bit=MLN_GPU_DEVICE_OPTION_ADAPTER_UUID"
  );
  /**
   * The 8-byte LUID of the GPU to use: on Windows, its DXGI adapter LUID,
   * which Vulkan reports as `VkPhysicalDeviceIDProperties.deviceLUID` and
   * D3D12 as `ID3D12Device::GetAdapterLuid`. Only a Vulkan or D3D12 device
   * takes one.
   */
  mln_buffer_view adapter_luid MLN_BINDING(
    "encoding=bytes;mask=fields;bit=MLN_GPU_DEVICE_OPTION_ADAPTER_LUID"
  );
  /**
   * The OpenGL API that an OpenGL device renders with. An EGL device
   * defaults to MLN_OPEN_GL_CLIENT_API_GLES, and takes
   * MLN_OPEN_GL_CLIENT_API_GL too on Linux and FreeBSD. A WGL device takes
   * only MLN_OPEN_GL_CLIENT_API_GL, its default, and a WebGL device only
   * MLN_OPEN_GL_CLIENT_API_GLES, its default.
   */
  mln_open_gl_client_api open_gl_client_api
    MLN_BINDING("mask=fields;bit=MLN_GPU_DEVICE_OPTION_OPEN_GL_CLIENT_API");
  /**
   * Whether the sessions of an EGL device take turns in one OpenGL context
   * instead of having one each.
   */
  bool open_gl_single_context
    MLN_BINDING("mask=fields;bit=MLN_GPU_DEVICE_OPTION_OPEN_GL_SINGLE_CONTEXT");
  /**
   * Your lock on a Vulkan device's queue, when you submit to the queue that
   * mln_gpu_device_get_vulkan_context() reports. Only a Vulkan device takes
   * one.
   */
  mln_queue_lock queue_lock;
} mln_gpu_device_options;

/** What a GPU device can do. */
typedef struct mln_gpu_device_capabilities {
  uint32_t size;
  mln_render_backend backend;
  /** The kinds of mln_render_target that sessions on the device render to. */
  mln_render_target_kind_flags target_kinds;
  /**
   * The ways that the device can share the textures of an exported ring. A
   * kind is here only once the device has exported a texture of it, so a
   * driver that offers an extension but can't allocate the memory reports no
   * kind of it.
   */
  mln_gpu_export_kind_flags export_kinds;
  /** The kinds of mln_gpu_sync that the device can signal and wait on. */
  mln_gpu_sync_kind_flags sync_kinds;
  /** The formats of the depth textures that a borrowed ring takes. */
  mln_depth_stencil_format_flags depth_stencil_formats;
  /**
   * The kinds of `export_kinds` whose rings also share each frame's depth
   * texture, with mln_render_session_attach_options.keep_depth. An IOSurface
   * or a dmabuf holds no depth format, so only MLN_GPU_EXPORT_KIND_OPAQUE_FD
   * can be here.
   */
  mln_gpu_export_kind_flags depth_export_kinds;
} mln_gpu_device_capabilities;

/**
 * The Vulkan device and queue that a render session uses.
 *
 * Keep these objects alive until every session on the device detaches or is
 * released, or is abandoned, and you release the device.
 */
typedef struct mln_vulkan_context_descriptor {
  /** A `VkInstance`. */
  void* instance MLN_BINDING("required=true");
  /** A `VkPhysicalDevice`. */
  void* physical_device MLN_BINDING("required=true");
  /** A `VkDevice`. */
  void* device MLN_BINDING("required=true");
  /**
   * A `VkQueue` from `graphics_queue_family_index` that supports graphics. If
   * you submit to it too, give the device your mln_queue_lock.
   */
  void* graphics_queue MLN_BINDING("required=true");
  uint32_t graphics_queue_family_index;
  /** Your `vkGetInstanceProcAddr`, or null to use the Vulkan loader's. */
  void* get_instance_proc_addr;
  /** Your `vkGetDeviceProcAddr`, or null to look it up from the instance. */
  void* get_device_proc_addr;
} mln_vulkan_context_descriptor;

/**
 * Your Vulkan device and queue, for mln_gpu_device_wrap().
 *
 * The device must have the extensions that its sessions use enabled:
 * `VK_KHR_swapchain` for windows and Vulkan surfaces,
 * `VK_KHR_external_semaphore_fd` for MLN_GPU_SYNC_SYNC_FD,
 * `VK_KHR_external_memory_fd` for MLN_GPU_EXPORT_KIND_OPAQUE_FD, and that with
 * `VK_EXT_external_memory_dma_buf` and `VK_EXT_image_drm_format_modifier` for
 * MLN_GPU_EXPORT_KIND_DMA_BUF. List the ones you enabled in
 * `enabled_extensions`. When the GPU supports timeline semaphores, also enable
 * the `timelineSemaphore` feature, of Vulkan 1.2 or
 * `VK_KHR_timeline_semaphore`: the device offers
 * MLN_GPU_SYNC_VULKAN_TIMELINE_SEMAPHORE wherever the GPU supports it.
 */
typedef struct mln_vulkan_device_descriptor {
  mln_vulkan_context_descriptor context;
  /**
   * Your lock on `context.graphics_queue`, when you submit to it yourself.
   * Give every device that wraps the queue the same lock.
   */
  mln_queue_lock queue_lock;
  /**
   * The names of the device extensions that you enabled on `context.device`,
   * such as "VK_KHR_external_semaphore_fd". Vulkan offers no way to ask a
   * device which extensions it has, so the device offers the export kinds and
   * MLN_GPU_SYNC_SYNC_FD only when the extensions that they need are listed
   * here, and none of them when the list is empty.
   */
  const mln_buffer_view* enabled_extensions
    MLN_BINDING("length=enabled_extension_count");
  size_t enabled_extension_count;
} mln_vulkan_device_descriptor;

/** Your Metal device and command queue, for mln_gpu_device_wrap(). */
typedef struct mln_metal_device_descriptor {
  /** Your `MTLDevice`. */
  void* device MLN_BINDING("required=true");
  /**
   * Your `MTLCommandQueue` on `device`, or null for a queue of the library's.
   * With your queue, borrowed and exported rings can use
   * MLN_GPU_SYNC_QUEUE_ORDER.
   */
  void* command_queue;
} mln_metal_device_descriptor;

/**
 * Your D3D12 device and direct command queue, for mln_gpu_device_wrap().
 */
typedef struct mln_d3d12_device_descriptor {
  /** Your `ID3D12Device`. */
  void* device MLN_BINDING("required=true");
  /**
   * Your `ID3D12CommandQueue` of `D3D12_COMMAND_LIST_TYPE_DIRECT` on `device`,
   * which sessions on the device submit to. Submit your reads of a borrowed or
   * exported ring's textures to it for MLN_GPU_SYNC_QUEUE_ORDER.
   */
  void* command_queue MLN_BINDING("required=true");
} mln_d3d12_device_descriptor;

/** Your WGL context, which each session's context shares objects with. */
typedef struct mln_wgl_context_descriptor {
  /** An `HDC` with the pixel format of `share_context`. */
  void* device_context MLN_BINDING("required=true");
  /** Your `HGLRC`. */
  void* share_context MLN_BINDING("required=true");
  /** Your `wglGetProcAddress`, or null to use the system's. */
  void* get_proc_address;
} mln_wgl_context_descriptor;

/**
 * Your EGL context, which each session's context shares objects with.
 *
 * Each session makes its context on `display` with `config` and the client API
 * and version of `share_context`.
 */
typedef struct mln_egl_context_descriptor {
  /** An `EGLDisplay`, which you initialized. */
  void* display MLN_BINDING("required=true");
  /** The `EGLConfig` of `share_context`. */
  void* config MLN_BINDING("required=true");
  /** Your `EGLContext`. */
  void* share_context MLN_BINDING("required=true");
  /** Your `eglGetProcAddress`, or null to use the system's. */
  void* get_proc_address;
} mln_egl_context_descriptor;

/** The WebGL2 context that an OpenGL device wraps. */
typedef struct mln_web_gl_context_descriptor {
  /** Your `WebGL2RenderingContext`. */
  mln_web_object context MLN_BINDING("required=true");
} mln_web_gl_context_descriptor;

/** The WebGPU device that a render session uses. */
typedef struct mln_web_gpu_context_descriptor {
  /** Your `GPUDevice`. Sessions submit to its `queue`. */
  mln_web_object device MLN_BINDING("required=true");
} mln_web_gpu_context_descriptor;

/** The kind of a wrapped GPU device, which says what its descriptor holds. */
typedef enum mln_gpu_device_kind : uint32_t {
  /** Your Vulkan device and graphics queue. */
  MLN_GPU_DEVICE_KIND_VULKAN = 1u,
  /** Your Metal device and optional command queue. */
  MLN_GPU_DEVICE_KIND_METAL = 2u,
  /** Your D3D12 device and direct command queue. */
  MLN_GPU_DEVICE_KIND_D3D12 = 3u,
  /** Your WGL context, which each session's context shares objects with. */
  MLN_GPU_DEVICE_KIND_WGL = 4u,
  /** Your EGL context, which each session's context shares objects with. */
  MLN_GPU_DEVICE_KIND_EGL = 5u,
  /** Your WebGL2 context. */
  MLN_GPU_DEVICE_KIND_WEB_GL = 6u,
  /** Your WebGPU device. */
  MLN_GPU_DEVICE_KIND_WEB_GPU = 7u,
} mln_gpu_device_kind;

/** The descriptor of each kind of wrapped GPU device. */
typedef union mln_gpu_device_descriptor_data {
  mln_vulkan_device_descriptor vulkan MLN_BINDING(
    "variant=MLN_GPU_DEVICE_KIND_VULKAN;"
    "platforms=android,freebsd,linux,macos,ohos,windows"
  );
  mln_metal_device_descriptor metal MLN_BINDING(
    "variant=MLN_GPU_DEVICE_KIND_METAL;"
    "platforms=ios,macos,tvos,visionos"
  );
  mln_d3d12_device_descriptor d3d12
    MLN_BINDING("variant=MLN_GPU_DEVICE_KIND_D3D12;platforms=windows");
  mln_wgl_context_descriptor wgl
    MLN_BINDING("variant=MLN_GPU_DEVICE_KIND_WGL;platforms=windows");
  mln_egl_context_descriptor egl MLN_BINDING(
    "variant=MLN_GPU_DEVICE_KIND_EGL;"
    "platforms=android,freebsd,linux,macos,ohos"
  );
  mln_web_gl_context_descriptor web_gl
    MLN_BINDING("variant=MLN_GPU_DEVICE_KIND_WEB_GL;platforms=web");
  mln_web_gpu_context_descriptor web_gpu
    MLN_BINDING("variant=MLN_GPU_DEVICE_KIND_WEB_GPU;platforms=web");
} mln_gpu_device_descriptor_data;

/**
 * Your GPU device or graphics context, for mln_gpu_device_wrap(): one kind of
 * device, and its descriptor.
 */
typedef struct mln_gpu_device_descriptor {
  uint32_t size;
  mln_gpu_device_kind kind;
  mln_gpu_device_descriptor_data data MLN_BINDING("tag=kind");
} mln_gpu_device_descriptor;

/**
 * The D3D12 objects of a device, as mln_gpu_device_get_d3d12_context()
 * reports them.
 */
typedef struct mln_gpu_device_d3d12_context_result {
  uint32_t size;
  /** The `ID3D12Device`. */
  void* device;
  /** The direct `ID3D12CommandQueue` that sessions on the device submit to. */
  void* command_queue;
} mln_gpu_device_d3d12_context_result;

/**
 * The Vulkan objects of a device, as mln_gpu_device_get_vulkan_context()
 * reports them.
 */
typedef struct mln_gpu_device_vulkan_context_result {
  uint32_t size;
  mln_vulkan_context_descriptor context;
} mln_gpu_device_vulkan_context_result;

/**
 * Creates a GPU device that the library owns, for render sessions to share.
 *
 * The sessions on a device share its GPU and queue: one `VkDevice` and queue,
 * one `MTLDevice` and command queue, or one OpenGL share group.
 * mln_map_attach() creates a device of its own when it gets none. Create one
 * to share it among the sessions of many maps, or to pick the backend or the
 * GPU. A Vulkan device enables the presentation, timeline semaphore, external
 * memory, and external semaphore extensions that its GPU offers.
 *
 * Returns:
 * - MLN_STATUS_UNSUPPORTED when this build or platform lacks `backend`, when
 *   the device can't render with `open_gl_client_api`, when options name a GPU
 *   that the backend can't select (an OpenGL device takes no `adapter_index`,
 *   `adapter_uuid`, or `adapter_luid`, only a Vulkan device takes
 *   `adapter_uuid`, and only a Vulkan or D3D12 device `adapter_luid`), when a
 *   device that doesn't render with
 *   Vulkan gets a `queue_lock`, or in a browser for every backend: WebGPU makes
 *   devices asynchronously, and a WebGL2 context needs a canvas. Attach
 *   without a device, which the session makes itself, or wrap your WebGL2
 *   context.
 * - MLN_STATUS_NOT_FOUND when no GPU matches `adapter_index`, `adapter_uuid`,
 *   or `adapter_luid`.
 * - MLN_STATUS_NATIVE_ERROR when the platform can't create the device.
 */
MLN_API mln_status mln_gpu_device_create(
  const mln_gpu_device_options* options MLN_BINDING("nullable=true"),
  mln_gpu_device* out_device MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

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
 * target whose canvas is the context's own, and take turns in the context; the
 * library resets the context's state that it tracks at the start of each
 * frame, and leaves it undefined after.
 *
 * Returns:
 * - MLN_STATUS_UNSUPPORTED when this build or platform lacks the descriptor's
 *   backend or OpenGL context provider, when a D3D12 device runs no shader
 *   model 6.0, when its `command_queue` isn't a direct queue of `device`, when
 *   the library can't load DXC (`dxcompiler.dll`) to compile D3D12 shaders, or
 *   for MLN_GPU_DEVICE_KIND_WEB_GPU in every build (the library's WebGPU
 *   can't wrap a `GPUDevice` yet:
 *   https://github.com/maplibre/mln-rs/issues/263).
 * - MLN_STATUS_INVALID_ARGUMENT when a D3D12 `device` or `command_queue` isn't
 *   of its interface.
 * - MLN_STATUS_NATIVE_ERROR when the library can't load a Vulkan device's
 *   functions or when the platform rejects an OpenGL context.
 *
 * Lifetimes:
 * A Metal or D3D12 device retains or references the objects that `descriptor`
 * names until every session on it ends and you release it. For Vulkan, WGL,
 * EGL, and WebGL, keep the objects that `descriptor` names alive until every
 * session on the device detaches or is released, or is abandoned, and you
 * release the device.
 */
MLN_API mln_status mln_gpu_device_wrap(
  const mln_gpu_device_descriptor* descriptor,
  mln_gpu_device* out_device MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Reads what the device can do.
 *
 * Check `export_kinds` before you attach an exported ring, to choose between
 * the ring and a way of your own to show the map.
 */
MLN_API mln_status mln_gpu_device_get_capabilities(
  mln_gpu_device device,
  mln_gpu_device_capabilities* out_capabilities MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Gets the Vulkan instance, device, and graphics queue of a Vulkan device.
 *
 * Use them to make the images of a borrowed ring, or a surface, that sessions
 * on the device render to. The sessions on the device share its graphics
 * queue. To submit to the queue yourself, create the device with
 * mln_gpu_device_options.queue_lock.
 *
 * Returns:
 * - MLN_STATUS_UNSUPPORTED when the device doesn't render with Vulkan.
 *
 * Lifetimes:
 * The objects that `out_result` names stay valid until you release the
 * device.
 */
MLN_BINDING("platforms=android,freebsd,linux,macos,ohos,windows")
MLN_API mln_status mln_gpu_device_get_vulkan_context(
  mln_gpu_device device,
  mln_gpu_device_vulkan_context_result* out_result MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Gets the D3D12 device and direct command queue of a D3D12 device.
 *
 * Use them to make the textures of a borrowed ring that sessions on the device
 * render into, and to submit your reads of them, which the queue orders after
 * the frames submitted before them.
 *
 * Returns:
 * - MLN_STATUS_UNSUPPORTED when the device doesn't render with D3D12.
 *
 * Lifetimes:
 * The objects that `out_result` names stay valid until you release the
 * device. Add a reference of your own to keep one longer.
 */
MLN_BINDING("platforms=windows")
MLN_API mln_status mln_gpu_device_get_d3d12_context(
  mln_gpu_device device,
  mln_gpu_device_d3d12_context_result* out_result MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Releases a GPU device.
 *
 * Render sessions on the device keep using it until they detach, or their
 * release finishes.
 *
 * Lifetimes:
 * The library destroys a device of its own once you release it and no
 * session uses it. Destroy the Vulkan objects that you created with its
 * context, such as images, before then. A device that wraps yours releases
 * its queue lock then.
 */
MLN_API void mln_gpu_device_release(mln_gpu_device device) MLN_NOEXCEPT;

#ifdef __cplusplus
}
#endif

#endif  // MAPLIBRE_NATIVE_C_GPU_DEVICE_H
