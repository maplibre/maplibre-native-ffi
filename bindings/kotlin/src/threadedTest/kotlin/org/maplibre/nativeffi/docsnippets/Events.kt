// Snippets for the docs site's Events page. They compile with the
// tests, which never run them.
package org.maplibre.nativeffi.docsnippets

import org.maplibre.nativeffi.LogicalExtent
import org.maplibre.nativeffi.MapCreateOptions
import org.maplibre.nativeffi.MapHandle
import org.maplibre.nativeffi.RuntimeEvent
import org.maplibre.nativeffi.RuntimeEventFlag
import org.maplibre.nativeffi.RuntimeEventHandler
import org.maplibre.nativeffi.RuntimeEventType
import org.maplibre.nativeffi.RuntimeHandle

private var map: MapHandle? = null

private fun onStyleLoaded() {}

private fun onLoadingFailed(message: String) {}

private fun showWarnings(json: String) {}

// #region handler
private fun handleEvents(events: List<RuntimeEvent>) {
  for (event in events) {
    if (event.source != map?.id) continue

    when (event.type) {
      RuntimeEventType.MAP_STYLE_LOADED -> onStyleLoaded()
      RuntimeEventType.MAP_LOADING_FAILED ->
        onLoadingFailed(event.message)
    }
  }
}

// #endregion handler

private suspend fun events(runtime: RuntimeHandle) {
  // #region handler
  // Runs on a library thread.
  runtime.discarding.setEventHandler(
    RuntimeEventHandler(::handleEvents),
  )
  // #endregion handler

  // #region mask
  val created =
    runtime.createMap(
      MapCreateOptions(
        initialExtent =
          LogicalExtent(
            width = 512u,
            height = 512u,
            scaleFactor = 1.0,
          ),
        eventMask =
          RuntimeEventFlag.MAP_STYLE_LOADED or
            RuntimeEventFlag.MAP_LOADING_FAILED,
      ),
    )
  // #endregion mask
  map = created
  created.ready.await()

  // #region warnings
  val warnings = created.listStyleWarnings().await()
  showWarnings(warnings)
  // #endregion warnings
}
