// Generated from the C headers by tools/bindgen. Do not edit.
#include <maplibre_native_c.h>
#include <string.h>

#include "maplibre-native-ffi-handles.h"

#include "maplibre-native-ffi-handles-private.h"
#include "maplibre-native-ffi-private.h"
#include "maplibre-native-ffi-values-private.h"

struct _MaplibreNativeFfiAcquiredFrame {
  GObject parent_instance;
  mln_acquired_frame handle;
  mln_acquired_frame released_handle;
  // The object of the handle's parent, which outlives it.
  GObject* parent;
  gboolean borrowed;
  MaplibreNativeFfiReady* ready;
};

struct _MaplibreNativeFfiGestureRecognizer {
  GObject parent_instance;
  mln_gesture_recognizer handle;
  mln_gesture_recognizer released_handle;
  // The object of the handle's parent, which outlives it.
  GObject* parent;
  gboolean borrowed;
  MaplibreNativeFfiReady* ready;
};

struct _MaplibreNativeFfiGpuDevice {
  GObject parent_instance;
  mln_gpu_device handle;
  mln_gpu_device released_handle;
  // The object of the handle's parent, which outlives it.
  GObject* parent;
  gboolean borrowed;
  MaplibreNativeFfiReady* ready;
};

struct _MaplibreNativeFfiGpuTexture {
  GObject parent_instance;
  mln_gpu_texture handle;
  mln_gpu_texture released_handle;
  // The object of the handle's parent, which outlives it.
  GObject* parent;
  gboolean borrowed;
  MaplibreNativeFfiReady* ready;
};

struct _MaplibreNativeFfiMap {
  GObject parent_instance;
  mln_map handle;
  mln_map released_handle;
  // The object of the handle's parent, which outlives it.
  GObject* parent;
  gboolean borrowed;
  MaplibreNativeFfiReady* ready;
};

struct _MaplibreNativeFfiRegistry {
  GObject parent_instance;
  mln_registry handle;
  mln_registry released_handle;
  // The object of the handle's parent, which outlives it.
  GObject* parent;
  gboolean borrowed;
  MaplibreNativeFfiReady* ready;
};

struct _MaplibreNativeFfiRegistryBuilder {
  GObject parent_instance;
  mln_registry_builder handle;
  mln_registry_builder released_handle;
  // The object of the handle's parent, which outlives it.
  GObject* parent;
  gboolean borrowed;
  MaplibreNativeFfiReady* ready;
};

struct _MaplibreNativeFfiResourceRequest {
  GObject parent_instance;
  mln_resource_request handle;
  mln_resource_request released_handle;
  // The object of the handle's parent, which outlives it.
  GObject* parent;
  gboolean borrowed;
  MaplibreNativeFfiReady* ready;
};

struct _MaplibreNativeFfiResourceTransformRequest {
  GObject parent_instance;
  mln_resource_transform_request handle;
  mln_resource_transform_request released_handle;
  // The object of the handle's parent, which outlives it.
  GObject* parent;
  gboolean borrowed;
  MaplibreNativeFfiReady* ready;
};

struct _MaplibreNativeFfiRuntime {
  GObject parent_instance;
  mln_runtime handle;
  mln_runtime released_handle;
  // The object of the handle's parent, which outlives it.
  GObject* parent;
  gboolean borrowed;
  MaplibreNativeFfiReady* ready;
};

struct _MaplibreNativeFfiStyleExpression {
  GObject parent_instance;
  mln_style_expression handle;
  mln_style_expression released_handle;
  // The object of the handle's parent, which outlives it.
  GObject* parent;
  gboolean borrowed;
  MaplibreNativeFfiReady* ready;
};

struct _MaplibreNativeFfiTileRequest {
  GObject parent_instance;
  mln_tile_request handle;
  mln_tile_request released_handle;
  // The object of the handle's parent, which outlives it.
  GObject* parent;
  gboolean borrowed;
  MaplibreNativeFfiReady* ready;
};

static gpointer mln_map_camera_for_area_decode(
  const mln_completion_result* result
) {
  if (result->value == NULL) return NULL;
  return maplibre_native_ffi_camera_options_from_native(result->value);
}

static gpointer mln_map_get_camera_decode(const mln_completion_result* result) {
  if (result->value == NULL) return NULL;
  return maplibre_native_ffi_camera_query_result_from_native(result->value);
}

static gpointer mln_map_get_cluster_expansion_zoom_decode(
  const mln_completion_result* result
) {
  if (result->value == NULL) return NULL;
  guint32* value = g_new0(guint32, 1);
  *value = (guint32)(*(const uint32_t*)result->value);
  return value;
}

static gpointer mln_map_get_cluster_features_decode(
  const mln_completion_result* result
) {
  if (result->value == NULL) return NULL;
  const mln_buffer_view* view = result->value;
  return maplibre_native_ffi_text_new(*view);
}

static gpointer mln_map_get_feature_state_decode(
  const mln_completion_result* result
) {
  if (result->value == NULL) return NULL;
  const mln_buffer_view* view = result->value;
  return maplibre_native_ffi_text_new(*view);
}

static gpointer mln_map_get_global_state_decode(
  const mln_completion_result* result
) {
  if (result->value == NULL) return NULL;
  const mln_buffer_view* view = result->value;
  return maplibre_native_ffi_text_new(*view);
}

static gpointer mln_map_get_loaded_style_json_decode(
  const mln_completion_result* result
) {
  if (result->value == NULL) return NULL;
  const mln_buffer_view* view = result->value;
  return maplibre_native_ffi_text_new(*view);
}

static gpointer mln_map_get_style_image_decode(
  const mln_completion_result* result
) {
  if (result->value == NULL) return NULL;
  return maplibre_native_ffi_style_image_info_from_native(result->value);
}

static gpointer mln_map_get_style_layer_json_decode(
  const mln_completion_result* result
) {
  if (result->value == NULL) return NULL;
  const mln_buffer_view* view = result->value;
  return maplibre_native_ffi_text_new(*view);
}

static gpointer mln_map_get_style_layer_property_decode(
  const mln_completion_result* result
) {
  if (result->value == NULL) return NULL;
  const mln_buffer_view* view = result->value;
  return maplibre_native_ffi_text_new(*view);
}

static gpointer mln_map_get_style_root_property_decode(
  const mln_completion_result* result
) {
  if (result->value == NULL) return NULL;
  const mln_buffer_view* view = result->value;
  return maplibre_native_ffi_text_new(*view);
}

static gpointer mln_map_get_style_source_json_decode(
  const mln_completion_result* result
) {
  if (result->value == NULL) return NULL;
  const mln_buffer_view* view = result->value;
  return maplibre_native_ffi_text_new(*view);
}

static gpointer mln_map_get_style_url_decode(
  const mln_completion_result* result
) {
  if (result->value == NULL) return NULL;
  const mln_buffer_view* view = result->value;
  return maplibre_native_ffi_text_new(*view);
}

static gpointer mln_map_lat_lng_bounds_for_camera_decode(
  const mln_completion_result* result
) {
  if (result->value == NULL) return NULL;
  return maplibre_native_ffi_lat_lng_bounds_from_native(result->value);
}

static gpointer mln_map_list_style_layers_decode(
  const mln_completion_result* result
) {
  GPtrArray* items = g_ptr_array_new_full(
    (guint)result->value_count,
    (GDestroyNotify)maplibre_native_ffi_style_layer_info_free
  );
  for (size_t index = 0; index < result->value_count; index++) {
    g_ptr_array_add(
      items,
      maplibre_native_ffi_style_layer_info_from_native(
        (const mln_style_layer_info*)(const void*)((const char*)result->value +
                                                   index * result->value_size)
      )
    );
  }
  return items;
}

static gpointer mln_map_list_style_sources_decode(
  const mln_completion_result* result
) {
  if (result->value == NULL) return NULL;
  const mln_buffer_view* view = result->value;
  return maplibre_native_ffi_text_new(*view);
}

static gpointer mln_map_list_style_warnings_decode(
  const mln_completion_result* result
) {
  if (result->value == NULL) return NULL;
  const mln_buffer_view* view = result->value;
  return maplibre_native_ffi_text_new(*view);
}

static gpointer mln_map_query_rendered_features_decode(
  const mln_completion_result* result
) {
  GPtrArray* items = g_ptr_array_new_full(
    (guint)result->value_count,
    (GDestroyNotify)maplibre_native_ffi_rendered_feature_free
  );
  for (size_t index = 0; index < result->value_count; index++) {
    g_ptr_array_add(
      items,
      maplibre_native_ffi_rendered_feature_from_native(
        (const mln_rendered_feature*)(const void*)((const char*)result->value +
                                                   index * result->value_size)
      )
    );
  }
  return items;
}

static gpointer mln_map_query_source_features_decode(
  const mln_completion_result* result
) {
  GPtrArray* items = g_ptr_array_new_full(
    (guint)result->value_count,
    (GDestroyNotify)maplibre_native_ffi_source_feature_free
  );
  for (size_t index = 0; index < result->value_count; index++) {
    g_ptr_array_add(
      items,
      maplibre_native_ffi_source_feature_from_native(
        (const mln_source_feature*)(const void*)((const char*)result->value +
                                                 index * result->value_size)
      )
    );
  }
  return items;
}

static gpointer mln_map_read_texture_decode(
  const mln_completion_result* result
) {
  if (result->value == NULL) return NULL;
  return maplibre_native_ffi_texture_readback_result_from_native(result->value);
}

static gpointer mln_map_release_target_decode(
  const mln_completion_result* result
) {
  if (result->value == NULL) return NULL;
  return maplibre_native_ffi_gpu_sync_from_native(result->value);
}

static gpointer mln_map_set_target_decode(const mln_completion_result* result) {
  if (result->value == NULL) return NULL;
  return maplibre_native_ffi_gpu_sync_from_native(result->value);
}

static gpointer mln_runtime_create_offline_region_decode(
  const mln_completion_result* result
) {
  if (result->value == NULL) return NULL;
  return maplibre_native_ffi_offline_region_info_from_native(result->value);
}

static gpointer mln_runtime_get_offline_region_expiry_decode(
  const mln_completion_result* result
) {
  if (result->value == NULL) return NULL;
  return maplibre_native_ffi_offline_region_expiry_from_native(result->value);
}

static gpointer mln_runtime_get_offline_region_status_decode(
  const mln_completion_result* result
) {
  if (result->value == NULL) return NULL;
  return maplibre_native_ffi_offline_region_status_from_native(result->value);
}

static gpointer mln_runtime_list_offline_regions_decode(
  const mln_completion_result* result
) {
  GPtrArray* items = g_ptr_array_new_full(
    (guint)result->value_count,
    (GDestroyNotify)maplibre_native_ffi_offline_region_info_free
  );
  for (size_t index = 0; index < result->value_count; index++) {
    g_ptr_array_add(
      items,
      maplibre_native_ffi_offline_region_info_from_native(
        (const mln_offline_region_info*)(const void*)((const char*)
                                                        result->value +
                                                      index *
                                                        result->value_size)
      )
    );
  }
  return items;
}

static gpointer mln_runtime_merge_offline_regions_decode(
  const mln_completion_result* result
) {
  GPtrArray* items = g_ptr_array_new_full(
    (guint)result->value_count,
    (GDestroyNotify)maplibre_native_ffi_offline_region_info_free
  );
  for (size_t index = 0; index < result->value_count; index++) {
    g_ptr_array_add(
      items,
      maplibre_native_ffi_offline_region_info_from_native(
        (const mln_offline_region_info*)(const void*)((const char*)
                                                        result->value +
                                                      index *
                                                        result->value_size)
      )
    );
  }
  return items;
}

static gpointer mln_runtime_update_offline_region_decode(
  const mln_completion_result* result
) {
  if (result->value == NULL) return NULL;
  return maplibre_native_ffi_offline_region_info_from_native(result->value);
}

G_DEFINE_FINAL_TYPE(
  MaplibreNativeFfiAcquiredFrame, maplibre_native_ffi_acquired_frame,
  G_TYPE_OBJECT
)

static void maplibre_native_ffi_acquired_frame_object_dispose(GObject* object) {
  MaplibreNativeFfiAcquiredFrame* self =
    MAPLIBRE_NATIVE_FFI_ACQUIRED_FRAME(object);
  if (self->handle != MLN_HANDLE_NULL) {
    (void)mln_handle_dispose(self->handle, NULL);
    self->handle = MLN_HANDLE_NULL;
  }
  g_clear_object(&self->parent);
  g_clear_pointer(&self->ready, maplibre_native_ffi_ready_unref);
  G_OBJECT_CLASS(maplibre_native_ffi_acquired_frame_parent_class)
    ->dispose(object);
}

static void maplibre_native_ffi_acquired_frame_class_init(
  MaplibreNativeFfiAcquiredFrameClass* klass
) {
  G_OBJECT_CLASS(klass)->dispose =
    maplibre_native_ffi_acquired_frame_object_dispose;
}

static void maplibre_native_ffi_acquired_frame_init(
  MaplibreNativeFfiAcquiredFrame* self
) {
  self->handle = MLN_HANDLE_NULL;
  self->released_handle = MLN_HANDLE_NULL;
}

MaplibreNativeFfiAcquiredFrame* maplibre_native_ffi_acquired_frame_wrap_handle(
  mln_acquired_frame handle, gpointer parent, gboolean borrowed,
  MaplibreNativeFfiReady* ready
) {
  MaplibreNativeFfiAcquiredFrame* self =
    g_object_new(MAPLIBRE_NATIVE_FFI_TYPE_ACQUIRED_FRAME, NULL);
  self->handle = handle;
  self->parent = parent != NULL ? g_object_ref(G_OBJECT(parent)) : NULL;
  self->borrowed = borrowed;
  if (ready != NULL) {
    // The wrapper takes its own reference, which the caller keeps.
    self->ready = maplibre_native_ffi_ready_ref(ready);
  }
  return self;
}

guint64 maplibre_native_ffi_acquired_frame_get_id(
  MaplibreNativeFfiAcquiredFrame* self
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_ACQUIRED_FRAME(self), 0);
  return (guint64)(self->handle != MLN_HANDLE_NULL ? self->handle
                                                   : self->released_handle);
}

MaplibreNativeFfiAcquiredFrameInfo* maplibre_native_ffi_acquired_frame_get_info(
  MaplibreNativeFfiAcquiredFrame* self, GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_ACQUIRED_FRAME(self), NULL);
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  mln_acquired_frame_info out_info_;
  memset(&out_info_, 0, sizeof out_info_);
  (&out_info_)->size = sizeof *(&out_info_);
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ =
    mln_acquired_frame_get_info(self->handle, &out_info_, &diagnostic_);
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return NULL;
  }
  return maplibre_native_ffi_acquired_frame_info_from_native(&out_info_);
}

MaplibreNativeFfiGpuSync* maplibre_native_ffi_acquired_frame_get_producer_sync(
  MaplibreNativeFfiAcquiredFrame* self, GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_ACQUIRED_FRAME(self), NULL);
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  mln_gpu_sync out_sync_;
  memset(&out_sync_, 0, sizeof out_sync_);
  (&out_sync_)->size = sizeof *(&out_sync_);
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  void* scope_ = NULL;
  MaplibreNativeFfiGpuSync* value_ = NULL;
  mln_status status_ =
    mln_acquired_frame_view_begin(self->handle, &scope_, &diagnostic_);
  if (status_ == MLN_STATUS_OK) {
    status_ = mln_acquired_frame_get_producer_sync(
      self->handle, &out_sync_, &diagnostic_
    );
    if (status_ == MLN_STATUS_OK) {
      value_ = maplibre_native_ffi_gpu_sync_from_native(&out_sync_);
    }
    mln_acquired_frame_view_end(scope_);
  }
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return NULL;
  }
  return value_;
}

MaplibreNativeFfiRenderFrameResult*
maplibre_native_ffi_acquired_frame_get_result(
  MaplibreNativeFfiAcquiredFrame* self, GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_ACQUIRED_FRAME(self), NULL);
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  mln_render_frame_result out_result_;
  memset(&out_result_, 0, sizeof out_result_);
  (&out_result_)->size = sizeof *(&out_result_);
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ =
    mln_acquired_frame_get_result(self->handle, &out_result_, &diagnostic_);
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return NULL;
  }
  return maplibre_native_ffi_render_frame_result_from_native(&out_result_);
}

MaplibreNativeFfiAcquiredFrameTexture*
maplibre_native_ffi_acquired_frame_get_texture(
  MaplibreNativeFfiAcquiredFrame* self,
  MaplibreNativeFfiAcquiredFrameTextureKind kind, GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_ACQUIRED_FRAME(self), NULL);
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  mln_acquired_frame_texture out_texture_;
  memset(&out_texture_, 0, sizeof out_texture_);
  (&out_texture_)->size = sizeof *(&out_texture_);
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  void* scope_ = NULL;
  MaplibreNativeFfiAcquiredFrameTexture* value_ = NULL;
  mln_status status_ =
    mln_acquired_frame_view_begin(self->handle, &scope_, &diagnostic_);
  if (status_ == MLN_STATUS_OK) {
    status_ = mln_acquired_frame_get_texture(
      self->handle, (mln_acquired_frame_texture_kind)(kind), &out_texture_,
      &diagnostic_
    );
    if (status_ == MLN_STATUS_OK) {
      value_ =
        maplibre_native_ffi_acquired_frame_texture_from_native(&out_texture_);
    }
    mln_acquired_frame_view_end(scope_);
  }
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return NULL;
  }
  return value_;
}

