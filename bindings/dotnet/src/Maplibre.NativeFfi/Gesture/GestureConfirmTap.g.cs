// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Confirms a pending tap by pointer <c>id</c> as an
/// <c>GestureEvent.SingleTap</c> now, so later presses do not pair with it into
/// a double tap or double-tap drag. Confirmations match by pointer <c>id</c>,
/// so do not reuse an <c>id</c> across taps while an earlier tap's confirmation
/// may still arrive.
/// </summary>
/// <remarks>
/// See <c>mln_gesture_confirm_tap</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct GestureConfirmTap(uint Id);
