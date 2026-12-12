// Generated from the C headers by tools/bindgen. Do not edit.
namespace Maplibre.NativeFfi;

/// <summary>
/// The fields that <c>ViewConverterHandle.GetLocationInfo()</c> computes.
/// </summary>
/// <remarks>
/// See <c>mln_view_location_info_field</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/view__converter_8h.html">C API reference</see>.
/// </remarks>
[Flags]
public enum ViewLocationInfoField : uint
{
    /// <summary>
    /// Whether the globe hides the location from the camera.
    /// </summary>
    Occluded = 1,

    /// <summary>
    /// Height of the terrain that the map drew, in meters above sea level with
    /// the terrain's exaggeration. Present in the result's <c>fields</c> only
    /// when requested and the map drew terrain at the location.
    /// </summary>
    TerrainElevation = 2,

    /// <summary>
    /// Horizontal ground meters per logical screen pixel at the zoom.
    /// </summary>
    MetersPerPixel = 4,

    /// <summary>
    /// Where true geographic North points on screen, ignoring pitch.
    /// </summary>
    NorthDirection = 8,
}
