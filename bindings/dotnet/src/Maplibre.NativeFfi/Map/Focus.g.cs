// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// A point in the map's visible area, the view less the viewport's padding, as
/// a fraction of the area's size.
/// </summary>
/// <remarks>
/// <para><c>x</c> runs from the area's left edge (0) to its right edge (1), and
/// <c>y</c> from its top (0) to its bottom (1). (0.5, 0.5) is the area's
/// middle.</para>
/// <para>See <c>mln_focus</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
/// </remarks>
public readonly partial record struct Focus(double X, double Y);
