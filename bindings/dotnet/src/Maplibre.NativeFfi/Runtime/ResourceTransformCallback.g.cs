// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Changes a network request before the library sends it.
/// </summary>
/// <remarks>
/// <para>The request waits until you answer with
/// <c>ResourceTransformRequestHandle.Complete()</c> or
/// <c>ResourceTransformRequestHandle.Fail()</c>. Disposing of <c>request</c>
/// without an answer fails the request. You can answer now or later, from any
/// thread.</para>
/// <para>The library calls the transform before every attempt to send a
/// request: the first, each retry, and each check of a cached copy with its
/// server. <c>url</c> is the request's URL before any transform, every
/// time.</para>
/// <para>See <c>mln_resource_transform_callback</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html">C API reference</see>.</para>
/// </remarks>
public delegate void ResourceTransformCallback(
    ResourceKind kind,
    string url,
    ResourceTransformRequestHandle request
);
