// Generated from the C headers by tools/bindgen. Do not edit.
namespace Maplibre.NativeFfi;

/// <summary>
/// What a single-pointer drag does once the pointer crosses its slop.
/// </summary>
/// <remarks>
/// See <c>mln_gesture_drag_action</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.
/// </remarks>
public enum GestureDragAction : uint
{
    /// <summary>
    /// Pans the map, unless held modes override it.
    /// </summary>
    Pan = 0,

    /// <summary>
    /// Never starts a single-pointer drag; taps, long presses, and any gestures
    /// opted into via <c>GesturePointerFlag</c> (pinch, double-tap drag) still
    /// run.
    /// </summary>
    None = 1,

    /// <summary>
    /// Sideways turns the map and up and down tilts it.
    /// </summary>
    Rotate = 2,

    /// <summary>
    /// Draws a box that the map zooms to when the pointer lifts.
    /// </summary>
    BoxZoom = 3,
}
