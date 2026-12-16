// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// How discrete and continuous deltas ease and idle. Each delta holds the
/// anchor it carries.
/// </summary>
/// <remarks>
/// See <c>mln_gesture_delta_options</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.
/// </remarks>
public sealed record GestureDeltaOptions
{
    /// <summary>
    /// Ease duration for discrete deltas in milliseconds; zero applies the full
    /// delta immediately within the zoom range without stepping across frames.
    /// </summary>
    public double? StepDurationMs { get; init; }

    /// <summary>
    /// Maximum zoom levels applied in one step for continuous deltas and eased
    /// discrete steps; not applied to immediate discrete deltas when
    /// <c>step_duration_ms</c> is zero. Finite and at least 1e-6.
    /// </summary>
    public double? MaxStepZoom { get; init; }

    /// <summary>
    /// Milliseconds after the last delta input and ease before the delta
    /// gesture ends. Not negative.
    /// </summary>
    public double? IdleMs { get; init; }
}
