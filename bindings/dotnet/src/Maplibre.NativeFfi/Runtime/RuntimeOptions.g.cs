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
public sealed record RuntimeOptions
{
    /// <summary>
    /// The directory that <c>asset://</c> URLs load from. Empty uses the
    /// working directory, or the app's assets on Android.
    /// </summary>
    public string AssetPath { get; init; } = "";

    /// <summary>
    /// The path of the cache database file, which holds the ambient cache and
    /// offline regions. Its directory must be writable. Empty keeps the cache
    /// in memory.
    /// </summary>
    public string CachePath { get; init; } = "";

    /// <summary>
    /// An optional registry of layer types, source types, expression functions,
    /// and projections. Pass <c>null</c> to use the library's default registry
    /// (the MapLibre Style Spec built-ins).
    /// </summary>
    public RegistryHandle? Registry { get; init; }

    /// <summary>
    /// The <c>User-Agent</c> header of the runtime's HTTP requests outside the
    /// browser, when the resource transform doesn't set its own. Empty uses the
    /// library's default.
    /// </summary>
    public string UserAgent { get; init; } = "";

    /// <summary>
    /// Maximum number of background workers shared by this runtime's maps.
    /// Workers start on demand. Omit for automatic sizing. An explicit count
    /// must be positive and can exceed the automatic limit. Native only.
    /// </summary>
    public uint? WorkerThreadCount { get; init; }
}
