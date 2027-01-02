// Snippets for the docs site's Events page. The native build
// compiles them and never runs them.

#include <maplibre_native_c.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

static mln_map map = MLN_HANDLE_NULL;

static void on_style_loaded(void) {}

static void on_loading_failed(mln_buffer_view message) {
  (void)message;
}

static void show_warnings(mln_buffer_view warnings) {
  (void)warnings;
}

// #region handler
static void on_events(
  void* user_data, const mln_event_batch_view* batch
) {
  (void)user_data;
  for (size_t i = 0; i < batch->event_count; i++) {
    const mln_runtime_event* event = MLN_STRIDED_AT(
      mln_runtime_event, batch->events, batch->event_size, i
    );
    if (event->source != map) continue;

    switch (event->type) {
      case MLN_RUNTIME_EVENT_MAP_STYLE_LOADED:
        on_style_loaded();
        break;
      case MLN_RUNTIME_EVENT_MAP_LOADING_FAILED:
        // The message is valid only during this callback.
        on_loading_failed(event->message);
        break;
      default:
        break;
    }
  }
}
// #endregion handler

void mln_doc_events_handler(mln_runtime runtime);

void mln_doc_events_handler(mln_runtime runtime) {
  // #region handler
  mln_runtime_event_handler handler = {
    .size = sizeof(mln_runtime_event_handler),
    .callback = on_events,
  };
  mln_runtime_set_event_handler(runtime, &handler, NULL, NULL);
  // #endregion handler

  // #region mask
  mln_map_create_options map_options = {
    .size = sizeof(mln_map_create_options),
    .fields = MLN_MAP_CREATE_OPTION_EVENT_MASK,
    .initial_extent =
      {.width = 512, .height = 512, .scale_factor = 1.0},
    .event_mask = MLN_RUNTIME_EVENT_FLAG_MAP_STYLE_LOADED |
                  MLN_RUNTIME_EVENT_FLAG_MAP_LOADING_FAILED,
  };
  mln_runtime_create_map(runtime, &map_options, &map, NULL, NULL);
  // #endregion mask
}

// #region warnings
static void on_warnings(
  void* user_data, const mln_completion_result* result
) {
  (void)user_data;
  if (result->status == MLN_STATUS_OK) {
    // The JSON is valid only during this callback.
    const mln_buffer_view* warnings = result->value;
    show_warnings(*warnings);
  }
}
// #endregion warnings

void mln_doc_events_warnings(void);

void mln_doc_events_warnings(void) {
  // #region warnings
  const mln_completion listed = {
    .size = sizeof(mln_completion), .callback = on_warnings
  };
  mln_map_list_style_warnings(map, &listed, NULL);
  // #endregion warnings
}
