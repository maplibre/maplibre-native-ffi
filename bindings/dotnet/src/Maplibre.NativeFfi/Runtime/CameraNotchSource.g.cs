// Generated from the C headers by tools/bindgen. Do not edit.
namespace Maplibre.NativeFfi;

/// <summary>
/// What moved the camera to a notch.
/// </summary>
/// <remarks>
/// See <c>mln_camera_notch_source</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html">C API reference</see>.
/// </remarks>
public enum CameraNotchSource : uint
{
    /// <summary>
    /// Active gesture input, including a wheel or key step.
    /// </summary>
    Active = 0,

    /// <summary>
    /// A glide, spring or snap after release.
    /// </summary>
    Momentum = 1,
}
