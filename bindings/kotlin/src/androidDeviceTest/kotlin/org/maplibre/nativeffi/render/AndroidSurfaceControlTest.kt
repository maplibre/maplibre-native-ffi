package org.maplibre.nativeffi.render

import android.graphics.PixelFormat
import android.hardware.HardwareBuffer
import android.os.Build
import android.view.SurfaceControl
import java.util.concurrent.CountDownLatch
import java.util.concurrent.TimeUnit
import kotlin.test.Test
import kotlin.test.assertEquals
import kotlin.test.assertFailsWith
import kotlin.test.assertFalse
import kotlin.test.assertNotNull
import kotlin.test.assertTrue
import org.maplibre.nativeffi.AcquiredFrameHandle
import org.maplibre.nativeffi.ExportedRingTarget
import org.maplibre.nativeffi.GpuExportKindFlag
import org.maplibre.nativeffi.GpuSyncKind
import org.maplibre.nativeffi.GpuSyncKindFlag
import org.maplibre.nativeffi.LogicalSize
import org.maplibre.nativeffi.MaplibreException
import org.maplibre.nativeffi.RenderDriverKind
import org.maplibre.nativeffi.RenderTarget
import org.maplibre.nativeffi.Status
import org.maplibre.nativeffi.onPreviousSurfaceBufferRelease
import org.maplibre.nativeffi.runSuspendTest
import org.maplibre.nativeffi.setSurfaceBuffer
import org.maplibre.nativeffi.supportsAndroidSurfaceBuffer
import org.maplibre.nativeffi.supportsAndroidSurfaceBufferRelease
import org.maplibre.nativeffi.withMap

class AndroidSurfaceControlTest {
  @Test
  fun capabilitiesMatchAndroidApiLevel() {
    assertEquals(Build.VERSION.SDK_INT >= 34, supportsAndroidSurfaceBuffer())
    assertEquals(Build.VERSION.SDK_INT >= 36, supportsAndroidSurfaceBufferRelease())
  }

  @Test
  fun releasedSurfaceControlReturnsInvalidArgumentAndCancellationIsSafe() {
    if (!supportsAndroidSurfaceBuffer()) return
    val surfaceControl =
      SurfaceControl.Builder()
        .setName("MapLibreFFI-Test-Lifecycle")
        .setFormat(PixelFormat.RGBA_8888)
        .build()
    var unappliedCalled = false
    SurfaceControl.Transaction().use { tx ->
      val token =
        tx.onPreviousSurfaceBufferRelease(surfaceControl) {
          unappliedCalled = true
          false
        }
      // Close without apply() and cancel twice to exercise idempotent native cleanup.
      token.cancel()
      token.cancel()
    }
    assertFalse(unappliedCalled)

    // Cancelling before applying must remain safe when SurfaceFlinger later fires onComplete.
    var cancelledAppliedCalled = false
    val appliedToken =
      SurfaceControl.Transaction().use { tx ->
        val token =
          tx.onPreviousSurfaceBufferRelease(surfaceControl) {
            cancelledAppliedCalled = true
            false
          }
        token.cancel()
        tx.apply()
        token
      }
    appliedToken.cancel()
    assertFalse(cancelledAppliedCalled)

    // Applying a transaction that does not modify surfaceControl must not abort or invoke
    // onRelease (surfaceControl is absent from the transaction's stats).
    var absentSurfaceCalled = false
    SurfaceControl.Transaction().use { tx ->
      tx.onPreviousSurfaceBufferRelease(surfaceControl) {
        absentSurfaceCalled = true
        false
      }
      tx.apply()
    }
    // Follow up with a transaction that modifies surfaceControl so waiting for its completion
    // drains the earlier empty transaction on API 34+ without needing API 35 listeners.
    val followUpCompleted = CountDownLatch(1)
    SurfaceControl.Transaction().use { tx ->
      tx.setVisibility(surfaceControl, false)
      tx.onPreviousSurfaceBufferRelease(surfaceControl) {
        followUpCompleted.countDown()
        false
      }
      tx.apply()
    }
    assertTrue(
      followUpCompleted.await(5, TimeUnit.SECONDS),
      "Follow-up transaction completion did not fire",
    )
    assertFalse(absentSurfaceCalled)

    surfaceControl.release()
    SurfaceControl.Transaction().use { tx ->
      val error =
        assertFailsWith<MaplibreException> {
          tx.onPreviousSurfaceBufferRelease(surfaceControl) { false }
        }
      assertEquals(Status.INVALID_ARGUMENT, error.status)
    }
  }

