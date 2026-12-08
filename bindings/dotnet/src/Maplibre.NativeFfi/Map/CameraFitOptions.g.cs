// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Options for finding the camera that fits an area.
/// </summary>
/// <remarks>
/// <para>The area fits inside the view inset by the camera's padding and by
/// <c>margin</c>. Together, the left and right insets must add up to less than
/// the map's width, and the top and bottom to less than its height.</para>
/// <para>See <c>mln_camera_fit_options</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
/// </remarks>
public sealed record CameraFitOptions
{
    /// <summary>
    /// Space to leave between the area and each edge of the padded view, 0 by
    /// default. An uneven margin moves the area off the camera's center.
    /// </summary>
    public EdgeInsets? Margin { get; init; }

    /// <summary>
    /// The camera's padding. Without it, the camera keeps the padding that the
    /// map's camera animations head for, or else the map's padding.
    /// </summary>
    public EdgeInsets? Padding { get; init; }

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
