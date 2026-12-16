// Generated from handle ownership plans by tools/bindgen. Do not edit.
package org.maplibre.nativeffi

import kotlin.jvm.JvmName
import org.maplibre.nativeffi.internal.JvmSynthetic
import org.maplibre.nativeffi.internal.c.C
import org.maplibre.nativeffi.internal.call.*
import org.maplibre.nativeffi.internal.lifecycle.*
import org.maplibre.nativeffi.internal.memory.*

/**
 * An immutable registry of layer types, source types, expression functions, and projections.
 *
 * Runtimes created with the registry keep their own reference to it, and keep running after you
 * dispose of it.
 *
 * See `mln_registry` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
public class RegistryHandle
private constructor(
  handle: Long,
) : AutoCloseable {
  @get:JvmSynthetic
  internal val binding = HandleState("RegistryHandle", handle, GeneratedOwnerDisposal::registry)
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
    "RegistryHandle(id=0x${binding.handle.toString(16)}, closed=$isClosed)"

  internal companion object {
    /** Creates the owner of `handle`. */
    @JvmSynthetic internal fun wrap(handle: Long): RegistryHandle = RegistryHandle(handle)
  }
}
