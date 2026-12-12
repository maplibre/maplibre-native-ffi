// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Interactive rubber-band and spring-back configuration for zoom, pitch,
/// locked bearing, and 2D pan/bounds limits (zoom in zoom levels; pitch and
/// bearing in degrees; pan in logical pixels).
/// </summary>
/// <remarks>
/// <para>A zeroed value disables elasticity on every axis.</para>
/// <para>See <c>mln_camera_elasticity</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
/// </remarks>
public readonly partial record struct CameraElasticity(
    AxisElasticity Zoom,
    AxisElasticity Pitch,
    AxisElasticity Bearing,
    AxisElasticity Pan
);
