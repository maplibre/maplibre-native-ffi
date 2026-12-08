// Snippets for the docs site's Render images page. They compile with
// the tests, which never run
// them.
package org.maplibre.nativeffi.docsnippets

import kotlin.math.PI
import kotlin.math.atan
import kotlin.math.sinh
import org.maplibre.nativeffi.CameraOptions
import org.maplibre.nativeffi.CameraUpdate
import org.maplibre.nativeffi.CameraUpdateMode
import org.maplibre.nativeffi.JsonDocument
import org.maplibre.nativeffi.LatLng
import org.maplibre.nativeffi.LogicalExtent
import org.maplibre.nativeffi.LogicalSize
import org.maplibre.nativeffi.MapCreateOptions
import org.maplibre.nativeffi.MapMode
import org.maplibre.nativeffi.OffscreenTarget
import org.maplibre.nativeffi.RenderAttachOptions
import org.maplibre.nativeffi.RenderDriverKind
import org.maplibre.nativeffi.RenderTarget
import org.maplibre.nativeffi.RuntimeHandle

private fun copyPixels(data: ByteArray, stride: UInt) {}

private suspend fun images(runtime: RuntimeHandle) {
  // #region map
  val map =
    runtime.createMap(
      MapCreateOptions(
        initialExtent =
          LogicalExtent(
            width = 800u,
            height = 600u,
            scaleFactor = 2.0,
          ),
        mapMode = MapMode.STATIC,
      ),
    )
  map.ready.await()
  // #endregion map

  // #region style
  map.discarding.setStyle(
    JsonDocument.Url("https://demotiles.maplibre.org/style.json"),
  )
  // #endregion style

  // #region attach
  map
    .attachTarget(
      RenderTarget.Offscreen(
        OffscreenTarget(LogicalSize(width = 800u, height = 600u)),
      ),
      // The library renders on its own thread.
      options =
        RenderAttachOptions(
          driver = RenderDriverKind.CORE_WORKER,
        ),
    )
    .await()
  // #endregion attach

  // #region image
  map.discarding.updateCamera(
    CameraUpdate(
      mode = CameraUpdateMode.JUMP,
      camera =
        CameraOptions(
          center = LatLng(latitude = 48.8566, longitude = 2.3522),
          zoom = 4.0,
        ),
    ),
  )

  map.requestStillImage().await()
  // #endregion image

  // #region read
  val image = map.readTexture().await()
  copyPixels(image.data, image.info.stride)
  // #endregion read

  map.release().await()
}

private suspend fun imagesTile(
  runtime: RuntimeHandle,
  z: UInt,
  x: UInt,
  y: UInt,
) {
  // #region tile
  val map =
    runtime.createMap(
      MapCreateOptions(
        initialExtent =
          LogicalExtent(
            width = 512u,
            height = 512u,
            scaleFactor = 1.0,
          ),
        mapMode = MapMode.TILE,
      ),
    )
  map.ready.await()

  val tiles = (1uL shl z.toInt()).toDouble()
  val center =
    LatLng(
      latitude =
        atan(sinh(PI * (1.0 - 2.0 * (y.toDouble() + 0.5) / tiles))) *
          180.0 / PI,
      longitude = (x.toDouble() + 0.5) / tiles * 360.0 - 180.0,
    )
  map.discarding.updateCamera(
    CameraUpdate(
      mode = CameraUpdateMode.JUMP,
      camera = CameraOptions(center = center, zoom = z.toDouble()),
    ),
  )
  // #endregion tile

  map.release().await()
}
