// Generated from the C headers by tools/bindgen. Do not edit.
#include <stdlib.h>
#include <string.h>

#include "generated_addon.h"

napi_value mln_ts_decode_buffer_view(
  napi_env env, const mln_completion_result* result
) {
  if (result->value == NULL || result->value_count == 0)
    return mln_ts_missing_value(env);
  if (result->value_size < sizeof(mln_buffer_view)) {
    napi_throw_range_error(env, NULL, "native completion stride is too small");
    return NULL;
  }
  const char* value = (const char*)result->value;
  size_t stride = result->value_size;
  (void)stride;
  return mln_ts_text(
    env, (*(const mln_buffer_view*)value).data,
    (*(const mln_buffer_view*)value).size
  );
}

napi_value mln_ts_decode_buffer_view_json(
  napi_env env, const mln_completion_result* result
) {
  if (result->value == NULL || result->value_count == 0)
    return mln_ts_missing_value(env);
  if (result->value_size < sizeof(mln_buffer_view)) {
    napi_throw_range_error(env, NULL, "native completion stride is too small");
    return NULL;
  }
  const char* value = (const char*)result->value;
  size_t stride = result->value_size;
  (void)stride;
  return mln_ts_json(
    env, (*(const mln_buffer_view*)value).data,
    (*(const mln_buffer_view*)value).size
  );
}

napi_value mln_ts_decode_buffer_view_json_optional(
  napi_env env, const mln_completion_result* result
) {
  if (result->value == NULL || result->value_count == 0)
    return mln_ts_undefined(env);
  if (result->value_size < sizeof(mln_buffer_view)) {
    napi_throw_range_error(env, NULL, "native completion stride is too small");
    return NULL;
  }
  const char* value = (const char*)result->value;
  size_t stride = result->value_size;
  (void)stride;
  return (
    (*(const mln_buffer_view*)value).data == NULL
      ? mln_ts_undefined(env)
      : mln_ts_json(
          env, (*(const mln_buffer_view*)value).data,
          (*(const mln_buffer_view*)value).size
        )
  );
}

napi_value mln_ts_decode_camera_options(
  napi_env env, const mln_completion_result* result
) {
  if (result->value == NULL || result->value_count == 0)
    return mln_ts_missing_value(env);
  if (result->value_size < sizeof(mln_camera_options)) {
    napi_throw_range_error(env, NULL, "native completion stride is too small");
    return NULL;
  }
  const char* value = (const char*)result->value;
  size_t stride = result->value_size;
  (void)stride;
  return mln_ts_read_camera_options(
    env, &(*(const mln_camera_options*)value), stride
  );
}

napi_value mln_ts_decode_camera_query_result(
  napi_env env, const mln_completion_result* result
) {
  if (result->value == NULL || result->value_count == 0)
    return mln_ts_missing_value(env);
  if (result->value_size < sizeof(mln_camera_query_result)) {
    napi_throw_range_error(env, NULL, "native completion stride is too small");
    return NULL;
  }
  const char* value = (const char*)result->value;
  size_t stride = result->value_size;
  (void)stride;
  return mln_ts_read_camera_query_result(
    env, &(*(const mln_camera_query_result*)value), stride
  );
}

napi_value mln_ts_decode_gpu_sync_optional(
  napi_env env, const mln_completion_result* result
) {
  if (result->value == NULL || result->value_count == 0)
    return mln_ts_undefined(env);
  if (result->value_size < sizeof(mln_gpu_sync)) {
    napi_throw_range_error(env, NULL, "native completion stride is too small");
    return NULL;
  }
  const char* value = (const char*)result->value;
  size_t stride = result->value_size;
  (void)stride;
  return mln_ts_read_gpu_sync(env, &(*(const mln_gpu_sync*)value), stride);
}

napi_value mln_ts_decode_lat_lng_bounds(
  napi_env env, const mln_completion_result* result
) {
  if (result->value == NULL || result->value_count == 0)
    return mln_ts_missing_value(env);
  if (result->value_size < sizeof(mln_lat_lng_bounds)) {
    napi_throw_range_error(env, NULL, "native completion stride is too small");
    return NULL;
  }
  const char* value = (const char*)result->value;
  size_t stride = result->value_size;
  (void)stride;
  return mln_ts_read_lat_lng_bounds(
    env, &(*(const mln_lat_lng_bounds*)value), stride
  );
}

napi_value mln_ts_decode_offline_region_expiry(
  napi_env env, const mln_completion_result* result
) {
  if (result->value == NULL || result->value_count == 0)
    return mln_ts_missing_value(env);
  if (result->value_size < sizeof(mln_offline_region_expiry)) {
    napi_throw_range_error(env, NULL, "native completion stride is too small");
    return NULL;
  }
  const char* value = (const char*)result->value;
  size_t stride = result->value_size;
  (void)stride;
  return mln_ts_read_offline_region_expiry(
    env, &(*(const mln_offline_region_expiry*)value), stride
  );
}

napi_value mln_ts_decode_offline_region_info(
  napi_env env, const mln_completion_result* result
) {
  if (result->value == NULL || result->value_count == 0)
    return mln_ts_missing_value(env);
  if (result->value_size < sizeof(mln_offline_region_info)) {
    napi_throw_range_error(env, NULL, "native completion stride is too small");
    return NULL;
  }
  const char* value = (const char*)result->value;
  size_t stride = result->value_size;
  (void)stride;
  return mln_ts_read_offline_region_info(
    env, &(*(const mln_offline_region_info*)value), stride
  );
}

napi_value mln_ts_decode_offline_region_info_list(
  napi_env env, const mln_completion_result* result
) {
  size_t stride = result->value_size;
  if (result->value_count > 0 && stride < sizeof(mln_offline_region_info)) {
    napi_throw_range_error(env, NULL, "native completion stride is too small");
    return NULL;
  }
  napi_value array = mln_ts_array(env, result->value_count);
  if (array == NULL) return NULL;
  for (size_t index = 0; index < result->value_count; index++) {
    const char* value = (const char*)result->value + index * stride;
    if (!mln_ts_set_index(
          env, array, (uint32_t)index,
          mln_ts_read_offline_region_info(
            env, &(*(const mln_offline_region_info*)value), stride
          )
        ))
      return NULL;
  }
  return array;
}

napi_value mln_ts_decode_offline_region_status(
  napi_env env, const mln_completion_result* result
) {
  if (result->value == NULL || result->value_count == 0)
    return mln_ts_missing_value(env);
  if (result->value_size < sizeof(mln_offline_region_status)) {
    napi_throw_range_error(env, NULL, "native completion stride is too small");
    return NULL;
  }
  const char* value = (const char*)result->value;
  size_t stride = result->value_size;
  (void)stride;
  return mln_ts_read_offline_region_status(
    env, &(*(const mln_offline_region_status*)value), stride
  );
}

napi_value mln_ts_decode_rendered_feature_list(
  napi_env env, const mln_completion_result* result
) {
  size_t stride = result->value_size;
  if (result->value_count > 0 && stride < sizeof(mln_rendered_feature)) {
    napi_throw_range_error(env, NULL, "native completion stride is too small");
    return NULL;
  }
  napi_value array = mln_ts_array(env, result->value_count);
  if (array == NULL) return NULL;
  for (size_t index = 0; index < result->value_count; index++) {
    const char* value = (const char*)result->value + index * stride;
    if (!mln_ts_set_index(
          env, array, (uint32_t)index,
          mln_ts_read_rendered_feature(
            env, &(*(const mln_rendered_feature*)value), stride
          )
        ))
      return NULL;
  }
  return array;
}

napi_value mln_ts_decode_source_feature_list(
  napi_env env, const mln_completion_result* result
) {
  size_t stride = result->value_size;
  if (result->value_count > 0 && stride < sizeof(mln_source_feature)) {
    napi_throw_range_error(env, NULL, "native completion stride is too small");
    return NULL;
  }
  napi_value array = mln_ts_array(env, result->value_count);
  if (array == NULL) return NULL;
  for (size_t index = 0; index < result->value_count; index++) {
    const char* value = (const char*)result->value + index * stride;
    if (!mln_ts_set_index(
          env, array, (uint32_t)index,
          mln_ts_read_source_feature(
            env, &(*(const mln_source_feature*)value), stride
          )
        ))
      return NULL;
  }
  return array;
}

napi_value mln_ts_decode_style_image_info_optional(
  napi_env env, const mln_completion_result* result
) {
  if (result->value == NULL || result->value_count == 0)
    return mln_ts_undefined(env);
  if (result->value_size < sizeof(mln_style_image_info)) {
    napi_throw_range_error(env, NULL, "native completion stride is too small");
    return NULL;
  }
  const char* value = (const char*)result->value;
  size_t stride = result->value_size;
  (void)stride;
  return mln_ts_read_style_image_info(
    env, &(*(const mln_style_image_info*)value), stride
  );
}

napi_value mln_ts_decode_style_layer_info_list(
  napi_env env, const mln_completion_result* result
) {
  size_t stride = result->value_size;
  if (result->value_count > 0 && stride < sizeof(mln_style_layer_info)) {
    napi_throw_range_error(env, NULL, "native completion stride is too small");
    return NULL;
  }
  napi_value array = mln_ts_array(env, result->value_count);
  if (array == NULL) return NULL;
  for (size_t index = 0; index < result->value_count; index++) {
    const char* value = (const char*)result->value + index * stride;
    if (!mln_ts_set_index(
          env, array, (uint32_t)index,
          mln_ts_read_style_layer_info(
            env, &(*(const mln_style_layer_info*)value), stride
          )
        ))
      return NULL;
  }
  return array;
}

napi_value mln_ts_decode_texture_readback_result(
  napi_env env, const mln_completion_result* result
) {
  if (result->value == NULL || result->value_count == 0)
    return mln_ts_missing_value(env);
  if (result->value_size < sizeof(mln_texture_readback_result)) {
    napi_throw_range_error(env, NULL, "native completion stride is too small");
    return NULL;
  }
  const char* value = (const char*)result->value;
  size_t stride = result->value_size;
  (void)stride;
  return mln_ts_read_texture_readback_result(
    env, &(*(const mln_texture_readback_result*)value), stride
  );
}

napi_value mln_ts_decode_uint32_t(
  napi_env env, const mln_completion_result* result
) {
  if (result->value == NULL || result->value_count == 0)
    return mln_ts_missing_value(env);
  if (result->value_size < sizeof(uint32_t)) {
    napi_throw_range_error(env, NULL, "native completion stride is too small");
    return NULL;
  }
  const char* value = (const char*)result->value;
  size_t stride = result->value_size;
  (void)stride;
  return mln_ts_number(env, (double)(*(const uint32_t*)value));
}

void mln_ts_dispatch_camera_transition_end_callback(
  void* user_data, const mln_camera_transition_end* end
) {
  napi_handle_scope scope;
  napi_env env = mln_ts_upcall_begin(user_data, &scope);
  bool received = false;
  if (env != NULL) {
    napi_value argv[1] = {(
      (end) == NULL ? mln_ts_undefined(env)
                    : mln_ts_read_camera_transition_end(env, end, sizeof *(end))
    )};
    received = mln_ts_upcall_end(
      user_data, scope, MLN_TS_CALLBACK_CAMERA_TRANSITION_END_CALLBACK, 1, argv
    );
  }
  (void)received;
}

void mln_ts_dispatch_gpu_image_release_callback(void* user_data) {
  napi_handle_scope scope;
  napi_env env = mln_ts_upcall_begin(user_data, &scope);
  bool received = false;
  if (env != NULL) {
    received = mln_ts_upcall_end(
      user_data, scope, MLN_TS_CALLBACK_GPU_IMAGE_RELEASE_CALLBACK, 0, NULL
    );
  }
  (void)received;
}

void mln_ts_dispatch_plugin_source_cancel_tile_callback(
  void* user_data, const mln_plugin_tile_cancel_info* info
) {
  napi_handle_scope scope;
  napi_env env = mln_ts_upcall_begin(user_data, &scope);
  bool received = false;
  if (env != NULL) {
    napi_value argv[1] = {
      ((info) == NULL
         ? mln_ts_undefined(env)
         : mln_ts_read_plugin_tile_cancel_info(env, info, sizeof *(info)))
    };
    received = mln_ts_upcall_end(
      user_data, scope, MLN_TS_CALLBACK_PLUGIN_SOURCE_CANCEL_TILE_CALLBACK, 1,
      argv
    );
  }
  (void)received;
}

void mln_ts_dispatch_plugin_source_fetch_tile_callback(
  void* user_data, const mln_plugin_tile_fetch_info* info,
  mln_tile_request request
) {
  napi_handle_scope scope;
  napi_env env = mln_ts_upcall_begin(user_data, &scope);
  bool received = false;
  if (env != NULL) {
    napi_value argv[2] = {
      ((info) == NULL
         ? mln_ts_undefined(env)
         : mln_ts_read_plugin_tile_fetch_info(env, info, sizeof *(info))),
      mln_ts_u64(env, (uint64_t)(request))
    };
    received = mln_ts_upcall_end(
      user_data, scope, MLN_TS_CALLBACK_PLUGIN_SOURCE_FETCH_TILE_CALLBACK, 2,
      argv
    );
  }
  if (!received) {
    (void)mln_handle_dispose(request, NULL);
  }
}

void mln_ts_dispatch_resource_provider_callback(
  void* user_data, const mln_resource_request_info* request,
  mln_resource_request handle
) {
  napi_handle_scope scope;
  napi_env env = mln_ts_upcall_begin(user_data, &scope);
  bool received = false;
  if (env != NULL) {
    napi_value argv[2] = {
      ((request) == NULL
         ? mln_ts_undefined(env)
         : mln_ts_read_resource_request_info(env, request, sizeof *(request))),
      mln_ts_u64(env, (uint64_t)(handle))
    };
    received = mln_ts_upcall_end(
      user_data, scope, MLN_TS_CALLBACK_RESOURCE_PROVIDER_CALLBACK, 2, argv
    );
  }
  if (!received) {
    (void)mln_handle_dispose(handle, NULL);
  }
}

void mln_ts_dispatch_resource_request_cancel_callback(
  void* user_data, mln_resource_request handle
) {
  (void)handle;
  napi_handle_scope scope;
  napi_env env = mln_ts_upcall_begin(user_data, &scope);
  bool received = false;
  if (env != NULL) {
    received = mln_ts_upcall_end(
      user_data, scope, MLN_TS_CALLBACK_RESOURCE_REQUEST_CANCEL_CALLBACK, 0,
      NULL
    );
  }
  (void)received;
}

void mln_ts_dispatch_resource_transform_callback(
  void* user_data, mln_resource_kind kind, mln_buffer_view url,
  mln_resource_transform_request request
) {
  napi_handle_scope scope;
  napi_env env = mln_ts_upcall_begin(user_data, &scope);
  bool received = false;
  if (env != NULL) {
    napi_value argv[3] = {
      mln_ts_number(env, (double)(kind)),
      mln_ts_text(env, (url).data, (url).size),
      mln_ts_u64(env, (uint64_t)(request))
    };
    received = mln_ts_upcall_end(
      user_data, scope, MLN_TS_CALLBACK_RESOURCE_TRANSFORM_CALLBACK, 3, argv
    );
  }
  if (!received) {
    (void)mln_handle_dispose(request, NULL);
  }
}

void mln_ts_dispatch_runtime_event_callback(
  void* user_data, const mln_event_batch_view* events
) {
  napi_handle_scope scope;
  napi_env env = mln_ts_upcall_begin(user_data, &scope);
  bool received = false;
  if (env != NULL) {
    napi_value argv[1] = {
      ((events) == NULL
         ? mln_ts_undefined(env)
         : mln_ts_read_event_batch_view(env, events, sizeof *(events)))
    };
    received = mln_ts_upcall_end(
      user_data, scope, MLN_TS_CALLBACK_RUNTIME_EVENT_CALLBACK, 1, argv
    );
  }
  (void)received;
}

void mln_ts_dispatch_wake_callback(void* user_data) {
  napi_handle_scope scope;
  napi_env env = mln_ts_upcall_begin(user_data, &scope);
  bool received = false;
  if (env != NULL) {
    received = mln_ts_upcall_end(
      user_data, scope, MLN_TS_CALLBACK_WAKE_CALLBACK, 0, NULL
    );
  }
  (void)received;
}

napi_value mln_ts_read_acquired_frame_info(
  napi_env env, const mln_acquired_frame_info* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "width", mln_ts_number(env, (double)(source->width))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "height", mln_ts_number(env, (double)(source->height))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "scaleFactor",
        mln_ts_number(env, (double)(source->scale_factor))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "slot", mln_ts_number(env, (double)(source->slot))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_acquired_frame_texture(
  napi_env env, const mln_acquired_frame_texture* source, size_t size
) {
  return mln_ts_read_acquired_frame_texture_data(env, source, size);
}

napi_value mln_ts_read_acquired_frame_texture_data(
  napi_env env, const mln_acquired_frame_texture* source, size_t size
) {
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  switch (source->kind) {
    case MLN_ACQUIRED_FRAME_TEXTURE_KIND_METAL:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "metal", 5)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_metal_texture_frame(
              env, &(source->data.metal), sizeof(source->data.metal)
            )
          ))
        return NULL;
      return result;
    case MLN_ACQUIRED_FRAME_TEXTURE_KIND_VULKAN:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "vulkan", 6)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_vulkan_texture_frame(
              env, &(source->data.vulkan), sizeof(source->data.vulkan)
            )
          ))
        return NULL;
      return result;
    case MLN_ACQUIRED_FRAME_TEXTURE_KIND_OPEN_GL:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "openGl", 6)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_open_gl_texture_frame(
              env, &(source->data.open_gl), sizeof(source->data.open_gl)
            )
          ))
        return NULL;
      return result;
    case MLN_ACQUIRED_FRAME_TEXTURE_KIND_WEB_GL:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "webGl", 5)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_web_gl_texture_frame(
              env, &(source->data.web_gl), sizeof(source->data.web_gl)
            )
          ))
        return NULL;
      return result;
    case MLN_ACQUIRED_FRAME_TEXTURE_KIND_D3D12:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "d3d12", 5)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_d3d12_texture_frame(
              env, &(source->data.d3d12), sizeof(source->data.d3d12)
            )
          ))
        return NULL;
      return result;
    case MLN_ACQUIRED_FRAME_TEXTURE_KIND_IO_SURFACE:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "ioSurface", 9)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_io_surface_frame(
              env, &(source->data.io_surface), sizeof(source->data.io_surface)
            )
          ))
        return NULL;
      return result;
    case MLN_ACQUIRED_FRAME_TEXTURE_KIND_DMA_BUF:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "dmaBuf", 6)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_dma_buf_frame(
              env, &(source->data.dma_buf), sizeof(source->data.dma_buf)
            )
          ))
        return NULL;
      return result;
    case MLN_ACQUIRED_FRAME_TEXTURE_KIND_ANDROID_HARDWARE_BUFFER:
      if (!mln_ts_set(
            env, result, "kind", mln_ts_text(env, "androidHardwareBuffer", 21)
          ))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_android_hardware_buffer_frame(
              env, &(source->data.android_hardware_buffer),
              sizeof(source->data.android_hardware_buffer)
            )
          ))
        return NULL;
      return result;
    case MLN_ACQUIRED_FRAME_TEXTURE_KIND_DXGI_SHARED_TEXTURE:
      if (!mln_ts_set(
            env, result, "kind", mln_ts_text(env, "dxgiSharedTexture", 17)
          ))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_dxgi_shared_texture_frame(
              env, &(source->data.dxgi_shared_texture),
              sizeof(source->data.dxgi_shared_texture)
            )
          ))
        return NULL;
      return result;
    case MLN_ACQUIRED_FRAME_TEXTURE_KIND_OPAQUE_FD:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "opaqueFd", 8)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_opaque_fd_frame(
              env, &(source->data.opaque_fd), sizeof(source->data.opaque_fd)
            )
          ))
        return NULL;
      return result;
    default:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "unknown", 7)))
        return NULL;
      if (!mln_ts_set(
            env, result, "tag", mln_ts_number(env, (double)source->kind)
          ))
        return NULL;
      // The bytes of the whole record, as far as its stride reaches.
      if (!mln_ts_set(env, result, "bytes", mln_ts_bytes(env, source, size)))
        return NULL;
      return result;
  }
}

napi_value mln_ts_read_android_hardware_buffer_frame(
  napi_env env, const mln_android_hardware_buffer_frame* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "buffer",
        mln_ts_u64(env, (uint64_t)(uintptr_t)(source->buffer))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_axis_detent(
  napi_env env, const mln_axis_detent* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "spacing", mln_ts_number(env, (double)(source->spacing))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "offset", mln_ts_number(env, (double)(source->offset))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "width", mln_ts_number(env, (double)(source->width))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "strength", mln_ts_number(env, (double)(source->strength))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "snapTolerance",
        mln_ts_number(env, (double)(source->snap_tolerance))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "snapDurationMs",
        mln_ts_number(env, (double)(source->snap_duration_ms))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_axis_elasticity(
  napi_env env, const mln_axis_elasticity* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "maxOverscroll",
        mln_ts_number(env, (double)(source->max_overscroll))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "resistance",
        mln_ts_number(env, (double)(source->resistance))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "responseMs",
        mln_ts_u64(env, (uint64_t)(source->response_ms))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "dampingRatio",
        mln_ts_number(env, (double)(source->damping_ratio))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_axis_momentum(
  napi_env env, const mln_axis_momentum* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "data", mln_ts_read_axis_momentum_data(env, source, size)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "minSpeed", mln_ts_number(env, (double)(source->min_speed))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "maxSpeed", mln_ts_number(env, (double)(source->max_speed))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "maxDistance",
        mln_ts_number(env, (double)(source->max_distance))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_axis_momentum_data(
  napi_env env, const mln_axis_momentum* source, size_t size
) {
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  switch (source->model) {
    case MLN_MOMENTUM_MODEL_FRICTION:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "friction", 8)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_momentum_friction(
              env, &(source->data.friction), sizeof(source->data.friction)
            )
          ))
        return NULL;
      return result;
    case MLN_MOMENTUM_MODEL_CURVE:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "curve", 5)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_momentum_curve(
              env, &(source->data.curve), sizeof(source->data.curve)
            )
          ))
        return NULL;
      return result;
    case MLN_MOMENTUM_MODEL_NONE:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "none", 4)))
        return NULL;
      return result;
    default:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "unknown", 7)))
        return NULL;
      if (!mln_ts_set(
            env, result, "tag", mln_ts_number(env, (double)source->model)
          ))
        return NULL;
      // The bytes of the whole record, as far as its stride reaches.
      if (!mln_ts_set(env, result, "bytes", mln_ts_bytes(env, source, size)))
        return NULL;
      return result;
  }
}

napi_value mln_ts_read_axis_notch(
  napi_env env, const mln_axis_notch* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "spacing", mln_ts_number(env, (double)(source->spacing))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "offset", mln_ts_number(env, (double)(source->offset))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "kind", mln_ts_number(env, (double)(source->kind))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_axis_notches(
  napi_env env, const mln_axis_notches* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "notches", mln_ts_read_axis_notches_notches(env, source)
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_axis_notches_notches(
  napi_env env, const mln_axis_notches* source
) {
  size_t count = (size_t)source->notch_count;
  size_t stride = sizeof(mln_axis_notch);
  if (count > 0 && stride < sizeof(mln_axis_notch)) {
    napi_throw_range_error(env, NULL, "native record stride is too small");
    return NULL;
  }
  if (count > 8) {
    napi_throw_range_error(env, NULL, "native count exceeds its array");
    return NULL;
  }
  napi_value result = mln_ts_array(env, count);
  if (result == NULL) return NULL;
  for (size_t index = 0; index < count; index++) {
    mln_axis_notch const* item =
      (mln_axis_notch const*)((const char*)source->notches + index * stride);
    napi_value element = mln_ts_read_axis_notch(env, item, stride);
    if (element == NULL) return NULL;
    if (!mln_ts_set_index(env, result, (uint32_t)index, element)) return NULL;
  }
  return result;
}

napi_value mln_ts_read_bearing_limit(
  napi_env env, const mln_bearing_limit* source, size_t size
) {
  return mln_ts_read_bearing_limit_data(env, source, size);
}

napi_value mln_ts_read_bearing_limit_data(
  napi_env env, const mln_bearing_limit* source, size_t size
) {
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  switch (source->kind) {
    case MLN_BEARING_LIMIT_KIND_LOCKED:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "locked", 6)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_number(env, (double)(source->data.locked))
          ))
        return NULL;
      return result;
    case MLN_BEARING_LIMIT_KIND_LOCKED_BELOW:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "lockedBelow", 11)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_bearing_limit_locked_below(
              env, &(source->data.locked_below),
              sizeof(source->data.locked_below)
            )
          ))
        return NULL;
      return result;
    case MLN_BEARING_LIMIT_KIND_FREE:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "free", 4)))
        return NULL;
      return result;
    default:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "unknown", 7)))
        return NULL;
      if (!mln_ts_set(
            env, result, "tag", mln_ts_number(env, (double)source->kind)
          ))
        return NULL;
      // The bytes of the whole record, as far as its stride reaches.
      if (!mln_ts_set(env, result, "bytes", mln_ts_bytes(env, source, size)))
        return NULL;
      return result;
  }
}

