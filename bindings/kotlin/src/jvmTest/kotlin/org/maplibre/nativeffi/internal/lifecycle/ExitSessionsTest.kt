package org.maplibre.nativeffi.internal.lifecycle

import kotlin.test.Test
import kotlin.test.assertEquals
import org.maplibre.nativeffi.RenderState
import org.maplibre.nativeffi.render.withOffscreenSession
import org.maplibre.nativeffi.runSuspendTest

/** The maps whose attached render targets the JVM shutdown hook abandons. */
class ExitSessionsTest {
  @Test
  fun abandonAllAbandonsALiveSessionAndPassesOverAReleasedOne() = runSuspendTest {
    val sessions = ExitSessions()
    val destroyed = withOffscreenSession {
      complete(map.detachTarget(), "the detach")
      map
    }
    withOffscreenSession {
      sessions.enroll(map.binding)
      // A fresh state stands in for a map that its host destroys after abandonAll takes its
      // snapshot, so abandonAll passes the destroyed handle to native.
      sessions.enroll(HandleState("MapHandle", destroyed.binding.handle, dispose = {}))
      sessions.abandonAll()
      assertEquals(RenderState.ABANDONED, map.getRenderSnapshot().state)
    }
  }

  @Test
  fun aSessionEnrolledAfterAbandonAllIsAbandonedAtOnce() = runSuspendTest {
    val sessions = ExitSessions()
    sessions.abandonAll()
    withOffscreenSession {
      sessions.enroll(map.binding)
      assertEquals(RenderState.ABANDONED, map.getRenderSnapshot().state)
    }
  }
}
