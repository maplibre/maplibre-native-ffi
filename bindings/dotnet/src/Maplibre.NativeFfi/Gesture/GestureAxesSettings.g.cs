// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// All the settings of each part of the camera.
/// </summary>
/// <remarks>
/// See <c>mln_gesture_axes_settings</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct GestureAxesSettings
{
    [System.Diagnostics.CodeAnalysis.SetsRequiredMembers]
    public GestureAxesSettings(
        GesturePanSettings Pan,
        GestureAxisSettings Zoom,
        GestureAxisSettings Bearing,
        GestureAxisSettings Pitch
    )
    {
        this.Pan = Pan;
        this.Zoom = Zoom;
        this.Bearing = Bearing;
        this.Pitch = Pitch;
    }

    public required GesturePanSettings Pan { get; init; }
    public required GestureAxisSettings Zoom { get; init; }
    public required GestureAxisSettings Bearing { get; init; }
    public required GestureAxisSettings Pitch { get; init; }
}
