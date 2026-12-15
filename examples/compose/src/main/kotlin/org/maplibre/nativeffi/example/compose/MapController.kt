// A continuous map on the surface of an AndroidExternalSurface. The controller attaches the first
// surface to the map, and gives the map each later one. Everything else matches the React Native
// example in examples/react-native and the browser example in examples/browser.
package org.maplibre.nativeffi.example.compose

import android.app.Application
import android.os.Handler
import android.os.Looper
import android.util.Log
import android.view.Surface
import androidx.compose.runtime.getValue
import androidx.compose.runtime.mutableStateOf
import androidx.compose.runtime.setValue
import androidx.lifecycle.AndroidViewModel
import androidx.lifecycle.viewModelScope
import java.util.concurrent.CompletionException
import kotlin.coroutines.cancellation.CancellationException
import kotlin.math.roundToInt
import kotlinx.coroutines.DelicateCoroutinesApi
import kotlinx.coroutines.Dispatchers
import kotlinx.coroutines.GlobalScope
import kotlinx.coroutines.Job
import kotlinx.coroutines.launch
import org.maplibre.nativeffi.CameraOptions
import org.maplibre.nativeffi.CameraUpdate
import org.maplibre.nativeffi.CameraUpdateMode
import org.maplibre.nativeffi.Completion
import org.maplibre.nativeffi.FramePacingOptions
import org.maplibre.nativeffi.GestureRecognizerHandle
import org.maplibre.nativeffi.JsonDocument
import org.maplibre.nativeffi.LatLng
import org.maplibre.nativeffi.LogicalExtent
import org.maplibre.nativeffi.LogicalSize
import org.maplibre.nativeffi.MapCreateOptions
import org.maplibre.nativeffi.MapHandle
import org.maplibre.nativeffi.MapMode
import org.maplibre.nativeffi.MaplibreException
import org.maplibre.nativeffi.RenderAttachOptions
import org.maplibre.nativeffi.RenderDriverKind
import org.maplibre.nativeffi.RenderResult
import org.maplibre.nativeffi.RuntimeEvent
import org.maplibre.nativeffi.RuntimeEventFlag
import org.maplibre.nativeffi.RuntimeEventHandler
import org.maplibre.nativeffi.RuntimeEventType
import org.maplibre.nativeffi.RuntimeHandle
import org.maplibre.nativeffi.Wake
import org.maplibre.nativeffi.attachAndroidSurface
import org.maplibre.nativeffi.setAndroidSurfaceTarget

private const val STYLE_URL = "https://tiles.openfreemap.org/styles/liberty"
private const val TAG = "MapController"

data class Status(val message: String, val error: Boolean = false)

// Every method runs on the main thread. The binding calls the wakes and the event handler on its
// own threads, and they post their work here.
class MapController(application: Application) : AndroidViewModel(application) {
  var status by mutableStateOf(Status(""))
    private set

  // Moves the map's camera with the view's gestures.
  var gestures: GestureRecognizerHandle? = null
    private set

  // Plays a notch that the map reports, while the screen shows the map.
  var onNotch: (() -> Unit)? = null

  private val main = Handler(Looper.getMainLooper())
  private val density = application.resources.displayMetrics.density
  private var runtime: RuntimeHandle? = null
  private var map: MapHandle? = null
  private var attached: Completion<Unit>? = null
  private var failed = false

  // The view's latest surface and size, and the surface that the map renders to.
  private var surface: Surface? = null
  private var size: LogicalSize? = null
  private var target: Surface? = null
  // The size that the map last got.
  private var targetSize: LogicalSize? = null
  // Target changes run one at a time, in the order the view reports them.
  private var targets: Job? = null
  // The map's release, once the view model is cleared.
  private var released: Completion<Unit>? = null

  init {
    viewModelScope.launch {
      try {
        start()
      } catch (error: Throwable) {
        if (error !is CancellationException) fail(error)
      }
    }
  }

  fun surfaceCreated(surface: Surface, width: Int, height: Int) {
    this.surface = surface
    size = logicalSize(width, height)
    retarget()
  }

  fun surfaceChanged(width: Int, height: Int) {
    size = logicalSize(width, height)
    // While a target change runs, it applies the new size when it finishes.
    if (targets?.isActive != true) resize()
  }

  // The platform is taking the surface away, as when the app goes to the background or the
  // activity restarts. The C API doesn't require waiting for the release, but this example blocks
  // until it completes. That can't deadlock: the map's worker thread completes the release, and it
  // never waits for the main thread. The map keeps its tiles for the next surface.
  fun surfaceDestroyed(surface: Surface) {
    if (this.surface == surface) this.surface = null
    if (target != surface) return
    target = null
    // When the activity finishes, the view model can be cleared first, and its release of the map
    // also lets go of the surface.
    released?.let {
      it.waitBlocking()
      return
    }
    val map = map ?: return
    val attached = attached ?: return
    // A map that is still attaching can't release its target yet. One that failed to attach has no
    // target.
    if (attached.waitBlocking() != null) return
    val failure =
      try {
        map.releaseTarget().waitBlocking()
      } catch (error: MaplibreException) {
        error
      }
    // Rendering failed, and the frame results report it.
    if (failure != null) Log.w(TAG, "Couldn't release the surface", failure)
  }