gboolean maplibre_native_ffi_acquired_frame_release(
  MaplibreNativeFfiAcquiredFrame* self,
  const MaplibreNativeFfiGpuSync* consumer_completion, GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_ACQUIRED_FRAME(self), FALSE);
  g_return_val_if_fail(consumer_completion != NULL, FALSE);
  g_return_val_if_fail(error == NULL || *error == NULL, FALSE);
  mln_gpu_sync consumer_completion_native_;
  maplibre_native_ffi_gpu_sync_to_native(
    consumer_completion, &consumer_completion_native_, NULL
  );
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ = mln_acquired_frame_release(
    self->handle, &consumer_completion_native_, &diagnostic_
  );
  if (status_ == MLN_STATUS_OK) self->handle = MLN_HANDLE_NULL;
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return FALSE;
  }
  return TRUE;
}

gboolean maplibre_native_ffi_acquired_frame_discard(
  MaplibreNativeFfiAcquiredFrame* self, GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_ACQUIRED_FRAME(self), FALSE);
  g_return_val_if_fail(error == NULL || *error == NULL, FALSE);
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ = mln_handle_dispose(self->handle, &diagnostic_);
  if (status_ == MLN_STATUS_OK) self->handle = MLN_HANDLE_NULL;
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return FALSE;
  }
  return TRUE;
}

G_DEFINE_FINAL_TYPE(
  MaplibreNativeFfiGestureRecognizer, maplibre_native_ffi_gesture_recognizer,
  G_TYPE_OBJECT
)

static void maplibre_native_ffi_gesture_recognizer_object_dispose(
  GObject* object
) {
  MaplibreNativeFfiGestureRecognizer* self =
    MAPLIBRE_NATIVE_FFI_GESTURE_RECOGNIZER(object);
  if (self->handle != MLN_HANDLE_NULL) {
    maplibre_native_ffi_gesture_recognizer_dispose(self);
    self->handle = MLN_HANDLE_NULL;
  }
  g_clear_object(&self->parent);
  g_clear_pointer(&self->ready, maplibre_native_ffi_ready_unref);
  G_OBJECT_CLASS(maplibre_native_ffi_gesture_recognizer_parent_class)
    ->dispose(object);
}

static void maplibre_native_ffi_gesture_recognizer_class_init(
  MaplibreNativeFfiGestureRecognizerClass* klass
) {
  G_OBJECT_CLASS(klass)->dispose =
    maplibre_native_ffi_gesture_recognizer_object_dispose;
}

static void maplibre_native_ffi_gesture_recognizer_init(
  MaplibreNativeFfiGestureRecognizer* self
) {
  self->handle = MLN_HANDLE_NULL;
  self->released_handle = MLN_HANDLE_NULL;
}

MaplibreNativeFfiGestureRecognizer*
maplibre_native_ffi_gesture_recognizer_wrap_handle(
  mln_gesture_recognizer handle, gpointer parent, gboolean borrowed,
  MaplibreNativeFfiReady* ready
) {
  MaplibreNativeFfiGestureRecognizer* self =
    g_object_new(MAPLIBRE_NATIVE_FFI_TYPE_GESTURE_RECOGNIZER, NULL);
  self->handle = handle;
  self->parent = parent != NULL ? g_object_ref(G_OBJECT(parent)) : NULL;
  self->borrowed = borrowed;
  if (ready != NULL) {
    // The wrapper takes its own reference, which the caller keeps.
    self->ready = maplibre_native_ffi_ready_ref(ready);
  }
  return self;
}

guint64 maplibre_native_ffi_gesture_recognizer_get_id(
  MaplibreNativeFfiGestureRecognizer* self
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_GESTURE_RECOGNIZER(self), 0);
  return (guint64)(self->handle != MLN_HANDLE_NULL ? self->handle
                                                   : self->released_handle);
}

MaplibreNativeFfiGestureResult* maplibre_native_ffi_gesture_recognizer_handle(
  MaplibreNativeFfiGestureRecognizer* self,
  const MaplibreNativeFfiGestureInput* input, gdouble time_ms, GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_GESTURE_RECOGNIZER(self), NULL);
  g_return_val_if_fail(input != NULL, NULL);
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  mln_gesture_input input_native_;
  maplibre_native_ffi_gesture_input_to_native(input, &input_native_, NULL);
  mln_gesture_result out_result_;
  memset(&out_result_, 0, sizeof out_result_);
  (&out_result_)->size = sizeof *(&out_result_);
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ = mln_gesture_recognizer_handle(
    self->handle, &input_native_, (double)(time_ms), &out_result_, &diagnostic_
  );
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return NULL;
  }
  return maplibre_native_ffi_gesture_result_from_native(&out_result_);
}

gboolean maplibre_native_ffi_gesture_recognizer_set_options(
  MaplibreNativeFfiGestureRecognizer* self,
  MaplibreNativeFfiGestureOptions* options, GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_GESTURE_RECOGNIZER(self), FALSE);
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_GESTURE_OPTIONS(options), FALSE);
  g_return_val_if_fail(error == NULL || *error == NULL, FALSE);
  mln_gesture_options options_native_;
  maplibre_native_ffi_gesture_options_to_native(
    options, &options_native_, NULL
  );
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ = mln_gesture_recognizer_set_options(
    self->handle, &options_native_, &diagnostic_
  );
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return FALSE;
  }
  return TRUE;
}

void maplibre_native_ffi_gesture_recognizer_dispose(
  MaplibreNativeFfiGestureRecognizer* self
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_GESTURE_RECOGNIZER(self));
  mln_gesture_recognizer handle = self->handle;
  self->handle = MLN_HANDLE_NULL;
  if (handle != MLN_HANDLE_NULL) {
    (void)mln_handle_dispose(handle, NULL);
    self->released_handle = handle;
  }
}

G_DEFINE_FINAL_TYPE(
  MaplibreNativeFfiGpuDevice, maplibre_native_ffi_gpu_device, G_TYPE_OBJECT
)

static void maplibre_native_ffi_gpu_device_object_dispose(GObject* object) {
  MaplibreNativeFfiGpuDevice* self = MAPLIBRE_NATIVE_FFI_GPU_DEVICE(object);
  if (self->handle != MLN_HANDLE_NULL) {
    maplibre_native_ffi_gpu_device_dispose(self);
    self->handle = MLN_HANDLE_NULL;
  }
  g_clear_object(&self->parent);
  g_clear_pointer(&self->ready, maplibre_native_ffi_ready_unref);
  G_OBJECT_CLASS(maplibre_native_ffi_gpu_device_parent_class)->dispose(object);
}

static void maplibre_native_ffi_gpu_device_class_init(
  MaplibreNativeFfiGpuDeviceClass* klass
) {
  G_OBJECT_CLASS(klass)->dispose =
    maplibre_native_ffi_gpu_device_object_dispose;
}

static void maplibre_native_ffi_gpu_device_init(
  MaplibreNativeFfiGpuDevice* self
) {
  self->handle = MLN_HANDLE_NULL;
  self->released_handle = MLN_HANDLE_NULL;
}

MaplibreNativeFfiGpuDevice* maplibre_native_ffi_gpu_device_wrap_handle(
  mln_gpu_device handle, gpointer parent, gboolean borrowed,
  MaplibreNativeFfiReady* ready
) {
  MaplibreNativeFfiGpuDevice* self =
    g_object_new(MAPLIBRE_NATIVE_FFI_TYPE_GPU_DEVICE, NULL);
  self->handle = handle;
  self->parent = parent != NULL ? g_object_ref(G_OBJECT(parent)) : NULL;
  self->borrowed = borrowed;
  if (ready != NULL) {
    // The wrapper takes its own reference, which the caller keeps.
    self->ready = maplibre_native_ffi_ready_ref(ready);
  }
  return self;
}

guint64 maplibre_native_ffi_gpu_device_get_id(
  MaplibreNativeFfiGpuDevice* self
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_GPU_DEVICE(self), 0);
  return (guint64)(self->handle != MLN_HANDLE_NULL ? self->handle
                                                   : self->released_handle);
}

MaplibreNativeFfiGpuDevice* maplibre_native_ffi_gpu_device_create(
  MaplibreNativeFfiGpuDeviceOptions* options, GError** error
) {
  g_return_val_if_fail(
    options == NULL || MAPLIBRE_NATIVE_FFI_IS_GPU_DEVICE_OPTIONS(options), NULL
  );
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  MaplibreNativeFfiCall call_;
  maplibre_native_ffi_call_init(&call_);
  mln_gpu_device_options options_native_;
  if (options != NULL)
    maplibre_native_ffi_gpu_device_options_to_native(
      options, &options_native_, &call_
    );
  mln_gpu_device out_device_ = MLN_HANDLE_NULL;
  if (!maplibre_native_ffi_call_check(&call_, error)) return NULL;
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ = mln_gpu_device_create(
    (options != NULL ? &options_native_ : NULL), &out_device_, &diagnostic_
  );
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    maplibre_native_ffi_call_end(&call_, status_ == MLN_STATUS_OK);
    return NULL;
  }
  maplibre_native_ffi_call_end(&call_, status_ == MLN_STATUS_OK);
  return maplibre_native_ffi_gpu_device_wrap_handle(
    out_device_, NULL, FALSE, NULL
  );
}

MaplibreNativeFfiGpuDeviceCapabilities*
maplibre_native_ffi_gpu_device_get_capabilities(
  MaplibreNativeFfiGpuDevice* self, GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_GPU_DEVICE(self), NULL);
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  mln_gpu_device_capabilities out_capabilities_;
  memset(&out_capabilities_, 0, sizeof out_capabilities_);
  (&out_capabilities_)->size = sizeof *(&out_capabilities_);
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ = mln_gpu_device_get_capabilities(
    self->handle, &out_capabilities_, &diagnostic_
  );
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return NULL;
  }
  return maplibre_native_ffi_gpu_device_capabilities_from_native(
    &out_capabilities_
  );
}

MaplibreNativeFfiGpuDeviceNativeContext*
maplibre_native_ffi_gpu_device_get_native_context(
  MaplibreNativeFfiGpuDevice* self, GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_GPU_DEVICE(self), NULL);
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  mln_gpu_device_native_context out_context_;
  memset(&out_context_, 0, sizeof out_context_);
  (&out_context_)->size = sizeof *(&out_context_);
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ = mln_gpu_device_get_native_context(
    self->handle, &out_context_, &diagnostic_
  );
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return NULL;
  }
  return maplibre_native_ffi_gpu_device_native_context_from_native(
    &out_context_
  );
}

MaplibreNativeFfiGpuDevice* maplibre_native_ffi_gpu_device_wrap(
  const MaplibreNativeFfiGpuDeviceDescriptor* descriptor, GError** error
) {
  g_return_val_if_fail(descriptor != NULL, NULL);
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  MaplibreNativeFfiCall call_;
  maplibre_native_ffi_call_init(&call_);
  mln_gpu_device_descriptor descriptor_native_;
  maplibre_native_ffi_gpu_device_descriptor_to_native(
    descriptor, &descriptor_native_, &call_
  );
  mln_gpu_device out_device_ = MLN_HANDLE_NULL;
  if (!maplibre_native_ffi_call_check(&call_, error)) return NULL;
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ =
    mln_gpu_device_wrap(&descriptor_native_, &out_device_, &diagnostic_);
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    maplibre_native_ffi_call_end(&call_, status_ == MLN_STATUS_OK);
    return NULL;
  }
  maplibre_native_ffi_call_end(&call_, status_ == MLN_STATUS_OK);
  return maplibre_native_ffi_gpu_device_wrap_handle(
    out_device_, NULL, FALSE, NULL
  );
}

MaplibreNativeFfiGpuTexture* maplibre_native_ffi_gpu_device_gpu_texture_create(
  MaplibreNativeFfiGpuDevice* self, guint32 width, guint32 height,
  MaplibreNativeFfiGpuTextureOptions* options, GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_GPU_DEVICE(self), NULL);
  g_return_val_if_fail(
    options == NULL || MAPLIBRE_NATIVE_FFI_IS_GPU_TEXTURE_OPTIONS(options), NULL
  );
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  MaplibreNativeFfiCall call_;
  maplibre_native_ffi_call_init(&call_);
  mln_gpu_texture_options options_native_;
  if (options != NULL)
    maplibre_native_ffi_gpu_texture_options_to_native(
      options, &options_native_, &call_
    );
  mln_gpu_texture out_texture_ = MLN_HANDLE_NULL;
  if (!maplibre_native_ffi_call_check(&call_, error)) return NULL;
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ = mln_gpu_texture_create(
    self->handle, (uint32_t)(width), (uint32_t)(height),
    (options != NULL ? &options_native_ : NULL), &out_texture_, &diagnostic_
  );
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    maplibre_native_ffi_call_end(&call_, status_ == MLN_STATUS_OK);
    return NULL;
  }
  maplibre_native_ffi_call_end(&call_, status_ == MLN_STATUS_OK);
  return maplibre_native_ffi_gpu_texture_wrap_handle(
    out_texture_, NULL, FALSE, NULL
  );
}

void maplibre_native_ffi_gpu_device_dispose(MaplibreNativeFfiGpuDevice* self) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_GPU_DEVICE(self));
  mln_gpu_device handle = self->handle;
  self->handle = MLN_HANDLE_NULL;
  if (handle != MLN_HANDLE_NULL) {
    (void)mln_handle_dispose(handle, NULL);
    self->released_handle = handle;
  }
}

G_DEFINE_FINAL_TYPE(
  MaplibreNativeFfiGpuTexture, maplibre_native_ffi_gpu_texture, G_TYPE_OBJECT
)

static void maplibre_native_ffi_gpu_texture_object_dispose(GObject* object) {
  MaplibreNativeFfiGpuTexture* self = MAPLIBRE_NATIVE_FFI_GPU_TEXTURE(object);
  if (self->handle != MLN_HANDLE_NULL) {
    maplibre_native_ffi_gpu_texture_dispose(self);
    self->handle = MLN_HANDLE_NULL;
  }
  g_clear_object(&self->parent);
  g_clear_pointer(&self->ready, maplibre_native_ffi_ready_unref);
  G_OBJECT_CLASS(maplibre_native_ffi_gpu_texture_parent_class)->dispose(object);
}

static void maplibre_native_ffi_gpu_texture_class_init(
  MaplibreNativeFfiGpuTextureClass* klass
) {
  G_OBJECT_CLASS(klass)->dispose =
    maplibre_native_ffi_gpu_texture_object_dispose;
}

static void maplibre_native_ffi_gpu_texture_init(
  MaplibreNativeFfiGpuTexture* self
) {
  self->handle = MLN_HANDLE_NULL;
  self->released_handle = MLN_HANDLE_NULL;
}

MaplibreNativeFfiGpuTexture* maplibre_native_ffi_gpu_texture_wrap_handle(
  mln_gpu_texture handle, gpointer parent, gboolean borrowed,
  MaplibreNativeFfiReady* ready
) {
  MaplibreNativeFfiGpuTexture* self =
    g_object_new(MAPLIBRE_NATIVE_FFI_TYPE_GPU_TEXTURE, NULL);
  self->handle = handle;
  self->parent = parent != NULL ? g_object_ref(G_OBJECT(parent)) : NULL;
  self->borrowed = borrowed;
  if (ready != NULL) {
    // The wrapper takes its own reference, which the caller keeps.
    self->ready = maplibre_native_ffi_ready_ref(ready);
  }
  return self;
}

guint64 maplibre_native_ffi_gpu_texture_get_id(
  MaplibreNativeFfiGpuTexture* self
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_GPU_TEXTURE(self), 0);
  return (guint64)(self->handle != MLN_HANDLE_NULL ? self->handle
                                                   : self->released_handle);
}

MaplibreNativeFfiGpuTextureInfo* maplibre_native_ffi_gpu_texture_get_info(
  MaplibreNativeFfiGpuTexture* self, MaplibreNativeFfiGpuTextureKind kind,
  GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_GPU_TEXTURE(self), NULL);
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  mln_gpu_texture_info out_info_;
  memset(&out_info_, 0, sizeof out_info_);
  (&out_info_)->size = sizeof *(&out_info_);
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  void* scope_ = NULL;
  MaplibreNativeFfiGpuTextureInfo* value_ = NULL;
  mln_status status_ =
    mln_gpu_texture_view_begin(self->handle, &scope_, &diagnostic_);
  if (status_ == MLN_STATUS_OK) {
    status_ = mln_gpu_texture_get_info(
      self->handle, (mln_gpu_texture_kind)(kind), &out_info_, &diagnostic_
    );
    if (status_ == MLN_STATUS_OK) {
      value_ = maplibre_native_ffi_gpu_texture_info_from_native(&out_info_);
    }
    mln_gpu_texture_view_end(scope_);
  }
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return NULL;
  }
  return value_;
}

