// Generated from the C headers by tools/bindgen. Do not edit.
#ifndef MAPLIBRE_NATIVE_FFI_VALUES_PRIVATE_H
#define MAPLIBRE_NATIVE_FFI_VALUES_PRIVATE_H

#include <maplibre_native_c.h>

#include "maplibre-native-ffi-private.h"
#include "maplibre-native-ffi-values.h"

G_BEGIN_DECLS

G_GNUC_INTERNAL MaplibreNativeFfiAcquiredFrameInfo*
maplibre_native_ffi_acquired_frame_info_from_native(
  const mln_acquired_frame_info* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_acquired_frame_info_read(
  MaplibreNativeFfiAcquiredFrameInfo* out, const mln_acquired_frame_info* in
);
G_GNUC_INTERNAL MaplibreNativeFfiMetalTextureFrame*
maplibre_native_ffi_metal_texture_frame_from_native(
  const mln_metal_texture_frame* in
);
G_GNUC_INTERNAL MaplibreNativeFfiVulkanTextureFrame*
maplibre_native_ffi_vulkan_texture_frame_from_native(
  const mln_vulkan_texture_frame* in
);
G_GNUC_INTERNAL MaplibreNativeFfiOpenGlTextureFrame*
maplibre_native_ffi_open_gl_texture_frame_from_native(
  const mln_open_gl_texture_frame* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_open_gl_texture_frame_read(
  MaplibreNativeFfiOpenGlTextureFrame* out, const mln_open_gl_texture_frame* in
);
G_GNUC_INTERNAL MaplibreNativeFfiWebGlTextureFrame*
maplibre_native_ffi_web_gl_texture_frame_from_native(
  const mln_web_gl_texture_frame* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_web_gl_texture_frame_read(
  MaplibreNativeFfiWebGlTextureFrame* out, const mln_web_gl_texture_frame* in
);
G_GNUC_INTERNAL MaplibreNativeFfiD3d12TextureFrame*
maplibre_native_ffi_d3d12_texture_frame_from_native(
  const mln_d3d12_texture_frame* in
);
G_GNUC_INTERNAL MaplibreNativeFfiIoSurfaceFrame*
maplibre_native_ffi_io_surface_frame_from_native(
  const mln_io_surface_frame* in
);
G_GNUC_INTERNAL MaplibreNativeFfiDmaBufPlane*
maplibre_native_ffi_dma_buf_plane_from_native(const mln_dma_buf_plane* in);
G_GNUC_INTERNAL void maplibre_native_ffi_dma_buf_plane_read(
  MaplibreNativeFfiDmaBufPlane* out, const mln_dma_buf_plane* in
);
G_GNUC_INTERNAL gpointer
maplibre_native_ffi_dma_buf_plane_copy_func(gconstpointer self, gpointer data);
G_GNUC_INTERNAL MaplibreNativeFfiDmaBufFrame*
maplibre_native_ffi_dma_buf_frame_from_native(const mln_dma_buf_frame* in);
G_GNUC_INTERNAL MaplibreNativeFfiAndroidHardwareBufferFrame*
maplibre_native_ffi_android_hardware_buffer_frame_from_native(
  const mln_android_hardware_buffer_frame* in
);
G_GNUC_INTERNAL MaplibreNativeFfiDxgiSharedTextureFrame*
maplibre_native_ffi_dxgi_shared_texture_frame_from_native(
  const mln_dxgi_shared_texture_frame* in
);
G_GNUC_INTERNAL MaplibreNativeFfiOpaqueFdFrame*
maplibre_native_ffi_opaque_fd_frame_from_native(const mln_opaque_fd_frame* in);
G_GNUC_INTERNAL void maplibre_native_ffi_opaque_fd_frame_read(
  MaplibreNativeFfiOpaqueFdFrame* out, const mln_opaque_fd_frame* in
);
G_GNUC_INTERNAL MaplibreNativeFfiAcquiredFrameTexture*
maplibre_native_ffi_acquired_frame_texture_from_native(
  const mln_acquired_frame_texture* in
);
G_GNUC_INTERNAL void
maplibre_native_ffi_android_hardware_buffer_image_frame_to_native(
  const MaplibreNativeFfiAndroidHardwareBufferImageFrame* self,
  mln_android_hardware_buffer_image_frame* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiAndroidHardwareBufferImageFrame*
maplibre_native_ffi_android_hardware_buffer_image_frame_copy(
  const MaplibreNativeFfiAndroidHardwareBufferImageFrame* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_logical_size_to_native(
  const MaplibreNativeFfiLogicalSize* self, mln_logical_size* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_android_window_target_to_native(
  const MaplibreNativeFfiAndroidWindowTarget* self,
  mln_android_window_target* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiAndroidWindowTarget*
maplibre_native_ffi_android_window_target_copy(
  const MaplibreNativeFfiAndroidWindowTarget* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_unit_bezier_to_native(
  const MaplibreNativeFfiUnitBezier* self, mln_unit_bezier* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiUnitBezier*
maplibre_native_ffi_unit_bezier_from_native(const mln_unit_bezier* in);
G_GNUC_INTERNAL void maplibre_native_ffi_unit_bezier_read(
  MaplibreNativeFfiUnitBezier* out, const mln_unit_bezier* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_camera_transition_handler_to_native(
  const MaplibreNativeFfiCameraTransitionHandler* self,
  mln_camera_transition_handler* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_animation_options_to_native(
  const MaplibreNativeFfiAnimationOptions* self, mln_animation_options* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiAnimationOptions*
maplibre_native_ffi_animation_options_copy(
  const MaplibreNativeFfiAnimationOptions* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_axis_detent_to_native(
  const MaplibreNativeFfiAxisDetent* self, mln_axis_detent* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiAxisDetent*
maplibre_native_ffi_axis_detent_from_native(const mln_axis_detent* in);
G_GNUC_INTERNAL void maplibre_native_ffi_axis_detent_read(
  MaplibreNativeFfiAxisDetent* out, const mln_axis_detent* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_axis_elasticity_to_native(
  const MaplibreNativeFfiAxisElasticity* self, mln_axis_elasticity* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiAxisElasticity*
maplibre_native_ffi_axis_elasticity_from_native(const mln_axis_elasticity* in);
G_GNUC_INTERNAL void maplibre_native_ffi_axis_elasticity_read(
  MaplibreNativeFfiAxisElasticity* out, const mln_axis_elasticity* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_momentum_friction_to_native(
  const MaplibreNativeFfiMomentumFriction* self, mln_momentum_friction* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiMomentumFriction*
maplibre_native_ffi_momentum_friction_from_native(
  const mln_momentum_friction* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_momentum_friction_read(
  MaplibreNativeFfiMomentumFriction* out, const mln_momentum_friction* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_momentum_curve_to_native(
  const MaplibreNativeFfiMomentumCurve* self, mln_momentum_curve* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiMomentumCurve*
maplibre_native_ffi_momentum_curve_from_native(const mln_momentum_curve* in);
G_GNUC_INTERNAL void maplibre_native_ffi_momentum_curve_read(
  MaplibreNativeFfiMomentumCurve* out, const mln_momentum_curve* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_momentum_model_data_to_native(
  const MaplibreNativeFfiMomentumModelData* self, mln_momentum_model* out_tag,
  mln_momentum_model_data* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiMomentumModelData*
maplibre_native_ffi_momentum_model_data_from_native(
  gint64 tag, const mln_momentum_model_data* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_axis_momentum_to_native(
  const MaplibreNativeFfiAxisMomentum* self, mln_axis_momentum* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiAxisMomentum*
maplibre_native_ffi_axis_momentum_from_native(const mln_axis_momentum* in);
G_GNUC_INTERNAL MaplibreNativeFfiAxisMomentum*
maplibre_native_ffi_axis_momentum_copy(
  const MaplibreNativeFfiAxisMomentum* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_axis_notch_to_native(
  const MaplibreNativeFfiAxisNotch* self, mln_axis_notch* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiAxisNotch*
maplibre_native_ffi_axis_notch_from_native(const mln_axis_notch* in);
G_GNUC_INTERNAL void maplibre_native_ffi_axis_notch_read(
  MaplibreNativeFfiAxisNotch* out, const mln_axis_notch* in
);
G_GNUC_INTERNAL gpointer
maplibre_native_ffi_axis_notch_copy_func(gconstpointer self, gpointer data);
G_GNUC_INTERNAL void maplibre_native_ffi_axis_notches_to_native(
  const MaplibreNativeFfiAxisNotches* self, mln_axis_notches* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiAxisNotches*
maplibre_native_ffi_axis_notches_from_native(const mln_axis_notches* in);
G_GNUC_INTERNAL MaplibreNativeFfiAxisNotches*
maplibre_native_ffi_axis_notches_copy(const MaplibreNativeFfiAxisNotches* self);
G_GNUC_INTERNAL void maplibre_native_ffi_bearing_limit_locked_below_to_native(
  const MaplibreNativeFfiBearingLimitLockedBelow* self,
  mln_bearing_limit_locked_below* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiBearingLimitLockedBelow*
maplibre_native_ffi_bearing_limit_locked_below_from_native(
  const mln_bearing_limit_locked_below* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_bearing_limit_locked_below_read(
  MaplibreNativeFfiBearingLimitLockedBelow* out,
  const mln_bearing_limit_locked_below* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_bearing_limit_to_native(
  const MaplibreNativeFfiBearingLimit* self, mln_bearing_limit* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiBearingLimit*
maplibre_native_ffi_bearing_limit_from_native(const mln_bearing_limit* in);
G_GNUC_INTERNAL void maplibre_native_ffi_lat_lng_to_native(
  const MaplibreNativeFfiLatLng* self, mln_lat_lng* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiLatLng*
maplibre_native_ffi_lat_lng_from_native(const mln_lat_lng* in);
G_GNUC_INTERNAL void maplibre_native_ffi_lat_lng_read(
  MaplibreNativeFfiLatLng* out, const mln_lat_lng* in
);
G_GNUC_INTERNAL gpointer
maplibre_native_ffi_lat_lng_copy_func(gconstpointer self, gpointer data);
G_GNUC_INTERNAL void maplibre_native_ffi_focus_to_native(
  const MaplibreNativeFfiFocus* self, mln_focus* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiFocus* maplibre_native_ffi_focus_from_native(
  const mln_focus* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_focus_read(
  MaplibreNativeFfiFocus* out, const mln_focus* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_camera_to_native(
  const MaplibreNativeFfiCamera* self, mln_camera* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiCamera* maplibre_native_ffi_camera_from_native(
  const mln_camera* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_camera_read(
  MaplibreNativeFfiCamera* out, const mln_camera* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_screen_point_to_native(
  const MaplibreNativeFfiScreenPoint* self, mln_screen_point* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiScreenPoint*
maplibre_native_ffi_screen_point_from_native(const mln_screen_point* in);
G_GNUC_INTERNAL void maplibre_native_ffi_screen_point_read(
  MaplibreNativeFfiScreenPoint* out, const mln_screen_point* in
);
G_GNUC_INTERNAL gpointer
maplibre_native_ffi_screen_point_copy_func(gconstpointer self, gpointer data);
G_GNUC_INTERNAL void maplibre_native_ffi_camera_delta_to_native(
  const MaplibreNativeFfiCameraDelta* self, mln_camera_delta* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_camera_detents_to_native(
  const MaplibreNativeFfiCameraDetents* self, mln_camera_detents* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiCameraDetents*
maplibre_native_ffi_camera_detents_from_native(const mln_camera_detents* in);
G_GNUC_INTERNAL void maplibre_native_ffi_camera_detents_read(
  MaplibreNativeFfiCameraDetents* out, const mln_camera_detents* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_camera_elasticity_to_native(
  const MaplibreNativeFfiCameraElasticity* self, mln_camera_elasticity* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiCameraElasticity*
maplibre_native_ffi_camera_elasticity_from_native(
  const mln_camera_elasticity* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_camera_elasticity_read(
  MaplibreNativeFfiCameraElasticity* out, const mln_camera_elasticity* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_lat_lng_bounds_to_native(
  const MaplibreNativeFfiLatLngBounds* self, mln_lat_lng_bounds* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiLatLngBounds*
maplibre_native_ffi_lat_lng_bounds_from_native(const mln_lat_lng_bounds* in);
G_GNUC_INTERNAL void maplibre_native_ffi_lat_lng_bounds_read(
  MaplibreNativeFfiLatLngBounds* out, const mln_lat_lng_bounds* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_camera_fit_coordinates_to_native(
  const MaplibreNativeFfiCameraFitCoordinates* self,
  mln_camera_fit_coordinates* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiCameraFitCoordinates*
maplibre_native_ffi_camera_fit_coordinates_copy(
  const MaplibreNativeFfiCameraFitCoordinates* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_json_value_to_native(
  const MaplibreNativeFfiJsonValue* self, mln_json_value* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiJsonValue*
maplibre_native_ffi_json_value_from_native(const mln_json_value* in);
G_GNUC_INTERNAL void maplibre_native_ffi_camera_fit_area_to_native(
  const MaplibreNativeFfiCameraFitArea* self, mln_camera_fit_area* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_edge_insets_to_native(
  const MaplibreNativeFfiEdgeInsets* self, mln_edge_insets* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiEdgeInsets*
maplibre_native_ffi_edge_insets_from_native(const mln_edge_insets* in);
G_GNUC_INTERNAL void maplibre_native_ffi_edge_insets_read(
  MaplibreNativeFfiEdgeInsets* out, const mln_edge_insets* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_camera_fit_options_to_native(
  const MaplibreNativeFfiCameraFitOptions* self, mln_camera_fit_options* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiCameraFitOptions*
maplibre_native_ffi_camera_fit_options_copy(
  const MaplibreNativeFfiCameraFitOptions* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_camera_fit_update_to_native(
  const MaplibreNativeFfiCameraFitUpdate* self, mln_camera_fit_update* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_camera_momentum_to_native(
  const MaplibreNativeFfiCameraMomentum* self, mln_camera_momentum* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiCameraMomentum*
maplibre_native_ffi_camera_momentum_from_native(const mln_camera_momentum* in);
G_GNUC_INTERNAL MaplibreNativeFfiCameraMomentum*
maplibre_native_ffi_camera_momentum_copy(
  const MaplibreNativeFfiCameraMomentum* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_camera_notches_to_native(
  const MaplibreNativeFfiCameraNotches* self, mln_camera_notches* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiCameraNotches*
maplibre_native_ffi_camera_notches_from_native(const mln_camera_notches* in);
G_GNUC_INTERNAL MaplibreNativeFfiCameraNotches*
maplibre_native_ffi_camera_notches_copy(
  const MaplibreNativeFfiCameraNotches* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_camera_options_to_native(
  const MaplibreNativeFfiCameraOptions* self, mln_camera_options* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiCameraOptions*
maplibre_native_ffi_camera_options_from_native(const mln_camera_options* in);
G_GNUC_INTERNAL MaplibreNativeFfiCameraOptions*
maplibre_native_ffi_camera_options_copy(
  const MaplibreNativeFfiCameraOptions* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_oblique_projection_to_native(
  const MaplibreNativeFfiObliqueProjection* self, mln_oblique_projection* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiObliqueProjection*
maplibre_native_ffi_oblique_projection_from_native(
  const mln_oblique_projection* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_oblique_projection_read(
  MaplibreNativeFfiObliqueProjection* out, const mln_oblique_projection* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_camera_projection_to_native(
  const MaplibreNativeFfiCameraProjection* self, mln_camera_projection* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiCameraProjection*
maplibre_native_ffi_camera_projection_from_native(
  const mln_camera_projection* in
);
G_GNUC_INTERNAL MaplibreNativeFfiCameraQueryResult*
maplibre_native_ffi_camera_query_result_from_native(
  const mln_camera_query_result* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_camera_query_result_read(
  MaplibreNativeFfiCameraQueryResult* out, const mln_camera_query_result* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_pitch_limit_curve_to_native(
  const MaplibreNativeFfiPitchLimitCurve* self, mln_pitch_limit_curve* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiPitchLimitCurve*
maplibre_native_ffi_pitch_limit_curve_from_native(
  const mln_pitch_limit_curve* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_pitch_limit_curve_read(
  MaplibreNativeFfiPitchLimitCurve* out, const mln_pitch_limit_curve* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_pitch_limit_to_native(
  const MaplibreNativeFfiPitchLimit* self, mln_pitch_limit* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiPitchLimit*
maplibre_native_ffi_pitch_limit_from_native(const mln_pitch_limit* in);
G_GNUC_INTERNAL MaplibreNativeFfiCameraSettings*
maplibre_native_ffi_camera_settings_from_native(const mln_camera_settings* in);
G_GNUC_INTERNAL MaplibreNativeFfiCameraTransitionEnd*
maplibre_native_ffi_camera_transition_end_from_native(
  const mln_camera_transition_end* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_camera_transition_end_read(
  MaplibreNativeFfiCameraTransitionEnd* out, const mln_camera_transition_end* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_camera_update_to_native(
  const MaplibreNativeFfiCameraUpdate* self, mln_camera_update* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_canonical_tile_id_to_native(
  const MaplibreNativeFfiCanonicalTileId* self, mln_canonical_tile_id* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiCanonicalTileId*
maplibre_native_ffi_canonical_tile_id_from_native(
  const mln_canonical_tile_id* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_canonical_tile_id_read(
  MaplibreNativeFfiCanonicalTileId* out, const mln_canonical_tile_id* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_cluster_leaf_page_to_native(
  const MaplibreNativeFfiClusterLeafPage* self, mln_cluster_leaf_page* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_cluster_feature_selection_to_native(
  const MaplibreNativeFfiClusterFeatureSelection* self,
  mln_cluster_feature_selection* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_color_to_native(
  const MaplibreNativeFfiColor* self, mln_color* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiColor* maplibre_native_ffi_color_from_native(
  const mln_color* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_color_read(
  MaplibreNativeFfiColor* out, const mln_color* in
);
G_GNUC_INTERNAL MaplibreNativeFfiCrsPoint*
maplibre_native_ffi_crs_point_from_native(const mln_crs_point* in);
G_GNUC_INTERNAL void maplibre_native_ffi_crs_point_read(
  MaplibreNativeFfiCrsPoint* out, const mln_crs_point* in
);
G_GNUC_INTERNAL MaplibreNativeFfiCrsBounds*
maplibre_native_ffi_crs_bounds_from_native(const mln_crs_bounds* in);
G_GNUC_INTERNAL void maplibre_native_ffi_crs_bounds_read(
  MaplibreNativeFfiCrsBounds* out, const mln_crs_bounds* in
);
G_GNUC_INTERNAL void
maplibre_native_ffi_d3d12_borrowed_textures_target_to_native(
  const MaplibreNativeFfiD3d12BorrowedTexturesTarget* self,
  mln_d3d12_borrowed_textures_target* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiD3d12BorrowedTexturesTarget*
maplibre_native_ffi_d3d12_borrowed_textures_target_copy(
  const MaplibreNativeFfiD3d12BorrowedTexturesTarget* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_d3d12_composition_target_to_native(
  const MaplibreNativeFfiD3d12CompositionTarget* self,
  mln_d3d12_composition_target* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiD3d12CompositionTarget*
maplibre_native_ffi_d3d12_composition_target_copy(
  const MaplibreNativeFfiD3d12CompositionTarget* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_d3d12_device_descriptor_to_native(
  const MaplibreNativeFfiD3d12DeviceDescriptor* self,
  mln_d3d12_device_descriptor* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiD3d12DeviceDescriptor*
maplibre_native_ffi_d3d12_device_descriptor_from_native(
  const mln_d3d12_device_descriptor* in
);
G_GNUC_INTERNAL MaplibreNativeFfiD3d12DeviceDescriptor*
maplibre_native_ffi_d3d12_device_descriptor_copy(
  const MaplibreNativeFfiD3d12DeviceDescriptor* self
);
G_GNUC_INTERNAL MaplibreNativeFfiD3d12GpuTexture*
maplibre_native_ffi_d3d12_gpu_texture_from_native(
  const mln_d3d12_gpu_texture* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_d3d12_image_frame_to_native(
  const MaplibreNativeFfiD3d12ImageFrame* self, mln_d3d12_image_frame* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiD3d12ImageFrame*
maplibre_native_ffi_d3d12_image_frame_copy(
  const MaplibreNativeFfiD3d12ImageFrame* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_dma_buf_format_to_native(
  const MaplibreNativeFfiDmaBufFormat* self, mln_dma_buf_format* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL gpointer
maplibre_native_ffi_dma_buf_format_copy_func(gconstpointer self, gpointer data);
G_GNUC_INTERNAL void maplibre_native_ffi_dynamic_image_region_to_native(
  const MaplibreNativeFfiDynamicImageRegion* self,
  mln_dynamic_image_region* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_egl_context_descriptor_to_native(
  const MaplibreNativeFfiEglContextDescriptor* self,
  mln_egl_context_descriptor* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiEglContextDescriptor*
maplibre_native_ffi_egl_context_descriptor_copy(
  const MaplibreNativeFfiEglContextDescriptor* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_exported_ring_target_to_native(
  const MaplibreNativeFfiExportedRingTarget* self,
  mln_exported_ring_target* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiExportedRingTarget*
maplibre_native_ffi_exported_ring_target_copy(
  const MaplibreNativeFfiExportedRingTarget* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_feature_id_to_native(
  const MaplibreNativeFfiFeatureId* self, mln_feature_id* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_feature_state_selector_to_native(
  const MaplibreNativeFfiFeatureStateSelector* self,
  mln_feature_state_selector* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_frame_demand_to_native(
  const MaplibreNativeFfiFrameDemand* self, mln_frame_demand* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_frame_pacing_options_to_native(
  const MaplibreNativeFfiFramePacingOptions* self,
  mln_frame_pacing_options* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiVec4* maplibre_native_ffi_vec4_from_native(
  const mln_vec4* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_vec4_read(
  MaplibreNativeFfiVec4* out, const mln_vec4* in
);
G_GNUC_INTERNAL MaplibreNativeFfiMat4* maplibre_native_ffi_mat4_from_native(
  const mln_mat4* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_mat4_read(
  MaplibreNativeFfiMat4* out, const mln_mat4* in
);
G_GNUC_INTERNAL MaplibreNativeFfiFrameTransform*
maplibre_native_ffi_frame_transform_from_native(const mln_frame_transform* in);
G_GNUC_INTERNAL void maplibre_native_ffi_frame_transform_read(
  MaplibreNativeFfiFrameTransform* out, const mln_frame_transform* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_vec3_to_native(
  const MaplibreNativeFfiVec3* self, mln_vec3* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiVec3* maplibre_native_ffi_vec3_from_native(
  const mln_vec3* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_vec3_read(
  MaplibreNativeFfiVec3* out, const mln_vec3* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_quaternion_to_native(
  const MaplibreNativeFfiQuaternion* self, mln_quaternion* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiQuaternion*
maplibre_native_ffi_quaternion_from_native(const mln_quaternion* in);
G_GNUC_INTERNAL void maplibre_native_ffi_quaternion_read(
  MaplibreNativeFfiQuaternion* out, const mln_quaternion* in
);
G_GNUC_INTERNAL MaplibreNativeFfiFreeCamera*
maplibre_native_ffi_free_camera_from_native(const mln_free_camera* in);
G_GNUC_INTERNAL void maplibre_native_ffi_free_camera_read(
  MaplibreNativeFfiFreeCamera* out, const mln_free_camera* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_free_camera_options_to_native(
  const MaplibreNativeFfiFreeCameraOptions* self, mln_free_camera_options* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_gesture_axes_to_native(
  const MaplibreNativeFfiGestureAxes* self, mln_gesture_axes* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiGestureAxes*
maplibre_native_ffi_gesture_axes_copy(const MaplibreNativeFfiGestureAxes* self);
G_GNUC_INTERNAL MaplibreNativeFfiGestureAxesSettings*
maplibre_native_ffi_gesture_axes_settings_from_native(
  const mln_gesture_axes_settings* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_gesture_axes_settings_read(
  MaplibreNativeFfiGestureAxesSettings* out, const mln_gesture_axes_settings* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_gesture_drag_options_to_native(
  const MaplibreNativeFfiGestureDragOptions* self,
  mln_gesture_drag_options* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiGestureDragOptions*
maplibre_native_ffi_gesture_drag_options_copy(
  const MaplibreNativeFfiGestureDragOptions* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_gesture_pinch_options_to_native(
  const MaplibreNativeFfiGesturePinchOptions* self,
  mln_gesture_pinch_options* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiGesturePinchOptions*
maplibre_native_ffi_gesture_pinch_options_copy(
  const MaplibreNativeFfiGesturePinchOptions* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_gesture_tap_drag_options_to_native(
  const MaplibreNativeFfiGestureTapDragOptions* self,
  mln_gesture_tap_drag_options* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiGestureTapDragOptions*
maplibre_native_ffi_gesture_tap_drag_options_copy(
  const MaplibreNativeFfiGestureTapDragOptions* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_gesture_tap_zoom_options_to_native(
  const MaplibreNativeFfiGestureTapZoomOptions* self,
  mln_gesture_tap_zoom_options* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiGestureTapZoomOptions*
maplibre_native_ffi_gesture_tap_zoom_options_copy(
  const MaplibreNativeFfiGestureTapZoomOptions* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_gesture_box_zoom_options_to_native(
  const MaplibreNativeFfiGestureBoxZoomOptions* self,
  mln_gesture_box_zoom_options* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiGestureBoxZoomOptions*
maplibre_native_ffi_gesture_box_zoom_options_copy(
  const MaplibreNativeFfiGestureBoxZoomOptions* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_gesture_delta_options_to_native(
  const MaplibreNativeFfiGestureDeltaOptions* self,
  mln_gesture_delta_options* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiGestureDeltaOptions*
maplibre_native_ffi_gesture_delta_options_copy(
  const MaplibreNativeFfiGestureDeltaOptions* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_gesture_behavior_options_to_native(
  const MaplibreNativeFfiGestureBehaviorOptions* self,
  mln_gesture_behavior_options* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiGestureBehaviorOptions*
maplibre_native_ffi_gesture_behavior_options_copy(
  const MaplibreNativeFfiGestureBehaviorOptions* self
);
G_GNUC_INTERNAL MaplibreNativeFfiGestureDragSettings*
maplibre_native_ffi_gesture_drag_settings_from_native(
  const mln_gesture_drag_settings* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_gesture_drag_settings_read(
  MaplibreNativeFfiGestureDragSettings* out, const mln_gesture_drag_settings* in
);
G_GNUC_INTERNAL MaplibreNativeFfiGesturePinchSettings*
maplibre_native_ffi_gesture_pinch_settings_from_native(
  const mln_gesture_pinch_settings* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_gesture_pinch_settings_read(
  MaplibreNativeFfiGesturePinchSettings* out,
  const mln_gesture_pinch_settings* in
);
G_GNUC_INTERNAL MaplibreNativeFfiGestureTapDragSettings*
maplibre_native_ffi_gesture_tap_drag_settings_from_native(
  const mln_gesture_tap_drag_settings* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_gesture_tap_drag_settings_read(
  MaplibreNativeFfiGestureTapDragSettings* out,
  const mln_gesture_tap_drag_settings* in
);
G_GNUC_INTERNAL MaplibreNativeFfiGestureTapZoomSettings*
maplibre_native_ffi_gesture_tap_zoom_settings_from_native(
  const mln_gesture_tap_zoom_settings* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_gesture_tap_zoom_settings_read(
  MaplibreNativeFfiGestureTapZoomSettings* out,
  const mln_gesture_tap_zoom_settings* in
);
G_GNUC_INTERNAL MaplibreNativeFfiGestureBoxZoomSettings*
maplibre_native_ffi_gesture_box_zoom_settings_from_native(
  const mln_gesture_box_zoom_settings* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_gesture_box_zoom_settings_read(
  MaplibreNativeFfiGestureBoxZoomSettings* out,
  const mln_gesture_box_zoom_settings* in
);
G_GNUC_INTERNAL MaplibreNativeFfiGestureDeltaSettings*
maplibre_native_ffi_gesture_delta_settings_from_native(
  const mln_gesture_delta_settings* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_gesture_delta_settings_read(
  MaplibreNativeFfiGestureDeltaSettings* out,
  const mln_gesture_delta_settings* in
);
G_GNUC_INTERNAL MaplibreNativeFfiGestureBehaviorSettings*
maplibre_native_ffi_gesture_behavior_settings_from_native(
  const mln_gesture_behavior_settings* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_gesture_behavior_settings_read(
  MaplibreNativeFfiGestureBehaviorSettings* out,
  const mln_gesture_behavior_settings* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_gesture_confirm_tap_to_native(
  const MaplibreNativeFfiGestureConfirmTap* self, mln_gesture_confirm_tap* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_gesture_delta_to_native(
  const MaplibreNativeFfiGestureDelta* self, mln_gesture_delta* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_gesture_fling_to_native(
  const MaplibreNativeFfiGestureFling* self, mln_gesture_fling* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_gesture_delta_end_to_native(
  const MaplibreNativeFfiGestureDeltaEnd* self, mln_gesture_delta_end* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_gesture_drag_decision_to_native(
  const MaplibreNativeFfiGestureDragDecision* self,
  mln_gesture_drag_decision* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiGestureDragPending*
maplibre_native_ffi_gesture_drag_pending_from_native(
  const mln_gesture_drag_pending* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_gesture_drag_pending_read(
  MaplibreNativeFfiGestureDragPending* out, const mln_gesture_drag_pending* in
);
G_GNUC_INTERNAL MaplibreNativeFfiGestureTap*
maplibre_native_ffi_gesture_tap_from_native(const mln_gesture_tap* in);
G_GNUC_INTERNAL void maplibre_native_ffi_gesture_tap_read(
  MaplibreNativeFfiGestureTap* out, const mln_gesture_tap* in
);
G_GNUC_INTERNAL MaplibreNativeFfiGestureEvent*
maplibre_native_ffi_gesture_event_from_native(const mln_gesture_event* in);
G_GNUC_INTERNAL gpointer
maplibre_native_ffi_gesture_event_copy_func(gconstpointer self, gpointer data);
G_GNUC_INTERNAL void maplibre_native_ffi_gesture_pointer_down_to_native(
  const MaplibreNativeFfiGesturePointerDown* self,
  mln_gesture_pointer_down* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_gesture_pointer_to_native(
  const MaplibreNativeFfiGesturePointer* self, mln_gesture_pointer* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_gesture_input_to_native(
  const MaplibreNativeFfiGestureInput* self, mln_gesture_input* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiGestureMetricSettings*
maplibre_native_ffi_gesture_metric_settings_from_native(
  const mln_gesture_metric_settings* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_gesture_metric_settings_read(
  MaplibreNativeFfiGestureMetricSettings* out,
  const mln_gesture_metric_settings* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_gesture_metrics_to_native(
  const MaplibreNativeFfiGestureMetrics* self, mln_gesture_metrics* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiGestureMetrics*
maplibre_native_ffi_gesture_metrics_copy(
  const MaplibreNativeFfiGestureMetrics* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_gesture_options_to_native(
  const MaplibreNativeFfiGestureOptions* self, mln_gesture_options* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_screen_box_to_native(
  const MaplibreNativeFfiScreenBox* self, mln_screen_box* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiScreenBox*
maplibre_native_ffi_screen_box_from_native(const mln_screen_box* in);
G_GNUC_INTERNAL void maplibre_native_ffi_screen_box_read(
  MaplibreNativeFfiScreenBox* out, const mln_screen_box* in
);
G_GNUC_INTERNAL MaplibreNativeFfiGestureResult*
maplibre_native_ffi_gesture_result_from_native(const mln_gesture_result* in);
G_GNUC_INTERNAL MaplibreNativeFfiGestureSettings*
maplibre_native_ffi_gesture_settings_from_native(
  const mln_gesture_settings* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_gesture_settings_read(
  MaplibreNativeFfiGestureSettings* out, const mln_gesture_settings* in
);
G_GNUC_INTERNAL MaplibreNativeFfiGpuDeviceCapabilities*
maplibre_native_ffi_gpu_device_capabilities_from_native(
  const mln_gpu_device_capabilities* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_gpu_device_capabilities_read(
  MaplibreNativeFfiGpuDeviceCapabilities* out,
  const mln_gpu_device_capabilities* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_vulkan_context_descriptor_to_native(
  const MaplibreNativeFfiVulkanContextDescriptor* self,
  mln_vulkan_context_descriptor* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiVulkanContextDescriptor*
maplibre_native_ffi_vulkan_context_descriptor_from_native(
  const mln_vulkan_context_descriptor* in
);
G_GNUC_INTERNAL MaplibreNativeFfiVulkanContextDescriptor*
maplibre_native_ffi_vulkan_context_descriptor_copy(
  const MaplibreNativeFfiVulkanContextDescriptor* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_queue_lock_to_native(
  const MaplibreNativeFfiQueueLock* self, mln_queue_lock* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_vulkan_device_descriptor_to_native(
  const MaplibreNativeFfiVulkanDeviceDescriptor* self,
  mln_vulkan_device_descriptor* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiVulkanDeviceDescriptor*
maplibre_native_ffi_vulkan_device_descriptor_copy(
  const MaplibreNativeFfiVulkanDeviceDescriptor* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_metal_device_descriptor_to_native(
  const MaplibreNativeFfiMetalDeviceDescriptor* self,
  mln_metal_device_descriptor* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiMetalDeviceDescriptor*
maplibre_native_ffi_metal_device_descriptor_copy(
  const MaplibreNativeFfiMetalDeviceDescriptor* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_wgl_context_descriptor_to_native(
  const MaplibreNativeFfiWglContextDescriptor* self,
  mln_wgl_context_descriptor* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiWglContextDescriptor*
maplibre_native_ffi_wgl_context_descriptor_copy(
  const MaplibreNativeFfiWglContextDescriptor* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_web_gl_context_descriptor_to_native(
  const MaplibreNativeFfiWebGlContextDescriptor* self,
  mln_web_gl_context_descriptor* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_web_gpu_device_descriptor_to_native(
  const MaplibreNativeFfiWebGpuDeviceDescriptor* self,
  mln_web_gpu_device_descriptor* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_gpu_device_descriptor_to_native(
  const MaplibreNativeFfiGpuDeviceDescriptor* self,
  mln_gpu_device_descriptor* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiGpuDeviceNativeContext*
maplibre_native_ffi_gpu_device_native_context_from_native(
  const mln_gpu_device_native_context* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_gpu_device_options_to_native(
  const MaplibreNativeFfiGpuDeviceOptions* self, mln_gpu_device_options* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_gpu_texture_image_frame_to_native(
  const MaplibreNativeFfiGpuTextureImageFrame* self,
  mln_gpu_texture_image_frame* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiGpuTextureImageFrame*
maplibre_native_ffi_gpu_texture_image_frame_copy(
  const MaplibreNativeFfiGpuTextureImageFrame* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_metal_image_frame_to_native(
  const MaplibreNativeFfiMetalImageFrame* self, mln_metal_image_frame* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiMetalImageFrame*
maplibre_native_ffi_metal_image_frame_copy(
  const MaplibreNativeFfiMetalImageFrame* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_vulkan_image_frame_to_native(
  const MaplibreNativeFfiVulkanImageFrame* self, mln_vulkan_image_frame* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiVulkanImageFrame*
maplibre_native_ffi_vulkan_image_frame_copy(
  const MaplibreNativeFfiVulkanImageFrame* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_open_gl_image_frame_to_native(
  const MaplibreNativeFfiOpenGlImageFrame* self, mln_open_gl_image_frame* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_web_gl_image_frame_to_native(
  const MaplibreNativeFfiWebGlImageFrame* self, mln_web_gl_image_frame* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_web_gpu_image_frame_to_native(
  const MaplibreNativeFfiWebGpuImageFrame* self, mln_web_gpu_image_frame* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiWebGpuImageFrame*
maplibre_native_ffi_web_gpu_image_frame_copy(
  const MaplibreNativeFfiWebGpuImageFrame* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_io_surface_image_frame_to_native(
  const MaplibreNativeFfiIoSurfaceImageFrame* self,
  mln_io_surface_image_frame* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiIoSurfaceImageFrame*
maplibre_native_ffi_io_surface_image_frame_copy(
  const MaplibreNativeFfiIoSurfaceImageFrame* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_gpu_image_frame_data_to_native(
  const MaplibreNativeFfiGpuImageFrameData* self,
  mln_gpu_image_frame_kind* out_tag, mln_gpu_image_frame_data* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_gpu_sync_to_native(
  const MaplibreNativeFfiGpuSync* self, mln_gpu_sync* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiGpuSync*
maplibre_native_ffi_gpu_sync_from_native(const mln_gpu_sync* in);
G_GNUC_INTERNAL void maplibre_native_ffi_gpu_sync_read(
  MaplibreNativeFfiGpuSync* out, const mln_gpu_sync* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_gpu_image_release_to_native(
  const MaplibreNativeFfiGpuImageRelease* self, mln_gpu_image_release* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_gpu_image_frame_to_native(
  const MaplibreNativeFfiGpuImageFrame* self, mln_gpu_image_frame* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void
maplibre_native_ffi_gpu_texture_android_hardware_buffer_export_to_native(
  const MaplibreNativeFfiGpuTextureAndroidHardwareBufferExport* self,
  mln_gpu_texture_android_hardware_buffer_export* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_gpu_texture_dma_buf_export_to_native(
  const MaplibreNativeFfiGpuTextureDmaBufExport* self,
  mln_gpu_texture_dma_buf_export* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiGpuTextureDmaBufExport*
maplibre_native_ffi_gpu_texture_dma_buf_export_copy(
  const MaplibreNativeFfiGpuTextureDmaBufExport* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_gpu_texture_export_to_native(
  const MaplibreNativeFfiGpuTextureExport* self, mln_gpu_texture_export* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiMetalGpuTexture*
maplibre_native_ffi_metal_gpu_texture_from_native(
  const mln_metal_gpu_texture* in
);
G_GNUC_INTERNAL MaplibreNativeFfiVulkanGpuTexture*
maplibre_native_ffi_vulkan_gpu_texture_from_native(
  const mln_vulkan_gpu_texture* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_vulkan_gpu_texture_read(
  MaplibreNativeFfiVulkanGpuTexture* out, const mln_vulkan_gpu_texture* in
);
G_GNUC_INTERNAL MaplibreNativeFfiOpenGlGpuTexture*
maplibre_native_ffi_open_gl_gpu_texture_from_native(
  const mln_open_gl_gpu_texture* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_open_gl_gpu_texture_read(
  MaplibreNativeFfiOpenGlGpuTexture* out, const mln_open_gl_gpu_texture* in
);
G_GNUC_INTERNAL MaplibreNativeFfiWebGlGpuTexture*
maplibre_native_ffi_web_gl_gpu_texture_from_native(
  const mln_web_gl_gpu_texture* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_web_gl_gpu_texture_read(
  MaplibreNativeFfiWebGlGpuTexture* out, const mln_web_gl_gpu_texture* in
);
G_GNUC_INTERNAL MaplibreNativeFfiWebGpuGpuTexture*
maplibre_native_ffi_web_gpu_gpu_texture_from_native(
  const mln_web_gpu_gpu_texture* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_web_gpu_gpu_texture_read(
  MaplibreNativeFfiWebGpuGpuTexture* out, const mln_web_gpu_gpu_texture* in
);
G_GNUC_INTERNAL MaplibreNativeFfiOpaqueFdGpuTexture*
maplibre_native_ffi_opaque_fd_gpu_texture_from_native(
  const mln_opaque_fd_gpu_texture* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_opaque_fd_gpu_texture_read(
  MaplibreNativeFfiOpaqueFdGpuTexture* out, const mln_opaque_fd_gpu_texture* in
);
G_GNUC_INTERNAL MaplibreNativeFfiGpuTextureInfo*
maplibre_native_ffi_gpu_texture_info_from_native(
  const mln_gpu_texture_info* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_gpu_texture_options_to_native(
  const MaplibreNativeFfiGpuTextureOptions* self, mln_gpu_texture_options* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_http_header_to_native(
  const MaplibreNativeFfiHttpHeader* self, mln_http_header* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL gpointer
maplibre_native_ffi_http_header_copy_func(gconstpointer self, gpointer data);
G_GNUC_INTERNAL MaplibreNativeFfiHttpHeader*
maplibre_native_ffi_http_header_copy(const MaplibreNativeFfiHttpHeader* self);
G_GNUC_INTERNAL void maplibre_native_ffi_image_content_to_native(
  const MaplibreNativeFfiImageContent* self, mln_image_content* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiImageContent*
maplibre_native_ffi_image_content_from_native(const mln_image_content* in);
G_GNUC_INTERNAL void maplibre_native_ffi_image_content_read(
  MaplibreNativeFfiImageContent* out, const mln_image_content* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_premultiplied_rgba8_image_to_native(
  const MaplibreNativeFfiPremultipliedRgba8Image* self,
  mln_premultiplied_rgba8_image* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiPremultipliedRgba8Image*
maplibre_native_ffi_premultiplied_rgba8_image_copy(
  const MaplibreNativeFfiPremultipliedRgba8Image* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_image_source_options_to_native(
  const MaplibreNativeFfiImageSourceOptions* self,
  mln_image_source_options* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_image_stretch_to_native(
  const MaplibreNativeFfiImageStretch* self, mln_image_stretch* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiImageStretch*
maplibre_native_ffi_image_stretch_from_native(const mln_image_stretch* in);
G_GNUC_INTERNAL void maplibre_native_ffi_image_stretch_read(
  MaplibreNativeFfiImageStretch* out, const mln_image_stretch* in
);
G_GNUC_INTERNAL gpointer
maplibre_native_ffi_image_stretch_copy_func(gconstpointer self, gpointer data);
G_GNUC_INTERNAL void maplibre_native_ffi_json_document_to_native(
  const MaplibreNativeFfiJsonDocument* self, mln_json_document* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiLibraryCapabilities*
maplibre_native_ffi_library_capabilities_from_native(
  const mln_library_capabilities* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_library_capabilities_read(
  MaplibreNativeFfiLibraryCapabilities* out, const mln_library_capabilities* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_logical_extent_to_native(
  const MaplibreNativeFfiLogicalExtent* self, mln_logical_extent* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiLogicalExtent*
maplibre_native_ffi_logical_extent_from_native(const mln_logical_extent* in);
G_GNUC_INTERNAL void maplibre_native_ffi_logical_extent_read(
  MaplibreNativeFfiLogicalExtent* out, const mln_logical_extent* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_map_create_options_to_native(
  const MaplibreNativeFfiMapCreateOptions* self, mln_map_create_options* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_map_options_to_native(
  const MaplibreNativeFfiMapOptions* self, mln_map_options* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiMapTileSettings*
maplibre_native_ffi_map_tile_settings_from_native(
  const mln_map_tile_settings* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_map_tile_settings_read(
  MaplibreNativeFfiMapTileSettings* out, const mln_map_tile_settings* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_map_viewport_to_native(
  const MaplibreNativeFfiMapViewport* self, mln_map_viewport* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiMapViewport*
maplibre_native_ffi_map_viewport_from_native(const mln_map_viewport* in);
G_GNUC_INTERNAL MaplibreNativeFfiMapViewport*
maplibre_native_ffi_map_viewport_copy(const MaplibreNativeFfiMapViewport* self);
G_GNUC_INTERNAL void maplibre_native_ffi_projection_definition_to_native(
  const MaplibreNativeFfiProjectionDefinition* self,
  mln_projection_definition* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiProjectionDefinition*
maplibre_native_ffi_projection_definition_from_native(
  const mln_projection_definition* in
);
G_GNUC_INTERNAL MaplibreNativeFfiProjectionDefinition*
maplibre_native_ffi_projection_definition_copy(
  const MaplibreNativeFfiProjectionDefinition* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_map_view_to_native(
  const MaplibreNativeFfiMapView* self, mln_map_view* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiMapView*
maplibre_native_ffi_map_view_from_native(const mln_map_view* in);
G_GNUC_INTERNAL MaplibreNativeFfiMapView* maplibre_native_ffi_map_view_copy(
  const MaplibreNativeFfiMapView* self
);
G_GNUC_INTERNAL MaplibreNativeFfiMapTransitionSettings*
maplibre_native_ffi_map_transition_settings_from_native(
  const mln_map_transition_settings* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_map_transition_settings_read(
  MaplibreNativeFfiMapTransitionSettings* out,
  const mln_map_transition_settings* in
);
G_GNUC_INTERNAL MaplibreNativeFfiNorthDirection*
maplibre_native_ffi_north_direction_from_native(const mln_north_direction* in);
G_GNUC_INTERNAL MaplibreNativeFfiMapSnapshot*
maplibre_native_ffi_map_snapshot_from_native(const mln_map_snapshot* in);
G_GNUC_INTERNAL void
maplibre_native_ffi_metal_borrowed_textures_target_to_native(
  const MaplibreNativeFfiMetalBorrowedTexturesTarget* self,
  mln_metal_borrowed_textures_target* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiMetalBorrowedTexturesTarget*
maplibre_native_ffi_metal_borrowed_textures_target_copy(
  const MaplibreNativeFfiMetalBorrowedTexturesTarget* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_metal_layer_target_to_native(
  const MaplibreNativeFfiMetalLayerTarget* self, mln_metal_layer_target* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiMetalLayerTarget*
maplibre_native_ffi_metal_layer_target_copy(
  const MaplibreNativeFfiMetalLayerTarget* self
);
G_GNUC_INTERNAL MaplibreNativeFfiNetworkState*
maplibre_native_ffi_network_state_from_native(const mln_network_state* in);
G_GNUC_INTERNAL void maplibre_native_ffi_network_state_read(
  MaplibreNativeFfiNetworkState* out, const mln_network_state* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_offline_region_shape_to_native(
  const MaplibreNativeFfiOfflineRegionShape* self,
  mln_offline_region_definition_type* out_tag, mln_offline_region_shape* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiOfflineRegionShape*
maplibre_native_ffi_offline_region_shape_from_native(
  gint64 tag, const mln_offline_region_shape* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_offline_region_definition_to_native(
  const MaplibreNativeFfiOfflineRegionDefinition* self,
  mln_offline_region_definition* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiOfflineRegionDefinition*
maplibre_native_ffi_offline_region_definition_from_native(
  const mln_offline_region_definition* in
);
G_GNUC_INTERNAL MaplibreNativeFfiOfflineRegionDefinition*
maplibre_native_ffi_offline_region_definition_copy(
  const MaplibreNativeFfiOfflineRegionDefinition* self
);
G_GNUC_INTERNAL MaplibreNativeFfiOfflineRegionExpiry*
maplibre_native_ffi_offline_region_expiry_from_native(
  const mln_offline_region_expiry* in
);
G_GNUC_INTERNAL MaplibreNativeFfiOfflineRegionInfo*
maplibre_native_ffi_offline_region_info_from_native(
  const mln_offline_region_info* in
);
G_GNUC_INTERNAL MaplibreNativeFfiOfflineRegionStatus*
maplibre_native_ffi_offline_region_status_from_native(
  const mln_offline_region_status* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_offline_region_status_read(
  MaplibreNativeFfiOfflineRegionStatus* out, const mln_offline_region_status* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_offline_region_update_to_native(
  const MaplibreNativeFfiOfflineRegionUpdate* self,
  mln_offline_region_update* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_offscreen_target_to_native(
  const MaplibreNativeFfiOffscreenTarget* self, mln_offscreen_target* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_ohos_window_target_to_native(
  const MaplibreNativeFfiOhosWindowTarget* self, mln_ohos_window_target* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiOhosWindowTarget*
maplibre_native_ffi_ohos_window_target_copy(
  const MaplibreNativeFfiOhosWindowTarget* self
);
G_GNUC_INTERNAL void
maplibre_native_ffi_open_gl_borrowed_textures_target_to_native(
  const MaplibreNativeFfiOpenGlBorrowedTexturesTarget* self,
  mln_open_gl_borrowed_textures_target* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiOpenGlBorrowedTexturesTarget*
maplibre_native_ffi_open_gl_borrowed_textures_target_copy(
  const MaplibreNativeFfiOpenGlBorrowedTexturesTarget* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_open_gl_surface_target_to_native(
  const MaplibreNativeFfiOpenGlSurfaceTarget* self,
  mln_open_gl_surface_target* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiOpenGlSurfaceTarget*
maplibre_native_ffi_open_gl_surface_target_copy(
  const MaplibreNativeFfiOpenGlSurfaceTarget* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_plugin_entry_point_module_to_native(
  const MaplibreNativeFfiPluginEntryPointModule* self,
  mln_plugin_entry_point_module* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiPluginEntryPointModule*
maplibre_native_ffi_plugin_entry_point_module_copy(
  const MaplibreNativeFfiPluginEntryPointModule* self
);
G_GNUC_INTERNAL void
maplibre_native_ffi_plugin_geometry_source_options_to_native(
  const MaplibreNativeFfiPluginGeometrySourceOptions* self,
  mln_plugin_geometry_source_options* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiPluginGeometrySourceOptions*
maplibre_native_ffi_plugin_geometry_source_options_copy(
  const MaplibreNativeFfiPluginGeometrySourceOptions* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_plugin_library_path_module_to_native(
  const MaplibreNativeFfiPluginLibraryPathModule* self,
  mln_plugin_library_path_module* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiPluginLibraryPathModule*
maplibre_native_ffi_plugin_library_path_module_copy(
  const MaplibreNativeFfiPluginLibraryPathModule* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_plugin_web_module_to_native(
  const MaplibreNativeFfiPluginWebModule* self, mln_plugin_web_module* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiPluginWebModule*
maplibre_native_ffi_plugin_web_module_copy(
  const MaplibreNativeFfiPluginWebModule* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_plugin_module_to_native(
  const MaplibreNativeFfiPluginModule* self, mln_plugin_module* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void
maplibre_native_ffi_plugin_raster_dem_source_options_to_native(
  const MaplibreNativeFfiPluginRasterDemSourceOptions* self,
  mln_plugin_raster_dem_source_options* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiPluginRasterDemSourceOptions*
maplibre_native_ffi_plugin_raster_dem_source_options_copy(
  const MaplibreNativeFfiPluginRasterDemSourceOptions* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_plugin_source_handler_to_native(
  const MaplibreNativeFfiPluginSourceHandler* self,
  mln_plugin_source_handler* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_plugin_source_kind_options_to_native(
  const MaplibreNativeFfiPluginSourceKindOptions* self,
  mln_plugin_source_kind* out_tag, mln_plugin_source_kind_options* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_plugin_source_type_options_to_native(
  const MaplibreNativeFfiPluginSourceTypeOptions* self,
  mln_plugin_source_type_options* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_plugin_tile_times_to_native(
  const MaplibreNativeFfiPluginTileTimes* self, mln_plugin_tile_times* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiPluginTileTimes*
maplibre_native_ffi_plugin_tile_times_copy(
  const MaplibreNativeFfiPluginTileTimes* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_plugin_tile_bytes_to_native(
  const MaplibreNativeFfiPluginTileBytes* self, mln_plugin_tile_bytes* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiPluginTileBytes*
maplibre_native_ffi_plugin_tile_bytes_copy(
  const MaplibreNativeFfiPluginTileBytes* self
);
G_GNUC_INTERNAL MaplibreNativeFfiPluginTileCancelInfo*
maplibre_native_ffi_plugin_tile_cancel_info_from_native(
  const mln_plugin_tile_cancel_info* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_plugin_tile_error_to_native(
  const MaplibreNativeFfiPluginTileError* self, mln_plugin_tile_error* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiPluginTileError*
maplibre_native_ffi_plugin_tile_error_copy(
  const MaplibreNativeFfiPluginTileError* self
);
G_GNUC_INTERNAL MaplibreNativeFfiPluginTileFetchInfo*
maplibre_native_ffi_plugin_tile_fetch_info_from_native(
  const mln_plugin_tile_fetch_info* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_plugin_tile_json_to_native(
  const MaplibreNativeFfiPluginTileJson* self, mln_plugin_tile_json* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiPluginTileJson*
maplibre_native_ffi_plugin_tile_json_copy(
  const MaplibreNativeFfiPluginTileJson* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_plugin_tile_response_to_native(
  const MaplibreNativeFfiPluginTileResponse* self,
  mln_plugin_tile_response* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiProjectedPoint*
maplibre_native_ffi_projected_point_from_native(const mln_projected_point* in);
G_GNUC_INTERNAL void maplibre_native_ffi_projected_point_read(
  MaplibreNativeFfiProjectedPoint* out, const mln_projected_point* in
);
G_GNUC_INTERNAL MaplibreNativeFfiRenderAbandonResult*
maplibre_native_ffi_render_abandon_result_from_native(
  const mln_render_abandon_result* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_render_abandon_result_read(
  MaplibreNativeFfiRenderAbandonResult* out, const mln_render_abandon_result* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_wake_to_native(
  const MaplibreNativeFfiWake* self, mln_wake* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_render_attach_options_to_native(
  const MaplibreNativeFfiRenderAttachOptions* self,
  mln_render_attach_options* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiRenderCapabilities*
maplibre_native_ffi_render_capabilities_from_native(
  const mln_render_capabilities* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_render_capabilities_read(
  MaplibreNativeFfiRenderCapabilities* out, const mln_render_capabilities* in
);
G_GNUC_INTERNAL MaplibreNativeFfiRenderFrameResult*
maplibre_native_ffi_render_frame_result_from_native(
  const mln_render_frame_result* in
);
G_GNUC_INTERNAL MaplibreNativeFfiRenderSnapshot*
maplibre_native_ffi_render_snapshot_from_native(const mln_render_snapshot* in);
G_GNUC_INTERNAL void maplibre_native_ffi_render_snapshot_read(
  MaplibreNativeFfiRenderSnapshot* out, const mln_render_snapshot* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_win32_window_target_to_native(
  const MaplibreNativeFfiWin32WindowTarget* self, mln_win32_window_target* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiWin32WindowTarget*
maplibre_native_ffi_win32_window_target_copy(
  const MaplibreNativeFfiWin32WindowTarget* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_xlib_window_target_to_native(
  const MaplibreNativeFfiXlibWindowTarget* self, mln_xlib_window_target* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiXlibWindowTarget*
maplibre_native_ffi_xlib_window_target_copy(
  const MaplibreNativeFfiXlibWindowTarget* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_wayland_surface_target_to_native(
  const MaplibreNativeFfiWaylandSurfaceTarget* self,
  mln_wayland_surface_target* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiWaylandSurfaceTarget*
maplibre_native_ffi_wayland_surface_target_copy(
  const MaplibreNativeFfiWaylandSurfaceTarget* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_vulkan_surface_target_to_native(
  const MaplibreNativeFfiVulkanSurfaceTarget* self,
  mln_vulkan_surface_target* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_vulkan_borrowed_texture_to_native(
  const MaplibreNativeFfiVulkanBorrowedTexture* self,
  mln_vulkan_borrowed_texture* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL gpointer maplibre_native_ffi_vulkan_borrowed_texture_copy_func(
  gconstpointer self, gpointer data
);
G_GNUC_INTERNAL void
maplibre_native_ffi_vulkan_borrowed_textures_target_to_native(
  const MaplibreNativeFfiVulkanBorrowedTexturesTarget* self,
  mln_vulkan_borrowed_textures_target* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiVulkanBorrowedTexturesTarget*
maplibre_native_ffi_vulkan_borrowed_textures_target_copy(
  const MaplibreNativeFfiVulkanBorrowedTexturesTarget* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_web_canvas_target_to_native(
  const MaplibreNativeFfiWebCanvasTarget* self, mln_web_canvas_target* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiWebCanvasTarget*
maplibre_native_ffi_web_canvas_target_copy(
  const MaplibreNativeFfiWebCanvasTarget* self
);
G_GNUC_INTERNAL void
maplibre_native_ffi_web_gl_borrowed_textures_target_to_native(
  const MaplibreNativeFfiWebGlBorrowedTexturesTarget* self,
  mln_web_gl_borrowed_textures_target* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiWebGlBorrowedTexturesTarget*
maplibre_native_ffi_web_gl_borrowed_textures_target_copy(
  const MaplibreNativeFfiWebGlBorrowedTexturesTarget* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_render_target_to_native(
  const MaplibreNativeFfiRenderTarget* self, mln_render_target* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiRenderedFeature*
maplibre_native_ffi_rendered_feature_from_native(
  const mln_rendered_feature* in
);
G_GNUC_INTERNAL void
maplibre_native_ffi_rendered_feature_query_options_to_native(
  const MaplibreNativeFfiRenderedFeatureQueryOptions* self,
  mln_rendered_feature_query_options* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_screen_line_string_to_native(
  const MaplibreNativeFfiScreenLineString* self, mln_screen_line_string* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiScreenLineString*
maplibre_native_ffi_screen_line_string_copy(
  const MaplibreNativeFfiScreenLineString* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_rendered_query_geometry_to_native(
  const MaplibreNativeFfiRenderedQueryGeometry* self,
  mln_rendered_query_geometry* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiRenderingStats*
maplibre_native_ffi_rendering_stats_from_native(const mln_rendering_stats* in);
G_GNUC_INTERNAL void maplibre_native_ffi_rendering_stats_read(
  MaplibreNativeFfiRenderingStats* out, const mln_rendering_stats* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_resource_route_to_native(
  const MaplibreNativeFfiResourceRoute* self, mln_resource_route* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL gpointer
maplibre_native_ffi_resource_route_copy_func(gconstpointer self, gpointer data);
G_GNUC_INTERNAL MaplibreNativeFfiResourceRoute*
maplibre_native_ffi_resource_route_copy(
  const MaplibreNativeFfiResourceRoute* self
);
G_GNUC_INTERNAL void maplibre_native_ffi_resource_provider_to_native(
  const MaplibreNativeFfiResourceProvider* self, mln_resource_provider* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiResourceRange*
maplibre_native_ffi_resource_range_from_native(const mln_resource_range* in);
G_GNUC_INTERNAL void maplibre_native_ffi_resource_range_read(
  MaplibreNativeFfiResourceRange* out, const mln_resource_range* in
);
G_GNUC_INTERNAL void
maplibre_native_ffi_resource_request_cancel_handler_to_native(
  const MaplibreNativeFfiResourceRequestCancelHandler* self,
  mln_resource_request_cancel_handler* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiResourceRequestInfo*
maplibre_native_ffi_resource_request_info_from_native(
  const mln_resource_request_info* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_resource_response_to_native(
  const MaplibreNativeFfiResourceResponse* self, mln_resource_response* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_resource_transform_to_native(
  const MaplibreNativeFfiResourceTransform* self, mln_resource_transform* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_resource_transform_error_to_native(
  const MaplibreNativeFfiResourceTransformError* self,
  mln_resource_transform_error* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_resource_transform_response_to_native(
  const MaplibreNativeFfiResourceTransformResponse* self,
  mln_resource_transform_response* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiRuntimeEventCameraChange*
maplibre_native_ffi_runtime_event_camera_change_from_native(
  const mln_runtime_event_camera_change* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_runtime_event_camera_change_read(
  MaplibreNativeFfiRuntimeEventCameraChange* out,
  const mln_runtime_event_camera_change* in
);
G_GNUC_INTERNAL MaplibreNativeFfiRuntimeEventLoadingFailed*
maplibre_native_ffi_runtime_event_loading_failed_from_native(
  const mln_runtime_event_loading_failed* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_runtime_event_loading_failed_read(
  MaplibreNativeFfiRuntimeEventLoadingFailed* out,
  const mln_runtime_event_loading_failed* in
);
G_GNUC_INTERNAL MaplibreNativeFfiRuntimeEventRenderFrame*
maplibre_native_ffi_runtime_event_render_frame_from_native(
  const mln_runtime_event_render_frame* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_runtime_event_render_frame_read(
  MaplibreNativeFfiRuntimeEventRenderFrame* out,
  const mln_runtime_event_render_frame* in
);
G_GNUC_INTERNAL MaplibreNativeFfiRuntimeEventStyleImage*
maplibre_native_ffi_runtime_event_style_image_from_native(
  const mln_runtime_event_style_image* in
);
G_GNUC_INTERNAL MaplibreNativeFfiTileId*
maplibre_native_ffi_tile_id_from_native(const mln_tile_id* in);
G_GNUC_INTERNAL void maplibre_native_ffi_tile_id_read(
  MaplibreNativeFfiTileId* out, const mln_tile_id* in
);
G_GNUC_INTERNAL MaplibreNativeFfiRuntimeEventTileAction*
maplibre_native_ffi_runtime_event_tile_action_from_native(
  const mln_runtime_event_tile_action* in
);
G_GNUC_INTERNAL MaplibreNativeFfiRuntimeEventSourceChanged*
maplibre_native_ffi_runtime_event_source_changed_from_native(
  const mln_runtime_event_source_changed* in
);
G_GNUC_INTERNAL MaplibreNativeFfiRuntimeEventOfflineRegionStatus*
maplibre_native_ffi_runtime_event_offline_region_status_from_native(
  const mln_runtime_event_offline_region_status* in
);
G_GNUC_INTERNAL void
maplibre_native_ffi_runtime_event_offline_region_status_read(
  MaplibreNativeFfiRuntimeEventOfflineRegionStatus* out,
  const mln_runtime_event_offline_region_status* in
);
G_GNUC_INTERNAL MaplibreNativeFfiRuntimeEventOfflineRegionResponseError*
maplibre_native_ffi_runtime_event_offline_region_response_error_from_native(
  const mln_runtime_event_offline_region_response_error* in
);
G_GNUC_INTERNAL void
maplibre_native_ffi_runtime_event_offline_region_response_error_read(
  MaplibreNativeFfiRuntimeEventOfflineRegionResponseError* out,
  const mln_runtime_event_offline_region_response_error* in
);
G_GNUC_INTERNAL MaplibreNativeFfiRuntimeEventGlyphs*
maplibre_native_ffi_runtime_event_glyphs_from_native(
  const mln_runtime_event_glyphs* in
);
G_GNUC_INTERNAL MaplibreNativeFfiRuntimeEventSprite*
maplibre_native_ffi_runtime_event_sprite_from_native(
  const mln_runtime_event_sprite* in
);
G_GNUC_INTERNAL MaplibreNativeFfiRuntimeEventCameraNotch*
maplibre_native_ffi_runtime_event_camera_notch_from_native(
  const mln_runtime_event_camera_notch* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_runtime_event_camera_notch_read(
  MaplibreNativeFfiRuntimeEventCameraNotch* out,
  const mln_runtime_event_camera_notch* in
);
G_GNUC_INTERNAL MaplibreNativeFfiRuntimeEventCameraMotion*
maplibre_native_ffi_runtime_event_camera_motion_from_native(
  const mln_runtime_event_camera_motion* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_runtime_event_camera_motion_read(
  MaplibreNativeFfiRuntimeEventCameraMotion* out,
  const mln_runtime_event_camera_motion* in
);
G_GNUC_INTERNAL MaplibreNativeFfiRuntimeEventStyleLoaded*
maplibre_native_ffi_runtime_event_style_loaded_from_native(
  const mln_runtime_event_style_loaded* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_runtime_event_style_loaded_read(
  MaplibreNativeFfiRuntimeEventStyleLoaded* out,
  const mln_runtime_event_style_loaded* in
);
G_GNUC_INTERNAL MaplibreNativeFfiRuntimeEventPayload*
maplibre_native_ffi_runtime_event_payload_from_native(
  gint64 tag, const mln_runtime_event_payload* in
);
G_GNUC_INTERNAL MaplibreNativeFfiRuntimeEvent*
maplibre_native_ffi_runtime_event_from_native(const mln_runtime_event* in);
G_GNUC_INTERNAL void maplibre_native_ffi_runtime_event_handler_to_native(
  const MaplibreNativeFfiRuntimeEventHandler* self,
  mln_runtime_event_handler* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_runtime_options_to_native(
  const MaplibreNativeFfiRuntimeOptions* self, mln_runtime_options* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiSourceFeature*
maplibre_native_ffi_source_feature_from_native(const mln_source_feature* in);
G_GNUC_INTERNAL void maplibre_native_ffi_source_feature_query_options_to_native(
  const MaplibreNativeFfiSourceFeatureQueryOptions* self,
  mln_source_feature_query_options* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_source_tile_selection_to_native(
  const MaplibreNativeFfiSourceTileSelection* self,
  mln_source_tile_selection* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_style_expression_camera_to_native(
  const MaplibreNativeFfiStyleExpressionCamera* self,
  mln_style_expression_camera* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiStyleExpressionInfo*
maplibre_native_ffi_style_expression_info_from_native(
  const mln_style_expression_info* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_style_expression_info_read(
  MaplibreNativeFfiStyleExpressionInfo* out, const mln_style_expression_info* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_style_expression_inputs_to_native(
  const MaplibreNativeFfiStyleExpressionInputs* self,
  mln_style_expression_inputs* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_style_expression_type_to_native(
  const MaplibreNativeFfiStyleExpressionType* self,
  mln_style_expression_type* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL void maplibre_native_ffi_style_expression_options_to_native(
  const MaplibreNativeFfiStyleExpressionOptions* self,
  mln_style_expression_options* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiStyleImageInfo*
maplibre_native_ffi_style_image_info_from_native(
  const mln_style_image_info* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_style_image_options_to_native(
  const MaplibreNativeFfiStyleImageOptions* self, mln_style_image_options* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiStyleLayerInfo*
maplibre_native_ffi_style_layer_info_from_native(
  const mln_style_layer_info* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_style_source_options_to_native(
  const MaplibreNativeFfiStyleSourceOptions* self,
  mln_style_source_options* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiTextureImageInfo*
maplibre_native_ffi_texture_image_info_from_native(
  const mln_texture_image_info* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_texture_image_info_read(
  MaplibreNativeFfiTextureImageInfo* out, const mln_texture_image_info* in
);
G_GNUC_INTERNAL MaplibreNativeFfiTextureReadbackResult*
maplibre_native_ffi_texture_readback_result_from_native(
  const mln_texture_readback_result* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_video_source_options_to_native(
  const MaplibreNativeFfiVideoSourceOptions* self,
  mln_video_source_options* out, MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiViewBearingResult*
maplibre_native_ffi_view_bearing_result_from_native(
  const mln_view_bearing_result* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_view_bearing_result_read(
  MaplibreNativeFfiViewBearingResult* out, const mln_view_bearing_result* in
);
G_GNUC_INTERNAL MaplibreNativeFfiViewLocationInfo*
maplibre_native_ffi_view_location_info_from_native(
  const mln_view_location_info* in
);
G_GNUC_INTERNAL void maplibre_native_ffi_world_point_to_native(
  const MaplibreNativeFfiWorldPoint* self, mln_world_point* out,
  MaplibreNativeFfiCall* call
);
G_GNUC_INTERNAL MaplibreNativeFfiWorldPoint*
maplibre_native_ffi_world_point_from_native(const mln_world_point* in);
G_GNUC_INTERNAL void maplibre_native_ffi_world_point_read(
  MaplibreNativeFfiWorldPoint* out, const mln_world_point* in
);

G_END_DECLS

#endif
