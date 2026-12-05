// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Platform and accessibility metrics: slops, timeouts, and multi-touch
/// recognition thresholds. Distances are in logical pixels and times in
/// milliseconds.
/// </summary>
/// <remarks>
/// See <c>mln_gesture_metrics</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.
/// </remarks>
public sealed record GestureMetrics
{
    /// <summary>
    /// How far a touch or pen gesture may move before a drag, tap-drag, or
    /// two-finger transform starts. Not negative.
    /// </summary>
    public double? TouchSlop { get; init; }

    /// <summary>
    /// How far a mouse press may move before a drag starts. Not negative.
    /// </summary>
    public double? PointerSlop { get; init; }

    /// <summary>
    /// Maximum distance between taps of a double tap or travel of a two-finger
    /// tap.
    /// </summary>
    public double? DoubleTapSlop { get; init; }

    /// <summary>
    /// Maximum time between the two taps of a double tap or fingers of a
    /// two-finger tap.
    /// </summary>
    public double? DoubleTapIntervalMs { get; init; }

    /// <summary>
    /// How long a press stays still to become a long press. Positive.
    /// </summary>
    public double? LongPressMs { get; init; }

    /// <summary>
    /// Zoom levels a pinch spreads or closes before zooming starts. Not
    /// negative.
    /// </summary>
    public double? PinchZoomThreshold { get; init; }

    /// <summary>
    /// Arc pixels a twist travels before rotating starts. Not negative.
    /// </summary>
    public double? PinchRotateThreshold { get; init; }

    /// <summary>
    /// Pixels both fingers move before two-finger pitch vs pinch is decided.
    /// Not negative.
    /// </summary>
    public double? PinchPitchSlop { get; init; }
}
