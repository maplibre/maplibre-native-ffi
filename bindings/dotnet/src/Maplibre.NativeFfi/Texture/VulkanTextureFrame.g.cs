// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// The Vulkan image of an acquired frame: a borrowed ring's, or an exported
/// ring's on a Vulkan device, which is the image whose memory the ring shares.
/// </summary>
/// <remarks>
/// <para>A borrowed ring's frame leaves its images with the queue family that
/// its <c>VulkanImageOwner</c> names. An exported ring's frame releases them to
/// VK_QUEUE_FAMILY_FOREIGN_EXT for Android hardware buffers, and for dmabufs on
/// a device with VK_EXT_queue_family_foreign, and to VK_QUEUE_FAMILY_EXTERNAL
/// otherwise. Acquire them from that queue family.</para>
/// <para>The depth members are set when the frame has a depth image, as for
/// <c>MetalTextureFrame</c>. Otherwise they are zero.</para>
/// <para>See <c>mln_vulkan_texture_frame</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.</para>
/// </remarks>
/// <param name="Image">
/// The VkImage.
/// </param>
/// <param name="ImageView">
/// The VkImageView.
/// </param>
/// <param name="Device">
/// The image's VkDevice.
/// </param>
/// <param name="Format">
/// The image's VkFormat.
/// </param>
/// <param name="Layout">
/// The VkImageLayout that the frame left the image in.
/// </param>
/// <param name="DepthImage">
/// The VkImage that holds the frame's depth and stencil.
/// </param>
/// <param name="DepthImageView">
/// A VkImageView of the depth image's depth and stencil aspects.
/// </param>
/// <param name="DepthFormat">
/// The depth image's VkFormat.
/// </param>
/// <param name="DepthLayout">
/// The VkImageLayout that the frame left the depth image in.
/// </param>
public readonly partial record struct VulkanTextureFrame(
    ulong Image,
    ulong ImageView,
    NativePointer Device,
    uint Format,
    uint Layout,
    ulong DepthImage,
    ulong DepthImageView,
    uint DepthFormat,
    uint DepthLayout
);
