// Generated from the C headers by tools/bindgen. Do not edit.
// ignore_for_file: camel_case_types, constant_identifier_names, non_constant_identifier_names
@DefaultAsset(nativeAssetId)
library;

import 'dart:ffi';

import 'native_asset.dart';

const int MLN_C_VERSION = 0;

typedef mln_acquired_frame = Uint64;
typedef mln_delivery_queue = Uint64;
typedef mln_gesture_recognizer = Uint64;
typedef mln_gpu_device = Uint64;
typedef mln_map = Uint64;
typedef mln_map_projection = Uint64;
typedef mln_render_frame_batch = Uint64;
typedef mln_render_session = Uint64;
typedef mln_resource_request = Uint64;
typedef mln_resource_transform_request = Uint64;
typedef mln_runtime = Uint64;
typedef mln_style_expression = Uint64;

typedef mln_camera_transition_end_callback =
    Pointer<NativeFunction<mln_camera_transition_end_callbackFunction>>;
typedef mln_camera_transition_end_callbackFunction =
    Void Function(
      Pointer<Void> user_data,
      Pointer<mln_camera_transition_end> end,
    );
typedef mln_completion_callback =
    Pointer<NativeFunction<mln_completion_callbackFunction>>;
typedef mln_completion_callbackFunction =
    Void Function(
      Pointer<Void> user_data,
      Pointer<mln_completion_result> result,
    );
typedef mln_custom_layer_prerender_callback =
    Pointer<NativeFunction<mln_custom_layer_prerender_callbackFunction>>;
typedef mln_custom_layer_prerender_callbackFunction =
    Void Function(
      Pointer<Void> user_data,
      Pointer<mln_custom_layer_prerender_parameters> parameters,
    );
typedef mln_custom_layer_render_callback =
    Pointer<NativeFunction<mln_custom_layer_render_callbackFunction>>;
typedef mln_custom_layer_render_callbackFunction =
    Void Function(
      Pointer<Void> user_data,
      Pointer<mln_custom_layer_render_parameters> parameters,
    );
typedef mln_custom_layer_session_end_callback =
    Pointer<NativeFunction<mln_custom_layer_session_end_callbackFunction>>;
typedef mln_custom_layer_session_end_callbackFunction =
    Void Function(Pointer<Void> user_data);
typedef mln_custom_source_cancel_tile_callback =
    Pointer<NativeFunction<mln_custom_source_cancel_tile_callbackFunction>>;
typedef mln_custom_source_cancel_tile_callbackFunction =
    Void Function(
      Pointer<Void> user_data,
      mln_map map,
      mln_buffer_view source_id,
      mln_canonical_tile_id tile_id,
    );
typedef mln_custom_source_fetch_tile_callback =
    Pointer<NativeFunction<mln_custom_source_fetch_tile_callbackFunction>>;
typedef mln_custom_source_fetch_tile_callbackFunction =
    Void Function(
      Pointer<Void> user_data,
      mln_map map,
      mln_buffer_view source_id,
      mln_canonical_tile_id tile_id,
    );
typedef mln_http_header_transform_callback =
    Pointer<NativeFunction<mln_http_header_transform_callbackFunction>>;
typedef mln_http_header_transform_callbackFunction =
    Int32 Function(
      Pointer<Void> user_data,
      Uint32 kind,
      mln_buffer_view url,
      Pointer<mln_http_header_transform_response> out_response,
    );
typedef mln_log_callback = Pointer<NativeFunction<mln_log_callbackFunction>>;
typedef mln_log_callbackFunction =
    Void Function(
      Pointer<Void> user_data,
      Uint32 severity,
      Uint32 event,
      Int64 code,
      mln_buffer_view message,
    );
typedef mln_queue_lock_callback =
    Pointer<NativeFunction<mln_queue_lock_callbackFunction>>;
typedef mln_queue_lock_callbackFunction =
    Void Function(Pointer<Void> user_data);
typedef mln_resource_provider_callback =
    Pointer<NativeFunction<mln_resource_provider_callbackFunction>>;
typedef mln_resource_provider_callbackFunction =
    Void Function(
      Pointer<Void> user_data,
      Pointer<mln_resource_request_info> request,
      mln_resource_request handle,
    );
typedef mln_resource_request_cancel_callback =
    Pointer<NativeFunction<mln_resource_request_cancel_callbackFunction>>;
typedef mln_resource_request_cancel_callbackFunction =
    Void Function(Pointer<Void> user_data, mln_resource_request handle);
typedef mln_resource_transform_callback =
    Pointer<NativeFunction<mln_resource_transform_callbackFunction>>;
typedef mln_resource_transform_callbackFunction =
    Void Function(
      Pointer<Void> user_data,
      Uint32 kind,
      mln_buffer_view url,
      mln_resource_transform_request request,
    );
typedef mln_runtime_event_callback =
    Pointer<NativeFunction<mln_runtime_event_callbackFunction>>;
typedef mln_runtime_event_callbackFunction =
    Void Function(
      Pointer<Void> user_data,
      Pointer<mln_event_batch_view> events,
    );
typedef mln_user_data_release =
    Pointer<NativeFunction<mln_user_data_releaseFunction>>;
typedef mln_user_data_releaseFunction = Void Function(Pointer<Void> user_data);
typedef mln_wake_callback = Pointer<NativeFunction<mln_wake_callbackFunction>>;
typedef mln_wake_callbackFunction = Void Function(Pointer<Void> user_data);

final class mln_android_hardware_buffer_frame extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int width;
  @Uint32()
  external int height;
  @Double()
  external double scale_factor;
  @Uint32()
  external int slot;
  external Pointer<Void> buffer;
}

final class mln_android_window_target extends Struct {
  external mln_logical_size logical_size;
  external Pointer<Void> window;
}

final class mln_animation_options extends Struct {
  @Uint32()
  external int fields;
  @Double()
  external double duration_ms;
  @Double()
  external double velocity;
  @Double()
  external double min_zoom;
  @Double()
  external double max_duration_ms;
  external mln_unit_bezier easing;
  @Uint64()
  external int transition_id;
  external mln_camera_transition_handler end_handler;
}

final class mln_bound_options extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  external mln_lat_lng_bounds bounds;
  @Double()
  external double min_zoom;
  @Double()
  external double max_zoom;
  @Double()
  external double min_pitch;
  @Double()
  external double max_pitch;
}

final class mln_buffer_view extends Struct {
  external Pointer<Void> data;
  @Size()
  external int size;
}

final class mln_camera extends Struct {
  external mln_lat_lng center;
  @Double()
  external double center_altitude;
  external mln_edge_insets padding;
  @Double()
  external double zoom;
  @Double()
  external double bearing;
  @Double()
  external double pitch;
  @Double()
  external double roll;
  @Double()
  external double field_of_view;
}

final class mln_camera_bounds extends Struct {
  external mln_lat_lng_bounds bounds;
  @Bool()
  external bool unbounded;
  @Double()
  external double min_zoom;
  @Double()
  external double max_zoom;
  @Double()
  external double min_pitch;
  @Double()
  external double max_pitch;
}

final class mln_camera_delta extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  external mln_screen_point offset;
  @Double()
  external double scale;
  @Double()
  external double bearing;
  @Double()
  external double pitch;
  external mln_screen_point anchor;
  external mln_animation_options animation;
}

final class mln_camera_fit_options extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  external mln_edge_insets margin;
  external mln_edge_insets padding;
  @Double()
  external double bearing;
  @Double()
  external double pitch;
  @Double()
  external double max_zoom;
}

final class mln_camera_fit_update extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int mode;
  external mln_camera_fit_options fit;
  external mln_animation_options animation;
}

final class mln_camera_options extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  external mln_lat_lng center;
  @Double()
  external double center_altitude;
  external mln_edge_insets padding;
  external mln_screen_point anchor;
  @Double()
  external double zoom;
  @Double()
  external double bearing;
  @Double()
  external double pitch;
  @Double()
  external double roll;
  @Double()
  external double field_of_view;
}

final class mln_camera_query_result extends Struct {
  @Uint64()
  external int generation;
  external mln_camera camera;
}

final class mln_camera_transition_end extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int outcome;
  @Uint64()
  external int generation;
}

final class mln_camera_transition_handler extends Struct {
  external mln_camera_transition_end_callback callback;
  external Pointer<Void> user_data;
  external mln_user_data_release release_user_data;
  @Uint64()
  external int queue;
}

final class mln_camera_update extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int mode;
  external mln_camera_options camera;
  external mln_animation_options animation;
}

final class mln_canonical_tile_id extends Struct {
  @Uint32()
  external int z;
  @Uint32()
  external int x;
  @Uint32()
  external int y;
}

final class mln_completion extends Struct {
  @Uint32()
  external int size;
  external mln_completion_callback callback;
  external Pointer<Void> user_data;
  external mln_user_data_release release_user_data;
  @Uint64()
  external int queue;
}

final class mln_completion_result extends Struct {
  @Uint32()
  external int size;
  @Int32()
  external int status;
  @Uint32()
  external int value_size;
  @Uint64()
  external int generation;
  @Uint64()
  external int render_update_generation;
  external mln_buffer_view diagnostic;
  external Pointer<Void> value;
  @Size()
  external int value_count;
}

final class mln_custom_geometry_source_options extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  external mln_custom_source_fetch_tile_callback fetch_tile;
  external mln_custom_source_cancel_tile_callback cancel_tile;
  external Pointer<Void> user_data;
  @Double()
  external double min_zoom;
  @Double()
  external double max_zoom;
  @Double()
  external double tolerance;
  @Uint32()
  external int tile_size;
  @Uint32()
  external int buffer;
  @Bool()
  external bool clip;
  @Bool()
  external bool wrap;
  external mln_user_data_release release_user_data;
  @Uint64()
  external int queue;
}

final class mln_custom_layer_encoder_data extends Union {
  external mln_metal_custom_layer_encoder metal;
  external mln_vulkan_custom_layer_encoder vulkan;
  external mln_web_gpu_custom_layer_encoder web_gpu;
  external mln_d3d12_custom_layer_encoder d3d12;
}

final class mln_custom_layer_frame extends Struct {
  external mln_map_view view;
  external mln_frame_projection frame_projection;
  @Uint32()
  external int width;
  @Uint32()
  external int height;
}

final class mln_custom_layer_host extends Struct {
  @Uint32()
  external int size;
  external mln_custom_layer_prerender_callback prerender;
  external mln_custom_layer_render_callback render;
  external mln_custom_layer_session_end_callback deinitialize;
  external mln_custom_layer_session_end_callback context_lost;
  external Pointer<Void> user_data;
  external mln_user_data_release release_user_data;
}

final class mln_custom_layer_pass_data extends Union {
  external mln_metal_custom_layer_pass metal;
  external mln_vulkan_custom_layer_pass vulkan;
  external mln_open_gl_custom_layer_pass open_gl;
  external mln_web_gpu_custom_layer_pass web_gpu;
  external mln_d3d12_custom_layer_pass d3d12;
}

final class mln_custom_layer_prerender_parameters extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int backend;
  external mln_custom_layer_encoder_data encoder;
  external mln_custom_layer_frame frame;
}

final class mln_custom_layer_render_parameters extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int backend;
  external mln_custom_layer_pass_data pass;
  external mln_custom_layer_frame frame;
  @Double()
  external double layer_depth;
}

final class mln_custom_vector_source_options extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  external mln_custom_source_fetch_tile_callback fetch_tile;
  external mln_custom_source_cancel_tile_callback cancel_tile;
  external Pointer<Void> user_data;
  @Double()
  external double min_zoom;
  @Double()
  external double max_zoom;
  external mln_user_data_release release_user_data;
  @Uint64()
  external int queue;
}

final class mln_d3d12_borrowed_texture extends Struct {
  external Pointer<Void> resource;
}

final class mln_d3d12_borrowed_textures_target extends Struct {
  external mln_logical_size logical_size;
  @Uint32()
  external int physical_width;
  @Uint32()
  external int physical_height;
  external Pointer<mln_d3d12_borrowed_texture> textures;
  @Size()
  external int texture_count;
  @Uint32()
  external int state;
  external Pointer<mln_d3d12_borrowed_texture> depth_textures;
  @Size()
  external int depth_texture_count;
  @Uint32()
  external int depth_state;
}

final class mln_d3d12_composition_target extends Struct {
  external mln_logical_size logical_size;
  @Uint32()
  external int kind;
  external Pointer<Void> object;
}

final class mln_d3d12_custom_layer_encoder extends Struct {
  external Pointer<Void> device;
  external Pointer<Void> command_list;
}

final class mln_d3d12_custom_layer_pass extends Struct {
  external Pointer<Void> device;
  external Pointer<Void> command_list;
  @Uint64()
  external int render_target_view;
  @Uint32()
  external int color_format;
  @Uint64()
  external int depth_stencil_view;
  @Uint32()
  external int depth_stencil_format;
}

final class mln_d3d12_device_descriptor extends Struct {
  @Uint32()
  external int size;
  external Pointer<Void> device;
  external Pointer<Void> command_queue;
}

final class mln_d3d12_texture_frame extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int width;
  @Uint32()
  external int height;
  @Double()
  external double scale_factor;
  @Uint32()
  external int slot;
  external Pointer<Void> resource;
  external Pointer<Void> device;
  @Uint32()
  external int format;
  @Uint32()
  external int state;
  external Pointer<Void> depth_resource;
  @Uint32()
  external int depth_format;
  @Uint32()
  external int depth_state;
}

final class mln_delivery_queue_options extends Struct {
  @Uint32()
  external int size;
  external mln_wake wake;
  external mln_user_data_release release_abandoned_user_data;
}

final class mln_diagnostic extends Struct {
  @Uint32()
  external int size;
  @Array(4096)
  external Array<Char> message;
}

final class mln_dma_buf_format extends Struct {
  @Uint32()
  external int fourcc;
  @Uint64()
  external int modifier;
}

final class mln_dma_buf_frame extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int width;
  @Uint32()
  external int height;
  @Double()
  external double scale_factor;
  @Uint32()
  external int slot;
  @Uint32()
  external int fourcc;
  @Uint64()
  external int modifier;
  external Pointer<mln_dma_buf_plane> planes;
  @Size()
  external int plane_count;
}

final class mln_dma_buf_plane extends Struct {
  @Int32()
  external int fd;
  @Uint32()
  external int offset;
  @Uint32()
  external int stride;
}

final class mln_dxgi_shared_texture_frame extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int width;
  @Uint32()
  external int height;
  @Double()
  external double scale_factor;
  @Uint32()
  external int slot;
  @Uint32()
  external int format;
  external Pointer<Void> handle;
}

final class mln_edge_insets extends Struct {
  @Double()
  external double top;
  @Double()
  external double left;
  @Double()
  external double bottom;
  @Double()
  external double right;
}

final class mln_egl_context_descriptor extends Struct {
  external Pointer<Void> display;
  external Pointer<Void> config;
  external Pointer<Void> share_context;
  external Pointer<Void> get_proc_address;
}

final class mln_event_batch_view extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int event_size;
  external Pointer<mln_runtime_event> events;
  @Size()
  external int event_count;
}

final class mln_exported_ring_target extends Struct {
  external mln_logical_size logical_size;
  @Uint32()
  external int texture_count;
  @Uint32()
  external int export_kinds;
  external Pointer<mln_dma_buf_format> dma_buf_formats;
  @Size()
  external int dma_buf_format_count;
  @Uint64()
  external int android_hardware_buffer_usage;
}

final class mln_feature_id extends Struct {
  @Uint32()
  external int type;
  external mln_feature_id_data data;
}

final class mln_feature_id_data extends Union {
  external mln_buffer_view string_value;
  @Uint64()
  external int uint_value;
  @Int64()
  external int int_value;
  @Double()
  external double double_value;
}

final class mln_feature_state_selector extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  external mln_buffer_view source_id;
  external mln_buffer_view source_layer_id;
  external mln_feature_id feature_id;
  external mln_buffer_view state_key;
}

final class mln_frame_demand extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int flags;
  @Uint64()
  external int token;
}

final class mln_frame_pacing_options extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  @Uint32()
  external int maximum_frames_per_second;
  external Pointer<Void> view;
}

final class mln_frame_projection extends Struct {
  external mln_mat4 matrix;
  @Uint32()
  external int clip_depth_range;
  @Double()
  external double near_distance;
  @Double()
  external double far_distance;
  @Double()
  external double far_depth;
  @Bool()
  external bool globe;
}

final class mln_free_camera extends Struct {
  external mln_vec3 position;
  external mln_quaternion orientation;
}

final class mln_free_camera_options extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  external mln_vec3 position;
  external mln_quaternion orientation;
}

final class mln_geo_json_source_options extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  @Double()
  external double min_zoom;
  @Double()
  external double max_zoom;
  @Double()
  external double tolerance;
  @Double()
  external double cluster_max_zoom;
  external mln_buffer_view cluster_properties;
  @Uint32()
  external int buffer;
  @Uint32()
  external int cluster_radius;
  @Uint64()
  external int cluster_min_points;
  @Bool()
  external bool line_metrics;
  @Bool()
  external bool cluster;
}

final class mln_gesture_axes extends Struct {
  external mln_gesture_pan_options pan;
  external mln_gesture_axis_options zoom;
  external mln_gesture_axis_options bearing;
  external mln_gesture_axis_options pitch;
}

