// What the GObject library adds to the C API: its errors, completions that
// finish on the main context that started them, handle objects, boxed values,
// option objects, callback registrations, and attached render targets whose
// wakes run on the main context. Render targets draw with the backend that
// MLN_FFI_TEST_BACKEND names, vulkan, opengl, or metal.

#include <maplibre-native-ffi.h>
#include <mln_test_graphics.h>
#include <string.h>

// How long a wait may take before the case fails, instead of hanging.
enum { timeout_seconds = 60 };

// The render backend under test, which main() reads from MLN_FFI_TEST_BACKEND.
static MaplibreNativeFfiRenderBackend test_backend;

static const char* const empty_style =
  "{\"version\":8,\"sources\":{},\"layers\":[]}";
static const char* const red_style =
  "{\"version\":8,\"sources\":{},\"layers\":[{\"id\":\"background\","
  "\"type\":\"background\",\"paint\":{\"background-color\":\"#ff0000\"}}]}";

static gboolean timed_out(gpointer user_data) {
  g_error("timed out waiting for %s", (const char*)user_data);
  return G_SOURCE_REMOVE;
}

/** Iterates the thread-default main context until `*done` holds. */
static void wait_for(const gboolean* done, const char* what) {
  GMainContext* context = g_main_context_ref_thread_default();
  GSource* timeout = g_timeout_source_new_seconds(timeout_seconds);
  g_source_set_callback(timeout, timed_out, (gpointer)what, NULL);
  g_source_attach(timeout, context);
  while (!*done) g_main_context_iteration(context, TRUE);
  g_source_destroy(timeout);
  g_source_unref(timeout);
  g_main_context_unref(context);
}

/** The result of an asynchronous call, once its callback stores it. */
typedef struct {
  gboolean done;
  GAsyncResult* result;
} Pending;

static void store_result(GObject* source, GAsyncResult* result, gpointer data) {
  (void)source;
  Pending* pending = data;
  pending->result = g_object_ref(result);
  pending->done = TRUE;
}

static GAsyncResult* take(Pending* pending, const char* what) {
  wait_for(&pending->done, what);
  pending->done = FALSE;
  return g_steal_pointer(&pending->result);
}

static MaplibreNativeFfiRuntime* create_runtime(void) {
  g_autoptr(GError) error = NULL;
  MaplibreNativeFfiRuntime* runtime =
    maplibre_native_ffi_runtime_create(NULL, &error);
  g_assert_no_error(error);
  return runtime;
}

static void release_runtime(MaplibreNativeFfiRuntime* runtime) {
  Pending pending = {0};
  maplibre_native_ffi_runtime_release_async(runtime, store_result, &pending);
  g_autoptr(GAsyncResult) result = take(&pending, "a runtime release");
  g_autoptr(GError) error = NULL;
  g_assert_true(
    maplibre_native_ffi_runtime_release_finish(runtime, result, &error)
  );
  g_assert_no_error(error);
  g_object_unref(runtime);
}

static MaplibreNativeFfiMap* create_map(
  MaplibreNativeFfiRuntime* runtime, MaplibreNativeFfiRuntimeEventFlag events,
  guint32 width, guint32 height
) {
  g_autoptr(MaplibreNativeFfiMapCreateOptions) options =
    maplibre_native_ffi_map_create_options_new();
  const MaplibreNativeFfiLogicalExtent extent = {
    .width = width, .height = height, .scale_factor = 1.0
  };
  maplibre_native_ffi_map_create_options_set_initial_extent(options, &extent);
  maplibre_native_ffi_map_create_options_set_map_mode(
    options, MAPLIBRE_NATIVE_FFI_MAP_MODE_CONTINUOUS
  );
  if (events != 0) {
    maplibre_native_ffi_map_create_options_set_event_mask(options, events);
  }
  g_autoptr(GError) error = NULL;
  MaplibreNativeFfiMap* map =
    maplibre_native_ffi_runtime_create_map(runtime, options, &error);
  g_assert_no_error(error);
  Pending pending = {0};
  maplibre_native_ffi_map_ready_async(map, store_result, &pending);
  g_autoptr(GAsyncResult) result = take(&pending, "a map");
  g_assert_true(maplibre_native_ffi_map_ready_finish(map, result, &error));
  g_assert_no_error(error);
  return map;
}

static void release_map(MaplibreNativeFfiMap* map) {
  Pending pending = {0};
  maplibre_native_ffi_map_release_async(map, store_result, &pending);
  g_autoptr(GAsyncResult) result = take(&pending, "a map release");
  g_autoptr(GError) error = NULL;
  g_assert_true(maplibre_native_ffi_map_release_finish(map, result, &error));
  g_assert_no_error(error);
  g_object_unref(map);
}

static void set_style(MaplibreNativeFfiMap* map, const char* json) {
  g_autoptr(MaplibreNativeFfiJsonDocument) style =
    maplibre_native_ffi_json_document_new_text(json);
  Pending pending = {0};
  maplibre_native_ffi_map_set_style_async(map, style, store_result, &pending);
  g_autoptr(GAsyncResult) result = take(&pending, "a style");
  g_autoptr(GError) error = NULL;
  g_autoptr(MaplibreNativeFfiCommandCompletion) completion =
    maplibre_native_ffi_map_set_style_finish(map, result, &error);
  g_assert_no_error(error);
  g_assert_nonnull(completion);
}

static void a_failed_status_is_an_error_of_the_domain(void) {
  g_autoptr(MaplibreNativeFfiJsonValue) json =
    maplibre_native_ffi_json_value_new_text("[\"nonsense\"]");
  g_autoptr(GError) error = NULL;
  g_autoptr(MaplibreNativeFfiStyleExpression) expression =
    maplibre_native_ffi_style_expression_create(json, NULL, &error);
  g_assert_null(expression);
  g_assert_error(
    error, MAPLIBRE_NATIVE_FFI_ERROR, MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT
  );
  // The message is the call's diagnostic.
  g_assert_cmpstr(error->message, !=, "");
}

typedef struct {
  MaplibreNativeFfiRuntime* runtime;
  GThread* callback_thread;
  gboolean done;
  gboolean succeeded;
} ContextCase;

static void listed(GObject* source, GAsyncResult* result, gpointer data) {
  ContextCase* state = data;
  g_autoptr(GError) error = NULL;
  g_autoptr(GPtrArray) regions =
    maplibre_native_ffi_runtime_list_offline_regions_finish(
      MAPLIBRE_NATIVE_FFI_RUNTIME(source), result, &error
    );
  state->succeeded = error == NULL && regions != NULL;
  state->callback_thread = g_thread_self();
  state->done = TRUE;
}

static gpointer list_on_own_context(gpointer data) {
  ContextCase* state = data;
  GMainContext* context = g_main_context_new();
  g_main_context_push_thread_default(context);
  maplibre_native_ffi_runtime_list_offline_regions_async(
    state->runtime, listed, state
  );
  wait_for(&state->done, "a completion on the thread's context");
  g_main_context_pop_thread_default(context);
  g_main_context_unref(context);
  return NULL;
}

static void a_completion_finishes_on_the_context_that_started_it(void) {
  ContextCase state = {.runtime = create_runtime()};
  GThread* thread = g_thread_new("caller", list_on_own_context, &state);
  g_thread_join(thread);
  g_assert_true(state.succeeded);
  g_assert_true(state.callback_thread == thread);
  release_runtime(state.runtime);
}

