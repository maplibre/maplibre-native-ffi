// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// The platform ended the deltas under way, as when the fingers of a pinch or a
/// pan it recognized lift. They glide on at <c>fling</c>, or without one at the
/// speed their continuous deltas had over their last 100 ms, by the map's
/// configured momentum. With no deltas under way, a fling starts and releases a
/// gesture of its own, such as an Android Auto fling. Discrete deltas still
/// easing finish their ease. During a pointer gesture it does nothing.
/// </summary>
/// <remarks>
/// See <c>mln_gesture_delta_end</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.
/// </remarks>
/// <param name="HasFling">
/// Whether <c>fling</c> holds the platform's speeds.
/// </param>
public readonly partial record struct GestureDeltaEnd(bool HasFling, GestureFling Fling);
