// Generated from the C headers by tools/bindgen. Do not edit.
namespace Maplibre.NativeFfi;

/// <summary>
/// A resource kind, as a bit in a set.
/// </summary>
/// <remarks>
/// See <c>mln_resource_kind_flag</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html">C API reference</see>.
/// </remarks>
[Flags]
public enum ResourceKindFlag : uint
{
    Unknown = 1,
    Style = 2,
    Source = 4,
    Tile = 8,
    Glyphs = 16,
    SpriteImage = 32,
    SpriteJson = 64,
    Image = 128,
    Plugin = 256,
    All = 511,
}
