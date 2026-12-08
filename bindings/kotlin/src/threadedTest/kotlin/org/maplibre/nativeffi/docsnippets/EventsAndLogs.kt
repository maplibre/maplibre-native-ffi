// Snippets for the docs site's Events and logs page. They compile
// with the tests, which never run
// them.
package org.maplibre.nativeffi.docsnippets

import org.maplibre.nativeffi.LogHandler
import org.maplibre.nativeffi.LogSeverity
import org.maplibre.nativeffi.LogicalExtent
import org.maplibre.nativeffi.MapCreateOptions
import org.maplibre.nativeffi.MapHandle
import org.maplibre.nativeffi.RuntimeEvent
import org.maplibre.nativeffi.RuntimeEventFlag
import org.maplibre.nativeffi.RuntimeEventHandler
import org.maplibre.nativeffi.RuntimeEventType
import org.maplibre.nativeffi.RuntimeHandle
import org.maplibre.nativeffi.setLogCallback

private var map: MapHandle? = null

private fun onStyleLoaded() {}

private fun onLoadingFailed(message: String) {}

private fun writeLog(severity: LogSeverity, message: String) {}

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

private suspend fun eventsAndLogs(runtime: RuntimeHandle) {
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

  // #region logs
  // Runs on a library thread, and can't call the library.
  setLogCallback(
    LogHandler { severity, _, _, message ->
      writeLog(severity, message)
    },
  )
  // #endregion logs
}
