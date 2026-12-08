// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// How one frame demand finished.
/// </summary>
/// <remarks>
/// See <c>mln_render_frame_result</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.
/// </remarks>
/// <param name="Token">
/// The token of your demand, <c>MaplibreNative.FrameDemandTokenPaced</c> for a
/// demand of the map's frame pacing, or
/// <c>MaplibreNative.FrameDemandTokenStillImage</c> for the map's demand of a
/// still image.
/// </param>
/// <param name="MapUpdateGeneration">
/// The map update that a rendered frame shows. The frame includes a command's
/// change when this is at least the command's
/// <c>CommandCompletion.RenderUpdateGeneration</c>.
/// </param>
/// <param name="View">
/// The camera and extent that a rendered frame shows.
/// </param>
/// <param name="FrameProjection">
/// Where a rendered frame drew the map, for drawing into its frame with depth.
/// All zero for a demand that rendered nothing.
/// </param>
public readonly partial record struct RenderFrameResult(
    RenderResult Disposition,
    ulong Token,
    ulong MapUpdateGeneration,
    ulong Generation,
    ulong FrameGeneration,
    bool NeedsRepaint,
    MapView View,
    FrameProjection FrameProjection,
    RenderMode Mode
);
