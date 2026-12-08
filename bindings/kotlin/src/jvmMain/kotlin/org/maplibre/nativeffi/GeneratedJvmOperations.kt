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
 * Gets the dmabuf of an exported ring's acquired frame.
 *
 * Wait for `AcquiredFrameHandle.withProducerSync()` before you read the buffer. Once you release or
 * discard the frame, the session may render into the buffer again. You can map a buffer with
 * DRM_FORMAT_MOD_LINEAR, which has one plane, with `mmap`, and bracket your reads with
 * DMA_BUF_IOCTL_SYNC.
 *
 * The session owns the planes' file descriptors, so don't close them. To keep the buffer after you
 * release the frame, duplicate each file descriptor with `dup`. A duplicate keeps the buffer's
 * memory, but not its contents.
 *
 * See `mln_acquired_frame_get_dma_buf` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 *
 * Errors:
 *
 * - `Status.UNSUPPORTED` when the session's ring shares its textures in another way.
 * - `Status.TARGET_LOST` when the session failed, or you detached, abandoned, or disposed it.
 */
public fun <T> AcquiredFrameHandle.withDmaBuf(block: (DmaBufFrame) -> T): T =
  nativeCall(this, binding) {
    borrowView(
      { C.mln_acquired_frame_view_begin(handle, it, diagnostic) },
      { C.mln_acquired_frame_view_end(it) },
    ) { scope ->
      val out = sized(w(24, 32), w(8, 8, 4))
      check(C.mln_acquired_frame_get_dma_buf(handle, out, diagnostic))
      block(readDmaBufFrame(out, scope))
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
 * Gets the IOSurface of an exported ring's acquired frame.
 *
 * Wait for `AcquiredFrameHandle.withProducerSync()` before you read the surface. Once you release
 * or discard the frame, the session may render into the surface again. For an API that takes a
 * `CVPixelBuffer`, wrap the surface with `CVPixelBufferCreateWithIOSurface`. A reference that you
 * take with `CFRetain`, or a pixel buffer that wraps the surface, keeps the surface's memory, but
 * not its contents.
 *
 * See `mln_acquired_frame_get_io_surface` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 *
 * Errors:
 *
 * - `Status.UNSUPPORTED` when the session's ring shares its textures in another way.
 * - `Status.TARGET_LOST` when the session failed, or you detached, abandoned, or disposed it.
 */
public fun <T> AcquiredFrameHandle.withIoSurface(block: (IoSurfaceFrame) -> T): T =
  nativeCall(this, binding) {
    borrowView(
      { C.mln_acquired_frame_view_begin(handle, it, diagnostic) },
      { C.mln_acquired_frame_view_end(it) },
    ) { scope ->
      val out = sized(w(8, 16), w(4, 8))
      check(C.mln_acquired_frame_get_io_surface(handle, out, diagnostic))
      block(readIoSurfaceFrame(out, scope))
    }
  }

/**
 * Gets the Metal texture of an acquired frame.
 *
 * It gets a borrowed ring's texture, or an exported ring's on a Metal device: the texture of the
 * IOSurface that `AcquiredFrameHandle.withIoSurface()` gets, and the frame's depth texture with
 * `RenderAttachOptions.keepDepth`. Wait for `AcquiredFrameHandle.withProducerSync()` before you use
 * them.
 *
 * See `mln_acquired_frame_get_metal_texture` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 *
 * Errors:
 *
 * - `Status.UNSUPPORTED` when the frame isn't of a Metal device.
 * - `Status.TARGET_LOST` when the session failed, or you detached, abandoned, or disposed it.
 */
public fun <T> AcquiredFrameHandle.withMetalTexture(block: (MetalTextureFrame) -> T): T =
  nativeCall(this, binding) {
    borrowView(
      { C.mln_acquired_frame_view_begin(handle, it, diagnostic) },
      { C.mln_acquired_frame_view_end(it) },
    ) { scope ->
      val out = sized(w(40, 48, 32), w(8, 8, 4))
      check(C.mln_acquired_frame_get_metal_texture(handle, out, diagnostic))
      block(readMetalTextureFrame(out, scope))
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
