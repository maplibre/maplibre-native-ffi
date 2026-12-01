#ifndef MLN_TEST_GRAPHICS_H
#define MLN_TEST_GRAPHICS_H

// GPU contexts, textures, and surfaces for tests, in the shapes that the render
// target descriptors in maplibre_native_c/ take. Every binding suite creates
// its graphics objects here, so that one implementation stands in for the host
// that owns them. Browser builds create WebGL contexts and WebGPU devices in
// JavaScript instead.
//
// The library loads each graphics API at run time and links none, so a caller
// can load it from any language over its C ABI. MLN_FFI_VULKAN_LOADER_DIR names
// the directory of the Vulkan loader to use ahead of the default search. On
// macOS, MLN_EGL_LIBRARY names ANGLE's libEGL.dylib, as it does for the
// library, so that both load the same copy.
//
// A graphics object and everything created from it belong to one thread at a
// time. Destroy textures and surfaces before the graphics object that created
// them. A function that fails records why for the calling thread, and
// mln_test_graphics_last_error() returns that text.

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#if defined(_WIN32) && defined(MLN_TEST_GRAPHICS_EXPORTS)
#define MLN_TEST_GRAPHICS_API __declspec(dllexport)
#elif defined(__GNUC__)
#define MLN_TEST_GRAPHICS_API __attribute__((visibility("default")))
#else
#define MLN_TEST_GRAPHICS_API
#endif

#if defined(__clang__)
#define MLN_TEST_GRAPHICS_NULLABLE _Nullable
#define MLN_TEST_GRAPHICS_NONNULL _Nonnull
#else
#define MLN_TEST_GRAPHICS_NULLABLE
#define MLN_TEST_GRAPHICS_NONNULL
#endif

