// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Properties of one location in a view, as
/// <c>ViewConverterHandle.GetLocationInfo()</c> reads them.
/// </summary>
/// <remarks>
/// See <c>mln_view_location_info</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/view__converter_8h.html">C API reference</see>.
/// </remarks>
public sealed record ViewLocationInfo
{
    /// <summary>
    /// Whether the converter's projection represents geographic coordinates
    /// with a meaningful North direction (true on Mercator, the globe, and
    /// spherical registered projections; false on planar projections such as
    /// <c>identity</c> or <c>org.maplibre.planar</c>). Always populated.
    /// </summary>
    public bool IsGeographic { get; init; }

    /// <summary>
    /// Whether the globe hides the location from the camera. False on planar
    /// projections.
    /// </summary>
    public bool? Occluded { get; init; }

    /// <summary>
    /// Height of the terrain that the map drew, in meters above sea level with
    /// the terrain's exaggeration. Present in <c>fields</c> only when requested
    /// and terrain was drawn at the location.
    /// </summary>
    public double? ElevationMeters { get; init; }

    /// <summary>
    /// How many meters a screen pixel covers at the converter's zoom, ignoring
    /// pitch. In a registered projection, where a pixel can cover more meters
    /// in one direction than in another, it is the meters that a pixel covers
    /// from left to right on screen.
    /// </summary>
    public double? MetersPerPixel { get; init; }

    /// <summary>
    /// Where true geographic North points on screen, ignoring pitch
    /// perspective.
    /// </summary>
    public NorthDirection? NorthDirection { get; init; }
}