final class mln_gesture_axis_options extends Struct {
  @Uint32()
  external int fields;
  @Bool()
  external bool enabled;
  @Bool()
  external bool glides;
  external mln_momentum_decay momentum;
  @Bool()
  external bool snaps;
  external mln_momentum_snap snap;
  external Pointer<mln_gesture_notch> notches;
  @Size()
  external int notch_count;
}

final class mln_gesture_behavior_options extends Struct {
  external mln_gesture_drag_options drag;
  external mln_gesture_pinch_options pinch;
  external mln_gesture_tap_drag_options tap_drag;
  external mln_gesture_tap_zoom_options double_tap;
  external mln_gesture_tap_zoom_options two_finger_tap;
  external mln_gesture_box_zoom_options box_zoom;
  external mln_gesture_delta_options deltas;
}

final class mln_gesture_box_zoom_options extends Struct {
  @Uint32()
  external int fields;
  @Bool()
  external bool enabled;
  @Double()
  external double duration_ms;
}

final class mln_gesture_delta extends Struct {
  @Bool()
  external bool has_anchor;
  external mln_screen_point anchor;
  @Bool()
  external bool discrete;
  external mln_screen_point pan;
  @Double()
  external double zoom;
  @Double()
  external double bearing;
  @Double()
  external double pitch;
}

final class mln_gesture_delta_end extends Struct {
  @Bool()
  external bool has_fling;
  external mln_gesture_fling fling;
}

final class mln_gesture_delta_options extends Struct {
  @Uint32()
  external int fields;
  @Double()
  external double step_duration_ms;
  @Double()
  external double max_step_zoom;
  @Double()
  external double idle_ms;
}

final class mln_gesture_drag_options extends Struct {
  @Uint32()
  external int fields;
  @Bool()
  external bool pan;
  @Double()
  external double rotate_bearing_per_px;
  @Double()
  external double rotate_pitch_per_px;
  @Uint32()
  external int rotate_anchor;
}

final class mln_gesture_event extends Struct {
  @Uint32()
  external int type;
  external mln_gesture_event_data data;
}

final class mln_gesture_event_data extends Union {
  external mln_gesture_tap tap;
  external mln_gesture_tap double_tap;
  external mln_gesture_tap two_finger_tap;
  external mln_gesture_notch_event notch;
  external mln_gesture_tap long_press;
  external mln_gesture_tap single_tap;
}

final class mln_gesture_fling extends Struct {
  @Bool()
  external bool has_anchor;
  external mln_screen_point anchor;
  external mln_screen_point pan;
  @Double()
  external double zoom;
  @Double()
  external double bearing;
  @Double()
  external double pitch;
}

final class mln_gesture_input extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int type;
  external mln_gesture_input_data data;
}

final class mln_gesture_input_data extends Union {
  external mln_gesture_pointer_down pointer_down;
  external mln_gesture_pointer pointer_move;
  external mln_gesture_pointer pointer_up;
  external mln_gesture_pointer pointer_cancel;
  @Uint32()
  external int modes;
  external mln_gesture_delta delta;
  external mln_gesture_delta_end delta_end;
}

final class mln_gesture_metrics extends Struct {
  @Uint32()
  external int fields;
  @Double()
  external double touch_slop;
  @Double()
  external double pointer_slop;
  @Double()
  external double double_tap_slop;
  @Double()
  external double double_tap_interval_ms;
  @Double()
  external double long_press_ms;
  @Double()
  external double pinch_zoom_threshold;
  @Double()
  external double pinch_rotate_threshold;
  @Double()
  external double pinch_pitch_slop;
}

final class mln_gesture_notch extends Struct {
  @Double()
  external double spacing;
  @Double()
  external double offset;
  @Uint32()
  external int kind;
}

final class mln_gesture_notch_event extends Struct {
  @Uint32()
  external int axis;
  @Uint32()
  external int kind;
  @Double()
  external double value;
}

final class mln_gesture_options extends Struct {
  @Uint32()
  external int size;
  external mln_gesture_axes axes;
  external mln_gesture_behavior_options gestures;
  external mln_gesture_metrics metrics;
}

final class mln_gesture_pan_options extends Struct {
  @Uint32()
  external int fields;
  @Bool()
  external bool enabled;
  @Bool()
  external bool glides;
  external mln_momentum_decay momentum;
}

final class mln_gesture_pinch_options extends Struct {
  @Uint32()
  external int fields;
  @Bool()
  external bool pan;
  @Bool()
  external bool zoom;
  @Bool()
  external bool rotate;
  @Bool()
  external bool pitch;
  @Bool()
  external bool rotate_during_zoom;
  @Uint32()
  external int zoom_anchor;
  @Uint32()
  external int rotate_anchor;
  @Double()
  external double pitch_per_px;
}

final class mln_gesture_pointer extends Struct {
  @Uint32()
  external int id;
  external mln_screen_point position;
}

final class mln_gesture_pointer_down extends Struct {
  @Uint32()
  external int id;
  @Uint32()
  external int kind;
  external mln_screen_point position;
  @Uint32()
  external int drag_action;
  @Uint32()
  external int flags;
}

final class mln_gesture_result extends Struct {
  @Uint32()
  external int size;
  @Bool()
  external bool handled;
  @Uint32()
  external int next_tick;
  @Double()
  external double next_tick_ms;
  @Bool()
  external bool box_zoom_active;
  external mln_screen_box box_zoom;
  @Size()
  external int event_count;
  @Array(4)
  external Array<mln_gesture_event> events;
}

final class mln_gesture_tap extends Struct {
  @Uint32()
  external int id;
  external mln_screen_point position;
}

final class mln_gesture_tap_drag_options extends Struct {
  @Uint32()
  external int fields;
  @Bool()
  external bool enabled;
  @Double()
  external double zoom_per_px;
  @Uint32()
  external int anchor;
}

final class mln_gesture_tap_zoom_options extends Struct {
  @Uint32()
  external int fields;
  @Bool()
  external bool enabled;
  @Double()
  external double zoom_levels;
  @Uint32()
  external int anchor;
}

final class mln_gpu_device_capabilities extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int backend;
  @Uint32()
  external int target_kinds;
  @Uint32()
  external int export_kinds;
  @Uint32()
  external int sync_kinds;
  @Uint32()
  external int depth_stencil_formats;
  @Uint32()
  external int depth_export_kinds;
}

final class mln_gpu_device_d3d12_context_result extends Struct {
  @Uint32()
  external int size;
  external Pointer<Void> device;
  external Pointer<Void> command_queue;
}

final class mln_gpu_device_options extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  @Uint32()
  external int backend;
  @Uint32()
  external int adapter_index;
  external mln_buffer_view adapter_uuid;
  external mln_buffer_view adapter_luid;
  @Uint32()
  external int open_gl_client_api;
  @Bool()
  external bool open_gl_single_context;
  external mln_queue_lock queue_lock;
}

final class mln_gpu_device_vulkan_context_result extends Struct {
  @Uint32()
  external int size;
  external mln_vulkan_context_descriptor context;
}

final class mln_gpu_sync extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int kind;
  @Uint64()
  external int handle;
  @Uint64()
  external int value;
}

final class mln_http_header extends Struct {
  external mln_buffer_view name;
  external mln_buffer_view value;
}

final class mln_http_header_rule extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int kinds;
  @Uint32()
  external int flags;
  external mln_buffer_view url;
  external Pointer<mln_http_header> headers;
  @Size()
  external int header_count;
}

final class mln_http_header_transform extends Struct {
  @Uint32()
  external int size;
  external mln_http_header_transform_callback callback;
  external Pointer<Void> user_data;
  external mln_user_data_release release_user_data;
  external Pointer<mln_http_header_rule> rules;
  @Size()
  external int rule_count;
}

final class mln_http_header_transform_response extends Struct {
  @Uint32()
  external int size;
  external Pointer<Void> context;
}

final class mln_image_content extends Struct {
  @Float()
  external double left;
  @Float()
  external double top;
  @Float()
  external double right;
  @Float()
  external double bottom;
}

final class mln_image_stretch extends Struct {
  @Float()
  external double from;
  @Float()
  external double to;
}

final class mln_io_surface_frame extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int width;
  @Uint32()
  external int height;
  @Double()
  external double scale_factor;
  @Uint32()
  external int slot;
  external Pointer<Void> surface;
}

final class mln_lat_lng extends Struct {
  @Double()
  external double latitude;
  @Double()
  external double longitude;
}

final class mln_lat_lng_bounds extends Struct {
  external mln_lat_lng southwest;
  external mln_lat_lng northeast;
}

final class mln_log_handler extends Struct {
  @Uint32()
  external int size;
  external mln_log_callback callback;
  external Pointer<Void> user_data;
  external mln_user_data_release release_user_data;
  @Uint64()
  external int queue;
  @Uint32()
  external int platform_severities;
}

final class mln_logical_extent extends Struct {
  @Uint32()
  external int width;
  @Uint32()
  external int height;
  @Double()
  external double scale_factor;
}

final class mln_logical_size extends Struct {
  @Uint32()
  external int width;
  @Uint32()
  external int height;
}

final class mln_map_options extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  external mln_logical_extent initial_extent;
  @Uint32()
  external int map_mode;
  @Bool()
  external bool fast_pfor_enabled;
  @Uint64()
  external int event_mask;
  @Bool()
  external bool tile_cache_enabled;
  external mln_buffer_view fallback_font_faces;
  @Bool()
  external bool system_fonts_enabled;
  @Bool()
  external bool local_ideographs_enabled;
  @Uint32()
  external int terrain_skirt_length;
  @Uint64()
  external int terrain_drape_memory_limit;
}

final class mln_map_projection_camera_result extends Struct {
  @Uint32()
  external int size;
  external mln_camera camera;
}

final class mln_map_projection_terrain_elevation_result extends Struct {
  @Uint32()
  external int size;
  @Bool()
  external bool has_elevation;
  @Double()
  external double elevation_meters;
}

final class mln_map_snapshot extends Struct {
  @Uint32()
  external int size;
  @Uint64()
  external int generation;
  @Bool()
  external bool fully_loaded;
  @Bool()
  external bool gesture_in_progress;
  @Bool()
  external bool transition_in_progress;
  @Uint64()
  external int event_mask;
  @Uint64()
  external int latest_render_update_generation;
  external mln_map_tile_settings tile;
  external mln_camera_bounds bounds;
  external mln_free_camera free_camera;
  external mln_map_view view;
  @Bool()
  external bool globe_rendering;
}

final class mln_map_tile_options extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  @Uint32()
  external int prefetch_zoom_delta;
  @Double()
  external double lod_min_radius;
  @Double()
  external double lod_scale;
  @Double()
  external double lod_pitch_threshold;
  @Double()
  external double lod_zoom_shift;
  @Uint32()
  external int lod_mode;
}

final class mln_map_tile_settings extends Struct {
  @Uint32()
  external int prefetch_zoom_delta;
  @Double()
  external double lod_min_radius;
  @Double()
  external double lod_scale;
  @Double()
  external double lod_pitch_threshold;
  @Double()
  external double lod_zoom_shift;
  @Uint32()
  external int lod_mode;
}

final class mln_map_view extends Struct {
  @Uint32()
  external int size;
  external mln_camera camera;
  external mln_logical_extent extent;
  external mln_projection_mode projection_mode;
  external mln_map_viewport viewport;
  external mln_projection_definition projection;
}

final class mln_map_viewport extends Struct {
  @Uint32()
  external int north_orientation;
  @Uint32()
  external int constrain_mode;
  external mln_edge_insets frustum_offset;
  @Bool()
  external bool center_clamped_to_ground;
  @Bool()
  external bool globe_free_bearing;
}

final class mln_map_viewport_options extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  @Uint32()
  external int north_orientation;
  @Uint32()
  external int constrain_mode;
  external mln_edge_insets frustum_offset;
  @Bool()
  external bool center_clamped_to_ground;
  @Bool()
  external bool globe_free_bearing;
}

final class mln_mat4 extends Struct {
  external mln_vec4 x;
  external mln_vec4 y;
  external mln_vec4 z;
  external mln_vec4 w;
}

final class mln_metal_borrowed_texture extends Struct {
  external Pointer<Void> texture;
}

final class mln_metal_borrowed_textures_target extends Struct {
  external mln_logical_size logical_size;
  @Uint32()
  external int physical_width;
  @Uint32()
  external int physical_height;
  external Pointer<mln_metal_borrowed_texture> textures;
  @Size()
  external int texture_count;
  external Pointer<mln_metal_borrowed_texture> depth_textures;
  @Size()
  external int depth_texture_count;
}

final class mln_metal_context_descriptor extends Struct {
  external Pointer<Void> device;
}

final class mln_metal_custom_layer_encoder extends Struct {
  external Pointer<Void> command_buffer;
}

final class mln_metal_custom_layer_pass extends Struct {
  external Pointer<Void> encoder;
  external Pointer<Void> command_buffer;
  @Uint64()
  external int color_format;
  @Uint64()
  external int depth_format;
  @Uint64()
  external int stencil_format;
  @Uint32()
  external int sample_count;
}

final class mln_metal_device_descriptor extends Struct {
  @Uint32()
  external int size;
  external Pointer<Void> device;
  external Pointer<Void> command_queue;
}

final class mln_metal_layer_target extends Struct {
  external mln_logical_size logical_size;
  external Pointer<Void> layer;
}

final class mln_metal_texture_frame extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int width;
  @Uint32()
  external int height;
  @Double()
  external double scale_factor;
  @Uint32()
  external int slot;
  external Pointer<Void> texture;
  external Pointer<Void> device;
  @Uint64()
  external int pixel_format;
  external Pointer<Void> depth_texture;
  @Uint64()
  external int depth_pixel_format;
}

final class mln_momentum_decay extends Struct {
  @Uint32()
  external int fields;
  @Uint32()
  external int model;
  @Double()
  external double half_life_ms;
  @Double()
  external double stop_speed;
  @Double()
  external double reference_speed;
  @Double()
  external double duration_ms;
  @Double()
  external double duration_exponent;
  external mln_unit_bezier easing;
  @Double()
  external double min_speed;
  @Double()
  external double max_speed;
  @Double()
  external double max_distance;
}

final class mln_momentum_snap extends Struct {
  @Uint32()
  external int fields;
  @Double()
  external double spacing;
  @Double()
  external double offset;
  @Double()
  external double tolerance;
  @Double()
  external double duration_ms;
}

final class mln_offline_geometry_region_definition extends Struct {
  external mln_buffer_view style_url;
  external mln_buffer_view geometry;
  @Double()
  external double min_zoom;
  @Double()
  external double max_zoom;
  @Float()
  external double pixel_ratio;
  @Bool()
  external bool include_ideographs;
}

final class mln_offline_region_definition extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int type;
  external mln_offline_region_definition_data data;
}

final class mln_offline_region_definition_data extends Union {
  external mln_offline_tile_pyramid_region_definition tile_pyramid;
  external mln_offline_geometry_region_definition geometry;
}

final class mln_offline_region_expiry extends Struct {
  @Uint32()
  external int fields;
  @Int64()
  external int stale_after_unix_ms;
  @Int64()
  external int usable_offline_until_unix_ms;
  @Uint64()
  external int stale_resource_count;
  @Uint64()
  external int unusable_resource_count;
}

final class mln_offline_region_info extends Struct {
  @Int64()
  external int id;
  external mln_offline_region_definition definition;
  external Pointer<Uint8> metadata;
  @Size()
  external int metadata_size;
}

final class mln_offline_region_status extends Struct {
  @Uint32()
  external int download_state;
  @Uint64()
  external int completed_resource_count;
  @Uint64()
  external int completed_resource_size;
  @Uint64()
  external int completed_tile_count;
  @Uint64()
  external int required_tile_count;
  @Uint64()
  external int completed_tile_size;
  @Uint64()
  external int required_resource_count;
  @Bool()
  external bool required_resource_count_is_precise;
  @Bool()
  external bool complete;
}

final class mln_offline_tile_pyramid_region_definition extends Struct {
  external mln_buffer_view style_url;
  external mln_lat_lng_bounds bounds;
  @Double()
  external double min_zoom;
  @Double()
  external double max_zoom;
  @Float()
  external double pixel_ratio;
  @Bool()
  external bool include_ideographs;
}

final class mln_offscreen_target extends Struct {
  external mln_logical_size logical_size;
}

final class mln_ohos_window_target extends Struct {
  external mln_logical_size logical_size;
  external Pointer<Void> window;
}

final class mln_opaque_fd_frame extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int width;
  @Uint32()
  external int height;
  @Double()
  external double scale_factor;
  @Uint32()
  external int slot;
  @Int32()
  external int fd;
  @Uint64()
  external int allocation_size;
  @Bool()
  external bool dedicated;
  @Uint32()
  external int format;
  @Int32()
  external int depth_fd;
  @Uint64()
  external int depth_allocation_size;
  @Bool()
  external bool depth_dedicated;
  @Uint32()
  external int depth_format;
}

final class mln_open_gl_borrowed_texture extends Struct {
  @Uint32()
  external int texture;
}

final class mln_open_gl_borrowed_textures_target extends Struct {
  external mln_logical_size logical_size;
  @Uint32()
  external int physical_width;
  @Uint32()
  external int physical_height;
  external Pointer<mln_open_gl_borrowed_texture> textures;
  @Size()
  external int texture_count;
  @Uint32()
  external int target;
  external Pointer<mln_open_gl_borrowed_texture> depth_textures;
  @Size()
  external int depth_texture_count;
}

