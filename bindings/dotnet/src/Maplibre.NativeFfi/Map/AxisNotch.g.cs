// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Feedback points every <c>spacing</c> from <c>offset</c>, in zoom levels or
/// degrees. Bearing points lie within one turn from the offset.
/// </summary>
/// <remarks>
/// See <c>mln_axis_notch</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.
/// </remarks>
/// <param name="Spacing">
/// Positive distance between points.
/// </param>
/// <param name="Kind">
/// The host's identifier for the feedback to play.
/// </param>
public readonly partial record struct AxisNotch(double Spacing, double Offset, uint Kind);
