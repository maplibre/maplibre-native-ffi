// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// A deferred drag that crossed its slop, waiting for
/// <c>GestureInput.DragDecision</c>.
/// </summary>
/// <remarks>
/// See <c>mln_gesture_drag_pending</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.
/// </remarks>
/// <param name="Origin">
/// Where the pointer went down.
/// </param>
/// <param name="Position">
/// Where the pointer was when it crossed its slop.
/// </param>
public readonly partial record struct GestureDragPending(
    uint Id,
    ScreenPoint Origin,
    ScreenPoint Position
);
