// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// All the settings of each gesture.
/// </summary>
/// <remarks>
/// See <c>mln_gesture_behavior_settings</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct GestureBehaviorSettings(
    GestureDragSettings Drag,
    GesturePinchSettings Pinch,
    GestureTapDragSettings TapDrag,
    GestureTapZoomSettings DoubleTap,
    GestureTapZoomSettings TwoFingerTap,
    GestureBoxZoomSettings BoxZoom,
    GestureDeltaSettings Deltas
);
