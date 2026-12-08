// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// A page of a cluster's points: it skips the first <c>offset</c> points and
/// then holds up to <c>limit</c> of them, so a <c>limit</c> of 0 gives an empty
/// page.
/// </summary>
/// <remarks>
/// See <c>mln_cluster_leaf_page</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct ClusterLeafPage(uint Limit, uint Offset);
