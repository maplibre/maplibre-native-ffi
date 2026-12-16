// Generated from the C headers by tools/bindgen. Do not edit.
namespace Maplibre.NativeFfi;

/// <summary>
/// The kind of an event.
/// </summary>
/// <remarks>
/// <para>Only maps in <c>MapMode.Continuous</c> raise
/// <c>RuntimeEventType.MapLoadingFinished</c>, <c>RuntimeEventType.MapIdle</c>,
/// and the render frame and render map events. Offline region events come only
/// for the regions and types that an <c>OfflineRegionUpdate</c> selects.</para>
/// <para>See <c>mln_runtime_event_type</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html">C API reference</see>.</para>
/// </remarks>
public enum RuntimeEventType : uint
{
    MapCameraWillChange = 1,
    MapCameraIsChanging = 2,
    MapCameraDidChange = 3,
    MapStyleLoaded = 4,

    /// <summary>
    /// The map started to load a style.
    /// </summary>
    MapLoadingStarted = 5,

    /// <summary>
    /// The map loaded its style and everything that the current view needs, and
    /// rendered the result.
    /// </summary>
    MapLoadingFinished = 6,

    /// <summary>
    /// The map failed to load a style.
    /// </summary>
    MapLoadingFailed = 7,

    /// <summary>
    /// The map rendered a complete frame and has nothing left to load, animate,
    /// or redraw.
    /// </summary>
    MapIdle = 8,

    /// <summary>
    /// Rendering a frame failed on the GPU, as when the device runs out of
    /// memory or the driver rejects a shader. The frame shows what did render.
    /// A map in <c>MapMode.Continuous</c> raises it once for a run of failed
    /// frames, and renders again shortly in case the failure passes.
    /// </summary>
    MapRenderError = 9,
    MapRenderFrameStarted = 10,
    MapRenderFrameFinished = 11,
    MapRenderMapStarted = 12,
    MapRenderMapFinished = 13,

    /// <summary>
    /// The style uses an image that it doesn't have.
    /// </summary>
    MapStyleImageMissing = 14,

    /// <summary>
    /// A tile moved to another step of loading.
    /// </summary>
    MapTileAction = 15,

    /// <summary>
    /// A source in the style changed, such as when its TileJSON loads.
    /// </summary>
    MapSourceChanged = 16,
    OfflineRegionStatusChanged = 17,

    /// <summary>
    /// A resource that the region needs failed to download.
    /// </summary>
    OfflineRegionResponseError = 18,
    MapGlyphsRequested = 19,
    MapGlyphsLoaded = 20,
    MapGlyphsError = 21,
    MapSpriteRequested = 22,
    MapSpriteLoaded = 23,
    MapSpriteError = 24,

    /// <summary>
    /// A gesture or its momentum reached or crossed a notch. An axis reports at
    /// most once every 50 ms. A gesture starting on a notch must leave it and
    /// come back before reporting it.
    /// </summary>
    MapCameraNotch = 25,

    /// <summary>
    /// Whether a gesture or animated camera transition is in progress changed.
    /// </summary>
    MapCameraMotionChanged = 26,
}
