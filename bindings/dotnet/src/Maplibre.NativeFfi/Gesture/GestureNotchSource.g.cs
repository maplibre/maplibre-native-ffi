// Generated from the C headers by tools/bindgen. Do not edit.
namespace Maplibre.NativeFfi;

/// <summary>
/// Whether a notch fired during active gesture input or post-release motion.
/// </summary>
/// <remarks>
/// See <c>mln_gesture_notch_source</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html">C API reference</see>.
/// </remarks>
public enum GestureNotchSource : uint
{
    /// <summary>
    /// Reached while pointers or deltas actively moved the camera.
    /// </summary>
    Active = 0,

    /// <summary>
    /// Reached during post-release momentum glide, snap, or spring settling.
    /// </summary>
    Momentum = 1,
}
