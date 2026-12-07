import Foundation
import GraphicsSupport
@testable import MaplibreNativeFFI
import Testing
#if canImport(Metal)
  import Metal
#endif

/// A render fixture: a session attached on the map of a map fixture. A
/// borrowed-texture session also holds a context and textures from
/// tests/graphics for the backend under test; an offscreen one holds neither.
private struct AttachedSession {
  let fixture: MapFixture
  let graphics: TestGraphics?
  let textures: [TestTexture]
  let session: RenderSessionHandle
  /// The host thread that drives a caller-driven session.
  let thread: RenderThread?

  /// Runs `body`, then tears the fixture down, also when `body` throws. The
  /// session retires before its textures and graphics go: a session still
  /// attached when they go away renders into destroyed objects, which crashes
  /// the process before the failure that skipped the teardown is reported.
  func use<Result>(
    _ body: (AttachedSession) async throws -> Result
  ) async throws -> Result {
    let result: Result
    do {
      result = try await body(self)
    } catch {
      await tearDown()
      throw error
    }
    await tearDown()
    return result
  }

  /// Detaches and disposes the session, destroys its textures, then releases
  /// the map fixture. A session that cannot detach, such as one already
  /// abandoned or never attached, is abandoned instead, and one the test
  /// released or disposed stays closed.
  func tearDown() async {
    do {
      try await session.detach()
    } catch {
      thread?.stop()
      _ = try? session.abandon()
    }
    await destroyTextures()
    thread?.stop()
    do { try session.dispose() } catch {
      Issue.record("disposing the render session failed: \(error)")
    }
    await fixture.release()
    withExtendedLifetime(graphics) {}
  }

  /// Destroys the textures once the session has retired, on the session's
  /// thread while it runs, since it may hold their OpenGL context current. A
  /// second call does nothing.
  func destroyTextures() async {
    await destroy(textures, on: thread)
  }
}

/// Destroys `textures` on `thread`, which may hold their OpenGL context
/// current, or here once it has stopped.
private func destroy(
  _ textures: [TestTexture],
  on thread: RenderThread?
) async {
  let body: @Sendable () -> Void = { textures.forEach { $0.destroy() } }
  if let thread, (try? await thread.perform(body)) != nil {
    return
  }
  body()
}

/// Attaches an offscreen session to a map showing `style` and runs `body`
/// once the attach completes, tearing the session down afterwards. The map's
/// runtime uses `registry`, or the default one.
private func withOffscreenSession<Result>(
  style: String = emptyStyle,
  registry: RegistryHandle? = nil,
  _ body: (AttachedSession) async throws -> Result
) async throws -> Result {
  try await attachOffscreenSession(style: style, registry: registry).use(body)
}

/// Attaches an offscreen session to a map showing `style` and returns it once
/// the attach completes. The session renders on a device of its own and drives
/// itself on a core worker. The map's runtime uses `registry`, or the default
/// one.
private func attachOffscreenSession(
  style: String = emptyStyle,
  registry: RegistryHandle? = nil
) async throws -> AttachedSession {
  let fixture = try await MapFixture.make(registry: registry)
  let session: RenderSessionHandle
  do {
    try await fixture.map.setStyleJson(style)
    session = try fixture.map.attachOwnDevice(
      target: .offscreen(OffscreenTarget(
        logicalSize: LogicalSize(width: 32, height: 32)
      )),
      options: RenderSessionAttachOptions(
        driver: .coreWorker,
        frameWake: pulsingFrameWake
      )
    )
  } catch {
    await fixture.release()
    throw error
  }
  let attached = AttachedSession(
    fixture: fixture,
    graphics: nil,
    textures: [],
    session: session,
    thread: nil
  )
  do {
    try await session.ready
  } catch {
    await attached.tearDown()
    throw error
  }
  return attached
}

/// Attaches a borrowed-texture session with a ring of `ringDepth` textures to
/// a map showing `style` and runs `body` once the attach completes, tearing
/// the session down afterwards.
private func withBorrowedTextureSession<Result>(
  style: String = emptyStyle,
  ringDepth: Int = 1,
  queueLock: QueueLock = QueueLock(),
  _ body: (AttachedSession) async throws -> Result
) async throws -> Result {
  let fixture = try await MapFixture.make()
  let attached: AttachedSession
  do {
    try await fixture.map.setStyleJson(style)
    attached = try await attachBorrowedTexture(
      fixture: fixture,
      ringDepth: ringDepth,
      queueLock: queueLock
    )
  } catch {
    await fixture.release()
    throw error
  }
  return try await attached.use { rendered in
    rendered.thread?.service(rendered.session)
    try await rendered.session.ready
    return try await body(rendered)
  }
}

