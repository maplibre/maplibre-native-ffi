// Snippets for the docs site's Network page. They compile with the
// tests,
// which never run them.

import Foundation
import MaplibreNativeFFI

private func withApiKey(_ url: String) -> String {
  url + (url.contains("?") ? "&" : "?") + "key=my-api-key"
}

private func findTile(_: String) -> Data? {
  nil
}

private func geojsonForTile(_: CanonicalTileId) -> String {
  #"{"type": "FeatureCollection", "features": []}"#
}

private func networkPluginSource() throws -> RuntimeHandle {
  // #region plugin-source
  let builder = try RegistryBuilderHandle.create()
  try builder.registerBuiltins()
  try builder.registerSourceType(
    options: PluginSourceTypeOptions(
      name: "app-data",
      kindOptions: .geometry(PluginGeometrySourceOptions())
    ),
    handler: PluginSourceHandler(fetchTile: { info, request in
      // This call ends the request, whatever it returns.
      try? request.deliver(response: .geojson(PluginTileJson(
        json: geojsonForTile(info.tileId)
      )))
    })
  )
  let registry = try builder.build()
  builder.release()

  let runtime = try RuntimeHandle.create(
    options: RuntimeOptions(registry: registry)
  )
  // The runtime keeps its own reference to the registry.
  registry.release()
  // #endregion plugin-source
  return runtime
}

private func network(runtime: RuntimeHandle) throws {
  // #region headers
  try runtime.discarding
    .setHttpHeaderTransform(HttpHeaderTransform(rules: [
      HttpHeaderRule(
        flags: .glob,
        url: "https://tiles.example.com/**",
        headers: [HttpHeader(
          name: "Authorization",
          value: "Bearer my-token"
        )]
      ),
    ]))
  // #endregion headers

  // #region query-rules
  try runtime.discarding
    .setResourceTransform(ResourceTransform(rules: [
      ResourceTransformRule(
        flags: .glob,
        url: "https://tiles.example.com/**",
        parameters: [UrlQueryParameter(
          name: "key",
          value: "my-api-key"
        )]
      ),
    ]))
  // #endregion query-rules

  // #region rewrite
  let transform = ResourceTransform { _, url, request in
    // The answer ends the request whatever it returns. A failed one
    // fails
    // the request.
    try? request.complete(url: withApiKey(url))
  }

  try runtime.discarding.setResourceTransform(transform)
  // #endregion rewrite

  // #region provider
  try runtime.discarding.setResourceProvider(ResourceProvider(
    callback: { request, handle in
      let response = if let tile = findTile(request.requestedUrl) {
        ResourceResponse(status: .ok, bytes: tile)
      } else {
        ResourceResponse(status: .noContent)
      }
      try? handle.complete(response: response)
    },
    routes: [ResourceRoute(
      kinds: .tile,
      flags: .glob,
      url: "app://tiles/**"
    )]
  ))
  // #endregion provider

  // #region status
  try setNetworkMode(.offline)

  // Later, to resume following OS reachability:
  try setNetworkMode(.automatic)
  // #endregion status
}
