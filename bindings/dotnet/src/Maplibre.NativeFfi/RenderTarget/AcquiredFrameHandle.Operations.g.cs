// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
using static Maplibre.NativeFfi.Internal.NativeCall;
using static Maplibre.NativeFfi.Internal.Struct.GeneratedValues;

namespace Maplibre.NativeFfi;

/// <summary>
/// A rendered frame that the caller holds to read or show.
/// </summary>
/// <remarks>
/// See <c>mln_acquired_frame</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html">C API reference</see>.
/// </remarks>
public sealed unsafe partial class AcquiredFrameHandle : INativeOwner<MlnAcquiredFrame>
{
    private readonly NativeHandleState<MlnAcquiredFrame> state;

    internal AcquiredFrameHandle(MapHandle parent, MlnAcquiredFrame handle)
    {
        state = new(handle, Abandon, nameof(AcquiredFrameHandle), Abandon, retainedParent: parent);
    }

    internal static AcquiredFrameHandle Adopt(MapHandle parent, MlnAcquiredFrame handle) =>
        NativeHandleState<MlnAcquiredFrame>.Adopt(
            handle,
            () => new AcquiredFrameHandle(parent, handle),
            Abandon
        );

    private static mln_status Abandon(MlnAcquiredFrame live, mln_diagnostic* diagnostic) =>
        NativeMethods.mln_acquired_frame_discard(live, diagnostic);

    NativeHandleState<MlnAcquiredFrame> INativeOwner<MlnAcquiredFrame>.State => state;
    internal MlnAcquiredFrame NativeHandle => state.Handle;

    /// <summary>
    /// The native handle value. It stays readable after release.
    /// </summary>
    public ulong Id => state.Handle.Value;

    /// <summary>
    /// Whether a release, dispose, or discard has ended the handle.
    /// </summary>
    public bool IsClosed => state.IsClosed;

    /// <summary>
    /// Names the handle's type, its <see cref="Id" />, and whether it is closed.
    /// </summary>
    public override string ToString() => state.ToString();

    /// <summary>
    /// Gives up an acquired frame without saying when your GPU stops reading
    /// it.
    /// </summary>
    /// <remarks>
    /// <para>Because your GPU may still read the frame's texture, the map never
    /// renders into that texture again, even when
    /// <c>MapHandle.SetTargetAsync()</c> gives it the texture again, until
    /// <c>MapHandle.ReleaseTargetAsync()</c> releases the ring. A view that is
    /// open on the frame keeps the frame's sync objects in place until it
    /// ends.</para>
    /// <para>See <c>mln_acquired_frame_discard</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.</para>
    /// </remarks>
    public void Discard()
    {
        state.Retire();
    }

    /// <summary>
    /// Gets the Android hardware buffer of an exported ring's acquired frame.
    /// </summary>
    /// <remarks>
    /// <para>Wait for <c>AcquiredFrameHandle.WithProducerSync()</c> before you
    /// read the buffer. Once you release or discard the frame, the session may
    /// render into the buffer again. A reference that you take with
    /// <c>AHardwareBuffer_acquire</c> keeps the buffer's memory, but not its
    /// contents.</para>
    /// <para>See <c>mln_acquired_frame_get_android_hardware_buffer</c> in the
    /// <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.Unsupported</c> when the session's ring
    /// shares its textures in another way.</description></item>
    /// <item><description><c>Status.TargetLost</c> when the session failed, or
    /// you detached, abandoned, or disposed it.</description></item>
    /// </list>
    /// </remarks>
    [global::System.Runtime.Versioning.SupportedOSPlatform("android")]
    public void WithAndroidHardwareBuffer(Action<AndroidHardwareBufferFrameView> callback)
    {
        using var call = Enter(this);
        var outFrame = new mln_android_hardware_buffer_frame
        {
            size = (uint)sizeof(mln_android_hardware_buffer_frame),
        };
        ArgumentNullException.ThrowIfNull(callback);
        var viewScope = new NativeViewScope();
        void* token = null;
        Check(NativeMethods.mln_acquired_frame_view_begin(NativeHandle, &token, Diagnostic));
        try
        {
            Check(
                NativeMethods.mln_acquired_frame_get_android_hardware_buffer(
                    NativeHandle,
                    &outFrame,
                    Diagnostic
                )
            );
            callback(
                new AndroidHardwareBufferFrameView(
                    CopyAndroidHardwareBufferFrame(outFrame),
                    viewScope
                )
            );
        }
        finally
        {
            viewScope.Expire();
            NativeMethods.mln_acquired_frame_view_end(token);
        }
    }

