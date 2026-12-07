//! Raw C ABI declarations for tests/graphics/include/mln_test_graphics.h.

pub const MLN_TEST_GRAPHICS_BACKEND_METAL: u32 = 1;
pub const MLN_TEST_GRAPHICS_BACKEND_VULKAN: u32 = 2;
pub const MLN_TEST_GRAPHICS_BACKEND_EGL: u32 = 3;
pub const MLN_TEST_GRAPHICS_BACKEND_WGL: u32 = 4;

pub const mln_test_graphics = opaque {};
pub const mln_test_graphics_texture = opaque {};
pub const mln_test_graphics_surface = opaque {};

pub const mln_test_graphics_context = extern struct {
    backend: u32 = 0,
    vulkan_queue_family_index: u32 = 0,
    metal_device: ?*anyopaque = null,
    vulkan_instance: ?*anyopaque = null,
    vulkan_physical_device: ?*anyopaque = null,
    vulkan_device: ?*anyopaque = null,
    vulkan_queue: ?*anyopaque = null,
    vulkan_get_instance_proc_addr: ?*anyopaque = null,
    vulkan_get_device_proc_addr: ?*anyopaque = null,
    vulkan_device_extensions: [*c]const [*c]const u8 = null,
    vulkan_device_extension_count: u32 = 0,
    egl_display: ?*anyopaque = null,
    egl_config: ?*anyopaque = null,
    egl_context: ?*anyopaque = null,
    wgl_device_context: ?*anyopaque = null,
    wgl_context: ?*anyopaque = null,
    get_proc_address: ?*anyopaque = null,
};

pub const mln_test_graphics_texture_info = extern struct {
    vulkan_image: u64 = 0,
    vulkan_image_view: u64 = 0,
    metal_texture: ?*anyopaque = null,
    width: u32 = 0,
    height: u32 = 0,
    format: u32 = 0,
    vulkan_final_layout: u32 = 0,
    opengl_texture: u32 = 0,
    opengl_target: u32 = 0,
};

pub const mln_test_graphics_surface_info = extern struct {
    vulkan_surface: u64 = 0,
    metal_layer: ?*anyopaque = null,
    win32_window: ?*anyopaque = null,
    android_window: ?*anyopaque = null,
    ohos_window: ?*anyopaque = null,
    opengl_surface: ?*anyopaque = null,
    width: u32 = 0,
    height: u32 = 0,
};

pub extern fn mln_test_graphics_last_error() [*c]const u8;
pub extern fn mln_test_graphics_create(backend: u32) ?*mln_test_graphics;
pub extern fn mln_test_graphics_destroy(graphics: ?*mln_test_graphics) void;
pub extern fn mln_test_graphics_create_vulkan_borrowed(context: [*c]const mln_test_graphics_context) ?*mln_test_graphics;
pub extern fn mln_test_graphics_get_context(graphics: ?*const mln_test_graphics, out_context: [*c]mln_test_graphics_context) bool;
pub extern fn mln_test_graphics_metal_command_queue(graphics: ?*mln_test_graphics) ?*anyopaque;
pub extern fn mln_test_graphics_vulkan_timeline_create(graphics: ?*mln_test_graphics) u64;
pub extern fn mln_test_graphics_vulkan_timeline_destroy(graphics: ?*mln_test_graphics, semaphore: u64) void;
pub extern fn mln_test_graphics_vulkan_timeline_signal(graphics: ?*mln_test_graphics, semaphore: u64, value: u64) bool;
pub extern fn mln_test_graphics_vulkan_timeline_wait(graphics: ?*mln_test_graphics, semaphore: u64, value: u64, timeout_nanoseconds: u64) c_int;
pub extern fn mln_test_graphics_vulkan_d3d12_fence_create(graphics: ?*mln_test_graphics, out_handle: [*c]u64) u64;
pub extern fn mln_test_graphics_vulkan_d3d12_fence_import(graphics: ?*mln_test_graphics, handle: u64) u64;
pub extern fn mln_test_graphics_d3d12_fence_close(handle: u64) void;
pub extern fn mln_test_graphics_metal_shared_event_create() ?*anyopaque;
pub extern fn mln_test_graphics_metal_shared_event_value(event: ?*anyopaque) u64;
pub extern fn mln_test_graphics_metal_shared_event_signal(event: ?*anyopaque, value: u64) void;
pub extern fn mln_test_graphics_metal_shared_event_release(event: ?*anyopaque) void;
pub extern fn mln_test_graphics_make_current(graphics: ?*mln_test_graphics) bool;
pub extern fn mln_test_graphics_texture_create(graphics: ?*mln_test_graphics, width: u32, height: u32) ?*mln_test_graphics_texture;
pub extern fn mln_test_graphics_texture_destroy(texture: ?*mln_test_graphics_texture) void;
pub extern fn mln_test_graphics_texture_get_info(texture: ?*const mln_test_graphics_texture, out_info: [*c]mln_test_graphics_texture_info) bool;
pub extern fn mln_test_graphics_texture_read_rgba8(texture: ?*mln_test_graphics_texture, pixels: [*c]u8, size: usize) bool;
pub extern fn mln_test_graphics_depth_texture_create(graphics: ?*mln_test_graphics, width: u32, height: u32) ?*mln_test_graphics_texture;
pub extern fn mln_test_graphics_depth_texture_read(texture: ?*mln_test_graphics_texture, depths: [*c]f32, count: usize) bool;
pub extern fn mln_test_graphics_surface_create(graphics: ?*mln_test_graphics, width: u32, height: u32) ?*mln_test_graphics_surface;
pub extern fn mln_test_graphics_surface_destroy(surface: ?*mln_test_graphics_surface) void;
pub extern fn mln_test_graphics_surface_get_info(surface: ?*const mln_test_graphics_surface, out_info: [*c]mln_test_graphics_surface_info) bool;
