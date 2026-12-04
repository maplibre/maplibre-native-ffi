// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Options for <c>RuntimeHandle.Create()</c>.
/// </summary>
/// <remarks>
/// See <c>mln_runtime_options</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html">C API reference</see>.
/// </remarks>
/// <param name="AssetPath">
/// The directory that <c>asset://</c> URLs load from. Empty uses the working
/// directory, or the app's assets on Android.
/// </param>
/// <param name="CachePath">
/// The path of the cache database file, which holds the ambient cache and
/// offline regions. Its directory must be writable. Empty keeps the cache in
/// memory.
/// </param>
/// <param name="Registry">
/// An optional registry of layer types, source types, and expression functions.
/// Pass <c>null</c> to use the library's default registry (the MapLibre Style
/// Spec built-ins plus bundled layer plugins such as
/// <c>org.maplibre.location-puck</c>).
/// </param>
/// <param name="UserAgent">
/// The <c>User-Agent</c> header of the runtime's HTTP requests outside the
/// browser, when a header transform doesn't set its own. Empty uses the
/// library's default.
/// </param>
public readonly partial record struct RuntimeOptions(
    string AssetPath,
    string CachePath,
    RegistryHandle? Registry,
    string UserAgent
)
{
    public RuntimeOptions()
        : this("", "", default, "") { }
}
