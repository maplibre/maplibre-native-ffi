// Snippets for the docs site's Style page. They compile with the tests, which
// never run them.

using System.Collections.Immutable;

namespace Maplibre.NativeFfi.Tests.DocSnippets;

internal static class Style
{
    private static PremultipliedRgba8Image DrawImage(
        string imageId
    ) => new(1, 1, 4, [255, 0, 0, 255]);

    // pixels holds 16 x 16 premultiplied RGBA pixels.
    internal static async Task Run(
        MapHandle map,
        ImmutableArray<byte> pixels
    )
    {
        // #region load
        await map.SetStyleAsync(
            new JsonDocument.Url(
                "https://demotiles.maplibre.org/style.json"
            )
        );
        // #endregion load

        // #region add
        map.Discarding.AddStyleSourceJson(
            "satellite",
            new JsonValue.Text(
                """
                {
                  "type": "raster",
                  "tileSize": 256,
                  "tiles": ["https://tiles.example.com/{z}/{x}/{y}.png"]
                }
                """
            )
        );

        // Draw the layer under the "countries-label" layer.
        map.Discarding.AddStyleLayerJson(
            new JsonValue.Text(
                """
                {"id":"satellite","type":"raster","source":"satellite"}
                """
            ),
            "countries-label"
        );
        // #endregion add

        // #region geojson
        map.Discarding.AddStyleSourceJson(
            "points",
            new JsonValue.Text("""{"type":"geojson"}""")
        );
        map.Discarding.SetGeoJsonSourceData(
            "points",
            new JsonDocument.Text(
                """{"type":"Point","coordinates":[-122.4,37.8]}"""
            )
        );
        // #endregion geojson

        // #region set-property
        // Show both changes in the same frame.
        map.Discarding.BeginCommandGroup();
        map.Discarding.SetStyleLayerProperty(
            "satellite",
            "visibility",
            new JsonValue.Text("\"none\"")
        );
        map.Discarding.SetStyleLayerProperty(
            "countries-boundary",
            "line-color",
            new JsonValue.Text(
                """
                ["interpolate",["linear"],["zoom"],5,"#9cf",12,"#06c"]
                """
            )
        );
        map.Discarding.EndCommandGroup();
        // #endregion set-property

        // #region image
        map.Discarding.SetStyleImage(
            "marker",
            new PremultipliedRgba8Image(16, 16, 16 * 4, pixels)
        );

        // An empty layer ID draws the layer on top.
        map.Discarding.AddStyleLayerJson(
            new JsonValue.Text(
                """
                {
                  "id": "markers",
                  "type": "symbol",
                  "source": "points",
                  "layout": {"icon-image": "marker"}
                }
                """
            )
        );
        // #endregion image
    }

    internal static void RunEvents(
        RuntimeHandle runtime,
        MapHandle map
    )
    {
        // #region missing-image
        // Runs on a library thread.
        runtime.Discarding.SetEventHandler(
            new RuntimeEventHandler(events =>
            {
                foreach (var e in events)
                {
                    if (
                        e.Source != map.Id
                        || e.Payload
                            is not RuntimeEvent.PayloadValue.StyleImage missing
                    )
                        continue;

                    var id = missing.Value.ImageId;
                    map.Discarding.SetStyleImage(id, DrawImage(id));
                }
            })
        );
        // #endregion missing-image
    }
}