napi_value mln_ts_read_bearing_limit_locked_below(
  napi_env env, const mln_bearing_limit_locked_below* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "minZoom", mln_ts_number(env, (double)(source->min_zoom))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "bearing", mln_ts_number(env, (double)(source->bearing))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_camera(
  napi_env env, const mln_camera* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "center",
        mln_ts_read_lat_lng(env, &(source->center), sizeof(source->center))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "centerAltitude",
        mln_ts_number(env, (double)(source->center_altitude))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "focus",
        mln_ts_read_focus(env, &(source->focus), sizeof(source->focus))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "zoom", mln_ts_number(env, (double)(source->zoom))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "bearing", mln_ts_number(env, (double)(source->bearing))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "pitch", mln_ts_number(env, (double)(source->pitch))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "roll", mln_ts_number(env, (double)(source->roll))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "fieldOfView",
        mln_ts_number(env, (double)(source->field_of_view))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_camera_detents(
  napi_env env, const mln_camera_detents* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "zoom",
        mln_ts_read_axis_detent(env, &(source->zoom), sizeof(source->zoom))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "bearing",
        mln_ts_read_axis_detent(
          env, &(source->bearing), sizeof(source->bearing)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "pitch",
        mln_ts_read_axis_detent(env, &(source->pitch), sizeof(source->pitch))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_camera_elasticity(
  napi_env env, const mln_camera_elasticity* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "zoom",
        mln_ts_read_axis_elasticity(env, &(source->zoom), sizeof(source->zoom))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "pitch",
        mln_ts_read_axis_elasticity(
          env, &(source->pitch), sizeof(source->pitch)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "bearing",
        mln_ts_read_axis_elasticity(
          env, &(source->bearing), sizeof(source->bearing)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "pan",
        mln_ts_read_axis_elasticity(env, &(source->pan), sizeof(source->pan))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_camera_momentum(
  napi_env env, const mln_camera_momentum* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "pan",
        mln_ts_read_axis_momentum(env, &(source->pan), sizeof(source->pan))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "zoom",
        mln_ts_read_axis_momentum(env, &(source->zoom), sizeof(source->zoom))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "bearing",
        mln_ts_read_axis_momentum(
          env, &(source->bearing), sizeof(source->bearing)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "pitch",
        mln_ts_read_axis_momentum(env, &(source->pitch), sizeof(source->pitch))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_camera_notches(
  napi_env env, const mln_camera_notches* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "zoom",
        mln_ts_read_axis_notches(env, &(source->zoom), sizeof(source->zoom))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "bearing",
        mln_ts_read_axis_notches(
          env, &(source->bearing), sizeof(source->bearing)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "pitch",
        mln_ts_read_axis_notches(env, &(source->pitch), sizeof(source->pitch))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_camera_options(
  napi_env env, const mln_camera_options* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if ((source->fields & MLN_CAMERA_OPTION_CENTER) != 0) {
    if (!mln_ts_set(
          env, result, "center",
          mln_ts_read_lat_lng(env, &(source->center), sizeof(source->center))
        ))
      return NULL;
  }
  if ((source->fields & MLN_CAMERA_OPTION_CENTER_ALTITUDE) != 0) {
    if (!mln_ts_set(
          env, result, "centerAltitude",
          mln_ts_number(env, (double)(source->center_altitude))
        ))
      return NULL;
  }
  if ((source->fields & MLN_CAMERA_OPTION_FOCUS) != 0) {
    if (!mln_ts_set(
          env, result, "focus",
          mln_ts_read_focus(env, &(source->focus), sizeof(source->focus))
        ))
      return NULL;
  }
  if ((source->fields & MLN_CAMERA_OPTION_ANCHOR) != 0) {
    if (!mln_ts_set(
          env, result, "anchor",
          mln_ts_read_screen_point(
            env, &(source->anchor), sizeof(source->anchor)
          )
        ))
      return NULL;
  }
  if ((source->fields & MLN_CAMERA_OPTION_ZOOM) != 0) {
    if (!mln_ts_set(
          env, result, "zoom", mln_ts_number(env, (double)(source->zoom))
        ))
      return NULL;
  }
  if ((source->fields & MLN_CAMERA_OPTION_BEARING) != 0) {
    if (!mln_ts_set(
          env, result, "bearing", mln_ts_number(env, (double)(source->bearing))
        ))
      return NULL;
  }
  if ((source->fields & MLN_CAMERA_OPTION_PITCH) != 0) {
    if (!mln_ts_set(
          env, result, "pitch", mln_ts_number(env, (double)(source->pitch))
        ))
      return NULL;
  }
  if ((source->fields & MLN_CAMERA_OPTION_ROLL) != 0) {
    if (!mln_ts_set(
          env, result, "roll", mln_ts_number(env, (double)(source->roll))
        ))
      return NULL;
  }
  if ((source->fields & MLN_CAMERA_OPTION_FOV) != 0) {
    if (!mln_ts_set(
          env, result, "fieldOfView",
          mln_ts_number(env, (double)(source->field_of_view))
        ))
      return NULL;
  }
  return result;
}

napi_value mln_ts_read_camera_projection(
  napi_env env, const mln_camera_projection* source, size_t size
) {
  return mln_ts_read_camera_projection_data(env, source, size);
}

napi_value mln_ts_read_camera_projection_data(
  napi_env env, const mln_camera_projection* source, size_t size
) {
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  switch (source->kind) {
    case MLN_CAMERA_PROJECTION_KIND_OBLIQUE:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "oblique", 7)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_oblique_projection(
              env, &(source->data.oblique), sizeof(source->data.oblique)
            )
          ))
        return NULL;
      return result;
    case MLN_CAMERA_PROJECTION_KIND_PERSPECTIVE:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "perspective", 11)))
        return NULL;
      return result;
    default:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "unknown", 7)))
        return NULL;
      if (!mln_ts_set(
            env, result, "tag", mln_ts_number(env, (double)source->kind)
          ))
        return NULL;
      // The bytes of the whole record, as far as its stride reaches.
      if (!mln_ts_set(env, result, "bytes", mln_ts_bytes(env, source, size)))
        return NULL;
      return result;
  }
}

napi_value mln_ts_read_camera_query_result(
  napi_env env, const mln_camera_query_result* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "generation",
        mln_ts_u64(env, (uint64_t)(source->generation))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "camera",
        mln_ts_read_camera(env, &(source->camera), sizeof(source->camera))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_camera_settings(
  napi_env env, const mln_camera_settings* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "bounds",
        mln_ts_read_lat_lng_bounds(
          env, &(source->bounds), sizeof(source->bounds)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "unbounded", mln_ts_bool(env, source->unbounded)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "constrainMode",
        mln_ts_number(env, (double)(source->constrain_mode))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "minZoom", mln_ts_number(env, (double)(source->min_zoom))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "maxZoom", mln_ts_number(env, (double)(source->max_zoom))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "minPitch", mln_ts_number(env, (double)(source->min_pitch))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "maxPitch",
        mln_ts_read_pitch_limit(
          env, &(source->max_pitch), sizeof(source->max_pitch)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "bearing",
        mln_ts_read_bearing_limit(
          env, &(source->bearing), sizeof(source->bearing)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "globePanMode",
        mln_ts_number(env, (double)(source->globe_pan_mode))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "elasticity",
        mln_ts_read_camera_elasticity(
          env, &(source->elasticity), sizeof(source->elasticity)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "detents",
        mln_ts_read_camera_detents(
          env, &(source->detents), sizeof(source->detents)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "notches",
        mln_ts_read_camera_notches(
          env, &(source->notches), sizeof(source->notches)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "momentum",
        mln_ts_read_camera_momentum(
          env, &(source->momentum), sizeof(source->momentum)
        )
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_camera_transition_end(
  napi_env env, const mln_camera_transition_end* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "outcome", mln_ts_number(env, (double)(source->outcome))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "generation",
        mln_ts_u64(env, (uint64_t)(source->generation))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_canonical_tile_id(
  napi_env env, const mln_canonical_tile_id* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(env, result, "z", mln_ts_number(env, (double)(source->z))))
    return NULL;
  if (!mln_ts_set(env, result, "x", mln_ts_number(env, (double)(source->x))))
    return NULL;
  if (!mln_ts_set(env, result, "y", mln_ts_number(env, (double)(source->y))))
    return NULL;
  return result;
}

napi_value mln_ts_read_color(
  napi_env env, const mln_color* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(env, result, "r", mln_ts_number(env, (double)(source->r))))
    return NULL;
  if (!mln_ts_set(env, result, "g", mln_ts_number(env, (double)(source->g))))
    return NULL;
  if (!mln_ts_set(env, result, "b", mln_ts_number(env, (double)(source->b))))
    return NULL;
  if (!mln_ts_set(env, result, "a", mln_ts_number(env, (double)(source->a))))
    return NULL;
  return result;
}

napi_value mln_ts_read_crs_bounds(
  napi_env env, const mln_crs_bounds* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "min",
        mln_ts_read_crs_point(env, &(source->min), sizeof(source->min))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "max",
        mln_ts_read_crs_point(env, &(source->max), sizeof(source->max))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_crs_point(
  napi_env env, const mln_crs_point* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(env, result, "x", mln_ts_number(env, (double)(source->x))))
    return NULL;
  if (!mln_ts_set(env, result, "y", mln_ts_number(env, (double)(source->y))))
    return NULL;
  return result;
}

napi_value mln_ts_read_d3d12_device_descriptor(
  napi_env env, const mln_d3d12_device_descriptor* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "device",
        mln_ts_u64(env, (uint64_t)(uintptr_t)(source->device))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "commandQueue",
        mln_ts_u64(env, (uint64_t)(uintptr_t)(source->command_queue))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_d3d12_gpu_texture(
  napi_env env, const mln_d3d12_gpu_texture* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "resource",
        mln_ts_u64(env, (uint64_t)(uintptr_t)(source->resource))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "format", mln_ts_number(env, (double)(source->format))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "initialState",
        mln_ts_number(env, (double)(source->initial_state))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_d3d12_texture_frame(
  napi_env env, const mln_d3d12_texture_frame* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "resource",
        mln_ts_u64(env, (uint64_t)(uintptr_t)(source->resource))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "device",
        mln_ts_u64(env, (uint64_t)(uintptr_t)(source->device))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "format", mln_ts_number(env, (double)(source->format))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "state", mln_ts_number(env, (double)(source->state))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "depthResource",
        mln_ts_u64(env, (uint64_t)(uintptr_t)(source->depth_resource))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "depthFormat",
        mln_ts_number(env, (double)(source->depth_format))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "depthState",
        mln_ts_number(env, (double)(source->depth_state))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_dma_buf_frame(
  napi_env env, const mln_dma_buf_frame* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "fourcc", mln_ts_number(env, (double)(source->fourcc))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "modifier", mln_ts_u64(env, (uint64_t)(source->modifier))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "planes", mln_ts_read_dma_buf_frame_planes(env, source)
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_dma_buf_frame_planes(
  napi_env env, const mln_dma_buf_frame* source
) {
  size_t count = (size_t)source->plane_count;
  size_t stride = sizeof(mln_dma_buf_plane);
  if (count > 0 && stride < sizeof(mln_dma_buf_plane)) {
    napi_throw_range_error(env, NULL, "native record stride is too small");
    return NULL;
  }
  napi_value result = mln_ts_array(env, count);
  if (result == NULL) return NULL;
  for (size_t index = 0; index < count; index++) {
    mln_dma_buf_plane const* item =
      (mln_dma_buf_plane const*)((const char*)source->planes + index * stride);
    napi_value element = mln_ts_read_dma_buf_plane(env, item, stride);
    if (element == NULL) return NULL;
    if (!mln_ts_set_index(env, result, (uint32_t)index, element)) return NULL;
  }
  return result;
}

napi_value mln_ts_read_dma_buf_plane(
  napi_env env, const mln_dma_buf_plane* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(env, result, "fd", mln_ts_number(env, (double)(source->fd))))
    return NULL;
  if (!mln_ts_set(
        env, result, "offset", mln_ts_number(env, (double)(source->offset))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "stride", mln_ts_number(env, (double)(source->stride))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_dxgi_shared_texture_frame(
  napi_env env, const mln_dxgi_shared_texture_frame* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "format", mln_ts_number(env, (double)(source->format))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "handle",
        mln_ts_u64(env, (uint64_t)(uintptr_t)(source->handle))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_edge_insets(
  napi_env env, const mln_edge_insets* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "top", mln_ts_number(env, (double)(source->top))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "left", mln_ts_number(env, (double)(source->left))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "bottom", mln_ts_number(env, (double)(source->bottom))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "right", mln_ts_number(env, (double)(source->right))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_event_batch_view(
  napi_env env, const mln_event_batch_view* source, size_t size
) {
  (void)size;
  return mln_ts_read_event_batch_view_events(env, source);
}

napi_value mln_ts_read_event_batch_view_events(
  napi_env env, const mln_event_batch_view* source
) {
  size_t count = (size_t)source->event_count;
  size_t stride = (size_t)source->event_size;
  if (count > 0 && stride < sizeof(mln_runtime_event)) {
    napi_throw_range_error(env, NULL, "native record stride is too small");
    return NULL;
  }
  napi_value result = mln_ts_array(env, count);
  if (result == NULL) return NULL;
  for (size_t index = 0; index < count; index++) {
    mln_runtime_event const* item =
      (mln_runtime_event const*)((const char*)source->events + index * stride);
    napi_value element = mln_ts_read_runtime_event(env, item, stride);
    if (element == NULL) return NULL;
    if (!mln_ts_set_index(env, result, (uint32_t)index, element)) return NULL;
  }
  return result;
}

napi_value mln_ts_read_focus(
  napi_env env, const mln_focus* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(env, result, "x", mln_ts_number(env, (double)(source->x))))
    return NULL;
  if (!mln_ts_set(env, result, "y", mln_ts_number(env, (double)(source->y))))
    return NULL;
  return result;
}

napi_value mln_ts_read_frame_transform(
  napi_env env, const mln_frame_transform* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "matrix",
        mln_ts_read_mat4(env, &(source->matrix), sizeof(source->matrix))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "clipDepthRange",
        mln_ts_number(env, (double)(source->clip_depth_range))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "nearDistance",
        mln_ts_number(env, (double)(source->near_distance))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "farDistance",
        mln_ts_number(env, (double)(source->far_distance))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "farDepth", mln_ts_number(env, (double)(source->far_depth))
      ))
    return NULL;
  if (!mln_ts_set(env, result, "globe", mln_ts_bool(env, source->globe)))
    return NULL;
  return result;
}

napi_value mln_ts_read_free_camera(
  napi_env env, const mln_free_camera* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "position",
        mln_ts_read_vec3(env, &(source->position), sizeof(source->position))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "orientation",
        mln_ts_read_quaternion(
          env, &(source->orientation), sizeof(source->orientation)
        )
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_gesture_axes_settings(
  napi_env env, const mln_gesture_axes_settings* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(env, result, "pan", mln_ts_bool(env, source->pan)))
    return NULL;
  if (!mln_ts_set(env, result, "zoom", mln_ts_bool(env, source->zoom)))
    return NULL;
  if (!mln_ts_set(env, result, "bearing", mln_ts_bool(env, source->bearing)))
    return NULL;
  if (!mln_ts_set(env, result, "pitch", mln_ts_bool(env, source->pitch)))
    return NULL;
  return result;
}

napi_value mln_ts_read_gesture_behavior_settings(
  napi_env env, const mln_gesture_behavior_settings* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "drag",
        mln_ts_read_gesture_drag_settings(
          env, &(source->drag), sizeof(source->drag)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "pinch",
        mln_ts_read_gesture_pinch_settings(
          env, &(source->pinch), sizeof(source->pinch)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "tapDrag",
        mln_ts_read_gesture_tap_drag_settings(
          env, &(source->tap_drag), sizeof(source->tap_drag)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "doubleTap",
        mln_ts_read_gesture_tap_zoom_settings(
          env, &(source->double_tap), sizeof(source->double_tap)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "twoFingerTap",
        mln_ts_read_gesture_tap_zoom_settings(
          env, &(source->two_finger_tap), sizeof(source->two_finger_tap)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "boxZoom",
        mln_ts_read_gesture_box_zoom_settings(
          env, &(source->box_zoom), sizeof(source->box_zoom)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "deltas",
        mln_ts_read_gesture_delta_settings(
          env, &(source->deltas), sizeof(source->deltas)
        )
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_gesture_box_zoom_settings(
  napi_env env, const mln_gesture_box_zoom_settings* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(env, result, "enabled", mln_ts_bool(env, source->enabled)))
    return NULL;
  if (!mln_ts_set(
        env, result, "durationMs",
        mln_ts_number(env, (double)(source->duration_ms))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_gesture_delta_settings(
  napi_env env, const mln_gesture_delta_settings* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "stepDurationMs",
        mln_ts_number(env, (double)(source->step_duration_ms))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "maxStepZoom",
        mln_ts_number(env, (double)(source->max_step_zoom))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "idleMs", mln_ts_number(env, (double)(source->idle_ms))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_gesture_drag_pending(
  napi_env env, const mln_gesture_drag_pending* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(env, result, "id", mln_ts_number(env, (double)(source->id))))
    return NULL;
  if (!mln_ts_set(
        env, result, "origin",
        mln_ts_read_screen_point(env, &(source->origin), sizeof(source->origin))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "position",
        mln_ts_read_screen_point(
          env, &(source->position), sizeof(source->position)
        )
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_gesture_drag_settings(
  napi_env env, const mln_gesture_drag_settings* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(env, result, "pan", mln_ts_bool(env, source->pan)))
    return NULL;
  if (!mln_ts_set(
        env, result, "rotateBearingPerPx",
        mln_ts_number(env, (double)(source->rotate_bearing_per_px))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "rotatePitchPerPx",
        mln_ts_number(env, (double)(source->rotate_pitch_per_px))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "rotateAnchor",
        mln_ts_number(env, (double)(source->rotate_anchor))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_gesture_event(
  napi_env env, const mln_gesture_event* source, size_t size
) {
  return mln_ts_read_gesture_event_data(env, source, size);
}

napi_value mln_ts_read_gesture_event_data(
  napi_env env, const mln_gesture_event* source, size_t size
) {
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  switch (source->type) {
    case MLN_GESTURE_EVENT_TAP:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "tap", 3)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_gesture_tap(
              env, &(source->data.tap), sizeof(source->data.tap)
            )
          ))
        return NULL;
      return result;
    case MLN_GESTURE_EVENT_DOUBLE_TAP:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "doubleTap", 9)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_gesture_tap(
              env, &(source->data.double_tap), sizeof(source->data.double_tap)
            )
          ))
        return NULL;
      return result;
    case MLN_GESTURE_EVENT_TWO_FINGER_TAP:
      if (!mln_ts_set(
            env, result, "kind", mln_ts_text(env, "twoFingerTap", 12)
          ))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_gesture_tap(
              env, &(source->data.two_finger_tap),
              sizeof(source->data.two_finger_tap)
            )
          ))
        return NULL;
      return result;
    case MLN_GESTURE_EVENT_LONG_PRESS:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "longPress", 9)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_gesture_tap(
              env, &(source->data.long_press), sizeof(source->data.long_press)
            )
          ))
        return NULL;
      return result;
    case MLN_GESTURE_EVENT_SINGLE_TAP:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "singleTap", 9)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_gesture_tap(
              env, &(source->data.single_tap), sizeof(source->data.single_tap)
            )
          ))
        return NULL;
      return result;
    case MLN_GESTURE_EVENT_DRAG_PENDING:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "dragPending", 11)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_gesture_drag_pending(
              env, &(source->data.drag_pending),
              sizeof(source->data.drag_pending)
            )
          ))
        return NULL;
      return result;
    default:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "unknown", 7)))
        return NULL;
      if (!mln_ts_set(
            env, result, "tag", mln_ts_number(env, (double)source->type)
          ))
        return NULL;
      // The bytes of the whole record, as far as its stride reaches.
      if (!mln_ts_set(env, result, "bytes", mln_ts_bytes(env, source, size)))
        return NULL;
      return result;
  }
}

napi_value mln_ts_read_gesture_metric_settings(
  napi_env env, const mln_gesture_metric_settings* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "touchSlop",
        mln_ts_number(env, (double)(source->touch_slop))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "pointerSlop",
        mln_ts_number(env, (double)(source->pointer_slop))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "doubleTapSlop",
        mln_ts_number(env, (double)(source->double_tap_slop))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "doubleTapIntervalMs",
        mln_ts_number(env, (double)(source->double_tap_interval_ms))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "longPressMs",
        mln_ts_number(env, (double)(source->long_press_ms))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "pinchZoomThreshold",
        mln_ts_number(env, (double)(source->pinch_zoom_threshold))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "pinchRotateThreshold",
        mln_ts_number(env, (double)(source->pinch_rotate_threshold))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "pinchPitchSlop",
        mln_ts_number(env, (double)(source->pinch_pitch_slop))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_gesture_pinch_settings(
  napi_env env, const mln_gesture_pinch_settings* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(env, result, "pan", mln_ts_bool(env, source->pan)))
    return NULL;
  if (!mln_ts_set(env, result, "zoom", mln_ts_bool(env, source->zoom)))
    return NULL;
  if (!mln_ts_set(env, result, "rotate", mln_ts_bool(env, source->rotate)))
    return NULL;
  if (!mln_ts_set(env, result, "pitch", mln_ts_bool(env, source->pitch)))
    return NULL;
  if (!mln_ts_set(
        env, result, "rotateDuringZoom",
        mln_ts_bool(env, source->rotate_during_zoom)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "zoomAnchor",
        mln_ts_number(env, (double)(source->zoom_anchor))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "rotateAnchor",
        mln_ts_number(env, (double)(source->rotate_anchor))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "pitchPerPx",
        mln_ts_number(env, (double)(source->pitch_per_px))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_gesture_result(
  napi_env env, const mln_gesture_result* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(env, result, "handled", mln_ts_bool(env, source->handled)))
    return NULL;
  if (!mln_ts_set(
        env, result, "nextTick", mln_ts_number(env, (double)(source->next_tick))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "nextTickMs",
        mln_ts_number(env, (double)(source->next_tick_ms))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "boxZoomActive", mln_ts_bool(env, source->box_zoom_active)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "boxZoom",
        mln_ts_read_screen_box(
          env, &(source->box_zoom), sizeof(source->box_zoom)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "events", mln_ts_read_gesture_result_events(env, source)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "pointerGestureActive",
        mln_ts_bool(env, source->pointer_gesture_active)
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_gesture_result_events(
  napi_env env, const mln_gesture_result* source
) {
  size_t count = (size_t)source->event_count;
  size_t stride = sizeof(mln_gesture_event);
  if (count > 0 && stride < sizeof(mln_gesture_event)) {
    napi_throw_range_error(env, NULL, "native record stride is too small");
    return NULL;
  }
  if (count > 4) {
    napi_throw_range_error(env, NULL, "native count exceeds its array");
    return NULL;
  }
  napi_value result = mln_ts_array(env, count);
  if (result == NULL) return NULL;
  for (size_t index = 0; index < count; index++) {
    mln_gesture_event const* item =
      (mln_gesture_event const*)((const char*)source->events + index * stride);
    napi_value element = mln_ts_read_gesture_event(env, item, stride);
    if (element == NULL) return NULL;
    if (!mln_ts_set_index(env, result, (uint32_t)index, element)) return NULL;
  }
  return result;
}

napi_value mln_ts_read_gesture_settings(
  napi_env env, const mln_gesture_settings* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "axes",
        mln_ts_read_gesture_axes_settings(
          env, &(source->axes), sizeof(source->axes)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "gestures",
        mln_ts_read_gesture_behavior_settings(
          env, &(source->gestures), sizeof(source->gestures)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "metrics",
        mln_ts_read_gesture_metric_settings(
          env, &(source->metrics), sizeof(source->metrics)
        )
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_gesture_tap(
  napi_env env, const mln_gesture_tap* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(env, result, "id", mln_ts_number(env, (double)(source->id))))
    return NULL;
  if (!mln_ts_set(
        env, result, "position",
        mln_ts_read_screen_point(
          env, &(source->position), sizeof(source->position)
        )
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_gesture_tap_drag_settings(
  napi_env env, const mln_gesture_tap_drag_settings* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(env, result, "enabled", mln_ts_bool(env, source->enabled)))
    return NULL;
  if (!mln_ts_set(
        env, result, "zoomPerPx",
        mln_ts_number(env, (double)(source->zoom_per_px))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "anchor", mln_ts_number(env, (double)(source->anchor))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_gesture_tap_zoom_settings(
  napi_env env, const mln_gesture_tap_zoom_settings* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(env, result, "enabled", mln_ts_bool(env, source->enabled)))
    return NULL;
  if (!mln_ts_set(
        env, result, "zoomLevels",
        mln_ts_number(env, (double)(source->zoom_levels))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "anchor", mln_ts_number(env, (double)(source->anchor))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_gpu_device_capabilities(
  napi_env env, const mln_gpu_device_capabilities* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "backend", mln_ts_number(env, (double)(source->backend))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "targetKinds",
        mln_ts_number(env, (double)(source->target_kinds))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "exportKinds",
        mln_ts_number(env, (double)(source->export_kinds))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "syncKinds",
        mln_ts_number(env, (double)(source->sync_kinds))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "depthStencilFormats",
        mln_ts_number(env, (double)(source->depth_stencil_formats))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "depthExportKinds",
        mln_ts_number(env, (double)(source->depth_export_kinds))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_gpu_device_native_context(
  napi_env env, const mln_gpu_device_native_context* source, size_t size
) {
  return mln_ts_read_gpu_device_native_context_data(env, source, size);
}

napi_value mln_ts_read_gpu_device_native_context_data(
  napi_env env, const mln_gpu_device_native_context* source, size_t size
) {
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  switch (source->kind) {
    case MLN_GPU_DEVICE_KIND_VULKAN:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "vulkan", 6)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_vulkan_context_descriptor(
              env, &(source->data.vulkan), sizeof(source->data.vulkan)
            )
          ))
        return NULL;
      return result;
    case MLN_GPU_DEVICE_KIND_D3D12:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "d3d12", 5)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_d3d12_device_descriptor(
              env, &(source->data.d3d12), sizeof(source->data.d3d12)
            )
          ))
        return NULL;
      return result;
    default:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "unknown", 7)))
        return NULL;
      if (!mln_ts_set(
            env, result, "tag", mln_ts_number(env, (double)source->kind)
          ))
        return NULL;
      // The bytes of the whole record, as far as its stride reaches.
      if (!mln_ts_set(env, result, "bytes", mln_ts_bytes(env, source, size)))
        return NULL;
      return result;
  }
}

napi_value mln_ts_read_gpu_sync(
  napi_env env, const mln_gpu_sync* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "kind", mln_ts_number(env, (double)(source->kind))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "handle", mln_ts_u64(env, (uint64_t)(source->handle))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "value", mln_ts_u64(env, (uint64_t)(source->value))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_gpu_texture_info(
  napi_env env, const mln_gpu_texture_info* source, size_t size
) {
  return mln_ts_read_gpu_texture_info_data(env, source, size);
}

napi_value mln_ts_read_gpu_texture_info_data(
  napi_env env, const mln_gpu_texture_info* source, size_t size
) {
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  switch (source->kind) {
    case MLN_GPU_TEXTURE_KIND_METAL:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "metal", 5)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_metal_gpu_texture(
              env, &(source->data.metal), sizeof(source->data.metal)
            )
          ))
        return NULL;
      return result;
    case MLN_GPU_TEXTURE_KIND_VULKAN:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "vulkan", 6)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_vulkan_gpu_texture(
              env, &(source->data.vulkan), sizeof(source->data.vulkan)
            )
          ))
        return NULL;
      return result;
    case MLN_GPU_TEXTURE_KIND_D3D12:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "d3d12", 5)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_d3d12_gpu_texture(
              env, &(source->data.d3d12), sizeof(source->data.d3d12)
            )
          ))
        return NULL;
      return result;
    case MLN_GPU_TEXTURE_KIND_OPEN_GL:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "openGl", 6)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_open_gl_gpu_texture(
              env, &(source->data.open_gl), sizeof(source->data.open_gl)
            )
          ))
        return NULL;
      return result;
    case MLN_GPU_TEXTURE_KIND_WEB_GL:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "webGl", 5)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_web_gl_gpu_texture(
              env, &(source->data.web_gl), sizeof(source->data.web_gl)
            )
          ))
        return NULL;
      return result;
    case MLN_GPU_TEXTURE_KIND_WEB_GPU:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "webGpu", 6)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_web_gpu_gpu_texture(
              env, &(source->data.web_gpu), sizeof(source->data.web_gpu)
            )
          ))
        return NULL;
      return result;
    case MLN_GPU_TEXTURE_KIND_IO_SURFACE:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "ioSurface", 9)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_io_surface_frame(
              env, &(source->data.io_surface), sizeof(source->data.io_surface)
            )
          ))
        return NULL;
      return result;
    case MLN_GPU_TEXTURE_KIND_ANDROID_HARDWARE_BUFFER:
      if (!mln_ts_set(
            env, result, "kind", mln_ts_text(env, "androidHardwareBuffer", 21)
          ))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_android_hardware_buffer_frame(
              env, &(source->data.android_hardware_buffer),
              sizeof(source->data.android_hardware_buffer)
            )
          ))
        return NULL;
      return result;
    case MLN_GPU_TEXTURE_KIND_DMA_BUF:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "dmaBuf", 6)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_dma_buf_frame(
              env, &(source->data.dma_buf), sizeof(source->data.dma_buf)
            )
          ))
        return NULL;
      return result;
    case MLN_GPU_TEXTURE_KIND_OPAQUE_FD:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "opaqueFd", 8)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_opaque_fd_gpu_texture(
              env, &(source->data.opaque_fd), sizeof(source->data.opaque_fd)
            )
          ))
        return NULL;
      return result;
    case MLN_GPU_TEXTURE_KIND_DXGI_SHARED_TEXTURE:
      if (!mln_ts_set(
            env, result, "kind", mln_ts_text(env, "dxgiSharedTexture", 17)
          ))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_dxgi_shared_texture_frame(
              env, &(source->data.dxgi_shared_texture),
              sizeof(source->data.dxgi_shared_texture)
            )
          ))
        return NULL;
      return result;
    default:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "unknown", 7)))
        return NULL;
      if (!mln_ts_set(
            env, result, "tag", mln_ts_number(env, (double)source->kind)
          ))
        return NULL;
      // The bytes of the whole record, as far as its stride reaches.
      if (!mln_ts_set(env, result, "bytes", mln_ts_bytes(env, source, size)))
        return NULL;
      return result;
  }
}

napi_value mln_ts_read_image_content(
  napi_env env, const mln_image_content* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "left", mln_ts_number(env, (double)(source->left))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "top", mln_ts_number(env, (double)(source->top))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "right", mln_ts_number(env, (double)(source->right))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "bottom", mln_ts_number(env, (double)(source->bottom))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_image_stretch(
  napi_env env, const mln_image_stretch* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "from", mln_ts_number(env, (double)(source->from))
      ))
    return NULL;
  if (!mln_ts_set(env, result, "to", mln_ts_number(env, (double)(source->to))))
    return NULL;
  return result;
}

napi_value mln_ts_read_io_surface_frame(
  napi_env env, const mln_io_surface_frame* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "surface",
        mln_ts_u64(env, (uint64_t)(uintptr_t)(source->surface))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_items_lat_lng(
  napi_env env, mln_lat_lng const* items, size_t count
) {
  napi_value result = mln_ts_array(env, count);
  if (result == NULL) return NULL;
  for (size_t index = 0; index < count; index++) {
    napi_value element =
      mln_ts_read_lat_lng(env, &(items[index]), sizeof(items[index]));
    if (element == NULL) return NULL;
    if (!mln_ts_set_index(env, result, (uint32_t)index, element)) return NULL;
  }
  return result;
}

napi_value mln_ts_read_items_projected_point(
  napi_env env, mln_projected_point const* items, size_t count
) {
  napi_value result = mln_ts_array(env, count);
  if (result == NULL) return NULL;
  for (size_t index = 0; index < count; index++) {
    napi_value element =
      mln_ts_read_projected_point(env, &(items[index]), sizeof(items[index]));
    if (element == NULL) return NULL;
    if (!mln_ts_set_index(env, result, (uint32_t)index, element)) return NULL;
  }
  return result;
}

napi_value mln_ts_read_items_world_point(
  napi_env env, mln_world_point const* items, size_t count
) {
  napi_value result = mln_ts_array(env, count);
  if (result == NULL) return NULL;
  for (size_t index = 0; index < count; index++) {
    napi_value element =
      mln_ts_read_world_point(env, &(items[index]), sizeof(items[index]));
    if (element == NULL) return NULL;
    if (!mln_ts_set_index(env, result, (uint32_t)index, element)) return NULL;
  }
  return result;
}

napi_value mln_ts_read_json_value(
  napi_env env, const mln_json_value* source, size_t size
) {
  return mln_ts_read_json_value_data(env, source, size);
}

napi_value mln_ts_read_json_value_data(
  napi_env env, const mln_json_value* source, size_t size
) {
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  switch (source->kind) {
    case MLN_JSON_VALUE_KIND_TEXT:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "text", 4)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_json(env, (source->data.text).data, (source->data.text).size)
          ))
        return NULL;
      return result;
    case MLN_JSON_VALUE_KIND_WIRE:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "wire", 4)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_bytes(
              env, (source->data.wire).data, (source->data.wire).size
            )
          ))
        return NULL;
      return result;
    default:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "unknown", 7)))
        return NULL;
      if (!mln_ts_set(
            env, result, "tag", mln_ts_number(env, (double)source->kind)
          ))
        return NULL;
      // The bytes of the whole record, as far as its stride reaches.
      if (!mln_ts_set(env, result, "bytes", mln_ts_bytes(env, source, size)))
        return NULL;
      return result;
  }
}

napi_value mln_ts_read_lat_lng(
  napi_env env, const mln_lat_lng* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "latitude", mln_ts_number(env, (double)(source->latitude))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "longitude",
        mln_ts_number(env, (double)(source->longitude))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_lat_lng_bounds(
  napi_env env, const mln_lat_lng_bounds* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "southwest",
        mln_ts_read_lat_lng(
          env, &(source->southwest), sizeof(source->southwest)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "northeast",
        mln_ts_read_lat_lng(
          env, &(source->northeast), sizeof(source->northeast)
        )
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_library_capabilities(
  napi_env env, const mln_library_capabilities* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "renderBackends",
        mln_ts_number(env, (double)(source->render_backends))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "openGlContextProviders",
        mln_ts_number(env, (double)(source->open_gl_context_providers))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_logical_extent(
  napi_env env, const mln_logical_extent* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "width", mln_ts_number(env, (double)(source->width))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "height", mln_ts_number(env, (double)(source->height))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "scaleFactor",
        mln_ts_number(env, (double)(source->scale_factor))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_map_snapshot(
  napi_env env, const mln_map_snapshot* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "generation",
        mln_ts_u64(env, (uint64_t)(source->generation))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "fullyLoaded", mln_ts_bool(env, source->fully_loaded)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "gestureInProgress",
        mln_ts_bool(env, source->gesture_in_progress)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "transitionInProgress",
        mln_ts_bool(env, source->transition_in_progress)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "eventMask",
        mln_ts_u64(env, (uint64_t)(source->event_mask))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "latestRenderUpdateGeneration",
        mln_ts_u64(env, (uint64_t)(source->latest_render_update_generation))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "tile",
        mln_ts_read_map_tile_settings(
          env, &(source->tile), sizeof(source->tile)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "cameraSettings",
        mln_ts_read_camera_settings(
          env, &(source->camera_settings), sizeof(source->camera_settings)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "freeCamera",
        mln_ts_read_free_camera(
          env, &(source->free_camera), sizeof(source->free_camera)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "view",
        mln_ts_read_map_view(env, &(source->view), sizeof(source->view))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "globeRendering", mln_ts_bool(env, source->globe_rendering)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "transitions",
        mln_ts_read_map_transition_settings(
          env, &(source->transitions), sizeof(source->transitions)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "northDirection",
        mln_ts_read_north_direction(
          env, &(source->north_direction), sizeof(source->north_direction)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "clearColor",
        mln_ts_read_color(
          env, &(source->clear_color), sizeof(source->clear_color)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "antialiasingSampleCount",
        mln_ts_number(env, (double)(source->antialiasing_sample_count))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_map_tile_settings(
  napi_env env, const mln_map_tile_settings* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "prefetchZoomDelta",
        mln_ts_number(env, (double)(source->prefetch_zoom_delta))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "lodZoomTolerance",
        mln_ts_number(env, (double)(source->lod_zoom_tolerance))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "lodZoomShift",
        mln_ts_number(env, (double)(source->lod_zoom_shift))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_map_transition_settings(
  napi_env env, const mln_map_transition_settings* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "easing",
        mln_ts_read_unit_bezier(env, &(source->easing), sizeof(source->easing))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "enablePlacementTransitions",
        mln_ts_bool(env, source->enable_placement_transitions)
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_map_view(
  napi_env env, const mln_map_view* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "camera",
        mln_ts_read_camera(env, &(source->camera), sizeof(source->camera))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "extent",
        mln_ts_read_logical_extent(
          env, &(source->extent), sizeof(source->extent)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "viewport",
        mln_ts_read_map_viewport(
          env, &(source->viewport), sizeof(source->viewport)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "projection",
        mln_ts_read_projection_definition(
          env, &(source->projection), sizeof(source->projection)
        )
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_map_viewport(
  napi_env env, const mln_map_viewport* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "padding",
        mln_ts_read_edge_insets(
          env, &(source->padding), sizeof(source->padding)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "northOrientation",
        mln_ts_number(env, (double)(source->north_orientation))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "frustumOffset",
        mln_ts_read_edge_insets(
          env, &(source->frustum_offset), sizeof(source->frustum_offset)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "centerClampedToGround",
        mln_ts_bool(env, source->center_clamped_to_ground)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "cameraProjection",
        mln_ts_read_camera_projection(
          env, &(source->camera_projection), sizeof(source->camera_projection)
        )
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_mat4(napi_env env, const mln_mat4* source, size_t size) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "x", mln_ts_read_vec4(env, &(source->x), sizeof(source->x))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "y", mln_ts_read_vec4(env, &(source->y), sizeof(source->y))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "z", mln_ts_read_vec4(env, &(source->z), sizeof(source->z))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "w", mln_ts_read_vec4(env, &(source->w), sizeof(source->w))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_metal_gpu_texture(
  napi_env env, const mln_metal_gpu_texture* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "texture",
        mln_ts_u64(env, (uint64_t)(uintptr_t)(source->texture))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_metal_texture_frame(
  napi_env env, const mln_metal_texture_frame* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "texture",
        mln_ts_u64(env, (uint64_t)(uintptr_t)(source->texture))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "device",
        mln_ts_u64(env, (uint64_t)(uintptr_t)(source->device))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "pixelFormat",
        mln_ts_u64(env, (uint64_t)(source->pixel_format))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "depthTexture",
        mln_ts_u64(env, (uint64_t)(uintptr_t)(source->depth_texture))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "depthPixelFormat",
        mln_ts_u64(env, (uint64_t)(source->depth_pixel_format))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_momentum_curve(
  napi_env env, const mln_momentum_curve* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "referenceSpeed",
        mln_ts_number(env, (double)(source->reference_speed))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "durationMs",
        mln_ts_number(env, (double)(source->duration_ms))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "durationExponent",
        mln_ts_number(env, (double)(source->duration_exponent))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "easing",
        mln_ts_read_unit_bezier(env, &(source->easing), sizeof(source->easing))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_momentum_friction(
  napi_env env, const mln_momentum_friction* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "halfLifeMs",
        mln_ts_number(env, (double)(source->half_life_ms))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "stopSpeed",
        mln_ts_number(env, (double)(source->stop_speed))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_network_state(
  napi_env env, const mln_network_state* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "mode", mln_ts_number(env, (double)(source->mode))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "status", mln_ts_number(env, (double)(source->status))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_north_direction(
  napi_env env, const mln_north_direction* source, size_t size
) {
  return mln_ts_read_north_direction_data(env, source, size);
}

napi_value mln_ts_read_north_direction_data(
  napi_env env, const mln_north_direction* source, size_t size
) {
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  switch (source->kind) {
    case MLN_NORTH_DIRECTION_ANGLE:
      if (!mln_ts_set(
            env, result, "kind", mln_ts_text(env, "angleDegrees", 12)
          ))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_number(env, (double)(source->data.angle_degrees))
          ))
        return NULL;
      return result;
    case MLN_NORTH_DIRECTION_AT_POLE:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "pole", 4)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_number(env, (double)(source->data.pole))
          ))
        return NULL;
      return result;
    case MLN_NORTH_DIRECTION_UNAVAILABLE:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "unavailable", 11)))
        return NULL;
      return result;
    default:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "unknown", 7)))
        return NULL;
      if (!mln_ts_set(
            env, result, "tag", mln_ts_number(env, (double)source->kind)
          ))
        return NULL;
      // The bytes of the whole record, as far as its stride reaches.
      if (!mln_ts_set(env, result, "bytes", mln_ts_bytes(env, source, size)))
        return NULL;
      return result;
  }
}

napi_value mln_ts_read_oblique_projection(
  napi_env env, const mln_oblique_projection* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "heightOffset",
        mln_ts_read_screen_point(
          env, &(source->height_offset), sizeof(source->height_offset)
        )
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_offline_region_definition(
  napi_env env, const mln_offline_region_definition* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "styleUrl",
        mln_ts_text(env, (source->style_url).data, (source->style_url).size)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "minZoom", mln_ts_number(env, (double)(source->min_zoom))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "maxZoom", mln_ts_number(env, (double)(source->max_zoom))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "pixelRatio",
        mln_ts_number(env, (double)(source->pixel_ratio))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "includeIdeographs",
        mln_ts_bool(env, source->include_ideographs)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "shape",
        mln_ts_read_offline_region_definition_shape(env, source, size)
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_offline_region_definition_shape(
  napi_env env, const mln_offline_region_definition* source, size_t size
) {
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  switch (source->type) {
    case MLN_OFFLINE_REGION_DEFINITION_TILE_PYRAMID:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "bounds", 6)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_lat_lng_bounds(
              env, &(source->shape.bounds), sizeof(source->shape.bounds)
            )
          ))
        return NULL;
      return result;
    case MLN_OFFLINE_REGION_DEFINITION_GEOMETRY:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "geometry", 8)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_json_value(
              env, &(source->shape.geometry), sizeof(source->shape.geometry)
            )
          ))
        return NULL;
      return result;
    default:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "unknown", 7)))
        return NULL;
      if (!mln_ts_set(
            env, result, "tag", mln_ts_number(env, (double)source->type)
          ))
        return NULL;
      // The bytes of the whole record, as far as its stride reaches.
      if (!mln_ts_set(env, result, "bytes", mln_ts_bytes(env, source, size)))
        return NULL;
      return result;
  }
}

napi_value mln_ts_read_offline_region_expiry(
  napi_env env, const mln_offline_region_expiry* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if ((source->fields & MLN_OFFLINE_REGION_EXPIRY_STALE_AFTER) != 0) {
    if (!mln_ts_set(
          env, result, "staleAfterUnixMs",
          mln_ts_i64(env, (int64_t)(source->stale_after_unix_ms))
        ))
      return NULL;
  }
  if ((source->fields & MLN_OFFLINE_REGION_EXPIRY_USABLE_OFFLINE_UNTIL) != 0) {
    if (!mln_ts_set(
          env, result, "usableOfflineUntilUnixMs",
          mln_ts_i64(env, (int64_t)(source->usable_offline_until_unix_ms))
        ))
      return NULL;
  }
  if (!mln_ts_set(
        env, result, "staleResourceCount",
        mln_ts_u64(env, (uint64_t)(source->stale_resource_count))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "unusableResourceCount",
        mln_ts_u64(env, (uint64_t)(source->unusable_resource_count))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_offline_region_info(
  napi_env env, const mln_offline_region_info* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(env, result, "id", mln_ts_i64(env, (int64_t)(source->id))))
    return NULL;
  if (!mln_ts_set(
        env, result, "definition",
        mln_ts_read_offline_region_definition(
          env, &(source->definition), sizeof(source->definition)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "metadata",
        mln_ts_bytes(env, source->metadata, (size_t)source->metadata_size)
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_offline_region_status(
  napi_env env, const mln_offline_region_status* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "downloadState",
        mln_ts_number(env, (double)(source->download_state))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "completedResourceCount",
        mln_ts_u64(env, (uint64_t)(source->completed_resource_count))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "completedResourceSize",
        mln_ts_u64(env, (uint64_t)(source->completed_resource_size))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "completedTileCount",
        mln_ts_u64(env, (uint64_t)(source->completed_tile_count))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "requiredTileCount",
        mln_ts_u64(env, (uint64_t)(source->required_tile_count))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "completedTileSize",
        mln_ts_u64(env, (uint64_t)(source->completed_tile_size))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "requiredResourceCount",
        mln_ts_u64(env, (uint64_t)(source->required_resource_count))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "requiredResourceCountIsPrecise",
        mln_ts_bool(env, source->required_resource_count_is_precise)
      ))
    return NULL;
  if (!mln_ts_set(env, result, "complete", mln_ts_bool(env, source->complete)))
    return NULL;
  return result;
}

napi_value mln_ts_read_opaque_fd_frame(
  napi_env env, const mln_opaque_fd_frame* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(env, result, "fd", mln_ts_number(env, (double)(source->fd))))
    return NULL;
  if (!mln_ts_set(
        env, result, "allocationSize",
        mln_ts_u64(env, (uint64_t)(source->allocation_size))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "dedicated", mln_ts_bool(env, source->dedicated)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "format", mln_ts_number(env, (double)(source->format))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "depthFd", mln_ts_number(env, (double)(source->depth_fd))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "depthAllocationSize",
        mln_ts_u64(env, (uint64_t)(source->depth_allocation_size))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "depthDedicated", mln_ts_bool(env, source->depth_dedicated)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "depthFormat",
        mln_ts_number(env, (double)(source->depth_format))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_opaque_fd_gpu_texture(
  napi_env env, const mln_opaque_fd_gpu_texture* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(env, result, "fd", mln_ts_number(env, (double)(source->fd))))
    return NULL;
  if (!mln_ts_set(
        env, result, "allocationSize",
        mln_ts_u64(env, (uint64_t)(source->allocation_size))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "dedicated", mln_ts_bool(env, source->dedicated)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "format", mln_ts_number(env, (double)(source->format))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_open_gl_gpu_texture(
  napi_env env, const mln_open_gl_gpu_texture* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "texture", mln_ts_number(env, (double)(source->texture))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_open_gl_texture_frame(
  napi_env env, const mln_open_gl_texture_frame* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "texture", mln_ts_number(env, (double)(source->texture))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "target", mln_ts_number(env, (double)(source->target))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "depthTexture",
        mln_ts_number(env, (double)(source->depth_texture))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "depthInternalFormat",
        mln_ts_number(env, (double)(source->depth_internal_format))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_pitch_limit(
  napi_env env, const mln_pitch_limit* source, size_t size
) {
  return mln_ts_read_pitch_limit_data(env, source, size);
}

napi_value mln_ts_read_pitch_limit_curve(
  napi_env env, const mln_pitch_limit_curve* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "lowZoom", mln_ts_number(env, (double)(source->low_zoom))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "highZoom", mln_ts_number(env, (double)(source->high_zoom))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "lowPitch", mln_ts_number(env, (double)(source->low_pitch))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "highPitch",
        mln_ts_number(env, (double)(source->high_pitch))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "curve",
        mln_ts_read_unit_bezier(env, &(source->curve), sizeof(source->curve))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_pitch_limit_data(
  napi_env env, const mln_pitch_limit* source, size_t size
) {
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  switch (source->kind) {
    case MLN_PITCH_LIMIT_KIND_FIXED:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "fixed", 5)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_number(env, (double)(source->data.fixed))
          ))
        return NULL;
      return result;
    case MLN_PITCH_LIMIT_KIND_CURVE:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "curve", 5)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_pitch_limit_curve(
              env, &(source->data.curve), sizeof(source->data.curve)
            )
          ))
        return NULL;
      return result;
    default:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "unknown", 7)))
        return NULL;
      if (!mln_ts_set(
            env, result, "tag", mln_ts_number(env, (double)source->kind)
          ))
        return NULL;
      // The bytes of the whole record, as far as its stride reaches.
      if (!mln_ts_set(env, result, "bytes", mln_ts_bytes(env, source, size)))
        return NULL;
      return result;
  }
}

napi_value mln_ts_read_plugin_tile_cancel_info(
  napi_env env, const mln_plugin_tile_cancel_info* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "sourceId",
        mln_ts_text(env, (source->source_id).data, (source->source_id).size)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "optionsJson",
        mln_ts_json(
          env, (source->options_json).data, (source->options_json).size
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "tileId",
        mln_ts_read_canonical_tile_id(
          env, &(source->tile_id), sizeof(source->tile_id)
        )
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_plugin_tile_fetch_info(
  napi_env env, const mln_plugin_tile_fetch_info* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "sourceId",
        mln_ts_text(env, (source->source_id).data, (source->source_id).size)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "optionsJson",
        mln_ts_json(
          env, (source->options_json).data, (source->options_json).size
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "tileId",
        mln_ts_read_canonical_tile_id(
          env, &(source->tile_id), sizeof(source->tile_id)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "necessity",
        mln_ts_number(env, (double)(source->necessity))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "projectionName",
        mln_ts_text(
          env, (source->projection_name).data, (source->projection_name).size
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "tileBounds",
        mln_ts_read_crs_bounds(
          env, &(source->tile_bounds), sizeof(source->tile_bounds)
        )
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_projected_point(
  napi_env env, const mln_projected_point* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "point",
        mln_ts_read_screen_point(env, &(source->point), sizeof(source->point))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "cameraDistance",
        mln_ts_number(env, (double)(source->camera_distance))
      ))
    return NULL;
  if (!mln_ts_set(env, result, "occluded", mln_ts_bool(env, source->occluded)))
    return NULL;
  return result;
}

napi_value mln_ts_read_projection_definition(
  napi_env env, const mln_projection_definition* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "from", mln_ts_inline_text(env, source->from, 128)
      ))
    return NULL;
  if (!mln_ts_set(env, result, "to", mln_ts_inline_text(env, source->to, 128)))
    return NULL;
  if (!mln_ts_set(
        env, result, "transition",
        mln_ts_number(env, (double)(source->transition))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_quaternion(
  napi_env env, const mln_quaternion* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(env, result, "x", mln_ts_number(env, (double)(source->x))))
    return NULL;
  if (!mln_ts_set(env, result, "y", mln_ts_number(env, (double)(source->y))))
    return NULL;
  if (!mln_ts_set(env, result, "z", mln_ts_number(env, (double)(source->z))))
    return NULL;
  if (!mln_ts_set(env, result, "w", mln_ts_number(env, (double)(source->w))))
    return NULL;
  return result;
}

napi_value mln_ts_read_render_abandon_result(
  napi_env env, const mln_render_abandon_result* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "disposition",
        mln_ts_number(env, (double)(source->disposition))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "quarantinedResourceCount",
        mln_ts_number(env, (double)(source->quarantined_resource_count))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_render_capabilities(
  napi_env env, const mln_render_capabilities* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "driver", mln_ts_number(env, (double)(source->driver))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "textureRingDepth",
        mln_ts_number(env, (double)(source->texture_ring_depth))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "flags", mln_ts_number(env, (double)(source->flags))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "producerSyncKind",
        mln_ts_number(env, (double)(source->producer_sync_kind))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "consumerSyncKinds",
        mln_ts_number(env, (double)(source->consumer_sync_kinds))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "exportKind",
        mln_ts_number(env, (double)(source->export_kind))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_render_frame_batch_view(
  napi_env env, const mln_render_frame_batch_view* source, size_t size
) {
  (void)size;
  return mln_ts_read_render_frame_batch_view_results(env, source);
}

napi_value mln_ts_read_render_frame_batch_view_results(
  napi_env env, const mln_render_frame_batch_view* source
) {
  size_t count = (size_t)source->result_count;
  size_t stride = (size_t)source->result_size;
  if (count > 0 && stride < sizeof(mln_render_frame_result)) {
    napi_throw_range_error(env, NULL, "native record stride is too small");
    return NULL;
  }
  napi_value result = mln_ts_array(env, count);
  if (result == NULL) return NULL;
  for (size_t index = 0; index < count; index++) {
    mln_render_frame_result const* item =
      (mln_render_frame_result const*)((const char*)source->results +
                                       index * stride);
    napi_value element = mln_ts_read_render_frame_result(env, item, stride);
    if (element == NULL) return NULL;
    if (!mln_ts_set_index(env, result, (uint32_t)index, element)) return NULL;
  }
  return result;
}

napi_value mln_ts_read_render_frame_result(
  napi_env env, const mln_render_frame_result* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "disposition",
        mln_ts_number(env, (double)(source->disposition))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "token", mln_ts_u64(env, (uint64_t)(source->token))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "mapUpdateGeneration",
        mln_ts_u64(env, (uint64_t)(source->map_update_generation))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "generation",
        mln_ts_u64(env, (uint64_t)(source->generation))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "frameGeneration",
        mln_ts_u64(env, (uint64_t)(source->frame_generation))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "needsRepaint", mln_ts_bool(env, source->needs_repaint)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "view",
        mln_ts_read_map_view(env, &(source->view), sizeof(source->view))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "frameTransform",
        mln_ts_read_frame_transform(
          env, &(source->frame_transform), sizeof(source->frame_transform)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "mode", mln_ts_number(env, (double)(source->mode))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_render_snapshot(
  napi_env env, const mln_render_snapshot* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "state", mln_ts_number(env, (double)(source->state))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "extent",
        mln_ts_read_logical_extent(
          env, &(source->extent), sizeof(source->extent)
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "generation",
        mln_ts_u64(env, (uint64_t)(source->generation))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "frameGeneration",
        mln_ts_u64(env, (uint64_t)(source->frame_generation))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "acquiredFrameCount",
        mln_ts_number(env, (double)(source->acquired_frame_count))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "failureStatus",
        mln_ts_number(env, (double)(source->failure_status))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "hasTarget", mln_ts_bool(env, source->has_target)
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_rendered_feature(
  napi_env env, const mln_rendered_feature* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "feature",
        mln_ts_json(env, (source->feature).data, (source->feature).size)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "layerId",
        mln_ts_text(env, (source->layer_id).data, (source->layer_id).size)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "sourceId",
        mln_ts_text(env, (source->source_id).data, (source->source_id).size)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "sourceLayerId",
        mln_ts_text(
          env, (source->source_layer_id).data, (source->source_layer_id).size
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "state",
        mln_ts_json(env, (source->state).data, (source->state).size)
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_rendering_stats(
  napi_env env, const mln_rendering_stats* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "encodingTimeMs",
        mln_ts_number(env, (double)(source->encoding_time_ms))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "renderingTimeMs",
        mln_ts_number(env, (double)(source->rendering_time_ms))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "frameCount",
        mln_ts_i64(env, (int64_t)(source->frame_count))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "drawCallCount",
        mln_ts_i64(env, (int64_t)(source->draw_call_count))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "totalDrawCallCount",
        mln_ts_i64(env, (int64_t)(source->total_draw_call_count))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_resource_range(
  napi_env env, const mln_resource_range* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "start", mln_ts_u64(env, (uint64_t)(source->start))
      ))
    return NULL;
  if (!mln_ts_set(env, result, "end", mln_ts_u64(env, (uint64_t)(source->end))))
    return NULL;
  return result;
}

napi_value mln_ts_read_resource_request_info(
  napi_env env, const mln_resource_request_info* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "requestedUrl",
        mln_ts_text(
          env, (source->requested_url).data, (source->requested_url).size
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "kind", mln_ts_number(env, (double)(source->kind))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "loadingMethod",
        mln_ts_number(env, (double)(source->loading_method))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "priority", mln_ts_number(env, (double)(source->priority))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "usage", mln_ts_number(env, (double)(source->usage))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "storagePolicy",
        mln_ts_number(env, (double)(source->storage_policy))
      ))
    return NULL;
  if ((source->fields & MLN_RESOURCE_REQUEST_RANGE) != 0) {
    if (!mln_ts_set(
          env, result, "range",
          mln_ts_read_resource_range(
            env, &(source->range), sizeof(source->range)
          )
        ))
      return NULL;
  }
  if ((source->fields & MLN_RESOURCE_REQUEST_PRIOR_MODIFIED) != 0) {
    if (!mln_ts_set(
          env, result, "priorModifiedUnixMs",
          mln_ts_i64(env, (int64_t)(source->prior_modified_unix_ms))
        ))
      return NULL;
  }
  if ((source->fields & MLN_RESOURCE_REQUEST_PRIOR_EXPIRES) != 0) {
    if (!mln_ts_set(
          env, result, "priorExpiresUnixMs",
          mln_ts_i64(env, (int64_t)(source->prior_expires_unix_ms))
        ))
      return NULL;
  }
  if (!mln_ts_set(
        env, result, "priorEtag",
        mln_ts_text(env, (source->prior_etag).data, (source->prior_etag).size)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "priorData",
        mln_ts_bytes(env, source->prior_data, (size_t)source->prior_data_size)
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_runtime_event(
  napi_env env, const mln_runtime_event* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "type", mln_ts_number(env, (double)(source->type))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "sourceType",
        mln_ts_number(env, (double)(source->source_type))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "source", mln_ts_u64(env, (uint64_t)(source->source))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "generation",
        mln_ts_u64(env, (uint64_t)(source->generation))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "message",
        mln_ts_text(env, (source->message).data, (source->message).size)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "payload",
        mln_ts_read_runtime_event_payload(env, source, size)
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_runtime_event_camera_change(
  napi_env env, const mln_runtime_event_camera_change* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "mode", mln_ts_number(env, (double)(source->mode))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "source", mln_ts_number(env, (double)(source->source))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "parts", mln_ts_number(env, (double)(source->parts))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "gestureInProgress",
        mln_ts_bool(env, source->gesture_in_progress)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "transitionInProgress",
        mln_ts_bool(env, source->transition_in_progress)
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_runtime_event_camera_motion(
  napi_env env, const mln_runtime_event_camera_motion* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "gestureInProgress",
        mln_ts_bool(env, source->gesture_in_progress)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "transitionInProgress",
        mln_ts_bool(env, source->transition_in_progress)
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_runtime_event_camera_notch(
  napi_env env, const mln_runtime_event_camera_notch* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "axis", mln_ts_number(env, (double)(source->axis))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "value", mln_ts_number(env, (double)(source->value))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "kind", mln_ts_number(env, (double)(source->kind))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "source", mln_ts_number(env, (double)(source->source))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_runtime_event_glyphs(
  napi_env env, const mln_runtime_event_glyphs* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "fontStack",
        mln_ts_read_runtime_event_glyphs_font_stack(env, source)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "first", mln_ts_number(env, (double)(source->first))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "last", mln_ts_number(env, (double)(source->last))
      ))
    return NULL;
  if (!mln_ts_set(env, result, "fontFace", mln_ts_bool(env, source->font_face)))
    return NULL;
  return result;
}

napi_value mln_ts_read_runtime_event_glyphs_font_stack(
  napi_env env, const mln_runtime_event_glyphs* source
) {
  size_t count = (size_t)source->font_count;
  size_t stride = sizeof(mln_buffer_view);
  if (count > 0 && stride < sizeof(mln_buffer_view)) {
    napi_throw_range_error(env, NULL, "native record stride is too small");
    return NULL;
  }
  napi_value result = mln_ts_array(env, count);
  if (result == NULL) return NULL;
  for (size_t index = 0; index < count; index++) {
    mln_buffer_view const* item =
      (mln_buffer_view const*)((const char*)source->font_stack +
                               index * stride);
    napi_value element = mln_ts_text(env, ((*item)).data, ((*item)).size);
    if (element == NULL) return NULL;
    if (!mln_ts_set_index(env, result, (uint32_t)index, element)) return NULL;
  }
  return result;
}

napi_value mln_ts_read_runtime_event_loading_failed(
  napi_env env, const mln_runtime_event_loading_failed* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "error", mln_ts_number(env, (double)(source->error))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_runtime_event_offline_region_response_error(
  napi_env env, const mln_runtime_event_offline_region_response_error* source,
  size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "regionId", mln_ts_i64(env, (int64_t)(source->region_id))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "reason", mln_ts_number(env, (double)(source->reason))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_runtime_event_offline_region_status(
  napi_env env, const mln_runtime_event_offline_region_status* source,
  size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "regionId", mln_ts_i64(env, (int64_t)(source->region_id))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "status",
        mln_ts_read_offline_region_status(
          env, &(source->status), sizeof(source->status)
        )
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_runtime_event_payload(
  napi_env env, const mln_runtime_event* source, size_t size
) {
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  switch (source->payload_type) {
    case MLN_RUNTIME_EVENT_PAYLOAD_CAMERA_CHANGE:
      if (!mln_ts_set(
            env, result, "kind", mln_ts_text(env, "cameraChange", 12)
          ))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_runtime_event_camera_change(
              env, &(source->payload.camera_change),
              sizeof(source->payload.camera_change)
            )
          ))
        return NULL;
      return result;
    case MLN_RUNTIME_EVENT_PAYLOAD_LOADING_FAILED:
      if (!mln_ts_set(
            env, result, "kind", mln_ts_text(env, "loadingFailed", 13)
          ))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_runtime_event_loading_failed(
              env, &(source->payload.loading_failed),
              sizeof(source->payload.loading_failed)
            )
          ))
        return NULL;
      return result;
    case MLN_RUNTIME_EVENT_PAYLOAD_RENDER_FRAME:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "renderFrame", 11)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_runtime_event_render_frame(
              env, &(source->payload.render_frame),
              sizeof(source->payload.render_frame)
            )
          ))
        return NULL;
      return result;
    case MLN_RUNTIME_EVENT_PAYLOAD_STYLE_IMAGE:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "styleImage", 10)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_runtime_event_style_image(
              env, &(source->payload.style_image),
              sizeof(source->payload.style_image)
            )
          ))
        return NULL;
      return result;
    case MLN_RUNTIME_EVENT_PAYLOAD_TILE_ACTION:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "tileAction", 10)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_runtime_event_tile_action(
              env, &(source->payload.tile_action),
              sizeof(source->payload.tile_action)
            )
          ))
        return NULL;
      return result;
    case MLN_RUNTIME_EVENT_PAYLOAD_SOURCE_CHANGED:
      if (!mln_ts_set(
            env, result, "kind", mln_ts_text(env, "sourceChanged", 13)
          ))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_runtime_event_source_changed(
              env, &(source->payload.source_changed),
              sizeof(source->payload.source_changed)
            )
          ))
        return NULL;
      return result;
    case MLN_RUNTIME_EVENT_PAYLOAD_OFFLINE_REGION_STATUS:
      if (!mln_ts_set(
            env, result, "kind", mln_ts_text(env, "offlineRegionStatus", 19)
          ))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_runtime_event_offline_region_status(
              env, &(source->payload.offline_region_status),
              sizeof(source->payload.offline_region_status)
            )
          ))
        return NULL;
      return result;
    case MLN_RUNTIME_EVENT_PAYLOAD_OFFLINE_REGION_RESPONSE_ERROR:
      if (!mln_ts_set(
            env, result, "kind",
            mln_ts_text(env, "offlineRegionResponseError", 26)
          ))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_runtime_event_offline_region_response_error(
              env, &(source->payload.offline_region_response_error),
              sizeof(source->payload.offline_region_response_error)
            )
          ))
        return NULL;
      return result;
    case MLN_RUNTIME_EVENT_PAYLOAD_GLYPHS:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "glyphs", 6)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_runtime_event_glyphs(
              env, &(source->payload.glyphs), sizeof(source->payload.glyphs)
            )
          ))
        return NULL;
      return result;
    case MLN_RUNTIME_EVENT_PAYLOAD_SPRITE:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "sprite", 6)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_runtime_event_sprite(
              env, &(source->payload.sprite), sizeof(source->payload.sprite)
            )
          ))
        return NULL;
      return result;
    case MLN_RUNTIME_EVENT_PAYLOAD_CAMERA_NOTCH:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "cameraNotch", 11)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_runtime_event_camera_notch(
              env, &(source->payload.camera_notch),
              sizeof(source->payload.camera_notch)
            )
          ))
        return NULL;
      return result;
    case MLN_RUNTIME_EVENT_PAYLOAD_CAMERA_MOTION:
      if (!mln_ts_set(
            env, result, "kind", mln_ts_text(env, "cameraMotion", 12)
          ))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_runtime_event_camera_motion(
              env, &(source->payload.camera_motion),
              sizeof(source->payload.camera_motion)
            )
          ))
        return NULL;
      return result;
    case MLN_RUNTIME_EVENT_PAYLOAD_STYLE_LOADED:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "styleLoaded", 11)))
        return NULL;
      if (!mln_ts_set(
            env, result, "value",
            mln_ts_read_runtime_event_style_loaded(
              env, &(source->payload.style_loaded),
              sizeof(source->payload.style_loaded)
            )
          ))
        return NULL;
      return result;
    case MLN_RUNTIME_EVENT_PAYLOAD_NONE:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "none", 4)))
        return NULL;
      return result;
    default:
      if (!mln_ts_set(env, result, "kind", mln_ts_text(env, "unknown", 7)))
        return NULL;
      if (!mln_ts_set(
            env, result, "tag", mln_ts_number(env, (double)source->payload_type)
          ))
        return NULL;
      // The bytes of the whole record, as far as its stride reaches.
      if (!mln_ts_set(env, result, "bytes", mln_ts_bytes(env, source, size)))
        return NULL;
      return result;
  }
}

