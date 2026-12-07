// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// The IOSurface of an exported ring's acquired frame.
/// </summary>
/// <remarks>
/// See <c>mln_io_surface_frame</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.
/// </remarks>
/// <param name="Surface">
/// The <c>IOSurfaceRef</c>.
/// </param>
public readonly partial record struct IoSurfaceFrame(NativePointer Surface);
