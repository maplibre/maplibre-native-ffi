// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// A compiled plugin module to load into a registry builder via
/// <c>RegistryBuilderHandle.LoadPlugin()</c>.
/// </summary>
/// <remarks>
/// See <c>mln_plugin_module</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html">C API reference</see>.
/// </remarks>
public abstract record PluginModule
{
    private PluginModule() { }

    public sealed record LibraryPath(PluginLibraryPathModule Value) : PluginModule;

    public sealed record EntryPoint(PluginEntryPointModule Value) : PluginModule;

    public sealed record WebModule(PluginWebModule Value) : PluginModule;
}
