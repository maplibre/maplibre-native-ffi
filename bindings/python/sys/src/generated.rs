// Generated from C headers by tools/bindgen. Do not edit.
use super::*;

pub const MLN_C_VERSION: u32 = 0;
pub const MLN_DIAGNOSTIC_MESSAGE_CAPACITY: u32 = 4096;
pub const MLN_FRAME_DEMAND_TOKEN_STILL_IMAGE: u64 = 18446744073709551615;
pub const MLN_GESTURE_RESULT_EVENT_CAPACITY: i32 = 4;
pub const MLN_HANDLE_NULL: u64 = 0;
pub const MLN_TEXTURE_RING_MAX_DEPTH: u32 = 8;
pub const MLN_VULKAN_NON_DISPATCHABLE_HANDLE_NULL: u64 = 0;
pub type mln_animation_option_field = u32;
pub const MLN_ANIMATION_OPTION_DURATION: mln_animation_option_field = 1;
pub const MLN_ANIMATION_OPTION_VELOCITY: mln_animation_option_field = 2;
pub const MLN_ANIMATION_OPTION_MIN_ZOOM: mln_animation_option_field = 4;
pub const MLN_ANIMATION_OPTION_EASING: mln_animation_option_field = 8;
pub const MLN_ANIMATION_OPTION_TRANSITION_ID: mln_animation_option_field = 16;
pub const MLN_ANIMATION_OPTION_MAX_DURATION: mln_animation_option_field = 32;
pub type mln_bound_option_field = u32;
pub const MLN_BOUND_OPTION_BOUNDS: mln_bound_option_field = 1;
pub const MLN_BOUND_OPTION_MIN_ZOOM: mln_bound_option_field = 2;
pub const MLN_BOUND_OPTION_MAX_ZOOM: mln_bound_option_field = 4;
pub const MLN_BOUND_OPTION_MIN_PITCH: mln_bound_option_field = 8;
pub const MLN_BOUND_OPTION_MAX_PITCH: mln_bound_option_field = 16;
pub const MLN_BOUND_OPTION_UNBOUNDED: mln_bound_option_field = 32;
pub type mln_cache_database_operation = u32;
pub const MLN_CACHE_DATABASE_OPERATION_CLEAR: mln_cache_database_operation = 1;
pub const MLN_CACHE_DATABASE_OPERATION_INVALIDATE: mln_cache_database_operation = 2;
pub const MLN_CACHE_DATABASE_OPERATION_PACK: mln_cache_database_operation = 3;
pub const MLN_CACHE_DATABASE_OPERATION_RESET: mln_cache_database_operation = 4;
pub type mln_camera_change_mode = u32;
pub const MLN_CAMERA_CHANGE_MODE_IMMEDIATE: mln_camera_change_mode = 0;
pub const MLN_CAMERA_CHANGE_MODE_ANIMATED: mln_camera_change_mode = 1;
pub type mln_camera_change_part_flag = u32;
pub const MLN_CAMERA_CHANGE_PART_PAN: mln_camera_change_part_flag = 1;
pub const MLN_CAMERA_CHANGE_PART_ZOOM: mln_camera_change_part_flag = 2;
pub const MLN_CAMERA_CHANGE_PART_BEARING: mln_camera_change_part_flag = 4;
pub const MLN_CAMERA_CHANGE_PART_PITCH: mln_camera_change_part_flag = 8;
pub type mln_camera_change_source = u32;
pub const MLN_CAMERA_CHANGE_SOURCE_COMMAND: mln_camera_change_source = 0;
pub const MLN_CAMERA_CHANGE_SOURCE_GESTURE: mln_camera_change_source = 1;
pub const MLN_CAMERA_CHANGE_SOURCE_MOMENTUM: mln_camera_change_source = 2;
pub type mln_camera_delta_field = u32;
pub const MLN_CAMERA_DELTA_OFFSET: mln_camera_delta_field = 1;
pub const MLN_CAMERA_DELTA_SCALE: mln_camera_delta_field = 2;
pub const MLN_CAMERA_DELTA_BEARING: mln_camera_delta_field = 4;
pub const MLN_CAMERA_DELTA_PITCH: mln_camera_delta_field = 8;
pub const MLN_CAMERA_DELTA_ANCHOR: mln_camera_delta_field = 16;
pub type mln_camera_fit_option_field = u32;
pub const MLN_CAMERA_FIT_OPTION_MARGIN: mln_camera_fit_option_field = 1;
pub const MLN_CAMERA_FIT_OPTION_PADDING: mln_camera_fit_option_field = 2;
pub const MLN_CAMERA_FIT_OPTION_BEARING: mln_camera_fit_option_field = 4;
pub const MLN_CAMERA_FIT_OPTION_PITCH: mln_camera_fit_option_field = 8;
pub const MLN_CAMERA_FIT_OPTION_MAX_ZOOM: mln_camera_fit_option_field = 16;
pub type mln_camera_option_field = u32;
pub const MLN_CAMERA_OPTION_CENTER: mln_camera_option_field = 1;
pub const MLN_CAMERA_OPTION_ZOOM: mln_camera_option_field = 2;
pub const MLN_CAMERA_OPTION_BEARING: mln_camera_option_field = 4;
pub const MLN_CAMERA_OPTION_PITCH: mln_camera_option_field = 8;
pub const MLN_CAMERA_OPTION_CENTER_ALTITUDE: mln_camera_option_field = 16;
pub const MLN_CAMERA_OPTION_PADDING: mln_camera_option_field = 32;
pub const MLN_CAMERA_OPTION_ANCHOR: mln_camera_option_field = 64;
pub const MLN_CAMERA_OPTION_ROLL: mln_camera_option_field = 128;
pub const MLN_CAMERA_OPTION_FOV: mln_camera_option_field = 256;
pub type mln_camera_transition_outcome = u32;
pub const MLN_CAMERA_TRANSITION_OUTCOME_COMPLETED: mln_camera_transition_outcome = 0;
pub const MLN_CAMERA_TRANSITION_OUTCOME_CANCELLED: mln_camera_transition_outcome = 1;
pub const MLN_CAMERA_TRANSITION_OUTCOME_CLOSED: mln_camera_transition_outcome = 2;
pub const MLN_CAMERA_TRANSITION_OUTCOME_REPLACED: mln_camera_transition_outcome = 3;
pub type mln_camera_update_mode = u32;
pub const MLN_CAMERA_UPDATE_MODE_JUMP: mln_camera_update_mode = 0;
pub const MLN_CAMERA_UPDATE_MODE_EASE: mln_camera_update_mode = 1;
pub const MLN_CAMERA_UPDATE_MODE_FLY: mln_camera_update_mode = 2;
pub type mln_clip_depth_range = u32;
pub const MLN_CLIP_DEPTH_RANGE_ZERO_TO_ONE: mln_clip_depth_range = 1;
pub const MLN_CLIP_DEPTH_RANGE_NEGATIVE_ONE_TO_ONE: mln_clip_depth_range = 2;
pub type mln_constrain_mode = u32;
pub const MLN_CONSTRAIN_MODE_NONE: mln_constrain_mode = 0;
pub const MLN_CONSTRAIN_MODE_HEIGHT_ONLY: mln_constrain_mode = 1;
pub const MLN_CONSTRAIN_MODE_WIDTH_AND_HEIGHT: mln_constrain_mode = 2;
pub const MLN_CONSTRAIN_MODE_SCREEN: mln_constrain_mode = 3;
pub type mln_d3d12_composition_kind = u32;
pub const MLN_D3D12_COMPOSITION_KIND_VISUAL: mln_d3d12_composition_kind = 1;
pub const MLN_D3D12_COMPOSITION_KIND_SWAP_CHAIN_PANEL: mln_d3d12_composition_kind = 2;
pub type mln_depth_stencil_format_flag = u32;
pub const MLN_DEPTH_STENCIL_FORMAT_FLAG_DEPTH24_STENCIL8: mln_depth_stencil_format_flag = 1;
pub const MLN_DEPTH_STENCIL_FORMAT_FLAG_DEPTH32_FLOAT_STENCIL8: mln_depth_stencil_format_flag = 2;
pub type mln_feature_id_type = u32;
pub const MLN_FEATURE_ID_TYPE_STRING: mln_feature_id_type = 1;
pub const MLN_FEATURE_ID_TYPE_UINT: mln_feature_id_type = 2;
pub const MLN_FEATURE_ID_TYPE_INT: mln_feature_id_type = 3;
pub const MLN_FEATURE_ID_TYPE_DOUBLE: mln_feature_id_type = 4;
pub type mln_feature_state_selector_field = u32;
pub const MLN_FEATURE_STATE_SELECTOR_FEATURE_ID: mln_feature_state_selector_field = 1;
pub type mln_frame_demand_flag = u32;
pub const MLN_FRAME_DEMAND_FORCE: mln_frame_demand_flag = 1;
pub const MLN_FRAME_DEMAND_WAIT_FOR_UPDATE: mln_frame_demand_flag = 4;
pub type mln_frame_pacing_option_field = u32;
pub const MLN_FRAME_PACING_OPTION_MAXIMUM_FRAMES_PER_SECOND: mln_frame_pacing_option_field = 1;
pub const MLN_FRAME_PACING_OPTION_VIEW: mln_frame_pacing_option_field = 2;
pub type mln_free_camera_option_field = u32;
pub const MLN_FREE_CAMERA_OPTION_POSITION: mln_free_camera_option_field = 1;
pub const MLN_FREE_CAMERA_OPTION_ORIENTATION: mln_free_camera_option_field = 2;
pub type mln_geo_json_source_option_field = u32;
pub const MLN_GEO_JSON_SOURCE_OPTION_MIN_ZOOM: mln_geo_json_source_option_field = 1;
pub const MLN_GEO_JSON_SOURCE_OPTION_MAX_ZOOM: mln_geo_json_source_option_field = 2;
pub const MLN_GEO_JSON_SOURCE_OPTION_TOLERANCE: mln_geo_json_source_option_field = 4;
pub const MLN_GEO_JSON_SOURCE_OPTION_CLUSTER_MAX_ZOOM: mln_geo_json_source_option_field = 8;
pub const MLN_GEO_JSON_SOURCE_OPTION_BUFFER: mln_geo_json_source_option_field = 16;
pub const MLN_GEO_JSON_SOURCE_OPTION_CLUSTER_RADIUS: mln_geo_json_source_option_field = 32;
pub const MLN_GEO_JSON_SOURCE_OPTION_CLUSTER_MIN_POINTS: mln_geo_json_source_option_field = 64;
pub const MLN_GEO_JSON_SOURCE_OPTION_LINE_METRICS: mln_geo_json_source_option_field = 128;
pub const MLN_GEO_JSON_SOURCE_OPTION_CLUSTER: mln_geo_json_source_option_field = 256;
pub type mln_gesture_anchor = u32;
pub const MLN_GESTURE_ANCHOR_FOCAL_POINT: mln_gesture_anchor = 0;
pub const MLN_GESTURE_ANCHOR_CAMERA_CENTER: mln_gesture_anchor = 1;
pub type mln_gesture_axis = u32;
pub const MLN_GESTURE_AXIS_ZOOM: mln_gesture_axis = 0;
pub const MLN_GESTURE_AXIS_BEARING: mln_gesture_axis = 1;
pub const MLN_GESTURE_AXIS_PITCH: mln_gesture_axis = 2;
pub type mln_gesture_axis_option_field = u32;
pub const MLN_GESTURE_AXIS_OPTION_ENABLED: mln_gesture_axis_option_field = 1;
pub const MLN_GESTURE_AXIS_OPTION_GLIDES: mln_gesture_axis_option_field = 2;
pub const MLN_GESTURE_AXIS_OPTION_MOMENTUM: mln_gesture_axis_option_field = 4;
pub const MLN_GESTURE_AXIS_OPTION_SNAPS: mln_gesture_axis_option_field = 8;
pub const MLN_GESTURE_AXIS_OPTION_SNAP: mln_gesture_axis_option_field = 16;
pub const MLN_GESTURE_AXIS_OPTION_NOTCHES: mln_gesture_axis_option_field = 32;
pub type mln_gesture_box_zoom_option_field = u32;
pub const MLN_GESTURE_BOX_ZOOM_OPTION_ENABLED: mln_gesture_box_zoom_option_field = 1;
pub const MLN_GESTURE_BOX_ZOOM_OPTION_DURATION_MS: mln_gesture_box_zoom_option_field = 2;
pub type mln_gesture_delta_option_field = u32;
pub const MLN_GESTURE_DELTA_OPTION_STEP_DURATION_MS: mln_gesture_delta_option_field = 1;
pub const MLN_GESTURE_DELTA_OPTION_MAX_STEP_ZOOM: mln_gesture_delta_option_field = 2;
pub const MLN_GESTURE_DELTA_OPTION_IDLE_MS: mln_gesture_delta_option_field = 4;
pub type mln_gesture_drag_action = u32;
pub const MLN_GESTURE_DRAG_PAN: mln_gesture_drag_action = 0;
pub const MLN_GESTURE_DRAG_NONE: mln_gesture_drag_action = 1;
pub const MLN_GESTURE_DRAG_ROTATE: mln_gesture_drag_action = 2;
pub const MLN_GESTURE_DRAG_BOX_ZOOM: mln_gesture_drag_action = 3;
pub const MLN_GESTURE_DRAG_DEFER: mln_gesture_drag_action = 4;
pub type mln_gesture_drag_option_field = u32;
pub const MLN_GESTURE_DRAG_OPTION_PAN: mln_gesture_drag_option_field = 1;
pub const MLN_GESTURE_DRAG_OPTION_ROTATE_BEARING_PER_PX: mln_gesture_drag_option_field = 2;
pub const MLN_GESTURE_DRAG_OPTION_ROTATE_PITCH_PER_PX: mln_gesture_drag_option_field = 4;
pub const MLN_GESTURE_DRAG_OPTION_ROTATE_ANCHOR: mln_gesture_drag_option_field = 8;
pub type mln_gesture_event_type = u32;
pub const MLN_GESTURE_EVENT_TAP: mln_gesture_event_type = 1;
pub const MLN_GESTURE_EVENT_DOUBLE_TAP: mln_gesture_event_type = 2;
pub const MLN_GESTURE_EVENT_TWO_FINGER_TAP: mln_gesture_event_type = 3;
pub const MLN_GESTURE_EVENT_NOTCH: mln_gesture_event_type = 4;
pub const MLN_GESTURE_EVENT_LONG_PRESS: mln_gesture_event_type = 5;
pub const MLN_GESTURE_EVENT_SINGLE_TAP: mln_gesture_event_type = 6;
pub const MLN_GESTURE_EVENT_DRAG_PENDING: mln_gesture_event_type = 7;
pub type mln_gesture_input_type = u32;
pub const MLN_GESTURE_INPUT_POINTER_DOWN: mln_gesture_input_type = 1;
pub const MLN_GESTURE_INPUT_POINTER_MOVE: mln_gesture_input_type = 2;
pub const MLN_GESTURE_INPUT_POINTER_UP: mln_gesture_input_type = 3;
pub const MLN_GESTURE_INPUT_POINTER_CANCEL: mln_gesture_input_type = 4;
pub const MLN_GESTURE_INPUT_MODES: mln_gesture_input_type = 5;
pub const MLN_GESTURE_INPUT_DELTA: mln_gesture_input_type = 6;
pub const MLN_GESTURE_INPUT_DELTA_END: mln_gesture_input_type = 7;
pub const MLN_GESTURE_INPUT_DELTA_CANCEL: mln_gesture_input_type = 8;
pub const MLN_GESTURE_INPUT_DRAG_DECISION: mln_gesture_input_type = 9;
pub const MLN_GESTURE_INPUT_CONFIRM_TAP: mln_gesture_input_type = 10;
pub type mln_gesture_metric_field = u32;
pub const MLN_GESTURE_METRIC_TOUCH_SLOP: mln_gesture_metric_field = 1;
pub const MLN_GESTURE_METRIC_POINTER_SLOP: mln_gesture_metric_field = 2;
pub const MLN_GESTURE_METRIC_DOUBLE_TAP_SLOP: mln_gesture_metric_field = 4;
pub const MLN_GESTURE_METRIC_DOUBLE_TAP_INTERVAL_MS: mln_gesture_metric_field = 8;
pub const MLN_GESTURE_METRIC_LONG_PRESS_MS: mln_gesture_metric_field = 16;
pub const MLN_GESTURE_METRIC_PINCH_ZOOM_THRESHOLD: mln_gesture_metric_field = 32;
pub const MLN_GESTURE_METRIC_PINCH_ROTATE_THRESHOLD: mln_gesture_metric_field = 64;
pub const MLN_GESTURE_METRIC_PINCH_PITCH_SLOP: mln_gesture_metric_field = 128;
pub type mln_gesture_mode = u32;
pub const MLN_GESTURE_MODE_ROTATE: mln_gesture_mode = 1;
pub const MLN_GESTURE_MODE_BOX_ZOOM: mln_gesture_mode = 2;
pub const MLN_GESTURE_MODE_ZOOM_OUT: mln_gesture_mode = 4;
pub type mln_gesture_next_tick = u32;
pub const MLN_GESTURE_NEXT_TICK_NONE: mln_gesture_next_tick = 0;
pub const MLN_GESTURE_NEXT_TICK_FRAME: mln_gesture_next_tick = 1;
pub const MLN_GESTURE_NEXT_TICK_AT: mln_gesture_next_tick = 2;
pub type mln_gesture_pan_option_field = u32;
pub const MLN_GESTURE_PAN_OPTION_ENABLED: mln_gesture_pan_option_field = 1;
pub const MLN_GESTURE_PAN_OPTION_GLIDES: mln_gesture_pan_option_field = 2;
pub const MLN_GESTURE_PAN_OPTION_MOMENTUM: mln_gesture_pan_option_field = 4;
pub type mln_gesture_pinch_option_field = u32;
pub const MLN_GESTURE_PINCH_OPTION_PAN: mln_gesture_pinch_option_field = 1;
pub const MLN_GESTURE_PINCH_OPTION_ZOOM: mln_gesture_pinch_option_field = 2;
pub const MLN_GESTURE_PINCH_OPTION_ROTATE: mln_gesture_pinch_option_field = 4;
pub const MLN_GESTURE_PINCH_OPTION_PITCH: mln_gesture_pinch_option_field = 8;
pub const MLN_GESTURE_PINCH_OPTION_ROTATE_DURING_ZOOM: mln_gesture_pinch_option_field = 16;
pub const MLN_GESTURE_PINCH_OPTION_ZOOM_ANCHOR: mln_gesture_pinch_option_field = 32;
pub const MLN_GESTURE_PINCH_OPTION_ROTATE_ANCHOR: mln_gesture_pinch_option_field = 64;
pub const MLN_GESTURE_PINCH_OPTION_PITCH_PER_PX: mln_gesture_pinch_option_field = 128;
pub type mln_gesture_pointer_flag = u32;
pub const MLN_GESTURE_POINTER_ALLOW_PINCH: mln_gesture_pointer_flag = 1;
pub const MLN_GESTURE_POINTER_ALLOW_TAP_DRAG: mln_gesture_pointer_flag = 2;
pub const MLN_GESTURE_POINTER_ZOOM_OUT: mln_gesture_pointer_flag = 4;
pub type mln_gesture_tap_drag_option_field = u32;
pub const MLN_GESTURE_TAP_DRAG_OPTION_ENABLED: mln_gesture_tap_drag_option_field = 1;
pub const MLN_GESTURE_TAP_DRAG_OPTION_ZOOM_PER_PX: mln_gesture_tap_drag_option_field = 2;
pub const MLN_GESTURE_TAP_DRAG_OPTION_ANCHOR: mln_gesture_tap_drag_option_field = 4;
pub type mln_gesture_tap_zoom_option_field = u32;
pub const MLN_GESTURE_TAP_ZOOM_OPTION_ENABLED: mln_gesture_tap_zoom_option_field = 1;
pub const MLN_GESTURE_TAP_ZOOM_OPTION_ZOOM_LEVELS: mln_gesture_tap_zoom_option_field = 2;
pub const MLN_GESTURE_TAP_ZOOM_OPTION_ANCHOR: mln_gesture_tap_zoom_option_field = 4;
pub type mln_gpu_device_kind = u32;
pub const MLN_GPU_DEVICE_KIND_VULKAN: mln_gpu_device_kind = 1;
pub const MLN_GPU_DEVICE_KIND_METAL: mln_gpu_device_kind = 2;
pub const MLN_GPU_DEVICE_KIND_D3D12: mln_gpu_device_kind = 3;
pub const MLN_GPU_DEVICE_KIND_WGL: mln_gpu_device_kind = 4;
pub const MLN_GPU_DEVICE_KIND_EGL: mln_gpu_device_kind = 5;
pub const MLN_GPU_DEVICE_KIND_WEB_GL: mln_gpu_device_kind = 6;
pub const MLN_GPU_DEVICE_KIND_WEB_GPU: mln_gpu_device_kind = 7;
pub type mln_gpu_device_option_field = u32;
pub const MLN_GPU_DEVICE_OPTION_BACKEND: mln_gpu_device_option_field = 1;
pub const MLN_GPU_DEVICE_OPTION_ADAPTER_INDEX: mln_gpu_device_option_field = 2;
pub const MLN_GPU_DEVICE_OPTION_ADAPTER_UUID: mln_gpu_device_option_field = 4;
pub const MLN_GPU_DEVICE_OPTION_ADAPTER_LUID: mln_gpu_device_option_field = 8;
pub const MLN_GPU_DEVICE_OPTION_OPEN_GL_CLIENT_API: mln_gpu_device_option_field = 16;
pub const MLN_GPU_DEVICE_OPTION_OPEN_GL_SINGLE_CONTEXT: mln_gpu_device_option_field = 32;
pub type mln_gpu_export_kind = u32;
pub const MLN_GPU_EXPORT_KIND_NONE: mln_gpu_export_kind = 0;
pub const MLN_GPU_EXPORT_KIND_IO_SURFACE: mln_gpu_export_kind = 1;
pub const MLN_GPU_EXPORT_KIND_DMA_BUF: mln_gpu_export_kind = 2;
pub const MLN_GPU_EXPORT_KIND_ANDROID_HARDWARE_BUFFER: mln_gpu_export_kind = 3;
pub const MLN_GPU_EXPORT_KIND_DXGI_SHARED_HANDLE: mln_gpu_export_kind = 4;
pub const MLN_GPU_EXPORT_KIND_OPAQUE_FD: mln_gpu_export_kind = 5;
pub type mln_gpu_export_kind_flag = u32;
pub const MLN_GPU_EXPORT_KIND_FLAG_IO_SURFACE: mln_gpu_export_kind_flag = 1;
pub const MLN_GPU_EXPORT_KIND_FLAG_DMA_BUF: mln_gpu_export_kind_flag = 2;
pub const MLN_GPU_EXPORT_KIND_FLAG_ANDROID_HARDWARE_BUFFER: mln_gpu_export_kind_flag = 4;
pub const MLN_GPU_EXPORT_KIND_FLAG_DXGI_SHARED_HANDLE: mln_gpu_export_kind_flag = 8;
pub const MLN_GPU_EXPORT_KIND_FLAG_OPAQUE_FD: mln_gpu_export_kind_flag = 16;
pub type mln_gpu_sync_kind = u32;
pub const MLN_GPU_SYNC_CPU_COMPLETE: mln_gpu_sync_kind = 0;
pub const MLN_GPU_SYNC_OPEN_GL_FENCE: mln_gpu_sync_kind = 1;
pub const MLN_GPU_SYNC_QUEUE_ORDER: mln_gpu_sync_kind = 2;
pub const MLN_GPU_SYNC_VULKAN_TIMELINE_SEMAPHORE: mln_gpu_sync_kind = 3;
pub const MLN_GPU_SYNC_SYNC_FD: mln_gpu_sync_kind = 4;
pub const MLN_GPU_SYNC_METAL_SHARED_EVENT: mln_gpu_sync_kind = 5;
pub const MLN_GPU_SYNC_D3D12_FENCE: mln_gpu_sync_kind = 6;
pub type mln_gpu_sync_kind_flag = u32;
pub const MLN_GPU_SYNC_KIND_FLAG_CPU_COMPLETE: mln_gpu_sync_kind_flag = 1;
pub const MLN_GPU_SYNC_KIND_FLAG_OPEN_GL_FENCE: mln_gpu_sync_kind_flag = 2;
pub const MLN_GPU_SYNC_KIND_FLAG_QUEUE_ORDER: mln_gpu_sync_kind_flag = 4;
pub const MLN_GPU_SYNC_KIND_FLAG_VULKAN_TIMELINE_SEMAPHORE: mln_gpu_sync_kind_flag = 8;
pub const MLN_GPU_SYNC_KIND_FLAG_SYNC_FD: mln_gpu_sync_kind_flag = 16;
pub const MLN_GPU_SYNC_KIND_FLAG_METAL_SHARED_EVENT: mln_gpu_sync_kind_flag = 32;
pub const MLN_GPU_SYNC_KIND_FLAG_D3D12_FENCE: mln_gpu_sync_kind_flag = 64;
pub type mln_log_event = u32;
pub const MLN_LOG_EVENT_GENERAL: mln_log_event = 0;
pub const MLN_LOG_EVENT_SETUP: mln_log_event = 1;
pub const MLN_LOG_EVENT_SHADER: mln_log_event = 2;
pub const MLN_LOG_EVENT_PARSE_STYLE: mln_log_event = 3;
pub const MLN_LOG_EVENT_PARSE_TILE: mln_log_event = 4;
pub const MLN_LOG_EVENT_RENDER: mln_log_event = 5;
pub const MLN_LOG_EVENT_STYLE: mln_log_event = 6;
pub const MLN_LOG_EVENT_DATABASE: mln_log_event = 7;
pub const MLN_LOG_EVENT_HTTP_REQUEST: mln_log_event = 8;
pub const MLN_LOG_EVENT_SPRITE: mln_log_event = 9;
pub const MLN_LOG_EVENT_IMAGE: mln_log_event = 10;
pub const MLN_LOG_EVENT_GRAPHICS_BACKEND: mln_log_event = 11;
pub const MLN_LOG_EVENT_JNI: mln_log_event = 12;
pub const MLN_LOG_EVENT_ANDROID: mln_log_event = 13;
pub const MLN_LOG_EVENT_CRASH: mln_log_event = 14;
pub const MLN_LOG_EVENT_GLYPH: mln_log_event = 15;
pub const MLN_LOG_EVENT_TIMING: mln_log_event = 16;
pub type mln_log_severity = u32;
pub const MLN_LOG_SEVERITY_INFO: mln_log_severity = 1;
pub const MLN_LOG_SEVERITY_WARNING: mln_log_severity = 2;
pub const MLN_LOG_SEVERITY_ERROR: mln_log_severity = 3;
pub type mln_log_severity_flag = u32;
pub const MLN_LOG_SEVERITY_FLAG_INFO: mln_log_severity_flag = 2;
pub const MLN_LOG_SEVERITY_FLAG_WARNING: mln_log_severity_flag = 4;
pub const MLN_LOG_SEVERITY_FLAG_ERROR: mln_log_severity_flag = 8;
pub const MLN_LOG_SEVERITY_FLAG_DEFAULT: mln_log_severity_flag = 6;
pub const MLN_LOG_SEVERITY_FLAG_ALL: mln_log_severity_flag = 14;
pub type mln_map_load_error = u32;
pub const MLN_MAP_LOAD_ERROR_UNKNOWN: mln_map_load_error = 0;
pub const MLN_MAP_LOAD_ERROR_STYLE_PARSE: mln_map_load_error = 1;
pub const MLN_MAP_LOAD_ERROR_STYLE_LOAD: mln_map_load_error = 2;
pub type mln_map_mode = u32;
pub const MLN_MAP_MODE_CONTINUOUS: mln_map_mode = 0;
pub const MLN_MAP_MODE_STATIC: mln_map_mode = 1;
pub const MLN_MAP_MODE_TILE: mln_map_mode = 2;
pub type mln_map_option_field = u32;
pub const MLN_MAP_OPTION_EVENT_MASK: mln_map_option_field = 1;
pub const MLN_MAP_OPTION_TILE_CACHE_ENABLED: mln_map_option_field = 2;
pub const MLN_MAP_OPTION_SYSTEM_FONTS_ENABLED: mln_map_option_field = 4;
pub const MLN_MAP_OPTION_LOCAL_IDEOGRAPHS_ENABLED: mln_map_option_field = 8;
pub const MLN_MAP_OPTION_TERRAIN_SKIRT_LENGTH: mln_map_option_field = 16;
pub const MLN_MAP_OPTION_TERRAIN_DRAPE_MEMORY_LIMIT: mln_map_option_field = 32;
pub type mln_map_tile_option_field = u32;
pub const MLN_MAP_TILE_OPTION_PREFETCH_ZOOM_DELTA: mln_map_tile_option_field = 1;
pub const MLN_MAP_TILE_OPTION_LOD_MIN_RADIUS: mln_map_tile_option_field = 2;
pub const MLN_MAP_TILE_OPTION_LOD_SCALE: mln_map_tile_option_field = 4;
pub const MLN_MAP_TILE_OPTION_LOD_PITCH_THRESHOLD: mln_map_tile_option_field = 8;
pub const MLN_MAP_TILE_OPTION_LOD_ZOOM_SHIFT: mln_map_tile_option_field = 16;
pub const MLN_MAP_TILE_OPTION_LOD_MODE: mln_map_tile_option_field = 32;
pub type mln_map_viewport_option_field = u32;
pub const MLN_MAP_VIEWPORT_OPTION_NORTH_ORIENTATION: mln_map_viewport_option_field = 1;
pub const MLN_MAP_VIEWPORT_OPTION_CONSTRAIN_MODE: mln_map_viewport_option_field = 2;
pub const MLN_MAP_VIEWPORT_OPTION_FRUSTUM_OFFSET: mln_map_viewport_option_field = 4;
pub const MLN_MAP_VIEWPORT_OPTION_CENTER_CLAMPED_TO_GROUND: mln_map_viewport_option_field = 8;
pub const MLN_MAP_VIEWPORT_OPTION_GLOBE_FREE_BEARING: mln_map_viewport_option_field = 16;
pub type mln_momentum_decay_field = u32;
pub const MLN_MOMENTUM_DECAY_MODEL: mln_momentum_decay_field = 1;
pub const MLN_MOMENTUM_DECAY_HALF_LIFE_MS: mln_momentum_decay_field = 2;
pub const MLN_MOMENTUM_DECAY_STOP_SPEED: mln_momentum_decay_field = 4;
pub const MLN_MOMENTUM_DECAY_REFERENCE_SPEED: mln_momentum_decay_field = 8;
pub const MLN_MOMENTUM_DECAY_DURATION_MS: mln_momentum_decay_field = 16;
pub const MLN_MOMENTUM_DECAY_DURATION_EXPONENT: mln_momentum_decay_field = 32;
pub const MLN_MOMENTUM_DECAY_EASING: mln_momentum_decay_field = 64;
pub const MLN_MOMENTUM_DECAY_MIN_SPEED: mln_momentum_decay_field = 128;
pub const MLN_MOMENTUM_DECAY_MAX_SPEED: mln_momentum_decay_field = 256;
pub const MLN_MOMENTUM_DECAY_MAX_DISTANCE: mln_momentum_decay_field = 512;
pub type mln_momentum_decay_model = u32;
pub const MLN_MOMENTUM_DECAY_MODEL_FRICTION: mln_momentum_decay_model = 0;
pub const MLN_MOMENTUM_DECAY_MODEL_CURVE: mln_momentum_decay_model = 1;
pub type mln_momentum_snap_field = u32;
pub const MLN_MOMENTUM_SNAP_SPACING: mln_momentum_snap_field = 1;
pub const MLN_MOMENTUM_SNAP_OFFSET: mln_momentum_snap_field = 2;
pub const MLN_MOMENTUM_SNAP_TOLERANCE: mln_momentum_snap_field = 4;
pub const MLN_MOMENTUM_SNAP_DURATION_MS: mln_momentum_snap_field = 8;
pub type mln_network_mode = u32;
pub const MLN_NETWORK_MODE_AUTOMATIC: mln_network_mode = 1;
pub const MLN_NETWORK_MODE_ONLINE: mln_network_mode = 2;
pub const MLN_NETWORK_MODE_OFFLINE: mln_network_mode = 3;
pub type mln_network_status = u32;
pub const MLN_NETWORK_STATUS_ONLINE: mln_network_status = 1;
pub const MLN_NETWORK_STATUS_OFFLINE: mln_network_status = 2;
pub type mln_north_orientation = u32;
pub const MLN_NORTH_ORIENTATION_UP: mln_north_orientation = 0;
pub const MLN_NORTH_ORIENTATION_RIGHT: mln_north_orientation = 1;
pub const MLN_NORTH_ORIENTATION_DOWN: mln_north_orientation = 2;
pub const MLN_NORTH_ORIENTATION_LEFT: mln_north_orientation = 3;
pub type mln_offline_region_definition_type = u32;
pub const MLN_OFFLINE_REGION_DEFINITION_TILE_PYRAMID: mln_offline_region_definition_type = 1;
pub const MLN_OFFLINE_REGION_DEFINITION_GEOMETRY: mln_offline_region_definition_type = 2;
pub type mln_offline_region_download_state = u32;
pub const MLN_OFFLINE_REGION_DOWNLOAD_INACTIVE: mln_offline_region_download_state = 0;
pub const MLN_OFFLINE_REGION_DOWNLOAD_ACTIVE: mln_offline_region_download_state = 1;
pub type mln_offline_region_expiry_field = u32;
pub const MLN_OFFLINE_REGION_EXPIRY_STALE_AFTER: mln_offline_region_expiry_field = 1;
pub const MLN_OFFLINE_REGION_EXPIRY_USABLE_OFFLINE_UNTIL: mln_offline_region_expiry_field = 2;
pub type mln_open_gl_client_api = u32;
pub const MLN_OPEN_GL_CLIENT_API_UNSPECIFIED: mln_open_gl_client_api = 0;
pub const MLN_OPEN_GL_CLIENT_API_GL: mln_open_gl_client_api = 1;
pub const MLN_OPEN_GL_CLIENT_API_GLES: mln_open_gl_client_api = 2;
pub type mln_open_gl_context_provider_flag = u32;
pub const MLN_OPEN_GL_CONTEXT_PROVIDER_FLAG_WGL: mln_open_gl_context_provider_flag = 1;
pub const MLN_OPEN_GL_CONTEXT_PROVIDER_FLAG_EGL: mln_open_gl_context_provider_flag = 2;
pub const MLN_OPEN_GL_CONTEXT_PROVIDER_FLAG_WEB_GL: mln_open_gl_context_provider_flag = 4;
pub type mln_plugin_geometry_source_option_field = u32;
pub const MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_BUFFER: mln_plugin_geometry_source_option_field = 1;
pub const MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_TOLERANCE: mln_plugin_geometry_source_option_field = 2;
pub const MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_CLIP: mln_plugin_geometry_source_option_field = 4;
pub const MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_WRAP: mln_plugin_geometry_source_option_field = 8;
pub type mln_plugin_module_kind = u32;
pub const MLN_PLUGIN_MODULE_KIND_LIBRARY_PATH: mln_plugin_module_kind = 1;
pub const MLN_PLUGIN_MODULE_KIND_ENTRY_POINT: mln_plugin_module_kind = 2;
pub const MLN_PLUGIN_MODULE_KIND_WEB_MODULE: mln_plugin_module_kind = 3;
pub type mln_plugin_raster_dem_source_option_field = u32;
pub const MLN_PLUGIN_RASTER_DEM_SOURCE_OPTION_ENCODING: mln_plugin_raster_dem_source_option_field =
    1;
