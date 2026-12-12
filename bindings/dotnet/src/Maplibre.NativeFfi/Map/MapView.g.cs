// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// One view of a map: its camera, size, viewport, and map projection.
/// </summary>
/// <remarks>
/// See <c>mln_map_view</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct MapView
{
    public MapView() { }

    [System.Diagnostics.CodeAnalysis.SetsRequiredMembers]
    public MapView(
        Camera Camera,
        LogicalExtent Extent,
        MapViewport Viewport,
        ProjectionDefinition Projection
    )
    {
        this.Camera = Camera;
        this.Extent = Extent;
        this.Viewport = Viewport;
        this.Projection = Projection;
    }

    public Camera Camera { get; init; }
    public LogicalExtent Extent { get; init; }
    public required MapViewport Viewport { get; init; }

    /// <summary>
    /// The style's evaluated projection at the camera's zoom.
    /// </summary>
    public ProjectionDefinition Projection { get; init; } = new();
}
