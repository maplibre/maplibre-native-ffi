// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Preferred stops per axis. By default only bearing has a detent: magnetic
/// resistance within 12 degrees of north at strength 0.5, and post-glide snap
/// within 7 degrees of north over 300 ms. A zeroed value disables detents on
/// every axis.
/// </summary>
/// <remarks>
/// See <c>mln_camera_detents</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct CameraDetents(
    AxisDetent Zoom,
    AxisDetent Bearing,
    AxisDetent Pitch
);
