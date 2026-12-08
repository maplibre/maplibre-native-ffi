// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

public static partial class MaplibreNative
{
    /// <summary>
    /// The token of the frame results of the demands of a map's frame pacing,
    /// which <c>MapHandle.SetFramePacing()</c> sets. Your own demands can't use
    /// it.
    /// </summary>
    /// <remarks>
    /// See <c>MLN_FRAME_DEMAND_TOKEN_PACED</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.
    /// </remarks>
    public const ulong FrameDemandTokenPaced = 18446744073709551614;

    /// <summary>
    /// The token of the frame results of the demand that a map holds for an
    /// image of <c>MapHandle.RequestStillImageAsync()</c>, which says how that
    /// demand runs. Your own demands can't use it.
    /// </summary>
    /// <remarks>
    /// See <c>MLN_FRAME_DEMAND_TOKEN_STILL_IMAGE</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.
    /// </remarks>
    public const ulong FrameDemandTokenStillImage = 18446744073709551615;

    /// <summary>
    /// The most textures that a map's texture ring can have.
    /// </summary>
    /// <remarks>
    /// See <c>MLN_TEXTURE_RING_MAX_DEPTH</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.
    /// </remarks>
    public const uint TextureRingMaxDepth = 8;

    /// <summary>
    /// The null Vulkan non-dispatchable handle.
    /// </summary>
    /// <remarks>
    /// See <c>MLN_VULKAN_NON_DISPATCHABLE_HANDLE_NULL</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.
    /// </remarks>
    public const ulong VulkanNonDispatchableHandleNull = 0;
}