napi_value mln_ts_read_runtime_event_render_frame(
  napi_env env, const mln_runtime_event_render_frame* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "mode", mln_ts_number(env, (double)(source->mode))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "needsRepaint", mln_ts_bool(env, source->needs_repaint)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "placementChanged",
        mln_ts_bool(env, source->placement_changed)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "stats",
        mln_ts_read_rendering_stats(
          env, &(source->stats), sizeof(source->stats)
        )
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_runtime_event_source_changed(
  napi_env env, const mln_runtime_event_source_changed* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "sourceId",
        mln_ts_text(env, (source->source_id).data, (source->source_id).size)
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_runtime_event_sprite(
  napi_env env, const mln_runtime_event_sprite* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "id",
        mln_ts_text(env, (source->id).data, (source->id).size)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "url",
        mln_ts_text(env, (source->url).data, (source->url).size)
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_runtime_event_style_image(
  napi_env env, const mln_runtime_event_style_image* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "imageId",
        mln_ts_text(env, (source->image_id).data, (source->image_id).size)
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_runtime_event_style_loaded(
  napi_env env, const mln_runtime_event_style_loaded* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "warningCount",
        mln_ts_number(env, (double)(source->warning_count))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_runtime_event_tile_action(
  napi_env env, const mln_runtime_event_tile_action* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "sourceId",
        mln_ts_text(env, (source->source_id).data, (source->source_id).size)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "operation",
        mln_ts_number(env, (double)(source->operation))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "tileId",
        mln_ts_read_tile_id(env, &(source->tile_id), sizeof(source->tile_id))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_screen_box(
  napi_env env, const mln_screen_box* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "min",
        mln_ts_read_screen_point(env, &(source->min), sizeof(source->min))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "max",
        mln_ts_read_screen_point(env, &(source->max), sizeof(source->max))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_screen_point(
  napi_env env, const mln_screen_point* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(env, result, "x", mln_ts_number(env, (double)(source->x))))
    return NULL;
  if (!mln_ts_set(env, result, "y", mln_ts_number(env, (double)(source->y))))
    return NULL;
  return result;
}

napi_value mln_ts_read_source_feature(
  napi_env env, const mln_source_feature* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "feature",
        mln_ts_json(env, (source->feature).data, (source->feature).size)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "sourceLayerId",
        mln_ts_text(
          env, (source->source_layer_id).data, (source->source_layer_id).size
        )
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_style_expression_info(
  napi_env env, const mln_style_expression_info* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "isFeatureConstant",
        mln_ts_bool(env, source->is_feature_constant)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "isZoomConstant",
        mln_ts_bool(env, source->is_zoom_constant)
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_style_image_info(
  napi_env env, const mln_style_image_info* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "width", mln_ts_number(env, (double)(source->width))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "height", mln_ts_number(env, (double)(source->height))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "pixels",
        mln_ts_bytes(env, (source->pixels).data, (source->pixels).size)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "stretchX",
        mln_ts_read_style_image_info_stretch_x(env, source)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "stretchY",
        mln_ts_read_style_image_info_stretch_y(env, source)
      ))
    return NULL;
  if ((source->fields & MLN_STYLE_IMAGE_INFO_CONTENT) != 0) {
    if (!mln_ts_set(
          env, result, "content",
          mln_ts_read_image_content(
            env, &(source->content), sizeof(source->content)
          )
        ))
      return NULL;
  }
  if ((source->fields & MLN_STYLE_IMAGE_INFO_TEXT_FIT_WIDTH) != 0) {
    if (!mln_ts_set(
          env, result, "textFitWidth",
          mln_ts_number(env, (double)(source->text_fit_width))
        ))
      return NULL;
  }
  if ((source->fields & MLN_STYLE_IMAGE_INFO_TEXT_FIT_HEIGHT) != 0) {
    if (!mln_ts_set(
          env, result, "textFitHeight",
          mln_ts_number(env, (double)(source->text_fit_height))
        ))
      return NULL;
  }
  if (!mln_ts_set(
        env, result, "pixelRatio",
        mln_ts_number(env, (double)(source->pixel_ratio))
      ))
    return NULL;
  if (!mln_ts_set(env, result, "sdf", mln_ts_bool(env, source->sdf)))
    return NULL;
  if (!mln_ts_set(
        env, result, "keepUnused", mln_ts_bool(env, source->keep_unused)
      ))
    return NULL;
  if (!mln_ts_set(env, result, "dynamic", mln_ts_bool(env, source->dynamic)))
    return NULL;
  return result;
}

napi_value mln_ts_read_style_image_info_stretch_x(
  napi_env env, const mln_style_image_info* source
) {
  size_t count = (size_t)source->stretch_x_count;
  size_t stride = sizeof(mln_image_stretch);
  if (count > 0 && stride < sizeof(mln_image_stretch)) {
    napi_throw_range_error(env, NULL, "native record stride is too small");
    return NULL;
  }
  napi_value result = mln_ts_array(env, count);
  if (result == NULL) return NULL;
  for (size_t index = 0; index < count; index++) {
    mln_image_stretch const* item =
      (mln_image_stretch const*)((const char*)source->stretch_x +
                                 index * stride);
    napi_value element = mln_ts_read_image_stretch(env, item, stride);
    if (element == NULL) return NULL;
    if (!mln_ts_set_index(env, result, (uint32_t)index, element)) return NULL;
  }
  return result;
}

napi_value mln_ts_read_style_image_info_stretch_y(
  napi_env env, const mln_style_image_info* source
) {
  size_t count = (size_t)source->stretch_y_count;
  size_t stride = sizeof(mln_image_stretch);
  if (count > 0 && stride < sizeof(mln_image_stretch)) {
    napi_throw_range_error(env, NULL, "native record stride is too small");
    return NULL;
  }
  napi_value result = mln_ts_array(env, count);
  if (result == NULL) return NULL;
  for (size_t index = 0; index < count; index++) {
    mln_image_stretch const* item =
      (mln_image_stretch const*)((const char*)source->stretch_y +
                                 index * stride);
    napi_value element = mln_ts_read_image_stretch(env, item, stride);
    if (element == NULL) return NULL;
    if (!mln_ts_set_index(env, result, (uint32_t)index, element)) return NULL;
  }
  return result;
}

napi_value mln_ts_read_style_layer_info(
  napi_env env, const mln_style_layer_info* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "id",
        mln_ts_text(env, (source->id).data, (source->id).size)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "type",
        mln_ts_text(env, (source->type).data, (source->type).size)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "sourceId",
        mln_ts_text(env, (source->source_id).data, (source->source_id).size)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "sourceLayer",
        mln_ts_text(
          env, (source->source_layer).data, (source->source_layer).size
        )
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "minZoom", mln_ts_number(env, (double)(source->min_zoom))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "maxZoom", mln_ts_number(env, (double)(source->max_zoom))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "visibility",
        mln_ts_number(env, (double)(source->visibility))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_texture_image_info(
  napi_env env, const mln_texture_image_info* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "width", mln_ts_number(env, (double)(source->width))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "height", mln_ts_number(env, (double)(source->height))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "stride", mln_ts_number(env, (double)(source->stride))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "byteLength",
        mln_ts_u64(env, (uint64_t)(source->byte_length))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_texture_readback_result(
  napi_env env, const mln_texture_readback_result* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "data",
        mln_ts_bytes(env, (source->data).data, (source->data).size)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "info",
        mln_ts_read_texture_image_info(
          env, &(source->info), sizeof(source->info)
        )
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_tile_id(
  napi_env env, const mln_tile_id* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "overscaledZ",
        mln_ts_number(env, (double)(source->overscaled_z))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "canonicalZ",
        mln_ts_number(env, (double)(source->canonical_z))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "canonicalX",
        mln_ts_number(env, (double)(source->canonical_x))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "canonicalY",
        mln_ts_number(env, (double)(source->canonical_y))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_unit_bezier(
  napi_env env, const mln_unit_bezier* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(env, result, "x1", mln_ts_number(env, (double)(source->x1))))
    return NULL;
  if (!mln_ts_set(env, result, "y1", mln_ts_number(env, (double)(source->y1))))
    return NULL;
  if (!mln_ts_set(env, result, "x2", mln_ts_number(env, (double)(source->x2))))
    return NULL;
  if (!mln_ts_set(env, result, "y2", mln_ts_number(env, (double)(source->y2))))
    return NULL;
  return result;
}

napi_value mln_ts_read_vec3(napi_env env, const mln_vec3* source, size_t size) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(env, result, "x", mln_ts_number(env, (double)(source->x))))
    return NULL;
  if (!mln_ts_set(env, result, "y", mln_ts_number(env, (double)(source->y))))
    return NULL;
  if (!mln_ts_set(env, result, "z", mln_ts_number(env, (double)(source->z))))
    return NULL;
  return result;
}

napi_value mln_ts_read_vec4(napi_env env, const mln_vec4* source, size_t size) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(env, result, "x", mln_ts_number(env, (double)(source->x))))
    return NULL;
  if (!mln_ts_set(env, result, "y", mln_ts_number(env, (double)(source->y))))
    return NULL;
  if (!mln_ts_set(env, result, "z", mln_ts_number(env, (double)(source->z))))
    return NULL;
  if (!mln_ts_set(env, result, "w", mln_ts_number(env, (double)(source->w))))
    return NULL;
  return result;
}

napi_value mln_ts_read_view_bearing_result(
  napi_env env, const mln_view_bearing_result* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "hasBearing", mln_ts_bool(env, source->has_bearing)
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "bearing", mln_ts_number(env, (double)(source->bearing))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_view_location_info(
  napi_env env, const mln_view_location_info* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "isGeographic", mln_ts_bool(env, source->is_geographic)
      ))
    return NULL;
  if ((source->fields & MLN_VIEW_LOCATION_INFO_OCCLUDED) != 0) {
    if (!mln_ts_set(
          env, result, "occluded", mln_ts_bool(env, source->occluded)
        ))
      return NULL;
  }
  if ((source->fields & MLN_VIEW_LOCATION_INFO_TERRAIN_ELEVATION) != 0) {
    if (!mln_ts_set(
          env, result, "elevationMeters",
          mln_ts_number(env, (double)(source->elevation_meters))
        ))
      return NULL;
  }
  if ((source->fields & MLN_VIEW_LOCATION_INFO_METERS_PER_PIXEL) != 0) {
    if (!mln_ts_set(
          env, result, "metersPerPixel",
          mln_ts_number(env, (double)(source->meters_per_pixel))
        ))
      return NULL;
  }
  if ((source->fields & MLN_VIEW_LOCATION_INFO_NORTH_DIRECTION) != 0) {
    if (!mln_ts_set(
          env, result, "northDirection",
          mln_ts_read_north_direction(
            env, &(source->north_direction), sizeof(source->north_direction)
          )
        ))
      return NULL;
  }
  return result;
}

napi_value mln_ts_read_vulkan_context_descriptor(
  napi_env env, const mln_vulkan_context_descriptor* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "instance",
        mln_ts_u64(env, (uint64_t)(uintptr_t)(source->instance))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "physicalDevice",
        mln_ts_u64(env, (uint64_t)(uintptr_t)(source->physical_device))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "device",
        mln_ts_u64(env, (uint64_t)(uintptr_t)(source->device))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "graphicsQueue",
        mln_ts_u64(env, (uint64_t)(uintptr_t)(source->graphics_queue))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "graphicsQueueFamilyIndex",
        mln_ts_number(env, (double)(source->graphics_queue_family_index))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "getInstanceProcAddr",
        mln_ts_u64(env, (uint64_t)(uintptr_t)(source->get_instance_proc_addr))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "getDeviceProcAddr",
        mln_ts_u64(env, (uint64_t)(uintptr_t)(source->get_device_proc_addr))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_vulkan_gpu_texture(
  napi_env env, const mln_vulkan_gpu_texture* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "image", mln_ts_u64(env, (uint64_t)(source->image))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "imageView",
        mln_ts_u64(env, (uint64_t)(source->image_view))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "format", mln_ts_number(env, (double)(source->format))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "initialLayout",
        mln_ts_number(env, (double)(source->initial_layout))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_vulkan_texture_frame(
  napi_env env, const mln_vulkan_texture_frame* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "image", mln_ts_u64(env, (uint64_t)(source->image))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "imageView",
        mln_ts_u64(env, (uint64_t)(source->image_view))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "device",
        mln_ts_u64(env, (uint64_t)(uintptr_t)(source->device))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "format", mln_ts_number(env, (double)(source->format))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "layout", mln_ts_number(env, (double)(source->layout))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "depthImage",
        mln_ts_u64(env, (uint64_t)(source->depth_image))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "depthImageView",
        mln_ts_u64(env, (uint64_t)(source->depth_image_view))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "depthFormat",
        mln_ts_number(env, (double)(source->depth_format))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "depthLayout",
        mln_ts_number(env, (double)(source->depth_layout))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_web_gl_gpu_texture(
  napi_env env, const mln_web_gl_gpu_texture* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "texture", mln_ts_number(env, (double)(source->texture))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_web_gl_texture_frame(
  napi_env env, const mln_web_gl_texture_frame* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "texture", mln_ts_number(env, (double)(source->texture))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "target", mln_ts_number(env, (double)(source->target))
      ))
    return NULL;
  if (!mln_ts_set(
        env, result, "depthTexture",
        mln_ts_number(env, (double)(source->depth_texture))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_web_gpu_gpu_texture(
  napi_env env, const mln_web_gpu_gpu_texture* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(
        env, result, "texture", mln_ts_number(env, (double)(source->texture))
      ))
    return NULL;
  return result;
}

napi_value mln_ts_read_world_point(
  napi_env env, const mln_world_point* source, size_t size
) {
  (void)size;
  napi_value result = mln_ts_object(env);
  if (result == NULL) return NULL;
  if (!mln_ts_set(env, result, "x", mln_ts_number(env, (double)(source->x))))
    return NULL;
  if (!mln_ts_set(env, result, "y", mln_ts_number(env, (double)(source->y))))
    return NULL;
  return result;
}

bool mln_ts_write_android_hardware_buffer_image_frame(
  mln_ts_call* call, napi_value value,
  mln_android_hardware_buffer_image_frame* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "buffer", &member)) return false;
  mln_ts_path(child, sizeof child, path, "buffer");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->buffer = (void*)(uintptr_t)number;
  }
  return true;
}

bool mln_ts_write_android_window_target(
  mln_ts_call* call, napi_value value, mln_android_window_target* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "logicalSize", &member)) return false;
  mln_ts_path(child, sizeof child, path, "logicalSize");
  memset(&out->logical_size, 0, sizeof out->logical_size);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_logical_size(call, member, &out->logical_size, child))
    return false;
  if (!mln_ts_member(call, value, "window", &member)) return false;
  mln_ts_path(child, sizeof child, path, "window");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->window = (void*)(uintptr_t)number;
  }
  return true;
}

bool mln_ts_write_animation_options(
  mln_ts_call* call, napi_value value, mln_animation_options* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "durationMs", &member)) return false;
  mln_ts_path(child, sizeof child, path, "durationMs");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->duration_ms = (double)number;
    }
    out->fields |= MLN_ANIMATION_OPTION_DURATION;
  }
  if (!mln_ts_member(call, value, "velocity", &member)) return false;
  mln_ts_path(child, sizeof child, path, "velocity");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->velocity = (double)number;
    }
    out->fields |= MLN_ANIMATION_OPTION_VELOCITY;
  }
  if (!mln_ts_member(call, value, "minZoom", &member)) return false;
  mln_ts_path(child, sizeof child, path, "minZoom");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->min_zoom = (double)number;
    }
    out->fields |= MLN_ANIMATION_OPTION_MIN_ZOOM;
  }
  if (!mln_ts_member(call, value, "maxDurationMs", &member)) return false;
  mln_ts_path(child, sizeof child, path, "maxDurationMs");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->max_duration_ms = (double)number;
    }
    out->fields |= MLN_ANIMATION_OPTION_MAX_DURATION;
  }
  if (!mln_ts_member(call, value, "easing", &member)) return false;
  mln_ts_path(child, sizeof child, path, "easing");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->easing, 0, sizeof out->easing);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_unit_bezier(call, member, &out->easing, child))
      return false;
    out->fields |= MLN_ANIMATION_OPTION_EASING;
  }
  if (!mln_ts_member(call, value, "transitionId", &member)) return false;
  mln_ts_path(child, sizeof child, path, "transitionId");
  if (!mln_ts_is_absent(call, member)) {
    {
      uint64_t number = 0;
      if (!mln_ts_read_u64(call, member, &number, child)) return false;
      out->transition_id = (uint64_t)number;
    }
    out->fields |= MLN_ANIMATION_OPTION_TRANSITION_ID;
  }
  if (!mln_ts_member(call, value, "endHandler", &member)) return false;
  mln_ts_path(child, sizeof child, path, "endHandler");
  if (!mln_ts_is_absent(call, member)) {
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_camera_transition_handler(
          call, member, &out->end_handler, child
        ))
      return false;
  }
  return true;
}

bool mln_ts_write_axis_detent(
  mln_ts_call* call, napi_value value, mln_axis_detent* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "spacing", &member)) return false;
  mln_ts_path(child, sizeof child, path, "spacing");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->spacing = (double)number;
  }
  if (!mln_ts_member(call, value, "offset", &member)) return false;
  mln_ts_path(child, sizeof child, path, "offset");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->offset = (double)number;
  }
  if (!mln_ts_member(call, value, "width", &member)) return false;
  mln_ts_path(child, sizeof child, path, "width");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->width = (double)number;
  }
  if (!mln_ts_member(call, value, "strength", &member)) return false;
  mln_ts_path(child, sizeof child, path, "strength");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->strength = (double)number;
  }
  if (!mln_ts_member(call, value, "snapTolerance", &member)) return false;
  mln_ts_path(child, sizeof child, path, "snapTolerance");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->snap_tolerance = (double)number;
  }
  if (!mln_ts_member(call, value, "snapDurationMs", &member)) return false;
  mln_ts_path(child, sizeof child, path, "snapDurationMs");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->snap_duration_ms = (double)number;
  }
  return true;
}

bool mln_ts_write_axis_elasticity(
  mln_ts_call* call, napi_value value, mln_axis_elasticity* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "maxOverscroll", &member)) return false;
  mln_ts_path(child, sizeof child, path, "maxOverscroll");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->max_overscroll = (double)number;
  }
  if (!mln_ts_member(call, value, "resistance", &member)) return false;
  mln_ts_path(child, sizeof child, path, "resistance");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->resistance = (double)number;
  }
  if (!mln_ts_member(call, value, "responseMs", &member)) return false;
  mln_ts_path(child, sizeof child, path, "responseMs");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->response_ms = (uint64_t)number;
  }
  if (!mln_ts_member(call, value, "dampingRatio", &member)) return false;
  mln_ts_path(child, sizeof child, path, "dampingRatio");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->damping_ratio = (double)number;
  }
  return true;
}

bool mln_ts_write_axis_momentum(
  mln_ts_call* call, napi_value value, mln_axis_momentum* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "data", &member)) return false;
  mln_ts_path(child, sizeof child, path, "data");
  if (!mln_ts_read_record(call, member, child)) return false;
  {
    static const char* const kinds[] = {"friction", "curve", "none"};
    napi_value arm;
    char arm_path[256];
    (void)arm;
    (void)arm_path;
    switch (mln_ts_read_kind(call, member, kinds, 3, child)) {
      case 0:
        out->model = MLN_MOMENTUM_MODEL_FRICTION;
        if (!mln_ts_member(call, member, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, child, "value");
        memset(&out->data.friction, 0, sizeof out->data.friction);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_momentum_friction(
              call, arm, &out->data.friction, arm_path
            ))
          return false;
        break;
      case 1:
        out->model = MLN_MOMENTUM_MODEL_CURVE;
        if (!mln_ts_member(call, member, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, child, "value");
        memset(&out->data.curve, 0, sizeof out->data.curve);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_momentum_curve(call, arm, &out->data.curve, arm_path))
          return false;
        break;
      case 2:
        out->model = MLN_MOMENTUM_MODEL_NONE;
        break;
      default:
        return false;
    }
  }
  if (!mln_ts_member(call, value, "minSpeed", &member)) return false;
  mln_ts_path(child, sizeof child, path, "minSpeed");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->min_speed = (double)number;
  }
  if (!mln_ts_member(call, value, "maxSpeed", &member)) return false;
  mln_ts_path(child, sizeof child, path, "maxSpeed");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->max_speed = (double)number;
  }
  if (!mln_ts_member(call, value, "maxDistance", &member)) return false;
  mln_ts_path(child, sizeof child, path, "maxDistance");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->max_distance = (double)number;
  }
  return true;
}

bool mln_ts_write_axis_notch(
  mln_ts_call* call, napi_value value, mln_axis_notch* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "spacing", &member)) return false;
  mln_ts_path(child, sizeof child, path, "spacing");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->spacing = (double)number;
  }
  if (!mln_ts_member(call, value, "offset", &member)) return false;
  mln_ts_path(child, sizeof child, path, "offset");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->offset = (double)number;
  }
  if (!mln_ts_member(call, value, "kind", &member)) return false;
  mln_ts_path(child, sizeof child, path, "kind");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->kind = (uint32_t)number;
  }
  return true;
}

bool mln_ts_write_axis_notches(
  mln_ts_call* call, napi_value value, mln_axis_notches* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "notches", &member)) return false;
  mln_ts_path(child, sizeof child, path, "notches");
  {
    mln_axis_notch* items = NULL;
    size_t count = 0;
    if (!mln_ts_write_list_axis_notch(call, member, 8, &items, &count, child))
      return false;
    for (size_t index = 0; index < count; index++)
      out->notches[index] = items[index];
    out->notch_count = (size_t)count;
  }
  return true;
}

bool mln_ts_write_bearing_limit(
  mln_ts_call* call, napi_value value, mln_bearing_limit* out, const char* path
) {
  if (!mln_ts_read_record(call, value, path)) return false;
  {
    static const char* const kinds[] = {"locked", "lockedBelow", "free"};
    napi_value arm;
    char arm_path[256];
    (void)arm;
    (void)arm_path;
    switch (mln_ts_read_kind(call, value, kinds, 3, path)) {
      case 0:
        out->kind = MLN_BEARING_LIMIT_KIND_LOCKED;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        {
          double number = 0;
          if (!mln_ts_read_double(call, arm, &number, arm_path)) return false;
          out->data.locked = (double)number;
        }
        break;
      case 1:
        out->kind = MLN_BEARING_LIMIT_KIND_LOCKED_BELOW;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.locked_below, 0, sizeof out->data.locked_below);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_bearing_limit_locked_below(
              call, arm, &out->data.locked_below, arm_path
            ))
          return false;
        break;
      case 2:
        out->kind = MLN_BEARING_LIMIT_KIND_FREE;
        break;
      default:
        return false;
    }
  }
  return true;
}

bool mln_ts_write_bearing_limit_locked_below(
  mln_ts_call* call, napi_value value, mln_bearing_limit_locked_below* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "minZoom", &member)) return false;
  mln_ts_path(child, sizeof child, path, "minZoom");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->min_zoom = (double)number;
  }
  if (!mln_ts_member(call, value, "bearing", &member)) return false;
  mln_ts_path(child, sizeof child, path, "bearing");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->bearing = (double)number;
  }
  return true;
}

