// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// The details of <c>RuntimeEventType.MapCameraIsChanging</c> and
/// <c>RuntimeEventType.MapCameraMotionChanged</c>.
/// </summary>
/// <remarks>
/// See <c>mln_runtime_event_camera_motion</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html">C API reference</see>.
/// </remarks>
/// <param name="GestureInProgress">
/// Whether a gesture, or the glide and snap after it, is in progress.
/// </param>
/// <param name="TransitionInProgress">
/// Whether any camera command is still animating.
/// </param>
public readonly partial record struct RuntimeEventCameraMotion(
    bool GestureInProgress,
    bool TransitionInProgress
);
