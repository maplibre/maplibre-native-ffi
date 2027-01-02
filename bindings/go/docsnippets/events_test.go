// Snippets for the docs site's Events page. They compile with the
// tests, which never run them.
package docsnippets

import (
	"context"

	"maplibre.org/maplibre-native-ffi/bindings/go/maplibre"
)

func onStyleLoaded() {}

func onLoadingFailed(message string) {}

func showWarnings(json string) {}

func events(ctx context.Context, runtime *maplibre.RuntimeHandle) error {
	var m *maplibre.MapHandle

	// #region handler
	// Runs on a library thread.
	handleEvents := func(events []maplibre.RuntimeEvent) {
		for _, event := range events {
			if event.Source != m.ID() {
				continue
			}

			switch event.Type {
			case maplibre.RuntimeEventTypeMapStyleLoaded:
				onStyleLoaded()
			case maplibre.RuntimeEventTypeMapLoadingFailed:
				onLoadingFailed(event.Message)
			}
		}
	}

	err := runtime.Discarding().SetEventHandler(
		&maplibre.RuntimeEventHandler{Callback: handleEvents},
	)
	if err != nil {
		return err
	}
	// #endregion handler

	// #region mask
	m, created, err := runtime.CreateMap(maplibre.MapCreateOptions{
		InitialExtent: maplibre.LogicalExtent{
			Width: 512, Height: 512, ScaleFactor: 1,
		},
		EventMask: new(maplibre.RuntimeEventFlagMapStyleLoaded |
			maplibre.RuntimeEventFlagMapLoadingFailed),
	})
	if err != nil {
		return err
	}
	// #endregion mask
	if _, err := created.Await(ctx); err != nil {
		return err
	}

	// #region warnings
	listed, err := m.ListStyleWarnings()
	if err != nil {
		return err
	}
	warnings, err := listed.Await(ctx)
	if err != nil {
		return err
	}
	showWarnings(warnings)
	// #endregion warnings
	return nil
}

// An example without an output comment compiles but never runs.
func Example_events() {
	_ = events(context.Background(), nil)
}
