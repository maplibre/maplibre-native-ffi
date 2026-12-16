// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
using static Maplibre.NativeFfi.Internal.NativeCall;
using static Maplibre.NativeFfi.Internal.Struct.GeneratedValues;

namespace Maplibre.NativeFfi;

/// <summary>
/// A rendered frame that the caller holds to read or show.
/// </summary>
/// <remarks>
/// <para>Give it back with <c>AcquiredFrameHandle.Release()</c> once your GPU's
/// reads are done. Disposing of it instead gives it up without saying when your
/// GPU stops reading it, so the map never renders into its texture again, even
/// when <c>MapHandle.SetTargetAsync()</c> gives it the texture again, until
/// <c>MapHandle.ReleaseTargetAsync()</c> releases the ring. A view that is open
/// on the frame keeps the frame's sync objects in place until it ends.</para>
/// <para>See <c>mln_acquired_frame</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html">C API reference</see>.</para>
/// </remarks>
public sealed unsafe partial class AcquiredFrameHandle : INativeOwner<MlnAcquiredFrame>
{
    private readonly NativeHandleState<MlnAcquiredFrame> state;

    internal AcquiredFrameHandle(MapHandle parent, MlnAcquiredFrame handle)
    {
        state = new(handle, Abandon, nameof(AcquiredFrameHandle), Abandon, retainedParent: parent);
    }

    internal static AcquiredFrameHandle Adopt(MapHandle parent, MlnAcquiredFrame handle) =>
        NativeHandleState<MlnAcquiredFrame>.Adopt(
            handle,
            () => new AcquiredFrameHandle(parent, handle),
            Abandon
        );

    private static mln_status Abandon(MlnAcquiredFrame live, mln_diagnostic* diagnostic) =>
        NativeMethods.mln_handle_dispose(live.Value, diagnostic);

    NativeHandleState<MlnAcquiredFrame> INativeOwner<MlnAcquiredFrame>.State => state;
    internal MlnAcquiredFrame NativeHandle => state.Handle;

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
    /// Reads the size, scale factor, and ring slot of an acquired frame's
    /// texture.
    /// </summary>
    /// <remarks>
    /// <para>It succeeds until you release or dispose of the frame, whatever
    /// the session's state.</para>
    /// <para>See <c>mln_acquired_frame_get_info</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.</para>
    /// </remarks>
    public AcquiredFrameInfo GetInfo()
    {
        using var call = Enter(this);
        var outInfo = new mln_acquired_frame_info { size = (uint)sizeof(mln_acquired_frame_info) };
        Check(NativeMethods.mln_acquired_frame_get_info(NativeHandle, &outInfo, Diagnostic));
        return CopyAcquiredFrameInfo(outInfo);
    }

    /// <summary>
    /// Reads what to wait for before you read an acquired frame's texture.
    /// </summary>
    /// <remarks>
    /// <para>See <c>mln_acquired_frame_get_producer_sync</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.TargetLost</c> when rendering failed, or
    /// you detached, abandoned, or disposed the target or
    /// map.</description></item>
    /// </list>
    /// </remarks>
    public void WithProducerSync(Action<GpuSyncView> callback)
    {
        using var call = Enter(this);
        var outSync = new mln_gpu_sync { size = (uint)sizeof(mln_gpu_sync) };
        ArgumentNullException.ThrowIfNull(callback);
        var viewScope = new NativeViewScope();
        void* token = null;
        Check(NativeMethods.mln_acquired_frame_view_begin(NativeHandle, &token, Diagnostic));
        try
        {
            Check(
                NativeMethods.mln_acquired_frame_get_producer_sync(
                    NativeHandle,
                    &outSync,
                    Diagnostic
                )
            );
            callback(new GpuSyncView(CopyGpuSync(outSync), viewScope));
        }
        finally
        {
            viewScope.Expire();
            NativeMethods.mln_acquired_frame_view_end(token);
        }
    }

    /// <summary>
    /// Reads the frame result of an acquired frame.
    /// </summary>
    /// <remarks>
    /// <para>It succeeds until you release or dispose of the frame, whatever
    /// the map's render state.</para>
    /// <para>See <c>mln_acquired_frame_get_result</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.</para>
    /// </remarks>
    public RenderFrameResult GetResult()
    {
        using var call = Enter(this);
        var outResult = new mln_render_frame_result
        {
            size = (uint)sizeof(mln_render_frame_result),
        };
        Check(NativeMethods.mln_acquired_frame_get_result(NativeHandle, &outResult, Diagnostic));
        return CopyRenderFrameResult(outResult);
    }

    /// <summary>
    /// Gets a texture of an acquired frame, of the kind <c>kind</c>.
    /// </summary>
    /// <remarks>
    /// <para>Wait for <c>AcquiredFrameHandle.WithProducerSync()</c> before you
    /// use the texture. Once you release the frame with
    /// <c>AcquiredFrameHandle.Release()</c>, the session may render into the
    /// texture again.</para>
    /// <para>See <c>mln_acquired_frame_get_texture</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.Unsupported</c> when the frame has no
    /// texture of <c>kind</c>.</description></item>
    /// <item><description><c>Status.TargetLost</c> when the session failed, or
    /// you detached, abandoned, or disposed it.</description></item>
    /// </list>
    /// </remarks>
    public void WithTexture(
        AcquiredFrameTextureKind kind,
        Action<AcquiredFrameTextureView> callback
    )
    {
        using var call = Enter(this);
        var outTexture = new mln_acquired_frame_texture
        {
            size = (uint)sizeof(mln_acquired_frame_texture),
        };
        ArgumentNullException.ThrowIfNull(callback);
        var viewScope = new NativeViewScope();
        void* token = null;
        Check(NativeMethods.mln_acquired_frame_view_begin(NativeHandle, &token, Diagnostic));
        try
        {
            Check(
                NativeMethods.mln_acquired_frame_get_texture(
                    NativeHandle,
                    (mln_acquired_frame_texture_kind)kind,
                    &outTexture,
                    Diagnostic
                )
            );
            callback(
                AcquiredFrameTextureView.From(CopyAcquiredFrameTexture(outTexture), viewScope)
            );
        }
        finally
        {
            viewScope.Expire();
            NativeMethods.mln_acquired_frame_view_end(token);
        }
    }

    /// <summary>
    /// Gives an acquired frame back to the map once you're done reading it.
    /// </summary>
    /// <remarks>
    /// <para><c>consumerCompletion</c> says when your GPU work on the texture,
    /// and on its depth texture, finishes. Pass <c>GpuSyncKind.CpuComplete</c>
    /// when that work has already finished. The map waits for that point before
    /// it renders into the textures again. If that wait fails, such as for an
    /// OpenGL fence outside the target's share group, rendering fails.</para>
    /// <para>See <c>mln_acquired_frame_release</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.Unsupported</c> when
    /// <c>RenderCapabilities.ConsumerSyncKinds</c> lacks the kind of
    /// <c>consumerCompletion</c>.</description></item>
    /// </list>
    /// </remarks>
    public void Release(GpuSync consumerCompletion)
    {
        using var scope = new NativeCallScope();
        var nativeConsumerCompletion = scope.Value(NativeGpuSync(consumerCompletion));
        state.Release(
            (live, diagnostic) =>
                NativeMethods.mln_acquired_frame_release(live, nativeConsumerCompletion, diagnostic)
        );
    }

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
    public void Discard()
    {
        state.Retire();
    }
}
