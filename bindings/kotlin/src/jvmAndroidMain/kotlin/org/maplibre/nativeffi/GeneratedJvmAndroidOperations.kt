// Generated from the C headers by tools/bindgen. Do not edit.
@file:kotlin.jvm.JvmMultifileClass
@file:kotlin.jvm.JvmName("MaplibreNative")

package org.maplibre.nativeffi

import kotlin.jvm.JvmName
import org.maplibre.nativeffi.internal.c.C
import org.maplibre.nativeffi.internal.call.*
import org.maplibre.nativeffi.internal.lifecycle.*
import org.maplibre.nativeffi.internal.memory.*

/**
 * Gets the native objects of a Vulkan or D3D12 device.
 *
 * Use them to make the textures of a borrowed ring, or a surface, that sessions on the device
 * render to.
 *
 * See `mln_gpu_device_get_native_context` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 *
 * Errors:
 *
 * - `Status.UNSUPPORTED` when the device renders with neither Vulkan nor D3D12.
 */
public fun GpuDeviceHandle.getNativeContext(): GpuDeviceNativeContext =
  nativeCall(this, binding) {
    val out = sized(w(36, 64), w(4, 8))
    check(C.mln_gpu_device_get_native_context(handle, out, diagnostic))
    readGpuDeviceNativeContext(out)
  }
