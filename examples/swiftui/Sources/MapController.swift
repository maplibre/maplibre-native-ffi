// A continuous map on a CAMetalLayer. The view reports itself, its size, and
// its scale factor, and the scene reports whether the window is visible. The
// controller attaches the view's layer to the map, and keeps the map as these
// change. Everything else matches the browser example in examples/browser.

import MaplibreNativeFFI
import Observation

private let styleUrl = "https://tiles.openfreemap.org/styles/liberty"

private let initialCamera = CameraOptions(
  center: LatLng(latitude: 48.8584, longitude: 2.2945),
  zoom: 15.5,
  bearing: -30,
  pitch: 55
)

struct Status: Equatable {
  var message = ""
  var error = false
}

@MainActor @Observable
final class MapController {
  private(set) var status = Status()

  @ObservationIgnored private var started = false
  @ObservationIgnored private var failed = false

  @ObservationIgnored private var runtime: RuntimeHandle?
  @ObservationIgnored private var map: MapHandle?
  /// Moves the map's camera with the view's input.
  @ObservationIgnored private(set) var gestures: GestureRecognizerHandle?

  // What the view reports.
  @ObservationIgnored private weak var view: MetalView?
  @ObservationIgnored private var size: LogicalSize?
  @ObservationIgnored private var scaleFactor: Double?
  @ObservationIgnored private var visible = true

  // What the map's attached target has.
  @ObservationIgnored private var mapExtent: LogicalExtent?
  @ObservationIgnored private var hasTarget = false

  // Changes to the map run one at a time, in order.
  @ObservationIgnored private var changes: Task<Void, Never>?
  @ObservationIgnored private var changeQueued = false

  func start() {
    started = true
    failed = false
    update()
  }

  func dispose() {
    started = false
    // After any change in flight, release the map (which detaches its target
    // first) and only then the runtime it uses.
    let previous = changes
    changes = Task {
      await previous?.value
      let (map, runtime) = (map, runtime)
      try? gestures?.dispose()
      gestures = nil
      self.map = nil
      self.runtime = nil
      mapExtent = nil
      hasTarget = false
      try? await map?.release()
      try? runtime?.dispose()
    }
  }

  /// The view, while it is in a window.
  func setView(_ view: MetalView?) {
    self.view = view
    update()
  }

  func setSize(_ size: LogicalSize) {
    self.size = size
    update()
  }

  func setScaleFactor(_ scaleFactor: Double) {
    self.scaleFactor = scaleFactor
    update()
  }

  func setVisible(_ visible: Bool) {
    self.visible = visible
    update()
  }

  /// Brings the map in line with what the view last reported.
  private func update() {
    guard started, !changeQueued else { return }
    changeQueued = true
    let previous = changes
    changes = Task {
      await previous?.value
      changeQueued = false
      do {
        try await applyChanges()
      } catch {
        fail(String(describing: error))
      }
    }
  }

  private func applyChanges() async throws {
    guard started, let size, let scaleFactor else { return }

    // The platform takes the surface away, as when the app goes to the
    // background or the view leaves its window. Release it from the map, and
    // keep the renderer and its tiles for when the view shows again. This runs
    // even after a failure, since the map can still render. A layer's release
    // and replacement complete without a GPU sync.
    guard visible, let view else {
      if let map, hasTarget {
        hasTarget = false
        _ = try await map.releaseTarget()
      }
      return
    }
    guard !failed else { return }

    let extent = LogicalExtent(
      width: size.width,
      height: size.height,
      scaleFactor: scaleFactor
    )
    let map: MapHandle
    if let current = self.map {
      map = current
    } else {
      map = try await createMap(extent: extent)
    }
    guard let mapExtent else {
      try await attach(map: map, view: view, extent: extent)
      return
    }
    if !hasTarget {
      _ = try await map.setTarget(.metalLayer(
        MetalLayerTarget(logicalSize: size, layer: view.metalLayer)
      ))
      hasTarget = true
      self.mapExtent = LogicalExtent(
        width: size.width,
        height: size.height,
        scaleFactor: mapExtent.scaleFactor
      )
    }
    // Resizing takes a new scale factor when the view moves to a display of
    // another density.
    if self.mapExtent != extent {
      try map.discarding.resize(extent: extent)
      self.mapExtent = extent
    }
  }

  private func createMap(extent: LogicalExtent) async throws -> MapHandle {
    let runtime = try self.runtime ?? startRuntime()
    let map = try runtime.createMap(options: MapCreateOptions(
      initialExtent: extent,
      mapMode: .continuous,
      eventMask: [
        .mapStyleLoaded,
        .mapLoadingFailed,
        .mapRenderError,
        .mapCameraNotch,
      ]
    ))
    self.map = map
    try await map.ready
    gestures = try map.gestureRecognizerCreate()
    try map.discarding.updateCamera(
      CameraUpdate(mode: .jump, camera: initialCamera)
    )
    try map.discarding.setStyle(.url(styleUrl))
    showStatus("Loading the style…")
    return map
  }

  private func startRuntime() throws -> RuntimeHandle {
    let runtime = try RuntimeHandle.create()
    self.runtime = runtime
    // The handler runs on a library thread.
    try runtime.discarding
      .setEventHandler(RuntimeEventHandler { [weak self] events in
        Task { @MainActor [weak self] in self?.handle(events) }
      })
    return runtime
  }

  /// Attaches the view's layer to `map`, on a device that the map creates.
  /// The map was created at `extent`, which the target takes.
  private func attach(
    map: MapHandle,
    view: MetalView,
    extent: LogicalExtent
  ) async throws {
    try await map.attachTarget(
      .metalLayer(MetalLayerTarget(
        logicalSize: LogicalSize(width: extent.width, height: extent.height),
        layer: view.metalLayer
      )),
      options: RenderAttachOptions(
        driver: .coreWorker,
        // The wake runs on a library thread.
        frameWake: Wake { [weak self] in
          Task { @MainActor [weak self] in self?.drainFrameResults() }
        }
      )
    )
    hasTarget = true
    mapExtent = extent
    // The library demands each frame at a refresh of the display that shows
    // the view.
    try map.setFramePacing(options: FramePacingOptions(view: view))
  }

  private func handle(_ events: [RuntimeEvent]) {
    for event in events where event.source == map?.id {
      switch event.type {
      case .mapStyleLoaded:
        showStatus("")
      case .mapLoadingFailed, .mapRenderError:
        fail(event.message)
      case .mapCameraNotch:
        view?.playNotch()
      default:
        break
      }
    }
  }

  private func drainFrameResults() {
    guard let map else { return }
    do {
      let results = try map.drainFrameResults()
      if results.contains(where: { $0.disposition == .failed }) {
        fail((try? map.getRenderFailure()) ??
          "The map failed to render a frame.")
      }
    } catch {
      fail(String(describing: error))
    }
  }

  /// Once the controller shows an error, later progress doesn't replace it.
  private func showStatus(_ message: String) {
    guard !failed else { return }
    status = Status(message: message)
  }

  private func fail(_ message: String) {
    print("Map error: \(message)")
    guard !failed else { return }
    failed = true
    status = Status(message: message, error: true)
  }
}
