// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

public abstract class AcquiredFrameTextureView
{
    private AcquiredFrameTextureView() { }

    internal static AcquiredFrameTextureView From(
        AcquiredFrameTexture value,
        NativeViewScope scope
    ) =>
        value switch
        {
            AcquiredFrameTexture.Metal variant => new Metal(
                new MetalTextureFrameView(variant.Value, scope)
            ),
            AcquiredFrameTexture.Vulkan variant => new Vulkan(
                new VulkanTextureFrameView(variant.Value, scope)
            ),
            AcquiredFrameTexture.OpenGl variant => new OpenGl(
                new OpenGlTextureFrameView(variant.Value, scope)
            ),
            AcquiredFrameTexture.WebGl variant => new WebGl(
                new WebGlTextureFrameView(variant.Value, scope)
            ),
            AcquiredFrameTexture.D3d12 variant => new D3d12(
                new D3d12TextureFrameView(variant.Value, scope)
            ),
            AcquiredFrameTexture.IoSurface variant => new IoSurface(
                new IoSurfaceFrameView(variant.Value, scope)
            ),
            AcquiredFrameTexture.DmaBuf variant => new DmaBuf(
                new DmaBufFrameView(variant.Value, scope)
            ),
            AcquiredFrameTexture.AndroidHardwareBuffer variant => new AndroidHardwareBuffer(
                new AndroidHardwareBufferFrameView(variant.Value, scope)
            ),
            AcquiredFrameTexture.DxgiSharedTexture variant => new DxgiSharedTexture(
                new DxgiSharedTextureFrameView(variant.Value, scope)
            ),
            AcquiredFrameTexture.OpaqueFd variant => new OpaqueFd(
                new OpaqueFdFrameView(variant.Value, scope)
            ),
            AcquiredFrameTexture.Unknown variant => new Unknown(variant),
            _ => throw new InvalidOperationException("Unsupported native union variant."),
        };

    public sealed class Metal : AcquiredFrameTextureView
    {
        internal Metal(MetalTextureFrameView value) => Value = value;

        public MetalTextureFrameView Value { get; }
    }

    public sealed class Vulkan : AcquiredFrameTextureView
    {
        internal Vulkan(VulkanTextureFrameView value) => Value = value;

        public VulkanTextureFrameView Value { get; }
    }

    public sealed class OpenGl : AcquiredFrameTextureView
    {
        internal OpenGl(OpenGlTextureFrameView value) => Value = value;

        public OpenGlTextureFrameView Value { get; }
    }

    public sealed class WebGl : AcquiredFrameTextureView
    {
        internal WebGl(WebGlTextureFrameView value) => Value = value;

        public WebGlTextureFrameView Value { get; }
    }

    public sealed class D3d12 : AcquiredFrameTextureView
    {
        internal D3d12(D3d12TextureFrameView value) => Value = value;

        public D3d12TextureFrameView Value { get; }
    }

    public sealed class IoSurface : AcquiredFrameTextureView
    {
        internal IoSurface(IoSurfaceFrameView value) => Value = value;

        public IoSurfaceFrameView Value { get; }
    }

    public sealed class DmaBuf : AcquiredFrameTextureView
    {
        internal DmaBuf(DmaBufFrameView value) => Value = value;

        public DmaBufFrameView Value { get; }
    }

    public sealed class AndroidHardwareBuffer : AcquiredFrameTextureView
    {
        internal AndroidHardwareBuffer(AndroidHardwareBufferFrameView value) => Value = value;

        public AndroidHardwareBufferFrameView Value { get; }
    }

    public sealed class DxgiSharedTexture : AcquiredFrameTextureView
    {
        internal DxgiSharedTexture(DxgiSharedTextureFrameView value) => Value = value;

        public DxgiSharedTextureFrameView Value { get; }
    }

    public sealed class OpaqueFd : AcquiredFrameTextureView
    {
        internal OpaqueFd(OpaqueFdFrameView value) => Value = value;

        public OpaqueFdFrameView Value { get; }
    }

    public sealed class Unknown : AcquiredFrameTextureView
    {
        private readonly AcquiredFrameTexture.Unknown value;

        internal Unknown(AcquiredFrameTexture.Unknown value) => this.value = value;

        public uint Tag => value.Tag;
        public byte[] PayloadBytes => value.PayloadBytes;
    }
}
