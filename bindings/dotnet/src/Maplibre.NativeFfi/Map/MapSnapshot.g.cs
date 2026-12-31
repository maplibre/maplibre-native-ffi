// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// A map's state, as <c>MapHandle.GetSnapshot()</c> reads it.
/// </summary>
/// <remarks>
/// See <c>mln_map_snapshot</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct MapSnapshot
{
    [System.Diagnostics.CodeAnalysis.SetsRequiredMembers]
    public MapSnapshot(
        ulong Generation,
        bool FullyLoaded,
        bool GestureInProgress,
        bool TransitionInProgress,
        RuntimeEventFlag EventMask,
        ulong LatestRenderUpdateGeneration,
        MapTileSettings Tile,
        CameraSettings CameraSettings,
        FreeCamera FreeCamera,
        MapView View,
        bool GlobeRendering,
        MapTransitionSettings Transitions,
        NorthDirection NorthDirection,
        Color ClearColor,
        uint AntialiasingSampleCount
    )
    {
        this.Generation = Generation;
        this.FullyLoaded = FullyLoaded;
        this.GestureInProgress = GestureInProgress;
        this.TransitionInProgress = TransitionInProgress;
        this.EventMask = EventMask;
        this.LatestRenderUpdateGeneration = LatestRenderUpdateGeneration;
        this.Tile = Tile;
        this.CameraSettings = CameraSettings;
        this.FreeCamera = FreeCamera;
        this.View = View;
        this.GlobeRendering = GlobeRendering;
        this.Transitions = Transitions;
        this.NorthDirection = NorthDirection;
        this.ClearColor = ClearColor;
        this.AntialiasingSampleCount = AntialiasingSampleCount;
    }

    /// <summary>
    /// Grows with each change to the map's state.
    /// </summary>
    public ulong Generation { get; init; }

    /// <summary>
    /// Whether the style and every resource that the view needs have loaded.
    /// </summary>
    public bool FullyLoaded { get; init; }

    /// <summary>
    /// Whether a gesture recognizer's gesture, or the glide and snap after it,
    /// moves the camera.
    /// </summary>
    public bool GestureInProgress { get; init; }
    public bool TransitionInProgress { get; init; }
    public RuntimeEventFlag EventMask { get; init; }

    /// <summary>
    /// Counts the render updates that the map has published.
    /// </summary>
    public ulong LatestRenderUpdateGeneration { get; init; }
    public MapTileSettings Tile { get; init; }
    public required CameraSettings CameraSettings { get; init; }
    public FreeCamera FreeCamera { get; init; }
    public required MapView View { get; init; }

    /// <summary>
    /// Whether the map draws as a globe, alone or blending into Mercator.
    /// </summary>
    public bool GlobeRendering { get; init; }
    public MapTransitionSettings Transitions { get; init; }

    /// <summary>
    /// Where true geographic North points on screen at the camera's center,
    /// ignoring pitch perspective.
    /// </summary>
    public required NorthDirection NorthDirection { get; init; }

    /// <summary>
    /// The color the frame clears to before drawing the sky and layers.
    /// </summary>
    public Color ClearColor { get; init; }

    /// <summary>
    /// Requested MSAA sample count for the main render pass (1 disables MSAA).
    /// </summary>
    public uint AntialiasingSampleCount { get; init; }
}
