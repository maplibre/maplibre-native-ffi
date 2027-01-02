package org.maplibre.nativeffi.lifecycle

import kotlin.system.exitProcess
import kotlin.test.Test
import kotlin.test.assertEquals
import kotlin.test.assertTrue
import kotlinx.coroutines.CompletableDeferred
import org.maplibre.nativeffi.EMPTY_STYLE_JSON
import org.maplibre.nativeffi.JsonDocument
import org.maplibre.nativeffi.MapHandle
import org.maplibre.nativeffi.RuntimeEventHandler
import org.maplibre.nativeffi.RuntimeEventType
import org.maplibre.nativeffi.RuntimeHandle
import org.maplibre.nativeffi.RuntimeOptions
import org.maplibre.nativeffi.awaitWithin
import org.maplibre.nativeffi.denyingProvider
import org.maplibre.nativeffi.libraryProperties
import org.maplibre.nativeffi.loadNativeLibrary
import org.maplibre.nativeffi.runChildJvm
import org.maplibre.nativeffi.runSuspendTest
import org.maplibre.nativeffi.smallMapOptions
import org.maplibre.nativeffi.useReleasing

/**
 * A JVM that has received native callbacks exits cleanly, both after releasing its runtime and map
 * and with them and their callbacks still live.
 */
class ProcessExitTest {
  @Test fun jvmExitsAfterReleasingItsHandles() = assertProcessExits("released")

  @Test fun jvmExitsWithLiveHandlesAndCallbacks() = assertProcessExits("live")

  private fun assertProcessExits(scenario: String) {
    val child = runChildJvm(ProcessExitProbe::class, listOf(scenario), libraryProperties())
    assertTrue(
      child.output.lineSequence().any { it == READY_TO_EXIT },
      "Child did not receive its callback and clean up ($scenario):\n${child.output}",
    )
    assertEquals(0, child.exitCode, "JVM did not exit cleanly ($scenario):\n${child.output}")
  }
}

object ProcessExitProbe {
  @JvmStatic
  fun main(args: Array<String>) {
    loadNativeLibrary()
    when (val scenario = args.single()) {
      // The runtime keeps its provider and event handler, and the map a loaded style, as the
      // process exits.
      "live" ->
        runSuspendTest {
          val runtime = RuntimeHandle.create(RuntimeOptions())
          runtime.discarding.setResourceProvider(denyingProvider())
          val map = runtime.createMap(smallMapOptions())
          liveHandles = listOf(runtime, map)
          receiveStyleEvent(runtime, map)
        }
      "released" ->
        runSuspendTest {
          RuntimeHandle.create(RuntimeOptions()).useReleasing { runtime ->
            runtime.createMap(smallMapOptions()).useReleasing { receiveStyleEvent(runtime, it) }
          }
        }
      else -> error("unknown scenario $scenario")
    }
    println(READY_TO_EXIT)
    exitProcess(0)
  }
}

/** Loads a style, and waits for the event handler to receive its event. */
private suspend fun receiveStyleEvent(runtime: RuntimeHandle, map: MapHandle) {
  val loaded = CompletableDeferred<Unit>()
  runtime.discarding.setEventHandler(
    RuntimeEventHandler { events ->
      if (events.any { it.type == RuntimeEventType.MAP_STYLE_LOADED }) loaded.complete(Unit)
    },
  )
  map.ready.await()
  map.setStyle(JsonDocument.Text(EMPTY_STYLE_JSON)).await()
  loaded.awaitWithin("the style event")
}

/** Keeps the live variant's handles reachable until the process exits. */
@Volatile private var liveHandles: Any? = null

private const val READY_TO_EXIT = "Native callback received; requesting JVM exit"