static void a_command_without_a_callback_still_applies(void) {
  MaplibreNativeFfiRuntime* runtime = create_runtime();
  MaplibreNativeFfiMap* map = create_map(runtime, 0, 64, 64);
  // A discarded command passes no completion. The map applies commands in
  // order, so it has applied the first once the second completes.
  g_autoptr(MaplibreNativeFfiMapOptions) options =
    maplibre_native_ffi_map_options_new();
  maplibre_native_ffi_map_options_set_event_mask(
    options, MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_IDLE
  );
  maplibre_native_ffi_map_set_options_async(map, options, NULL, NULL);
  Pending pending = {0};
  maplibre_native_ffi_map_request_repaint_async(map, store_result, &pending);
  g_autoptr(GAsyncResult) result = take(&pending, "a repaint");
  g_autoptr(GError) error = NULL;
  g_autoptr(MaplibreNativeFfiCommandCompletion) completion =
    maplibre_native_ffi_map_request_repaint_finish(map, result, &error);
  g_assert_no_error(error);
  g_autoptr(MaplibreNativeFfiMapSnapshot) snapshot =
    maplibre_native_ffi_map_get_snapshot(map, &error);
  g_assert_no_error(error);
  g_assert_cmpuint(
    maplibre_native_ffi_map_snapshot_get_generation(snapshot), >=,
    completion->generation
  );
  g_assert_cmpuint(
    maplibre_native_ffi_map_snapshot_get_event_mask(snapshot), ==,
    MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_IDLE
  );
  release_map(map);
  release_runtime(runtime);
}

static void a_map_is_ready_to_every_wait(void) {
  MaplibreNativeFfiRuntime* runtime = create_runtime();
  // The helper waits once the map is ready, so this wait starts after the
  // readiness settled.
  MaplibreNativeFfiMap* map = create_map(runtime, 0, 64, 64);
  Pending pending = {0};
  maplibre_native_ffi_map_ready_async(map, store_result, &pending);
  g_autoptr(GAsyncResult) result = take(&pending, "a second wait");
  g_autoptr(GError) error = NULL;
  g_assert_true(maplibre_native_ffi_map_ready_finish(map, result, &error));
  g_assert_no_error(error);
  release_map(map);
  release_runtime(runtime);
}

static void a_map_keeps_its_runtime_alive(void) {
  MaplibreNativeFfiRuntime* runtime = create_runtime();
  MaplibreNativeFfiMap* map = create_map(runtime, 0, 64, 64);
  g_object_unref(runtime);
  // The map's object holds its runtime, whose native runtime still serves it.
  set_style(map, empty_style);
  g_object_unref(map);
}

static void a_holder_copies_its_members(void) {
  g_autoptr(MaplibreNativeFfiCameraOptions) camera =
    g_object_new(MAPLIBRE_NATIVE_FFI_TYPE_CAMERA_OPTIONS, "zoom", 3.0, NULL);
  g_autoptr(MaplibreNativeFfiCameraUpdate) update =
    maplibre_native_ffi_camera_update_new();
  maplibre_native_ffi_camera_update_set_camera(update, camera);
  g_object_set(camera, "zoom", 5.0, NULL);
  // The update copied the camera.
  g_assert_cmpfloat(
    maplibre_native_ffi_camera_options_get_zoom(
      maplibre_native_ffi_camera_update_get_camera(update)
    ),
    ==, 3
  );

  g_autoptr(MaplibreNativeFfiFeatureId) id =
    maplibre_native_ffi_feature_id_new_string_value("feature");
  g_assert_true(maplibre_native_ffi_feature_id_is_string_value(id));
  g_assert_false(maplibre_native_ffi_feature_id_is_uint_value(id));
  g_autoptr(MaplibreNativeFfiFeatureId) id_copy =
    maplibre_native_ffi_feature_id_copy(id);
  g_assert_cmpstr(
    maplibre_native_ffi_feature_id_get_string_value(id_copy), ==, "feature"
  );
}

/** Moves the map's camera to `camera`'s members at once. */
static void jump(
  MaplibreNativeFfiMap* map, MaplibreNativeFfiCameraOptions* camera
) {
  g_autoptr(MaplibreNativeFfiCameraUpdate) update = g_object_new(
    MAPLIBRE_NATIVE_FFI_TYPE_CAMERA_UPDATE, "mode",
    MAPLIBRE_NATIVE_FFI_CAMERA_UPDATE_MODE_JUMP, "camera", camera, NULL
  );
  maplibre_native_ffi_map_update_camera_async(map, update, NULL, NULL);
}

static void an_option_is_unset_until_a_property_sets_it(void) {
  MaplibreNativeFfiRuntime* runtime = create_runtime();
  MaplibreNativeFfiMap* map = create_map(runtime, 0, 64, 64);
  g_autoptr(MaplibreNativeFfiCameraOptions) move =
    maplibre_native_ffi_camera_options_new();
  g_assert_false(maplibre_native_ffi_camera_options_has_zoom(move));
  const MaplibreNativeFfiLatLng center = {.latitude = 10, .longitude = 20};
  // Bearing locks to north below zoom 5.5 by default.
  g_object_set(move, "zoom", 8.0, "center", &center, NULL);
  g_assert_true(maplibre_native_ffi_camera_options_has_zoom(move));
  g_assert_true(maplibre_native_ffi_camera_options_has_center(move));
  g_assert_false(maplibre_native_ffi_camera_options_has_bearing(move));
  jump(map, move);

  g_autoptr(MaplibreNativeFfiCameraOptions) turn = g_object_new(
    MAPLIBRE_NATIVE_FFI_TYPE_CAMERA_OPTIONS, "bearing", 30.0, NULL
  );
  g_assert_true(maplibre_native_ffi_camera_options_has_bearing(turn));
  g_assert_false(maplibre_native_ffi_camera_options_has_zoom(turn));
  jump(map, turn);

  // The map applies commands in order, so the query sees both jumps, and the
  // second, which leaves the zoom and center unset, keeps the first's.
  Pending pending = {0};
  maplibre_native_ffi_map_get_camera_async(map, store_result, &pending);
  g_autoptr(GAsyncResult) result = take(&pending, "the camera");
  g_autoptr(GError) error = NULL;
  g_autoptr(MaplibreNativeFfiCameraQueryResult) found =
    maplibre_native_ffi_map_get_camera_finish(map, result, &error);
  g_assert_no_error(error);
  g_assert_cmpfloat_with_epsilon(found->camera.zoom, 8, 1e-9);
  g_assert_cmpfloat_with_epsilon(found->camera.center.latitude, 10, 1e-9);
  g_assert_cmpfloat_with_epsilon(found->camera.center.longitude, 20, 1e-9);
  g_assert_cmpfloat_with_epsilon(found->camera.bearing, 30, 1e-9);
  release_map(map);
  release_runtime(runtime);
}

