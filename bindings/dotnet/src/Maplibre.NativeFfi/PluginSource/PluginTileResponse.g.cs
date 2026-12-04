// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Answer to a plugin source tile request, passed to
/// <c>TileRequestHandle.Deliver()</c>.
/// </summary>
/// <remarks>
/// See <c>mln_plugin_tile_response</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html">C API reference</see>.
/// </remarks>
public abstract record PluginTileResponse
{
    private PluginTileResponse() { }

    public sealed record Geojson(PluginTileJson Value) : PluginTileResponse;

    public sealed record Mvt(PluginTileBytes Value) : PluginTileResponse;

    public sealed record Mlt(PluginTileBytes Value) : PluginTileResponse;

    public sealed record EncodedImage(PluginTileBytes Value) : PluginTileResponse;

    public sealed record Empty(PluginTileTimes Value) : PluginTileResponse;

    public sealed record Error(PluginTileError Value) : PluginTileResponse;

    public sealed record Missing : PluginTileResponse;
}
