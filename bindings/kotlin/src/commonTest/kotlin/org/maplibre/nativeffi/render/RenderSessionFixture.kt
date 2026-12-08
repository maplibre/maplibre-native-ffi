package org.maplibre.nativeffi.render

import kotlinx.coroutines.Deferred
import kotlinx.coroutines.NonCancellable
import kotlinx.coroutines.TimeoutCancellationException
import kotlinx.coroutines.channels.Channel
import kotlinx.coroutines.currentCoroutineContext
import kotlinx.coroutines.ensureActive
import kotlinx.coroutines.selects.select
import kotlinx.coroutines.withContext
import kotlinx.coroutines.withTimeout
import org.maplibre.nativeffi.Completion
import org.maplibre.nativeffi.FrameDemand
import org.maplibre.nativeffi.FrameDemandFlag
import org.maplibre.nativeffi.GpuDeviceHandle
import org.maplibre.nativeffi.GpuDeviceOptions
import org.maplibre.nativeffi.GpuSync
import org.maplibre.nativeffi.GpuSyncKind
import org.maplibre.nativeffi.JsonDocument
import org.maplibre.nativeffi.LogicalSize
import org.maplibre.nativeffi.MapFixture
import org.maplibre.nativeffi.MapHandle
import org.maplibre.nativeffi.MapMode
import org.maplibre.nativeffi.OffscreenTarget
import org.maplibre.nativeffi.RenderAttachOptions
import org.maplibre.nativeffi.RenderCapabilityFlag
import org.maplibre.nativeffi.RenderDriverKind
import org.maplibre.nativeffi.RenderFrameResult
import org.maplibre.nativeffi.RenderState
import org.maplibre.nativeffi.RenderTarget
import org.maplibre.nativeffi.ResourceProvider
import org.maplibre.nativeffi.RuntimeOptions
import org.maplibre.nativeffi.WAIT_TIMEOUT
import org.maplibre.nativeffi.Wake
import org.maplibre.nativeffi.WebCanvasTarget
import org.maplibre.nativeffi.denyingProvider
import org.maplibre.nativeffi.smallMapOptions
import org.maplibre.nativeffi.withMap

/**
 * A [MapFixture]'s map with an attached render target, woken by the target's frame and driver-work
 * wakes. A caller-driven target is serviced on [TestGraphics.thread]; a core worker drives its own.
 */