    /// <summary>
    /// Gets the D3D12 texture of an acquired frame.
    /// </summary>
    /// <remarks>
    /// <para>It gets a borrowed ring's texture, or an exported ring's on a
    /// D3D12 device: the resource whose memory the ring shares, and the frame's
    /// depth resource with <c>RenderAttachOptions.KeepDepth</c>. Wait for
    /// <c>AcquiredFrameHandle.WithProducerSync()</c> before you use
    /// them.</para>
    /// <para>See <c>mln_acquired_frame_get_d3d12_texture</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.Unsupported</c> when the frame isn't of a
    /// D3D12 device.</description></item>
    /// <item><description><c>Status.TargetLost</c> when the session failed, or
    /// you detached, abandoned, or disposed it.</description></item>
    /// </list>
    /// </remarks>
    [global::System.Runtime.Versioning.SupportedOSPlatform("windows")]
    public void WithD3d12Texture(Action<D3d12TextureFrameView> callback)
    {
        using var call = Enter(this);
        var outFrame = new mln_d3d12_texture_frame { size = (uint)sizeof(mln_d3d12_texture_frame) };
        ArgumentNullException.ThrowIfNull(callback);
        var viewScope = new NativeViewScope();
        void* token = null;
        Check(NativeMethods.mln_acquired_frame_view_begin(NativeHandle, &token, Diagnostic));
        try
        {
            Check(
                NativeMethods.mln_acquired_frame_get_d3d12_texture(
                    NativeHandle,
                    &outFrame,
                    Diagnostic
                )
            );
            callback(new D3d12TextureFrameView(CopyD3d12TextureFrame(outFrame), viewScope));
        }
        finally
        {
            viewScope.Expire();
            NativeMethods.mln_acquired_frame_view_end(token);
        }
    }

    /// <summary>
    /// Gets the dmabuf of an exported ring's acquired frame.
    /// </summary>
    /// <remarks>
    /// <para>Wait for <c>AcquiredFrameHandle.WithProducerSync()</c> before you
    /// read the buffer. Once you release or discard the frame, the session may
    /// render into the buffer again. You can map a buffer with
    /// DRM_FORMAT_MOD_LINEAR, which has one plane, with <c>mmap</c>, and
    /// bracket your reads with DMA_BUF_IOCTL_SYNC.</para>
    /// <para>The session owns the planes' file descriptors, so don't close
    /// them. To keep the buffer after you release the frame, duplicate each
    /// file descriptor with <c>dup</c>. A duplicate keeps the buffer's memory,
    /// but not its contents.</para>
    /// <para>See <c>mln_acquired_frame_get_dma_buf</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.Unsupported</c> when the session's ring
    /// shares its textures in another way.</description></item>
    /// <item><description><c>Status.TargetLost</c> when the session failed, or
    /// you detached, abandoned, or disposed it.</description></item>
    /// </list>
    /// </remarks>
    [global::System.Runtime.Versioning.SupportedOSPlatform("linux")]
    public void WithDmaBuf(Action<DmaBufFrameView> callback)
    {
        using var call = Enter(this);
        var outFrame = new mln_dma_buf_frame { size = (uint)sizeof(mln_dma_buf_frame) };
        ArgumentNullException.ThrowIfNull(callback);
        var viewScope = new NativeViewScope();
        void* token = null;
        Check(NativeMethods.mln_acquired_frame_view_begin(NativeHandle, &token, Diagnostic));
        try
        {
            Check(
                NativeMethods.mln_acquired_frame_get_dma_buf(NativeHandle, &outFrame, Diagnostic)
            );
            callback(new DmaBufFrameView(CopyDmaBufFrame(outFrame), viewScope));
        }
        finally
        {
            viewScope.Expire();
            NativeMethods.mln_acquired_frame_view_end(token);
        }
    }

