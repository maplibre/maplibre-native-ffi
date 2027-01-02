// Generated from the C headers by tools/bindgen. Do not edit.
#ifndef MAPLIBRE_NATIVE_FFI_NODE_GENERATED_ADDON_H
#define MAPLIBRE_NATIVE_FFI_NODE_GENERATED_ADDON_H

#include "maplibre_native_c/base.h"
#include "maplibre_native_c/camera.h"
#include "maplibre_native_c/gesture.h"
#include "maplibre_native_c/gpu_device.h"
#include "maplibre_native_c/map.h"
#include "maplibre_native_c/platform/android.h"
#include "maplibre_native_c/plugin_source.h"
#include "maplibre_native_c/query.h"
#include "maplibre_native_c/registry.h"
#include "maplibre_native_c/render_target.h"
#include "maplibre_native_c/runtime.h"
#include "maplibre_native_c/style.h"
#include "maplibre_native_c/style_expression.h"
#include "maplibre_native_c/texture.h"
#include "maplibre_native_c/view.h"
#include "maplibre_native_c/web.h"
#include "runtime.h"

/** The realm's callback adapters, by the callback type that each
 * serves. */
enum {
  MLN_TS_CALLBACK_CAMERA_TRANSITION_END_CALLBACK = 0,
  MLN_TS_CALLBACK_GPU_IMAGE_RELEASE_CALLBACK = 1,
  MLN_TS_CALLBACK_PLUGIN_SOURCE_CANCEL_TILE_CALLBACK = 2,
  MLN_TS_CALLBACK_PLUGIN_SOURCE_FETCH_TILE_CALLBACK = 3,
  MLN_TS_CALLBACK_RESOURCE_PROVIDER_CALLBACK = 4,
  MLN_TS_CALLBACK_RESOURCE_REQUEST_CANCEL_CALLBACK = 5,
  MLN_TS_CALLBACK_RESOURCE_TRANSFORM_CALLBACK = 6,
  MLN_TS_CALLBACK_RUNTIME_EVENT_CALLBACK = 7,
  MLN_TS_CALLBACK_WAKE_CALLBACK = 8,
};