final class mln_open_gl_context_descriptor extends Struct {
  @Uint32()
  external int platform;
  external mln_open_gl_context_descriptor_data data;
}

final class mln_open_gl_context_descriptor_data extends Union {
  external mln_wgl_context_descriptor wgl;
  external mln_egl_context_descriptor egl;
  external mln_web_gl_context_descriptor web_gl;
}

final class mln_open_gl_custom_layer_pass extends Struct {
  @Uint32()
  external int framebuffer;
}

final class mln_open_gl_surface_target extends Struct {
  external mln_logical_size logical_size;
  external Pointer<Void> surface;
}

final class mln_open_gl_texture_frame extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int width;
  @Uint32()
  external int height;
  @Double()
  external double scale_factor;
  @Uint32()
  external int slot;
  @Uint32()
  external int texture;
  @Uint32()
  external int target;
  @Uint32()
  external int depth_texture;
  @Uint32()
  external int depth_internal_format;
}

final class mln_premultiplied_rgba8_image extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int width;
  @Uint32()
  external int height;
  @Uint32()
  external int stride;
  external Pointer<Uint8> pixels;
  @Size()
  external int byte_length;
}

final class mln_projected_meters extends Struct {
  @Double()
  external double northing;
  @Double()
  external double easting;
}

final class mln_projection_definition extends Struct {
  @Uint32()
  external int from;
  @Uint32()
  external int to;
  @Double()
  external double transition;
}

final class mln_projection_mode extends Struct {
  @Bool()
  external bool axonometric;
  @Double()
  external double x_skew;
  @Double()
  external double y_skew;
}

final class mln_projection_mode_options extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  @Bool()
  external bool axonometric;
  @Double()
  external double x_skew;
  @Double()
  external double y_skew;
}

final class mln_quaternion extends Struct {
  @Double()
  external double x;
  @Double()
  external double y;
  @Double()
  external double z;
  @Double()
  external double w;
}

final class mln_queue_lock extends Struct {
  external mln_queue_lock_callback lock;
  external mln_queue_lock_callback unlock;
  external Pointer<Void> user_data;
  external mln_user_data_release release_user_data;
}

final class mln_render_abandon_result extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int disposition;
  @Uint32()
  external int quarantined_resource_count;
  @Uint32()
  external int reserved;
}

final class mln_render_frame_batch_view extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int result_size;
  external Pointer<mln_render_frame_result> results;
  @Size()
  external int result_count;
}

final class mln_render_frame_result extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int disposition;
  @Uint64()
  external int token;
  @Uint64()
  external int map_update_generation;
  @Uint64()
  external int generation;
  @Uint64()
  external int frame_generation;
  @Bool()
  external bool needs_repaint;
  external mln_map_view view;
  external mln_frame_projection frame_projection;
  @Uint32()
  external int mode;
}

final class mln_render_session_attach_options extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int driver;
  @Uint32()
  external int producer_sync_kinds;
  external mln_wake frame_wake;
  external mln_wake redraw_wake;
  external mln_wake driver_work_wake;
  @Bool()
  external bool keep_depth;
}

final class mln_render_session_capabilities extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int driver;
  @Uint32()
  external int texture_ring_depth;
  @Uint32()
  external int flags;
  @Uint32()
  external int producer_sync_kind;
  @Uint32()
  external int consumer_sync_kinds;
  @Uint32()
  external int export_kind;
}

final class mln_render_session_snapshot extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int state;
  external mln_logical_extent extent;
  @Uint64()
  external int generation;
  @Uint64()
  external int frame_generation;
  @Uint32()
  external int acquired_frame_count;
  @Int32()
  external int failure_status;
  @Bool()
  external bool has_target;
}

final class mln_render_target extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int kind;
  external mln_render_target_data data;
}

final class mln_render_target_data extends Union {
  external mln_offscreen_target offscreen;
  external mln_metal_layer_target metal_layer;
  external mln_win32_window_target win32_window;
  external mln_xlib_window_target xlib_window;
  external mln_wayland_surface_target wayland_surface;
  external mln_android_window_target android_window;
  external mln_ohos_window_target ohos_window;
  external mln_vulkan_surface_target vulkan_surface;
  external mln_open_gl_surface_target open_gl_surface;
  external mln_metal_borrowed_textures_target metal_borrowed_textures;
  external mln_vulkan_borrowed_textures_target vulkan_borrowed_textures;
  external mln_open_gl_borrowed_textures_target open_gl_borrowed_textures;
  external mln_web_gpu_borrowed_textures_target web_gpu_borrowed_textures;
  external mln_exported_ring_target exported_ring;
  external mln_web_canvas_target web_canvas;
  external mln_d3d12_borrowed_textures_target d3d12_borrowed_textures;
  external mln_d3d12_composition_target d3d12_composition;
  external mln_web_gl_borrowed_textures_target web_gl_borrowed_textures;
}

final class mln_rendered_feature extends Struct {
  external mln_buffer_view feature;
  external mln_buffer_view layer_id;
  external mln_buffer_view source_id;
  external mln_buffer_view source_layer_id;
  external mln_buffer_view state;
}

final class mln_rendered_feature_query_options extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  external Pointer<mln_buffer_view> layer_ids;
  @Size()
  external int layer_id_count;
  external mln_buffer_view filter;
}

final class mln_rendered_query_geometry extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int type;
  external mln_rendered_query_geometry_data data;
}

final class mln_rendered_query_geometry_data extends Union {
  external mln_screen_point point;
  external mln_screen_box box;
  external mln_screen_line_string line_string;
}

final class mln_rendering_stats extends Struct {
  @Double()
  external double encoding_time_ms;
  @Double()
  external double rendering_time_ms;
  @Int64()
  external int frame_count;
  @Int64()
  external int draw_call_count;
  @Int64()
  external int total_draw_call_count;
}

final class mln_resource_provider extends Struct {
  @Uint32()
  external int size;
  external mln_resource_provider_callback callback;
  external Pointer<Void> user_data;
  external mln_user_data_release release_user_data;
  @Uint64()
  external int queue;
  external Pointer<mln_resource_route> routes;
  @Size()
  external int route_count;
}

final class mln_resource_range extends Struct {
  @Uint64()
  external int start;
  @Uint64()
  external int end;
}

final class mln_resource_request_cancel_handler extends Struct {
  @Uint32()
  external int size;
  external mln_resource_request_cancel_callback callback;
  external Pointer<Void> user_data;
  external mln_user_data_release release_user_data;
  @Uint64()
  external int queue;
}

final class mln_resource_request_info extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  external mln_buffer_view requested_url;
  external mln_buffer_view resolved_url;
  @Uint32()
  external int kind;
  @Uint32()
  external int loading_method;
  @Uint32()
  external int priority;
  @Uint32()
  external int usage;
  @Uint32()
  external int storage_policy;
  external mln_resource_range range;
  @Int64()
  external int prior_modified_unix_ms;
  @Int64()
  external int prior_expires_unix_ms;
  external mln_buffer_view prior_etag;
  external Pointer<Uint8> prior_data;
  @Size()
  external int prior_data_size;
}

final class mln_resource_response extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  @Uint32()
  external int status;
  @Uint32()
  external int error_reason;
  external Pointer<Uint8> bytes;
  @Size()
  external int byte_count;
  external mln_buffer_view error_message;
  @Bool()
  external bool must_revalidate;
  @Int64()
  external int modified_unix_ms;
  @Int64()
  external int expires_unix_ms;
  external mln_buffer_view etag;
  @Int64()
  external int retry_after_unix_ms;
  @Bool()
  external bool no_store;
}

final class mln_resource_route extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int kinds;
  @Uint32()
  external int flags;
  external mln_buffer_view url;
}

final class mln_resource_transform extends Struct {
  @Uint32()
  external int size;
  external mln_resource_transform_callback callback;
  external Pointer<Void> user_data;
  external mln_user_data_release release_user_data;
  @Uint64()
  external int queue;
  external Pointer<mln_resource_transform_rule> rules;
  @Size()
  external int rule_count;
}

final class mln_resource_transform_error extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  @Uint32()
  external int reason;
  external mln_buffer_view message;
  @Int64()
  external int retry_after_unix_ms;
}

final class mln_resource_transform_rule extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int kinds;
  @Uint32()
  external int flags;
  external mln_buffer_view url;
  external Pointer<mln_url_query_parameter> parameters;
  @Size()
  external int parameter_count;
}

final class mln_runtime_event extends Struct {
  @Uint32()
  external int type;
  @Uint32()
  external int source_type;
  @Uint64()
  external int source;
  @Uint64()
  external int generation;
  @Uint32()
  external int payload_type;
  external mln_buffer_view message;
  external mln_runtime_event_payload payload;
}

final class mln_runtime_event_camera_change extends Struct {
  @Uint32()
  external int mode;
  @Uint32()
  external int source;
  @Uint32()
  external int parts;
}

final class mln_runtime_event_glyphs extends Struct {
  external Pointer<mln_buffer_view> font_stack;
  @Size()
  external int font_count;
  @Uint32()
  external int first;
  @Uint32()
  external int last;
  @Bool()
  external bool font_face;
}

final class mln_runtime_event_handler extends Struct {
  @Uint32()
  external int size;
  external mln_runtime_event_callback callback;
  external Pointer<Void> user_data;
  external mln_user_data_release release_user_data;
  @Uint64()
  external int queue;
}

final class mln_runtime_event_loading_failed extends Struct {
  @Uint32()
  external int error;
}

final class mln_runtime_event_offline_region_response_error extends Struct {
  @Int64()
  external int region_id;
  @Uint32()
  external int reason;
}

final class mln_runtime_event_offline_region_status extends Struct {
  @Int64()
  external int region_id;
  external mln_offline_region_status status;
}

final class mln_runtime_event_payload extends Union {
  external mln_runtime_event_camera_change camera_change;
  external mln_runtime_event_loading_failed loading_failed;
  external mln_runtime_event_render_frame render_frame;
  external mln_runtime_event_style_image style_image;
  external mln_runtime_event_tile_action tile_action;
  external mln_runtime_event_source_changed source_changed;
  external mln_runtime_event_offline_region_status offline_region_status;
  external mln_runtime_event_offline_region_response_error
  offline_region_response_error;
  external mln_runtime_event_glyphs glyphs;
  external mln_runtime_event_sprite sprite;
}

final class mln_runtime_event_render_frame extends Struct {
  @Uint32()
  external int mode;
  @Bool()
  external bool needs_repaint;
  @Bool()
  external bool placement_changed;
  external mln_rendering_stats stats;
}

final class mln_runtime_event_source_changed extends Struct {
  external mln_buffer_view source_id;
}

final class mln_runtime_event_sprite extends Struct {
  external mln_buffer_view id;
  external mln_buffer_view url;
}

final class mln_runtime_event_style_image extends Struct {
  external mln_buffer_view image_id;
}

final class mln_runtime_event_tile_action extends Struct {
  external mln_buffer_view source_id;
  @Uint32()
  external int operation;
  external mln_tile_id tile_id;
}

final class mln_runtime_options extends Struct {
  @Uint32()
  external int size;
  external mln_buffer_view asset_path;
  external mln_buffer_view cache_path;
}

final class mln_screen_box extends Struct {
  external mln_screen_point min;
  external mln_screen_point max;
}

final class mln_screen_line_string extends Struct {
  external Pointer<mln_screen_point> points;
  @Size()
  external int point_count;
}

final class mln_screen_point extends Struct {
  @Double()
  external double x;
  @Double()
  external double y;
}

final class mln_source_feature extends Struct {
  external mln_buffer_view feature;
  external mln_buffer_view source_layer_id;
}

final class mln_source_feature_query_options extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  external Pointer<mln_buffer_view> source_layer_ids;
  @Size()
  external int source_layer_id_count;
  external mln_buffer_view filter;
}

final class mln_style_expression_info extends Struct {
  @Uint32()
  external int size;
  @Bool()
  external bool is_feature_constant;
  @Bool()
  external bool is_zoom_constant;
}

final class mln_style_expression_inputs extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  @Double()
  external double zoom;
  @Double()
  external double color_ramp_parameter;
  external mln_buffer_view feature;
  external mln_buffer_view feature_state;
  external mln_buffer_view global_state;
  external mln_canonical_tile_id canonical_tile_id;
  external Pointer<mln_buffer_view> available_images;
  @Size()
  external int available_image_count;
}

final class mln_style_expression_options extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  external mln_style_expression_type expected_type;
}

final class mln_style_expression_type extends Struct {
  @Uint32()
  external int kind;
  @Uint32()
  external int item_kind;
  @Uint32()
  external int item_count;
}

final class mln_style_image_info extends Struct {
  @Uint32()
  external int width;
  @Uint32()
  external int height;
  @Uint32()
  external int fields;
  external mln_buffer_view pixels;
  external Pointer<mln_image_stretch> stretch_x;
  @Size()
  external int stretch_x_count;
  external Pointer<mln_image_stretch> stretch_y;
  @Size()
  external int stretch_y_count;
  external mln_image_content content;
  @Uint32()
  external int text_fit_width;
  @Uint32()
  external int text_fit_height;
  @Float()
  external double pixel_ratio;
  @Bool()
  external bool sdf;
  @Bool()
  external bool keep_unused;
}

final class mln_style_image_options extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  external Pointer<mln_image_stretch> stretch_x;
  @Size()
  external int stretch_x_count;
  external Pointer<mln_image_stretch> stretch_y;
  @Size()
  external int stretch_y_count;
  external mln_image_content content;
  @Uint32()
  external int text_fit_width;
  @Uint32()
  external int text_fit_height;
  @Float()
  external double pixel_ratio;
  @Bool()
  external bool sdf;
  @Bool()
  external bool keep_unused;
}

final class mln_style_layer_info extends Struct {
  external mln_buffer_view id;
  external mln_buffer_view type;
  external mln_buffer_view source_id;
  external mln_buffer_view source_layer;
  @Double()
  external double min_zoom;
  @Double()
  external double max_zoom;
  @Uint32()
  external int visibility;
}

final class mln_style_source_info extends Struct {
  external mln_buffer_view id;
  @Uint32()
  external int type;
  @Uint32()
  external int fields;
  @Bool()
  external bool is_volatile;
  external mln_buffer_view attribution;
  external mln_buffer_view url;
  external mln_style_source_tile_info tile_json;
  external mln_lat_lng_bounds bounds;
  @Uint32()
  external int tile_size;
  @Uint32()
  external int vector_encoding;
  @Uint32()
  external int raster_encoding;
  external mln_geo_json_source_options geo_json;
}

final class mln_style_source_tile_info extends Struct {
  external Pointer<mln_buffer_view> tile_urls;
  @Size()
  external int tile_url_count;
  @Double()
  external double min_zoom;
  @Double()
  external double max_zoom;
  @Uint32()
  external int scheme;
}

final class mln_style_transition_options extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  @Double()
  external double duration_ms;
  @Double()
  external double delay_ms;
  @Bool()
  external bool enable_placement_transitions;
  external mln_unit_bezier easing;
}

final class mln_texture_image_info extends Struct {
  @Uint32()
  external int width;
  @Uint32()
  external int height;
  @Uint32()
  external int stride;
  @Size()
  external int byte_length;
}

final class mln_texture_readback_result extends Struct {
  external mln_buffer_view data;
  external mln_texture_image_info info;
}

final class mln_tile_id extends Struct {
  @Uint32()
  external int overscaled_z;
  @Int32()
  external int wrap;
  @Uint32()
  external int canonical_z;
  @Uint32()
  external int canonical_x;
  @Uint32()
  external int canonical_y;
}

final class mln_unit_bezier extends Struct {
  @Double()
  external double x1;
  @Double()
  external double y1;
  @Double()
  external double x2;
  @Double()
  external double y2;
}

final class mln_url_query_parameter extends Struct {
  external mln_buffer_view name;
  external mln_buffer_view value;
}

final class mln_vec3 extends Struct {
  @Double()
  external double x;
  @Double()
  external double y;
  @Double()
  external double z;
}

final class mln_vec4 extends Struct {
  @Double()
  external double x;
  @Double()
  external double y;
  @Double()
  external double z;
  @Double()
  external double w;
}

final class mln_vulkan_borrowed_texture extends Struct {
  @Uint64()
  external int image;
  @Uint64()
  external int image_view;
}

final class mln_vulkan_borrowed_textures_target extends Struct {
  external mln_logical_size logical_size;
  @Uint32()
  external int physical_width;
  @Uint32()
  external int physical_height;
  external Pointer<mln_vulkan_borrowed_texture> textures;
  @Size()
  external int texture_count;
  @Uint32()
  external int format;
  @Uint32()
  external int final_layout;
  @Uint32()
  external int owner;
  external Pointer<mln_vulkan_borrowed_texture> depth_textures;
  @Size()
  external int depth_texture_count;
  @Uint32()
  external int depth_format;
  @Uint32()
  external int depth_final_layout;
}

final class mln_vulkan_context_descriptor extends Struct {
  external Pointer<Void> instance;
  external Pointer<Void> physical_device;
  external Pointer<Void> device;
  external Pointer<Void> graphics_queue;
  @Uint32()
  external int graphics_queue_family_index;
  external Pointer<Void> get_instance_proc_addr;
  external Pointer<Void> get_device_proc_addr;
}

