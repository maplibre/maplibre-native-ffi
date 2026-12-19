// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Options for <c>GpuDeviceHandle.GpuTextureCreate()</c>.
/// </summary>
/// <remarks>
/// See <c>mln_gpu_texture_options</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.
/// </remarks>
public sealed record GpuTextureOptions
{
    /// <summary>
    /// Cross-API sharing mode, defaulting to <c>GpuTextureExport.None</c> when
    /// omitted.
    /// </summary>
    public GpuTextureExport? ExportMode { get; init; }
}
