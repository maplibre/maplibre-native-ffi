/**
 * @file maplibre_native_c/binding_support.h
 * Declarations that only this repository's bindings use, to tie native handles
 * to a host runtime's memory management and to wake a Dart isolate.
 *
 * This header is not installed and carries no compatibility promise. Bindings
 * may resolve its exported functions from the shipped library.
 *
 * This header targets C23.
 */

#ifndef MAPLIBRE_NATIVE_C_BINDING_SUPPORT_H
#define MAPLIBRE_NATIVE_C_BINDING_SUPPORT_H

#include <stddef.h>
#include <stdint.h>

#include "base.h"  // IWYU pragma: export
#include "wake.h"  // IWYU pragma: export

#ifdef __cplusplus
extern "C" {
#endif

// NOLINTBEGIN(modernize-use-using,modernize-use-trailing-return-type)

/**
 * Creates a finalizer token for one owned native handle.
 *
 * Ownership transfers to the token on entry. Explicit release destroys the
 * token; finalization disposes the native owner. If token allocation fails,
 * the function disposes the owner and returns null. Allocation failure during
 * disposal terminates the process.
 */
MLN_BINDING("ownership=owned")
MLN_API void* mln_binding_owner_token_create(uint64_t handle) MLN_NOEXCEPT;

/** Releases a finalizer token after explicit owner release. */
MLN_API void mln_binding_owner_token_destroy(
  void* token MLN_BINDING("kind=context")
) MLN_NOEXCEPT;

/**
 * Disposes the token's native owner and releases the token on any thread.
 *
 * Disposes of the owner as mln_handle_dispose() does, except that a map keeps
 * its attached target's graphics resources until process exit and makes no
 * graphics call after the one in flight. A disposal that fails is logged as an
 * MLN_LOG_SEVERITY_ERROR record in MLN_LOG_EVENT_GENERAL that names the handle
 * and status.
 */
MLN_API void mln_binding_owner_finalize(
  void* token MLN_BINDING("kind=context")
) MLN_NOEXCEPT;

/**
 * Creates a wake that posts integer messages through Dart native API version 2.
 *
 * post_cobject is NativeApi.postCObject and port is a Dart SendPort.nativePort.
 * Callback messages contain 0; release messages contain 1. Posting to a closed
 * port discards the message.
 *
 * Returns:
 * - MLN_STATUS_OK when out_wake receives the wake.
 * - MLN_STATUS_INVALID_ARGUMENT when post_cobject or out_wake is null, or port
 *   is zero.
 * - MLN_STATUS_NATIVE_ERROR when the context could not be allocated.
 */
MLN_API mln_status mln_binding_dart_wake_create(
  void* post_cobject MLN_BINDING("lifetime=process"), int64_t port,
  mln_wake* out_wake MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

// NOLINTEND(modernize-use-using,modernize-use-trailing-return-type)

#ifdef __cplusplus
}
#endif

#endif  // MAPLIBRE_NATIVE_C_BINDING_SUPPORT_H