final class mln_vulkan_custom_layer_encoder extends Struct {
  external mln_vulkan_context_descriptor context;
  external Pointer<Void> command_buffer;
}

final class mln_vulkan_custom_layer_pass extends Struct {
  external mln_vulkan_context_descriptor context;
  external Pointer<Void> command_buffer;
  @Uint64()
  external int render_pass;
  @Uint32()
  external int subpass;
  @Uint32()
  external int sample_count;
  @Uint32()
  external int color_format;
  @Uint32()
  external int depth_stencil_format;
}

final class mln_vulkan_device_descriptor extends Struct {
  @Uint32()
  external int size;
  external mln_vulkan_context_descriptor context;
  external mln_queue_lock queue_lock;
  external Pointer<mln_buffer_view> enabled_extensions;
  @Size()
  external int enabled_extension_count;
}

final class mln_vulkan_surface_target extends Struct {
  external mln_logical_size logical_size;
  @Uint64()
  external int surface;
}

final class mln_vulkan_texture_frame extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int width;
  @Uint32()
  external int height;
  @Double()
  external double scale_factor;
  @Uint32()
  external int slot;
  @Uint64()
  external int image;
  @Uint64()
  external int image_view;
  external Pointer<Void> device;
  @Uint32()
  external int format;
  @Uint32()
  external int layout;
  @Uint64()
  external int depth_image;
  @Uint64()
  external int depth_image_view;
  @Uint32()
  external int depth_format;
  @Uint32()
  external int depth_layout;
}

final class mln_wake extends Struct {
  external mln_wake_callback callback;
  external Pointer<Void> user_data;
  external mln_user_data_release release_user_data;
  @Uint64()
  external int queue;
}

final class mln_wayland_surface_target extends Struct {
  external mln_logical_size logical_size;
  external Pointer<Void> display;
  external Pointer<Void> surface;
}

final class mln_web_canvas_target extends Struct {
  external mln_logical_size logical_size;
  @Uint32()
  external int canvas;
  external mln_buffer_view format;
}

final class mln_web_gl_borrowed_texture extends Struct {
  @Uint32()
  external int texture;
}

final class mln_web_gl_borrowed_textures_target extends Struct {
  external mln_logical_size logical_size;
  @Uint32()
  external int physical_width;
  @Uint32()
  external int physical_height;
  external Pointer<mln_web_gl_borrowed_texture> textures;
  @Size()
  external int texture_count;
  external Pointer<mln_web_gl_borrowed_texture> depth_textures;
  @Size()
  external int depth_texture_count;
}

final class mln_web_gl_context_descriptor extends Struct {
  @Uint32()
  external int context;
}

final class mln_web_gl_texture_frame extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int width;
  @Uint32()
  external int height;
  @Double()
  external double scale_factor;
  @Uint32()
  external int slot;
  @Uint32()
  external int texture;
  @Uint32()
  external int target;
  @Uint32()
  external int depth_texture;
}

final class mln_web_gpu_borrowed_texture extends Struct {
  @Uint32()
  external int texture;
}

final class mln_web_gpu_borrowed_textures_target extends Struct {
  external mln_logical_size logical_size;
  @Uint32()
  external int physical_width;
  @Uint32()
  external int physical_height;
  external Pointer<mln_web_gpu_borrowed_texture> textures;
  @Size()
  external int texture_count;
  external mln_buffer_view format;
  external Pointer<mln_web_gpu_borrowed_texture> depth_textures;
  @Size()
  external int depth_texture_count;
  external mln_buffer_view depth_format;
}

final class mln_web_gpu_context_descriptor extends Struct {
  @Uint32()
  external int device;
}

final class mln_web_gpu_custom_layer_encoder extends Struct {
  @Uint32()
  external int device;
  @Uint32()
  external int encoder;
}

final class mln_web_gpu_custom_layer_pass extends Struct {
  @Uint32()
  external int device;
  @Uint32()
  external int encoder;
  external mln_buffer_view color_format;
  external mln_buffer_view depth_stencil_format;
  @Uint32()
  external int sample_count;
}

final class mln_web_gpu_texture_frame extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int width;
  @Uint32()
  external int height;
  @Double()
  external double scale_factor;
  @Uint32()
  external int slot;
  @Uint32()
  external int texture;
  @Uint32()
  external int device;
  external mln_buffer_view format;
  @Uint32()
  external int depth_texture;
  external mln_buffer_view depth_format;
}

final class mln_wgl_context_descriptor extends Struct {
  external Pointer<Void> device_context;
  external Pointer<Void> share_context;
  external Pointer<Void> get_proc_address;
}

final class mln_win32_window_target extends Struct {
  external mln_logical_size logical_size;
  external Pointer<Void> window;
}

final class mln_xlib_window_target extends Struct {
  external mln_logical_size logical_size;
  external Pointer<Void> display;
  @Uint64()
  external int window;
}

// mln_animation_option_field
const MLN_ANIMATION_OPTION_DURATION = 1;
const MLN_ANIMATION_OPTION_VELOCITY = 2;
const MLN_ANIMATION_OPTION_MIN_ZOOM = 4;
const MLN_ANIMATION_OPTION_EASING = 8;
const MLN_ANIMATION_OPTION_TRANSITION_ID = 16;
const MLN_ANIMATION_OPTION_MAX_DURATION = 32;

// mln_bound_option_field
const MLN_BOUND_OPTION_BOUNDS = 1;
const MLN_BOUND_OPTION_MIN_ZOOM = 2;
const MLN_BOUND_OPTION_MAX_ZOOM = 4;
const MLN_BOUND_OPTION_MIN_PITCH = 8;
const MLN_BOUND_OPTION_MAX_PITCH = 16;
const MLN_BOUND_OPTION_UNBOUNDED = 32;

// mln_cache_database_operation
const MLN_CACHE_DATABASE_OPERATION_CLEAR = 1;
const MLN_CACHE_DATABASE_OPERATION_INVALIDATE = 2;
const MLN_CACHE_DATABASE_OPERATION_PACK = 3;
const MLN_CACHE_DATABASE_OPERATION_RESET = 4;

// mln_camera_change_mode
const MLN_CAMERA_CHANGE_MODE_IMMEDIATE = 0;
const MLN_CAMERA_CHANGE_MODE_ANIMATED = 1;

// mln_camera_change_part_flag
const MLN_CAMERA_CHANGE_PART_PAN = 1;
const MLN_CAMERA_CHANGE_PART_ZOOM = 2;
const MLN_CAMERA_CHANGE_PART_BEARING = 4;
const MLN_CAMERA_CHANGE_PART_PITCH = 8;

// mln_camera_change_source
const MLN_CAMERA_CHANGE_SOURCE_COMMAND = 0;
const MLN_CAMERA_CHANGE_SOURCE_GESTURE = 1;
const MLN_CAMERA_CHANGE_SOURCE_MOMENTUM = 2;

// mln_camera_delta_field
const MLN_CAMERA_DELTA_OFFSET = 1;
const MLN_CAMERA_DELTA_SCALE = 2;
const MLN_CAMERA_DELTA_BEARING = 4;
const MLN_CAMERA_DELTA_PITCH = 8;
const MLN_CAMERA_DELTA_ANCHOR = 16;

// mln_camera_fit_option_field
const MLN_CAMERA_FIT_OPTION_MARGIN = 1;
const MLN_CAMERA_FIT_OPTION_PADDING = 2;
const MLN_CAMERA_FIT_OPTION_BEARING = 4;
const MLN_CAMERA_FIT_OPTION_PITCH = 8;
const MLN_CAMERA_FIT_OPTION_MAX_ZOOM = 16;

// mln_camera_option_field
const MLN_CAMERA_OPTION_CENTER = 1;
const MLN_CAMERA_OPTION_ZOOM = 2;
const MLN_CAMERA_OPTION_BEARING = 4;
const MLN_CAMERA_OPTION_PITCH = 8;
const MLN_CAMERA_OPTION_CENTER_ALTITUDE = 16;
const MLN_CAMERA_OPTION_PADDING = 32;
const MLN_CAMERA_OPTION_ANCHOR = 64;
const MLN_CAMERA_OPTION_ROLL = 128;
const MLN_CAMERA_OPTION_FOV = 256;

// mln_camera_transition_outcome
const MLN_CAMERA_TRANSITION_OUTCOME_COMPLETED = 0;
const MLN_CAMERA_TRANSITION_OUTCOME_CANCELLED = 1;
const MLN_CAMERA_TRANSITION_OUTCOME_CLOSED = 2;
const MLN_CAMERA_TRANSITION_OUTCOME_REPLACED = 3;

// mln_camera_update_mode
const MLN_CAMERA_UPDATE_MODE_JUMP = 0;
const MLN_CAMERA_UPDATE_MODE_EASE = 1;
const MLN_CAMERA_UPDATE_MODE_FLY = 2;

// mln_clip_depth_range
const MLN_CLIP_DEPTH_RANGE_ZERO_TO_ONE = 1;
const MLN_CLIP_DEPTH_RANGE_NEGATIVE_ONE_TO_ONE = 2;

// mln_constrain_mode
const MLN_CONSTRAIN_MODE_NONE = 0;
const MLN_CONSTRAIN_MODE_HEIGHT_ONLY = 1;
const MLN_CONSTRAIN_MODE_WIDTH_AND_HEIGHT = 2;
const MLN_CONSTRAIN_MODE_SCREEN = 3;

// mln_custom_geometry_source_option_field
const MLN_CUSTOM_GEOMETRY_SOURCE_OPTION_MIN_ZOOM = 1;
const MLN_CUSTOM_GEOMETRY_SOURCE_OPTION_MAX_ZOOM = 2;
const MLN_CUSTOM_GEOMETRY_SOURCE_OPTION_TOLERANCE = 4;
const MLN_CUSTOM_GEOMETRY_SOURCE_OPTION_TILE_SIZE = 8;
const MLN_CUSTOM_GEOMETRY_SOURCE_OPTION_BUFFER = 16;
const MLN_CUSTOM_GEOMETRY_SOURCE_OPTION_CLIP = 32;
const MLN_CUSTOM_GEOMETRY_SOURCE_OPTION_WRAP = 64;

// mln_custom_vector_source_option_field
const MLN_CUSTOM_VECTOR_SOURCE_OPTION_MIN_ZOOM = 1;
const MLN_CUSTOM_VECTOR_SOURCE_OPTION_MAX_ZOOM = 2;

// mln_d3d12_composition_kind
const MLN_D3D12_COMPOSITION_KIND_VISUAL = 1;
const MLN_D3D12_COMPOSITION_KIND_SWAP_CHAIN_PANEL = 2;

// mln_depth_stencil_format_flag
const MLN_DEPTH_STENCIL_FORMAT_FLAG_DEPTH24_STENCIL8 = 1;
const MLN_DEPTH_STENCIL_FORMAT_FLAG_DEPTH32_FLOAT_STENCIL8 = 2;

// mln_feature_id_type
const MLN_FEATURE_ID_TYPE_STRING = 1;
const MLN_FEATURE_ID_TYPE_UINT = 2;
const MLN_FEATURE_ID_TYPE_INT = 3;
const MLN_FEATURE_ID_TYPE_DOUBLE = 4;

// mln_feature_state_selector_field
const MLN_FEATURE_STATE_SELECTOR_FEATURE_ID = 1;

// mln_frame_demand_flag
const MLN_FRAME_DEMAND_FORCE = 1;
const MLN_FRAME_DEMAND_WAIT_FOR_UPDATE = 4;

// mln_frame_pacing_option_field
const MLN_FRAME_PACING_OPTION_MAXIMUM_FRAMES_PER_SECOND = 1;
const MLN_FRAME_PACING_OPTION_VIEW = 2;

// mln_free_camera_option_field
const MLN_FREE_CAMERA_OPTION_POSITION = 1;
const MLN_FREE_CAMERA_OPTION_ORIENTATION = 2;

// mln_geo_json_source_option_field
const MLN_GEO_JSON_SOURCE_OPTION_MIN_ZOOM = 1;
const MLN_GEO_JSON_SOURCE_OPTION_MAX_ZOOM = 2;
const MLN_GEO_JSON_SOURCE_OPTION_TOLERANCE = 4;
const MLN_GEO_JSON_SOURCE_OPTION_CLUSTER_MAX_ZOOM = 8;
const MLN_GEO_JSON_SOURCE_OPTION_BUFFER = 16;
const MLN_GEO_JSON_SOURCE_OPTION_CLUSTER_RADIUS = 32;
const MLN_GEO_JSON_SOURCE_OPTION_CLUSTER_MIN_POINTS = 64;
const MLN_GEO_JSON_SOURCE_OPTION_LINE_METRICS = 128;
const MLN_GEO_JSON_SOURCE_OPTION_CLUSTER = 256;

// mln_gesture_anchor
const MLN_GESTURE_ANCHOR_FOCAL_POINT = 0;
const MLN_GESTURE_ANCHOR_CAMERA_CENTER = 1;

// mln_gesture_axis
const MLN_GESTURE_AXIS_ZOOM = 0;
const MLN_GESTURE_AXIS_BEARING = 1;
const MLN_GESTURE_AXIS_PITCH = 2;

// mln_gesture_axis_option_field
const MLN_GESTURE_AXIS_OPTION_ENABLED = 1;
const MLN_GESTURE_AXIS_OPTION_GLIDES = 2;
const MLN_GESTURE_AXIS_OPTION_MOMENTUM = 4;
const MLN_GESTURE_AXIS_OPTION_SNAPS = 8;
const MLN_GESTURE_AXIS_OPTION_SNAP = 16;
const MLN_GESTURE_AXIS_OPTION_NOTCHES = 32;

// mln_gesture_box_zoom_option_field
const MLN_GESTURE_BOX_ZOOM_OPTION_ENABLED = 1;
const MLN_GESTURE_BOX_ZOOM_OPTION_DURATION_MS = 2;

// mln_gesture_delta_option_field
const MLN_GESTURE_DELTA_OPTION_STEP_DURATION_MS = 1;
const MLN_GESTURE_DELTA_OPTION_MAX_STEP_ZOOM = 2;
const MLN_GESTURE_DELTA_OPTION_IDLE_MS = 4;

// mln_gesture_drag_action
const MLN_GESTURE_DRAG_PAN = 0;
const MLN_GESTURE_DRAG_NONE = 1;
const MLN_GESTURE_DRAG_ROTATE = 2;
const MLN_GESTURE_DRAG_BOX_ZOOM = 3;

// mln_gesture_drag_option_field
const MLN_GESTURE_DRAG_OPTION_PAN = 1;
const MLN_GESTURE_DRAG_OPTION_ROTATE_BEARING_PER_PX = 2;
const MLN_GESTURE_DRAG_OPTION_ROTATE_PITCH_PER_PX = 4;
const MLN_GESTURE_DRAG_OPTION_ROTATE_ANCHOR = 8;

// mln_gesture_event_type
const MLN_GESTURE_EVENT_TAP = 1;
const MLN_GESTURE_EVENT_DOUBLE_TAP = 2;
const MLN_GESTURE_EVENT_TWO_FINGER_TAP = 3;
const MLN_GESTURE_EVENT_NOTCH = 4;
const MLN_GESTURE_EVENT_LONG_PRESS = 5;
const MLN_GESTURE_EVENT_SINGLE_TAP = 6;

// mln_gesture_input_type
const MLN_GESTURE_INPUT_POINTER_DOWN = 1;
const MLN_GESTURE_INPUT_POINTER_MOVE = 2;
const MLN_GESTURE_INPUT_POINTER_UP = 3;
const MLN_GESTURE_INPUT_POINTER_CANCEL = 4;
const MLN_GESTURE_INPUT_MODES = 5;
const MLN_GESTURE_INPUT_DELTA = 6;
const MLN_GESTURE_INPUT_DELTA_END = 7;
const MLN_GESTURE_INPUT_DELTA_CANCEL = 8;

// mln_gesture_metric_field
const MLN_GESTURE_METRIC_TOUCH_SLOP = 1;
const MLN_GESTURE_METRIC_POINTER_SLOP = 2;
const MLN_GESTURE_METRIC_DOUBLE_TAP_SLOP = 4;
const MLN_GESTURE_METRIC_DOUBLE_TAP_INTERVAL_MS = 8;
const MLN_GESTURE_METRIC_LONG_PRESS_MS = 16;
const MLN_GESTURE_METRIC_PINCH_ZOOM_THRESHOLD = 32;
const MLN_GESTURE_METRIC_PINCH_ROTATE_THRESHOLD = 64;
const MLN_GESTURE_METRIC_PINCH_PITCH_SLOP = 128;

// mln_gesture_mode
const MLN_GESTURE_MODE_ROTATE = 1;
const MLN_GESTURE_MODE_BOX_ZOOM = 2;
const MLN_GESTURE_MODE_ZOOM_OUT = 4;

// mln_gesture_next_tick
const MLN_GESTURE_NEXT_TICK_NONE = 0;
const MLN_GESTURE_NEXT_TICK_FRAME = 1;
const MLN_GESTURE_NEXT_TICK_AT = 2;

// mln_gesture_pan_option_field
const MLN_GESTURE_PAN_OPTION_ENABLED = 1;
const MLN_GESTURE_PAN_OPTION_GLIDES = 2;
const MLN_GESTURE_PAN_OPTION_MOMENTUM = 4;

