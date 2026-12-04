// Generated from handle ownership plans by tools/bindgen. Do not edit.
package org.maplibre.nativeffi

import kotlin.jvm.JvmName
import org.maplibre.nativeffi.internal.JvmSynthetic
import org.maplibre.nativeffi.internal.c.C
import org.maplibre.nativeffi.internal.call.*
import org.maplibre.nativeffi.internal.lifecycle.*
import org.maplibre.nativeffi.internal.memory.*

/**
 * A tile fetch request that a plugin source answers.
 *
 * See `mln_tile_request` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
public class TileRequestHandle
private constructor(
  handle: Long,
) : AutoCloseable {
  @get:JvmSynthetic
  internal val binding =
    HandleState("TileRequestHandle", handle, GeneratedOwnerDisposal::tileRequest)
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
   * Answers a plugin source tile request from any thread.
   *
   * See `mln_tile_request_deliver` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT` when `response` is null or malformed, when its payload kind does
   *   not match the source's `kind` (for example, GeoJSON/MVT/MLT for a raster source or encoded
   *   image bytes for a geometry source), when GeoJSON fails to parse, or when encoded image bytes
   *   are empty.
   */
  public fun deliver(response: PluginTileResponse): Unit =
    nativeAnswer(this, binding) {
      check(C.mln_tile_request_deliver(handle, writePluginTileResponse(response), diagnostic))
    }

  /**
   * Releases a tile request without answering it, failing the tile load.
   *
   * See `mln_tile_request_release` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
   */
  public fun release(): Unit = nativeClose(this, binding) { C.mln_tile_request_release(handle) }

  override fun toString(): String =
    "TileRequestHandle(id=0x${binding.handle.toString(16)}, closed=$isClosed)"

  internal companion object {
    /** Creates the owner of `handle`. */
    @JvmSynthetic internal fun wrap(handle: Long): TileRequestHandle = TileRequestHandle(handle)
  }
}
