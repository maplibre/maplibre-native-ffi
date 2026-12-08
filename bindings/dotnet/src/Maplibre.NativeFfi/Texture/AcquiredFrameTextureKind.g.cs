// Generated from the C headers by tools/bindgen. Do not edit.
namespace Maplibre.NativeFfi;

/// <summary>
/// A kind of texture that an acquired frame can have, which says what
/// <c>AcquiredFrameHandle.WithTexture()</c> gets.
/// </summary>
/// <remarks>
/// <para>A borrowed ring's frame has the texture of its device's backend. An
/// exported ring's frame has the shared texture that
/// <c>RenderCapabilities.ExportKind</c> names, and on some devices also the
/// texture of the device's backend, as each kind's struct says.</para>
/// <para>See <c>mln_acquired_frame_texture_kind</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.</para>
/// </remarks>
public enum AcquiredFrameTextureKind : uint
{
    Metal = 1,
    Vulkan = 2,
    OpenGl = 3,
    WebGl = 4,
    D3d12 = 5,

    /// <summary>
    /// An exported ring's IOSurface: <c>GpuExportKind.IoSurface</c>.
    /// </summary>
    IoSurface = 6,

    /// <summary>
    /// An exported ring's dmabuf: <c>GpuExportKind.DmaBuf</c>.
    /// </summary>
    DmaBuf = 7,

    /// <summary>
    /// An exported ring's Android hardware buffer:
    /// <c>GpuExportKind.AndroidHardwareBuffer</c>.
    /// </summary>
    AndroidHardwareBuffer = 8,

    /// <summary>
    /// An exported ring's DXGI shared texture:
    /// <c>GpuExportKind.DxgiSharedHandle</c>.
    /// </summary>
    DxgiSharedTexture = 9,

    /// <summary>
    /// An exported ring's memory, as an opaque file descriptor:
    /// <c>GpuExportKind.OpaqueFd</c>.
    /// </summary>
    OpaqueFd = 10,
}
