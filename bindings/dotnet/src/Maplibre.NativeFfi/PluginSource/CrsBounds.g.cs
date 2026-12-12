// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// An axis-aligned rectangle in CRS coordinates (<c>min.x &lt; max.x</c>,
/// <c>min.y &lt; max.y</c>, with <c>y</c> growing north/up).
/// </summary>
/// <remarks>
/// See <c>mln_crs_bounds</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct CrsBounds(CrsPoint Min, CrsPoint Max);
