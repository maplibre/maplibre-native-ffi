// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using static Maplibre.NativeFfi.Internal.Struct.NativeValues;

namespace Maplibre.NativeFfi.Internal.Struct;

internal static unsafe class GeneratedValues
{
    internal static AcquiredFrameInfo CopyAcquiredFrameInfo(mln_acquired_frame_info value) =>
        new(value.width, value.height, value.scale_factor, value.slot);

    internal static AcquiredFrameTexture CopyAcquiredFrameTexture(
        mln_acquired_frame_texture value
    ) =>
        value.kind switch
        {
            mln_acquired_frame_texture_kind.MLN_ACQUIRED_FRAME_TEXTURE_KIND_METAL =>
                new AcquiredFrameTexture.Metal(CopyMetalTextureFrame(value.data.metal)),
            mln_acquired_frame_texture_kind.MLN_ACQUIRED_FRAME_TEXTURE_KIND_VULKAN =>
                new AcquiredFrameTexture.Vulkan(CopyVulkanTextureFrame(value.data.vulkan)),
            mln_acquired_frame_texture_kind.MLN_ACQUIRED_FRAME_TEXTURE_KIND_OPEN_GL =>
                new AcquiredFrameTexture.OpenGl(CopyOpenGlTextureFrame(value.data.open_gl)),
            mln_acquired_frame_texture_kind.MLN_ACQUIRED_FRAME_TEXTURE_KIND_WEB_GL =>
                new AcquiredFrameTexture.WebGl(CopyWebGlTextureFrame(value.data.web_gl)),
            mln_acquired_frame_texture_kind.MLN_ACQUIRED_FRAME_TEXTURE_KIND_D3D12 =>
                new AcquiredFrameTexture.D3d12(CopyD3d12TextureFrame(value.data.d3d12)),
            mln_acquired_frame_texture_kind.MLN_ACQUIRED_FRAME_TEXTURE_KIND_IO_SURFACE =>
                new AcquiredFrameTexture.IoSurface(CopyIoSurfaceFrame(value.data.io_surface)),
            mln_acquired_frame_texture_kind.MLN_ACQUIRED_FRAME_TEXTURE_KIND_DMA_BUF =>
                new AcquiredFrameTexture.DmaBuf(CopyDmaBufFrame(value.data.dma_buf)),
            mln_acquired_frame_texture_kind.MLN_ACQUIRED_FRAME_TEXTURE_KIND_ANDROID_HARDWARE_BUFFER =>
                new AcquiredFrameTexture.AndroidHardwareBuffer(
                    CopyAndroidHardwareBufferFrame(value.data.android_hardware_buffer)
                ),
            mln_acquired_frame_texture_kind.MLN_ACQUIRED_FRAME_TEXTURE_KIND_DXGI_SHARED_TEXTURE =>
                new AcquiredFrameTexture.DxgiSharedTexture(
                    CopyDxgiSharedTextureFrame(value.data.dxgi_shared_texture)
                ),
            mln_acquired_frame_texture_kind.MLN_ACQUIRED_FRAME_TEXTURE_KIND_OPAQUE_FD =>
                new AcquiredFrameTexture.OpaqueFd(CopyOpaqueFdFrame(value.data.opaque_fd)),
            _ => new AcquiredFrameTexture.Unknown(
                (uint)value.kind,
                NativeCallScope.CopyValueBytes(value.data)
            ),
        };

    internal static AndroidHardwareBufferFrame CopyAndroidHardwareBufferFrame(
        mln_android_hardware_buffer_frame value
    ) => new(NativePointer.FromNativeAddress((nint)value.buffer));

    internal static mln_android_hardware_buffer_image_frame NativeAndroidHardwareBufferImageFrame(
        AndroidHardwareBufferImageFrame value
    )
    {
        var native = new mln_android_hardware_buffer_image_frame();
        native.buffer = (void*)value.Buffer.Address;
        return native;
    }

    internal static mln_android_window_target NativeAndroidWindowTarget(AndroidWindowTarget value)
    {
        var native = new mln_android_window_target();
        native.logical_size = NativeLogicalSize(value.LogicalSize);
        native.window = (void*)value.Window.Address;
        return native;
    }

    internal static mln_animation_options NativeAnimationOptions(
        AnimationOptions value,
        NativeCallScope scope
    )
    {
        var native = new mln_animation_options();
        native.fields = 0;
        native.fields |= Put(
            value.DurationMs,
            ref native.duration_ms,
            MLN_ANIMATION_OPTION_DURATION
        );
        native.fields |= Put(value.Velocity, ref native.velocity, MLN_ANIMATION_OPTION_VELOCITY);
        native.fields |= Put(value.MinZoom, ref native.min_zoom, MLN_ANIMATION_OPTION_MIN_ZOOM);
        native.fields |= Put(
            value.MaxDurationMs,
            ref native.max_duration_ms,
            MLN_ANIMATION_OPTION_MAX_DURATION
        );
        native.fields |= Put(
            value.Easing,
            ref native.easing,
            MLN_ANIMATION_OPTION_EASING,
            NativeUnitBezier
        );
        native.fields |= Put(
            value.TransitionId,
            ref native.transition_id,
            MLN_ANIMATION_OPTION_TRANSITION_ID
        );
        native.end_handler = NativeCameraTransitionHandler(value.EndHandler, scope);
        return native;
    }

    internal static AxisDetent CopyAxisDetent(mln_axis_detent value) =>
        new(
            value.spacing,
            value.offset,
            value.width,
            value.strength,
            value.snap_tolerance,
            value.snap_duration_ms
        );

    internal static mln_axis_detent NativeAxisDetent(AxisDetent value)
    {
        var native = new mln_axis_detent();
        native.spacing = value.Spacing;
        native.offset = value.Offset;
        native.width = value.Width;
        native.strength = value.Strength;
        native.snap_tolerance = value.SnapTolerance;
        native.snap_duration_ms = value.SnapDurationMs;
        return native;
    }

    internal static AxisElasticity CopyAxisElasticity(mln_axis_elasticity value) =>
        new(value.max_overscroll, value.resistance, value.response_ms, value.damping_ratio);

    internal static mln_axis_elasticity NativeAxisElasticity(AxisElasticity value)
    {
        var native = new mln_axis_elasticity();
        native.max_overscroll = value.MaxOverscroll;
        native.resistance = value.Resistance;
        native.response_ms = value.ResponseMs;
        native.damping_ratio = value.DampingRatio;
        return native;
    }

    internal static AxisMomentum CopyAxisMomentum(mln_axis_momentum value) =>
        new(
            value.model switch
            {
                mln_momentum_model.MLN_MOMENTUM_MODEL_FRICTION =>
                    new AxisMomentum.DataValue.Friction(CopyMomentumFriction(value.data.friction)),
                mln_momentum_model.MLN_MOMENTUM_MODEL_CURVE => new AxisMomentum.DataValue.Curve(
                    CopyMomentumCurve(value.data.curve)
                ),
                mln_momentum_model.MLN_MOMENTUM_MODEL_NONE => new AxisMomentum.DataValue.None(),
                _ => new AxisMomentum.DataValue.Unknown(
                    (uint)value.model,
                    NativeCallScope.CopyValueBytes(value.data)
                ),
            },
            value.min_speed,
            value.max_speed,
            value.max_distance
        );

    internal static mln_axis_momentum NativeAxisMomentum(AxisMomentum value)
    {
        var native = new mln_axis_momentum();
        switch (value.Data)
        {
            case AxisMomentum.DataValue.Friction selected:
                native.model = mln_momentum_model.MLN_MOMENTUM_MODEL_FRICTION;
                native.data.friction = NativeMomentumFriction(selected.Value);
                break;
            case AxisMomentum.DataValue.Curve selected:
                native.model = mln_momentum_model.MLN_MOMENTUM_MODEL_CURVE;
                native.data.curve = NativeMomentumCurve(selected.Value);
                break;
            case AxisMomentum.DataValue.None or null:
                native.model = mln_momentum_model.MLN_MOMENTUM_MODEL_NONE;
                break;
            default:
                throw new ArgumentException("A union variant is required.", nameof(value));
        }
        native.min_speed = value.MinSpeed;
        native.max_speed = value.MaxSpeed;
        native.max_distance = value.MaxDistance;
        return native;
    }

    internal static AxisNotch CopyAxisNotch(mln_axis_notch value) =>
        new(value.spacing, value.offset, value.kind);

    internal static mln_axis_notch NativeAxisNotch(AxisNotch value)
    {
        var native = new mln_axis_notch();
        native.spacing = value.Spacing;
        native.offset = value.Offset;
        native.kind = value.Kind;
        return native;
    }

    internal static AxisNotches CopyAxisNotches(mln_axis_notches value) =>
        default(AxisNotches) with
        {
            NotchesStorage = new(
                NativeCallScope.CopyArray<mln_axis_notch, AxisNotch>(
                    (mln_axis_notch*)&value.notches,
                    (nuint)(
                        (nuint)(value.notch_count) <= 8
                            ? value.notch_count
                            : throw new InvalidOperationException("Native count exceeds its array.")
                    ),
                    static item => CopyAxisNotch(item)
                )
            ),
        };

    internal static mln_axis_notches NativeAxisNotches(AxisNotches value, NativeCallScope scope)
    {
        var native = new mln_axis_notches();
        scope.InlineArray<mln_axis_notch, AxisNotch>(
            value.NotchesStorage.Items,
            native.notches,
            static (item, scope) => NativeAxisNotch(item)
        );
        native.notch_count = checked((nuint)value.NotchesStorage.Items.Length);
        return native;
    }

    internal static BearingLimit CopyBearingLimit(mln_bearing_limit value) =>
        value.kind switch
        {
            mln_bearing_limit_kind.MLN_BEARING_LIMIT_KIND_LOCKED => new BearingLimit.Locked(
                value.data.locked
            ),
            mln_bearing_limit_kind.MLN_BEARING_LIMIT_KIND_LOCKED_BELOW =>
                new BearingLimit.LockedBelow(CopyBearingLimitLockedBelow(value.data.locked_below)),
            mln_bearing_limit_kind.MLN_BEARING_LIMIT_KIND_FREE => new BearingLimit.Free(),
            _ => new BearingLimit.Unknown(
                (uint)value.kind,
                NativeCallScope.CopyValueBytes(value.data)
            ),
        };

    internal static mln_bearing_limit NativeBearingLimit(BearingLimit value)
    {
        var native = new mln_bearing_limit();
        switch (value)
        {
            case BearingLimit.Locked selected:
                native.kind = mln_bearing_limit_kind.MLN_BEARING_LIMIT_KIND_LOCKED;
                native.data.locked = selected.Value;
                break;
            case BearingLimit.LockedBelow selected:
                native.kind = mln_bearing_limit_kind.MLN_BEARING_LIMIT_KIND_LOCKED_BELOW;
                native.data.locked_below = NativeBearingLimitLockedBelow(selected.Value);
                break;
            case BearingLimit.Free:
                native.kind = mln_bearing_limit_kind.MLN_BEARING_LIMIT_KIND_FREE;
                break;
            default:
                throw new ArgumentException("A union variant is required.", nameof(value));
        }
        return native;
    }

    internal static BearingLimitLockedBelow CopyBearingLimitLockedBelow(
        mln_bearing_limit_locked_below value
    ) => new(value.min_zoom, value.bearing);

    internal static mln_bearing_limit_locked_below NativeBearingLimitLockedBelow(
        BearingLimitLockedBelow value
    )
    {
        var native = new mln_bearing_limit_locked_below();
        native.min_zoom = value.MinZoom;
        native.bearing = value.Bearing;
        return native;
    }

    internal static Camera CopyCamera(mln_camera value) =>
        new(
            CopyLatLng(value.center),
            value.center_altitude,
            CopyFocus(value.focus),
            value.zoom,
            value.bearing,
            value.pitch,
            value.roll,
            value.field_of_view
        );

    internal static mln_camera NativeCamera(Camera value)
    {
        var native = new mln_camera();
        native.center = NativeLatLng(value.Center);
        native.center_altitude = value.CenterAltitude;
        native.focus = NativeFocus(value.Focus);
        native.zoom = value.Zoom;
        native.bearing = value.Bearing;
        native.pitch = value.Pitch;
        native.roll = value.Roll;
        native.field_of_view = value.FieldOfView;
        return native;
    }

    internal static mln_camera_delta NativeCameraDelta(CameraDelta value, NativeCallScope scope)
    {
        Required(value.Animation, "CameraDelta.Animation must not be null.");
        var native = new mln_camera_delta();
        native.fields = 0;
        native.size = (uint)sizeof(mln_camera_delta);
        native.fields |= Put(
            value.Offset,
            ref native.offset,
            MLN_CAMERA_DELTA_OFFSET,
            NativeScreenPoint
        );
        native.fields |= Put(value.Scale, ref native.scale, MLN_CAMERA_DELTA_SCALE);
        native.fields |= Put(value.Bearing, ref native.bearing, MLN_CAMERA_DELTA_BEARING);
        native.fields |= Put(value.Pitch, ref native.pitch, MLN_CAMERA_DELTA_PITCH);
        native.fields |= Put(
            value.Anchor,
            ref native.anchor,
            MLN_CAMERA_DELTA_ANCHOR,
            NativeScreenPoint
        );
        native.animation = NativeAnimationOptions(value.Animation, scope);
        return native;
    }

    internal static CameraDetents CopyCameraDetents(mln_camera_detents value) =>
        new(CopyAxisDetent(value.zoom), CopyAxisDetent(value.bearing), CopyAxisDetent(value.pitch));

    internal static mln_camera_detents NativeCameraDetents(CameraDetents value)
    {
        var native = new mln_camera_detents();
        native.zoom = NativeAxisDetent(value.Zoom);
        native.bearing = NativeAxisDetent(value.Bearing);
        native.pitch = NativeAxisDetent(value.Pitch);
        return native;
    }

    internal static CameraElasticity CopyCameraElasticity(mln_camera_elasticity value) =>
        new(
            CopyAxisElasticity(value.zoom),
            CopyAxisElasticity(value.pitch),
            CopyAxisElasticity(value.bearing),
            CopyAxisElasticity(value.pan)
        );

    internal static mln_camera_elasticity NativeCameraElasticity(CameraElasticity value)
    {
        var native = new mln_camera_elasticity();
        native.zoom = NativeAxisElasticity(value.Zoom);
        native.pitch = NativeAxisElasticity(value.Pitch);
        native.bearing = NativeAxisElasticity(value.Bearing);
        native.pan = NativeAxisElasticity(value.Pan);
        return native;
    }

    internal static mln_camera_fit_area NativeCameraFitArea(
        CameraFitArea value,
        NativeCallScope scope
    )
    {
        var native = new mln_camera_fit_area();
        native.size = (uint)sizeof(mln_camera_fit_area);
        switch (value)
        {
            case CameraFitArea.Bounds selected:
                native.kind = mln_camera_fit_area_kind.MLN_CAMERA_FIT_AREA_KIND_BOUNDS;
                native.data.bounds = NativeLatLngBounds(selected.Value);
                break;
            case CameraFitArea.Coordinates selected:
                native.kind = mln_camera_fit_area_kind.MLN_CAMERA_FIT_AREA_KIND_COORDINATES;
                native.data.coordinates = NativeCameraFitCoordinates(selected.Value, scope);
                break;
            case CameraFitArea.GeometryJson selected:
                native.kind = mln_camera_fit_area_kind.MLN_CAMERA_FIT_AREA_KIND_GEOMETRY_JSON;
                native.data.geometry_json = NativeJsonValue(selected.Value, scope);
                break;
            default:
                throw new ArgumentException("A union variant is required.", nameof(value));
        }
        return native;
    }

    internal static mln_camera_fit_coordinates NativeCameraFitCoordinates(
        CameraFitCoordinates value,
        NativeCallScope scope
    )
    {
        var native = new mln_camera_fit_coordinates();
        native.coordinates = scope.Array<mln_lat_lng, LatLng>(
            value.CoordinatesStorage.Items,
            static (item, scope) => NativeLatLng(item)
        );
        native.coordinate_count = checked((nuint)value.CoordinatesStorage.Items.Length);
        return native;
    }

    internal static mln_camera_fit_options NativeCameraFitOptions(CameraFitOptions value)
    {
        var native = new mln_camera_fit_options();
        native.fields = 0;
        native.size = (uint)sizeof(mln_camera_fit_options);
        native.fields |= Put(
            value.Margin,
            ref native.margin,
            MLN_CAMERA_FIT_OPTION_MARGIN,
            NativeEdgeInsets
        );
        native.fields |= Put(
            value.Focus,
            ref native.focus,
            MLN_CAMERA_FIT_OPTION_FOCUS,
            NativeFocus
        );
        native.fields |= Put(
            value.Center,
            ref native.center,
            MLN_CAMERA_FIT_OPTION_CENTER,
            NativeLatLng
        );
        native.fields |= Put(value.Bearing, ref native.bearing, MLN_CAMERA_FIT_OPTION_BEARING);
        native.fields |= Put(value.Pitch, ref native.pitch, MLN_CAMERA_FIT_OPTION_PITCH);
        native.fields |= Put(value.MaxZoom, ref native.max_zoom, MLN_CAMERA_FIT_OPTION_MAX_ZOOM);
        return native;
    }

    internal static mln_camera_fit_update NativeCameraFitUpdate(
        CameraFitUpdate value,
        NativeCallScope scope
    )
    {
        Required(value.Fit, "CameraFitUpdate.Fit must not be null.");
        Required(value.Animation, "CameraFitUpdate.Animation must not be null.");
        var native = new mln_camera_fit_update();
        native.size = (uint)sizeof(mln_camera_fit_update);
        native.mode = (mln_camera_update_mode)value.Mode;
        native.fit = NativeCameraFitOptions(value.Fit);
        native.animation = NativeAnimationOptions(value.Animation, scope);
        return native;
    }

    internal static CameraMomentum CopyCameraMomentum(mln_camera_momentum value) =>
        new(
            CopyAxisMomentum(value.pan),
            CopyAxisMomentum(value.zoom),
            CopyAxisMomentum(value.bearing),
            CopyAxisMomentum(value.pitch)
        );

    internal static mln_camera_momentum NativeCameraMomentum(CameraMomentum value)
    {
        var native = new mln_camera_momentum();
        native.pan = NativeAxisMomentum(value.Pan);
        native.zoom = NativeAxisMomentum(value.Zoom);
        native.bearing = NativeAxisMomentum(value.Bearing);
        native.pitch = NativeAxisMomentum(value.Pitch);
        return native;
    }

    internal static CameraNotches CopyCameraNotches(mln_camera_notches value) =>
        new(
            CopyAxisNotches(value.zoom),
            CopyAxisNotches(value.bearing),
            CopyAxisNotches(value.pitch)
        );

    internal static mln_camera_notches NativeCameraNotches(
        CameraNotches value,
        NativeCallScope scope
    )
    {
        var native = new mln_camera_notches();
        native.zoom = NativeAxisNotches(value.Zoom, scope);
        native.bearing = NativeAxisNotches(value.Bearing, scope);
        native.pitch = NativeAxisNotches(value.Pitch, scope);
        return native;
    }

    internal static CameraOptions CopyCameraOptions(mln_camera_options value) =>
        new()
        {
            Center = value.fields.HasFlag(MLN_CAMERA_OPTION_CENTER)
                ? CopyLatLng(value.center)
                : null,
            CenterAltitude = value.fields.HasFlag(MLN_CAMERA_OPTION_CENTER_ALTITUDE)
                ? value.center_altitude
                : null,
            Focus = value.fields.HasFlag(MLN_CAMERA_OPTION_FOCUS) ? CopyFocus(value.focus) : null,
            Anchor = value.fields.HasFlag(MLN_CAMERA_OPTION_ANCHOR)
                ? CopyScreenPoint(value.anchor)
                : null,
            Zoom = value.fields.HasFlag(MLN_CAMERA_OPTION_ZOOM) ? value.zoom : null,
            Bearing = value.fields.HasFlag(MLN_CAMERA_OPTION_BEARING) ? value.bearing : null,
            Pitch = value.fields.HasFlag(MLN_CAMERA_OPTION_PITCH) ? value.pitch : null,
            Roll = value.fields.HasFlag(MLN_CAMERA_OPTION_ROLL) ? value.roll : null,
            FieldOfView = value.fields.HasFlag(MLN_CAMERA_OPTION_FOV) ? value.field_of_view : null,
        };

    internal static mln_camera_options NativeCameraOptions(CameraOptions value)
    {
        var native = new mln_camera_options();
        native.fields = 0;
        native.size = (uint)sizeof(mln_camera_options);
        native.fields |= Put(
            value.Center,
            ref native.center,
            MLN_CAMERA_OPTION_CENTER,
            NativeLatLng
        );
        native.fields |= Put(
            value.CenterAltitude,
            ref native.center_altitude,
            MLN_CAMERA_OPTION_CENTER_ALTITUDE
        );
        native.fields |= Put(value.Focus, ref native.focus, MLN_CAMERA_OPTION_FOCUS, NativeFocus);
        native.fields |= Put(
            value.Anchor,
            ref native.anchor,
            MLN_CAMERA_OPTION_ANCHOR,
            NativeScreenPoint
        );
        native.fields |= Put(value.Zoom, ref native.zoom, MLN_CAMERA_OPTION_ZOOM);
        native.fields |= Put(value.Bearing, ref native.bearing, MLN_CAMERA_OPTION_BEARING);
        native.fields |= Put(value.Pitch, ref native.pitch, MLN_CAMERA_OPTION_PITCH);
        native.fields |= Put(value.Roll, ref native.roll, MLN_CAMERA_OPTION_ROLL);
        native.fields |= Put(value.FieldOfView, ref native.field_of_view, MLN_CAMERA_OPTION_FOV);
        return native;
    }

    internal static CameraProjection CopyCameraProjection(mln_camera_projection value) =>
        value.kind switch
        {
            mln_camera_projection_kind.MLN_CAMERA_PROJECTION_KIND_OBLIQUE =>
                new CameraProjection.Oblique(CopyObliqueProjection(value.data.oblique)),
            mln_camera_projection_kind.MLN_CAMERA_PROJECTION_KIND_PERSPECTIVE =>
                new CameraProjection.Perspective(),
            _ => new CameraProjection.Unknown(
                (uint)value.kind,
                NativeCallScope.CopyValueBytes(value.data)
            ),
        };

    internal static mln_camera_projection NativeCameraProjection(CameraProjection value)
    {
        var native = new mln_camera_projection();
        switch (value)
        {
            case CameraProjection.Oblique selected:
                native.kind = mln_camera_projection_kind.MLN_CAMERA_PROJECTION_KIND_OBLIQUE;
                native.data.oblique = NativeObliqueProjection(selected.Value);
                break;
            case CameraProjection.Perspective:
                native.kind = mln_camera_projection_kind.MLN_CAMERA_PROJECTION_KIND_PERSPECTIVE;
                break;
            default:
                throw new ArgumentException("A union variant is required.", nameof(value));
        }
        return native;
    }

