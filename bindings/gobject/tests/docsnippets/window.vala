// Snippets for the docs site's Render to a window page. They compile with
// the tests, which never run them.

using MaplibreNativeFfi;

namespace Window {
	// Stand-ins for the host's display timer and graphics thread.
	void run_at_next_refresh (owned GLib.SourceFunc task) {
	}

	void run_on_graphics_thread (owned GLib.SourceFunc task) {
	}

	void reattach_target () {
	}

	void destroy_surface () {
	}

	Map map;

	// #region frame-loop
	// Draws the map if it changed since the last frame.
	bool demand_frame () {
		try {
			map.demand_frame ({});
		} catch (GLib.Error error) {
			warning ("%s", error.message);
		}
		return GLib.Source.REMOVE;
	}

	void drain_frame_results () throws GLib.Error {
		foreach (var result in map.drain_frame_results ()) {
			if (result.get_disposition () == RenderResult.FAILED) {
				// Detach the target and attach a new one.
				reattach_target ();
				return;
			}
		}
	}
	// #endregion frame-loop

	// #region frame-wake
	// Both run on the main context of the thread that attached the
	// target.
	void on_redraw_wake () {
		run_at_next_refresh (demand_frame);
	}

	void on_frame_wake () {
		try {
			drain_frame_results ();
		} catch (GLib.Error error) {
			warning ("%s", error.message);
		}
	}
	// #endregion frame-wake

	// #region resize
	// Runs when the window changes size, or moves to a display with
	// another scale factor.
	void on_window_resized (
		uint32 width, uint32 height, double scale_factor
	) {
		// The window's new size in logical pixels, and its scale factor.
		map.resize_async.begin ({ width, height, scale_factor });
	}
	// #endregion resize

	// #region service
	// Your graphics context is current on this thread.
	bool service_map () {
		try {
			map.service_driver_work ();
		} catch (GLib.Error error) {
			warning ("%s", error.message);
		}
		return GLib.Source.REMOVE;
	}

	// Runs on the main context of the thread that attached the target.
	void on_driver_work_wake () {
		run_on_graphics_thread (service_map);
	}
	// #endregion service

	public async void surface_lost () throws GLib.Error {
		// #region lost-surface
		yield map.release_target_async ();
		// #endregion lost-surface
	}

	public async void surface_restored (
		void* display, void* new_surface
	) throws GLib.Error {
		// #region lost-surface
		var surface = new WaylandSurfaceTarget () {
			logical_size = { width: 800, height: 600 },
			display = display,
			surface = new_surface,
		};
		yield map.set_target_async (
			new RenderTarget.wayland_surface (surface)
		);
		// #endregion lost-surface
	}

	Wake wake (owned WakeCallback callback) {
		var wake = new Wake ();
		wake.set_callback ((owned) callback);
		return wake;
	}

	public async void render_to_window (
		void* display, void* window_surface
	) throws GLib.Error {
		// #region attach
		var surface = new WaylandSurfaceTarget () {
			// The window's size in logical pixels. The map's scale
			// factor turns it into pixels.
			logical_size = { width: 800, height: 600 },
			// Your wl_display and wl_surface.
			display = display,
			surface = window_surface,
		};

		var options = new RenderAttachOptions () {
			driver = RenderDriverKind.CORE_WORKER,
			redraw_wake = wake (on_redraw_wake),
			frame_wake = wake (on_frame_wake),
		};

		// With no device, the map creates one on the platform's own
		// backend.
		yield map.attach_target_async (
			new RenderTarget.wayland_surface (surface), null, options
		);
		// #endregion attach

		on_window_resized (1024, 768, 2.0);

		// #region service
		var graphics_thread_options = new RenderAttachOptions () {
			driver = RenderDriverKind.CALLER_GRAPHICS_THREAD,
			redraw_wake = wake (on_redraw_wake),
			frame_wake = wake (on_frame_wake),
			driver_work_wake = wake (on_driver_work_wake),
		};
		// #endregion service
		assert (graphics_thread_options != null);

		yield map.detach_target_async ();
		destroy_surface (); // For example, with wl_surface_destroy.
	}
}
