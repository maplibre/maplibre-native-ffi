// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// How one axis glides after a gesture releases, in the axis's unit: logical
/// pixels for pan, zoom levels for zoom, and degrees for bearing and pitch,
/// with speeds per second.
/// </summary>
/// <remarks>
/// <para>When <c>model</c> is <c>AxisMomentum.DataValue.None</c> (including a
/// zeroed struct), gliding is disabled on this axis and <c>data</c>,
/// <c>min_speed</c>, <c>max_speed</c>, and <c>max_distance</c> are ignored and
/// need not be initialized.</para>
/// <para>See <c>mln_axis_momentum</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
/// </remarks>
/// <param name="MinSpeed">
/// A slower release doesn't glide. Finite and not negative.
/// </param>
/// <param name="MaxSpeed">
/// A faster release counts as this speed. Positive; may be infinite.
/// </param>
/// <param name="MaxDistance">
/// The farthest the axis glides. Positive; may be infinite.
/// </param>
public readonly partial record struct AxisMomentum(
    AxisMomentum.DataValue Data,
    double MinSpeed,
    double MaxSpeed,
    double MaxDistance
)
{
    public abstract record DataValue
    {
        private DataValue() { }

        public sealed record Friction(MomentumFriction Value) : DataValue;

        public sealed record Curve(MomentumCurve Value) : DataValue;

        public sealed record None : DataValue;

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
