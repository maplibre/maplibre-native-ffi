// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
using static Maplibre.NativeFfi.Internal.NativeCall;
using static Maplibre.NativeFfi.Internal.Struct.GeneratedValues;

namespace Maplibre.NativeFfi;

public static unsafe partial class MaplibreNative
{
    /// <summary>
    /// Gives the library the Java VM and the app context that it needs on
    /// Android.
    /// </summary>
    /// <remarks>
    /// <para>Call it before creating a runtime. <c>jniEnv</c> is the calling
    /// thread's <c>JNIEnv*</c>, and <c>context</c> is an Android
    /// <c>Context</c>, such as the application. When the app holds
    /// <c>android.permission.ACCESS_NETWORK_STATE</c>, the context also enables
    /// automatic network reachability monitoring and, where the platform
    /// provides it, HTTP through <c>android.net.http.HttpEngine</c>. Without
    /// that permission, HTTP goes through <c>HttpURLConnection</c>, which needs
    /// only <c>android.permission.INTERNET</c>.</para>
    /// <para>See <c>mln_android_init</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/android_8h.html">C API reference</see>.</para>
    /// </remarks>
    [global::System.Runtime.Versioning.SupportedOSPlatform("android")]
    public static void InitAndroid(NativePointer jniEnv, NativePointer context)
    {
        using var call = Enter(null);
        Check(
            NativeMethods.mln_android_init(
                (void*)jniEnv.Address,
                (void*)context.Address,
                Diagnostic
            )
        );
    }
}
