using Maplibre.NativeFfi.Internal.C;
using Maplibre.NativeFfi.Internal.Memory;
using Maplibre.NativeFfi.Internal.Struct;
using Xunit;

namespace Maplibre.NativeFfi.Tests;

/// <summary>One representative of each generated value shape, crossing to native and back.</summary>
public sealed class GeneratedValueTests
{
    // JSON goes in and comes back as a string, transcoded through UTF-8.
    [Fact]
    public void CallerSizedTextReturnsResultsLongerThanItsFirstStorage()
    {
        using var zoom = StyleExpressionHandle.Create(
            new JsonValue.Text("""["interpolate", ["linear"], ["zoom"], 0, 0, 10, 100]""")
        );
        Assert.Equal("50.0", zoom.Evaluate(new StyleExpressionInputs { Zoom = 5 }));

        // The result outgrows the call's first storage, so the call runs again, and its
        // multibyte characters decode whole.
        var text = $"\"{string.Concat(Enumerable.Repeat("aé", 500))}\"";
        using var expression = StyleExpressionHandle.Create(new JsonValue.Text(text));
        Assert.Equal(text, expression.Evaluate());
    }

    [Fact]
    public async Task SynchronousCallsFillCallerSizedOutputsInInputOrder()
    {
        await using var fixture = await NativeFixture.CreateAsync();
        var map = fixture.Map;
        LatLng[] coordinates = [new(0, 0), new(10, 20), new(-12, -30)];
        var projected = map.PixelsForLatLngs(null, coordinates);
        Assert.Equal(
            coordinates.Select(coordinate => map.PixelsForLatLngs(null, [coordinate])[0]),
            projected
        );
        var points = projected.Select(value => value.Point).ToArray();
        Assert.Equal(
            points.Select(point => map.LatLngsForPixels(null, [point], true)[0]),
            map.LatLngsForPixels(null, points, true)
        );
        Assert.Equal(
            points.Select(point => map.LatLngsForPixels(null, [point], false)[0]),
            map.LatLngsForPixels(null, points, false)
        );
        Assert.Empty(map.PixelsForLatLngs(null, []));
        Assert.Empty(map.LatLngsForPixels(null, [], true));
        Assert.Empty(map.LatLngsForPixels(null, [], false));
    }

    private static readonly JsonValue EmptyGeoJsonSource = new JsonValue.Text(
        """{"type":"geojson","data":{"type":"FeatureCollection","features":[]}}"""
    );

    // A default value's union holds no variant, which crosses as its none variant.
    [Fact]
    public async Task DefaultUnionSubmitsItsNoneVariant()
    {
        await using var fixture = await NativeFixture.CreateAsync();
        await fixture.Map.SetOptionsAsync(new MapOptions { Momentum = new CameraMomentum() });
        Assert.IsType<AxisMomentum.DataValue.None>(
            fixture.Map.GetSnapshot().CameraSettings.Momentum.Pan.Data
        );
    }

    // An inline array takes up to its capacity of items.
    [Fact]
    public async Task InlineArrayInputsRoundTrip()
    {
        await using var fixture = await NativeFixture.CreateAsync();
        static MapOptions ZoomNotches(int count) =>
            new()
            {
                Notches = new CameraNotches(
                    new AxisNotches([
                        .. Enumerable
                            .Range(0, count)
                            .Select(index => new AxisNotch(index + 1, 0, (uint)index)),
                    ]),
                    default,
                    default
                ),
            };

        await fixture.Map.SetOptionsAsync(ZoomNotches(2));
        Assert.Equal(
            [new AxisNotch(1, 0, 0), new AxisNotch(2, 0, 1)],
            fixture.Map.GetSnapshot().CameraSettings.Notches.Zoom.Notches
        );
        await Assert.ThrowsAsync<ArgumentException>(() =>
            fixture.Map.SetOptionsAsync(ZoomNotches(MaplibreNative.CameraAxisNotchCapacity + 1))
        );
    }

    [Fact]
    public async Task HostTextWithAnEmbeddedNulIsRejectedAndNativeLentStringsDecode()
    {
        await using var fixture = await NativeFixture.WithEmptyStyleAsync();

        // A source ID crosses as an explicit-length view, and native code rejects the embedded
        // NUL rather than reading the ID up to it.
        var rejection = await Assert.ThrowsAsync<MaplibreException>(() =>
            fixture.Map.AddStyleSourceJsonAsync("before\0after", EmptyGeoJsonSource)
        );
        Assert.Equal(Status.InvalidArgument, rejection.Status);
        Assert.Contains("embedded NUL", rejection.Diagnostic);
        Assert.Null(await fixture.Map.GetStyleSourceJsonAsync("before"));

        // The layer ID comes back as text that native lends for the completion.
        await fixture.Map.AddStyleLayerJsonAsync(
            new JsonValue.Text("""{"id":"café-层","type":"background"}""")
        );
        Assert.Equal(["café-层"], (await fixture.Map.ListStyleLayersAsync()).Select(l => l.Id));
    }

