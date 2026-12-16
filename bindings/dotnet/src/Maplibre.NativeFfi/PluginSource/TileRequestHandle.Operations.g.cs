// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
using static Maplibre.NativeFfi.Internal.NativeCall;
using static Maplibre.NativeFfi.Internal.Struct.GeneratedValues;

namespace Maplibre.NativeFfi;

/// <summary>
/// A tile fetch request that a plugin source answers.
/// </summary>
/// <remarks>
/// <para>Disposing of a request without an answer fails the tile load.</para>
/// <para>See <c>mln_tile_request</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html">C API reference</see>.</para>
/// </remarks>
public sealed unsafe partial class TileRequestHandle : IDisposable, INativeOwner<MlnTileRequest>
{
    private readonly NativeHandleState<MlnTileRequest> state;

    internal TileRequestHandle(MlnTileRequest handle)
    {
        state = new(handle, Abandon, nameof(TileRequestHandle), Abandon);
    }

    internal static TileRequestHandle Adopt(MlnTileRequest handle) =>
        NativeHandleState<MlnTileRequest>.Adopt(
            handle,
            () => new TileRequestHandle(handle),
            Abandon
        );

    private static mln_status Abandon(MlnTileRequest live, mln_diagnostic* diagnostic) =>
        NativeMethods.mln_handle_dispose(live.Value, diagnostic);

    NativeHandleState<MlnTileRequest> INativeOwner<MlnTileRequest>.State => state;
    internal MlnTileRequest NativeHandle => state.Handle;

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
    /// Answers a plugin source tile request from any thread.
    /// </summary>
    /// <remarks>
    /// <para>See <c>mln_tile_request_deliver</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> when <c>response</c> is
    /// null or malformed, when its payload kind does not match the source's
    /// <c>kind</c> (for example, GeoJSON/MVT/MLT for a raster source or encoded
    /// image bytes for a geometry source), when GeoJSON fails to parse, or when
    /// encoded image bytes are empty.</description></item>
    /// </list>
    /// </remarks>
    public void Deliver(PluginTileResponse response)
    {
        try
        {
            using var scope = new NativeCallScope();
            var nativeResponse = scope.Value(NativePluginTileResponse(response, scope));
            state.Answer(
                (live, diagnostic) =>
                    NativeMethods.mln_tile_request_deliver(live, nativeResponse, diagnostic)
            );
        }
        catch
        {
            state.EndAnswer();
            throw;
        }
    }
}
