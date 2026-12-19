// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Where a coordinate lands on a view's screen, as
/// <c>MapHandle.PixelsForLatLngs()</c> reports it.
/// </summary>
/// <remarks>
/// <para>The coordinate draws at <c>point</c> when <c>camera_distance</c> is
/// positive and <c>occluded</c> is false. <c>point</c> can lie outside the
/// map's bounds.</para>
/// <para>See <c>mln_projected_point</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html">C API reference</see>.</para>
/// </remarks>
/// <param name="Point">
/// Where the coordinate draws. Behind the camera, where nothing draws, it is
/// the coordinate's mirror image through the camera: seen from another screen
/// point, the coordinate lies in the direction away from <c>point</c>. It can
/// be infinite or NaN where <c>camera_distance</c> is zero.
/// </param>
/// <param name="CameraDistance">
/// How far in front of the camera the coordinate lies along the camera's line
/// of sight, over the camera's distance to its center: 1 at the center, more
/// beyond it, and zero or less behind the camera.
/// </param>
/// <param name="Occluded">
/// Whether the globe hides the coordinate from the camera.
/// </param>
public readonly partial record struct ProjectedPoint(
    ScreenPoint Point,
    double CameraDistance,
    bool Occluded
);
