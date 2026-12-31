// Generated from the C headers by tools/bindgen. Do not edit.
using System.Runtime.InteropServices;

namespace Maplibre.NativeFfi.Internal.C;

internal readonly record struct MlnAcquiredFrame(ulong Value) : IMlnHandle;

internal readonly record struct MlnDeliveryQueue(ulong Value) : IMlnHandle;

internal readonly record struct MlnGestureRecognizer(ulong Value) : IMlnHandle;

internal readonly record struct MlnGpuDevice(ulong Value) : IMlnHandle;

internal readonly record struct MlnGpuTexture(ulong Value) : IMlnHandle;

internal readonly record struct MlnMap(ulong Value) : IMlnHandle;

internal readonly record struct MlnRegistry(ulong Value) : IMlnHandle;

internal readonly record struct MlnRegistryBuilder(ulong Value) : IMlnHandle;

internal readonly record struct MlnRenderFrameBatch(ulong Value) : IMlnHandle;

internal readonly record struct MlnResourceRequest(ulong Value) : IMlnHandle;

internal readonly record struct MlnResourceTransformRequest(ulong Value) : IMlnHandle;

internal readonly record struct MlnRuntime(ulong Value) : IMlnHandle;

internal readonly record struct MlnStyleExpression(ulong Value) : IMlnHandle;

internal readonly record struct MlnTileRequest(ulong Value) : IMlnHandle;

internal unsafe struct mln_acquired_frame_info
{
    public uint size;
    public uint width;
    public uint height;
    public double scale_factor;
    public uint slot;
}

internal unsafe struct mln_acquired_frame_texture
{
    public uint size;
    public mln_acquired_frame_texture_kind kind;
    public mln_acquired_frame_texture_data data;
}

[StructLayout(LayoutKind.Explicit)]
internal unsafe struct mln_acquired_frame_texture_data
{
    [FieldOffset(0)]
    public mln_metal_texture_frame metal;

    [FieldOffset(0)]
    public mln_vulkan_texture_frame vulkan;

    [FieldOffset(0)]
    public mln_open_gl_texture_frame open_gl;

    [FieldOffset(0)]
    public mln_web_gl_texture_frame web_gl;

    [FieldOffset(0)]
    public mln_d3d12_texture_frame d3d12;

    [FieldOffset(0)]
    public mln_io_surface_frame io_surface;

    [FieldOffset(0)]
    public mln_dma_buf_frame dma_buf;

    [FieldOffset(0)]
    public mln_android_hardware_buffer_frame android_hardware_buffer;

    [FieldOffset(0)]
    public mln_dxgi_shared_texture_frame dxgi_shared_texture;

    [FieldOffset(0)]
    public mln_opaque_fd_frame opaque_fd;
}

internal unsafe struct mln_android_hardware_buffer_frame
{
    public void* buffer;
}

internal unsafe struct mln_android_hardware_buffer_image_frame
{
    public void* buffer;
}

internal unsafe struct mln_android_window_target
{
    public mln_logical_size logical_size;
    public void* window;
}

internal unsafe struct mln_animation_options
{
    public mln_animation_option_field fields;
    public double duration_ms;
    public double velocity;
    public double min_zoom;
    public double max_duration_ms;
    public mln_unit_bezier easing;
    public ulong transition_id;
    public mln_camera_transition_handler end_handler;
}

internal unsafe struct mln_axis_detent
{
    public double spacing;
    public double offset;
    public double width;
    public double strength;
    public double snap_tolerance;
    public double snap_duration_ms;
}

internal unsafe struct mln_axis_elasticity
{
    public double max_overscroll;
    public double resistance;
    public ulong response_ms;
    public double damping_ratio;
}

internal unsafe struct mln_axis_momentum
{
    public mln_momentum_model model;
    public mln_momentum_model_data data;
    public double min_speed;
    public double max_speed;
    public double max_distance;
}

internal unsafe struct mln_axis_notch
{
    public double spacing;
    public double offset;
    public uint kind;
}

internal unsafe struct mln_axis_notches
{
    public nuint notch_count;
    public NotchesArray notches;

    [System.Runtime.CompilerServices.InlineArray(8)]
    public struct NotchesArray
    {
        private mln_axis_notch element;
    }
}

internal unsafe struct mln_bearing_limit
{
    public mln_bearing_limit_kind kind;
    public mln_bearing_limit_data data;
}

[StructLayout(LayoutKind.Explicit)]
internal unsafe struct mln_bearing_limit_data
{
    [FieldOffset(0)]
    public double locked;

    [FieldOffset(0)]
    public mln_bearing_limit_locked_below locked_below;
}

internal unsafe struct mln_bearing_limit_locked_below
{
    public double min_zoom;
    public double bearing;
}

internal unsafe struct mln_buffer_view
{
    public void* data;
    public nuint size;
}

internal unsafe struct mln_camera
{
    public mln_lat_lng center;
    public double center_altitude;
    public mln_focus focus;
    public double zoom;
    public double bearing;
    public double pitch;
    public double roll;
    public double field_of_view;
}

internal unsafe struct mln_camera_delta
{
    public uint size;
    public mln_camera_delta_field fields;
    public mln_screen_point offset;
    public double scale;
    public double bearing;
    public double pitch;
    public mln_screen_point anchor;
    public mln_animation_options animation;
}

internal unsafe struct mln_camera_detents
{
    public mln_axis_detent zoom;
    public mln_axis_detent bearing;
    public mln_axis_detent pitch;
}

internal unsafe struct mln_camera_elasticity
{
    public mln_axis_elasticity zoom;
    public mln_axis_elasticity pitch;
    public mln_axis_elasticity bearing;
    public mln_axis_elasticity pan;
}

internal unsafe struct mln_camera_fit_area
{
    public uint size;
    public mln_camera_fit_area_kind kind;
    public mln_camera_fit_area_data data;
}

[StructLayout(LayoutKind.Explicit)]
internal unsafe struct mln_camera_fit_area_data
{
    [FieldOffset(0)]
    public mln_lat_lng_bounds bounds;

    [FieldOffset(0)]
    public mln_camera_fit_coordinates coordinates;

    [FieldOffset(0)]
    public mln_buffer_view geometry_json;
}

internal unsafe struct mln_camera_fit_coordinates
{
    public mln_lat_lng* coordinates;
    public nuint coordinate_count;
}

internal unsafe struct mln_camera_fit_options
{
    public uint size;
    public mln_camera_fit_option_field fields;
    public mln_edge_insets margin;
    public mln_focus focus;
    public mln_lat_lng center;
    public double bearing;
    public double pitch;
    public double max_zoom;
}

internal unsafe struct mln_camera_fit_update
{
    public uint size;
    public mln_camera_update_mode mode;
    public mln_camera_fit_options fit;
    public mln_animation_options animation;
}

internal unsafe struct mln_camera_momentum
{
    public mln_axis_momentum pan;
    public mln_axis_momentum zoom;
    public mln_axis_momentum bearing;
    public mln_axis_momentum pitch;
}

internal unsafe struct mln_camera_notches
{
    public mln_axis_notches zoom;
    public mln_axis_notches bearing;
    public mln_axis_notches pitch;
}

internal unsafe struct mln_camera_options
{
    public uint size;
    public mln_camera_option_field fields;
    public mln_lat_lng center;
    public double center_altitude;
    public mln_focus focus;
    public mln_screen_point anchor;
    public double zoom;
    public double bearing;
    public double pitch;
    public double roll;
    public double field_of_view;
}

internal unsafe struct mln_camera_projection
{
    public mln_camera_projection_kind kind;
    public mln_camera_projection_data data;
}

[StructLayout(LayoutKind.Explicit)]
internal unsafe struct mln_camera_projection_data
{
    [FieldOffset(0)]
    public mln_oblique_projection oblique;
}

internal unsafe struct mln_camera_query_result
{
    public ulong generation;
    public mln_camera camera;
}

internal unsafe struct mln_camera_settings
{
    public mln_lat_lng_bounds bounds;
    public byte unbounded;
    public mln_constrain_mode constrain_mode;
    public double min_zoom;
    public double max_zoom;
    public double min_pitch;
    public mln_pitch_limit max_pitch;
    public mln_bearing_limit bearing;
    public mln_globe_pan_mode globe_pan_mode;
    public mln_camera_elasticity elasticity;
    public mln_camera_detents detents;
    public mln_camera_notches notches;
    public mln_camera_momentum momentum;
}

internal unsafe struct mln_camera_transition_end
{
    public uint size;
    public mln_camera_transition_outcome outcome;
    public ulong generation;
}

internal unsafe struct mln_camera_transition_handler
{
    public delegate* unmanaged[Cdecl]<void*, mln_camera_transition_end*, void> callback;
    public void* user_data;
    public delegate* unmanaged[Cdecl]<void*, void> release_user_data;
    public MlnDeliveryQueue queue;
}

internal unsafe struct mln_camera_update
{
    public uint size;
    public mln_camera_update_mode mode;
    public mln_camera_options camera;
    public mln_animation_options animation;
}

internal unsafe struct mln_canonical_tile_id
{
    public uint z;
    public uint x;
    public uint y;
}

internal unsafe struct mln_cluster_feature_selection
{
    public uint size;
    public mln_cluster_feature_kind kind;
    public mln_cluster_feature_selection_data data;
}

[StructLayout(LayoutKind.Explicit)]
internal unsafe struct mln_cluster_feature_selection_data
{
    [FieldOffset(0)]
    public mln_cluster_leaf_page leaves;
}

internal unsafe struct mln_cluster_leaf_page
{
    public uint limit;
    public uint offset;
}

internal unsafe struct mln_color
{
    public float r;
    public float g;
    public float b;
    public float a;
}

internal unsafe struct mln_completion
{
    public uint size;
    public delegate* unmanaged[Cdecl]<void*, mln_completion_result*, void> callback;
    public void* user_data;
    public delegate* unmanaged[Cdecl]<void*, void> release_user_data;
    public MlnDeliveryQueue queue;
}

internal unsafe struct mln_completion_result
{
    public uint size;
    public mln_status status;
    public uint value_size;
    public ulong generation;
    public ulong render_update_generation;
    public mln_buffer_view diagnostic;
    public void* value;
    public nuint value_count;
}

internal unsafe struct mln_crs_bounds
{
    public mln_crs_point min;
    public mln_crs_point max;
}

internal unsafe struct mln_crs_point
{
    public double x;
    public double y;
}

internal unsafe struct mln_d3d12_borrowed_textures_target
{
    public mln_logical_size logical_size;
    public uint physical_width;
    public uint physical_height;
    public void** textures;
    public nuint texture_count;
    public uint state;
    public void** depth_textures;
    public nuint depth_texture_count;
    public uint depth_state;
}

internal unsafe struct mln_d3d12_composition_target
{
    public mln_logical_size logical_size;
    public mln_d3d12_composition_kind kind;
    public void* @object;
}

internal unsafe struct mln_d3d12_device_descriptor
{
    public void* device;
    public void* command_queue;
}

internal unsafe struct mln_d3d12_gpu_texture
{
    public void* resource;
    public uint format;
    public uint initial_state;
}

internal unsafe struct mln_d3d12_image_frame
{
    public void* resource;
    public uint state;
}

internal unsafe struct mln_d3d12_texture_frame
{
    public void* resource;
    public void* device;
    public uint format;
    public uint state;
    public void* depth_resource;
    public uint depth_format;
    public uint depth_state;
}

internal unsafe struct mln_diagnostic
{
    public uint size;
    public MessageArray message;

    [System.Runtime.CompilerServices.InlineArray(4096)]
    public struct MessageArray
    {
        private sbyte element;
    }
}

internal unsafe struct mln_dma_buf_format
{
    public uint fourcc;
    public ulong modifier;
}

internal unsafe struct mln_dma_buf_frame
{
    public uint fourcc;
    public ulong modifier;
    public mln_dma_buf_plane* planes;
    public nuint plane_count;
}

internal unsafe struct mln_dma_buf_plane
{
    public int fd;
    public uint offset;
    public uint stride;
}

internal unsafe struct mln_dxgi_shared_texture_frame
{
    public uint format;
    public void* handle;
}

internal unsafe struct mln_dynamic_image_region
{
    public mln_dynamic_image_target_kind kind;
    public mln_buffer_view id;
    public uint x;
    public uint y;
    public uint width;
    public uint height;
}

internal unsafe struct mln_edge_insets
{
    public double top;
    public double left;
    public double bottom;
    public double right;
}

internal unsafe struct mln_egl_context_descriptor
{
    public void* display;
    public void* config;
    public void* share_context;
    public void* get_proc_address;
}

internal unsafe struct mln_event_batch_view
{
    public uint size;
    public uint event_size;
    public mln_runtime_event* events;
    public nuint event_count;
}

internal unsafe struct mln_exported_ring_target
{
    public mln_logical_size logical_size;
    public uint texture_count;
    public uint export_kinds;
    public mln_dma_buf_format* dma_buf_formats;
    public nuint dma_buf_format_count;
    public ulong android_hardware_buffer_usage;
}

internal unsafe struct mln_feature_id
{
    public mln_feature_id_type type;
    public mln_feature_id_data data;
}

[StructLayout(LayoutKind.Explicit)]
internal unsafe struct mln_feature_id_data
{
    [FieldOffset(0)]
    public mln_buffer_view string_value;

    [FieldOffset(0)]
    public ulong uint_value;

    [FieldOffset(0)]
    public long int_value;

    [FieldOffset(0)]
    public double double_value;
}

internal unsafe struct mln_feature_state_selector
{
    public uint size;
    public mln_feature_state_selector_field fields;
    public mln_buffer_view source_id;
    public mln_buffer_view source_layer_id;
    public mln_feature_id feature_id;
    public mln_buffer_view state_key;
}

internal unsafe struct mln_focus
{
    public double x;
    public double y;
}

internal unsafe struct mln_frame_demand
{
    public uint size;
    public uint flags;
    public ulong token;
}

internal unsafe struct mln_frame_pacing_options
{
    public uint size;
    public mln_frame_pacing_option_field fields;
    public uint maximum_frames_per_second;
    public void* view;
}

internal unsafe struct mln_frame_transform
{
    public mln_mat4 matrix;
    public mln_clip_depth_range clip_depth_range;
    public double near_distance;
    public double far_distance;
    public double far_depth;
    public byte globe;
}

internal unsafe struct mln_free_camera
{
    public mln_vec3 position;
    public mln_quaternion orientation;
}

internal unsafe struct mln_free_camera_options
{
    public uint size;
    public mln_free_camera_option_field fields;
    public mln_vec3 position;
    public mln_quaternion orientation;
}

internal unsafe struct mln_gesture_axes
{
    public mln_gesture_axes_field fields;
    public byte pan;
    public byte zoom;
    public byte bearing;
    public byte pitch;
}

internal unsafe struct mln_gesture_axes_settings
{
    public byte pan;
    public byte zoom;
    public byte bearing;
    public byte pitch;
}

internal unsafe struct mln_gesture_behavior_options
{
    public mln_gesture_drag_options drag;
    public mln_gesture_pinch_options pinch;
    public mln_gesture_tap_drag_options tap_drag;
    public mln_gesture_tap_zoom_options double_tap;
    public mln_gesture_tap_zoom_options two_finger_tap;
    public mln_gesture_box_zoom_options box_zoom;
    public mln_gesture_delta_options deltas;
}

