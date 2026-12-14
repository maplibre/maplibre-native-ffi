// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// All the settings of where a part settles.
/// </summary>
/// <remarks>
/// <para>Its members mean the same as those of <c>MomentumSnap</c>.</para>
/// <para>See <c>mln_momentum_snap_settings</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.</para>
/// </remarks>
public readonly partial record struct MomentumSnapSettings(
    double Spacing,
    double Offset,
    double Tolerance,
    double DurationMs
);
