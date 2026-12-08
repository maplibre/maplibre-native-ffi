// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// The changes that a resource transform makes to a request, for
/// <c>ResourceTransformRequestHandle.Complete()</c>.
/// </summary>
/// <remarks>
/// See <c>mln_resource_transform_response</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct ResourceTransformResponse
{
    public ResourceTransformResponse() { }

    public ResourceTransformResponse(string Url, ImmutableArray<HttpHeader> Headers)
    {
        this.Url = Url;
        this.Headers = Headers;
    }

    /// <summary>
    /// The URL to load instead. Empty keeps the request's URL.
    /// </summary>
    public string Url { get; init; } = "";

    /// <summary>
    /// Headers to add to the request when it goes out over HTTP.
    /// </summary>
    /// <remarks>
    /// <para>Header names ignore letter case, and a header named again replaces
    /// the one before. <c>Accept</c> and <c>User-Agent</c> replace the defaults
    /// the library sends for the request. A name can't be a header that the
    /// library or the platform manages: <c>Accept-Encoding</c>,
    /// <c>Connection</c>, <c>Content-Length</c>, <c>Host</c>,
    /// <c>If-Modified-Since</c>, <c>If-None-Match</c>, <c>Keep-Alive</c>,
    /// <c>Proxy-Authorization</c>, <c>Proxy-Connection</c>, <c>Range</c>,
    /// <c>TE</c>, <c>Trailer</c>, <c>Transfer-Encoding</c>, or
    /// <c>Upgrade</c>.</para>
    /// <para>A redirect to another origin drops these headers. In a browser, a
    /// request with added headers fails if the server redirects it, and a
    /// cross-origin one needs the server's CORS preflight to allow the
    /// headers.</para>
    /// </remarks>
    public ImmutableArray<HttpHeader> Headers
    {
        get => HeadersStorage.AsImmutable();
        init => HeadersStorage = ValueArray.From(value);
    }
    internal ValueArray<HttpHeader> HeadersStorage { get; init; }
}
