// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// A premultiplied RGBA8 (<c>'RGBA'</c>) Apple <c>IOSurfaceRef</c> with row
/// zero at the top, imported onto the map's Metal device on copy.
/// </summary>
/// <remarks>
/// See <c>mln_io_surface_image_frame</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct IoSurfaceImageFrame
{
    [System.Diagnostics.CodeAnalysis.SetsRequiredMembers]
    public IoSurfaceImageFrame(NativePointer Surface)
    {
        this.Surface = Surface;
    }

    /// <summary>
    /// The <c>IOSurfaceRef</c>, retained by the library for the frame's life.
    /// </summary>
    public required NativePointer Surface { get; init; }
}