// mln_gesture_pinch_option_field
const MLN_GESTURE_PINCH_OPTION_PAN = 1;
const MLN_GESTURE_PINCH_OPTION_ZOOM = 2;
const MLN_GESTURE_PINCH_OPTION_ROTATE = 4;
const MLN_GESTURE_PINCH_OPTION_PITCH = 8;
const MLN_GESTURE_PINCH_OPTION_ROTATE_DURING_ZOOM = 16;
const MLN_GESTURE_PINCH_OPTION_ZOOM_ANCHOR = 32;
const MLN_GESTURE_PINCH_OPTION_ROTATE_ANCHOR = 64;
const MLN_GESTURE_PINCH_OPTION_PITCH_PER_PX = 128;

// mln_gesture_pointer_flag
const MLN_GESTURE_POINTER_ALLOW_PINCH = 1;
const MLN_GESTURE_POINTER_ALLOW_TAP_DRAG = 2;
const MLN_GESTURE_POINTER_ZOOM_OUT = 4;

// mln_gesture_tap_drag_option_field
const MLN_GESTURE_TAP_DRAG_OPTION_ENABLED = 1;
const MLN_GESTURE_TAP_DRAG_OPTION_ZOOM_PER_PX = 2;
const MLN_GESTURE_TAP_DRAG_OPTION_ANCHOR = 4;

// mln_gesture_tap_zoom_option_field
const MLN_GESTURE_TAP_ZOOM_OPTION_ENABLED = 1;
const MLN_GESTURE_TAP_ZOOM_OPTION_ZOOM_LEVELS = 2;
const MLN_GESTURE_TAP_ZOOM_OPTION_ANCHOR = 4;

// mln_gpu_device_option_field
const MLN_GPU_DEVICE_OPTION_BACKEND = 1;
const MLN_GPU_DEVICE_OPTION_ADAPTER_INDEX = 2;
const MLN_GPU_DEVICE_OPTION_ADAPTER_UUID = 4;
const MLN_GPU_DEVICE_OPTION_ADAPTER_LUID = 8;
const MLN_GPU_DEVICE_OPTION_OPEN_GL_CLIENT_API = 16;
const MLN_GPU_DEVICE_OPTION_OPEN_GL_SINGLE_CONTEXT = 32;

// mln_gpu_export_kind
const MLN_GPU_EXPORT_KIND_NONE = 0;
const MLN_GPU_EXPORT_KIND_IO_SURFACE = 1;
const MLN_GPU_EXPORT_KIND_DMA_BUF = 2;
const MLN_GPU_EXPORT_KIND_ANDROID_HARDWARE_BUFFER = 3;
const MLN_GPU_EXPORT_KIND_DXGI_SHARED_HANDLE = 4;
const MLN_GPU_EXPORT_KIND_OPAQUE_FD = 5;

// mln_gpu_export_kind_flag
const MLN_GPU_EXPORT_KIND_FLAG_IO_SURFACE = 1;
const MLN_GPU_EXPORT_KIND_FLAG_DMA_BUF = 2;
const MLN_GPU_EXPORT_KIND_FLAG_ANDROID_HARDWARE_BUFFER = 4;
const MLN_GPU_EXPORT_KIND_FLAG_DXGI_SHARED_HANDLE = 8;
const MLN_GPU_EXPORT_KIND_FLAG_OPAQUE_FD = 16;

// mln_gpu_sync_kind
const MLN_GPU_SYNC_CPU_COMPLETE = 0;
const MLN_GPU_SYNC_OPEN_GL_FENCE = 1;
const MLN_GPU_SYNC_QUEUE_ORDER = 2;
const MLN_GPU_SYNC_VULKAN_TIMELINE_SEMAPHORE = 3;
const MLN_GPU_SYNC_SYNC_FD = 4;
const MLN_GPU_SYNC_METAL_SHARED_EVENT = 5;
const MLN_GPU_SYNC_D3D12_FENCE = 6;

// mln_gpu_sync_kind_flag
const MLN_GPU_SYNC_KIND_FLAG_CPU_COMPLETE = 1;
const MLN_GPU_SYNC_KIND_FLAG_OPEN_GL_FENCE = 2;
const MLN_GPU_SYNC_KIND_FLAG_QUEUE_ORDER = 4;
const MLN_GPU_SYNC_KIND_FLAG_VULKAN_TIMELINE_SEMAPHORE = 8;
const MLN_GPU_SYNC_KIND_FLAG_SYNC_FD = 16;
const MLN_GPU_SYNC_KIND_FLAG_METAL_SHARED_EVENT = 32;
const MLN_GPU_SYNC_KIND_FLAG_D3D12_FENCE = 64;

// mln_log_event
const MLN_LOG_EVENT_GENERAL = 0;
const MLN_LOG_EVENT_SETUP = 1;
const MLN_LOG_EVENT_SHADER = 2;
const MLN_LOG_EVENT_PARSE_STYLE = 3;
const MLN_LOG_EVENT_PARSE_TILE = 4;
const MLN_LOG_EVENT_RENDER = 5;
const MLN_LOG_EVENT_STYLE = 6;
const MLN_LOG_EVENT_DATABASE = 7;
const MLN_LOG_EVENT_HTTP_REQUEST = 8;
const MLN_LOG_EVENT_SPRITE = 9;
const MLN_LOG_EVENT_IMAGE = 10;
const MLN_LOG_EVENT_GRAPHICS_BACKEND = 11;
const MLN_LOG_EVENT_JNI = 12;
const MLN_LOG_EVENT_ANDROID = 13;
const MLN_LOG_EVENT_CRASH = 14;
const MLN_LOG_EVENT_GLYPH = 15;
const MLN_LOG_EVENT_TIMING = 16;

// mln_log_severity
const MLN_LOG_SEVERITY_INFO = 1;
const MLN_LOG_SEVERITY_WARNING = 2;
const MLN_LOG_SEVERITY_ERROR = 3;

// mln_log_severity_flag
const MLN_LOG_SEVERITY_FLAG_INFO = 2;
const MLN_LOG_SEVERITY_FLAG_WARNING = 4;
const MLN_LOG_SEVERITY_FLAG_ERROR = 8;
const MLN_LOG_SEVERITY_FLAG_DEFAULT = 6;
const MLN_LOG_SEVERITY_FLAG_ALL = 14;

// mln_map_load_error
const MLN_MAP_LOAD_ERROR_UNKNOWN = 0;
const MLN_MAP_LOAD_ERROR_STYLE_PARSE = 1;
const MLN_MAP_LOAD_ERROR_STYLE_LOAD = 2;

// mln_map_mode
const MLN_MAP_MODE_CONTINUOUS = 0;
const MLN_MAP_MODE_STATIC = 1;
const MLN_MAP_MODE_TILE = 2;

// mln_map_option_field
const MLN_MAP_OPTION_EVENT_MASK = 1;
const MLN_MAP_OPTION_TILE_CACHE_ENABLED = 2;
const MLN_MAP_OPTION_SYSTEM_FONTS_ENABLED = 4;
const MLN_MAP_OPTION_LOCAL_IDEOGRAPHS_ENABLED = 8;
const MLN_MAP_OPTION_TERRAIN_SKIRT_LENGTH = 16;
const MLN_MAP_OPTION_TERRAIN_DRAPE_MEMORY_LIMIT = 32;

// mln_map_tile_option_field
const MLN_MAP_TILE_OPTION_PREFETCH_ZOOM_DELTA = 1;
const MLN_MAP_TILE_OPTION_LOD_MIN_RADIUS = 2;
const MLN_MAP_TILE_OPTION_LOD_SCALE = 4;
const MLN_MAP_TILE_OPTION_LOD_PITCH_THRESHOLD = 8;
const MLN_MAP_TILE_OPTION_LOD_ZOOM_SHIFT = 16;
const MLN_MAP_TILE_OPTION_LOD_MODE = 32;

// mln_map_viewport_option_field
const MLN_MAP_VIEWPORT_OPTION_NORTH_ORIENTATION = 1;
const MLN_MAP_VIEWPORT_OPTION_CONSTRAIN_MODE = 2;
const MLN_MAP_VIEWPORT_OPTION_FRUSTUM_OFFSET = 4;
const MLN_MAP_VIEWPORT_OPTION_CENTER_CLAMPED_TO_GROUND = 8;
const MLN_MAP_VIEWPORT_OPTION_GLOBE_FREE_BEARING = 16;

// mln_momentum_decay_field
const MLN_MOMENTUM_DECAY_MODEL = 1;
const MLN_MOMENTUM_DECAY_HALF_LIFE_MS = 2;
const MLN_MOMENTUM_DECAY_STOP_SPEED = 4;
const MLN_MOMENTUM_DECAY_REFERENCE_SPEED = 8;
const MLN_MOMENTUM_DECAY_DURATION_MS = 16;
const MLN_MOMENTUM_DECAY_DURATION_EXPONENT = 32;
const MLN_MOMENTUM_DECAY_EASING = 64;
const MLN_MOMENTUM_DECAY_MIN_SPEED = 128;
const MLN_MOMENTUM_DECAY_MAX_SPEED = 256;
const MLN_MOMENTUM_DECAY_MAX_DISTANCE = 512;

// mln_momentum_decay_model
const MLN_MOMENTUM_DECAY_MODEL_FRICTION = 0;
const MLN_MOMENTUM_DECAY_MODEL_CURVE = 1;

// mln_momentum_snap_field
const MLN_MOMENTUM_SNAP_SPACING = 1;
const MLN_MOMENTUM_SNAP_OFFSET = 2;
const MLN_MOMENTUM_SNAP_TOLERANCE = 4;
const MLN_MOMENTUM_SNAP_DURATION_MS = 8;

// mln_network_status
const MLN_NETWORK_STATUS_ONLINE = 1;
const MLN_NETWORK_STATUS_OFFLINE = 2;

// mln_north_orientation
const MLN_NORTH_ORIENTATION_UP = 0;
const MLN_NORTH_ORIENTATION_RIGHT = 1;
const MLN_NORTH_ORIENTATION_DOWN = 2;
const MLN_NORTH_ORIENTATION_LEFT = 3;

// mln_offline_region_definition_type
const MLN_OFFLINE_REGION_DEFINITION_TILE_PYRAMID = 1;
const MLN_OFFLINE_REGION_DEFINITION_GEOMETRY = 2;

// mln_offline_region_download_state
const MLN_OFFLINE_REGION_DOWNLOAD_INACTIVE = 0;
const MLN_OFFLINE_REGION_DOWNLOAD_ACTIVE = 1;

// mln_offline_region_expiry_field
const MLN_OFFLINE_REGION_EXPIRY_STALE_AFTER = 1;
const MLN_OFFLINE_REGION_EXPIRY_USABLE_OFFLINE_UNTIL = 2;

// mln_open_gl_client_api
const MLN_OPEN_GL_CLIENT_API_UNSPECIFIED = 0;
const MLN_OPEN_GL_CLIENT_API_GL = 1;
const MLN_OPEN_GL_CLIENT_API_GLES = 2;

// mln_open_gl_context_platform
const MLN_OPEN_GL_CONTEXT_PLATFORM_UNSPECIFIED = 0;
const MLN_OPEN_GL_CONTEXT_PLATFORM_WGL = 1;
const MLN_OPEN_GL_CONTEXT_PLATFORM_EGL = 2;
const MLN_OPEN_GL_CONTEXT_PLATFORM_WEB_GL = 3;

// mln_open_gl_context_provider_flag
const MLN_OPEN_GL_CONTEXT_PROVIDER_FLAG_WGL = 1;
const MLN_OPEN_GL_CONTEXT_PROVIDER_FLAG_EGL = 2;
const MLN_OPEN_GL_CONTEXT_PROVIDER_FLAG_WEB_GL = 4;

// mln_pointer_kind
const MLN_POINTER_KIND_MOUSE = 0;
const MLN_POINTER_KIND_TOUCH = 1;
const MLN_POINTER_KIND_PEN = 2;

// mln_projection_mode_option_field
const MLN_PROJECTION_MODE_OPTION_AXONOMETRIC = 1;
const MLN_PROJECTION_MODE_OPTION_X_SKEW = 2;
const MLN_PROJECTION_MODE_OPTION_Y_SKEW = 4;

// mln_projection_type
const MLN_PROJECTION_TYPE_MERCATOR = 0;
const MLN_PROJECTION_TYPE_VERTICAL_PERSPECTIVE = 1;
const MLN_PROJECTION_TYPE_GLOBE = 2;

// mln_render_abandon_disposition
const MLN_RENDER_ABANDON_DISPOSITION_CLEAN = 0;
const MLN_RENDER_ABANDON_DISPOSITION_QUARANTINED = 1;

// mln_render_backend
const MLN_RENDER_BACKEND_METAL = 1;
const MLN_RENDER_BACKEND_VULKAN = 2;
const MLN_RENDER_BACKEND_OPEN_GL = 3;
const MLN_RENDER_BACKEND_WEB_GPU = 4;
const MLN_RENDER_BACKEND_D3D12 = 5;

// mln_render_backend_flag
const MLN_RENDER_BACKEND_FLAG_METAL = 1;
const MLN_RENDER_BACKEND_FLAG_VULKAN = 2;
const MLN_RENDER_BACKEND_FLAG_OPEN_GL = 4;
const MLN_RENDER_BACKEND_FLAG_WEB_GPU = 8;
const MLN_RENDER_BACKEND_FLAG_D3D12 = 16;

// mln_render_driver_kind
const MLN_RENDER_DRIVER_CORE_WORKER = 1;
const MLN_RENDER_DRIVER_CALLER_GRAPHICS_THREAD = 2;

// mln_render_mode
const MLN_RENDER_MODE_PARTIAL = 0;
const MLN_RENDER_MODE_FULL = 1;

// mln_render_result
const MLN_RENDER_RESULT_RENDERED = 0;
const MLN_RENDER_RESULT_NO_UPDATE = 1;
const MLN_RENDER_RESULT_TARGET_NOT_READY = 2;
const MLN_RENDER_RESULT_SUPERSEDED = 3;
const MLN_RENDER_RESULT_FAILED = 4;

// mln_render_session_capability_flag
const MLN_RENDER_SESSION_CAPABILITY_FRAME_ACQUISITION = 1;
const MLN_RENDER_SESSION_CAPABILITY_READBACK = 2;
const MLN_RENDER_SESSION_CAPABILITY_PRESENTATION = 4;

// mln_render_session_state
const MLN_RENDER_SESSION_STATE_ATTACHING = 1;
const MLN_RENDER_SESSION_STATE_ATTACHED = 2;
const MLN_RENDER_SESSION_STATE_DETACHING = 3;
const MLN_RENDER_SESSION_STATE_DETACHED = 4;
const MLN_RENDER_SESSION_STATE_FAILED = 5;
const MLN_RENDER_SESSION_STATE_ABANDONED = 6;

// mln_render_target_kind
const MLN_RENDER_TARGET_KIND_OFFSCREEN = 1;
const MLN_RENDER_TARGET_KIND_METAL_LAYER = 2;
const MLN_RENDER_TARGET_KIND_WIN32_WINDOW = 3;
const MLN_RENDER_TARGET_KIND_XLIB_WINDOW = 4;
const MLN_RENDER_TARGET_KIND_WAYLAND_SURFACE = 5;
const MLN_RENDER_TARGET_KIND_ANDROID_WINDOW = 6;
const MLN_RENDER_TARGET_KIND_OHOS_WINDOW = 7;
const MLN_RENDER_TARGET_KIND_VULKAN_SURFACE = 10;
const MLN_RENDER_TARGET_KIND_OPEN_GL_SURFACE = 11;
const MLN_RENDER_TARGET_KIND_METAL_BORROWED_TEXTURES = 12;
const MLN_RENDER_TARGET_KIND_VULKAN_BORROWED_TEXTURES = 13;
const MLN_RENDER_TARGET_KIND_OPEN_GL_BORROWED_TEXTURES = 14;
const MLN_RENDER_TARGET_KIND_WEB_GPU_BORROWED_TEXTURES = 15;
const MLN_RENDER_TARGET_KIND_EXPORTED_RING = 16;
const MLN_RENDER_TARGET_KIND_WEB_CANVAS = 17;
const MLN_RENDER_TARGET_KIND_D3D12_BORROWED_TEXTURES = 18;
const MLN_RENDER_TARGET_KIND_D3D12_COMPOSITION = 19;
const MLN_RENDER_TARGET_KIND_WEB_GL_BORROWED_TEXTURES = 20;

