// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// The WebGL2 texture of an acquired frame.
/// </summary>
/// <remarks>
/// <para>The depth member is set when the frame has a depth texture: one of a
/// borrowed ring's <c>depth_textures</c>. Otherwise it is 0.</para>
/// <para>See <c>mln_web_gl_texture_frame</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.</para>
/// </remarks>
/// <param name="Texture">
/// The <c>WebGLTexture</c>.
/// </param>
/// <param name="Target">
/// The texture's target (<c>GL_TEXTURE_2D</c>).
/// </param>
/// <param name="DepthTexture">
/// The <c>WebGLTexture</c> that holds the frame's depth and stencil.
/// </param>
public readonly partial record struct WebGlTextureFrame(
    uint Texture,
    uint Target,
    uint DepthTexture
);
