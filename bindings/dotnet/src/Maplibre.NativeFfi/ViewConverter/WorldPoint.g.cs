// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// A point in a map projection's world square: (0, 0) is the top-left corner of
/// tile 0/0/0, (1, 1) is its bottom-right corner, and <c>y</c> grows down.
/// </summary>
/// <remarks>
/// <para>This is the horizontal coordinate space of
/// <c>FrameTransform.Matrix</c> and <c>FreeCamera.Position</c>. In a wrapping
/// projection such as Web Mercator, <c>x</c> extends past [0, 1] into
/// neighboring world copies.</para>
/// <para>See <c>mln_world_point</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/view__converter_8h.html">C API reference</see>.</para>
/// </remarks>
public readonly partial record struct WorldPoint(double X, double Y);
