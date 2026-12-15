// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Parameters of a zoom-gated bearing lock.
/// </summary>
/// <remarks>
/// See <c>mln_bearing_limit_locked_below</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.
/// </remarks>
/// <param name="MinZoom">
/// Ground zoom below which bearing locks to <c>bearing</c>, as
/// <c>PitchLimitCurve</c> defines it.
/// </param>
/// <param name="Bearing">
/// The locked bearing, in degrees clockwise from north.
/// </param>
public readonly partial record struct BearingLimitLockedBelow(double MinZoom, double Bearing);
