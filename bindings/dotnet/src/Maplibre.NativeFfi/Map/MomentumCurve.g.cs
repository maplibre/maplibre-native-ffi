// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Parameters of a curve glide (such as Android's OverScroller fling).
/// </summary>
/// <remarks>
/// See <c>mln_momentum_curve</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.
/// </remarks>
/// <param name="ReferenceSpeed">
/// Positive speed that lasts <c>duration_ms</c>.
/// </param>
/// <param name="DurationMs">
/// Positive duration at <c>reference_speed</c>, in milliseconds.
/// </param>
/// <param name="DurationExponent">
/// Finite and above -1; controls how duration grows with release speed.
/// </param>
/// <param name="Easing">
/// Share of the glide covered over the share of its duration. Control points
/// are in [0, 1], with <c>x1</c> and <c>y1</c> above 0.
/// </param>
public readonly partial record struct MomentumCurve(
    double ReferenceSpeed,
    double DurationMs,
    double DurationExponent,
    UnitBezier Easing
);
