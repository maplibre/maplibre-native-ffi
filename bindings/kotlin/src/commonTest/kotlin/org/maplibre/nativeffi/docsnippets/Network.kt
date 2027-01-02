// Snippets for the docs site's Network page. They compile with the
// tests, which never run them.
package org.maplibre.nativeffi.docsnippets

import org.maplibre.nativeffi.CanonicalTileId
import org.maplibre.nativeffi.HttpHeader
import org.maplibre.nativeffi.JsonValue
import org.maplibre.nativeffi.NetworkMode
import org.maplibre.nativeffi.PluginGeometrySourceOptions
import org.maplibre.nativeffi.PluginSourceHandler
import org.maplibre.nativeffi.PluginSourceTypeOptions
import org.maplibre.nativeffi.PluginSourceTypeOptionsKindOptions
import org.maplibre.nativeffi.PluginTileJson
import org.maplibre.nativeffi.PluginTileResponse
import org.maplibre.nativeffi.RegistryBuilderHandle
import org.maplibre.nativeffi.ResourceKindFlag
import org.maplibre.nativeffi.ResourceProvider
import org.maplibre.nativeffi.ResourceResponse
import org.maplibre.nativeffi.ResourceResponseStatus
import org.maplibre.nativeffi.ResourceRoute
import org.maplibre.nativeffi.ResourceTransform
import org.maplibre.nativeffi.ResourceTransformResponse
import org.maplibre.nativeffi.RuntimeHandle
import org.maplibre.nativeffi.RuntimeOptions
import org.maplibre.nativeffi.setNetworkMode

private fun withApiKey(url: String): String =
  url + (if ('?' in url) "&" else "?") + "key=my-api-key"

private fun findTile(url: String): ByteArray? = null

private fun geojsonForTile(tile: CanonicalTileId): String =
  """{"type": "FeatureCollection", "features": []}"""

private fun networkPluginSource(): RuntimeHandle {
  // #region plugin-source
  val builder = RegistryBuilderHandle.create(includeBuiltins = true)
  builder.registerSourceType(
    PluginSourceTypeOptions(
      name = "app-data",
      kindOptions =
        PluginSourceTypeOptionsKindOptions.Geometry(
          PluginGeometrySourceOptions(),
        ),
    ),
    PluginSourceHandler(
      fetchTile = { info, request ->
        // This call ends the request, even when it throws.
        request.deliver(
          PluginTileResponse.Geojson(
            PluginTileJson(
              json = JsonValue.Text(geojsonForTile(info.tileId)),
            ),
          ),
        )
      },
    ),
  )
  val registry = builder.build()
  builder.dispose()

  val runtime =
    RuntimeHandle.create(RuntimeOptions(registry = registry))
  // The runtime keeps its own reference to the registry.
  registry.dispose()
  // #endregion plugin-source
  return runtime
}

private fun network(runtime: RuntimeHandle) {
  // #region headers
  runtime.discarding.setResourceTransform(
    ResourceTransform { _, url, request ->
      val headers =
        if (url.startsWith("https://tiles.example.com/")) {
          listOf(
            HttpHeader(
              name = "Authorization",
              value = "Bearer my-token",
            ),
          )
        } else {
          emptyList()
        }
      request.complete(ResourceTransformResponse(headers = headers))
    },
  )
  // #endregion headers

  // #region rewrite
  runtime.discarding.setResourceTransform(
    ResourceTransform { _, url, request ->
      request.complete(
        ResourceTransformResponse(url = withApiKey(url)),
      )
    },
  )
  // #endregion rewrite

  // #region provider
  runtime.discarding.setResourceProvider(
    ResourceProvider(
      routes =
        listOf(
          ResourceRoute(
            kinds = ResourceKindFlag.TILE,
            urlPrefix = "app://tiles/",
          ),
        ),
    ) { request, handle ->
      val tile = findTile(request.requestedUrl)
      handle.complete(
        if (tile == null) {
          ResourceResponse(status = ResourceResponseStatus.NO_CONTENT)
        } else {
          ResourceResponse(
            status = ResourceResponseStatus.OK,
            bytes = tile,
          )
        },
      )
    },
  )
  // #endregion provider

  // #region status
  setNetworkMode(NetworkMode.OFFLINE)

  // Later, to resume following OS reachability:
  setNetworkMode(NetworkMode.AUTOMATIC)
  // #endregion status
}
