// Generated from the C headers by tools/bindgen. Do not edit.
namespace Maplibre.NativeFfi;

/// <summary>
/// The native or exported backing that <c>GpuTextureHandle.WithInfo()</c>
/// reports.
/// </summary>
/// <remarks>
/// See <c>mln_gpu_texture_kind</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.
/// </remarks>
public enum GpuTextureKind : uint
{
    Metal = 1,
    Vulkan = 2,
    D3d12 = 3,
    OpenGl = 4,
    WebGl = 5,
    WebGpu = 6,
    IoSurface = 7,
    AndroidHardwareBuffer = 8,
    DmaBuf = 9,
    OpaqueFd = 10,
    DxgiSharedTexture = 11,
}
