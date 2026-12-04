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

    /// <summary>
    /// Holds the drag when the pointer crosses its slop and reports
    /// <c>GestureEvent.DragPending</c> until the host sends
    /// <c>GestureInput.DragDecision</c> (which may also arrive before the
    /// pointer crosses its slop). <c>GesturePointerFlag.AllowTapDrag</c> still
    /// takes precedence over <c>drag_action</c>. Assign each deferred press a
    /// fresh pointer <c>id</c> while an earlier press's decision may still
    /// arrive.
    /// </summary>
    Defer = 4,
}
