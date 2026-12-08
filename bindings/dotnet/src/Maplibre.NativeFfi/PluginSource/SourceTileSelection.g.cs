// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// The tiles of a plugin source, for
/// <c>MapHandle.InvalidateSourceTilesAsync()</c>.
/// </summary>
/// <remarks>
/// See <c>mln_source_tile_selection</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html">C API reference</see>.
/// </remarks>
public abstract record SourceTileSelection
{
    private SourceTileSelection() { }

    public sealed record Tile(CanonicalTileId Value) : SourceTileSelection;

    public sealed record Region(LatLngBounds Value) : SourceTileSelection;

    public sealed record All : SourceTileSelection;
}
