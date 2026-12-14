// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// All the settings of a box-zoom drag.
/// </summary>
/// <remarks>
/// <para>Its members mean the same as those of
/// <c>GestureBoxZoomOptions</c>.</para>
/// <para>See <c>mln_gesture_box_zoom_settings</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.</para>
/// </remarks>
public readonly partial record struct GestureBoxZoomSettings(bool Enabled, double DurationMs);
