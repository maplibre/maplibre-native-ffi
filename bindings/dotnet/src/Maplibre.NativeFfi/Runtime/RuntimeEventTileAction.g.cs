// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// The details of <c>RuntimeEventType.MapTileAction</c>.
/// </summary>
/// <remarks>
/// <para>When <c>operation</c> is <c>TileOperation.Error</c>,
/// <c>RuntimeEvent.Message</c> holds the error's text.</para>
/// <para>See <c>mln_runtime_event_tile_action</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html">C API reference</see>.</para>
/// </remarks>
/// <param name="SourceId">
/// The source that the tile belongs to.
/// </param>
public readonly partial record struct RuntimeEventTileAction(
    string SourceId,
    TileOperation Operation,
    TileId TileId
);