void maplibre_native_ffi_gpu_texture_dispose(
  MaplibreNativeFfiGpuTexture* self
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_GPU_TEXTURE(self));
  mln_gpu_texture handle = self->handle;
  self->handle = MLN_HANDLE_NULL;
  if (handle != MLN_HANDLE_NULL) {
    (void)mln_handle_dispose(handle, NULL);
    self->released_handle = handle;
  }
}

G_DEFINE_FINAL_TYPE(
  MaplibreNativeFfiMap, maplibre_native_ffi_map, G_TYPE_OBJECT
)

static void maplibre_native_ffi_map_object_dispose(GObject* object) {
  MaplibreNativeFfiMap* self = MAPLIBRE_NATIVE_FFI_MAP(object);
  if (self->handle != MLN_HANDLE_NULL) {
    maplibre_native_ffi_map_dispose(self);
    self->handle = MLN_HANDLE_NULL;
  }
  g_clear_object(&self->parent);
  g_clear_pointer(&self->ready, maplibre_native_ffi_ready_unref);
  G_OBJECT_CLASS(maplibre_native_ffi_map_parent_class)->dispose(object);
}

static void maplibre_native_ffi_map_class_init(
  MaplibreNativeFfiMapClass* klass
) {
  G_OBJECT_CLASS(klass)->dispose = maplibre_native_ffi_map_object_dispose;
}

static void maplibre_native_ffi_map_init(MaplibreNativeFfiMap* self) {
  self->handle = MLN_HANDLE_NULL;
  self->released_handle = MLN_HANDLE_NULL;
}

MaplibreNativeFfiMap* maplibre_native_ffi_map_wrap_handle(
  mln_map handle, gpointer parent, gboolean borrowed,
  MaplibreNativeFfiReady* ready
) {
  MaplibreNativeFfiMap* self = g_object_new(MAPLIBRE_NATIVE_FFI_TYPE_MAP, NULL);
  self->handle = handle;
  self->parent = parent != NULL ? g_object_ref(G_OBJECT(parent)) : NULL;
  self->borrowed = borrowed;
  if (ready != NULL) {
    // The wrapper takes its own reference, which the caller keeps.
    self->ready = maplibre_native_ffi_ready_ref(ready);
  }
  return self;
}

guint64 maplibre_native_ffi_map_get_id(MaplibreNativeFfiMap* self) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self), 0);
  return (guint64)(self->handle != MLN_HANDLE_NULL ? self->handle
                                                   : self->released_handle);
}

MaplibreNativeFfiGestureRecognizer*
maplibre_native_ffi_map_gesture_recognizer_create(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiGestureOptions* options,
  GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self), NULL);
  g_return_val_if_fail(
    options == NULL || MAPLIBRE_NATIVE_FFI_IS_GESTURE_OPTIONS(options), NULL
  );
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  mln_gesture_options options_native_;
  if (options != NULL)
    maplibre_native_ffi_gesture_options_to_native(
      options, &options_native_, NULL
    );
  mln_gesture_recognizer out_recognizer_ = MLN_HANDLE_NULL;
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ = mln_gesture_recognizer_create(
    self->handle, (options != NULL ? &options_native_ : NULL), &out_recognizer_,
    &diagnostic_
  );
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return NULL;
  }
  return maplibre_native_ffi_gesture_recognizer_wrap_handle(
    out_recognizer_, NULL, FALSE, NULL
  );
}

void maplibre_native_ffi_map_dispose(MaplibreNativeFfiMap* self) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  mln_map handle = self->handle;
  self->handle = MLN_HANDLE_NULL;
  if (handle != MLN_HANDLE_NULL) {
    (void)mln_handle_dispose(handle, NULL);
    self->released_handle = handle;
  }
}

MaplibreNativeFfiRenderAbandonResult* maplibre_native_ffi_map_abandon_target(
  MaplibreNativeFfiMap* self, gboolean keep_graphics, GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self), NULL);
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  mln_render_abandon_result out_result_;
  memset(&out_result_, 0, sizeof out_result_);
  (&out_result_)->size = sizeof *(&out_result_);
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ = mln_map_abandon_target(
    self->handle, (keep_graphics) != FALSE, &out_result_, &diagnostic_
  );
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return NULL;
  }
  return maplibre_native_ffi_render_abandon_result_from_native(&out_result_);
}

MaplibreNativeFfiAcquiredFrame* maplibre_native_ffi_map_acquire_frame(
  MaplibreNativeFfiMap* self, GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self), NULL);
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  mln_acquired_frame out_frame_ = MLN_HANDLE_NULL;
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ =
    mln_map_acquire_frame(self->handle, &out_frame_, &diagnostic_);
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return NULL;
  }
  return (
    out_frame_ != MLN_HANDLE_NULL
      ? maplibre_native_ffi_acquired_frame_wrap_handle(
          out_frame_, self, FALSE, NULL
        )
      : NULL
  );
}

void maplibre_native_ffi_map_add_style_layer_json_async(
  MaplibreNativeFfiMap* self, const MaplibreNativeFfiJsonValue* layer_json,
  const char* before_layer_id, GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  g_return_if_fail(layer_json != NULL);
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_add_style_layer_json_async, callback,
    user_data, TRUE
  );
  mln_json_value layer_json_native_;
  maplibre_native_ffi_json_value_to_native(
    layer_json, &layer_json_native_, &async_.call
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_map_add_style_layer_json(
    self->handle, &layer_json_native_,
    maplibre_native_ffi_text_view(before_layer_id), async_.completion_argument,
    &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_add_style_layer_json_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_add_style_source_json_async(
  MaplibreNativeFfiMap* self, const char* source_id,
  const MaplibreNativeFfiJsonValue* source_json, GAsyncReadyCallback callback,
  gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  g_return_if_fail(source_json != NULL);
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_add_style_source_json_async,
    callback, user_data, TRUE
  );
  mln_json_value source_json_native_;
  maplibre_native_ffi_json_value_to_native(
    source_json, &source_json_native_, &async_.call
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_map_add_style_source_json(
    self->handle, maplibre_native_ffi_text_view(source_id),
    &source_json_native_, async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_add_style_source_json_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_apply_camera_delta_async(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiCameraDelta* delta,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_CAMERA_DELTA(delta));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_apply_camera_delta_async, callback,
    user_data, TRUE
  );
  mln_camera_delta delta_native_;
  maplibre_native_ffi_camera_delta_to_native(
    delta, &delta_native_, &async_.call
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_map_apply_camera_delta(
    self->handle, &delta_native_, async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_apply_camera_delta_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_attach_target_async(
  MaplibreNativeFfiMap* self, const MaplibreNativeFfiRenderTarget* target,
  MaplibreNativeFfiGpuDevice* device,
  MaplibreNativeFfiRenderAttachOptions* options, GAsyncReadyCallback callback,
  gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  g_return_if_fail(target != NULL);
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_RENDER_ATTACH_OPTIONS(options));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_attach_target_async, callback,
    user_data, FALSE
  );
  mln_render_target target_native_;
  maplibre_native_ffi_render_target_to_native(
    target, &target_native_, &async_.call
  );
  mln_render_attach_options options_native_;
  maplibre_native_ffi_render_attach_options_to_native(
    options, &options_native_, &async_.call
  );
  if (!maplibre_native_ffi_async_begin(&async_, NULL, NULL)) return;
  mln_status status_ = mln_map_attach_target(
    self->handle, &target_native_,
    (device != NULL ? device->handle : MLN_HANDLE_NULL), &options_native_,
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

gboolean maplibre_native_ffi_map_attach_target_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), FALSE);
  return g_task_propagate_boolean(G_TASK(result), error);
}

void maplibre_native_ffi_map_begin_command_group_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_begin_command_group_async, callback,
    user_data, TRUE
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_map_begin_command_group(
    self->handle, async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_begin_command_group_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_camera_for_area_async(
  MaplibreNativeFfiMap* self, const MaplibreNativeFfiCameraFitArea* area,
  MaplibreNativeFfiCameraFitOptions* fit_options, GAsyncReadyCallback callback,
  gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  g_return_if_fail(area != NULL);
  g_return_if_fail(
    fit_options == NULL ||
    MAPLIBRE_NATIVE_FFI_IS_CAMERA_FIT_OPTIONS(fit_options)
  );
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_camera_for_area_async, callback,
    user_data, FALSE
  );
  mln_camera_fit_area area_native_;
  maplibre_native_ffi_camera_fit_area_to_native(
    area, &area_native_, &async_.call
  );
  mln_camera_fit_options fit_options_native_;
  if (fit_options != NULL)
    maplibre_native_ffi_camera_fit_options_to_native(
      fit_options, &fit_options_native_, &async_.call
    );
  if (!maplibre_native_ffi_async_begin(
        &async_, mln_map_camera_for_area_decode, (GDestroyNotify)g_object_unref
      ))
    return;
  mln_status status_ = mln_map_camera_for_area(
    self->handle, &area_native_,
    (fit_options != NULL ? &fit_options_native_ : NULL),
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCameraOptions* maplibre_native_ffi_map_camera_for_area_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_cancel_camera_transitions_async(
  MaplibreNativeFfiMap* self, const guint64* transition_id,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_cancel_camera_transitions_async,
    callback, user_data, TRUE
  );
  uint64_t transition_id_native_ = 0;
  if (transition_id != NULL) transition_id_native_ = (uint64_t)(*transition_id);
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_map_cancel_camera_transitions(
    self->handle, (transition_id != NULL ? &transition_id_native_ : NULL),
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_cancel_camera_transitions_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_clear_data_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_clear_data_async, callback,
    user_data, FALSE
  );
  if (!maplibre_native_ffi_async_begin(&async_, NULL, NULL)) return;
  mln_status status_ = mln_map_clear_data(
    self->handle, async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

gboolean maplibre_native_ffi_map_clear_data_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), FALSE);
  return g_task_propagate_boolean(G_TASK(result), error);
}

gboolean maplibre_native_ffi_map_demand_frame(
  MaplibreNativeFfiMap* self, const MaplibreNativeFfiFrameDemand* demand,
  GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self), FALSE);
  g_return_val_if_fail(demand != NULL, FALSE);
  g_return_val_if_fail(error == NULL || *error == NULL, FALSE);
  mln_frame_demand demand_native_;
  maplibre_native_ffi_frame_demand_to_native(demand, &demand_native_, NULL);
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ =
    mln_map_demand_frame(self->handle, &demand_native_, &diagnostic_);
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return FALSE;
  }
  return TRUE;
}

void maplibre_native_ffi_map_detach_target_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_detach_target_async, callback,
    user_data, FALSE
  );
  if (!maplibre_native_ffi_async_begin(&async_, NULL, NULL)) return;
  mln_status status_ = mln_map_detach_target(
    self->handle, async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

gboolean maplibre_native_ffi_map_detach_target_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), FALSE);
  return g_task_propagate_boolean(G_TASK(result), error);
}

GPtrArray* maplibre_native_ffi_map_drain_frame_results(
  MaplibreNativeFfiMap* self, GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self), NULL);
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  mln_render_frame_batch batch_ = MLN_HANDLE_NULL;
  mln_render_frame_batch_view view_;
  memset(&view_, 0, sizeof view_);
  (&view_)->size = sizeof *(&view_);
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ =
    mln_map_drain_frame_results(self->handle, &batch_, &view_, &diagnostic_);
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) return NULL;
  GPtrArray* items_ = g_ptr_array_new_with_free_func(
    (GDestroyNotify)maplibre_native_ffi_render_frame_result_free
  );
  if (batch_ != MLN_HANDLE_NULL) {
    for (size_t index = 0; index < view_.result_count; index++) {
      g_ptr_array_add(
        items_,
        maplibre_native_ffi_render_frame_result_from_native(
          (const mln_render_frame_result*)(const void*)((const char*)
                                                          view_.results +
                                                        index *
                                                          view_.result_size)
        )
      );
    }
    (void)mln_handle_dispose(batch_, NULL);
  }
  return items_;
}

void maplibre_native_ffi_map_end_command_group_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_end_command_group_async, callback,
    user_data, TRUE
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_map_end_command_group(
    self->handle, async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_end_command_group_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_fit_camera_async(
  MaplibreNativeFfiMap* self, const MaplibreNativeFfiCameraFitArea* area,
  MaplibreNativeFfiCameraFitUpdate* update, GAsyncReadyCallback callback,
  gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  g_return_if_fail(area != NULL);
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_CAMERA_FIT_UPDATE(update));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_fit_camera_async, callback,
    user_data, TRUE
  );
  mln_camera_fit_area area_native_;
  maplibre_native_ffi_camera_fit_area_to_native(
    area, &area_native_, &async_.call
  );
  mln_camera_fit_update update_native_;
  maplibre_native_ffi_camera_fit_update_to_native(
    update, &update_native_, &async_.call
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_map_fit_camera(
    self->handle, &area_native_, &update_native_, async_.completion_argument,
    &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion* maplibre_native_ffi_map_fit_camera_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

MaplibreNativeFfiViewBearingResult*
maplibre_native_ffi_map_get_bearing_for_heading(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiMapView* view,
  const MaplibreNativeFfiLatLng* coordinate, gdouble heading_degrees,
  GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self), NULL);
  g_return_val_if_fail(
    view == NULL || MAPLIBRE_NATIVE_FFI_IS_MAP_VIEW(view), NULL
  );
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  MaplibreNativeFfiCall call_;
  maplibre_native_ffi_call_init(&call_);
  mln_map_view view_native_;
  if (view != NULL)
    maplibre_native_ffi_map_view_to_native(view, &view_native_, &call_);
  mln_lat_lng coordinate_native_;
  if (coordinate != NULL)
    maplibre_native_ffi_lat_lng_to_native(
      coordinate, &coordinate_native_, &call_
    );
  mln_view_bearing_result out_result_;
  memset(&out_result_, 0, sizeof out_result_);
  (&out_result_)->size = sizeof *(&out_result_);
  if (!maplibre_native_ffi_call_check(&call_, error)) return NULL;
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ = mln_map_get_bearing_for_heading(
    self->handle, (view != NULL ? &view_native_ : NULL),
    (coordinate != NULL ? &coordinate_native_ : NULL),
    (double)(heading_degrees), &out_result_, &diagnostic_
  );
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    maplibre_native_ffi_call_end(&call_, status_ == MLN_STATUS_OK);
    return NULL;
  }
  maplibre_native_ffi_call_end(&call_, status_ == MLN_STATUS_OK);
  return maplibre_native_ffi_view_bearing_result_from_native(&out_result_);
}

void maplibre_native_ffi_map_get_camera_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_get_camera_async, callback,
    user_data, FALSE
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, mln_map_get_camera_decode,
        (GDestroyNotify)maplibre_native_ffi_camera_query_result_free
      ))
    return;
  mln_status status_ = mln_map_get_camera(
    self->handle, async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCameraQueryResult* maplibre_native_ffi_map_get_camera_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_get_cluster_expansion_zoom_async(
  MaplibreNativeFfiMap* self, const char* source_id, guint32 cluster_id,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_get_cluster_expansion_zoom_async,
    callback, user_data, FALSE
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, mln_map_get_cluster_expansion_zoom_decode, g_free
      ))
    return;
  mln_status status_ = mln_map_get_cluster_expansion_zoom(
    self->handle, maplibre_native_ffi_text_view(source_id),
    (uint32_t)(cluster_id), async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

guint32 maplibre_native_ffi_map_get_cluster_expansion_zoom_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), 0);
  guint32* value = g_task_propagate_pointer(G_TASK(result), error);
  if (value == NULL) return 0;
  guint32 copy = *value;
  g_free(value);
  return copy;
}

