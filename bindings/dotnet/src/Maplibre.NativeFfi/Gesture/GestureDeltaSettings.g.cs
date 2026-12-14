// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// All the settings of deltas.
/// </summary>
/// <remarks>
/// <para>Its members mean the same as those of
/// <c>GestureDeltaOptions</c>.</para>
/// <para>See <c>mln_gesture_delta_settings</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.</para>
/// </remarks>
public readonly partial record struct GestureDeltaSettings(
    double StepDurationMs,
    double MaxStepZoom,
    double IdleMs
);
