// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Options for a source feature query.
/// </summary>
/// <remarks>
/// See <c>mln_source_feature_query_options</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html">C API reference</see>.
/// </remarks>
public sealed record SourceFeatureQueryOptions
{
    /// <summary>
    /// The source layers to query. A vector source finds features only in the
    /// source layers named here.
    /// </summary>
    public ImmutableArray<string>? SourceLayerIds
    {
        get => SourceLayerIdsStorage?.AsImmutable();
        init => SourceLayerIdsStorage = ValueArray.FromOptional(value);
    }
    internal ValueArray<string>? SourceLayerIdsStorage { get; init; }

    /// <summary>
    /// A [filter](https://maplibre.org/maplibre-style-spec/expressions/) that
    /// each feature must match. Without it, every feature matches.
    /// </summary>
    public JsonValue? Filter { get; init; }
}