bool mln_ts_write_camera(
  mln_ts_call* call, napi_value value, mln_camera* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "center", &member)) return false;
  mln_ts_path(child, sizeof child, path, "center");
  memset(&out->center, 0, sizeof out->center);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_lat_lng(call, member, &out->center, child)) return false;
  if (!mln_ts_member(call, value, "centerAltitude", &member)) return false;
  mln_ts_path(child, sizeof child, path, "centerAltitude");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->center_altitude = (double)number;
  }
  if (!mln_ts_member(call, value, "focus", &member)) return false;
  mln_ts_path(child, sizeof child, path, "focus");
  memset(&out->focus, 0, sizeof out->focus);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_focus(call, member, &out->focus, child)) return false;
  if (!mln_ts_member(call, value, "zoom", &member)) return false;
  mln_ts_path(child, sizeof child, path, "zoom");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->zoom = (double)number;
  }
  if (!mln_ts_member(call, value, "bearing", &member)) return false;
  mln_ts_path(child, sizeof child, path, "bearing");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->bearing = (double)number;
  }
  if (!mln_ts_member(call, value, "pitch", &member)) return false;
  mln_ts_path(child, sizeof child, path, "pitch");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->pitch = (double)number;
  }
  if (!mln_ts_member(call, value, "roll", &member)) return false;
  mln_ts_path(child, sizeof child, path, "roll");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->roll = (double)number;
  }
  if (!mln_ts_member(call, value, "fieldOfView", &member)) return false;
  mln_ts_path(child, sizeof child, path, "fieldOfView");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->field_of_view = (double)number;
  }
  return true;
}

bool mln_ts_write_camera_delta(
  mln_ts_call* call, napi_value value, mln_camera_delta* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "offset", &member)) return false;
  mln_ts_path(child, sizeof child, path, "offset");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->offset, 0, sizeof out->offset);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_screen_point(call, member, &out->offset, child))
      return false;
    out->fields |= MLN_CAMERA_DELTA_OFFSET;
  }
  if (!mln_ts_member(call, value, "scale", &member)) return false;
  mln_ts_path(child, sizeof child, path, "scale");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->scale = (double)number;
    }
    out->fields |= MLN_CAMERA_DELTA_SCALE;
  }
  if (!mln_ts_member(call, value, "bearing", &member)) return false;
  mln_ts_path(child, sizeof child, path, "bearing");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->bearing = (double)number;
    }
    out->fields |= MLN_CAMERA_DELTA_BEARING;
  }
  if (!mln_ts_member(call, value, "pitch", &member)) return false;
  mln_ts_path(child, sizeof child, path, "pitch");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->pitch = (double)number;
    }
    out->fields |= MLN_CAMERA_DELTA_PITCH;
  }
  if (!mln_ts_member(call, value, "anchor", &member)) return false;
  mln_ts_path(child, sizeof child, path, "anchor");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->anchor, 0, sizeof out->anchor);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_screen_point(call, member, &out->anchor, child))
      return false;
    out->fields |= MLN_CAMERA_DELTA_ANCHOR;
  }
  if (!mln_ts_member(call, value, "animation", &member)) return false;
  mln_ts_path(child, sizeof child, path, "animation");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->animation, 0, sizeof out->animation);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_animation_options(call, member, &out->animation, child))
      return false;
  }
  return true;
}

bool mln_ts_write_camera_detents(
  mln_ts_call* call, napi_value value, mln_camera_detents* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "zoom", &member)) return false;
  mln_ts_path(child, sizeof child, path, "zoom");
  memset(&out->zoom, 0, sizeof out->zoom);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_axis_detent(call, member, &out->zoom, child)) return false;
  if (!mln_ts_member(call, value, "bearing", &member)) return false;
  mln_ts_path(child, sizeof child, path, "bearing");
  memset(&out->bearing, 0, sizeof out->bearing);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_axis_detent(call, member, &out->bearing, child))
    return false;
  if (!mln_ts_member(call, value, "pitch", &member)) return false;
  mln_ts_path(child, sizeof child, path, "pitch");
  memset(&out->pitch, 0, sizeof out->pitch);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_axis_detent(call, member, &out->pitch, child)) return false;
  return true;
}

bool mln_ts_write_camera_elasticity(
  mln_ts_call* call, napi_value value, mln_camera_elasticity* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "zoom", &member)) return false;
  mln_ts_path(child, sizeof child, path, "zoom");
  memset(&out->zoom, 0, sizeof out->zoom);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_axis_elasticity(call, member, &out->zoom, child))
    return false;
  if (!mln_ts_member(call, value, "pitch", &member)) return false;
  mln_ts_path(child, sizeof child, path, "pitch");
  memset(&out->pitch, 0, sizeof out->pitch);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_axis_elasticity(call, member, &out->pitch, child))
    return false;
  if (!mln_ts_member(call, value, "bearing", &member)) return false;
  mln_ts_path(child, sizeof child, path, "bearing");
  memset(&out->bearing, 0, sizeof out->bearing);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_axis_elasticity(call, member, &out->bearing, child))
    return false;
  if (!mln_ts_member(call, value, "pan", &member)) return false;
  mln_ts_path(child, sizeof child, path, "pan");
  memset(&out->pan, 0, sizeof out->pan);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_axis_elasticity(call, member, &out->pan, child))
    return false;
  return true;
}

bool mln_ts_write_camera_fit_area(
  mln_ts_call* call, napi_value value, mln_camera_fit_area* out,
  const char* path
) {
  if (!mln_ts_read_record(call, value, path)) return false;
  {
    static const char* const kinds[] = {
      "bounds", "coordinates", "geometryJson"
    };
    napi_value arm;
    char arm_path[256];
    (void)arm;
    (void)arm_path;
    switch (mln_ts_read_kind(call, value, kinds, 3, path)) {
      case 0:
        out->kind = MLN_CAMERA_FIT_AREA_KIND_BOUNDS;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.bounds, 0, sizeof out->data.bounds);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_lat_lng_bounds(
              call, arm, &out->data.bounds, arm_path
            ))
          return false;
        break;
      case 1:
        out->kind = MLN_CAMERA_FIT_AREA_KIND_COORDINATES;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.coordinates, 0, sizeof out->data.coordinates);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_camera_fit_coordinates(
              call, arm, &out->data.coordinates, arm_path
            ))
          return false;
        break;
      case 2:
        out->kind = MLN_CAMERA_FIT_AREA_KIND_GEOMETRY_JSON;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.geometry_json, 0, sizeof out->data.geometry_json);
        out->data.geometry_json.size = sizeof out->data.geometry_json;
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_json_value(
              call, arm, &out->data.geometry_json, arm_path
            ))
          return false;
        break;
      default:
        return false;
    }
  }
  return true;
}

bool mln_ts_write_camera_fit_coordinates(
  mln_ts_call* call, napi_value value, mln_camera_fit_coordinates* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "coordinates", &member)) return false;
  mln_ts_path(child, sizeof child, path, "coordinates");
  if (!mln_ts_is_absent(call, member)) {
    {
      mln_lat_lng* items = NULL;
      size_t count = 0;
      if (!mln_ts_write_list_lat_lng(
            call, member, UINT32_MAX, &items, &count, child
          ))
        return false;
      out->coordinates = items;
      out->coordinate_count = (size_t)count;
    }
  }
  return true;
}

bool mln_ts_write_camera_fit_options(
  mln_ts_call* call, napi_value value, mln_camera_fit_options* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "margin", &member)) return false;
  mln_ts_path(child, sizeof child, path, "margin");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->margin, 0, sizeof out->margin);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_edge_insets(call, member, &out->margin, child))
      return false;
    out->fields |= MLN_CAMERA_FIT_OPTION_MARGIN;
  }
  if (!mln_ts_member(call, value, "focus", &member)) return false;
  mln_ts_path(child, sizeof child, path, "focus");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->focus, 0, sizeof out->focus);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_focus(call, member, &out->focus, child)) return false;
    out->fields |= MLN_CAMERA_FIT_OPTION_FOCUS;
  }
  if (!mln_ts_member(call, value, "center", &member)) return false;
  mln_ts_path(child, sizeof child, path, "center");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->center, 0, sizeof out->center);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_lat_lng(call, member, &out->center, child)) return false;
    out->fields |= MLN_CAMERA_FIT_OPTION_CENTER;
  }
  if (!mln_ts_member(call, value, "bearing", &member)) return false;
  mln_ts_path(child, sizeof child, path, "bearing");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->bearing = (double)number;
    }
    out->fields |= MLN_CAMERA_FIT_OPTION_BEARING;
  }
  if (!mln_ts_member(call, value, "pitch", &member)) return false;
  mln_ts_path(child, sizeof child, path, "pitch");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->pitch = (double)number;
    }
    out->fields |= MLN_CAMERA_FIT_OPTION_PITCH;
  }
  if (!mln_ts_member(call, value, "maxZoom", &member)) return false;
  mln_ts_path(child, sizeof child, path, "maxZoom");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->max_zoom = (double)number;
    }
    out->fields |= MLN_CAMERA_FIT_OPTION_MAX_ZOOM;
  }
  return true;
}

bool mln_ts_write_camera_fit_update(
  mln_ts_call* call, napi_value value, mln_camera_fit_update* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "mode", &member)) return false;
  mln_ts_path(child, sizeof child, path, "mode");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->mode = (mln_camera_update_mode)number;
    }
  }
  if (!mln_ts_member(call, value, "fit", &member)) return false;
  mln_ts_path(child, sizeof child, path, "fit");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->fit, 0, sizeof out->fit);
    out->fit.size = sizeof out->fit;
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_camera_fit_options(call, member, &out->fit, child))
      return false;
  }
  if (!mln_ts_member(call, value, "animation", &member)) return false;
  mln_ts_path(child, sizeof child, path, "animation");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->animation, 0, sizeof out->animation);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_animation_options(call, member, &out->animation, child))
      return false;
  }
  return true;
}

bool mln_ts_write_camera_momentum(
  mln_ts_call* call, napi_value value, mln_camera_momentum* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "pan", &member)) return false;
  mln_ts_path(child, sizeof child, path, "pan");
  memset(&out->pan, 0, sizeof out->pan);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_axis_momentum(call, member, &out->pan, child)) return false;
  if (!mln_ts_member(call, value, "zoom", &member)) return false;
  mln_ts_path(child, sizeof child, path, "zoom");
  memset(&out->zoom, 0, sizeof out->zoom);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_axis_momentum(call, member, &out->zoom, child))
    return false;
  if (!mln_ts_member(call, value, "bearing", &member)) return false;
  mln_ts_path(child, sizeof child, path, "bearing");
  memset(&out->bearing, 0, sizeof out->bearing);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_axis_momentum(call, member, &out->bearing, child))
    return false;
  if (!mln_ts_member(call, value, "pitch", &member)) return false;
  mln_ts_path(child, sizeof child, path, "pitch");
  memset(&out->pitch, 0, sizeof out->pitch);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_axis_momentum(call, member, &out->pitch, child))
    return false;
  return true;
}

bool mln_ts_write_camera_notches(
  mln_ts_call* call, napi_value value, mln_camera_notches* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "zoom", &member)) return false;
  mln_ts_path(child, sizeof child, path, "zoom");
  memset(&out->zoom, 0, sizeof out->zoom);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_axis_notches(call, member, &out->zoom, child)) return false;
  if (!mln_ts_member(call, value, "bearing", &member)) return false;
  mln_ts_path(child, sizeof child, path, "bearing");
  memset(&out->bearing, 0, sizeof out->bearing);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_axis_notches(call, member, &out->bearing, child))
    return false;
  if (!mln_ts_member(call, value, "pitch", &member)) return false;
  mln_ts_path(child, sizeof child, path, "pitch");
  memset(&out->pitch, 0, sizeof out->pitch);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_axis_notches(call, member, &out->pitch, child))
    return false;
  return true;
}

bool mln_ts_write_camera_options(
  mln_ts_call* call, napi_value value, mln_camera_options* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "center", &member)) return false;
  mln_ts_path(child, sizeof child, path, "center");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->center, 0, sizeof out->center);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_lat_lng(call, member, &out->center, child)) return false;
    out->fields |= MLN_CAMERA_OPTION_CENTER;
  }
  if (!mln_ts_member(call, value, "centerAltitude", &member)) return false;
  mln_ts_path(child, sizeof child, path, "centerAltitude");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->center_altitude = (double)number;
    }
    out->fields |= MLN_CAMERA_OPTION_CENTER_ALTITUDE;
  }
  if (!mln_ts_member(call, value, "focus", &member)) return false;
  mln_ts_path(child, sizeof child, path, "focus");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->focus, 0, sizeof out->focus);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_focus(call, member, &out->focus, child)) return false;
    out->fields |= MLN_CAMERA_OPTION_FOCUS;
  }
  if (!mln_ts_member(call, value, "anchor", &member)) return false;
  mln_ts_path(child, sizeof child, path, "anchor");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->anchor, 0, sizeof out->anchor);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_screen_point(call, member, &out->anchor, child))
      return false;
    out->fields |= MLN_CAMERA_OPTION_ANCHOR;
  }
  if (!mln_ts_member(call, value, "zoom", &member)) return false;
  mln_ts_path(child, sizeof child, path, "zoom");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->zoom = (double)number;
    }
    out->fields |= MLN_CAMERA_OPTION_ZOOM;
  }
  if (!mln_ts_member(call, value, "bearing", &member)) return false;
  mln_ts_path(child, sizeof child, path, "bearing");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->bearing = (double)number;
    }
    out->fields |= MLN_CAMERA_OPTION_BEARING;
  }
  if (!mln_ts_member(call, value, "pitch", &member)) return false;
  mln_ts_path(child, sizeof child, path, "pitch");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->pitch = (double)number;
    }
    out->fields |= MLN_CAMERA_OPTION_PITCH;
  }
  if (!mln_ts_member(call, value, "roll", &member)) return false;
  mln_ts_path(child, sizeof child, path, "roll");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->roll = (double)number;
    }
    out->fields |= MLN_CAMERA_OPTION_ROLL;
  }
  if (!mln_ts_member(call, value, "fieldOfView", &member)) return false;
  mln_ts_path(child, sizeof child, path, "fieldOfView");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->field_of_view = (double)number;
    }
    out->fields |= MLN_CAMERA_OPTION_FOV;
  }
  return true;
}

bool mln_ts_write_camera_projection(
  mln_ts_call* call, napi_value value, mln_camera_projection* out,
  const char* path
) {
  if (!mln_ts_read_record(call, value, path)) return false;
  {
    static const char* const kinds[] = {"oblique", "perspective"};
    napi_value arm;
    char arm_path[256];
    (void)arm;
    (void)arm_path;
    switch (mln_ts_read_kind(call, value, kinds, 2, path)) {
      case 0:
        out->kind = MLN_CAMERA_PROJECTION_KIND_OBLIQUE;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.oblique, 0, sizeof out->data.oblique);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_oblique_projection(
              call, arm, &out->data.oblique, arm_path
            ))
          return false;
        break;
      case 1:
        out->kind = MLN_CAMERA_PROJECTION_KIND_PERSPECTIVE;
        break;
      default:
        return false;
    }
  }
  return true;
}

bool mln_ts_write_camera_transition_handler(
  mln_ts_call* call, napi_value value, mln_camera_transition_handler* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "callback", &member)) return false;
  mln_ts_path(child, sizeof child, path, "callback");
  bool has_callback = !mln_ts_is_absent(call, member);
  if (has_callback && !mln_ts_read_function(call, member, child)) return false;
  if (has_callback) {
    if (!mln_ts_read_registration(
          call, value, &(*out).user_data, &(*out).release_user_data,
          &(*out).queue
        ))
      return false;
    (*out).callback = mln_ts_dispatch_camera_transition_end_callback;
  }
  return true;
}

bool mln_ts_write_camera_update(
  mln_ts_call* call, napi_value value, mln_camera_update* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "mode", &member)) return false;
  mln_ts_path(child, sizeof child, path, "mode");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->mode = (mln_camera_update_mode)number;
    }
  }
  if (!mln_ts_member(call, value, "camera", &member)) return false;
  mln_ts_path(child, sizeof child, path, "camera");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->camera, 0, sizeof out->camera);
    out->camera.size = sizeof out->camera;
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_camera_options(call, member, &out->camera, child))
      return false;
  }
  if (!mln_ts_member(call, value, "animation", &member)) return false;
  mln_ts_path(child, sizeof child, path, "animation");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->animation, 0, sizeof out->animation);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_animation_options(call, member, &out->animation, child))
      return false;
  }
  return true;
}

bool mln_ts_write_canonical_tile_id(
  mln_ts_call* call, napi_value value, mln_canonical_tile_id* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "z", &member)) return false;
  mln_ts_path(child, sizeof child, path, "z");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->z = (uint32_t)number;
  }
  if (!mln_ts_member(call, value, "x", &member)) return false;
  mln_ts_path(child, sizeof child, path, "x");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->x = (uint32_t)number;
  }
  if (!mln_ts_member(call, value, "y", &member)) return false;
  mln_ts_path(child, sizeof child, path, "y");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->y = (uint32_t)number;
  }
  return true;
}

bool mln_ts_write_cluster_feature_selection(
  mln_ts_call* call, napi_value value, mln_cluster_feature_selection* out,
  const char* path
) {
  if (!mln_ts_read_record(call, value, path)) return false;
  {
    static const char* const kinds[] = {"leaves", "children"};
    napi_value arm;
    char arm_path[256];
    (void)arm;
    (void)arm_path;
    switch (mln_ts_read_kind(call, value, kinds, 2, path)) {
      case 0:
        out->kind = MLN_CLUSTER_FEATURE_KIND_LEAVES;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.leaves, 0, sizeof out->data.leaves);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_cluster_leaf_page(
              call, arm, &out->data.leaves, arm_path
            ))
          return false;
        break;
      case 1:
        out->kind = MLN_CLUSTER_FEATURE_KIND_CHILDREN;
        break;
      default:
        return false;
    }
  }
  return true;
}

bool mln_ts_write_cluster_leaf_page(
  mln_ts_call* call, napi_value value, mln_cluster_leaf_page* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "limit", &member)) return false;
  mln_ts_path(child, sizeof child, path, "limit");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->limit = (uint32_t)number;
    }
  }
  if (!mln_ts_member(call, value, "offset", &member)) return false;
  mln_ts_path(child, sizeof child, path, "offset");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->offset = (uint32_t)number;
    }
  }
  return true;
}

bool mln_ts_write_color(
  mln_ts_call* call, napi_value value, mln_color* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "r", &member)) return false;
  mln_ts_path(child, sizeof child, path, "r");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->r = (float)number;
  }
  if (!mln_ts_member(call, value, "g", &member)) return false;
  mln_ts_path(child, sizeof child, path, "g");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->g = (float)number;
  }
  if (!mln_ts_member(call, value, "b", &member)) return false;
  mln_ts_path(child, sizeof child, path, "b");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->b = (float)number;
  }
  if (!mln_ts_member(call, value, "a", &member)) return false;
  mln_ts_path(child, sizeof child, path, "a");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->a = (float)number;
  }
  return true;
}

bool mln_ts_write_d3d12_borrowed_textures_target(
  mln_ts_call* call, napi_value value, mln_d3d12_borrowed_textures_target* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "logicalSize", &member)) return false;
  mln_ts_path(child, sizeof child, path, "logicalSize");
  memset(&out->logical_size, 0, sizeof out->logical_size);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_logical_size(call, member, &out->logical_size, child))
    return false;
  if (!mln_ts_member(call, value, "physicalWidth", &member)) return false;
  mln_ts_path(child, sizeof child, path, "physicalWidth");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->physical_width = (uint32_t)number;
  }
  if (!mln_ts_member(call, value, "physicalHeight", &member)) return false;
  mln_ts_path(child, sizeof child, path, "physicalHeight");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->physical_height = (uint32_t)number;
  }
  if (!mln_ts_member(call, value, "textures", &member)) return false;
  mln_ts_path(child, sizeof child, path, "textures");
  {
    void** items = NULL;
    size_t count = 0;
    if (!mln_ts_write_list_native_pointer(
          call, member, UINT32_MAX, &items, &count, child
        ))
      return false;
    out->textures = items;
    out->texture_count = (size_t)count;
  }
  if (!mln_ts_member(call, value, "state", &member)) return false;
  mln_ts_path(child, sizeof child, path, "state");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->state = (uint32_t)number;
    }
  }
  if (!mln_ts_member(call, value, "depthTextures", &member)) return false;
  mln_ts_path(child, sizeof child, path, "depthTextures");
  if (!mln_ts_is_absent(call, member)) {
    {
      void** items = NULL;
      size_t count = 0;
      if (!mln_ts_write_list_native_pointer(
            call, member, UINT32_MAX, &items, &count, child
          ))
        return false;
      out->depth_textures = items;
      out->depth_texture_count = (size_t)count;
    }
  }
  if (!mln_ts_member(call, value, "depthState", &member)) return false;
  mln_ts_path(child, sizeof child, path, "depthState");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->depth_state = (uint32_t)number;
    }
  }
  return true;
}

bool mln_ts_write_d3d12_composition_target(
  mln_ts_call* call, napi_value value, mln_d3d12_composition_target* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "logicalSize", &member)) return false;
  mln_ts_path(child, sizeof child, path, "logicalSize");
  memset(&out->logical_size, 0, sizeof out->logical_size);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_logical_size(call, member, &out->logical_size, child))
    return false;
  if (!mln_ts_member(call, value, "kind", &member)) return false;
  mln_ts_path(child, sizeof child, path, "kind");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->kind = (mln_d3d12_composition_kind)number;
  }
  if (!mln_ts_member(call, value, "object", &member)) return false;
  mln_ts_path(child, sizeof child, path, "object");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->object = (void*)(uintptr_t)number;
  }
  return true;
}

bool mln_ts_write_d3d12_device_descriptor(
  mln_ts_call* call, napi_value value, mln_d3d12_device_descriptor* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "device", &member)) return false;
  mln_ts_path(child, sizeof child, path, "device");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->device = (void*)(uintptr_t)number;
  }
  if (!mln_ts_member(call, value, "commandQueue", &member)) return false;
  mln_ts_path(child, sizeof child, path, "commandQueue");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->command_queue = (void*)(uintptr_t)number;
  }
  return true;
}

bool mln_ts_write_d3d12_image_frame(
  mln_ts_call* call, napi_value value, mln_d3d12_image_frame* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "resource", &member)) return false;
  mln_ts_path(child, sizeof child, path, "resource");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->resource = (void*)(uintptr_t)number;
  }
  if (!mln_ts_member(call, value, "state", &member)) return false;
  mln_ts_path(child, sizeof child, path, "state");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->state = (uint32_t)number;
  }
  return true;
}

bool mln_ts_write_dma_buf_format(
  mln_ts_call* call, napi_value value, mln_dma_buf_format* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "fourcc", &member)) return false;
  mln_ts_path(child, sizeof child, path, "fourcc");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->fourcc = (uint32_t)number;
    }
  }
  if (!mln_ts_member(call, value, "modifier", &member)) return false;
  mln_ts_path(child, sizeof child, path, "modifier");
  if (!mln_ts_is_absent(call, member)) {
    {
      uint64_t number = 0;
      if (!mln_ts_read_u64(call, member, &number, child)) return false;
      out->modifier = (uint64_t)number;
    }
  }
  return true;
}

bool mln_ts_write_dynamic_image_region(
  mln_ts_call* call, napi_value value, mln_dynamic_image_region* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "kind", &member)) return false;
  mln_ts_path(child, sizeof child, path, "kind");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->kind = (mln_dynamic_image_target_kind)number;
  }
  if (!mln_ts_member(call, value, "id", &member)) return false;
  mln_ts_path(child, sizeof child, path, "id");
  if (!mln_ts_read_text_view(call, member, &out->id, child)) return false;
  if (!mln_ts_member(call, value, "x", &member)) return false;
  mln_ts_path(child, sizeof child, path, "x");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->x = (uint32_t)number;
    }
  }
  if (!mln_ts_member(call, value, "y", &member)) return false;
  mln_ts_path(child, sizeof child, path, "y");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->y = (uint32_t)number;
    }
  }
  if (!mln_ts_member(call, value, "width", &member)) return false;
  mln_ts_path(child, sizeof child, path, "width");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->width = (uint32_t)number;
  }
  if (!mln_ts_member(call, value, "height", &member)) return false;
  mln_ts_path(child, sizeof child, path, "height");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->height = (uint32_t)number;
  }
  return true;
}

bool mln_ts_write_edge_insets(
  mln_ts_call* call, napi_value value, mln_edge_insets* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "top", &member)) return false;
  mln_ts_path(child, sizeof child, path, "top");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->top = (double)number;
  }
  if (!mln_ts_member(call, value, "left", &member)) return false;
  mln_ts_path(child, sizeof child, path, "left");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->left = (double)number;
  }
  if (!mln_ts_member(call, value, "bottom", &member)) return false;
  mln_ts_path(child, sizeof child, path, "bottom");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->bottom = (double)number;
  }
  if (!mln_ts_member(call, value, "right", &member)) return false;
  mln_ts_path(child, sizeof child, path, "right");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->right = (double)number;
  }
  return true;
}

bool mln_ts_write_egl_context_descriptor(
  mln_ts_call* call, napi_value value, mln_egl_context_descriptor* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "display", &member)) return false;
  mln_ts_path(child, sizeof child, path, "display");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->display = (void*)(uintptr_t)number;
  }
  if (!mln_ts_member(call, value, "config", &member)) return false;
  mln_ts_path(child, sizeof child, path, "config");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->config = (void*)(uintptr_t)number;
  }
  if (!mln_ts_member(call, value, "shareContext", &member)) return false;
  mln_ts_path(child, sizeof child, path, "shareContext");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->share_context = (void*)(uintptr_t)number;
  }
  if (!mln_ts_member(call, value, "getProcAddress", &member)) return false;
  mln_ts_path(child, sizeof child, path, "getProcAddress");
  if (!mln_ts_is_absent(call, member)) {
    {
      uint64_t number = 0;
      if (!mln_ts_read_u64(call, member, &number, child)) return false;
      out->get_proc_address = (void*)(uintptr_t)number;
    }
  }
  return true;
}

bool mln_ts_write_exported_ring_target(
  mln_ts_call* call, napi_value value, mln_exported_ring_target* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "logicalSize", &member)) return false;
  mln_ts_path(child, sizeof child, path, "logicalSize");
  memset(&out->logical_size, 0, sizeof out->logical_size);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_logical_size(call, member, &out->logical_size, child))
    return false;
  if (!mln_ts_member(call, value, "textureCount", &member)) return false;
  mln_ts_path(child, sizeof child, path, "textureCount");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->texture_count = (uint32_t)number;
  }
  if (!mln_ts_member(call, value, "exportKinds", &member)) return false;
  mln_ts_path(child, sizeof child, path, "exportKinds");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->export_kinds = (mln_gpu_export_kind_flags)number;
  }
  if (!mln_ts_member(call, value, "dmaBufFormats", &member)) return false;
  mln_ts_path(child, sizeof child, path, "dmaBufFormats");
  if (!mln_ts_is_absent(call, member)) {
    {
      mln_dma_buf_format* items = NULL;
      size_t count = 0;
      if (!mln_ts_write_list_dma_buf_format(
            call, member, UINT32_MAX, &items, &count, child
          ))
        return false;
      out->dma_buf_formats = items;
      out->dma_buf_format_count = (size_t)count;
    }
  }
  if (!mln_ts_member(call, value, "androidHardwareBufferUsage", &member))
    return false;
  mln_ts_path(child, sizeof child, path, "androidHardwareBufferUsage");
  if (!mln_ts_is_absent(call, member)) {
    {
      uint64_t number = 0;
      if (!mln_ts_read_u64(call, member, &number, child)) return false;
      out->android_hardware_buffer_usage = (uint64_t)number;
    }
  }
  return true;
}

bool mln_ts_write_feature_id(
  mln_ts_call* call, napi_value value, mln_feature_id* out, const char* path
) {
  if (!mln_ts_read_record(call, value, path)) return false;
  {
    static const char* const kinds[] = {
      "stringValue", "uintValue", "intValue", "doubleValue"
    };
    napi_value arm;
    char arm_path[256];
    (void)arm;
    (void)arm_path;
    switch (mln_ts_read_kind(call, value, kinds, 4, path)) {
      case 0:
        out->type = MLN_FEATURE_ID_TYPE_STRING;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        if (!mln_ts_read_text_view(
              call, arm, &out->data.string_value, arm_path
            ))
          return false;
        break;
      case 1:
        out->type = MLN_FEATURE_ID_TYPE_UINT;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        {
          uint64_t number = 0;
          if (!mln_ts_read_u64(call, arm, &number, arm_path)) return false;
          out->data.uint_value = (uint64_t)number;
        }
        break;
      case 2:
        out->type = MLN_FEATURE_ID_TYPE_INT;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        {
          int64_t number = 0;
          if (!mln_ts_read_i64(call, arm, &number, arm_path)) return false;
          out->data.int_value = (int64_t)number;
        }
        break;
      case 3:
        out->type = MLN_FEATURE_ID_TYPE_DOUBLE;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        {
          double number = 0;
          if (!mln_ts_read_double(call, arm, &number, arm_path)) return false;
          out->data.double_value = (double)number;
        }
        break;
      default:
        return false;
    }
  }
  return true;
}

bool mln_ts_write_feature_state_selector(
  mln_ts_call* call, napi_value value, mln_feature_state_selector* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "sourceId", &member)) return false;
  mln_ts_path(child, sizeof child, path, "sourceId");
  if (!mln_ts_read_text_view(call, member, &out->source_id, child))
    return false;
  if (!mln_ts_member(call, value, "sourceLayerId", &member)) return false;
  mln_ts_path(child, sizeof child, path, "sourceLayerId");
  if (!mln_ts_is_absent(call, member)) {
    if (!mln_ts_read_text_view(call, member, &out->source_layer_id, child))
      return false;
  }
  if (!mln_ts_member(call, value, "featureId", &member)) return false;
  mln_ts_path(child, sizeof child, path, "featureId");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->feature_id, 0, sizeof out->feature_id);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_feature_id(call, member, &out->feature_id, child))
      return false;
    out->fields |= MLN_FEATURE_STATE_SELECTOR_FEATURE_ID;
  }
  if (!mln_ts_member(call, value, "stateKey", &member)) return false;
  mln_ts_path(child, sizeof child, path, "stateKey");
  if (!mln_ts_is_absent(call, member)) {
    if (!mln_ts_read_text_view(call, member, &out->state_key, child))
      return false;
  }
  return true;
}

bool mln_ts_write_focus(
  mln_ts_call* call, napi_value value, mln_focus* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "x", &member)) return false;
  mln_ts_path(child, sizeof child, path, "x");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->x = (double)number;
  }
  if (!mln_ts_member(call, value, "y", &member)) return false;
  mln_ts_path(child, sizeof child, path, "y");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->y = (double)number;
  }
  return true;
}

bool mln_ts_write_frame_demand(
  mln_ts_call* call, napi_value value, mln_frame_demand* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "flags", &member)) return false;
  mln_ts_path(child, sizeof child, path, "flags");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->flags = (mln_frame_demand_flags)number;
    }
  }
  if (!mln_ts_member(call, value, "token", &member)) return false;
  mln_ts_path(child, sizeof child, path, "token");
  if (!mln_ts_is_absent(call, member)) {
    {
      uint64_t number = 0;
      if (!mln_ts_read_u64(call, member, &number, child)) return false;
      out->token = (uint64_t)number;
    }
  }
  return true;
}

bool mln_ts_write_frame_pacing_options(
  mln_ts_call* call, napi_value value, mln_frame_pacing_options* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "maximumFramesPerSecond", &member))
    return false;
  mln_ts_path(child, sizeof child, path, "maximumFramesPerSecond");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->maximum_frames_per_second = (uint32_t)number;
    }
    out->fields |= MLN_FRAME_PACING_OPTION_MAXIMUM_FRAMES_PER_SECOND;
  }
  if (!mln_ts_member(call, value, "view", &member)) return false;
  mln_ts_path(child, sizeof child, path, "view");
  if (!mln_ts_is_absent(call, member)) {
    {
      uint64_t number = 0;
      if (!mln_ts_read_u64(call, member, &number, child)) return false;
      out->view = (void*)(uintptr_t)number;
    }
    out->fields |= MLN_FRAME_PACING_OPTION_VIEW;
  }
  return true;
}

bool mln_ts_write_free_camera_options(
  mln_ts_call* call, napi_value value, mln_free_camera_options* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "position", &member)) return false;
  mln_ts_path(child, sizeof child, path, "position");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->position, 0, sizeof out->position);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_vec3(call, member, &out->position, child)) return false;
    out->fields |= MLN_FREE_CAMERA_OPTION_POSITION;
  }
  if (!mln_ts_member(call, value, "orientation", &member)) return false;
  mln_ts_path(child, sizeof child, path, "orientation");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->orientation, 0, sizeof out->orientation);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_quaternion(call, member, &out->orientation, child))
      return false;
    out->fields |= MLN_FREE_CAMERA_OPTION_ORIENTATION;
  }
  return true;
}

bool mln_ts_write_gesture_axes(
  mln_ts_call* call, napi_value value, mln_gesture_axes* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "pan", &member)) return false;
  mln_ts_path(child, sizeof child, path, "pan");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->pan = flag;
    }
    out->fields |= MLN_GESTURE_AXES_PAN;
  }
  if (!mln_ts_member(call, value, "zoom", &member)) return false;
  mln_ts_path(child, sizeof child, path, "zoom");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->zoom = flag;
    }
    out->fields |= MLN_GESTURE_AXES_ZOOM;
  }
  if (!mln_ts_member(call, value, "bearing", &member)) return false;
  mln_ts_path(child, sizeof child, path, "bearing");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->bearing = flag;
    }
    out->fields |= MLN_GESTURE_AXES_BEARING;
  }
  if (!mln_ts_member(call, value, "pitch", &member)) return false;
  mln_ts_path(child, sizeof child, path, "pitch");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->pitch = flag;
    }
    out->fields |= MLN_GESTURE_AXES_PITCH;
  }
  return true;
}

bool mln_ts_write_gesture_behavior_options(
  mln_ts_call* call, napi_value value, mln_gesture_behavior_options* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "drag", &member)) return false;
  mln_ts_path(child, sizeof child, path, "drag");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->drag, 0, sizeof out->drag);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_gesture_drag_options(call, member, &out->drag, child))
      return false;
  }
  if (!mln_ts_member(call, value, "pinch", &member)) return false;
  mln_ts_path(child, sizeof child, path, "pinch");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->pinch, 0, sizeof out->pinch);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_gesture_pinch_options(call, member, &out->pinch, child))
      return false;
  }
  if (!mln_ts_member(call, value, "tapDrag", &member)) return false;
  mln_ts_path(child, sizeof child, path, "tapDrag");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->tap_drag, 0, sizeof out->tap_drag);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_gesture_tap_drag_options(
          call, member, &out->tap_drag, child
        ))
      return false;
  }
  if (!mln_ts_member(call, value, "doubleTap", &member)) return false;
  mln_ts_path(child, sizeof child, path, "doubleTap");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->double_tap, 0, sizeof out->double_tap);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_gesture_tap_zoom_options(
          call, member, &out->double_tap, child
        ))
      return false;
  }
  if (!mln_ts_member(call, value, "twoFingerTap", &member)) return false;
  mln_ts_path(child, sizeof child, path, "twoFingerTap");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->two_finger_tap, 0, sizeof out->two_finger_tap);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_gesture_tap_zoom_options(
          call, member, &out->two_finger_tap, child
        ))
      return false;
  }
  if (!mln_ts_member(call, value, "boxZoom", &member)) return false;
  mln_ts_path(child, sizeof child, path, "boxZoom");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->box_zoom, 0, sizeof out->box_zoom);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_gesture_box_zoom_options(
          call, member, &out->box_zoom, child
        ))
      return false;
  }
  if (!mln_ts_member(call, value, "deltas", &member)) return false;
  mln_ts_path(child, sizeof child, path, "deltas");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->deltas, 0, sizeof out->deltas);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_gesture_delta_options(call, member, &out->deltas, child))
      return false;
  }
  return true;
}

bool mln_ts_write_gesture_box_zoom_options(
  mln_ts_call* call, napi_value value, mln_gesture_box_zoom_options* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "enabled", &member)) return false;
  mln_ts_path(child, sizeof child, path, "enabled");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->enabled = flag;
    }
    out->fields |= MLN_GESTURE_BOX_ZOOM_OPTION_ENABLED;
  }
  if (!mln_ts_member(call, value, "durationMs", &member)) return false;
  mln_ts_path(child, sizeof child, path, "durationMs");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->duration_ms = (double)number;
    }
    out->fields |= MLN_GESTURE_BOX_ZOOM_OPTION_DURATION_MS;
  }
  return true;
}

bool mln_ts_write_gesture_confirm_tap(
  mln_ts_call* call, napi_value value, mln_gesture_confirm_tap* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "id", &member)) return false;
  mln_ts_path(child, sizeof child, path, "id");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->id = (uint32_t)number;
    }
  }
  return true;
}

bool mln_ts_write_gesture_delta(
  mln_ts_call* call, napi_value value, mln_gesture_delta* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "hasAnchor", &member)) return false;
  mln_ts_path(child, sizeof child, path, "hasAnchor");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->has_anchor = flag;
    }
  }
  if (!mln_ts_member(call, value, "anchor", &member)) return false;
  mln_ts_path(child, sizeof child, path, "anchor");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->anchor, 0, sizeof out->anchor);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_screen_point(call, member, &out->anchor, child))
      return false;
  }
  if (!mln_ts_member(call, value, "discrete", &member)) return false;
  mln_ts_path(child, sizeof child, path, "discrete");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->discrete = flag;
    }
  }
  if (!mln_ts_member(call, value, "pan", &member)) return false;
  mln_ts_path(child, sizeof child, path, "pan");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->pan, 0, sizeof out->pan);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_screen_point(call, member, &out->pan, child))
      return false;
  }
  if (!mln_ts_member(call, value, "zoom", &member)) return false;
  mln_ts_path(child, sizeof child, path, "zoom");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->zoom = (double)number;
    }
  }
  if (!mln_ts_member(call, value, "bearing", &member)) return false;
  mln_ts_path(child, sizeof child, path, "bearing");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->bearing = (double)number;
    }
  }
  if (!mln_ts_member(call, value, "pitch", &member)) return false;
  mln_ts_path(child, sizeof child, path, "pitch");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->pitch = (double)number;
    }
  }
  return true;
}

