// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Camera-level rules for each part of the camera.
/// </summary>
/// <remarks>
/// See <c>mln_gesture_axes</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct GestureAxes(
    GesturePanOptions Pan,
    GestureAxisOptions Zoom,
    GestureAxisOptions Bearing,
    GestureAxisOptions Pitch
)
{
    public GestureAxes()
        : this(new(), new(), new(), new()) { }
}
