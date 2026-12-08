// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// The state of a map's rendering at one moment.
/// </summary>
/// <remarks>
/// See <c>mln_render_snapshot</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.
/// </remarks>
/// <param name="Extent">
/// The target's logical size, and the map's scale factor.
/// </param>
/// <param name="Generation">
/// Grows strictly monotonically on each attach, resize, or target replacement
/// across the life of the map.
/// </param>
/// <param name="FailureStatus">
/// <c>Status.Ok</c> until rendering fails. Then <c>Status.TargetLost</c> when
/// it failed because it lost its target, or <c>Status.NativeError</c> when it
/// failed for another reason.
/// </param>
/// <param name="HasTarget">
/// Whether the map has an attached target to render to. It's false before
/// attaching, after detaching or abandoning, and from when
/// <c>MapHandle.ReleaseTargetAsync()</c> completes until you give the map a new
/// target.
/// </param>
public readonly partial record struct RenderSnapshot(
    RenderState State,
    LogicalExtent Extent,
    ulong Generation,
    ulong FrameGeneration,
    uint AcquiredFrameCount,
    Status FailureStatus,
    bool HasTarget
);
