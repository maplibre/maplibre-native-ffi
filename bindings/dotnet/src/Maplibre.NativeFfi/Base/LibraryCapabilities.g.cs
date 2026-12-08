// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// What this build of the library renders with.
/// </summary>
/// <remarks>
/// See <c>mln_library_capabilities</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html">C API reference</see>.
/// </remarks>
/// <param name="RenderBackends">
/// The render backends that this build draws with.
/// </param>
/// <param name="OpenGlContextProviders">
/// The OpenGL context platforms that this build's OpenGL devices use.
/// </param>
public readonly partial record struct LibraryCapabilities(
    RenderBackendFlag RenderBackends,
    OpenGlContextProviderFlag OpenGlContextProviders
);
