// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// How a map runs its style's transitions.
/// </summary>
/// <remarks>
/// <para>Its members mean the same as those of <c>MapOptions</c>.</para>
/// <para>See <c>mln_map_transition_settings</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
/// </remarks>
public readonly partial record struct MapTransitionSettings(
    UnitBezier Easing,
    bool EnablePlacementTransitions
);
