// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// How a gesture recognizer moves each part of the camera, interprets gestures,
/// and applies platform metrics.
/// </summary>
/// <remarks>
/// <para>Settings whose bits aren't set keep their values. A new recognizer
/// moves every axis and glides each by friction with a half-life of 140 ms, a
/// minimum speed of 0, and no maximum speed or distance, with these
/// exceptions:</para>
/// <list type="bullet">
/// <item><description>Pan stops at 10 logical pixels per second, needs a
/// release of at least 200, and counts a release faster than 10000 as
/// 10000.</description></item>
/// <item><description>Zoom stops at 0.01 levels per second and glides at most
/// 2.5 levels. Its snap, when on, settles on the nearest whole level within
/// half a level, and its detent, when on, applies a ±0.15 level well at 0.5
/// strength.</description></item>
/// <item><description>Bearing stops at 1 degree per second and needs a release
/// of at least 60. It snaps to a bearing of 0 within 7 degrees, applies a ±12
/// degree detent around 0 at 0.5 strength, and has a notch of kind 0
/// there.</description></item>
/// <item><description>Pitch stops at 1 degree per second and needs a release of
/// at least 5. Its snap, when on, settles flat within 7 degrees, and its
/// detent, when on, applies a ±10 degree well around flat at 0.5
/// strength.</description></item>
/// </list>
/// <para>Snaps take 300 ms. Single-pointer drags pan, rotate at 0.5 degrees per
/// pixel right and tilt at -0.5 degrees per pixel down around the camera
/// center, and box-zoom over 500 ms. Two-finger pinches pan, zoom, rotate
/// (including during zoom), and tilt at -0.5 degrees per pixel down, anchoring
/// zoom and rotation at the midpoint. A double tap zooms in 1 level and a
/// two-finger tap out 1 level around the focal point; a double-tap drag zooms
/// in 1/128 level per logical pixel down around the camera center. Discrete
/// deltas ease over 200 ms (at most 1 level per step) and idle after 200 ms.
/// Default metrics are 8 px touch slop, 3 px pointer slop, 40 px double-tap
/// slop, 300 ms double-tap interval, 500 ms long press, 0.1 level pinch zoom
/// threshold, 25 px pinch rotate threshold, and 2 px pinch pitch slop.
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