internal unsafe struct mln_gesture_behavior_settings
{
    public mln_gesture_drag_settings drag;
    public mln_gesture_pinch_settings pinch;
    public mln_gesture_tap_drag_settings tap_drag;
    public mln_gesture_tap_zoom_settings double_tap;
    public mln_gesture_tap_zoom_settings two_finger_tap;
    public mln_gesture_box_zoom_settings box_zoom;
    public mln_gesture_delta_settings deltas;
}

internal unsafe struct mln_gesture_box_zoom_options
{
    public mln_gesture_box_zoom_option_field fields;
    public byte enabled;
    public double duration_ms;
}

internal unsafe struct mln_gesture_box_zoom_settings
{
    public byte enabled;
    public double duration_ms;
}

internal unsafe struct mln_gesture_confirm_tap
{
    public uint id;
}

internal unsafe struct mln_gesture_delta
{
    public byte has_anchor;
    public mln_screen_point anchor;
    public byte discrete;
    public mln_screen_point pan;
    public double zoom;
    public double bearing;
    public double pitch;
}

internal unsafe struct mln_gesture_delta_end
{
    public byte has_fling;
    public mln_gesture_fling fling;
}

internal unsafe struct mln_gesture_delta_options
{
    public mln_gesture_delta_option_field fields;
    public double step_duration_ms;
    public double max_step_zoom;
    public double idle_ms;
}

internal unsafe struct mln_gesture_delta_settings
{
    public double step_duration_ms;
    public double max_step_zoom;
    public double idle_ms;
}

internal unsafe struct mln_gesture_drag_decision
{
    public uint id;
    public mln_gesture_drag_action drag_action;
}

internal unsafe struct mln_gesture_drag_options
{
    public mln_gesture_drag_option_field fields;
    public byte pan;
    public double rotate_bearing_per_px;
    public double rotate_pitch_per_px;
    public mln_gesture_anchor rotate_anchor;
}

internal unsafe struct mln_gesture_drag_pending
{
    public uint id;
    public mln_screen_point origin;
    public mln_screen_point position;
}

internal unsafe struct mln_gesture_drag_settings
{
    public byte pan;
    public double rotate_bearing_per_px;
    public double rotate_pitch_per_px;
    public mln_gesture_anchor rotate_anchor;
}

internal unsafe struct mln_gesture_event
{
    public mln_gesture_event_type type;
    public mln_gesture_event_data data;
}

[StructLayout(LayoutKind.Explicit)]
internal unsafe struct mln_gesture_event_data
{
    [FieldOffset(0)]
    public mln_gesture_tap tap;

    [FieldOffset(0)]
    public mln_gesture_tap double_tap;

    [FieldOffset(0)]
    public mln_gesture_tap two_finger_tap;

    [FieldOffset(0)]
    public mln_gesture_tap long_press;

    [FieldOffset(0)]
    public mln_gesture_tap single_tap;

    [FieldOffset(0)]
    public mln_gesture_drag_pending drag_pending;
}

internal unsafe struct mln_gesture_fling
{
    public byte has_anchor;
    public mln_screen_point anchor;
    public mln_screen_point pan;
    public double zoom;
    public double bearing;
    public double pitch;
}

internal unsafe struct mln_gesture_input
{
    public uint size;
    public mln_gesture_input_type type;
    public mln_gesture_input_data data;
}

[StructLayout(LayoutKind.Explicit)]
internal unsafe struct mln_gesture_input_data
{
    [FieldOffset(0)]
    public mln_gesture_pointer_down pointer_down;

    [FieldOffset(0)]
    public mln_gesture_pointer pointer_move;

    [FieldOffset(0)]
    public mln_gesture_pointer pointer_up;

    [FieldOffset(0)]
    public mln_gesture_pointer pointer_cancel;

    [FieldOffset(0)]
    public uint modes;

    [FieldOffset(0)]
    public mln_gesture_delta delta;

    [FieldOffset(0)]
    public mln_gesture_delta_end delta_end;

    [FieldOffset(0)]
    public mln_gesture_drag_decision drag_decision;

    [FieldOffset(0)]
    public mln_gesture_confirm_tap confirm_tap;
}

internal unsafe struct mln_gesture_metric_settings
{
    public double touch_slop;
    public double pointer_slop;
    public double double_tap_slop;
    public double double_tap_interval_ms;
    public double long_press_ms;
    public double pinch_zoom_threshold;
    public double pinch_rotate_threshold;
    public double pinch_pitch_slop;
}

internal unsafe struct mln_gesture_metrics
{
    public mln_gesture_metric_field fields;
    public double touch_slop;
    public double pointer_slop;
    public double double_tap_slop;
    public double double_tap_interval_ms;
    public double long_press_ms;
    public double pinch_zoom_threshold;
    public double pinch_rotate_threshold;
    public double pinch_pitch_slop;
}

internal unsafe struct mln_gesture_options
{
    public uint size;
    public mln_gesture_axes axes;
    public mln_gesture_behavior_options gestures;
    public mln_gesture_metrics metrics;
}

internal unsafe struct mln_gesture_pinch_options
{
    public mln_gesture_pinch_option_field fields;
    public byte pan;
    public byte zoom;
    public byte rotate;
    public byte pitch;
    public byte rotate_during_zoom;
    public mln_gesture_anchor zoom_anchor;
    public mln_gesture_anchor rotate_anchor;
    public double pitch_per_px;
}

internal unsafe struct mln_gesture_pinch_settings
{
    public byte pan;
    public byte zoom;
    public byte rotate;
    public byte pitch;
    public byte rotate_during_zoom;
    public mln_gesture_anchor zoom_anchor;
    public mln_gesture_anchor rotate_anchor;
    public double pitch_per_px;
}

internal unsafe struct mln_gesture_pointer
{
    public uint id;
    public mln_screen_point position;
}

internal unsafe struct mln_gesture_pointer_down
{
    public uint id;
    public mln_pointer_kind kind;
    public mln_screen_point position;
    public mln_gesture_drag_action drag_action;
    public uint flags;
}

internal unsafe struct mln_gesture_result
{
    public uint size;
    public byte handled;
    public mln_gesture_next_tick next_tick;
    public double next_tick_ms;
    public byte box_zoom_active;
    public mln_screen_box box_zoom;
    public nuint event_count;
    public EventsArray events;
    public byte pointer_gesture_active;

    [System.Runtime.CompilerServices.InlineArray(4)]
    public struct EventsArray
    {
        private mln_gesture_event element;
    }
}

internal unsafe struct mln_gesture_settings
{
    public uint size;
    public mln_gesture_axes_settings axes;
    public mln_gesture_behavior_settings gestures;
    public mln_gesture_metric_settings metrics;
}

internal unsafe struct mln_gesture_tap
{
    public uint id;
    public mln_screen_point position;
}

internal unsafe struct mln_gesture_tap_drag_options
{
    public mln_gesture_tap_drag_option_field fields;
    public byte enabled;
    public double zoom_per_px;
    public mln_gesture_anchor anchor;
}

internal unsafe struct mln_gesture_tap_drag_settings
{
    public byte enabled;
    public double zoom_per_px;
    public mln_gesture_anchor anchor;
}

internal unsafe struct mln_gesture_tap_zoom_options
{
    public mln_gesture_tap_zoom_option_field fields;
    public byte enabled;
    public double zoom_levels;
    public mln_gesture_anchor anchor;
}

internal unsafe struct mln_gesture_tap_zoom_settings
{
    public byte enabled;
    public double zoom_levels;
    public mln_gesture_anchor anchor;
}

internal unsafe struct mln_gpu_device_capabilities
{
    public uint size;
    public mln_render_backend backend;
    public uint target_kinds;
    public uint export_kinds;
    public uint sync_kinds;
    public uint depth_stencil_formats;
    public uint depth_export_kinds;
}

internal unsafe struct mln_gpu_device_descriptor
{
    public uint size;
    public mln_gpu_device_kind kind;
    public mln_gpu_device_descriptor_data data;
}

[StructLayout(LayoutKind.Explicit)]
internal unsafe struct mln_gpu_device_descriptor_data
{
    [FieldOffset(0)]
    public mln_vulkan_device_descriptor vulkan;

    [FieldOffset(0)]
    public mln_metal_device_descriptor metal;

    [FieldOffset(0)]
    public mln_d3d12_device_descriptor d3d12;

    [FieldOffset(0)]
    public mln_wgl_context_descriptor wgl;

    [FieldOffset(0)]
    public mln_egl_context_descriptor egl;

    [FieldOffset(0)]
    public mln_web_gl_context_descriptor web_gl;

    [FieldOffset(0)]
    public mln_web_gpu_device_descriptor web_gpu;
}

internal unsafe struct mln_gpu_device_native_context
{
    public uint size;
    public mln_gpu_device_kind kind;
    public mln_gpu_device_native_context_data data;
}

[StructLayout(LayoutKind.Explicit)]
internal unsafe struct mln_gpu_device_native_context_data
{
    [FieldOffset(0)]
    public mln_vulkan_context_descriptor vulkan;

    [FieldOffset(0)]
    public mln_d3d12_device_descriptor d3d12;
}

internal unsafe struct mln_gpu_device_options
{
    public uint size;
    public mln_gpu_device_option_field fields;
    public mln_render_backend backend;
    public uint adapter_index;
    public mln_buffer_view adapter_uuid;
    public mln_buffer_view adapter_luid;
    public mln_open_gl_client_api open_gl_client_api;
    public byte open_gl_single_context;
    public mln_queue_lock queue_lock;
    public mln_gpu_power_preference power_preference;
}

internal unsafe struct mln_gpu_image_frame
{
    public uint size;
    public mln_gpu_image_frame_kind kind;
    public mln_gpu_image_frame_data data;
    public mln_gpu_sync ready_sync;
    public mln_gpu_image_release on_release;
}

[StructLayout(LayoutKind.Explicit)]
internal unsafe struct mln_gpu_image_frame_data
{
    [FieldOffset(0)]
    public mln_gpu_texture_image_frame texture;

    [FieldOffset(0)]
    public mln_metal_image_frame metal;

    [FieldOffset(0)]
    public mln_vulkan_image_frame vulkan;

    [FieldOffset(0)]
    public mln_d3d12_image_frame d3d12;

    [FieldOffset(0)]
    public mln_open_gl_image_frame open_gl;

    [FieldOffset(0)]
    public mln_web_gl_image_frame web_gl;

    [FieldOffset(0)]
    public mln_web_gpu_image_frame web_gpu;

    [FieldOffset(0)]
    public mln_android_hardware_buffer_image_frame android_hardware_buffer;

    [FieldOffset(0)]
    public mln_io_surface_image_frame io_surface;
}

internal unsafe struct mln_gpu_image_release
{
    public delegate* unmanaged[Cdecl]<void*, void> callback;
    public void* user_data;
    public delegate* unmanaged[Cdecl]<void*, void> release_user_data;
    public MlnDeliveryQueue queue;
}

internal unsafe struct mln_gpu_sync
{
    public uint size;
    public mln_gpu_sync_kind kind;
    public ulong handle;
    public ulong value;
}

internal unsafe struct mln_gpu_texture_android_hardware_buffer_export
{
    public ulong usage;
}

[StructLayout(LayoutKind.Explicit)]
internal unsafe struct mln_gpu_texture_data
{
    [FieldOffset(0)]
    public mln_metal_gpu_texture metal;

    [FieldOffset(0)]
    public mln_vulkan_gpu_texture vulkan;

    [FieldOffset(0)]
    public mln_d3d12_gpu_texture d3d12;

    [FieldOffset(0)]
    public mln_open_gl_gpu_texture open_gl;

    [FieldOffset(0)]
    public mln_web_gl_gpu_texture web_gl;

    [FieldOffset(0)]
    public mln_web_gpu_gpu_texture web_gpu;

    [FieldOffset(0)]
    public mln_io_surface_frame io_surface;

    [FieldOffset(0)]
    public mln_android_hardware_buffer_frame android_hardware_buffer;

    [FieldOffset(0)]
    public mln_dma_buf_frame dma_buf;

    [FieldOffset(0)]
    public mln_opaque_fd_gpu_texture opaque_fd;

    [FieldOffset(0)]
    public mln_dxgi_shared_texture_frame dxgi_shared_texture;
}

internal unsafe struct mln_gpu_texture_dma_buf_export
{
    public mln_dma_buf_format* formats;
    public nuint format_count;
}

internal unsafe struct mln_gpu_texture_export
{
    public mln_gpu_texture_export_kind kind;
    public mln_gpu_texture_export_data data;
}

[StructLayout(LayoutKind.Explicit)]
internal unsafe struct mln_gpu_texture_export_data
{
    [FieldOffset(0)]
    public mln_gpu_texture_android_hardware_buffer_export android_hardware_buffer;

    [FieldOffset(0)]
    public mln_gpu_texture_dma_buf_export dma_buf;
}

internal unsafe struct mln_gpu_texture_image_frame
{
    public MlnGpuTexture texture;
}

internal unsafe struct mln_gpu_texture_info
{
    public uint size;
    public mln_gpu_texture_kind kind;
    public mln_gpu_texture_data data;
}

internal unsafe struct mln_gpu_texture_options
{
    public uint size;
    public mln_gpu_texture_option_field fields;
    public mln_gpu_texture_export export_mode;
}

internal unsafe struct mln_http_header
{
    public mln_buffer_view name;
    public mln_buffer_view value;
}

internal unsafe struct mln_image_content
{
    public float left;
    public float top;
    public float right;
    public float bottom;
}

internal unsafe struct mln_image_source_options
{
    public uint size;
    public mln_image_source_option_field fields;
    public mln_lat_lng* coordinates;
    public nuint coordinate_count;
    public mln_buffer_view url;
    public mln_premultiplied_rgba8_image image;
}

internal unsafe struct mln_image_stretch
{
    public float from;
    public float to;
}

internal unsafe struct mln_io_surface_frame
{
    public void* surface;
}

internal unsafe struct mln_io_surface_image_frame
{
    public void* surface;
}

internal unsafe struct mln_json_document
{
    public uint size;
    public mln_json_document_kind kind;
    public mln_json_document_data data;
}

[StructLayout(LayoutKind.Explicit)]
internal unsafe struct mln_json_document_data
{
    [FieldOffset(0)]
    public mln_buffer_view url;

    [FieldOffset(0)]
    public mln_buffer_view text;
}

internal unsafe struct mln_lat_lng
{
    public double latitude;
    public double longitude;
}

internal unsafe struct mln_lat_lng_bounds
{
    public mln_lat_lng southwest;
    public mln_lat_lng northeast;
}

internal unsafe struct mln_library_capabilities
{
    public uint size;
    public uint render_backends;
    public uint open_gl_context_providers;
}

internal unsafe struct mln_log_handler
{
    public uint size;
    public delegate* unmanaged[Cdecl]<
        void*,
        mln_log_severity,
        mln_log_event,
        long,
        mln_buffer_view,
        void> callback;
    public void* user_data;
    public delegate* unmanaged[Cdecl]<void*, void> release_user_data;
    public MlnDeliveryQueue queue;
    public uint platform_severities;
}

internal unsafe struct mln_logical_extent
{
    public uint width;
    public uint height;
    public double scale_factor;
}

internal unsafe struct mln_logical_size
{
    public uint width;
    public uint height;
}

