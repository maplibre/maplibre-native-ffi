// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// A plugin loaded directly from an in-process entry function pointer.
/// </summary>
/// <remarks>
/// See <c>mln_plugin_entry_point_module</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct PluginEntryPointModule
{
    [System.Diagnostics.CodeAnalysis.SetsRequiredMembers]
    public PluginEntryPointModule(
        NativePointer Entry,
        NativePointer UserData,
        ImmutableArray<byte> Config
    )
    {
        this.Entry = Entry;
        this.UserData = UserData;
        this.Config = Config;
    }

    /// <summary>
    /// Plugin entry point to invoke synchronously during loading.
    /// </summary>
    public required NativePointer Entry { get; init; }

    /// <summary>
    /// Optional opaque context pointer forwarded to <c>entry</c>.
    /// </summary>
    public NativePointer UserData { get; init; }

    /// <summary>
    /// Optional opaque configuration bytes forwarded to <c>entry</c>.
    /// </summary>
    public ImmutableArray<byte> Config
    {
        get => ConfigStorage.AsImmutable();
        init => ConfigStorage = ValueArray.From(value);
    }
    internal ValueArray<byte> ConfigStorage { get; init; }
}
