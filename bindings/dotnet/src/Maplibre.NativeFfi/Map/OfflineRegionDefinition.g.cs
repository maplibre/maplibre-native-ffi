// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// The area, zoom range, and style that an offline region covers.
/// </summary>
/// <remarks>
/// See <c>mln_offline_region_definition</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct OfflineRegionDefinition
{
    public OfflineRegionDefinition() { }

    [System.Diagnostics.CodeAnalysis.SetsRequiredMembers]
    public OfflineRegionDefinition(
        string StyleUrl,
        double MinZoom,
        double MaxZoom,
        float PixelRatio,
        bool IncludeIdeographs,
        OfflineRegionDefinition.ShapeValue Shape
    )
    {
        this.StyleUrl = StyleUrl;
        this.MinZoom = MinZoom;
        this.MaxZoom = MaxZoom;
        this.PixelRatio = PixelRatio;
        this.IncludeIdeographs = IncludeIdeographs;
        this.Shape = Shape;
    }

    /// <summary>
    /// The style whose resources the region holds. Maps use the region when
    /// they load the same style URL.
    /// </summary>
    public string StyleUrl { get; init; } = "";
    public double MinZoom { get; init; }

    /// <summary>
    /// INFINITY covers every zoom level that the style's sources have.
    /// </summary>
    public double MaxZoom { get; init; }

    /// <summary>
    /// The pixel ratio of the images to download, such as 2 for dense screens.
    /// </summary>
    public float PixelRatio { get; init; }

    /// <summary>
    /// Whether the region holds the glyphs of CJK ideographs.
    /// </summary>
    public bool IncludeIdeographs { get; init; }
    public required OfflineRegionDefinition.ShapeValue Shape { get; init; }

    public abstract record ShapeValue
    {
        private ShapeValue() { }

        public sealed record Bounds(LatLngBounds Value) : ShapeValue;

        /// <param name="Value">
        /// A GeoJSON geometry object with at least one coordinate.
        /// </param>
        public sealed record Geometry(JsonValue Value) : ShapeValue;

        public sealed record Unknown : ShapeValue
        {
            private readonly byte[] bytes;
            public uint Tag { get; }
            public byte[] PayloadBytes => (byte[])bytes.Clone();

            public Unknown(uint tag, byte[] payloadBytes)
            {
                Tag = tag;
                bytes = (byte[])payloadBytes.Clone();
            }

            public bool Equals(Unknown? other) =>
                other is not null && Tag == other.Tag && bytes.AsSpan().SequenceEqual(other.bytes);

            public override int GetHashCode()
            {
                var hash = new HashCode();
                hash.Add(Tag);
                foreach (var value in bytes)
                    hash.Add(value);
                return hash.ToHashCode();
            }
        }
    }
}
