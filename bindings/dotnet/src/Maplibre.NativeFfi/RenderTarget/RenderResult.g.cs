// Generated from the C headers by tools/bindgen. Do not edit.
namespace Maplibre.NativeFfi;

/// <summary>
/// How a frame demand finished.
/// </summary>
/// <remarks>
/// See <c>mln_render_result</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.
/// </remarks>
public enum RenderResult : uint
{
    Rendered = 0,

    /// <summary>
    /// The map had nothing new to draw.
    /// </summary>
    NoUpdate = 1,

    /// <summary>
    /// The target couldn't take a frame, such as while a window is hidden or
    /// destroyed, or after <c>MapHandle.ReleaseTargetAsync()</c>. Demand a
    /// frame again later.
    /// </summary>
    TargetNotReady = 2,

    /// <summary>
    /// A later demand with the same flags replaced this one.
    /// </summary>
    Superseded = 3,

    /// <summary>
    /// Rendering failed, and <c>MapHandle.GetRenderFailure()</c> reports why.
    /// Once <c>MapHandle.DetachTargetAsync()</c> completes or
    /// <c>MapHandle.AbandonTarget()</c> returns, you can attach a new target.
    /// </summary>
    Failed = 4,
}
