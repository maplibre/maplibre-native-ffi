// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// A premultiplied 2D RGBA8Unorm Metal <c>MTLTexture</c> on the map's device.
/// </summary>
/// <remarks>
/// See <c>mln_metal_image_frame</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct MetalImageFrame
{
    [System.Diagnostics.CodeAnalysis.SetsRequiredMembers]
    public MetalImageFrame(NativePointer Texture)
    {
        this.Texture = Texture;
    }

    /// <summary>
    /// A copyable, single-sample 2D RGBA8Unorm <c>MTLTexture</c>.
    /// </summary>
    public required NativePointer Texture { get; init; }
}