void maplibre_native_ffi_map_get_cluster_features_async(
  MaplibreNativeFfiMap* self, const char* source_id, guint32 cluster_id,
  const MaplibreNativeFfiClusterFeatureSelection* selection,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  g_return_if_fail(selection != NULL);
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_get_cluster_features_async, callback,
    user_data, FALSE
  );
  mln_cluster_feature_selection selection_native_;
  maplibre_native_ffi_cluster_feature_selection_to_native(
    selection, &selection_native_, &async_.call
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, mln_map_get_cluster_features_decode, g_free
      ))
    return;
  mln_status status_ = mln_map_get_cluster_features(
    self->handle, maplibre_native_ffi_text_view(source_id),
    (uint32_t)(cluster_id), &selection_native_, async_.completion_argument,
    &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

char* maplibre_native_ffi_map_get_cluster_features_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_get_feature_state_async(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiFeatureStateSelector* selector,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_FEATURE_STATE_SELECTOR(selector));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_get_feature_state_async, callback,
    user_data, FALSE
  );
  mln_feature_state_selector selector_native_;
  maplibre_native_ffi_feature_state_selector_to_native(
    selector, &selector_native_, &async_.call
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, mln_map_get_feature_state_decode, g_free
      ))
    return;
  mln_status status_ = mln_map_get_feature_state(
    self->handle, &selector_native_, async_.completion_argument,
    &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

char* maplibre_native_ffi_map_get_feature_state_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_get_global_state_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_get_global_state_async, callback,
    user_data, FALSE
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, mln_map_get_global_state_decode, g_free
      ))
    return;
  mln_status status_ = mln_map_get_global_state(
    self->handle, async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

char* maplibre_native_ffi_map_get_global_state_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_get_loaded_style_json_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_get_loaded_style_json_async,
    callback, user_data, FALSE
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, mln_map_get_loaded_style_json_decode, g_free
      ))
    return;
  mln_status status_ = mln_map_get_loaded_style_json(
    self->handle, async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

char* maplibre_native_ffi_map_get_loaded_style_json_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

MaplibreNativeFfiViewLocationInfo* maplibre_native_ffi_map_get_location_info(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiMapView* view,
  const MaplibreNativeFfiLatLng* coordinate,
  MaplibreNativeFfiViewLocationInfoField fields, GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self), NULL);
  g_return_val_if_fail(
    view == NULL || MAPLIBRE_NATIVE_FFI_IS_MAP_VIEW(view), NULL
  );
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  MaplibreNativeFfiCall call_;
  maplibre_native_ffi_call_init(&call_);
  mln_map_view view_native_;
  if (view != NULL)
    maplibre_native_ffi_map_view_to_native(view, &view_native_, &call_);
  mln_lat_lng coordinate_native_;
  if (coordinate != NULL)
    maplibre_native_ffi_lat_lng_to_native(
      coordinate, &coordinate_native_, &call_
    );
  mln_view_location_info out_result_;
  memset(&out_result_, 0, sizeof out_result_);
  (&out_result_)->size = sizeof *(&out_result_);
  if (!maplibre_native_ffi_call_check(&call_, error)) return NULL;
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ = mln_map_get_location_info(
    self->handle, (view != NULL ? &view_native_ : NULL),
    (coordinate != NULL ? &coordinate_native_ : NULL),
    (mln_view_location_info_fields)(fields), &out_result_, &diagnostic_
  );
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    maplibre_native_ffi_call_end(&call_, status_ == MLN_STATUS_OK);
    return NULL;
  }
  maplibre_native_ffi_call_end(&call_, status_ == MLN_STATUS_OK);
  return maplibre_native_ffi_view_location_info_from_native(&out_result_);
}

MaplibreNativeFfiRenderCapabilities*
maplibre_native_ffi_map_get_render_capabilities(
  MaplibreNativeFfiMap* self, GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self), NULL);
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  mln_render_capabilities out_capabilities_;
  memset(&out_capabilities_, 0, sizeof out_capabilities_);
  (&out_capabilities_)->size = sizeof *(&out_capabilities_);
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ = mln_map_get_render_capabilities(
    self->handle, &out_capabilities_, &diagnostic_
  );
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return NULL;
  }
  return maplibre_native_ffi_render_capabilities_from_native(
    &out_capabilities_
  );
}

char* maplibre_native_ffi_map_get_render_failure(
  MaplibreNativeFfiMap* self, GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self), NULL);
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  size_t capacity_ = 256;
  size_t length_ = 0;
  char* text_ = NULL;
  mln_status status_;
  for (;;) {
    text_ = g_realloc(text_, capacity_);
    status_ = mln_map_get_render_failure(
      self->handle, text_, capacity_, &length_, &diagnostic_
    );
    if (status_ != MLN_STATUS_OK || length_ < capacity_) break;
    capacity_ = length_ + 1;
  }
  char* text_value_ =
    status_ == MLN_STATUS_OK ? g_strndup(text_, length_) : NULL;
  g_free(text_);
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return NULL;
  }
  return text_value_;
}

MaplibreNativeFfiRenderSnapshot* maplibre_native_ffi_map_get_render_snapshot(
  MaplibreNativeFfiMap* self, GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self), NULL);
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  mln_render_snapshot out_snapshot_;
  memset(&out_snapshot_, 0, sizeof out_snapshot_);
  (&out_snapshot_)->size = sizeof *(&out_snapshot_);
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ =
    mln_map_get_render_snapshot(self->handle, &out_snapshot_, &diagnostic_);
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return NULL;
  }
  return maplibre_native_ffi_render_snapshot_from_native(&out_snapshot_);
}

MaplibreNativeFfiMapSnapshot* maplibre_native_ffi_map_get_snapshot(
  MaplibreNativeFfiMap* self, GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self), NULL);
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  mln_map_snapshot out_snapshot_;
  memset(&out_snapshot_, 0, sizeof out_snapshot_);
  (&out_snapshot_)->size = sizeof *(&out_snapshot_);
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ =
    mln_map_get_snapshot(self->handle, &out_snapshot_, &diagnostic_);
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return NULL;
  }
  return maplibre_native_ffi_map_snapshot_from_native(&out_snapshot_);
}

void maplibre_native_ffi_map_get_style_image_async(
  MaplibreNativeFfiMap* self, const char* image_id,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_get_style_image_async, callback,
    user_data, FALSE
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, mln_map_get_style_image_decode,
        (GDestroyNotify)maplibre_native_ffi_style_image_info_free
      ))
    return;
  mln_status status_ = mln_map_get_style_image(
    self->handle, maplibre_native_ffi_text_view(image_id),
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiStyleImageInfo* maplibre_native_ffi_map_get_style_image_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_get_style_layer_json_async(
  MaplibreNativeFfiMap* self, const char* layer_id,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_get_style_layer_json_async, callback,
    user_data, FALSE
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, mln_map_get_style_layer_json_decode, g_free
      ))
    return;
  mln_status status_ = mln_map_get_style_layer_json(
    self->handle, maplibre_native_ffi_text_view(layer_id),
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

char* maplibre_native_ffi_map_get_style_layer_json_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_get_style_layer_property_async(
  MaplibreNativeFfiMap* self, const char* layer_id, const char* property_name,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_get_style_layer_property_async,
    callback, user_data, FALSE
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, mln_map_get_style_layer_property_decode, g_free
      ))
    return;
  mln_status status_ = mln_map_get_style_layer_property(
    self->handle, maplibre_native_ffi_text_view(layer_id),
    maplibre_native_ffi_text_view(property_name), async_.completion_argument,
    &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

char* maplibre_native_ffi_map_get_style_layer_property_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_get_style_root_property_async(
  MaplibreNativeFfiMap* self, const char* property_name,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_get_style_root_property_async,
    callback, user_data, FALSE
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, mln_map_get_style_root_property_decode, g_free
      ))
    return;
  mln_status status_ = mln_map_get_style_root_property(
    self->handle, maplibre_native_ffi_text_view(property_name),
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

char* maplibre_native_ffi_map_get_style_root_property_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_get_style_source_json_async(
  MaplibreNativeFfiMap* self, const char* source_id,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_get_style_source_json_async,
    callback, user_data, FALSE
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, mln_map_get_style_source_json_decode, g_free
      ))
    return;
  mln_status status_ = mln_map_get_style_source_json(
    self->handle, maplibre_native_ffi_text_view(source_id),
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

char* maplibre_native_ffi_map_get_style_source_json_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_get_style_url_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_get_style_url_async, callback,
    user_data, FALSE
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, mln_map_get_style_url_decode, g_free
      ))
    return;
  mln_status status_ = mln_map_get_style_url(
    self->handle, async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

char* maplibre_native_ffi_map_get_style_url_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_invalidate_expression_functions_async(
  MaplibreNativeFfiMap* self, const char* const* function_names,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self,
    maplibre_native_ffi_map_invalidate_expression_functions_async, callback,
    user_data, TRUE
  );
  guint function_names_count_ =
    function_names != NULL ? g_strv_length((char**)function_names) : 0;
  mln_buffer_view* function_names_native_ = maplibre_native_ffi_call_alloc(
    &async_.call, function_names_count_, sizeof *function_names_native_
  );
  for (guint index = 0; index < function_names_count_; index++) {
    function_names_native_[index] =
      maplibre_native_ffi_text_view(function_names[index]);
  }
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_map_invalidate_expression_functions(
    self->handle, function_names_native_, function_names_count_,
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_invalidate_expression_functions_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_invalidate_source_tiles_async(
  MaplibreNativeFfiMap* self, const char* source_id,
  const MaplibreNativeFfiSourceTileSelection* tiles,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  g_return_if_fail(tiles != NULL);
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_invalidate_source_tiles_async,
    callback, user_data, TRUE
  );
  mln_source_tile_selection tiles_native_;
  maplibre_native_ffi_source_tile_selection_to_native(
    tiles, &tiles_native_, &async_.call
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_map_invalidate_source_tiles(
    self->handle, maplibre_native_ffi_text_view(source_id), &tiles_native_,
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_invalidate_source_tiles_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_lat_lng_bounds_for_camera_async(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiCameraOptions* camera,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_CAMERA_OPTIONS(camera));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_lat_lng_bounds_for_camera_async,
    callback, user_data, FALSE
  );
  mln_camera_options camera_native_;
  maplibre_native_ffi_camera_options_to_native(
    camera, &camera_native_, &async_.call
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, mln_map_lat_lng_bounds_for_camera_decode,
        (GDestroyNotify)maplibre_native_ffi_lat_lng_bounds_free
      ))
    return;
  mln_status status_ = mln_map_lat_lng_bounds_for_camera(
    self->handle, &camera_native_, async_.completion_argument,
    &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiLatLngBounds*
maplibre_native_ffi_map_lat_lng_bounds_for_camera_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

GPtrArray* maplibre_native_ffi_map_lat_lngs_for_pixels(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiMapView* view,
  const MaplibreNativeFfiScreenPoint* points, gsize point_count,
  gboolean wrapped, GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self), NULL);
  g_return_val_if_fail(
    view == NULL || MAPLIBRE_NATIVE_FFI_IS_MAP_VIEW(view), NULL
  );
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  MaplibreNativeFfiCall call_;
  maplibre_native_ffi_call_init(&call_);
  mln_map_view view_native_;
  if (view != NULL)
    maplibre_native_ffi_map_view_to_native(view, &view_native_, &call_);
  gsize out_coordinates_count_ = (gsize)((size_t)(point_count));
  mln_lat_lng* out_coordinates_ = maplibre_native_ffi_call_alloc(
    &call_, out_coordinates_count_, sizeof *out_coordinates_
  );
  if (!maplibre_native_ffi_call_check(&call_, error)) return NULL;
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ = mln_map_lat_lngs_for_pixels(
    self->handle, (view != NULL ? &view_native_ : NULL),
    (const mln_screen_point*)points, (size_t)(point_count), (wrapped) != FALSE,
    out_coordinates_, &diagnostic_
  );
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    maplibre_native_ffi_call_end(&call_, status_ == MLN_STATUS_OK);
    return NULL;
  }
  GPtrArray* out_coordinates_items_ = g_ptr_array_new_full(
    (guint)out_coordinates_count_,
    (GDestroyNotify)maplibre_native_ffi_lat_lng_free
  );
  for (gsize index = 0; index < out_coordinates_count_; index++) {
    g_ptr_array_add(
      out_coordinates_items_,
      maplibre_native_ffi_lat_lng_from_native(&out_coordinates_[index])
    );
  }
  maplibre_native_ffi_call_end(&call_, status_ == MLN_STATUS_OK);
  return out_coordinates_items_;
}

GPtrArray* maplibre_native_ffi_map_lat_lngs_for_world_points(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiMapView* view,
  const MaplibreNativeFfiWorldPoint* points, gsize point_count,
  gboolean wrapped, GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self), NULL);
  g_return_val_if_fail(
    view == NULL || MAPLIBRE_NATIVE_FFI_IS_MAP_VIEW(view), NULL
  );
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  MaplibreNativeFfiCall call_;
  maplibre_native_ffi_call_init(&call_);
  mln_map_view view_native_;
  if (view != NULL)
    maplibre_native_ffi_map_view_to_native(view, &view_native_, &call_);
  gsize out_coordinates_count_ = (gsize)((size_t)(point_count));
  mln_lat_lng* out_coordinates_ = maplibre_native_ffi_call_alloc(
    &call_, out_coordinates_count_, sizeof *out_coordinates_
  );
  if (!maplibre_native_ffi_call_check(&call_, error)) return NULL;
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ = mln_map_lat_lngs_for_world_points(
    self->handle, (view != NULL ? &view_native_ : NULL),
    (const mln_world_point*)points, (size_t)(point_count), (wrapped) != FALSE,
    out_coordinates_, &diagnostic_
  );
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    maplibre_native_ffi_call_end(&call_, status_ == MLN_STATUS_OK);
    return NULL;
  }
  GPtrArray* out_coordinates_items_ = g_ptr_array_new_full(
    (guint)out_coordinates_count_,
    (GDestroyNotify)maplibre_native_ffi_lat_lng_free
  );
  for (gsize index = 0; index < out_coordinates_count_; index++) {
    g_ptr_array_add(
      out_coordinates_items_,
      maplibre_native_ffi_lat_lng_from_native(&out_coordinates_[index])
    );
  }
  maplibre_native_ffi_call_end(&call_, status_ == MLN_STATUS_OK);
  return out_coordinates_items_;
}

void maplibre_native_ffi_map_list_style_layers_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_list_style_layers_async, callback,
    user_data, FALSE
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, mln_map_list_style_layers_decode,
        (GDestroyNotify)g_ptr_array_unref
      ))
    return;
  mln_status status_ = mln_map_list_style_layers(
    self->handle, async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

GPtrArray* maplibre_native_ffi_map_list_style_layers_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_list_style_sources_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_list_style_sources_async, callback,
    user_data, FALSE
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, mln_map_list_style_sources_decode, g_free
      ))
    return;
  mln_status status_ = mln_map_list_style_sources(
    self->handle, async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

char* maplibre_native_ffi_map_list_style_sources_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_list_style_warnings_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_list_style_warnings_async, callback,
    user_data, FALSE
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, mln_map_list_style_warnings_decode, g_free
      ))
    return;
  mln_status status_ = mln_map_list_style_warnings(
    self->handle, async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

char* maplibre_native_ffi_map_list_style_warnings_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_move_style_layer_async(
  MaplibreNativeFfiMap* self, const char* layer_id, const char* before_layer_id,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_move_style_layer_async, callback,
    user_data, TRUE
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_map_move_style_layer(
    self->handle, maplibre_native_ffi_text_view(layer_id),
    maplibre_native_ffi_text_view(before_layer_id), async_.completion_argument,
    &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_move_style_layer_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

GPtrArray* maplibre_native_ffi_map_pixels_for_lat_lngs(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiMapView* view,
  const MaplibreNativeFfiLatLng* coordinates, gsize coordinate_count,
  GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self), NULL);
  g_return_val_if_fail(
    view == NULL || MAPLIBRE_NATIVE_FFI_IS_MAP_VIEW(view), NULL
  );
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  MaplibreNativeFfiCall call_;
  maplibre_native_ffi_call_init(&call_);
  mln_map_view view_native_;
  if (view != NULL)
    maplibre_native_ffi_map_view_to_native(view, &view_native_, &call_);
  gsize out_points_count_ = (gsize)((size_t)(coordinate_count));
  mln_projected_point* out_points_ = maplibre_native_ffi_call_alloc(
    &call_, out_points_count_, sizeof *out_points_
  );
  if (!maplibre_native_ffi_call_check(&call_, error)) return NULL;
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ = mln_map_pixels_for_lat_lngs(
    self->handle, (view != NULL ? &view_native_ : NULL),
    (const mln_lat_lng*)coordinates, (size_t)(coordinate_count), out_points_,
    &diagnostic_
  );
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    maplibre_native_ffi_call_end(&call_, status_ == MLN_STATUS_OK);
    return NULL;
  }
  GPtrArray* out_points_items_ = g_ptr_array_new_full(
    (guint)out_points_count_,
    (GDestroyNotify)maplibre_native_ffi_projected_point_free
  );
  for (gsize index = 0; index < out_points_count_; index++) {
    g_ptr_array_add(
      out_points_items_,
      maplibre_native_ffi_projected_point_from_native(&out_points_[index])
    );
  }
  maplibre_native_ffi_call_end(&call_, status_ == MLN_STATUS_OK);
  return out_points_items_;
}