static void a_bulk_conversion_returns_every_result(void) {
  MaplibreNativeFfiRuntime* runtime = create_runtime();
  MaplibreNativeFfiMap* map = create_map(runtime, 0, 64, 64);
  g_autoptr(GError) error = NULL;

  const MaplibreNativeFfiLatLng coordinates[] = {
    {.latitude = 10, .longitude = 20}, {.latitude = -30, .longitude = 40}
  };
  g_autoptr(GPtrArray) points = maplibre_native_ffi_map_pixels_for_lat_lngs(
    map, NULL, coordinates, G_N_ELEMENTS(coordinates), &error
  );
  g_assert_no_error(error);
  g_assert_cmpuint(points->len, ==, G_N_ELEMENTS(coordinates));
  MaplibreNativeFfiScreenPoint pixels[G_N_ELEMENTS(coordinates)];
  for (guint index = 0; index < points->len; index++) {
    pixels[index] =
      ((MaplibreNativeFfiProjectedPoint*)points->pdata[index])->point;
  }
  g_autoptr(GPtrArray) found = maplibre_native_ffi_map_lat_lngs_for_pixels(
    map, NULL, pixels, G_N_ELEMENTS(pixels), TRUE, &error
  );
  g_assert_no_error(error);
  g_assert_cmpuint(found->len, ==, G_N_ELEMENTS(coordinates));
  for (guint index = 0; index < found->len; index++) {
    const MaplibreNativeFfiLatLng* coordinate = found->pdata[index];
    g_assert_cmpfloat_with_epsilon(
      coordinate->latitude, coordinates[index].latitude, 1e-6
    );
    g_assert_cmpfloat_with_epsilon(
      coordinate->longitude, coordinates[index].longitude, 1e-6
    );
  }
  release_map(map);
  release_runtime(runtime);
}

static void an_overlong_projection_name_is_rejected(void) {
  MaplibreNativeFfiRuntime* runtime = create_runtime();
  MaplibreNativeFfiMap* map = create_map(runtime, 0, 64, 64);
  g_autoptr(MaplibreNativeFfiMapView) view = maplibre_native_ffi_map_view_new();
  g_autofree char* name =
    g_strnfill(MAPLIBRE_NATIVE_FFI_PROJECTION_NAME_CAPACITY, 'a');
  maplibre_native_ffi_projection_definition_set_from(
    maplibre_native_ffi_map_view_get_projection(view), name
  );
  g_autoptr(GError) error = NULL;
  const MaplibreNativeFfiLatLng coordinate = {.latitude = 0, .longitude = 0};
  g_autoptr(GPtrArray) points = maplibre_native_ffi_map_pixels_for_lat_lngs(
    map, view, &coordinate, 1, &error
  );
  g_assert_error(
    error, MAPLIBRE_NATIVE_FFI_ERROR, MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT
  );
  g_assert_null(points);
  release_map(map);
  release_runtime(runtime);
}

/** Sets the map's zoom notches to the first `count` of `items`. */
static GError* set_zoom_notches(
  MaplibreNativeFfiMap* map, const MaplibreNativeFfiAxisNotch* items,
  gsize count
) {
  g_autoptr(MaplibreNativeFfiCameraNotches) notches =
    maplibre_native_ffi_camera_notches_new();
  maplibre_native_ffi_axis_notches_set_notches(
    maplibre_native_ffi_camera_notches_get_zoom(notches), items, count
  );
  g_autoptr(MaplibreNativeFfiMapOptions) options =
    maplibre_native_ffi_map_options_new();
  maplibre_native_ffi_map_options_set_notches(options, notches);
  Pending pending = {0};
  maplibre_native_ffi_map_set_options_async(
    map, options, store_result, &pending
  );
  g_autoptr(GAsyncResult) result = take(&pending, "the options");
  GError* error = NULL;
  g_autoptr(MaplibreNativeFfiCommandCompletion) completion =
    maplibre_native_ffi_map_set_options_finish(map, result, &error);
  return error;
}

static void an_inline_array_takes_up_to_its_capacity_of_items(void) {
  MaplibreNativeFfiRuntime* runtime = create_runtime();
  MaplibreNativeFfiMap* map = create_map(runtime, 0, 64, 64);
  MaplibreNativeFfiAxisNotch
    items[MAPLIBRE_NATIVE_FFI_CAMERA_AXIS_NOTCH_CAPACITY + 1];
  for (guint index = 0; index < G_N_ELEMENTS(items); index++) {
    items[index] =
      (MaplibreNativeFfiAxisNotch){.spacing = index + 1, .kind = index};
  }
  g_assert_no_error(set_zoom_notches(map, items, 2));
  g_autoptr(GError) error = NULL;
  g_autoptr(MaplibreNativeFfiMapSnapshot) snapshot =
    maplibre_native_ffi_map_get_snapshot(map, &error);
  g_assert_no_error(error);
  GPtrArray* read = maplibre_native_ffi_axis_notches_get_notches(
    maplibre_native_ffi_camera_notches_get_zoom(
      maplibre_native_ffi_camera_settings_get_notches(
        maplibre_native_ffi_map_snapshot_get_camera_settings(snapshot)
      )
    )
  );
  g_assert_cmpuint(read->len, ==, 2);
  const MaplibreNativeFfiAxisNotch* second = read->pdata[1];
  g_assert_cmpfloat(second->spacing, ==, 2);
  g_assert_cmpuint(second->kind, ==, 1);
  g_autoptr(GError) overflow =
    set_zoom_notches(map, items, G_N_ELEMENTS(items));
  g_assert_error(
    overflow, MAPLIBRE_NATIVE_FFI_ERROR,
    MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT
  );
  release_map(map);
  release_runtime(runtime);
}

/** Presses or lifts the mouse at (20, 10), at `time_ms`. */
static MaplibreNativeFfiGestureResult* click(
  MaplibreNativeFfiGestureRecognizer* recognizer, gboolean down, double time_ms
) {
  const MaplibreNativeFfiScreenPoint position = {.x = 20, .y = 10};
  g_autoptr(MaplibreNativeFfiGestureInput) input = NULL;
  if (down) {
    const MaplibreNativeFfiGesturePointerDown pointer = {
      .id = 1,
      .kind = MAPLIBRE_NATIVE_FFI_POINTER_KIND_MOUSE,
      .position = position,
    };
    input = maplibre_native_ffi_gesture_input_new_pointer_down(&pointer);
  } else {
    const MaplibreNativeFfiGesturePointer pointer = {
      .id = 1, .position = position
    };
    input = maplibre_native_ffi_gesture_input_new_pointer_up(&pointer);
  }
  g_autoptr(GError) error = NULL;
  MaplibreNativeFfiGestureResult* result =
    maplibre_native_ffi_gesture_recognizer_handle(
      recognizer, input, time_ms, &error
    );
  g_assert_no_error(error);
  return result;
}

