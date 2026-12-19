// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// An engine-allocated <c>GpuTextureHandle</c> published as a dynamic frame.
/// </summary>
/// <remarks>
/// See <c>mln_gpu_texture_image_frame</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct GpuTextureImageFrame
{
    [System.Diagnostics.CodeAnalysis.SetsRequiredMembers]
    public GpuTextureImageFrame(GpuTextureHandle Texture)
    {
        this.Texture = Texture;
    }

    public required GpuTextureHandle Texture { get; init; }
}
