// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// How a double-tap drag (quick zoom) zooms the camera.
/// </summary>
/// <remarks>
/// See <c>mln_gesture_tap_drag_options</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.
/// </remarks>
public sealed record GestureTapDragOptions
{
    /// <summary>
    /// Whether a held second press after a tap zooms instead of panning.
    /// </summary>
    public bool? Enabled { get; init; }

    /// <summary>
    /// Zoom levels per logical pixel downward; negative zooms in as the pointer
    /// moves up. Finite.
    /// </summary>
    public double? ZoomPerPx { get; init; }

    /// <summary>
    /// Point held fixed while zooming.
    /// </summary>
    public GestureAnchor? Anchor { get; init; }
}