internal unsafe struct mln_map_create_options
{
    public uint size;
    public mln_map_create_option_field fields;
    public mln_logical_extent initial_extent;
    public mln_map_mode map_mode;
    public ulong event_mask;
    public byte tile_cache_enabled;
    public mln_buffer_view fallback_font_faces;
    public byte system_fonts_enabled;
    public byte local_ideographs_enabled;
    public mln_terrain_skirt_length terrain_skirt_length;
    public ulong terrain_drape_memory_limit;
    public mln_buffer_view text_language;
    public uint antialiasing_sample_count;
}

internal unsafe struct mln_map_options
{
    public uint size;
    public mln_map_option_field fields;
    public mln_edge_insets padding;
    public mln_padding_keep padding_keep;
    public mln_north_orientation north_orientation;
    public mln_constrain_mode constrain_mode;
    public mln_edge_insets frustum_offset;
    public byte center_clamped_to_ground;
    public mln_globe_pan_mode globe_pan_mode;
    public uint prefetch_zoom_delta;
    public double lod_zoom_tolerance;
    public double lod_zoom_shift;
    public mln_lat_lng_bounds bounds;
    public double min_zoom;
    public double max_zoom;
    public double min_pitch;
    public mln_pitch_limit max_pitch;
    public mln_camera_projection camera_projection;
    public ulong event_mask;
    public mln_unit_bezier transition_easing;
    public byte enable_placement_transitions;
    public mln_bearing_limit bearing_limit;
    public mln_animation_options bounds_animation;
    public mln_camera_elasticity elasticity;
    public mln_camera_detents detents;
    public mln_camera_notches notches;
    public mln_camera_momentum momentum;
    public mln_color clear_color;
    public uint antialiasing_sample_count;
}

internal unsafe struct mln_map_snapshot
{
    public uint size;
    public ulong generation;
    public byte fully_loaded;
    public byte gesture_in_progress;
    public byte transition_in_progress;
    public ulong event_mask;
    public ulong latest_render_update_generation;
    public mln_map_tile_settings tile;
    public mln_camera_settings camera_settings;
    public mln_free_camera free_camera;
    public mln_map_view view;
    public byte globe_rendering;
    public mln_map_transition_settings transitions;
    public mln_north_direction north_direction;
    public mln_color clear_color;
    public uint antialiasing_sample_count;
}

internal unsafe struct mln_map_tile_settings
{
    public uint prefetch_zoom_delta;
    public double lod_zoom_tolerance;
    public double lod_zoom_shift;
}

internal unsafe struct mln_map_transition_settings
{
    public mln_unit_bezier easing;
    public byte enable_placement_transitions;
}

internal unsafe struct mln_map_view
{
    public uint size;
    public mln_camera camera;
    public mln_logical_extent extent;
    public mln_map_viewport viewport;
    public mln_projection_definition projection;
}

internal unsafe struct mln_map_viewport
{
    public mln_edge_insets padding;
    public mln_north_orientation north_orientation;
    public mln_edge_insets frustum_offset;
    public byte center_clamped_to_ground;
    public mln_camera_projection camera_projection;
}

internal unsafe struct mln_mat4
{
    public mln_vec4 x;
    public mln_vec4 y;
    public mln_vec4 z;
    public mln_vec4 w;
}

internal unsafe struct mln_metal_borrowed_textures_target
{
    public mln_logical_size logical_size;
    public uint physical_width;
    public uint physical_height;
    public void** textures;
    public nuint texture_count;
    public void** depth_textures;
    public nuint depth_texture_count;
}

internal unsafe struct mln_metal_device_descriptor
{
    public void* device;
    public void* command_queue;
}

internal unsafe struct mln_metal_gpu_texture
{
    public void* texture;
}

internal unsafe struct mln_metal_image_frame
{
    public void* texture;
}

internal unsafe struct mln_metal_layer_target
{
    public mln_logical_size logical_size;
    public void* layer;
}

internal unsafe struct mln_metal_texture_frame
{
    public void* texture;
    public void* device;
    public ulong pixel_format;
    public void* depth_texture;
    public ulong depth_pixel_format;
}

internal unsafe struct mln_momentum_curve
{
    public double reference_speed;
    public double duration_ms;
    public double duration_exponent;
    public mln_unit_bezier easing;
}

internal unsafe struct mln_momentum_friction
{
    public double half_life_ms;
    public double stop_speed;
}

[StructLayout(LayoutKind.Explicit)]
internal unsafe struct mln_momentum_model_data
{
    [FieldOffset(0)]
    public mln_momentum_friction friction;

    [FieldOffset(0)]
    public mln_momentum_curve curve;
}

internal unsafe struct mln_network_state
{
    public uint size;
    public mln_network_mode mode;
    public mln_network_status status;
}

internal unsafe struct mln_north_direction
{
    public mln_north_direction_kind kind;
    public mln_north_direction_data data;
}

[StructLayout(LayoutKind.Explicit)]
internal unsafe struct mln_north_direction_data
{
    [FieldOffset(0)]
    public double angle_degrees;

    [FieldOffset(0)]
    public mln_pole pole;
}

internal unsafe struct mln_oblique_projection
{
    public mln_screen_point height_offset;
}

internal unsafe struct mln_offline_region_definition
{
    public uint size;
    public mln_buffer_view style_url;
    public double min_zoom;
    public double max_zoom;
    public float pixel_ratio;
    public byte include_ideographs;
    public mln_offline_region_definition_type type;
    public mln_offline_region_shape shape;
}

internal unsafe struct mln_offline_region_expiry
{
    public mln_offline_region_expiry_field fields;
    public long stale_after_unix_ms;
    public long usable_offline_until_unix_ms;
    public ulong stale_resource_count;
    public ulong unusable_resource_count;
}

internal unsafe struct mln_offline_region_info
{
    public long id;
    public mln_offline_region_definition definition;
    public byte* metadata;
    public nuint metadata_size;
}

[StructLayout(LayoutKind.Explicit)]
internal unsafe struct mln_offline_region_shape
{
    [FieldOffset(0)]
    public mln_lat_lng_bounds bounds;

    [FieldOffset(0)]
    public mln_buffer_view geometry;
}

internal unsafe struct mln_offline_region_status
{
    public mln_offline_region_download_state download_state;
    public ulong completed_resource_count;
    public ulong completed_resource_size;
    public ulong completed_tile_count;
    public ulong required_tile_count;
    public ulong completed_tile_size;
    public ulong required_resource_count;
    public byte required_resource_count_is_precise;
    public byte complete;
}

internal unsafe struct mln_offline_region_update
{
    public uint size;
    public mln_offline_region_update_field fields;
    public byte* metadata;
    public nuint metadata_size;
    public mln_offline_region_download_state download_state;
    public ulong observed_events;
}

internal unsafe struct mln_offscreen_target
{
    public mln_logical_size logical_size;
}

internal unsafe struct mln_ohos_window_target
{
    public mln_logical_size logical_size;
    public void* window;
}

internal unsafe struct mln_opaque_fd_frame
{
    public int fd;
    public ulong allocation_size;
    public byte dedicated;
    public uint format;
    public int depth_fd;
    public ulong depth_allocation_size;
    public byte depth_dedicated;
    public uint depth_format;
}

internal unsafe struct mln_opaque_fd_gpu_texture
{
    public int fd;
    public ulong allocation_size;
    public byte dedicated;
    public uint format;
}

internal unsafe struct mln_open_gl_borrowed_textures_target
{
    public mln_logical_size logical_size;
    public uint physical_width;
    public uint physical_height;
    public uint* textures;
    public nuint texture_count;
    public uint target;
    public uint* depth_textures;
    public nuint depth_texture_count;
}

internal unsafe struct mln_open_gl_gpu_texture
{
    public uint texture;
}

internal unsafe struct mln_open_gl_image_frame
{
    public uint texture;
    public uint width;
    public uint height;
}

internal unsafe struct mln_open_gl_surface_target
{
    public mln_logical_size logical_size;
    public void* surface;
}

internal unsafe struct mln_open_gl_texture_frame
{
    public uint texture;
    public uint target;
    public uint depth_texture;
    public uint depth_internal_format;
}

internal unsafe struct mln_pitch_limit
{
    public mln_pitch_limit_kind kind;
    public mln_pitch_limit_data data;
}

internal unsafe struct mln_pitch_limit_curve
{
    public double low_zoom;
    public double high_zoom;
    public double low_pitch;
    public double high_pitch;
    public mln_unit_bezier curve;
}

[StructLayout(LayoutKind.Explicit)]
internal unsafe struct mln_pitch_limit_data
{
    [FieldOffset(0)]
    public double @fixed;

    [FieldOffset(0)]
    public mln_pitch_limit_curve curve;
}

internal unsafe struct mln_plugin_entry_point_module
{
    public void* entry;
    public void* user_data;
    public mln_buffer_view config;
}

internal unsafe struct mln_plugin_geometry_source_options
{
    public mln_plugin_geometry_source_option_field fields;
    public uint buffer;
    public double tolerance;
    public byte clip;
    public byte wrap;
}

internal unsafe struct mln_plugin_library_path_module
{
    public mln_buffer_view path;
    public mln_buffer_view symbol;
    public mln_buffer_view config;
}

internal unsafe struct mln_plugin_module
{
    public uint size;
    public mln_plugin_module_kind kind;
    public mln_plugin_module_data data;
}

[StructLayout(LayoutKind.Explicit)]
internal unsafe struct mln_plugin_module_data
{
    [FieldOffset(0)]
    public mln_plugin_library_path_module library_path;

    [FieldOffset(0)]
    public mln_plugin_entry_point_module entry_point;

    [FieldOffset(0)]
    public mln_plugin_web_module web_module;
}

internal unsafe struct mln_plugin_raster_dem_source_options
{
    public mln_plugin_raster_dem_source_option_field fields;
    public mln_style_raster_dem_encoding encoding;
}

internal unsafe struct mln_plugin_source_handler
{
    public uint size;
    public delegate* unmanaged[Cdecl]<
        void*,
        mln_plugin_tile_fetch_info*,
        MlnTileRequest,
        void> fetch_tile;
    public delegate* unmanaged[Cdecl]<void*, mln_plugin_tile_cancel_info*, void> cancel_tile;
    public void* user_data;
    public delegate* unmanaged[Cdecl]<void*, void> release_user_data;
    public MlnDeliveryQueue queue;
}

[StructLayout(LayoutKind.Explicit)]
internal unsafe struct mln_plugin_source_kind_options
{
    [FieldOffset(0)]
    public mln_plugin_geometry_source_options geometry;

    [FieldOffset(0)]
    public mln_plugin_raster_dem_source_options raster_dem;
}

internal unsafe struct mln_plugin_source_type_options
{
    public uint size;
    public mln_plugin_source_type_option_field fields;
    public mln_buffer_view name;
    public mln_plugin_source_kind kind;
    public mln_plugin_source_kind_options kind_options;
    public double min_zoom;
    public double max_zoom;
    public uint tile_size;
    public mln_style_tile_scheme scheme;
    public mln_lat_lng_bounds bounds;
    public mln_buffer_view attribution;
    public byte fetches_optional;
}

internal unsafe struct mln_plugin_tile_bytes
{
    public mln_buffer_view bytes;
    public mln_plugin_tile_times times;
}

internal unsafe struct mln_plugin_tile_cancel_info
{
    public uint size;
    public mln_buffer_view source_id;
    public mln_buffer_view options_json;
    public mln_canonical_tile_id tile_id;
}

internal unsafe struct mln_plugin_tile_error
{
    public mln_buffer_view message;
    public byte retrying;
}

internal unsafe struct mln_plugin_tile_fetch_info
{
    public uint size;
    public mln_buffer_view source_id;
    public mln_buffer_view options_json;
    public mln_canonical_tile_id tile_id;
    public mln_plugin_tile_necessity necessity;
    public mln_buffer_view projection_name;
    public mln_crs_bounds tile_bounds;
}

internal unsafe struct mln_plugin_tile_json
{
    public mln_buffer_view json;
    public mln_plugin_tile_times times;
}

internal unsafe struct mln_plugin_tile_response
{
    public uint size;
    public mln_plugin_tile_response_kind kind;
    public mln_plugin_tile_response_data data;
}

[StructLayout(LayoutKind.Explicit)]
internal unsafe struct mln_plugin_tile_response_data
{
    [FieldOffset(0)]
    public mln_plugin_tile_json geojson;

    [FieldOffset(0)]
    public mln_plugin_tile_bytes mvt;

    [FieldOffset(0)]
    public mln_plugin_tile_bytes mlt;

    [FieldOffset(0)]
    public mln_plugin_tile_bytes encoded_image;

    [FieldOffset(0)]
    public mln_plugin_tile_times empty;

    [FieldOffset(0)]
    public mln_plugin_tile_error error;
}

internal unsafe struct mln_plugin_tile_times
{
    public mln_plugin_tile_times_field fields;
    public long modified_unix_ms;
    public long expires_unix_ms;
}

internal unsafe struct mln_plugin_web_module
{
    public uint module;
    public mln_buffer_view config;
}

internal unsafe struct mln_premultiplied_rgba8_image
{
    public uint size;
    public uint width;
    public uint height;
    public uint stride;
    public byte* pixels;
    public nuint byte_length;
}

internal unsafe struct mln_projected_point
{
    public mln_screen_point point;
    public double camera_distance;
    public byte occluded;
}

internal unsafe struct mln_projection_definition
{
    public FromArray from;
    public ToArray to;
    public double transition;

    [System.Runtime.CompilerServices.InlineArray(128)]
    public struct FromArray
    {
        private sbyte element;
    }

    [System.Runtime.CompilerServices.InlineArray(128)]
    public struct ToArray
    {
        private sbyte element;
    }
}

internal unsafe struct mln_quaternion
{
    public double x;
    public double y;
    public double z;
    public double w;
}

internal unsafe struct mln_queue_lock
{
    public delegate* unmanaged[Cdecl]<void*, void> @lock;
    public delegate* unmanaged[Cdecl]<void*, void> unlock;
    public void* user_data;
    public delegate* unmanaged[Cdecl]<void*, void> release_user_data;
}

internal unsafe struct mln_render_abandon_result
{
    public uint size;
    public mln_render_abandon_disposition disposition;
    public uint quarantined_resource_count;
    public uint reserved;
}

internal unsafe struct mln_render_attach_options
{
    public uint size;
    public mln_render_driver_kind driver;
    public uint producer_sync_kinds;
    public mln_wake frame_wake;
    public mln_wake redraw_wake;
    public mln_wake driver_work_wake;
    public byte keep_depth;
}

internal unsafe struct mln_render_capabilities
{
    public uint size;
    public mln_render_driver_kind driver;
    public uint texture_ring_depth;
    public uint flags;
    public mln_gpu_sync_kind producer_sync_kind;
    public uint consumer_sync_kinds;
    public mln_gpu_export_kind export_kind;
}

internal unsafe struct mln_render_frame_batch_view
{
    public uint size;
    public uint result_size;
    public mln_render_frame_result* results;
    public nuint result_count;
}

internal unsafe struct mln_render_frame_result
{
    public uint size;
    public mln_render_result disposition;
    public ulong token;
    public ulong map_update_generation;
    public ulong generation;
    public ulong frame_generation;
    public byte needs_repaint;
    public mln_map_view view;
    public mln_frame_transform frame_transform;
    public mln_render_mode mode;
}

internal unsafe struct mln_render_snapshot
{
    public uint size;
    public mln_render_state state;
    public mln_logical_extent extent;
    public ulong generation;
    public ulong frame_generation;
    public uint acquired_frame_count;
    public mln_status failure_status;
    public byte has_target;
}

internal unsafe struct mln_render_target
{
    public uint size;
    public mln_render_target_kind kind;
    public mln_render_target_data data;
}

