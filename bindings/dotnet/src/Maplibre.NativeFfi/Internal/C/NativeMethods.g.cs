// Generated from the C headers by tools/bindgen. Do not edit.
using System.Runtime.InteropServices;

namespace Maplibre.NativeFfi.Internal.C;

internal static unsafe partial class NativeMethods
{
    internal const uint MLN_C_VERSION = 0;

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_acquired_frame_get_info(
        MlnAcquiredFrame frame,
        mln_acquired_frame_info* out_info,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_acquired_frame_get_producer_sync(
        MlnAcquiredFrame frame,
        mln_gpu_sync* out_sync,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_acquired_frame_get_result(
        MlnAcquiredFrame frame,
        mln_render_frame_result* out_result,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_acquired_frame_get_texture(
        MlnAcquiredFrame frame,
        mln_acquired_frame_texture_kind kind,
        mln_acquired_frame_texture* out_texture,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_acquired_frame_release(
        MlnAcquiredFrame frame,
        mln_gpu_sync* consumer_completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_acquired_frame_view_begin(
        MlnAcquiredFrame frame,
        void** out_scope,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial void mln_acquired_frame_view_end(void* scope);

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_android_init(
        void* jni_env,
        void* context,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial uint mln_c_version();

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_gesture_recognizer_create(
        MlnMap map,
        mln_gesture_options* options,
        MlnGestureRecognizer* out_recognizer,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_gesture_recognizer_handle(
        MlnGestureRecognizer recognizer,
        mln_gesture_input* input,
        double time_ms,
        mln_gesture_result* out_result,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_gesture_recognizer_set_options(
        MlnGestureRecognizer recognizer,
        mln_gesture_options* options,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_gesture_resolve_options(
        mln_gesture_options* options,
        mln_gesture_settings* out_settings,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_gpu_device_create(
        mln_gpu_device_options* options,
        MlnGpuDevice* out_device,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_gpu_device_get_capabilities(
        MlnGpuDevice device,
        mln_gpu_device_capabilities* out_capabilities,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_gpu_device_get_native_context(
        MlnGpuDevice device,
        mln_gpu_device_native_context* out_context,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_gpu_device_wrap(
        mln_gpu_device_descriptor* descriptor,
        MlnGpuDevice* out_device,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_gpu_texture_create(
        MlnGpuDevice device,
        uint width,
        uint height,
        mln_gpu_texture_options* options,
        MlnGpuTexture* out_texture,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_gpu_texture_get_info(
        MlnGpuTexture texture,
        mln_gpu_texture_kind kind,
        mln_gpu_texture_info* out_info,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_gpu_texture_view_begin(
        MlnGpuTexture texture,
        void** out_scope,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial void mln_gpu_texture_view_end(void* scope);

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_handle_dispose(
        ulong handle,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_library_get_capabilities(
        mln_library_capabilities* out_capabilities,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_log_set_async_severity_mask(
        uint mask,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_log_set_callback(
        mln_log_handler* handler,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_abandon_target(
        MlnMap map,
        byte keep_graphics,
        mln_render_abandon_result* out_result,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_acquire_frame(
        MlnMap map,
        MlnAcquiredFrame* out_frame,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_add_style_layer_json(
        MlnMap map,
        mln_buffer_view layer_json,
        mln_buffer_view before_layer_id,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_add_style_source_json(
        MlnMap map,
        mln_buffer_view source_id,
        mln_buffer_view source_json,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_apply_camera_delta(
        MlnMap map,
        mln_camera_delta* delta,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_attach_target(
        MlnMap map,
        mln_render_target* target,
        MlnGpuDevice device,
        mln_render_attach_options* options,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_begin_command_group(
        MlnMap map,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_camera_for_area(
        MlnMap map,
        mln_camera_fit_area* area,
        mln_camera_fit_options* fit_options,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_cancel_camera_transitions(
        MlnMap map,
        ulong* transition_id,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_clear_data(
        MlnMap map,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_demand_frame(
        MlnMap map,
        mln_frame_demand* demand,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_detach_target(
        MlnMap map,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_drain_frame_results(
        MlnMap map,
        MlnRenderFrameBatch* out_batch,
        mln_render_frame_batch_view* out_view,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_end_command_group(
        MlnMap map,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_fit_camera(
        MlnMap map,
        mln_camera_fit_area* area,
        mln_camera_fit_update* update,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_get_bearing_for_heading(
        MlnMap map,
        mln_map_view* view,
        mln_lat_lng* coordinate,
        double heading_degrees,
        mln_view_bearing_result* out_result,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_get_camera(
        MlnMap map,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_get_cluster_expansion_zoom(
        MlnMap map,
        mln_buffer_view source_id,
        uint cluster_id,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_get_cluster_features(
        MlnMap map,
        mln_buffer_view source_id,
        uint cluster_id,
        mln_cluster_feature_selection* selection,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_get_feature_state(
        MlnMap map,
        mln_feature_state_selector* selector,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_get_global_state(
        MlnMap map,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_get_loaded_style_json(
        MlnMap map,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_get_location_info(
        MlnMap map,
        mln_map_view* view,
        mln_lat_lng* coordinate,
        uint fields,
        mln_view_location_info* out_result,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_get_render_capabilities(
        MlnMap map,
        mln_render_capabilities* out_capabilities,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_get_render_failure(
        MlnMap map,
        sbyte* out_message,
        nuint message_capacity,
        nuint* out_message_length,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_get_render_snapshot(
        MlnMap map,
        mln_render_snapshot* out_snapshot,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_get_snapshot(
        MlnMap map,
        mln_map_snapshot* out_snapshot,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_get_style_image(
        MlnMap map,
        mln_buffer_view image_id,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_get_style_layer_json(
        MlnMap map,
        mln_buffer_view layer_id,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_get_style_layer_property(
        MlnMap map,
        mln_buffer_view layer_id,
        mln_buffer_view property_name,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_get_style_root_property(
        MlnMap map,
        mln_buffer_view property_name,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_get_style_source_json(
        MlnMap map,
        mln_buffer_view source_id,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_get_style_url(
        MlnMap map,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_invalidate_expression_functions(
        MlnMap map,
        mln_buffer_view* function_names,
        nuint function_count,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_invalidate_source_tiles(
        MlnMap map,
        mln_buffer_view source_id,
        mln_source_tile_selection* tiles,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_lat_lng_bounds_for_camera(
        MlnMap map,
        mln_camera_options* camera,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_lat_lngs_for_pixels(
        MlnMap map,
        mln_map_view* view,
        mln_screen_point* points,
        nuint point_count,
        byte wrapped,
        mln_lat_lng* out_coordinates,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_lat_lngs_for_world_points(
        MlnMap map,
        mln_map_view* view,
        mln_world_point* points,
        nuint point_count,
        byte wrapped,
        mln_lat_lng* out_coordinates,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_list_style_layers(
        MlnMap map,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_list_style_sources(
        MlnMap map,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_move_style_layer(
        MlnMap map,
        mln_buffer_view layer_id,
        mln_buffer_view before_layer_id,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_pixels_for_lat_lngs(
        MlnMap map,
        mln_map_view* view,
        mln_lat_lng* coordinates,
        nuint coordinate_count,
        mln_projected_point* out_points,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_query_rendered_features(
        MlnMap map,
        mln_rendered_query_geometry* geometry,
        mln_rendered_feature_query_options* options,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_query_source_features(
        MlnMap map,
        mln_buffer_view source_id,
        mln_source_feature_query_options* options,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_read_texture(
        MlnMap map,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_reduce_memory_use(
        MlnMap map,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_release(
        MlnMap map,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_release_target(
        MlnMap map,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_remove_feature_state(
        MlnMap map,
        mln_feature_state_selector* selector,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_remove_style_image(
        MlnMap map,
        mln_buffer_view image_id,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_remove_style_layer(
        MlnMap map,
        mln_buffer_view layer_id,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_remove_style_source(
        MlnMap map,
        mln_buffer_view source_id,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_render_barrier(
        MlnMap map,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_request_repaint(
        MlnMap map,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_request_still_image(
        MlnMap map,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_resize(
        MlnMap map,
        mln_logical_extent extent,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_service_driver_work(
        MlnMap map,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_set_dynamic_style_image(
        MlnMap map,
        mln_buffer_view image_id,
        uint width,
        uint height,
        mln_style_image_options* options,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_set_feature_state(
        MlnMap map,
        mln_feature_state_selector* selector,
        mln_buffer_view state,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_set_frame_pacing(
        MlnMap map,
        mln_frame_pacing_options* options,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_set_free_camera_options(
        MlnMap map,
        mln_free_camera_options* options,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_set_geo_json_source_data(
        MlnMap map,
        mln_buffer_view source_id,
        mln_json_document* data,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_set_global_state_property(
        MlnMap map,
        mln_buffer_view property_name,
        mln_buffer_view value,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_set_options(
        MlnMap map,
        mln_map_options* options,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_set_style(
        MlnMap map,
        mln_json_document* style,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_set_style_image(
        MlnMap map,
        mln_buffer_view image_id,
        mln_premultiplied_rgba8_image* image,
        mln_style_image_options* options,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_set_style_layer_property(
        MlnMap map,
        mln_buffer_view layer_id,
        mln_buffer_view property_name,
        mln_buffer_view value,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_set_style_root_property(
        MlnMap map,
        mln_buffer_view property_name,
        mln_buffer_view value,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_set_style_source_options(
        MlnMap map,
        mln_buffer_view source_id,
        mln_style_source_options* options,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_set_target(
        MlnMap map,
        mln_render_target* target,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_update_camera(
        MlnMap map,
        mln_camera_update* update,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_update_dynamic_images(
        MlnMap map,
        mln_gpu_image_frame* frame,
        mln_dynamic_image_region* regions,
        nuint region_count,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_update_image_source(
        MlnMap map,
        mln_buffer_view source_id,
        mln_image_source_options* options,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_update_style_image(
        MlnMap map,
        mln_buffer_view image_id,
        mln_premultiplied_rgba8_image* image,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_update_video_source(
        MlnMap map,
        mln_buffer_view source_id,
        mln_video_source_options* options,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_map_world_points_for_lat_lngs(
        MlnMap map,
        mln_map_view* view,
        mln_lat_lng* coordinates,
        nuint coordinate_count,
        mln_world_point* out_points,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_network_get_state(
        mln_network_state* out_state,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_network_set_mode(
        mln_network_mode mode,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_registry_builder_build(
        MlnRegistryBuilder builder,
        MlnRegistry* out_registry,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_registry_builder_create(
        byte include_builtins,
        MlnRegistryBuilder* out_builder,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_registry_builder_enable_experimental_style(
        MlnRegistryBuilder builder,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_registry_builder_load_plugin(
        MlnRegistryBuilder builder,
        mln_plugin_module* plugin,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_registry_builder_register_source_type(
        MlnRegistryBuilder builder,
        mln_plugin_source_type_options* options,
        mln_plugin_source_handler* handler,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_resource_request_complete(
        MlnResourceRequest handle,
        mln_resource_response* response,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_resource_request_is_cancelled(
        MlnResourceRequest handle,
        bool* out_cancelled,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_resource_request_set_cancel_callback(
        MlnResourceRequest handle,
        mln_resource_request_cancel_handler* handler,
        bool* out_cancelled,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_resource_transform_request_complete(
        MlnResourceTransformRequest request,
        mln_resource_transform_response* response,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_resource_transform_request_fail(
        MlnResourceTransformRequest request,
        mln_resource_transform_error* error,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_runtime_create(
        mln_runtime_options* options,
        MlnRuntime* out_runtime,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_runtime_create_map(
        MlnRuntime runtime,
        mln_map_create_options* options,
        MlnMap* out_map,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_runtime_create_offline_region(
        MlnRuntime runtime,
        mln_offline_region_definition* definition,
        byte* metadata,
        nuint metadata_size,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_runtime_delete_offline_region(
        MlnRuntime runtime,
        long region_id,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_runtime_get_offline_region_expiry(
        MlnRuntime runtime,
        long region_id,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_runtime_get_offline_region_status(
        MlnRuntime runtime,
        long region_id,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_runtime_invalidate_offline_region(
        MlnRuntime runtime,
        long region_id,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_runtime_list_offline_regions(
        MlnRuntime runtime,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_runtime_merge_offline_regions(
        MlnRuntime runtime,
        mln_buffer_view side_database_path,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_runtime_release(
        MlnRuntime runtime,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_runtime_run_cache_database_operation(
        MlnRuntime runtime,
        mln_cache_database_operation operation,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_runtime_set_event_handler(
        MlnRuntime runtime,
        mln_runtime_event_handler* handler,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_runtime_set_maximum_ambient_cache_size(
        MlnRuntime runtime,
        ulong size,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_runtime_set_resource_provider(
        MlnRuntime runtime,
        mln_resource_provider* provider,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_runtime_set_resource_transform(
        MlnRuntime runtime,
        mln_resource_transform* transform,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_runtime_update_offline_region(
        MlnRuntime runtime,
        long region_id,
        mln_offline_region_update* update,
        mln_completion* completion,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_style_expression_create(
        mln_buffer_view expression,
        mln_style_expression_options* options,
        MlnStyleExpression* out_expression,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_style_expression_evaluate(
        MlnStyleExpression expression,
        mln_style_expression_inputs* inputs,
        sbyte* out_json,
        nuint json_capacity,
        nuint* out_json_length,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_style_expression_get_info(
        MlnStyleExpression expression,
        mln_style_expression_info* out_info,
        mln_diagnostic* out_diagnostic
    );

    [LibraryImport(LibraryName)]
    internal static partial mln_status mln_tile_request_deliver(
        MlnTileRequest request,
        mln_plugin_tile_response* response,
        mln_diagnostic* out_diagnostic
    );
}
