// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
using static Maplibre.NativeFfi.Internal.NativeCall;
using static Maplibre.NativeFfi.Internal.Struct.GeneratedValues;

namespace Maplibre.NativeFfi;

public static unsafe partial class MaplibreNative
{
    /// <summary>
    /// Reads whether the library may use the network, and how it decides.
    /// </summary>
    /// <remarks>
    /// See <c>mln_network_get_state</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html">C API reference</see>.
    /// </remarks>
    public static NetworkState GetNetworkState()
    {
        using var call = Enter(null);
        var outState = new mln_network_state { size = (uint)sizeof(mln_network_state) };
        Check(NativeMethods.mln_network_get_state(&outState, Diagnostic));
        return CopyNetworkState(outState);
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
