// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
using static Maplibre.NativeFfi.Internal.NativeCall;
using static Maplibre.NativeFfi.Internal.Struct.GeneratedValues;

namespace Maplibre.NativeFfi;

public static unsafe partial class MaplibreNative
{
    /// <summary>
    /// Returns the API epoch of the library.
    /// </summary>
    /// <remarks>
    /// <para>Headers and a library with different epochs aren't
    /// compatible.</para>
    /// <para>See <c>mln_c_version</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html">C API reference</see>.</para>
    /// </remarks>
    public static uint CVersion()
    {
        EnterUnchecked();
        var returned = NativeMethods.mln_c_version();
        return returned;
    }

    /// <summary>
    /// Reads what this build of the library renders with.
    /// </summary>
    /// <remarks>
    /// See <c>mln_library_get_capabilities</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html">C API reference</see>.
    /// </remarks>
    public static LibraryCapabilities GetLibraryCapabilities()
    {
        using var call = Enter(null);
        var outCapabilities = new mln_library_capabilities
        {
            size = (uint)sizeof(mln_library_capabilities),
        };
        Check(NativeMethods.mln_library_get_capabilities(&outCapabilities, Diagnostic));
        return CopyLibraryCapabilities(outCapabilities);
    }
}
