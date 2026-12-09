// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// A log callback, for <c>MaplibreNative.SetLogCallback()</c>.
/// </summary>
/// <remarks>
/// <para>Runs on the thread that logged the message, or on a background thread
/// for the severities that <c>MaplibreNative.SetLogAsyncSeverityMask()</c>
/// selects. The callback can't call the library. A <c>LogEvent.Crash</c>
/// message, a panic in the library, which a release build ends the process
/// right after, runs on the thread that panicked whatever the mask, but a
/// handler's queue may not run it before the process ends.</para>
/// <para>See <c>mln_log_handler</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html">C API reference</see>.</para>
/// </remarks>
public readonly partial record struct LogHandler
{
    [System.Diagnostics.CodeAnalysis.SetsRequiredMembers]
    public LogHandler(LogCallback Callback, LogSeverityFlag PlatformSeverities)
    {
        this.Callback = Callback;
        this.PlatformSeverities = PlatformSeverities;
    }

    public required LogCallback Callback { get; init; }

    /// <summary>
    /// The severities that also go to the platform's log, as they do without a
    /// callback. 0 sends none. A message of these severities goes to the
    /// platform's log even when the handler's queue can't accept it.
    /// </summary>
    public LogSeverityFlag PlatformSeverities { get; init; }
}
