// Snippets for the docs site's Render images page. They compile with the
// tests, which never run them.

using MaplibreNativeFfi;

namespace Images {
	void copy_pixels (GLib.Bytes data, uint32 stride) {
	}

	public async void images (Runtime runtime) throws GLib.Error {
		// #region map
		var options = new MapCreateOptions () {
			initial_extent = { width: 800, height: 600, scale_factor: 2.0 },
			map_mode = MapMode.STATIC,
		};
		var map = runtime.create_map (options);
		yield map.ready_async ();
		// #endregion map

		// #region style
		map.set_style_async.begin (
			new JsonDocument.url ("https://demotiles.maplibre.org/style.json")
		);
		// #endregion style

		// #region attach
		var attach = new RenderAttachOptions () {
			// The library renders on its own thread.
			driver = RenderDriverKind.CORE_WORKER,
		};
		// With no device, the map creates one.
		yield map.attach_target_async (
			new RenderTarget.offscreen (
				{ logical_size: { width: 800, height: 600 } }
			),
			null,
			attach
		);
		// #endregion attach

		// #region image
		var camera = new CameraOptions () {
			center = { latitude: 48.8566, longitude: 2.3522 },
			zoom = 4,
		};
		var update = new CameraUpdate () {
			mode = CameraUpdateMode.JUMP,
			camera = camera,
		};
		map.update_camera_async.begin (update);

		yield map.request_still_image_async ();
		// #endregion image

		// #region read
		var image = yield map.read_texture_async ();
		copy_pixels (image.get_data (), image.get_info ().stride);
		// #endregion read

		yield map.release_async ();
	}

	public async void images_tile (
		Runtime runtime, uint8 z, uint32 x, uint32 y
	) throws GLib.Error {
		// #region tile
		var options = new MapCreateOptions () {
			initial_extent = { width: 512, height: 512, scale_factor: 1.0 },
			map_mode = MapMode.TILE,
		};
		var map = runtime.create_map (options);
		yield map.ready_async ();

		double n = Math.exp2 (z);
		double lon = (x + 0.5) / n * 360.0 - 180.0;
		double lat = Math.atan (Math.sinh (Math.PI * (1.0 - 2.0 * (y + 0.5) / n)))
			* 180.0 / Math.PI;
		var camera = new CameraOptions () {
			center = { latitude: lat, longitude: lon },
			zoom = z,
		};
		var update = new CameraUpdate () {
			mode = CameraUpdateMode.JUMP,
			camera = camera,
		};
		map.update_camera_async.begin (update);
		// #endregion tile

		yield map.release_async ();
	}
}
