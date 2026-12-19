// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// The browser WebGPU device that a WebGPU device wraps.
/// </summary>
/// <remarks>
/// See <c>mln_web_gpu_device_descriptor</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct WebGpuDeviceDescriptor
{
    [System.Diagnostics.CodeAnalysis.SetsRequiredMembers]
    public WebGpuDeviceDescriptor(uint Device)
    {
        this.Device = Device;
    }

    /// <summary>
    /// Your <c>GPUDevice</c>.
    /// </summary>
    public required uint Device { get; init; }
}
