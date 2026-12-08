// Snippets for the docs site's Render images page. They compile with the
// tests, which never run them.
package docsnippets

import (
	"context"
	"math"

	"maplibre.org/maplibre-native-ffi/bindings/go/maplibre"
)

func copyPixels(data []byte, stride uint32) {}

func images(ctx context.Context, runtime *maplibre.RuntimeHandle) error {
	// #region map
	m, created, err := runtime.CreateMap(maplibre.MapCreateOptions{
		InitialExtent: maplibre.LogicalExtent{
			Width: 800, Height: 600, ScaleFactor: 2,
		},
		MapMode: maplibre.MapModeStatic,
	})
	if err != nil {
		return err
	}
	if _, err := created.Await(ctx); err != nil {
		return err
	}
	// #endregion map

	// #region style
	err = m.Discarding().SetStyle(maplibre.JSONDocumentURLVariant{
		Value: "https://demotiles.maplibre.org/style.json",
	})
	if err != nil {
		return err
	}
	// #endregion style

	// #region attach
	attached, err := m.AttachTarget(
		maplibre.RenderTargetOffscreenVariant{
			Value: maplibre.OffscreenTarget{
				LogicalSize: maplibre.LogicalSize{Width: 800, Height: 600},
			},
		},
		// With no device, the map creates its own.
		nil,
		// The library renders on its own thread.
		maplibre.RenderAttachOptions{
			Driver: maplibre.RenderDriverKindCoreWorker,
		},
	)
	if err != nil {
		return err
	}
	if _, err := attached.Await(ctx); err != nil {
		return err
	}
	// #endregion attach

	// #region image
	err = m.Discarding().UpdateCamera(maplibre.CameraUpdate{
		Mode: maplibre.CameraUpdateModeJump,
		Camera: maplibre.CameraOptions{
			Center: &maplibre.LatLng{Latitude: 48.8566, Longitude: 2.3522},
			Zoom:   new(4.0),
		},
	})
	if err != nil {
		return err
	}

	rendered, err := m.RequestStillImage()
	if err != nil {
		return err
	}
	if _, err := rendered.Await(ctx); err != nil {
		return err
	}
	// #endregion image

	// #region read
	read, err := m.ReadTexture()
	if err != nil {
		return err
	}
	image, err := read.Await(ctx)
	if err != nil {
		return err
	}
	copyPixels(image.Data, image.Info.Stride)
	// #endregion read

	released, err := m.Release()
	if err != nil {
		return err
	}
	if _, err := released.Await(ctx); err != nil {
		return err
	}
	return nil
}

func imagesTile(ctx context.Context, runtime *maplibre.RuntimeHandle, z, x, y uint32) error {
	// #region tile
	m, created, err := runtime.CreateMap(maplibre.MapCreateOptions{
		InitialExtent: maplibre.LogicalExtent{
			Width: 512, Height: 512, ScaleFactor: 1,
		},
		MapMode: maplibre.MapModeTile,
	})
	if err != nil {
		return err
	}
	if _, err := created.Await(ctx); err != nil {
		return err
	}

	n := math.Exp2(float64(z))
	lon := (float64(x)+0.5)/n*360.0 - 180.0
	lat := math.Atan(math.Sinh(math.Pi*(1.0-2.0*(float64(y)+0.5)/n))) * 180.0 / math.Pi
	err = m.Discarding().UpdateCamera(maplibre.CameraUpdate{
		Mode: maplibre.CameraUpdateModeJump,
		Camera: maplibre.CameraOptions{
			Center: &maplibre.LatLng{Latitude: lat, Longitude: lon},
			Zoom:   new(float64(z)),
		},
	})
	if err != nil {
		return err
	}
	// #endregion tile

	released, err := m.Release()
	if err != nil {
		return err
	}
	_, err = released.Await(ctx)
	return err
}

// An example without an output comment compiles but never runs.
func Example_images() {
	ctx := context.Background()
	_ = images(ctx, nil)
	_ = imagesTile(ctx, nil, 0, 0, 0)
}
