/**
 * @file maplibre_native_c/logging.h
 * Log messages from the library.
 */

#ifndef MAPLIBRE_NATIVE_C_LOGGING_H
#define MAPLIBRE_NATIVE_C_LOGGING_H

#include <stdint.h>

#include "base.h"

#ifdef __cplusplus
extern "C" {
#endif

/** The severity of a log message. */
typedef enum mln_log_severity : uint32_t {
  MLN_LOG_SEVERITY_INFO = 1,
  MLN_LOG_SEVERITY_WARNING = 2,
  MLN_LOG_SEVERITY_ERROR = 3,
} mln_log_severity;

/** A log severity, as a bit in a set. */
typedef enum MLN_BINDING("kind=bitmask") mln_log_severity_flag : uint32_t {
  MLN_LOG_SEVERITY_FLAG_INFO = 1U << MLN_LOG_SEVERITY_INFO,
  MLN_LOG_SEVERITY_FLAG_WARNING = 1U << MLN_LOG_SEVERITY_WARNING,
  MLN_LOG_SEVERITY_FLAG_ERROR = 1U << MLN_LOG_SEVERITY_ERROR,
  /**
   * The severities logged on a background thread until
   * mln_log_set_async_severity_mask() changes them.
   */
  MLN_LOG_SEVERITY_FLAG_DEFAULT = MLN_LOG_SEVERITY_FLAG_INFO |
    MLN_LOG_SEVERITY_FLAG_WARNING,
  MLN_LOG_SEVERITY_FLAG_ALL = MLN_LOG_SEVERITY_FLAG_INFO |
    MLN_LOG_SEVERITY_FLAG_WARNING | MLN_LOG_SEVERITY_FLAG_ERROR,
} mln_log_severity_flag;

/** A set of mln_log_severity_flag bits. */
typedef uint32_t mln_log_severity_flags;

/** The part of the library that logged a message. */
typedef enum mln_log_event : uint32_t {
  MLN_LOG_EVENT_GENERAL = 0,
  MLN_LOG_EVENT_SETUP = 1,
  MLN_LOG_EVENT_PARSE_STYLE = 3,
  MLN_LOG_EVENT_PARSE_TILE = 4,
  MLN_LOG_EVENT_RENDER = 5,
  MLN_LOG_EVENT_STYLE = 6,
  MLN_LOG_EVENT_DATABASE = 7,
  MLN_LOG_EVENT_HTTP_REQUEST = 8,
  MLN_LOG_EVENT_SPRITE = 9,
  MLN_LOG_EVENT_IMAGE = 10,
  MLN_LOG_EVENT_GRAPHICS_BACKEND = 11,
  MLN_LOG_EVENT_CRASH = 14,
  MLN_LOG_EVENT_GLYPH = 15,
  MLN_LOG_EVENT_TIMING = 16,
} mln_log_event;

/**
 * Receives a log message.
 *
 * Threads:
 * Runs on the thread that logged the message, or on a background thread for the
 * severities that mln_log_set_async_severity_mask() selects. The callback can't
 * call the library. A MLN_LOG_EVENT_CRASH message, a panic in the library,
 * which a release build ends the process right after, runs on the thread that
 * panicked whatever the mask, but a handler's queue may not run it before the
 * process ends.
 *
 * Lifetimes:
 * `message` stays valid until the callback returns.
 */
typedef void (*mln_log_callback)(
  void* user_data, mln_log_severity severity, mln_log_event event, int64_t code,
  mln_buffer_view message
);

/** A log callback, for mln_log_set_callback(). */
typedef struct mln_log_handler {
  uint32_t size;
  mln_log_callback callback;
  void* user_data MLN_BINDING("kind=context");
  mln_user_data_release release_user_data;
  mln_delivery_queue queue MLN_BINDING("kind=delivery_queue");
  /**
   * The severities that also go to the platform's log, as they do without a
   * callback. 0 sends none. A message of these severities goes to the
   * platform's log even when the handler's queue can't accept it.
   */
  mln_log_severity_flags platform_severities;
} mln_log_handler MLN_BINDING(
  "kind=callback_registration;release=release_user_data"
);

/**
 * Sends the log messages of every runtime in the process to a callback.
 *
 * The callback replaces the one set before. A null `handler` removes the
 * callback, and log messages go to the platform's log again.
 *
 * Each message goes to the callback that was set when the library logged it,
 * and to the platform's log as that callback's `platform_severities` say. A
 * replaced callback can still run after this returns, for messages logged
 * before.
 *
 * Lifetimes:
 * The replaced callback's `release_user_data` runs after its last call.
 */
MLN_API mln_status mln_log_set_callback(
  const mln_log_handler* handler MLN_BINDING("nullable=true"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Selects the severities that the library logs on a background thread.
 *
 * The library logs other severities on the thread that logged them. `mask`
 * applies to every runtime in the process.
 */
MLN_API mln_status mln_log_set_async_severity_mask(
  mln_log_severity_flags mask, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

#ifdef __cplusplus
}
#endif

#endif  // MAPLIBRE_NATIVE_C_LOGGING_H