// mln_render_target_kind_flag
const MLN_RENDER_TARGET_KIND_FLAG_OFFSCREEN = 1;
const MLN_RENDER_TARGET_KIND_FLAG_METAL_LAYER = 2;
const MLN_RENDER_TARGET_KIND_FLAG_WIN32_WINDOW = 4;
const MLN_RENDER_TARGET_KIND_FLAG_XLIB_WINDOW = 8;
const MLN_RENDER_TARGET_KIND_FLAG_WAYLAND_SURFACE = 16;
const MLN_RENDER_TARGET_KIND_FLAG_ANDROID_WINDOW = 32;
const MLN_RENDER_TARGET_KIND_FLAG_OHOS_WINDOW = 64;
const MLN_RENDER_TARGET_KIND_FLAG_VULKAN_SURFACE = 512;
const MLN_RENDER_TARGET_KIND_FLAG_OPEN_GL_SURFACE = 1024;
const MLN_RENDER_TARGET_KIND_FLAG_METAL_BORROWED_TEXTURES = 2048;
const MLN_RENDER_TARGET_KIND_FLAG_VULKAN_BORROWED_TEXTURES = 4096;
const MLN_RENDER_TARGET_KIND_FLAG_OPEN_GL_BORROWED_TEXTURES = 8192;
const MLN_RENDER_TARGET_KIND_FLAG_WEB_GPU_BORROWED_TEXTURES = 16384;
const MLN_RENDER_TARGET_KIND_FLAG_EXPORTED_RING = 32768;
const MLN_RENDER_TARGET_KIND_FLAG_WEB_CANVAS = 65536;
const MLN_RENDER_TARGET_KIND_FLAG_D3D12_BORROWED_TEXTURES = 131072;
const MLN_RENDER_TARGET_KIND_FLAG_D3D12_COMPOSITION = 262144;
const MLN_RENDER_TARGET_KIND_FLAG_WEB_GL_BORROWED_TEXTURES = 524288;

// mln_rendered_feature_query_option_field
const MLN_RENDERED_FEATURE_QUERY_OPTION_LAYER_IDS = 1;

// mln_rendered_query_geometry_type
const MLN_RENDERED_QUERY_GEOMETRY_TYPE_POINT = 1;
const MLN_RENDERED_QUERY_GEOMETRY_TYPE_BOX = 2;
const MLN_RENDERED_QUERY_GEOMETRY_TYPE_LINE_STRING = 3;

// mln_resource_error_reason
const MLN_RESOURCE_ERROR_REASON_OTHER = 0;
const MLN_RESOURCE_ERROR_REASON_NOT_FOUND = 1;
const MLN_RESOURCE_ERROR_REASON_SERVER = 2;
const MLN_RESOURCE_ERROR_REASON_CONNECTION = 3;
const MLN_RESOURCE_ERROR_REASON_RATE_LIMIT = 4;

// mln_resource_kind
const MLN_RESOURCE_KIND_UNKNOWN = 0;
const MLN_RESOURCE_KIND_STYLE = 1;
const MLN_RESOURCE_KIND_SOURCE = 2;
const MLN_RESOURCE_KIND_TILE = 3;
const MLN_RESOURCE_KIND_GLYPHS = 4;
const MLN_RESOURCE_KIND_SPRITE_IMAGE = 5;
const MLN_RESOURCE_KIND_SPRITE_JSON = 6;
const MLN_RESOURCE_KIND_IMAGE = 7;

// mln_resource_kind_flag
const MLN_RESOURCE_KIND_FLAG_UNKNOWN = 1;
const MLN_RESOURCE_KIND_FLAG_STYLE = 2;
const MLN_RESOURCE_KIND_FLAG_SOURCE = 4;
const MLN_RESOURCE_KIND_FLAG_TILE = 8;
const MLN_RESOURCE_KIND_FLAG_GLYPHS = 16;
const MLN_RESOURCE_KIND_FLAG_SPRITE_IMAGE = 32;
const MLN_RESOURCE_KIND_FLAG_SPRITE_JSON = 64;
const MLN_RESOURCE_KIND_FLAG_IMAGE = 128;
const MLN_RESOURCE_KIND_FLAG_ALL = 255;

// mln_resource_loading_method
const MLN_RESOURCE_LOADING_METHOD_ALL = 0;
const MLN_RESOURCE_LOADING_METHOD_CACHE_ONLY = 1;
const MLN_RESOURCE_LOADING_METHOD_NETWORK_ONLY = 2;

// mln_resource_priority
const MLN_RESOURCE_PRIORITY_REGULAR = 0;
const MLN_RESOURCE_PRIORITY_LOW = 1;

// mln_resource_request_field
const MLN_RESOURCE_REQUEST_RANGE = 1;
const MLN_RESOURCE_REQUEST_PRIOR_MODIFIED = 2;
const MLN_RESOURCE_REQUEST_PRIOR_EXPIRES = 4;

// mln_resource_response_field
const MLN_RESOURCE_RESPONSE_MODIFIED = 1;
const MLN_RESOURCE_RESPONSE_EXPIRES = 2;
const MLN_RESOURCE_RESPONSE_RETRY_AFTER = 4;

// mln_resource_response_status
const MLN_RESOURCE_RESPONSE_STATUS_OK = 0;
const MLN_RESOURCE_RESPONSE_STATUS_ERROR = 1;
const MLN_RESOURCE_RESPONSE_STATUS_NO_CONTENT = 2;
const MLN_RESOURCE_RESPONSE_STATUS_NOT_MODIFIED = 3;

// mln_resource_storage_policy
const MLN_RESOURCE_STORAGE_POLICY_PERMANENT = 0;
const MLN_RESOURCE_STORAGE_POLICY_VOLATILE = 1;

// mln_resource_transform_error_field
const MLN_RESOURCE_TRANSFORM_ERROR_RETRY_AFTER = 1;

// mln_resource_usage
const MLN_RESOURCE_USAGE_ONLINE = 0;
const MLN_RESOURCE_USAGE_OFFLINE = 1;

// mln_runtime_event_flag
const MLN_RUNTIME_EVENT_FLAG_NONE = 0;
const MLN_RUNTIME_EVENT_FLAG_MAP_CAMERA_WILL_CHANGE = 2;
const MLN_RUNTIME_EVENT_FLAG_MAP_CAMERA_IS_CHANGING = 4;
const MLN_RUNTIME_EVENT_FLAG_MAP_CAMERA_DID_CHANGE = 8;
const MLN_RUNTIME_EVENT_FLAG_MAP_STYLE_LOADED = 16;
const MLN_RUNTIME_EVENT_FLAG_MAP_LOADING_STARTED = 32;
const MLN_RUNTIME_EVENT_FLAG_MAP_LOADING_FINISHED = 64;
const MLN_RUNTIME_EVENT_FLAG_MAP_LOADING_FAILED = 128;
const MLN_RUNTIME_EVENT_FLAG_MAP_IDLE = 256;
const MLN_RUNTIME_EVENT_FLAG_MAP_RENDER_ERROR = 512;
const MLN_RUNTIME_EVENT_FLAG_MAP_RENDER_FRAME_STARTED = 1024;
const MLN_RUNTIME_EVENT_FLAG_MAP_RENDER_FRAME_FINISHED = 2048;
const MLN_RUNTIME_EVENT_FLAG_MAP_RENDER_MAP_STARTED = 4096;
const MLN_RUNTIME_EVENT_FLAG_MAP_RENDER_MAP_FINISHED = 8192;
const MLN_RUNTIME_EVENT_FLAG_MAP_STYLE_IMAGE_MISSING = 16384;
const MLN_RUNTIME_EVENT_FLAG_MAP_TILE_ACTION = 32768;
const MLN_RUNTIME_EVENT_FLAG_MAP_SOURCE_CHANGED = 65536;
const MLN_RUNTIME_EVENT_FLAG_OFFLINE_REGION_STATUS_CHANGED = 131072;
const MLN_RUNTIME_EVENT_FLAG_OFFLINE_REGION_RESPONSE_ERROR = 262144;
const MLN_RUNTIME_EVENT_FLAG_MAP_GLYPHS_REQUESTED = 524288;
const MLN_RUNTIME_EVENT_FLAG_MAP_GLYPHS_LOADED = 1048576;
const MLN_RUNTIME_EVENT_FLAG_MAP_GLYPHS_ERROR = 2097152;
const MLN_RUNTIME_EVENT_FLAG_MAP_SPRITE_REQUESTED = 4194304;
const MLN_RUNTIME_EVENT_FLAG_MAP_SPRITE_LOADED = 8388608;
const MLN_RUNTIME_EVENT_FLAG_MAP_SPRITE_ERROR = 16777216;
const MLN_RUNTIME_EVENT_FLAG_ALL_MAP_EVENTS = 33161214;
const MLN_RUNTIME_EVENT_FLAG_ALL_RUNTIME_EVENTS = 393216;
const MLN_RUNTIME_EVENT_FLAG_ALL = 33554430;

// mln_runtime_event_payload_type
const MLN_RUNTIME_EVENT_PAYLOAD_NONE = 0;
const MLN_RUNTIME_EVENT_PAYLOAD_CAMERA_CHANGE = 1;
const MLN_RUNTIME_EVENT_PAYLOAD_LOADING_FAILED = 2;
const MLN_RUNTIME_EVENT_PAYLOAD_RENDER_FRAME = 3;
const MLN_RUNTIME_EVENT_PAYLOAD_STYLE_IMAGE = 4;
const MLN_RUNTIME_EVENT_PAYLOAD_TILE_ACTION = 5;
const MLN_RUNTIME_EVENT_PAYLOAD_SOURCE_CHANGED = 6;
const MLN_RUNTIME_EVENT_PAYLOAD_OFFLINE_REGION_STATUS = 7;
const MLN_RUNTIME_EVENT_PAYLOAD_OFFLINE_REGION_RESPONSE_ERROR = 8;
const MLN_RUNTIME_EVENT_PAYLOAD_GLYPHS = 9;
const MLN_RUNTIME_EVENT_PAYLOAD_SPRITE = 10;

// mln_runtime_event_source_type
const MLN_RUNTIME_EVENT_SOURCE_RUNTIME = 0;
const MLN_RUNTIME_EVENT_SOURCE_MAP = 1;

// mln_runtime_event_type
const MLN_RUNTIME_EVENT_MAP_CAMERA_WILL_CHANGE = 1;
const MLN_RUNTIME_EVENT_MAP_CAMERA_IS_CHANGING = 2;
const MLN_RUNTIME_EVENT_MAP_CAMERA_DID_CHANGE = 3;
const MLN_RUNTIME_EVENT_MAP_STYLE_LOADED = 4;
const MLN_RUNTIME_EVENT_MAP_LOADING_STARTED = 5;
const MLN_RUNTIME_EVENT_MAP_LOADING_FINISHED = 6;
const MLN_RUNTIME_EVENT_MAP_LOADING_FAILED = 7;
const MLN_RUNTIME_EVENT_MAP_IDLE = 8;
const MLN_RUNTIME_EVENT_MAP_RENDER_ERROR = 9;
const MLN_RUNTIME_EVENT_MAP_RENDER_FRAME_STARTED = 10;
const MLN_RUNTIME_EVENT_MAP_RENDER_FRAME_FINISHED = 11;
const MLN_RUNTIME_EVENT_MAP_RENDER_MAP_STARTED = 12;
const MLN_RUNTIME_EVENT_MAP_RENDER_MAP_FINISHED = 13;
const MLN_RUNTIME_EVENT_MAP_STYLE_IMAGE_MISSING = 14;
const MLN_RUNTIME_EVENT_MAP_TILE_ACTION = 15;
const MLN_RUNTIME_EVENT_MAP_SOURCE_CHANGED = 16;
const MLN_RUNTIME_EVENT_OFFLINE_REGION_STATUS_CHANGED = 17;
const MLN_RUNTIME_EVENT_OFFLINE_REGION_RESPONSE_ERROR = 18;
const MLN_RUNTIME_EVENT_MAP_GLYPHS_REQUESTED = 19;
const MLN_RUNTIME_EVENT_MAP_GLYPHS_LOADED = 20;
const MLN_RUNTIME_EVENT_MAP_GLYPHS_ERROR = 21;
const MLN_RUNTIME_EVENT_MAP_SPRITE_REQUESTED = 22;
const MLN_RUNTIME_EVENT_MAP_SPRITE_LOADED = 23;
const MLN_RUNTIME_EVENT_MAP_SPRITE_ERROR = 24;

// mln_source_feature_query_option_field
const MLN_SOURCE_FEATURE_QUERY_OPTION_SOURCE_LAYER_IDS = 1;

// mln_status
const MLN_STATUS_OK = 0;
const MLN_STATUS_INVALID_ARGUMENT = -1;
const MLN_STATUS_INVALID_STATE = -2;
const MLN_STATUS_WRONG_THREAD = -3;
const MLN_STATUS_UNSUPPORTED = -4;
const MLN_STATUS_NATIVE_ERROR = -5;
const MLN_STATUS_CANCELLED = -6;
const MLN_STATUS_BUSY = -7;
const MLN_STATUS_TARGET_LOST = -8;
const MLN_STATUS_NOT_FOUND = -10;
const MLN_STATUS_ALREADY_EXISTS = -11;

// mln_style_expression_input_field
const MLN_STYLE_EXPRESSION_INPUT_ZOOM = 1;
const MLN_STYLE_EXPRESSION_INPUT_COLOR_RAMP_PARAMETER = 2;
const MLN_STYLE_EXPRESSION_INPUT_CANONICAL_TILE_ID = 8;

// mln_style_expression_option_field
const MLN_STYLE_EXPRESSION_OPTION_EXPECTED_TYPE = 1;

// mln_style_expression_type_kind
const MLN_STYLE_EXPRESSION_TYPE_VALUE = 0;
const MLN_STYLE_EXPRESSION_TYPE_NUMBER = 1;
const MLN_STYLE_EXPRESSION_TYPE_STRING = 2;
const MLN_STYLE_EXPRESSION_TYPE_BOOLEAN = 3;
const MLN_STYLE_EXPRESSION_TYPE_COLOR = 4;
const MLN_STYLE_EXPRESSION_TYPE_OBJECT = 5;
const MLN_STYLE_EXPRESSION_TYPE_FORMATTED = 6;
const MLN_STYLE_EXPRESSION_TYPE_IMAGE = 7;
const MLN_STYLE_EXPRESSION_TYPE_PADDING = 8;
const MLN_STYLE_EXPRESSION_TYPE_VARIABLE_ANCHOR_OFFSET_COLLECTION = 9;
const MLN_STYLE_EXPRESSION_TYPE_ARRAY = 10;

// mln_style_image_info_field
const MLN_STYLE_IMAGE_INFO_CONTENT = 1;
const MLN_STYLE_IMAGE_INFO_TEXT_FIT_WIDTH = 2;
const MLN_STYLE_IMAGE_INFO_TEXT_FIT_HEIGHT = 4;

// mln_style_image_option_field
const MLN_STYLE_IMAGE_OPTION_PIXEL_RATIO = 1;
const MLN_STYLE_IMAGE_OPTION_SDF = 2;
const MLN_STYLE_IMAGE_OPTION_STRETCH_X = 4;
const MLN_STYLE_IMAGE_OPTION_STRETCH_Y = 8;
const MLN_STYLE_IMAGE_OPTION_CONTENT = 16;
const MLN_STYLE_IMAGE_OPTION_TEXT_FIT_WIDTH = 32;
const MLN_STYLE_IMAGE_OPTION_TEXT_FIT_HEIGHT = 64;
const MLN_STYLE_IMAGE_OPTION_KEEP_UNUSED = 128;

// mln_style_image_text_fit
const MLN_STYLE_IMAGE_TEXT_FIT_STRETCH_OR_SHRINK = 0;
const MLN_STYLE_IMAGE_TEXT_FIT_STRETCH_ONLY = 1;
const MLN_STYLE_IMAGE_TEXT_FIT_PROPORTIONAL = 2;

// mln_style_layer_visibility
const MLN_STYLE_LAYER_VISIBILITY_VISIBLE = 0;
const MLN_STYLE_LAYER_VISIBILITY_NONE = 1;

// mln_style_raster_dem_encoding
const MLN_STYLE_RASTER_DEM_ENCODING_MAPBOX = 0;
const MLN_STYLE_RASTER_DEM_ENCODING_TERRARIUM = 1;

// mln_style_source_info_field
const MLN_STYLE_SOURCE_INFO_TILE_JSON = 1;
const MLN_STYLE_SOURCE_INFO_BOUNDS = 2;
const MLN_STYLE_SOURCE_INFO_TILE_SIZE = 4;
const MLN_STYLE_SOURCE_INFO_VECTOR_ENCODING = 8;
const MLN_STYLE_SOURCE_INFO_RASTER_ENCODING = 16;
const MLN_STYLE_SOURCE_INFO_GEO_JSON = 32;

// mln_style_source_type
const MLN_STYLE_SOURCE_TYPE_UNKNOWN = 0;
const MLN_STYLE_SOURCE_TYPE_VECTOR = 1;
const MLN_STYLE_SOURCE_TYPE_RASTER = 2;
const MLN_STYLE_SOURCE_TYPE_RASTER_DEM = 3;
const MLN_STYLE_SOURCE_TYPE_GEO_JSON = 4;
const MLN_STYLE_SOURCE_TYPE_IMAGE = 5;
const MLN_STYLE_SOURCE_TYPE_VIDEO = 6;
const MLN_STYLE_SOURCE_TYPE_CUSTOM_GEOMETRY = 7;
const MLN_STYLE_SOURCE_TYPE_CUSTOM_VECTOR = 8;

// mln_style_tile_scheme
const MLN_STYLE_TILE_SCHEME_XYZ = 0;
const MLN_STYLE_TILE_SCHEME_TMS = 1;

// mln_style_transition_option_field
const MLN_STYLE_TRANSITION_OPTION_DURATION = 1;
const MLN_STYLE_TRANSITION_OPTION_DELAY = 2;
const MLN_STYLE_TRANSITION_OPTION_ENABLE_PLACEMENT_TRANSITIONS = 4;
const MLN_STYLE_TRANSITION_OPTION_EASING = 8;

