// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// All the settings of how gestures pan.
/// </summary>
/// <remarks>
/// <para>Its members mean the same as those of <c>GesturePanOptions</c>. While
/// <c>glides</c> is false, <c>momentum</c> is the glide that turning
/// <c>glides</c> on starts from.</para>
/// <para>See <c>mln_gesture_pan_settings</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.</para>
/// </remarks>
public readonly partial record struct GesturePanSettings
{
    [System.Diagnostics.CodeAnalysis.SetsRequiredMembers]
    public GesturePanSettings(bool Enabled, bool Glides, MomentumDecaySettings Momentum)
    {
        this.Enabled = Enabled;
        this.Glides = Glides;
        this.Momentum = Momentum;
    }

    public bool Enabled { get; init; }
    public bool Glides { get; init; }
    public required MomentumDecaySettings Momentum { get; init; }
}
