// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// The speeds of a release that the platform measured, per second in
/// <c>GestureDelta</c>'s units. Zooms and turns hold <c>position</c> in place.
/// </summary>
/// <remarks>
/// See <c>mln_gesture_fling</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.
/// </remarks>
/// <param name="Pan">
/// Logical pixels per second that the map's content moves on the screen.
/// </param>
/// <param name="Zoom">
/// Zoom levels per second.
/// </param>
/// <param name="Bearing">
/// Degrees per second of bearing, clockwise.
/// </param>
/// <param name="Pitch">
/// Degrees per second of pitch.
/// </param>
public readonly partial record struct GestureFling(
    ScreenPoint Position,
    ScreenPoint Pan,
    double Zoom,
    double Bearing,
    double Pitch
);
