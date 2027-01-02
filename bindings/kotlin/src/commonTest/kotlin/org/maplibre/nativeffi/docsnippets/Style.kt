// Snippets for the docs site's Style page. They compile with the
// tests, which never run them.
package org.maplibre.nativeffi.docsnippets

import org.maplibre.nativeffi.JsonDocument
import org.maplibre.nativeffi.JsonValue
import org.maplibre.nativeffi.MapHandle
import org.maplibre.nativeffi.PremultipliedRgba8Image
import org.maplibre.nativeffi.RuntimeEventHandler
import org.maplibre.nativeffi.RuntimeEventPayload
import org.maplibre.nativeffi.RuntimeHandle

private fun drawImage(imageId: String): PremultipliedRgba8Image =
  PremultipliedRgba8Image(
    width = 1u,
    height = 1u,
    stride = 4u,
    pixels = byteArrayOf(-1, 0, 0, -1),
  )

// pixels holds 16 x 16 premultiplied RGBA pixels.
private suspend fun style(map: MapHandle, pixels: ByteArray) {
  // #region load
  map
    .setStyle(
      JsonDocument.Url("https://demotiles.maplibre.org/style.json"),
    )
    .await()
  // #endregion load

  // #region add
  map.discarding.addStyleSourceJson(
    "satellite",
    JsonValue.Text(
      """
    {
      "type": "raster",
      "tileSize": 256,
      "tiles": ["https://tiles.example.com/{z}/{x}/{y}.png"]
    }
    """,
    ),
  )

  // Draw the layer under the "countries-label" layer.
  map.discarding.addStyleLayerJson(
    JsonValue.Text(
      """
    {"id": "satellite", "type": "raster", "source": "satellite"}
    """,
    ),
    "countries-label",
  )
  // #endregion add

  // #region geojson
  map.discarding.addStyleSourceJson(
    "points",
    JsonValue.Text(
      """{"type": "geojson", "data": {"type": "FeatureCollection", "features": []}}""",
    ),
  )
  map.discarding.setGeoJsonSourceData(
    "points",
    JsonDocument.Text(
      """{"type": "Point", "coordinates": [-122.4, 37.8]}""",
    ),
  )
  // #endregion geojson

  // #region set-property
  // Show both changes in the same frame.
  map.discarding.beginCommandGroup()
  map.discarding.setStyleLayerProperty(
    "satellite",
    "visibility",
    JsonValue.Text("\"none\""),
  )
  map.discarding.setStyleLayerProperty(
    "countries-boundary",
    "line-color",
    JsonValue.Text(
      """
    ["interpolate", ["linear"], ["zoom"], 5, "#9cf", 12, "#06c"]
    """,
    ),
  )
  map.discarding.endCommandGroup()
  // #endregion set-property

  // #region image
  map.discarding.setStyleImage(
    "marker",
    PremultipliedRgba8Image(
      width = 16u,
      height = 16u,
      stride = 16u * 4u,
      pixels = pixels,
    ),
  )

  // An empty layer ID draws the layer on top.
  map.discarding.addStyleLayerJson(
    JsonValue.Text(
      """
    {
      "id": "markers",
      "type": "symbol",
      "source": "points",
      "layout": {"icon-image": "marker"}
    }
    """,
    ),
  )
  // #endregion image
}

private fun styleEvents(runtime: RuntimeHandle, map: MapHandle) {
  // #region missing-image
  runtime.discarding.setEventHandler(
    RuntimeEventHandler { events ->
      for (event in events) {
        if (event.source != map.id) continue
        val missing =
          event.payload as? RuntimeEventPayload.StyleImage ?: continue
        val id = missing.value.imageId
        map.discarding.setStyleImage(id, drawImage(id))
      }
    },
  )
  // #endregion missing-image
}
