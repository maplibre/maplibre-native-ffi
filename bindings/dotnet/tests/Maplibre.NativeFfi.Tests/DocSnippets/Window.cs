// Snippets for the docs site's Render to a window page. They compile with the
// tests, which never run them.

using System.Runtime.Versioning;

namespace Maplibre.NativeFfi.Tests.DocSnippets;

[SupportedOSPlatform("android")]
[SupportedOSPlatform("linux")]
[SupportedOSPlatform("macos")]
[SupportedOSPlatform("windows")]
internal static class Window
{
    // Stand-ins for the host's event loop, display timer, and graphics thread.
    private static void RunOnEventLoop(Action task) { }

    private static void RunAtNextRefresh(Action task) { }

    private static void RunOnGraphicsThread(Action task) { }

    private static void ReplaceTarget() { }

    private static void DestroySurface() { }

    private static MapHandle map = null!;

    // #region frame-loop
    // Draws the map if it changed since the last frame.
    private static void DemandFrame() =>
        map.DemandFrame(new FrameDemand());

    private static void DrainFrameResults()
    {
        var results = map.DrainFrameResults();
        if (results.Length == 0)
            return; // No results yet.

        if (
            results.Any(result =>
                result.Disposition == RenderResult.Failed
            )
        )
            // Detach the target and attach a new one.
            ReplaceTarget();
    }

    // #endregion frame-loop

    // #region frame-wake
    // Both run on a library thread.
    private static void OnRedrawWake() =>
        RunAtNextRefresh(DemandFrame);

    private static void OnFrameWake() =>
        RunOnEventLoop(DrainFrameResults);

    // #endregion frame-wake

    // #region resize
    // Runs when the window changes size, or moves
    // to a display with another scale factor.
    private static void OnWindowResized(
        uint width,
        uint height,
        double scaleFactor
    )
    {
        // The window's new size in logical pixels,
        // and its scale factor.
        map.Discarding.Resize(
            new LogicalExtent(width, height, scaleFactor)
        );
    }

    // #endregion resize

    // #region service
    // Your graphics context is current on this thread.
    private static void ServiceDriverWork() =>
        map.ServiceDriverWork();

    // Runs on a library thread.
    private static void OnDriverWorkWake() =>
        RunOnGraphicsThread(ServiceDriverWork);

    // #endregion service

    internal static async Task SurfaceLost()
    {
        // #region lost-surface
        await map.ReleaseTargetAsync();
        // #endregion lost-surface
    }

    internal static async Task SurfaceRestored(
        NativePointer display,
        NativePointer newSurface
    )
    {
        // #region lost-surface
        await map.SetTargetAsync(
            new RenderTarget.WaylandSurface(
                new WaylandSurfaceTarget
                {
                    LogicalSize = new LogicalSize(800, 600),
                    Display = display,
                    Surface = newSurface,
                }
            )
        );
        // #endregion lost-surface
    }

    internal static async Task Run(
        NativePointer display,
        NativePointer windowSurface
    )
    {
        // #region attach
        // With no device, the map creates one
        // on the platform's own backend.
        await map.AttachTargetAsync(
            new RenderTarget.WaylandSurface(
                new WaylandSurfaceTarget
                {
                    // The window's size in logical
                    // pixels. The map's scale factor
                    // turns it into pixels.
                    LogicalSize = new LogicalSize(800, 600),
                    // Your wl_display and wl_surface.
                    Display = display,
                    Surface = windowSurface,
                }
            ),
            null,
            new RenderAttachOptions
            {
                Driver = RenderDriverKind.CoreWorker,
                RedrawWake = new Wake(OnRedrawWake),
                FrameWake = new Wake(OnFrameWake),
            }
        );
        // #endregion attach

        OnWindowResized(1024, 768, 2);

        // #region service
        var graphicsThreadOptions = new RenderAttachOptions
        {
            Driver = RenderDriverKind.CallerGraphicsThread,
            RedrawWake = new Wake(OnRedrawWake),
            FrameWake = new Wake(OnFrameWake),
            DriverWorkWake = new Wake(OnDriverWorkWake),
        };
        // #endregion service
        _ = graphicsThreadOptions;

        await map.DetachTargetAsync();
        DestroySurface(); // For example, with wl_surface_destroy.
    }
}