static void a_gesture_result_lists_its_events_in_order(void) {
  MaplibreNativeFfiRuntime* runtime = create_runtime();
  MaplibreNativeFfiMap* map = create_map(runtime, 0, 64, 64);
  g_autoptr(GError) error = NULL;
  MaplibreNativeFfiGestureRecognizer* recognizer =
    maplibre_native_ffi_map_gesture_recognizer_create(map, NULL, &error);
  g_assert_no_error(error);
  const double times[] = {0, 50, 150};
  for (guint index = 0; index < G_N_ELEMENTS(times); index++) {
    g_autoptr(MaplibreNativeFfiGestureResult) result =
      click(recognizer, index % 2 == 0, times[index]);
  }

  // The second click's lift reports a tap, then a double tap.
  g_autoptr(MaplibreNativeFfiGestureResult) result =
    click(recognizer, FALSE, 200);
  GPtrArray* events = maplibre_native_ffi_gesture_result_get_events(result);
  g_assert_cmpuint(events->len, ==, 2);
  g_assert_true(maplibre_native_ffi_gesture_event_is_tap(events->pdata[0]));
  g_assert_true(
    maplibre_native_ffi_gesture_event_is_double_tap(events->pdata[1])
  );
  const MaplibreNativeFfiGestureTap* tap =
    maplibre_native_ffi_gesture_event_get_double_tap(events->pdata[1]);
  g_assert_cmpuint(tap->id, ==, 1);
  g_assert_cmpfloat(tap->position.x, ==, 20);
  g_assert_cmpfloat(tap->position.y, ==, 10);
  g_object_unref(recognizer);
  release_map(map);
  release_runtime(runtime);
}

static void caller_sized_text_returns_all_of_a_long_result(void) {
  GString* text = g_string_new(NULL);
  for (int index = 0; index < 600; index++) g_string_append_c(text, 'a');
  g_autofree char* literal =
    g_strdup_printf("[\"literal\", \"%s\"]", text->str);
  g_autoptr(MaplibreNativeFfiJsonValue) json =
    maplibre_native_ffi_json_value_new_text(literal);
  g_autoptr(GError) error = NULL;
  g_autoptr(MaplibreNativeFfiStyleExpression) expression =
    maplibre_native_ffi_style_expression_create(json, NULL, &error);
  g_assert_no_error(error);
  g_autofree char* result =
    maplibre_native_ffi_style_expression_evaluate(expression, NULL, &error);
  g_assert_no_error(error);
  g_autofree char* expected = g_strdup_printf("\"%s\"", text->str);
  g_assert_cmpstr(result, ==, expected);
  g_string_free(text, TRUE);
}

typedef struct {
  guint64 map;
  GThread* thread;
  gboolean style_loaded;
  gboolean other_thread;
  gboolean freed;
  int frees;
} EventCase;

static void on_events(GPtrArray* events, gpointer user_data) {
  EventCase* state = user_data;
  if (g_thread_self() != state->thread) state->other_thread = TRUE;
  for (guint index = 0; index < events->len; index++) {
    const MaplibreNativeFfiRuntimeEvent* event = events->pdata[index];
    if (
      maplibre_native_ffi_runtime_event_get_source(event) == state->map &&
      maplibre_native_ffi_runtime_event_get_event_type(event) ==
        MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_MAP_STYLE_LOADED
    ) {
      state->style_loaded = TRUE;
    }
  }
}

static void count_free(gpointer user_data) {
  EventCase* state = user_data;
  state->frees++;
  state->freed = TRUE;
}

static void events_reach_the_handler_on_the_main_context(void) {
  EventCase state = {.thread = g_thread_self()};
  MaplibreNativeFfiRuntime* runtime = create_runtime();
  g_autoptr(MaplibreNativeFfiRuntimeEventHandler) handler =
    maplibre_native_ffi_runtime_event_handler_new();
  maplibre_native_ffi_runtime_event_handler_set_callback(
    handler, on_events, &state, count_free
  );
  maplibre_native_ffi_runtime_set_event_handler_async(
    runtime, handler, NULL, NULL
  );
  g_clear_pointer(&handler, maplibre_native_ffi_runtime_event_handler_free);
  MaplibreNativeFfiMap* map = create_map(
    runtime, MAPLIBRE_NATIVE_FFI_RUNTIME_EVENT_FLAG_MAP_STYLE_LOADED, 64, 64
  );
  state.map = maplibre_native_ffi_map_get_id(map);
  set_style(map, empty_style);
  wait_for(&state.style_loaded, "a style loaded event");
  g_assert_false(state.other_thread);

  Pending pending = {0};
  maplibre_native_ffi_runtime_set_event_handler_async(
    runtime, NULL, store_result, &pending
  );
  g_autoptr(GAsyncResult) result = take(&pending, "a cleared handler");
  g_autoptr(GError) error = NULL;
  g_autoptr(MaplibreNativeFfiCommandCompletion) completion =
    maplibre_native_ffi_runtime_set_event_handler_finish(
      runtime, result, &error
    );
  g_assert_no_error(error);
  // Native code releases the replaced handler, which frees its data once.
  wait_for(&state.freed, "the handler's data to be freed");
  g_assert_cmpint(state.frees, ==, 1);
  release_map(map);
  release_runtime(runtime);
  g_assert_cmpint(state.frees, ==, 1);
}

static void count(gpointer user_data) { (*(int*)user_data)++; }

static void never_called(GPtrArray* events, gpointer user_data) {
  (void)events;
  (void)user_data;
  g_assert_not_reached();
}

static void a_rejected_call_frees_its_registrations(void) {
  int frees = 0;
  MaplibreNativeFfiRuntime* runtime = create_runtime();
  Pending pending = {0};
  maplibre_native_ffi_runtime_release_async(runtime, store_result, &pending);
  g_autoptr(GAsyncResult) released = take(&pending, "a release");
  g_assert_true(
    maplibre_native_ffi_runtime_release_finish(runtime, released, NULL)
  );

  MaplibreNativeFfiRuntimeEventHandler* handler =
    maplibre_native_ffi_runtime_event_handler_new();
  maplibre_native_ffi_runtime_event_handler_set_callback(
    handler, never_called, &frees, count
  );
  maplibre_native_ffi_runtime_set_event_handler_async(
    runtime, handler, store_result, &pending
  );
  g_autoptr(GAsyncResult) result = take(&pending, "a rejected handler");
  g_autoptr(GError) error = NULL;
  g_assert_null(maplibre_native_ffi_runtime_set_event_handler_finish(
    runtime, result, &error
  ));
  g_assert_error(
    error, MAPLIBRE_NATIVE_FFI_ERROR, MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT
  );
  // Only the handler's own reference keeps the data now.
  g_assert_cmpint(frees, ==, 0);
  maplibre_native_ffi_runtime_event_handler_free(handler);
  g_assert_cmpint(frees, ==, 1);
  g_object_unref(runtime);
}

/** Creates a device of the backend under test, which the library owns. */
static MaplibreNativeFfiGpuDevice* create_device(void) {
  g_autoptr(MaplibreNativeFfiGpuDeviceOptions) options =
    maplibre_native_ffi_gpu_device_options_new();
  maplibre_native_ffi_gpu_device_options_set_backend(options, test_backend);
  g_autoptr(GError) error = NULL;
  MaplibreNativeFfiGpuDevice* device =
    maplibre_native_ffi_gpu_device_create(options, &error);
  g_assert_no_error(error);
  g_autoptr(MaplibreNativeFfiGpuDeviceCapabilities) capabilities =
    maplibre_native_ffi_gpu_device_get_capabilities(device, &error);
  g_assert_no_error(error);
  g_assert_cmpint(capabilities->backend, ==, test_backend);
  return device;
}

