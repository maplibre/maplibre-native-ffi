// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// The Android hardware buffer of an exported ring's acquired frame.
/// </summary>
/// <remarks>
/// <para>A reference that you take with <c>AHardwareBuffer_acquire</c> keeps
/// the buffer's memory, but not its contents.</para>
/// <para>See <c>mln_android_hardware_buffer_frame</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.</para>
/// </remarks>
/// <param name="Buffer">
/// The <c>AHardwareBuffer*</c>.
/// </param>
public readonly partial record struct AndroidHardwareBufferFrame(NativePointer Buffer);
