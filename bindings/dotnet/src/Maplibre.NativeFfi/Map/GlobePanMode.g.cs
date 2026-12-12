// Generated from the C headers by tools/bindgen. Do not edit.
namespace Maplibre.NativeFfi;

/// <summary>
/// How pan, fling, and anchored zoom gestures move the camera on a globe.
/// </summary>
/// <remarks>
/// See <c>mln_globe_pan_mode</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.
/// </remarks>
public enum GlobePanMode : uint
{
    /// <summary>
    /// Holds the camera's bearing fixed while panning and zooming, stopping at
    /// the poles.
    /// </summary>
    Turntable = 0,

    /// <summary>
    /// Turns the planet freely in 3D like a trackball, turning the bearing with
    /// the planet and crossing the poles when the bearing limit allows free
    /// bearing at the current zoom.
    /// </summary>
    Trackball = 1,
}