  override fun onCleared() {
    val map = map
    val runtime = runtime
    gestures?.dispose()
    gestures = null
    this.map = null
    this.attached = null
    this.runtime = null
    // The release starts now, in case the surface goes after this, and finishes in the background.
    // Releasing the map also detaches its render target.
    val release =
      try {
        map?.release()
      } catch (error: MaplibreException) {
        Log.w(TAG, "Couldn't release the map", error)
        null
      }
    released = release
    @OptIn(DelicateCoroutinesApi::class)
    GlobalScope.launch(Dispatchers.Default) {
      try {
        release?.await()
        runtime?.release()?.await()
      } catch (error: MaplibreException) {
        Log.w(TAG, "Couldn't release the map", error)
      }
    }
  }

  private suspend fun start() {
    showStatus("Loading the library…")
    val runtime = RuntimeHandle.create()
    this.runtime = runtime
    val size = size ?: LogicalSize(1u, 1u)
    val map =
      runtime.createMap(
        MapCreateOptions(
          initialExtent = LogicalExtent(size.width, size.height, density.toDouble()),
          mapMode = MapMode.CONTINUOUS,
          eventMask =
            RuntimeEventFlag.MAP_STYLE_LOADED or
              RuntimeEventFlag.MAP_LOADING_FAILED or
              RuntimeEventFlag.MAP_RENDER_ERROR or
              RuntimeEventFlag.MAP_CAMERA_NOTCH,
        ),
      )
    this.map = map
    runtime.discarding.setEventHandler(
      RuntimeEventHandler { events -> main.post { onEvents(map, events) } },
    )
    map.ready.await()
    gestures = map.gestureRecognizerCreate()
    map.discarding.updateCamera(
      CameraUpdate(
        mode = CameraUpdateMode.JUMP,
        camera =
          CameraOptions(
            center = LatLng(latitude = 48.8584, longitude = 2.2945),
            zoom = 15.5,
            bearing = -30.0,
            pitch = 55.0,
          ),
      ),
    )
    map.discarding.setStyle(JsonDocument.Url(STYLE_URL))
    showStatus("Loading the style…")
    retarget()
  }

  private fun onEvents(map: MapHandle, events: List<RuntimeEvent>) {
    for (event in events) {
      if (event.source != map.id) continue
      when (event.type) {
        RuntimeEventType.MAP_STYLE_LOADED -> showStatus("")
        RuntimeEventType.MAP_LOADING_FAILED,
        RuntimeEventType.MAP_RENDER_ERROR -> fail(MapError(event.message))
        RuntimeEventType.MAP_CAMERA_NOTCH -> onNotch?.invoke()
      }
    }
  }

  // Gives the map the view's latest surface, attaching a target first if there is none.
  private fun retarget() {
    val previous = targets
    targets = viewModelScope.launch {
      previous?.join()
      try {
        applyTarget()
        resize()
      } catch (error: Throwable) {
        if (error !is CancellationException) fail(error)
      }
    }
  }

  private suspend fun applyTarget() {
    // The view can report its surface before the map is ready to take a target.
    val map = map ?: return
    map.ready.await()
    val surface = surface ?: return
    val size = size ?: return
    if (surface == target) return
    target = surface
    if (attached == null) {
      val attaching =
        map.attachAndroidSurface(
          surface,
          size,
          options =
            RenderAttachOptions(
              driver = RenderDriverKind.CORE_WORKER,
              frameWake = Wake { main.post(::drainFrameResults) },
            ),
        )
      attached = attaching
      // Paces frames to the display through the main thread's choreographer. A paced map has no
      // redraw wake: the library demands each frame.
      map.setFramePacing(FramePacingOptions())
      attaching.await()
    } else {
      map.setAndroidSurfaceTarget(surface, size).await()
    }
    targetSize = size
  }

  // Gives the map the view's latest size.
  private fun resize() {
    val map = map ?: return
    if (attached == null) return
    val size = size ?: return
    if (target == null || size == targetSize) return
    targetSize = size
    try {
      map.discarding.resize(LogicalExtent(size.width, size.height, density.toDouble()))
    } catch (error: MaplibreException) {
      fail(error)
    }
  }

  private fun drainFrameResults() {
    val map = map ?: return
    if (attached == null) return
    val results = map.drainFrameResults()
    if (results.any { it.disposition == RenderResult.FAILED }) {
      fail(MapError("The map failed to render a frame: ${map.getRenderFailure()}"))
    }
  }

  private fun logicalSize(width: Int, height: Int) =
    LogicalSize(
      (width / density).roundToInt().coerceAtLeast(1).toUInt(),
      (height / density).roundToInt().coerceAtLeast(1).toUInt(),
    )

  // Once the controller shows an error, later progress doesn't replace it.
  private fun showStatus(message: String) {
    if (!failed) status = Status(message)
  }

  private fun fail(error: Throwable) {
    Log.e(TAG, "The map failed", error)
    if (failed) return
    failed = true
    status = Status(error.message ?: error.toString(), error = true)
  }
}

private class MapError(message: String) : Exception(message)

// Blocks the calling thread until the result completes, and returns its failure. It waits
// without a dispatcher, so it doesn't depend on the main thread's event loop.
private fun Completion<*>.waitBlocking(): Throwable? =
  try {
    join()
    null
  } catch (error: CompletionException) {
    error.cause ?: error
  }
