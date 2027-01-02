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
	// #region rewrite
	rewrite := maplibre.ResourceTransform{
		Callback: func(
			_ maplibre.ResourceKind,
			url string,
			request *maplibre.ResourceTransformRequestHandle,
		) {
			response := &maplibre.ResourceTransformResponse{}
			if strings.HasPrefix(url, "https://tiles.example.com/") {
				response.URL = withAPIKey(url)
				response.Headers = []maplibre.HTTPHeader{{
					Name:  "Authorization",
					Value: "Bearer my-token",
				}}
			}
			// The answer ends the request whatever it returns. A failed
			// one fails the request.
			if err := request.Complete(response); err != nil {
				log.Print(err)
			}
		},
	}
	err := runtime.Discarding().SetResourceTransform(&rewrite)
	if err != nil {
		return err
	}
	// #endregion rewrite

	// #region provider
	provider := maplibre.ResourceProvider{
		Routes: []maplibre.ResourceRoute{{
			Kinds:     maplibre.ResourceKindFlagTile,
			URLPrefix: "app://tiles/",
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
	err = runtime.Discarding().SetResourceProvider(&provider)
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
	builder, err := maplibre.NewRegistryBuilder(true)
	if err != nil {
		return nil, err
	}
	defer builder.Dispose()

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
				Value: maplibre.PluginTileJSON{
					JSON: maplibre.JSONValueTextVariant{
						Value: geojsonForTile(info.TileID),
					},
				},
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
	defer registry.Dispose()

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
