using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using System.Text;

namespace Maplibre.NativeFfi.Internal.Struct;

internal static unsafe class RuntimeStructs
{
    internal static string CopyUtf8(sbyte* pointer, nuint byteLength)
    {
        if (byteLength == 0)
            return string.Empty;
        if (pointer is null)
            throw new InvalidOperationException("Native string has null data with a nonzero size.");

        return Marshal.PtrToStringUTF8((nint)pointer, checked((int)byteLength)) ?? string.Empty;
    }

    internal static string CopyUtf8(void* pointer, nuint byteLength) =>
        CopyUtf8((sbyte*)pointer, byteLength);

    /// <summary>Reads text that a fixed array holds, up to its first NUL or its end.</summary>
    internal static string CopyInlineUtf8(ReadOnlySpan<sbyte> chars)
    {
        var bytes = MemoryMarshal.AsBytes(chars);
        var length = bytes.IndexOf((byte)0);
        return Encoding.UTF8.GetString(length < 0 ? bytes : bytes[..length]);
    }

    /// <summary>
    /// Writes NUL-terminated text into a fixed array, which must leave room for
    /// the terminator, and zeroes the bytes after it.
    /// </summary>
    internal static void WriteInlineUtf8(
        string text,
        Span<sbyte> destination,
        [CallerArgumentExpression(nameof(text))] string? name = null
    )
    {
        ArgumentNullException.ThrowIfNull(text, name);
        if (text.Contains('\0'))
            throw new ArgumentException("The string contains an embedded NUL character.", name);
        var bytes = MemoryMarshal.AsBytes(destination);
        if (!Encoding.UTF8.TryGetBytes(text, bytes[..^1], out var count))
            throw new ArgumentException(
                $"The string exceeds {bytes.Length - 1} UTF-8 bytes.",
                name
            );
        bytes[count..].Clear();
    }
}
