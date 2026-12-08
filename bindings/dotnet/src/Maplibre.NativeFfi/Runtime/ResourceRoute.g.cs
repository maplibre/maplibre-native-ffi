// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// The requests that a resource provider serves.
/// </summary>
/// <remarks>
/// See <c>mln_resource_route</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html">C API reference</see>.
/// </remarks>
/// <param name="Kinds">
/// The kinds of resource that the route covers. Zero covers every kind.
/// </param>
/// <param name="UrlPrefix">
/// The start of the URLs that the route covers, such as <c>app://</c>. The
/// route covers a URL that begins with these exact bytes. Empty covers every
/// URL.
/// </param>
public readonly partial record struct ResourceRoute(ResourceKindFlag Kinds, string UrlPrefix)
{
    public ResourceRoute()
        : this(default, "") { }
}
