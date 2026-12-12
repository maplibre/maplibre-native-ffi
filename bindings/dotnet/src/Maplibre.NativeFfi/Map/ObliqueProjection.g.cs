// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Parameters of an oblique camera projection.
/// </summary>
/// <remarks>
/// See <c>mln_oblique_projection</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.
/// </remarks>
/// <param name="HeightOffset">
/// Screen pixels that a point shifts per pixel of its height at camera center,
/// with x right and y down (so (0, -1) draws heights straight up). Applies to
/// the planar part of the view; spherical globe rendering always uses
/// perspective.
/// </param>
public readonly partial record struct ObliqueProjection(ScreenPoint HeightOffset);
