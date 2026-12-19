// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// A Metal <c>MTLTexture</c> backing an <c>GpuTextureHandle</c>.
/// </summary>
/// <remarks>
/// See <c>mln_metal_gpu_texture</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.
/// </remarks>
/// <param name="Texture">
/// The <c>MTLTexture</c> (<c>MTLPixelFormatRGBA8Unorm</c>).
/// </param>
public readonly partial record struct MetalGpuTexture(NativePointer Texture);
