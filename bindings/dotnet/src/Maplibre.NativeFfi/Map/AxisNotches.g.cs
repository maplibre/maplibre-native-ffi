// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Feedback on one axis. When several points coincide, the first wins.
/// </summary>
/// <remarks>
/// See <c>mln_axis_notches</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct AxisNotches
{
    public AxisNotches(ImmutableArray<AxisNotch> Notches)
    {
        this.Notches = Notches;
    }

    public ImmutableArray<AxisNotch> Notches
    {
        get => NotchesStorage.AsImmutable();
        init => NotchesStorage = ValueArray.From(value);
    }
    internal ValueArray<AxisNotch> NotchesStorage { get; init; }
}
