// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// All the platform and accessibility metrics.
/// </summary>
/// <remarks>
/// <para>Its members mean the same as those of <c>GestureMetrics</c>.</para>
/// <para>See <c>mln_gesture_metric_settings</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.</para>
/// </remarks>
public readonly partial record struct GestureMetricSettings(
    double TouchSlop,
    double PointerSlop,
    double DoubleTapSlop,
    double DoubleTapIntervalMs,
    double LongPressMs,
    double PinchZoomThreshold,
    double PinchRotateThreshold,
    double PinchPitchSlop
);
