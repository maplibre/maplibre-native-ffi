// Snippets for the docs site's Network page. They are type-checked with the
// tests, which never run them.

import {
  type CanonicalTileId,
  NetworkStatus,
  RegistryBuilderHandle,
  ResourceKindFlag,
  ResourceResponseStatus,
  RuntimeHandle,
  setNetworkStatus,
  UrlMatchFlag,
} from "../../src/index.ts";

function withApiKey(url: string): string {
  return `${url}${url.includes("?") ? "&" : "?"}key=my-api-key`;
}

function findTile(_url: string): Uint8Array | undefined {
  return undefined;
}

function geojsonForTile(_tile: CanonicalTileId): unknown {
  return { type: "FeatureCollection", features: [] };
}

export function pluginSource(): RuntimeHandle {
  // #region plugin-source
  const builder = RegistryBuilderHandle.create();
  builder.registerBuiltins();
  builder.registerSourceType(
    {
      name: "app-data",
      kindOptions: { kind: "geometry", value: {} },
    },
    {
      fetchTile: (info, request) => {
        // This call ends the request, even when it throws.
        request.deliver({
          kind: "geojson",
          value: { json: geojsonForTile(info.tileId) },
        });
      },
    },
  );
  const registry = builder.build();
  builder.release();

  const runtime = RuntimeHandle.create({ registry });
  // The runtime keeps its own reference to the registry.
  registry.release();
  // #endregion plugin-source
  return runtime;
}

export function network(runtime: RuntimeHandle): void {
  // #region headers
  // This binding takes rules only, because
  // it can't answer on a library thread.
  runtime.discarding.setHttpHeaderTransform({
    rules: [
      {
        flags: UrlMatchFlag.glob,
        url: "https://tiles.example.com/**",
        headers: [
          { name: "Authorization", value: "Bearer my-token" },
        ],
      },
    ],
  });
  // #endregion headers

  // #region query-rules
  runtime.discarding.setResourceTransform({
    rules: [
      {
        flags: UrlMatchFlag.glob,
        url: "https://tiles.example.com/**",
        parameters: [{ name: "key", value: "my-api-key" }],
      },
    ],
  });
  // #endregion query-rules

  // #region rewrite
  runtime.discarding.setResourceTransform({
    callback: (_kind, url, request) => {
      request.complete(withApiKey(url));
    },
  });
  // #endregion rewrite

  // #region provider
  runtime.discarding.setResourceProvider({
    routes: [
      {
        kinds: ResourceKindFlag.tile,
        flags: UrlMatchFlag.glob,
        url: "app://tiles/**",
      },
    ],
    callback: (request, handle) => {
      const tile = findTile(request.requestedUrl);
      handle.complete(
        tile === undefined
          ? { status: ResourceResponseStatus.noContent }
          : { status: ResourceResponseStatus.ok, bytes: tile },
      );
    },
  });
  // #endregion provider

  // #region status
  setNetworkStatus(NetworkStatus.offline);

  // Later, when the connection returns:
  setNetworkStatus(NetworkStatus.online);
  // #endregion status
}
