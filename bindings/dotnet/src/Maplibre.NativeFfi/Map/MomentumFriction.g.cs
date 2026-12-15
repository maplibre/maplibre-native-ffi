// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Parameters of a friction glide.
/// </summary>
/// <remarks>
/// See <c>mln_momentum_friction</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.
/// </remarks>
/// <param name="HalfLifeMs">
/// Positive.
/// </param>
/// <param name="StopSpeed">
/// Positive speed at which the glide ends, in the axis's unit per second.
/// </param>
public readonly partial record struct MomentumFriction(double HalfLifeMs, double StopSpeed);
