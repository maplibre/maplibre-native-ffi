// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
using static Maplibre.NativeFfi.Internal.NativeCall;
using static Maplibre.NativeFfi.Internal.Struct.GeneratedValues;

namespace Maplibre.NativeFfi;

/// <summary>
/// A map, with its style and camera.
/// </summary>
/// <remarks>
/// <para>With a caller-graphics-thread driver, <c>AttachTargetAsync</c>,
/// <c>DetachTargetAsync</c>, <c>RenderBarrierAsync</c>, and <c>ResizeAsync</c>
/// progress only through <c>ServiceDriverWork</c>, so awaiting one on the
/// graphics thread without servicing driver work never completes.</para>
/// <para>See <c>mln_map</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html">C API reference</see>.</para>
/// </remarks>
public sealed unsafe partial class MapHandle : IDisposable, IAsyncDisposable, INativeOwner<MlnMap>
{
    private readonly NativeHandleState<MlnMap> state;
    private volatile Task teardown = Task.CompletedTask;

    /// <summary>
    /// Completes once the handle is ready, and faults with a
    /// <see cref="MaplibreException" /> when it fails to become ready.
    /// </summary>
    public Task Ready { get; }

    internal MapHandle(RuntimeHandle parent, MlnMap handle, Task completion)
    {
        Ready = completion;
        state = new(handle, StartRelease, nameof(MapHandle), Abandon, retainedParent: parent);
    }

    internal static MapHandle Adopt(RuntimeHandle parent, MlnMap handle, Task completion) =>
        NativeHandleState<MlnMap>.Adopt(
            handle,
            () => new MapHandle(parent, handle, completion),
            Abandon
        );

    private static mln_status Abandon(MlnMap live, mln_diagnostic* diagnostic) =>
        NativeMethods.mln_handle_dispose(live.Value, diagnostic);

    NativeHandleState<MlnMap> INativeOwner<MlnMap>.State => state;
    internal MlnMap NativeHandle => state.Handle;

    /// <summary>
    /// The native handle value, which runtime events report as their
    /// source. It stays readable after release, so events drained later
    /// still match this handle.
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
    /// Creates a gesture recognizer that moves <c>map</c>'s camera.
    /// </summary>
    /// <remarks>
    /// <para>Its moves go to the map as camera commands, which apply
    /// asynchronously, and the map's snapshot and camera events report them as
    /// gestures. After the map is released, its moves do nothing.
    /// <c>options</c> may be null for every default.</para>
    /// <para>See <c>mln_gesture_recognizer_create</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> when an option is out
    /// of range.</description></item>
    /// </list>
    /// </remarks>
    public GestureRecognizerHandle GestureRecognizerCreate(GestureOptions? options = null)
    {
        using var call = Enter(this);
        var nativeOptions = options is null
            ? default(mln_gesture_options)
            : NativeGestureOptions(options.Value);
        MlnGestureRecognizer outRecognizer = default;
        Check(
            NativeMethods.mln_gesture_recognizer_create(
                NativeHandle,
                options is null ? null : &nativeOptions,
                &outRecognizer,
                Diagnostic
            )
        );
        return GestureRecognizerHandle.Adopt(outRecognizer);
    }

    /// <summary>
    /// Stops rendering right away, without running pending graphics work.
    /// </summary>
    /// <remarks>
    /// <para>Use it when the target's graphics objects are going away and a
    /// detach can't finish first. Pending work completes with
    /// <c>Status.TargetLost</c>, and pending frame demands finish with
    /// <c>RenderResult.TargetNotReady</c>. Once the call returns, the library
    /// no longer uses your graphics objects, and you can attach another target
    /// to the map.</para>
    /// <para>Abandon keeps OpenGL and WebGPU objects until the process exits,
    /// and reports how many it kept. Detach the target instead to free them.
    /// With <c>keepGraphics</c>, abandon makes no graphics call and keeps every
    /// graphics object until the process exits, so you can call it after the
    /// graphics objects behind the target are gone, such as during your
    /// runtime's shutdown.</para>
    /// <para>A call from another thread waits for a render call that a library
    /// thread is running for the map. A target driven by
    /// <c>RenderDriverKind.CallerGraphicsThread</c> that you abandon from
    /// another thread keeps its graphics objects, as with <c>keepGraphics</c>,
    /// because only its graphics thread may free them.</para>
    /// <para>See <c>mln_map_abandon_target</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.</para>
    /// </remarks>
    public RenderAbandonResult AbandonTarget(bool keepGraphics)
    {
        using var call = Enter(this);
        var outResult = new mln_render_abandon_result
        {
            size = (uint)sizeof(mln_render_abandon_result),
        };
        Check(
            NativeMethods.mln_map_abandon_target(
                NativeHandle,
                (byte)(keepGraphics ? 1 : 0),
                &outResult,
                Diagnostic
            )
        );
        return CopyRenderAbandonResult(outResult);
    }

    /// <summary>
    /// Takes the newest rendered frame from the map's texture ring, if one is
    /// ready.
    /// </summary>
    /// <remarks>
    /// <para>Older frames that you haven't acquired are dropped, and the map
    /// can render over a frame before you acquire it. While you hold a frame in
    /// every texture of the ring, new frames wait until you release one. When
    /// no frame is ready, it succeeds and writes the null handle.</para>
    /// <para>See <c>mln_map_acquire_frame</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.Unsupported</c> when the map's render
    /// capabilities lack
    /// <c>RenderCapabilityFlag.FrameAcquisition</c>.</description></item>
    /// <item><description><c>Status.TargetLost</c> or
    /// <c>Status.NativeError</c>, as <c>RenderSnapshot.FailureStatus</c>
    /// reports, when rendering has failed.</description></item>
    /// <item><description><c>Status.InvalidState</c> when the map has no
    /// attached target, or you detached or abandoned it.</description></item>
    /// </list>
    /// </remarks>
    public AcquiredFrameHandle? AcquireFrame()
    {
        using var call = Enter(this);
        MlnAcquiredFrame outFrame = default;
        Check(NativeMethods.mln_map_acquire_frame(NativeHandle, &outFrame, Diagnostic));
        if (outFrame.Value == 0)
            return null;
        return AcquiredFrameHandle.Adopt(this, outFrame);
    }

