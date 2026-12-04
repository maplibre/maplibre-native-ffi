// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Configuration and defaults for a plugin source type registered with
/// <c>RegistryBuilderHandle.RegisterSourceType()</c>.
/// </summary>
/// <remarks>
/// <para>When style JSON creates a source of this type, standard members
/// (<c>minzoom</c>, <c>maxzoom</c>, <c>tileSize</c>, <c>scheme</c>,
/// <c>bounds</c>, <c>attribution</c>, and kind-specific members such as
/// <c>encoding</c>, <c>buffer</c>, <c>tolerance</c>, <c>clip</c>, and
/// <c>wrap</c>) override these defaults for that source instance, and the raw
/// JSON object is preserved and passed to <c>fetch_tile</c> and
/// <c>cancel_tile</c>.</para>
/// <para>See <c>mln_plugin_source_type_options</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html">C API reference</see>.</para>
/// </remarks>
public sealed record PluginSourceTypeOptions
{
    /// <summary>
    /// Style JSON <c>"type"</c> name for this source type. Must not be empty.
    /// </summary>
    public required string Name { get; init; }

    /// <summary>
    /// Kind-specific default options, tagged by <c>kind</c>.
    /// </summary>
    public required PluginSourceTypeOptions.KindOptionsValue KindOptions { get; init; }

    /// <summary>
    /// Default minimum zoom level (whole number in [0, 32]; default 0).
    /// </summary>
    public double? MinZoom { get; init; }

    /// <summary>
    /// Default maximum zoom level (whole number in [0, 32]; default 22).
    /// </summary>
    public double? MaxZoom { get; init; }

    /// <summary>
    /// Default width of a tile in pixels, a power of two in [1, 8192] (default
    /// 512).
    /// </summary>
    public uint? TileSize { get; init; }

    /// <summary>
    /// Default tile row scheme (default <c>PluginTileScheme.Xyz</c>).
    /// </summary>
    public PluginTileScheme? Scheme { get; init; }

    /// <summary>
    /// Default geographic bounds covering this source's tiles.
    /// </summary>
    public LatLngBounds? Bounds { get; init; }

    /// <summary>
    /// Default attribution text.
    /// </summary>
    public string? Attribution { get; init; }

    /// <summary>
    /// Whether the source also fetches optional (prefetch/fallback) tiles.
    /// Defaults to false (only required tiles are fetched).
    /// </summary>
    public bool? FetchesOptional { get; init; }

    public abstract record KindOptionsValue
    {
        private KindOptionsValue() { }

        public sealed record Geometry(PluginGeometrySourceOptions Value) : KindOptionsValue;

        public sealed record RasterDem(PluginRasterDemSourceOptions Value) : KindOptionsValue;

        public sealed record Raster : KindOptionsValue;
    }
}
