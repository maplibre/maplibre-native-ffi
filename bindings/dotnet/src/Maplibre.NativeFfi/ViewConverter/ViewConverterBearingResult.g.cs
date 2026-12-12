// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// A bearing result, as <c>ViewConverterHandle.GetBearingForHeading()</c>
/// reports it.
/// </summary>
/// <remarks>
/// See <c>mln_view_converter_bearing_result</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/view__converter_8h.html">C API reference</see>.
/// </remarks>
/// <param name="HasBearing">
/// Whether a bearing is defined at the queried coordinate.
/// </param>
/// <param name="Bearing">
/// Camera bearing in degrees clockwise in (-180, 180] that aligns the requested
/// geographic heading with the map's up axis. 0 without <c>has_bearing</c>.
/// </param>
public readonly partial record struct ViewConverterBearingResult(bool HasBearing, double Bearing);
