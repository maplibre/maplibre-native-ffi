// Generated from handle ownership plans by tools/bindgen. Do not edit.
package org.maplibre.nativeffi

import kotlin.jvm.JvmName
import org.maplibre.nativeffi.internal.JvmSynthetic
import org.maplibre.nativeffi.internal.c.C
import org.maplibre.nativeffi.internal.call.*
import org.maplibre.nativeffi.internal.lifecycle.*
import org.maplibre.nativeffi.internal.memory.*

/**
 * A rendered frame that the caller holds to read or show.
 *
 * Give it back with `AcquiredFrameHandle.release()` once your GPU's reads are done. Disposing of it
 * instead gives it up without saying when your GPU stops reading it, so the map never renders into
 * its texture again, even when `MapHandle.setTarget()` gives it the texture again, until
 * `MapHandle.releaseTarget()` releases the ring. A view that is open on the frame keeps the frame's
 * sync objects in place until it ends.
 *
 * See `mln_acquired_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
public class AcquiredFrameHandle
private constructor(
  handle: Long,
  @Suppress("unused") private val parent: MapHandle,
) {
  @get:JvmSynthetic
  internal val binding =
    ReadHandleState("AcquiredFrameHandle", handle, GeneratedOwnerDisposal::acquiredFrame)
  @Suppress("unused") private val cleanup = disposeWhenUnreachable(this, binding)
  /** The native handle value. It stays readable after release. */
  @get:JvmName("getId")
  public val id: ULong
    get() = binding.handle.toULong()

  /** Whether a release, dispose, or discard has ended the handle. */
  public val isClosed: Boolean
    get() = binding.isReleased

  /**
   * Reads the size, scale factor, and ring slot of an acquired frame's texture.
   *
   * It succeeds until you release or dispose of the frame, whatever the session's state.
   *
   * See `mln_acquired_frame_get_info` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
   */
  public fun getInfo(): AcquiredFrameInfo =
    nativeCall(this, binding) {
      val out = sized(w(32, 32, 24), w(8, 8, 4))
      check(C.mln_acquired_frame_get_info(handle, out, diagnostic))
      readAcquiredFrameInfo(out)
    }

  /**
   * Reads what to wait for before you read an acquired frame's texture.
   *
   * See `mln_acquired_frame_get_producer_sync` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   *
   * Errors:
   *
   * - `Status.TARGET_LOST` when rendering failed, or you detached, abandoned, or disposed the
   *   target or map.
   */
  public fun <T> withProducerSync(block: (GpuSync) -> T): T =
    nativeCall(this, binding) {
      borrowView(
        { C.mln_acquired_frame_view_begin(handle, it, diagnostic) },
        { C.mln_acquired_frame_view_end(it) },
      ) { scope ->
        val out = sized(24, w(8, 8, 4))
        check(C.mln_acquired_frame_get_producer_sync(handle, out, diagnostic))
        block(readGpuSync(out, scope))
      }
    }

  /**
   * Reads the frame result of an acquired frame.
   *
   * It succeeds until you release or dispose of the frame, whatever the map's render state.
   *
   * See `mln_acquired_frame_get_result` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   */
  public fun getResult(): RenderFrameResult =
    nativeRead(this, binding) {
      val out = sized(w(696, 696, 664), w(8, 8, 4))
      check(C.mln_acquired_frame_get_result(handle, out, diagnostic))
      readRenderFrameResult(out)
    }

  /**
   * Gets a texture of an acquired frame, of the kind `kind`.
   *
   * Wait for `AcquiredFrameHandle.withProducerSync()` before you use the texture. Once you release
   * the frame with `AcquiredFrameHandle.release()`, the session may render into the texture again.
   *
   * See `mln_acquired_frame_get_texture` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
   *
   * Errors:
   *
   * - `Status.UNSUPPORTED` when the frame has no texture of `kind`.
   * - `Status.TARGET_LOST` when the session failed, or you detached, abandoned, or disposed it.
   */
  public fun <T> withTexture(
    kind: AcquiredFrameTextureKind,
    block: (AcquiredFrameTexture) -> T,
  ): T =
    nativeCall(this, binding) {
      borrowView(
        { C.mln_acquired_frame_view_begin(handle, it, diagnostic) },
        { C.mln_acquired_frame_view_end(it) },
      ) { scope ->
        val out = sized(w(64, 64, 60), w(8, 8, 4))
        check(C.mln_acquired_frame_get_texture(handle, kind.rawValue.toInt(), out, diagnostic))
        block(readAcquiredFrameTexture(out, scope))
      }
    }

  /**
   * Gives an acquired frame back to the map once you're done reading it.
   *
   * `consumerCompletion` says when your GPU work on the texture, and on its depth texture,
   * finishes. Pass `GpuSyncKind.CPU_COMPLETE` when that work has already finished. The map waits
   * for that point before it renders into the textures again. If that wait fails, such as for an
   * OpenGL fence outside the target's share group, rendering fails.
   *
   * See `mln_acquired_frame_release` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
   *
   * Errors:
   *
   * - `Status.UNSUPPORTED` when `RenderCapabilities.consumerSyncKinds` lacks the kind of
   *   `consumerCompletion`.
   */
  public fun release(consumerCompletion: GpuSync): Unit =
    nativeClose(this, binding) {
      check(C.mln_acquired_frame_release(handle, writeGpuSync(consumerCompletion), diagnostic))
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
  public fun discard(): Unit =
    nativeClose(this, binding) { check(C.mln_handle_dispose(handle, diagnostic)) }

  override fun toString(): String =
    "AcquiredFrameHandle(id=0x${binding.handle.toString(16)}, closed=$isClosed)"

  internal companion object {
    /** Creates the owner of `handle`. */
    @JvmSynthetic
    internal fun wrap(handle: Long, parent: MapHandle): AcquiredFrameHandle =
      AcquiredFrameHandle(handle, parent)
  }
}