    internal static CameraQueryResult CopyCameraQueryResult(mln_camera_query_result value) =>
        new(value.generation, CopyCamera(value.camera));

    internal static CameraSettings CopyCameraSettings(mln_camera_settings value) =>
        default(CameraSettings) with
        {
            Bounds = CopyLatLngBounds(value.bounds),
            Unbounded = value.unbounded != 0,
            ConstrainMode = (global::Maplibre.NativeFfi.ConstrainMode)value.constrain_mode,
            MinZoom = value.min_zoom,
            MaxZoom = value.max_zoom,
            MinPitch = value.min_pitch,
            MaxPitch = CopyPitchLimit(value.max_pitch),
            Bearing = CopyBearingLimit(value.bearing),
            GlobePanMode = (global::Maplibre.NativeFfi.GlobePanMode)value.globe_pan_mode,
            Elasticity = CopyCameraElasticity(value.elasticity),
            Detents = CopyCameraDetents(value.detents),
            Notches = CopyCameraNotches(value.notches),
            Momentum = CopyCameraMomentum(value.momentum),
        };

    internal static CameraTransitionEnd CopyCameraTransitionEnd(mln_camera_transition_end value) =>
        new((global::Maplibre.NativeFfi.CameraTransitionOutcome)value.outcome, value.generation);

    [UnmanagedCallersOnly(CallConvs = [typeof(CallConvCdecl)])]
    private static void InvokeCameraTransitionHandlerCallback(
        void* user_data,
        mln_camera_transition_end* end
    )
    {
        try
        {
            ((CameraTransitionHandler)NativeCallbackRoot.Value(user_data)).Callback?.Invoke(
                CopyCameraTransitionEnd(NativeCallScope.Read(end))
            );
        }
        catch (Exception error)
        {
            NativeCallbackFailure.Report("mln_camera_transition_end_callback", error);
        }
    }

    internal static mln_camera_transition_handler NativeCameraTransitionHandler(
        CameraTransitionHandler value,
        NativeCallScope scope
    )
    {
        var native = new mln_camera_transition_handler();
        if (value.Callback is not null)
        {
            native.user_data = scope.Register(value with { });
            native.release_user_data = &NativeCallbackRoot.Release;
            native.callback = value.Callback is null
                ? null
                : &InvokeCameraTransitionHandlerCallback;
        }
        return native;
    }

    internal static mln_camera_update NativeCameraUpdate(CameraUpdate value, NativeCallScope scope)
    {
        Required(value.Camera, "CameraUpdate.Camera must not be null.");
        Required(value.Animation, "CameraUpdate.Animation must not be null.");
        var native = new mln_camera_update();
        native.size = (uint)sizeof(mln_camera_update);
        native.mode = (mln_camera_update_mode)value.Mode;
        native.camera = NativeCameraOptions(value.Camera);
        native.animation = NativeAnimationOptions(value.Animation, scope);
        return native;
    }

    internal static CanonicalTileId CopyCanonicalTileId(mln_canonical_tile_id value) =>
        new(value.z, value.x, value.y);

    internal static mln_canonical_tile_id NativeCanonicalTileId(CanonicalTileId value)
    {
        var native = new mln_canonical_tile_id();
        native.z = value.Z;
        native.x = value.X;
        native.y = value.Y;
        return native;
    }

    internal static mln_cluster_feature_selection NativeClusterFeatureSelection(
        ClusterFeatureSelection value
    )
    {
        var native = new mln_cluster_feature_selection();
        native.size = (uint)sizeof(mln_cluster_feature_selection);
        switch (value)
        {
            case ClusterFeatureSelection.Leaves selected:
                native.kind = mln_cluster_feature_kind.MLN_CLUSTER_FEATURE_KIND_LEAVES;
                native.data.leaves = NativeClusterLeafPage(selected.Value);
                break;
            case ClusterFeatureSelection.Children:
                native.kind = mln_cluster_feature_kind.MLN_CLUSTER_FEATURE_KIND_CHILDREN;
                break;
            default:
                throw new ArgumentException("A union variant is required.", nameof(value));
        }
        return native;
    }

    internal static mln_cluster_leaf_page NativeClusterLeafPage(ClusterLeafPage value)
    {
        var native = new mln_cluster_leaf_page();
        native.limit = value.Limit;
        native.offset = value.Offset;
        return native;
    }

    internal static Color CopyColor(mln_color value) => new(value.r, value.g, value.b, value.a);

    internal static mln_color NativeColor(Color value)
    {
        var native = new mln_color();
        native.r = value.R;
        native.g = value.G;
        native.b = value.B;
        native.a = value.A;
        return native;
    }

    internal static CrsBounds CopyCrsBounds(mln_crs_bounds value) =>
        new(CopyCrsPoint(value.min), CopyCrsPoint(value.max));

    internal static CrsPoint CopyCrsPoint(mln_crs_point value) => new(value.x, value.y);

    internal static mln_d3d12_borrowed_textures_target NativeD3d12BorrowedTexturesTarget(
        D3d12BorrowedTexturesTarget value,
        NativeCallScope scope
    )
    {
        var native = new mln_d3d12_borrowed_textures_target();
        native.logical_size = NativeLogicalSize(value.LogicalSize);
        native.physical_width = value.PhysicalWidth;
        native.physical_height = value.PhysicalHeight;
        native.textures = (void**)
            scope.Array<nint, NativePointer>(value.TexturesStorage.Items, static (item, scope) =>
                item.Address
            );
        native.texture_count = checked((nuint)value.TexturesStorage.Items.Length);
        native.state = value.State;
        native.depth_textures = (void**)
            scope.Array<nint, NativePointer>(
                value.DepthTexturesStorage.Items,
                static (item, scope) => item.Address
            );
        native.depth_texture_count = checked((nuint)value.DepthTexturesStorage.Items.Length);
        native.depth_state = value.DepthState;
        return native;
    }

    internal static mln_d3d12_composition_target NativeD3d12CompositionTarget(
        D3d12CompositionTarget value
    )
    {
        var native = new mln_d3d12_composition_target();
        native.logical_size = NativeLogicalSize(value.LogicalSize);
        native.kind = (mln_d3d12_composition_kind)value.Kind;
        native.@object = (void*)value.Object.Address;
        return native;
    }

    internal static D3d12DeviceDescriptor CopyD3d12DeviceDescriptor(
        mln_d3d12_device_descriptor value
    ) =>
        default(D3d12DeviceDescriptor) with
        {
            Device = NativePointer.FromNativeAddress((nint)value.device),
            CommandQueue = NativePointer.FromNativeAddress((nint)value.command_queue),
        };

    internal static mln_d3d12_device_descriptor NativeD3d12DeviceDescriptor(
        D3d12DeviceDescriptor value
    )
    {
        var native = new mln_d3d12_device_descriptor();
        native.device = (void*)value.Device.Address;
        native.command_queue = (void*)value.CommandQueue.Address;
        return native;
    }

    internal static D3d12GpuTexture CopyD3d12GpuTexture(mln_d3d12_gpu_texture value) =>
        new(
            NativePointer.FromNativeAddress((nint)value.resource),
            value.format,
            value.initial_state
        );

    internal static mln_d3d12_image_frame NativeD3d12ImageFrame(D3d12ImageFrame value)
    {
        var native = new mln_d3d12_image_frame();
        native.resource = (void*)value.Resource.Address;
        native.state = value.State;
        return native;
    }

    internal static D3d12TextureFrame CopyD3d12TextureFrame(mln_d3d12_texture_frame value) =>
        new(
            NativePointer.FromNativeAddress((nint)value.resource),
            NativePointer.FromNativeAddress((nint)value.device),
            value.format,
            value.state,
            NativePointer.FromNativeAddress((nint)value.depth_resource),
            value.depth_format,
            value.depth_state
        );

    internal static mln_dma_buf_format NativeDmaBufFormat(DmaBufFormat value)
    {
        var native = new mln_dma_buf_format();
        native.fourcc = value.Fourcc;
        native.modifier = value.Modifier;
        return native;
    }

    internal static DmaBufFrame CopyDmaBufFrame(mln_dma_buf_frame value) =>
        default(DmaBufFrame) with
        {
            Fourcc = value.fourcc,
            Modifier = value.modifier,
            PlanesStorage = new(
                NativeCallScope.CopyArray<mln_dma_buf_plane, DmaBufPlane>(
                    value.planes,
                    (nuint)(value.plane_count),
                    static item => CopyDmaBufPlane(item)
                )
            ),
        };

    internal static DmaBufPlane CopyDmaBufPlane(mln_dma_buf_plane value) =>
        new(value.fd, value.offset, value.stride);

    internal static DxgiSharedTextureFrame CopyDxgiSharedTextureFrame(
        mln_dxgi_shared_texture_frame value
    ) => new(value.format, NativePointer.FromNativeAddress((nint)value.handle));

    internal static mln_dynamic_image_region NativeDynamicImageRegion(
        DynamicImageRegion value,
        NativeCallScope scope
    )
    {
        Required(value.Id, "DynamicImageRegion.Id must not be null.");
        var native = new mln_dynamic_image_region();
        native.kind = (mln_dynamic_image_target_kind)value.Kind;
        native.id = scope.Utf8(value.Id);
        native.x = value.X;
        native.y = value.Y;
        native.width = value.Width;
        native.height = value.Height;
        return native;
    }

    internal static EdgeInsets CopyEdgeInsets(mln_edge_insets value) =>
        new(value.top, value.left, value.bottom, value.right);

    internal static mln_edge_insets NativeEdgeInsets(EdgeInsets value)
    {
        var native = new mln_edge_insets();
        native.top = value.Top;
        native.left = value.Left;
        native.bottom = value.Bottom;
        native.right = value.Right;
        return native;
    }

    internal static mln_egl_context_descriptor NativeEglContextDescriptor(
        EglContextDescriptor value
    )
    {
        var native = new mln_egl_context_descriptor();
        native.display = (void*)value.Display.Address;
        native.config = (void*)value.Config.Address;
        native.share_context = (void*)value.ShareContext.Address;
        native.get_proc_address = (void*)value.GetProcAddress.Address;
        return native;
    }

    internal static RuntimeEvent[] CopyEventBatchViewEvents(mln_event_batch_view value)
    {
        var count = checked((int)value.event_count);
        if (value.event_size < sizeof(mln_runtime_event) || (count != 0 && value.events == null))
            throw new InvalidOperationException("Invalid native array storage.");
        var copied = new RuntimeEvent[count];
        for (var index = 0; index < count; index++)
        {
            var record = (byte*)value.events + checked((nuint)index * value.event_size);
            var item = *(mln_runtime_event*)record;
            copied[index] = CopyRuntimeEvent(item, record, value.event_size);
        }
        return copied;
    }

    internal static mln_exported_ring_target NativeExportedRingTarget(
        ExportedRingTarget value,
        NativeCallScope scope
    )
    {
        var native = new mln_exported_ring_target();
        native.logical_size = NativeLogicalSize(value.LogicalSize);
        native.texture_count = value.TextureCount;
        native.export_kinds = (uint)value.ExportKinds;
        native.dma_buf_formats = scope.Array<mln_dma_buf_format, DmaBufFormat>(
            value.DmaBufFormatsStorage.Items,
            static (item, scope) => NativeDmaBufFormat(item)
        );
        native.dma_buf_format_count = checked((nuint)value.DmaBufFormatsStorage.Items.Length);
        native.android_hardware_buffer_usage = value.AndroidHardwareBufferUsage;
        return native;
    }

    internal static mln_feature_id NativeFeatureId(FeatureId value, NativeCallScope scope)
    {
        var native = new mln_feature_id();
        switch (value)
        {
            case FeatureId.StringValue selected:
                native.type = mln_feature_id_type.MLN_FEATURE_ID_TYPE_STRING;
                native.data.string_value = scope.Utf8(selected.Value);
                break;
            case FeatureId.UintValue selected:
                native.type = mln_feature_id_type.MLN_FEATURE_ID_TYPE_UINT;
                native.data.uint_value = selected.Value;
                break;
            case FeatureId.IntValue selected:
                native.type = mln_feature_id_type.MLN_FEATURE_ID_TYPE_INT;
                native.data.int_value = selected.Value;
                break;
            case FeatureId.DoubleValue selected:
                native.type = mln_feature_id_type.MLN_FEATURE_ID_TYPE_DOUBLE;
                native.data.double_value = selected.Value;
                break;
            default:
                throw new ArgumentException("A union variant is required.", nameof(value));
        }
        return native;
    }

    internal static mln_feature_state_selector NativeFeatureStateSelector(
        FeatureStateSelector value,
        NativeCallScope scope
    )
    {
        Required(value.SourceId, "FeatureStateSelector.SourceId must not be null.");
        Required(value.SourceLayerId, "FeatureStateSelector.SourceLayerId must not be null.");
        Required(value.StateKey, "FeatureStateSelector.StateKey must not be null.");
        var native = new mln_feature_state_selector();
        native.fields = 0;
        native.size = (uint)sizeof(mln_feature_state_selector);
        native.source_id = scope.Utf8(value.SourceId);
        native.source_layer_id = scope.Utf8(value.SourceLayerId);
        native.fields |= Put(
            value.FeatureId,
            ref native.feature_id,
            MLN_FEATURE_STATE_SELECTOR_FEATURE_ID,
            scope,
            static (present, scope) => NativeFeatureId(present, scope)
        );
        native.state_key = scope.Utf8(value.StateKey);
        return native;
    }

    internal static Focus CopyFocus(mln_focus value) => new(value.x, value.y);

    internal static mln_focus NativeFocus(Focus value)
    {
        var native = new mln_focus();
        native.x = value.X;
        native.y = value.Y;
        return native;
    }

    internal static mln_frame_demand NativeFrameDemand(FrameDemand value)
    {
        var native = new mln_frame_demand();
        native.size = (uint)sizeof(mln_frame_demand);
        native.flags = (uint)value.Flags;
        native.token = value.Token;
        return native;
    }

    internal static mln_frame_pacing_options NativeFramePacingOptions(FramePacingOptions value)
    {
        var native = new mln_frame_pacing_options();
        native.fields = 0;
        native.size = (uint)sizeof(mln_frame_pacing_options);
        native.fields |= Put(
            value.MaximumFramesPerSecond,
            ref native.maximum_frames_per_second,
            MLN_FRAME_PACING_OPTION_MAXIMUM_FRAMES_PER_SECOND
        );
        if (value.View is { } fieldView)
        {
            native.fields |= MLN_FRAME_PACING_OPTION_VIEW;
            native.view = (void*)fieldView.Address;
        }
        return native;
    }

    internal static FrameTransform CopyFrameTransform(mln_frame_transform value) =>
        new(
            CopyMat4(value.matrix),
            (global::Maplibre.NativeFfi.ClipDepthRange)value.clip_depth_range,
            value.near_distance,
            value.far_distance,
            value.far_depth,
            value.globe != 0
        );

    internal static FreeCamera CopyFreeCamera(mln_free_camera value) =>
        new(CopyVec3(value.position), CopyQuaternion(value.orientation));

    internal static mln_free_camera_options NativeFreeCameraOptions(FreeCameraOptions value)
    {
        var native = new mln_free_camera_options();
        native.fields = 0;
        native.size = (uint)sizeof(mln_free_camera_options);
        native.fields |= Put(
            value.Position,
            ref native.position,
            MLN_FREE_CAMERA_OPTION_POSITION,
            NativeVec3
        );
        native.fields |= Put(
            value.Orientation,
            ref native.orientation,
            MLN_FREE_CAMERA_OPTION_ORIENTATION,
            NativeQuaternion
        );
        return native;
    }

    internal static mln_gesture_axes NativeGestureAxes(GestureAxes value)
    {
        var native = new mln_gesture_axes();
        native.fields = 0;
        native.fields |= Put(value.Pan, ref native.pan, MLN_GESTURE_AXES_PAN, static present =>
            (byte)(present ? 1 : 0)
        );
        native.fields |= Put(value.Zoom, ref native.zoom, MLN_GESTURE_AXES_ZOOM, static present =>
            (byte)(present ? 1 : 0)
        );
        native.fields |= Put(
            value.Bearing,
            ref native.bearing,
            MLN_GESTURE_AXES_BEARING,
            static present => (byte)(present ? 1 : 0)
        );
        native.fields |= Put(
            value.Pitch,
            ref native.pitch,
            MLN_GESTURE_AXES_PITCH,
            static present => (byte)(present ? 1 : 0)
        );
        return native;
    }

    internal static GestureAxesSettings CopyGestureAxesSettings(mln_gesture_axes_settings value) =>
        new(value.pan != 0, value.zoom != 0, value.bearing != 0, value.pitch != 0);

    internal static mln_gesture_behavior_options NativeGestureBehaviorOptions(
        GestureBehaviorOptions value
    )
    {
        Required(value.Drag, "GestureBehaviorOptions.Drag must not be null.");
        Required(value.Pinch, "GestureBehaviorOptions.Pinch must not be null.");
        Required(value.TapDrag, "GestureBehaviorOptions.TapDrag must not be null.");
        Required(value.DoubleTap, "GestureBehaviorOptions.DoubleTap must not be null.");
        Required(value.TwoFingerTap, "GestureBehaviorOptions.TwoFingerTap must not be null.");
        Required(value.BoxZoom, "GestureBehaviorOptions.BoxZoom must not be null.");
        Required(value.Deltas, "GestureBehaviorOptions.Deltas must not be null.");
        var native = new mln_gesture_behavior_options();
        native.drag = NativeGestureDragOptions(value.Drag);
        native.pinch = NativeGesturePinchOptions(value.Pinch);
        native.tap_drag = NativeGestureTapDragOptions(value.TapDrag);
        native.double_tap = NativeGestureTapZoomOptions(value.DoubleTap);
        native.two_finger_tap = NativeGestureTapZoomOptions(value.TwoFingerTap);
        native.box_zoom = NativeGestureBoxZoomOptions(value.BoxZoom);
        native.deltas = NativeGestureDeltaOptions(value.Deltas);
        return native;
    }

    internal static GestureBehaviorSettings CopyGestureBehaviorSettings(
        mln_gesture_behavior_settings value
    ) =>
        new(
            CopyGestureDragSettings(value.drag),
            CopyGesturePinchSettings(value.pinch),
            CopyGestureTapDragSettings(value.tap_drag),
            CopyGestureTapZoomSettings(value.double_tap),
            CopyGestureTapZoomSettings(value.two_finger_tap),
            CopyGestureBoxZoomSettings(value.box_zoom),
            CopyGestureDeltaSettings(value.deltas)
        );

    internal static mln_gesture_box_zoom_options NativeGestureBoxZoomOptions(
        GestureBoxZoomOptions value
    )
    {
        var native = new mln_gesture_box_zoom_options();
        native.fields = 0;
        native.fields |= Put(
            value.Enabled,
            ref native.enabled,
            MLN_GESTURE_BOX_ZOOM_OPTION_ENABLED,
            static present => (byte)(present ? 1 : 0)
        );
        native.fields |= Put(
            value.DurationMs,
            ref native.duration_ms,
            MLN_GESTURE_BOX_ZOOM_OPTION_DURATION_MS
        );
        return native;
    }

    internal static GestureBoxZoomSettings CopyGestureBoxZoomSettings(
        mln_gesture_box_zoom_settings value
    ) => new(value.enabled != 0, value.duration_ms);

    internal static mln_gesture_confirm_tap NativeGestureConfirmTap(GestureConfirmTap value)
    {
        var native = new mln_gesture_confirm_tap();
        native.id = value.Id;
        return native;
    }

    internal static mln_gesture_delta NativeGestureDelta(GestureDelta value)
    {
        var native = new mln_gesture_delta();
        native.has_anchor = (byte)(value.HasAnchor ? 1 : 0);
        native.anchor = NativeScreenPoint(value.Anchor);
        native.discrete = (byte)(value.Discrete ? 1 : 0);
        native.pan = NativeScreenPoint(value.Pan);
        native.zoom = value.Zoom;
        native.bearing = value.Bearing;
        native.pitch = value.Pitch;
        return native;
    }

    internal static mln_gesture_delta_end NativeGestureDeltaEnd(GestureDeltaEnd value)
    {
        var native = new mln_gesture_delta_end();
        native.has_fling = (byte)(value.HasFling ? 1 : 0);
        native.fling = NativeGestureFling(value.Fling);
        return native;
    }

    internal static mln_gesture_delta_options NativeGestureDeltaOptions(GestureDeltaOptions value)
    {
        var native = new mln_gesture_delta_options();
        native.fields = 0;
        native.fields |= Put(
            value.StepDurationMs,
            ref native.step_duration_ms,
            MLN_GESTURE_DELTA_OPTION_STEP_DURATION_MS
        );
        native.fields |= Put(
            value.MaxStepZoom,
            ref native.max_step_zoom,
            MLN_GESTURE_DELTA_OPTION_MAX_STEP_ZOOM
        );
        native.fields |= Put(value.IdleMs, ref native.idle_ms, MLN_GESTURE_DELTA_OPTION_IDLE_MS);
        return native;
    }

    internal static GestureDeltaSettings CopyGestureDeltaSettings(
        mln_gesture_delta_settings value
    ) => new(value.step_duration_ms, value.max_step_zoom, value.idle_ms);

    internal static mln_gesture_drag_decision NativeGestureDragDecision(GestureDragDecision value)
    {
        var native = new mln_gesture_drag_decision();
        native.id = value.Id;
        native.drag_action = (mln_gesture_drag_action)value.DragAction;
        return native;
    }

    internal static mln_gesture_drag_options NativeGestureDragOptions(GestureDragOptions value)
    {
        var native = new mln_gesture_drag_options();
        native.fields = 0;
        native.fields |= Put(
            value.Pan,
            ref native.pan,
            MLN_GESTURE_DRAG_OPTION_PAN,
            static present => (byte)(present ? 1 : 0)
        );
        native.fields |= Put(
            value.RotateBearingPerPx,
            ref native.rotate_bearing_per_px,
            MLN_GESTURE_DRAG_OPTION_ROTATE_BEARING_PER_PX
        );
        native.fields |= Put(
            value.RotatePitchPerPx,
            ref native.rotate_pitch_per_px,
            MLN_GESTURE_DRAG_OPTION_ROTATE_PITCH_PER_PX
        );
        native.fields |= Put(
            value.RotateAnchor,
            ref native.rotate_anchor,
            MLN_GESTURE_DRAG_OPTION_ROTATE_ANCHOR,
            static present => (mln_gesture_anchor)present
        );
        return native;
    }