#if defined(__linux__)
static void an_exported_ring_converts_its_dma_buf_formats(void) {
  MaplibreNativeFfiRuntime* runtime = create_runtime();
  MaplibreNativeFfiMap* map = create_map(runtime, 0, 64, 48);
  // NV12, which the library never renders, with a linear modifier.
  const MaplibreNativeFfiDmaBufFormat format = {
    .fourcc = 0x3231564e, .modifier = 0
  };
  const MaplibreNativeFfiLogicalSize size = {.width = 64, .height = 48};
  g_autoptr(MaplibreNativeFfiExportedRingTarget) ring = g_object_new(
    MAPLIBRE_NATIVE_FFI_TYPE_EXPORTED_RING_TARGET, "logical-size", &size,
    "texture-count", 3, "export-kinds",
    MAPLIBRE_NATIVE_FFI_GPU_EXPORT_KIND_FLAG_DMA_BUF, NULL
  );
  maplibre_native_ffi_exported_ring_target_set_dma_buf_formats(
    ring, &format, 1
  );
  g_autoptr(MaplibreNativeFfiRenderTarget) render_target =
    maplibre_native_ffi_render_target_new_exported_ring(ring);
  g_autoptr(MaplibreNativeFfiRenderAttachOptions) options = g_object_new(
    MAPLIBRE_NATIVE_FFI_TYPE_RENDER_ATTACH_OPTIONS, "driver",
    MAPLIBRE_NATIVE_FFI_RENDER_DRIVER_CORE_WORKER, NULL
  );
  g_autoptr(MaplibreNativeFfiGpuDevice) device = create_device();
  Pending pending = {0};
  maplibre_native_ffi_map_attach_target_async(
    map, render_target, device, options, store_result, &pending
  );
  g_autoptr(GAsyncResult) result = take(&pending, "a rejected attach");
  g_autoptr(GError) error = NULL;
  g_assert_false(
    maplibre_native_ffi_map_attach_target_finish(map, result, &error)
  );
  g_assert_error(
    error, MAPLIBRE_NATIVE_FFI_ERROR, MAPLIBRE_NATIVE_FFI_ERROR_UNSUPPORTED
  );
  release_map(map);
  release_runtime(runtime);
}
#endif

// A map with an attached render target whose frame wake marks that a frame
// result is queued.
typedef struct {
  MaplibreNativeFfiRuntime* runtime;
  MaplibreNativeFfiMap* map;
  MaplibreNativeFfiGpuDevice* device;
  mln_test_graphics* graphics;
  mln_test_graphics_texture* texture;
  gboolean woken;
  guint64 token;
  GThread* thread;
  gboolean wake_elsewhere;
  int serviced;
} Target;

static void on_frame(gpointer user_data) {
  Target* target = user_data;
  if (g_thread_self() != target->thread) target->wake_elsewhere = TRUE;
  target->woken = TRUE;
}

static void on_driver_work(gpointer user_data) {
  Target* target = user_data;
  if (target->map == NULL) return;
  g_autoptr(GError) error = NULL;
  maplibre_native_ffi_map_service_driver_work(target->map, &error);
  g_assert_no_error(error);
  target->serviced++;
}

static MaplibreNativeFfiRenderAttachOptions* attach_options(
  Target* target, MaplibreNativeFfiRenderDriverKind driver
) {
  g_autoptr(MaplibreNativeFfiWake) frame = maplibre_native_ffi_wake_new();
  maplibre_native_ffi_wake_set_callback(frame, on_frame, target, NULL);
  // Construction properties reach native code: the attach takes the driver.
  MaplibreNativeFfiRenderAttachOptions* options = g_object_new(
    MAPLIBRE_NATIVE_FFI_TYPE_RENDER_ATTACH_OPTIONS, "driver", driver,
    "frame-wake", frame, NULL
  );
  if (driver == MAPLIBRE_NATIVE_FFI_RENDER_DRIVER_CALLER_GRAPHICS_THREAD) {
    g_autoptr(MaplibreNativeFfiWake) work = maplibre_native_ffi_wake_new();
    maplibre_native_ffi_wake_set_callback(work, on_driver_work, target, NULL);
    g_object_set(options, "driver-work-wake", work, NULL);
  }
  return options;
}

static void attach_target(
  Target* target, const MaplibreNativeFfiRenderTarget* render_target,
  MaplibreNativeFfiRenderAttachOptions* options
) {
  Pending pending = {0};
  maplibre_native_ffi_map_attach_target_async(
    target->map, render_target, target->device, options, store_result, &pending
  );
  g_autoptr(GAsyncResult) result = take(&pending, "an attachment");
  g_autoptr(GError) error = NULL;
  g_assert_true(
    maplibre_native_ffi_map_attach_target_finish(target->map, result, &error)
  );
  g_assert_no_error(error);
}

/** Demands a frame and returns its result once the frame wake reports it. */
static MaplibreNativeFfiRenderFrameResult* render(Target* target) {
  const MaplibreNativeFfiFrameDemand demand = {
    .flags = MAPLIBRE_NATIVE_FFI_FRAME_DEMAND_WAIT_FOR_UPDATE,
    .token = ++target->token,
  };
  g_autoptr(GError) error = NULL;
  g_assert_true(
    maplibre_native_ffi_map_demand_frame(target->map, &demand, &error)
  );
  g_assert_no_error(error);
  for (;;) {
    wait_for(&target->woken, "a frame wake");
    target->woken = FALSE;
    g_autoptr(GPtrArray) results =
      maplibre_native_ffi_map_drain_frame_results(target->map, &error);
    g_assert_no_error(error);
    for (guint index = 0; index < results->len; index++) {
      MaplibreNativeFfiRenderFrameResult* result = results->pdata[index];
      if (
        maplibre_native_ffi_render_frame_result_get_token(result) ==
        demand.token
      ) {
        return maplibre_native_ffi_render_frame_result_copy(result);
      }
    }
  }
}

static void release_target(Target* target) {
  Pending pending = {0};
  maplibre_native_ffi_map_detach_target_async(
    target->map, store_result, &pending
  );
  g_autoptr(GAsyncResult) result = take(&pending, "a target detach");
  g_autoptr(GError) error = NULL;
  g_assert_true(
    maplibre_native_ffi_map_detach_target_finish(target->map, result, &error)
  );
  g_assert_no_error(error);
  g_clear_object(&target->device);
  release_map(target->map);
  release_runtime(target->runtime);
  if (target->texture != NULL) {
    mln_test_graphics_texture_destroy(target->texture);
  }
  if (target->graphics != NULL) mln_test_graphics_destroy(target->graphics);
}

/**
 * Attaches an offscreen image of 32 by 16 on a device of the backend under
 * test.
 */
static void attach_offscreen(Target* target) {
  const MaplibreNativeFfiOffscreenTarget offscreen = {
    .logical_size = {.width = 32, .height = 16}
  };
  g_autoptr(MaplibreNativeFfiRenderTarget) render_target =
    maplibre_native_ffi_render_target_new_offscreen(&offscreen);
  g_autoptr(MaplibreNativeFfiRenderAttachOptions) options =
    attach_options(target, MAPLIBRE_NATIVE_FFI_RENDER_DRIVER_CORE_WORKER);
  target->device = create_device();
  attach_target(target, render_target, options);
}