    /// <summary>
    /// Gets the DXGI shared texture of an exported ring's acquired frame.
    /// </summary>
    /// <remarks>
    /// <para>Wait for <c>AcquiredFrameHandle.WithProducerSync()</c> before you
    /// read the texture. Once you release or discard the frame, the session may
    /// render into the texture again. Open the handle with
    /// <c>ID3D11Device1::OpenSharedResource1</c> or
    /// <c>ID3D12Device::OpenSharedHandle</c>. A texture that you open keeps its
    /// memory, but not its contents.</para>
    /// <para>The session owns the handle, so don't close it. To keep the handle
    /// after you release the frame, duplicate it with
    /// <c>DuplicateHandle</c>.</para>
    /// <para>See <c>mln_acquired_frame_get_dxgi_shared_texture</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.Unsupported</c> when the session's ring
    /// shares its textures in another way.</description></item>
    /// <item><description><c>Status.TargetLost</c> when the session failed, or
    /// you detached, abandoned, or disposed it.</description></item>
    /// </list>
    /// </remarks>
    [global::System.Runtime.Versioning.SupportedOSPlatform("windows")]
    public void WithDxgiSharedTexture(Action<DxgiSharedTextureFrameView> callback)
    {
        using var call = Enter(this);
        var outFrame = new mln_dxgi_shared_texture_frame
        {
            size = (uint)sizeof(mln_dxgi_shared_texture_frame),
        };
        ArgumentNullException.ThrowIfNull(callback);
        var viewScope = new NativeViewScope();
        void* token = null;
        Check(NativeMethods.mln_acquired_frame_view_begin(NativeHandle, &token, Diagnostic));
        try
        {
            Check(
                NativeMethods.mln_acquired_frame_get_dxgi_shared_texture(
                    NativeHandle,
                    &outFrame,
                    Diagnostic
                )
            );
            callback(
                new DxgiSharedTextureFrameView(CopyDxgiSharedTextureFrame(outFrame), viewScope)
            );
        }
        finally
        {
            viewScope.Expire();
            NativeMethods.mln_acquired_frame_view_end(token);
        }
    }

    /// <summary>
    /// Reads the size, scale factor, and ring slot of an acquired frame's
    /// texture.
    /// </summary>
    /// <remarks>
    /// <para>It succeeds until you release or discard the frame, whatever the
    /// session's state.</para>
    /// <para>See <c>mln_acquired_frame_get_info</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.</para>
    /// </remarks>
    public AcquiredFrameInfo GetInfo()
    {
        using var call = Enter(this);
        var outInfo = new mln_acquired_frame_info { size = (uint)sizeof(mln_acquired_frame_info) };
        Check(NativeMethods.mln_acquired_frame_get_info(NativeHandle, &outInfo, Diagnostic));
        return CopyAcquiredFrameInfo(outInfo);
    }

    /// <summary>
    /// Gets the IOSurface of an exported ring's acquired frame.
    /// </summary>
    /// <remarks>
    /// <para>Wait for <c>AcquiredFrameHandle.WithProducerSync()</c> before you
    /// read the surface. Once you release or discard the frame, the session may
    /// render into the surface again. For an API that takes a
    /// <c>CVPixelBuffer</c>, wrap the surface with
    /// <c>CVPixelBufferCreateWithIOSurface</c>. A reference that you take with
    /// <c>CFRetain</c>, or a pixel buffer that wraps the surface, keeps the
    /// surface's memory, but not its contents.</para>
    /// <para>See <c>mln_acquired_frame_get_io_surface</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.Unsupported</c> when the session's ring
    /// shares its textures in another way.</description></item>
    /// <item><description><c>Status.TargetLost</c> when the session failed, or
    /// you detached, abandoned, or disposed it.</description></item>
    /// </list>
    /// </remarks>
    [global::System.Runtime.Versioning.SupportedOSPlatform("ios")]
    [global::System.Runtime.Versioning.SupportedOSPlatform("maccatalyst")]
    [global::System.Runtime.Versioning.SupportedOSPlatform("macos")]
    [global::System.Runtime.Versioning.SupportedOSPlatform("tvos")]
    public void WithIoSurface(Action<IoSurfaceFrameView> callback)
    {
        using var call = Enter(this);
        var outFrame = new mln_io_surface_frame { size = (uint)sizeof(mln_io_surface_frame) };
        ArgumentNullException.ThrowIfNull(callback);
        var viewScope = new NativeViewScope();
        void* token = null;
        Check(NativeMethods.mln_acquired_frame_view_begin(NativeHandle, &token, Diagnostic));
        try
        {
            Check(
                NativeMethods.mln_acquired_frame_get_io_surface(NativeHandle, &outFrame, Diagnostic)
            );
            callback(new IoSurfaceFrameView(CopyIoSurfaceFrame(outFrame), viewScope));
        }
        finally
        {
            viewScope.Expire();
            NativeMethods.mln_acquired_frame_view_end(token);
        }
    }