    internal static GestureDragPending CopyGestureDragPending(mln_gesture_drag_pending value) =>
        new(value.id, CopyScreenPoint(value.origin), CopyScreenPoint(value.position));

    internal static GestureDragSettings CopyGestureDragSettings(mln_gesture_drag_settings value) =>
        new(
            value.pan != 0,
            value.rotate_bearing_per_px,
            value.rotate_pitch_per_px,
            (global::Maplibre.NativeFfi.GestureAnchor)value.rotate_anchor
        );

    internal static GestureEvent CopyGestureEvent(mln_gesture_event value) =>
        value.type switch
        {
            mln_gesture_event_type.MLN_GESTURE_EVENT_TAP => new GestureEvent.Tap(
                CopyGestureTap(value.data.tap)
            ),
            mln_gesture_event_type.MLN_GESTURE_EVENT_DOUBLE_TAP => new GestureEvent.DoubleTap(
                CopyGestureTap(value.data.double_tap)
            ),
            mln_gesture_event_type.MLN_GESTURE_EVENT_TWO_FINGER_TAP =>
                new GestureEvent.TwoFingerTap(CopyGestureTap(value.data.two_finger_tap)),
            mln_gesture_event_type.MLN_GESTURE_EVENT_LONG_PRESS => new GestureEvent.LongPress(
                CopyGestureTap(value.data.long_press)
            ),
            mln_gesture_event_type.MLN_GESTURE_EVENT_SINGLE_TAP => new GestureEvent.SingleTap(
                CopyGestureTap(value.data.single_tap)
            ),
            mln_gesture_event_type.MLN_GESTURE_EVENT_DRAG_PENDING => new GestureEvent.DragPending(
                CopyGestureDragPending(value.data.drag_pending)
            ),
            _ => new GestureEvent.Unknown(
                (uint)value.type,
                NativeCallScope.CopyValueBytes(value.data)
            ),
        };

    internal static mln_gesture_fling NativeGestureFling(GestureFling value)
    {
        var native = new mln_gesture_fling();
        native.has_anchor = (byte)(value.HasAnchor ? 1 : 0);
        native.anchor = NativeScreenPoint(value.Anchor);
        native.pan = NativeScreenPoint(value.Pan);
        native.zoom = value.Zoom;
        native.bearing = value.Bearing;
        native.pitch = value.Pitch;
        return native;
    }

    internal static mln_gesture_input NativeGestureInput(GestureInput value)
    {
        var native = new mln_gesture_input();
        native.size = (uint)sizeof(mln_gesture_input);
        switch (value)
        {
            case GestureInput.PointerDown selected:
                native.type = mln_gesture_input_type.MLN_GESTURE_INPUT_POINTER_DOWN;
                native.data.pointer_down = NativeGesturePointerDown(selected.Value);
                break;
            case GestureInput.PointerMove selected:
                native.type = mln_gesture_input_type.MLN_GESTURE_INPUT_POINTER_MOVE;
                native.data.pointer_move = NativeGesturePointer(selected.Value);
                break;
            case GestureInput.PointerUp selected:
                native.type = mln_gesture_input_type.MLN_GESTURE_INPUT_POINTER_UP;
                native.data.pointer_up = NativeGesturePointer(selected.Value);
                break;
            case GestureInput.PointerCancel selected:
                native.type = mln_gesture_input_type.MLN_GESTURE_INPUT_POINTER_CANCEL;
                native.data.pointer_cancel = NativeGesturePointer(selected.Value);
                break;
            case GestureInput.Modes selected:
                native.type = mln_gesture_input_type.MLN_GESTURE_INPUT_MODES;
                native.data.modes = (uint)selected.Value;
                break;
            case GestureInput.Delta selected:
                native.type = mln_gesture_input_type.MLN_GESTURE_INPUT_DELTA;
                native.data.delta = NativeGestureDelta(selected.Value);
                break;
            case GestureInput.DeltaEnd selected:
                native.type = mln_gesture_input_type.MLN_GESTURE_INPUT_DELTA_END;
                native.data.delta_end = NativeGestureDeltaEnd(selected.Value);
                break;
            case GestureInput.DragDecision selected:
                native.type = mln_gesture_input_type.MLN_GESTURE_INPUT_DRAG_DECISION;
                native.data.drag_decision = NativeGestureDragDecision(selected.Value);
                break;
            case GestureInput.ConfirmTap selected:
                native.type = mln_gesture_input_type.MLN_GESTURE_INPUT_CONFIRM_TAP;
                native.data.confirm_tap = NativeGestureConfirmTap(selected.Value);
                break;
            case GestureInput.DeltaCancel:
                native.type = mln_gesture_input_type.MLN_GESTURE_INPUT_DELTA_CANCEL;
                break;
            case GestureInput.Tick:
                native.type = mln_gesture_input_type.MLN_GESTURE_INPUT_TICK;
                break;
            default:
                throw new ArgumentException("A union variant is required.", nameof(value));
        }
        return native;
    }

    internal static GestureMetricSettings CopyGestureMetricSettings(
        mln_gesture_metric_settings value
    ) =>
        new(
            value.touch_slop,
            value.pointer_slop,
            value.double_tap_slop,
            value.double_tap_interval_ms,
            value.long_press_ms,
            value.pinch_zoom_threshold,
            value.pinch_rotate_threshold,
            value.pinch_pitch_slop
        );

    internal static mln_gesture_metrics NativeGestureMetrics(GestureMetrics value)
    {
        var native = new mln_gesture_metrics();
        native.fields = 0;
        native.fields |= Put(value.TouchSlop, ref native.touch_slop, MLN_GESTURE_METRIC_TOUCH_SLOP);
        native.fields |= Put(
            value.PointerSlop,
            ref native.pointer_slop,
            MLN_GESTURE_METRIC_POINTER_SLOP
        );
        native.fields |= Put(
            value.DoubleTapSlop,
            ref native.double_tap_slop,
            MLN_GESTURE_METRIC_DOUBLE_TAP_SLOP
        );
        native.fields |= Put(
            value.DoubleTapIntervalMs,
            ref native.double_tap_interval_ms,
            MLN_GESTURE_METRIC_DOUBLE_TAP_INTERVAL_MS
        );
        native.fields |= Put(
            value.LongPressMs,
            ref native.long_press_ms,
            MLN_GESTURE_METRIC_LONG_PRESS_MS
        );
        native.fields |= Put(
            value.PinchZoomThreshold,
            ref native.pinch_zoom_threshold,
            MLN_GESTURE_METRIC_PINCH_ZOOM_THRESHOLD
        );
        native.fields |= Put(
            value.PinchRotateThreshold,
            ref native.pinch_rotate_threshold,
            MLN_GESTURE_METRIC_PINCH_ROTATE_THRESHOLD
        );
        native.fields |= Put(
            value.PinchPitchSlop,
            ref native.pinch_pitch_slop,
            MLN_GESTURE_METRIC_PINCH_PITCH_SLOP
        );
        return native;
    }

    internal static mln_gesture_options NativeGestureOptions(GestureOptions value)
    {
        Required(value.Axes, "GestureOptions.Axes must not be null.");
        Required(value.Metrics, "GestureOptions.Metrics must not be null.");
        var native = new mln_gesture_options();
        native.size = (uint)sizeof(mln_gesture_options);
        native.axes = NativeGestureAxes(value.Axes);
        native.gestures = NativeGestureBehaviorOptions(value.Gestures);
        native.metrics = NativeGestureMetrics(value.Metrics);
        return native;
    }

    internal static mln_gesture_pinch_options NativeGesturePinchOptions(GesturePinchOptions value)
    {
        var native = new mln_gesture_pinch_options();
        native.fields = 0;
        native.fields |= Put(
            value.Pan,
            ref native.pan,
            MLN_GESTURE_PINCH_OPTION_PAN,
            static present => (byte)(present ? 1 : 0)
        );
        native.fields |= Put(
            value.Zoom,
            ref native.zoom,
            MLN_GESTURE_PINCH_OPTION_ZOOM,
            static present => (byte)(present ? 1 : 0)
        );
        native.fields |= Put(
            value.Rotate,
            ref native.rotate,
            MLN_GESTURE_PINCH_OPTION_ROTATE,
            static present => (byte)(present ? 1 : 0)
        );
        native.fields |= Put(
            value.Pitch,
            ref native.pitch,
            MLN_GESTURE_PINCH_OPTION_PITCH,
            static present => (byte)(present ? 1 : 0)
        );
        native.fields |= Put(
            value.RotateDuringZoom,
            ref native.rotate_during_zoom,
            MLN_GESTURE_PINCH_OPTION_ROTATE_DURING_ZOOM,
            static present => (byte)(present ? 1 : 0)
        );
        native.fields |= Put(
            value.ZoomAnchor,
            ref native.zoom_anchor,
            MLN_GESTURE_PINCH_OPTION_ZOOM_ANCHOR,
            static present => (mln_gesture_anchor)present
        );
        native.fields |= Put(
            value.RotateAnchor,
            ref native.rotate_anchor,
            MLN_GESTURE_PINCH_OPTION_ROTATE_ANCHOR,
            static present => (mln_gesture_anchor)present
        );
        native.fields |= Put(
            value.PitchPerPx,
            ref native.pitch_per_px,
            MLN_GESTURE_PINCH_OPTION_PITCH_PER_PX
        );
        return native;
    }

    internal static GesturePinchSettings CopyGesturePinchSettings(
        mln_gesture_pinch_settings value
    ) =>
        new(
            value.pan != 0,
            value.zoom != 0,
            value.rotate != 0,
            value.pitch != 0,
            value.rotate_during_zoom != 0,
            (global::Maplibre.NativeFfi.GestureAnchor)value.zoom_anchor,
            (global::Maplibre.NativeFfi.GestureAnchor)value.rotate_anchor,
            value.pitch_per_px
        );

    internal static mln_gesture_pointer NativeGesturePointer(GesturePointer value)
    {
        var native = new mln_gesture_pointer();
        native.id = value.Id;
        native.position = NativeScreenPoint(value.Position);
        return native;
    }

    internal static mln_gesture_pointer_down NativeGesturePointerDown(GesturePointerDown value)
    {
        var native = new mln_gesture_pointer_down();
        native.id = value.Id;
        native.kind = (mln_pointer_kind)value.Kind;
        native.position = NativeScreenPoint(value.Position);
        native.drag_action = (mln_gesture_drag_action)value.DragAction;
        native.flags = (uint)value.Flags;
        return native;
    }

    internal static GestureResult CopyGestureResult(mln_gesture_result value) =>
        default(GestureResult) with
        {
            Handled = value.handled != 0,
            NextTick = (global::Maplibre.NativeFfi.GestureNextTick)value.next_tick,
            NextTickMs = value.next_tick_ms,
            BoxZoomActive = value.box_zoom_active != 0,
            BoxZoom = CopyScreenBox(value.box_zoom),
            EventsStorage = new(
                NativeCallScope.CopyArray<mln_gesture_event, GestureEvent>(
                    (mln_gesture_event*)&value.events,
                    (nuint)(
                        (nuint)(value.event_count) <= 4
                            ? value.event_count
                            : throw new InvalidOperationException("Native count exceeds its array.")
                    ),
                    static item => CopyGestureEvent(item)
                )
            ),
            PointerGestureActive = value.pointer_gesture_active != 0,
        };

    internal static GestureSettings CopyGestureSettings(mln_gesture_settings value) =>
        new(
            CopyGestureAxesSettings(value.axes),
            CopyGestureBehaviorSettings(value.gestures),
            CopyGestureMetricSettings(value.metrics)
        );

    internal static GestureTap CopyGestureTap(mln_gesture_tap value) =>
        new(value.id, CopyScreenPoint(value.position));

    internal static mln_gesture_tap_drag_options NativeGestureTapDragOptions(
        GestureTapDragOptions value
    )
    {
        var native = new mln_gesture_tap_drag_options();
        native.fields = 0;
        native.fields |= Put(
            value.Enabled,
            ref native.enabled,
            MLN_GESTURE_TAP_DRAG_OPTION_ENABLED,
            static present => (byte)(present ? 1 : 0)
        );
        native.fields |= Put(
            value.ZoomPerPx,
            ref native.zoom_per_px,
            MLN_GESTURE_TAP_DRAG_OPTION_ZOOM_PER_PX
        );
        native.fields |= Put(
            value.Anchor,
            ref native.anchor,
            MLN_GESTURE_TAP_DRAG_OPTION_ANCHOR,
            static present => (mln_gesture_anchor)present
        );
        return native;
    }

    internal static GestureTapDragSettings CopyGestureTapDragSettings(
        mln_gesture_tap_drag_settings value
    ) =>
        new(
            value.enabled != 0,
            value.zoom_per_px,
            (global::Maplibre.NativeFfi.GestureAnchor)value.anchor
        );

    internal static mln_gesture_tap_zoom_options NativeGestureTapZoomOptions(
        GestureTapZoomOptions value
    )
    {
        var native = new mln_gesture_tap_zoom_options();
        native.fields = 0;
        native.fields |= Put(
            value.Enabled,
            ref native.enabled,
            MLN_GESTURE_TAP_ZOOM_OPTION_ENABLED,
            static present => (byte)(present ? 1 : 0)
        );
        native.fields |= Put(
            value.ZoomLevels,
            ref native.zoom_levels,
            MLN_GESTURE_TAP_ZOOM_OPTION_ZOOM_LEVELS
        );
        native.fields |= Put(
            value.Anchor,
            ref native.anchor,
            MLN_GESTURE_TAP_ZOOM_OPTION_ANCHOR,
            static present => (mln_gesture_anchor)present
        );
        return native;
    }

    internal static GestureTapZoomSettings CopyGestureTapZoomSettings(
        mln_gesture_tap_zoom_settings value
    ) =>
        new(
            value.enabled != 0,
            value.zoom_levels,
            (global::Maplibre.NativeFfi.GestureAnchor)value.anchor
        );

    internal static GpuDeviceCapabilities CopyGpuDeviceCapabilities(
        mln_gpu_device_capabilities value
    ) =>
        new(
            (global::Maplibre.NativeFfi.RenderBackend)value.backend,
            (global::Maplibre.NativeFfi.RenderTargetKindFlag)value.target_kinds,
            (global::Maplibre.NativeFfi.GpuExportKindFlag)value.export_kinds,
            (global::Maplibre.NativeFfi.GpuSyncKindFlag)value.sync_kinds,
            (global::Maplibre.NativeFfi.DepthStencilFormatFlag)value.depth_stencil_formats,
            (global::Maplibre.NativeFfi.GpuExportKindFlag)value.depth_export_kinds
        );

    internal static mln_gpu_device_descriptor NativeGpuDeviceDescriptor(
        GpuDeviceDescriptor value,
        NativeCallScope scope
    )
    {
        var native = new mln_gpu_device_descriptor();
        native.size = (uint)sizeof(mln_gpu_device_descriptor);
        switch (value)
        {
            case GpuDeviceDescriptor.Vulkan selected:
                native.kind = mln_gpu_device_kind.MLN_GPU_DEVICE_KIND_VULKAN;
                native.data.vulkan = NativeVulkanDeviceDescriptor(selected.Value, scope);
                break;
            case GpuDeviceDescriptor.Metal selected:
                native.kind = mln_gpu_device_kind.MLN_GPU_DEVICE_KIND_METAL;
                native.data.metal = NativeMetalDeviceDescriptor(selected.Value);
                break;
            case GpuDeviceDescriptor.D3d12 selected:
                native.kind = mln_gpu_device_kind.MLN_GPU_DEVICE_KIND_D3D12;
                native.data.d3d12 = NativeD3d12DeviceDescriptor(selected.Value);
                break;
            case GpuDeviceDescriptor.Wgl selected:
                native.kind = mln_gpu_device_kind.MLN_GPU_DEVICE_KIND_WGL;
                native.data.wgl = NativeWglContextDescriptor(selected.Value);
                break;
            case GpuDeviceDescriptor.Egl selected:
                native.kind = mln_gpu_device_kind.MLN_GPU_DEVICE_KIND_EGL;
                native.data.egl = NativeEglContextDescriptor(selected.Value);
                break;
            case GpuDeviceDescriptor.WebGl selected:
                native.kind = mln_gpu_device_kind.MLN_GPU_DEVICE_KIND_WEB_GL;
                native.data.web_gl = NativeWebGlContextDescriptor(selected.Value);
                break;
            case GpuDeviceDescriptor.WebGpu selected:
                native.kind = mln_gpu_device_kind.MLN_GPU_DEVICE_KIND_WEB_GPU;
                native.data.web_gpu = NativeWebGpuDeviceDescriptor(selected.Value);
                break;
            default:
                throw new ArgumentException("A union variant is required.", nameof(value));
        }
        return native;
    }

    internal static GpuDeviceNativeContext CopyGpuDeviceNativeContext(
        mln_gpu_device_native_context value
    ) =>
        value.kind switch
        {
            mln_gpu_device_kind.MLN_GPU_DEVICE_KIND_VULKAN => new GpuDeviceNativeContext.Vulkan(
                CopyVulkanContextDescriptor(value.data.vulkan)
            ),
            mln_gpu_device_kind.MLN_GPU_DEVICE_KIND_D3D12 => new GpuDeviceNativeContext.D3d12(
                CopyD3d12DeviceDescriptor(value.data.d3d12)
            ),
            _ => new GpuDeviceNativeContext.Unknown(
                (uint)value.kind,
                NativeCallScope.CopyValueBytes(value.data)
            ),
        };

    internal static mln_gpu_device_options NativeGpuDeviceOptions(
        GpuDeviceOptions value,
        NativeCallScope scope
    )
    {
        var native = new mln_gpu_device_options();
        native.fields = 0;
        native.size = (uint)sizeof(mln_gpu_device_options);
        native.fields |= Put(
            value.Backend,
            ref native.backend,
            MLN_GPU_DEVICE_OPTION_BACKEND,
            static present => (mln_render_backend)present
        );
        native.fields |= Put(
            value.AdapterIndex,
            ref native.adapter_index,
            MLN_GPU_DEVICE_OPTION_ADAPTER_INDEX
        );
        native.fields |= Put(
            value.AdapterUuidStorage?.Items,
            ref native.adapter_uuid,
            MLN_GPU_DEVICE_OPTION_ADAPTER_UUID,
            scope,
            static (present, scope) => scope.Buffer(present)
        );
        native.fields |= Put(
            value.AdapterLuidStorage?.Items,
            ref native.adapter_luid,
            MLN_GPU_DEVICE_OPTION_ADAPTER_LUID,
            scope,
            static (present, scope) => scope.Buffer(present)
        );
        native.fields |= Put(
            value.OpenGlClientApi,
            ref native.open_gl_client_api,
            MLN_GPU_DEVICE_OPTION_OPEN_GL_CLIENT_API,
            static present => (mln_open_gl_client_api)present
        );
        native.fields |= Put(
            value.OpenGlSingleContext,
            ref native.open_gl_single_context,
            MLN_GPU_DEVICE_OPTION_OPEN_GL_SINGLE_CONTEXT,
            static present => (byte)(present ? 1 : 0)
        );
        native.queue_lock = NativeQueueLock(value.QueueLock, scope);
        native.fields |= Put(
            value.PowerPreference,
            ref native.power_preference,
            MLN_GPU_DEVICE_OPTION_POWER_PREFERENCE,
            static present => (mln_gpu_power_preference)present
        );
        return native;
    }

    internal static mln_gpu_image_frame NativeGpuImageFrame(
        GpuImageFrame value,
        NativeCallScope scope
    )
    {
        var native = new mln_gpu_image_frame();
        native.size = (uint)sizeof(mln_gpu_image_frame);
        switch (value.Data)
        {
            case GpuImageFrame.DataValue.Texture selected:
                native.kind = mln_gpu_image_frame_kind.MLN_GPU_IMAGE_FRAME_KIND_TEXTURE;
                native.data.texture = NativeGpuTextureImageFrame(selected.Value, scope);
                break;
            case GpuImageFrame.DataValue.Metal selected:
                native.kind = mln_gpu_image_frame_kind.MLN_GPU_IMAGE_FRAME_KIND_METAL;
                native.data.metal = NativeMetalImageFrame(selected.Value);
                break;
            case GpuImageFrame.DataValue.Vulkan selected:
                native.kind = mln_gpu_image_frame_kind.MLN_GPU_IMAGE_FRAME_KIND_VULKAN;
                native.data.vulkan = NativeVulkanImageFrame(selected.Value, scope);
                break;
            case GpuImageFrame.DataValue.D3d12 selected:
                native.kind = mln_gpu_image_frame_kind.MLN_GPU_IMAGE_FRAME_KIND_D3D12;
                native.data.d3d12 = NativeD3d12ImageFrame(selected.Value);
                break;
            case GpuImageFrame.DataValue.OpenGl selected:
                native.kind = mln_gpu_image_frame_kind.MLN_GPU_IMAGE_FRAME_KIND_OPEN_GL;
                native.data.open_gl = NativeOpenGlImageFrame(selected.Value);
                break;
            case GpuImageFrame.DataValue.WebGl selected:
                native.kind = mln_gpu_image_frame_kind.MLN_GPU_IMAGE_FRAME_KIND_WEB_GL;
                native.data.web_gl = NativeWebGlImageFrame(selected.Value);
                break;
            case GpuImageFrame.DataValue.WebGpu selected:
                native.kind = mln_gpu_image_frame_kind.MLN_GPU_IMAGE_FRAME_KIND_WEB_GPU;
                native.data.web_gpu = NativeWebGpuImageFrame(selected.Value, scope);
                break;
            case GpuImageFrame.DataValue.AndroidHardwareBuffer selected:
                native.kind =
                    mln_gpu_image_frame_kind.MLN_GPU_IMAGE_FRAME_KIND_ANDROID_HARDWARE_BUFFER;
                native.data.android_hardware_buffer = NativeAndroidHardwareBufferImageFrame(
                    selected.Value
                );
                break;
            case GpuImageFrame.DataValue.IoSurface selected:
                native.kind = mln_gpu_image_frame_kind.MLN_GPU_IMAGE_FRAME_KIND_IO_SURFACE;
                native.data.io_surface = NativeIoSurfaceImageFrame(selected.Value);
                break;
            default:
                throw new ArgumentException("A union variant is required.", nameof(value));
        }
        native.ready_sync = NativeGpuSync(value.ReadySync);
        native.on_release = NativeGpuImageRelease(value.OnRelease, scope);
        return native;
    }

    [UnmanagedCallersOnly(CallConvs = [typeof(CallConvCdecl)])]
    private static void InvokeGpuImageReleaseCallback(void* user_data)
    {
        try
        {
            ((GpuImageRelease)NativeCallbackRoot.Value(user_data)).Callback?.Invoke();
        }
        catch (Exception error)
        {
            NativeCallbackFailure.Report("mln_gpu_image_release_callback", error);
        }
    }

