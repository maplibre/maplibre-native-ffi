// Generated from the C headers by tools/bindgen. Do not edit.
namespace Maplibre.NativeFfi;

/// <summary>
/// Whether a region of an <c>GpuImageFrame</c> updates a dynamic style image or
/// an empty image source.
/// </summary>
/// <remarks>
/// See <c>mln_dynamic_image_target_kind</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.
/// </remarks>
public enum DynamicImageTargetKind : uint
{
    /// <summary>
    /// A dynamic style image registered with
    /// <c>MapHandle.SetDynamicStyleImageAsync()</c>.
    /// </summary>
    StyleImage = 1,

    /// <summary>
    /// An empty image source (one with no <c>url</c> or static image), updated
    /// in place without reloading the source.
    /// </summary>
    ImageSource = 2,
}
