// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// The details of <c>RuntimeEventType.MapStyleLoaded</c>.
/// </summary>
/// <remarks>
/// See <c>mln_runtime_event_style_loaded</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html">C API reference</see>.
/// </remarks>
/// <param name="WarningCount">
/// The number of non-fatal warnings collected while parsing the style. When
/// non-zero, read them with <c>MapHandle.ListStyleWarningsAsync()</c>.
/// </param>
public readonly partial record struct RuntimeEventStyleLoaded(uint WarningCount);
