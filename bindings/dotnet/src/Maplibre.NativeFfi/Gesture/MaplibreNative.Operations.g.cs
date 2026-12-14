// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
using static Maplibre.NativeFfi.Internal.NativeCall;
using static Maplibre.NativeFfi.Internal.Struct.GeneratedValues;

namespace Maplibre.NativeFfi;

public static unsafe partial class MaplibreNative
{
    /// <summary>
    /// Reports every setting of a recognizer created with <c>options</c>,
    /// without a map: the settings that <c>options</c> sets, and the defaults
    /// for the rest. <c>options</c> may be null for every default.
    /// </summary>
    /// <remarks>
    /// <para>See <c>mln_gesture_resolve_options</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> when an option is out
    /// of range.</description></item>
    /// </list>
    /// </remarks>
    public static GestureSettings GestureResolveOptions(GestureOptions? options = null)
    {
        using var scope = new NativeCallScope(null);
        var nativeOptions = options is null
            ? default(mln_gesture_options)
            : NativeGestureOptions(options.Value, scope);
        var outSettings = new mln_gesture_settings { size = (uint)sizeof(mln_gesture_settings) };
        Check(
            NativeMethods.mln_gesture_resolve_options(
                options is null ? null : &nativeOptions,
                &outSettings,
                Diagnostic
            )
        );
        scope.Accept();
        return CopyGestureSettings(outSettings);
    }
}
