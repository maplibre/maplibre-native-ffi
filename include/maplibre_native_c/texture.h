/**
 * @file maplibre_native_c/texture.h
 * The textures of acquired frames, borrowed and exported, and reading a
 * session's frames back.
 */

#ifndef MAPLIBRE_NATIVE_C_TEXTURE_H
#define MAPLIBRE_NATIVE_C_TEXTURE_H

#ifndef __cplusplus
#include <stdbool.h>
#endif

#include <stddef.h>
#include <stdint.h>

#include "base.h"
#include "completion.h"
#include "render_target.h"

#ifdef __cplusplus
extern "C" {
#endif

/** The texture of an acquired frame, whatever its render backend. */
typedef struct mln_acquired_frame_info {
  uint32_t size;
  /** The texture's width in pixels. */
  uint32_t width;
  /** The texture's height in pixels. */
  uint32_t height;
  /** The map's scale factor in the frame. */
  double scale_factor;
  /**
   * The texture's index in its ring: in a borrowed ring's descriptor's
   * `textures`, or among an exported ring's textures.
   */
  uint32_t slot;
} mln_acquired_frame_info;

/**
 * The Metal texture of an acquired frame: a borrowed ring's, or an exported
 * ring's on a Metal device, which is the texture of the frame's IOSurface.
 *
 * The depth members are set when the frame has a depth texture: one of a
 * borrowed ring's `depth_textures`, or an exported ring's with
 * mln_render_attach_options.keep_depth. Otherwise they are zero.
 */
typedef struct mln_metal_texture_frame {
  /** The MTLTexture. */
  void* texture MLN_BINDING("lifetime=owner");
  /** The texture's MTLDevice. */
  void* device MLN_BINDING("lifetime=owner");
  /** The texture's MTLPixelFormat. */
  uint64_t pixel_format;
  /** The MTLTexture that holds the frame's depth and stencil. */
  void* depth_texture MLN_BINDING("lifetime=owner");
  /** The depth texture's MTLPixelFormat. */
  uint64_t depth_pixel_format;
} mln_metal_texture_frame;

/**
 * The Vulkan image of an acquired frame: a borrowed ring's, or an exported
 * ring's on a Vulkan device, which is the image whose memory the ring shares.
 *
 * A borrowed ring's frame leaves its images with the queue family that its
 * mln_vulkan_image_owner names. An exported ring's frame releases them to
 * VK_QUEUE_FAMILY_FOREIGN_EXT for Android hardware buffers, and for dmabufs on
 * a device with VK_EXT_queue_family_foreign, and to VK_QUEUE_FAMILY_EXTERNAL
 * otherwise. Acquire them from that queue family.
 *
 * The depth members are set when the frame has a depth image, as for
 * mln_metal_texture_frame. Otherwise they are zero.
 */
typedef struct mln_vulkan_texture_frame {
  /** The VkImage. */
  mln_vulkan_non_dispatchable_handle image MLN_BINDING("lifetime=owner");
  /** The VkImageView. */
  mln_vulkan_non_dispatchable_handle image_view MLN_BINDING("lifetime=owner");
  /** The image's VkDevice. */
  void* device MLN_BINDING("lifetime=owner");
  /** The image's VkFormat. */
  uint32_t format;
  /** The VkImageLayout that the frame left the image in. */
  uint32_t layout;
  /** The VkImage that holds the frame's depth and stencil. */
  mln_vulkan_non_dispatchable_handle depth_image MLN_BINDING("lifetime=owner");
  /** A VkImageView of the depth image's depth and stencil aspects. */
  mln_vulkan_non_dispatchable_handle depth_image_view
    MLN_BINDING("lifetime=owner");
  /** The depth image's VkFormat. */
  uint32_t depth_format;
  /** The VkImageLayout that the frame left the depth image in. */
  uint32_t depth_layout;
} mln_vulkan_texture_frame;

/**
 * The OpenGL texture of an acquired frame, in the device's share group: a
 * borrowed ring's, or an exported ring's on an OpenGL device whose shared
 * memory stays bound as an OpenGL texture while acquired (a dmabuf or Android
 * hardware buffer).
 *
 * An exported ring's textures hold the frame upside down from OpenGL's rows,
 * top row first, as the exported buffer's readers take it, so negate clip y to
 * draw into them.
 *
 * The depth members are set when the frame has a depth texture, as for
 * mln_metal_texture_frame. Otherwise they are zero.
 */
typedef struct mln_open_gl_texture_frame {
  uint32_t texture MLN_BINDING("lifetime=owner");
  uint32_t target;
  /** The `GL_TEXTURE_2D` texture that holds the frame's depth and stencil. */
  uint32_t depth_texture MLN_BINDING("lifetime=owner");
  /**
   * The depth texture's internal format, such as GL_DEPTH24_STENCIL8, or zero
   * for a borrowed ring's.
   */
  uint32_t depth_internal_format;
} mln_open_gl_texture_frame;

/**
 * The WebGL2 texture of an acquired frame.
 *
 * The depth member is set when the frame has a depth texture: one of a
 * borrowed ring's `depth_textures`. Otherwise it is 0.
 *
 * Lifetimes:
 * Don't release the handles.
 */
typedef struct mln_web_gl_texture_frame {
  /** The `WebGLTexture`. */
  mln_web_object texture MLN_BINDING("lifetime=owner");
  /** The texture's target (`GL_TEXTURE_2D`). */
  uint32_t target;
  /** The `WebGLTexture` that holds the frame's depth and stencil. */
  mln_web_object depth_texture MLN_BINDING("lifetime=owner");
} mln_web_gl_texture_frame;

/**
 * The IOSurface of an exported ring's acquired frame.
 *
 * For an API that takes a `CVPixelBuffer`, wrap the surface with
 * `CVPixelBufferCreateWithIOSurface`. A reference that you take with
 * `CFRetain`, or a pixel buffer that wraps the surface, keeps the surface's
 * memory, but not its contents.
 */
typedef struct mln_io_surface_frame {
  /** The `IOSurfaceRef`. */
  void* surface MLN_BINDING("lifetime=owner");
} mln_io_surface_frame;

/** Where one plane of a dmabuf keeps its data. */
typedef struct mln_dma_buf_plane {
  /**
   * The file descriptor of the dmabuf that holds the plane. The planes of a
   * buffer often share one.
   */
  int32_t fd;
  /** The bytes from the start of the dmabuf to the plane's first byte. */
  uint32_t offset;
  /** The bytes from the start of one row to the start of the next. */
  uint32_t stride;
} mln_dma_buf_plane;

/**
 * The dmabuf of an exported ring's acquired frame.
 *
 * You can map a buffer with DRM_FORMAT_MOD_LINEAR, which has one plane, with
 * `mmap`, and bracket your reads with DMA_BUF_IOCTL_SYNC.
 *
 * The session owns the planes' file descriptors, so don't close them. To keep
 * the buffer after you release the frame, duplicate each file descriptor with
 * `dup`. A duplicate keeps the buffer's memory, but not its contents.
 */
typedef struct mln_dma_buf_frame {
  uint32_t fourcc;
  uint64_t modifier;
  /**
   * The buffer's planes, in the order that its fourcc and modifier define.
   * Import all of them, as EGL_EXT_image_dma_buf_import_modifiers planes 0 and
   * up, or with one `zwp_linux_buffer_params_v1.add` call each.
   */
  const mln_dma_buf_plane* planes
    MLN_BINDING("length=plane_count;lifetime=owner");
  size_t plane_count;
} mln_dma_buf_frame;

/**
 * The Android hardware buffer of an exported ring's acquired frame.
 *
 * A reference that you take with `AHardwareBuffer_acquire` keeps the buffer's
 * memory, but not its contents.
 */
typedef struct mln_android_hardware_buffer_frame {
  /** The `AHardwareBuffer*`. */
  void* buffer MLN_BINDING("lifetime=owner");
} mln_android_hardware_buffer_frame;

/**
 * The D3D12 texture of an acquired frame: a borrowed ring's, or an exported
 * ring's on a D3D12 device, which is the resource whose memory the ring
 * shares.
 *
 * The depth members are set when the frame has a depth texture, as for
 * mln_metal_texture_frame. Otherwise they are zero.
 */
typedef struct mln_d3d12_texture_frame {
  /** The `ID3D12Resource`. */
  void* resource MLN_BINDING("lifetime=owner");
  /** The resource's `ID3D12Device`. */
  void* device MLN_BINDING("lifetime=owner");
  /** The resource's `DXGI_FORMAT`. */
  uint32_t format;
  /** The `D3D12_RESOURCE_STATES` that the frame left the resource in. */
  uint32_t state;
  /** The `ID3D12Resource` that holds the frame's depth and stencil. */
  void* depth_resource MLN_BINDING("lifetime=owner");
  /** The depth resource's `DXGI_FORMAT`. */
  uint32_t depth_format;
  /** The `D3D12_RESOURCE_STATES` that the frame left the depth resource in. */
  uint32_t depth_state;
} mln_d3d12_texture_frame;

/**
 * The DXGI shared texture of an exported ring's acquired frame.
 *
 * Open the handle with `ID3D11Device1::OpenSharedResource1` or
 * `ID3D12Device::OpenSharedHandle`. A texture that you open keeps its memory,
 * but not its contents.
 *
 * The session owns the handle, so don't close it. To keep the handle after you
 * release the frame, duplicate it with `DuplicateHandle`.
 */
typedef struct mln_dxgi_shared_texture_frame {
  /** The texture's `DXGI_FORMAT`. */
  uint32_t format;
  /** The texture's shared NT `HANDLE`. */
  void* handle MLN_BINDING("lifetime=owner");
} mln_dxgi_shared_texture_frame;

/**
 * The memory of an exported ring's acquired frame, as an opaque file
 * descriptor.
 *
 * The memory holds a 2D Vulkan image of `format`, with one mip level, one
 * layer, optimal tiling, and the usage VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT,
 * VK_IMAGE_USAGE_SAMPLED_BIT, and VK_IMAGE_USAGE_TRANSFER_SRC_BIT, which a
 * Vulkan image that imports it has too. In OpenGL, import it with
 * glImportMemoryFdEXT() and GL_HANDLE_TYPE_OPAQUE_FD_EXT, and make the texture
 * with GL_TEXTURE_TILING_EXT set to GL_OPTIMAL_TILING_EXT and
 * glTexStorageMem2DEXT() at offset 0. Each frame leaves the image in
 * VK_IMAGE_LAYOUT_GENERAL, released to VK_QUEUE_FAMILY_EXTERNAL.
 *
 * With mln_render_attach_options.keep_depth, on a device whose
 * mln_gpu_device_capabilities.depth_export_kinds has
 * MLN_GPU_EXPORT_KIND_OPAQUE_FD, the depth members share the memory of the
 * frame's depth image in the same way. Otherwise `depth_fd` is -1 and the
 * others are zero. The depth image is 2D, of `depth_format`, with one mip
 * level, one layer, optimal tiling, and the usage
 * VK_IMAGE_USAGE_DEPTH_STENCIL_ATTACHMENT_BIT, VK_IMAGE_USAGE_SAMPLED_BIT, and
 * VK_IMAGE_USAGE_TRANSFER_SRC_BIT. Each frame leaves it in
 * VK_IMAGE_LAYOUT_GENERAL, released to VK_QUEUE_FAMILY_EXTERNAL. In OpenGL,
 * make its texture with the internal format that mln_depth_stencil_format_flag
 * names for `depth_format`.
 *
 * The session owns the file descriptors, so don't close them. An import takes
 * a descriptor, so import a duplicate from `dup`. Memory that you import keeps
 * the image's memory, but not its contents.
 */
typedef struct mln_opaque_fd_frame {
  /** The file descriptor of the image's memory. */
  int32_t fd MLN_BINDING("lifetime=owner");
  /** The size of the memory in bytes. */
  uint64_t allocation_size;
  /**
   * Whether the memory is the image's own, which an import says, such as with
   * GL_DEDICATED_MEMORY_OBJECT_EXT.
   */
  bool dedicated;
  /** The image's `VkFormat`: VK_FORMAT_R8G8B8A8_UNORM, OpenGL's GL_RGBA8. */
  uint32_t format;
  /** The file descriptor of the depth image's memory. */
  int32_t depth_fd MLN_BINDING("lifetime=owner");
  /** The size of the depth image's memory in bytes. */
  uint64_t depth_allocation_size;
  /** Whether the memory is the depth image's own. */
  bool depth_dedicated;
  /** The depth image's `VkFormat`. */
  uint32_t depth_format;
} mln_opaque_fd_frame;

/**
 * A kind of texture that an acquired frame can have, which says what
 * mln_acquired_frame_get_texture() gets.
 *
 * A borrowed ring's frame has the texture of its device's backend. An exported
 * ring's frame has the shared texture that mln_render_capabilities.export_kind
 * names, and on some devices also the texture of the device's backend, as each
 * kind's struct says.
 */
typedef enum mln_acquired_frame_texture_kind : uint32_t {
  MLN_ACQUIRED_FRAME_TEXTURE_KIND_METAL = 1u,
  MLN_ACQUIRED_FRAME_TEXTURE_KIND_VULKAN = 2u,
  MLN_ACQUIRED_FRAME_TEXTURE_KIND_OPEN_GL = 3u,
  MLN_ACQUIRED_FRAME_TEXTURE_KIND_WEB_GL = 4u,
  MLN_ACQUIRED_FRAME_TEXTURE_KIND_D3D12 = 5u,
  /** An exported ring's IOSurface: MLN_GPU_EXPORT_KIND_IO_SURFACE. */
  MLN_ACQUIRED_FRAME_TEXTURE_KIND_IO_SURFACE = 6u,
  /** An exported ring's dmabuf: MLN_GPU_EXPORT_KIND_DMA_BUF. */
  MLN_ACQUIRED_FRAME_TEXTURE_KIND_DMA_BUF = 7u,
  /**
   * An exported ring's Android hardware buffer:
   * MLN_GPU_EXPORT_KIND_ANDROID_HARDWARE_BUFFER.
   */
  MLN_ACQUIRED_FRAME_TEXTURE_KIND_ANDROID_HARDWARE_BUFFER = 8u,
  /**
   * An exported ring's DXGI shared texture:
   * MLN_GPU_EXPORT_KIND_DXGI_SHARED_HANDLE.
   */
  MLN_ACQUIRED_FRAME_TEXTURE_KIND_DXGI_SHARED_TEXTURE = 9u,
  /**
   * An exported ring's memory, as an opaque file descriptor:
   * MLN_GPU_EXPORT_KIND_OPAQUE_FD.
   */
  MLN_ACQUIRED_FRAME_TEXTURE_KIND_OPAQUE_FD = 10u,
} mln_acquired_frame_texture_kind;

/** The texture of each kind that an acquired frame can have. */
typedef union mln_acquired_frame_texture_data {
  mln_metal_texture_frame metal MLN_BINDING(
    "variant=MLN_ACQUIRED_FRAME_TEXTURE_KIND_METAL;"
    "platforms=ios,macos,tvos,visionos"
  );
  mln_vulkan_texture_frame vulkan MLN_BINDING(
    "variant=MLN_ACQUIRED_FRAME_TEXTURE_KIND_VULKAN;"
    "platforms=android,freebsd,linux,macos,ohos,windows"
  );
  mln_open_gl_texture_frame open_gl
    MLN_BINDING("variant=MLN_ACQUIRED_FRAME_TEXTURE_KIND_OPEN_GL");
  mln_web_gl_texture_frame web_gl
    MLN_BINDING("variant=MLN_ACQUIRED_FRAME_TEXTURE_KIND_WEB_GL;platforms=web");
  mln_d3d12_texture_frame d3d12 MLN_BINDING(
    "variant=MLN_ACQUIRED_FRAME_TEXTURE_KIND_D3D12;platforms=windows"
  );
  mln_io_surface_frame io_surface MLN_BINDING(
    "variant=MLN_ACQUIRED_FRAME_TEXTURE_KIND_IO_SURFACE;"
    "platforms=ios,macos,tvos,visionos"
  );
  mln_dma_buf_frame dma_buf MLN_BINDING(
    "variant=MLN_ACQUIRED_FRAME_TEXTURE_KIND_DMA_BUF;platforms=freebsd,linux"
  );
  mln_android_hardware_buffer_frame android_hardware_buffer MLN_BINDING(
    "variant=MLN_ACQUIRED_FRAME_TEXTURE_KIND_ANDROID_HARDWARE_BUFFER;"
    "platforms=android"
  );
  mln_dxgi_shared_texture_frame dxgi_shared_texture MLN_BINDING(
    "variant=MLN_ACQUIRED_FRAME_TEXTURE_KIND_DXGI_SHARED_TEXTURE;"
    "platforms=windows"
  );
  mln_opaque_fd_frame opaque_fd MLN_BINDING(
    "variant=MLN_ACQUIRED_FRAME_TEXTURE_KIND_OPAQUE_FD;"
    "platforms=android,freebsd,linux,ohos"
  );
} mln_acquired_frame_texture_data;

/**
 * A texture of an acquired frame, as mln_acquired_frame_get_texture() gets
 * it: one kind of texture, and its description.
 */
typedef struct mln_acquired_frame_texture {
  uint32_t size;
  mln_acquired_frame_texture_kind kind;
  mln_acquired_frame_texture_data data MLN_BINDING("tag=kind");
} mln_acquired_frame_texture;

/** The layout of the pixels that mln_map_read_texture() reads. */
typedef struct mln_texture_image_info {
  uint32_t width;
  uint32_t height;
  /** The bytes from the start of one row to the start of the next. */
  uint32_t stride;
  size_t byte_length;
} mln_texture_image_info;

/** The pixels that mln_map_read_texture() reads. */
typedef struct mln_texture_readback_result {
  /**
   * Premultiplied RGBA pixels with 8 bits per channel, in rows from top to
   * bottom.
   */
  mln_buffer_view data MLN_BINDING("encoding=bytes");
  mln_texture_image_info info;
} mln_texture_readback_result;

/**
 * Reads the pixels of the last frame that the map rendered.
 *
 * Returns:
 * - MLN_STATUS_UNSUPPORTED when the map's render capabilities lack
 *   MLN_RENDER_CAPABILITY_READBACK.
 *
 * Completes with:
 * - MLN_STATUS_INVALID_STATE when the map hasn't rendered a frame since its
 *   target attached, resized, or changed.
 */
MLN_BINDING("execution=query;result=mln_texture_readback_result")
MLN_API mln_status mln_map_read_texture(
  mln_map map, const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Reads the size, scale factor, and ring slot of an acquired frame's texture.
 *
 * It succeeds until you release or dispose of the frame, whatever the session's
 * state.
 */
MLN_API mln_status mln_acquired_frame_get_info(
  mln_acquired_frame frame,
  mln_acquired_frame_info* out_info MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Gets a texture of an acquired frame, of the kind `kind`.
 *
 * Wait for mln_acquired_frame_get_producer_sync() before you use the texture.
 * Once you release the frame with mln_acquired_frame_release(), the session may
 * render into the texture again.
 *
 * Returns:
 * - MLN_STATUS_UNSUPPORTED when the frame has no texture of `kind`.
 * - MLN_STATUS_TARGET_LOST when the session failed, or you detached, abandoned,
 *   or disposed it.
 *
 * Lifetimes:
 * The objects, handles, planes, and file descriptors in `out_texture` stay
 * valid until you release or dispose of the frame, or the session is abandoned
 * or disposed. A view from mln_acquired_frame_view_begin() keeps them valid
 * until mln_acquired_frame_view_end().
 */
MLN_BINDING("view_owner=frame")
MLN_API mln_status mln_acquired_frame_get_texture(
  mln_acquired_frame frame, mln_acquired_frame_texture_kind kind,
  mln_acquired_frame_texture* out_texture MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/** How an mln_gpu_texture exports its memory across APIs or processes. */
typedef enum mln_gpu_texture_export_kind : uint32_t {
  /** No cross-API export; use the device's own API. */
  MLN_GPU_TEXTURE_EXPORT_KIND_NONE = 0u,
  MLN_GPU_TEXTURE_EXPORT_KIND_IO_SURFACE = 1u,
  MLN_GPU_TEXTURE_EXPORT_KIND_ANDROID_HARDWARE_BUFFER = 2u,
  MLN_GPU_TEXTURE_EXPORT_KIND_DMA_BUF = 3u,
  MLN_GPU_TEXTURE_EXPORT_KIND_OPAQUE_FD = 4u,
  MLN_GPU_TEXTURE_EXPORT_KIND_DXGI_SHARED_HANDLE = 5u,
} mln_gpu_texture_export_kind;

/** Android hardware buffer export settings for mln_gpu_texture_create(). */
typedef struct mln_gpu_texture_android_hardware_buffer_export {
  /** Extra `AHARDWAREBUFFER_USAGE_*` bits requested alongside GPU-sampled. */
  uint64_t usage;
} mln_gpu_texture_android_hardware_buffer_export;

/** Linux/FreeBSD DMA-BUF export settings for mln_gpu_texture_create(). */
typedef struct mln_gpu_texture_dma_buf_export {
  /**
   * Acceptable RGBA8 (`DRM_FORMAT_ABGR8888`) dmabuf modifiers, or empty to let
   * the library pick a linear RGBA8 modifier.
   */
  const mln_dma_buf_format* formats MLN_BINDING("length=format_count");
  size_t format_count;
} mln_gpu_texture_dma_buf_export;

/** Export-specific settings for mln_gpu_texture_export. */
typedef union mln_gpu_texture_export_data {
  mln_gpu_texture_android_hardware_buffer_export android_hardware_buffer
    MLN_BINDING(
      "variant=MLN_GPU_TEXTURE_EXPORT_KIND_ANDROID_HARDWARE_BUFFER;"
      "platforms=android"
    );
  mln_gpu_texture_dma_buf_export dma_buf MLN_BINDING(
    "variant=MLN_GPU_TEXTURE_EXPORT_KIND_DMA_BUF;platforms=freebsd,linux"
  );
} mln_gpu_texture_export_data;

/** Cross-API sharing configuration for mln_gpu_texture_create(). */
typedef struct mln_gpu_texture_export {
  mln_gpu_texture_export_kind kind;
  mln_gpu_texture_export_data data MLN_BINDING(
    "tag=kind;"
    "empty_variant=MLN_GPU_TEXTURE_EXPORT_KIND_NONE,"
    "MLN_GPU_TEXTURE_EXPORT_KIND_IO_SURFACE,"
    "MLN_GPU_TEXTURE_EXPORT_KIND_OPAQUE_FD,"
    "MLN_GPU_TEXTURE_EXPORT_KIND_DXGI_SHARED_HANDLE"
  );
} mln_gpu_texture_export;

/** The fields that mln_gpu_texture_options sets. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_gpu_texture_option_field : uint32_t {
  MLN_GPU_TEXTURE_OPTION_EXPORT = 1U << 0U,
} mln_gpu_texture_option_field;

/** A set of mln_gpu_texture_option_field bits. */
typedef uint32_t mln_gpu_texture_option_fields;

/** Options for mln_gpu_texture_create(). */
typedef struct mln_gpu_texture_options {
  uint32_t size;
  mln_gpu_texture_option_fields fields;
  /**
   * Cross-API sharing mode, defaulting to MLN_GPU_TEXTURE_EXPORT_KIND_NONE
   * when omitted.
   */
  mln_gpu_texture_export export_mode
    MLN_BINDING("mask=fields;bit=MLN_GPU_TEXTURE_OPTION_EXPORT");
} mln_gpu_texture_options;

/** A Metal `MTLTexture` backing an mln_gpu_texture. */
typedef struct mln_metal_gpu_texture {
  /** The `MTLTexture` (`MTLPixelFormatRGBA8Unorm`). */
  void* texture MLN_BINDING("lifetime=owner");
} mln_metal_gpu_texture;

/** A Vulkan `VkImage` backing an mln_gpu_texture. */
typedef struct mln_vulkan_gpu_texture {
  mln_vulkan_non_dispatchable_handle image MLN_BINDING("lifetime=owner");
  mln_vulkan_non_dispatchable_handle image_view MLN_BINDING("lifetime=owner");
  /** The `VkFormat` (`VK_FORMAT_R8G8B8A8_UNORM`). */
  uint32_t format;
  /** The image's layout immediately after creation
   * (`VK_IMAGE_LAYOUT_UNDEFINED`). */
  uint32_t initial_layout;
} mln_vulkan_gpu_texture;

/** A D3D12 `ID3D12Resource` backing an mln_gpu_texture. */
typedef struct mln_d3d12_gpu_texture {
  /** The `ID3D12Resource` (`DXGI_FORMAT_R8G8B8A8_UNORM`). */
  void* resource MLN_BINDING("lifetime=owner");
  /** The `DXGI_FORMAT` (`DXGI_FORMAT_R8G8B8A8_UNORM`). */
  uint32_t format;
  /** The `D3D12_RESOURCE_STATES` at creation (`D3D12_RESOURCE_STATE_COMMON`).
   */
  uint32_t initial_state;
} mln_d3d12_gpu_texture;

/** An OpenGL `GL_TEXTURE_2D` name backing an mln_gpu_texture. */
typedef struct mln_open_gl_gpu_texture {
  uint32_t texture MLN_BINDING("lifetime=owner;native_object=true");
} mln_open_gl_gpu_texture;

/** A browser `WebGLTexture` backing an mln_gpu_texture. */
typedef struct mln_web_gl_gpu_texture {
  mln_web_object texture MLN_BINDING("lifetime=owner");
} mln_web_gl_gpu_texture;

/** A browser WebGPU `GPUTexture` backing an mln_gpu_texture. */
typedef struct mln_web_gpu_gpu_texture {
  mln_web_object texture MLN_BINDING("lifetime=owner");
} mln_web_gpu_gpu_texture;

/** An opaque file descriptor backing an exported mln_gpu_texture. */
typedef struct mln_opaque_fd_gpu_texture {
  int32_t fd MLN_BINDING("lifetime=owner");
  uint64_t allocation_size;
  bool dedicated;
  /** The image's `VkFormat` (`VK_FORMAT_R8G8B8A8_UNORM`). */
  uint32_t format;
} mln_opaque_fd_gpu_texture;

/** The native or exported backing that mln_gpu_texture_get_info() reports. */
typedef enum mln_gpu_texture_kind : uint32_t {
  MLN_GPU_TEXTURE_KIND_METAL = 1u,
  MLN_GPU_TEXTURE_KIND_VULKAN = 2u,
  MLN_GPU_TEXTURE_KIND_D3D12 = 3u,
  MLN_GPU_TEXTURE_KIND_OPEN_GL = 4u,
  MLN_GPU_TEXTURE_KIND_WEB_GL = 5u,
  MLN_GPU_TEXTURE_KIND_WEB_GPU = 6u,
  MLN_GPU_TEXTURE_KIND_IO_SURFACE = 7u,
  MLN_GPU_TEXTURE_KIND_ANDROID_HARDWARE_BUFFER = 8u,
  MLN_GPU_TEXTURE_KIND_DMA_BUF = 9u,
  MLN_GPU_TEXTURE_KIND_OPAQUE_FD = 10u,
  MLN_GPU_TEXTURE_KIND_DXGI_SHARED_TEXTURE = 11u,
} mln_gpu_texture_kind;

/** Native or exported texture details for mln_gpu_texture_info. */
typedef union mln_gpu_texture_data {
  mln_metal_gpu_texture metal MLN_BINDING(
    "variant=MLN_GPU_TEXTURE_KIND_METAL;platforms=ios,macos,tvos,visionos"
  );
  mln_vulkan_gpu_texture vulkan MLN_BINDING(
    "variant=MLN_GPU_TEXTURE_KIND_VULKAN;"
    "platforms=android,freebsd,linux,macos,ohos,windows"
  );
  mln_d3d12_gpu_texture d3d12
    MLN_BINDING("variant=MLN_GPU_TEXTURE_KIND_D3D12;platforms=windows");
  mln_open_gl_gpu_texture open_gl
    MLN_BINDING("variant=MLN_GPU_TEXTURE_KIND_OPEN_GL");
  mln_web_gl_gpu_texture web_gl
    MLN_BINDING("variant=MLN_GPU_TEXTURE_KIND_WEB_GL;platforms=web");
  mln_web_gpu_gpu_texture web_gpu
    MLN_BINDING("variant=MLN_GPU_TEXTURE_KIND_WEB_GPU;platforms=web");
  mln_io_surface_frame io_surface MLN_BINDING(
    "variant=MLN_GPU_TEXTURE_KIND_IO_SURFACE;platforms=ios,macos,tvos,visionos"
  );
  mln_android_hardware_buffer_frame android_hardware_buffer MLN_BINDING(
    "variant=MLN_GPU_TEXTURE_KIND_ANDROID_HARDWARE_BUFFER;platforms=android"
  );
  mln_dma_buf_frame dma_buf
    MLN_BINDING("variant=MLN_GPU_TEXTURE_KIND_DMA_BUF;platforms=freebsd,linux");
  mln_opaque_fd_gpu_texture opaque_fd MLN_BINDING(
    "variant=MLN_GPU_TEXTURE_KIND_OPAQUE_FD;"
    "platforms=android,freebsd,linux,ohos"
  );
  mln_dxgi_shared_texture_frame dxgi_shared_texture MLN_BINDING(
    "variant=MLN_GPU_TEXTURE_KIND_DXGI_SHARED_TEXTURE;platforms=windows"
  );
} mln_gpu_texture_data;

/** Native or exported backing of an mln_gpu_texture, from
 * mln_gpu_texture_get_info(). */
typedef struct mln_gpu_texture_info {
  uint32_t size;
  mln_gpu_texture_kind kind;
  mln_gpu_texture_data data MLN_BINDING("tag=kind");
} mln_gpu_texture_info;

/**
 * Allocates a writable premultiplied RGBA8 2D GPU texture on `device` (with
 * row zero at the top) for publishing dynamic style images and image sources
 * via mln_map_update_dynamic_images().
 *
 * When publishing an mln_gpu_texture via MLN_GPU_IMAGE_FRAME_KIND_TEXTURE,
 * leave the texture in `VK_IMAGE_LAYOUT_GENERAL` on Vulkan and
 * `D3D12_RESOURCE_STATE_COMMON` on D3D12.
 *
 * Returns:
 * - MLN_STATUS_INVALID_ARGUMENT when `device` is invalid, `width` or `height`
 *   is zero or exceeds device limits, or `options` is invalid.
 * - MLN_STATUS_UNSUPPORTED when `device` does not support the requested
 *   `export_mode`.
 * - MLN_STATUS_NATIVE_ERROR when the graphics driver refuses the allocation.
 */
MLN_API mln_status mln_gpu_texture_create(
  mln_gpu_device device, uint32_t width, uint32_t height,
  const mln_gpu_texture_options* options MLN_BINDING("nullable=true"),
  mln_gpu_texture* out_texture MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Reads a native or exported texture backing of `texture`, of the kind `kind`.
 *
 * Returns:
 * - MLN_STATUS_UNSUPPORTED when `texture` has no backing of `kind`.
 *
 * Lifetimes:
 * The objects, handles, planes, and file descriptors in `out_info` stay valid
 * until you dispose of `texture`. A view from mln_gpu_texture_view_begin()
 * keeps them valid until mln_gpu_texture_view_end().
 */
MLN_BINDING("view_owner=texture")
MLN_API mln_status mln_gpu_texture_get_info(
  mln_gpu_texture texture, mln_gpu_texture_kind kind,
  mln_gpu_texture_info* out_info MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Keeps a GPU texture's native objects in place while you use them.
 *
 * Disposing of the texture while a view is open retires its handle, and the
 * native objects stay valid until mln_gpu_texture_view_end() ends the view.
 *
 * Lifetimes:
 * Pass `out_scope` to mln_gpu_texture_view_end().
 */
MLN_API mln_status mln_gpu_texture_view_begin(
  mln_gpu_texture texture,
  void** out_scope MLN_BINDING("direction=out;kind=context"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/** Ends a view that mln_gpu_texture_view_begin() began. */
MLN_API void mln_gpu_texture_view_end(
  void* scope MLN_BINDING("kind=context")
) MLN_NOEXCEPT;

#ifdef __cplusplus
}
#endif

#endif  // MAPLIBRE_NATIVE_C_TEXTURE_H