pub type mln_plugin_source_kind = u32;
pub const MLN_PLUGIN_SOURCE_KIND_GEOMETRY: mln_plugin_source_kind = 1;
pub const MLN_PLUGIN_SOURCE_KIND_RASTER: mln_plugin_source_kind = 2;
pub const MLN_PLUGIN_SOURCE_KIND_RASTER_DEM: mln_plugin_source_kind = 3;
pub type mln_plugin_source_type_option_field = u32;
pub const MLN_PLUGIN_SOURCE_TYPE_OPTION_MIN_ZOOM: mln_plugin_source_type_option_field = 1;
pub const MLN_PLUGIN_SOURCE_TYPE_OPTION_MAX_ZOOM: mln_plugin_source_type_option_field = 2;
pub const MLN_PLUGIN_SOURCE_TYPE_OPTION_TILE_SIZE: mln_plugin_source_type_option_field = 4;
pub const MLN_PLUGIN_SOURCE_TYPE_OPTION_SCHEME: mln_plugin_source_type_option_field = 8;
pub const MLN_PLUGIN_SOURCE_TYPE_OPTION_BOUNDS: mln_plugin_source_type_option_field = 16;
pub const MLN_PLUGIN_SOURCE_TYPE_OPTION_ATTRIBUTION: mln_plugin_source_type_option_field = 32;
pub const MLN_PLUGIN_SOURCE_TYPE_OPTION_FETCHES_OPTIONAL: mln_plugin_source_type_option_field = 64;
pub type mln_plugin_tile_necessity = u32;
pub const MLN_PLUGIN_TILE_NECESSITY_REQUIRED: mln_plugin_tile_necessity = 0;
pub const MLN_PLUGIN_TILE_NECESSITY_OPTIONAL: mln_plugin_tile_necessity = 1;
pub type mln_plugin_tile_response_kind = u32;
pub const MLN_PLUGIN_TILE_RESPONSE_GEOJSON: mln_plugin_tile_response_kind = 1;
pub const MLN_PLUGIN_TILE_RESPONSE_MVT: mln_plugin_tile_response_kind = 2;
pub const MLN_PLUGIN_TILE_RESPONSE_MLT: mln_plugin_tile_response_kind = 3;
pub const MLN_PLUGIN_TILE_RESPONSE_ENCODED_IMAGE: mln_plugin_tile_response_kind = 4;
pub const MLN_PLUGIN_TILE_RESPONSE_EMPTY: mln_plugin_tile_response_kind = 5;
pub const MLN_PLUGIN_TILE_RESPONSE_MISSING: mln_plugin_tile_response_kind = 6;
pub const MLN_PLUGIN_TILE_RESPONSE_ERROR: mln_plugin_tile_response_kind = 7;
pub type mln_plugin_tile_scheme = u32;
pub const MLN_PLUGIN_TILE_SCHEME_XYZ: mln_plugin_tile_scheme = 0;
pub const MLN_PLUGIN_TILE_SCHEME_TMS: mln_plugin_tile_scheme = 1;
pub type mln_plugin_tile_times_field = u32;
pub const MLN_PLUGIN_TILE_TIMES_MODIFIED: mln_plugin_tile_times_field = 1;
pub const MLN_PLUGIN_TILE_TIMES_EXPIRES: mln_plugin_tile_times_field = 2;
pub type mln_pointer_kind = u32;
pub const MLN_POINTER_KIND_MOUSE: mln_pointer_kind = 0;
pub const MLN_POINTER_KIND_TOUCH: mln_pointer_kind = 1;
pub const MLN_POINTER_KIND_PEN: mln_pointer_kind = 2;
pub type mln_projection_mode_option_field = u32;
pub const MLN_PROJECTION_MODE_OPTION_AXONOMETRIC: mln_projection_mode_option_field = 1;
pub const MLN_PROJECTION_MODE_OPTION_X_SKEW: mln_projection_mode_option_field = 2;
pub const MLN_PROJECTION_MODE_OPTION_Y_SKEW: mln_projection_mode_option_field = 4;
pub type mln_projection_type = u32;
pub const MLN_PROJECTION_TYPE_MERCATOR: mln_projection_type = 0;
pub const MLN_PROJECTION_TYPE_VERTICAL_PERSPECTIVE: mln_projection_type = 1;
pub const MLN_PROJECTION_TYPE_GLOBE: mln_projection_type = 2;
pub type mln_render_abandon_disposition = u32;
pub const MLN_RENDER_ABANDON_DISPOSITION_CLEAN: mln_render_abandon_disposition = 0;
pub const MLN_RENDER_ABANDON_DISPOSITION_QUARANTINED: mln_render_abandon_disposition = 1;
pub type mln_render_backend = u32;
pub const MLN_RENDER_BACKEND_METAL: mln_render_backend = 1;
pub const MLN_RENDER_BACKEND_VULKAN: mln_render_backend = 2;
pub const MLN_RENDER_BACKEND_OPEN_GL: mln_render_backend = 3;
pub const MLN_RENDER_BACKEND_WEB_GPU: mln_render_backend = 4;
pub const MLN_RENDER_BACKEND_D3D12: mln_render_backend = 5;
pub type mln_render_backend_flag = u32;
pub const MLN_RENDER_BACKEND_FLAG_METAL: mln_render_backend_flag = 1;
pub const MLN_RENDER_BACKEND_FLAG_VULKAN: mln_render_backend_flag = 2;
pub const MLN_RENDER_BACKEND_FLAG_OPEN_GL: mln_render_backend_flag = 4;
pub const MLN_RENDER_BACKEND_FLAG_WEB_GPU: mln_render_backend_flag = 8;
pub const MLN_RENDER_BACKEND_FLAG_D3D12: mln_render_backend_flag = 16;
pub type mln_render_driver_kind = u32;
pub const MLN_RENDER_DRIVER_CORE_WORKER: mln_render_driver_kind = 1;
pub const MLN_RENDER_DRIVER_CALLER_GRAPHICS_THREAD: mln_render_driver_kind = 2;
pub type mln_render_mode = u32;
pub const MLN_RENDER_MODE_PARTIAL: mln_render_mode = 0;
pub const MLN_RENDER_MODE_FULL: mln_render_mode = 1;
pub type mln_render_result = u32;
pub const MLN_RENDER_RESULT_RENDERED: mln_render_result = 0;
pub const MLN_RENDER_RESULT_NO_UPDATE: mln_render_result = 1;
pub const MLN_RENDER_RESULT_TARGET_NOT_READY: mln_render_result = 2;
pub const MLN_RENDER_RESULT_SUPERSEDED: mln_render_result = 3;
pub const MLN_RENDER_RESULT_FAILED: mln_render_result = 4;
pub type mln_render_session_capability_flag = u32;
pub const MLN_RENDER_SESSION_CAPABILITY_FRAME_ACQUISITION: mln_render_session_capability_flag = 1;
pub const MLN_RENDER_SESSION_CAPABILITY_READBACK: mln_render_session_capability_flag = 2;
pub const MLN_RENDER_SESSION_CAPABILITY_PRESENTATION: mln_render_session_capability_flag = 4;
pub type mln_render_session_state = u32;
pub const MLN_RENDER_SESSION_STATE_ATTACHING: mln_render_session_state = 1;
pub const MLN_RENDER_SESSION_STATE_ATTACHED: mln_render_session_state = 2;
pub const MLN_RENDER_SESSION_STATE_DETACHING: mln_render_session_state = 3;
pub const MLN_RENDER_SESSION_STATE_DETACHED: mln_render_session_state = 4;
pub const MLN_RENDER_SESSION_STATE_FAILED: mln_render_session_state = 5;
pub const MLN_RENDER_SESSION_STATE_ABANDONED: mln_render_session_state = 6;
pub type mln_render_target_kind = u32;
pub const MLN_RENDER_TARGET_KIND_OFFSCREEN: mln_render_target_kind = 1;
pub const MLN_RENDER_TARGET_KIND_METAL_LAYER: mln_render_target_kind = 2;
pub const MLN_RENDER_TARGET_KIND_WIN32_WINDOW: mln_render_target_kind = 3;
pub const MLN_RENDER_TARGET_KIND_XLIB_WINDOW: mln_render_target_kind = 4;
pub const MLN_RENDER_TARGET_KIND_WAYLAND_SURFACE: mln_render_target_kind = 5;
pub const MLN_RENDER_TARGET_KIND_ANDROID_WINDOW: mln_render_target_kind = 6;
pub const MLN_RENDER_TARGET_KIND_OHOS_WINDOW: mln_render_target_kind = 7;
pub const MLN_RENDER_TARGET_KIND_VULKAN_SURFACE: mln_render_target_kind = 10;
pub const MLN_RENDER_TARGET_KIND_OPEN_GL_SURFACE: mln_render_target_kind = 11;
pub const MLN_RENDER_TARGET_KIND_METAL_BORROWED_TEXTURES: mln_render_target_kind = 12;
pub const MLN_RENDER_TARGET_KIND_VULKAN_BORROWED_TEXTURES: mln_render_target_kind = 13;
pub const MLN_RENDER_TARGET_KIND_OPEN_GL_BORROWED_TEXTURES: mln_render_target_kind = 14;
pub const MLN_RENDER_TARGET_KIND_WEB_GPU_BORROWED_TEXTURES: mln_render_target_kind = 15;
pub const MLN_RENDER_TARGET_KIND_EXPORTED_RING: mln_render_target_kind = 16;
pub const MLN_RENDER_TARGET_KIND_WEB_CANVAS: mln_render_target_kind = 17;
pub const MLN_RENDER_TARGET_KIND_D3D12_BORROWED_TEXTURES: mln_render_target_kind = 18;
pub const MLN_RENDER_TARGET_KIND_D3D12_COMPOSITION: mln_render_target_kind = 19;
pub const MLN_RENDER_TARGET_KIND_WEB_GL_BORROWED_TEXTURES: mln_render_target_kind = 20;
pub type mln_render_target_kind_flag = u32;
pub const MLN_RENDER_TARGET_KIND_FLAG_OFFSCREEN: mln_render_target_kind_flag = 1;
pub const MLN_RENDER_TARGET_KIND_FLAG_METAL_LAYER: mln_render_target_kind_flag = 2;
pub const MLN_RENDER_TARGET_KIND_FLAG_WIN32_WINDOW: mln_render_target_kind_flag = 4;
pub const MLN_RENDER_TARGET_KIND_FLAG_XLIB_WINDOW: mln_render_target_kind_flag = 8;
pub const MLN_RENDER_TARGET_KIND_FLAG_WAYLAND_SURFACE: mln_render_target_kind_flag = 16;
pub const MLN_RENDER_TARGET_KIND_FLAG_ANDROID_WINDOW: mln_render_target_kind_flag = 32;
pub const MLN_RENDER_TARGET_KIND_FLAG_OHOS_WINDOW: mln_render_target_kind_flag = 64;
pub const MLN_RENDER_TARGET_KIND_FLAG_VULKAN_SURFACE: mln_render_target_kind_flag = 512;
pub const MLN_RENDER_TARGET_KIND_FLAG_OPEN_GL_SURFACE: mln_render_target_kind_flag = 1024;
pub const MLN_RENDER_TARGET_KIND_FLAG_METAL_BORROWED_TEXTURES: mln_render_target_kind_flag = 2048;
pub const MLN_RENDER_TARGET_KIND_FLAG_VULKAN_BORROWED_TEXTURES: mln_render_target_kind_flag = 4096;
pub const MLN_RENDER_TARGET_KIND_FLAG_OPEN_GL_BORROWED_TEXTURES: mln_render_target_kind_flag = 8192;
pub const MLN_RENDER_TARGET_KIND_FLAG_WEB_GPU_BORROWED_TEXTURES: mln_render_target_kind_flag =
    16384;
