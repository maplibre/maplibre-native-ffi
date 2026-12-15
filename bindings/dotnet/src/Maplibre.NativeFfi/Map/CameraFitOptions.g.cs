// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Options for finding the camera that fits an area.
/// </summary>
/// <remarks>
/// <para>The area fits inside a frame: the map's visible area, the view less
/// the viewport's padding, less <c>margin</c>. The camera's center draws at its
/// focal point, the camera's focus of the way across the visible area. Its
/// center is <c>center</c>, or else the one that puts the area's middle there:
/// on the flat map, the middle of the box around the area as the fitted camera
/// draws it, and on the globe the area's middle on the ground, which is the
/// center of bounds, or for other locations the middle of the box around them
/// on a map that draws each at its distance and direction from their
/// average.</para>
/// <para>The flat map's fit centers the area's picture on the focal point, not
/// in the frame, so that at any tilt <c>focus</c> says where the area goes and
/// <c>margin</c> only how much room it keeps: with the focal point in the
/// frame's middle the area fills the frame, and with it elsewhere the area
/// reaches the frame's edge on the nearer side. On the globe, a tilted camera
/// draws the nearer half of the area larger and the planet curves away, so
/// there the area can reach one edge of the frame and leave room at the
/// opposite one wherever the focal point is. A tilted camera that the map's
/// lowest zoom stops has the center of the one that would fit the area, and
/// draws the area's middle off the focal point.</para>
/// <para>See <c>mln_camera_fit_options</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
/// </remarks>
public sealed record CameraFitOptions
{
    /// <summary>
    /// Space to leave between the area and each edge of the visible area, 0 by
    /// default. It doesn't move the focal point: a fit meant to center the area
    /// in a frame off the visible area's middle sets <c>focus</c> to the
    /// frame's middle.
    /// </summary>
    public EdgeInsets? Margin { get; init; }

    /// <summary>
    /// Where the camera's center draws in the visible area, as in
    /// <c>CameraOptions</c>. Without it, the map's.
    /// </summary>
    public Focus? Focus { get; init; }

    /// <summary>
    /// The camera's center, which the area fits around, as a navigation camera
    /// follows its location with the route ahead in view. Without it, the
    /// center that puts the area's middle at the focal point.
    /// </summary>
    public LatLng? Center { get; init; }

    /// <summary>
    /// The rotation from north, in degrees clockwise. In a registered
    /// projection, the rotation is from the projection's y axis, which needn't
    /// point north. Without it, the map's.
    /// </summary>
    public double? Bearing { get; init; }

    /// <summary>
    /// The tilt toward the horizon, in degrees. Without it, the map's.
    /// </summary>
    public double? Pitch { get; init; }

    /// <summary>
    /// The highest zoom that the fit may choose, as for an area too small to
    /// fill the view. Without it, the map's maximum zoom.
    /// </summary>
    public double? MaxZoom { get; init; }
}
