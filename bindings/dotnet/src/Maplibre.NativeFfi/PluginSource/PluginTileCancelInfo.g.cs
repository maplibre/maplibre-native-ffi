// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Details of a tile fetch cancelled by the map.
/// </summary>
/// <remarks>
/// See <c>mln_plugin_tile_cancel_info</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html">C API reference</see>.
/// </remarks>
/// <param name="SourceId">
/// The source's ID in the map's style.
/// </param>
/// <param name="OptionsJson">
/// Raw JSON of the source object from the style.
/// </param>
/// <param name="TileId">
/// Tile coordinates (z, x, y), using the source's <c>scheme</c>.
/// </param>
public readonly partial record struct PluginTileCancelInfo(
    string SourceId,
    string OptionsJson,
    CanonicalTileId TileId
);