#ifdef __cplusplus
extern "C" {
#endif

// The graphics API that a graphics object drives.
enum {
  MLN_TEST_GRAPHICS_BACKEND_METAL = 1,
  MLN_TEST_GRAPHICS_BACKEND_VULKAN = 2,
  MLN_TEST_GRAPHICS_BACKEND_EGL = 3,
  MLN_TEST_GRAPHICS_BACKEND_WGL = 4,
};

typedef struct mln_test_graphics mln_test_graphics;
typedef struct mln_test_graphics_texture mln_test_graphics_texture;
typedef struct mln_test_graphics_surface mln_test_graphics_surface;

// The handles that a backend's context descriptor takes. Only the fields of
// the graphics object's backend are set; the rest are zero.
typedef struct mln_test_graphics_context {
  uint32_t backend;
  // Vulkan: the family of vulkan_queue, which supports graphics commands.
  uint32_t vulkan_queue_family_index;
  // Metal: id<MTLDevice>.
  void* MLN_TEST_GRAPHICS_NULLABLE metal_device;
  // Vulkan: VkInstance, VkPhysicalDevice, VkDevice, and a graphics VkQueue.
  void* MLN_TEST_GRAPHICS_NULLABLE vulkan_instance;
  void* MLN_TEST_GRAPHICS_NULLABLE vulkan_physical_device;
  void* MLN_TEST_GRAPHICS_NULLABLE vulkan_device;
  void* MLN_TEST_GRAPHICS_NULLABLE vulkan_queue;
  // Vulkan: PFN_vkGetInstanceProcAddr and PFN_vkGetDeviceProcAddr of the
  // loader that created the handles above.
  void* MLN_TEST_GRAPHICS_NULLABLE vulkan_get_instance_proc_addr;
  void* MLN_TEST_GRAPHICS_NULLABLE vulkan_get_device_proc_addr;
  // Vulkan: the names of the device extensions that vulkan_device enabled, or
  // none when the instance and device are the caller's.
  const char* MLN_TEST_GRAPHICS_NONNULL const* MLN_TEST_GRAPHICS_NULLABLE
    vulkan_device_extensions;
  uint32_t vulkan_device_extension_count;
  // EGL: EGLDisplay, and an EGLConfig with EGL_PBUFFER_BIT and OpenGL ES 3.
  void* MLN_TEST_GRAPHICS_NULLABLE egl_display;
  void* MLN_TEST_GRAPHICS_NULLABLE egl_config;
  // EGL: an OpenGL ES 3 EGLContext on egl_config, for a shared session to
  // join. A dedicated session takes the display and config alone.
  void* MLN_TEST_GRAPHICS_NULLABLE egl_context;
  // WGL: the HDC of a hidden window, and an HGLRC created on it.
  void* MLN_TEST_GRAPHICS_NULLABLE wgl_device_context;
  void* MLN_TEST_GRAPHICS_NULLABLE wgl_context;
  // EGL and WGL: eglGetProcAddress or wglGetProcAddress.
  void* MLN_TEST_GRAPHICS_NULLABLE get_proc_address;
} mln_test_graphics_context;

// A texture that a borrowed texture descriptor can name. Only the fields of
// the texture's backend are set; the rest are zero.
typedef struct mln_test_graphics_texture_info {
  // Vulkan: VkImage and a 2D color VkImageView of it, as bit patterns.
  uint64_t vulkan_image;
  uint64_t vulkan_image_view;
  // Metal: id<MTLTexture>, single-sample, with render-target usage.
  void* MLN_TEST_GRAPHICS_NULLABLE metal_texture;
  // Physical size in pixels.
  uint32_t width;
  uint32_t height;
  // MTLPixelFormat, VkFormat, or the OpenGL internal format.
  uint32_t format;
  // Vulkan: the layout to name as the descriptor's final_layout, in which
  // mln_test_graphics_texture_read_rgba8() expects the image.
  uint32_t vulkan_final_layout;
  // EGL and WGL: the texture name, and its target, GL_TEXTURE_2D.
  uint32_t opengl_texture;
  uint32_t opengl_target;
} mln_test_graphics_texture_info;

// A presentation surface that a surface descriptor can name. Only the fields
// of the surface's backend and platform are set; the rest are zero.
typedef struct mln_test_graphics_surface_info {
  // Vulkan: VkSurfaceKHR bit pattern, presentable from the context's queue.
  // Zero on Android, where the window takes one surface: the library's. On
  // OpenHarmony, a headless surface, since the emulator's driver presents to
  // no window.
  uint64_t vulkan_surface;
  // Metal: CAMetalLayer* on the context's device.
  void* MLN_TEST_GRAPHICS_NULLABLE metal_layer;
  // Vulkan and WGL on Windows: the HWND of the surface's window.
  void* MLN_TEST_GRAPHICS_NULLABLE win32_window;
  // Vulkan and EGL on Android: an ANativeWindow* that the context's queue can
  // present to. Nothing presents to it until the library does.
  void* MLN_TEST_GRAPHICS_NULLABLE android_window;
  // EGL on OpenHarmony: an OHNativeWindow* that nothing presents to until the
  // library does.
  void* MLN_TEST_GRAPHICS_NULLABLE ohos_window;
  // EGL: a pbuffer EGLSurface on the context's config. WGL: the HDC of a
  // hidden window with the context's pixel format.
  void* MLN_TEST_GRAPHICS_NULLABLE opengl_surface;
  uint32_t width;
  uint32_t height;
} mln_test_graphics_surface_info;

// Returns the reason the calling thread's last failed call failed.
MLN_TEST_GRAPHICS_API const char* MLN_TEST_GRAPHICS_NONNULL
mln_test_graphics_last_error(void);

// Creates a device or context for one MLN_TEST_GRAPHICS_BACKEND_* value, or
// returns null when this platform or host cannot provide one. The created
// context is not current on any thread.
MLN_TEST_GRAPHICS_API mln_test_graphics* MLN_TEST_GRAPHICS_NULLABLE
mln_test_graphics_create(uint32_t backend);
MLN_TEST_GRAPHICS_API void mln_test_graphics_destroy(
  mln_test_graphics* MLN_TEST_GRAPHICS_NULLABLE graphics
);

// Creates a Vulkan graphics object on the instance, device, and queue that
// `context` names, which stay the caller's: destroying the graphics object
// leaves them. Destroy it before the device. Returns null when `context` names
// no Vulkan device.
MLN_TEST_GRAPHICS_API mln_test_graphics* MLN_TEST_GRAPHICS_NULLABLE
mln_test_graphics_create_vulkan_borrowed(
  const mln_test_graphics_context* MLN_TEST_GRAPHICS_NONNULL context
);

MLN_TEST_GRAPHICS_API bool mln_test_graphics_get_context(
  const mln_test_graphics* MLN_TEST_GRAPHICS_NONNULL graphics,
  mln_test_graphics_context* MLN_TEST_GRAPHICS_NONNULL out_context
);

// Returns the id<MTLCommandQueue> of a Metal graphics object, on which
// mln_test_graphics_texture_read_rgba8() submits its copies, or null for
// another backend. The graphics object owns the queue.
MLN_TEST_GRAPHICS_API void* MLN_TEST_GRAPHICS_NULLABLE
mln_test_graphics_metal_command_queue(
  mln_test_graphics* MLN_TEST_GRAPHICS_NONNULL graphics
);

// Creates a timeline VkSemaphore at zero on a Vulkan graphics object's device,
// which the device must have enabled, and returns its handle's bit pattern, or
// zero on failure. Destroy it with mln_test_graphics_vulkan_timeline_destroy().
MLN_TEST_GRAPHICS_API uint64_t mln_test_graphics_vulkan_timeline_create(
  mln_test_graphics* MLN_TEST_GRAPHICS_NONNULL graphics
);
MLN_TEST_GRAPHICS_API void mln_test_graphics_vulkan_timeline_destroy(
  mln_test_graphics* MLN_TEST_GRAPHICS_NONNULL graphics, uint64_t semaphore
);
// Signals `value` on a timeline semaphore of the device from the CPU.
MLN_TEST_GRAPHICS_API bool mln_test_graphics_vulkan_timeline_signal(
  mln_test_graphics* MLN_TEST_GRAPHICS_NONNULL graphics, uint64_t semaphore,
  uint64_t value
);
// Waits on the CPU for a timeline semaphore of the device to reach `value`.
// Returns 1 once it has, 0 when the timeout passes first, and -1 on failure.
MLN_TEST_GRAPHICS_API int mln_test_graphics_vulkan_timeline_wait(
  mln_test_graphics* MLN_TEST_GRAPHICS_NONNULL graphics, uint64_t semaphore,
  uint64_t value, uint64_t timeout_nanoseconds
);

// Creates a timeline VkSemaphore at zero that a Vulkan graphics object's
// device shares as a D3D12 fence, stores the fence's NT handle in *out_handle,
// and returns the semaphore's handle's bit pattern, or zero on failure. Close
// the fence handle with mln_test_graphics_d3d12_fence_close().
MLN_TEST_GRAPHICS_API uint64_t mln_test_graphics_vulkan_d3d12_fence_create(
  mln_test_graphics* MLN_TEST_GRAPHICS_NONNULL graphics,
  uint64_t* MLN_TEST_GRAPHICS_NONNULL out_handle
);
// Imports a D3D12 fence's NT handle, which stays the caller's, into a new
// timeline VkSemaphore of the device, or returns zero on failure.
MLN_TEST_GRAPHICS_API uint64_t mln_test_graphics_vulkan_d3d12_fence_import(
  mln_test_graphics* MLN_TEST_GRAPHICS_NONNULL graphics, uint64_t handle
);
MLN_TEST_GRAPHICS_API void mln_test_graphics_d3d12_fence_close(uint64_t handle);

// Creates an id<MTLSharedEvent> on the system's default Metal device, which a
// case uses as a host's own event whatever its backend, or returns null where
// Metal is unavailable. The caller releases it with
// mln_test_graphics_metal_shared_event_release().
MLN_TEST_GRAPHICS_API void* MLN_TEST_GRAPHICS_NULLABLE
mln_test_graphics_metal_shared_event_create(void);
// The event's signaledValue, and a CPU signal of `value`.
MLN_TEST_GRAPHICS_API uint64_t mln_test_graphics_metal_shared_event_value(
  void* MLN_TEST_GRAPHICS_NONNULL event
);
MLN_TEST_GRAPHICS_API void mln_test_graphics_metal_shared_event_signal(
  void* MLN_TEST_GRAPHICS_NONNULL event, uint64_t value
);
MLN_TEST_GRAPHICS_API void mln_test_graphics_metal_shared_event_release(
  void* MLN_TEST_GRAPHICS_NULLABLE event
);

// Makes the EGL or WGL context current on the calling thread, as a host that
// drives a session on its own graphics thread would. Fails for Metal and
// Vulkan, which have no current context.
MLN_TEST_GRAPHICS_API bool mln_test_graphics_make_current(
  mln_test_graphics* MLN_TEST_GRAPHICS_NONNULL graphics
);

// Creates a width x height RGBA color texture that the host owns and a
// session can render into.
MLN_TEST_GRAPHICS_API mln_test_graphics_texture* MLN_TEST_GRAPHICS_NULLABLE
mln_test_graphics_texture_create(
  mln_test_graphics* MLN_TEST_GRAPHICS_NONNULL graphics, uint32_t width,
  uint32_t height
);
MLN_TEST_GRAPHICS_API void mln_test_graphics_texture_destroy(
  mln_test_graphics_texture* MLN_TEST_GRAPHICS_NULLABLE texture
);
MLN_TEST_GRAPHICS_API bool mln_test_graphics_texture_get_info(
  const mln_test_graphics_texture* MLN_TEST_GRAPHICS_NONNULL texture,
  mln_test_graphics_texture_info* MLN_TEST_GRAPHICS_NONNULL out_info
);

// Copies the texture's pixels into `pixels` as 8-bit RGBA, row 0 of the
// texture first. Which row of a rendered map lands in row 0 depends on the
// backend. `size` must be at least width * height * 4. The copy submits on the
// context's own queue or share group, which the core's worker also uses with
// no other synchronization, so call it only directly after a fence that leaves
// every session on the context idle, such as a finished render barrier or a
// completed detach.
MLN_TEST_GRAPHICS_API bool mln_test_graphics_texture_read_rgba8(
  mln_test_graphics_texture* MLN_TEST_GRAPHICS_NONNULL texture,
  uint8_t* MLN_TEST_GRAPHICS_NONNULL pixels, size_t size
);

// Creates a width x height depth and stencil texture that a borrowed ring can
// carry beside a color texture: VK_FORMAT_D32_SFLOAT_S8_UINT, whose view has
// both aspects, and whose info names
// VK_IMAGE_LAYOUT_DEPTH_STENCIL_READ_ONLY_OPTIMAL as the final layout. Only a
// Vulkan graphics object makes one. Destroy it with
// mln_test_graphics_texture_destroy().
MLN_TEST_GRAPHICS_API mln_test_graphics_texture* MLN_TEST_GRAPHICS_NULLABLE
mln_test_graphics_depth_texture_create(
  mln_test_graphics* MLN_TEST_GRAPHICS_NONNULL graphics, uint32_t width,
  uint32_t height
);

// Copies the depth of a depth texture into `depths`, one value per pixel, row 0
// of the texture first, under the same conditions as
// mln_test_graphics_texture_read_rgba8(). `count` must be at least width *
// height.
MLN_TEST_GRAPHICS_API bool mln_test_graphics_depth_texture_read(
  mln_test_graphics_texture* MLN_TEST_GRAPHICS_NONNULL texture,
  float* MLN_TEST_GRAPHICS_NONNULL depths, size_t count
);

// Creates a width x height presentation surface with no window on screen.
MLN_TEST_GRAPHICS_API mln_test_graphics_surface* MLN_TEST_GRAPHICS_NULLABLE
mln_test_graphics_surface_create(
  mln_test_graphics* MLN_TEST_GRAPHICS_NONNULL graphics, uint32_t width,
  uint32_t height
);
MLN_TEST_GRAPHICS_API void mln_test_graphics_surface_destroy(
  mln_test_graphics_surface* MLN_TEST_GRAPHICS_NULLABLE surface
);
MLN_TEST_GRAPHICS_API bool mln_test_graphics_surface_get_info(
  const mln_test_graphics_surface* MLN_TEST_GRAPHICS_NONNULL surface,
  mln_test_graphics_surface_info* MLN_TEST_GRAPHICS_NONNULL out_info
);

#ifdef __cplusplus
}
#endif

#endif
