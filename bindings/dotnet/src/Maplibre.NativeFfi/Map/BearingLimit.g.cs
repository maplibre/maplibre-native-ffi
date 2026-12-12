// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Bearing constraint for a map's camera.
/// </summary>
/// <remarks>
/// <para>A zeroed value is unconstrained.</para>
/// <para>See <c>mln_bearing_limit</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
/// </remarks>
public abstract record BearingLimit
{
    private BearingLimit() { }

    /// <param name="Value">
    /// The locked bearing, in degrees clockwise from north.
    /// </param>
    public sealed record Locked(double Value) : BearingLimit;

    public sealed record LockedBelow(BearingLimitLockedBelow Value) : BearingLimit;

    public sealed record Free : BearingLimit;

    public sealed record Unknown : BearingLimit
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
