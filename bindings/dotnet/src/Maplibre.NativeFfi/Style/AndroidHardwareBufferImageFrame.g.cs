// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// A premultiplied RGBA8888 Android <c>AHardwareBuffer*</c> with GPU-sampled
/// usage and row zero at the top, consumable on both Vulkan and OpenGL ES
/// without requiring a shared <c>GpuDeviceHandle</c>.
/// </summary>
/// <remarks>
/// See <c>mln_android_hardware_buffer_image_frame</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct AndroidHardwareBufferImageFrame
{
    [System.Diagnostics.CodeAnalysis.SetsRequiredMembers]
    public AndroidHardwareBufferImageFrame(NativePointer Buffer)
    {
        this.Buffer = Buffer;
    }

    /// <summary>
    /// The <c>AHardwareBuffer*</c>, retained by the library for the frame's
    /// life.
    /// </summary>
    public required NativePointer Buffer { get; init; }
}
