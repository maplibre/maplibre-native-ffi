// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Settings of a map, for <c>MapHandle.SetOptionsAsync()</c>: how it orients,
/// limits, and projects its view, which tiles it loads, which events it
/// reports, and how its style's transitions run.
/// </summary>
/// <remarks>
/// <para>The map loads each tile at a zoom of its own. A tile in the middle of
/// the view loads at the map's zoom. One that the view shows larger or smaller
/// than that, as a pitched view, a globe, and terrain do, can load at a finer
/// or a coarser zoom, which keeps the map sharp near the camera and loads fewer
/// tiles far from it. The <c>lod_</c> members set how readily the map does
/// that.</para>
/// <para>See <c>mln_map_options</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
/// </remarks>
public sealed record MapOptions
{
    /// <summary>
    /// Insets from the map's edges that leave its visible area: the part of the
    /// map that the app's layout, such as safe areas, bars, sheets, and the
    /// keyboard, leaves uncovered. The camera's focus places its center in the
    /// visible area, and fits and fly animations size themselves to it. A
    /// change applies at once, as a resize does: running camera animations go
    /// on, unless the map's bounds move the center. Each inset is finite and at
    /// least 0.
    /// </summary>
    public EdgeInsets? Padding { get; init; }

    /// <summary>
    /// What a change to <c>padding</c> keeps in place,
    /// <c>PaddingKeep.Center</c> without it. It applies only to a change that
    /// sets <c>padding</c>.
    /// </summary>
    public PaddingKeep? PaddingKeep { get; init; }
    public NorthOrientation? NorthOrientation { get; init; }
    public ConstrainMode? ConstrainMode { get; init; }
    public EdgeInsets? FrustumOffset { get; init; }

    /// <summary>
    /// Whether the camera's center stands on the terrain, in place of the
    /// center altitude it's given, the style's included. On by default.
    /// </summary>
    public bool? CenterClampedToGround { get; init; }

    /// <summary>
    /// How pan, fling, and anchored zoom gestures move the camera on a globe.
    /// </summary>
    public GlobePanMode? GlobePanMode { get; init; }

    /// <summary>
    /// How many zoom levels lower the map also loads tiles for, so it can show
    /// a coarse map while the current tiles load. 0 loads only the current
    /// tiles.
    /// </summary>
    public uint? PrefetchZoomDelta { get; init; }

    /// <summary>
    /// How many zoom levels a tile's zoom may be from the zoom its size in the
    /// view calls for before the map loads the tile at another zoom. It isn't
    /// negative, and is 2.5 by default, which keeps a view pitched up to 60
    /// degrees at one zoom.
    /// </summary>
    /// <remarks>
    /// <para>At 0, every tile loads at the zoom its size calls for, finer near
    /// the camera and coarser far from it. A higher tolerance keeps more of the
    /// view at the map's zoom, with every layer and feature that zoom shows,
    /// and loads more tiles. A vector tile at a coarser zoom leaves out the
    /// layers whose <c>minzoom</c> is above it, such as buildings far from the
    /// camera.</para>
    /// <para>On a globe zoomed out until a source's tiles are at zoom 4 or
    /// below, the tolerance has no effect on that source: the view's tiles are
    /// all at that zoom.</para>
    /// </remarks>
    public double? LodZoomTolerance { get; init; }

    /// <summary>
    /// Zoom levels to add to the map's zoom for picking every tile's zoom.
    /// Below 0 loads fewer, coarser tiles.
    /// </summary>
    public double? LodZoomShift { get; init; }

    /// <summary>
    /// The area that the camera's center stays within.
    /// </summary>
    public LatLngBounds? Bounds { get; init; }
    public double? MinZoom { get; init; }
    public double? MaxZoom { get; init; }

    /// <summary>
    /// The lowest pitch, in degrees.
    /// </summary>
    public double? MinPitch { get; init; }

    /// <summary>
    /// The highest pitch ceiling, fixed or curved with zoom.
    /// </summary>
    public PitchLimit? MaxPitch { get; init; }

    /// <summary>
    /// How the camera projects the 3D scene onto the screen.
    /// </summary>
    public CameraProjection? CameraProjection { get; init; }

    /// <summary>
    /// The events that the map reports.
    /// </summary>
    public RuntimeEventFlag? EventMask { get; init; }

    /// <summary>
    /// The share of a style transition's change that shows over the share of
    /// its duration. It starts as (0.65, 0, 0.35, 1), which eases in and out. A
    /// style's
    /// [transition](https://maplibre.org/maplibre-style-spec/transition/) sets
    /// the duration and delay.
    /// </summary>
    public UnitBezier? TransitionEasing { get; init; }

    /// <summary>
    /// Whether symbols fade in and out as the map places them. On by default.
    /// </summary>
    public bool? EnablePlacementTransitions { get; init; }

    /// <summary>
    /// Bearing constraint.
    /// </summary>
    public BearingLimit? BearingLimit { get; init; }

    /// <summary>
    /// Optional animation used when moving the camera inside newly tightened
    /// limits.
    /// </summary>
    public AnimationOptions? BoundsAnimation { get; init; }

    /// <summary>
    /// Interactive rubber-band and spring-back parameters.
    /// </summary>
    public CameraElasticity? Elasticity { get; init; }

    /// <summary>
    /// Preferred stops per axis: mid-gesture resistance and post-glide snaps.
    /// </summary>
    public CameraDetents? Detents { get; init; }

    /// <summary>
    /// Feedback grids reported when gesture motion crosses configured points.
    /// </summary>
    public CameraNotches? Notches { get; init; }

    /// <summary>
    /// Post-release glide rules per axis.
    /// </summary>
    public CameraMomentum? Momentum { get; init; }

    /// <summary>
    /// The color the frame clears to before drawing the sky and layers, such as
    /// behind the globe or past the horizon. Transparent by default.
    /// </summary>
    public Color? ClearColor { get; init; }

    /// <summary>
    /// Samples per pixel for multisample anti-aliasing (MSAA) on the map's main
    /// render pass. 0 and 1 disable multisampling; values above 1 select the
    /// highest sample count the device and backend support that does not exceed
    /// the requested count, falling back to 1 when none is supported.
    /// </summary>
    public uint? AntialiasingSampleCount { get; init; }

    /// <summary>
    /// Removes the area that limits the camera's center.
    /// </summary>
    public bool Unbounded { get; init; }
}