    /// <summary>
    /// Adds a layer to the map's style.
    /// </summary>
    /// <remarks>
    /// <para><c>layerJson</c> is a
    /// [layer](https://maplibre.org/maplibre-style-spec/layers/) object. The
    /// layer goes below the layer named <c>beforeLayerId</c>, or above every
    /// layer when <c>beforeLayerId</c> is empty.</para>
    /// <para>See <c>mln_map_add_style_layer_json</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.NotFound</c> when the style has no layer
    /// named <c>beforeLayerId</c>, or no source with the ID that the layer
    /// uses.</description></item>
    /// <item><description><c>Status.AlreadyExists</c> when the style already
    /// has a layer with the new layer's ID.</description></item>
    /// <item><description><c>Status.InvalidState</c> while the style isn't
    /// loaded, as <c>MapHandle.SetStyleAsync()</c>
    /// describes.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> AddStyleLayerJsonAsync(
        JsonValue layerJson,
        string? beforeLayerId = null
    )
    {
        using var scope = new NativeCallScope(this);
        var nativeLayerJson = NativeJsonValue(layerJson, scope);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_add_style_layer_json(
            NativeHandle,
            &nativeLayerJson,
            beforeLayerId is null ? default : scope.Utf8(beforeLayerId),
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Adds a source to the map's style.
    /// </summary>
    /// <remarks>
    /// <para><c>sourceJson</c> is a
    /// [source](https://maplibre.org/maplibre-style-spec/sources/) object. An
    /// image source without a <c>url</c> shows nothing until
    /// <c>MapHandle.UpdateImageSourceAsync()</c> gives it an image or a URL,
    /// and a GeoJSON source without <c>data</c> shows nothing until
    /// <c>MapHandle.SetGeoJsonSourceDataAsync()</c> gives it data.</para>
    /// <para>See <c>mln_map_add_style_source_json</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.AlreadyExists</c> when the style already
    /// has a source named <c>sourceId</c>.</description></item>
    /// <item><description><c>Status.InvalidState</c> while the style isn't
    /// loaded, as <c>MapHandle.SetStyleAsync()</c>
    /// describes.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> AddStyleSourceJsonAsync(string sourceId, JsonValue sourceJson)
    {
        using var scope = new NativeCallScope(this);
        var nativeSourceJson = NativeJsonValue(sourceJson, scope);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_add_style_source_json(
            NativeHandle,
            scope.Utf8(sourceId),
            &nativeSourceJson,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Moves the camera relative to where it is.
    /// </summary>
    /// <remarks>
    /// <para><c>delta</c> can pan the map's content by an offset on the screen,
    /// scale the zoom, and add to the bearing and pitch. An anchor keeps one
    /// screen point in place while the scale, bearing, or pitch changes. An
    /// anchor needs one of those changes, and combines with an offset only when
    /// the delta has no animation. The function finishes when the map applies
    /// the delta, before an animation ends.</para>
    /// <para>A delta that replaces an animated one starts from where that
    /// animation left the camera, so the rest of the replaced change never
    /// happens. To reach an exact camera, use
    /// <c>MapHandle.UpdateCameraAsync()</c>.</para>
    /// <para>See <c>mln_map_apply_camera_delta</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html">C API reference</see>.</para>
    /// </remarks>
    public Task<CommandCompletion> ApplyCameraDeltaAsync(CameraDelta delta)
    {
        using var scope = new NativeCallScope(this);
        var nativeDelta = NativeCameraDelta(delta, scope);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_apply_camera_delta(
            NativeHandle,
            &nativeDelta,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Attaches a render target to <c>map</c> so that the map renders into
    /// <c>target</c>.
    /// </summary>
    /// <remarks>
    /// <para>The map renders on <c>device</c>. When <c>device</c> is null, the
    /// map creates a device with the default options, and releases it when the
    /// target detaches or the map is released.</para>
    /// <para>If attaching fails, the map stays in <c>RenderState.Failed</c> so
    /// <c>MapHandle.GetRenderFailure()</c> can read the error; call
    /// <c>MapHandle.DetachTargetAsync()</c> or <c>MapHandle.AbandonTarget()</c>
    /// before attaching another target.</para>
    /// <para>See <c>mln_map_attach_target</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> when a borrowed ring
    /// has depth textures, but not one for each of its
    /// textures.</description></item>
    /// <item><description><c>Status.InvalidState</c> when the map already has
    /// an attached target, or a window is minimized or has no client
    /// area.</description></item>
    /// <item><description><c>Status.Unsupported</c> when the device's
    /// <c>GpuDeviceCapabilities.TargetKinds</c> lacks the target's kind, or,
    /// for a null <c>device</c>, when no backend of this build renders to it,
    /// when <c>options</c> sets <c>keep_depth</c> for a target other than an
    /// exported ring, or when a borrowed ring's depth format isn't one of the
    /// device's
    /// <c>GpuDeviceCapabilities.DepthStencilFormats</c>.</description></item>
    /// <item><description><c>Status.InvalidState</c> when a window was
    /// minimized or had no client area when the attach
    /// ran.</description></item>
    /// <item><description><c>Status.Unsupported</c> when the GPU or the
    /// graphics driver can't present to the window.</description></item>
    /// <item><description><c>Status.NativeError</c> when <c>device</c> is null
    /// and the platform can't create a device, or when the library can't create
    /// its graphics context or present to the window.</description></item>
    /// </list>
    /// </remarks>
    public Task AttachTargetAsync(
        RenderTarget target,
        GpuDeviceHandle? device,
        RenderAttachOptions options
    )
    {
        using var scope = new NativeCallScope(this);
        var nativeTarget = NativeRenderTarget(target, scope);
        var nativeOptions = NativeRenderAttachOptions(options, scope);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_attach_target(
            NativeHandle,
            &nativeTarget,
            scope.UseOptional(device),
            &nativeOptions,
            NativeCompletion.StartUnit(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Holds back the map's changes from rendering until
    /// <c>MapHandle.EndCommandGroupAsync()</c>, so they show in the same frame.
    /// </summary>
    /// <remarks>
    /// <para>Groups nest, and the changes render when the outermost group
    /// ends.</para>
    /// <para>See <c>mln_map_begin_command_group</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
    /// </remarks>
    public Task<CommandCompletion> BeginCommandGroupAsync()
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_begin_command_group(
            NativeHandle,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Computes a camera that fits <c>area</c> in the map's view.
    /// </summary>
    /// <remarks>
    /// <para>The camera sets the center, zoom, focus, bearing, and pitch, so
    /// moving to it shows the view that it fits. Its zoom is the highest that
    /// keeps the area in the frame that <c>fitOptions</c> describes and on the
    /// ground the view draws, under the flat map's horizon and on the side of
    /// the globe the camera sees, no higher than their <c>max_zoom</c>, and
    /// within the map's zoom limits. An area that needs a lower zoom than the
    /// limits allow gets the lowest, as does one that no zoom shows whole on
    /// the globe, or that reaches past a focal point on the frame's edge. Of
    /// bounds on the globe, the zoom keeps the corners and the middles of the
    /// edges inside the frame, and the edges bulge past it a little between
    /// them.</para>
    /// <para>See <c>mln_map_camera_for_area</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> when the map's padding
    /// and the margin leave the frame empty or the focal point outside
    /// it.</description></item>
    /// </list>
    /// </remarks>
    public Task<CameraOptions> CameraForAreaAsync(
        CameraFitArea area,
        CameraFitOptions? fitOptions = null
    )
    {
        using var scope = new NativeCallScope(this);
        var nativeArea = NativeCameraFitArea(area, scope);
        var nativeFitOptions = fitOptions is null
            ? default(mln_camera_fit_options)
            : NativeCameraFitOptions(fitOptions);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_camera_for_area(
            NativeHandle,
            &nativeArea,
            fitOptions is null ? null : &nativeFitOptions,
            NativeCompletion.Start<CameraOptions>(
                &nativeCompletion,
                static nativeResult =>
                    NativeCompletion.Single<mln_camera_options, CameraOptions>(
                        nativeResult,
                        CopyCameraOptions
                    ),
                out var nativePending
            ),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Stops running camera animations where they are.
    /// </summary>
    /// <remarks>
    /// <para>With a null <c>transitionId</c>, it stops every animation.
    /// Otherwise it stops the animations whose animation options set that
    /// transition ID, and the others keep running. The end handler of each
    /// stopped animation reports
    /// <c>CameraTransitionOutcome.Cancelled</c>.</para>
    /// <para>See <c>mln_map_cancel_camera_transitions</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html">C API reference</see>.</para>
    /// </remarks>
    public Task<CommandCompletion> CancelCameraTransitionsAsync(ulong? transitionId = null)
    {
        using var scope = new NativeCallScope(this);
        var nativeTransitionId = transitionId is null ? default(ulong) : transitionId.Value;
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_cancel_camera_transitions(
            NativeHandle,
            transitionId is null ? null : &nativeTransitionId,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Clears the data that the map's renderer holds, such as loaded tiles, and
    /// draws the map again.
    /// </summary>
    /// <remarks>
    /// <para>See <c>mln_map_clear_data</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.TargetLost</c> when the map loses its
    /// target before the work runs.</description></item>
    /// </list>
    /// </remarks>
    public Task ClearDataAsync()
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_clear_data(
            NativeHandle,
            NativeCompletion.StartUnit(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Asks the map to render a frame.
    /// </summary>
    /// <remarks>
    /// <para>The frame shows the map commands that you sent before the call,
    /// and the map's camera animations as they are at the time of the call.
    /// Demand each frame when the display is ready for it, so that animations
    /// move evenly. <c>MapHandle.SetFramePacing()</c> does that for you.</para>
    /// <para>You can call it once <c>MapHandle.AttachTargetAsync()</c> returns.
    /// While the attach runs, the demand waits for it to complete. Every demand
    /// finishes with one frame result that carries its token, and
    /// <c>MapHandle.DrainFrameResults()</c> takes it. A demand without
    /// <c>FrameDemandFlag.Force</c> replaces each pending demand with the same
    /// flags.</para>
    /// <para>See <c>mln_map_demand_frame</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> when
    /// <c>demand.token</c> is <c>MaplibreNative.FrameDemandTokenStillImage</c>
    /// or <c>MaplibreNative.FrameDemandTokenPaced</c>.</description></item>
    /// <item><description><c>Status.TargetLost</c> or
    /// <c>Status.NativeError</c>, as <c>RenderSnapshot.FailureStatus</c>
    /// reports, when rendering has failed.</description></item>
    /// <item><description><c>Status.InvalidState</c> when the map has no
    /// attached target, or you detached or abandoned it, or disposed of a frame
    /// from every texture of its ring.</description></item>
    /// </list>
    /// </remarks>
    public void DemandFrame(FrameDemand demand)
    {
        using var call = Enter(this);
        var nativeDemand = NativeFrameDemand(demand);
        Check(NativeMethods.mln_map_demand_frame(NativeHandle, &nativeDemand, Diagnostic));
    }

    /// <summary>
    /// Detaches the map's render target and frees its graphics objects.
    /// </summary>
    /// <remarks>
    /// <para>Release every acquired frame first. Pending frame demands finish
    /// with <c>RenderResult.TargetNotReady</c>. Once the detach completes, the
    /// library no longer uses your graphics objects, and you can attach another
    /// target to the map.</para>
    /// <para>See <c>mln_map_detach_target</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.TargetLost</c> when the map loses its
    /// target before the detach runs.</description></item>
    /// </list>
    /// </remarks>
    public Task DetachTargetAsync()
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_detach_target(
            NativeHandle,
            NativeCompletion.StartUnit(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Takes the frame results that the map has queued.
    /// </summary>
    /// <remarks>
    /// <para>When no result is queued, it succeeds and writes the null handle
    /// and an empty view.</para>
    /// <para>See <c>mln_map_drain_frame_results</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.</para>
    /// </remarks>
    public RenderFrameResult[] DrainFrameResults()
    {
        using var call = Enter(this);
        MlnRenderFrameBatch outBatch = default;
        var outView = new mln_render_frame_batch_view
        {
            size = (uint)sizeof(mln_render_frame_batch_view),
        };
        Check(
            NativeMethods.mln_map_drain_frame_results(NativeHandle, &outBatch, &outView, Diagnostic)
        );
        if (outBatch.Value == 0)
            return [];
        try
        {
            return CopyRenderFrameBatchViewResults(outView);
        }
        finally
        {
            NativeMethods.mln_handle_dispose(outBatch.Value, null);
        }
    }

    /// <summary>
    /// Ends the group that <c>MapHandle.BeginCommandGroupAsync()</c> began.
    /// </summary>
    /// <remarks>
    /// See <c>mln_map_end_command_group</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.
    /// </remarks>
    public Task<CommandCompletion> EndCommandGroupAsync()
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_end_command_group(
            NativeHandle,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Moves the camera to fit <c>area</c> in the map's view, at once or with
    /// an animation.
    /// </summary>
    /// <remarks>
    /// <para>The camera is the one that <c>MapHandle.CameraForAreaAsync()</c>
    /// computes after the commands sent before this one apply. The function
    /// finishes when the map applies the change, before an animation
    /// ends.</para>
    /// <para>See <c>mln_map_fit_camera</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> when
    /// <c>MapHandle.CameraForAreaAsync()</c> would. The camera doesn't
    /// move.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> FitCameraAsync(CameraFitArea area, CameraFitUpdate update)
    {
        using var scope = new NativeCallScope(this);
        var nativeArea = NativeCameraFitArea(area, scope);
        var nativeUpdate = NativeCameraFitUpdate(update, scope);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_fit_camera(
            NativeHandle,
            &nativeArea,
            &nativeUpdate,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Computes the camera <c>bearing</c> (degrees clockwise in (-180, 180])
    /// that aligns geographic <c>headingDegrees</c> (degrees clockwise from
    /// true North) with the map's up axis at <c>coordinate</c> (or the view's
    /// camera center when <c>coordinate</c> is null) in <c>view</c>, or in the
    /// map's current view when <c>view</c> is null.
    /// </summary>
    /// <remarks>
    /// <para>Pass <c>0.0</c> to align true North with map-up (for example, when
    /// resetting a compass), or a course heading for heading-up navigation.
    /// Reports <c>has_bearing = false</c> on non-geographic projections, at
    /// either pole, or outside the projection's domain.</para>
    /// <para>See <c>mln_map_get_bearing_for_heading</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidState</c> until
    /// <c>RuntimeHandle.CreateMap()</c> completes with
    /// <c>Status.Ok</c>.</description></item>
    /// <item><description><c>Status.InvalidArgument</c> when <c>view</c>,
    /// <c>coordinate</c>, or <c>headingDegrees</c> is
    /// invalid.</description></item>
    /// </list>
    /// </remarks>
    public ViewBearingResult GetBearingForHeading(
        MapView? view,
        LatLng? coordinate,
        double headingDegrees
    )
    {
        using var call = Enter(this);
        var nativeView = view is null ? default(mln_map_view) : NativeMapView(view.Value);
        var nativeCoordinate = coordinate is null
            ? default(mln_lat_lng)
            : NativeLatLng(coordinate.Value);
        var outResult = new mln_view_bearing_result
        {
            size = (uint)sizeof(mln_view_bearing_result),
        };
        Check(
            NativeMethods.mln_map_get_bearing_for_heading(
                NativeHandle,
                view is null ? null : &nativeView,
                coordinate is null ? null : &nativeCoordinate,
                headingDegrees,
                &outResult,
                Diagnostic
            )
        );
        return CopyViewBearingResult(outResult);
    }

    /// <summary>
    /// Reads the map's camera.
    /// </summary>
    /// <remarks>
    /// <para>The query reads the camera after the map applies the commands sent
    /// before it.</para>
    /// <para>See <c>mln_map_get_camera</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html">C API reference</see>.</para>
    /// </remarks>
    public Task<CameraQueryResult> GetCameraAsync()
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_get_camera(
            NativeHandle,
            NativeCompletion.Start<CameraQueryResult>(
                &nativeCompletion,
                static nativeResult =>
                    NativeCompletion.Single<mln_camera_query_result, CameraQueryResult>(
                        nativeResult,
                        CopyCameraQueryResult
                    ),
                out var nativePending
            ),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Reads the zoom level at which a cluster of a clustered GeoJSON source
    /// splits.
    /// </summary>
    /// <remarks>
    /// <para><c>clusterId</c> is the "cluster_id" property of a cluster
    /// feature. At the result's zoom level, the cluster splits into two or more
    /// clusters or points.</para>
    /// <para>A cluster ID can go out of date as
    /// <c>MapHandle.GetClusterFeaturesAsync()</c> describes.</para>
    /// <para>See <c>mln_map_get_cluster_expansion_zoom</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.NotFound</c> when the map's most recent
    /// render attempt had no source named <c>sourceId</c>, or the source has no
    /// cluster <c>clusterId</c>.</description></item>
    /// <item><description><c>Status.InvalidArgument</c> when the source isn't a
    /// GeoJSON source with clustering turned on.</description></item>
    /// </list>
    /// </remarks>
    public Task<uint> GetClusterExpansionZoomAsync(string sourceId, uint clusterId)
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_get_cluster_expansion_zoom(
            NativeHandle,
            scope.Utf8(sourceId),
            clusterId,
            NativeCompletion.Start<uint>(
                &nativeCompletion,
                static nativeResult => NativeCompletion.Value<uint>(nativeResult),
                out var nativePending
            ),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Reads features of a cluster in a clustered GeoJSON source, as a GeoJSON
    /// feature collection.
    /// </summary>
    /// <remarks>
    /// <para><c>clusterId</c> is the "cluster_id" property of a cluster
    /// feature. <c>selection</c> picks the cluster's children or a page of its
    /// points.</para>
    /// <para>The query reads the source's data from the map's most recent
    /// render attempt, so a change to the data shows once the map tries to
    /// render again.</para>
    /// <para>A cluster ID belongs to one version of the source's data. After
    /// the data changes, feature queries can return IDs from the earlier
    /// version until the source's tiles reload, and such an ID completes with
    /// <c>Status.NotFound</c> or names a different cluster. Query the features
    /// again for current IDs.</para>
    /// <para>See <c>mln_map_get_cluster_features</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.NotFound</c> when the map's most recent
    /// render attempt had no source named <c>sourceId</c>, or the source has no
    /// cluster <c>clusterId</c>.</description></item>
    /// <item><description><c>Status.InvalidArgument</c> when the source isn't a
    /// GeoJSON source with clustering turned on.</description></item>
    /// </list>
    /// </remarks>
    public Task<string> GetClusterFeaturesAsync(
        string sourceId,
        uint clusterId,
        ClusterFeatureSelection selection
    )
    {
        using var scope = new NativeCallScope(this);
        var nativeSelection = NativeClusterFeatureSelection(selection);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_get_cluster_features(
            NativeHandle,
            scope.Utf8(sourceId),
            clusterId,
            &nativeSelection,
            NativeCompletion.Start<string>(
                &nativeCompletion,
                static nativeResult =>
                    NativeCompletion.Single<mln_buffer_view, string>(
                        nativeResult,
                        ValueStructs.CopyUtf8View
                    ),
                out var nativePending
            ),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Reads the state of a feature, as a JSON object.
    /// </summary>
    /// <remarks>
    /// <para>The object is empty when the feature has no state, including after
    /// its source leaves the style or a style loads, as
    /// <c>MapHandle.SetFeatureStateAsync()</c> describes.</para>
    /// <para>See <c>mln_map_get_feature_state</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
    /// </remarks>
    public Task<string> GetFeatureStateAsync(FeatureStateSelector selector)
    {
        using var scope = new NativeCallScope(this);
        var nativeSelector = NativeFeatureStateSelector(selector, scope);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_get_feature_state(
            NativeHandle,
            &nativeSelector,
            NativeCompletion.Start<string>(
                &nativeCompletion,
                static nativeResult =>
                    NativeCompletion.Single<mln_buffer_view, string>(
                        nativeResult,
                        ValueStructs.CopyUtf8View
                    ),
                out var nativePending
            ),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Reads the global state of the map's style as a JSON object.
    /// </summary>
    /// <remarks>
    /// See <c>mln_map_get_global_state</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.
    /// </remarks>
    public Task<string> GetGlobalStateAsync()
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_get_global_state(
            NativeHandle,
            NativeCompletion.Start<string>(
                &nativeCompletion,
                static nativeResult =>
                    NativeCompletion.Single<mln_buffer_view, string>(
                        nativeResult,
                        ValueStructs.CopyUtf8View
                    ),
                out var nativePending
            ),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Reads the JSON of the style that the map loaded.
    /// </summary>
    /// <remarks>
    /// <para>The JSON doesn't include the changes made to the style since it
    /// loaded.</para>
    /// <para>See <c>mln_map_get_loaded_style_json</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
    /// </remarks>
    public Task<string> GetLoadedStyleJsonAsync()
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_get_loaded_style_json(
            NativeHandle,
            NativeCompletion.Start<string>(
                &nativeCompletion,
                static nativeResult =>
                    NativeCompletion.Single<mln_buffer_view, string>(
                        nativeResult,
                        ValueStructs.CopyUtf8View
                    ),
                out var nativePending
            ),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Reads properties of <c>coordinate</c> (or the view's camera center when
    /// <c>coordinate</c> is null) in <c>view</c>, or in the map's current view
    /// when <c>view</c> is null.
    /// </summary>
    /// <remarks>
    /// <para>Computes only the properties requested in <c>fields</c> (<c>0</c>
    /// reads only <c>is_geographic</c>). Over terrain, elevation reads the
    /// ground that the map drew when the view shares its coordinate
    /// system.</para>
    /// <para>See <c>mln_map_get_location_info</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidState</c> until
    /// <c>RuntimeHandle.CreateMap()</c> completes with
    /// <c>Status.Ok</c>.</description></item>
    /// <item><description><c>Status.InvalidArgument</c> if <c>view</c> or
    /// <c>coordinate</c> is invalid, or if <c>fields</c> sets unknown
    /// bits.</description></item>
    /// </list>
    /// </remarks>
    public ViewLocationInfo GetLocationInfo(
        MapView? view,
        LatLng? coordinate,
        ViewLocationInfoField fields
    )
    {
        using var call = Enter(this);
        var nativeView = view is null ? default(mln_map_view) : NativeMapView(view.Value);
        var nativeCoordinate = coordinate is null
            ? default(mln_lat_lng)
            : NativeLatLng(coordinate.Value);
        var outResult = new mln_view_location_info { size = (uint)sizeof(mln_view_location_info) };
        Check(
            NativeMethods.mln_map_get_location_info(
                NativeHandle,
                view is null ? null : &nativeView,
                coordinate is null ? null : &nativeCoordinate,
                (uint)fields,
                &outResult,
                Diagnostic
            )
        );
        return CopyViewLocationInfo(outResult);
    }

    /// <summary>
    /// Reads what the map's attached render target supports.
    /// </summary>
    /// <remarks>
    /// <para>See <c>mln_map_get_render_capabilities</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidState</c> when no render target has
    /// been attached to the map.</description></item>
    /// </list>
    /// </remarks>
    public RenderCapabilities GetRenderCapabilities()
    {
        using var call = Enter(this);
        var outCapabilities = new mln_render_capabilities
        {
            size = (uint)sizeof(mln_render_capabilities),
        };
        Check(
            NativeMethods.mln_map_get_render_capabilities(
                NativeHandle,
                &outCapabilities,
                Diagnostic
            )
        );
        return CopyRenderCapabilities(outCapabilities);
    }

    /// <summary>
    /// Reads the message of the error that made rendering fail.
    /// </summary>
    /// <remarks>
    /// <para><c>RenderSnapshot.FailureStatus</c> reports the error's status.
    /// The message is empty while rendering hasn't failed, and doesn't change
    /// once it fails until a new target is attached.</para>
    /// <para>See <c>mln_map_get_render_failure</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.</para>
    /// </remarks>
    public string GetRenderFailure()
    {
        using var scope = new NativeCallScope(this);
        nuint messageCapacity = 256;
        nuint outMessageLength = 0;
        var outMessage = scope.OutputArray<sbyte>((int)messageCapacity);
        while (true)
        {
            Check(
                NativeMethods.mln_map_get_render_failure(
                    NativeHandle,
                    outMessage,
                    messageCapacity,
                    &outMessageLength,
                    Diagnostic
                )
            );
            if (outMessageLength < messageCapacity)
                break;
            messageCapacity = outMessageLength + 1;
            outMessage = scope.OutputArray<sbyte>(checked((int)messageCapacity));
        }
        scope.Accept();
        return RuntimeStructs.CopyUtf8(outMessage, outMessageLength);
    }

    /// <summary>
    /// Reads the current state of the map's rendering.
    /// </summary>
    /// <remarks>
    /// See <c>mln_map_get_render_snapshot</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.
    /// </remarks>
    public RenderSnapshot GetRenderSnapshot()
    {
        using var call = Enter(this);
        var outSnapshot = new mln_render_snapshot { size = (uint)sizeof(mln_render_snapshot) };
        Check(NativeMethods.mln_map_get_render_snapshot(NativeHandle, &outSnapshot, Diagnostic));
        return CopyRenderSnapshot(outSnapshot);
    }

    /// <summary>
    /// Copies the map's state.
    /// </summary>
    /// <remarks>
    /// <para>The copy doesn't wait for pending commands. To read the camera
    /// after they apply, use <c>MapHandle.GetCameraAsync()</c>.</para>
    /// <para>See <c>mln_map_get_snapshot</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidState</c> until
    /// <c>RuntimeHandle.CreateMap()</c> completes with
    /// <c>Status.Ok</c>.</description></item>
    /// </list>
    /// </remarks>
    public MapSnapshot GetSnapshot()
    {
        using var call = Enter(this);
        var outSnapshot = new mln_map_snapshot { size = (uint)sizeof(mln_map_snapshot) };
        Check(NativeMethods.mln_map_get_snapshot(NativeHandle, &outSnapshot, Diagnostic));
        return CopyMapSnapshot(outSnapshot);
    }

    /// <summary>
    /// Reads an image of the map's style.
    /// </summary>
    /// <remarks>
    /// <para>Completes with no value when the style has no image named
    /// <c>imageId</c>.</para>
    /// <para>See <c>mln_map_get_style_image</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// </remarks>
    public Task<StyleImageInfo?> GetStyleImageAsync(string imageId)
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_get_style_image(
            NativeHandle,
            scope.Utf8(imageId),
            NativeCompletion.Start<StyleImageInfo?>(
                &nativeCompletion,
                static nativeResult =>
                    NativeCompletion.Optional<mln_style_image_info, StyleImageInfo>(
                        nativeResult,
                        CopyStyleImageInfo
                    ),
                out var nativePending
            ),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Reads a layer of the map's style as a
    /// [layer](https://maplibre.org/maplibre-style-spec/layers/) object.
    /// </summary>
    /// <remarks>
    /// <para>Completes with no value when the style has no layer named
    /// <c>layerId</c>.</para>
    /// <para>See <c>mln_map_get_style_layer_json</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// </remarks>
    public Task<string?> GetStyleLayerJsonAsync(string layerId)
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_get_style_layer_json(
            NativeHandle,
            scope.Utf8(layerId),
            NativeCompletion.Start<string?>(
                &nativeCompletion,
                static nativeResult =>
                    NativeCompletion.Optional<mln_buffer_view, string>(
                        nativeResult,
                        ValueStructs.CopyUtf8View
                    ),
                out var nativePending
            ),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Reads a property of a layer in the map's style.
    /// </summary>
    /// <remarks>
    /// <para>The value can differ in form from the value that was set: a color
    /// set as <c>"#ff0000"</c> reads back as <c>"rgba(255,0,0,1)"</c>.</para>
    /// <para>Completes with no value when the layer doesn't set the
    /// property.</para>
    /// <para>See <c>mln_map_get_style_layer_property</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.NotFound</c> when the style has no layer
    /// named <c>layerId</c>.</description></item>
    /// </list>
    /// </remarks>
    public Task<string?> GetStyleLayerPropertyAsync(string layerId, string propertyName)
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_get_style_layer_property(
            NativeHandle,
            scope.Utf8(layerId),
            scope.Utf8(propertyName),
            NativeCompletion.Start<string?>(
                &nativeCompletion,
                static nativeResult =>
                    NativeCompletion.Optional<mln_buffer_view, string>(
                        nativeResult,
                        ValueStructs.CopyUtf8View
                    ),
                out var nativePending
            ),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Reads a [root property](https://maplibre.org/maplibre-style-spec/root/)
    /// of the map's style.
    /// </summary>
    /// <remarks>
    /// <para>The value can differ in form from the value that was set: a color
    /// set as <c>"#ff0000"</c> reads back as <c>"rgba(255,0,0,1)"</c>.</para>
    /// <para>Completes with no value when neither the style nor the library
    /// sets the property. The library can give a property a value of its own,
    /// such as a default <c>transition</c>.</para>
    /// <para>See <c>mln_map_get_style_root_property</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> when
    /// <c>propertyName</c> isn't a root property, or is <c>sources</c> or
    /// <c>layers</c>.</description></item>
    /// </list>
    /// </remarks>
    public Task<string?> GetStyleRootPropertyAsync(string propertyName)
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_get_style_root_property(
            NativeHandle,
            scope.Utf8(propertyName),
            NativeCompletion.Start<string?>(
                &nativeCompletion,
                static nativeResult =>
                    NativeCompletion.Optional<mln_buffer_view, string>(
                        nativeResult,
                        ValueStructs.CopyUtf8View
                    ),
                out var nativePending
            ),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Reads a source of the map's style as a
    /// [source](https://maplibre.org/maplibre-style-spec/sources/) object.
    /// </summary>
    /// <remarks>
    /// <para>Adding the object back with
    /// <c>MapHandle.AddStyleSourceJsonAsync()</c> adds the same source, except
    /// for its data when it has no URL: a GeoJSON source's object has
    /// <c>data</c> only when the source loads its GeoJSON from a URL, and none
    /// when its JSON or <c>MapHandle.SetGeoJsonSourceDataAsync()</c> gave the
    /// GeoJSON. An image source's object has no <c>url</c> once
    /// <c>MapHandle.UpdateImageSourceAsync()</c> gives it an image.</para>
    /// <para>The object holds the settings that
    /// <c>MapHandle.SetStyleSourceOptionsAsync()</c> changed. A tile source's
    /// <c>attribution</c> is its TileJSON's once that loads, which raises
    /// <c>RuntimeEventType.MapSourceChanged</c>, unless the source's JSON gives
    /// one.</para>
    /// <para>Completes with no value when the style has no source named
    /// <c>sourceId</c>.</para>
    /// <para>See <c>mln_map_get_style_source_json</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// </remarks>
    public Task<string?> GetStyleSourceJsonAsync(string sourceId)
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_get_style_source_json(
            NativeHandle,
            scope.Utf8(sourceId),
            NativeCompletion.Start<string?>(
                &nativeCompletion,
                static nativeResult =>
                    NativeCompletion.Optional<mln_buffer_view, string>(
                        nativeResult,
                        ValueStructs.CopyUtf8View
                    ),
                out var nativePending
            ),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Reads the URL of the map's style.
    /// </summary>
    /// <remarks>
    /// <para>The URL is empty when the style came from JSON text.</para>
    /// <para>See <c>mln_map_get_style_url</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
    /// </remarks>
    public Task<string> GetStyleUrlAsync()
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_get_style_url(
            NativeHandle,
            NativeCompletion.Start<string>(
                &nativeCompletion,
                static nativeResult =>
                    NativeCompletion.Single<mln_buffer_view, string>(
                        nativeResult,
                        ValueStructs.CopyUtf8View
                    ),
                out var nativePending
            ),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Invalidates host-dependent expression functions on <c>map</c> so
    /// affected style properties, color ramps, and tiled layouts re-evaluate on
    /// the next frame.
    /// </summary>
    /// <remarks>
    /// <para>Pass <c>function_count == 0</c> (<c>functionNames</c> may be null)
    /// to invalidate all host-dependent expression functions on <c>map</c>.
    /// Otherwise, only properties, color ramps, and tiled sources referencing
    /// at least one named function are invalidated.</para>
    /// <para>See <c>mln_map_invalidate_expression_functions</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
    /// </remarks>
    public Task<CommandCompletion> InvalidateExpressionFunctionsAsync(string[] functionNames)
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_invalidate_expression_functions(
            NativeHandle,
            scope.Array<mln_buffer_view, string>(functionNames, static (item, scope) =>
                scope.Utf8(item)
            ),
            checked((nuint)functionNames.Length),
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Makes a plugin source load tiles anew.
    /// </summary>
    /// <remarks>
    /// <para><c>SourceTileSelection.All</c> clears every live and cached tile
    /// of the source, so they load anew. A tile or region makes the source ask
    /// again for the tiles it selects that the map still needs.</para>
    /// <para>See <c>mln_map_invalidate_source_tiles</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.NotFound</c> when the style has no source
    /// named <c>sourceId</c>.</description></item>
    /// <item><description><c>Status.InvalidArgument</c> when the tile is out of
    /// range, the region is invalid, or the source named <c>sourceId</c> is not
    /// a plugin source.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> InvalidateSourceTilesAsync(
        string sourceId,
        SourceTileSelection tiles
    )
    {
        using var scope = new NativeCallScope(this);
        var nativeTiles = NativeSourceTileSelection(tiles);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_invalidate_source_tiles(
            NativeHandle,
            scope.Utf8(sourceId),
            &nativeTiles,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Computes the area that the map would show with <c>camera</c>.
    /// </summary>
    /// <remarks>
    /// <para>Camera fields that <c>camera</c> doesn't set come from the map's
    /// camera. The longitudes can fall outside -180 to 180, so a view across
    /// the antimeridian gives one continuous range.</para>
    /// <para>See <c>mln_map_lat_lng_bounds_for_camera</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html">C API reference</see>.</para>
    /// </remarks>
    public Task<LatLngBounds> LatLngBoundsForCameraAsync(CameraOptions camera)
    {
        using var scope = new NativeCallScope(this);
        var nativeCamera = NativeCameraOptions(camera);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_lat_lng_bounds_for_camera(
            NativeHandle,
            &nativeCamera,
            NativeCompletion.Start<LatLngBounds>(
                &nativeCompletion,
                static nativeResult =>
                    NativeCompletion.Single<mln_lat_lng_bounds, LatLngBounds>(
                        nativeResult,
                        CopyLatLngBounds
                    ),
                out var nativePending
            ),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Finds the coordinates at screen points in <c>view</c>, or in the map's
    /// current view when <c>view</c> is null.
    /// </summary>
    /// <remarks>
    /// <para>When <c>view</c> is null, converts in the map's view as of its
    /// latest snapshot (<c>MapHandle.GetSnapshot()</c>). Otherwise converts in
    /// <c>view</c> (such as a frame result's or snapshot's), resolving any
    /// projection named in <c>view-&gt;projection</c> against <c>map</c>'s
    /// registry. Over terrain, points convert on the ground that the map drew
    /// when the view shares its coordinate system.</para>
    /// <para>When <c>wrapped</c> is true, each longitude stays between -180 and
    /// 180. When it's false, a longitude can fall outside that range, to show
    /// which copy of the world the point is in.</para>
    /// <para>See <c>mln_map_lat_lngs_for_pixels</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidState</c> until
    /// <c>RuntimeHandle.CreateMap()</c> completes with
    /// <c>Status.Ok</c>.</description></item>
    /// <item><description><c>Status.InvalidArgument</c> when <c>view</c> or a
    /// point is invalid.</description></item>
    /// </list>
    /// </remarks>
    public LatLng[] LatLngsForPixels(MapView? view, ScreenPoint[] points, bool wrapped)
    {
        using var scope = new NativeCallScope(this);
        var nativeView = view is null ? default(mln_map_view) : NativeMapView(view.Value);
        var outCoordinates = scope.OutputArray<mln_lat_lng>(points.Length);
        Check(
            NativeMethods.mln_map_lat_lngs_for_pixels(
                NativeHandle,
                view is null ? null : &nativeView,
                scope.Array<mln_screen_point, ScreenPoint>(points, static (item, scope) =>
                    NativeScreenPoint(item)
                ),
                checked((nuint)points.Length),
                (byte)(wrapped ? 1 : 0),
                outCoordinates,
                Diagnostic
            )
        );
        scope.Accept();
        return NativeCallScope.CopyArray<mln_lat_lng, LatLng>(
            outCoordinates,
            (nuint)(points.Length),
            static item => CopyLatLng(item)
        );
    }

    /// <summary>
    /// Finds the coordinates of world-square points in <c>view</c>'s
    /// projection, or in the map's current projection when <c>view</c> is null.
    /// </summary>
    /// <remarks>
    /// <para>When <c>wrapped</c> is true and the projection wraps, each
    /// longitude stays between -180 and 180. When <c>wrapped</c> is false, a
    /// longitude can fall outside that range to show which copy of the world
    /// the point is in.</para>
    /// <para>See <c>mln_map_lat_lngs_for_world_points</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidState</c> until
    /// <c>RuntimeHandle.CreateMap()</c> completes with
    /// <c>Status.Ok</c>.</description></item>
    /// <item><description><c>Status.InvalidArgument</c> when <c>view</c> is
    /// invalid or the projection has no coordinate at a
    /// point.</description></item>
    /// </list>
    /// </remarks>
    public LatLng[] LatLngsForWorldPoints(MapView? view, WorldPoint[] points, bool wrapped)
    {
        using var scope = new NativeCallScope(this);
        var nativeView = view is null ? default(mln_map_view) : NativeMapView(view.Value);
        var outCoordinates = scope.OutputArray<mln_lat_lng>(points.Length);
        Check(
            NativeMethods.mln_map_lat_lngs_for_world_points(
                NativeHandle,
                view is null ? null : &nativeView,
                scope.Array<mln_world_point, WorldPoint>(points, static (item, scope) =>
                    NativeWorldPoint(item)
                ),
                checked((nuint)points.Length),
                (byte)(wrapped ? 1 : 0),
                outCoordinates,
                Diagnostic
            )
        );
        scope.Accept();
        return NativeCallScope.CopyArray<mln_lat_lng, LatLng>(
            outCoordinates,
            (nuint)(points.Length),
            static item => CopyLatLng(item)
        );
    }

    /// <summary>
    /// Lists the layers of the map's style, from bottom to top.
    /// </summary>
    /// <remarks>
    /// See <c>mln_map_list_style_layers</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.
    /// </remarks>
    public Task<StyleLayerInfo[]> ListStyleLayersAsync()
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_list_style_layers(
            NativeHandle,
            NativeCompletion.Start<StyleLayerInfo[]>(
                &nativeCompletion,
                static nativeResult =>
                    NativeCompletion.Array<mln_style_layer_info, StyleLayerInfo>(
                        nativeResult,
                        CopyStyleLayerInfo
                    ),
                out var nativePending
            ),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Lists the sources of the map's style as a JSON object, whose members are
    /// the sources' IDs and their source objects, as
    /// <c>MapHandle.GetStyleSourceJsonAsync()</c> reports them, in the style's
    /// order.
    /// </summary>
    /// <remarks>
    /// See <c>mln_map_list_style_sources</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.
    /// </remarks>
    public Task<string> ListStyleSourcesAsync()
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_list_style_sources(
            NativeHandle,
            NativeCompletion.Start<string>(
                &nativeCompletion,
                static nativeResult =>
                    NativeCompletion.Single<mln_buffer_view, string>(
                        nativeResult,
                        ValueStructs.CopyUtf8View
                    ),
                out var nativePending
            ),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Lists the non-fatal warnings collected while parsing the map's currently
    /// loaded style, as a JSON array of strings. A delayed query reads
    /// whichever style is loaded when the query runs, which may replace an
    /// earlier style whose style-loaded event reported a different warning
    /// count.
    /// </summary>
    /// <remarks>
    /// See <c>mln_map_list_style_warnings</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.
    /// </remarks>
    public Task<string> ListStyleWarningsAsync()
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_list_style_warnings(
            NativeHandle,
            NativeCompletion.Start<string>(
                &nativeCompletion,
                static nativeResult =>
                    NativeCompletion.Single<mln_buffer_view, string>(
                        nativeResult,
                        ValueStructs.CopyUtf8View
                    ),
                out var nativePending
            ),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Moves a layer of the map's style below the layer named
    /// <c>beforeLayerId</c>, or above every layer when <c>beforeLayerId</c> is
    /// empty.
    /// </summary>
    /// <remarks>
    /// <para>See <c>mln_map_move_style_layer</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.NotFound</c> when the style has no layer
    /// named <c>layerId</c> or <c>beforeLayerId</c>.</description></item>
    /// <item><description><c>Status.InvalidState</c> while the style isn't
    /// loaded, as <c>MapHandle.SetStyleAsync()</c>
    /// describes.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> MoveStyleLayerAsync(string layerId, string? beforeLayerId = null)
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_move_style_layer(
            NativeHandle,
            scope.Utf8(layerId),
            beforeLayerId is null ? default : scope.Utf8(beforeLayerId),
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Finds where coordinates land on screen in <c>view</c>, or in the map's
    /// current view when <c>view</c> is null.
    /// </summary>
    /// <remarks>
    /// <para>When <c>view</c> is null, converts in the map's view as of its
    /// latest snapshot (<c>MapHandle.GetSnapshot()</c>). Otherwise converts in
    /// <c>view</c> (such as a frame result's or snapshot's), resolving any
    /// projection named in <c>view-&gt;projection</c> against <c>map</c>'s
    /// registry. Over terrain, coordinates convert on the ground that the map
    /// drew when the view shares its coordinate system.</para>
    /// <para>Each point is in the copy of the world nearest the camera's
    /// center. A coordinate behind the camera or on the far side of a globe
    /// also gets a point, which <c>ProjectedPoint</c> tells apart from one that
    /// draws.</para>
    /// <para>See <c>mln_map_pixels_for_lat_lngs</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidState</c> until
    /// <c>RuntimeHandle.CreateMap()</c> completes with
    /// <c>Status.Ok</c>.</description></item>
    /// <item><description><c>Status.InvalidArgument</c> when <c>view</c> or a
    /// coordinate is invalid.</description></item>
    /// </list>
    /// </remarks>
    public ProjectedPoint[] PixelsForLatLngs(MapView? view, LatLng[] coordinates)
    {
        using var scope = new NativeCallScope(this);
        var nativeView = view is null ? default(mln_map_view) : NativeMapView(view.Value);
        var outPoints = scope.OutputArray<mln_projected_point>(coordinates.Length);
        Check(
            NativeMethods.mln_map_pixels_for_lat_lngs(
                NativeHandle,
                view is null ? null : &nativeView,
                scope.Array<mln_lat_lng, LatLng>(coordinates, static (item, scope) =>
                    NativeLatLng(item)
                ),
                checked((nuint)coordinates.Length),
                outPoints,
                Diagnostic
            )
        );
        scope.Accept();
        return NativeCallScope.CopyArray<mln_projected_point, ProjectedPoint>(
            outPoints,
            (nuint)(coordinates.Length),
            static item => CopyProjectedPoint(item)
        );
    }

    /// <summary>
    /// Finds the features that the map drew in an area of the screen.
    /// </summary>
    /// <remarks>
    /// <para>The query reads the last frame that the map rendered. A feature
    /// that several layers draw appears once for each layer. The topmost
    /// layer's features come first, and the bottom layer's last.</para>
    /// <para>See <c>mln_map_query_rendered_features</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html">C API reference</see>.</para>
    /// </remarks>
    public Task<RenderedFeature[]> QueryRenderedFeaturesAsync(
        RenderedQueryGeometry geometry,
        RenderedFeatureQueryOptions? options = null
    )
    {
        using var scope = new NativeCallScope(this);
        var nativeGeometry = NativeRenderedQueryGeometry(geometry, scope);
        var nativeOptions = options is null
            ? default(mln_rendered_feature_query_options)
            : NativeRenderedFeatureQueryOptions(options, scope);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_query_rendered_features(
            NativeHandle,
            &nativeGeometry,
            options is null ? null : &nativeOptions,
            NativeCompletion.Start<RenderedFeature[]>(
                &nativeCompletion,
                static nativeResult =>
                    NativeCompletion.Array<mln_rendered_feature, RenderedFeature>(
                        nativeResult,
                        CopyRenderedFeature
                    ),
                out var nativePending
            ),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Finds the features of the source named <c>sourceId</c>.
    /// </summary>
    /// <remarks>
    /// <para>The query covers only the tiles that the source has loaded for the
    /// current view. A source loads tiles only while a visible layer uses
    /// it.</para>
    /// <para>See <c>mln_map_query_source_features</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html">C API reference</see>.</para>
    /// </remarks>
    public Task<SourceFeature[]> QuerySourceFeaturesAsync(
        string sourceId,
        SourceFeatureQueryOptions? options = null
    )
    {
        using var scope = new NativeCallScope(this);
        var nativeOptions = options is null
            ? default(mln_source_feature_query_options)
            : NativeSourceFeatureQueryOptions(options, scope);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_query_source_features(
            NativeHandle,
            scope.Utf8(sourceId),
            options is null ? null : &nativeOptions,
            NativeCompletion.Start<SourceFeature[]>(
                &nativeCompletion,
                static nativeResult =>
                    NativeCompletion.Array<mln_source_feature, SourceFeature>(
                        nativeResult,
                        CopySourceFeature
                    ),
                out var nativePending
            ),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Reads the pixels of the last frame that the map rendered.
    /// </summary>
    /// <remarks>
    /// <para>See <c>mln_map_read_texture</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.Unsupported</c> when the map's render
    /// capabilities lack
    /// <c>RenderCapabilityFlag.Readback</c>.</description></item>
    /// <item><description><c>Status.InvalidState</c> when the map hasn't
    /// rendered a frame since its target attached, resized, or
    /// changed.</description></item>
    /// </list>
    /// </remarks>
    public Task<TextureReadbackResult> ReadTextureAsync()
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_read_texture(
            NativeHandle,
            NativeCompletion.Start<TextureReadbackResult>(
                &nativeCompletion,
                static nativeResult =>
                    NativeCompletion.Single<mln_texture_readback_result, TextureReadbackResult>(
                        nativeResult,
                        CopyTextureReadbackResult
                    ),
                out var nativePending
            ),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Frees memory that the map's renderer can rebuild, such as caches.
    /// Shaders that failed to build are built again when the map next draws
    /// them, which the freed memory may let succeed.
    /// </summary>
    /// <remarks>
    /// <para>See <c>mln_map_reduce_memory_use</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.TargetLost</c> when the map loses its
    /// target before the work runs.</description></item>
    /// </list>
    /// </remarks>
    public Task ReduceMemoryUseAsync()
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_reduce_memory_use(
            NativeHandle,
            NativeCompletion.StartUnit(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Releases the map, detaching any attached render target first.
    /// </summary>
    /// <remarks>
    /// <para>Pending frame demands finish with
    /// <c>RenderResult.TargetNotReady</c>. Once the release completes, the
    /// library no longer uses your graphics objects.</para>
    /// <para>A target driven by <c>RenderDriverKind.CallerGraphicsThread</c>
    /// detaches at your next <c>MapHandle.ServiceDriverWork()</c>, so keep
    /// servicing it until the release completes. When the target isn't
    /// attached, such as while it attaches or after it fails, the release
    /// abandons it as <c>MapHandle.AbandonTarget()</c> does.</para>
    /// <para>See <c>mln_map_release</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidState</c> while you hold one of the
    /// map's acquired frames. Release or dispose of them
    /// first.</description></item>
    /// </list>
    /// </remarks>
    public Task ReleaseAsync()
    {
        state.Close(idempotent: false);
        return teardown;
    }

    ValueTask IAsyncDisposable.DisposeAsync() => state.Close() ? new(teardown) : default;

    private mln_status StartRelease(MlnMap handle, mln_diagnostic* _)
    {
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_release(
            handle,
            NativeCompletion.StartUnit(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        teardown = nativePending.Submitted(nativeStatus);
        return mln_status.MLN_STATUS_OK;
    }

    /// <summary>
    /// Lets go of the map's surface or textures, and keeps the rest of the
    /// attached renderer.
    /// </summary>
    /// <remarks>
    /// <para>Use it when the platform takes a surface away, such as when your
    /// app goes to the background. Release every acquired frame first. Frame
    /// demands that are still pending, and later ones until you give the map a
    /// new target, finish with <c>RenderResult.TargetNotReady</c>. Once the
    /// release of a window or surface completes, you can destroy it. An Android
    /// or OpenHarmony window can go away sooner, as <c>AndroidWindowTarget</c>
    /// and <c>OhosWindowTarget</c> say.</para>
    /// <para>For a borrowed ring, the release completes with an <c>GpuSync</c>
    /// of <c>RenderCapabilities.ProducerSyncKind</c>, or
    /// <c>GpuSyncKind.CpuComplete</c> when the map has no textures since an
    /// earlier release. Wait for it before you reuse or destroy the textures,
    /// as you wait for an acquired frame's producer sync: for
    /// <c>GpuSyncKind.QueueOrder</c>, destroy them once work that you submit to
    /// the queue after the completion has finished. The map's GPU work on the
    /// textures, and its waits for the consumer syncs that you released its
    /// frames with, end there, so keep those syncs until then too. The map
    /// keeps nothing of the released textures: a texture that a later target
    /// gives it again is a new one, even one that you disposed of a frame of.
    /// For another target, the completion has no value.</para>
    /// <para>See <c>mln_map_release_target</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.Unsupported</c> when the map renders
    /// offscreen.</description></item>
    /// <item><description><c>Status.InvalidState</c> when the map has no
    /// attached target.</description></item>
    /// <item><description><c>Status.TargetLost</c> when the map loses its
    /// target before the release runs.</description></item>
    /// <item><description><c>Status.NativeError</c> when the map can't submit
    /// its work on a borrowed ring's textures. It keeps them
    /// then.</description></item>
    /// </list>
    /// </remarks>
    public Task<GpuSync?> ReleaseTargetAsync()
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_release_target(
            NativeHandle,
            NativeCompletion.Start<GpuSync?>(
                &nativeCompletion,
                static nativeResult =>
                    NativeCompletion.OptionalValue<mln_gpu_sync, GpuSync>(
                        nativeResult,
                        CopyGpuSync
                    ),
                out var nativePending
            ),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Removes the feature state that <c>selector</c> selects.
    /// </summary>
    /// <remarks>
    /// See <c>mln_map_remove_feature_state</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.
    /// </remarks>
    public Task<CommandCompletion> RemoveFeatureStateAsync(FeatureStateSelector selector)
    {
        using var scope = new NativeCallScope(this);
        var nativeSelector = NativeFeatureStateSelector(selector, scope);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_remove_feature_state(
            NativeHandle,
            &nativeSelector,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Removes an image from the map's style.
    /// </summary>
    /// <remarks>
    /// <para>See <c>mln_map_remove_style_image</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.NotFound</c> when the style has no image
    /// named <c>imageId</c>.</description></item>
    /// <item><description><c>Status.InvalidState</c> while the style isn't
    /// loaded, as <c>MapHandle.SetStyleAsync()</c>
    /// describes.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> RemoveStyleImageAsync(string imageId)
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_remove_style_image(
            NativeHandle,
            scope.Utf8(imageId),
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Removes a layer from the map's style.
    /// </summary>
    /// <remarks>
    /// <para>See <c>mln_map_remove_style_layer</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.NotFound</c> when the style has no layer
    /// named <c>layerId</c>.</description></item>
    /// <item><description><c>Status.InvalidState</c> while the style isn't
    /// loaded, as <c>MapHandle.SetStyleAsync()</c>
    /// describes.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> RemoveStyleLayerAsync(string layerId)
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_remove_style_layer(
            NativeHandle,
            scope.Utf8(layerId),
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Removes a source from the map's style.
    /// </summary>
    /// <remarks>
    /// <para>See <c>mln_map_remove_style_source</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.NotFound</c> when the style has no source
    /// named <c>sourceId</c>.</description></item>
    /// <item><description><c>Status.InvalidState</c> when a layer still uses
    /// the source, or while the style isn't loaded, as
    /// <c>MapHandle.SetStyleAsync()</c> describes.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> RemoveStyleSourceAsync(string sourceId)
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_remove_style_source(
            NativeHandle,
            scope.Utf8(sourceId),
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Ends the map's pending frame demands and waits for its earlier render
    /// work.
    /// </summary>
    /// <remarks>
    /// <para>Frame demands that haven't started, including those that wait for
    /// a map update, finish with <c>RenderResult.NoUpdate</c>.</para>
    /// <para>See <c>mln_map_render_barrier</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.TargetLost</c> when the map loses its
    /// target before the barrier runs.</description></item>
    /// </list>
    /// </remarks>
    public Task RenderBarrierAsync()
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_render_barrier(
            NativeHandle,
            NativeCompletion.StartUnit(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Renders a new frame of a continuous map, even when nothing changed.
    /// </summary>
    /// <remarks>
    /// See <c>mln_map_request_repaint</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.
    /// </remarks>
    public Task<CommandCompletion> RequestRepaintAsync()
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_request_repaint(
            NativeHandle,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Renders a still image of a static or tile map.
    /// </summary>
    /// <remarks>
    /// <para>The map draws the image to its attached target once every resource
    /// that the image needs has loaded. While the image waits, the map holds a
    /// demand of its own for it, whose frame result carries
    /// <c>MaplibreNative.FrameDemandTokenStillImage</c>:</para>
    /// <list type="bullet">
    /// <item><description>It waits for the map to load what the image needs,
    /// and while every texture of a borrowed ring holds a
    /// frame.</description></item>
    /// <item><description>It finishes with the image's frame, and the image
    /// completes once that frame's result is queued. Frames of your own demands
    /// complete no image.</description></item>
    /// <item><description>Your demands never replace it, nor it
    /// them.</description></item>
    /// <item><description><c>MapHandle.RenderBarrierAsync()</c> ends it with
    /// <c>RenderResult.NoUpdate</c>, and a detach or
    /// <c>MapHandle.ReleaseTargetAsync()</c> ends it with
    /// <c>RenderResult.TargetNotReady</c>. The image gets a new demand once the
    /// barrier runs, the map has a target again, or the next target
    /// attaches.</description></item>
    /// <item><description>An image that fails ends its demand with
    /// <c>RenderResult.NoUpdate</c>.</description></item>
    /// </list>
    /// <para>See <c>mln_map_request_still_image</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.Cancelled</c> when the map is released
    /// before the image is done.</description></item>
    /// <item><description><c>Status.NativeError</c> when the style or a
    /// resource that the image needs fails to load, or rendering the image
    /// fails on the GPU.</description></item>
    /// </list>
    /// </remarks>
    public Task RequestStillImageAsync()
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_request_still_image(
            NativeHandle,
            NativeCompletion.StartUnit(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Sets the map's size and scale factor, and resizes any attached render
    /// target.
    /// </summary>
    /// <remarks>
    /// <para>The map keeps its loaded tiles, and draws its next frame at the
    /// new size and scale factor. When a target is attached, you can call this
    /// once <c>MapHandle.AttachTargetAsync()</c> returns; while the attach
    /// runs, the resize waits for it to complete. An exported ring gets
    /// textures of the new size, while already-acquired frames keep their
    /// textures until you release or dispose of them.</para>
    /// <para>See <c>mln_map_resize</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.Unsupported</c> when the attached target is
    /// a borrowed ring. Give it new textures of the new size with
    /// <c>MapHandle.SetTargetAsync()</c> instead.</description></item>
    /// <item><description><c>Status.InvalidState</c> when the map's attached
    /// target is detaching or failed.</description></item>
    /// <item><description><c>Status.TargetLost</c> when the attached target is
    /// lost before the resize applies.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> ResizeAsync(LogicalExtent extent)
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_resize(
            NativeHandle,
            NativeLogicalExtent(extent),
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Runs the map's ready graphics work on your graphics thread.
    /// </summary>
    /// <remarks>
    /// <para>Use it with <c>RenderDriverKind.CallerGraphicsThread</c>, and call
    /// it from the same thread every time. Call it each time
    /// <c>RenderAttachOptions.DriverWorkWake</c> is called, even while you
    /// demand no frames, until a detach, release, or disposal finishes. It
    /// returns once no work is ready.</para>
    /// <para>It accepts a released or disposed map until its target teardown
    /// finishes.</para>
    /// <para>With a caller-graphics-thread driver, <c>AttachTargetAsync</c>,
    /// <c>DetachTargetAsync</c>, <c>RenderBarrierAsync</c>, and
    /// <c>ResizeAsync</c> progress only through <c>ServiceDriverWork</c>, so
    /// awaiting one on the graphics thread without servicing driver work never
    /// completes.</para>
    /// <para>See <c>mln_map_service_driver_work</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.Busy</c> when called while a service of the
    /// map already runs on this thread, from a callback that the service
    /// runs.</description></item>
    /// </list>
    /// </remarks>
    public void ServiceDriverWork()
    {
        using var call = Enter(this);
        Check(NativeMethods.mln_map_service_driver_work(NativeHandle, Diagnostic));
    }

    /// <summary>
    /// Adds a dynamic image to the map's style, or replaces the image named
    /// <c>imageId</c>.
    /// </summary>
    /// <remarks>
    /// <para>A dynamic image starts transparent at <c>width</c> by
    /// <c>height</c> physical pixels. Publish its frames with
    /// <c>MapHandle.UpdateStyleImageAsync()</c> or
    /// <c>MapHandle.UpdateDynamicImagesAsync()</c>. Replacing an existing image
    /// discards its previous frame.</para>
    /// <para>See <c>mln_map_set_dynamic_style_image</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> when <c>width</c> or
    /// <c>height</c> is zero, or when <c>options</c> is
    /// invalid.</description></item>
    /// <item><description><c>Status.InvalidState</c> while the style isn't
    /// loaded, as <c>MapHandle.SetStyleAsync()</c>
    /// describes.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> SetDynamicStyleImageAsync(
        string imageId,
        uint width,
        uint height,
        StyleImageOptions? options = null
    )
    {
        using var scope = new NativeCallScope(this);
        var nativeOptions = options is null
            ? default(mln_style_image_options)
            : NativeStyleImageOptions(options, scope);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_set_dynamic_style_image(
            NativeHandle,
            scope.Utf8(imageId),
            width,
            height,
            options is null ? null : &nativeOptions,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Merges <c>state</c> into the state of a feature.
    /// </summary>
    /// <remarks>
    /// <para><c>state</c> is a JSON object. Its keys replace the same keys in
    /// the feature's state, and the other keys stay.</para>
    /// <para>The map keeps the state until it is removed, its source leaves the
    /// style, or a style loads. <c>MapHandle.RemoveStyleSourceAsync()</c>
    /// removes the state of the source's features, and a style that loads
    /// removes the state of every source, so a later source with the same ID
    /// starts with no state. To set state for a new style's sources, wait until
    /// <c>MapHandle.SetStyleAsync()</c> completes. The style load removes state
    /// set before then.</para>
    /// <para>See <c>mln_map_set_feature_state</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
    /// </remarks>
    public Task<CommandCompletion> SetFeatureStateAsync(
        FeatureStateSelector selector,
        JsonValue state
    )
    {
        using var scope = new NativeCallScope(this);
        var nativeSelector = NativeFeatureStateSelector(selector, scope);
        var nativeState = NativeJsonValue(state, scope);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_set_feature_state(
            NativeHandle,
            &nativeSelector,
            &nativeState,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Paces the map's frames to the display.
    /// </summary>
    /// <remarks>
    /// <para>At the first display refresh after the map has something new to
    /// draw (or immediately when an update lands just after an active follow-up
    /// refresh), the library demands a frame without flags and with
    /// <c>MaplibreNative.FrameDemandTokenPaced</c>, unless you demanded one
    /// first. Each call replaces the map's pacing, and a null <c>options</c>
    /// stops it. You can call it once <c>MapHandle.AttachTargetAsync()</c>
    /// returns.</para>
    /// <para>On iOS, macOS, and tvOS, the library uses a <c>CADisplayLink</c>
    /// on a thread of its own. With <c>FramePacingOptions.View</c>, call it on
    /// the main thread. The library asks the system for the frame rate limit's
    /// refresh rate, or without a limit, for up to the display's highest. On
    /// iPhone, a rate above 60 needs
    /// <c>CADisableMinimumFrameDurationOnPhone</c> in the app's
    /// <c>Info.plist</c>.</para>
    /// <para>On Android, the library uses <c>AChoreographer</c> on a thread of
    /// its own, from any thread. <c>AChoreographer</c> can stop while the
    /// phone's display is off, even while a Surface on another display, such as
    /// an Android Auto projection, still shows the map. The library then keeps
    /// demanding frames from a timer on that thread, within the frame rate
    /// limit, until vsyncs arrive again.</para>
    /// <para>On OpenHarmony, the library uses <c>OH_NativeVSync</c>, from any
    /// thread.</para>
    /// <para>See <c>mln_map_set_frame_pacing</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> when <c>options</c>
    /// sets <c>maximum_frames_per_second</c> to 0, or sets <c>view</c> to
    /// null.</description></item>
    /// <item><description><c>Status.Unsupported</c> on the other platforms,
    /// such as visionOS, Linux, and Windows, where the library has no source of
    /// display refreshes, on macOS before 14, and when <c>options</c> sets
    /// <c>view</c> on a platform other than macOS, iOS, and
    /// tvOS.</description></item>
    /// <item><description><c>Status.TargetLost</c> or
    /// <c>Status.NativeError</c>, as <c>RenderSnapshot.FailureStatus</c>
    /// reports, when rendering has failed.</description></item>
    /// <item><description><c>Status.InvalidState</c> when the map has no
    /// attached target, when you attached it with a redraw wake, or detached or
    /// abandoned it, and when <c>options</c> sets <c>view</c> off the main
    /// thread or, on iOS and tvOS, to a view in no window.</description></item>
    /// <item><description><c>Status.NativeError</c> on iOS, macOS, and tvOS
    /// when the system has no display to follow, and on Android and OpenHarmony
    /// when the system can't report the display's refreshes to the
    /// process.</description></item>
    /// </list>
    /// </remarks>
    public void SetFramePacing(FramePacingOptions? options = null)
    {
        using var call = Enter(this);
        var nativeOptions = options is null
            ? default(mln_frame_pacing_options)
            : NativeFramePacingOptions(options);
        Check(
            NativeMethods.mln_map_set_frame_pacing(
                NativeHandle,
                options is null ? null : &nativeOptions,
                Diagnostic
            )
        );
    }

    /// <summary>
    /// Places the camera at a position and orientation in space.
    /// </summary>
    /// <remarks>
    /// <para>The map adjusts them to a camera that it can show. It stops
    /// running camera animations first, and their end handlers report
    /// <c>CameraTransitionOutcome.Cancelled</c>.</para>
    /// <para>See <c>mln_map_set_free_camera_options</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html">C API reference</see>.</para>
    /// </remarks>
    public Task<CommandCompletion> SetFreeCameraOptionsAsync(FreeCameraOptions options)
    {
        using var scope = new NativeCallScope(this);
        var nativeOptions = NativeFreeCameraOptions(options);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_set_free_camera_options(
            NativeHandle,
            &nativeOptions,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Replaces the data of a GeoJSON source with <c>data</c>: inline GeoJSON
    /// (UTF-8 text or <c>mln_wire</c> binary JSON), or a URL that the source
    /// loads its data from.
    /// </summary>
    /// <remarks>
    /// <para>Inline GeoJSON is a feature collection, feature, or geometry. The
    /// library prepares it for the source with the source's options, off the
    /// threads that the caller and the runtime use, and the command completes
    /// once the source holds it. Later commands don't wait for it. While the
    /// source is still preparing earlier data, only the newest data waits to
    /// follow it.</para>
    /// <para>With synchronous tiling on, as <c>StyleSourceOptions</c>
    /// describes, the command prepares the data before later commands run, so
    /// the data shows in the next frame.</para>
    /// <para>A URL cancels inline data that waits to follow the data being
    /// prepared.</para>
    /// <para>See <c>mln_map_set_geo_json_source_data</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> when <c>data</c> has an
    /// unknown kind, or an empty URL, text, or wire
    /// buffer.</description></item>
    /// <item><description><c>Status.NotFound</c> when the style has no source
    /// named <c>sourceId</c>.</description></item>
    /// <item><description><c>Status.InvalidArgument</c> when the source named
    /// <c>sourceId</c> isn't a GeoJSON source, when the text isn't valid
    /// GeoJSON, or when the source clusters and the text isn't a feature
    /// collection of points. The source keeps its data.</description></item>
    /// <item><description><c>Status.Cancelled</c> when newer data for the
    /// source replaces the text while it waits, or when a URL, the source's
    /// removal, a style load, or the map's release replaces the source's data
    /// before the text is ready.</description></item>
    /// <item><description><c>Status.InvalidState</c> while the style isn't
    /// loaded, as <c>MapHandle.SetStyleAsync()</c>
    /// describes.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> SetGeoJsonSourceDataAsync(string sourceId, JsonDocument data)
    {
        using var scope = new NativeCallScope(this);
        var nativeData = NativeJsonDocument(data, scope);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_set_geo_json_source_data(
            NativeHandle,
            scope.Utf8(sourceId),
            &nativeData,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Sets a value that the style's <c>global-state</c>
    /// [expressions](https://maplibre.org/maplibre-style-spec/expressions/)
    /// read.
    /// </summary>
    /// <remarks>
    /// <para>See <c>mln_map_set_global_state_property</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidState</c> while the style isn't
    /// loaded, as <c>MapHandle.SetStyleAsync()</c>
    /// describes.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> SetGlobalStatePropertyAsync(string propertyName, JsonValue value)
    {
        using var scope = new NativeCallScope(this);
        var nativeValue = NativeJsonValue(value, scope);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_set_global_state_property(
            NativeHandle,
            scope.Utf8(propertyName),
            &nativeValue,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Changes the map's settings.
    /// </summary>
    /// <remarks>
    /// <para>Settings that <c>options</c> doesn't set keep their current
    /// values. They're the map's, so they stay when a style loads. When the
    /// camera is outside new limits, it moves inside them.
    /// <c>MapHandle.GetSnapshot()</c> reads the settings back.</para>
    /// <para>See <c>mln_map_set_options</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c>, changing nothing, when
    /// the minimum zoom would be above the maximum zoom, the minimum pitch
    /// above the maximum pitch, or the maximum zoom below the lowest zoom the
    /// map can show at its size with the new settings.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> SetOptionsAsync(MapOptions options)
    {
        using var scope = new NativeCallScope(this);
        var nativeOptions = NativeMapOptions(options, scope);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_set_options(
            NativeHandle,
            &nativeOptions,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Loads the map's style from <c>style</c>, a style document's URL or its
    /// JSON.
    /// </summary>
    /// <remarks>
    /// <para>The command completes once the style document has loaded and
    /// parsed. The style's sources, sprites, and glyphs then load in the
    /// background.</para>
    /// <para>The map's style is loaded from the time a style document parses
    /// until the next call to this function. While the style isn't loaded, the
    /// commands that change it complete with <c>Status.InvalidState</c>. To
    /// change a new map's style without a style document, first load an empty
    /// style, such as <c>{"version":8,"sources":{},"layers":[]}</c>.</para>
    /// <para>See <c>mln_map_set_style</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> when <c>style</c> has
    /// an unknown kind, or an empty URL, text, or wire
    /// buffer.</description></item>
    /// <item><description><c>Status.NativeError</c> when the style document at
    /// a URL fails to load or isn't a valid style.</description></item>
    /// <item><description><c>Status.InvalidArgument</c> when inline style JSON
    /// (text or wire) isn't a valid style. The map keeps its current
    /// style.</description></item>
    /// <item><description><c>Status.Cancelled</c> when the map is released, or
    /// another call to this function loads another style, before the style
    /// document parses.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> SetStyleAsync(JsonDocument style)
    {
        using var scope = new NativeCallScope(this);
        var nativeStyle = NativeJsonDocument(style, scope);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_set_style(
            NativeHandle,
            &nativeStyle,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Adds an image to the map's style, or replaces the image named
    /// <c>imageId</c>.
    /// </summary>
    /// <remarks>
    /// <para>See <c>mln_map_set_style_image</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidState</c> while the style isn't
    /// loaded, as <c>MapHandle.SetStyleAsync()</c>
    /// describes.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> SetStyleImageAsync(
        string imageId,
        PremultipliedRgba8Image image,
        StyleImageOptions? options = null
    )
    {
        using var scope = new NativeCallScope(this);
        var nativeImage = NativePremultipliedRgba8Image(image, scope);
        var nativeOptions = options is null
            ? default(mln_style_image_options)
            : NativeStyleImageOptions(options, scope);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_set_style_image(
            NativeHandle,
            scope.Utf8(imageId),
            &nativeImage,
            options is null ? null : &nativeOptions,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Sets a property of a layer in the map's style.
    /// </summary>
    /// <remarks>
    /// <para><c>propertyName</c> is one of the layer's layout or paint
    /// [properties](https://maplibre.org/maplibre-style-spec/layers/),
    /// <c>filter</c>, <c>minzoom</c>, <c>maxzoom</c>, <c>source</c>, or
    /// <c>source-layer</c>, or an extension's member, named
    /// <c>&lt;namespace&gt;:&lt;name&gt;</c>. A JSON <c>null</c> <c>value</c>
    /// (not a <c>NULL</c> pointer) resets any of these but <c>source</c> and
    /// <c>source-layer</c> to its default.</para>
    /// <para>See <c>mln_map_set_style_layer_property</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.NotFound</c> when the style has no layer
    /// named <c>layerId</c>.</description></item>
    /// <item><description><c>Status.InvalidState</c> while the style isn't
    /// loaded, as <c>MapHandle.SetStyleAsync()</c>
    /// describes.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> SetStyleLayerPropertyAsync(
        string layerId,
        string propertyName,
        JsonValue value
    )
    {
        using var scope = new NativeCallScope(this);
        var nativeValue = NativeJsonValue(value, scope);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_set_style_layer_property(
            NativeHandle,
            scope.Utf8(layerId),
            scope.Utf8(propertyName),
            &nativeValue,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Sets a [root property](https://maplibre.org/maplibre-style-spec/root/)
    /// of the map's style, such as <c>light</c>, <c>sky</c>, <c>projection</c>,
    /// or <c>terrain</c>, without reloading the style.
    /// </summary>
    /// <remarks>
    /// <para><c>propertyName</c> is a root property other than <c>sources</c>
    /// and <c>layers</c>, which the source and layer calls change, or an
    /// extension's member, named <c>&lt;namespace&gt;:&lt;name&gt;</c>. A JSON
    /// <c>null</c> <c>value</c> (not a <c>NULL</c> pointer) resets the property
    /// to its default, as if the style didn't set it.</para>
    /// <para>See <c>mln_map_set_style_root_property</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> when
    /// <c>propertyName</c> isn't a root property, is <c>sources</c> or
    /// <c>layers</c>, or when <c>value</c> isn't a valid value for
    /// it.</description></item>
    /// <item><description><c>Status.Unsupported</c> when the library can't
    /// change the property while the style is loaded. Load a style that sets it
    /// instead.</description></item>
    /// <item><description><c>Status.InvalidState</c> while the style isn't
    /// loaded, as <c>MapHandle.SetStyleAsync()</c>
    /// describes.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> SetStyleRootPropertyAsync(string propertyName, JsonValue value)
    {
        using var scope = new NativeCallScope(this);
        var nativeValue = NativeJsonValue(value, scope);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_set_style_root_property(
            NativeHandle,
            scope.Utf8(propertyName),
            &nativeValue,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Changes the settings of a source that <c>options</c> sets, and keeps the
    /// others.
    /// </summary>
    /// <remarks>
    /// <para>See <c>mln_map_set_style_source_options</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.NotFound</c> when the style has no source
    /// named <c>sourceId</c>.</description></item>
    /// <item><description><c>Status.InvalidArgument</c> when <c>options</c>
    /// sets synchronous tiling and the source isn't a GeoJSON source. The
    /// source keeps its settings.</description></item>
    /// <item><description><c>Status.InvalidState</c> while the style isn't
    /// loaded, as <c>MapHandle.SetStyleAsync()</c>
    /// describes.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> SetStyleSourceOptionsAsync(
        string sourceId,
        StyleSourceOptions options
    )
    {
        using var scope = new NativeCallScope(this);
        var nativeOptions = NativeStyleSourceOptions(options);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_set_style_source_options(
            NativeHandle,
            scope.Utf8(sourceId),
            &nativeOptions,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Replaces the window, surface, or ring that <c>map</c> renders to, and
    /// resizes the map to it.
    /// </summary>
    /// <remarks>
    /// <para>Use it to give the map a target again after
    /// <c>MapHandle.ReleaseTargetAsync()</c>, to move it to another window or
    /// surface, or to give a ring new textures, such as of a new size. The map
    /// renders to <c>target</c> with the device that it attached with. Once the
    /// replacement completes, the map no longer uses the old target. A borrowed
    /// ring takes only a ring of the kind it attached with, with as many
    /// textures, with depth textures only when it attached with them, and with
    /// the same formats, final layouts, and owner. An exported ring takes only
    /// an exported ring of the kind it attached with, with as many textures,
    /// and allocates new ones of <c>target</c>'s size. Release every acquired
    /// frame of a ring first. For a borrowed ring, the replacement completes
    /// with an <c>GpuSync</c>: wait for it before you reuse or destroy the
    /// textures that the new ring doesn't have, as
    /// <c>MapHandle.ReleaseTargetAsync()</c> says. When it lets go of no
    /// textures, such as after a release, the sync is
    /// <c>GpuSyncKind.CpuComplete</c>. For another target, the completion has
    /// no value.</para>
    /// <para>See <c>mln_map_set_target</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> when a ring gets more
    /// or fewer textures than it attached with, a borrowed ring gets depth
    /// textures but not one for each texture, or an exported ring gets export
    /// kinds without its own.</description></item>
    /// <item><description><c>Status.InvalidState</c> when the map has no
    /// attached target, or a window is minimized or has no client
    /// area.</description></item>
    /// <item><description><c>Status.Unsupported</c> when the map renders
    /// offscreen, when <c>target</c> is offscreen, when a map that presents
    /// gets a ring, a borrowed ring gets anything else, or an exported ring
    /// gets anything else, or when no backend of this build renders to the
    /// target's kind.</description></item>
    /// <item><description><c>Status.InvalidState</c> when a window was
    /// minimized or had no client area when the replacement
    /// ran.</description></item>
    /// <item><description><c>Status.Unsupported</c> when the map's device can't
    /// render to <c>target</c>, the new target needs a different color format
    /// or pre-rotation support than the old one, or a borrowed ring's new
    /// textures differ from the old ones in their formats, final layouts, or
    /// owner, or in having depth textures. Detach and attach a new target
    /// instead.</description></item>
    /// <item><description><c>Status.NativeError</c> when the library can't
    /// render to the new target.</description></item>
    /// </list>
    /// </remarks>
    public Task<GpuSync?> SetTargetAsync(RenderTarget target)
    {
        using var scope = new NativeCallScope(this);
        var nativeTarget = NativeRenderTarget(target, scope);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_set_target(
            NativeHandle,
            &nativeTarget,
            NativeCompletion.Start<GpuSync?>(
                &nativeCompletion,
                static nativeResult =>
                    NativeCompletion.OptionalValue<mln_gpu_sync, GpuSync>(
                        nativeResult,
                        CopyGpuSync
                    ),
                out var nativePending
            ),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Moves the camera, at once or with an animation.
    /// </summary>
    /// <remarks>
    /// <para>Camera fields that <c>update</c> doesn't set keep their values,
    /// and the update stops any running animation of the fields it sets. The
    /// function finishes when the map applies the update, before an animation
    /// ends. To learn when an animation ends, set an
    /// <c>CameraTransitionHandler</c> in its animation options.</para>
    /// <para>See <c>mln_map_update_camera</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html">C API reference</see>.</para>
    /// </remarks>
    public Task<CommandCompletion> UpdateCameraAsync(CameraUpdate update)
    {
        using var scope = new NativeCallScope(this);
        var nativeUpdate = NativeCameraUpdate(update, scope);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_update_camera(
            NativeHandle,
            &nativeUpdate,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Publishes frames of dynamic style images and/or empty image sources from
    /// one GPU texture and requests a redraw.
    /// </summary>
    /// <remarks>
    /// <para>Each entry in <c>regions</c> names either a dynamic style image or
    /// an empty image source (one with no <c>url</c> or static image) and its
    /// rectangle inside <c>frame</c>. Every target updates atomically: a frame
    /// the map draws shows all of the new frames or none of them, without
    /// editing the style or reloading sources. Each style image rectangle must
    /// match its registered size; image sources accept any positive size in
    /// bounds.</para>
    /// <para>GPU texture frames belong to the rendering device that draws them.
    /// When a render target detaches, is abandoned, or loses its device, the
    /// library drops its references to published GPU textures and invokes
    /// <c>on_release</c>. After a device change, affected dynamic images and
    /// image sources draw nothing until the host publishes again for the new
    /// device.</para>
    /// <para>See <c>mln_map_update_dynamic_images</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.Unsupported</c> when this build or platform
    /// lacks <c>frame</c>'s texture or <c>ready_sync</c>
    /// kind.</description></item>
    /// <item><description><c>Status.NotFound</c> when the style has no image or
    /// source with one of the names.</description></item>
    /// <item><description><c>Status.InvalidState</c> when a style image or
    /// image source is static, or while the style isn't loaded, as
    /// <c>MapHandle.SetStyleAsync()</c> describes.</description></item>
    /// <item><description><c>Status.InvalidArgument</c> when a style image
    /// rectangle's size differs from its registered size, two of <c>regions</c>
    /// name the same target, or a source isn't an image
    /// source.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> UpdateDynamicImagesAsync(
        GpuImageFrame frame,
        DynamicImageRegion[] regions
    )
    {
        using var scope = new NativeCallScope(this);
        var nativeFrame = NativeGpuImageFrame(frame, scope);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_update_dynamic_images(
            NativeHandle,
            &nativeFrame,
            scope.Array<mln_dynamic_image_region, DynamicImageRegion>(
                regions,
                static (item, scope) => NativeDynamicImageRegion(item, scope)
            ),
            checked((nuint)regions.Length),
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Changes what <c>options</c> sets of an image source: its corners, and
    /// its image, from a URL or from pixels. The source keeps what
    /// <c>options</c> doesn't set.
    /// </summary>
    /// <remarks>
    /// <para>See <c>mln_map_update_image_source</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> when <c>options</c>
    /// sets both a URL and an image, an empty URL, a number of corners other
    /// than four, or an invalid image.</description></item>
    /// <item><description><c>Status.NotFound</c> when the style has no source
    /// named <c>sourceId</c>.</description></item>
    /// <item><description><c>Status.InvalidArgument</c> when the source named
    /// <c>sourceId</c> isn't an image source. The source keeps its corners and
    /// image.</description></item>
    /// <item><description><c>Status.InvalidState</c> while the style isn't
    /// loaded, as <c>MapHandle.SetStyleAsync()</c>
    /// describes.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> UpdateImageSourceAsync(
        string sourceId,
        ImageSourceOptions options
    )
    {
        using var scope = new NativeCallScope(this);
        var nativeOptions = NativeImageSourceOptions(options, scope);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_update_image_source(
            NativeHandle,
            scope.Utf8(sourceId),
            &nativeOptions,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Publishes new CPU pixels for a dynamic style image and requests a
    /// redraw.
    /// </summary>
    /// <remarks>
    /// <para>Updating pixels does not edit the style or re-layout tiles. When
    /// frames arrive faster than the map draws, the renderer skips superseded
    /// frames and keeps the newest until replaced or removed.</para>
    /// <para>See <c>mln_map_update_style_image</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> when <c>image</c> is
    /// invalid.</description></item>
    /// <item><description><c>Status.NotFound</c> when the style has no image
    /// named <c>imageId</c>.</description></item>
    /// <item><description><c>Status.InvalidState</c> when the image is static,
    /// or while the style isn't loaded, as <c>MapHandle.SetStyleAsync()</c>
    /// describes.</description></item>
    /// <item><description><c>Status.InvalidArgument</c> when <c>image</c>'s
    /// dimensions differ from the registered image's.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> UpdateStyleImageAsync(
        string imageId,
        PremultipliedRgba8Image image
    )
    {
        using var scope = new NativeCallScope(this);
        var nativeImage = NativePremultipliedRgba8Image(image, scope);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_update_style_image(
            NativeHandle,
            scope.Utf8(imageId),
            &nativeImage,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Changes what <c>options</c> sets of a video source: its corners, whether
    /// its video plays or pauses, and its playback position in milliseconds
    /// from its start. The source keeps what <c>options</c> doesn't set.
    /// </summary>
    /// <remarks>
    /// <para>A video source's video plays from when the style adds the source,
    /// muted and looping, through the map's video players. Moving the corners
    /// keeps the video playing; read the corners with
    /// <c>MapHandle.GetStyleSourceJsonAsync()</c>.</para>
    /// <para>See <c>mln_map_update_video_source</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> when <c>options</c> is
    /// null, sets unknown fields, a number of corners other than four, an
    /// invalid coordinate, an unknown playback value, or a <c>position_ms</c>
    /// that is negative, not finite, or out of range.</description></item>
    /// <item><description><c>Status.NotFound</c> when the style has no source
    /// named <c>sourceId</c>.</description></item>
    /// <item><description><c>Status.InvalidArgument</c> when the source named
    /// <c>sourceId</c> isn't a video source. The source keeps its corners and
    /// playback state.</description></item>
    /// <item><description><c>Status.InvalidState</c> while the style isn't
    /// loaded, as <c>MapHandle.SetStyleAsync()</c>
    /// describes.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> UpdateVideoSourceAsync(
        string sourceId,
        VideoSourceOptions options
    )
    {
        using var scope = new NativeCallScope(this);
        var nativeOptions = NativeVideoSourceOptions(options, scope);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_update_video_source(
            NativeHandle,
            scope.Utf8(sourceId),
            &nativeOptions,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Finds the world-square points of coordinates in <c>view</c>'s
    /// projection, or in the map's current projection when <c>view</c> is null.
    /// </summary>
    /// <remarks>
    /// <para>Components are NaN where the projection has no place for a
    /// coordinate.</para>
    /// <para>See <c>mln_map_world_points_for_lat_lngs</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidState</c> until
    /// <c>RuntimeHandle.CreateMap()</c> completes with
    /// <c>Status.Ok</c>.</description></item>
    /// <item><description><c>Status.InvalidArgument</c> when <c>view</c> or a
    /// coordinate is invalid.</description></item>
    /// </list>
    /// </remarks>
    public WorldPoint[] WorldPointsForLatLngs(MapView? view, LatLng[] coordinates)
    {
        using var scope = new NativeCallScope(this);
        var nativeView = view is null ? default(mln_map_view) : NativeMapView(view.Value);
        var outPoints = scope.OutputArray<mln_world_point>(coordinates.Length);
        Check(
            NativeMethods.mln_map_world_points_for_lat_lngs(
                NativeHandle,
                view is null ? null : &nativeView,
                scope.Array<mln_lat_lng, LatLng>(coordinates, static (item, scope) =>
                    NativeLatLng(item)
                ),
                checked((nuint)coordinates.Length),
                outPoints,
                Diagnostic
            )
        );
        scope.Accept();
        return NativeCallScope.CopyArray<mln_world_point, WorldPoint>(
            outPoints,
            (nuint)(coordinates.Length),
            static item => CopyWorldPoint(item)
        );
    }

    /// <summary>
    /// Submits each command without a completion, so a failure goes
    /// unreported.
    /// </summary>
    public DiscardingCommands Discarding => new(this);

    /// <summary>
    /// The commands of a handle, each submitted without a completion, so a
    /// failure goes unreported.
    /// </summary>
    public readonly struct DiscardingCommands
    {
        private readonly MapHandle owner;

        internal DiscardingCommands(MapHandle owner)
        {
            this.owner = owner;
        }

        public void AddStyleLayerJson(JsonValue layerJson, string? beforeLayerId = null)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeLayerJson = NativeJsonValue(layerJson, scope);
            Check(
                NativeMethods.mln_map_add_style_layer_json(
                    receiverHandle,
                    &nativeLayerJson,
                    beforeLayerId is null ? default : scope.Utf8(beforeLayerId),
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void AddStyleSourceJson(string sourceId, JsonValue sourceJson)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeSourceJson = NativeJsonValue(sourceJson, scope);
            Check(
                NativeMethods.mln_map_add_style_source_json(
                    receiverHandle,
                    scope.Utf8(sourceId),
                    &nativeSourceJson,
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void ApplyCameraDelta(CameraDelta delta)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeDelta = NativeCameraDelta(delta, scope);
            Check(
                NativeMethods.mln_map_apply_camera_delta(
                    receiverHandle,
                    &nativeDelta,
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void BeginCommandGroup()
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            Check(NativeMethods.mln_map_begin_command_group(receiverHandle, null, Diagnostic));
            scope.Accept();
        }

        public void CancelCameraTransitions(ulong? transitionId = null)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeTransitionId = transitionId is null ? default(ulong) : transitionId.Value;
            Check(
                NativeMethods.mln_map_cancel_camera_transitions(
                    receiverHandle,
                    transitionId is null ? null : &nativeTransitionId,
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void EndCommandGroup()
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            Check(NativeMethods.mln_map_end_command_group(receiverHandle, null, Diagnostic));
            scope.Accept();
        }

        public void FitCamera(CameraFitArea area, CameraFitUpdate update)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeArea = NativeCameraFitArea(area, scope);
            var nativeUpdate = NativeCameraFitUpdate(update, scope);
            Check(
                NativeMethods.mln_map_fit_camera(
                    receiverHandle,
                    &nativeArea,
                    &nativeUpdate,
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void InvalidateExpressionFunctions(string[] functionNames)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            Check(
                NativeMethods.mln_map_invalidate_expression_functions(
                    receiverHandle,
                    scope.Array<mln_buffer_view, string>(functionNames, static (item, scope) =>
                        scope.Utf8(item)
                    ),
                    checked((nuint)functionNames.Length),
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void InvalidateSourceTiles(string sourceId, SourceTileSelection tiles)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeTiles = NativeSourceTileSelection(tiles);
            Check(
                NativeMethods.mln_map_invalidate_source_tiles(
                    receiverHandle,
                    scope.Utf8(sourceId),
                    &nativeTiles,
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void MoveStyleLayer(string layerId, string? beforeLayerId = null)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            Check(
                NativeMethods.mln_map_move_style_layer(
                    receiverHandle,
                    scope.Utf8(layerId),
                    beforeLayerId is null ? default : scope.Utf8(beforeLayerId),
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void RemoveFeatureState(FeatureStateSelector selector)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeSelector = NativeFeatureStateSelector(selector, scope);
            Check(
                NativeMethods.mln_map_remove_feature_state(
                    receiverHandle,
                    &nativeSelector,
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void RemoveStyleImage(string imageId)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            Check(
                NativeMethods.mln_map_remove_style_image(
                    receiverHandle,
                    scope.Utf8(imageId),
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void RemoveStyleLayer(string layerId)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            Check(
                NativeMethods.mln_map_remove_style_layer(
                    receiverHandle,
                    scope.Utf8(layerId),
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void RemoveStyleSource(string sourceId)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            Check(
                NativeMethods.mln_map_remove_style_source(
                    receiverHandle,
                    scope.Utf8(sourceId),
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void RequestRepaint()
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            Check(NativeMethods.mln_map_request_repaint(receiverHandle, null, Diagnostic));
            scope.Accept();
        }

        public void Resize(LogicalExtent extent)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            Check(
                NativeMethods.mln_map_resize(
                    receiverHandle,
                    NativeLogicalExtent(extent),
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void SetDynamicStyleImage(
            string imageId,
            uint width,
            uint height,
            StyleImageOptions? options = null
        )
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeOptions = options is null
                ? default(mln_style_image_options)
                : NativeStyleImageOptions(options, scope);
            Check(
                NativeMethods.mln_map_set_dynamic_style_image(
                    receiverHandle,
                    scope.Utf8(imageId),
                    width,
                    height,
                    options is null ? null : &nativeOptions,
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void SetFeatureState(FeatureStateSelector selector, JsonValue state)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeSelector = NativeFeatureStateSelector(selector, scope);
            var nativeState = NativeJsonValue(state, scope);
            Check(
                NativeMethods.mln_map_set_feature_state(
                    receiverHandle,
                    &nativeSelector,
                    &nativeState,
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void SetFreeCameraOptions(FreeCameraOptions options)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeOptions = NativeFreeCameraOptions(options);
            Check(
                NativeMethods.mln_map_set_free_camera_options(
                    receiverHandle,
                    &nativeOptions,
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void SetGeoJsonSourceData(string sourceId, JsonDocument data)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeData = NativeJsonDocument(data, scope);
            Check(
                NativeMethods.mln_map_set_geo_json_source_data(
                    receiverHandle,
                    scope.Utf8(sourceId),
                    &nativeData,
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void SetGlobalStateProperty(string propertyName, JsonValue value)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeValue = NativeJsonValue(value, scope);
            Check(
                NativeMethods.mln_map_set_global_state_property(
                    receiverHandle,
                    scope.Utf8(propertyName),
                    &nativeValue,
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void SetOptions(MapOptions options)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeOptions = NativeMapOptions(options, scope);
            Check(
                NativeMethods.mln_map_set_options(receiverHandle, &nativeOptions, null, Diagnostic)
            );
            scope.Accept();
        }

        public void SetStyle(JsonDocument style)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeStyle = NativeJsonDocument(style, scope);
            Check(NativeMethods.mln_map_set_style(receiverHandle, &nativeStyle, null, Diagnostic));
            scope.Accept();
        }

        public void SetStyleImage(
            string imageId,
            PremultipliedRgba8Image image,
            StyleImageOptions? options = null
        )
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeImage = NativePremultipliedRgba8Image(image, scope);
            var nativeOptions = options is null
                ? default(mln_style_image_options)
                : NativeStyleImageOptions(options, scope);
            Check(
                NativeMethods.mln_map_set_style_image(
                    receiverHandle,
                    scope.Utf8(imageId),
                    &nativeImage,
                    options is null ? null : &nativeOptions,
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void SetStyleLayerProperty(string layerId, string propertyName, JsonValue value)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeValue = NativeJsonValue(value, scope);
            Check(
                NativeMethods.mln_map_set_style_layer_property(
                    receiverHandle,
                    scope.Utf8(layerId),
                    scope.Utf8(propertyName),
                    &nativeValue,
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void SetStyleRootProperty(string propertyName, JsonValue value)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeValue = NativeJsonValue(value, scope);
            Check(
                NativeMethods.mln_map_set_style_root_property(
                    receiverHandle,
                    scope.Utf8(propertyName),
                    &nativeValue,
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void SetStyleSourceOptions(string sourceId, StyleSourceOptions options)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeOptions = NativeStyleSourceOptions(options);
            Check(
                NativeMethods.mln_map_set_style_source_options(
                    receiverHandle,
                    scope.Utf8(sourceId),
                    &nativeOptions,
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void UpdateCamera(CameraUpdate update)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeUpdate = NativeCameraUpdate(update, scope);
            Check(
                NativeMethods.mln_map_update_camera(receiverHandle, &nativeUpdate, null, Diagnostic)
            );
            scope.Accept();
        }

        public void UpdateDynamicImages(GpuImageFrame frame, DynamicImageRegion[] regions)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeFrame = NativeGpuImageFrame(frame, scope);
            Check(
                NativeMethods.mln_map_update_dynamic_images(
                    receiverHandle,
                    &nativeFrame,
                    scope.Array<mln_dynamic_image_region, DynamicImageRegion>(
                        regions,
                        static (item, scope) => NativeDynamicImageRegion(item, scope)
                    ),
                    checked((nuint)regions.Length),
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void UpdateImageSource(string sourceId, ImageSourceOptions options)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeOptions = NativeImageSourceOptions(options, scope);
            Check(
                NativeMethods.mln_map_update_image_source(
                    receiverHandle,
                    scope.Utf8(sourceId),
                    &nativeOptions,
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void UpdateStyleImage(string imageId, PremultipliedRgba8Image image)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeImage = NativePremultipliedRgba8Image(image, scope);
            Check(
                NativeMethods.mln_map_update_style_image(
                    receiverHandle,
                    scope.Utf8(imageId),
                    &nativeImage,
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void UpdateVideoSource(string sourceId, VideoSourceOptions options)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeOptions = NativeVideoSourceOptions(options, scope);
            Check(
                NativeMethods.mln_map_update_video_source(
                    receiverHandle,
                    scope.Utf8(sourceId),
                    &nativeOptions,
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }
    }
}