void maplibre_native_ffi_map_query_rendered_features_async(
  MaplibreNativeFfiMap* self,
  const MaplibreNativeFfiRenderedQueryGeometry* geometry,
  MaplibreNativeFfiRenderedFeatureQueryOptions* options,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  g_return_if_fail(geometry != NULL);
  g_return_if_fail(
    options == NULL ||
    MAPLIBRE_NATIVE_FFI_IS_RENDERED_FEATURE_QUERY_OPTIONS(options)
  );
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_query_rendered_features_async,
    callback, user_data, FALSE
  );
  mln_rendered_query_geometry geometry_native_;
  maplibre_native_ffi_rendered_query_geometry_to_native(
    geometry, &geometry_native_, &async_.call
  );
  mln_rendered_feature_query_options options_native_;
  if (options != NULL)
    maplibre_native_ffi_rendered_feature_query_options_to_native(
      options, &options_native_, &async_.call
    );
  if (!maplibre_native_ffi_async_begin(
        &async_, mln_map_query_rendered_features_decode,
        (GDestroyNotify)g_ptr_array_unref
      ))
    return;
  mln_status status_ = mln_map_query_rendered_features(
    self->handle, &geometry_native_,
    (options != NULL ? &options_native_ : NULL), async_.completion_argument,
    &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

GPtrArray* maplibre_native_ffi_map_query_rendered_features_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_query_source_features_async(
  MaplibreNativeFfiMap* self, const char* source_id,
  MaplibreNativeFfiSourceFeatureQueryOptions* options,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  g_return_if_fail(
    options == NULL ||
    MAPLIBRE_NATIVE_FFI_IS_SOURCE_FEATURE_QUERY_OPTIONS(options)
  );
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_query_source_features_async,
    callback, user_data, FALSE
  );
  mln_source_feature_query_options options_native_;
  if (options != NULL)
    maplibre_native_ffi_source_feature_query_options_to_native(
      options, &options_native_, &async_.call
    );
  if (!maplibre_native_ffi_async_begin(
        &async_, mln_map_query_source_features_decode,
        (GDestroyNotify)g_ptr_array_unref
      ))
    return;
  mln_status status_ = mln_map_query_source_features(
    self->handle, maplibre_native_ffi_text_view(source_id),
    (options != NULL ? &options_native_ : NULL), async_.completion_argument,
    &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

GPtrArray* maplibre_native_ffi_map_query_source_features_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_read_texture_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_read_texture_async, callback,
    user_data, FALSE
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, mln_map_read_texture_decode,
        (GDestroyNotify)maplibre_native_ffi_texture_readback_result_free
      ))
    return;
  mln_status status_ = mln_map_read_texture(
    self->handle, async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiTextureReadbackResult*
maplibre_native_ffi_map_read_texture_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_reduce_memory_use_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_reduce_memory_use_async, callback,
    user_data, FALSE
  );
  if (!maplibre_native_ffi_async_begin(&async_, NULL, NULL)) return;
  mln_status status_ = mln_map_reduce_memory_use(
    self->handle, async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

gboolean maplibre_native_ffi_map_reduce_memory_use_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), FALSE);
  return g_task_propagate_boolean(G_TASK(result), error);
}

void maplibre_native_ffi_map_release_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_release_async, callback, user_data,
    FALSE
  );
  if (!maplibre_native_ffi_async_begin(&async_, NULL, NULL)) return;
  mln_status status_ = mln_map_release(
    self->handle, async_.completion_argument, &async_.diagnostic
  );
  if (status_ == MLN_STATUS_OK) {
    self->released_handle = self->handle;
    self->handle = MLN_HANDLE_NULL;
  }
  maplibre_native_ffi_async_end(&async_, status_);
}

gboolean maplibre_native_ffi_map_release_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), FALSE);
  return g_task_propagate_boolean(G_TASK(result), error);
}

void maplibre_native_ffi_map_release_target_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_release_target_async, callback,
    user_data, FALSE
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, mln_map_release_target_decode,
        (GDestroyNotify)maplibre_native_ffi_gpu_sync_free
      ))
    return;
  mln_status status_ = mln_map_release_target(
    self->handle, async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiGpuSync* maplibre_native_ffi_map_release_target_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_remove_feature_state_async(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiFeatureStateSelector* selector,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_FEATURE_STATE_SELECTOR(selector));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_remove_feature_state_async, callback,
    user_data, TRUE
  );
  mln_feature_state_selector selector_native_;
  maplibre_native_ffi_feature_state_selector_to_native(
    selector, &selector_native_, &async_.call
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_map_remove_feature_state(
    self->handle, &selector_native_, async_.completion_argument,
    &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_remove_feature_state_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_remove_style_image_async(
  MaplibreNativeFfiMap* self, const char* image_id,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_remove_style_image_async, callback,
    user_data, TRUE
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_map_remove_style_image(
    self->handle, maplibre_native_ffi_text_view(image_id),
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_remove_style_image_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_remove_style_layer_async(
  MaplibreNativeFfiMap* self, const char* layer_id,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_remove_style_layer_async, callback,
    user_data, TRUE
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_map_remove_style_layer(
    self->handle, maplibre_native_ffi_text_view(layer_id),
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_remove_style_layer_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_remove_style_source_async(
  MaplibreNativeFfiMap* self, const char* source_id,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_remove_style_source_async, callback,
    user_data, TRUE
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_map_remove_style_source(
    self->handle, maplibre_native_ffi_text_view(source_id),
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_remove_style_source_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_render_barrier_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_render_barrier_async, callback,
    user_data, FALSE
  );
  if (!maplibre_native_ffi_async_begin(&async_, NULL, NULL)) return;
  mln_status status_ = mln_map_render_barrier(
    self->handle, async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

gboolean maplibre_native_ffi_map_render_barrier_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), FALSE);
  return g_task_propagate_boolean(G_TASK(result), error);
}

void maplibre_native_ffi_map_request_repaint_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_request_repaint_async, callback,
    user_data, TRUE
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_map_request_repaint(
    self->handle, async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_request_repaint_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_request_still_image_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_request_still_image_async, callback,
    user_data, FALSE
  );
  if (!maplibre_native_ffi_async_begin(&async_, NULL, NULL)) return;
  mln_status status_ = mln_map_request_still_image(
    self->handle, async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

gboolean maplibre_native_ffi_map_request_still_image_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), FALSE);
  return g_task_propagate_boolean(G_TASK(result), error);
}

void maplibre_native_ffi_map_resize_async(
  MaplibreNativeFfiMap* self, const MaplibreNativeFfiLogicalExtent* extent,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  g_return_if_fail(extent != NULL);
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_resize_async, callback, user_data,
    TRUE
  );
  mln_logical_extent extent_native_;
  maplibre_native_ffi_logical_extent_to_native(
    extent, &extent_native_, &async_.call
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_map_resize(
    self->handle, extent_native_, async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion* maplibre_native_ffi_map_resize_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

gboolean maplibre_native_ffi_map_service_driver_work(
  MaplibreNativeFfiMap* self, GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self), FALSE);
  g_return_val_if_fail(error == NULL || *error == NULL, FALSE);
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ = mln_map_service_driver_work(
    (self->handle != MLN_HANDLE_NULL ? self->handle : self->released_handle),
    &diagnostic_
  );
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return FALSE;
  }
  return TRUE;
}

void maplibre_native_ffi_map_set_dynamic_style_image_async(
  MaplibreNativeFfiMap* self, const char* image_id, guint32 width,
  guint32 height, MaplibreNativeFfiStyleImageOptions* options,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  g_return_if_fail(
    options == NULL || MAPLIBRE_NATIVE_FFI_IS_STYLE_IMAGE_OPTIONS(options)
  );
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_set_dynamic_style_image_async,
    callback, user_data, TRUE
  );
  mln_style_image_options options_native_;
  if (options != NULL)
    maplibre_native_ffi_style_image_options_to_native(
      options, &options_native_, &async_.call
    );
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_map_set_dynamic_style_image(
    self->handle, maplibre_native_ffi_text_view(image_id), (uint32_t)(width),
    (uint32_t)(height), (options != NULL ? &options_native_ : NULL),
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_set_dynamic_style_image_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_set_feature_state_async(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiFeatureStateSelector* selector,
  const MaplibreNativeFfiJsonValue* state, GAsyncReadyCallback callback,
  gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_FEATURE_STATE_SELECTOR(selector));
  g_return_if_fail(state != NULL);
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_set_feature_state_async, callback,
    user_data, TRUE
  );
  mln_feature_state_selector selector_native_;
  maplibre_native_ffi_feature_state_selector_to_native(
    selector, &selector_native_, &async_.call
  );
  mln_json_value state_native_;
  maplibre_native_ffi_json_value_to_native(state, &state_native_, &async_.call);
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_map_set_feature_state(
    self->handle, &selector_native_, &state_native_, async_.completion_argument,
    &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_set_feature_state_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

gboolean maplibre_native_ffi_map_set_frame_pacing(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiFramePacingOptions* options,
  GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self), FALSE);
  g_return_val_if_fail(
    options == NULL || MAPLIBRE_NATIVE_FFI_IS_FRAME_PACING_OPTIONS(options),
    FALSE
  );
  g_return_val_if_fail(error == NULL || *error == NULL, FALSE);
  mln_frame_pacing_options options_native_;
  if (options != NULL)
    maplibre_native_ffi_frame_pacing_options_to_native(
      options, &options_native_, NULL
    );
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ = mln_map_set_frame_pacing(
    self->handle, (options != NULL ? &options_native_ : NULL), &diagnostic_
  );
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return FALSE;
  }
  return TRUE;
}

void maplibre_native_ffi_map_set_free_camera_options_async(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiFreeCameraOptions* options,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_FREE_CAMERA_OPTIONS(options));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_set_free_camera_options_async,
    callback, user_data, TRUE
  );
  mln_free_camera_options options_native_;
  maplibre_native_ffi_free_camera_options_to_native(
    options, &options_native_, &async_.call
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_map_set_free_camera_options(
    self->handle, &options_native_, async_.completion_argument,
    &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_set_free_camera_options_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_set_geo_json_source_data_async(
  MaplibreNativeFfiMap* self, const char* source_id,
  const MaplibreNativeFfiJsonDocument* data, GAsyncReadyCallback callback,
  gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  g_return_if_fail(data != NULL);
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_set_geo_json_source_data_async,
    callback, user_data, TRUE
  );
  mln_json_document data_native_;
  maplibre_native_ffi_json_document_to_native(
    data, &data_native_, &async_.call
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_map_set_geo_json_source_data(
    self->handle, maplibre_native_ffi_text_view(source_id), &data_native_,
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_set_geo_json_source_data_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_set_global_state_property_async(
  MaplibreNativeFfiMap* self, const char* property_name,
  const MaplibreNativeFfiJsonValue* value, GAsyncReadyCallback callback,
  gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  g_return_if_fail(value != NULL);
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_set_global_state_property_async,
    callback, user_data, TRUE
  );
  mln_json_value value_native_;
  maplibre_native_ffi_json_value_to_native(value, &value_native_, &async_.call);
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_map_set_global_state_property(
    self->handle, maplibre_native_ffi_text_view(property_name), &value_native_,
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_set_global_state_property_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_set_options_async(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiMapOptions* options,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP_OPTIONS(options));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_set_options_async, callback,
    user_data, TRUE
  );
  mln_map_options options_native_;
  maplibre_native_ffi_map_options_to_native(
    options, &options_native_, &async_.call
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_map_set_options(
    self->handle, &options_native_, async_.completion_argument,
    &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion* maplibre_native_ffi_map_set_options_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_set_style_async(
  MaplibreNativeFfiMap* self, const MaplibreNativeFfiJsonDocument* style,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  g_return_if_fail(style != NULL);
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_set_style_async, callback, user_data,
    TRUE
  );
  mln_json_document style_native_;
  maplibre_native_ffi_json_document_to_native(
    style, &style_native_, &async_.call
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_map_set_style(
    self->handle, &style_native_, async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion* maplibre_native_ffi_map_set_style_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_set_style_image_async(
  MaplibreNativeFfiMap* self, const char* image_id,
  MaplibreNativeFfiPremultipliedRgba8Image* image,
  MaplibreNativeFfiStyleImageOptions* options, GAsyncReadyCallback callback,
  gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_PREMULTIPLIED_RGBA8_IMAGE(image));
  g_return_if_fail(
    options == NULL || MAPLIBRE_NATIVE_FFI_IS_STYLE_IMAGE_OPTIONS(options)
  );
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_set_style_image_async, callback,
    user_data, TRUE
  );
  mln_premultiplied_rgba8_image image_native_;
  maplibre_native_ffi_premultiplied_rgba8_image_to_native(
    image, &image_native_, &async_.call
  );
  mln_style_image_options options_native_;
  if (options != NULL)
    maplibre_native_ffi_style_image_options_to_native(
      options, &options_native_, &async_.call
    );
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_map_set_style_image(
    self->handle, maplibre_native_ffi_text_view(image_id), &image_native_,
    (options != NULL ? &options_native_ : NULL), async_.completion_argument,
    &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_set_style_image_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_set_style_layer_property_async(
  MaplibreNativeFfiMap* self, const char* layer_id, const char* property_name,
  const MaplibreNativeFfiJsonValue* value, GAsyncReadyCallback callback,
  gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  g_return_if_fail(value != NULL);
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_set_style_layer_property_async,
    callback, user_data, TRUE
  );
  mln_json_value value_native_;
  maplibre_native_ffi_json_value_to_native(value, &value_native_, &async_.call);
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_map_set_style_layer_property(
    self->handle, maplibre_native_ffi_text_view(layer_id),
    maplibre_native_ffi_text_view(property_name), &value_native_,
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_set_style_layer_property_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_set_style_root_property_async(
  MaplibreNativeFfiMap* self, const char* property_name,
  const MaplibreNativeFfiJsonValue* value, GAsyncReadyCallback callback,
  gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  g_return_if_fail(value != NULL);
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_set_style_root_property_async,
    callback, user_data, TRUE
  );
  mln_json_value value_native_;
  maplibre_native_ffi_json_value_to_native(value, &value_native_, &async_.call);
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_map_set_style_root_property(
    self->handle, maplibre_native_ffi_text_view(property_name), &value_native_,
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_set_style_root_property_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_set_style_source_options_async(
  MaplibreNativeFfiMap* self, const char* source_id,
  MaplibreNativeFfiStyleSourceOptions* options, GAsyncReadyCallback callback,
  gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_STYLE_SOURCE_OPTIONS(options));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_set_style_source_options_async,
    callback, user_data, TRUE
  );
  mln_style_source_options options_native_;
  maplibre_native_ffi_style_source_options_to_native(
    options, &options_native_, &async_.call
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_map_set_style_source_options(
    self->handle, maplibre_native_ffi_text_view(source_id), &options_native_,
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_set_style_source_options_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_set_target_async(
  MaplibreNativeFfiMap* self, const MaplibreNativeFfiRenderTarget* target,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  g_return_if_fail(target != NULL);
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_set_target_async, callback,
    user_data, FALSE
  );
  mln_render_target target_native_;
  maplibre_native_ffi_render_target_to_native(
    target, &target_native_, &async_.call
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, mln_map_set_target_decode,
        (GDestroyNotify)maplibre_native_ffi_gpu_sync_free
      ))
    return;
  mln_status status_ = mln_map_set_target(
    self->handle, &target_native_, async_.completion_argument,
    &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiGpuSync* maplibre_native_ffi_map_set_target_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_update_camera_async(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiCameraUpdate* update,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_CAMERA_UPDATE(update));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_update_camera_async, callback,
    user_data, TRUE
  );
  mln_camera_update update_native_;
  maplibre_native_ffi_camera_update_to_native(
    update, &update_native_, &async_.call
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_map_update_camera(
    self->handle, &update_native_, async_.completion_argument,
    &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_update_camera_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_update_dynamic_images_async(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiGpuImageFrame* frame,
  MaplibreNativeFfiDynamicImageRegion* const* regions, gsize region_count,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_GPU_IMAGE_FRAME(frame));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_update_dynamic_images_async,
    callback, user_data, TRUE
  );
  mln_gpu_image_frame frame_native_;
  maplibre_native_ffi_gpu_image_frame_to_native(
    frame, &frame_native_, &async_.call
  );
  mln_dynamic_image_region* regions_native_ = maplibre_native_ffi_call_alloc(
    &async_.call, region_count, sizeof *regions_native_
  );
  for (gsize index = 0; index < (gsize)region_count; index++) {
    maplibre_native_ffi_dynamic_image_region_to_native(
      regions[index], &regions_native_[index], &async_.call
    );
  }
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_map_update_dynamic_images(
    self->handle, &frame_native_, regions_native_, (size_t)(region_count),
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_update_dynamic_images_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_update_image_source_async(
  MaplibreNativeFfiMap* self, const char* source_id,
  MaplibreNativeFfiImageSourceOptions* options, GAsyncReadyCallback callback,
  gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_IMAGE_SOURCE_OPTIONS(options));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_update_image_source_async, callback,
    user_data, TRUE
  );
  mln_image_source_options options_native_;
  maplibre_native_ffi_image_source_options_to_native(
    options, &options_native_, &async_.call
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_map_update_image_source(
    self->handle, maplibre_native_ffi_text_view(source_id), &options_native_,
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_update_image_source_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_update_style_image_async(
  MaplibreNativeFfiMap* self, const char* image_id,
  MaplibreNativeFfiPremultipliedRgba8Image* image, GAsyncReadyCallback callback,
  gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_PREMULTIPLIED_RGBA8_IMAGE(image));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_update_style_image_async, callback,
    user_data, TRUE
  );
  mln_premultiplied_rgba8_image image_native_;
  maplibre_native_ffi_premultiplied_rgba8_image_to_native(
    image, &image_native_, &async_.call
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_map_update_style_image(
    self->handle, maplibre_native_ffi_text_view(image_id), &image_native_,
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_update_style_image_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_map_update_video_source_async(
  MaplibreNativeFfiMap* self, const char* source_id,
  MaplibreNativeFfiVideoSourceOptions* options, GAsyncReadyCallback callback,
  gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_VIDEO_SOURCE_OPTIONS(options));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_map_update_video_source_async, callback,
    user_data, TRUE
  );
  mln_video_source_options options_native_;
  maplibre_native_ffi_video_source_options_to_native(
    options, &options_native_, &async_.call
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_map_update_video_source(
    self->handle, maplibre_native_ffi_text_view(source_id), &options_native_,
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_map_update_video_source_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

GPtrArray* maplibre_native_ffi_map_world_points_for_lat_lngs(
  MaplibreNativeFfiMap* self, MaplibreNativeFfiMapView* view,
  const MaplibreNativeFfiLatLng* coordinates, gsize coordinate_count,
  GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self), NULL);
  g_return_val_if_fail(
    view == NULL || MAPLIBRE_NATIVE_FFI_IS_MAP_VIEW(view), NULL
  );
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  MaplibreNativeFfiCall call_;
  maplibre_native_ffi_call_init(&call_);
  mln_map_view view_native_;
  if (view != NULL)
    maplibre_native_ffi_map_view_to_native(view, &view_native_, &call_);
  gsize out_points_count_ = (gsize)((size_t)(coordinate_count));
  mln_world_point* out_points_ = maplibre_native_ffi_call_alloc(
    &call_, out_points_count_, sizeof *out_points_
  );
  if (!maplibre_native_ffi_call_check(&call_, error)) return NULL;
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ = mln_map_world_points_for_lat_lngs(
    self->handle, (view != NULL ? &view_native_ : NULL),
    (const mln_lat_lng*)coordinates, (size_t)(coordinate_count), out_points_,
    &diagnostic_
  );
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    maplibre_native_ffi_call_end(&call_, status_ == MLN_STATUS_OK);
    return NULL;
  }
  GPtrArray* out_points_items_ = g_ptr_array_new_full(
    (guint)out_points_count_,
    (GDestroyNotify)maplibre_native_ffi_world_point_free
  );
  for (gsize index = 0; index < out_points_count_; index++) {
    g_ptr_array_add(
      out_points_items_,
      maplibre_native_ffi_world_point_from_native(&out_points_[index])
    );
  }
  maplibre_native_ffi_call_end(&call_, status_ == MLN_STATUS_OK);
  return out_points_items_;
}

void maplibre_native_ffi_map_ready_async(
  MaplibreNativeFfiMap* self, GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self));
  GTask* task_ = g_task_new(self, NULL, callback, user_data);
  g_task_set_source_tag(task_, maplibre_native_ffi_map_ready_async);
  maplibre_native_ffi_ready_wait(self->ready, task_);
  g_object_unref(task_);
}

gboolean maplibre_native_ffi_map_ready_finish(
  MaplibreNativeFfiMap* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), FALSE);
  return g_task_propagate_boolean(G_TASK(result), error);
}

gboolean maplibre_native_ffi_map_is_event_source(
  MaplibreNativeFfiMap* self, const MaplibreNativeFfiRuntimeEvent* event
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_MAP(self), FALSE);
  g_return_val_if_fail(event != NULL, FALSE);
  return maplibre_native_ffi_runtime_event_get_source_type(event) ==
           MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_SOURCE_MAP &&
         maplibre_native_ffi_runtime_event_get_source(event) ==
           maplibre_native_ffi_map_get_id(self);
}

G_DEFINE_FINAL_TYPE(
  MaplibreNativeFfiRegistry, maplibre_native_ffi_registry, G_TYPE_OBJECT
)

static void maplibre_native_ffi_registry_object_dispose(GObject* object) {
  MaplibreNativeFfiRegistry* self = MAPLIBRE_NATIVE_FFI_REGISTRY(object);
  if (self->handle != MLN_HANDLE_NULL) {
    maplibre_native_ffi_registry_dispose(self);
    self->handle = MLN_HANDLE_NULL;
  }
  g_clear_object(&self->parent);
  g_clear_pointer(&self->ready, maplibre_native_ffi_ready_unref);
  G_OBJECT_CLASS(maplibre_native_ffi_registry_parent_class)->dispose(object);
}

static void maplibre_native_ffi_registry_class_init(
  MaplibreNativeFfiRegistryClass* klass
) {
  G_OBJECT_CLASS(klass)->dispose = maplibre_native_ffi_registry_object_dispose;
}

static void maplibre_native_ffi_registry_init(MaplibreNativeFfiRegistry* self) {
  self->handle = MLN_HANDLE_NULL;
  self->released_handle = MLN_HANDLE_NULL;
}

MaplibreNativeFfiRegistry* maplibre_native_ffi_registry_wrap_handle(
  mln_registry handle, gpointer parent, gboolean borrowed,
  MaplibreNativeFfiReady* ready
) {
  MaplibreNativeFfiRegistry* self =
    g_object_new(MAPLIBRE_NATIVE_FFI_TYPE_REGISTRY, NULL);
  self->handle = handle;
  self->parent = parent != NULL ? g_object_ref(G_OBJECT(parent)) : NULL;
  self->borrowed = borrowed;
  if (ready != NULL) {
    // The wrapper takes its own reference, which the caller keeps.
    self->ready = maplibre_native_ffi_ready_ref(ready);
  }
  return self;
}

guint64 maplibre_native_ffi_registry_get_id(MaplibreNativeFfiRegistry* self) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_REGISTRY(self), 0);
  return (guint64)(self->handle != MLN_HANDLE_NULL ? self->handle
                                                   : self->released_handle);
}

void maplibre_native_ffi_registry_dispose(MaplibreNativeFfiRegistry* self) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_REGISTRY(self));
  mln_registry handle = self->handle;
  self->handle = MLN_HANDLE_NULL;
  if (handle != MLN_HANDLE_NULL) {
    (void)mln_handle_dispose(handle, NULL);
    self->released_handle = handle;
  }
}

G_DEFINE_FINAL_TYPE(
  MaplibreNativeFfiRegistryBuilder, maplibre_native_ffi_registry_builder,
  G_TYPE_OBJECT
)

static void maplibre_native_ffi_registry_builder_object_dispose(
  GObject* object
) {
  MaplibreNativeFfiRegistryBuilder* self =
    MAPLIBRE_NATIVE_FFI_REGISTRY_BUILDER(object);
  if (self->handle != MLN_HANDLE_NULL) {
    maplibre_native_ffi_registry_builder_dispose(self);
    self->handle = MLN_HANDLE_NULL;
  }
  g_clear_object(&self->parent);
  g_clear_pointer(&self->ready, maplibre_native_ffi_ready_unref);
  G_OBJECT_CLASS(maplibre_native_ffi_registry_builder_parent_class)
    ->dispose(object);
}

static void maplibre_native_ffi_registry_builder_class_init(
  MaplibreNativeFfiRegistryBuilderClass* klass
) {
  G_OBJECT_CLASS(klass)->dispose =
    maplibre_native_ffi_registry_builder_object_dispose;
}

static void maplibre_native_ffi_registry_builder_init(
  MaplibreNativeFfiRegistryBuilder* self
) {
  self->handle = MLN_HANDLE_NULL;
  self->released_handle = MLN_HANDLE_NULL;
}

MaplibreNativeFfiRegistryBuilder*
maplibre_native_ffi_registry_builder_wrap_handle(
  mln_registry_builder handle, gpointer parent, gboolean borrowed,
  MaplibreNativeFfiReady* ready
) {
  MaplibreNativeFfiRegistryBuilder* self =
    g_object_new(MAPLIBRE_NATIVE_FFI_TYPE_REGISTRY_BUILDER, NULL);
  self->handle = handle;
  self->parent = parent != NULL ? g_object_ref(G_OBJECT(parent)) : NULL;
  self->borrowed = borrowed;
  if (ready != NULL) {
    // The wrapper takes its own reference, which the caller keeps.
    self->ready = maplibre_native_ffi_ready_ref(ready);
  }
  return self;
}

guint64 maplibre_native_ffi_registry_builder_get_id(
  MaplibreNativeFfiRegistryBuilder* self
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_REGISTRY_BUILDER(self), 0);
  return (guint64)(self->handle != MLN_HANDLE_NULL ? self->handle
                                                   : self->released_handle);
}

void maplibre_native_ffi_registry_builder_dispose(
  MaplibreNativeFfiRegistryBuilder* self
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_REGISTRY_BUILDER(self));
  mln_registry_builder handle = self->handle;
  self->handle = MLN_HANDLE_NULL;
  if (handle != MLN_HANDLE_NULL) {
    (void)mln_handle_dispose(handle, NULL);
    self->released_handle = handle;
  }
}

MaplibreNativeFfiRegistry* maplibre_native_ffi_registry_builder_build(
  MaplibreNativeFfiRegistryBuilder* self, GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_REGISTRY_BUILDER(self), NULL);
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  mln_registry out_registry_ = MLN_HANDLE_NULL;
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ =
    mln_registry_builder_build(self->handle, &out_registry_, &diagnostic_);
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return NULL;
  }
  return maplibre_native_ffi_registry_wrap_handle(
    out_registry_, NULL, FALSE, NULL
  );
}

