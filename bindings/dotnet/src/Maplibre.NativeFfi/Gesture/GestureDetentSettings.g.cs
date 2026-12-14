// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// All the settings of a part's detents.
/// </summary>
/// <remarks>
/// <para>Its members mean the same as those of <c>GestureDetent</c>.</para>
/// <para>See <c>mln_gesture_detent_settings</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.</para>
/// </remarks>
public readonly partial record struct GestureDetentSettings(
    double Spacing,
    double Offset,
    double Width,
    double Strength
);
