// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Maximum pitch ceiling for a map's camera.
/// </summary>
/// <remarks>
/// <para>A zeroed value is a fixed ceiling of 0 degrees.</para>
/// <para>See <c>mln_pitch_limit</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
/// </remarks>
public abstract record PitchLimit
{
    private PitchLimit() { }

    /// <param name="Value">
    /// The pitch ceiling at every zoom level, in degrees.
    /// </param>
    public sealed record Fixed(double Value) : PitchLimit;

    public sealed record Curve(PitchLimitCurve Value) : PitchLimit;

    public sealed record Unknown : PitchLimit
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
