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
        NativeMethods.mln_map_dispose(live, diagnostic);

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
    /// Releases the map in any state, and finishes in the background.
    /// </summary>
    /// <remarks>
    /// <para>Use it from destructors and finalizers. Otherwise, use
    /// <c>MapHandle.ReleaseAsync()</c>. Any attached target is detached or
    /// abandoned, ending any held acquired frames. A map that was released or
    /// disposed already is left as it is.</para>
    /// <para>See <c>mln_map_dispose</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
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
        using var scope = new NativeCallScope(this);
        var nativeOptions = options is null
            ? default(mln_gesture_options)
            : NativeGestureOptions(options.Value, scope);
        MlnGestureRecognizer outRecognizer = default;
        Check(
            NativeMethods.mln_gesture_recognizer_create(
                NativeHandle,
                options is null ? null : &nativeOptions,
                &outRecognizer,
                Diagnostic
            )
        );
        scope.Accept();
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
    /// and reports how many it kept. Detach the target instead to free
    /// them.</para>
    /// <para>The map lets go of your graphics objects later when you call this
    /// on the thread that runs its graphics work: from a callback that
    /// rendering runs there, once the callback returns, and for a target driven
    /// by <c>RenderDriverKind.CallerGraphicsThread</c>, at your next
    /// <c>MapHandle.ServiceDriverWork()</c> for it.</para>
    /// <para>See <c>mln_map_abandon_target</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.</para>
    /// </remarks>
    public RenderAbandonResult AbandonTarget()
    {
        using var call = Enter(this);
        var outResult = new mln_render_abandon_result
        {
            size = (uint)sizeof(mln_render_abandon_result),
        };
        Check(NativeMethods.mln_map_abandon_target(NativeHandle, &outResult, Diagnostic));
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
    /// Adds a GeoJSON source with no data.
    /// </summary>
    /// <remarks>
    /// <para>Give it data with <c>MapHandle.SetGeoJsonSourceDataAsync()</c> or
    /// <c>MapHandle.SetGeoJsonSourceUrlAsync()</c>. Its options stay fixed for
    /// as long as the style holds it.</para>
    /// <para><c>attribution</c> is the source's
    /// [attribution](https://maplibre.org/maplibre-style-spec/sources/#attribution),
    /// or empty for none.</para>
    /// <para>See <c>mln_map_add_geo_json_source</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> when an option in
    /// <c>options</c> is out of range.</description></item>
    /// <item><description><c>Status.AlreadyExists</c> when the style already
    /// has a source named <c>sourceId</c>.</description></item>
    /// <item><description><c>Status.InvalidState</c> while the style isn't
    /// loaded, as <c>MapHandle.SetStyleUrlAsync()</c>
    /// describes.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> AddGeoJsonSourceAsync(
        string sourceId,
        GeoJsonSourceOptions? options = null,
        string? attribution = null
    )
    {
        using var scope = new NativeCallScope(this);
        var nativeOptions = options is null
            ? default(mln_geo_json_source_options)
            : NativeGeoJsonSourceOptions(options, scope);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_add_geo_json_source(
            NativeHandle,
            scope.Utf8(sourceId),
            options is null ? null : &nativeOptions,
            attribution is null ? default : scope.Utf8(attribution),
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Adds an image source that shows <c>image</c>.
    /// </summary>
    /// <remarks>
    /// <para><c>coordinates</c> are the image's four corners, clockwise from
    /// the top left.</para>
    /// <para>See <c>mln_map_add_image_source_image</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.AlreadyExists</c> when the style already
    /// has a source named <c>sourceId</c>.</description></item>
    /// <item><description><c>Status.InvalidState</c> while the style isn't
    /// loaded, as <c>MapHandle.SetStyleUrlAsync()</c>
    /// describes.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> AddImageSourceImageAsync(
        string sourceId,
        LatLng[] coordinates,
        PremultipliedRgba8Image image
    )
    {
        using var scope = new NativeCallScope(this);
        var nativeImage = NativePremultipliedRgba8Image(image, scope);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_add_image_source_image(
            NativeHandle,
            scope.Utf8(sourceId),
            scope.Array<mln_lat_lng, LatLng>(coordinates, static (item, scope) =>
                NativeLatLng(item)
            ),
            checked((nuint)coordinates.Length),
            &nativeImage,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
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
    /// loaded, as <c>MapHandle.SetStyleUrlAsync()</c>
    /// describes.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> AddStyleLayerJsonAsync(
        string layerJson,
        string? beforeLayerId = null
    )
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_add_style_layer_json(
            NativeHandle,
            scope.Utf8(layerJson),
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
    /// [source](https://maplibre.org/maplibre-style-spec/sources/)
    /// object.</para>
    /// <para>See <c>mln_map_add_style_source_json</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.AlreadyExists</c> when the style already
    /// has a source named <c>sourceId</c>.</description></item>
    /// <item><description><c>Status.InvalidState</c> while the style isn't
    /// loaded, as <c>MapHandle.SetStyleUrlAsync()</c>
    /// describes.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> AddStyleSourceJsonAsync(string sourceId, string sourceJson)
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_add_style_source_json(
            NativeHandle,
            scope.Utf8(sourceId),
            scope.Utf8(sourceJson),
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
    /// Computes a camera that fits a GeoJSON geometry in the map's view.
    /// </summary>
    /// <remarks>
    /// <para><c>geometry</c> is a GeoJSON geometry object with at least one
    /// coordinate, not a feature. The camera is as
    /// <c>MapHandle.CameraForLatLngBoundsAsync()</c> describes.</para>
    /// <para>See <c>mln_map_camera_for_geometry</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> when the padding and
    /// margin leave no room for the area.</description></item>
    /// </list>
    /// </remarks>
    public Task<CameraOptions> CameraForGeometryAsync(
        string geometry,
        CameraFitOptions? fitOptions = null
    )
    {
        using var scope = new NativeCallScope(this);
        var nativeFitOptions = fitOptions is null
            ? default(mln_camera_fit_options)
            : NativeCameraFitOptions(fitOptions);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_camera_for_geometry(
            NativeHandle,
            scope.Utf8(geometry),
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
    /// Computes a camera that fits <c>bounds</c> in the map's view.
    /// </summary>
    /// <remarks>
    /// <para>The camera sets the center, zoom, padding, bearing, and pitch, so
    /// moving to it shows the view that it fits. Its zoom stays within the
    /// map's zoom limits.</para>
    /// <para>See <c>mln_map_camera_for_lat_lng_bounds</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> when the padding and
    /// margin leave no room for the area.</description></item>
    /// </list>
    /// </remarks>
    public Task<CameraOptions> CameraForLatLngBoundsAsync(
        LatLngBounds bounds,
        CameraFitOptions? fitOptions = null
    )
    {
        using var scope = new NativeCallScope(this);
        var nativeFitOptions = fitOptions is null
            ? default(mln_camera_fit_options)
            : NativeCameraFitOptions(fitOptions);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_camera_for_lat_lng_bounds(
            NativeHandle,
            NativeLatLngBounds(bounds),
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
    /// Computes a camera that fits <c>coordinates</c> in the map's view.
    /// </summary>
    /// <remarks>
    /// <para><c>coordinates</c> must not be empty. The camera is as
    /// <c>MapHandle.CameraForLatLngBoundsAsync()</c> describes.</para>
    /// <para>See <c>mln_map_camera_for_lat_lngs</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> when the padding and
    /// margin leave no room for the area.</description></item>
    /// </list>
    /// </remarks>
    public Task<CameraOptions> CameraForLatLngsAsync(
        LatLng[] coordinates,
        CameraFitOptions? fitOptions = null
    )
    {
        using var scope = new NativeCallScope(this);
        var nativeFitOptions = fitOptions is null
            ? default(mln_camera_fit_options)
            : NativeCameraFitOptions(fitOptions);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_camera_for_lat_lngs(
            NativeHandle,
            scope.Array<mln_lat_lng, LatLng>(coordinates, static (item, scope) =>
                NativeLatLng(item)
            ),
            checked((nuint)coordinates.Length),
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
    /// Stops every running camera animation where it is.
    /// </summary>
    /// <remarks>
    /// <para>The end handler of each stopped animation reports
    /// <c>CameraTransitionOutcome.Cancelled</c>.</para>
    /// <para>See <c>mln_map_cancel_camera_transitions</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html">C API reference</see>.</para>
    /// </remarks>
    public Task<CommandCompletion> CancelCameraTransitionsAsync()
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_cancel_camera_transitions(
            NativeHandle,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Stops the running camera animations whose animation options set
    /// <c>transitionId</c>.
    /// </summary>
    /// <remarks>
    /// <para>Other animations keep running. The end handler of each stopped
    /// animation reports <c>CameraTransitionOutcome.Cancelled</c>.</para>
    /// <para>See <c>mln_map_cancel_camera_transitions_with_id</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html">C API reference</see>.</para>
    /// </remarks>
    public Task<CommandCompletion> CancelCameraTransitionsWithIdAsync(ulong transitionId)
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_cancel_camera_transitions_with_id(
            NativeHandle,
            transitionId,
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
    /// Clears all live and cached tiles of a plugin source so they load anew.
    /// </summary>
    /// <remarks>
    /// <para>See <c>mln_map_clear_source_tiles</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.NotFound</c> when the style has no source
    /// named <c>sourceId</c>.</description></item>
    /// <item><description><c>Status.InvalidArgument</c> when the source named
    /// <c>sourceId</c> is not a plugin source.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> ClearSourceTilesAsync(string sourceId)
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_clear_source_tiles(
            NativeHandle,
            scope.Utf8(sourceId),
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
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
    /// attached target, or you detached or abandoned it, or discarded a frame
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
            NativeMethods.mln_render_frame_batch_release(outBatch);
        }
    }

    /// <summary>
    /// Logs debugging information about the map's style and sources.
    /// </summary>
    /// <remarks>
    /// See <c>mln_map_dump_debug_logs</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html">C API reference</see>.
    /// </remarks>
    public Task<CommandCompletion> DumpDebugLogsAsync()
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_dump_debug_logs(
            NativeHandle,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Logs debugging information about the map's renderer.
    /// </summary>
    /// <remarks>
    /// <para>See <c>mln_map_dump_render_debug_logs</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.TargetLost</c> when the map loses its
    /// target before the work runs.</description></item>
    /// </list>
    /// </remarks>
    public Task DumpRenderDebugLogsAsync()
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_dump_render_debug_logs(
            NativeHandle,
            NativeCompletion.StartUnit(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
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
    /// Moves the camera to fit a GeoJSON geometry in the map's view, at once or
    /// with an animation.
    /// </summary>
    /// <remarks>
    /// <para><c>geometry</c> is a GeoJSON geometry object with at least one
    /// coordinate, not a feature. The camera is the one that
    /// <c>MapHandle.CameraForGeometryAsync()</c> computes after the commands
    /// sent before this one apply. The function finishes when the map applies
    /// the change, before an animation ends.</para>
    /// <para>See <c>mln_map_fit_camera_to_geometry</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> when the padding and
    /// margin leave no room for the area. The camera doesn't
    /// move.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> FitCameraToGeometryAsync(string geometry, CameraFitUpdate update)
    {
        using var scope = new NativeCallScope(this);
        var nativeUpdate = NativeCameraFitUpdate(update, scope);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_fit_camera_to_geometry(
            NativeHandle,
            scope.Utf8(geometry),
            &nativeUpdate,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Moves the camera to fit <c>bounds</c> in the map's view, at once or with
    /// an animation.
    /// </summary>
    /// <remarks>
    /// <para>The camera is the one that
    /// <c>MapHandle.CameraForLatLngBoundsAsync()</c> computes after the
    /// commands sent before this one apply. The function finishes when the map
    /// applies the change, before an animation ends.</para>
    /// <para>See <c>mln_map_fit_camera_to_lat_lng_bounds</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> when the padding and
    /// margin leave no room for the area. The camera doesn't
    /// move.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> FitCameraToLatLngBoundsAsync(
        LatLngBounds bounds,
        CameraFitUpdate update
    )
    {
        using var scope = new NativeCallScope(this);
        var nativeUpdate = NativeCameraFitUpdate(update, scope);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_fit_camera_to_lat_lng_bounds(
            NativeHandle,
            NativeLatLngBounds(bounds),
            &nativeUpdate,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Moves the camera to fit <c>coordinates</c> in the map's view, at once or
    /// with an animation.
    /// </summary>
    /// <remarks>
    /// <para><c>coordinates</c> must not be empty. The camera is the one that
    /// <c>MapHandle.CameraForLatLngsAsync()</c> computes after the commands
    /// sent before this one apply. The function finishes when the map applies
    /// the change, before an animation ends.</para>
    /// <para>See <c>mln_map_fit_camera_to_lat_lngs</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> when the padding and
    /// margin leave no room for the area. The camera doesn't
    /// move.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> FitCameraToLatLngsAsync(
        LatLng[] coordinates,
        CameraFitUpdate update
    )
    {
        using var scope = new NativeCallScope(this);
        var nativeUpdate = NativeCameraFitUpdate(update, scope);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_fit_camera_to_lat_lngs(
            NativeHandle,
            scope.Array<mln_lat_lng, LatLng>(coordinates, static (item, scope) =>
                NativeLatLng(item)
            ),
            checked((nuint)coordinates.Length),
            &nativeUpdate,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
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
    /// Reads the children of a cluster in a clustered GeoJSON source.
    /// </summary>
    /// <remarks>
    /// <para><c>clusterId</c> is the "cluster_id" property of a cluster
    /// feature. The result is a GeoJSON feature collection of the clusters and
    /// points that the cluster splits into at the next zoom level.</para>
    /// <para>The query reads the source's data from the map's most recent
    /// render attempt, so a change to the data shows once the map tries to
    /// render again.</para>
    /// <para>A cluster ID belongs to one version of the source's data. After
    /// the data changes, feature queries can return IDs from the earlier
    /// version until the source's tiles reload, and such an ID completes with
    /// <c>Status.NotFound</c> or names a different cluster. Query the features
    /// again for current IDs.</para>
    /// <para>See <c>mln_map_get_cluster_children</c> in the <see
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
    public Task<string> GetClusterChildrenAsync(string sourceId, uint clusterId)
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_get_cluster_children(
            NativeHandle,
            scope.Utf8(sourceId),
            clusterId,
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
    /// Reads the zoom level at which a cluster of a clustered GeoJSON source
    /// splits.
    /// </summary>
    /// <remarks>
    /// <para><c>clusterId</c> is the "cluster_id" property of a cluster
    /// feature. At the result's zoom level, the cluster splits into two or more
    /// clusters or points.</para>
    /// <para>A cluster ID can go out of date as
    /// <c>MapHandle.GetClusterChildrenAsync()</c> describes.</para>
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
    /// Reads the points in a cluster of a clustered GeoJSON source.
    /// </summary>
    /// <remarks>
    /// <para><c>clusterId</c> is the "cluster_id" property of a cluster
    /// feature. The result is a GeoJSON feature collection of the original
    /// point features. It skips the first <c>offset</c> points and then holds
    /// up to <c>limit</c> of them, so a <c>limit</c> of 0 gives an empty
    /// collection.</para>
    /// <para>A cluster ID can go out of date as
    /// <c>MapHandle.GetClusterChildrenAsync()</c> describes.</para>
    /// <para>See <c>mln_map_get_cluster_leaves</c> in the <see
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
    public Task<string> GetClusterLeavesAsync(
        string sourceId,
        uint clusterId,
        uint limit,
        uint offset
    )
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_get_cluster_leaves(
            NativeHandle,
            scope.Utf8(sourceId),
            clusterId,
            limit,
            offset,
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
    /// Reads the corners of an image source's image, clockwise from the top
    /// left.
    /// </summary>
    /// <remarks>
    /// <para>See <c>mln_map_get_image_source_coordinates</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.NotFound</c> when the style has no source
    /// named <c>sourceId</c>.</description></item>
    /// <item><description><c>Status.InvalidArgument</c> when the source named
    /// <c>sourceId</c> isn't an image source.</description></item>
    /// </list>
    /// </remarks>
    public Task<LatLng[]> GetImageSourceCoordinatesAsync(string sourceId)
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_get_image_source_coordinates(
            NativeHandle,
            scope.Utf8(sourceId),
            NativeCompletion.Start<LatLng[]>(
                &nativeCompletion,
                static nativeResult =>
                    NativeCompletion.Array<mln_lat_lng, LatLng>(nativeResult, CopyLatLng),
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
    /// Reads a layer of the map's style.
    /// </summary>
    /// <remarks>
    /// <para>Completes with no value when the style has no layer named
    /// <c>layerId</c>.</para>
    /// <para>See <c>mln_map_get_style_layer</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// </remarks>
    public Task<StyleLayerInfo?> GetStyleLayerAsync(string layerId)
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_get_style_layer(
            NativeHandle,
            scope.Utf8(layerId),
            NativeCompletion.Start<StyleLayerInfo?>(
                &nativeCompletion,
                static nativeResult =>
                    NativeCompletion.OptionalValue<mln_style_layer_info, StyleLayerInfo>(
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
    /// Reads a source of the map's style.
    /// </summary>
    /// <remarks>
    /// <para>A tile source with a <c>url</c> has an empty attribution until its
    /// TileJSON loads, which raises
    /// <c>RuntimeEventType.MapSourceChanged</c>.</para>
    /// <para>Completes with no value when the style has no source named
    /// <c>sourceId</c>.</para>
    /// <para>See <c>mln_map_get_style_source</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// </remarks>
    public Task<StyleSourceInfo?> GetStyleSourceAsync(string sourceId)
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_get_style_source(
            NativeHandle,
            scope.Utf8(sourceId),
            NativeCompletion.Start<StyleSourceInfo?>(
                &nativeCompletion,
                static nativeResult =>
                    NativeCompletion.Optional<mln_style_source_info, StyleSourceInfo>(
                        nativeResult,
                        CopyStyleSourceInfo
                    ),
                out var nativePending
            ),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Reads the default transition of the map's style.
    /// </summary>
    /// <remarks>
    /// See <c>mln_map_get_style_transition_options</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.
    /// </remarks>
    public Task<StyleTransitionOptions> GetStyleTransitionOptionsAsync()
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_get_style_transition_options(
            NativeHandle,
            NativeCompletion.Start<StyleTransitionOptions>(
                &nativeCompletion,
                static nativeResult =>
                    NativeCompletion.Single<mln_style_transition_options, StyleTransitionOptions>(
                        nativeResult,
                        CopyStyleTransitionOptions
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
    /// <para>The URL is empty when the style came from
    /// <c>MapHandle.SetStyleJsonAsync()</c>.</para>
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
    /// Makes a plugin source ask again for the tiles intersecting <c>bounds</c>
    /// that the map still needs.
    /// </summary>
    /// <remarks>
    /// <para>See <c>mln_map_invalidate_source_region</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.NotFound</c> when the style has no source
    /// named <c>sourceId</c>.</description></item>
    /// <item><description><c>Status.InvalidArgument</c> when <c>bounds</c> is
    /// invalid or the source named <c>sourceId</c> is not a plugin
    /// source.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> InvalidateSourceRegionAsync(string sourceId, LatLngBounds bounds)
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_invalidate_source_region(
            NativeHandle,
            scope.Utf8(sourceId),
            NativeLatLngBounds(bounds),
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Makes a plugin source ask for a tile again when the map needs it.
    /// </summary>
    /// <remarks>
    /// <para><c>tileId</c> uses the source's configured <c>scheme</c>.</para>
    /// <para>See <c>mln_map_invalidate_source_tile</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.NotFound</c> when the style has no source
    /// named <c>sourceId</c>.</description></item>
    /// <item><description><c>Status.InvalidArgument</c> when <c>tileId</c> is
    /// out of range or the source named <c>sourceId</c> is not a plugin
    /// source.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> InvalidateSourceTileAsync(
        string sourceId,
        CanonicalTileId tileId
    )
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_invalidate_source_tile(
            NativeHandle,
            scope.Utf8(sourceId),
            NativeCanonicalTileId(tileId),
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
    /// Lists the sources of the map's style.
    /// </summary>
    /// <remarks>
    /// See <c>mln_map_list_style_sources</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.
    /// </remarks>
    public Task<StyleSourceInfo[]> ListStyleSourcesAsync()
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_list_style_sources(
            NativeHandle,
            NativeCompletion.Start<StyleSourceInfo[]>(
                &nativeCompletion,
                static nativeResult =>
                    NativeCompletion.Array<mln_style_source_info, StyleSourceInfo>(
                        nativeResult,
                        CopyStyleSourceInfo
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
    /// loaded, as <c>MapHandle.SetStyleUrlAsync()</c>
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
    /// Creates a projection that converts coordinates as a map does, for one
    /// view of it.
    /// </summary>
    /// <remarks>
    /// <para><c>view</c> is the view to convert for, such as a frame result's,
    /// or null for the map's current view. A view records only a built-in
    /// projection, so while the map draws in a registered projection, the
    /// projection converts in that one instead of in
    /// <c>view-&gt;projection</c>. Over terrain, coordinates convert on the
    /// ground that the map drew. The projection doesn't follow the map, so
    /// create a new one after the map's view or terrain changes.</para>
    /// <para>See <c>mln_map_projection_create</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidState</c> until
    /// <c>RuntimeHandle.CreateMap()</c> completes with
    /// <c>Status.Ok</c>.</description></item>
    /// </list>
    /// </remarks>
    public MapProjectionHandle ProjectionCreate(MapView? view = null)
    {
        using var call = Enter(this);
        var nativeView = view is null ? default(mln_map_view) : NativeMapView(view.Value);
        MlnMapProjection outProjection = default;
        Check(
            NativeMethods.mln_map_projection_create(
                NativeHandle,
                view is null ? null : &nativeView,
                &outProjection,
                Diagnostic
            )
        );
        return MapProjectionHandle.Adopt(outProjection);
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
    /// map's acquired frames. Release or discard them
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
    /// gives it again is a new one, even one that you discarded a frame of. For
    /// another target, the completion has no value.</para>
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
    /// loaded, as <c>MapHandle.SetStyleUrlAsync()</c>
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
    /// loaded, as <c>MapHandle.SetStyleUrlAsync()</c>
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
    /// <c>MapHandle.SetStyleUrlAsync()</c> describes.</description></item>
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
    /// textures until you release or discard them.</para>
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
    /// Limits the camera's center to an area, and its zoom and pitch to ranges.
    /// </summary>
    /// <remarks>
    /// <para>Limits that <c>options</c> doesn't set keep their current values.
    /// When the camera is outside the new limits, it moves inside them.</para>
    /// <para>See <c>mln_map_set_bounds</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c>, changing nothing, when
    /// the minimum zoom would be above the maximum zoom, the minimum pitch
    /// above the maximum pitch, or the maximum zoom below the lowest zoom the
    /// map can show at its size.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> SetBoundsAsync(BoundOptions options)
    {
        using var scope = new NativeCallScope(this);
        var nativeOptions = NativeBoundOptions(options);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_set_bounds(
            NativeHandle,
            &nativeOptions,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Selects the events that the map reports.
    /// </summary>
    /// <remarks>
    /// See <c>mln_map_set_event_mask</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.
    /// </remarks>
    public Task<CommandCompletion> SetEventMaskAsync(RuntimeEventFlag mask)
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_set_event_mask(
            NativeHandle,
            (ulong)mask,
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
    /// <c>MapHandle.SetStyleUrlAsync()</c> or
    /// <c>MapHandle.SetStyleJsonAsync()</c> completes. The style load removes
    /// state set before then.</para>
    /// <para>See <c>mln_map_set_feature_state</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
    /// </remarks>
    public Task<CommandCompletion> SetFeatureStateAsync(FeatureStateSelector selector, string state)
    {
        using var scope = new NativeCallScope(this);
        var nativeSelector = NativeFeatureStateSelector(selector, scope);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_set_feature_state(
            NativeHandle,
            &nativeSelector,
            scope.Utf8(state),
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
    /// refresh rate. On iPhone, a rate above 60 needs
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
    /// Replaces the data of a GeoJSON source.
    /// </summary>
    /// <remarks>
    /// <para><c>data</c> is a GeoJSON feature collection, feature, or geometry.
    /// The library prepares it for the source with the source's options, off
    /// the threads that the caller and the runtime use, and the command
    /// completes once the source holds it. Later commands don't wait for it.
    /// While the source is still preparing earlier data, only the newest data
    /// waits to follow it.</para>
    /// <para>With synchronous tiling on, as
    /// <c>MapHandle.SetGeoJsonSourceSynchronousTilingAsync()</c> describes, the
    /// command prepares <c>data</c> before later commands run, so the data
    /// shows in the next frame.</para>
    /// <para>See <c>mln_map_set_geo_json_source_data</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.NotFound</c> when the style has no source
    /// named <c>sourceId</c>.</description></item>
    /// <item><description><c>Status.InvalidArgument</c> when the source named
    /// <c>sourceId</c> isn't a GeoJSON source, when <c>data</c> isn't valid
    /// GeoJSON, or when the source clusters and <c>data</c> isn't a feature
    /// collection of points. The source keeps its data.</description></item>
    /// <item><description><c>Status.Cancelled</c> when newer data for the
    /// source replaces <c>data</c> while it waits, or when the source's URL,
    /// its removal, a style load, or the map's release replaces the source's
    /// data before <c>data</c> is ready.</description></item>
    /// <item><description><c>Status.InvalidState</c> while the style isn't
    /// loaded, as <c>MapHandle.SetStyleUrlAsync()</c>
    /// describes.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> SetGeoJsonSourceDataAsync(string sourceId, string data)
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_set_geo_json_source_data(
            NativeHandle,
            scope.Utf8(sourceId),
            scope.Utf8(data),
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Sets whether a GeoJSON source builds its tiles while the map renders.
    /// </summary>
    /// <remarks>
    /// <para>Building tiles while the map renders, instead of in the
    /// background, makes new data show in the next frame. The setting replaces
    /// the <c>synchronousUpdate</c> member of the source's JSON, which defaults
    /// to false.</para>
    /// <para>See <c>mln_map_set_geo_json_source_synchronous_tiling</c> in the
    /// <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.NotFound</c> when the style has no source
    /// named <c>sourceId</c>.</description></item>
    /// <item><description><c>Status.InvalidArgument</c> when the source named
    /// <c>sourceId</c> isn't a GeoJSON source.</description></item>
    /// <item><description><c>Status.InvalidState</c> while the style isn't
    /// loaded, as <c>MapHandle.SetStyleUrlAsync()</c>
    /// describes.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> SetGeoJsonSourceSynchronousTilingAsync(
        string sourceId,
        bool enabled
    )
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_set_geo_json_source_synchronous_tiling(
            NativeHandle,
            scope.Utf8(sourceId),
            (byte)(enabled ? 1 : 0),
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Makes a GeoJSON source load its data from <c>url</c>.
    /// </summary>
    /// <remarks>
    /// <para>See <c>mln_map_set_geo_json_source_url</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.NotFound</c> when the style has no source
    /// named <c>sourceId</c>.</description></item>
    /// <item><description><c>Status.InvalidArgument</c> when the source named
    /// <c>sourceId</c> isn't a GeoJSON source.</description></item>
    /// <item><description><c>Status.InvalidState</c> while the style isn't
    /// loaded, as <c>MapHandle.SetStyleUrlAsync()</c>
    /// describes.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> SetGeoJsonSourceUrlAsync(string sourceId, string url)
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_set_geo_json_source_url(
            NativeHandle,
            scope.Utf8(sourceId),
            scope.Utf8(url),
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
    /// loaded, as <c>MapHandle.SetStyleUrlAsync()</c>
    /// describes.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> SetGlobalStatePropertyAsync(string propertyName, string value)
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_set_global_state_property(
            NativeHandle,
            scope.Utf8(propertyName),
            scope.Utf8(value),
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Moves the image of an image source.
    /// </summary>
    /// <remarks>
    /// <para><c>coordinates</c> are the image's four corners, clockwise from
    /// the top left.</para>
    /// <para>See <c>mln_map_set_image_source_coordinates</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.NotFound</c> when the style has no source
    /// named <c>sourceId</c>.</description></item>
    /// <item><description><c>Status.InvalidArgument</c> when the source named
    /// <c>sourceId</c> isn't an image source.</description></item>
    /// <item><description><c>Status.InvalidState</c> while the style isn't
    /// loaded, as <c>MapHandle.SetStyleUrlAsync()</c>
    /// describes.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> SetImageSourceCoordinatesAsync(
        string sourceId,
        LatLng[] coordinates
    )
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_set_image_source_coordinates(
            NativeHandle,
            scope.Utf8(sourceId),
            scope.Array<mln_lat_lng, LatLng>(coordinates, static (item, scope) =>
                NativeLatLng(item)
            ),
            checked((nuint)coordinates.Length),
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Replaces the image of an image source.
    /// </summary>
    /// <remarks>
    /// <para>See <c>mln_map_set_image_source_image</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.NotFound</c> when the style has no source
    /// named <c>sourceId</c>.</description></item>
    /// <item><description><c>Status.InvalidArgument</c> when the source named
    /// <c>sourceId</c> isn't an image source.</description></item>
    /// <item><description><c>Status.InvalidState</c> while the style isn't
    /// loaded, as <c>MapHandle.SetStyleUrlAsync()</c>
    /// describes.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> SetImageSourceImageAsync(
        string sourceId,
        PremultipliedRgba8Image image
    )
    {
        using var scope = new NativeCallScope(this);
        var nativeImage = NativePremultipliedRgba8Image(image, scope);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_set_image_source_image(
            NativeHandle,
            scope.Utf8(sourceId),
            &nativeImage,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Makes an image source load its image from <c>url</c>.
    /// </summary>
    /// <remarks>
    /// <para>See <c>mln_map_set_image_source_url</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.NotFound</c> when the style has no source
    /// named <c>sourceId</c>.</description></item>
    /// <item><description><c>Status.InvalidArgument</c> when the source named
    /// <c>sourceId</c> isn't an image source.</description></item>
    /// <item><description><c>Status.InvalidState</c> while the style isn't
    /// loaded, as <c>MapHandle.SetStyleUrlAsync()</c>
    /// describes.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> SetImageSourceUrlAsync(string sourceId, string url)
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_set_image_source_url(
            NativeHandle,
            scope.Utf8(sourceId),
            scope.Utf8(url),
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Sets whether the map draws in perspective or axonometric projection, and
    /// how much it skews the view.
    /// </summary>
    /// <remarks>
    /// <para>Settings that <c>options</c> doesn't set keep their current
    /// values.</para>
    /// <para>See <c>mln_map_set_projection_mode</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html">C API reference</see>.</para>
    /// </remarks>
    public Task<CommandCompletion> SetProjectionModeAsync(ProjectionModeOptions options)
    {
        using var scope = new NativeCallScope(this);
        var nativeOptions = NativeProjectionModeOptions(options);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_set_projection_mode(
            NativeHandle,
            &nativeOptions,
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
    /// loaded, as <c>MapHandle.SetStyleUrlAsync()</c>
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
    /// Loads the map's style from <c>json</c>.
    /// </summary>
    /// <remarks>
    /// <para>The command completes once the style has parsed, and the map's
    /// style is then loaded, as <c>MapHandle.SetStyleUrlAsync()</c> describes.
    /// The style's sources, sprites, and glyphs load in the background.</para>
    /// <para>See <c>mln_map_set_style_json</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> when <c>json</c> isn't
    /// a valid style. The map keeps its current style.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> SetStyleJsonAsync(string json)
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_set_style_json(
            NativeHandle,
            scope.Utf8(json),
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
    /// <c>&lt;namespace&gt;:&lt;name&gt;</c>. A null <c>value</c> resets any of
    /// these but <c>source</c> and <c>source-layer</c> to its default.</para>
    /// <para>See <c>mln_map_set_style_layer_property</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.NotFound</c> when the style has no layer
    /// named <c>layerId</c>.</description></item>
    /// <item><description><c>Status.InvalidState</c> while the style isn't
    /// loaded, as <c>MapHandle.SetStyleUrlAsync()</c>
    /// describes.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> SetStyleLayerPropertyAsync(
        string layerId,
        string propertyName,
        string value
    )
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_set_style_layer_property(
            NativeHandle,
            scope.Utf8(layerId),
            scope.Utf8(propertyName),
            scope.Utf8(value),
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
    /// extension's member, named <c>&lt;namespace&gt;:&lt;name&gt;</c>. A null
    /// <c>value</c> resets the property to its default, as if the style didn't
    /// set it.</para>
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
    /// loaded, as <c>MapHandle.SetStyleUrlAsync()</c>
    /// describes.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> SetStyleRootPropertyAsync(string propertyName, string value)
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_set_style_root_property(
            NativeHandle,
            scope.Utf8(propertyName),
            scope.Utf8(value),
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Sets whether a source is volatile.
    /// </summary>
    /// <remarks>
    /// <para>The map doesn't store the tiles of a volatile source in the
    /// persistent cache.</para>
    /// <para>See <c>mln_map_set_style_source_volatile</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.NotFound</c> when the style has no source
    /// named <c>sourceId</c>.</description></item>
    /// <item><description><c>Status.InvalidState</c> while the style isn't
    /// loaded, as <c>MapHandle.SetStyleUrlAsync()</c>
    /// describes.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> SetStyleSourceVolatileAsync(string sourceId, bool isVolatile)
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_set_style_source_volatile(
            NativeHandle,
            scope.Utf8(sourceId),
            (byte)(isVolatile ? 1 : 0),
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Sets the default transition of the map's style.
    /// </summary>
    /// <remarks>
    /// <para>See <c>mln_map_set_style_transition_options</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidState</c> while the style isn't
    /// loaded, as <c>MapHandle.SetStyleUrlAsync()</c>
    /// describes.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> SetStyleTransitionOptionsAsync(StyleTransitionOptions options)
    {
        using var scope = new NativeCallScope(this);
        var nativeOptions = NativeStyleTransitionOptions(options);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_set_style_transition_options(
            NativeHandle,
            &nativeOptions,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Loads the map's style from <c>url</c>.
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
    /// <para>See <c>mln_map_set_style_url</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.NativeError</c> when the style document
    /// fails to load or isn't a valid style.</description></item>
    /// <item><description><c>Status.Cancelled</c> when the map is released, or
    /// this function or <c>MapHandle.SetStyleJsonAsync()</c> loads another
    /// style, before the style document parses.</description></item>
    /// </list>
    /// </remarks>
    public Task<CommandCompletion> SetStyleUrlAsync(string url)
    {
        using var scope = new NativeCallScope(this);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_set_style_url(
            NativeHandle,
            scope.Utf8(url),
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
    /// Sets how the map chooses which tiles to load, and at what detail.
    /// </summary>
    /// <remarks>
    /// <para>Settings that <c>options</c> doesn't set keep their current
    /// values.</para>
    /// <para>See <c>mln_map_set_tile_options</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html">C API reference</see>.</para>
    /// </remarks>
    public Task<CommandCompletion> SetTileOptionsAsync(MapTileOptions options)
    {
        using var scope = new NativeCallScope(this);
        var nativeOptions = NativeMapTileOptions(options);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_set_tile_options(
            NativeHandle,
            &nativeOptions,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
            Diagnostic
        );
        return scope.Accepted(nativePending.Submitted(nativeStatus));
    }

    /// <summary>
    /// Sets how the map orients and constrains its view.
    /// </summary>
    /// <remarks>
    /// <para>Settings that <c>options</c> doesn't set keep their current
    /// values.</para>
    /// <para>See <c>mln_map_set_viewport_options</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html">C API reference</see>.</para>
    /// </remarks>
    public Task<CommandCompletion> SetViewportOptionsAsync(MapViewportOptions options)
    {
        using var scope = new NativeCallScope(this);
        var nativeOptions = NativeMapViewportOptions(options);
        mln_completion nativeCompletion;
        var nativeStatus = NativeMethods.mln_map_set_viewport_options(
            NativeHandle,
            &nativeOptions,
            NativeCompletion.StartCommand(&nativeCompletion, out var nativePending),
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
    /// Submits each command without a completion. Native logs a failure as
    /// a warning, and the caller sees none.
    /// </summary>
    public DiscardingCommands Discarding => new(this);

    /// <summary>
    /// The commands of a handle, each submitted without a completion.
    /// Native logs a failure as a warning, and the caller sees none.
    /// </summary>
    public readonly struct DiscardingCommands
    {
        private readonly MapHandle owner;

        internal DiscardingCommands(MapHandle owner)
        {
            this.owner = owner;
        }

        public void AddGeoJsonSource(
            string sourceId,
            GeoJsonSourceOptions? options = null,
            string? attribution = null
        )
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeOptions = options is null
                ? default(mln_geo_json_source_options)
                : NativeGeoJsonSourceOptions(options, scope);
            Check(
                NativeMethods.mln_map_add_geo_json_source(
                    receiverHandle,
                    scope.Utf8(sourceId),
                    options is null ? null : &nativeOptions,
                    attribution is null ? default : scope.Utf8(attribution),
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void AddImageSourceImage(
            string sourceId,
            LatLng[] coordinates,
            PremultipliedRgba8Image image
        )
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeImage = NativePremultipliedRgba8Image(image, scope);
            Check(
                NativeMethods.mln_map_add_image_source_image(
                    receiverHandle,
                    scope.Utf8(sourceId),
                    scope.Array<mln_lat_lng, LatLng>(coordinates, static (item, scope) =>
                        NativeLatLng(item)
                    ),
                    checked((nuint)coordinates.Length),
                    &nativeImage,
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void AddStyleLayerJson(string layerJson, string? beforeLayerId = null)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            Check(
                NativeMethods.mln_map_add_style_layer_json(
                    receiverHandle,
                    scope.Utf8(layerJson),
                    beforeLayerId is null ? default : scope.Utf8(beforeLayerId),
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void AddStyleSourceJson(string sourceId, string sourceJson)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            Check(
                NativeMethods.mln_map_add_style_source_json(
                    receiverHandle,
                    scope.Utf8(sourceId),
                    scope.Utf8(sourceJson),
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

        public void CancelCameraTransitions()
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            Check(
                NativeMethods.mln_map_cancel_camera_transitions(receiverHandle, null, Diagnostic)
            );
            scope.Accept();
        }

        public void CancelCameraTransitionsWithId(ulong transitionId)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            Check(
                NativeMethods.mln_map_cancel_camera_transitions_with_id(
                    receiverHandle,
                    transitionId,
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void ClearSourceTiles(string sourceId)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            Check(
                NativeMethods.mln_map_clear_source_tiles(
                    receiverHandle,
                    scope.Utf8(sourceId),
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void DumpDebugLogs()
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            Check(NativeMethods.mln_map_dump_debug_logs(receiverHandle, null, Diagnostic));
            scope.Accept();
        }

        public void EndCommandGroup()
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            Check(NativeMethods.mln_map_end_command_group(receiverHandle, null, Diagnostic));
            scope.Accept();
        }

        public void FitCameraToGeometry(string geometry, CameraFitUpdate update)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeUpdate = NativeCameraFitUpdate(update, scope);
            Check(
                NativeMethods.mln_map_fit_camera_to_geometry(
                    receiverHandle,
                    scope.Utf8(geometry),
                    &nativeUpdate,
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void FitCameraToLatLngBounds(LatLngBounds bounds, CameraFitUpdate update)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeUpdate = NativeCameraFitUpdate(update, scope);
            Check(
                NativeMethods.mln_map_fit_camera_to_lat_lng_bounds(
                    receiverHandle,
                    NativeLatLngBounds(bounds),
                    &nativeUpdate,
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void FitCameraToLatLngs(LatLng[] coordinates, CameraFitUpdate update)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeUpdate = NativeCameraFitUpdate(update, scope);
            Check(
                NativeMethods.mln_map_fit_camera_to_lat_lngs(
                    receiverHandle,
                    scope.Array<mln_lat_lng, LatLng>(coordinates, static (item, scope) =>
                        NativeLatLng(item)
                    ),
                    checked((nuint)coordinates.Length),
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

        public void InvalidateSourceRegion(string sourceId, LatLngBounds bounds)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            Check(
                NativeMethods.mln_map_invalidate_source_region(
                    receiverHandle,
                    scope.Utf8(sourceId),
                    NativeLatLngBounds(bounds),
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void InvalidateSourceTile(string sourceId, CanonicalTileId tileId)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            Check(
                NativeMethods.mln_map_invalidate_source_tile(
                    receiverHandle,
                    scope.Utf8(sourceId),
                    NativeCanonicalTileId(tileId),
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

        public void SetBounds(BoundOptions options)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeOptions = NativeBoundOptions(options);
            Check(
                NativeMethods.mln_map_set_bounds(receiverHandle, &nativeOptions, null, Diagnostic)
            );
            scope.Accept();
        }

        public void SetEventMask(RuntimeEventFlag mask)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            Check(
                NativeMethods.mln_map_set_event_mask(receiverHandle, (ulong)mask, null, Diagnostic)
            );
            scope.Accept();
        }

        public void SetFeatureState(FeatureStateSelector selector, string state)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeSelector = NativeFeatureStateSelector(selector, scope);
            Check(
                NativeMethods.mln_map_set_feature_state(
                    receiverHandle,
                    &nativeSelector,
                    scope.Utf8(state),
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

        public void SetGeoJsonSourceData(string sourceId, string data)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            Check(
                NativeMethods.mln_map_set_geo_json_source_data(
                    receiverHandle,
                    scope.Utf8(sourceId),
                    scope.Utf8(data),
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void SetGeoJsonSourceSynchronousTiling(string sourceId, bool enabled)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            Check(
                NativeMethods.mln_map_set_geo_json_source_synchronous_tiling(
                    receiverHandle,
                    scope.Utf8(sourceId),
                    (byte)(enabled ? 1 : 0),
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void SetGeoJsonSourceUrl(string sourceId, string url)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            Check(
                NativeMethods.mln_map_set_geo_json_source_url(
                    receiverHandle,
                    scope.Utf8(sourceId),
                    scope.Utf8(url),
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void SetGlobalStateProperty(string propertyName, string value)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            Check(
                NativeMethods.mln_map_set_global_state_property(
                    receiverHandle,
                    scope.Utf8(propertyName),
                    scope.Utf8(value),
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void SetImageSourceCoordinates(string sourceId, LatLng[] coordinates)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            Check(
                NativeMethods.mln_map_set_image_source_coordinates(
                    receiverHandle,
                    scope.Utf8(sourceId),
                    scope.Array<mln_lat_lng, LatLng>(coordinates, static (item, scope) =>
                        NativeLatLng(item)
                    ),
                    checked((nuint)coordinates.Length),
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void SetImageSourceImage(string sourceId, PremultipliedRgba8Image image)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeImage = NativePremultipliedRgba8Image(image, scope);
            Check(
                NativeMethods.mln_map_set_image_source_image(
                    receiverHandle,
                    scope.Utf8(sourceId),
                    &nativeImage,
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void SetImageSourceUrl(string sourceId, string url)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            Check(
                NativeMethods.mln_map_set_image_source_url(
                    receiverHandle,
                    scope.Utf8(sourceId),
                    scope.Utf8(url),
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void SetProjectionMode(ProjectionModeOptions options)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeOptions = NativeProjectionModeOptions(options);
            Check(
                NativeMethods.mln_map_set_projection_mode(
                    receiverHandle,
                    &nativeOptions,
                    null,
                    Diagnostic
                )
            );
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

        public void SetStyleJson(string json)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            Check(
                NativeMethods.mln_map_set_style_json(
                    receiverHandle,
                    scope.Utf8(json),
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void SetStyleLayerProperty(string layerId, string propertyName, string value)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            Check(
                NativeMethods.mln_map_set_style_layer_property(
                    receiverHandle,
                    scope.Utf8(layerId),
                    scope.Utf8(propertyName),
                    scope.Utf8(value),
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void SetStyleRootProperty(string propertyName, string value)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            Check(
                NativeMethods.mln_map_set_style_root_property(
                    receiverHandle,
                    scope.Utf8(propertyName),
                    scope.Utf8(value),
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void SetStyleSourceVolatile(string sourceId, bool isVolatile)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            Check(
                NativeMethods.mln_map_set_style_source_volatile(
                    receiverHandle,
                    scope.Utf8(sourceId),
                    (byte)(isVolatile ? 1 : 0),
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void SetStyleTransitionOptions(StyleTransitionOptions options)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeOptions = NativeStyleTransitionOptions(options);
            Check(
                NativeMethods.mln_map_set_style_transition_options(
                    receiverHandle,
                    &nativeOptions,
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void SetStyleUrl(string url)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            Check(
                NativeMethods.mln_map_set_style_url(
                    receiverHandle,
                    scope.Utf8(url),
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void SetTileOptions(MapTileOptions options)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeOptions = NativeMapTileOptions(options);
            Check(
                NativeMethods.mln_map_set_tile_options(
                    receiverHandle,
                    &nativeOptions,
                    null,
                    Diagnostic
                )
            );
            scope.Accept();
        }

        public void SetViewportOptions(MapViewportOptions options)
        {
            var receiverHandle = owner.NativeHandle;
            using var scope = new NativeCallScope(owner);
            var nativeOptions = NativeMapViewportOptions(options);
            Check(
                NativeMethods.mln_map_set_viewport_options(
                    receiverHandle,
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
    }
}