napi_value mln_ts_decode_buffer_view(
  napi_env env, const mln_completion_result* result
);
napi_value mln_ts_decode_buffer_view_json(
  napi_env env, const mln_completion_result* result
);
napi_value mln_ts_decode_buffer_view_json_optional(
  napi_env env, const mln_completion_result* result
);
napi_value mln_ts_decode_camera_options(
  napi_env env, const mln_completion_result* result
);
napi_value mln_ts_decode_camera_query_result(
  napi_env env, const mln_completion_result* result
);
napi_value mln_ts_decode_gpu_sync_optional(
  napi_env env, const mln_completion_result* result
);
napi_value mln_ts_decode_lat_lng_bounds(
  napi_env env, const mln_completion_result* result
);
napi_value mln_ts_decode_offline_region_expiry(
  napi_env env, const mln_completion_result* result
);
napi_value mln_ts_decode_offline_region_info(
  napi_env env, const mln_completion_result* result
);
napi_value mln_ts_decode_offline_region_info_list(
  napi_env env, const mln_completion_result* result
);
napi_value mln_ts_decode_offline_region_status(
  napi_env env, const mln_completion_result* result
);
napi_value mln_ts_decode_rendered_feature_list(
  napi_env env, const mln_completion_result* result
);
napi_value mln_ts_decode_source_feature_list(
  napi_env env, const mln_completion_result* result
);
napi_value mln_ts_decode_style_image_info_optional(
  napi_env env, const mln_completion_result* result
);
napi_value mln_ts_decode_style_layer_info_list(
  napi_env env, const mln_completion_result* result
);
napi_value mln_ts_decode_texture_readback_result(
  napi_env env, const mln_completion_result* result
);
napi_value mln_ts_decode_uint32_t(
  napi_env env, const mln_completion_result* result
);
void mln_ts_dispatch_camera_transition_end_callback(
  void* user_data, const mln_camera_transition_end* end
);
void mln_ts_dispatch_gpu_image_release_callback(void* user_data);
void mln_ts_dispatch_plugin_source_cancel_tile_callback(
  void* user_data, const mln_plugin_tile_cancel_info* info
);
void mln_ts_dispatch_plugin_source_fetch_tile_callback(
  void* user_data, const mln_plugin_tile_fetch_info* info,
  mln_tile_request request
);
void mln_ts_dispatch_resource_provider_callback(
  void* user_data, const mln_resource_request_info* request,
  mln_resource_request handle
);
void mln_ts_dispatch_resource_request_cancel_callback(
  void* user_data, mln_resource_request handle
);
void mln_ts_dispatch_resource_transform_callback(
  void* user_data, mln_resource_kind kind, mln_buffer_view url,
  mln_resource_transform_request request
);
void mln_ts_dispatch_runtime_event_callback(
  void* user_data, const mln_event_batch_view* events
);
void mln_ts_dispatch_wake_callback(void* user_data);
napi_value mln_ts_read_acquired_frame_info(
  napi_env env, const mln_acquired_frame_info* source, size_t size
);
napi_value mln_ts_read_acquired_frame_texture(
  napi_env env, const mln_acquired_frame_texture* source, size_t size
);
napi_value mln_ts_read_acquired_frame_texture_data(
  napi_env env, const mln_acquired_frame_texture* source, size_t size
);
napi_value mln_ts_read_android_hardware_buffer_frame(
  napi_env env, const mln_android_hardware_buffer_frame* source, size_t size
);
napi_value mln_ts_read_axis_detent(
  napi_env env, const mln_axis_detent* source, size_t size
);
napi_value mln_ts_read_axis_elasticity(
  napi_env env, const mln_axis_elasticity* source, size_t size
);
napi_value mln_ts_read_axis_momentum(
  napi_env env, const mln_axis_momentum* source, size_t size
);
napi_value mln_ts_read_axis_momentum_data(
  napi_env env, const mln_axis_momentum* source, size_t size
);
napi_value mln_ts_read_axis_notch(
  napi_env env, const mln_axis_notch* source, size_t size
);
napi_value mln_ts_read_axis_notches(
  napi_env env, const mln_axis_notches* source, size_t size
);
napi_value mln_ts_read_axis_notches_notches(
  napi_env env, const mln_axis_notches* source
);
napi_value mln_ts_read_bearing_limit(
  napi_env env, const mln_bearing_limit* source, size_t size
);
napi_value mln_ts_read_bearing_limit_data(
  napi_env env, const mln_bearing_limit* source, size_t size
);
napi_value mln_ts_read_bearing_limit_locked_below(
  napi_env env, const mln_bearing_limit_locked_below* source, size_t size
);
napi_value mln_ts_read_camera(
  napi_env env, const mln_camera* source, size_t size
);
napi_value mln_ts_read_camera_detents(
  napi_env env, const mln_camera_detents* source, size_t size
);
napi_value mln_ts_read_camera_elasticity(
  napi_env env, const mln_camera_elasticity* source, size_t size
);
napi_value mln_ts_read_camera_momentum(
  napi_env env, const mln_camera_momentum* source, size_t size
);
napi_value mln_ts_read_camera_notches(
  napi_env env, const mln_camera_notches* source, size_t size
);
napi_value mln_ts_read_camera_options(
  napi_env env, const mln_camera_options* source, size_t size
);
napi_value mln_ts_read_camera_projection(
  napi_env env, const mln_camera_projection* source, size_t size
);
napi_value mln_ts_read_camera_projection_data(
  napi_env env, const mln_camera_projection* source, size_t size
);
napi_value mln_ts_read_camera_query_result(
  napi_env env, const mln_camera_query_result* source, size_t size
);
napi_value mln_ts_read_camera_settings(
  napi_env env, const mln_camera_settings* source, size_t size
);
napi_value mln_ts_read_camera_transition_end(
  napi_env env, const mln_camera_transition_end* source, size_t size
);
napi_value mln_ts_read_canonical_tile_id(
  napi_env env, const mln_canonical_tile_id* source, size_t size
);
napi_value mln_ts_read_color(
  napi_env env, const mln_color* source, size_t size
);
napi_value mln_ts_read_crs_bounds(
  napi_env env, const mln_crs_bounds* source, size_t size
);
napi_value mln_ts_read_crs_point(
  napi_env env, const mln_crs_point* source, size_t size
);
napi_value mln_ts_read_d3d12_device_descriptor(
  napi_env env, const mln_d3d12_device_descriptor* source, size_t size
);
napi_value mln_ts_read_d3d12_gpu_texture(
  napi_env env, const mln_d3d12_gpu_texture* source, size_t size
);
napi_value mln_ts_read_d3d12_texture_frame(
  napi_env env, const mln_d3d12_texture_frame* source, size_t size
);
napi_value mln_ts_read_dma_buf_frame(
  napi_env env, const mln_dma_buf_frame* source, size_t size
);
napi_value mln_ts_read_dma_buf_frame_planes(
  napi_env env, const mln_dma_buf_frame* source
);
napi_value mln_ts_read_dma_buf_plane(
  napi_env env, const mln_dma_buf_plane* source, size_t size
);
napi_value mln_ts_read_dxgi_shared_texture_frame(
  napi_env env, const mln_dxgi_shared_texture_frame* source, size_t size
);
napi_value mln_ts_read_edge_insets(
  napi_env env, const mln_edge_insets* source, size_t size
);
napi_value mln_ts_read_event_batch_view(
  napi_env env, const mln_event_batch_view* source, size_t size
);
napi_value mln_ts_read_event_batch_view_events(
  napi_env env, const mln_event_batch_view* source
);
napi_value mln_ts_read_focus(
  napi_env env, const mln_focus* source, size_t size
);
napi_value mln_ts_read_frame_transform(
  napi_env env, const mln_frame_transform* source, size_t size
);
napi_value mln_ts_read_free_camera(
  napi_env env, const mln_free_camera* source, size_t size
);
napi_value mln_ts_read_gesture_axes_settings(
  napi_env env, const mln_gesture_axes_settings* source, size_t size
);
napi_value mln_ts_read_gesture_behavior_settings(
  napi_env env, const mln_gesture_behavior_settings* source, size_t size
);
napi_value mln_ts_read_gesture_box_zoom_settings(
  napi_env env, const mln_gesture_box_zoom_settings* source, size_t size
);
napi_value mln_ts_read_gesture_delta_settings(
  napi_env env, const mln_gesture_delta_settings* source, size_t size
);
napi_value mln_ts_read_gesture_drag_pending(
  napi_env env, const mln_gesture_drag_pending* source, size_t size
);
napi_value mln_ts_read_gesture_drag_settings(
  napi_env env, const mln_gesture_drag_settings* source, size_t size
);
napi_value mln_ts_read_gesture_event(
  napi_env env, const mln_gesture_event* source, size_t size
);
napi_value mln_ts_read_gesture_event_data(
  napi_env env, const mln_gesture_event* source, size_t size
);
napi_value mln_ts_read_gesture_metric_settings(
  napi_env env, const mln_gesture_metric_settings* source, size_t size
);
napi_value mln_ts_read_gesture_pinch_settings(
  napi_env env, const mln_gesture_pinch_settings* source, size_t size
);
napi_value mln_ts_read_gesture_result(
  napi_env env, const mln_gesture_result* source, size_t size
);
napi_value mln_ts_read_gesture_result_events(
  napi_env env, const mln_gesture_result* source
);
napi_value mln_ts_read_gesture_settings(
  napi_env env, const mln_gesture_settings* source, size_t size
);
napi_value mln_ts_read_gesture_tap(
  napi_env env, const mln_gesture_tap* source, size_t size
);
napi_value mln_ts_read_gesture_tap_drag_settings(
  napi_env env, const mln_gesture_tap_drag_settings* source, size_t size
);
napi_value mln_ts_read_gesture_tap_zoom_settings(
  napi_env env, const mln_gesture_tap_zoom_settings* source, size_t size
);
napi_value mln_ts_read_gpu_device_capabilities(
  napi_env env, const mln_gpu_device_capabilities* source, size_t size
);
napi_value mln_ts_read_gpu_device_native_context(
  napi_env env, const mln_gpu_device_native_context* source, size_t size
);
napi_value mln_ts_read_gpu_device_native_context_data(
  napi_env env, const mln_gpu_device_native_context* source, size_t size
);
napi_value mln_ts_read_gpu_sync(
  napi_env env, const mln_gpu_sync* source, size_t size
);
napi_value mln_ts_read_gpu_texture_info(
  napi_env env, const mln_gpu_texture_info* source, size_t size
);
napi_value mln_ts_read_gpu_texture_info_data(
  napi_env env, const mln_gpu_texture_info* source, size_t size
);
napi_value mln_ts_read_image_content(
  napi_env env, const mln_image_content* source, size_t size
);
napi_value mln_ts_read_image_stretch(
  napi_env env, const mln_image_stretch* source, size_t size
);
napi_value mln_ts_read_io_surface_frame(
  napi_env env, const mln_io_surface_frame* source, size_t size
);
napi_value mln_ts_read_items_lat_lng(
  napi_env env, mln_lat_lng const* items, size_t count
);
napi_value mln_ts_read_items_projected_point(
  napi_env env, mln_projected_point const* items, size_t count
);
napi_value mln_ts_read_items_world_point(
  napi_env env, mln_world_point const* items, size_t count
);
napi_value mln_ts_read_json_value(
  napi_env env, const mln_json_value* source, size_t size
);
napi_value mln_ts_read_json_value_data(
  napi_env env, const mln_json_value* source, size_t size
);
napi_value mln_ts_read_lat_lng(
  napi_env env, const mln_lat_lng* source, size_t size
);
napi_value mln_ts_read_lat_lng_bounds(
  napi_env env, const mln_lat_lng_bounds* source, size_t size
);
napi_value mln_ts_read_library_capabilities(
  napi_env env, const mln_library_capabilities* source, size_t size
);
napi_value mln_ts_read_logical_extent(
  napi_env env, const mln_logical_extent* source, size_t size
);
napi_value mln_ts_read_map_snapshot(
  napi_env env, const mln_map_snapshot* source, size_t size
);
napi_value mln_ts_read_map_tile_settings(
  napi_env env, const mln_map_tile_settings* source, size_t size
);
napi_value mln_ts_read_map_transition_settings(
  napi_env env, const mln_map_transition_settings* source, size_t size
);
napi_value mln_ts_read_map_view(
  napi_env env, const mln_map_view* source, size_t size
);
napi_value mln_ts_read_map_viewport(
  napi_env env, const mln_map_viewport* source, size_t size
);
napi_value mln_ts_read_mat4(napi_env env, const mln_mat4* source, size_t size);
napi_value mln_ts_read_metal_gpu_texture(
  napi_env env, const mln_metal_gpu_texture* source, size_t size
);
napi_value mln_ts_read_metal_texture_frame(
  napi_env env, const mln_metal_texture_frame* source, size_t size
);
napi_value mln_ts_read_momentum_curve(
  napi_env env, const mln_momentum_curve* source, size_t size
);
napi_value mln_ts_read_momentum_friction(
  napi_env env, const mln_momentum_friction* source, size_t size
);
napi_value mln_ts_read_network_state(
  napi_env env, const mln_network_state* source, size_t size
);
napi_value mln_ts_read_north_direction(
  napi_env env, const mln_north_direction* source, size_t size
);
napi_value mln_ts_read_north_direction_data(
  napi_env env, const mln_north_direction* source, size_t size
);
napi_value mln_ts_read_oblique_projection(
  napi_env env, const mln_oblique_projection* source, size_t size
);
napi_value mln_ts_read_offline_region_definition(
  napi_env env, const mln_offline_region_definition* source, size_t size
);
napi_value mln_ts_read_offline_region_definition_shape(
  napi_env env, const mln_offline_region_definition* source, size_t size
);
napi_value mln_ts_read_offline_region_expiry(
  napi_env env, const mln_offline_region_expiry* source, size_t size
);
napi_value mln_ts_read_offline_region_info(
  napi_env env, const mln_offline_region_info* source, size_t size
);
napi_value mln_ts_read_offline_region_status(
  napi_env env, const mln_offline_region_status* source, size_t size
);
napi_value mln_ts_read_opaque_fd_frame(
  napi_env env, const mln_opaque_fd_frame* source, size_t size
);
napi_value mln_ts_read_opaque_fd_gpu_texture(
  napi_env env, const mln_opaque_fd_gpu_texture* source, size_t size
);
napi_value mln_ts_read_open_gl_gpu_texture(
  napi_env env, const mln_open_gl_gpu_texture* source, size_t size
);
napi_value mln_ts_read_open_gl_texture_frame(
  napi_env env, const mln_open_gl_texture_frame* source, size_t size
);
napi_value mln_ts_read_pitch_limit(
  napi_env env, const mln_pitch_limit* source, size_t size
);
napi_value mln_ts_read_pitch_limit_curve(
  napi_env env, const mln_pitch_limit_curve* source, size_t size
);
napi_value mln_ts_read_pitch_limit_data(
  napi_env env, const mln_pitch_limit* source, size_t size
);
napi_value mln_ts_read_plugin_tile_cancel_info(
  napi_env env, const mln_plugin_tile_cancel_info* source, size_t size
);
napi_value mln_ts_read_plugin_tile_fetch_info(
  napi_env env, const mln_plugin_tile_fetch_info* source, size_t size
);
napi_value mln_ts_read_projected_point(
  napi_env env, const mln_projected_point* source, size_t size
);
napi_value mln_ts_read_projection_definition(
  napi_env env, const mln_projection_definition* source, size_t size
);
napi_value mln_ts_read_quaternion(
  napi_env env, const mln_quaternion* source, size_t size
);
napi_value mln_ts_read_render_abandon_result(
  napi_env env, const mln_render_abandon_result* source, size_t size
);
napi_value mln_ts_read_render_capabilities(
  napi_env env, const mln_render_capabilities* source, size_t size
);
napi_value mln_ts_read_render_frame_batch_view(
  napi_env env, const mln_render_frame_batch_view* source, size_t size
);
napi_value mln_ts_read_render_frame_batch_view_results(
  napi_env env, const mln_render_frame_batch_view* source
);
napi_value mln_ts_read_render_frame_result(
  napi_env env, const mln_render_frame_result* source, size_t size
);
napi_value mln_ts_read_render_snapshot(
  napi_env env, const mln_render_snapshot* source, size_t size
);
napi_value mln_ts_read_rendered_feature(
  napi_env env, const mln_rendered_feature* source, size_t size
);
napi_value mln_ts_read_rendering_stats(
  napi_env env, const mln_rendering_stats* source, size_t size
);
napi_value mln_ts_read_resource_range(
  napi_env env, const mln_resource_range* source, size_t size
);
napi_value mln_ts_read_resource_request_info(
  napi_env env, const mln_resource_request_info* source, size_t size
);
napi_value mln_ts_read_runtime_event(
  napi_env env, const mln_runtime_event* source, size_t size
);
napi_value mln_ts_read_runtime_event_camera_change(
  napi_env env, const mln_runtime_event_camera_change* source, size_t size
);
napi_value mln_ts_read_runtime_event_camera_motion(
  napi_env env, const mln_runtime_event_camera_motion* source, size_t size
);
napi_value mln_ts_read_runtime_event_camera_notch(
  napi_env env, const mln_runtime_event_camera_notch* source, size_t size
);
napi_value mln_ts_read_runtime_event_glyphs(
  napi_env env, const mln_runtime_event_glyphs* source, size_t size
);
napi_value mln_ts_read_runtime_event_glyphs_font_stack(
  napi_env env, const mln_runtime_event_glyphs* source
);
napi_value mln_ts_read_runtime_event_loading_failed(
  napi_env env, const mln_runtime_event_loading_failed* source, size_t size
);
napi_value mln_ts_read_runtime_event_offline_region_response_error(
  napi_env env, const mln_runtime_event_offline_region_response_error* source,
  size_t size
);
napi_value mln_ts_read_runtime_event_offline_region_status(
  napi_env env, const mln_runtime_event_offline_region_status* source,
  size_t size
);
napi_value mln_ts_read_runtime_event_payload(
  napi_env env, const mln_runtime_event* source, size_t size
);
napi_value mln_ts_read_runtime_event_render_frame(
  napi_env env, const mln_runtime_event_render_frame* source, size_t size
);
napi_value mln_ts_read_runtime_event_source_changed(
  napi_env env, const mln_runtime_event_source_changed* source, size_t size
);
napi_value mln_ts_read_runtime_event_sprite(
  napi_env env, const mln_runtime_event_sprite* source, size_t size
);
napi_value mln_ts_read_runtime_event_style_image(
  napi_env env, const mln_runtime_event_style_image* source, size_t size
);
napi_value mln_ts_read_runtime_event_style_loaded(
  napi_env env, const mln_runtime_event_style_loaded* source, size_t size
);
napi_value mln_ts_read_runtime_event_tile_action(
  napi_env env, const mln_runtime_event_tile_action* source, size_t size
);
napi_value mln_ts_read_screen_box(
  napi_env env, const mln_screen_box* source, size_t size
);
napi_value mln_ts_read_screen_point(
  napi_env env, const mln_screen_point* source, size_t size
);
napi_value mln_ts_read_source_feature(
  napi_env env, const mln_source_feature* source, size_t size
);
napi_value mln_ts_read_style_expression_info(
  napi_env env, const mln_style_expression_info* source, size_t size
);
napi_value mln_ts_read_style_image_info(
  napi_env env, const mln_style_image_info* source, size_t size
);
napi_value mln_ts_read_style_image_info_stretch_x(
  napi_env env, const mln_style_image_info* source
);
napi_value mln_ts_read_style_image_info_stretch_y(
  napi_env env, const mln_style_image_info* source
);
napi_value mln_ts_read_style_layer_info(
  napi_env env, const mln_style_layer_info* source, size_t size
);
napi_value mln_ts_read_texture_image_info(
  napi_env env, const mln_texture_image_info* source, size_t size
);
napi_value mln_ts_read_texture_readback_result(
  napi_env env, const mln_texture_readback_result* source, size_t size
);
napi_value mln_ts_read_tile_id(
  napi_env env, const mln_tile_id* source, size_t size
);
napi_value mln_ts_read_unit_bezier(
  napi_env env, const mln_unit_bezier* source, size_t size
);
napi_value mln_ts_read_vec3(napi_env env, const mln_vec3* source, size_t size);
napi_value mln_ts_read_vec4(napi_env env, const mln_vec4* source, size_t size);
napi_value mln_ts_read_view_bearing_result(
  napi_env env, const mln_view_bearing_result* source, size_t size
);
napi_value mln_ts_read_view_location_info(
  napi_env env, const mln_view_location_info* source, size_t size
);
napi_value mln_ts_read_vulkan_context_descriptor(
  napi_env env, const mln_vulkan_context_descriptor* source, size_t size
);
napi_value mln_ts_read_vulkan_gpu_texture(
  napi_env env, const mln_vulkan_gpu_texture* source, size_t size
);
napi_value mln_ts_read_vulkan_texture_frame(
  napi_env env, const mln_vulkan_texture_frame* source, size_t size
);
napi_value mln_ts_read_web_gl_gpu_texture(
  napi_env env, const mln_web_gl_gpu_texture* source, size_t size
);
napi_value mln_ts_read_web_gl_texture_frame(
  napi_env env, const mln_web_gl_texture_frame* source, size_t size
);
napi_value mln_ts_read_web_gpu_gpu_texture(
  napi_env env, const mln_web_gpu_gpu_texture* source, size_t size
);
napi_value mln_ts_read_world_point(
  napi_env env, const mln_world_point* source, size_t size
);
bool mln_ts_write_android_hardware_buffer_image_frame(
  mln_ts_call* call, napi_value value,
  mln_android_hardware_buffer_image_frame* out, const char* path
);
bool mln_ts_write_android_window_target(
  mln_ts_call* call, napi_value value, mln_android_window_target* out,
  const char* path
);
bool mln_ts_write_animation_options(
  mln_ts_call* call, napi_value value, mln_animation_options* out,
  const char* path
);
bool mln_ts_write_axis_detent(
  mln_ts_call* call, napi_value value, mln_axis_detent* out, const char* path
);
bool mln_ts_write_axis_elasticity(
  mln_ts_call* call, napi_value value, mln_axis_elasticity* out,
  const char* path
);
bool mln_ts_write_axis_momentum(
  mln_ts_call* call, napi_value value, mln_axis_momentum* out, const char* path
);
bool mln_ts_write_axis_notch(
  mln_ts_call* call, napi_value value, mln_axis_notch* out, const char* path
);
bool mln_ts_write_axis_notches(
  mln_ts_call* call, napi_value value, mln_axis_notches* out, const char* path
);
bool mln_ts_write_bearing_limit(
  mln_ts_call* call, napi_value value, mln_bearing_limit* out, const char* path
);
bool mln_ts_write_bearing_limit_locked_below(
  mln_ts_call* call, napi_value value, mln_bearing_limit_locked_below* out,
  const char* path
);
bool mln_ts_write_camera(
  mln_ts_call* call, napi_value value, mln_camera* out, const char* path
);
bool mln_ts_write_camera_delta(
  mln_ts_call* call, napi_value value, mln_camera_delta* out, const char* path
);
bool mln_ts_write_camera_detents(
  mln_ts_call* call, napi_value value, mln_camera_detents* out, const char* path
);
bool mln_ts_write_camera_elasticity(
  mln_ts_call* call, napi_value value, mln_camera_elasticity* out,
  const char* path
);
bool mln_ts_write_camera_fit_area(
  mln_ts_call* call, napi_value value, mln_camera_fit_area* out,
  const char* path
);
bool mln_ts_write_camera_fit_coordinates(
  mln_ts_call* call, napi_value value, mln_camera_fit_coordinates* out,
  const char* path
);
bool mln_ts_write_camera_fit_options(
  mln_ts_call* call, napi_value value, mln_camera_fit_options* out,
  const char* path
);
bool mln_ts_write_camera_fit_update(
  mln_ts_call* call, napi_value value, mln_camera_fit_update* out,
  const char* path
);
bool mln_ts_write_camera_momentum(
  mln_ts_call* call, napi_value value, mln_camera_momentum* out,
  const char* path
);
bool mln_ts_write_camera_notches(
  mln_ts_call* call, napi_value value, mln_camera_notches* out, const char* path
);
bool mln_ts_write_camera_options(
  mln_ts_call* call, napi_value value, mln_camera_options* out, const char* path
);
bool mln_ts_write_camera_projection(
  mln_ts_call* call, napi_value value, mln_camera_projection* out,
  const char* path
);
bool mln_ts_write_camera_transition_handler(
  mln_ts_call* call, napi_value value, mln_camera_transition_handler* out,
  const char* path
);
bool mln_ts_write_camera_update(
  mln_ts_call* call, napi_value value, mln_camera_update* out, const char* path
);
bool mln_ts_write_canonical_tile_id(
  mln_ts_call* call, napi_value value, mln_canonical_tile_id* out,
  const char* path
);
bool mln_ts_write_cluster_feature_selection(
  mln_ts_call* call, napi_value value, mln_cluster_feature_selection* out,
  const char* path
);
bool mln_ts_write_cluster_leaf_page(
  mln_ts_call* call, napi_value value, mln_cluster_leaf_page* out,
  const char* path
);
bool mln_ts_write_color(
  mln_ts_call* call, napi_value value, mln_color* out, const char* path
);
bool mln_ts_write_d3d12_borrowed_textures_target(
  mln_ts_call* call, napi_value value, mln_d3d12_borrowed_textures_target* out,
  const char* path
);
bool mln_ts_write_d3d12_composition_target(
  mln_ts_call* call, napi_value value, mln_d3d12_composition_target* out,
  const char* path
);
bool mln_ts_write_d3d12_device_descriptor(
  mln_ts_call* call, napi_value value, mln_d3d12_device_descriptor* out,
  const char* path
);
bool mln_ts_write_d3d12_image_frame(
  mln_ts_call* call, napi_value value, mln_d3d12_image_frame* out,
  const char* path
);
bool mln_ts_write_dma_buf_format(
  mln_ts_call* call, napi_value value, mln_dma_buf_format* out, const char* path
);
bool mln_ts_write_dynamic_image_region(
  mln_ts_call* call, napi_value value, mln_dynamic_image_region* out,
  const char* path
);
bool mln_ts_write_edge_insets(
  mln_ts_call* call, napi_value value, mln_edge_insets* out, const char* path
);
bool mln_ts_write_egl_context_descriptor(
  mln_ts_call* call, napi_value value, mln_egl_context_descriptor* out,
  const char* path
);
bool mln_ts_write_exported_ring_target(
  mln_ts_call* call, napi_value value, mln_exported_ring_target* out,
  const char* path
);
bool mln_ts_write_feature_id(
  mln_ts_call* call, napi_value value, mln_feature_id* out, const char* path
);
bool mln_ts_write_feature_state_selector(
  mln_ts_call* call, napi_value value, mln_feature_state_selector* out,
  const char* path
);
bool mln_ts_write_focus(
  mln_ts_call* call, napi_value value, mln_focus* out, const char* path
);
bool mln_ts_write_frame_demand(
  mln_ts_call* call, napi_value value, mln_frame_demand* out, const char* path
);
bool mln_ts_write_frame_pacing_options(
  mln_ts_call* call, napi_value value, mln_frame_pacing_options* out,
  const char* path
);
bool mln_ts_write_free_camera_options(
  mln_ts_call* call, napi_value value, mln_free_camera_options* out,
  const char* path
);
bool mln_ts_write_gesture_axes(
  mln_ts_call* call, napi_value value, mln_gesture_axes* out, const char* path
);
bool mln_ts_write_gesture_behavior_options(
  mln_ts_call* call, napi_value value, mln_gesture_behavior_options* out,
  const char* path
);
bool mln_ts_write_gesture_box_zoom_options(
  mln_ts_call* call, napi_value value, mln_gesture_box_zoom_options* out,
  const char* path
);
bool mln_ts_write_gesture_confirm_tap(
  mln_ts_call* call, napi_value value, mln_gesture_confirm_tap* out,
  const char* path
);
bool mln_ts_write_gesture_delta(
  mln_ts_call* call, napi_value value, mln_gesture_delta* out, const char* path
);
bool mln_ts_write_gesture_delta_end(
  mln_ts_call* call, napi_value value, mln_gesture_delta_end* out,
  const char* path
);
bool mln_ts_write_gesture_delta_options(
  mln_ts_call* call, napi_value value, mln_gesture_delta_options* out,
  const char* path
);
bool mln_ts_write_gesture_drag_decision(
  mln_ts_call* call, napi_value value, mln_gesture_drag_decision* out,
  const char* path
);
bool mln_ts_write_gesture_drag_options(
  mln_ts_call* call, napi_value value, mln_gesture_drag_options* out,
  const char* path
);
bool mln_ts_write_gesture_fling(
  mln_ts_call* call, napi_value value, mln_gesture_fling* out, const char* path
);
bool mln_ts_write_gesture_input(
  mln_ts_call* call, napi_value value, mln_gesture_input* out, const char* path
);
bool mln_ts_write_gesture_metrics(
  mln_ts_call* call, napi_value value, mln_gesture_metrics* out,
  const char* path
);
bool mln_ts_write_gesture_options(
  mln_ts_call* call, napi_value value, mln_gesture_options* out,
  const char* path
);
bool mln_ts_write_gesture_pinch_options(
  mln_ts_call* call, napi_value value, mln_gesture_pinch_options* out,
  const char* path
);
bool mln_ts_write_gesture_pointer(
  mln_ts_call* call, napi_value value, mln_gesture_pointer* out,
  const char* path
);
bool mln_ts_write_gesture_pointer_down(
  mln_ts_call* call, napi_value value, mln_gesture_pointer_down* out,
  const char* path
);
bool mln_ts_write_gesture_tap_drag_options(
  mln_ts_call* call, napi_value value, mln_gesture_tap_drag_options* out,
  const char* path
);
bool mln_ts_write_gesture_tap_zoom_options(
  mln_ts_call* call, napi_value value, mln_gesture_tap_zoom_options* out,
  const char* path
);
bool mln_ts_write_gpu_device_descriptor(
  mln_ts_call* call, napi_value value, mln_gpu_device_descriptor* out,
  const char* path
);
bool mln_ts_write_gpu_device_options(
  mln_ts_call* call, napi_value value, mln_gpu_device_options* out,
  const char* path
);
bool mln_ts_write_gpu_image_frame(
  mln_ts_call* call, napi_value value, mln_gpu_image_frame* out,
  const char* path
);
bool mln_ts_write_gpu_image_release(
  mln_ts_call* call, napi_value value, mln_gpu_image_release* out,
  const char* path
);
bool mln_ts_write_gpu_sync(
  mln_ts_call* call, napi_value value, mln_gpu_sync* out, const char* path
);
bool mln_ts_write_gpu_texture_android_hardware_buffer_export(
  mln_ts_call* call, napi_value value,
  mln_gpu_texture_android_hardware_buffer_export* out, const char* path
);
bool mln_ts_write_gpu_texture_dma_buf_export(
  mln_ts_call* call, napi_value value, mln_gpu_texture_dma_buf_export* out,
  const char* path
);
bool mln_ts_write_gpu_texture_export(
  mln_ts_call* call, napi_value value, mln_gpu_texture_export* out,
  const char* path
);
bool mln_ts_write_gpu_texture_image_frame(
  mln_ts_call* call, napi_value value, mln_gpu_texture_image_frame* out,
  const char* path
);
bool mln_ts_write_gpu_texture_options(
  mln_ts_call* call, napi_value value, mln_gpu_texture_options* out,
  const char* path
);
bool mln_ts_write_http_header(
  mln_ts_call* call, napi_value value, mln_http_header* out, const char* path
);
bool mln_ts_write_image_content(
  mln_ts_call* call, napi_value value, mln_image_content* out, const char* path
);
bool mln_ts_write_image_source_options(
  mln_ts_call* call, napi_value value, mln_image_source_options* out,
  const char* path
);
bool mln_ts_write_image_stretch(
  mln_ts_call* call, napi_value value, mln_image_stretch* out, const char* path
);
bool mln_ts_write_io_surface_image_frame(
  mln_ts_call* call, napi_value value, mln_io_surface_image_frame* out,
  const char* path
);
bool mln_ts_write_json_document(
  mln_ts_call* call, napi_value value, mln_json_document* out, const char* path
);
bool mln_ts_write_json_value(
  mln_ts_call* call, napi_value value, mln_json_value* out, const char* path
);
bool mln_ts_write_lat_lng(
  mln_ts_call* call, napi_value value, mln_lat_lng* out, const char* path
);
bool mln_ts_write_lat_lng_bounds(
  mln_ts_call* call, napi_value value, mln_lat_lng_bounds* out, const char* path
);
bool mln_ts_write_list_axis_notch(
  mln_ts_call* call, napi_value value, size_t maximum, mln_axis_notch** out,
  size_t* out_count, const char* path
);
bool mln_ts_write_list_buffer_view(
  mln_ts_call* call, napi_value value, size_t maximum, mln_buffer_view** out,
  size_t* out_count, const char* path
);
bool mln_ts_write_list_dma_buf_format(
  mln_ts_call* call, napi_value value, size_t maximum, mln_dma_buf_format** out,
  size_t* out_count, const char* path
);
bool mln_ts_write_list_dynamic_image_region(
  mln_ts_call* call, napi_value value, size_t maximum,
  mln_dynamic_image_region** out, size_t* out_count, const char* path
);
bool mln_ts_write_list_http_header(
  mln_ts_call* call, napi_value value, size_t maximum, mln_http_header** out,
  size_t* out_count, const char* path
);
bool mln_ts_write_list_image_stretch(
  mln_ts_call* call, napi_value value, size_t maximum, mln_image_stretch** out,
  size_t* out_count, const char* path
);
bool mln_ts_write_list_lat_lng(
  mln_ts_call* call, napi_value value, size_t maximum, mln_lat_lng** out,
  size_t* out_count, const char* path
);
bool mln_ts_write_list_native_pointer(
  mln_ts_call* call, napi_value value, size_t maximum, void*** out,
  size_t* out_count, const char* path
);
bool mln_ts_write_list_resource_route(
  mln_ts_call* call, napi_value value, size_t maximum, mln_resource_route** out,
  size_t* out_count, const char* path
);
bool mln_ts_write_list_screen_point(
  mln_ts_call* call, napi_value value, size_t maximum, mln_screen_point** out,
  size_t* out_count, const char* path
);
bool mln_ts_write_list_uint32_t(
  mln_ts_call* call, napi_value value, size_t maximum, uint32_t** out,
  size_t* out_count, const char* path
);
bool mln_ts_write_list_vulkan_borrowed_texture(
  mln_ts_call* call, napi_value value, size_t maximum,
  mln_vulkan_borrowed_texture** out, size_t* out_count, const char* path
);
bool mln_ts_write_list_web_object(
  mln_ts_call* call, napi_value value, size_t maximum, mln_web_object** out,
  size_t* out_count, const char* path
);
bool mln_ts_write_list_world_point(
  mln_ts_call* call, napi_value value, size_t maximum, mln_world_point** out,
  size_t* out_count, const char* path
);
bool mln_ts_write_logical_extent(
  mln_ts_call* call, napi_value value, mln_logical_extent* out, const char* path
);
bool mln_ts_write_logical_size(
  mln_ts_call* call, napi_value value, mln_logical_size* out, const char* path
);
bool mln_ts_write_map_create_options(
  mln_ts_call* call, napi_value value, mln_map_create_options* out,
  const char* path
);
bool mln_ts_write_map_options(
  mln_ts_call* call, napi_value value, mln_map_options* out, const char* path
);
bool mln_ts_write_map_view(
  mln_ts_call* call, napi_value value, mln_map_view* out, const char* path
);
bool mln_ts_write_map_viewport(
  mln_ts_call* call, napi_value value, mln_map_viewport* out, const char* path
);
bool mln_ts_write_metal_borrowed_textures_target(
  mln_ts_call* call, napi_value value, mln_metal_borrowed_textures_target* out,
  const char* path
);
bool mln_ts_write_metal_device_descriptor(
  mln_ts_call* call, napi_value value, mln_metal_device_descriptor* out,
  const char* path
);
bool mln_ts_write_metal_image_frame(
  mln_ts_call* call, napi_value value, mln_metal_image_frame* out,
  const char* path
);
bool mln_ts_write_metal_layer_target(
  mln_ts_call* call, napi_value value, mln_metal_layer_target* out,
  const char* path
);
bool mln_ts_write_momentum_curve(
  mln_ts_call* call, napi_value value, mln_momentum_curve* out, const char* path
);
bool mln_ts_write_momentum_friction(
  mln_ts_call* call, napi_value value, mln_momentum_friction* out,
  const char* path
);
bool mln_ts_write_oblique_projection(
  mln_ts_call* call, napi_value value, mln_oblique_projection* out,
  const char* path
);
bool mln_ts_write_offline_region_definition(
  mln_ts_call* call, napi_value value, mln_offline_region_definition* out,
  const char* path
);
bool mln_ts_write_offline_region_update(
  mln_ts_call* call, napi_value value, mln_offline_region_update* out,
  const char* path
);
bool mln_ts_write_offscreen_target(
  mln_ts_call* call, napi_value value, mln_offscreen_target* out,
  const char* path
);
bool mln_ts_write_ohos_window_target(
  mln_ts_call* call, napi_value value, mln_ohos_window_target* out,
  const char* path
);
bool mln_ts_write_open_gl_borrowed_textures_target(
  mln_ts_call* call, napi_value value,
  mln_open_gl_borrowed_textures_target* out, const char* path
);
bool mln_ts_write_open_gl_image_frame(
  mln_ts_call* call, napi_value value, mln_open_gl_image_frame* out,
  const char* path
);
bool mln_ts_write_open_gl_surface_target(
  mln_ts_call* call, napi_value value, mln_open_gl_surface_target* out,
  const char* path
);
bool mln_ts_write_pitch_limit(
  mln_ts_call* call, napi_value value, mln_pitch_limit* out, const char* path
);
bool mln_ts_write_pitch_limit_curve(
  mln_ts_call* call, napi_value value, mln_pitch_limit_curve* out,
  const char* path
);
bool mln_ts_write_plugin_entry_point_module(
  mln_ts_call* call, napi_value value, mln_plugin_entry_point_module* out,
  const char* path
);
bool mln_ts_write_plugin_geometry_source_options(
  mln_ts_call* call, napi_value value, mln_plugin_geometry_source_options* out,
  const char* path
);
bool mln_ts_write_plugin_library_path_module(
  mln_ts_call* call, napi_value value, mln_plugin_library_path_module* out,
  const char* path
);
bool mln_ts_write_plugin_module(
  mln_ts_call* call, napi_value value, mln_plugin_module* out, const char* path
);
bool mln_ts_write_plugin_raster_dem_source_options(
  mln_ts_call* call, napi_value value,
  mln_plugin_raster_dem_source_options* out, const char* path
);
bool mln_ts_write_plugin_source_handler(
  mln_ts_call* call, napi_value value, mln_plugin_source_handler* out,
  const char* path
);
bool mln_ts_write_plugin_source_type_options(
  mln_ts_call* call, napi_value value, mln_plugin_source_type_options* out,
  const char* path
);
bool mln_ts_write_plugin_tile_bytes(
  mln_ts_call* call, napi_value value, mln_plugin_tile_bytes* out,
  const char* path
);
bool mln_ts_write_plugin_tile_error(
  mln_ts_call* call, napi_value value, mln_plugin_tile_error* out,
  const char* path
);
bool mln_ts_write_plugin_tile_json(
  mln_ts_call* call, napi_value value, mln_plugin_tile_json* out,
  const char* path
);
bool mln_ts_write_plugin_tile_response(
  mln_ts_call* call, napi_value value, mln_plugin_tile_response* out,
  const char* path
);
bool mln_ts_write_plugin_tile_times(
  mln_ts_call* call, napi_value value, mln_plugin_tile_times* out,
  const char* path
);
bool mln_ts_write_plugin_web_module(
  mln_ts_call* call, napi_value value, mln_plugin_web_module* out,
  const char* path
);
bool mln_ts_write_premultiplied_rgba8_image(
  mln_ts_call* call, napi_value value, mln_premultiplied_rgba8_image* out,
  const char* path
);
bool mln_ts_write_projection_definition(
  mln_ts_call* call, napi_value value, mln_projection_definition* out,
  const char* path
);
bool mln_ts_write_quaternion(
  mln_ts_call* call, napi_value value, mln_quaternion* out, const char* path
);
bool mln_ts_write_render_attach_options(
  mln_ts_call* call, napi_value value, mln_render_attach_options* out,
  const char* path
);
bool mln_ts_write_render_target(
  mln_ts_call* call, napi_value value, mln_render_target* out, const char* path
);
bool mln_ts_write_rendered_feature_query_options(
  mln_ts_call* call, napi_value value, mln_rendered_feature_query_options* out,
  const char* path
);
bool mln_ts_write_rendered_query_geometry(
  mln_ts_call* call, napi_value value, mln_rendered_query_geometry* out,
  const char* path
);
bool mln_ts_write_resource_provider(
  mln_ts_call* call, napi_value value, mln_resource_provider* out,
  const char* path
);
bool mln_ts_write_resource_request_cancel_handler(
  mln_ts_call* call, napi_value value, mln_resource_request_cancel_handler* out,
  const char* path
);
bool mln_ts_write_resource_response(
  mln_ts_call* call, napi_value value, mln_resource_response* out,
  const char* path
);
bool mln_ts_write_resource_route(
  mln_ts_call* call, napi_value value, mln_resource_route* out, const char* path
);
bool mln_ts_write_resource_transform(
  mln_ts_call* call, napi_value value, mln_resource_transform* out,
  const char* path
);
bool mln_ts_write_resource_transform_error(
  mln_ts_call* call, napi_value value, mln_resource_transform_error* out,
  const char* path
);
bool mln_ts_write_resource_transform_response(
  mln_ts_call* call, napi_value value, mln_resource_transform_response* out,
  const char* path
);
bool mln_ts_write_runtime_event_handler(
  mln_ts_call* call, napi_value value, mln_runtime_event_handler* out,
  const char* path
);
bool mln_ts_write_runtime_options(
  mln_ts_call* call, napi_value value, mln_runtime_options* out,
  const char* path
);
bool mln_ts_write_screen_box(
  mln_ts_call* call, napi_value value, mln_screen_box* out, const char* path
);
bool mln_ts_write_screen_line_string(
  mln_ts_call* call, napi_value value, mln_screen_line_string* out,
  const char* path
);
bool mln_ts_write_screen_point(
  mln_ts_call* call, napi_value value, mln_screen_point* out, const char* path
);
bool mln_ts_write_source_feature_query_options(
  mln_ts_call* call, napi_value value, mln_source_feature_query_options* out,
  const char* path
);
bool mln_ts_write_source_tile_selection(
  mln_ts_call* call, napi_value value, mln_source_tile_selection* out,
  const char* path
);
bool mln_ts_write_style_expression_camera(
  mln_ts_call* call, napi_value value, mln_style_expression_camera* out,
  const char* path
);
bool mln_ts_write_style_expression_inputs(
  mln_ts_call* call, napi_value value, mln_style_expression_inputs* out,
  const char* path
);
bool mln_ts_write_style_expression_options(
  mln_ts_call* call, napi_value value, mln_style_expression_options* out,
  const char* path
);
bool mln_ts_write_style_expression_type(
  mln_ts_call* call, napi_value value, mln_style_expression_type* out,
  const char* path
);
bool mln_ts_write_style_image_options(
  mln_ts_call* call, napi_value value, mln_style_image_options* out,
  const char* path
);
bool mln_ts_write_style_source_options(
  mln_ts_call* call, napi_value value, mln_style_source_options* out,
  const char* path
);
bool mln_ts_write_unit_bezier(
  mln_ts_call* call, napi_value value, mln_unit_bezier* out, const char* path
);
bool mln_ts_write_vec3(
  mln_ts_call* call, napi_value value, mln_vec3* out, const char* path
);
bool mln_ts_write_video_source_options(
  mln_ts_call* call, napi_value value, mln_video_source_options* out,
  const char* path
);
bool mln_ts_write_vulkan_borrowed_texture(
  mln_ts_call* call, napi_value value, mln_vulkan_borrowed_texture* out,
  const char* path
);
bool mln_ts_write_vulkan_borrowed_textures_target(
  mln_ts_call* call, napi_value value, mln_vulkan_borrowed_textures_target* out,
  const char* path
);
bool mln_ts_write_vulkan_context_descriptor(
  mln_ts_call* call, napi_value value, mln_vulkan_context_descriptor* out,
  const char* path
);
bool mln_ts_write_vulkan_device_descriptor(
  mln_ts_call* call, napi_value value, mln_vulkan_device_descriptor* out,
  const char* path
);
bool mln_ts_write_vulkan_image_frame(
  mln_ts_call* call, napi_value value, mln_vulkan_image_frame* out,
  const char* path
);
bool mln_ts_write_vulkan_surface_target(
  mln_ts_call* call, napi_value value, mln_vulkan_surface_target* out,
  const char* path
);
bool mln_ts_write_wake(
  mln_ts_call* call, napi_value value, mln_wake* out, const char* path
);
bool mln_ts_write_wayland_surface_target(
  mln_ts_call* call, napi_value value, mln_wayland_surface_target* out,
  const char* path
);
bool mln_ts_write_web_canvas_target(
  mln_ts_call* call, napi_value value, mln_web_canvas_target* out,
  const char* path
);
bool mln_ts_write_web_gl_borrowed_textures_target(
  mln_ts_call* call, napi_value value, mln_web_gl_borrowed_textures_target* out,
  const char* path
);
bool mln_ts_write_web_gl_context_descriptor(
  mln_ts_call* call, napi_value value, mln_web_gl_context_descriptor* out,
  const char* path
);
bool mln_ts_write_web_gl_image_frame(
  mln_ts_call* call, napi_value value, mln_web_gl_image_frame* out,
  const char* path
);
bool mln_ts_write_web_gpu_device_descriptor(
  mln_ts_call* call, napi_value value, mln_web_gpu_device_descriptor* out,
  const char* path
);
bool mln_ts_write_web_gpu_image_frame(
  mln_ts_call* call, napi_value value, mln_web_gpu_image_frame* out,
  const char* path
);
bool mln_ts_write_wgl_context_descriptor(
  mln_ts_call* call, napi_value value, mln_wgl_context_descriptor* out,
  const char* path
);
bool mln_ts_write_win32_window_target(
  mln_ts_call* call, napi_value value, mln_win32_window_target* out,
  const char* path
);
bool mln_ts_write_world_point(
  mln_ts_call* call, napi_value value, mln_world_point* out, const char* path
);
bool mln_ts_write_xlib_window_target(
  mln_ts_call* call, napi_value value, mln_xlib_window_target* out,
  const char* path
);

#endif