[StructLayout(LayoutKind.Explicit)]
internal unsafe struct mln_render_target_data
{
    [FieldOffset(0)]
    public mln_offscreen_target offscreen;

    [FieldOffset(0)]
    public mln_metal_layer_target metal_layer;

    [FieldOffset(0)]
    public mln_win32_window_target win32_window;

    [FieldOffset(0)]
    public mln_xlib_window_target xlib_window;

    [FieldOffset(0)]
    public mln_wayland_surface_target wayland_surface;

    [FieldOffset(0)]
    public mln_android_window_target android_window;

    [FieldOffset(0)]
    public mln_ohos_window_target ohos_window;

    [FieldOffset(0)]
    public mln_vulkan_surface_target vulkan_surface;

    [FieldOffset(0)]
    public mln_open_gl_surface_target open_gl_surface;

    [FieldOffset(0)]
    public mln_metal_borrowed_textures_target metal_borrowed_textures;

    [FieldOffset(0)]
    public mln_vulkan_borrowed_textures_target vulkan_borrowed_textures;

    [FieldOffset(0)]
    public mln_open_gl_borrowed_textures_target open_gl_borrowed_textures;

    [FieldOffset(0)]
    public mln_exported_ring_target exported_ring;

    [FieldOffset(0)]
    public mln_web_canvas_target web_canvas;

    [FieldOffset(0)]
    public mln_d3d12_borrowed_textures_target d3d12_borrowed_textures;

    [FieldOffset(0)]
    public mln_d3d12_composition_target d3d12_composition;

    [FieldOffset(0)]
    public mln_web_gl_borrowed_textures_target web_gl_borrowed_textures;
}

internal unsafe struct mln_rendered_feature
{
    public mln_buffer_view feature;
    public mln_buffer_view layer_id;
    public mln_buffer_view source_id;
    public mln_buffer_view source_layer_id;
    public mln_buffer_view state;
}

internal unsafe struct mln_rendered_feature_query_options
{
    public uint size;
    public mln_rendered_feature_query_option_field fields;
    public mln_buffer_view* layer_ids;
    public nuint layer_id_count;
    public mln_buffer_view filter;
}

internal unsafe struct mln_rendered_query_geometry
{
    public uint size;
    public mln_rendered_query_geometry_type type;
    public mln_rendered_query_geometry_data data;
}

[StructLayout(LayoutKind.Explicit)]
internal unsafe struct mln_rendered_query_geometry_data
{
    [FieldOffset(0)]
    public mln_screen_point point;

    [FieldOffset(0)]
    public mln_screen_box box;

    [FieldOffset(0)]
    public mln_screen_line_string line_string;
}

internal unsafe struct mln_rendering_stats
{
    public double encoding_time_ms;
    public double rendering_time_ms;
    public long frame_count;
    public long draw_call_count;
    public long total_draw_call_count;
}

internal unsafe struct mln_resource_provider
{
    public uint size;
    public delegate* unmanaged[Cdecl]<
        void*,
        mln_resource_request_info*,
        MlnResourceRequest,
        void> callback;
    public void* user_data;
    public delegate* unmanaged[Cdecl]<void*, void> release_user_data;
    public MlnDeliveryQueue queue;
    public mln_resource_route* routes;
    public nuint route_count;
}

internal unsafe struct mln_resource_range
{
    public ulong start;
    public ulong end;
}

internal unsafe struct mln_resource_request_cancel_handler
{
    public uint size;
    public delegate* unmanaged[Cdecl]<void*, MlnResourceRequest, void> callback;
    public void* user_data;
    public delegate* unmanaged[Cdecl]<void*, void> release_user_data;
    public MlnDeliveryQueue queue;
}

internal unsafe struct mln_resource_request_info
{
    public uint size;
    public mln_resource_request_field fields;
    public mln_buffer_view requested_url;
    public mln_resource_kind kind;
    public mln_resource_loading_method loading_method;
    public mln_resource_priority priority;
    public mln_resource_usage usage;
    public mln_resource_storage_policy storage_policy;
    public mln_resource_range range;
    public long prior_modified_unix_ms;
    public long prior_expires_unix_ms;
    public mln_buffer_view prior_etag;
    public byte* prior_data;
    public nuint prior_data_size;
}

internal unsafe struct mln_resource_response
{
    public uint size;
    public mln_resource_response_field fields;
    public mln_resource_response_status status;
    public mln_resource_error_reason error_reason;
    public byte* bytes;
    public nuint byte_count;
    public mln_buffer_view error_message;
    public byte must_revalidate;
    public long modified_unix_ms;
    public long expires_unix_ms;
    public mln_buffer_view etag;
    public long retry_after_unix_ms;
    public byte no_store;
}

internal unsafe struct mln_resource_route
{
    public uint size;
    public uint kinds;
    public mln_buffer_view url_prefix;
}

internal unsafe struct mln_resource_transform
{
    public uint size;
    public delegate* unmanaged[Cdecl]<
        void*,
        mln_resource_kind,
        mln_buffer_view,
        MlnResourceTransformRequest,
        void> callback;
    public void* user_data;
    public delegate* unmanaged[Cdecl]<void*, void> release_user_data;
    public MlnDeliveryQueue queue;
}

internal unsafe struct mln_resource_transform_error
{
    public uint size;
    public mln_resource_transform_error_field fields;
    public mln_resource_error_reason reason;
    public mln_buffer_view message;
    public long retry_after_unix_ms;
}

internal unsafe struct mln_resource_transform_response
{
    public uint size;
    public mln_buffer_view url;
    public mln_http_header* headers;
    public nuint header_count;
}

internal unsafe struct mln_runtime_event
{
    public mln_runtime_event_type type;
    public mln_runtime_event_source_type source_type;
    public ulong source;
    public ulong generation;
    public mln_runtime_event_payload_type payload_type;
    public mln_buffer_view message;
    public mln_runtime_event_payload payload;
}

internal unsafe struct mln_runtime_event_camera_change
{
    public mln_camera_change_mode mode;
    public mln_camera_change_source source;
    public uint parts;
    public byte gesture_in_progress;
    public byte transition_in_progress;
}

internal unsafe struct mln_runtime_event_camera_motion
{
    public byte gesture_in_progress;
    public byte transition_in_progress;
}

internal unsafe struct mln_runtime_event_camera_notch
{
    public mln_camera_axis axis;
    public double value;
    public uint kind;
    public mln_camera_notch_source source;
}

internal unsafe struct mln_runtime_event_glyphs
{
    public mln_buffer_view* font_stack;
    public nuint font_count;
    public uint first;
    public uint last;
    public byte font_face;
}

internal unsafe struct mln_runtime_event_handler
{
    public uint size;
    public delegate* unmanaged[Cdecl]<void*, mln_event_batch_view*, void> callback;
    public void* user_data;
    public delegate* unmanaged[Cdecl]<void*, void> release_user_data;
    public MlnDeliveryQueue queue;
}

internal unsafe struct mln_runtime_event_loading_failed
{
    public mln_map_load_error error;
}

internal unsafe struct mln_runtime_event_offline_region_response_error
{
    public long region_id;
    public mln_resource_error_reason reason;
}

internal unsafe struct mln_runtime_event_offline_region_status
{
    public long region_id;
    public mln_offline_region_status status;
}

[StructLayout(LayoutKind.Explicit)]
internal unsafe struct mln_runtime_event_payload
{
    [FieldOffset(0)]
    public mln_runtime_event_camera_change camera_change;

    [FieldOffset(0)]
    public mln_runtime_event_loading_failed loading_failed;

    [FieldOffset(0)]
    public mln_runtime_event_render_frame render_frame;

    [FieldOffset(0)]
    public mln_runtime_event_style_image style_image;

    [FieldOffset(0)]
    public mln_runtime_event_tile_action tile_action;

    [FieldOffset(0)]
    public mln_runtime_event_source_changed source_changed;

    [FieldOffset(0)]
    public mln_runtime_event_offline_region_status offline_region_status;

    [FieldOffset(0)]
    public mln_runtime_event_offline_region_response_error offline_region_response_error;

    [FieldOffset(0)]
    public mln_runtime_event_glyphs glyphs;

    [FieldOffset(0)]
    public mln_runtime_event_sprite sprite;

    [FieldOffset(0)]
    public mln_runtime_event_camera_notch camera_notch;

    [FieldOffset(0)]
    public mln_runtime_event_camera_motion camera_motion;
}

internal unsafe struct mln_runtime_event_render_frame
{
    public mln_render_mode mode;
    public byte needs_repaint;
    public byte placement_changed;
    public mln_rendering_stats stats;
}

internal unsafe struct mln_runtime_event_source_changed
{
    public mln_buffer_view source_id;
}

internal unsafe struct mln_runtime_event_sprite
{
    public mln_buffer_view id;
    public mln_buffer_view url;
}

internal unsafe struct mln_runtime_event_style_image
{
    public mln_buffer_view image_id;
}

internal unsafe struct mln_runtime_event_tile_action
{
    public mln_buffer_view source_id;
    public mln_tile_operation operation;
    public mln_tile_id tile_id;
}

internal unsafe struct mln_runtime_options
{
    public uint size;
    public mln_runtime_option_field fields;
    public mln_buffer_view asset_path;
    public mln_buffer_view cache_path;
    public MlnRegistry registry;
    public mln_buffer_view user_agent;
    public uint worker_thread_count;
}

internal unsafe struct mln_screen_box
{
    public mln_screen_point min;
    public mln_screen_point max;
}

internal unsafe struct mln_screen_line_string
{
    public mln_screen_point* points;
    public nuint point_count;
}

internal unsafe struct mln_screen_point
{
    public double x;
    public double y;
}

internal unsafe struct mln_source_feature
{
    public mln_buffer_view feature;
    public mln_buffer_view source_layer_id;
}

internal unsafe struct mln_source_feature_query_options
{
    public uint size;
    public mln_source_feature_query_option_field fields;
    public mln_buffer_view* source_layer_ids;
    public nuint source_layer_id_count;
    public mln_buffer_view filter;
}

internal unsafe struct mln_source_tile_selection
{
    public uint size;
    public mln_source_tile_selection_kind kind;
    public mln_source_tile_selection_data data;
}

[StructLayout(LayoutKind.Explicit)]
internal unsafe struct mln_source_tile_selection_data
{
    [FieldOffset(0)]
    public mln_canonical_tile_id tile;

    [FieldOffset(0)]
    public mln_lat_lng_bounds region;
}

internal unsafe struct mln_style_expression_camera
{
    public double zoom;
    public double bearing;
    public double pitch;
    public double roll;
    public double field_of_view;
    public mln_lat_lng center;
    public double center_altitude;
    public double viewport_width;
    public double viewport_height;
    public double meters_per_pixel;
    public byte is_globe;
}

internal unsafe struct mln_style_expression_info
{
    public uint size;
    public byte is_feature_constant;
    public byte is_zoom_constant;
}

internal unsafe struct mln_style_expression_inputs
{
    public uint size;
    public mln_style_expression_input_field fields;
    public double zoom;
    public double color_ramp_parameter;
    public mln_buffer_view feature;
    public mln_buffer_view feature_state;
    public mln_buffer_view global_state;
    public mln_canonical_tile_id canonical_tile_id;
    public mln_buffer_view* available_images;
    public nuint available_image_count;
    public mln_style_expression_camera camera;
}

internal unsafe struct mln_style_expression_options
{
    public uint size;
    public mln_style_expression_option_field fields;
    public mln_style_expression_type expected_type;
    public MlnRegistry registry;
}

internal unsafe struct mln_style_expression_type
{
    public mln_style_expression_type_kind kind;
    public mln_style_expression_type_kind item_kind;
    public uint item_count;
}

internal unsafe struct mln_style_image_info
{
    public uint width;
    public uint height;
    public mln_style_image_info_field fields;
    public mln_buffer_view pixels;
    public mln_image_stretch* stretch_x;
    public nuint stretch_x_count;
    public mln_image_stretch* stretch_y;
    public nuint stretch_y_count;
    public mln_image_content content;
    public mln_style_image_text_fit text_fit_width;
    public mln_style_image_text_fit text_fit_height;
    public float pixel_ratio;
    public byte sdf;
    public byte keep_unused;
    public byte dynamic;
}

internal unsafe struct mln_style_image_options
{
    public uint size;
    public mln_style_image_option_field fields;
    public mln_image_stretch* stretch_x;
    public nuint stretch_x_count;
    public mln_image_stretch* stretch_y;
    public nuint stretch_y_count;
    public mln_image_content content;
    public mln_style_image_text_fit text_fit_width;
    public mln_style_image_text_fit text_fit_height;
    public float pixel_ratio;
    public byte sdf;
    public byte keep_unused;
}

internal unsafe struct mln_style_layer_info
{
    public mln_buffer_view id;
    public mln_buffer_view type;
    public mln_buffer_view source_id;
    public mln_buffer_view source_layer;
    public double min_zoom;
    public double max_zoom;
    public mln_style_layer_visibility visibility;
}

internal unsafe struct mln_style_source_options
{
    public uint size;
    public mln_style_source_option_field fields;
    public byte is_volatile;
    public byte synchronous_tiling;
}

internal unsafe struct mln_texture_image_info
{
    public uint width;
    public uint height;
    public uint stride;
    public nuint byte_length;
}

internal unsafe struct mln_texture_readback_result
{
    public mln_buffer_view data;
    public mln_texture_image_info info;
}

internal unsafe struct mln_tile_id
{
    public uint overscaled_z;
    public uint canonical_z;
    public uint canonical_x;
    public uint canonical_y;
}

internal unsafe struct mln_unit_bezier
{
    public double x1;
    public double y1;
    public double x2;
    public double y2;
}

internal unsafe struct mln_vec3
{
    public double x;
    public double y;
    public double z;
}

internal unsafe struct mln_vec4
{
    public double x;
    public double y;
    public double z;
    public double w;
}

internal unsafe struct mln_video_source_options
{
    public uint size;
    public mln_video_source_option_field fields;
    public mln_lat_lng* coordinates;
    public nuint coordinate_count;
    public mln_video_playback playback;
    public double position_ms;
}

internal unsafe struct mln_view_bearing_result
{
    public uint size;
    public byte has_bearing;
    public double bearing;
}

internal unsafe struct mln_view_location_info
{
    public uint size;
    public mln_view_location_info_field fields;
    public byte is_geographic;
    public byte occluded;
    public double elevation_meters;
    public double meters_per_pixel;
    public mln_north_direction north_direction;
}

internal unsafe struct mln_vulkan_borrowed_texture
{
    public ulong image;
    public ulong image_view;
}

internal unsafe struct mln_vulkan_borrowed_textures_target
{
    public mln_logical_size logical_size;
    public uint physical_width;
    public uint physical_height;
    public mln_vulkan_borrowed_texture* textures;
    public nuint texture_count;
    public uint format;
    public uint final_layout;
    public mln_vulkan_image_owner owner;
    public mln_vulkan_borrowed_texture* depth_textures;
    public nuint depth_texture_count;
    public uint depth_format;
    public uint depth_final_layout;
}

internal unsafe struct mln_vulkan_context_descriptor
{
    public void* instance;
    public void* physical_device;
    public void* device;
    public void* graphics_queue;
    public uint graphics_queue_family_index;
    public void* get_instance_proc_addr;
    public void* get_device_proc_addr;
}