pub const MLN_RENDER_TARGET_KIND_FLAG_EXPORTED_RING: mln_render_target_kind_flag = 32768;
pub const MLN_RENDER_TARGET_KIND_FLAG_WEB_CANVAS: mln_render_target_kind_flag = 65536;
pub const MLN_RENDER_TARGET_KIND_FLAG_D3D12_BORROWED_TEXTURES: mln_render_target_kind_flag = 131072;
pub const MLN_RENDER_TARGET_KIND_FLAG_D3D12_COMPOSITION: mln_render_target_kind_flag = 262144;
pub const MLN_RENDER_TARGET_KIND_FLAG_WEB_GL_BORROWED_TEXTURES: mln_render_target_kind_flag =
    524288;
pub type mln_rendered_feature_query_option_field = u32;
pub const MLN_RENDERED_FEATURE_QUERY_OPTION_LAYER_IDS: mln_rendered_feature_query_option_field = 1;
pub type mln_rendered_query_geometry_type = u32;
pub const MLN_RENDERED_QUERY_GEOMETRY_TYPE_POINT: mln_rendered_query_geometry_type = 1;
pub const MLN_RENDERED_QUERY_GEOMETRY_TYPE_BOX: mln_rendered_query_geometry_type = 2;
pub const MLN_RENDERED_QUERY_GEOMETRY_TYPE_LINE_STRING: mln_rendered_query_geometry_type = 3;
pub type mln_resource_error_reason = u32;
pub const MLN_RESOURCE_ERROR_REASON_OTHER: mln_resource_error_reason = 0;
pub const MLN_RESOURCE_ERROR_REASON_NOT_FOUND: mln_resource_error_reason = 1;
pub const MLN_RESOURCE_ERROR_REASON_SERVER: mln_resource_error_reason = 2;
pub const MLN_RESOURCE_ERROR_REASON_CONNECTION: mln_resource_error_reason = 3;
pub const MLN_RESOURCE_ERROR_REASON_RATE_LIMIT: mln_resource_error_reason = 4;
pub type mln_resource_kind = u32;
pub const MLN_RESOURCE_KIND_UNKNOWN: mln_resource_kind = 0;
pub const MLN_RESOURCE_KIND_STYLE: mln_resource_kind = 1;
pub const MLN_RESOURCE_KIND_SOURCE: mln_resource_kind = 2;
pub const MLN_RESOURCE_KIND_TILE: mln_resource_kind = 3;
pub const MLN_RESOURCE_KIND_GLYPHS: mln_resource_kind = 4;
pub const MLN_RESOURCE_KIND_SPRITE_IMAGE: mln_resource_kind = 5;
pub const MLN_RESOURCE_KIND_SPRITE_JSON: mln_resource_kind = 6;
pub const MLN_RESOURCE_KIND_IMAGE: mln_resource_kind = 7;
pub const MLN_RESOURCE_KIND_PLUGIN: mln_resource_kind = 8;
pub type mln_resource_kind_flag = u32;
pub const MLN_RESOURCE_KIND_FLAG_UNKNOWN: mln_resource_kind_flag = 1;
pub const MLN_RESOURCE_KIND_FLAG_STYLE: mln_resource_kind_flag = 2;
pub const MLN_RESOURCE_KIND_FLAG_SOURCE: mln_resource_kind_flag = 4;
pub const MLN_RESOURCE_KIND_FLAG_TILE: mln_resource_kind_flag = 8;
pub const MLN_RESOURCE_KIND_FLAG_GLYPHS: mln_resource_kind_flag = 16;
pub const MLN_RESOURCE_KIND_FLAG_SPRITE_IMAGE: mln_resource_kind_flag = 32;
pub const MLN_RESOURCE_KIND_FLAG_SPRITE_JSON: mln_resource_kind_flag = 64;
pub const MLN_RESOURCE_KIND_FLAG_IMAGE: mln_resource_kind_flag = 128;
pub const MLN_RESOURCE_KIND_FLAG_PLUGIN: mln_resource_kind_flag = 256;
pub const MLN_RESOURCE_KIND_FLAG_ALL: mln_resource_kind_flag = 511;
pub type mln_resource_loading_method = u32;
pub const MLN_RESOURCE_LOADING_METHOD_ALL: mln_resource_loading_method = 0;
pub const MLN_RESOURCE_LOADING_METHOD_CACHE_ONLY: mln_resource_loading_method = 1;
pub const MLN_RESOURCE_LOADING_METHOD_NETWORK_ONLY: mln_resource_loading_method = 2;
pub type mln_resource_priority = u32;
pub const MLN_RESOURCE_PRIORITY_REGULAR: mln_resource_priority = 0;
pub const MLN_RESOURCE_PRIORITY_LOW: mln_resource_priority = 1;
pub type mln_resource_request_field = u32;
pub const MLN_RESOURCE_REQUEST_RANGE: mln_resource_request_field = 1;
pub const MLN_RESOURCE_REQUEST_PRIOR_MODIFIED: mln_resource_request_field = 2;
pub const MLN_RESOURCE_REQUEST_PRIOR_EXPIRES: mln_resource_request_field = 4;
pub type mln_resource_response_field = u32;
pub const MLN_RESOURCE_RESPONSE_MODIFIED: mln_resource_response_field = 1;
pub const MLN_RESOURCE_RESPONSE_EXPIRES: mln_resource_response_field = 2;
pub const MLN_RESOURCE_RESPONSE_RETRY_AFTER: mln_resource_response_field = 4;
pub type mln_resource_response_status = u32;
pub const MLN_RESOURCE_RESPONSE_STATUS_OK: mln_resource_response_status = 0;
pub const MLN_RESOURCE_RESPONSE_STATUS_ERROR: mln_resource_response_status = 1;
pub const MLN_RESOURCE_RESPONSE_STATUS_NO_CONTENT: mln_resource_response_status = 2;
pub const MLN_RESOURCE_RESPONSE_STATUS_NOT_MODIFIED: mln_resource_response_status = 3;
pub type mln_resource_storage_policy = u32;
pub const MLN_RESOURCE_STORAGE_POLICY_PERMANENT: mln_resource_storage_policy = 0;
pub const MLN_RESOURCE_STORAGE_POLICY_VOLATILE: mln_resource_storage_policy = 1;
pub type mln_resource_transform_error_field = u32;
pub const MLN_RESOURCE_TRANSFORM_ERROR_RETRY_AFTER: mln_resource_transform_error_field = 1;
pub type mln_resource_usage = u32;
pub const MLN_RESOURCE_USAGE_ONLINE: mln_resource_usage = 0;
pub const MLN_RESOURCE_USAGE_OFFLINE: mln_resource_usage = 1;
pub type mln_runtime_event_flag = u64;
pub const MLN_RUNTIME_EVENT_FLAG_NONE: mln_runtime_event_flag = 0;
pub const MLN_RUNTIME_EVENT_FLAG_MAP_CAMERA_WILL_CHANGE: mln_runtime_event_flag = 2;
pub const MLN_RUNTIME_EVENT_FLAG_MAP_CAMERA_IS_CHANGING: mln_runtime_event_flag = 4;
pub const MLN_RUNTIME_EVENT_FLAG_MAP_CAMERA_DID_CHANGE: mln_runtime_event_flag = 8;
pub const MLN_RUNTIME_EVENT_FLAG_MAP_STYLE_LOADED: mln_runtime_event_flag = 16;
pub const MLN_RUNTIME_EVENT_FLAG_MAP_LOADING_STARTED: mln_runtime_event_flag = 32;
pub const MLN_RUNTIME_EVENT_FLAG_MAP_LOADING_FINISHED: mln_runtime_event_flag = 64;
pub const MLN_RUNTIME_EVENT_FLAG_MAP_LOADING_FAILED: mln_runtime_event_flag = 128;
pub const MLN_RUNTIME_EVENT_FLAG_MAP_IDLE: mln_runtime_event_flag = 256;
pub const MLN_RUNTIME_EVENT_FLAG_MAP_RENDER_ERROR: mln_runtime_event_flag = 512;
pub const MLN_RUNTIME_EVENT_FLAG_MAP_RENDER_FRAME_STARTED: mln_runtime_event_flag = 1024;
pub const MLN_RUNTIME_EVENT_FLAG_MAP_RENDER_FRAME_FINISHED: mln_runtime_event_flag = 2048;
pub const MLN_RUNTIME_EVENT_FLAG_MAP_RENDER_MAP_STARTED: mln_runtime_event_flag = 4096;
pub const MLN_RUNTIME_EVENT_FLAG_MAP_RENDER_MAP_FINISHED: mln_runtime_event_flag = 8192;
pub const MLN_RUNTIME_EVENT_FLAG_MAP_STYLE_IMAGE_MISSING: mln_runtime_event_flag = 16384;
pub const MLN_RUNTIME_EVENT_FLAG_MAP_TILE_ACTION: mln_runtime_event_flag = 32768;
pub const MLN_RUNTIME_EVENT_FLAG_MAP_SOURCE_CHANGED: mln_runtime_event_flag = 65536;
pub const MLN_RUNTIME_EVENT_FLAG_OFFLINE_REGION_STATUS_CHANGED: mln_runtime_event_flag = 131072;
pub const MLN_RUNTIME_EVENT_FLAG_OFFLINE_REGION_RESPONSE_ERROR: mln_runtime_event_flag = 262144;
pub const MLN_RUNTIME_EVENT_FLAG_MAP_GLYPHS_REQUESTED: mln_runtime_event_flag = 524288;
pub const MLN_RUNTIME_EVENT_FLAG_MAP_GLYPHS_LOADED: mln_runtime_event_flag = 1048576;
pub const MLN_RUNTIME_EVENT_FLAG_MAP_GLYPHS_ERROR: mln_runtime_event_flag = 2097152;
pub const MLN_RUNTIME_EVENT_FLAG_MAP_SPRITE_REQUESTED: mln_runtime_event_flag = 4194304;
pub const MLN_RUNTIME_EVENT_FLAG_MAP_SPRITE_LOADED: mln_runtime_event_flag = 8388608;
pub const MLN_RUNTIME_EVENT_FLAG_MAP_SPRITE_ERROR: mln_runtime_event_flag = 16777216;
pub const MLN_RUNTIME_EVENT_FLAG_ALL_MAP_EVENTS: mln_runtime_event_flag = 33161214;
pub const MLN_RUNTIME_EVENT_FLAG_ALL_RUNTIME_EVENTS: mln_runtime_event_flag = 393216;
pub const MLN_RUNTIME_EVENT_FLAG_ALL: mln_runtime_event_flag = 33554430;
pub type mln_runtime_event_payload_type = u32;
pub const MLN_RUNTIME_EVENT_PAYLOAD_NONE: mln_runtime_event_payload_type = 0;
pub const MLN_RUNTIME_EVENT_PAYLOAD_CAMERA_CHANGE: mln_runtime_event_payload_type = 1;
pub const MLN_RUNTIME_EVENT_PAYLOAD_LOADING_FAILED: mln_runtime_event_payload_type = 2;
pub const MLN_RUNTIME_EVENT_PAYLOAD_RENDER_FRAME: mln_runtime_event_payload_type = 3;
pub const MLN_RUNTIME_EVENT_PAYLOAD_STYLE_IMAGE: mln_runtime_event_payload_type = 4;
pub const MLN_RUNTIME_EVENT_PAYLOAD_TILE_ACTION: mln_runtime_event_payload_type = 5;
pub const MLN_RUNTIME_EVENT_PAYLOAD_SOURCE_CHANGED: mln_runtime_event_payload_type = 6;
pub const MLN_RUNTIME_EVENT_PAYLOAD_OFFLINE_REGION_STATUS: mln_runtime_event_payload_type = 7;
pub const MLN_RUNTIME_EVENT_PAYLOAD_OFFLINE_REGION_RESPONSE_ERROR: mln_runtime_event_payload_type =
    8;
