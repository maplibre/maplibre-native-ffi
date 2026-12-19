// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Android hardware buffer export settings for
/// <c>GpuDeviceHandle.GpuTextureCreate()</c>.
/// </summary>
/// <remarks>
/// See <c>mln_gpu_texture_android_hardware_buffer_export</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.
/// </remarks>
/// <param name="Usage">
/// Extra <c>AHARDWAREBUFFER_USAGE_*</c> bits requested alongside GPU-sampled.
/// </param>
public readonly partial record struct GpuTextureAndroidHardwareBufferExport(ulong Usage);
