// Generated from the C headers by tools/bindgen. Do not edit.
namespace Maplibre.NativeFfi;

/// <summary>
/// The screen direction that north points to when the bearing is 0. In a
/// registered projection, the direction that its y axis points to.
/// </summary>
/// <remarks>
/// See <c>mln_north_orientation</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.
/// </remarks>
public enum NorthOrientation : uint
{
    Up = 0,
    Right = 1,
    Down = 2,
    Left = 3,
}
