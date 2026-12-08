// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Settings of a source that change while the style holds it, for
/// <c>MapHandle.SetStyleSourceOptionsAsync()</c>.
/// </summary>
/// <remarks>
/// See <c>mln_style_source_options</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.
/// </remarks>
public sealed record StyleSourceOptions
{
    /// <summary>
    /// Keeps the source's tiles out of the persistent cache. The setting
    /// replaces the <c>volatile</c> member of the source's JSON.
    /// </summary>
    public bool? IsVolatile { get; init; }

    /// <summary>
    /// Makes a GeoJSON source build its tiles while the map renders, instead of
    /// in the background, so new data shows in the next frame. The setting
    /// replaces the <c>synchronousUpdate</c> member of the source's JSON.
    /// </summary>
    public bool? SynchronousTiling { get; init; }
}