internal class RenderSessionFixture(
  val mapFixture: MapFixture,
  private val wakes: Channel<Unit>,
  driver: RenderDriverKind,
  /** The canvas that the map presents to, in a browser, or null for any other target. */
  val canvas: TestCanvas? = null,
) {
  val map: MapHandle
    get() = mapFixture.map

  private var nextToken = 1uL
  private val callerDriven = driver == RenderDriverKind.CALLER_GRAPHICS_THREAD
  // A private texture and a surface hand out no frames, so their rendered frames need no release.
  private val acquiresFrames: Boolean by lazy {
    RenderCapabilityFlag.FRAME_ACQUISITION in map.getRenderCapabilities().flags
  }

  /** Services the session's driver work on the graphics thread until [completion] completes. */
  suspend fun <T> complete(
    completion: Completion<T>,
    what: String = "a driver-serviced operation",
  ): T {
    val deferred = completion.asDeferred()
    serviceUntil(what, deferred) { deferred.isCompleted }
    return completion.await()
  }

  /**
   * Keeps one forced frame demand in flight until [done] holds, and returns the last frame result.
   * A forced demand renders the latest map update whether or not it is new. Where the session hands
   * out frames, each rendered frame is acquired and released so the texture ring never fills,
   * unless [keepLastFrame] leaves the final one for the test to acquire.
   */
  suspend fun renderUntil(
    what: String,
    keepLastFrame: Boolean = false,
    done: (RenderFrameResult?) -> Boolean,
  ): RenderFrameResult? {
    var last: RenderFrameResult? = null
    var pending: ULong? = null
    serviceUntil(what) {
      pending?.let { token ->
        val result = drainResults().lastOrNull { it.token == token }
        if (result != null) {
          last = result
          pending = null
          if (acquiresFrames && !(keepLastFrame && done(result))) releaseFrames()
        }
      }
      when {
        pending != null -> false
        done(last) -> true
        else -> {
          pending = demandForcedFrame()
          false
        }
      }
    }
    return last
  }

  /** Renders one forced frame, left for the test to acquire, and returns its result. */
  suspend fun renderFrame(): RenderFrameResult =
    renderUntil("one frame", keepLastFrame = true) { it != null }!!

  /** Loads [json] as the map's style, servicing the session while the command runs. */
  suspend fun setStyle(json: String) {
    complete(mapFixture.map.setStyle(JsonDocument.Text(json)), "the style")
  }

  /**
   * Services the session until the still image [still] owes a static map completes and the result
   * of the demand that rendered it arrives. The request submits that demand itself, and it is the
   * only one in flight, since [renderUntil] returns with none of its own. Where the session hands
   * out frames, each rendered frame is acquired and released so the texture ring never fills.
   */
  suspend fun renderStill(request: Completion<Unit> = mapFixture.map.requestStillImage()) {
    val still = request.asDeferred()
    var rendered = false
    serviceUntil("a still image", still) {
      if (drainResults().isNotEmpty()) rendered = true
      if (acquiresFrames) releaseFrames()
      still.isCompleted && (rendered || still.isCancelled)
    }
    still.await()
  }

  private fun releaseFrames() {
    while (true) {
      val frame = map.acquireFrame() ?: return
      frame.release(GpuSync(kind = GpuSyncKind.CPU_COMPLETE))
    }
  }

  private fun demandForcedFrame(): ULong {
    val token = nextToken++
    map.demandFrame(FrameDemand(flags = FrameDemandFlag.FORCE, token = token))
    return token
  }

  private fun drainResults(): List<RenderFrameResult> = map.drainFrameResults()

  /**
   * Services driver work on the graphics thread, when the caller drives the target, and checks
   * [ready] after each round, blocking on the target's wakes, or on [completion] when it completes
   * off the driver, in between. A wake fires when a queue becomes nonempty, so work that arrives
   * after a round leaves a wake behind for the next receive.
   */
  private suspend fun serviceUntil(
    what: String,
    completion: Deferred<*>? = null,
    ready: () -> Boolean,
  ) {
    withContext(TestGraphics.thread) {
      try {
        withTimeout(WAIT_TIMEOUT) {
          while (true) {
            if (callerDriven) map.serviceDriverWork()
            if (ready()) break
            select {
              wakes.onReceive {}
              completion?.onJoin {}
            }
            // A wake that is already queued returns without suspending, so check for the
            // timeout here.
            currentCoroutineContext().ensureActive()
          }
        }
      } catch (timeout: TimeoutCancellationException) {
        throw AssertionError(
          "timed out waiting for $what; render state ${map.getRenderSnapshot().state}",
          timeout,
        )
      }
    }
  }
}

/**
 * Runs [block] against a map with an attached session that renders into a borrowed ring of
 * [ringDepth] textures of [width] x [height] on the build's backend, and abandons and disposes the
 * session afterwards, then destroys the textures. The caller drives the session on
 * [TestGraphics.thread]. The map's runtime is created from [runtimeOptions], and [onFrameWake] runs
 * on each frame wake. Only a build whose sessions take borrowed textures has them, as
 * [TestGraphics.borrowsTextures] says.
 */
internal suspend fun <T> withBorrowedTexture(
  width: Int = 32,
  height: Int = 16,
  mapMode: MapMode = MapMode.STATIC,
  ringDepth: Int = 1,
  provider: ResourceProvider = denyingProvider(),
  runtimeOptions: RuntimeOptions = RuntimeOptions(),
  onFrameWake: () -> Unit = {},
  block: suspend RenderSessionFixture.() -> T,
): T {
  check(TestGraphics.borrowsTextures) { "a ${TestGraphics.backend} build has no borrowed textures" }
  return withMap(mapMode, provider, smallMapOptions(mapMode, width, height), runtimeOptions) {
    withTestTextures(width, height, ringDepth) { textures ->
      withRenderSession(
        RenderDriverKind.CALLER_GRAPHICS_THREAD,
        attach = { options -> TestGraphics.attachBorrowedTexture(map, textures, options) },
        onFrameWake = onFrameWake,
        block = block,
      )
    }
  }
}

/**
 * Runs [block] with [count] textures of [width] x [height] from [TestGraphics.createTextures], and
 * destroys them afterwards. Every session that renders into them must have retired by then, as
 * [withRenderSession] leaves its session.
 */
internal suspend fun <T> withTestTextures(
  width: Int,
  height: Int,
  count: Int,
  block: suspend (List<TestTexture>) -> T,
): T {
  val textures = TestGraphics.createTextures(width, height, count)
  try {
    return block(textures)
  } finally {
    TestGraphics.destroyTextures(textures)
  }
}

