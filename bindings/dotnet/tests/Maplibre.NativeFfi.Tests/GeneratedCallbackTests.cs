using System.Runtime.CompilerServices;
using Maplibre.NativeFfi.Internal.C;
using Maplibre.NativeFfi.Internal.Memory;
using Maplibre.NativeFfi.Internal.Struct;
using Xunit;

namespace Maplibre.NativeFfi.Tests;

public sealed unsafe class GeneratedCallbackTests
{
    // The fetch callback owns the request that it receives, so the binding releases the request
    // when the callback fails.
    [Fact]
    public void GeneratedCallbacksCopyArgumentsAndContainFailures()
    {
        PluginTileFetchInfo? fetched = null;
        TileRequestHandle? owned = null;
        using var disposed = RegistryBuilderHandle.Create(false);
        var syntheticId = disposed.Id;
        disposed.Dispose();
        var handler = new PluginSourceHandler
        {
            FetchTile = (info, request) =>
            {
                fetched = info;
                owned = request;
                throw new InvalidOperationException("callback failure");
            },
            CancelTile = _ => throw new InvalidOperationException("callback failure"),
        };
        using var scope = new NativeCallScope();
        var native = GeneratedValues.NativePluginSourceHandler(handler, scope);
        var tile = new mln_canonical_tile_id
        {
            z = 1,
            x = 2,
            y = 3,
        };
        fixed (byte* id = "custom"u8)
        fixed (byte* json = "{}"u8)
        fixed (byte* projection = "mercator"u8)
        {
            var sourceId = new mln_buffer_view { data = id, size = 6 };
            var optionsJson = new mln_buffer_view { data = json, size = 2 };
            var fetch = new mln_plugin_tile_fetch_info
            {
                size = (uint)sizeof(mln_plugin_tile_fetch_info),
                source_id = sourceId,
                options_json = optionsJson,
                tile_id = tile,
                necessity = mln_plugin_tile_necessity.MLN_PLUGIN_TILE_NECESSITY_OPTIONAL,
                projection_name = new mln_buffer_view { data = projection, size = 8 },
                tile_bounds = new mln_crs_bounds
                {
                    min = new mln_crs_point { x = -1, y = -2 },
                    max = new mln_crs_point { x = 3, y = 4 },
                },
            };
            var cancel = new mln_plugin_tile_cancel_info
            {
                size = (uint)sizeof(mln_plugin_tile_cancel_info),
                source_id = sourceId,
                options_json = optionsJson,
                tile_id = tile,
            };
            native.fetch_tile(native.user_data, &fetch, new MlnTileRequest(syntheticId));
            native.cancel_tile(native.user_data, &cancel);
        }
        Assert.Equal(
            new PluginTileFetchInfo(
                "custom",
                "{}",
                new CanonicalTileId(1, 2, 3),
                PluginTileNecessity.Optional,
                "mercator",
                new CrsBounds(new CrsPoint(-1, -2), new CrsPoint(3, 4))
            ),
            fetched
        );
        Assert.Equal(syntheticId, owned!.Id);
        Assert.True(owned.IsClosed);
        native.release_user_data(native.user_data);
        scope.Accept();
    }

    // A registration that native accepted is reachable only through its user data, so it must
    // survive a collection to run.
    [Fact]
    public void AnAcceptedRegistrationSurvivesACollection()
    {
        var calls = 0;
        var native = Prepare(() => Interlocked.Increment(ref calls));
        Gc.Collect();

        var fetch = new mln_plugin_tile_fetch_info
        {
            size = (uint)sizeof(mln_plugin_tile_fetch_info),
        };
        using var disposed = RegistryBuilderHandle.Create(false);
        var syntheticId = disposed.Id;
        disposed.Dispose();
        native.fetch_tile(native.user_data, &fetch, new MlnTileRequest(syntheticId));
        native.release_user_data(native.user_data);
        Assert.Equal(1, calls);
    }

    [MethodImpl(MethodImplOptions.NoInlining)]
    private static mln_plugin_source_handler Prepare(Action onFetch)
    {
        using var scope = new NativeCallScope();
        var native = GeneratedValues.NativePluginSourceHandler(
            new PluginSourceHandler
            {
                FetchTile = (_, request) =>
                {
                    onFetch();
                    request.Dispose();
                },
            },
            scope
        );
        scope.Accept();
        return native;
    }
}
