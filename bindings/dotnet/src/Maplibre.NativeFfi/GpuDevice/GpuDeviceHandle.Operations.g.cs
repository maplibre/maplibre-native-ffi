// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
using static Maplibre.NativeFfi.Internal.NativeCall;
using static Maplibre.NativeFfi.Internal.Struct.GeneratedValues;

namespace Maplibre.NativeFfi;

/// <summary>
/// A GPU, and the queue that maps attached to it share.
/// </summary>
/// <remarks>
/// <para>Render sessions on the device keep using it after you dispose of it,
/// until they detach or their release finishes.</para>
/// <para>When the GPU loses a Vulkan device or removes a D3D12 device, or Metal
/// rejects work on a device, as iOS does for work sent while the app is in the
/// background, the sessions on it fail with <c>Status.TargetLost</c>, and it
/// renders nothing again: dispose of it, and attach the maps on a new
/// one.</para>
/// <para>See <c>mln_gpu_device</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html">C API reference</see>.</para>
/// </remarks>
public sealed unsafe partial class GpuDeviceHandle : IDisposable, INativeOwner<MlnGpuDevice>
{
    private readonly NativeHandleState<MlnGpuDevice> state;

    internal GpuDeviceHandle(MlnGpuDevice handle)
    {
        state = new(handle, Abandon, nameof(GpuDeviceHandle), Abandon);
    }

    internal static GpuDeviceHandle Adopt(MlnGpuDevice handle) =>
        NativeHandleState<MlnGpuDevice>.Adopt(handle, () => new GpuDeviceHandle(handle), Abandon);

    private static mln_status Abandon(MlnGpuDevice live, mln_diagnostic* diagnostic) =>
        NativeMethods.mln_handle_dispose(live.Value, diagnostic);

    NativeHandleState<MlnGpuDevice> INativeOwner<MlnGpuDevice>.State => state;
    internal MlnGpuDevice NativeHandle => state.Handle;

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
    /// Retires a handle of any kind.
    /// </summary>
    /// <remarks>
    /// <para>For orderly teardown of a map or runtime, use its release function
    /// and wait for its completion. Use disposal from destructors and
    /// finalizers and for handles that have no release function.</para>
    /// <para>Disposal accepts a handle in any state. It can wait for work
    /// already in flight, such as a map's render call on another thread or a
    /// GPU device saving its pipeline cache. A runtime finishes its teardown in
    /// the background once its maps are released. A map detaches or abandons
    /// any attached target, which ends the frames you hold from it, and
    /// finishes in the background. Disposing of <c>null</c>, or of a handle
    /// that was released or disposed of already, does nothing.</para>
    /// <para>See <c>mln_handle_dispose</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> when <c>handle</c>
    /// isn't one that the library created.</description></item>
    /// </list>
    /// </remarks>
    public void Dispose()
    {
        state.Retire();
    }

    /// <summary>
    /// Creates a GPU device that the library owns, for maps to share.
    /// </summary>
    /// <remarks>
    /// <para>Maps attached on a device share its GPU and queue: one
    /// <c>VkDevice</c> and queue, one <c>MTLDevice</c> and command queue, or
    /// one OpenGL share group. <c>MapHandle.AttachTargetAsync()</c> creates a
    /// device of its own when it gets none. Create one to share it among many
    /// maps, or to pick the backend or the GPU. A Vulkan device enables the
    /// presentation, timeline semaphore, external memory, and external
    /// semaphore extensions that its GPU offers.</para>
    /// <para>See <c>mln_gpu_device_create</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.Unsupported</c> when this build or platform
    /// lacks <c>backend</c>, when the device can't render with
    /// <c>open_gl_client_api</c>, when options name a GPU that the backend
    /// can't select (an OpenGL device takes no <c>adapter_index</c>,
    /// <c>adapter_uuid</c>, or <c>adapter_luid</c>, only a Vulkan device takes
    /// <c>adapter_uuid</c>, and only a Vulkan or D3D12 device
    /// <c>adapter_luid</c>), when a device that doesn't render with Vulkan gets
    /// a <c>queue_lock</c>, or in a browser for every backend: WebGPU makes
    /// devices asynchronously, and a WebGL2 context needs a canvas. Attach
    /// without a device, which the session makes itself, or wrap your WebGL2
    /// context.</description></item>
    /// <item><description><c>Status.NotFound</c> when no GPU matches
    /// <c>adapter_index</c>, <c>adapter_uuid</c>, or
    /// <c>adapter_luid</c>.</description></item>
    /// <item><description><c>Status.NativeError</c> when the platform can't
    /// create the device.</description></item>
    /// </list>
    /// </remarks>
    public static GpuDeviceHandle Create(GpuDeviceOptions? options = null)
    {
        using var scope = new NativeCallScope(null);
        var nativeOptions = options is null
            ? default(mln_gpu_device_options)
            : NativeGpuDeviceOptions(options, scope);
        MlnGpuDevice outDevice = default;
        Check(
            NativeMethods.mln_gpu_device_create(
                options is null ? null : &nativeOptions,
                &outDevice,
                Diagnostic
            )
        );
        scope.Accept();
        var owner = GpuDeviceHandle.Adopt(outDevice);
        return owner;
    }

    /// <summary>
    /// Reads what the device can do.
    /// </summary>
    /// <remarks>
    /// <para>Check <c>export_kinds</c> before you attach an exported ring, to
    /// choose between the ring and a way of your own to show the map.</para>
    /// <para>See <c>mln_gpu_device_get_capabilities</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html">C API reference</see>.</para>
    /// </remarks>
    public GpuDeviceCapabilities GetCapabilities()
    {
        using var call = Enter(this);
        var outCapabilities = new mln_gpu_device_capabilities
        {
            size = (uint)sizeof(mln_gpu_device_capabilities),
        };
        Check(
            NativeMethods.mln_gpu_device_get_capabilities(
                NativeHandle,
                &outCapabilities,
                Diagnostic
            )
        );
        return CopyGpuDeviceCapabilities(outCapabilities);
    }

