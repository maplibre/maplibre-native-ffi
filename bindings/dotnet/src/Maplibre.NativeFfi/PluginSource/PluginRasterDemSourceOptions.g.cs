// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Default elevation options for a
/// <c>PluginSourceTypeOptions.KindOptionsValue.RasterDem</c> plugin source.
/// </summary>
/// <remarks>
/// See <c>mln_plugin_raster_dem_source_options</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html">C API reference</see>.
/// </remarks>
public sealed record PluginRasterDemSourceOptions
{
    /// <summary>
    /// Default elevation pixel encoding (default
    /// <c>StyleRasterDemEncoding.Mapbox</c>).
    /// </summary>
    public StyleRasterDemEncoding? Encoding { get; init; }
}
