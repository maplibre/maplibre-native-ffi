// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
using static Maplibre.NativeFfi.Internal.NativeCall;
using static Maplibre.NativeFfi.Internal.Struct.GeneratedValues;

namespace Maplibre.NativeFfi;

/// <summary>
/// A builder that collects style and rendering registrations for a registry.
/// </summary>
/// <remarks>
/// <para>Dispose of it even after <c>RegistryBuilderHandle.Build()</c>
/// succeeds.</para>
/// <para>See <c>mln_registry_builder</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html">C API reference</see>.</para>
/// </remarks>
public sealed unsafe partial class RegistryBuilderHandle
    : IDisposable,
        INativeOwner<MlnRegistryBuilder>
{
    private readonly NativeHandleState<MlnRegistryBuilder> state;

    internal RegistryBuilderHandle(MlnRegistryBuilder handle)
    {
        state = new(handle, Abandon, nameof(RegistryBuilderHandle), Abandon);
    }

    internal static RegistryBuilderHandle Adopt(MlnRegistryBuilder handle) =>
        NativeHandleState<MlnRegistryBuilder>.Adopt(
            handle,
            () => new RegistryBuilderHandle(handle),
            Abandon
        );

    private static mln_status Abandon(MlnRegistryBuilder live, mln_diagnostic* diagnostic) =>
        NativeMethods.mln_handle_dispose(live.Value, diagnostic);

    NativeHandleState<MlnRegistryBuilder> INativeOwner<MlnRegistryBuilder>.State => state;
    internal MlnRegistryBuilder NativeHandle => state.Handle;

    /// <summary>
    /// The native handle value. It stays readable after release.
    /// </summary>
    public ulong Id => state.Handle.Value;

    /// <summary>
    /// Whether a release, dispose, or discard has ended the handle.
    /// </summary>
    public bool IsClosed => state.IsClosed;

    /// <summary>
    /// Names the handle's type, its <see cref="Id" />, and whether it is closed.
    /// </summary>
    public override string ToString() => state.ToString();

    /// <summary>
    /// Retires a handle of any kind.
    /// </summary>
    /// <remarks>
    /// <para>For orderly teardown of a map or runtime, use its release function
    /// and wait for its completion. Use disposal from destructors and
    /// finalizers and for handles that have no release function.</para>
    /// <para>Disposal accepts a handle in any state. It can wait for work
    /// already in flight, such as a map's render call on another thread or a
    /// GPU device saving its pipeline cache. A runtime finishes its teardown in
    /// the background once its maps are released. A map detaches or abandons
    /// any attached target, which ends the frames you hold from it, and
    /// finishes in the background. Disposing of <c>null</c>, or of a handle
    /// that was released or disposed of already, does nothing.</para>
    /// <para>See <c>mln_handle_dispose</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> when <c>handle</c>
    /// isn't one that the library created.</description></item>
    /// </list>
    /// </remarks>
    public void Dispose()
    {
        state.Retire();
    }

    /// <summary>
    /// Builds an immutable registry from <c>builder</c>.
    /// </summary>
    /// <remarks>
    /// <para>On <c>Status.Ok</c>, the builder's registrations move into the new
    /// registry.</para>
    /// <para>See <c>mln_registry_builder_build</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidState</c> if the builder has already
    /// been built, or a plugin's entry function is still running on
    /// it.</description></item>
    /// </list>
    /// </remarks>
    public RegistryHandle Build()
    {
        using var call = Enter(this);
        MlnRegistry outRegistry = default;
        Check(NativeMethods.mln_registry_builder_build(NativeHandle, &outRegistry, Diagnostic));
        return RegistryHandle.Adopt(outRegistry);
    }

    /// <summary>
    /// Creates a registry builder.
    /// </summary>
    /// <remarks>
    /// <para>With <c>includeBuiltins</c>, the builder starts with the MapLibre
    /// Style Spec's built-in layer types, source types, expression functions,
    /// and projections; otherwise it starts empty. Load any plugins or register
    /// custom source types, and then call
    /// <c>RegistryBuilderHandle.Build()</c>.</para>
    /// <para>See <c>mln_registry_builder_create</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html">C API reference</see>.</para>
    /// </remarks>
    public static RegistryBuilderHandle Create(bool includeBuiltins)
    {
        using var call = Enter(null);
        MlnRegistryBuilder outBuilder = default;
        Check(
            NativeMethods.mln_registry_builder_create(
                (byte)(includeBuiltins ? 1 : 0),
                &outBuilder,
                Diagnostic
            )
        );
        return RegistryBuilderHandle.Adopt(outBuilder);
    }

    /// <summary>
    /// Enables experimental core style features for every map using this
    /// registry. Off by default. Experimental syntax and behavior can change or
    /// disappear. Plugin registrations are independent of this setting.
    /// </summary>
    /// <remarks>
    /// <para>Returns <c>Status.InvalidState</c> if the builder has already been
    /// built or is loading a plugin.</para>
    /// <para>See <c>mln_registry_builder_enable_experimental_style</c> in the
    /// <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html">C API reference</see>.</para>
    /// </remarks>
    public void EnableExperimentalStyle()
    {
        using var call = Enter(this);
        Check(
            NativeMethods.mln_registry_builder_enable_experimental_style(NativeHandle, Diagnostic)
        );
    }

    /// <summary>
    /// Loads a compiled plugin module into <c>builder</c>.
    /// </summary>
    /// <remarks>
    /// <para>Locates or instantiates the plugin described by <c>plugin</c> and
    /// runs its entry point synchronously so the plugin can register layer
    /// types, expression functions, projections, style members, and feature
    /// transforms against <c>builder</c>.</para>
    /// <para>See <c>mln_registry_builder_load_plugin</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> if <c>plugin</c> is
    /// null or malformed, or if the plugin's registration descriptors are
    /// invalid.</description></item>
    /// <item><description><c>Status.InvalidState</c> if <c>builder</c> has
    /// already been built, or another plugin's entry function is still running
    /// on it.</description></item>
    /// <item><description><c>Status.Unsupported</c> if <c>plugin-&gt;kind</c>
    /// is not supported on this platform.</description></item>
    /// <item><description><c>Status.NotFound</c> if the shared library or entry
    /// symbol cannot be found.</description></item>
    /// <item><description><c>Status.AlreadyExists</c> if a plugin registration
    /// collides with an existing type in <c>builder</c>.</description></item>
    /// <item><description><c>Status.NativeError</c> if loading, instantiating,
    /// or initializing the plugin fails.</description></item>
    /// </list>
    /// </remarks>
    public void LoadPlugin(PluginModule plugin)
    {
        using var scope = new NativeCallScope(this);
        var nativePlugin = NativePluginModule(plugin, scope);
        Check(
            NativeMethods.mln_registry_builder_load_plugin(NativeHandle, &nativePlugin, Diagnostic)
        );
        scope.Accept();
    }

    /// <summary>
    /// Registers an asynchronous plugin source type on <c>builder</c>.
    /// </summary>
    /// <remarks>
    /// <para>Validation and duplicate-name checks run before any
    /// process-lifetime state is allocated.</para>
    /// <para>See <c>mln_registry_builder_register_source_type</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> if <c>options</c> or
    /// <c>handler</c> is invalid.</description></item>
    /// <item><description><c>Status.InvalidState</c> if <c>builder</c> has
    /// already been built, or a plugin's entry function is still running on
    /// it.</description></item>
    /// <item><description><c>Status.AlreadyExists</c> if a source type with the
    /// same name is already registered on <c>builder</c>.</description></item>
    /// </list>
    /// </remarks>
    public void RegisterSourceType(PluginSourceTypeOptions options, PluginSourceHandler handler)
    {
        using var scope = new NativeCallScope(this);
        var nativeOptions = NativePluginSourceTypeOptions(options, scope);
        var nativeHandler = NativePluginSourceHandler(handler, scope);
        Check(
            NativeMethods.mln_registry_builder_register_source_type(
                NativeHandle,
                &nativeOptions,
                &nativeHandler,
                Diagnostic
            )
        );
        scope.Accept();
    }
}
