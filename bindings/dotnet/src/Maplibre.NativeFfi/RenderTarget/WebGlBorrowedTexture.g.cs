// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// A WebGL2 texture of a borrowed ring.
/// </summary>
/// <remarks>
/// See <c>mln_web_gl_borrowed_texture</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct WebGlBorrowedTexture
{
    [System.Diagnostics.CodeAnalysis.SetsRequiredMembers]
    public WebGlBorrowedTexture(uint Texture)
    {
        this.Texture = Texture;
    }

    /// <summary>
    /// Your <c>WebGLTexture</c>.
    /// </summary>
    public required uint Texture { get; init; }
}
