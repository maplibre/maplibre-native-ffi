// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// The WebGPU device that a render session uses.
/// </summary>
/// <remarks>
/// See <c>mln_web_gpu_context_descriptor</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct WebGpuContextDescriptor
{
    [System.Diagnostics.CodeAnalysis.SetsRequiredMembers]
    public WebGpuContextDescriptor(uint Device)
    {
        this.Device = Device;
    }

    /// <summary>
    /// Your <c>GPUDevice</c>. Sessions submit to its <c>queue</c>.
    /// </summary>
    public required uint Device { get; init; }
}
