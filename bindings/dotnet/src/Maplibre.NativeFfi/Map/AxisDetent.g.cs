// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Preferred stops every <c>spacing</c> from <c>offset</c>, in zoom levels or
/// degrees, with optional mid-gesture magnetic resistance and post-glide
/// settling. Bearing stops lie within one turn from <c>offset</c>. An all-zero
/// struct disables both resistance and snapping.
/// </summary>
/// <remarks>
/// <para>Otherwise all fields must be finite, with positive <c>spacing</c>,
/// non-negative <c>width</c>, <c>strength</c> in [0, 1], non-negative
/// <c>snap_tolerance</c>, and non-negative <c>snap_duration_ms</c> (zero
/// settles without easing). Setting <c>width</c> or <c>strength</c> to 0
/// disables resistance; setting <c>snap_tolerance</c> to 0 disables snapping,
/// while preserving the other fields. Snaps apply only to axes that the gesture
/// changed.</para>
/// <para>See <c>mln_axis_detent</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
/// </remarks>
/// <param name="Spacing">
/// Positive distance between stops.
/// </param>
/// <param name="Width">
/// Non-negative half-width of the resistance well on each side of a stop.
/// </param>
/// <param name="Strength">
/// Fraction of motion absorbed at a stop, from 0 to 1.
/// </param>
/// <param name="SnapTolerance">
/// Non-negative post-glide capture distance around each stop.
/// </param>
/// <param name="SnapDurationMs">
/// Non-negative settle duration in milliseconds; zero settles at once.
/// </param>
public readonly partial record struct AxisDetent(
    double Spacing,
    double Offset,
    double Width,
    double Strength,
    double SnapTolerance,
    double SnapDurationMs
);