  @Test
  fun previousBufferReleaseRecyclesSyncFdFramesAcrossRingDepth(): Unit = runSuspendTest {
    if (!supportsAndroidSurfaceBuffer()) return@runSuspendTest
    withMap {
      withRenderSession(
        RenderDriverKind.CORE_WORKER,
        attach = { options ->
          map.attachTarget(
            RenderTarget.ExportedRing(
              ExportedRingTarget(
                SURFACE_CONTROL_SIZE,
                textureCount = 3u,
                exportKinds = GpuExportKindFlag.ANDROID_HARDWARE_BUFFER,
                androidHardwareBufferUsage = HardwareBuffer.USAGE_COMPOSER_OVERLAY.toULong(),
              ),
            ),
            options = options.copy(producerSyncKinds = GpuSyncKindFlag.SYNC_FD),
          )
        },
      ) {
        val capabilities = map.getRenderCapabilities()
        assertTrue(
          capabilities.producerSyncKind == GpuSyncKind.SYNC_FD ||
            capabilities.producerSyncKind == GpuSyncKind.CPU_COMPLETE,
          "Unexpected producer sync kind: ${capabilities.producerSyncKind}",
        )
        setStyle(RED_BACKGROUND_STYLE)
        val surfaceControl =
          SurfaceControl.Builder()
            .setName("MapLibreFFI-Test-PrevRelease")
            .setFormat(PixelFormat.RGBA_8888)
            .build()
        val lock = Any()
        var displayed: AcquiredFrameHandle? = null
        val inFlight = mutableSetOf<AcquiredFrameHandle>()
        try {
          // Render and present more frames than the 3-slot ring depth so consumer SYNC_FD
          // releases must recycle slots back into the ring.
          repeat(6) { index ->
            setStyle(if (index % 2 == 0) RED_BACKGROUND_STYLE else BLUE_BACKGROUND_STYLE)
            renderFrame()
            val frame = assertNotNull(map.acquireFrame())
            val previous =
              synchronized(lock) {
                inFlight.add(frame)
                val prev = displayed
                displayed = frame
                prev
              }
            val released = CountDownLatch(1)
            SurfaceControl.Transaction().use { tx ->
              frame.setSurfaceBuffer(tx, surfaceControl)
              if (previous != null) {
                tx.onPreviousSurfaceBufferRelease(surfaceControl) { sync ->
                  val ok =
                    synchronized(lock) {
                      if (inFlight.remove(previous)) {
                        previous.release(sync)
                        true
                      } else {
                        false
                      }
                    }
                  released.countDown()
                  ok
                }
              }
              tx.apply()
            }
            if (previous != null) {
              assertTrue(
                released.await(5, TimeUnit.SECONDS),
                "Previous buffer release callback did not fire on frame $index",
              )
            }
          }
        } finally {
          synchronized(lock) {
            inFlight.forEach { it.discard() }
            inFlight.clear()
            displayed = null
          }
          SurfaceControl.Transaction().use { it.reparent(surfaceControl, null).apply() }
          surfaceControl.release()
        }
      }
    }
  }

  @Test
  fun setBufferWithReleaseRecyclesSyncFdFramesOnApi36Plus(): Unit = runSuspendTest {
    if (!supportsAndroidSurfaceBufferRelease()) return@runSuspendTest
    withMap {
      withRenderSession(
        RenderDriverKind.CORE_WORKER,
        attach = { options ->
          map.attachTarget(
            RenderTarget.ExportedRing(
              ExportedRingTarget(
                SURFACE_CONTROL_SIZE,
                textureCount = 3u,
                exportKinds = GpuExportKindFlag.ANDROID_HARDWARE_BUFFER,
                androidHardwareBufferUsage = HardwareBuffer.USAGE_COMPOSER_OVERLAY.toULong(),
              ),
            ),
            options = options.copy(producerSyncKinds = GpuSyncKindFlag.SYNC_FD),
          )
        },
      ) {
        val capabilities = map.getRenderCapabilities()
        assertTrue(
          capabilities.producerSyncKind == GpuSyncKind.SYNC_FD ||
            capabilities.producerSyncKind == GpuSyncKind.CPU_COMPLETE,
          "Unexpected producer sync kind: ${capabilities.producerSyncKind}",
        )
        val surfaceControl =
          SurfaceControl.Builder()
            .setName("MapLibreFFI-Test-PerBufferRelease")
            .setFormat(PixelFormat.RGBA_8888)
            .build()
        val lock = Any()
        val inFlight = mutableSetOf<AcquiredFrameHandle>()
        val releasedLatches = mutableListOf<CountDownLatch>()
        try {
          repeat(6) { index ->
            setStyle(if (index % 2 == 0) RED_BACKGROUND_STYLE else BLUE_BACKGROUND_STYLE)
            renderFrame()
            val frame = assertNotNull(map.acquireFrame())
            val latch = CountDownLatch(1)
            synchronized(lock) { inFlight.add(frame) }
            SurfaceControl.Transaction().use { tx ->
              frame.setSurfaceBuffer(tx, surfaceControl) { sync ->
                val ok =
                  synchronized(lock) {
                    if (inFlight.remove(frame)) {
                      frame.release(sync)
                      true
                    } else {
                      false
                    }
                  }
                latch.countDown()
                ok
              }
              tx.apply()
            }
            releasedLatches.lastOrNull()?.let { prevLatch ->
              assertTrue(
                prevLatch.await(5, TimeUnit.SECONDS),
                "Per-buffer release callback did not fire after replacing frame ${index - 1}",
              )
            }
            releasedLatches.add(latch)
          }
        } finally {
          synchronized(lock) {
            inFlight.forEach { it.discard() }
            inFlight.clear()
          }
          SurfaceControl.Transaction().use { it.reparent(surfaceControl, null).apply() }
          surfaceControl.release()
        }
      }
    }
  }
}

private val SURFACE_CONTROL_SIZE = LogicalSize(64u, 48u)
private const val BLUE_BACKGROUND_STYLE =
  """{"version":8,"sources":{},"layers":[{"id":"bg","type":"background","paint":{"background-color":"#0000ff"}}]}"""
