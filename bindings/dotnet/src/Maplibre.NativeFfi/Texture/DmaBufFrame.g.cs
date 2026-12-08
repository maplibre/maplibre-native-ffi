// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// The dmabuf of an exported ring's acquired frame.
/// </summary>
/// <remarks>
/// <para>You can map a buffer with DRM_FORMAT_MOD_LINEAR, which has one plane,
/// with <c>mmap</c>, and bracket your reads with DMA_BUF_IOCTL_SYNC.</para>
/// <para>The session owns the planes' file descriptors, so don't close them. To
/// keep the buffer after you release the frame, duplicate each file descriptor
/// with <c>dup</c>. A duplicate keeps the buffer's memory, but not its
/// contents.</para>
/// <para>See <c>mln_dma_buf_frame</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.</para>
/// </remarks>
public readonly partial record struct DmaBufFrame
{
    public DmaBufFrame(uint Fourcc, ulong Modifier, ImmutableArray<DmaBufPlane> Planes)
    {
        this.Fourcc = Fourcc;
        this.Modifier = Modifier;
        this.Planes = Planes;
    }

    public uint Fourcc { get; init; }
    public ulong Modifier { get; init; }

    /// <summary>
    /// The buffer's planes, in the order that its fourcc and modifier define.
    /// Import all of them, as EGL_EXT_image_dma_buf_import_modifiers planes 0
    /// and up, or with one <c>zwp_linux_buffer_params_v1.add</c> call each.
    /// </summary>
    public ImmutableArray<DmaBufPlane> Planes
    {
        get => PlanesStorage.AsImmutable();
        init => PlanesStorage = ValueArray.From(value);
    }
    internal ValueArray<DmaBufPlane> PlanesStorage { get; init; }
}
