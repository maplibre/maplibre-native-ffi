package org.maplibre.nativeffi.render

import kotlin.concurrent.atomics.AtomicReference
import kotlin.concurrent.atomics.ExperimentalAtomicApi
import kotlin.concurrent.atomics.update
import kotlin.test.Test
import kotlin.test.assertEquals
import kotlin.test.assertFailsWith
import kotlin.test.assertFalse
import kotlin.test.assertNotNull
import kotlin.test.assertNull
import kotlin.test.assertTrue
import org.maplibre.nativeffi.GpuSync
import org.maplibre.nativeffi.GpuSyncKind
import org.maplibre.nativeffi.JsonValue
import org.maplibre.nativeffi.PluginGeometrySourceOptions
import org.maplibre.nativeffi.PluginSourceHandler
import org.maplibre.nativeffi.PluginSourceTypeOptions
import org.maplibre.nativeffi.PluginSourceTypeOptionsKindOptions
import org.maplibre.nativeffi.PluginTileJson
import org.maplibre.nativeffi.PluginTileResponse
import org.maplibre.nativeffi.RegistryBuilderHandle
import org.maplibre.nativeffi.RenderAttachOptions
import org.maplibre.nativeffi.RenderDriverKind
import org.maplibre.nativeffi.RenderResult
import org.maplibre.nativeffi.RenderState
import org.maplibre.nativeffi.RuntimeOptions
import org.maplibre.nativeffi.Status
import org.maplibre.nativeffi.assertFailsWithStatus
import org.maplibre.nativeffi.awaitWithin
import org.maplibre.nativeffi.runSuspendTest
import org.maplibre.nativeffi.useReleasing

/**
 * Render sessions on the build's backend: an offscreen session, or in a browser a canvas, where a
 * test only reads pixels back or needs a session, and a caller-driven borrowed ring of the host's
 * textures where it takes frames, which a browser build doesn't have.
 */
class RenderSessionTest {
  @Test
  fun anOffscreenFrameReadsBackAsPixels() = runSuspendTest {
    withOffscreenSession(width = 32, height = 16) {
      setStyle(RED_BACKGROUND_STYLE)
      renderStill()
      assertEquals(RenderResult.RENDERED, renderFrame().disposition)

      // A browser has no readback, so the frame shows on the canvas instead.
      val canvas = canvas
      if (canvas != null) {
        assertEquals(listOf(255, 0, 0, 255), canvas.centerPixel)
        complete(map.detachTarget())
        assertEquals(RenderState.DETACHED, map.getRenderSnapshot().state)
        return@withOffscreenSession
      }
      val readback = complete(map.readTexture())
      assertEquals(32u, readback.info.width)
      assertEquals(16u, readback.info.height)
      assertEquals(readback.info.stride.toULong() * 16uL, readback.info.byteLength)
      assertEquals(readback.info.byteLength.toInt(), readback.data.size)
      val center = 8 * readback.info.stride.toInt() + 16 * 4
      assertEquals(
        listOf(255, 0, 0, 255),
        readback.data.copyOfRange(center, center + 4).map { it.toInt() and 0xff },
      )

      complete(map.detachTarget())
      assertEquals(RenderState.DETACHED, map.getRenderSnapshot().state)
    }
  }

  @OptIn(ExperimentalAtomicApi::class)
  @Test
  fun aPluginSourceRendersTheTileThatItsRequestDelivers() = runSuspendTest {
    val fetchedSources = AtomicReference(emptyList<String>())
    val registry =
      RegistryBuilderHandle.create(includeBuiltins = true).use { builder ->
        builder.registerSourceType(
          PluginSourceTypeOptions(
            name = "test-points",
            kindOptions =
              PluginSourceTypeOptionsKindOptions.Geometry(PluginGeometrySourceOptions()),
          ),
          PluginSourceHandler(
            fetchTile = { info, request ->
              fetchedSources.update { it + info.sourceId }
              request.deliver(
                PluginTileResponse.Geojson(
                  PluginTileJson(json = JsonValue.Text(CENTER_POINT_GEOJSON)),
                ),
              )
            },
          ),
        )
        builder.build()
      }
    registry.use {
      withOffscreenSession(runtimeOptions = RuntimeOptions(registry = registry)) {
        // With the builder and the registry released, only the runtime keeps the source type.
        registry.dispose()
        setStyle(GREEN_POINT_STYLE)
        // A still image waits for the tiles it shows.
        renderStill()
        assertEquals(RenderResult.RENDERED, renderFrame().disposition)

        assertEquals("points", fetchedSources.load().first())
        assertEquals(listOf(0, 255, 0, 255), centerPixel())
      }
    }
  }

  @Test
  fun anAcquiredFrameNamesTheTextureTheSessionRendered() = runSuspendTest {
    if (!TestGraphics.borrowsTextures) return@runSuspendTest
    withBorrowedTexture(width = 32, height = 16) {
      setStyle(RED_BACKGROUND_STYLE)
      renderStill()
      // One more frame, left for the test to acquire.
      assertEquals(RenderResult.RENDERED, renderFrame().disposition)

      val frame = assertNotNull(map.acquireFrame())
      assertEquals(32u to 16u, TestGraphics.frameTextureSize(frame))
      frame.release(GpuSync(kind = GpuSyncKind.CPU_COMPLETE))
    }
  }

