// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// All the settings of how a part glides.
/// </summary>
/// <remarks>
/// <para>Its members mean the same as those of <c>MomentumDecay</c>.</para>
/// <para>See <c>mln_momentum_decay_settings</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.</para>
/// </remarks>
public readonly partial record struct MomentumDecaySettings
{
    [System.Diagnostics.CodeAnalysis.SetsRequiredMembers]
    public MomentumDecaySettings(
        MomentumDecaySettings.DataValue Data,
        double MinSpeed,
        double MaxSpeed,
        double MaxDistance
    )
    {
        this.Data = Data;
        this.MinSpeed = MinSpeed;
        this.MaxSpeed = MaxSpeed;
        this.MaxDistance = MaxDistance;
    }

    public required MomentumDecaySettings.DataValue Data { get; init; }
    public double MinSpeed { get; init; }
    public double MaxSpeed { get; init; }
    public double MaxDistance { get; init; }

    public abstract record DataValue
    {
        private DataValue() { }

        public sealed record Friction(MomentumFriction Value) : DataValue;

        public sealed record Curve(MomentumCurve Value) : DataValue;

        public sealed record Unknown : DataValue
        {
            private readonly byte[] bytes;
            public uint Tag { get; }
            public byte[] PayloadBytes => (byte[])bytes.Clone();

            public Unknown(uint tag, byte[] payloadBytes)
            {
                Tag = tag;
                bytes = (byte[])payloadBytes.Clone();
            }

            public bool Equals(Unknown? other) =>
                other is not null && Tag == other.Tag && bytes.AsSpan().SequenceEqual(other.bytes);

            public override int GetHashCode()
            {
                var hash = new HashCode();
                hash.Add(Tag);
                foreach (var value in bytes)
                    hash.Add(value);
                return hash.ToHashCode();
            }
        }
    }
}
