// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// A premultiplied 2D <c>VK_FORMAT_R8G8B8A8_UNORM</c> Vulkan <c>VkImage</c> on
/// <c>device</c> with <c>VK_IMAGE_USAGE_TRANSFER_SRC_BIT</c> and row zero at
/// the top.
/// </summary>
/// <remarks>
/// See <c>mln_vulkan_image_frame</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct VulkanImageFrame
{
    [System.Diagnostics.CodeAnalysis.SetsRequiredMembers]
    public VulkanImageFrame(
        GpuDeviceHandle Device,
        ulong Image,
        uint Width,
        uint Height,
        uint Layout
    )
    {
        this.Device = Device;
        this.Image = Image;
        this.Width = Width;
        this.Height = Height;
        this.Layout = Layout;
    }

    /// <summary>
    /// The Vulkan <c>GpuDeviceHandle</c> that owns <c>image</c>.
    /// </summary>
    public required GpuDeviceHandle Device { get; init; }

    /// <summary>
    /// The <c>VkImage</c>.
    /// </summary>
    public required ulong Image { get; init; }
    public required uint Width { get; init; }
    public required uint Height { get; init; }

    /// <summary>
    /// The <c>VkImageLayout</c> that <c>image</c> is in on entry and returns to
    /// after copy. Must not be <c>VK_IMAGE_LAYOUT_UNDEFINED</c> (0).
    /// </summary>
    public required uint Layout { get; init; }
}
