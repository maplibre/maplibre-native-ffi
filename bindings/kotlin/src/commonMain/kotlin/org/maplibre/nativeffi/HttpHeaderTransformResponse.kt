// Generated from the C headers by tools/bindgen. Do not edit.
package org.maplibre.nativeffi

import org.maplibre.nativeffi.internal.JvmSynthetic
import org.maplibre.nativeffi.internal.c.C
import org.maplibre.nativeffi.internal.call.*
import org.maplibre.nativeffi.internal.lifecycle.*
import org.maplibre.nativeffi.internal.memory.*

/**
 * The headers that an HTTP header transform callback sets.
 *
 * See `mln_http_header_transform_response` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
public class HttpHeaderTransformResponse
private constructor(
  @get:JvmSynthetic internal val bindingAddress: Long,
  @get:JvmSynthetic
  internal val bindingScope: org.maplibre.nativeffi.internal.callback.CallbackScope,
) {
  /**
   * Sets a header on the request that an HTTP header transform callback handles.
   *
   * Header names ignore letter case, and setting a header again replaces its value. `Accept` and
   * `User-Agent` replace the defaults the library sends for the request. `name` can't be a header
   * that the library or the platform manages: `Accept-Encoding`, `Connection`, `Content-Length`,
   * `Host`, `If-Modified-Since`, `If-None-Match`, `Keep-Alive`, `Proxy-Authorization`,
   * `Proxy-Connection`, `Range`, `TE`, `Trailer`, `Transfer-Encoding`, or `Upgrade`.
   *
   * See `mln_http_header_transform_response_set_header` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
   */
  public fun setHeader(name: String, value: String): Unit =
    nativeRespond(bindingScope, bindingAddress) {
      check(
        C.mln_http_header_transform_response_set_header(
          handle,
          view(name),
          view(value),
          diagnostic,
        ),
      )
    }

  internal companion object {
    /** Creates the response at `address`, which `scope` keeps valid. */
    @JvmSynthetic
    internal fun wrap(
      address: Long,
      scope: org.maplibre.nativeffi.internal.callback.CallbackScope,
    ): HttpHeaderTransformResponse = HttpHeaderTransformResponse(address, scope)
  }
}
