// Generated from handle ownership plans by tools/bindgen. Do not edit.
package org.maplibre.nativeffi

import kotlin.jvm.JvmName
import org.maplibre.nativeffi.internal.JvmSynthetic
import org.maplibre.nativeffi.internal.c.C
import org.maplibre.nativeffi.internal.call.*
import org.maplibre.nativeffi.internal.lifecycle.*
import org.maplibre.nativeffi.internal.memory.*

/**
 * A network request that a resource transform answers with its changes.
 *
 * Disposing of a request without an answer fails it with `ResourceErrorReason.OTHER`.
 *
 * See `mln_resource_transform_request` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
public class ResourceTransformRequestHandle
private constructor(
  handle: Long,
) : AutoCloseable {
  @get:JvmSynthetic
  internal val binding =
    HandleState(
      "ResourceTransformRequestHandle",
      handle,
      GeneratedOwnerDisposal::resourceTransformRequest,
    )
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
   * Frees the object behind a handle of any kind.
   *
   * Use it for handles that have no release function, and from destructors and finalizers. It
   * accepts a handle in any state, and waits only for work already in flight to finish, such as a
   * map's render call on another thread or a GPU device saving its pipeline cache. A runtime
   * finishes its teardown in the background once its maps are released. A map detaches or abandons
   * any attached target, which ends the frames you hold from it, and finishes in the background.
   * Disposing of `null`, or of a handle that was released or disposed of already, does nothing.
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

  /**
   * Answers a resource transform request with the changes to make to it.
   *
   * A null `response` sends the request as it is.
   *
   * See `mln_resource_transform_request_complete` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
   */
  public fun complete(response: ResourceTransformResponse? = null): Unit =
    nativeAnswer(this, binding) {
      check(
        C.mln_resource_transform_request_complete(
          handle,
          response?.let { writeResourceTransformResponse(it) } ?: 0L,
          diagnostic,
        ),
      )
    }

  /**
   * Fails a resource transform request without sending it.
   *
   * The library retries a request that failed for a reason it retries, such as
   * `ResourceErrorReason.CONNECTION`, and the retry calls the transform again.
   *
   * See `mln_resource_transform_request_fail` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
   */
  public fun fail(error: ResourceTransformError): Unit =
    nativeAnswer(this, binding) {
      check(
        C.mln_resource_transform_request_fail(
          handle,
          writeResourceTransformError(error),
          diagnostic,
        ),
      )
    }

  override fun toString(): String =
    "ResourceTransformRequestHandle(id=0x${binding.handle.toString(16)}, closed=$isClosed)"

  internal companion object {
    /** Creates the owner of `handle`. */
    @JvmSynthetic
    internal fun wrap(handle: Long): ResourceTransformRequestHandle =
      ResourceTransformRequestHandle(handle)
  }
}
