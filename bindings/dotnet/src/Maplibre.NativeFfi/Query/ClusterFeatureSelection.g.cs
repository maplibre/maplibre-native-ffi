// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// The features of a cluster to read, for
/// <c>MapHandle.GetClusterFeaturesAsync()</c>.
/// </summary>
/// <remarks>
/// See <c>mln_cluster_feature_selection</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html">C API reference</see>.
/// </remarks>
public abstract record ClusterFeatureSelection
{
    private ClusterFeatureSelection() { }

    public sealed record Leaves(ClusterLeafPage Value) : ClusterFeatureSelection;

    public sealed record Children : ClusterFeatureSelection;
}
