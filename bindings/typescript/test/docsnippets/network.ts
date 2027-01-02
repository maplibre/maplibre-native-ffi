// Snippets for the docs site's Network page. They are type-checked with the
// tests, which never run them.

import {
  type CanonicalTileId,
  NetworkMode,
  RegistryBuilderHandle,
  ResourceKindFlag,
  ResourceResponseStatus,
  RuntimeHandle,
  setNetworkMode,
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
  const builder = RegistryBuilderHandle.create(true);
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
          value: {
            json: {
              kind: "text",
              value: geojsonForTile(info.tileId),
            },
          },
        });
      },
    },
  );
  const registry = builder.build();
  builder.dispose();

  const runtime = RuntimeHandle.create({ registry });
  // The runtime keeps its own reference to the registry.
  registry.dispose();
  // #endregion plugin-source
  return runtime;
}

export function network(runtime: RuntimeHandle): void {
  // #region headers
  runtime.discarding.setResourceTransform({
    callback: (_kind, url, request) => {
      request.complete(
        url.startsWith("https://tiles.example.com/")
          ? {
              headers: [
                { name: "Authorization", value: "Bearer my-token" },
              ],
            }
          : {},
      );
    },
  });
  // #endregion headers

  // #region query-rules
  runtime.discarding.setResourceTransform({
    callback: (_kind, url, request) => {
      request.complete(
        url.startsWith("https://tiles.example.com/")
          ? { url: withApiKey(url) }
          : {},
      );
    },
  });
  // #endregion query-rules

  // #region rewrite
  runtime.discarding.setResourceTransform({
    callback: (_kind, url, request) => {
      request.complete({ url: withApiKey(url) });
    },
  });
  // #endregion rewrite

  // #region provider
  runtime.discarding.setResourceProvider({
    routes: [
      {
        kinds: ResourceKindFlag.tile,
        urlPrefix: "app://tiles/",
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
  setNetworkMode(NetworkMode.offline);

  // Later, to resume following OS reachability:
  setNetworkMode(NetworkMode.automatic);
  // #endregion status
}