    /// <summary>
    /// Gets the native objects of a Vulkan or D3D12 device.
    /// </summary>
    /// <remarks>
    /// <para>Use them to make the textures of a borrowed ring, or a surface,
    /// that sessions on the device render to.</para>
    /// <para>See <c>mln_gpu_device_get_native_context</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.Unsupported</c> when the device renders
    /// with neither Vulkan nor D3D12.</description></item>
    /// </list>
    /// </remarks>
    [global::System.Runtime.Versioning.SupportedOSPlatform("android")]
    [global::System.Runtime.Versioning.SupportedOSPlatform("linux")]
    [global::System.Runtime.Versioning.SupportedOSPlatform("macos")]
    [global::System.Runtime.Versioning.SupportedOSPlatform("windows")]
    public GpuDeviceNativeContext GetNativeContext()
    {
        using var call = Enter(this);
        var outContext = new mln_gpu_device_native_context
        {
            size = (uint)sizeof(mln_gpu_device_native_context),
        };
        Check(
            NativeMethods.mln_gpu_device_get_native_context(NativeHandle, &outContext, Diagnostic)
        );
        return CopyGpuDeviceNativeContext(outContext);
    }

    /// <summary>
    /// Wraps your GPU device or graphics context, so that sessions render on
    /// it.
    /// </summary>
    /// <remarks>
    /// <para>For Vulkan, sessions render into your images, present to your
    /// surfaces, and submit to your queue, under your queue lock when you give
    /// one; sessions of several devices that wrap one queue never submit to it
    /// at once. For Metal and D3D12, sessions render into your textures and
    /// submit to your queue. For WGL and EGL, each session makes a context of
    /// its own that shares objects with yours, so that it can render into your
    /// textures and present to your surfaces. WebGL has no share groups: its
    /// sessions render in your context into a borrowed ring of your
    /// <c>WebGLTexture</c>s, or present to a web canvas target whose canvas is
    /// the context's own, and take turns in the context; the library resets the
    /// context's state that it tracks at the start of each frame, and leaves it
    /// undefined after.</para>
    /// <para>See <c>mln_gpu_device_wrap</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.Unsupported</c> when this build or platform
    /// lacks the descriptor's backend or OpenGL context provider, when a D3D12
    /// device runs no shader model 6.0, when its <c>command_queue</c> isn't a
    /// direct queue of <c>device</c>, or when the library can't load DXC
    /// (<c>dxcompiler.dll</c>) to compile D3D12 shaders.</description></item>
    /// <item><description><c>Status.InvalidArgument</c> when a D3D12
    /// <c>device</c> or <c>command_queue</c> isn't of its interface, or when a
    /// Vulkan <c>enabled_features</c> isn't a <c>VkPhysicalDeviceFeatures2</c>
    /// or reports a feature that the GPU lacks.</description></item>
    /// <item><description><c>Status.NativeError</c> when the library can't load
    /// a Vulkan device's functions or when the platform rejects an OpenGL
    /// context.</description></item>
    /// </list>
    /// </remarks>
    public static GpuDeviceHandle Wrap(GpuDeviceDescriptor descriptor)
    {
        using var scope = new NativeCallScope(null);
        var nativeDescriptor = NativeGpuDeviceDescriptor(descriptor, scope);
        MlnGpuDevice outDevice = default;
        Check(NativeMethods.mln_gpu_device_wrap(&nativeDescriptor, &outDevice, Diagnostic));
        scope.Accept();
        var owner = GpuDeviceHandle.Adopt(outDevice);
        return owner;
    }

    /// <summary>
    /// Allocates a writable premultiplied RGBA8 2D GPU texture on <c>device</c>
    /// (with row zero at the top) for publishing dynamic style images and image
    /// sources via <c>MapHandle.UpdateDynamicImagesAsync()</c>.
    /// </summary>
    /// <remarks>
    /// <para>When publishing an <c>GpuTextureHandle</c> via
    /// <c>GpuImageFrame.DataValue.Texture</c>, leave the texture in
    /// <c>VK_IMAGE_LAYOUT_GENERAL</c> on Vulkan and
    /// <c>D3D12_RESOURCE_STATE_COMMON</c> on D3D12.</para>
    /// <para>See <c>mln_gpu_texture_create</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> when <c>device</c> is
    /// invalid, <c>width</c> or <c>height</c> is zero or exceeds device limits,
    /// or <c>options</c> is invalid.</description></item>
    /// <item><description><c>Status.Unsupported</c> when <c>device</c> does not
    /// support the requested <c>export_mode</c>.</description></item>
    /// <item><description><c>Status.NativeError</c> when the graphics driver
    /// refuses the allocation.</description></item>
    /// </list>
    /// </remarks>
    public GpuTextureHandle GpuTextureCreate(
        uint width,
        uint height,
        GpuTextureOptions? options = null
    )
    {
        using var scope = new NativeCallScope(this);
        var nativeOptions = options is null
            ? default(mln_gpu_texture_options)
            : NativeGpuTextureOptions(options, scope);
        MlnGpuTexture outTexture = default;
        Check(
            NativeMethods.mln_gpu_texture_create(
                NativeHandle,
                width,
                height,
                options is null ? null : &nativeOptions,
                &outTexture,
                Diagnostic
            )
        );
        scope.Accept();
        return GpuTextureHandle.Adopt(outTexture);
    }
}
