// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// All the settings of how gestures move the zoom, the bearing, or the pitch.
/// </summary>
/// <remarks>
/// <para>Its members mean the same as those of <c>GestureAxisOptions</c>. While
/// <c>glides</c>, <c>snaps</c>, or <c>detents</c> is false, <c>momentum</c>,
/// <c>snap</c>, or <c>detent</c> is the one that turning it on starts
/// from.</para>
/// <para>See <c>mln_gesture_axis_settings</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.</para>
/// </remarks>
public readonly partial record struct GestureAxisSettings
{
    [System.Diagnostics.CodeAnalysis.SetsRequiredMembers]
    public GestureAxisSettings(
        bool Enabled,
        bool Glides,
        MomentumDecaySettings Momentum,
        bool Snaps,
        MomentumSnapSettings Snap,
        ImmutableArray<GestureNotch> Notches,
        bool Detents,
        GestureDetentSettings Detent
    )
    {
        this.Enabled = Enabled;
        this.Glides = Glides;
        this.Momentum = Momentum;
        this.Snaps = Snaps;
        this.Snap = Snap;
        this.Notches = Notches;
        this.Detents = Detents;
        this.Detent = Detent;
    }

    public bool Enabled { get; init; }
    public bool Glides { get; init; }
    public required MomentumDecaySettings Momentum { get; init; }
    public bool Snaps { get; init; }
    public MomentumSnapSettings Snap { get; init; }
    public ImmutableArray<GestureNotch> Notches
    {
        get => NotchesStorage.AsImmutable();
        init => NotchesStorage = ValueArray.From(value);
    }
    internal ValueArray<GestureNotch> NotchesStorage { get; init; }
    public bool Detents { get; init; }
    public GestureDetentSettings Detent { get; init; }
}