internal unsafe struct mln_vulkan_device_descriptor
{
    public mln_vulkan_context_descriptor context;
    public mln_queue_lock queue_lock;
    public mln_buffer_view* enabled_extensions;
    public nuint enabled_extension_count;
    public void* enabled_features;
}

internal unsafe struct mln_vulkan_gpu_texture
{
    public ulong image;
    public ulong image_view;
    public uint format;
    public uint initial_layout;
}

internal unsafe struct mln_vulkan_image_frame
{
    public MlnGpuDevice device;
    public ulong image;
    public uint width;
    public uint height;
    public uint layout;
}

internal unsafe struct mln_vulkan_surface_target
{
    public mln_logical_size logical_size;
    public ulong surface;
}

internal unsafe struct mln_vulkan_texture_frame
{
    public ulong image;
    public ulong image_view;
    public void* device;
    public uint format;
    public uint layout;
    public ulong depth_image;
    public ulong depth_image_view;
    public uint depth_format;
    public uint depth_layout;
}

internal unsafe struct mln_wake
{
    public delegate* unmanaged[Cdecl]<void*, void> callback;
    public void* user_data;
    public delegate* unmanaged[Cdecl]<void*, void> release_user_data;
    public MlnDeliveryQueue queue;
}

internal unsafe struct mln_wayland_surface_target
{
    public mln_logical_size logical_size;
    public void* display;
    public void* surface;
}

internal unsafe struct mln_web_canvas_target
{
    public mln_logical_size logical_size;
    public uint canvas;
    public mln_buffer_view format;
}

internal unsafe struct mln_web_gl_borrowed_textures_target
{
    public mln_logical_size logical_size;
    public uint physical_width;
    public uint physical_height;
    public uint* textures;
    public nuint texture_count;
    public uint* depth_textures;
    public nuint depth_texture_count;
}

internal unsafe struct mln_web_gl_context_descriptor
{
    public uint context;
}

internal unsafe struct mln_web_gl_gpu_texture
{
    public uint texture;
}

internal unsafe struct mln_web_gl_image_frame
{
    public uint texture;
    public uint width;
    public uint height;
}

internal unsafe struct mln_web_gl_texture_frame
{
    public uint texture;
    public uint target;
    public uint depth_texture;
}

internal unsafe struct mln_web_gpu_device_descriptor
{
    public uint device;
}

internal unsafe struct mln_web_gpu_gpu_texture
{
    public uint texture;
}

internal unsafe struct mln_web_gpu_image_frame
{
    public MlnGpuDevice device;
    public uint texture;
}

internal unsafe struct mln_wgl_context_descriptor
{
    public void* device_context;
    public void* share_context;
    public void* get_proc_address;
}

internal unsafe struct mln_win32_window_target
{
    public mln_logical_size logical_size;
    public void* window;
}

internal unsafe struct mln_world_point
{
    public double x;
    public double y;
}

internal unsafe struct mln_xlib_window_target
{
    public mln_logical_size logical_size;
    public void* display;
    public ulong window;
}

internal enum mln_acquired_frame_texture_kind : uint
{
    MLN_ACQUIRED_FRAME_TEXTURE_KIND_METAL = 1,
    MLN_ACQUIRED_FRAME_TEXTURE_KIND_VULKAN = 2,
    MLN_ACQUIRED_FRAME_TEXTURE_KIND_OPEN_GL = 3,
    MLN_ACQUIRED_FRAME_TEXTURE_KIND_WEB_GL = 4,
    MLN_ACQUIRED_FRAME_TEXTURE_KIND_D3D12 = 5,
    MLN_ACQUIRED_FRAME_TEXTURE_KIND_IO_SURFACE = 6,
    MLN_ACQUIRED_FRAME_TEXTURE_KIND_DMA_BUF = 7,
    MLN_ACQUIRED_FRAME_TEXTURE_KIND_ANDROID_HARDWARE_BUFFER = 8,
    MLN_ACQUIRED_FRAME_TEXTURE_KIND_DXGI_SHARED_TEXTURE = 9,
    MLN_ACQUIRED_FRAME_TEXTURE_KIND_OPAQUE_FD = 10,
}

internal enum mln_animation_option_field : uint
{
    MLN_ANIMATION_OPTION_DURATION = 1,
    MLN_ANIMATION_OPTION_VELOCITY = 2,
    MLN_ANIMATION_OPTION_MIN_ZOOM = 4,
    MLN_ANIMATION_OPTION_EASING = 8,
    MLN_ANIMATION_OPTION_TRANSITION_ID = 16,
    MLN_ANIMATION_OPTION_MAX_DURATION = 32,
}

internal enum mln_bearing_limit_kind : uint
{
    MLN_BEARING_LIMIT_KIND_FREE = 0,
    MLN_BEARING_LIMIT_KIND_LOCKED = 1,
    MLN_BEARING_LIMIT_KIND_LOCKED_BELOW = 2,
}

internal enum mln_cache_database_operation : uint
{
    MLN_CACHE_DATABASE_OPERATION_CLEAR = 1,
    MLN_CACHE_DATABASE_OPERATION_INVALIDATE = 2,
    MLN_CACHE_DATABASE_OPERATION_PACK = 3,
    MLN_CACHE_DATABASE_OPERATION_RESET = 4,
}

internal enum mln_camera_axis : uint
{
    MLN_CAMERA_AXIS_ZOOM = 0,
    MLN_CAMERA_AXIS_BEARING = 1,
    MLN_CAMERA_AXIS_PITCH = 2,
}

internal enum mln_camera_change_mode : uint
{
    MLN_CAMERA_CHANGE_MODE_IMMEDIATE = 0,
    MLN_CAMERA_CHANGE_MODE_ANIMATED = 1,
}

internal enum mln_camera_change_part_flag : uint
{
    MLN_CAMERA_CHANGE_PART_PAN = 1,
    MLN_CAMERA_CHANGE_PART_ZOOM = 2,
    MLN_CAMERA_CHANGE_PART_BEARING = 4,
    MLN_CAMERA_CHANGE_PART_PITCH = 8,
}

internal enum mln_camera_change_source : uint
{
    MLN_CAMERA_CHANGE_SOURCE_COMMAND = 0,
    MLN_CAMERA_CHANGE_SOURCE_GESTURE = 1,
    MLN_CAMERA_CHANGE_SOURCE_MOMENTUM = 2,
}

internal enum mln_camera_delta_field : uint
{
    MLN_CAMERA_DELTA_OFFSET = 1,
    MLN_CAMERA_DELTA_SCALE = 2,
    MLN_CAMERA_DELTA_BEARING = 4,
    MLN_CAMERA_DELTA_PITCH = 8,
    MLN_CAMERA_DELTA_ANCHOR = 16,
}

internal enum mln_camera_fit_area_kind : uint
{
    MLN_CAMERA_FIT_AREA_KIND_BOUNDS = 1,
    MLN_CAMERA_FIT_AREA_KIND_COORDINATES = 2,
    MLN_CAMERA_FIT_AREA_KIND_GEOMETRY_JSON = 3,
}

internal enum mln_camera_fit_option_field : uint
{
    MLN_CAMERA_FIT_OPTION_MARGIN = 1,
    MLN_CAMERA_FIT_OPTION_FOCUS = 2,
    MLN_CAMERA_FIT_OPTION_CENTER = 4,
    MLN_CAMERA_FIT_OPTION_BEARING = 8,
    MLN_CAMERA_FIT_OPTION_PITCH = 16,
    MLN_CAMERA_FIT_OPTION_MAX_ZOOM = 32,
}

internal enum mln_camera_notch_source : uint
{
    MLN_CAMERA_NOTCH_SOURCE_ACTIVE = 0,
    MLN_CAMERA_NOTCH_SOURCE_MOMENTUM = 1,
}

internal enum mln_camera_option_field : uint
{
    MLN_CAMERA_OPTION_CENTER = 1,
    MLN_CAMERA_OPTION_ZOOM = 2,
    MLN_CAMERA_OPTION_BEARING = 4,
    MLN_CAMERA_OPTION_PITCH = 8,
    MLN_CAMERA_OPTION_CENTER_ALTITUDE = 16,
    MLN_CAMERA_OPTION_FOCUS = 32,
    MLN_CAMERA_OPTION_ANCHOR = 64,
    MLN_CAMERA_OPTION_ROLL = 128,
    MLN_CAMERA_OPTION_FOV = 256,
}

internal enum mln_camera_projection_kind : uint
{
    MLN_CAMERA_PROJECTION_KIND_PERSPECTIVE = 0,
    MLN_CAMERA_PROJECTION_KIND_OBLIQUE = 1,
}

internal enum mln_camera_transition_outcome : uint
{
    MLN_CAMERA_TRANSITION_OUTCOME_COMPLETED = 0,
    MLN_CAMERA_TRANSITION_OUTCOME_CANCELLED = 1,
    MLN_CAMERA_TRANSITION_OUTCOME_CLOSED = 2,
    MLN_CAMERA_TRANSITION_OUTCOME_REPLACED = 3,
}

internal enum mln_camera_update_mode : uint
{
    MLN_CAMERA_UPDATE_MODE_JUMP = 0,
    MLN_CAMERA_UPDATE_MODE_EASE = 1,
    MLN_CAMERA_UPDATE_MODE_FLY = 2,
}

internal enum mln_clip_depth_range : uint
{
    MLN_CLIP_DEPTH_RANGE_ZERO_TO_ONE = 1,
    MLN_CLIP_DEPTH_RANGE_NEGATIVE_ONE_TO_ONE = 2,
}

internal enum mln_cluster_feature_kind : uint
{
    MLN_CLUSTER_FEATURE_KIND_CHILDREN = 1,
    MLN_CLUSTER_FEATURE_KIND_LEAVES = 2,
}

internal enum mln_constrain_mode : uint
{
    MLN_CONSTRAIN_MODE_NONE = 0,
    MLN_CONSTRAIN_MODE_HEIGHT_ONLY = 1,
    MLN_CONSTRAIN_MODE_WIDTH_AND_HEIGHT = 2,
    MLN_CONSTRAIN_MODE_SCREEN = 3,
}

internal enum mln_d3d12_composition_kind : uint
{
    MLN_D3D12_COMPOSITION_KIND_VISUAL = 1,
    MLN_D3D12_COMPOSITION_KIND_SWAP_CHAIN_PANEL = 2,
}

internal enum mln_depth_stencil_format_flag : uint
{
    MLN_DEPTH_STENCIL_FORMAT_FLAG_DEPTH24_STENCIL8 = 1,
    MLN_DEPTH_STENCIL_FORMAT_FLAG_DEPTH32_FLOAT_STENCIL8 = 2,
}

internal enum mln_dynamic_image_target_kind : uint
{
    MLN_DYNAMIC_IMAGE_TARGET_KIND_STYLE_IMAGE = 1,
    MLN_DYNAMIC_IMAGE_TARGET_KIND_IMAGE_SOURCE = 2,
}

internal enum mln_feature_id_type : uint
{
    MLN_FEATURE_ID_TYPE_STRING = 1,
    MLN_FEATURE_ID_TYPE_UINT = 2,
    MLN_FEATURE_ID_TYPE_INT = 3,
    MLN_FEATURE_ID_TYPE_DOUBLE = 4,
}

internal enum mln_feature_state_selector_field : uint
{
    MLN_FEATURE_STATE_SELECTOR_FEATURE_ID = 1,
}

internal enum mln_frame_demand_flag : uint
{
    MLN_FRAME_DEMAND_FORCE = 1,
    MLN_FRAME_DEMAND_WAIT_FOR_UPDATE = 4,
}

internal enum mln_frame_pacing_option_field : uint
{
    MLN_FRAME_PACING_OPTION_MAXIMUM_FRAMES_PER_SECOND = 1,
    MLN_FRAME_PACING_OPTION_VIEW = 2,
}

internal enum mln_free_camera_option_field : uint
{
    MLN_FREE_CAMERA_OPTION_POSITION = 1,
    MLN_FREE_CAMERA_OPTION_ORIENTATION = 2,
}

internal enum mln_gesture_anchor : uint
{
    MLN_GESTURE_ANCHOR_FOCAL_POINT = 0,
    MLN_GESTURE_ANCHOR_CAMERA_CENTER = 1,
}

internal enum mln_gesture_axes_field : uint
{
    MLN_GESTURE_AXES_PAN = 1,
    MLN_GESTURE_AXES_ZOOM = 2,
    MLN_GESTURE_AXES_BEARING = 4,
    MLN_GESTURE_AXES_PITCH = 8,
}

internal enum mln_gesture_box_zoom_option_field : uint
{
    MLN_GESTURE_BOX_ZOOM_OPTION_ENABLED = 1,
    MLN_GESTURE_BOX_ZOOM_OPTION_DURATION_MS = 2,
}

internal enum mln_gesture_delta_option_field : uint
{
    MLN_GESTURE_DELTA_OPTION_STEP_DURATION_MS = 1,
    MLN_GESTURE_DELTA_OPTION_MAX_STEP_ZOOM = 2,
    MLN_GESTURE_DELTA_OPTION_IDLE_MS = 4,
}

internal enum mln_gesture_drag_action : uint
{
    MLN_GESTURE_DRAG_PAN = 0,
    MLN_GESTURE_DRAG_NONE = 1,
    MLN_GESTURE_DRAG_ROTATE = 2,
    MLN_GESTURE_DRAG_BOX_ZOOM = 3,
    MLN_GESTURE_DRAG_DEFER = 4,
}

internal enum mln_gesture_drag_option_field : uint
{
    MLN_GESTURE_DRAG_OPTION_PAN = 1,
    MLN_GESTURE_DRAG_OPTION_ROTATE_BEARING_PER_PX = 2,
    MLN_GESTURE_DRAG_OPTION_ROTATE_PITCH_PER_PX = 4,
    MLN_GESTURE_DRAG_OPTION_ROTATE_ANCHOR = 8,
}

internal enum mln_gesture_event_type : uint
{
    MLN_GESTURE_EVENT_TAP = 1,
    MLN_GESTURE_EVENT_DOUBLE_TAP = 2,
    MLN_GESTURE_EVENT_TWO_FINGER_TAP = 3,
    MLN_GESTURE_EVENT_LONG_PRESS = 4,
    MLN_GESTURE_EVENT_SINGLE_TAP = 5,
    MLN_GESTURE_EVENT_DRAG_PENDING = 6,
}

internal enum mln_gesture_input_type : uint
{
    MLN_GESTURE_INPUT_POINTER_DOWN = 1,
    MLN_GESTURE_INPUT_POINTER_MOVE = 2,
    MLN_GESTURE_INPUT_POINTER_UP = 3,
    MLN_GESTURE_INPUT_POINTER_CANCEL = 4,
    MLN_GESTURE_INPUT_MODES = 5,
    MLN_GESTURE_INPUT_DELTA = 6,
    MLN_GESTURE_INPUT_DELTA_END = 7,
    MLN_GESTURE_INPUT_DELTA_CANCEL = 8,
    MLN_GESTURE_INPUT_DRAG_DECISION = 9,
    MLN_GESTURE_INPUT_CONFIRM_TAP = 10,
    MLN_GESTURE_INPUT_TICK = 11,
}

