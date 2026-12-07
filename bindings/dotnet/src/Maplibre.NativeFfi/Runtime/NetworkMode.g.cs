// Generated from the C headers by tools/bindgen. Do not edit.
namespace Maplibre.NativeFfi;

/// <summary>
/// How the library decides whether it may use the network.
/// </summary>
/// <remarks>
/// See <c>mln_network_mode</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html">C API reference</see>.
/// </remarks>
public enum NetworkMode : uint
{
    /// <summary>
    /// Follows operating-system network reachability while a runtime is alive,
    /// assuming online when the platform cannot report it.
    /// </summary>
    Automatic = 1,

    /// <summary>
    /// Permits network requests regardless of operating-system reachability.
    /// </summary>
    Online = 2,

    /// <summary>
    /// Disables network requests regardless of operating-system reachability.
    /// </summary>
    Offline = 3,
}
