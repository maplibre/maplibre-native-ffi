// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Changes to a video source, for <c>MapHandle.UpdateVideoSourceAsync()</c>.
/// </summary>
/// <remarks>
/// <para>When both <c>playback</c> and <c>position_ms</c> are set,
/// <c>VideoPlayback.Paused</c> pauses before seeking so the sought frame shows
/// paused, and <c>VideoPlayback.Playing</c> seeks before playing so playback
/// resumes from <c>position_ms</c>.</para>
/// <para>See <c>mln_video_source_options</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
/// </remarks>
public sealed record VideoSourceOptions
{
    /// <summary>
    /// The video's four corners, clockwise from the top left.
    /// </summary>
    public ImmutableArray<LatLng>? Coordinates
    {
        get => CoordinatesStorage?.AsImmutable();
        init => CoordinatesStorage = ValueArray.FromOptional(value);
    }
    internal ValueArray<LatLng>? CoordinatesStorage { get; init; }

    /// <summary>
    /// Plays or pauses the video.
    /// </summary>
    public VideoPlayback? Playback { get; init; }

    /// <summary>
    /// Moves the video to this position in milliseconds from its start.
    /// </summary>
    public double? PositionMs { get; init; }
}