    internal static mln_gpu_image_release NativeGpuImageRelease(
        GpuImageRelease value,
        NativeCallScope scope
    )
    {
        var native = new mln_gpu_image_release();
        if (value.NativeRegistration is { } registration)
        {
            scope.Consume(registration);
            if (value.Callback is not null)
                throw new ArgumentException(
                    "A native registration carries no delegates.",
                    nameof(value)
                );
            native.callback = (delegate* unmanaged[Cdecl]<void*, void>)registration.Function(0);
            native.user_data = registration.UserData;
            native.release_user_data = (delegate* unmanaged[Cdecl]<void*, void>)
                registration.ReleaseUserData;
        }
        else if (value.Callback is not null)
        {
            native.user_data = scope.Register(value with { });
            native.release_user_data = &NativeCallbackRoot.Release;
            native.callback = value.Callback is null ? null : &InvokeGpuImageReleaseCallback;
        }
        return native;
    }

    internal static GpuSync CopyGpuSync(mln_gpu_sync value) =>
        new((global::Maplibre.NativeFfi.GpuSyncKind)value.kind, value.handle, value.value);

    internal static mln_gpu_sync NativeGpuSync(GpuSync value)
    {
        var native = new mln_gpu_sync();
        native.size = (uint)sizeof(mln_gpu_sync);
        native.kind = (mln_gpu_sync_kind)value.Kind;
        native.handle = value.Handle;
        native.value = value.Value;
        return native;
    }

    internal static mln_gpu_texture_android_hardware_buffer_export NativeGpuTextureAndroidHardwareBufferExport(
        GpuTextureAndroidHardwareBufferExport value
    )
    {
        var native = new mln_gpu_texture_android_hardware_buffer_export();
        native.usage = value.Usage;
        return native;
    }

    internal static mln_gpu_texture_dma_buf_export NativeGpuTextureDmaBufExport(
        GpuTextureDmaBufExport value,
        NativeCallScope scope
    )
    {
        var native = new mln_gpu_texture_dma_buf_export();
        native.formats = scope.Array<mln_dma_buf_format, DmaBufFormat>(
            value.FormatsStorage.Items,
            static (item, scope) => NativeDmaBufFormat(item)
        );
        native.format_count = checked((nuint)value.FormatsStorage.Items.Length);
        return native;
    }

    internal static mln_gpu_texture_export NativeGpuTextureExport(
        GpuTextureExport value,
        NativeCallScope scope
    )
    {
        var native = new mln_gpu_texture_export();
        switch (value)
        {
            case GpuTextureExport.AndroidHardwareBuffer selected:
                native.kind =
                    mln_gpu_texture_export_kind.MLN_GPU_TEXTURE_EXPORT_KIND_ANDROID_HARDWARE_BUFFER;
                native.data.android_hardware_buffer = NativeGpuTextureAndroidHardwareBufferExport(
                    selected.Value
                );
                break;
            case GpuTextureExport.DmaBuf selected:
                native.kind = mln_gpu_texture_export_kind.MLN_GPU_TEXTURE_EXPORT_KIND_DMA_BUF;
                native.data.dma_buf = NativeGpuTextureDmaBufExport(selected.Value, scope);
                break;
            case GpuTextureExport.None:
                native.kind = mln_gpu_texture_export_kind.MLN_GPU_TEXTURE_EXPORT_KIND_NONE;
                break;
            case GpuTextureExport.IoSurface:
                native.kind = mln_gpu_texture_export_kind.MLN_GPU_TEXTURE_EXPORT_KIND_IO_SURFACE;
                break;
            case GpuTextureExport.OpaqueFd:
                native.kind = mln_gpu_texture_export_kind.MLN_GPU_TEXTURE_EXPORT_KIND_OPAQUE_FD;
                break;
            case GpuTextureExport.DxgiSharedHandle:
                native.kind =
                    mln_gpu_texture_export_kind.MLN_GPU_TEXTURE_EXPORT_KIND_DXGI_SHARED_HANDLE;
                break;
            default:
                throw new ArgumentException("A union variant is required.", nameof(value));
        }
        return native;
    }

    internal static mln_gpu_texture_image_frame NativeGpuTextureImageFrame(
        GpuTextureImageFrame value,
        NativeCallScope scope
    )
    {
        var native = new mln_gpu_texture_image_frame();
        native.texture = scope.Use(value.Texture);
        return native;
    }

    internal static GpuTextureInfo CopyGpuTextureInfo(mln_gpu_texture_info value) =>
        value.kind switch
        {
            mln_gpu_texture_kind.MLN_GPU_TEXTURE_KIND_METAL => new GpuTextureInfo.Metal(
                CopyMetalGpuTexture(value.data.metal)
            ),
            mln_gpu_texture_kind.MLN_GPU_TEXTURE_KIND_VULKAN => new GpuTextureInfo.Vulkan(
                CopyVulkanGpuTexture(value.data.vulkan)
            ),
            mln_gpu_texture_kind.MLN_GPU_TEXTURE_KIND_D3D12 => new GpuTextureInfo.D3d12(
                CopyD3d12GpuTexture(value.data.d3d12)
            ),
            mln_gpu_texture_kind.MLN_GPU_TEXTURE_KIND_OPEN_GL => new GpuTextureInfo.OpenGl(
                CopyOpenGlGpuTexture(value.data.open_gl)
            ),
            mln_gpu_texture_kind.MLN_GPU_TEXTURE_KIND_WEB_GL => new GpuTextureInfo.WebGl(
                CopyWebGlGpuTexture(value.data.web_gl)
            ),
            mln_gpu_texture_kind.MLN_GPU_TEXTURE_KIND_WEB_GPU => new GpuTextureInfo.WebGpu(
                CopyWebGpuGpuTexture(value.data.web_gpu)
            ),
            mln_gpu_texture_kind.MLN_GPU_TEXTURE_KIND_IO_SURFACE => new GpuTextureInfo.IoSurface(
                CopyIoSurfaceFrame(value.data.io_surface)
            ),
            mln_gpu_texture_kind.MLN_GPU_TEXTURE_KIND_ANDROID_HARDWARE_BUFFER =>
                new GpuTextureInfo.AndroidHardwareBuffer(
                    CopyAndroidHardwareBufferFrame(value.data.android_hardware_buffer)
                ),
            mln_gpu_texture_kind.MLN_GPU_TEXTURE_KIND_DMA_BUF => new GpuTextureInfo.DmaBuf(
                CopyDmaBufFrame(value.data.dma_buf)
            ),
            mln_gpu_texture_kind.MLN_GPU_TEXTURE_KIND_OPAQUE_FD => new GpuTextureInfo.OpaqueFd(
                CopyOpaqueFdGpuTexture(value.data.opaque_fd)
            ),
            mln_gpu_texture_kind.MLN_GPU_TEXTURE_KIND_DXGI_SHARED_TEXTURE =>
                new GpuTextureInfo.DxgiSharedTexture(
                    CopyDxgiSharedTextureFrame(value.data.dxgi_shared_texture)
                ),
            _ => new GpuTextureInfo.Unknown(
                (uint)value.kind,
                NativeCallScope.CopyValueBytes(value.data)
            ),
        };

    internal static mln_gpu_texture_options NativeGpuTextureOptions(
        GpuTextureOptions value,
        NativeCallScope scope
    )
    {
        var native = new mln_gpu_texture_options();
        native.fields = 0;
        native.size = (uint)sizeof(mln_gpu_texture_options);
        native.fields |= Put(
            value.ExportMode,
            ref native.export_mode,
            MLN_GPU_TEXTURE_OPTION_EXPORT,
            scope,
            static (present, scope) => NativeGpuTextureExport(present, scope)
        );
        return native;
    }

    internal static mln_http_header NativeHttpHeader(HttpHeader value, NativeCallScope scope)
    {
        Required(value.Name, "HttpHeader.Name must not be null.");
        Required(value.Value, "HttpHeader.Value must not be null.");
        var native = new mln_http_header();
        native.name = scope.Utf8(value.Name);
        native.value = scope.Utf8(value.Value);
        return native;
    }

    internal static ImageContent CopyImageContent(mln_image_content value) =>
        new(value.left, value.top, value.right, value.bottom);

    internal static mln_image_content NativeImageContent(ImageContent value)
    {
        var native = new mln_image_content();
        native.left = value.Left;
        native.top = value.Top;
        native.right = value.Right;
        native.bottom = value.Bottom;
        return native;
    }

    internal static mln_image_source_options NativeImageSourceOptions(
        ImageSourceOptions value,
        NativeCallScope scope
    )
    {
        var native = new mln_image_source_options();
        native.fields = 0;
        native.size = (uint)sizeof(mln_image_source_options);
        if (value.CoordinatesStorage?.Items is { } fieldCoordinates)
        {
            native.fields |= MLN_IMAGE_SOURCE_OPTION_COORDINATES;
            native.coordinates = scope.Array<mln_lat_lng, LatLng>(
                fieldCoordinates,
                static (item, scope) => NativeLatLng(item)
            );
            native.coordinate_count = checked((nuint)fieldCoordinates.Length);
        }
        native.fields |= Put(
            value.Url,
            ref native.url,
            MLN_IMAGE_SOURCE_OPTION_URL,
            scope,
            static (present, scope) => scope.Utf8(present)
        );
        native.fields |= Put(
            value.Image,
            ref native.image,
            MLN_IMAGE_SOURCE_OPTION_IMAGE,
            scope,
            static (present, scope) => NativePremultipliedRgba8Image(present, scope)
        );
        return native;
    }

    internal static ImageStretch CopyImageStretch(mln_image_stretch value) =>
        new(value.from, value.to);

    internal static mln_image_stretch NativeImageStretch(ImageStretch value)
    {
        var native = new mln_image_stretch();
        native.from = value.From;
        native.to = value.To;
        return native;
    }

    internal static IoSurfaceFrame CopyIoSurfaceFrame(mln_io_surface_frame value) =>
        new(NativePointer.FromNativeAddress((nint)value.surface));

    internal static mln_io_surface_image_frame NativeIoSurfaceImageFrame(IoSurfaceImageFrame value)
    {
        var native = new mln_io_surface_image_frame();
        native.surface = (void*)value.Surface.Address;
        return native;
    }

    internal static mln_json_document NativeJsonDocument(JsonDocument value, NativeCallScope scope)
    {
        var native = new mln_json_document();
        native.size = (uint)sizeof(mln_json_document);
        switch (value)
        {
            case JsonDocument.Url selected:
                native.kind = mln_json_document_kind.MLN_JSON_DOCUMENT_KIND_URL;
                native.data.url = scope.Utf8(selected.Value);
                break;
            case JsonDocument.Text selected:
                native.kind = mln_json_document_kind.MLN_JSON_DOCUMENT_KIND_TEXT;
                native.data.text = scope.Utf8(selected.Value);
                break;
            case JsonDocument.Wire selected:
                native.kind = mln_json_document_kind.MLN_JSON_DOCUMENT_KIND_WIRE;
                native.data.wire = scope.Buffer(selected.Value);
                break;
            default:
                throw new ArgumentException("A union variant is required.", nameof(value));
        }
        return native;
    }

    internal static JsonValue CopyJsonValue(mln_json_value value) =>
        value.kind switch
        {
            mln_json_value_kind.MLN_JSON_VALUE_KIND_TEXT => new JsonValue.Text(
                RuntimeStructs.CopyUtf8((sbyte*)value.data.text.data, value.data.text.size)
            ),
            mln_json_value_kind.MLN_JSON_VALUE_KIND_WIRE => new JsonValue.Wire(
                ValueStructs.CopyBufferView(value.data.wire)
            ),
            _ => new JsonValue.Unknown(
                (uint)value.kind,
                NativeCallScope.CopyValueBytes(value.data)
            ),
        };

    internal static mln_json_value NativeJsonValue(JsonValue value, NativeCallScope scope)
    {
        var native = new mln_json_value();
        native.size = (uint)sizeof(mln_json_value);
        switch (value)
        {
            case JsonValue.Text selected:
                native.kind = mln_json_value_kind.MLN_JSON_VALUE_KIND_TEXT;
                native.data.text = scope.Utf8(selected.Value);
                break;
            case JsonValue.Wire selected:
                native.kind = mln_json_value_kind.MLN_JSON_VALUE_KIND_WIRE;
                native.data.wire = scope.Buffer(selected.Value);
                break;
            default:
                throw new ArgumentException("A union variant is required.", nameof(value));
        }
        return native;
    }

    internal static LatLng CopyLatLng(mln_lat_lng value) => new(value.latitude, value.longitude);

    internal static mln_lat_lng NativeLatLng(LatLng value)
    {
        var native = new mln_lat_lng();
        native.latitude = value.Latitude;
        native.longitude = value.Longitude;
        return native;
    }

    internal static LatLngBounds CopyLatLngBounds(mln_lat_lng_bounds value) =>
        new(CopyLatLng(value.southwest), CopyLatLng(value.northeast));

    internal static mln_lat_lng_bounds NativeLatLngBounds(LatLngBounds value)
    {
        var native = new mln_lat_lng_bounds();
        native.southwest = NativeLatLng(value.Southwest);
        native.northeast = NativeLatLng(value.Northeast);
        return native;
    }

    internal static LibraryCapabilities CopyLibraryCapabilities(mln_library_capabilities value) =>
        new(
            (global::Maplibre.NativeFfi.RenderBackendFlag)value.render_backends,
            (global::Maplibre.NativeFfi.OpenGlContextProviderFlag)value.open_gl_context_providers
        );

    internal static LogicalExtent CopyLogicalExtent(mln_logical_extent value) =>
        new(value.width, value.height, value.scale_factor);

    internal static mln_logical_extent NativeLogicalExtent(LogicalExtent value)
    {
        var native = new mln_logical_extent();
        native.width = value.Width;
        native.height = value.Height;
        native.scale_factor = value.ScaleFactor;
        return native;
    }

    internal static mln_logical_size NativeLogicalSize(LogicalSize value)
    {
        var native = new mln_logical_size();
        native.width = value.Width;
        native.height = value.Height;
        return native;
    }

    internal static mln_map_create_options NativeMapCreateOptions(
        MapCreateOptions value,
        NativeCallScope scope
    )
    {
        Required(value.TextLanguage, "MapCreateOptions.TextLanguage must not be null.");
        var native = new mln_map_create_options();
        native.fields = 0;
        native.size = (uint)sizeof(mln_map_create_options);
        native.initial_extent = NativeLogicalExtent(value.InitialExtent);
        native.map_mode = (mln_map_mode)value.MapMode;
        native.fields |= Put(
            value.EventMask,
            ref native.event_mask,
            MLN_MAP_CREATE_OPTION_EVENT_MASK,
            static present => (ulong)present
        );
        native.fields |= Put(
            value.TileCacheEnabled,
            ref native.tile_cache_enabled,
            MLN_MAP_CREATE_OPTION_TILE_CACHE_ENABLED,
            static present => (byte)(present ? 1 : 0)
        );
        native.fields |= Put(
            value.FallbackFontFaces,
            ref native.fallback_font_faces,
            MLN_MAP_CREATE_OPTION_FALLBACK_FONT_FACES,
            scope,
            static (present, scope) => NativeJsonValue(present, scope)
        );
        native.fields |= Put(
            value.SystemFontsEnabled,
            ref native.system_fonts_enabled,
            MLN_MAP_CREATE_OPTION_SYSTEM_FONTS_ENABLED,
            static present => (byte)(present ? 1 : 0)
        );
        native.fields |= Put(
            value.LocalIdeographsEnabled,
            ref native.local_ideographs_enabled,
            MLN_MAP_CREATE_OPTION_LOCAL_IDEOGRAPHS_ENABLED,
            static present => (byte)(present ? 1 : 0)
        );
        native.fields |= Put(
            value.TerrainSkirtLength,
            ref native.terrain_skirt_length,
            MLN_MAP_CREATE_OPTION_TERRAIN_SKIRT_LENGTH,
            static present => (mln_terrain_skirt_length)present
        );
        native.fields |= Put(
            value.TerrainDrapeMemoryLimit,
            ref native.terrain_drape_memory_limit,
            MLN_MAP_CREATE_OPTION_TERRAIN_DRAPE_MEMORY_LIMIT
        );
        native.text_language = scope.Utf8(value.TextLanguage);
        native.fields |= Put(
            value.AntialiasingSampleCount,
            ref native.antialiasing_sample_count,
            MLN_MAP_CREATE_OPTION_ANTIALIASING_SAMPLE_COUNT
        );
        return native;
    }

    internal static mln_map_options NativeMapOptions(MapOptions value, NativeCallScope scope)
    {
        var native = new mln_map_options();
        native.fields = 0;
        native.size = (uint)sizeof(mln_map_options);
        native.fields |= Put(
            value.Padding,
            ref native.padding,
            MLN_MAP_OPTION_PADDING,
            NativeEdgeInsets
        );
        native.fields |= Put(
            value.PaddingKeep,
            ref native.padding_keep,
            MLN_MAP_OPTION_PADDING_KEEP,
            static present => (mln_padding_keep)present
        );
        native.fields |= Put(
            value.NorthOrientation,
            ref native.north_orientation,
            MLN_MAP_OPTION_NORTH_ORIENTATION,
            static present => (mln_north_orientation)present
        );
        native.fields |= Put(
            value.ConstrainMode,
            ref native.constrain_mode,
            MLN_MAP_OPTION_CONSTRAIN_MODE,
            static present => (mln_constrain_mode)present
        );
        native.fields |= Put(
            value.FrustumOffset,
            ref native.frustum_offset,
            MLN_MAP_OPTION_FRUSTUM_OFFSET,
            NativeEdgeInsets
        );
        native.fields |= Put(
            value.CenterClampedToGround,
            ref native.center_clamped_to_ground,
            MLN_MAP_OPTION_CENTER_CLAMPED_TO_GROUND,
            static present => (byte)(present ? 1 : 0)
        );
        native.fields |= Put(
            value.GlobePanMode,
            ref native.globe_pan_mode,
            MLN_MAP_OPTION_GLOBE_PAN_MODE,
            static present => (mln_globe_pan_mode)present
        );
        native.fields |= Put(
            value.PrefetchZoomDelta,
            ref native.prefetch_zoom_delta,
            MLN_MAP_OPTION_PREFETCH_ZOOM_DELTA
        );
        native.fields |= Put(
            value.LodZoomTolerance,
            ref native.lod_zoom_tolerance,
            MLN_MAP_OPTION_LOD_ZOOM_TOLERANCE
        );
        native.fields |= Put(
            value.LodZoomShift,
            ref native.lod_zoom_shift,
            MLN_MAP_OPTION_LOD_ZOOM_SHIFT
        );
        native.fields |= Put(
            value.Bounds,
            ref native.bounds,
            MLN_MAP_OPTION_BOUNDS,
            NativeLatLngBounds
        );
        native.fields |= Put(value.MinZoom, ref native.min_zoom, MLN_MAP_OPTION_MIN_ZOOM);
        native.fields |= Put(value.MaxZoom, ref native.max_zoom, MLN_MAP_OPTION_MAX_ZOOM);
        native.fields |= Put(value.MinPitch, ref native.min_pitch, MLN_MAP_OPTION_MIN_PITCH);
        native.fields |= Put(
            value.MaxPitch,
            ref native.max_pitch,
            MLN_MAP_OPTION_MAX_PITCH,
            NativePitchLimit
        );
        native.fields |= Put(
            value.CameraProjection,
            ref native.camera_projection,
            MLN_MAP_OPTION_CAMERA_PROJECTION,
            NativeCameraProjection
        );
        native.fields |= Put(
            value.EventMask,
            ref native.event_mask,
            MLN_MAP_OPTION_EVENT_MASK,
            static present => (ulong)present
        );
        native.fields |= Put(
            value.TransitionEasing,
            ref native.transition_easing,
            MLN_MAP_OPTION_TRANSITION_EASING,
            NativeUnitBezier
        );
        native.fields |= Put(
            value.EnablePlacementTransitions,
            ref native.enable_placement_transitions,
            MLN_MAP_OPTION_ENABLE_PLACEMENT_TRANSITIONS,
            static present => (byte)(present ? 1 : 0)
        );
        native.fields |= Put(
            value.BearingLimit,
            ref native.bearing_limit,
            MLN_MAP_OPTION_BEARING_LIMIT,
            NativeBearingLimit
        );
        native.fields |= Put(
            value.BoundsAnimation,
            ref native.bounds_animation,
            MLN_MAP_OPTION_BOUNDS_ANIMATION,
            scope,
            static (present, scope) => NativeAnimationOptions(present, scope)
        );
        native.fields |= Put(
            value.Elasticity,
            ref native.elasticity,
            MLN_MAP_OPTION_ELASTICITY,
            NativeCameraElasticity
        );
        native.fields |= Put(
            value.Detents,
            ref native.detents,
            MLN_MAP_OPTION_DETENTS,
            NativeCameraDetents
        );
        native.fields |= Put(
            value.Notches,
            ref native.notches,
            MLN_MAP_OPTION_NOTCHES,
            scope,
            static (present, scope) => NativeCameraNotches(present, scope)
        );
        native.fields |= Put(
            value.Momentum,
            ref native.momentum,
            MLN_MAP_OPTION_MOMENTUM,
            NativeCameraMomentum
        );
        native.fields |= Put(
            value.ClearColor,
            ref native.clear_color,
            MLN_MAP_OPTION_CLEAR_COLOR,
            NativeColor
        );
        native.fields |= Put(
            value.AntialiasingSampleCount,
            ref native.antialiasing_sample_count,
            MLN_MAP_OPTION_ANTIALIASING_SAMPLE_COUNT
        );
        if (value.Unbounded)
            native.fields |= MLN_MAP_OPTION_UNBOUNDED;
        return native;
    }

    internal static MapSnapshot CopyMapSnapshot(mln_map_snapshot value) =>
        default(MapSnapshot) with
        {
            Generation = value.generation,
            FullyLoaded = value.fully_loaded != 0,
            GestureInProgress = value.gesture_in_progress != 0,
            TransitionInProgress = value.transition_in_progress != 0,
            EventMask = (global::Maplibre.NativeFfi.RuntimeEventFlag)value.event_mask,
            LatestRenderUpdateGeneration = value.latest_render_update_generation,
            Tile = CopyMapTileSettings(value.tile),
            CameraSettings = CopyCameraSettings(value.camera_settings),
            FreeCamera = CopyFreeCamera(value.free_camera),
            View = CopyMapView(value.view),
            GlobeRendering = value.globe_rendering != 0,
            Transitions = CopyMapTransitionSettings(value.transitions),
            NorthDirection = CopyNorthDirection(value.north_direction),
            ClearColor = CopyColor(value.clear_color),
            AntialiasingSampleCount = value.antialiasing_sample_count,
        };