bool mln_ts_write_gesture_delta_end(
  mln_ts_call* call, napi_value value, mln_gesture_delta_end* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "hasFling", &member)) return false;
  mln_ts_path(child, sizeof child, path, "hasFling");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->has_fling = flag;
    }
  }
  if (!mln_ts_member(call, value, "fling", &member)) return false;
  mln_ts_path(child, sizeof child, path, "fling");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->fling, 0, sizeof out->fling);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_gesture_fling(call, member, &out->fling, child))
      return false;
  }
  return true;
}

bool mln_ts_write_gesture_delta_options(
  mln_ts_call* call, napi_value value, mln_gesture_delta_options* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "stepDurationMs", &member)) return false;
  mln_ts_path(child, sizeof child, path, "stepDurationMs");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->step_duration_ms = (double)number;
    }
    out->fields |= MLN_GESTURE_DELTA_OPTION_STEP_DURATION_MS;
  }
  if (!mln_ts_member(call, value, "maxStepZoom", &member)) return false;
  mln_ts_path(child, sizeof child, path, "maxStepZoom");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->max_step_zoom = (double)number;
    }
    out->fields |= MLN_GESTURE_DELTA_OPTION_MAX_STEP_ZOOM;
  }
  if (!mln_ts_member(call, value, "idleMs", &member)) return false;
  mln_ts_path(child, sizeof child, path, "idleMs");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->idle_ms = (double)number;
    }
    out->fields |= MLN_GESTURE_DELTA_OPTION_IDLE_MS;
  }
  return true;
}

bool mln_ts_write_gesture_drag_decision(
  mln_ts_call* call, napi_value value, mln_gesture_drag_decision* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "id", &member)) return false;
  mln_ts_path(child, sizeof child, path, "id");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->id = (uint32_t)number;
    }
  }
  if (!mln_ts_member(call, value, "dragAction", &member)) return false;
  mln_ts_path(child, sizeof child, path, "dragAction");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->drag_action = (mln_gesture_drag_action)number;
    }
  }
  return true;
}

bool mln_ts_write_gesture_drag_options(
  mln_ts_call* call, napi_value value, mln_gesture_drag_options* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "pan", &member)) return false;
  mln_ts_path(child, sizeof child, path, "pan");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->pan = flag;
    }
    out->fields |= MLN_GESTURE_DRAG_OPTION_PAN;
  }
  if (!mln_ts_member(call, value, "rotateBearingPerPx", &member)) return false;
  mln_ts_path(child, sizeof child, path, "rotateBearingPerPx");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->rotate_bearing_per_px = (double)number;
    }
    out->fields |= MLN_GESTURE_DRAG_OPTION_ROTATE_BEARING_PER_PX;
  }
  if (!mln_ts_member(call, value, "rotatePitchPerPx", &member)) return false;
  mln_ts_path(child, sizeof child, path, "rotatePitchPerPx");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->rotate_pitch_per_px = (double)number;
    }
    out->fields |= MLN_GESTURE_DRAG_OPTION_ROTATE_PITCH_PER_PX;
  }
  if (!mln_ts_member(call, value, "rotateAnchor", &member)) return false;
  mln_ts_path(child, sizeof child, path, "rotateAnchor");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->rotate_anchor = (mln_gesture_anchor)number;
    }
    out->fields |= MLN_GESTURE_DRAG_OPTION_ROTATE_ANCHOR;
  }
  return true;
}

bool mln_ts_write_gesture_fling(
  mln_ts_call* call, napi_value value, mln_gesture_fling* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "hasAnchor", &member)) return false;
  mln_ts_path(child, sizeof child, path, "hasAnchor");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->has_anchor = flag;
    }
  }
  if (!mln_ts_member(call, value, "anchor", &member)) return false;
  mln_ts_path(child, sizeof child, path, "anchor");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->anchor, 0, sizeof out->anchor);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_screen_point(call, member, &out->anchor, child))
      return false;
  }
  if (!mln_ts_member(call, value, "pan", &member)) return false;
  mln_ts_path(child, sizeof child, path, "pan");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->pan, 0, sizeof out->pan);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_screen_point(call, member, &out->pan, child))
      return false;
  }
  if (!mln_ts_member(call, value, "zoom", &member)) return false;
  mln_ts_path(child, sizeof child, path, "zoom");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->zoom = (double)number;
    }
  }
  if (!mln_ts_member(call, value, "bearing", &member)) return false;
  mln_ts_path(child, sizeof child, path, "bearing");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->bearing = (double)number;
    }
  }
  if (!mln_ts_member(call, value, "pitch", &member)) return false;
  mln_ts_path(child, sizeof child, path, "pitch");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->pitch = (double)number;
    }
  }
  return true;
}

bool mln_ts_write_gesture_input(
  mln_ts_call* call, napi_value value, mln_gesture_input* out, const char* path
) {
  if (!mln_ts_read_record(call, value, path)) return false;
  {
    static const char* const kinds[] = {
      "pointerDown", "pointerMove", "pointerUp", "pointerCancel",
      "modes",       "delta",       "deltaEnd",  "dragDecision",
      "confirmTap",  "deltaCancel", "tick"
    };
    napi_value arm;
    char arm_path[256];
    (void)arm;
    (void)arm_path;
    switch (mln_ts_read_kind(call, value, kinds, 11, path)) {
      case 0:
        out->type = MLN_GESTURE_INPUT_POINTER_DOWN;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.pointer_down, 0, sizeof out->data.pointer_down);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_gesture_pointer_down(
              call, arm, &out->data.pointer_down, arm_path
            ))
          return false;
        break;
      case 1:
        out->type = MLN_GESTURE_INPUT_POINTER_MOVE;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.pointer_move, 0, sizeof out->data.pointer_move);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_gesture_pointer(
              call, arm, &out->data.pointer_move, arm_path
            ))
          return false;
        break;
      case 2:
        out->type = MLN_GESTURE_INPUT_POINTER_UP;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.pointer_up, 0, sizeof out->data.pointer_up);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_gesture_pointer(
              call, arm, &out->data.pointer_up, arm_path
            ))
          return false;
        break;
      case 3:
        out->type = MLN_GESTURE_INPUT_POINTER_CANCEL;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.pointer_cancel, 0, sizeof out->data.pointer_cancel);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_gesture_pointer(
              call, arm, &out->data.pointer_cancel, arm_path
            ))
          return false;
        break;
      case 4:
        out->type = MLN_GESTURE_INPUT_MODES;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        {
          int64_t number = 0;
          if (!mln_ts_read_int(call, arm, 0LL, 4294967295LL, &number, arm_path))
            return false;
          out->data.modes = (mln_gesture_modes)number;
        }
        break;
      case 5:
        out->type = MLN_GESTURE_INPUT_DELTA;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.delta, 0, sizeof out->data.delta);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_gesture_delta(call, arm, &out->data.delta, arm_path))
          return false;
        break;
      case 6:
        out->type = MLN_GESTURE_INPUT_DELTA_END;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.delta_end, 0, sizeof out->data.delta_end);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_gesture_delta_end(
              call, arm, &out->data.delta_end, arm_path
            ))
          return false;
        break;
      case 7:
        out->type = MLN_GESTURE_INPUT_DRAG_DECISION;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.drag_decision, 0, sizeof out->data.drag_decision);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_gesture_drag_decision(
              call, arm, &out->data.drag_decision, arm_path
            ))
          return false;
        break;
      case 8:
        out->type = MLN_GESTURE_INPUT_CONFIRM_TAP;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.confirm_tap, 0, sizeof out->data.confirm_tap);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_gesture_confirm_tap(
              call, arm, &out->data.confirm_tap, arm_path
            ))
          return false;
        break;
      case 9:
        out->type = MLN_GESTURE_INPUT_DELTA_CANCEL;
        break;
      case 10:
        out->type = MLN_GESTURE_INPUT_TICK;
        break;
      default:
        return false;
    }
  }
  return true;
}

bool mln_ts_write_gesture_metrics(
  mln_ts_call* call, napi_value value, mln_gesture_metrics* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "touchSlop", &member)) return false;
  mln_ts_path(child, sizeof child, path, "touchSlop");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->touch_slop = (double)number;
    }
    out->fields |= MLN_GESTURE_METRIC_TOUCH_SLOP;
  }
  if (!mln_ts_member(call, value, "pointerSlop", &member)) return false;
  mln_ts_path(child, sizeof child, path, "pointerSlop");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->pointer_slop = (double)number;
    }
    out->fields |= MLN_GESTURE_METRIC_POINTER_SLOP;
  }
  if (!mln_ts_member(call, value, "doubleTapSlop", &member)) return false;
  mln_ts_path(child, sizeof child, path, "doubleTapSlop");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->double_tap_slop = (double)number;
    }
    out->fields |= MLN_GESTURE_METRIC_DOUBLE_TAP_SLOP;
  }
  if (!mln_ts_member(call, value, "doubleTapIntervalMs", &member)) return false;
  mln_ts_path(child, sizeof child, path, "doubleTapIntervalMs");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->double_tap_interval_ms = (double)number;
    }
    out->fields |= MLN_GESTURE_METRIC_DOUBLE_TAP_INTERVAL_MS;
  }
  if (!mln_ts_member(call, value, "longPressMs", &member)) return false;
  mln_ts_path(child, sizeof child, path, "longPressMs");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->long_press_ms = (double)number;
    }
    out->fields |= MLN_GESTURE_METRIC_LONG_PRESS_MS;
  }
  if (!mln_ts_member(call, value, "pinchZoomThreshold", &member)) return false;
  mln_ts_path(child, sizeof child, path, "pinchZoomThreshold");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->pinch_zoom_threshold = (double)number;
    }
    out->fields |= MLN_GESTURE_METRIC_PINCH_ZOOM_THRESHOLD;
  }
  if (!mln_ts_member(call, value, "pinchRotateThreshold", &member))
    return false;
  mln_ts_path(child, sizeof child, path, "pinchRotateThreshold");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->pinch_rotate_threshold = (double)number;
    }
    out->fields |= MLN_GESTURE_METRIC_PINCH_ROTATE_THRESHOLD;
  }
  if (!mln_ts_member(call, value, "pinchPitchSlop", &member)) return false;
  mln_ts_path(child, sizeof child, path, "pinchPitchSlop");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->pinch_pitch_slop = (double)number;
    }
    out->fields |= MLN_GESTURE_METRIC_PINCH_PITCH_SLOP;
  }
  return true;
}

bool mln_ts_write_gesture_options(
  mln_ts_call* call, napi_value value, mln_gesture_options* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "axes", &member)) return false;
  mln_ts_path(child, sizeof child, path, "axes");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->axes, 0, sizeof out->axes);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_gesture_axes(call, member, &out->axes, child))
      return false;
  }
  if (!mln_ts_member(call, value, "gestures", &member)) return false;
  mln_ts_path(child, sizeof child, path, "gestures");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->gestures, 0, sizeof out->gestures);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_gesture_behavior_options(
          call, member, &out->gestures, child
        ))
      return false;
  }
  if (!mln_ts_member(call, value, "metrics", &member)) return false;
  mln_ts_path(child, sizeof child, path, "metrics");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->metrics, 0, sizeof out->metrics);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_gesture_metrics(call, member, &out->metrics, child))
      return false;
  }
  return true;
}

bool mln_ts_write_gesture_pinch_options(
  mln_ts_call* call, napi_value value, mln_gesture_pinch_options* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "pan", &member)) return false;
  mln_ts_path(child, sizeof child, path, "pan");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->pan = flag;
    }
    out->fields |= MLN_GESTURE_PINCH_OPTION_PAN;
  }
  if (!mln_ts_member(call, value, "zoom", &member)) return false;
  mln_ts_path(child, sizeof child, path, "zoom");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->zoom = flag;
    }
    out->fields |= MLN_GESTURE_PINCH_OPTION_ZOOM;
  }
  if (!mln_ts_member(call, value, "rotate", &member)) return false;
  mln_ts_path(child, sizeof child, path, "rotate");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->rotate = flag;
    }
    out->fields |= MLN_GESTURE_PINCH_OPTION_ROTATE;
  }
  if (!mln_ts_member(call, value, "pitch", &member)) return false;
  mln_ts_path(child, sizeof child, path, "pitch");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->pitch = flag;
    }
    out->fields |= MLN_GESTURE_PINCH_OPTION_PITCH;
  }
  if (!mln_ts_member(call, value, "rotateDuringZoom", &member)) return false;
  mln_ts_path(child, sizeof child, path, "rotateDuringZoom");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->rotate_during_zoom = flag;
    }
    out->fields |= MLN_GESTURE_PINCH_OPTION_ROTATE_DURING_ZOOM;
  }
  if (!mln_ts_member(call, value, "zoomAnchor", &member)) return false;
  mln_ts_path(child, sizeof child, path, "zoomAnchor");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->zoom_anchor = (mln_gesture_anchor)number;
    }
    out->fields |= MLN_GESTURE_PINCH_OPTION_ZOOM_ANCHOR;
  }
  if (!mln_ts_member(call, value, "rotateAnchor", &member)) return false;
  mln_ts_path(child, sizeof child, path, "rotateAnchor");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->rotate_anchor = (mln_gesture_anchor)number;
    }
    out->fields |= MLN_GESTURE_PINCH_OPTION_ROTATE_ANCHOR;
  }
  if (!mln_ts_member(call, value, "pitchPerPx", &member)) return false;
  mln_ts_path(child, sizeof child, path, "pitchPerPx");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->pitch_per_px = (double)number;
    }
    out->fields |= MLN_GESTURE_PINCH_OPTION_PITCH_PER_PX;
  }
  return true;
}

bool mln_ts_write_gesture_pointer(
  mln_ts_call* call, napi_value value, mln_gesture_pointer* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "id", &member)) return false;
  mln_ts_path(child, sizeof child, path, "id");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->id = (uint32_t)number;
    }
  }
  if (!mln_ts_member(call, value, "position", &member)) return false;
  mln_ts_path(child, sizeof child, path, "position");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->position, 0, sizeof out->position);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_screen_point(call, member, &out->position, child))
      return false;
  }
  return true;
}

bool mln_ts_write_gesture_pointer_down(
  mln_ts_call* call, napi_value value, mln_gesture_pointer_down* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "id", &member)) return false;
  mln_ts_path(child, sizeof child, path, "id");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->id = (uint32_t)number;
    }
  }
  if (!mln_ts_member(call, value, "kind", &member)) return false;
  mln_ts_path(child, sizeof child, path, "kind");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->kind = (mln_pointer_kind)number;
    }
  }
  if (!mln_ts_member(call, value, "position", &member)) return false;
  mln_ts_path(child, sizeof child, path, "position");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->position, 0, sizeof out->position);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_screen_point(call, member, &out->position, child))
      return false;
  }
  if (!mln_ts_member(call, value, "dragAction", &member)) return false;
  mln_ts_path(child, sizeof child, path, "dragAction");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->drag_action = (mln_gesture_drag_action)number;
    }
  }
  if (!mln_ts_member(call, value, "flags", &member)) return false;
  mln_ts_path(child, sizeof child, path, "flags");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->flags = (mln_gesture_pointer_flags)number;
    }
  }
  return true;
}

bool mln_ts_write_gesture_tap_drag_options(
  mln_ts_call* call, napi_value value, mln_gesture_tap_drag_options* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "enabled", &member)) return false;
  mln_ts_path(child, sizeof child, path, "enabled");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->enabled = flag;
    }
    out->fields |= MLN_GESTURE_TAP_DRAG_OPTION_ENABLED;
  }
  if (!mln_ts_member(call, value, "zoomPerPx", &member)) return false;
  mln_ts_path(child, sizeof child, path, "zoomPerPx");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->zoom_per_px = (double)number;
    }
    out->fields |= MLN_GESTURE_TAP_DRAG_OPTION_ZOOM_PER_PX;
  }
  if (!mln_ts_member(call, value, "anchor", &member)) return false;
  mln_ts_path(child, sizeof child, path, "anchor");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->anchor = (mln_gesture_anchor)number;
    }
    out->fields |= MLN_GESTURE_TAP_DRAG_OPTION_ANCHOR;
  }
  return true;
}

bool mln_ts_write_gesture_tap_zoom_options(
  mln_ts_call* call, napi_value value, mln_gesture_tap_zoom_options* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "enabled", &member)) return false;
  mln_ts_path(child, sizeof child, path, "enabled");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->enabled = flag;
    }
    out->fields |= MLN_GESTURE_TAP_ZOOM_OPTION_ENABLED;
  }
  if (!mln_ts_member(call, value, "zoomLevels", &member)) return false;
  mln_ts_path(child, sizeof child, path, "zoomLevels");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->zoom_levels = (double)number;
    }
    out->fields |= MLN_GESTURE_TAP_ZOOM_OPTION_ZOOM_LEVELS;
  }
  if (!mln_ts_member(call, value, "anchor", &member)) return false;
  mln_ts_path(child, sizeof child, path, "anchor");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->anchor = (mln_gesture_anchor)number;
    }
    out->fields |= MLN_GESTURE_TAP_ZOOM_OPTION_ANCHOR;
  }
  return true;
}

bool mln_ts_write_gpu_device_descriptor(
  mln_ts_call* call, napi_value value, mln_gpu_device_descriptor* out,
  const char* path
) {
  if (!mln_ts_read_record(call, value, path)) return false;
  {
    static const char* const kinds[] = {"vulkan", "metal", "d3d12", "wgl",
                                        "egl",    "webGl", "webGpu"};
    napi_value arm;
    char arm_path[256];
    (void)arm;
    (void)arm_path;
    switch (mln_ts_read_kind(call, value, kinds, 7, path)) {
      case 0:
        out->kind = MLN_GPU_DEVICE_KIND_VULKAN;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.vulkan, 0, sizeof out->data.vulkan);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_vulkan_device_descriptor(
              call, arm, &out->data.vulkan, arm_path
            ))
          return false;
        break;
      case 1:
        out->kind = MLN_GPU_DEVICE_KIND_METAL;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.metal, 0, sizeof out->data.metal);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_metal_device_descriptor(
              call, arm, &out->data.metal, arm_path
            ))
          return false;
        break;
      case 2:
        out->kind = MLN_GPU_DEVICE_KIND_D3D12;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.d3d12, 0, sizeof out->data.d3d12);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_d3d12_device_descriptor(
              call, arm, &out->data.d3d12, arm_path
            ))
          return false;
        break;
      case 3:
        out->kind = MLN_GPU_DEVICE_KIND_WGL;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.wgl, 0, sizeof out->data.wgl);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_wgl_context_descriptor(
              call, arm, &out->data.wgl, arm_path
            ))
          return false;
        break;
      case 4:
        out->kind = MLN_GPU_DEVICE_KIND_EGL;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.egl, 0, sizeof out->data.egl);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_egl_context_descriptor(
              call, arm, &out->data.egl, arm_path
            ))
          return false;
        break;
      case 5:
        out->kind = MLN_GPU_DEVICE_KIND_WEB_GL;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.web_gl, 0, sizeof out->data.web_gl);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_web_gl_context_descriptor(
              call, arm, &out->data.web_gl, arm_path
            ))
          return false;
        break;
      case 6:
        out->kind = MLN_GPU_DEVICE_KIND_WEB_GPU;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.web_gpu, 0, sizeof out->data.web_gpu);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_web_gpu_device_descriptor(
              call, arm, &out->data.web_gpu, arm_path
            ))
          return false;
        break;
      default:
        return false;
    }
  }
  return true;
}

bool mln_ts_write_gpu_device_options(
  mln_ts_call* call, napi_value value, mln_gpu_device_options* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "backend", &member)) return false;
  mln_ts_path(child, sizeof child, path, "backend");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->backend = (mln_render_backend)number;
    }
    out->fields |= MLN_GPU_DEVICE_OPTION_BACKEND;
  }
  if (!mln_ts_member(call, value, "adapterIndex", &member)) return false;
  mln_ts_path(child, sizeof child, path, "adapterIndex");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->adapter_index = (uint32_t)number;
    }
    out->fields |= MLN_GPU_DEVICE_OPTION_ADAPTER_INDEX;
  }
  if (!mln_ts_member(call, value, "adapterUuid", &member)) return false;
  mln_ts_path(child, sizeof child, path, "adapterUuid");
  if (!mln_ts_is_absent(call, member)) {
    if (!mln_ts_read_bytes_view(call, member, &out->adapter_uuid, child))
      return false;
    out->fields |= MLN_GPU_DEVICE_OPTION_ADAPTER_UUID;
  }
  if (!mln_ts_member(call, value, "adapterLuid", &member)) return false;
  mln_ts_path(child, sizeof child, path, "adapterLuid");
  if (!mln_ts_is_absent(call, member)) {
    if (!mln_ts_read_bytes_view(call, member, &out->adapter_luid, child))
      return false;
    out->fields |= MLN_GPU_DEVICE_OPTION_ADAPTER_LUID;
  }
  if (!mln_ts_member(call, value, "openGlClientApi", &member)) return false;
  mln_ts_path(child, sizeof child, path, "openGlClientApi");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->open_gl_client_api = (mln_open_gl_client_api)number;
    }
    out->fields |= MLN_GPU_DEVICE_OPTION_OPEN_GL_CLIENT_API;
  }
  if (!mln_ts_member(call, value, "openGlSingleContext", &member)) return false;
  mln_ts_path(child, sizeof child, path, "openGlSingleContext");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->open_gl_single_context = flag;
    }
    out->fields |= MLN_GPU_DEVICE_OPTION_OPEN_GL_SINGLE_CONTEXT;
  }
  if (!mln_ts_member(call, value, "queueLock", &member)) return false;
  mln_ts_path(child, sizeof child, path, "queueLock");
  if (!mln_ts_is_absent(call, member)) {
    {
      uint64_t fields[4];
      if (!mln_ts_read_native_registration(
            call, member, "QueueLock", 2, fields, NULL, child
          ))
        return false;
      out->queue_lock.lock = (mln_queue_lock_callback)(uintptr_t)fields[0];
      out->queue_lock.unlock = (mln_queue_lock_callback)(uintptr_t)fields[1];
      out->queue_lock.user_data = (void*)(uintptr_t)fields[2];
      out->queue_lock.release_user_data =
        (mln_user_data_release)(uintptr_t)fields[3];
    }
  }
  if (!mln_ts_member(call, value, "powerPreference", &member)) return false;
  mln_ts_path(child, sizeof child, path, "powerPreference");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->power_preference = (mln_gpu_power_preference)number;
    }
    out->fields |= MLN_GPU_DEVICE_OPTION_POWER_PREFERENCE;
  }
  return true;
}

bool mln_ts_write_gpu_image_frame(
  mln_ts_call* call, napi_value value, mln_gpu_image_frame* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "data", &member)) return false;
  mln_ts_path(child, sizeof child, path, "data");
  if (!mln_ts_read_record(call, member, child)) return false;
  {
    static const char* const kinds[] = {"texture",  "metal",
                                        "vulkan",   "d3d12",
                                        "openGl",   "webGl",
                                        "webGpu",   "androidHardwareBuffer",
                                        "ioSurface"};
    napi_value arm;
    char arm_path[256];
    (void)arm;
    (void)arm_path;
    switch (mln_ts_read_kind(call, member, kinds, 9, child)) {
      case 0:
        out->kind = MLN_GPU_IMAGE_FRAME_KIND_TEXTURE;
        if (!mln_ts_member(call, member, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, child, "value");
        memset(&out->data.texture, 0, sizeof out->data.texture);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_gpu_texture_image_frame(
              call, arm, &out->data.texture, arm_path
            ))
          return false;
        break;
      case 1:
        out->kind = MLN_GPU_IMAGE_FRAME_KIND_METAL;
        if (!mln_ts_member(call, member, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, child, "value");
        memset(&out->data.metal, 0, sizeof out->data.metal);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_metal_image_frame(
              call, arm, &out->data.metal, arm_path
            ))
          return false;
        break;
      case 2:
        out->kind = MLN_GPU_IMAGE_FRAME_KIND_VULKAN;
        if (!mln_ts_member(call, member, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, child, "value");
        memset(&out->data.vulkan, 0, sizeof out->data.vulkan);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_vulkan_image_frame(
              call, arm, &out->data.vulkan, arm_path
            ))
          return false;
        break;
      case 3:
        out->kind = MLN_GPU_IMAGE_FRAME_KIND_D3D12;
        if (!mln_ts_member(call, member, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, child, "value");
        memset(&out->data.d3d12, 0, sizeof out->data.d3d12);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_d3d12_image_frame(
              call, arm, &out->data.d3d12, arm_path
            ))
          return false;
        break;
      case 4:
        out->kind = MLN_GPU_IMAGE_FRAME_KIND_OPEN_GL;
        if (!mln_ts_member(call, member, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, child, "value");
        memset(&out->data.open_gl, 0, sizeof out->data.open_gl);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_open_gl_image_frame(
              call, arm, &out->data.open_gl, arm_path
            ))
          return false;
        break;
      case 5:
        out->kind = MLN_GPU_IMAGE_FRAME_KIND_WEB_GL;
        if (!mln_ts_member(call, member, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, child, "value");
        memset(&out->data.web_gl, 0, sizeof out->data.web_gl);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_web_gl_image_frame(
              call, arm, &out->data.web_gl, arm_path
            ))
          return false;
        break;
      case 6:
        out->kind = MLN_GPU_IMAGE_FRAME_KIND_WEB_GPU;
        if (!mln_ts_member(call, member, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, child, "value");
        memset(&out->data.web_gpu, 0, sizeof out->data.web_gpu);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_web_gpu_image_frame(
              call, arm, &out->data.web_gpu, arm_path
            ))
          return false;
        break;
      case 7:
        out->kind = MLN_GPU_IMAGE_FRAME_KIND_ANDROID_HARDWARE_BUFFER;
        if (!mln_ts_member(call, member, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, child, "value");
        memset(
          &out->data.android_hardware_buffer, 0,
          sizeof out->data.android_hardware_buffer
        );
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_android_hardware_buffer_image_frame(
              call, arm, &out->data.android_hardware_buffer, arm_path
            ))
          return false;
        break;
      case 8:
        out->kind = MLN_GPU_IMAGE_FRAME_KIND_IO_SURFACE;
        if (!mln_ts_member(call, member, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, child, "value");
        memset(&out->data.io_surface, 0, sizeof out->data.io_surface);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_io_surface_image_frame(
              call, arm, &out->data.io_surface, arm_path
            ))
          return false;
        break;
      default:
        return false;
    }
  }
  if (!mln_ts_member(call, value, "readySync", &member)) return false;
  mln_ts_path(child, sizeof child, path, "readySync");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->ready_sync, 0, sizeof out->ready_sync);
    out->ready_sync.size = sizeof out->ready_sync;
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_gpu_sync(call, member, &out->ready_sync, child))
      return false;
  }
  if (!mln_ts_member(call, value, "onRelease", &member)) return false;
  mln_ts_path(child, sizeof child, path, "onRelease");
  if (!mln_ts_is_absent(call, member)) {
    {
      uint64_t fields[3];
      bool native = false;
      if (!mln_ts_read_native_registration(
            call, member, "GpuImageRelease", 1, fields, &native, child
          ))
        return false;
      if (native) {
        out->on_release.callback =
          (mln_gpu_image_release_callback)(uintptr_t)fields[0];
        out->on_release.user_data = (void*)(uintptr_t)fields[1];
        out->on_release.release_user_data =
          (mln_user_data_release)(uintptr_t)fields[2];
      } else {
        if (!mln_ts_read_record(call, member, child)) return false;
        if (!mln_ts_write_gpu_image_release(
              call, member, &out->on_release, child
            ))
          return false;
      }
    }
  }
  return true;
}

bool mln_ts_write_gpu_image_release(
  mln_ts_call* call, napi_value value, mln_gpu_image_release* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "callback", &member)) return false;
  mln_ts_path(child, sizeof child, path, "callback");
  bool has_callback = !mln_ts_is_absent(call, member);
  if (has_callback && !mln_ts_read_function(call, member, child)) return false;
  if (has_callback) {
    if (!mln_ts_read_registration(
          call, value, &(*out).user_data, &(*out).release_user_data,
          &(*out).queue
        ))
      return false;
    (*out).callback = mln_ts_dispatch_gpu_image_release_callback;
  }
  return true;
}

bool mln_ts_write_gpu_sync(
  mln_ts_call* call, napi_value value, mln_gpu_sync* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "kind", &member)) return false;
  mln_ts_path(child, sizeof child, path, "kind");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->kind = (mln_gpu_sync_kind)number;
  }
  if (!mln_ts_member(call, value, "handle", &member)) return false;
  mln_ts_path(child, sizeof child, path, "handle");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->handle = (uint64_t)number;
  }
  if (!mln_ts_member(call, value, "value", &member)) return false;
  mln_ts_path(child, sizeof child, path, "value");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->value = (uint64_t)number;
  }
  return true;
}

bool mln_ts_write_gpu_texture_android_hardware_buffer_export(
  mln_ts_call* call, napi_value value,
  mln_gpu_texture_android_hardware_buffer_export* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "usage", &member)) return false;
  mln_ts_path(child, sizeof child, path, "usage");
  if (!mln_ts_is_absent(call, member)) {
    {
      uint64_t number = 0;
      if (!mln_ts_read_u64(call, member, &number, child)) return false;
      out->usage = (uint64_t)number;
    }
  }
  return true;
}

bool mln_ts_write_gpu_texture_dma_buf_export(
  mln_ts_call* call, napi_value value, mln_gpu_texture_dma_buf_export* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "formats", &member)) return false;
  mln_ts_path(child, sizeof child, path, "formats");
  if (!mln_ts_is_absent(call, member)) {
    {
      mln_dma_buf_format* items = NULL;
      size_t count = 0;
      if (!mln_ts_write_list_dma_buf_format(
            call, member, UINT32_MAX, &items, &count, child
          ))
        return false;
      out->formats = items;
      out->format_count = (size_t)count;
    }
  }
  return true;
}

bool mln_ts_write_gpu_texture_export(
  mln_ts_call* call, napi_value value, mln_gpu_texture_export* out,
  const char* path
) {
  if (!mln_ts_read_record(call, value, path)) return false;
  {
    static const char* const kinds[] = {
      "androidHardwareBuffer", "dmaBuf", "none", "ioSurface", "opaqueFd",
      "dxgiSharedHandle"
    };
    napi_value arm;
    char arm_path[256];
    (void)arm;
    (void)arm_path;
    switch (mln_ts_read_kind(call, value, kinds, 6, path)) {
      case 0:
        out->kind = MLN_GPU_TEXTURE_EXPORT_KIND_ANDROID_HARDWARE_BUFFER;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(
          &out->data.android_hardware_buffer, 0,
          sizeof out->data.android_hardware_buffer
        );
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_gpu_texture_android_hardware_buffer_export(
              call, arm, &out->data.android_hardware_buffer, arm_path
            ))
          return false;
        break;
      case 1:
        out->kind = MLN_GPU_TEXTURE_EXPORT_KIND_DMA_BUF;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.dma_buf, 0, sizeof out->data.dma_buf);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_gpu_texture_dma_buf_export(
              call, arm, &out->data.dma_buf, arm_path
            ))
          return false;
        break;
      case 2:
        out->kind = MLN_GPU_TEXTURE_EXPORT_KIND_NONE;
        break;
      case 3:
        out->kind = MLN_GPU_TEXTURE_EXPORT_KIND_IO_SURFACE;
        break;
      case 4:
        out->kind = MLN_GPU_TEXTURE_EXPORT_KIND_OPAQUE_FD;
        break;
      case 5:
        out->kind = MLN_GPU_TEXTURE_EXPORT_KIND_DXGI_SHARED_HANDLE;
        break;
      default:
        return false;
    }
  }
  return true;
}

bool mln_ts_write_gpu_texture_image_frame(
  mln_ts_call* call, napi_value value, mln_gpu_texture_image_frame* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "texture", &member)) return false;
  mln_ts_path(child, sizeof child, path, "texture");
  {
    uint64_t number = 0;
    if (!mln_ts_read_handle(call, member, &number, child)) return false;
    out->texture = (mln_gpu_texture)number;
  }
  return true;
}

bool mln_ts_write_gpu_texture_options(
  mln_ts_call* call, napi_value value, mln_gpu_texture_options* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "exportMode", &member)) return false;
  mln_ts_path(child, sizeof child, path, "exportMode");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->export_mode, 0, sizeof out->export_mode);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_gpu_texture_export(
          call, member, &out->export_mode, child
        ))
      return false;
    out->fields |= MLN_GPU_TEXTURE_OPTION_EXPORT;
  }
  return true;
}

bool mln_ts_write_http_header(
  mln_ts_call* call, napi_value value, mln_http_header* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "name", &member)) return false;
  mln_ts_path(child, sizeof child, path, "name");
  if (!mln_ts_read_text_view(call, member, &out->name, child)) return false;
  if (!mln_ts_member(call, value, "value", &member)) return false;
  mln_ts_path(child, sizeof child, path, "value");
  if (!mln_ts_is_absent(call, member)) {
    if (!mln_ts_read_text_view(call, member, &out->value, child)) return false;
  }
  return true;
}

bool mln_ts_write_image_content(
  mln_ts_call* call, napi_value value, mln_image_content* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "left", &member)) return false;
  mln_ts_path(child, sizeof child, path, "left");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->left = (float)number;
  }
  if (!mln_ts_member(call, value, "top", &member)) return false;
  mln_ts_path(child, sizeof child, path, "top");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->top = (float)number;
  }
  if (!mln_ts_member(call, value, "right", &member)) return false;
  mln_ts_path(child, sizeof child, path, "right");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->right = (float)number;
  }
  if (!mln_ts_member(call, value, "bottom", &member)) return false;
  mln_ts_path(child, sizeof child, path, "bottom");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->bottom = (float)number;
  }
  return true;
}

bool mln_ts_write_image_source_options(
  mln_ts_call* call, napi_value value, mln_image_source_options* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "coordinates", &member)) return false;
  mln_ts_path(child, sizeof child, path, "coordinates");
  if (!mln_ts_is_absent(call, member)) {
    {
      mln_lat_lng* items = NULL;
      size_t count = 0;
      if (!mln_ts_write_list_lat_lng(
            call, member, UINT32_MAX, &items, &count, child
          ))
        return false;
      out->coordinates = items;
      out->coordinate_count = (size_t)count;
    }
    out->fields |= MLN_IMAGE_SOURCE_OPTION_COORDINATES;
  }
  if (!mln_ts_member(call, value, "url", &member)) return false;
  mln_ts_path(child, sizeof child, path, "url");
  if (!mln_ts_is_absent(call, member)) {
    if (!mln_ts_read_text_view(call, member, &out->url, child)) return false;
    out->fields |= MLN_IMAGE_SOURCE_OPTION_URL;
  }
  if (!mln_ts_member(call, value, "image", &member)) return false;
  mln_ts_path(child, sizeof child, path, "image");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->image, 0, sizeof out->image);
    out->image.size = sizeof out->image;
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_premultiplied_rgba8_image(
          call, member, &out->image, child
        ))
      return false;
    out->fields |= MLN_IMAGE_SOURCE_OPTION_IMAGE;
  }
  return true;
}

bool mln_ts_write_image_stretch(
  mln_ts_call* call, napi_value value, mln_image_stretch* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "from", &member)) return false;
  mln_ts_path(child, sizeof child, path, "from");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->from = (float)number;
  }
  if (!mln_ts_member(call, value, "to", &member)) return false;
  mln_ts_path(child, sizeof child, path, "to");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->to = (float)number;
  }
  return true;
}

bool mln_ts_write_io_surface_image_frame(
  mln_ts_call* call, napi_value value, mln_io_surface_image_frame* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "surface", &member)) return false;
  mln_ts_path(child, sizeof child, path, "surface");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->surface = (void*)(uintptr_t)number;
  }
  return true;
}

bool mln_ts_write_json_document(
  mln_ts_call* call, napi_value value, mln_json_document* out, const char* path
) {
  if (!mln_ts_read_record(call, value, path)) return false;
  {
    static const char* const kinds[] = {"url", "text", "wire"};
    napi_value arm;
    char arm_path[256];
    (void)arm;
    (void)arm_path;
    switch (mln_ts_read_kind(call, value, kinds, 3, path)) {
      case 0:
        out->kind = MLN_JSON_DOCUMENT_KIND_URL;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        if (!mln_ts_read_text_view(call, arm, &out->data.url, arm_path))
          return false;
        break;
      case 1:
        out->kind = MLN_JSON_DOCUMENT_KIND_TEXT;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        if (!mln_ts_read_json_view(call, arm, &out->data.text, arm_path))
          return false;
        break;
      case 2:
        out->kind = MLN_JSON_DOCUMENT_KIND_WIRE;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        if (!mln_ts_read_bytes_view(call, arm, &out->data.wire, arm_path))
          return false;
        break;
      default:
        return false;
    }
  }
  return true;
}

bool mln_ts_write_json_value(
  mln_ts_call* call, napi_value value, mln_json_value* out, const char* path
) {
  if (!mln_ts_read_record(call, value, path)) return false;
  {
    static const char* const kinds[] = {"text", "wire"};
    napi_value arm;
    char arm_path[256];
    (void)arm;
    (void)arm_path;
    switch (mln_ts_read_kind(call, value, kinds, 2, path)) {
      case 0:
        out->kind = MLN_JSON_VALUE_KIND_TEXT;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        if (!mln_ts_read_json_view(call, arm, &out->data.text, arm_path))
          return false;
        break;
      case 1:
        out->kind = MLN_JSON_VALUE_KIND_WIRE;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        if (!mln_ts_read_bytes_view(call, arm, &out->data.wire, arm_path))
          return false;
        break;
      default:
        return false;
    }
  }
  return true;
}

bool mln_ts_write_lat_lng(
  mln_ts_call* call, napi_value value, mln_lat_lng* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "latitude", &member)) return false;
  mln_ts_path(child, sizeof child, path, "latitude");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->latitude = (double)number;
  }
  if (!mln_ts_member(call, value, "longitude", &member)) return false;
  mln_ts_path(child, sizeof child, path, "longitude");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->longitude = (double)number;
  }
  return true;
}

bool mln_ts_write_lat_lng_bounds(
  mln_ts_call* call, napi_value value, mln_lat_lng_bounds* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "southwest", &member)) return false;
  mln_ts_path(child, sizeof child, path, "southwest");
  memset(&out->southwest, 0, sizeof out->southwest);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_lat_lng(call, member, &out->southwest, child)) return false;
  if (!mln_ts_member(call, value, "northeast", &member)) return false;
  mln_ts_path(child, sizeof child, path, "northeast");
  memset(&out->northeast, 0, sizeof out->northeast);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_lat_lng(call, member, &out->northeast, child)) return false;
  return true;
}

