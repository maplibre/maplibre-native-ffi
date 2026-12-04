// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// UTF-8 GeoJSON payload with optional cache timestamps.
/// </summary>
/// <remarks>
/// See <c>mln_plugin_tile_json</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct PluginTileJson(string Json, PluginTileTimes Times)
{
    public PluginTileJson()
        : this("", new()) { }
}
