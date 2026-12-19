// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// One target and source rectangle inside an <c>GpuImageFrame</c>.
/// </summary>
/// <remarks>
/// See <c>mln_dynamic_image_region</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct DynamicImageRegion
{
    [System.Diagnostics.CodeAnalysis.SetsRequiredMembers]
    public DynamicImageRegion(
        DynamicImageTargetKind Kind,
        string Id,
        uint X,
        uint Y,
        uint Width,
        uint Height
    )
    {
        this.Kind = Kind;
        this.Id = Id;
        this.X = X;
        this.Y = Y;
        this.Width = Width;
        this.Height = Height;
    }

    public required DynamicImageTargetKind Kind { get; init; }

    /// <summary>
    /// The style image ID or image source ID.
    /// </summary>
    public required string Id { get; init; }

    /// <summary>
    /// The rectangle's left edge, in pixels from the texture's left.
    /// </summary>
    public uint X { get; init; }

    /// <summary>
    /// The rectangle's top edge, in pixels from the texture's top row.
    /// </summary>
    public uint Y { get; init; }
    public required uint Width { get; init; }
    public required uint Height { get; init; }
}