bool mln_ts_write_list_axis_notch(
  mln_ts_call* call, napi_value value, size_t maximum, mln_axis_notch** out,
  size_t* out_count, const char* path
) {
  mln_axis_notch* items = NULL;
  if (!mln_ts_read_list(
        call, value, sizeof *items, maximum, (void**)&items, out_count, path
      ))
    return false;
  for (size_t index = 0; index < *out_count; index++) {
    napi_value element;
    char item_path[256];
    if (!mln_ts_element(call, value, index, &element)) return false;
    mln_ts_index_path(item_path, sizeof item_path, path, index);
    memset(&items[index], 0, sizeof items[index]);
    if (!mln_ts_read_record(call, element, item_path)) return false;
    if (!mln_ts_write_axis_notch(call, element, &items[index], item_path))
      return false;
  }
  *out = items;
  return true;
}

bool mln_ts_write_list_buffer_view(
  mln_ts_call* call, napi_value value, size_t maximum, mln_buffer_view** out,
  size_t* out_count, const char* path
) {
  mln_buffer_view* items = NULL;
  if (!mln_ts_read_list(
        call, value, sizeof *items, maximum, (void**)&items, out_count, path
      ))
    return false;
  for (size_t index = 0; index < *out_count; index++) {
    napi_value element;
    char item_path[256];
    if (!mln_ts_element(call, value, index, &element)) return false;
    mln_ts_index_path(item_path, sizeof item_path, path, index);
    memset(&items[index], 0, sizeof items[index]);
    if (!mln_ts_read_text_view(call, element, &items[index], item_path))
      return false;
  }
  *out = items;
  return true;
}

bool mln_ts_write_list_dma_buf_format(
  mln_ts_call* call, napi_value value, size_t maximum, mln_dma_buf_format** out,
  size_t* out_count, const char* path
) {
  mln_dma_buf_format* items = NULL;
  if (!mln_ts_read_list(
        call, value, sizeof *items, maximum, (void**)&items, out_count, path
      ))
    return false;
  for (size_t index = 0; index < *out_count; index++) {
    napi_value element;
    char item_path[256];
    if (!mln_ts_element(call, value, index, &element)) return false;
    mln_ts_index_path(item_path, sizeof item_path, path, index);
    memset(&items[index], 0, sizeof items[index]);
    if (!mln_ts_read_record(call, element, item_path)) return false;
    if (!mln_ts_write_dma_buf_format(call, element, &items[index], item_path))
      return false;
  }
  *out = items;
  return true;
}

bool mln_ts_write_list_dynamic_image_region(
  mln_ts_call* call, napi_value value, size_t maximum,
  mln_dynamic_image_region** out, size_t* out_count, const char* path
) {
  mln_dynamic_image_region* items = NULL;
  if (!mln_ts_read_list(
        call, value, sizeof *items, maximum, (void**)&items, out_count, path
      ))
    return false;
  for (size_t index = 0; index < *out_count; index++) {
    napi_value element;
    char item_path[256];
    if (!mln_ts_element(call, value, index, &element)) return false;
    mln_ts_index_path(item_path, sizeof item_path, path, index);
    memset(&items[index], 0, sizeof items[index]);
    if (!mln_ts_read_record(call, element, item_path)) return false;
    if (!mln_ts_write_dynamic_image_region(
          call, element, &items[index], item_path
        ))
      return false;
  }
  *out = items;
  return true;
}

bool mln_ts_write_list_http_header(
  mln_ts_call* call, napi_value value, size_t maximum, mln_http_header** out,
  size_t* out_count, const char* path
) {
  mln_http_header* items = NULL;
  if (!mln_ts_read_list(
        call, value, sizeof *items, maximum, (void**)&items, out_count, path
      ))
    return false;
  for (size_t index = 0; index < *out_count; index++) {
    napi_value element;
    char item_path[256];
    if (!mln_ts_element(call, value, index, &element)) return false;
    mln_ts_index_path(item_path, sizeof item_path, path, index);
    memset(&items[index], 0, sizeof items[index]);
    if (!mln_ts_read_record(call, element, item_path)) return false;
    if (!mln_ts_write_http_header(call, element, &items[index], item_path))
      return false;
  }
  *out = items;
  return true;
}

bool mln_ts_write_list_image_stretch(
  mln_ts_call* call, napi_value value, size_t maximum, mln_image_stretch** out,
  size_t* out_count, const char* path
) {
  mln_image_stretch* items = NULL;
  if (!mln_ts_read_list(
        call, value, sizeof *items, maximum, (void**)&items, out_count, path
      ))
    return false;
  for (size_t index = 0; index < *out_count; index++) {
    napi_value element;
    char item_path[256];
    if (!mln_ts_element(call, value, index, &element)) return false;
    mln_ts_index_path(item_path, sizeof item_path, path, index);
    memset(&items[index], 0, sizeof items[index]);
    if (!mln_ts_read_record(call, element, item_path)) return false;
    if (!mln_ts_write_image_stretch(call, element, &items[index], item_path))
      return false;
  }
  *out = items;
  return true;
}

bool mln_ts_write_list_lat_lng(
  mln_ts_call* call, napi_value value, size_t maximum, mln_lat_lng** out,
  size_t* out_count, const char* path
) {
  mln_lat_lng* items = NULL;
  if (!mln_ts_read_list(
        call, value, sizeof *items, maximum, (void**)&items, out_count, path
      ))
    return false;
  for (size_t index = 0; index < *out_count; index++) {
    napi_value element;
    char item_path[256];
    if (!mln_ts_element(call, value, index, &element)) return false;
    mln_ts_index_path(item_path, sizeof item_path, path, index);
    memset(&items[index], 0, sizeof items[index]);
    if (!mln_ts_read_record(call, element, item_path)) return false;
    if (!mln_ts_write_lat_lng(call, element, &items[index], item_path))
      return false;
  }
  *out = items;
  return true;
}

bool mln_ts_write_list_native_pointer(
  mln_ts_call* call, napi_value value, size_t maximum, void*** out,
  size_t* out_count, const char* path
) {
  void** items = NULL;
  if (!mln_ts_read_list(
        call, value, sizeof *items, maximum, (void**)&items, out_count, path
      ))
    return false;
  for (size_t index = 0; index < *out_count; index++) {
    napi_value element;
    char item_path[256];
    if (!mln_ts_element(call, value, index, &element)) return false;
    mln_ts_index_path(item_path, sizeof item_path, path, index);
    memset(&items[index], 0, sizeof items[index]);
    {
      uint64_t number = 0;
      if (!mln_ts_read_u64(call, element, &number, item_path)) return false;
      items[index] = (void*)(uintptr_t)number;
    }
  }
  *out = items;
  return true;
}

bool mln_ts_write_list_resource_route(
  mln_ts_call* call, napi_value value, size_t maximum, mln_resource_route** out,
  size_t* out_count, const char* path
) {
  mln_resource_route* items = NULL;
  if (!mln_ts_read_list(
        call, value, sizeof *items, maximum, (void**)&items, out_count, path
      ))
    return false;
  for (size_t index = 0; index < *out_count; index++) {
    napi_value element;
    char item_path[256];
    if (!mln_ts_element(call, value, index, &element)) return false;
    mln_ts_index_path(item_path, sizeof item_path, path, index);
    memset(&items[index], 0, sizeof items[index]);
    items[index].size = sizeof items[index];
    if (!mln_ts_read_record(call, element, item_path)) return false;
    if (!mln_ts_write_resource_route(call, element, &items[index], item_path))
      return false;
  }
  *out = items;
  return true;
}

bool mln_ts_write_list_screen_point(
  mln_ts_call* call, napi_value value, size_t maximum, mln_screen_point** out,
  size_t* out_count, const char* path
) {
  mln_screen_point* items = NULL;
  if (!mln_ts_read_list(
        call, value, sizeof *items, maximum, (void**)&items, out_count, path
      ))
    return false;
  for (size_t index = 0; index < *out_count; index++) {
    napi_value element;
    char item_path[256];
    if (!mln_ts_element(call, value, index, &element)) return false;
    mln_ts_index_path(item_path, sizeof item_path, path, index);
    memset(&items[index], 0, sizeof items[index]);
    if (!mln_ts_read_record(call, element, item_path)) return false;
    if (!mln_ts_write_screen_point(call, element, &items[index], item_path))
      return false;
  }
  *out = items;
  return true;
}

bool mln_ts_write_list_uint32_t(
  mln_ts_call* call, napi_value value, size_t maximum, uint32_t** out,
  size_t* out_count, const char* path
) {
  uint32_t* items = NULL;
  if (!mln_ts_read_list(
        call, value, sizeof *items, maximum, (void**)&items, out_count, path
      ))
    return false;
  for (size_t index = 0; index < *out_count; index++) {
    napi_value element;
    char item_path[256];
    if (!mln_ts_element(call, value, index, &element)) return false;
    mln_ts_index_path(item_path, sizeof item_path, path, index);
    memset(&items[index], 0, sizeof items[index]);
    {
      int64_t number = 0;
      if (!mln_ts_read_int(
            call, element, 0LL, 4294967295LL, &number, item_path
          ))
        return false;
      items[index] = (uint32_t)number;
    }
  }
  *out = items;
  return true;
}

bool mln_ts_write_list_vulkan_borrowed_texture(
  mln_ts_call* call, napi_value value, size_t maximum,
  mln_vulkan_borrowed_texture** out, size_t* out_count, const char* path
) {
  mln_vulkan_borrowed_texture* items = NULL;
  if (!mln_ts_read_list(
        call, value, sizeof *items, maximum, (void**)&items, out_count, path
      ))
    return false;
  for (size_t index = 0; index < *out_count; index++) {
    napi_value element;
    char item_path[256];
    if (!mln_ts_element(call, value, index, &element)) return false;
    mln_ts_index_path(item_path, sizeof item_path, path, index);
    memset(&items[index], 0, sizeof items[index]);
    if (!mln_ts_read_record(call, element, item_path)) return false;
    if (!mln_ts_write_vulkan_borrowed_texture(
          call, element, &items[index], item_path
        ))
      return false;
  }
  *out = items;
  return true;
}

bool mln_ts_write_list_web_object(
  mln_ts_call* call, napi_value value, size_t maximum, mln_web_object** out,
  size_t* out_count, const char* path
) {
  mln_web_object* items = NULL;
  if (!mln_ts_read_list(
        call, value, sizeof *items, maximum, (void**)&items, out_count, path
      ))
    return false;
  for (size_t index = 0; index < *out_count; index++) {
    napi_value element;
    char item_path[256];
    if (!mln_ts_element(call, value, index, &element)) return false;
    mln_ts_index_path(item_path, sizeof item_path, path, index);
    memset(&items[index], 0, sizeof items[index]);
    {
      int64_t number = 0;
      if (!mln_ts_read_int(
            call, element, 0LL, 4294967295LL, &number, item_path
          ))
        return false;
      items[index] = (uint32_t)number;
    }
  }
  *out = items;
  return true;
}

bool mln_ts_write_list_world_point(
  mln_ts_call* call, napi_value value, size_t maximum, mln_world_point** out,
  size_t* out_count, const char* path
) {
  mln_world_point* items = NULL;
  if (!mln_ts_read_list(
        call, value, sizeof *items, maximum, (void**)&items, out_count, path
      ))
    return false;
  for (size_t index = 0; index < *out_count; index++) {
    napi_value element;
    char item_path[256];
    if (!mln_ts_element(call, value, index, &element)) return false;
    mln_ts_index_path(item_path, sizeof item_path, path, index);
    memset(&items[index], 0, sizeof items[index]);
    if (!mln_ts_read_record(call, element, item_path)) return false;
    if (!mln_ts_write_world_point(call, element, &items[index], item_path))
      return false;
  }
  *out = items;
  return true;
}

bool mln_ts_write_logical_extent(
  mln_ts_call* call, napi_value value, mln_logical_extent* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "width", &member)) return false;
  mln_ts_path(child, sizeof child, path, "width");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->width = (uint32_t)number;
  }
  if (!mln_ts_member(call, value, "height", &member)) return false;
  mln_ts_path(child, sizeof child, path, "height");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->height = (uint32_t)number;
  }
  if (!mln_ts_member(call, value, "scaleFactor", &member)) return false;
  mln_ts_path(child, sizeof child, path, "scaleFactor");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->scale_factor = (double)number;
  }
  return true;
}

bool mln_ts_write_logical_size(
  mln_ts_call* call, napi_value value, mln_logical_size* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "width", &member)) return false;
  mln_ts_path(child, sizeof child, path, "width");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->width = (uint32_t)number;
    }
  }
  if (!mln_ts_member(call, value, "height", &member)) return false;
  mln_ts_path(child, sizeof child, path, "height");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->height = (uint32_t)number;
    }
  }
  return true;
}

bool mln_ts_write_map_create_options(
  mln_ts_call* call, napi_value value, mln_map_create_options* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "initialExtent", &member)) return false;
  mln_ts_path(child, sizeof child, path, "initialExtent");
  memset(&out->initial_extent, 0, sizeof out->initial_extent);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_logical_extent(call, member, &out->initial_extent, child))
    return false;
  if (!mln_ts_member(call, value, "mapMode", &member)) return false;
  mln_ts_path(child, sizeof child, path, "mapMode");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->map_mode = (mln_map_mode)number;
    }
  }
  if (!mln_ts_member(call, value, "eventMask", &member)) return false;
  mln_ts_path(child, sizeof child, path, "eventMask");
  if (!mln_ts_is_absent(call, member)) {
    {
      uint64_t number = 0;
      if (!mln_ts_read_u64(call, member, &number, child)) return false;
      out->event_mask = (mln_runtime_event_flags)number;
    }
    out->fields |= MLN_MAP_CREATE_OPTION_EVENT_MASK;
  }
  if (!mln_ts_member(call, value, "tileCacheEnabled", &member)) return false;
  mln_ts_path(child, sizeof child, path, "tileCacheEnabled");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->tile_cache_enabled = flag;
    }
    out->fields |= MLN_MAP_CREATE_OPTION_TILE_CACHE_ENABLED;
  }
  if (!mln_ts_member(call, value, "fallbackFontFaces", &member)) return false;
  mln_ts_path(child, sizeof child, path, "fallbackFontFaces");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->fallback_font_faces, 0, sizeof out->fallback_font_faces);
    out->fallback_font_faces.size = sizeof out->fallback_font_faces;
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_json_value(
          call, member, &out->fallback_font_faces, child
        ))
      return false;
    out->fields |= MLN_MAP_CREATE_OPTION_FALLBACK_FONT_FACES;
  }
  if (!mln_ts_member(call, value, "systemFontsEnabled", &member)) return false;
  mln_ts_path(child, sizeof child, path, "systemFontsEnabled");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->system_fonts_enabled = flag;
    }
    out->fields |= MLN_MAP_CREATE_OPTION_SYSTEM_FONTS_ENABLED;
  }
  if (!mln_ts_member(call, value, "localIdeographsEnabled", &member))
    return false;
  mln_ts_path(child, sizeof child, path, "localIdeographsEnabled");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->local_ideographs_enabled = flag;
    }
    out->fields |= MLN_MAP_CREATE_OPTION_LOCAL_IDEOGRAPHS_ENABLED;
  }
  if (!mln_ts_member(call, value, "terrainSkirtLength", &member)) return false;
  mln_ts_path(child, sizeof child, path, "terrainSkirtLength");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->terrain_skirt_length = (mln_terrain_skirt_length)number;
    }
    out->fields |= MLN_MAP_CREATE_OPTION_TERRAIN_SKIRT_LENGTH;
  }
  if (!mln_ts_member(call, value, "terrainDrapeMemoryLimit", &member))
    return false;
  mln_ts_path(child, sizeof child, path, "terrainDrapeMemoryLimit");
  if (!mln_ts_is_absent(call, member)) {
    {
      uint64_t number = 0;
      if (!mln_ts_read_u64(call, member, &number, child)) return false;
      out->terrain_drape_memory_limit = (uint64_t)number;
    }
    out->fields |= MLN_MAP_CREATE_OPTION_TERRAIN_DRAPE_MEMORY_LIMIT;
  }
  if (!mln_ts_member(call, value, "textLanguage", &member)) return false;
  mln_ts_path(child, sizeof child, path, "textLanguage");
  if (!mln_ts_is_absent(call, member)) {
    if (!mln_ts_read_text_view(call, member, &out->text_language, child))
      return false;
  }
  if (!mln_ts_member(call, value, "antialiasingSampleCount", &member))
    return false;
  mln_ts_path(child, sizeof child, path, "antialiasingSampleCount");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->antialiasing_sample_count = (uint32_t)number;
    }
    out->fields |= MLN_MAP_CREATE_OPTION_ANTIALIASING_SAMPLE_COUNT;
  }
  return true;
}

bool mln_ts_write_map_options(
  mln_ts_call* call, napi_value value, mln_map_options* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "padding", &member)) return false;
  mln_ts_path(child, sizeof child, path, "padding");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->padding, 0, sizeof out->padding);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_edge_insets(call, member, &out->padding, child))
      return false;
    out->fields |= MLN_MAP_OPTION_PADDING;
  }
  if (!mln_ts_member(call, value, "paddingKeep", &member)) return false;
  mln_ts_path(child, sizeof child, path, "paddingKeep");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->padding_keep = (mln_padding_keep)number;
    }
    out->fields |= MLN_MAP_OPTION_PADDING_KEEP;
  }
  if (!mln_ts_member(call, value, "northOrientation", &member)) return false;
  mln_ts_path(child, sizeof child, path, "northOrientation");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->north_orientation = (mln_north_orientation)number;
    }
    out->fields |= MLN_MAP_OPTION_NORTH_ORIENTATION;
  }
  if (!mln_ts_member(call, value, "constrainMode", &member)) return false;
  mln_ts_path(child, sizeof child, path, "constrainMode");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->constrain_mode = (mln_constrain_mode)number;
    }
    out->fields |= MLN_MAP_OPTION_CONSTRAIN_MODE;
  }
  if (!mln_ts_member(call, value, "frustumOffset", &member)) return false;
  mln_ts_path(child, sizeof child, path, "frustumOffset");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->frustum_offset, 0, sizeof out->frustum_offset);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_edge_insets(call, member, &out->frustum_offset, child))
      return false;
    out->fields |= MLN_MAP_OPTION_FRUSTUM_OFFSET;
  }
  if (!mln_ts_member(call, value, "centerClampedToGround", &member))
    return false;
  mln_ts_path(child, sizeof child, path, "centerClampedToGround");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->center_clamped_to_ground = flag;
    }
    out->fields |= MLN_MAP_OPTION_CENTER_CLAMPED_TO_GROUND;
  }
  if (!mln_ts_member(call, value, "globePanMode", &member)) return false;
  mln_ts_path(child, sizeof child, path, "globePanMode");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->globe_pan_mode = (mln_globe_pan_mode)number;
    }
    out->fields |= MLN_MAP_OPTION_GLOBE_PAN_MODE;
  }
  if (!mln_ts_member(call, value, "prefetchZoomDelta", &member)) return false;
  mln_ts_path(child, sizeof child, path, "prefetchZoomDelta");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->prefetch_zoom_delta = (uint32_t)number;
    }
    out->fields |= MLN_MAP_OPTION_PREFETCH_ZOOM_DELTA;
  }
  if (!mln_ts_member(call, value, "lodZoomTolerance", &member)) return false;
  mln_ts_path(child, sizeof child, path, "lodZoomTolerance");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->lod_zoom_tolerance = (double)number;
    }
    out->fields |= MLN_MAP_OPTION_LOD_ZOOM_TOLERANCE;
  }
  if (!mln_ts_member(call, value, "lodZoomShift", &member)) return false;
  mln_ts_path(child, sizeof child, path, "lodZoomShift");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->lod_zoom_shift = (double)number;
    }
    out->fields |= MLN_MAP_OPTION_LOD_ZOOM_SHIFT;
  }
  if (!mln_ts_member(call, value, "bounds", &member)) return false;
  mln_ts_path(child, sizeof child, path, "bounds");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->bounds, 0, sizeof out->bounds);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_lat_lng_bounds(call, member, &out->bounds, child))
      return false;
    out->fields |= MLN_MAP_OPTION_BOUNDS;
  }
  if (!mln_ts_member(call, value, "minZoom", &member)) return false;
  mln_ts_path(child, sizeof child, path, "minZoom");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->min_zoom = (double)number;
    }
    out->fields |= MLN_MAP_OPTION_MIN_ZOOM;
  }
  if (!mln_ts_member(call, value, "maxZoom", &member)) return false;
  mln_ts_path(child, sizeof child, path, "maxZoom");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->max_zoom = (double)number;
    }
    out->fields |= MLN_MAP_OPTION_MAX_ZOOM;
  }
  if (!mln_ts_member(call, value, "minPitch", &member)) return false;
  mln_ts_path(child, sizeof child, path, "minPitch");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->min_pitch = (double)number;
    }
    out->fields |= MLN_MAP_OPTION_MIN_PITCH;
  }
  if (!mln_ts_member(call, value, "maxPitch", &member)) return false;
  mln_ts_path(child, sizeof child, path, "maxPitch");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->max_pitch, 0, sizeof out->max_pitch);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_pitch_limit(call, member, &out->max_pitch, child))
      return false;
    out->fields |= MLN_MAP_OPTION_MAX_PITCH;
  }
  if (!mln_ts_member(call, value, "cameraProjection", &member)) return false;
  mln_ts_path(child, sizeof child, path, "cameraProjection");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->camera_projection, 0, sizeof out->camera_projection);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_camera_projection(
          call, member, &out->camera_projection, child
        ))
      return false;
    out->fields |= MLN_MAP_OPTION_CAMERA_PROJECTION;
  }
  if (!mln_ts_member(call, value, "eventMask", &member)) return false;
  mln_ts_path(child, sizeof child, path, "eventMask");
  if (!mln_ts_is_absent(call, member)) {
    {
      uint64_t number = 0;
      if (!mln_ts_read_u64(call, member, &number, child)) return false;
      out->event_mask = (mln_runtime_event_flags)number;
    }
    out->fields |= MLN_MAP_OPTION_EVENT_MASK;
  }
  if (!mln_ts_member(call, value, "transitionEasing", &member)) return false;
  mln_ts_path(child, sizeof child, path, "transitionEasing");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->transition_easing, 0, sizeof out->transition_easing);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_unit_bezier(call, member, &out->transition_easing, child))
      return false;
    out->fields |= MLN_MAP_OPTION_TRANSITION_EASING;
  }
  if (!mln_ts_member(call, value, "enablePlacementTransitions", &member))
    return false;
  mln_ts_path(child, sizeof child, path, "enablePlacementTransitions");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->enable_placement_transitions = flag;
    }
    out->fields |= MLN_MAP_OPTION_ENABLE_PLACEMENT_TRANSITIONS;
  }
  if (!mln_ts_member(call, value, "bearingLimit", &member)) return false;
  mln_ts_path(child, sizeof child, path, "bearingLimit");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->bearing_limit, 0, sizeof out->bearing_limit);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_bearing_limit(call, member, &out->bearing_limit, child))
      return false;
    out->fields |= MLN_MAP_OPTION_BEARING_LIMIT;
  }
  if (!mln_ts_member(call, value, "boundsAnimation", &member)) return false;
  mln_ts_path(child, sizeof child, path, "boundsAnimation");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->bounds_animation, 0, sizeof out->bounds_animation);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_animation_options(
          call, member, &out->bounds_animation, child
        ))
      return false;
    out->fields |= MLN_MAP_OPTION_BOUNDS_ANIMATION;
  }
  if (!mln_ts_member(call, value, "elasticity", &member)) return false;
  mln_ts_path(child, sizeof child, path, "elasticity");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->elasticity, 0, sizeof out->elasticity);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_camera_elasticity(call, member, &out->elasticity, child))
      return false;
    out->fields |= MLN_MAP_OPTION_ELASTICITY;
  }
  if (!mln_ts_member(call, value, "detents", &member)) return false;
  mln_ts_path(child, sizeof child, path, "detents");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->detents, 0, sizeof out->detents);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_camera_detents(call, member, &out->detents, child))
      return false;
    out->fields |= MLN_MAP_OPTION_DETENTS;
  }
  if (!mln_ts_member(call, value, "notches", &member)) return false;
  mln_ts_path(child, sizeof child, path, "notches");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->notches, 0, sizeof out->notches);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_camera_notches(call, member, &out->notches, child))
      return false;
    out->fields |= MLN_MAP_OPTION_NOTCHES;
  }
  if (!mln_ts_member(call, value, "momentum", &member)) return false;
  mln_ts_path(child, sizeof child, path, "momentum");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->momentum, 0, sizeof out->momentum);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_camera_momentum(call, member, &out->momentum, child))
      return false;
    out->fields |= MLN_MAP_OPTION_MOMENTUM;
  }
  if (!mln_ts_member(call, value, "clearColor", &member)) return false;
  mln_ts_path(child, sizeof child, path, "clearColor");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->clear_color, 0, sizeof out->clear_color);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_color(call, member, &out->clear_color, child))
      return false;
    out->fields |= MLN_MAP_OPTION_CLEAR_COLOR;
  }
  if (!mln_ts_member(call, value, "antialiasingSampleCount", &member))
    return false;
  mln_ts_path(child, sizeof child, path, "antialiasingSampleCount");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->antialiasing_sample_count = (uint32_t)number;
    }
    out->fields |= MLN_MAP_OPTION_ANTIALIASING_SAMPLE_COUNT;
  }
  if (!mln_ts_member(call, value, "unbounded", &member)) return false;
  mln_ts_path(child, sizeof child, path, "unbounded");
  if (!mln_ts_is_absent(call, member)) {
    bool flag = false;
    if (!mln_ts_read_bool(call, member, &flag, child)) return false;
    if (flag) out->fields |= MLN_MAP_OPTION_UNBOUNDED;
  }
  return true;
}

bool mln_ts_write_map_view(
  mln_ts_call* call, napi_value value, mln_map_view* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "camera", &member)) return false;
  mln_ts_path(child, sizeof child, path, "camera");
  memset(&out->camera, 0, sizeof out->camera);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_camera(call, member, &out->camera, child)) return false;
  if (!mln_ts_member(call, value, "extent", &member)) return false;
  mln_ts_path(child, sizeof child, path, "extent");
  memset(&out->extent, 0, sizeof out->extent);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_logical_extent(call, member, &out->extent, child))
    return false;
  if (!mln_ts_member(call, value, "viewport", &member)) return false;
  mln_ts_path(child, sizeof child, path, "viewport");
  memset(&out->viewport, 0, sizeof out->viewport);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_map_viewport(call, member, &out->viewport, child))
    return false;
  if (!mln_ts_member(call, value, "projection", &member)) return false;
  mln_ts_path(child, sizeof child, path, "projection");
  memset(&out->projection, 0, sizeof out->projection);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_projection_definition(
        call, member, &out->projection, child
      ))
    return false;
  return true;
}

bool mln_ts_write_map_viewport(
  mln_ts_call* call, napi_value value, mln_map_viewport* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "padding", &member)) return false;
  mln_ts_path(child, sizeof child, path, "padding");
  memset(&out->padding, 0, sizeof out->padding);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_edge_insets(call, member, &out->padding, child))
    return false;
  if (!mln_ts_member(call, value, "northOrientation", &member)) return false;
  mln_ts_path(child, sizeof child, path, "northOrientation");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->north_orientation = (mln_north_orientation)number;
  }
  if (!mln_ts_member(call, value, "frustumOffset", &member)) return false;
  mln_ts_path(child, sizeof child, path, "frustumOffset");
  memset(&out->frustum_offset, 0, sizeof out->frustum_offset);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_edge_insets(call, member, &out->frustum_offset, child))
    return false;
  if (!mln_ts_member(call, value, "centerClampedToGround", &member))
    return false;
  mln_ts_path(child, sizeof child, path, "centerClampedToGround");
  {
    bool flag = false;
    if (!mln_ts_read_bool(call, member, &flag, child)) return false;
    out->center_clamped_to_ground = flag;
  }
  if (!mln_ts_member(call, value, "cameraProjection", &member)) return false;
  mln_ts_path(child, sizeof child, path, "cameraProjection");
  memset(&out->camera_projection, 0, sizeof out->camera_projection);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_camera_projection(
        call, member, &out->camera_projection, child
      ))
    return false;
  return true;
}

bool mln_ts_write_metal_borrowed_textures_target(
  mln_ts_call* call, napi_value value, mln_metal_borrowed_textures_target* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "logicalSize", &member)) return false;
  mln_ts_path(child, sizeof child, path, "logicalSize");
  memset(&out->logical_size, 0, sizeof out->logical_size);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_logical_size(call, member, &out->logical_size, child))
    return false;
  if (!mln_ts_member(call, value, "physicalWidth", &member)) return false;
  mln_ts_path(child, sizeof child, path, "physicalWidth");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->physical_width = (uint32_t)number;
  }
  if (!mln_ts_member(call, value, "physicalHeight", &member)) return false;
  mln_ts_path(child, sizeof child, path, "physicalHeight");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->physical_height = (uint32_t)number;
  }
  if (!mln_ts_member(call, value, "textures", &member)) return false;
  mln_ts_path(child, sizeof child, path, "textures");
  {
    void** items = NULL;
    size_t count = 0;
    if (!mln_ts_write_list_native_pointer(
          call, member, UINT32_MAX, &items, &count, child
        ))
      return false;
    out->textures = items;
    out->texture_count = (size_t)count;
  }
  if (!mln_ts_member(call, value, "depthTextures", &member)) return false;
  mln_ts_path(child, sizeof child, path, "depthTextures");
  if (!mln_ts_is_absent(call, member)) {
    {
      void** items = NULL;
      size_t count = 0;
      if (!mln_ts_write_list_native_pointer(
            call, member, UINT32_MAX, &items, &count, child
          ))
        return false;
      out->depth_textures = items;
      out->depth_texture_count = (size_t)count;
    }
  }
  return true;
}

bool mln_ts_write_metal_device_descriptor(
  mln_ts_call* call, napi_value value, mln_metal_device_descriptor* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "device", &member)) return false;
  mln_ts_path(child, sizeof child, path, "device");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->device = (void*)(uintptr_t)number;
  }
  if (!mln_ts_member(call, value, "commandQueue", &member)) return false;
  mln_ts_path(child, sizeof child, path, "commandQueue");
  if (!mln_ts_is_absent(call, member)) {
    {
      uint64_t number = 0;
      if (!mln_ts_read_u64(call, member, &number, child)) return false;
      out->command_queue = (void*)(uintptr_t)number;
    }
  }
  return true;
}

bool mln_ts_write_metal_image_frame(
  mln_ts_call* call, napi_value value, mln_metal_image_frame* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "texture", &member)) return false;
  mln_ts_path(child, sizeof child, path, "texture");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->texture = (void*)(uintptr_t)number;
  }
  return true;
}

bool mln_ts_write_metal_layer_target(
  mln_ts_call* call, napi_value value, mln_metal_layer_target* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "logicalSize", &member)) return false;
  mln_ts_path(child, sizeof child, path, "logicalSize");
  memset(&out->logical_size, 0, sizeof out->logical_size);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_logical_size(call, member, &out->logical_size, child))
    return false;
  if (!mln_ts_member(call, value, "layer", &member)) return false;
  mln_ts_path(child, sizeof child, path, "layer");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->layer = (void*)(uintptr_t)number;
  }
  return true;
}

bool mln_ts_write_momentum_curve(
  mln_ts_call* call, napi_value value, mln_momentum_curve* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "referenceSpeed", &member)) return false;
  mln_ts_path(child, sizeof child, path, "referenceSpeed");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->reference_speed = (double)number;
  }
  if (!mln_ts_member(call, value, "durationMs", &member)) return false;
  mln_ts_path(child, sizeof child, path, "durationMs");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->duration_ms = (double)number;
  }
  if (!mln_ts_member(call, value, "durationExponent", &member)) return false;
  mln_ts_path(child, sizeof child, path, "durationExponent");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->duration_exponent = (double)number;
  }
  if (!mln_ts_member(call, value, "easing", &member)) return false;
  mln_ts_path(child, sizeof child, path, "easing");
  memset(&out->easing, 0, sizeof out->easing);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_unit_bezier(call, member, &out->easing, child))
    return false;
  return true;
}

bool mln_ts_write_momentum_friction(
  mln_ts_call* call, napi_value value, mln_momentum_friction* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "halfLifeMs", &member)) return false;
  mln_ts_path(child, sizeof child, path, "halfLifeMs");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->half_life_ms = (double)number;
  }
  if (!mln_ts_member(call, value, "stopSpeed", &member)) return false;
  mln_ts_path(child, sizeof child, path, "stopSpeed");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->stop_speed = (double)number;
  }
  return true;
}

bool mln_ts_write_oblique_projection(
  mln_ts_call* call, napi_value value, mln_oblique_projection* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "heightOffset", &member)) return false;
  mln_ts_path(child, sizeof child, path, "heightOffset");
  memset(&out->height_offset, 0, sizeof out->height_offset);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_screen_point(call, member, &out->height_offset, child))
    return false;
  return true;
}

bool mln_ts_write_offline_region_definition(
  mln_ts_call* call, napi_value value, mln_offline_region_definition* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "styleUrl", &member)) return false;
  mln_ts_path(child, sizeof child, path, "styleUrl");
  if (!mln_ts_read_text_view(call, member, &out->style_url, child))
    return false;
  if (!mln_ts_member(call, value, "minZoom", &member)) return false;
  mln_ts_path(child, sizeof child, path, "minZoom");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->min_zoom = (double)number;
  }
  if (!mln_ts_member(call, value, "maxZoom", &member)) return false;
  mln_ts_path(child, sizeof child, path, "maxZoom");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->max_zoom = (double)number;
  }
  if (!mln_ts_member(call, value, "pixelRatio", &member)) return false;
  mln_ts_path(child, sizeof child, path, "pixelRatio");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->pixel_ratio = (float)number;
  }
  if (!mln_ts_member(call, value, "includeIdeographs", &member)) return false;
  mln_ts_path(child, sizeof child, path, "includeIdeographs");
  {
    bool flag = false;
    if (!mln_ts_read_bool(call, member, &flag, child)) return false;
    out->include_ideographs = flag;
  }
  if (!mln_ts_member(call, value, "shape", &member)) return false;
  mln_ts_path(child, sizeof child, path, "shape");
  if (!mln_ts_read_record(call, member, child)) return false;
  {
    static const char* const kinds[] = {"bounds", "geometry"};
    napi_value arm;
    char arm_path[256];
    (void)arm;
    (void)arm_path;
    switch (mln_ts_read_kind(call, member, kinds, 2, child)) {
      case 0:
        out->type = MLN_OFFLINE_REGION_DEFINITION_TILE_PYRAMID;
        if (!mln_ts_member(call, member, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, child, "value");
        memset(&out->shape.bounds, 0, sizeof out->shape.bounds);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_lat_lng_bounds(
              call, arm, &out->shape.bounds, arm_path
            ))
          return false;
        break;
      case 1:
        out->type = MLN_OFFLINE_REGION_DEFINITION_GEOMETRY;
        if (!mln_ts_member(call, member, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, child, "value");
        memset(&out->shape.geometry, 0, sizeof out->shape.geometry);
        out->shape.geometry.size = sizeof out->shape.geometry;
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_json_value(call, arm, &out->shape.geometry, arm_path))
          return false;
        break;
      default:
        return false;
    }
  }
  return true;
}

bool mln_ts_write_offline_region_update(
  mln_ts_call* call, napi_value value, mln_offline_region_update* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "metadata", &member)) return false;
  mln_ts_path(child, sizeof child, path, "metadata");
  if (!mln_ts_is_absent(call, member)) {
    {
      const void* data = NULL;
      size_t size = 0;
      if (!mln_ts_read_sized(
            call, member, true, UINT32_MAX, &data, &size, child
          ))
        return false;
      out->metadata = data;
      out->metadata_size = (size_t)size;
    }
    out->fields |= MLN_OFFLINE_REGION_UPDATE_METADATA;
  }
  if (!mln_ts_member(call, value, "downloadState", &member)) return false;
  mln_ts_path(child, sizeof child, path, "downloadState");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->download_state = (mln_offline_region_download_state)number;
    }
    out->fields |= MLN_OFFLINE_REGION_UPDATE_DOWNLOAD_STATE;
  }
  if (!mln_ts_member(call, value, "observedEvents", &member)) return false;
  mln_ts_path(child, sizeof child, path, "observedEvents");
  if (!mln_ts_is_absent(call, member)) {
    {
      uint64_t number = 0;
      if (!mln_ts_read_u64(call, member, &number, child)) return false;
      out->observed_events = (mln_runtime_event_flags)number;
    }
    out->fields |= MLN_OFFLINE_REGION_UPDATE_OBSERVED_EVENTS;
  }
  return true;
}

bool mln_ts_write_offscreen_target(
  mln_ts_call* call, napi_value value, mln_offscreen_target* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "logicalSize", &member)) return false;
  mln_ts_path(child, sizeof child, path, "logicalSize");
  memset(&out->logical_size, 0, sizeof out->logical_size);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_logical_size(call, member, &out->logical_size, child))
    return false;
  return true;
}

bool mln_ts_write_ohos_window_target(
  mln_ts_call* call, napi_value value, mln_ohos_window_target* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "logicalSize", &member)) return false;
  mln_ts_path(child, sizeof child, path, "logicalSize");
  memset(&out->logical_size, 0, sizeof out->logical_size);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_logical_size(call, member, &out->logical_size, child))
    return false;
  if (!mln_ts_member(call, value, "window", &member)) return false;
  mln_ts_path(child, sizeof child, path, "window");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->window = (void*)(uintptr_t)number;
  }
  return true;
}

