// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Which camera axes gestures may drive.
/// </summary>
/// <remarks>
/// See <c>mln_gesture_axes</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.
/// </remarks>
public sealed record GestureAxes
{
    /// <summary>
    /// Whether gestures pan: drags, two fingers moving together, and deltas.
    /// </summary>
    public bool? Pan { get; init; }

    /// <summary>
    /// Whether gestures zoom.
    /// </summary>
    public bool? Zoom { get; init; }

    /// <summary>
    /// Whether gestures rotate bearing.
    /// </summary>
    public bool? Bearing { get; init; }

    /// <summary>
    /// Whether gestures tilt pitch.
    /// </summary>
    public bool? Pitch { get; init; }
}