    /// <summary>
    /// Gets the Metal texture of an acquired frame.
    /// </summary>
    /// <remarks>
    /// <para>It gets a borrowed ring's texture, or an exported ring's on a
    /// Metal device: the texture of the IOSurface that
    /// <c>AcquiredFrameHandle.WithIoSurface()</c> gets, and the frame's depth
    /// texture with <c>RenderAttachOptions.KeepDepth</c>. Wait for
    /// <c>AcquiredFrameHandle.WithProducerSync()</c> before you use
    /// them.</para>
    /// <para>See <c>mln_acquired_frame_get_metal_texture</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.Unsupported</c> when the frame isn't of a
    /// Metal device.</description></item>
    /// <item><description><c>Status.TargetLost</c> when the session failed, or
    /// you detached, abandoned, or disposed it.</description></item>
    /// </list>
    /// </remarks>
    [global::System.Runtime.Versioning.SupportedOSPlatform("ios")]
    [global::System.Runtime.Versioning.SupportedOSPlatform("maccatalyst")]
    [global::System.Runtime.Versioning.SupportedOSPlatform("macos")]
    [global::System.Runtime.Versioning.SupportedOSPlatform("tvos")]
    public void WithMetalTexture(Action<MetalTextureFrameView> callback)
    {
        using var call = Enter(this);
        var outFrame = new mln_metal_texture_frame { size = (uint)sizeof(mln_metal_texture_frame) };
        ArgumentNullException.ThrowIfNull(callback);
        var viewScope = new NativeViewScope();
        void* token = null;
        Check(NativeMethods.mln_acquired_frame_view_begin(NativeHandle, &token, Diagnostic));
        try
        {
            Check(
                NativeMethods.mln_acquired_frame_get_metal_texture(
                    NativeHandle,
                    &outFrame,
                    Diagnostic
                )
            );
            callback(new MetalTextureFrameView(CopyMetalTextureFrame(outFrame), viewScope));
        }
        finally
        {
            viewScope.Expire();
            NativeMethods.mln_acquired_frame_view_end(token);
        }
    }

    /// <summary>
    /// Gets the memory of an exported ring's acquired frame, as an opaque file
    /// descriptor.
    /// </summary>
    /// <remarks>
    /// <para>Wait for <c>AcquiredFrameHandle.WithProducerSync()</c> before you
    /// read the image. Once you release or discard the frame, the session may
    /// render into the image again.</para>
    /// <para>The session owns the file descriptor, so don't close it. An import
    /// takes the descriptor, so import a duplicate from <c>dup</c>. Memory that
    /// you import keeps the image's memory, but not its contents.</para>
    /// <para>See <c>mln_acquired_frame_get_opaque_fd</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.Unsupported</c> when the session's ring
    /// shares its textures in another way.</description></item>
    /// <item><description><c>Status.TargetLost</c> when the session failed, or
    /// you detached, abandoned, or disposed it.</description></item>
    /// </list>
    /// </remarks>
    [global::System.Runtime.Versioning.SupportedOSPlatform("android")]
    [global::System.Runtime.Versioning.SupportedOSPlatform("linux")]
    public void WithOpaqueFd(Action<OpaqueFdFrameView> callback)
    {
        using var call = Enter(this);
        var outFrame = new mln_opaque_fd_frame { size = (uint)sizeof(mln_opaque_fd_frame) };
        ArgumentNullException.ThrowIfNull(callback);
        var viewScope = new NativeViewScope();
        void* token = null;
        Check(NativeMethods.mln_acquired_frame_view_begin(NativeHandle, &token, Diagnostic));
        try
        {
            Check(
                NativeMethods.mln_acquired_frame_get_opaque_fd(NativeHandle, &outFrame, Diagnostic)
            );
            callback(new OpaqueFdFrameView(CopyOpaqueFdFrame(outFrame), viewScope));
        }
        finally
        {
            viewScope.Expire();
            NativeMethods.mln_acquired_frame_view_end(token);
        }
    }

