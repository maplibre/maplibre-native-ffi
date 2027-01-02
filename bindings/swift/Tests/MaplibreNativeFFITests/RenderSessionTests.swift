import Foundation
import GraphicsSupport
@testable import MaplibreNativeFFI
import Testing
#if canImport(Metal)
  import Metal
#endif

/// A render fixture: a target attached on the map of a map fixture. A
/// borrowed-texture target also holds a context and textures from
/// tests/graphics for the backend under test; an offscreen one holds neither.
private struct AttachedTarget {
  let fixture: MapFixture
  let graphics: TestGraphics?
  let textures: [TestTexture]
  /// The host thread that drives a caller-driven target.
  let thread: RenderThread?

  var map: MapHandle {
    fixture.map
  }

  /// Runs `body`, then tears the fixture down, also when `body` throws. The
  /// target retires before its textures and graphics go: a map still attached
  /// when they go away renders into destroyed objects, which crashes the
  /// process before the failure that skipped the teardown is reported.
  func use<Result>(
    _ body: (AttachedTarget) async throws -> Result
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

  /// Detaches the target, destroys its textures, then releases the map
  /// fixture. A target that cannot detach, such as one already abandoned or
  /// never attached, is abandoned instead.
  func tearDown() async {
    do {
      try await map.detachTarget()
    } catch {
      thread?.stop()
      _ = try? map.abandonTarget(keepGraphics: false)
    }
    await destroyTextures()
    thread?.stop()
    await fixture.release()
    withExtendedLifetime(graphics) {}
  }

  /// Destroys the textures once the target has retired, on the target's thread
  /// while it runs, since it may hold their OpenGL context current. A second
  /// call does nothing.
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

/// Attaches an offscreen target to a map showing `style` and runs `body` once
/// the attach completes, tearing the target down afterwards. The map's runtime
/// uses `registry`, or the default one.
private func withOffscreenTarget<Result>(
  style: String = emptyStyle,
  registry: RegistryHandle? = nil,
  _ body: (AttachedTarget) async throws -> Result
) async throws -> Result {
  try await attachOffscreenTarget(style: style, registry: registry).use(body)
}

/// Attaches an offscreen target to a map showing `style` and returns it once
/// the attach completes. The map renders on a device of its own and drives
/// itself on a core worker. The map's runtime uses `registry`, or the default
/// one.
private func attachOffscreenTarget(
  style: String = emptyStyle,
  registry: RegistryHandle? = nil
) async throws -> AttachedTarget {
  let fixture = try await MapFixture.make(registry: registry)
  let attached = AttachedTarget(
    fixture: fixture,
    graphics: nil,
    textures: [],
    thread: nil
  )
  do {
    try await fixture.map.setStyle(.text(style))
    try await fixture.map.attachOwnDevice(
      target: .offscreen(OffscreenTarget(
        logicalSize: LogicalSize(width: 32, height: 32)
      )),
      options: RenderAttachOptions(
        driver: .coreWorker,
        frameWake: pulsingFrameWake
      )
    )
  } catch {
    await attached.tearDown()
    throw error
  }
  return attached
}

/// Attaches a borrowed-texture target with a ring of `ringDepth` textures to a
/// map showing `style` and runs `body` once the attach completes, tearing the
/// target down afterwards.
private func withBorrowedTextureTarget<Result>(
  style: String = emptyStyle,
  ringDepth: Int = 1,
  queueLock: QueueLock = QueueLock(),
  _ body: (AttachedTarget) async throws -> Result
) async throws -> Result {
  let fixture = try await MapFixture.make()
  let attached: AttachedTarget
  do {
    try await fixture.map.setStyle(.text(style))
    attached = try await attachBorrowedTexture(
      fixture: fixture,
      ringDepth: ringDepth,
      queueLock: queueLock
    )
  } catch {
    await fixture.release()
    throw error
  }
  return try await attached.use(body)
}

/// Attaches a borrowed ring of `ringDepth` textures to `fixture`'s map, on a
/// device that wraps the fixture's with `queueLock`, and waits for the attach.
/// A Metal or Vulkan target drives itself on a core worker unless
/// `callerDriven` is set. An OpenGL target shares the fixture's context, so it
/// is always caller-driven.
private func attachBorrowedTexture(
  fixture: MapFixture,
  ringDepth: Int = 1,
  callerDriven: Bool = false,
  queueLock: QueueLock = QueueLock()
) async throws -> AttachedTarget {
  let graphics = try TestGraphics()
  let textures = try graphics.createTextures(count: ringDepth)
  let thread = callerDriven || graphics.usesCurrentContext
    ? RenderThread()
    : nil
  do {
    try await thread?.perform { try graphics.makeCurrentIfNeeded() }
    thread?.service(fixture.map)
    try await graphics.attachBorrowedTexture(
      map: fixture.map,
      textures: textures,
      options: RenderAttachOptions(
        driver: thread == nil ? .coreWorker : .callerGraphicsThread,
        frameWake: pulsingFrameWake,
        driverWorkWake: thread?.driverWorkWake ?? Wake()
      ),
      queueLock: queueLock
    )
    return AttachedTarget(
      fixture: fixture,
      graphics: graphics,
      textures: textures,
      thread: thread
    )
  } catch {
    _ = try? fixture.map.abandonTarget(keepGraphics: false)
    await destroy(textures, on: thread)
    thread?.stop()
    throw error
  }
}

/// An offscreen target renders a frame, and the binding copies its pixels out
/// of the native readback.
@Test func anOffscreenTargetRendersPixelsTheBindingReadsBack() async throws {
  try await withOffscreenTarget(style: redStyle) { rendered in
    #expect(try await rendered.map.awaitRenderedFrame() != nil)

    let readback = try await rendered.map.readTexture()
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
  let builder = try RegistryBuilderHandle.create(includeBuiltins: true)
  defer { try? builder.dispose() }
  try builder.registerSourceType(
    options: PluginSourceTypeOptions(
      name: "test-geometry",
      kindOptions: .geometry(PluginGeometrySourceOptions())
    ),
    handler: PluginSourceHandler(fetchTile: { info, request in
      let delivered = (try? request.deliver(response: .geojson(PluginTileJson(
        json: .text(#"{"type": "FeatureCollection", "features": []}"#)
      )))) != nil
      fetches.update { $0.append((info.sourceId, delivered)) }
    })
  )
  let registry = try builder.build()
  defer { try? registry.dispose() }
  let style = #"""
  {"version": 8,
   "sources": {"plugin": {"type": "test-geometry"}},
   "layers": [{"id": "dots", "type": "circle", "source": "plugin"}]}
  """#
  try await withOffscreenTarget(style: style, registry: registry) { rendered in
    // The map asks for its tiles as it renders.
    for _ in 0 ..< 32 where fetches.value.isEmpty {
      try await rendered.map.awaitRenderedFrame()
    }
    await awaitCondition("a tile fetch") { !fetches.value.isEmpty }
    let first = try #require(fetches.value.first)
    #expect(first.sourceId == "plugin")
    #expect(first.delivered)
  }
}

#if canImport(Metal)
  /// A Metal frame view lends its texture, device, and pixel format as Metal
  /// types: the texture the map rendered, on the device it attached with.
  @Test func aMetalFrameLendsTypedObjects() async throws {
    try await withBorrowedTextureTarget { rendered in
      let graphics = try #require(rendered.graphics)
      // The backend under test decides whether the map renders with Metal.
      guard graphics.backend == MLN_TEST_GRAPHICS_BACKEND_METAL
      else { return }
      try await rendered.map.awaitRenderedFrame()
      let frame = try #require(try rendered.map.acquireFrame())
      try frame.withTexture(kind: .metal) { textureView in
        guard case let .metal(view) = textureView else {
          Issue.record("expected a Metal texture view, got \(textureView)")
          return
        }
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
  try await withBorrowedTextureTarget { rendered in
    let results = try rendered.map.drainFrameResults()
    let frame = try rendered.map.acquireFrame()
    #expect(results.isEmpty)
    #expect(frame == nil)
  }
}

/// A frame view lends its texture only inside its callback, while its plain
/// values stay readable after. A release of the frame and an abandon of its
/// map's target are refused while it is open, and neither a second view of the
/// same frame nor a sibling frame that the host drops inside the view disturbs
/// it.
@Test func aFrameViewExpiresWithItsScopeAndHoldsOffAbandon() async throws {
  try await withBorrowedTextureTarget(ringDepth: 2) { rendered in
    let graphics = try #require(rendered.graphics)
    let map = rendered.map
    try await map.awaitRenderedFrame()
    let first = try #require(try map.acquireFrame())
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
        _ = try map.abandonTarget(keepGraphics: false)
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

/// Releasing a map with an attached target detaches the target first.
@Test func releasingAMapWithAnAttachedTargetDetachesIt() async throws {
  let rendered = try await attachOffscreenTarget(style: redStyle)
  #expect(try await rendered.map.awaitRenderedFrame() != nil)
  try await rendered.map.release()
  #expect(rendered.map.isClosed)
  await rendered.fixture.release()
}

/// Detaching an attached target completes once it has retired, so the map
/// takes another target right away.
@Test func detachingAnAttachedTargetCompletesOnceItHasRetired() async throws {
  try await attachOffscreenTarget(style: redStyle).use { rendered in
    #expect(try await rendered.map.awaitRenderedFrame() != nil)
    try await rendered.map.detachTarget()
    // Native code refuses an attach while the map still has a target.
    try await rendered.map.attachOwnDevice(
      target: .offscreen(OffscreenTarget(
        logicalSize: LogicalSize(width: 32, height: 32)
      )),
      options: RenderAttachOptions(driver: .coreWorker)
    )
  }
}

/// A caller-driven target runs on a thread the host owns: the thread services
/// driver work whenever the map's driver-work wake fires, which completes the
/// attach and renders frames.
@Test func aCallerDrivenTargetIsServicedOnAHostThread() async throws {
  let fixture = try await MapFixture.make()
  let graphics: TestGraphics
  let textures: [TestTexture]
  let thread = RenderThread()
  do {
    graphics = try TestGraphics()
    let created = try graphics.createTextures(count: 1)
    do {
      try await thread.perform { try graphics.makeCurrentIfNeeded() }
    } catch {
      await destroy(created, on: thread)
      throw error
    }
    textures = created
  } catch {
    thread.stop()
    await fixture.release()
    throw error
  }
  let attached = AttachedTarget(
    fixture: fixture,
    graphics: graphics,
    textures: textures,
    thread: thread
  )
  try await attached.use { rendered in
    let map = rendered.map
    let attach = Task {
      try await graphics.attachBorrowedTexture(
        map: map,
        textures: textures,
        options: RenderAttachOptions(
          driver: .callerGraphicsThread,
          frameWake: pulsingFrameWake,
          driverWorkWake: thread.driverWorkWake
        )
      )
    }
    await awaitCondition("the attaching state") {
      let state = try? map.getRenderSnapshot().state
      return state == .attaching || state == .failed
    }
    #expect(try map.getRenderSnapshot().state == .attaching)
    thread.service(map)
    try await attach.value
    #expect(try map.getRenderCapabilities().driver == .callerGraphicsThread)

    // A demand that waits for the style's first update wakes the thread when
    // the update arrives.
    try map.demandFrame(FrameDemand(flags: [], token: 1))
    try await map.setStyle(.text(redStyle))
    #expect(try await map.awaitRenderedFrame()?.disposition == .rendered)

    // Detaching needs the driver serviced. The textures go first, while the
    // thread holds their context.
    try await map.detachTarget()
    await rendered.destroyTextures()
    thread.stop()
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

/// A Vulkan device takes the host's lock on its queue: a map attached to it
/// holds the lock around its queue calls, and the device lets go of the lock
/// once the target has detached. A device of another backend refuses one, and
/// the binding still lets go of it.
@Test func aVulkanDevicesTargetHoldsItsQueueLock() async throws {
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
  try await withBorrowedTextureTarget(
    style: redStyle,
    queueLock: recordingQueueLock(calls: calls, released: released)
  ) { rendered in
    try await rendered.map.awaitRenderedFrame()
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
