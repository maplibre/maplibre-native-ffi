using System.Runtime.CompilerServices;
using Maplibre.NativeFfi.Internal.Pointer;
using Xunit;

namespace Maplibre.NativeFfi.Tests;

public sealed class RenderTests
{
    public static TheoryData<TestGraphicsBackend> Backends => RenderFixture.Backends;

    [Fact]
    public void AnOffscreenSessionRendersPixelsTheBindingReadsBack()
    {
        RenderFixture.RunOffscreen(fixture =>
        {
            fixture.Await(fixture.Session.Ready, "the session to be ready");
            fixture.RenderFrame();

            var image = fixture.Await(fixture.Session.ReadTextureAsync(), "the readback");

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
                registry.Release();
                Gc.Collect();
                fixture.Await(fixture.Session.Ready, "the session to be ready");
                fixture.Await(fixture.Map.SetStyleJsonAsync(Style), "the style");

                fixture.Await(fixture.Map.RequestStillImageAsync(), "the still image");
                Assert.Contains(fetches, info => info.SourceId == "data");

                var image = fixture.Await(fixture.Session.ReadTextureAsync(), "the readback");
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
        var builder = RegistryBuilderHandle.Create();
        builder.RegisterBuiltins();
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
                        new PluginTileResponse.Geojson(new PluginTileJson { Json = World })
                    );
                },
            }
        );
        var registry = builder.Build();
        builder.Release();
        return registry;
    }

    [Theory]
    [MemberData(nameof(Backends))]
    public void ADrainBeforeAnyDemandReturnsNoValue(TestGraphicsBackend backend)
    {
        RenderFixture.Run(
            backend,
            fixture =>
            {
                var session = fixture.Session;
                fixture.Await(session.Ready, "the session to be ready");
                // Native writes a null batch and a null frame, which read as no results and
                // no frame.
                Assert.Empty(session.DrainFrameResults());
                Assert.Null(session.AcquireFrame());
            }
        );
    }

    [Theory]
    [MemberData(nameof(Backends))]
    public void ACallerDrivenSessionIsServicedFromAManagedThread(TestGraphicsBackend backend)
    {
        RenderFixture.Run(
            backend,
            fixture =>
            {
                var session = fixture.Session;
                // Only the graphics thread services the session, and it has not yet.
                Assert.False(session.Ready.IsCompleted);
                fixture.Await(session.Ready, "the session to be ready");
                Assert.Equal(
                    RenderDriverKind.CallerGraphicsThread,
                    session.GetCapabilities().Driver
                );

                Assert.Equal(RenderResult.Rendered, fixture.RenderFrame().Disposition);

                var detach = session.DetachAsync();
                Assert.False(detach.IsCompleted);
                fixture.Await(detach, "the session to detach");
                Assert.Equal(RenderSessionState.Detached, session.GetSnapshot().State);
            }
        );
    }

    [Theory]
    [MemberData(nameof(Backends))]
    public void AReleasedCallerDrivenSessionRetiresWhileItsThreadServicesIt(
        TestGraphicsBackend backend
    )
    {
        RenderFixture.Run(
            backend,
            fixture =>
            {
                var session = fixture.Session;
                fixture.Await(session.Ready, "the session to be ready");
                Assert.Equal(RenderResult.Rendered, fixture.RenderFrame().Disposition);

                // The released session detaches at a service, so the release completes only
                // after one ran.
                Assert.True(fixture.ReleaseSession() > 0);
                var stale = Assert.Throws<MaplibreException>(session.ServiceDriverWork);
                Assert.Equal(Status.InvalidState, stale.Status);
            }
        );
    }

    [Fact]
    public void AScopeDisposesAnAttachedSessionSoItsMapCanRelease()
    {
        RenderFixture.RunOffscreen(fixture =>
        {
            using (var session = fixture.Session)
                fixture.Await(session.Ready, "the session to be ready");

            // A disposal reports no retirement, so the map's release waits for it.
            RenderFixture.Complete(fixture.Map.ReleaseAsync());
        });
    }

    [Fact]
    public void AnAsyncScopeAwaitsTheRetirementOfAnAttachedSession()
    {
        RenderFixture.RunOffscreen(fixture =>
        {
            fixture.Await(fixture.Session.Ready, "the session to be ready");

            RenderFixture.Complete(DisposeInScope(fixture.Session));
            // The session has retired, so the map takes another.
            using var next = fixture.Attach(
                new RenderSessionAttachOptions { Driver = RenderDriverKind.CoreWorker }
            );
            fixture.Await(next.Ready, "the next session to be ready");
        });

        static async Task DisposeInScope(RenderSessionHandle session)
        {
            await using (session) { }
        }
    }

    [Theory]
    [MemberData(nameof(Backends))]
    public void ABorrowedFrameViewExpiresWithItsScope(TestGraphicsBackend backend)
    {
        RenderFixture.Run(
            backend,
            fixture =>
            {
                var session = fixture.Session;
                fixture.Await(session.Ready, "the session to be ready");
                var rendered = fixture.RenderFrame();
                var frame =
                    session.AcquireFrame()
                    ?? throw new InvalidOperationException("No rendered frame is ready");
                var done = new GpuSync { Kind = GpuSyncKind.CpuComplete };
                Assert.Equal(rendered.FrameGeneration, frame.GetResult().FrameGeneration);

                Func<uint>? escapedWidth = null;
                Action? escapedTexture = null;
                void Inside(Func<uint> width, Action texture)
                {
                    Assert.Equal(RenderFixture.Width, width());
                    texture();
                    // The view borrows the frame, so neither the session nor the frame can end
                    // while it is in scope.
                    var busy = Assert.Throws<MaplibreException>(() => session.Abandon());
                    Assert.Equal(Status.Busy, busy.Status);
                    var inUse = Assert.Throws<MaplibreException>(() => frame.Release(done));
                    Assert.Equal(Status.Busy, inUse.Status);
                    escapedWidth = width;
                    escapedTexture = texture;
                }
                switch (backend)
                {
                    case TestGraphicsBackend.Metal
                        when OperatingSystem.IsMacOS()
                            || OperatingSystem.IsIOS()
                            || OperatingSystem.IsTvOS()
                            || OperatingSystem.IsMacCatalyst():
                        frame.WithMetalTexture(view =>
                            Inside(() => view.Width, () => _ = view.Texture)
                        );
                        break;
                    case TestGraphicsBackend.Vulkan
                        when OperatingSystem.IsAndroid()
                            || OperatingSystem.IsLinux()
                            || OperatingSystem.IsMacOS()
                            || OperatingSystem.IsWindows():
                        frame.WithVulkanTexture(view =>
                            Inside(() => view.Width, () => _ = view.Image)
                        );
                        break;
                    default:
                        frame.WithOpenGlTexture(view =>
                            Inside(() => view.Width, () => _ = view.Texture)
                        );
                        break;
                }

                // Only the texture that the frame lends expires with the scope.
                Assert.NotNull(escapedWidth);
                Assert.NotNull(escapedTexture);
                Assert.Equal(RenderFixture.Width, escapedWidth());
                Assert.Throws<MaplibreException>(() => escapedTexture());
                Assert.False(frame.IsClosed);
                frame.Release(done);
                Assert.True(frame.IsClosed);
                Assert.Equal(
                    $"AcquiredFrameHandle(id=0x{frame.Id:x}, closed=true)",
                    frame.ToString()
                );
                // A discard after the release does nothing.
                frame.Discard();
                Assert.Throws<MaplibreException>(() => frame.GetResult());
            }
        );
    }

    [Fact]
    public void AFrameViewRejectsOtherThreadsAndExpiresWithItsLease()
    {
        var scope = new NativeViewScope();
        var frame = new VulkanTextureFrameView(
            new VulkanTextureFrame(
                2,
                3,
                4,
                6,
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
        Assert.Equal(2u, frame.Width);
        Assert.Equal(10u, frame.Format);
    }
}
