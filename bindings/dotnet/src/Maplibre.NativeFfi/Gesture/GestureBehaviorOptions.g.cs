// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Per-gesture recognition and mapping rules.
/// </summary>
/// <remarks>
/// See <c>mln_gesture_behavior_options</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct GestureBehaviorOptions(
    GestureDragOptions Drag,
    GesturePinchOptions Pinch,
    GestureTapDragOptions TapDrag,
    GestureTapZoomOptions DoubleTap,
    GestureTapZoomOptions TwoFingerTap,
    GestureBoxZoomOptions BoxZoom,
    GestureDeltaOptions Deltas
)
{
    public GestureBehaviorOptions()
        : this(new(), new(), new(), new(), new(), new(), new()) { }
}
