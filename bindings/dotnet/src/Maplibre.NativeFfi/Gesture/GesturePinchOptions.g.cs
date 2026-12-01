// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// How two-pointer pinch, twist, and tilt gestures move the camera.
/// </summary>
/// <remarks>
/// See <c>mln_gesture_pinch_options</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.
/// </remarks>
public sealed record GesturePinchOptions
{
    /// <summary>
    /// Whether two fingers moving together pan the map.
    /// </summary>
    public bool? Pan { get; init; }

    /// <summary>
    /// Whether spreading or closing two fingers zooms the map.
    /// </summary>
    public bool? Zoom { get; init; }

    /// <summary>
    /// Whether twisting two fingers rotates the map.
    /// </summary>
    public bool? Rotate { get; init; }

    /// <summary>
    /// Whether dragging two fingers vertically tilts the map.
    /// </summary>
    public bool? Pitch { get; init; }

    /// <summary>
    /// When false, a pinch does not rotate once it starts zooming.
    /// </summary>
    public bool? RotateDuringZoom { get; init; }

    /// <summary>
    /// Point held fixed while a pinch zooms.
    /// </summary>
    public GestureAnchor? ZoomAnchor { get; init; }

    /// <summary>
    /// Point held fixed while a pinch rotates.
    /// </summary>
    public GestureAnchor? RotateAnchor { get; init; }

    /// <summary>
    /// Degrees of pitch per logical pixel of downward two-finger drag; negative
    /// tilts up as fingers move up. Finite.
    /// </summary>
    public double? PitchPerPx { get; init; }
}
