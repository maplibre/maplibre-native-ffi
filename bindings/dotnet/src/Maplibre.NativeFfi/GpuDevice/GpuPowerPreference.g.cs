// Generated from the C headers by tools/bindgen. Do not edit.
namespace Maplibre.NativeFfi;

/// <summary>
/// Which of several GPUs a device renders on.
/// </summary>
/// <remarks>
/// See <c>mln_gpu_power_preference</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html">C API reference</see>.
/// </remarks>
public enum GpuPowerPreference : uint
{
    /// <summary>
    /// The GPU that draws the least power, such as an integrated one.
    /// </summary>
    LowPower = 1,

    /// <summary>
    /// The fastest GPU, such as a discrete one.
    /// </summary>
    HighPerformance = 2,
}
