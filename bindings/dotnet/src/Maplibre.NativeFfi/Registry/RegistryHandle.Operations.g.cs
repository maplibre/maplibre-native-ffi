// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
using static Maplibre.NativeFfi.Internal.NativeCall;
using static Maplibre.NativeFfi.Internal.Struct.GeneratedValues;

namespace Maplibre.NativeFfi;

/// <summary>
/// An immutable registry of layer types, source types, expression functions,
/// and projections.
/// </summary>
/// <remarks>
/// <para>Runtimes created with the registry keep their own reference to it, and
/// keep running after you dispose of it.</para>
/// <para>See <c>mln_registry</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html">C API reference</see>.</para>
/// </remarks>
public sealed unsafe partial class RegistryHandle : IDisposable, INativeOwner<MlnRegistry>
{
    private readonly NativeHandleState<MlnRegistry> state;

    internal RegistryHandle(MlnRegistry handle)
    {
        state = new(handle, Abandon, nameof(RegistryHandle), Abandon);
    }

    internal static RegistryHandle Adopt(MlnRegistry handle) =>
        NativeHandleState<MlnRegistry>.Adopt(handle, () => new RegistryHandle(handle), Abandon);

    private static mln_status Abandon(MlnRegistry live, mln_diagnostic* diagnostic) =>
        NativeMethods.mln_handle_dispose(live.Value, diagnostic);

    NativeHandleState<MlnRegistry> INativeOwner<MlnRegistry>.State => state;
    internal MlnRegistry NativeHandle => state.Handle;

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
    /// Frees the object behind a handle of any kind.
    /// </summary>
    /// <remarks>
    /// <para>Use it for handles that have no release function, and from
    /// destructors and finalizers. It accepts a handle in any state, and waits
    /// only for work already in flight to finish, such as a map's render call
    /// on another thread or a GPU device saving its pipeline cache. A runtime
    /// finishes its teardown in the background once its maps are released. A
    /// map detaches or abandons any attached target, which ends the frames you
    /// hold from it, and finishes in the background. Disposing of <c>null</c>,
    /// or of a handle that was released or disposed of already, does
    /// nothing.</para>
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
}