    internal static MapTileSettings CopyMapTileSettings(mln_map_tile_settings value) =>
        new(value.prefetch_zoom_delta, value.lod_zoom_tolerance, value.lod_zoom_shift);

    internal static MapTransitionSettings CopyMapTransitionSettings(
        mln_map_transition_settings value
    ) => new(CopyUnitBezier(value.easing), value.enable_placement_transitions != 0);

    internal static MapView CopyMapView(mln_map_view value) =>
        default(MapView) with
        {
            Camera = CopyCamera(value.camera),
            Extent = CopyLogicalExtent(value.extent),
            Viewport = CopyMapViewport(value.viewport),
            Projection = CopyProjectionDefinition(value.projection),
        };

    internal static mln_map_view NativeMapView(MapView value)
    {
        var native = new mln_map_view();
        native.size = (uint)sizeof(mln_map_view);
        native.camera = NativeCamera(value.Camera);
        native.extent = NativeLogicalExtent(value.Extent);
        native.viewport = NativeMapViewport(value.Viewport);
        native.projection = NativeProjectionDefinition(value.Projection);
        return native;
    }

    internal static MapViewport CopyMapViewport(mln_map_viewport value) =>
        default(MapViewport) with
        {
            Padding = CopyEdgeInsets(value.padding),
            NorthOrientation = (global::Maplibre.NativeFfi.NorthOrientation)value.north_orientation,
            FrustumOffset = CopyEdgeInsets(value.frustum_offset),
            CenterClampedToGround = value.center_clamped_to_ground != 0,
            CameraProjection = CopyCameraProjection(value.camera_projection),
        };

    internal static mln_map_viewport NativeMapViewport(MapViewport value)
    {
        Required(value.CameraProjection, "MapViewport.CameraProjection must not be null.");
        var native = new mln_map_viewport();
        native.padding = NativeEdgeInsets(value.Padding);
        native.north_orientation = (mln_north_orientation)value.NorthOrientation;
        native.frustum_offset = NativeEdgeInsets(value.FrustumOffset);
        native.center_clamped_to_ground = (byte)(value.CenterClampedToGround ? 1 : 0);
        native.camera_projection = NativeCameraProjection(value.CameraProjection);
        return native;
    }

    internal static Mat4 CopyMat4(mln_mat4 value) =>
        new(CopyVec4(value.x), CopyVec4(value.y), CopyVec4(value.z), CopyVec4(value.w));

    internal static mln_metal_borrowed_textures_target NativeMetalBorrowedTexturesTarget(
        MetalBorrowedTexturesTarget value,
        NativeCallScope scope
    )
    {
        var native = new mln_metal_borrowed_textures_target();
        native.logical_size = NativeLogicalSize(value.LogicalSize);
        native.physical_width = value.PhysicalWidth;
        native.physical_height = value.PhysicalHeight;
        native.textures = (void**)
            scope.Array<nint, NativePointer>(value.TexturesStorage.Items, static (item, scope) =>
                item.Address
            );
        native.texture_count = checked((nuint)value.TexturesStorage.Items.Length);
        native.depth_textures = (void**)
            scope.Array<nint, NativePointer>(
                value.DepthTexturesStorage.Items,
                static (item, scope) => item.Address
            );
        native.depth_texture_count = checked((nuint)value.DepthTexturesStorage.Items.Length);
        return native;
    }

    internal static mln_metal_device_descriptor NativeMetalDeviceDescriptor(
        MetalDeviceDescriptor value
    )
    {
        var native = new mln_metal_device_descriptor();
        native.device = (void*)value.Device.Address;
        native.command_queue = (void*)value.CommandQueue.Address;
        return native;
    }

    internal static MetalGpuTexture CopyMetalGpuTexture(mln_metal_gpu_texture value) =>
        new(NativePointer.FromNativeAddress((nint)value.texture));

    internal static mln_metal_image_frame NativeMetalImageFrame(MetalImageFrame value)
    {
        var native = new mln_metal_image_frame();
        native.texture = (void*)value.Texture.Address;
        return native;
    }

    internal static mln_metal_layer_target NativeMetalLayerTarget(MetalLayerTarget value)
    {
        var native = new mln_metal_layer_target();
        native.logical_size = NativeLogicalSize(value.LogicalSize);
        native.layer = (void*)value.Layer.Address;
        return native;
    }

    internal static MetalTextureFrame CopyMetalTextureFrame(mln_metal_texture_frame value) =>
        new(
            NativePointer.FromNativeAddress((nint)value.texture),
            NativePointer.FromNativeAddress((nint)value.device),
            value.pixel_format,
            NativePointer.FromNativeAddress((nint)value.depth_texture),
            value.depth_pixel_format
        );

    internal static MomentumCurve CopyMomentumCurve(mln_momentum_curve value) =>
        new(
            value.reference_speed,
            value.duration_ms,
            value.duration_exponent,
            CopyUnitBezier(value.easing)
        );

    internal static mln_momentum_curve NativeMomentumCurve(MomentumCurve value)
    {
        var native = new mln_momentum_curve();
        native.reference_speed = value.ReferenceSpeed;
        native.duration_ms = value.DurationMs;
        native.duration_exponent = value.DurationExponent;
        native.easing = NativeUnitBezier(value.Easing);
        return native;
    }

    internal static MomentumFriction CopyMomentumFriction(mln_momentum_friction value) =>
        new(value.half_life_ms, value.stop_speed);

    internal static mln_momentum_friction NativeMomentumFriction(MomentumFriction value)
    {
        var native = new mln_momentum_friction();
        native.half_life_ms = value.HalfLifeMs;
        native.stop_speed = value.StopSpeed;
        return native;
    }

    internal static NetworkState CopyNetworkState(mln_network_state value) =>
        new(
            (global::Maplibre.NativeFfi.NetworkMode)value.mode,
            (global::Maplibre.NativeFfi.NetworkStatus)value.status
        );

    internal static NorthDirection CopyNorthDirection(mln_north_direction value) =>
        value.kind switch
        {
            mln_north_direction_kind.MLN_NORTH_DIRECTION_ANGLE => new NorthDirection.AngleDegrees(
                value.data.angle_degrees
            ),
            mln_north_direction_kind.MLN_NORTH_DIRECTION_AT_POLE => new NorthDirection.Pole(
                (global::Maplibre.NativeFfi.Pole)value.data.pole
            ),
            mln_north_direction_kind.MLN_NORTH_DIRECTION_UNAVAILABLE =>
                new NorthDirection.Unavailable(),
            _ => new NorthDirection.Unknown(
                (uint)value.kind,
                NativeCallScope.CopyValueBytes(value.data)
            ),
        };

    internal static ObliqueProjection CopyObliqueProjection(mln_oblique_projection value) =>
        new(CopyScreenPoint(value.height_offset));

    internal static mln_oblique_projection NativeObliqueProjection(ObliqueProjection value)
    {
        var native = new mln_oblique_projection();
        native.height_offset = NativeScreenPoint(value.HeightOffset);
        return native;
    }

    internal static OfflineRegionDefinition CopyOfflineRegionDefinition(
        mln_offline_region_definition value
    ) =>
        default(OfflineRegionDefinition) with
        {
            StyleUrl = RuntimeStructs.CopyUtf8((sbyte*)value.style_url.data, value.style_url.size),
            MinZoom = value.min_zoom,
            MaxZoom = value.max_zoom,
            PixelRatio = value.pixel_ratio,
            IncludeIdeographs = value.include_ideographs != 0,
            Shape = value.type switch
            {
                mln_offline_region_definition_type.MLN_OFFLINE_REGION_DEFINITION_TILE_PYRAMID =>
                    new OfflineRegionDefinition.ShapeValue.Bounds(
                        CopyLatLngBounds(value.shape.bounds)
                    ),
                mln_offline_region_definition_type.MLN_OFFLINE_REGION_DEFINITION_GEOMETRY =>
                    new OfflineRegionDefinition.ShapeValue.Geometry(
                        CopyJsonValue(value.shape.geometry)
                    ),
                _ => new OfflineRegionDefinition.ShapeValue.Unknown(
                    (uint)value.type,
                    NativeCallScope.CopyValueBytes(value.shape)
                ),
            },
        };

    internal static mln_offline_region_definition NativeOfflineRegionDefinition(
        OfflineRegionDefinition value,
        NativeCallScope scope
    )
    {
        Required(value.StyleUrl, "OfflineRegionDefinition.StyleUrl must not be null.");
        var native = new mln_offline_region_definition();
        native.size = (uint)sizeof(mln_offline_region_definition);
        native.style_url = scope.Utf8(value.StyleUrl);
        native.min_zoom = value.MinZoom;
        native.max_zoom = value.MaxZoom;
        native.pixel_ratio = value.PixelRatio;
        native.include_ideographs = (byte)(value.IncludeIdeographs ? 1 : 0);
        switch (value.Shape)
        {
            case OfflineRegionDefinition.ShapeValue.Bounds selected:
                native.type =
                    mln_offline_region_definition_type.MLN_OFFLINE_REGION_DEFINITION_TILE_PYRAMID;
                native.shape.bounds = NativeLatLngBounds(selected.Value);
                break;
            case OfflineRegionDefinition.ShapeValue.Geometry selected:
                native.type =
                    mln_offline_region_definition_type.MLN_OFFLINE_REGION_DEFINITION_GEOMETRY;
                native.shape.geometry = NativeJsonValue(selected.Value, scope);
                break;
            default:
                throw new ArgumentException("A union variant is required.", nameof(value));
        }
        return native;
    }

    internal static OfflineRegionExpiry CopyOfflineRegionExpiry(mln_offline_region_expiry value) =>
        new()
        {
            StaleAfterUnixMs = value.fields.HasFlag(MLN_OFFLINE_REGION_EXPIRY_STALE_AFTER)
                ? value.stale_after_unix_ms
                : null,
            UsableOfflineUntilUnixMs = value.fields.HasFlag(
                MLN_OFFLINE_REGION_EXPIRY_USABLE_OFFLINE_UNTIL
            )
                ? value.usable_offline_until_unix_ms
                : null,
            StaleResourceCount = value.stale_resource_count,
            UnusableResourceCount = value.unusable_resource_count,
        };

    internal static OfflineRegionInfo CopyOfflineRegionInfo(mln_offline_region_info value) =>
        default(OfflineRegionInfo) with
        {
            Id = value.id,
            Definition = CopyOfflineRegionDefinition(value.definition),
            MetadataStorage = new(
                NativeCallScope.CopyArray<byte>((byte*)value.metadata, (nuint)(value.metadata_size))
            ),
        };

    internal static OfflineRegionStatus CopyOfflineRegionStatus(mln_offline_region_status value) =>
        new(
            (global::Maplibre.NativeFfi.OfflineRegionDownloadState)value.download_state,
            value.completed_resource_count,
            value.completed_resource_size,
            value.completed_tile_count,
            value.required_tile_count,
            value.completed_tile_size,
            value.required_resource_count,
            value.required_resource_count_is_precise != 0,
            value.complete != 0
        );

    internal static mln_offline_region_update NativeOfflineRegionUpdate(
        OfflineRegionUpdate value,
        NativeCallScope scope
    )
    {
        var native = new mln_offline_region_update();
        native.fields = 0;
        native.size = (uint)sizeof(mln_offline_region_update);
        if (value.MetadataStorage?.Items is { } fieldMetadata)
        {
            native.fields |= MLN_OFFLINE_REGION_UPDATE_METADATA;
            var bufferMetadata = scope.Buffer(fieldMetadata);
            native.metadata = (byte*)bufferMetadata.data;
            native.metadata_size = checked((nuint)bufferMetadata.size);
        }
        native.fields |= Put(
            value.DownloadState,
            ref native.download_state,
            MLN_OFFLINE_REGION_UPDATE_DOWNLOAD_STATE,
            static present => (mln_offline_region_download_state)present
        );
        native.fields |= Put(
            value.ObservedEvents,
            ref native.observed_events,
            MLN_OFFLINE_REGION_UPDATE_OBSERVED_EVENTS,
            static present => (ulong)present
        );
        return native;
    }

    internal static mln_offscreen_target NativeOffscreenTarget(OffscreenTarget value)
    {
        var native = new mln_offscreen_target();
        native.logical_size = NativeLogicalSize(value.LogicalSize);
        return native;
    }

    internal static mln_ohos_window_target NativeOhosWindowTarget(OhosWindowTarget value)
    {
        var native = new mln_ohos_window_target();
        native.logical_size = NativeLogicalSize(value.LogicalSize);
        native.window = (void*)value.Window.Address;
        return native;
    }

    internal static OpaqueFdFrame CopyOpaqueFdFrame(mln_opaque_fd_frame value) =>
        new(
            value.fd,
            value.allocation_size,
            value.dedicated != 0,
            value.format,
            value.depth_fd,
            value.depth_allocation_size,
            value.depth_dedicated != 0,
            value.depth_format
        );

    internal static OpaqueFdGpuTexture CopyOpaqueFdGpuTexture(mln_opaque_fd_gpu_texture value) =>
        new(value.fd, value.allocation_size, value.dedicated != 0, value.format);

    internal static mln_open_gl_borrowed_textures_target NativeOpenGlBorrowedTexturesTarget(
        OpenGlBorrowedTexturesTarget value,
        NativeCallScope scope
    )
    {
        var native = new mln_open_gl_borrowed_textures_target();
        native.logical_size = NativeLogicalSize(value.LogicalSize);
        native.physical_width = value.PhysicalWidth;
        native.physical_height = value.PhysicalHeight;
        native.textures = scope.Array<uint>(value.TexturesStorage.Items);
        native.texture_count = checked((nuint)value.TexturesStorage.Items.Length);
        native.target = value.Target;
        native.depth_textures = scope.Array<uint>(value.DepthTexturesStorage.Items);
        native.depth_texture_count = checked((nuint)value.DepthTexturesStorage.Items.Length);
        return native;
    }

    internal static OpenGlGpuTexture CopyOpenGlGpuTexture(mln_open_gl_gpu_texture value) =>
        new(value.texture);

    internal static mln_open_gl_image_frame NativeOpenGlImageFrame(OpenGlImageFrame value)
    {
        var native = new mln_open_gl_image_frame();
        native.texture = value.Texture;
        native.width = value.Width;
        native.height = value.Height;
        return native;
    }

    internal static mln_open_gl_surface_target NativeOpenGlSurfaceTarget(OpenGlSurfaceTarget value)
    {
        var native = new mln_open_gl_surface_target();
        native.logical_size = NativeLogicalSize(value.LogicalSize);
        native.surface = (void*)value.Surface.Address;
        return native;
    }

    internal static OpenGlTextureFrame CopyOpenGlTextureFrame(mln_open_gl_texture_frame value) =>
        new(value.texture, value.target, value.depth_texture, value.depth_internal_format);

    internal static PitchLimit CopyPitchLimit(mln_pitch_limit value) =>
        value.kind switch
        {
            mln_pitch_limit_kind.MLN_PITCH_LIMIT_KIND_FIXED => new PitchLimit.Fixed(
                value.data.@fixed
            ),
            mln_pitch_limit_kind.MLN_PITCH_LIMIT_KIND_CURVE => new PitchLimit.Curve(
                CopyPitchLimitCurve(value.data.curve)
            ),
            _ => new PitchLimit.Unknown(
                (uint)value.kind,
                NativeCallScope.CopyValueBytes(value.data)
            ),
        };

    internal static mln_pitch_limit NativePitchLimit(PitchLimit value)
    {
        var native = new mln_pitch_limit();
        switch (value)
        {
            case PitchLimit.Fixed selected:
                native.kind = mln_pitch_limit_kind.MLN_PITCH_LIMIT_KIND_FIXED;
                native.data.@fixed = selected.Value;
                break;
            case PitchLimit.Curve selected:
                native.kind = mln_pitch_limit_kind.MLN_PITCH_LIMIT_KIND_CURVE;
                native.data.curve = NativePitchLimitCurve(selected.Value);
                break;
            default:
                throw new ArgumentException("A union variant is required.", nameof(value));
        }
        return native;
    }

    internal static PitchLimitCurve CopyPitchLimitCurve(mln_pitch_limit_curve value) =>
        new(
            value.low_zoom,
            value.high_zoom,
            value.low_pitch,
            value.high_pitch,
            CopyUnitBezier(value.curve)
        );

    internal static mln_pitch_limit_curve NativePitchLimitCurve(PitchLimitCurve value)
    {
        var native = new mln_pitch_limit_curve();
        native.low_zoom = value.LowZoom;
        native.high_zoom = value.HighZoom;
        native.low_pitch = value.LowPitch;
        native.high_pitch = value.HighPitch;
        native.curve = NativeUnitBezier(value.Curve);
        return native;
    }

    internal static mln_plugin_entry_point_module NativePluginEntryPointModule(
        PluginEntryPointModule value,
        NativeCallScope scope
    )
    {
        var native = new mln_plugin_entry_point_module();
        native.entry = (void*)value.Entry.Address;
        native.user_data = (void*)value.UserData.Address;
        native.config = scope.Buffer(value.ConfigStorage.Items);
        return native;
    }

    internal static mln_plugin_geometry_source_options NativePluginGeometrySourceOptions(
        PluginGeometrySourceOptions value
    )
    {
        var native = new mln_plugin_geometry_source_options();
        native.fields = 0;
        native.fields |= Put(
            value.Buffer,
            ref native.buffer,
            MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_BUFFER
        );
        native.fields |= Put(
            value.Tolerance,
            ref native.tolerance,
            MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_TOLERANCE
        );
        native.fields |= Put(
            value.Clip,
            ref native.clip,
            MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_CLIP,
            static present => (byte)(present ? 1 : 0)
        );
        native.fields |= Put(
            value.Wrap,
            ref native.wrap,
            MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_WRAP,
            static present => (byte)(present ? 1 : 0)
        );
        return native;
    }

    internal static mln_plugin_library_path_module NativePluginLibraryPathModule(
        PluginLibraryPathModule value,
        NativeCallScope scope
    )
    {
        Required(value.Path, "PluginLibraryPathModule.Path must not be null.");
        Required(value.Symbol, "PluginLibraryPathModule.Symbol must not be null.");
        var native = new mln_plugin_library_path_module();
        native.path = scope.Utf8(value.Path);
        native.symbol = scope.Utf8(value.Symbol);
        native.config = scope.Buffer(value.ConfigStorage.Items);
        return native;
    }

    internal static mln_plugin_module NativePluginModule(PluginModule value, NativeCallScope scope)
    {
        var native = new mln_plugin_module();
        native.size = (uint)sizeof(mln_plugin_module);
        switch (value)
        {
            case PluginModule.LibraryPath selected:
                native.kind = mln_plugin_module_kind.MLN_PLUGIN_MODULE_KIND_LIBRARY_PATH;
                native.data.library_path = NativePluginLibraryPathModule(selected.Value, scope);
                break;
            case PluginModule.EntryPoint selected:
                native.kind = mln_plugin_module_kind.MLN_PLUGIN_MODULE_KIND_ENTRY_POINT;
                native.data.entry_point = NativePluginEntryPointModule(selected.Value, scope);
                break;
            case PluginModule.WebModule selected:
                native.kind = mln_plugin_module_kind.MLN_PLUGIN_MODULE_KIND_WEB_MODULE;
                native.data.web_module = NativePluginWebModule(selected.Value, scope);
                break;
            default:
                throw new ArgumentException("A union variant is required.", nameof(value));
        }
        return native;
    }

    internal static mln_plugin_raster_dem_source_options NativePluginRasterDemSourceOptions(
        PluginRasterDemSourceOptions value
    )
    {
        var native = new mln_plugin_raster_dem_source_options();
        native.fields = 0;
        native.fields |= Put(
            value.Encoding,
            ref native.encoding,
            MLN_PLUGIN_RASTER_DEM_SOURCE_OPTION_ENCODING,
            static present => (mln_style_raster_dem_encoding)present
        );
        return native;
    }

    [UnmanagedCallersOnly(CallConvs = [typeof(CallConvCdecl)])]
    private static void InvokePluginSourceHandlerFetchTile(
        void* user_data,
        mln_plugin_tile_fetch_info* info,
        MlnTileRequest request
    )
    {
        TileRequestHandle? ownedRequest = null;
        try
        {
            ownedRequest = TileRequestHandle.Adopt(request);
            ((PluginSourceHandler)NativeCallbackRoot.Value(user_data)).FetchTile?.Invoke(
                CopyPluginTileFetchInfo(NativeCallScope.Read(info)),
                ownedRequest
            );
        }
        catch (Exception error)
        {
            NativeCallbackFailure.Report("mln_plugin_source_fetch_tile_callback", error);
            try
            {
                ownedRequest?.Dispose();
            }
            catch { }
        }
    }

    [UnmanagedCallersOnly(CallConvs = [typeof(CallConvCdecl)])]
    private static void InvokePluginSourceHandlerCancelTile(
        void* user_data,
        mln_plugin_tile_cancel_info* info
    )
    {
        try
        {
            ((PluginSourceHandler)NativeCallbackRoot.Value(user_data)).CancelTile?.Invoke(
                CopyPluginTileCancelInfo(NativeCallScope.Read(info))
            );
        }
        catch (Exception error)
        {
            NativeCallbackFailure.Report("mln_plugin_source_cancel_tile_callback", error);
        }
    }

    internal static mln_plugin_source_handler NativePluginSourceHandler(
        PluginSourceHandler value,
        NativeCallScope scope
    )
    {
        var native = new mln_plugin_source_handler();
        native.size = (uint)sizeof(mln_plugin_source_handler);
        if (value.FetchTile is not null || value.CancelTile is not null)
        {
            native.user_data = scope.Register(value with { });
            native.release_user_data = &NativeCallbackRoot.Release;
            native.fetch_tile = value.FetchTile is null
                ? null
                : &InvokePluginSourceHandlerFetchTile;
            native.cancel_tile = value.CancelTile is null
                ? null
                : &InvokePluginSourceHandlerCancelTile;
        }
        return native;
    }

