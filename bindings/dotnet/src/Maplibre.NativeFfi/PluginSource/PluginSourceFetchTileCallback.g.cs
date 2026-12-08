// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Asks a plugin source to load a tile.
/// </summary>
/// <remarks>
/// <para>Answer <c>request</c> now or later from any thread with
/// <c>TileRequestHandle.Deliver()</c>. Disposing of <c>request</c> without an
/// answer fails the tile load.</para>
/// <para>See <c>mln_plugin_source_fetch_tile_callback</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html">C API reference</see>.</para>
/// </remarks>
public delegate void PluginSourceFetchTileCallback(
    PluginTileFetchInfo info,
    TileRequestHandle request
);
