// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
using static Maplibre.NativeFfi.Internal.NativeCall;
using static Maplibre.NativeFfi.Internal.Struct.GeneratedValues;

namespace Maplibre.NativeFfi;

/// <summary>
/// A gesture recognizer that moves a map's camera.
/// </summary>
/// <remarks>
/// <para>A glide that it started keeps going after you dispose of it.</para>
/// <para>See <c>mln_gesture_recognizer</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html">C API reference</see>.</para>
/// </remarks>
public sealed unsafe partial class GestureRecognizerHandle
    : IDisposable,
        INativeOwner<MlnGestureRecognizer>
{
    private readonly NativeHandleState<MlnGestureRecognizer> state;

    internal GestureRecognizerHandle(MlnGestureRecognizer handle)
    {
        state = new(handle, Abandon, nameof(GestureRecognizerHandle), Abandon);
    }

    internal static GestureRecognizerHandle Adopt(MlnGestureRecognizer handle) =>
        NativeHandleState<MlnGestureRecognizer>.Adopt(
            handle,
            () => new GestureRecognizerHandle(handle),
            Abandon
        );

    private static mln_status Abandon(MlnGestureRecognizer live, mln_diagnostic* diagnostic) =>
        NativeMethods.mln_handle_dispose(live.Value, diagnostic);

    NativeHandleState<MlnGestureRecognizer> INativeOwner<MlnGestureRecognizer>.State => state;
    internal MlnGestureRecognizer NativeHandle => state.Handle;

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
    /// Handles one input at <c>timeMs</c>, in milliseconds on any clock that
    /// only goes forward, the same for every input and frame.
    /// </summary>
    /// <remarks>
    /// <para>See <c>mln_gesture_recognizer_handle</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> when <c>input</c> isn't
    /// a valid input.</description></item>
    /// </list>
    /// </remarks>
    public GestureResult Handle(GestureInput input, double timeMs)
    {
        using var call = Enter(this);
        var nativeInput = NativeGestureInput(input);
        var outResult = new mln_gesture_result { size = (uint)sizeof(mln_gesture_result) };
        Check(
            NativeMethods.mln_gesture_recognizer_handle(
                NativeHandle,
                &nativeInput,
                timeMs,
                &outResult,
                Diagnostic
            )
        );
        return CopyGestureResult(outResult);
    }

    /// <summary>
    /// Changes the settings whose bits are set, from the next input on.
    /// </summary>
    /// <remarks>
    /// <para>See <c>mln_gesture_recognizer_set_options</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> when an option is out
    /// of range.</description></item>
    /// </list>
    /// </remarks>
    public void SetOptions(GestureOptions options)
    {
        using var call = Enter(this);
        var nativeOptions = NativeGestureOptions(options);
        Check(
            NativeMethods.mln_gesture_recognizer_set_options(
                NativeHandle,
                &nativeOptions,
                Diagnostic
            )
        );
    }
}
