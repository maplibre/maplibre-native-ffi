// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
using static Maplibre.NativeFfi.Internal.NativeCall;
using static Maplibre.NativeFfi.Internal.Struct.GeneratedValues;

namespace Maplibre.NativeFfi;

public static unsafe partial class MaplibreNative
{
    /// <summary>
    /// Reads how the library decides whether it may use the network.
    /// </summary>
    /// <remarks>
    /// See <c>mln_network_get_mode</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html">C API reference</see>.
    /// </remarks>
    public static NetworkMode GetNetworkMode()
    {
        using var call = Enter(null);
        mln_network_mode outMode = default;
        Check(NativeMethods.mln_network_get_mode(&outMode, Diagnostic));
        return (global::Maplibre.NativeFfi.NetworkMode)outMode;
    }

    /// <summary>
    /// Reads whether the library may currently use the network.
    /// </summary>
    /// <remarks>
    /// <para>In <c>NetworkMode.Automatic</c> this reflects the latest
    /// operating-system reachability observation while a runtime is alive, or
    /// <c>NetworkStatus.Online</c> otherwise.</para>
    /// <para>See <c>mln_network_get_status</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html">C API reference</see>.</para>
    /// </remarks>
    public static NetworkStatus GetNetworkStatus()
    {
        using var call = Enter(null);
        mln_network_status outStatus = default;
        Check(NativeMethods.mln_network_get_status(&outStatus, Diagnostic));
        return (global::Maplibre.NativeFfi.NetworkStatus)outStatus;
    }

    /// <summary>
    /// Sets how the library decides whether it may use the network.
    /// </summary>
    /// <remarks>
    /// <para>The mode starts as <c>NetworkMode.Automatic</c> and applies to
    /// every runtime in the process. While the effective status is
    /// <c>NetworkStatus.Offline</c>, the library starts no network requests.
    /// Waiting requests retry when the status returns to
    /// <c>NetworkStatus.Online</c> or the active network path changes.</para>
    /// <para>See <c>mln_network_set_mode</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html">C API reference</see>.</para>
    /// </remarks>
    public static void SetNetworkMode(NetworkMode mode)
    {
        using var call = Enter(null);
        Check(NativeMethods.mln_network_set_mode((mln_network_mode)mode, Diagnostic));
    }
}
