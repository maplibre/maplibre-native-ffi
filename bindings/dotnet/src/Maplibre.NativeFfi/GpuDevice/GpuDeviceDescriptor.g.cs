// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Your GPU device or graphics context, for <c>GpuDeviceHandle.Wrap()</c>: one
/// kind of device, and its descriptor.
/// </summary>
/// <remarks>
/// See <c>mln_gpu_device_descriptor</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html">C API reference</see>.
/// </remarks>
public abstract record GpuDeviceDescriptor
{
    private GpuDeviceDescriptor() { }

    public sealed record Vulkan(VulkanDeviceDescriptor Value) : GpuDeviceDescriptor;

    public sealed record Metal(MetalDeviceDescriptor Value) : GpuDeviceDescriptor;

    public sealed record D3d12(D3d12DeviceDescriptor Value) : GpuDeviceDescriptor;

    public sealed record Wgl(WglContextDescriptor Value) : GpuDeviceDescriptor;

    public sealed record Egl(EglContextDescriptor Value) : GpuDeviceDescriptor;

    public sealed record WebGl(WebGlContextDescriptor Value) : GpuDeviceDescriptor;

    public sealed record WebGpu(WebGpuContextDescriptor Value) : GpuDeviceDescriptor;
}
