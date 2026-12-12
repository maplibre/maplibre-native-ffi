// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Where true geographic North points on screen, ignoring pitch perspective.
/// </summary>
/// <remarks>
/// See <c>mln_north_direction</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.
/// </remarks>
public abstract record NorthDirection
{
    private NorthDirection() { }

    /// <param name="Value">
    /// Clockwise angle in degrees from screen-up to true geographic North, in
    /// (-180, 180].
    /// </param>
    public sealed record AngleDegrees(double Value) : NorthDirection;

    public sealed record Pole(global::Maplibre.NativeFfi.Pole Value) : NorthDirection;

    public sealed record Unavailable : NorthDirection;

    public sealed record Unknown : NorthDirection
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