static void a_map_renders_pixels_that_the_library_reads_back(void) {
  Target target = {.thread = g_thread_self()};
  target.runtime = create_runtime();
  target.map = create_map(target.runtime, 0, 32, 16);
  attach_offscreen(&target);
  set_style(target.map, red_style);
  g_autoptr(GError) error = NULL;

  // A frame may draw before the style's paint applies, so keep rendering
  // until one is red.
  for (;;) {
    g_autoptr(MaplibreNativeFfiRenderFrameResult) frame = render(&target);
    g_assert_cmpint(
      maplibre_native_ffi_render_frame_result_get_disposition(frame), ==,
      MAPLIBRE_NATIVE_FFI_RENDER_RESULT_RENDERED
    );
    Pending pending = {0};
    maplibre_native_ffi_map_read_texture_async(
      target.map, store_result, &pending
    );
    g_autoptr(GAsyncResult) result = take(&pending, "a readback");
    g_autoptr(MaplibreNativeFfiTextureReadbackResult) image =
      maplibre_native_ffi_map_read_texture_finish(target.map, result, &error);
    g_assert_no_error(error);
    const MaplibreNativeFfiTextureImageInfo* info =
      maplibre_native_ffi_texture_readback_result_get_info(image);
    g_assert_cmpuint(info->width, ==, 32);
    g_assert_cmpuint(info->height, ==, 16);
    gsize length = 0;
    const guint8* pixels = g_bytes_get_data(
      maplibre_native_ffi_texture_readback_result_get_data(image), &length
    );
    g_assert_cmpuint(length, ==, info->byte_length);
    const guint8 red[] = {0xff, 0x00, 0x00, 0xff};
    if (memcmp(pixels, red, sizeof red) == 0) break;
  }
  g_assert_false(target.wake_elsewhere);
  release_target(&target);
}

typedef struct {
  GThread* thread;
  gboolean fetched;
  gboolean delivered;
  gboolean on_main_context;
  char* source_id;
} SourceCase;

static void fetch_tile(
  MaplibreNativeFfiPluginTileFetchInfo* info,
  MaplibreNativeFfiTileRequest* request, gpointer user_data
) {
  SourceCase* state = user_data;
  g_autoptr(MaplibreNativeFfiJsonValue) world =
    maplibre_native_ffi_json_value_new_text(
      "{\"type\":\"FeatureCollection\",\"features\":[]}"
    );
  g_autoptr(MaplibreNativeFfiPluginTileJson) json = g_object_new(
    MAPLIBRE_NATIVE_FFI_TYPE_PLUGIN_TILE_JSON, "json", world, NULL
  );
  g_autoptr(MaplibreNativeFfiPluginTileResponse) response =
    maplibre_native_ffi_plugin_tile_response_new_geojson(json);
  g_autoptr(GError) error = NULL;
  const gboolean delivered =
    maplibre_native_ffi_tile_request_deliver(request, response, &error);
  if (state->fetched) return;
  state->fetched = TRUE;
  state->delivered = delivered && error == NULL;
  state->on_main_context = g_thread_self() == state->thread;
  state->source_id =
    g_strdup(maplibre_native_ffi_plugin_tile_fetch_info_get_source_id(info));
}

/**
 * Builds a registry with the built-ins and a geometry source type named
 * `test-geometry` whose tile requests `fetch_tile` answers.
 */
static MaplibreNativeFfiRegistry* create_source_registry(SourceCase* state) {
  g_autoptr(GError) error = NULL;
  g_autoptr(MaplibreNativeFfiRegistryBuilder) builder =
    maplibre_native_ffi_registry_builder_create(TRUE, &error);
  g_assert_no_error(error);
  g_autoptr(MaplibreNativeFfiPluginGeometrySourceOptions) geometry =
    maplibre_native_ffi_plugin_geometry_source_options_new();
  g_autoptr(MaplibreNativeFfiPluginSourceKindOptions) kind =
    maplibre_native_ffi_plugin_source_kind_options_new_geometry(geometry);
  g_autoptr(MaplibreNativeFfiPluginSourceTypeOptions) options = g_object_new(
    MAPLIBRE_NATIVE_FFI_TYPE_PLUGIN_SOURCE_TYPE_OPTIONS, "name",
    "test-geometry", "kind-options", kind, NULL
  );
  g_autoptr(MaplibreNativeFfiPluginSourceHandler) handler =
    maplibre_native_ffi_plugin_source_handler_new();
  maplibre_native_ffi_plugin_source_handler_set_fetch_tile(
    handler, fetch_tile, state, NULL
  );
  g_assert_true(maplibre_native_ffi_registry_builder_register_source_type(
    builder, options, handler, &error
  ));
  g_assert_no_error(error);
  MaplibreNativeFfiRegistry* registry =
    maplibre_native_ffi_registry_builder_build(builder, &error);
  g_assert_no_error(error);
  return registry;
}

static void a_plugin_source_answers_its_tile_requests_on_the_main_context(
  void
) {
  SourceCase state = {.thread = g_thread_self()};
  Target target = {.thread = g_thread_self()};
  {
    g_autoptr(MaplibreNativeFfiRuntimeOptions) options =
      maplibre_native_ffi_runtime_options_new();
    // The options hold the registry for the runtime's creation.
    MaplibreNativeFfiRegistry* registry = create_source_registry(&state);
    maplibre_native_ffi_runtime_options_set_registry(options, registry);
    g_object_unref(registry);
    g_autoptr(GError) error = NULL;
    target.runtime = maplibre_native_ffi_runtime_create(options, &error);
    g_assert_no_error(error);
  }
  target.map = create_map(target.runtime, 0, 32, 16);
  attach_offscreen(&target);
  set_style(
    target.map,
    "{\"version\":8,\"sources\":{\"plugin\":{\"type\":\"test-geometry\"}},"
    "\"layers\":[{\"id\":\"dots\",\"type\":\"circle\",\"source\":"
    "\"plugin\"}]}"
  );
  // The map asks for its tiles as it renders.
  while (!state.fetched) {
    g_autoptr(MaplibreNativeFfiRenderFrameResult) frame = render(&target);
  }
  g_assert_cmpstr(state.source_id, ==, "plugin");
  g_assert_true(state.on_main_context);
  g_assert_true(state.delivered);
  release_target(&target);
  g_free(state.source_id);
}

