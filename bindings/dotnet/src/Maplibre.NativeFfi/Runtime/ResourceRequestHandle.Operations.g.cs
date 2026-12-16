// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
using static Maplibre.NativeFfi.Internal.NativeCall;
using static Maplibre.NativeFfi.Internal.Struct.GeneratedValues;

namespace Maplibre.NativeFfi;

/// <summary>
/// A resource load that a resource provider answers.
/// </summary>
/// <remarks>
/// <para>Disposing of a request without an answer fails it with
/// <c>ResourceErrorReason.Other</c>.</para>
/// <para>See <c>mln_resource_request</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html">C API reference</see>.</para>
/// </remarks>
public sealed unsafe partial class ResourceRequestHandle
    : IDisposable,
        INativeOwner<MlnResourceRequest>
{
    private readonly NativeHandleState<MlnResourceRequest> state;

    internal ResourceRequestHandle(MlnResourceRequest handle)
    {
        state = new(handle, Abandon, nameof(ResourceRequestHandle), Abandon);
    }

    internal static ResourceRequestHandle Adopt(MlnResourceRequest handle) =>
        NativeHandleState<MlnResourceRequest>.Adopt(
            handle,
            () => new ResourceRequestHandle(handle),
            Abandon
        );

    private static mln_status Abandon(MlnResourceRequest live, mln_diagnostic* diagnostic) =>
        NativeMethods.mln_handle_dispose(live.Value, diagnostic);

    NativeHandleState<MlnResourceRequest> INativeOwner<MlnResourceRequest>.State => state;
    internal MlnResourceRequest NativeHandle => state.Handle;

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
    /// Answers a resource request.
    /// </summary>
    /// <remarks>
    /// <para>See <c>mln_resource_request_complete</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidState</c> when the library cancelled
    /// the request.</description></item>
    /// </list>
    /// </remarks>
    public void Complete(ResourceResponse response)
    {
        try
        {
            using var scope = new NativeCallScope();
            var nativeResponse = scope.Value(NativeResourceResponse(response, scope));
            state.Answer(
                (live, diagnostic) =>
                    NativeMethods.mln_resource_request_complete(live, nativeResponse, diagnostic)
            );
        }
        catch
        {
            state.EndAnswer();
            throw;
        }
    }

    /// <summary>
    /// Reads whether the library cancelled a resource request.
    /// </summary>
    /// <remarks>
    /// See <c>mln_resource_request_is_cancelled</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html">C API reference</see>.
    /// </remarks>
    public bool IsCancelled()
    {
        using var call = Enter(this);
        bool outCancelled = default;
        Check(
            NativeMethods.mln_resource_request_is_cancelled(NativeHandle, &outCancelled, Diagnostic)
        );
        return outCancelled;
    }

    /// <summary>
    /// Calls a callback when the library cancels a resource request.
    /// </summary>
    /// <remarks>
    /// <para>The callback never runs after the request is answered. A request
    /// takes one cancel callback. When the library has already cancelled the
    /// request, the call reports that instead and the callback never
    /// runs.</para>
    /// <para>See <c>mln_resource_request_set_cancel_callback</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html">C API reference</see>.</para>
    /// </remarks>
    public bool SetCancelCallback(ResourceRequestCancelHandler handler)
    {
        using var scope = new NativeCallScope(this);
        var nativeHandler = NativeResourceRequestCancelHandler(handler, scope);
        bool outCancelled = default;
        Check(
            NativeMethods.mln_resource_request_set_cancel_callback(
                NativeHandle,
                &nativeHandler,
                &outCancelled,
                Diagnostic
            )
        );
        if (!outCancelled)
            scope.Accept();
        return outCancelled;
    }
}
