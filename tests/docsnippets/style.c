// Snippets for the docs site's Style page. The native build compiles
// them and never runs them.

#include <maplibre_native_c.h>
#include <stddef.h>
#include <stdint.h>

static mln_map map = MLN_HANDLE_NULL;

static mln_premultiplied_rgba8_image draw_image(
  mln_buffer_view image_id
) {
  (void)image_id;
  static const uint8_t pixel[4] = {255, 0, 0, 255};
  const mln_premultiplied_rgba8_image image = {
    .size = sizeof(mln_premultiplied_rgba8_image),
    .width = 1,
    .height = 1,
    .stride = 4,
    .pixels = pixel,
    .byte_length = sizeof(pixel),
  };
  return image;
}

static void add_sources_and_layers(void) {}

// #region load
static void on_style_loaded(
  void*, const mln_completion_result* result
) {
  if (result->status == MLN_STATUS_OK) {
    add_sources_and_layers();
  }
}
// #endregion load

void mln_doc_style(const uint8_t* pixels);

// pixels holds 16 x 16 premultiplied RGBA pixels.
void mln_doc_style(const uint8_t* pixels) {
  // #region load
  const mln_completion loaded = {
    .size = sizeof(mln_completion), .callback = on_style_loaded
  };
  const mln_json_document style = {
    .size = sizeof(mln_json_document),
    .kind = MLN_JSON_DOCUMENT_KIND_URL,
    .data.url = mln_buffer_view_from_cstr(
      "https://demotiles.maplibre.org/style.json"
    ),
  };
  mln_map_set_style(map, &style, &loaded, NULL);
  // #endregion load

  // #region add
  const mln_json_value source = mln_json_value_from_cstr(
    "{\"type\":\"raster\",\"tileSize\":256,"
    "\"tiles\":[\"https://tiles.example.com/{z}/{x}/{y}.png\"]}"
  );
  mln_map_add_style_source_json(
    map, mln_buffer_view_from_cstr("satellite"), &source, NULL, NULL
  );

  // Draw the layer under the "countries-label" layer.
  const mln_json_value layer = mln_json_value_from_cstr(
    "{\"id\":\"satellite\",\"type\":\"raster\",\"source\":"
    "\"satellite\"}"
  );
  mln_map_add_style_layer_json(
    map, &layer, mln_buffer_view_from_cstr("countries-label"), NULL,
    NULL
  );
  // #endregion add

  // #region geojson
  const mln_json_value points = mln_json_value_from_cstr(
    "{\"type\":\"geojson\","
    "\"data\":{\"type\":\"FeatureCollection\",\"features\":[]}}"
  );
  mln_map_add_style_source_json(
    map, mln_buffer_view_from_cstr("points"), &points, NULL, NULL
  );
  const mln_json_document point = {
    .size = sizeof(mln_json_document),
    .kind = MLN_JSON_DOCUMENT_KIND_TEXT,
    .data.text = mln_buffer_view_from_cstr(
      "{\"type\":\"Point\",\"coordinates\":[-122.4,37.8]}"
    ),
  };
  mln_map_set_geo_json_source_data(
    map, mln_buffer_view_from_cstr("points"), &point, NULL, NULL
  );
  // #endregion geojson

  // #region set-property
  const mln_buffer_view satellite =
    mln_buffer_view_from_cstr("satellite");
  const mln_buffer_view boundaries =
    mln_buffer_view_from_cstr("countries-boundary");
  const mln_json_value hidden = mln_json_value_from_cstr("\"none\"");
  const mln_json_value color = mln_json_value_from_cstr(
    "[\"interpolate\",[\"linear\"],[\"zoom\"],5,\"#9cf\",12,\"#06c\"]"
  );

  // Show both changes in the same frame.
  mln_map_begin_command_group(map, NULL, NULL);
  mln_map_set_style_layer_property(
    map, satellite, mln_buffer_view_from_cstr("visibility"), &hidden,
    NULL, NULL
  );
  mln_map_set_style_layer_property(
    map, boundaries, mln_buffer_view_from_cstr("line-color"), &color,
    NULL, NULL
  );
  mln_map_end_command_group(map, NULL, NULL);
  // #endregion set-property

  // #region image
  const mln_premultiplied_rgba8_image image = {
    .size = sizeof(mln_premultiplied_rgba8_image),
    .width = 16,
    .height = 16,
    .stride = 16 * 4,
    .pixels = pixels,
    .byte_length = 16 * 16 * 4,
  };
  mln_map_set_style_image(
    map, mln_buffer_view_from_cstr("marker"), &image, NULL, NULL, NULL
  );

  const mln_json_value markers = mln_json_value_from_cstr(
    "{\"id\":\"markers\",\"type\":\"symbol\",\"source\":\"points\","
    "\"layout\":{\"icon-image\":\"marker\"}}"
  );
  mln_map_add_style_layer_json(
    map, &markers, (mln_buffer_view){0}, NULL, NULL
  );
  // #endregion image
}

// #region missing-image
static void on_events(
  void* user_data, const mln_event_batch_view* batch
) {
  (void)user_data;
  for (size_t i = 0; i < batch->event_count; i++) {
    const mln_runtime_event* event = MLN_STRIDED_AT(
      mln_runtime_event, batch->events, batch->event_size, i
    );
    if (
      event->source != map ||
      event->type != MLN_RUNTIME_EVENT_MAP_STYLE_IMAGE_MISSING
    ) {
      continue;
    }
    const mln_buffer_view id = event->payload.style_image.image_id;
    const mln_premultiplied_rgba8_image image = draw_image(id);
    mln_map_set_style_image(map, id, &image, NULL, NULL, NULL);
  }
}
// #endregion missing-image

void mln_doc_style_events(mln_runtime runtime);

void mln_doc_style_events(mln_runtime runtime) {
  const mln_runtime_event_handler handler = {
    .size = sizeof(mln_runtime_event_handler),
    .callback = on_events,
  };
  mln_runtime_set_event_handler(runtime, &handler, NULL, NULL);
}