// mln_style_vector_tile_encoding
const MLN_STYLE_VECTOR_TILE_ENCODING_MVT = 0;
const MLN_STYLE_VECTOR_TILE_ENCODING_MLT = 1;

// mln_terrain_skirt_length
const MLN_TERRAIN_SKIRT_LENGTH_AUTO = 0;
const MLN_TERRAIN_SKIRT_LENGTH_NONE = 1;

// mln_tile_lod_mode
const MLN_TILE_LOD_MODE_DEFAULT = 0;
const MLN_TILE_LOD_MODE_DISTANCE = 1;

// mln_tile_operation
const MLN_TILE_OPERATION_REQUESTED_FROM_CACHE = 0;
const MLN_TILE_OPERATION_REQUESTED_FROM_NETWORK = 1;
const MLN_TILE_OPERATION_LOAD_FROM_NETWORK = 2;
const MLN_TILE_OPERATION_LOAD_FROM_CACHE = 3;
const MLN_TILE_OPERATION_START_PARSE = 4;
const MLN_TILE_OPERATION_END_PARSE = 5;
const MLN_TILE_OPERATION_ERROR = 6;
const MLN_TILE_OPERATION_CANCELLED = 7;
const MLN_TILE_OPERATION_NULL = 8;

// mln_url_match_flag
const MLN_URL_MATCH_GLOB = 1;

// mln_vulkan_image_owner
const MLN_VULKAN_IMAGE_OWNER_GRAPHICS_QUEUE = 0;
const MLN_VULKAN_IMAGE_OWNER_EXTERNAL = 1;
const MLN_VULKAN_IMAGE_OWNER_FOREIGN = 2;

