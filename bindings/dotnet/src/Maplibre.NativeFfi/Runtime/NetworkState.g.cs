// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Whether the library may use the network, and how it decides.
/// </summary>
/// <remarks>
/// See <c>mln_network_state</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html">C API reference</see>.
/// </remarks>
/// <param name="Status">
/// Whether the library may use the network now. In <c>NetworkMode.Automatic</c>
/// this follows the latest operating-system reachability observation while a
/// runtime is alive, and is <c>NetworkStatus.Online</c> otherwise.
/// </param>
public readonly partial record struct NetworkState(NetworkMode Mode, NetworkStatus Status);
