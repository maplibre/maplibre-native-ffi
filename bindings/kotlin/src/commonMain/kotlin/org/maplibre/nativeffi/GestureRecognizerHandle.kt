// Generated from handle ownership plans by tools/bindgen. Do not edit.
package org.maplibre.nativeffi

import kotlin.jvm.JvmName
import org.maplibre.nativeffi.internal.JvmSynthetic
import org.maplibre.nativeffi.internal.c.C
import org.maplibre.nativeffi.internal.call.*
import org.maplibre.nativeffi.internal.lifecycle.*
import org.maplibre.nativeffi.internal.memory.*

/**
 * A gesture recognizer that moves a map's camera.
 *
 * A glide that it started keeps going after you dispose of it.
 *
 * See `mln_gesture_recognizer` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
public class GestureRecognizerHandle
private constructor(
  handle: Long,
) : AutoCloseable {
  @get:JvmSynthetic
  internal val binding =
    ReadHandleState("GestureRecognizerHandle", handle, GeneratedOwnerDisposal::gestureRecognizer)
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
   * Handles one input at `timeMs`, in milliseconds on any clock that only goes forward, the same
   * for every input and frame.
   *
   * See `mln_gesture_recognizer_handle` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT` when `input` isn't a valid input.
   */
  public fun handle(input: GestureInput, timeMs: Double): GestureResult =
    nativeRead(this, binding) {
      val out = sized(w(272, 272, 224), w(8, 8, 4))
      check(
        C.mln_gesture_recognizer_handle(handle, writeGestureInput(input), timeMs, out, diagnostic),
      )
      readGestureResult(out)
    }

  /**
   * Changes the settings whose bits are set, from the next input on.
   *
   * See `mln_gesture_recognizer_set_options` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT` when an option is out of range.
   */
  public fun setOptions(options: GestureOptions): Unit =
    nativeCall(this, binding) {
      check(C.mln_gesture_recognizer_set_options(handle, writeGestureOptions(options), diagnostic))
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
    "GestureRecognizerHandle(id=0x${binding.handle.toString(16)}, closed=$isClosed)"

  internal companion object {
    /** Creates the owner of `handle`. */
    @JvmSynthetic
    internal fun wrap(handle: Long): GestureRecognizerHandle = GestureRecognizerHandle(handle)
  }
}
