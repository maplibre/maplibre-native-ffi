// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// A JSON document, such as a style or GeoJSON data: a URL to load it from,
/// UTF-8 JSON text, or <c>mln_wire</c>-encoded binary JSON.
/// </summary>
/// <remarks>
/// See <c>mln_json_document</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.
/// </remarks>
public abstract record JsonDocument
{
    private JsonDocument() { }

    public sealed record Url(string Value) : JsonDocument;

    public sealed record Text(string Value) : JsonDocument;

    public sealed record Wire(byte[] Value) : JsonDocument;
}
