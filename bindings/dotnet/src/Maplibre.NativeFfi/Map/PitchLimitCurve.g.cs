// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Parameters of a zoom-curved pitch ceiling.
/// </summary>
/// <remarks>
/// See <c>mln_pitch_limit_curve</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.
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