/// Attaches a session to `fixture`'s map that renders into a borrowed ring of
/// `ringDepth` textures, on a device that wraps the fixture's with `queueLock`,
/// and returns it without waiting for the attach. A Metal or Vulkan session
/// drives itself on a core worker unless `callerDriven` is set. An OpenGL
/// session shares the fixture's context, so it is always caller-driven. A
/// caller-driven session comes with a host render thread, which holds any
/// context current and which the caller starts servicing the session.
private func attachBorrowedTexture(
  fixture: MapFixture,
  ringDepth: Int = 1,
  callerDriven: Bool = false,
  queueLock: QueueLock = QueueLock()
) async throws -> AttachedSession {
  let graphics = try TestGraphics()
  let textures = try graphics.createTextures(count: ringDepth)
  let thread = callerDriven || graphics.usesCurrentContext
    ? RenderThread()
    : nil
  do {
    try await thread?.perform { try graphics.makeCurrentIfNeeded() }
    let session = try graphics.attachBorrowedTexture(
      map: fixture.map,
      textures: textures,
      options: RenderSessionAttachOptions(
        driver: thread == nil ? .coreWorker : .callerGraphicsThread,
        frameWake: pulsingFrameWake,
        driverWorkWake: thread?.driverWorkWake ?? Wake()
      ),
      queueLock: queueLock
    )
    return AttachedSession(
      fixture: fixture,
      graphics: graphics,
      textures: textures,
      session: session,
      thread: thread
    )
  } catch {
    await destroy(textures, on: thread)
    thread?.stop()
    throw error
  }
}

/// An offscreen session renders a frame, and the binding copies its pixels
/// out of the native readback.
@Test func anOffscreenSessionRendersPixelsTheBindingReadsBack() async throws {
  try await withOffscreenSession(style: redStyle) { rendered in
    #expect(try await rendered.session.awaitRenderedFrame() != nil)

    let readback = try await rendered.session.readTexture()
    #expect(readback.info.width == 32)
    #expect(readback.info.height == 32)
    let pixels = [UInt8](readback.data)
    #expect(pixels.count >= 32 * 32 * 4)
    #expect(Array(pixels.prefix(4)) == [255, 0, 0, 255])
    #expect(stride(from: 0, to: 32 * 32 * 4, by: 4).allSatisfy {
      Array(pixels[$0 ..< $0 + 4]) == [255, 0, 0, 255]
    })
  }
}

