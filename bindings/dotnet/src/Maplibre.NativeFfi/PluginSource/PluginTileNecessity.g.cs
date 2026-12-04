// Generated from the C headers by tools/bindgen. Do not edit.
namespace Maplibre.NativeFfi;

/// <summary>
/// How urgently the map needs a tile.
/// </summary>
/// <remarks>
/// See <c>mln_plugin_tile_necessity</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html">C API reference</see>.
/// </remarks>
public enum PluginTileNecessity : uint
{
    Required = 0,
    Optional = 1,
}
