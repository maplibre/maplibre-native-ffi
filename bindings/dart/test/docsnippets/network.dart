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
  final builder = RegistryBuilderHandle.create(true);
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
            PluginTileJson(
              json: JsonValue.text(geojsonForTile(info.tileId)),
            ),
          ),
        );
      },
    ),
  );
  final registry = builder.build();
  builder.dispose();

  final runtime = RuntimeHandle.create(
    options: RuntimeOptions(registry: registry),
  );
  // The runtime keeps its own reference to the registry.
  registry.dispose();
  // #endregion plugin-source
  return runtime;
}

void network(RuntimeHandle runtime) {
  // #region headers
  runtime.discarding.setResourceTransform(
    transform: ResourceTransform(
      callback: (_, url, request) {
        if (url.startsWith('https://tiles.example.com/')) {
          request.complete(
            response: ResourceTransformResponse(
              headers: [
                const HttpHeader(
                  name: 'Authorization',
                  value: 'Bearer my-token',
                ),
              ],
            ),
          );
        } else {
          request.complete();
        }
      },
    ),
  );
  // #endregion headers

  // #region rewrite
  runtime.discarding.setResourceTransform(
    transform: ResourceTransform(
      callback: (_, url, request) {
        request.complete(
          response: ResourceTransformResponse(url: withApiKey(url)),
        );
      },
    ),
  );
  // #endregion rewrite

  // #region provider
  runtime.discarding.setResourceProvider(
    provider: ResourceProvider(
      routes: [
        const ResourceRoute(
          kinds: ResourceKindFlag.tile,
          urlPrefix: 'app://tiles/',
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