    internal static mln_plugin_source_type_options NativePluginSourceTypeOptions(
        PluginSourceTypeOptions value,
        NativeCallScope scope
    )
    {
        Required(value.Name, "PluginSourceTypeOptions.Name must not be null.");
        var native = new mln_plugin_source_type_options();
        native.fields = 0;
        native.size = (uint)sizeof(mln_plugin_source_type_options);
        native.name = scope.Utf8(value.Name);
        switch (value.KindOptions)
        {
            case PluginSourceTypeOptions.KindOptionsValue.Geometry selected:
                native.kind = mln_plugin_source_kind.MLN_PLUGIN_SOURCE_KIND_GEOMETRY;
                native.kind_options.geometry = NativePluginGeometrySourceOptions(selected.Value);
                break;
            case PluginSourceTypeOptions.KindOptionsValue.RasterDem selected:
                native.kind = mln_plugin_source_kind.MLN_PLUGIN_SOURCE_KIND_RASTER_DEM;
                native.kind_options.raster_dem = NativePluginRasterDemSourceOptions(selected.Value);
                break;
            case PluginSourceTypeOptions.KindOptionsValue.Raster:
                native.kind = mln_plugin_source_kind.MLN_PLUGIN_SOURCE_KIND_RASTER;
                break;
            default:
                throw new ArgumentException("A union variant is required.", nameof(value));
        }
        native.fields |= Put(
            value.MinZoom,
            ref native.min_zoom,
            MLN_PLUGIN_SOURCE_TYPE_OPTION_MIN_ZOOM
        );
        native.fields |= Put(
            value.MaxZoom,
            ref native.max_zoom,
            MLN_PLUGIN_SOURCE_TYPE_OPTION_MAX_ZOOM
        );
        native.fields |= Put(
            value.TileSize,
            ref native.tile_size,
            MLN_PLUGIN_SOURCE_TYPE_OPTION_TILE_SIZE
        );
        native.fields |= Put(
            value.Scheme,
            ref native.scheme,
            MLN_PLUGIN_SOURCE_TYPE_OPTION_SCHEME,
            static present => (mln_style_tile_scheme)present
        );
        native.fields |= Put(
            value.Bounds,
            ref native.bounds,
            MLN_PLUGIN_SOURCE_TYPE_OPTION_BOUNDS,
            NativeLatLngBounds
        );
        native.fields |= Put(
            value.Attribution,
            ref native.attribution,
            MLN_PLUGIN_SOURCE_TYPE_OPTION_ATTRIBUTION,
            scope,
            static (present, scope) => scope.Utf8(present)
        );
        native.fields |= Put(
            value.FetchesOptional,
            ref native.fetches_optional,
            MLN_PLUGIN_SOURCE_TYPE_OPTION_FETCHES_OPTIONAL,
            static present => (byte)(present ? 1 : 0)
        );
        return native;
    }

    internal static mln_plugin_tile_bytes NativePluginTileBytes(
        PluginTileBytes value,
        NativeCallScope scope
    )
    {
        Required(value.Times, "PluginTileBytes.Times must not be null.");
        var native = new mln_plugin_tile_bytes();
        native.bytes = scope.Buffer(value.BytesStorage.Items);
        native.times = NativePluginTileTimes(value.Times);
        return native;
    }

    internal static PluginTileCancelInfo CopyPluginTileCancelInfo(
        mln_plugin_tile_cancel_info value
    ) =>
        new(
            RuntimeStructs.CopyUtf8((sbyte*)value.source_id.data, value.source_id.size),
            RuntimeStructs.CopyUtf8((sbyte*)value.options_json.data, value.options_json.size),
            CopyCanonicalTileId(value.tile_id)
        );

    internal static mln_plugin_tile_error NativePluginTileError(
        PluginTileError value,
        NativeCallScope scope
    )
    {
        Required(value.Message, "PluginTileError.Message must not be null.");
        var native = new mln_plugin_tile_error();
        native.message = scope.Utf8(value.Message);
        native.retrying = (byte)(value.Retrying ? 1 : 0);
        return native;
    }

    internal static PluginTileFetchInfo CopyPluginTileFetchInfo(mln_plugin_tile_fetch_info value) =>
        new(
            RuntimeStructs.CopyUtf8((sbyte*)value.source_id.data, value.source_id.size),
            RuntimeStructs.CopyUtf8((sbyte*)value.options_json.data, value.options_json.size),
            CopyCanonicalTileId(value.tile_id),
            (global::Maplibre.NativeFfi.PluginTileNecessity)value.necessity,
            RuntimeStructs.CopyUtf8((sbyte*)value.projection_name.data, value.projection_name.size),
            CopyCrsBounds(value.tile_bounds)
        );

    internal static mln_plugin_tile_json NativePluginTileJson(
        PluginTileJson value,
        NativeCallScope scope
    )
    {
        Required(value.Json, "PluginTileJson.Json must not be null.");
        Required(value.Times, "PluginTileJson.Times must not be null.");
        var native = new mln_plugin_tile_json();
        native.json = NativeJsonValue(value.Json, scope);
        native.times = NativePluginTileTimes(value.Times);
        return native;
    }

    internal static mln_plugin_tile_response NativePluginTileResponse(
        PluginTileResponse value,
        NativeCallScope scope
    )
    {
        var native = new mln_plugin_tile_response();
        native.size = (uint)sizeof(mln_plugin_tile_response);
        switch (value)
        {
            case PluginTileResponse.Geojson selected:
                native.kind = mln_plugin_tile_response_kind.MLN_PLUGIN_TILE_RESPONSE_GEOJSON;
                native.data.geojson = NativePluginTileJson(selected.Value, scope);
                break;
            case PluginTileResponse.Mvt selected:
                native.kind = mln_plugin_tile_response_kind.MLN_PLUGIN_TILE_RESPONSE_MVT;
                native.data.mvt = NativePluginTileBytes(selected.Value, scope);
                break;
            case PluginTileResponse.Mlt selected:
                native.kind = mln_plugin_tile_response_kind.MLN_PLUGIN_TILE_RESPONSE_MLT;
                native.data.mlt = NativePluginTileBytes(selected.Value, scope);
                break;
            case PluginTileResponse.EncodedImage selected:
                native.kind = mln_plugin_tile_response_kind.MLN_PLUGIN_TILE_RESPONSE_ENCODED_IMAGE;
                native.data.encoded_image = NativePluginTileBytes(selected.Value, scope);
                break;
            case PluginTileResponse.Empty selected:
                native.kind = mln_plugin_tile_response_kind.MLN_PLUGIN_TILE_RESPONSE_EMPTY;
                native.data.empty = NativePluginTileTimes(selected.Value);
                break;
            case PluginTileResponse.Error selected:
                native.kind = mln_plugin_tile_response_kind.MLN_PLUGIN_TILE_RESPONSE_ERROR;
                native.data.error = NativePluginTileError(selected.Value, scope);
                break;
            case PluginTileResponse.Missing:
                native.kind = mln_plugin_tile_response_kind.MLN_PLUGIN_TILE_RESPONSE_MISSING;
                break;
            default:
                throw new ArgumentException("A union variant is required.", nameof(value));
        }
        return native;
    }

    internal static mln_plugin_tile_times NativePluginTileTimes(PluginTileTimes value)
    {
        var native = new mln_plugin_tile_times();
        native.fields = 0;
        native.fields |= Put(
            value.ModifiedUnixMs,
            ref native.modified_unix_ms,
            MLN_PLUGIN_TILE_TIMES_MODIFIED
        );
        native.fields |= Put(
            value.ExpiresUnixMs,
            ref native.expires_unix_ms,
            MLN_PLUGIN_TILE_TIMES_EXPIRES
        );
        return native;
    }

    internal static mln_plugin_web_module NativePluginWebModule(
        PluginWebModule value,
        NativeCallScope scope
    )
    {
        var native = new mln_plugin_web_module();
        native.module = value.Module;
        native.config = scope.Buffer(value.ConfigStorage.Items);
        return native;
    }

    internal static mln_premultiplied_rgba8_image NativePremultipliedRgba8Image(
        PremultipliedRgba8Image value,
        NativeCallScope scope
    )
    {
        var native = new mln_premultiplied_rgba8_image();
        native.size = (uint)sizeof(mln_premultiplied_rgba8_image);
        native.width = value.Width;
        native.height = value.Height;
        native.stride = value.Stride;
        var bufferPixels = scope.Buffer(value.PixelsStorage.Items);
        native.pixels = (byte*)bufferPixels.data;
        native.byte_length = checked((nuint)bufferPixels.size);
        return native;
    }

    internal static ProjectedPoint CopyProjectedPoint(mln_projected_point value) =>
        new(CopyScreenPoint(value.point), value.camera_distance, value.occluded != 0);

    internal static ProjectionDefinition CopyProjectionDefinition(
        mln_projection_definition value
    ) =>
        new(
            RuntimeStructs.CopyInlineUtf8(value.from),
            RuntimeStructs.CopyInlineUtf8(value.to),
            value.transition
        );

    internal static mln_projection_definition NativeProjectionDefinition(ProjectionDefinition value)
    {
        Required(value.From, "ProjectionDefinition.From must not be null.");
        Required(value.To, "ProjectionDefinition.To must not be null.");
        var native = new mln_projection_definition();
        RuntimeStructs.WriteInlineUtf8(value.From, native.from);
        RuntimeStructs.WriteInlineUtf8(value.To, native.to);
        native.transition = value.Transition;
        return native;
    }

    internal static Quaternion CopyQuaternion(mln_quaternion value) =>
        new(value.x, value.y, value.z, value.w);

    internal static mln_quaternion NativeQuaternion(Quaternion value)
    {
        var native = new mln_quaternion();
        native.x = value.X;
        native.y = value.Y;
        native.z = value.Z;
        native.w = value.W;
        return native;
    }

    [UnmanagedCallersOnly(CallConvs = [typeof(CallConvCdecl)])]
    private static void InvokeQueueLockLock(void* user_data)
    {
        try
        {
            ((QueueLock)NativeCallbackRoot.Value(user_data)).Lock?.Invoke();
        }
        catch (Exception error)
        {
            NativeCallbackFailure.Report("mln_queue_lock_callback", error);
        }
    }

    [UnmanagedCallersOnly(CallConvs = [typeof(CallConvCdecl)])]
    private static void InvokeQueueLockUnlock(void* user_data)
    {
        try
        {
            ((QueueLock)NativeCallbackRoot.Value(user_data)).Unlock?.Invoke();
        }
        catch (Exception error)
        {
            NativeCallbackFailure.Report("mln_queue_lock_callback", error);
        }
    }

    internal static mln_queue_lock NativeQueueLock(QueueLock value, NativeCallScope scope)
    {
        var native = new mln_queue_lock();
        if (value.NativeRegistration is { } registration)
        {
            scope.Consume(registration);
            if (value.Lock is not null || value.Unlock is not null)
                throw new ArgumentException(
                    "A native registration carries no delegates.",
                    nameof(value)
                );
            native.@lock = (delegate* unmanaged[Cdecl]<void*, void>)registration.Function(0);
            native.unlock = (delegate* unmanaged[Cdecl]<void*, void>)registration.Function(1);
            native.user_data = registration.UserData;
            native.release_user_data = (delegate* unmanaged[Cdecl]<void*, void>)
                registration.ReleaseUserData;
        }
        else if (value.Lock is not null || value.Unlock is not null)
        {
            native.user_data = scope.Register(value with { });
            native.release_user_data = &NativeCallbackRoot.Release;
            native.@lock = value.Lock is null ? null : &InvokeQueueLockLock;
            native.unlock = value.Unlock is null ? null : &InvokeQueueLockUnlock;
        }
        return native;
    }

    internal static RenderAbandonResult CopyRenderAbandonResult(mln_render_abandon_result value) =>
        new(
            (global::Maplibre.NativeFfi.RenderAbandonDisposition)value.disposition,
            value.quarantined_resource_count
        );

    internal static mln_render_attach_options NativeRenderAttachOptions(
        RenderAttachOptions value,
        NativeCallScope scope
    )
    {
        var native = new mln_render_attach_options();
        native.size = (uint)sizeof(mln_render_attach_options);
        native.driver = (mln_render_driver_kind)value.Driver;
        native.producer_sync_kinds = (uint)value.ProducerSyncKinds;
        native.frame_wake = NativeWake(value.FrameWake, scope);
        native.redraw_wake = NativeWake(value.RedrawWake, scope);
        native.driver_work_wake = NativeWake(value.DriverWorkWake, scope);
        native.keep_depth = (byte)(value.KeepDepth ? 1 : 0);
        return native;
    }

    internal static RenderCapabilities CopyRenderCapabilities(mln_render_capabilities value) =>
        new(
            (global::Maplibre.NativeFfi.RenderDriverKind)value.driver,
            value.texture_ring_depth,
            (global::Maplibre.NativeFfi.RenderCapabilityFlag)value.flags,
            (global::Maplibre.NativeFfi.GpuSyncKind)value.producer_sync_kind,
            (global::Maplibre.NativeFfi.GpuSyncKindFlag)value.consumer_sync_kinds,
            (global::Maplibre.NativeFfi.GpuExportKind)value.export_kind
        );

    internal static RenderFrameResult[] CopyRenderFrameBatchViewResults(
        mln_render_frame_batch_view value
    )
    {
        var count = checked((int)value.result_count);
        if (
            value.result_size < sizeof(mln_render_frame_result)
            || (count != 0 && value.results == null)
        )
            throw new InvalidOperationException("Invalid native array storage.");
        var copied = new RenderFrameResult[count];
        for (var index = 0; index < count; index++)
        {
            var record = (byte*)value.results + checked((nuint)index * value.result_size);
            var item = *(mln_render_frame_result*)record;
            copied[index] = CopyRenderFrameResult(item, record, value.result_size);
        }
        return copied;
    }

    internal static RenderFrameResult CopyRenderFrameResult(
        mln_render_frame_result value,
        byte* record = null,
        nuint recordSize = 0
    ) =>
        default(RenderFrameResult) with
        {
            Disposition = (global::Maplibre.NativeFfi.RenderResult)value.disposition,
            Token = value.token,
            MapUpdateGeneration = value.map_update_generation,
            Generation = value.generation,
            FrameGeneration = value.frame_generation,
            NeedsRepaint = value.needs_repaint != 0,
            View = CopyMapView(value.view),
            FrameTransform = CopyFrameTransform(value.frame_transform),
            Mode = (global::Maplibre.NativeFfi.RenderMode)value.mode,
        };

    internal static RenderSnapshot CopyRenderSnapshot(mln_render_snapshot value) =>
        new(
            (global::Maplibre.NativeFfi.RenderState)value.state,
            CopyLogicalExtent(value.extent),
            value.generation,
            value.frame_generation,
            value.acquired_frame_count,
            (global::Maplibre.NativeFfi.Status)value.failure_status,
            value.has_target != 0
        );

    internal static mln_render_target NativeRenderTarget(RenderTarget value, NativeCallScope scope)
    {
        var native = new mln_render_target();
        native.size = (uint)sizeof(mln_render_target);
        switch (value)
        {
            case RenderTarget.Offscreen selected:
                native.kind = mln_render_target_kind.MLN_RENDER_TARGET_KIND_OFFSCREEN;
                native.data.offscreen = NativeOffscreenTarget(selected.Value);
                break;
            case RenderTarget.MetalLayer selected:
                native.kind = mln_render_target_kind.MLN_RENDER_TARGET_KIND_METAL_LAYER;
                native.data.metal_layer = NativeMetalLayerTarget(selected.Value);
                break;
            case RenderTarget.Win32Window selected:
                native.kind = mln_render_target_kind.MLN_RENDER_TARGET_KIND_WIN32_WINDOW;
                native.data.win32_window = NativeWin32WindowTarget(selected.Value);
                break;
            case RenderTarget.XlibWindow selected:
                native.kind = mln_render_target_kind.MLN_RENDER_TARGET_KIND_XLIB_WINDOW;
                native.data.xlib_window = NativeXlibWindowTarget(selected.Value);
                break;
            case RenderTarget.WaylandSurface selected:
                native.kind = mln_render_target_kind.MLN_RENDER_TARGET_KIND_WAYLAND_SURFACE;
                native.data.wayland_surface = NativeWaylandSurfaceTarget(selected.Value);
                break;
            case RenderTarget.AndroidWindow selected:
                native.kind = mln_render_target_kind.MLN_RENDER_TARGET_KIND_ANDROID_WINDOW;
                native.data.android_window = NativeAndroidWindowTarget(selected.Value);
                break;
            case RenderTarget.OhosWindow selected:
                native.kind = mln_render_target_kind.MLN_RENDER_TARGET_KIND_OHOS_WINDOW;
                native.data.ohos_window = NativeOhosWindowTarget(selected.Value);
                break;
            case RenderTarget.VulkanSurface selected:
                native.kind = mln_render_target_kind.MLN_RENDER_TARGET_KIND_VULKAN_SURFACE;
                native.data.vulkan_surface = NativeVulkanSurfaceTarget(selected.Value);
                break;
            case RenderTarget.OpenGlSurface selected:
                native.kind = mln_render_target_kind.MLN_RENDER_TARGET_KIND_OPEN_GL_SURFACE;
                native.data.open_gl_surface = NativeOpenGlSurfaceTarget(selected.Value);
                break;
            case RenderTarget.MetalBorrowedTextures selected:
                native.kind = mln_render_target_kind.MLN_RENDER_TARGET_KIND_METAL_BORROWED_TEXTURES;
                native.data.metal_borrowed_textures = NativeMetalBorrowedTexturesTarget(
                    selected.Value,
                    scope
                );
                break;
            case RenderTarget.VulkanBorrowedTextures selected:
                native.kind =
                    mln_render_target_kind.MLN_RENDER_TARGET_KIND_VULKAN_BORROWED_TEXTURES;
                native.data.vulkan_borrowed_textures = NativeVulkanBorrowedTexturesTarget(
                    selected.Value,
                    scope
                );
                break;
            case RenderTarget.OpenGlBorrowedTextures selected:
                native.kind =
                    mln_render_target_kind.MLN_RENDER_TARGET_KIND_OPEN_GL_BORROWED_TEXTURES;
                native.data.open_gl_borrowed_textures = NativeOpenGlBorrowedTexturesTarget(
                    selected.Value,
                    scope
                );
                break;
            case RenderTarget.ExportedRing selected:
                native.kind = mln_render_target_kind.MLN_RENDER_TARGET_KIND_EXPORTED_RING;
                native.data.exported_ring = NativeExportedRingTarget(selected.Value, scope);
                break;
            case RenderTarget.WebCanvas selected:
                native.kind = mln_render_target_kind.MLN_RENDER_TARGET_KIND_WEB_CANVAS;
                native.data.web_canvas = NativeWebCanvasTarget(selected.Value, scope);
                break;
            case RenderTarget.D3d12BorrowedTextures selected:
                native.kind = mln_render_target_kind.MLN_RENDER_TARGET_KIND_D3D12_BORROWED_TEXTURES;
                native.data.d3d12_borrowed_textures = NativeD3d12BorrowedTexturesTarget(
                    selected.Value,
                    scope
                );
                break;
            case RenderTarget.D3d12Composition selected:
                native.kind = mln_render_target_kind.MLN_RENDER_TARGET_KIND_D3D12_COMPOSITION;
                native.data.d3d12_composition = NativeD3d12CompositionTarget(selected.Value);
                break;
            case RenderTarget.WebGlBorrowedTextures selected:
                native.kind =
                    mln_render_target_kind.MLN_RENDER_TARGET_KIND_WEB_GL_BORROWED_TEXTURES;
                native.data.web_gl_borrowed_textures = NativeWebGlBorrowedTexturesTarget(
                    selected.Value,
                    scope
                );
                break;
            default:
                throw new ArgumentException("A union variant is required.", nameof(value));
        }
        return native;
    }

    internal static RenderedFeature CopyRenderedFeature(mln_rendered_feature value) =>
        new(
            RuntimeStructs.CopyUtf8((sbyte*)value.feature.data, value.feature.size),
            RuntimeStructs.CopyUtf8((sbyte*)value.layer_id.data, value.layer_id.size),
            RuntimeStructs.CopyUtf8((sbyte*)value.source_id.data, value.source_id.size),
            RuntimeStructs.CopyUtf8((sbyte*)value.source_layer_id.data, value.source_layer_id.size),
            RuntimeStructs.CopyUtf8((sbyte*)value.state.data, value.state.size)
        );

    internal static mln_rendered_feature_query_options NativeRenderedFeatureQueryOptions(
        RenderedFeatureQueryOptions value,
        NativeCallScope scope
    )
    {
        var native = new mln_rendered_feature_query_options();
        native.fields = 0;
        native.size = (uint)sizeof(mln_rendered_feature_query_options);
        if (value.LayerIdsStorage?.Items is { } fieldLayerIds)
        {
            native.fields |= MLN_RENDERED_FEATURE_QUERY_OPTION_LAYER_IDS;
            native.layer_ids = scope.Array<mln_buffer_view, string>(
                fieldLayerIds,
                static (item, scope) => scope.Utf8(item)
            );
            native.layer_id_count = checked((nuint)fieldLayerIds.Length);
        }
        native.fields |= Put(
            value.Filter,
            ref native.filter,
            MLN_RENDERED_FEATURE_QUERY_OPTION_FILTER,
            scope,
            static (present, scope) => NativeJsonValue(present, scope)
        );
        return native;
    }

    internal static mln_rendered_query_geometry NativeRenderedQueryGeometry(
        RenderedQueryGeometry value,
        NativeCallScope scope
    )
    {
        var native = new mln_rendered_query_geometry();
        native.size = (uint)sizeof(mln_rendered_query_geometry);
        switch (value)
        {
            case RenderedQueryGeometry.Point selected:
                native.type =
                    mln_rendered_query_geometry_type.MLN_RENDERED_QUERY_GEOMETRY_TYPE_POINT;
                native.data.point = NativeScreenPoint(selected.Value);
                break;
            case RenderedQueryGeometry.Box selected:
                native.type = mln_rendered_query_geometry_type.MLN_RENDERED_QUERY_GEOMETRY_TYPE_BOX;
                native.data.box = NativeScreenBox(selected.Value);
                break;
            case RenderedQueryGeometry.LineString selected:
                native.type =
                    mln_rendered_query_geometry_type.MLN_RENDERED_QUERY_GEOMETRY_TYPE_LINE_STRING;
                native.data.line_string = NativeScreenLineString(selected.Value, scope);
                break;
            default:
                throw new ArgumentException("A union variant is required.", nameof(value));
        }
        return native;
    }

    internal static RenderingStats CopyRenderingStats(mln_rendering_stats value) =>
        new(
            value.encoding_time_ms,
            value.rendering_time_ms,
            value.frame_count,
            value.draw_call_count,
            value.total_draw_call_count
        );

    [UnmanagedCallersOnly(CallConvs = [typeof(CallConvCdecl)])]
    private static void InvokeResourceProviderCallback(
        void* user_data,
        mln_resource_request_info* request,
        MlnResourceRequest handle
    )
    {
        ResourceRequestHandle? ownedHandle = null;
        try
        {
            ownedHandle = ResourceRequestHandle.Adopt(handle);
            ((ResourceProvider)NativeCallbackRoot.Value(user_data)).Callback?.Invoke(
                CopyResourceRequestInfo(NativeCallScope.Read(request)),
                ownedHandle
            );
        }
        catch (Exception error)
        {
            NativeCallbackFailure.Report("mln_resource_provider_callback", error);
            try
            {
                ownedHandle?.Dispose();
            }
            catch { }
        }
    }

