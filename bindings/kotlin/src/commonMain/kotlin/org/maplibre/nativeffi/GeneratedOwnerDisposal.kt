// Generated from handle disposal relationships by tools/bindgen. Do not edit.
package org.maplibre.nativeffi

import org.maplibre.nativeffi.internal.JvmSynthetic
import org.maplibre.nativeffi.internal.c.C
import org.maplibre.nativeffi.internal.status.NativeDiagnostics

internal object GeneratedOwnerDisposal {
  @JvmSynthetic
  fun acquiredFrame(handle: Long) {
    NativeDiagnostics.check { diagnostic -> C.mln_handle_dispose(handle, diagnostic) }
  }

  @JvmSynthetic
  fun gestureRecognizer(handle: Long) {
    NativeDiagnostics.check { diagnostic -> C.mln_handle_dispose(handle, diagnostic) }
  }

  @JvmSynthetic
  fun gpuDevice(handle: Long) {
    NativeDiagnostics.check { diagnostic -> C.mln_handle_dispose(handle, diagnostic) }
  }

  @JvmSynthetic
  fun map(handle: Long) {
    NativeDiagnostics.check { diagnostic -> C.mln_handle_dispose(handle, diagnostic) }
  }

  @JvmSynthetic
  fun registry(handle: Long) {
    NativeDiagnostics.check { diagnostic -> C.mln_handle_dispose(handle, diagnostic) }
  }

  @JvmSynthetic
  fun registryBuilder(handle: Long) {
    NativeDiagnostics.check { diagnostic -> C.mln_handle_dispose(handle, diagnostic) }
  }

  @JvmSynthetic
  fun resourceRequest(handle: Long) {
    NativeDiagnostics.check { diagnostic -> C.mln_handle_dispose(handle, diagnostic) }
  }

  @JvmSynthetic
  fun resourceTransformRequest(handle: Long) {
    NativeDiagnostics.check { diagnostic -> C.mln_handle_dispose(handle, diagnostic) }
  }

  @JvmSynthetic
  fun runtime(handle: Long) {
    NativeDiagnostics.check { diagnostic -> C.mln_handle_dispose(handle, diagnostic) }
  }

  @JvmSynthetic
  fun styleExpression(handle: Long) {
    NativeDiagnostics.check { diagnostic -> C.mln_handle_dispose(handle, diagnostic) }
  }

  @JvmSynthetic
  fun tileRequest(handle: Long) {
    NativeDiagnostics.check { diagnostic -> C.mln_handle_dispose(handle, diagnostic) }
  }

  @JvmSynthetic
  fun viewConverter(handle: Long) {
    NativeDiagnostics.check { diagnostic -> C.mln_handle_dispose(handle, diagnostic) }
  }
}