static void attach_borrowed(Target* target, uint32_t backend) {
  target->graphics = mln_test_graphics_create(backend);
  g_assert_nonnull(target->graphics);
  if (backend == MLN_TEST_GRAPHICS_BACKEND_EGL) {
    // The map's driver work runs on this thread, which the wake
    // services, so the context is current here.
    g_assert_true(mln_test_graphics_make_current(target->graphics));
  }
  target->texture = mln_test_graphics_texture_create(target->graphics, 32, 16);
  g_assert_nonnull(target->texture);
  mln_test_graphics_texture_info info = {0};
  g_assert_true(mln_test_graphics_texture_get_info(target->texture, &info));
  mln_test_graphics_context context = {0};
  g_assert_true(mln_test_graphics_get_context(target->graphics, &context));
  const MaplibreNativeFfiLogicalSize size = {.width = 32, .height = 16};
  g_autoptr(GError) error = NULL;
  g_autoptr(MaplibreNativeFfiRenderTarget) render_target = NULL;
  g_autoptr(MaplibreNativeFfiRenderAttachOptions) options = NULL;
  if (backend == MLN_TEST_GRAPHICS_BACKEND_VULKAN) {
    options =
      attach_options(target, MAPLIBRE_NATIVE_FFI_RENDER_DRIVER_CORE_WORKER);
    g_autoptr(MaplibreNativeFfiVulkanContextDescriptor) vulkan = g_object_new(
      MAPLIBRE_NATIVE_FFI_TYPE_VULKAN_CONTEXT_DESCRIPTOR, "instance",
      context.vulkan_instance, "physical-device",
      context.vulkan_physical_device, "device", context.vulkan_device,
      "graphics-queue", context.vulkan_queue, "graphics-queue-family-index",
      context.vulkan_queue_family_index, "get-instance-proc-addr",
      context.vulkan_get_instance_proc_addr, "get-device-proc-addr",
      context.vulkan_get_device_proc_addr, NULL
    );
    g_autoptr(MaplibreNativeFfiVulkanDeviceDescriptor) device = g_object_new(
      MAPLIBRE_NATIVE_FFI_TYPE_VULKAN_DEVICE_DESCRIPTOR, "context", vulkan, NULL
    );
    g_autoptr(MaplibreNativeFfiGpuDeviceDescriptor) descriptor =
      maplibre_native_ffi_gpu_device_descriptor_new_vulkan(device);
    target->device = maplibre_native_ffi_gpu_device_wrap(descriptor, &error);
    g_assert_no_error(error);
    MaplibreNativeFfiVulkanBorrowedTexture texture = {
      .image = info.vulkan_image, .image_view = info.vulkan_image_view
    };
    g_autoptr(MaplibreNativeFfiVulkanBorrowedTexturesTarget) ring =
      g_object_new(
        MAPLIBRE_NATIVE_FFI_TYPE_VULKAN_BORROWED_TEXTURES_TARGET,
        "logical-size", &size, "physical-width", info.width, "physical-height",
        info.height, "format", info.format, "final-layout",
        info.vulkan_final_layout, NULL
      );
    maplibre_native_ffi_vulkan_borrowed_textures_target_set_textures(
      ring, &texture, 1
    );
    render_target =
      maplibre_native_ffi_render_target_new_vulkan_borrowed_textures(ring);
  } else {
    options = attach_options(
      target, MAPLIBRE_NATIVE_FFI_RENDER_DRIVER_CALLER_GRAPHICS_THREAD
    );
    g_autoptr(MaplibreNativeFfiEglContextDescriptor) egl = g_object_new(
      MAPLIBRE_NATIVE_FFI_TYPE_EGL_CONTEXT_DESCRIPTOR, "display",
      context.egl_display, "config", context.egl_config, "share-context",
      context.egl_context, "get-proc-address", context.get_proc_address, NULL
    );
    g_autoptr(MaplibreNativeFfiGpuDeviceDescriptor) descriptor =
      maplibre_native_ffi_gpu_device_descriptor_new_egl(egl);
    target->device = maplibre_native_ffi_gpu_device_wrap(descriptor, &error);
    g_assert_no_error(error);
    guint32 texture = info.opengl_texture;
    g_autoptr(MaplibreNativeFfiOpenGlBorrowedTexturesTarget) ring =
      g_object_new(
        MAPLIBRE_NATIVE_FFI_TYPE_OPEN_GL_BORROWED_TEXTURES_TARGET,
        "logical-size", &size, "physical-width", info.width, "physical-height",
        info.height, "target", info.opengl_target, NULL
      );
    maplibre_native_ffi_open_gl_borrowed_textures_target_set_textures(
      ring, &texture, 1
    );
    render_target =
      maplibre_native_ffi_render_target_new_open_gl_borrowed_textures(ring);
  }
  attach_target(target, render_target, options);
}

static void a_borrowed_texture_target_lends_its_frames(void) {
  uint32_t backend = 0;
  if (test_backend == MAPLIBRE_NATIVE_FFI_RENDER_BACKEND_VULKAN) {
    backend = MLN_TEST_GRAPHICS_BACKEND_VULKAN;
  } else if (test_backend == MAPLIBRE_NATIVE_FFI_RENDER_BACKEND_OPEN_GL) {
    backend = MLN_TEST_GRAPHICS_BACKEND_EGL;
  } else {
    g_test_skip("the suite borrows only Vulkan and EGL textures");
    return;
  }
  Target target = {.thread = g_thread_self()};
  target.runtime = create_runtime();
  target.map = create_map(target.runtime, 0, 32, 16);
  attach_borrowed(&target, backend);
  set_style(target.map, red_style);
  g_autoptr(GError) error = NULL;
  g_autoptr(MaplibreNativeFfiAcquiredFrame) frame = NULL;
  while (frame == NULL) {
    g_autoptr(MaplibreNativeFfiRenderFrameResult) result = render(&target);
    frame = maplibre_native_ffi_map_acquire_frame(target.map, &error);
    g_assert_no_error(error);
  }
  g_autoptr(MaplibreNativeFfiRenderFrameResult) result =
    maplibre_native_ffi_acquired_frame_get_result(frame, &error);
  g_assert_no_error(error);
  g_assert_cmpint(
    maplibre_native_ffi_render_frame_result_get_disposition(result), ==,
    MAPLIBRE_NATIVE_FFI_RENDER_RESULT_RENDERED
  );
  mln_test_graphics_texture_info info = {0};
  g_assert_true(mln_test_graphics_texture_get_info(target.texture, &info));
  if (backend == MLN_TEST_GRAPHICS_BACKEND_VULKAN) {
    g_autoptr(MaplibreNativeFfiAcquiredFrameTexture) texture =
      maplibre_native_ffi_acquired_frame_get_texture(
        frame, MAPLIBRE_NATIVE_FFI_ACQUIRED_FRAME_TEXTURE_KIND_VULKAN, &error
      );
    g_assert_no_error(error);
    g_assert_true(
      maplibre_native_ffi_acquired_frame_texture_is_vulkan(texture)
    );
    MaplibreNativeFfiVulkanTextureFrame* vulkan =
      maplibre_native_ffi_acquired_frame_texture_get_vulkan(texture);
    g_assert_cmpuint(
      maplibre_native_ffi_vulkan_texture_frame_get_image(vulkan), ==,
      info.vulkan_image
    );
  } else {
    g_autoptr(MaplibreNativeFfiAcquiredFrameTexture) texture =
      maplibre_native_ffi_acquired_frame_get_texture(
        frame, MAPLIBRE_NATIVE_FFI_ACQUIRED_FRAME_TEXTURE_KIND_OPEN_GL, &error
      );
    g_assert_no_error(error);
    g_assert_true(
      maplibre_native_ffi_acquired_frame_texture_is_open_gl(texture)
    );
    MaplibreNativeFfiOpenGlTextureFrame* open_gl =
      maplibre_native_ffi_acquired_frame_texture_get_open_gl(texture);
    g_assert_cmpuint(open_gl->texture, ==, info.opengl_texture);
  }
  const MaplibreNativeFfiGpuSync done = {
    .kind = MAPLIBRE_NATIVE_FFI_GPU_SYNC_CPU_COMPLETE
  };
  // The frame lends its producer's sync, as it lends its texture.
  g_autoptr(MaplibreNativeFfiGpuSync) producer =
    maplibre_native_ffi_acquired_frame_get_producer_sync(frame, &error);
  g_assert_no_error(error);
  g_assert_true(
    maplibre_native_ffi_acquired_frame_release(frame, &done, &error)
  );
  g_assert_no_error(error);
  // A released frame's object no longer holds it.
  g_assert_false(
    maplibre_native_ffi_acquired_frame_release(frame, &done, &error)
  );
  g_assert_error(
    error, MAPLIBRE_NATIVE_FFI_ERROR, MAPLIBRE_NATIVE_FFI_ERROR_INVALID_ARGUMENT
  );
  g_clear_object(&frame);
  if (backend == MLN_TEST_GRAPHICS_BACKEND_EGL) {
    g_assert_cmpint(target.serviced, >, 0);
  }
  release_target(&target);
}

