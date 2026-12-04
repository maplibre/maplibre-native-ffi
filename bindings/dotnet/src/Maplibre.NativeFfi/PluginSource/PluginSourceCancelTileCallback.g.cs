// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Reports that the map no longer needs a previously requested tile.
/// </summary>
/// <remarks>
/// See <c>mln_plugin_source_cancel_tile_callback</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html">C API reference</see>.
/// </remarks>
public delegate void PluginSourceCancelTileCallback(PluginTileCancelInfo info);
