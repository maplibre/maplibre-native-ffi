/**
 * @file maplibre_native_c/plugin_expression.h
 * Native plugin ABI for registering custom MapLibre style expression functions,
 * plus map-level invalidation for host-dependent expression functions.
 *
 * Registration and evaluation declarations carry
 * `MLN_BINDING("native_only=true")` because evaluation runs synchronously on
 * render, tile-worker, or caller threads.
 * mln_map_invalidate_expression_functions() is available to both native and
 * managed bindings.
 */

#ifndef MAPLIBRE_NATIVE_C_PLUGIN_EXPRESSION_H
#define MAPLIBRE_NATIVE_C_PLUGIN_EXPRESSION_H

#ifndef __cplusplus
#include <stdbool.h>
#endif

#include <stddef.h>
#include <stdint.h>

#include "base.h"        // IWYU pragma: export
#include "completion.h"  // IWYU pragma: export
#include "map.h"         // IWYU pragma: export
#include "registry.h"    // IWYU pragma: export
#include "style.h"       // IWYU pragma: export

#ifdef __cplusplus
extern "C" {
#endif

// NOLINTBEGIN(modernize-use-using,modernize-use-trailing-return-type)

/**
 * Capability flags declaring which runtime inputs an expression overload reads
 * beyond its explicit arguments.
 */
typedef enum MLN_BINDING(
  "native_only=true;kind=bitmask"
) mln_plugin_expr_capability_flag : uint32_t {
  /** Reads the live camera context (`cx->camera`). */
  MLN_PLUGIN_EXPR_CAPABILITY_CAMERA = 1U << 0U,
  /**
   * Reads mutable host or platform state invalidated via
   * mln_map_invalidate_expression_functions().
   */
  MLN_PLUGIN_EXPR_CAPABILITY_HOST = 1U << 1U,
  /** Reads the canonical tile ID (`cx->canonical_tile_id`). */
  MLN_PLUGIN_EXPR_CAPABILITY_TILE = 1U << 2U,
  /**
   * Depends on the evaluated feature (disables constant folding and
   * feature-group sharing).
   */
  MLN_PLUGIN_EXPR_CAPABILITY_FEATURE = 1U << 3U,
} mln_plugin_expr_capability_flag;

/** A set of mln_plugin_expr_capability_flag bits. */
typedef uint32_t mln_plugin_expr_capability_flags
  MLN_BINDING("native_only=true");

/** Straight (non-premultiplied) extended-sRGB RGBA color. */
typedef struct mln_plugin_expr_color {
  float r;
  float g;
  float b;
  float a;
} mln_plugin_expr_color MLN_BINDING("native_only=true");

/** Static type kind for an expression overload parameter or return value. */
typedef enum MLN_BINDING(
  "native_only=true"
) mln_plugin_expr_type_kind : uint32_t {
  /** Any expression value. */
  MLN_PLUGIN_EXPR_TYPE_VALUE = 0,
  MLN_PLUGIN_EXPR_TYPE_NULL = 1,
  MLN_PLUGIN_EXPR_TYPE_BOOLEAN = 2,
  MLN_PLUGIN_EXPR_TYPE_NUMBER = 3,
  MLN_PLUGIN_EXPR_TYPE_STRING = 4,
  MLN_PLUGIN_EXPR_TYPE_COLOR = 5,
  MLN_PLUGIN_EXPR_TYPE_OBJECT = 6,
  MLN_PLUGIN_EXPR_TYPE_ARRAY = 7,
} mln_plugin_expr_type_kind;

/** Static type of an expression overload parameter or return value. */
typedef struct mln_plugin_expr_type {
  mln_plugin_expr_type_kind kind;
  /**
   * Element type when `kind` is MLN_PLUGIN_EXPR_TYPE_ARRAY. Must not itself be
   * MLN_PLUGIN_EXPR_TYPE_ARRAY.
   */
  mln_plugin_expr_type_kind item_kind;
  /** Fixed array length when `kind` is MLN_PLUGIN_EXPR_TYPE_ARRAY, or 0 for any
   * length. */
  uint32_t item_count;
} mln_plugin_expr_type MLN_BINDING("native_only=true");

/** Signature and declared capabilities of one expression overload. */
typedef struct mln_plugin_expr_overload_desc {
  uint32_t size;
  /**
   * Parameter types. When `varargs` is false, `params` lists the `param_count`
   * fixed parameter types (`params` may be NULL when `param_count == 0`). When
   * `varargs` is true, `param_count` must be 1 and `params[0]` is the element
   * type accepted for any number of arguments.
   */
  const mln_plugin_expr_type* params MLN_BINDING("length=param_count");
  size_t param_count;
  /** True when this overload accepts zero or more arguments of `params[0]`. */
  bool varargs;
  /** Static return type of this overload. */
  mln_plugin_expr_type result;
  /** Runtime capabilities read by this overload (0 for a pure function). */
  mln_plugin_expr_capability_flags capabilities;
} mln_plugin_expr_overload_desc MLN_BINDING("native_only=true");

/** Runtime kind of an evaluated expression argument. */
typedef enum MLN_BINDING(
  "native_only=true"
) mln_plugin_expr_value_kind : uint32_t {
  MLN_PLUGIN_EXPR_VALUE_NULL = 0,
  MLN_PLUGIN_EXPR_VALUE_BOOLEAN = 1,
  MLN_PLUGIN_EXPR_VALUE_NUMBER = 2,
  MLN_PLUGIN_EXPR_VALUE_STRING = 3,
  MLN_PLUGIN_EXPR_VALUE_COLOR = 4,
  MLN_PLUGIN_EXPR_VALUE_ARRAY_JSON = 5,
  MLN_PLUGIN_EXPR_VALUE_OBJECT_JSON = 6,
} mln_plugin_expr_value_kind;

/** Payload of an evaluated expression argument, tagged by `kind`. */
typedef union mln_plugin_expr_value_data {
  bool boolean_value MLN_BINDING("variant=MLN_PLUGIN_EXPR_VALUE_BOOLEAN");
  double number_value MLN_BINDING("variant=MLN_PLUGIN_EXPR_VALUE_NUMBER");
  mln_buffer_view string_value
    MLN_BINDING("variant=MLN_PLUGIN_EXPR_VALUE_STRING");
  mln_plugin_expr_color color_value
    MLN_BINDING("variant=MLN_PLUGIN_EXPR_VALUE_COLOR");
  mln_buffer_view array_json
    MLN_BINDING("variant=MLN_PLUGIN_EXPR_VALUE_ARRAY_JSON;encoding=json");
  mln_buffer_view object_json
    MLN_BINDING("variant=MLN_PLUGIN_EXPR_VALUE_OBJECT_JSON;encoding=json");
} mln_plugin_expr_value_data MLN_BINDING("native_only=true");

/** An evaluated argument passed to mln_plugin_expr_eval_fn. */
typedef struct mln_plugin_expr_value {
  mln_plugin_expr_value_kind kind;
  mln_plugin_expr_value_data data MLN_BINDING("tag=kind");
} mln_plugin_expr_value MLN_BINDING("native_only=true");

/** Read-only camera state supplied to MLN_PLUGIN_EXPR_CAPABILITY_CAMERA
 * overloads. */
typedef struct mln_plugin_expr_camera {
  uint32_t size;
  double zoom;
  /** Bearing in degrees clockwise from north. */
  double bearing;
  /** Pitch in degrees from nadir. */
  double pitch;
  /** Roll in degrees. */
  double roll;
  /** Vertical field of view in degrees. */
  double field_of_view;
  /** Camera center in WGS84 degrees. */
  mln_lat_lng center;
  /** Center altitude in meters above sea level. */
  double center_altitude;
  /** Viewport width in logical pixels. */
  double viewport_width;
  /** Viewport height in logical pixels. */
  double viewport_height;
  /** Ground resolution at the camera center in meters per logical pixel. */
  double meters_per_pixel;
  /** True when the map is rendering in globe projection. */
  bool is_globe;
} mln_plugin_expr_camera MLN_BINDING("native_only=true");

/** Read-only context borrowed for one mln_plugin_expr_eval_fn call. */
typedef struct mln_plugin_expr_eval_cx {
  uint32_t size;
  /** Live camera state, or NULL when no camera context is available. */
  const mln_plugin_expr_camera* camera;
  /** Canonical tile ID, or NULL outside tiled evaluation. */
  const mln_canonical_tile_id* canonical_tile_id;
} mln_plugin_expr_eval_cx MLN_BINDING("native_only=true");

/**
 * Opaque output writer borrowed for one mln_plugin_expr_eval_fn call.
 *
 * Call one of the `mln_plugin_expr_result_set_*()` functions before returning.
 * If none is called, the result defaults to null.
 */
typedef struct mln_plugin_expr_result mln_plugin_expr_result
  MLN_BINDING("native_only=true");

/** Sets the expression result to null. */
MLN_BINDING("native_only=true")
MLN_API mln_status
mln_plugin_expr_result_set_null(mln_plugin_expr_result* result) MLN_NOEXCEPT;

/** Sets the expression result to a boolean. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_expr_result_set_bool(
  mln_plugin_expr_result* result, bool value
) MLN_NOEXCEPT;

/** Sets the expression result to a number. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_expr_result_set_number(
  mln_plugin_expr_result* result, double value
) MLN_NOEXCEPT;

/** Sets the expression result to a UTF-8 string. The bytes are copied. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_expr_result_set_string(
  mln_plugin_expr_result* result, mln_buffer_view value
) MLN_NOEXCEPT;

/** Sets the expression result to a straight extended-sRGB RGBA color. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_expr_result_set_color(
  mln_plugin_expr_result* result, mln_plugin_expr_color value
) MLN_NOEXCEPT;

/**
 * Sets the expression result by parsing a UTF-8 JSON value (commonly an array
 * or object). The bytes are parsed before this call returns.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_expr_result_set_json(
  mln_plugin_expr_result* result,
  mln_buffer_view json MLN_BINDING("encoding=json")
) MLN_NOEXCEPT;

/**
 * Reports an evaluation error message. The bytes are copied.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_expr_result_set_error(
  mln_plugin_expr_result* result, mln_buffer_view message
) MLN_NOEXCEPT;

/**
 * Evaluates overload `overload_index` of a registered expression function.
 *
 * Threading:
 * May run concurrently on any thread (style parser, render thread, tile layout
 * worker threads, or standalone expression evaluation threads). Must be
 * thread-safe and must not call back into MapLibre map mutation APIs.
 *
 * Lifetimes:
 * `args`, any buffer views inside `args`, `cx`, `cx->camera`,
 * `cx->canonical_tile_id`, and `out_result` are borrowed only for this call.
 */
MLN_BINDING("native_only=true;synchronous=true")
typedef void (*mln_plugin_expr_eval_fn)(
  void* user_data, size_t overload_index, const mln_plugin_expr_value* args,
  size_t arg_count, const mln_plugin_expr_eval_cx* cx,
  mln_plugin_expr_result* out_result
);

/** Descriptor for registering a custom expression function on a builder. */
typedef struct mln_plugin_expr_function_desc {
  uint32_t size;
  /** Operator name as written in style JSON (must be non-empty UTF-8). */
  mln_buffer_view name;
  /**
   * One to 256 overload descriptors, in the order parsing tries them.
   * Overloads must not accept overlapping arities.
   */
  const mln_plugin_expr_overload_desc* overloads
    MLN_BINDING("length=overload_count");
  size_t overload_count;
  /** Synchronous evaluation callback (required). */
  mln_plugin_expr_eval_fn evaluate;
  /** Opaque pointer passed to `evaluate` and `release_user_data`. */
  void* user_data;
  /**
   * Optional destructor invoked once after the registry builder, built
   * registry, runtimes, maps, and parsed expressions referencing this function
   * have all been released. Not called if registration fails.
   */
  mln_user_data_release release_user_data;
} mln_plugin_expr_function_desc MLN_BINDING("native_only=true");

/**
 * Registers a custom style expression function on `builder`.
 *
 * Returns:
 * - MLN_STATUS_INVALID_STATE if `builder` has already been built.
 * - MLN_STATUS_ALREADY_EXISTS if a function with `desc->name` is already
 *   registered on `builder`.
 * - MLN_STATUS_INVALID_ARGUMENT if `desc` is invalid, `desc->name` is empty or
 *   names an expression special form, `desc->overload_count` is 0 or exceeds
 *   256, overloads have overlapping arities, or any type/capability is invalid.
 *
 * Lifetimes:
 * On MLN_STATUS_OK, the library takes ownership of `desc->user_data` and calls
 * `desc->release_user_data` once after every owner drops. On any error, the
 * caller retains ownership of `desc->user_data` and `desc->release_user_data`
 * is not called.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_registry_builder_register_expression_function(
  mln_registry_builder builder, const mln_plugin_expr_function_desc* desc,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Invalidates host-dependent (`MLN_PLUGIN_EXPR_CAPABILITY_HOST`) expression
 * functions on `map` so affected style properties, color ramps, and tiled
 * layouts re-evaluate on the next frame.
 *
 * Pass `function_count == 0` (`function_names` may be NULL) to invalidate all
 * host-dependent expression functions on `map`. Otherwise, only properties,
 * color ramps, and tiled sources referencing at least one named function are
 * invalidated.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_invalidate_expression_functions(
  mln_map map,
  const mln_buffer_view* function_names MLN_BINDING("length=function_count"),
  size_t function_count, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

// NOLINTEND(modernize-use-using,modernize-use-trailing-return-type)

#ifdef __cplusplus
}
#endif

#endif  // MAPLIBRE_NATIVE_C_PLUGIN_EXPRESSION_H
