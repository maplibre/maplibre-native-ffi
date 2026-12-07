// Snippets for the docs site's Network page. The native build
// compiles them and never runs them.

#include <maplibre_native_c.h>
#include <stddef.h>
#include <stdint.h>
#include <string.h>

static const char api_key_parameter[] = "key=my-api-key";

static mln_buffer_view with_api_key(
  mln_buffer_view url, char* buffer, size_t capacity
) {
  const size_t key_size = sizeof(api_key_parameter) - 1;
  if (url.size + 1 + key_size > capacity) {
    return url;
  }
  memcpy(buffer, url.data, url.size);
  buffer[url.size] =
    memchr(url.data, '?', url.size) == NULL ? '?' : '&';
  memcpy(buffer + url.size + 1, api_key_parameter, key_size);
  return (mln_buffer_view){
    .data = buffer, .size = url.size + 1 + key_size
  };
}

static mln_buffer_view find_tile(mln_buffer_view url) {
  (void)url;
  return (mln_buffer_view){0};
}

static const char* geojson_for_tile(mln_canonical_tile_id tile) {
  (void)tile;
  return "{\"type\":\"FeatureCollection\",\"features\":[]}";
}

// #region rewrite
static void add_api_key(
  void* user_data, mln_resource_kind kind, mln_buffer_view url,
  mln_resource_transform_request request
) {
  (void)user_data;
  (void)kind;
  char buffer[4096];
  mln_buffer_view new_url = with_api_key(url, buffer, sizeof(buffer));
  // The answer ends the request whatever it returns. A failed one
  // fails it.
  mln_resource_transform_request_complete(request, new_url, NULL);
}
// #endregion rewrite

// #region provider
static void serve_tile(
  void* user_data, const mln_resource_request_info* request,
  mln_resource_request handle
) {
  (void)user_data;
  mln_buffer_view tile = find_tile(request->requested_url);

  mln_resource_response response = {
    .size = sizeof(mln_resource_response)
  };
  if (tile.size > 0) {
    response.status = MLN_RESOURCE_RESPONSE_STATUS_OK;
    response.bytes = tile.data;
    response.byte_count = tile.size;
  } else {
    response.status = MLN_RESOURCE_RESPONSE_STATUS_NO_CONTENT;
  }

  mln_resource_request_complete(handle, &response, NULL);
}
// #endregion provider

// #region plugin-source
static void fetch_tile(
  void* user_data, const mln_plugin_tile_fetch_info* info,
  mln_tile_request request
) {
  (void)user_data;
  const mln_plugin_tile_response response = {
    .size = sizeof(mln_plugin_tile_response),
    .kind = MLN_PLUGIN_TILE_RESPONSE_GEOJSON,
    .data.geojson.json =
      mln_buffer_view_from_cstr(geojson_for_tile(info->tile_id)),
  };
  // This call ends the request, whatever it returns.
  mln_tile_request_deliver(request, &response, NULL);
}
// #endregion plugin-source

void mln_doc_network_plugin_source(mln_runtime* out_runtime);

void mln_doc_network_plugin_source(mln_runtime* out_runtime) {
  // #region plugin-source
  mln_registry_builder builder = MLN_HANDLE_NULL;
  mln_registry_builder_create(&builder, NULL);
  mln_registry_builder_register_builtins(builder, NULL);

  const mln_plugin_source_type_options options = {
    .size = sizeof(mln_plugin_source_type_options),
    .name = mln_buffer_view_from_cstr("app-data"),
    .kind = MLN_PLUGIN_SOURCE_KIND_GEOMETRY,
  };
  const mln_plugin_source_handler handler = {
    .size = sizeof(mln_plugin_source_handler),
    .fetch_tile = fetch_tile,
  };
  mln_registry_builder_register_source_type(
    builder, &options, &handler, NULL
  );

  mln_registry registry = MLN_HANDLE_NULL;
  mln_registry_builder_build(builder, &registry, NULL);
  mln_registry_builder_release(builder);

  const mln_runtime_options runtime_options = {
    .size = sizeof(mln_runtime_options),
    .registry = registry,
  };
  mln_runtime_create(&runtime_options, out_runtime, NULL);
  // The runtime keeps its own reference to the registry.
  mln_registry_release(registry);
  // #endregion plugin-source
}

void mln_doc_network(mln_runtime runtime, mln_map map);

void mln_doc_network(mln_runtime runtime, mln_map map) {
  {
    // #region headers
    const mln_http_header header = {
      .name = mln_buffer_view_from_cstr("Authorization"),
      .value = mln_buffer_view_from_cstr("Bearer my-token"),
    };
    const mln_http_header_rule rule = {
      .size = sizeof(mln_http_header_rule),
      .flags = MLN_URL_MATCH_GLOB,
      .url =
        mln_buffer_view_from_cstr("https://tiles.example.com/**"),
      .headers = &header,
      .header_count = 1,
    };
    const mln_http_header_transform transform = {
      .size = sizeof(mln_http_header_transform),
      .rules = &rule,
      .rule_count = 1,
    };

    mln_runtime_set_http_header_transform(
      runtime, &transform, NULL, NULL
    );
    // #endregion headers
  }

  {
    // #region query-rules
    const mln_url_query_parameter key = {
      .name = mln_buffer_view_from_cstr("key"),
      .value = mln_buffer_view_from_cstr("my-api-key"),
    };
    const mln_resource_transform_rule rule = {
      .size = sizeof(mln_resource_transform_rule),
      .flags = MLN_URL_MATCH_GLOB,
      .url =
        mln_buffer_view_from_cstr("https://tiles.example.com/**"),
      .parameters = &key,
      .parameter_count = 1,
    };
    const mln_resource_transform transform = {
      .size = sizeof(mln_resource_transform),
      .rules = &rule,
      .rule_count = 1,
    };

    mln_runtime_set_resource_transform(
      runtime, &transform, NULL, NULL
    );
    // #endregion query-rules
  }

  {
    // #region rewrite
    const mln_resource_transform transform = {
      .size = sizeof(mln_resource_transform),
      .callback = add_api_key,
    };

    mln_runtime_set_resource_transform(
      runtime, &transform, NULL, NULL
    );
    // #endregion rewrite
  }

  {
    // #region provider
    const mln_resource_route route = {
      .size = sizeof(mln_resource_route),
      .kinds = MLN_RESOURCE_KIND_FLAG_TILE,
      .flags = MLN_URL_MATCH_GLOB,
      .url = mln_buffer_view_from_cstr("app://tiles/**"),
    };
    const mln_resource_provider provider = {
      .size = sizeof(mln_resource_provider),
      .callback = serve_tile,
      .routes = &route,
      .route_count = 1,
    };

    mln_runtime_set_resource_provider(runtime, &provider, NULL, NULL);
    // #endregion provider
  }

  // #region status
  mln_network_set_mode(MLN_NETWORK_MODE_OFFLINE, NULL);

  // Later, to resume following OS reachability:
  mln_network_set_mode(MLN_NETWORK_MODE_AUTOMATIC, NULL);
  // #endregion status
}
