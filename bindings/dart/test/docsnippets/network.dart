// Snippets for the docs site's Network page. They are analyzed with the tests,
// which never run them.

import 'dart:typed_data';

import 'package:maplibre_native_ffi/maplibre_native_ffi.dart';

String withApiKey(String url) =>
    '$url${url.contains('?') ? '&' : '?'}key=my-api-key';

Uint8List? findTile(String url) => null;

Object? geojsonForTile(CanonicalTileId tile) => {
  'type': 'FeatureCollection',
  'features': <Object?>[],
};

RuntimeHandle pluginSource() {
  // #region plugin-source
  final builder = RegistryBuilderHandle.create();
  builder.registerBuiltins();
  builder.registerSourceType(
    const PluginSourceTypeOptions(
      name: 'app-data',
      kindOptions: PluginSourceTypeOptionsKindOptionsGeometry(
        PluginGeometrySourceOptions(),
      ),
    ),
    PluginSourceHandler(
      fetchTile: (info, request) {
        // This call ends the request, whatever it returns.
        request.deliver(
          PluginTileResponse.geojson(
            PluginTileJson(json: geojsonForTile(info.tileId)),
          ),
        );
      },
    ),
  );
  final registry = builder.build();
  builder.release();

  final runtime = RuntimeHandle.create(
    options: RuntimeOptions(registry: registry),
  );
  // The runtime keeps its own reference to the registry.
  registry.release();
  // #endregion plugin-source
  return runtime;
}

void network(RuntimeHandle runtime) {
  // #region headers
  // This binding takes rules only, because
  // it can't answer on a library thread.
  runtime.discarding.setHttpHeaderTransform(
    HttpHeaderTransform(
      rules: [
        HttpHeaderRule(
          flags: UrlMatchFlag.glob,
          url: 'https://tiles.example.com/**',
          headers: [
            HttpHeader(
              name: 'Authorization',
              value: 'Bearer my-token',
            ),
          ],
        ),
      ],
    ),
  );
  // #endregion headers

  // #region query-rules
  runtime.discarding.setResourceTransform(
    ResourceTransform(
      rules: [
        ResourceTransformRule(
          flags: UrlMatchFlag.glob,
          url: 'https://tiles.example.com/**',
          parameters: [
            UrlQueryParameter(name: 'key', value: 'my-api-key'),
          ],
        ),
      ],
    ),
  );
  // #endregion query-rules

  // #region rewrite
  runtime.discarding.setResourceTransform(
    ResourceTransform(
      callback: (_, url, request) {
        request.complete(withApiKey(url));
      },
    ),
  );
  // #endregion rewrite

  // #region provider
  runtime.discarding.setResourceProvider(
    ResourceProvider(
      routes: [
        ResourceRoute(
          kinds: ResourceKindFlag.tile,
          flags: UrlMatchFlag.glob,
          url: 'app://tiles/**',
        ),
      ],
      callback: (request, handle) {
        final tile = findTile(request.requestedUrl);
        handle.complete(
          tile == null
              ? ResourceResponse(
                  status: ResourceResponseStatus.noContent,
                )
              : ResourceResponse(
                  status: ResourceResponseStatus.ok,
                  bytes: tile,
                ),
        );
      },
    ),
  );
  // #endregion provider

  // #region status
  setNetworkMode(NetworkMode.offline);

  // Later, to resume following OS reachability:
  setNetworkMode(NetworkMode.automatic);
  // #endregion status
}
