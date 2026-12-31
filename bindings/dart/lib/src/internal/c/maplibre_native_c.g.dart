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
typedef mln_gpu_texture = Uint64;
typedef mln_map = Uint64;
typedef mln_registry = Uint64;
typedef mln_registry_builder = Uint64;
typedef mln_render_frame_batch = Uint64;
typedef mln_resource_request = Uint64;
typedef mln_resource_transform_request = Uint64;
typedef mln_runtime = Uint64;
typedef mln_style_expression = Uint64;
typedef mln_tile_request = Uint64;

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
typedef mln_gpu_image_release_callback =
    Pointer<NativeFunction<mln_gpu_image_release_callbackFunction>>;
typedef mln_gpu_image_release_callbackFunction =
    Void Function(Pointer<Void> user_data);
typedef mln_log_callback = Pointer<NativeFunction<mln_log_callbackFunction>>;
typedef mln_log_callbackFunction =
    Void Function(
      Pointer<Void> user_data,
      Uint32 severity,
      Uint32 event,
      Int64 code,
      mln_buffer_view message,
    );
typedef mln_plugin_source_cancel_tile_callback =
    Pointer<NativeFunction<mln_plugin_source_cancel_tile_callbackFunction>>;
typedef mln_plugin_source_cancel_tile_callbackFunction =
    Void Function(
      Pointer<Void> user_data,
      Pointer<mln_plugin_tile_cancel_info> info,
    );
typedef mln_plugin_source_fetch_tile_callback =
    Pointer<NativeFunction<mln_plugin_source_fetch_tile_callbackFunction>>;
typedef mln_plugin_source_fetch_tile_callbackFunction =
    Void Function(
      Pointer<Void> user_data,
      Pointer<mln_plugin_tile_fetch_info> info,
      mln_tile_request request,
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

final class mln_acquired_frame_info extends Struct {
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
}

final class mln_acquired_frame_texture extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int kind;
  external mln_acquired_frame_texture_data data;
}

final class mln_acquired_frame_texture_data extends Union {
  external mln_metal_texture_frame metal;
  external mln_vulkan_texture_frame vulkan;
  external mln_open_gl_texture_frame open_gl;
  external mln_web_gl_texture_frame web_gl;
  external mln_d3d12_texture_frame d3d12;
  external mln_io_surface_frame io_surface;
  external mln_dma_buf_frame dma_buf;
  external mln_android_hardware_buffer_frame android_hardware_buffer;
  external mln_dxgi_shared_texture_frame dxgi_shared_texture;
  external mln_opaque_fd_frame opaque_fd;
}

final class mln_android_hardware_buffer_frame extends Struct {
  external Pointer<Void> buffer;
}

