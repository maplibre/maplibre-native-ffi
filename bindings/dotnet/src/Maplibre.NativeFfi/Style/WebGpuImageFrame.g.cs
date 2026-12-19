// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// A premultiplied, single-sample 2D <c>rgba8unorm</c> browser WebGPU
/// <c>GPUTexture</c> with <c>COPY_SRC</c> usage on <c>device</c>.
/// </summary>
/// <remarks>
/// See <c>mln_web_gpu_image_frame</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct WebGpuImageFrame
{
    [System.Diagnostics.CodeAnalysis.SetsRequiredMembers]
    public WebGpuImageFrame(GpuDeviceHandle Device, uint Texture)
    {
        this.Device = Device;
        this.Texture = Texture;
    }

    /// <summary>
    /// The WebGPU <c>GpuDeviceHandle</c> that owns <c>texture</c>.
    /// </summary>
    public required GpuDeviceHandle Device { get; init; }

    /// <summary>
    /// The <c>GPUTexture</c>.
    /// </summary>
    public required uint Texture { get; init; }
}
