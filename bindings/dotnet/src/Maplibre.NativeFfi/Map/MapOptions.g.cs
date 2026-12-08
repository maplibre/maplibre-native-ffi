// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Settings of a map, for <c>MapHandle.SetOptionsAsync()</c>: how it orients,
/// limits, and projects its view, which tiles it loads, which events it
/// reports, and how its style's transitions run.
/// </summary>
/// <remarks>
/// <para>The <c>lod_</c> members lower the level of detail away from the
/// camera, so the map loads fewer tiles when the pitch is high.</para>
/// <para>See <c>mln_map_options</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
/// </remarks>
public sealed record MapOptions
{
    public NorthOrientation? NorthOrientation { get; init; }
    public ConstrainMode? ConstrainMode { get; init; }
    public EdgeInsets? FrustumOffset { get; init; }

    /// <summary>
    /// Whether the camera's center stands on the terrain, in place of the
    /// center altitude it's given, the style's included. On by default.
    /// </summary>
    public bool? CenterClampedToGround { get; init; }

    /// <summary>
    /// Whether drags and zooms on a globe turn the bearing to keep the planet's
    /// orientation, which lets a drag carry the camera over a pole. Off by
    /// default.
    /// </summary>
    public bool? GlobeFreeBearing { get; init; }

    /// <summary>
    /// How many zoom levels lower the map also loads tiles for, so it can show
    /// a coarse map while the current tiles load. 0 loads only the current
    /// tiles.
    /// </summary>
    public uint? PrefetchZoomDelta { get; init; }

    /// <summary>
    /// The radius around the view point, in tiles, that keeps full detail.
    /// </summary>
    public double? LodMinRadius { get; init; }

    /// <summary>
    /// Scales the distance to the view point. Above 1 lowers the detail.
    /// </summary>
    public double? LodScale { get; init; }

    /// <summary>
    /// The pitch, in degrees, above which the map lowers the detail.
    /// </summary>
    public double? LodPitchThreshold { get; init; }

    /// <summary>
    /// Zoom levels to add for picking the detail. Below 0 loads fewer tiles.
    /// </summary>
    public double? LodZoomShift { get; init; }

    /// <summary>
    /// <c>TileLodMode.Distance</c> ignores <c>lod_min_radius</c>.
    /// </summary>
    public TileLodMode? LodMode { get; init; }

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
    /// The highest pitch, in degrees.
    /// </summary>
    public double? MaxPitch { get; init; }

    /// <summary>
    /// Whether the map draws without perspective.
    /// </summary>
    public bool? Axonometric { get; init; }
    public double? XSkew { get; init; }
    public double? YSkew { get; init; }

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
    /// Removes the area that limits the camera's center.
    /// </summary>
    public bool Unbounded { get; init; }
}
