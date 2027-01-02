// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// An area for a camera to fit, for <c>MapHandle.CameraForAreaAsync()</c> and
/// <c>MapHandle.FitCameraAsync()</c>.
/// </summary>
/// <remarks>
/// See <c>mln_camera_fit_area</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.
/// </remarks>
public abstract record CameraFitArea
{
    private CameraFitArea() { }

    public sealed record Bounds(LatLngBounds Value) : CameraFitArea;

    public sealed record Coordinates(CameraFitCoordinates Value) : CameraFitArea;

    /// <param name="Value">
    /// A GeoJSON geometry object with at least one coordinate, not a feature.
    /// </param>
    public sealed record GeometryJson(JsonValue Value) : CameraFitArea;
}
