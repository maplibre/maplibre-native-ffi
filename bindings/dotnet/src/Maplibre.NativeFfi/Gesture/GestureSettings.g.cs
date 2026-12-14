// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// All the settings of a gesture recognizer, as
/// <c>MaplibreNative.GestureResolveOptions()</c> reports them.
/// </summary>
/// <remarks>
/// <para>Its members mean the same as those of <c>GestureOptions</c>.</para>
/// <para>See <c>mln_gesture_settings</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.</para>
/// </remarks>
public readonly partial record struct GestureSettings
{
    [System.Diagnostics.CodeAnalysis.SetsRequiredMembers]
    public GestureSettings(
        GestureAxesSettings Axes,
        GestureBehaviorSettings Gestures,
        GestureMetricSettings Metrics
    )
    {
        this.Axes = Axes;
        this.Gestures = Gestures;
        this.Metrics = Metrics;
    }

    public required GestureAxesSettings Axes { get; init; }
    public GestureBehaviorSettings Gestures { get; init; }
    public GestureMetricSettings Metrics { get; init; }
}
