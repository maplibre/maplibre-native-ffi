// Snippets for the docs site's Events page. They compile with the
// tests, which never run them.

import MaplibreNativeFFI

private func onStyleLoaded() {}

private func onLoadingFailed(_: String) {}

private func showWarnings(_: String) {}

@MainActor private var map: MapHandle?

// #region handler

@MainActor private func handleEvents(_ events: [RuntimeEvent]) {
  for event in events where event.source == map?.id {
    switch event.type {
    case .mapStyleLoaded:
      onStyleLoaded()
    case .mapLoadingFailed:
      onLoadingFailed(event.message)
    default:
      break
    }
  }
}

// #endregion handler

@MainActor private func events(
  runtime: RuntimeHandle
) async throws {
  // #region handler
  // The handler runs on a library thread.
  // It hands each batch to the main actor.
  try runtime.discarding
    .setEventHandler(RuntimeEventHandler { events in
      Task { @MainActor in handleEvents(events) }
    })
  // #endregion handler

  // #region mask
  let created = try runtime.createMap(options: MapCreateOptions(
    initialExtent: LogicalExtent(
      width: 512,
      height: 512,
      scaleFactor: 1
    ),
    eventMask: [.mapStyleLoaded, .mapLoadingFailed]
  ))
  // #endregion mask
  map = created
  try await created.ready

  // #region warnings
  let warnings = try await created.listStyleWarnings()
  showWarnings(warnings)
  // #endregion warnings
}
