// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// A texture of an acquired frame, as <c>AcquiredFrameHandle.WithTexture()</c>
/// gets it: one kind of texture, and its description.
/// </summary>
/// <remarks>
/// See <c>mln_acquired_frame_texture</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.
/// </remarks>
public abstract record AcquiredFrameTexture
{
    private AcquiredFrameTexture() { }

    public sealed record Metal(MetalTextureFrame Value) : AcquiredFrameTexture;

    public sealed record Vulkan(VulkanTextureFrame Value) : AcquiredFrameTexture;

    public sealed record OpenGl(OpenGlTextureFrame Value) : AcquiredFrameTexture;

    public sealed record WebGl(WebGlTextureFrame Value) : AcquiredFrameTexture;

    public sealed record D3d12(D3d12TextureFrame Value) : AcquiredFrameTexture;

    public sealed record IoSurface(IoSurfaceFrame Value) : AcquiredFrameTexture;

    public sealed record DmaBuf(DmaBufFrame Value) : AcquiredFrameTexture;

    public sealed record AndroidHardwareBuffer(AndroidHardwareBufferFrame Value)
        : AcquiredFrameTexture;

    public sealed record DxgiSharedTexture(DxgiSharedTextureFrame Value) : AcquiredFrameTexture;

    public sealed record OpaqueFd(OpaqueFdFrame Value) : AcquiredFrameTexture;

    public sealed record Unknown : AcquiredFrameTexture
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
