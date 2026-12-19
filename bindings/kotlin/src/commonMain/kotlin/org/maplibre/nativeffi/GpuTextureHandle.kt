// Generated from handle ownership plans by tools/bindgen. Do not edit.
package org.maplibre.nativeffi

import kotlin.jvm.JvmName
import org.maplibre.nativeffi.internal.JvmSynthetic
import org.maplibre.nativeffi.internal.c.C
import org.maplibre.nativeffi.internal.call.*
import org.maplibre.nativeffi.internal.lifecycle.*
import org.maplibre.nativeffi.internal.memory.*

/**
 * A writable premultiplied RGBA8 2D GPU texture allocated on an `GpuDeviceHandle` for dynamic style
 * images and image source frames.
 *
 * Dispose of it once you stop writing to it; any published frame keeps the underlying GPU
 * allocation alive until every renderer finishes copying from it. A view that is open on the
 * texture keeps its native objects in place until it ends.
 *
 * See `mln_gpu_texture` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
public class GpuTextureHandle
private constructor(
  handle: Long,
) : AutoCloseable {
  @get:JvmSynthetic
  internal val binding = HandleState("GpuTextureHandle", handle, GeneratedOwnerDisposal::gpuTexture)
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

  /**
   * Reads a native or exported texture backing of `texture`, of the kind `kind`.
   *
   * See `mln_gpu_texture_get_info` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
   *
   * Errors:
   *
   * - `Status.UNSUPPORTED` when `texture` has no backing of `kind`.
   */
  public fun <T> withInfo(kind: GpuTextureKind, block: (GpuTextureInfo) -> T): T =
    nativeCall(this, binding) {
      borrowView(
        { C.mln_gpu_texture_view_begin(handle, it, diagnostic) },
        { C.mln_gpu_texture_view_end(it) },
      ) { scope ->
        val out = sized(w(32, 40), w(8, 8, 4))
        check(C.mln_gpu_texture_get_info(handle, kind.rawValue.toInt(), out, diagnostic))
        block(readGpuTextureInfo(out, scope))
      }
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
    "GpuTextureHandle(id=0x${binding.handle.toString(16)}, closed=$isClosed)"

  internal companion object {
    /** Creates the owner of `handle`. */
    @JvmSynthetic internal fun wrap(handle: Long): GpuTextureHandle = GpuTextureHandle(handle)
  }
}
