// Snippets for the docs site's Events page. They compile with the
// tests, which never run them.

using MaplibreNativeFfi;

namespace Events {
	void on_style_loaded () {
	}

	void on_loading_failed (string message) {
	}

	void show_warnings (string json) {
	}

	public async void events (Runtime runtime) throws GLib.Error {
		Map? map = null;

		// #region handler
		var handler = new RuntimeEventHandler ();
		// The handler runs on the main context of the thread that
		// set it.
		handler.set_callback ((events) => {
			foreach (var event in events) {
				if (map == null || !map.is_event_source (event)) {
					continue;
				}
				switch (event.get_event_type ()) {
				case RuntimeEventType.MAP_STYLE_LOADED:
					on_style_loaded ();
					break;
				case RuntimeEventType.MAP_LOADING_FAILED:
					on_loading_failed (event.get_message ());
					break;
				default:
					break;
				}
			}
		});
		runtime.set_event_handler_async.begin (handler);
		// #endregion handler

		// #region mask
		var options = new MapCreateOptions () {
			initial_extent = { width: 512, height: 512, scale_factor: 1.0 },
			event_mask = RuntimeEventFlag.MAP_STYLE_LOADED
				| RuntimeEventFlag.MAP_LOADING_FAILED,
		};
		map = runtime.create_map (options);
		// #endregion mask
		yield map.ready_async ();

		// #region warnings
		var warnings = yield map.list_style_warnings_async ();
		show_warnings (warnings);
		// #endregion warnings
	}
}
