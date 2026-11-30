// Generated from the C headers by tools/bindgen. Do not edit.
namespace Maplibre.NativeFfi;

/// <summary>
/// The point that a touch's double-tap drag zooms around.
/// </summary>
/// <remarks>
/// See <c>mln_gesture_tap_drag_anchor</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.
/// </remarks>
public enum GestureTapDragAnchor : uint
{
    /// <summary>
    /// The camera's center, which the viewport's padding offsets.
    /// </summary>
    Center = 0,

    /// <summary>
    /// Where the second tap pressed.
    /// </summary>
    Press = 1,
}