    [Fact]
    public async Task PresenceFieldsSendOnlyTheValuesTheCallerSet()
    {
        await using var fixture = await NativeFixture.CreateAsync();

        await fixture.Map.UpdateCameraAsync(
            new CameraUpdate
            {
                Camera = new CameraOptions { Center = new LatLng(10, 20), Zoom = 8 },
            }
        );
        // Only the bearing is present, so the center and zoom stay as they were. The zoom is
        // above the one where a map's default bearing limit locks the bearing.
        await fixture.Map.UpdateCameraAsync(
            new CameraUpdate { Camera = new CameraOptions { Bearing = 30 } }
        );
        var camera = (await fixture.Map.GetCameraAsync()).Camera;

        Assert.Equal(10, camera.Center.Latitude, 6);
        Assert.Equal(20, camera.Center.Longitude, 6);
        Assert.Equal(8, camera.Zoom, 6);
        Assert.Equal(30, camera.Bearing, 6);
    }

    // A record struct's own default leaves a string or a nested record null, so its parameterless
    // constructor sets them to their zero values.
    [Fact]
    public void AParameterlessConstructorSetsEachMemberToItsZeroValue()
    {
        Assert.Equal(new ResourceTransformResponse("", []), new ResourceTransformResponse());
        Assert.Equal(new CameraOptions(), new CameraUpdate().Camera);
        Assert.Equal("", new HttpHeader { Name = "Accept" }.Value);
    }

    // A projection name fills a fixed array that keeps its last byte for the terminator.
    [Fact]
    public void InlineTextRoundTripsAndRejectsTextItsArrayCannotHold()
    {
        var longest = new string('é', 63) + "x";
        var definition = new ProjectionDefinition(longest, "", 0.5);
        Assert.Equal(
            definition,
            GeneratedValues.CopyProjectionDefinition(
                GeneratedValues.NativeProjectionDefinition(definition)
            )
        );
        Assert.Throws<ArgumentException>(() =>
            GeneratedValues.NativeProjectionDefinition(definition with { From = longest + "x" })
        );
        Assert.Throws<ArgumentException>(() =>
            GeneratedValues.NativeProjectionDefinition(definition with { To = "a\0b" })
        );
    }

    [Fact]
    public unsafe void AnInputUnionWritesTheArmItHolds()
    {
        using var scope = new NativeCallScope();

        var box = GeneratedValues.NativeRenderedQueryGeometry(
            new RenderedQueryGeometry.Box(
                new ScreenBox(new ScreenPoint(3, 4), new ScreenPoint(5, 6))
            ),
            scope
        );
        var line = GeneratedValues.NativeRenderedQueryGeometry(
            new RenderedQueryGeometry.LineString(
                new ScreenLineString([new ScreenPoint(7, 8), new ScreenPoint(9, 10)])
            ),
            scope
        );

        Assert.Equal(
            mln_rendered_query_geometry_type.MLN_RENDERED_QUERY_GEOMETRY_TYPE_BOX,
            box.type
        );
        Assert.Equal(6, box.data.box.max.y);
        Assert.Equal(
            mln_rendered_query_geometry_type.MLN_RENDERED_QUERY_GEOMETRY_TYPE_LINE_STRING,
            line.type
        );
        Assert.Equal(2u, line.data.line_string.point_count);
        Assert.Equal(9, line.data.line_string.points[1].x);
    }

    // A fixed array that a count field sizes copies only the elements the count covers, and a
    // count past the array's end fails instead of reading beyond it.
    [Fact]
    public unsafe void ACountedInlineArrayCopiesOnlyItsCountedElements()
    {
        var result = new mln_gesture_result
        {
            size = (uint)sizeof(mln_gesture_result),
            event_count = 2,
        };
        for (var i = 0; i < 4; i++)
        {
            result.events[i].type = mln_gesture_event_type.MLN_GESTURE_EVENT_TAP;
            result.events[i].data.tap.id = (uint)i;
        }
        result.events[1].type = mln_gesture_event_type.MLN_GESTURE_EVENT_LONG_PRESS;

        Assert.Equal(
            [
                new GestureEvent.Tap(new GestureTap(0, default)),
                new GestureEvent.LongPress(new GestureTap(1, default)),
            ],
            GeneratedValues.CopyGestureResult(result).Events
        );

        result.event_count = 5;
        Assert.Throws<InvalidOperationException>(() => GeneratedValues.CopyGestureResult(result));
    }

    [Fact]
    public unsafe void AnOutputUnionWithAnUnknownTagKeepsTheTag()
    {
        var copied = GeneratedValues.CopyOfflineRegionDefinition(
            new mln_offline_region_definition
            {
                size = (uint)sizeof(mln_offline_region_definition),
                type = (mln_offline_region_definition_type)999,
            }
        );

        var unknown = Assert.IsType<OfflineRegionDefinition.ShapeValue.Unknown>(copied.Shape);
        Assert.Equal(999u, unknown.Tag);
    }
}
