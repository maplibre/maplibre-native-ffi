// Generated from the C headers by tools/bindgen. Do not edit.
namespace Maplibre.NativeFfi;

/// <summary>
/// Whether a plugin source counts tile rows from the north (XYZ) or the south
/// (TMS).
/// </summary>
/// <remarks>
/// See <c>mln_plugin_tile_scheme</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html">C API reference</see>.
/// </remarks>
public enum PluginTileScheme : uint
{
    Xyz = 0,
    Tms = 1,
}
