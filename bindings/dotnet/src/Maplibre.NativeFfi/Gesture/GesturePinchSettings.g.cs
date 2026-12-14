// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// All the settings of two-pointer gestures.
/// </summary>
/// <remarks>
/// <para>Its members mean the same as those of
/// <c>GesturePinchOptions</c>.</para>
/// <para>See <c>mln_gesture_pinch_settings</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.</para>
/// </remarks>
public readonly partial record struct GesturePinchSettings(
    bool Pan,
    bool Zoom,
    bool Rotate,
    bool Pitch,
    bool RotateDuringZoom,
    GestureAnchor ZoomAnchor,
    GestureAnchor RotateAnchor,
    double PitchPerPx
);