static void a_releasing_map_takes_driver_work_until_it_ends(void) {
  if (test_backend != MAPLIBRE_NATIVE_FFI_RENDER_BACKEND_OPEN_GL) {
    g_test_skip("only an OpenGL target is driven by the caller");
    return;
  }
  Target target = {.thread = g_thread_self()};
  target.runtime = create_runtime();
  target.map = create_map(target.runtime, 0, 32, 16);
  attach_borrowed(&target, MLN_TEST_GRAPHICS_BACKEND_EGL);
  MaplibreNativeFfiMap* map = g_steal_pointer(&target.map);
  Pending pending = {0};
  maplibre_native_ffi_map_release_async(map, store_result, &pending);
  // The release finishes in driver work on this thread.
  g_autoptr(GError) error = NULL;
  g_assert_true(maplibre_native_ffi_map_service_driver_work(map, &error));
  g_assert_no_error(error);
  while (maplibre_native_ffi_map_service_driver_work(map, &error)) {
    g_main_context_iteration(NULL, FALSE);
  }
  g_assert_error(
    error, MAPLIBRE_NATIVE_FFI_ERROR, MAPLIBRE_NATIVE_FFI_ERROR_INVALID_STATE
  );
  g_clear_error(&error);
  g_autoptr(GAsyncResult) result = take(&pending, "a map release");
  g_assert_true(maplibre_native_ffi_map_release_finish(map, result, &error));
  g_assert_no_error(error);
  g_object_unref(map);
  g_object_unref(target.device);
  release_runtime(target.runtime);
  mln_test_graphics_texture_destroy(target.texture);
  mln_test_graphics_destroy(target.graphics);
}

/** Reads the backend under test, which the library must carry. */
static MaplibreNativeFfiRenderBackend read_test_backend(void) {
  static const struct {
    const char* name;
    MaplibreNativeFfiRenderBackend backend;
    MaplibreNativeFfiRenderBackendFlag flag;
  } backends[] = {
    {"metal", MAPLIBRE_NATIVE_FFI_RENDER_BACKEND_METAL,
     MAPLIBRE_NATIVE_FFI_RENDER_BACKEND_FLAG_METAL},
    {"vulkan", MAPLIBRE_NATIVE_FFI_RENDER_BACKEND_VULKAN,
     MAPLIBRE_NATIVE_FFI_RENDER_BACKEND_FLAG_VULKAN},
    {"opengl", MAPLIBRE_NATIVE_FFI_RENDER_BACKEND_OPEN_GL,
     MAPLIBRE_NATIVE_FFI_RENDER_BACKEND_FLAG_OPEN_GL},
  };
  const char* name = g_getenv("MLN_FFI_TEST_BACKEND");
  if (name == NULL) {
    g_error("MLN_FFI_TEST_BACKEND must name the backend under test");
  }
  for (gsize index = 0; index < G_N_ELEMENTS(backends); index++) {
    if (g_strcmp0(name, backends[index].name) != 0) continue;
    g_autoptr(GError) error = NULL;
    g_autoptr(MaplibreNativeFfiLibraryCapabilities) capabilities =
      maplibre_native_ffi_get_library_capabilities(&error);
    g_assert_no_error(error);
    if (!(capabilities->render_backends & backends[index].flag)) {
      g_error("the library lacks the %s backend under test", name);
    }
    return backends[index].backend;
  }
  g_error(
    "MLN_FFI_TEST_BACKEND names no backend the suite draws with: %s", name
  );
}

int main(int argc, char** argv) {
  g_test_init(&argc, &argv, NULL);
  test_backend = read_test_backend();
  g_test_message(
    "Rendering with the %s backend", g_getenv("MLN_FFI_TEST_BACKEND")
  );
  g_test_add_func(
    "/errors/a-failed-status-is-an-error-of-the-domain",
    a_failed_status_is_an_error_of_the_domain
  );
  g_test_add_func(
    "/completions/finish-on-the-context-that-started-them",
    a_completion_finishes_on_the_context_that_started_it
  );
  g_test_add_func(
    "/completions/a-command-without-a-callback-still-applies",
    a_command_without_a_callback_still_applies
  );
  g_test_add_func(
    "/handles/a-map-is-ready-to-every-wait", a_map_is_ready_to_every_wait
  );
  g_test_add_func(
    "/handles/a-map-keeps-its-runtime-alive", a_map_keeps_its_runtime_alive
  );
  g_test_add_func(
    "/values/a-holder-copies-its-members", a_holder_copies_its_members
  );
  g_test_add_func(
    "/values/an-option-is-unset-until-a-property-sets-it",
    an_option_is_unset_until_a_property_sets_it
  );
  g_test_add_func(
    "/values/a-bulk-conversion-returns-every-result",
    a_bulk_conversion_returns_every_result
  );
  g_test_add_func(
    "/values/an-overlong-projection-name-is-rejected",
    an_overlong_projection_name_is_rejected
  );
  g_test_add_func(
    "/values/an-inline-array-takes-up-to-its-capacity-of-items",
    an_inline_array_takes_up_to_its_capacity_of_items
  );
  g_test_add_func(
    "/values/a-gesture-result-lists-its-events-in-order",
    a_gesture_result_lists_its_events_in_order
  );
  g_test_add_func(
    "/values/caller-sized-text-returns-all-of-a-long-result",
    caller_sized_text_returns_all_of_a_long_result
  );
  g_test_add_func(
    "/callbacks/events-reach-the-handler-on-the-main-context",
    events_reach_the_handler_on_the_main_context
  );
  g_test_add_func(
    "/callbacks/a-rejected-call-frees-its-registrations",
    a_rejected_call_frees_its_registrations
  );
#if defined(__linux__)
  g_test_add_func(
    "/render/an-exported-ring-converts-its-dma-buf-formats",
    an_exported_ring_converts_its_dma_buf_formats
  );
#endif
  g_test_add_func(
    "/render/a-map-renders-pixels-that-the-library-reads-back",
    a_map_renders_pixels_that_the_library_reads_back
  );
  g_test_add_func(
    "/render/a-plugin-source-answers-its-tile-requests-on-the-main-context",
    a_plugin_source_answers_its_tile_requests_on_the_main_context
  );
  g_test_add_func(
    "/render/a-borrowed-texture-target-lends-its-frames",
    a_borrowed_texture_target_lends_its_frames
  );
  g_test_add_func(
    "/render/a-releasing-map-takes-driver-work-until-it-ends",
    a_releasing_map_takes_driver_work_until_it_ends
  );
  return g_test_run();
}
