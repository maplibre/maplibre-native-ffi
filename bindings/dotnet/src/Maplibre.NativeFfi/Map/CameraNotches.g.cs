// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Feedback grids per axis. By default only north reports, with kind 0.
/// </summary>
/// <remarks>
/// See <c>mln_camera_notches</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct CameraNotches(
    AxisNotches Zoom,
    AxisNotches Bearing,
    AxisNotches Pitch
);