/// A plugin source type registered on the runtime's registry receives the
/// map's tile requests and answers them by delivering a response.
@Test func aPluginSourceAnswersTheTileRequestsItReceives() async throws {
  let fetches = LockedBox<[(sourceId: String, delivered: Bool)]>([])
  let builder = try RegistryBuilderHandle.create()
  defer { builder.release() }
  try builder.registerBuiltins()
  try builder.registerSourceType(
    options: PluginSourceTypeOptions(
      name: "test-geometry",
      kindOptions: .geometry(PluginGeometrySourceOptions())
    ),
    handler: PluginSourceHandler(fetchTile: { info, request in
      let delivered = (try? request.deliver(response: .geojson(PluginTileJson(
        json: #"{"type": "FeatureCollection", "features": []}"#
      )))) != nil
      fetches.update { $0.append((info.sourceId, delivered)) }
    })
  )
  let registry = try builder.build()
  defer { registry.release() }
  let style = #"""
  {"version": 8,
   "sources": {"plugin": {"type": "test-geometry"}},
   "layers": [{"id": "dots", "type": "circle", "source": "plugin"}]}
  """#
  try await withOffscreenSession(style: style, registry: registry) { rendered in
    // The map asks for its tiles as it renders.
    for _ in 0 ..< 32 where fetches.value.isEmpty {
      try await rendered.session.awaitRenderedFrame()
    }
    await awaitCondition("a tile fetch") { !fetches.value.isEmpty }
    let first = try #require(fetches.value.first)
    #expect(first.sourceId == "plugin")
    #expect(first.delivered)
  }
}

#if canImport(Metal)
  /// A Metal frame view lends its texture, device, and pixel format as Metal
  /// types: the texture the session rendered, on the device it attached with.
  @Test func aMetalFrameLendsTypedObjects() async throws {
    try await withBorrowedTextureSession { rendered in
      let graphics = try #require(rendered.graphics)
      // The backend under test decides whether the session renders with
      // Metal.
      guard graphics.backend == MLN_TEST_GRAPHICS_BACKEND_METAL
      else { return }
      try await rendered.session.awaitRenderedFrame()
      let frame = try #require(try rendered.session.acquireFrame())
      try frame.withMetalTexture { view in
        let texture = try view.mtlTexture
        #expect(texture.width == 32)
        #expect(view.mtlPixelFormat == .bgra8Unorm)
        #expect(try view.mtlDevice === graphics.metalDevice)
        #expect(texture.device === graphics.metalDevice)
      }
      try frame.release(consumerCompletion: GpuSync(kind: .cpuComplete))
    }
  }
#endif

/// Before any demand, the drain and the acquire write null handles, which read
/// as no results and no frame.
@Test func aDrainBeforeAnyDemandReturnsNoValue() async throws {
  try await withBorrowedTextureSession { rendered in
    let results = try rendered.session.drainFrameResults()
    let frame = try rendered.session.acquireFrame()
    #expect(results.isEmpty)
    #expect(frame == nil)
  }
}

/// A frame view lends its texture only inside its callback, while its plain
/// values stay readable after. A release of the frame and an abandon of its
/// session are refused while it is open, and neither a second view of the same
/// frame nor a sibling frame that the host drops inside the view disturbs it.
@Test func aFrameViewExpiresWithItsScopeAndHoldsOffAbandon() async throws {
  try await withBorrowedTextureSession(ringDepth: 2) { rendered in
    let graphics = try #require(rendered.graphics)
    let session = rendered.session
    try await session.awaitRenderedFrame()
    let first = try #require(try session.acquireFrame())
    let info = try first.getInfo()
    #expect(info.width == 32)
    #expect(info.height == 32)

    var plainValue: UInt64 = 0
    let escaped = try graphics.withTextureView(of: first) { view in
      plainValue = view.plainValue
      #expect(plainValue != 0)
      try view.readTexture()
      #expect(try graphics
        .withTextureView(of: first) { $0.plainValue } == plainValue)
      do {
        try first.release(consumerCompletion: GpuSync(kind: .cpuComplete))
        Issue.record("release inside a view should be busy")
      } catch let error as MaplibreError {
        #expect(error.status == .busy)
      }
      do {
        _ = try session.abandon()
        Issue.record("abandon inside a frame view should be refused")
      } catch let error as MaplibreError {
        #expect(error.status == .busy)
      }
      return view
    }
    #expect(escaped.plainValue == plainValue)
    #expect(throws: MaplibreError.self) { try escaped.readTexture() }

    // The refused release left the frame open; a second release after the
    // accepted one is a no-op.
    #expect(!first.isClosed)
    try first.release(consumerCompletion: GpuSync(kind: .cpuComplete))
    #expect(first.isClosed)
    try first.release(consumerCompletion: GpuSync(kind: .cpuComplete))
    #expect(
      first.description
        == "AcquiredFrameHandle(id=0x\(String(first.id, radix: 16)), closed=true)"
    )
  }
}

/// A synchronous dispose of an attached session reports nothing, and the
/// release of its map completes once the session has retired.
@Test func disposingAnAttachedSessionLetsItsMapRelease() async throws {
  let rendered = try await attachOffscreenSession(style: redStyle)
  #expect(try await rendered.session.awaitRenderedFrame() != nil)
  try rendered.session.dispose()
  #expect(rendered.session.isClosed)
  // A second dispose is a no-op.
  try rendered.session.dispose()
  try await rendered.fixture.map.release()
  await rendered.fixture.release()
}

/// Releasing an attached session completes once the session has retired, so
/// its map takes another session right away.
@Test func releasingAnAttachedSessionCompletesOnceItHasRetired() async throws {
  try await attachOffscreenSession(style: redStyle).use { rendered in
    #expect(try await rendered.session.awaitRenderedFrame() != nil)
    try await rendered.session.release()
    // Native code refuses an attach while the map still has a session.
    let next = try rendered.fixture.map.attachOwnDevice(
      target: .offscreen(OffscreenTarget(
        logicalSize: LogicalSize(width: 32, height: 32)
      )),
      options: RenderSessionAttachOptions(driver: .coreWorker)
    )
    defer { try? next.dispose() }
    try await next.ready
  }
}

/// A caller-driven session runs on a thread the host owns: the thread
/// services driver work whenever the session's driver-work wake fires, which
/// completes the attach and renders frames.
@Test func aCallerDrivenSessionIsServicedOnAHostThread() async throws {
  let fixture = try await MapFixture.make()
  let attached: AttachedSession
  do {
    attached = try await attachBorrowedTexture(
      fixture: fixture,
      callerDriven: true
    )
  } catch {
    await fixture.release()
    throw error
  }
  try await attached.use { rendered in
    let thread = try #require(rendered.thread)
    let session = rendered.session
    #expect(try session.getSnapshot().state == .attaching)
    thread.service(session)
    try await session.ready
    #expect(try session.getCapabilities().driver == .callerGraphicsThread)

    // A demand that waits for the style's first update wakes the thread when
    // the update arrives.
    try session.demandFrame(FrameDemand(flags: [], token: 1))
    try await fixture.map.setStyleJson(redStyle)
    #expect(try await session.awaitRenderedFrame()?.disposition == .rendered)

    // Detaching needs the driver serviced; releasing needs the thread done with
    // the session. The textures go first, while the thread holds their
    // context.
    try await session.detach()
    await rendered.destroyTextures()
    thread.stop()
    try await session.release()
  }
}

/// Keeps a value alive until the last reference to it goes, then records that
/// it went.
private final class ReleaseProbe: Sendable {
  let released: LockedBox<Bool>

  init(_ released: LockedBox<Bool>) {
    self.released = released
  }

  deinit { released.update { $0 = true } }
}

/// A queue lock that records its calls in `calls`, and sets `released` once
/// native code and the binding let go of it. It excludes as a host's lock
/// does, with a semaphore, since an unlock may come on another thread than
/// its lock.
private func recordingQueueLock(
  calls: LockedBox<[String]>,
  released: LockedBox<Bool>
) -> QueueLock {
  let probe = ReleaseProbe(released)
  let queue = DispatchSemaphore(value: 1)
  return QueueLock(
    lock: {
      withExtendedLifetime(probe) {
        queue.wait()
        calls.update { $0.append("lock") }
      }
    },
    unlock: {
      calls.update { $0.append("unlock") }
      queue.signal()
    }
  )
}

/// A Vulkan device takes the host's lock on its queue: its session holds the
/// lock around its queue calls, and the device lets go of the lock once the
/// session has ended. A device of another backend refuses one, and the
/// binding still lets go of it.
@Test func aVulkanDevicesSessionHoldsItsQueueLock() async throws {
  let calls = LockedBox<[String]>([])
  let released = LockedBox(false)
  let backend = try TestBackend.underTest.get().renderBackend
  guard backend == .vulkan else {
    await expectMaplibreError(.unsupported) {
      try GpuDeviceHandle.create(options: GpuDeviceOptions(
        backend: backend,
        queueLock: recordingQueueLock(calls: calls, released: released)
      ))
    }
    await awaitCondition("the refused queue lock's release") {
      released.value
    }
    #expect(calls.value.isEmpty)
    return
  }
  try await withBorrowedTextureSession(
    style: redStyle,
    queueLock: recordingQueueLock(calls: calls, released: released)
  ) { rendered in
    try await rendered.session.awaitRenderedFrame()
    await awaitCondition("an unlock") { calls.value.contains("unlock") }
    #expect(calls.value.first == "lock")
    #expect(!released.value)
  }
  await awaitCondition("the queue lock's release") { released.value }
  let recorded = calls.value
  #expect(recorded.count.isMultiple(of: 2))
  #expect(stride(from: 0, to: recorded.count, by: 2).allSatisfy {
    recorded[$0] == "lock" && recorded[$0 + 1] == "unlock"
  })
}
