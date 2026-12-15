// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Which camera axes gestures may drive.
/// </summary>
/// <remarks>
/// <para>Its members mean the same as those of <c>GestureAxes</c>.</para>
/// <para>See <c>mln_gesture_axes_settings</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.</para>
/// </remarks>
public readonly partial record struct GestureAxesSettings(
    bool Pan,
    bool Zoom,
    bool Bearing,
    bool Pitch
);
