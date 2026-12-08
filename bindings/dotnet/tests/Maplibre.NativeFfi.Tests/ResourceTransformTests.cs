using Xunit;

namespace Maplibre.NativeFfi.Tests;

public sealed class ResourceTransformTests
{
    [Fact]
    public async Task ATransformRequestIsAnsweredFromAnotherThreadAfterItsCallback()
    {
        const string styleUrl = "transform-test://style.json";
        var received = new TaskCompletionSource<ResourceTransformRequestHandle>(
            TaskCreationOptions.RunContinuationsAsynchronously
        );
        // The provider passes the style through to the online source, which waits for the answer.
        var deny = NativeFixture.DenyingProvider.Callback;
        await using var fixture = await NativeFixture.CreateAsync(
            provider: new ResourceProvider
            {
                Callback = (request, handle) =>
                {
                    if (request.RequestedUrl == styleUrl)
                        handle.Complete(
                            new ResourceResponse { Status = ResourceResponseStatus.PassThrough }
                        );
                    else
                        deny(request, handle);
                },
            }
        );
        await fixture.Runtime.SetResourceTransformAsync(
            new ResourceTransform
            {
                Callback = (_, url, request) =>
                {
                    if (url == styleUrl)
                        received.TrySetResult(request);
                    else
                        request.Dispose();
                },
            }
        );
        var loaded = fixture.Map.SetStyleAsync(new JsonDocument.Url(styleUrl));
        var request = await received.Task.WaitAsync(TestWaits.Deadline, TestWaits.Token);

        await Task.Run(
            () =>
                request.Complete(
                    new ResourceTransformResponse { Url = "unsupported://rewritten.json" }
                ),
            TestWaits.Token
        );
        // The answer consumed the request, so a second answer fails.
        Assert.True(request.IsClosed);
        var error = Assert.Throws<MaplibreException>(() =>
            request.Complete(new ResourceTransformResponse { Url = "unsupported://again.json" })
        );
        Assert.Equal(Status.InvalidState, error.Status);
        // The online source cannot load the rewritten scheme.
        var failure = await Assert.ThrowsAsync<MaplibreException>(() =>
            loaded.WaitAsync(TestWaits.Deadline, TestWaits.Token)
        );
        Assert.Equal(Status.NativeError, failure.Status);
        await fixture.Runtime.SetResourceTransformAsync();
    }
}
