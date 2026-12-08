// Snippets for the docs site's Render images page. They compile with the
// tests, which never run them.

using System.Collections.Immutable;

namespace Maplibre.NativeFfi.Tests.DocSnippets;

internal static class Images
{
    private static void CopyPixels(
        ImmutableArray<byte> data,
        uint stride
    ) { }

    private static CameraOptions TileCamera(uint z, uint x, uint y)
    {
        var n = Math.Pow(2, z);
        var lon = (x + 0.5) / n * 360.0 - 180.0;
        var lat =
            Math.Atan(
                Math.Sinh(Math.PI * (1.0 - 2.0 * (y + 0.5) / n))
            )
            * 180.0
            / Math.PI;
        return new CameraOptions
        {
            Center = new LatLng(lat, lon),
            Zoom = z,
        };
    }

    internal static async Task Run(RuntimeHandle runtime)
    {
        // #region map
        var map = runtime.CreateMap(
            new MapCreateOptions
            {
                InitialExtent = new LogicalExtent(800, 600, 2),
                MapMode = MapMode.Static,
            }
        );
        await map.Ready;
        // #endregion map

        // #region style
        map.Discarding.SetStyle(
            new JsonDocument.Url(
                "https://demotiles.maplibre.org/style.json"
            )
        );
        // #endregion style

        // #region attach
        // With no device, the map creates its own.
        await map.AttachTargetAsync(
            new RenderTarget.Offscreen(
                new OffscreenTarget(new LogicalSize(800, 600))
            ),
            null,
            // The library renders on its own thread.
            new RenderAttachOptions
            {
                Driver = RenderDriverKind.CoreWorker,
            }
        );
        // #endregion attach

        // #region image
        map.Discarding.UpdateCamera(
            new CameraUpdate
            {
                Mode = CameraUpdateMode.Jump,
                Camera = new CameraOptions
                {
                    Center = new LatLng(48.8566, 2.3522),
                    Zoom = 4,
                },
            }
        );

        await map.RequestStillImageAsync();
        // #endregion image

        // #region read
        var image = await map.ReadTextureAsync();
        CopyPixels(image.Data, image.Info.Stride);
        // #endregion read

        await map.ReleaseAsync();
    }

    internal static async Task RunTile(
        RuntimeHandle runtime,
        uint z,
        uint x,
        uint y
    )
    {
        // #region tile
        var map = runtime.CreateMap(
            new MapCreateOptions
            {
                InitialExtent = new LogicalExtent(512, 512, 1),
                MapMode = MapMode.Tile,
            }
        );
        await map.Ready;

        map.Discarding.UpdateCamera(
            new CameraUpdate
            {
                Mode = CameraUpdateMode.Jump,
                Camera = TileCamera(z, x, y),
            }
        );
        // #endregion tile

        await map.ReleaseAsync();
    }
}