internal enum mln_gesture_metric_field : uint
{
    MLN_GESTURE_METRIC_TOUCH_SLOP = 1,
    MLN_GESTURE_METRIC_POINTER_SLOP = 2,
    MLN_GESTURE_METRIC_DOUBLE_TAP_SLOP = 4,
    MLN_GESTURE_METRIC_DOUBLE_TAP_INTERVAL_MS = 8,
    MLN_GESTURE_METRIC_LONG_PRESS_MS = 16,
    MLN_GESTURE_METRIC_PINCH_ZOOM_THRESHOLD = 32,
    MLN_GESTURE_METRIC_PINCH_ROTATE_THRESHOLD = 64,
    MLN_GESTURE_METRIC_PINCH_PITCH_SLOP = 128,
}

internal enum mln_gesture_mode : uint
{
    MLN_GESTURE_MODE_ROTATE = 1,
    MLN_GESTURE_MODE_BOX_ZOOM = 2,
    MLN_GESTURE_MODE_ZOOM_OUT = 4,
}

internal enum mln_gesture_next_tick : uint
{
    MLN_GESTURE_NEXT_TICK_NONE = 0,
    MLN_GESTURE_NEXT_TICK_FRAME = 1,
    MLN_GESTURE_NEXT_TICK_AT = 2,
}

internal enum mln_gesture_pinch_option_field : uint
{
    MLN_GESTURE_PINCH_OPTION_PAN = 1,
    MLN_GESTURE_PINCH_OPTION_ZOOM = 2,
    MLN_GESTURE_PINCH_OPTION_ROTATE = 4,
    MLN_GESTURE_PINCH_OPTION_PITCH = 8,
    MLN_GESTURE_PINCH_OPTION_ROTATE_DURING_ZOOM = 16,
    MLN_GESTURE_PINCH_OPTION_ZOOM_ANCHOR = 32,
    MLN_GESTURE_PINCH_OPTION_ROTATE_ANCHOR = 64,
    MLN_GESTURE_PINCH_OPTION_PITCH_PER_PX = 128,
}

internal enum mln_gesture_pointer_flag : uint
{
    MLN_GESTURE_POINTER_ALLOW_PINCH = 1,
    MLN_GESTURE_POINTER_ALLOW_TAP_DRAG = 2,
    MLN_GESTURE_POINTER_ZOOM_OUT = 4,
}

internal enum mln_gesture_tap_drag_option_field : uint
{
    MLN_GESTURE_TAP_DRAG_OPTION_ENABLED = 1,
    MLN_GESTURE_TAP_DRAG_OPTION_ZOOM_PER_PX = 2,
    MLN_GESTURE_TAP_DRAG_OPTION_ANCHOR = 4,
}

internal enum mln_gesture_tap_zoom_option_field : uint
{
    MLN_GESTURE_TAP_ZOOM_OPTION_ENABLED = 1,
    MLN_GESTURE_TAP_ZOOM_OPTION_ZOOM_LEVELS = 2,
    MLN_GESTURE_TAP_ZOOM_OPTION_ANCHOR = 4,
}

internal enum mln_globe_pan_mode : uint
{
    MLN_GLOBE_PAN_MODE_TURNTABLE = 0,
    MLN_GLOBE_PAN_MODE_TRACKBALL = 1,
}

internal enum mln_gpu_device_kind : uint
{
    MLN_GPU_DEVICE_KIND_VULKAN = 1,
    MLN_GPU_DEVICE_KIND_METAL = 2,
    MLN_GPU_DEVICE_KIND_D3D12 = 3,
    MLN_GPU_DEVICE_KIND_WGL = 4,
    MLN_GPU_DEVICE_KIND_EGL = 5,
    MLN_GPU_DEVICE_KIND_WEB_GL = 6,
    MLN_GPU_DEVICE_KIND_WEB_GPU = 7,
}

internal enum mln_gpu_device_option_field : uint
{
    MLN_GPU_DEVICE_OPTION_BACKEND = 1,
    MLN_GPU_DEVICE_OPTION_ADAPTER_INDEX = 2,
    MLN_GPU_DEVICE_OPTION_ADAPTER_UUID = 4,
    MLN_GPU_DEVICE_OPTION_ADAPTER_LUID = 8,
    MLN_GPU_DEVICE_OPTION_OPEN_GL_CLIENT_API = 16,
    MLN_GPU_DEVICE_OPTION_OPEN_GL_SINGLE_CONTEXT = 32,
    MLN_GPU_DEVICE_OPTION_POWER_PREFERENCE = 64,
}

internal enum mln_gpu_export_kind : uint
{
    MLN_GPU_EXPORT_KIND_NONE = 0,
    MLN_GPU_EXPORT_KIND_IO_SURFACE = 1,
    MLN_GPU_EXPORT_KIND_DMA_BUF = 2,
    MLN_GPU_EXPORT_KIND_ANDROID_HARDWARE_BUFFER = 3,
    MLN_GPU_EXPORT_KIND_DXGI_SHARED_HANDLE = 4,
    MLN_GPU_EXPORT_KIND_OPAQUE_FD = 5,
}

internal enum mln_gpu_export_kind_flag : uint
{
    MLN_GPU_EXPORT_KIND_FLAG_IO_SURFACE = 1,
    MLN_GPU_EXPORT_KIND_FLAG_DMA_BUF = 2,
    MLN_GPU_EXPORT_KIND_FLAG_ANDROID_HARDWARE_BUFFER = 4,
    MLN_GPU_EXPORT_KIND_FLAG_DXGI_SHARED_HANDLE = 8,
    MLN_GPU_EXPORT_KIND_FLAG_OPAQUE_FD = 16,
}

internal enum mln_gpu_image_frame_kind : uint
{
    MLN_GPU_IMAGE_FRAME_KIND_TEXTURE = 1,
    MLN_GPU_IMAGE_FRAME_KIND_METAL = 2,
    MLN_GPU_IMAGE_FRAME_KIND_VULKAN = 3,
    MLN_GPU_IMAGE_FRAME_KIND_D3D12 = 4,
    MLN_GPU_IMAGE_FRAME_KIND_OPEN_GL = 5,
    MLN_GPU_IMAGE_FRAME_KIND_WEB_GL = 6,
    MLN_GPU_IMAGE_FRAME_KIND_WEB_GPU = 7,
    MLN_GPU_IMAGE_FRAME_KIND_ANDROID_HARDWARE_BUFFER = 8,
    MLN_GPU_IMAGE_FRAME_KIND_IO_SURFACE = 9,
}

internal enum mln_gpu_power_preference : uint
{
    MLN_GPU_POWER_PREFERENCE_LOW_POWER = 1,
    MLN_GPU_POWER_PREFERENCE_HIGH_PERFORMANCE = 2,
}

internal enum mln_gpu_sync_kind : uint
{
    MLN_GPU_SYNC_CPU_COMPLETE = 0,
    MLN_GPU_SYNC_OPEN_GL_FENCE = 1,
    MLN_GPU_SYNC_QUEUE_ORDER = 2,
    MLN_GPU_SYNC_VULKAN_TIMELINE_SEMAPHORE = 3,
    MLN_GPU_SYNC_SYNC_FD = 4,
    MLN_GPU_SYNC_METAL_SHARED_EVENT = 5,
    MLN_GPU_SYNC_D3D12_FENCE = 6,
}

internal enum mln_gpu_sync_kind_flag : uint
{
    MLN_GPU_SYNC_KIND_FLAG_CPU_COMPLETE = 1,
    MLN_GPU_SYNC_KIND_FLAG_OPEN_GL_FENCE = 2,
    MLN_GPU_SYNC_KIND_FLAG_QUEUE_ORDER = 4,
    MLN_GPU_SYNC_KIND_FLAG_VULKAN_TIMELINE_SEMAPHORE = 8,
    MLN_GPU_SYNC_KIND_FLAG_SYNC_FD = 16,
    MLN_GPU_SYNC_KIND_FLAG_METAL_SHARED_EVENT = 32,
    MLN_GPU_SYNC_KIND_FLAG_D3D12_FENCE = 64,
}

internal enum mln_gpu_texture_export_kind : uint
{
    MLN_GPU_TEXTURE_EXPORT_KIND_NONE = 0,
    MLN_GPU_TEXTURE_EXPORT_KIND_IO_SURFACE = 1,
    MLN_GPU_TEXTURE_EXPORT_KIND_ANDROID_HARDWARE_BUFFER = 2,
    MLN_GPU_TEXTURE_EXPORT_KIND_DMA_BUF = 3,
    MLN_GPU_TEXTURE_EXPORT_KIND_OPAQUE_FD = 4,
    MLN_GPU_TEXTURE_EXPORT_KIND_DXGI_SHARED_HANDLE = 5,
}

internal enum mln_gpu_texture_kind : uint
{
    MLN_GPU_TEXTURE_KIND_METAL = 1,
    MLN_GPU_TEXTURE_KIND_VULKAN = 2,
    MLN_GPU_TEXTURE_KIND_D3D12 = 3,
    MLN_GPU_TEXTURE_KIND_OPEN_GL = 4,
    MLN_GPU_TEXTURE_KIND_WEB_GL = 5,
    MLN_GPU_TEXTURE_KIND_WEB_GPU = 6,
    MLN_GPU_TEXTURE_KIND_IO_SURFACE = 7,
    MLN_GPU_TEXTURE_KIND_ANDROID_HARDWARE_BUFFER = 8,
    MLN_GPU_TEXTURE_KIND_DMA_BUF = 9,
    MLN_GPU_TEXTURE_KIND_OPAQUE_FD = 10,
    MLN_GPU_TEXTURE_KIND_DXGI_SHARED_TEXTURE = 11,
}

internal enum mln_gpu_texture_option_field : uint
{
    MLN_GPU_TEXTURE_OPTION_EXPORT = 1,
}

internal enum mln_image_source_option_field : uint
{
    MLN_IMAGE_SOURCE_OPTION_COORDINATES = 1,
    MLN_IMAGE_SOURCE_OPTION_URL = 2,
    MLN_IMAGE_SOURCE_OPTION_IMAGE = 4,
}

internal enum mln_json_document_kind : uint
{
    MLN_JSON_DOCUMENT_KIND_URL = 1,
    MLN_JSON_DOCUMENT_KIND_TEXT = 2,
}

internal enum mln_log_event : uint
{
    MLN_LOG_EVENT_GENERAL = 0,
    MLN_LOG_EVENT_SETUP = 1,
    MLN_LOG_EVENT_PARSE_STYLE = 3,
    MLN_LOG_EVENT_PARSE_TILE = 4,
    MLN_LOG_EVENT_RENDER = 5,
    MLN_LOG_EVENT_STYLE = 6,
    MLN_LOG_EVENT_DATABASE = 7,
    MLN_LOG_EVENT_HTTP_REQUEST = 8,
    MLN_LOG_EVENT_SPRITE = 9,
    MLN_LOG_EVENT_IMAGE = 10,
    MLN_LOG_EVENT_GRAPHICS_BACKEND = 11,
    MLN_LOG_EVENT_CRASH = 14,
    MLN_LOG_EVENT_GLYPH = 15,
    MLN_LOG_EVENT_TIMING = 16,
}

internal enum mln_log_severity : uint
{
    MLN_LOG_SEVERITY_INFO = 1,
    MLN_LOG_SEVERITY_WARNING = 2,
    MLN_LOG_SEVERITY_ERROR = 3,
}

internal enum mln_log_severity_flag : uint
{
    MLN_LOG_SEVERITY_FLAG_INFO = 2,
    MLN_LOG_SEVERITY_FLAG_WARNING = 4,
    MLN_LOG_SEVERITY_FLAG_ERROR = 8,
    MLN_LOG_SEVERITY_FLAG_DEFAULT = 6,
    MLN_LOG_SEVERITY_FLAG_ALL = 14,
}

internal enum mln_map_create_option_field : uint
{
    MLN_MAP_CREATE_OPTION_EVENT_MASK = 1,
    MLN_MAP_CREATE_OPTION_TILE_CACHE_ENABLED = 2,
    MLN_MAP_CREATE_OPTION_SYSTEM_FONTS_ENABLED = 4,
    MLN_MAP_CREATE_OPTION_LOCAL_IDEOGRAPHS_ENABLED = 8,
    MLN_MAP_CREATE_OPTION_TERRAIN_SKIRT_LENGTH = 16,
    MLN_MAP_CREATE_OPTION_TERRAIN_DRAPE_MEMORY_LIMIT = 32,
    MLN_MAP_CREATE_OPTION_ANTIALIASING_SAMPLE_COUNT = 64,
}

internal enum mln_map_load_error : uint
{
    MLN_MAP_LOAD_ERROR_UNKNOWN = 0,
    MLN_MAP_LOAD_ERROR_STYLE_PARSE = 1,
    MLN_MAP_LOAD_ERROR_STYLE_LOAD = 2,
}

internal enum mln_map_mode : uint
{
    MLN_MAP_MODE_CONTINUOUS = 0,
    MLN_MAP_MODE_STATIC = 1,
    MLN_MAP_MODE_TILE = 2,
}

internal enum mln_map_option_field : uint
{
    MLN_MAP_OPTION_PADDING = 1,
    MLN_MAP_OPTION_PADDING_KEEP = 2,
    MLN_MAP_OPTION_NORTH_ORIENTATION = 4,
    MLN_MAP_OPTION_CONSTRAIN_MODE = 8,
    MLN_MAP_OPTION_FRUSTUM_OFFSET = 16,
    MLN_MAP_OPTION_CENTER_CLAMPED_TO_GROUND = 32,
    MLN_MAP_OPTION_GLOBE_PAN_MODE = 64,
    MLN_MAP_OPTION_PREFETCH_ZOOM_DELTA = 128,
    MLN_MAP_OPTION_LOD_ZOOM_TOLERANCE = 256,
    MLN_MAP_OPTION_LOD_ZOOM_SHIFT = 512,
    MLN_MAP_OPTION_BOUNDS = 1024,
    MLN_MAP_OPTION_UNBOUNDED = 2048,
    MLN_MAP_OPTION_MIN_ZOOM = 4096,
    MLN_MAP_OPTION_MAX_ZOOM = 8192,
    MLN_MAP_OPTION_MIN_PITCH = 16384,
    MLN_MAP_OPTION_MAX_PITCH = 32768,
    MLN_MAP_OPTION_CAMERA_PROJECTION = 65536,
    MLN_MAP_OPTION_EVENT_MASK = 131072,
    MLN_MAP_OPTION_TRANSITION_EASING = 262144,
    MLN_MAP_OPTION_ENABLE_PLACEMENT_TRANSITIONS = 524288,
    MLN_MAP_OPTION_BEARING_LIMIT = 1048576,
    MLN_MAP_OPTION_BOUNDS_ANIMATION = 2097152,
    MLN_MAP_OPTION_ELASTICITY = 4194304,
    MLN_MAP_OPTION_DETENTS = 8388608,
    MLN_MAP_OPTION_NOTCHES = 16777216,
    MLN_MAP_OPTION_MOMENTUM = 33554432,
    MLN_MAP_OPTION_CLEAR_COLOR = 67108864,
    MLN_MAP_OPTION_ANTIALIASING_SAMPLE_COUNT = 134217728,
}

internal enum mln_momentum_model : uint
{
    MLN_MOMENTUM_MODEL_NONE = 0,
    MLN_MOMENTUM_MODEL_FRICTION = 1,
    MLN_MOMENTUM_MODEL_CURVE = 2,
}

internal enum mln_network_mode : uint
{
    MLN_NETWORK_MODE_AUTOMATIC = 1,
    MLN_NETWORK_MODE_ONLINE = 2,
    MLN_NETWORK_MODE_OFFLINE = 3,
}

internal enum mln_network_status : uint
{
    MLN_NETWORK_STATUS_ONLINE = 1,
    MLN_NETWORK_STATUS_OFFLINE = 2,
}

