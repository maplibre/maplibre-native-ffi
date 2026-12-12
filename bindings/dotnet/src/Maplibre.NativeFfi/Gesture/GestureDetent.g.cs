// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Magnetic resistance around values every <c>spacing</c> from <c>offset</c>,
/// in the part's unit, while a continuous gesture actively moves it. Bearing
/// detents lie within one turn from <c>offset</c>, as snaps and notches do.
/// </summary>
/// <remarks>
/// <para>Inside <c>±width</c> of each target, movement slows smoothly down to
/// <c>1 - strength</c> at the target (<c>0</c> is pass-through, <c>1</c>
/// reaches zero slope at the target) with no jump on entry or exit. A setting
/// whose bit isn't set keeps its current value.</para>
/// <para>See <c>mln_gesture_detent</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.</para>
/// </remarks>
public sealed record GestureDetent
{
    /// <summary>
    /// Positive.
    /// </summary>
    public double? Spacing { get; init; }

    /// <summary>
    /// Finite.
    /// </summary>
    public double? Offset { get; init; }

    /// <summary>
    /// Non-negative half-width on each side of a target.
    /// </summary>
    public double? Width { get; init; }

    /// <summary>
    /// Resistance at the center of the well, from 0 to 1.
    /// </summary>
    public double? Strength { get; init; }
}
