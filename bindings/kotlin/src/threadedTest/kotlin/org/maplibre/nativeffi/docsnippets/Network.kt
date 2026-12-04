// Snippets for the docs site's Network page. They compile with the
// tests, which never run them.
package org.maplibre.nativeffi.docsnippets

import org.maplibre.nativeffi.CanonicalTileId
import org.maplibre.nativeffi.HttpHeader
import org.maplibre.nativeffi.HttpHeaderRule
import org.maplibre.nativeffi.HttpHeaderTransform
import org.maplibre.nativeffi.NetworkStatus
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
import org.maplibre.nativeffi.ResourceTransformRule
import org.maplibre.nativeffi.RuntimeHandle
import org.maplibre.nativeffi.RuntimeOptions
import org.maplibre.nativeffi.UrlMatchFlag
import org.maplibre.nativeffi.UrlQueryParameter
import org.maplibre.nativeffi.setHttpHeaderTransform
import org.maplibre.nativeffi.setNetworkStatus

private fun withApiKey(url: String): String =
  url + (if ('?' in url) "&" else "?") + "key=my-api-key"

private fun findTile(url: String): ByteArray? = null

private fun geojsonForTile(tile: CanonicalTileId): String =
  """{"type": "FeatureCollection", "features": []}"""

private fun networkPluginSource(): RuntimeHandle {
  // #region plugin-source
  val builder = RegistryBuilderHandle.create()
  builder.registerBuiltins()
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
            PluginTileJson(json = geojsonForTile(info.tileId)),
          ),
        )
      },
    ),
  )
  val registry = builder.build()
  builder.release()

  val runtime =
    RuntimeHandle.create(RuntimeOptions(registry = registry))
  // The runtime keeps its own reference to the registry.
  registry.release()
  // #endregion plugin-source
  return runtime
}

private fun network(runtime: RuntimeHandle) {
  // #region headers
  runtime.discarding.setHttpHeaderTransform(
    HttpHeaderTransform(
      rules =
        listOf(
          HttpHeaderRule(
            flags = UrlMatchFlag.GLOB,
            url = "https://tiles.example.com/**",
            headers =
              listOf(
                HttpHeader(
                  name = "Authorization",
                  value = "Bearer my-token",
                ),
              ),
          ),
        ),
    ),
  )
  // #endregion headers

  // #region query-rules
  runtime.discarding.setResourceTransform(
    ResourceTransform(
      rules =
        listOf(
          ResourceTransformRule(
            flags = UrlMatchFlag.GLOB,
            url = "https://tiles.example.com/**",
            parameters =
              listOf(
                UrlQueryParameter(
                  name = "key",
                  value = "my-api-key",
                ),
              ),
          ),
        ),
    ),
  )
  // #endregion query-rules

  // #region rewrite
  runtime.discarding.setResourceTransform(
    ResourceTransform { _, url, request ->
      request.complete(withApiKey(url))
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
            flags = UrlMatchFlag.GLOB,
            url = "app://tiles/**",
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
  setNetworkStatus(NetworkStatus.OFFLINE)

  // Later, when the connection returns:
  setNetworkStatus(NetworkStatus.ONLINE)
  // #endregion status
}
