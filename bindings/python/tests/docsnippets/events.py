# Snippets for the docs site's Events page. They are type-checked with
# the tests, which never run them.

import maplibre_native_ffi as mln


def on_style_loaded() -> None:
    pass


def on_loading_failed(message: str) -> None:
    pass


def show_warning(message: str) -> None:
    pass


def events(runtime: mln.RuntimeHandle) -> None:
    map_handle: mln.MapHandle | None = None

    # #region handler
    def on_events(events: tuple[mln.RuntimeEvent, ...]) -> None:
        for event in events:
            if map_handle is None or event.source != map_handle.id:
                continue

            match event.type:
                case mln.RuntimeEventType.MAP_STYLE_LOADED:
                    on_style_loaded()
                case mln.RuntimeEventType.MAP_LOADING_FAILED:
                    on_loading_failed(event.message)

    # The handler runs on the binding's dispatcher thread.
    runtime.discarding.set_event_handler(
        mln.RuntimeEventHandler(on_events)
    )
    # #endregion handler

    # #region mask
    map_handle = runtime.create_map(
        mln.MapCreateOptions(
            initial_extent=mln.LogicalExtent(
                width=512, height=512, scale_factor=1.0
            ),
            event_mask=mln.RuntimeEventFlag.MAP_STYLE_LOADED
            | mln.RuntimeEventFlag.MAP_LOADING_FAILED,
        )
    )
    # #endregion mask
    map_handle.ready.result()

    # #region warnings
    for warning in map_handle.list_style_warnings().result():
        show_warning(warning)
    # #endregion warnings
