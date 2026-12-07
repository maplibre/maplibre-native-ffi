// Snippets for the docs site's Network page. They compile with the tests,
// which never run them.

using System.Collections.Immutable;

namespace Maplibre.NativeFfi.Tests.DocSnippets;

internal static class Network
{
    private static string WithApiKey(string url) =>
        $"{url}{(url.Contains('?') ? '&' : '?')}key=my-api-key";

    private static ImmutableArray<byte>? FindTile(string url) => null;

    private static string GeoJsonForTile(CanonicalTileId tile) =>
        """{"type":"FeatureCollection","features":[]}""";

    internal static void Run(RuntimeHandle runtime)
    {
        // #region headers
        runtime.Discarding.SetHttpHeaderTransform(
            new HttpHeaderTransform
            {
                Rules =
                [
                    new HttpHeaderRule
                    {
                        Flags = UrlMatchFlag.Glob,
                        Url = "https://tiles.example.com/**",
                        Headers =
                        [
                            new HttpHeader(
                                "Authorization",
                                "Bearer my-token"
                            ),
                        ],
                    },
                ],
            }
        );
        // #endregion headers

        // #region query-rules
        runtime.Discarding.SetResourceTransform(
            new ResourceTransform
            {
                Rules =
                [
                    new ResourceTransformRule
                    {
                        Flags = UrlMatchFlag.Glob,
                        Url = "https://tiles.example.com/**",
                        Parameters =
                        [
                            new UrlQueryParameter(
                                "key",
                                "my-api-key"
                            ),
                        ],
                    },
                ],
            }
        );
        // #endregion query-rules

        // #region rewrite
        // Runs on a library thread.
        runtime.Discarding.SetResourceTransform(
            new ResourceTransform
            {
                Callback = (_, url, request) =>
                    request.Complete(WithApiKey(url)),
            }
        );
        // #endregion rewrite

        // #region provider
        runtime.Discarding.SetResourceProvider(
            new ResourceProvider
            {
                Routes =
                [
                    new ResourceRoute
                    {
                        Kinds = ResourceKindFlag.Tile,
                        Flags = UrlMatchFlag.Glob,
                        Url = "app://tiles/**",
                    },
                ],
                // Runs on a library thread.
                Callback = (request, handle) =>
                    handle.Complete(
                        FindTile(request.RequestedUrl) is { } tile
                            ? new ResourceResponse
                            {
                                Status = ResourceResponseStatus.Ok,
                                Bytes = tile,
                            }
                            : new ResourceResponse
                            {
                                Status =
                                    ResourceResponseStatus.NoContent,
                            }
                    ),
            }
        );
        // #endregion provider

        // #region status
        MaplibreNative.SetNetworkMode(NetworkMode.Offline);

        // Later, to resume following OS reachability:
        MaplibreNative.SetNetworkMode(NetworkMode.Automatic);
        // #endregion status
    }

    internal static RuntimeHandle CreateRuntimeWithPluginSource()
    {
        // #region plugin-source
        var builder = RegistryBuilderHandle.Create();
        builder.RegisterBuiltins();
        builder.RegisterSourceType(
            new PluginSourceTypeOptions
            {
                Name = "app-data",
                KindOptions =
                    new PluginSourceTypeOptions.KindOptionsValue.Geometry(
                        new PluginGeometrySourceOptions()
                    ),
            },
            new PluginSourceHandler
            {
                // Runs on a library thread. Delivering ends the request,
                // even when it throws.
                FetchTile = (info, request) =>
                    request.Deliver(
                        new PluginTileResponse.Geojson(
                            new PluginTileJson
                            {
                                Json = GeoJsonForTile(info.TileId),
                            }
                        )
                    ),
            }
        );
        var registry = builder.Build();
        builder.Release();

        var runtime = RuntimeHandle.Create(
            new RuntimeOptions { Registry = registry }
        );
        // The runtime keeps its own reference to the registry.
        registry.Release();
        // #endregion plugin-source
        return runtime;
    }
}
