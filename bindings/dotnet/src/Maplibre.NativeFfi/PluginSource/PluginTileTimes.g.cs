// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Cache timestamps for a delivered plugin source tile.
/// </summary>
/// <remarks>
/// See <c>mln_plugin_tile_times</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html">C API reference</see>.
/// </remarks>
public sealed record PluginTileTimes
{
    public long? ModifiedUnixMs { get; init; }
    public long? ExpiresUnixMs { get; init; }
}
