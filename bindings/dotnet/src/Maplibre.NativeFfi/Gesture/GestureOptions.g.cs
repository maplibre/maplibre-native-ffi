// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// How a gesture recognizer maps input to camera axes, interprets gestures, and
/// applies platform metrics.
/// </summary>
/// <remarks>
/// <para>Settings whose bits aren't set keep their values. A new recognizer
/// enables every axis; camera motion feel (<c>CameraMomentum</c>,
/// <c>CameraDetents</c>, and <c>CameraNotches</c>) is configured on the map
/// through <c>MapOptions</c>.</para>
/// <para>Single-pointer drags pan, rotate at 0.5 degrees per pixel right and
/// tilt at -0.5 degrees per pixel down around the camera center, and box-zoom
/// over 500 ms. Two-finger pinches pan, zoom, rotate (including during zoom),
/// and tilt at -0.5 degrees per pixel down, anchoring zoom and rotation at the
/// midpoint. A double tap zooms in 1 level and a two-finger tap out 1 level
/// around the focal point; a double-tap drag zooms in 1/128 level per logical
/// pixel down around the camera center. Discrete deltas ease over 200 ms (at
/// most 1 level per step) and idle after 200 ms. Default metrics are 8 px touch
/// slop, 3 px pointer slop, 40 px double-tap slop, 300 ms double-tap interval,
/// 500 ms long press, 0.1 level pinch zoom threshold, 25 px pinch rotate
/// threshold, and 2 px pinch pitch slop.
/// <c>MaplibreNative.GestureResolveOptions()</c> reports every setting that
/// options give.</para>
/// <para>See <c>mln_gesture_options</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.</para>
/// </remarks>
public readonly partial record struct GestureOptions(
    GestureAxes Axes,
    GestureBehaviorOptions Gestures,
    GestureMetrics Metrics
)
{
    public GestureOptions()
        : this(new(), new(), new()) { }
}
