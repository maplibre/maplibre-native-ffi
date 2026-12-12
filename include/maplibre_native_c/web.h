/**
 * @file maplibre_native_c/web.h
 * JavaScript objects, linear memory, and browser module hooks.
 *
 * In a browser, each WebAssembly instance runs on one thread with its own
 * memory, and requires `OffscreenCanvas` (Safari 16.4+, Chromium, Firefox) for
 * image decoding and local glyph rasterization. Beside the functions below, the
 * module's JavaScript bindings export hooks for tile workers and font shaping:
 *
 * - `mlnWebConfigureTileWorkers(count, spawn, dataCacheBytes)` sets how tile
 *   workers start before creating the first runtime. Each worker is created by
 *   `spawn(instance)`. Without `spawn`, tiles load on the runtime's thread.
 *   Workers terminate automatically once the last connected map disconnects.
 *   The default cache budget divides 32 MiB among the workers for each map,
 *   with a 4 MiB minimum per worker. The worker receives
 *   `{module, port, dataCacheBytes}` per map (initializing the bindings on its
 *   first message and serving each port with
 *   `mlnWebServeTileWorker(port, registry, dataCacheBytes)`), and `{ping}`
 *   holding a `MessagePort` to reply on and close for liveness checks. Omit
 *   `registry` or pass `0n` for built-ins. Pass an `mln_registry` handle for
 *   custom registrations.
 * - `mlnWebEnsureTileWorkers(timeoutMs)` pings active tile workers and restarts
 *   any that do not answer within `timeoutMs` (default 500 ms), recovering from
 *   browsers that silently terminate background workers. On window scopes this
 *   runs automatically when `document` returns to `visible`; worker-hosted maps
 *   and WebView hosts can call it directly on foreground resume.
 * - `mlnWebSetShaperLoader(loader)` supplies an async function returning the
 *   initialized font-face shaper module bindings when a style declares font
 *   faces.
 */

#ifndef MAPLIBRE_NATIVE_C_WEB_H
#define MAPLIBRE_NATIVE_C_WEB_H

#include <stddef.h>
#include <stdint.h>

#include "base.h"

#ifdef __cplusplus
extern "C" {
#endif

/**
 * A handle to a JavaScript object in this module instance's object table.
 *
 * `0` names no object. Create handles with `mlnWebObjectInsert(value)`.
 *
 * Lifetimes:
 * Valid only in the instance that created it. Functions that take a handle
 * retain their own reference before returning, so you may release the handle
 * right after the call. Handles given by the library stay valid until their
 * owner is released or the callback returns; don't release them.
 */
typedef uint32_t mln_web_object;

/**
 * Releases a handle created with `mlnWebObjectInsert()`.
 *
 * Releasing `0` or an unknown handle does nothing.
 */
MLN_BINDING("platforms=web")
MLN_API void mln_web_object_release(mln_web_object object) MLN_NOEXCEPT;

/**
 * Allocates `size` bytes of linear memory aligned to `align`, a power of two.
 *
 * Returns null when `size` is 0, `align` isn't a power of two, or allocation
 * fails. Growing memory detaches existing `ArrayBuffer` views; recreate views
 * after each call.
 */
MLN_BINDING("platforms=web")
MLN_API void* mln_web_alloc(size_t size, size_t align) MLN_NOEXCEPT;

/**
 * Frees memory allocated by mln_web_alloc() with the same `size` and `align`.
 *
 * Freeing null does nothing.
 */
MLN_BINDING("platforms=web")
MLN_API void mln_web_free(
  void* pointer, size_t size, size_t align
) MLN_NOEXCEPT;

#ifdef __cplusplus
}
#endif

#endif  // MAPLIBRE_NATIVE_C_WEB_H