/**
 * Runs [block] against a map with an attached session of [width] x [height] on a device of its own,
 * which a core worker renders, and abandons and disposes the session afterwards. The session
 * renders offscreen, or in a browser presents to a [TestCanvas], whose center pixel each frame wake
 * captures. The map's runtime is created from [runtimeOptions], and [onFrameWake] runs on each
 * frame wake.
 */
internal suspend fun <T> withOffscreenSession(
  width: Int = 32,
  height: Int = 16,
  mapMode: MapMode = MapMode.STATIC,
  provider: ResourceProvider = denyingProvider(),
  runtimeOptions: RuntimeOptions = RuntimeOptions(),
  onFrameWake: () -> Unit = {},
  block: suspend RenderSessionFixture.() -> T,
): T =
  withMap(mapMode, provider, smallMapOptions(mapMode, width, height), runtimeOptions) {
    val canvas = createTestCanvas(width, height)
    try {
      withRenderSession(
        RenderDriverKind.CORE_WORKER,
        attach = { options -> map.attachOwn(ownTarget(width, height, canvas), options, canvas) },
        onFrameWake = {
          canvas?.capture()
          onFrameWake()
        },
        canvas = canvas,
        block = block,
      )
    } finally {
      canvas?.close()
    }
  }

/**
 * The target of a [width] x [height] session on a device of its own: [canvas] in a browser, and an
 * offscreen image elsewhere, where [canvas] is null.
 */
internal fun ownTarget(width: Int, height: Int, canvas: TestCanvas?): RenderTarget {
  val logicalSize = LogicalSize(width.toUInt(), height.toUInt())
  return if (canvas != null) {
    RenderTarget.WebCanvas(WebCanvasTarget(logicalSize, canvas.handle))
  } else {
    RenderTarget.Offscreen(OffscreenTarget(logicalSize))
  }
}

/**
 * Submits an attach of [target] on a device of its own: one of the backend under test, which a
 * library of several backends would not pick by default, or in a browser, where [canvas] is the
 * target and the module carries one backend, the device that the map creates.
 */
internal fun MapHandle.attachOwn(
  target: RenderTarget,
  options: RenderAttachOptions,
  canvas: TestCanvas?,
): Completion<Unit> {
  if (canvas != null) return attachTarget(target, options = options)
  // The map keeps the device until the target detaches.
  return GpuDeviceHandle.create(GpuDeviceOptions(backend = TestGraphics.backend.renderBackend))
    .use { device -> attachTarget(target, device, options) }
}

/** Submits an attach of a [width] x [height] offscreen target on a device of its own. */
internal fun attachOffscreenSession(
  map: MapHandle,
  width: Int,
  height: Int,
  options: RenderAttachOptions,
): Completion<Unit> = map.attachOwn(ownTarget(width, height, canvas = null), options, null)

/**
 * Runs [block] against this map with the render target that [attach] submits on
 * [TestGraphics.thread] with options for [driver], once the attach completes, and abandons the
 * target afterwards if it is still attached. [canvas] is the canvas that the map presents to, if
 * any.
 */
internal suspend fun <T> MapFixture.withRenderSession(
  driver: RenderDriverKind,
  attach: suspend (RenderAttachOptions) -> Completion<Unit>,
  onFrameWake: () -> Unit = {},
  canvas: TestCanvas? = null,
  block: suspend RenderSessionFixture.() -> T,
): T {
  val wakes = Channel<Unit>(Channel.CONFLATED)
  val options =
    RenderAttachOptions(
      driver = driver,
      frameWake =
        Wake {
          wakes.trySend(Unit)
          onFrameWake()
        },
      driverWorkWake = Wake { wakes.trySend(Unit) },
    )
  val attached = withContext(TestGraphics.thread) { attach(options) }
  try {
    val fixture = RenderSessionFixture(this, wakes, driver, canvas)
    fixture.complete(attached, "the attach")
    return fixture.block()
  } finally {
    withContext(NonCancellable + TestGraphics.thread) { map.abandonIfAttached() }
  }
}

/**
 * Abandons any attached render target on this map, so its graphics objects are gone before the
 * fixture's device or textures are destroyed.
 */
internal fun MapHandle.abandonIfAttached() {
  if (isClosed) return
  val state = getRenderSnapshot().state
  if (state != RenderState.DETACHED && state != RenderState.ABANDONED) {
    abandonTarget(keepGraphics = false)
  }
}
