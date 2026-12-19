// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// A straight (non-premultiplied) sRGB color. Each channel is finite and in
/// <c>[0, 1]</c>. Zeroed is transparent.
/// </summary>
/// <remarks>
/// See <c>mln_color</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct Color(float R, float G, float B, float A);
