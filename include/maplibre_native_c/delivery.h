/**
 * @file maplibre_native_c/delivery.h
 * Run callbacks on a thread that the caller chooses.
 */

#ifndef MAPLIBRE_NATIVE_C_DELIVERY_H
#define MAPLIBRE_NATIVE_C_DELIVERY_H

#include <stdint.h>

#include "base.h"  // IWYU pragma: export
#include "wake.h"  // IWYU pragma: export

#ifdef __cplusplus
extern "C" {
#endif

// NOLINTBEGIN(modernize-use-using,modernize-use-trailing-return-type)

/** Options for mln_delivery_queue_create(). */
typedef struct mln_delivery_queue_options {
  uint32_t size;
  /**
   * Tells the caller when the empty queue gains calls. Dispatch the queue after
   * each wake.
   */
  mln_wake wake;
  /**
   * Frees `user_data` when queue disposal prevents an accepted registration's
   * release or an accepted completion's callback from running. This includes
   * completions without a release function. Null leaves that data unreleased.
   *
   * Threads:
   * Use a native function safe on any thread. The host environment may
   * already be gone. Do not call into its runtime.
   *
   * Lifetimes:
   * Runs once after the last use, possibly after disposal returns. Keep
   * the function callable until then. A registration can retain its data
   * indefinitely. For example, a process-wide log handler keeps its data
   * until you clear or replace it.
   */
  mln_user_data_release release_abandoned_user_data
    MLN_BINDING("nullable=true");
} mln_delivery_queue_options;

/**
 * Creates a queue that holds callback calls until mln_delivery_queue_dispatch()
 * runs them.
 */
MLN_API mln_status mln_delivery_queue_create(
  const mln_delivery_queue_options* options MLN_BINDING("nullable=true"),
  mln_delivery_queue* out_queue MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Runs the calls in the queue on the calling thread.
 *
 * When the queue is empty, it succeeds and runs nothing.
 *
 * Returns:
 * - MLN_STATUS_BUSY when another dispatch of the queue is running. That
 *   dispatch runs the calls instead.
 */
MLN_API mln_status mln_delivery_queue_dispatch(
  mln_delivery_queue queue, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

// NOLINTEND(modernize-use-using,modernize-use-trailing-return-type)

#ifdef __cplusplus
}
#endif

#endif  // MAPLIBRE_NATIVE_C_DELIVERY_H
