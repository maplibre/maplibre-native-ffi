// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Camera state supplied when evaluating a standalone style expression.
/// </summary>
/// <remarks>
/// See <c>mln_style_expression_camera</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html">C API reference</see>.
/// </remarks>
/// <param name="Bearing">
/// Bearing in degrees clockwise from north, or from a registered projection's y
/// axis.
/// </param>
/// <param name="Pitch">
/// Pitch in degrees from nadir.
/// </param>
/// <param name="Roll">
/// Roll in degrees.
/// </param>
/// <param name="FieldOfView">
/// Vertical field of view in degrees.
/// </param>
/// <param name="Center">
/// Camera center in WGS84 degrees.
/// </param>
/// <param name="CenterAltitude">
/// Center altitude in meters above sea level.
/// </param>
/// <param name="ViewportWidth">
/// Viewport width in logical pixels.
/// </param>
/// <param name="ViewportHeight">
/// Viewport height in logical pixels.
/// </param>
/// <param name="MetersPerPixel">
/// Ground resolution at the camera center in meters per logical pixel.
/// </param>
/// <param name="IsGlobe">
/// True when evaluating in globe projection.
/// </param>
public readonly partial record struct StyleExpressionCamera(
    double Zoom,
    double Bearing,
    double Pitch,
    double Roll,
    double FieldOfView,
    LatLng Center,
    double CenterAltitude,
    double ViewportWidth,
    double ViewportHeight,
    double MetersPerPixel,
    bool IsGlobe
);
