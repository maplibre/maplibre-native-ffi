// Generated from the C headers by tools/bindgen. Do not edit.
namespace Maplibre.NativeFfi;

/// <summary>
/// A part of the camera that a gesture moves, as <c>GestureOptions</c> names
/// it.
/// </summary>
/// <remarks>
/// <para>A part that a limit holds, such as the zoom at its maximum, still
/// reports that the gesture moves it. A zoom, a rotation, or a tilt about a
/// screen point also moves the center to keep the point in place, but reports
/// only its own part.</para>
/// <para>See <c>mln_camera_change_part_flag</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html">C API reference</see>.</para>
/// </remarks>
[Flags]
public enum CameraChangePartFlag : uint
{
    /// <summary>
    /// The center moves with the map's content, as a drag moves it.
    /// </summary>
    Pan = 1,
    Zoom = 2,
    Bearing = 4,
    Pitch = 8,
}