final class mln_android_hardware_buffer_image_frame extends Struct {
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

final class mln_axis_detent extends Struct {
  @Double()
  external double spacing;
  @Double()
  external double offset;
  @Double()
  external double width;
  @Double()
  external double strength;
  @Double()
  external double snap_tolerance;
  @Double()
  external double snap_duration_ms;
}

final class mln_axis_elasticity extends Struct {
  @Double()
  external double max_overscroll;
  @Double()
  external double resistance;
  @Uint64()
  external int response_ms;
  @Double()
  external double damping_ratio;
}

final class mln_axis_momentum extends Struct {
  @Uint32()
  external int model;
  external mln_momentum_model_data data;
  @Double()
  external double min_speed;
  @Double()
  external double max_speed;
  @Double()
  external double max_distance;
}

final class mln_axis_notch extends Struct {
  @Double()
  external double spacing;
  @Double()
  external double offset;
  @Uint32()
  external int kind;
}

final class mln_axis_notches extends Struct {
  @Size()
  external int notch_count;
  @Array(8)
  external Array<mln_axis_notch> notches;
}

final class mln_bearing_limit extends Struct {
  @Uint32()
  external int kind;
  external mln_bearing_limit_data data;
}

final class mln_bearing_limit_data extends Union {
  @Double()
  external double locked;
  external mln_bearing_limit_locked_below locked_below;
}

final class mln_bearing_limit_locked_below extends Struct {
  @Double()
  external double min_zoom;
  @Double()
  external double bearing;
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
  external mln_focus focus;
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

final class mln_camera_detents extends Struct {
  external mln_axis_detent zoom;
  external mln_axis_detent bearing;
  external mln_axis_detent pitch;
}

final class mln_camera_elasticity extends Struct {
  external mln_axis_elasticity zoom;
  external mln_axis_elasticity pitch;
  external mln_axis_elasticity bearing;
  external mln_axis_elasticity pan;
}

final class mln_camera_fit_area extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int kind;
  external mln_camera_fit_area_data data;
}

final class mln_camera_fit_area_data extends Union {
  external mln_lat_lng_bounds bounds;
  external mln_camera_fit_coordinates coordinates;
  external mln_buffer_view geometry_json;
}

final class mln_camera_fit_coordinates extends Struct {
  external Pointer<mln_lat_lng> coordinates;
  @Size()
  external int coordinate_count;
}

final class mln_camera_fit_options extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  external mln_edge_insets margin;
  external mln_focus focus;
  external mln_lat_lng center;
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

final class mln_camera_momentum extends Struct {
  external mln_axis_momentum pan;
  external mln_axis_momentum zoom;
  external mln_axis_momentum bearing;
  external mln_axis_momentum pitch;
}

final class mln_camera_notches extends Struct {
  external mln_axis_notches zoom;
  external mln_axis_notches bearing;
  external mln_axis_notches pitch;
}

final class mln_camera_options extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  external mln_lat_lng center;
  @Double()
  external double center_altitude;
  external mln_focus focus;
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

final class mln_camera_projection extends Struct {
  @Uint32()
  external int kind;
  external mln_camera_projection_data data;
}

final class mln_camera_projection_data extends Union {
  external mln_oblique_projection oblique;
}

final class mln_camera_query_result extends Struct {
  @Uint64()
  external int generation;
  external mln_camera camera;
}

final class mln_camera_settings extends Struct {
  external mln_lat_lng_bounds bounds;
  @Bool()
  external bool unbounded;
  @Uint32()
  external int constrain_mode;
  @Double()
  external double min_zoom;
  @Double()
  external double max_zoom;
  @Double()
  external double min_pitch;
  external mln_pitch_limit max_pitch;
  external mln_bearing_limit bearing;
  @Uint32()
  external int globe_pan_mode;
  external mln_camera_elasticity elasticity;
  external mln_camera_detents detents;
  external mln_camera_notches notches;
  external mln_camera_momentum momentum;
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

final class mln_cluster_feature_selection extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int kind;
  external mln_cluster_feature_selection_data data;
}

final class mln_cluster_feature_selection_data extends Union {
  external mln_cluster_leaf_page leaves;
}

final class mln_cluster_leaf_page extends Struct {
  @Uint32()
  external int limit;
  @Uint32()
  external int offset;
}

final class mln_color extends Struct {
  @Float()
  external double r;
  @Float()
  external double g;
  @Float()
  external double b;
  @Float()
  external double a;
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

final class mln_crs_bounds extends Struct {
  external mln_crs_point min;
  external mln_crs_point max;
}

final class mln_crs_point extends Struct {
  @Double()
  external double x;
  @Double()
  external double y;
}

final class mln_d3d12_borrowed_textures_target extends Struct {
  external mln_logical_size logical_size;
  @Uint32()
  external int physical_width;
  @Uint32()
  external int physical_height;
  external Pointer<Pointer<Void>> textures;
  @Size()
  external int texture_count;
  @Uint32()
  external int state;
  external Pointer<Pointer<Void>> depth_textures;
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

final class mln_d3d12_device_descriptor extends Struct {
  external Pointer<Void> device;
  external Pointer<Void> command_queue;
}

final class mln_d3d12_gpu_texture extends Struct {
  external Pointer<Void> resource;
  @Uint32()
  external int format;
  @Uint32()
  external int initial_state;
}

final class mln_d3d12_image_frame extends Struct {
  external Pointer<Void> resource;
  @Uint32()
  external int state;
}

final class mln_d3d12_texture_frame extends Struct {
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
  external int format;
  external Pointer<Void> handle;
}

final class mln_dynamic_image_region extends Struct {
  @Uint32()
  external int kind;
  external mln_buffer_view id;
  @Uint32()
  external int x;
  @Uint32()
  external int y;
  @Uint32()
  external int width;
  @Uint32()
  external int height;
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

final class mln_focus extends Struct {
  @Double()
  external double x;
  @Double()
  external double y;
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

final class mln_frame_transform extends Struct {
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

final class mln_gesture_axes extends Struct {
  @Uint32()
  external int fields;
  @Bool()
  external bool pan;
  @Bool()
  external bool zoom;
  @Bool()
  external bool bearing;
  @Bool()
  external bool pitch;
}

final class mln_gesture_axes_settings extends Struct {
  @Bool()
  external bool pan;
  @Bool()
  external bool zoom;
  @Bool()
  external bool bearing;
  @Bool()
  external bool pitch;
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

final class mln_gesture_behavior_settings extends Struct {
  external mln_gesture_drag_settings drag;
  external mln_gesture_pinch_settings pinch;
  external mln_gesture_tap_drag_settings tap_drag;
  external mln_gesture_tap_zoom_settings double_tap;
  external mln_gesture_tap_zoom_settings two_finger_tap;
  external mln_gesture_box_zoom_settings box_zoom;
  external mln_gesture_delta_settings deltas;
}

final class mln_gesture_box_zoom_options extends Struct {
  @Uint32()
  external int fields;
  @Bool()
  external bool enabled;
  @Double()
  external double duration_ms;
}

final class mln_gesture_box_zoom_settings extends Struct {
  @Bool()
  external bool enabled;
  @Double()
  external double duration_ms;
}

final class mln_gesture_confirm_tap extends Struct {
  @Uint32()
  external int id;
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

final class mln_gesture_delta_settings extends Struct {
  @Double()
  external double step_duration_ms;
  @Double()
  external double max_step_zoom;
  @Double()
  external double idle_ms;
}

final class mln_gesture_drag_decision extends Struct {
  @Uint32()
  external int id;
  @Uint32()
  external int drag_action;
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

final class mln_gesture_drag_pending extends Struct {
  @Uint32()
  external int id;
  external mln_screen_point origin;
  external mln_screen_point position;
}

final class mln_gesture_drag_settings extends Struct {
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
  external mln_gesture_tap long_press;
  external mln_gesture_tap single_tap;
  external mln_gesture_drag_pending drag_pending;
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
  external mln_gesture_drag_decision drag_decision;
  external mln_gesture_confirm_tap confirm_tap;
}

final class mln_gesture_metric_settings extends Struct {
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

final class mln_gesture_options extends Struct {
  @Uint32()
  external int size;
  external mln_gesture_axes axes;
  external mln_gesture_behavior_options gestures;
  external mln_gesture_metrics metrics;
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

final class mln_gesture_pinch_settings extends Struct {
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
  @Bool()
  external bool pointer_gesture_active;
}

final class mln_gesture_settings extends Struct {
  @Uint32()
  external int size;
  external mln_gesture_axes_settings axes;
  external mln_gesture_behavior_settings gestures;
  external mln_gesture_metric_settings metrics;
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

final class mln_gesture_tap_drag_settings extends Struct {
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

final class mln_gesture_tap_zoom_settings extends Struct {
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

final class mln_gpu_device_descriptor extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int kind;
  external mln_gpu_device_descriptor_data data;
}

final class mln_gpu_device_descriptor_data extends Union {
  external mln_vulkan_device_descriptor vulkan;
  external mln_metal_device_descriptor metal;
  external mln_d3d12_device_descriptor d3d12;
  external mln_wgl_context_descriptor wgl;
  external mln_egl_context_descriptor egl;
  external mln_web_gl_context_descriptor web_gl;
  external mln_web_gpu_device_descriptor web_gpu;
}

final class mln_gpu_device_native_context extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int kind;
  external mln_gpu_device_native_context_data data;
}

final class mln_gpu_device_native_context_data extends Union {
  external mln_vulkan_context_descriptor vulkan;
  external mln_d3d12_device_descriptor d3d12;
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
  @Uint32()
  external int power_preference;
}

final class mln_gpu_image_frame extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int kind;
  external mln_gpu_image_frame_data data;
  external mln_gpu_sync ready_sync;
  external mln_gpu_image_release on_release;
}

final class mln_gpu_image_frame_data extends Union {
  external mln_gpu_texture_image_frame texture;
  external mln_metal_image_frame metal;
  external mln_vulkan_image_frame vulkan;
  external mln_d3d12_image_frame d3d12;
  external mln_open_gl_image_frame open_gl;
  external mln_web_gl_image_frame web_gl;
  external mln_web_gpu_image_frame web_gpu;
  external mln_android_hardware_buffer_image_frame android_hardware_buffer;
  external mln_io_surface_image_frame io_surface;
}

final class mln_gpu_image_release extends Struct {
  external mln_gpu_image_release_callback callback;
  external Pointer<Void> user_data;
  external mln_user_data_release release_user_data;
  @Uint64()
  external int queue;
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

final class mln_gpu_texture_android_hardware_buffer_export extends Struct {
  @Uint64()
  external int usage;
}

final class mln_gpu_texture_data extends Union {
  external mln_metal_gpu_texture metal;
  external mln_vulkan_gpu_texture vulkan;
  external mln_d3d12_gpu_texture d3d12;
  external mln_open_gl_gpu_texture open_gl;
  external mln_web_gl_gpu_texture web_gl;
  external mln_web_gpu_gpu_texture web_gpu;
  external mln_io_surface_frame io_surface;
  external mln_android_hardware_buffer_frame android_hardware_buffer;
  external mln_dma_buf_frame dma_buf;
  external mln_opaque_fd_gpu_texture opaque_fd;
  external mln_dxgi_shared_texture_frame dxgi_shared_texture;
}

final class mln_gpu_texture_dma_buf_export extends Struct {
  external Pointer<mln_dma_buf_format> formats;
  @Size()
  external int format_count;
}

final class mln_gpu_texture_export extends Struct {
  @Uint32()
  external int kind;
  external mln_gpu_texture_export_data data;
}

final class mln_gpu_texture_export_data extends Union {
  external mln_gpu_texture_android_hardware_buffer_export
  android_hardware_buffer;
  external mln_gpu_texture_dma_buf_export dma_buf;
}

final class mln_gpu_texture_image_frame extends Struct {
  @Uint64()
  external int texture;
}

final class mln_gpu_texture_info extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int kind;
  external mln_gpu_texture_data data;
}

final class mln_gpu_texture_options extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  external mln_gpu_texture_export export_mode;
}

final class mln_http_header extends Struct {
  external mln_buffer_view name;
  external mln_buffer_view value;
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

final class mln_image_source_options extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  external Pointer<mln_lat_lng> coordinates;
  @Size()
  external int coordinate_count;
  external mln_buffer_view url;
  external mln_premultiplied_rgba8_image image;
}

final class mln_image_stretch extends Struct {
  @Float()
  external double from;
  @Float()
  external double to;
}

final class mln_io_surface_frame extends Struct {
  external Pointer<Void> surface;
}

final class mln_io_surface_image_frame extends Struct {
  external Pointer<Void> surface;
}

final class mln_json_document extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int kind;
  external mln_json_document_data data;
}

final class mln_json_document_data extends Union {
  external mln_buffer_view url;
  external mln_buffer_view text;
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

final class mln_library_capabilities extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int render_backends;
  @Uint32()
  external int open_gl_context_providers;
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

final class mln_map_create_options extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  external mln_logical_extent initial_extent;
  @Uint32()
  external int map_mode;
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
  external mln_buffer_view text_language;
  @Uint32()
  external int antialiasing_sample_count;
}

final class mln_map_options extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  external mln_edge_insets padding;
  @Uint32()
  external int padding_keep;
  @Uint32()
  external int north_orientation;
  @Uint32()
  external int constrain_mode;
  external mln_edge_insets frustum_offset;
  @Bool()
  external bool center_clamped_to_ground;
  @Uint32()
  external int globe_pan_mode;
  @Uint32()
  external int prefetch_zoom_delta;
  @Double()
  external double lod_zoom_tolerance;
  @Double()
  external double lod_zoom_shift;
  external mln_lat_lng_bounds bounds;
  @Double()
  external double min_zoom;
  @Double()
  external double max_zoom;
  @Double()
  external double min_pitch;
  external mln_pitch_limit max_pitch;
  external mln_camera_projection camera_projection;
  @Uint64()
  external int event_mask;
  external mln_unit_bezier transition_easing;
  @Bool()
  external bool enable_placement_transitions;
  external mln_bearing_limit bearing_limit;
  external mln_animation_options bounds_animation;
  external mln_camera_elasticity elasticity;
  external mln_camera_detents detents;
  external mln_camera_notches notches;
  external mln_camera_momentum momentum;
  external mln_color clear_color;
  @Uint32()
  external int antialiasing_sample_count;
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
  external mln_camera_settings camera_settings;
  external mln_free_camera free_camera;
  external mln_map_view view;
  @Bool()
  external bool globe_rendering;
  external mln_map_transition_settings transitions;
  external mln_north_direction north_direction;
  external mln_color clear_color;
  @Uint32()
  external int antialiasing_sample_count;
}

final class mln_map_tile_settings extends Struct {
  @Uint32()
  external int prefetch_zoom_delta;
  @Double()
  external double lod_zoom_tolerance;
  @Double()
  external double lod_zoom_shift;
}

final class mln_map_transition_settings extends Struct {
  external mln_unit_bezier easing;
  @Bool()
  external bool enable_placement_transitions;
}

final class mln_map_view extends Struct {
  @Uint32()
  external int size;
  external mln_camera camera;
  external mln_logical_extent extent;
  external mln_map_viewport viewport;
  external mln_projection_definition projection;
}

final class mln_map_viewport extends Struct {
  external mln_edge_insets padding;
  @Uint32()
  external int north_orientation;
  external mln_edge_insets frustum_offset;
  @Bool()
  external bool center_clamped_to_ground;
  external mln_camera_projection camera_projection;
}

final class mln_mat4 extends Struct {
  external mln_vec4 x;
  external mln_vec4 y;
  external mln_vec4 z;
  external mln_vec4 w;
}

final class mln_metal_borrowed_textures_target extends Struct {
  external mln_logical_size logical_size;
  @Uint32()
  external int physical_width;
  @Uint32()
  external int physical_height;
  external Pointer<Pointer<Void>> textures;
  @Size()
  external int texture_count;
  external Pointer<Pointer<Void>> depth_textures;
  @Size()
  external int depth_texture_count;
}

final class mln_metal_device_descriptor extends Struct {
  external Pointer<Void> device;
  external Pointer<Void> command_queue;
}

final class mln_metal_gpu_texture extends Struct {
  external Pointer<Void> texture;
}

final class mln_metal_image_frame extends Struct {
  external Pointer<Void> texture;
}

final class mln_metal_layer_target extends Struct {
  external mln_logical_size logical_size;
  external Pointer<Void> layer;
}

final class mln_metal_texture_frame extends Struct {
  external Pointer<Void> texture;
  external Pointer<Void> device;
  @Uint64()
  external int pixel_format;
  external Pointer<Void> depth_texture;
  @Uint64()
  external int depth_pixel_format;
}

final class mln_momentum_curve extends Struct {
  @Double()
  external double reference_speed;
  @Double()
  external double duration_ms;
  @Double()
  external double duration_exponent;
  external mln_unit_bezier easing;
}

final class mln_momentum_friction extends Struct {
  @Double()
  external double half_life_ms;
  @Double()
  external double stop_speed;
}

final class mln_momentum_model_data extends Union {
  external mln_momentum_friction friction;
  external mln_momentum_curve curve;
}

final class mln_network_state extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int mode;
  @Uint32()
  external int status;
}

final class mln_north_direction extends Struct {
  @Uint32()
  external int kind;
  external mln_north_direction_data data;
}

final class mln_north_direction_data extends Union {
  @Double()
  external double angle_degrees;
  @Uint32()
  external int pole;
}

final class mln_oblique_projection extends Struct {
  external mln_screen_point height_offset;
}

final class mln_offline_region_definition extends Struct {
  @Uint32()
  external int size;
  external mln_buffer_view style_url;
  @Double()
  external double min_zoom;
  @Double()
  external double max_zoom;
  @Float()
  external double pixel_ratio;
  @Bool()
  external bool include_ideographs;
  @Uint32()
  external int type;
  external mln_offline_region_shape shape;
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

final class mln_offline_region_shape extends Union {
  external mln_lat_lng_bounds bounds;
  external mln_buffer_view geometry;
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

final class mln_offline_region_update extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  external Pointer<Uint8> metadata;
  @Size()
  external int metadata_size;
  @Uint32()
  external int download_state;
  @Uint64()
  external int observed_events;
}

final class mln_offscreen_target extends Struct {
  external mln_logical_size logical_size;
}

final class mln_ohos_window_target extends Struct {
  external mln_logical_size logical_size;
  external Pointer<Void> window;
}

final class mln_opaque_fd_frame extends Struct {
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

final class mln_opaque_fd_gpu_texture extends Struct {
  @Int32()
  external int fd;
  @Uint64()
  external int allocation_size;
  @Bool()
  external bool dedicated;
  @Uint32()
  external int format;
}

final class mln_open_gl_borrowed_textures_target extends Struct {
  external mln_logical_size logical_size;
  @Uint32()
  external int physical_width;
  @Uint32()
  external int physical_height;
  external Pointer<Uint32> textures;
  @Size()
  external int texture_count;
  @Uint32()
  external int target;
  external Pointer<Uint32> depth_textures;
  @Size()
  external int depth_texture_count;
}

final class mln_open_gl_gpu_texture extends Struct {
  @Uint32()
  external int texture;
}

final class mln_open_gl_image_frame extends Struct {
  @Uint32()
  external int texture;
  @Uint32()
  external int width;
  @Uint32()
  external int height;
}

final class mln_open_gl_surface_target extends Struct {
  external mln_logical_size logical_size;
  external Pointer<Void> surface;
}

final class mln_open_gl_texture_frame extends Struct {
  @Uint32()
  external int texture;
  @Uint32()
  external int target;
  @Uint32()
  external int depth_texture;
  @Uint32()
  external int depth_internal_format;
}

final class mln_pitch_limit extends Struct {
  @Uint32()
  external int kind;
  external mln_pitch_limit_data data;
}

final class mln_pitch_limit_curve extends Struct {
  @Double()
  external double low_zoom;
  @Double()
  external double high_zoom;
  @Double()
  external double low_pitch;
  @Double()
  external double high_pitch;
  external mln_unit_bezier curve;
}

final class mln_pitch_limit_data extends Union {
  @Double()
  external double fixed;
  external mln_pitch_limit_curve curve;
}

final class mln_plugin_entry_point_module extends Struct {
  external Pointer<Void> entry;
  external Pointer<Void> user_data;
  external mln_buffer_view config;
}

final class mln_plugin_geometry_source_options extends Struct {
  @Uint32()
  external int fields;
  @Uint32()
  external int buffer;
  @Double()
  external double tolerance;
  @Bool()
  external bool clip;
  @Bool()
  external bool wrap;
}

final class mln_plugin_library_path_module extends Struct {
  external mln_buffer_view path;
  external mln_buffer_view symbol;
  external mln_buffer_view config;
}

final class mln_plugin_module extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int kind;
  external mln_plugin_module_data data;
}

final class mln_plugin_module_data extends Union {
  external mln_plugin_library_path_module library_path;
  external mln_plugin_entry_point_module entry_point;
  external mln_plugin_web_module web_module;
}

final class mln_plugin_raster_dem_source_options extends Struct {
  @Uint32()
  external int fields;
  @Uint32()
  external int encoding;
}

final class mln_plugin_source_handler extends Struct {
  @Uint32()
  external int size;
  external mln_plugin_source_fetch_tile_callback fetch_tile;
  external mln_plugin_source_cancel_tile_callback cancel_tile;
  external Pointer<Void> user_data;
  external mln_user_data_release release_user_data;
  @Uint64()
  external int queue;
}

final class mln_plugin_source_kind_options extends Union {
  external mln_plugin_geometry_source_options geometry;
  external mln_plugin_raster_dem_source_options raster_dem;
}

final class mln_plugin_source_type_options extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  external mln_buffer_view name;
  @Uint32()
  external int kind;
  external mln_plugin_source_kind_options kind_options;
  @Double()
  external double min_zoom;
  @Double()
  external double max_zoom;
  @Uint32()
  external int tile_size;
  @Uint32()
  external int scheme;
  external mln_lat_lng_bounds bounds;
  external mln_buffer_view attribution;
  @Bool()
  external bool fetches_optional;
}

final class mln_plugin_tile_bytes extends Struct {
  external mln_buffer_view bytes;
  external mln_plugin_tile_times times;
}

final class mln_plugin_tile_cancel_info extends Struct {
  @Uint32()
  external int size;
  external mln_buffer_view source_id;
  external mln_buffer_view options_json;
  external mln_canonical_tile_id tile_id;
}

final class mln_plugin_tile_error extends Struct {
  external mln_buffer_view message;
  @Bool()
  external bool retrying;
}

final class mln_plugin_tile_fetch_info extends Struct {
  @Uint32()
  external int size;
  external mln_buffer_view source_id;
  external mln_buffer_view options_json;
  external mln_canonical_tile_id tile_id;
  @Uint32()
  external int necessity;
  external mln_buffer_view projection_name;
  external mln_crs_bounds tile_bounds;
}

final class mln_plugin_tile_json extends Struct {
  external mln_buffer_view json;
  external mln_plugin_tile_times times;
}

final class mln_plugin_tile_response extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int kind;
  external mln_plugin_tile_response_data data;
}

final class mln_plugin_tile_response_data extends Union {
  external mln_plugin_tile_json geojson;
  external mln_plugin_tile_bytes mvt;
  external mln_plugin_tile_bytes mlt;
  external mln_plugin_tile_bytes encoded_image;
  external mln_plugin_tile_times empty;
  external mln_plugin_tile_error error;
}

final class mln_plugin_tile_times extends Struct {
  @Uint32()
  external int fields;
  @Int64()
  external int modified_unix_ms;
  @Int64()
  external int expires_unix_ms;
}

final class mln_plugin_web_module extends Struct {
  @Uint32()
  external int module;
  external mln_buffer_view config;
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

final class mln_projected_point extends Struct {
  external mln_screen_point point;
  @Double()
  external double camera_distance;
  @Bool()
  external bool occluded;
}

final class mln_projection_definition extends Struct {
  @Array(128)
  external Array<Char> from;
  @Array(128)
  external Array<Char> to;
  @Double()
  external double transition;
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

final class mln_render_attach_options extends Struct {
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

final class mln_render_capabilities extends Struct {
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
  external mln_frame_transform frame_transform;
  @Uint32()
  external int mode;
}

final class mln_render_snapshot extends Struct {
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
  external mln_buffer_view url_prefix;
}

final class mln_resource_transform extends Struct {
  @Uint32()
  external int size;
  external mln_resource_transform_callback callback;
  external Pointer<Void> user_data;
  external mln_user_data_release release_user_data;
  @Uint64()
  external int queue;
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

final class mln_resource_transform_response extends Struct {
  @Uint32()
  external int size;
  external mln_buffer_view url;
  external Pointer<mln_http_header> headers;
  @Size()
  external int header_count;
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
  @Bool()
  external bool gesture_in_progress;
  @Bool()
  external bool transition_in_progress;
}

final class mln_runtime_event_camera_motion extends Struct {
  @Bool()
  external bool gesture_in_progress;
  @Bool()
  external bool transition_in_progress;
}

final class mln_runtime_event_camera_notch extends Struct {
  @Uint32()
  external int axis;
  @Double()
  external double value;
  @Uint32()
  external int kind;
  @Uint32()
  external int source;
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
  external mln_runtime_event_camera_notch camera_notch;
  external mln_runtime_event_camera_motion camera_motion;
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
  @Uint32()
  external int fields;
  external mln_buffer_view asset_path;
  external mln_buffer_view cache_path;
  @Uint64()
  external int registry;
  external mln_buffer_view user_agent;
  @Uint32()
  external int worker_thread_count;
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

final class mln_source_tile_selection extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int kind;
  external mln_source_tile_selection_data data;
}

final class mln_source_tile_selection_data extends Union {
  external mln_canonical_tile_id tile;
  external mln_lat_lng_bounds region;
}

final class mln_style_expression_camera extends Struct {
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
  external mln_lat_lng center;
  @Double()
  external double center_altitude;
  @Double()
  external double viewport_width;
  @Double()
  external double viewport_height;
  @Double()
  external double meters_per_pixel;
  @Bool()
  external bool is_globe;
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
  external mln_style_expression_camera camera;
}

final class mln_style_expression_options extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  external mln_style_expression_type expected_type;
  @Uint64()
  external int registry;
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
  @Bool()
  external bool dynamic;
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

final class mln_style_source_options extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  @Bool()
  external bool is_volatile;
  @Bool()
  external bool synchronous_tiling;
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

final class mln_video_source_options extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  external Pointer<mln_lat_lng> coordinates;
  @Size()
  external int coordinate_count;
  @Uint32()
  external int playback;
  @Double()
  external double position_ms;
}

final class mln_view_bearing_result extends Struct {
  @Uint32()
  external int size;
  @Bool()
  external bool has_bearing;
  @Double()
  external double bearing;
}

final class mln_view_location_info extends Struct {
  @Uint32()
  external int size;
  @Uint32()
  external int fields;
  @Bool()
  external bool is_geographic;
  @Bool()
  external bool occluded;
  @Double()
  external double elevation_meters;
  @Double()
  external double meters_per_pixel;
  external mln_north_direction north_direction;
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

final class mln_vulkan_device_descriptor extends Struct {
  external mln_vulkan_context_descriptor context;
  external mln_queue_lock queue_lock;
  external Pointer<mln_buffer_view> enabled_extensions;
  @Size()
  external int enabled_extension_count;
  external Pointer<Void> enabled_features;
}

final class mln_vulkan_gpu_texture extends Struct {
  @Uint64()
  external int image;
  @Uint64()
  external int image_view;
  @Uint32()
  external int format;
  @Uint32()
  external int initial_layout;
}

final class mln_vulkan_image_frame extends Struct {
  @Uint64()
  external int device;
  @Uint64()
  external int image;
  @Uint32()
  external int width;
  @Uint32()
  external int height;
  @Uint32()
  external int layout;
}

final class mln_vulkan_surface_target extends Struct {
  external mln_logical_size logical_size;
  @Uint64()
  external int surface;
}

final class mln_vulkan_texture_frame extends Struct {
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

final class mln_web_gl_borrowed_textures_target extends Struct {
  external mln_logical_size logical_size;
  @Uint32()
  external int physical_width;
  @Uint32()
  external int physical_height;
  external Pointer<Uint32> textures;
  @Size()
  external int texture_count;
  external Pointer<Uint32> depth_textures;
  @Size()
  external int depth_texture_count;
}

final class mln_web_gl_context_descriptor extends Struct {
  @Uint32()
  external int context;
}

final class mln_web_gl_gpu_texture extends Struct {
  @Uint32()
  external int texture;
}

final class mln_web_gl_image_frame extends Struct {
  @Uint32()
  external int texture;
  @Uint32()
  external int width;
  @Uint32()
  external int height;
}

final class mln_web_gl_texture_frame extends Struct {
  @Uint32()
  external int texture;
  @Uint32()
  external int target;
  @Uint32()
  external int depth_texture;
}

final class mln_web_gpu_device_descriptor extends Struct {
  @Uint32()
  external int device;
}

final class mln_web_gpu_gpu_texture extends Struct {
  @Uint32()
  external int texture;
}

final class mln_web_gpu_image_frame extends Struct {
  @Uint64()
  external int device;
  @Uint32()
  external int texture;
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

final class mln_world_point extends Struct {
  @Double()
  external double x;
  @Double()
  external double y;
}

final class mln_xlib_window_target extends Struct {
  external mln_logical_size logical_size;
  external Pointer<Void> display;
  @Uint64()
  external int window;
}

// mln_acquired_frame_texture_kind
const MLN_ACQUIRED_FRAME_TEXTURE_KIND_METAL = 1;
const MLN_ACQUIRED_FRAME_TEXTURE_KIND_VULKAN = 2;
const MLN_ACQUIRED_FRAME_TEXTURE_KIND_OPEN_GL = 3;
const MLN_ACQUIRED_FRAME_TEXTURE_KIND_WEB_GL = 4;
const MLN_ACQUIRED_FRAME_TEXTURE_KIND_D3D12 = 5;
const MLN_ACQUIRED_FRAME_TEXTURE_KIND_IO_SURFACE = 6;
const MLN_ACQUIRED_FRAME_TEXTURE_KIND_DMA_BUF = 7;
const MLN_ACQUIRED_FRAME_TEXTURE_KIND_ANDROID_HARDWARE_BUFFER = 8;
const MLN_ACQUIRED_FRAME_TEXTURE_KIND_DXGI_SHARED_TEXTURE = 9;
const MLN_ACQUIRED_FRAME_TEXTURE_KIND_OPAQUE_FD = 10;

// mln_animation_option_field
const MLN_ANIMATION_OPTION_DURATION = 1;
const MLN_ANIMATION_OPTION_VELOCITY = 2;
const MLN_ANIMATION_OPTION_MIN_ZOOM = 4;
const MLN_ANIMATION_OPTION_EASING = 8;
const MLN_ANIMATION_OPTION_TRANSITION_ID = 16;
const MLN_ANIMATION_OPTION_MAX_DURATION = 32;

// mln_bearing_limit_kind
const MLN_BEARING_LIMIT_KIND_FREE = 0;
const MLN_BEARING_LIMIT_KIND_LOCKED = 1;
const MLN_BEARING_LIMIT_KIND_LOCKED_BELOW = 2;

// mln_cache_database_operation
const MLN_CACHE_DATABASE_OPERATION_CLEAR = 1;
const MLN_CACHE_DATABASE_OPERATION_INVALIDATE = 2;
const MLN_CACHE_DATABASE_OPERATION_PACK = 3;
const MLN_CACHE_DATABASE_OPERATION_RESET = 4;

// mln_camera_axis
const MLN_CAMERA_AXIS_ZOOM = 0;
const MLN_CAMERA_AXIS_BEARING = 1;
const MLN_CAMERA_AXIS_PITCH = 2;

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

// mln_camera_fit_area_kind
const MLN_CAMERA_FIT_AREA_KIND_BOUNDS = 1;
const MLN_CAMERA_FIT_AREA_KIND_COORDINATES = 2;
const MLN_CAMERA_FIT_AREA_KIND_GEOMETRY_JSON = 3;

// mln_camera_fit_option_field
const MLN_CAMERA_FIT_OPTION_MARGIN = 1;
const MLN_CAMERA_FIT_OPTION_FOCUS = 2;
const MLN_CAMERA_FIT_OPTION_CENTER = 4;
const MLN_CAMERA_FIT_OPTION_BEARING = 8;
const MLN_CAMERA_FIT_OPTION_PITCH = 16;
const MLN_CAMERA_FIT_OPTION_MAX_ZOOM = 32;

// mln_camera_notch_source
const MLN_CAMERA_NOTCH_SOURCE_ACTIVE = 0;
const MLN_CAMERA_NOTCH_SOURCE_MOMENTUM = 1;

// mln_camera_option_field
const MLN_CAMERA_OPTION_CENTER = 1;
const MLN_CAMERA_OPTION_ZOOM = 2;
const MLN_CAMERA_OPTION_BEARING = 4;
const MLN_CAMERA_OPTION_PITCH = 8;
const MLN_CAMERA_OPTION_CENTER_ALTITUDE = 16;
const MLN_CAMERA_OPTION_FOCUS = 32;
const MLN_CAMERA_OPTION_ANCHOR = 64;
const MLN_CAMERA_OPTION_ROLL = 128;
const MLN_CAMERA_OPTION_FOV = 256;

// mln_camera_projection_kind
const MLN_CAMERA_PROJECTION_KIND_PERSPECTIVE = 0;
const MLN_CAMERA_PROJECTION_KIND_OBLIQUE = 1;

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

// mln_cluster_feature_kind
const MLN_CLUSTER_FEATURE_KIND_CHILDREN = 1;
const MLN_CLUSTER_FEATURE_KIND_LEAVES = 2;

// mln_constrain_mode
const MLN_CONSTRAIN_MODE_NONE = 0;
const MLN_CONSTRAIN_MODE_HEIGHT_ONLY = 1;
const MLN_CONSTRAIN_MODE_WIDTH_AND_HEIGHT = 2;
const MLN_CONSTRAIN_MODE_SCREEN = 3;

// mln_d3d12_composition_kind
const MLN_D3D12_COMPOSITION_KIND_VISUAL = 1;
const MLN_D3D12_COMPOSITION_KIND_SWAP_CHAIN_PANEL = 2;

// mln_depth_stencil_format_flag
const MLN_DEPTH_STENCIL_FORMAT_FLAG_DEPTH24_STENCIL8 = 1;
const MLN_DEPTH_STENCIL_FORMAT_FLAG_DEPTH32_FLOAT_STENCIL8 = 2;

// mln_dynamic_image_target_kind
const MLN_DYNAMIC_IMAGE_TARGET_KIND_STYLE_IMAGE = 1;
const MLN_DYNAMIC_IMAGE_TARGET_KIND_IMAGE_SOURCE = 2;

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

// mln_gesture_anchor
const MLN_GESTURE_ANCHOR_FOCAL_POINT = 0;
const MLN_GESTURE_ANCHOR_CAMERA_CENTER = 1;

// mln_gesture_axes_field
const MLN_GESTURE_AXES_PAN = 1;
const MLN_GESTURE_AXES_ZOOM = 2;
const MLN_GESTURE_AXES_BEARING = 4;
const MLN_GESTURE_AXES_PITCH = 8;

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
const MLN_GESTURE_DRAG_DEFER = 4;

// mln_gesture_drag_option_field
const MLN_GESTURE_DRAG_OPTION_PAN = 1;
const MLN_GESTURE_DRAG_OPTION_ROTATE_BEARING_PER_PX = 2;
const MLN_GESTURE_DRAG_OPTION_ROTATE_PITCH_PER_PX = 4;
const MLN_GESTURE_DRAG_OPTION_ROTATE_ANCHOR = 8;

// mln_gesture_event_type
const MLN_GESTURE_EVENT_TAP = 1;
const MLN_GESTURE_EVENT_DOUBLE_TAP = 2;
const MLN_GESTURE_EVENT_TWO_FINGER_TAP = 3;
const MLN_GESTURE_EVENT_LONG_PRESS = 4;
const MLN_GESTURE_EVENT_SINGLE_TAP = 5;
const MLN_GESTURE_EVENT_DRAG_PENDING = 6;

// mln_gesture_input_type
const MLN_GESTURE_INPUT_POINTER_DOWN = 1;
const MLN_GESTURE_INPUT_POINTER_MOVE = 2;
const MLN_GESTURE_INPUT_POINTER_UP = 3;
const MLN_GESTURE_INPUT_POINTER_CANCEL = 4;
const MLN_GESTURE_INPUT_MODES = 5;
const MLN_GESTURE_INPUT_DELTA = 6;
const MLN_GESTURE_INPUT_DELTA_END = 7;
const MLN_GESTURE_INPUT_DELTA_CANCEL = 8;
const MLN_GESTURE_INPUT_DRAG_DECISION = 9;
const MLN_GESTURE_INPUT_CONFIRM_TAP = 10;
const MLN_GESTURE_INPUT_TICK = 11;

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

// mln_globe_pan_mode
const MLN_GLOBE_PAN_MODE_TURNTABLE = 0;
const MLN_GLOBE_PAN_MODE_TRACKBALL = 1;

// mln_gpu_device_kind
const MLN_GPU_DEVICE_KIND_VULKAN = 1;
const MLN_GPU_DEVICE_KIND_METAL = 2;
const MLN_GPU_DEVICE_KIND_D3D12 = 3;
const MLN_GPU_DEVICE_KIND_WGL = 4;
const MLN_GPU_DEVICE_KIND_EGL = 5;
const MLN_GPU_DEVICE_KIND_WEB_GL = 6;
const MLN_GPU_DEVICE_KIND_WEB_GPU = 7;

// mln_gpu_device_option_field
const MLN_GPU_DEVICE_OPTION_BACKEND = 1;
const MLN_GPU_DEVICE_OPTION_ADAPTER_INDEX = 2;
const MLN_GPU_DEVICE_OPTION_ADAPTER_UUID = 4;
const MLN_GPU_DEVICE_OPTION_ADAPTER_LUID = 8;
const MLN_GPU_DEVICE_OPTION_OPEN_GL_CLIENT_API = 16;
const MLN_GPU_DEVICE_OPTION_OPEN_GL_SINGLE_CONTEXT = 32;
const MLN_GPU_DEVICE_OPTION_POWER_PREFERENCE = 64;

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

// mln_gpu_image_frame_kind
const MLN_GPU_IMAGE_FRAME_KIND_TEXTURE = 1;
const MLN_GPU_IMAGE_FRAME_KIND_METAL = 2;
const MLN_GPU_IMAGE_FRAME_KIND_VULKAN = 3;
const MLN_GPU_IMAGE_FRAME_KIND_D3D12 = 4;
const MLN_GPU_IMAGE_FRAME_KIND_OPEN_GL = 5;
const MLN_GPU_IMAGE_FRAME_KIND_WEB_GL = 6;
const MLN_GPU_IMAGE_FRAME_KIND_WEB_GPU = 7;
const MLN_GPU_IMAGE_FRAME_KIND_ANDROID_HARDWARE_BUFFER = 8;
const MLN_GPU_IMAGE_FRAME_KIND_IO_SURFACE = 9;

// mln_gpu_power_preference
const MLN_GPU_POWER_PREFERENCE_LOW_POWER = 1;
const MLN_GPU_POWER_PREFERENCE_HIGH_PERFORMANCE = 2;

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

// mln_gpu_texture_export_kind
const MLN_GPU_TEXTURE_EXPORT_KIND_NONE = 0;
const MLN_GPU_TEXTURE_EXPORT_KIND_IO_SURFACE = 1;
const MLN_GPU_TEXTURE_EXPORT_KIND_ANDROID_HARDWARE_BUFFER = 2;
const MLN_GPU_TEXTURE_EXPORT_KIND_DMA_BUF = 3;
const MLN_GPU_TEXTURE_EXPORT_KIND_OPAQUE_FD = 4;
const MLN_GPU_TEXTURE_EXPORT_KIND_DXGI_SHARED_HANDLE = 5;

// mln_gpu_texture_kind
const MLN_GPU_TEXTURE_KIND_METAL = 1;
const MLN_GPU_TEXTURE_KIND_VULKAN = 2;
const MLN_GPU_TEXTURE_KIND_D3D12 = 3;
const MLN_GPU_TEXTURE_KIND_OPEN_GL = 4;
const MLN_GPU_TEXTURE_KIND_WEB_GL = 5;
const MLN_GPU_TEXTURE_KIND_WEB_GPU = 6;
const MLN_GPU_TEXTURE_KIND_IO_SURFACE = 7;
const MLN_GPU_TEXTURE_KIND_ANDROID_HARDWARE_BUFFER = 8;
const MLN_GPU_TEXTURE_KIND_DMA_BUF = 9;
const MLN_GPU_TEXTURE_KIND_OPAQUE_FD = 10;
const MLN_GPU_TEXTURE_KIND_DXGI_SHARED_TEXTURE = 11;

// mln_gpu_texture_option_field
const MLN_GPU_TEXTURE_OPTION_EXPORT = 1;

// mln_image_source_option_field
const MLN_IMAGE_SOURCE_OPTION_COORDINATES = 1;
const MLN_IMAGE_SOURCE_OPTION_URL = 2;
const MLN_IMAGE_SOURCE_OPTION_IMAGE = 4;

// mln_json_document_kind
const MLN_JSON_DOCUMENT_KIND_URL = 1;
const MLN_JSON_DOCUMENT_KIND_TEXT = 2;

// mln_log_event
const MLN_LOG_EVENT_GENERAL = 0;
const MLN_LOG_EVENT_SETUP = 1;
const MLN_LOG_EVENT_PARSE_STYLE = 3;
const MLN_LOG_EVENT_PARSE_TILE = 4;
const MLN_LOG_EVENT_RENDER = 5;
const MLN_LOG_EVENT_STYLE = 6;
const MLN_LOG_EVENT_DATABASE = 7;
const MLN_LOG_EVENT_HTTP_REQUEST = 8;
const MLN_LOG_EVENT_SPRITE = 9;
const MLN_LOG_EVENT_IMAGE = 10;
const MLN_LOG_EVENT_GRAPHICS_BACKEND = 11;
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

// mln_map_create_option_field
const MLN_MAP_CREATE_OPTION_EVENT_MASK = 1;
const MLN_MAP_CREATE_OPTION_TILE_CACHE_ENABLED = 2;
const MLN_MAP_CREATE_OPTION_SYSTEM_FONTS_ENABLED = 4;
const MLN_MAP_CREATE_OPTION_LOCAL_IDEOGRAPHS_ENABLED = 8;
const MLN_MAP_CREATE_OPTION_TERRAIN_SKIRT_LENGTH = 16;
const MLN_MAP_CREATE_OPTION_TERRAIN_DRAPE_MEMORY_LIMIT = 32;
const MLN_MAP_CREATE_OPTION_ANTIALIASING_SAMPLE_COUNT = 64;

// mln_map_load_error
const MLN_MAP_LOAD_ERROR_UNKNOWN = 0;
const MLN_MAP_LOAD_ERROR_STYLE_PARSE = 1;
const MLN_MAP_LOAD_ERROR_STYLE_LOAD = 2;

// mln_map_mode
const MLN_MAP_MODE_CONTINUOUS = 0;
const MLN_MAP_MODE_STATIC = 1;
const MLN_MAP_MODE_TILE = 2;

// mln_map_option_field
const MLN_MAP_OPTION_PADDING = 1;
const MLN_MAP_OPTION_PADDING_KEEP = 2;
const MLN_MAP_OPTION_NORTH_ORIENTATION = 4;
const MLN_MAP_OPTION_CONSTRAIN_MODE = 8;
const MLN_MAP_OPTION_FRUSTUM_OFFSET = 16;
const MLN_MAP_OPTION_CENTER_CLAMPED_TO_GROUND = 32;
const MLN_MAP_OPTION_GLOBE_PAN_MODE = 64;
const MLN_MAP_OPTION_PREFETCH_ZOOM_DELTA = 128;
const MLN_MAP_OPTION_LOD_ZOOM_TOLERANCE = 256;
const MLN_MAP_OPTION_LOD_ZOOM_SHIFT = 512;
const MLN_MAP_OPTION_BOUNDS = 1024;
const MLN_MAP_OPTION_UNBOUNDED = 2048;
const MLN_MAP_OPTION_MIN_ZOOM = 4096;
const MLN_MAP_OPTION_MAX_ZOOM = 8192;
const MLN_MAP_OPTION_MIN_PITCH = 16384;
const MLN_MAP_OPTION_MAX_PITCH = 32768;
const MLN_MAP_OPTION_CAMERA_PROJECTION = 65536;
const MLN_MAP_OPTION_EVENT_MASK = 131072;
const MLN_MAP_OPTION_TRANSITION_EASING = 262144;
const MLN_MAP_OPTION_ENABLE_PLACEMENT_TRANSITIONS = 524288;
const MLN_MAP_OPTION_BEARING_LIMIT = 1048576;
const MLN_MAP_OPTION_BOUNDS_ANIMATION = 2097152;
const MLN_MAP_OPTION_ELASTICITY = 4194304;
const MLN_MAP_OPTION_DETENTS = 8388608;
const MLN_MAP_OPTION_NOTCHES = 16777216;
const MLN_MAP_OPTION_MOMENTUM = 33554432;
const MLN_MAP_OPTION_CLEAR_COLOR = 67108864;
const MLN_MAP_OPTION_ANTIALIASING_SAMPLE_COUNT = 134217728;

// mln_momentum_model
const MLN_MOMENTUM_MODEL_NONE = 0;
const MLN_MOMENTUM_MODEL_FRICTION = 1;
const MLN_MOMENTUM_MODEL_CURVE = 2;

// mln_network_mode
const MLN_NETWORK_MODE_AUTOMATIC = 1;
const MLN_NETWORK_MODE_ONLINE = 2;
const MLN_NETWORK_MODE_OFFLINE = 3;

// mln_network_status
const MLN_NETWORK_STATUS_ONLINE = 1;
const MLN_NETWORK_STATUS_OFFLINE = 2;

// mln_north_direction_kind
const MLN_NORTH_DIRECTION_UNAVAILABLE = 0;
const MLN_NORTH_DIRECTION_ANGLE = 1;
const MLN_NORTH_DIRECTION_AT_POLE = 2;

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

// mln_offline_region_update_field
const MLN_OFFLINE_REGION_UPDATE_METADATA = 1;
const MLN_OFFLINE_REGION_UPDATE_DOWNLOAD_STATE = 2;
const MLN_OFFLINE_REGION_UPDATE_OBSERVED_EVENTS = 4;

// mln_open_gl_client_api
const MLN_OPEN_GL_CLIENT_API_UNSPECIFIED = 0;
const MLN_OPEN_GL_CLIENT_API_GL = 1;
const MLN_OPEN_GL_CLIENT_API_GLES = 2;

// mln_open_gl_context_provider_flag
const MLN_OPEN_GL_CONTEXT_PROVIDER_FLAG_WGL = 1;
const MLN_OPEN_GL_CONTEXT_PROVIDER_FLAG_EGL = 2;
const MLN_OPEN_GL_CONTEXT_PROVIDER_FLAG_WEB_GL = 4;

// mln_padding_keep
const MLN_PADDING_KEEP_CENTER = 0;
const MLN_PADDING_KEEP_PICTURE = 1;

// mln_pitch_limit_kind
const MLN_PITCH_LIMIT_KIND_FIXED = 0;
const MLN_PITCH_LIMIT_KIND_CURVE = 1;

// mln_plugin_geometry_source_option_field
const MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_BUFFER = 1;
const MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_TOLERANCE = 2;
const MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_CLIP = 4;
const MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_WRAP = 8;

// mln_plugin_module_kind
const MLN_PLUGIN_MODULE_KIND_LIBRARY_PATH = 1;
const MLN_PLUGIN_MODULE_KIND_ENTRY_POINT = 2;
const MLN_PLUGIN_MODULE_KIND_WEB_MODULE = 3;

// mln_plugin_raster_dem_source_option_field
const MLN_PLUGIN_RASTER_DEM_SOURCE_OPTION_ENCODING = 1;

// mln_plugin_source_kind
const MLN_PLUGIN_SOURCE_KIND_GEOMETRY = 1;
const MLN_PLUGIN_SOURCE_KIND_RASTER = 2;
const MLN_PLUGIN_SOURCE_KIND_RASTER_DEM = 3;

// mln_plugin_source_type_option_field
const MLN_PLUGIN_SOURCE_TYPE_OPTION_MIN_ZOOM = 1;
const MLN_PLUGIN_SOURCE_TYPE_OPTION_MAX_ZOOM = 2;
const MLN_PLUGIN_SOURCE_TYPE_OPTION_TILE_SIZE = 4;
const MLN_PLUGIN_SOURCE_TYPE_OPTION_SCHEME = 8;
const MLN_PLUGIN_SOURCE_TYPE_OPTION_BOUNDS = 16;
const MLN_PLUGIN_SOURCE_TYPE_OPTION_ATTRIBUTION = 32;
const MLN_PLUGIN_SOURCE_TYPE_OPTION_FETCHES_OPTIONAL = 64;

// mln_plugin_tile_necessity
const MLN_PLUGIN_TILE_NECESSITY_REQUIRED = 0;
const MLN_PLUGIN_TILE_NECESSITY_OPTIONAL = 1;

// mln_plugin_tile_response_kind
const MLN_PLUGIN_TILE_RESPONSE_GEOJSON = 1;
const MLN_PLUGIN_TILE_RESPONSE_MVT = 2;
const MLN_PLUGIN_TILE_RESPONSE_MLT = 3;
const MLN_PLUGIN_TILE_RESPONSE_ENCODED_IMAGE = 4;
const MLN_PLUGIN_TILE_RESPONSE_EMPTY = 5;
const MLN_PLUGIN_TILE_RESPONSE_MISSING = 6;
const MLN_PLUGIN_TILE_RESPONSE_ERROR = 7;

// mln_plugin_tile_times_field
const MLN_PLUGIN_TILE_TIMES_MODIFIED = 1;
const MLN_PLUGIN_TILE_TIMES_EXPIRES = 2;

// mln_pointer_kind
const MLN_POINTER_KIND_MOUSE = 0;
const MLN_POINTER_KIND_TOUCH = 1;
const MLN_POINTER_KIND_PEN = 2;

// mln_pole
const MLN_POLE_NORTH = 0;
const MLN_POLE_SOUTH = 1;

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

// mln_render_capability_flag
const MLN_RENDER_CAPABILITY_FRAME_ACQUISITION = 1;
const MLN_RENDER_CAPABILITY_READBACK = 2;
const MLN_RENDER_CAPABILITY_PRESENTATION = 4;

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

// mln_render_state
const MLN_RENDER_STATE_ATTACHING = 1;
const MLN_RENDER_STATE_ATTACHED = 2;
const MLN_RENDER_STATE_DETACHING = 3;
const MLN_RENDER_STATE_DETACHED = 4;
const MLN_RENDER_STATE_FAILED = 5;
const MLN_RENDER_STATE_ABANDONED = 6;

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
const MLN_RESOURCE_KIND_PLUGIN = 8;

// mln_resource_kind_flag
const MLN_RESOURCE_KIND_FLAG_UNKNOWN = 1;
const MLN_RESOURCE_KIND_FLAG_STYLE = 2;
const MLN_RESOURCE_KIND_FLAG_SOURCE = 4;
const MLN_RESOURCE_KIND_FLAG_TILE = 8;
const MLN_RESOURCE_KIND_FLAG_GLYPHS = 16;
const MLN_RESOURCE_KIND_FLAG_SPRITE_IMAGE = 32;
const MLN_RESOURCE_KIND_FLAG_SPRITE_JSON = 64;
const MLN_RESOURCE_KIND_FLAG_IMAGE = 128;
const MLN_RESOURCE_KIND_FLAG_PLUGIN = 256;
const MLN_RESOURCE_KIND_FLAG_ALL = 511;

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
const MLN_RESOURCE_RESPONSE_STATUS_PASS_THROUGH = 4;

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
const MLN_RUNTIME_EVENT_FLAG_MAP_CAMERA_NOTCH = 33554432;
const MLN_RUNTIME_EVENT_FLAG_MAP_CAMERA_MOTION_CHANGED = 67108864;
const MLN_RUNTIME_EVENT_FLAG_ALL_MAP_EVENTS = 133824510;
const MLN_RUNTIME_EVENT_FLAG_ALL_RUNTIME_EVENTS = 393216;
const MLN_RUNTIME_EVENT_FLAG_ALL = 134217726;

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
const MLN_RUNTIME_EVENT_PAYLOAD_CAMERA_NOTCH = 11;
const MLN_RUNTIME_EVENT_PAYLOAD_CAMERA_MOTION = 12;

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
const MLN_RUNTIME_EVENT_MAP_CAMERA_NOTCH = 25;
const MLN_RUNTIME_EVENT_MAP_CAMERA_MOTION_CHANGED = 26;

// mln_runtime_option_field
const MLN_RUNTIME_OPTION_WORKER_THREAD_COUNT = 1;

// mln_source_feature_query_option_field
const MLN_SOURCE_FEATURE_QUERY_OPTION_SOURCE_LAYER_IDS = 1;

// mln_source_tile_selection_kind
const MLN_SOURCE_TILE_SELECTION_KIND_ALL = 1;
const MLN_SOURCE_TILE_SELECTION_KIND_TILE = 2;
const MLN_SOURCE_TILE_SELECTION_KIND_REGION = 3;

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
const MLN_STYLE_EXPRESSION_INPUT_CAMERA = 16;

// mln_style_expression_option_field
const MLN_STYLE_EXPRESSION_OPTION_EXPECTED_TYPE = 1;
const MLN_STYLE_EXPRESSION_OPTION_REGISTRY = 2;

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

// mln_style_source_option_field
const MLN_STYLE_SOURCE_OPTION_VOLATILE = 1;
const MLN_STYLE_SOURCE_OPTION_SYNCHRONOUS_TILING = 2;

// mln_style_tile_scheme
const MLN_STYLE_TILE_SCHEME_XYZ = 0;
const MLN_STYLE_TILE_SCHEME_TMS = 1;

// mln_terrain_skirt_length
const MLN_TERRAIN_SKIRT_LENGTH_AUTO = 0;
const MLN_TERRAIN_SKIRT_LENGTH_NONE = 1;

// mln_tile_operation
const MLN_TILE_OPERATION_REQUESTED_FROM_CACHE = 0;
const MLN_TILE_OPERATION_REQUESTED_FROM_NETWORK = 1;
const MLN_TILE_OPERATION_LOAD_FROM_NETWORK = 2;
const MLN_TILE_OPERATION_LOAD_FROM_CACHE = 3;
const MLN_TILE_OPERATION_START_PARSE = 4;
const MLN_TILE_OPERATION_END_PARSE = 5;
const MLN_TILE_OPERATION_ERROR = 6;
const MLN_TILE_OPERATION_CANCELLED = 7;

// mln_video_playback
const MLN_VIDEO_PLAYBACK_PLAYING = 0;
const MLN_VIDEO_PLAYBACK_PAUSED = 1;

// mln_video_source_option_field
const MLN_VIDEO_SOURCE_OPTION_COORDINATES = 1;
const MLN_VIDEO_SOURCE_OPTION_PLAYBACK = 2;
const MLN_VIDEO_SOURCE_OPTION_POSITION_MS = 4;

// mln_view_location_info_field
const MLN_VIEW_LOCATION_INFO_OCCLUDED = 1;
const MLN_VIEW_LOCATION_INFO_TERRAIN_ELEVATION = 2;
const MLN_VIEW_LOCATION_INFO_METERS_PER_PIXEL = 4;
const MLN_VIEW_LOCATION_INFO_NORTH_DIRECTION = 8;

// mln_vulkan_image_owner
const MLN_VULKAN_IMAGE_OWNER_GRAPHICS_QUEUE = 0;
const MLN_VULKAN_IMAGE_OWNER_EXTERNAL = 1;
const MLN_VULKAN_IMAGE_OWNER_FOREIGN = 2;

@Native<
  Int32 Function(
    mln_acquired_frame,
    Pointer<mln_acquired_frame_info>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_acquired_frame_get_info(
  int frame,
  Pointer<mln_acquired_frame_info> out_info,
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
    Uint32,
    Pointer<mln_acquired_frame_texture>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_acquired_frame_get_texture(
  int frame,
  int kind,
  Pointer<mln_acquired_frame_texture> out_texture,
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

@Native<Uint32 Function()>()
external int mln_c_version();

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
    Pointer<mln_gesture_options>,
    Pointer<mln_gesture_settings>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_gesture_resolve_options(
  Pointer<mln_gesture_options> options,
  Pointer<mln_gesture_settings> out_settings,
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
    Pointer<mln_gpu_device_native_context>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_gpu_device_get_native_context(
  int device,
  Pointer<mln_gpu_device_native_context> out_context,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    Pointer<mln_gpu_device_descriptor>,
    Pointer<mln_gpu_device>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_gpu_device_wrap(
  Pointer<mln_gpu_device_descriptor> descriptor,
  Pointer<mln_gpu_device> out_device,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_gpu_device,
    Uint32,
    Uint32,
    Pointer<mln_gpu_texture_options>,
    Pointer<mln_gpu_texture>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_gpu_texture_create(
  int device,
  int width,
  int height,
  Pointer<mln_gpu_texture_options> options,
  Pointer<mln_gpu_texture> out_texture,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_gpu_texture,
    Uint32,
    Pointer<mln_gpu_texture_info>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_gpu_texture_get_info(
  int texture,
  int kind,
  Pointer<mln_gpu_texture_info> out_info,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_gpu_texture,
    Pointer<Pointer<Void>>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_gpu_texture_view_begin(
  int texture,
  Pointer<Pointer<Void>> out_scope,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<Void Function(Pointer<Void>)>()
external void mln_gpu_texture_view_end(Pointer<Void> scope);

@Native<Int32 Function(Uint64, Pointer<mln_diagnostic>)>()
external int mln_handle_dispose(
  int handle,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(Pointer<mln_library_capabilities>, Pointer<mln_diagnostic>)
>()
external int mln_library_get_capabilities(
  Pointer<mln_library_capabilities> out_capabilities,
  Pointer<mln_diagnostic> out_diagnostic,
);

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
    mln_map,
    Bool,
    Pointer<mln_render_abandon_result>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_abandon_target(
  int map,
  bool keep_graphics,
  Pointer<mln_render_abandon_result> out_result,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(mln_map, Pointer<mln_acquired_frame>, Pointer<mln_diagnostic>)
>()
external int mln_map_acquire_frame(
  int map,
  Pointer<mln_acquired_frame> out_frame,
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
    Pointer<mln_render_attach_options>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_attach_target(
  int map,
  Pointer<mln_render_target> target,
  int device,
  Pointer<mln_render_attach_options> options,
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
    Pointer<mln_camera_fit_area>,
    Pointer<mln_camera_fit_options>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_camera_for_area(
  int map,
  Pointer<mln_camera_fit_area> area,
  Pointer<mln_camera_fit_options> fit_options,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    Pointer<Uint64>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_cancel_camera_transitions(
  int map,
  Pointer<Uint64> transition_id,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(mln_map, Pointer<mln_completion>, Pointer<mln_diagnostic>)
>()
external int mln_map_clear_data(
  int map,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(mln_map, Pointer<mln_frame_demand>, Pointer<mln_diagnostic>)
>()
external int mln_map_demand_frame(
  int map,
  Pointer<mln_frame_demand> demand,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(mln_map, Pointer<mln_completion>, Pointer<mln_diagnostic>)
>()
external int mln_map_detach_target(
  int map,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    Pointer<mln_render_frame_batch>,
    Pointer<mln_render_frame_batch_view>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_drain_frame_results(
  int map,
  Pointer<mln_render_frame_batch> out_batch,
  Pointer<mln_render_frame_batch_view> out_view,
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
    Pointer<mln_camera_fit_area>,
    Pointer<mln_camera_fit_update>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_fit_camera(
  int map,
  Pointer<mln_camera_fit_area> area,
  Pointer<mln_camera_fit_update> update,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    Pointer<mln_map_view>,
    Pointer<mln_lat_lng>,
    Double,
    Pointer<mln_view_bearing_result>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_get_bearing_for_heading(
  int map,
  Pointer<mln_map_view> view,
  Pointer<mln_lat_lng> coordinate,
  double heading_degrees,
  Pointer<mln_view_bearing_result> out_result,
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
    mln_buffer_view,
    Uint32,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_get_cluster_expansion_zoom(
  int map,
  mln_buffer_view source_id,
  int cluster_id,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    Uint32,
    Pointer<mln_cluster_feature_selection>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_get_cluster_features(
  int map,
  mln_buffer_view source_id,
  int cluster_id,
  Pointer<mln_cluster_feature_selection> selection,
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
  Int32 Function(mln_map, Pointer<mln_completion>, Pointer<mln_diagnostic>)
>()
external int mln_map_get_loaded_style_json(
  int map,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    Pointer<mln_map_view>,
    Pointer<mln_lat_lng>,
    Uint32,
    Pointer<mln_view_location_info>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_get_location_info(
  int map,
  Pointer<mln_map_view> view,
  Pointer<mln_lat_lng> coordinate,
  int fields,
  Pointer<mln_view_location_info> out_result,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    Pointer<mln_render_capabilities>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_get_render_capabilities(
  int map,
  Pointer<mln_render_capabilities> out_capabilities,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    Pointer<Char>,
    Size,
    Pointer<Size>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_get_render_failure(
  int map,
  Pointer<Char> out_message,
  int message_capacity,
  Pointer<Size> out_message_length,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(mln_map, Pointer<mln_render_snapshot>, Pointer<mln_diagnostic>)
>()
external int mln_map_get_render_snapshot(
  int map,
  Pointer<mln_render_snapshot> out_snapshot,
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
external int mln_map_get_style_source_json(
  int map,
  mln_buffer_view source_id,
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
    Pointer<mln_buffer_view>,
    Size,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_invalidate_expression_functions(
  int map,
  Pointer<mln_buffer_view> function_names,
  int function_count,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    Pointer<mln_source_tile_selection>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_invalidate_source_tiles(
  int map,
  mln_buffer_view source_id,
  Pointer<mln_source_tile_selection> tiles,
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
  Int32 Function(
    mln_map,
    Pointer<mln_map_view>,
    Pointer<mln_screen_point>,
    Size,
    Bool,
    Pointer<mln_lat_lng>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_lat_lngs_for_pixels(
  int map,
  Pointer<mln_map_view> view,
  Pointer<mln_screen_point> points,
  int point_count,
  bool wrapped,
  Pointer<mln_lat_lng> out_coordinates,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    Pointer<mln_map_view>,
    Pointer<mln_world_point>,
    Size,
    Bool,
    Pointer<mln_lat_lng>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_lat_lngs_for_world_points(
  int map,
  Pointer<mln_map_view> view,
  Pointer<mln_world_point> points,
  int point_count,
  bool wrapped,
  Pointer<mln_lat_lng> out_coordinates,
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
    Pointer<mln_lat_lng>,
    Size,
    Pointer<mln_projected_point>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_pixels_for_lat_lngs(
  int map,
  Pointer<mln_map_view> view,
  Pointer<mln_lat_lng> coordinates,
  int coordinate_count,
  Pointer<mln_projected_point> out_points,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    Pointer<mln_rendered_query_geometry>,
    Pointer<mln_rendered_feature_query_options>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_query_rendered_features(
  int map,
  Pointer<mln_rendered_query_geometry> geometry,
  Pointer<mln_rendered_feature_query_options> options,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    Pointer<mln_source_feature_query_options>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_query_source_features(
  int map,
  mln_buffer_view source_id,
  Pointer<mln_source_feature_query_options> options,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(mln_map, Pointer<mln_completion>, Pointer<mln_diagnostic>)
>()
external int mln_map_read_texture(
  int map,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(mln_map, Pointer<mln_completion>, Pointer<mln_diagnostic>)
>()
external int mln_map_reduce_memory_use(
  int map,
  Pointer<mln_completion> completion,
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
  Int32 Function(mln_map, Pointer<mln_completion>, Pointer<mln_diagnostic>)
>()
external int mln_map_release_target(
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
external int mln_map_render_barrier(
  int map,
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

@Native<Int32 Function(mln_map, Pointer<mln_diagnostic>)>()
external int mln_map_service_driver_work(
  int map,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    Uint32,
    Uint32,
    Pointer<mln_style_image_options>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_set_dynamic_style_image(
  int map,
  mln_buffer_view image_id,
  int width,
  int height,
  Pointer<mln_style_image_options> options,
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
    Pointer<mln_frame_pacing_options>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_set_frame_pacing(
  int map,
  Pointer<mln_frame_pacing_options> options,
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
    Pointer<mln_json_document>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_set_geo_json_source_data(
  int map,
  mln_buffer_view source_id,
  Pointer<mln_json_document> data,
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
    Pointer<mln_map_options>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_set_options(
  int map,
  Pointer<mln_map_options> options,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    Pointer<mln_json_document>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_set_style(
  int map,
  Pointer<mln_json_document> style,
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
    Pointer<mln_style_source_options>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_set_style_source_options(
  int map,
  mln_buffer_view source_id,
  Pointer<mln_style_source_options> options,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    Pointer<mln_render_target>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_set_target(
  int map,
  Pointer<mln_render_target> target,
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

@Native<
  Int32 Function(
    mln_map,
    Pointer<mln_gpu_image_frame>,
    Pointer<mln_dynamic_image_region>,
    Size,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_update_dynamic_images(
  int map,
  Pointer<mln_gpu_image_frame> frame,
  Pointer<mln_dynamic_image_region> regions,
  int region_count,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    Pointer<mln_image_source_options>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_update_image_source(
  int map,
  mln_buffer_view source_id,
  Pointer<mln_image_source_options> options,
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
external int mln_map_update_style_image(
  int map,
  mln_buffer_view image_id,
  Pointer<mln_premultiplied_rgba8_image> image,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    mln_buffer_view,
    Pointer<mln_video_source_options>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_update_video_source(
  int map,
  mln_buffer_view source_id,
  Pointer<mln_video_source_options> options,
  Pointer<mln_completion> completion,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_map,
    Pointer<mln_map_view>,
    Pointer<mln_lat_lng>,
    Size,
    Pointer<mln_world_point>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_map_world_points_for_lat_lngs(
  int map,
  Pointer<mln_map_view> view,
  Pointer<mln_lat_lng> coordinates,
  int coordinate_count,
  Pointer<mln_world_point> out_points,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<Int32 Function(Pointer<mln_network_state>, Pointer<mln_diagnostic>)>()
external int mln_network_get_state(
  Pointer<mln_network_state> out_state,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<Int32 Function(Uint32, Pointer<mln_diagnostic>)>()
external int mln_network_set_mode(
  int mode,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_registry_builder,
    Pointer<mln_registry>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_registry_builder_build(
  int builder,
  Pointer<mln_registry> out_registry,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(Bool, Pointer<mln_registry_builder>, Pointer<mln_diagnostic>)
>()
external int mln_registry_builder_create(
  bool include_builtins,
  Pointer<mln_registry_builder> out_builder,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<Int32 Function(mln_registry_builder, Pointer<mln_diagnostic>)>()
external int mln_registry_builder_enable_experimental_style(
  int builder,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_registry_builder,
    Pointer<mln_plugin_module>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_registry_builder_load_plugin(
  int builder,
  Pointer<mln_plugin_module> plugin,
  Pointer<mln_diagnostic> out_diagnostic,
);

@Native<
  Int32 Function(
    mln_registry_builder,
    Pointer<mln_plugin_source_type_options>,
    Pointer<mln_plugin_source_handler>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_registry_builder_register_source_type(
  int builder,
  Pointer<mln_plugin_source_type_options> options,
  Pointer<mln_plugin_source_handler> handler,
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
    Pointer<mln_resource_transform_response>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_resource_transform_request_complete(
  int request,
  Pointer<mln_resource_transform_response> response,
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
    Pointer<mln_map_create_options>,
    Pointer<mln_map>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_runtime_create_map(
  int runtime,
  Pointer<mln_map_create_options> options,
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
    Pointer<mln_offline_region_update>,
    Pointer<mln_completion>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_runtime_update_offline_region(
  int runtime,
  int region_id,
  Pointer<mln_offline_region_update> update,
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

@Native<
  Int32 Function(
    mln_tile_request,
    Pointer<mln_plugin_tile_response>,
    Pointer<mln_diagnostic>,
  )
>()
external int mln_tile_request_deliver(
  int request,
  Pointer<mln_plugin_tile_response> response,
  Pointer<mln_diagnostic> out_diagnostic,
);
