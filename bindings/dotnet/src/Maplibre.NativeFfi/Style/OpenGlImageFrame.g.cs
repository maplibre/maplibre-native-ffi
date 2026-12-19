// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// A premultiplied, renderable, single-sample RGBA8 <c>GL_TEXTURE_2D</c> in the
/// map's OpenGL share group, with row zero at the top.
/// </summary>
/// <remarks>
/// See <c>mln_open_gl_image_frame</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct OpenGlImageFrame
{
    [System.Diagnostics.CodeAnalysis.SetsRequiredMembers]
    public OpenGlImageFrame(uint Texture, uint Width, uint Height)
    {
        this.Texture = Texture;
        this.Width = Width;
        this.Height = Height;
    }

    public required uint Texture { get; init; }
    public required uint Width { get; init; }
    public required uint Height { get; init; }
}
