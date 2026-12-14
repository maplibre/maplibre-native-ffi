// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// All the settings of single-pointer drags.
/// </summary>
/// <remarks>
/// <para>Its members mean the same as those of
/// <c>GestureDragOptions</c>.</para>
/// <para>See <c>mln_gesture_drag_settings</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.</para>
/// </remarks>
public readonly partial record struct GestureDragSettings(
    bool Pan,
    double RotateBearingPerPx,
    double RotatePitchPerPx,
    GestureAnchor RotateAnchor
);
