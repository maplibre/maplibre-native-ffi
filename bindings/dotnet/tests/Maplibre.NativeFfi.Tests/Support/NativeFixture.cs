using System.Collections.Concurrent;
using System.Diagnostics;
using Xunit;

namespace Maplibre.NativeFfi.Tests;

/// <summary>A runtime and one map for a test, torn down when the test disposes the fixture.</summary>
/// <remarks>
/// The runtime answers every resource request with an error unless the test installs its own
/// provider, so no test reaches the network. The runtime's event handler releases a semaphore, and
/// <see cref="WaitForMapEventAsync" /> blocks on it between drains.
/// </remarks>
internal sealed class NativeFixture : IAsyncDisposable
{
    internal const string EmptyStyle = """{"version":8,"sources":{},"layers":[]}""";

    internal static MapCreateOptions SmallMap =>
        new() { InitialExtent = new LogicalExtent(64, 64, 1) };

    internal static ResourceProvider DenyingProvider =>
        new()
        {
            Callback = (_, request) =>
                request.Complete(
                    new ResourceResponse
                    {
                        Status = ResourceResponseStatus.Error,
                        ErrorReason = ResourceErrorReason.NotFound,
                        ErrorMessage = "The test fixture serves no resources.",
                        Etag = "",
                    }
                ),
        };

    private readonly SemaphoreSlim events;
    private readonly ConcurrentQueue<RuntimeEvent> pendingEvents;

    private NativeFixture(
        RuntimeHandle runtime,
        MapHandle map,
        SemaphoreSlim events,
        ConcurrentQueue<RuntimeEvent> pendingEvents
    )
    {
        Runtime = runtime;
        Map = map;
        this.events = events;
        this.pendingEvents = pendingEvents;
    }

    internal RuntimeHandle Runtime { get; }

    internal MapHandle Map { get; }

    internal static async Task<NativeFixture> CreateAsync(
        MapCreateOptions? options = null,
        ResourceProvider? provider = null
    )
    {
        var events = new SemaphoreSlim(0);
        var runtime = RuntimeHandle.Create(new RuntimeOptions());
        var pendingEvents = new ConcurrentQueue<RuntimeEvent>();
        try
        {
            // Both commands run before the runtime creates the map, so its first events and
            // requests reach them without waiting for completion.
            runtime.Discarding.SetEventHandler(
                new RuntimeEventHandler(received =>
                {
                    foreach (var item in received)
                        pendingEvents.Enqueue(item);
                    events.Release();
                })
            );
            runtime.Discarding.SetResourceProvider(provider ?? DenyingProvider);
            var map = runtime.CreateMap(options ?? SmallMap);
            try
            {
                await map.Ready.WaitAsync(TestWaits.Deadline, TestWaits.Token);
            }
            catch
            {
                await ((IAsyncDisposable)map).DisposeAsync();
                throw;
            }
            return new NativeFixture(runtime, map, events, pendingEvents);
        }
        catch
        {
            await runtime.ReleaseAsync();
            events.Dispose();
            throw;
        }
    }

    internal static async Task<NativeFixture> WithEmptyStyleAsync(MapCreateOptions? options = null)
    {
        var fixture = await CreateAsync(options);
        try
        {
            await fixture.Map.SetStyleAsync(new JsonDocument.Text(EmptyStyle));
            return fixture;
        }
        catch
        {
            await fixture.DisposeAsync();
            throw;
        }
    }

    internal async Task<RuntimeEvent> WaitForMapEventAsync(RuntimeEventType type)
    {
        var elapsed = Stopwatch.StartNew();
        while (true)
        {
            while (pendingEvents.TryDequeue(out var runtimeEvent))
            {
                if (
                    runtimeEvent.Type == type
                    && runtimeEvent.SourceType == RuntimeEventSourceType.Map
                    && runtimeEvent.Source == Map.Id
                )
                    return runtimeEvent;
            }
            await TestWaits.WaitAsync(events, elapsed, $"map event {type}");
        }
    }

    public async ValueTask DisposeAsync()
    {
        try
        {
            if (Map is not null && IsLive(() => Map.GetSnapshot()))
                await Map.ReleaseAsync();
        }
        finally
        {
            if (Runtime is not null && IsLive(() => Runtime.Discarding.SetResourceTransform()))
                await Runtime.ReleaseAsync();
            // Runtime teardown retires the event handler before the semaphore is disposed.
            events.Dispose();
        }
    }

    private static bool IsLive(Action probe)
    {
        try
        {
            probe();
            return true;
        }
        catch (MaplibreException error) when (error.Status == Status.InvalidState)
        {
            return false;
        }
    }
}
