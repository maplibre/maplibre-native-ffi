// Snippets for the docs site's Render images page. They compile with
// the
// tests, which never run them.

import Foundation
import MaplibreNativeFFI

private func copyPixels(_: Data, stride _: UInt32) {}

private func images(runtime: RuntimeHandle) async throws {
  // #region map
  let map = try runtime.createMap(
    options: MapCreateOptions(
      initialExtent: LogicalExtent(
        width: 800,
        height: 600,
        scaleFactor: 2
      ),
      mapMode: .static
    )
  )
  try await map.ready
  // #endregion map

  // #region style
  try map.discarding
    .setStyle(.url("https://demotiles.maplibre.org/style.json"))
  // #endregion style

  // #region attach
  // With no device, the map creates its own.
  try await map.attachTarget(
    .offscreen(OffscreenTarget(
      logicalSize: LogicalSize(width: 800, height: 600)
    )),
    // The library renders on its own thread.
    options: RenderAttachOptions(driver: .coreWorker)
  )
  // #endregion attach

  // #region image
  try map.discarding.updateCamera(CameraUpdate(
    mode: .jump,
    camera: CameraOptions(
      center: LatLng(latitude: 48.8566, longitude: 2.3522),
      zoom: 4
    )
  ))

  try await map.requestStillImage()
  // #endregion image

  // #region read
  let image = try await map.readTexture()
  copyPixels(image.data, stride: image.info.stride)
  // #endregion read

  try await map.release()
}

private func imagesTile(
  runtime: RuntimeHandle,
  z: UInt32,
  x: UInt32,
  y: UInt32
) async throws {
  // #region tile
  let map = try runtime.createMap(
    options: MapCreateOptions(
      initialExtent: LogicalExtent(
        width: 512,
        height: 512,
        scaleFactor: 1
      ),
      mapMode: .tile
    )
  )
  try await map.ready

  let scale = pow(2.0, Double(z))
  let longitude = (Double(x) + 0.5) / scale * 360.0 - 180.0
  let latitude =
    atan(sinh(Double.pi * (1.0 - 2.0 * (Double(y) + 0.5) / scale)))
      * 180.0 / Double.pi
  try map.discarding.updateCamera(CameraUpdate(
    mode: .jump,
    camera: CameraOptions(
      center: LatLng(latitude: latitude, longitude: longitude),
      zoom: Double(z)
    )
  ))
  // #endregion tile

  try await map.release()
}
