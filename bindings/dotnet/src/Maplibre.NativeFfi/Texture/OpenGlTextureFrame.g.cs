// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// The OpenGL texture of an acquired frame, in the device's share group: a
/// borrowed ring's, or an exported ring's on an OpenGL device whose shared
/// memory stays bound as an OpenGL texture while acquired (a dmabuf or Android
/// hardware buffer).
/// </summary>
/// <remarks>
/// <para>An exported ring's textures hold the frame upside down from OpenGL's
/// rows, top row first, as the exported buffer's readers take it, so negate
/// clip y to draw into them.</para>
/// <para>The depth members are set when the frame has a depth texture, as for
/// <c>MetalTextureFrame</c>. Otherwise they are zero.</para>
/// <para>See <c>mln_open_gl_texture_frame</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.</para>
/// </remarks>
/// <param name="DepthTexture">
/// The <c>GL_TEXTURE_2D</c> texture that holds the frame's depth and stencil.
/// </param>
/// <param name="DepthInternalFormat">
/// The depth texture's internal format, such as GL_DEPTH24_STENCIL8, or zero
/// for a borrowed ring's.
/// </param>
public readonly partial record struct OpenGlTextureFrame(
    uint Texture,
    uint Target,
    uint DepthTexture,
    uint DepthInternalFormat
);