    internal static mln_resource_provider NativeResourceProvider(
        ResourceProvider value,
        NativeCallScope scope
    )
    {
        var native = new mln_resource_provider();
        native.size = (uint)sizeof(mln_resource_provider);
        if (value.Callback is not null)
        {
            native.user_data = scope.Register(value with { });
            native.release_user_data = &NativeCallbackRoot.Release;
            native.callback = value.Callback is null ? null : &InvokeResourceProviderCallback;
        }
        native.routes = scope.Array<mln_resource_route, ResourceRoute>(
            value.RoutesStorage.Items,
            static (item, scope) => NativeResourceRoute(item, scope)
        );
        native.route_count = checked((nuint)value.RoutesStorage.Items.Length);
        return native;
    }

    internal static ResourceRange CopyResourceRange(mln_resource_range value) =>
        new(value.start, value.end);

    [UnmanagedCallersOnly(CallConvs = [typeof(CallConvCdecl)])]
    private static void InvokeResourceRequestCancelHandlerCallback(
        void* user_data,
        MlnResourceRequest handle
    )
    {
        try
        {
            ((ResourceRequestCancelHandler)NativeCallbackRoot.Value(user_data)).Callback?.Invoke();
        }
        catch (Exception error)
        {
            NativeCallbackFailure.Report("mln_resource_request_cancel_callback", error);
        }
    }

    internal static mln_resource_request_cancel_handler NativeResourceRequestCancelHandler(
        ResourceRequestCancelHandler value,
        NativeCallScope scope
    )
    {
        var native = new mln_resource_request_cancel_handler();
        native.size = (uint)sizeof(mln_resource_request_cancel_handler);
        if (value.Callback is not null)
        {
            native.user_data = scope.Register(value with { });
            native.release_user_data = &NativeCallbackRoot.Release;
            native.callback = value.Callback is null
                ? null
                : &InvokeResourceRequestCancelHandlerCallback;
        }
        return native;
    }

    internal static ResourceRequestInfo CopyResourceRequestInfo(mln_resource_request_info value) =>
        new()
        {
            RequestedUrl = RuntimeStructs.CopyUtf8(
                (sbyte*)value.requested_url.data,
                value.requested_url.size
            ),
            Kind = (global::Maplibre.NativeFfi.ResourceKind)value.kind,
            LoadingMethod = (global::Maplibre.NativeFfi.ResourceLoadingMethod)value.loading_method,
            Priority = (global::Maplibre.NativeFfi.ResourcePriority)value.priority,
            Usage = (global::Maplibre.NativeFfi.ResourceUsage)value.usage,
            StoragePolicy = (global::Maplibre.NativeFfi.ResourceStoragePolicy)value.storage_policy,
            Range = value.fields.HasFlag(MLN_RESOURCE_REQUEST_RANGE)
                ? CopyResourceRange(value.range)
                : null,
            PriorModifiedUnixMs = value.fields.HasFlag(MLN_RESOURCE_REQUEST_PRIOR_MODIFIED)
                ? value.prior_modified_unix_ms
                : null,
            PriorExpiresUnixMs = value.fields.HasFlag(MLN_RESOURCE_REQUEST_PRIOR_EXPIRES)
                ? value.prior_expires_unix_ms
                : null,
            PriorEtag = RuntimeStructs.CopyUtf8(
                (sbyte*)value.prior_etag.data,
                value.prior_etag.size
            ),
            PriorDataStorage = new(
                NativeCallScope.CopyArray<byte>(
                    (byte*)value.prior_data,
                    (nuint)(value.prior_data_size)
                )
            ),
        };

    internal static mln_resource_response NativeResourceResponse(
        ResourceResponse value,
        NativeCallScope scope
    )
    {
        Required(value.ErrorMessage, "ResourceResponse.ErrorMessage must not be null.");
        Required(value.Etag, "ResourceResponse.Etag must not be null.");
        var native = new mln_resource_response();
        native.fields = 0;
        native.size = (uint)sizeof(mln_resource_response);
        native.status = (mln_resource_response_status)value.Status;
        native.error_reason = (mln_resource_error_reason)value.ErrorReason;
        var bufferBytes = scope.Buffer(value.BytesStorage.Items);
        native.bytes = (byte*)bufferBytes.data;
        native.byte_count = checked((nuint)bufferBytes.size);
        native.error_message = scope.Utf8(value.ErrorMessage);
        native.must_revalidate = (byte)(value.MustRevalidate ? 1 : 0);
        native.fields |= Put(
            value.ModifiedUnixMs,
            ref native.modified_unix_ms,
            MLN_RESOURCE_RESPONSE_MODIFIED
        );
        native.fields |= Put(
            value.ExpiresUnixMs,
            ref native.expires_unix_ms,
            MLN_RESOURCE_RESPONSE_EXPIRES
        );
        native.etag = scope.Utf8(value.Etag);
        native.fields |= Put(
            value.RetryAfterUnixMs,
            ref native.retry_after_unix_ms,
            MLN_RESOURCE_RESPONSE_RETRY_AFTER
        );
        native.no_store = (byte)(value.NoStore ? 1 : 0);
        return native;
    }

    internal static mln_resource_route NativeResourceRoute(
        ResourceRoute value,
        NativeCallScope scope
    )
    {
        Required(value.UrlPrefix, "ResourceRoute.UrlPrefix must not be null.");
        var native = new mln_resource_route();
        native.size = (uint)sizeof(mln_resource_route);
        native.kinds = (uint)value.Kinds;
        native.url_prefix = scope.Utf8(value.UrlPrefix);
        return native;
    }

    [UnmanagedCallersOnly(CallConvs = [typeof(CallConvCdecl)])]
    private static void InvokeResourceTransformCallback(
        void* user_data,
        mln_resource_kind kind,
        mln_buffer_view url,
        MlnResourceTransformRequest request
    )
    {
        ResourceTransformRequestHandle? ownedRequest = null;
        try
        {
            ownedRequest = ResourceTransformRequestHandle.Adopt(request);
            ((ResourceTransform)NativeCallbackRoot.Value(user_data)).Callback?.Invoke(
                (global::Maplibre.NativeFfi.ResourceKind)kind,
                RuntimeStructs.CopyUtf8((sbyte*)url.data, url.size),
                ownedRequest
            );
        }
        catch (Exception error)
        {
            NativeCallbackFailure.Report("mln_resource_transform_callback", error);
            try
            {
                ownedRequest?.Dispose();
            }
            catch { }
        }
    }

    internal static mln_resource_transform NativeResourceTransform(
        ResourceTransform value,
        NativeCallScope scope
    )
    {
        var native = new mln_resource_transform();
        native.size = (uint)sizeof(mln_resource_transform);
        if (value.Callback is not null)
        {
            native.user_data = scope.Register(value with { });
            native.release_user_data = &NativeCallbackRoot.Release;
            native.callback = value.Callback is null ? null : &InvokeResourceTransformCallback;
        }
        return native;
    }

    internal static mln_resource_transform_error NativeResourceTransformError(
        ResourceTransformError value,
        NativeCallScope scope
    )
    {
        Required(value.Message, "ResourceTransformError.Message must not be null.");
        var native = new mln_resource_transform_error();
        native.fields = 0;
        native.size = (uint)sizeof(mln_resource_transform_error);
        native.reason = (mln_resource_error_reason)value.Reason;
        native.message = scope.Utf8(value.Message);
        native.fields |= Put(
            value.RetryAfterUnixMs,
            ref native.retry_after_unix_ms,
            MLN_RESOURCE_TRANSFORM_ERROR_RETRY_AFTER
        );
        return native;
    }

    internal static mln_resource_transform_response NativeResourceTransformResponse(
        ResourceTransformResponse value,
        NativeCallScope scope
    )
    {
        Required(value.Url, "ResourceTransformResponse.Url must not be null.");
        var native = new mln_resource_transform_response();
        native.size = (uint)sizeof(mln_resource_transform_response);
        native.url = scope.Utf8(value.Url);
        native.headers = scope.Array<mln_http_header, HttpHeader>(
            value.HeadersStorage.Items,
            static (item, scope) => NativeHttpHeader(item, scope)
        );
        native.header_count = checked((nuint)value.HeadersStorage.Items.Length);
        return native;
    }

    internal static RuntimeEvent CopyRuntimeEvent(
        mln_runtime_event value,
        byte* record = null,
        nuint recordSize = 0
    ) =>
        new(
            (global::Maplibre.NativeFfi.RuntimeEventType)value.type,
            (global::Maplibre.NativeFfi.RuntimeEventSourceType)value.source_type,
            value.source,
            value.generation,
            RuntimeStructs.CopyUtf8((sbyte*)value.message.data, value.message.size),
            value.payload_type switch
            {
                mln_runtime_event_payload_type.MLN_RUNTIME_EVENT_PAYLOAD_CAMERA_CHANGE =>
                    new RuntimeEvent.PayloadValue.CameraChange(
                        CopyRuntimeEventCameraChange(value.payload.camera_change)
                    ),
                mln_runtime_event_payload_type.MLN_RUNTIME_EVENT_PAYLOAD_LOADING_FAILED =>
                    new RuntimeEvent.PayloadValue.LoadingFailed(
                        CopyRuntimeEventLoadingFailed(value.payload.loading_failed)
                    ),
                mln_runtime_event_payload_type.MLN_RUNTIME_EVENT_PAYLOAD_RENDER_FRAME =>
                    new RuntimeEvent.PayloadValue.RenderFrame(
                        CopyRuntimeEventRenderFrame(value.payload.render_frame)
                    ),
                mln_runtime_event_payload_type.MLN_RUNTIME_EVENT_PAYLOAD_STYLE_IMAGE =>
                    new RuntimeEvent.PayloadValue.StyleImage(
                        CopyRuntimeEventStyleImage(value.payload.style_image)
                    ),
                mln_runtime_event_payload_type.MLN_RUNTIME_EVENT_PAYLOAD_TILE_ACTION =>
                    new RuntimeEvent.PayloadValue.TileAction(
                        CopyRuntimeEventTileAction(value.payload.tile_action)
                    ),
                mln_runtime_event_payload_type.MLN_RUNTIME_EVENT_PAYLOAD_SOURCE_CHANGED =>
                    new RuntimeEvent.PayloadValue.SourceChanged(
                        CopyRuntimeEventSourceChanged(value.payload.source_changed)
                    ),
                mln_runtime_event_payload_type.MLN_RUNTIME_EVENT_PAYLOAD_OFFLINE_REGION_STATUS =>
                    new RuntimeEvent.PayloadValue.OfflineRegionStatus(
                        CopyRuntimeEventOfflineRegionStatus(value.payload.offline_region_status)
                    ),
                mln_runtime_event_payload_type.MLN_RUNTIME_EVENT_PAYLOAD_OFFLINE_REGION_RESPONSE_ERROR =>
                    new RuntimeEvent.PayloadValue.OfflineRegionResponseError(
                        CopyRuntimeEventOfflineRegionResponseError(
                            value.payload.offline_region_response_error
                        )
                    ),
                mln_runtime_event_payload_type.MLN_RUNTIME_EVENT_PAYLOAD_GLYPHS =>
                    new RuntimeEvent.PayloadValue.Glyphs(
                        CopyRuntimeEventGlyphs(value.payload.glyphs)
                    ),
                mln_runtime_event_payload_type.MLN_RUNTIME_EVENT_PAYLOAD_SPRITE =>
                    new RuntimeEvent.PayloadValue.Sprite(
                        CopyRuntimeEventSprite(value.payload.sprite)
                    ),
                mln_runtime_event_payload_type.MLN_RUNTIME_EVENT_PAYLOAD_CAMERA_NOTCH =>
                    new RuntimeEvent.PayloadValue.CameraNotch(
                        CopyRuntimeEventCameraNotch(value.payload.camera_notch)
                    ),
                mln_runtime_event_payload_type.MLN_RUNTIME_EVENT_PAYLOAD_CAMERA_MOTION =>
                    new RuntimeEvent.PayloadValue.CameraMotion(
                        CopyRuntimeEventCameraMotion(value.payload.camera_motion)
                    ),
                mln_runtime_event_payload_type.MLN_RUNTIME_EVENT_PAYLOAD_STYLE_LOADED =>
                    new RuntimeEvent.PayloadValue.StyleLoaded(
                        CopyRuntimeEventStyleLoaded(value.payload.style_loaded)
                    ),
                mln_runtime_event_payload_type.MLN_RUNTIME_EVENT_PAYLOAD_NONE =>
                    new RuntimeEvent.PayloadValue.None(),
                _ => new RuntimeEvent.PayloadValue.Unknown(
                    (uint)value.payload_type,
                    record == null
                        ? NativeCallScope.CopyValueBytes(value.payload)
                        : NativeCallScope.CopyArray<byte>(
                            record
                                + (nuint)
                                    Marshal.OffsetOf<mln_runtime_event>(
                                        nameof(mln_runtime_event.payload)
                                    ),
                            recordSize
                                - (nuint)
                                    Marshal.OffsetOf<mln_runtime_event>(
                                        nameof(mln_runtime_event.payload)
                                    )
                        )
                ),
            }
        );

    internal static RuntimeEventCameraChange CopyRuntimeEventCameraChange(
        mln_runtime_event_camera_change value
    ) =>
        new(
            (global::Maplibre.NativeFfi.CameraChangeMode)value.mode,
            (global::Maplibre.NativeFfi.CameraChangeSource)value.source,
            (global::Maplibre.NativeFfi.CameraChangePartFlag)value.parts,
            value.gesture_in_progress != 0,
            value.transition_in_progress != 0
        );

    internal static RuntimeEventCameraMotion CopyRuntimeEventCameraMotion(
        mln_runtime_event_camera_motion value
    ) => new(value.gesture_in_progress != 0, value.transition_in_progress != 0);

    internal static RuntimeEventCameraNotch CopyRuntimeEventCameraNotch(
        mln_runtime_event_camera_notch value
    ) =>
        new(
            (global::Maplibre.NativeFfi.CameraAxis)value.axis,
            value.value,
            value.kind,
            (global::Maplibre.NativeFfi.CameraNotchSource)value.source
        );

    internal static RuntimeEventGlyphs CopyRuntimeEventGlyphs(mln_runtime_event_glyphs value) =>
        default(RuntimeEventGlyphs) with
        {
            FontStackStorage = new(
                NativeCallScope.CopyArray<mln_buffer_view, string>(
                    value.font_stack,
                    (nuint)(value.font_count),
                    static item => RuntimeStructs.CopyUtf8((sbyte*)item.data, item.size)
                )
            ),
            First = value.first,
            Last = value.last,
            FontFace = value.font_face != 0,
        };

    [UnmanagedCallersOnly(CallConvs = [typeof(CallConvCdecl)])]
    private static void InvokeRuntimeEventHandlerCallback(
        void* user_data,
        mln_event_batch_view* events
    )
    {
        try
        {
            ((RuntimeEventHandler)NativeCallbackRoot.Value(user_data)).Callback?.Invoke(
                CopyEventBatchViewEvents(NativeCallScope.Read(events))
            );
        }
        catch (Exception error)
        {
            NativeCallbackFailure.Report("mln_runtime_event_callback", error);
        }
    }

    internal static mln_runtime_event_handler NativeRuntimeEventHandler(
        RuntimeEventHandler value,
        NativeCallScope scope
    )
    {
        var native = new mln_runtime_event_handler();
        native.size = (uint)sizeof(mln_runtime_event_handler);
        if (value.Callback is not null)
        {
            native.user_data = scope.Register(value with { });
            native.release_user_data = &NativeCallbackRoot.Release;
            native.callback = value.Callback is null ? null : &InvokeRuntimeEventHandlerCallback;
        }
        return native;
    }

    internal static RuntimeEventLoadingFailed CopyRuntimeEventLoadingFailed(
        mln_runtime_event_loading_failed value
    ) => new((global::Maplibre.NativeFfi.MapLoadError)value.error);

    internal static RuntimeEventOfflineRegionResponseError CopyRuntimeEventOfflineRegionResponseError(
        mln_runtime_event_offline_region_response_error value
    ) => new(value.region_id, (global::Maplibre.NativeFfi.ResourceErrorReason)value.reason);

    internal static RuntimeEventOfflineRegionStatus CopyRuntimeEventOfflineRegionStatus(
        mln_runtime_event_offline_region_status value
    ) => new(value.region_id, CopyOfflineRegionStatus(value.status));

    internal static RuntimeEventRenderFrame CopyRuntimeEventRenderFrame(
        mln_runtime_event_render_frame value
    ) =>
        new(
            (global::Maplibre.NativeFfi.RenderMode)value.mode,
            value.needs_repaint != 0,
            value.placement_changed != 0,
            CopyRenderingStats(value.stats)
        );

    internal static RuntimeEventSourceChanged CopyRuntimeEventSourceChanged(
        mln_runtime_event_source_changed value
    ) => new(RuntimeStructs.CopyUtf8((sbyte*)value.source_id.data, value.source_id.size));

    internal static RuntimeEventSprite CopyRuntimeEventSprite(mln_runtime_event_sprite value) =>
        new(
            RuntimeStructs.CopyUtf8((sbyte*)value.id.data, value.id.size),
            RuntimeStructs.CopyUtf8((sbyte*)value.url.data, value.url.size)
        );

    internal static RuntimeEventStyleImage CopyRuntimeEventStyleImage(
        mln_runtime_event_style_image value
    ) => new(RuntimeStructs.CopyUtf8((sbyte*)value.image_id.data, value.image_id.size));

    internal static RuntimeEventStyleLoaded CopyRuntimeEventStyleLoaded(
        mln_runtime_event_style_loaded value
    ) => new(value.warning_count);

    internal static RuntimeEventTileAction CopyRuntimeEventTileAction(
        mln_runtime_event_tile_action value
    ) =>
        new(
            RuntimeStructs.CopyUtf8((sbyte*)value.source_id.data, value.source_id.size),
            (global::Maplibre.NativeFfi.TileOperation)value.operation,
            CopyTileId(value.tile_id)
        );

    internal static mln_runtime_options NativeRuntimeOptions(
        RuntimeOptions value,
        NativeCallScope scope
    )
    {
        Required(value.AssetPath, "RuntimeOptions.AssetPath must not be null.");
        Required(value.CachePath, "RuntimeOptions.CachePath must not be null.");
        Required(value.UserAgent, "RuntimeOptions.UserAgent must not be null.");
        var native = new mln_runtime_options();
        native.fields = 0;
        native.size = (uint)sizeof(mln_runtime_options);
        native.asset_path = scope.Utf8(value.AssetPath);
        native.cache_path = scope.Utf8(value.CachePath);
        native.registry = scope.UseOptional(value.Registry);
        native.user_agent = scope.Utf8(value.UserAgent);
        native.fields |= Put(
            value.WorkerThreadCount,
            ref native.worker_thread_count,
            MLN_RUNTIME_OPTION_WORKER_THREAD_COUNT
        );
        return native;
    }

    internal static ScreenBox CopyScreenBox(mln_screen_box value) =>
        new(CopyScreenPoint(value.min), CopyScreenPoint(value.max));

    internal static mln_screen_box NativeScreenBox(ScreenBox value)
    {
        var native = new mln_screen_box();
        native.min = NativeScreenPoint(value.Min);
        native.max = NativeScreenPoint(value.Max);
        return native;
    }

    internal static mln_screen_line_string NativeScreenLineString(
        ScreenLineString value,
        NativeCallScope scope
    )
    {
        var native = new mln_screen_line_string();
        native.points = scope.Array<mln_screen_point, ScreenPoint>(
            value.PointsStorage.Items,
            static (item, scope) => NativeScreenPoint(item)
        );
        native.point_count = checked((nuint)value.PointsStorage.Items.Length);
        return native;
    }

    internal static ScreenPoint CopyScreenPoint(mln_screen_point value) => new(value.x, value.y);

    internal static mln_screen_point NativeScreenPoint(ScreenPoint value)
    {
        var native = new mln_screen_point();
        native.x = value.X;
        native.y = value.Y;
        return native;
    }

    internal static SourceFeature CopySourceFeature(mln_source_feature value) =>
        new(
            RuntimeStructs.CopyUtf8((sbyte*)value.feature.data, value.feature.size),
            RuntimeStructs.CopyUtf8((sbyte*)value.source_layer_id.data, value.source_layer_id.size)
        );

    internal static mln_source_feature_query_options NativeSourceFeatureQueryOptions(
        SourceFeatureQueryOptions value,
        NativeCallScope scope
    )
    {
        var native = new mln_source_feature_query_options();
        native.fields = 0;
        native.size = (uint)sizeof(mln_source_feature_query_options);
        if (value.SourceLayerIdsStorage?.Items is { } fieldSourceLayerIds)
        {
            native.fields |= MLN_SOURCE_FEATURE_QUERY_OPTION_SOURCE_LAYER_IDS;
            native.source_layer_ids = scope.Array<mln_buffer_view, string>(
                fieldSourceLayerIds,
                static (item, scope) => scope.Utf8(item)
            );
            native.source_layer_id_count = checked((nuint)fieldSourceLayerIds.Length);
        }
        native.fields |= Put(
            value.Filter,
            ref native.filter,
            MLN_SOURCE_FEATURE_QUERY_OPTION_FILTER,
            scope,
            static (present, scope) => NativeJsonValue(present, scope)
        );
        return native;
    }

    internal static mln_source_tile_selection NativeSourceTileSelection(SourceTileSelection value)
    {
        var native = new mln_source_tile_selection();
        native.size = (uint)sizeof(mln_source_tile_selection);
        switch (value)
        {
            case SourceTileSelection.Tile selected:
                native.kind = mln_source_tile_selection_kind.MLN_SOURCE_TILE_SELECTION_KIND_TILE;
                native.data.tile = NativeCanonicalTileId(selected.Value);
                break;
            case SourceTileSelection.Region selected:
                native.kind = mln_source_tile_selection_kind.MLN_SOURCE_TILE_SELECTION_KIND_REGION;
                native.data.region = NativeLatLngBounds(selected.Value);
                break;
            case SourceTileSelection.All:
                native.kind = mln_source_tile_selection_kind.MLN_SOURCE_TILE_SELECTION_KIND_ALL;
                break;
            default:
                throw new ArgumentException("A union variant is required.", nameof(value));
        }
        return native;
    }

