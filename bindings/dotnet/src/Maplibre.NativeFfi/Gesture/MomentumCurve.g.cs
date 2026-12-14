// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// The settings of a curve glide.
/// </summary>
/// <remarks>
/// <para>Its members mean the same as those of <c>MomentumDecay</c>.</para>
/// <para>See <c>mln_momentum_curve</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.</para>
/// </remarks>
public readonly partial record struct MomentumCurve(
    double ReferenceSpeed,
    double DurationMs,
    double DurationExponent,
    UnitBezier Easing
);
