// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Callback registration for a plugin source type, passed to
/// <c>RegistryBuilderHandle.RegisterSourceType()</c>.
/// </summary>
/// <remarks>
/// See <c>mln_plugin_source_handler</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct PluginSourceHandler
{
    [System.Diagnostics.CodeAnalysis.SetsRequiredMembers]
    public PluginSourceHandler(
        PluginSourceFetchTileCallback FetchTile,
        PluginSourceCancelTileCallback? CancelTile
    )
    {
        this.FetchTile = FetchTile;
        this.CancelTile = CancelTile;
    }

    public required PluginSourceFetchTileCallback FetchTile { get; init; }
    public PluginSourceCancelTileCallback? CancelTile { get; init; }
}