pub const MLN_RUNTIME_EVENT_PAYLOAD_GLYPHS: mln_runtime_event_payload_type = 9;
pub const MLN_RUNTIME_EVENT_PAYLOAD_SPRITE: mln_runtime_event_payload_type = 10;
pub type mln_runtime_event_source_type = u32;
pub const MLN_RUNTIME_EVENT_SOURCE_RUNTIME: mln_runtime_event_source_type = 0;
pub const MLN_RUNTIME_EVENT_SOURCE_MAP: mln_runtime_event_source_type = 1;
pub type mln_runtime_event_type = u32;
pub const MLN_RUNTIME_EVENT_MAP_CAMERA_WILL_CHANGE: mln_runtime_event_type = 1;
pub const MLN_RUNTIME_EVENT_MAP_CAMERA_IS_CHANGING: mln_runtime_event_type = 2;
pub const MLN_RUNTIME_EVENT_MAP_CAMERA_DID_CHANGE: mln_runtime_event_type = 3;
pub const MLN_RUNTIME_EVENT_MAP_STYLE_LOADED: mln_runtime_event_type = 4;
pub const MLN_RUNTIME_EVENT_MAP_LOADING_STARTED: mln_runtime_event_type = 5;
pub const MLN_RUNTIME_EVENT_MAP_LOADING_FINISHED: mln_runtime_event_type = 6;
pub const MLN_RUNTIME_EVENT_MAP_LOADING_FAILED: mln_runtime_event_type = 7;
pub const MLN_RUNTIME_EVENT_MAP_IDLE: mln_runtime_event_type = 8;
pub const MLN_RUNTIME_EVENT_MAP_RENDER_ERROR: mln_runtime_event_type = 9;
pub const MLN_RUNTIME_EVENT_MAP_RENDER_FRAME_STARTED: mln_runtime_event_type = 10;
pub const MLN_RUNTIME_EVENT_MAP_RENDER_FRAME_FINISHED: mln_runtime_event_type = 11;
pub const MLN_RUNTIME_EVENT_MAP_RENDER_MAP_STARTED: mln_runtime_event_type = 12;
pub const MLN_RUNTIME_EVENT_MAP_RENDER_MAP_FINISHED: mln_runtime_event_type = 13;
pub const MLN_RUNTIME_EVENT_MAP_STYLE_IMAGE_MISSING: mln_runtime_event_type = 14;
pub const MLN_RUNTIME_EVENT_MAP_TILE_ACTION: mln_runtime_event_type = 15;
pub const MLN_RUNTIME_EVENT_MAP_SOURCE_CHANGED: mln_runtime_event_type = 16;
pub const MLN_RUNTIME_EVENT_OFFLINE_REGION_STATUS_CHANGED: mln_runtime_event_type = 17;
pub const MLN_RUNTIME_EVENT_OFFLINE_REGION_RESPONSE_ERROR: mln_runtime_event_type = 18;
pub const MLN_RUNTIME_EVENT_MAP_GLYPHS_REQUESTED: mln_runtime_event_type = 19;
pub const MLN_RUNTIME_EVENT_MAP_GLYPHS_LOADED: mln_runtime_event_type = 20;
pub const MLN_RUNTIME_EVENT_MAP_GLYPHS_ERROR: mln_runtime_event_type = 21;
pub const MLN_RUNTIME_EVENT_MAP_SPRITE_REQUESTED: mln_runtime_event_type = 22;
pub const MLN_RUNTIME_EVENT_MAP_SPRITE_LOADED: mln_runtime_event_type = 23;
pub const MLN_RUNTIME_EVENT_MAP_SPRITE_ERROR: mln_runtime_event_type = 24;
pub type mln_source_feature_query_option_field = u32;
pub const MLN_SOURCE_FEATURE_QUERY_OPTION_SOURCE_LAYER_IDS: mln_source_feature_query_option_field =
    1;
pub type mln_status = i32;
pub const MLN_STATUS_OK: mln_status = 0;
pub const MLN_STATUS_INVALID_ARGUMENT: mln_status = -1;
pub const MLN_STATUS_INVALID_STATE: mln_status = -2;
pub const MLN_STATUS_WRONG_THREAD: mln_status = -3;
pub const MLN_STATUS_UNSUPPORTED: mln_status = -4;
pub const MLN_STATUS_NATIVE_ERROR: mln_status = -5;
pub const MLN_STATUS_CANCELLED: mln_status = -6;
pub const MLN_STATUS_BUSY: mln_status = -7;
pub const MLN_STATUS_TARGET_LOST: mln_status = -8;
pub const MLN_STATUS_NOT_FOUND: mln_status = -10;
pub const MLN_STATUS_ALREADY_EXISTS: mln_status = -11;
pub type mln_style_expression_input_field = u32;
pub const MLN_STYLE_EXPRESSION_INPUT_ZOOM: mln_style_expression_input_field = 1;
pub const MLN_STYLE_EXPRESSION_INPUT_COLOR_RAMP_PARAMETER: mln_style_expression_input_field = 2;
pub const MLN_STYLE_EXPRESSION_INPUT_CANONICAL_TILE_ID: mln_style_expression_input_field = 8;
pub const MLN_STYLE_EXPRESSION_INPUT_CAMERA: mln_style_expression_input_field = 16;
pub type mln_style_expression_option_field = u32;
pub const MLN_STYLE_EXPRESSION_OPTION_EXPECTED_TYPE: mln_style_expression_option_field = 1;
pub const MLN_STYLE_EXPRESSION_OPTION_REGISTRY: mln_style_expression_option_field = 2;
pub type mln_style_expression_type_kind = u32;
pub const MLN_STYLE_EXPRESSION_TYPE_VALUE: mln_style_expression_type_kind = 0;
pub const MLN_STYLE_EXPRESSION_TYPE_NUMBER: mln_style_expression_type_kind = 1;
pub const MLN_STYLE_EXPRESSION_TYPE_STRING: mln_style_expression_type_kind = 2;
pub const MLN_STYLE_EXPRESSION_TYPE_BOOLEAN: mln_style_expression_type_kind = 3;
pub const MLN_STYLE_EXPRESSION_TYPE_COLOR: mln_style_expression_type_kind = 4;
pub const MLN_STYLE_EXPRESSION_TYPE_OBJECT: mln_style_expression_type_kind = 5;
pub const MLN_STYLE_EXPRESSION_TYPE_FORMATTED: mln_style_expression_type_kind = 6;
pub const MLN_STYLE_EXPRESSION_TYPE_IMAGE: mln_style_expression_type_kind = 7;
pub const MLN_STYLE_EXPRESSION_TYPE_PADDING: mln_style_expression_type_kind = 8;
pub const MLN_STYLE_EXPRESSION_TYPE_VARIABLE_ANCHOR_OFFSET_COLLECTION:
    mln_style_expression_type_kind = 9;
pub const MLN_STYLE_EXPRESSION_TYPE_ARRAY: mln_style_expression_type_kind = 10;
pub type mln_style_image_info_field = u32;
pub const MLN_STYLE_IMAGE_INFO_CONTENT: mln_style_image_info_field = 1;
pub const MLN_STYLE_IMAGE_INFO_TEXT_FIT_WIDTH: mln_style_image_info_field = 2;
pub const MLN_STYLE_IMAGE_INFO_TEXT_FIT_HEIGHT: mln_style_image_info_field = 4;
pub type mln_style_image_option_field = u32;
pub const MLN_STYLE_IMAGE_OPTION_PIXEL_RATIO: mln_style_image_option_field = 1;
pub const MLN_STYLE_IMAGE_OPTION_SDF: mln_style_image_option_field = 2;
pub const MLN_STYLE_IMAGE_OPTION_STRETCH_X: mln_style_image_option_field = 4;
pub const MLN_STYLE_IMAGE_OPTION_STRETCH_Y: mln_style_image_option_field = 8;
pub const MLN_STYLE_IMAGE_OPTION_CONTENT: mln_style_image_option_field = 16;
pub const MLN_STYLE_IMAGE_OPTION_TEXT_FIT_WIDTH: mln_style_image_option_field = 32;
pub const MLN_STYLE_IMAGE_OPTION_TEXT_FIT_HEIGHT: mln_style_image_option_field = 64;
pub const MLN_STYLE_IMAGE_OPTION_KEEP_UNUSED: mln_style_image_option_field = 128;
pub type mln_style_image_text_fit = u32;
pub const MLN_STYLE_IMAGE_TEXT_FIT_STRETCH_OR_SHRINK: mln_style_image_text_fit = 0;
pub const MLN_STYLE_IMAGE_TEXT_FIT_STRETCH_ONLY: mln_style_image_text_fit = 1;
pub const MLN_STYLE_IMAGE_TEXT_FIT_PROPORTIONAL: mln_style_image_text_fit = 2;
pub type mln_style_layer_visibility = u32;
pub const MLN_STYLE_LAYER_VISIBILITY_VISIBLE: mln_style_layer_visibility = 0;
pub const MLN_STYLE_LAYER_VISIBILITY_NONE: mln_style_layer_visibility = 1;
pub type mln_style_raster_dem_encoding = u32;
pub const MLN_STYLE_RASTER_DEM_ENCODING_MAPBOX: mln_style_raster_dem_encoding = 0;
pub const MLN_STYLE_RASTER_DEM_ENCODING_TERRARIUM: mln_style_raster_dem_encoding = 1;
pub type mln_style_source_info_field = u32;
pub const MLN_STYLE_SOURCE_INFO_TILE_JSON: mln_style_source_info_field = 1;
pub const MLN_STYLE_SOURCE_INFO_BOUNDS: mln_style_source_info_field = 2;
pub const MLN_STYLE_SOURCE_INFO_TILE_SIZE: mln_style_source_info_field = 4;
pub const MLN_STYLE_SOURCE_INFO_VECTOR_ENCODING: mln_style_source_info_field = 8;
pub const MLN_STYLE_SOURCE_INFO_RASTER_ENCODING: mln_style_source_info_field = 16;
pub const MLN_STYLE_SOURCE_INFO_GEO_JSON: mln_style_source_info_field = 32;
pub type mln_style_source_type = u32;
pub const MLN_STYLE_SOURCE_TYPE_UNKNOWN: mln_style_source_type = 0;
pub const MLN_STYLE_SOURCE_TYPE_VECTOR: mln_style_source_type = 1;
pub const MLN_STYLE_SOURCE_TYPE_RASTER: mln_style_source_type = 2;
pub const MLN_STYLE_SOURCE_TYPE_RASTER_DEM: mln_style_source_type = 3;
pub const MLN_STYLE_SOURCE_TYPE_GEO_JSON: mln_style_source_type = 4;
pub const MLN_STYLE_SOURCE_TYPE_IMAGE: mln_style_source_type = 5;
pub const MLN_STYLE_SOURCE_TYPE_VIDEO: mln_style_source_type = 6;
pub type mln_style_tile_scheme = u32;
pub const MLN_STYLE_TILE_SCHEME_XYZ: mln_style_tile_scheme = 0;
pub const MLN_STYLE_TILE_SCHEME_TMS: mln_style_tile_scheme = 1;
pub type mln_style_transition_option_field = u32;
pub const MLN_STYLE_TRANSITION_OPTION_DURATION: mln_style_transition_option_field = 1;
pub const MLN_STYLE_TRANSITION_OPTION_DELAY: mln_style_transition_option_field = 2;
pub const MLN_STYLE_TRANSITION_OPTION_ENABLE_PLACEMENT_TRANSITIONS:
    mln_style_transition_option_field = 4;
