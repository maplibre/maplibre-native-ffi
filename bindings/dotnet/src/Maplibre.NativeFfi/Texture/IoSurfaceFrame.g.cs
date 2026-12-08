// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// The IOSurface of an exported ring's acquired frame.
/// </summary>
/// <remarks>
/// <para>For an API that takes a <c>CVPixelBuffer</c>, wrap the surface with
/// <c>CVPixelBufferCreateWithIOSurface</c>. A reference that you take with
/// <c>CFRetain</c>, or a pixel buffer that wraps the surface, keeps the
/// surface's memory, but not its contents.</para>
/// <para>See <c>mln_io_surface_frame</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.</para>
/// </remarks>
/// <param name="Surface">
/// The <c>IOSurfaceRef</c>.
/// </param>
public readonly partial record struct IoSurfaceFrame(NativePointer Surface);