    /// <summary>
    /// Gets the OpenGL texture of an acquired frame.
    /// </summary>
    /// <remarks>
    /// <para>It gets a borrowed ring's texture, or an exported ring's on an
    /// OpenGL device whose shared memory stays bound as an OpenGL texture while
    /// acquired (a dmabuf or Android hardware buffer), and the frame's depth
    /// texture with <c>RenderAttachOptions.KeepDepth</c>, in the device's share
    /// group. An exported ring's textures hold the frame upside down from
    /// OpenGL's rows, top row first, as the exported buffer's readers take it,
    /// so negate clip y to draw into them. Wait for
    /// <c>AcquiredFrameHandle.WithProducerSync()</c> before you use
    /// them.</para>
    /// <para>See <c>mln_acquired_frame_get_open_gl_texture</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.Unsupported</c> when the frame isn't of an
    /// OpenGL device, or for a DXGI exported ring on Windows (read it with
    /// <c>AcquiredFrameHandle.WithDxgiSharedTexture()</c>
    /// instead).</description></item>
    /// <item><description><c>Status.TargetLost</c> when the session failed, or
    /// you detached, abandoned, or disposed it.</description></item>
    /// </list>
    /// </remarks>
    public void WithOpenGlTexture(Action<OpenGlTextureFrameView> callback)
    {
        using var call = Enter(this);
        var outFrame = new mln_open_gl_texture_frame
        {
            size = (uint)sizeof(mln_open_gl_texture_frame),
        };
        ArgumentNullException.ThrowIfNull(callback);
        var viewScope = new NativeViewScope();
        void* token = null;
        Check(NativeMethods.mln_acquired_frame_view_begin(NativeHandle, &token, Diagnostic));
        try
        {
            Check(
                NativeMethods.mln_acquired_frame_get_open_gl_texture(
                    NativeHandle,
                    &outFrame,
                    Diagnostic
                )
            );
            callback(new OpenGlTextureFrameView(CopyOpenGlTextureFrame(outFrame), viewScope));
        }
        finally
        {
            viewScope.Expire();
            NativeMethods.mln_acquired_frame_view_end(token);
        }
    }

    /// <summary>
    /// Reads what to wait for before you read an acquired frame's texture.
    /// </summary>
    /// <remarks>
    /// <para>See <c>mln_acquired_frame_get_producer_sync</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.TargetLost</c> when rendering failed, or
    /// you detached, abandoned, or disposed the target or
    /// map.</description></item>
    /// </list>
    /// </remarks>
    public void WithProducerSync(Action<GpuSyncView> callback)
    {
        using var call = Enter(this);
        var outSync = new mln_gpu_sync { size = (uint)sizeof(mln_gpu_sync) };
        ArgumentNullException.ThrowIfNull(callback);
        var viewScope = new NativeViewScope();
        void* token = null;
        Check(NativeMethods.mln_acquired_frame_view_begin(NativeHandle, &token, Diagnostic));
        try
        {
            Check(
                NativeMethods.mln_acquired_frame_get_producer_sync(
                    NativeHandle,
                    &outSync,
                    Diagnostic
                )
            );
            callback(new GpuSyncView(CopyGpuSync(outSync), viewScope));
        }
        finally
        {
            viewScope.Expire();
            NativeMethods.mln_acquired_frame_view_end(token);
        }
    }

