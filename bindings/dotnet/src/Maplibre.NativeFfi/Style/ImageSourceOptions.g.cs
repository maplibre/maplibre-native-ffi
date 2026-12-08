// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Changes to an image source, for <c>MapHandle.UpdateImageSourceAsync()</c>:
/// its corners, and its image, from a URL or from pixels.
/// </summary>
/// <remarks>
/// See <c>mln_image_source_options</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.
/// </remarks>
public sealed record ImageSourceOptions
{
    /// <summary>
    /// The image's four corners, clockwise from the top left.
    /// </summary>
    public ImmutableArray<LatLng>? Coordinates
    {
        get => CoordinatesStorage?.AsImmutable();
        init => CoordinatesStorage = ValueArray.FromOptional(value);
    }
    internal ValueArray<LatLng>? CoordinatesStorage { get; init; }

    /// <summary>
    /// A URL that the source loads its image from.
    /// </summary>
    public string? Url { get; init; }

    /// <summary>
    /// The source's image, which the source shows instead of a URL's.
    /// </summary>
    public PremultipliedRgba8Image? Image { get; init; }
}
