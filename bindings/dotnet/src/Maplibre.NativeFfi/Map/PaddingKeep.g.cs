// Generated from the C headers by tools/bindgen. Do not edit.
namespace Maplibre.NativeFfi;

/// <summary>
/// What a change to the map's padding keeps in place.
/// </summary>
/// <remarks>
/// See <c>mln_padding_keep</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.
/// </remarks>
public enum PaddingKeep : uint
{
    /// <summary>
    /// The center's location, which moves with the focal point, so what the
    /// camera looks at stays in the middle of what the user can see, as when a
    /// keyboard or a sheet opens.
    /// </summary>
    Center = 0,

    /// <summary>
    /// The picture at the new focal point: the location drawn there, over
    /// terrain that clamps the center the ground drawn there, becomes the
    /// center and stays where it is on the screen, as when a panel slides over
    /// a place the user is looking at. An unpitched flat map keeps what it
    /// draws at the center's height in place too; what draws above or below it,
    /// and the rest of the picture in a pitched view or on the globe, shifts
    /// with the perspective. Where the new focal point shows no location, as in
    /// the sky of a pitched view or in the space around the globe, and while an
    /// animation moves the center along its own path, as a flight does, the
    /// center stays where it is.
    /// </summary>
    Picture = 1,
}
