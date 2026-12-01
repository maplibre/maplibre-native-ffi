// Generated from the C headers by tools/bindgen. Do not edit.
namespace Maplibre.NativeFfi;

/// <summary>
/// Per-pointer gesture capabilities on <c>GestureInput.PointerDown</c>.
/// </summary>
/// <remarks>
/// See <c>mln_gesture_pointer_flag</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.
/// </remarks>
[Flags]
public enum GesturePointerFlag : uint
{
    /// <summary>
    /// May join a two-pointer pinch, twist, or tilt (independent of
    /// drag_action).
    /// </summary>
    AllowPinch = 1,

    /// <summary>
    /// May start a double-tap drag (quick zoom) when pressed right after a tap
    /// (takes precedence over drag_action, including
    /// <c>GestureDragAction.None</c>).
    /// </summary>
    AllowTapDrag = 2,

    /// <summary>
    /// A double tap by this pointer zooms out instead of in.
    /// </summary>
    ZoomOut = 4,
}
