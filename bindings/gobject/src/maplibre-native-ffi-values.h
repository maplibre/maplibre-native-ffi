// Generated from the C headers by tools/bindgen. Do not edit.
#ifndef MAPLIBRE_NATIVE_FFI_VALUES_H
#define MAPLIBRE_NATIVE_FFI_VALUES_H

#include <glib-object.h>

#include "maplibre-native-ffi-enums.h"

G_BEGIN_DECLS

/**
 * MAPLIBRE_NATIVE_FFI_DIAGNOSTIC_MESSAGE_CAPACITY:
 *
 * The size of a diagnostic message in bytes, with its terminator.
 *
 * See `MLN_DIAGNOSTIC_MESSAGE_CAPACITY` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
#define MAPLIBRE_NATIVE_FFI_DIAGNOSTIC_MESSAGE_CAPACITY 4096

/**
 * MAPLIBRE_NATIVE_FFI_FRAME_DEMAND_TOKEN_PACED:
 *
 * The token of the frame results of the demands of a map's frame pacing, which
 * `maplibre_native_ffi_map_set_frame_pacing()` sets. Your own demands can't use
 * it.
 *
 * See `MLN_FRAME_DEMAND_TOKEN_PACED` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
#define MAPLIBRE_NATIVE_FFI_FRAME_DEMAND_TOKEN_PACED \
  G_GUINT64_CONSTANT(18446744073709551614)

/**
 * MAPLIBRE_NATIVE_FFI_FRAME_DEMAND_TOKEN_STILL_IMAGE:
 *
 * The token of the frame results of the demand that a map holds for an image of
 * `maplibre_native_ffi_map_request_still_image_async()`, which says how that
 * demand runs. Your own demands can't use it.
 *
 * See `MLN_FRAME_DEMAND_TOKEN_STILL_IMAGE` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
#define MAPLIBRE_NATIVE_FFI_FRAME_DEMAND_TOKEN_STILL_IMAGE \
  G_GUINT64_CONSTANT(18446744073709551615)

/**
 * MAPLIBRE_NATIVE_FFI_GESTURE_RESULT_EVENT_CAPACITY:
 *
 * The most events that one input or tick reports.
 *
 * See `MLN_GESTURE_RESULT_EVENT_CAPACITY` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
#define MAPLIBRE_NATIVE_FFI_GESTURE_RESULT_EVENT_CAPACITY 4

/**
 * MAPLIBRE_NATIVE_FFI_TEXTURE_RING_MAX_DEPTH:
 *
 * The most textures that a map's texture ring can have.
 *
 * See `MLN_TEXTURE_RING_MAX_DEPTH` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
#define MAPLIBRE_NATIVE_FFI_TEXTURE_RING_MAX_DEPTH 8

/**
 * MAPLIBRE_NATIVE_FFI_VULKAN_NON_DISPATCHABLE_HANDLE_NULL:
 *
 * The null Vulkan non-dispatchable handle.
 *
 * See `MLN_VULKAN_NON_DISPATCHABLE_HANDLE_NULL` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
#define MAPLIBRE_NATIVE_FFI_VULKAN_NON_DISPATCHABLE_HANDLE_NULL 0

typedef struct _MaplibreNativeFfiAcquiredFrame MaplibreNativeFfiAcquiredFrame;
typedef struct _MaplibreNativeFfiGestureRecognizer
  MaplibreNativeFfiGestureRecognizer;
typedef struct _MaplibreNativeFfiGpuDevice MaplibreNativeFfiGpuDevice;
typedef struct _MaplibreNativeFfiMap MaplibreNativeFfiMap;
typedef struct _MaplibreNativeFfiMapProjection MaplibreNativeFfiMapProjection;
typedef struct _MaplibreNativeFfiRegistry MaplibreNativeFfiRegistry;
typedef struct _MaplibreNativeFfiRegistryBuilder
  MaplibreNativeFfiRegistryBuilder;
typedef struct _MaplibreNativeFfiResourceRequest
  MaplibreNativeFfiResourceRequest;
typedef struct _MaplibreNativeFfiResourceTransformRequest
  MaplibreNativeFfiResourceTransformRequest;
typedef struct _MaplibreNativeFfiRuntime MaplibreNativeFfiRuntime;
typedef struct _MaplibreNativeFfiStyleExpression
  MaplibreNativeFfiStyleExpression;
typedef struct _MaplibreNativeFfiTileRequest MaplibreNativeFfiTileRequest;
#define MAPLIBRE_NATIVE_FFI_TYPE_ANDROID_WINDOW_TARGET \
  (maplibre_native_ffi_android_window_target_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiAndroidWindowTarget,
  maplibre_native_ffi_android_window_target, MAPLIBRE_NATIVE_FFI,
  ANDROID_WINDOW_TARGET, GObject
)
typedef struct _MaplibreNativeFfiCameraTransitionHandler
  MaplibreNativeFfiCameraTransitionHandler;
#define MAPLIBRE_NATIVE_FFI_TYPE_ANIMATION_OPTIONS \
  (maplibre_native_ffi_animation_options_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiAnimationOptions, maplibre_native_ffi_animation_options,
  MAPLIBRE_NATIVE_FFI, ANIMATION_OPTIONS, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_BOUND_OPTIONS \
  (maplibre_native_ffi_bound_options_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiBoundOptions, maplibre_native_ffi_bound_options,
  MAPLIBRE_NATIVE_FFI, BOUND_OPTIONS, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_CAMERA_DELTA \
  (maplibre_native_ffi_camera_delta_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiCameraDelta, maplibre_native_ffi_camera_delta,
  MAPLIBRE_NATIVE_FFI, CAMERA_DELTA, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_CAMERA_FIT_OPTIONS \
  (maplibre_native_ffi_camera_fit_options_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiCameraFitOptions, maplibre_native_ffi_camera_fit_options,
  MAPLIBRE_NATIVE_FFI, CAMERA_FIT_OPTIONS, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_CAMERA_FIT_UPDATE \
  (maplibre_native_ffi_camera_fit_update_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiCameraFitUpdate, maplibre_native_ffi_camera_fit_update,
  MAPLIBRE_NATIVE_FFI, CAMERA_FIT_UPDATE, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_CAMERA_OPTIONS \
  (maplibre_native_ffi_camera_options_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiCameraOptions, maplibre_native_ffi_camera_options,
  MAPLIBRE_NATIVE_FFI, CAMERA_OPTIONS, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_CAMERA_UPDATE \
  (maplibre_native_ffi_camera_update_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiCameraUpdate, maplibre_native_ffi_camera_update,
  MAPLIBRE_NATIVE_FFI, CAMERA_UPDATE, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_D3D12_BORROWED_TEXTURE \
  (maplibre_native_ffi_d3d12_borrowed_texture_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiD3d12BorrowedTexture,
  maplibre_native_ffi_d3d12_borrowed_texture, MAPLIBRE_NATIVE_FFI,
  D3D12_BORROWED_TEXTURE, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_D3D12_BORROWED_TEXTURES_TARGET \
  (maplibre_native_ffi_d3d12_borrowed_textures_target_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiD3d12BorrowedTexturesTarget,
  maplibre_native_ffi_d3d12_borrowed_textures_target, MAPLIBRE_NATIVE_FFI,
  D3D12_BORROWED_TEXTURES_TARGET, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_D3D12_COMPOSITION_TARGET \
  (maplibre_native_ffi_d3d12_composition_target_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiD3d12CompositionTarget,
  maplibre_native_ffi_d3d12_composition_target, MAPLIBRE_NATIVE_FFI,
  D3D12_COMPOSITION_TARGET, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_D3D12_DEVICE_DESCRIPTOR \
  (maplibre_native_ffi_d3d12_device_descriptor_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiD3d12DeviceDescriptor,
  maplibre_native_ffi_d3d12_device_descriptor, MAPLIBRE_NATIVE_FFI,
  D3D12_DEVICE_DESCRIPTOR, GObject
)
typedef struct _MaplibreNativeFfiDmaBufFrame MaplibreNativeFfiDmaBufFrame;
#define MAPLIBRE_NATIVE_FFI_TYPE_EGL_CONTEXT_DESCRIPTOR \
  (maplibre_native_ffi_egl_context_descriptor_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiEglContextDescriptor,
  maplibre_native_ffi_egl_context_descriptor, MAPLIBRE_NATIVE_FFI,
  EGL_CONTEXT_DESCRIPTOR, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_EXPORTED_RING_TARGET \
  (maplibre_native_ffi_exported_ring_target_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiExportedRingTarget, maplibre_native_ffi_exported_ring_target,
  MAPLIBRE_NATIVE_FFI, EXPORTED_RING_TARGET, GObject
)
typedef struct _MaplibreNativeFfiFeatureId MaplibreNativeFfiFeatureId;
#define MAPLIBRE_NATIVE_FFI_TYPE_FEATURE_STATE_SELECTOR \
  (maplibre_native_ffi_feature_state_selector_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiFeatureStateSelector,
  maplibre_native_ffi_feature_state_selector, MAPLIBRE_NATIVE_FFI,
  FEATURE_STATE_SELECTOR, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_FRAME_PACING_OPTIONS \
  (maplibre_native_ffi_frame_pacing_options_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiFramePacingOptions, maplibre_native_ffi_frame_pacing_options,
  MAPLIBRE_NATIVE_FFI, FRAME_PACING_OPTIONS, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_FREE_CAMERA_OPTIONS \
  (maplibre_native_ffi_free_camera_options_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiFreeCameraOptions, maplibre_native_ffi_free_camera_options,
  MAPLIBRE_NATIVE_FFI, FREE_CAMERA_OPTIONS, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_GEO_JSON_SOURCE_OPTIONS \
  (maplibre_native_ffi_geo_json_source_options_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiGeoJsonSourceOptions,
  maplibre_native_ffi_geo_json_source_options, MAPLIBRE_NATIVE_FFI,
  GEO_JSON_SOURCE_OPTIONS, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_MOMENTUM_DECAY \
  (maplibre_native_ffi_momentum_decay_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiMomentumDecay, maplibre_native_ffi_momentum_decay,
  MAPLIBRE_NATIVE_FFI, MOMENTUM_DECAY, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_PAN_OPTIONS \
  (maplibre_native_ffi_gesture_pan_options_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiGesturePanOptions, maplibre_native_ffi_gesture_pan_options,
  MAPLIBRE_NATIVE_FFI, GESTURE_PAN_OPTIONS, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_MOMENTUM_SNAP \
  (maplibre_native_ffi_momentum_snap_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiMomentumSnap, maplibre_native_ffi_momentum_snap,
  MAPLIBRE_NATIVE_FFI, MOMENTUM_SNAP, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_AXIS_OPTIONS \
  (maplibre_native_ffi_gesture_axis_options_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiGestureAxisOptions, maplibre_native_ffi_gesture_axis_options,
  MAPLIBRE_NATIVE_FFI, GESTURE_AXIS_OPTIONS, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_AXES \
  (maplibre_native_ffi_gesture_axes_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiGestureAxes, maplibre_native_ffi_gesture_axes,
  MAPLIBRE_NATIVE_FFI, GESTURE_AXES, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_DRAG_OPTIONS \
  (maplibre_native_ffi_gesture_drag_options_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiGestureDragOptions, maplibre_native_ffi_gesture_drag_options,
  MAPLIBRE_NATIVE_FFI, GESTURE_DRAG_OPTIONS, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_PINCH_OPTIONS \
  (maplibre_native_ffi_gesture_pinch_options_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiGesturePinchOptions,
  maplibre_native_ffi_gesture_pinch_options, MAPLIBRE_NATIVE_FFI,
  GESTURE_PINCH_OPTIONS, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_TAP_DRAG_OPTIONS \
  (maplibre_native_ffi_gesture_tap_drag_options_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiGestureTapDragOptions,
  maplibre_native_ffi_gesture_tap_drag_options, MAPLIBRE_NATIVE_FFI,
  GESTURE_TAP_DRAG_OPTIONS, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_TAP_ZOOM_OPTIONS \
  (maplibre_native_ffi_gesture_tap_zoom_options_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiGestureTapZoomOptions,
  maplibre_native_ffi_gesture_tap_zoom_options, MAPLIBRE_NATIVE_FFI,
  GESTURE_TAP_ZOOM_OPTIONS, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_BOX_ZOOM_OPTIONS \
  (maplibre_native_ffi_gesture_box_zoom_options_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiGestureBoxZoomOptions,
  maplibre_native_ffi_gesture_box_zoom_options, MAPLIBRE_NATIVE_FFI,
  GESTURE_BOX_ZOOM_OPTIONS, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_DELTA_OPTIONS \
  (maplibre_native_ffi_gesture_delta_options_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiGestureDeltaOptions,
  maplibre_native_ffi_gesture_delta_options, MAPLIBRE_NATIVE_FFI,
  GESTURE_DELTA_OPTIONS, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_BEHAVIOR_OPTIONS \
  (maplibre_native_ffi_gesture_behavior_options_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiGestureBehaviorOptions,
  maplibre_native_ffi_gesture_behavior_options, MAPLIBRE_NATIVE_FFI,
  GESTURE_BEHAVIOR_OPTIONS, GObject
)
typedef struct _MaplibreNativeFfiGestureEvent MaplibreNativeFfiGestureEvent;
typedef struct _MaplibreNativeFfiGestureInput MaplibreNativeFfiGestureInput;
#define MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_METRICS \
  (maplibre_native_ffi_gesture_metrics_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiGestureMetrics, maplibre_native_ffi_gesture_metrics,
  MAPLIBRE_NATIVE_FFI, GESTURE_METRICS, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_OPTIONS \
  (maplibre_native_ffi_gesture_options_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiGestureOptions, maplibre_native_ffi_gesture_options,
  MAPLIBRE_NATIVE_FFI, GESTURE_OPTIONS, GObject
)
typedef struct _MaplibreNativeFfiGestureResult MaplibreNativeFfiGestureResult;
#define MAPLIBRE_NATIVE_FFI_TYPE_VULKAN_CONTEXT_DESCRIPTOR \
  (maplibre_native_ffi_vulkan_context_descriptor_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiVulkanContextDescriptor,
  maplibre_native_ffi_vulkan_context_descriptor, MAPLIBRE_NATIVE_FFI,
  VULKAN_CONTEXT_DESCRIPTOR, GObject
)
typedef struct _MaplibreNativeFfiQueueLock MaplibreNativeFfiQueueLock;
#define MAPLIBRE_NATIVE_FFI_TYPE_VULKAN_DEVICE_DESCRIPTOR \
  (maplibre_native_ffi_vulkan_device_descriptor_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiVulkanDeviceDescriptor,
  maplibre_native_ffi_vulkan_device_descriptor, MAPLIBRE_NATIVE_FFI,
  VULKAN_DEVICE_DESCRIPTOR, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_METAL_DEVICE_DESCRIPTOR \
  (maplibre_native_ffi_metal_device_descriptor_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiMetalDeviceDescriptor,
  maplibre_native_ffi_metal_device_descriptor, MAPLIBRE_NATIVE_FFI,
  METAL_DEVICE_DESCRIPTOR, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_WGL_CONTEXT_DESCRIPTOR \
  (maplibre_native_ffi_wgl_context_descriptor_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiWglContextDescriptor,
  maplibre_native_ffi_wgl_context_descriptor, MAPLIBRE_NATIVE_FFI,
  WGL_CONTEXT_DESCRIPTOR, GObject
)
typedef struct _MaplibreNativeFfiGpuDeviceDescriptor
  MaplibreNativeFfiGpuDeviceDescriptor;
#define MAPLIBRE_NATIVE_FFI_TYPE_GPU_DEVICE_OPTIONS \
  (maplibre_native_ffi_gpu_device_options_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiGpuDeviceOptions, maplibre_native_ffi_gpu_device_options,
  MAPLIBRE_NATIVE_FFI, GPU_DEVICE_OPTIONS, GObject
)
typedef struct _MaplibreNativeFfiGpuDeviceVulkanContextResult
  MaplibreNativeFfiGpuDeviceVulkanContextResult;
#define MAPLIBRE_NATIVE_FFI_TYPE_HTTP_HEADER \
  (maplibre_native_ffi_http_header_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiHttpHeader, maplibre_native_ffi_http_header,
  MAPLIBRE_NATIVE_FFI, HTTP_HEADER, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_HTTP_HEADER_RULE \
  (maplibre_native_ffi_http_header_rule_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiHttpHeaderRule, maplibre_native_ffi_http_header_rule,
  MAPLIBRE_NATIVE_FFI, HTTP_HEADER_RULE, GObject
)
typedef struct _MaplibreNativeFfiHttpHeaderTransform
  MaplibreNativeFfiHttpHeaderTransform;
typedef struct _MaplibreNativeFfiIoSurfaceFrame MaplibreNativeFfiIoSurfaceFrame;
#define MAPLIBRE_NATIVE_FFI_TYPE_LOG_HANDLER \
  (maplibre_native_ffi_log_handler_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiLogHandler, maplibre_native_ffi_log_handler,
  MAPLIBRE_NATIVE_FFI, LOG_HANDLER, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_MAP_OPTIONS \
  (maplibre_native_ffi_map_options_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiMapOptions, maplibre_native_ffi_map_options,
  MAPLIBRE_NATIVE_FFI, MAP_OPTIONS, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_MAP_TILE_OPTIONS \
  (maplibre_native_ffi_map_tile_options_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiMapTileOptions, maplibre_native_ffi_map_tile_options,
  MAPLIBRE_NATIVE_FFI, MAP_TILE_OPTIONS, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_MAP_VIEWPORT_OPTIONS \
  (maplibre_native_ffi_map_viewport_options_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiMapViewportOptions, maplibre_native_ffi_map_viewport_options,
  MAPLIBRE_NATIVE_FFI, MAP_VIEWPORT_OPTIONS, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_METAL_BORROWED_TEXTURE \
  (maplibre_native_ffi_metal_borrowed_texture_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiMetalBorrowedTexture,
  maplibre_native_ffi_metal_borrowed_texture, MAPLIBRE_NATIVE_FFI,
  METAL_BORROWED_TEXTURE, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_METAL_BORROWED_TEXTURES_TARGET \
  (maplibre_native_ffi_metal_borrowed_textures_target_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiMetalBorrowedTexturesTarget,
  maplibre_native_ffi_metal_borrowed_textures_target, MAPLIBRE_NATIVE_FFI,
  METAL_BORROWED_TEXTURES_TARGET, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_METAL_LAYER_TARGET \
  (maplibre_native_ffi_metal_layer_target_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiMetalLayerTarget, maplibre_native_ffi_metal_layer_target,
  MAPLIBRE_NATIVE_FFI, METAL_LAYER_TARGET, GObject
)
typedef struct _MaplibreNativeFfiMetalTextureFrame
  MaplibreNativeFfiMetalTextureFrame;
#define MAPLIBRE_NATIVE_FFI_TYPE_OFFLINE_GEOMETRY_REGION_DEFINITION \
  (maplibre_native_ffi_offline_geometry_region_definition_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiOfflineGeometryRegionDefinition,
  maplibre_native_ffi_offline_geometry_region_definition, MAPLIBRE_NATIVE_FFI,
  OFFLINE_GEOMETRY_REGION_DEFINITION, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_OFFLINE_TILE_PYRAMID_REGION_DEFINITION \
  (maplibre_native_ffi_offline_tile_pyramid_region_definition_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiOfflineTilePyramidRegionDefinition,
  maplibre_native_ffi_offline_tile_pyramid_region_definition,
  MAPLIBRE_NATIVE_FFI, OFFLINE_TILE_PYRAMID_REGION_DEFINITION, GObject
)
typedef struct _MaplibreNativeFfiOfflineRegionDefinition
  MaplibreNativeFfiOfflineRegionDefinition;
typedef struct _MaplibreNativeFfiOfflineRegionExpiry
  MaplibreNativeFfiOfflineRegionExpiry;
typedef struct _MaplibreNativeFfiOfflineRegionInfo
  MaplibreNativeFfiOfflineRegionInfo;
#define MAPLIBRE_NATIVE_FFI_TYPE_OHOS_WINDOW_TARGET \
  (maplibre_native_ffi_ohos_window_target_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiOhosWindowTarget, maplibre_native_ffi_ohos_window_target,
  MAPLIBRE_NATIVE_FFI, OHOS_WINDOW_TARGET, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_OPEN_GL_BORROWED_TEXTURES_TARGET \
  (maplibre_native_ffi_open_gl_borrowed_textures_target_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiOpenGlBorrowedTexturesTarget,
  maplibre_native_ffi_open_gl_borrowed_textures_target, MAPLIBRE_NATIVE_FFI,
  OPEN_GL_BORROWED_TEXTURES_TARGET, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_OPEN_GL_SURFACE_TARGET \
  (maplibre_native_ffi_open_gl_surface_target_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiOpenGlSurfaceTarget,
  maplibre_native_ffi_open_gl_surface_target, MAPLIBRE_NATIVE_FFI,
  OPEN_GL_SURFACE_TARGET, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_PLUGIN_ENTRY_POINT_MODULE \
  (maplibre_native_ffi_plugin_entry_point_module_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiPluginEntryPointModule,
  maplibre_native_ffi_plugin_entry_point_module, MAPLIBRE_NATIVE_FFI,
  PLUGIN_ENTRY_POINT_MODULE, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_PLUGIN_GEOMETRY_SOURCE_OPTIONS \
  (maplibre_native_ffi_plugin_geometry_source_options_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiPluginGeometrySourceOptions,
  maplibre_native_ffi_plugin_geometry_source_options, MAPLIBRE_NATIVE_FFI,
  PLUGIN_GEOMETRY_SOURCE_OPTIONS, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_PLUGIN_LIBRARY_PATH_MODULE \
  (maplibre_native_ffi_plugin_library_path_module_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiPluginLibraryPathModule,
  maplibre_native_ffi_plugin_library_path_module, MAPLIBRE_NATIVE_FFI,
  PLUGIN_LIBRARY_PATH_MODULE, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_PLUGIN_WEB_MODULE \
  (maplibre_native_ffi_plugin_web_module_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiPluginWebModule, maplibre_native_ffi_plugin_web_module,
  MAPLIBRE_NATIVE_FFI, PLUGIN_WEB_MODULE, GObject
)
typedef struct _MaplibreNativeFfiPluginModule MaplibreNativeFfiPluginModule;
#define MAPLIBRE_NATIVE_FFI_TYPE_PLUGIN_RASTER_DEM_SOURCE_OPTIONS \
  (maplibre_native_ffi_plugin_raster_dem_source_options_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiPluginRasterDemSourceOptions,
  maplibre_native_ffi_plugin_raster_dem_source_options, MAPLIBRE_NATIVE_FFI,
  PLUGIN_RASTER_DEM_SOURCE_OPTIONS, GObject
)
typedef struct _MaplibreNativeFfiPluginSourceHandler
  MaplibreNativeFfiPluginSourceHandler;
typedef struct _MaplibreNativeFfiPluginSourceKindOptions
  MaplibreNativeFfiPluginSourceKindOptions;
#define MAPLIBRE_NATIVE_FFI_TYPE_PLUGIN_SOURCE_TYPE_OPTIONS \
  (maplibre_native_ffi_plugin_source_type_options_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiPluginSourceTypeOptions,
  maplibre_native_ffi_plugin_source_type_options, MAPLIBRE_NATIVE_FFI,
  PLUGIN_SOURCE_TYPE_OPTIONS, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_PLUGIN_TILE_TIMES \
  (maplibre_native_ffi_plugin_tile_times_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiPluginTileTimes, maplibre_native_ffi_plugin_tile_times,
  MAPLIBRE_NATIVE_FFI, PLUGIN_TILE_TIMES, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_PLUGIN_TILE_BYTES \
  (maplibre_native_ffi_plugin_tile_bytes_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiPluginTileBytes, maplibre_native_ffi_plugin_tile_bytes,
  MAPLIBRE_NATIVE_FFI, PLUGIN_TILE_BYTES, GObject
)
typedef struct _MaplibreNativeFfiPluginTileCancelInfo
  MaplibreNativeFfiPluginTileCancelInfo;
#define MAPLIBRE_NATIVE_FFI_TYPE_PLUGIN_TILE_ERROR \
  (maplibre_native_ffi_plugin_tile_error_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiPluginTileError, maplibre_native_ffi_plugin_tile_error,
  MAPLIBRE_NATIVE_FFI, PLUGIN_TILE_ERROR, GObject
)
typedef struct _MaplibreNativeFfiPluginTileFetchInfo
  MaplibreNativeFfiPluginTileFetchInfo;
#define MAPLIBRE_NATIVE_FFI_TYPE_PLUGIN_TILE_JSON \
  (maplibre_native_ffi_plugin_tile_json_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiPluginTileJson, maplibre_native_ffi_plugin_tile_json,
  MAPLIBRE_NATIVE_FFI, PLUGIN_TILE_JSON, GObject
)
typedef struct _MaplibreNativeFfiPluginTileResponse
  MaplibreNativeFfiPluginTileResponse;
#define MAPLIBRE_NATIVE_FFI_TYPE_PREMULTIPLIED_RGBA8_IMAGE \
  (maplibre_native_ffi_premultiplied_rgba8_image_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiPremultipliedRgba8Image,
  maplibre_native_ffi_premultiplied_rgba8_image, MAPLIBRE_NATIVE_FFI,
  PREMULTIPLIED_RGBA8_IMAGE, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_PROJECTION_MODE_OPTIONS \
  (maplibre_native_ffi_projection_mode_options_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiProjectionModeOptions,
  maplibre_native_ffi_projection_mode_options, MAPLIBRE_NATIVE_FFI,
  PROJECTION_MODE_OPTIONS, GObject
)
typedef struct _MaplibreNativeFfiWake MaplibreNativeFfiWake;
#define MAPLIBRE_NATIVE_FFI_TYPE_RENDER_ATTACH_OPTIONS \
  (maplibre_native_ffi_render_attach_options_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiRenderAttachOptions,
  maplibre_native_ffi_render_attach_options, MAPLIBRE_NATIVE_FFI,
  RENDER_ATTACH_OPTIONS, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_WIN32_WINDOW_TARGET \
  (maplibre_native_ffi_win32_window_target_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiWin32WindowTarget, maplibre_native_ffi_win32_window_target,
  MAPLIBRE_NATIVE_FFI, WIN32_WINDOW_TARGET, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_XLIB_WINDOW_TARGET \
  (maplibre_native_ffi_xlib_window_target_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiXlibWindowTarget, maplibre_native_ffi_xlib_window_target,
  MAPLIBRE_NATIVE_FFI, XLIB_WINDOW_TARGET, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_WAYLAND_SURFACE_TARGET \
  (maplibre_native_ffi_wayland_surface_target_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiWaylandSurfaceTarget,
  maplibre_native_ffi_wayland_surface_target, MAPLIBRE_NATIVE_FFI,
  WAYLAND_SURFACE_TARGET, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_VULKAN_BORROWED_TEXTURES_TARGET \
  (maplibre_native_ffi_vulkan_borrowed_textures_target_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiVulkanBorrowedTexturesTarget,
  maplibre_native_ffi_vulkan_borrowed_textures_target, MAPLIBRE_NATIVE_FFI,
  VULKAN_BORROWED_TEXTURES_TARGET, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_WEB_GPU_BORROWED_TEXTURES_TARGET \
  (maplibre_native_ffi_web_gpu_borrowed_textures_target_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiWebGpuBorrowedTexturesTarget,
  maplibre_native_ffi_web_gpu_borrowed_textures_target, MAPLIBRE_NATIVE_FFI,
  WEB_GPU_BORROWED_TEXTURES_TARGET, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_WEB_CANVAS_TARGET \
  (maplibre_native_ffi_web_canvas_target_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiWebCanvasTarget, maplibre_native_ffi_web_canvas_target,
  MAPLIBRE_NATIVE_FFI, WEB_CANVAS_TARGET, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_WEB_GL_BORROWED_TEXTURES_TARGET \
  (maplibre_native_ffi_web_gl_borrowed_textures_target_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiWebGlBorrowedTexturesTarget,
  maplibre_native_ffi_web_gl_borrowed_textures_target, MAPLIBRE_NATIVE_FFI,
  WEB_GL_BORROWED_TEXTURES_TARGET, GObject
)
typedef struct _MaplibreNativeFfiRenderTarget MaplibreNativeFfiRenderTarget;
typedef struct _MaplibreNativeFfiRenderedFeature
  MaplibreNativeFfiRenderedFeature;
#define MAPLIBRE_NATIVE_FFI_TYPE_RENDERED_FEATURE_QUERY_OPTIONS \
  (maplibre_native_ffi_rendered_feature_query_options_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiRenderedFeatureQueryOptions,
  maplibre_native_ffi_rendered_feature_query_options, MAPLIBRE_NATIVE_FFI,
  RENDERED_FEATURE_QUERY_OPTIONS, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_SCREEN_LINE_STRING \
  (maplibre_native_ffi_screen_line_string_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiScreenLineString, maplibre_native_ffi_screen_line_string,
  MAPLIBRE_NATIVE_FFI, SCREEN_LINE_STRING, GObject
)
typedef struct _MaplibreNativeFfiRenderedQueryGeometry
  MaplibreNativeFfiRenderedQueryGeometry;
#define MAPLIBRE_NATIVE_FFI_TYPE_RESOURCE_ROUTE \
  (maplibre_native_ffi_resource_route_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiResourceRoute, maplibre_native_ffi_resource_route,
  MAPLIBRE_NATIVE_FFI, RESOURCE_ROUTE, GObject
)
typedef struct _MaplibreNativeFfiResourceProvider
  MaplibreNativeFfiResourceProvider;
typedef struct _MaplibreNativeFfiResourceRequestCancelHandler
  MaplibreNativeFfiResourceRequestCancelHandler;
typedef struct _MaplibreNativeFfiResourceRequestInfo
  MaplibreNativeFfiResourceRequestInfo;
#define MAPLIBRE_NATIVE_FFI_TYPE_RESOURCE_RESPONSE \
  (maplibre_native_ffi_resource_response_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiResourceResponse, maplibre_native_ffi_resource_response,
  MAPLIBRE_NATIVE_FFI, RESOURCE_RESPONSE, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_URL_QUERY_PARAMETER \
  (maplibre_native_ffi_url_query_parameter_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiUrlQueryParameter, maplibre_native_ffi_url_query_parameter,
  MAPLIBRE_NATIVE_FFI, URL_QUERY_PARAMETER, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_RESOURCE_TRANSFORM_RULE \
  (maplibre_native_ffi_resource_transform_rule_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiResourceTransformRule,
  maplibre_native_ffi_resource_transform_rule, MAPLIBRE_NATIVE_FFI,
  RESOURCE_TRANSFORM_RULE, GObject
)
typedef struct _MaplibreNativeFfiResourceTransform
  MaplibreNativeFfiResourceTransform;
#define MAPLIBRE_NATIVE_FFI_TYPE_RESOURCE_TRANSFORM_ERROR \
  (maplibre_native_ffi_resource_transform_error_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiResourceTransformError,
  maplibre_native_ffi_resource_transform_error, MAPLIBRE_NATIVE_FFI,
  RESOURCE_TRANSFORM_ERROR, GObject
)
typedef struct _MaplibreNativeFfiRuntimeEventStyleImage
  MaplibreNativeFfiRuntimeEventStyleImage;
typedef struct _MaplibreNativeFfiRuntimeEventTileAction
  MaplibreNativeFfiRuntimeEventTileAction;
typedef struct _MaplibreNativeFfiRuntimeEventSourceChanged
  MaplibreNativeFfiRuntimeEventSourceChanged;
typedef struct _MaplibreNativeFfiRuntimeEventGlyphs
  MaplibreNativeFfiRuntimeEventGlyphs;
typedef struct _MaplibreNativeFfiRuntimeEventSprite
  MaplibreNativeFfiRuntimeEventSprite;
typedef struct _MaplibreNativeFfiRuntimeEventPayload
  MaplibreNativeFfiRuntimeEventPayload;
typedef struct _MaplibreNativeFfiRuntimeEvent MaplibreNativeFfiRuntimeEvent;
typedef struct _MaplibreNativeFfiRuntimeEventHandler
  MaplibreNativeFfiRuntimeEventHandler;
#define MAPLIBRE_NATIVE_FFI_TYPE_RUNTIME_OPTIONS \
  (maplibre_native_ffi_runtime_options_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiRuntimeOptions, maplibre_native_ffi_runtime_options,
  MAPLIBRE_NATIVE_FFI, RUNTIME_OPTIONS, GObject
)
typedef struct _MaplibreNativeFfiSourceFeature MaplibreNativeFfiSourceFeature;
#define MAPLIBRE_NATIVE_FFI_TYPE_SOURCE_FEATURE_QUERY_OPTIONS \
  (maplibre_native_ffi_source_feature_query_options_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiSourceFeatureQueryOptions,
  maplibre_native_ffi_source_feature_query_options, MAPLIBRE_NATIVE_FFI,
  SOURCE_FEATURE_QUERY_OPTIONS, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_STYLE_EXPRESSION_INPUTS \
  (maplibre_native_ffi_style_expression_inputs_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiStyleExpressionInputs,
  maplibre_native_ffi_style_expression_inputs, MAPLIBRE_NATIVE_FFI,
  STYLE_EXPRESSION_INPUTS, GObject
)
#define MAPLIBRE_NATIVE_FFI_TYPE_STYLE_EXPRESSION_OPTIONS \
  (maplibre_native_ffi_style_expression_options_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiStyleExpressionOptions,
  maplibre_native_ffi_style_expression_options, MAPLIBRE_NATIVE_FFI,
  STYLE_EXPRESSION_OPTIONS, GObject
)
typedef struct _MaplibreNativeFfiStyleImageInfo MaplibreNativeFfiStyleImageInfo;
#define MAPLIBRE_NATIVE_FFI_TYPE_STYLE_IMAGE_OPTIONS \
  (maplibre_native_ffi_style_image_options_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiStyleImageOptions, maplibre_native_ffi_style_image_options,
  MAPLIBRE_NATIVE_FFI, STYLE_IMAGE_OPTIONS, GObject
)
typedef struct _MaplibreNativeFfiStyleLayerInfo MaplibreNativeFfiStyleLayerInfo;
typedef struct _MaplibreNativeFfiStyleSourceTileInfo
  MaplibreNativeFfiStyleSourceTileInfo;
typedef struct _MaplibreNativeFfiStyleSourceInfo
  MaplibreNativeFfiStyleSourceInfo;
#define MAPLIBRE_NATIVE_FFI_TYPE_STYLE_TRANSITION_OPTIONS \
  (maplibre_native_ffi_style_transition_options_get_type())
G_DECLARE_FINAL_TYPE(
  MaplibreNativeFfiStyleTransitionOptions,
  maplibre_native_ffi_style_transition_options, MAPLIBRE_NATIVE_FFI,
  STYLE_TRANSITION_OPTIONS, GObject
)
typedef struct _MaplibreNativeFfiTextureReadbackResult
  MaplibreNativeFfiTextureReadbackResult;
typedef struct _MaplibreNativeFfiVulkanTextureFrame
  MaplibreNativeFfiVulkanTextureFrame;

/**
 * MaplibreNativeFfiAcquiredFrameInfo:
 * @width: The texture's width in pixels.
 * @height: The texture's height in pixels.
 * @scale_factor: The map's scale factor in the frame.
 * @slot: The texture's index in its ring: in a borrowed ring's descriptor's
 *   `textures`, or among an exported ring's textures.
 *
 * The texture of an acquired frame, whatever its render backend.
 *
 * See `mln_acquired_frame_info` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
typedef struct {
  guint32 width;
  guint32 height;
  gdouble scale_factor;
  guint32 slot;
} MaplibreNativeFfiAcquiredFrameInfo;

/**
 * MaplibreNativeFfiLogicalSize:
 * @width: width
 * @height: height
 *
 * A size in logical pixels, which the map's scale factor turns into pixels.
 *
 * See `mln_logical_size` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef struct {
  guint32 width;
  guint32 height;
} MaplibreNativeFfiLogicalSize;

/**
 * MaplibreNativeFfiUnitBezier:
 * @x1: x1
 * @y1: y1
 * @x2: x2
 * @y2: y2
 *
 * A timing curve from (0, 0) to (1, 1), with the control points (`x1`, `y1`)
 * and (`x2`, `y2`).
 *
 * `x1` and `x2` are between 0 and 1.
 *
 * See `mln_unit_bezier` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef struct {
  gdouble x1;
  gdouble y1;
  gdouble x2;
  gdouble y2;
} MaplibreNativeFfiUnitBezier;

/**
 * MaplibreNativeFfiLatLng:
 * @latitude: latitude
 * @longitude: longitude
 *
 * A geographic coordinate, in degrees.
 *
 * See `mln_lat_lng` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef struct {
  gdouble latitude;
  gdouble longitude;
} MaplibreNativeFfiLatLng;

/**
 * MaplibreNativeFfiLatLngBounds:
 * @southwest: southwest
 * @northeast: northeast
 *
 * A rectangle of coordinates, from its southwest to its northeast corner.
 *
 * See `mln_lat_lng_bounds` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef struct {
  MaplibreNativeFfiLatLng southwest;
  MaplibreNativeFfiLatLng northeast;
} MaplibreNativeFfiLatLngBounds;

/**
 * MaplibreNativeFfiEdgeInsets:
 * @top: top
 * @left: left
 * @bottom: bottom
 * @right: right
 *
 * Distances in logical pixels from each edge of the map.
 *
 * See `mln_edge_insets` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef struct {
  gdouble top;
  gdouble left;
  gdouble bottom;
  gdouble right;
} MaplibreNativeFfiEdgeInsets;

/**
 * MaplibreNativeFfiCamera:
 * @center: center
 * @center_altitude: The altitude of the center, in meters above sea level.
 * @padding: Insets from the map's edges. The camera centers within the rest.
 * @zoom: zoom
 * @bearing: The rotation from north, in degrees clockwise. In a registered
 *   projection, the rotation is from the projection's y axis, which needn't
 *   point north.
 * @pitch: The tilt toward the horizon, in degrees. 0 looks straight down.
 * @roll: The roll, in degrees.
 * @field_of_view: The vertical field of view, in degrees.
 *
 * A map's whole camera.
 *
 * See `mln_camera` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef struct {
  MaplibreNativeFfiLatLng center;
  gdouble center_altitude;
  MaplibreNativeFfiEdgeInsets padding;
  gdouble zoom;
  gdouble bearing;
  gdouble pitch;
  gdouble roll;
  gdouble field_of_view;
} MaplibreNativeFfiCamera;

/**
 * MaplibreNativeFfiCameraBounds:
 * @bounds: The area that the camera's center stays within. When `unbounded` is
 *   true, it covers the whole world.
 * @unbounded: Whether no area limits the camera's center.
 * @min_zoom: min_zoom
 * @max_zoom: max_zoom
 * @min_pitch: The lowest pitch, in degrees.
 * @max_pitch: The highest pitch, in degrees.
 *
 * All the limits on a map's camera.
 *
 * Its members mean the same as those of `MaplibreNativeFfiBoundOptions`.
 *
 * See `mln_camera_bounds` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef struct {
  MaplibreNativeFfiLatLngBounds bounds;
  gboolean unbounded;
  gdouble min_zoom;
  gdouble max_zoom;
  gdouble min_pitch;
  gdouble max_pitch;
} MaplibreNativeFfiCameraBounds;

/**
 * MaplibreNativeFfiScreenPoint:
 * @x: x
 * @y: y
 *
 * A point on the screen, in logical pixels from the map's top-left corner.
 *
 * See `mln_screen_point` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef struct {
  gdouble x;
  gdouble y;
} MaplibreNativeFfiScreenPoint;

/**
 * MaplibreNativeFfiCameraQueryResult:
 * @generation: generation
 * @camera: camera
 *
 * A map's camera, with the snapshot generation that it matches.
 *
 * See `mln_camera_query_result` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef struct {
  guint64 generation;
  MaplibreNativeFfiCamera camera;
} MaplibreNativeFfiCameraQueryResult;

/**
 * MaplibreNativeFfiCameraTransitionEnd:
 * @outcome: outcome
 * @generation: The generation of the first map snapshot that shows where the
 *   change left the camera, or 0 when the map closed first.
 *
 * The end of a camera change.
 *
 * See `mln_camera_transition_end` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef struct {
  MaplibreNativeFfiCameraTransitionOutcome outcome;
  guint64 generation;
} MaplibreNativeFfiCameraTransitionEnd;

/**
 * MaplibreNativeFfiCanonicalTileId:
 * @z: z
 * @x: x
 * @y: y
 *
 * A tile's zoom level `z`, column `x`, and row `y`, with row 0 at the north.
 *
 * See `mln_canonical_tile_id` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
typedef struct {
  guint32 z;
  guint32 x;
  guint32 y;
} MaplibreNativeFfiCanonicalTileId;

/**
 * MaplibreNativeFfiCrsPoint:
 * @x: x
 * @y: y
 *
 * A 2D point in a coordinate reference system's planar coordinates.
 *
 * See `mln_crs_point` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
 */
typedef struct {
  gdouble x;
  gdouble y;
} MaplibreNativeFfiCrsPoint;

/**
 * MaplibreNativeFfiCrsBounds:
 * @min: min
 * @max: max
 *
 * An axis-aligned rectangle in CRS coordinates (`min.x < max.x`, `min.y <
 * max.y`, with `y` growing north/up).
 *
 * See `mln_crs_bounds` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
 */
typedef struct {
  MaplibreNativeFfiCrsPoint min;
  MaplibreNativeFfiCrsPoint max;
} MaplibreNativeFfiCrsBounds;

/**
 * MaplibreNativeFfiDmaBufFormat:
 * @fourcc: A DRM fourcc code, such as DRM_FORMAT_ABGR8888.
 * @modifier: A DRM format modifier, such as DRM_FORMAT_MOD_LINEAR.
 *
 * A DRM format and modifier that you can import.
 *
 * See `mln_dma_buf_format` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
typedef struct {
  guint32 fourcc;
  guint64 modifier;
} MaplibreNativeFfiDmaBufFormat;

/**
 * MaplibreNativeFfiDmaBufPlane:
 * @fd: The file descriptor of the dmabuf that holds the plane. The planes of a
 *   buffer often share one.
 * @offset: The bytes from the start of the dmabuf to the plane's first byte.
 * @stride: The bytes from the start of one row to the start of the next.
 *
 * Where one plane of a dmabuf keeps its data.
 *
 * See `mln_dma_buf_plane` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
typedef struct {
  gint32 fd;
  guint32 offset;
  guint32 stride;
} MaplibreNativeFfiDmaBufPlane;

/**
 * MaplibreNativeFfiFrameDemand:
 * @flags: flags
 * @token: A value of your choice that the demand's frame result carries, other
 *   than `MAPLIBRE_NATIVE_FFI_FRAME_DEMAND_TOKEN_STILL_IMAGE` and
 *   `MAPLIBRE_NATIVE_FFI_FRAME_DEMAND_TOKEN_PACED`.
 *
 * A demand for one frame.
 *
 * See `mln_frame_demand` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
typedef struct {
  MaplibreNativeFfiFrameDemandFlag flags;
  guint64 token;
} MaplibreNativeFfiFrameDemand;

/**
 * MaplibreNativeFfiVec4:
 * @x: x
 * @y: y
 * @z: z
 * @w: w
 *
 * A vector in four dimensions, such as a point in homogeneous coordinates.
 *
 * See `mln_vec4` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef struct {
  gdouble x;
  gdouble y;
  gdouble z;
  gdouble w;
} MaplibreNativeFfiVec4;

/**
 * MaplibreNativeFfiMat4:
 * @x: x
 * @y: y
 * @z: z
 * @w: w
 *
 * A 4×4 matrix, by its columns: it takes a vector to `x` times the vector's x,
 * plus `y` times its y, `z` times its z, and `w` times its w. In memory it is
 * 16 doubles in column-major order, as OpenGL, Metal, Vulkan, and WebGPU
 * shaders take a matrix.
 *
 * See `mln_mat4` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef struct {
  MaplibreNativeFfiVec4 x;
  MaplibreNativeFfiVec4 y;
  MaplibreNativeFfiVec4 z;
  MaplibreNativeFfiVec4 w;
} MaplibreNativeFfiMat4;

/**
 * MaplibreNativeFfiFrameProjection:
 * @matrix: matrix
 * @clip_depth_range: clip_depth_range
 * @near_distance: The distance from the camera to the plane where the depth
 *   that you get through `matrix` is 0, along the camera's view. Like
 *   `far_distance`, it is in pixels of the map at the camera's zoom, where the
 *   world is 512 × 2^zoom pixels wide.
 * @far_distance: The distance to the plane where the depth is `far_depth`.
 * @far_depth: The depth at `far_distance`, below 1.
 * @globe: Whether the frame drew the map as a globe, alone or blending into
 *   Mercator.
 *
 * Where a frame drew the map, and the depth that it wrote there.
 *
 * World coordinates are Web Mercator's. x runs from 0 at 180° west to 1 at 180°
 * east, and on past both into the copies of the world beside the first. y runs
 * from 0 at the north edge of the Mercator world, about 85.05° north, to 1 at
 * its south edge. z is the altitude in meters above sea level, at the scale of
 * the heights of the map's 3D layers, and the map draws its ground at 0.
 *
 * When the frame drew the map in a registered projection, such as `identity`, x
 * and y are that projection's instead, and the world has no copies: (0, 0) is
 * the top-left corner of the projection's tile 0/0/0, and (1, 1) its
 * bottom-right corner. For `identity`, the tile spans -90° to 90° of longitude
 * and of latitude.
 *
 * `matrix` takes a world point to the clip coordinates where the frame drew it,
 * with the camera's padding, roll, field of view, and center altitude, and the
 * map's viewport and projection mode. Clip y points up, as the map draws with
 * OpenGL, Metal, and WebGPU. The map negates clip y with Vulkan, so negate it
 * there too. At high zooms, single precision can't tell nearby world points
 * apart: subtract an origin near your geometry from its coordinates in double
 * precision, and fold the origin into the matrix, before you convert to float.
 *
 * Clip z follows `clip_depth_range`, the convention of the device's graphics
 * API. With the API's default depth range of 0 to 1, a fragment that you draw
 * through `matrix` gets the depth that the map's 3D layers, such as fill
 * extrusions, wrote at the same place: 0 at `near_distance` from the camera, up
 * to `far_depth` at `far_distance`. Depth-tested against the frame's depth,
 * your fragments hide behind the map's 3D layers where those stand in front of
 * them.
 *
 * The frame's depth starts at 1. The map's 3D layers write the depth of each of
 * their fragments. A 2D layer below every 3D layer of the style that draws
 * opaque fragments, such as an opaque fill, writes one depth over all of them,
 * wherever they are: the higher the layer, the lower its depth, and every one
 * between `far_depth` and 1. Backgrounds, translucent fragments, and the 2D
 * layers above a 3D layer, such as labels, write no depth. So what you draw
 * through `matrix`, even on the ground, lies in front of every 2D layer.
 *
 * While `globe` is true, the frame drew the map onto a globe, and its 2D layers
 * wrote no depth. `matrix` then is the map's Mercator one, which doesn't place
 * points on the globe.
 *
 * See `mln_frame_projection` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef struct {
  MaplibreNativeFfiMat4 matrix;
  MaplibreNativeFfiClipDepthRange clip_depth_range;
  gdouble near_distance;
  gdouble far_distance;
  gdouble far_depth;
  gboolean globe;
} MaplibreNativeFfiFrameProjection;

/**
 * MaplibreNativeFfiVec3:
 * @x: x
 * @y: y
 * @z: z
 *
 * A vector in three dimensions.
 *
 * See `mln_vec3` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef struct {
  gdouble x;
  gdouble y;
  gdouble z;
} MaplibreNativeFfiVec3;

/**
 * MaplibreNativeFfiQuaternion:
 * @x: x
 * @y: y
 * @z: z
 * @w: w
 *
 * A rotation, as a quaternion.
 *
 * See `mln_quaternion` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef struct {
  gdouble x;
  gdouble y;
  gdouble z;
  gdouble w;
} MaplibreNativeFfiQuaternion;

/**
 * MaplibreNativeFfiFreeCamera:
 * @position: position
 * @orientation: orientation
 *
 * A map camera's whole position and orientation in three dimensions.
 *
 * Its members mean the same as those of `MaplibreNativeFfiFreeCameraOptions`.
 *
 * See `mln_free_camera` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef struct {
  MaplibreNativeFfiVec3 position;
  MaplibreNativeFfiQuaternion orientation;
} MaplibreNativeFfiFreeCamera;

/**
 * MaplibreNativeFfiGestureNotch:
 * @spacing: Positive.
 * @offset: Finite.
 * @kind: The host's name for the feedback, which the notch's events carry.
 *
 * Values every `spacing` from `offset`, in the part's unit, that report an
 * `maplibre_native_ffi_gesture_event_get_notch` as a gesture moves the part to
 * or across one, for the host to play as haptic feedback. Bearing notches lie
 * within one turn from the offset.
 *
 * See `mln_gesture_notch` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
typedef struct {
  gdouble spacing;
  gdouble offset;
  guint32 kind;
} MaplibreNativeFfiGestureNotch;

/**
 * MaplibreNativeFfiGestureConfirmTap:
 * @id: id
 *
 * Confirms a pending tap by pointer `id` as an
 * `maplibre_native_ffi_gesture_event_get_single_tap` now, so later presses do
 * not pair with it into a double tap or double-tap drag. Confirmations match by
 * pointer `id`, so do not reuse an `id` across taps while an earlier tap's
 * confirmation may still arrive.
 *
 * See `mln_gesture_confirm_tap` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
typedef struct {
  guint32 id;
} MaplibreNativeFfiGestureConfirmTap;

/**
 * MaplibreNativeFfiGestureDelta:
 * @has_anchor: Whether `anchor` holds a screen point; false anchors at the
 *   padded camera center.
 * @anchor: anchor
 * @discrete: discrete
 * @pan: How far the map's content moves on the screen, in logical pixels.
 * @zoom: Zoom levels to add.
 * @bearing: Degrees to turn clockwise.
 * @pitch: Degrees to tilt.
 *
 * Camera movement from anything but a pointer, such as a wheel, a trackpad
 * scroll, a dial, a crown, keys, buttons, or a pinch or a pan that the platform
 * recognized, which the host converts into camera units. Zooms and turns hold
 * `anchor` in place when `has_anchor` is true, or the padded camera center when
 * false. A platform pinch that scales by `s` and turns its fingers `r` degrees
 * clockwise is a zoom of log2(`s`) and a bearing of -`r` around its center.
 *
 * A continuous delta, such as a trackpad scroll or a platform pinch, applies at
 * once. A discrete one, such as a wheel detent or a key press, eases, and a
 * quick run of them merges into one ease that speeds up. During a pointer
 * gesture they join it, and a pointer that goes down takes over from them. The
 * recommended amounts are a third of a level per wheel detent, 1/300 of a level
 * per pixel of trackpad scrolling, and, for keys, 100 logical pixels of pan, a
 * level of zoom, 15 degrees of bearing, and 10 of pitch.
 *
 * See `mln_gesture_delta` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
typedef struct {
  gboolean has_anchor;
  MaplibreNativeFfiScreenPoint anchor;
  gboolean discrete;
  MaplibreNativeFfiScreenPoint pan;
  gdouble zoom;
  gdouble bearing;
  gdouble pitch;
} MaplibreNativeFfiGestureDelta;

/**
 * MaplibreNativeFfiGestureFling:
 * @has_anchor: Whether `anchor` holds a screen point; false anchors at the
 *   padded camera center.
 * @anchor: anchor
 * @pan: Logical pixels per second that the map's content moves on the screen.
 * @zoom: Zoom levels per second.
 * @bearing: Degrees per second of bearing, clockwise.
 * @pitch: Degrees per second of pitch.
 *
 * The speeds of a release that the platform measured, per second in
 * `MaplibreNativeFfiGestureDelta`'s units. Zooms and turns hold `anchor` in
 * place when `has_anchor` is true, or the padded camera center when false.
 *
 * See `mln_gesture_fling` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
typedef struct {
  gboolean has_anchor;
  MaplibreNativeFfiScreenPoint anchor;
  MaplibreNativeFfiScreenPoint pan;
  gdouble zoom;
  gdouble bearing;
  gdouble pitch;
} MaplibreNativeFfiGestureFling;

/**
 * MaplibreNativeFfiGestureDeltaEnd:
 * @has_fling: Whether `fling` holds the platform's speeds.
 * @fling: fling
 *
 * The platform ended the deltas under way, as when the fingers of a pinch or a
 * pan it recognized lift. They glide on at `fling`, or without one at the speed
 * their continuous deltas had over their last 100 ms, by the options' momentum.
 * With no deltas under way, a fling starts and releases a gesture of its own,
 * such as an Android Auto fling. Discrete deltas still easing finish their
 * ease. During a pointer gesture it does nothing.
 *
 * See `mln_gesture_delta_end` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
typedef struct {
  gboolean has_fling;
  MaplibreNativeFfiGestureFling fling;
} MaplibreNativeFfiGestureDeltaEnd;

/**
 * MaplibreNativeFfiGestureDragDecision:
 * @id: id
 * @drag_action: drag_action
 *
 * The host's decision for a pointer pressed with
 * `MAPLIBRE_NATIVE_FFI_GESTURE_DRAG_DEFER`.
 *
 * `drag_action` must not be `MAPLIBRE_NATIVE_FFI_GESTURE_DRAG_DEFER`. Decisions
 * match by pointer `id`, so do not reuse an `id` across deferred presses while
 * an earlier decision may still arrive. When it resolves a pending drag to pan
 * or rotate, the map catches up from where the pointer went down and keeps the
 * pointer's recent velocity for momentum.
 *
 * See `mln_gesture_drag_decision` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
typedef struct {
  guint32 id;
  MaplibreNativeFfiGestureDragAction drag_action;
} MaplibreNativeFfiGestureDragDecision;

/**
 * MaplibreNativeFfiGestureDragPending:
 * @id: id
 * @origin: Where the pointer went down.
 * @position: Where the pointer was when it crossed its slop.
 *
 * A deferred drag that crossed its slop, waiting for
 * `maplibre_native_ffi_gesture_input_get_drag_decision`.
 *
 * See `mln_gesture_drag_pending` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
typedef struct {
  guint32 id;
  MaplibreNativeFfiScreenPoint origin;
  MaplibreNativeFfiScreenPoint position;
} MaplibreNativeFfiGestureDragPending;

/**
 * MaplibreNativeFfiGestureTap:
 * @id: Unused for `maplibre_native_ffi_gesture_event_get_two_finger_tap`.
 * @position: position
 *
 * A tap, at `position`, by the pointer `id`.
 *
 * See `mln_gesture_tap` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
typedef struct {
  guint32 id;
  MaplibreNativeFfiScreenPoint position;
} MaplibreNativeFfiGestureTap;

/**
 * MaplibreNativeFfiGestureNotchEvent:
 * @axis: axis
 * @kind: The notch's kind, from the options.
 * @value: In the part's unit; a bearing from 0 up to 360 degrees.
 *
 * A notch that a part reached.
 *
 * See `mln_gesture_notch_event` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
typedef struct {
  MaplibreNativeFfiGestureAxis axis;
  guint32 kind;
  gdouble value;
} MaplibreNativeFfiGestureNotchEvent;

/**
 * MaplibreNativeFfiGesturePointerDown:
 * @id: id
 * @kind: kind
 * @position: position
 * @drag_action: drag_action
 * @flags: flags
 *
 * A pointer went down. The host sends no pointer whose buttons mean nothing,
 * such as a mouse's middle button.
 *
 * See `mln_gesture_pointer_down` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
typedef struct {
  guint32 id;
  MaplibreNativeFfiPointerKind kind;
  MaplibreNativeFfiScreenPoint position;
  MaplibreNativeFfiGestureDragAction drag_action;
  MaplibreNativeFfiGesturePointerFlag flags;
} MaplibreNativeFfiGesturePointerDown;

/**
 * MaplibreNativeFfiGesturePointer:
 * @id: id
 * @position: Unused for `maplibre_native_ffi_gesture_input_get_pointer_cancel`.
 *
 * A pointer moved, went up, or was taken away.
 *
 * See `mln_gesture_pointer` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
typedef struct {
  guint32 id;
  MaplibreNativeFfiScreenPoint position;
} MaplibreNativeFfiGesturePointer;

/**
 * MaplibreNativeFfiScreenBox:
 * @min: min
 * @max: max
 *
 * A rectangle of the screen, from its `min` corner to its `max` corner.
 *
 * See `mln_screen_box` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
 */
typedef struct {
  MaplibreNativeFfiScreenPoint min;
  MaplibreNativeFfiScreenPoint max;
} MaplibreNativeFfiScreenBox;

/**
 * MaplibreNativeFfiGpuDeviceCapabilities:
 * @backend: backend
 * @target_kinds: The kinds of `MaplibreNativeFfiRenderTarget` that sessions on
 *   the device render to.
 * @export_kinds: The ways that the device can share the textures of an exported
 *   ring. A kind is here only once the device has exported a texture of it, so
 *   a driver that offers an extension but can't allocate the memory reports no
 *   kind of it.
 * @sync_kinds: The kinds of `MaplibreNativeFfiGpuSync` that the device can
 *   signal and wait on.
 * @depth_stencil_formats: The formats of the depth textures that a borrowed
 *   ring takes.
 * @depth_export_kinds: The kinds of `export_kinds` whose rings also share each
 *   frame's depth texture, with
 *   `MaplibreNativeFfiRenderAttachOptions:keep-depth`. An IOSurface or a dmabuf
 *   holds no depth format, so only
 *   `MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_OPAQUE_FD` can be here.
 *
 * What a GPU device can do.
 *
 * See `mln_gpu_device_capabilities` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 */
typedef struct {
  MaplibreNativeFfiRenderBackend backend;
  MaplibreNativeFfiRenderTargetKindFlag target_kinds;
  MaplibreNativeFfiGpuExportKindFlag export_kinds;
  MaplibreNativeFfiGpuSyncKindFlag sync_kinds;
  MaplibreNativeFfiDepthStencilFormatFlag depth_stencil_formats;
  MaplibreNativeFfiGpuExportKindFlag depth_export_kinds;
} MaplibreNativeFfiGpuDeviceCapabilities;

/**
 * MaplibreNativeFfiWebGlContextDescriptor:
 * @context: Your `WebGL2RenderingContext`.
 *
 * The WebGL2 context that an OpenGL device wraps.
 *
 * See `mln_web_gl_context_descriptor` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 */
typedef struct {
  guint32 context;
} MaplibreNativeFfiWebGlContextDescriptor;

/**
 * MaplibreNativeFfiWebGpuContextDescriptor:
 * @device: Your `GPUDevice`. Sessions submit to its `queue`.
 *
 * The WebGPU device that a render session uses.
 *
 * See `mln_web_gpu_context_descriptor` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 */
typedef struct {
  guint32 device;
} MaplibreNativeFfiWebGpuContextDescriptor;

/**
 * MaplibreNativeFfiGpuSync:
 * @kind: kind
 * @handle: The object to wait on, for the kinds that name one.
 * @value: value
 *
 * A point in GPU work that the other side waits for before using a texture.
 *
 * See `mln_gpu_sync` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
typedef struct {
  MaplibreNativeFfiGpuSyncKind kind;
  guint64 handle;
  guint64 value;
} MaplibreNativeFfiGpuSync;

/**
 * MaplibreNativeFfiImageContent:
 * @left: left
 * @top: top
 * @right: right
 * @bottom: bottom
 *
 * The area of an image, in image pixels, that text fits inside.
 *
 * See `mln_image_content` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
typedef struct {
  gfloat left;
  gfloat top;
  gfloat right;
  gfloat bottom;
} MaplibreNativeFfiImageContent;

/**
 * MaplibreNativeFfiImageStretch:
 * @from: from
 * @to: to
 *
 * A range of image pixels, from `from` to `to`, that stretches to fit text.
 *
 * See `mln_image_stretch` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
typedef struct {
  gfloat from;
  gfloat to;
} MaplibreNativeFfiImageStretch;

/**
 * MaplibreNativeFfiLogicalExtent:
 * @width: width
 * @height: height
 * @scale_factor: scale_factor
 *
 * A size in logical pixels, and the physical pixels in each logical pixel.
 *
 * See `mln_logical_extent` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef struct {
  guint32 width;
  guint32 height;
  gdouble scale_factor;
} MaplibreNativeFfiLogicalExtent;

/**
 * MaplibreNativeFfiMapProjectionCameraResult:
 * @camera: camera
 *
 * A projection's camera, as `maplibre_native_ffi_map_projection_get_camera()`
 * reports it.
 *
 * See `mln_map_projection_camera_result` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
 */
typedef struct {
  MaplibreNativeFfiCamera camera;
} MaplibreNativeFfiMapProjectionCameraResult;

/**
 * MaplibreNativeFfiMapProjectionTerrainElevationResult:
 * @has_elevation: Whether the map drew terrain at the coordinate.
 * @elevation_meters: Meters above sea level, with the terrain's exaggeration. 0
 *   without `has_elevation`.
 *
 * The height of the ground at a coordinate.
 *
 * See `mln_map_projection_terrain_elevation_result` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
 */
typedef struct {
  gboolean has_elevation;
  gdouble elevation_meters;
} MaplibreNativeFfiMapProjectionTerrainElevationResult;

/**
 * MaplibreNativeFfiMapTileSettings:
 * @prefetch_zoom_delta: prefetch_zoom_delta
 * @lod_min_radius: lod_min_radius
 * @lod_scale: lod_scale
 * @lod_pitch_threshold: The pitch, in degrees, above which the map lowers the
 *   detail.
 * @lod_zoom_shift: lod_zoom_shift
 * @lod_mode: lod_mode
 *
 * All the settings for how a map picks the tiles to load.
 *
 * Its members mean the same as those of `MaplibreNativeFfiMapTileOptions`.
 *
 * See `mln_map_tile_settings` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef struct {
  guint32 prefetch_zoom_delta;
  gdouble lod_min_radius;
  gdouble lod_scale;
  gdouble lod_pitch_threshold;
  gdouble lod_zoom_shift;
  MaplibreNativeFfiTileLodMode lod_mode;
} MaplibreNativeFfiMapTileSettings;

/**
 * MaplibreNativeFfiProjectionMode:
 * @axonometric: axonometric
 * @x_skew: x_skew
 * @y_skew: y_skew
 *
 * A map's whole projection mode.
 *
 * Its members mean the same as those of
 * `MaplibreNativeFfiProjectionModeOptions`.
 *
 * See `mln_projection_mode` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef struct {
  gboolean axonometric;
  gdouble x_skew;
  gdouble y_skew;
} MaplibreNativeFfiProjectionMode;

/**
 * MaplibreNativeFfiMapViewport:
 * @north_orientation: north_orientation
 * @constrain_mode: constrain_mode
 * @frustum_offset: frustum_offset
 * @center_clamped_to_ground: center_clamped_to_ground
 * @globe_free_bearing: globe_free_bearing
 *
 * A map's whole viewport.
 *
 * Its members mean the same as those of `MaplibreNativeFfiMapViewportOptions`.
 *
 * See `mln_map_viewport` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef struct {
  MaplibreNativeFfiNorthOrientation north_orientation;
  MaplibreNativeFfiConstrainMode constrain_mode;
  MaplibreNativeFfiEdgeInsets frustum_offset;
  gboolean center_clamped_to_ground;
  gboolean globe_free_bearing;
} MaplibreNativeFfiMapViewport;

/**
 * MaplibreNativeFfiProjectionDefinition:
 * @from: from
 * @to: to
 * @transition: How far `from` has turned into `to`, from 0 to 1. Ignored when
 *   `from` equals `to`. A value outside that range holds at the nearer end.
 *
 * A style's projection at one zoom: `from` turning into `to`.
 *
 * A zeroed definition is Mercator.
 *
 * See `mln_projection_definition` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef struct {
  MaplibreNativeFfiProjectionType from;
  MaplibreNativeFfiProjectionType to;
  gdouble transition;
} MaplibreNativeFfiProjectionDefinition;

/**
 * MaplibreNativeFfiMapView:
 * @camera: camera
 * @extent: extent
 * @projection_mode: projection_mode
 * @viewport: viewport
 * @projection: The style's projection at the camera's zoom.
 *
 * One view of a map: its camera, size, and projection.
 *
 * See `mln_map_view` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef struct {
  MaplibreNativeFfiCamera camera;
  MaplibreNativeFfiLogicalExtent extent;
  MaplibreNativeFfiProjectionMode projection_mode;
  MaplibreNativeFfiMapViewport viewport;
  MaplibreNativeFfiProjectionDefinition projection;
} MaplibreNativeFfiMapView;

/**
 * MaplibreNativeFfiMapSnapshot:
 * @generation: Grows with each change to the map's state.
 * @fully_loaded: Whether the style and every resource that the view needs have
 *   loaded.
 * @gesture_in_progress: Whether a gesture recognizer's gesture, or the glide
 *   and snap after it, moves the camera.
 * @transition_in_progress: transition_in_progress
 * @event_mask: event_mask
 * @latest_render_update_generation: Counts the render updates that the map has
 *   published.
 * @tile: tile
 * @bounds: bounds
 * @free_camera: free_camera
 * @view: view
 * @globe_rendering: Whether the map draws as a globe, alone or blending into
 *   Mercator.
 *
 * A map's state, as `maplibre_native_ffi_map_get_snapshot()` reads it.
 *
 * See `mln_map_snapshot` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef struct {
  guint64 generation;
  gboolean fully_loaded;
  gboolean gesture_in_progress;
  gboolean transition_in_progress;
  MaplibreNativeFfiRuntimeEventFlag event_mask;
  guint64 latest_render_update_generation;
  MaplibreNativeFfiMapTileSettings tile;
  MaplibreNativeFfiCameraBounds bounds;
  MaplibreNativeFfiFreeCamera free_camera;
  MaplibreNativeFfiMapView view;
  gboolean globe_rendering;
} MaplibreNativeFfiMapSnapshot;

/**
 * MaplibreNativeFfiOfflineRegionStatus:
 * @download_state: download_state
 * @completed_resource_count: The resources downloaded so far, tiles included.
 * @completed_resource_size: The size of the downloaded resources in bytes,
 *   tiles included.
 * @completed_tile_count: completed_tile_count
 * @required_tile_count: required_tile_count
 * @completed_tile_size: The size of the downloaded tiles in bytes.
 * @required_resource_count: The resources that the region needs, tiles
 *   included. Until `required_resource_count_is_precise` is true, this is only
 *   a lower bound.
 * @required_resource_count_is_precise: required_resource_count_is_precise
 * @complete: Whether the region has downloaded every resource it needs.
 *
 * The download progress of an offline region.
 *
 * See `mln_offline_region_status` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef struct {
  MaplibreNativeFfiOfflineRegionDownloadState download_state;
  guint64 completed_resource_count;
  guint64 completed_resource_size;
  guint64 completed_tile_count;
  guint64 required_tile_count;
  guint64 completed_tile_size;
  guint64 required_resource_count;
  gboolean required_resource_count_is_precise;
  gboolean complete;
} MaplibreNativeFfiOfflineRegionStatus;

/**
 * MaplibreNativeFfiOffscreenTarget:
 * @logical_size: logical_size
 *
 * An image that the session allocates, renders at the map's scale factor, and
 * reads back with `maplibre_native_ffi_map_read_texture_async()`.
 *
 * See `mln_offscreen_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
typedef struct {
  MaplibreNativeFfiLogicalSize logical_size;
} MaplibreNativeFfiOffscreenTarget;

/**
 * MaplibreNativeFfiOpaqueFdFrame:
 * @fd: The file descriptor of the image's memory.
 * @allocation_size: The size of the memory in bytes.
 * @dedicated: Whether the memory is the image's own, which an import says, such
 *   as with GL_DEDICATED_MEMORY_OBJECT_EXT.
 * @format: The image's `VkFormat`: VK_FORMAT_R8G8B8A8_UNORM, OpenGL's GL_RGBA8.
 * @depth_fd: The file descriptor of the depth image's memory.
 * @depth_allocation_size: The size of the depth image's memory in bytes.
 * @depth_dedicated: Whether the memory is the depth image's own.
 * @depth_format: The depth image's `VkFormat`.
 *
 * The memory of an exported ring's acquired frame, as an opaque file
 * descriptor.
 *
 * The memory holds a 2D Vulkan image of `format`, with one mip level, one
 * layer, optimal tiling, and the usage VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT,
 * VK_IMAGE_USAGE_SAMPLED_BIT, and VK_IMAGE_USAGE_TRANSFER_SRC_BIT, which a
 * Vulkan image that imports it has too. In OpenGL, import it with
 * glImportMemoryFdEXT() and GL_HANDLE_TYPE_OPAQUE_FD_EXT, and make the texture
 * with GL_TEXTURE_TILING_EXT set to GL_OPTIMAL_TILING_EXT and
 * glTexStorageMem2DEXT() at offset 0. Each frame leaves the image in
 * VK_IMAGE_LAYOUT_GENERAL, released to VK_QUEUE_FAMILY_EXTERNAL.
 *
 * With `MaplibreNativeFfiRenderAttachOptions:keep-depth`, on a device whose
 * `MaplibreNativeFfiGpuDeviceCapabilities.depth_export_kinds` has
 * `MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_OPAQUE_FD`, the depth members share the
 * memory of the frame's depth image in the same way. Otherwise `depth_fd` is -1
 * and the others are zero. The depth image is 2D, of `depth_format`, with one
 * mip level, one layer, optimal tiling, and the usage
 * VK_IMAGE_USAGE_DEPTH_STENCIL_ATTACHMENT_BIT, VK_IMAGE_USAGE_SAMPLED_BIT, and
 * VK_IMAGE_USAGE_TRANSFER_SRC_BIT. Each frame leaves it in
 * VK_IMAGE_LAYOUT_GENERAL, released to VK_QUEUE_FAMILY_EXTERNAL. In OpenGL,
 * make its texture with the internal format that
 * `MaplibreNativeFfiDepthStencilFormatFlag` names for `depth_format`.
 *
 * See `mln_opaque_fd_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
typedef struct {
  gint32 fd;
  guint64 allocation_size;
  gboolean dedicated;
  guint32 format;
  gint32 depth_fd;
  guint64 depth_allocation_size;
  gboolean depth_dedicated;
  guint32 depth_format;
} MaplibreNativeFfiOpaqueFdFrame;

/**
 * MaplibreNativeFfiOpenGlBorrowedTexture:
 * @texture: Your texture name.
 *
 * An OpenGL texture of a borrowed ring.
 *
 * See `mln_open_gl_borrowed_texture` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
typedef struct {
  guint32 texture;
} MaplibreNativeFfiOpenGlBorrowedTexture;

/**
 * MaplibreNativeFfiOpenGlTextureFrame:
 * @texture: texture
 * @target: target
 * @depth_texture: The `GL_TEXTURE_2D` texture that holds the frame's depth and
 *   stencil.
 * @depth_internal_format: The depth texture's internal format, such as
 *   GL_DEPTH24_STENCIL8, or zero for a borrowed ring's.
 *
 * The OpenGL texture of an acquired frame.
 *
 * The depth members are set when the frame has a depth texture, as for
 * `MaplibreNativeFfiMetalTextureFrame`. Otherwise they are zero.
 *
 * See `mln_open_gl_texture_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
typedef struct {
  guint32 texture;
  guint32 target;
  guint32 depth_texture;
  guint32 depth_internal_format;
} MaplibreNativeFfiOpenGlTextureFrame;

/**
 * MaplibreNativeFfiProjectedMeters:
 * @northing: northing
 * @easting: easting
 *
 * A point in the Web Mercator projection, in meters.
 *
 * See `mln_projected_meters` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef struct {
  gdouble northing;
  gdouble easting;
} MaplibreNativeFfiProjectedMeters;

/**
 * MaplibreNativeFfiRenderAbandonResult:
 * @disposition: disposition
 * @quarantined_resource_count: quarantined_resource_count
 *
 * The outcome of `maplibre_native_ffi_map_abandon_target()`.
 *
 * See `mln_render_abandon_result` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
typedef struct {
  MaplibreNativeFfiRenderAbandonDisposition disposition;
  guint32 quarantined_resource_count;
} MaplibreNativeFfiRenderAbandonResult;

/**
 * MaplibreNativeFfiRenderCapabilities:
 * @driver: driver
 * @texture_ring_depth: How many textures the target's texture ring has.
 * @flags: flags
 * @producer_sync_kind: The kind of `MaplibreNativeFfiGpuSync` that
 *   `maplibre_native_ffi_acquired_frame_get_producer_sync()` reports.
 * @consumer_sync_kinds: The kinds of `MaplibreNativeFfiGpuSync` that
 *   `maplibre_native_ffi_acquired_frame_release()` accepts. They depend on the
 *   target and on what the device supports.
 * @export_kind: How an exported ring shares its textures, which says which
 *   getter gets an acquired frame's texture, or
 *   `MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_NONE` for another target.
 *
 * What an attached render target supports.
 *
 * See `mln_render_capabilities` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
typedef struct {
  MaplibreNativeFfiRenderDriverKind driver;
  guint32 texture_ring_depth;
  MaplibreNativeFfiRenderCapabilityFlag flags;
  MaplibreNativeFfiGpuSyncKind producer_sync_kind;
  MaplibreNativeFfiGpuSyncKindFlag consumer_sync_kinds;
  MaplibreNativeFfiGpuExportKind export_kind;
} MaplibreNativeFfiRenderCapabilities;

/**
 * MaplibreNativeFfiRenderFrameResult:
 * @disposition: disposition
 * @token: The token of your demand,
 *   `MAPLIBRE_NATIVE_FFI_FRAME_DEMAND_TOKEN_PACED` for a demand of the map's
 *   frame pacing, or `MAPLIBRE_NATIVE_FFI_FRAME_DEMAND_TOKEN_STILL_IMAGE` for
 *   the map's demand of a still image.
 * @map_update_generation: The map update that a rendered frame shows. The frame
 *   includes a command's change when this is at least the command's
 *   `MaplibreNativeFfiCommandCompletion.render_update_generation`.
 * @generation: generation
 * @frame_generation: frame_generation
 * @needs_repaint: needs_repaint
 * @view: The camera and extent that a rendered frame shows.
 * @frame_projection: Where a rendered frame drew the map, for drawing into its
 *   frame with depth. All zero for a demand that rendered nothing.
 * @mode: mode
 *
 * How one frame demand finished.
 *
 * See `mln_render_frame_result` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
typedef struct {
  MaplibreNativeFfiRenderResult disposition;
  guint64 token;
  guint64 map_update_generation;
  guint64 generation;
  guint64 frame_generation;
  gboolean needs_repaint;
  MaplibreNativeFfiMapView view;
  MaplibreNativeFfiFrameProjection frame_projection;
  MaplibreNativeFfiRenderMode mode;
} MaplibreNativeFfiRenderFrameResult;

/**
 * MaplibreNativeFfiRenderSnapshot:
 * @state: state
 * @extent: The target's logical size, and the map's scale factor.
 * @generation: Grows strictly monotonically on each attach, resize, or target
 *   replacement across the life of the map.
 * @frame_generation: frame_generation
 * @acquired_frame_count: acquired_frame_count
 * @failure_status: `0` until rendering fails. Then
 *   `MAPLIBRE_NATIVE_FFI_ERROR_TARGET_LOST` when it failed because it lost its
 *   target, or `MAPLIBRE_NATIVE_FFI_ERROR_NATIVE_ERROR` when it failed for
 *   another reason.
 * @has_target: Whether the map has an attached target to render to. It's false
 *   before attaching, after detaching or abandoning, and from when
 *   `maplibre_native_ffi_map_release_target_async()` completes until you give
 *   the map a new target.
 *
 * The state of a map's rendering at one moment.
 *
 * See `mln_render_snapshot` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
typedef struct {
  MaplibreNativeFfiRenderState state;
  MaplibreNativeFfiLogicalExtent extent;
  guint64 generation;
  guint64 frame_generation;
  guint32 acquired_frame_count;
  MaplibreNativeFfiError failure_status;
  gboolean has_target;
} MaplibreNativeFfiRenderSnapshot;

/**
 * MaplibreNativeFfiVulkanSurfaceTarget:
 * @logical_size: logical_size
 * @surface: Your `VkSurfaceKHR`.
 *
 * Your Vulkan surface to present to.
 *
 * Make it with the instance of the Vulkan device that you attach on. The
 * device's queue family must support presenting to the surface. The session
 * creates the swapchain, and destroys it but not the surface.
 *
 * See `mln_vulkan_surface_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
typedef struct {
  MaplibreNativeFfiLogicalSize logical_size;
  guint64 surface;
} MaplibreNativeFfiVulkanSurfaceTarget;

/**
 * MaplibreNativeFfiVulkanBorrowedTexture:
 * @image: Your `VkImage`.
 * @image_view: A 2D `VkImageView` of `image` with one mip level and one layer.
 *
 * A Vulkan image of a borrowed ring.
 *
 * See `mln_vulkan_borrowed_texture` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
typedef struct {
  guint64 image;
  guint64 image_view;
} MaplibreNativeFfiVulkanBorrowedTexture;

/**
 * MaplibreNativeFfiWebGpuBorrowedTexture:
 * @texture: Your `GPUTexture`.
 *
 * A WebGPU texture of a borrowed ring.
 *
 * See `mln_web_gpu_borrowed_texture` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
typedef struct {
  guint32 texture;
} MaplibreNativeFfiWebGpuBorrowedTexture;

/**
 * MaplibreNativeFfiWebGlBorrowedTexture:
 * @texture: Your `WebGLTexture`.
 *
 * A WebGL2 texture of a borrowed ring.
 *
 * See `mln_web_gl_borrowed_texture` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
typedef struct {
  guint32 texture;
} MaplibreNativeFfiWebGlBorrowedTexture;

/**
 * MaplibreNativeFfiRenderingStats:
 * @encoding_time_ms: The time that the frame took to encode, in milliseconds.
 * @rendering_time_ms: The time that the frame took to render, in milliseconds.
 * @frame_count: The frames rendered so far.
 * @draw_call_count: The draw calls in the frame.
 * @total_draw_call_count: The draw calls in every frame so far.
 *
 * Statistics about the frames that a map renders.
 *
 * See `mln_rendering_stats` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef struct {
  gdouble encoding_time_ms;
  gdouble rendering_time_ms;
  gint64 frame_count;
  gint64 draw_call_count;
  gint64 total_draw_call_count;
} MaplibreNativeFfiRenderingStats;

/**
 * MaplibreNativeFfiResourceRange:
 * @start: start
 * @end: end
 *
 * The bytes from `start` to `end` of a resource, both included.
 *
 * See `mln_resource_range` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef struct {
  guint64 start;
  guint64 end;
} MaplibreNativeFfiResourceRange;

/**
 * MaplibreNativeFfiRuntimeEventCameraChange:
 * @mode: mode
 * @source: source
 * @parts: The parts of the camera that a gesture or its momentum moves. Empty
 *   for `MAPLIBRE_NATIVE_FFI_CAMERA_CHANGE_SOURCE_COMMAND`.
 *
 * The details of `MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_CAMERA_WILL_CHANGE` and
 * `MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_CAMERA_DID_CHANGE`.
 *
 * See `mln_runtime_event_camera_change` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef struct {
  MaplibreNativeFfiCameraChangeMode mode;
  MaplibreNativeFfiCameraChangeSource source;
  MaplibreNativeFfiCameraChangePartFlag parts;
} MaplibreNativeFfiRuntimeEventCameraChange;

/**
 * MaplibreNativeFfiRuntimeEventLoadingFailed:
 * @error: error
 *
 * The details of `MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_LOADING_FAILED`.
 *
 * See `mln_runtime_event_loading_failed` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef struct {
  MaplibreNativeFfiMapLoadError error;
} MaplibreNativeFfiRuntimeEventLoadingFailed;

/**
 * MaplibreNativeFfiRuntimeEventRenderFrame:
 * @mode: mode
 * @needs_repaint: needs_repaint
 * @placement_changed: placement_changed
 * @stats: stats
 *
 * The details of `MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_RENDER_FRAME_FINISHED`.
 *
 * See `mln_runtime_event_render_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef struct {
  MaplibreNativeFfiRenderMode mode;
  gboolean needs_repaint;
  gboolean placement_changed;
  MaplibreNativeFfiRenderingStats stats;
} MaplibreNativeFfiRuntimeEventRenderFrame;

/**
 * MaplibreNativeFfiTileId:
 * @overscaled_z: overscaled_z
 * @wrap: wrap
 * @canonical_z: canonical_z
 * @canonical_x: canonical_x
 * @canonical_y: canonical_y
 *
 * The ID of a tile.
 *
 * `canonical_x` and `canonical_y` place the tile in the source's grid at zoom
 * `canonical_z`. `overscaled_z` is the zoom that the map draws the tile at, and
 * is greater when the source has no tiles that deep. `wrap` says which copy of
 * the world holds the tile: zero for the main one, negative to the west, and
 * positive to the east.
 *
 * See `mln_tile_id` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef struct {
  guint32 overscaled_z;
  gint32 wrap;
  guint32 canonical_z;
  guint32 canonical_x;
  guint32 canonical_y;
} MaplibreNativeFfiTileId;

/**
 * MaplibreNativeFfiRuntimeEventOfflineRegionStatus:
 * @region_id: region_id
 * @status: status
 *
 * The details of
 * `MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_OFFLINE_REGION_STATUS_CHANGED`.
 *
 * See `mln_runtime_event_offline_region_status` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef struct {
  gint64 region_id;
  MaplibreNativeFfiOfflineRegionStatus status;
} MaplibreNativeFfiRuntimeEventOfflineRegionStatus;

/**
 * MaplibreNativeFfiRuntimeEventOfflineRegionResponseError:
 * @region_id: region_id
 * @reason: reason
 *
 * The details of
 * `MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_OFFLINE_REGION_RESPONSE_ERROR`.
 *
 * See `mln_runtime_event_offline_region_response_error` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef struct {
  gint64 region_id;
  MaplibreNativeFfiResourceErrorReason reason;
} MaplibreNativeFfiRuntimeEventOfflineRegionResponseError;

/**
 * MaplibreNativeFfiStyleExpressionCamera:
 * @zoom: zoom
 * @bearing: Bearing in degrees clockwise from north, or from a registered
 *   projection's y axis.
 * @pitch: Pitch in degrees from nadir.
 * @roll: Roll in degrees.
 * @field_of_view: Vertical field of view in degrees.
 * @center: Camera center in WGS84 degrees.
 * @center_altitude: Center altitude in meters above sea level.
 * @viewport_width: Viewport width in logical pixels.
 * @viewport_height: Viewport height in logical pixels.
 * @meters_per_pixel: Ground resolution at the camera center in meters per
 *   logical pixel.
 * @is_globe: True when evaluating in globe projection.
 *
 * Camera state supplied when evaluating a standalone style expression.
 *
 * See `mln_style_expression_camera` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
 */
typedef struct {
  gdouble zoom;
  gdouble bearing;
  gdouble pitch;
  gdouble roll;
  gdouble field_of_view;
  MaplibreNativeFfiLatLng center;
  gdouble center_altitude;
  gdouble viewport_width;
  gdouble viewport_height;
  gdouble meters_per_pixel;
  gboolean is_globe;
} MaplibreNativeFfiStyleExpressionCamera;

/**
 * MaplibreNativeFfiStyleExpressionInfo:
 * @is_feature_constant: True when the result doesn't depend on the feature or
 *   its state.
 * @is_zoom_constant: True when the result doesn't depend on the zoom level.
 *
 * What a style expression's result depends on.
 *
 * See `mln_style_expression_info` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
 */
typedef struct {
  gboolean is_feature_constant;
  gboolean is_zoom_constant;
} MaplibreNativeFfiStyleExpressionInfo;

/**
 * MaplibreNativeFfiStyleExpressionType:
 * @kind: kind
 * @item_kind: The type of each item when `kind` is
 *   `MAPLIBRE_NATIVE_FFI_STYLE_EXPRESSION_TYPE_ARRAY`. It can't be an array
 *   itself.
 * @item_count: The length of an array, or 0 for any length.
 *
 * The type of a style expression's result.
 *
 * See `mln_style_expression_type` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
 */
typedef struct {
  MaplibreNativeFfiStyleExpressionTypeKind kind;
  MaplibreNativeFfiStyleExpressionTypeKind item_kind;
  guint32 item_count;
} MaplibreNativeFfiStyleExpressionType;

/**
 * MaplibreNativeFfiTextureImageInfo:
 * @width: width
 * @height: height
 * @stride: The bytes from the start of one row to the start of the next.
 * @byte_length: byte_length
 *
 * The layout of the pixels that `maplibre_native_ffi_map_read_texture_async()`
 * reads.
 *
 * See `mln_texture_image_info` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
typedef struct {
  guint32 width;
  guint32 height;
  guint32 stride;
  gsize byte_length;
} MaplibreNativeFfiTextureImageInfo;

/**
 * MaplibreNativeFfiCameraTransitionEndCallback:
 * @end: (transfer none): the value
 * @user_data: (closure): the data that the callback's setter received
 *
 * Receives the end of a camera change.
 *
 * See `mln_camera_transition_end_callback` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
typedef void (*MaplibreNativeFfiCameraTransitionEndCallback)(
  MaplibreNativeFfiCameraTransitionEnd* end, gpointer user_data
);

/**
 * MaplibreNativeFfiLogCallback:
 * @severity: the value
 * @event: the value
 * @code: the value
 * @message: (transfer none): the text
 * @user_data: (closure): the data that the callback's setter received
 *
 * Receives a log message.
 *
 * Runs on the thread-default main context of the thread that started the call.
 *
 * See `mln_log_callback` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html).
 */
typedef void (*MaplibreNativeFfiLogCallback)(
  MaplibreNativeFfiLogSeverity severity, MaplibreNativeFfiLogEvent event,
  gint64 code, const char* message, gpointer user_data
);

/**
 * MaplibreNativeFfiPluginSourceCancelTileCallback:
 * @info: (transfer none): the value
 * @user_data: (closure): the data that the callback's setter received
 *
 * Reports that the map no longer needs a previously requested tile.
 *
 * See `mln_plugin_source_cancel_tile_callback` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
typedef void (*MaplibreNativeFfiPluginSourceCancelTileCallback)(
  MaplibreNativeFfiPluginTileCancelInfo* info, gpointer user_data
);

/**
 * MaplibreNativeFfiPluginSourceFetchTileCallback:
 * @info: (transfer none): the value
 * @request: (transfer none): the handle
 * @user_data: (closure): the data that the callback's setter received
 *
 * Asks a plugin source to load a tile.
 *
 * Answer `request` now or later from any thread with
 * `maplibre_native_ffi_tile_request_deliver()`. Releasing `request` without an
 * answer fails the tile load.
 *
 * See `mln_plugin_source_fetch_tile_callback` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
typedef void (*MaplibreNativeFfiPluginSourceFetchTileCallback)(
  MaplibreNativeFfiPluginTileFetchInfo* info,
  MaplibreNativeFfiTileRequest* request, gpointer user_data
);

/**
 * MaplibreNativeFfiQueueLockCallback:
 * @user_data: (closure): the data that the callback's setter received
 *
 * Locks or unlocks the Vulkan queue that you share with the maps attached to a
 * GPU device.
 *
 * It can run on a library thread, and it can't call the library.
 *
 * See `mln_queue_lock_callback` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
typedef void (*MaplibreNativeFfiQueueLockCallback)(gpointer user_data);

/**
 * MaplibreNativeFfiResourceProviderCallback:
 * @request: (transfer none): the value
 * @handle: (transfer none): the handle
 * @user_data: (closure): the data that the callback's setter received
 *
 * Serves a network request in place of the library.
 *
 * Answer with `maplibre_native_ffi_resource_request_complete()`, or hand the
 * request back to the library with
 * `maplibre_native_ffi_resource_request_pass_through()`. Either can come now or
 * later, from any thread. A request released without an answer fails.
 *
 * See `mln_resource_provider_callback` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef void (*MaplibreNativeFfiResourceProviderCallback)(
  MaplibreNativeFfiResourceRequestInfo* request,
  MaplibreNativeFfiResourceRequest* handle, gpointer user_data
);

/**
 * MaplibreNativeFfiResourceRequestCancelCallback:
 * @user_data: (closure): the data that the callback's setter received
 *
 * Reports that the library no longer needs a resource request.
 *
 * The request no longer accepts an answer, so stop working on it and release
 * it.
 *
 * See `mln_resource_request_cancel_callback` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef void (*MaplibreNativeFfiResourceRequestCancelCallback)(
  gpointer user_data
);

/**
 * MaplibreNativeFfiResourceTransformCallback:
 * @kind: the value
 * @url: (transfer none): the text
 * @request: (transfer none): the handle
 * @user_data: (closure): the data that the callback's setter received
 *
 * Rewrites the URL of a network request before the library sends it.
 *
 * The request waits until you answer with
 * `maplibre_native_ffi_resource_transform_request_complete()` or
 * `maplibre_native_ffi_resource_transform_request_fail()`. To keep `url`,
 * complete with it. Releasing `request` without an answer fails the request.
 * You can answer now or later, from any thread.
 *
 * See `mln_resource_transform_callback` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef void (*MaplibreNativeFfiResourceTransformCallback)(
  MaplibreNativeFfiResourceKind kind, const char* url,
  MaplibreNativeFfiResourceTransformRequest* request, gpointer user_data
);

/**
 * MaplibreNativeFfiRuntimeEventCallback:
 * @events: (element-type MaplibreNativeFfiRuntimeEvent) (transfer none): the items
 * @user_data: (closure): the data that the callback's setter received
 *
 * Receives a batch of events.
 *
 * See `mln_runtime_event_callback` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
typedef void (*MaplibreNativeFfiRuntimeEventCallback)(
  GPtrArray* events, gpointer user_data
);

/**
 * MaplibreNativeFfiWakeCallback:
 * @user_data: (closure): the data that the callback's setter received
 *
 * Tells the caller that work is ready for it.
 *
 * One call can stand for several pieces of ready work, so take all of it each
 * time.
 *
 * Runs on the thread-default main context of the thread that started the call.
 *
 * See `mln_wake_callback` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/wake_8h.html).
 */
typedef void (*MaplibreNativeFfiWakeCallback)(gpointer user_data);

GType maplibre_native_ffi_acquired_frame_info_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_ACQUIRED_FRAME_INFO \
  (maplibre_native_ffi_acquired_frame_info_get_type())

/**
 * maplibre_native_ffi_acquired_frame_info_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiAcquiredFrameInfo*
maplibre_native_ffi_acquired_frame_info_copy(
  const MaplibreNativeFfiAcquiredFrameInfo* self
);

/**
 * maplibre_native_ffi_acquired_frame_info_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_acquired_frame_info_free(
  MaplibreNativeFfiAcquiredFrameInfo* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiAcquiredFrameInfo,
  maplibre_native_ffi_acquired_frame_info_free
)

GType maplibre_native_ffi_logical_size_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_LOGICAL_SIZE \
  (maplibre_native_ffi_logical_size_get_type())

/**
 * maplibre_native_ffi_logical_size_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiLogicalSize* maplibre_native_ffi_logical_size_copy(
  const MaplibreNativeFfiLogicalSize* self
);

/**
 * maplibre_native_ffi_logical_size_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_logical_size_free(MaplibreNativeFfiLogicalSize* self);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiLogicalSize, maplibre_native_ffi_logical_size_free
)

/**
 * MaplibreNativeFfiAndroidWindowTarget:
 *
 * An Android window to present to.
 *
 * The session takes its own reference to the window, so you can release yours
 * once the call returns. When the platform destroys the window, such as in
 * `SurfaceHolder.Callback.surfaceDestroyed`, release the target with
 * `maplibre_native_ffi_map_release_target_async()`, or give the map another
 * window with `maplibre_native_ffi_map_set_target_async()`, without waiting for
 * that to complete. A frame to the destroyed window finishes with
 * `MAPLIBRE_NATIVE_FFI_RENDER_RESULT_TARGET_NOT_READY`, or with
 * `MAPLIBRE_NATIVE_FFI_RENDER_RESULT_RENDERED` if the window went away while
 * the frame was presenting.
 *
 * See `mln_android_window_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
/**
 * maplibre_native_ffi_android_window_target_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiAndroidWindowTarget` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiAndroidWindowTarget*
maplibre_native_ffi_android_window_target_new(void);

/**
 * MaplibreNativeFfiAndroidWindowTarget:logical-size: (setter set_logical_size) (getter get_logical_size)
 *
 * The `logical_size` member.
 */
/**
 * maplibre_native_ffi_android_window_target_get_logical_size: (get-property logical-size)
 *
 * Gets `MaplibreNativeFfiAndroidWindowTarget:logical-size`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiLogicalSize*
maplibre_native_ffi_android_window_target_get_logical_size(
  MaplibreNativeFfiAndroidWindowTarget* self
);

/**
 * maplibre_native_ffi_android_window_target_set_logical_size: (set-property logical-size)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiAndroidWindowTarget:logical-size`.
 */
void maplibre_native_ffi_android_window_target_set_logical_size(
  MaplibreNativeFfiAndroidWindowTarget* self,
  const MaplibreNativeFfiLogicalSize* value
);

/**
 * MaplibreNativeFfiAndroidWindowTarget:window: (setter set_window) (getter get_window)
 *
 * Your `ANativeWindow*`.
 */
/**
 * maplibre_native_ffi_android_window_target_get_window: (get-property window)
 *
 * Gets `MaplibreNativeFfiAndroidWindowTarget:window`.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_android_window_target_get_window(
  MaplibreNativeFfiAndroidWindowTarget* self
);

/**
 * maplibre_native_ffi_android_window_target_set_window: (set-property window)
 *
 * Sets `MaplibreNativeFfiAndroidWindowTarget:window`.
 */
void maplibre_native_ffi_android_window_target_set_window(
  MaplibreNativeFfiAndroidWindowTarget* self, gpointer value
);

GType maplibre_native_ffi_unit_bezier_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_UNIT_BEZIER \
  (maplibre_native_ffi_unit_bezier_get_type())

/**
 * maplibre_native_ffi_unit_bezier_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiUnitBezier* maplibre_native_ffi_unit_bezier_copy(
  const MaplibreNativeFfiUnitBezier* self
);

/**
 * maplibre_native_ffi_unit_bezier_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_unit_bezier_free(MaplibreNativeFfiUnitBezier* self);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiUnitBezier, maplibre_native_ffi_unit_bezier_free
)

/**
 * MaplibreNativeFfiCameraTransitionHandler:
 *
 * A callback for the end of a camera change, for
 * `MaplibreNativeFfiAnimationOptions`.
 *
 * The callback runs once for each camera command, after every part of the
 * change that the command started has ended.
 *
 * See `mln_camera_transition_handler` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
GType maplibre_native_ffi_camera_transition_handler_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_CAMERA_TRANSITION_HANDLER \
  (maplibre_native_ffi_camera_transition_handler_get_type())

/**
 * maplibre_native_ffi_camera_transition_handler_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiCameraTransitionHandler` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiCameraTransitionHandler*
maplibre_native_ffi_camera_transition_handler_new(void);

/**
 * maplibre_native_ffi_camera_transition_handler_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiCameraTransitionHandler*
maplibre_native_ffi_camera_transition_handler_copy(
  const MaplibreNativeFfiCameraTransitionHandler* self
);

/**
 * maplibre_native_ffi_camera_transition_handler_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_camera_transition_handler_free(
  MaplibreNativeFfiCameraTransitionHandler* self
);

/**
 * maplibre_native_ffi_camera_transition_handler_set_callback:
 * @callback: (scope notified) (closure user_data) (destroy notify) (nullable): the callback
 * @user_data: the data to pass to `callback`
 * @notify: the function that frees `user_data` after the last call
 *
 * Receives the end of a camera change.
 *
 * See `mln_camera_transition_end_callback` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
void maplibre_native_ffi_camera_transition_handler_set_callback(
  MaplibreNativeFfiCameraTransitionHandler* self,
  MaplibreNativeFfiCameraTransitionEndCallback callback, gpointer user_data,
  GDestroyNotify notify
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiCameraTransitionHandler,
  maplibre_native_ffi_camera_transition_handler_free
)

/**
 * MaplibreNativeFfiAnimationOptions:
 *
 * How a camera change animates.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_animation_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
/**
 * maplibre_native_ffi_animation_options_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiAnimationOptions` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiAnimationOptions* maplibre_native_ffi_animation_options_new(
  void
);

/**
 * MaplibreNativeFfiAnimationOptions:duration-ms: (setter set_duration_ms) (getter get_duration_ms)
 *
 * The `duration_ms` member.
 */
/**
 * maplibre_native_ffi_animation_options_get_duration_ms: (get-property duration-ms)
 *
 * Gets `MaplibreNativeFfiAnimationOptions:duration-ms`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_animation_options_get_duration_ms(
  MaplibreNativeFfiAnimationOptions* self
);

/**
 * maplibre_native_ffi_animation_options_has_duration_ms:
 *
 * Whether `MaplibreNativeFfiAnimationOptions:duration-ms` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_animation_options_has_duration_ms(
  MaplibreNativeFfiAnimationOptions* self
);

/**
 * maplibre_native_ffi_animation_options_set_duration_ms: (set-property duration-ms)
 *
 * Sets `MaplibreNativeFfiAnimationOptions:duration-ms`.
 */
void maplibre_native_ffi_animation_options_set_duration_ms(
  MaplibreNativeFfiAnimationOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiAnimationOptions:velocity: (setter set_velocity) (getter get_velocity)
 *
 * The average speed of a fly animation, in screens per second. `duration_ms`
 * overrides it.
 */
/**
 * maplibre_native_ffi_animation_options_get_velocity: (get-property velocity)
 *
 * Gets `MaplibreNativeFfiAnimationOptions:velocity`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_animation_options_get_velocity(
  MaplibreNativeFfiAnimationOptions* self
);

/**
 * maplibre_native_ffi_animation_options_has_velocity:
 *
 * Whether `MaplibreNativeFfiAnimationOptions:velocity` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_animation_options_has_velocity(
  MaplibreNativeFfiAnimationOptions* self
);

/**
 * maplibre_native_ffi_animation_options_set_velocity: (set-property velocity)
 *
 * Sets `MaplibreNativeFfiAnimationOptions:velocity`.
 */
void maplibre_native_ffi_animation_options_set_velocity(
  MaplibreNativeFfiAnimationOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiAnimationOptions:min-zoom: (setter set_min_zoom) (getter get_min_zoom)
 *
 * The zoom level at the peak of a fly animation.
 */
/**
 * maplibre_native_ffi_animation_options_get_min_zoom: (get-property min-zoom)
 *
 * Gets `MaplibreNativeFfiAnimationOptions:min-zoom`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_animation_options_get_min_zoom(
  MaplibreNativeFfiAnimationOptions* self
);

/**
 * maplibre_native_ffi_animation_options_has_min_zoom:
 *
 * Whether `MaplibreNativeFfiAnimationOptions:min-zoom` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_animation_options_has_min_zoom(
  MaplibreNativeFfiAnimationOptions* self
);

/**
 * maplibre_native_ffi_animation_options_set_min_zoom: (set-property min-zoom)
 *
 * Sets `MaplibreNativeFfiAnimationOptions:min-zoom`.
 */
void maplibre_native_ffi_animation_options_set_min_zoom(
  MaplibreNativeFfiAnimationOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiAnimationOptions:max-duration-ms: (setter set_max_duration_ms) (getter get_max_duration_ms)
 *
 * The longest a fly animation may take. A fly animation whose duration, set or
 * derived from `velocity`, is longer moves the camera at once instead, and so
 * does one too slow for the library to time, without this field. Other
 * animations ignore it.
 */
/**
 * maplibre_native_ffi_animation_options_get_max_duration_ms: (get-property max-duration-ms)
 *
 * Gets `MaplibreNativeFfiAnimationOptions:max-duration-ms`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_animation_options_get_max_duration_ms(
  MaplibreNativeFfiAnimationOptions* self
);

/**
 * maplibre_native_ffi_animation_options_has_max_duration_ms:
 *
 * Whether `MaplibreNativeFfiAnimationOptions:max-duration-ms` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_animation_options_has_max_duration_ms(
  MaplibreNativeFfiAnimationOptions* self
);

/**
 * maplibre_native_ffi_animation_options_set_max_duration_ms: (set-property max-duration-ms)
 *
 * Sets `MaplibreNativeFfiAnimationOptions:max-duration-ms`.
 */
void maplibre_native_ffi_animation_options_set_max_duration_ms(
  MaplibreNativeFfiAnimationOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiAnimationOptions:easing: (setter set_easing) (getter get_easing)
 *
 * The `easing` member.
 */
/**
 * maplibre_native_ffi_animation_options_get_easing: (get-property easing)
 *
 * Gets `MaplibreNativeFfiAnimationOptions:easing`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiUnitBezier* maplibre_native_ffi_animation_options_get_easing(
  MaplibreNativeFfiAnimationOptions* self
);

/**
 * maplibre_native_ffi_animation_options_has_easing:
 *
 * Whether `MaplibreNativeFfiAnimationOptions:easing` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_animation_options_has_easing(
  MaplibreNativeFfiAnimationOptions* self
);

/**
 * maplibre_native_ffi_animation_options_set_easing: (set-property easing)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiAnimationOptions:easing`.
 */
void maplibre_native_ffi_animation_options_set_easing(
  MaplibreNativeFfiAnimationOptions* self,
  const MaplibreNativeFfiUnitBezier* value
);

/**
 * MaplibreNativeFfiAnimationOptions:transition-id: (setter set_transition_id) (getter get_transition_id)
 *
 * An ID that
 * `maplibre_native_ffi_map_cancel_camera_transitions_with_id_async()` cancels
 * the change by. Several changes can share one.
 */
/**
 * maplibre_native_ffi_animation_options_get_transition_id: (get-property transition-id)
 *
 * Gets `MaplibreNativeFfiAnimationOptions:transition-id`.
 *
 * Returns: the value
 */
guint64 maplibre_native_ffi_animation_options_get_transition_id(
  MaplibreNativeFfiAnimationOptions* self
);

/**
 * maplibre_native_ffi_animation_options_has_transition_id:
 *
 * Whether `MaplibreNativeFfiAnimationOptions:transition-id` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_animation_options_has_transition_id(
  MaplibreNativeFfiAnimationOptions* self
);

/**
 * maplibre_native_ffi_animation_options_set_transition_id: (set-property transition-id)
 *
 * Sets `MaplibreNativeFfiAnimationOptions:transition-id`.
 */
void maplibre_native_ffi_animation_options_set_transition_id(
  MaplibreNativeFfiAnimationOptions* self, guint64 value
);

/**
 * MaplibreNativeFfiAnimationOptions:end-handler: (setter set_end_handler) (getter get_end_handler)
 *
 * The `end_handler` member.
 */
/**
 * maplibre_native_ffi_animation_options_get_end_handler: (get-property end-handler)
 *
 * Gets `MaplibreNativeFfiAnimationOptions:end-handler`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiCameraTransitionHandler*
maplibre_native_ffi_animation_options_get_end_handler(
  MaplibreNativeFfiAnimationOptions* self
);

/**
 * maplibre_native_ffi_animation_options_set_end_handler: (set-property end-handler)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiAnimationOptions:end-handler`.
 */
void maplibre_native_ffi_animation_options_set_end_handler(
  MaplibreNativeFfiAnimationOptions* self,
  const MaplibreNativeFfiCameraTransitionHandler* value
);

GType maplibre_native_ffi_lat_lng_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_LAT_LNG \
  (maplibre_native_ffi_lat_lng_get_type())

/**
 * maplibre_native_ffi_lat_lng_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiLatLng* maplibre_native_ffi_lat_lng_copy(
  const MaplibreNativeFfiLatLng* self
);

/**
 * maplibre_native_ffi_lat_lng_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_lat_lng_free(MaplibreNativeFfiLatLng* self);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiLatLng, maplibre_native_ffi_lat_lng_free
)

GType maplibre_native_ffi_lat_lng_bounds_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_LAT_LNG_BOUNDS \
  (maplibre_native_ffi_lat_lng_bounds_get_type())

/**
 * maplibre_native_ffi_lat_lng_bounds_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiLatLngBounds* maplibre_native_ffi_lat_lng_bounds_copy(
  const MaplibreNativeFfiLatLngBounds* self
);

/**
 * maplibre_native_ffi_lat_lng_bounds_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_lat_lng_bounds_free(
  MaplibreNativeFfiLatLngBounds* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiLatLngBounds, maplibre_native_ffi_lat_lng_bounds_free
)

/**
 * MaplibreNativeFfiBoundOptions:
 *
 * Limits on the camera, for `maplibre_native_ffi_map_set_bounds_async()`.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_bound_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
/**
 * maplibre_native_ffi_bound_options_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiBoundOptions` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiBoundOptions* maplibre_native_ffi_bound_options_new(void);

/**
 * MaplibreNativeFfiBoundOptions:bounds: (setter set_bounds) (getter get_bounds)
 *
 * The area that the camera's center stays within.
 */
/**
 * maplibre_native_ffi_bound_options_get_bounds: (get-property bounds)
 *
 * Gets `MaplibreNativeFfiBoundOptions:bounds`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiLatLngBounds* maplibre_native_ffi_bound_options_get_bounds(
  MaplibreNativeFfiBoundOptions* self
);

/**
 * maplibre_native_ffi_bound_options_has_bounds:
 *
 * Whether `MaplibreNativeFfiBoundOptions:bounds` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_bound_options_has_bounds(
  MaplibreNativeFfiBoundOptions* self
);

/**
 * maplibre_native_ffi_bound_options_set_bounds: (set-property bounds)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiBoundOptions:bounds`.
 */
void maplibre_native_ffi_bound_options_set_bounds(
  MaplibreNativeFfiBoundOptions* self,
  const MaplibreNativeFfiLatLngBounds* value
);

/**
 * MaplibreNativeFfiBoundOptions:min-zoom: (setter set_min_zoom) (getter get_min_zoom)
 *
 * The `min_zoom` member.
 */
/**
 * maplibre_native_ffi_bound_options_get_min_zoom: (get-property min-zoom)
 *
 * Gets `MaplibreNativeFfiBoundOptions:min-zoom`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_bound_options_get_min_zoom(
  MaplibreNativeFfiBoundOptions* self
);

/**
 * maplibre_native_ffi_bound_options_has_min_zoom:
 *
 * Whether `MaplibreNativeFfiBoundOptions:min-zoom` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_bound_options_has_min_zoom(
  MaplibreNativeFfiBoundOptions* self
);

/**
 * maplibre_native_ffi_bound_options_set_min_zoom: (set-property min-zoom)
 *
 * Sets `MaplibreNativeFfiBoundOptions:min-zoom`.
 */
void maplibre_native_ffi_bound_options_set_min_zoom(
  MaplibreNativeFfiBoundOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiBoundOptions:max-zoom: (setter set_max_zoom) (getter get_max_zoom)
 *
 * The `max_zoom` member.
 */
/**
 * maplibre_native_ffi_bound_options_get_max_zoom: (get-property max-zoom)
 *
 * Gets `MaplibreNativeFfiBoundOptions:max-zoom`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_bound_options_get_max_zoom(
  MaplibreNativeFfiBoundOptions* self
);

/**
 * maplibre_native_ffi_bound_options_has_max_zoom:
 *
 * Whether `MaplibreNativeFfiBoundOptions:max-zoom` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_bound_options_has_max_zoom(
  MaplibreNativeFfiBoundOptions* self
);

/**
 * maplibre_native_ffi_bound_options_set_max_zoom: (set-property max-zoom)
 *
 * Sets `MaplibreNativeFfiBoundOptions:max-zoom`.
 */
void maplibre_native_ffi_bound_options_set_max_zoom(
  MaplibreNativeFfiBoundOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiBoundOptions:min-pitch: (setter set_min_pitch) (getter get_min_pitch)
 *
 * The lowest pitch, in degrees.
 */
/**
 * maplibre_native_ffi_bound_options_get_min_pitch: (get-property min-pitch)
 *
 * Gets `MaplibreNativeFfiBoundOptions:min-pitch`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_bound_options_get_min_pitch(
  MaplibreNativeFfiBoundOptions* self
);

/**
 * maplibre_native_ffi_bound_options_has_min_pitch:
 *
 * Whether `MaplibreNativeFfiBoundOptions:min-pitch` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_bound_options_has_min_pitch(
  MaplibreNativeFfiBoundOptions* self
);

/**
 * maplibre_native_ffi_bound_options_set_min_pitch: (set-property min-pitch)
 *
 * Sets `MaplibreNativeFfiBoundOptions:min-pitch`.
 */
void maplibre_native_ffi_bound_options_set_min_pitch(
  MaplibreNativeFfiBoundOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiBoundOptions:max-pitch: (setter set_max_pitch) (getter get_max_pitch)
 *
 * The highest pitch, in degrees.
 */
/**
 * maplibre_native_ffi_bound_options_get_max_pitch: (get-property max-pitch)
 *
 * Gets `MaplibreNativeFfiBoundOptions:max-pitch`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_bound_options_get_max_pitch(
  MaplibreNativeFfiBoundOptions* self
);

/**
 * maplibre_native_ffi_bound_options_has_max_pitch:
 *
 * Whether `MaplibreNativeFfiBoundOptions:max-pitch` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_bound_options_has_max_pitch(
  MaplibreNativeFfiBoundOptions* self
);

/**
 * maplibre_native_ffi_bound_options_set_max_pitch: (set-property max-pitch)
 *
 * Sets `MaplibreNativeFfiBoundOptions:max-pitch`.
 */
void maplibre_native_ffi_bound_options_set_max_pitch(
  MaplibreNativeFfiBoundOptions* self, gdouble value
);

GType maplibre_native_ffi_edge_insets_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_EDGE_INSETS \
  (maplibre_native_ffi_edge_insets_get_type())

/**
 * maplibre_native_ffi_edge_insets_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiEdgeInsets* maplibre_native_ffi_edge_insets_copy(
  const MaplibreNativeFfiEdgeInsets* self
);

/**
 * maplibre_native_ffi_edge_insets_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_edge_insets_free(MaplibreNativeFfiEdgeInsets* self);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiEdgeInsets, maplibre_native_ffi_edge_insets_free
)

GType maplibre_native_ffi_camera_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_CAMERA (maplibre_native_ffi_camera_get_type())

/**
 * maplibre_native_ffi_camera_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiCamera* maplibre_native_ffi_camera_copy(
  const MaplibreNativeFfiCamera* self
);

/**
 * maplibre_native_ffi_camera_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_camera_free(MaplibreNativeFfiCamera* self);

/**
 * maplibre_native_ffi_camera_to_options:
 *
 * Converts this `MaplibreNativeFfiCamera` to `MaplibreNativeFfiCameraOptions`
 * that set each of its members.
 *
 * Returns: (transfer full): the options
 */
MaplibreNativeFfiCameraOptions* maplibre_native_ffi_camera_to_options(
  const MaplibreNativeFfiCamera* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiCamera, maplibre_native_ffi_camera_free
)

GType maplibre_native_ffi_camera_bounds_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_CAMERA_BOUNDS \
  (maplibre_native_ffi_camera_bounds_get_type())

/**
 * maplibre_native_ffi_camera_bounds_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiCameraBounds* maplibre_native_ffi_camera_bounds_copy(
  const MaplibreNativeFfiCameraBounds* self
);

/**
 * maplibre_native_ffi_camera_bounds_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_camera_bounds_free(
  MaplibreNativeFfiCameraBounds* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiCameraBounds, maplibre_native_ffi_camera_bounds_free
)

GType maplibre_native_ffi_screen_point_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_SCREEN_POINT \
  (maplibre_native_ffi_screen_point_get_type())

/**
 * maplibre_native_ffi_screen_point_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiScreenPoint* maplibre_native_ffi_screen_point_copy(
  const MaplibreNativeFfiScreenPoint* self
);

/**
 * maplibre_native_ffi_screen_point_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_screen_point_free(MaplibreNativeFfiScreenPoint* self);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiScreenPoint, maplibre_native_ffi_screen_point_free
)

/**
 * MaplibreNativeFfiCameraDelta:
 *
 * A change to the camera from where it is now.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_camera_delta` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
/**
 * maplibre_native_ffi_camera_delta_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiCameraDelta` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiCameraDelta* maplibre_native_ffi_camera_delta_new(void);

/**
 * MaplibreNativeFfiCameraDelta:offset: (setter set_offset) (getter get_offset)
 *
 * Moves the map's content this far on the screen, as a drag does.
 */
/**
 * maplibre_native_ffi_camera_delta_get_offset: (get-property offset)
 *
 * Gets `MaplibreNativeFfiCameraDelta:offset`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiScreenPoint* maplibre_native_ffi_camera_delta_get_offset(
  MaplibreNativeFfiCameraDelta* self
);

/**
 * maplibre_native_ffi_camera_delta_has_offset:
 *
 * Whether `MaplibreNativeFfiCameraDelta:offset` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_camera_delta_has_offset(
  MaplibreNativeFfiCameraDelta* self
);

/**
 * maplibre_native_ffi_camera_delta_set_offset: (set-property offset)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiCameraDelta:offset`.
 */
void maplibre_native_ffi_camera_delta_set_offset(
  MaplibreNativeFfiCameraDelta* self, const MaplibreNativeFfiScreenPoint* value
);

/**
 * MaplibreNativeFfiCameraDelta:scale: (setter set_scale) (getter get_scale)
 *
 * Multiplies the map's scale. 2 zooms in by one level.
 */
/**
 * maplibre_native_ffi_camera_delta_get_scale: (get-property scale)
 *
 * Gets `MaplibreNativeFfiCameraDelta:scale`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_camera_delta_get_scale(
  MaplibreNativeFfiCameraDelta* self
);

/**
 * maplibre_native_ffi_camera_delta_has_scale:
 *
 * Whether `MaplibreNativeFfiCameraDelta:scale` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_camera_delta_has_scale(
  MaplibreNativeFfiCameraDelta* self
);

/**
 * maplibre_native_ffi_camera_delta_set_scale: (set-property scale)
 *
 * Sets `MaplibreNativeFfiCameraDelta:scale`.
 */
void maplibre_native_ffi_camera_delta_set_scale(
  MaplibreNativeFfiCameraDelta* self, gdouble value
);

/**
 * MaplibreNativeFfiCameraDelta:bearing: (setter set_bearing) (getter get_bearing)
 *
 * Degrees to add to the bearing.
 */
/**
 * maplibre_native_ffi_camera_delta_get_bearing: (get-property bearing)
 *
 * Gets `MaplibreNativeFfiCameraDelta:bearing`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_camera_delta_get_bearing(
  MaplibreNativeFfiCameraDelta* self
);

/**
 * maplibre_native_ffi_camera_delta_has_bearing:
 *
 * Whether `MaplibreNativeFfiCameraDelta:bearing` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_camera_delta_has_bearing(
  MaplibreNativeFfiCameraDelta* self
);

/**
 * maplibre_native_ffi_camera_delta_set_bearing: (set-property bearing)
 *
 * Sets `MaplibreNativeFfiCameraDelta:bearing`.
 */
void maplibre_native_ffi_camera_delta_set_bearing(
  MaplibreNativeFfiCameraDelta* self, gdouble value
);

/**
 * MaplibreNativeFfiCameraDelta:pitch: (setter set_pitch) (getter get_pitch)
 *
 * Degrees to add to the pitch.
 */
/**
 * maplibre_native_ffi_camera_delta_get_pitch: (get-property pitch)
 *
 * Gets `MaplibreNativeFfiCameraDelta:pitch`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_camera_delta_get_pitch(
  MaplibreNativeFfiCameraDelta* self
);

/**
 * maplibre_native_ffi_camera_delta_has_pitch:
 *
 * Whether `MaplibreNativeFfiCameraDelta:pitch` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_camera_delta_has_pitch(
  MaplibreNativeFfiCameraDelta* self
);

/**
 * maplibre_native_ffi_camera_delta_set_pitch: (set-property pitch)
 *
 * Sets `MaplibreNativeFfiCameraDelta:pitch`.
 */
void maplibre_native_ffi_camera_delta_set_pitch(
  MaplibreNativeFfiCameraDelta* self, gdouble value
);

/**
 * MaplibreNativeFfiCameraDelta:anchor: (setter set_anchor) (getter get_anchor)
 *
 * The screen point that `scale`, `bearing`, and `pitch` keep in place. It needs
 * one of them, and it combines with `offset` only in a delta without a
 * duration.
 */
/**
 * maplibre_native_ffi_camera_delta_get_anchor: (get-property anchor)
 *
 * Gets `MaplibreNativeFfiCameraDelta:anchor`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiScreenPoint* maplibre_native_ffi_camera_delta_get_anchor(
  MaplibreNativeFfiCameraDelta* self
);

/**
 * maplibre_native_ffi_camera_delta_has_anchor:
 *
 * Whether `MaplibreNativeFfiCameraDelta:anchor` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_camera_delta_has_anchor(
  MaplibreNativeFfiCameraDelta* self
);

/**
 * maplibre_native_ffi_camera_delta_set_anchor: (set-property anchor)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiCameraDelta:anchor`.
 */
void maplibre_native_ffi_camera_delta_set_anchor(
  MaplibreNativeFfiCameraDelta* self, const MaplibreNativeFfiScreenPoint* value
);

/**
 * MaplibreNativeFfiCameraDelta:animation: (setter set_animation) (getter get_animation)
 *
 * The `animation` member.
 */
/**
 * maplibre_native_ffi_camera_delta_get_animation: (get-property animation)
 *
 * Gets `MaplibreNativeFfiCameraDelta:animation`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiAnimationOptions*
maplibre_native_ffi_camera_delta_get_animation(
  MaplibreNativeFfiCameraDelta* self
);

/**
 * maplibre_native_ffi_camera_delta_set_animation: (set-property animation)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiCameraDelta:animation`.
 */
void maplibre_native_ffi_camera_delta_set_animation(
  MaplibreNativeFfiCameraDelta* self, MaplibreNativeFfiAnimationOptions* value
);

/**
 * MaplibreNativeFfiCameraFitOptions:
 *
 * Options for finding the camera that fits an area.
 *
 * The area fits inside the view inset by the camera's padding and by `margin`.
 * Together, the left and right insets must add up to less than the map's width,
 * and the top and bottom to less than its height.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_camera_fit_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
/**
 * maplibre_native_ffi_camera_fit_options_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiCameraFitOptions` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiCameraFitOptions* maplibre_native_ffi_camera_fit_options_new(
  void
);

/**
 * MaplibreNativeFfiCameraFitOptions:margin: (setter set_margin) (getter get_margin)
 *
 * Space to leave between the area and each edge of the padded view, 0 by
 * default. An uneven margin moves the area off the camera's center.
 */
/**
 * maplibre_native_ffi_camera_fit_options_get_margin: (get-property margin)
 *
 * Gets `MaplibreNativeFfiCameraFitOptions:margin`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiEdgeInsets* maplibre_native_ffi_camera_fit_options_get_margin(
  MaplibreNativeFfiCameraFitOptions* self
);

/**
 * maplibre_native_ffi_camera_fit_options_has_margin:
 *
 * Whether `MaplibreNativeFfiCameraFitOptions:margin` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_camera_fit_options_has_margin(
  MaplibreNativeFfiCameraFitOptions* self
);

/**
 * maplibre_native_ffi_camera_fit_options_set_margin: (set-property margin)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiCameraFitOptions:margin`.
 */
void maplibre_native_ffi_camera_fit_options_set_margin(
  MaplibreNativeFfiCameraFitOptions* self,
  const MaplibreNativeFfiEdgeInsets* value
);

/**
 * MaplibreNativeFfiCameraFitOptions:padding: (setter set_padding) (getter get_padding)
 *
 * The camera's padding. Without it, the camera keeps the padding that the map's
 * camera animations head for, or else the map's padding.
 */
/**
 * maplibre_native_ffi_camera_fit_options_get_padding: (get-property padding)
 *
 * Gets `MaplibreNativeFfiCameraFitOptions:padding`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiEdgeInsets* maplibre_native_ffi_camera_fit_options_get_padding(
  MaplibreNativeFfiCameraFitOptions* self
);

/**
 * maplibre_native_ffi_camera_fit_options_has_padding:
 *
 * Whether `MaplibreNativeFfiCameraFitOptions:padding` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_camera_fit_options_has_padding(
  MaplibreNativeFfiCameraFitOptions* self
);

/**
 * maplibre_native_ffi_camera_fit_options_set_padding: (set-property padding)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiCameraFitOptions:padding`.
 */
void maplibre_native_ffi_camera_fit_options_set_padding(
  MaplibreNativeFfiCameraFitOptions* self,
  const MaplibreNativeFfiEdgeInsets* value
);

/**
 * MaplibreNativeFfiCameraFitOptions:bearing: (setter set_bearing) (getter get_bearing)
 *
 * The rotation from north, in degrees clockwise. In a registered projection,
 * the rotation is from the projection's y axis, which needn't point north.
 * Without it, the map's.
 */
/**
 * maplibre_native_ffi_camera_fit_options_get_bearing: (get-property bearing)
 *
 * Gets `MaplibreNativeFfiCameraFitOptions:bearing`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_camera_fit_options_get_bearing(
  MaplibreNativeFfiCameraFitOptions* self
);

/**
 * maplibre_native_ffi_camera_fit_options_has_bearing:
 *
 * Whether `MaplibreNativeFfiCameraFitOptions:bearing` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_camera_fit_options_has_bearing(
  MaplibreNativeFfiCameraFitOptions* self
);

/**
 * maplibre_native_ffi_camera_fit_options_set_bearing: (set-property bearing)
 *
 * Sets `MaplibreNativeFfiCameraFitOptions:bearing`.
 */
void maplibre_native_ffi_camera_fit_options_set_bearing(
  MaplibreNativeFfiCameraFitOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiCameraFitOptions:pitch: (setter set_pitch) (getter get_pitch)
 *
 * The tilt toward the horizon, in degrees. Without it, the map's.
 */
/**
 * maplibre_native_ffi_camera_fit_options_get_pitch: (get-property pitch)
 *
 * Gets `MaplibreNativeFfiCameraFitOptions:pitch`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_camera_fit_options_get_pitch(
  MaplibreNativeFfiCameraFitOptions* self
);

/**
 * maplibre_native_ffi_camera_fit_options_has_pitch:
 *
 * Whether `MaplibreNativeFfiCameraFitOptions:pitch` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_camera_fit_options_has_pitch(
  MaplibreNativeFfiCameraFitOptions* self
);

/**
 * maplibre_native_ffi_camera_fit_options_set_pitch: (set-property pitch)
 *
 * Sets `MaplibreNativeFfiCameraFitOptions:pitch`.
 */
void maplibre_native_ffi_camera_fit_options_set_pitch(
  MaplibreNativeFfiCameraFitOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiCameraFitOptions:max-zoom: (setter set_max_zoom) (getter get_max_zoom)
 *
 * The highest zoom that the fit may choose, as for an area too small to fill
 * the view. Without it, the map's maximum zoom.
 */
/**
 * maplibre_native_ffi_camera_fit_options_get_max_zoom: (get-property max-zoom)
 *
 * Gets `MaplibreNativeFfiCameraFitOptions:max-zoom`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_camera_fit_options_get_max_zoom(
  MaplibreNativeFfiCameraFitOptions* self
);

/**
 * maplibre_native_ffi_camera_fit_options_has_max_zoom:
 *
 * Whether `MaplibreNativeFfiCameraFitOptions:max-zoom` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_camera_fit_options_has_max_zoom(
  MaplibreNativeFfiCameraFitOptions* self
);

/**
 * maplibre_native_ffi_camera_fit_options_set_max_zoom: (set-property max-zoom)
 *
 * Sets `MaplibreNativeFfiCameraFitOptions:max-zoom`.
 */
void maplibre_native_ffi_camera_fit_options_set_max_zoom(
  MaplibreNativeFfiCameraFitOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiCameraFitUpdate:
 *
 * A camera change that fits an area, for
 * `maplibre_native_ffi_map_fit_camera_to_lat_lng_bounds_async()` and the other
 * fit commands.
 *
 * Animations of the padding, bearing, and pitch that `fit` doesn't set keep
 * running, unless the change's center stops them, as
 * `MAPLIBRE_NATIVE_FFI_CAMERA_TRANSITION_OUTCOME_REPLACED` describes. A jump
 * uses only the end handler of `animation`, as in
 * `MaplibreNativeFfiCameraUpdate`.
 *
 * See `mln_camera_fit_update` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
/**
 * maplibre_native_ffi_camera_fit_update_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiCameraFitUpdate` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiCameraFitUpdate* maplibre_native_ffi_camera_fit_update_new(
  void
);

/**
 * MaplibreNativeFfiCameraFitUpdate:mode: (setter set_mode) (getter get_mode)
 *
 * The `mode` member.
 */
/**
 * maplibre_native_ffi_camera_fit_update_get_mode: (get-property mode)
 *
 * Gets `MaplibreNativeFfiCameraFitUpdate:mode`.
 *
 * Returns: the value
 */
MaplibreNativeFfiCameraUpdateMode
maplibre_native_ffi_camera_fit_update_get_mode(
  MaplibreNativeFfiCameraFitUpdate* self
);

/**
 * maplibre_native_ffi_camera_fit_update_set_mode: (set-property mode)
 *
 * Sets `MaplibreNativeFfiCameraFitUpdate:mode`.
 */
void maplibre_native_ffi_camera_fit_update_set_mode(
  MaplibreNativeFfiCameraFitUpdate* self,
  MaplibreNativeFfiCameraUpdateMode value
);

/**
 * MaplibreNativeFfiCameraFitUpdate:fit: (setter set_fit) (getter get_fit)
 *
 * The `fit` member.
 */
/**
 * maplibre_native_ffi_camera_fit_update_get_fit: (get-property fit)
 *
 * Gets `MaplibreNativeFfiCameraFitUpdate:fit`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiCameraFitOptions*
maplibre_native_ffi_camera_fit_update_get_fit(
  MaplibreNativeFfiCameraFitUpdate* self
);

/**
 * maplibre_native_ffi_camera_fit_update_set_fit: (set-property fit)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiCameraFitUpdate:fit`.
 */
void maplibre_native_ffi_camera_fit_update_set_fit(
  MaplibreNativeFfiCameraFitUpdate* self,
  MaplibreNativeFfiCameraFitOptions* value
);

/**
 * MaplibreNativeFfiCameraFitUpdate:animation: (setter set_animation) (getter get_animation)
 *
 * The `animation` member.
 */
/**
 * maplibre_native_ffi_camera_fit_update_get_animation: (get-property animation)
 *
 * Gets `MaplibreNativeFfiCameraFitUpdate:animation`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiAnimationOptions*
maplibre_native_ffi_camera_fit_update_get_animation(
  MaplibreNativeFfiCameraFitUpdate* self
);

/**
 * maplibre_native_ffi_camera_fit_update_set_animation: (set-property animation)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiCameraFitUpdate:animation`.
 */
void maplibre_native_ffi_camera_fit_update_set_animation(
  MaplibreNativeFfiCameraFitUpdate* self,
  MaplibreNativeFfiAnimationOptions* value
);

/**
 * MaplibreNativeFfiCameraOptions:
 *
 * A camera, with only the members that `fields` selects.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_camera_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
/**
 * maplibre_native_ffi_camera_options_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiCameraOptions` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiCameraOptions* maplibre_native_ffi_camera_options_new(void);

/**
 * MaplibreNativeFfiCameraOptions:center: (setter set_center) (getter get_center)
 *
 * The `center` member.
 */
/**
 * maplibre_native_ffi_camera_options_get_center: (get-property center)
 *
 * Gets `MaplibreNativeFfiCameraOptions:center`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiLatLng* maplibre_native_ffi_camera_options_get_center(
  MaplibreNativeFfiCameraOptions* self
);

/**
 * maplibre_native_ffi_camera_options_has_center:
 *
 * Whether `MaplibreNativeFfiCameraOptions:center` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_camera_options_has_center(
  MaplibreNativeFfiCameraOptions* self
);

/**
 * maplibre_native_ffi_camera_options_set_center: (set-property center)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiCameraOptions:center`.
 */
void maplibre_native_ffi_camera_options_set_center(
  MaplibreNativeFfiCameraOptions* self, const MaplibreNativeFfiLatLng* value
);

/**
 * MaplibreNativeFfiCameraOptions:center-altitude: (setter set_center_altitude) (getter get_center_altitude)
 *
 * The altitude of the center, in meters above sea level.
 */
/**
 * maplibre_native_ffi_camera_options_get_center_altitude: (get-property center-altitude)
 *
 * Gets `MaplibreNativeFfiCameraOptions:center-altitude`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_camera_options_get_center_altitude(
  MaplibreNativeFfiCameraOptions* self
);

/**
 * maplibre_native_ffi_camera_options_has_center_altitude:
 *
 * Whether `MaplibreNativeFfiCameraOptions:center-altitude` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_camera_options_has_center_altitude(
  MaplibreNativeFfiCameraOptions* self
);

/**
 * maplibre_native_ffi_camera_options_set_center_altitude: (set-property center-altitude)
 *
 * Sets `MaplibreNativeFfiCameraOptions:center-altitude`.
 */
void maplibre_native_ffi_camera_options_set_center_altitude(
  MaplibreNativeFfiCameraOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiCameraOptions:padding: (setter set_padding) (getter get_padding)
 *
 * Insets from the map's edges. The camera centers within the rest.
 */
/**
 * maplibre_native_ffi_camera_options_get_padding: (get-property padding)
 *
 * Gets `MaplibreNativeFfiCameraOptions:padding`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiEdgeInsets* maplibre_native_ffi_camera_options_get_padding(
  MaplibreNativeFfiCameraOptions* self
);

/**
 * maplibre_native_ffi_camera_options_has_padding:
 *
 * Whether `MaplibreNativeFfiCameraOptions:padding` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_camera_options_has_padding(
  MaplibreNativeFfiCameraOptions* self
);

/**
 * maplibre_native_ffi_camera_options_set_padding: (set-property padding)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiCameraOptions:padding`.
 */
void maplibre_native_ffi_camera_options_set_padding(
  MaplibreNativeFfiCameraOptions* self, const MaplibreNativeFfiEdgeInsets* value
);

/**
 * MaplibreNativeFfiCameraOptions:anchor: (setter set_anchor) (getter get_anchor)
 *
 * The screen point that a change to the zoom, bearing, or pitch keeps in place.
 * A `center` overrides it.
 */
/**
 * maplibre_native_ffi_camera_options_get_anchor: (get-property anchor)
 *
 * Gets `MaplibreNativeFfiCameraOptions:anchor`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiScreenPoint* maplibre_native_ffi_camera_options_get_anchor(
  MaplibreNativeFfiCameraOptions* self
);

/**
 * maplibre_native_ffi_camera_options_has_anchor:
 *
 * Whether `MaplibreNativeFfiCameraOptions:anchor` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_camera_options_has_anchor(
  MaplibreNativeFfiCameraOptions* self
);

/**
 * maplibre_native_ffi_camera_options_set_anchor: (set-property anchor)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiCameraOptions:anchor`.
 */
void maplibre_native_ffi_camera_options_set_anchor(
  MaplibreNativeFfiCameraOptions* self,
  const MaplibreNativeFfiScreenPoint* value
);

/**
 * MaplibreNativeFfiCameraOptions:zoom: (setter set_zoom) (getter get_zoom)
 *
 * The `zoom` member.
 */
/**
 * maplibre_native_ffi_camera_options_get_zoom: (get-property zoom)
 *
 * Gets `MaplibreNativeFfiCameraOptions:zoom`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_camera_options_get_zoom(
  MaplibreNativeFfiCameraOptions* self
);

/**
 * maplibre_native_ffi_camera_options_has_zoom:
 *
 * Whether `MaplibreNativeFfiCameraOptions:zoom` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_camera_options_has_zoom(
  MaplibreNativeFfiCameraOptions* self
);

/**
 * maplibre_native_ffi_camera_options_set_zoom: (set-property zoom)
 *
 * Sets `MaplibreNativeFfiCameraOptions:zoom`.
 */
void maplibre_native_ffi_camera_options_set_zoom(
  MaplibreNativeFfiCameraOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiCameraOptions:bearing: (setter set_bearing) (getter get_bearing)
 *
 * The rotation from north, in degrees clockwise. In a registered projection,
 * the rotation is from the projection's y axis, which needn't point north.
 */
/**
 * maplibre_native_ffi_camera_options_get_bearing: (get-property bearing)
 *
 * Gets `MaplibreNativeFfiCameraOptions:bearing`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_camera_options_get_bearing(
  MaplibreNativeFfiCameraOptions* self
);

/**
 * maplibre_native_ffi_camera_options_has_bearing:
 *
 * Whether `MaplibreNativeFfiCameraOptions:bearing` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_camera_options_has_bearing(
  MaplibreNativeFfiCameraOptions* self
);

/**
 * maplibre_native_ffi_camera_options_set_bearing: (set-property bearing)
 *
 * Sets `MaplibreNativeFfiCameraOptions:bearing`.
 */
void maplibre_native_ffi_camera_options_set_bearing(
  MaplibreNativeFfiCameraOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiCameraOptions:pitch: (setter set_pitch) (getter get_pitch)
 *
 * The tilt toward the horizon, in degrees. 0 looks straight down.
 */
/**
 * maplibre_native_ffi_camera_options_get_pitch: (get-property pitch)
 *
 * Gets `MaplibreNativeFfiCameraOptions:pitch`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_camera_options_get_pitch(
  MaplibreNativeFfiCameraOptions* self
);

/**
 * maplibre_native_ffi_camera_options_has_pitch:
 *
 * Whether `MaplibreNativeFfiCameraOptions:pitch` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_camera_options_has_pitch(
  MaplibreNativeFfiCameraOptions* self
);

/**
 * maplibre_native_ffi_camera_options_set_pitch: (set-property pitch)
 *
 * Sets `MaplibreNativeFfiCameraOptions:pitch`.
 */
void maplibre_native_ffi_camera_options_set_pitch(
  MaplibreNativeFfiCameraOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiCameraOptions:roll: (setter set_roll) (getter get_roll)
 *
 * The roll, in degrees.
 */
/**
 * maplibre_native_ffi_camera_options_get_roll: (get-property roll)
 *
 * Gets `MaplibreNativeFfiCameraOptions:roll`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_camera_options_get_roll(
  MaplibreNativeFfiCameraOptions* self
);

/**
 * maplibre_native_ffi_camera_options_has_roll:
 *
 * Whether `MaplibreNativeFfiCameraOptions:roll` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_camera_options_has_roll(
  MaplibreNativeFfiCameraOptions* self
);

/**
 * maplibre_native_ffi_camera_options_set_roll: (set-property roll)
 *
 * Sets `MaplibreNativeFfiCameraOptions:roll`.
 */
void maplibre_native_ffi_camera_options_set_roll(
  MaplibreNativeFfiCameraOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiCameraOptions:field-of-view: (setter set_field_of_view) (getter get_field_of_view)
 *
 * The vertical field of view, in degrees.
 */
/**
 * maplibre_native_ffi_camera_options_get_field_of_view: (get-property field-of-view)
 *
 * Gets `MaplibreNativeFfiCameraOptions:field-of-view`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_camera_options_get_field_of_view(
  MaplibreNativeFfiCameraOptions* self
);

/**
 * maplibre_native_ffi_camera_options_has_field_of_view:
 *
 * Whether `MaplibreNativeFfiCameraOptions:field-of-view` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_camera_options_has_field_of_view(
  MaplibreNativeFfiCameraOptions* self
);

/**
 * maplibre_native_ffi_camera_options_set_field_of_view: (set-property field-of-view)
 *
 * Sets `MaplibreNativeFfiCameraOptions:field-of-view`.
 */
void maplibre_native_ffi_camera_options_set_field_of_view(
  MaplibreNativeFfiCameraOptions* self, gdouble value
);

GType maplibre_native_ffi_camera_query_result_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_CAMERA_QUERY_RESULT \
  (maplibre_native_ffi_camera_query_result_get_type())

/**
 * maplibre_native_ffi_camera_query_result_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiCameraQueryResult*
maplibre_native_ffi_camera_query_result_copy(
  const MaplibreNativeFfiCameraQueryResult* self
);

/**
 * maplibre_native_ffi_camera_query_result_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_camera_query_result_free(
  MaplibreNativeFfiCameraQueryResult* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiCameraQueryResult,
  maplibre_native_ffi_camera_query_result_free
)

GType maplibre_native_ffi_camera_transition_end_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_CAMERA_TRANSITION_END \
  (maplibre_native_ffi_camera_transition_end_get_type())

/**
 * maplibre_native_ffi_camera_transition_end_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiCameraTransitionEnd*
maplibre_native_ffi_camera_transition_end_copy(
  const MaplibreNativeFfiCameraTransitionEnd* self
);

/**
 * maplibre_native_ffi_camera_transition_end_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_camera_transition_end_free(
  MaplibreNativeFfiCameraTransitionEnd* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiCameraTransitionEnd,
  maplibre_native_ffi_camera_transition_end_free
)

/**
 * MaplibreNativeFfiCameraUpdate:
 *
 * A camera change for `maplibre_native_ffi_map_update_camera_async()`.
 *
 * A jump uses only the end handler of `animation`, and the handler runs as soon
 * as the camera moves.
 *
 * See `mln_camera_update` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
/**
 * maplibre_native_ffi_camera_update_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiCameraUpdate` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiCameraUpdate* maplibre_native_ffi_camera_update_new(void);

/**
 * MaplibreNativeFfiCameraUpdate:mode: (setter set_mode) (getter get_mode)
 *
 * The `mode` member.
 */
/**
 * maplibre_native_ffi_camera_update_get_mode: (get-property mode)
 *
 * Gets `MaplibreNativeFfiCameraUpdate:mode`.
 *
 * Returns: the value
 */
MaplibreNativeFfiCameraUpdateMode maplibre_native_ffi_camera_update_get_mode(
  MaplibreNativeFfiCameraUpdate* self
);

/**
 * maplibre_native_ffi_camera_update_set_mode: (set-property mode)
 *
 * Sets `MaplibreNativeFfiCameraUpdate:mode`.
 */
void maplibre_native_ffi_camera_update_set_mode(
  MaplibreNativeFfiCameraUpdate* self, MaplibreNativeFfiCameraUpdateMode value
);

/**
 * MaplibreNativeFfiCameraUpdate:camera: (setter set_camera) (getter get_camera)
 *
 * The `camera` member.
 */
/**
 * maplibre_native_ffi_camera_update_get_camera: (get-property camera)
 *
 * Gets `MaplibreNativeFfiCameraUpdate:camera`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiCameraOptions* maplibre_native_ffi_camera_update_get_camera(
  MaplibreNativeFfiCameraUpdate* self
);

/**
 * maplibre_native_ffi_camera_update_set_camera: (set-property camera)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiCameraUpdate:camera`.
 */
void maplibre_native_ffi_camera_update_set_camera(
  MaplibreNativeFfiCameraUpdate* self, MaplibreNativeFfiCameraOptions* value
);

/**
 * MaplibreNativeFfiCameraUpdate:animation: (setter set_animation) (getter get_animation)
 *
 * The `animation` member.
 */
/**
 * maplibre_native_ffi_camera_update_get_animation: (get-property animation)
 *
 * Gets `MaplibreNativeFfiCameraUpdate:animation`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiAnimationOptions*
maplibre_native_ffi_camera_update_get_animation(
  MaplibreNativeFfiCameraUpdate* self
);

/**
 * maplibre_native_ffi_camera_update_set_animation: (set-property animation)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiCameraUpdate:animation`.
 */
void maplibre_native_ffi_camera_update_set_animation(
  MaplibreNativeFfiCameraUpdate* self, MaplibreNativeFfiAnimationOptions* value
);

GType maplibre_native_ffi_canonical_tile_id_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_CANONICAL_TILE_ID \
  (maplibre_native_ffi_canonical_tile_id_get_type())

/**
 * maplibre_native_ffi_canonical_tile_id_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiCanonicalTileId* maplibre_native_ffi_canonical_tile_id_copy(
  const MaplibreNativeFfiCanonicalTileId* self
);

/**
 * maplibre_native_ffi_canonical_tile_id_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_canonical_tile_id_free(
  MaplibreNativeFfiCanonicalTileId* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiCanonicalTileId, maplibre_native_ffi_canonical_tile_id_free
)

GType maplibre_native_ffi_crs_point_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_CRS_POINT \
  (maplibre_native_ffi_crs_point_get_type())

/**
 * maplibre_native_ffi_crs_point_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiCrsPoint* maplibre_native_ffi_crs_point_copy(
  const MaplibreNativeFfiCrsPoint* self
);

/**
 * maplibre_native_ffi_crs_point_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_crs_point_free(MaplibreNativeFfiCrsPoint* self);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiCrsPoint, maplibre_native_ffi_crs_point_free
)

GType maplibre_native_ffi_crs_bounds_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_CRS_BOUNDS \
  (maplibre_native_ffi_crs_bounds_get_type())

/**
 * maplibre_native_ffi_crs_bounds_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiCrsBounds* maplibre_native_ffi_crs_bounds_copy(
  const MaplibreNativeFfiCrsBounds* self
);

/**
 * maplibre_native_ffi_crs_bounds_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_crs_bounds_free(MaplibreNativeFfiCrsBounds* self);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiCrsBounds, maplibre_native_ffi_crs_bounds_free
)

/**
 * MaplibreNativeFfiD3d12BorrowedTexture:
 *
 * A D3D12 texture of a borrowed ring.
 *
 * See `mln_d3d12_borrowed_texture` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
/**
 * maplibre_native_ffi_d3d12_borrowed_texture_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiD3d12BorrowedTexture` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiD3d12BorrowedTexture*
maplibre_native_ffi_d3d12_borrowed_texture_new(void);

/**
 * MaplibreNativeFfiD3d12BorrowedTexture:resource: (setter set_resource) (getter get_resource)
 *
 * Your `ID3D12Resource`.
 */
/**
 * maplibre_native_ffi_d3d12_borrowed_texture_get_resource: (get-property resource)
 *
 * Gets `MaplibreNativeFfiD3d12BorrowedTexture:resource`.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_d3d12_borrowed_texture_get_resource(
  MaplibreNativeFfiD3d12BorrowedTexture* self
);

/**
 * maplibre_native_ffi_d3d12_borrowed_texture_set_resource: (set-property resource)
 *
 * Sets `MaplibreNativeFfiD3d12BorrowedTexture:resource`.
 */
void maplibre_native_ffi_d3d12_borrowed_texture_set_resource(
  MaplibreNativeFfiD3d12BorrowedTexture* self, gpointer value
);

/**
 * MaplibreNativeFfiD3d12BorrowedTexturesTarget:
 *
 * A ring of your D3D12 textures to render into, on the D3D12 device that you
 * attach on.
 *
 * `physical_width` and `physical_height` give the textures' size in pixels,
 * which is usually `logical_size` times the map's scale factor. Each texture
 * must be a 2D resource of the device with that size, one mip level, one array
 * slice, one sample, `D3D12_RESOURCE_FLAG_ALLOW_RENDER_TARGET`, and one typed
 * color format that the device renders into, such as DXGI_FORMAT_R8G8B8A8_UNORM
 * or DXGI_FORMAT_B8G8R8A8_UNORM. The ring holds up to
 * `MAPLIBRE_NATIVE_FFI_TEXTURE_RING_MAX_DEPTH` distinct textures, and
 * references each.
 *
 * Each texture is in `state` when the session has it, and each frame leaves it
 * there.
 *
 * Give the ring `depth_textures` to draw into each frame depth-tested against
 * the map, as `MaplibreNativeFfiFrameProjection` says: one for each of
 * `textures`, at the same index, or none. Each frame clears the one at its
 * slot, renders the map's depth and stencil into it, stores them, and leaves it
 * in `depth_state`. They must have the size of `textures`, one format of
 * `MaplibreNativeFfiGpuDeviceCapabilities.depth_stencil_formats`
 * (DXGI_FORMAT_D24_UNORM_S8_UINT or DXGI_FORMAT_D32_FLOAT_S8X24_UINT), one
 * sample, and `D3D12_RESOURCE_FLAG_ALLOW_DEPTH_STENCIL`.
 *
 * See `mln_d3d12_borrowed_textures_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
/**
 * maplibre_native_ffi_d3d12_borrowed_textures_target_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiD3d12BorrowedTexturesTarget` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiD3d12BorrowedTexturesTarget*
maplibre_native_ffi_d3d12_borrowed_textures_target_new(void);

/**
 * MaplibreNativeFfiD3d12BorrowedTexturesTarget:logical-size: (setter set_logical_size) (getter get_logical_size)
 *
 * The `logical_size` member.
 */
/**
 * maplibre_native_ffi_d3d12_borrowed_textures_target_get_logical_size: (get-property logical-size)
 *
 * Gets `MaplibreNativeFfiD3d12BorrowedTexturesTarget:logical-size`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiLogicalSize*
maplibre_native_ffi_d3d12_borrowed_textures_target_get_logical_size(
  MaplibreNativeFfiD3d12BorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_d3d12_borrowed_textures_target_set_logical_size: (set-property logical-size)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiD3d12BorrowedTexturesTarget:logical-size`.
 */
void maplibre_native_ffi_d3d12_borrowed_textures_target_set_logical_size(
  MaplibreNativeFfiD3d12BorrowedTexturesTarget* self,
  const MaplibreNativeFfiLogicalSize* value
);

/**
 * MaplibreNativeFfiD3d12BorrowedTexturesTarget:physical-width: (setter set_physical_width) (getter get_physical_width)
 *
 * The `physical_width` member.
 */
/**
 * maplibre_native_ffi_d3d12_borrowed_textures_target_get_physical_width: (get-property physical-width)
 *
 * Gets `MaplibreNativeFfiD3d12BorrowedTexturesTarget:physical-width`.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_d3d12_borrowed_textures_target_get_physical_width(
  MaplibreNativeFfiD3d12BorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_d3d12_borrowed_textures_target_set_physical_width: (set-property physical-width)
 *
 * Sets `MaplibreNativeFfiD3d12BorrowedTexturesTarget:physical-width`.
 */
void maplibre_native_ffi_d3d12_borrowed_textures_target_set_physical_width(
  MaplibreNativeFfiD3d12BorrowedTexturesTarget* self, guint32 value
);

/**
 * MaplibreNativeFfiD3d12BorrowedTexturesTarget:physical-height: (setter set_physical_height) (getter get_physical_height)
 *
 * The `physical_height` member.
 */
/**
 * maplibre_native_ffi_d3d12_borrowed_textures_target_get_physical_height: (get-property physical-height)
 *
 * Gets `MaplibreNativeFfiD3d12BorrowedTexturesTarget:physical-height`.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_d3d12_borrowed_textures_target_get_physical_height(
  MaplibreNativeFfiD3d12BorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_d3d12_borrowed_textures_target_set_physical_height: (set-property physical-height)
 *
 * Sets `MaplibreNativeFfiD3d12BorrowedTexturesTarget:physical-height`.
 */
void maplibre_native_ffi_d3d12_borrowed_textures_target_set_physical_height(
  MaplibreNativeFfiD3d12BorrowedTexturesTarget* self, guint32 value
);

/**
 * maplibre_native_ffi_d3d12_borrowed_textures_target_get_textures:
 *
 * Gets the value that `maplibre_native_ffi_d3d12_borrowed_textures_target_set_textures` sets.
 *
 * Returns: (transfer none) (element-type MaplibreNativeFfiD3d12BorrowedTexture): the items
 */
GPtrArray* maplibre_native_ffi_d3d12_borrowed_textures_target_get_textures(
  MaplibreNativeFfiD3d12BorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_d3d12_borrowed_textures_target_set_textures:
 * @value: (array length=value_count): the items
 *
 * The `textures` member.
 */
void maplibre_native_ffi_d3d12_borrowed_textures_target_set_textures(
  MaplibreNativeFfiD3d12BorrowedTexturesTarget* self,
  MaplibreNativeFfiD3d12BorrowedTexture* const* value, gsize value_count
);

/**
 * MaplibreNativeFfiD3d12BorrowedTexturesTarget:state: (setter set_state) (getter get_state)
 *
 * The textures' `D3D12_RESOURCE_STATES`.
 */
/**
 * maplibre_native_ffi_d3d12_borrowed_textures_target_get_state: (get-property state)
 *
 * Gets `MaplibreNativeFfiD3d12BorrowedTexturesTarget:state`.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_d3d12_borrowed_textures_target_get_state(
  MaplibreNativeFfiD3d12BorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_d3d12_borrowed_textures_target_set_state: (set-property state)
 *
 * Sets `MaplibreNativeFfiD3d12BorrowedTexturesTarget:state`.
 */
void maplibre_native_ffi_d3d12_borrowed_textures_target_set_state(
  MaplibreNativeFfiD3d12BorrowedTexturesTarget* self, guint32 value
);

/**
 * maplibre_native_ffi_d3d12_borrowed_textures_target_get_depth_textures:
 *
 * Gets the value that `maplibre_native_ffi_d3d12_borrowed_textures_target_set_depth_textures` sets.
 *
 * Returns: (transfer none) (element-type MaplibreNativeFfiD3d12BorrowedTexture): the items
 */
GPtrArray*
maplibre_native_ffi_d3d12_borrowed_textures_target_get_depth_textures(
  MaplibreNativeFfiD3d12BorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_d3d12_borrowed_textures_target_set_depth_textures:
 * @value: (array length=value_count): the items
 *
 * The `depth_textures` member.
 */
void maplibre_native_ffi_d3d12_borrowed_textures_target_set_depth_textures(
  MaplibreNativeFfiD3d12BorrowedTexturesTarget* self,
  MaplibreNativeFfiD3d12BorrowedTexture* const* value, gsize value_count
);

/**
 * MaplibreNativeFfiD3d12BorrowedTexturesTarget:depth-state: (setter set_depth_state) (getter get_depth_state)
 *
 * The depth textures' `D3D12_RESOURCE_STATES`.
 */
/**
 * maplibre_native_ffi_d3d12_borrowed_textures_target_get_depth_state: (get-property depth-state)
 *
 * Gets `MaplibreNativeFfiD3d12BorrowedTexturesTarget:depth-state`.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_d3d12_borrowed_textures_target_get_depth_state(
  MaplibreNativeFfiD3d12BorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_d3d12_borrowed_textures_target_set_depth_state: (set-property depth-state)
 *
 * Sets `MaplibreNativeFfiD3d12BorrowedTexturesTarget:depth-state`.
 */
void maplibre_native_ffi_d3d12_borrowed_textures_target_set_depth_state(
  MaplibreNativeFfiD3d12BorrowedTexturesTarget* self, guint32 value
);

/**
 * MaplibreNativeFfiD3d12CompositionTarget:
 *
 * A composition swap chain to present to, which your DirectComposition visual
 * or XAML `SwapChainPanel` shows.
 *
 * The session renders on D3D12: on the D3D12 device that you attach on, or on
 * one that it makes without a device. It makes a flip-model swap chain for
 * composition of `logical_size` at the map's scale factor, with premultiplied
 * alpha, and sets it as the visual's content or the panel's swap chain. Commit
 * your DirectComposition device once the attach completes. A panel takes its
 * swap chain only on its UI thread: attach it there with
 * `MAPLIBRE_NATIVE_FFI_RENDER_DRIVER_CALLER_GRAPHICS_THREAD`, and service the
 * session there. Scale the visual or the panel to show the swap chain at the
 * display's scale. The session references `object` until a replacement or
 * release of the target completes, or the session ends.
 *
 * See `mln_d3d12_composition_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
/**
 * maplibre_native_ffi_d3d12_composition_target_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiD3d12CompositionTarget` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiD3d12CompositionTarget*
maplibre_native_ffi_d3d12_composition_target_new(void);

/**
 * MaplibreNativeFfiD3d12CompositionTarget:logical-size: (setter set_logical_size) (getter get_logical_size)
 *
 * The `logical_size` member.
 */
/**
 * maplibre_native_ffi_d3d12_composition_target_get_logical_size: (get-property logical-size)
 *
 * Gets `MaplibreNativeFfiD3d12CompositionTarget:logical-size`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiLogicalSize*
maplibre_native_ffi_d3d12_composition_target_get_logical_size(
  MaplibreNativeFfiD3d12CompositionTarget* self
);

/**
 * maplibre_native_ffi_d3d12_composition_target_set_logical_size: (set-property logical-size)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiD3d12CompositionTarget:logical-size`.
 */
void maplibre_native_ffi_d3d12_composition_target_set_logical_size(
  MaplibreNativeFfiD3d12CompositionTarget* self,
  const MaplibreNativeFfiLogicalSize* value
);

/**
 * MaplibreNativeFfiD3d12CompositionTarget:kind: (setter set_kind) (getter get_kind)
 *
 * The `kind` member.
 */
/**
 * maplibre_native_ffi_d3d12_composition_target_get_kind: (get-property kind)
 *
 * Gets `MaplibreNativeFfiD3d12CompositionTarget:kind`.
 *
 * Returns: the value
 */
MaplibreNativeFfiD3d12CompositionKind
maplibre_native_ffi_d3d12_composition_target_get_kind(
  MaplibreNativeFfiD3d12CompositionTarget* self
);

/**
 * maplibre_native_ffi_d3d12_composition_target_set_kind: (set-property kind)
 *
 * Sets `MaplibreNativeFfiD3d12CompositionTarget:kind`.
 */
void maplibre_native_ffi_d3d12_composition_target_set_kind(
  MaplibreNativeFfiD3d12CompositionTarget* self,
  MaplibreNativeFfiD3d12CompositionKind value
);

/**
 * MaplibreNativeFfiD3d12CompositionTarget:object: (setter set_object) (getter get_object)
 *
 * Your `IDCompositionVisual*` or `ISwapChainPanelNative*`.
 */
/**
 * maplibre_native_ffi_d3d12_composition_target_get_object: (get-property object)
 *
 * Gets `MaplibreNativeFfiD3d12CompositionTarget:object`.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_d3d12_composition_target_get_object(
  MaplibreNativeFfiD3d12CompositionTarget* self
);

/**
 * maplibre_native_ffi_d3d12_composition_target_set_object: (set-property object)
 *
 * Sets `MaplibreNativeFfiD3d12CompositionTarget:object`.
 */
void maplibre_native_ffi_d3d12_composition_target_set_object(
  MaplibreNativeFfiD3d12CompositionTarget* self, gpointer value
);

/**
 * MaplibreNativeFfiD3d12DeviceDescriptor:
 *
 * Your D3D12 device and direct command queue, for
 * `maplibre_native_ffi_gpu_device_wrap()`.
 *
 * See `mln_d3d12_device_descriptor` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 */
/**
 * maplibre_native_ffi_d3d12_device_descriptor_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiD3d12DeviceDescriptor` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiD3d12DeviceDescriptor*
maplibre_native_ffi_d3d12_device_descriptor_new(void);

/**
 * MaplibreNativeFfiD3d12DeviceDescriptor:device: (setter set_device) (getter get_device)
 *
 * Your `ID3D12Device`.
 */
/**
 * maplibre_native_ffi_d3d12_device_descriptor_get_device: (get-property device)
 *
 * Gets `MaplibreNativeFfiD3d12DeviceDescriptor:device`.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_d3d12_device_descriptor_get_device(
  MaplibreNativeFfiD3d12DeviceDescriptor* self
);

/**
 * maplibre_native_ffi_d3d12_device_descriptor_set_device: (set-property device)
 *
 * Sets `MaplibreNativeFfiD3d12DeviceDescriptor:device`.
 */
void maplibre_native_ffi_d3d12_device_descriptor_set_device(
  MaplibreNativeFfiD3d12DeviceDescriptor* self, gpointer value
);

/**
 * MaplibreNativeFfiD3d12DeviceDescriptor:command-queue: (setter set_command_queue) (getter get_command_queue)
 *
 * Your `ID3D12CommandQueue` of `D3D12_COMMAND_LIST_TYPE_DIRECT` on `device`,
 * which sessions on the device submit to. Submit your reads of a borrowed or
 * exported ring's textures to it for
 * `MAPLIBRE_NATIVE_FFI_GPU_SYNC_QUEUE_ORDER`.
 */
/**
 * maplibre_native_ffi_d3d12_device_descriptor_get_command_queue: (get-property command-queue)
 *
 * Gets `MaplibreNativeFfiD3d12DeviceDescriptor:command-queue`.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_d3d12_device_descriptor_get_command_queue(
  MaplibreNativeFfiD3d12DeviceDescriptor* self
);

/**
 * maplibre_native_ffi_d3d12_device_descriptor_set_command_queue: (set-property command-queue)
 *
 * Sets `MaplibreNativeFfiD3d12DeviceDescriptor:command-queue`.
 */
void maplibre_native_ffi_d3d12_device_descriptor_set_command_queue(
  MaplibreNativeFfiD3d12DeviceDescriptor* self, gpointer value
);

GType maplibre_native_ffi_dma_buf_format_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_DMA_BUF_FORMAT \
  (maplibre_native_ffi_dma_buf_format_get_type())

/**
 * maplibre_native_ffi_dma_buf_format_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiDmaBufFormat* maplibre_native_ffi_dma_buf_format_copy(
  const MaplibreNativeFfiDmaBufFormat* self
);

/**
 * maplibre_native_ffi_dma_buf_format_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_dma_buf_format_free(
  MaplibreNativeFfiDmaBufFormat* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiDmaBufFormat, maplibre_native_ffi_dma_buf_format_free
)

GType maplibre_native_ffi_dma_buf_plane_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_DMA_BUF_PLANE \
  (maplibre_native_ffi_dma_buf_plane_get_type())

/**
 * maplibre_native_ffi_dma_buf_plane_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiDmaBufPlane* maplibre_native_ffi_dma_buf_plane_copy(
  const MaplibreNativeFfiDmaBufPlane* self
);

/**
 * maplibre_native_ffi_dma_buf_plane_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_dma_buf_plane_free(MaplibreNativeFfiDmaBufPlane* self);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiDmaBufPlane, maplibre_native_ffi_dma_buf_plane_free
)

/**
 * MaplibreNativeFfiDmaBufFrame:
 *
 * The dmabuf of an exported ring's acquired frame.
 *
 * See `mln_dma_buf_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
GType maplibre_native_ffi_dma_buf_frame_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_DMA_BUF_FRAME \
  (maplibre_native_ffi_dma_buf_frame_get_type())

/**
 * maplibre_native_ffi_dma_buf_frame_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiDmaBufFrame` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiDmaBufFrame* maplibre_native_ffi_dma_buf_frame_new(void);

/**
 * maplibre_native_ffi_dma_buf_frame_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiDmaBufFrame* maplibre_native_ffi_dma_buf_frame_copy(
  const MaplibreNativeFfiDmaBufFrame* self
);

/**
 * maplibre_native_ffi_dma_buf_frame_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_dma_buf_frame_free(MaplibreNativeFfiDmaBufFrame* self);

/**
 * maplibre_native_ffi_dma_buf_frame_get_fourcc:
 *
 * The `fourcc` member.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_dma_buf_frame_get_fourcc(
  const MaplibreNativeFfiDmaBufFrame* self
);

/**
 * maplibre_native_ffi_dma_buf_frame_get_modifier:
 *
 * The `modifier` member.
 *
 * Returns: the value
 */
guint64 maplibre_native_ffi_dma_buf_frame_get_modifier(
  const MaplibreNativeFfiDmaBufFrame* self
);

/**
 * maplibre_native_ffi_dma_buf_frame_get_planes:
 *
 * The buffer's planes, in the order that its fourcc and modifier define. Import
 * all of them, as EGL_EXT_image_dma_buf_import_modifiers planes 0 and up, or
 * with one `zwp_linux_buffer_params_v1.add` call each.
 *
 * Returns: (transfer none) (element-type MaplibreNativeFfiDmaBufPlane): the items
 */
GPtrArray* maplibre_native_ffi_dma_buf_frame_get_planes(
  const MaplibreNativeFfiDmaBufFrame* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiDmaBufFrame, maplibre_native_ffi_dma_buf_frame_free
)

/**
 * MaplibreNativeFfiEglContextDescriptor:
 *
 * Your EGL context, which each session's context shares objects with.
 *
 * Each session makes its context on `display` with `config` and the client API
 * and version of `share_context`.
 *
 * See `mln_egl_context_descriptor` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 */
/**
 * maplibre_native_ffi_egl_context_descriptor_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiEglContextDescriptor` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiEglContextDescriptor*
maplibre_native_ffi_egl_context_descriptor_new(void);

/**
 * MaplibreNativeFfiEglContextDescriptor:display: (setter set_display) (getter get_display)
 *
 * An `EGLDisplay`, which you initialized.
 */
/**
 * maplibre_native_ffi_egl_context_descriptor_get_display: (get-property display)
 *
 * Gets `MaplibreNativeFfiEglContextDescriptor:display`.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_egl_context_descriptor_get_display(
  MaplibreNativeFfiEglContextDescriptor* self
);

/**
 * maplibre_native_ffi_egl_context_descriptor_set_display: (set-property display)
 *
 * Sets `MaplibreNativeFfiEglContextDescriptor:display`.
 */
void maplibre_native_ffi_egl_context_descriptor_set_display(
  MaplibreNativeFfiEglContextDescriptor* self, gpointer value
);

/**
 * MaplibreNativeFfiEglContextDescriptor:config: (setter set_config) (getter get_config)
 *
 * The `EGLConfig` of `share_context`.
 */
/**
 * maplibre_native_ffi_egl_context_descriptor_get_config: (get-property config)
 *
 * Gets `MaplibreNativeFfiEglContextDescriptor:config`.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_egl_context_descriptor_get_config(
  MaplibreNativeFfiEglContextDescriptor* self
);

/**
 * maplibre_native_ffi_egl_context_descriptor_set_config: (set-property config)
 *
 * Sets `MaplibreNativeFfiEglContextDescriptor:config`.
 */
void maplibre_native_ffi_egl_context_descriptor_set_config(
  MaplibreNativeFfiEglContextDescriptor* self, gpointer value
);

/**
 * MaplibreNativeFfiEglContextDescriptor:share-context: (setter set_share_context) (getter get_share_context)
 *
 * Your `EGLContext`.
 */
/**
 * maplibre_native_ffi_egl_context_descriptor_get_share_context: (get-property share-context)
 *
 * Gets `MaplibreNativeFfiEglContextDescriptor:share-context`.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_egl_context_descriptor_get_share_context(
  MaplibreNativeFfiEglContextDescriptor* self
);

/**
 * maplibre_native_ffi_egl_context_descriptor_set_share_context: (set-property share-context)
 *
 * Sets `MaplibreNativeFfiEglContextDescriptor:share-context`.
 */
void maplibre_native_ffi_egl_context_descriptor_set_share_context(
  MaplibreNativeFfiEglContextDescriptor* self, gpointer value
);

/**
 * MaplibreNativeFfiEglContextDescriptor:get-proc-address: (setter set_get_proc_address) (getter get_get_proc_address)
 *
 * Your `eglGetProcAddress`, or null to use the system's.
 */
/**
 * maplibre_native_ffi_egl_context_descriptor_get_get_proc_address: (get-property get-proc-address)
 *
 * Gets `MaplibreNativeFfiEglContextDescriptor:get-proc-address`.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_egl_context_descriptor_get_get_proc_address(
  MaplibreNativeFfiEglContextDescriptor* self
);

/**
 * maplibre_native_ffi_egl_context_descriptor_set_get_proc_address: (set-property get-proc-address)
 *
 * Sets `MaplibreNativeFfiEglContextDescriptor:get-proc-address`.
 */
void maplibre_native_ffi_egl_context_descriptor_set_get_proc_address(
  MaplibreNativeFfiEglContextDescriptor* self, gpointer value
);

/**
 * MaplibreNativeFfiExportedRingTarget:
 *
 * A ring of textures that the session allocates on its device and shares with
 * you, in one of the ways that you can import.
 *
 * Each texture has the size in pixels of `logical_size` at the map's scale
 * factor. `maplibre_native_ffi_map_resize_async()` gives the ring textures of
 * the new size, and a frame that you hold keeps its texture of the old size
 * until you release or discard it.
 *
 * The ring shares its textures in the first kind of `export_kinds` that the
 * device exports, in this order, and
 * `MaplibreNativeFfiRenderCapabilities.export_kind` reports it:
 *
 * - `MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_IO_SURFACE`: IOSurfaces of the pixel
 *   format kCVPixelFormatType_32BGRA, which Metal names
 *   MTLPixelFormatBGRA8Unorm. Get each frame's surface with
 *   `maplibre_native_ffi_acquired_frame_get_io_surface()`.
 * - `MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_ANDROID_HARDWARE_BUFFER`: hardware
 *   buffers of the format AHARDWAREBUFFER_FORMAT_R8G8B8A8_UNORM, with the usage
 *   AHARDWAREBUFFER_USAGE_GPU_COLOR_OUTPUT,
 *   AHARDWAREBUFFER_USAGE_GPU_SAMPLED_IMAGE, and the bits of
 *   `android_hardware_buffer_usage`.
 * - `MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_DXGI_SHARED_HANDLE`: textures of the
 *   format DXGI_FORMAT_B8G8R8A8_UNORM on the device's GPU, which bind as shader
 *   resources and render targets: D3D11 textures on a Vulkan or OpenGL device,
 *   and committed D3D12 resources in a shared heap on a D3D12 device, which
 *   each frame leaves in D3D12_RESOURCE_STATE_COMMON. Open them on a D3D11 or
 *   D3D12 device of the same adapter, which you pick with
 *   `MaplibreNativeFfiGpuDeviceOptions:adapter-luid` on Vulkan and D3D12.
 * - `MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_DMA_BUF`: dmabufs of a format and
 *   modifier from `dma_buf_formats`. Get each frame's buffer with
 *   `maplibre_native_ffi_acquired_frame_get_dma_buf()`.
 * - `MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_OPAQUE_FD`: the memory of Vulkan
 *   images, which only a Vulkan device or an OpenGL context with
 *   GL_EXT_memory_object_fd on the same GPU and driver imports. To pick the
 *   GPU, create the device with
 *   `MaplibreNativeFfiGpuDeviceOptions:adapter-uuid` set to your context's
 *   GL_DEVICE_UUID_EXT. Get each frame's memory with
 *   `maplibre_native_ffi_acquired_frame_get_opaque_fd()`.
 *
 * `MaplibreNativeFfiGpuDeviceCapabilities.export_kinds` reports the kinds that
 * a device exports. Attach with
 * `MAPLIBRE_NATIVE_FFI_RENDER_DRIVER_CORE_WORKER`. Without a device, the
 * session renders on the first of the platform's backends whose device exports
 * one of `export_kinds`.
 *
 * Each frame hands over with `MAPLIBRE_NATIVE_FFI_GPU_SYNC_CPU_COMPLETE`, with
 * `MAPLIBRE_NATIVE_FFI_GPU_SYNC_QUEUE_ORDER` on a D3D12 device or a Metal
 * device that wraps your command queue, or with the sync kind that crosses APIs
 * on its platform: `MAPLIBRE_NATIVE_FFI_GPU_SYNC_METAL_SHARED_EVENT` for an
 * IOSurface, `MAPLIBRE_NATIVE_FFI_GPU_SYNC_D3D12_FENCE` for a DXGI shared
 * texture, and `MAPLIBRE_NATIVE_FFI_GPU_SYNC_SYNC_FD` for the others, where the
 * device has them. For a reader that waits on none of them, such as a Wayland
 * compositor without explicit synchronization or Flutter's `copyPixelBuffer`,
 * leave them out of `MaplibreNativeFfiRenderAttachOptions:producer-sync-kinds`,
 * so that each frame finishes before you acquire it, and release each frame
 * only once the reader is done with its texture. Give the ring 3 textures, so
 * the session can render while you hold two frames.
 *
 * See `mln_exported_ring_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
/**
 * maplibre_native_ffi_exported_ring_target_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiExportedRingTarget` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiExportedRingTarget*
maplibre_native_ffi_exported_ring_target_new(void);

/**
 * MaplibreNativeFfiExportedRingTarget:logical-size: (setter set_logical_size) (getter get_logical_size)
 *
 * The `logical_size` member.
 */
/**
 * maplibre_native_ffi_exported_ring_target_get_logical_size: (get-property logical-size)
 *
 * Gets `MaplibreNativeFfiExportedRingTarget:logical-size`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiLogicalSize*
maplibre_native_ffi_exported_ring_target_get_logical_size(
  MaplibreNativeFfiExportedRingTarget* self
);

/**
 * maplibre_native_ffi_exported_ring_target_set_logical_size: (set-property logical-size)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiExportedRingTarget:logical-size`.
 */
void maplibre_native_ffi_exported_ring_target_set_logical_size(
  MaplibreNativeFfiExportedRingTarget* self,
  const MaplibreNativeFfiLogicalSize* value
);

/**
 * MaplibreNativeFfiExportedRingTarget:texture-count: (setter set_texture_count) (getter get_texture_count)
 *
 * How many textures the ring has, from 1 to
 * `MAPLIBRE_NATIVE_FFI_TEXTURE_RING_MAX_DEPTH`.
 */
/**
 * maplibre_native_ffi_exported_ring_target_get_texture_count: (get-property texture-count)
 *
 * Gets `MaplibreNativeFfiExportedRingTarget:texture-count`.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_exported_ring_target_get_texture_count(
  MaplibreNativeFfiExportedRingTarget* self
);

/**
 * maplibre_native_ffi_exported_ring_target_set_texture_count: (set-property texture-count)
 *
 * Sets `MaplibreNativeFfiExportedRingTarget:texture-count`.
 */
void maplibre_native_ffi_exported_ring_target_set_texture_count(
  MaplibreNativeFfiExportedRingTarget* self, guint32 value
);

/**
 * MaplibreNativeFfiExportedRingTarget:export-kinds: (setter set_export_kinds) (getter get_export_kinds)
 *
 * The ways of sharing a texture that you can import.
 */
/**
 * maplibre_native_ffi_exported_ring_target_get_export_kinds: (get-property export-kinds)
 *
 * Gets `MaplibreNativeFfiExportedRingTarget:export-kinds`.
 *
 * Returns: the value
 */
MaplibreNativeFfiGpuExportKindFlag
maplibre_native_ffi_exported_ring_target_get_export_kinds(
  MaplibreNativeFfiExportedRingTarget* self
);

/**
 * maplibre_native_ffi_exported_ring_target_set_export_kinds: (set-property export-kinds)
 *
 * Sets `MaplibreNativeFfiExportedRingTarget:export-kinds`.
 */
void maplibre_native_ffi_exported_ring_target_set_export_kinds(
  MaplibreNativeFfiExportedRingTarget* self,
  MaplibreNativeFfiGpuExportKindFlag value
);

/**
 * maplibre_native_ffi_exported_ring_target_get_dma_buf_formats:
 *
 * Gets the value that `maplibre_native_ffi_exported_ring_target_set_dma_buf_formats` sets.
 *
 * Returns: (transfer none) (element-type MaplibreNativeFfiDmaBufFormat): the items
 */
GPtrArray* maplibre_native_ffi_exported_ring_target_get_dma_buf_formats(
  MaplibreNativeFfiExportedRingTarget* self
);

/**
 * maplibre_native_ffi_exported_ring_target_set_dma_buf_formats:
 * @value: (array length=value_count): the items
 *
 * The dmabuf formats and modifiers that you import, most preferred first, such
 * as those that eglQueryDmaBufModifiersEXT() reports. A ring exports dmabufs
 * only of one of them. The library renders only DRM_FORMAT_ABGR8888 and
 * DRM_FORMAT_ARGB8888. A modifier can give a buffer more planes than its format
 * has, such as a plane of compression metadata, and the library takes any such
 * modifier that its GPU can render into and share. The library takes no
 * implicit modifier: it skips DRM_FORMAT_MOD_INVALID, so a list of only that
 * one gets no dmabuf.
 */
void maplibre_native_ffi_exported_ring_target_set_dma_buf_formats(
  MaplibreNativeFfiExportedRingTarget* self,
  const MaplibreNativeFfiDmaBufFormat* value, gsize value_count
);

/**
 * MaplibreNativeFfiExportedRingTarget:android-hardware-buffer-usage: (setter set_android_hardware_buffer_usage) (getter get_android_hardware_buffer_usage)
 *
 * More `AHARDWAREBUFFER_USAGE_*` bits that your reads of a hardware buffer
 * need, such as AHARDWAREBUFFER_USAGE_CPU_READ_OFTEN, or zero.
 */
/**
 * maplibre_native_ffi_exported_ring_target_get_android_hardware_buffer_usage: (get-property android-hardware-buffer-usage)
 *
 * Gets `MaplibreNativeFfiExportedRingTarget:android-hardware-buffer-usage`.
 *
 * Returns: the value
 */
guint64
maplibre_native_ffi_exported_ring_target_get_android_hardware_buffer_usage(
  MaplibreNativeFfiExportedRingTarget* self
);

/**
 * maplibre_native_ffi_exported_ring_target_set_android_hardware_buffer_usage: (set-property android-hardware-buffer-usage)
 *
 * Sets `MaplibreNativeFfiExportedRingTarget:android-hardware-buffer-usage`.
 */
void maplibre_native_ffi_exported_ring_target_set_android_hardware_buffer_usage(
  MaplibreNativeFfiExportedRingTarget* self, guint64 value
);

/**
 * MaplibreNativeFfiFeatureId:
 *
 * The ID of a feature in a source, as the source's data gives it.
 *
 * The map compares feature IDs as text. A number names the same feature as the
 * string of its shortest decimal form, so 7, 7.0, and "7" name one feature.
 *
 * See `mln_feature_id` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
GType maplibre_native_ffi_feature_id_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_FEATURE_ID \
  (maplibre_native_ffi_feature_id_get_type())

/**
 * maplibre_native_ffi_feature_id_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiFeatureId* maplibre_native_ffi_feature_id_copy(
  const MaplibreNativeFfiFeatureId* self
);

/**
 * maplibre_native_ffi_feature_id_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_feature_id_free(MaplibreNativeFfiFeatureId* self);

/**
 * maplibre_native_ffi_feature_id_new_string_value: (constructor)
 * @value: the UTF-8 text
 *
 * The `string_value` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiFeatureId* maplibre_native_ffi_feature_id_new_string_value(
  const char* value
);

/**
 * maplibre_native_ffi_feature_id_is_string_value:
 *
 * Whether the value holds `maplibre_native_ffi_feature_id_get_string_value`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_feature_id_is_string_value(
  const MaplibreNativeFfiFeatureId* self
);

/**
 * maplibre_native_ffi_feature_id_get_string_value:
 *
 * The `string_value` variant.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_feature_id_get_string_value(
  const MaplibreNativeFfiFeatureId* self
);

/**
 * maplibre_native_ffi_feature_id_new_uint_value: (constructor)
 *
 * The `uint_value` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiFeatureId* maplibre_native_ffi_feature_id_new_uint_value(
  guint64 value
);

/**
 * maplibre_native_ffi_feature_id_is_uint_value:
 *
 * Whether the value holds `maplibre_native_ffi_feature_id_get_uint_value`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_feature_id_is_uint_value(
  const MaplibreNativeFfiFeatureId* self
);

/**
 * maplibre_native_ffi_feature_id_get_uint_value:
 *
 * The `uint_value` variant.
 *
 * Returns: the value
 */
guint64 maplibre_native_ffi_feature_id_get_uint_value(
  const MaplibreNativeFfiFeatureId* self
);

/**
 * maplibre_native_ffi_feature_id_new_int_value: (constructor)
 *
 * The `int_value` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiFeatureId* maplibre_native_ffi_feature_id_new_int_value(
  gint64 value
);

/**
 * maplibre_native_ffi_feature_id_is_int_value:
 *
 * Whether the value holds `maplibre_native_ffi_feature_id_get_int_value`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_feature_id_is_int_value(
  const MaplibreNativeFfiFeatureId* self
);

/**
 * maplibre_native_ffi_feature_id_get_int_value:
 *
 * The `int_value` variant.
 *
 * Returns: the value
 */
gint64 maplibre_native_ffi_feature_id_get_int_value(
  const MaplibreNativeFfiFeatureId* self
);

/**
 * maplibre_native_ffi_feature_id_new_double_value: (constructor)
 *
 * A finite number.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiFeatureId* maplibre_native_ffi_feature_id_new_double_value(
  gdouble value
);

/**
 * maplibre_native_ffi_feature_id_is_double_value:
 *
 * Whether the value holds `maplibre_native_ffi_feature_id_get_double_value`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_feature_id_is_double_value(
  const MaplibreNativeFfiFeatureId* self
);

/**
 * maplibre_native_ffi_feature_id_get_double_value:
 *
 * A finite number.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_feature_id_get_double_value(
  const MaplibreNativeFfiFeatureId* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiFeatureId, maplibre_native_ffi_feature_id_free
)

/**
 * MaplibreNativeFfiFeatureStateSelector:
 *
 * The features whose state to set, read, or remove.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_feature_state_selector` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
/**
 * maplibre_native_ffi_feature_state_selector_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiFeatureStateSelector` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiFeatureStateSelector*
maplibre_native_ffi_feature_state_selector_new(void);

/**
 * MaplibreNativeFfiFeatureStateSelector:source-id: (setter set_source_id) (getter get_source_id)
 *
 * The `source_id` member.
 */
/**
 * maplibre_native_ffi_feature_state_selector_get_source_id: (get-property source-id)
 *
 * Gets `MaplibreNativeFfiFeatureStateSelector:source-id`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_feature_state_selector_get_source_id(
  MaplibreNativeFfiFeatureStateSelector* self
);

/**
 * maplibre_native_ffi_feature_state_selector_set_source_id: (set-property source-id)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiFeatureStateSelector:source-id`.
 */
void maplibre_native_ffi_feature_state_selector_set_source_id(
  MaplibreNativeFfiFeatureStateSelector* self, const char* value
);

/**
 * MaplibreNativeFfiFeatureStateSelector:source-layer-id: (setter set_source_layer_id) (getter get_source_layer_id)
 *
 * The source layer, for a vector source. Empty for other sources.
 */
/**
 * maplibre_native_ffi_feature_state_selector_get_source_layer_id: (get-property source-layer-id)
 *
 * Gets `MaplibreNativeFfiFeatureStateSelector:source-layer-id`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_feature_state_selector_get_source_layer_id(
  MaplibreNativeFfiFeatureStateSelector* self
);

/**
 * maplibre_native_ffi_feature_state_selector_set_source_layer_id: (set-property source-layer-id)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiFeatureStateSelector:source-layer-id`.
 */
void maplibre_native_ffi_feature_state_selector_set_source_layer_id(
  MaplibreNativeFfiFeatureStateSelector* self, const char* value
);

/**
 * MaplibreNativeFfiFeatureStateSelector:feature-id: (setter set_feature_id) (getter get_feature_id)
 *
 * The feature's ID. Setting or reading state needs it. Without it,
 * `maplibre_native_ffi_map_remove_feature_state_async()` removes the state of
 * every feature in the source layer.
 */
/**
 * maplibre_native_ffi_feature_state_selector_get_feature_id: (get-property feature-id)
 *
 * Gets `MaplibreNativeFfiFeatureStateSelector:feature-id`.
 *
 * Returns: (transfer none) (nullable): the value
 */
MaplibreNativeFfiFeatureId*
maplibre_native_ffi_feature_state_selector_get_feature_id(
  MaplibreNativeFfiFeatureStateSelector* self
);

/**
 * maplibre_native_ffi_feature_state_selector_has_feature_id:
 *
 * Whether `MaplibreNativeFfiFeatureStateSelector:feature-id` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_feature_state_selector_has_feature_id(
  MaplibreNativeFfiFeatureStateSelector* self
);

/**
 * maplibre_native_ffi_feature_state_selector_set_feature_id: (set-property feature-id)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiFeatureStateSelector:feature-id`.
 */
void maplibre_native_ffi_feature_state_selector_set_feature_id(
  MaplibreNativeFfiFeatureStateSelector* self,
  const MaplibreNativeFfiFeatureId* value
);

/**
 * MaplibreNativeFfiFeatureStateSelector:state-key: (setter set_state_key) (getter get_state_key)
 *
 * The one key that `maplibre_native_ffi_map_remove_feature_state_async()`
 * removes. It needs `feature_id`. Empty removes every key.
 */
/**
 * maplibre_native_ffi_feature_state_selector_get_state_key: (get-property state-key)
 *
 * Gets `MaplibreNativeFfiFeatureStateSelector:state-key`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_feature_state_selector_get_state_key(
  MaplibreNativeFfiFeatureStateSelector* self
);

/**
 * maplibre_native_ffi_feature_state_selector_set_state_key: (set-property state-key)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiFeatureStateSelector:state-key`.
 */
void maplibre_native_ffi_feature_state_selector_set_state_key(
  MaplibreNativeFfiFeatureStateSelector* self, const char* value
);

GType maplibre_native_ffi_frame_demand_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_FRAME_DEMAND \
  (maplibre_native_ffi_frame_demand_get_type())

/**
 * maplibre_native_ffi_frame_demand_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiFrameDemand* maplibre_native_ffi_frame_demand_copy(
  const MaplibreNativeFfiFrameDemand* self
);

/**
 * maplibre_native_ffi_frame_demand_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_frame_demand_free(MaplibreNativeFfiFrameDemand* self);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiFrameDemand, maplibre_native_ffi_frame_demand_free
)

/**
 * MaplibreNativeFfiFramePacingOptions:
 *
 * Options for `maplibre_native_ffi_map_set_frame_pacing()`.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_frame_pacing_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
/**
 * maplibre_native_ffi_frame_pacing_options_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiFramePacingOptions` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiFramePacingOptions*
maplibre_native_ffi_frame_pacing_options_new(void);

/**
 * MaplibreNativeFfiFramePacingOptions:maximum-frames-per-second: (setter set_maximum_frames_per_second) (getter get_maximum_frames_per_second)
 *
 * The most frames per second that the library demands, greater than zero. It
 * skips display refreshes to stay within it. By default, it can demand a frame
 * at every refresh.
 */
/**
 * maplibre_native_ffi_frame_pacing_options_get_maximum_frames_per_second: (get-property maximum-frames-per-second)
 *
 * Gets `MaplibreNativeFfiFramePacingOptions:maximum-frames-per-second`.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_frame_pacing_options_get_maximum_frames_per_second(
  MaplibreNativeFfiFramePacingOptions* self
);

/**
 * maplibre_native_ffi_frame_pacing_options_has_maximum_frames_per_second:
 *
 * Whether `MaplibreNativeFfiFramePacingOptions:maximum-frames-per-second` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_frame_pacing_options_has_maximum_frames_per_second(
  MaplibreNativeFfiFramePacingOptions* self
);

/**
 * maplibre_native_ffi_frame_pacing_options_set_maximum_frames_per_second: (set-property maximum-frames-per-second)
 *
 * Sets `MaplibreNativeFfiFramePacingOptions:maximum-frames-per-second`.
 */
void maplibre_native_ffi_frame_pacing_options_set_maximum_frames_per_second(
  MaplibreNativeFfiFramePacingOptions* self, guint32 value
);

/**
 * MaplibreNativeFfiFramePacingOptions:view: (setter set_view) (getter get_view)
 *
 * The `NSView*` on macOS, or the `UIView*` on iOS and tvOS, that shows the
 * map's frames, to pace them to its window's display rather than the main one.
 * On iOS and tvOS, set the pacing again when the scene moves to another screen,
 * as `windowScene:didUpdateEffectiveGeometry:` reports.
 */
/**
 * maplibre_native_ffi_frame_pacing_options_get_view: (get-property view)
 *
 * Gets `MaplibreNativeFfiFramePacingOptions:view`.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_frame_pacing_options_get_view(
  MaplibreNativeFfiFramePacingOptions* self
);

/**
 * maplibre_native_ffi_frame_pacing_options_has_view:
 *
 * Whether `MaplibreNativeFfiFramePacingOptions:view` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_frame_pacing_options_has_view(
  MaplibreNativeFfiFramePacingOptions* self
);

/**
 * maplibre_native_ffi_frame_pacing_options_set_view: (set-property view)
 *
 * Sets `MaplibreNativeFfiFramePacingOptions:view`.
 */
void maplibre_native_ffi_frame_pacing_options_set_view(
  MaplibreNativeFfiFramePacingOptions* self, gpointer value
);

GType maplibre_native_ffi_vec4_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_VEC4 (maplibre_native_ffi_vec4_get_type())

/**
 * maplibre_native_ffi_vec4_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiVec4* maplibre_native_ffi_vec4_copy(
  const MaplibreNativeFfiVec4* self
);

/**
 * maplibre_native_ffi_vec4_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_vec4_free(MaplibreNativeFfiVec4* self);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiVec4, maplibre_native_ffi_vec4_free
)

GType maplibre_native_ffi_mat4_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_MAT4 (maplibre_native_ffi_mat4_get_type())

/**
 * maplibre_native_ffi_mat4_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiMat4* maplibre_native_ffi_mat4_copy(
  const MaplibreNativeFfiMat4* self
);

/**
 * maplibre_native_ffi_mat4_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_mat4_free(MaplibreNativeFfiMat4* self);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiMat4, maplibre_native_ffi_mat4_free
)

GType maplibre_native_ffi_frame_projection_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_FRAME_PROJECTION \
  (maplibre_native_ffi_frame_projection_get_type())

/**
 * maplibre_native_ffi_frame_projection_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiFrameProjection* maplibre_native_ffi_frame_projection_copy(
  const MaplibreNativeFfiFrameProjection* self
);

/**
 * maplibre_native_ffi_frame_projection_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_frame_projection_free(
  MaplibreNativeFfiFrameProjection* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiFrameProjection, maplibre_native_ffi_frame_projection_free
)

GType maplibre_native_ffi_vec3_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_VEC3 (maplibre_native_ffi_vec3_get_type())

/**
 * maplibre_native_ffi_vec3_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiVec3* maplibre_native_ffi_vec3_copy(
  const MaplibreNativeFfiVec3* self
);

/**
 * maplibre_native_ffi_vec3_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_vec3_free(MaplibreNativeFfiVec3* self);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiVec3, maplibre_native_ffi_vec3_free
)

GType maplibre_native_ffi_quaternion_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_QUATERNION \
  (maplibre_native_ffi_quaternion_get_type())

/**
 * maplibre_native_ffi_quaternion_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiQuaternion* maplibre_native_ffi_quaternion_copy(
  const MaplibreNativeFfiQuaternion* self
);

/**
 * maplibre_native_ffi_quaternion_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_quaternion_free(MaplibreNativeFfiQuaternion* self);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiQuaternion, maplibre_native_ffi_quaternion_free
)

GType maplibre_native_ffi_free_camera_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_FREE_CAMERA \
  (maplibre_native_ffi_free_camera_get_type())

/**
 * maplibre_native_ffi_free_camera_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiFreeCamera* maplibre_native_ffi_free_camera_copy(
  const MaplibreNativeFfiFreeCamera* self
);

/**
 * maplibre_native_ffi_free_camera_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_free_camera_free(MaplibreNativeFfiFreeCamera* self);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiFreeCamera, maplibre_native_ffi_free_camera_free
)

/**
 * MaplibreNativeFfiFreeCameraOptions:
 *
 * The camera's position and orientation in three dimensions.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_free_camera_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
/**
 * maplibre_native_ffi_free_camera_options_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiFreeCameraOptions` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiFreeCameraOptions* maplibre_native_ffi_free_camera_options_new(
  void
);

/**
 * MaplibreNativeFfiFreeCameraOptions:position: (setter set_position) (getter get_position)
 *
 * The camera's position in the map's world, which is 1 wide: (0, 0) is its
 * northwest corner and (1, 1) its southeast corner. `z` is the altitude in the
 * same units.
 *
 * On a Mercator map these are Web Mercator units. When the map's style
 * projection is a registered one, such as `identity`, they are that
 * projection's, as a frame's world coordinates are: (0, 0) is the top-left
 * corner of its tile 0/0/0, (1, 1) is its bottom-right corner, and `z` counts
 * the projection's units as meters.
 */
/**
 * maplibre_native_ffi_free_camera_options_get_position: (get-property position)
 *
 * Gets `MaplibreNativeFfiFreeCameraOptions:position`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiVec3* maplibre_native_ffi_free_camera_options_get_position(
  MaplibreNativeFfiFreeCameraOptions* self
);

/**
 * maplibre_native_ffi_free_camera_options_has_position:
 *
 * Whether `MaplibreNativeFfiFreeCameraOptions:position` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_free_camera_options_has_position(
  MaplibreNativeFfiFreeCameraOptions* self
);

/**
 * maplibre_native_ffi_free_camera_options_set_position: (set-property position)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiFreeCameraOptions:position`.
 */
void maplibre_native_ffi_free_camera_options_set_position(
  MaplibreNativeFfiFreeCameraOptions* self, const MaplibreNativeFfiVec3* value
);

/**
 * MaplibreNativeFfiFreeCameraOptions:orientation: (setter set_orientation) (getter get_orientation)
 *
 * The camera's rotation from looking straight down with north at the top of the
 * screen.
 */
/**
 * maplibre_native_ffi_free_camera_options_get_orientation: (get-property orientation)
 *
 * Gets `MaplibreNativeFfiFreeCameraOptions:orientation`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiQuaternion*
maplibre_native_ffi_free_camera_options_get_orientation(
  MaplibreNativeFfiFreeCameraOptions* self
);

/**
 * maplibre_native_ffi_free_camera_options_has_orientation:
 *
 * Whether `MaplibreNativeFfiFreeCameraOptions:orientation` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_free_camera_options_has_orientation(
  MaplibreNativeFfiFreeCameraOptions* self
);

/**
 * maplibre_native_ffi_free_camera_options_set_orientation: (set-property orientation)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiFreeCameraOptions:orientation`.
 */
void maplibre_native_ffi_free_camera_options_set_orientation(
  MaplibreNativeFfiFreeCameraOptions* self,
  const MaplibreNativeFfiQuaternion* value
);

/**
 * MaplibreNativeFfiGeoJsonSourceOptions:
 *
 * Options for a GeoJSON
 * \[source\](https://maplibre.org/maplibre-style-spec/sources/#geojson).
 *
 * Zoom levels are whole numbers.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_geo_json_source_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
/**
 * maplibre_native_ffi_geo_json_source_options_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiGeoJsonSourceOptions` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGeoJsonSourceOptions*
maplibre_native_ffi_geo_json_source_options_new(void);

/**
 * MaplibreNativeFfiGeoJsonSourceOptions:min-zoom: (setter set_min_zoom) (getter get_min_zoom)
 *
 * The `min_zoom` member.
 */
/**
 * maplibre_native_ffi_geo_json_source_options_get_min_zoom: (get-property min-zoom)
 *
 * Gets `MaplibreNativeFfiGeoJsonSourceOptions:min-zoom`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_geo_json_source_options_get_min_zoom(
  MaplibreNativeFfiGeoJsonSourceOptions* self
);

/**
 * maplibre_native_ffi_geo_json_source_options_has_min_zoom:
 *
 * Whether `MaplibreNativeFfiGeoJsonSourceOptions:min-zoom` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_geo_json_source_options_has_min_zoom(
  MaplibreNativeFfiGeoJsonSourceOptions* self
);

/**
 * maplibre_native_ffi_geo_json_source_options_set_min_zoom: (set-property min-zoom)
 *
 * Sets `MaplibreNativeFfiGeoJsonSourceOptions:min-zoom`.
 */
void maplibre_native_ffi_geo_json_source_options_set_min_zoom(
  MaplibreNativeFfiGeoJsonSourceOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiGeoJsonSourceOptions:max-zoom: (setter set_max_zoom) (getter get_max_zoom)
 *
 * The `max_zoom` member.
 */
/**
 * maplibre_native_ffi_geo_json_source_options_get_max_zoom: (get-property max-zoom)
 *
 * Gets `MaplibreNativeFfiGeoJsonSourceOptions:max-zoom`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_geo_json_source_options_get_max_zoom(
  MaplibreNativeFfiGeoJsonSourceOptions* self
);

/**
 * maplibre_native_ffi_geo_json_source_options_has_max_zoom:
 *
 * Whether `MaplibreNativeFfiGeoJsonSourceOptions:max-zoom` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_geo_json_source_options_has_max_zoom(
  MaplibreNativeFfiGeoJsonSourceOptions* self
);

/**
 * maplibre_native_ffi_geo_json_source_options_set_max_zoom: (set-property max-zoom)
 *
 * Sets `MaplibreNativeFfiGeoJsonSourceOptions:max-zoom`.
 */
void maplibre_native_ffi_geo_json_source_options_set_max_zoom(
  MaplibreNativeFfiGeoJsonSourceOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiGeoJsonSourceOptions:tolerance: (setter set_tolerance) (getter get_tolerance)
 *
 * The `tolerance` member.
 */
/**
 * maplibre_native_ffi_geo_json_source_options_get_tolerance: (get-property tolerance)
 *
 * Gets `MaplibreNativeFfiGeoJsonSourceOptions:tolerance`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_geo_json_source_options_get_tolerance(
  MaplibreNativeFfiGeoJsonSourceOptions* self
);

/**
 * maplibre_native_ffi_geo_json_source_options_has_tolerance:
 *
 * Whether `MaplibreNativeFfiGeoJsonSourceOptions:tolerance` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_geo_json_source_options_has_tolerance(
  MaplibreNativeFfiGeoJsonSourceOptions* self
);

/**
 * maplibre_native_ffi_geo_json_source_options_set_tolerance: (set-property tolerance)
 *
 * Sets `MaplibreNativeFfiGeoJsonSourceOptions:tolerance`.
 */
void maplibre_native_ffi_geo_json_source_options_set_tolerance(
  MaplibreNativeFfiGeoJsonSourceOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiGeoJsonSourceOptions:cluster-max-zoom: (setter set_cluster_max_zoom) (getter get_cluster_max_zoom)
 *
 * The last zoom level that has clusters, at most 30.
 */
/**
 * maplibre_native_ffi_geo_json_source_options_get_cluster_max_zoom: (get-property cluster-max-zoom)
 *
 * Gets `MaplibreNativeFfiGeoJsonSourceOptions:cluster-max-zoom`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_geo_json_source_options_get_cluster_max_zoom(
  MaplibreNativeFfiGeoJsonSourceOptions* self
);

/**
 * maplibre_native_ffi_geo_json_source_options_has_cluster_max_zoom:
 *
 * Whether `MaplibreNativeFfiGeoJsonSourceOptions:cluster-max-zoom` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_geo_json_source_options_has_cluster_max_zoom(
  MaplibreNativeFfiGeoJsonSourceOptions* self
);

/**
 * maplibre_native_ffi_geo_json_source_options_set_cluster_max_zoom: (set-property cluster-max-zoom)
 *
 * Sets `MaplibreNativeFfiGeoJsonSourceOptions:cluster-max-zoom`.
 */
void maplibre_native_ffi_geo_json_source_options_set_cluster_max_zoom(
  MaplibreNativeFfiGeoJsonSourceOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiGeoJsonSourceOptions:cluster-properties: (setter set_cluster_properties) (getter get_cluster_properties)
 *
 * The `clusterProperties` object, or empty for none.
 */
/**
 * maplibre_native_ffi_geo_json_source_options_get_cluster_properties: (get-property cluster-properties)
 *
 * Gets `MaplibreNativeFfiGeoJsonSourceOptions:cluster-properties`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_geo_json_source_options_get_cluster_properties(
  MaplibreNativeFfiGeoJsonSourceOptions* self
);

/**
 * maplibre_native_ffi_geo_json_source_options_set_cluster_properties: (set-property cluster-properties)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiGeoJsonSourceOptions:cluster-properties`.
 */
void maplibre_native_ffi_geo_json_source_options_set_cluster_properties(
  MaplibreNativeFfiGeoJsonSourceOptions* self, const char* value
);

/**
 * MaplibreNativeFfiGeoJsonSourceOptions:buffer: (setter set_buffer) (getter get_buffer)
 *
 * The `buffer` member.
 */
/**
 * maplibre_native_ffi_geo_json_source_options_get_buffer: (get-property buffer)
 *
 * Gets `MaplibreNativeFfiGeoJsonSourceOptions:buffer`.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_geo_json_source_options_get_buffer(
  MaplibreNativeFfiGeoJsonSourceOptions* self
);

/**
 * maplibre_native_ffi_geo_json_source_options_has_buffer:
 *
 * Whether `MaplibreNativeFfiGeoJsonSourceOptions:buffer` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_geo_json_source_options_has_buffer(
  MaplibreNativeFfiGeoJsonSourceOptions* self
);

/**
 * maplibre_native_ffi_geo_json_source_options_set_buffer: (set-property buffer)
 *
 * Sets `MaplibreNativeFfiGeoJsonSourceOptions:buffer`.
 */
void maplibre_native_ffi_geo_json_source_options_set_buffer(
  MaplibreNativeFfiGeoJsonSourceOptions* self, guint32 value
);

/**
 * MaplibreNativeFfiGeoJsonSourceOptions:cluster-radius: (setter set_cluster_radius) (getter get_cluster_radius)
 *
 * The `cluster_radius` member.
 */
/**
 * maplibre_native_ffi_geo_json_source_options_get_cluster_radius: (get-property cluster-radius)
 *
 * Gets `MaplibreNativeFfiGeoJsonSourceOptions:cluster-radius`.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_geo_json_source_options_get_cluster_radius(
  MaplibreNativeFfiGeoJsonSourceOptions* self
);

/**
 * maplibre_native_ffi_geo_json_source_options_has_cluster_radius:
 *
 * Whether `MaplibreNativeFfiGeoJsonSourceOptions:cluster-radius` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_geo_json_source_options_has_cluster_radius(
  MaplibreNativeFfiGeoJsonSourceOptions* self
);

/**
 * maplibre_native_ffi_geo_json_source_options_set_cluster_radius: (set-property cluster-radius)
 *
 * Sets `MaplibreNativeFfiGeoJsonSourceOptions:cluster-radius`.
 */
void maplibre_native_ffi_geo_json_source_options_set_cluster_radius(
  MaplibreNativeFfiGeoJsonSourceOptions* self, guint32 value
);

/**
 * MaplibreNativeFfiGeoJsonSourceOptions:cluster-min-points: (setter set_cluster_min_points) (getter get_cluster_min_points)
 *
 * At most 4294967295 on a 32-bit target.
 */
/**
 * maplibre_native_ffi_geo_json_source_options_get_cluster_min_points: (get-property cluster-min-points)
 *
 * Gets `MaplibreNativeFfiGeoJsonSourceOptions:cluster-min-points`.
 *
 * Returns: the value
 */
guint64 maplibre_native_ffi_geo_json_source_options_get_cluster_min_points(
  MaplibreNativeFfiGeoJsonSourceOptions* self
);

/**
 * maplibre_native_ffi_geo_json_source_options_has_cluster_min_points:
 *
 * Whether `MaplibreNativeFfiGeoJsonSourceOptions:cluster-min-points` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_geo_json_source_options_has_cluster_min_points(
  MaplibreNativeFfiGeoJsonSourceOptions* self
);

/**
 * maplibre_native_ffi_geo_json_source_options_set_cluster_min_points: (set-property cluster-min-points)
 *
 * Sets `MaplibreNativeFfiGeoJsonSourceOptions:cluster-min-points`.
 */
void maplibre_native_ffi_geo_json_source_options_set_cluster_min_points(
  MaplibreNativeFfiGeoJsonSourceOptions* self, guint64 value
);

/**
 * MaplibreNativeFfiGeoJsonSourceOptions:line-metrics: (setter set_line_metrics) (getter get_line_metrics)
 *
 * The `line_metrics` member.
 */
/**
 * maplibre_native_ffi_geo_json_source_options_get_line_metrics: (get-property line-metrics)
 *
 * Gets `MaplibreNativeFfiGeoJsonSourceOptions:line-metrics`.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_geo_json_source_options_get_line_metrics(
  MaplibreNativeFfiGeoJsonSourceOptions* self
);

/**
 * maplibre_native_ffi_geo_json_source_options_has_line_metrics:
 *
 * Whether `MaplibreNativeFfiGeoJsonSourceOptions:line-metrics` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_geo_json_source_options_has_line_metrics(
  MaplibreNativeFfiGeoJsonSourceOptions* self
);

/**
 * maplibre_native_ffi_geo_json_source_options_set_line_metrics: (set-property line-metrics)
 *
 * Sets `MaplibreNativeFfiGeoJsonSourceOptions:line-metrics`.
 */
void maplibre_native_ffi_geo_json_source_options_set_line_metrics(
  MaplibreNativeFfiGeoJsonSourceOptions* self, gboolean value
);

/**
 * MaplibreNativeFfiGeoJsonSourceOptions:cluster: (setter set_cluster) (getter get_cluster)
 *
 * The `cluster` member.
 */
/**
 * maplibre_native_ffi_geo_json_source_options_get_cluster: (get-property cluster)
 *
 * Gets `MaplibreNativeFfiGeoJsonSourceOptions:cluster`.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_geo_json_source_options_get_cluster(
  MaplibreNativeFfiGeoJsonSourceOptions* self
);

/**
 * maplibre_native_ffi_geo_json_source_options_has_cluster:
 *
 * Whether `MaplibreNativeFfiGeoJsonSourceOptions:cluster` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_geo_json_source_options_has_cluster(
  MaplibreNativeFfiGeoJsonSourceOptions* self
);

/**
 * maplibre_native_ffi_geo_json_source_options_set_cluster: (set-property cluster)
 *
 * Sets `MaplibreNativeFfiGeoJsonSourceOptions:cluster`.
 */
void maplibre_native_ffi_geo_json_source_options_set_cluster(
  MaplibreNativeFfiGeoJsonSourceOptions* self, gboolean value
);

/**
 * MaplibreNativeFfiMomentumDecay:
 *
 * How one part of a gesture glides after release.
 *
 * Speeds and distances are in the part's unit: logical pixels for pan, zoom
 * levels for zoom, and degrees for bearing and pitch, with speeds per second. A
 * setting whose bit isn't set keeps its current value. A new `model` starts
 * from its defaults: friction from the part's, which
 * `maplibre_native_ffi_map_gesture_recognizer_create()` lists, and a curve from
 * Android's fling. Settings of the other model are an error. `min_speed` is
 * finite and not negative, `duration_exponent` finite and above -1, and every
 * other number positive; the maximums may be infinite.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_momentum_decay` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
/**
 * maplibre_native_ffi_momentum_decay_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiMomentumDecay` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiMomentumDecay* maplibre_native_ffi_momentum_decay_new(void);

/**
 * MaplibreNativeFfiMomentumDecay:model: (setter set_model) (getter get_model)
 *
 * The `model` member.
 */
/**
 * maplibre_native_ffi_momentum_decay_get_model: (get-property model)
 *
 * Gets `MaplibreNativeFfiMomentumDecay:model`.
 *
 * Returns: the value
 */
MaplibreNativeFfiMomentumDecayModel
maplibre_native_ffi_momentum_decay_get_model(
  MaplibreNativeFfiMomentumDecay* self
);

/**
 * maplibre_native_ffi_momentum_decay_has_model:
 *
 * Whether `MaplibreNativeFfiMomentumDecay:model` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_momentum_decay_has_model(
  MaplibreNativeFfiMomentumDecay* self
);

/**
 * maplibre_native_ffi_momentum_decay_set_model: (set-property model)
 *
 * Sets `MaplibreNativeFfiMomentumDecay:model`.
 */
void maplibre_native_ffi_momentum_decay_set_model(
  MaplibreNativeFfiMomentumDecay* self,
  MaplibreNativeFfiMomentumDecayModel value
);

/**
 * MaplibreNativeFfiMomentumDecay:half-life-ms: (setter set_half_life_ms) (getter get_half_life_ms)
 *
 * For `MAPLIBRE_NATIVE_FFI_MOMENTUM_DECAY_MODEL_FRICTION`.
 */
/**
 * maplibre_native_ffi_momentum_decay_get_half_life_ms: (get-property half-life-ms)
 *
 * Gets `MaplibreNativeFfiMomentumDecay:half-life-ms`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_momentum_decay_get_half_life_ms(
  MaplibreNativeFfiMomentumDecay* self
);

/**
 * maplibre_native_ffi_momentum_decay_has_half_life_ms:
 *
 * Whether `MaplibreNativeFfiMomentumDecay:half-life-ms` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_momentum_decay_has_half_life_ms(
  MaplibreNativeFfiMomentumDecay* self
);

/**
 * maplibre_native_ffi_momentum_decay_set_half_life_ms: (set-property half-life-ms)
 *
 * Sets `MaplibreNativeFfiMomentumDecay:half-life-ms`.
 */
void maplibre_native_ffi_momentum_decay_set_half_life_ms(
  MaplibreNativeFfiMomentumDecay* self, gdouble value
);

/**
 * MaplibreNativeFfiMomentumDecay:stop-speed: (setter set_stop_speed) (getter get_stop_speed)
 *
 * For `MAPLIBRE_NATIVE_FFI_MOMENTUM_DECAY_MODEL_FRICTION`, the speed at which
 * it ends.
 */
/**
 * maplibre_native_ffi_momentum_decay_get_stop_speed: (get-property stop-speed)
 *
 * Gets `MaplibreNativeFfiMomentumDecay:stop-speed`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_momentum_decay_get_stop_speed(
  MaplibreNativeFfiMomentumDecay* self
);

/**
 * maplibre_native_ffi_momentum_decay_has_stop_speed:
 *
 * Whether `MaplibreNativeFfiMomentumDecay:stop-speed` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_momentum_decay_has_stop_speed(
  MaplibreNativeFfiMomentumDecay* self
);

/**
 * maplibre_native_ffi_momentum_decay_set_stop_speed: (set-property stop-speed)
 *
 * Sets `MaplibreNativeFfiMomentumDecay:stop-speed`.
 */
void maplibre_native_ffi_momentum_decay_set_stop_speed(
  MaplibreNativeFfiMomentumDecay* self, gdouble value
);

/**
 * MaplibreNativeFfiMomentumDecay:reference-speed: (setter set_reference_speed) (getter get_reference_speed)
 *
 * For `MAPLIBRE_NATIVE_FFI_MOMENTUM_DECAY_MODEL_CURVE`, the speed that lasts
 * `duration_ms`.
 */
/**
 * maplibre_native_ffi_momentum_decay_get_reference_speed: (get-property reference-speed)
 *
 * Gets `MaplibreNativeFfiMomentumDecay:reference-speed`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_momentum_decay_get_reference_speed(
  MaplibreNativeFfiMomentumDecay* self
);

/**
 * maplibre_native_ffi_momentum_decay_has_reference_speed:
 *
 * Whether `MaplibreNativeFfiMomentumDecay:reference-speed` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_momentum_decay_has_reference_speed(
  MaplibreNativeFfiMomentumDecay* self
);

/**
 * maplibre_native_ffi_momentum_decay_set_reference_speed: (set-property reference-speed)
 *
 * Sets `MaplibreNativeFfiMomentumDecay:reference-speed`.
 */
void maplibre_native_ffi_momentum_decay_set_reference_speed(
  MaplibreNativeFfiMomentumDecay* self, gdouble value
);

/**
 * MaplibreNativeFfiMomentumDecay:duration-ms: (setter set_duration_ms) (getter get_duration_ms)
 *
 * For `MAPLIBRE_NATIVE_FFI_MOMENTUM_DECAY_MODEL_CURVE`.
 */
/**
 * maplibre_native_ffi_momentum_decay_get_duration_ms: (get-property duration-ms)
 *
 * Gets `MaplibreNativeFfiMomentumDecay:duration-ms`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_momentum_decay_get_duration_ms(
  MaplibreNativeFfiMomentumDecay* self
);

/**
 * maplibre_native_ffi_momentum_decay_has_duration_ms:
 *
 * Whether `MaplibreNativeFfiMomentumDecay:duration-ms` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_momentum_decay_has_duration_ms(
  MaplibreNativeFfiMomentumDecay* self
);

/**
 * maplibre_native_ffi_momentum_decay_set_duration_ms: (set-property duration-ms)
 *
 * Sets `MaplibreNativeFfiMomentumDecay:duration-ms`.
 */
void maplibre_native_ffi_momentum_decay_set_duration_ms(
  MaplibreNativeFfiMomentumDecay* self, gdouble value
);

/**
 * MaplibreNativeFfiMomentumDecay:duration-exponent: (setter set_duration_exponent) (getter get_duration_exponent)
 *
 * For `MAPLIBRE_NATIVE_FFI_MOMENTUM_DECAY_MODEL_CURVE`, how the duration grows
 * with the speed.
 */
/**
 * maplibre_native_ffi_momentum_decay_get_duration_exponent: (get-property duration-exponent)
 *
 * Gets `MaplibreNativeFfiMomentumDecay:duration-exponent`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_momentum_decay_get_duration_exponent(
  MaplibreNativeFfiMomentumDecay* self
);

/**
 * maplibre_native_ffi_momentum_decay_has_duration_exponent:
 *
 * Whether `MaplibreNativeFfiMomentumDecay:duration-exponent` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_momentum_decay_has_duration_exponent(
  MaplibreNativeFfiMomentumDecay* self
);

/**
 * maplibre_native_ffi_momentum_decay_set_duration_exponent: (set-property duration-exponent)
 *
 * Sets `MaplibreNativeFfiMomentumDecay:duration-exponent`.
 */
void maplibre_native_ffi_momentum_decay_set_duration_exponent(
  MaplibreNativeFfiMomentumDecay* self, gdouble value
);

/**
 * MaplibreNativeFfiMomentumDecay:easing: (setter set_easing) (getter get_easing)
 *
 * For `MAPLIBRE_NATIVE_FFI_MOMENTUM_DECAY_MODEL_CURVE`, the share of the glide
 * covered over the share of its duration. Its control points are between 0 and
 * 1, and `x1` and `y1` above 0, so the glide starts moving and never passes its
 * end.
 */
/**
 * maplibre_native_ffi_momentum_decay_get_easing: (get-property easing)
 *
 * Gets `MaplibreNativeFfiMomentumDecay:easing`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiUnitBezier* maplibre_native_ffi_momentum_decay_get_easing(
  MaplibreNativeFfiMomentumDecay* self
);

/**
 * maplibre_native_ffi_momentum_decay_has_easing:
 *
 * Whether `MaplibreNativeFfiMomentumDecay:easing` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_momentum_decay_has_easing(
  MaplibreNativeFfiMomentumDecay* self
);

/**
 * maplibre_native_ffi_momentum_decay_set_easing: (set-property easing)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiMomentumDecay:easing`.
 */
void maplibre_native_ffi_momentum_decay_set_easing(
  MaplibreNativeFfiMomentumDecay* self, const MaplibreNativeFfiUnitBezier* value
);

/**
 * MaplibreNativeFfiMomentumDecay:min-speed: (setter set_min_speed) (getter get_min_speed)
 *
 * A slower release doesn't glide.
 */
/**
 * maplibre_native_ffi_momentum_decay_get_min_speed: (get-property min-speed)
 *
 * Gets `MaplibreNativeFfiMomentumDecay:min-speed`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_momentum_decay_get_min_speed(
  MaplibreNativeFfiMomentumDecay* self
);

/**
 * maplibre_native_ffi_momentum_decay_has_min_speed:
 *
 * Whether `MaplibreNativeFfiMomentumDecay:min-speed` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_momentum_decay_has_min_speed(
  MaplibreNativeFfiMomentumDecay* self
);

/**
 * maplibre_native_ffi_momentum_decay_set_min_speed: (set-property min-speed)
 *
 * Sets `MaplibreNativeFfiMomentumDecay:min-speed`.
 */
void maplibre_native_ffi_momentum_decay_set_min_speed(
  MaplibreNativeFfiMomentumDecay* self, gdouble value
);

/**
 * MaplibreNativeFfiMomentumDecay:max-speed: (setter set_max_speed) (getter get_max_speed)
 *
 * A faster release counts as this.
 */
/**
 * maplibre_native_ffi_momentum_decay_get_max_speed: (get-property max-speed)
 *
 * Gets `MaplibreNativeFfiMomentumDecay:max-speed`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_momentum_decay_get_max_speed(
  MaplibreNativeFfiMomentumDecay* self
);

/**
 * maplibre_native_ffi_momentum_decay_has_max_speed:
 *
 * Whether `MaplibreNativeFfiMomentumDecay:max-speed` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_momentum_decay_has_max_speed(
  MaplibreNativeFfiMomentumDecay* self
);

/**
 * maplibre_native_ffi_momentum_decay_set_max_speed: (set-property max-speed)
 *
 * Sets `MaplibreNativeFfiMomentumDecay:max-speed`.
 */
void maplibre_native_ffi_momentum_decay_set_max_speed(
  MaplibreNativeFfiMomentumDecay* self, gdouble value
);

/**
 * MaplibreNativeFfiMomentumDecay:max-distance: (setter set_max_distance) (getter get_max_distance)
 *
 * The farthest the part glides. A release that would glide farther counts as
 * the speed that glides this far.
 */
/**
 * maplibre_native_ffi_momentum_decay_get_max_distance: (get-property max-distance)
 *
 * Gets `MaplibreNativeFfiMomentumDecay:max-distance`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_momentum_decay_get_max_distance(
  MaplibreNativeFfiMomentumDecay* self
);

/**
 * maplibre_native_ffi_momentum_decay_has_max_distance:
 *
 * Whether `MaplibreNativeFfiMomentumDecay:max-distance` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_momentum_decay_has_max_distance(
  MaplibreNativeFfiMomentumDecay* self
);

/**
 * maplibre_native_ffi_momentum_decay_set_max_distance: (set-property max-distance)
 *
 * Sets `MaplibreNativeFfiMomentumDecay:max-distance`.
 */
void maplibre_native_ffi_momentum_decay_set_max_distance(
  MaplibreNativeFfiMomentumDecay* self, gdouble value
);

/**
 * MaplibreNativeFfiGesturePanOptions:
 *
 * How gestures move the map's content.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_gesture_pan_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
/**
 * maplibre_native_ffi_gesture_pan_options_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiGesturePanOptions` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGesturePanOptions* maplibre_native_ffi_gesture_pan_options_new(
  void
);

/**
 * MaplibreNativeFfiGesturePanOptions:enabled: (setter set_enabled) (getter get_enabled)
 *
 * Whether gestures pan: drags, two fingers moving together, and deltas.
 */
/**
 * maplibre_native_ffi_gesture_pan_options_get_enabled: (get-property enabled)
 *
 * Gets `MaplibreNativeFfiGesturePanOptions:enabled`.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_gesture_pan_options_get_enabled(
  MaplibreNativeFfiGesturePanOptions* self
);

/**
 * maplibre_native_ffi_gesture_pan_options_has_enabled:
 *
 * Whether `MaplibreNativeFfiGesturePanOptions:enabled` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_pan_options_has_enabled(
  MaplibreNativeFfiGesturePanOptions* self
);

/**
 * maplibre_native_ffi_gesture_pan_options_set_enabled: (set-property enabled)
 *
 * Sets `MaplibreNativeFfiGesturePanOptions:enabled`.
 */
void maplibre_native_ffi_gesture_pan_options_set_enabled(
  MaplibreNativeFfiGesturePanOptions* self, gboolean value
);

/**
 * MaplibreNativeFfiGesturePanOptions:glides: (setter set_glides) (getter get_glides)
 *
 * Whether a release glides on.
 */
/**
 * maplibre_native_ffi_gesture_pan_options_get_glides: (get-property glides)
 *
 * Gets `MaplibreNativeFfiGesturePanOptions:glides`.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_gesture_pan_options_get_glides(
  MaplibreNativeFfiGesturePanOptions* self
);

/**
 * maplibre_native_ffi_gesture_pan_options_has_glides:
 *
 * Whether `MaplibreNativeFfiGesturePanOptions:glides` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_pan_options_has_glides(
  MaplibreNativeFfiGesturePanOptions* self
);

/**
 * maplibre_native_ffi_gesture_pan_options_set_glides: (set-property glides)
 *
 * Sets `MaplibreNativeFfiGesturePanOptions:glides`.
 */
void maplibre_native_ffi_gesture_pan_options_set_glides(
  MaplibreNativeFfiGesturePanOptions* self, gboolean value
);

/**
 * MaplibreNativeFfiGesturePanOptions:momentum: (setter set_momentum) (getter get_momentum)
 *
 * The `momentum` member.
 */
/**
 * maplibre_native_ffi_gesture_pan_options_get_momentum: (get-property momentum)
 *
 * Gets `MaplibreNativeFfiGesturePanOptions:momentum`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiMomentumDecay*
maplibre_native_ffi_gesture_pan_options_get_momentum(
  MaplibreNativeFfiGesturePanOptions* self
);

/**
 * maplibre_native_ffi_gesture_pan_options_has_momentum:
 *
 * Whether `MaplibreNativeFfiGesturePanOptions:momentum` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_pan_options_has_momentum(
  MaplibreNativeFfiGesturePanOptions* self
);

/**
 * maplibre_native_ffi_gesture_pan_options_set_momentum: (set-property momentum)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiGesturePanOptions:momentum`.
 */
void maplibre_native_ffi_gesture_pan_options_set_momentum(
  MaplibreNativeFfiGesturePanOptions* self,
  MaplibreNativeFfiMomentumDecay* value
);

/**
 * MaplibreNativeFfiMomentumSnap:
 *
 * Where a part settles after a gesture that changed it.
 *
 * The targets are every `spacing` from `offset`, in the part's unit. Bearing
 * targets lie within one turn from `offset`, and the bearing takes the shorter
 * way around to the nearest. Once the part's glide ends, or right away when it
 * has none, the part eases to the nearest target if it is within `tolerance` of
 * it, and otherwise stays where it is. A setting whose bit isn't set keeps its
 * current value.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_momentum_snap` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
/**
 * maplibre_native_ffi_momentum_snap_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiMomentumSnap` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiMomentumSnap* maplibre_native_ffi_momentum_snap_new(void);

/**
 * MaplibreNativeFfiMomentumSnap:spacing: (setter set_spacing) (getter get_spacing)
 *
 * Positive.
 */
/**
 * maplibre_native_ffi_momentum_snap_get_spacing: (get-property spacing)
 *
 * Gets `MaplibreNativeFfiMomentumSnap:spacing`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_momentum_snap_get_spacing(
  MaplibreNativeFfiMomentumSnap* self
);

/**
 * maplibre_native_ffi_momentum_snap_has_spacing:
 *
 * Whether `MaplibreNativeFfiMomentumSnap:spacing` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_momentum_snap_has_spacing(
  MaplibreNativeFfiMomentumSnap* self
);

/**
 * maplibre_native_ffi_momentum_snap_set_spacing: (set-property spacing)
 *
 * Sets `MaplibreNativeFfiMomentumSnap:spacing`.
 */
void maplibre_native_ffi_momentum_snap_set_spacing(
  MaplibreNativeFfiMomentumSnap* self, gdouble value
);

/**
 * MaplibreNativeFfiMomentumSnap:offset: (setter set_offset) (getter get_offset)
 *
 * Finite.
 */
/**
 * maplibre_native_ffi_momentum_snap_get_offset: (get-property offset)
 *
 * Gets `MaplibreNativeFfiMomentumSnap:offset`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_momentum_snap_get_offset(
  MaplibreNativeFfiMomentumSnap* self
);

/**
 * maplibre_native_ffi_momentum_snap_has_offset:
 *
 * Whether `MaplibreNativeFfiMomentumSnap:offset` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_momentum_snap_has_offset(
  MaplibreNativeFfiMomentumSnap* self
);

/**
 * maplibre_native_ffi_momentum_snap_set_offset: (set-property offset)
 *
 * Sets `MaplibreNativeFfiMomentumSnap:offset`.
 */
void maplibre_native_ffi_momentum_snap_set_offset(
  MaplibreNativeFfiMomentumSnap* self, gdouble value
);

/**
 * MaplibreNativeFfiMomentumSnap:tolerance: (setter set_tolerance) (getter get_tolerance)
 *
 * Not negative.
 */
/**
 * maplibre_native_ffi_momentum_snap_get_tolerance: (get-property tolerance)
 *
 * Gets `MaplibreNativeFfiMomentumSnap:tolerance`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_momentum_snap_get_tolerance(
  MaplibreNativeFfiMomentumSnap* self
);

/**
 * maplibre_native_ffi_momentum_snap_has_tolerance:
 *
 * Whether `MaplibreNativeFfiMomentumSnap:tolerance` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_momentum_snap_has_tolerance(
  MaplibreNativeFfiMomentumSnap* self
);

/**
 * maplibre_native_ffi_momentum_snap_set_tolerance: (set-property tolerance)
 *
 * Sets `MaplibreNativeFfiMomentumSnap:tolerance`.
 */
void maplibre_native_ffi_momentum_snap_set_tolerance(
  MaplibreNativeFfiMomentumSnap* self, gdouble value
);

/**
 * MaplibreNativeFfiMomentumSnap:duration-ms: (setter set_duration_ms) (getter get_duration_ms)
 *
 * Zero settles without easing.
 */
/**
 * maplibre_native_ffi_momentum_snap_get_duration_ms: (get-property duration-ms)
 *
 * Gets `MaplibreNativeFfiMomentumSnap:duration-ms`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_momentum_snap_get_duration_ms(
  MaplibreNativeFfiMomentumSnap* self
);

/**
 * maplibre_native_ffi_momentum_snap_has_duration_ms:
 *
 * Whether `MaplibreNativeFfiMomentumSnap:duration-ms` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_momentum_snap_has_duration_ms(
  MaplibreNativeFfiMomentumSnap* self
);

/**
 * maplibre_native_ffi_momentum_snap_set_duration_ms: (set-property duration-ms)
 *
 * Sets `MaplibreNativeFfiMomentumSnap:duration-ms`.
 */
void maplibre_native_ffi_momentum_snap_set_duration_ms(
  MaplibreNativeFfiMomentumSnap* self, gdouble value
);

GType maplibre_native_ffi_gesture_notch_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_NOTCH \
  (maplibre_native_ffi_gesture_notch_get_type())

/**
 * maplibre_native_ffi_gesture_notch_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiGestureNotch* maplibre_native_ffi_gesture_notch_copy(
  const MaplibreNativeFfiGestureNotch* self
);

/**
 * maplibre_native_ffi_gesture_notch_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_gesture_notch_free(
  MaplibreNativeFfiGestureNotch* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiGestureNotch, maplibre_native_ffi_gesture_notch_free
)

/**
 * MaplibreNativeFfiGestureAxisOptions:
 *
 * How gestures move the zoom, the bearing, or the pitch.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_gesture_axis_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
/**
 * maplibre_native_ffi_gesture_axis_options_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiGestureAxisOptions` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGestureAxisOptions*
maplibre_native_ffi_gesture_axis_options_new(void);

/**
 * MaplibreNativeFfiGestureAxisOptions:enabled: (setter set_enabled) (getter get_enabled)
 *
 * Whether gestures move the part.
 */
/**
 * maplibre_native_ffi_gesture_axis_options_get_enabled: (get-property enabled)
 *
 * Gets `MaplibreNativeFfiGestureAxisOptions:enabled`.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_gesture_axis_options_get_enabled(
  MaplibreNativeFfiGestureAxisOptions* self
);

/**
 * maplibre_native_ffi_gesture_axis_options_has_enabled:
 *
 * Whether `MaplibreNativeFfiGestureAxisOptions:enabled` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_axis_options_has_enabled(
  MaplibreNativeFfiGestureAxisOptions* self
);

/**
 * maplibre_native_ffi_gesture_axis_options_set_enabled: (set-property enabled)
 *
 * Sets `MaplibreNativeFfiGestureAxisOptions:enabled`.
 */
void maplibre_native_ffi_gesture_axis_options_set_enabled(
  MaplibreNativeFfiGestureAxisOptions* self, gboolean value
);

/**
 * MaplibreNativeFfiGestureAxisOptions:glides: (setter set_glides) (getter get_glides)
 *
 * Whether a release glides on.
 */
/**
 * maplibre_native_ffi_gesture_axis_options_get_glides: (get-property glides)
 *
 * Gets `MaplibreNativeFfiGestureAxisOptions:glides`.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_gesture_axis_options_get_glides(
  MaplibreNativeFfiGestureAxisOptions* self
);

/**
 * maplibre_native_ffi_gesture_axis_options_has_glides:
 *
 * Whether `MaplibreNativeFfiGestureAxisOptions:glides` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_axis_options_has_glides(
  MaplibreNativeFfiGestureAxisOptions* self
);

/**
 * maplibre_native_ffi_gesture_axis_options_set_glides: (set-property glides)
 *
 * Sets `MaplibreNativeFfiGestureAxisOptions:glides`.
 */
void maplibre_native_ffi_gesture_axis_options_set_glides(
  MaplibreNativeFfiGestureAxisOptions* self, gboolean value
);

/**
 * MaplibreNativeFfiGestureAxisOptions:momentum: (setter set_momentum) (getter get_momentum)
 *
 * The `momentum` member.
 */
/**
 * maplibre_native_ffi_gesture_axis_options_get_momentum: (get-property momentum)
 *
 * Gets `MaplibreNativeFfiGestureAxisOptions:momentum`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiMomentumDecay*
maplibre_native_ffi_gesture_axis_options_get_momentum(
  MaplibreNativeFfiGestureAxisOptions* self
);

/**
 * maplibre_native_ffi_gesture_axis_options_has_momentum:
 *
 * Whether `MaplibreNativeFfiGestureAxisOptions:momentum` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_axis_options_has_momentum(
  MaplibreNativeFfiGestureAxisOptions* self
);

/**
 * maplibre_native_ffi_gesture_axis_options_set_momentum: (set-property momentum)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiGestureAxisOptions:momentum`.
 */
void maplibre_native_ffi_gesture_axis_options_set_momentum(
  MaplibreNativeFfiGestureAxisOptions* self,
  MaplibreNativeFfiMomentumDecay* value
);

/**
 * MaplibreNativeFfiGestureAxisOptions:snaps: (setter set_snaps) (getter get_snaps)
 *
 * Whether the part settles once its glide ends.
 */
/**
 * maplibre_native_ffi_gesture_axis_options_get_snaps: (get-property snaps)
 *
 * Gets `MaplibreNativeFfiGestureAxisOptions:snaps`.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_gesture_axis_options_get_snaps(
  MaplibreNativeFfiGestureAxisOptions* self
);

/**
 * maplibre_native_ffi_gesture_axis_options_has_snaps:
 *
 * Whether `MaplibreNativeFfiGestureAxisOptions:snaps` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_axis_options_has_snaps(
  MaplibreNativeFfiGestureAxisOptions* self
);

/**
 * maplibre_native_ffi_gesture_axis_options_set_snaps: (set-property snaps)
 *
 * Sets `MaplibreNativeFfiGestureAxisOptions:snaps`.
 */
void maplibre_native_ffi_gesture_axis_options_set_snaps(
  MaplibreNativeFfiGestureAxisOptions* self, gboolean value
);

/**
 * MaplibreNativeFfiGestureAxisOptions:snap: (setter set_snap) (getter get_snap)
 *
 * The `snap` member.
 */
/**
 * maplibre_native_ffi_gesture_axis_options_get_snap: (get-property snap)
 *
 * Gets `MaplibreNativeFfiGestureAxisOptions:snap`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiMomentumSnap*
maplibre_native_ffi_gesture_axis_options_get_snap(
  MaplibreNativeFfiGestureAxisOptions* self
);

/**
 * maplibre_native_ffi_gesture_axis_options_has_snap:
 *
 * Whether `MaplibreNativeFfiGestureAxisOptions:snap` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_axis_options_has_snap(
  MaplibreNativeFfiGestureAxisOptions* self
);

/**
 * maplibre_native_ffi_gesture_axis_options_set_snap: (set-property snap)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiGestureAxisOptions:snap`.
 */
void maplibre_native_ffi_gesture_axis_options_set_snap(
  MaplibreNativeFfiGestureAxisOptions* self,
  MaplibreNativeFfiMomentumSnap* value
);

/**
 * maplibre_native_ffi_gesture_axis_options_get_notches:
 *
 * Gets the value that `maplibre_native_ffi_gesture_axis_options_set_notches` sets.
 *
 * Returns: (transfer none) (element-type MaplibreNativeFfiGestureNotch): the items
 */
GPtrArray* maplibre_native_ffi_gesture_axis_options_get_notches(
  MaplibreNativeFfiGestureAxisOptions* self
);

/**
 * maplibre_native_ffi_gesture_axis_options_has_notches:
 *
 * Whether the value sets `maplibre_native_ffi_gesture_axis_options_set_notches`.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_axis_options_has_notches(
  MaplibreNativeFfiGestureAxisOptions* self
);

/**
 * maplibre_native_ffi_gesture_axis_options_set_notches:
 * @value: (array length=value_count): the items
 *
 * Where the part reports notches while gestures, their glides, and their snaps
 * move it, replacing the ones it had. Several notches at one value report one
 * event, with the kind of the first in the list.
 */
void maplibre_native_ffi_gesture_axis_options_set_notches(
  MaplibreNativeFfiGestureAxisOptions* self,
  const MaplibreNativeFfiGestureNotch* value, gsize value_count
);

/**
 * MaplibreNativeFfiGestureAxes:
 *
 * Camera-level rules for each part of the camera.
 *
 * See `mln_gesture_axes` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
/**
 * maplibre_native_ffi_gesture_axes_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiGestureAxes` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGestureAxes* maplibre_native_ffi_gesture_axes_new(void);

/**
 * MaplibreNativeFfiGestureAxes:pan: (setter set_pan) (getter get_pan)
 *
 * The `pan` member.
 */
/**
 * maplibre_native_ffi_gesture_axes_get_pan: (get-property pan)
 *
 * Gets `MaplibreNativeFfiGestureAxes:pan`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiGesturePanOptions* maplibre_native_ffi_gesture_axes_get_pan(
  MaplibreNativeFfiGestureAxes* self
);

/**
 * maplibre_native_ffi_gesture_axes_set_pan: (set-property pan)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiGestureAxes:pan`.
 */
void maplibre_native_ffi_gesture_axes_set_pan(
  MaplibreNativeFfiGestureAxes* self, MaplibreNativeFfiGesturePanOptions* value
);

/**
 * MaplibreNativeFfiGestureAxes:zoom: (setter set_zoom) (getter get_zoom)
 *
 * The `zoom` member.
 */
/**
 * maplibre_native_ffi_gesture_axes_get_zoom: (get-property zoom)
 *
 * Gets `MaplibreNativeFfiGestureAxes:zoom`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiGestureAxisOptions* maplibre_native_ffi_gesture_axes_get_zoom(
  MaplibreNativeFfiGestureAxes* self
);

/**
 * maplibre_native_ffi_gesture_axes_set_zoom: (set-property zoom)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiGestureAxes:zoom`.
 */
void maplibre_native_ffi_gesture_axes_set_zoom(
  MaplibreNativeFfiGestureAxes* self, MaplibreNativeFfiGestureAxisOptions* value
);

/**
 * MaplibreNativeFfiGestureAxes:bearing: (setter set_bearing) (getter get_bearing)
 *
 * The `bearing` member.
 */
/**
 * maplibre_native_ffi_gesture_axes_get_bearing: (get-property bearing)
 *
 * Gets `MaplibreNativeFfiGestureAxes:bearing`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiGestureAxisOptions*
maplibre_native_ffi_gesture_axes_get_bearing(
  MaplibreNativeFfiGestureAxes* self
);

/**
 * maplibre_native_ffi_gesture_axes_set_bearing: (set-property bearing)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiGestureAxes:bearing`.
 */
void maplibre_native_ffi_gesture_axes_set_bearing(
  MaplibreNativeFfiGestureAxes* self, MaplibreNativeFfiGestureAxisOptions* value
);

/**
 * MaplibreNativeFfiGestureAxes:pitch: (setter set_pitch) (getter get_pitch)
 *
 * The `pitch` member.
 */
/**
 * maplibre_native_ffi_gesture_axes_get_pitch: (get-property pitch)
 *
 * Gets `MaplibreNativeFfiGestureAxes:pitch`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiGestureAxisOptions* maplibre_native_ffi_gesture_axes_get_pitch(
  MaplibreNativeFfiGestureAxes* self
);

/**
 * maplibre_native_ffi_gesture_axes_set_pitch: (set-property pitch)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiGestureAxes:pitch`.
 */
void maplibre_native_ffi_gesture_axes_set_pitch(
  MaplibreNativeFfiGestureAxes* self, MaplibreNativeFfiGestureAxisOptions* value
);

/**
 * MaplibreNativeFfiGestureDragOptions:
 *
 * How single-pointer drags move the camera.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_gesture_drag_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
/**
 * maplibre_native_ffi_gesture_drag_options_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiGestureDragOptions` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGestureDragOptions*
maplibre_native_ffi_gesture_drag_options_new(void);

/**
 * MaplibreNativeFfiGestureDragOptions:pan: (setter set_pan) (getter get_pan)
 *
 * Whether single-pointer pan drags pan the map.
 */
/**
 * maplibre_native_ffi_gesture_drag_options_get_pan: (get-property pan)
 *
 * Gets `MaplibreNativeFfiGestureDragOptions:pan`.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_gesture_drag_options_get_pan(
  MaplibreNativeFfiGestureDragOptions* self
);

/**
 * maplibre_native_ffi_gesture_drag_options_has_pan:
 *
 * Whether `MaplibreNativeFfiGestureDragOptions:pan` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_drag_options_has_pan(
  MaplibreNativeFfiGestureDragOptions* self
);

/**
 * maplibre_native_ffi_gesture_drag_options_set_pan: (set-property pan)
 *
 * Sets `MaplibreNativeFfiGestureDragOptions:pan`.
 */
void maplibre_native_ffi_gesture_drag_options_set_pan(
  MaplibreNativeFfiGestureDragOptions* self, gboolean value
);

/**
 * MaplibreNativeFfiGestureDragOptions:rotate-bearing-per-px: (setter set_rotate_bearing_per_px) (getter get_rotate_bearing_per_px)
 *
 * Degrees of bearing per logical pixel of rightward rotate drag. Finite.
 */
/**
 * maplibre_native_ffi_gesture_drag_options_get_rotate_bearing_per_px: (get-property rotate-bearing-per-px)
 *
 * Gets `MaplibreNativeFfiGestureDragOptions:rotate-bearing-per-px`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_gesture_drag_options_get_rotate_bearing_per_px(
  MaplibreNativeFfiGestureDragOptions* self
);

/**
 * maplibre_native_ffi_gesture_drag_options_has_rotate_bearing_per_px:
 *
 * Whether `MaplibreNativeFfiGestureDragOptions:rotate-bearing-per-px` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_drag_options_has_rotate_bearing_per_px(
  MaplibreNativeFfiGestureDragOptions* self
);

/**
 * maplibre_native_ffi_gesture_drag_options_set_rotate_bearing_per_px: (set-property rotate-bearing-per-px)
 *
 * Sets `MaplibreNativeFfiGestureDragOptions:rotate-bearing-per-px`.
 */
void maplibre_native_ffi_gesture_drag_options_set_rotate_bearing_per_px(
  MaplibreNativeFfiGestureDragOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiGestureDragOptions:rotate-pitch-per-px: (setter set_rotate_pitch_per_px) (getter get_rotate_pitch_per_px)
 *
 * Degrees of pitch per logical pixel of downward rotate drag; negative tilts up
 * as the pointer drags up. Finite.
 */
/**
 * maplibre_native_ffi_gesture_drag_options_get_rotate_pitch_per_px: (get-property rotate-pitch-per-px)
 *
 * Gets `MaplibreNativeFfiGestureDragOptions:rotate-pitch-per-px`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_gesture_drag_options_get_rotate_pitch_per_px(
  MaplibreNativeFfiGestureDragOptions* self
);

/**
 * maplibre_native_ffi_gesture_drag_options_has_rotate_pitch_per_px:
 *
 * Whether `MaplibreNativeFfiGestureDragOptions:rotate-pitch-per-px` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_drag_options_has_rotate_pitch_per_px(
  MaplibreNativeFfiGestureDragOptions* self
);

/**
 * maplibre_native_ffi_gesture_drag_options_set_rotate_pitch_per_px: (set-property rotate-pitch-per-px)
 *
 * Sets `MaplibreNativeFfiGestureDragOptions:rotate-pitch-per-px`.
 */
void maplibre_native_ffi_gesture_drag_options_set_rotate_pitch_per_px(
  MaplibreNativeFfiGestureDragOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiGestureDragOptions:rotate-anchor: (setter set_rotate_anchor) (getter get_rotate_anchor)
 *
 * Point held fixed while a rotate drag turns or tilts the map.
 */
/**
 * maplibre_native_ffi_gesture_drag_options_get_rotate_anchor: (get-property rotate-anchor)
 *
 * Gets `MaplibreNativeFfiGestureDragOptions:rotate-anchor`.
 *
 * Returns: the value
 */
MaplibreNativeFfiGestureAnchor
maplibre_native_ffi_gesture_drag_options_get_rotate_anchor(
  MaplibreNativeFfiGestureDragOptions* self
);

/**
 * maplibre_native_ffi_gesture_drag_options_has_rotate_anchor:
 *
 * Whether `MaplibreNativeFfiGestureDragOptions:rotate-anchor` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_drag_options_has_rotate_anchor(
  MaplibreNativeFfiGestureDragOptions* self
);

/**
 * maplibre_native_ffi_gesture_drag_options_set_rotate_anchor: (set-property rotate-anchor)
 *
 * Sets `MaplibreNativeFfiGestureDragOptions:rotate-anchor`.
 */
void maplibre_native_ffi_gesture_drag_options_set_rotate_anchor(
  MaplibreNativeFfiGestureDragOptions* self,
  MaplibreNativeFfiGestureAnchor value
);

/**
 * MaplibreNativeFfiGesturePinchOptions:
 *
 * How two-pointer pinch, twist, and tilt gestures move the camera.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_gesture_pinch_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
/**
 * maplibre_native_ffi_gesture_pinch_options_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiGesturePinchOptions` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGesturePinchOptions*
maplibre_native_ffi_gesture_pinch_options_new(void);

/**
 * MaplibreNativeFfiGesturePinchOptions:pan: (setter set_pan) (getter get_pan)
 *
 * Whether two fingers moving together pan the map.
 */
/**
 * maplibre_native_ffi_gesture_pinch_options_get_pan: (get-property pan)
 *
 * Gets `MaplibreNativeFfiGesturePinchOptions:pan`.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_gesture_pinch_options_get_pan(
  MaplibreNativeFfiGesturePinchOptions* self
);

/**
 * maplibre_native_ffi_gesture_pinch_options_has_pan:
 *
 * Whether `MaplibreNativeFfiGesturePinchOptions:pan` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_pinch_options_has_pan(
  MaplibreNativeFfiGesturePinchOptions* self
);

/**
 * maplibre_native_ffi_gesture_pinch_options_set_pan: (set-property pan)
 *
 * Sets `MaplibreNativeFfiGesturePinchOptions:pan`.
 */
void maplibre_native_ffi_gesture_pinch_options_set_pan(
  MaplibreNativeFfiGesturePinchOptions* self, gboolean value
);

/**
 * MaplibreNativeFfiGesturePinchOptions:zoom: (setter set_zoom) (getter get_zoom)
 *
 * Whether spreading or closing two fingers zooms the map.
 */
/**
 * maplibre_native_ffi_gesture_pinch_options_get_zoom: (get-property zoom)
 *
 * Gets `MaplibreNativeFfiGesturePinchOptions:zoom`.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_gesture_pinch_options_get_zoom(
  MaplibreNativeFfiGesturePinchOptions* self
);

/**
 * maplibre_native_ffi_gesture_pinch_options_has_zoom:
 *
 * Whether `MaplibreNativeFfiGesturePinchOptions:zoom` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_pinch_options_has_zoom(
  MaplibreNativeFfiGesturePinchOptions* self
);

/**
 * maplibre_native_ffi_gesture_pinch_options_set_zoom: (set-property zoom)
 *
 * Sets `MaplibreNativeFfiGesturePinchOptions:zoom`.
 */
void maplibre_native_ffi_gesture_pinch_options_set_zoom(
  MaplibreNativeFfiGesturePinchOptions* self, gboolean value
);

/**
 * MaplibreNativeFfiGesturePinchOptions:rotate: (setter set_rotate) (getter get_rotate)
 *
 * Whether twisting two fingers rotates the map.
 */
/**
 * maplibre_native_ffi_gesture_pinch_options_get_rotate: (get-property rotate)
 *
 * Gets `MaplibreNativeFfiGesturePinchOptions:rotate`.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_gesture_pinch_options_get_rotate(
  MaplibreNativeFfiGesturePinchOptions* self
);

/**
 * maplibre_native_ffi_gesture_pinch_options_has_rotate:
 *
 * Whether `MaplibreNativeFfiGesturePinchOptions:rotate` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_pinch_options_has_rotate(
  MaplibreNativeFfiGesturePinchOptions* self
);

/**
 * maplibre_native_ffi_gesture_pinch_options_set_rotate: (set-property rotate)
 *
 * Sets `MaplibreNativeFfiGesturePinchOptions:rotate`.
 */
void maplibre_native_ffi_gesture_pinch_options_set_rotate(
  MaplibreNativeFfiGesturePinchOptions* self, gboolean value
);

/**
 * MaplibreNativeFfiGesturePinchOptions:pitch: (setter set_pitch) (getter get_pitch)
 *
 * Whether dragging two fingers vertically tilts the map.
 */
/**
 * maplibre_native_ffi_gesture_pinch_options_get_pitch: (get-property pitch)
 *
 * Gets `MaplibreNativeFfiGesturePinchOptions:pitch`.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_gesture_pinch_options_get_pitch(
  MaplibreNativeFfiGesturePinchOptions* self
);

/**
 * maplibre_native_ffi_gesture_pinch_options_has_pitch:
 *
 * Whether `MaplibreNativeFfiGesturePinchOptions:pitch` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_pinch_options_has_pitch(
  MaplibreNativeFfiGesturePinchOptions* self
);

/**
 * maplibre_native_ffi_gesture_pinch_options_set_pitch: (set-property pitch)
 *
 * Sets `MaplibreNativeFfiGesturePinchOptions:pitch`.
 */
void maplibre_native_ffi_gesture_pinch_options_set_pitch(
  MaplibreNativeFfiGesturePinchOptions* self, gboolean value
);

/**
 * MaplibreNativeFfiGesturePinchOptions:rotate-during-zoom: (setter set_rotate_during_zoom) (getter get_rotate_during_zoom)
 *
 * When false, a pinch does not rotate once it starts zooming.
 */
/**
 * maplibre_native_ffi_gesture_pinch_options_get_rotate_during_zoom: (get-property rotate-during-zoom)
 *
 * Gets `MaplibreNativeFfiGesturePinchOptions:rotate-during-zoom`.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_gesture_pinch_options_get_rotate_during_zoom(
  MaplibreNativeFfiGesturePinchOptions* self
);

/**
 * maplibre_native_ffi_gesture_pinch_options_has_rotate_during_zoom:
 *
 * Whether `MaplibreNativeFfiGesturePinchOptions:rotate-during-zoom` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_pinch_options_has_rotate_during_zoom(
  MaplibreNativeFfiGesturePinchOptions* self
);

/**
 * maplibre_native_ffi_gesture_pinch_options_set_rotate_during_zoom: (set-property rotate-during-zoom)
 *
 * Sets `MaplibreNativeFfiGesturePinchOptions:rotate-during-zoom`.
 */
void maplibre_native_ffi_gesture_pinch_options_set_rotate_during_zoom(
  MaplibreNativeFfiGesturePinchOptions* self, gboolean value
);

/**
 * MaplibreNativeFfiGesturePinchOptions:zoom-anchor: (setter set_zoom_anchor) (getter get_zoom_anchor)
 *
 * Point held fixed while a pinch zooms.
 */
/**
 * maplibre_native_ffi_gesture_pinch_options_get_zoom_anchor: (get-property zoom-anchor)
 *
 * Gets `MaplibreNativeFfiGesturePinchOptions:zoom-anchor`.
 *
 * Returns: the value
 */
MaplibreNativeFfiGestureAnchor
maplibre_native_ffi_gesture_pinch_options_get_zoom_anchor(
  MaplibreNativeFfiGesturePinchOptions* self
);

/**
 * maplibre_native_ffi_gesture_pinch_options_has_zoom_anchor:
 *
 * Whether `MaplibreNativeFfiGesturePinchOptions:zoom-anchor` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_pinch_options_has_zoom_anchor(
  MaplibreNativeFfiGesturePinchOptions* self
);

/**
 * maplibre_native_ffi_gesture_pinch_options_set_zoom_anchor: (set-property zoom-anchor)
 *
 * Sets `MaplibreNativeFfiGesturePinchOptions:zoom-anchor`.
 */
void maplibre_native_ffi_gesture_pinch_options_set_zoom_anchor(
  MaplibreNativeFfiGesturePinchOptions* self,
  MaplibreNativeFfiGestureAnchor value
);

/**
 * MaplibreNativeFfiGesturePinchOptions:rotate-anchor: (setter set_rotate_anchor) (getter get_rotate_anchor)
 *
 * Point held fixed while a pinch rotates.
 */
/**
 * maplibre_native_ffi_gesture_pinch_options_get_rotate_anchor: (get-property rotate-anchor)
 *
 * Gets `MaplibreNativeFfiGesturePinchOptions:rotate-anchor`.
 *
 * Returns: the value
 */
MaplibreNativeFfiGestureAnchor
maplibre_native_ffi_gesture_pinch_options_get_rotate_anchor(
  MaplibreNativeFfiGesturePinchOptions* self
);

/**
 * maplibre_native_ffi_gesture_pinch_options_has_rotate_anchor:
 *
 * Whether `MaplibreNativeFfiGesturePinchOptions:rotate-anchor` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_pinch_options_has_rotate_anchor(
  MaplibreNativeFfiGesturePinchOptions* self
);

/**
 * maplibre_native_ffi_gesture_pinch_options_set_rotate_anchor: (set-property rotate-anchor)
 *
 * Sets `MaplibreNativeFfiGesturePinchOptions:rotate-anchor`.
 */
void maplibre_native_ffi_gesture_pinch_options_set_rotate_anchor(
  MaplibreNativeFfiGesturePinchOptions* self,
  MaplibreNativeFfiGestureAnchor value
);

/**
 * MaplibreNativeFfiGesturePinchOptions:pitch-per-px: (setter set_pitch_per_px) (getter get_pitch_per_px)
 *
 * Degrees of pitch per logical pixel of downward two-finger drag; negative
 * tilts up as fingers move up. Finite.
 */
/**
 * maplibre_native_ffi_gesture_pinch_options_get_pitch_per_px: (get-property pitch-per-px)
 *
 * Gets `MaplibreNativeFfiGesturePinchOptions:pitch-per-px`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_gesture_pinch_options_get_pitch_per_px(
  MaplibreNativeFfiGesturePinchOptions* self
);

/**
 * maplibre_native_ffi_gesture_pinch_options_has_pitch_per_px:
 *
 * Whether `MaplibreNativeFfiGesturePinchOptions:pitch-per-px` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_pinch_options_has_pitch_per_px(
  MaplibreNativeFfiGesturePinchOptions* self
);

/**
 * maplibre_native_ffi_gesture_pinch_options_set_pitch_per_px: (set-property pitch-per-px)
 *
 * Sets `MaplibreNativeFfiGesturePinchOptions:pitch-per-px`.
 */
void maplibre_native_ffi_gesture_pinch_options_set_pitch_per_px(
  MaplibreNativeFfiGesturePinchOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiGestureTapDragOptions:
 *
 * How a double-tap drag (quick zoom) zooms the camera.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_gesture_tap_drag_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
/**
 * maplibre_native_ffi_gesture_tap_drag_options_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiGestureTapDragOptions` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGestureTapDragOptions*
maplibre_native_ffi_gesture_tap_drag_options_new(void);

/**
 * MaplibreNativeFfiGestureTapDragOptions:enabled: (setter set_enabled) (getter get_enabled)
 *
 * Whether a held second press after a tap zooms instead of panning.
 */
/**
 * maplibre_native_ffi_gesture_tap_drag_options_get_enabled: (get-property enabled)
 *
 * Gets `MaplibreNativeFfiGestureTapDragOptions:enabled`.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_gesture_tap_drag_options_get_enabled(
  MaplibreNativeFfiGestureTapDragOptions* self
);

/**
 * maplibre_native_ffi_gesture_tap_drag_options_has_enabled:
 *
 * Whether `MaplibreNativeFfiGestureTapDragOptions:enabled` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_tap_drag_options_has_enabled(
  MaplibreNativeFfiGestureTapDragOptions* self
);

/**
 * maplibre_native_ffi_gesture_tap_drag_options_set_enabled: (set-property enabled)
 *
 * Sets `MaplibreNativeFfiGestureTapDragOptions:enabled`.
 */
void maplibre_native_ffi_gesture_tap_drag_options_set_enabled(
  MaplibreNativeFfiGestureTapDragOptions* self, gboolean value
);

/**
 * MaplibreNativeFfiGestureTapDragOptions:zoom-per-px: (setter set_zoom_per_px) (getter get_zoom_per_px)
 *
 * Zoom levels per logical pixel downward; negative zooms in as the pointer
 * moves up. Finite.
 */
/**
 * maplibre_native_ffi_gesture_tap_drag_options_get_zoom_per_px: (get-property zoom-per-px)
 *
 * Gets `MaplibreNativeFfiGestureTapDragOptions:zoom-per-px`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_gesture_tap_drag_options_get_zoom_per_px(
  MaplibreNativeFfiGestureTapDragOptions* self
);

/**
 * maplibre_native_ffi_gesture_tap_drag_options_has_zoom_per_px:
 *
 * Whether `MaplibreNativeFfiGestureTapDragOptions:zoom-per-px` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_tap_drag_options_has_zoom_per_px(
  MaplibreNativeFfiGestureTapDragOptions* self
);

/**
 * maplibre_native_ffi_gesture_tap_drag_options_set_zoom_per_px: (set-property zoom-per-px)
 *
 * Sets `MaplibreNativeFfiGestureTapDragOptions:zoom-per-px`.
 */
void maplibre_native_ffi_gesture_tap_drag_options_set_zoom_per_px(
  MaplibreNativeFfiGestureTapDragOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiGestureTapDragOptions:anchor: (setter set_anchor) (getter get_anchor)
 *
 * Point held fixed while zooming.
 */
/**
 * maplibre_native_ffi_gesture_tap_drag_options_get_anchor: (get-property anchor)
 *
 * Gets `MaplibreNativeFfiGestureTapDragOptions:anchor`.
 *
 * Returns: the value
 */
MaplibreNativeFfiGestureAnchor
maplibre_native_ffi_gesture_tap_drag_options_get_anchor(
  MaplibreNativeFfiGestureTapDragOptions* self
);

/**
 * maplibre_native_ffi_gesture_tap_drag_options_has_anchor:
 *
 * Whether `MaplibreNativeFfiGestureTapDragOptions:anchor` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_tap_drag_options_has_anchor(
  MaplibreNativeFfiGestureTapDragOptions* self
);

/**
 * maplibre_native_ffi_gesture_tap_drag_options_set_anchor: (set-property anchor)
 *
 * Sets `MaplibreNativeFfiGestureTapDragOptions:anchor`.
 */
void maplibre_native_ffi_gesture_tap_drag_options_set_anchor(
  MaplibreNativeFfiGestureTapDragOptions* self,
  MaplibreNativeFfiGestureAnchor value
);

/**
 * MaplibreNativeFfiGestureTapZoomOptions:
 *
 * How a double tap or two-finger tap zooms the camera.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_gesture_tap_zoom_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
/**
 * maplibre_native_ffi_gesture_tap_zoom_options_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiGestureTapZoomOptions` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGestureTapZoomOptions*
maplibre_native_ffi_gesture_tap_zoom_options_new(void);

/**
 * MaplibreNativeFfiGestureTapZoomOptions:enabled: (setter set_enabled) (getter get_enabled)
 *
 * Whether the tap zooms the camera. When false, the tap still reports its event
 * for the host to handle.
 */
/**
 * maplibre_native_ffi_gesture_tap_zoom_options_get_enabled: (get-property enabled)
 *
 * Gets `MaplibreNativeFfiGestureTapZoomOptions:enabled`.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_gesture_tap_zoom_options_get_enabled(
  MaplibreNativeFfiGestureTapZoomOptions* self
);

/**
 * maplibre_native_ffi_gesture_tap_zoom_options_has_enabled:
 *
 * Whether `MaplibreNativeFfiGestureTapZoomOptions:enabled` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_tap_zoom_options_has_enabled(
  MaplibreNativeFfiGestureTapZoomOptions* self
);

/**
 * maplibre_native_ffi_gesture_tap_zoom_options_set_enabled: (set-property enabled)
 *
 * Sets `MaplibreNativeFfiGestureTapZoomOptions:enabled`.
 */
void maplibre_native_ffi_gesture_tap_zoom_options_set_enabled(
  MaplibreNativeFfiGestureTapZoomOptions* self, gboolean value
);

/**
 * MaplibreNativeFfiGestureTapZoomOptions:zoom-levels: (setter set_zoom_levels) (getter get_zoom_levels)
 *
 * Zoom levels added on tap; negative zooms out. Finite.
 */
/**
 * maplibre_native_ffi_gesture_tap_zoom_options_get_zoom_levels: (get-property zoom-levels)
 *
 * Gets `MaplibreNativeFfiGestureTapZoomOptions:zoom-levels`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_gesture_tap_zoom_options_get_zoom_levels(
  MaplibreNativeFfiGestureTapZoomOptions* self
);

/**
 * maplibre_native_ffi_gesture_tap_zoom_options_has_zoom_levels:
 *
 * Whether `MaplibreNativeFfiGestureTapZoomOptions:zoom-levels` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_tap_zoom_options_has_zoom_levels(
  MaplibreNativeFfiGestureTapZoomOptions* self
);

/**
 * maplibre_native_ffi_gesture_tap_zoom_options_set_zoom_levels: (set-property zoom-levels)
 *
 * Sets `MaplibreNativeFfiGestureTapZoomOptions:zoom-levels`.
 */
void maplibre_native_ffi_gesture_tap_zoom_options_set_zoom_levels(
  MaplibreNativeFfiGestureTapZoomOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiGestureTapZoomOptions:anchor: (setter set_anchor) (getter get_anchor)
 *
 * Point held fixed while zooming.
 */
/**
 * maplibre_native_ffi_gesture_tap_zoom_options_get_anchor: (get-property anchor)
 *
 * Gets `MaplibreNativeFfiGestureTapZoomOptions:anchor`.
 *
 * Returns: the value
 */
MaplibreNativeFfiGestureAnchor
maplibre_native_ffi_gesture_tap_zoom_options_get_anchor(
  MaplibreNativeFfiGestureTapZoomOptions* self
);

/**
 * maplibre_native_ffi_gesture_tap_zoom_options_has_anchor:
 *
 * Whether `MaplibreNativeFfiGestureTapZoomOptions:anchor` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_tap_zoom_options_has_anchor(
  MaplibreNativeFfiGestureTapZoomOptions* self
);

/**
 * maplibre_native_ffi_gesture_tap_zoom_options_set_anchor: (set-property anchor)
 *
 * Sets `MaplibreNativeFfiGestureTapZoomOptions:anchor`.
 */
void maplibre_native_ffi_gesture_tap_zoom_options_set_anchor(
  MaplibreNativeFfiGestureTapZoomOptions* self,
  MaplibreNativeFfiGestureAnchor value
);

/**
 * MaplibreNativeFfiGestureBoxZoomOptions:
 *
 * How a box-zoom drag zooms the camera.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_gesture_box_zoom_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
/**
 * maplibre_native_ffi_gesture_box_zoom_options_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiGestureBoxZoomOptions` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGestureBoxZoomOptions*
maplibre_native_ffi_gesture_box_zoom_options_new(void);

/**
 * MaplibreNativeFfiGestureBoxZoomOptions:enabled: (setter set_enabled) (getter get_enabled)
 *
 * Whether box-zoom drags draw a box and zoom to it on release.
 */
/**
 * maplibre_native_ffi_gesture_box_zoom_options_get_enabled: (get-property enabled)
 *
 * Gets `MaplibreNativeFfiGestureBoxZoomOptions:enabled`.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_gesture_box_zoom_options_get_enabled(
  MaplibreNativeFfiGestureBoxZoomOptions* self
);

/**
 * maplibre_native_ffi_gesture_box_zoom_options_has_enabled:
 *
 * Whether `MaplibreNativeFfiGestureBoxZoomOptions:enabled` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_box_zoom_options_has_enabled(
  MaplibreNativeFfiGestureBoxZoomOptions* self
);

/**
 * maplibre_native_ffi_gesture_box_zoom_options_set_enabled: (set-property enabled)
 *
 * Sets `MaplibreNativeFfiGestureBoxZoomOptions:enabled`.
 */
void maplibre_native_ffi_gesture_box_zoom_options_set_enabled(
  MaplibreNativeFfiGestureBoxZoomOptions* self, gboolean value
);

/**
 * MaplibreNativeFfiGestureBoxZoomOptions:duration-ms: (setter set_duration_ms) (getter get_duration_ms)
 *
 * Ease duration in milliseconds; zero jumps immediately. Not negative.
 */
/**
 * maplibre_native_ffi_gesture_box_zoom_options_get_duration_ms: (get-property duration-ms)
 *
 * Gets `MaplibreNativeFfiGestureBoxZoomOptions:duration-ms`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_gesture_box_zoom_options_get_duration_ms(
  MaplibreNativeFfiGestureBoxZoomOptions* self
);

/**
 * maplibre_native_ffi_gesture_box_zoom_options_has_duration_ms:
 *
 * Whether `MaplibreNativeFfiGestureBoxZoomOptions:duration-ms` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_box_zoom_options_has_duration_ms(
  MaplibreNativeFfiGestureBoxZoomOptions* self
);

/**
 * maplibre_native_ffi_gesture_box_zoom_options_set_duration_ms: (set-property duration-ms)
 *
 * Sets `MaplibreNativeFfiGestureBoxZoomOptions:duration-ms`.
 */
void maplibre_native_ffi_gesture_box_zoom_options_set_duration_ms(
  MaplibreNativeFfiGestureBoxZoomOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiGestureDeltaOptions:
 *
 * How discrete and continuous deltas ease and idle.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_gesture_delta_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
/**
 * maplibre_native_ffi_gesture_delta_options_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiGestureDeltaOptions` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGestureDeltaOptions*
maplibre_native_ffi_gesture_delta_options_new(void);

/**
 * MaplibreNativeFfiGestureDeltaOptions:step-duration-ms: (setter set_step_duration_ms) (getter get_step_duration_ms)
 *
 * Ease duration for discrete deltas in milliseconds; zero applies the full
 * delta immediately within the zoom range without stepping across frames.
 */
/**
 * maplibre_native_ffi_gesture_delta_options_get_step_duration_ms: (get-property step-duration-ms)
 *
 * Gets `MaplibreNativeFfiGestureDeltaOptions:step-duration-ms`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_gesture_delta_options_get_step_duration_ms(
  MaplibreNativeFfiGestureDeltaOptions* self
);

/**
 * maplibre_native_ffi_gesture_delta_options_has_step_duration_ms:
 *
 * Whether `MaplibreNativeFfiGestureDeltaOptions:step-duration-ms` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_delta_options_has_step_duration_ms(
  MaplibreNativeFfiGestureDeltaOptions* self
);

/**
 * maplibre_native_ffi_gesture_delta_options_set_step_duration_ms: (set-property step-duration-ms)
 *
 * Sets `MaplibreNativeFfiGestureDeltaOptions:step-duration-ms`.
 */
void maplibre_native_ffi_gesture_delta_options_set_step_duration_ms(
  MaplibreNativeFfiGestureDeltaOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiGestureDeltaOptions:max-step-zoom: (setter set_max_step_zoom) (getter get_max_step_zoom)
 *
 * Maximum zoom levels applied in one step for continuous deltas and eased
 * discrete steps; not applied to immediate discrete deltas when
 * `step_duration_ms` is zero. Finite and at least 1e-6.
 */
/**
 * maplibre_native_ffi_gesture_delta_options_get_max_step_zoom: (get-property max-step-zoom)
 *
 * Gets `MaplibreNativeFfiGestureDeltaOptions:max-step-zoom`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_gesture_delta_options_get_max_step_zoom(
  MaplibreNativeFfiGestureDeltaOptions* self
);

/**
 * maplibre_native_ffi_gesture_delta_options_has_max_step_zoom:
 *
 * Whether `MaplibreNativeFfiGestureDeltaOptions:max-step-zoom` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_delta_options_has_max_step_zoom(
  MaplibreNativeFfiGestureDeltaOptions* self
);

/**
 * maplibre_native_ffi_gesture_delta_options_set_max_step_zoom: (set-property max-step-zoom)
 *
 * Sets `MaplibreNativeFfiGestureDeltaOptions:max-step-zoom`.
 */
void maplibre_native_ffi_gesture_delta_options_set_max_step_zoom(
  MaplibreNativeFfiGestureDeltaOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiGestureDeltaOptions:idle-ms: (setter set_idle_ms) (getter get_idle_ms)
 *
 * Milliseconds after the last delta input and ease before the delta gesture
 * ends. Not negative.
 */
/**
 * maplibre_native_ffi_gesture_delta_options_get_idle_ms: (get-property idle-ms)
 *
 * Gets `MaplibreNativeFfiGestureDeltaOptions:idle-ms`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_gesture_delta_options_get_idle_ms(
  MaplibreNativeFfiGestureDeltaOptions* self
);

/**
 * maplibre_native_ffi_gesture_delta_options_has_idle_ms:
 *
 * Whether `MaplibreNativeFfiGestureDeltaOptions:idle-ms` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_delta_options_has_idle_ms(
  MaplibreNativeFfiGestureDeltaOptions* self
);

/**
 * maplibre_native_ffi_gesture_delta_options_set_idle_ms: (set-property idle-ms)
 *
 * Sets `MaplibreNativeFfiGestureDeltaOptions:idle-ms`.
 */
void maplibre_native_ffi_gesture_delta_options_set_idle_ms(
  MaplibreNativeFfiGestureDeltaOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiGestureBehaviorOptions:
 *
 * Per-gesture recognition and mapping rules.
 *
 * See `mln_gesture_behavior_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
/**
 * maplibre_native_ffi_gesture_behavior_options_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiGestureBehaviorOptions` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGestureBehaviorOptions*
maplibre_native_ffi_gesture_behavior_options_new(void);

/**
 * MaplibreNativeFfiGestureBehaviorOptions:drag: (setter set_drag) (getter get_drag)
 *
 * The `drag` member.
 */
/**
 * maplibre_native_ffi_gesture_behavior_options_get_drag: (get-property drag)
 *
 * Gets `MaplibreNativeFfiGestureBehaviorOptions:drag`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiGestureDragOptions*
maplibre_native_ffi_gesture_behavior_options_get_drag(
  MaplibreNativeFfiGestureBehaviorOptions* self
);

/**
 * maplibre_native_ffi_gesture_behavior_options_set_drag: (set-property drag)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiGestureBehaviorOptions:drag`.
 */
void maplibre_native_ffi_gesture_behavior_options_set_drag(
  MaplibreNativeFfiGestureBehaviorOptions* self,
  MaplibreNativeFfiGestureDragOptions* value
);

/**
 * MaplibreNativeFfiGestureBehaviorOptions:pinch: (setter set_pinch) (getter get_pinch)
 *
 * The `pinch` member.
 */
/**
 * maplibre_native_ffi_gesture_behavior_options_get_pinch: (get-property pinch)
 *
 * Gets `MaplibreNativeFfiGestureBehaviorOptions:pinch`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiGesturePinchOptions*
maplibre_native_ffi_gesture_behavior_options_get_pinch(
  MaplibreNativeFfiGestureBehaviorOptions* self
);

/**
 * maplibre_native_ffi_gesture_behavior_options_set_pinch: (set-property pinch)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiGestureBehaviorOptions:pinch`.
 */
void maplibre_native_ffi_gesture_behavior_options_set_pinch(
  MaplibreNativeFfiGestureBehaviorOptions* self,
  MaplibreNativeFfiGesturePinchOptions* value
);

/**
 * MaplibreNativeFfiGestureBehaviorOptions:tap-drag: (setter set_tap_drag) (getter get_tap_drag)
 *
 * The `tap_drag` member.
 */
/**
 * maplibre_native_ffi_gesture_behavior_options_get_tap_drag: (get-property tap-drag)
 *
 * Gets `MaplibreNativeFfiGestureBehaviorOptions:tap-drag`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiGestureTapDragOptions*
maplibre_native_ffi_gesture_behavior_options_get_tap_drag(
  MaplibreNativeFfiGestureBehaviorOptions* self
);

/**
 * maplibre_native_ffi_gesture_behavior_options_set_tap_drag: (set-property tap-drag)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiGestureBehaviorOptions:tap-drag`.
 */
void maplibre_native_ffi_gesture_behavior_options_set_tap_drag(
  MaplibreNativeFfiGestureBehaviorOptions* self,
  MaplibreNativeFfiGestureTapDragOptions* value
);

/**
 * MaplibreNativeFfiGestureBehaviorOptions:double-tap: (setter set_double_tap) (getter get_double_tap)
 *
 * The `double_tap` member.
 */
/**
 * maplibre_native_ffi_gesture_behavior_options_get_double_tap: (get-property double-tap)
 *
 * Gets `MaplibreNativeFfiGestureBehaviorOptions:double-tap`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiGestureTapZoomOptions*
maplibre_native_ffi_gesture_behavior_options_get_double_tap(
  MaplibreNativeFfiGestureBehaviorOptions* self
);

/**
 * maplibre_native_ffi_gesture_behavior_options_set_double_tap: (set-property double-tap)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiGestureBehaviorOptions:double-tap`.
 */
void maplibre_native_ffi_gesture_behavior_options_set_double_tap(
  MaplibreNativeFfiGestureBehaviorOptions* self,
  MaplibreNativeFfiGestureTapZoomOptions* value
);

/**
 * MaplibreNativeFfiGestureBehaviorOptions:two-finger-tap: (setter set_two_finger_tap) (getter get_two_finger_tap)
 *
 * The `two_finger_tap` member.
 */
/**
 * maplibre_native_ffi_gesture_behavior_options_get_two_finger_tap: (get-property two-finger-tap)
 *
 * Gets `MaplibreNativeFfiGestureBehaviorOptions:two-finger-tap`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiGestureTapZoomOptions*
maplibre_native_ffi_gesture_behavior_options_get_two_finger_tap(
  MaplibreNativeFfiGestureBehaviorOptions* self
);

/**
 * maplibre_native_ffi_gesture_behavior_options_set_two_finger_tap: (set-property two-finger-tap)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiGestureBehaviorOptions:two-finger-tap`.
 */
void maplibre_native_ffi_gesture_behavior_options_set_two_finger_tap(
  MaplibreNativeFfiGestureBehaviorOptions* self,
  MaplibreNativeFfiGestureTapZoomOptions* value
);

/**
 * MaplibreNativeFfiGestureBehaviorOptions:box-zoom: (setter set_box_zoom) (getter get_box_zoom)
 *
 * The `box_zoom` member.
 */
/**
 * maplibre_native_ffi_gesture_behavior_options_get_box_zoom: (get-property box-zoom)
 *
 * Gets `MaplibreNativeFfiGestureBehaviorOptions:box-zoom`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiGestureBoxZoomOptions*
maplibre_native_ffi_gesture_behavior_options_get_box_zoom(
  MaplibreNativeFfiGestureBehaviorOptions* self
);

/**
 * maplibre_native_ffi_gesture_behavior_options_set_box_zoom: (set-property box-zoom)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiGestureBehaviorOptions:box-zoom`.
 */
void maplibre_native_ffi_gesture_behavior_options_set_box_zoom(
  MaplibreNativeFfiGestureBehaviorOptions* self,
  MaplibreNativeFfiGestureBoxZoomOptions* value
);

/**
 * MaplibreNativeFfiGestureBehaviorOptions:deltas: (setter set_deltas) (getter get_deltas)
 *
 * The `deltas` member.
 */
/**
 * maplibre_native_ffi_gesture_behavior_options_get_deltas: (get-property deltas)
 *
 * Gets `MaplibreNativeFfiGestureBehaviorOptions:deltas`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiGestureDeltaOptions*
maplibre_native_ffi_gesture_behavior_options_get_deltas(
  MaplibreNativeFfiGestureBehaviorOptions* self
);

/**
 * maplibre_native_ffi_gesture_behavior_options_set_deltas: (set-property deltas)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiGestureBehaviorOptions:deltas`.
 */
void maplibre_native_ffi_gesture_behavior_options_set_deltas(
  MaplibreNativeFfiGestureBehaviorOptions* self,
  MaplibreNativeFfiGestureDeltaOptions* value
);

GType maplibre_native_ffi_gesture_confirm_tap_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_CONFIRM_TAP \
  (maplibre_native_ffi_gesture_confirm_tap_get_type())

/**
 * maplibre_native_ffi_gesture_confirm_tap_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiGestureConfirmTap*
maplibre_native_ffi_gesture_confirm_tap_copy(
  const MaplibreNativeFfiGestureConfirmTap* self
);

/**
 * maplibre_native_ffi_gesture_confirm_tap_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_gesture_confirm_tap_free(
  MaplibreNativeFfiGestureConfirmTap* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiGestureConfirmTap,
  maplibre_native_ffi_gesture_confirm_tap_free
)

GType maplibre_native_ffi_gesture_delta_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_DELTA \
  (maplibre_native_ffi_gesture_delta_get_type())

/**
 * maplibre_native_ffi_gesture_delta_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiGestureDelta* maplibre_native_ffi_gesture_delta_copy(
  const MaplibreNativeFfiGestureDelta* self
);

/**
 * maplibre_native_ffi_gesture_delta_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_gesture_delta_free(
  MaplibreNativeFfiGestureDelta* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiGestureDelta, maplibre_native_ffi_gesture_delta_free
)

GType maplibre_native_ffi_gesture_fling_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_FLING \
  (maplibre_native_ffi_gesture_fling_get_type())

/**
 * maplibre_native_ffi_gesture_fling_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiGestureFling* maplibre_native_ffi_gesture_fling_copy(
  const MaplibreNativeFfiGestureFling* self
);

/**
 * maplibre_native_ffi_gesture_fling_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_gesture_fling_free(
  MaplibreNativeFfiGestureFling* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiGestureFling, maplibre_native_ffi_gesture_fling_free
)

GType maplibre_native_ffi_gesture_delta_end_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_DELTA_END \
  (maplibre_native_ffi_gesture_delta_end_get_type())

/**
 * maplibre_native_ffi_gesture_delta_end_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiGestureDeltaEnd* maplibre_native_ffi_gesture_delta_end_copy(
  const MaplibreNativeFfiGestureDeltaEnd* self
);

/**
 * maplibre_native_ffi_gesture_delta_end_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_gesture_delta_end_free(
  MaplibreNativeFfiGestureDeltaEnd* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiGestureDeltaEnd, maplibre_native_ffi_gesture_delta_end_free
)

GType maplibre_native_ffi_gesture_drag_decision_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_DRAG_DECISION \
  (maplibre_native_ffi_gesture_drag_decision_get_type())

/**
 * maplibre_native_ffi_gesture_drag_decision_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiGestureDragDecision*
maplibre_native_ffi_gesture_drag_decision_copy(
  const MaplibreNativeFfiGestureDragDecision* self
);

/**
 * maplibre_native_ffi_gesture_drag_decision_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_gesture_drag_decision_free(
  MaplibreNativeFfiGestureDragDecision* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiGestureDragDecision,
  maplibre_native_ffi_gesture_drag_decision_free
)

GType maplibre_native_ffi_gesture_drag_pending_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_DRAG_PENDING \
  (maplibre_native_ffi_gesture_drag_pending_get_type())

/**
 * maplibre_native_ffi_gesture_drag_pending_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiGestureDragPending*
maplibre_native_ffi_gesture_drag_pending_copy(
  const MaplibreNativeFfiGestureDragPending* self
);

/**
 * maplibre_native_ffi_gesture_drag_pending_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_gesture_drag_pending_free(
  MaplibreNativeFfiGestureDragPending* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiGestureDragPending,
  maplibre_native_ffi_gesture_drag_pending_free
)

GType maplibre_native_ffi_gesture_tap_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_TAP \
  (maplibre_native_ffi_gesture_tap_get_type())

/**
 * maplibre_native_ffi_gesture_tap_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiGestureTap* maplibre_native_ffi_gesture_tap_copy(
  const MaplibreNativeFfiGestureTap* self
);

/**
 * maplibre_native_ffi_gesture_tap_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_gesture_tap_free(MaplibreNativeFfiGestureTap* self);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiGestureTap, maplibre_native_ffi_gesture_tap_free
)

GType maplibre_native_ffi_gesture_notch_event_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_NOTCH_EVENT \
  (maplibre_native_ffi_gesture_notch_event_get_type())

/**
 * maplibre_native_ffi_gesture_notch_event_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiGestureNotchEvent*
maplibre_native_ffi_gesture_notch_event_copy(
  const MaplibreNativeFfiGestureNotchEvent* self
);

/**
 * maplibre_native_ffi_gesture_notch_event_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_gesture_notch_event_free(
  MaplibreNativeFfiGestureNotchEvent* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiGestureNotchEvent,
  maplibre_native_ffi_gesture_notch_event_free
)

/**
 * MaplibreNativeFfiGestureEvent:
 *
 * What a gesture means beyond moving the camera. Double taps and two-finger
 * taps also zoom, as the options say.
 *
 * See `mln_gesture_event` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
GType maplibre_native_ffi_gesture_event_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_EVENT \
  (maplibre_native_ffi_gesture_event_get_type())

/**
 * maplibre_native_ffi_gesture_event_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiGestureEvent* maplibre_native_ffi_gesture_event_copy(
  const MaplibreNativeFfiGestureEvent* self
);

/**
 * maplibre_native_ffi_gesture_event_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_gesture_event_free(
  MaplibreNativeFfiGestureEvent* self
);

/**
 * maplibre_native_ffi_gesture_event_is_tap:
 *
 * Whether the value holds `maplibre_native_ffi_gesture_event_get_tap`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_gesture_event_is_tap(
  const MaplibreNativeFfiGestureEvent* self
);

/**
 * maplibre_native_ffi_gesture_event_get_tap:
 *
 * The `tap` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiGestureTap* maplibre_native_ffi_gesture_event_get_tap(
  const MaplibreNativeFfiGestureEvent* self
);

/**
 * maplibre_native_ffi_gesture_event_is_double_tap:
 *
 * Whether the value holds `maplibre_native_ffi_gesture_event_get_double_tap`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_gesture_event_is_double_tap(
  const MaplibreNativeFfiGestureEvent* self
);

/**
 * maplibre_native_ffi_gesture_event_get_double_tap:
 *
 * The `double_tap` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiGestureTap* maplibre_native_ffi_gesture_event_get_double_tap(
  const MaplibreNativeFfiGestureEvent* self
);

/**
 * maplibre_native_ffi_gesture_event_is_two_finger_tap:
 *
 * Whether the value holds `maplibre_native_ffi_gesture_event_get_two_finger_tap`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_gesture_event_is_two_finger_tap(
  const MaplibreNativeFfiGestureEvent* self
);

/**
 * maplibre_native_ffi_gesture_event_get_two_finger_tap:
 *
 * The `two_finger_tap` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiGestureTap*
maplibre_native_ffi_gesture_event_get_two_finger_tap(
  const MaplibreNativeFfiGestureEvent* self
);

/**
 * maplibre_native_ffi_gesture_event_is_notch:
 *
 * Whether the value holds `maplibre_native_ffi_gesture_event_get_notch`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_gesture_event_is_notch(
  const MaplibreNativeFfiGestureEvent* self
);

/**
 * maplibre_native_ffi_gesture_event_get_notch:
 *
 * The `notch` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiGestureNotchEvent* maplibre_native_ffi_gesture_event_get_notch(
  const MaplibreNativeFfiGestureEvent* self
);

/**
 * maplibre_native_ffi_gesture_event_is_long_press:
 *
 * Whether the value holds `maplibre_native_ffi_gesture_event_get_long_press`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_gesture_event_is_long_press(
  const MaplibreNativeFfiGestureEvent* self
);

/**
 * maplibre_native_ffi_gesture_event_get_long_press:
 *
 * The `long_press` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiGestureTap* maplibre_native_ffi_gesture_event_get_long_press(
  const MaplibreNativeFfiGestureEvent* self
);

/**
 * maplibre_native_ffi_gesture_event_is_single_tap:
 *
 * Whether the value holds `maplibre_native_ffi_gesture_event_get_single_tap`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_gesture_event_is_single_tap(
  const MaplibreNativeFfiGestureEvent* self
);

/**
 * maplibre_native_ffi_gesture_event_get_single_tap:
 *
 * The `single_tap` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiGestureTap* maplibre_native_ffi_gesture_event_get_single_tap(
  const MaplibreNativeFfiGestureEvent* self
);

/**
 * maplibre_native_ffi_gesture_event_is_drag_pending:
 *
 * Whether the value holds `maplibre_native_ffi_gesture_event_get_drag_pending`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_gesture_event_is_drag_pending(
  const MaplibreNativeFfiGestureEvent* self
);

/**
 * maplibre_native_ffi_gesture_event_get_drag_pending:
 *
 * The `drag_pending` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiGestureDragPending*
maplibre_native_ffi_gesture_event_get_drag_pending(
  const MaplibreNativeFfiGestureEvent* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiGestureEvent, maplibre_native_ffi_gesture_event_free
)

GType maplibre_native_ffi_gesture_pointer_down_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_POINTER_DOWN \
  (maplibre_native_ffi_gesture_pointer_down_get_type())

/**
 * maplibre_native_ffi_gesture_pointer_down_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiGesturePointerDown*
maplibre_native_ffi_gesture_pointer_down_copy(
  const MaplibreNativeFfiGesturePointerDown* self
);

/**
 * maplibre_native_ffi_gesture_pointer_down_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_gesture_pointer_down_free(
  MaplibreNativeFfiGesturePointerDown* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiGesturePointerDown,
  maplibre_native_ffi_gesture_pointer_down_free
)

GType maplibre_native_ffi_gesture_pointer_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_POINTER \
  (maplibre_native_ffi_gesture_pointer_get_type())

/**
 * maplibre_native_ffi_gesture_pointer_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiGesturePointer* maplibre_native_ffi_gesture_pointer_copy(
  const MaplibreNativeFfiGesturePointer* self
);

/**
 * maplibre_native_ffi_gesture_pointer_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_gesture_pointer_free(
  MaplibreNativeFfiGesturePointer* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiGesturePointer, maplibre_native_ffi_gesture_pointer_free
)

/**
 * MaplibreNativeFfiGestureInput:
 *
 * One input, in logical pixels from the map's top-left corner.
 *
 * When the view loses focus, the host cancels the pointers it sent and sends
 * empty modes.
 *
 * See `mln_gesture_input` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
GType maplibre_native_ffi_gesture_input_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_INPUT \
  (maplibre_native_ffi_gesture_input_get_type())

/**
 * maplibre_native_ffi_gesture_input_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiGestureInput* maplibre_native_ffi_gesture_input_copy(
  const MaplibreNativeFfiGestureInput* self
);

/**
 * maplibre_native_ffi_gesture_input_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_gesture_input_free(
  MaplibreNativeFfiGestureInput* self
);

/**
 * maplibre_native_ffi_gesture_input_new_pointer_down: (constructor)
 * @value: the value
 *
 * The `pointer_down` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGestureInput*
maplibre_native_ffi_gesture_input_new_pointer_down(
  const MaplibreNativeFfiGesturePointerDown* value
);

/**
 * maplibre_native_ffi_gesture_input_is_pointer_down:
 *
 * Whether the value holds `maplibre_native_ffi_gesture_input_get_pointer_down`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_gesture_input_is_pointer_down(
  const MaplibreNativeFfiGestureInput* self
);

/**
 * maplibre_native_ffi_gesture_input_get_pointer_down:
 *
 * The `pointer_down` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiGesturePointerDown*
maplibre_native_ffi_gesture_input_get_pointer_down(
  const MaplibreNativeFfiGestureInput* self
);

/**
 * maplibre_native_ffi_gesture_input_new_pointer_move: (constructor)
 * @value: the value
 *
 * The `pointer_move` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGestureInput*
maplibre_native_ffi_gesture_input_new_pointer_move(
  const MaplibreNativeFfiGesturePointer* value
);

/**
 * maplibre_native_ffi_gesture_input_is_pointer_move:
 *
 * Whether the value holds `maplibre_native_ffi_gesture_input_get_pointer_move`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_gesture_input_is_pointer_move(
  const MaplibreNativeFfiGestureInput* self
);

/**
 * maplibre_native_ffi_gesture_input_get_pointer_move:
 *
 * The `pointer_move` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiGesturePointer*
maplibre_native_ffi_gesture_input_get_pointer_move(
  const MaplibreNativeFfiGestureInput* self
);

/**
 * maplibre_native_ffi_gesture_input_new_pointer_up: (constructor)
 * @value: the value
 *
 * The `pointer_up` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGestureInput* maplibre_native_ffi_gesture_input_new_pointer_up(
  const MaplibreNativeFfiGesturePointer* value
);

/**
 * maplibre_native_ffi_gesture_input_is_pointer_up:
 *
 * Whether the value holds `maplibre_native_ffi_gesture_input_get_pointer_up`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_gesture_input_is_pointer_up(
  const MaplibreNativeFfiGestureInput* self
);

/**
 * maplibre_native_ffi_gesture_input_get_pointer_up:
 *
 * The `pointer_up` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiGesturePointer*
maplibre_native_ffi_gesture_input_get_pointer_up(
  const MaplibreNativeFfiGestureInput* self
);

/**
 * maplibre_native_ffi_gesture_input_new_pointer_cancel: (constructor)
 * @value: the value
 *
 * The `pointer_cancel` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGestureInput*
maplibre_native_ffi_gesture_input_new_pointer_cancel(
  const MaplibreNativeFfiGesturePointer* value
);

/**
 * maplibre_native_ffi_gesture_input_is_pointer_cancel:
 *
 * Whether the value holds `maplibre_native_ffi_gesture_input_get_pointer_cancel`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_gesture_input_is_pointer_cancel(
  const MaplibreNativeFfiGestureInput* self
);

/**
 * maplibre_native_ffi_gesture_input_get_pointer_cancel:
 *
 * The `pointer_cancel` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiGesturePointer*
maplibre_native_ffi_gesture_input_get_pointer_cancel(
  const MaplibreNativeFfiGestureInput* self
);

/**
 * maplibre_native_ffi_gesture_input_new_modes: (constructor)
 *
 * The `modes` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGestureInput* maplibre_native_ffi_gesture_input_new_modes(
  MaplibreNativeFfiGestureMode value
);

/**
 * maplibre_native_ffi_gesture_input_is_modes:
 *
 * Whether the value holds `maplibre_native_ffi_gesture_input_get_modes`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_gesture_input_is_modes(
  const MaplibreNativeFfiGestureInput* self
);

/**
 * maplibre_native_ffi_gesture_input_get_modes:
 *
 * The `modes` variant.
 *
 * Returns: the value
 */
MaplibreNativeFfiGestureMode maplibre_native_ffi_gesture_input_get_modes(
  const MaplibreNativeFfiGestureInput* self
);

/**
 * maplibre_native_ffi_gesture_input_new_delta: (constructor)
 * @value: the value
 *
 * The `delta` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGestureInput* maplibre_native_ffi_gesture_input_new_delta(
  const MaplibreNativeFfiGestureDelta* value
);

/**
 * maplibre_native_ffi_gesture_input_is_delta:
 *
 * Whether the value holds `maplibre_native_ffi_gesture_input_get_delta`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_gesture_input_is_delta(
  const MaplibreNativeFfiGestureInput* self
);

/**
 * maplibre_native_ffi_gesture_input_get_delta:
 *
 * The `delta` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiGestureDelta* maplibre_native_ffi_gesture_input_get_delta(
  const MaplibreNativeFfiGestureInput* self
);

/**
 * maplibre_native_ffi_gesture_input_new_delta_end: (constructor)
 * @value: the value
 *
 * The `delta_end` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGestureInput* maplibre_native_ffi_gesture_input_new_delta_end(
  const MaplibreNativeFfiGestureDeltaEnd* value
);

/**
 * maplibre_native_ffi_gesture_input_is_delta_end:
 *
 * Whether the value holds `maplibre_native_ffi_gesture_input_get_delta_end`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_gesture_input_is_delta_end(
  const MaplibreNativeFfiGestureInput* self
);

/**
 * maplibre_native_ffi_gesture_input_get_delta_end:
 *
 * The `delta_end` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiGestureDeltaEnd*
maplibre_native_ffi_gesture_input_get_delta_end(
  const MaplibreNativeFfiGestureInput* self
);

/**
 * maplibre_native_ffi_gesture_input_new_drag_decision: (constructor)
 * @value: the value
 *
 * The `drag_decision` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGestureInput*
maplibre_native_ffi_gesture_input_new_drag_decision(
  const MaplibreNativeFfiGestureDragDecision* value
);

/**
 * maplibre_native_ffi_gesture_input_is_drag_decision:
 *
 * Whether the value holds `maplibre_native_ffi_gesture_input_get_drag_decision`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_gesture_input_is_drag_decision(
  const MaplibreNativeFfiGestureInput* self
);

/**
 * maplibre_native_ffi_gesture_input_get_drag_decision:
 *
 * The `drag_decision` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiGestureDragDecision*
maplibre_native_ffi_gesture_input_get_drag_decision(
  const MaplibreNativeFfiGestureInput* self
);

/**
 * maplibre_native_ffi_gesture_input_new_confirm_tap: (constructor)
 * @value: the value
 *
 * The `confirm_tap` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGestureInput*
maplibre_native_ffi_gesture_input_new_confirm_tap(
  const MaplibreNativeFfiGestureConfirmTap* value
);

/**
 * maplibre_native_ffi_gesture_input_is_confirm_tap:
 *
 * Whether the value holds `maplibre_native_ffi_gesture_input_get_confirm_tap`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_gesture_input_is_confirm_tap(
  const MaplibreNativeFfiGestureInput* self
);

/**
 * maplibre_native_ffi_gesture_input_get_confirm_tap:
 *
 * The `confirm_tap` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiGestureConfirmTap*
maplibre_native_ffi_gesture_input_get_confirm_tap(
  const MaplibreNativeFfiGestureInput* self
);

/**
 * maplibre_native_ffi_gesture_input_new_delta_cancel: (constructor)
 *
 * The platform took the deltas under way away: nothing continues, and the
 * camera's animations stop. During a pointer gesture it does nothing.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGestureInput*
maplibre_native_ffi_gesture_input_new_delta_cancel(void);

/**
 * maplibre_native_ffi_gesture_input_is_delta_cancel:
 *
 * Whether the value is the `delta_cancel` variant.
 *
 * Returns: whether the value is the variant
 */
gboolean maplibre_native_ffi_gesture_input_is_delta_cancel(
  const MaplibreNativeFfiGestureInput* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiGestureInput, maplibre_native_ffi_gesture_input_free
)

/**
 * MaplibreNativeFfiGestureMetrics:
 *
 * Platform and accessibility metrics: slops, timeouts, and multi-touch
 * recognition thresholds. Distances are in logical pixels and times in
 * milliseconds.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_gesture_metrics` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
/**
 * maplibre_native_ffi_gesture_metrics_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiGestureMetrics` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGestureMetrics* maplibre_native_ffi_gesture_metrics_new(void);

/**
 * MaplibreNativeFfiGestureMetrics:touch-slop: (setter set_touch_slop) (getter get_touch_slop)
 *
 * How far a touch or pen gesture may move before a drag, tap-drag, or
 * two-finger transform starts. Not negative.
 */
/**
 * maplibre_native_ffi_gesture_metrics_get_touch_slop: (get-property touch-slop)
 *
 * Gets `MaplibreNativeFfiGestureMetrics:touch-slop`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_gesture_metrics_get_touch_slop(
  MaplibreNativeFfiGestureMetrics* self
);

/**
 * maplibre_native_ffi_gesture_metrics_has_touch_slop:
 *
 * Whether `MaplibreNativeFfiGestureMetrics:touch-slop` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_metrics_has_touch_slop(
  MaplibreNativeFfiGestureMetrics* self
);

/**
 * maplibre_native_ffi_gesture_metrics_set_touch_slop: (set-property touch-slop)
 *
 * Sets `MaplibreNativeFfiGestureMetrics:touch-slop`.
 */
void maplibre_native_ffi_gesture_metrics_set_touch_slop(
  MaplibreNativeFfiGestureMetrics* self, gdouble value
);

/**
 * MaplibreNativeFfiGestureMetrics:pointer-slop: (setter set_pointer_slop) (getter get_pointer_slop)
 *
 * How far a mouse press may move before a drag starts. Not negative.
 */
/**
 * maplibre_native_ffi_gesture_metrics_get_pointer_slop: (get-property pointer-slop)
 *
 * Gets `MaplibreNativeFfiGestureMetrics:pointer-slop`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_gesture_metrics_get_pointer_slop(
  MaplibreNativeFfiGestureMetrics* self
);

/**
 * maplibre_native_ffi_gesture_metrics_has_pointer_slop:
 *
 * Whether `MaplibreNativeFfiGestureMetrics:pointer-slop` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_metrics_has_pointer_slop(
  MaplibreNativeFfiGestureMetrics* self
);

/**
 * maplibre_native_ffi_gesture_metrics_set_pointer_slop: (set-property pointer-slop)
 *
 * Sets `MaplibreNativeFfiGestureMetrics:pointer-slop`.
 */
void maplibre_native_ffi_gesture_metrics_set_pointer_slop(
  MaplibreNativeFfiGestureMetrics* self, gdouble value
);

/**
 * MaplibreNativeFfiGestureMetrics:double-tap-slop: (setter set_double_tap_slop) (getter get_double_tap_slop)
 *
 * Maximum distance between taps of a double tap or travel of a two-finger tap.
 */
/**
 * maplibre_native_ffi_gesture_metrics_get_double_tap_slop: (get-property double-tap-slop)
 *
 * Gets `MaplibreNativeFfiGestureMetrics:double-tap-slop`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_gesture_metrics_get_double_tap_slop(
  MaplibreNativeFfiGestureMetrics* self
);

/**
 * maplibre_native_ffi_gesture_metrics_has_double_tap_slop:
 *
 * Whether `MaplibreNativeFfiGestureMetrics:double-tap-slop` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_metrics_has_double_tap_slop(
  MaplibreNativeFfiGestureMetrics* self
);

/**
 * maplibre_native_ffi_gesture_metrics_set_double_tap_slop: (set-property double-tap-slop)
 *
 * Sets `MaplibreNativeFfiGestureMetrics:double-tap-slop`.
 */
void maplibre_native_ffi_gesture_metrics_set_double_tap_slop(
  MaplibreNativeFfiGestureMetrics* self, gdouble value
);

/**
 * MaplibreNativeFfiGestureMetrics:double-tap-interval-ms: (setter set_double_tap_interval_ms) (getter get_double_tap_interval_ms)
 *
 * Maximum time between the two taps of a double tap or fingers of a two-finger
 * tap.
 */
/**
 * maplibre_native_ffi_gesture_metrics_get_double_tap_interval_ms: (get-property double-tap-interval-ms)
 *
 * Gets `MaplibreNativeFfiGestureMetrics:double-tap-interval-ms`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_gesture_metrics_get_double_tap_interval_ms(
  MaplibreNativeFfiGestureMetrics* self
);

/**
 * maplibre_native_ffi_gesture_metrics_has_double_tap_interval_ms:
 *
 * Whether `MaplibreNativeFfiGestureMetrics:double-tap-interval-ms` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_metrics_has_double_tap_interval_ms(
  MaplibreNativeFfiGestureMetrics* self
);

/**
 * maplibre_native_ffi_gesture_metrics_set_double_tap_interval_ms: (set-property double-tap-interval-ms)
 *
 * Sets `MaplibreNativeFfiGestureMetrics:double-tap-interval-ms`.
 */
void maplibre_native_ffi_gesture_metrics_set_double_tap_interval_ms(
  MaplibreNativeFfiGestureMetrics* self, gdouble value
);

/**
 * MaplibreNativeFfiGestureMetrics:long-press-ms: (setter set_long_press_ms) (getter get_long_press_ms)
 *
 * How long a press stays still to become a long press. Positive.
 */
/**
 * maplibre_native_ffi_gesture_metrics_get_long_press_ms: (get-property long-press-ms)
 *
 * Gets `MaplibreNativeFfiGestureMetrics:long-press-ms`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_gesture_metrics_get_long_press_ms(
  MaplibreNativeFfiGestureMetrics* self
);

/**
 * maplibre_native_ffi_gesture_metrics_has_long_press_ms:
 *
 * Whether `MaplibreNativeFfiGestureMetrics:long-press-ms` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_metrics_has_long_press_ms(
  MaplibreNativeFfiGestureMetrics* self
);

/**
 * maplibre_native_ffi_gesture_metrics_set_long_press_ms: (set-property long-press-ms)
 *
 * Sets `MaplibreNativeFfiGestureMetrics:long-press-ms`.
 */
void maplibre_native_ffi_gesture_metrics_set_long_press_ms(
  MaplibreNativeFfiGestureMetrics* self, gdouble value
);

/**
 * MaplibreNativeFfiGestureMetrics:pinch-zoom-threshold: (setter set_pinch_zoom_threshold) (getter get_pinch_zoom_threshold)
 *
 * Zoom levels a pinch spreads or closes before zooming starts. Not negative.
 */
/**
 * maplibre_native_ffi_gesture_metrics_get_pinch_zoom_threshold: (get-property pinch-zoom-threshold)
 *
 * Gets `MaplibreNativeFfiGestureMetrics:pinch-zoom-threshold`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_gesture_metrics_get_pinch_zoom_threshold(
  MaplibreNativeFfiGestureMetrics* self
);

/**
 * maplibre_native_ffi_gesture_metrics_has_pinch_zoom_threshold:
 *
 * Whether `MaplibreNativeFfiGestureMetrics:pinch-zoom-threshold` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_metrics_has_pinch_zoom_threshold(
  MaplibreNativeFfiGestureMetrics* self
);

/**
 * maplibre_native_ffi_gesture_metrics_set_pinch_zoom_threshold: (set-property pinch-zoom-threshold)
 *
 * Sets `MaplibreNativeFfiGestureMetrics:pinch-zoom-threshold`.
 */
void maplibre_native_ffi_gesture_metrics_set_pinch_zoom_threshold(
  MaplibreNativeFfiGestureMetrics* self, gdouble value
);

/**
 * MaplibreNativeFfiGestureMetrics:pinch-rotate-threshold: (setter set_pinch_rotate_threshold) (getter get_pinch_rotate_threshold)
 *
 * Arc pixels a twist travels before rotating starts. Not negative.
 */
/**
 * maplibre_native_ffi_gesture_metrics_get_pinch_rotate_threshold: (get-property pinch-rotate-threshold)
 *
 * Gets `MaplibreNativeFfiGestureMetrics:pinch-rotate-threshold`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_gesture_metrics_get_pinch_rotate_threshold(
  MaplibreNativeFfiGestureMetrics* self
);

/**
 * maplibre_native_ffi_gesture_metrics_has_pinch_rotate_threshold:
 *
 * Whether `MaplibreNativeFfiGestureMetrics:pinch-rotate-threshold` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_metrics_has_pinch_rotate_threshold(
  MaplibreNativeFfiGestureMetrics* self
);

/**
 * maplibre_native_ffi_gesture_metrics_set_pinch_rotate_threshold: (set-property pinch-rotate-threshold)
 *
 * Sets `MaplibreNativeFfiGestureMetrics:pinch-rotate-threshold`.
 */
void maplibre_native_ffi_gesture_metrics_set_pinch_rotate_threshold(
  MaplibreNativeFfiGestureMetrics* self, gdouble value
);

/**
 * MaplibreNativeFfiGestureMetrics:pinch-pitch-slop: (setter set_pinch_pitch_slop) (getter get_pinch_pitch_slop)
 *
 * Pixels both fingers move before two-finger pitch vs pinch is decided. Not
 * negative.
 */
/**
 * maplibre_native_ffi_gesture_metrics_get_pinch_pitch_slop: (get-property pinch-pitch-slop)
 *
 * Gets `MaplibreNativeFfiGestureMetrics:pinch-pitch-slop`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_gesture_metrics_get_pinch_pitch_slop(
  MaplibreNativeFfiGestureMetrics* self
);

/**
 * maplibre_native_ffi_gesture_metrics_has_pinch_pitch_slop:
 *
 * Whether `MaplibreNativeFfiGestureMetrics:pinch-pitch-slop` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gesture_metrics_has_pinch_pitch_slop(
  MaplibreNativeFfiGestureMetrics* self
);

/**
 * maplibre_native_ffi_gesture_metrics_set_pinch_pitch_slop: (set-property pinch-pitch-slop)
 *
 * Sets `MaplibreNativeFfiGestureMetrics:pinch-pitch-slop`.
 */
void maplibre_native_ffi_gesture_metrics_set_pinch_pitch_slop(
  MaplibreNativeFfiGestureMetrics* self, gdouble value
);

/**
 * MaplibreNativeFfiGestureOptions:
 *
 * How a gesture recognizer moves each part of the camera, interprets gestures,
 * and applies platform metrics.
 *
 * Settings whose bits aren't set keep their values. A new recognizer moves
 * every axis and glides each by friction with a half-life of 140 ms, a minimum
 * speed of 0, and no maximum speed or distance, with these exceptions:
 *
 * - Pan stops at 10 logical pixels per second, needs a release of at least 200,
 *   and counts a release faster than 10000 as 10000.
 * - Zoom stops at 0.01 levels per second and glides at most 2.5 levels. Its
 *   snap, when on, settles on the nearest whole level within half a level.
 * - Bearing stops at 1 degree per second and needs a release of at least 60. It
 *   snaps to a bearing of 0 within 7 degrees, and has a notch of kind 0 there.
 * - Pitch stops at 1 degree per second and needs a release of at least 5. Its
 *   snap, when on, settles flat within 7 degrees.
 *
 * Snaps take 300 ms. Single-pointer drags pan, rotate at 0.5 degrees per pixel
 * right and tilt at -0.5 degrees per pixel down around the camera center, and
 * box-zoom over 500 ms. Two-finger pinches pan, zoom, rotate (including during
 * zoom), and tilt at -0.5 degrees per pixel down, anchoring zoom and rotation
 * at the midpoint. A double tap zooms in 1 level and a two-finger tap out 1
 * level around the focal point; a double-tap drag zooms in 1/128 level per
 * logical pixel down around the camera center. Discrete deltas ease over 200 ms
 * (at most 1 level per step) and idle after 200 ms. Default metrics are 8 px
 * touch slop, 3 px pointer slop, 40 px double-tap slop, 300 ms double-tap
 * interval, 500 ms long press, 0.1 level pinch zoom threshold, 25 px pinch
 * rotate threshold, and 2 px pinch pitch slop.
 *
 * See `mln_gesture_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
/**
 * maplibre_native_ffi_gesture_options_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiGestureOptions` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGestureOptions* maplibre_native_ffi_gesture_options_new(void);

/**
 * MaplibreNativeFfiGestureOptions:axes: (setter set_axes) (getter get_axes)
 *
 * The `axes` member.
 */
/**
 * maplibre_native_ffi_gesture_options_get_axes: (get-property axes)
 *
 * Gets `MaplibreNativeFfiGestureOptions:axes`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiGestureAxes* maplibre_native_ffi_gesture_options_get_axes(
  MaplibreNativeFfiGestureOptions* self
);

/**
 * maplibre_native_ffi_gesture_options_set_axes: (set-property axes)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiGestureOptions:axes`.
 */
void maplibre_native_ffi_gesture_options_set_axes(
  MaplibreNativeFfiGestureOptions* self, MaplibreNativeFfiGestureAxes* value
);

/**
 * MaplibreNativeFfiGestureOptions:gestures: (setter set_gestures) (getter get_gestures)
 *
 * The `gestures` member.
 */
/**
 * maplibre_native_ffi_gesture_options_get_gestures: (get-property gestures)
 *
 * Gets `MaplibreNativeFfiGestureOptions:gestures`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiGestureBehaviorOptions*
maplibre_native_ffi_gesture_options_get_gestures(
  MaplibreNativeFfiGestureOptions* self
);

/**
 * maplibre_native_ffi_gesture_options_set_gestures: (set-property gestures)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiGestureOptions:gestures`.
 */
void maplibre_native_ffi_gesture_options_set_gestures(
  MaplibreNativeFfiGestureOptions* self,
  MaplibreNativeFfiGestureBehaviorOptions* value
);

/**
 * MaplibreNativeFfiGestureOptions:metrics: (setter set_metrics) (getter get_metrics)
 *
 * The `metrics` member.
 */
/**
 * maplibre_native_ffi_gesture_options_get_metrics: (get-property metrics)
 *
 * Gets `MaplibreNativeFfiGestureOptions:metrics`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiGestureMetrics*
maplibre_native_ffi_gesture_options_get_metrics(
  MaplibreNativeFfiGestureOptions* self
);

/**
 * maplibre_native_ffi_gesture_options_set_metrics: (set-property metrics)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiGestureOptions:metrics`.
 */
void maplibre_native_ffi_gesture_options_set_metrics(
  MaplibreNativeFfiGestureOptions* self, MaplibreNativeFfiGestureMetrics* value
);

GType maplibre_native_ffi_screen_box_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_SCREEN_BOX \
  (maplibre_native_ffi_screen_box_get_type())

/**
 * maplibre_native_ffi_screen_box_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiScreenBox* maplibre_native_ffi_screen_box_copy(
  const MaplibreNativeFfiScreenBox* self
);

/**
 * maplibre_native_ffi_screen_box_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_screen_box_free(MaplibreNativeFfiScreenBox* self);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiScreenBox, maplibre_native_ffi_screen_box_free
)

/**
 * MaplibreNativeFfiGestureResult:
 *
 * What an input or a tick did.
 *
 * See `mln_gesture_result` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
GType maplibre_native_ffi_gesture_result_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_RESULT \
  (maplibre_native_ffi_gesture_result_get_type())

/**
 * maplibre_native_ffi_gesture_result_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiGestureResult` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGestureResult* maplibre_native_ffi_gesture_result_new(void);

/**
 * maplibre_native_ffi_gesture_result_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiGestureResult* maplibre_native_ffi_gesture_result_copy(
  const MaplibreNativeFfiGestureResult* self
);

/**
 * maplibre_native_ffi_gesture_result_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_gesture_result_free(
  MaplibreNativeFfiGestureResult* self
);

/**
 * maplibre_native_ffi_gesture_result_get_handled:
 *
 * Whether the recognizer used the input, so the host stops the platform's
 * default for it. Ticks report false.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_gesture_result_get_handled(
  const MaplibreNativeFfiGestureResult* self
);

/**
 * maplibre_native_ffi_gesture_result_get_next_tick:
 *
 * The `next_tick` member.
 *
 * Returns: the value
 */
MaplibreNativeFfiGestureNextTick
maplibre_native_ffi_gesture_result_get_next_tick(
  const MaplibreNativeFfiGestureResult* self
);

/**
 * maplibre_native_ffi_gesture_result_get_next_tick_ms:
 *
 * For `MAPLIBRE_NATIVE_FFI_GESTURE_NEXT_TICK_AT`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_gesture_result_get_next_tick_ms(
  const MaplibreNativeFfiGestureResult* self
);

/**
 * maplibre_native_ffi_gesture_result_get_box_zoom_active:
 *
 * Whether a box-zoom drag is drawing `box_zoom`, which the host shows, in
 * logical pixels corner to corner.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_gesture_result_get_box_zoom_active(
  const MaplibreNativeFfiGestureResult* self
);

/**
 * maplibre_native_ffi_gesture_result_get_box_zoom:
 *
 * The `box_zoom` member.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiScreenBox* maplibre_native_ffi_gesture_result_get_box_zoom(
  const MaplibreNativeFfiGestureResult* self
);

/**
 * maplibre_native_ffi_gesture_result_get_events:
 *
 * The `events` member.
 *
 * Returns: (transfer none) (element-type MaplibreNativeFfiGestureEvent): the items
 */
GPtrArray* maplibre_native_ffi_gesture_result_get_events(
  const MaplibreNativeFfiGestureResult* self
);

/**
 * maplibre_native_ffi_gesture_result_get_pointer_gesture_active:
 *
 * Whether a pointer gesture has crossed its thresholds and is actively driving
 * the camera or a box zoom. False while pointers remain within slop, wait on
 * `maplibre_native_ffi_gesture_input_get_drag_decision`, or have no enabled
 * gesture, so hosts can wait until the map claims the gesture before consuming
 * pointer moves or taking focus.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_gesture_result_get_pointer_gesture_active(
  const MaplibreNativeFfiGestureResult* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiGestureResult, maplibre_native_ffi_gesture_result_free
)

GType maplibre_native_ffi_gpu_device_capabilities_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_GPU_DEVICE_CAPABILITIES \
  (maplibre_native_ffi_gpu_device_capabilities_get_type())

/**
 * maplibre_native_ffi_gpu_device_capabilities_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiGpuDeviceCapabilities*
maplibre_native_ffi_gpu_device_capabilities_copy(
  const MaplibreNativeFfiGpuDeviceCapabilities* self
);

/**
 * maplibre_native_ffi_gpu_device_capabilities_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_gpu_device_capabilities_free(
  MaplibreNativeFfiGpuDeviceCapabilities* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiGpuDeviceCapabilities,
  maplibre_native_ffi_gpu_device_capabilities_free
)

/**
 * MaplibreNativeFfiVulkanContextDescriptor:
 *
 * The Vulkan device and queue that a render session uses.
 *
 * Keep these objects alive until every session on the device detaches or is
 * released, or is abandoned, and you release the device.
 *
 * See `mln_vulkan_context_descriptor` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 */
/**
 * maplibre_native_ffi_vulkan_context_descriptor_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiVulkanContextDescriptor` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiVulkanContextDescriptor*
maplibre_native_ffi_vulkan_context_descriptor_new(void);

/**
 * MaplibreNativeFfiVulkanContextDescriptor:instance: (setter set_instance) (getter get_instance)
 *
 * A `VkInstance`.
 */
/**
 * maplibre_native_ffi_vulkan_context_descriptor_get_instance: (get-property instance)
 *
 * Gets `MaplibreNativeFfiVulkanContextDescriptor:instance`.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_vulkan_context_descriptor_get_instance(
  MaplibreNativeFfiVulkanContextDescriptor* self
);

/**
 * maplibre_native_ffi_vulkan_context_descriptor_set_instance: (set-property instance)
 *
 * Sets `MaplibreNativeFfiVulkanContextDescriptor:instance`.
 */
void maplibre_native_ffi_vulkan_context_descriptor_set_instance(
  MaplibreNativeFfiVulkanContextDescriptor* self, gpointer value
);

/**
 * MaplibreNativeFfiVulkanContextDescriptor:physical-device: (setter set_physical_device) (getter get_physical_device)
 *
 * A `VkPhysicalDevice`.
 */
/**
 * maplibre_native_ffi_vulkan_context_descriptor_get_physical_device: (get-property physical-device)
 *
 * Gets `MaplibreNativeFfiVulkanContextDescriptor:physical-device`.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_vulkan_context_descriptor_get_physical_device(
  MaplibreNativeFfiVulkanContextDescriptor* self
);

/**
 * maplibre_native_ffi_vulkan_context_descriptor_set_physical_device: (set-property physical-device)
 *
 * Sets `MaplibreNativeFfiVulkanContextDescriptor:physical-device`.
 */
void maplibre_native_ffi_vulkan_context_descriptor_set_physical_device(
  MaplibreNativeFfiVulkanContextDescriptor* self, gpointer value
);

/**
 * MaplibreNativeFfiVulkanContextDescriptor:device: (setter set_device) (getter get_device)
 *
 * A `VkDevice`.
 */
/**
 * maplibre_native_ffi_vulkan_context_descriptor_get_device: (get-property device)
 *
 * Gets `MaplibreNativeFfiVulkanContextDescriptor:device`.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_vulkan_context_descriptor_get_device(
  MaplibreNativeFfiVulkanContextDescriptor* self
);

/**
 * maplibre_native_ffi_vulkan_context_descriptor_set_device: (set-property device)
 *
 * Sets `MaplibreNativeFfiVulkanContextDescriptor:device`.
 */
void maplibre_native_ffi_vulkan_context_descriptor_set_device(
  MaplibreNativeFfiVulkanContextDescriptor* self, gpointer value
);

/**
 * MaplibreNativeFfiVulkanContextDescriptor:graphics-queue: (setter set_graphics_queue) (getter get_graphics_queue)
 *
 * A `VkQueue` from `graphics_queue_family_index` that supports graphics. If you
 * submit to it too, give the device your `MaplibreNativeFfiQueueLock`.
 */
/**
 * maplibre_native_ffi_vulkan_context_descriptor_get_graphics_queue: (get-property graphics-queue)
 *
 * Gets `MaplibreNativeFfiVulkanContextDescriptor:graphics-queue`.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_vulkan_context_descriptor_get_graphics_queue(
  MaplibreNativeFfiVulkanContextDescriptor* self
);

/**
 * maplibre_native_ffi_vulkan_context_descriptor_set_graphics_queue: (set-property graphics-queue)
 *
 * Sets `MaplibreNativeFfiVulkanContextDescriptor:graphics-queue`.
 */
void maplibre_native_ffi_vulkan_context_descriptor_set_graphics_queue(
  MaplibreNativeFfiVulkanContextDescriptor* self, gpointer value
);

/**
 * MaplibreNativeFfiVulkanContextDescriptor:graphics-queue-family-index: (setter set_graphics_queue_family_index) (getter get_graphics_queue_family_index)
 *
 * The `graphics_queue_family_index` member.
 */
/**
 * maplibre_native_ffi_vulkan_context_descriptor_get_graphics_queue_family_index: (get-property graphics-queue-family-index)
 *
 * Gets `MaplibreNativeFfiVulkanContextDescriptor:graphics-queue-family-index`.
 *
 * Returns: the value
 */
guint32
maplibre_native_ffi_vulkan_context_descriptor_get_graphics_queue_family_index(
  MaplibreNativeFfiVulkanContextDescriptor* self
);

/**
 * maplibre_native_ffi_vulkan_context_descriptor_set_graphics_queue_family_index: (set-property graphics-queue-family-index)
 *
 * Sets `MaplibreNativeFfiVulkanContextDescriptor:graphics-queue-family-index`.
 */
void maplibre_native_ffi_vulkan_context_descriptor_set_graphics_queue_family_index(
  MaplibreNativeFfiVulkanContextDescriptor* self, guint32 value
);

/**
 * MaplibreNativeFfiVulkanContextDescriptor:get-instance-proc-addr: (setter set_get_instance_proc_addr) (getter get_get_instance_proc_addr)
 *
 * Your `vkGetInstanceProcAddr`, or null to use the Vulkan loader's.
 */
/**
 * maplibre_native_ffi_vulkan_context_descriptor_get_get_instance_proc_addr: (get-property get-instance-proc-addr)
 *
 * Gets `MaplibreNativeFfiVulkanContextDescriptor:get-instance-proc-addr`.
 *
 * Returns: the value
 */
gpointer
maplibre_native_ffi_vulkan_context_descriptor_get_get_instance_proc_addr(
  MaplibreNativeFfiVulkanContextDescriptor* self
);

/**
 * maplibre_native_ffi_vulkan_context_descriptor_set_get_instance_proc_addr: (set-property get-instance-proc-addr)
 *
 * Sets `MaplibreNativeFfiVulkanContextDescriptor:get-instance-proc-addr`.
 */
void maplibre_native_ffi_vulkan_context_descriptor_set_get_instance_proc_addr(
  MaplibreNativeFfiVulkanContextDescriptor* self, gpointer value
);

/**
 * MaplibreNativeFfiVulkanContextDescriptor:get-device-proc-addr: (setter set_get_device_proc_addr) (getter get_get_device_proc_addr)
 *
 * Your `vkGetDeviceProcAddr`, or null to look it up from the instance.
 */
/**
 * maplibre_native_ffi_vulkan_context_descriptor_get_get_device_proc_addr: (get-property get-device-proc-addr)
 *
 * Gets `MaplibreNativeFfiVulkanContextDescriptor:get-device-proc-addr`.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_vulkan_context_descriptor_get_get_device_proc_addr(
  MaplibreNativeFfiVulkanContextDescriptor* self
);

/**
 * maplibre_native_ffi_vulkan_context_descriptor_set_get_device_proc_addr: (set-property get-device-proc-addr)
 *
 * Sets `MaplibreNativeFfiVulkanContextDescriptor:get-device-proc-addr`.
 */
void maplibre_native_ffi_vulkan_context_descriptor_set_get_device_proc_addr(
  MaplibreNativeFfiVulkanContextDescriptor* self, gpointer value
);

/**
 * MaplibreNativeFfiQueueLock:
 *
 * Your lock on a Vulkan queue that you and the maps attached to a GPU device
 * all submit to.
 *
 * A map holds the lock only while it submits or presents to the queue, or
 * submits the empty batch that drains its work from the queue. It never holds
 * the lock while it waits. Set both `lock` and `unlock`, or neither when you
 * don't submit to the queue yourself.
 *
 * Don't hold the lock while you call the library.
 *
 * It can run on a library thread, and it can't call the library.
 *
 * See `mln_queue_lock` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
GType maplibre_native_ffi_queue_lock_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_QUEUE_LOCK \
  (maplibre_native_ffi_queue_lock_get_type())

/**
 * maplibre_native_ffi_queue_lock_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiQueueLock` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiQueueLock* maplibre_native_ffi_queue_lock_new(void);

/**
 * maplibre_native_ffi_queue_lock_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiQueueLock* maplibre_native_ffi_queue_lock_copy(
  const MaplibreNativeFfiQueueLock* self
);

/**
 * maplibre_native_ffi_queue_lock_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_queue_lock_free(MaplibreNativeFfiQueueLock* self);

/**
 * maplibre_native_ffi_queue_lock_set_lock: (skip)
 * @callback: (scope notified) (closure user_data) (destroy notify) (nullable): the callback
 * @user_data: the data to pass to `callback`
 * @notify: the function that frees `user_data` after the last call
 *
 * Locks or unlocks the Vulkan queue that you share with the maps attached to a
 * GPU device.
 *
 * It can run on a library thread, and it can't call the library.
 *
 * See `mln_queue_lock_callback` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
void maplibre_native_ffi_queue_lock_set_lock(
  MaplibreNativeFfiQueueLock* self, MaplibreNativeFfiQueueLockCallback callback,
  gpointer user_data, GDestroyNotify notify
);

/**
 * maplibre_native_ffi_queue_lock_set_unlock: (skip)
 * @callback: (scope notified) (closure user_data) (destroy notify) (nullable): the callback
 * @user_data: the data to pass to `callback`
 * @notify: the function that frees `user_data` after the last call
 *
 * Locks or unlocks the Vulkan queue that you share with the maps attached to a
 * GPU device.
 *
 * It can run on a library thread, and it can't call the library.
 *
 * See `mln_queue_lock_callback` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
void maplibre_native_ffi_queue_lock_set_unlock(
  MaplibreNativeFfiQueueLock* self, MaplibreNativeFfiQueueLockCallback callback,
  gpointer user_data, GDestroyNotify notify
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiQueueLock, maplibre_native_ffi_queue_lock_free
)

/**
 * MaplibreNativeFfiVulkanDeviceDescriptor:
 *
 * Your Vulkan device and queue, for `maplibre_native_ffi_gpu_device_wrap()`.
 *
 * See `mln_vulkan_device_descriptor` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 */
/**
 * maplibre_native_ffi_vulkan_device_descriptor_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiVulkanDeviceDescriptor` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiVulkanDeviceDescriptor*
maplibre_native_ffi_vulkan_device_descriptor_new(void);

/**
 * MaplibreNativeFfiVulkanDeviceDescriptor:context: (setter set_context) (getter get_context)
 *
 * The `context` member.
 */
/**
 * maplibre_native_ffi_vulkan_device_descriptor_get_context: (get-property context)
 *
 * Gets `MaplibreNativeFfiVulkanDeviceDescriptor:context`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiVulkanContextDescriptor*
maplibre_native_ffi_vulkan_device_descriptor_get_context(
  MaplibreNativeFfiVulkanDeviceDescriptor* self
);

/**
 * maplibre_native_ffi_vulkan_device_descriptor_set_context: (set-property context)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiVulkanDeviceDescriptor:context`.
 */
void maplibre_native_ffi_vulkan_device_descriptor_set_context(
  MaplibreNativeFfiVulkanDeviceDescriptor* self,
  MaplibreNativeFfiVulkanContextDescriptor* value
);

/**
 * MaplibreNativeFfiVulkanDeviceDescriptor:queue-lock: (setter set_queue_lock) (getter get_queue_lock)
 *
 * Your lock on `context.graphics_queue`, when you submit to it yourself. Give
 * every device that wraps the queue the same lock.
 */
/**
 * maplibre_native_ffi_vulkan_device_descriptor_get_queue_lock: (get-property queue-lock)
 *
 * Gets `MaplibreNativeFfiVulkanDeviceDescriptor:queue-lock`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiQueueLock*
maplibre_native_ffi_vulkan_device_descriptor_get_queue_lock(
  MaplibreNativeFfiVulkanDeviceDescriptor* self
);

/**
 * maplibre_native_ffi_vulkan_device_descriptor_set_queue_lock: (set-property queue-lock)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiVulkanDeviceDescriptor:queue-lock`.
 */
void maplibre_native_ffi_vulkan_device_descriptor_set_queue_lock(
  MaplibreNativeFfiVulkanDeviceDescriptor* self,
  const MaplibreNativeFfiQueueLock* value
);

/**
 * MaplibreNativeFfiVulkanDeviceDescriptor:enabled-extensions: (setter set_enabled_extensions) (getter get_enabled_extensions)
 *
 * The names of the device extensions that you enabled on `context.device`, such
 * as "VK_KHR_external_semaphore_fd". Vulkan offers no way to ask a device which
 * extensions it has, so the device offers the export kinds and
 * `MAPLIBRE_NATIVE_FFI_GPU_SYNC_SYNC_FD` only when the extensions that they
 * need are listed here, and none of them when the list is empty.
 */
/**
 * maplibre_native_ffi_vulkan_device_descriptor_get_enabled_extensions: (get-property enabled-extensions)
 *
 * Gets `MaplibreNativeFfiVulkanDeviceDescriptor:enabled-extensions`.
 *
 * Returns: (transfer none) (array zero-terminated=1): the texts
 */
const char* const*
maplibre_native_ffi_vulkan_device_descriptor_get_enabled_extensions(
  MaplibreNativeFfiVulkanDeviceDescriptor* self
);

/**
 * maplibre_native_ffi_vulkan_device_descriptor_set_enabled_extensions: (set-property enabled-extensions)
 * @value: (array zero-terminated=1): the texts
 *
 * Sets `MaplibreNativeFfiVulkanDeviceDescriptor:enabled-extensions`.
 */
void maplibre_native_ffi_vulkan_device_descriptor_set_enabled_extensions(
  MaplibreNativeFfiVulkanDeviceDescriptor* self, const char* const* value
);

/**
 * MaplibreNativeFfiMetalDeviceDescriptor:
 *
 * Your Metal device and command queue, for
 * `maplibre_native_ffi_gpu_device_wrap()`.
 *
 * See `mln_metal_device_descriptor` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 */
/**
 * maplibre_native_ffi_metal_device_descriptor_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiMetalDeviceDescriptor` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiMetalDeviceDescriptor*
maplibre_native_ffi_metal_device_descriptor_new(void);

/**
 * MaplibreNativeFfiMetalDeviceDescriptor:device: (setter set_device) (getter get_device)
 *
 * Your `MTLDevice`.
 */
/**
 * maplibre_native_ffi_metal_device_descriptor_get_device: (get-property device)
 *
 * Gets `MaplibreNativeFfiMetalDeviceDescriptor:device`.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_metal_device_descriptor_get_device(
  MaplibreNativeFfiMetalDeviceDescriptor* self
);

/**
 * maplibre_native_ffi_metal_device_descriptor_set_device: (set-property device)
 *
 * Sets `MaplibreNativeFfiMetalDeviceDescriptor:device`.
 */
void maplibre_native_ffi_metal_device_descriptor_set_device(
  MaplibreNativeFfiMetalDeviceDescriptor* self, gpointer value
);

/**
 * MaplibreNativeFfiMetalDeviceDescriptor:command-queue: (setter set_command_queue) (getter get_command_queue)
 *
 * Your `MTLCommandQueue` on `device`, or null for a queue of the library's.
 * With your queue, borrowed and exported rings can use
 * `MAPLIBRE_NATIVE_FFI_GPU_SYNC_QUEUE_ORDER`.
 */
/**
 * maplibre_native_ffi_metal_device_descriptor_get_command_queue: (get-property command-queue)
 *
 * Gets `MaplibreNativeFfiMetalDeviceDescriptor:command-queue`.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_metal_device_descriptor_get_command_queue(
  MaplibreNativeFfiMetalDeviceDescriptor* self
);

/**
 * maplibre_native_ffi_metal_device_descriptor_set_command_queue: (set-property command-queue)
 *
 * Sets `MaplibreNativeFfiMetalDeviceDescriptor:command-queue`.
 */
void maplibre_native_ffi_metal_device_descriptor_set_command_queue(
  MaplibreNativeFfiMetalDeviceDescriptor* self, gpointer value
);

/**
 * MaplibreNativeFfiWglContextDescriptor:
 *
 * Your WGL context, which each session's context shares objects with.
 *
 * See `mln_wgl_context_descriptor` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 */
/**
 * maplibre_native_ffi_wgl_context_descriptor_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiWglContextDescriptor` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiWglContextDescriptor*
maplibre_native_ffi_wgl_context_descriptor_new(void);

/**
 * MaplibreNativeFfiWglContextDescriptor:device-context: (setter set_device_context) (getter get_device_context)
 *
 * An `HDC` with the pixel format of `share_context`.
 */
/**
 * maplibre_native_ffi_wgl_context_descriptor_get_device_context: (get-property device-context)
 *
 * Gets `MaplibreNativeFfiWglContextDescriptor:device-context`.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_wgl_context_descriptor_get_device_context(
  MaplibreNativeFfiWglContextDescriptor* self
);

/**
 * maplibre_native_ffi_wgl_context_descriptor_set_device_context: (set-property device-context)
 *
 * Sets `MaplibreNativeFfiWglContextDescriptor:device-context`.
 */
void maplibre_native_ffi_wgl_context_descriptor_set_device_context(
  MaplibreNativeFfiWglContextDescriptor* self, gpointer value
);

/**
 * MaplibreNativeFfiWglContextDescriptor:share-context: (setter set_share_context) (getter get_share_context)
 *
 * Your `HGLRC`.
 */
/**
 * maplibre_native_ffi_wgl_context_descriptor_get_share_context: (get-property share-context)
 *
 * Gets `MaplibreNativeFfiWglContextDescriptor:share-context`.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_wgl_context_descriptor_get_share_context(
  MaplibreNativeFfiWglContextDescriptor* self
);

/**
 * maplibre_native_ffi_wgl_context_descriptor_set_share_context: (set-property share-context)
 *
 * Sets `MaplibreNativeFfiWglContextDescriptor:share-context`.
 */
void maplibre_native_ffi_wgl_context_descriptor_set_share_context(
  MaplibreNativeFfiWglContextDescriptor* self, gpointer value
);

/**
 * MaplibreNativeFfiWglContextDescriptor:get-proc-address: (setter set_get_proc_address) (getter get_get_proc_address)
 *
 * Your `wglGetProcAddress`, or null to use the system's.
 */
/**
 * maplibre_native_ffi_wgl_context_descriptor_get_get_proc_address: (get-property get-proc-address)
 *
 * Gets `MaplibreNativeFfiWglContextDescriptor:get-proc-address`.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_wgl_context_descriptor_get_get_proc_address(
  MaplibreNativeFfiWglContextDescriptor* self
);

/**
 * maplibre_native_ffi_wgl_context_descriptor_set_get_proc_address: (set-property get-proc-address)
 *
 * Sets `MaplibreNativeFfiWglContextDescriptor:get-proc-address`.
 */
void maplibre_native_ffi_wgl_context_descriptor_set_get_proc_address(
  MaplibreNativeFfiWglContextDescriptor* self, gpointer value
);

GType maplibre_native_ffi_web_gl_context_descriptor_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_WEB_GL_CONTEXT_DESCRIPTOR \
  (maplibre_native_ffi_web_gl_context_descriptor_get_type())

/**
 * maplibre_native_ffi_web_gl_context_descriptor_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiWebGlContextDescriptor*
maplibre_native_ffi_web_gl_context_descriptor_copy(
  const MaplibreNativeFfiWebGlContextDescriptor* self
);

/**
 * maplibre_native_ffi_web_gl_context_descriptor_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_web_gl_context_descriptor_free(
  MaplibreNativeFfiWebGlContextDescriptor* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiWebGlContextDescriptor,
  maplibre_native_ffi_web_gl_context_descriptor_free
)

GType maplibre_native_ffi_web_gpu_context_descriptor_get_type(
  void
) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_WEB_GPU_CONTEXT_DESCRIPTOR \
  (maplibre_native_ffi_web_gpu_context_descriptor_get_type())

/**
 * maplibre_native_ffi_web_gpu_context_descriptor_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiWebGpuContextDescriptor*
maplibre_native_ffi_web_gpu_context_descriptor_copy(
  const MaplibreNativeFfiWebGpuContextDescriptor* self
);

/**
 * maplibre_native_ffi_web_gpu_context_descriptor_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_web_gpu_context_descriptor_free(
  MaplibreNativeFfiWebGpuContextDescriptor* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiWebGpuContextDescriptor,
  maplibre_native_ffi_web_gpu_context_descriptor_free
)

/**
 * MaplibreNativeFfiGpuDeviceDescriptor:
 *
 * Your GPU device or graphics context, for
 * `maplibre_native_ffi_gpu_device_wrap()`: one kind of device, and its
 * descriptor.
 *
 * See `mln_gpu_device_descriptor` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 */
GType maplibre_native_ffi_gpu_device_descriptor_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_GPU_DEVICE_DESCRIPTOR \
  (maplibre_native_ffi_gpu_device_descriptor_get_type())

/**
 * maplibre_native_ffi_gpu_device_descriptor_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiGpuDeviceDescriptor*
maplibre_native_ffi_gpu_device_descriptor_copy(
  const MaplibreNativeFfiGpuDeviceDescriptor* self
);

/**
 * maplibre_native_ffi_gpu_device_descriptor_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_gpu_device_descriptor_free(
  MaplibreNativeFfiGpuDeviceDescriptor* self
);

/**
 * maplibre_native_ffi_gpu_device_descriptor_new_vulkan: (constructor)
 * @value: the value
 *
 * The `vulkan` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGpuDeviceDescriptor*
maplibre_native_ffi_gpu_device_descriptor_new_vulkan(
  MaplibreNativeFfiVulkanDeviceDescriptor* value
);

/**
 * maplibre_native_ffi_gpu_device_descriptor_is_vulkan:
 *
 * Whether the value holds `maplibre_native_ffi_gpu_device_descriptor_get_vulkan`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_gpu_device_descriptor_is_vulkan(
  const MaplibreNativeFfiGpuDeviceDescriptor* self
);

/**
 * maplibre_native_ffi_gpu_device_descriptor_get_vulkan:
 *
 * The `vulkan` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiVulkanDeviceDescriptor*
maplibre_native_ffi_gpu_device_descriptor_get_vulkan(
  const MaplibreNativeFfiGpuDeviceDescriptor* self
);

/**
 * maplibre_native_ffi_gpu_device_descriptor_new_metal: (constructor)
 * @value: the value
 *
 * The `metal` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGpuDeviceDescriptor*
maplibre_native_ffi_gpu_device_descriptor_new_metal(
  MaplibreNativeFfiMetalDeviceDescriptor* value
);

/**
 * maplibre_native_ffi_gpu_device_descriptor_is_metal:
 *
 * Whether the value holds `maplibre_native_ffi_gpu_device_descriptor_get_metal`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_gpu_device_descriptor_is_metal(
  const MaplibreNativeFfiGpuDeviceDescriptor* self
);

/**
 * maplibre_native_ffi_gpu_device_descriptor_get_metal:
 *
 * The `metal` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiMetalDeviceDescriptor*
maplibre_native_ffi_gpu_device_descriptor_get_metal(
  const MaplibreNativeFfiGpuDeviceDescriptor* self
);

/**
 * maplibre_native_ffi_gpu_device_descriptor_new_d3d12: (constructor)
 * @value: the value
 *
 * The `d3d12` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGpuDeviceDescriptor*
maplibre_native_ffi_gpu_device_descriptor_new_d3d12(
  MaplibreNativeFfiD3d12DeviceDescriptor* value
);

/**
 * maplibre_native_ffi_gpu_device_descriptor_is_d3d12:
 *
 * Whether the value holds `maplibre_native_ffi_gpu_device_descriptor_get_d3d12`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_gpu_device_descriptor_is_d3d12(
  const MaplibreNativeFfiGpuDeviceDescriptor* self
);

/**
 * maplibre_native_ffi_gpu_device_descriptor_get_d3d12:
 *
 * The `d3d12` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiD3d12DeviceDescriptor*
maplibre_native_ffi_gpu_device_descriptor_get_d3d12(
  const MaplibreNativeFfiGpuDeviceDescriptor* self
);

/**
 * maplibre_native_ffi_gpu_device_descriptor_new_wgl: (constructor)
 * @value: the value
 *
 * The `wgl` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGpuDeviceDescriptor*
maplibre_native_ffi_gpu_device_descriptor_new_wgl(
  MaplibreNativeFfiWglContextDescriptor* value
);

/**
 * maplibre_native_ffi_gpu_device_descriptor_is_wgl:
 *
 * Whether the value holds `maplibre_native_ffi_gpu_device_descriptor_get_wgl`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_gpu_device_descriptor_is_wgl(
  const MaplibreNativeFfiGpuDeviceDescriptor* self
);

/**
 * maplibre_native_ffi_gpu_device_descriptor_get_wgl:
 *
 * The `wgl` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiWglContextDescriptor*
maplibre_native_ffi_gpu_device_descriptor_get_wgl(
  const MaplibreNativeFfiGpuDeviceDescriptor* self
);

/**
 * maplibre_native_ffi_gpu_device_descriptor_new_egl: (constructor)
 * @value: the value
 *
 * The `egl` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGpuDeviceDescriptor*
maplibre_native_ffi_gpu_device_descriptor_new_egl(
  MaplibreNativeFfiEglContextDescriptor* value
);

/**
 * maplibre_native_ffi_gpu_device_descriptor_is_egl:
 *
 * Whether the value holds `maplibre_native_ffi_gpu_device_descriptor_get_egl`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_gpu_device_descriptor_is_egl(
  const MaplibreNativeFfiGpuDeviceDescriptor* self
);

/**
 * maplibre_native_ffi_gpu_device_descriptor_get_egl:
 *
 * The `egl` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiEglContextDescriptor*
maplibre_native_ffi_gpu_device_descriptor_get_egl(
  const MaplibreNativeFfiGpuDeviceDescriptor* self
);

/**
 * maplibre_native_ffi_gpu_device_descriptor_new_web_gl: (constructor)
 * @value: the value
 *
 * The `web_gl` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGpuDeviceDescriptor*
maplibre_native_ffi_gpu_device_descriptor_new_web_gl(
  const MaplibreNativeFfiWebGlContextDescriptor* value
);

/**
 * maplibre_native_ffi_gpu_device_descriptor_is_web_gl:
 *
 * Whether the value holds `maplibre_native_ffi_gpu_device_descriptor_get_web_gl`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_gpu_device_descriptor_is_web_gl(
  const MaplibreNativeFfiGpuDeviceDescriptor* self
);

/**
 * maplibre_native_ffi_gpu_device_descriptor_get_web_gl:
 *
 * The `web_gl` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiWebGlContextDescriptor*
maplibre_native_ffi_gpu_device_descriptor_get_web_gl(
  const MaplibreNativeFfiGpuDeviceDescriptor* self
);

/**
 * maplibre_native_ffi_gpu_device_descriptor_new_web_gpu: (constructor)
 * @value: the value
 *
 * The `web_gpu` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGpuDeviceDescriptor*
maplibre_native_ffi_gpu_device_descriptor_new_web_gpu(
  const MaplibreNativeFfiWebGpuContextDescriptor* value
);

/**
 * maplibre_native_ffi_gpu_device_descriptor_is_web_gpu:
 *
 * Whether the value holds `maplibre_native_ffi_gpu_device_descriptor_get_web_gpu`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_gpu_device_descriptor_is_web_gpu(
  const MaplibreNativeFfiGpuDeviceDescriptor* self
);

/**
 * maplibre_native_ffi_gpu_device_descriptor_get_web_gpu:
 *
 * The `web_gpu` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiWebGpuContextDescriptor*
maplibre_native_ffi_gpu_device_descriptor_get_web_gpu(
  const MaplibreNativeFfiGpuDeviceDescriptor* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiGpuDeviceDescriptor,
  maplibre_native_ffi_gpu_device_descriptor_free
)

/**
 * MaplibreNativeFfiGpuDeviceOptions:
 *
 * Options for `maplibre_native_ffi_gpu_device_create()`.
 *
 * Name the GPU by at most one of `adapter_index`, `adapter_uuid`, and
 * `adapter_luid`. Without one, the device prefers a discrete GPU. An OpenGL
 * device takes none of them: it renders on the GPU that the platform picks.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_gpu_device_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 */
/**
 * maplibre_native_ffi_gpu_device_options_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiGpuDeviceOptions` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGpuDeviceOptions* maplibre_native_ffi_gpu_device_options_new(
  void
);

/**
 * MaplibreNativeFfiGpuDeviceOptions:backend: (setter set_backend) (getter get_backend)
 *
 * The backend that the device renders with. By default, the platform's own:
 * Metal on Apple platforms, Vulkan elsewhere, then D3D12 on Windows, or OpenGL
 * where the system has neither, and in a browser the build's one backend:
 * WebGPU or OpenGL (WebGL2).
 *
 * Until it is set, it holds 0, which names no value and which native code
 * rejects, whatever the property's default says.
 */
/**
 * maplibre_native_ffi_gpu_device_options_get_backend: (get-property backend)
 *
 * Gets `MaplibreNativeFfiGpuDeviceOptions:backend`.
 *
 * Returns: the value
 */
MaplibreNativeFfiRenderBackend
maplibre_native_ffi_gpu_device_options_get_backend(
  MaplibreNativeFfiGpuDeviceOptions* self
);

/**
 * maplibre_native_ffi_gpu_device_options_has_backend:
 *
 * Whether `MaplibreNativeFfiGpuDeviceOptions:backend` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gpu_device_options_has_backend(
  MaplibreNativeFfiGpuDeviceOptions* self
);

/**
 * maplibre_native_ffi_gpu_device_options_set_backend: (set-property backend)
 *
 * Sets `MaplibreNativeFfiGpuDeviceOptions:backend`.
 */
void maplibre_native_ffi_gpu_device_options_set_backend(
  MaplibreNativeFfiGpuDeviceOptions* self, MaplibreNativeFfiRenderBackend value
);

/**
 * MaplibreNativeFfiGpuDeviceOptions:adapter-index: (setter set_adapter_index) (getter get_adapter_index)
 *
 * The GPU to use, as an index into the backend's list of GPUs. OpenGL's list
 * holds one GPU: the one that its display renders on.
 */
/**
 * maplibre_native_ffi_gpu_device_options_get_adapter_index: (get-property adapter-index)
 *
 * Gets `MaplibreNativeFfiGpuDeviceOptions:adapter-index`.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_gpu_device_options_get_adapter_index(
  MaplibreNativeFfiGpuDeviceOptions* self
);

/**
 * maplibre_native_ffi_gpu_device_options_has_adapter_index:
 *
 * Whether `MaplibreNativeFfiGpuDeviceOptions:adapter-index` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gpu_device_options_has_adapter_index(
  MaplibreNativeFfiGpuDeviceOptions* self
);

/**
 * maplibre_native_ffi_gpu_device_options_set_adapter_index: (set-property adapter-index)
 *
 * Sets `MaplibreNativeFfiGpuDeviceOptions:adapter-index`.
 */
void maplibre_native_ffi_gpu_device_options_set_adapter_index(
  MaplibreNativeFfiGpuDeviceOptions* self, guint32 value
);

/**
 * MaplibreNativeFfiGpuDeviceOptions:adapter-uuid: (setter set_adapter_uuid) (getter get_adapter_uuid)
 *
 * The 16-byte UUID of the GPU to use: Vulkan's
 * `VkPhysicalDeviceIDProperties.deviceUUID`. Only a Vulkan device takes one.
 */
/**
 * maplibre_native_ffi_gpu_device_options_get_adapter_uuid: (get-property adapter-uuid)
 *
 * Gets `MaplibreNativeFfiGpuDeviceOptions:adapter-uuid`.
 *
 * Returns: (transfer none) (nullable): the bytes
 */
GBytes* maplibre_native_ffi_gpu_device_options_get_adapter_uuid(
  MaplibreNativeFfiGpuDeviceOptions* self
);

/**
 * maplibre_native_ffi_gpu_device_options_has_adapter_uuid:
 *
 * Whether `MaplibreNativeFfiGpuDeviceOptions:adapter-uuid` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gpu_device_options_has_adapter_uuid(
  MaplibreNativeFfiGpuDeviceOptions* self
);

/**
 * maplibre_native_ffi_gpu_device_options_set_adapter_uuid: (set-property adapter-uuid)
 * @value: (nullable): the bytes
 *
 * Sets `MaplibreNativeFfiGpuDeviceOptions:adapter-uuid`.
 */
void maplibre_native_ffi_gpu_device_options_set_adapter_uuid(
  MaplibreNativeFfiGpuDeviceOptions* self, GBytes* value
);

/**
 * MaplibreNativeFfiGpuDeviceOptions:adapter-luid: (setter set_adapter_luid) (getter get_adapter_luid)
 *
 * The 8-byte LUID of the GPU to use: on Windows, its DXGI adapter LUID, which
 * Vulkan reports as `VkPhysicalDeviceIDProperties.deviceLUID` and D3D12 as
 * `ID3D12Device::GetAdapterLuid`. Only a Vulkan or D3D12 device takes one.
 */
/**
 * maplibre_native_ffi_gpu_device_options_get_adapter_luid: (get-property adapter-luid)
 *
 * Gets `MaplibreNativeFfiGpuDeviceOptions:adapter-luid`.
 *
 * Returns: (transfer none) (nullable): the bytes
 */
GBytes* maplibre_native_ffi_gpu_device_options_get_adapter_luid(
  MaplibreNativeFfiGpuDeviceOptions* self
);

/**
 * maplibre_native_ffi_gpu_device_options_has_adapter_luid:
 *
 * Whether `MaplibreNativeFfiGpuDeviceOptions:adapter-luid` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gpu_device_options_has_adapter_luid(
  MaplibreNativeFfiGpuDeviceOptions* self
);

/**
 * maplibre_native_ffi_gpu_device_options_set_adapter_luid: (set-property adapter-luid)
 * @value: (nullable): the bytes
 *
 * Sets `MaplibreNativeFfiGpuDeviceOptions:adapter-luid`.
 */
void maplibre_native_ffi_gpu_device_options_set_adapter_luid(
  MaplibreNativeFfiGpuDeviceOptions* self, GBytes* value
);

/**
 * MaplibreNativeFfiGpuDeviceOptions:open-gl-client-api: (setter set_open_gl_client_api) (getter get_open_gl_client_api)
 *
 * The OpenGL API that an OpenGL device renders with. An EGL device defaults to
 * `MAPLIBRE_NATIVE_FFI_OPEN_GL_CLIENT_API_GLES`, and takes
 * `MAPLIBRE_NATIVE_FFI_OPEN_GL_CLIENT_API_GL` too on Linux and FreeBSD. A WGL
 * device takes only `MAPLIBRE_NATIVE_FFI_OPEN_GL_CLIENT_API_GL`, its default,
 * and a WebGL device only `MAPLIBRE_NATIVE_FFI_OPEN_GL_CLIENT_API_GLES`, its
 * default.
 */
/**
 * maplibre_native_ffi_gpu_device_options_get_open_gl_client_api: (get-property open-gl-client-api)
 *
 * Gets `MaplibreNativeFfiGpuDeviceOptions:open-gl-client-api`.
 *
 * Returns: the value
 */
MaplibreNativeFfiOpenGlClientApi
maplibre_native_ffi_gpu_device_options_get_open_gl_client_api(
  MaplibreNativeFfiGpuDeviceOptions* self
);

/**
 * maplibre_native_ffi_gpu_device_options_has_open_gl_client_api:
 *
 * Whether `MaplibreNativeFfiGpuDeviceOptions:open-gl-client-api` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gpu_device_options_has_open_gl_client_api(
  MaplibreNativeFfiGpuDeviceOptions* self
);

/**
 * maplibre_native_ffi_gpu_device_options_set_open_gl_client_api: (set-property open-gl-client-api)
 *
 * Sets `MaplibreNativeFfiGpuDeviceOptions:open-gl-client-api`.
 */
void maplibre_native_ffi_gpu_device_options_set_open_gl_client_api(
  MaplibreNativeFfiGpuDeviceOptions* self,
  MaplibreNativeFfiOpenGlClientApi value
);

/**
 * MaplibreNativeFfiGpuDeviceOptions:open-gl-single-context: (setter set_open_gl_single_context) (getter get_open_gl_single_context)
 *
 * Whether the sessions of an EGL device take turns in one OpenGL context
 * instead of having one each.
 */
/**
 * maplibre_native_ffi_gpu_device_options_get_open_gl_single_context: (get-property open-gl-single-context)
 *
 * Gets `MaplibreNativeFfiGpuDeviceOptions:open-gl-single-context`.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_gpu_device_options_get_open_gl_single_context(
  MaplibreNativeFfiGpuDeviceOptions* self
);

/**
 * maplibre_native_ffi_gpu_device_options_has_open_gl_single_context:
 *
 * Whether `MaplibreNativeFfiGpuDeviceOptions:open-gl-single-context` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_gpu_device_options_has_open_gl_single_context(
  MaplibreNativeFfiGpuDeviceOptions* self
);

/**
 * maplibre_native_ffi_gpu_device_options_set_open_gl_single_context: (set-property open-gl-single-context)
 *
 * Sets `MaplibreNativeFfiGpuDeviceOptions:open-gl-single-context`.
 */
void maplibre_native_ffi_gpu_device_options_set_open_gl_single_context(
  MaplibreNativeFfiGpuDeviceOptions* self, gboolean value
);

/**
 * MaplibreNativeFfiGpuDeviceOptions:queue-lock: (setter set_queue_lock) (getter get_queue_lock)
 *
 * Your lock on a Vulkan device's queue, when you submit to the queue that
 * `maplibre_native_ffi_gpu_device_get_vulkan_context()` reports. Only a Vulkan
 * device takes one.
 */
/**
 * maplibre_native_ffi_gpu_device_options_get_queue_lock: (get-property queue-lock)
 *
 * Gets `MaplibreNativeFfiGpuDeviceOptions:queue-lock`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiQueueLock*
maplibre_native_ffi_gpu_device_options_get_queue_lock(
  MaplibreNativeFfiGpuDeviceOptions* self
);

/**
 * maplibre_native_ffi_gpu_device_options_set_queue_lock: (set-property queue-lock)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiGpuDeviceOptions:queue-lock`.
 */
void maplibre_native_ffi_gpu_device_options_set_queue_lock(
  MaplibreNativeFfiGpuDeviceOptions* self,
  const MaplibreNativeFfiQueueLock* value
);

/**
 * MaplibreNativeFfiGpuDeviceVulkanContextResult:
 *
 * The Vulkan objects of a device, as
 * `maplibre_native_ffi_gpu_device_get_vulkan_context()` reports them.
 *
 * See `mln_gpu_device_vulkan_context_result` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 */
GType maplibre_native_ffi_gpu_device_vulkan_context_result_get_type(
  void
) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_GPU_DEVICE_VULKAN_CONTEXT_RESULT \
  (maplibre_native_ffi_gpu_device_vulkan_context_result_get_type())

/**
 * maplibre_native_ffi_gpu_device_vulkan_context_result_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiGpuDeviceVulkanContextResult` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiGpuDeviceVulkanContextResult*
maplibre_native_ffi_gpu_device_vulkan_context_result_new(void);

/**
 * maplibre_native_ffi_gpu_device_vulkan_context_result_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiGpuDeviceVulkanContextResult*
maplibre_native_ffi_gpu_device_vulkan_context_result_copy(
  const MaplibreNativeFfiGpuDeviceVulkanContextResult* self
);

/**
 * maplibre_native_ffi_gpu_device_vulkan_context_result_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_gpu_device_vulkan_context_result_free(
  MaplibreNativeFfiGpuDeviceVulkanContextResult* self
);

/**
 * maplibre_native_ffi_gpu_device_vulkan_context_result_get_context:
 *
 * The `context` member.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiVulkanContextDescriptor*
maplibre_native_ffi_gpu_device_vulkan_context_result_get_context(
  const MaplibreNativeFfiGpuDeviceVulkanContextResult* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiGpuDeviceVulkanContextResult,
  maplibre_native_ffi_gpu_device_vulkan_context_result_free
)

GType maplibre_native_ffi_gpu_sync_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_GPU_SYNC \
  (maplibre_native_ffi_gpu_sync_get_type())

/**
 * maplibre_native_ffi_gpu_sync_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiGpuSync* maplibre_native_ffi_gpu_sync_copy(
  const MaplibreNativeFfiGpuSync* self
);

/**
 * maplibre_native_ffi_gpu_sync_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_gpu_sync_free(MaplibreNativeFfiGpuSync* self);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiGpuSync, maplibre_native_ffi_gpu_sync_free
)

/**
 * MaplibreNativeFfiHttpHeader:
 *
 * An HTTP header.
 *
 * `name` follows the rules of `maplibre_native_ffi_set_header()`.
 *
 * See `mln_http_header` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
/**
 * maplibre_native_ffi_http_header_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiHttpHeader` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiHttpHeader* maplibre_native_ffi_http_header_new(void);

/**
 * MaplibreNativeFfiHttpHeader:name: (setter set_name) (getter get_name)
 *
 * The `name` member.
 */
/**
 * maplibre_native_ffi_http_header_get_name: (get-property name)
 *
 * Gets `MaplibreNativeFfiHttpHeader:name`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_http_header_get_name(
  MaplibreNativeFfiHttpHeader* self
);

/**
 * maplibre_native_ffi_http_header_set_name: (set-property name)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiHttpHeader:name`.
 */
void maplibre_native_ffi_http_header_set_name(
  MaplibreNativeFfiHttpHeader* self, const char* value
);

/**
 * MaplibreNativeFfiHttpHeader:value: (setter set_value) (getter get_value)
 *
 * The `value` member.
 */
/**
 * maplibre_native_ffi_http_header_get_value: (get-property value)
 *
 * Gets `MaplibreNativeFfiHttpHeader:value`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_http_header_get_value(
  MaplibreNativeFfiHttpHeader* self
);

/**
 * maplibre_native_ffi_http_header_set_value: (set-property value)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiHttpHeader:value`.
 */
void maplibre_native_ffi_http_header_set_value(
  MaplibreNativeFfiHttpHeader* self, const char* value
);

/**
 * MaplibreNativeFfiHttpHeaderRule:
 *
 * Headers to add to the HTTP requests whose URL matches a pattern.
 *
 * See `mln_http_header_rule` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
/**
 * maplibre_native_ffi_http_header_rule_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiHttpHeaderRule` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiHttpHeaderRule* maplibre_native_ffi_http_header_rule_new(void);

/**
 * MaplibreNativeFfiHttpHeaderRule:kinds: (setter set_kinds) (getter get_kinds)
 *
 * The kinds of resource that the rule covers. Zero covers every kind.
 */
/**
 * maplibre_native_ffi_http_header_rule_get_kinds: (get-property kinds)
 *
 * Gets `MaplibreNativeFfiHttpHeaderRule:kinds`.
 *
 * Returns: the value
 */
MaplibreNativeFfiResourceKindFlag
maplibre_native_ffi_http_header_rule_get_kinds(
  MaplibreNativeFfiHttpHeaderRule* self
);

/**
 * maplibre_native_ffi_http_header_rule_set_kinds: (set-property kinds)
 *
 * Sets `MaplibreNativeFfiHttpHeaderRule:kinds`.
 */
void maplibre_native_ffi_http_header_rule_set_kinds(
  MaplibreNativeFfiHttpHeaderRule* self, MaplibreNativeFfiResourceKindFlag value
);

/**
 * MaplibreNativeFfiHttpHeaderRule:flags: (setter set_flags) (getter get_flags)
 *
 * The `flags` member.
 */
/**
 * maplibre_native_ffi_http_header_rule_get_flags: (get-property flags)
 *
 * Gets `MaplibreNativeFfiHttpHeaderRule:flags`.
 *
 * Returns: the value
 */
MaplibreNativeFfiUrlMatchFlag maplibre_native_ffi_http_header_rule_get_flags(
  MaplibreNativeFfiHttpHeaderRule* self
);

/**
 * maplibre_native_ffi_http_header_rule_set_flags: (set-property flags)
 *
 * Sets `MaplibreNativeFfiHttpHeaderRule:flags`.
 */
void maplibre_native_ffi_http_header_rule_set_flags(
  MaplibreNativeFfiHttpHeaderRule* self, MaplibreNativeFfiUrlMatchFlag value
);

/**
 * MaplibreNativeFfiHttpHeaderRule:url: (setter set_url) (getter get_url)
 *
 * The `url` member.
 */
/**
 * maplibre_native_ffi_http_header_rule_get_url: (get-property url)
 *
 * Gets `MaplibreNativeFfiHttpHeaderRule:url`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_http_header_rule_get_url(
  MaplibreNativeFfiHttpHeaderRule* self
);

/**
 * maplibre_native_ffi_http_header_rule_set_url: (set-property url)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiHttpHeaderRule:url`.
 */
void maplibre_native_ffi_http_header_rule_set_url(
  MaplibreNativeFfiHttpHeaderRule* self, const char* value
);

/**
 * maplibre_native_ffi_http_header_rule_get_headers:
 *
 * Gets the value that `maplibre_native_ffi_http_header_rule_set_headers` sets.
 *
 * Returns: (transfer none) (element-type MaplibreNativeFfiHttpHeader): the items
 */
GPtrArray* maplibre_native_ffi_http_header_rule_get_headers(
  MaplibreNativeFfiHttpHeaderRule* self
);

/**
 * maplibre_native_ffi_http_header_rule_set_headers:
 * @value: (array length=value_count): the items
 *
 * The `headers` member.
 */
void maplibre_native_ffi_http_header_rule_set_headers(
  MaplibreNativeFfiHttpHeaderRule* self,
  MaplibreNativeFfiHttpHeader* const* value, gsize value_count
);

/**
 * MaplibreNativeFfiHttpHeaderTransform:
 *
 * Headers to add to HTTP requests, for
 * `maplibre_native_ffi_runtime_set_http_header_transform_async()`.
 *
 * See `mln_http_header_transform` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
GType maplibre_native_ffi_http_header_transform_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_HTTP_HEADER_TRANSFORM \
  (maplibre_native_ffi_http_header_transform_get_type())

/**
 * maplibre_native_ffi_http_header_transform_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiHttpHeaderTransform` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiHttpHeaderTransform*
maplibre_native_ffi_http_header_transform_new(void);

/**
 * maplibre_native_ffi_http_header_transform_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiHttpHeaderTransform*
maplibre_native_ffi_http_header_transform_copy(
  const MaplibreNativeFfiHttpHeaderTransform* self
);

/**
 * maplibre_native_ffi_http_header_transform_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_http_header_transform_free(
  MaplibreNativeFfiHttpHeaderTransform* self
);

/**
 * maplibre_native_ffi_http_header_transform_get_rules:
 *
 * Gets the value that `maplibre_native_ffi_http_header_transform_set_rules` sets.
 *
 * Returns: (transfer none) (element-type MaplibreNativeFfiHttpHeaderRule): the items
 */
GPtrArray* maplibre_native_ffi_http_header_transform_get_rules(
  const MaplibreNativeFfiHttpHeaderTransform* self
);

/**
 * maplibre_native_ffi_http_header_transform_set_rules:
 * @value: (array length=value_count): the items
 *
 * The first rule that matches a request adds its headers, and no other.
 */
void maplibre_native_ffi_http_header_transform_set_rules(
  MaplibreNativeFfiHttpHeaderTransform* self,
  MaplibreNativeFfiHttpHeaderRule* const* value, gsize value_count
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiHttpHeaderTransform,
  maplibre_native_ffi_http_header_transform_free
)

GType maplibre_native_ffi_image_content_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_IMAGE_CONTENT \
  (maplibre_native_ffi_image_content_get_type())

/**
 * maplibre_native_ffi_image_content_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiImageContent* maplibre_native_ffi_image_content_copy(
  const MaplibreNativeFfiImageContent* self
);

/**
 * maplibre_native_ffi_image_content_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_image_content_free(
  MaplibreNativeFfiImageContent* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiImageContent, maplibre_native_ffi_image_content_free
)

GType maplibre_native_ffi_image_stretch_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_IMAGE_STRETCH \
  (maplibre_native_ffi_image_stretch_get_type())

/**
 * maplibre_native_ffi_image_stretch_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiImageStretch* maplibre_native_ffi_image_stretch_copy(
  const MaplibreNativeFfiImageStretch* self
);

/**
 * maplibre_native_ffi_image_stretch_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_image_stretch_free(
  MaplibreNativeFfiImageStretch* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiImageStretch, maplibre_native_ffi_image_stretch_free
)

/**
 * MaplibreNativeFfiIoSurfaceFrame:
 *
 * The IOSurface of an exported ring's acquired frame.
 *
 * See `mln_io_surface_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
GType maplibre_native_ffi_io_surface_frame_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_IO_SURFACE_FRAME \
  (maplibre_native_ffi_io_surface_frame_get_type())

/**
 * maplibre_native_ffi_io_surface_frame_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiIoSurfaceFrame` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiIoSurfaceFrame* maplibre_native_ffi_io_surface_frame_new(void);

/**
 * maplibre_native_ffi_io_surface_frame_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiIoSurfaceFrame* maplibre_native_ffi_io_surface_frame_copy(
  const MaplibreNativeFfiIoSurfaceFrame* self
);

/**
 * maplibre_native_ffi_io_surface_frame_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_io_surface_frame_free(
  MaplibreNativeFfiIoSurfaceFrame* self
);

/**
 * maplibre_native_ffi_io_surface_frame_get_surface:
 *
 * The `IOSurfaceRef`.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_io_surface_frame_get_surface(
  const MaplibreNativeFfiIoSurfaceFrame* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiIoSurfaceFrame, maplibre_native_ffi_io_surface_frame_free
)

/**
 * MaplibreNativeFfiLogHandler:
 *
 * A log callback, for `maplibre_native_ffi_set_log_callback()`.
 *
 * Runs on the thread-default main context of the thread that started the call.
 *
 * See `mln_log_handler` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html).
 */
/**
 * maplibre_native_ffi_log_handler_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiLogHandler` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiLogHandler* maplibre_native_ffi_log_handler_new(void);

/**
 * MaplibreNativeFfiLogHandler:platform-severities: (setter set_platform_severities) (getter get_platform_severities)
 *
 * The severities that also go to the platform's log, as they do without a
 * callback. 0 sends none. A message of these severities goes to the platform's
 * log even when the handler's queue can't accept it.
 */
/**
 * maplibre_native_ffi_log_handler_get_platform_severities: (get-property platform-severities)
 *
 * Gets `MaplibreNativeFfiLogHandler:platform-severities`.
 *
 * Returns: the value
 */
MaplibreNativeFfiLogSeverityFlag
maplibre_native_ffi_log_handler_get_platform_severities(
  MaplibreNativeFfiLogHandler* self
);

/**
 * maplibre_native_ffi_log_handler_set_platform_severities: (set-property platform-severities)
 *
 * Sets `MaplibreNativeFfiLogHandler:platform-severities`.
 */
void maplibre_native_ffi_log_handler_set_platform_severities(
  MaplibreNativeFfiLogHandler* self, MaplibreNativeFfiLogSeverityFlag value
);

/**
 * maplibre_native_ffi_log_handler_set_callback:
 * @callback: (scope notified) (closure user_data) (destroy notify) (nullable): the callback
 * @user_data: the data to pass to `callback`
 * @notify: the function that frees `user_data` after the last call
 *
 * Receives a log message.
 *
 * Runs on the thread-default main context of the thread that started the call.
 *
 * See `mln_log_callback` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html).
 */
void maplibre_native_ffi_log_handler_set_callback(
  MaplibreNativeFfiLogHandler* self, MaplibreNativeFfiLogCallback callback,
  gpointer user_data, GDestroyNotify notify
);

GType maplibre_native_ffi_logical_extent_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_LOGICAL_EXTENT \
  (maplibre_native_ffi_logical_extent_get_type())

/**
 * maplibre_native_ffi_logical_extent_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiLogicalExtent* maplibre_native_ffi_logical_extent_copy(
  const MaplibreNativeFfiLogicalExtent* self
);

/**
 * maplibre_native_ffi_logical_extent_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_logical_extent_free(
  MaplibreNativeFfiLogicalExtent* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiLogicalExtent, maplibre_native_ffi_logical_extent_free
)

/**
 * MaplibreNativeFfiMapOptions:
 *
 * Options for `maplibre_native_ffi_runtime_create_map()`.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_map_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
/**
 * maplibre_native_ffi_map_options_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiMapOptions` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiMapOptions* maplibre_native_ffi_map_options_new(void);

/**
 * MaplibreNativeFfiMapOptions:initial-extent: (setter set_initial_extent) (getter get_initial_extent)
 *
 * The map's first size, and its scale factor. The map renders at its scale
 * factor, and `maplibre_native_ffi_map_resize_async()` changes both.
 */
/**
 * maplibre_native_ffi_map_options_get_initial_extent: (get-property initial-extent)
 *
 * Gets `MaplibreNativeFfiMapOptions:initial-extent`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiLogicalExtent*
maplibre_native_ffi_map_options_get_initial_extent(
  MaplibreNativeFfiMapOptions* self
);

/**
 * maplibre_native_ffi_map_options_set_initial_extent: (set-property initial-extent)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiMapOptions:initial-extent`.
 */
void maplibre_native_ffi_map_options_set_initial_extent(
  MaplibreNativeFfiMapOptions* self, const MaplibreNativeFfiLogicalExtent* value
);

/**
 * MaplibreNativeFfiMapOptions:map-mode: (setter set_map_mode) (getter get_map_mode)
 *
 * The `map_mode` member.
 */
/**
 * maplibre_native_ffi_map_options_get_map_mode: (get-property map-mode)
 *
 * Gets `MaplibreNativeFfiMapOptions:map-mode`.
 *
 * Returns: the value
 */
MaplibreNativeFfiMapMode maplibre_native_ffi_map_options_get_map_mode(
  MaplibreNativeFfiMapOptions* self
);

/**
 * maplibre_native_ffi_map_options_set_map_mode: (set-property map-mode)
 *
 * Sets `MaplibreNativeFfiMapOptions:map-mode`.
 */
void maplibre_native_ffi_map_options_set_map_mode(
  MaplibreNativeFfiMapOptions* self, MaplibreNativeFfiMapMode value
);

/**
 * MaplibreNativeFfiMapOptions:event-mask: (setter set_event_mask) (getter get_event_mask)
 *
 * The events that the map reports. Without it, the map reports them all.
 */
/**
 * maplibre_native_ffi_map_options_get_event_mask: (get-property event-mask)
 *
 * Gets `MaplibreNativeFfiMapOptions:event-mask`.
 *
 * Returns: the value
 */
MaplibreNativeFfiRuntimeEventFlag
maplibre_native_ffi_map_options_get_event_mask(
  MaplibreNativeFfiMapOptions* self
);

/**
 * maplibre_native_ffi_map_options_has_event_mask:
 *
 * Whether `MaplibreNativeFfiMapOptions:event-mask` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_map_options_has_event_mask(
  MaplibreNativeFfiMapOptions* self
);

/**
 * maplibre_native_ffi_map_options_set_event_mask: (set-property event-mask)
 *
 * Sets `MaplibreNativeFfiMapOptions:event-mask`.
 */
void maplibre_native_ffi_map_options_set_event_mask(
  MaplibreNativeFfiMapOptions* self, MaplibreNativeFfiRuntimeEventFlag value
);

/**
 * MaplibreNativeFfiMapOptions:tile-cache-enabled: (setter set_tile_cache_enabled) (getter get_tile_cache_enabled)
 *
 * Whether the map keeps tiles in memory after they leave the view, so they show
 * again without loading. Without it, the map keeps them.
 */
/**
 * maplibre_native_ffi_map_options_get_tile_cache_enabled: (get-property tile-cache-enabled)
 *
 * Gets `MaplibreNativeFfiMapOptions:tile-cache-enabled`.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_map_options_get_tile_cache_enabled(
  MaplibreNativeFfiMapOptions* self
);

/**
 * maplibre_native_ffi_map_options_has_tile_cache_enabled:
 *
 * Whether `MaplibreNativeFfiMapOptions:tile-cache-enabled` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_map_options_has_tile_cache_enabled(
  MaplibreNativeFfiMapOptions* self
);

/**
 * maplibre_native_ffi_map_options_set_tile_cache_enabled: (set-property tile-cache-enabled)
 *
 * Sets `MaplibreNativeFfiMapOptions:tile-cache-enabled`.
 */
void maplibre_native_ffi_map_options_set_tile_cache_enabled(
  MaplibreNativeFfiMapOptions* self, gboolean value
);

/**
 * MaplibreNativeFfiMapOptions:fallback-font-faces: (setter set_fallback_font_faces) (getter get_fallback_font_faces)
 *
 * Fonts for the text that a style's own fonts don't draw. A JSON array of font
 * files, each an object with a `url` and an optional `unicode-range`, as in a
 * font face of a style's `font-faces`. They shape, in order, the text that
 * glyph PBFs can't shape, such as Myanmar or Devanagari, or all the text of a
 * style without glyph PBFs, and draw the glyphs that come from local fonts:
 * those a style's PBFs lack, and CJK with `local_ideographs_enabled`. Empty for
 * the system's fonts alone.
 */
/**
 * maplibre_native_ffi_map_options_get_fallback_font_faces: (get-property fallback-font-faces)
 *
 * Gets `MaplibreNativeFfiMapOptions:fallback-font-faces`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_map_options_get_fallback_font_faces(
  MaplibreNativeFfiMapOptions* self
);

/**
 * maplibre_native_ffi_map_options_set_fallback_font_faces: (set-property fallback-font-faces)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiMapOptions:fallback-font-faces`.
 */
void maplibre_native_ffi_map_options_set_fallback_font_faces(
  MaplibreNativeFfiMapOptions* self, const char* value
);

/**
 * MaplibreNativeFfiMapOptions:system-fonts-enabled: (setter set_system_fonts_enabled) (getter get_system_fonts_enabled)
 *
 * Whether the map draws from the system's fonts what the style's fonts and
 * `fallback_font_faces` don't: fonts that the platform's font matcher picks for
 * the font stack's names, or for the character and the user's preferred
 * languages. It shapes with them the text that glyph PBFs can't shape, and all
 * the text of a style without glyph PBFs. Without it, the map does. The first
 * map that uses them waits for the matcher to load. In the browser, the browser
 * draws those glyphs in the font stack's families, then its sans-serif font,
 * one at a time.
 */
/**
 * maplibre_native_ffi_map_options_get_system_fonts_enabled: (get-property system-fonts-enabled)
 *
 * Gets `MaplibreNativeFfiMapOptions:system-fonts-enabled`.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_map_options_get_system_fonts_enabled(
  MaplibreNativeFfiMapOptions* self
);

/**
 * maplibre_native_ffi_map_options_has_system_fonts_enabled:
 *
 * Whether `MaplibreNativeFfiMapOptions:system-fonts-enabled` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_map_options_has_system_fonts_enabled(
  MaplibreNativeFfiMapOptions* self
);

/**
 * maplibre_native_ffi_map_options_set_system_fonts_enabled: (set-property system-fonts-enabled)
 *
 * Sets `MaplibreNativeFfiMapOptions:system-fonts-enabled`.
 */
void maplibre_native_ffi_map_options_set_system_fonts_enabled(
  MaplibreNativeFfiMapOptions* self, gboolean value
);

/**
 * MaplibreNativeFfiMapOptions:local-ideographs-enabled: (setter set_local_ideographs_enabled) (getter get_local_ideographs_enabled)
 *
 * Whether CJK ideographs, kana and hangul come from local fonts
 * (`fallback_font_faces`, then the system's) before glyph PBFs, rather than
 * from a glyph PBF downloaded for every few characters. Without it, they do.
 */
/**
 * maplibre_native_ffi_map_options_get_local_ideographs_enabled: (get-property local-ideographs-enabled)
 *
 * Gets `MaplibreNativeFfiMapOptions:local-ideographs-enabled`.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_map_options_get_local_ideographs_enabled(
  MaplibreNativeFfiMapOptions* self
);

/**
 * maplibre_native_ffi_map_options_has_local_ideographs_enabled:
 *
 * Whether `MaplibreNativeFfiMapOptions:local-ideographs-enabled` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_map_options_has_local_ideographs_enabled(
  MaplibreNativeFfiMapOptions* self
);

/**
 * maplibre_native_ffi_map_options_set_local_ideographs_enabled: (set-property local-ideographs-enabled)
 *
 * Sets `MaplibreNativeFfiMapOptions:local-ideographs-enabled`.
 */
void maplibre_native_ffi_map_options_set_local_ideographs_enabled(
  MaplibreNativeFfiMapOptions* self, gboolean value
);

/**
 * MaplibreNativeFfiMapOptions:terrain-skirt-length: (setter set_terrain_skirt_length) (getter get_terrain_skirt_length)
 *
 * The terrain's skirts. Without it,
 * `MAPLIBRE_NATIVE_FFI_TERRAIN_SKIRT_LENGTH_AUTO`.
 */
/**
 * maplibre_native_ffi_map_options_get_terrain_skirt_length: (get-property terrain-skirt-length)
 *
 * Gets `MaplibreNativeFfiMapOptions:terrain-skirt-length`.
 *
 * Returns: the value
 */
MaplibreNativeFfiTerrainSkirtLength
maplibre_native_ffi_map_options_get_terrain_skirt_length(
  MaplibreNativeFfiMapOptions* self
);

/**
 * maplibre_native_ffi_map_options_has_terrain_skirt_length:
 *
 * Whether `MaplibreNativeFfiMapOptions:terrain-skirt-length` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_map_options_has_terrain_skirt_length(
  MaplibreNativeFfiMapOptions* self
);

/**
 * maplibre_native_ffi_map_options_set_terrain_skirt_length: (set-property terrain-skirt-length)
 *
 * Sets `MaplibreNativeFfiMapOptions:terrain-skirt-length`.
 */
void maplibre_native_ffi_map_options_set_terrain_skirt_length(
  MaplibreNativeFfiMapOptions* self, MaplibreNativeFfiTerrainSkirtLength value
);

/**
 * MaplibreNativeFfiMapOptions:terrain-drape-memory-limit: (setter set_terrain_drape_memory_limit) (getter get_terrain_drape_memory_limit)
 *
 * The most GPU memory, in bytes, for the layers drawn over the terrain. Past
 * it, the terrain farthest from the center of the view looks blurrier. Without
 * it, there's no limit.
 */
/**
 * maplibre_native_ffi_map_options_get_terrain_drape_memory_limit: (get-property terrain-drape-memory-limit)
 *
 * Gets `MaplibreNativeFfiMapOptions:terrain-drape-memory-limit`.
 *
 * Returns: the value
 */
guint64 maplibre_native_ffi_map_options_get_terrain_drape_memory_limit(
  MaplibreNativeFfiMapOptions* self
);

/**
 * maplibre_native_ffi_map_options_has_terrain_drape_memory_limit:
 *
 * Whether `MaplibreNativeFfiMapOptions:terrain-drape-memory-limit` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_map_options_has_terrain_drape_memory_limit(
  MaplibreNativeFfiMapOptions* self
);

/**
 * maplibre_native_ffi_map_options_set_terrain_drape_memory_limit: (set-property terrain-drape-memory-limit)
 *
 * Sets `MaplibreNativeFfiMapOptions:terrain-drape-memory-limit`.
 */
void maplibre_native_ffi_map_options_set_terrain_drape_memory_limit(
  MaplibreNativeFfiMapOptions* self, guint64 value
);

/**
 * MaplibreNativeFfiMapOptions:text-language: (setter set_text_language) (getter get_text_language)
 *
 * The language of the map's text, a BCP 47 tag such as `sr` or `zh-Hant`. Fonts
 * that draw some letters in forms of their own for a language, such as Serbian
 * Cyrillic's or Traditional Chinese's, draw the text in that language's forms.
 * It applies to the text that the map shapes with font files: a style's
 * `font-faces`, `fallback_font_faces` and the system's fonts. Empty for each
 * font's default forms.
 */
/**
 * maplibre_native_ffi_map_options_get_text_language: (get-property text-language)
 *
 * Gets `MaplibreNativeFfiMapOptions:text-language`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_map_options_get_text_language(
  MaplibreNativeFfiMapOptions* self
);

/**
 * maplibre_native_ffi_map_options_set_text_language: (set-property text-language)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiMapOptions:text-language`.
 */
void maplibre_native_ffi_map_options_set_text_language(
  MaplibreNativeFfiMapOptions* self, const char* value
);

GType maplibre_native_ffi_map_projection_camera_result_get_type(
  void
) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_MAP_PROJECTION_CAMERA_RESULT \
  (maplibre_native_ffi_map_projection_camera_result_get_type())

/**
 * maplibre_native_ffi_map_projection_camera_result_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiMapProjectionCameraResult*
maplibre_native_ffi_map_projection_camera_result_copy(
  const MaplibreNativeFfiMapProjectionCameraResult* self
);

/**
 * maplibre_native_ffi_map_projection_camera_result_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_map_projection_camera_result_free(
  MaplibreNativeFfiMapProjectionCameraResult* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiMapProjectionCameraResult,
  maplibre_native_ffi_map_projection_camera_result_free
)

GType maplibre_native_ffi_map_projection_terrain_elevation_result_get_type(
  void
) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_MAP_PROJECTION_TERRAIN_ELEVATION_RESULT \
  (maplibre_native_ffi_map_projection_terrain_elevation_result_get_type())

/**
 * maplibre_native_ffi_map_projection_terrain_elevation_result_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiMapProjectionTerrainElevationResult*
maplibre_native_ffi_map_projection_terrain_elevation_result_copy(
  const MaplibreNativeFfiMapProjectionTerrainElevationResult* self
);

/**
 * maplibre_native_ffi_map_projection_terrain_elevation_result_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_map_projection_terrain_elevation_result_free(
  MaplibreNativeFfiMapProjectionTerrainElevationResult* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiMapProjectionTerrainElevationResult,
  maplibre_native_ffi_map_projection_terrain_elevation_result_free
)

GType maplibre_native_ffi_map_tile_settings_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_MAP_TILE_SETTINGS \
  (maplibre_native_ffi_map_tile_settings_get_type())

/**
 * maplibre_native_ffi_map_tile_settings_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiMapTileSettings* maplibre_native_ffi_map_tile_settings_copy(
  const MaplibreNativeFfiMapTileSettings* self
);

/**
 * maplibre_native_ffi_map_tile_settings_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_map_tile_settings_free(
  MaplibreNativeFfiMapTileSettings* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiMapTileSettings, maplibre_native_ffi_map_tile_settings_free
)

GType maplibre_native_ffi_projection_mode_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_PROJECTION_MODE \
  (maplibre_native_ffi_projection_mode_get_type())

/**
 * maplibre_native_ffi_projection_mode_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiProjectionMode* maplibre_native_ffi_projection_mode_copy(
  const MaplibreNativeFfiProjectionMode* self
);

/**
 * maplibre_native_ffi_projection_mode_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_projection_mode_free(
  MaplibreNativeFfiProjectionMode* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiProjectionMode, maplibre_native_ffi_projection_mode_free
)

GType maplibre_native_ffi_map_viewport_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_MAP_VIEWPORT \
  (maplibre_native_ffi_map_viewport_get_type())

/**
 * maplibre_native_ffi_map_viewport_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiMapViewport* maplibre_native_ffi_map_viewport_copy(
  const MaplibreNativeFfiMapViewport* self
);

/**
 * maplibre_native_ffi_map_viewport_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_map_viewport_free(MaplibreNativeFfiMapViewport* self);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiMapViewport, maplibre_native_ffi_map_viewport_free
)

GType maplibre_native_ffi_projection_definition_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_PROJECTION_DEFINITION \
  (maplibre_native_ffi_projection_definition_get_type())

/**
 * maplibre_native_ffi_projection_definition_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiProjectionDefinition*
maplibre_native_ffi_projection_definition_copy(
  const MaplibreNativeFfiProjectionDefinition* self
);

/**
 * maplibre_native_ffi_projection_definition_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_projection_definition_free(
  MaplibreNativeFfiProjectionDefinition* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiProjectionDefinition,
  maplibre_native_ffi_projection_definition_free
)

GType maplibre_native_ffi_map_view_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_MAP_VIEW \
  (maplibre_native_ffi_map_view_get_type())

/**
 * maplibre_native_ffi_map_view_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiMapView* maplibre_native_ffi_map_view_copy(
  const MaplibreNativeFfiMapView* self
);

/**
 * maplibre_native_ffi_map_view_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_map_view_free(MaplibreNativeFfiMapView* self);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiMapView, maplibre_native_ffi_map_view_free
)

GType maplibre_native_ffi_map_snapshot_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_MAP_SNAPSHOT \
  (maplibre_native_ffi_map_snapshot_get_type())

/**
 * maplibre_native_ffi_map_snapshot_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiMapSnapshot* maplibre_native_ffi_map_snapshot_copy(
  const MaplibreNativeFfiMapSnapshot* self
);

/**
 * maplibre_native_ffi_map_snapshot_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_map_snapshot_free(MaplibreNativeFfiMapSnapshot* self);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiMapSnapshot, maplibre_native_ffi_map_snapshot_free
)

/**
 * MaplibreNativeFfiMapTileOptions:
 *
 * How the map picks the tiles to load.
 *
 * The `lod_` members lower the level of detail away from the camera, so the map
 * loads fewer tiles when the pitch is high.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_map_tile_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
/**
 * maplibre_native_ffi_map_tile_options_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiMapTileOptions` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiMapTileOptions* maplibre_native_ffi_map_tile_options_new(void);

/**
 * MaplibreNativeFfiMapTileOptions:prefetch-zoom-delta: (setter set_prefetch_zoom_delta) (getter get_prefetch_zoom_delta)
 *
 * How many zoom levels lower the map also loads tiles for, so it can show a
 * coarse map while the current tiles load. 0 loads only the current tiles.
 */
/**
 * maplibre_native_ffi_map_tile_options_get_prefetch_zoom_delta: (get-property prefetch-zoom-delta)
 *
 * Gets `MaplibreNativeFfiMapTileOptions:prefetch-zoom-delta`.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_map_tile_options_get_prefetch_zoom_delta(
  MaplibreNativeFfiMapTileOptions* self
);

/**
 * maplibre_native_ffi_map_tile_options_has_prefetch_zoom_delta:
 *
 * Whether `MaplibreNativeFfiMapTileOptions:prefetch-zoom-delta` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_map_tile_options_has_prefetch_zoom_delta(
  MaplibreNativeFfiMapTileOptions* self
);

/**
 * maplibre_native_ffi_map_tile_options_set_prefetch_zoom_delta: (set-property prefetch-zoom-delta)
 *
 * Sets `MaplibreNativeFfiMapTileOptions:prefetch-zoom-delta`.
 */
void maplibre_native_ffi_map_tile_options_set_prefetch_zoom_delta(
  MaplibreNativeFfiMapTileOptions* self, guint32 value
);

/**
 * MaplibreNativeFfiMapTileOptions:lod-min-radius: (setter set_lod_min_radius) (getter get_lod_min_radius)
 *
 * The radius around the view point, in tiles, that keeps full detail.
 */
/**
 * maplibre_native_ffi_map_tile_options_get_lod_min_radius: (get-property lod-min-radius)
 *
 * Gets `MaplibreNativeFfiMapTileOptions:lod-min-radius`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_map_tile_options_get_lod_min_radius(
  MaplibreNativeFfiMapTileOptions* self
);

/**
 * maplibre_native_ffi_map_tile_options_has_lod_min_radius:
 *
 * Whether `MaplibreNativeFfiMapTileOptions:lod-min-radius` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_map_tile_options_has_lod_min_radius(
  MaplibreNativeFfiMapTileOptions* self
);

/**
 * maplibre_native_ffi_map_tile_options_set_lod_min_radius: (set-property lod-min-radius)
 *
 * Sets `MaplibreNativeFfiMapTileOptions:lod-min-radius`.
 */
void maplibre_native_ffi_map_tile_options_set_lod_min_radius(
  MaplibreNativeFfiMapTileOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiMapTileOptions:lod-scale: (setter set_lod_scale) (getter get_lod_scale)
 *
 * Scales the distance to the view point. Above 1 lowers the detail.
 */
/**
 * maplibre_native_ffi_map_tile_options_get_lod_scale: (get-property lod-scale)
 *
 * Gets `MaplibreNativeFfiMapTileOptions:lod-scale`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_map_tile_options_get_lod_scale(
  MaplibreNativeFfiMapTileOptions* self
);

/**
 * maplibre_native_ffi_map_tile_options_has_lod_scale:
 *
 * Whether `MaplibreNativeFfiMapTileOptions:lod-scale` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_map_tile_options_has_lod_scale(
  MaplibreNativeFfiMapTileOptions* self
);

/**
 * maplibre_native_ffi_map_tile_options_set_lod_scale: (set-property lod-scale)
 *
 * Sets `MaplibreNativeFfiMapTileOptions:lod-scale`.
 */
void maplibre_native_ffi_map_tile_options_set_lod_scale(
  MaplibreNativeFfiMapTileOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiMapTileOptions:lod-pitch-threshold: (setter set_lod_pitch_threshold) (getter get_lod_pitch_threshold)
 *
 * The pitch, in degrees, above which the map lowers the detail.
 */
/**
 * maplibre_native_ffi_map_tile_options_get_lod_pitch_threshold: (get-property lod-pitch-threshold)
 *
 * Gets `MaplibreNativeFfiMapTileOptions:lod-pitch-threshold`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_map_tile_options_get_lod_pitch_threshold(
  MaplibreNativeFfiMapTileOptions* self
);

/**
 * maplibre_native_ffi_map_tile_options_has_lod_pitch_threshold:
 *
 * Whether `MaplibreNativeFfiMapTileOptions:lod-pitch-threshold` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_map_tile_options_has_lod_pitch_threshold(
  MaplibreNativeFfiMapTileOptions* self
);

/**
 * maplibre_native_ffi_map_tile_options_set_lod_pitch_threshold: (set-property lod-pitch-threshold)
 *
 * Sets `MaplibreNativeFfiMapTileOptions:lod-pitch-threshold`.
 */
void maplibre_native_ffi_map_tile_options_set_lod_pitch_threshold(
  MaplibreNativeFfiMapTileOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiMapTileOptions:lod-zoom-shift: (setter set_lod_zoom_shift) (getter get_lod_zoom_shift)
 *
 * Zoom levels to add for picking the detail. Below 0 loads fewer tiles.
 */
/**
 * maplibre_native_ffi_map_tile_options_get_lod_zoom_shift: (get-property lod-zoom-shift)
 *
 * Gets `MaplibreNativeFfiMapTileOptions:lod-zoom-shift`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_map_tile_options_get_lod_zoom_shift(
  MaplibreNativeFfiMapTileOptions* self
);

/**
 * maplibre_native_ffi_map_tile_options_has_lod_zoom_shift:
 *
 * Whether `MaplibreNativeFfiMapTileOptions:lod-zoom-shift` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_map_tile_options_has_lod_zoom_shift(
  MaplibreNativeFfiMapTileOptions* self
);

/**
 * maplibre_native_ffi_map_tile_options_set_lod_zoom_shift: (set-property lod-zoom-shift)
 *
 * Sets `MaplibreNativeFfiMapTileOptions:lod-zoom-shift`.
 */
void maplibre_native_ffi_map_tile_options_set_lod_zoom_shift(
  MaplibreNativeFfiMapTileOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiMapTileOptions:lod-mode: (setter set_lod_mode) (getter get_lod_mode)
 *
 * `MAPLIBRE_NATIVE_FFI_TILE_LOD_MODE_DISTANCE` ignores `lod_min_radius`.
 */
/**
 * maplibre_native_ffi_map_tile_options_get_lod_mode: (get-property lod-mode)
 *
 * Gets `MaplibreNativeFfiMapTileOptions:lod-mode`.
 *
 * Returns: the value
 */
MaplibreNativeFfiTileLodMode maplibre_native_ffi_map_tile_options_get_lod_mode(
  MaplibreNativeFfiMapTileOptions* self
);

/**
 * maplibre_native_ffi_map_tile_options_has_lod_mode:
 *
 * Whether `MaplibreNativeFfiMapTileOptions:lod-mode` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_map_tile_options_has_lod_mode(
  MaplibreNativeFfiMapTileOptions* self
);

/**
 * maplibre_native_ffi_map_tile_options_set_lod_mode: (set-property lod-mode)
 *
 * Sets `MaplibreNativeFfiMapTileOptions:lod-mode`.
 */
void maplibre_native_ffi_map_tile_options_set_lod_mode(
  MaplibreNativeFfiMapTileOptions* self, MaplibreNativeFfiTileLodMode value
);

/**
 * MaplibreNativeFfiMapViewportOptions:
 *
 * How the map orients and constrains its view.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_map_viewport_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
/**
 * maplibre_native_ffi_map_viewport_options_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiMapViewportOptions` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiMapViewportOptions*
maplibre_native_ffi_map_viewport_options_new(void);

/**
 * MaplibreNativeFfiMapViewportOptions:north-orientation: (setter set_north_orientation) (getter get_north_orientation)
 *
 * The `north_orientation` member.
 */
/**
 * maplibre_native_ffi_map_viewport_options_get_north_orientation: (get-property north-orientation)
 *
 * Gets `MaplibreNativeFfiMapViewportOptions:north-orientation`.
 *
 * Returns: the value
 */
MaplibreNativeFfiNorthOrientation
maplibre_native_ffi_map_viewport_options_get_north_orientation(
  MaplibreNativeFfiMapViewportOptions* self
);

/**
 * maplibre_native_ffi_map_viewport_options_has_north_orientation:
 *
 * Whether `MaplibreNativeFfiMapViewportOptions:north-orientation` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_map_viewport_options_has_north_orientation(
  MaplibreNativeFfiMapViewportOptions* self
);

/**
 * maplibre_native_ffi_map_viewport_options_set_north_orientation: (set-property north-orientation)
 *
 * Sets `MaplibreNativeFfiMapViewportOptions:north-orientation`.
 */
void maplibre_native_ffi_map_viewport_options_set_north_orientation(
  MaplibreNativeFfiMapViewportOptions* self,
  MaplibreNativeFfiNorthOrientation value
);

/**
 * MaplibreNativeFfiMapViewportOptions:constrain-mode: (setter set_constrain_mode) (getter get_constrain_mode)
 *
 * The `constrain_mode` member.
 */
/**
 * maplibre_native_ffi_map_viewport_options_get_constrain_mode: (get-property constrain-mode)
 *
 * Gets `MaplibreNativeFfiMapViewportOptions:constrain-mode`.
 *
 * Returns: the value
 */
MaplibreNativeFfiConstrainMode
maplibre_native_ffi_map_viewport_options_get_constrain_mode(
  MaplibreNativeFfiMapViewportOptions* self
);

/**
 * maplibre_native_ffi_map_viewport_options_has_constrain_mode:
 *
 * Whether `MaplibreNativeFfiMapViewportOptions:constrain-mode` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_map_viewport_options_has_constrain_mode(
  MaplibreNativeFfiMapViewportOptions* self
);

/**
 * maplibre_native_ffi_map_viewport_options_set_constrain_mode: (set-property constrain-mode)
 *
 * Sets `MaplibreNativeFfiMapViewportOptions:constrain-mode`.
 */
void maplibre_native_ffi_map_viewport_options_set_constrain_mode(
  MaplibreNativeFfiMapViewportOptions* self,
  MaplibreNativeFfiConstrainMode value
);

/**
 * MaplibreNativeFfiMapViewportOptions:frustum-offset: (setter set_frustum_offset) (getter get_frustum_offset)
 *
 * The `frustum_offset` member.
 */
/**
 * maplibre_native_ffi_map_viewport_options_get_frustum_offset: (get-property frustum-offset)
 *
 * Gets `MaplibreNativeFfiMapViewportOptions:frustum-offset`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiEdgeInsets*
maplibre_native_ffi_map_viewport_options_get_frustum_offset(
  MaplibreNativeFfiMapViewportOptions* self
);

/**
 * maplibre_native_ffi_map_viewport_options_has_frustum_offset:
 *
 * Whether `MaplibreNativeFfiMapViewportOptions:frustum-offset` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_map_viewport_options_has_frustum_offset(
  MaplibreNativeFfiMapViewportOptions* self
);

/**
 * maplibre_native_ffi_map_viewport_options_set_frustum_offset: (set-property frustum-offset)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiMapViewportOptions:frustum-offset`.
 */
void maplibre_native_ffi_map_viewport_options_set_frustum_offset(
  MaplibreNativeFfiMapViewportOptions* self,
  const MaplibreNativeFfiEdgeInsets* value
);

/**
 * MaplibreNativeFfiMapViewportOptions:center-clamped-to-ground: (setter set_center_clamped_to_ground) (getter get_center_clamped_to_ground)
 *
 * Whether the camera's center stands on the terrain, in place of the center
 * altitude it's given, the style's included. On by default.
 */
/**
 * maplibre_native_ffi_map_viewport_options_get_center_clamped_to_ground: (get-property center-clamped-to-ground)
 *
 * Gets `MaplibreNativeFfiMapViewportOptions:center-clamped-to-ground`.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_map_viewport_options_get_center_clamped_to_ground(
  MaplibreNativeFfiMapViewportOptions* self
);

/**
 * maplibre_native_ffi_map_viewport_options_has_center_clamped_to_ground:
 *
 * Whether `MaplibreNativeFfiMapViewportOptions:center-clamped-to-ground` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_map_viewport_options_has_center_clamped_to_ground(
  MaplibreNativeFfiMapViewportOptions* self
);

/**
 * maplibre_native_ffi_map_viewport_options_set_center_clamped_to_ground: (set-property center-clamped-to-ground)
 *
 * Sets `MaplibreNativeFfiMapViewportOptions:center-clamped-to-ground`.
 */
void maplibre_native_ffi_map_viewport_options_set_center_clamped_to_ground(
  MaplibreNativeFfiMapViewportOptions* self, gboolean value
);

/**
 * MaplibreNativeFfiMapViewportOptions:globe-free-bearing: (setter set_globe_free_bearing) (getter get_globe_free_bearing)
 *
 * Whether drags and zooms on a globe turn the bearing to keep the planet's
 * orientation, which lets a drag carry the camera over a pole. Off by default.
 */
/**
 * maplibre_native_ffi_map_viewport_options_get_globe_free_bearing: (get-property globe-free-bearing)
 *
 * Gets `MaplibreNativeFfiMapViewportOptions:globe-free-bearing`.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_map_viewport_options_get_globe_free_bearing(
  MaplibreNativeFfiMapViewportOptions* self
);

/**
 * maplibre_native_ffi_map_viewport_options_has_globe_free_bearing:
 *
 * Whether `MaplibreNativeFfiMapViewportOptions:globe-free-bearing` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_map_viewport_options_has_globe_free_bearing(
  MaplibreNativeFfiMapViewportOptions* self
);

/**
 * maplibre_native_ffi_map_viewport_options_set_globe_free_bearing: (set-property globe-free-bearing)
 *
 * Sets `MaplibreNativeFfiMapViewportOptions:globe-free-bearing`.
 */
void maplibre_native_ffi_map_viewport_options_set_globe_free_bearing(
  MaplibreNativeFfiMapViewportOptions* self, gboolean value
);

/**
 * MaplibreNativeFfiMetalBorrowedTexture:
 *
 * A Metal texture of a borrowed ring.
 *
 * See `mln_metal_borrowed_texture` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
/**
 * maplibre_native_ffi_metal_borrowed_texture_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiMetalBorrowedTexture` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiMetalBorrowedTexture*
maplibre_native_ffi_metal_borrowed_texture_new(void);

/**
 * MaplibreNativeFfiMetalBorrowedTexture:texture: (setter set_texture) (getter get_texture)
 *
 * Your `MTLTexture`.
 */
/**
 * maplibre_native_ffi_metal_borrowed_texture_get_texture: (get-property texture)
 *
 * Gets `MaplibreNativeFfiMetalBorrowedTexture:texture`.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_metal_borrowed_texture_get_texture(
  MaplibreNativeFfiMetalBorrowedTexture* self
);

/**
 * maplibre_native_ffi_metal_borrowed_texture_set_texture: (set-property texture)
 *
 * Sets `MaplibreNativeFfiMetalBorrowedTexture:texture`.
 */
void maplibre_native_ffi_metal_borrowed_texture_set_texture(
  MaplibreNativeFfiMetalBorrowedTexture* self, gpointer value
);

/**
 * MaplibreNativeFfiMetalBorrowedTexturesTarget:
 *
 * A ring of your Metal textures to render into, on the Metal device that you
 * attach on.
 *
 * `physical_width` and `physical_height` give the textures' size in pixels,
 * which is usually `logical_size` times the map's scale factor. The textures
 * must all have that size, the device's `MTLDevice`, one pixel format, one
 * sample, and `MTLTextureUsageRenderTarget`. The ring holds up to
 * `MAPLIBRE_NATIVE_FFI_TEXTURE_RING_MAX_DEPTH` distinct textures.
 *
 * Give the ring `depth_textures` to draw into each frame depth-tested against
 * the map, as `MaplibreNativeFfiFrameProjection` says: one for each of
 * `textures`, at the same index, or none. Each frame clears the one at its
 * slot, renders the map's depth and stencil into it, and stores them. They must
 * have the size of `textures`, one pixel format of
 * `MaplibreNativeFfiGpuDeviceCapabilities.depth_stencil_formats`, one sample,
 * `MTLTextureUsageRenderTarget`, and a storage mode other than
 * `MTLStorageModeMemoryless`.
 *
 * See `mln_metal_borrowed_textures_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
/**
 * maplibre_native_ffi_metal_borrowed_textures_target_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiMetalBorrowedTexturesTarget` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiMetalBorrowedTexturesTarget*
maplibre_native_ffi_metal_borrowed_textures_target_new(void);

/**
 * MaplibreNativeFfiMetalBorrowedTexturesTarget:logical-size: (setter set_logical_size) (getter get_logical_size)
 *
 * The `logical_size` member.
 */
/**
 * maplibre_native_ffi_metal_borrowed_textures_target_get_logical_size: (get-property logical-size)
 *
 * Gets `MaplibreNativeFfiMetalBorrowedTexturesTarget:logical-size`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiLogicalSize*
maplibre_native_ffi_metal_borrowed_textures_target_get_logical_size(
  MaplibreNativeFfiMetalBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_metal_borrowed_textures_target_set_logical_size: (set-property logical-size)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiMetalBorrowedTexturesTarget:logical-size`.
 */
void maplibre_native_ffi_metal_borrowed_textures_target_set_logical_size(
  MaplibreNativeFfiMetalBorrowedTexturesTarget* self,
  const MaplibreNativeFfiLogicalSize* value
);

/**
 * MaplibreNativeFfiMetalBorrowedTexturesTarget:physical-width: (setter set_physical_width) (getter get_physical_width)
 *
 * The `physical_width` member.
 */
/**
 * maplibre_native_ffi_metal_borrowed_textures_target_get_physical_width: (get-property physical-width)
 *
 * Gets `MaplibreNativeFfiMetalBorrowedTexturesTarget:physical-width`.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_metal_borrowed_textures_target_get_physical_width(
  MaplibreNativeFfiMetalBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_metal_borrowed_textures_target_set_physical_width: (set-property physical-width)
 *
 * Sets `MaplibreNativeFfiMetalBorrowedTexturesTarget:physical-width`.
 */
void maplibre_native_ffi_metal_borrowed_textures_target_set_physical_width(
  MaplibreNativeFfiMetalBorrowedTexturesTarget* self, guint32 value
);

/**
 * MaplibreNativeFfiMetalBorrowedTexturesTarget:physical-height: (setter set_physical_height) (getter get_physical_height)
 *
 * The `physical_height` member.
 */
/**
 * maplibre_native_ffi_metal_borrowed_textures_target_get_physical_height: (get-property physical-height)
 *
 * Gets `MaplibreNativeFfiMetalBorrowedTexturesTarget:physical-height`.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_metal_borrowed_textures_target_get_physical_height(
  MaplibreNativeFfiMetalBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_metal_borrowed_textures_target_set_physical_height: (set-property physical-height)
 *
 * Sets `MaplibreNativeFfiMetalBorrowedTexturesTarget:physical-height`.
 */
void maplibre_native_ffi_metal_borrowed_textures_target_set_physical_height(
  MaplibreNativeFfiMetalBorrowedTexturesTarget* self, guint32 value
);

/**
 * maplibre_native_ffi_metal_borrowed_textures_target_get_textures:
 *
 * Gets the value that `maplibre_native_ffi_metal_borrowed_textures_target_set_textures` sets.
 *
 * Returns: (transfer none) (element-type MaplibreNativeFfiMetalBorrowedTexture): the items
 */
GPtrArray* maplibre_native_ffi_metal_borrowed_textures_target_get_textures(
  MaplibreNativeFfiMetalBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_metal_borrowed_textures_target_set_textures:
 * @value: (array length=value_count): the items
 *
 * The `textures` member.
 */
void maplibre_native_ffi_metal_borrowed_textures_target_set_textures(
  MaplibreNativeFfiMetalBorrowedTexturesTarget* self,
  MaplibreNativeFfiMetalBorrowedTexture* const* value, gsize value_count
);

/**
 * maplibre_native_ffi_metal_borrowed_textures_target_get_depth_textures:
 *
 * Gets the value that `maplibre_native_ffi_metal_borrowed_textures_target_set_depth_textures` sets.
 *
 * Returns: (transfer none) (element-type MaplibreNativeFfiMetalBorrowedTexture): the items
 */
GPtrArray*
maplibre_native_ffi_metal_borrowed_textures_target_get_depth_textures(
  MaplibreNativeFfiMetalBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_metal_borrowed_textures_target_set_depth_textures:
 * @value: (array length=value_count): the items
 *
 * The `depth_textures` member.
 */
void maplibre_native_ffi_metal_borrowed_textures_target_set_depth_textures(
  MaplibreNativeFfiMetalBorrowedTexturesTarget* self,
  MaplibreNativeFfiMetalBorrowedTexture* const* value, gsize value_count
);

/**
 * MaplibreNativeFfiMetalLayerTarget:
 *
 * A `CAMetalLayer` to present to.
 *
 * The session sets the layer's device, pixel format, and drawable size.
 *
 * See `mln_metal_layer_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
/**
 * maplibre_native_ffi_metal_layer_target_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiMetalLayerTarget` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiMetalLayerTarget* maplibre_native_ffi_metal_layer_target_new(
  void
);

/**
 * MaplibreNativeFfiMetalLayerTarget:logical-size: (setter set_logical_size) (getter get_logical_size)
 *
 * The `logical_size` member.
 */
/**
 * maplibre_native_ffi_metal_layer_target_get_logical_size: (get-property logical-size)
 *
 * Gets `MaplibreNativeFfiMetalLayerTarget:logical-size`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiLogicalSize*
maplibre_native_ffi_metal_layer_target_get_logical_size(
  MaplibreNativeFfiMetalLayerTarget* self
);

/**
 * maplibre_native_ffi_metal_layer_target_set_logical_size: (set-property logical-size)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiMetalLayerTarget:logical-size`.
 */
void maplibre_native_ffi_metal_layer_target_set_logical_size(
  MaplibreNativeFfiMetalLayerTarget* self,
  const MaplibreNativeFfiLogicalSize* value
);

/**
 * MaplibreNativeFfiMetalLayerTarget:layer: (setter set_layer) (getter get_layer)
 *
 * Your `CAMetalLayer*`.
 */
/**
 * maplibre_native_ffi_metal_layer_target_get_layer: (get-property layer)
 *
 * Gets `MaplibreNativeFfiMetalLayerTarget:layer`.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_metal_layer_target_get_layer(
  MaplibreNativeFfiMetalLayerTarget* self
);

/**
 * maplibre_native_ffi_metal_layer_target_set_layer: (set-property layer)
 *
 * Sets `MaplibreNativeFfiMetalLayerTarget:layer`.
 */
void maplibre_native_ffi_metal_layer_target_set_layer(
  MaplibreNativeFfiMetalLayerTarget* self, gpointer value
);

/**
 * MaplibreNativeFfiMetalTextureFrame:
 *
 * The Metal texture of an acquired frame.
 *
 * The depth members are set when the frame has a depth texture: one of a
 * borrowed ring's `depth_textures`, or an exported ring's with
 * `MaplibreNativeFfiRenderAttachOptions:keep-depth`. Otherwise they are zero.
 *
 * See `mln_metal_texture_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
GType maplibre_native_ffi_metal_texture_frame_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_METAL_TEXTURE_FRAME \
  (maplibre_native_ffi_metal_texture_frame_get_type())

/**
 * maplibre_native_ffi_metal_texture_frame_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiMetalTextureFrame` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiMetalTextureFrame* maplibre_native_ffi_metal_texture_frame_new(
  void
);

/**
 * maplibre_native_ffi_metal_texture_frame_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiMetalTextureFrame*
maplibre_native_ffi_metal_texture_frame_copy(
  const MaplibreNativeFfiMetalTextureFrame* self
);

/**
 * maplibre_native_ffi_metal_texture_frame_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_metal_texture_frame_free(
  MaplibreNativeFfiMetalTextureFrame* self
);

/**
 * maplibre_native_ffi_metal_texture_frame_get_texture:
 *
 * The MTLTexture.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_metal_texture_frame_get_texture(
  const MaplibreNativeFfiMetalTextureFrame* self
);

/**
 * maplibre_native_ffi_metal_texture_frame_get_device:
 *
 * The texture's MTLDevice.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_metal_texture_frame_get_device(
  const MaplibreNativeFfiMetalTextureFrame* self
);

/**
 * maplibre_native_ffi_metal_texture_frame_get_pixel_format:
 *
 * The texture's MTLPixelFormat.
 *
 * Returns: the value
 */
guint64 maplibre_native_ffi_metal_texture_frame_get_pixel_format(
  const MaplibreNativeFfiMetalTextureFrame* self
);

/**
 * maplibre_native_ffi_metal_texture_frame_get_depth_texture:
 *
 * The MTLTexture that holds the frame's depth and stencil.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_metal_texture_frame_get_depth_texture(
  const MaplibreNativeFfiMetalTextureFrame* self
);

/**
 * maplibre_native_ffi_metal_texture_frame_get_depth_pixel_format:
 *
 * The depth texture's MTLPixelFormat.
 *
 * Returns: the value
 */
guint64 maplibre_native_ffi_metal_texture_frame_get_depth_pixel_format(
  const MaplibreNativeFfiMetalTextureFrame* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiMetalTextureFrame,
  maplibre_native_ffi_metal_texture_frame_free
)

/**
 * MaplibreNativeFfiOfflineGeometryRegionDefinition:
 *
 * An offline region that covers a GeoJSON geometry.
 *
 * The members other than `geometry` mean the same as those of
 * `MaplibreNativeFfiOfflineTilePyramidRegionDefinition`.
 *
 * See `mln_offline_geometry_region_definition` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
/**
 * maplibre_native_ffi_offline_geometry_region_definition_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiOfflineGeometryRegionDefinition` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiOfflineGeometryRegionDefinition*
maplibre_native_ffi_offline_geometry_region_definition_new(void);

/**
 * MaplibreNativeFfiOfflineGeometryRegionDefinition:style-url: (setter set_style_url) (getter get_style_url)
 *
 * The `style_url` member.
 */
/**
 * maplibre_native_ffi_offline_geometry_region_definition_get_style_url: (get-property style-url)
 *
 * Gets `MaplibreNativeFfiOfflineGeometryRegionDefinition:style-url`.
 *
 * Returns: (transfer none): the text
 */
const char*
maplibre_native_ffi_offline_geometry_region_definition_get_style_url(
  MaplibreNativeFfiOfflineGeometryRegionDefinition* self
);

/**
 * maplibre_native_ffi_offline_geometry_region_definition_set_style_url: (set-property style-url)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiOfflineGeometryRegionDefinition:style-url`.
 */
void maplibre_native_ffi_offline_geometry_region_definition_set_style_url(
  MaplibreNativeFfiOfflineGeometryRegionDefinition* self, const char* value
);

/**
 * MaplibreNativeFfiOfflineGeometryRegionDefinition:geometry: (setter set_geometry) (getter get_geometry)
 *
 * The `geometry` member.
 */
/**
 * maplibre_native_ffi_offline_geometry_region_definition_get_geometry: (get-property geometry)
 *
 * Gets `MaplibreNativeFfiOfflineGeometryRegionDefinition:geometry`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_offline_geometry_region_definition_get_geometry(
  MaplibreNativeFfiOfflineGeometryRegionDefinition* self
);

/**
 * maplibre_native_ffi_offline_geometry_region_definition_set_geometry: (set-property geometry)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiOfflineGeometryRegionDefinition:geometry`.
 */
void maplibre_native_ffi_offline_geometry_region_definition_set_geometry(
  MaplibreNativeFfiOfflineGeometryRegionDefinition* self, const char* value
);

/**
 * MaplibreNativeFfiOfflineGeometryRegionDefinition:min-zoom: (setter set_min_zoom) (getter get_min_zoom)
 *
 * The `min_zoom` member.
 */
/**
 * maplibre_native_ffi_offline_geometry_region_definition_get_min_zoom: (get-property min-zoom)
 *
 * Gets `MaplibreNativeFfiOfflineGeometryRegionDefinition:min-zoom`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_offline_geometry_region_definition_get_min_zoom(
  MaplibreNativeFfiOfflineGeometryRegionDefinition* self
);

/**
 * maplibre_native_ffi_offline_geometry_region_definition_set_min_zoom: (set-property min-zoom)
 *
 * Sets `MaplibreNativeFfiOfflineGeometryRegionDefinition:min-zoom`.
 */
void maplibre_native_ffi_offline_geometry_region_definition_set_min_zoom(
  MaplibreNativeFfiOfflineGeometryRegionDefinition* self, gdouble value
);

/**
 * MaplibreNativeFfiOfflineGeometryRegionDefinition:max-zoom: (setter set_max_zoom) (getter get_max_zoom)
 *
 * The `max_zoom` member.
 */
/**
 * maplibre_native_ffi_offline_geometry_region_definition_get_max_zoom: (get-property max-zoom)
 *
 * Gets `MaplibreNativeFfiOfflineGeometryRegionDefinition:max-zoom`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_offline_geometry_region_definition_get_max_zoom(
  MaplibreNativeFfiOfflineGeometryRegionDefinition* self
);

/**
 * maplibre_native_ffi_offline_geometry_region_definition_set_max_zoom: (set-property max-zoom)
 *
 * Sets `MaplibreNativeFfiOfflineGeometryRegionDefinition:max-zoom`.
 */
void maplibre_native_ffi_offline_geometry_region_definition_set_max_zoom(
  MaplibreNativeFfiOfflineGeometryRegionDefinition* self, gdouble value
);

/**
 * MaplibreNativeFfiOfflineGeometryRegionDefinition:pixel-ratio: (setter set_pixel_ratio) (getter get_pixel_ratio)
 *
 * The `pixel_ratio` member.
 */
/**
 * maplibre_native_ffi_offline_geometry_region_definition_get_pixel_ratio: (get-property pixel-ratio)
 *
 * Gets `MaplibreNativeFfiOfflineGeometryRegionDefinition:pixel-ratio`.
 *
 * Returns: the value
 */
gfloat maplibre_native_ffi_offline_geometry_region_definition_get_pixel_ratio(
  MaplibreNativeFfiOfflineGeometryRegionDefinition* self
);

/**
 * maplibre_native_ffi_offline_geometry_region_definition_set_pixel_ratio: (set-property pixel-ratio)
 *
 * Sets `MaplibreNativeFfiOfflineGeometryRegionDefinition:pixel-ratio`.
 */
void maplibre_native_ffi_offline_geometry_region_definition_set_pixel_ratio(
  MaplibreNativeFfiOfflineGeometryRegionDefinition* self, gfloat value
);

/**
 * MaplibreNativeFfiOfflineGeometryRegionDefinition:include-ideographs: (setter set_include_ideographs) (getter get_include_ideographs)
 *
 * The `include_ideographs` member.
 */
/**
 * maplibre_native_ffi_offline_geometry_region_definition_get_include_ideographs: (get-property include-ideographs)
 *
 * Gets `MaplibreNativeFfiOfflineGeometryRegionDefinition:include-ideographs`.
 *
 * Returns: the value
 */
gboolean
maplibre_native_ffi_offline_geometry_region_definition_get_include_ideographs(
  MaplibreNativeFfiOfflineGeometryRegionDefinition* self
);

/**
 * maplibre_native_ffi_offline_geometry_region_definition_set_include_ideographs: (set-property include-ideographs)
 *
 * Sets `MaplibreNativeFfiOfflineGeometryRegionDefinition:include-ideographs`.
 */
void maplibre_native_ffi_offline_geometry_region_definition_set_include_ideographs(
  MaplibreNativeFfiOfflineGeometryRegionDefinition* self, gboolean value
);

/**
 * MaplibreNativeFfiOfflineTilePyramidRegionDefinition:
 *
 * An offline region that covers a rectangle of the map.
 *
 * See `mln_offline_tile_pyramid_region_definition` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
/**
 * maplibre_native_ffi_offline_tile_pyramid_region_definition_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiOfflineTilePyramidRegionDefinition` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiOfflineTilePyramidRegionDefinition*
maplibre_native_ffi_offline_tile_pyramid_region_definition_new(void);

/**
 * MaplibreNativeFfiOfflineTilePyramidRegionDefinition:style-url: (setter set_style_url) (getter get_style_url)
 *
 * The style whose resources the region holds. Maps use the region when they
 * load the same style URL.
 */
/**
 * maplibre_native_ffi_offline_tile_pyramid_region_definition_get_style_url: (get-property style-url)
 *
 * Gets `MaplibreNativeFfiOfflineTilePyramidRegionDefinition:style-url`.
 *
 * Returns: (transfer none): the text
 */
const char*
maplibre_native_ffi_offline_tile_pyramid_region_definition_get_style_url(
  MaplibreNativeFfiOfflineTilePyramidRegionDefinition* self
);

/**
 * maplibre_native_ffi_offline_tile_pyramid_region_definition_set_style_url: (set-property style-url)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiOfflineTilePyramidRegionDefinition:style-url`.
 */
void maplibre_native_ffi_offline_tile_pyramid_region_definition_set_style_url(
  MaplibreNativeFfiOfflineTilePyramidRegionDefinition* self, const char* value
);

/**
 * MaplibreNativeFfiOfflineTilePyramidRegionDefinition:bounds: (setter set_bounds) (getter get_bounds)
 *
 * The `bounds` member.
 */
/**
 * maplibre_native_ffi_offline_tile_pyramid_region_definition_get_bounds: (get-property bounds)
 *
 * Gets `MaplibreNativeFfiOfflineTilePyramidRegionDefinition:bounds`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiLatLngBounds*
maplibre_native_ffi_offline_tile_pyramid_region_definition_get_bounds(
  MaplibreNativeFfiOfflineTilePyramidRegionDefinition* self
);

/**
 * maplibre_native_ffi_offline_tile_pyramid_region_definition_set_bounds: (set-property bounds)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiOfflineTilePyramidRegionDefinition:bounds`.
 */
void maplibre_native_ffi_offline_tile_pyramid_region_definition_set_bounds(
  MaplibreNativeFfiOfflineTilePyramidRegionDefinition* self,
  const MaplibreNativeFfiLatLngBounds* value
);

/**
 * MaplibreNativeFfiOfflineTilePyramidRegionDefinition:min-zoom: (setter set_min_zoom) (getter get_min_zoom)
 *
 * The `min_zoom` member.
 */
/**
 * maplibre_native_ffi_offline_tile_pyramid_region_definition_get_min_zoom: (get-property min-zoom)
 *
 * Gets `MaplibreNativeFfiOfflineTilePyramidRegionDefinition:min-zoom`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_offline_tile_pyramid_region_definition_get_min_zoom(
  MaplibreNativeFfiOfflineTilePyramidRegionDefinition* self
);

/**
 * maplibre_native_ffi_offline_tile_pyramid_region_definition_set_min_zoom: (set-property min-zoom)
 *
 * Sets `MaplibreNativeFfiOfflineTilePyramidRegionDefinition:min-zoom`.
 */
void maplibre_native_ffi_offline_tile_pyramid_region_definition_set_min_zoom(
  MaplibreNativeFfiOfflineTilePyramidRegionDefinition* self, gdouble value
);

/**
 * MaplibreNativeFfiOfflineTilePyramidRegionDefinition:max-zoom: (setter set_max_zoom) (getter get_max_zoom)
 *
 * INFINITY covers every zoom level that the style's sources have.
 */
/**
 * maplibre_native_ffi_offline_tile_pyramid_region_definition_get_max_zoom: (get-property max-zoom)
 *
 * Gets `MaplibreNativeFfiOfflineTilePyramidRegionDefinition:max-zoom`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_offline_tile_pyramid_region_definition_get_max_zoom(
  MaplibreNativeFfiOfflineTilePyramidRegionDefinition* self
);

/**
 * maplibre_native_ffi_offline_tile_pyramid_region_definition_set_max_zoom: (set-property max-zoom)
 *
 * Sets `MaplibreNativeFfiOfflineTilePyramidRegionDefinition:max-zoom`.
 */
void maplibre_native_ffi_offline_tile_pyramid_region_definition_set_max_zoom(
  MaplibreNativeFfiOfflineTilePyramidRegionDefinition* self, gdouble value
);

/**
 * MaplibreNativeFfiOfflineTilePyramidRegionDefinition:pixel-ratio: (setter set_pixel_ratio) (getter get_pixel_ratio)
 *
 * The pixel ratio of the images to download, such as 2 for dense screens.
 */
/**
 * maplibre_native_ffi_offline_tile_pyramid_region_definition_get_pixel_ratio: (get-property pixel-ratio)
 *
 * Gets `MaplibreNativeFfiOfflineTilePyramidRegionDefinition:pixel-ratio`.
 *
 * Returns: the value
 */
gfloat
maplibre_native_ffi_offline_tile_pyramid_region_definition_get_pixel_ratio(
  MaplibreNativeFfiOfflineTilePyramidRegionDefinition* self
);

/**
 * maplibre_native_ffi_offline_tile_pyramid_region_definition_set_pixel_ratio: (set-property pixel-ratio)
 *
 * Sets `MaplibreNativeFfiOfflineTilePyramidRegionDefinition:pixel-ratio`.
 */
void maplibre_native_ffi_offline_tile_pyramid_region_definition_set_pixel_ratio(
  MaplibreNativeFfiOfflineTilePyramidRegionDefinition* self, gfloat value
);

/**
 * MaplibreNativeFfiOfflineTilePyramidRegionDefinition:include-ideographs: (setter set_include_ideographs) (getter get_include_ideographs)
 *
 * Whether the region holds the glyphs of CJK ideographs.
 */
/**
 * maplibre_native_ffi_offline_tile_pyramid_region_definition_get_include_ideographs: (get-property include-ideographs)
 *
 * Gets `MaplibreNativeFfiOfflineTilePyramidRegionDefinition:include-ideographs`.
 *
 * Returns: the value
 */
gboolean
maplibre_native_ffi_offline_tile_pyramid_region_definition_get_include_ideographs(
  MaplibreNativeFfiOfflineTilePyramidRegionDefinition* self
);

/**
 * maplibre_native_ffi_offline_tile_pyramid_region_definition_set_include_ideographs: (set-property include-ideographs)
 *
 * Sets `MaplibreNativeFfiOfflineTilePyramidRegionDefinition:include-ideographs`.
 */
void maplibre_native_ffi_offline_tile_pyramid_region_definition_set_include_ideographs(
  MaplibreNativeFfiOfflineTilePyramidRegionDefinition* self, gboolean value
);

/**
 * MaplibreNativeFfiOfflineRegionDefinition:
 *
 * The area, zoom range, and style that an offline region covers.
 *
 * See `mln_offline_region_definition` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
GType maplibre_native_ffi_offline_region_definition_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_OFFLINE_REGION_DEFINITION \
  (maplibre_native_ffi_offline_region_definition_get_type())

/**
 * maplibre_native_ffi_offline_region_definition_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiOfflineRegionDefinition*
maplibre_native_ffi_offline_region_definition_copy(
  const MaplibreNativeFfiOfflineRegionDefinition* self
);

/**
 * maplibre_native_ffi_offline_region_definition_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_offline_region_definition_free(
  MaplibreNativeFfiOfflineRegionDefinition* self
);

/**
 * maplibre_native_ffi_offline_region_definition_new_tile_pyramid: (constructor)
 * @value: the value
 *
 * The `tile_pyramid` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiOfflineRegionDefinition*
maplibre_native_ffi_offline_region_definition_new_tile_pyramid(
  MaplibreNativeFfiOfflineTilePyramidRegionDefinition* value
);

/**
 * maplibre_native_ffi_offline_region_definition_is_tile_pyramid:
 *
 * Whether the value holds `maplibre_native_ffi_offline_region_definition_get_tile_pyramid`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_offline_region_definition_is_tile_pyramid(
  const MaplibreNativeFfiOfflineRegionDefinition* self
);

/**
 * maplibre_native_ffi_offline_region_definition_get_tile_pyramid:
 *
 * The `tile_pyramid` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiOfflineTilePyramidRegionDefinition*
maplibre_native_ffi_offline_region_definition_get_tile_pyramid(
  const MaplibreNativeFfiOfflineRegionDefinition* self
);

/**
 * maplibre_native_ffi_offline_region_definition_new_geometry: (constructor)
 * @value: the value
 *
 * The `geometry` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiOfflineRegionDefinition*
maplibre_native_ffi_offline_region_definition_new_geometry(
  MaplibreNativeFfiOfflineGeometryRegionDefinition* value
);

/**
 * maplibre_native_ffi_offline_region_definition_is_geometry:
 *
 * Whether the value holds `maplibre_native_ffi_offline_region_definition_get_geometry`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_offline_region_definition_is_geometry(
  const MaplibreNativeFfiOfflineRegionDefinition* self
);

/**
 * maplibre_native_ffi_offline_region_definition_get_geometry:
 *
 * The `geometry` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiOfflineGeometryRegionDefinition*
maplibre_native_ffi_offline_region_definition_get_geometry(
  const MaplibreNativeFfiOfflineRegionDefinition* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiOfflineRegionDefinition,
  maplibre_native_ffi_offline_region_definition_free
)

/**
 * MaplibreNativeFfiOfflineRegionExpiry:
 *
 * How long the resources that an offline region holds stay usable.
 *
 * See `mln_offline_region_expiry` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
GType maplibre_native_ffi_offline_region_expiry_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_OFFLINE_REGION_EXPIRY \
  (maplibre_native_ffi_offline_region_expiry_get_type())

/**
 * maplibre_native_ffi_offline_region_expiry_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiOfflineRegionExpiry` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiOfflineRegionExpiry*
maplibre_native_ffi_offline_region_expiry_new(void);

/**
 * maplibre_native_ffi_offline_region_expiry_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiOfflineRegionExpiry*
maplibre_native_ffi_offline_region_expiry_copy(
  const MaplibreNativeFfiOfflineRegionExpiry* self
);

/**
 * maplibre_native_ffi_offline_region_expiry_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_offline_region_expiry_free(
  MaplibreNativeFfiOfflineRegionExpiry* self
);

/**
 * maplibre_native_ffi_offline_region_expiry_get_stale_after_unix_ms:
 *
 * When the first of the region's resources goes stale, which may have passed.
 * Maps show a stale resource while they check it with the server, unless it
 * must be checked first, and the region's download refreshes it. Without it, no
 * resource ever goes stale.
 *
 * Returns: the value
 */
gint64 maplibre_native_ffi_offline_region_expiry_get_stale_after_unix_ms(
  const MaplibreNativeFfiOfflineRegionExpiry* self
);

/**
 * maplibre_native_ffi_offline_region_expiry_has_stale_after_unix_ms:
 *
 * Whether the value has `maplibre_native_ffi_offline_region_expiry_get_stale_after_unix_ms`.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_offline_region_expiry_has_stale_after_unix_ms(
  const MaplibreNativeFfiOfflineRegionExpiry* self
);

/**
 * maplibre_native_ffi_offline_region_expiry_get_usable_offline_until_unix_ms:
 *
 * When the first of the region's resources that the server requires checking
 * once stale stops being usable without the server, which may have passed.
 * Refresh the region before then to keep all of it usable offline. Without it,
 * every resource stays usable offline.
 *
 * Returns: the value
 */
gint64
maplibre_native_ffi_offline_region_expiry_get_usable_offline_until_unix_ms(
  const MaplibreNativeFfiOfflineRegionExpiry* self
);

/**
 * maplibre_native_ffi_offline_region_expiry_has_usable_offline_until_unix_ms:
 *
 * Whether the value has `maplibre_native_ffi_offline_region_expiry_get_usable_offline_until_unix_ms`.
 *
 * Returns: whether the member is set
 */
gboolean
maplibre_native_ffi_offline_region_expiry_has_usable_offline_until_unix_ms(
  const MaplibreNativeFfiOfflineRegionExpiry* self
);

/**
 * maplibre_native_ffi_offline_region_expiry_get_stale_resource_count:
 *
 * The resources that are stale now, tiles included.
 *
 * Returns: the value
 */
guint64 maplibre_native_ffi_offline_region_expiry_get_stale_resource_count(
  const MaplibreNativeFfiOfflineRegionExpiry* self
);

/**
 * maplibre_native_ffi_offline_region_expiry_get_unusable_resource_count:
 *
 * The stale resources that maps can't use now without the server.
 *
 * Returns: the value
 */
guint64 maplibre_native_ffi_offline_region_expiry_get_unusable_resource_count(
  const MaplibreNativeFfiOfflineRegionExpiry* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiOfflineRegionExpiry,
  maplibre_native_ffi_offline_region_expiry_free
)

/**
 * MaplibreNativeFfiOfflineRegionInfo:
 *
 * An offline region in the runtime's cache file.
 *
 * See `mln_offline_region_info` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
GType maplibre_native_ffi_offline_region_info_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_OFFLINE_REGION_INFO \
  (maplibre_native_ffi_offline_region_info_get_type())

/**
 * maplibre_native_ffi_offline_region_info_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiOfflineRegionInfo` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiOfflineRegionInfo* maplibre_native_ffi_offline_region_info_new(
  void
);

/**
 * maplibre_native_ffi_offline_region_info_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiOfflineRegionInfo*
maplibre_native_ffi_offline_region_info_copy(
  const MaplibreNativeFfiOfflineRegionInfo* self
);

/**
 * maplibre_native_ffi_offline_region_info_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_offline_region_info_free(
  MaplibreNativeFfiOfflineRegionInfo* self
);

/**
 * maplibre_native_ffi_offline_region_info_get_id:
 *
 * The `id` member.
 *
 * Returns: the value
 */
gint64 maplibre_native_ffi_offline_region_info_get_id(
  const MaplibreNativeFfiOfflineRegionInfo* self
);

/**
 * maplibre_native_ffi_offline_region_info_get_definition:
 *
 * The `definition` member.
 *
 * Returns: (transfer none) (nullable): the value
 */
MaplibreNativeFfiOfflineRegionDefinition*
maplibre_native_ffi_offline_region_info_get_definition(
  const MaplibreNativeFfiOfflineRegionInfo* self
);

/**
 * maplibre_native_ffi_offline_region_info_get_metadata:
 *
 * The `metadata` member.
 *
 * Returns: (transfer none) (nullable): the bytes
 */
GBytes* maplibre_native_ffi_offline_region_info_get_metadata(
  const MaplibreNativeFfiOfflineRegionInfo* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiOfflineRegionInfo,
  maplibre_native_ffi_offline_region_info_free
)

GType maplibre_native_ffi_offline_region_status_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_OFFLINE_REGION_STATUS \
  (maplibre_native_ffi_offline_region_status_get_type())

/**
 * maplibre_native_ffi_offline_region_status_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiOfflineRegionStatus*
maplibre_native_ffi_offline_region_status_copy(
  const MaplibreNativeFfiOfflineRegionStatus* self
);

/**
 * maplibre_native_ffi_offline_region_status_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_offline_region_status_free(
  MaplibreNativeFfiOfflineRegionStatus* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiOfflineRegionStatus,
  maplibre_native_ffi_offline_region_status_free
)

GType maplibre_native_ffi_offscreen_target_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_OFFSCREEN_TARGET \
  (maplibre_native_ffi_offscreen_target_get_type())

/**
 * maplibre_native_ffi_offscreen_target_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiOffscreenTarget* maplibre_native_ffi_offscreen_target_copy(
  const MaplibreNativeFfiOffscreenTarget* self
);

/**
 * maplibre_native_ffi_offscreen_target_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_offscreen_target_free(
  MaplibreNativeFfiOffscreenTarget* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiOffscreenTarget, maplibre_native_ffi_offscreen_target_free
)

/**
 * MaplibreNativeFfiOhosWindowTarget:
 *
 * An OpenHarmony window to present to.
 *
 * The session takes its own reference to the window, so you can release yours
 * once the call returns. When the platform destroys the window, such as in an
 * `XComponent`'s `onSurfaceDestroyed` callback, release the target or give the
 * session another window without waiting, as for an Android window.
 *
 * See `mln_ohos_window_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
/**
 * maplibre_native_ffi_ohos_window_target_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiOhosWindowTarget` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiOhosWindowTarget* maplibre_native_ffi_ohos_window_target_new(
  void
);

/**
 * MaplibreNativeFfiOhosWindowTarget:logical-size: (setter set_logical_size) (getter get_logical_size)
 *
 * The `logical_size` member.
 */
/**
 * maplibre_native_ffi_ohos_window_target_get_logical_size: (get-property logical-size)
 *
 * Gets `MaplibreNativeFfiOhosWindowTarget:logical-size`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiLogicalSize*
maplibre_native_ffi_ohos_window_target_get_logical_size(
  MaplibreNativeFfiOhosWindowTarget* self
);

/**
 * maplibre_native_ffi_ohos_window_target_set_logical_size: (set-property logical-size)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiOhosWindowTarget:logical-size`.
 */
void maplibre_native_ffi_ohos_window_target_set_logical_size(
  MaplibreNativeFfiOhosWindowTarget* self,
  const MaplibreNativeFfiLogicalSize* value
);

/**
 * MaplibreNativeFfiOhosWindowTarget:window: (setter set_window) (getter get_window)
 *
 * Your `OHNativeWindow*`.
 */
/**
 * maplibre_native_ffi_ohos_window_target_get_window: (get-property window)
 *
 * Gets `MaplibreNativeFfiOhosWindowTarget:window`.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_ohos_window_target_get_window(
  MaplibreNativeFfiOhosWindowTarget* self
);

/**
 * maplibre_native_ffi_ohos_window_target_set_window: (set-property window)
 *
 * Sets `MaplibreNativeFfiOhosWindowTarget:window`.
 */
void maplibre_native_ffi_ohos_window_target_set_window(
  MaplibreNativeFfiOhosWindowTarget* self, gpointer value
);

GType maplibre_native_ffi_opaque_fd_frame_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_OPAQUE_FD_FRAME \
  (maplibre_native_ffi_opaque_fd_frame_get_type())

/**
 * maplibre_native_ffi_opaque_fd_frame_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiOpaqueFdFrame* maplibre_native_ffi_opaque_fd_frame_copy(
  const MaplibreNativeFfiOpaqueFdFrame* self
);

/**
 * maplibre_native_ffi_opaque_fd_frame_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_opaque_fd_frame_free(
  MaplibreNativeFfiOpaqueFdFrame* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiOpaqueFdFrame, maplibre_native_ffi_opaque_fd_frame_free
)

GType maplibre_native_ffi_open_gl_borrowed_texture_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_OPEN_GL_BORROWED_TEXTURE \
  (maplibre_native_ffi_open_gl_borrowed_texture_get_type())

/**
 * maplibre_native_ffi_open_gl_borrowed_texture_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiOpenGlBorrowedTexture*
maplibre_native_ffi_open_gl_borrowed_texture_copy(
  const MaplibreNativeFfiOpenGlBorrowedTexture* self
);

/**
 * maplibre_native_ffi_open_gl_borrowed_texture_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_open_gl_borrowed_texture_free(
  MaplibreNativeFfiOpenGlBorrowedTexture* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiOpenGlBorrowedTexture,
  maplibre_native_ffi_open_gl_borrowed_texture_free
)

/**
 * MaplibreNativeFfiOpenGlBorrowedTexturesTarget:
 *
 * A ring of your OpenGL textures to render into, on an OpenGL device that
 * `maplibre_native_ffi_gpu_device_wrap()` made from your context.
 *
 * `physical_width` and `physical_height` give the textures' size in pixels,
 * which is usually `logical_size` times the map's scale factor. Each texture
 * must be in your context's share group, with RGBA8 storage of that size. The
 * ring holds up to `MAPLIBRE_NATIVE_FFI_TEXTURE_RING_MAX_DEPTH` distinct
 * textures.
 *
 * Give the ring `depth_textures` to draw into each frame depth-tested against
 * the map, as `MaplibreNativeFfiFrameProjection` says: one for each of
 * `textures`, at the same index, or none. Each frame clears the one at its
 * slot, and renders the map's depth and stencil into it. They must be
 * `GL_TEXTURE_2D` textures in the share group, with storage of the size of
 * `textures` in a format of
 * `MaplibreNativeFfiGpuDeviceCapabilities.depth_stencil_formats`.
 *
 * See `mln_open_gl_borrowed_textures_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
/**
 * maplibre_native_ffi_open_gl_borrowed_textures_target_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiOpenGlBorrowedTexturesTarget` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiOpenGlBorrowedTexturesTarget*
maplibre_native_ffi_open_gl_borrowed_textures_target_new(void);

/**
 * MaplibreNativeFfiOpenGlBorrowedTexturesTarget:logical-size: (setter set_logical_size) (getter get_logical_size)
 *
 * The `logical_size` member.
 */
/**
 * maplibre_native_ffi_open_gl_borrowed_textures_target_get_logical_size: (get-property logical-size)
 *
 * Gets `MaplibreNativeFfiOpenGlBorrowedTexturesTarget:logical-size`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiLogicalSize*
maplibre_native_ffi_open_gl_borrowed_textures_target_get_logical_size(
  MaplibreNativeFfiOpenGlBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_open_gl_borrowed_textures_target_set_logical_size: (set-property logical-size)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiOpenGlBorrowedTexturesTarget:logical-size`.
 */
void maplibre_native_ffi_open_gl_borrowed_textures_target_set_logical_size(
  MaplibreNativeFfiOpenGlBorrowedTexturesTarget* self,
  const MaplibreNativeFfiLogicalSize* value
);

/**
 * MaplibreNativeFfiOpenGlBorrowedTexturesTarget:physical-width: (setter set_physical_width) (getter get_physical_width)
 *
 * The `physical_width` member.
 */
/**
 * maplibre_native_ffi_open_gl_borrowed_textures_target_get_physical_width: (get-property physical-width)
 *
 * Gets `MaplibreNativeFfiOpenGlBorrowedTexturesTarget:physical-width`.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_open_gl_borrowed_textures_target_get_physical_width(
  MaplibreNativeFfiOpenGlBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_open_gl_borrowed_textures_target_set_physical_width: (set-property physical-width)
 *
 * Sets `MaplibreNativeFfiOpenGlBorrowedTexturesTarget:physical-width`.
 */
void maplibre_native_ffi_open_gl_borrowed_textures_target_set_physical_width(
  MaplibreNativeFfiOpenGlBorrowedTexturesTarget* self, guint32 value
);

/**
 * MaplibreNativeFfiOpenGlBorrowedTexturesTarget:physical-height: (setter set_physical_height) (getter get_physical_height)
 *
 * The `physical_height` member.
 */
/**
 * maplibre_native_ffi_open_gl_borrowed_textures_target_get_physical_height: (get-property physical-height)
 *
 * Gets `MaplibreNativeFfiOpenGlBorrowedTexturesTarget:physical-height`.
 *
 * Returns: the value
 */
guint32
maplibre_native_ffi_open_gl_borrowed_textures_target_get_physical_height(
  MaplibreNativeFfiOpenGlBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_open_gl_borrowed_textures_target_set_physical_height: (set-property physical-height)
 *
 * Sets `MaplibreNativeFfiOpenGlBorrowedTexturesTarget:physical-height`.
 */
void maplibre_native_ffi_open_gl_borrowed_textures_target_set_physical_height(
  MaplibreNativeFfiOpenGlBorrowedTexturesTarget* self, guint32 value
);

/**
 * maplibre_native_ffi_open_gl_borrowed_textures_target_get_textures:
 *
 * Gets the value that `maplibre_native_ffi_open_gl_borrowed_textures_target_set_textures` sets.
 *
 * Returns: (transfer none) (element-type MaplibreNativeFfiOpenGlBorrowedTexture): the items
 */
GPtrArray* maplibre_native_ffi_open_gl_borrowed_textures_target_get_textures(
  MaplibreNativeFfiOpenGlBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_open_gl_borrowed_textures_target_set_textures:
 * @value: (array length=value_count): the items
 *
 * The `textures` member.
 */
void maplibre_native_ffi_open_gl_borrowed_textures_target_set_textures(
  MaplibreNativeFfiOpenGlBorrowedTexturesTarget* self,
  const MaplibreNativeFfiOpenGlBorrowedTexture* value, gsize value_count
);

/**
 * MaplibreNativeFfiOpenGlBorrowedTexturesTarget:target: (setter set_target) (getter get_target)
 *
 * The textures' target. It must be `GL_TEXTURE_2D`.
 */
/**
 * maplibre_native_ffi_open_gl_borrowed_textures_target_get_target: (get-property target)
 *
 * Gets `MaplibreNativeFfiOpenGlBorrowedTexturesTarget:target`.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_open_gl_borrowed_textures_target_get_target(
  MaplibreNativeFfiOpenGlBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_open_gl_borrowed_textures_target_set_target: (set-property target)
 *
 * Sets `MaplibreNativeFfiOpenGlBorrowedTexturesTarget:target`.
 */
void maplibre_native_ffi_open_gl_borrowed_textures_target_set_target(
  MaplibreNativeFfiOpenGlBorrowedTexturesTarget* self, guint32 value
);

/**
 * maplibre_native_ffi_open_gl_borrowed_textures_target_get_depth_textures:
 *
 * Gets the value that `maplibre_native_ffi_open_gl_borrowed_textures_target_set_depth_textures` sets.
 *
 * Returns: (transfer none) (element-type MaplibreNativeFfiOpenGlBorrowedTexture): the items
 */
GPtrArray*
maplibre_native_ffi_open_gl_borrowed_textures_target_get_depth_textures(
  MaplibreNativeFfiOpenGlBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_open_gl_borrowed_textures_target_set_depth_textures:
 * @value: (array length=value_count): the items
 *
 * The `depth_textures` member.
 */
void maplibre_native_ffi_open_gl_borrowed_textures_target_set_depth_textures(
  MaplibreNativeFfiOpenGlBorrowedTexturesTarget* self,
  const MaplibreNativeFfiOpenGlBorrowedTexture* value, gsize value_count
);

/**
 * MaplibreNativeFfiOpenGlSurfaceTarget:
 *
 * Your OpenGL surface to present to, with the context that
 * `maplibre_native_ffi_gpu_device_wrap()` wrapped.
 *
 * The session makes its context current on the surface for each frame, and
 * swaps the surface's buffers to present.
 *
 * See `mln_open_gl_surface_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
/**
 * maplibre_native_ffi_open_gl_surface_target_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiOpenGlSurfaceTarget` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiOpenGlSurfaceTarget*
maplibre_native_ffi_open_gl_surface_target_new(void);

/**
 * MaplibreNativeFfiOpenGlSurfaceTarget:logical-size: (setter set_logical_size) (getter get_logical_size)
 *
 * The `logical_size` member.
 */
/**
 * maplibre_native_ffi_open_gl_surface_target_get_logical_size: (get-property logical-size)
 *
 * Gets `MaplibreNativeFfiOpenGlSurfaceTarget:logical-size`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiLogicalSize*
maplibre_native_ffi_open_gl_surface_target_get_logical_size(
  MaplibreNativeFfiOpenGlSurfaceTarget* self
);

/**
 * maplibre_native_ffi_open_gl_surface_target_set_logical_size: (set-property logical-size)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiOpenGlSurfaceTarget:logical-size`.
 */
void maplibre_native_ffi_open_gl_surface_target_set_logical_size(
  MaplibreNativeFfiOpenGlSurfaceTarget* self,
  const MaplibreNativeFfiLogicalSize* value
);

/**
 * MaplibreNativeFfiOpenGlSurfaceTarget:surface: (setter set_surface) (getter get_surface)
 *
 * Your `EGLSurface` on the context's display, with its config, or your `HDC`
 * with the context's pixel format.
 */
/**
 * maplibre_native_ffi_open_gl_surface_target_get_surface: (get-property surface)
 *
 * Gets `MaplibreNativeFfiOpenGlSurfaceTarget:surface`.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_open_gl_surface_target_get_surface(
  MaplibreNativeFfiOpenGlSurfaceTarget* self
);

/**
 * maplibre_native_ffi_open_gl_surface_target_set_surface: (set-property surface)
 *
 * Sets `MaplibreNativeFfiOpenGlSurfaceTarget:surface`.
 */
void maplibre_native_ffi_open_gl_surface_target_set_surface(
  MaplibreNativeFfiOpenGlSurfaceTarget* self, gpointer value
);

GType maplibre_native_ffi_open_gl_texture_frame_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_OPEN_GL_TEXTURE_FRAME \
  (maplibre_native_ffi_open_gl_texture_frame_get_type())

/**
 * maplibre_native_ffi_open_gl_texture_frame_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiOpenGlTextureFrame*
maplibre_native_ffi_open_gl_texture_frame_copy(
  const MaplibreNativeFfiOpenGlTextureFrame* self
);

/**
 * maplibre_native_ffi_open_gl_texture_frame_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_open_gl_texture_frame_free(
  MaplibreNativeFfiOpenGlTextureFrame* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiOpenGlTextureFrame,
  maplibre_native_ffi_open_gl_texture_frame_free
)

/**
 * MaplibreNativeFfiPluginEntryPointModule:
 *
 * A plugin loaded directly from an in-process entry function pointer.
 *
 * See `mln_plugin_entry_point_module` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
 */
/**
 * maplibre_native_ffi_plugin_entry_point_module_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiPluginEntryPointModule` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiPluginEntryPointModule*
maplibre_native_ffi_plugin_entry_point_module_new(void);

/**
 * MaplibreNativeFfiPluginEntryPointModule:entry: (setter set_entry) (getter get_entry)
 *
 * Plugin entry point to invoke synchronously during loading.
 */
/**
 * maplibre_native_ffi_plugin_entry_point_module_get_entry: (get-property entry)
 *
 * Gets `MaplibreNativeFfiPluginEntryPointModule:entry`.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_plugin_entry_point_module_get_entry(
  MaplibreNativeFfiPluginEntryPointModule* self
);

/**
 * maplibre_native_ffi_plugin_entry_point_module_set_entry: (set-property entry)
 *
 * Sets `MaplibreNativeFfiPluginEntryPointModule:entry`.
 */
void maplibre_native_ffi_plugin_entry_point_module_set_entry(
  MaplibreNativeFfiPluginEntryPointModule* self, gpointer value
);

/**
 * MaplibreNativeFfiPluginEntryPointModule:user-data: (setter set_user_data) (getter get_user_data)
 *
 * Optional opaque context pointer forwarded to `entry`.
 */
/**
 * maplibre_native_ffi_plugin_entry_point_module_get_user_data: (get-property user-data)
 *
 * Gets `MaplibreNativeFfiPluginEntryPointModule:user-data`.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_plugin_entry_point_module_get_user_data(
  MaplibreNativeFfiPluginEntryPointModule* self
);

/**
 * maplibre_native_ffi_plugin_entry_point_module_set_user_data: (set-property user-data)
 *
 * Sets `MaplibreNativeFfiPluginEntryPointModule:user-data`.
 */
void maplibre_native_ffi_plugin_entry_point_module_set_user_data(
  MaplibreNativeFfiPluginEntryPointModule* self, gpointer value
);

/**
 * MaplibreNativeFfiPluginEntryPointModule:config: (setter set_config) (getter get_config)
 *
 * Optional opaque configuration bytes forwarded to `entry`.
 */
/**
 * maplibre_native_ffi_plugin_entry_point_module_get_config: (get-property config)
 *
 * Gets `MaplibreNativeFfiPluginEntryPointModule:config`.
 *
 * Returns: (transfer none) (nullable): the bytes
 */
GBytes* maplibre_native_ffi_plugin_entry_point_module_get_config(
  MaplibreNativeFfiPluginEntryPointModule* self
);

/**
 * maplibre_native_ffi_plugin_entry_point_module_set_config: (set-property config)
 * @value: (nullable): the bytes
 *
 * Sets `MaplibreNativeFfiPluginEntryPointModule:config`.
 */
void maplibre_native_ffi_plugin_entry_point_module_set_config(
  MaplibreNativeFfiPluginEntryPointModule* self, GBytes* value
);

/**
 * MaplibreNativeFfiPluginGeometrySourceOptions:
 *
 * Default GeoJSON tiling options for a
 * `maplibre_native_ffi_plugin_source_kind_options_get_geometry` plugin source.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_plugin_geometry_source_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
/**
 * maplibre_native_ffi_plugin_geometry_source_options_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiPluginGeometrySourceOptions` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiPluginGeometrySourceOptions*
maplibre_native_ffi_plugin_geometry_source_options_new(void);

/**
 * MaplibreNativeFfiPluginGeometrySourceOptions:buffer: (setter set_buffer) (getter get_buffer)
 *
 * Default GeoJSON tile buffer width in pixels (default 128). `buffer` \* 8192 /
 * `tile_size` must be at most 65535.
 */
/**
 * maplibre_native_ffi_plugin_geometry_source_options_get_buffer: (get-property buffer)
 *
 * Gets `MaplibreNativeFfiPluginGeometrySourceOptions:buffer`.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_plugin_geometry_source_options_get_buffer(
  MaplibreNativeFfiPluginGeometrySourceOptions* self
);

/**
 * maplibre_native_ffi_plugin_geometry_source_options_has_buffer:
 *
 * Whether `MaplibreNativeFfiPluginGeometrySourceOptions:buffer` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_plugin_geometry_source_options_has_buffer(
  MaplibreNativeFfiPluginGeometrySourceOptions* self
);

/**
 * maplibre_native_ffi_plugin_geometry_source_options_set_buffer: (set-property buffer)
 *
 * Sets `MaplibreNativeFfiPluginGeometrySourceOptions:buffer`.
 */
void maplibre_native_ffi_plugin_geometry_source_options_set_buffer(
  MaplibreNativeFfiPluginGeometrySourceOptions* self, guint32 value
);

/**
 * MaplibreNativeFfiPluginGeometrySourceOptions:tolerance: (setter set_tolerance) (getter get_tolerance)
 *
 * Default GeoJSON simplification tolerance in pixels (default 0.375).
 */
/**
 * maplibre_native_ffi_plugin_geometry_source_options_get_tolerance: (get-property tolerance)
 *
 * Gets `MaplibreNativeFfiPluginGeometrySourceOptions:tolerance`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_plugin_geometry_source_options_get_tolerance(
  MaplibreNativeFfiPluginGeometrySourceOptions* self
);

/**
 * maplibre_native_ffi_plugin_geometry_source_options_has_tolerance:
 *
 * Whether `MaplibreNativeFfiPluginGeometrySourceOptions:tolerance` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_plugin_geometry_source_options_has_tolerance(
  MaplibreNativeFfiPluginGeometrySourceOptions* self
);

/**
 * maplibre_native_ffi_plugin_geometry_source_options_set_tolerance: (set-property tolerance)
 *
 * Sets `MaplibreNativeFfiPluginGeometrySourceOptions:tolerance`.
 */
void maplibre_native_ffi_plugin_geometry_source_options_set_tolerance(
  MaplibreNativeFfiPluginGeometrySourceOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiPluginGeometrySourceOptions:clip: (setter set_clip) (getter get_clip)
 *
 * Default whether to cut GeoJSON geometry at the outer edge of a tile's margin
 * (default false).
 */
/**
 * maplibre_native_ffi_plugin_geometry_source_options_get_clip: (get-property clip)
 *
 * Gets `MaplibreNativeFfiPluginGeometrySourceOptions:clip`.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_plugin_geometry_source_options_get_clip(
  MaplibreNativeFfiPluginGeometrySourceOptions* self
);

/**
 * maplibre_native_ffi_plugin_geometry_source_options_has_clip:
 *
 * Whether `MaplibreNativeFfiPluginGeometrySourceOptions:clip` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_plugin_geometry_source_options_has_clip(
  MaplibreNativeFfiPluginGeometrySourceOptions* self
);

/**
 * maplibre_native_ffi_plugin_geometry_source_options_set_clip: (set-property clip)
 *
 * Sets `MaplibreNativeFfiPluginGeometrySourceOptions:clip`.
 */
void maplibre_native_ffi_plugin_geometry_source_options_set_clip(
  MaplibreNativeFfiPluginGeometrySourceOptions* self, gboolean value
);

/**
 * MaplibreNativeFfiPluginGeometrySourceOptions:wrap: (setter set_wrap) (getter get_wrap)
 *
 * Default whether to wrap GeoJSON geometry across the antimeridian (default
 * false).
 */
/**
 * maplibre_native_ffi_plugin_geometry_source_options_get_wrap: (get-property wrap)
 *
 * Gets `MaplibreNativeFfiPluginGeometrySourceOptions:wrap`.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_plugin_geometry_source_options_get_wrap(
  MaplibreNativeFfiPluginGeometrySourceOptions* self
);

/**
 * maplibre_native_ffi_plugin_geometry_source_options_has_wrap:
 *
 * Whether `MaplibreNativeFfiPluginGeometrySourceOptions:wrap` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_plugin_geometry_source_options_has_wrap(
  MaplibreNativeFfiPluginGeometrySourceOptions* self
);

/**
 * maplibre_native_ffi_plugin_geometry_source_options_set_wrap: (set-property wrap)
 *
 * Sets `MaplibreNativeFfiPluginGeometrySourceOptions:wrap`.
 */
void maplibre_native_ffi_plugin_geometry_source_options_set_wrap(
  MaplibreNativeFfiPluginGeometrySourceOptions* self, gboolean value
);

/**
 * MaplibreNativeFfiPluginLibraryPathModule:
 *
 * A plugin loaded from a shared library file on disk.
 *
 * See `mln_plugin_library_path_module` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
 */
/**
 * maplibre_native_ffi_plugin_library_path_module_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiPluginLibraryPathModule` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiPluginLibraryPathModule*
maplibre_native_ffi_plugin_library_path_module_new(void);

/**
 * MaplibreNativeFfiPluginLibraryPathModule:path: (setter set_path) (getter get_path)
 *
 * Filesystem path to the shared library (`.so`, `.dylib`, `.dll`).
 */
/**
 * maplibre_native_ffi_plugin_library_path_module_get_path: (get-property path)
 *
 * Gets `MaplibreNativeFfiPluginLibraryPathModule:path`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_plugin_library_path_module_get_path(
  MaplibreNativeFfiPluginLibraryPathModule* self
);

/**
 * maplibre_native_ffi_plugin_library_path_module_set_path: (set-property path)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiPluginLibraryPathModule:path`.
 */
void maplibre_native_ffi_plugin_library_path_module_set_path(
  MaplibreNativeFfiPluginLibraryPathModule* self, const char* value
);

/**
 * MaplibreNativeFfiPluginLibraryPathModule:symbol: (setter set_symbol) (getter get_symbol)
 *
 * Exported entry symbol name. Empty defaults to `"mln_plugin_entry"`.
 */
/**
 * maplibre_native_ffi_plugin_library_path_module_get_symbol: (get-property symbol)
 *
 * Gets `MaplibreNativeFfiPluginLibraryPathModule:symbol`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_plugin_library_path_module_get_symbol(
  MaplibreNativeFfiPluginLibraryPathModule* self
);

/**
 * maplibre_native_ffi_plugin_library_path_module_set_symbol: (set-property symbol)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiPluginLibraryPathModule:symbol`.
 */
void maplibre_native_ffi_plugin_library_path_module_set_symbol(
  MaplibreNativeFfiPluginLibraryPathModule* self, const char* value
);

/**
 * MaplibreNativeFfiPluginLibraryPathModule:config: (setter set_config) (getter get_config)
 *
 * Optional opaque configuration bytes forwarded to the plugin entry point.
 */
/**
 * maplibre_native_ffi_plugin_library_path_module_get_config: (get-property config)
 *
 * Gets `MaplibreNativeFfiPluginLibraryPathModule:config`.
 *
 * Returns: (transfer none) (nullable): the bytes
 */
GBytes* maplibre_native_ffi_plugin_library_path_module_get_config(
  MaplibreNativeFfiPluginLibraryPathModule* self
);

/**
 * maplibre_native_ffi_plugin_library_path_module_set_config: (set-property config)
 * @value: (nullable): the bytes
 *
 * Sets `MaplibreNativeFfiPluginLibraryPathModule:config`.
 */
void maplibre_native_ffi_plugin_library_path_module_set_config(
  MaplibreNativeFfiPluginLibraryPathModule* self, GBytes* value
);

/**
 * MaplibreNativeFfiPluginWebModule:
 *
 * A separately compiled WebAssembly plugin module for the browser.
 *
 * See `mln_plugin_web_module` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
 */
/**
 * maplibre_native_ffi_plugin_web_module_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiPluginWebModule` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiPluginWebModule* maplibre_native_ffi_plugin_web_module_new(
  void
);

/**
 * MaplibreNativeFfiPluginWebModule:module: (setter set_module) (getter get_module)
 *
 * A compiled `WebAssembly.Module` inserted via `mlnWebObjectInsert()`.
 *
 * The library retains its own reference to the module before
 * `maplibre_native_ffi_registry_builder_load_plugin()` returns, so you may
 * release the handle right after the call.
 */
/**
 * maplibre_native_ffi_plugin_web_module_get_module: (get-property module)
 *
 * Gets `MaplibreNativeFfiPluginWebModule:module`.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_plugin_web_module_get_module(
  MaplibreNativeFfiPluginWebModule* self
);

/**
 * maplibre_native_ffi_plugin_web_module_set_module: (set-property module)
 *
 * Sets `MaplibreNativeFfiPluginWebModule:module`.
 */
void maplibre_native_ffi_plugin_web_module_set_module(
  MaplibreNativeFfiPluginWebModule* self, guint32 value
);

/**
 * MaplibreNativeFfiPluginWebModule:config: (setter set_config) (getter get_config)
 *
 * Optional opaque configuration bytes forwarded to the plugin entry point.
 */
/**
 * maplibre_native_ffi_plugin_web_module_get_config: (get-property config)
 *
 * Gets `MaplibreNativeFfiPluginWebModule:config`.
 *
 * Returns: (transfer none) (nullable): the bytes
 */
GBytes* maplibre_native_ffi_plugin_web_module_get_config(
  MaplibreNativeFfiPluginWebModule* self
);

/**
 * maplibre_native_ffi_plugin_web_module_set_config: (set-property config)
 * @value: (nullable): the bytes
 *
 * Sets `MaplibreNativeFfiPluginWebModule:config`.
 */
void maplibre_native_ffi_plugin_web_module_set_config(
  MaplibreNativeFfiPluginWebModule* self, GBytes* value
);

/**
 * MaplibreNativeFfiPluginModule:
 *
 * A compiled plugin module to load into a registry builder via
 * `maplibre_native_ffi_registry_builder_load_plugin()`.
 *
 * See `mln_plugin_module` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
 */
GType maplibre_native_ffi_plugin_module_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_PLUGIN_MODULE \
  (maplibre_native_ffi_plugin_module_get_type())

/**
 * maplibre_native_ffi_plugin_module_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiPluginModule* maplibre_native_ffi_plugin_module_copy(
  const MaplibreNativeFfiPluginModule* self
);

/**
 * maplibre_native_ffi_plugin_module_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_plugin_module_free(
  MaplibreNativeFfiPluginModule* self
);

/**
 * maplibre_native_ffi_plugin_module_new_library_path: (constructor)
 * @value: the value
 *
 * The `library_path` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiPluginModule*
maplibre_native_ffi_plugin_module_new_library_path(
  MaplibreNativeFfiPluginLibraryPathModule* value
);

/**
 * maplibre_native_ffi_plugin_module_is_library_path:
 *
 * Whether the value holds `maplibre_native_ffi_plugin_module_get_library_path`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_plugin_module_is_library_path(
  const MaplibreNativeFfiPluginModule* self
);

/**
 * maplibre_native_ffi_plugin_module_get_library_path:
 *
 * The `library_path` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiPluginLibraryPathModule*
maplibre_native_ffi_plugin_module_get_library_path(
  const MaplibreNativeFfiPluginModule* self
);

/**
 * maplibre_native_ffi_plugin_module_new_entry_point: (constructor)
 * @value: the value
 *
 * The `entry_point` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiPluginModule*
maplibre_native_ffi_plugin_module_new_entry_point(
  MaplibreNativeFfiPluginEntryPointModule* value
);

/**
 * maplibre_native_ffi_plugin_module_is_entry_point:
 *
 * Whether the value holds `maplibre_native_ffi_plugin_module_get_entry_point`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_plugin_module_is_entry_point(
  const MaplibreNativeFfiPluginModule* self
);

/**
 * maplibre_native_ffi_plugin_module_get_entry_point:
 *
 * The `entry_point` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiPluginEntryPointModule*
maplibre_native_ffi_plugin_module_get_entry_point(
  const MaplibreNativeFfiPluginModule* self
);

/**
 * maplibre_native_ffi_plugin_module_new_web_module: (constructor)
 * @value: the value
 *
 * The `web_module` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiPluginModule* maplibre_native_ffi_plugin_module_new_web_module(
  MaplibreNativeFfiPluginWebModule* value
);

/**
 * maplibre_native_ffi_plugin_module_is_web_module:
 *
 * Whether the value holds `maplibre_native_ffi_plugin_module_get_web_module`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_plugin_module_is_web_module(
  const MaplibreNativeFfiPluginModule* self
);

/**
 * maplibre_native_ffi_plugin_module_get_web_module:
 *
 * The `web_module` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiPluginWebModule*
maplibre_native_ffi_plugin_module_get_web_module(
  const MaplibreNativeFfiPluginModule* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiPluginModule, maplibre_native_ffi_plugin_module_free
)

/**
 * MaplibreNativeFfiPluginRasterDemSourceOptions:
 *
 * Default elevation options for a
 * `maplibre_native_ffi_plugin_source_kind_options_get_raster_dem` plugin
 * source.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_plugin_raster_dem_source_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
/**
 * maplibre_native_ffi_plugin_raster_dem_source_options_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiPluginRasterDemSourceOptions` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiPluginRasterDemSourceOptions*
maplibre_native_ffi_plugin_raster_dem_source_options_new(void);

/**
 * MaplibreNativeFfiPluginRasterDemSourceOptions:encoding: (setter set_encoding) (getter get_encoding)
 *
 * Default elevation pixel encoding (default
 * `MAPLIBRE_NATIVE_FFI_STYLE_RASTER_DEM_ENCODING_MAPBOX`).
 */
/**
 * maplibre_native_ffi_plugin_raster_dem_source_options_get_encoding: (get-property encoding)
 *
 * Gets `MaplibreNativeFfiPluginRasterDemSourceOptions:encoding`.
 *
 * Returns: the value
 */
MaplibreNativeFfiStyleRasterDemEncoding
maplibre_native_ffi_plugin_raster_dem_source_options_get_encoding(
  MaplibreNativeFfiPluginRasterDemSourceOptions* self
);

/**
 * maplibre_native_ffi_plugin_raster_dem_source_options_has_encoding:
 *
 * Whether `MaplibreNativeFfiPluginRasterDemSourceOptions:encoding` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_plugin_raster_dem_source_options_has_encoding(
  MaplibreNativeFfiPluginRasterDemSourceOptions* self
);

/**
 * maplibre_native_ffi_plugin_raster_dem_source_options_set_encoding: (set-property encoding)
 *
 * Sets `MaplibreNativeFfiPluginRasterDemSourceOptions:encoding`.
 */
void maplibre_native_ffi_plugin_raster_dem_source_options_set_encoding(
  MaplibreNativeFfiPluginRasterDemSourceOptions* self,
  MaplibreNativeFfiStyleRasterDemEncoding value
);

/**
 * MaplibreNativeFfiPluginSourceHandler:
 *
 * Callback registration for a plugin source type, passed to
 * `maplibre_native_ffi_registry_builder_register_source_type()`.
 *
 * See `mln_plugin_source_handler` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
GType maplibre_native_ffi_plugin_source_handler_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_PLUGIN_SOURCE_HANDLER \
  (maplibre_native_ffi_plugin_source_handler_get_type())

/**
 * maplibre_native_ffi_plugin_source_handler_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiPluginSourceHandler` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiPluginSourceHandler*
maplibre_native_ffi_plugin_source_handler_new(void);

/**
 * maplibre_native_ffi_plugin_source_handler_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiPluginSourceHandler*
maplibre_native_ffi_plugin_source_handler_copy(
  const MaplibreNativeFfiPluginSourceHandler* self
);

/**
 * maplibre_native_ffi_plugin_source_handler_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_plugin_source_handler_free(
  MaplibreNativeFfiPluginSourceHandler* self
);

/**
 * maplibre_native_ffi_plugin_source_handler_set_fetch_tile:
 * @callback: (scope notified) (closure user_data) (destroy notify) (nullable): the callback
 * @user_data: the data to pass to `callback`
 * @notify: the function that frees `user_data` after the last call
 *
 * Asks a plugin source to load a tile.
 *
 * Answer `request` now or later from any thread with
 * `maplibre_native_ffi_tile_request_deliver()`. Releasing `request` without an
 * answer fails the tile load.
 *
 * See `mln_plugin_source_fetch_tile_callback` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
void maplibre_native_ffi_plugin_source_handler_set_fetch_tile(
  MaplibreNativeFfiPluginSourceHandler* self,
  MaplibreNativeFfiPluginSourceFetchTileCallback callback, gpointer user_data,
  GDestroyNotify notify
);

/**
 * maplibre_native_ffi_plugin_source_handler_set_cancel_tile:
 * @callback: (scope notified) (closure user_data) (destroy notify) (nullable): the callback
 * @user_data: the data to pass to `callback`
 * @notify: the function that frees `user_data` after the last call
 *
 * Reports that the map no longer needs a previously requested tile.
 *
 * See `mln_plugin_source_cancel_tile_callback` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
void maplibre_native_ffi_plugin_source_handler_set_cancel_tile(
  MaplibreNativeFfiPluginSourceHandler* self,
  MaplibreNativeFfiPluginSourceCancelTileCallback callback, gpointer user_data,
  GDestroyNotify notify
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiPluginSourceHandler,
  maplibre_native_ffi_plugin_source_handler_free
)

/**
 * MaplibreNativeFfiPluginSourceKindOptions:
 *
 * Kind-specific defaults for a plugin source type, tagged by `kind`.
 *
 * See `mln_plugin_source_kind_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
GType maplibre_native_ffi_plugin_source_kind_options_get_type(
  void
) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_PLUGIN_SOURCE_KIND_OPTIONS \
  (maplibre_native_ffi_plugin_source_kind_options_get_type())

/**
 * maplibre_native_ffi_plugin_source_kind_options_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiPluginSourceKindOptions*
maplibre_native_ffi_plugin_source_kind_options_copy(
  const MaplibreNativeFfiPluginSourceKindOptions* self
);

/**
 * maplibre_native_ffi_plugin_source_kind_options_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_plugin_source_kind_options_free(
  MaplibreNativeFfiPluginSourceKindOptions* self
);

/**
 * maplibre_native_ffi_plugin_source_kind_options_new_geometry: (constructor)
 * @value: the value
 *
 * The `geometry` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiPluginSourceKindOptions*
maplibre_native_ffi_plugin_source_kind_options_new_geometry(
  MaplibreNativeFfiPluginGeometrySourceOptions* value
);

/**
 * maplibre_native_ffi_plugin_source_kind_options_is_geometry:
 *
 * Whether the value holds `maplibre_native_ffi_plugin_source_kind_options_get_geometry`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_plugin_source_kind_options_is_geometry(
  const MaplibreNativeFfiPluginSourceKindOptions* self
);

/**
 * maplibre_native_ffi_plugin_source_kind_options_get_geometry:
 *
 * The `geometry` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiPluginGeometrySourceOptions*
maplibre_native_ffi_plugin_source_kind_options_get_geometry(
  const MaplibreNativeFfiPluginSourceKindOptions* self
);

/**
 * maplibre_native_ffi_plugin_source_kind_options_new_raster_dem: (constructor)
 * @value: the value
 *
 * The `raster_dem` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiPluginSourceKindOptions*
maplibre_native_ffi_plugin_source_kind_options_new_raster_dem(
  MaplibreNativeFfiPluginRasterDemSourceOptions* value
);

/**
 * maplibre_native_ffi_plugin_source_kind_options_is_raster_dem:
 *
 * Whether the value holds `maplibre_native_ffi_plugin_source_kind_options_get_raster_dem`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_plugin_source_kind_options_is_raster_dem(
  const MaplibreNativeFfiPluginSourceKindOptions* self
);

/**
 * maplibre_native_ffi_plugin_source_kind_options_get_raster_dem:
 *
 * The `raster_dem` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiPluginRasterDemSourceOptions*
maplibre_native_ffi_plugin_source_kind_options_get_raster_dem(
  const MaplibreNativeFfiPluginSourceKindOptions* self
);

/**
 * maplibre_native_ffi_plugin_source_kind_options_new_raster: (constructor)
 *
 * The `raster` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiPluginSourceKindOptions*
maplibre_native_ffi_plugin_source_kind_options_new_raster(void);

/**
 * maplibre_native_ffi_plugin_source_kind_options_is_raster:
 *
 * Whether the value is the `raster` variant.
 *
 * Returns: whether the value is the variant
 */
gboolean maplibre_native_ffi_plugin_source_kind_options_is_raster(
  const MaplibreNativeFfiPluginSourceKindOptions* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiPluginSourceKindOptions,
  maplibre_native_ffi_plugin_source_kind_options_free
)

/**
 * MaplibreNativeFfiPluginSourceTypeOptions:
 *
 * Configuration and defaults for a plugin source type registered with
 * `maplibre_native_ffi_registry_builder_register_source_type()`.
 *
 * When style JSON creates a source of this type, standard members (`minzoom`,
 * `maxzoom`, `tileSize`, `scheme`, `bounds`, `attribution`, and kind-specific
 * members such as `encoding`, `buffer`, `tolerance`, `clip`, and `wrap`)
 * override these defaults for that source instance, and the raw JSON object is
 * preserved and passed to `fetch_tile` and `cancel_tile`.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_plugin_source_type_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
/**
 * maplibre_native_ffi_plugin_source_type_options_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiPluginSourceTypeOptions` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiPluginSourceTypeOptions*
maplibre_native_ffi_plugin_source_type_options_new(void);

/**
 * MaplibreNativeFfiPluginSourceTypeOptions:name: (setter set_name) (getter get_name)
 *
 * Style JSON `"type"` name for this source type. Must not be empty.
 */
/**
 * maplibre_native_ffi_plugin_source_type_options_get_name: (get-property name)
 *
 * Gets `MaplibreNativeFfiPluginSourceTypeOptions:name`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_plugin_source_type_options_get_name(
  MaplibreNativeFfiPluginSourceTypeOptions* self
);

/**
 * maplibre_native_ffi_plugin_source_type_options_set_name: (set-property name)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiPluginSourceTypeOptions:name`.
 */
void maplibre_native_ffi_plugin_source_type_options_set_name(
  MaplibreNativeFfiPluginSourceTypeOptions* self, const char* value
);

/**
 * MaplibreNativeFfiPluginSourceTypeOptions:kind-options: (setter set_kind_options) (getter get_kind_options)
 *
 * Kind-specific default options, tagged by `kind`.
 */
/**
 * maplibre_native_ffi_plugin_source_type_options_get_kind_options: (get-property kind-options)
 *
 * Gets `MaplibreNativeFfiPluginSourceTypeOptions:kind-options`.
 *
 * Returns: (transfer none) (nullable): the value
 */
MaplibreNativeFfiPluginSourceKindOptions*
maplibre_native_ffi_plugin_source_type_options_get_kind_options(
  MaplibreNativeFfiPluginSourceTypeOptions* self
);

/**
 * maplibre_native_ffi_plugin_source_type_options_set_kind_options: (set-property kind-options)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiPluginSourceTypeOptions:kind-options`.
 */
void maplibre_native_ffi_plugin_source_type_options_set_kind_options(
  MaplibreNativeFfiPluginSourceTypeOptions* self,
  const MaplibreNativeFfiPluginSourceKindOptions* value
);

/**
 * MaplibreNativeFfiPluginSourceTypeOptions:min-zoom: (setter set_min_zoom) (getter get_min_zoom)
 *
 * Default minimum zoom level (whole number in \[0, 32\]; default 0).
 */
/**
 * maplibre_native_ffi_plugin_source_type_options_get_min_zoom: (get-property min-zoom)
 *
 * Gets `MaplibreNativeFfiPluginSourceTypeOptions:min-zoom`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_plugin_source_type_options_get_min_zoom(
  MaplibreNativeFfiPluginSourceTypeOptions* self
);

/**
 * maplibre_native_ffi_plugin_source_type_options_has_min_zoom:
 *
 * Whether `MaplibreNativeFfiPluginSourceTypeOptions:min-zoom` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_plugin_source_type_options_has_min_zoom(
  MaplibreNativeFfiPluginSourceTypeOptions* self
);

/**
 * maplibre_native_ffi_plugin_source_type_options_set_min_zoom: (set-property min-zoom)
 *
 * Sets `MaplibreNativeFfiPluginSourceTypeOptions:min-zoom`.
 */
void maplibre_native_ffi_plugin_source_type_options_set_min_zoom(
  MaplibreNativeFfiPluginSourceTypeOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiPluginSourceTypeOptions:max-zoom: (setter set_max_zoom) (getter get_max_zoom)
 *
 * Default maximum zoom level (whole number in \[0, 32\]; default 22).
 */
/**
 * maplibre_native_ffi_plugin_source_type_options_get_max_zoom: (get-property max-zoom)
 *
 * Gets `MaplibreNativeFfiPluginSourceTypeOptions:max-zoom`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_plugin_source_type_options_get_max_zoom(
  MaplibreNativeFfiPluginSourceTypeOptions* self
);

/**
 * maplibre_native_ffi_plugin_source_type_options_has_max_zoom:
 *
 * Whether `MaplibreNativeFfiPluginSourceTypeOptions:max-zoom` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_plugin_source_type_options_has_max_zoom(
  MaplibreNativeFfiPluginSourceTypeOptions* self
);

/**
 * maplibre_native_ffi_plugin_source_type_options_set_max_zoom: (set-property max-zoom)
 *
 * Sets `MaplibreNativeFfiPluginSourceTypeOptions:max-zoom`.
 */
void maplibre_native_ffi_plugin_source_type_options_set_max_zoom(
  MaplibreNativeFfiPluginSourceTypeOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiPluginSourceTypeOptions:tile-size: (setter set_tile_size) (getter get_tile_size)
 *
 * Default width of a tile in pixels, a power of two in \[1, 8192\] (default
 * 512).
 */
/**
 * maplibre_native_ffi_plugin_source_type_options_get_tile_size: (get-property tile-size)
 *
 * Gets `MaplibreNativeFfiPluginSourceTypeOptions:tile-size`.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_plugin_source_type_options_get_tile_size(
  MaplibreNativeFfiPluginSourceTypeOptions* self
);

/**
 * maplibre_native_ffi_plugin_source_type_options_has_tile_size:
 *
 * Whether `MaplibreNativeFfiPluginSourceTypeOptions:tile-size` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_plugin_source_type_options_has_tile_size(
  MaplibreNativeFfiPluginSourceTypeOptions* self
);

/**
 * maplibre_native_ffi_plugin_source_type_options_set_tile_size: (set-property tile-size)
 *
 * Sets `MaplibreNativeFfiPluginSourceTypeOptions:tile-size`.
 */
void maplibre_native_ffi_plugin_source_type_options_set_tile_size(
  MaplibreNativeFfiPluginSourceTypeOptions* self, guint32 value
);

/**
 * MaplibreNativeFfiPluginSourceTypeOptions:scheme: (setter set_scheme) (getter get_scheme)
 *
 * Default tile row scheme (default
 * `MAPLIBRE_NATIVE_FFI_PLUGIN_TILE_SCHEME_XYZ`).
 */
/**
 * maplibre_native_ffi_plugin_source_type_options_get_scheme: (get-property scheme)
 *
 * Gets `MaplibreNativeFfiPluginSourceTypeOptions:scheme`.
 *
 * Returns: the value
 */
MaplibreNativeFfiPluginTileScheme
maplibre_native_ffi_plugin_source_type_options_get_scheme(
  MaplibreNativeFfiPluginSourceTypeOptions* self
);

/**
 * maplibre_native_ffi_plugin_source_type_options_has_scheme:
 *
 * Whether `MaplibreNativeFfiPluginSourceTypeOptions:scheme` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_plugin_source_type_options_has_scheme(
  MaplibreNativeFfiPluginSourceTypeOptions* self
);

/**
 * maplibre_native_ffi_plugin_source_type_options_set_scheme: (set-property scheme)
 *
 * Sets `MaplibreNativeFfiPluginSourceTypeOptions:scheme`.
 */
void maplibre_native_ffi_plugin_source_type_options_set_scheme(
  MaplibreNativeFfiPluginSourceTypeOptions* self,
  MaplibreNativeFfiPluginTileScheme value
);

/**
 * MaplibreNativeFfiPluginSourceTypeOptions:bounds: (setter set_bounds) (getter get_bounds)
 *
 * Default geographic bounds covering this source's tiles.
 */
/**
 * maplibre_native_ffi_plugin_source_type_options_get_bounds: (get-property bounds)
 *
 * Gets `MaplibreNativeFfiPluginSourceTypeOptions:bounds`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiLatLngBounds*
maplibre_native_ffi_plugin_source_type_options_get_bounds(
  MaplibreNativeFfiPluginSourceTypeOptions* self
);

/**
 * maplibre_native_ffi_plugin_source_type_options_has_bounds:
 *
 * Whether `MaplibreNativeFfiPluginSourceTypeOptions:bounds` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_plugin_source_type_options_has_bounds(
  MaplibreNativeFfiPluginSourceTypeOptions* self
);

/**
 * maplibre_native_ffi_plugin_source_type_options_set_bounds: (set-property bounds)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiPluginSourceTypeOptions:bounds`.
 */
void maplibre_native_ffi_plugin_source_type_options_set_bounds(
  MaplibreNativeFfiPluginSourceTypeOptions* self,
  const MaplibreNativeFfiLatLngBounds* value
);

/**
 * MaplibreNativeFfiPluginSourceTypeOptions:attribution: (setter set_attribution) (getter get_attribution)
 *
 * Default attribution text.
 */
/**
 * maplibre_native_ffi_plugin_source_type_options_get_attribution: (get-property attribution)
 *
 * Gets `MaplibreNativeFfiPluginSourceTypeOptions:attribution`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_plugin_source_type_options_get_attribution(
  MaplibreNativeFfiPluginSourceTypeOptions* self
);

/**
 * maplibre_native_ffi_plugin_source_type_options_has_attribution:
 *
 * Whether `MaplibreNativeFfiPluginSourceTypeOptions:attribution` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_plugin_source_type_options_has_attribution(
  MaplibreNativeFfiPluginSourceTypeOptions* self
);

/**
 * maplibre_native_ffi_plugin_source_type_options_set_attribution: (set-property attribution)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiPluginSourceTypeOptions:attribution`.
 */
void maplibre_native_ffi_plugin_source_type_options_set_attribution(
  MaplibreNativeFfiPluginSourceTypeOptions* self, const char* value
);

/**
 * MaplibreNativeFfiPluginSourceTypeOptions:fetches-optional: (setter set_fetches_optional) (getter get_fetches_optional)
 *
 * Whether the source also fetches optional (prefetch/fallback) tiles. Defaults
 * to false (only required tiles are fetched).
 */
/**
 * maplibre_native_ffi_plugin_source_type_options_get_fetches_optional: (get-property fetches-optional)
 *
 * Gets `MaplibreNativeFfiPluginSourceTypeOptions:fetches-optional`.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_plugin_source_type_options_get_fetches_optional(
  MaplibreNativeFfiPluginSourceTypeOptions* self
);

/**
 * maplibre_native_ffi_plugin_source_type_options_has_fetches_optional:
 *
 * Whether `MaplibreNativeFfiPluginSourceTypeOptions:fetches-optional` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_plugin_source_type_options_has_fetches_optional(
  MaplibreNativeFfiPluginSourceTypeOptions* self
);

/**
 * maplibre_native_ffi_plugin_source_type_options_set_fetches_optional: (set-property fetches-optional)
 *
 * Sets `MaplibreNativeFfiPluginSourceTypeOptions:fetches-optional`.
 */
void maplibre_native_ffi_plugin_source_type_options_set_fetches_optional(
  MaplibreNativeFfiPluginSourceTypeOptions* self, gboolean value
);

/**
 * MaplibreNativeFfiPluginTileTimes:
 *
 * Cache timestamps for a delivered plugin source tile.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_plugin_tile_times` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
/**
 * maplibre_native_ffi_plugin_tile_times_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiPluginTileTimes` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiPluginTileTimes* maplibre_native_ffi_plugin_tile_times_new(
  void
);

/**
 * MaplibreNativeFfiPluginTileTimes:modified-unix-ms: (setter set_modified_unix_ms) (getter get_modified_unix_ms)
 *
 * The `modified_unix_ms` member.
 */
/**
 * maplibre_native_ffi_plugin_tile_times_get_modified_unix_ms: (get-property modified-unix-ms)
 *
 * Gets `MaplibreNativeFfiPluginTileTimes:modified-unix-ms`.
 *
 * Returns: the value
 */
gint64 maplibre_native_ffi_plugin_tile_times_get_modified_unix_ms(
  MaplibreNativeFfiPluginTileTimes* self
);

/**
 * maplibre_native_ffi_plugin_tile_times_has_modified_unix_ms:
 *
 * Whether `MaplibreNativeFfiPluginTileTimes:modified-unix-ms` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_plugin_tile_times_has_modified_unix_ms(
  MaplibreNativeFfiPluginTileTimes* self
);

/**
 * maplibre_native_ffi_plugin_tile_times_set_modified_unix_ms: (set-property modified-unix-ms)
 *
 * Sets `MaplibreNativeFfiPluginTileTimes:modified-unix-ms`.
 */
void maplibre_native_ffi_plugin_tile_times_set_modified_unix_ms(
  MaplibreNativeFfiPluginTileTimes* self, gint64 value
);

/**
 * MaplibreNativeFfiPluginTileTimes:expires-unix-ms: (setter set_expires_unix_ms) (getter get_expires_unix_ms)
 *
 * The `expires_unix_ms` member.
 */
/**
 * maplibre_native_ffi_plugin_tile_times_get_expires_unix_ms: (get-property expires-unix-ms)
 *
 * Gets `MaplibreNativeFfiPluginTileTimes:expires-unix-ms`.
 *
 * Returns: the value
 */
gint64 maplibre_native_ffi_plugin_tile_times_get_expires_unix_ms(
  MaplibreNativeFfiPluginTileTimes* self
);

/**
 * maplibre_native_ffi_plugin_tile_times_has_expires_unix_ms:
 *
 * Whether `MaplibreNativeFfiPluginTileTimes:expires-unix-ms` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_plugin_tile_times_has_expires_unix_ms(
  MaplibreNativeFfiPluginTileTimes* self
);

/**
 * maplibre_native_ffi_plugin_tile_times_set_expires_unix_ms: (set-property expires-unix-ms)
 *
 * Sets `MaplibreNativeFfiPluginTileTimes:expires-unix-ms`.
 */
void maplibre_native_ffi_plugin_tile_times_set_expires_unix_ms(
  MaplibreNativeFfiPluginTileTimes* self, gint64 value
);

/**
 * MaplibreNativeFfiPluginTileBytes:
 *
 * Binary tile payload with optional cache timestamps.
 *
 * See `mln_plugin_tile_bytes` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
/**
 * maplibre_native_ffi_plugin_tile_bytes_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiPluginTileBytes` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiPluginTileBytes* maplibre_native_ffi_plugin_tile_bytes_new(
  void
);

/**
 * MaplibreNativeFfiPluginTileBytes:bytes: (setter set_bytes) (getter get_bytes)
 *
 * The `bytes` member.
 */
/**
 * maplibre_native_ffi_plugin_tile_bytes_get_bytes: (get-property bytes)
 *
 * Gets `MaplibreNativeFfiPluginTileBytes:bytes`.
 *
 * Returns: (transfer none) (nullable): the bytes
 */
GBytes* maplibre_native_ffi_plugin_tile_bytes_get_bytes(
  MaplibreNativeFfiPluginTileBytes* self
);

/**
 * maplibre_native_ffi_plugin_tile_bytes_set_bytes: (set-property bytes)
 * @value: (nullable): the bytes
 *
 * Sets `MaplibreNativeFfiPluginTileBytes:bytes`.
 */
void maplibre_native_ffi_plugin_tile_bytes_set_bytes(
  MaplibreNativeFfiPluginTileBytes* self, GBytes* value
);

/**
 * MaplibreNativeFfiPluginTileBytes:times: (setter set_times) (getter get_times)
 *
 * The `times` member.
 */
/**
 * maplibre_native_ffi_plugin_tile_bytes_get_times: (get-property times)
 *
 * Gets `MaplibreNativeFfiPluginTileBytes:times`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiPluginTileTimes*
maplibre_native_ffi_plugin_tile_bytes_get_times(
  MaplibreNativeFfiPluginTileBytes* self
);

/**
 * maplibre_native_ffi_plugin_tile_bytes_set_times: (set-property times)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiPluginTileBytes:times`.
 */
void maplibre_native_ffi_plugin_tile_bytes_set_times(
  MaplibreNativeFfiPluginTileBytes* self,
  MaplibreNativeFfiPluginTileTimes* value
);

/**
 * MaplibreNativeFfiPluginTileCancelInfo:
 *
 * Details of a tile fetch cancelled by the map.
 *
 * See `mln_plugin_tile_cancel_info` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
GType maplibre_native_ffi_plugin_tile_cancel_info_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_PLUGIN_TILE_CANCEL_INFO \
  (maplibre_native_ffi_plugin_tile_cancel_info_get_type())

/**
 * maplibre_native_ffi_plugin_tile_cancel_info_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiPluginTileCancelInfo` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiPluginTileCancelInfo*
maplibre_native_ffi_plugin_tile_cancel_info_new(void);

/**
 * maplibre_native_ffi_plugin_tile_cancel_info_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiPluginTileCancelInfo*
maplibre_native_ffi_plugin_tile_cancel_info_copy(
  const MaplibreNativeFfiPluginTileCancelInfo* self
);

/**
 * maplibre_native_ffi_plugin_tile_cancel_info_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_plugin_tile_cancel_info_free(
  MaplibreNativeFfiPluginTileCancelInfo* self
);

/**
 * maplibre_native_ffi_plugin_tile_cancel_info_get_source_id:
 *
 * The source's ID in the map's style.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_plugin_tile_cancel_info_get_source_id(
  const MaplibreNativeFfiPluginTileCancelInfo* self
);

/**
 * maplibre_native_ffi_plugin_tile_cancel_info_get_options_json:
 *
 * Raw JSON of the source object from the style.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_plugin_tile_cancel_info_get_options_json(
  const MaplibreNativeFfiPluginTileCancelInfo* self
);

/**
 * maplibre_native_ffi_plugin_tile_cancel_info_get_tile_id:
 *
 * Tile coordinates (z, x, y), using the source's `scheme`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiCanonicalTileId*
maplibre_native_ffi_plugin_tile_cancel_info_get_tile_id(
  const MaplibreNativeFfiPluginTileCancelInfo* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiPluginTileCancelInfo,
  maplibre_native_ffi_plugin_tile_cancel_info_free
)

/**
 * MaplibreNativeFfiPluginTileError:
 *
 * Tile failure payload.
 *
 * See `mln_plugin_tile_error` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
/**
 * maplibre_native_ffi_plugin_tile_error_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiPluginTileError` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiPluginTileError* maplibre_native_ffi_plugin_tile_error_new(
  void
);

/**
 * MaplibreNativeFfiPluginTileError:message: (setter set_message) (getter get_message)
 *
 * The `message` member.
 */
/**
 * maplibre_native_ffi_plugin_tile_error_get_message: (get-property message)
 *
 * Gets `MaplibreNativeFfiPluginTileError:message`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_plugin_tile_error_get_message(
  MaplibreNativeFfiPluginTileError* self
);

/**
 * maplibre_native_ffi_plugin_tile_error_set_message: (set-property message)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiPluginTileError:message`.
 */
void maplibre_native_ffi_plugin_tile_error_set_message(
  MaplibreNativeFfiPluginTileError* self, const char* value
);

/**
 * MaplibreNativeFfiPluginTileError:retrying: (setter set_retrying) (getter get_retrying)
 *
 * When true, marks the tile eligible for retry (e.g. before a still frame).
 */
/**
 * maplibre_native_ffi_plugin_tile_error_get_retrying: (get-property retrying)
 *
 * Gets `MaplibreNativeFfiPluginTileError:retrying`.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_plugin_tile_error_get_retrying(
  MaplibreNativeFfiPluginTileError* self
);

/**
 * maplibre_native_ffi_plugin_tile_error_set_retrying: (set-property retrying)
 *
 * Sets `MaplibreNativeFfiPluginTileError:retrying`.
 */
void maplibre_native_ffi_plugin_tile_error_set_retrying(
  MaplibreNativeFfiPluginTileError* self, gboolean value
);

/**
 * MaplibreNativeFfiPluginTileFetchInfo:
 *
 * Details of a tile fetch requested from a plugin source.
 *
 * See `mln_plugin_tile_fetch_info` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
GType maplibre_native_ffi_plugin_tile_fetch_info_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_PLUGIN_TILE_FETCH_INFO \
  (maplibre_native_ffi_plugin_tile_fetch_info_get_type())

/**
 * maplibre_native_ffi_plugin_tile_fetch_info_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiPluginTileFetchInfo` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiPluginTileFetchInfo*
maplibre_native_ffi_plugin_tile_fetch_info_new(void);

/**
 * maplibre_native_ffi_plugin_tile_fetch_info_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiPluginTileFetchInfo*
maplibre_native_ffi_plugin_tile_fetch_info_copy(
  const MaplibreNativeFfiPluginTileFetchInfo* self
);

/**
 * maplibre_native_ffi_plugin_tile_fetch_info_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_plugin_tile_fetch_info_free(
  MaplibreNativeFfiPluginTileFetchInfo* self
);

/**
 * maplibre_native_ffi_plugin_tile_fetch_info_get_source_id:
 *
 * The source's ID in the map's style.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_plugin_tile_fetch_info_get_source_id(
  const MaplibreNativeFfiPluginTileFetchInfo* self
);

/**
 * maplibre_native_ffi_plugin_tile_fetch_info_get_options_json:
 *
 * Raw JSON of the source object from the style.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_plugin_tile_fetch_info_get_options_json(
  const MaplibreNativeFfiPluginTileFetchInfo* self
);

/**
 * maplibre_native_ffi_plugin_tile_fetch_info_get_tile_id:
 *
 * Tile coordinates (z, x, y), using the source's `scheme`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiCanonicalTileId*
maplibre_native_ffi_plugin_tile_fetch_info_get_tile_id(
  const MaplibreNativeFfiPluginTileFetchInfo* self
);

/**
 * maplibre_native_ffi_plugin_tile_fetch_info_get_necessity:
 *
 * How urgently the map needs the tile.
 *
 * Returns: the value
 */
MaplibreNativeFfiPluginTileNecessity
maplibre_native_ffi_plugin_tile_fetch_info_get_necessity(
  const MaplibreNativeFfiPluginTileFetchInfo* self
);

/**
 * maplibre_native_ffi_plugin_tile_fetch_info_get_projection_name:
 *
 * Active map projection name (`"mercator"` or a registered CRS name).
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_plugin_tile_fetch_info_get_projection_name(
  const MaplibreNativeFfiPluginTileFetchInfo* self
);

/**
 * maplibre_native_ffi_plugin_tile_fetch_info_get_tile_bounds:
 *
 * Tile bounding box in the active projection's CRS coordinates.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiCrsBounds*
maplibre_native_ffi_plugin_tile_fetch_info_get_tile_bounds(
  const MaplibreNativeFfiPluginTileFetchInfo* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiPluginTileFetchInfo,
  maplibre_native_ffi_plugin_tile_fetch_info_free
)

/**
 * MaplibreNativeFfiPluginTileJson:
 *
 * UTF-8 GeoJSON payload with optional cache timestamps.
 *
 * See `mln_plugin_tile_json` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
/**
 * maplibre_native_ffi_plugin_tile_json_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiPluginTileJson` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiPluginTileJson* maplibre_native_ffi_plugin_tile_json_new(void);

/**
 * MaplibreNativeFfiPluginTileJson:json: (setter set_json) (getter get_json)
 *
 * The `json` member.
 */
/**
 * maplibre_native_ffi_plugin_tile_json_get_json: (get-property json)
 *
 * Gets `MaplibreNativeFfiPluginTileJson:json`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_plugin_tile_json_get_json(
  MaplibreNativeFfiPluginTileJson* self
);

/**
 * maplibre_native_ffi_plugin_tile_json_set_json: (set-property json)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiPluginTileJson:json`.
 */
void maplibre_native_ffi_plugin_tile_json_set_json(
  MaplibreNativeFfiPluginTileJson* self, const char* value
);

/**
 * MaplibreNativeFfiPluginTileJson:times: (setter set_times) (getter get_times)
 *
 * The `times` member.
 */
/**
 * maplibre_native_ffi_plugin_tile_json_get_times: (get-property times)
 *
 * Gets `MaplibreNativeFfiPluginTileJson:times`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiPluginTileTimes*
maplibre_native_ffi_plugin_tile_json_get_times(
  MaplibreNativeFfiPluginTileJson* self
);

/**
 * maplibre_native_ffi_plugin_tile_json_set_times: (set-property times)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiPluginTileJson:times`.
 */
void maplibre_native_ffi_plugin_tile_json_set_times(
  MaplibreNativeFfiPluginTileJson* self, MaplibreNativeFfiPluginTileTimes* value
);

/**
 * MaplibreNativeFfiPluginTileResponse:
 *
 * Answer to a plugin source tile request, passed to
 * `maplibre_native_ffi_tile_request_deliver()`.
 *
 * See `mln_plugin_tile_response` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
GType maplibre_native_ffi_plugin_tile_response_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_PLUGIN_TILE_RESPONSE \
  (maplibre_native_ffi_plugin_tile_response_get_type())

/**
 * maplibre_native_ffi_plugin_tile_response_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiPluginTileResponse*
maplibre_native_ffi_plugin_tile_response_copy(
  const MaplibreNativeFfiPluginTileResponse* self
);

/**
 * maplibre_native_ffi_plugin_tile_response_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_plugin_tile_response_free(
  MaplibreNativeFfiPluginTileResponse* self
);

/**
 * maplibre_native_ffi_plugin_tile_response_new_geojson: (constructor)
 * @value: the value
 *
 * The `geojson` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiPluginTileResponse*
maplibre_native_ffi_plugin_tile_response_new_geojson(
  MaplibreNativeFfiPluginTileJson* value
);

/**
 * maplibre_native_ffi_plugin_tile_response_is_geojson:
 *
 * Whether the value holds `maplibre_native_ffi_plugin_tile_response_get_geojson`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_plugin_tile_response_is_geojson(
  const MaplibreNativeFfiPluginTileResponse* self
);

/**
 * maplibre_native_ffi_plugin_tile_response_get_geojson:
 *
 * The `geojson` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiPluginTileJson*
maplibre_native_ffi_plugin_tile_response_get_geojson(
  const MaplibreNativeFfiPluginTileResponse* self
);

/**
 * maplibre_native_ffi_plugin_tile_response_new_mvt: (constructor)
 * @value: the value
 *
 * The `mvt` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiPluginTileResponse*
maplibre_native_ffi_plugin_tile_response_new_mvt(
  MaplibreNativeFfiPluginTileBytes* value
);

/**
 * maplibre_native_ffi_plugin_tile_response_is_mvt:
 *
 * Whether the value holds `maplibre_native_ffi_plugin_tile_response_get_mvt`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_plugin_tile_response_is_mvt(
  const MaplibreNativeFfiPluginTileResponse* self
);

/**
 * maplibre_native_ffi_plugin_tile_response_get_mvt:
 *
 * The `mvt` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiPluginTileBytes*
maplibre_native_ffi_plugin_tile_response_get_mvt(
  const MaplibreNativeFfiPluginTileResponse* self
);

/**
 * maplibre_native_ffi_plugin_tile_response_new_mlt: (constructor)
 * @value: the value
 *
 * The `mlt` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiPluginTileResponse*
maplibre_native_ffi_plugin_tile_response_new_mlt(
  MaplibreNativeFfiPluginTileBytes* value
);

/**
 * maplibre_native_ffi_plugin_tile_response_is_mlt:
 *
 * Whether the value holds `maplibre_native_ffi_plugin_tile_response_get_mlt`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_plugin_tile_response_is_mlt(
  const MaplibreNativeFfiPluginTileResponse* self
);

/**
 * maplibre_native_ffi_plugin_tile_response_get_mlt:
 *
 * The `mlt` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiPluginTileBytes*
maplibre_native_ffi_plugin_tile_response_get_mlt(
  const MaplibreNativeFfiPluginTileResponse* self
);

/**
 * maplibre_native_ffi_plugin_tile_response_new_encoded_image: (constructor)
 * @value: the value
 *
 * The `encoded_image` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiPluginTileResponse*
maplibre_native_ffi_plugin_tile_response_new_encoded_image(
  MaplibreNativeFfiPluginTileBytes* value
);

/**
 * maplibre_native_ffi_plugin_tile_response_is_encoded_image:
 *
 * Whether the value holds `maplibre_native_ffi_plugin_tile_response_get_encoded_image`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_plugin_tile_response_is_encoded_image(
  const MaplibreNativeFfiPluginTileResponse* self
);

/**
 * maplibre_native_ffi_plugin_tile_response_get_encoded_image:
 *
 * The `encoded_image` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiPluginTileBytes*
maplibre_native_ffi_plugin_tile_response_get_encoded_image(
  const MaplibreNativeFfiPluginTileResponse* self
);

/**
 * maplibre_native_ffi_plugin_tile_response_new_empty: (constructor)
 * @value: the value
 *
 * The `empty` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiPluginTileResponse*
maplibre_native_ffi_plugin_tile_response_new_empty(
  MaplibreNativeFfiPluginTileTimes* value
);

/**
 * maplibre_native_ffi_plugin_tile_response_is_empty:
 *
 * Whether the value holds `maplibre_native_ffi_plugin_tile_response_get_empty`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_plugin_tile_response_is_empty(
  const MaplibreNativeFfiPluginTileResponse* self
);

/**
 * maplibre_native_ffi_plugin_tile_response_get_empty:
 *
 * The `empty` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiPluginTileTimes*
maplibre_native_ffi_plugin_tile_response_get_empty(
  const MaplibreNativeFfiPluginTileResponse* self
);

/**
 * maplibre_native_ffi_plugin_tile_response_new_error: (constructor)
 * @value: the value
 *
 * The `error` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiPluginTileResponse*
maplibre_native_ffi_plugin_tile_response_new_error(
  MaplibreNativeFfiPluginTileError* value
);

/**
 * maplibre_native_ffi_plugin_tile_response_is_error:
 *
 * Whether the value holds `maplibre_native_ffi_plugin_tile_response_get_error`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_plugin_tile_response_is_error(
  const MaplibreNativeFfiPluginTileResponse* self
);

/**
 * maplibre_native_ffi_plugin_tile_response_get_error:
 *
 * The `error` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiPluginTileError*
maplibre_native_ffi_plugin_tile_response_get_error(
  const MaplibreNativeFfiPluginTileResponse* self
);

/**
 * maplibre_native_ffi_plugin_tile_response_new_missing: (constructor)
 *
 * No tile at this ID; allows the map to fall back to ancestor tiles.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiPluginTileResponse*
maplibre_native_ffi_plugin_tile_response_new_missing(void);

/**
 * maplibre_native_ffi_plugin_tile_response_is_missing:
 *
 * Whether the value is the `missing` variant.
 *
 * Returns: whether the value is the variant
 */
gboolean maplibre_native_ffi_plugin_tile_response_is_missing(
  const MaplibreNativeFfiPluginTileResponse* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiPluginTileResponse,
  maplibre_native_ffi_plugin_tile_response_free
)

/**
 * MaplibreNativeFfiPremultipliedRgba8Image:
 *
 * An image of 8-bit RGBA pixels whose colors are multiplied by their alpha.
 *
 * See `mln_premultiplied_rgba8_image` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
/**
 * maplibre_native_ffi_premultiplied_rgba8_image_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiPremultipliedRgba8Image` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiPremultipliedRgba8Image*
maplibre_native_ffi_premultiplied_rgba8_image_new(void);

/**
 * MaplibreNativeFfiPremultipliedRgba8Image:width: (setter set_width) (getter get_width)
 *
 * The `width` member.
 */
/**
 * maplibre_native_ffi_premultiplied_rgba8_image_get_width: (get-property width)
 *
 * Gets `MaplibreNativeFfiPremultipliedRgba8Image:width`.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_premultiplied_rgba8_image_get_width(
  MaplibreNativeFfiPremultipliedRgba8Image* self
);

/**
 * maplibre_native_ffi_premultiplied_rgba8_image_set_width: (set-property width)
 *
 * Sets `MaplibreNativeFfiPremultipliedRgba8Image:width`.
 */
void maplibre_native_ffi_premultiplied_rgba8_image_set_width(
  MaplibreNativeFfiPremultipliedRgba8Image* self, guint32 value
);

/**
 * MaplibreNativeFfiPremultipliedRgba8Image:height: (setter set_height) (getter get_height)
 *
 * The `height` member.
 */
/**
 * maplibre_native_ffi_premultiplied_rgba8_image_get_height: (get-property height)
 *
 * Gets `MaplibreNativeFfiPremultipliedRgba8Image:height`.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_premultiplied_rgba8_image_get_height(
  MaplibreNativeFfiPremultipliedRgba8Image* self
);

/**
 * maplibre_native_ffi_premultiplied_rgba8_image_set_height: (set-property height)
 *
 * Sets `MaplibreNativeFfiPremultipliedRgba8Image:height`.
 */
void maplibre_native_ffi_premultiplied_rgba8_image_set_height(
  MaplibreNativeFfiPremultipliedRgba8Image* self, guint32 value
);

/**
 * MaplibreNativeFfiPremultipliedRgba8Image:stride: (setter set_stride) (getter get_stride)
 *
 * The number of bytes from the start of one row to the start of the next, at
 * least `width` \* 4.
 */
/**
 * maplibre_native_ffi_premultiplied_rgba8_image_get_stride: (get-property stride)
 *
 * Gets `MaplibreNativeFfiPremultipliedRgba8Image:stride`.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_premultiplied_rgba8_image_get_stride(
  MaplibreNativeFfiPremultipliedRgba8Image* self
);

/**
 * maplibre_native_ffi_premultiplied_rgba8_image_set_stride: (set-property stride)
 *
 * Sets `MaplibreNativeFfiPremultipliedRgba8Image:stride`.
 */
void maplibre_native_ffi_premultiplied_rgba8_image_set_stride(
  MaplibreNativeFfiPremultipliedRgba8Image* self, guint32 value
);

/**
 * MaplibreNativeFfiPremultipliedRgba8Image:pixels: (setter set_pixels) (getter get_pixels)
 *
 * The rows of pixels, `stride` bytes apart, from the top row down.
 */
/**
 * maplibre_native_ffi_premultiplied_rgba8_image_get_pixels: (get-property pixels)
 *
 * Gets `MaplibreNativeFfiPremultipliedRgba8Image:pixels`.
 *
 * Returns: (transfer none) (nullable): the bytes
 */
GBytes* maplibre_native_ffi_premultiplied_rgba8_image_get_pixels(
  MaplibreNativeFfiPremultipliedRgba8Image* self
);

/**
 * maplibre_native_ffi_premultiplied_rgba8_image_set_pixels: (set-property pixels)
 * @value: (nullable): the bytes
 *
 * Sets `MaplibreNativeFfiPremultipliedRgba8Image:pixels`.
 */
void maplibre_native_ffi_premultiplied_rgba8_image_set_pixels(
  MaplibreNativeFfiPremultipliedRgba8Image* self, GBytes* value
);

GType maplibre_native_ffi_projected_meters_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_PROJECTED_METERS \
  (maplibre_native_ffi_projected_meters_get_type())

/**
 * maplibre_native_ffi_projected_meters_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiProjectedMeters* maplibre_native_ffi_projected_meters_copy(
  const MaplibreNativeFfiProjectedMeters* self
);

/**
 * maplibre_native_ffi_projected_meters_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_projected_meters_free(
  MaplibreNativeFfiProjectedMeters* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiProjectedMeters, maplibre_native_ffi_projected_meters_free
)

/**
 * MaplibreNativeFfiProjectionModeOptions:
 *
 * Settings that skew the map or draw it without perspective.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_projection_mode_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
/**
 * maplibre_native_ffi_projection_mode_options_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiProjectionModeOptions` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiProjectionModeOptions*
maplibre_native_ffi_projection_mode_options_new(void);

/**
 * MaplibreNativeFfiProjectionModeOptions:axonometric: (setter set_axonometric) (getter get_axonometric)
 *
 * Whether the map draws without perspective.
 */
/**
 * maplibre_native_ffi_projection_mode_options_get_axonometric: (get-property axonometric)
 *
 * Gets `MaplibreNativeFfiProjectionModeOptions:axonometric`.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_projection_mode_options_get_axonometric(
  MaplibreNativeFfiProjectionModeOptions* self
);

/**
 * maplibre_native_ffi_projection_mode_options_has_axonometric:
 *
 * Whether `MaplibreNativeFfiProjectionModeOptions:axonometric` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_projection_mode_options_has_axonometric(
  MaplibreNativeFfiProjectionModeOptions* self
);

/**
 * maplibre_native_ffi_projection_mode_options_set_axonometric: (set-property axonometric)
 *
 * Sets `MaplibreNativeFfiProjectionModeOptions:axonometric`.
 */
void maplibre_native_ffi_projection_mode_options_set_axonometric(
  MaplibreNativeFfiProjectionModeOptions* self, gboolean value
);

/**
 * MaplibreNativeFfiProjectionModeOptions:x-skew: (setter set_x_skew) (getter get_x_skew)
 *
 * The `x_skew` member.
 */
/**
 * maplibre_native_ffi_projection_mode_options_get_x_skew: (get-property x-skew)
 *
 * Gets `MaplibreNativeFfiProjectionModeOptions:x-skew`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_projection_mode_options_get_x_skew(
  MaplibreNativeFfiProjectionModeOptions* self
);

/**
 * maplibre_native_ffi_projection_mode_options_has_x_skew:
 *
 * Whether `MaplibreNativeFfiProjectionModeOptions:x-skew` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_projection_mode_options_has_x_skew(
  MaplibreNativeFfiProjectionModeOptions* self
);

/**
 * maplibre_native_ffi_projection_mode_options_set_x_skew: (set-property x-skew)
 *
 * Sets `MaplibreNativeFfiProjectionModeOptions:x-skew`.
 */
void maplibre_native_ffi_projection_mode_options_set_x_skew(
  MaplibreNativeFfiProjectionModeOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiProjectionModeOptions:y-skew: (setter set_y_skew) (getter get_y_skew)
 *
 * The `y_skew` member.
 */
/**
 * maplibre_native_ffi_projection_mode_options_get_y_skew: (get-property y-skew)
 *
 * Gets `MaplibreNativeFfiProjectionModeOptions:y-skew`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_projection_mode_options_get_y_skew(
  MaplibreNativeFfiProjectionModeOptions* self
);

/**
 * maplibre_native_ffi_projection_mode_options_has_y_skew:
 *
 * Whether `MaplibreNativeFfiProjectionModeOptions:y-skew` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_projection_mode_options_has_y_skew(
  MaplibreNativeFfiProjectionModeOptions* self
);

/**
 * maplibre_native_ffi_projection_mode_options_set_y_skew: (set-property y-skew)
 *
 * Sets `MaplibreNativeFfiProjectionModeOptions:y-skew`.
 */
void maplibre_native_ffi_projection_mode_options_set_y_skew(
  MaplibreNativeFfiProjectionModeOptions* self, gdouble value
);

GType maplibre_native_ffi_render_abandon_result_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RENDER_ABANDON_RESULT \
  (maplibre_native_ffi_render_abandon_result_get_type())

/**
 * maplibre_native_ffi_render_abandon_result_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiRenderAbandonResult*
maplibre_native_ffi_render_abandon_result_copy(
  const MaplibreNativeFfiRenderAbandonResult* self
);

/**
 * maplibre_native_ffi_render_abandon_result_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_render_abandon_result_free(
  MaplibreNativeFfiRenderAbandonResult* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiRenderAbandonResult,
  maplibre_native_ffi_render_abandon_result_free
)

/**
 * MaplibreNativeFfiWake:
 *
 * A callback that tells the caller when work is ready.
 *
 * Runs on the thread-default main context of the thread that started the call.
 *
 * See `mln_wake` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/wake_8h.html).
 */
GType maplibre_native_ffi_wake_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_WAKE (maplibre_native_ffi_wake_get_type())

/**
 * maplibre_native_ffi_wake_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiWake` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiWake* maplibre_native_ffi_wake_new(void);

/**
 * maplibre_native_ffi_wake_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiWake* maplibre_native_ffi_wake_copy(
  const MaplibreNativeFfiWake* self
);

/**
 * maplibre_native_ffi_wake_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_wake_free(MaplibreNativeFfiWake* self);

/**
 * maplibre_native_ffi_wake_set_callback:
 * @callback: (scope notified) (closure user_data) (destroy notify) (nullable): the callback
 * @user_data: the data to pass to `callback`
 * @notify: the function that frees `user_data` after the last call
 *
 * Null to turn the wake off.
 */
void maplibre_native_ffi_wake_set_callback(
  MaplibreNativeFfiWake* self, MaplibreNativeFfiWakeCallback callback,
  gpointer user_data, GDestroyNotify notify
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiWake, maplibre_native_ffi_wake_free
)

/**
 * MaplibreNativeFfiRenderAttachOptions:
 *
 * Options for attaching a render target to a map.
 *
 * See `mln_render_attach_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
/**
 * maplibre_native_ffi_render_attach_options_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiRenderAttachOptions` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiRenderAttachOptions*
maplibre_native_ffi_render_attach_options_new(void);

/**
 * MaplibreNativeFfiRenderAttachOptions:driver: (setter set_driver) (getter get_driver)
 *
 * The thread that runs the map's graphics work, which depends on the target:
 *
 * - `MAPLIBRE_NATIVE_FFI_RENDER_DRIVER_CALLER_GRAPHICS_THREAD` for a borrowed
 *   ring of WebGPU textures.
 * - `MAPLIBRE_NATIVE_FFI_RENDER_DRIVER_CORE_WORKER` for an offscreen target, a
 *   window, a DirectComposition visual, or an exported ring.
 * - `MAPLIBRE_NATIVE_FFI_RENDER_DRIVER_CALLER_GRAPHICS_THREAD` for a XAML
 *   `SwapChainPanel`, on the panel's UI thread.
 * - Either one for a web canvas or a borrowed ring of WebGL2 textures. In a
 *   browser both run on the thread that loaded the library:
 *   `MAPLIBRE_NATIVE_FFI_RENDER_DRIVER_CORE_WORKER` in the library's own tasks,
 *   and `MAPLIBRE_NATIVE_FFI_RENDER_DRIVER_CALLER_GRAPHICS_THREAD` when you
 *   service the map.
 * - Either one for a Metal layer, a Vulkan surface, an OpenGL surface, or a
 *   borrowed ring of Metal, Vulkan, D3D12, or OpenGL textures. A build may
 *   drive these on `MAPLIBRE_NATIVE_FFI_RENDER_DRIVER_CORE_WORKER` only, and
 *   fails an attach with
 *   `MAPLIBRE_NATIVE_FFI_RENDER_DRIVER_CALLER_GRAPHICS_THREAD` then.
 *
 * An attach with another driver fails with
 * `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED`.
 *
 * Until it is set, it holds 0, which names no value and which native code
 * rejects, whatever the property's default says.
 */
/**
 * maplibre_native_ffi_render_attach_options_get_driver: (get-property driver)
 *
 * Gets `MaplibreNativeFfiRenderAttachOptions:driver`.
 *
 * Returns: the value
 */
MaplibreNativeFfiRenderDriverKind
maplibre_native_ffi_render_attach_options_get_driver(
  MaplibreNativeFfiRenderAttachOptions* self
);

/**
 * maplibre_native_ffi_render_attach_options_set_driver: (set-property driver)
 *
 * Sets `MaplibreNativeFfiRenderAttachOptions:driver`.
 */
void maplibre_native_ffi_render_attach_options_set_driver(
  MaplibreNativeFfiRenderAttachOptions* self,
  MaplibreNativeFfiRenderDriverKind value
);

/**
 * MaplibreNativeFfiRenderAttachOptions:producer-sync-kinds: (setter set_producer_sync_kinds) (getter get_producer_sync_kinds)
 *
 * The kinds of `MaplibreNativeFfiGpuSync` that you can wait on before you read
 * an acquired frame. The map uses one of them that its target supports. Zero
 * lets the map pick a kind that names no object to wait on.
 */
/**
 * maplibre_native_ffi_render_attach_options_get_producer_sync_kinds: (get-property producer-sync-kinds)
 *
 * Gets `MaplibreNativeFfiRenderAttachOptions:producer-sync-kinds`.
 *
 * Returns: the value
 */
MaplibreNativeFfiGpuSyncKindFlag
maplibre_native_ffi_render_attach_options_get_producer_sync_kinds(
  MaplibreNativeFfiRenderAttachOptions* self
);

/**
 * maplibre_native_ffi_render_attach_options_set_producer_sync_kinds: (set-property producer-sync-kinds)
 *
 * Sets `MaplibreNativeFfiRenderAttachOptions:producer-sync-kinds`.
 */
void maplibre_native_ffi_render_attach_options_set_producer_sync_kinds(
  MaplibreNativeFfiRenderAttachOptions* self,
  MaplibreNativeFfiGpuSyncKindFlag value
);

/**
 * MaplibreNativeFfiRenderAttachOptions:frame-wake: (setter set_frame_wake) (getter get_frame_wake)
 *
 * Called when frame results are waiting for
 * `maplibre_native_ffi_map_drain_frame_results()`. It isn't called again until
 * a drain takes them. A call that the wake's queue holds is skipped when a
 * drain takes the results before the queue runs it.
 */
/**
 * maplibre_native_ffi_render_attach_options_get_frame_wake: (get-property frame-wake)
 *
 * Gets `MaplibreNativeFfiRenderAttachOptions:frame-wake`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiWake* maplibre_native_ffi_render_attach_options_get_frame_wake(
  MaplibreNativeFfiRenderAttachOptions* self
);

/**
 * maplibre_native_ffi_render_attach_options_set_frame_wake: (set-property frame-wake)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiRenderAttachOptions:frame-wake`.
 */
void maplibre_native_ffi_render_attach_options_set_frame_wake(
  MaplibreNativeFfiRenderAttachOptions* self, const MaplibreNativeFfiWake* value
);

/**
 * MaplibreNativeFfiRenderAttachOptions:redraw-wake: (setter set_redraw_wake) (getter get_redraw_wake)
 *
 * Called when the map has something new to draw. Demand a frame at your next
 * display refresh. It isn't called again until you demand a frame, or while the
 * map has no target. A call that the wake's queue holds is skipped when you
 * demand a frame before the queue runs it.
 */
/**
 * maplibre_native_ffi_render_attach_options_get_redraw_wake: (get-property redraw-wake)
 *
 * Gets `MaplibreNativeFfiRenderAttachOptions:redraw-wake`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiWake*
maplibre_native_ffi_render_attach_options_get_redraw_wake(
  MaplibreNativeFfiRenderAttachOptions* self
);

/**
 * maplibre_native_ffi_render_attach_options_set_redraw_wake: (set-property redraw-wake)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiRenderAttachOptions:redraw-wake`.
 */
void maplibre_native_ffi_render_attach_options_set_redraw_wake(
  MaplibreNativeFfiRenderAttachOptions* self, const MaplibreNativeFfiWake* value
);

/**
 * MaplibreNativeFfiRenderAttachOptions:driver-work-wake: (setter set_driver_work_wake) (getter get_driver_work_wake)
 *
 * Called when a target driven by
 * `MAPLIBRE_NATIVE_FFI_RENDER_DRIVER_CALLER_GRAPHICS_THREAD` has work for
 * `maplibre_native_ffi_map_service_driver_work()`. It isn't called again until
 * a service runs. It's never called on your graphics thread during a service:
 * the service runs the work that comes while it runs, so you can call
 * `maplibre_native_ffi_map_service_driver_work()` from the wake. A call that
 * the wake's queue holds is skipped when a service runs before the queue runs
 * it.
 */
/**
 * maplibre_native_ffi_render_attach_options_get_driver_work_wake: (get-property driver-work-wake)
 *
 * Gets `MaplibreNativeFfiRenderAttachOptions:driver-work-wake`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiWake*
maplibre_native_ffi_render_attach_options_get_driver_work_wake(
  MaplibreNativeFfiRenderAttachOptions* self
);

/**
 * maplibre_native_ffi_render_attach_options_set_driver_work_wake: (set-property driver-work-wake)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiRenderAttachOptions:driver-work-wake`.
 */
void maplibre_native_ffi_render_attach_options_set_driver_work_wake(
  MaplibreNativeFfiRenderAttachOptions* self, const MaplibreNativeFfiWake* value
);

/**
 * MaplibreNativeFfiRenderAttachOptions:keep-depth: (setter set_keep_depth) (getter get_keep_depth)
 *
 * Whether an exported ring keeps the depth and stencil of each frame for you,
 * so that you can draw into the frame depth-tested against the map, as
 * `MaplibreNativeFfiFrameProjection` says. The getter of the device's API, such
 * as `maplibre_native_ffi_acquired_frame_get_vulkan_texture()`, gets a frame's
 * depth texture on the device, and
 * `maplibre_native_ffi_acquired_frame_get_opaque_fd()` shares it across APIs
 * when `MaplibreNativeFfiGpuDeviceCapabilities.depth_export_kinds` has the
 * ring's kind. Keeping depth costs memory bandwidth, most on tile-based GPUs. A
 * borrowed ring keeps depth in the textures that you give it instead, a DXGI
 * exported ring on OpenGL keeps none, and the other targets keep none, so an
 * attach to them with `keep_depth` fails with
 * `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED`.
 */
/**
 * maplibre_native_ffi_render_attach_options_get_keep_depth: (get-property keep-depth)
 *
 * Gets `MaplibreNativeFfiRenderAttachOptions:keep-depth`.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_render_attach_options_get_keep_depth(
  MaplibreNativeFfiRenderAttachOptions* self
);

/**
 * maplibre_native_ffi_render_attach_options_set_keep_depth: (set-property keep-depth)
 *
 * Sets `MaplibreNativeFfiRenderAttachOptions:keep-depth`.
 */
void maplibre_native_ffi_render_attach_options_set_keep_depth(
  MaplibreNativeFfiRenderAttachOptions* self, gboolean value
);

GType maplibre_native_ffi_render_capabilities_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RENDER_CAPABILITIES \
  (maplibre_native_ffi_render_capabilities_get_type())

/**
 * maplibre_native_ffi_render_capabilities_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiRenderCapabilities*
maplibre_native_ffi_render_capabilities_copy(
  const MaplibreNativeFfiRenderCapabilities* self
);

/**
 * maplibre_native_ffi_render_capabilities_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_render_capabilities_free(
  MaplibreNativeFfiRenderCapabilities* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiRenderCapabilities,
  maplibre_native_ffi_render_capabilities_free
)

GType maplibre_native_ffi_render_frame_result_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RENDER_FRAME_RESULT \
  (maplibre_native_ffi_render_frame_result_get_type())

/**
 * maplibre_native_ffi_render_frame_result_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiRenderFrameResult*
maplibre_native_ffi_render_frame_result_copy(
  const MaplibreNativeFfiRenderFrameResult* self
);

/**
 * maplibre_native_ffi_render_frame_result_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_render_frame_result_free(
  MaplibreNativeFfiRenderFrameResult* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiRenderFrameResult,
  maplibre_native_ffi_render_frame_result_free
)

GType maplibre_native_ffi_render_snapshot_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RENDER_SNAPSHOT \
  (maplibre_native_ffi_render_snapshot_get_type())

/**
 * maplibre_native_ffi_render_snapshot_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiRenderSnapshot* maplibre_native_ffi_render_snapshot_copy(
  const MaplibreNativeFfiRenderSnapshot* self
);

/**
 * maplibre_native_ffi_render_snapshot_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_render_snapshot_free(
  MaplibreNativeFfiRenderSnapshot* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiRenderSnapshot, maplibre_native_ffi_render_snapshot_free
)

/**
 * MaplibreNativeFfiWin32WindowTarget:
 *
 * A Win32 window to present to.
 *
 * On an OpenGL device, the session sets the window's pixel format, so don't set
 * one yourself. While the window is minimized, frame demands finish with
 * `MAPLIBRE_NATIVE_FFI_RENDER_RESULT_TARGET_NOT_READY`.
 *
 * See `mln_win32_window_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
/**
 * maplibre_native_ffi_win32_window_target_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiWin32WindowTarget` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiWin32WindowTarget* maplibre_native_ffi_win32_window_target_new(
  void
);

/**
 * MaplibreNativeFfiWin32WindowTarget:logical-size: (setter set_logical_size) (getter get_logical_size)
 *
 * The `logical_size` member.
 */
/**
 * maplibre_native_ffi_win32_window_target_get_logical_size: (get-property logical-size)
 *
 * Gets `MaplibreNativeFfiWin32WindowTarget:logical-size`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiLogicalSize*
maplibre_native_ffi_win32_window_target_get_logical_size(
  MaplibreNativeFfiWin32WindowTarget* self
);

/**
 * maplibre_native_ffi_win32_window_target_set_logical_size: (set-property logical-size)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiWin32WindowTarget:logical-size`.
 */
void maplibre_native_ffi_win32_window_target_set_logical_size(
  MaplibreNativeFfiWin32WindowTarget* self,
  const MaplibreNativeFfiLogicalSize* value
);

/**
 * MaplibreNativeFfiWin32WindowTarget:window: (setter set_window) (getter get_window)
 *
 * Your `HWND`.
 */
/**
 * maplibre_native_ffi_win32_window_target_get_window: (get-property window)
 *
 * Gets `MaplibreNativeFfiWin32WindowTarget:window`.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_win32_window_target_get_window(
  MaplibreNativeFfiWin32WindowTarget* self
);

/**
 * maplibre_native_ffi_win32_window_target_set_window: (set-property window)
 *
 * Sets `MaplibreNativeFfiWin32WindowTarget:window`.
 */
void maplibre_native_ffi_win32_window_target_set_window(
  MaplibreNativeFfiWin32WindowTarget* self, gpointer value
);

/**
 * MaplibreNativeFfiXlibWindowTarget:
 *
 * An X11 window to present to, through Xlib.
 *
 * Keep the display connected until the session's detach completes.
 *
 * See `mln_xlib_window_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
/**
 * maplibre_native_ffi_xlib_window_target_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiXlibWindowTarget` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiXlibWindowTarget* maplibre_native_ffi_xlib_window_target_new(
  void
);

/**
 * MaplibreNativeFfiXlibWindowTarget:logical-size: (setter set_logical_size) (getter get_logical_size)
 *
 * The `logical_size` member.
 */
/**
 * maplibre_native_ffi_xlib_window_target_get_logical_size: (get-property logical-size)
 *
 * Gets `MaplibreNativeFfiXlibWindowTarget:logical-size`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiLogicalSize*
maplibre_native_ffi_xlib_window_target_get_logical_size(
  MaplibreNativeFfiXlibWindowTarget* self
);

/**
 * maplibre_native_ffi_xlib_window_target_set_logical_size: (set-property logical-size)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiXlibWindowTarget:logical-size`.
 */
void maplibre_native_ffi_xlib_window_target_set_logical_size(
  MaplibreNativeFfiXlibWindowTarget* self,
  const MaplibreNativeFfiLogicalSize* value
);

/**
 * MaplibreNativeFfiXlibWindowTarget:display: (setter set_display) (getter get_display)
 *
 * Your `Display*`.
 */
/**
 * maplibre_native_ffi_xlib_window_target_get_display: (get-property display)
 *
 * Gets `MaplibreNativeFfiXlibWindowTarget:display`.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_xlib_window_target_get_display(
  MaplibreNativeFfiXlibWindowTarget* self
);

/**
 * maplibre_native_ffi_xlib_window_target_set_display: (set-property display)
 *
 * Sets `MaplibreNativeFfiXlibWindowTarget:display`.
 */
void maplibre_native_ffi_xlib_window_target_set_display(
  MaplibreNativeFfiXlibWindowTarget* self, gpointer value
);

/**
 * MaplibreNativeFfiXlibWindowTarget:window: (setter set_window) (getter get_window)
 *
 * Your `Window`, on `display`.
 */
/**
 * maplibre_native_ffi_xlib_window_target_get_window: (get-property window)
 *
 * Gets `MaplibreNativeFfiXlibWindowTarget:window`.
 *
 * Returns: the value
 */
guint64 maplibre_native_ffi_xlib_window_target_get_window(
  MaplibreNativeFfiXlibWindowTarget* self
);

/**
 * maplibre_native_ffi_xlib_window_target_set_window: (set-property window)
 *
 * Sets `MaplibreNativeFfiXlibWindowTarget:window`.
 */
void maplibre_native_ffi_xlib_window_target_set_window(
  MaplibreNativeFfiXlibWindowTarget* self, guint64 value
);

/**
 * MaplibreNativeFfiWaylandSurfaceTarget:
 *
 * A Wayland surface to present to.
 *
 * Keep the display connected until the session's detach completes. On an OpenGL
 * device, if you also use EGL on the display, initialize it before you attach.
 *
 * See `mln_wayland_surface_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
/**
 * maplibre_native_ffi_wayland_surface_target_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiWaylandSurfaceTarget` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiWaylandSurfaceTarget*
maplibre_native_ffi_wayland_surface_target_new(void);

/**
 * MaplibreNativeFfiWaylandSurfaceTarget:logical-size: (setter set_logical_size) (getter get_logical_size)
 *
 * The `logical_size` member.
 */
/**
 * maplibre_native_ffi_wayland_surface_target_get_logical_size: (get-property logical-size)
 *
 * Gets `MaplibreNativeFfiWaylandSurfaceTarget:logical-size`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiLogicalSize*
maplibre_native_ffi_wayland_surface_target_get_logical_size(
  MaplibreNativeFfiWaylandSurfaceTarget* self
);

/**
 * maplibre_native_ffi_wayland_surface_target_set_logical_size: (set-property logical-size)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiWaylandSurfaceTarget:logical-size`.
 */
void maplibre_native_ffi_wayland_surface_target_set_logical_size(
  MaplibreNativeFfiWaylandSurfaceTarget* self,
  const MaplibreNativeFfiLogicalSize* value
);

/**
 * MaplibreNativeFfiWaylandSurfaceTarget:display: (setter set_display) (getter get_display)
 *
 * Your `wl_display*`.
 */
/**
 * maplibre_native_ffi_wayland_surface_target_get_display: (get-property display)
 *
 * Gets `MaplibreNativeFfiWaylandSurfaceTarget:display`.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_wayland_surface_target_get_display(
  MaplibreNativeFfiWaylandSurfaceTarget* self
);

/**
 * maplibre_native_ffi_wayland_surface_target_set_display: (set-property display)
 *
 * Sets `MaplibreNativeFfiWaylandSurfaceTarget:display`.
 */
void maplibre_native_ffi_wayland_surface_target_set_display(
  MaplibreNativeFfiWaylandSurfaceTarget* self, gpointer value
);

/**
 * MaplibreNativeFfiWaylandSurfaceTarget:surface: (setter set_surface) (getter get_surface)
 *
 * Your `wl_surface*`, on `display`.
 */
/**
 * maplibre_native_ffi_wayland_surface_target_get_surface: (get-property surface)
 *
 * Gets `MaplibreNativeFfiWaylandSurfaceTarget:surface`.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_wayland_surface_target_get_surface(
  MaplibreNativeFfiWaylandSurfaceTarget* self
);

/**
 * maplibre_native_ffi_wayland_surface_target_set_surface: (set-property surface)
 *
 * Sets `MaplibreNativeFfiWaylandSurfaceTarget:surface`.
 */
void maplibre_native_ffi_wayland_surface_target_set_surface(
  MaplibreNativeFfiWaylandSurfaceTarget* self, gpointer value
);

GType maplibre_native_ffi_vulkan_surface_target_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_VULKAN_SURFACE_TARGET \
  (maplibre_native_ffi_vulkan_surface_target_get_type())

/**
 * maplibre_native_ffi_vulkan_surface_target_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiVulkanSurfaceTarget*
maplibre_native_ffi_vulkan_surface_target_copy(
  const MaplibreNativeFfiVulkanSurfaceTarget* self
);

/**
 * maplibre_native_ffi_vulkan_surface_target_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_vulkan_surface_target_free(
  MaplibreNativeFfiVulkanSurfaceTarget* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiVulkanSurfaceTarget,
  maplibre_native_ffi_vulkan_surface_target_free
)

GType maplibre_native_ffi_vulkan_borrowed_texture_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_VULKAN_BORROWED_TEXTURE \
  (maplibre_native_ffi_vulkan_borrowed_texture_get_type())

/**
 * maplibre_native_ffi_vulkan_borrowed_texture_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiVulkanBorrowedTexture*
maplibre_native_ffi_vulkan_borrowed_texture_copy(
  const MaplibreNativeFfiVulkanBorrowedTexture* self
);

/**
 * maplibre_native_ffi_vulkan_borrowed_texture_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_vulkan_borrowed_texture_free(
  MaplibreNativeFfiVulkanBorrowedTexture* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiVulkanBorrowedTexture,
  maplibre_native_ffi_vulkan_borrowed_texture_free
)

/**
 * MaplibreNativeFfiVulkanBorrowedTexturesTarget:
 *
 * A ring of your Vulkan images to render into, on the Vulkan device that you
 * attach on.
 *
 * `physical_width` and `physical_height` give the images' size in pixels, which
 * is usually `logical_size` times the map's scale factor. Each image must have
 * that size, `format`, and `VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT`, and belong to
 * the device's `VkDevice`. The ring holds up to
 * `MAPLIBRE_NATIVE_FFI_TEXTURE_RING_MAX_DEPTH` distinct images.
 *
 * Give the ring `depth_textures` to draw into each frame depth-tested against
 * the map, as `MaplibreNativeFfiFrameProjection` says: one for each of
 * `textures`, at the same index, or none. Each frame clears the one at its
 * slot, renders the map's depth and stencil into it, stores them, and leaves it
 * in `depth_final_layout`, with `owner` as for the color image. They must have
 * the size of `textures`, `depth_format`, one sample, and
 * `VK_IMAGE_USAGE_DEPTH_STENCIL_ATTACHMENT_BIT`, and their views both the depth
 * and the stencil aspect.
 *
 * See `mln_vulkan_borrowed_textures_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
/**
 * maplibre_native_ffi_vulkan_borrowed_textures_target_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiVulkanBorrowedTexturesTarget` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiVulkanBorrowedTexturesTarget*
maplibre_native_ffi_vulkan_borrowed_textures_target_new(void);

/**
 * MaplibreNativeFfiVulkanBorrowedTexturesTarget:logical-size: (setter set_logical_size) (getter get_logical_size)
 *
 * The `logical_size` member.
 */
/**
 * maplibre_native_ffi_vulkan_borrowed_textures_target_get_logical_size: (get-property logical-size)
 *
 * Gets `MaplibreNativeFfiVulkanBorrowedTexturesTarget:logical-size`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiLogicalSize*
maplibre_native_ffi_vulkan_borrowed_textures_target_get_logical_size(
  MaplibreNativeFfiVulkanBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_vulkan_borrowed_textures_target_set_logical_size: (set-property logical-size)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiVulkanBorrowedTexturesTarget:logical-size`.
 */
void maplibre_native_ffi_vulkan_borrowed_textures_target_set_logical_size(
  MaplibreNativeFfiVulkanBorrowedTexturesTarget* self,
  const MaplibreNativeFfiLogicalSize* value
);

/**
 * MaplibreNativeFfiVulkanBorrowedTexturesTarget:physical-width: (setter set_physical_width) (getter get_physical_width)
 *
 * The `physical_width` member.
 */
/**
 * maplibre_native_ffi_vulkan_borrowed_textures_target_get_physical_width: (get-property physical-width)
 *
 * Gets `MaplibreNativeFfiVulkanBorrowedTexturesTarget:physical-width`.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_vulkan_borrowed_textures_target_get_physical_width(
  MaplibreNativeFfiVulkanBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_vulkan_borrowed_textures_target_set_physical_width: (set-property physical-width)
 *
 * Sets `MaplibreNativeFfiVulkanBorrowedTexturesTarget:physical-width`.
 */
void maplibre_native_ffi_vulkan_borrowed_textures_target_set_physical_width(
  MaplibreNativeFfiVulkanBorrowedTexturesTarget* self, guint32 value
);

/**
 * MaplibreNativeFfiVulkanBorrowedTexturesTarget:physical-height: (setter set_physical_height) (getter get_physical_height)
 *
 * The `physical_height` member.
 */
/**
 * maplibre_native_ffi_vulkan_borrowed_textures_target_get_physical_height: (get-property physical-height)
 *
 * Gets `MaplibreNativeFfiVulkanBorrowedTexturesTarget:physical-height`.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_vulkan_borrowed_textures_target_get_physical_height(
  MaplibreNativeFfiVulkanBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_vulkan_borrowed_textures_target_set_physical_height: (set-property physical-height)
 *
 * Sets `MaplibreNativeFfiVulkanBorrowedTexturesTarget:physical-height`.
 */
void maplibre_native_ffi_vulkan_borrowed_textures_target_set_physical_height(
  MaplibreNativeFfiVulkanBorrowedTexturesTarget* self, guint32 value
);

/**
 * maplibre_native_ffi_vulkan_borrowed_textures_target_get_textures:
 *
 * Gets the value that `maplibre_native_ffi_vulkan_borrowed_textures_target_set_textures` sets.
 *
 * Returns: (transfer none) (element-type MaplibreNativeFfiVulkanBorrowedTexture): the items
 */
GPtrArray* maplibre_native_ffi_vulkan_borrowed_textures_target_get_textures(
  MaplibreNativeFfiVulkanBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_vulkan_borrowed_textures_target_set_textures:
 * @value: (array length=value_count): the items
 *
 * The `textures` member.
 */
void maplibre_native_ffi_vulkan_borrowed_textures_target_set_textures(
  MaplibreNativeFfiVulkanBorrowedTexturesTarget* self,
  const MaplibreNativeFfiVulkanBorrowedTexture* value, gsize value_count
);

/**
 * MaplibreNativeFfiVulkanBorrowedTexturesTarget:format: (setter set_format) (getter get_format)
 *
 * The images' `VkFormat`.
 */
/**
 * maplibre_native_ffi_vulkan_borrowed_textures_target_get_format: (get-property format)
 *
 * Gets `MaplibreNativeFfiVulkanBorrowedTexturesTarget:format`.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_vulkan_borrowed_textures_target_get_format(
  MaplibreNativeFfiVulkanBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_vulkan_borrowed_textures_target_set_format: (set-property format)
 *
 * Sets `MaplibreNativeFfiVulkanBorrowedTexturesTarget:format`.
 */
void maplibre_native_ffi_vulkan_borrowed_textures_target_set_format(
  MaplibreNativeFfiVulkanBorrowedTexturesTarget* self, guint32 value
);

/**
 * MaplibreNativeFfiVulkanBorrowedTexturesTarget:final-layout: (setter set_final_layout) (getter get_final_layout)
 *
 * The `VkImageLayout` that each frame leaves its image in.
 */
/**
 * maplibre_native_ffi_vulkan_borrowed_textures_target_get_final_layout: (get-property final-layout)
 *
 * Gets `MaplibreNativeFfiVulkanBorrowedTexturesTarget:final-layout`.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_vulkan_borrowed_textures_target_get_final_layout(
  MaplibreNativeFfiVulkanBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_vulkan_borrowed_textures_target_set_final_layout: (set-property final-layout)
 *
 * Sets `MaplibreNativeFfiVulkanBorrowedTexturesTarget:final-layout`.
 */
void maplibre_native_ffi_vulkan_borrowed_textures_target_set_final_layout(
  MaplibreNativeFfiVulkanBorrowedTexturesTarget* self, guint32 value
);

/**
 * MaplibreNativeFfiVulkanBorrowedTexturesTarget:owner: (setter set_owner) (getter get_owner)
 *
 * The `owner` member.
 */
/**
 * maplibre_native_ffi_vulkan_borrowed_textures_target_get_owner: (get-property owner)
 *
 * Gets `MaplibreNativeFfiVulkanBorrowedTexturesTarget:owner`.
 *
 * Returns: the value
 */
MaplibreNativeFfiVulkanImageOwner
maplibre_native_ffi_vulkan_borrowed_textures_target_get_owner(
  MaplibreNativeFfiVulkanBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_vulkan_borrowed_textures_target_set_owner: (set-property owner)
 *
 * Sets `MaplibreNativeFfiVulkanBorrowedTexturesTarget:owner`.
 */
void maplibre_native_ffi_vulkan_borrowed_textures_target_set_owner(
  MaplibreNativeFfiVulkanBorrowedTexturesTarget* self,
  MaplibreNativeFfiVulkanImageOwner value
);

/**
 * maplibre_native_ffi_vulkan_borrowed_textures_target_get_depth_textures:
 *
 * Gets the value that `maplibre_native_ffi_vulkan_borrowed_textures_target_set_depth_textures` sets.
 *
 * Returns: (transfer none) (element-type MaplibreNativeFfiVulkanBorrowedTexture): the items
 */
GPtrArray*
maplibre_native_ffi_vulkan_borrowed_textures_target_get_depth_textures(
  MaplibreNativeFfiVulkanBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_vulkan_borrowed_textures_target_set_depth_textures:
 * @value: (array length=value_count): the items
 *
 * The `depth_textures` member.
 */
void maplibre_native_ffi_vulkan_borrowed_textures_target_set_depth_textures(
  MaplibreNativeFfiVulkanBorrowedTexturesTarget* self,
  const MaplibreNativeFfiVulkanBorrowedTexture* value, gsize value_count
);

/**
 * MaplibreNativeFfiVulkanBorrowedTexturesTarget:depth-format: (setter set_depth_format) (getter get_depth_format)
 *
 * The depth images' `VkFormat`, of
 * `MaplibreNativeFfiGpuDeviceCapabilities.depth_stencil_formats`.
 */
/**
 * maplibre_native_ffi_vulkan_borrowed_textures_target_get_depth_format: (get-property depth-format)
 *
 * Gets `MaplibreNativeFfiVulkanBorrowedTexturesTarget:depth-format`.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_vulkan_borrowed_textures_target_get_depth_format(
  MaplibreNativeFfiVulkanBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_vulkan_borrowed_textures_target_set_depth_format: (set-property depth-format)
 *
 * Sets `MaplibreNativeFfiVulkanBorrowedTexturesTarget:depth-format`.
 */
void maplibre_native_ffi_vulkan_borrowed_textures_target_set_depth_format(
  MaplibreNativeFfiVulkanBorrowedTexturesTarget* self, guint32 value
);

/**
 * MaplibreNativeFfiVulkanBorrowedTexturesTarget:depth-final-layout: (setter set_depth_final_layout) (getter get_depth_final_layout)
 *
 * The `VkImageLayout` that each frame leaves its depth image in.
 */
/**
 * maplibre_native_ffi_vulkan_borrowed_textures_target_get_depth_final_layout: (get-property depth-final-layout)
 *
 * Gets `MaplibreNativeFfiVulkanBorrowedTexturesTarget:depth-final-layout`.
 *
 * Returns: the value
 */
guint32
maplibre_native_ffi_vulkan_borrowed_textures_target_get_depth_final_layout(
  MaplibreNativeFfiVulkanBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_vulkan_borrowed_textures_target_set_depth_final_layout: (set-property depth-final-layout)
 *
 * Sets `MaplibreNativeFfiVulkanBorrowedTexturesTarget:depth-final-layout`.
 */
void maplibre_native_ffi_vulkan_borrowed_textures_target_set_depth_final_layout(
  MaplibreNativeFfiVulkanBorrowedTexturesTarget* self, guint32 value
);

GType maplibre_native_ffi_web_gpu_borrowed_texture_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_WEB_GPU_BORROWED_TEXTURE \
  (maplibre_native_ffi_web_gpu_borrowed_texture_get_type())

/**
 * maplibre_native_ffi_web_gpu_borrowed_texture_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiWebGpuBorrowedTexture*
maplibre_native_ffi_web_gpu_borrowed_texture_copy(
  const MaplibreNativeFfiWebGpuBorrowedTexture* self
);

/**
 * maplibre_native_ffi_web_gpu_borrowed_texture_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_web_gpu_borrowed_texture_free(
  MaplibreNativeFfiWebGpuBorrowedTexture* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiWebGpuBorrowedTexture,
  maplibre_native_ffi_web_gpu_borrowed_texture_free
)

/**
 * MaplibreNativeFfiWebGpuBorrowedTexturesTarget:
 *
 * A ring of your WebGPU textures to render into, on a WebGPU device that wraps
 * yours.
 *
 * `physical_width` and `physical_height` give the textures' size in pixels,
 * which is usually `logical_size` times the map's scale factor. Each texture
 * must be 2D with that size, `format`, one layer, one mip level, one sample,
 * and `GPUTextureUsage.RENDER_ATTACHMENT`. The ring holds up to
 * `MAPLIBRE_NATIVE_FFI_TEXTURE_RING_MAX_DEPTH` distinct textures.
 *
 * Give the ring `depth_textures` to draw into each frame depth-tested against
 * the map, as `MaplibreNativeFfiFrameProjection` says: one for each of
 * `textures`, at the same index, or none. Each frame clears the one at its
 * slot, renders the map's depth and stencil into it, and stores them. They must
 * be 2D with the size of `textures`, `depth_format`, one layer, one mip level,
 * one sample, and `GPUTextureUsage.RENDER_ATTACHMENT`.
 *
 * The ring renders on a device from `maplibre_native_ffi_gpu_device_wrap()`
 * with `maplibre_native_ffi_gpu_device_descriptor_get_web_gpu`, which no build
 * has yet: an attach with it fails with
 * `MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED`.
 *
 * See `mln_web_gpu_borrowed_textures_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
/**
 * maplibre_native_ffi_web_gpu_borrowed_textures_target_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiWebGpuBorrowedTexturesTarget` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiWebGpuBorrowedTexturesTarget*
maplibre_native_ffi_web_gpu_borrowed_textures_target_new(void);

/**
 * MaplibreNativeFfiWebGpuBorrowedTexturesTarget:logical-size: (setter set_logical_size) (getter get_logical_size)
 *
 * The `logical_size` member.
 */
/**
 * maplibre_native_ffi_web_gpu_borrowed_textures_target_get_logical_size: (get-property logical-size)
 *
 * Gets `MaplibreNativeFfiWebGpuBorrowedTexturesTarget:logical-size`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiLogicalSize*
maplibre_native_ffi_web_gpu_borrowed_textures_target_get_logical_size(
  MaplibreNativeFfiWebGpuBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_web_gpu_borrowed_textures_target_set_logical_size: (set-property logical-size)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiWebGpuBorrowedTexturesTarget:logical-size`.
 */
void maplibre_native_ffi_web_gpu_borrowed_textures_target_set_logical_size(
  MaplibreNativeFfiWebGpuBorrowedTexturesTarget* self,
  const MaplibreNativeFfiLogicalSize* value
);

/**
 * MaplibreNativeFfiWebGpuBorrowedTexturesTarget:physical-width: (setter set_physical_width) (getter get_physical_width)
 *
 * The `physical_width` member.
 */
/**
 * maplibre_native_ffi_web_gpu_borrowed_textures_target_get_physical_width: (get-property physical-width)
 *
 * Gets `MaplibreNativeFfiWebGpuBorrowedTexturesTarget:physical-width`.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_web_gpu_borrowed_textures_target_get_physical_width(
  MaplibreNativeFfiWebGpuBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_web_gpu_borrowed_textures_target_set_physical_width: (set-property physical-width)
 *
 * Sets `MaplibreNativeFfiWebGpuBorrowedTexturesTarget:physical-width`.
 */
void maplibre_native_ffi_web_gpu_borrowed_textures_target_set_physical_width(
  MaplibreNativeFfiWebGpuBorrowedTexturesTarget* self, guint32 value
);

/**
 * MaplibreNativeFfiWebGpuBorrowedTexturesTarget:physical-height: (setter set_physical_height) (getter get_physical_height)
 *
 * The `physical_height` member.
 */
/**
 * maplibre_native_ffi_web_gpu_borrowed_textures_target_get_physical_height: (get-property physical-height)
 *
 * Gets `MaplibreNativeFfiWebGpuBorrowedTexturesTarget:physical-height`.
 *
 * Returns: the value
 */
guint32
maplibre_native_ffi_web_gpu_borrowed_textures_target_get_physical_height(
  MaplibreNativeFfiWebGpuBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_web_gpu_borrowed_textures_target_set_physical_height: (set-property physical-height)
 *
 * Sets `MaplibreNativeFfiWebGpuBorrowedTexturesTarget:physical-height`.
 */
void maplibre_native_ffi_web_gpu_borrowed_textures_target_set_physical_height(
  MaplibreNativeFfiWebGpuBorrowedTexturesTarget* self, guint32 value
);

/**
 * maplibre_native_ffi_web_gpu_borrowed_textures_target_get_textures:
 *
 * Gets the value that `maplibre_native_ffi_web_gpu_borrowed_textures_target_set_textures` sets.
 *
 * Returns: (transfer none) (element-type MaplibreNativeFfiWebGpuBorrowedTexture): the items
 */
GPtrArray* maplibre_native_ffi_web_gpu_borrowed_textures_target_get_textures(
  MaplibreNativeFfiWebGpuBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_web_gpu_borrowed_textures_target_set_textures:
 * @value: (array length=value_count): the items
 *
 * The `textures` member.
 */
void maplibre_native_ffi_web_gpu_borrowed_textures_target_set_textures(
  MaplibreNativeFfiWebGpuBorrowedTexturesTarget* self,
  const MaplibreNativeFfiWebGpuBorrowedTexture* value, gsize value_count
);

/**
 * MaplibreNativeFfiWebGpuBorrowedTexturesTarget:format: (setter set_format) (getter get_format)
 *
 * The textures' `GPUTextureFormat`, such as `rgba8unorm`.
 */
/**
 * maplibre_native_ffi_web_gpu_borrowed_textures_target_get_format: (get-property format)
 *
 * Gets `MaplibreNativeFfiWebGpuBorrowedTexturesTarget:format`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_web_gpu_borrowed_textures_target_get_format(
  MaplibreNativeFfiWebGpuBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_web_gpu_borrowed_textures_target_set_format: (set-property format)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiWebGpuBorrowedTexturesTarget:format`.
 */
void maplibre_native_ffi_web_gpu_borrowed_textures_target_set_format(
  MaplibreNativeFfiWebGpuBorrowedTexturesTarget* self, const char* value
);

/**
 * maplibre_native_ffi_web_gpu_borrowed_textures_target_get_depth_textures:
 *
 * Gets the value that `maplibre_native_ffi_web_gpu_borrowed_textures_target_set_depth_textures` sets.
 *
 * Returns: (transfer none) (element-type MaplibreNativeFfiWebGpuBorrowedTexture): the items
 */
GPtrArray*
maplibre_native_ffi_web_gpu_borrowed_textures_target_get_depth_textures(
  MaplibreNativeFfiWebGpuBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_web_gpu_borrowed_textures_target_set_depth_textures:
 * @value: (array length=value_count): the items
 *
 * The `depth_textures` member.
 */
void maplibre_native_ffi_web_gpu_borrowed_textures_target_set_depth_textures(
  MaplibreNativeFfiWebGpuBorrowedTexturesTarget* self,
  const MaplibreNativeFfiWebGpuBorrowedTexture* value, gsize value_count
);

/**
 * MaplibreNativeFfiWebGpuBorrowedTexturesTarget:depth-format: (setter set_depth_format) (getter get_depth_format)
 *
 * The depth textures' `GPUTextureFormat`, of
 * `MaplibreNativeFfiGpuDeviceCapabilities.depth_stencil_formats`.
 */
/**
 * maplibre_native_ffi_web_gpu_borrowed_textures_target_get_depth_format: (get-property depth-format)
 *
 * Gets `MaplibreNativeFfiWebGpuBorrowedTexturesTarget:depth-format`.
 *
 * Returns: (transfer none): the text
 */
const char*
maplibre_native_ffi_web_gpu_borrowed_textures_target_get_depth_format(
  MaplibreNativeFfiWebGpuBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_web_gpu_borrowed_textures_target_set_depth_format: (set-property depth-format)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiWebGpuBorrowedTexturesTarget:depth-format`.
 */
void maplibre_native_ffi_web_gpu_borrowed_textures_target_set_depth_format(
  MaplibreNativeFfiWebGpuBorrowedTexturesTarget* self, const char* value
);

/**
 * MaplibreNativeFfiWebCanvasTarget:
 *
 * A canvas to present to.
 *
 * The session makes the canvas's "webgpu" or "webgl2" context with the device's
 * backend, and sets the canvas's size to `logical_size` at the map's scale
 * factor. Attached without a device, it renders with the build's backend: a
 * WebGPU build asks the browser for a device, and attaches once it has one. For
 * an OpenGL device that wraps your WebGL2 context, the canvas must be the
 * context's own.
 *
 * When the browser loses a WebGPU session's device, the session fails with
 * `MAPLIBRE_NATIVE_FFI_ERROR_TARGET_LOST`, and once you release it, you can
 * attach a new session to the canvas. After Chromium's GPU process restarts,
 * though, an `OffscreenCanvas` in a Web Worker shows no new frames, and the
 * worker gets no more animation frames: the page has to load again.
 *
 * See `mln_web_canvas_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
/**
 * maplibre_native_ffi_web_canvas_target_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiWebCanvasTarget` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiWebCanvasTarget* maplibre_native_ffi_web_canvas_target_new(
  void
);

/**
 * MaplibreNativeFfiWebCanvasTarget:logical-size: (setter set_logical_size) (getter get_logical_size)
 *
 * The `logical_size` member.
 */
/**
 * maplibre_native_ffi_web_canvas_target_get_logical_size: (get-property logical-size)
 *
 * Gets `MaplibreNativeFfiWebCanvasTarget:logical-size`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiLogicalSize*
maplibre_native_ffi_web_canvas_target_get_logical_size(
  MaplibreNativeFfiWebCanvasTarget* self
);

/**
 * maplibre_native_ffi_web_canvas_target_set_logical_size: (set-property logical-size)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiWebCanvasTarget:logical-size`.
 */
void maplibre_native_ffi_web_canvas_target_set_logical_size(
  MaplibreNativeFfiWebCanvasTarget* self,
  const MaplibreNativeFfiLogicalSize* value
);

/**
 * MaplibreNativeFfiWebCanvasTarget:canvas: (setter set_canvas) (getter get_canvas)
 *
 * An `OffscreenCanvas`, such as one from
 * `HTMLCanvasElement.transferControlToOffscreen()` that you posted to the
 * library's Web Worker, or an `HTMLCanvasElement` when the library runs on the
 * page's thread.
 */
/**
 * maplibre_native_ffi_web_canvas_target_get_canvas: (get-property canvas)
 *
 * Gets `MaplibreNativeFfiWebCanvasTarget:canvas`.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_web_canvas_target_get_canvas(
  MaplibreNativeFfiWebCanvasTarget* self
);

/**
 * maplibre_native_ffi_web_canvas_target_set_canvas: (set-property canvas)
 *
 * Sets `MaplibreNativeFfiWebCanvasTarget:canvas`.
 */
void maplibre_native_ffi_web_canvas_target_set_canvas(
  MaplibreNativeFfiWebCanvasTarget* self, guint32 value
);

/**
 * MaplibreNativeFfiWebCanvasTarget:format: (setter set_format) (getter get_format)
 *
 * For a WebGPU device, the `GPUTextureFormat` to configure the canvas with,
 * such as `bgra8unorm`. Empty for a format that the device's adapter prefers.
 */
/**
 * maplibre_native_ffi_web_canvas_target_get_format: (get-property format)
 *
 * Gets `MaplibreNativeFfiWebCanvasTarget:format`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_web_canvas_target_get_format(
  MaplibreNativeFfiWebCanvasTarget* self
);

/**
 * maplibre_native_ffi_web_canvas_target_set_format: (set-property format)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiWebCanvasTarget:format`.
 */
void maplibre_native_ffi_web_canvas_target_set_format(
  MaplibreNativeFfiWebCanvasTarget* self, const char* value
);

GType maplibre_native_ffi_web_gl_borrowed_texture_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_WEB_GL_BORROWED_TEXTURE \
  (maplibre_native_ffi_web_gl_borrowed_texture_get_type())

/**
 * maplibre_native_ffi_web_gl_borrowed_texture_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiWebGlBorrowedTexture*
maplibre_native_ffi_web_gl_borrowed_texture_copy(
  const MaplibreNativeFfiWebGlBorrowedTexture* self
);

/**
 * maplibre_native_ffi_web_gl_borrowed_texture_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_web_gl_borrowed_texture_free(
  MaplibreNativeFfiWebGlBorrowedTexture* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiWebGlBorrowedTexture,
  maplibre_native_ffi_web_gl_borrowed_texture_free
)

/**
 * MaplibreNativeFfiWebGlBorrowedTexturesTarget:
 *
 * A ring of your WebGL2 textures to render into, on an OpenGL device that
 * `maplibre_native_ffi_gpu_device_wrap()` made from your
 * `WebGL2RenderingContext`.
 *
 * `physical_width` and `physical_height` give the textures' size in pixels,
 * which is usually `logical_size` times the map's scale factor. Each texture
 * must be a `GL_TEXTURE_2D` texture of your context with `RGBA8` storage of
 * that size. The ring holds up to `MAPLIBRE_NATIVE_FFI_TEXTURE_RING_MAX_DEPTH`
 * distinct textures.
 *
 * Give the ring `depth_textures` to draw into each frame depth-tested against
 * the map, as `MaplibreNativeFfiFrameProjection` says: one for each of
 * `textures`, at the same index, or none. Each frame clears the one at its
 * slot, and renders the map's depth and stencil into it. They must be distinct
 * `GL_TEXTURE_2D` textures of your context, with storage of the size of
 * `textures` in a format of
 * `MaplibreNativeFfiGpuDeviceCapabilities.depth_stencil_formats`.
 *
 * See `mln_web_gl_borrowed_textures_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
/**
 * maplibre_native_ffi_web_gl_borrowed_textures_target_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiWebGlBorrowedTexturesTarget` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiWebGlBorrowedTexturesTarget*
maplibre_native_ffi_web_gl_borrowed_textures_target_new(void);

/**
 * MaplibreNativeFfiWebGlBorrowedTexturesTarget:logical-size: (setter set_logical_size) (getter get_logical_size)
 *
 * The `logical_size` member.
 */
/**
 * maplibre_native_ffi_web_gl_borrowed_textures_target_get_logical_size: (get-property logical-size)
 *
 * Gets `MaplibreNativeFfiWebGlBorrowedTexturesTarget:logical-size`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiLogicalSize*
maplibre_native_ffi_web_gl_borrowed_textures_target_get_logical_size(
  MaplibreNativeFfiWebGlBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_web_gl_borrowed_textures_target_set_logical_size: (set-property logical-size)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiWebGlBorrowedTexturesTarget:logical-size`.
 */
void maplibre_native_ffi_web_gl_borrowed_textures_target_set_logical_size(
  MaplibreNativeFfiWebGlBorrowedTexturesTarget* self,
  const MaplibreNativeFfiLogicalSize* value
);

/**
 * MaplibreNativeFfiWebGlBorrowedTexturesTarget:physical-width: (setter set_physical_width) (getter get_physical_width)
 *
 * The `physical_width` member.
 */
/**
 * maplibre_native_ffi_web_gl_borrowed_textures_target_get_physical_width: (get-property physical-width)
 *
 * Gets `MaplibreNativeFfiWebGlBorrowedTexturesTarget:physical-width`.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_web_gl_borrowed_textures_target_get_physical_width(
  MaplibreNativeFfiWebGlBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_web_gl_borrowed_textures_target_set_physical_width: (set-property physical-width)
 *
 * Sets `MaplibreNativeFfiWebGlBorrowedTexturesTarget:physical-width`.
 */
void maplibre_native_ffi_web_gl_borrowed_textures_target_set_physical_width(
  MaplibreNativeFfiWebGlBorrowedTexturesTarget* self, guint32 value
);

/**
 * MaplibreNativeFfiWebGlBorrowedTexturesTarget:physical-height: (setter set_physical_height) (getter get_physical_height)
 *
 * The `physical_height` member.
 */
/**
 * maplibre_native_ffi_web_gl_borrowed_textures_target_get_physical_height: (get-property physical-height)
 *
 * Gets `MaplibreNativeFfiWebGlBorrowedTexturesTarget:physical-height`.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_web_gl_borrowed_textures_target_get_physical_height(
  MaplibreNativeFfiWebGlBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_web_gl_borrowed_textures_target_set_physical_height: (set-property physical-height)
 *
 * Sets `MaplibreNativeFfiWebGlBorrowedTexturesTarget:physical-height`.
 */
void maplibre_native_ffi_web_gl_borrowed_textures_target_set_physical_height(
  MaplibreNativeFfiWebGlBorrowedTexturesTarget* self, guint32 value
);

/**
 * maplibre_native_ffi_web_gl_borrowed_textures_target_get_textures:
 *
 * Gets the value that `maplibre_native_ffi_web_gl_borrowed_textures_target_set_textures` sets.
 *
 * Returns: (transfer none) (element-type MaplibreNativeFfiWebGlBorrowedTexture): the items
 */
GPtrArray* maplibre_native_ffi_web_gl_borrowed_textures_target_get_textures(
  MaplibreNativeFfiWebGlBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_web_gl_borrowed_textures_target_set_textures:
 * @value: (array length=value_count): the items
 *
 * The `textures` member.
 */
void maplibre_native_ffi_web_gl_borrowed_textures_target_set_textures(
  MaplibreNativeFfiWebGlBorrowedTexturesTarget* self,
  const MaplibreNativeFfiWebGlBorrowedTexture* value, gsize value_count
);

/**
 * maplibre_native_ffi_web_gl_borrowed_textures_target_get_depth_textures:
 *
 * Gets the value that `maplibre_native_ffi_web_gl_borrowed_textures_target_set_depth_textures` sets.
 *
 * Returns: (transfer none) (element-type MaplibreNativeFfiWebGlBorrowedTexture): the items
 */
GPtrArray*
maplibre_native_ffi_web_gl_borrowed_textures_target_get_depth_textures(
  MaplibreNativeFfiWebGlBorrowedTexturesTarget* self
);

/**
 * maplibre_native_ffi_web_gl_borrowed_textures_target_set_depth_textures:
 * @value: (array length=value_count): the items
 *
 * The `depth_textures` member.
 */
void maplibre_native_ffi_web_gl_borrowed_textures_target_set_depth_textures(
  MaplibreNativeFfiWebGlBorrowedTexturesTarget* self,
  const MaplibreNativeFfiWebGlBorrowedTexture* value, gsize value_count
);

/**
 * MaplibreNativeFfiRenderTarget:
 *
 * What a render session renders into: one kind of target, and its descriptor.
 *
 * Every target has a size in logical pixels, which sets the map's size. The
 * session renders it at the map's scale factor. A borrowed or exported ring
 * hands each frame to you: acquire it with
 * `maplibre_native_ffi_map_acquire_frame()`, and release it with your GPU's
 * synchronization once you have read it.
 *
 * The session uses the objects that the descriptor names until a replacement or
 * release of the target completes, a detach or release of the session
 * completes, or an abandon of it returns, except as a kind's descriptor says. A
 * window target presents without waiting for the display, so demand at most one
 * frame per display refresh.
 *
 * See `mln_render_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
GType maplibre_native_ffi_render_target_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RENDER_TARGET \
  (maplibre_native_ffi_render_target_get_type())

/**
 * maplibre_native_ffi_render_target_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiRenderTarget* maplibre_native_ffi_render_target_copy(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_render_target_free(
  MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_new_offscreen: (constructor)
 * @value: the value
 *
 * The `offscreen` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiRenderTarget* maplibre_native_ffi_render_target_new_offscreen(
  const MaplibreNativeFfiOffscreenTarget* value
);

/**
 * maplibre_native_ffi_render_target_is_offscreen:
 *
 * Whether the value holds `maplibre_native_ffi_render_target_get_offscreen`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_render_target_is_offscreen(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_get_offscreen:
 *
 * The `offscreen` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiOffscreenTarget*
maplibre_native_ffi_render_target_get_offscreen(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_new_metal_layer: (constructor)
 * @value: the value
 *
 * The `metal_layer` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiRenderTarget*
maplibre_native_ffi_render_target_new_metal_layer(
  MaplibreNativeFfiMetalLayerTarget* value
);

/**
 * maplibre_native_ffi_render_target_is_metal_layer:
 *
 * Whether the value holds `maplibre_native_ffi_render_target_get_metal_layer`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_render_target_is_metal_layer(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_get_metal_layer:
 *
 * The `metal_layer` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiMetalLayerTarget*
maplibre_native_ffi_render_target_get_metal_layer(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_new_win32_window: (constructor)
 * @value: the value
 *
 * The `win32_window` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiRenderTarget*
maplibre_native_ffi_render_target_new_win32_window(
  MaplibreNativeFfiWin32WindowTarget* value
);

/**
 * maplibre_native_ffi_render_target_is_win32_window:
 *
 * Whether the value holds `maplibre_native_ffi_render_target_get_win32_window`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_render_target_is_win32_window(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_get_win32_window:
 *
 * The `win32_window` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiWin32WindowTarget*
maplibre_native_ffi_render_target_get_win32_window(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_new_xlib_window: (constructor)
 * @value: the value
 *
 * The `xlib_window` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiRenderTarget*
maplibre_native_ffi_render_target_new_xlib_window(
  MaplibreNativeFfiXlibWindowTarget* value
);

/**
 * maplibre_native_ffi_render_target_is_xlib_window:
 *
 * Whether the value holds `maplibre_native_ffi_render_target_get_xlib_window`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_render_target_is_xlib_window(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_get_xlib_window:
 *
 * The `xlib_window` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiXlibWindowTarget*
maplibre_native_ffi_render_target_get_xlib_window(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_new_wayland_surface: (constructor)
 * @value: the value
 *
 * The `wayland_surface` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiRenderTarget*
maplibre_native_ffi_render_target_new_wayland_surface(
  MaplibreNativeFfiWaylandSurfaceTarget* value
);

/**
 * maplibre_native_ffi_render_target_is_wayland_surface:
 *
 * Whether the value holds `maplibre_native_ffi_render_target_get_wayland_surface`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_render_target_is_wayland_surface(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_get_wayland_surface:
 *
 * The `wayland_surface` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiWaylandSurfaceTarget*
maplibre_native_ffi_render_target_get_wayland_surface(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_new_android_window: (constructor)
 * @value: the value
 *
 * The `android_window` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiRenderTarget*
maplibre_native_ffi_render_target_new_android_window(
  MaplibreNativeFfiAndroidWindowTarget* value
);

/**
 * maplibre_native_ffi_render_target_is_android_window:
 *
 * Whether the value holds `maplibre_native_ffi_render_target_get_android_window`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_render_target_is_android_window(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_get_android_window:
 *
 * The `android_window` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiAndroidWindowTarget*
maplibre_native_ffi_render_target_get_android_window(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_new_ohos_window: (constructor)
 * @value: the value
 *
 * The `ohos_window` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiRenderTarget*
maplibre_native_ffi_render_target_new_ohos_window(
  MaplibreNativeFfiOhosWindowTarget* value
);

/**
 * maplibre_native_ffi_render_target_is_ohos_window:
 *
 * Whether the value holds `maplibre_native_ffi_render_target_get_ohos_window`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_render_target_is_ohos_window(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_get_ohos_window:
 *
 * The `ohos_window` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiOhosWindowTarget*
maplibre_native_ffi_render_target_get_ohos_window(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_new_vulkan_surface: (constructor)
 * @value: the value
 *
 * The `vulkan_surface` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiRenderTarget*
maplibre_native_ffi_render_target_new_vulkan_surface(
  const MaplibreNativeFfiVulkanSurfaceTarget* value
);

/**
 * maplibre_native_ffi_render_target_is_vulkan_surface:
 *
 * Whether the value holds `maplibre_native_ffi_render_target_get_vulkan_surface`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_render_target_is_vulkan_surface(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_get_vulkan_surface:
 *
 * The `vulkan_surface` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiVulkanSurfaceTarget*
maplibre_native_ffi_render_target_get_vulkan_surface(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_new_open_gl_surface: (constructor)
 * @value: the value
 *
 * The `open_gl_surface` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiRenderTarget*
maplibre_native_ffi_render_target_new_open_gl_surface(
  MaplibreNativeFfiOpenGlSurfaceTarget* value
);

/**
 * maplibre_native_ffi_render_target_is_open_gl_surface:
 *
 * Whether the value holds `maplibre_native_ffi_render_target_get_open_gl_surface`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_render_target_is_open_gl_surface(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_get_open_gl_surface:
 *
 * The `open_gl_surface` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiOpenGlSurfaceTarget*
maplibre_native_ffi_render_target_get_open_gl_surface(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_new_metal_borrowed_textures: (constructor)
 * @value: the value
 *
 * The `metal_borrowed_textures` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiRenderTarget*
maplibre_native_ffi_render_target_new_metal_borrowed_textures(
  MaplibreNativeFfiMetalBorrowedTexturesTarget* value
);

/**
 * maplibre_native_ffi_render_target_is_metal_borrowed_textures:
 *
 * Whether the value holds `maplibre_native_ffi_render_target_get_metal_borrowed_textures`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_render_target_is_metal_borrowed_textures(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_get_metal_borrowed_textures:
 *
 * The `metal_borrowed_textures` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiMetalBorrowedTexturesTarget*
maplibre_native_ffi_render_target_get_metal_borrowed_textures(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_new_vulkan_borrowed_textures: (constructor)
 * @value: the value
 *
 * The `vulkan_borrowed_textures` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiRenderTarget*
maplibre_native_ffi_render_target_new_vulkan_borrowed_textures(
  MaplibreNativeFfiVulkanBorrowedTexturesTarget* value
);

/**
 * maplibre_native_ffi_render_target_is_vulkan_borrowed_textures:
 *
 * Whether the value holds `maplibre_native_ffi_render_target_get_vulkan_borrowed_textures`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_render_target_is_vulkan_borrowed_textures(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_get_vulkan_borrowed_textures:
 *
 * The `vulkan_borrowed_textures` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiVulkanBorrowedTexturesTarget*
maplibre_native_ffi_render_target_get_vulkan_borrowed_textures(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_new_open_gl_borrowed_textures: (constructor)
 * @value: the value
 *
 * The `open_gl_borrowed_textures` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiRenderTarget*
maplibre_native_ffi_render_target_new_open_gl_borrowed_textures(
  MaplibreNativeFfiOpenGlBorrowedTexturesTarget* value
);

/**
 * maplibre_native_ffi_render_target_is_open_gl_borrowed_textures:
 *
 * Whether the value holds `maplibre_native_ffi_render_target_get_open_gl_borrowed_textures`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_render_target_is_open_gl_borrowed_textures(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_get_open_gl_borrowed_textures:
 *
 * The `open_gl_borrowed_textures` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiOpenGlBorrowedTexturesTarget*
maplibre_native_ffi_render_target_get_open_gl_borrowed_textures(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_new_web_gpu_borrowed_textures: (constructor)
 * @value: the value
 *
 * The `web_gpu_borrowed_textures` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiRenderTarget*
maplibre_native_ffi_render_target_new_web_gpu_borrowed_textures(
  MaplibreNativeFfiWebGpuBorrowedTexturesTarget* value
);

/**
 * maplibre_native_ffi_render_target_is_web_gpu_borrowed_textures:
 *
 * Whether the value holds `maplibre_native_ffi_render_target_get_web_gpu_borrowed_textures`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_render_target_is_web_gpu_borrowed_textures(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_get_web_gpu_borrowed_textures:
 *
 * The `web_gpu_borrowed_textures` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiWebGpuBorrowedTexturesTarget*
maplibre_native_ffi_render_target_get_web_gpu_borrowed_textures(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_new_exported_ring: (constructor)
 * @value: the value
 *
 * The `exported_ring` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiRenderTarget*
maplibre_native_ffi_render_target_new_exported_ring(
  MaplibreNativeFfiExportedRingTarget* value
);

/**
 * maplibre_native_ffi_render_target_is_exported_ring:
 *
 * Whether the value holds `maplibre_native_ffi_render_target_get_exported_ring`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_render_target_is_exported_ring(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_get_exported_ring:
 *
 * The `exported_ring` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiExportedRingTarget*
maplibre_native_ffi_render_target_get_exported_ring(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_new_web_canvas: (constructor)
 * @value: the value
 *
 * The `web_canvas` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiRenderTarget* maplibre_native_ffi_render_target_new_web_canvas(
  MaplibreNativeFfiWebCanvasTarget* value
);

/**
 * maplibre_native_ffi_render_target_is_web_canvas:
 *
 * Whether the value holds `maplibre_native_ffi_render_target_get_web_canvas`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_render_target_is_web_canvas(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_get_web_canvas:
 *
 * The `web_canvas` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiWebCanvasTarget*
maplibre_native_ffi_render_target_get_web_canvas(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_new_d3d12_borrowed_textures: (constructor)
 * @value: the value
 *
 * The `d3d12_borrowed_textures` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiRenderTarget*
maplibre_native_ffi_render_target_new_d3d12_borrowed_textures(
  MaplibreNativeFfiD3d12BorrowedTexturesTarget* value
);

/**
 * maplibre_native_ffi_render_target_is_d3d12_borrowed_textures:
 *
 * Whether the value holds `maplibre_native_ffi_render_target_get_d3d12_borrowed_textures`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_render_target_is_d3d12_borrowed_textures(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_get_d3d12_borrowed_textures:
 *
 * The `d3d12_borrowed_textures` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiD3d12BorrowedTexturesTarget*
maplibre_native_ffi_render_target_get_d3d12_borrowed_textures(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_new_d3d12_composition: (constructor)
 * @value: the value
 *
 * The `d3d12_composition` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiRenderTarget*
maplibre_native_ffi_render_target_new_d3d12_composition(
  MaplibreNativeFfiD3d12CompositionTarget* value
);

/**
 * maplibre_native_ffi_render_target_is_d3d12_composition:
 *
 * Whether the value holds `maplibre_native_ffi_render_target_get_d3d12_composition`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_render_target_is_d3d12_composition(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_get_d3d12_composition:
 *
 * The `d3d12_composition` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiD3d12CompositionTarget*
maplibre_native_ffi_render_target_get_d3d12_composition(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_new_web_gl_borrowed_textures: (constructor)
 * @value: the value
 *
 * The `web_gl_borrowed_textures` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiRenderTarget*
maplibre_native_ffi_render_target_new_web_gl_borrowed_textures(
  MaplibreNativeFfiWebGlBorrowedTexturesTarget* value
);

/**
 * maplibre_native_ffi_render_target_is_web_gl_borrowed_textures:
 *
 * Whether the value holds `maplibre_native_ffi_render_target_get_web_gl_borrowed_textures`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_render_target_is_web_gl_borrowed_textures(
  const MaplibreNativeFfiRenderTarget* self
);

/**
 * maplibre_native_ffi_render_target_get_web_gl_borrowed_textures:
 *
 * The `web_gl_borrowed_textures` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiWebGlBorrowedTexturesTarget*
maplibre_native_ffi_render_target_get_web_gl_borrowed_textures(
  const MaplibreNativeFfiRenderTarget* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiRenderTarget, maplibre_native_ffi_render_target_free
)

/**
 * MaplibreNativeFfiRenderedFeature:
 *
 * A feature that a rendered feature query found.
 *
 * See `mln_rendered_feature` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
 */
GType maplibre_native_ffi_rendered_feature_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RENDERED_FEATURE \
  (maplibre_native_ffi_rendered_feature_get_type())

/**
 * maplibre_native_ffi_rendered_feature_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiRenderedFeature` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiRenderedFeature* maplibre_native_ffi_rendered_feature_new(
  void
);

/**
 * maplibre_native_ffi_rendered_feature_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiRenderedFeature* maplibre_native_ffi_rendered_feature_copy(
  const MaplibreNativeFfiRenderedFeature* self
);

/**
 * maplibre_native_ffi_rendered_feature_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_rendered_feature_free(
  MaplibreNativeFfiRenderedFeature* self
);

/**
 * maplibre_native_ffi_rendered_feature_get_feature:
 *
 * The feature, as a GeoJSON feature.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_rendered_feature_get_feature(
  const MaplibreNativeFfiRenderedFeature* self
);

/**
 * maplibre_native_ffi_rendered_feature_get_layer_id:
 *
 * The layer that drew the feature.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_rendered_feature_get_layer_id(
  const MaplibreNativeFfiRenderedFeature* self
);

/**
 * maplibre_native_ffi_rendered_feature_get_source_id:
 *
 * The `source_id` member.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_rendered_feature_get_source_id(
  const MaplibreNativeFfiRenderedFeature* self
);

/**
 * maplibre_native_ffi_rendered_feature_get_source_layer_id:
 *
 * The feature's source layer, or empty when its source has none.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_rendered_feature_get_source_layer_id(
  const MaplibreNativeFfiRenderedFeature* self
);

/**
 * maplibre_native_ffi_rendered_feature_get_state:
 *
 * The feature's state, as a JSON object.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_rendered_feature_get_state(
  const MaplibreNativeFfiRenderedFeature* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiRenderedFeature, maplibre_native_ffi_rendered_feature_free
)

/**
 * MaplibreNativeFfiRenderedFeatureQueryOptions:
 *
 * Options for a rendered feature query.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_rendered_feature_query_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
 */
/**
 * maplibre_native_ffi_rendered_feature_query_options_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiRenderedFeatureQueryOptions` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiRenderedFeatureQueryOptions*
maplibre_native_ffi_rendered_feature_query_options_new(void);

/**
 * MaplibreNativeFfiRenderedFeatureQueryOptions:layer-ids: (setter set_layer_ids) (getter get_layer_ids)
 *
 * The layers to query. Without them, the query covers every layer.
 */
/**
 * maplibre_native_ffi_rendered_feature_query_options_get_layer_ids: (get-property layer-ids)
 *
 * Gets `MaplibreNativeFfiRenderedFeatureQueryOptions:layer-ids`.
 *
 * Returns: (transfer none) (array zero-terminated=1): the texts
 */
const char* const*
maplibre_native_ffi_rendered_feature_query_options_get_layer_ids(
  MaplibreNativeFfiRenderedFeatureQueryOptions* self
);

/**
 * maplibre_native_ffi_rendered_feature_query_options_has_layer_ids:
 *
 * Whether `MaplibreNativeFfiRenderedFeatureQueryOptions:layer-ids` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_rendered_feature_query_options_has_layer_ids(
  MaplibreNativeFfiRenderedFeatureQueryOptions* self
);

/**
 * maplibre_native_ffi_rendered_feature_query_options_set_layer_ids: (set-property layer-ids)
 * @value: (array zero-terminated=1): the texts
 *
 * Sets `MaplibreNativeFfiRenderedFeatureQueryOptions:layer-ids`.
 */
void maplibre_native_ffi_rendered_feature_query_options_set_layer_ids(
  MaplibreNativeFfiRenderedFeatureQueryOptions* self, const char* const* value
);

/**
 * MaplibreNativeFfiRenderedFeatureQueryOptions:filter: (setter set_filter) (getter get_filter)
 *
 * A \[filter\](https://maplibre.org/maplibre-style-spec/expressions/) that each
 * feature must match. Empty matches every feature.
 */
/**
 * maplibre_native_ffi_rendered_feature_query_options_get_filter: (get-property filter)
 *
 * Gets `MaplibreNativeFfiRenderedFeatureQueryOptions:filter`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_rendered_feature_query_options_get_filter(
  MaplibreNativeFfiRenderedFeatureQueryOptions* self
);

/**
 * maplibre_native_ffi_rendered_feature_query_options_set_filter: (set-property filter)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiRenderedFeatureQueryOptions:filter`.
 */
void maplibre_native_ffi_rendered_feature_query_options_set_filter(
  MaplibreNativeFfiRenderedFeatureQueryOptions* self, const char* value
);

/**
 * MaplibreNativeFfiScreenLineString:
 *
 * A line through points on the screen.
 *
 * See `mln_screen_line_string` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
 */
/**
 * maplibre_native_ffi_screen_line_string_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiScreenLineString` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiScreenLineString* maplibre_native_ffi_screen_line_string_new(
  void
);

/**
 * maplibre_native_ffi_screen_line_string_get_points:
 *
 * Gets the value that `maplibre_native_ffi_screen_line_string_set_points` sets.
 *
 * Returns: (transfer none) (element-type MaplibreNativeFfiScreenPoint): the items
 */
GPtrArray* maplibre_native_ffi_screen_line_string_get_points(
  MaplibreNativeFfiScreenLineString* self
);

/**
 * maplibre_native_ffi_screen_line_string_set_points:
 * @value: (array length=value_count): the items
 *
 * The `points` member.
 */
void maplibre_native_ffi_screen_line_string_set_points(
  MaplibreNativeFfiScreenLineString* self,
  const MaplibreNativeFfiScreenPoint* value, gsize value_count
);

/**
 * MaplibreNativeFfiRenderedQueryGeometry:
 *
 * The screen area that a rendered feature query covers.
 *
 * See `mln_rendered_query_geometry` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
 */
GType maplibre_native_ffi_rendered_query_geometry_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RENDERED_QUERY_GEOMETRY \
  (maplibre_native_ffi_rendered_query_geometry_get_type())

/**
 * maplibre_native_ffi_rendered_query_geometry_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiRenderedQueryGeometry*
maplibre_native_ffi_rendered_query_geometry_copy(
  const MaplibreNativeFfiRenderedQueryGeometry* self
);

/**
 * maplibre_native_ffi_rendered_query_geometry_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_rendered_query_geometry_free(
  MaplibreNativeFfiRenderedQueryGeometry* self
);

/**
 * maplibre_native_ffi_rendered_query_geometry_new_point: (constructor)
 * @value: the value
 *
 * The `point` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiRenderedQueryGeometry*
maplibre_native_ffi_rendered_query_geometry_new_point(
  const MaplibreNativeFfiScreenPoint* value
);

/**
 * maplibre_native_ffi_rendered_query_geometry_is_point:
 *
 * Whether the value holds `maplibre_native_ffi_rendered_query_geometry_get_point`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_rendered_query_geometry_is_point(
  const MaplibreNativeFfiRenderedQueryGeometry* self
);

/**
 * maplibre_native_ffi_rendered_query_geometry_get_point:
 *
 * The `point` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiScreenPoint*
maplibre_native_ffi_rendered_query_geometry_get_point(
  const MaplibreNativeFfiRenderedQueryGeometry* self
);

/**
 * maplibre_native_ffi_rendered_query_geometry_new_box: (constructor)
 * @value: the value
 *
 * The `box` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiRenderedQueryGeometry*
maplibre_native_ffi_rendered_query_geometry_new_box(
  const MaplibreNativeFfiScreenBox* value
);

/**
 * maplibre_native_ffi_rendered_query_geometry_is_box:
 *
 * Whether the value holds `maplibre_native_ffi_rendered_query_geometry_get_box`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_rendered_query_geometry_is_box(
  const MaplibreNativeFfiRenderedQueryGeometry* self
);

/**
 * maplibre_native_ffi_rendered_query_geometry_get_box:
 *
 * The `box` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiScreenBox* maplibre_native_ffi_rendered_query_geometry_get_box(
  const MaplibreNativeFfiRenderedQueryGeometry* self
);

/**
 * maplibre_native_ffi_rendered_query_geometry_new_line_string: (constructor)
 * @value: the value
 *
 * The `line_string` variant.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiRenderedQueryGeometry*
maplibre_native_ffi_rendered_query_geometry_new_line_string(
  MaplibreNativeFfiScreenLineString* value
);

/**
 * maplibre_native_ffi_rendered_query_geometry_is_line_string:
 *
 * Whether the value holds `maplibre_native_ffi_rendered_query_geometry_get_line_string`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_rendered_query_geometry_is_line_string(
  const MaplibreNativeFfiRenderedQueryGeometry* self
);

/**
 * maplibre_native_ffi_rendered_query_geometry_get_line_string:
 *
 * The `line_string` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiScreenLineString*
maplibre_native_ffi_rendered_query_geometry_get_line_string(
  const MaplibreNativeFfiRenderedQueryGeometry* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiRenderedQueryGeometry,
  maplibre_native_ffi_rendered_query_geometry_free
)

GType maplibre_native_ffi_rendering_stats_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RENDERING_STATS \
  (maplibre_native_ffi_rendering_stats_get_type())

/**
 * maplibre_native_ffi_rendering_stats_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiRenderingStats* maplibre_native_ffi_rendering_stats_copy(
  const MaplibreNativeFfiRenderingStats* self
);

/**
 * maplibre_native_ffi_rendering_stats_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_rendering_stats_free(
  MaplibreNativeFfiRenderingStats* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiRenderingStats, maplibre_native_ffi_rendering_stats_free
)

/**
 * MaplibreNativeFfiResourceRoute:
 *
 * The requests that a resource provider serves.
 *
 * See `mln_resource_route` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
/**
 * maplibre_native_ffi_resource_route_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiResourceRoute` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiResourceRoute* maplibre_native_ffi_resource_route_new(void);

/**
 * MaplibreNativeFfiResourceRoute:kinds: (setter set_kinds) (getter get_kinds)
 *
 * The kinds of resource that the route covers. Zero covers every kind.
 */
/**
 * maplibre_native_ffi_resource_route_get_kinds: (get-property kinds)
 *
 * Gets `MaplibreNativeFfiResourceRoute:kinds`.
 *
 * Returns: the value
 */
MaplibreNativeFfiResourceKindFlag maplibre_native_ffi_resource_route_get_kinds(
  MaplibreNativeFfiResourceRoute* self
);

/**
 * maplibre_native_ffi_resource_route_set_kinds: (set-property kinds)
 *
 * Sets `MaplibreNativeFfiResourceRoute:kinds`.
 */
void maplibre_native_ffi_resource_route_set_kinds(
  MaplibreNativeFfiResourceRoute* self, MaplibreNativeFfiResourceKindFlag value
);

/**
 * MaplibreNativeFfiResourceRoute:flags: (setter set_flags) (getter get_flags)
 *
 * The `flags` member.
 */
/**
 * maplibre_native_ffi_resource_route_get_flags: (get-property flags)
 *
 * Gets `MaplibreNativeFfiResourceRoute:flags`.
 *
 * Returns: the value
 */
MaplibreNativeFfiUrlMatchFlag maplibre_native_ffi_resource_route_get_flags(
  MaplibreNativeFfiResourceRoute* self
);

/**
 * maplibre_native_ffi_resource_route_set_flags: (set-property flags)
 *
 * Sets `MaplibreNativeFfiResourceRoute:flags`.
 */
void maplibre_native_ffi_resource_route_set_flags(
  MaplibreNativeFfiResourceRoute* self, MaplibreNativeFfiUrlMatchFlag value
);

/**
 * MaplibreNativeFfiResourceRoute:url: (setter set_url) (getter get_url)
 *
 * The `url` member.
 */
/**
 * maplibre_native_ffi_resource_route_get_url: (get-property url)
 *
 * Gets `MaplibreNativeFfiResourceRoute:url`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_resource_route_get_url(
  MaplibreNativeFfiResourceRoute* self
);

/**
 * maplibre_native_ffi_resource_route_set_url: (set-property url)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiResourceRoute:url`.
 */
void maplibre_native_ffi_resource_route_set_url(
  MaplibreNativeFfiResourceRoute* self, const char* value
);

/**
 * MaplibreNativeFfiResourceProvider:
 *
 * A resource provider, for
 * `maplibre_native_ffi_runtime_set_resource_provider_async()`.
 *
 * See `mln_resource_provider` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
GType maplibre_native_ffi_resource_provider_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RESOURCE_PROVIDER \
  (maplibre_native_ffi_resource_provider_get_type())

/**
 * maplibre_native_ffi_resource_provider_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiResourceProvider` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiResourceProvider* maplibre_native_ffi_resource_provider_new(
  void
);

/**
 * maplibre_native_ffi_resource_provider_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiResourceProvider* maplibre_native_ffi_resource_provider_copy(
  const MaplibreNativeFfiResourceProvider* self
);

/**
 * maplibre_native_ffi_resource_provider_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_resource_provider_free(
  MaplibreNativeFfiResourceProvider* self
);

/**
 * maplibre_native_ffi_resource_provider_get_routes:
 *
 * Gets the value that `maplibre_native_ffi_resource_provider_set_routes` sets.
 *
 * Returns: (transfer none) (element-type MaplibreNativeFfiResourceRoute): the items
 */
GPtrArray* maplibre_native_ffi_resource_provider_get_routes(
  const MaplibreNativeFfiResourceProvider* self
);

/**
 * maplibre_native_ffi_resource_provider_set_routes:
 * @value: (array length=value_count): the items
 *
 * The requests that the provider serves. Without routes, it serves every
 * network request.
 */
void maplibre_native_ffi_resource_provider_set_routes(
  MaplibreNativeFfiResourceProvider* self,
  MaplibreNativeFfiResourceRoute* const* value, gsize value_count
);

/**
 * maplibre_native_ffi_resource_provider_set_callback:
 * @callback: (scope notified) (closure user_data) (destroy notify) (nullable): the callback
 * @user_data: the data to pass to `callback`
 * @notify: the function that frees `user_data` after the last call
 *
 * Serves a network request in place of the library.
 *
 * Answer with `maplibre_native_ffi_resource_request_complete()`, or hand the
 * request back to the library with
 * `maplibre_native_ffi_resource_request_pass_through()`. Either can come now or
 * later, from any thread. A request released without an answer fails.
 *
 * See `mln_resource_provider_callback` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
void maplibre_native_ffi_resource_provider_set_callback(
  MaplibreNativeFfiResourceProvider* self,
  MaplibreNativeFfiResourceProviderCallback callback, gpointer user_data,
  GDestroyNotify notify
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiResourceProvider, maplibre_native_ffi_resource_provider_free
)

GType maplibre_native_ffi_resource_range_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RESOURCE_RANGE \
  (maplibre_native_ffi_resource_range_get_type())

/**
 * maplibre_native_ffi_resource_range_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiResourceRange* maplibre_native_ffi_resource_range_copy(
  const MaplibreNativeFfiResourceRange* self
);

/**
 * maplibre_native_ffi_resource_range_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_resource_range_free(
  MaplibreNativeFfiResourceRange* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiResourceRange, maplibre_native_ffi_resource_range_free
)

/**
 * MaplibreNativeFfiResourceRequestCancelHandler:
 *
 * A cancel callback, for
 * `maplibre_native_ffi_resource_request_set_cancel_callback()`.
 *
 * See `mln_resource_request_cancel_handler` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
GType maplibre_native_ffi_resource_request_cancel_handler_get_type(
  void
) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RESOURCE_REQUEST_CANCEL_HANDLER \
  (maplibre_native_ffi_resource_request_cancel_handler_get_type())

/**
 * maplibre_native_ffi_resource_request_cancel_handler_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiResourceRequestCancelHandler` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiResourceRequestCancelHandler*
maplibre_native_ffi_resource_request_cancel_handler_new(void);

/**
 * maplibre_native_ffi_resource_request_cancel_handler_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiResourceRequestCancelHandler*
maplibre_native_ffi_resource_request_cancel_handler_copy(
  const MaplibreNativeFfiResourceRequestCancelHandler* self
);

/**
 * maplibre_native_ffi_resource_request_cancel_handler_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_resource_request_cancel_handler_free(
  MaplibreNativeFfiResourceRequestCancelHandler* self
);

/**
 * maplibre_native_ffi_resource_request_cancel_handler_set_callback:
 * @callback: (scope notified) (closure user_data) (destroy notify) (nullable): the callback
 * @user_data: the data to pass to `callback`
 * @notify: the function that frees `user_data` after the last call
 *
 * Reports that the library no longer needs a resource request.
 *
 * The request no longer accepts an answer, so stop working on it and release
 * it.
 *
 * See `mln_resource_request_cancel_callback` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
void maplibre_native_ffi_resource_request_cancel_handler_set_callback(
  MaplibreNativeFfiResourceRequestCancelHandler* self,
  MaplibreNativeFfiResourceRequestCancelCallback callback, gpointer user_data,
  GDestroyNotify notify
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiResourceRequestCancelHandler,
  maplibre_native_ffi_resource_request_cancel_handler_free
)

/**
 * MaplibreNativeFfiResourceRequestInfo:
 *
 * A request that a resource provider serves.
 *
 * When the cache holds an earlier copy of the resource, the `prior_` fields
 * describe it.
 *
 * See `mln_resource_request_info` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
GType maplibre_native_ffi_resource_request_info_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RESOURCE_REQUEST_INFO \
  (maplibre_native_ffi_resource_request_info_get_type())

/**
 * maplibre_native_ffi_resource_request_info_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiResourceRequestInfo` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiResourceRequestInfo*
maplibre_native_ffi_resource_request_info_new(void);

/**
 * maplibre_native_ffi_resource_request_info_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiResourceRequestInfo*
maplibre_native_ffi_resource_request_info_copy(
  const MaplibreNativeFfiResourceRequestInfo* self
);

/**
 * maplibre_native_ffi_resource_request_info_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_resource_request_info_free(
  MaplibreNativeFfiResourceRequestInfo* self
);

/**
 * maplibre_native_ffi_resource_request_info_get_requested_url:
 *
 * The URL as the style names it.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_resource_request_info_get_requested_url(
  const MaplibreNativeFfiResourceRequestInfo* self
);

/**
 * maplibre_native_ffi_resource_request_info_get_resolved_url:
 *
 * The URL to load, after the library expands any shorthand in `requested_url`
 * and before any resource transform. Routes match this URL.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_resource_request_info_get_resolved_url(
  const MaplibreNativeFfiResourceRequestInfo* self
);

/**
 * maplibre_native_ffi_resource_request_info_get_kind:
 *
 * The `kind` member.
 *
 * Returns: the value
 */
MaplibreNativeFfiResourceKind
maplibre_native_ffi_resource_request_info_get_kind(
  const MaplibreNativeFfiResourceRequestInfo* self
);

/**
 * maplibre_native_ffi_resource_request_info_get_loading_method:
 *
 * The `loading_method` member.
 *
 * Returns: the value
 */
MaplibreNativeFfiResourceLoadingMethod
maplibre_native_ffi_resource_request_info_get_loading_method(
  const MaplibreNativeFfiResourceRequestInfo* self
);

/**
 * maplibre_native_ffi_resource_request_info_get_priority:
 *
 * The `priority` member.
 *
 * Returns: the value
 */
MaplibreNativeFfiResourcePriority
maplibre_native_ffi_resource_request_info_get_priority(
  const MaplibreNativeFfiResourceRequestInfo* self
);

/**
 * maplibre_native_ffi_resource_request_info_get_usage:
 *
 * The `usage` member.
 *
 * Returns: the value
 */
MaplibreNativeFfiResourceUsage
maplibre_native_ffi_resource_request_info_get_usage(
  const MaplibreNativeFfiResourceRequestInfo* self
);

/**
 * maplibre_native_ffi_resource_request_info_get_storage_policy:
 *
 * The `storage_policy` member.
 *
 * Returns: the value
 */
MaplibreNativeFfiResourceStoragePolicy
maplibre_native_ffi_resource_request_info_get_storage_policy(
  const MaplibreNativeFfiResourceRequestInfo* self
);

/**
 * maplibre_native_ffi_resource_request_info_get_range:
 *
 * The only bytes of the resource that the request wants.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiResourceRange*
maplibre_native_ffi_resource_request_info_get_range(
  const MaplibreNativeFfiResourceRequestInfo* self
);

/**
 * maplibre_native_ffi_resource_request_info_has_range:
 *
 * Whether the value has `maplibre_native_ffi_resource_request_info_get_range`.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_resource_request_info_has_range(
  const MaplibreNativeFfiResourceRequestInfo* self
);

/**
 * maplibre_native_ffi_resource_request_info_get_prior_modified_unix_ms:
 *
 * The `prior_modified_unix_ms` member.
 *
 * Returns: the value
 */
gint64 maplibre_native_ffi_resource_request_info_get_prior_modified_unix_ms(
  const MaplibreNativeFfiResourceRequestInfo* self
);

/**
 * maplibre_native_ffi_resource_request_info_has_prior_modified_unix_ms:
 *
 * Whether the value has `maplibre_native_ffi_resource_request_info_get_prior_modified_unix_ms`.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_resource_request_info_has_prior_modified_unix_ms(
  const MaplibreNativeFfiResourceRequestInfo* self
);

/**
 * maplibre_native_ffi_resource_request_info_get_prior_expires_unix_ms:
 *
 * The `prior_expires_unix_ms` member.
 *
 * Returns: the value
 */
gint64 maplibre_native_ffi_resource_request_info_get_prior_expires_unix_ms(
  const MaplibreNativeFfiResourceRequestInfo* self
);

/**
 * maplibre_native_ffi_resource_request_info_has_prior_expires_unix_ms:
 *
 * Whether the value has `maplibre_native_ffi_resource_request_info_get_prior_expires_unix_ms`.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_resource_request_info_has_prior_expires_unix_ms(
  const MaplibreNativeFfiResourceRequestInfo* self
);

/**
 * maplibre_native_ffi_resource_request_info_get_prior_etag:
 *
 * Empty when the earlier copy has no ETag.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_resource_request_info_get_prior_etag(
  const MaplibreNativeFfiResourceRequestInfo* self
);

/**
 * maplibre_native_ffi_resource_request_info_get_prior_data:
 *
 * The `prior_data` member.
 *
 * Returns: (transfer none) (nullable): the bytes
 */
GBytes* maplibre_native_ffi_resource_request_info_get_prior_data(
  const MaplibreNativeFfiResourceRequestInfo* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiResourceRequestInfo,
  maplibre_native_ffi_resource_request_info_free
)

/**
 * MaplibreNativeFfiResourceResponse:
 *
 * The answer to a resource request.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_resource_response` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
/**
 * maplibre_native_ffi_resource_response_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiResourceResponse` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiResourceResponse* maplibre_native_ffi_resource_response_new(
  void
);

/**
 * MaplibreNativeFfiResourceResponse:status: (setter set_status) (getter get_status)
 *
 * The `status` member.
 */
/**
 * maplibre_native_ffi_resource_response_get_status: (get-property status)
 *
 * Gets `MaplibreNativeFfiResourceResponse:status`.
 *
 * Returns: the value
 */
MaplibreNativeFfiResourceResponseStatus
maplibre_native_ffi_resource_response_get_status(
  MaplibreNativeFfiResourceResponse* self
);

/**
 * maplibre_native_ffi_resource_response_set_status: (set-property status)
 *
 * Sets `MaplibreNativeFfiResourceResponse:status`.
 */
void maplibre_native_ffi_resource_response_set_status(
  MaplibreNativeFfiResourceResponse* self,
  MaplibreNativeFfiResourceResponseStatus value
);

/**
 * MaplibreNativeFfiResourceResponse:error-reason: (setter set_error_reason) (getter get_error_reason)
 *
 * Why the request failed, for
 * `MAPLIBRE_NATIVE_FFI_RESOURCE_RESPONSE_STATUS_ERROR`.
 */
/**
 * maplibre_native_ffi_resource_response_get_error_reason: (get-property error-reason)
 *
 * Gets `MaplibreNativeFfiResourceResponse:error-reason`.
 *
 * Returns: the value
 */
MaplibreNativeFfiResourceErrorReason
maplibre_native_ffi_resource_response_get_error_reason(
  MaplibreNativeFfiResourceResponse* self
);

/**
 * maplibre_native_ffi_resource_response_set_error_reason: (set-property error-reason)
 *
 * Sets `MaplibreNativeFfiResourceResponse:error-reason`.
 */
void maplibre_native_ffi_resource_response_set_error_reason(
  MaplibreNativeFfiResourceResponse* self,
  MaplibreNativeFfiResourceErrorReason value
);

/**
 * MaplibreNativeFfiResourceResponse:bytes: (setter set_bytes) (getter get_bytes)
 *
 * The resource, for `MAPLIBRE_NATIVE_FFI_RESOURCE_RESPONSE_STATUS_OK`.
 */
/**
 * maplibre_native_ffi_resource_response_get_bytes: (get-property bytes)
 *
 * Gets `MaplibreNativeFfiResourceResponse:bytes`.
 *
 * Returns: (transfer none) (nullable): the bytes
 */
GBytes* maplibre_native_ffi_resource_response_get_bytes(
  MaplibreNativeFfiResourceResponse* self
);

/**
 * maplibre_native_ffi_resource_response_set_bytes: (set-property bytes)
 * @value: (nullable): the bytes
 *
 * Sets `MaplibreNativeFfiResourceResponse:bytes`.
 */
void maplibre_native_ffi_resource_response_set_bytes(
  MaplibreNativeFfiResourceResponse* self, GBytes* value
);

/**
 * MaplibreNativeFfiResourceResponse:error-message: (setter set_error_message) (getter get_error_message)
 *
 * A description of the error, for
 * `MAPLIBRE_NATIVE_FFI_RESOURCE_RESPONSE_STATUS_ERROR`.
 */
/**
 * maplibre_native_ffi_resource_response_get_error_message: (get-property error-message)
 *
 * Gets `MaplibreNativeFfiResourceResponse:error-message`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_resource_response_get_error_message(
  MaplibreNativeFfiResourceResponse* self
);

/**
 * maplibre_native_ffi_resource_response_set_error_message: (set-property error-message)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiResourceResponse:error-message`.
 */
void maplibre_native_ffi_resource_response_set_error_message(
  MaplibreNativeFfiResourceResponse* self, const char* value
);

/**
 * MaplibreNativeFfiResourceResponse:must-revalidate: (setter set_must_revalidate) (getter get_must_revalidate)
 *
 * Whether the library must not use this copy once it expires until it requests
 * the resource again, not even while the server can't be reached, as
 * `Cache-Control: must-revalidate` or `no-cache` says.
 */
/**
 * maplibre_native_ffi_resource_response_get_must_revalidate: (get-property must-revalidate)
 *
 * Gets `MaplibreNativeFfiResourceResponse:must-revalidate`.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_resource_response_get_must_revalidate(
  MaplibreNativeFfiResourceResponse* self
);

/**
 * maplibre_native_ffi_resource_response_set_must_revalidate: (set-property must-revalidate)
 *
 * Sets `MaplibreNativeFfiResourceResponse:must-revalidate`.
 */
void maplibre_native_ffi_resource_response_set_must_revalidate(
  MaplibreNativeFfiResourceResponse* self, gboolean value
);

/**
 * MaplibreNativeFfiResourceResponse:modified-unix-ms: (setter set_modified_unix_ms) (getter get_modified_unix_ms)
 *
 * The `modified_unix_ms` member.
 */
/**
 * maplibre_native_ffi_resource_response_get_modified_unix_ms: (get-property modified-unix-ms)
 *
 * Gets `MaplibreNativeFfiResourceResponse:modified-unix-ms`.
 *
 * Returns: the value
 */
gint64 maplibre_native_ffi_resource_response_get_modified_unix_ms(
  MaplibreNativeFfiResourceResponse* self
);

/**
 * maplibre_native_ffi_resource_response_has_modified_unix_ms:
 *
 * Whether `MaplibreNativeFfiResourceResponse:modified-unix-ms` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_resource_response_has_modified_unix_ms(
  MaplibreNativeFfiResourceResponse* self
);

/**
 * maplibre_native_ffi_resource_response_set_modified_unix_ms: (set-property modified-unix-ms)
 *
 * Sets `MaplibreNativeFfiResourceResponse:modified-unix-ms`.
 */
void maplibre_native_ffi_resource_response_set_modified_unix_ms(
  MaplibreNativeFfiResourceResponse* self, gint64 value
);

/**
 * MaplibreNativeFfiResourceResponse:expires-unix-ms: (setter set_expires_unix_ms) (getter get_expires_unix_ms)
 *
 * When this copy stops being fresh. Without it, the copy never expires.
 */
/**
 * maplibre_native_ffi_resource_response_get_expires_unix_ms: (get-property expires-unix-ms)
 *
 * Gets `MaplibreNativeFfiResourceResponse:expires-unix-ms`.
 *
 * Returns: the value
 */
gint64 maplibre_native_ffi_resource_response_get_expires_unix_ms(
  MaplibreNativeFfiResourceResponse* self
);

/**
 * maplibre_native_ffi_resource_response_has_expires_unix_ms:
 *
 * Whether `MaplibreNativeFfiResourceResponse:expires-unix-ms` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_resource_response_has_expires_unix_ms(
  MaplibreNativeFfiResourceResponse* self
);

/**
 * maplibre_native_ffi_resource_response_set_expires_unix_ms: (set-property expires-unix-ms)
 *
 * Sets `MaplibreNativeFfiResourceResponse:expires-unix-ms`.
 */
void maplibre_native_ffi_resource_response_set_expires_unix_ms(
  MaplibreNativeFfiResourceResponse* self, gint64 value
);

/**
 * MaplibreNativeFfiResourceResponse:etag: (setter set_etag) (getter get_etag)
 *
 * Empty when the resource has no ETag.
 */
/**
 * maplibre_native_ffi_resource_response_get_etag: (get-property etag)
 *
 * Gets `MaplibreNativeFfiResourceResponse:etag`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_resource_response_get_etag(
  MaplibreNativeFfiResourceResponse* self
);

/**
 * maplibre_native_ffi_resource_response_set_etag: (set-property etag)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiResourceResponse:etag`.
 */
void maplibre_native_ffi_resource_response_set_etag(
  MaplibreNativeFfiResourceResponse* self, const char* value
);

/**
 * MaplibreNativeFfiResourceResponse:retry-after-unix-ms: (setter set_retry_after_unix_ms) (getter get_retry_after_unix_ms)
 *
 * When to retry, for `MAPLIBRE_NATIVE_FFI_RESOURCE_RESPONSE_STATUS_ERROR`.
 */
/**
 * maplibre_native_ffi_resource_response_get_retry_after_unix_ms: (get-property retry-after-unix-ms)
 *
 * Gets `MaplibreNativeFfiResourceResponse:retry-after-unix-ms`.
 *
 * Returns: the value
 */
gint64 maplibre_native_ffi_resource_response_get_retry_after_unix_ms(
  MaplibreNativeFfiResourceResponse* self
);

/**
 * maplibre_native_ffi_resource_response_has_retry_after_unix_ms:
 *
 * Whether `MaplibreNativeFfiResourceResponse:retry-after-unix-ms` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_resource_response_has_retry_after_unix_ms(
  MaplibreNativeFfiResourceResponse* self
);

/**
 * maplibre_native_ffi_resource_response_set_retry_after_unix_ms: (set-property retry-after-unix-ms)
 *
 * Sets `MaplibreNativeFfiResourceResponse:retry-after-unix-ms`.
 */
void maplibre_native_ffi_resource_response_set_retry_after_unix_ms(
  MaplibreNativeFfiResourceResponse* self, gint64 value
);

/**
 * MaplibreNativeFfiResourceResponse:no-store: (setter set_no_store) (getter get_no_store)
 *
 * Whether the library must not store this copy, as `Cache-Control: no-store`
 * says.
 */
/**
 * maplibre_native_ffi_resource_response_get_no_store: (get-property no-store)
 *
 * Gets `MaplibreNativeFfiResourceResponse:no-store`.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_resource_response_get_no_store(
  MaplibreNativeFfiResourceResponse* self
);

/**
 * maplibre_native_ffi_resource_response_set_no_store: (set-property no-store)
 *
 * Sets `MaplibreNativeFfiResourceResponse:no-store`.
 */
void maplibre_native_ffi_resource_response_set_no_store(
  MaplibreNativeFfiResourceResponse* self, gboolean value
);

/**
 * MaplibreNativeFfiUrlQueryParameter:
 *
 * A query parameter that a resource transform rule adds to a URL.
 *
 * Pass `name` and `value` unencoded. The library percent-encodes every byte of
 * them except the letters, digits, `-`, `.`, `_`, and `~`, and adds them as
 * `name=value`.
 *
 * See `mln_url_query_parameter` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
/**
 * maplibre_native_ffi_url_query_parameter_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiUrlQueryParameter` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiUrlQueryParameter* maplibre_native_ffi_url_query_parameter_new(
  void
);

/**
 * MaplibreNativeFfiUrlQueryParameter:name: (setter set_name) (getter get_name)
 *
 * The `name` member.
 */
/**
 * maplibre_native_ffi_url_query_parameter_get_name: (get-property name)
 *
 * Gets `MaplibreNativeFfiUrlQueryParameter:name`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_url_query_parameter_get_name(
  MaplibreNativeFfiUrlQueryParameter* self
);

/**
 * maplibre_native_ffi_url_query_parameter_set_name: (set-property name)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiUrlQueryParameter:name`.
 */
void maplibre_native_ffi_url_query_parameter_set_name(
  MaplibreNativeFfiUrlQueryParameter* self, const char* value
);

/**
 * MaplibreNativeFfiUrlQueryParameter:value: (setter set_value) (getter get_value)
 *
 * The `value` member.
 */
/**
 * maplibre_native_ffi_url_query_parameter_get_value: (get-property value)
 *
 * Gets `MaplibreNativeFfiUrlQueryParameter:value`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_url_query_parameter_get_value(
  MaplibreNativeFfiUrlQueryParameter* self
);

/**
 * maplibre_native_ffi_url_query_parameter_set_value: (set-property value)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiUrlQueryParameter:value`.
 */
void maplibre_native_ffi_url_query_parameter_set_value(
  MaplibreNativeFfiUrlQueryParameter* self, const char* value
);

/**
 * MaplibreNativeFfiResourceTransformRule:
 *
 * Query parameters to add to the URLs of requests that match a pattern.
 *
 * The library adds the parameters, in order, at the end of the URL's query and
 * before any fragment. It keeps the parameters that the URL already has, even
 * one with the same name.
 *
 * See `mln_resource_transform_rule` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
/**
 * maplibre_native_ffi_resource_transform_rule_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiResourceTransformRule` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiResourceTransformRule*
maplibre_native_ffi_resource_transform_rule_new(void);

/**
 * MaplibreNativeFfiResourceTransformRule:kinds: (setter set_kinds) (getter get_kinds)
 *
 * The kinds of resource that the rule covers. Zero covers every kind.
 */
/**
 * maplibre_native_ffi_resource_transform_rule_get_kinds: (get-property kinds)
 *
 * Gets `MaplibreNativeFfiResourceTransformRule:kinds`.
 *
 * Returns: the value
 */
MaplibreNativeFfiResourceKindFlag
maplibre_native_ffi_resource_transform_rule_get_kinds(
  MaplibreNativeFfiResourceTransformRule* self
);

/**
 * maplibre_native_ffi_resource_transform_rule_set_kinds: (set-property kinds)
 *
 * Sets `MaplibreNativeFfiResourceTransformRule:kinds`.
 */
void maplibre_native_ffi_resource_transform_rule_set_kinds(
  MaplibreNativeFfiResourceTransformRule* self,
  MaplibreNativeFfiResourceKindFlag value
);

/**
 * MaplibreNativeFfiResourceTransformRule:flags: (setter set_flags) (getter get_flags)
 *
 * The `flags` member.
 */
/**
 * maplibre_native_ffi_resource_transform_rule_get_flags: (get-property flags)
 *
 * Gets `MaplibreNativeFfiResourceTransformRule:flags`.
 *
 * Returns: the value
 */
MaplibreNativeFfiUrlMatchFlag
maplibre_native_ffi_resource_transform_rule_get_flags(
  MaplibreNativeFfiResourceTransformRule* self
);

/**
 * maplibre_native_ffi_resource_transform_rule_set_flags: (set-property flags)
 *
 * Sets `MaplibreNativeFfiResourceTransformRule:flags`.
 */
void maplibre_native_ffi_resource_transform_rule_set_flags(
  MaplibreNativeFfiResourceTransformRule* self,
  MaplibreNativeFfiUrlMatchFlag value
);

/**
 * MaplibreNativeFfiResourceTransformRule:url: (setter set_url) (getter get_url)
 *
 * The `url` member.
 */
/**
 * maplibre_native_ffi_resource_transform_rule_get_url: (get-property url)
 *
 * Gets `MaplibreNativeFfiResourceTransformRule:url`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_resource_transform_rule_get_url(
  MaplibreNativeFfiResourceTransformRule* self
);

/**
 * maplibre_native_ffi_resource_transform_rule_set_url: (set-property url)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiResourceTransformRule:url`.
 */
void maplibre_native_ffi_resource_transform_rule_set_url(
  MaplibreNativeFfiResourceTransformRule* self, const char* value
);

/**
 * maplibre_native_ffi_resource_transform_rule_get_parameters:
 *
 * Gets the value that `maplibre_native_ffi_resource_transform_rule_set_parameters` sets.
 *
 * Returns: (transfer none) (element-type MaplibreNativeFfiUrlQueryParameter): the items
 */
GPtrArray* maplibre_native_ffi_resource_transform_rule_get_parameters(
  MaplibreNativeFfiResourceTransformRule* self
);

/**
 * maplibre_native_ffi_resource_transform_rule_set_parameters:
 * @value: (array length=value_count): the items
 *
 * The `parameters` member.
 */
void maplibre_native_ffi_resource_transform_rule_set_parameters(
  MaplibreNativeFfiResourceTransformRule* self,
  MaplibreNativeFfiUrlQueryParameter* const* value, gsize value_count
);

/**
 * MaplibreNativeFfiResourceTransform:
 *
 * How to rewrite request URLs, for
 * `maplibre_native_ffi_runtime_set_resource_transform_async()`.
 *
 * Set either `callback` or `rules`, not both.
 *
 * See `mln_resource_transform` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
GType maplibre_native_ffi_resource_transform_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RESOURCE_TRANSFORM \
  (maplibre_native_ffi_resource_transform_get_type())

/**
 * maplibre_native_ffi_resource_transform_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiResourceTransform` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiResourceTransform* maplibre_native_ffi_resource_transform_new(
  void
);

/**
 * maplibre_native_ffi_resource_transform_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiResourceTransform* maplibre_native_ffi_resource_transform_copy(
  const MaplibreNativeFfiResourceTransform* self
);

/**
 * maplibre_native_ffi_resource_transform_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_resource_transform_free(
  MaplibreNativeFfiResourceTransform* self
);

/**
 * maplibre_native_ffi_resource_transform_get_rules:
 *
 * Gets the value that `maplibre_native_ffi_resource_transform_set_rules` sets.
 *
 * Returns: (transfer none) (element-type MaplibreNativeFfiResourceTransformRule): the items
 */
GPtrArray* maplibre_native_ffi_resource_transform_get_rules(
  const MaplibreNativeFfiResourceTransform* self
);

/**
 * maplibre_native_ffi_resource_transform_set_rules:
 * @value: (array length=value_count): the items
 *
 * The first rule that matches a request adds its parameters, and no other. A
 * request that no rule matches keeps its URL.
 */
void maplibre_native_ffi_resource_transform_set_rules(
  MaplibreNativeFfiResourceTransform* self,
  MaplibreNativeFfiResourceTransformRule* const* value, gsize value_count
);

/**
 * maplibre_native_ffi_resource_transform_set_callback:
 * @callback: (scope notified) (closure user_data) (destroy notify) (nullable): the callback
 * @user_data: the data to pass to `callback`
 * @notify: the function that frees `user_data` after the last call
 *
 * Rewrites the URL of a network request before the library sends it.
 *
 * The request waits until you answer with
 * `maplibre_native_ffi_resource_transform_request_complete()` or
 * `maplibre_native_ffi_resource_transform_request_fail()`. To keep `url`,
 * complete with it. Releasing `request` without an answer fails the request.
 * You can answer now or later, from any thread.
 *
 * See `mln_resource_transform_callback` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
void maplibre_native_ffi_resource_transform_set_callback(
  MaplibreNativeFfiResourceTransform* self,
  MaplibreNativeFfiResourceTransformCallback callback, gpointer user_data,
  GDestroyNotify notify
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiResourceTransform,
  maplibre_native_ffi_resource_transform_free
)

/**
 * MaplibreNativeFfiResourceTransformError:
 *
 * Why a resource transform fails a request.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_resource_transform_error` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
/**
 * maplibre_native_ffi_resource_transform_error_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiResourceTransformError` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiResourceTransformError*
maplibre_native_ffi_resource_transform_error_new(void);

/**
 * MaplibreNativeFfiResourceTransformError:reason: (setter set_reason) (getter get_reason)
 *
 * The `reason` member.
 */
/**
 * maplibre_native_ffi_resource_transform_error_get_reason: (get-property reason)
 *
 * Gets `MaplibreNativeFfiResourceTransformError:reason`.
 *
 * Returns: the value
 */
MaplibreNativeFfiResourceErrorReason
maplibre_native_ffi_resource_transform_error_get_reason(
  MaplibreNativeFfiResourceTransformError* self
);

/**
 * maplibre_native_ffi_resource_transform_error_set_reason: (set-property reason)
 *
 * Sets `MaplibreNativeFfiResourceTransformError:reason`.
 */
void maplibre_native_ffi_resource_transform_error_set_reason(
  MaplibreNativeFfiResourceTransformError* self,
  MaplibreNativeFfiResourceErrorReason value
);

/**
 * MaplibreNativeFfiResourceTransformError:message: (setter set_message) (getter get_message)
 *
 * The `message` member.
 */
/**
 * maplibre_native_ffi_resource_transform_error_get_message: (get-property message)
 *
 * Gets `MaplibreNativeFfiResourceTransformError:message`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_resource_transform_error_get_message(
  MaplibreNativeFfiResourceTransformError* self
);

/**
 * maplibre_native_ffi_resource_transform_error_set_message: (set-property message)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiResourceTransformError:message`.
 */
void maplibre_native_ffi_resource_transform_error_set_message(
  MaplibreNativeFfiResourceTransformError* self, const char* value
);

/**
 * MaplibreNativeFfiResourceTransformError:retry-after-unix-ms: (setter set_retry_after_unix_ms) (getter get_retry_after_unix_ms)
 *
 * When to retry, for `MAPLIBRE_NATIVE_FFI_RESOURCE_ERROR_REASON_RATE_LIMIT`.
 */
/**
 * maplibre_native_ffi_resource_transform_error_get_retry_after_unix_ms: (get-property retry-after-unix-ms)
 *
 * Gets `MaplibreNativeFfiResourceTransformError:retry-after-unix-ms`.
 *
 * Returns: the value
 */
gint64 maplibre_native_ffi_resource_transform_error_get_retry_after_unix_ms(
  MaplibreNativeFfiResourceTransformError* self
);

/**
 * maplibre_native_ffi_resource_transform_error_has_retry_after_unix_ms:
 *
 * Whether `MaplibreNativeFfiResourceTransformError:retry-after-unix-ms` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_resource_transform_error_has_retry_after_unix_ms(
  MaplibreNativeFfiResourceTransformError* self
);

/**
 * maplibre_native_ffi_resource_transform_error_set_retry_after_unix_ms: (set-property retry-after-unix-ms)
 *
 * Sets `MaplibreNativeFfiResourceTransformError:retry-after-unix-ms`.
 */
void maplibre_native_ffi_resource_transform_error_set_retry_after_unix_ms(
  MaplibreNativeFfiResourceTransformError* self, gint64 value
);

GType maplibre_native_ffi_runtime_event_camera_change_get_type(
  void
) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RUNTIME_EVENT_CAMERA_CHANGE \
  (maplibre_native_ffi_runtime_event_camera_change_get_type())

/**
 * maplibre_native_ffi_runtime_event_camera_change_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiRuntimeEventCameraChange*
maplibre_native_ffi_runtime_event_camera_change_copy(
  const MaplibreNativeFfiRuntimeEventCameraChange* self
);

/**
 * maplibre_native_ffi_runtime_event_camera_change_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_runtime_event_camera_change_free(
  MaplibreNativeFfiRuntimeEventCameraChange* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiRuntimeEventCameraChange,
  maplibre_native_ffi_runtime_event_camera_change_free
)

GType maplibre_native_ffi_runtime_event_loading_failed_get_type(
  void
) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RUNTIME_EVENT_LOADING_FAILED \
  (maplibre_native_ffi_runtime_event_loading_failed_get_type())

/**
 * maplibre_native_ffi_runtime_event_loading_failed_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiRuntimeEventLoadingFailed*
maplibre_native_ffi_runtime_event_loading_failed_copy(
  const MaplibreNativeFfiRuntimeEventLoadingFailed* self
);

/**
 * maplibre_native_ffi_runtime_event_loading_failed_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_runtime_event_loading_failed_free(
  MaplibreNativeFfiRuntimeEventLoadingFailed* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiRuntimeEventLoadingFailed,
  maplibre_native_ffi_runtime_event_loading_failed_free
)

GType maplibre_native_ffi_runtime_event_render_frame_get_type(
  void
) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RUNTIME_EVENT_RENDER_FRAME \
  (maplibre_native_ffi_runtime_event_render_frame_get_type())

/**
 * maplibre_native_ffi_runtime_event_render_frame_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiRuntimeEventRenderFrame*
maplibre_native_ffi_runtime_event_render_frame_copy(
  const MaplibreNativeFfiRuntimeEventRenderFrame* self
);

/**
 * maplibre_native_ffi_runtime_event_render_frame_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_runtime_event_render_frame_free(
  MaplibreNativeFfiRuntimeEventRenderFrame* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiRuntimeEventRenderFrame,
  maplibre_native_ffi_runtime_event_render_frame_free
)

/**
 * MaplibreNativeFfiRuntimeEventStyleImage:
 *
 * The details of `MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_STYLE_IMAGE_MISSING`.
 *
 * See `mln_runtime_event_style_image` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
GType maplibre_native_ffi_runtime_event_style_image_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RUNTIME_EVENT_STYLE_IMAGE \
  (maplibre_native_ffi_runtime_event_style_image_get_type())

/**
 * maplibre_native_ffi_runtime_event_style_image_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiRuntimeEventStyleImage` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiRuntimeEventStyleImage*
maplibre_native_ffi_runtime_event_style_image_new(void);

/**
 * maplibre_native_ffi_runtime_event_style_image_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiRuntimeEventStyleImage*
maplibre_native_ffi_runtime_event_style_image_copy(
  const MaplibreNativeFfiRuntimeEventStyleImage* self
);

/**
 * maplibre_native_ffi_runtime_event_style_image_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_runtime_event_style_image_free(
  MaplibreNativeFfiRuntimeEventStyleImage* self
);

/**
 * maplibre_native_ffi_runtime_event_style_image_get_image_id:
 *
 * The `image_id` member.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_runtime_event_style_image_get_image_id(
  const MaplibreNativeFfiRuntimeEventStyleImage* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiRuntimeEventStyleImage,
  maplibre_native_ffi_runtime_event_style_image_free
)

GType maplibre_native_ffi_tile_id_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_TILE_ID \
  (maplibre_native_ffi_tile_id_get_type())

/**
 * maplibre_native_ffi_tile_id_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiTileId* maplibre_native_ffi_tile_id_copy(
  const MaplibreNativeFfiTileId* self
);

/**
 * maplibre_native_ffi_tile_id_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_tile_id_free(MaplibreNativeFfiTileId* self);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiTileId, maplibre_native_ffi_tile_id_free
)

/**
 * MaplibreNativeFfiRuntimeEventTileAction:
 *
 * The details of `MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_TILE_ACTION`.
 *
 * See `mln_runtime_event_tile_action` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
GType maplibre_native_ffi_runtime_event_tile_action_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RUNTIME_EVENT_TILE_ACTION \
  (maplibre_native_ffi_runtime_event_tile_action_get_type())

/**
 * maplibre_native_ffi_runtime_event_tile_action_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiRuntimeEventTileAction` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiRuntimeEventTileAction*
maplibre_native_ffi_runtime_event_tile_action_new(void);

/**
 * maplibre_native_ffi_runtime_event_tile_action_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiRuntimeEventTileAction*
maplibre_native_ffi_runtime_event_tile_action_copy(
  const MaplibreNativeFfiRuntimeEventTileAction* self
);

/**
 * maplibre_native_ffi_runtime_event_tile_action_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_runtime_event_tile_action_free(
  MaplibreNativeFfiRuntimeEventTileAction* self
);

/**
 * maplibre_native_ffi_runtime_event_tile_action_get_source_id:
 *
 * The source that the tile belongs to.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_runtime_event_tile_action_get_source_id(
  const MaplibreNativeFfiRuntimeEventTileAction* self
);

/**
 * maplibre_native_ffi_runtime_event_tile_action_get_operation:
 *
 * The `operation` member.
 *
 * Returns: the value
 */
MaplibreNativeFfiTileOperation
maplibre_native_ffi_runtime_event_tile_action_get_operation(
  const MaplibreNativeFfiRuntimeEventTileAction* self
);

/**
 * maplibre_native_ffi_runtime_event_tile_action_get_tile_id:
 *
 * The `tile_id` member.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiTileId*
maplibre_native_ffi_runtime_event_tile_action_get_tile_id(
  const MaplibreNativeFfiRuntimeEventTileAction* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiRuntimeEventTileAction,
  maplibre_native_ffi_runtime_event_tile_action_free
)

/**
 * MaplibreNativeFfiRuntimeEventSourceChanged:
 *
 * The details of `MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_SOURCE_CHANGED`.
 *
 * See `mln_runtime_event_source_changed` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
GType maplibre_native_ffi_runtime_event_source_changed_get_type(
  void
) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RUNTIME_EVENT_SOURCE_CHANGED \
  (maplibre_native_ffi_runtime_event_source_changed_get_type())

/**
 * maplibre_native_ffi_runtime_event_source_changed_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiRuntimeEventSourceChanged` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiRuntimeEventSourceChanged*
maplibre_native_ffi_runtime_event_source_changed_new(void);

/**
 * maplibre_native_ffi_runtime_event_source_changed_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiRuntimeEventSourceChanged*
maplibre_native_ffi_runtime_event_source_changed_copy(
  const MaplibreNativeFfiRuntimeEventSourceChanged* self
);

/**
 * maplibre_native_ffi_runtime_event_source_changed_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_runtime_event_source_changed_free(
  MaplibreNativeFfiRuntimeEventSourceChanged* self
);

/**
 * maplibre_native_ffi_runtime_event_source_changed_get_source_id:
 *
 * The `source_id` member.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_runtime_event_source_changed_get_source_id(
  const MaplibreNativeFfiRuntimeEventSourceChanged* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiRuntimeEventSourceChanged,
  maplibre_native_ffi_runtime_event_source_changed_free
)

GType maplibre_native_ffi_runtime_event_offline_region_status_get_type(
  void
) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RUNTIME_EVENT_OFFLINE_REGION_STATUS \
  (maplibre_native_ffi_runtime_event_offline_region_status_get_type())

/**
 * maplibre_native_ffi_runtime_event_offline_region_status_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiRuntimeEventOfflineRegionStatus*
maplibre_native_ffi_runtime_event_offline_region_status_copy(
  const MaplibreNativeFfiRuntimeEventOfflineRegionStatus* self
);

/**
 * maplibre_native_ffi_runtime_event_offline_region_status_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_runtime_event_offline_region_status_free(
  MaplibreNativeFfiRuntimeEventOfflineRegionStatus* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiRuntimeEventOfflineRegionStatus,
  maplibre_native_ffi_runtime_event_offline_region_status_free
)

GType maplibre_native_ffi_runtime_event_offline_region_response_error_get_type(
  void
) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RUNTIME_EVENT_OFFLINE_REGION_RESPONSE_ERROR \
  (maplibre_native_ffi_runtime_event_offline_region_response_error_get_type())

/**
 * maplibre_native_ffi_runtime_event_offline_region_response_error_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiRuntimeEventOfflineRegionResponseError*
maplibre_native_ffi_runtime_event_offline_region_response_error_copy(
  const MaplibreNativeFfiRuntimeEventOfflineRegionResponseError* self
);

/**
 * maplibre_native_ffi_runtime_event_offline_region_response_error_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_runtime_event_offline_region_response_error_free(
  MaplibreNativeFfiRuntimeEventOfflineRegionResponseError* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiRuntimeEventOfflineRegionResponseError,
  maplibre_native_ffi_runtime_event_offline_region_response_error_free
)

/**
 * MaplibreNativeFfiRuntimeEventGlyphs:
 *
 * The details of a glyph event.
 *
 * The event covers the glyphs from `first` to `last`, both included.
 *
 * See `mln_runtime_event_glyphs` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
GType maplibre_native_ffi_runtime_event_glyphs_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RUNTIME_EVENT_GLYPHS \
  (maplibre_native_ffi_runtime_event_glyphs_get_type())

/**
 * maplibre_native_ffi_runtime_event_glyphs_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiRuntimeEventGlyphs` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiRuntimeEventGlyphs*
maplibre_native_ffi_runtime_event_glyphs_new(void);

/**
 * maplibre_native_ffi_runtime_event_glyphs_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiRuntimeEventGlyphs*
maplibre_native_ffi_runtime_event_glyphs_copy(
  const MaplibreNativeFfiRuntimeEventGlyphs* self
);

/**
 * maplibre_native_ffi_runtime_event_glyphs_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_runtime_event_glyphs_free(
  MaplibreNativeFfiRuntimeEventGlyphs* self
);

/**
 * maplibre_native_ffi_runtime_event_glyphs_get_font_stack:
 *
 * The fonts that the glyphs come from, in order of preference.
 *
 * Returns: (transfer none) (array zero-terminated=1): the texts
 */
const char* const* maplibre_native_ffi_runtime_event_glyphs_get_font_stack(
  const MaplibreNativeFfiRuntimeEventGlyphs* self
);

/**
 * maplibre_native_ffi_runtime_event_glyphs_get_first:
 *
 * The `first` member.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_runtime_event_glyphs_get_first(
  const MaplibreNativeFfiRuntimeEventGlyphs* self
);

/**
 * maplibre_native_ffi_runtime_event_glyphs_get_last:
 *
 * The `last` member.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_runtime_event_glyphs_get_last(
  const MaplibreNativeFfiRuntimeEventGlyphs* self
);

/**
 * maplibre_native_ffi_runtime_event_glyphs_get_font_face:
 *
 * The `font_face` member.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_runtime_event_glyphs_get_font_face(
  const MaplibreNativeFfiRuntimeEventGlyphs* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiRuntimeEventGlyphs,
  maplibre_native_ffi_runtime_event_glyphs_free
)

/**
 * MaplibreNativeFfiRuntimeEventSprite:
 *
 * The details of a sprite event.
 *
 * `id` and `url` are both empty when the style has no sprite.
 *
 * See `mln_runtime_event_sprite` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
GType maplibre_native_ffi_runtime_event_sprite_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RUNTIME_EVENT_SPRITE \
  (maplibre_native_ffi_runtime_event_sprite_get_type())

/**
 * maplibre_native_ffi_runtime_event_sprite_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiRuntimeEventSprite` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiRuntimeEventSprite*
maplibre_native_ffi_runtime_event_sprite_new(void);

/**
 * maplibre_native_ffi_runtime_event_sprite_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiRuntimeEventSprite*
maplibre_native_ffi_runtime_event_sprite_copy(
  const MaplibreNativeFfiRuntimeEventSprite* self
);

/**
 * maplibre_native_ffi_runtime_event_sprite_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_runtime_event_sprite_free(
  MaplibreNativeFfiRuntimeEventSprite* self
);

/**
 * maplibre_native_ffi_runtime_event_sprite_get_id:
 *
 * The `id` member.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_runtime_event_sprite_get_id(
  const MaplibreNativeFfiRuntimeEventSprite* self
);

/**
 * maplibre_native_ffi_runtime_event_sprite_get_url:
 *
 * The `url` member.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_runtime_event_sprite_get_url(
  const MaplibreNativeFfiRuntimeEventSprite* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiRuntimeEventSprite,
  maplibre_native_ffi_runtime_event_sprite_free
)

/**
 * MaplibreNativeFfiRuntimeEventPayload:
 *
 * The details of an event, in the member that its `payload_type` names.
 *
 * See `mln_runtime_event_payload` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
GType maplibre_native_ffi_runtime_event_payload_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RUNTIME_EVENT_PAYLOAD \
  (maplibre_native_ffi_runtime_event_payload_get_type())

/**
 * maplibre_native_ffi_runtime_event_payload_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiRuntimeEventPayload*
maplibre_native_ffi_runtime_event_payload_copy(
  const MaplibreNativeFfiRuntimeEventPayload* self
);

/**
 * maplibre_native_ffi_runtime_event_payload_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_runtime_event_payload_free(
  MaplibreNativeFfiRuntimeEventPayload* self
);

/**
 * maplibre_native_ffi_runtime_event_payload_is_camera_change:
 *
 * Whether the value holds `maplibre_native_ffi_runtime_event_payload_get_camera_change`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_runtime_event_payload_is_camera_change(
  const MaplibreNativeFfiRuntimeEventPayload* self
);

/**
 * maplibre_native_ffi_runtime_event_payload_get_camera_change:
 *
 * The `camera_change` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiRuntimeEventCameraChange*
maplibre_native_ffi_runtime_event_payload_get_camera_change(
  const MaplibreNativeFfiRuntimeEventPayload* self
);

/**
 * maplibre_native_ffi_runtime_event_payload_is_loading_failed:
 *
 * Whether the value holds `maplibre_native_ffi_runtime_event_payload_get_loading_failed`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_runtime_event_payload_is_loading_failed(
  const MaplibreNativeFfiRuntimeEventPayload* self
);

/**
 * maplibre_native_ffi_runtime_event_payload_get_loading_failed:
 *
 * The `loading_failed` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiRuntimeEventLoadingFailed*
maplibre_native_ffi_runtime_event_payload_get_loading_failed(
  const MaplibreNativeFfiRuntimeEventPayload* self
);

/**
 * maplibre_native_ffi_runtime_event_payload_is_render_frame:
 *
 * Whether the value holds `maplibre_native_ffi_runtime_event_payload_get_render_frame`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_runtime_event_payload_is_render_frame(
  const MaplibreNativeFfiRuntimeEventPayload* self
);

/**
 * maplibre_native_ffi_runtime_event_payload_get_render_frame:
 *
 * The `render_frame` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiRuntimeEventRenderFrame*
maplibre_native_ffi_runtime_event_payload_get_render_frame(
  const MaplibreNativeFfiRuntimeEventPayload* self
);

/**
 * maplibre_native_ffi_runtime_event_payload_is_style_image:
 *
 * Whether the value holds `maplibre_native_ffi_runtime_event_payload_get_style_image`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_runtime_event_payload_is_style_image(
  const MaplibreNativeFfiRuntimeEventPayload* self
);

/**
 * maplibre_native_ffi_runtime_event_payload_get_style_image:
 *
 * The `style_image` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiRuntimeEventStyleImage*
maplibre_native_ffi_runtime_event_payload_get_style_image(
  const MaplibreNativeFfiRuntimeEventPayload* self
);

/**
 * maplibre_native_ffi_runtime_event_payload_is_tile_action:
 *
 * Whether the value holds `maplibre_native_ffi_runtime_event_payload_get_tile_action`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_runtime_event_payload_is_tile_action(
  const MaplibreNativeFfiRuntimeEventPayload* self
);

/**
 * maplibre_native_ffi_runtime_event_payload_get_tile_action:
 *
 * The `tile_action` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiRuntimeEventTileAction*
maplibre_native_ffi_runtime_event_payload_get_tile_action(
  const MaplibreNativeFfiRuntimeEventPayload* self
);

/**
 * maplibre_native_ffi_runtime_event_payload_is_source_changed:
 *
 * Whether the value holds `maplibre_native_ffi_runtime_event_payload_get_source_changed`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_runtime_event_payload_is_source_changed(
  const MaplibreNativeFfiRuntimeEventPayload* self
);

/**
 * maplibre_native_ffi_runtime_event_payload_get_source_changed:
 *
 * The `source_changed` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiRuntimeEventSourceChanged*
maplibre_native_ffi_runtime_event_payload_get_source_changed(
  const MaplibreNativeFfiRuntimeEventPayload* self
);

/**
 * maplibre_native_ffi_runtime_event_payload_is_offline_region_status:
 *
 * Whether the value holds `maplibre_native_ffi_runtime_event_payload_get_offline_region_status`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_runtime_event_payload_is_offline_region_status(
  const MaplibreNativeFfiRuntimeEventPayload* self
);

/**
 * maplibre_native_ffi_runtime_event_payload_get_offline_region_status:
 *
 * The `offline_region_status` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiRuntimeEventOfflineRegionStatus*
maplibre_native_ffi_runtime_event_payload_get_offline_region_status(
  const MaplibreNativeFfiRuntimeEventPayload* self
);

/**
 * maplibre_native_ffi_runtime_event_payload_is_offline_region_response_error:
 *
 * Whether the value holds `maplibre_native_ffi_runtime_event_payload_get_offline_region_response_error`.
 *
 * Returns: whether the value holds the variant
 */
gboolean
maplibre_native_ffi_runtime_event_payload_is_offline_region_response_error(
  const MaplibreNativeFfiRuntimeEventPayload* self
);

/**
 * maplibre_native_ffi_runtime_event_payload_get_offline_region_response_error:
 *
 * The `offline_region_response_error` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiRuntimeEventOfflineRegionResponseError*
maplibre_native_ffi_runtime_event_payload_get_offline_region_response_error(
  const MaplibreNativeFfiRuntimeEventPayload* self
);

/**
 * maplibre_native_ffi_runtime_event_payload_is_glyphs:
 *
 * Whether the value holds `maplibre_native_ffi_runtime_event_payload_get_glyphs`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_runtime_event_payload_is_glyphs(
  const MaplibreNativeFfiRuntimeEventPayload* self
);

/**
 * maplibre_native_ffi_runtime_event_payload_get_glyphs:
 *
 * The `glyphs` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiRuntimeEventGlyphs*
maplibre_native_ffi_runtime_event_payload_get_glyphs(
  const MaplibreNativeFfiRuntimeEventPayload* self
);

/**
 * maplibre_native_ffi_runtime_event_payload_is_sprite:
 *
 * Whether the value holds `maplibre_native_ffi_runtime_event_payload_get_sprite`.
 *
 * Returns: whether the value holds the variant
 */
gboolean maplibre_native_ffi_runtime_event_payload_is_sprite(
  const MaplibreNativeFfiRuntimeEventPayload* self
);

/**
 * maplibre_native_ffi_runtime_event_payload_get_sprite:
 *
 * The `sprite` variant.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiRuntimeEventSprite*
maplibre_native_ffi_runtime_event_payload_get_sprite(
  const MaplibreNativeFfiRuntimeEventPayload* self
);

/**
 * maplibre_native_ffi_runtime_event_payload_is_none:
 *
 * Whether the value is the `none` variant.
 *
 * Returns: whether the value is the variant
 */
gboolean maplibre_native_ffi_runtime_event_payload_is_none(
  const MaplibreNativeFfiRuntimeEventPayload* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiRuntimeEventPayload,
  maplibre_native_ffi_runtime_event_payload_free
)

/**
 * MaplibreNativeFfiRuntimeEvent:
 *
 * An event that a runtime or one of its maps raised.
 *
 * See `mln_runtime_event` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
GType maplibre_native_ffi_runtime_event_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RUNTIME_EVENT \
  (maplibre_native_ffi_runtime_event_get_type())

/**
 * maplibre_native_ffi_runtime_event_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiRuntimeEvent` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiRuntimeEvent* maplibre_native_ffi_runtime_event_new(void);

/**
 * maplibre_native_ffi_runtime_event_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiRuntimeEvent* maplibre_native_ffi_runtime_event_copy(
  const MaplibreNativeFfiRuntimeEvent* self
);

/**
 * maplibre_native_ffi_runtime_event_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_runtime_event_free(
  MaplibreNativeFfiRuntimeEvent* self
);

/**
 * maplibre_native_ffi_runtime_event_get_event_type:
 *
 * The `type` member.
 *
 * Returns: the value
 */
MaplibreNativeFfiRuntimeEventType
maplibre_native_ffi_runtime_event_get_event_type(
  const MaplibreNativeFfiRuntimeEvent* self
);

/**
 * maplibre_native_ffi_runtime_event_get_source_type:
 *
 * The `source_type` member.
 *
 * Returns: the value
 */
MaplibreNativeFfiRuntimeEventSourceType
maplibre_native_ffi_runtime_event_get_source_type(
  const MaplibreNativeFfiRuntimeEvent* self
);

/**
 * maplibre_native_ffi_runtime_event_get_source:
 *
 * The runtime or map that raised the event, as `source_type` says.
 *
 * Returns: the value
 */
guint64 maplibre_native_ffi_runtime_event_get_source(
  const MaplibreNativeFfiRuntimeEvent* self
);

/**
 * maplibre_native_ffi_runtime_event_get_generation:
 *
 * For a map event, a map snapshot with this generation or a later one includes
 * what the event reports. Zero for a runtime event.
 *
 * Returns: the value
 */
guint64 maplibre_native_ffi_runtime_event_get_generation(
  const MaplibreNativeFfiRuntimeEvent* self
);

/**
 * maplibre_native_ffi_runtime_event_get_message:
 *
 * The error's text for an event that reports a failure, or empty.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_runtime_event_get_message(
  const MaplibreNativeFfiRuntimeEvent* self
);

/**
 * maplibre_native_ffi_runtime_event_get_payload:
 *
 * The `payload` member.
 *
 * Returns: (transfer none) (nullable): the value
 */
MaplibreNativeFfiRuntimeEventPayload*
maplibre_native_ffi_runtime_event_get_payload(
  const MaplibreNativeFfiRuntimeEvent* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiRuntimeEvent, maplibre_native_ffi_runtime_event_free
)

/**
 * MaplibreNativeFfiRuntimeEventHandler:
 *
 * An event callback, for
 * `maplibre_native_ffi_runtime_set_event_handler_async()`.
 *
 * See `mln_runtime_event_handler` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
GType maplibre_native_ffi_runtime_event_handler_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_RUNTIME_EVENT_HANDLER \
  (maplibre_native_ffi_runtime_event_handler_get_type())

/**
 * maplibre_native_ffi_runtime_event_handler_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiRuntimeEventHandler` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiRuntimeEventHandler*
maplibre_native_ffi_runtime_event_handler_new(void);

/**
 * maplibre_native_ffi_runtime_event_handler_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiRuntimeEventHandler*
maplibre_native_ffi_runtime_event_handler_copy(
  const MaplibreNativeFfiRuntimeEventHandler* self
);

/**
 * maplibre_native_ffi_runtime_event_handler_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_runtime_event_handler_free(
  MaplibreNativeFfiRuntimeEventHandler* self
);

/**
 * maplibre_native_ffi_runtime_event_handler_set_callback:
 * @callback: (scope notified) (closure user_data) (destroy notify) (nullable): the callback
 * @user_data: the data to pass to `callback`
 * @notify: the function that frees `user_data` after the last call
 *
 * Receives a batch of events.
 *
 * See `mln_runtime_event_callback` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
void maplibre_native_ffi_runtime_event_handler_set_callback(
  MaplibreNativeFfiRuntimeEventHandler* self,
  MaplibreNativeFfiRuntimeEventCallback callback, gpointer user_data,
  GDestroyNotify notify
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiRuntimeEventHandler,
  maplibre_native_ffi_runtime_event_handler_free
)

/**
 * MaplibreNativeFfiRuntimeOptions:
 *
 * Options for `maplibre_native_ffi_runtime_create()`.
 *
 * See `mln_runtime_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
/**
 * maplibre_native_ffi_runtime_options_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiRuntimeOptions` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiRuntimeOptions* maplibre_native_ffi_runtime_options_new(void);

/**
 * MaplibreNativeFfiRuntimeOptions:asset-path: (setter set_asset_path) (getter get_asset_path)
 *
 * The directory that `asset://` URLs load from. Empty uses the working
 * directory, or the app's assets on Android.
 */
/**
 * maplibre_native_ffi_runtime_options_get_asset_path: (get-property asset-path)
 *
 * Gets `MaplibreNativeFfiRuntimeOptions:asset-path`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_runtime_options_get_asset_path(
  MaplibreNativeFfiRuntimeOptions* self
);

/**
 * maplibre_native_ffi_runtime_options_set_asset_path: (set-property asset-path)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiRuntimeOptions:asset-path`.
 */
void maplibre_native_ffi_runtime_options_set_asset_path(
  MaplibreNativeFfiRuntimeOptions* self, const char* value
);

/**
 * MaplibreNativeFfiRuntimeOptions:cache-path: (setter set_cache_path) (getter get_cache_path)
 *
 * The path of the cache database file, which holds the ambient cache and
 * offline regions. Its directory must be writable. Empty keeps the cache in
 * memory.
 */
/**
 * maplibre_native_ffi_runtime_options_get_cache_path: (get-property cache-path)
 *
 * Gets `MaplibreNativeFfiRuntimeOptions:cache-path`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_runtime_options_get_cache_path(
  MaplibreNativeFfiRuntimeOptions* self
);

/**
 * maplibre_native_ffi_runtime_options_set_cache_path: (set-property cache-path)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiRuntimeOptions:cache-path`.
 */
void maplibre_native_ffi_runtime_options_set_cache_path(
  MaplibreNativeFfiRuntimeOptions* self, const char* value
);

/**
 * MaplibreNativeFfiRuntimeOptions:registry: (setter set_registry) (getter get_registry)
 *
 * An optional registry of layer types, source types, expression functions, and
 * projections. Pass `NULL` to use the library's default registry (the MapLibre
 * Style Spec built-ins).
 */
/**
 * maplibre_native_ffi_runtime_options_get_registry: (get-property registry)
 *
 * Gets `MaplibreNativeFfiRuntimeOptions:registry`.
 *
 * Returns: (transfer none) (nullable): the handle
 */
MaplibreNativeFfiRegistry* maplibre_native_ffi_runtime_options_get_registry(
  MaplibreNativeFfiRuntimeOptions* self
);

/**
 * maplibre_native_ffi_runtime_options_set_registry: (set-property registry)
 * @value: (nullable): the handle, or %NULL
 *
 * Sets `MaplibreNativeFfiRuntimeOptions:registry`.
 */
void maplibre_native_ffi_runtime_options_set_registry(
  MaplibreNativeFfiRuntimeOptions* self, MaplibreNativeFfiRegistry* value
);

/**
 * MaplibreNativeFfiRuntimeOptions:user-agent: (setter set_user_agent) (getter get_user_agent)
 *
 * The `User-Agent` header of the runtime's HTTP requests outside the browser,
 * when a header transform doesn't set its own. Empty uses the library's
 * default.
 */
/**
 * maplibre_native_ffi_runtime_options_get_user_agent: (get-property user-agent)
 *
 * Gets `MaplibreNativeFfiRuntimeOptions:user-agent`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_runtime_options_get_user_agent(
  MaplibreNativeFfiRuntimeOptions* self
);

/**
 * maplibre_native_ffi_runtime_options_set_user_agent: (set-property user-agent)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiRuntimeOptions:user-agent`.
 */
void maplibre_native_ffi_runtime_options_set_user_agent(
  MaplibreNativeFfiRuntimeOptions* self, const char* value
);

/**
 * MaplibreNativeFfiSourceFeature:
 *
 * A feature that a source feature query found.
 *
 * See `mln_source_feature` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
 */
GType maplibre_native_ffi_source_feature_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_SOURCE_FEATURE \
  (maplibre_native_ffi_source_feature_get_type())

/**
 * maplibre_native_ffi_source_feature_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiSourceFeature` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiSourceFeature* maplibre_native_ffi_source_feature_new(void);

/**
 * maplibre_native_ffi_source_feature_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiSourceFeature* maplibre_native_ffi_source_feature_copy(
  const MaplibreNativeFfiSourceFeature* self
);

/**
 * maplibre_native_ffi_source_feature_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_source_feature_free(
  MaplibreNativeFfiSourceFeature* self
);

/**
 * maplibre_native_ffi_source_feature_get_feature:
 *
 * The feature, as a GeoJSON feature.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_source_feature_get_feature(
  const MaplibreNativeFfiSourceFeature* self
);

/**
 * maplibre_native_ffi_source_feature_get_source_layer_id:
 *
 * The feature's source layer, or empty when its source has none.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_source_feature_get_source_layer_id(
  const MaplibreNativeFfiSourceFeature* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiSourceFeature, maplibre_native_ffi_source_feature_free
)

/**
 * MaplibreNativeFfiSourceFeatureQueryOptions:
 *
 * Options for a source feature query.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_source_feature_query_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
 */
/**
 * maplibre_native_ffi_source_feature_query_options_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiSourceFeatureQueryOptions` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiSourceFeatureQueryOptions*
maplibre_native_ffi_source_feature_query_options_new(void);

/**
 * MaplibreNativeFfiSourceFeatureQueryOptions:source-layer-ids: (setter set_source_layer_ids) (getter get_source_layer_ids)
 *
 * The source layers to query. A vector source finds features only in the source
 * layers named here.
 */
/**
 * maplibre_native_ffi_source_feature_query_options_get_source_layer_ids: (get-property source-layer-ids)
 *
 * Gets `MaplibreNativeFfiSourceFeatureQueryOptions:source-layer-ids`.
 *
 * Returns: (transfer none) (array zero-terminated=1): the texts
 */
const char* const*
maplibre_native_ffi_source_feature_query_options_get_source_layer_ids(
  MaplibreNativeFfiSourceFeatureQueryOptions* self
);

/**
 * maplibre_native_ffi_source_feature_query_options_has_source_layer_ids:
 *
 * Whether `MaplibreNativeFfiSourceFeatureQueryOptions:source-layer-ids` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_source_feature_query_options_has_source_layer_ids(
  MaplibreNativeFfiSourceFeatureQueryOptions* self
);

/**
 * maplibre_native_ffi_source_feature_query_options_set_source_layer_ids: (set-property source-layer-ids)
 * @value: (array zero-terminated=1): the texts
 *
 * Sets `MaplibreNativeFfiSourceFeatureQueryOptions:source-layer-ids`.
 */
void maplibre_native_ffi_source_feature_query_options_set_source_layer_ids(
  MaplibreNativeFfiSourceFeatureQueryOptions* self, const char* const* value
);

/**
 * MaplibreNativeFfiSourceFeatureQueryOptions:filter: (setter set_filter) (getter get_filter)
 *
 * A \[filter\](https://maplibre.org/maplibre-style-spec/expressions/) that each
 * feature must match. Empty matches every feature.
 */
/**
 * maplibre_native_ffi_source_feature_query_options_get_filter: (get-property filter)
 *
 * Gets `MaplibreNativeFfiSourceFeatureQueryOptions:filter`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_source_feature_query_options_get_filter(
  MaplibreNativeFfiSourceFeatureQueryOptions* self
);

/**
 * maplibre_native_ffi_source_feature_query_options_set_filter: (set-property filter)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiSourceFeatureQueryOptions:filter`.
 */
void maplibre_native_ffi_source_feature_query_options_set_filter(
  MaplibreNativeFfiSourceFeatureQueryOptions* self, const char* value
);

GType maplibre_native_ffi_style_expression_camera_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_STYLE_EXPRESSION_CAMERA \
  (maplibre_native_ffi_style_expression_camera_get_type())

/**
 * maplibre_native_ffi_style_expression_camera_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiStyleExpressionCamera*
maplibre_native_ffi_style_expression_camera_copy(
  const MaplibreNativeFfiStyleExpressionCamera* self
);

/**
 * maplibre_native_ffi_style_expression_camera_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_style_expression_camera_free(
  MaplibreNativeFfiStyleExpressionCamera* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiStyleExpressionCamera,
  maplibre_native_ffi_style_expression_camera_free
)

GType maplibre_native_ffi_style_expression_info_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_STYLE_EXPRESSION_INFO \
  (maplibre_native_ffi_style_expression_info_get_type())

/**
 * maplibre_native_ffi_style_expression_info_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiStyleExpressionInfo*
maplibre_native_ffi_style_expression_info_copy(
  const MaplibreNativeFfiStyleExpressionInfo* self
);

/**
 * maplibre_native_ffi_style_expression_info_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_style_expression_info_free(
  MaplibreNativeFfiStyleExpressionInfo* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiStyleExpressionInfo,
  maplibre_native_ffi_style_expression_info_free
)

/**
 * MaplibreNativeFfiStyleExpressionInputs:
 *
 * The inputs that a style expression reads while it evaluates.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_style_expression_inputs` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
 */
/**
 * maplibre_native_ffi_style_expression_inputs_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiStyleExpressionInputs` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiStyleExpressionInputs*
maplibre_native_ffi_style_expression_inputs_new(void);

/**
 * MaplibreNativeFfiStyleExpressionInputs:zoom: (setter set_zoom) (getter get_zoom)
 *
 * The `zoom` member.
 */
/**
 * maplibre_native_ffi_style_expression_inputs_get_zoom: (get-property zoom)
 *
 * Gets `MaplibreNativeFfiStyleExpressionInputs:zoom`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_style_expression_inputs_get_zoom(
  MaplibreNativeFfiStyleExpressionInputs* self
);

/**
 * maplibre_native_ffi_style_expression_inputs_has_zoom:
 *
 * Whether `MaplibreNativeFfiStyleExpressionInputs:zoom` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_style_expression_inputs_has_zoom(
  MaplibreNativeFfiStyleExpressionInputs* self
);

/**
 * maplibre_native_ffi_style_expression_inputs_set_zoom: (set-property zoom)
 *
 * Sets `MaplibreNativeFfiStyleExpressionInputs:zoom`.
 */
void maplibre_native_ffi_style_expression_inputs_set_zoom(
  MaplibreNativeFfiStyleExpressionInputs* self, gdouble value
);

/**
 * MaplibreNativeFfiStyleExpressionInputs:color-ramp-parameter: (setter set_color_ramp_parameter) (getter get_color_ramp_parameter)
 *
 * The value of `heatmap-density`, `line-progress`, and `elevation`.
 */
/**
 * maplibre_native_ffi_style_expression_inputs_get_color_ramp_parameter: (get-property color-ramp-parameter)
 *
 * Gets `MaplibreNativeFfiStyleExpressionInputs:color-ramp-parameter`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_style_expression_inputs_get_color_ramp_parameter(
  MaplibreNativeFfiStyleExpressionInputs* self
);

/**
 * maplibre_native_ffi_style_expression_inputs_has_color_ramp_parameter:
 *
 * Whether `MaplibreNativeFfiStyleExpressionInputs:color-ramp-parameter` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_style_expression_inputs_has_color_ramp_parameter(
  MaplibreNativeFfiStyleExpressionInputs* self
);

/**
 * maplibre_native_ffi_style_expression_inputs_set_color_ramp_parameter: (set-property color-ramp-parameter)
 *
 * Sets `MaplibreNativeFfiStyleExpressionInputs:color-ramp-parameter`.
 */
void maplibre_native_ffi_style_expression_inputs_set_color_ramp_parameter(
  MaplibreNativeFfiStyleExpressionInputs* self, gdouble value
);

/**
 * MaplibreNativeFfiStyleExpressionInputs:feature: (setter set_feature) (getter get_feature)
 *
 * The feature to evaluate against, as a GeoJSON feature, or empty for none.
 */
/**
 * maplibre_native_ffi_style_expression_inputs_get_feature: (get-property feature)
 *
 * Gets `MaplibreNativeFfiStyleExpressionInputs:feature`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_style_expression_inputs_get_feature(
  MaplibreNativeFfiStyleExpressionInputs* self
);

/**
 * maplibre_native_ffi_style_expression_inputs_set_feature: (set-property feature)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiStyleExpressionInputs:feature`.
 */
void maplibre_native_ffi_style_expression_inputs_set_feature(
  MaplibreNativeFfiStyleExpressionInputs* self, const char* value
);

/**
 * MaplibreNativeFfiStyleExpressionInputs:feature-state: (setter set_feature_state) (getter get_feature_state)
 *
 * The feature's state, as a JSON object, or empty for none.
 */
/**
 * maplibre_native_ffi_style_expression_inputs_get_feature_state: (get-property feature-state)
 *
 * Gets `MaplibreNativeFfiStyleExpressionInputs:feature-state`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_style_expression_inputs_get_feature_state(
  MaplibreNativeFfiStyleExpressionInputs* self
);

/**
 * maplibre_native_ffi_style_expression_inputs_set_feature_state: (set-property feature-state)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiStyleExpressionInputs:feature-state`.
 */
void maplibre_native_ffi_style_expression_inputs_set_feature_state(
  MaplibreNativeFfiStyleExpressionInputs* self, const char* value
);

/**
 * MaplibreNativeFfiStyleExpressionInputs:global-state: (setter set_global_state) (getter get_global_state)
 *
 * The values that `global-state` reads, as a JSON object, or empty for none.
 */
/**
 * maplibre_native_ffi_style_expression_inputs_get_global_state: (get-property global-state)
 *
 * Gets `MaplibreNativeFfiStyleExpressionInputs:global-state`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_style_expression_inputs_get_global_state(
  MaplibreNativeFfiStyleExpressionInputs* self
);

/**
 * maplibre_native_ffi_style_expression_inputs_set_global_state: (set-property global-state)
 * @value: the UTF-8 text
 *
 * Sets `MaplibreNativeFfiStyleExpressionInputs:global-state`.
 */
void maplibre_native_ffi_style_expression_inputs_set_global_state(
  MaplibreNativeFfiStyleExpressionInputs* self, const char* value
);

/**
 * MaplibreNativeFfiStyleExpressionInputs:canonical-tile-id: (setter set_canonical_tile_id) (getter get_canonical_tile_id)
 *
 * The tile that holds the feature. `within` and `distance` need it to read the
 * feature's geometry.
 */
/**
 * maplibre_native_ffi_style_expression_inputs_get_canonical_tile_id: (get-property canonical-tile-id)
 *
 * Gets `MaplibreNativeFfiStyleExpressionInputs:canonical-tile-id`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiCanonicalTileId*
maplibre_native_ffi_style_expression_inputs_get_canonical_tile_id(
  MaplibreNativeFfiStyleExpressionInputs* self
);

/**
 * maplibre_native_ffi_style_expression_inputs_has_canonical_tile_id:
 *
 * Whether `MaplibreNativeFfiStyleExpressionInputs:canonical-tile-id` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_style_expression_inputs_has_canonical_tile_id(
  MaplibreNativeFfiStyleExpressionInputs* self
);

/**
 * maplibre_native_ffi_style_expression_inputs_set_canonical_tile_id: (set-property canonical-tile-id)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiStyleExpressionInputs:canonical-tile-id`.
 */
void maplibre_native_ffi_style_expression_inputs_set_canonical_tile_id(
  MaplibreNativeFfiStyleExpressionInputs* self,
  const MaplibreNativeFfiCanonicalTileId* value
);

/**
 * MaplibreNativeFfiStyleExpressionInputs:available-images: (setter set_available_images) (getter get_available_images)
 *
 * The IDs of the images that `image` treats as available.
 */
/**
 * maplibre_native_ffi_style_expression_inputs_get_available_images: (get-property available-images)
 *
 * Gets `MaplibreNativeFfiStyleExpressionInputs:available-images`.
 *
 * Returns: (transfer none) (array zero-terminated=1): the texts
 */
const char* const*
maplibre_native_ffi_style_expression_inputs_get_available_images(
  MaplibreNativeFfiStyleExpressionInputs* self
);

/**
 * maplibre_native_ffi_style_expression_inputs_set_available_images: (set-property available-images)
 * @value: (array zero-terminated=1): the texts
 *
 * Sets `MaplibreNativeFfiStyleExpressionInputs:available-images`.
 */
void maplibre_native_ffi_style_expression_inputs_set_available_images(
  MaplibreNativeFfiStyleExpressionInputs* self, const char* const* value
);

/**
 * MaplibreNativeFfiStyleExpressionInputs:camera: (setter set_camera) (getter get_camera)
 *
 * Camera state read by custom `CAMERA` expression functions.
 */
/**
 * maplibre_native_ffi_style_expression_inputs_get_camera: (get-property camera)
 *
 * Gets `MaplibreNativeFfiStyleExpressionInputs:camera`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiStyleExpressionCamera*
maplibre_native_ffi_style_expression_inputs_get_camera(
  MaplibreNativeFfiStyleExpressionInputs* self
);

/**
 * maplibre_native_ffi_style_expression_inputs_has_camera:
 *
 * Whether `MaplibreNativeFfiStyleExpressionInputs:camera` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_style_expression_inputs_has_camera(
  MaplibreNativeFfiStyleExpressionInputs* self
);

/**
 * maplibre_native_ffi_style_expression_inputs_set_camera: (set-property camera)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiStyleExpressionInputs:camera`.
 */
void maplibre_native_ffi_style_expression_inputs_set_camera(
  MaplibreNativeFfiStyleExpressionInputs* self,
  const MaplibreNativeFfiStyleExpressionCamera* value
);

GType maplibre_native_ffi_style_expression_type_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_STYLE_EXPRESSION_TYPE \
  (maplibre_native_ffi_style_expression_type_get_type())

/**
 * maplibre_native_ffi_style_expression_type_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiStyleExpressionType*
maplibre_native_ffi_style_expression_type_copy(
  const MaplibreNativeFfiStyleExpressionType* self
);

/**
 * maplibre_native_ffi_style_expression_type_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_style_expression_type_free(
  MaplibreNativeFfiStyleExpressionType* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiStyleExpressionType,
  maplibre_native_ffi_style_expression_type_free
)

/**
 * MaplibreNativeFfiStyleExpressionOptions:
 *
 * Options for parsing a style expression.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_style_expression_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
 */
/**
 * maplibre_native_ffi_style_expression_options_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiStyleExpressionOptions` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiStyleExpressionOptions*
maplibre_native_ffi_style_expression_options_new(void);

/**
 * MaplibreNativeFfiStyleExpressionOptions:expected-type: (setter set_expected_type) (getter get_expected_type)
 *
 * The type that the result must have.
 */
/**
 * maplibre_native_ffi_style_expression_options_get_expected_type: (get-property expected-type)
 *
 * Gets `MaplibreNativeFfiStyleExpressionOptions:expected-type`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiStyleExpressionType*
maplibre_native_ffi_style_expression_options_get_expected_type(
  MaplibreNativeFfiStyleExpressionOptions* self
);

/**
 * maplibre_native_ffi_style_expression_options_has_expected_type:
 *
 * Whether `MaplibreNativeFfiStyleExpressionOptions:expected-type` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_style_expression_options_has_expected_type(
  MaplibreNativeFfiStyleExpressionOptions* self
);

/**
 * maplibre_native_ffi_style_expression_options_set_expected_type: (set-property expected-type)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiStyleExpressionOptions:expected-type`.
 */
void maplibre_native_ffi_style_expression_options_set_expected_type(
  MaplibreNativeFfiStyleExpressionOptions* self,
  const MaplibreNativeFfiStyleExpressionType* value
);

/**
 * MaplibreNativeFfiStyleExpressionOptions:registry: (setter set_registry) (getter get_registry)
 *
 * The registry whose expression functions are available while parsing, or
 * `NULL` to use the MapLibre Style Spec built-in functions.
 */
/**
 * maplibre_native_ffi_style_expression_options_get_registry: (get-property registry)
 *
 * Gets `MaplibreNativeFfiStyleExpressionOptions:registry`.
 *
 * Returns: (transfer none) (nullable): the handle
 */
MaplibreNativeFfiRegistry*
maplibre_native_ffi_style_expression_options_get_registry(
  MaplibreNativeFfiStyleExpressionOptions* self
);

/**
 * maplibre_native_ffi_style_expression_options_has_registry:
 *
 * Whether `MaplibreNativeFfiStyleExpressionOptions:registry` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_style_expression_options_has_registry(
  MaplibreNativeFfiStyleExpressionOptions* self
);

/**
 * maplibre_native_ffi_style_expression_options_set_registry: (set-property registry)
 * @value: (nullable): the handle, or %NULL
 *
 * Sets `MaplibreNativeFfiStyleExpressionOptions:registry`.
 */
void maplibre_native_ffi_style_expression_options_set_registry(
  MaplibreNativeFfiStyleExpressionOptions* self,
  MaplibreNativeFfiRegistry* value
);

/**
 * MaplibreNativeFfiStyleImageInfo:
 *
 * An image in the map's style.
 *
 * See `mln_style_image_info` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
GType maplibre_native_ffi_style_image_info_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_STYLE_IMAGE_INFO \
  (maplibre_native_ffi_style_image_info_get_type())

/**
 * maplibre_native_ffi_style_image_info_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiStyleImageInfo` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiStyleImageInfo* maplibre_native_ffi_style_image_info_new(void);

/**
 * maplibre_native_ffi_style_image_info_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiStyleImageInfo* maplibre_native_ffi_style_image_info_copy(
  const MaplibreNativeFfiStyleImageInfo* self
);

/**
 * maplibre_native_ffi_style_image_info_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_style_image_info_free(
  MaplibreNativeFfiStyleImageInfo* self
);

/**
 * maplibre_native_ffi_style_image_info_get_width:
 *
 * The `width` member.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_style_image_info_get_width(
  const MaplibreNativeFfiStyleImageInfo* self
);

/**
 * maplibre_native_ffi_style_image_info_get_height:
 *
 * The `height` member.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_style_image_info_get_height(
  const MaplibreNativeFfiStyleImageInfo* self
);

/**
 * maplibre_native_ffi_style_image_info_get_pixels:
 *
 * The premultiplied RGBA pixels, in rows of `width` \* 4 bytes, from the top
 * row down.
 *
 * Returns: (transfer none) (nullable): the bytes
 */
GBytes* maplibre_native_ffi_style_image_info_get_pixels(
  const MaplibreNativeFfiStyleImageInfo* self
);

/**
 * maplibre_native_ffi_style_image_info_get_stretch_x:
 *
 * The `stretch_x` member.
 *
 * Returns: (transfer none) (element-type MaplibreNativeFfiImageStretch): the items
 */
GPtrArray* maplibre_native_ffi_style_image_info_get_stretch_x(
  const MaplibreNativeFfiStyleImageInfo* self
);

/**
 * maplibre_native_ffi_style_image_info_get_stretch_y:
 *
 * The `stretch_y` member.
 *
 * Returns: (transfer none) (element-type MaplibreNativeFfiImageStretch): the items
 */
GPtrArray* maplibre_native_ffi_style_image_info_get_stretch_y(
  const MaplibreNativeFfiStyleImageInfo* self
);

/**
 * maplibre_native_ffi_style_image_info_get_content:
 *
 * The `content` member.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiImageContent* maplibre_native_ffi_style_image_info_get_content(
  const MaplibreNativeFfiStyleImageInfo* self
);

/**
 * maplibre_native_ffi_style_image_info_has_content:
 *
 * Whether the value has `maplibre_native_ffi_style_image_info_get_content`.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_style_image_info_has_content(
  const MaplibreNativeFfiStyleImageInfo* self
);

/**
 * maplibre_native_ffi_style_image_info_get_text_fit_width:
 *
 * The `text_fit_width` member.
 *
 * Returns: the value
 */
MaplibreNativeFfiStyleImageTextFit
maplibre_native_ffi_style_image_info_get_text_fit_width(
  const MaplibreNativeFfiStyleImageInfo* self
);

/**
 * maplibre_native_ffi_style_image_info_has_text_fit_width:
 *
 * Whether the value has `maplibre_native_ffi_style_image_info_get_text_fit_width`.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_style_image_info_has_text_fit_width(
  const MaplibreNativeFfiStyleImageInfo* self
);

/**
 * maplibre_native_ffi_style_image_info_get_text_fit_height:
 *
 * The `text_fit_height` member.
 *
 * Returns: the value
 */
MaplibreNativeFfiStyleImageTextFit
maplibre_native_ffi_style_image_info_get_text_fit_height(
  const MaplibreNativeFfiStyleImageInfo* self
);

/**
 * maplibre_native_ffi_style_image_info_has_text_fit_height:
 *
 * Whether the value has `maplibre_native_ffi_style_image_info_get_text_fit_height`.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_style_image_info_has_text_fit_height(
  const MaplibreNativeFfiStyleImageInfo* self
);

/**
 * maplibre_native_ffi_style_image_info_get_pixel_ratio:
 *
 * The `pixel_ratio` member.
 *
 * Returns: the value
 */
gfloat maplibre_native_ffi_style_image_info_get_pixel_ratio(
  const MaplibreNativeFfiStyleImageInfo* self
);

/**
 * maplibre_native_ffi_style_image_info_get_sdf:
 *
 * The `sdf` member.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_style_image_info_get_sdf(
  const MaplibreNativeFfiStyleImageInfo* self
);

/**
 * maplibre_native_ffi_style_image_info_get_keep_unused:
 *
 * The `keep_unused` member.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_style_image_info_get_keep_unused(
  const MaplibreNativeFfiStyleImageInfo* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiStyleImageInfo, maplibre_native_ffi_style_image_info_free
)

/**
 * MaplibreNativeFfiStyleImageOptions:
 *
 * Options for a style image, as the
 * \[sprite\](https://maplibre.org/maplibre-style-spec/sprite/) spec describes
 * them.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_style_image_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
/**
 * maplibre_native_ffi_style_image_options_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiStyleImageOptions` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiStyleImageOptions* maplibre_native_ffi_style_image_options_new(
  void
);

/**
 * maplibre_native_ffi_style_image_options_get_stretch_x:
 *
 * Gets the value that `maplibre_native_ffi_style_image_options_set_stretch_x` sets.
 *
 * Returns: (transfer none) (element-type MaplibreNativeFfiImageStretch): the items
 */
GPtrArray* maplibre_native_ffi_style_image_options_get_stretch_x(
  MaplibreNativeFfiStyleImageOptions* self
);

/**
 * maplibre_native_ffi_style_image_options_has_stretch_x:
 *
 * Whether the value sets `maplibre_native_ffi_style_image_options_set_stretch_x`.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_style_image_options_has_stretch_x(
  MaplibreNativeFfiStyleImageOptions* self
);

/**
 * maplibre_native_ffi_style_image_options_set_stretch_x:
 * @value: (array length=value_count): the items
 *
 * The ranges of columns that stretch, in increasing order without overlap.
 */
void maplibre_native_ffi_style_image_options_set_stretch_x(
  MaplibreNativeFfiStyleImageOptions* self,
  const MaplibreNativeFfiImageStretch* value, gsize value_count
);

/**
 * maplibre_native_ffi_style_image_options_get_stretch_y:
 *
 * Gets the value that `maplibre_native_ffi_style_image_options_set_stretch_y` sets.
 *
 * Returns: (transfer none) (element-type MaplibreNativeFfiImageStretch): the items
 */
GPtrArray* maplibre_native_ffi_style_image_options_get_stretch_y(
  MaplibreNativeFfiStyleImageOptions* self
);

/**
 * maplibre_native_ffi_style_image_options_has_stretch_y:
 *
 * Whether the value sets `maplibre_native_ffi_style_image_options_set_stretch_y`.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_style_image_options_has_stretch_y(
  MaplibreNativeFfiStyleImageOptions* self
);

/**
 * maplibre_native_ffi_style_image_options_set_stretch_y:
 * @value: (array length=value_count): the items
 *
 * The ranges of rows that stretch, in increasing order without overlap.
 */
void maplibre_native_ffi_style_image_options_set_stretch_y(
  MaplibreNativeFfiStyleImageOptions* self,
  const MaplibreNativeFfiImageStretch* value, gsize value_count
);

/**
 * MaplibreNativeFfiStyleImageOptions:content: (setter set_content) (getter get_content)
 *
 * The `content` member.
 */
/**
 * maplibre_native_ffi_style_image_options_get_content: (get-property content)
 *
 * Gets `MaplibreNativeFfiStyleImageOptions:content`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiImageContent*
maplibre_native_ffi_style_image_options_get_content(
  MaplibreNativeFfiStyleImageOptions* self
);

/**
 * maplibre_native_ffi_style_image_options_has_content:
 *
 * Whether `MaplibreNativeFfiStyleImageOptions:content` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_style_image_options_has_content(
  MaplibreNativeFfiStyleImageOptions* self
);

/**
 * maplibre_native_ffi_style_image_options_set_content: (set-property content)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiStyleImageOptions:content`.
 */
void maplibre_native_ffi_style_image_options_set_content(
  MaplibreNativeFfiStyleImageOptions* self,
  const MaplibreNativeFfiImageContent* value
);

/**
 * MaplibreNativeFfiStyleImageOptions:text-fit-width: (setter set_text_fit_width) (getter get_text_fit_width)
 *
 * The `text_fit_width` member.
 */
/**
 * maplibre_native_ffi_style_image_options_get_text_fit_width: (get-property text-fit-width)
 *
 * Gets `MaplibreNativeFfiStyleImageOptions:text-fit-width`.
 *
 * Returns: the value
 */
MaplibreNativeFfiStyleImageTextFit
maplibre_native_ffi_style_image_options_get_text_fit_width(
  MaplibreNativeFfiStyleImageOptions* self
);

/**
 * maplibre_native_ffi_style_image_options_has_text_fit_width:
 *
 * Whether `MaplibreNativeFfiStyleImageOptions:text-fit-width` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_style_image_options_has_text_fit_width(
  MaplibreNativeFfiStyleImageOptions* self
);

/**
 * maplibre_native_ffi_style_image_options_set_text_fit_width: (set-property text-fit-width)
 *
 * Sets `MaplibreNativeFfiStyleImageOptions:text-fit-width`.
 */
void maplibre_native_ffi_style_image_options_set_text_fit_width(
  MaplibreNativeFfiStyleImageOptions* self,
  MaplibreNativeFfiStyleImageTextFit value
);

/**
 * MaplibreNativeFfiStyleImageOptions:text-fit-height: (setter set_text_fit_height) (getter get_text_fit_height)
 *
 * The `text_fit_height` member.
 */
/**
 * maplibre_native_ffi_style_image_options_get_text_fit_height: (get-property text-fit-height)
 *
 * Gets `MaplibreNativeFfiStyleImageOptions:text-fit-height`.
 *
 * Returns: the value
 */
MaplibreNativeFfiStyleImageTextFit
maplibre_native_ffi_style_image_options_get_text_fit_height(
  MaplibreNativeFfiStyleImageOptions* self
);

/**
 * maplibre_native_ffi_style_image_options_has_text_fit_height:
 *
 * Whether `MaplibreNativeFfiStyleImageOptions:text-fit-height` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_style_image_options_has_text_fit_height(
  MaplibreNativeFfiStyleImageOptions* self
);

/**
 * maplibre_native_ffi_style_image_options_set_text_fit_height: (set-property text-fit-height)
 *
 * Sets `MaplibreNativeFfiStyleImageOptions:text-fit-height`.
 */
void maplibre_native_ffi_style_image_options_set_text_fit_height(
  MaplibreNativeFfiStyleImageOptions* self,
  MaplibreNativeFfiStyleImageTextFit value
);

/**
 * MaplibreNativeFfiStyleImageOptions:pixel-ratio: (setter set_pixel_ratio) (getter get_pixel_ratio)
 *
 * The `pixel_ratio` member.
 */
/**
 * maplibre_native_ffi_style_image_options_get_pixel_ratio: (get-property pixel-ratio)
 *
 * Gets `MaplibreNativeFfiStyleImageOptions:pixel-ratio`.
 *
 * Returns: the value
 */
gfloat maplibre_native_ffi_style_image_options_get_pixel_ratio(
  MaplibreNativeFfiStyleImageOptions* self
);

/**
 * maplibre_native_ffi_style_image_options_has_pixel_ratio:
 *
 * Whether `MaplibreNativeFfiStyleImageOptions:pixel-ratio` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_style_image_options_has_pixel_ratio(
  MaplibreNativeFfiStyleImageOptions* self
);

/**
 * maplibre_native_ffi_style_image_options_set_pixel_ratio: (set-property pixel-ratio)
 *
 * Sets `MaplibreNativeFfiStyleImageOptions:pixel-ratio`.
 */
void maplibre_native_ffi_style_image_options_set_pixel_ratio(
  MaplibreNativeFfiStyleImageOptions* self, gfloat value
);

/**
 * MaplibreNativeFfiStyleImageOptions:sdf: (setter set_sdf) (getter get_sdf)
 *
 * The `sdf` member.
 */
/**
 * maplibre_native_ffi_style_image_options_get_sdf: (get-property sdf)
 *
 * Gets `MaplibreNativeFfiStyleImageOptions:sdf`.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_style_image_options_get_sdf(
  MaplibreNativeFfiStyleImageOptions* self
);

/**
 * maplibre_native_ffi_style_image_options_has_sdf:
 *
 * Whether `MaplibreNativeFfiStyleImageOptions:sdf` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_style_image_options_has_sdf(
  MaplibreNativeFfiStyleImageOptions* self
);

/**
 * maplibre_native_ffi_style_image_options_set_sdf: (set-property sdf)
 *
 * Sets `MaplibreNativeFfiStyleImageOptions:sdf`.
 */
void maplibre_native_ffi_style_image_options_set_sdf(
  MaplibreNativeFfiStyleImageOptions* self, gboolean value
);

/**
 * MaplibreNativeFfiStyleImageOptions:keep-unused: (setter set_keep_unused) (getter get_keep_unused)
 *
 * Keeps the image after no layer uses it. Without this, the map can remove an
 * image that it asked for through
 * `MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_STYLE_IMAGE_MISSING`.
 */
/**
 * maplibre_native_ffi_style_image_options_get_keep_unused: (get-property keep-unused)
 *
 * Gets `MaplibreNativeFfiStyleImageOptions:keep-unused`.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_style_image_options_get_keep_unused(
  MaplibreNativeFfiStyleImageOptions* self
);

/**
 * maplibre_native_ffi_style_image_options_has_keep_unused:
 *
 * Whether `MaplibreNativeFfiStyleImageOptions:keep-unused` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_style_image_options_has_keep_unused(
  MaplibreNativeFfiStyleImageOptions* self
);

/**
 * maplibre_native_ffi_style_image_options_set_keep_unused: (set-property keep-unused)
 *
 * Sets `MaplibreNativeFfiStyleImageOptions:keep-unused`.
 */
void maplibre_native_ffi_style_image_options_set_keep_unused(
  MaplibreNativeFfiStyleImageOptions* self, gboolean value
);

/**
 * MaplibreNativeFfiStyleLayerInfo:
 *
 * A layer in the map's style.
 *
 * See `mln_style_layer_info` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
GType maplibre_native_ffi_style_layer_info_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_STYLE_LAYER_INFO \
  (maplibre_native_ffi_style_layer_info_get_type())

/**
 * maplibre_native_ffi_style_layer_info_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiStyleLayerInfo` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiStyleLayerInfo* maplibre_native_ffi_style_layer_info_new(void);

/**
 * maplibre_native_ffi_style_layer_info_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiStyleLayerInfo* maplibre_native_ffi_style_layer_info_copy(
  const MaplibreNativeFfiStyleLayerInfo* self
);

/**
 * maplibre_native_ffi_style_layer_info_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_style_layer_info_free(
  MaplibreNativeFfiStyleLayerInfo* self
);

/**
 * maplibre_native_ffi_style_layer_info_get_id:
 *
 * The `id` member.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_style_layer_info_get_id(
  const MaplibreNativeFfiStyleLayerInfo* self
);

/**
 * maplibre_native_ffi_style_layer_info_get_layer_type:
 *
 * The layer's \[type\](https://maplibre.org/maplibre-style-spec/layers/#type),
 * such as `fill`.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_style_layer_info_get_layer_type(
  const MaplibreNativeFfiStyleLayerInfo* self
);

/**
 * maplibre_native_ffi_style_layer_info_get_source_id:
 *
 * The `source_id` member.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_style_layer_info_get_source_id(
  const MaplibreNativeFfiStyleLayerInfo* self
);

/**
 * maplibre_native_ffi_style_layer_info_get_source_layer:
 *
 * The `source_layer` member.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_style_layer_info_get_source_layer(
  const MaplibreNativeFfiStyleLayerInfo* self
);

/**
 * maplibre_native_ffi_style_layer_info_get_min_zoom:
 *
 * The zoom level where the layer starts to show, or negative infinity when the
 * layer doesn't set one.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_style_layer_info_get_min_zoom(
  const MaplibreNativeFfiStyleLayerInfo* self
);

/**
 * maplibre_native_ffi_style_layer_info_get_max_zoom:
 *
 * The zoom level where the layer stops showing, or infinity when the layer
 * doesn't set one.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_style_layer_info_get_max_zoom(
  const MaplibreNativeFfiStyleLayerInfo* self
);

/**
 * maplibre_native_ffi_style_layer_info_get_visibility:
 *
 * The `visibility` member.
 *
 * Returns: the value
 */
MaplibreNativeFfiStyleLayerVisibility
maplibre_native_ffi_style_layer_info_get_visibility(
  const MaplibreNativeFfiStyleLayerInfo* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiStyleLayerInfo, maplibre_native_ffi_style_layer_info_free
)

/**
 * MaplibreNativeFfiStyleSourceTileInfo:
 *
 * The tiles of a source, as the style lists them.
 *
 * See `mln_style_source_tile_info` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
GType maplibre_native_ffi_style_source_tile_info_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_STYLE_SOURCE_TILE_INFO \
  (maplibre_native_ffi_style_source_tile_info_get_type())

/**
 * maplibre_native_ffi_style_source_tile_info_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiStyleSourceTileInfo` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiStyleSourceTileInfo*
maplibre_native_ffi_style_source_tile_info_new(void);

/**
 * maplibre_native_ffi_style_source_tile_info_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiStyleSourceTileInfo*
maplibre_native_ffi_style_source_tile_info_copy(
  const MaplibreNativeFfiStyleSourceTileInfo* self
);

/**
 * maplibre_native_ffi_style_source_tile_info_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_style_source_tile_info_free(
  MaplibreNativeFfiStyleSourceTileInfo* self
);

/**
 * maplibre_native_ffi_style_source_tile_info_get_tile_urls:
 *
 * The `tile_urls` member.
 *
 * Returns: (transfer none) (array zero-terminated=1): the texts
 */
const char* const* maplibre_native_ffi_style_source_tile_info_get_tile_urls(
  const MaplibreNativeFfiStyleSourceTileInfo* self
);

/**
 * maplibre_native_ffi_style_source_tile_info_get_min_zoom:
 *
 * The `min_zoom` member.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_style_source_tile_info_get_min_zoom(
  const MaplibreNativeFfiStyleSourceTileInfo* self
);

/**
 * maplibre_native_ffi_style_source_tile_info_get_max_zoom:
 *
 * The `max_zoom` member.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_style_source_tile_info_get_max_zoom(
  const MaplibreNativeFfiStyleSourceTileInfo* self
);

/**
 * maplibre_native_ffi_style_source_tile_info_get_scheme:
 *
 * The `scheme` member.
 *
 * Returns: the value
 */
MaplibreNativeFfiStyleTileScheme
maplibre_native_ffi_style_source_tile_info_get_scheme(
  const MaplibreNativeFfiStyleSourceTileInfo* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiStyleSourceTileInfo,
  maplibre_native_ffi_style_source_tile_info_free
)

/**
 * MaplibreNativeFfiStyleSourceInfo:
 *
 * A source in the map's style.
 *
 * See `mln_style_source_info` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
GType maplibre_native_ffi_style_source_info_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_STYLE_SOURCE_INFO \
  (maplibre_native_ffi_style_source_info_get_type())

/**
 * maplibre_native_ffi_style_source_info_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiStyleSourceInfo` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiStyleSourceInfo* maplibre_native_ffi_style_source_info_new(
  void
);

/**
 * maplibre_native_ffi_style_source_info_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiStyleSourceInfo* maplibre_native_ffi_style_source_info_copy(
  const MaplibreNativeFfiStyleSourceInfo* self
);

/**
 * maplibre_native_ffi_style_source_info_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_style_source_info_free(
  MaplibreNativeFfiStyleSourceInfo* self
);

/**
 * maplibre_native_ffi_style_source_info_get_id:
 *
 * The `id` member.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_style_source_info_get_id(
  const MaplibreNativeFfiStyleSourceInfo* self
);

/**
 * maplibre_native_ffi_style_source_info_get_source_type:
 *
 * The `type` member.
 *
 * Returns: the value
 */
MaplibreNativeFfiStyleSourceType
maplibre_native_ffi_style_source_info_get_source_type(
  const MaplibreNativeFfiStyleSourceInfo* self
);

/**
 * maplibre_native_ffi_style_source_info_get_is_volatile:
 *
 * The `is_volatile` member.
 *
 * Returns: the value
 */
gboolean maplibre_native_ffi_style_source_info_get_is_volatile(
  const MaplibreNativeFfiStyleSourceInfo* self
);

/**
 * maplibre_native_ffi_style_source_info_get_attribution:
 *
 * The `attribution` member.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_style_source_info_get_attribution(
  const MaplibreNativeFfiStyleSourceInfo* self
);

/**
 * maplibre_native_ffi_style_source_info_get_url:
 *
 * The `url` member.
 *
 * Returns: (transfer none): the text
 */
const char* maplibre_native_ffi_style_source_info_get_url(
  const MaplibreNativeFfiStyleSourceInfo* self
);

/**
 * maplibre_native_ffi_style_source_info_get_tile_json:
 *
 * The tiles that the style lists in the source itself, instead of at a URL.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiStyleSourceTileInfo*
maplibre_native_ffi_style_source_info_get_tile_json(
  const MaplibreNativeFfiStyleSourceInfo* self
);

/**
 * maplibre_native_ffi_style_source_info_has_tile_json:
 *
 * Whether the value has `maplibre_native_ffi_style_source_info_get_tile_json`.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_style_source_info_has_tile_json(
  const MaplibreNativeFfiStyleSourceInfo* self
);

/**
 * maplibre_native_ffi_style_source_info_get_bounds:
 *
 * The `bounds` member.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiLatLngBounds* maplibre_native_ffi_style_source_info_get_bounds(
  const MaplibreNativeFfiStyleSourceInfo* self
);

/**
 * maplibre_native_ffi_style_source_info_has_bounds:
 *
 * Whether the value has `maplibre_native_ffi_style_source_info_get_bounds`.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_style_source_info_has_bounds(
  const MaplibreNativeFfiStyleSourceInfo* self
);

/**
 * maplibre_native_ffi_style_source_info_get_tile_size:
 *
 * The `tile_size` member.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_style_source_info_get_tile_size(
  const MaplibreNativeFfiStyleSourceInfo* self
);

/**
 * maplibre_native_ffi_style_source_info_has_tile_size:
 *
 * Whether the value has `maplibre_native_ffi_style_source_info_get_tile_size`.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_style_source_info_has_tile_size(
  const MaplibreNativeFfiStyleSourceInfo* self
);

/**
 * maplibre_native_ffi_style_source_info_get_vector_encoding:
 *
 * The `vector_encoding` member.
 *
 * Returns: the value
 */
MaplibreNativeFfiStyleVectorTileEncoding
maplibre_native_ffi_style_source_info_get_vector_encoding(
  const MaplibreNativeFfiStyleSourceInfo* self
);

/**
 * maplibre_native_ffi_style_source_info_has_vector_encoding:
 *
 * Whether the value has `maplibre_native_ffi_style_source_info_get_vector_encoding`.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_style_source_info_has_vector_encoding(
  const MaplibreNativeFfiStyleSourceInfo* self
);

/**
 * maplibre_native_ffi_style_source_info_get_raster_encoding:
 *
 * The `raster_encoding` member.
 *
 * Returns: the value
 */
MaplibreNativeFfiStyleRasterDemEncoding
maplibre_native_ffi_style_source_info_get_raster_encoding(
  const MaplibreNativeFfiStyleSourceInfo* self
);

/**
 * maplibre_native_ffi_style_source_info_has_raster_encoding:
 *
 * Whether the value has `maplibre_native_ffi_style_source_info_get_raster_encoding`.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_style_source_info_has_raster_encoding(
  const MaplibreNativeFfiStyleSourceInfo* self
);

/**
 * maplibre_native_ffi_style_source_info_get_geo_json:
 *
 * A GeoJSON source's options, with every field set.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiGeoJsonSourceOptions*
maplibre_native_ffi_style_source_info_get_geo_json(
  const MaplibreNativeFfiStyleSourceInfo* self
);

/**
 * maplibre_native_ffi_style_source_info_has_geo_json:
 *
 * Whether the value has `maplibre_native_ffi_style_source_info_get_geo_json`.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_style_source_info_has_geo_json(
  const MaplibreNativeFfiStyleSourceInfo* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiStyleSourceInfo, maplibre_native_ffi_style_source_info_free
)

/**
 * MaplibreNativeFfiStyleTransitionOptions:
 *
 * The default
 * \[transition\](https://maplibre.org/maplibre-style-spec/transition/) for
 * changes to a style's paint properties.
 *
 * A member that a `has_` method reports on is unset until its property or
 * setter sets it.
 *
 * See `mln_style_transition_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
/**
 * maplibre_native_ffi_style_transition_options_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiStyleTransitionOptions` whose members are zero, empty, or unset.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiStyleTransitionOptions*
maplibre_native_ffi_style_transition_options_new(void);

/**
 * MaplibreNativeFfiStyleTransitionOptions:duration-ms: (setter set_duration_ms) (getter get_duration_ms)
 *
 * The `duration_ms` member.
 */
/**
 * maplibre_native_ffi_style_transition_options_get_duration_ms: (get-property duration-ms)
 *
 * Gets `MaplibreNativeFfiStyleTransitionOptions:duration-ms`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_style_transition_options_get_duration_ms(
  MaplibreNativeFfiStyleTransitionOptions* self
);

/**
 * maplibre_native_ffi_style_transition_options_has_duration_ms:
 *
 * Whether `MaplibreNativeFfiStyleTransitionOptions:duration-ms` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_style_transition_options_has_duration_ms(
  MaplibreNativeFfiStyleTransitionOptions* self
);

/**
 * maplibre_native_ffi_style_transition_options_set_duration_ms: (set-property duration-ms)
 *
 * Sets `MaplibreNativeFfiStyleTransitionOptions:duration-ms`.
 */
void maplibre_native_ffi_style_transition_options_set_duration_ms(
  MaplibreNativeFfiStyleTransitionOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiStyleTransitionOptions:delay-ms: (setter set_delay_ms) (getter get_delay_ms)
 *
 * The `delay_ms` member.
 */
/**
 * maplibre_native_ffi_style_transition_options_get_delay_ms: (get-property delay-ms)
 *
 * Gets `MaplibreNativeFfiStyleTransitionOptions:delay-ms`.
 *
 * Returns: the value
 */
gdouble maplibre_native_ffi_style_transition_options_get_delay_ms(
  MaplibreNativeFfiStyleTransitionOptions* self
);

/**
 * maplibre_native_ffi_style_transition_options_has_delay_ms:
 *
 * Whether `MaplibreNativeFfiStyleTransitionOptions:delay-ms` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_style_transition_options_has_delay_ms(
  MaplibreNativeFfiStyleTransitionOptions* self
);

/**
 * maplibre_native_ffi_style_transition_options_set_delay_ms: (set-property delay-ms)
 *
 * Sets `MaplibreNativeFfiStyleTransitionOptions:delay-ms`.
 */
void maplibre_native_ffi_style_transition_options_set_delay_ms(
  MaplibreNativeFfiStyleTransitionOptions* self, gdouble value
);

/**
 * MaplibreNativeFfiStyleTransitionOptions:enable-placement-transitions: (setter set_enable_placement_transitions) (getter get_enable_placement_transitions)
 *
 * Whether symbols fade in and out as the map places them.
 */
/**
 * maplibre_native_ffi_style_transition_options_get_enable_placement_transitions: (get-property enable-placement-transitions)
 *
 * Gets `MaplibreNativeFfiStyleTransitionOptions:enable-placement-transitions`.
 *
 * Returns: the value
 */
gboolean
maplibre_native_ffi_style_transition_options_get_enable_placement_transitions(
  MaplibreNativeFfiStyleTransitionOptions* self
);

/**
 * maplibre_native_ffi_style_transition_options_has_enable_placement_transitions:
 *
 * Whether `MaplibreNativeFfiStyleTransitionOptions:enable-placement-transitions` is set.
 *
 * Returns: whether the member is set
 */
gboolean
maplibre_native_ffi_style_transition_options_has_enable_placement_transitions(
  MaplibreNativeFfiStyleTransitionOptions* self
);

/**
 * maplibre_native_ffi_style_transition_options_set_enable_placement_transitions: (set-property enable-placement-transitions)
 *
 * Sets `MaplibreNativeFfiStyleTransitionOptions:enable-placement-transitions`.
 */
void maplibre_native_ffi_style_transition_options_set_enable_placement_transitions(
  MaplibreNativeFfiStyleTransitionOptions* self, gboolean value
);

/**
 * MaplibreNativeFfiStyleTransitionOptions:easing: (setter set_easing) (getter get_easing)
 *
 * The share of the change that a transition shows over the share of its
 * duration. Without it, transitions ease in and out with (0.65, 0, 0.35, 1). A
 * style can't set it, so loading a style clears it.
 */
/**
 * maplibre_native_ffi_style_transition_options_get_easing: (get-property easing)
 *
 * Gets `MaplibreNativeFfiStyleTransitionOptions:easing`.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiUnitBezier*
maplibre_native_ffi_style_transition_options_get_easing(
  MaplibreNativeFfiStyleTransitionOptions* self
);

/**
 * maplibre_native_ffi_style_transition_options_has_easing:
 *
 * Whether `MaplibreNativeFfiStyleTransitionOptions:easing` is set.
 *
 * Returns: whether the member is set
 */
gboolean maplibre_native_ffi_style_transition_options_has_easing(
  MaplibreNativeFfiStyleTransitionOptions* self
);

/**
 * maplibre_native_ffi_style_transition_options_set_easing: (set-property easing)
 * @value: the value
 *
 * Sets `MaplibreNativeFfiStyleTransitionOptions:easing`.
 */
void maplibre_native_ffi_style_transition_options_set_easing(
  MaplibreNativeFfiStyleTransitionOptions* self,
  const MaplibreNativeFfiUnitBezier* value
);

GType maplibre_native_ffi_texture_image_info_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_TEXTURE_IMAGE_INFO \
  (maplibre_native_ffi_texture_image_info_get_type())

/**
 * maplibre_native_ffi_texture_image_info_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiTextureImageInfo* maplibre_native_ffi_texture_image_info_copy(
  const MaplibreNativeFfiTextureImageInfo* self
);

/**
 * maplibre_native_ffi_texture_image_info_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_texture_image_info_free(
  MaplibreNativeFfiTextureImageInfo* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiTextureImageInfo, maplibre_native_ffi_texture_image_info_free
)

/**
 * MaplibreNativeFfiTextureReadbackResult:
 *
 * The pixels that `maplibre_native_ffi_map_read_texture_async()` reads.
 *
 * See `mln_texture_readback_result` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
GType maplibre_native_ffi_texture_readback_result_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_TEXTURE_READBACK_RESULT \
  (maplibre_native_ffi_texture_readback_result_get_type())

/**
 * maplibre_native_ffi_texture_readback_result_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiTextureReadbackResult` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiTextureReadbackResult*
maplibre_native_ffi_texture_readback_result_new(void);

/**
 * maplibre_native_ffi_texture_readback_result_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiTextureReadbackResult*
maplibre_native_ffi_texture_readback_result_copy(
  const MaplibreNativeFfiTextureReadbackResult* self
);

/**
 * maplibre_native_ffi_texture_readback_result_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_texture_readback_result_free(
  MaplibreNativeFfiTextureReadbackResult* self
);

/**
 * maplibre_native_ffi_texture_readback_result_get_data:
 *
 * Premultiplied RGBA pixels with 8 bits per channel, in rows from top to
 * bottom.
 *
 * Returns: (transfer none) (nullable): the bytes
 */
GBytes* maplibre_native_ffi_texture_readback_result_get_data(
  const MaplibreNativeFfiTextureReadbackResult* self
);

/**
 * maplibre_native_ffi_texture_readback_result_get_info:
 *
 * The `info` member.
 *
 * Returns: (transfer none): the value
 */
MaplibreNativeFfiTextureImageInfo*
maplibre_native_ffi_texture_readback_result_get_info(
  const MaplibreNativeFfiTextureReadbackResult* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiTextureReadbackResult,
  maplibre_native_ffi_texture_readback_result_free
)

/**
 * MaplibreNativeFfiVulkanTextureFrame:
 *
 * The Vulkan image of an acquired frame.
 *
 * The depth members are set when the frame has a depth image, as for
 * `MaplibreNativeFfiMetalTextureFrame`. Otherwise they are zero.
 *
 * See `mln_vulkan_texture_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
GType maplibre_native_ffi_vulkan_texture_frame_get_type(void) G_GNUC_CONST;
#define MAPLIBRE_NATIVE_FFI_TYPE_VULKAN_TEXTURE_FRAME \
  (maplibre_native_ffi_vulkan_texture_frame_get_type())

/**
 * maplibre_native_ffi_vulkan_texture_frame_new: (constructor)
 *
 * Creates a `MaplibreNativeFfiVulkanTextureFrame` whose members are zero or empty.
 *
 * Returns: (transfer full): the new value
 */
MaplibreNativeFfiVulkanTextureFrame*
maplibre_native_ffi_vulkan_texture_frame_new(void);

/**
 * maplibre_native_ffi_vulkan_texture_frame_copy:
 *
 * Copies the value.
 *
 * Returns: (transfer full): the copy
 */
MaplibreNativeFfiVulkanTextureFrame*
maplibre_native_ffi_vulkan_texture_frame_copy(
  const MaplibreNativeFfiVulkanTextureFrame* self
);

/**
 * maplibre_native_ffi_vulkan_texture_frame_free:
 * @self: (transfer full) (nullable): the value
 *
 * Frees the value.
 */
void maplibre_native_ffi_vulkan_texture_frame_free(
  MaplibreNativeFfiVulkanTextureFrame* self
);

/**
 * maplibre_native_ffi_vulkan_texture_frame_get_image:
 *
 * The VkImage.
 *
 * Returns: the value
 */
guint64 maplibre_native_ffi_vulkan_texture_frame_get_image(
  const MaplibreNativeFfiVulkanTextureFrame* self
);

/**
 * maplibre_native_ffi_vulkan_texture_frame_get_image_view:
 *
 * The VkImageView.
 *
 * Returns: the value
 */
guint64 maplibre_native_ffi_vulkan_texture_frame_get_image_view(
  const MaplibreNativeFfiVulkanTextureFrame* self
);

/**
 * maplibre_native_ffi_vulkan_texture_frame_get_device:
 *
 * The image's VkDevice.
 *
 * Returns: the value
 */
gpointer maplibre_native_ffi_vulkan_texture_frame_get_device(
  const MaplibreNativeFfiVulkanTextureFrame* self
);

/**
 * maplibre_native_ffi_vulkan_texture_frame_get_format:
 *
 * The image's VkFormat.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_vulkan_texture_frame_get_format(
  const MaplibreNativeFfiVulkanTextureFrame* self
);

/**
 * maplibre_native_ffi_vulkan_texture_frame_get_layout:
 *
 * The VkImageLayout that the frame left the image in.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_vulkan_texture_frame_get_layout(
  const MaplibreNativeFfiVulkanTextureFrame* self
);

/**
 * maplibre_native_ffi_vulkan_texture_frame_get_depth_image:
 *
 * The VkImage that holds the frame's depth and stencil.
 *
 * Returns: the value
 */
guint64 maplibre_native_ffi_vulkan_texture_frame_get_depth_image(
  const MaplibreNativeFfiVulkanTextureFrame* self
);

/**
 * maplibre_native_ffi_vulkan_texture_frame_get_depth_image_view:
 *
 * A VkImageView of the depth image's depth and stencil aspects.
 *
 * Returns: the value
 */
guint64 maplibre_native_ffi_vulkan_texture_frame_get_depth_image_view(
  const MaplibreNativeFfiVulkanTextureFrame* self
);

/**
 * maplibre_native_ffi_vulkan_texture_frame_get_depth_format:
 *
 * The depth image's VkFormat.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_vulkan_texture_frame_get_depth_format(
  const MaplibreNativeFfiVulkanTextureFrame* self
);

/**
 * maplibre_native_ffi_vulkan_texture_frame_get_depth_layout:
 *
 * The VkImageLayout that the frame left the depth image in.
 *
 * Returns: the value
 */
guint32 maplibre_native_ffi_vulkan_texture_frame_get_depth_layout(
  const MaplibreNativeFfiVulkanTextureFrame* self
);

G_DEFINE_AUTOPTR_CLEANUP_FUNC(
  MaplibreNativeFfiVulkanTextureFrame,
  maplibre_native_ffi_vulkan_texture_frame_free
)

G_END_DECLS

#endif
