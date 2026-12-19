// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Native or exported backing of an <c>GpuTextureHandle</c>, from
/// <c>GpuTextureHandle.WithInfo()</c>.
/// </summary>
/// <remarks>
/// See <c>mln_gpu_texture_info</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.
/// </remarks>
public abstract record GpuTextureInfo
{
    private GpuTextureInfo() { }

    public sealed record Metal(MetalGpuTexture Value) : GpuTextureInfo;

    public sealed record Vulkan(VulkanGpuTexture Value) : GpuTextureInfo;

    public sealed record D3d12(D3d12GpuTexture Value) : GpuTextureInfo;

    public sealed record OpenGl(OpenGlGpuTexture Value) : GpuTextureInfo;

    public sealed record WebGl(WebGlGpuTexture Value) : GpuTextureInfo;

    public sealed record WebGpu(WebGpuGpuTexture Value) : GpuTextureInfo;

    public sealed record IoSurface(IoSurfaceFrame Value) : GpuTextureInfo;

    public sealed record AndroidHardwareBuffer(AndroidHardwareBufferFrame Value) : GpuTextureInfo;

    public sealed record DmaBuf(DmaBufFrame Value) : GpuTextureInfo;

    public sealed record OpaqueFd(OpaqueFdGpuTexture Value) : GpuTextureInfo;

    public sealed record DxgiSharedTexture(DxgiSharedTextureFrame Value) : GpuTextureInfo;

    public sealed record Unknown : GpuTextureInfo
    {
        private readonly byte[] bytes;
        public uint Tag { get; }
        public byte[] PayloadBytes => (byte[])bytes.Clone();

        public Unknown(uint tag, byte[] payloadBytes)
        {
            Tag = tag;
            bytes = (byte[])payloadBytes.Clone();
        }

        public bool Equals(Unknown? other) =>
            other is not null && Tag == other.Tag && bytes.AsSpan().SequenceEqual(other.bytes);

        public override int GetHashCode()
        {
            var hash = new HashCode();
            hash.Add(Tag);
            foreach (var value in bytes)
                hash.Add(value);
            return hash.ToHashCode();
        }
    }
}
