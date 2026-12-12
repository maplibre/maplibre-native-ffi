// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// A style's evaluated map projection at one zoom: <c>from</c> turning into
/// <c>to</c>, matching the style spec's <c>[from, to, transition]</c>.
/// </summary>
/// <remarks>
/// <para>Each name is UTF-8 and NUL-terminated, such as <c>"mercator"</c>,
/// <c>"vertical-perspective"</c>, <c>"identity"</c>, or <c>"EPSG:3413"</c>. An
/// empty name means <c>"mercator"</c>, so a zeroed definition is
/// Mercator.</para>
/// <para>See <c>mln_projection_definition</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
/// </remarks>
/// <param name="Transition">
/// How far <c>from</c> has turned into <c>to</c>, from 0 to 1. Ignored when
/// <c>from</c> equals <c>to</c>. A value outside that range holds at the nearer
/// end.
/// </param>
public readonly partial record struct ProjectionDefinition(
    string From,
    string To,
    double Transition
)
{
    public ProjectionDefinition()
        : this("", "", default) { }
}