pub const MLN_STYLE_TRANSITION_OPTION_EASING: mln_style_transition_option_field = 8;
pub type mln_style_vector_tile_encoding = u32;
pub const MLN_STYLE_VECTOR_TILE_ENCODING_MVT: mln_style_vector_tile_encoding = 0;
pub const MLN_STYLE_VECTOR_TILE_ENCODING_MLT: mln_style_vector_tile_encoding = 1;
pub type mln_terrain_skirt_length = u32;
pub const MLN_TERRAIN_SKIRT_LENGTH_AUTO: mln_terrain_skirt_length = 0;
pub const MLN_TERRAIN_SKIRT_LENGTH_NONE: mln_terrain_skirt_length = 1;
pub type mln_tile_lod_mode = u32;
pub const MLN_TILE_LOD_MODE_DEFAULT: mln_tile_lod_mode = 0;
pub const MLN_TILE_LOD_MODE_DISTANCE: mln_tile_lod_mode = 1;
pub type mln_tile_operation = u32;
pub const MLN_TILE_OPERATION_REQUESTED_FROM_CACHE: mln_tile_operation = 0;
pub const MLN_TILE_OPERATION_REQUESTED_FROM_NETWORK: mln_tile_operation = 1;
pub const MLN_TILE_OPERATION_LOAD_FROM_NETWORK: mln_tile_operation = 2;
pub const MLN_TILE_OPERATION_LOAD_FROM_CACHE: mln_tile_operation = 3;
pub const MLN_TILE_OPERATION_START_PARSE: mln_tile_operation = 4;
pub const MLN_TILE_OPERATION_END_PARSE: mln_tile_operation = 5;
pub const MLN_TILE_OPERATION_ERROR: mln_tile_operation = 6;
pub const MLN_TILE_OPERATION_CANCELLED: mln_tile_operation = 7;
pub const MLN_TILE_OPERATION_NULL: mln_tile_operation = 8;
pub type mln_url_match_flag = u32;
pub const MLN_URL_MATCH_GLOB: mln_url_match_flag = 1;
pub type mln_vulkan_image_owner = u32;
pub const MLN_VULKAN_IMAGE_OWNER_GRAPHICS_QUEUE: mln_vulkan_image_owner = 0;
pub const MLN_VULKAN_IMAGE_OWNER_EXTERNAL: mln_vulkan_image_owner = 1;
pub const MLN_VULKAN_IMAGE_OWNER_FOREIGN: mln_vulkan_image_owner = 2;
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_acquired_frame_info {
    pub size: u32,
    pub width: u32,
    pub height: u32,
    pub scale_factor: f64,
    pub slot: u32,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_android_hardware_buffer_frame {
    pub size: u32,
    pub buffer: *mut std::ffi::c_void,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_android_window_target {
    pub logical_size: mln_logical_size,
    pub window: *mut std::ffi::c_void,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_animation_options {
    pub fields: mln_animation_option_fields,
    pub duration_ms: f64,
    pub velocity: f64,
    pub min_zoom: f64,
    pub max_duration_ms: f64,
    pub easing: mln_unit_bezier,
    pub transition_id: u64,
    pub end_handler: mln_camera_transition_handler,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_bound_options {
    pub size: u32,
    pub fields: mln_bound_option_fields,
    pub bounds: mln_lat_lng_bounds,
    pub min_zoom: f64,
    pub max_zoom: f64,
    pub min_pitch: f64,
    pub max_pitch: f64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_buffer_view {
    pub data: *const std::ffi::c_void,
    pub size: usize,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_camera {
    pub center: mln_lat_lng,
    pub center_altitude: f64,
    pub padding: mln_edge_insets,
    pub zoom: f64,
    pub bearing: f64,
    pub pitch: f64,
    pub roll: f64,
    pub field_of_view: f64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_camera_bounds {
    pub bounds: mln_lat_lng_bounds,
    pub unbounded: bool,
    pub min_zoom: f64,
    pub max_zoom: f64,
    pub min_pitch: f64,
    pub max_pitch: f64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_camera_delta {
    pub size: u32,
    pub fields: mln_camera_delta_fields,
    pub offset: mln_screen_point,
    pub scale: f64,
    pub bearing: f64,
    pub pitch: f64,
    pub anchor: mln_screen_point,
    pub animation: mln_animation_options,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_camera_fit_options {
    pub size: u32,
    pub fields: mln_camera_fit_option_fields,
    pub margin: mln_edge_insets,
    pub padding: mln_edge_insets,
    pub bearing: f64,
    pub pitch: f64,
    pub max_zoom: f64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_camera_fit_update {
    pub size: u32,
    pub mode: mln_camera_update_mode,
    pub fit: mln_camera_fit_options,
    pub animation: mln_animation_options,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_camera_options {
    pub size: u32,
    pub fields: mln_camera_option_fields,
    pub center: mln_lat_lng,
    pub center_altitude: f64,
    pub padding: mln_edge_insets,
    pub anchor: mln_screen_point,
    pub zoom: f64,
    pub bearing: f64,
    pub pitch: f64,
    pub roll: f64,
    pub field_of_view: f64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_camera_query_result {
    pub generation: u64,
    pub camera: mln_camera,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_camera_transition_end {
    pub size: u32,
    pub outcome: mln_camera_transition_outcome,
    pub generation: u64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_camera_transition_handler {
    pub callback: mln_camera_transition_end_callback,
    pub user_data: *mut std::ffi::c_void,
    pub release_user_data: mln_user_data_release,
    pub queue: mln_delivery_queue,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_camera_update {
    pub size: u32,
    pub mode: mln_camera_update_mode,
    pub camera: mln_camera_options,
    pub animation: mln_animation_options,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_canonical_tile_id {
    pub z: u32,
    pub x: u32,
    pub y: u32,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_completion {
    pub size: u32,
    pub callback: mln_completion_callback,
    pub user_data: *mut std::ffi::c_void,
    pub release_user_data: mln_user_data_release,
    pub queue: mln_delivery_queue,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_completion_result {
    pub size: u32,
    pub status: mln_status,
    pub value_size: u32,
    pub generation: u64,
    pub render_update_generation: u64,
    pub diagnostic: mln_buffer_view,
    pub value: *const std::ffi::c_void,
    pub value_count: usize,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_crs_bounds {
    pub min: mln_crs_point,
    pub max: mln_crs_point,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_crs_point {
    pub x: f64,
    pub y: f64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_d3d12_borrowed_texture {
    pub resource: *mut std::ffi::c_void,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_d3d12_borrowed_textures_target {
    pub logical_size: mln_logical_size,
    pub physical_width: u32,
    pub physical_height: u32,
    pub textures: *const mln_d3d12_borrowed_texture,
    pub texture_count: usize,
    pub state: u32,
    pub depth_textures: *const mln_d3d12_borrowed_texture,
    pub depth_texture_count: usize,
    pub depth_state: u32,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_d3d12_composition_target {
    pub logical_size: mln_logical_size,
    pub kind: mln_d3d12_composition_kind,
    pub object: *mut std::ffi::c_void,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_d3d12_device_descriptor {
    pub device: *mut std::ffi::c_void,
    pub command_queue: *mut std::ffi::c_void,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_d3d12_texture_frame {
    pub size: u32,
    pub resource: *mut std::ffi::c_void,
    pub device: *mut std::ffi::c_void,
    pub format: u32,
    pub state: u32,
    pub depth_resource: *mut std::ffi::c_void,
    pub depth_format: u32,
    pub depth_state: u32,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_delivery_queue_options {
    pub size: u32,
    pub wake: mln_wake,
    pub release_abandoned_user_data: mln_user_data_release,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_diagnostic {
    pub size: u32,
    pub message: [std::ffi::c_char; 4096],
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_dma_buf_format {
    pub fourcc: u32,
    pub modifier: u64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_dma_buf_frame {
    pub size: u32,
    pub fourcc: u32,
    pub modifier: u64,
    pub planes: *const mln_dma_buf_plane,
    pub plane_count: usize,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_dma_buf_plane {
    pub fd: i32,
    pub offset: u32,
    pub stride: u32,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_dxgi_shared_texture_frame {
    pub size: u32,
    pub format: u32,
    pub handle: *mut std::ffi::c_void,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_edge_insets {
    pub top: f64,
    pub left: f64,
    pub bottom: f64,
    pub right: f64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_egl_context_descriptor {
    pub display: *mut std::ffi::c_void,
    pub config: *mut std::ffi::c_void,
    pub share_context: *mut std::ffi::c_void,
    pub get_proc_address: *mut std::ffi::c_void,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_event_batch_view {
    pub size: u32,
    pub event_size: u32,
    pub events: *const mln_runtime_event,
    pub event_count: usize,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_exported_ring_target {
    pub logical_size: mln_logical_size,
    pub texture_count: u32,
    pub export_kinds: mln_gpu_export_kind_flags,
    pub dma_buf_formats: *const mln_dma_buf_format,
    pub dma_buf_format_count: usize,
    pub android_hardware_buffer_usage: u64,
}
#[repr(C)]
#[derive(Clone, Copy)]
pub struct mln_feature_id {
    pub type_: mln_feature_id_type,
    pub data: mln_feature_id_data,
}
#[repr(C)]
#[derive(Clone, Copy)]
pub union mln_feature_id_data {
    pub string_value: mln_buffer_view,
    pub uint_value: u64,
    pub int_value: i64,
    pub double_value: f64,
}
#[repr(C)]
#[derive(Clone, Copy)]
pub struct mln_feature_state_selector {
    pub size: u32,
    pub fields: mln_feature_state_selector_fields,
    pub source_id: mln_buffer_view,
    pub source_layer_id: mln_buffer_view,
    pub feature_id: mln_feature_id,
    pub state_key: mln_buffer_view,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_frame_demand {
    pub size: u32,
    pub flags: mln_frame_demand_flags,
    pub token: u64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_frame_pacing_options {
    pub size: u32,
    pub fields: mln_frame_pacing_option_fields,
    pub maximum_frames_per_second: u32,
    pub view: *mut std::ffi::c_void,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_frame_projection {
    pub matrix: mln_mat4,
    pub clip_depth_range: mln_clip_depth_range,
    pub near_distance: f64,
    pub far_distance: f64,
    pub far_depth: f64,
    pub globe: bool,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_free_camera {
    pub position: mln_vec3,
    pub orientation: mln_quaternion,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_free_camera_options {
    pub size: u32,
    pub fields: mln_free_camera_option_fields,
    pub position: mln_vec3,
    pub orientation: mln_quaternion,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_geo_json_source_options {
    pub size: u32,
    pub fields: mln_geo_json_source_option_fields,
    pub min_zoom: f64,
    pub max_zoom: f64,
    pub tolerance: f64,
    pub cluster_max_zoom: f64,
    pub cluster_properties: mln_buffer_view,
    pub buffer: u32,
    pub cluster_radius: u32,
    pub cluster_min_points: u64,
    pub line_metrics: bool,
    pub cluster: bool,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_gesture_axes {
    pub pan: mln_gesture_pan_options,
    pub zoom: mln_gesture_axis_options,
    pub bearing: mln_gesture_axis_options,
    pub pitch: mln_gesture_axis_options,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_gesture_axis_options {
    pub fields: mln_gesture_axis_option_fields,
    pub enabled: bool,
    pub glides: bool,
    pub momentum: mln_momentum_decay,
    pub snaps: bool,
    pub snap: mln_momentum_snap,
    pub notches: *const mln_gesture_notch,
    pub notch_count: usize,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_gesture_behavior_options {
    pub drag: mln_gesture_drag_options,
    pub pinch: mln_gesture_pinch_options,
    pub tap_drag: mln_gesture_tap_drag_options,
    pub double_tap: mln_gesture_tap_zoom_options,
    pub two_finger_tap: mln_gesture_tap_zoom_options,
    pub box_zoom: mln_gesture_box_zoom_options,
    pub deltas: mln_gesture_delta_options,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_gesture_box_zoom_options {
    pub fields: mln_gesture_box_zoom_option_fields,
    pub enabled: bool,
    pub duration_ms: f64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_gesture_confirm_tap {
    pub id: u32,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_gesture_delta {
    pub has_anchor: bool,
    pub anchor: mln_screen_point,
    pub discrete: bool,
    pub pan: mln_screen_point,
    pub zoom: f64,
    pub bearing: f64,
    pub pitch: f64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_gesture_delta_end {
    pub has_fling: bool,
    pub fling: mln_gesture_fling,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_gesture_delta_options {
    pub fields: mln_gesture_delta_option_fields,
    pub step_duration_ms: f64,
    pub max_step_zoom: f64,
    pub idle_ms: f64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_gesture_drag_decision {
    pub id: u32,
    pub drag_action: mln_gesture_drag_action,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_gesture_drag_options {
    pub fields: mln_gesture_drag_option_fields,
    pub pan: bool,
    pub rotate_bearing_per_px: f64,
    pub rotate_pitch_per_px: f64,
    pub rotate_anchor: mln_gesture_anchor,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_gesture_drag_pending {
    pub id: u32,
    pub origin: mln_screen_point,
    pub position: mln_screen_point,
}
#[repr(C)]
#[derive(Clone, Copy)]
pub struct mln_gesture_event {
    pub type_: mln_gesture_event_type,
    pub data: mln_gesture_event_data,
}
#[repr(C)]
#[derive(Clone, Copy)]
pub union mln_gesture_event_data {
    pub tap: mln_gesture_tap,
    pub double_tap: mln_gesture_tap,
    pub two_finger_tap: mln_gesture_tap,
    pub notch: mln_gesture_notch_event,
    pub long_press: mln_gesture_tap,
    pub single_tap: mln_gesture_tap,
    pub drag_pending: mln_gesture_drag_pending,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_gesture_fling {
    pub has_anchor: bool,
    pub anchor: mln_screen_point,
    pub pan: mln_screen_point,
    pub zoom: f64,
    pub bearing: f64,
    pub pitch: f64,
}
#[repr(C)]
#[derive(Clone, Copy)]
pub struct mln_gesture_input {
    pub size: u32,
    pub type_: mln_gesture_input_type,
    pub data: mln_gesture_input_data,
}
#[repr(C)]
#[derive(Clone, Copy)]
pub union mln_gesture_input_data {
    pub pointer_down: mln_gesture_pointer_down,
    pub pointer_move: mln_gesture_pointer,
    pub pointer_up: mln_gesture_pointer,
    pub pointer_cancel: mln_gesture_pointer,
    pub modes: mln_gesture_modes,
    pub delta: mln_gesture_delta,
    pub delta_end: mln_gesture_delta_end,
    pub drag_decision: mln_gesture_drag_decision,
    pub confirm_tap: mln_gesture_confirm_tap,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_gesture_metrics {
    pub fields: mln_gesture_metric_fields,
    pub touch_slop: f64,
    pub pointer_slop: f64,
    pub double_tap_slop: f64,
    pub double_tap_interval_ms: f64,
    pub long_press_ms: f64,
    pub pinch_zoom_threshold: f64,
    pub pinch_rotate_threshold: f64,
    pub pinch_pitch_slop: f64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_gesture_notch {
    pub spacing: f64,
    pub offset: f64,
    pub kind: u32,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_gesture_notch_event {
    pub axis: mln_gesture_axis,
    pub kind: u32,
    pub value: f64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_gesture_options {
    pub size: u32,
    pub axes: mln_gesture_axes,
    pub gestures: mln_gesture_behavior_options,
    pub metrics: mln_gesture_metrics,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_gesture_pan_options {
    pub fields: mln_gesture_pan_option_fields,
    pub enabled: bool,
    pub glides: bool,
    pub momentum: mln_momentum_decay,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_gesture_pinch_options {
    pub fields: mln_gesture_pinch_option_fields,
    pub pan: bool,
    pub zoom: bool,
    pub rotate: bool,
    pub pitch: bool,
    pub rotate_during_zoom: bool,
    pub zoom_anchor: mln_gesture_anchor,
    pub rotate_anchor: mln_gesture_anchor,
    pub pitch_per_px: f64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_gesture_pointer {
    pub id: u32,
    pub position: mln_screen_point,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_gesture_pointer_down {
    pub id: u32,
    pub kind: mln_pointer_kind,
    pub position: mln_screen_point,
    pub drag_action: mln_gesture_drag_action,
    pub flags: mln_gesture_pointer_flags,
}
#[repr(C)]
#[derive(Clone, Copy)]
pub struct mln_gesture_result {
    pub size: u32,
    pub handled: bool,
    pub next_tick: mln_gesture_next_tick,
    pub next_tick_ms: f64,
    pub box_zoom_active: bool,
    pub box_zoom: mln_screen_box,
    pub event_count: usize,
    pub events: [mln_gesture_event; 4],
    pub pointer_gesture_active: bool,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_gesture_tap {
    pub id: u32,
    pub position: mln_screen_point,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_gesture_tap_drag_options {
    pub fields: mln_gesture_tap_drag_option_fields,
    pub enabled: bool,
    pub zoom_per_px: f64,
    pub anchor: mln_gesture_anchor,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_gesture_tap_zoom_options {
    pub fields: mln_gesture_tap_zoom_option_fields,
    pub enabled: bool,
    pub zoom_levels: f64,
    pub anchor: mln_gesture_anchor,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_gpu_device_capabilities {
    pub size: u32,
    pub backend: mln_render_backend,
    pub target_kinds: mln_render_target_kind_flags,
    pub export_kinds: mln_gpu_export_kind_flags,
    pub sync_kinds: mln_gpu_sync_kind_flags,
    pub depth_stencil_formats: mln_depth_stencil_format_flags,
    pub depth_export_kinds: mln_gpu_export_kind_flags,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_gpu_device_d3d12_context_result {
    pub size: u32,
    pub device: *mut std::ffi::c_void,
    pub command_queue: *mut std::ffi::c_void,
}
#[repr(C)]
#[derive(Clone, Copy)]
pub struct mln_gpu_device_descriptor {
    pub size: u32,
    pub kind: mln_gpu_device_kind,
    pub data: mln_gpu_device_descriptor_data,
}
#[repr(C)]
#[derive(Clone, Copy)]
pub union mln_gpu_device_descriptor_data {
    pub vulkan: mln_vulkan_device_descriptor,
    pub metal: mln_metal_device_descriptor,
    pub d3d12: mln_d3d12_device_descriptor,
    pub wgl: mln_wgl_context_descriptor,
    pub egl: mln_egl_context_descriptor,
    pub web_gl: mln_web_gl_context_descriptor,
    pub web_gpu: mln_web_gpu_context_descriptor,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_gpu_device_options {
    pub size: u32,
    pub fields: mln_gpu_device_option_fields,
    pub backend: mln_render_backend,
    pub adapter_index: u32,
    pub adapter_uuid: mln_buffer_view,
    pub adapter_luid: mln_buffer_view,
    pub open_gl_client_api: mln_open_gl_client_api,
    pub open_gl_single_context: bool,
    pub queue_lock: mln_queue_lock,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_gpu_device_vulkan_context_result {
    pub size: u32,
    pub context: mln_vulkan_context_descriptor,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_gpu_sync {
    pub size: u32,
    pub kind: mln_gpu_sync_kind,
    pub handle: u64,
    pub value: u64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_http_header {
    pub name: mln_buffer_view,
    pub value: mln_buffer_view,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_http_header_rule {
    pub size: u32,
    pub kinds: mln_resource_kind_flags,
    pub flags: mln_url_match_flags,
    pub url: mln_buffer_view,
    pub headers: *const mln_http_header,
    pub header_count: usize,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_http_header_transform {
    pub size: u32,
    pub callback: mln_http_header_transform_callback,
    pub user_data: *mut std::ffi::c_void,
    pub release_user_data: mln_user_data_release,
    pub rules: *const mln_http_header_rule,
    pub rule_count: usize,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_http_header_transform_response {
    pub size: u32,
    pub context: *mut std::ffi::c_void,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_image_content {
    pub left: f32,
    pub top: f32,
    pub right: f32,
    pub bottom: f32,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_image_stretch {
    pub from: f32,
    pub to: f32,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_io_surface_frame {
    pub size: u32,
    pub surface: *mut std::ffi::c_void,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_lat_lng {
    pub latitude: f64,
    pub longitude: f64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_lat_lng_bounds {
    pub southwest: mln_lat_lng,
    pub northeast: mln_lat_lng,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_log_handler {
    pub size: u32,
    pub callback: mln_log_callback,
    pub user_data: *mut std::ffi::c_void,
    pub release_user_data: mln_user_data_release,
    pub queue: mln_delivery_queue,
    pub platform_severities: mln_log_severity_flags,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_logical_extent {
    pub width: u32,
    pub height: u32,
    pub scale_factor: f64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_logical_size {
    pub width: u32,
    pub height: u32,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_map_options {
    pub size: u32,
    pub fields: mln_map_option_fields,
    pub initial_extent: mln_logical_extent,
    pub map_mode: mln_map_mode,
    pub event_mask: mln_runtime_event_flags,
    pub tile_cache_enabled: bool,
    pub fallback_font_faces: mln_buffer_view,
    pub system_fonts_enabled: bool,
    pub local_ideographs_enabled: bool,
    pub terrain_skirt_length: mln_terrain_skirt_length,
    pub terrain_drape_memory_limit: u64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_map_projection_camera_result {
    pub size: u32,
    pub camera: mln_camera,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_map_projection_terrain_elevation_result {
    pub size: u32,
    pub has_elevation: bool,
    pub elevation_meters: f64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_map_snapshot {
    pub size: u32,
    pub generation: u64,
    pub fully_loaded: bool,
    pub gesture_in_progress: bool,
    pub transition_in_progress: bool,
    pub event_mask: mln_runtime_event_flags,
    pub latest_render_update_generation: u64,
    pub tile: mln_map_tile_settings,
    pub bounds: mln_camera_bounds,
    pub free_camera: mln_free_camera,
    pub view: mln_map_view,
    pub globe_rendering: bool,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_map_tile_options {
    pub size: u32,
    pub fields: mln_map_tile_option_fields,
    pub prefetch_zoom_delta: u32,
    pub lod_min_radius: f64,
    pub lod_scale: f64,
    pub lod_pitch_threshold: f64,
    pub lod_zoom_shift: f64,
    pub lod_mode: mln_tile_lod_mode,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_map_tile_settings {
    pub prefetch_zoom_delta: u32,
    pub lod_min_radius: f64,
    pub lod_scale: f64,
    pub lod_pitch_threshold: f64,
    pub lod_zoom_shift: f64,
    pub lod_mode: mln_tile_lod_mode,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_map_view {
    pub size: u32,
    pub camera: mln_camera,
    pub extent: mln_logical_extent,
    pub projection_mode: mln_projection_mode,
    pub viewport: mln_map_viewport,
    pub projection: mln_projection_definition,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_map_viewport {
    pub north_orientation: mln_north_orientation,
    pub constrain_mode: mln_constrain_mode,
    pub frustum_offset: mln_edge_insets,
    pub center_clamped_to_ground: bool,
    pub globe_free_bearing: bool,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_map_viewport_options {
    pub size: u32,
    pub fields: mln_map_viewport_option_fields,
    pub north_orientation: mln_north_orientation,
    pub constrain_mode: mln_constrain_mode,
    pub frustum_offset: mln_edge_insets,
    pub center_clamped_to_ground: bool,
    pub globe_free_bearing: bool,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_mat4 {
    pub x: mln_vec4,
    pub y: mln_vec4,
    pub z: mln_vec4,
    pub w: mln_vec4,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_metal_borrowed_texture {
    pub texture: *mut std::ffi::c_void,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_metal_borrowed_textures_target {
    pub logical_size: mln_logical_size,
    pub physical_width: u32,
    pub physical_height: u32,
    pub textures: *const mln_metal_borrowed_texture,
    pub texture_count: usize,
    pub depth_textures: *const mln_metal_borrowed_texture,
    pub depth_texture_count: usize,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_metal_device_descriptor {
    pub device: *mut std::ffi::c_void,
    pub command_queue: *mut std::ffi::c_void,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_metal_layer_target {
    pub logical_size: mln_logical_size,
    pub layer: *mut std::ffi::c_void,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_metal_texture_frame {
    pub size: u32,
    pub texture: *mut std::ffi::c_void,
    pub device: *mut std::ffi::c_void,
    pub pixel_format: u64,
    pub depth_texture: *mut std::ffi::c_void,
    pub depth_pixel_format: u64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_momentum_decay {
    pub fields: mln_momentum_decay_fields,
    pub model: mln_momentum_decay_model,
    pub half_life_ms: f64,
    pub stop_speed: f64,
    pub reference_speed: f64,
    pub duration_ms: f64,
    pub duration_exponent: f64,
    pub easing: mln_unit_bezier,
    pub min_speed: f64,
    pub max_speed: f64,
    pub max_distance: f64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_momentum_snap {
    pub fields: mln_momentum_snap_fields,
    pub spacing: f64,
    pub offset: f64,
    pub tolerance: f64,
    pub duration_ms: f64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_offline_geometry_region_definition {
    pub style_url: mln_buffer_view,
    pub geometry: mln_buffer_view,
    pub min_zoom: f64,
    pub max_zoom: f64,
    pub pixel_ratio: f32,
    pub include_ideographs: bool,
}
#[repr(C)]
#[derive(Clone, Copy)]
pub struct mln_offline_region_definition {
    pub size: u32,
    pub type_: mln_offline_region_definition_type,
    pub data: mln_offline_region_definition_data,
}
#[repr(C)]
#[derive(Clone, Copy)]
pub union mln_offline_region_definition_data {
    pub tile_pyramid: mln_offline_tile_pyramid_region_definition,
    pub geometry: mln_offline_geometry_region_definition,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_offline_region_expiry {
    pub fields: mln_offline_region_expiry_fields,
    pub stale_after_unix_ms: i64,
    pub usable_offline_until_unix_ms: i64,
    pub stale_resource_count: u64,
    pub unusable_resource_count: u64,
}
#[repr(C)]
#[derive(Clone, Copy)]
pub struct mln_offline_region_info {
    pub id: mln_offline_region_id,
    pub definition: mln_offline_region_definition,
    pub metadata: *const u8,
    pub metadata_size: usize,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_offline_region_status {
    pub download_state: mln_offline_region_download_state,
    pub completed_resource_count: u64,
    pub completed_resource_size: u64,
    pub completed_tile_count: u64,
    pub required_tile_count: u64,
    pub completed_tile_size: u64,
    pub required_resource_count: u64,
    pub required_resource_count_is_precise: bool,
    pub complete: bool,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_offline_tile_pyramid_region_definition {
    pub style_url: mln_buffer_view,
    pub bounds: mln_lat_lng_bounds,
    pub min_zoom: f64,
    pub max_zoom: f64,
    pub pixel_ratio: f32,
    pub include_ideographs: bool,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_offscreen_target {
    pub logical_size: mln_logical_size,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_ohos_window_target {
    pub logical_size: mln_logical_size,
    pub window: *mut std::ffi::c_void,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_opaque_fd_frame {
    pub size: u32,
    pub fd: i32,
    pub allocation_size: u64,
    pub dedicated: bool,
    pub format: u32,
    pub depth_fd: i32,
    pub depth_allocation_size: u64,
    pub depth_dedicated: bool,
    pub depth_format: u32,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_open_gl_borrowed_texture {
    pub texture: u32,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_open_gl_borrowed_textures_target {
    pub logical_size: mln_logical_size,
    pub physical_width: u32,
    pub physical_height: u32,
    pub textures: *const mln_open_gl_borrowed_texture,
    pub texture_count: usize,
    pub target: u32,
    pub depth_textures: *const mln_open_gl_borrowed_texture,
    pub depth_texture_count: usize,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_open_gl_surface_target {
    pub logical_size: mln_logical_size,
    pub surface: *mut std::ffi::c_void,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_open_gl_texture_frame {
    pub size: u32,
    pub texture: u32,
    pub target: u32,
    pub depth_texture: u32,
    pub depth_internal_format: u32,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_plugin_geometry_source_options {
    pub fields: mln_plugin_geometry_source_option_fields,
    pub buffer: u32,
    pub tolerance: f64,
    pub clip: bool,
    pub wrap: bool,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_plugin_library_path_module {
    pub path: mln_buffer_view,
    pub symbol: mln_buffer_view,
    pub config: mln_buffer_view,
}
#[repr(C)]
#[derive(Clone, Copy)]
pub struct mln_plugin_module {
    pub size: u32,
    pub kind: mln_plugin_module_kind,
    pub data: mln_plugin_module_data,
}
#[repr(C)]
#[derive(Clone, Copy)]
pub union mln_plugin_module_data {
    pub library_path: mln_plugin_library_path_module,
    pub web_module: mln_plugin_web_module,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_plugin_raster_dem_source_options {
    pub fields: mln_plugin_raster_dem_source_option_fields,
    pub encoding: mln_style_raster_dem_encoding,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_plugin_source_handler {
    pub size: u32,
    pub fetch_tile: mln_plugin_source_fetch_tile_callback,
    pub cancel_tile: mln_plugin_source_cancel_tile_callback,
    pub user_data: *mut std::ffi::c_void,
    pub release_user_data: mln_user_data_release,
    pub queue: mln_delivery_queue,
}
#[repr(C)]
#[derive(Clone, Copy)]
pub union mln_plugin_source_kind_options {
    pub geometry: mln_plugin_geometry_source_options,
    pub raster_dem: mln_plugin_raster_dem_source_options,
}
#[repr(C)]
#[derive(Clone, Copy)]
pub struct mln_plugin_source_type_options {
    pub size: u32,
    pub fields: mln_plugin_source_type_option_fields,
    pub name: mln_buffer_view,
    pub kind: mln_plugin_source_kind,
    pub kind_options: mln_plugin_source_kind_options,
    pub min_zoom: f64,
    pub max_zoom: f64,
    pub tile_size: u32,
    pub scheme: mln_plugin_tile_scheme,
    pub bounds: mln_lat_lng_bounds,
    pub attribution: mln_buffer_view,
    pub fetches_optional: bool,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_plugin_tile_bytes {
    pub bytes: mln_buffer_view,
    pub times: mln_plugin_tile_times,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_plugin_tile_cancel_info {
    pub size: u32,
    pub source_id: mln_buffer_view,
    pub options_json: mln_buffer_view,
    pub tile_id: mln_canonical_tile_id,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_plugin_tile_error {
    pub message: mln_buffer_view,
    pub retrying: bool,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_plugin_tile_fetch_info {
    pub size: u32,
    pub source_id: mln_buffer_view,
    pub options_json: mln_buffer_view,
    pub tile_id: mln_canonical_tile_id,
    pub necessity: mln_plugin_tile_necessity,
    pub projection_name: mln_buffer_view,
    pub tile_bounds: mln_crs_bounds,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_plugin_tile_json {
    pub json: mln_buffer_view,
    pub times: mln_plugin_tile_times,
}
#[repr(C)]
#[derive(Clone, Copy)]
pub struct mln_plugin_tile_response {
    pub size: u32,
    pub kind: mln_plugin_tile_response_kind,
    pub data: mln_plugin_tile_response_data,
}
#[repr(C)]
#[derive(Clone, Copy)]
pub union mln_plugin_tile_response_data {
    pub geojson: mln_plugin_tile_json,
    pub mvt: mln_plugin_tile_bytes,
    pub mlt: mln_plugin_tile_bytes,
    pub encoded_image: mln_plugin_tile_bytes,
    pub empty: mln_plugin_tile_times,
    pub error: mln_plugin_tile_error,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_plugin_tile_times {
    pub fields: mln_plugin_tile_times_fields,
    pub modified_unix_ms: i64,
    pub expires_unix_ms: i64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_plugin_web_module {
    pub module: mln_web_object,
    pub config: mln_buffer_view,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_premultiplied_rgba8_image {
    pub size: u32,
    pub width: u32,
    pub height: u32,
    pub stride: u32,
    pub pixels: *const u8,
    pub byte_length: usize,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_projected_meters {
    pub northing: f64,
    pub easting: f64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_projection_definition {
    pub from: mln_projection_type,
    pub to: mln_projection_type,
    pub transition: f64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_projection_mode {
    pub axonometric: bool,
    pub x_skew: f64,
    pub y_skew: f64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_projection_mode_options {
    pub size: u32,
    pub fields: mln_projection_mode_option_fields,
    pub axonometric: bool,
    pub x_skew: f64,
    pub y_skew: f64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_quaternion {
    pub x: f64,
    pub y: f64,
    pub z: f64,
    pub w: f64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_queue_lock {
    pub lock: mln_queue_lock_callback,
    pub unlock: mln_queue_lock_callback,
    pub user_data: *mut std::ffi::c_void,
    pub release_user_data: mln_user_data_release,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_render_abandon_result {
    pub size: u32,
    pub disposition: mln_render_abandon_disposition,
    pub quarantined_resource_count: u32,
    pub reserved: u32,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_render_frame_batch_view {
    pub size: u32,
    pub result_size: u32,
    pub results: *const mln_render_frame_result,
    pub result_count: usize,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_render_frame_result {
    pub size: u32,
    pub disposition: mln_render_result,
    pub token: u64,
    pub map_update_generation: u64,
    pub generation: u64,
    pub frame_generation: u64,
    pub needs_repaint: bool,
    pub view: mln_map_view,
    pub frame_projection: mln_frame_projection,
    pub mode: mln_render_mode,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_render_session_attach_options {
    pub size: u32,
    pub driver: mln_render_driver_kind,
    pub producer_sync_kinds: mln_gpu_sync_kind_flags,
    pub frame_wake: mln_wake,
    pub redraw_wake: mln_wake,
    pub driver_work_wake: mln_wake,
    pub keep_depth: bool,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_render_session_capabilities {
    pub size: u32,
    pub driver: mln_render_driver_kind,
    pub texture_ring_depth: u32,
    pub flags: mln_render_session_capability_flags,
    pub producer_sync_kind: mln_gpu_sync_kind,
    pub consumer_sync_kinds: mln_gpu_sync_kind_flags,
    pub export_kind: mln_gpu_export_kind,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_render_session_snapshot {
    pub size: u32,
    pub state: mln_render_session_state,
    pub extent: mln_logical_extent,
    pub generation: u64,
    pub frame_generation: u64,
    pub acquired_frame_count: u32,
    pub failure_status: mln_status,
    pub has_target: bool,
}
#[repr(C)]
#[derive(Clone, Copy)]
pub struct mln_render_target {
    pub size: u32,
    pub kind: mln_render_target_kind,
    pub data: mln_render_target_data,
}
#[repr(C)]
#[derive(Clone, Copy)]
pub union mln_render_target_data {
    pub offscreen: mln_offscreen_target,
    pub metal_layer: mln_metal_layer_target,
    pub win32_window: mln_win32_window_target,
    pub xlib_window: mln_xlib_window_target,
    pub wayland_surface: mln_wayland_surface_target,
    pub android_window: mln_android_window_target,
    pub ohos_window: mln_ohos_window_target,
    pub vulkan_surface: mln_vulkan_surface_target,
    pub open_gl_surface: mln_open_gl_surface_target,
    pub metal_borrowed_textures: mln_metal_borrowed_textures_target,
    pub vulkan_borrowed_textures: mln_vulkan_borrowed_textures_target,
    pub open_gl_borrowed_textures: mln_open_gl_borrowed_textures_target,
    pub web_gpu_borrowed_textures: mln_web_gpu_borrowed_textures_target,
    pub exported_ring: mln_exported_ring_target,
    pub web_canvas: mln_web_canvas_target,
    pub d3d12_borrowed_textures: mln_d3d12_borrowed_textures_target,
    pub d3d12_composition: mln_d3d12_composition_target,
    pub web_gl_borrowed_textures: mln_web_gl_borrowed_textures_target,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_rendered_feature {
    pub feature: mln_buffer_view,
    pub layer_id: mln_buffer_view,
    pub source_id: mln_buffer_view,
    pub source_layer_id: mln_buffer_view,
    pub state: mln_buffer_view,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_rendered_feature_query_options {
    pub size: u32,
    pub fields: mln_rendered_feature_query_option_fields,
    pub layer_ids: *const mln_buffer_view,
    pub layer_id_count: usize,
    pub filter: mln_buffer_view,
}
#[repr(C)]
#[derive(Clone, Copy)]
pub struct mln_rendered_query_geometry {
    pub size: u32,
    pub type_: mln_rendered_query_geometry_type,
    pub data: mln_rendered_query_geometry_data,
}
#[repr(C)]
#[derive(Clone, Copy)]
pub union mln_rendered_query_geometry_data {
    pub point: mln_screen_point,
    pub box_: mln_screen_box,
    pub line_string: mln_screen_line_string,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_rendering_stats {
    pub encoding_time_ms: f64,
    pub rendering_time_ms: f64,
    pub frame_count: i64,
    pub draw_call_count: i64,
    pub total_draw_call_count: i64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_resource_provider {
    pub size: u32,
    pub callback: mln_resource_provider_callback,
    pub user_data: *mut std::ffi::c_void,
    pub release_user_data: mln_user_data_release,
    pub queue: mln_delivery_queue,
    pub routes: *const mln_resource_route,
    pub route_count: usize,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_resource_range {
    pub start: u64,
    pub end: u64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_resource_request_cancel_handler {
    pub size: u32,
    pub callback: mln_resource_request_cancel_callback,
    pub user_data: *mut std::ffi::c_void,
    pub release_user_data: mln_user_data_release,
    pub queue: mln_delivery_queue,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_resource_request_info {
    pub size: u32,
    pub fields: mln_resource_request_fields,
    pub requested_url: mln_buffer_view,
    pub resolved_url: mln_buffer_view,
    pub kind: mln_resource_kind,
    pub loading_method: mln_resource_loading_method,
    pub priority: mln_resource_priority,
    pub usage: mln_resource_usage,
    pub storage_policy: mln_resource_storage_policy,
    pub range: mln_resource_range,
    pub prior_modified_unix_ms: i64,
    pub prior_expires_unix_ms: i64,
    pub prior_etag: mln_buffer_view,
    pub prior_data: *const u8,
    pub prior_data_size: usize,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_resource_response {
    pub size: u32,
    pub fields: mln_resource_response_fields,
    pub status: mln_resource_response_status,
    pub error_reason: mln_resource_error_reason,
    pub bytes: *const u8,
    pub byte_count: usize,
    pub error_message: mln_buffer_view,
    pub must_revalidate: bool,
    pub modified_unix_ms: i64,
    pub expires_unix_ms: i64,
    pub etag: mln_buffer_view,
    pub retry_after_unix_ms: i64,
    pub no_store: bool,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_resource_route {
    pub size: u32,
    pub kinds: mln_resource_kind_flags,
    pub flags: mln_url_match_flags,
    pub url: mln_buffer_view,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_resource_transform {
    pub size: u32,
    pub callback: mln_resource_transform_callback,
    pub user_data: *mut std::ffi::c_void,
    pub release_user_data: mln_user_data_release,
    pub queue: mln_delivery_queue,
    pub rules: *const mln_resource_transform_rule,
    pub rule_count: usize,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_resource_transform_error {
    pub size: u32,
    pub fields: mln_resource_transform_error_fields,
    pub reason: mln_resource_error_reason,
    pub message: mln_buffer_view,
    pub retry_after_unix_ms: i64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_resource_transform_rule {
    pub size: u32,
    pub kinds: mln_resource_kind_flags,
    pub flags: mln_url_match_flags,
    pub url: mln_buffer_view,
    pub parameters: *const mln_url_query_parameter,
    pub parameter_count: usize,
}
#[repr(C)]
#[derive(Clone, Copy)]
pub struct mln_runtime_event {
    pub type_: mln_runtime_event_type,
    pub source_type: mln_runtime_event_source_type,
    pub source: u64,
    pub generation: u64,
    pub payload_type: mln_runtime_event_payload_type,
    pub message: mln_buffer_view,
    pub payload: mln_runtime_event_payload,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_runtime_event_camera_change {
    pub mode: mln_camera_change_mode,
    pub source: mln_camera_change_source,
    pub parts: mln_camera_change_part_flags,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_runtime_event_glyphs {
    pub font_stack: *const mln_buffer_view,
    pub font_count: usize,
    pub first: u32,
    pub last: u32,
    pub font_face: bool,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_runtime_event_handler {
    pub size: u32,
    pub callback: mln_runtime_event_callback,
    pub user_data: *mut std::ffi::c_void,
    pub release_user_data: mln_user_data_release,
    pub queue: mln_delivery_queue,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_runtime_event_loading_failed {
    pub error: mln_map_load_error,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_runtime_event_offline_region_response_error {
    pub region_id: mln_offline_region_id,
    pub reason: mln_resource_error_reason,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_runtime_event_offline_region_status {
    pub region_id: mln_offline_region_id,
    pub status: mln_offline_region_status,
}
#[repr(C)]
#[derive(Clone, Copy)]
pub union mln_runtime_event_payload {
    pub camera_change: mln_runtime_event_camera_change,
    pub loading_failed: mln_runtime_event_loading_failed,
    pub render_frame: mln_runtime_event_render_frame,
    pub style_image: mln_runtime_event_style_image,
    pub tile_action: mln_runtime_event_tile_action,
    pub source_changed: mln_runtime_event_source_changed,
    pub offline_region_status: mln_runtime_event_offline_region_status,
    pub offline_region_response_error: mln_runtime_event_offline_region_response_error,
    pub glyphs: mln_runtime_event_glyphs,
    pub sprite: mln_runtime_event_sprite,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_runtime_event_render_frame {
    pub mode: mln_render_mode,
    pub needs_repaint: bool,
    pub placement_changed: bool,
    pub stats: mln_rendering_stats,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_runtime_event_source_changed {
    pub source_id: mln_buffer_view,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_runtime_event_sprite {
    pub id: mln_buffer_view,
    pub url: mln_buffer_view,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_runtime_event_style_image {
    pub image_id: mln_buffer_view,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_runtime_event_tile_action {
    pub source_id: mln_buffer_view,
    pub operation: mln_tile_operation,
    pub tile_id: mln_tile_id,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_runtime_options {
    pub size: u32,
    pub asset_path: mln_buffer_view,
    pub cache_path: mln_buffer_view,
    pub registry: mln_registry,
    pub user_agent: mln_buffer_view,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_screen_box {
    pub min: mln_screen_point,
    pub max: mln_screen_point,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_screen_line_string {
    pub points: *const mln_screen_point,
    pub point_count: usize,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_screen_point {
    pub x: f64,
    pub y: f64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_source_feature {
    pub feature: mln_buffer_view,
    pub source_layer_id: mln_buffer_view,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_source_feature_query_options {
    pub size: u32,
    pub fields: mln_source_feature_query_option_fields,
    pub source_layer_ids: *const mln_buffer_view,
    pub source_layer_id_count: usize,
    pub filter: mln_buffer_view,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_style_expression_camera {
    pub zoom: f64,
    pub bearing: f64,
    pub pitch: f64,
    pub roll: f64,
    pub field_of_view: f64,
    pub center: mln_lat_lng,
    pub center_altitude: f64,
    pub viewport_width: f64,
    pub viewport_height: f64,
    pub meters_per_pixel: f64,
    pub is_globe: bool,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_style_expression_info {
    pub size: u32,
    pub is_feature_constant: bool,
    pub is_zoom_constant: bool,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_style_expression_inputs {
    pub size: u32,
    pub fields: mln_style_expression_input_fields,
    pub zoom: f64,
    pub color_ramp_parameter: f64,
    pub feature: mln_buffer_view,
    pub feature_state: mln_buffer_view,
    pub global_state: mln_buffer_view,
    pub canonical_tile_id: mln_canonical_tile_id,
    pub available_images: *const mln_buffer_view,
    pub available_image_count: usize,
    pub camera: mln_style_expression_camera,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_style_expression_options {
    pub size: u32,
    pub fields: mln_style_expression_option_fields,
    pub expected_type: mln_style_expression_type,
    pub registry: mln_registry,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_style_expression_type {
    pub kind: mln_style_expression_type_kind,
    pub item_kind: mln_style_expression_type_kind,
    pub item_count: u32,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_style_image_info {
    pub width: u32,
    pub height: u32,
    pub fields: mln_style_image_info_fields,
    pub pixels: mln_buffer_view,
    pub stretch_x: *const mln_image_stretch,
    pub stretch_x_count: usize,
    pub stretch_y: *const mln_image_stretch,
    pub stretch_y_count: usize,
    pub content: mln_image_content,
    pub text_fit_width: mln_style_image_text_fit,
    pub text_fit_height: mln_style_image_text_fit,
    pub pixel_ratio: f32,
    pub sdf: bool,
    pub keep_unused: bool,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_style_image_options {
    pub size: u32,
    pub fields: mln_style_image_option_fields,
    pub stretch_x: *const mln_image_stretch,
    pub stretch_x_count: usize,
    pub stretch_y: *const mln_image_stretch,
    pub stretch_y_count: usize,
    pub content: mln_image_content,
    pub text_fit_width: mln_style_image_text_fit,
    pub text_fit_height: mln_style_image_text_fit,
    pub pixel_ratio: f32,
    pub sdf: bool,
    pub keep_unused: bool,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_style_layer_info {
    pub id: mln_buffer_view,
    pub type_: mln_buffer_view,
    pub source_id: mln_buffer_view,
    pub source_layer: mln_buffer_view,
    pub min_zoom: f64,
    pub max_zoom: f64,
    pub visibility: mln_style_layer_visibility,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_style_source_info {
    pub id: mln_buffer_view,
    pub type_: mln_style_source_type,
    pub fields: mln_style_source_info_fields,
    pub is_volatile: bool,
    pub attribution: mln_buffer_view,
    pub url: mln_buffer_view,
    pub tile_json: mln_style_source_tile_info,
    pub bounds: mln_lat_lng_bounds,
    pub tile_size: u32,
    pub vector_encoding: mln_style_vector_tile_encoding,
    pub raster_encoding: mln_style_raster_dem_encoding,
    pub geo_json: mln_geo_json_source_options,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_style_source_tile_info {
    pub tile_urls: *const mln_buffer_view,
    pub tile_url_count: usize,
    pub min_zoom: f64,
    pub max_zoom: f64,
    pub scheme: mln_style_tile_scheme,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_style_transition_options {
    pub size: u32,
    pub fields: mln_style_transition_option_fields,
    pub duration_ms: f64,
    pub delay_ms: f64,
    pub enable_placement_transitions: bool,
    pub easing: mln_unit_bezier,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_texture_image_info {
    pub width: u32,
    pub height: u32,
    pub stride: u32,
    pub byte_length: usize,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_texture_readback_result {
    pub data: mln_buffer_view,
    pub info: mln_texture_image_info,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_tile_id {
    pub overscaled_z: u32,
    pub wrap: i32,
    pub canonical_z: u32,
    pub canonical_x: u32,
    pub canonical_y: u32,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_unit_bezier {
    pub x1: f64,
    pub y1: f64,
    pub x2: f64,
    pub y2: f64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_url_query_parameter {
    pub name: mln_buffer_view,
    pub value: mln_buffer_view,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_vec3 {
    pub x: f64,
    pub y: f64,
    pub z: f64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_vec4 {
    pub x: f64,
    pub y: f64,
    pub z: f64,
    pub w: f64,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_vulkan_borrowed_texture {
    pub image: mln_vulkan_non_dispatchable_handle,
    pub image_view: mln_vulkan_non_dispatchable_handle,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_vulkan_borrowed_textures_target {
    pub logical_size: mln_logical_size,
    pub physical_width: u32,
    pub physical_height: u32,
    pub textures: *const mln_vulkan_borrowed_texture,
    pub texture_count: usize,
    pub format: u32,
    pub final_layout: u32,
    pub owner: mln_vulkan_image_owner,
    pub depth_textures: *const mln_vulkan_borrowed_texture,
    pub depth_texture_count: usize,
    pub depth_format: u32,
    pub depth_final_layout: u32,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_vulkan_context_descriptor {
    pub instance: *mut std::ffi::c_void,
    pub physical_device: *mut std::ffi::c_void,
    pub device: *mut std::ffi::c_void,
    pub graphics_queue: *mut std::ffi::c_void,
    pub graphics_queue_family_index: u32,
    pub get_instance_proc_addr: *mut std::ffi::c_void,
    pub get_device_proc_addr: *mut std::ffi::c_void,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_vulkan_device_descriptor {
    pub context: mln_vulkan_context_descriptor,
    pub queue_lock: mln_queue_lock,
    pub enabled_extensions: *const mln_buffer_view,
    pub enabled_extension_count: usize,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_vulkan_surface_target {
    pub logical_size: mln_logical_size,
    pub surface: mln_vulkan_non_dispatchable_handle,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_vulkan_texture_frame {
    pub size: u32,
    pub image: mln_vulkan_non_dispatchable_handle,
    pub image_view: mln_vulkan_non_dispatchable_handle,
    pub device: *mut std::ffi::c_void,
    pub format: u32,
    pub layout: u32,
    pub depth_image: mln_vulkan_non_dispatchable_handle,
    pub depth_image_view: mln_vulkan_non_dispatchable_handle,
    pub depth_format: u32,
    pub depth_layout: u32,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_wake {
    pub callback: mln_wake_callback,
    pub user_data: *mut std::ffi::c_void,
    pub release_user_data: mln_user_data_release,
    pub queue: mln_delivery_queue,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_wayland_surface_target {
    pub logical_size: mln_logical_size,
    pub display: *mut std::ffi::c_void,
    pub surface: *mut std::ffi::c_void,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_web_canvas_target {
    pub logical_size: mln_logical_size,
    pub canvas: mln_web_object,
    pub format: mln_buffer_view,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_web_gl_borrowed_texture {
    pub texture: mln_web_object,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_web_gl_borrowed_textures_target {
    pub logical_size: mln_logical_size,
    pub physical_width: u32,
    pub physical_height: u32,
    pub textures: *const mln_web_gl_borrowed_texture,
    pub texture_count: usize,
    pub depth_textures: *const mln_web_gl_borrowed_texture,
    pub depth_texture_count: usize,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_web_gl_context_descriptor {
    pub context: mln_web_object,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_web_gl_texture_frame {
    pub size: u32,
    pub texture: mln_web_object,
    pub target: u32,
    pub depth_texture: mln_web_object,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_web_gpu_borrowed_texture {
    pub texture: mln_web_object,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_web_gpu_borrowed_textures_target {
    pub logical_size: mln_logical_size,
    pub physical_width: u32,
    pub physical_height: u32,
    pub textures: *const mln_web_gpu_borrowed_texture,
    pub texture_count: usize,
    pub format: mln_buffer_view,
    pub depth_textures: *const mln_web_gpu_borrowed_texture,
    pub depth_texture_count: usize,
    pub depth_format: mln_buffer_view,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_web_gpu_context_descriptor {
    pub device: mln_web_object,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_web_gpu_texture_frame {
    pub size: u32,
    pub texture: mln_web_object,
    pub device: mln_web_object,
    pub format: mln_buffer_view,
    pub depth_texture: mln_web_object,
    pub depth_format: mln_buffer_view,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_wgl_context_descriptor {
    pub device_context: *mut std::ffi::c_void,
    pub share_context: *mut std::ffi::c_void,
    pub get_proc_address: *mut std::ffi::c_void,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_win32_window_target {
    pub logical_size: mln_logical_size,
    pub window: *mut std::ffi::c_void,
}
#[repr(C)]
#[derive(Debug, Clone, Copy)]
pub struct mln_xlib_window_target {
    pub logical_size: mln_logical_size,
    pub display: *mut std::ffi::c_void,
    pub window: u64,
}
#[repr(transparent)]
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
pub struct mln_acquired_frame(pub u64);
pub type mln_animation_option_fields = u32;
pub type mln_bound_option_fields = u32;
pub type mln_camera_change_part_flags = u32;
pub type mln_camera_delta_fields = u32;
pub type mln_camera_fit_option_fields = u32;
pub type mln_camera_option_fields = u32;
pub type mln_camera_transition_end_callback = Option<
    unsafe extern "C" fn(user_data: *mut std::ffi::c_void, end: *const mln_camera_transition_end),
>;
pub type mln_completion_callback = Option<
    unsafe extern "C" fn(user_data: *mut std::ffi::c_void, result: *const mln_completion_result),
>;
#[repr(transparent)]
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
pub struct mln_delivery_queue(pub u64);
pub type mln_depth_stencil_format_flags = u32;
pub type mln_feature_state_selector_fields = u32;
pub type mln_frame_demand_flags = u32;
pub type mln_frame_pacing_option_fields = u32;
pub type mln_free_camera_option_fields = u32;
pub type mln_geo_json_source_option_fields = u32;
pub type mln_gesture_axis_option_fields = u32;
pub type mln_gesture_box_zoom_option_fields = u32;
pub type mln_gesture_delta_option_fields = u32;
pub type mln_gesture_drag_option_fields = u32;
pub type mln_gesture_metric_fields = u32;
pub type mln_gesture_modes = u32;
pub type mln_gesture_pan_option_fields = u32;
pub type mln_gesture_pinch_option_fields = u32;
pub type mln_gesture_pointer_flags = u32;
#[repr(transparent)]
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
pub struct mln_gesture_recognizer(pub u64);
pub type mln_gesture_tap_drag_option_fields = u32;
pub type mln_gesture_tap_zoom_option_fields = u32;
#[repr(transparent)]
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
pub struct mln_gpu_device(pub u64);
pub type mln_gpu_device_option_fields = u32;
pub type mln_gpu_export_kind_flags = u32;
pub type mln_gpu_sync_kind_flags = u32;
pub type mln_http_header_transform_callback = Option<
    unsafe extern "C" fn(
        user_data: *mut std::ffi::c_void,
        kind: mln_resource_kind,
        url: mln_buffer_view,
        out_response: *mut mln_http_header_transform_response,
    ) -> mln_status,
>;
pub type mln_log_callback = Option<
    unsafe extern "C" fn(
        user_data: *mut std::ffi::c_void,
        severity: mln_log_severity,
        event: mln_log_event,
        code: i64,
        message: mln_buffer_view,
    ),
>;
pub type mln_log_severity_flags = u32;
#[repr(transparent)]
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
pub struct mln_map(pub u64);
pub type mln_map_option_fields = u32;
#[repr(transparent)]
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
pub struct mln_map_projection(pub u64);
pub type mln_map_tile_option_fields = u32;
pub type mln_map_viewport_option_fields = u32;
pub type mln_momentum_decay_fields = u32;
pub type mln_momentum_snap_fields = u32;
pub type mln_offline_region_expiry_fields = u32;
pub type mln_offline_region_id = i64;
pub type mln_open_gl_context_provider_flags = u32;
pub type mln_plugin_geometry_source_option_fields = u32;
pub type mln_plugin_raster_dem_source_option_fields = u32;
pub type mln_plugin_source_cancel_tile_callback = Option<
    unsafe extern "C" fn(
        user_data: *mut std::ffi::c_void,
        info: *const mln_plugin_tile_cancel_info,
    ),
>;
pub type mln_plugin_source_fetch_tile_callback = Option<
    unsafe extern "C" fn(
        user_data: *mut std::ffi::c_void,
        info: *const mln_plugin_tile_fetch_info,
        request: mln_tile_request,
    ),
>;
pub type mln_plugin_source_type_option_fields = u32;
pub type mln_plugin_tile_times_fields = u32;
pub type mln_projection_mode_option_fields = u32;
pub type mln_queue_lock_callback = Option<unsafe extern "C" fn(user_data: *mut std::ffi::c_void)>;
#[repr(transparent)]
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
pub struct mln_registry(pub u64);
#[repr(transparent)]
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
pub struct mln_registry_builder(pub u64);
pub type mln_render_backend_flags = u32;
#[repr(transparent)]
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
pub struct mln_render_frame_batch(pub u64);
#[repr(transparent)]
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
pub struct mln_render_session(pub u64);
pub type mln_render_session_capability_flags = u32;
pub type mln_render_target_kind_flags = u32;
pub type mln_rendered_feature_query_option_fields = u32;
pub type mln_resource_kind_flags = u32;
pub type mln_resource_provider_callback = Option<
    unsafe extern "C" fn(
        user_data: *mut std::ffi::c_void,
        request: *const mln_resource_request_info,
        handle: mln_resource_request,
    ),
>;
#[repr(transparent)]
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
pub struct mln_resource_request(pub u64);
pub type mln_resource_request_cancel_callback =
    Option<unsafe extern "C" fn(user_data: *mut std::ffi::c_void, handle: mln_resource_request)>;
pub type mln_resource_request_fields = u32;
pub type mln_resource_response_fields = u32;
pub type mln_resource_transform_callback = Option<
    unsafe extern "C" fn(
        user_data: *mut std::ffi::c_void,
        kind: mln_resource_kind,
        url: mln_buffer_view,
        request: mln_resource_transform_request,
    ),
>;
pub type mln_resource_transform_error_fields = u32;
#[repr(transparent)]
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
pub struct mln_resource_transform_request(pub u64);
#[repr(transparent)]
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
pub struct mln_runtime(pub u64);
pub type mln_runtime_event_callback = Option<
    unsafe extern "C" fn(user_data: *mut std::ffi::c_void, events: *const mln_event_batch_view),
>;
pub type mln_runtime_event_flags = u64;
pub type mln_source_feature_query_option_fields = u32;
#[repr(transparent)]
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
pub struct mln_style_expression(pub u64);
pub type mln_style_expression_input_fields = u32;
pub type mln_style_expression_option_fields = u32;
pub type mln_style_image_info_fields = u32;
pub type mln_style_image_option_fields = u32;
pub type mln_style_source_info_fields = u32;
pub type mln_style_transition_option_fields = u32;
#[repr(transparent)]
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
pub struct mln_tile_request(pub u64);
pub type mln_url_match_flags = u32;
pub type mln_user_data_release = Option<unsafe extern "C" fn(user_data: *mut std::ffi::c_void)>;
pub type mln_vulkan_non_dispatchable_handle = u64;
pub type mln_wake_callback = Option<unsafe extern "C" fn(user_data: *mut std::ffi::c_void)>;
pub type mln_web_object = u32;
native_handles!(
    mln_acquired_frame,
    mln_delivery_queue,
    mln_gesture_recognizer,
    mln_gpu_device,
    mln_map,
    mln_map_projection,
    mln_registry,
    mln_registry_builder,
    mln_render_frame_batch,
    mln_render_session,
    mln_resource_request,
    mln_resource_transform_request,
    mln_runtime,
    mln_style_expression,
    mln_tile_request
);

unsafe extern "C" {
    pub fn mln_acquired_frame_discard(
        frame: mln_acquired_frame,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_acquired_frame_get_android_hardware_buffer(
        frame: mln_acquired_frame,
        out_frame: *mut mln_android_hardware_buffer_frame,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_acquired_frame_get_d3d12_texture(
        frame: mln_acquired_frame,
        out_frame: *mut mln_d3d12_texture_frame,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_acquired_frame_get_dma_buf(
        frame: mln_acquired_frame,
        out_frame: *mut mln_dma_buf_frame,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_acquired_frame_get_dxgi_shared_texture(
        frame: mln_acquired_frame,
        out_frame: *mut mln_dxgi_shared_texture_frame,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_acquired_frame_get_info(
        frame: mln_acquired_frame,
        out_info: *mut mln_acquired_frame_info,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_acquired_frame_get_io_surface(
        frame: mln_acquired_frame,
        out_frame: *mut mln_io_surface_frame,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_acquired_frame_get_metal_texture(
        frame: mln_acquired_frame,
        out_frame: *mut mln_metal_texture_frame,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_acquired_frame_get_opaque_fd(
        frame: mln_acquired_frame,
        out_frame: *mut mln_opaque_fd_frame,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_acquired_frame_get_open_gl_texture(
        frame: mln_acquired_frame,
        out_frame: *mut mln_open_gl_texture_frame,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_acquired_frame_get_producer_sync(
        frame: mln_acquired_frame,
        out_sync: *mut mln_gpu_sync,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_acquired_frame_get_result(
        frame: mln_acquired_frame,
        out_result: *mut mln_render_frame_result,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_acquired_frame_get_vulkan_texture(
        frame: mln_acquired_frame,
        out_frame: *mut mln_vulkan_texture_frame,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_acquired_frame_get_web_gl_texture(
        frame: mln_acquired_frame,
        out_frame: *mut mln_web_gl_texture_frame,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_acquired_frame_get_web_gpu_texture(
        frame: mln_acquired_frame,
        out_frame: *mut mln_web_gpu_texture_frame,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_acquired_frame_release(
        frame: mln_acquired_frame,
        consumer_completion: *const mln_gpu_sync,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_acquired_frame_view_begin(
        frame: mln_acquired_frame,
        out_scope: *mut *mut std::ffi::c_void,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_acquired_frame_view_end(scope: *mut std::ffi::c_void);
    pub fn mln_android_init(
        jni_env: *mut std::ffi::c_void,
        context: *mut std::ffi::c_void,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_binding_dart_wake_create(
        post_cobject: *mut std::ffi::c_void,
        port: i64,
        out_wake: *mut mln_wake,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_binding_owner_finalize(token: *mut std::ffi::c_void);
    pub fn mln_binding_owner_token_create(handle: u64) -> *mut std::ffi::c_void;
    pub fn mln_binding_owner_token_destroy(token: *mut std::ffi::c_void);
    pub fn mln_binding_render_session_abandon_at_exit(
        session: mln_render_session,
        out_result: *mut mln_render_abandon_result,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_c_version() -> u32;
    pub fn mln_camera_for_tile(
        tile: mln_canonical_tile_id,
        logical_size: mln_logical_size,
        out_camera: *mut mln_camera_options,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_delivery_queue_create(
        options: *const mln_delivery_queue_options,
        out_queue: *mut mln_delivery_queue,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_delivery_queue_dispatch(
        queue: mln_delivery_queue,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_delivery_queue_release(queue: mln_delivery_queue);
    pub fn mln_gesture_recognizer_create(
        map: mln_map,
        options: *const mln_gesture_options,
        out_recognizer: *mut mln_gesture_recognizer,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_gesture_recognizer_handle(
        recognizer: mln_gesture_recognizer,
        input: *const mln_gesture_input,
        time_ms: f64,
        out_result: *mut mln_gesture_result,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_gesture_recognizer_release(recognizer: mln_gesture_recognizer);
    pub fn mln_gesture_recognizer_set_options(
        recognizer: mln_gesture_recognizer,
        options: *const mln_gesture_options,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_gesture_recognizer_tick(
        recognizer: mln_gesture_recognizer,
        time_ms: f64,
        out_result: *mut mln_gesture_result,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_gpu_device_create(
        options: *const mln_gpu_device_options,
        out_device: *mut mln_gpu_device,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_gpu_device_get_capabilities(
        device: mln_gpu_device,
        out_capabilities: *mut mln_gpu_device_capabilities,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_gpu_device_get_d3d12_context(
        device: mln_gpu_device,
        out_result: *mut mln_gpu_device_d3d12_context_result,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_gpu_device_get_vulkan_context(
        device: mln_gpu_device,
        out_result: *mut mln_gpu_device_vulkan_context_result,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_gpu_device_release(device: mln_gpu_device);
    pub fn mln_gpu_device_wrap(
        descriptor: *const mln_gpu_device_descriptor,
        out_device: *mut mln_gpu_device,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_http_header_transform_response_set_header(
        response: *mut mln_http_header_transform_response,
        name: mln_buffer_view,
        value: mln_buffer_view,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_lat_lng_for_projected_meters(
        meters: mln_projected_meters,
        out_coordinate: *mut mln_lat_lng,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_log_clear_callback(out_diagnostic: *mut mln_diagnostic) -> mln_status;
    pub fn mln_log_set_async_severity_mask(
        mask: mln_log_severity_flags,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_log_set_callback(
        handler: *const mln_log_handler,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_logical_extent_physical_size(
        extent: mln_logical_extent,
        out_width: *mut u32,
        out_height: *mut u32,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_add_geo_json_source(
        map: mln_map,
        source_id: mln_buffer_view,
        options: *const mln_geo_json_source_options,
        attribution: mln_buffer_view,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_add_image_source_image(
        map: mln_map,
        source_id: mln_buffer_view,
        coordinates: *const mln_lat_lng,
        coordinate_count: usize,
        image: *const mln_premultiplied_rgba8_image,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_add_style_layer_json(
        map: mln_map,
        layer_json: mln_buffer_view,
        before_layer_id: mln_buffer_view,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_add_style_source_json(
        map: mln_map,
        source_id: mln_buffer_view,
        source_json: mln_buffer_view,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_apply_camera_delta(
        map: mln_map,
        delta: *const mln_camera_delta,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_attach(
        map: mln_map,
        target: *const mln_render_target,
        device: mln_gpu_device,
        options: *const mln_render_session_attach_options,
        out_session: *mut mln_render_session,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_begin_command_group(
        map: mln_map,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_camera_for_geometry(
        map: mln_map,
        geometry: mln_buffer_view,
        fit_options: *const mln_camera_fit_options,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_camera_for_lat_lng_bounds(
        map: mln_map,
        bounds: mln_lat_lng_bounds,
        fit_options: *const mln_camera_fit_options,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_camera_for_lat_lngs(
        map: mln_map,
        coordinates: *const mln_lat_lng,
        coordinate_count: usize,
        fit_options: *const mln_camera_fit_options,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_cancel_camera_transitions(
        map: mln_map,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_cancel_camera_transitions_with_id(
        map: mln_map,
        transition_id: u64,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_clear_source_tiles(
        map: mln_map,
        source_id: mln_buffer_view,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_dispose(map: mln_map, out_diagnostic: *mut mln_diagnostic) -> mln_status;
    pub fn mln_map_dump_debug_logs(
        map: mln_map,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_end_command_group(
        map: mln_map,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_fit_camera_to_geometry(
        map: mln_map,
        geometry: mln_buffer_view,
        update: *const mln_camera_fit_update,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_fit_camera_to_lat_lng_bounds(
        map: mln_map,
        bounds: mln_lat_lng_bounds,
        update: *const mln_camera_fit_update,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_fit_camera_to_lat_lngs(
        map: mln_map,
        coordinates: *const mln_lat_lng,
        coordinate_count: usize,
        update: *const mln_camera_fit_update,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_get_camera(
        map: mln_map,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_get_feature_state(
        map: mln_map,
        selector: *const mln_feature_state_selector,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_get_global_state(
        map: mln_map,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_get_image_source_coordinates(
        map: mln_map,
        source_id: mln_buffer_view,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_get_loaded_style_json(
        map: mln_map,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_get_snapshot(
        map: mln_map,
        out_snapshot: *mut mln_map_snapshot,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_get_style_image(
        map: mln_map,
        image_id: mln_buffer_view,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_get_style_layer(
        map: mln_map,
        layer_id: mln_buffer_view,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_get_style_layer_json(
        map: mln_map,
        layer_id: mln_buffer_view,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_get_style_layer_property(
        map: mln_map,
        layer_id: mln_buffer_view,
        property_name: mln_buffer_view,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_get_style_root_property(
        map: mln_map,
        property_name: mln_buffer_view,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_get_style_source(
        map: mln_map,
        source_id: mln_buffer_view,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_get_style_transition_options(
        map: mln_map,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_get_style_url(
        map: mln_map,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_invalidate_expression_functions(
        map: mln_map,
        function_names: *const mln_buffer_view,
        function_count: usize,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_invalidate_source_region(
        map: mln_map,
        source_id: mln_buffer_view,
        bounds: mln_lat_lng_bounds,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_invalidate_source_tile(
        map: mln_map,
        source_id: mln_buffer_view,
        tile_id: mln_canonical_tile_id,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_lat_lng_bounds_for_camera(
        map: mln_map,
        camera: *const mln_camera_options,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_list_style_layers(
        map: mln_map,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_list_style_sources(
        map: mln_map,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_move_style_layer(
        map: mln_map,
        layer_id: mln_buffer_view,
        before_layer_id: mln_buffer_view,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_projection_create(
        map: mln_map,
        view: *const mln_map_view,
        out_projection: *mut mln_map_projection,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_projection_get_camera(
        projection: mln_map_projection,
        out_result: *mut mln_map_projection_camera_result,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_projection_get_terrain_elevation(
        projection: mln_map_projection,
        coordinate: mln_lat_lng,
        out_result: *mut mln_map_projection_terrain_elevation_result,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_projection_is_location_occluded(
        projection: mln_map_projection,
        coordinate: mln_lat_lng,
        out_occluded: *mut bool,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_projection_lat_lng_for_pixel(
        projection: mln_map_projection,
        point: mln_screen_point,
        out_coordinate: *mut mln_lat_lng,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_projection_lat_lng_for_pixel_unwrapped(
        projection: mln_map_projection,
        point: mln_screen_point,
        out_coordinate: *mut mln_lat_lng,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_projection_lat_lngs_for_pixels(
        projection: mln_map_projection,
        points: *const mln_screen_point,
        point_count: usize,
        out_coordinates: *mut mln_lat_lng,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_projection_lat_lngs_for_pixels_unwrapped(
        projection: mln_map_projection,
        points: *const mln_screen_point,
        point_count: usize,
        out_coordinates: *mut mln_lat_lng,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_projection_meters_per_pixel_at_latitude(
        projection: mln_map_projection,
        latitude: f64,
        out_meters_per_pixel: *mut f64,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_projection_pixel_for_lat_lng(
        projection: mln_map_projection,
        coordinate: mln_lat_lng,
        out_point: *mut mln_screen_point,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_projection_pixels_for_lat_lngs(
        projection: mln_map_projection,
        coordinates: *const mln_lat_lng,
        coordinate_count: usize,
        out_points: *mut mln_screen_point,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_projection_release(projection: mln_map_projection);
    pub fn mln_map_projection_set_camera(
        projection: mln_map_projection,
        camera: *const mln_camera_options,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_release(
        map: mln_map,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_remove_feature_state(
        map: mln_map,
        selector: *const mln_feature_state_selector,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_remove_style_image(
        map: mln_map,
        image_id: mln_buffer_view,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_remove_style_layer(
        map: mln_map,
        layer_id: mln_buffer_view,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_remove_style_source(
        map: mln_map,
        source_id: mln_buffer_view,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_request_repaint(
        map: mln_map,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_request_still_image(
        map: mln_map,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_resize(
        map: mln_map,
        extent: mln_logical_extent,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_set_bounds(
        map: mln_map,
        options: *const mln_bound_options,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_set_event_mask(
        map: mln_map,
        mask: mln_runtime_event_flags,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_set_feature_state(
        map: mln_map,
        selector: *const mln_feature_state_selector,
        state: mln_buffer_view,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_set_free_camera_options(
        map: mln_map,
        options: *const mln_free_camera_options,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_set_geo_json_source_data(
        map: mln_map,
        source_id: mln_buffer_view,
        data: mln_buffer_view,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_set_geo_json_source_synchronous_tiling(
        map: mln_map,
        source_id: mln_buffer_view,
        enabled: bool,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_set_geo_json_source_url(
        map: mln_map,
        source_id: mln_buffer_view,
        url: mln_buffer_view,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_set_global_state_property(
        map: mln_map,
        property_name: mln_buffer_view,
        value: mln_buffer_view,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_set_image_source_coordinates(
        map: mln_map,
        source_id: mln_buffer_view,
        coordinates: *const mln_lat_lng,
        coordinate_count: usize,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_set_image_source_image(
        map: mln_map,
        source_id: mln_buffer_view,
        image: *const mln_premultiplied_rgba8_image,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_set_image_source_url(
        map: mln_map,
        source_id: mln_buffer_view,
        url: mln_buffer_view,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_set_projection_mode(
        map: mln_map,
        options: *const mln_projection_mode_options,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_set_style_image(
        map: mln_map,
        image_id: mln_buffer_view,
        image: *const mln_premultiplied_rgba8_image,
        options: *const mln_style_image_options,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_set_style_json(
        map: mln_map,
        json: mln_buffer_view,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_set_style_layer_property(
        map: mln_map,
        layer_id: mln_buffer_view,
        property_name: mln_buffer_view,
        value: mln_buffer_view,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_set_style_root_property(
        map: mln_map,
        property_name: mln_buffer_view,
        value: mln_buffer_view,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_set_style_source_volatile(
        map: mln_map,
        source_id: mln_buffer_view,
        is_volatile: bool,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_set_style_transition_options(
        map: mln_map,
        options: *const mln_style_transition_options,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_set_style_url(
        map: mln_map,
        url: mln_buffer_view,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_set_tile_options(
        map: mln_map,
        options: *const mln_map_tile_options,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_set_viewport_options(
        map: mln_map,
        options: *const mln_map_viewport_options,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_map_update_camera(
        map: mln_map,
        update: *const mln_camera_update,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_network_get_mode(
        out_mode: *mut mln_network_mode,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_network_get_status(
        out_status: *mut mln_network_status,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_network_set_mode(
        mode: mln_network_mode,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_open_gl_supported_context_provider_mask() -> mln_open_gl_context_provider_flags;
    pub fn mln_projected_meters_for_lat_lng(
        coordinate: mln_lat_lng,
        out_meters: *mut mln_projected_meters,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_registry_builder_build(
        builder: mln_registry_builder,
        out_registry: *mut mln_registry,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_registry_builder_create(
        out_builder: *mut mln_registry_builder,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_registry_builder_load_plugin(
        builder: mln_registry_builder,
        plugin: *const mln_plugin_module,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_registry_builder_register_builtins(
        builder: mln_registry_builder,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_registry_builder_register_source_type(
        builder: mln_registry_builder,
        options: *const mln_plugin_source_type_options,
        handler: *const mln_plugin_source_handler,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_registry_builder_release(builder: mln_registry_builder);
    pub fn mln_registry_release(registry: mln_registry);
    pub fn mln_render_frame_batch_release(batch: mln_render_frame_batch);
    pub fn mln_render_session_abandon(
        session: mln_render_session,
        out_result: *mut mln_render_abandon_result,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_render_session_acquire_frame(
        session: mln_render_session,
        out_frame: *mut mln_acquired_frame,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_render_session_barrier(
        session: mln_render_session,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_render_session_clear_data(
        session: mln_render_session,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_render_session_demand_frame(
        session: mln_render_session,
        demand: *const mln_frame_demand,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_render_session_detach(
        session: mln_render_session,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_render_session_dispose(
        session: mln_render_session,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_render_session_drain_frame_results(
        session: mln_render_session,
        out_batch: *mut mln_render_frame_batch,
        out_view: *mut mln_render_frame_batch_view,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_render_session_dump_debug_logs(
        session: mln_render_session,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_render_session_get_capabilities(
        session: mln_render_session,
        out_capabilities: *mut mln_render_session_capabilities,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_render_session_get_cluster_children(
        session: mln_render_session,
        source_id: mln_buffer_view,
        cluster_id: u32,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_render_session_get_cluster_expansion_zoom(
        session: mln_render_session,
        source_id: mln_buffer_view,
        cluster_id: u32,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_render_session_get_cluster_leaves(
        session: mln_render_session,
        source_id: mln_buffer_view,
        cluster_id: u32,
        limit: u32,
        offset: u32,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_render_session_get_failure(
        session: mln_render_session,
        out_message: *mut std::ffi::c_char,
        message_capacity: usize,
        out_message_length: *mut usize,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_render_session_get_snapshot(
        session: mln_render_session,
        out_snapshot: *mut mln_render_session_snapshot,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_render_session_query_rendered_features(
        session: mln_render_session,
        geometry: *const mln_rendered_query_geometry,
        options: *const mln_rendered_feature_query_options,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_render_session_query_source_features(
        session: mln_render_session,
        source_id: mln_buffer_view,
        options: *const mln_source_feature_query_options,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_render_session_read_texture(
        session: mln_render_session,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_render_session_reduce_memory_use(
        session: mln_render_session,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_render_session_release(
        session: mln_render_session,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_render_session_release_target(
        session: mln_render_session,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_render_session_resize(
        session: mln_render_session,
        extent: mln_logical_extent,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_render_session_service_driver_work(
        session: mln_render_session,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_render_session_set_frame_pacing(
        session: mln_render_session,
        options: *const mln_frame_pacing_options,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_render_session_set_target(
        session: mln_render_session,
        target: *const mln_render_target,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_resource_request_complete(
        handle: mln_resource_request,
        response: *const mln_resource_response,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_resource_request_is_cancelled(
        handle: mln_resource_request,
        out_cancelled: *mut bool,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_resource_request_pass_through(
        handle: mln_resource_request,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_resource_request_release(handle: mln_resource_request);
    pub fn mln_resource_request_set_cancel_callback(
        handle: mln_resource_request,
        handler: *const mln_resource_request_cancel_handler,
        out_cancelled: *mut bool,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_resource_transform_request_complete(
        request: mln_resource_transform_request,
        url: mln_buffer_view,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_resource_transform_request_fail(
        request: mln_resource_transform_request,
        error: *const mln_resource_transform_error,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_resource_transform_request_release(request: mln_resource_transform_request);
    pub fn mln_runtime_clear_event_handler(
        runtime: mln_runtime,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_runtime_clear_http_header_transform(
        runtime: mln_runtime,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_runtime_clear_resource_provider(
        runtime: mln_runtime,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_runtime_clear_resource_transform(
        runtime: mln_runtime,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_runtime_create(
        options: *const mln_runtime_options,
        out_runtime: *mut mln_runtime,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_runtime_create_map(
        runtime: mln_runtime,
        options: *const mln_map_options,
        out_map: *mut mln_map,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_runtime_create_offline_region(
        runtime: mln_runtime,
        definition: *const mln_offline_region_definition,
        metadata: *const u8,
        metadata_size: usize,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_runtime_delete_offline_region(
        runtime: mln_runtime,
        region_id: mln_offline_region_id,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_runtime_dispose(
        runtime: mln_runtime,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_runtime_get_offline_region(
        runtime: mln_runtime,
        region_id: mln_offline_region_id,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_runtime_get_offline_region_expiry(
        runtime: mln_runtime,
        region_id: mln_offline_region_id,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_runtime_get_offline_region_status(
        runtime: mln_runtime,
        region_id: mln_offline_region_id,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_runtime_invalidate_offline_region(
        runtime: mln_runtime,
        region_id: mln_offline_region_id,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_runtime_list_offline_regions(
        runtime: mln_runtime,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_runtime_merge_offline_regions(
        runtime: mln_runtime,
        side_database_path: mln_buffer_view,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_runtime_release(
        runtime: mln_runtime,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_runtime_run_cache_database_operation(
        runtime: mln_runtime,
        operation: mln_cache_database_operation,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_runtime_set_event_handler(
        runtime: mln_runtime,
        handler: *const mln_runtime_event_handler,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_runtime_set_http_header_transform(
        runtime: mln_runtime,
        transform: *const mln_http_header_transform,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_runtime_set_maximum_ambient_cache_size(
        runtime: mln_runtime,
        size: u64,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_runtime_set_offline_region_download_state(
        runtime: mln_runtime,
        region_id: mln_offline_region_id,
        state: mln_offline_region_download_state,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_runtime_set_offline_region_observed(
        runtime: mln_runtime,
        region_id: mln_offline_region_id,
        events: mln_runtime_event_flags,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_runtime_set_resource_provider(
        runtime: mln_runtime,
        provider: *const mln_resource_provider,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_runtime_set_resource_transform(
        runtime: mln_runtime,
        transform: *const mln_resource_transform,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_runtime_update_offline_region_metadata(
        runtime: mln_runtime,
        region_id: mln_offline_region_id,
        metadata: *const u8,
        metadata_size: usize,
        completion: *const mln_completion,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_style_expression_create(
        expression: mln_buffer_view,
        options: *const mln_style_expression_options,
        out_expression: *mut mln_style_expression,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_style_expression_evaluate(
        expression: mln_style_expression,
        inputs: *const mln_style_expression_inputs,
        out_json: *mut std::ffi::c_char,
        json_capacity: usize,
        out_json_length: *mut usize,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_style_expression_get_info(
        expression: mln_style_expression,
        out_info: *mut mln_style_expression_info,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_style_expression_release(expression: mln_style_expression);
    pub fn mln_supported_render_backend_mask() -> mln_render_backend_flags;
    pub fn mln_tile_request_deliver(
        request: mln_tile_request,
        response: *const mln_plugin_tile_response,
        out_diagnostic: *mut mln_diagnostic,
    ) -> mln_status;
    pub fn mln_tile_request_release(request: mln_tile_request);
    pub fn mln_web_alloc(size: usize, align: usize) -> *mut std::ffi::c_void;
    pub fn mln_web_free(pointer: *mut std::ffi::c_void, size: usize, align: usize);
    pub fn mln_web_object_release(object: mln_web_object);
}
