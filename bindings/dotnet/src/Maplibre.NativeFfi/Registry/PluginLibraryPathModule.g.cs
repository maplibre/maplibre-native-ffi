// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// A plugin loaded from a shared library file on disk.
/// </summary>
/// <remarks>
/// See <c>mln_plugin_library_path_module</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct PluginLibraryPathModule
{
    public PluginLibraryPathModule() { }

    [System.Diagnostics.CodeAnalysis.SetsRequiredMembers]
    public PluginLibraryPathModule(string Path, string Symbol, ImmutableArray<byte> Config)
    {
        this.Path = Path;
        this.Symbol = Symbol;
        this.Config = Config;
    }

    /// <summary>
    /// Filesystem path to the shared library (<c>.so</c>, <c>.dylib</c>,
    /// <c>.dll</c>).
    /// </summary>
    public required string Path { get; init; }

    /// <summary>
    /// Exported entry symbol name. Empty defaults to <c>"mln_plugin_entry"</c>.
    /// </summary>
    public string Symbol { get; init; } = "";

    /// <summary>
    /// Optional opaque configuration bytes forwarded to the plugin entry point.
    /// </summary>
    public ImmutableArray<byte> Config
    {
        get => ConfigStorage.AsImmutable();
        init => ConfigStorage = ValueArray.From(value);
    }
    internal ValueArray<byte> ConfigStorage { get; init; }
}
