// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

public abstract class GpuTextureInfoView
{
    private GpuTextureInfoView() { }

    internal static GpuTextureInfoView From(GpuTextureInfo value, NativeViewScope scope) =>
        value switch
        {
            GpuTextureInfo.Metal variant => new Metal(
                new MetalGpuTextureView(variant.Value, scope)
            ),
            GpuTextureInfo.Vulkan variant => new Vulkan(
                new VulkanGpuTextureView(variant.Value, scope)
            ),
            GpuTextureInfo.D3d12 variant => new D3d12(
                new D3d12GpuTextureView(variant.Value, scope)
            ),
            GpuTextureInfo.OpenGl variant => new OpenGl(
                new OpenGlGpuTextureView(variant.Value, scope)
            ),
            GpuTextureInfo.WebGl variant => new WebGl(
                new WebGlGpuTextureView(variant.Value, scope)
            ),
            GpuTextureInfo.WebGpu variant => new WebGpu(
                new WebGpuGpuTextureView(variant.Value, scope)
            ),
            GpuTextureInfo.IoSurface variant => new IoSurface(
                new IoSurfaceFrameView(variant.Value, scope)
            ),
            GpuTextureInfo.AndroidHardwareBuffer variant => new AndroidHardwareBuffer(
                new AndroidHardwareBufferFrameView(variant.Value, scope)
            ),
            GpuTextureInfo.DmaBuf variant => new DmaBuf(new DmaBufFrameView(variant.Value, scope)),
            GpuTextureInfo.OpaqueFd variant => new OpaqueFd(
                new OpaqueFdGpuTextureView(variant.Value, scope)
            ),
            GpuTextureInfo.DxgiSharedTexture variant => new DxgiSharedTexture(
                new DxgiSharedTextureFrameView(variant.Value, scope)
            ),
            GpuTextureInfo.Unknown variant => new Unknown(variant),
            _ => throw new InvalidOperationException("Unsupported native union variant."),
        };

    public sealed class Metal : GpuTextureInfoView
    {
        internal Metal(MetalGpuTextureView value) => Value = value;

        public MetalGpuTextureView Value { get; }
    }

    public sealed class Vulkan : GpuTextureInfoView
    {
        internal Vulkan(VulkanGpuTextureView value) => Value = value;

        public VulkanGpuTextureView Value { get; }
    }

    public sealed class D3d12 : GpuTextureInfoView
    {
        internal D3d12(D3d12GpuTextureView value) => Value = value;

        public D3d12GpuTextureView Value { get; }
    }

    public sealed class OpenGl : GpuTextureInfoView
    {
        internal OpenGl(OpenGlGpuTextureView value) => Value = value;

        public OpenGlGpuTextureView Value { get; }
    }

    public sealed class WebGl : GpuTextureInfoView
    {
        internal WebGl(WebGlGpuTextureView value) => Value = value;

        public WebGlGpuTextureView Value { get; }
    }

    public sealed class WebGpu : GpuTextureInfoView
    {
        internal WebGpu(WebGpuGpuTextureView value) => Value = value;

        public WebGpuGpuTextureView Value { get; }
    }

    public sealed class IoSurface : GpuTextureInfoView
    {
        internal IoSurface(IoSurfaceFrameView value) => Value = value;

        public IoSurfaceFrameView Value { get; }
    }

    public sealed class AndroidHardwareBuffer : GpuTextureInfoView
    {
        internal AndroidHardwareBuffer(AndroidHardwareBufferFrameView value) => Value = value;

        public AndroidHardwareBufferFrameView Value { get; }
    }

    public sealed class DmaBuf : GpuTextureInfoView
    {
        internal DmaBuf(DmaBufFrameView value) => Value = value;

        public DmaBufFrameView Value { get; }
    }

    public sealed class OpaqueFd : GpuTextureInfoView
    {
        internal OpaqueFd(OpaqueFdGpuTextureView value) => Value = value;

        public OpaqueFdGpuTextureView Value { get; }
    }

    public sealed class DxgiSharedTexture : GpuTextureInfoView
    {
        internal DxgiSharedTexture(DxgiSharedTextureFrameView value) => Value = value;

        public DxgiSharedTextureFrameView Value { get; }
    }

    public sealed class Unknown : GpuTextureInfoView
    {
        private readonly GpuTextureInfo.Unknown value;

        internal Unknown(GpuTextureInfo.Unknown value) => this.value = value;

        public uint Tag => value.Tag;
        public byte[] PayloadBytes => value.PayloadBytes;
    }
}
