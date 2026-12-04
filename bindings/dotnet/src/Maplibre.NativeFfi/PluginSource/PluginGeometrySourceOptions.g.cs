// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Default GeoJSON tiling options for a
/// <c>PluginSourceTypeOptions.KindOptionsValue.Geometry</c> plugin source.
/// </summary>
/// <remarks>
/// See <c>mln_plugin_geometry_source_options</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html">C API reference</see>.
/// </remarks>
public sealed record PluginGeometrySourceOptions
{
    /// <summary>
    /// Default GeoJSON tile buffer width in pixels (default 128). <c>buffer</c>
    /// * 8192 / <c>tile_size</c> must be at most 65535.
    /// </summary>
    public uint? Buffer { get; init; }

    /// <summary>
    /// Default GeoJSON simplification tolerance in pixels (default 0.375).
    /// </summary>
    public double? Tolerance { get; init; }

    /// <summary>
    /// Default whether to cut GeoJSON geometry at the outer edge of a tile's
    /// margin (default false).
    /// </summary>
    public bool? Clip { get; init; }

    /// <summary>
    /// Default whether to wrap GeoJSON geometry across the antimeridian
    /// (default false).
    /// </summary>
    public bool? Wrap { get; init; }
}