MaplibreNativeFfiRegistryBuilder* maplibre_native_ffi_registry_builder_create(
  gboolean include_builtins, GError** error
) {
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  mln_registry_builder out_builder_ = MLN_HANDLE_NULL;
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ = mln_registry_builder_create(
    (include_builtins) != FALSE, &out_builder_, &diagnostic_
  );
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return NULL;
  }
  return maplibre_native_ffi_registry_builder_wrap_handle(
    out_builder_, NULL, FALSE, NULL
  );
}

gboolean maplibre_native_ffi_registry_builder_enable_experimental_style(
  MaplibreNativeFfiRegistryBuilder* self, GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_REGISTRY_BUILDER(self), FALSE);
  g_return_val_if_fail(error == NULL || *error == NULL, FALSE);
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ =
    mln_registry_builder_enable_experimental_style(self->handle, &diagnostic_);
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return FALSE;
  }
  return TRUE;
}

gboolean maplibre_native_ffi_registry_builder_load_plugin(
  MaplibreNativeFfiRegistryBuilder* self,
  const MaplibreNativeFfiPluginModule* plugin, GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_REGISTRY_BUILDER(self), FALSE);
  g_return_val_if_fail(plugin != NULL, FALSE);
  g_return_val_if_fail(error == NULL || *error == NULL, FALSE);
  mln_plugin_module plugin_native_;
  maplibre_native_ffi_plugin_module_to_native(plugin, &plugin_native_, NULL);
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ = mln_registry_builder_load_plugin(
    self->handle, &plugin_native_, &diagnostic_
  );
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return FALSE;
  }
  return TRUE;
}

gboolean maplibre_native_ffi_registry_builder_register_source_type(
  MaplibreNativeFfiRegistryBuilder* self,
  MaplibreNativeFfiPluginSourceTypeOptions* options,
  const MaplibreNativeFfiPluginSourceHandler* handler, GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_REGISTRY_BUILDER(self), FALSE);
  g_return_val_if_fail(
    MAPLIBRE_NATIVE_FFI_IS_PLUGIN_SOURCE_TYPE_OPTIONS(options), FALSE
  );
  g_return_val_if_fail(handler != NULL, FALSE);
  g_return_val_if_fail(error == NULL || *error == NULL, FALSE);
  MaplibreNativeFfiCall call_;
  maplibre_native_ffi_call_init(&call_);
  mln_plugin_source_type_options options_native_;
  maplibre_native_ffi_plugin_source_type_options_to_native(
    options, &options_native_, &call_
  );
  mln_plugin_source_handler handler_native_;
  maplibre_native_ffi_plugin_source_handler_to_native(
    handler, &handler_native_, &call_
  );
  if (!maplibre_native_ffi_call_check(&call_, error)) return FALSE;
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ = mln_registry_builder_register_source_type(
    self->handle, &options_native_, &handler_native_, &diagnostic_
  );
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    maplibre_native_ffi_call_end(&call_, status_ == MLN_STATUS_OK);
    return FALSE;
  }
  maplibre_native_ffi_call_end(&call_, status_ == MLN_STATUS_OK);
  return TRUE;
}

G_DEFINE_FINAL_TYPE(
  MaplibreNativeFfiResourceRequest, maplibre_native_ffi_resource_request,
  G_TYPE_OBJECT
)

static void maplibre_native_ffi_resource_request_object_dispose(
  GObject* object
) {
  MaplibreNativeFfiResourceRequest* self =
    MAPLIBRE_NATIVE_FFI_RESOURCE_REQUEST(object);
  if (self->handle != MLN_HANDLE_NULL) {
    maplibre_native_ffi_resource_request_dispose(self);
    self->handle = MLN_HANDLE_NULL;
  }
  g_clear_object(&self->parent);
  g_clear_pointer(&self->ready, maplibre_native_ffi_ready_unref);
  G_OBJECT_CLASS(maplibre_native_ffi_resource_request_parent_class)
    ->dispose(object);
}

static void maplibre_native_ffi_resource_request_class_init(
  MaplibreNativeFfiResourceRequestClass* klass
) {
  G_OBJECT_CLASS(klass)->dispose =
    maplibre_native_ffi_resource_request_object_dispose;
}

static void maplibre_native_ffi_resource_request_init(
  MaplibreNativeFfiResourceRequest* self
) {
  self->handle = MLN_HANDLE_NULL;
  self->released_handle = MLN_HANDLE_NULL;
}

MaplibreNativeFfiResourceRequest*
maplibre_native_ffi_resource_request_wrap_handle(
  mln_resource_request handle, gpointer parent, gboolean borrowed,
  MaplibreNativeFfiReady* ready
) {
  MaplibreNativeFfiResourceRequest* self =
    g_object_new(MAPLIBRE_NATIVE_FFI_TYPE_RESOURCE_REQUEST, NULL);
  self->handle = handle;
  self->parent = parent != NULL ? g_object_ref(G_OBJECT(parent)) : NULL;
  self->borrowed = borrowed;
  if (ready != NULL) {
    // The wrapper takes its own reference, which the caller keeps.
    self->ready = maplibre_native_ffi_ready_ref(ready);
  }
  return self;
}

guint64 maplibre_native_ffi_resource_request_get_id(
  MaplibreNativeFfiResourceRequest* self
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_RESOURCE_REQUEST(self), 0);
  return (guint64)(self->handle != MLN_HANDLE_NULL ? self->handle
                                                   : self->released_handle);
}

void maplibre_native_ffi_resource_request_dispose(
  MaplibreNativeFfiResourceRequest* self
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_RESOURCE_REQUEST(self));
  mln_resource_request handle = self->handle;
  self->handle = MLN_HANDLE_NULL;
  if (handle != MLN_HANDLE_NULL) {
    (void)mln_handle_dispose(handle, NULL);
    self->released_handle = handle;
  }
}

gboolean maplibre_native_ffi_resource_request_complete(
  MaplibreNativeFfiResourceRequest* self,
  MaplibreNativeFfiResourceResponse* response, GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_RESOURCE_REQUEST(self), FALSE);
  g_return_val_if_fail(
    MAPLIBRE_NATIVE_FFI_IS_RESOURCE_RESPONSE(response), FALSE
  );
  g_return_val_if_fail(error == NULL || *error == NULL, FALSE);
  mln_resource_response response_native_;
  maplibre_native_ffi_resource_response_to_native(
    response, &response_native_, NULL
  );
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ = mln_resource_request_complete(
    self->handle, &response_native_, &diagnostic_
  );
  mln_resource_request consumed_ = self->handle;
  self->handle = MLN_HANDLE_NULL;
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    if (status_ != MLN_STATUS_OK) (void)mln_handle_dispose(consumed_, NULL);
    return FALSE;
  }
  if (status_ != MLN_STATUS_OK) (void)mln_handle_dispose(consumed_, NULL);
  return TRUE;
}

gboolean maplibre_native_ffi_resource_request_is_cancelled(
  MaplibreNativeFfiResourceRequest* self, GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_RESOURCE_REQUEST(self), FALSE);
  g_return_val_if_fail(error == NULL || *error == NULL, FALSE);
  bool out_cancelled_ = 0;
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ = mln_resource_request_is_cancelled(
    self->handle, &out_cancelled_, &diagnostic_
  );
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return FALSE;
  }
  return (out_cancelled_) ? TRUE : FALSE;
}

gboolean maplibre_native_ffi_resource_request_set_cancel_callback(
  MaplibreNativeFfiResourceRequest* self,
  const MaplibreNativeFfiResourceRequestCancelHandler* handler, GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_RESOURCE_REQUEST(self), FALSE);
  g_return_val_if_fail(handler != NULL, FALSE);
  g_return_val_if_fail(error == NULL || *error == NULL, FALSE);
  MaplibreNativeFfiCall call_;
  maplibre_native_ffi_call_init(&call_);
  mln_resource_request_cancel_handler handler_native_;
  maplibre_native_ffi_resource_request_cancel_handler_to_native(
    handler, &handler_native_, &call_
  );
  bool out_cancelled_ = 0;
  if (!maplibre_native_ffi_call_check(&call_, error)) return FALSE;
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ = mln_resource_request_set_cancel_callback(
    self->handle, &handler_native_, &out_cancelled_, &diagnostic_
  );
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    maplibre_native_ffi_call_end(
      &call_, status_ == MLN_STATUS_OK && !out_cancelled_
    );
    return FALSE;
  }
  maplibre_native_ffi_call_end(
    &call_, status_ == MLN_STATUS_OK && !out_cancelled_
  );
  return (out_cancelled_) ? TRUE : FALSE;
}

G_DEFINE_FINAL_TYPE(
  MaplibreNativeFfiResourceTransformRequest,
  maplibre_native_ffi_resource_transform_request, G_TYPE_OBJECT
)

