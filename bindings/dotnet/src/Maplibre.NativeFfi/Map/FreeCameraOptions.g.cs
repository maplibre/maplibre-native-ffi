// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// The camera's position and orientation in three dimensions.
/// </summary>
/// <remarks>
/// See <c>mln_free_camera_options</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.
/// </remarks>
public sealed record FreeCameraOptions
{
    /// <summary>
    /// The camera's position in the map's world, which is 1 wide: (0, 0) is its
    /// northwest corner and (1, 1) its southeast corner. <c>z</c> is the
    /// altitude in the same units.
    /// </summary>
    /// <remarks>
    /// On a Mercator map these are Web Mercator units. When the map's style
    /// projection is a registered one, such as <c>identity</c>, they are that
    /// projection's, as a frame's world coordinates are: (0, 0) is the top-left
    /// corner of its tile 0/0/0, (1, 1) is its bottom-right corner, and
    /// <c>z</c> counts the projection's units as meters.
    /// </remarks>
    public Vec3? Position { get; init; }

    /// <summary>
    /// The camera's rotation from looking straight down with north at the top
    /// of the screen.
    /// </summary>
    public Quaternion? Orientation { get; init; }
}
