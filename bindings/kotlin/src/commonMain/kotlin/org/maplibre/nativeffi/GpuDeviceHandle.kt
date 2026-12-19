// Generated from handle ownership plans by tools/bindgen. Do not edit.
package org.maplibre.nativeffi

import kotlin.jvm.JvmName
import kotlin.jvm.JvmStatic
import org.maplibre.nativeffi.internal.JvmSynthetic
import org.maplibre.nativeffi.internal.c.C
import org.maplibre.nativeffi.internal.call.*
import org.maplibre.nativeffi.internal.callback.CallbackOwner
import org.maplibre.nativeffi.internal.lifecycle.*
import org.maplibre.nativeffi.internal.memory.*

/**
 * A GPU, and the queue that maps attached to it share.
 *
 * Render sessions on the device keep using it after you dispose of it, until they detach or their
 * release finishes.
 *
 * When the GPU loses a Vulkan device or removes a D3D12 device, or Metal rejects work on a device,
 * as iOS does for work sent while the app is in the background, the sessions on it fail with
 * `Status.TARGET_LOST`, and it renders nothing again: dispose of it, and attach the maps on a new
 * one.
 *
 * See `mln_gpu_device` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
public class GpuDeviceHandle
private constructor(
  handle: Long,
) : AutoCloseable {
  @get:JvmSynthetic
  internal val binding = HandleState("GpuDeviceHandle", handle, GeneratedOwnerDisposal::gpuDevice)
  @Suppress("unused") private val cleanup = disposeWhenUnreachable(this, binding)
  /** The native handle value. It stays readable after release. */
  @get:JvmName("getId")
  public val id: ULong
    get() = binding.handle.toULong()

  /** Whether a release, dispose, or discard has ended the handle. */
  public val isClosed: Boolean
    get() = binding.isReleased

  /** Calls [dispose], for the standard library's `use`. */
  public override fun close() {
    dispose()
  }

  @get:JvmSynthetic internal val bindingCallbacks: CallbackOwner = CallbackOwner()

  /**
   * Reads what the device can do.
   *
   * Check `export_kinds` before you attach an exported ring, to choose between the ring and a way
   * of your own to show the map.
   *
   * See `mln_gpu_device_get_capabilities` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
   */
  public fun getCapabilities(): GpuDeviceCapabilities =
    nativeCall(this, binding) {
      val out = sized(28, 4)
      check(C.mln_gpu_device_get_capabilities(handle, out, diagnostic))
      readGpuDeviceCapabilities(out)
    }

  /**
   * Allocates a writable premultiplied RGBA8 2D GPU texture on `device` (with row zero at the top)
   * for publishing dynamic style images and image sources via `MapHandle.updateDynamicImages()`.
   *
   * When publishing an `GpuTextureHandle` via `GpuImageFrameData.Texture`, leave the texture in
   * `VK_IMAGE_LAYOUT_GENERAL` on Vulkan and `D3D12_RESOURCE_STATE_COMMON` on D3D12.
   *
   * See `mln_gpu_texture_create` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT` when `device` is invalid, `width` or `height` is zero or exceeds
   *   device limits, or `options` is invalid.
   * - `Status.UNSUPPORTED` when `device` does not support the requested `export_mode`.
   * - `Status.NATIVE_ERROR` when the graphics driver refuses the allocation.
   */
  @JvmName("gpuTextureCreate")
  public fun gpuTextureCreate(
    width: UInt,
    height: UInt,
    options: GpuTextureOptions? = null,
  ): GpuTextureHandle =
    nativeCall(this, binding) {
      val out = allocate(8, w(8, 8, 4))
      check(
        C.mln_gpu_texture_create(
          handle,
          width.toInt(),
          height.toInt(),
          options?.let { writeGpuTextureOptions(it) } ?: 0L,
          out,
          diagnostic,
        ),
      )
      adopt(out, GeneratedOwnerDisposal::gpuTexture) { GpuTextureHandle.wrap(it) }
    }

  /**
   * Retires a handle of any kind.
   *
   * For orderly teardown of a map or runtime, use its release function and wait for its completion.
   * Use disposal from destructors and finalizers and for handles that have no release function.
   *
   * Disposal accepts a handle in any state. It can wait for work already in flight, such as a map's
   * render call on another thread or a GPU device saving its pipeline cache. A runtime finishes its
   * teardown in the background once its maps are released. A map detaches or abandons any attached
   * target, which ends the frames you hold from it, and finishes in the background. Disposing of
   * `null`, or of a handle that was released or disposed of already, does nothing.
   *
   * See `mln_handle_dispose` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT` when `handleValue` isn't one that the library created.
   */
  public fun dispose(): Unit =
    nativeClose(this, binding) { check(C.mln_handle_dispose(handle, diagnostic)) }

  override fun toString(): String =
    "GpuDeviceHandle(id=0x${binding.handle.toString(16)}, closed=$isClosed)"

  public companion object {
    /**
     * Creates a GPU device that the library owns, for maps to share.
     *
     * Maps attached on a device share its GPU and queue: one `VkDevice` and queue, one `MTLDevice`
     * and command queue, or one OpenGL share group. `MapHandle.attachTarget()` creates a device of
     * its own when it gets none. Create one to share it among many maps, or to pick the backend or
     * the GPU. A Vulkan device enables the presentation, timeline semaphore, external memory, and
     * external semaphore extensions that its GPU offers.
     *
     * See `mln_gpu_device_create` in the
     * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
     *
     * Errors:
     *
     * - `Status.UNSUPPORTED` when this build or platform lacks `backend`, when the device can't
     *   render with `open_gl_client_api`, when options name a GPU that the backend can't select (an
     *   OpenGL device takes no `adapter_index`, `adapter_uuid`, or `adapter_luid`, only a Vulkan
     *   device takes `adapter_uuid`, and only a Vulkan or D3D12 device `adapter_luid`), when a
     *   device that doesn't render with Vulkan gets a `queue_lock`, or in a browser for every
     *   backend: WebGPU makes devices asynchronously, and a WebGL2 context needs a canvas. Attach
     *   without a device, which the session makes itself, or wrap your WebGL2 context.
     * - `Status.NOT_FOUND` when no GPU matches `adapter_index`, `adapter_uuid`, or `adapter_luid`.
     * - `Status.NATIVE_ERROR` when the platform can't create the device.
     */
    @JvmStatic
    public fun create(options: GpuDeviceOptions? = null): GpuDeviceHandle =
      nativeCall(null, null) {
        val out = allocate(8, w(8, 8, 4))
        check(
          C.mln_gpu_device_create(
            options?.let { writeGpuDeviceOptions(it) } ?: 0L,
            out,
            diagnostic,
          ),
        )
        adoptRegistered(
          out,
          GeneratedOwnerDisposal::gpuDevice,
          { GpuDeviceHandle.wrap(it) },
          { it.bindingCallbacks },
          { it.dispose() },
        )
      }

    /**
     * Wraps your GPU device or graphics context, so that sessions render on it.
     *
     * For Vulkan, sessions render into your images, present to your surfaces, and submit to your
     * queue, under your queue lock when you give one; sessions of several devices that wrap one
     * queue never submit to it at once. For Metal and D3D12, sessions render into your textures and
     * submit to your queue. For WGL and EGL, each session makes a context of its own that shares
     * objects with yours, so that it can render into your textures and present to your surfaces.
     * WebGL has no share groups: its sessions render in your context into a borrowed ring of your
     * `WebGLTexture`s, or present to a web canvas target whose canvas is the context's own, and
     * take turns in the context; the library resets the context's state that it tracks at the start
     * of each frame, and leaves it undefined after.
     *
     * See `mln_gpu_device_wrap` in the
     * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
     *
     * Errors:
     *
     * - `Status.UNSUPPORTED` when this build or platform lacks the descriptor's backend or OpenGL
     *   context provider, when a D3D12 device runs no shader model 6.0, when its `command_queue`
     *   isn't a direct queue of `device`, or when the library can't load DXC (`dxcompiler.dll`) to
     *   compile D3D12 shaders.
     * - `Status.INVALID_ARGUMENT` when a D3D12 `device` or `command_queue` isn't of its interface,
     *   or when a Vulkan `enabled_features` isn't a `VkPhysicalDeviceFeatures2` or reports a
     *   feature that the GPU lacks.
     * - `Status.NATIVE_ERROR` when the library can't load a Vulkan device's functions or when the
     *   platform rejects an OpenGL context.
     */
    @JvmStatic
    public fun wrap(descriptor: GpuDeviceDescriptor): GpuDeviceHandle =
      nativeCall(null, null) {
        val out = allocate(8, w(8, 8, 4))
        check(C.mln_gpu_device_wrap(writeGpuDeviceDescriptor(descriptor), out, diagnostic))
        adoptRegistered(
          out,
          GeneratedOwnerDisposal::gpuDevice,
          { GpuDeviceHandle.wrap(it) },
          { it.bindingCallbacks },
          { it.dispose() },
        )
      }

    /** Creates the owner of `handle`. */
    @JvmSynthetic internal fun wrap(handle: Long): GpuDeviceHandle = GpuDeviceHandle(handle)
  }
}
