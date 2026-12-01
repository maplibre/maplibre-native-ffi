// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// How a box-zoom drag zooms the camera.
/// </summary>
/// <remarks>
/// See <c>mln_gesture_box_zoom_options</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.
/// </remarks>
public sealed record GestureBoxZoomOptions
{
    /// <summary>
    /// Whether box-zoom drags draw a box and zoom to it on release.
    /// </summary>
    public bool? Enabled { get; init; }

    /// <summary>
    /// Ease duration in milliseconds; zero jumps immediately. Not negative.
    /// </summary>
    public double? DurationMs { get; init; }
}
