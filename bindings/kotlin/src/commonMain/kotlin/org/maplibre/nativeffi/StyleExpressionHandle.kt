// Generated from handle ownership plans by tools/bindgen. Do not edit.
package org.maplibre.nativeffi

import kotlin.jvm.JvmName
import kotlin.jvm.JvmStatic
import org.maplibre.nativeffi.internal.JvmSynthetic
import org.maplibre.nativeffi.internal.c.C
import org.maplibre.nativeffi.internal.call.*
import org.maplibre.nativeffi.internal.lifecycle.*
import org.maplibre.nativeffi.internal.memory.*

/**
 * A parsed style expression.
 *
 * See `mln_style_expression` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
public class StyleExpressionHandle
private constructor(
  handle: Long,
) : AutoCloseable {
  @get:JvmSynthetic
  internal val binding =
    HandleState("StyleExpressionHandle", handle, GeneratedOwnerDisposal::styleExpression)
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

  /**
   * Evaluates a style expression and writes its result as JSON.
   *
   * A number in the result that isn't finite becomes null. An sRGB color is `["rgba", r, g, b, a]`,
   * with red, green, and blue from 0 to 255 and alpha from 0 to 1, and a wide-gamut color is
   * `["to-color", "color(display-p3 …)"]`, each exact only to single precision. Formatted text is a
   * `["format", …]` expression, an image is `{"name": …, "available": …}`, padding is `[top, right,
   * bottom, left]`, and a variable anchor offset is `[anchor, [x, y], …]`.
   *
   * See `mln_style_expression_evaluate` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT` when the expression fails to evaluate, such as when it reads an
   *   input that `inputs` doesn't set.
   */
  public fun evaluate(inputs: StyleExpressionInputs? = null): String =
    nativeCall(this, binding) {
      val nativeInputs = inputs?.let { writeStyleExpressionInputs(it) } ?: 0L
      val textLength = allocate(w(4, 8), w(4, 8))
      var textCapacity = 256L
      var textStorage = allocate(textCapacity, 1)
      while (true) {
        check(
          C.mln_style_expression_evaluate(
            handle,
            nativeInputs,
            textStorage,
            textCapacity,
            textLength,
            diagnostic,
          ),
        )
        val written = readSize(textLength).toLong()
        if (written < textCapacity) break
        textCapacity = written + 1
        textStorage = allocate(textCapacity, 1)
      }
      readBytes(textStorage, readSize(textLength)).decodeToString()
    }

  /**
   * Reads what a style expression's result depends on.
   *
   * See `mln_style_expression_get_info` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
   */
  public fun getInfo(): StyleExpressionInfo =
    nativeCall(this, binding) {
      val out = sized(8, 4)
      check(C.mln_style_expression_get_info(handle, out, diagnostic))
      readStyleExpressionInfo(out)
    }

  override fun toString(): String =
    "StyleExpressionHandle(id=0x${binding.handle.toString(16)}, closed=$isClosed)"

  public companion object {
    /**
     * Parses a style &#91;expression&#93;(https://maplibre.org/maplibre-style-spec/expressions/) to
     * evaluate without a map.
     *
     * See `mln_style_expression_create` in the
     * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
     *
     * Errors:
     *
     * - `Status.INVALID_ARGUMENT` when `expression` isn't a valid expression, or its result can't
     *   have the expected type.
     */
    @JvmStatic
    public fun create(
      expression: JsonValue,
      options: StyleExpressionOptions? = null,
    ): StyleExpressionHandle =
      nativeCall(null, null) {
        val out = allocate(8, w(8, 8, 4))
        check(
          C.mln_style_expression_create(
            writeJsonValue(expression),
            options?.let { writeStyleExpressionOptions(it) } ?: 0L,
            out,
            diagnostic,
          ),
        )
        adopt(out, GeneratedOwnerDisposal::styleExpression) { StyleExpressionHandle.wrap(it) }
      }

    /** Creates the owner of `handle`. */
    @JvmSynthetic
    internal fun wrap(handle: Long): StyleExpressionHandle = StyleExpressionHandle(handle)
  }
}
