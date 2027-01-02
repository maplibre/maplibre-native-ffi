using System.Runtime.CompilerServices;
using Maplibre.NativeFfi.Internal.Pointer;
using Xunit;

namespace Maplibre.NativeFfi.Tests;

public sealed class RenderTests
{
    public static TheoryData<TestGraphicsBackend> Backends => RenderFixture.Backends;

    [Fact]
    public void AnOffscreenTargetRendersPixelsTheBindingReadsBack()
    {
        RenderFixture.RunOffscreen(fixture =>
        {
            fixture.Await(fixture.Ready, "the target to attach");
            fixture.RenderFrame();

            var image = fixture.Await(fixture.Map.ReadTextureAsync(), "the readback");

            Assert.Equal(RenderFixture.Width, image.Info.Width);
            Assert.Equal(RenderFixture.Height, image.Info.Height);
            var pixels = image.Data;
            for (var y = 0; y < image.Info.Height; y++)
            {
                for (var x = 0; x < image.Info.Width; x++)
                {
                    var offset = checked((int)(y * image.Info.Stride + x * 4));
                    Assert.Equal([255, 0, 0, 255], pixels[offset..(offset + 4)]);
                }
            }
        });
    }

    // A source type registered on a registry serves the style sources of its type in a runtime
    // created with that registry. Its callback outlives the managed builder and registry handles,
    // since native roots it until the runtime lets go of the source type, and the response that it
    // delivers to the tile request it owns reaches the frame.
    [Fact]
    public void APluginSourceDeliversTilesToTheFrame()
    {
        const string Style = """
            {"version":8,"sources":{"data":{"type":"test-data"}},"layers":[{"id":"fill","type":"fill","source":"data","paint":{"fill-color":"#ff0000"}}]}
            """;
        var fetches = new System.Collections.Concurrent.ConcurrentQueue<PluginTileFetchInfo>();
        var registry = BuildPluginSourceRegistry(fetches);
        RenderFixture.RunOffscreen(
            new RuntimeOptions { Registry = registry },
            MapMode.Static,
            fixture =>
            {
                // The runtime keeps its own reference to the registry.
                registry.Dispose();
                Gc.Collect();
                fixture.Await(fixture.Ready, "the target to attach");
                fixture.Await(fixture.Map.SetStyleAsync(new JsonDocument.Text(Style)), "the style");

                fixture.Await(fixture.Map.RequestStillImageAsync(), "the still image");
                Assert.Contains(fetches, info => info.SourceId == "data");

                var image = fixture.Await(fixture.Map.ReadTextureAsync(), "the readback");
                var offset = checked(
                    (int)(image.Info.Height / 2 * image.Info.Stride + image.Info.Width / 2 * 4)
                );
                Assert.Equal([255, 0, 0, 255], image.Data[offset..(offset + 4)]);
            }
        );
    }

    // The handler's delegate is reachable only through native once this returns.
    [MethodImpl(MethodImplOptions.NoInlining)]
    private static RegistryHandle BuildPluginSourceRegistry(
        System.Collections.Concurrent.ConcurrentQueue<PluginTileFetchInfo> fetches
    )
    {
        const string World = """
            {"type":"Feature","properties":{},"geometry":{"type":"Polygon","coordinates":[[[-180,-85],[180,-85],[180,85],[-180,85],[-180,-85]]]}}
            """;
        var builder = RegistryBuilderHandle.Create(true);
        builder.RegisterSourceType(
            new PluginSourceTypeOptions
            {
                Name = "test-data",
                KindOptions = new PluginSourceTypeOptions.KindOptionsValue.Geometry(
                    new PluginGeometrySourceOptions()
                ),
            },
            new PluginSourceHandler
            {
                FetchTile = (info, request) =>
                {
                    fetches.Enqueue(info);
                    request.Deliver(
                        new PluginTileResponse.Geojson(
                            new PluginTileJson { Json = new JsonValue.Text(World) }
                        )
                    );
                },
            }
        );
        var registry = builder.Build();
        builder.Dispose();
        return registry;
    }

