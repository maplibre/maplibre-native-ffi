// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// A Vulkan <c>VkImage</c> backing an <c>GpuTextureHandle</c>.
/// </summary>
/// <remarks>
/// See <c>mln_vulkan_gpu_texture</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.
/// </remarks>
/// <param name="Format">
/// The <c>VkFormat</c> (<c>VK_FORMAT_R8G8B8A8_UNORM</c>).
/// </param>
/// <param name="InitialLayout">
/// The image's layout immediately after creation
/// (<c>VK_IMAGE_LAYOUT_UNDEFINED</c>).
/// </param>
public readonly partial record struct VulkanGpuTexture(
    ulong Image,
    ulong ImageView,
    uint Format,
    uint InitialLayout
);
