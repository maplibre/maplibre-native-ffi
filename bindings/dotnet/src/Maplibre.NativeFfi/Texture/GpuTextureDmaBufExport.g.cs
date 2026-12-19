// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Linux/FreeBSD DMA-BUF export settings for
/// <c>GpuDeviceHandle.GpuTextureCreate()</c>.
/// </summary>
/// <remarks>
/// See <c>mln_gpu_texture_dma_buf_export</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct GpuTextureDmaBufExport
{
    public GpuTextureDmaBufExport(ImmutableArray<DmaBufFormat> Formats)
    {
        this.Formats = Formats;
    }

    /// <summary>
    /// Acceptable RGBA8 (<c>DRM_FORMAT_ABGR8888</c>) dmabuf modifiers, or empty
    /// to let the library pick a linear RGBA8 modifier.
    /// </summary>
    public ImmutableArray<DmaBufFormat> Formats
    {
        get => FormatsStorage.AsImmutable();
        init => FormatsStorage = ValueArray.From(value);
    }
    internal ValueArray<DmaBufFormat> FormatsStorage { get; init; }
}