internal enum mln_north_direction_kind : uint
{
    MLN_NORTH_DIRECTION_UNAVAILABLE = 0,
    MLN_NORTH_DIRECTION_ANGLE = 1,
    MLN_NORTH_DIRECTION_AT_POLE = 2,
}

internal enum mln_north_orientation : uint
{
    MLN_NORTH_ORIENTATION_UP = 0,
    MLN_NORTH_ORIENTATION_RIGHT = 1,
    MLN_NORTH_ORIENTATION_DOWN = 2,
    MLN_NORTH_ORIENTATION_LEFT = 3,
}

internal enum mln_offline_region_definition_type : uint
{
    MLN_OFFLINE_REGION_DEFINITION_TILE_PYRAMID = 1,
    MLN_OFFLINE_REGION_DEFINITION_GEOMETRY = 2,
}

internal enum mln_offline_region_download_state : uint
{
    MLN_OFFLINE_REGION_DOWNLOAD_INACTIVE = 0,
    MLN_OFFLINE_REGION_DOWNLOAD_ACTIVE = 1,
}

internal enum mln_offline_region_expiry_field : uint
{
    MLN_OFFLINE_REGION_EXPIRY_STALE_AFTER = 1,
    MLN_OFFLINE_REGION_EXPIRY_USABLE_OFFLINE_UNTIL = 2,
}

internal enum mln_offline_region_update_field : uint
{
    MLN_OFFLINE_REGION_UPDATE_METADATA = 1,
    MLN_OFFLINE_REGION_UPDATE_DOWNLOAD_STATE = 2,
    MLN_OFFLINE_REGION_UPDATE_OBSERVED_EVENTS = 4,
}

internal enum mln_open_gl_client_api : uint
{
    MLN_OPEN_GL_CLIENT_API_UNSPECIFIED = 0,
    MLN_OPEN_GL_CLIENT_API_GL = 1,
    MLN_OPEN_GL_CLIENT_API_GLES = 2,
}

internal enum mln_open_gl_context_provider_flag : uint
{
    MLN_OPEN_GL_CONTEXT_PROVIDER_FLAG_WGL = 1,
    MLN_OPEN_GL_CONTEXT_PROVIDER_FLAG_EGL = 2,
    MLN_OPEN_GL_CONTEXT_PROVIDER_FLAG_WEB_GL = 4,
}

internal enum mln_padding_keep : uint
{
    MLN_PADDING_KEEP_CENTER = 0,
    MLN_PADDING_KEEP_PICTURE = 1,
}

internal enum mln_pitch_limit_kind : uint
{
    MLN_PITCH_LIMIT_KIND_FIXED = 0,
    MLN_PITCH_LIMIT_KIND_CURVE = 1,
}

internal enum mln_plugin_geometry_source_option_field : uint
{
    MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_BUFFER = 1,
    MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_TOLERANCE = 2,
    MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_CLIP = 4,
    MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_WRAP = 8,
}

internal enum mln_plugin_module_kind : uint
{
    MLN_PLUGIN_MODULE_KIND_LIBRARY_PATH = 1,
    MLN_PLUGIN_MODULE_KIND_ENTRY_POINT = 2,
    MLN_PLUGIN_MODULE_KIND_WEB_MODULE = 3,
}

internal enum mln_plugin_raster_dem_source_option_field : uint
{
    MLN_PLUGIN_RASTER_DEM_SOURCE_OPTION_ENCODING = 1,
}

internal enum mln_plugin_source_kind : uint
{
    MLN_PLUGIN_SOURCE_KIND_GEOMETRY = 1,
    MLN_PLUGIN_SOURCE_KIND_RASTER = 2,
    MLN_PLUGIN_SOURCE_KIND_RASTER_DEM = 3,
}

internal enum mln_plugin_source_type_option_field : uint
{
    MLN_PLUGIN_SOURCE_TYPE_OPTION_MIN_ZOOM = 1,
    MLN_PLUGIN_SOURCE_TYPE_OPTION_MAX_ZOOM = 2,
    MLN_PLUGIN_SOURCE_TYPE_OPTION_TILE_SIZE = 4,
    MLN_PLUGIN_SOURCE_TYPE_OPTION_SCHEME = 8,
    MLN_PLUGIN_SOURCE_TYPE_OPTION_BOUNDS = 16,
    MLN_PLUGIN_SOURCE_TYPE_OPTION_ATTRIBUTION = 32,
    MLN_PLUGIN_SOURCE_TYPE_OPTION_FETCHES_OPTIONAL = 64,
}

internal enum mln_plugin_tile_necessity : uint
{
    MLN_PLUGIN_TILE_NECESSITY_REQUIRED = 0,
    MLN_PLUGIN_TILE_NECESSITY_OPTIONAL = 1,
}

internal enum mln_plugin_tile_response_kind : uint
{
    MLN_PLUGIN_TILE_RESPONSE_GEOJSON = 1,
    MLN_PLUGIN_TILE_RESPONSE_MVT = 2,
    MLN_PLUGIN_TILE_RESPONSE_MLT = 3,
    MLN_PLUGIN_TILE_RESPONSE_ENCODED_IMAGE = 4,
    MLN_PLUGIN_TILE_RESPONSE_EMPTY = 5,
    MLN_PLUGIN_TILE_RESPONSE_MISSING = 6,
    MLN_PLUGIN_TILE_RESPONSE_ERROR = 7,
}

internal enum mln_plugin_tile_times_field : uint
{
    MLN_PLUGIN_TILE_TIMES_MODIFIED = 1,
    MLN_PLUGIN_TILE_TIMES_EXPIRES = 2,
}

internal enum mln_pointer_kind : uint
{
    MLN_POINTER_KIND_MOUSE = 0,
    MLN_POINTER_KIND_TOUCH = 1,
    MLN_POINTER_KIND_PEN = 2,
}

internal enum mln_pole : uint
{
    MLN_POLE_NORTH = 0,
    MLN_POLE_SOUTH = 1,
}

internal enum mln_render_abandon_disposition : uint
{
    MLN_RENDER_ABANDON_DISPOSITION_CLEAN = 0,
    MLN_RENDER_ABANDON_DISPOSITION_QUARANTINED = 1,
}

internal enum mln_render_backend : uint
{
    MLN_RENDER_BACKEND_METAL = 1,
    MLN_RENDER_BACKEND_VULKAN = 2,
    MLN_RENDER_BACKEND_OPEN_GL = 3,
    MLN_RENDER_BACKEND_WEB_GPU = 4,
    MLN_RENDER_BACKEND_D3D12 = 5,
}

internal enum mln_render_backend_flag : uint
{
    MLN_RENDER_BACKEND_FLAG_METAL = 1,
    MLN_RENDER_BACKEND_FLAG_VULKAN = 2,
    MLN_RENDER_BACKEND_FLAG_OPEN_GL = 4,
    MLN_RENDER_BACKEND_FLAG_WEB_GPU = 8,
    MLN_RENDER_BACKEND_FLAG_D3D12 = 16,
}

internal enum mln_render_capability_flag : uint
{
    MLN_RENDER_CAPABILITY_FRAME_ACQUISITION = 1,
    MLN_RENDER_CAPABILITY_READBACK = 2,
    MLN_RENDER_CAPABILITY_PRESENTATION = 4,
}

internal enum mln_render_driver_kind : uint
{
    MLN_RENDER_DRIVER_CORE_WORKER = 1,
    MLN_RENDER_DRIVER_CALLER_GRAPHICS_THREAD = 2,
}

internal enum mln_render_mode : uint
{
    MLN_RENDER_MODE_PARTIAL = 0,
    MLN_RENDER_MODE_FULL = 1,
}

internal enum mln_render_result : uint
{
    MLN_RENDER_RESULT_RENDERED = 0,
    MLN_RENDER_RESULT_NO_UPDATE = 1,
    MLN_RENDER_RESULT_TARGET_NOT_READY = 2,
    MLN_RENDER_RESULT_SUPERSEDED = 3,
    MLN_RENDER_RESULT_FAILED = 4,
}

internal enum mln_render_state : uint
{
    MLN_RENDER_STATE_ATTACHING = 1,
    MLN_RENDER_STATE_ATTACHED = 2,
    MLN_RENDER_STATE_DETACHING = 3,
    MLN_RENDER_STATE_DETACHED = 4,
    MLN_RENDER_STATE_FAILED = 5,
    MLN_RENDER_STATE_ABANDONED = 6,
}

internal enum mln_render_target_kind : uint
{
    MLN_RENDER_TARGET_KIND_OFFSCREEN = 1,
    MLN_RENDER_TARGET_KIND_METAL_LAYER = 2,
    MLN_RENDER_TARGET_KIND_WIN32_WINDOW = 3,
    MLN_RENDER_TARGET_KIND_XLIB_WINDOW = 4,
    MLN_RENDER_TARGET_KIND_WAYLAND_SURFACE = 5,
    MLN_RENDER_TARGET_KIND_ANDROID_WINDOW = 6,
    MLN_RENDER_TARGET_KIND_OHOS_WINDOW = 7,
    MLN_RENDER_TARGET_KIND_VULKAN_SURFACE = 10,
    MLN_RENDER_TARGET_KIND_OPEN_GL_SURFACE = 11,
    MLN_RENDER_TARGET_KIND_METAL_BORROWED_TEXTURES = 12,
    MLN_RENDER_TARGET_KIND_VULKAN_BORROWED_TEXTURES = 13,
    MLN_RENDER_TARGET_KIND_OPEN_GL_BORROWED_TEXTURES = 14,
    MLN_RENDER_TARGET_KIND_EXPORTED_RING = 16,
    MLN_RENDER_TARGET_KIND_WEB_CANVAS = 17,
    MLN_RENDER_TARGET_KIND_D3D12_BORROWED_TEXTURES = 18,
    MLN_RENDER_TARGET_KIND_D3D12_COMPOSITION = 19,
    MLN_RENDER_TARGET_KIND_WEB_GL_BORROWED_TEXTURES = 20,
}

internal enum mln_render_target_kind_flag : uint
{
    MLN_RENDER_TARGET_KIND_FLAG_OFFSCREEN = 1,
    MLN_RENDER_TARGET_KIND_FLAG_METAL_LAYER = 2,
    MLN_RENDER_TARGET_KIND_FLAG_WIN32_WINDOW = 4,
    MLN_RENDER_TARGET_KIND_FLAG_XLIB_WINDOW = 8,
    MLN_RENDER_TARGET_KIND_FLAG_WAYLAND_SURFACE = 16,
    MLN_RENDER_TARGET_KIND_FLAG_ANDROID_WINDOW = 32,
    MLN_RENDER_TARGET_KIND_FLAG_OHOS_WINDOW = 64,
    MLN_RENDER_TARGET_KIND_FLAG_VULKAN_SURFACE = 512,
    MLN_RENDER_TARGET_KIND_FLAG_OPEN_GL_SURFACE = 1024,
    MLN_RENDER_TARGET_KIND_FLAG_METAL_BORROWED_TEXTURES = 2048,
    MLN_RENDER_TARGET_KIND_FLAG_VULKAN_BORROWED_TEXTURES = 4096,
    MLN_RENDER_TARGET_KIND_FLAG_OPEN_GL_BORROWED_TEXTURES = 8192,
    MLN_RENDER_TARGET_KIND_FLAG_EXPORTED_RING = 32768,
    MLN_RENDER_TARGET_KIND_FLAG_WEB_CANVAS = 65536,
    MLN_RENDER_TARGET_KIND_FLAG_D3D12_BORROWED_TEXTURES = 131072,
    MLN_RENDER_TARGET_KIND_FLAG_D3D12_COMPOSITION = 262144,
    MLN_RENDER_TARGET_KIND_FLAG_WEB_GL_BORROWED_TEXTURES = 524288,
}

internal enum mln_rendered_feature_query_option_field : uint
{
    MLN_RENDERED_FEATURE_QUERY_OPTION_LAYER_IDS = 1,
}

internal enum mln_rendered_query_geometry_type : uint
{
    MLN_RENDERED_QUERY_GEOMETRY_TYPE_POINT = 1,
    MLN_RENDERED_QUERY_GEOMETRY_TYPE_BOX = 2,
    MLN_RENDERED_QUERY_GEOMETRY_TYPE_LINE_STRING = 3,
}

internal enum mln_resource_error_reason : uint
{
    MLN_RESOURCE_ERROR_REASON_OTHER = 0,
    MLN_RESOURCE_ERROR_REASON_NOT_FOUND = 1,
    MLN_RESOURCE_ERROR_REASON_SERVER = 2,
    MLN_RESOURCE_ERROR_REASON_CONNECTION = 3,
    MLN_RESOURCE_ERROR_REASON_RATE_LIMIT = 4,
}

internal enum mln_resource_kind : uint
{
    MLN_RESOURCE_KIND_UNKNOWN = 0,
    MLN_RESOURCE_KIND_STYLE = 1,
    MLN_RESOURCE_KIND_SOURCE = 2,
    MLN_RESOURCE_KIND_TILE = 3,
    MLN_RESOURCE_KIND_GLYPHS = 4,
    MLN_RESOURCE_KIND_SPRITE_IMAGE = 5,
    MLN_RESOURCE_KIND_SPRITE_JSON = 6,
    MLN_RESOURCE_KIND_IMAGE = 7,
    MLN_RESOURCE_KIND_PLUGIN = 8,
}

internal enum mln_resource_kind_flag : uint
{
    MLN_RESOURCE_KIND_FLAG_UNKNOWN = 1,
    MLN_RESOURCE_KIND_FLAG_STYLE = 2,
    MLN_RESOURCE_KIND_FLAG_SOURCE = 4,
    MLN_RESOURCE_KIND_FLAG_TILE = 8,
    MLN_RESOURCE_KIND_FLAG_GLYPHS = 16,
    MLN_RESOURCE_KIND_FLAG_SPRITE_IMAGE = 32,
    MLN_RESOURCE_KIND_FLAG_SPRITE_JSON = 64,
    MLN_RESOURCE_KIND_FLAG_IMAGE = 128,
    MLN_RESOURCE_KIND_FLAG_PLUGIN = 256,
    MLN_RESOURCE_KIND_FLAG_ALL = 511,
}

internal enum mln_resource_loading_method : uint
{
    MLN_RESOURCE_LOADING_METHOD_ALL = 0,
    MLN_RESOURCE_LOADING_METHOD_CACHE_ONLY = 1,
    MLN_RESOURCE_LOADING_METHOD_NETWORK_ONLY = 2,
}

internal enum mln_resource_priority : uint
{
    MLN_RESOURCE_PRIORITY_REGULAR = 0,
    MLN_RESOURCE_PRIORITY_LOW = 1,
}

internal enum mln_resource_request_field : uint
{
    MLN_RESOURCE_REQUEST_RANGE = 1,
    MLN_RESOURCE_REQUEST_PRIOR_MODIFIED = 2,
    MLN_RESOURCE_REQUEST_PRIOR_EXPIRES = 4,
}

internal enum mln_resource_response_field : uint
{
    MLN_RESOURCE_RESPONSE_MODIFIED = 1,
    MLN_RESOURCE_RESPONSE_EXPIRES = 2,
    MLN_RESOURCE_RESPONSE_RETRY_AFTER = 4,
}