bool mln_ts_write_open_gl_borrowed_textures_target(
  mln_ts_call* call, napi_value value,
  mln_open_gl_borrowed_textures_target* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "logicalSize", &member)) return false;
  mln_ts_path(child, sizeof child, path, "logicalSize");
  memset(&out->logical_size, 0, sizeof out->logical_size);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_logical_size(call, member, &out->logical_size, child))
    return false;
  if (!mln_ts_member(call, value, "physicalWidth", &member)) return false;
  mln_ts_path(child, sizeof child, path, "physicalWidth");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->physical_width = (uint32_t)number;
  }
  if (!mln_ts_member(call, value, "physicalHeight", &member)) return false;
  mln_ts_path(child, sizeof child, path, "physicalHeight");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->physical_height = (uint32_t)number;
  }
  if (!mln_ts_member(call, value, "textures", &member)) return false;
  mln_ts_path(child, sizeof child, path, "textures");
  {
    uint32_t* items = NULL;
    size_t count = 0;
    if (!mln_ts_write_list_uint32_t(
          call, member, UINT32_MAX, &items, &count, child
        ))
      return false;
    out->textures = items;
    out->texture_count = (size_t)count;
  }
  if (!mln_ts_member(call, value, "target", &member)) return false;
  mln_ts_path(child, sizeof child, path, "target");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->target = (uint32_t)number;
  }
  if (!mln_ts_member(call, value, "depthTextures", &member)) return false;
  mln_ts_path(child, sizeof child, path, "depthTextures");
  if (!mln_ts_is_absent(call, member)) {
    {
      uint32_t* items = NULL;
      size_t count = 0;
      if (!mln_ts_write_list_uint32_t(
            call, member, UINT32_MAX, &items, &count, child
          ))
        return false;
      out->depth_textures = items;
      out->depth_texture_count = (size_t)count;
    }
  }
  return true;
}

bool mln_ts_write_open_gl_image_frame(
  mln_ts_call* call, napi_value value, mln_open_gl_image_frame* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "texture", &member)) return false;
  mln_ts_path(child, sizeof child, path, "texture");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->texture = (uint32_t)number;
  }
  if (!mln_ts_member(call, value, "width", &member)) return false;
  mln_ts_path(child, sizeof child, path, "width");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->width = (uint32_t)number;
  }
  if (!mln_ts_member(call, value, "height", &member)) return false;
  mln_ts_path(child, sizeof child, path, "height");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->height = (uint32_t)number;
  }
  return true;
}

bool mln_ts_write_open_gl_surface_target(
  mln_ts_call* call, napi_value value, mln_open_gl_surface_target* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "logicalSize", &member)) return false;
  mln_ts_path(child, sizeof child, path, "logicalSize");
  memset(&out->logical_size, 0, sizeof out->logical_size);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_logical_size(call, member, &out->logical_size, child))
    return false;
  if (!mln_ts_member(call, value, "surface", &member)) return false;
  mln_ts_path(child, sizeof child, path, "surface");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->surface = (void*)(uintptr_t)number;
  }
  return true;
}

bool mln_ts_write_pitch_limit(
  mln_ts_call* call, napi_value value, mln_pitch_limit* out, const char* path
) {
  if (!mln_ts_read_record(call, value, path)) return false;
  {
    static const char* const kinds[] = {"fixed", "curve"};
    napi_value arm;
    char arm_path[256];
    (void)arm;
    (void)arm_path;
    switch (mln_ts_read_kind(call, value, kinds, 2, path)) {
      case 0:
        out->kind = MLN_PITCH_LIMIT_KIND_FIXED;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        {
          double number = 0;
          if (!mln_ts_read_double(call, arm, &number, arm_path)) return false;
          out->data.fixed = (double)number;
        }
        break;
      case 1:
        out->kind = MLN_PITCH_LIMIT_KIND_CURVE;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.curve, 0, sizeof out->data.curve);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_pitch_limit_curve(
              call, arm, &out->data.curve, arm_path
            ))
          return false;
        break;
      default:
        return false;
    }
  }
  return true;
}

bool mln_ts_write_pitch_limit_curve(
  mln_ts_call* call, napi_value value, mln_pitch_limit_curve* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "lowZoom", &member)) return false;
  mln_ts_path(child, sizeof child, path, "lowZoom");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->low_zoom = (double)number;
  }
  if (!mln_ts_member(call, value, "highZoom", &member)) return false;
  mln_ts_path(child, sizeof child, path, "highZoom");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->high_zoom = (double)number;
  }
  if (!mln_ts_member(call, value, "lowPitch", &member)) return false;
  mln_ts_path(child, sizeof child, path, "lowPitch");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->low_pitch = (double)number;
  }
  if (!mln_ts_member(call, value, "highPitch", &member)) return false;
  mln_ts_path(child, sizeof child, path, "highPitch");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->high_pitch = (double)number;
  }
  if (!mln_ts_member(call, value, "curve", &member)) return false;
  mln_ts_path(child, sizeof child, path, "curve");
  memset(&out->curve, 0, sizeof out->curve);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_unit_bezier(call, member, &out->curve, child)) return false;
  return true;
}

bool mln_ts_write_plugin_entry_point_module(
  mln_ts_call* call, napi_value value, mln_plugin_entry_point_module* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "entry", &member)) return false;
  mln_ts_path(child, sizeof child, path, "entry");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->entry = (mln_plugin_entry_fn)(uintptr_t)number;
  }
  if (!mln_ts_member(call, value, "userData", &member)) return false;
  mln_ts_path(child, sizeof child, path, "userData");
  if (!mln_ts_is_absent(call, member)) {
    {
      uint64_t number = 0;
      if (!mln_ts_read_u64(call, member, &number, child)) return false;
      out->user_data = (void*)(uintptr_t)number;
    }
  }
  if (!mln_ts_member(call, value, "config", &member)) return false;
  mln_ts_path(child, sizeof child, path, "config");
  if (!mln_ts_is_absent(call, member)) {
    if (!mln_ts_read_bytes_view(call, member, &out->config, child))
      return false;
  }
  return true;
}

bool mln_ts_write_plugin_geometry_source_options(
  mln_ts_call* call, napi_value value, mln_plugin_geometry_source_options* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "buffer", &member)) return false;
  mln_ts_path(child, sizeof child, path, "buffer");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->buffer = (uint32_t)number;
    }
    out->fields |= MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_BUFFER;
  }
  if (!mln_ts_member(call, value, "tolerance", &member)) return false;
  mln_ts_path(child, sizeof child, path, "tolerance");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->tolerance = (double)number;
    }
    out->fields |= MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_TOLERANCE;
  }
  if (!mln_ts_member(call, value, "clip", &member)) return false;
  mln_ts_path(child, sizeof child, path, "clip");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->clip = flag;
    }
    out->fields |= MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_CLIP;
  }
  if (!mln_ts_member(call, value, "wrap", &member)) return false;
  mln_ts_path(child, sizeof child, path, "wrap");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->wrap = flag;
    }
    out->fields |= MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_WRAP;
  }
  return true;
}

bool mln_ts_write_plugin_library_path_module(
  mln_ts_call* call, napi_value value, mln_plugin_library_path_module* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "path", &member)) return false;
  mln_ts_path(child, sizeof child, path, "path");
  if (!mln_ts_read_text_view(call, member, &out->path, child)) return false;
  if (!mln_ts_member(call, value, "symbol", &member)) return false;
  mln_ts_path(child, sizeof child, path, "symbol");
  if (!mln_ts_is_absent(call, member)) {
    if (!mln_ts_read_text_view(call, member, &out->symbol, child)) return false;
  }
  if (!mln_ts_member(call, value, "config", &member)) return false;
  mln_ts_path(child, sizeof child, path, "config");
  if (!mln_ts_is_absent(call, member)) {
    if (!mln_ts_read_bytes_view(call, member, &out->config, child))
      return false;
  }
  return true;
}

bool mln_ts_write_plugin_module(
  mln_ts_call* call, napi_value value, mln_plugin_module* out, const char* path
) {
  if (!mln_ts_read_record(call, value, path)) return false;
  {
    static const char* const kinds[] = {
      "libraryPath", "entryPoint", "webModule"
    };
    napi_value arm;
    char arm_path[256];
    (void)arm;
    (void)arm_path;
    switch (mln_ts_read_kind(call, value, kinds, 3, path)) {
      case 0:
        out->kind = MLN_PLUGIN_MODULE_KIND_LIBRARY_PATH;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.library_path, 0, sizeof out->data.library_path);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_plugin_library_path_module(
              call, arm, &out->data.library_path, arm_path
            ))
          return false;
        break;
      case 1:
        out->kind = MLN_PLUGIN_MODULE_KIND_ENTRY_POINT;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.entry_point, 0, sizeof out->data.entry_point);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_plugin_entry_point_module(
              call, arm, &out->data.entry_point, arm_path
            ))
          return false;
        break;
      case 2:
        out->kind = MLN_PLUGIN_MODULE_KIND_WEB_MODULE;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.web_module, 0, sizeof out->data.web_module);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_plugin_web_module(
              call, arm, &out->data.web_module, arm_path
            ))
          return false;
        break;
      default:
        return false;
    }
  }
  return true;
}

bool mln_ts_write_plugin_raster_dem_source_options(
  mln_ts_call* call, napi_value value,
  mln_plugin_raster_dem_source_options* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "encoding", &member)) return false;
  mln_ts_path(child, sizeof child, path, "encoding");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->encoding = (mln_style_raster_dem_encoding)number;
    }
    out->fields |= MLN_PLUGIN_RASTER_DEM_SOURCE_OPTION_ENCODING;
  }
  return true;
}

bool mln_ts_write_plugin_source_handler(
  mln_ts_call* call, napi_value value, mln_plugin_source_handler* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "fetchTile", &member)) return false;
  mln_ts_path(child, sizeof child, path, "fetchTile");
  if (!mln_ts_read_function(call, member, child)) return false;
  if (!mln_ts_member(call, value, "cancelTile", &member)) return false;
  mln_ts_path(child, sizeof child, path, "cancelTile");
  bool has_cancel_tile = !mln_ts_is_absent(call, member);
  if (has_cancel_tile && !mln_ts_read_function(call, member, child))
    return false;
  if (!mln_ts_read_registration(
        call, value, &(*out).user_data, &(*out).release_user_data, &(*out).queue
      ))
    return false;
  (*out).fetch_tile = mln_ts_dispatch_plugin_source_fetch_tile_callback;
  if (has_cancel_tile)
    (*out).cancel_tile = mln_ts_dispatch_plugin_source_cancel_tile_callback;
  return true;
}

bool mln_ts_write_plugin_source_type_options(
  mln_ts_call* call, napi_value value, mln_plugin_source_type_options* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "name", &member)) return false;
  mln_ts_path(child, sizeof child, path, "name");
  if (!mln_ts_read_text_view(call, member, &out->name, child)) return false;
  if (!mln_ts_member(call, value, "kindOptions", &member)) return false;
  mln_ts_path(child, sizeof child, path, "kindOptions");
  if (!mln_ts_read_record(call, member, child)) return false;
  {
    static const char* const kinds[] = {"geometry", "rasterDem", "raster"};
    napi_value arm;
    char arm_path[256];
    (void)arm;
    (void)arm_path;
    switch (mln_ts_read_kind(call, member, kinds, 3, child)) {
      case 0:
        out->kind = MLN_PLUGIN_SOURCE_KIND_GEOMETRY;
        if (!mln_ts_member(call, member, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, child, "value");
        memset(
          &out->kind_options.geometry, 0, sizeof out->kind_options.geometry
        );
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_plugin_geometry_source_options(
              call, arm, &out->kind_options.geometry, arm_path
            ))
          return false;
        break;
      case 1:
        out->kind = MLN_PLUGIN_SOURCE_KIND_RASTER_DEM;
        if (!mln_ts_member(call, member, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, child, "value");
        memset(
          &out->kind_options.raster_dem, 0, sizeof out->kind_options.raster_dem
        );
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_plugin_raster_dem_source_options(
              call, arm, &out->kind_options.raster_dem, arm_path
            ))
          return false;
        break;
      case 2:
        out->kind = MLN_PLUGIN_SOURCE_KIND_RASTER;
        break;
      default:
        return false;
    }
  }
  if (!mln_ts_member(call, value, "minZoom", &member)) return false;
  mln_ts_path(child, sizeof child, path, "minZoom");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->min_zoom = (double)number;
    }
    out->fields |= MLN_PLUGIN_SOURCE_TYPE_OPTION_MIN_ZOOM;
  }
  if (!mln_ts_member(call, value, "maxZoom", &member)) return false;
  mln_ts_path(child, sizeof child, path, "maxZoom");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->max_zoom = (double)number;
    }
    out->fields |= MLN_PLUGIN_SOURCE_TYPE_OPTION_MAX_ZOOM;
  }
  if (!mln_ts_member(call, value, "tileSize", &member)) return false;
  mln_ts_path(child, sizeof child, path, "tileSize");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->tile_size = (uint32_t)number;
    }
    out->fields |= MLN_PLUGIN_SOURCE_TYPE_OPTION_TILE_SIZE;
  }
  if (!mln_ts_member(call, value, "scheme", &member)) return false;
  mln_ts_path(child, sizeof child, path, "scheme");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->scheme = (mln_style_tile_scheme)number;
    }
    out->fields |= MLN_PLUGIN_SOURCE_TYPE_OPTION_SCHEME;
  }
  if (!mln_ts_member(call, value, "bounds", &member)) return false;
  mln_ts_path(child, sizeof child, path, "bounds");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->bounds, 0, sizeof out->bounds);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_lat_lng_bounds(call, member, &out->bounds, child))
      return false;
    out->fields |= MLN_PLUGIN_SOURCE_TYPE_OPTION_BOUNDS;
  }
  if (!mln_ts_member(call, value, "attribution", &member)) return false;
  mln_ts_path(child, sizeof child, path, "attribution");
  if (!mln_ts_is_absent(call, member)) {
    if (!mln_ts_read_text_view(call, member, &out->attribution, child))
      return false;
    out->fields |= MLN_PLUGIN_SOURCE_TYPE_OPTION_ATTRIBUTION;
  }
  if (!mln_ts_member(call, value, "fetchesOptional", &member)) return false;
  mln_ts_path(child, sizeof child, path, "fetchesOptional");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->fetches_optional = flag;
    }
    out->fields |= MLN_PLUGIN_SOURCE_TYPE_OPTION_FETCHES_OPTIONAL;
  }
  return true;
}

bool mln_ts_write_plugin_tile_bytes(
  mln_ts_call* call, napi_value value, mln_plugin_tile_bytes* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "bytes", &member)) return false;
  mln_ts_path(child, sizeof child, path, "bytes");
  if (!mln_ts_is_absent(call, member)) {
    if (!mln_ts_read_bytes_view(call, member, &out->bytes, child)) return false;
  }
  if (!mln_ts_member(call, value, "times", &member)) return false;
  mln_ts_path(child, sizeof child, path, "times");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->times, 0, sizeof out->times);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_plugin_tile_times(call, member, &out->times, child))
      return false;
  }
  return true;
}

bool mln_ts_write_plugin_tile_error(
  mln_ts_call* call, napi_value value, mln_plugin_tile_error* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "message", &member)) return false;
  mln_ts_path(child, sizeof child, path, "message");
  if (!mln_ts_is_absent(call, member)) {
    if (!mln_ts_read_text_view(call, member, &out->message, child))
      return false;
  }
  if (!mln_ts_member(call, value, "retrying", &member)) return false;
  mln_ts_path(child, sizeof child, path, "retrying");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->retrying = flag;
    }
  }
  return true;
}

bool mln_ts_write_plugin_tile_json(
  mln_ts_call* call, napi_value value, mln_plugin_tile_json* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "json", &member)) return false;
  mln_ts_path(child, sizeof child, path, "json");
  memset(&out->json, 0, sizeof out->json);
  out->json.size = sizeof out->json;
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_json_value(call, member, &out->json, child)) return false;
  if (!mln_ts_member(call, value, "times", &member)) return false;
  mln_ts_path(child, sizeof child, path, "times");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->times, 0, sizeof out->times);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_plugin_tile_times(call, member, &out->times, child))
      return false;
  }
  return true;
}

bool mln_ts_write_plugin_tile_response(
  mln_ts_call* call, napi_value value, mln_plugin_tile_response* out,
  const char* path
) {
  if (!mln_ts_read_record(call, value, path)) return false;
  {
    static const char* const kinds[] = {
      "geojson", "mvt", "mlt", "encodedImage", "empty", "error", "missing"
    };
    napi_value arm;
    char arm_path[256];
    (void)arm;
    (void)arm_path;
    switch (mln_ts_read_kind(call, value, kinds, 7, path)) {
      case 0:
        out->kind = MLN_PLUGIN_TILE_RESPONSE_GEOJSON;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.geojson, 0, sizeof out->data.geojson);
        out->data.geojson.json.size = sizeof out->data.geojson.json;
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_plugin_tile_json(
              call, arm, &out->data.geojson, arm_path
            ))
          return false;
        break;
      case 1:
        out->kind = MLN_PLUGIN_TILE_RESPONSE_MVT;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.mvt, 0, sizeof out->data.mvt);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_plugin_tile_bytes(
              call, arm, &out->data.mvt, arm_path
            ))
          return false;
        break;
      case 2:
        out->kind = MLN_PLUGIN_TILE_RESPONSE_MLT;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.mlt, 0, sizeof out->data.mlt);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_plugin_tile_bytes(
              call, arm, &out->data.mlt, arm_path
            ))
          return false;
        break;
      case 3:
        out->kind = MLN_PLUGIN_TILE_RESPONSE_ENCODED_IMAGE;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.encoded_image, 0, sizeof out->data.encoded_image);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_plugin_tile_bytes(
              call, arm, &out->data.encoded_image, arm_path
            ))
          return false;
        break;
      case 4:
        out->kind = MLN_PLUGIN_TILE_RESPONSE_EMPTY;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.empty, 0, sizeof out->data.empty);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_plugin_tile_times(
              call, arm, &out->data.empty, arm_path
            ))
          return false;
        break;
      case 5:
        out->kind = MLN_PLUGIN_TILE_RESPONSE_ERROR;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.error, 0, sizeof out->data.error);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_plugin_tile_error(
              call, arm, &out->data.error, arm_path
            ))
          return false;
        break;
      case 6:
        out->kind = MLN_PLUGIN_TILE_RESPONSE_MISSING;
        break;
      default:
        return false;
    }
  }
  return true;
}

bool mln_ts_write_plugin_tile_times(
  mln_ts_call* call, napi_value value, mln_plugin_tile_times* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "modifiedUnixMs", &member)) return false;
  mln_ts_path(child, sizeof child, path, "modifiedUnixMs");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_i64(call, member, &number, child)) return false;
      out->modified_unix_ms = (int64_t)number;
    }
    out->fields |= MLN_PLUGIN_TILE_TIMES_MODIFIED;
  }
  if (!mln_ts_member(call, value, "expiresUnixMs", &member)) return false;
  mln_ts_path(child, sizeof child, path, "expiresUnixMs");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_i64(call, member, &number, child)) return false;
      out->expires_unix_ms = (int64_t)number;
    }
    out->fields |= MLN_PLUGIN_TILE_TIMES_EXPIRES;
  }
  return true;
}

bool mln_ts_write_plugin_web_module(
  mln_ts_call* call, napi_value value, mln_plugin_web_module* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "module", &member)) return false;
  mln_ts_path(child, sizeof child, path, "module");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->module = (uint32_t)number;
  }
  if (!mln_ts_member(call, value, "config", &member)) return false;
  mln_ts_path(child, sizeof child, path, "config");
  if (!mln_ts_is_absent(call, member)) {
    if (!mln_ts_read_bytes_view(call, member, &out->config, child))
      return false;
  }
  return true;
}

bool mln_ts_write_premultiplied_rgba8_image(
  mln_ts_call* call, napi_value value, mln_premultiplied_rgba8_image* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "width", &member)) return false;
  mln_ts_path(child, sizeof child, path, "width");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->width = (uint32_t)number;
  }
  if (!mln_ts_member(call, value, "height", &member)) return false;
  mln_ts_path(child, sizeof child, path, "height");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->height = (uint32_t)number;
  }
  if (!mln_ts_member(call, value, "stride", &member)) return false;
  mln_ts_path(child, sizeof child, path, "stride");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->stride = (uint32_t)number;
  }
  if (!mln_ts_member(call, value, "pixels", &member)) return false;
  mln_ts_path(child, sizeof child, path, "pixels");
  {
    const void* data = NULL;
    size_t size = 0;
    if (!mln_ts_read_sized(call, member, true, UINT32_MAX, &data, &size, child))
      return false;
    out->pixels = data;
    out->byte_length = (size_t)size;
  }
  return true;
}

bool mln_ts_write_projection_definition(
  mln_ts_call* call, napi_value value, mln_projection_definition* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "from", &member)) return false;
  mln_ts_path(child, sizeof child, path, "from");
  if (!mln_ts_read_inline_text(call, member, out->from, 128, child))
    return false;
  if (!mln_ts_member(call, value, "to", &member)) return false;
  mln_ts_path(child, sizeof child, path, "to");
  if (!mln_ts_read_inline_text(call, member, out->to, 128, child)) return false;
  if (!mln_ts_member(call, value, "transition", &member)) return false;
  mln_ts_path(child, sizeof child, path, "transition");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->transition = (double)number;
  }
  return true;
}

bool mln_ts_write_quaternion(
  mln_ts_call* call, napi_value value, mln_quaternion* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "x", &member)) return false;
  mln_ts_path(child, sizeof child, path, "x");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->x = (double)number;
  }
  if (!mln_ts_member(call, value, "y", &member)) return false;
  mln_ts_path(child, sizeof child, path, "y");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->y = (double)number;
  }
  if (!mln_ts_member(call, value, "z", &member)) return false;
  mln_ts_path(child, sizeof child, path, "z");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->z = (double)number;
  }
  if (!mln_ts_member(call, value, "w", &member)) return false;
  mln_ts_path(child, sizeof child, path, "w");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->w = (double)number;
  }
  return true;
}

bool mln_ts_write_render_attach_options(
  mln_ts_call* call, napi_value value, mln_render_attach_options* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "driver", &member)) return false;
  mln_ts_path(child, sizeof child, path, "driver");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->driver = (mln_render_driver_kind)number;
  }
  if (!mln_ts_member(call, value, "producerSyncKinds", &member)) return false;
  mln_ts_path(child, sizeof child, path, "producerSyncKinds");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->producer_sync_kinds = (mln_gpu_sync_kind_flags)number;
    }
  }
  if (!mln_ts_member(call, value, "frameWake", &member)) return false;
  mln_ts_path(child, sizeof child, path, "frameWake");
  if (!mln_ts_is_absent(call, member)) {
    {
      uint64_t fields[3];
      bool native = false;
      if (!mln_ts_read_native_registration(
            call, member, "Wake", 1, fields, &native, child
          ))
        return false;
      if (native) {
        out->frame_wake.callback = (mln_wake_callback)(uintptr_t)fields[0];
        out->frame_wake.user_data = (void*)(uintptr_t)fields[1];
        out->frame_wake.release_user_data =
          (mln_user_data_release)(uintptr_t)fields[2];
      } else {
        if (!mln_ts_read_record(call, member, child)) return false;
        if (!mln_ts_write_wake(call, member, &out->frame_wake, child))
          return false;
      }
    }
  }
  if (!mln_ts_member(call, value, "redrawWake", &member)) return false;
  mln_ts_path(child, sizeof child, path, "redrawWake");
  if (!mln_ts_is_absent(call, member)) {
    {
      uint64_t fields[3];
      bool native = false;
      if (!mln_ts_read_native_registration(
            call, member, "Wake", 1, fields, &native, child
          ))
        return false;
      if (native) {
        out->redraw_wake.callback = (mln_wake_callback)(uintptr_t)fields[0];
        out->redraw_wake.user_data = (void*)(uintptr_t)fields[1];
        out->redraw_wake.release_user_data =
          (mln_user_data_release)(uintptr_t)fields[2];
      } else {
        if (!mln_ts_read_record(call, member, child)) return false;
        if (!mln_ts_write_wake(call, member, &out->redraw_wake, child))
          return false;
      }
    }
  }
  if (!mln_ts_member(call, value, "driverWorkWake", &member)) return false;
  mln_ts_path(child, sizeof child, path, "driverWorkWake");
  if (!mln_ts_is_absent(call, member)) {
    {
      uint64_t fields[3];
      bool native = false;
      if (!mln_ts_read_native_registration(
            call, member, "Wake", 1, fields, &native, child
          ))
        return false;
      if (native) {
        out->driver_work_wake.callback =
          (mln_wake_callback)(uintptr_t)fields[0];
        out->driver_work_wake.user_data = (void*)(uintptr_t)fields[1];
        out->driver_work_wake.release_user_data =
          (mln_user_data_release)(uintptr_t)fields[2];
      } else {
        if (!mln_ts_read_record(call, member, child)) return false;
        if (!mln_ts_write_wake(call, member, &out->driver_work_wake, child))
          return false;
      }
    }
  }
  if (!mln_ts_member(call, value, "keepDepth", &member)) return false;
  mln_ts_path(child, sizeof child, path, "keepDepth");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->keep_depth = flag;
    }
  }
  return true;
}

bool mln_ts_write_render_target(
  mln_ts_call* call, napi_value value, mln_render_target* out, const char* path
) {
  if (!mln_ts_read_record(call, value, path)) return false;
  {
    static const char* const kinds[] = {
      "offscreen",
      "metalLayer",
      "win32Window",
      "xlibWindow",
      "waylandSurface",
      "androidWindow",
      "ohosWindow",
      "vulkanSurface",
      "openGlSurface",
      "metalBorrowedTextures",
      "vulkanBorrowedTextures",
      "openGlBorrowedTextures",
      "exportedRing",
      "webCanvas",
      "d3d12BorrowedTextures",
      "d3d12Composition",
      "webGlBorrowedTextures"
    };
    napi_value arm;
    char arm_path[256];
    (void)arm;
    (void)arm_path;
    switch (mln_ts_read_kind(call, value, kinds, 17, path)) {
      case 0:
        out->kind = MLN_RENDER_TARGET_KIND_OFFSCREEN;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.offscreen, 0, sizeof out->data.offscreen);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_offscreen_target(
              call, arm, &out->data.offscreen, arm_path
            ))
          return false;
        break;
      case 1:
        out->kind = MLN_RENDER_TARGET_KIND_METAL_LAYER;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.metal_layer, 0, sizeof out->data.metal_layer);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_metal_layer_target(
              call, arm, &out->data.metal_layer, arm_path
            ))
          return false;
        break;
      case 2:
        out->kind = MLN_RENDER_TARGET_KIND_WIN32_WINDOW;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.win32_window, 0, sizeof out->data.win32_window);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_win32_window_target(
              call, arm, &out->data.win32_window, arm_path
            ))
          return false;
        break;
      case 3:
        out->kind = MLN_RENDER_TARGET_KIND_XLIB_WINDOW;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.xlib_window, 0, sizeof out->data.xlib_window);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_xlib_window_target(
              call, arm, &out->data.xlib_window, arm_path
            ))
          return false;
        break;
      case 4:
        out->kind = MLN_RENDER_TARGET_KIND_WAYLAND_SURFACE;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.wayland_surface, 0, sizeof out->data.wayland_surface);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_wayland_surface_target(
              call, arm, &out->data.wayland_surface, arm_path
            ))
          return false;
        break;
      case 5:
        out->kind = MLN_RENDER_TARGET_KIND_ANDROID_WINDOW;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.android_window, 0, sizeof out->data.android_window);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_android_window_target(
              call, arm, &out->data.android_window, arm_path
            ))
          return false;
        break;
      case 6:
        out->kind = MLN_RENDER_TARGET_KIND_OHOS_WINDOW;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.ohos_window, 0, sizeof out->data.ohos_window);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_ohos_window_target(
              call, arm, &out->data.ohos_window, arm_path
            ))
          return false;
        break;
      case 7:
        out->kind = MLN_RENDER_TARGET_KIND_VULKAN_SURFACE;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.vulkan_surface, 0, sizeof out->data.vulkan_surface);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_vulkan_surface_target(
              call, arm, &out->data.vulkan_surface, arm_path
            ))
          return false;
        break;
      case 8:
        out->kind = MLN_RENDER_TARGET_KIND_OPEN_GL_SURFACE;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.open_gl_surface, 0, sizeof out->data.open_gl_surface);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_open_gl_surface_target(
              call, arm, &out->data.open_gl_surface, arm_path
            ))
          return false;
        break;
      case 9:
        out->kind = MLN_RENDER_TARGET_KIND_METAL_BORROWED_TEXTURES;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(
          &out->data.metal_borrowed_textures, 0,
          sizeof out->data.metal_borrowed_textures
        );
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_metal_borrowed_textures_target(
              call, arm, &out->data.metal_borrowed_textures, arm_path
            ))
          return false;
        break;
      case 10:
        out->kind = MLN_RENDER_TARGET_KIND_VULKAN_BORROWED_TEXTURES;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(
          &out->data.vulkan_borrowed_textures, 0,
          sizeof out->data.vulkan_borrowed_textures
        );
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_vulkan_borrowed_textures_target(
              call, arm, &out->data.vulkan_borrowed_textures, arm_path
            ))
          return false;
        break;
      case 11:
        out->kind = MLN_RENDER_TARGET_KIND_OPEN_GL_BORROWED_TEXTURES;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(
          &out->data.open_gl_borrowed_textures, 0,
          sizeof out->data.open_gl_borrowed_textures
        );
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_open_gl_borrowed_textures_target(
              call, arm, &out->data.open_gl_borrowed_textures, arm_path
            ))
          return false;
        break;
      case 12:
        out->kind = MLN_RENDER_TARGET_KIND_EXPORTED_RING;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.exported_ring, 0, sizeof out->data.exported_ring);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_exported_ring_target(
              call, arm, &out->data.exported_ring, arm_path
            ))
          return false;
        break;
      case 13:
        out->kind = MLN_RENDER_TARGET_KIND_WEB_CANVAS;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.web_canvas, 0, sizeof out->data.web_canvas);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_web_canvas_target(
              call, arm, &out->data.web_canvas, arm_path
            ))
          return false;
        break;
      case 14:
        out->kind = MLN_RENDER_TARGET_KIND_D3D12_BORROWED_TEXTURES;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(
          &out->data.d3d12_borrowed_textures, 0,
          sizeof out->data.d3d12_borrowed_textures
        );
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_d3d12_borrowed_textures_target(
              call, arm, &out->data.d3d12_borrowed_textures, arm_path
            ))
          return false;
        break;
      case 15:
        out->kind = MLN_RENDER_TARGET_KIND_D3D12_COMPOSITION;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(
          &out->data.d3d12_composition, 0, sizeof out->data.d3d12_composition
        );
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_d3d12_composition_target(
              call, arm, &out->data.d3d12_composition, arm_path
            ))
          return false;
        break;
      case 16:
        out->kind = MLN_RENDER_TARGET_KIND_WEB_GL_BORROWED_TEXTURES;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(
          &out->data.web_gl_borrowed_textures, 0,
          sizeof out->data.web_gl_borrowed_textures
        );
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_web_gl_borrowed_textures_target(
              call, arm, &out->data.web_gl_borrowed_textures, arm_path
            ))
          return false;
        break;
      default:
        return false;
    }
  }
  return true;
}

bool mln_ts_write_rendered_feature_query_options(
  mln_ts_call* call, napi_value value, mln_rendered_feature_query_options* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "layerIds", &member)) return false;
  mln_ts_path(child, sizeof child, path, "layerIds");
  if (!mln_ts_is_absent(call, member)) {
    {
      mln_buffer_view* items = NULL;
      size_t count = 0;
      if (!mln_ts_write_list_buffer_view(
            call, member, UINT32_MAX, &items, &count, child
          ))
        return false;
      out->layer_ids = items;
      out->layer_id_count = (size_t)count;
    }
    out->fields |= MLN_RENDERED_FEATURE_QUERY_OPTION_LAYER_IDS;
  }
  if (!mln_ts_member(call, value, "filter", &member)) return false;
  mln_ts_path(child, sizeof child, path, "filter");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->filter, 0, sizeof out->filter);
    out->filter.size = sizeof out->filter;
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_json_value(call, member, &out->filter, child))
      return false;
    out->fields |= MLN_RENDERED_FEATURE_QUERY_OPTION_FILTER;
  }
  return true;
}

bool mln_ts_write_rendered_query_geometry(
  mln_ts_call* call, napi_value value, mln_rendered_query_geometry* out,
  const char* path
) {
  if (!mln_ts_read_record(call, value, path)) return false;
  {
    static const char* const kinds[] = {"point", "box", "lineString"};
    napi_value arm;
    char arm_path[256];
    (void)arm;
    (void)arm_path;
    switch (mln_ts_read_kind(call, value, kinds, 3, path)) {
      case 0:
        out->type = MLN_RENDERED_QUERY_GEOMETRY_TYPE_POINT;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.point, 0, sizeof out->data.point);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_screen_point(call, arm, &out->data.point, arm_path))
          return false;
        break;
      case 1:
        out->type = MLN_RENDERED_QUERY_GEOMETRY_TYPE_BOX;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.box, 0, sizeof out->data.box);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_screen_box(call, arm, &out->data.box, arm_path))
          return false;
        break;
      case 2:
        out->type = MLN_RENDERED_QUERY_GEOMETRY_TYPE_LINE_STRING;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.line_string, 0, sizeof out->data.line_string);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_screen_line_string(
              call, arm, &out->data.line_string, arm_path
            ))
          return false;
        break;
      default:
        return false;
    }
  }
  return true;
}

bool mln_ts_write_resource_provider(
  mln_ts_call* call, napi_value value, mln_resource_provider* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "callback", &member)) return false;
  mln_ts_path(child, sizeof child, path, "callback");
  if (!mln_ts_read_function(call, member, child)) return false;
  if (!mln_ts_read_registration(
        call, value, &(*out).user_data, &(*out).release_user_data, &(*out).queue
      ))
    return false;
  (*out).callback = mln_ts_dispatch_resource_provider_callback;
  if (!mln_ts_member(call, value, "routes", &member)) return false;
  mln_ts_path(child, sizeof child, path, "routes");
  if (!mln_ts_is_absent(call, member)) {
    {
      mln_resource_route* items = NULL;
      size_t count = 0;
      if (!mln_ts_write_list_resource_route(
            call, member, UINT32_MAX, &items, &count, child
          ))
        return false;
      out->routes = items;
      out->route_count = (size_t)count;
    }
  }
  return true;
}

bool mln_ts_write_resource_request_cancel_handler(
  mln_ts_call* call, napi_value value, mln_resource_request_cancel_handler* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "callback", &member)) return false;
  mln_ts_path(child, sizeof child, path, "callback");
  if (!mln_ts_read_function(call, member, child)) return false;
  if (!mln_ts_read_registration(
        call, value, &(*out).user_data, &(*out).release_user_data, &(*out).queue
      ))
    return false;
  (*out).callback = mln_ts_dispatch_resource_request_cancel_callback;
  return true;
}

bool mln_ts_write_resource_response(
  mln_ts_call* call, napi_value value, mln_resource_response* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "status", &member)) return false;
  mln_ts_path(child, sizeof child, path, "status");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->status = (mln_resource_response_status)number;
    }
  }
  if (!mln_ts_member(call, value, "errorReason", &member)) return false;
  mln_ts_path(child, sizeof child, path, "errorReason");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->error_reason = (mln_resource_error_reason)number;
    }
  }
  if (!mln_ts_member(call, value, "bytes", &member)) return false;
  mln_ts_path(child, sizeof child, path, "bytes");
  if (!mln_ts_is_absent(call, member)) {
    {
      const void* data = NULL;
      size_t size = 0;
      if (!mln_ts_read_sized(
            call, member, true, UINT32_MAX, &data, &size, child
          ))
        return false;
      out->bytes = data;
      out->byte_count = (size_t)size;
    }
  }
  if (!mln_ts_member(call, value, "errorMessage", &member)) return false;
  mln_ts_path(child, sizeof child, path, "errorMessage");
  if (!mln_ts_is_absent(call, member)) {
    if (!mln_ts_read_text_view(call, member, &out->error_message, child))
      return false;
  }
  if (!mln_ts_member(call, value, "mustRevalidate", &member)) return false;
  mln_ts_path(child, sizeof child, path, "mustRevalidate");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->must_revalidate = flag;
    }
  }
  if (!mln_ts_member(call, value, "modifiedUnixMs", &member)) return false;
  mln_ts_path(child, sizeof child, path, "modifiedUnixMs");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_i64(call, member, &number, child)) return false;
      out->modified_unix_ms = (int64_t)number;
    }
    out->fields |= MLN_RESOURCE_RESPONSE_MODIFIED;
  }
  if (!mln_ts_member(call, value, "expiresUnixMs", &member)) return false;
  mln_ts_path(child, sizeof child, path, "expiresUnixMs");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_i64(call, member, &number, child)) return false;
      out->expires_unix_ms = (int64_t)number;
    }
    out->fields |= MLN_RESOURCE_RESPONSE_EXPIRES;
  }
  if (!mln_ts_member(call, value, "etag", &member)) return false;
  mln_ts_path(child, sizeof child, path, "etag");
  if (!mln_ts_is_absent(call, member)) {
    if (!mln_ts_read_text_view(call, member, &out->etag, child)) return false;
  }
  if (!mln_ts_member(call, value, "retryAfterUnixMs", &member)) return false;
  mln_ts_path(child, sizeof child, path, "retryAfterUnixMs");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_i64(call, member, &number, child)) return false;
      out->retry_after_unix_ms = (int64_t)number;
    }
    out->fields |= MLN_RESOURCE_RESPONSE_RETRY_AFTER;
  }
  if (!mln_ts_member(call, value, "noStore", &member)) return false;
  mln_ts_path(child, sizeof child, path, "noStore");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->no_store = flag;
    }
  }
  return true;
}

bool mln_ts_write_resource_route(
  mln_ts_call* call, napi_value value, mln_resource_route* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "kinds", &member)) return false;
  mln_ts_path(child, sizeof child, path, "kinds");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->kinds = (mln_resource_kind_flags)number;
    }
  }
  if (!mln_ts_member(call, value, "urlPrefix", &member)) return false;
  mln_ts_path(child, sizeof child, path, "urlPrefix");
  if (!mln_ts_is_absent(call, member)) {
    if (!mln_ts_read_text_view(call, member, &out->url_prefix, child))
      return false;
  }
  return true;
}

