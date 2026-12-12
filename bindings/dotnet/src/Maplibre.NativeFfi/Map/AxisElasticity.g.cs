// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Interactive rubber-band and spring-back parameters for a single camera axis.
/// </summary>
/// <remarks>
/// <para>Setting <c>max_overscroll</c> to <c>0</c> (including zero-initializing
/// the struct) disables elasticity on that axis so interactive gestures stop
/// hard at the resting limit.</para>
/// <para>See <c>mln_axis_elasticity</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
/// </remarks>
/// <param name="MaxOverscroll">
/// Asymptotic maximum overscroll past a resting limit: zoom levels for zoom,
/// degrees for pitch and bearing. <c>0</c> disables elasticity on this axis.
/// </param>
/// <param name="Resistance">
/// Initial rubber-band slope at the resting limit, in <c>(0, 1]</c>. Lower
/// values feel stiffer.
/// </param>
/// <param name="ResponseMs">
/// Natural period of the return spring, in milliseconds.
/// </param>
/// <param name="DampingRatio">
/// Damping ratio of the return spring (<c>1.0</c> = critically damped, <c>&lt;
/// 1.0</c> = underdamped, <c>&gt; 1.0</c> = overdamped).
/// </param>
public readonly partial record struct AxisElasticity(
    double MaxOverscroll,
    double Resistance,
    ulong ResponseMs,
    double DampingRatio
);
