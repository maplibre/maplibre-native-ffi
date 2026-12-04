// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Tile failure payload.
/// </summary>
/// <remarks>
/// See <c>mln_plugin_tile_error</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html">C API reference</see>.
/// </remarks>
/// <param name="Retrying">
/// When true, marks the tile eligible for retry (e.g. before a still frame).
/// </param>
public readonly partial record struct PluginTileError(string Message, bool Retrying)
{
    public PluginTileError()
        : this("", default) { }
}
