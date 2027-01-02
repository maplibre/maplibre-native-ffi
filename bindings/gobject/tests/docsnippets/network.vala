// Snippets for the docs site's Network page. They compile with the tests,
// which never run them.

using MaplibreNativeFfi;

namespace Network {
	string with_api_key (string url) {
		return url + (url.contains ("?") ? "&" : "?") + "key=my-api-key";
	}

	GLib.Bytes? find_tile (string url) {
		return null;
	}

	string geojson_for_tile (CanonicalTileId tile) {
		return "{\"type\":\"FeatureCollection\",\"features\":[]}";
	}

	public Runtime network_plugin_source () throws GLib.Error {
		// #region plugin-source
		var builder = new RegistryBuilder.create (true);

		var options = new PluginSourceTypeOptions () {
			name = "app-data",
			kind_options = new PluginSourceKindOptions.geometry (
				new PluginGeometrySourceOptions ()
			),
		};
		var handler = new PluginSourceHandler ();
		handler.set_fetch_tile ((info, request) => {
			var json = new PluginTileJson () {
				json = new JsonValue.text (
					geojson_for_tile (info.get_tile_id ())
				),
			};
			try {
				// This call ends the request, whatever it returns.
				request.deliver (new PluginTileResponse.geojson (json));
			} catch (GLib.Error error) {
				warning ("%s", error.message);
			}
		});
		builder.register_source_type (options, handler);

		var registry = builder.build ();
		builder.dispose ();

		var runtime = new Runtime.create (new RuntimeOptions () {
			registry = registry,
		});
		// The runtime keeps its own reference to the registry.
		registry.dispose ();
		// #endregion plugin-source
		return runtime;
	}

	public void network (Runtime runtime) throws GLib.Error {
		// #region rewrite
		var rewrite = new ResourceTransform ();
		rewrite.set_callback ((kind, url, request) => {
			var response = new ResourceTransformResponse ();
			if (url.has_prefix ("https://tiles.example.com/")) {
				response.url = with_api_key (url);
				var header = new HttpHeader () {
					name = "Authorization",
					value = "Bearer my-token",
				};
				response.set_headers ({ header });
			}
			try {
				request.complete (response);
			} catch (GLib.Error error) {
				warning ("%s", error.message);
			}
		});
		runtime.set_resource_transform_async.begin (rewrite);
		// #endregion rewrite

		// #region provider
		var route = new ResourceRoute () {
			kinds = ResourceKindFlag.TILE,
			url_prefix = "app://tiles/",
		};
		var provider = new ResourceProvider ();
		provider.set_routes ({ route });
		provider.set_callback ((request, handle) => {
			var tile = find_tile (request.get_requested_url ());
			var response = new ResourceResponse () {
				status = ResourceResponseStatus.NO_CONTENT,
			};
			if (tile != null) {
				response.status = ResourceResponseStatus.OK;
				response.bytes = tile;
			}
			try {
				handle.complete (response);
			} catch (GLib.Error error) {
				warning ("%s", error.message);
			}
		});
		runtime.set_resource_provider_async.begin (provider);
		// #endregion provider

		// #region status
		set_network_mode (NetworkMode.OFFLINE);

		// Later, to resume following OS reachability:
		set_network_mode (NetworkMode.AUTOMATIC);
		// #endregion status
	}
}
