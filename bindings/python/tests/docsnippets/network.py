# Snippets for the docs site's Network page. They are type-checked with the
# tests, which never run them.

from typing import Any

import maplibre_native_ffi as mln


def with_api_key(url: str) -> str:
    return f"{url}{'&' if '?' in url else '?'}key=my-api-key"


def find_tile(url: str) -> bytes | None:
    return None


def geojson_for_tile(tile: mln.CanonicalTileId) -> Any:
    return {"type": "FeatureCollection", "features": []}


def plugin_source() -> mln.RuntimeHandle:
    # #region plugin-source
    def fetch_tile(
        info: mln.PluginTileFetchInfo, request: mln.TileRequestHandle
    ) -> None:
        # This call ends the request, whatever it returns.
        request.deliver(
            mln.PluginTileResponseGeojsonVariant(
                mln.PluginTileJson(
                    json=geojson_for_tile(info.tile_id)
                )
            )
        )

    builder = mln.RegistryBuilderHandle.create()
    builder.register_builtins()
    builder.register_source_type(
        mln.PluginSourceTypeOptions(
            name="app-data",
            kind_options=mln.PluginSourceTypeOptionsGeometryVariant(
                mln.PluginGeometrySourceOptions()
            ),
        ),
        mln.PluginSourceHandler(fetch_tile=fetch_tile),
    )
    registry = builder.build()
    builder.release()

    runtime = mln.RuntimeHandle.create(
        mln.RuntimeOptions(registry=registry)
    )
    # The runtime keeps its own reference to the registry.
    registry.release()
    # #endregion plugin-source
    return runtime


def network(runtime: mln.RuntimeHandle) -> None:
    # #region headers
    # This binding takes rules only, because
    # it can't answer on a library thread.
    runtime.discarding.set_http_header_transform(
        mln.HttpHeaderTransform(
            rules=[
                mln.HttpHeaderRule(
                    flags=mln.UrlMatchFlag.GLOB,
                    url="https://tiles.example.com/**",
                    headers=[
                        mln.HttpHeader(
                            name="Authorization",
                            value="Bearer my-token",
                        )
                    ],
                )
            ]
        )
    )
    # #endregion headers

    # #region query-rules
    runtime.discarding.set_resource_transform(
        mln.ResourceTransform(
            rules=[
                mln.ResourceTransformRule(
                    flags=mln.UrlMatchFlag.GLOB,
                    url="https://tiles.example.com/**",
                    parameters=[
                        mln.UrlQueryParameter(
                            name="key",
                            value="my-api-key",
                        )
                    ],
                )
            ]
        )
    )
    # #endregion query-rules

    # #region rewrite
    def add_api_key(
        kind: mln.ResourceKind,
        url: str,
        request: mln.ResourceTransformRequestHandle,
    ) -> None:
        request.complete(with_api_key(url))

    runtime.discarding.set_resource_transform(
        mln.ResourceTransform(add_api_key)
    )
    # #endregion rewrite

    # #region provider
    def serve_tile(
        request: mln.ResourceRequestInfo,
        handle: mln.ResourceRequestHandle,
    ) -> None:
        tile = find_tile(request.requested_url)
        if tile is None:
            handle.complete(
                mln.ResourceResponse(
                    status=mln.ResourceResponseStatus.NO_CONTENT
                )
            )
        else:
            handle.complete(
                mln.ResourceResponse(
                    status=mln.ResourceResponseStatus.OK, bytes=tile
                )
            )

    runtime.discarding.set_resource_provider(
        mln.ResourceProvider(
            serve_tile,
            routes=[
                mln.ResourceRoute(
                    kinds=mln.ResourceKindFlag.TILE,
                    flags=mln.UrlMatchFlag.GLOB,
                    url="app://tiles/**",
                )
            ],
        )
    )
    # #endregion provider

    # #region status
    mln.set_network_mode(mln.NetworkMode.OFFLINE)

    # Later, to resume following OS reachability:
    mln.set_network_mode(mln.NetworkMode.AUTOMATIC)
    # #endregion status
