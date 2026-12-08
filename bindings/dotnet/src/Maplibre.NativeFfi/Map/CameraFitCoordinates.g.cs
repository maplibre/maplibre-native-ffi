// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Coordinates that a camera fits around.
/// </summary>
/// <remarks>
/// See <c>mln_camera_fit_coordinates</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct CameraFitCoordinates
{
    public CameraFitCoordinates(ImmutableArray<LatLng> Coordinates)
    {
        this.Coordinates = Coordinates;
    }

    /// <summary>
    /// At least one coordinate.
    /// </summary>
    public ImmutableArray<LatLng> Coordinates
    {
        get => CoordinatesStorage.AsImmutable();
        init => CoordinatesStorage = ValueArray.From(value);
    }
    internal ValueArray<LatLng> CoordinatesStorage { get; init; }
}
