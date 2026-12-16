// Generated from the C headers by tools/bindgen. Do not edit.
namespace Maplibre.NativeFfi;

/// <summary>
/// The point that a gesture's zoom or rotation holds in place. An
/// <c>GestureDelta</c> or <c>GestureFling</c> carries its own anchor instead.
/// </summary>
/// <remarks>
/// See <c>mln_gesture_anchor</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.
/// </remarks>
public enum GestureAnchor : uint
{
    /// <summary>
    /// The gesture's focal point: pointer position, pinch midpoint, or press.
    /// </summary>
    FocalPoint = 0,

    /// <summary>
    /// The camera's center, where the camera's focus places it in the visible
    /// area.
    /// </summary>
    CameraCenter = 1,
}
