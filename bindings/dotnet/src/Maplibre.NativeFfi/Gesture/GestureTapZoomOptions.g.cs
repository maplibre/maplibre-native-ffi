// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// How a double tap or two-finger tap zooms the camera.
/// </summary>
/// <remarks>
/// See <c>mln_gesture_tap_zoom_options</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.
/// </remarks>
public sealed record GestureTapZoomOptions
{
    /// <summary>
    /// Whether the tap zooms the camera. When false, the tap still reports its
    /// event for the host to handle.
    /// </summary>
    public bool? Enabled { get; init; }

    /// <summary>
    /// Zoom levels added on tap; negative zooms out. Finite.
    /// </summary>
    public double? ZoomLevels { get; init; }

    /// <summary>
    /// Point held fixed while zooming.
    /// </summary>
    public GestureAnchor? Anchor { get; init; }
}
