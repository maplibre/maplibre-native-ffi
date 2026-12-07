// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// The texture of an acquired frame, whatever its render backend.
/// </summary>
/// <remarks>
/// See <c>mln_acquired_frame_info</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.
/// </remarks>
/// <param name="Width">
/// The texture's width in pixels.
/// </param>
/// <param name="Height">
/// The texture's height in pixels.
/// </param>
/// <param name="ScaleFactor">
/// The map's scale factor in the frame.
/// </param>
/// <param name="Slot">
/// The texture's index in its ring: in a borrowed ring's descriptor's
/// <c>textures</c>, or among an exported ring's textures.
/// </param>
public readonly partial record struct AcquiredFrameInfo(
    uint Width,
    uint Height,
    double ScaleFactor,
    uint Slot
);