static void maplibre_native_ffi_resource_transform_request_object_dispose(
  GObject* object
) {
  MaplibreNativeFfiResourceTransformRequest* self =
    MAPLIBRE_NATIVE_FFI_RESOURCE_TRANSFORM_REQUEST(object);
  if (self->handle != MLN_HANDLE_NULL) {
    maplibre_native_ffi_resource_transform_request_dispose(self);
    self->handle = MLN_HANDLE_NULL;
  }
  g_clear_object(&self->parent);
  g_clear_pointer(&self->ready, maplibre_native_ffi_ready_unref);
  G_OBJECT_CLASS(maplibre_native_ffi_resource_transform_request_parent_class)
    ->dispose(object);
}

static void maplibre_native_ffi_resource_transform_request_class_init(
  MaplibreNativeFfiResourceTransformRequestClass* klass
) {
  G_OBJECT_CLASS(klass)->dispose =
    maplibre_native_ffi_resource_transform_request_object_dispose;
}

static void maplibre_native_ffi_resource_transform_request_init(
  MaplibreNativeFfiResourceTransformRequest* self
) {
  self->handle = MLN_HANDLE_NULL;
  self->released_handle = MLN_HANDLE_NULL;
}

MaplibreNativeFfiResourceTransformRequest*
maplibre_native_ffi_resource_transform_request_wrap_handle(
  mln_resource_transform_request handle, gpointer parent, gboolean borrowed,
  MaplibreNativeFfiReady* ready
) {
  MaplibreNativeFfiResourceTransformRequest* self =
    g_object_new(MAPLIBRE_NATIVE_FFI_TYPE_RESOURCE_TRANSFORM_REQUEST, NULL);
  self->handle = handle;
  self->parent = parent != NULL ? g_object_ref(G_OBJECT(parent)) : NULL;
  self->borrowed = borrowed;
  if (ready != NULL) {
    // The wrapper takes its own reference, which the caller keeps.
    self->ready = maplibre_native_ffi_ready_ref(ready);
  }
  return self;
}

guint64 maplibre_native_ffi_resource_transform_request_get_id(
  MaplibreNativeFfiResourceTransformRequest* self
) {
  g_return_val_if_fail(
    MAPLIBRE_NATIVE_FFI_IS_RESOURCE_TRANSFORM_REQUEST(self), 0
  );
  return (guint64)(self->handle != MLN_HANDLE_NULL ? self->handle
                                                   : self->released_handle);
}

void maplibre_native_ffi_resource_transform_request_dispose(
  MaplibreNativeFfiResourceTransformRequest* self
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_RESOURCE_TRANSFORM_REQUEST(self));
  mln_resource_transform_request handle = self->handle;
  self->handle = MLN_HANDLE_NULL;
  if (handle != MLN_HANDLE_NULL) {
    (void)mln_handle_dispose(handle, NULL);
    self->released_handle = handle;
  }
}

gboolean maplibre_native_ffi_resource_transform_request_complete(
  MaplibreNativeFfiResourceTransformRequest* self,
  MaplibreNativeFfiResourceTransformResponse* response, GError** error
) {
  g_return_val_if_fail(
    MAPLIBRE_NATIVE_FFI_IS_RESOURCE_TRANSFORM_REQUEST(self), FALSE
  );
  g_return_val_if_fail(
    response == NULL ||
      MAPLIBRE_NATIVE_FFI_IS_RESOURCE_TRANSFORM_RESPONSE(response),
    FALSE
  );
  g_return_val_if_fail(error == NULL || *error == NULL, FALSE);
  MaplibreNativeFfiCall call_;
  maplibre_native_ffi_call_init(&call_);
  mln_resource_transform_response response_native_;
  if (response != NULL)
    maplibre_native_ffi_resource_transform_response_to_native(
      response, &response_native_, &call_
    );
  if (!maplibre_native_ffi_call_check(&call_, error)) return FALSE;
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ = mln_resource_transform_request_complete(
    self->handle, (response != NULL ? &response_native_ : NULL), &diagnostic_
  );
  mln_resource_transform_request consumed_ = self->handle;
  self->handle = MLN_HANDLE_NULL;
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    maplibre_native_ffi_call_end(&call_, status_ == MLN_STATUS_OK);
    if (status_ != MLN_STATUS_OK) (void)mln_handle_dispose(consumed_, NULL);
    return FALSE;
  }
  maplibre_native_ffi_call_end(&call_, status_ == MLN_STATUS_OK);
  if (status_ != MLN_STATUS_OK) (void)mln_handle_dispose(consumed_, NULL);
  return TRUE;
}

gboolean maplibre_native_ffi_resource_transform_request_fail(
  MaplibreNativeFfiResourceTransformRequest* self,
  MaplibreNativeFfiResourceTransformError* error_value, GError** error
) {
  g_return_val_if_fail(
    MAPLIBRE_NATIVE_FFI_IS_RESOURCE_TRANSFORM_REQUEST(self), FALSE
  );
  g_return_val_if_fail(
    MAPLIBRE_NATIVE_FFI_IS_RESOURCE_TRANSFORM_ERROR(error_value), FALSE
  );
  g_return_val_if_fail(error == NULL || *error == NULL, FALSE);
  mln_resource_transform_error error_value_native_;
  maplibre_native_ffi_resource_transform_error_to_native(
    error_value, &error_value_native_, NULL
  );
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ = mln_resource_transform_request_fail(
    self->handle, &error_value_native_, &diagnostic_
  );
  mln_resource_transform_request consumed_ = self->handle;
  self->handle = MLN_HANDLE_NULL;
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    if (status_ != MLN_STATUS_OK) (void)mln_handle_dispose(consumed_, NULL);
    return FALSE;
  }
  if (status_ != MLN_STATUS_OK) (void)mln_handle_dispose(consumed_, NULL);
  return TRUE;
}

G_DEFINE_FINAL_TYPE(
  MaplibreNativeFfiRuntime, maplibre_native_ffi_runtime, G_TYPE_OBJECT
)

static void maplibre_native_ffi_runtime_object_dispose(GObject* object) {
  MaplibreNativeFfiRuntime* self = MAPLIBRE_NATIVE_FFI_RUNTIME(object);
  if (self->handle != MLN_HANDLE_NULL) {
    maplibre_native_ffi_runtime_dispose(self);
    self->handle = MLN_HANDLE_NULL;
  }
  g_clear_object(&self->parent);
  g_clear_pointer(&self->ready, maplibre_native_ffi_ready_unref);
  G_OBJECT_CLASS(maplibre_native_ffi_runtime_parent_class)->dispose(object);
}

static void maplibre_native_ffi_runtime_class_init(
  MaplibreNativeFfiRuntimeClass* klass
) {
  G_OBJECT_CLASS(klass)->dispose = maplibre_native_ffi_runtime_object_dispose;
}

static void maplibre_native_ffi_runtime_init(MaplibreNativeFfiRuntime* self) {
  self->handle = MLN_HANDLE_NULL;
  self->released_handle = MLN_HANDLE_NULL;
}

MaplibreNativeFfiRuntime* maplibre_native_ffi_runtime_wrap_handle(
  mln_runtime handle, gpointer parent, gboolean borrowed,
  MaplibreNativeFfiReady* ready
) {
  MaplibreNativeFfiRuntime* self =
    g_object_new(MAPLIBRE_NATIVE_FFI_TYPE_RUNTIME, NULL);
  self->handle = handle;
  self->parent = parent != NULL ? g_object_ref(G_OBJECT(parent)) : NULL;
  self->borrowed = borrowed;
  if (ready != NULL) {
    // The wrapper takes its own reference, which the caller keeps.
    self->ready = maplibre_native_ffi_ready_ref(ready);
  }
  return self;
}

guint64 maplibre_native_ffi_runtime_get_id(MaplibreNativeFfiRuntime* self) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_RUNTIME(self), 0);
  return (guint64)(self->handle != MLN_HANDLE_NULL ? self->handle
                                                   : self->released_handle);
}

void maplibre_native_ffi_runtime_dispose(MaplibreNativeFfiRuntime* self) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_RUNTIME(self));
  mln_runtime handle = self->handle;
  self->handle = MLN_HANDLE_NULL;
  if (handle != MLN_HANDLE_NULL) {
    (void)mln_handle_dispose(handle, NULL);
    self->released_handle = handle;
  }
}

MaplibreNativeFfiRuntime* maplibre_native_ffi_runtime_create(
  MaplibreNativeFfiRuntimeOptions* options, GError** error
) {
  g_return_val_if_fail(
    options == NULL || MAPLIBRE_NATIVE_FFI_IS_RUNTIME_OPTIONS(options), NULL
  );
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  mln_runtime_options options_native_;
  if (options != NULL)
    maplibre_native_ffi_runtime_options_to_native(
      options, &options_native_, NULL
    );
  mln_runtime out_runtime_ = MLN_HANDLE_NULL;
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ = mln_runtime_create(
    (options != NULL ? &options_native_ : NULL), &out_runtime_, &diagnostic_
  );
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return NULL;
  }
  return maplibre_native_ffi_runtime_wrap_handle(
    out_runtime_, NULL, FALSE, NULL
  );
}

MaplibreNativeFfiMap* maplibre_native_ffi_runtime_create_map(
  MaplibreNativeFfiRuntime* self, MaplibreNativeFfiMapCreateOptions* options,
  GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_RUNTIME(self), NULL);
  g_return_val_if_fail(
    MAPLIBRE_NATIVE_FFI_IS_MAP_CREATE_OPTIONS(options), NULL
  );
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  MaplibreNativeFfiCall call_;
  maplibre_native_ffi_call_init(&call_);
  mln_map_create_options options_native_;
  maplibre_native_ffi_map_create_options_to_native(
    options, &options_native_, &call_
  );
  mln_map out_map_ = MLN_HANDLE_NULL;
  if (!maplibre_native_ffi_call_check(&call_, error)) return NULL;
  MaplibreNativeFfiReady* ready_ = maplibre_native_ffi_ready_new();
  mln_completion completion_;
  if (!maplibre_native_ffi_completion_init_ready(&completion_, ready_, error)) {
    maplibre_native_ffi_call_end(&call_, FALSE);
    maplibre_native_ffi_ready_unref(ready_);
    return NULL;
  }
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ = mln_runtime_create_map(
    self->handle, &options_native_, &out_map_, &completion_, &diagnostic_
  );
  maplibre_native_ffi_call_end(&call_, status_ == MLN_STATUS_OK);
  if (status_ != MLN_STATUS_OK) {
    maplibre_native_ffi_completion_reject(&completion_);
    maplibre_native_ffi_ready_unref(ready_);
    (void)maplibre_native_ffi_check(status_, &diagnostic_, error);
    return NULL;
  }
  MaplibreNativeFfiMap* object_ =
    maplibre_native_ffi_map_wrap_handle(out_map_, self, FALSE, ready_);
  maplibre_native_ffi_ready_unref(ready_);
  return object_;
}

