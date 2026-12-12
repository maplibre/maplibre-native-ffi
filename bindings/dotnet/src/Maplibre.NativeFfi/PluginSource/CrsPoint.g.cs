// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// A 2D point in a coordinate reference system's planar coordinates.
/// </summary>
/// <remarks>
/// See <c>mln_crs_point</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct CrsPoint(double X, double Y);
