// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Binary tile payload with optional cache timestamps.
/// </summary>
/// <remarks>
/// See <c>mln_plugin_tile_bytes</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct PluginTileBytes
{
    public PluginTileBytes() { }

    public PluginTileBytes(ImmutableArray<byte> Bytes, PluginTileTimes Times)
    {
        this.Bytes = Bytes;
        this.Times = Times;
    }

    public ImmutableArray<byte> Bytes
    {
        get => BytesStorage.AsImmutable();
        init => BytesStorage = ValueArray.From(value);
    }
    internal ValueArray<byte> BytesStorage { get; init; }
    public PluginTileTimes Times { get; init; } = new();
}
