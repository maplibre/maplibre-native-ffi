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
public readonly partial record struct RenderFrameResult
{
    [System.Diagnostics.CodeAnalysis.SetsRequiredMembers]
    public RenderFrameResult(
        RenderResult Disposition,
        ulong Token,
        ulong MapUpdateGeneration,
        ulong Generation,
        ulong FrameGeneration,
        bool NeedsRepaint,
        MapView View,
        FrameTransform FrameTransform,
        RenderMode Mode
    )
    {
        this.Disposition = Disposition;
        this.Token = Token;
        this.MapUpdateGeneration = MapUpdateGeneration;
        this.Generation = Generation;
        this.FrameGeneration = FrameGeneration;
        this.NeedsRepaint = NeedsRepaint;
        this.View = View;
        this.FrameTransform = FrameTransform;
        this.Mode = Mode;
    }

    public RenderResult Disposition { get; init; }

    /// <summary>
    /// The token of your demand, <c>MaplibreNative.FrameDemandTokenPaced</c>
    /// for a demand of the map's frame pacing, or
    /// <c>MaplibreNative.FrameDemandTokenStillImage</c> for the map's demand of
    /// a still image.
    /// </summary>
    public ulong Token { get; init; }

    /// <summary>
    /// The map update that a rendered frame shows. The frame includes a
    /// command's change when this is at least the command's
    /// <c>CommandCompletion.RenderUpdateGeneration</c>.
    /// </summary>
    public ulong MapUpdateGeneration { get; init; }
    public ulong Generation { get; init; }
    public ulong FrameGeneration { get; init; }
    public bool NeedsRepaint { get; init; }

    /// <summary>
    /// The camera and extent that a rendered frame shows.
    /// </summary>
    public required MapView View { get; init; }

    /// <summary>
    /// Where a rendered frame drew the map, for drawing into its frame with
    /// depth. All zero for a demand that rendered nothing.
    /// </summary>
    public FrameTransform FrameTransform { get; init; }
    public RenderMode Mode { get; init; }
}
