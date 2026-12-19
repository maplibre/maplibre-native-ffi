// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Cross-API sharing configuration for
/// <c>GpuDeviceHandle.GpuTextureCreate()</c>.
/// </summary>
/// <remarks>
/// See <c>mln_gpu_texture_export</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.
/// </remarks>
public abstract record GpuTextureExport
{
    private GpuTextureExport() { }

    public sealed record AndroidHardwareBuffer(GpuTextureAndroidHardwareBufferExport Value)
        : GpuTextureExport;

    public sealed record DmaBuf(GpuTextureDmaBufExport Value) : GpuTextureExport;

    public sealed record None : GpuTextureExport;

    public sealed record IoSurface : GpuTextureExport;

    public sealed record OpaqueFd : GpuTextureExport;

    public sealed record DxgiSharedHandle : GpuTextureExport;
}