    [Theory]
    [MemberData(nameof(Backends))]
    public void ADrainBeforeAnyDemandReturnsNoValue(TestGraphicsBackend backend)
    {
        RenderFixture.Run(backend, fixture =>
        {
            var map = fixture.Map;
            fixture.Await(fixture.Ready, "the target to attach");
            // Native writes a null batch and a null frame, which read as no results and
            // no frame.
            Assert.Empty(map.DrainFrameResults());
            Assert.Null(map.AcquireFrame());
        });
    }

    [Theory]
    [MemberData(nameof(Backends))]
    public void ACallerDrivenTargetIsServicedFromAManagedThread(TestGraphicsBackend backend)
    {
        RenderFixture.Run(backend, fixture =>
        {
            var map = fixture.Map;
            // Only the graphics thread services the target, and it has not yet.
            Assert.False(fixture.Ready.IsCompleted);
            fixture.Await(fixture.Ready, "the target to attach");
            Assert.Equal(RenderDriverKind.CallerGraphicsThread, map.GetRenderCapabilities().Driver);

            Assert.Equal(RenderResult.Rendered, fixture.RenderFrame().Disposition);

            var detach = map.DetachTargetAsync();
            Assert.False(detach.IsCompleted);
            fixture.Await(detach, "the target to detach");
            Assert.Equal(RenderState.Detached, map.GetRenderSnapshot().State);
        });
    }

    [Theory]
    [MemberData(nameof(Backends))]
    public void AReleasedMapWithACallerDrivenTargetRetiresWhileItsThreadServicesIt(
        TestGraphicsBackend backend
    )
    {
        RenderFixture.Run(backend, fixture =>
        {
            var map = fixture.Map;
            fixture.Await(fixture.Ready, "the target to attach");
            Assert.Equal(RenderResult.Rendered, fixture.RenderFrame().Disposition);

            // The released map detaches its target at a service, so the release completes only
            // after one ran.
            Assert.True(fixture.ReleaseMap() > 0);
            var stale = Assert.Throws<MaplibreException>(map.ServiceDriverWork);
            Assert.Equal(Status.InvalidState, stale.Status);
        });
    }

    [Fact]
    public void ADetachedTargetLetsTheMapAttachAnother()
    {
        RenderFixture.RunOffscreen(fixture =>
        {
            fixture.Await(fixture.Ready, "the target to attach");

            RenderFixture.Complete(fixture.Map.DetachTargetAsync());
            // The target has detached, so the map takes another.
            var next = fixture.Attach(
                new RenderAttachOptions { Driver = RenderDriverKind.CoreWorker }
            );
            fixture.Await(next, "the next target to attach");
        });
    }

    [Fact]
    public void AnAsyncScopeReleasesAMapWithAnAttachedTarget()
    {
        RenderFixture.RunOffscreen(fixture =>
        {
            fixture.Await(fixture.Ready, "the target to attach");

            RenderFixture.Complete(DisposeInScope(fixture.Map));
            Assert.True(fixture.Map.IsClosed);
        });

        static async Task DisposeInScope(MapHandle map)
        {
            await using (map) { }
        }
    }