void maplibre_native_ffi_runtime_create_offline_region_async(
  MaplibreNativeFfiRuntime* self,
  MaplibreNativeFfiOfflineRegionDefinition* definition, GBytes* metadata,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_RUNTIME(self));
  g_return_if_fail(
    MAPLIBRE_NATIVE_FFI_IS_OFFLINE_REGION_DEFINITION(definition)
  );
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_runtime_create_offline_region_async,
    callback, user_data, FALSE
  );
  mln_offline_region_definition definition_native_;
  maplibre_native_ffi_offline_region_definition_to_native(
    definition, &definition_native_, &async_.call
  );
  mln_buffer_view metadata_view_ = maplibre_native_ffi_bytes_view(metadata);
  if (!maplibre_native_ffi_async_begin(
        &async_, mln_runtime_create_offline_region_decode,
        (GDestroyNotify)maplibre_native_ffi_offline_region_info_free
      ))
    return;
  mln_status status_ = mln_runtime_create_offline_region(
    self->handle, &definition_native_, metadata_view_.data, metadata_view_.size,
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiOfflineRegionInfo*
maplibre_native_ffi_runtime_create_offline_region_finish(
  MaplibreNativeFfiRuntime* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_runtime_delete_offline_region_async(
  MaplibreNativeFfiRuntime* self, gint64 region_id,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_RUNTIME(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_runtime_delete_offline_region_async,
    callback, user_data, FALSE
  );
  if (!maplibre_native_ffi_async_begin(&async_, NULL, NULL)) return;
  mln_status status_ = mln_runtime_delete_offline_region(
    self->handle, (mln_offline_region_id)(region_id),
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

gboolean maplibre_native_ffi_runtime_delete_offline_region_finish(
  MaplibreNativeFfiRuntime* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), FALSE);
  return g_task_propagate_boolean(G_TASK(result), error);
}

void maplibre_native_ffi_runtime_get_offline_region_expiry_async(
  MaplibreNativeFfiRuntime* self, gint64 region_id,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_RUNTIME(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_runtime_get_offline_region_expiry_async,
    callback, user_data, FALSE
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, mln_runtime_get_offline_region_expiry_decode,
        (GDestroyNotify)maplibre_native_ffi_offline_region_expiry_free
      ))
    return;
  mln_status status_ = mln_runtime_get_offline_region_expiry(
    self->handle, (mln_offline_region_id)(region_id),
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiOfflineRegionExpiry*
maplibre_native_ffi_runtime_get_offline_region_expiry_finish(
  MaplibreNativeFfiRuntime* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_runtime_get_offline_region_status_async(
  MaplibreNativeFfiRuntime* self, gint64 region_id,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_RUNTIME(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_runtime_get_offline_region_status_async,
    callback, user_data, FALSE
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, mln_runtime_get_offline_region_status_decode,
        (GDestroyNotify)maplibre_native_ffi_offline_region_status_free
      ))
    return;
  mln_status status_ = mln_runtime_get_offline_region_status(
    self->handle, (mln_offline_region_id)(region_id),
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiOfflineRegionStatus*
maplibre_native_ffi_runtime_get_offline_region_status_finish(
  MaplibreNativeFfiRuntime* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_runtime_invalidate_offline_region_async(
  MaplibreNativeFfiRuntime* self, gint64 region_id,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_RUNTIME(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_runtime_invalidate_offline_region_async,
    callback, user_data, FALSE
  );
  if (!maplibre_native_ffi_async_begin(&async_, NULL, NULL)) return;
  mln_status status_ = mln_runtime_invalidate_offline_region(
    self->handle, (mln_offline_region_id)(region_id),
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

gboolean maplibre_native_ffi_runtime_invalidate_offline_region_finish(
  MaplibreNativeFfiRuntime* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), FALSE);
  return g_task_propagate_boolean(G_TASK(result), error);
}

void maplibre_native_ffi_runtime_list_offline_regions_async(
  MaplibreNativeFfiRuntime* self, GAsyncReadyCallback callback,
  gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_RUNTIME(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_runtime_list_offline_regions_async,
    callback, user_data, FALSE
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, mln_runtime_list_offline_regions_decode,
        (GDestroyNotify)g_ptr_array_unref
      ))
    return;
  mln_status status_ = mln_runtime_list_offline_regions(
    self->handle, async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

GPtrArray* maplibre_native_ffi_runtime_list_offline_regions_finish(
  MaplibreNativeFfiRuntime* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_runtime_merge_offline_regions_async(
  MaplibreNativeFfiRuntime* self, const char* side_database_path,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_RUNTIME(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_runtime_merge_offline_regions_async,
    callback, user_data, FALSE
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, mln_runtime_merge_offline_regions_decode,
        (GDestroyNotify)g_ptr_array_unref
      ))
    return;
  mln_status status_ = mln_runtime_merge_offline_regions(
    self->handle, maplibre_native_ffi_text_view(side_database_path),
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

GPtrArray* maplibre_native_ffi_runtime_merge_offline_regions_finish(
  MaplibreNativeFfiRuntime* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_runtime_release_async(
  MaplibreNativeFfiRuntime* self, GAsyncReadyCallback callback,
  gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_RUNTIME(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_runtime_release_async, callback,
    user_data, FALSE
  );
  if (!maplibre_native_ffi_async_begin(&async_, NULL, NULL)) return;
  mln_status status_ = mln_runtime_release(
    self->handle, async_.completion_argument, &async_.diagnostic
  );
  if (status_ == MLN_STATUS_OK) {
    self->released_handle = self->handle;
    self->handle = MLN_HANDLE_NULL;
  }
  maplibre_native_ffi_async_end(&async_, status_);
}

gboolean maplibre_native_ffi_runtime_release_finish(
  MaplibreNativeFfiRuntime* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), FALSE);
  return g_task_propagate_boolean(G_TASK(result), error);
}

void maplibre_native_ffi_runtime_run_cache_database_operation_async(
  MaplibreNativeFfiRuntime* self,
  MaplibreNativeFfiCacheDatabaseOperation operation,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_RUNTIME(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self,
    maplibre_native_ffi_runtime_run_cache_database_operation_async, callback,
    user_data, FALSE
  );
  if (!maplibre_native_ffi_async_begin(&async_, NULL, NULL)) return;
  mln_status status_ = mln_runtime_run_cache_database_operation(
    self->handle, (mln_cache_database_operation)(operation),
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

gboolean maplibre_native_ffi_runtime_run_cache_database_operation_finish(
  MaplibreNativeFfiRuntime* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), FALSE);
  return g_task_propagate_boolean(G_TASK(result), error);
}

void maplibre_native_ffi_runtime_set_event_handler_async(
  MaplibreNativeFfiRuntime* self,
  const MaplibreNativeFfiRuntimeEventHandler* handler,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_RUNTIME(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_runtime_set_event_handler_async,
    callback, user_data, TRUE
  );
  mln_runtime_event_handler handler_native_;
  if (handler != NULL)
    maplibre_native_ffi_runtime_event_handler_to_native(
      handler, &handler_native_, &async_.call
    );
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_runtime_set_event_handler(
    self->handle, (handler != NULL ? &handler_native_ : NULL),
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_runtime_set_event_handler_finish(
  MaplibreNativeFfiRuntime* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_runtime_set_maximum_ambient_cache_size_async(
  MaplibreNativeFfiRuntime* self, guint64 size, GAsyncReadyCallback callback,
  gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_RUNTIME(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self,
    maplibre_native_ffi_runtime_set_maximum_ambient_cache_size_async, callback,
    user_data, FALSE
  );
  if (!maplibre_native_ffi_async_begin(&async_, NULL, NULL)) return;
  mln_status status_ = mln_runtime_set_maximum_ambient_cache_size(
    self->handle, (uint64_t)(size), async_.completion_argument,
    &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

gboolean maplibre_native_ffi_runtime_set_maximum_ambient_cache_size_finish(
  MaplibreNativeFfiRuntime* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), FALSE);
  return g_task_propagate_boolean(G_TASK(result), error);
}

void maplibre_native_ffi_runtime_set_resource_provider_async(
  MaplibreNativeFfiRuntime* self,
  const MaplibreNativeFfiResourceProvider* provider,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_RUNTIME(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_runtime_set_resource_provider_async,
    callback, user_data, TRUE
  );
  mln_resource_provider provider_native_;
  if (provider != NULL)
    maplibre_native_ffi_resource_provider_to_native(
      provider, &provider_native_, &async_.call
    );
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_runtime_set_resource_provider(
    self->handle, (provider != NULL ? &provider_native_ : NULL),
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_runtime_set_resource_provider_finish(
  MaplibreNativeFfiRuntime* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_runtime_set_resource_transform_async(
  MaplibreNativeFfiRuntime* self,
  const MaplibreNativeFfiResourceTransform* transform,
  GAsyncReadyCallback callback, gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_RUNTIME(self));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_runtime_set_resource_transform_async,
    callback, user_data, TRUE
  );
  mln_resource_transform transform_native_;
  if (transform != NULL)
    maplibre_native_ffi_resource_transform_to_native(
      transform, &transform_native_, &async_.call
    );
  if (!maplibre_native_ffi_async_begin(
        &async_, maplibre_native_ffi_command_decode,
        (GDestroyNotify)maplibre_native_ffi_command_completion_free
      ))
    return;
  mln_status status_ = mln_runtime_set_resource_transform(
    self->handle, (transform != NULL ? &transform_native_ : NULL),
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiCommandCompletion*
maplibre_native_ffi_runtime_set_resource_transform_finish(
  MaplibreNativeFfiRuntime* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

void maplibre_native_ffi_runtime_update_offline_region_async(
  MaplibreNativeFfiRuntime* self, gint64 region_id,
  MaplibreNativeFfiOfflineRegionUpdate* update, GAsyncReadyCallback callback,
  gpointer user_data
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_RUNTIME(self));
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_OFFLINE_REGION_UPDATE(update));
  MaplibreNativeFfiAsync async_;
  maplibre_native_ffi_async_init(
    &async_, self, maplibre_native_ffi_runtime_update_offline_region_async,
    callback, user_data, FALSE
  );
  mln_offline_region_update update_native_;
  maplibre_native_ffi_offline_region_update_to_native(
    update, &update_native_, &async_.call
  );
  if (!maplibre_native_ffi_async_begin(
        &async_, mln_runtime_update_offline_region_decode,
        (GDestroyNotify)maplibre_native_ffi_offline_region_info_free
      ))
    return;
  mln_status status_ = mln_runtime_update_offline_region(
    self->handle, (mln_offline_region_id)(region_id), &update_native_,
    async_.completion_argument, &async_.diagnostic
  );
  maplibre_native_ffi_async_end(&async_, status_);
}

MaplibreNativeFfiOfflineRegionInfo*
maplibre_native_ffi_runtime_update_offline_region_finish(
  MaplibreNativeFfiRuntime* self, GAsyncResult* result, GError** error
) {
  g_return_val_if_fail(g_task_is_valid(result, self), NULL);
  return g_task_propagate_pointer(G_TASK(result), error);
}

gboolean maplibre_native_ffi_runtime_is_event_source(
  MaplibreNativeFfiRuntime* self, const MaplibreNativeFfiRuntimeEvent* event
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_RUNTIME(self), FALSE);
  g_return_val_if_fail(event != NULL, FALSE);
  return maplibre_native_ffi_runtime_event_get_source_type(event) ==
           MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_SOURCE_RUNTIME &&
         maplibre_native_ffi_runtime_event_get_source(event) ==
           maplibre_native_ffi_runtime_get_id(self);
}

G_DEFINE_FINAL_TYPE(
  MaplibreNativeFfiStyleExpression, maplibre_native_ffi_style_expression,
  G_TYPE_OBJECT
)

static void maplibre_native_ffi_style_expression_object_dispose(
  GObject* object
) {
  MaplibreNativeFfiStyleExpression* self =
    MAPLIBRE_NATIVE_FFI_STYLE_EXPRESSION(object);
  if (self->handle != MLN_HANDLE_NULL) {
    maplibre_native_ffi_style_expression_dispose(self);
    self->handle = MLN_HANDLE_NULL;
  }
  g_clear_object(&self->parent);
  g_clear_pointer(&self->ready, maplibre_native_ffi_ready_unref);
  G_OBJECT_CLASS(maplibre_native_ffi_style_expression_parent_class)
    ->dispose(object);
}

static void maplibre_native_ffi_style_expression_class_init(
  MaplibreNativeFfiStyleExpressionClass* klass
) {
  G_OBJECT_CLASS(klass)->dispose =
    maplibre_native_ffi_style_expression_object_dispose;
}

static void maplibre_native_ffi_style_expression_init(
  MaplibreNativeFfiStyleExpression* self
) {
  self->handle = MLN_HANDLE_NULL;
  self->released_handle = MLN_HANDLE_NULL;
}

MaplibreNativeFfiStyleExpression*
maplibre_native_ffi_style_expression_wrap_handle(
  mln_style_expression handle, gpointer parent, gboolean borrowed,
  MaplibreNativeFfiReady* ready
) {
  MaplibreNativeFfiStyleExpression* self =
    g_object_new(MAPLIBRE_NATIVE_FFI_TYPE_STYLE_EXPRESSION, NULL);
  self->handle = handle;
  self->parent = parent != NULL ? g_object_ref(G_OBJECT(parent)) : NULL;
  self->borrowed = borrowed;
  if (ready != NULL) {
    // The wrapper takes its own reference, which the caller keeps.
    self->ready = maplibre_native_ffi_ready_ref(ready);
  }
  return self;
}

guint64 maplibre_native_ffi_style_expression_get_id(
  MaplibreNativeFfiStyleExpression* self
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_STYLE_EXPRESSION(self), 0);
  return (guint64)(self->handle != MLN_HANDLE_NULL ? self->handle
                                                   : self->released_handle);
}

void maplibre_native_ffi_style_expression_dispose(
  MaplibreNativeFfiStyleExpression* self
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_STYLE_EXPRESSION(self));
  mln_style_expression handle = self->handle;
  self->handle = MLN_HANDLE_NULL;
  if (handle != MLN_HANDLE_NULL) {
    (void)mln_handle_dispose(handle, NULL);
    self->released_handle = handle;
  }
}

MaplibreNativeFfiStyleExpression* maplibre_native_ffi_style_expression_create(
  const MaplibreNativeFfiJsonValue* expression,
  MaplibreNativeFfiStyleExpressionOptions* options, GError** error
) {
  g_return_val_if_fail(expression != NULL, NULL);
  g_return_val_if_fail(
    options == NULL || MAPLIBRE_NATIVE_FFI_IS_STYLE_EXPRESSION_OPTIONS(options),
    NULL
  );
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  mln_json_value expression_native_;
  maplibre_native_ffi_json_value_to_native(
    expression, &expression_native_, NULL
  );
  mln_style_expression_options options_native_;
  if (options != NULL)
    maplibre_native_ffi_style_expression_options_to_native(
      options, &options_native_, NULL
    );
  mln_style_expression out_expression_ = MLN_HANDLE_NULL;
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ = mln_style_expression_create(
    &expression_native_, (options != NULL ? &options_native_ : NULL),
    &out_expression_, &diagnostic_
  );
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return NULL;
  }
  return maplibre_native_ffi_style_expression_wrap_handle(
    out_expression_, NULL, FALSE, NULL
  );
}

char* maplibre_native_ffi_style_expression_evaluate(
  MaplibreNativeFfiStyleExpression* self,
  MaplibreNativeFfiStyleExpressionInputs* inputs, GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_STYLE_EXPRESSION(self), NULL);
  g_return_val_if_fail(
    inputs == NULL || MAPLIBRE_NATIVE_FFI_IS_STYLE_EXPRESSION_INPUTS(inputs),
    NULL
  );
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  MaplibreNativeFfiCall call_;
  maplibre_native_ffi_call_init(&call_);
  mln_style_expression_inputs inputs_native_;
  if (inputs != NULL)
    maplibre_native_ffi_style_expression_inputs_to_native(
      inputs, &inputs_native_, &call_
    );
  if (!maplibre_native_ffi_call_check(&call_, error)) return NULL;
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  size_t capacity_ = 256;
  size_t length_ = 0;
  char* text_ = NULL;
  mln_status status_;
  for (;;) {
    text_ = g_realloc(text_, capacity_);
    status_ = mln_style_expression_evaluate(
      self->handle, (inputs != NULL ? &inputs_native_ : NULL), text_, capacity_,
      &length_, &diagnostic_
    );
    if (status_ != MLN_STATUS_OK || length_ < capacity_) break;
    capacity_ = length_ + 1;
  }
  char* text_value_ =
    status_ == MLN_STATUS_OK ? g_strndup(text_, length_) : NULL;
  g_free(text_);
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    maplibre_native_ffi_call_end(&call_, status_ == MLN_STATUS_OK);
    return NULL;
  }
  maplibre_native_ffi_call_end(&call_, status_ == MLN_STATUS_OK);
  return text_value_;
}

MaplibreNativeFfiStyleExpressionInfo*
maplibre_native_ffi_style_expression_get_info(
  MaplibreNativeFfiStyleExpression* self, GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_STYLE_EXPRESSION(self), NULL);
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  mln_style_expression_info out_info_;
  memset(&out_info_, 0, sizeof out_info_);
  (&out_info_)->size = sizeof *(&out_info_);
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ =
    mln_style_expression_get_info(self->handle, &out_info_, &diagnostic_);
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return NULL;
  }
  return maplibre_native_ffi_style_expression_info_from_native(&out_info_);
}

G_DEFINE_FINAL_TYPE(
  MaplibreNativeFfiTileRequest, maplibre_native_ffi_tile_request, G_TYPE_OBJECT
)

static void maplibre_native_ffi_tile_request_object_dispose(GObject* object) {
  MaplibreNativeFfiTileRequest* self = MAPLIBRE_NATIVE_FFI_TILE_REQUEST(object);
  if (self->handle != MLN_HANDLE_NULL) {
    maplibre_native_ffi_tile_request_dispose(self);
    self->handle = MLN_HANDLE_NULL;
  }
  g_clear_object(&self->parent);
  g_clear_pointer(&self->ready, maplibre_native_ffi_ready_unref);
  G_OBJECT_CLASS(maplibre_native_ffi_tile_request_parent_class)
    ->dispose(object);
}

static void maplibre_native_ffi_tile_request_class_init(
  MaplibreNativeFfiTileRequestClass* klass
) {
  G_OBJECT_CLASS(klass)->dispose =
    maplibre_native_ffi_tile_request_object_dispose;
}

static void maplibre_native_ffi_tile_request_init(
  MaplibreNativeFfiTileRequest* self
) {
  self->handle = MLN_HANDLE_NULL;
  self->released_handle = MLN_HANDLE_NULL;
}

MaplibreNativeFfiTileRequest* maplibre_native_ffi_tile_request_wrap_handle(
  mln_tile_request handle, gpointer parent, gboolean borrowed,
  MaplibreNativeFfiReady* ready
) {
  MaplibreNativeFfiTileRequest* self =
    g_object_new(MAPLIBRE_NATIVE_FFI_TYPE_TILE_REQUEST, NULL);
  self->handle = handle;
  self->parent = parent != NULL ? g_object_ref(G_OBJECT(parent)) : NULL;
  self->borrowed = borrowed;
  if (ready != NULL) {
    // The wrapper takes its own reference, which the caller keeps.
    self->ready = maplibre_native_ffi_ready_ref(ready);
  }
  return self;
}

guint64 maplibre_native_ffi_tile_request_get_id(
  MaplibreNativeFfiTileRequest* self
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_TILE_REQUEST(self), 0);
  return (guint64)(self->handle != MLN_HANDLE_NULL ? self->handle
                                                   : self->released_handle);
}

void maplibre_native_ffi_tile_request_dispose(
  MaplibreNativeFfiTileRequest* self
) {
  g_return_if_fail(MAPLIBRE_NATIVE_FFI_IS_TILE_REQUEST(self));
  mln_tile_request handle = self->handle;
  self->handle = MLN_HANDLE_NULL;
  if (handle != MLN_HANDLE_NULL) {
    (void)mln_handle_dispose(handle, NULL);
    self->released_handle = handle;
  }
}

gboolean maplibre_native_ffi_tile_request_deliver(
  MaplibreNativeFfiTileRequest* self,
  const MaplibreNativeFfiPluginTileResponse* response, GError** error
) {
  g_return_val_if_fail(MAPLIBRE_NATIVE_FFI_IS_TILE_REQUEST(self), FALSE);
  g_return_val_if_fail(response != NULL, FALSE);
  g_return_val_if_fail(error == NULL || *error == NULL, FALSE);
  mln_plugin_tile_response response_native_;
  maplibre_native_ffi_plugin_tile_response_to_native(
    response, &response_native_, NULL
  );
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ =
    mln_tile_request_deliver(self->handle, &response_native_, &diagnostic_);
  mln_tile_request consumed_ = self->handle;
  self->handle = MLN_HANDLE_NULL;
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    if (status_ != MLN_STATUS_OK) (void)mln_handle_dispose(consumed_, NULL);
    return FALSE;
  }
  if (status_ != MLN_STATUS_OK) (void)mln_handle_dispose(consumed_, NULL);
  return TRUE;
}

guint32 maplibre_native_ffi_c_version(void) {
  uint32_t result_ = mln_c_version();
  return (guint32)(result_);
}

MaplibreNativeFfiGestureSettings* maplibre_native_ffi_gesture_resolve_options(
  MaplibreNativeFfiGestureOptions* options, GError** error
) {
  g_return_val_if_fail(
    options == NULL || MAPLIBRE_NATIVE_FFI_IS_GESTURE_OPTIONS(options), NULL
  );
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  mln_gesture_options options_native_;
  if (options != NULL)
    maplibre_native_ffi_gesture_options_to_native(
      options, &options_native_, NULL
    );
  mln_gesture_settings out_settings_;
  memset(&out_settings_, 0, sizeof out_settings_);
  (&out_settings_)->size = sizeof *(&out_settings_);
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ = mln_gesture_resolve_options(
    (options != NULL ? &options_native_ : NULL), &out_settings_, &diagnostic_
  );
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return NULL;
  }
  return maplibre_native_ffi_gesture_settings_from_native(&out_settings_);
}

MaplibreNativeFfiLibraryCapabilities*
maplibre_native_ffi_get_library_capabilities(GError** error) {
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  mln_library_capabilities out_capabilities_;
  memset(&out_capabilities_, 0, sizeof out_capabilities_);
  (&out_capabilities_)->size = sizeof *(&out_capabilities_);
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ =
    mln_library_get_capabilities(&out_capabilities_, &diagnostic_);
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return NULL;
  }
  return maplibre_native_ffi_library_capabilities_from_native(
    &out_capabilities_
  );
}

MaplibreNativeFfiNetworkState* maplibre_native_ffi_get_network_state(
  GError** error
) {
  g_return_val_if_fail(error == NULL || *error == NULL, NULL);
  mln_network_state out_state_;
  memset(&out_state_, 0, sizeof out_state_);
  (&out_state_)->size = sizeof *(&out_state_);
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ = mln_network_get_state(&out_state_, &diagnostic_);
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return NULL;
  }
  return maplibre_native_ffi_network_state_from_native(&out_state_);
}

gboolean maplibre_native_ffi_set_network_mode(
  MaplibreNativeFfiNetworkMode mode, GError** error
) {
  g_return_val_if_fail(error == NULL || *error == NULL, FALSE);
  mln_diagnostic diagnostic_ = {.size = sizeof diagnostic_};
  mln_status status_ =
    mln_network_set_mode((mln_network_mode)(mode), &diagnostic_);
  if (!maplibre_native_ffi_check(status_, &diagnostic_, error)) {
    return FALSE;
  }
  return TRUE;
}
