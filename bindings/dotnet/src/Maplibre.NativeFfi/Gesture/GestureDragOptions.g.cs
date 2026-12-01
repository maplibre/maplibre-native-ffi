// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// How single-pointer drags move the camera.
/// </summary>
/// <remarks>
/// See <c>mln_gesture_drag_options</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.
/// </remarks>
public sealed record GestureDragOptions
{
    /// <summary>
    /// Whether single-pointer pan drags pan the map.
    /// </summary>
    public bool? Pan { get; init; }

    /// <summary>
    /// Degrees of bearing per logical pixel of rightward rotate drag. Finite.
    /// </summary>
    public double? RotateBearingPerPx { get; init; }

    /// <summary>
    /// Degrees of pitch per logical pixel of downward rotate drag; negative
    /// tilts up as the pointer drags up. Finite.
    /// </summary>
    public double? RotatePitchPerPx { get; init; }

    /// <summary>
    /// Point held fixed while a rotate drag turns or tilts the map.
    /// </summary>
    public GestureAnchor? RotateAnchor { get; init; }
}
