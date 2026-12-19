// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// A GPU texture holding frames for one or more dynamic style images and/or
/// image sources, for <c>MapHandle.UpdateDynamicImagesAsync()</c>.
/// </summary>
/// <remarks>
/// See <c>mln_gpu_image_frame</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct GpuImageFrame
{
    [System.Diagnostics.CodeAnalysis.SetsRequiredMembers]
    public GpuImageFrame(GpuImageFrame.DataValue Data, GpuSync ReadySync, GpuImageRelease OnRelease)
    {
        this.Data = Data;
        this.ReadySync = ReadySync;
        this.OnRelease = OnRelease;
    }

    public required GpuImageFrame.DataValue Data { get; init; }

    /// <summary>
    /// Synchronization the renderer waits on before copying from the texture.
    /// Zero (<c>GpuSyncKind.CpuComplete</c>) or <c>GpuSyncKind.QueueOrder</c>
    /// needs no wait object. Unlike <c>AcquiredFrameHandle.Release()</c>, the
    /// library never consumes <c>ready_sync</c> objects: it duplicates
    /// <c>GpuSyncKind.SyncFd</c> descriptors during this call, and the caller
    /// keeps any other wait object (such as <c>GpuSyncKind.OpenGlFence</c> or
    /// timeline semaphore) alive until <c>on_release</c> runs.
    /// </summary>
    public GpuSync ReadySync { get; init; }

    /// <summary>
    /// Optional callback invoked once no renderer can read any of the regions
    /// again, including when frames are skipped, superseded, rejected
    /// asynchronously, or cleared on style reload, target detach, or device
    /// loss.
    /// </summary>
    public GpuImageRelease OnRelease { get; init; }

    public abstract record DataValue
    {
        private DataValue() { }

        public sealed record Texture(GpuTextureImageFrame Value) : DataValue;

        public sealed record Metal(MetalImageFrame Value) : DataValue;

        public sealed record Vulkan(VulkanImageFrame Value) : DataValue;

        public sealed record D3d12(D3d12ImageFrame Value) : DataValue;

        public sealed record OpenGl(OpenGlImageFrame Value) : DataValue;

        public sealed record WebGl(WebGlImageFrame Value) : DataValue;

        public sealed record WebGpu(WebGpuImageFrame Value) : DataValue;

        public sealed record AndroidHardwareBuffer(AndroidHardwareBufferImageFrame Value)
            : DataValue;

        public sealed record IoSurface(IoSurfaceImageFrame Value) : DataValue;
    }
}
