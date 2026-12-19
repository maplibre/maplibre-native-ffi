// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
using static Maplibre.NativeFfi.Internal.NativeCall;
using static Maplibre.NativeFfi.Internal.Struct.GeneratedValues;

namespace Maplibre.NativeFfi;

/// <summary>
/// A writable premultiplied RGBA8 2D GPU texture allocated on an
/// <c>GpuDeviceHandle</c> for dynamic style images and image source frames.
/// </summary>
/// <remarks>
/// <para>Dispose of it once you stop writing to it; any published frame keeps
/// the underlying GPU allocation alive until every renderer finishes copying
/// from it. A view that is open on the texture keeps its native objects in
/// place until it ends.</para>
/// <para>See <c>mln_gpu_texture</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html">C API reference</see>.</para>
/// </remarks>
public sealed unsafe partial class GpuTextureHandle : IDisposable, INativeOwner<MlnGpuTexture>
{
    private readonly NativeHandleState<MlnGpuTexture> state;

    internal GpuTextureHandle(MlnGpuTexture handle)
    {
        state = new(handle, Abandon, nameof(GpuTextureHandle), Abandon);
    }

    internal static GpuTextureHandle Adopt(MlnGpuTexture handle) =>
        NativeHandleState<MlnGpuTexture>.Adopt(handle, () => new GpuTextureHandle(handle), Abandon);

    private static mln_status Abandon(MlnGpuTexture live, mln_diagnostic* diagnostic) =>
        NativeMethods.mln_handle_dispose(live.Value, diagnostic);

    NativeHandleState<MlnGpuTexture> INativeOwner<MlnGpuTexture>.State => state;
    internal MlnGpuTexture NativeHandle => state.Handle;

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
    /// Reads a native or exported texture backing of <c>texture</c>, of the
    /// kind <c>kind</c>.
    /// </summary>
    /// <remarks>
    /// <para>See <c>mln_gpu_texture_get_info</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.Unsupported</c> when <c>texture</c> has no
    /// backing of <c>kind</c>.</description></item>
    /// </list>
    /// </remarks>
    public void WithInfo(GpuTextureKind kind, Action<GpuTextureInfoView> callback)
    {
        using var call = Enter(this);
        var outInfo = new mln_gpu_texture_info { size = (uint)sizeof(mln_gpu_texture_info) };
        ArgumentNullException.ThrowIfNull(callback);
        var viewScope = new NativeViewScope();
        void* token = null;
        Check(NativeMethods.mln_gpu_texture_view_begin(NativeHandle, &token, Diagnostic));
        try
        {
            Check(
                NativeMethods.mln_gpu_texture_get_info(
                    NativeHandle,
                    (mln_gpu_texture_kind)kind,
                    &outInfo,
                    Diagnostic
                )
            );
            callback(GpuTextureInfoView.From(CopyGpuTextureInfo(outInfo), viewScope));
        }
        finally
        {
            viewScope.Expire();
            NativeMethods.mln_gpu_texture_view_end(token);
        }
    }
}
