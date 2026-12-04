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
/// See <c>mln_registry</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html">C API reference</see>.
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

    private static mln_status Abandon(MlnRegistry live, mln_diagnostic* diagnostic)
    {
        NativeMethods.mln_registry_release(live);
        return mln_status.MLN_STATUS_OK;
    }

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

    void IDisposable.Dispose()
    {
        state.Close();
    }

    /// <summary>
    /// Releases a registry handle.
    /// </summary>
    /// <remarks>
    /// <para>Runtimes created with the registry keep their own reference to it
    /// and keep running after this call.</para>
    /// <para>See <c>mln_registry_release</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html">C API reference</see>.</para>
    /// </remarks>
    public void Release()
    {
        state.Close();
    }
}
