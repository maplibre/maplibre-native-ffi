// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Parameters of a zoom-curved pitch ceiling.
/// </summary>
/// <remarks>
/// <para><c>low_zoom</c> and <c>high_zoom</c> are ground zooms: the Web
/// Mercator zoom that shows the equator at the scale the camera shows its
/// ground. In a registered projection, that is its zoom shifted by the ratio of
/// the Earth's circumference to the width of its zoom 0 world in the meters it
/// declares.</para>
/// <para>See <c>mln_pitch_limit_curve</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
/// </remarks>
/// <param name="LowPitch">
/// The pitch ceiling at <c>low_zoom</c> and below, in degrees.
/// </param>
/// <param name="HighPitch">
/// The pitch ceiling at <c>high_zoom</c> and above, in degrees.
/// </param>
/// <param name="Curve">
/// Cubic Bézier curve from (0, 0) to (1, 1) over zoom progress.
/// </param>
public readonly partial record struct PitchLimitCurve(
    double LowZoom,
    double HighZoom,
    double LowPitch,
    double HighPitch,
    UnitBezier Curve
);