    /// <summary>
    /// Reads the frame result of an acquired frame.
    /// </summary>
    /// <remarks>
    /// <para>It succeeds until you release or discard the frame, whatever the
    /// map's render state.</para>
    /// <para>See <c>mln_acquired_frame_get_result</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.</para>
    /// </remarks>
    public RenderFrameResult GetResult()
    {
        using var call = Enter(this);
        var outResult = new mln_render_frame_result
        {
            size = (uint)sizeof(mln_render_frame_result),
        };
        Check(NativeMethods.mln_acquired_frame_get_result(NativeHandle, &outResult, Diagnostic));
        return CopyRenderFrameResult(outResult);
    }

    /// <summary>
    /// Gets the Vulkan image of an acquired frame.
    /// </summary>
    /// <remarks>
    /// <para>It gets a borrowed ring's image, or an exported ring's on a Vulkan
    /// device: the image whose memory the ring shares, and the frame's depth
    /// image with <c>RenderAttachOptions.KeepDepth</c>. A borrowed ring's frame
    /// leaves them with the queue family that its <c>VulkanImageOwner</c>
    /// names. An exported ring's frame releases them to
    /// VK_QUEUE_FAMILY_FOREIGN_EXT for Android hardware buffers, and for
    /// dmabufs on a device with VK_EXT_queue_family_foreign, and to
    /// VK_QUEUE_FAMILY_EXTERNAL otherwise. Acquire them from that queue family.
    /// Wait for <c>AcquiredFrameHandle.WithProducerSync()</c> before you use
    /// them.</para>
    /// <para>See <c>mln_acquired_frame_get_vulkan_texture</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.Unsupported</c> when the frame isn't of a
    /// Vulkan device.</description></item>
    /// <item><description><c>Status.TargetLost</c> when the session failed, or
    /// you detached, abandoned, or disposed it.</description></item>
    /// </list>
    /// </remarks>
    [global::System.Runtime.Versioning.SupportedOSPlatform("android")]
    [global::System.Runtime.Versioning.SupportedOSPlatform("linux")]
    [global::System.Runtime.Versioning.SupportedOSPlatform("macos")]
    [global::System.Runtime.Versioning.SupportedOSPlatform("windows")]
    public void WithVulkanTexture(Action<VulkanTextureFrameView> callback)
    {
        using var call = Enter(this);
        var outFrame = new mln_vulkan_texture_frame
        {
            size = (uint)sizeof(mln_vulkan_texture_frame),
        };
        ArgumentNullException.ThrowIfNull(callback);
        var viewScope = new NativeViewScope();
        void* token = null;
        Check(NativeMethods.mln_acquired_frame_view_begin(NativeHandle, &token, Diagnostic));
        try
        {
            Check(
                NativeMethods.mln_acquired_frame_get_vulkan_texture(
                    NativeHandle,
                    &outFrame,
                    Diagnostic
                )
            );
            callback(new VulkanTextureFrameView(CopyVulkanTextureFrame(outFrame), viewScope));
        }
        finally
        {
            viewScope.Expire();
            NativeMethods.mln_acquired_frame_view_end(token);
        }
    }

    /// <summary>
    /// Gives an acquired frame back to the map once you're done reading it.
    /// </summary>
    /// <remarks>
    /// <para><c>consumerCompletion</c> says when your GPU work on the texture,
    /// and on its depth texture, finishes. Pass <c>GpuSyncKind.CpuComplete</c>
    /// when that work has already finished. The map waits for that point before
    /// it renders into the textures again. If that wait fails, such as for an
    /// OpenGL fence outside the target's share group, rendering fails.</para>
    /// <para>See <c>mln_acquired_frame_release</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.Unsupported</c> when
    /// <c>RenderCapabilities.ConsumerSyncKinds</c> lacks the kind of
    /// <c>consumerCompletion</c>.</description></item>
    /// </list>
    /// </remarks>
    public void Release(GpuSync consumerCompletion)
    {
        using var scope = new NativeCallScope();
        var nativeConsumerCompletion = scope.Value(NativeGpuSync(consumerCompletion));
        state.Release(
            (live, diagnostic) =>
                NativeMethods.mln_acquired_frame_release(live, nativeConsumerCompletion, diagnostic)
        );
    }
}
