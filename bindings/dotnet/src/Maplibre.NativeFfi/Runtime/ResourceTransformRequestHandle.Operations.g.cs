// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
using static Maplibre.NativeFfi.Internal.NativeCall;
using static Maplibre.NativeFfi.Internal.Struct.GeneratedValues;

namespace Maplibre.NativeFfi;

/// <summary>
/// A network request that a resource transform answers with its changes.
/// </summary>
/// <remarks>
/// <para>Disposing of a request without an answer fails it with
/// <c>ResourceErrorReason.Other</c>.</para>
/// <para>See <c>mln_resource_transform_request</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html">C API reference</see>.</para>
/// </remarks>
public sealed unsafe partial class ResourceTransformRequestHandle
    : IDisposable,
        INativeOwner<MlnResourceTransformRequest>
{
    private readonly NativeHandleState<MlnResourceTransformRequest> state;

    internal ResourceTransformRequestHandle(MlnResourceTransformRequest handle)
    {
        state = new(handle, Abandon, nameof(ResourceTransformRequestHandle), Abandon);
    }

    internal static ResourceTransformRequestHandle Adopt(MlnResourceTransformRequest handle) =>
        NativeHandleState<MlnResourceTransformRequest>.Adopt(
            handle,
            () => new ResourceTransformRequestHandle(handle),
            Abandon
        );

    private static mln_status Abandon(
        MlnResourceTransformRequest live,
        mln_diagnostic* diagnostic
    ) => NativeMethods.mln_handle_dispose(live.Value, diagnostic);

    NativeHandleState<MlnResourceTransformRequest> INativeOwner<MlnResourceTransformRequest>.State =>
        state;
    internal MlnResourceTransformRequest NativeHandle => state.Handle;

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
    /// Answers a resource transform request with the changes to make to it.
    /// </summary>
    /// <remarks>
    /// <para>A null <c>response</c> sends the request as it is.</para>
    /// <para>See <c>mln_resource_transform_request_complete</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html">C API reference</see>.</para>
    /// </remarks>
    public void Complete(ResourceTransformResponse? response)
    {
        try
        {
            using var scope = new NativeCallScope();
            var nativeResponse = response is null
                ? null
                : scope.Value(NativeResourceTransformResponse(response.Value, scope));
            state.Answer(
                (live, diagnostic) =>
                    NativeMethods.mln_resource_transform_request_complete(
                        live,
                        nativeResponse,
                        diagnostic
                    )
            );
        }
        catch
        {
            state.EndAnswer();
            throw;
        }
    }

    /// <summary>
    /// Fails a resource transform request without sending it.
    /// </summary>
    /// <remarks>
    /// <para>The library retries a request that failed for a reason it retries,
    /// such as <c>ResourceErrorReason.Connection</c>, and the retry calls the
    /// transform again.</para>
    /// <para>See <c>mln_resource_transform_request_fail</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html">C API reference</see>.</para>
    /// </remarks>
    public void Fail(ResourceTransformError error)
    {
        try
        {
            using var scope = new NativeCallScope();
            var nativeError = scope.Value(NativeResourceTransformError(error, scope));
            state.Answer(
                (live, diagnostic) =>
                    NativeMethods.mln_resource_transform_request_fail(live, nativeError, diagnostic)
            );
        }
        catch
        {
            state.EndAnswer();
            throw;
        }
    }
}