    internal static mln_style_expression_camera NativeStyleExpressionCamera(
        StyleExpressionCamera value
    )
    {
        var native = new mln_style_expression_camera();
        native.zoom = value.Zoom;
        native.bearing = value.Bearing;
        native.pitch = value.Pitch;
        native.roll = value.Roll;
        native.field_of_view = value.FieldOfView;
        native.center = NativeLatLng(value.Center);
        native.center_altitude = value.CenterAltitude;
        native.viewport_width = value.ViewportWidth;
        native.viewport_height = value.ViewportHeight;
        native.meters_per_pixel = value.MetersPerPixel;
        native.is_globe = (byte)(value.IsGlobe ? 1 : 0);
        return native;
    }

    internal static StyleExpressionInfo CopyStyleExpressionInfo(mln_style_expression_info value) =>
        new(value.is_feature_constant != 0, value.is_zoom_constant != 0);

    internal static mln_style_expression_inputs NativeStyleExpressionInputs(
        StyleExpressionInputs value,
        NativeCallScope scope
    )
    {
        var native = new mln_style_expression_inputs();
        native.fields = 0;
        native.size = (uint)sizeof(mln_style_expression_inputs);
        native.fields |= Put(value.Zoom, ref native.zoom, MLN_STYLE_EXPRESSION_INPUT_ZOOM);
        native.fields |= Put(
            value.ColorRampParameter,
            ref native.color_ramp_parameter,
            MLN_STYLE_EXPRESSION_INPUT_COLOR_RAMP_PARAMETER
        );
        native.fields |= Put(
            value.Feature,
            ref native.feature,
            MLN_STYLE_EXPRESSION_INPUT_FEATURE,
            scope,
            static (present, scope) => NativeJsonValue(present, scope)
        );
        native.fields |= Put(
            value.FeatureState,
            ref native.feature_state,
            MLN_STYLE_EXPRESSION_INPUT_FEATURE_STATE,
            scope,
            static (present, scope) => NativeJsonValue(present, scope)
        );
        native.fields |= Put(
            value.GlobalState,
            ref native.global_state,
            MLN_STYLE_EXPRESSION_INPUT_GLOBAL_STATE,
            scope,
            static (present, scope) => NativeJsonValue(present, scope)
        );
        native.fields |= Put(
            value.CanonicalTileId,
            ref native.canonical_tile_id,
            MLN_STYLE_EXPRESSION_INPUT_CANONICAL_TILE_ID,
            NativeCanonicalTileId
        );
        native.available_images = scope.Array<mln_buffer_view, string>(
            value.AvailableImagesStorage.Items,
            static (item, scope) => scope.Utf8(item)
        );
        native.available_image_count = checked((nuint)value.AvailableImagesStorage.Items.Length);
        native.fields |= Put(
            value.Camera,
            ref native.camera,
            MLN_STYLE_EXPRESSION_INPUT_CAMERA,
            NativeStyleExpressionCamera
        );
        return native;
    }

    internal static mln_style_expression_options NativeStyleExpressionOptions(
        StyleExpressionOptions value,
        NativeCallScope scope
    )
    {
        var native = new mln_style_expression_options();
        native.fields = 0;
        native.size = (uint)sizeof(mln_style_expression_options);
        native.fields |= Put(
            value.ExpectedType,
            ref native.expected_type,
            MLN_STYLE_EXPRESSION_OPTION_EXPECTED_TYPE,
            NativeStyleExpressionType
        );
        native.fields |= Put(
            value.Registry,
            ref native.registry,
            MLN_STYLE_EXPRESSION_OPTION_REGISTRY,
            scope,
            static (present, scope) => scope.Use(present)
        );
        return native;
    }

    internal static mln_style_expression_type NativeStyleExpressionType(StyleExpressionType value)
    {
        var native = new mln_style_expression_type();
        native.kind = (mln_style_expression_type_kind)value.Kind;
        native.item_kind = (mln_style_expression_type_kind)value.ItemKind;
        native.item_count = value.ItemCount;
        return native;
    }

    internal static StyleImageInfo CopyStyleImageInfo(mln_style_image_info value) =>
        new()
        {
            Width = value.width,
            Height = value.height,
            PixelsStorage = new(ValueStructs.CopyBufferView(value.pixels)),
            StretchXStorage = new(
                NativeCallScope.CopyArray<mln_image_stretch, ImageStretch>(
                    value.stretch_x,
                    (nuint)(value.stretch_x_count),
                    static item => CopyImageStretch(item)
                )
            ),
            StretchYStorage = new(
                NativeCallScope.CopyArray<mln_image_stretch, ImageStretch>(
                    value.stretch_y,
                    (nuint)(value.stretch_y_count),
                    static item => CopyImageStretch(item)
                )
            ),
            Content = value.fields.HasFlag(MLN_STYLE_IMAGE_INFO_CONTENT)
                ? CopyImageContent(value.content)
                : null,
            TextFitWidth = value.fields.HasFlag(MLN_STYLE_IMAGE_INFO_TEXT_FIT_WIDTH)
                ? (global::Maplibre.NativeFfi.StyleImageTextFit)value.text_fit_width
                : null,
            TextFitHeight = value.fields.HasFlag(MLN_STYLE_IMAGE_INFO_TEXT_FIT_HEIGHT)
                ? (global::Maplibre.NativeFfi.StyleImageTextFit)value.text_fit_height
                : null,
            PixelRatio = value.pixel_ratio,
            Sdf = value.sdf != 0,
            KeepUnused = value.keep_unused != 0,
            Dynamic = value.dynamic != 0,
        };

    internal static mln_style_image_options NativeStyleImageOptions(
        StyleImageOptions value,
        NativeCallScope scope
    )
    {
        var native = new mln_style_image_options();
        native.fields = 0;
        native.size = (uint)sizeof(mln_style_image_options);
        if (value.StretchXStorage?.Items is { } fieldStretchX)
        {
            native.fields |= MLN_STYLE_IMAGE_OPTION_STRETCH_X;
            native.stretch_x = scope.Array<mln_image_stretch, ImageStretch>(
                fieldStretchX,
                static (item, scope) => NativeImageStretch(item)
            );
            native.stretch_x_count = checked((nuint)fieldStretchX.Length);
        }
        if (value.StretchYStorage?.Items is { } fieldStretchY)
        {
            native.fields |= MLN_STYLE_IMAGE_OPTION_STRETCH_Y;
            native.stretch_y = scope.Array<mln_image_stretch, ImageStretch>(
                fieldStretchY,
                static (item, scope) => NativeImageStretch(item)
            );
            native.stretch_y_count = checked((nuint)fieldStretchY.Length);
        }
        native.fields |= Put(
            value.Content,
            ref native.content,
            MLN_STYLE_IMAGE_OPTION_CONTENT,
            NativeImageContent
        );
        native.fields |= Put(
            value.TextFitWidth,
            ref native.text_fit_width,
            MLN_STYLE_IMAGE_OPTION_TEXT_FIT_WIDTH,
            static present => (mln_style_image_text_fit)present
        );
        native.fields |= Put(
            value.TextFitHeight,
            ref native.text_fit_height,
            MLN_STYLE_IMAGE_OPTION_TEXT_FIT_HEIGHT,
            static present => (mln_style_image_text_fit)present
        );
        native.fields |= Put(
            value.PixelRatio,
            ref native.pixel_ratio,
            MLN_STYLE_IMAGE_OPTION_PIXEL_RATIO
        );
        native.fields |= Put(
            value.Sdf,
            ref native.sdf,
            MLN_STYLE_IMAGE_OPTION_SDF,
            static present => (byte)(present ? 1 : 0)
        );
        native.fields |= Put(
            value.KeepUnused,
            ref native.keep_unused,
            MLN_STYLE_IMAGE_OPTION_KEEP_UNUSED,
            static present => (byte)(present ? 1 : 0)
        );
        return native;
    }

    internal static StyleLayerInfo CopyStyleLayerInfo(mln_style_layer_info value) =>
        new(
            RuntimeStructs.CopyUtf8((sbyte*)value.id.data, value.id.size),
            RuntimeStructs.CopyUtf8((sbyte*)value.type.data, value.type.size),
            RuntimeStructs.CopyUtf8((sbyte*)value.source_id.data, value.source_id.size),
            RuntimeStructs.CopyUtf8((sbyte*)value.source_layer.data, value.source_layer.size),
            value.min_zoom,
            value.max_zoom,
            (global::Maplibre.NativeFfi.StyleLayerVisibility)value.visibility
        );

    internal static mln_style_source_options NativeStyleSourceOptions(StyleSourceOptions value)
    {
        var native = new mln_style_source_options();
        native.fields = 0;
        native.size = (uint)sizeof(mln_style_source_options);
        native.fields |= Put(
            value.IsVolatile,
            ref native.is_volatile,
            MLN_STYLE_SOURCE_OPTION_VOLATILE,
            static present => (byte)(present ? 1 : 0)
        );
        native.fields |= Put(
            value.SynchronousTiling,
            ref native.synchronous_tiling,
            MLN_STYLE_SOURCE_OPTION_SYNCHRONOUS_TILING,
            static present => (byte)(present ? 1 : 0)
        );
        return native;
    }

    internal static TextureImageInfo CopyTextureImageInfo(mln_texture_image_info value) =>
        new(value.width, value.height, value.stride, (ulong)value.byte_length);

    internal static TextureReadbackResult CopyTextureReadbackResult(
        mln_texture_readback_result value
    ) =>
        default(TextureReadbackResult) with
        {
            DataStorage = new(ValueStructs.CopyBufferView(value.data)),
            Info = CopyTextureImageInfo(value.info),
        };

    internal static TileId CopyTileId(mln_tile_id value) =>
        new(value.overscaled_z, value.canonical_z, value.canonical_x, value.canonical_y);

    internal static UnitBezier CopyUnitBezier(mln_unit_bezier value) =>
        new(value.x1, value.y1, value.x2, value.y2);

    internal static mln_unit_bezier NativeUnitBezier(UnitBezier value)
    {
        var native = new mln_unit_bezier();
        native.x1 = value.X1;
        native.y1 = value.Y1;
        native.x2 = value.X2;
        native.y2 = value.Y2;
        return native;
    }

    internal static Vec3 CopyVec3(mln_vec3 value) => new(value.x, value.y, value.z);

    internal static mln_vec3 NativeVec3(Vec3 value)
    {
        var native = new mln_vec3();
        native.x = value.X;
        native.y = value.Y;
        native.z = value.Z;
        return native;
    }

    internal static Vec4 CopyVec4(mln_vec4 value) => new(value.x, value.y, value.z, value.w);

    internal static mln_video_source_options NativeVideoSourceOptions(
        VideoSourceOptions value,
        NativeCallScope scope
    )
    {
        var native = new mln_video_source_options();
        native.fields = 0;
        native.size = (uint)sizeof(mln_video_source_options);
        if (value.CoordinatesStorage?.Items is { } fieldCoordinates)
        {
            native.fields |= MLN_VIDEO_SOURCE_OPTION_COORDINATES;
            native.coordinates = scope.Array<mln_lat_lng, LatLng>(
                fieldCoordinates,
                static (item, scope) => NativeLatLng(item)
            );
            native.coordinate_count = checked((nuint)fieldCoordinates.Length);
        }
        native.fields |= Put(
            value.Playback,
            ref native.playback,
            MLN_VIDEO_SOURCE_OPTION_PLAYBACK,
            static present => (mln_video_playback)present
        );
        native.fields |= Put(
            value.PositionMs,
            ref native.position_ms,
            MLN_VIDEO_SOURCE_OPTION_POSITION_MS
        );
        return native;
    }

    internal static ViewBearingResult CopyViewBearingResult(mln_view_bearing_result value) =>
        new(value.has_bearing != 0, value.bearing);

    internal static ViewLocationInfo CopyViewLocationInfo(mln_view_location_info value) =>
        new()
        {
            IsGeographic = value.is_geographic != 0,
            Occluded = value.fields.HasFlag(MLN_VIEW_LOCATION_INFO_OCCLUDED)
                ? value.occluded != 0
                : null,
            ElevationMeters = value.fields.HasFlag(MLN_VIEW_LOCATION_INFO_TERRAIN_ELEVATION)
                ? value.elevation_meters
                : null,
            MetersPerPixel = value.fields.HasFlag(MLN_VIEW_LOCATION_INFO_METERS_PER_PIXEL)
                ? value.meters_per_pixel
                : null,
            NorthDirection = value.fields.HasFlag(MLN_VIEW_LOCATION_INFO_NORTH_DIRECTION)
                ? CopyNorthDirection(value.north_direction)
                : null,
        };

    internal static mln_vulkan_borrowed_texture NativeVulkanBorrowedTexture(
        VulkanBorrowedTexture value
    )
    {
        var native = new mln_vulkan_borrowed_texture();
        native.image = value.Image;
        native.image_view = value.ImageView;
        return native;
    }

    internal static mln_vulkan_borrowed_textures_target NativeVulkanBorrowedTexturesTarget(
        VulkanBorrowedTexturesTarget value,
        NativeCallScope scope
    )
    {
        var native = new mln_vulkan_borrowed_textures_target();
        native.logical_size = NativeLogicalSize(value.LogicalSize);
        native.physical_width = value.PhysicalWidth;
        native.physical_height = value.PhysicalHeight;
        native.textures = scope.Array<mln_vulkan_borrowed_texture, VulkanBorrowedTexture>(
            value.TexturesStorage.Items,
            static (item, scope) => NativeVulkanBorrowedTexture(item)
        );
        native.texture_count = checked((nuint)value.TexturesStorage.Items.Length);
        native.format = value.Format;
        native.final_layout = value.FinalLayout;
        native.owner = (mln_vulkan_image_owner)value.Owner;
        native.depth_textures = scope.Array<mln_vulkan_borrowed_texture, VulkanBorrowedTexture>(
            value.DepthTexturesStorage.Items,
            static (item, scope) => NativeVulkanBorrowedTexture(item)
        );
        native.depth_texture_count = checked((nuint)value.DepthTexturesStorage.Items.Length);
        native.depth_format = value.DepthFormat;
        native.depth_final_layout = value.DepthFinalLayout;
        return native;
    }

    internal static VulkanContextDescriptor CopyVulkanContextDescriptor(
        mln_vulkan_context_descriptor value
    ) =>
        default(VulkanContextDescriptor) with
        {
            Instance = NativePointer.FromNativeAddress((nint)value.instance),
            PhysicalDevice = NativePointer.FromNativeAddress((nint)value.physical_device),
            Device = NativePointer.FromNativeAddress((nint)value.device),
            GraphicsQueue = NativePointer.FromNativeAddress((nint)value.graphics_queue),
            GraphicsQueueFamilyIndex = value.graphics_queue_family_index,
            GetInstanceProcAddr = NativePointer.FromNativeAddress(
                (nint)value.get_instance_proc_addr
            ),
            GetDeviceProcAddr = NativePointer.FromNativeAddress((nint)value.get_device_proc_addr),
        };

    internal static mln_vulkan_context_descriptor NativeVulkanContextDescriptor(
        VulkanContextDescriptor value
    )
    {
        var native = new mln_vulkan_context_descriptor();
        native.instance = (void*)value.Instance.Address;
        native.physical_device = (void*)value.PhysicalDevice.Address;
        native.device = (void*)value.Device.Address;
        native.graphics_queue = (void*)value.GraphicsQueue.Address;
        native.graphics_queue_family_index = value.GraphicsQueueFamilyIndex;
        native.get_instance_proc_addr = (void*)value.GetInstanceProcAddr.Address;
        native.get_device_proc_addr = (void*)value.GetDeviceProcAddr.Address;
        return native;
    }

    internal static mln_vulkan_device_descriptor NativeVulkanDeviceDescriptor(
        VulkanDeviceDescriptor value,
        NativeCallScope scope
    )
    {
        var native = new mln_vulkan_device_descriptor();
        native.context = NativeVulkanContextDescriptor(value.Context);
        native.queue_lock = NativeQueueLock(value.QueueLock, scope);
        native.enabled_extensions = scope.Array<mln_buffer_view, string>(
            value.EnabledExtensionsStorage.Items,
            static (item, scope) => scope.Utf8(item)
        );
        native.enabled_extension_count = checked(
            (nuint)value.EnabledExtensionsStorage.Items.Length
        );
        native.enabled_features = (void*)value.EnabledFeatures.Address;
        return native;
    }

    internal static VulkanGpuTexture CopyVulkanGpuTexture(mln_vulkan_gpu_texture value) =>
        new(value.image, value.image_view, value.format, value.initial_layout);

    internal static mln_vulkan_image_frame NativeVulkanImageFrame(
        VulkanImageFrame value,
        NativeCallScope scope
    )
    {
        var native = new mln_vulkan_image_frame();
        native.device = scope.Use(value.Device);
        native.image = value.Image;
        native.width = value.Width;
        native.height = value.Height;
        native.layout = value.Layout;
        return native;
    }

    internal static mln_vulkan_surface_target NativeVulkanSurfaceTarget(VulkanSurfaceTarget value)
    {
        var native = new mln_vulkan_surface_target();
        native.logical_size = NativeLogicalSize(value.LogicalSize);
        native.surface = value.Surface;
        return native;
    }

    internal static VulkanTextureFrame CopyVulkanTextureFrame(mln_vulkan_texture_frame value) =>
        new(
            value.image,
            value.image_view,
            NativePointer.FromNativeAddress((nint)value.device),
            value.format,
            value.layout,
            value.depth_image,
            value.depth_image_view,
            value.depth_format,
            value.depth_layout
        );

    [UnmanagedCallersOnly(CallConvs = [typeof(CallConvCdecl)])]
    private static void InvokeWakeCallback(void* user_data)
    {
        try
        {
            ((Wake)NativeCallbackRoot.Value(user_data)).Callback?.Invoke();
        }
        catch (Exception error)
        {
            NativeCallbackFailure.Report("mln_wake_callback", error);
        }
    }

    internal static mln_wake NativeWake(Wake value, NativeCallScope scope)
    {
        var native = new mln_wake();
        if (value.NativeRegistration is { } registration)
        {
            scope.Consume(registration);
            if (value.Callback is not null)
                throw new ArgumentException(
                    "A native registration carries no delegates.",
                    nameof(value)
                );
            native.callback = (delegate* unmanaged[Cdecl]<void*, void>)registration.Function(0);
            native.user_data = registration.UserData;
            native.release_user_data = (delegate* unmanaged[Cdecl]<void*, void>)
                registration.ReleaseUserData;
        }
        else if (value.Callback is not null)
        {
            native.user_data = scope.Register(value with { });
            native.release_user_data = &NativeCallbackRoot.Release;
            native.callback = value.Callback is null ? null : &InvokeWakeCallback;
        }
        return native;
    }

    internal static mln_wayland_surface_target NativeWaylandSurfaceTarget(
        WaylandSurfaceTarget value
    )
    {
        var native = new mln_wayland_surface_target();
        native.logical_size = NativeLogicalSize(value.LogicalSize);
        native.display = (void*)value.Display.Address;
        native.surface = (void*)value.Surface.Address;
        return native;
    }

    internal static mln_web_canvas_target NativeWebCanvasTarget(
        WebCanvasTarget value,
        NativeCallScope scope
    )
    {
        Required(value.Format, "WebCanvasTarget.Format must not be null.");
        var native = new mln_web_canvas_target();
        native.logical_size = NativeLogicalSize(value.LogicalSize);
        native.canvas = value.Canvas;
        native.format = scope.Utf8(value.Format);
        return native;
    }

    internal static mln_web_gl_borrowed_textures_target NativeWebGlBorrowedTexturesTarget(
        WebGlBorrowedTexturesTarget value,
        NativeCallScope scope
    )
    {
        var native = new mln_web_gl_borrowed_textures_target();
        native.logical_size = NativeLogicalSize(value.LogicalSize);
        native.physical_width = value.PhysicalWidth;
        native.physical_height = value.PhysicalHeight;
        native.textures = scope.Array<uint>(value.TexturesStorage.Items);
        native.texture_count = checked((nuint)value.TexturesStorage.Items.Length);
        native.depth_textures = scope.Array<uint>(value.DepthTexturesStorage.Items);
        native.depth_texture_count = checked((nuint)value.DepthTexturesStorage.Items.Length);
        return native;
    }

    internal static mln_web_gl_context_descriptor NativeWebGlContextDescriptor(
        WebGlContextDescriptor value
    )
    {
        var native = new mln_web_gl_context_descriptor();
        native.context = value.Context;
        return native;
    }

    internal static WebGlGpuTexture CopyWebGlGpuTexture(mln_web_gl_gpu_texture value) =>
        new(value.texture);

    internal static mln_web_gl_image_frame NativeWebGlImageFrame(WebGlImageFrame value)
    {
        var native = new mln_web_gl_image_frame();
        native.texture = value.Texture;
        native.width = value.Width;
        native.height = value.Height;
        return native;
    }

    internal static WebGlTextureFrame CopyWebGlTextureFrame(mln_web_gl_texture_frame value) =>
        new(value.texture, value.target, value.depth_texture);

    internal static mln_web_gpu_device_descriptor NativeWebGpuDeviceDescriptor(
        WebGpuDeviceDescriptor value
    )
    {
        var native = new mln_web_gpu_device_descriptor();
        native.device = value.Device;
        return native;
    }

    internal static WebGpuGpuTexture CopyWebGpuGpuTexture(mln_web_gpu_gpu_texture value) =>
        new(value.texture);

    internal static mln_web_gpu_image_frame NativeWebGpuImageFrame(
        WebGpuImageFrame value,
        NativeCallScope scope
    )
    {
        var native = new mln_web_gpu_image_frame();
        native.device = scope.Use(value.Device);
        native.texture = value.Texture;
        return native;
    }

    internal static mln_wgl_context_descriptor NativeWglContextDescriptor(
        WglContextDescriptor value
    )
    {
        var native = new mln_wgl_context_descriptor();
        native.device_context = (void*)value.DeviceContext.Address;
        native.share_context = (void*)value.ShareContext.Address;
        native.get_proc_address = (void*)value.GetProcAddress.Address;
        return native;
    }

    internal static mln_win32_window_target NativeWin32WindowTarget(Win32WindowTarget value)
    {
        var native = new mln_win32_window_target();
        native.logical_size = NativeLogicalSize(value.LogicalSize);
        native.window = (void*)value.Window.Address;
        return native;
    }

    internal static WorldPoint CopyWorldPoint(mln_world_point value) => new(value.x, value.y);

    internal static mln_world_point NativeWorldPoint(WorldPoint value)
    {
        var native = new mln_world_point();
        native.x = value.X;
        native.y = value.Y;
        return native;
    }

    internal static mln_xlib_window_target NativeXlibWindowTarget(XlibWindowTarget value)
    {
        var native = new mln_xlib_window_target();
        native.logical_size = NativeLogicalSize(value.LogicalSize);
        native.display = (void*)value.Display.Address;
        native.window = value.Window;
        return native;
    }
}