    [Theory]
    [MemberData(nameof(Backends))]
    public void ABorrowedFrameViewExpiresWithItsScope(TestGraphicsBackend backend)
    {
        RenderFixture.Run(backend, fixture =>
        {
            var map = fixture.Map;
            fixture.Await(fixture.Ready, "the target to attach");
            var rendered = fixture.RenderFrame();
            var frame = map.AcquireFrame()
                ?? throw new InvalidOperationException("No rendered frame is ready");
            var done = new GpuSync { Kind = GpuSyncKind.CpuComplete };
            Assert.Equal(rendered.FrameGeneration, frame.GetResult().FrameGeneration);
            var info = frame.GetInfo();
            Assert.Equal(RenderFixture.Width, info.Width);
            Assert.Equal(RenderFixture.Height, info.Height);

            ulong expectedPlain = 0;
            Func<ulong>? escapedPlain = null;
            Action? escapedTexture = null;
            void Inside(Func<ulong> plain, Action texture)
            {
                expectedPlain = plain();
                Assert.NotEqual(0ul, expectedPlain);
                texture();
                // The view borrows the frame, so neither the target nor the frame can end
                // while it is in scope.
                var busy = Assert.Throws<MaplibreException>(() => map.AbandonTarget(false));
                Assert.Equal(Status.Busy, busy.Status);
                var inUse = Assert.Throws<MaplibreException>(() => frame.Release(done));
                Assert.Equal(Status.Busy, inUse.Status);
                escapedPlain = plain;
                escapedTexture = texture;
            }
            switch (backend)
            {
                case TestGraphicsBackend.Metal
                    when OperatingSystem.IsMacOS()
                        || OperatingSystem.IsIOS()
                        || OperatingSystem.IsTvOS()
                        || OperatingSystem.IsMacCatalyst():
                    frame.WithTexture(AcquiredFrameTextureKind.Metal, texture =>
                    {
                        var view = Assert.IsType<AcquiredFrameTextureView.Metal>(texture).Value;
                        Inside(() => view.PixelFormat, () => _ = view.Texture);
                    });
                    break;
                case TestGraphicsBackend.Vulkan
                    when OperatingSystem.IsAndroid()
                        || OperatingSystem.IsLinux()
                        || OperatingSystem.IsMacOS()
                        || OperatingSystem.IsWindows():
                    frame.WithTexture(AcquiredFrameTextureKind.Vulkan, texture =>
                    {
                        var view = Assert.IsType<AcquiredFrameTextureView.Vulkan>(texture).Value;
                        Inside(() => view.Format, () => _ = view.Image);
                    });
                    break;
                default:
                    frame.WithTexture(AcquiredFrameTextureKind.OpenGl, texture =>
                    {
                        var view = Assert.IsType<AcquiredFrameTextureView.OpenGl>(texture).Value;
                        Inside(() => view.Target, () => _ = view.Texture);
                    });
                    break;
            }

            // Only the texture that the frame lends expires with the scope.
            Assert.NotNull(escapedPlain);
            Assert.NotNull(escapedTexture);
            Assert.Equal(expectedPlain, escapedPlain());
            Assert.Throws<MaplibreException>(() => escapedTexture());
            Assert.False(frame.IsClosed);
            frame.Release(done);
            Assert.True(frame.IsClosed);
            Assert.Equal($"AcquiredFrameHandle(id=0x{frame.Id:x}, closed=true)", frame.ToString());
            // A discard after the release does nothing.
            frame.Discard();
            Assert.Throws<MaplibreException>(() => frame.GetResult());
        });
    }

    [Fact]
    public void AFrameViewRejectsOtherThreadsAndExpiresWithItsLease()
    {
        var scope = new NativeViewScope();
        var frame = new VulkanTextureFrameView(
            new VulkanTextureFrame(
                7,
                8,
                NativePointer.FromBorrowedAddress(9),
                10,
                11,
                12,
                13,
                14,
                15
            ),
            scope
        );
        Assert.Equal(7ul, frame.Image);

        Exception? crossThread = null;
        var thread = new Thread(() => crossThread = Record.Exception(() => frame.Image));
        thread.Start();
        thread.Join();
        Assert.IsType<MaplibreException>(crossThread);

        // The scope guards only what the frame lends; plain values stay readable.
        scope.Expire();
        Assert.Throws<MaplibreException>(() => frame.ImageView);
        Assert.Equal(10u, frame.Format);
    }
}
