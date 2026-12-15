// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// The details of <c>RuntimeEventType.MapCameraNotch</c>.
/// </summary>
/// <remarks>
/// See <c>mln_runtime_event_camera_notch</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html">C API reference</see>.
/// </remarks>
/// <param name="Value">
/// Zoom levels or degrees, with bearings in [0, 360).
/// </param>
/// <param name="Kind">
/// The host's feedback identifier.
/// </param>
public readonly partial record struct RuntimeEventCameraNotch(
    CameraAxis Axis,
    double Value,
    uint Kind,
    CameraNotchSource Source
);
