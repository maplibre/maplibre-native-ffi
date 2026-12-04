// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// The host's decision for a pointer pressed with
/// <c>GestureDragAction.Defer</c>.
/// </summary>
/// <remarks>
/// <para><c>drag_action</c> must not be <c>GestureDragAction.Defer</c>.
/// Decisions match by pointer <c>id</c>, so do not reuse an <c>id</c> across
/// deferred presses while an earlier decision may still arrive. When it
/// resolves a pending drag to pan or rotate, the map catches up from where the
/// pointer went down and keeps the pointer's recent velocity for
/// momentum.</para>
/// <para>See <c>mln_gesture_drag_decision</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.</para>
/// </remarks>
public readonly partial record struct GestureDragDecision(uint Id, GestureDragAction DragAction);
