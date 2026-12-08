// Snippets for the docs site's Render to a window page. They compile
// with the tests, which never
// run them.
package org.maplibre.nativeffi.docsnippets

import org.maplibre.nativeffi.FrameDemand
import org.maplibre.nativeffi.LogicalExtent
import org.maplibre.nativeffi.LogicalSize
import org.maplibre.nativeffi.MapHandle
import org.maplibre.nativeffi.NativePointer
import org.maplibre.nativeffi.RenderAttachOptions
import org.maplibre.nativeffi.RenderDriverKind
import org.maplibre.nativeffi.RenderResult
import org.maplibre.nativeffi.RenderTarget
import org.maplibre.nativeffi.Wake
import org.maplibre.nativeffi.WaylandSurfaceTarget

// Stand-ins for the host's event loop, display timer, and graphics
// thread.
private fun runOnEventLoop(task: () -> Unit) {}

private fun runAtNextRefresh(task: () -> Unit) {}

private fun runOnGraphicsThread(task: () -> Unit) {}

private fun reattachTarget() {}

private fun destroySurface() {}

private fun useOptions(options: RenderAttachOptions) {}

private lateinit var map: MapHandle

// #region frame-loop
// Draws the map if it changed since the last frame.
private fun demandFrame() {
  map.demandFrame(FrameDemand())
}

private fun drainFrameResults() {
  val results = map.drainFrameResults()
  if (results.isEmpty()) return

  if (results.any { it.disposition == RenderResult.FAILED }) {
    reattachTarget() // Detach the target and attach a new one.
  }
}

// #endregion frame-loop

// #region frame-wake
// Both run on a library thread.
private fun onRedrawWake() {
  runAtNextRefresh(::demandFrame)
}

private fun onFrameWake() {
  runOnEventLoop(::drainFrameResults)
}

// #endregion frame-wake

// #region resize
// Runs when the window changes size, or moves to a display with
// another scale factor.
private fun onWindowResized(
  width: UInt,
  height: UInt,
  scaleFactor: Double,
) {
  // The window's new size in logical pixels, and its scale factor.
  map.discarding.resize(
    LogicalExtent(
      width = width,
      height = height,
      scaleFactor = scaleFactor,
    ),
  )
}

// #endregion resize

// #region service
// Your graphics context is current on this thread.
private fun serviceMap() {
  map.serviceDriverWork()
}

// Runs on a library thread.
private fun onDriverWorkWake() {
  runOnGraphicsThread(::serviceMap)
}

// #endregion service

private suspend fun surfaceLost() {
  // #region lost-surface
  map.releaseTarget().await()
  // #endregion lost-surface
}

private suspend fun surfaceRestored(
  display: NativePointer,
  newSurface: NativePointer,
) {
  // #region lost-surface
  map
    .setTarget(
      RenderTarget.WaylandSurface(
        WaylandSurfaceTarget(
          logicalSize = LogicalSize(width = 800u, height = 600u),
          display = display,
          surface = newSurface,
        ),
      ),
    )
    .await()
  // #endregion lost-surface
}

private suspend fun renderToWindow(
  display: NativePointer,
  windowSurface: NativePointer,
) {
  // #region attach
  // With no device, the map creates one on the platform's own
  // backend.
  map
    .attachTarget(
      RenderTarget.WaylandSurface(
        WaylandSurfaceTarget(
          // The window's size in logical pixels. The map's scale
          // factor turns it into pixels.
          logicalSize = LogicalSize(width = 800u, height = 600u),
          // Your wl_display and wl_surface.
          display = display,
          surface = windowSurface,
        ),
      ),
      options =
        RenderAttachOptions(
          driver = RenderDriverKind.CORE_WORKER,
          redrawWake = Wake(::onRedrawWake),
          frameWake = Wake(::onFrameWake),
        ),
    )
    .await()
  // #endregion attach

  onWindowResized(1024u, 768u, 2.0)

  // #region service
  val graphicsThreadOptions =
    RenderAttachOptions(
      driver = RenderDriverKind.CALLER_GRAPHICS_THREAD,
      redrawWake = Wake(::onRedrawWake),
      frameWake = Wake(::onFrameWake),
      driverWorkWake = Wake(::onDriverWorkWake),
    )
  // #endregion service
  useOptions(graphicsThreadOptions)

  map.detachTarget().await()
  destroySurface() // For example, with vkDestroySurfaceKHR.
}
