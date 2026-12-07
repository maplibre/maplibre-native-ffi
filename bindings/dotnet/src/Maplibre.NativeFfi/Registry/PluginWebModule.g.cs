// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// A separately compiled WebAssembly plugin module for the browser.
/// </summary>
/// <remarks>
/// See <c>mln_plugin_web_module</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct PluginWebModule
{
    [System.Diagnostics.CodeAnalysis.SetsRequiredMembers]
    public PluginWebModule(uint Module, ImmutableArray<byte> Config)
    {
        this.Module = Module;
        this.Config = Config;
    }

    /// <summary>
    /// A compiled <c>WebAssembly.Module</c> inserted via
    /// <c>mlnWebObjectInsert()</c>.
    /// </summary>
    /// <remarks>
    /// The library retains its own reference to the module before
    /// <c>RegistryBuilderHandle.LoadPlugin()</c> returns, so you may release
    /// the handle right after the call.
    /// </remarks>
    public required uint Module { get; init; }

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
