// Snippets for the docs site's Network page. They compile with the tests,
// which never run them.
package docsnippets

import (
	"log"
	"strings"

	"maplibre.org/maplibre-native-ffi/bindings/go/maplibre"
)

func withAPIKey(url string) string {
	if strings.Contains(url, "?") {
		return url + "&key=my-api-key"
	}
	return url + "?key=my-api-key"
}

func findTile(url string) []byte { return nil }

func geojsonForTile(tile maplibre.CanonicalTileID) string {
	return `{"type": "FeatureCollection", "features": []}`
}

func network(runtime *maplibre.RuntimeHandle) error {
	// #region headers
	headers := maplibre.HTTPHeaderTransform{
		Rules: []maplibre.HTTPHeaderRule{{
			Flags: maplibre.URLMatchFlagGlob,
			URL:   "https://tiles.example.com/**",
			Headers: []maplibre.HTTPHeader{{
				Name:  "Authorization",
				Value: "Bearer my-token",
			}},
		}},
	}
	err := runtime.Discarding().SetHTTPHeaderTransform(headers)
	if err != nil {
		return err
	}
	// #endregion headers

	// #region query-rules
	keys := maplibre.ResourceTransform{
		Rules: []maplibre.ResourceTransformRule{{
			Flags: maplibre.URLMatchFlagGlob,
			URL:   "https://tiles.example.com/**",
			Parameters: []maplibre.URLQueryParameter{{
				Name:  "key",
				Value: "my-api-key",
			}},
		}},
	}
	err = runtime.Discarding().SetResourceTransform(keys)
	if err != nil {
		return err
	}
	// #endregion query-rules

	// #region rewrite
	rewrite := maplibre.ResourceTransform{
		Callback: func(
			_ maplibre.ResourceKind,
			url string,
			request *maplibre.ResourceTransformRequestHandle,
		) {
			// The answer ends the request whatever it returns. A failed
			// one fails the request.
			if err := request.Complete(withAPIKey(url)); err != nil {
				log.Print(err)
			}
		},
	}
	err = runtime.Discarding().SetResourceTransform(rewrite)
	if err != nil {
		return err
	}
	// #endregion rewrite

	// #region provider
	provider := maplibre.ResourceProvider{
		Routes: []maplibre.ResourceRoute{{
			Kinds: maplibre.ResourceKindFlagTile,
			Flags: maplibre.URLMatchFlagGlob,
			URL:   "app://tiles/**",
		}},
		Callback: func(
			request maplibre.ResourceRequestInfo,
			handle *maplibre.ResourceRequestHandle,
		) {
			response := maplibre.ResourceResponse{
				Status: maplibre.ResourceResponseStatusNoContent,
			}
			if tile := findTile(request.RequestedURL); tile != nil {
				response = maplibre.ResourceResponse{
					Status: maplibre.ResourceResponseStatusOk,
					Bytes:  tile,
				}
			}

			if err := handle.Complete(response); err != nil {
				log.Print(err)
			}
		},
	}
	err = runtime.Discarding().SetResourceProvider(provider)
	if err != nil {
		return err
	}
	// #endregion provider

	// #region status
	err = maplibre.SetNetworkMode(maplibre.NetworkModeOffline)
	if err != nil {
		return err
	}

	// Later, to resume following OS reachability:
	err = maplibre.SetNetworkMode(maplibre.NetworkModeAutomatic)
	if err != nil {
		return err
	}
	// #endregion status
	return nil
}

func networkPluginSource() (*maplibre.RuntimeHandle, error) {
	// #region plugin-source
	builder, err := maplibre.NewRegistryBuilder()
	if err != nil {
		return nil, err
	}
	defer builder.Release()
	err = builder.RegisterBuiltins()
	if err != nil {
		return nil, err
	}

	options := maplibre.PluginSourceTypeOptions{
		Name:        "app-data",
		KindOptions: maplibre.PluginSourceTypeOptionsKindOptionsGeometryVariant{},
	}
	handler := maplibre.PluginSourceHandler{
		FetchTile: func(
			info maplibre.PluginTileFetchInfo,
			request *maplibre.TileRequestHandle,
		) {
			response := maplibre.PluginTileResponseGeojsonVariant{
				Value: maplibre.PluginTileJSON{JSON: geojsonForTile(info.TileID)},
			}
			// This call ends the request, whatever it returns.
			if err := request.Deliver(response); err != nil {
				log.Print(err)
			}
		},
	}
	err = builder.RegisterSourceType(options, handler)
	if err != nil {
		return nil, err
	}

	registry, err := builder.Build()
	if err != nil {
		return nil, err
	}
	// The runtime keeps its own reference to the registry.
	defer registry.Release()

	runtime, err := maplibre.NewRuntime(&maplibre.RuntimeOptions{
		Registry: registry,
	})
	// #endregion plugin-source
	return runtime, err
}

// An example without an output comment compiles but never runs.
func Example_network() {
	_ = network(nil)
	_, _ = networkPluginSource()
}