internal enum mln_resource_response_status : uint
{
    MLN_RESOURCE_RESPONSE_STATUS_OK = 0,
    MLN_RESOURCE_RESPONSE_STATUS_ERROR = 1,
    MLN_RESOURCE_RESPONSE_STATUS_NO_CONTENT = 2,
    MLN_RESOURCE_RESPONSE_STATUS_NOT_MODIFIED = 3,
    MLN_RESOURCE_RESPONSE_STATUS_PASS_THROUGH = 4,
}

internal enum mln_resource_storage_policy : uint
{
    MLN_RESOURCE_STORAGE_POLICY_PERMANENT = 0,
    MLN_RESOURCE_STORAGE_POLICY_VOLATILE = 1,
}

internal enum mln_resource_transform_error_field : uint
{
    MLN_RESOURCE_TRANSFORM_ERROR_RETRY_AFTER = 1,
}

internal enum mln_resource_usage : uint
{
    MLN_RESOURCE_USAGE_ONLINE = 0,
    MLN_RESOURCE_USAGE_OFFLINE = 1,
}

internal enum mln_runtime_event_flag : ulong
{
    MLN_RUNTIME_EVENT_FLAG_NONE = 0,
    MLN_RUNTIME_EVENT_FLAG_MAP_CAMERA_WILL_CHANGE = 2,
    MLN_RUNTIME_EVENT_FLAG_MAP_CAMERA_IS_CHANGING = 4,
    MLN_RUNTIME_EVENT_FLAG_MAP_CAMERA_DID_CHANGE = 8,
    MLN_RUNTIME_EVENT_FLAG_MAP_STYLE_LOADED = 16,
    MLN_RUNTIME_EVENT_FLAG_MAP_LOADING_STARTED = 32,
    MLN_RUNTIME_EVENT_FLAG_MAP_LOADING_FINISHED = 64,
    MLN_RUNTIME_EVENT_FLAG_MAP_LOADING_FAILED = 128,
    MLN_RUNTIME_EVENT_FLAG_MAP_IDLE = 256,
    MLN_RUNTIME_EVENT_FLAG_MAP_RENDER_ERROR = 512,
    MLN_RUNTIME_EVENT_FLAG_MAP_RENDER_FRAME_STARTED = 1024,
    MLN_RUNTIME_EVENT_FLAG_MAP_RENDER_FRAME_FINISHED = 2048,
    MLN_RUNTIME_EVENT_FLAG_MAP_RENDER_MAP_STARTED = 4096,
    MLN_RUNTIME_EVENT_FLAG_MAP_RENDER_MAP_FINISHED = 8192,
    MLN_RUNTIME_EVENT_FLAG_MAP_STYLE_IMAGE_MISSING = 16384,
    MLN_RUNTIME_EVENT_FLAG_MAP_TILE_ACTION = 32768,
    MLN_RUNTIME_EVENT_FLAG_MAP_SOURCE_CHANGED = 65536,
    MLN_RUNTIME_EVENT_FLAG_OFFLINE_REGION_STATUS_CHANGED = 131072,
    MLN_RUNTIME_EVENT_FLAG_OFFLINE_REGION_RESPONSE_ERROR = 262144,
    MLN_RUNTIME_EVENT_FLAG_MAP_GLYPHS_REQUESTED = 524288,
    MLN_RUNTIME_EVENT_FLAG_MAP_GLYPHS_LOADED = 1048576,
    MLN_RUNTIME_EVENT_FLAG_MAP_GLYPHS_ERROR = 2097152,
    MLN_RUNTIME_EVENT_FLAG_MAP_SPRITE_REQUESTED = 4194304,
    MLN_RUNTIME_EVENT_FLAG_MAP_SPRITE_LOADED = 8388608,
    MLN_RUNTIME_EVENT_FLAG_MAP_SPRITE_ERROR = 16777216,
    MLN_RUNTIME_EVENT_FLAG_MAP_CAMERA_NOTCH = 33554432,
    MLN_RUNTIME_EVENT_FLAG_MAP_CAMERA_MOTION_CHANGED = 67108864,
    MLN_RUNTIME_EVENT_FLAG_ALL_MAP_EVENTS = 133824510,
    MLN_RUNTIME_EVENT_FLAG_ALL_RUNTIME_EVENTS = 393216,
    MLN_RUNTIME_EVENT_FLAG_ALL = 134217726,
}

internal enum mln_runtime_event_payload_type : uint
{
    MLN_RUNTIME_EVENT_PAYLOAD_NONE = 0,
    MLN_RUNTIME_EVENT_PAYLOAD_CAMERA_CHANGE = 1,
    MLN_RUNTIME_EVENT_PAYLOAD_LOADING_FAILED = 2,
    MLN_RUNTIME_EVENT_PAYLOAD_RENDER_FRAME = 3,
    MLN_RUNTIME_EVENT_PAYLOAD_STYLE_IMAGE = 4,
    MLN_RUNTIME_EVENT_PAYLOAD_TILE_ACTION = 5,
    MLN_RUNTIME_EVENT_PAYLOAD_SOURCE_CHANGED = 6,
    MLN_RUNTIME_EVENT_PAYLOAD_OFFLINE_REGION_STATUS = 7,
    MLN_RUNTIME_EVENT_PAYLOAD_OFFLINE_REGION_RESPONSE_ERROR = 8,
    MLN_RUNTIME_EVENT_PAYLOAD_GLYPHS = 9,
    MLN_RUNTIME_EVENT_PAYLOAD_SPRITE = 10,
    MLN_RUNTIME_EVENT_PAYLOAD_CAMERA_NOTCH = 11,
    MLN_RUNTIME_EVENT_PAYLOAD_CAMERA_MOTION = 12,
}

internal enum mln_runtime_event_source_type : uint
{
    MLN_RUNTIME_EVENT_SOURCE_RUNTIME = 0,
    MLN_RUNTIME_EVENT_SOURCE_MAP = 1,
}

internal enum mln_runtime_event_type : uint
{
    MLN_RUNTIME_EVENT_MAP_CAMERA_WILL_CHANGE = 1,
    MLN_RUNTIME_EVENT_MAP_CAMERA_IS_CHANGING = 2,
    MLN_RUNTIME_EVENT_MAP_CAMERA_DID_CHANGE = 3,
    MLN_RUNTIME_EVENT_MAP_STYLE_LOADED = 4,
    MLN_RUNTIME_EVENT_MAP_LOADING_STARTED = 5,
    MLN_RUNTIME_EVENT_MAP_LOADING_FINISHED = 6,
    MLN_RUNTIME_EVENT_MAP_LOADING_FAILED = 7,
    MLN_RUNTIME_EVENT_MAP_IDLE = 8,
    MLN_RUNTIME_EVENT_MAP_RENDER_ERROR = 9,
    MLN_RUNTIME_EVENT_MAP_RENDER_FRAME_STARTED = 10,
    MLN_RUNTIME_EVENT_MAP_RENDER_FRAME_FINISHED = 11,
    MLN_RUNTIME_EVENT_MAP_RENDER_MAP_STARTED = 12,
    MLN_RUNTIME_EVENT_MAP_RENDER_MAP_FINISHED = 13,
    MLN_RUNTIME_EVENT_MAP_STYLE_IMAGE_MISSING = 14,
    MLN_RUNTIME_EVENT_MAP_TILE_ACTION = 15,
    MLN_RUNTIME_EVENT_MAP_SOURCE_CHANGED = 16,
    MLN_RUNTIME_EVENT_OFFLINE_REGION_STATUS_CHANGED = 17,
    MLN_RUNTIME_EVENT_OFFLINE_REGION_RESPONSE_ERROR = 18,
    MLN_RUNTIME_EVENT_MAP_GLYPHS_REQUESTED = 19,
    MLN_RUNTIME_EVENT_MAP_GLYPHS_LOADED = 20,
    MLN_RUNTIME_EVENT_MAP_GLYPHS_ERROR = 21,
    MLN_RUNTIME_EVENT_MAP_SPRITE_REQUESTED = 22,
    MLN_RUNTIME_EVENT_MAP_SPRITE_LOADED = 23,
    MLN_RUNTIME_EVENT_MAP_SPRITE_ERROR = 24,
    MLN_RUNTIME_EVENT_MAP_CAMERA_NOTCH = 25,
    MLN_RUNTIME_EVENT_MAP_CAMERA_MOTION_CHANGED = 26,
}

internal enum mln_runtime_option_field : uint
{
    MLN_RUNTIME_OPTION_WORKER_THREAD_COUNT = 1,
}

internal enum mln_source_feature_query_option_field : uint
{
    MLN_SOURCE_FEATURE_QUERY_OPTION_SOURCE_LAYER_IDS = 1,
}

internal enum mln_source_tile_selection_kind : uint
{
    MLN_SOURCE_TILE_SELECTION_KIND_ALL = 1,
    MLN_SOURCE_TILE_SELECTION_KIND_TILE = 2,
    MLN_SOURCE_TILE_SELECTION_KIND_REGION = 3,
}

internal enum mln_status : int
{
    MLN_STATUS_OK = 0,
    MLN_STATUS_INVALID_ARGUMENT = -1,
    MLN_STATUS_INVALID_STATE = -2,
    MLN_STATUS_WRONG_THREAD = -3,
    MLN_STATUS_UNSUPPORTED = -4,
    MLN_STATUS_NATIVE_ERROR = -5,
    MLN_STATUS_CANCELLED = -6,
    MLN_STATUS_BUSY = -7,
    MLN_STATUS_TARGET_LOST = -8,
    MLN_STATUS_NOT_FOUND = -10,
    MLN_STATUS_ALREADY_EXISTS = -11,
}

internal enum mln_style_expression_input_field : uint
{
    MLN_STYLE_EXPRESSION_INPUT_ZOOM = 1,
    MLN_STYLE_EXPRESSION_INPUT_COLOR_RAMP_PARAMETER = 2,
    MLN_STYLE_EXPRESSION_INPUT_CANONICAL_TILE_ID = 8,
    MLN_STYLE_EXPRESSION_INPUT_CAMERA = 16,
}

internal enum mln_style_expression_option_field : uint
{
    MLN_STYLE_EXPRESSION_OPTION_EXPECTED_TYPE = 1,
    MLN_STYLE_EXPRESSION_OPTION_REGISTRY = 2,
}

internal enum mln_style_expression_type_kind : uint
{
    MLN_STYLE_EXPRESSION_TYPE_VALUE = 0,
    MLN_STYLE_EXPRESSION_TYPE_NUMBER = 1,
    MLN_STYLE_EXPRESSION_TYPE_STRING = 2,
    MLN_STYLE_EXPRESSION_TYPE_BOOLEAN = 3,
    MLN_STYLE_EXPRESSION_TYPE_COLOR = 4,
    MLN_STYLE_EXPRESSION_TYPE_OBJECT = 5,
    MLN_STYLE_EXPRESSION_TYPE_FORMATTED = 6,
    MLN_STYLE_EXPRESSION_TYPE_IMAGE = 7,
    MLN_STYLE_EXPRESSION_TYPE_PADDING = 8,
    MLN_STYLE_EXPRESSION_TYPE_VARIABLE_ANCHOR_OFFSET_COLLECTION = 9,
    MLN_STYLE_EXPRESSION_TYPE_ARRAY = 10,
}

internal enum mln_style_image_info_field : uint
{
    MLN_STYLE_IMAGE_INFO_CONTENT = 1,
    MLN_STYLE_IMAGE_INFO_TEXT_FIT_WIDTH = 2,
    MLN_STYLE_IMAGE_INFO_TEXT_FIT_HEIGHT = 4,
}

internal enum mln_style_image_option_field : uint
{
    MLN_STYLE_IMAGE_OPTION_PIXEL_RATIO = 1,
    MLN_STYLE_IMAGE_OPTION_SDF = 2,
    MLN_STYLE_IMAGE_OPTION_STRETCH_X = 4,
    MLN_STYLE_IMAGE_OPTION_STRETCH_Y = 8,
    MLN_STYLE_IMAGE_OPTION_CONTENT = 16,
    MLN_STYLE_IMAGE_OPTION_TEXT_FIT_WIDTH = 32,
    MLN_STYLE_IMAGE_OPTION_TEXT_FIT_HEIGHT = 64,
    MLN_STYLE_IMAGE_OPTION_KEEP_UNUSED = 128,
}

internal enum mln_style_image_text_fit : uint
{
    MLN_STYLE_IMAGE_TEXT_FIT_STRETCH_OR_SHRINK = 0,
    MLN_STYLE_IMAGE_TEXT_FIT_STRETCH_ONLY = 1,
    MLN_STYLE_IMAGE_TEXT_FIT_PROPORTIONAL = 2,
}

internal enum mln_style_layer_visibility : uint
{
    MLN_STYLE_LAYER_VISIBILITY_VISIBLE = 0,
    MLN_STYLE_LAYER_VISIBILITY_NONE = 1,
}

internal enum mln_style_raster_dem_encoding : uint
{
    MLN_STYLE_RASTER_DEM_ENCODING_MAPBOX = 0,
    MLN_STYLE_RASTER_DEM_ENCODING_TERRARIUM = 1,
}

internal enum mln_style_source_option_field : uint
{
    MLN_STYLE_SOURCE_OPTION_VOLATILE = 1,
    MLN_STYLE_SOURCE_OPTION_SYNCHRONOUS_TILING = 2,
}

internal enum mln_style_tile_scheme : uint
{
    MLN_STYLE_TILE_SCHEME_XYZ = 0,
    MLN_STYLE_TILE_SCHEME_TMS = 1,
}

internal enum mln_terrain_skirt_length : uint
{
    MLN_TERRAIN_SKIRT_LENGTH_AUTO = 0,
    MLN_TERRAIN_SKIRT_LENGTH_NONE = 1,
}

internal enum mln_tile_operation : uint
{
    MLN_TILE_OPERATION_REQUESTED_FROM_CACHE = 0,
    MLN_TILE_OPERATION_REQUESTED_FROM_NETWORK = 1,
    MLN_TILE_OPERATION_LOAD_FROM_NETWORK = 2,
    MLN_TILE_OPERATION_LOAD_FROM_CACHE = 3,
    MLN_TILE_OPERATION_START_PARSE = 4,
    MLN_TILE_OPERATION_END_PARSE = 5,
    MLN_TILE_OPERATION_ERROR = 6,
    MLN_TILE_OPERATION_CANCELLED = 7,
}

internal enum mln_video_playback : uint
{
    MLN_VIDEO_PLAYBACK_PLAYING = 0,
    MLN_VIDEO_PLAYBACK_PAUSED = 1,
}

internal enum mln_video_source_option_field : uint
{
    MLN_VIDEO_SOURCE_OPTION_COORDINATES = 1,
    MLN_VIDEO_SOURCE_OPTION_PLAYBACK = 2,
    MLN_VIDEO_SOURCE_OPTION_POSITION_MS = 4,
}

internal enum mln_view_location_info_field : uint
{
    MLN_VIEW_LOCATION_INFO_OCCLUDED = 1,
    MLN_VIEW_LOCATION_INFO_TERRAIN_ELEVATION = 2,
    MLN_VIEW_LOCATION_INFO_METERS_PER_PIXEL = 4,
    MLN_VIEW_LOCATION_INFO_NORTH_DIRECTION = 8,
}

internal enum mln_vulkan_image_owner : uint
{
    MLN_VULKAN_IMAGE_OWNER_GRAPHICS_QUEUE = 0,
    MLN_VULKAN_IMAGE_OWNER_EXTERNAL = 1,
    MLN_VULKAN_IMAGE_OWNER_FOREIGN = 2,
}
