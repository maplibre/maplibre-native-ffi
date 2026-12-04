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

  /** Calls [release], for the standard library's `use`. */
  public override fun close() {
    release()
  }

  /**
   * Releases a registry handle.
   *
   * Runtimes created with the registry keep their own reference to it and keep running after this
   * call.
   *
   * See `mln_registry_release` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
   */
  public fun release(): Unit = nativeClose(this, binding) { C.mln_registry_release(handle) }

  override fun toString(): String =
    "RegistryHandle(id=0x${binding.handle.toString(16)}, closed=$isClosed)"

  internal companion object {
    /** Creates the owner of `handle`. */
    @JvmSynthetic internal fun wrap(handle: Long): RegistryHandle = RegistryHandle(handle)
  }
}
