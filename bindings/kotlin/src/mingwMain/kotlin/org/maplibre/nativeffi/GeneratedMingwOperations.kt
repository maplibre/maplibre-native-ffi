// Generated from the C headers by tools/bindgen. Do not edit.
package org.maplibre.nativeffi

import org.maplibre.nativeffi.internal.c.C
import org.maplibre.nativeffi.internal.call.*
import org.maplibre.nativeffi.internal.lifecycle.*
import org.maplibre.nativeffi.internal.memory.*

/**
 * Gets the D3D12 texture of an acquired frame.
 *
 * It gets a borrowed ring's texture, or an exported ring's on a D3D12 device: the resource whose
 * memory the ring shares, and the frame's depth resource with `RenderAttachOptions.keepDepth`. Wait
 * for `AcquiredFrameHandle.withProducerSync()` before you use them.
 *
 * See `mln_acquired_frame_get_d3d12_texture` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 *
 * Errors:
 *
 * - `Status.UNSUPPORTED` when the frame isn't of a D3D12 device.
 * - `Status.TARGET_LOST` when the session failed, or you detached, abandoned, or disposed it.
 */
public fun <T> AcquiredFrameHandle.withD3d12Texture(block: (D3d12TextureFrame) -> T): T =
  nativeCall(this, binding) {
    borrowView(
      { C.mln_acquired_frame_view_begin(handle, it, diagnostic) },
      { C.mln_acquired_frame_view_end(it) },
    ) { scope ->
      val out = sized(w(32, 48), w(4, 8))
      check(C.mln_acquired_frame_get_d3d12_texture(handle, out, diagnostic))
      block(readD3d12TextureFrame(out, scope))
    }
  }

/**
 * Gets the DXGI shared texture of an exported ring's acquired frame.
 *
 * Wait for `AcquiredFrameHandle.withProducerSync()` before you read the texture. Once you release
 * or discard the frame, the session may render into the texture again. Open the handle with
 * `ID3D11Device1::OpenSharedResource1` or `ID3D12Device::OpenSharedHandle`. A texture that you open
 * keeps its memory, but not its contents.
 *
 * The session owns the handle, so don't close it. To keep the handle after you release the frame,
 * duplicate it with `DuplicateHandle`.
 *
 * See `mln_acquired_frame_get_dxgi_shared_texture` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 *
 * Errors:
 *
 * - `Status.UNSUPPORTED` when the session's ring shares its textures in another way.
 * - `Status.TARGET_LOST` when the session failed, or you detached, abandoned, or disposed it.
 */
public fun <T> AcquiredFrameHandle.withDxgiSharedTexture(block: (DxgiSharedTextureFrame) -> T): T =
  nativeCall(this, binding) {
    borrowView(
      { C.mln_acquired_frame_view_begin(handle, it, diagnostic) },
      { C.mln_acquired_frame_view_end(it) },
    ) { scope ->
      val out = sized(w(12, 16), w(4, 8))
      check(C.mln_acquired_frame_get_dxgi_shared_texture(handle, out, diagnostic))
      block(readDxgiSharedTextureFrame(out, scope))
    }
  }

/**
 * Gets the Vulkan image of an acquired frame.
 *
 * It gets a borrowed ring's image, or an exported ring's on a Vulkan device: the image whose memory
 * the ring shares, and the frame's depth image with `RenderAttachOptions.keepDepth`. A borrowed
 * ring's frame leaves them with the queue family that its `VulkanImageOwner` names. An exported
 * ring's frame releases them to VK_QUEUE_FAMILY_FOREIGN_EXT for Android hardware buffers, and for
 * dmabufs on a device with VK_EXT_queue_family_foreign, and to VK_QUEUE_FAMILY_EXTERNAL otherwise.
 * Acquire them from that queue family. Wait for `AcquiredFrameHandle.withProducerSync()` before you
 * use them.
 *
 * See `mln_acquired_frame_get_vulkan_texture` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 *
 * Errors:
 *
 * - `Status.UNSUPPORTED` when the frame isn't of a Vulkan device.
 * - `Status.TARGET_LOST` when the session failed, or you detached, abandoned, or disposed it.
 */
public fun <T> AcquiredFrameHandle.withVulkanTexture(block: (VulkanTextureFrame) -> T): T =
  nativeCall(this, binding) {
    borrowView(
      { C.mln_acquired_frame_view_begin(handle, it, diagnostic) },
      { C.mln_acquired_frame_view_end(it) },
    ) { scope ->
      val out = sized(w(64, 64, 56), w(8, 8, 4))
      check(C.mln_acquired_frame_get_vulkan_texture(handle, out, diagnostic))
      block(readVulkanTextureFrame(out, scope))
    }
  }

/**
 * Gets the D3D12 device and direct command queue of a D3D12 device.
 *
 * Use them to make the textures of a borrowed ring that sessions on the device render into, and to
 * submit your reads of them, which the queue orders after the frames submitted before them.
 *
 * See `mln_gpu_device_get_d3d12_context` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 *
 * Errors:
 *
 * - `Status.UNSUPPORTED` when the device doesn't render with D3D12.
 */
public fun GpuDeviceHandle.getD3d12Context(): GpuDeviceD3d12ContextResult =
  nativeCall(this, binding) {
    val out = sized(w(12, 24), w(4, 8))
    check(C.mln_gpu_device_get_d3d12_context(handle, out, diagnostic))
    readGpuDeviceD3d12ContextResult(out)
  }

/**
 * Gets the Vulkan instance, device, and graphics queue of a Vulkan device.
 *
 * Use them to make the images of a borrowed ring, or a surface, that sessions on the device render
 * to. The sessions on the device share its graphics queue. To submit to the queue yourself, create
 * the device with `GpuDeviceOptions.queueLock`.
 *
 * See `mln_gpu_device_get_vulkan_context` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 *
 * Errors:
 *
 * - `Status.UNSUPPORTED` when the device doesn't render with Vulkan.
 */
public fun GpuDeviceHandle.getVulkanContext(): GpuDeviceVulkanContextResult =
  nativeCall(this, binding) {
    val out = sized(w(32, 64), w(4, 8))
    check(C.mln_gpu_device_get_vulkan_context(handle, out, diagnostic))
    readGpuDeviceVulkanContextResult(out)
  }
