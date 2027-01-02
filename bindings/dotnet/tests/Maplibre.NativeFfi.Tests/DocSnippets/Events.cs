// Snippets for the docs site's Events page. They compile with the
// tests, which never run them.

namespace Maplibre.NativeFfi.Tests.DocSnippets;

internal static class Events
{
    private static MapHandle? map;

    private static void OnStyleLoaded() { }

    private static void OnLoadingFailed(string message) { }

    private static void ShowWarnings(string json) { }

    // #region handler
    // Runs on a library thread.
    private static void OnEvents(RuntimeEvent[] events)
    {
        foreach (var e in events)
        {
            if (e.Source != map?.Id)
                continue;

            switch (e.Type)
            {
                case RuntimeEventType.MapStyleLoaded:
                    OnStyleLoaded();
                    break;
                case RuntimeEventType.MapLoadingFailed:
                    OnLoadingFailed(e.Message);
                    break;
            }
        }
    }

    // #endregion handler

    internal static async Task Run(RuntimeHandle runtime)
    {
        // #region handler
        runtime.Discarding.SetEventHandler(
            new RuntimeEventHandler(OnEvents)
        );
        // #endregion handler

        // #region mask
        map = runtime.CreateMap(
            new MapCreateOptions
            {
                InitialExtent = new LogicalExtent(512, 512, 1),
                EventMask =
                    RuntimeEventFlag.MapStyleLoaded
                    | RuntimeEventFlag.MapLoadingFailed,
            }
        );
        // #endregion mask
        await map.Ready;

        // #region warnings
        string warnings = await map.ListStyleWarningsAsync();
        ShowWarnings(warnings);
        // #endregion warnings
    }
}
