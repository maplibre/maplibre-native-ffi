// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Post-release glide rules per axis. By default every axis uses friction with
/// a 140 ms half-life, a minimum speed of 0, and no maximum speed or distance
/// (INFINITY), with these per-axis defaults:
/// </summary>
/// <remarks>
/// <list type="bullet">
/// <item><description>Pan stops at 10 logical pixels per second, needs a
/// release of at least 200, and caps release speed at
/// 10000.</description></item>
/// <item><description>Zoom stops at 0.01 levels per second and glides at most
/// 2.5 levels.</description></item>
/// <item><description>Bearing stops at 1 degree per second and needs a release
/// of at least 60.</description></item>
/// <item><description>Pitch stops at 1 degree per second and needs a release of
/// at least 5.</description></item>
/// </list>
/// <para>A zeroed value disables gliding on every axis.</para>
/// <para>See <c>mln_camera_momentum</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
/// </remarks>
public readonly partial record struct CameraMomentum(
    AxisMomentum Pan,
    AxisMomentum Zoom,
    AxisMomentum Bearing,
    AxisMomentum Pitch
);
