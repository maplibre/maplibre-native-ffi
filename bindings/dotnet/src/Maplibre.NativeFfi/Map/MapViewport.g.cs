// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// A map's whole viewport.
/// </summary>
/// <remarks>
/// <para>Its members mean the same as those of <c>MapOptions</c>.</para>
/// <para>See <c>mln_map_viewport</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
/// </remarks>
public readonly partial record struct MapViewport
{
    [System.Diagnostics.CodeAnalysis.SetsRequiredMembers]
    public MapViewport(
        EdgeInsets Padding,
        NorthOrientation NorthOrientation,
        EdgeInsets FrustumOffset,
        bool CenterClampedToGround,
        CameraProjection CameraProjection
    )
    {
        this.Padding = Padding;
        this.NorthOrientation = NorthOrientation;
        this.FrustumOffset = FrustumOffset;
        this.CenterClampedToGround = CenterClampedToGround;
        this.CameraProjection = CameraProjection;
    }

    public EdgeInsets Padding { get; init; }
    public NorthOrientation NorthOrientation { get; init; }
    public EdgeInsets FrustumOffset { get; init; }
    public bool CenterClampedToGround { get; init; }
    public required CameraProjection CameraProjection { get; init; }
}
