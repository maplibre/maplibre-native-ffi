// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// The map's camera limits, elasticity, detents, notches, and momentum.
/// </summary>
/// <remarks>
/// <para>Its members mean the same as those of <c>MapOptions</c>.</para>
/// <para>See <c>mln_camera_settings</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.</para>
/// </remarks>
public readonly partial record struct CameraSettings
{
    [System.Diagnostics.CodeAnalysis.SetsRequiredMembers]
    public CameraSettings(
        LatLngBounds Bounds,
        bool Unbounded,
        ConstrainMode ConstrainMode,
        double MinZoom,
        double MaxZoom,
        double MinPitch,
        PitchLimit MaxPitch,
        BearingLimit Bearing,
        GlobePanMode GlobePanMode,
        CameraElasticity Elasticity,
        CameraDetents Detents,
        CameraNotches Notches,
        CameraMomentum Momentum
    )
    {
        this.Bounds = Bounds;
        this.Unbounded = Unbounded;
        this.ConstrainMode = ConstrainMode;
        this.MinZoom = MinZoom;
        this.MaxZoom = MaxZoom;
        this.MinPitch = MinPitch;
        this.MaxPitch = MaxPitch;
        this.Bearing = Bearing;
        this.GlobePanMode = GlobePanMode;
        this.Elasticity = Elasticity;
        this.Detents = Detents;
        this.Notches = Notches;
        this.Momentum = Momentum;
    }

    /// <summary>
    /// The area that the camera's center stays within. When <c>unbounded</c> is
    /// true, it covers the whole world.
    /// </summary>
    public LatLngBounds Bounds { get; init; }

    /// <summary>
    /// Whether no area limits the camera's center.
    /// </summary>
    public bool Unbounded { get; init; }
    public ConstrainMode ConstrainMode { get; init; }
    public double MinZoom { get; init; }
    public double MaxZoom { get; init; }

    /// <summary>
    /// The lowest pitch, in degrees.
    /// </summary>
    public double MinPitch { get; init; }

    /// <summary>
    /// The highest pitch ceiling, fixed or curved with zoom.
    /// </summary>
    public required PitchLimit MaxPitch { get; init; }

    /// <summary>
    /// Bearing constraint.
    /// </summary>
    public required BearingLimit Bearing { get; init; }

    /// <summary>
    /// How pan, fling, and anchored zoom move the camera on a globe.
    /// </summary>
    public GlobePanMode GlobePanMode { get; init; }

    /// <summary>
    /// Interactive rubber-band and spring-back parameters.
    /// </summary>
    public CameraElasticity Elasticity { get; init; }

    /// <summary>
    /// Preferred stops per axis: mid-gesture resistance and post-glide snaps.
    /// </summary>
    public CameraDetents Detents { get; init; }
    public CameraNotches Notches { get; init; }
    public CameraMomentum Momentum { get; init; }
}
