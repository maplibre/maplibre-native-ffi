// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
using static Maplibre.NativeFfi.Internal.NativeCall;
using static Maplibre.NativeFfi.Internal.Struct.GeneratedValues;

namespace Maplibre.NativeFfi;

public static unsafe partial class MaplibreNative
{
    /// <summary>
    /// Computes the size in pixels of a target with a logical size and scale
    /// factor.
    /// </summary>
    /// <remarks>
    /// <para>This is the size at which the library draws a surface or exported
    /// target of <c>extent</c>. A dimension is zero for a target too small to
    /// cover a pixel, which the library draws no frames into.</para>
    /// <para>See <c>mln_logical_extent_physical_size</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> when the scaled size
    /// doesn't fit in <c>uint32_t</c>.</description></item>
    /// </list>
    /// </remarks>
    public static (uint Width, uint Height) LogicalExtentPhysicalSize(LogicalExtent extent)
    {
        using var call = Enter(null);
        uint outWidth = default;
        uint outHeight = default;
        Check(
            NativeMethods.mln_logical_extent_physical_size(
                NativeLogicalExtent(extent),
                &outWidth,
                &outHeight,
                Diagnostic
            )
        );
        return (outWidth, outHeight);
    }

    /// <summary>
    /// Reports the OpenGL context platforms that this build of the library has.
    /// </summary>
    /// <remarks>
    /// See <c>mln_open_gl_supported_context_provider_mask</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.
    /// </remarks>
    public static OpenGlContextProviderFlag OpenGlSupportedContextProviderMask()
    {
        using var call = Enter(null);
        var returned = NativeMethods.mln_open_gl_supported_context_provider_mask();
        return (global::Maplibre.NativeFfi.OpenGlContextProviderFlag)returned;
    }
}