bool mln_ts_write_resource_transform(
  mln_ts_call* call, napi_value value, mln_resource_transform* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "callback", &member)) return false;
  mln_ts_path(child, sizeof child, path, "callback");
  if (!mln_ts_read_function(call, member, child)) return false;
  if (!mln_ts_read_registration(
        call, value, &(*out).user_data, &(*out).release_user_data, &(*out).queue
      ))
    return false;
  (*out).callback = mln_ts_dispatch_resource_transform_callback;
  return true;
}

bool mln_ts_write_resource_transform_error(
  mln_ts_call* call, napi_value value, mln_resource_transform_error* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "reason", &member)) return false;
  mln_ts_path(child, sizeof child, path, "reason");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->reason = (mln_resource_error_reason)number;
    }
  }
  if (!mln_ts_member(call, value, "message", &member)) return false;
  mln_ts_path(child, sizeof child, path, "message");
  if (!mln_ts_is_absent(call, member)) {
    if (!mln_ts_read_text_view(call, member, &out->message, child))
      return false;
  }
  if (!mln_ts_member(call, value, "retryAfterUnixMs", &member)) return false;
  mln_ts_path(child, sizeof child, path, "retryAfterUnixMs");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_i64(call, member, &number, child)) return false;
      out->retry_after_unix_ms = (int64_t)number;
    }
    out->fields |= MLN_RESOURCE_TRANSFORM_ERROR_RETRY_AFTER;
  }
  return true;
}

bool mln_ts_write_resource_transform_response(
  mln_ts_call* call, napi_value value, mln_resource_transform_response* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "url", &member)) return false;
  mln_ts_path(child, sizeof child, path, "url");
  if (!mln_ts_is_absent(call, member)) {
    if (!mln_ts_read_text_view(call, member, &out->url, child)) return false;
  }
  if (!mln_ts_member(call, value, "headers", &member)) return false;
  mln_ts_path(child, sizeof child, path, "headers");
  if (!mln_ts_is_absent(call, member)) {
    {
      mln_http_header* items = NULL;
      size_t count = 0;
      if (!mln_ts_write_list_http_header(
            call, member, UINT32_MAX, &items, &count, child
          ))
        return false;
      out->headers = items;
      out->header_count = (size_t)count;
    }
  }
  return true;
}

bool mln_ts_write_runtime_event_handler(
  mln_ts_call* call, napi_value value, mln_runtime_event_handler* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "callback", &member)) return false;
  mln_ts_path(child, sizeof child, path, "callback");
  if (!mln_ts_read_function(call, member, child)) return false;
  if (!mln_ts_read_registration(
        call, value, &(*out).user_data, &(*out).release_user_data, &(*out).queue
      ))
    return false;
  (*out).callback = mln_ts_dispatch_runtime_event_callback;
  return true;
}

bool mln_ts_write_runtime_options(
  mln_ts_call* call, napi_value value, mln_runtime_options* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "assetPath", &member)) return false;
  mln_ts_path(child, sizeof child, path, "assetPath");
  if (!mln_ts_is_absent(call, member)) {
    if (!mln_ts_read_text_view(call, member, &out->asset_path, child))
      return false;
  }
  if (!mln_ts_member(call, value, "cachePath", &member)) return false;
  mln_ts_path(child, sizeof child, path, "cachePath");
  if (!mln_ts_is_absent(call, member)) {
    if (!mln_ts_read_text_view(call, member, &out->cache_path, child))
      return false;
  }
  if (!mln_ts_member(call, value, "registry", &member)) return false;
  mln_ts_path(child, sizeof child, path, "registry");
  if (!mln_ts_is_absent(call, member)) {
    {
      uint64_t number = 0;
      if (!mln_ts_read_handle(call, member, &number, child)) return false;
      out->registry = (mln_registry)number;
    }
  }
  if (!mln_ts_member(call, value, "userAgent", &member)) return false;
  mln_ts_path(child, sizeof child, path, "userAgent");
  if (!mln_ts_is_absent(call, member)) {
    if (!mln_ts_read_text_view(call, member, &out->user_agent, child))
      return false;
  }
  if (!mln_ts_member(call, value, "workerThreadCount", &member)) return false;
  mln_ts_path(child, sizeof child, path, "workerThreadCount");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->worker_thread_count = (uint32_t)number;
    }
    out->fields |= MLN_RUNTIME_OPTION_WORKER_THREAD_COUNT;
  }
  return true;
}

bool mln_ts_write_screen_box(
  mln_ts_call* call, napi_value value, mln_screen_box* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "min", &member)) return false;
  mln_ts_path(child, sizeof child, path, "min");
  memset(&out->min, 0, sizeof out->min);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_screen_point(call, member, &out->min, child)) return false;
  if (!mln_ts_member(call, value, "max", &member)) return false;
  mln_ts_path(child, sizeof child, path, "max");
  memset(&out->max, 0, sizeof out->max);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_screen_point(call, member, &out->max, child)) return false;
  return true;
}

bool mln_ts_write_screen_line_string(
  mln_ts_call* call, napi_value value, mln_screen_line_string* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "points", &member)) return false;
  mln_ts_path(child, sizeof child, path, "points");
  if (!mln_ts_is_absent(call, member)) {
    {
      mln_screen_point* items = NULL;
      size_t count = 0;
      if (!mln_ts_write_list_screen_point(
            call, member, UINT32_MAX, &items, &count, child
          ))
        return false;
      out->points = items;
      out->point_count = (size_t)count;
    }
  }
  return true;
}

bool mln_ts_write_screen_point(
  mln_ts_call* call, napi_value value, mln_screen_point* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "x", &member)) return false;
  mln_ts_path(child, sizeof child, path, "x");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->x = (double)number;
  }
  if (!mln_ts_member(call, value, "y", &member)) return false;
  mln_ts_path(child, sizeof child, path, "y");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->y = (double)number;
  }
  return true;
}

bool mln_ts_write_source_feature_query_options(
  mln_ts_call* call, napi_value value, mln_source_feature_query_options* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "sourceLayerIds", &member)) return false;
  mln_ts_path(child, sizeof child, path, "sourceLayerIds");
  if (!mln_ts_is_absent(call, member)) {
    {
      mln_buffer_view* items = NULL;
      size_t count = 0;
      if (!mln_ts_write_list_buffer_view(
            call, member, UINT32_MAX, &items, &count, child
          ))
        return false;
      out->source_layer_ids = items;
      out->source_layer_id_count = (size_t)count;
    }
    out->fields |= MLN_SOURCE_FEATURE_QUERY_OPTION_SOURCE_LAYER_IDS;
  }
  if (!mln_ts_member(call, value, "filter", &member)) return false;
  mln_ts_path(child, sizeof child, path, "filter");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->filter, 0, sizeof out->filter);
    out->filter.size = sizeof out->filter;
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_json_value(call, member, &out->filter, child))
      return false;
    out->fields |= MLN_SOURCE_FEATURE_QUERY_OPTION_FILTER;
  }
  return true;
}

bool mln_ts_write_source_tile_selection(
  mln_ts_call* call, napi_value value, mln_source_tile_selection* out,
  const char* path
) {
  if (!mln_ts_read_record(call, value, path)) return false;
  {
    static const char* const kinds[] = {"tile", "region", "all"};
    napi_value arm;
    char arm_path[256];
    (void)arm;
    (void)arm_path;
    switch (mln_ts_read_kind(call, value, kinds, 3, path)) {
      case 0:
        out->kind = MLN_SOURCE_TILE_SELECTION_KIND_TILE;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.tile, 0, sizeof out->data.tile);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_canonical_tile_id(
              call, arm, &out->data.tile, arm_path
            ))
          return false;
        break;
      case 1:
        out->kind = MLN_SOURCE_TILE_SELECTION_KIND_REGION;
        if (!mln_ts_member(call, value, "value", &arm)) return false;
        mln_ts_path(arm_path, sizeof arm_path, path, "value");
        memset(&out->data.region, 0, sizeof out->data.region);
        if (!mln_ts_read_record(call, arm, arm_path)) return false;
        if (!mln_ts_write_lat_lng_bounds(
              call, arm, &out->data.region, arm_path
            ))
          return false;
        break;
      case 2:
        out->kind = MLN_SOURCE_TILE_SELECTION_KIND_ALL;
        break;
      default:
        return false;
    }
  }
  return true;
}

bool mln_ts_write_style_expression_camera(
  mln_ts_call* call, napi_value value, mln_style_expression_camera* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "zoom", &member)) return false;
  mln_ts_path(child, sizeof child, path, "zoom");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->zoom = (double)number;
    }
  }
  if (!mln_ts_member(call, value, "bearing", &member)) return false;
  mln_ts_path(child, sizeof child, path, "bearing");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->bearing = (double)number;
    }
  }
  if (!mln_ts_member(call, value, "pitch", &member)) return false;
  mln_ts_path(child, sizeof child, path, "pitch");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->pitch = (double)number;
    }
  }
  if (!mln_ts_member(call, value, "roll", &member)) return false;
  mln_ts_path(child, sizeof child, path, "roll");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->roll = (double)number;
    }
  }
  if (!mln_ts_member(call, value, "fieldOfView", &member)) return false;
  mln_ts_path(child, sizeof child, path, "fieldOfView");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->field_of_view = (double)number;
    }
  }
  if (!mln_ts_member(call, value, "center", &member)) return false;
  mln_ts_path(child, sizeof child, path, "center");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->center, 0, sizeof out->center);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_lat_lng(call, member, &out->center, child)) return false;
  }
  if (!mln_ts_member(call, value, "centerAltitude", &member)) return false;
  mln_ts_path(child, sizeof child, path, "centerAltitude");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->center_altitude = (double)number;
    }
  }
  if (!mln_ts_member(call, value, "viewportWidth", &member)) return false;
  mln_ts_path(child, sizeof child, path, "viewportWidth");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->viewport_width = (double)number;
    }
  }
  if (!mln_ts_member(call, value, "viewportHeight", &member)) return false;
  mln_ts_path(child, sizeof child, path, "viewportHeight");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->viewport_height = (double)number;
    }
  }
  if (!mln_ts_member(call, value, "metersPerPixel", &member)) return false;
  mln_ts_path(child, sizeof child, path, "metersPerPixel");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->meters_per_pixel = (double)number;
    }
  }
  if (!mln_ts_member(call, value, "isGlobe", &member)) return false;
  mln_ts_path(child, sizeof child, path, "isGlobe");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->is_globe = flag;
    }
  }
  return true;
}

bool mln_ts_write_style_expression_inputs(
  mln_ts_call* call, napi_value value, mln_style_expression_inputs* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "zoom", &member)) return false;
  mln_ts_path(child, sizeof child, path, "zoom");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->zoom = (double)number;
    }
    out->fields |= MLN_STYLE_EXPRESSION_INPUT_ZOOM;
  }
  if (!mln_ts_member(call, value, "colorRampParameter", &member)) return false;
  mln_ts_path(child, sizeof child, path, "colorRampParameter");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->color_ramp_parameter = (double)number;
    }
    out->fields |= MLN_STYLE_EXPRESSION_INPUT_COLOR_RAMP_PARAMETER;
  }
  if (!mln_ts_member(call, value, "feature", &member)) return false;
  mln_ts_path(child, sizeof child, path, "feature");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->feature, 0, sizeof out->feature);
    out->feature.size = sizeof out->feature;
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_json_value(call, member, &out->feature, child))
      return false;
    out->fields |= MLN_STYLE_EXPRESSION_INPUT_FEATURE;
  }
  if (!mln_ts_member(call, value, "featureState", &member)) return false;
  mln_ts_path(child, sizeof child, path, "featureState");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->feature_state, 0, sizeof out->feature_state);
    out->feature_state.size = sizeof out->feature_state;
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_json_value(call, member, &out->feature_state, child))
      return false;
    out->fields |= MLN_STYLE_EXPRESSION_INPUT_FEATURE_STATE;
  }
  if (!mln_ts_member(call, value, "globalState", &member)) return false;
  mln_ts_path(child, sizeof child, path, "globalState");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->global_state, 0, sizeof out->global_state);
    out->global_state.size = sizeof out->global_state;
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_json_value(call, member, &out->global_state, child))
      return false;
    out->fields |= MLN_STYLE_EXPRESSION_INPUT_GLOBAL_STATE;
  }
  if (!mln_ts_member(call, value, "canonicalTileId", &member)) return false;
  mln_ts_path(child, sizeof child, path, "canonicalTileId");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->canonical_tile_id, 0, sizeof out->canonical_tile_id);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_canonical_tile_id(
          call, member, &out->canonical_tile_id, child
        ))
      return false;
    out->fields |= MLN_STYLE_EXPRESSION_INPUT_CANONICAL_TILE_ID;
  }
  if (!mln_ts_member(call, value, "availableImages", &member)) return false;
  mln_ts_path(child, sizeof child, path, "availableImages");
  if (!mln_ts_is_absent(call, member)) {
    {
      mln_buffer_view* items = NULL;
      size_t count = 0;
      if (!mln_ts_write_list_buffer_view(
            call, member, UINT32_MAX, &items, &count, child
          ))
        return false;
      out->available_images = items;
      out->available_image_count = (size_t)count;
    }
  }
  if (!mln_ts_member(call, value, "camera", &member)) return false;
  mln_ts_path(child, sizeof child, path, "camera");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->camera, 0, sizeof out->camera);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_style_expression_camera(
          call, member, &out->camera, child
        ))
      return false;
    out->fields |= MLN_STYLE_EXPRESSION_INPUT_CAMERA;
  }
  return true;
}

bool mln_ts_write_style_expression_options(
  mln_ts_call* call, napi_value value, mln_style_expression_options* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "expectedType", &member)) return false;
  mln_ts_path(child, sizeof child, path, "expectedType");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->expected_type, 0, sizeof out->expected_type);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_style_expression_type(
          call, member, &out->expected_type, child
        ))
      return false;
    out->fields |= MLN_STYLE_EXPRESSION_OPTION_EXPECTED_TYPE;
  }
  if (!mln_ts_member(call, value, "registry", &member)) return false;
  mln_ts_path(child, sizeof child, path, "registry");
  if (!mln_ts_is_absent(call, member)) {
    {
      uint64_t number = 0;
      if (!mln_ts_read_handle(call, member, &number, child)) return false;
      out->registry = (mln_registry)number;
    }
    out->fields |= MLN_STYLE_EXPRESSION_OPTION_REGISTRY;
  }
  return true;
}

bool mln_ts_write_style_expression_type(
  mln_ts_call* call, napi_value value, mln_style_expression_type* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "kind", &member)) return false;
  mln_ts_path(child, sizeof child, path, "kind");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->kind = (mln_style_expression_type_kind)number;
    }
  }
  if (!mln_ts_member(call, value, "itemKind", &member)) return false;
  mln_ts_path(child, sizeof child, path, "itemKind");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->item_kind = (mln_style_expression_type_kind)number;
    }
  }
  if (!mln_ts_member(call, value, "itemCount", &member)) return false;
  mln_ts_path(child, sizeof child, path, "itemCount");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->item_count = (uint32_t)number;
    }
  }
  return true;
}

bool mln_ts_write_style_image_options(
  mln_ts_call* call, napi_value value, mln_style_image_options* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "stretchX", &member)) return false;
  mln_ts_path(child, sizeof child, path, "stretchX");
  if (!mln_ts_is_absent(call, member)) {
    {
      mln_image_stretch* items = NULL;
      size_t count = 0;
      if (!mln_ts_write_list_image_stretch(
            call, member, UINT32_MAX, &items, &count, child
          ))
        return false;
      out->stretch_x = items;
      out->stretch_x_count = (size_t)count;
    }
    out->fields |= MLN_STYLE_IMAGE_OPTION_STRETCH_X;
  }
  if (!mln_ts_member(call, value, "stretchY", &member)) return false;
  mln_ts_path(child, sizeof child, path, "stretchY");
  if (!mln_ts_is_absent(call, member)) {
    {
      mln_image_stretch* items = NULL;
      size_t count = 0;
      if (!mln_ts_write_list_image_stretch(
            call, member, UINT32_MAX, &items, &count, child
          ))
        return false;
      out->stretch_y = items;
      out->stretch_y_count = (size_t)count;
    }
    out->fields |= MLN_STYLE_IMAGE_OPTION_STRETCH_Y;
  }
  if (!mln_ts_member(call, value, "content", &member)) return false;
  mln_ts_path(child, sizeof child, path, "content");
  if (!mln_ts_is_absent(call, member)) {
    memset(&out->content, 0, sizeof out->content);
    if (!mln_ts_read_record(call, member, child)) return false;
    if (!mln_ts_write_image_content(call, member, &out->content, child))
      return false;
    out->fields |= MLN_STYLE_IMAGE_OPTION_CONTENT;
  }
  if (!mln_ts_member(call, value, "textFitWidth", &member)) return false;
  mln_ts_path(child, sizeof child, path, "textFitWidth");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->text_fit_width = (mln_style_image_text_fit)number;
    }
    out->fields |= MLN_STYLE_IMAGE_OPTION_TEXT_FIT_WIDTH;
  }
  if (!mln_ts_member(call, value, "textFitHeight", &member)) return false;
  mln_ts_path(child, sizeof child, path, "textFitHeight");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->text_fit_height = (mln_style_image_text_fit)number;
    }
    out->fields |= MLN_STYLE_IMAGE_OPTION_TEXT_FIT_HEIGHT;
  }
  if (!mln_ts_member(call, value, "pixelRatio", &member)) return false;
  mln_ts_path(child, sizeof child, path, "pixelRatio");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->pixel_ratio = (float)number;
    }
    out->fields |= MLN_STYLE_IMAGE_OPTION_PIXEL_RATIO;
  }
  if (!mln_ts_member(call, value, "sdf", &member)) return false;
  mln_ts_path(child, sizeof child, path, "sdf");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->sdf = flag;
    }
    out->fields |= MLN_STYLE_IMAGE_OPTION_SDF;
  }
  if (!mln_ts_member(call, value, "keepUnused", &member)) return false;
  mln_ts_path(child, sizeof child, path, "keepUnused");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->keep_unused = flag;
    }
    out->fields |= MLN_STYLE_IMAGE_OPTION_KEEP_UNUSED;
  }
  return true;
}

bool mln_ts_write_style_source_options(
  mln_ts_call* call, napi_value value, mln_style_source_options* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "isVolatile", &member)) return false;
  mln_ts_path(child, sizeof child, path, "isVolatile");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->is_volatile = flag;
    }
    out->fields |= MLN_STYLE_SOURCE_OPTION_VOLATILE;
  }
  if (!mln_ts_member(call, value, "synchronousTiling", &member)) return false;
  mln_ts_path(child, sizeof child, path, "synchronousTiling");
  if (!mln_ts_is_absent(call, member)) {
    {
      bool flag = false;
      if (!mln_ts_read_bool(call, member, &flag, child)) return false;
      out->synchronous_tiling = flag;
    }
    out->fields |= MLN_STYLE_SOURCE_OPTION_SYNCHRONOUS_TILING;
  }
  return true;
}

bool mln_ts_write_unit_bezier(
  mln_ts_call* call, napi_value value, mln_unit_bezier* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "x1", &member)) return false;
  mln_ts_path(child, sizeof child, path, "x1");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->x1 = (double)number;
  }
  if (!mln_ts_member(call, value, "y1", &member)) return false;
  mln_ts_path(child, sizeof child, path, "y1");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->y1 = (double)number;
  }
  if (!mln_ts_member(call, value, "x2", &member)) return false;
  mln_ts_path(child, sizeof child, path, "x2");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->x2 = (double)number;
  }
  if (!mln_ts_member(call, value, "y2", &member)) return false;
  mln_ts_path(child, sizeof child, path, "y2");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->y2 = (double)number;
  }
  return true;
}

bool mln_ts_write_vec3(
  mln_ts_call* call, napi_value value, mln_vec3* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "x", &member)) return false;
  mln_ts_path(child, sizeof child, path, "x");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->x = (double)number;
  }
  if (!mln_ts_member(call, value, "y", &member)) return false;
  mln_ts_path(child, sizeof child, path, "y");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->y = (double)number;
  }
  if (!mln_ts_member(call, value, "z", &member)) return false;
  mln_ts_path(child, sizeof child, path, "z");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->z = (double)number;
  }
  return true;
}

bool mln_ts_write_video_source_options(
  mln_ts_call* call, napi_value value, mln_video_source_options* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "coordinates", &member)) return false;
  mln_ts_path(child, sizeof child, path, "coordinates");
  if (!mln_ts_is_absent(call, member)) {
    {
      mln_lat_lng* items = NULL;
      size_t count = 0;
      if (!mln_ts_write_list_lat_lng(
            call, member, UINT32_MAX, &items, &count, child
          ))
        return false;
      out->coordinates = items;
      out->coordinate_count = (size_t)count;
    }
    out->fields |= MLN_VIDEO_SOURCE_OPTION_COORDINATES;
  }
  if (!mln_ts_member(call, value, "playback", &member)) return false;
  mln_ts_path(child, sizeof child, path, "playback");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->playback = (mln_video_playback)number;
    }
    out->fields |= MLN_VIDEO_SOURCE_OPTION_PLAYBACK;
  }
  if (!mln_ts_member(call, value, "positionMs", &member)) return false;
  mln_ts_path(child, sizeof child, path, "positionMs");
  if (!mln_ts_is_absent(call, member)) {
    {
      double number = 0;
      if (!mln_ts_read_double(call, member, &number, child)) return false;
      out->position_ms = (double)number;
    }
    out->fields |= MLN_VIDEO_SOURCE_OPTION_POSITION_MS;
  }
  return true;
}

bool mln_ts_write_vulkan_borrowed_texture(
  mln_ts_call* call, napi_value value, mln_vulkan_borrowed_texture* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "image", &member)) return false;
  mln_ts_path(child, sizeof child, path, "image");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->image = (uint64_t)number;
  }
  if (!mln_ts_member(call, value, "imageView", &member)) return false;
  mln_ts_path(child, sizeof child, path, "imageView");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->image_view = (uint64_t)number;
  }
  return true;
}

bool mln_ts_write_vulkan_borrowed_textures_target(
  mln_ts_call* call, napi_value value, mln_vulkan_borrowed_textures_target* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "logicalSize", &member)) return false;
  mln_ts_path(child, sizeof child, path, "logicalSize");
  memset(&out->logical_size, 0, sizeof out->logical_size);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_logical_size(call, member, &out->logical_size, child))
    return false;
  if (!mln_ts_member(call, value, "physicalWidth", &member)) return false;
  mln_ts_path(child, sizeof child, path, "physicalWidth");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->physical_width = (uint32_t)number;
  }
  if (!mln_ts_member(call, value, "physicalHeight", &member)) return false;
  mln_ts_path(child, sizeof child, path, "physicalHeight");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->physical_height = (uint32_t)number;
  }
  if (!mln_ts_member(call, value, "textures", &member)) return false;
  mln_ts_path(child, sizeof child, path, "textures");
  {
    mln_vulkan_borrowed_texture* items = NULL;
    size_t count = 0;
    if (!mln_ts_write_list_vulkan_borrowed_texture(
          call, member, UINT32_MAX, &items, &count, child
        ))
      return false;
    out->textures = items;
    out->texture_count = (size_t)count;
  }
  if (!mln_ts_member(call, value, "format", &member)) return false;
  mln_ts_path(child, sizeof child, path, "format");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->format = (uint32_t)number;
  }
  if (!mln_ts_member(call, value, "finalLayout", &member)) return false;
  mln_ts_path(child, sizeof child, path, "finalLayout");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->final_layout = (uint32_t)number;
  }
  if (!mln_ts_member(call, value, "owner", &member)) return false;
  mln_ts_path(child, sizeof child, path, "owner");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->owner = (mln_vulkan_image_owner)number;
    }
  }
  if (!mln_ts_member(call, value, "depthTextures", &member)) return false;
  mln_ts_path(child, sizeof child, path, "depthTextures");
  if (!mln_ts_is_absent(call, member)) {
    {
      mln_vulkan_borrowed_texture* items = NULL;
      size_t count = 0;
      if (!mln_ts_write_list_vulkan_borrowed_texture(
            call, member, UINT32_MAX, &items, &count, child
          ))
        return false;
      out->depth_textures = items;
      out->depth_texture_count = (size_t)count;
    }
  }
  if (!mln_ts_member(call, value, "depthFormat", &member)) return false;
  mln_ts_path(child, sizeof child, path, "depthFormat");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->depth_format = (uint32_t)number;
    }
  }
  if (!mln_ts_member(call, value, "depthFinalLayout", &member)) return false;
  mln_ts_path(child, sizeof child, path, "depthFinalLayout");
  if (!mln_ts_is_absent(call, member)) {
    {
      int64_t number = 0;
      if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
        return false;
      out->depth_final_layout = (uint32_t)number;
    }
  }
  return true;
}

bool mln_ts_write_vulkan_context_descriptor(
  mln_ts_call* call, napi_value value, mln_vulkan_context_descriptor* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "instance", &member)) return false;
  mln_ts_path(child, sizeof child, path, "instance");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->instance = (void*)(uintptr_t)number;
  }
  if (!mln_ts_member(call, value, "physicalDevice", &member)) return false;
  mln_ts_path(child, sizeof child, path, "physicalDevice");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->physical_device = (void*)(uintptr_t)number;
  }
  if (!mln_ts_member(call, value, "device", &member)) return false;
  mln_ts_path(child, sizeof child, path, "device");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->device = (void*)(uintptr_t)number;
  }
  if (!mln_ts_member(call, value, "graphicsQueue", &member)) return false;
  mln_ts_path(child, sizeof child, path, "graphicsQueue");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->graphics_queue = (void*)(uintptr_t)number;
  }
  if (!mln_ts_member(call, value, "graphicsQueueFamilyIndex", &member))
    return false;
  mln_ts_path(child, sizeof child, path, "graphicsQueueFamilyIndex");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->graphics_queue_family_index = (uint32_t)number;
  }
  if (!mln_ts_member(call, value, "getInstanceProcAddr", &member)) return false;
  mln_ts_path(child, sizeof child, path, "getInstanceProcAddr");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->get_instance_proc_addr = (void*)(uintptr_t)number;
  }
  if (!mln_ts_member(call, value, "getDeviceProcAddr", &member)) return false;
  mln_ts_path(child, sizeof child, path, "getDeviceProcAddr");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->get_device_proc_addr = (void*)(uintptr_t)number;
  }
  return true;
}

bool mln_ts_write_vulkan_device_descriptor(
  mln_ts_call* call, napi_value value, mln_vulkan_device_descriptor* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "context", &member)) return false;
  mln_ts_path(child, sizeof child, path, "context");
  memset(&out->context, 0, sizeof out->context);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_vulkan_context_descriptor(
        call, member, &out->context, child
      ))
    return false;
  if (!mln_ts_member(call, value, "queueLock", &member)) return false;
  mln_ts_path(child, sizeof child, path, "queueLock");
  if (!mln_ts_is_absent(call, member)) {
    {
      uint64_t fields[4];
      if (!mln_ts_read_native_registration(
            call, member, "QueueLock", 2, fields, NULL, child
          ))
        return false;
      out->queue_lock.lock = (mln_queue_lock_callback)(uintptr_t)fields[0];
      out->queue_lock.unlock = (mln_queue_lock_callback)(uintptr_t)fields[1];
      out->queue_lock.user_data = (void*)(uintptr_t)fields[2];
      out->queue_lock.release_user_data =
        (mln_user_data_release)(uintptr_t)fields[3];
    }
  }
  if (!mln_ts_member(call, value, "enabledExtensions", &member)) return false;
  mln_ts_path(child, sizeof child, path, "enabledExtensions");
  if (!mln_ts_is_absent(call, member)) {
    {
      mln_buffer_view* items = NULL;
      size_t count = 0;
      if (!mln_ts_write_list_buffer_view(
            call, member, UINT32_MAX, &items, &count, child
          ))
        return false;
      out->enabled_extensions = items;
      out->enabled_extension_count = (size_t)count;
    }
  }
  if (!mln_ts_member(call, value, "enabledFeatures", &member)) return false;
  mln_ts_path(child, sizeof child, path, "enabledFeatures");
  if (!mln_ts_is_absent(call, member)) {
    {
      uint64_t number = 0;
      if (!mln_ts_read_u64(call, member, &number, child)) return false;
      out->enabled_features = (const void*)(uintptr_t)number;
    }
  }
  return true;
}

bool mln_ts_write_vulkan_image_frame(
  mln_ts_call* call, napi_value value, mln_vulkan_image_frame* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "device", &member)) return false;
  mln_ts_path(child, sizeof child, path, "device");
  {
    uint64_t number = 0;
    if (!mln_ts_read_handle(call, member, &number, child)) return false;
    out->device = (mln_gpu_device)number;
  }
  if (!mln_ts_member(call, value, "image", &member)) return false;
  mln_ts_path(child, sizeof child, path, "image");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->image = (uint64_t)number;
  }
  if (!mln_ts_member(call, value, "width", &member)) return false;
  mln_ts_path(child, sizeof child, path, "width");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->width = (uint32_t)number;
  }
  if (!mln_ts_member(call, value, "height", &member)) return false;
  mln_ts_path(child, sizeof child, path, "height");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->height = (uint32_t)number;
  }
  if (!mln_ts_member(call, value, "layout", &member)) return false;
  mln_ts_path(child, sizeof child, path, "layout");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->layout = (uint32_t)number;
  }
  return true;
}

bool mln_ts_write_vulkan_surface_target(
  mln_ts_call* call, napi_value value, mln_vulkan_surface_target* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "logicalSize", &member)) return false;
  mln_ts_path(child, sizeof child, path, "logicalSize");
  memset(&out->logical_size, 0, sizeof out->logical_size);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_logical_size(call, member, &out->logical_size, child))
    return false;
  if (!mln_ts_member(call, value, "surface", &member)) return false;
  mln_ts_path(child, sizeof child, path, "surface");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->surface = (uint64_t)number;
  }
  return true;
}

bool mln_ts_write_wake(
  mln_ts_call* call, napi_value value, mln_wake* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "callback", &member)) return false;
  mln_ts_path(child, sizeof child, path, "callback");
  bool has_callback = !mln_ts_is_absent(call, member);
  if (has_callback && !mln_ts_read_function(call, member, child)) return false;
  if (has_callback) {
    if (!mln_ts_read_registration(
          call, value, &(*out).user_data, &(*out).release_user_data,
          &(*out).queue
        ))
      return false;
    (*out).callback = mln_ts_dispatch_wake_callback;
  }
  return true;
}

bool mln_ts_write_wayland_surface_target(
  mln_ts_call* call, napi_value value, mln_wayland_surface_target* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "logicalSize", &member)) return false;
  mln_ts_path(child, sizeof child, path, "logicalSize");
  memset(&out->logical_size, 0, sizeof out->logical_size);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_logical_size(call, member, &out->logical_size, child))
    return false;
  if (!mln_ts_member(call, value, "display", &member)) return false;
  mln_ts_path(child, sizeof child, path, "display");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->display = (void*)(uintptr_t)number;
  }
  if (!mln_ts_member(call, value, "surface", &member)) return false;
  mln_ts_path(child, sizeof child, path, "surface");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->surface = (void*)(uintptr_t)number;
  }
  return true;
}

bool mln_ts_write_web_canvas_target(
  mln_ts_call* call, napi_value value, mln_web_canvas_target* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "logicalSize", &member)) return false;
  mln_ts_path(child, sizeof child, path, "logicalSize");
  memset(&out->logical_size, 0, sizeof out->logical_size);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_logical_size(call, member, &out->logical_size, child))
    return false;
  if (!mln_ts_member(call, value, "canvas", &member)) return false;
  mln_ts_path(child, sizeof child, path, "canvas");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->canvas = (uint32_t)number;
  }
  if (!mln_ts_member(call, value, "format", &member)) return false;
  mln_ts_path(child, sizeof child, path, "format");
  if (!mln_ts_is_absent(call, member)) {
    if (!mln_ts_read_text_view(call, member, &out->format, child)) return false;
  }
  return true;
}

bool mln_ts_write_web_gl_borrowed_textures_target(
  mln_ts_call* call, napi_value value, mln_web_gl_borrowed_textures_target* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "logicalSize", &member)) return false;
  mln_ts_path(child, sizeof child, path, "logicalSize");
  memset(&out->logical_size, 0, sizeof out->logical_size);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_logical_size(call, member, &out->logical_size, child))
    return false;
  if (!mln_ts_member(call, value, "physicalWidth", &member)) return false;
  mln_ts_path(child, sizeof child, path, "physicalWidth");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->physical_width = (uint32_t)number;
  }
  if (!mln_ts_member(call, value, "physicalHeight", &member)) return false;
  mln_ts_path(child, sizeof child, path, "physicalHeight");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->physical_height = (uint32_t)number;
  }
  if (!mln_ts_member(call, value, "textures", &member)) return false;
  mln_ts_path(child, sizeof child, path, "textures");
  {
    mln_web_object* items = NULL;
    size_t count = 0;
    if (!mln_ts_write_list_web_object(
          call, member, UINT32_MAX, &items, &count, child
        ))
      return false;
    out->textures = items;
    out->texture_count = (size_t)count;
  }
  if (!mln_ts_member(call, value, "depthTextures", &member)) return false;
  mln_ts_path(child, sizeof child, path, "depthTextures");
  if (!mln_ts_is_absent(call, member)) {
    {
      mln_web_object* items = NULL;
      size_t count = 0;
      if (!mln_ts_write_list_web_object(
            call, member, UINT32_MAX, &items, &count, child
          ))
        return false;
      out->depth_textures = items;
      out->depth_texture_count = (size_t)count;
    }
  }
  return true;
}

bool mln_ts_write_web_gl_context_descriptor(
  mln_ts_call* call, napi_value value, mln_web_gl_context_descriptor* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "context", &member)) return false;
  mln_ts_path(child, sizeof child, path, "context");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->context = (uint32_t)number;
  }
  return true;
}

bool mln_ts_write_web_gl_image_frame(
  mln_ts_call* call, napi_value value, mln_web_gl_image_frame* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "texture", &member)) return false;
  mln_ts_path(child, sizeof child, path, "texture");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->texture = (uint32_t)number;
  }
  if (!mln_ts_member(call, value, "width", &member)) return false;
  mln_ts_path(child, sizeof child, path, "width");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->width = (uint32_t)number;
  }
  if (!mln_ts_member(call, value, "height", &member)) return false;
  mln_ts_path(child, sizeof child, path, "height");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->height = (uint32_t)number;
  }
  return true;
}

bool mln_ts_write_web_gpu_device_descriptor(
  mln_ts_call* call, napi_value value, mln_web_gpu_device_descriptor* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "device", &member)) return false;
  mln_ts_path(child, sizeof child, path, "device");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->device = (uint32_t)number;
  }
  return true;
}

bool mln_ts_write_web_gpu_image_frame(
  mln_ts_call* call, napi_value value, mln_web_gpu_image_frame* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "device", &member)) return false;
  mln_ts_path(child, sizeof child, path, "device");
  {
    uint64_t number = 0;
    if (!mln_ts_read_handle(call, member, &number, child)) return false;
    out->device = (mln_gpu_device)number;
  }
  if (!mln_ts_member(call, value, "texture", &member)) return false;
  mln_ts_path(child, sizeof child, path, "texture");
  {
    int64_t number = 0;
    if (!mln_ts_read_int(call, member, 0LL, 4294967295LL, &number, child))
      return false;
    out->texture = (uint32_t)number;
  }
  return true;
}

bool mln_ts_write_wgl_context_descriptor(
  mln_ts_call* call, napi_value value, mln_wgl_context_descriptor* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "deviceContext", &member)) return false;
  mln_ts_path(child, sizeof child, path, "deviceContext");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->device_context = (void*)(uintptr_t)number;
  }
  if (!mln_ts_member(call, value, "shareContext", &member)) return false;
  mln_ts_path(child, sizeof child, path, "shareContext");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->share_context = (void*)(uintptr_t)number;
  }
  if (!mln_ts_member(call, value, "getProcAddress", &member)) return false;
  mln_ts_path(child, sizeof child, path, "getProcAddress");
  if (!mln_ts_is_absent(call, member)) {
    {
      uint64_t number = 0;
      if (!mln_ts_read_u64(call, member, &number, child)) return false;
      out->get_proc_address = (void*)(uintptr_t)number;
    }
  }
  return true;
}

bool mln_ts_write_win32_window_target(
  mln_ts_call* call, napi_value value, mln_win32_window_target* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "logicalSize", &member)) return false;
  mln_ts_path(child, sizeof child, path, "logicalSize");
  memset(&out->logical_size, 0, sizeof out->logical_size);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_logical_size(call, member, &out->logical_size, child))
    return false;
  if (!mln_ts_member(call, value, "window", &member)) return false;
  mln_ts_path(child, sizeof child, path, "window");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->window = (void*)(uintptr_t)number;
  }
  return true;
}

bool mln_ts_write_world_point(
  mln_ts_call* call, napi_value value, mln_world_point* out, const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "x", &member)) return false;
  mln_ts_path(child, sizeof child, path, "x");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->x = (double)number;
  }
  if (!mln_ts_member(call, value, "y", &member)) return false;
  mln_ts_path(child, sizeof child, path, "y");
  {
    double number = 0;
    if (!mln_ts_read_double(call, member, &number, child)) return false;
    out->y = (double)number;
  }
  return true;
}

bool mln_ts_write_xlib_window_target(
  mln_ts_call* call, napi_value value, mln_xlib_window_target* out,
  const char* path
) {
  napi_value member;
  char child[256];
  (void)child;
  if (!mln_ts_member(call, value, "logicalSize", &member)) return false;
  mln_ts_path(child, sizeof child, path, "logicalSize");
  memset(&out->logical_size, 0, sizeof out->logical_size);
  if (!mln_ts_read_record(call, member, child)) return false;
  if (!mln_ts_write_logical_size(call, member, &out->logical_size, child))
    return false;
  if (!mln_ts_member(call, value, "display", &member)) return false;
  mln_ts_path(child, sizeof child, path, "display");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->display = (void*)(uintptr_t)number;
  }
  if (!mln_ts_member(call, value, "window", &member)) return false;
  mln_ts_path(child, sizeof child, path, "window");
  {
    uint64_t number = 0;
    if (!mln_ts_read_u64(call, member, &number, child)) return false;
    out->window = (uint64_t)number;
  }
  return true;
}
