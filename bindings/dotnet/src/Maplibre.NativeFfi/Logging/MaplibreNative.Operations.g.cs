// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
using static Maplibre.NativeFfi.Internal.NativeCall;
using static Maplibre.NativeFfi.Internal.Struct.GeneratedValues;

namespace Maplibre.NativeFfi;

public static unsafe partial class MaplibreNative
{
    /// <summary>
    /// Selects the severities that the library logs on a background thread.
    /// </summary>
    /// <remarks>
    /// <para>The library logs other severities on the thread that logged them.
    /// <c>mask</c> applies to every runtime in the process.</para>
    /// <para>See <c>mln_log_set_async_severity_mask</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html">C API reference</see>.</para>
    /// </remarks>
    public static void SetLogAsyncSeverityMask(LogSeverityFlag mask)
    {
        using var call = Enter(null);
        Check(NativeMethods.mln_log_set_async_severity_mask((uint)mask, Diagnostic));
    }

    /// <summary>
    /// Sends the log messages of every runtime in the process to a callback.
    /// </summary>
    /// <remarks>
    /// <para>The callback replaces the one set before. A null <c>handler</c>
    /// removes the callback, and log messages go to the platform's log
    /// again.</para>
    /// <para>Each message goes to the callback that was set when the library
    /// logged it, and to the platform's log as that callback's
    /// <c>platform_severities</c> say. A replaced callback can still run after
    /// this returns, for messages logged before.</para>
    /// <para>Runs on the thread that logged the message, or on a background
    /// thread for the severities that
    /// <c>MaplibreNative.SetLogAsyncSeverityMask()</c> selects. The callback
    /// can't call the library. A <c>LogEvent.Crash</c> message, a panic in the
    /// library, which a release build ends the process right after, runs on the
    /// thread that panicked whatever the mask, but a handler's queue may not
    /// run it before the process ends.</para>
    /// <para>See <c>mln_log_set_callback</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html">C API reference</see>.</para>
    /// </remarks>
    public static void SetLogCallback(LogHandler? handler = null)
    {
        using var scope = new NativeCallScope(null);
        var nativeHandler = handler is null
            ? default(mln_log_handler)
            : NativeLogHandler(handler.Value, scope);
        Check(
            NativeMethods.mln_log_set_callback(handler is null ? null : &nativeHandler, Diagnostic)
        );
        scope.Accept();
    }
}