@Native<Int32 Function(mln_acquired_frame, Pointer<mln_diagnostic>)>()
external int mln_acquired_frame_discard(
  int frame,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_acquired_frame,
    Pointer<mln_android_hardware_buffer_frame>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_acquired_frame_get_android_hardware_buffer(
  int frame,
  Pointer<mln_android_hardware_buffer_frame> out_frame,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_acquired_frame,
    Pointer<mln_d3d12_texture_frame>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_acquired_frame_get_d3d12_texture(
  int frame,
  Pointer<mln_d3d12_texture_frame> out_frame,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_acquired_frame,
    Pointer<mln_dma_buf_frame>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_acquired_frame_get_dma_buf(
  int frame,
  Pointer<mln_dma_buf_frame> out_frame,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_acquired_frame,
    Pointer<mln_dxgi_shared_texture_frame>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_acquired_frame_get_dxgi_shared_texture(
  int frame,
  Pointer<mln_dxgi_shared_texture_frame> out_frame,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_acquired_frame,
    Pointer<mln_io_surface_frame>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_acquired_frame_get_io_surface(
  int frame,
  Pointer<mln_io_surface_frame> out_frame,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_acquired_frame,
    Pointer<mln_metal_texture_frame>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_acquired_frame_get_metal_texture(
  int frame,
  Pointer<mln_metal_texture_frame> out_frame,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_acquired_frame,
    Pointer<mln_opaque_fd_frame>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_acquired_frame_get_opaque_fd(
  int frame,
  Pointer<mln_opaque_fd_frame> out_frame,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_acquired_frame,
    Pointer<mln_open_gl_texture_frame>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_acquired_frame_get_open_gl_texture(
  int frame,
  Pointer<mln_open_gl_texture_frame> out_frame,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_acquired_frame,
    Pointer<mln_gpu_sync>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_acquired_frame_get_producer_sync(
  int frame,
  Pointer<mln_gpu_sync> out_sync,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_acquired_frame,
    Pointer<mln_render_frame_result>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_acquired_frame_get_result(
  int frame,
  Pointer<mln_render_frame_result> out_result,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_acquired_frame,
    Pointer<mln_vulkan_texture_frame>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_acquired_frame_get_vulkan_texture(
  int frame,
  Pointer<mln_vulkan_texture_frame> out_frame,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_acquired_frame,
    Pointer<mln_gpu_sync>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_acquired_frame_release(
  int frame,
  Pointer<mln_gpu_sync> consumer_completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_acquired_frame,
    Pointer<Pointer<Void>>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_acquired_frame_view_begin(
  int frame,
  Pointer<Pointer<Void>> out_scope,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<Void Function(Pointer<Void>)>()
external void mln_acquired_frame_view_end(Pointer<Void> scope);

@Native<Int32 Function(Pointer<Void>, Pointer<Void>, Pointer<mln_diagnostic>)>()
external int mln_android_init(
  Pointer<Void> jni_env,
  Pointer<Void> context,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    Pointer<Void>,
    Int64,
    Pointer<mln_wake>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_binding_dart_wake_create(
  Pointer<Void> post_cobject,
  int port,
  Pointer<mln_wake> out_wake,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<Void Function(Pointer<Void>)>()
external void mln_binding_owner_finalize(Pointer<Void> token);

@Native<Pointer<Void> Function(Uint64)>()
external Pointer<Void> mln_binding_owner_token_create(int handle);

@Native<Void Function(Pointer<Void>)>()
external void mln_binding_owner_token_destroy(Pointer<Void> token);

@Native<
  Int32 Function(
    mln_render_session,
    Pointer<mln_render_abandon_result>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_binding_render_session_abandon_at_exit(
  int session,
  Pointer<mln_render_abandon_result> out_result,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<Uint32 Function()>()
external int mln_c_version();

@Native<
  Int32 Function(
    mln_canonical_tile_id,
    mln_logical_size,
    Pointer<mln_camera_options>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_camera_for_tile(
  mln_canonical_tile_id tile,
  mln_logical_size logical_size,
  Pointer<mln_camera_options> out_camera,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    Pointer<mln_delivery_queue_options>,
    Pointer<mln_delivery_queue>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_delivery_queue_create(
  Pointer<mln_delivery_queue_options> options,
  Pointer<mln_delivery_queue> out_queue,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<Int32 Function(mln_delivery_queue, Pointer<mln_diagnostic>)>()
external int mln_delivery_queue_dispatch(
  int queue,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<Void Function(mln_delivery_queue)>()
external void mln_delivery_queue_release(int queue);

@Native<
  Int32 Function(
    mln_map,
    Pointer<mln_gesture_options>,
    Pointer<mln_gesture_recognizer>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_gesture_recognizer_create(
  int map,
  Pointer<mln_gesture_options> options,
  Pointer<mln_gesture_recognizer> out_recognizer,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_gesture_recognizer,
    Pointer<mln_gesture_input>,
    Double,
    Pointer<mln_gesture_result>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_gesture_recognizer_handle(
  int recognizer,
  Pointer<mln_gesture_input> input,
  double time_ms,
  Pointer<mln_gesture_result> out_result,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<Void Function(mln_gesture_recognizer)>()
external void mln_gesture_recognizer_release(int recognizer);

@Native<
  Int32 Function(
    mln_gesture_recognizer,
    Pointer<mln_gesture_options>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_gesture_recognizer_set_options(
  int recognizer,
  Pointer<mln_gesture_options> options,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_gesture_recognizer,
    Double,
    Pointer<mln_gesture_result>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_gesture_recognizer_tick(
  int recognizer,
  double time_ms,
  Pointer<mln_gesture_result> out_result,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    Pointer<mln_gpu_device_options>,
    Pointer<mln_gpu_device>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_gpu_device_create(
  Pointer<mln_gpu_device_options> options,
  Pointer<mln_gpu_device> out_device,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_gpu_device,
    Pointer<mln_gpu_device_capabilities>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_gpu_device_get_capabilities(
  int device,
  Pointer<mln_gpu_device_capabilities> out_capabilities,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_gpu_device,
    Pointer<mln_gpu_device_d3d12_context_result>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_gpu_device_get_d3d12_context(
  int device,
  Pointer<mln_gpu_device_d3d12_context_result> out_result,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_gpu_device,
    Pointer<mln_gpu_device_vulkan_context_result>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_gpu_device_get_vulkan_context(
  int device,
  Pointer<mln_gpu_device_vulkan_context_result> out_result,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<Void Function(mln_gpu_device)>()
external void mln_gpu_device_release(int device);

@Native<
  Int32 Function(
    Pointer<mln_d3d12_device_descriptor>,
    Pointer<mln_gpu_device>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_gpu_device_wrap_d3d12(
  Pointer<mln_d3d12_device_descriptor> descriptor,
  Pointer<mln_gpu_device> out_device,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    Pointer<mln_metal_device_descriptor>,
    Pointer<mln_gpu_device>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_gpu_device_wrap_metal(
  Pointer<mln_metal_device_descriptor> descriptor,
  Pointer<mln_gpu_device> out_device,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    Pointer<mln_open_gl_context_descriptor>,
    Pointer<mln_gpu_device>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_gpu_device_wrap_open_gl(
  Pointer<mln_open_gl_context_descriptor> context,
  Pointer<mln_gpu_device> out_device,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    Pointer<mln_vulkan_device_descriptor>,
    Pointer<mln_gpu_device>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_gpu_device_wrap_vulkan(
  Pointer<mln_vulkan_device_descriptor> descriptor,
  Pointer<mln_gpu_device> out_device,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    Pointer<mln_http_header_transform_response>,
    mln_buffer_view,
    mln_buffer_view,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_http_header_transform_response_set_header(
  Pointer<mln_http_header_transform_response> response,
  mln_buffer_view name,
  mln_buffer_view value,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_projected_meters,
    Pointer<mln_lat_lng>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_lat_lng_for_projected_meters(
  mln_projected_meters meters,
  Pointer<mln_lat_lng> out_coordinate,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<Int32 Function(Pointer<mln_diagnostic>)>()
external int mln_log_clear_callback(Pointer<mln_diagnostic> out_diagnostic);

@Native<Int32 Function(Uint32, Pointer<mln_diagnostic>)>()
external int mln_log_set_async_severity_mask(
  int mask,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<Int32 Function(Pointer<mln_log_handler>, Pointer<mln_diagnostic>)>()
external int mln_log_set_callback(
  Pointer<mln_log_handler> handler,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_logical_extent,
    Pointer<Uint32>,
    Pointer<Uint32>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_logical_extent_physical_size(
  mln_logical_extent extent,
  Pointer<Uint32> out_width,
  Pointer<Uint32> out_height,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    Pointer<mln_custom_geometry_source_options>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_add_custom_geometry_source(
  int map,
  mln_buffer_view source_id,
  Pointer<mln_custom_geometry_source_options> options,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    mln_buffer_view,
    Pointer<mln_custom_layer_host>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_add_custom_layer(
  int map,
  mln_buffer_view layer_id,
  mln_buffer_view before_layer_id,
  Pointer<mln_custom_layer_host> host,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    Pointer<mln_custom_vector_source_options>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_add_custom_vector_source(
  int map,
  mln_buffer_view source_id,
  Pointer<mln_custom_vector_source_options> options,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    Pointer<mln_geo_json_source_options>,
    mln_buffer_view,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_add_geo_json_source(
  int map,
  mln_buffer_view source_id,
  Pointer<mln_geo_json_source_options> options,
  mln_buffer_view attribution,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    Pointer<mln_lat_lng>,
    Size,
    Pointer<mln_premultiplied_rgba8_image>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_add_image_source_image(
  int map,
  mln_buffer_view source_id,
  Pointer<mln_lat_lng> coordinates,
  int coordinate_count,
  Pointer<mln_premultiplied_rgba8_image> image,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    mln_buffer_view,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_add_style_layer_json(
  int map,
  mln_buffer_view layer_json,
  mln_buffer_view before_layer_id,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    mln_buffer_view,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_add_style_source_json(
  int map,
  mln_buffer_view source_id,
  mln_buffer_view source_json,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    Pointer<mln_camera_delta>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_apply_camera_delta(
  int map,
  Pointer<mln_camera_delta> delta,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    Pointer<mln_render_target>,
    mln_gpu_device,
    Pointer<mln_render_session_attach_options>,
    Pointer<mln_render_session>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_attach(
  int map,
  Pointer<mln_render_target> target,
  int device,
  Pointer<mln_render_session_attach_options> options,
  Pointer<mln_render_session> out_session,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(mln_map, Pointer<mln_completion>, Pointer<mln_diagnostic>)
>()
external int mln_map_begin_command_group(
  int map,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    Pointer<mln_camera_fit_options>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_camera_for_geometry(
  int map,
  mln_buffer_view geometry,
  Pointer<mln_camera_fit_options> fit_options,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_lat_lng_bounds,
    Pointer<mln_camera_fit_options>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_camera_for_lat_lng_bounds(
  int map,
  mln_lat_lng_bounds bounds,
  Pointer<mln_camera_fit_options> fit_options,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    Pointer<mln_lat_lng>,
    Size,
    Pointer<mln_camera_fit_options>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_camera_for_lat_lngs(
  int map,
  Pointer<mln_lat_lng> coordinates,
  int coordinate_count,
  Pointer<mln_camera_fit_options> fit_options,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(mln_map, Pointer<mln_completion>, Pointer<mln_diagnostic>)
>()
external int mln_map_cancel_camera_transitions(
  int map,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    Uint64,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_cancel_camera_transitions_with_id(
  int map,
  int transition_id,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<Int32 Function(mln_map, Pointer<mln_diagnostic>)>()
external int mln_map_dispose(int map, Pointer<mln_diagnostic> out_diagnostic);

@Native<
  Int32 Function(mln_map, Pointer<mln_completion>, Pointer<mln_diagnostic>)
>()
external int mln_map_dump_debug_logs(
  int map,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(mln_map, Pointer<mln_completion>, Pointer<mln_diagnostic>)
>()
external int mln_map_end_command_group(
  int map,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    Pointer<mln_camera_fit_update>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_fit_camera_to_geometry(
  int map,
  mln_buffer_view geometry,
  Pointer<mln_camera_fit_update> update,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_lat_lng_bounds,
    Pointer<mln_camera_fit_update>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_fit_camera_to_lat_lng_bounds(
  int map,
  mln_lat_lng_bounds bounds,
  Pointer<mln_camera_fit_update> update,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    Pointer<mln_lat_lng>,
    Size,
    Pointer<mln_camera_fit_update>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_fit_camera_to_lat_lngs(
  int map,
  Pointer<mln_lat_lng> coordinates,
  int coordinate_count,
  Pointer<mln_camera_fit_update> update,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(mln_map, Pointer<mln_completion>, Pointer<mln_diagnostic>)
>()
external int mln_map_get_camera(
  int map,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    Pointer<mln_feature_state_selector>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_get_feature_state(
  int map,
  Pointer<mln_feature_state_selector> selector,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(mln_map, Pointer<mln_completion>, Pointer<mln_diagnostic>)
>()
external int mln_map_get_global_state(
  int map,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_get_image_source_coordinates(
  int map,
  mln_buffer_view source_id,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(mln_map, Pointer<mln_completion>, Pointer<mln_diagnostic>)
>()
external int mln_map_get_loaded_style_json(
  int map,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(mln_map, Pointer<mln_map_snapshot>, Pointer<mln_diagnostic>)
>()
external int mln_map_get_snapshot(
  int map,
  Pointer<mln_map_snapshot> out_snapshot,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_get_style_image(
  int map,
  mln_buffer_view image_id,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_get_style_layer(
  int map,
  mln_buffer_view layer_id,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_get_style_layer_json(
  int map,
  mln_buffer_view layer_id,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    mln_buffer_view,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_get_style_layer_property(
  int map,
  mln_buffer_view layer_id,
  mln_buffer_view property_name,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_get_style_root_property(
  int map,
  mln_buffer_view property_name,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_get_style_source(
  int map,
  mln_buffer_view source_id,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(mln_map, Pointer<mln_completion>, Pointer<mln_diagnostic>)
>()
external int mln_map_get_style_transition_options(
  int map,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(mln_map, Pointer<mln_completion>, Pointer<mln_diagnostic>)
>()
external int mln_map_get_style_url(
  int map,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    mln_lat_lng_bounds,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_invalidate_custom_geometry_source_region(
  int map,
  mln_buffer_view source_id,
  mln_lat_lng_bounds bounds,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    mln_canonical_tile_id,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_invalidate_custom_geometry_source_tile(
  int map,
  mln_buffer_view source_id,
  mln_canonical_tile_id tile_id,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    mln_lat_lng_bounds,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_invalidate_custom_vector_source_region(
  int map,
  mln_buffer_view source_id,
  mln_lat_lng_bounds bounds,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    mln_canonical_tile_id,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_invalidate_custom_vector_source_tile(
  int map,
  mln_buffer_view source_id,
  mln_canonical_tile_id tile_id,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    Pointer<mln_camera_options>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_lat_lng_bounds_for_camera(
  int map,
  Pointer<mln_camera_options> camera,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(mln_map, Pointer<mln_completion>, Pointer<mln_diagnostic>)
>()
external int mln_map_list_style_layers(
  int map,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(mln_map, Pointer<mln_completion>, Pointer<mln_diagnostic>)
>()
external int mln_map_list_style_sources(
  int map,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    mln_buffer_view,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_move_style_layer(
  int map,
  mln_buffer_view layer_id,
  mln_buffer_view before_layer_id,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    Pointer<mln_map_view>,
    Pointer<mln_map_projection>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_projection_create(
  int map,
  Pointer<mln_map_view> view,
  Pointer<mln_map_projection> out_projection,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map_projection,
    Pointer<mln_map_projection_camera_result>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_projection_get_camera(
  int projection,
  Pointer<mln_map_projection_camera_result> out_result,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map_projection,
    mln_lat_lng,
    Pointer<mln_map_projection_terrain_elevation_result>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_projection_get_terrain_elevation(
  int projection,
  mln_lat_lng coordinate,
  Pointer<mln_map_projection_terrain_elevation_result> out_result,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map_projection,
    mln_lat_lng,
    Pointer<Bool>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_projection_is_location_occluded(
  int projection,
  mln_lat_lng coordinate,
  Pointer<Bool> out_occluded,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map_projection,
    mln_screen_point,
    Pointer<mln_lat_lng>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_projection_lat_lng_for_pixel(
  int projection,
  mln_screen_point point,
  Pointer<mln_lat_lng> out_coordinate,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map_projection,
    mln_screen_point,
    Pointer<mln_lat_lng>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_projection_lat_lng_for_pixel_unwrapped(
  int projection,
  mln_screen_point point,
  Pointer<mln_lat_lng> out_coordinate,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map_projection,
    Pointer<mln_screen_point>,
    Size,
    Pointer<mln_lat_lng>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_projection_lat_lngs_for_pixels(
  int projection,
  Pointer<mln_screen_point> points,
  int point_count,
  Pointer<mln_lat_lng> out_coordinates,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map_projection,
    Pointer<mln_screen_point>,
    Size,
    Pointer<mln_lat_lng>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_projection_lat_lngs_for_pixels_unwrapped(
  int projection,
  Pointer<mln_screen_point> points,
  int point_count,
  Pointer<mln_lat_lng> out_coordinates,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map_projection,
    Double,
    Pointer<Double>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_projection_meters_per_pixel_at_latitude(
  int projection,
  double latitude,
  Pointer<Double> out_meters_per_pixel,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map_projection,
    mln_lat_lng,
    Pointer<mln_screen_point>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_projection_pixel_for_lat_lng(
  int projection,
  mln_lat_lng coordinate,
  Pointer<mln_screen_point> out_point,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map_projection,
    Pointer<mln_lat_lng>,
    Size,
    Pointer<mln_screen_point>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_projection_pixels_for_lat_lngs(
  int projection,
  Pointer<mln_lat_lng> coordinates,
  int coordinate_count,
  Pointer<mln_screen_point> out_points,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<Void Function(mln_map_projection)>()
external void mln_map_projection_release(int projection);

@Native<
  Int32 Function(
    mln_map_projection,
    Pointer<mln_camera_options>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_projection_set_camera(
  int projection,
  Pointer<mln_camera_options> camera,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(mln_map, Pointer<mln_completion>, Pointer<mln_diagnostic>)
>()
external int mln_map_release(
  int map,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    Pointer<mln_feature_state_selector>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_remove_feature_state(
  int map,
  Pointer<mln_feature_state_selector> selector,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_remove_style_image(
  int map,
  mln_buffer_view image_id,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_remove_style_layer(
  int map,
  mln_buffer_view layer_id,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_remove_style_source(
  int map,
  mln_buffer_view source_id,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(mln_map, Pointer<mln_completion>, Pointer<mln_diagnostic>)
>()
external int mln_map_request_repaint(
  int map,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(mln_map, Pointer<mln_completion>, Pointer<mln_diagnostic>)
>()
external int mln_map_request_still_image(
  int map,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_logical_extent,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_resize(
  int map,
  mln_logical_extent extent,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    Pointer<mln_bound_options>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_set_bounds(
  int map,
  Pointer<mln_bound_options> options,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    mln_canonical_tile_id,
    mln_buffer_view,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_set_custom_geometry_source_tile_data(
  int map,
  mln_buffer_view source_id,
  mln_canonical_tile_id tile_id,
  mln_buffer_view data,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    mln_canonical_tile_id,
    mln_buffer_view,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_set_custom_geometry_source_tile_error(
  int map,
  mln_buffer_view source_id,
  mln_canonical_tile_id tile_id,
  mln_buffer_view message,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    mln_canonical_tile_id,
    Uint32,
    mln_buffer_view,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_set_custom_vector_source_tile_data(
  int map,
  mln_buffer_view source_id,
  mln_canonical_tile_id tile_id,
  int encoding,
  mln_buffer_view data,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    mln_canonical_tile_id,
    mln_buffer_view,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_set_custom_vector_source_tile_error(
  int map,
  mln_buffer_view source_id,
  mln_canonical_tile_id tile_id,
  mln_buffer_view message,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    Uint64,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_set_event_mask(
  int map,
  int mask,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    Pointer<mln_feature_state_selector>,
    mln_buffer_view,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_set_feature_state(
  int map,
  Pointer<mln_feature_state_selector> selector,
  mln_buffer_view state,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    Pointer<mln_free_camera_options>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_set_free_camera_options(
  int map,
  Pointer<mln_free_camera_options> options,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    mln_buffer_view,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_set_geo_json_source_data(
  int map,
  mln_buffer_view source_id,
  mln_buffer_view data,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    Bool,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_set_geo_json_source_synchronous_tiling(
  int map,
  mln_buffer_view source_id,
  bool enabled,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    mln_buffer_view,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_set_geo_json_source_url(
  int map,
  mln_buffer_view source_id,
  mln_buffer_view url,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    mln_buffer_view,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_set_global_state_property(
  int map,
  mln_buffer_view property_name,
  mln_buffer_view value,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    Pointer<mln_lat_lng>,
    Size,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_set_image_source_coordinates(
  int map,
  mln_buffer_view source_id,
  Pointer<mln_lat_lng> coordinates,
  int coordinate_count,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    Pointer<mln_premultiplied_rgba8_image>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_set_image_source_image(
  int map,
  mln_buffer_view source_id,
  Pointer<mln_premultiplied_rgba8_image> image,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    mln_buffer_view,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_set_image_source_url(
  int map,
  mln_buffer_view source_id,
  mln_buffer_view url,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    Pointer<mln_projection_mode_options>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_set_projection_mode(
  int map,
  Pointer<mln_projection_mode_options> options,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    Pointer<mln_premultiplied_rgba8_image>,
    Pointer<mln_style_image_options>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_set_style_image(
  int map,
  mln_buffer_view image_id,
  Pointer<mln_premultiplied_rgba8_image> image,
  Pointer<mln_style_image_options> options,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_set_style_json(
  int map,
  mln_buffer_view json,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    mln_buffer_view,
    mln_buffer_view,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_set_style_layer_property(
  int map,
  mln_buffer_view layer_id,
  mln_buffer_view property_name,
  mln_buffer_view value,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    mln_buffer_view,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_set_style_root_property(
  int map,
  mln_buffer_view property_name,
  mln_buffer_view value,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    Bool,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_set_style_source_volatile(
  int map,
  mln_buffer_view source_id,
  bool is_volatile,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    Pointer<mln_style_transition_options>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_set_style_transition_options(
  int map,
  Pointer<mln_style_transition_options> options,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_set_style_url(
  int map,
  mln_buffer_view url,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    Pointer<mln_map_tile_options>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_set_tile_options(
  int map,
  Pointer<mln_map_tile_options> options,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    Pointer<mln_map_viewport_options>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_set_viewport_options(
  int map,
  Pointer<mln_map_viewport_options> options,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    Pointer<mln_camera_update>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_update_camera(
  int map,
  Pointer<mln_camera_update> update,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<Int32 Function(Pointer<Uint32>, Pointer<mln_diagnostic>)>()
external int mln_network_get_status(
  Pointer<Uint32> out_status,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<Int32 Function(Uint32, Pointer<mln_diagnostic>)>()
external int mln_network_set_status(
  int status,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<Uint32 Function()>()
external int mln_open_gl_supported_context_provider_mask();

@Native<
  Int32 Function(
    mln_lat_lng,
    Pointer<mln_projected_meters>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_projected_meters_for_lat_lng(
  mln_lat_lng coordinate,
  Pointer<mln_projected_meters> out_meters,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<Void Function(mln_render_frame_batch)>()
external void mln_render_frame_batch_release(int batch);

@Native<
  Int32 Function(
    mln_render_session,
    Pointer<mln_render_abandon_result>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_render_session_abandon(
  int session,
  Pointer<mln_render_abandon_result> out_result,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_render_session,
    Pointer<mln_acquired_frame>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_render_session_acquire_frame(
  int session,
  Pointer<mln_acquired_frame> out_frame,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_render_session,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_render_session_barrier(
  int session,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_render_session,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_render_session_clear_data(
  int session,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_render_session,
    Pointer<mln_frame_demand>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_render_session_demand_frame(
  int session,
  Pointer<mln_frame_demand> demand,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_render_session,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_render_session_detach(
  int session,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<Int32 Function(mln_render_session, Pointer<mln_diagnostic>)>()
external int mln_render_session_dispose(
  int session,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_render_session,
    Pointer<mln_render_frame_batch>,
    Pointer<mln_render_frame_batch_view>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_render_session_drain_frame_results(
  int session,
  Pointer<mln_render_frame_batch> out_batch,
  Pointer<mln_render_frame_batch_view> out_view,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_render_session,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_render_session_dump_debug_logs(
  int session,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_render_session,
    Pointer<mln_render_session_capabilities>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_render_session_get_capabilities(
  int session,
  Pointer<mln_render_session_capabilities> out_capabilities,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_render_session,
    mln_buffer_view,
    Uint32,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_render_session_get_cluster_children(
  int session,
  mln_buffer_view source_id,
  int cluster_id,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_render_session,
    mln_buffer_view,
    Uint32,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_render_session_get_cluster_expansion_zoom(
  int session,
  mln_buffer_view source_id,
  int cluster_id,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_render_session,
    mln_buffer_view,
    Uint32,
    Uint32,
    Uint32,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_render_session_get_cluster_leaves(
  int session,
  mln_buffer_view source_id,
  int cluster_id,
  int limit,
  int offset,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_render_session,
    Pointer<Char>,
    Size,
    Pointer<Size>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_render_session_get_failure(
  int session,
  Pointer<Char> out_message,
  int message_capacity,
  Pointer<Size> out_message_length,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_render_session,
    Pointer<mln_render_session_snapshot>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_render_session_get_snapshot(
  int session,
  Pointer<mln_render_session_snapshot> out_snapshot,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_render_session,
    Pointer<mln_rendered_query_geometry>,
    Pointer<mln_rendered_feature_query_options>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_render_session_query_rendered_features(
  int session,
  Pointer<mln_rendered_query_geometry> geometry,
  Pointer<mln_rendered_feature_query_options> options,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_render_session,
    mln_buffer_view,
    Pointer<mln_source_feature_query_options>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_render_session_query_source_features(
  int session,
  mln_buffer_view source_id,
  Pointer<mln_source_feature_query_options> options,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_render_session,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_render_session_read_texture(
  int session,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_render_session,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_render_session_reduce_memory_use(
  int session,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_render_session,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_render_session_release(
  int session,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_render_session,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_render_session_release_target(
  int session,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_render_session,
    mln_logical_extent,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_render_session_resize(
  int session,
  mln_logical_extent extent,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<Int32 Function(mln_render_session, Pointer<mln_diagnostic>)>()
external int mln_render_session_service_driver_work(
  int session,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_render_session,
    Pointer<mln_frame_pacing_options>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_render_session_set_frame_pacing(
  int session,
  Pointer<mln_frame_pacing_options> options,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_render_session,
    Pointer<mln_render_target>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_render_session_set_target(
  int session,
  Pointer<mln_render_target> target,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_resource_request,
    Pointer<mln_resource_response>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_resource_request_complete(
  int handle,
  Pointer<mln_resource_response> response,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(mln_resource_request, Pointer<Bool>, Pointer<mln_diagnostic>)
>()
external int mln_resource_request_is_cancelled(
  int handle,
  Pointer<Bool> out_cancelled,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<Int32 Function(mln_resource_request, Pointer<mln_diagnostic>)>()
external int mln_resource_request_pass_through(
  int handle,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<Void Function(mln_resource_request)>()
external void mln_resource_request_release(int handle);

@Native<
  Int32 Function(
    mln_resource_request,
    Pointer<mln_resource_request_cancel_handler>,
    Pointer<Bool>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_resource_request_set_cancel_callback(
  int handle,
  Pointer<mln_resource_request_cancel_handler> handler,
  Pointer<Bool> out_cancelled,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_resource_transform_request,
    mln_buffer_view,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_resource_transform_request_complete(
  int request,
  mln_buffer_view url,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_resource_transform_request,
    Pointer<mln_resource_transform_error>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_resource_transform_request_fail(
  int request,
  Pointer<mln_resource_transform_error> error,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<Void Function(mln_resource_transform_request)>()
external void mln_resource_transform_request_release(int request);

@Native<
  Int32 Function(mln_runtime, Pointer<mln_completion>, Pointer<mln_diagnostic>)
>()
external int mln_runtime_clear_event_handler(
  int runtime,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(mln_runtime, Pointer<mln_completion>, Pointer<mln_diagnostic>)
>()
external int mln_runtime_clear_http_header_transform(
  int runtime,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(mln_runtime, Pointer<mln_completion>, Pointer<mln_diagnostic>)
>()
external int mln_runtime_clear_resource_provider(
  int runtime,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(mln_runtime, Pointer<mln_completion>, Pointer<mln_diagnostic>)
>()
external int mln_runtime_clear_resource_transform(
  int runtime,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    Pointer<mln_runtime_options>,
    Pointer<mln_runtime>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_runtime_create(
  Pointer<mln_runtime_options> options,
  Pointer<mln_runtime> out_runtime,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_runtime,
    Pointer<mln_map_options>,
    Pointer<mln_map>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_runtime_create_map(
  int runtime,
  Pointer<mln_map_options> options,
  Pointer<mln_map> out_map,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_runtime,
    Pointer<mln_offline_region_definition>,
    Pointer<Uint8>,
    Size,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_runtime_create_offline_region(
  int runtime,
  Pointer<mln_offline_region_definition> definition,
  Pointer<Uint8> metadata,
  int metadata_size,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_runtime,
    Int64,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_runtime_delete_offline_region(
  int runtime,
  int region_id,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<Int32 Function(mln_runtime, Pointer<mln_diagnostic>)>()
external int mln_runtime_dispose(
  int runtime,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_runtime,
    Int64,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_runtime_get_offline_region(
  int runtime,
  int region_id,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_runtime,
    Int64,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_runtime_get_offline_region_expiry(
  int runtime,
  int region_id,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_runtime,
    Int64,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_runtime_get_offline_region_status(
  int runtime,
  int region_id,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_runtime,
    Int64,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_runtime_invalidate_offline_region(
  int runtime,
  int region_id,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(mln_runtime, Pointer<mln_completion>, Pointer<mln_diagnostic>)
>()
external int mln_runtime_list_offline_regions(
  int runtime,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_runtime,
    mln_buffer_view,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_runtime_merge_offline_regions(
  int runtime,
  mln_buffer_view side_database_path,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(mln_runtime, Pointer<mln_completion>, Pointer<mln_diagnostic>)
>()
external int mln_runtime_release(
  int runtime,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_runtime,
    Uint32,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_runtime_run_cache_database_operation(
  int runtime,
  int operation,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_runtime,
    Pointer<mln_runtime_event_handler>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_runtime_set_event_handler(
  int runtime,
  Pointer<mln_runtime_event_handler> handler,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_runtime,
    Pointer<mln_http_header_transform>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_runtime_set_http_header_transform(
  int runtime,
  Pointer<mln_http_header_transform> transform,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_runtime,
    Uint64,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_runtime_set_maximum_ambient_cache_size(
  int runtime,
  int size,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_runtime,
    Int64,
    Uint32,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_runtime_set_offline_region_download_state(
  int runtime,
  int region_id,
  int state,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_runtime,
    Int64,
    Uint64,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_runtime_set_offline_region_observed(
  int runtime,
  int region_id,
  int events,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_runtime,
    Pointer<mln_resource_provider>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_runtime_set_resource_provider(
  int runtime,
  Pointer<mln_resource_provider> provider,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_runtime,
    Pointer<mln_resource_transform>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_runtime_set_resource_transform(
  int runtime,
  Pointer<mln_resource_transform> transform,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_runtime,
    Int64,
    Pointer<Uint8>,
    Size,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_runtime_update_offline_region_metadata(
  int runtime,
  int region_id,
  Pointer<Uint8> metadata,
  int metadata_size,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_buffer_view,
    Pointer<mln_style_expression_options>,
    Pointer<mln_style_expression>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_style_expression_create(
  mln_buffer_view expression,
  Pointer<mln_style_expression_options> options,
  Pointer<mln_style_expression> out_expression,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_style_expression,
    Pointer<mln_style_expression_inputs>,
    Pointer<Char>,
    Size,
    Pointer<Size>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_style_expression_evaluate(
  int expression,
  Pointer<mln_style_expression_inputs> inputs,
  Pointer<Char> out_json,
  int json_capacity,
  Pointer<Size> out_json_length,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_style_expression,
    Pointer<mln_style_expression_info>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_style_expression_get_info(
  int expression,
  Pointer<mln_style_expression_info> out_info,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<Void Function(mln_style_expression)>()
external void mln_style_expression_release(int expression);

@Native<Uint32 Function()>()
external int mln_supported_render_backend_mask();