  @Test
  fun aDrainBeforeAnyDemandReturnsNoResults() = runSuspendTest {
    if (!TestGraphics.borrowsTextures) return@runSuspendTest
    withBorrowedTexture {
      // Native writes a null batch and a null frame, which read as no results and no frame.
      assertEquals(emptyList(), map.drainFrameResults())
      assertNull(map.acquireFrame())
    }
  }

  @Test
  fun aBorrowedFrameViewExpiresWithItsBlockAndHoldsOffItsRelease() = runSuspendTest {
    if (!TestGraphics.borrowsTextures) return@runSuspendTest
    // Two textures, since the test holds two frames at once.
    withBorrowedTexture(ringDepth = 2) {
      setStyle(RED_BACKGROUND_STYLE)
      renderStill()
      assertEquals(RenderResult.RENDERED, renderFrame().disposition)
      val frame = assertNotNull(map.acquireFrame())
      assertEquals(RenderResult.RENDERED, renderFrame().disposition)
      val sibling = assertNotNull(map.acquireFrame())

      var escaped: GpuSync? = null
      var kind: GpuSyncKind? = null
      frame.withProducerSync { sync ->
        escaped = sync
        kind = sync.kind
        val handle = sync.handle
        // The view borrows the frame, so neither the frame nor its target can go away under it.
        assertFailsWithStatus(Status.BUSY) {
          frame.release(GpuSync(kind = GpuSyncKind.CPU_COMPLETE))
        }
        assertFailsWithStatus(Status.BUSY) { map.abandonTarget(keepGraphics = false) }
        // Discarding another frame leaves this view readable until its block ends.
        assertFalse(sibling.isClosed)
        sibling.discard()
        assertTrue(sibling.isClosed)
        sibling.discard()
        assertEquals(handle, sync.handle)
      }
      // Only the sync object that the frame lends expires with the block.
      assertEquals(kind, escaped!!.kind)
      assertFailsWith<IllegalStateException> { escaped.handle }
      frame.release(GpuSync(kind = GpuSyncKind.CPU_COMPLETE))
      assertFailsWithStatus(Status.INVALID_STATE) { frame.withProducerSync {} }
    }
  }

  @Test
  fun useDisposesAMapWithAnAttachedTarget() = runSuspendTest {
    withOffscreenSession {
      map.use {
        setStyle(RED_BACKGROUND_STYLE)
        renderStill()
      }
      assertTrue(map.isClosed)
      mapFixture.runtime.dispose()
    }
  }

  @Test
  fun useReleasingAwaitsTheReleaseOfAMapWithAnAttachedTarget() = runSuspendTest {
    withOffscreenSession {
      map.useReleasing {
        setStyle(RED_BACKGROUND_STYLE)
        renderStill()
      }
      assertTrue(map.isClosed)
      mapFixture.runtime.release().awaitWithin("the runtime release")
    }
  }

  @Test
  fun aTargetCanBeReattachedAfterDetach() = runSuspendTest {
    withOffscreenSession {
      setStyle(RED_BACKGROUND_STYLE)
      renderStill()
      complete(map.detachTarget(), "the detach")
      assertEquals(RenderState.DETACHED, map.getRenderSnapshot().state)
      // Native refuses an attach while the map still has a target.
      val nextCanvas = createTestCanvas(32, 16)
      try {
        map
          .attachOwn(
            ownTarget(32, 16, nextCanvas),
            RenderAttachOptions(driver = RenderDriverKind.CORE_WORKER),
            nextCanvas,
          )
          .awaitWithin("the next attach")
        map.detachTarget().awaitWithin("the next detach")
      } finally {
        map.abandonIfAttached()
        nextCanvas?.close()
      }
    }
  }
}

/** A style that paints every pixel opaque red. */
internal const val RED_BACKGROUND_STYLE =
  """{"version":8,"sources":{},"layers":[{"id":"bg","type":"background","paint":{"background-color":"#ff0000"}}]}"""

/** A style that draws the `test-points` plugin source as green circles over a red background. */
private const val GREEN_POINT_STYLE =
  """{"version":8,"sources":{"points":{"type":"test-points"}},"layers":[""" +
    """{"id":"bg","type":"background","paint":{"background-color":"#ff0000"}},""" +
    """{"id":"dots","type":"circle","source":"points",""" +
    """"paint":{"circle-color":"#00ff00","circle-radius":64}}]}"""

/** One point at the center of the default camera. */
private const val CENTER_POINT_GEOJSON =
  """{"type":"Feature","properties":{},"geometry":{"type":"Point","coordinates":[0,0]}}"""

/**
 * The RGBA bytes of the center pixel of the last frame: read back from the map's texture, or in a
 * browser, captured from the canvas.
 */
private suspend fun RenderSessionFixture.centerPixel(): List<Int>? {
  val canvas = canvas
  if (canvas != null) return canvas.centerPixel
  val readback = complete(map.readTexture())
  val center =
    readback.info.height.toInt() / 2 * readback.info.stride.toInt() +
      readback.info.width.toInt() / 2 * 4
  return readback.data.copyOfRange(center, center + 4).map { it.toInt() and 0xff }
}
