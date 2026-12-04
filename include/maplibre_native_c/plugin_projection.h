/**
 * @file maplibre_native_c/plugin_projection.h
 * Native plugin ABI for registering custom planar CRS projections.
 *
 * Declarations carry `MLN_BINDING("native_only=true")` because coordinate
 * conversion runs synchronously and concurrently on map, render, GeoJSON, tile
 * layout worker, and snapshot projection threads.
 */

#ifndef MAPLIBRE_NATIVE_C_PLUGIN_PROJECTION_H
#define MAPLIBRE_NATIVE_C_PLUGIN_PROJECTION_H

#ifndef __cplusplus
#include <stdbool.h>
#endif

#include <stddef.h>
#include <stdint.h>

#include "base.h"        // IWYU pragma: export
#include "projection.h"  // IWYU pragma: export
#include "registry.h"    // IWYU pragma: export

#ifdef __cplusplus
extern "C" {
#endif

// NOLINTBEGIN(modernize-use-using,modernize-use-trailing-return-type)

/**
 * Square power-of-two quadtree tile grid over a CRS plane: tile `0/0/0` has
 * top-left corner `origin` (`min_x`, `max_y`) and side `extent_at_zoom0`.
 */
typedef struct mln_plugin_tile_matrix_set {
  mln_crs_point origin;
  double extent_at_zoom0;
} mln_plugin_tile_matrix_set MLN_BINDING("native_only=true");

/** How ground distances (such as meters per pixel) are measured in a CRS. */
typedef enum MLN_BINDING(
  "native_only=true"
) mln_plugin_distance_metric_kind : uint32_t {
  /** Great-circle distance on a sphere of radius `radius_m` (meters). */
  MLN_PLUGIN_DISTANCE_METRIC_SPHERICAL = 0,
  /** Flat Euclidean distance in CRS coordinates scaled by `meters_per_unit`. */
  MLN_PLUGIN_DISTANCE_METRIC_PLANAR = 1,
} mln_plugin_distance_metric_kind;

/** Ground distance metric configuration for a custom projection. */
typedef struct mln_plugin_distance_metric {
  mln_plugin_distance_metric_kind kind;
  /**
   * Sphere radius in meters when `kind` is
   * MLN_PLUGIN_DISTANCE_METRIC_SPHERICAL (default Earth mean radius
   * 6371008.8 m). Ignored for MLN_PLUGIN_DISTANCE_METRIC_PLANAR.
   */
  double radius_m;
} mln_plugin_distance_metric MLN_BINDING("native_only=true");

/** Optional fields set in mln_plugin_projection_desc. */
typedef enum MLN_BINDING(
  "native_only=true;kind=bitmask"
) mln_plugin_projection_option_field : uint32_t {
  MLN_PLUGIN_PROJECTION_OPTION_VALID_BOUNDS = 1U << 0U,
  MLN_PLUGIN_PROJECTION_OPTION_METERS_PER_UNIT = 1U << 1U,
  MLN_PLUGIN_PROJECTION_OPTION_WRAPS = 1U << 2U,
  MLN_PLUGIN_PROJECTION_OPTION_DISTANCE_METRIC = 1U << 3U,
} mln_plugin_projection_option_field;

/** A set of mln_plugin_projection_option_field bits. */
typedef uint32_t mln_plugin_projection_option_fields
  MLN_BINDING("native_only=true");

/**
 * Batch forward conversion callback: converts `count` WGS84 coordinates in
 * `coords` to planar CRS coordinates in `out_points`.
 *
 * Write `{NAN, NAN}` into `out_points[i]` for any input outside the
 * projection's domain.
 *
 * Threads:
 * May run concurrently on any thread (map, render, GeoJSON worker, tile layout
 * worker, or snapshot projection threads). Must be thread-safe and must not
 * call back into MapLibre map mutation APIs.
 *
 * Lifetimes:
 * `coords` and `out_points` are borrowed for this call and each hold `count`
 * elements.
 */
MLN_BINDING("native_only=true;synchronous=true")
typedef void (*mln_plugin_projection_forward_fn)(
  void* user_data, const mln_lat_lng* coords MLN_BINDING("length=count"),
  mln_crs_point* out_points MLN_BINDING("direction=out;length=count"),
  size_t count
);

/**
 * Batch inverse conversion callback: converts `count` planar CRS coordinates in
 * `points` to WGS84 coordinates in `out_coords`.
 *
 * Write `{NAN, NAN}` into `out_coords[i]` for any input outside the
 * projection's domain.
 *
 * Threads:
 * May run concurrently on any thread (map, render, GeoJSON worker, tile layout
 * worker, or snapshot projection threads). Must be thread-safe and must not
 * call back into MapLibre map mutation APIs.
 *
 * Lifetimes:
 * `points` and `out_coords` are borrowed for this call and each hold `count`
 * elements.
 */
MLN_BINDING("native_only=true;synchronous=true")
typedef void (*mln_plugin_projection_inverse_fn)(
  void* user_data, const mln_crs_point* points MLN_BINDING("length=count"),
  mln_lat_lng* out_coords MLN_BINDING("direction=out;length=count"),
  size_t count
);

/** Descriptor for registering a custom planar CRS projection on a builder. */
typedef struct mln_plugin_projection_desc {
  uint32_t size;
  /** Bitmask of optional settings populated below (0 selects all defaults). */
  mln_plugin_projection_option_fields fields;
  /**
   * Namespaced name as written in style JSON `projection.type` (must be
   * non-empty UTF-8 containing `:` or `.`, such as `"EPSG:3413"` or
   * `"org.maplibre.planar"`).
   */
  mln_buffer_view name MLN_BINDING("required=true");
  /** Quadtree tile grid over this CRS (required). */
  mln_plugin_tile_matrix_set tile_matrix_set MLN_BINDING("required=true");
  /**
   * Southernmost latitude in degrees (`-90 <= south_latitude < north_latitude`)
   * used when reprojecting GeoJSON lines and polygons.
   */
  double south_latitude MLN_BINDING("required=true");
  /**
   * Northernmost latitude in degrees (`south_latitude < north_latitude <= 90`)
   * used when reprojecting GeoJSON lines and polygons.
   */
  double north_latitude MLN_BINDING("required=true");
  /**
   * Valid rectangle inside tile `0/0/0` in CRS coordinates (default: full
   * zoom-0 square). When `wraps` is true, must span the full horizontal width
   * of `tile_matrix_set`.
   */
  mln_crs_bounds valid_bounds
    MLN_BINDING("mask=fields;bit=MLN_PLUGIN_PROJECTION_OPTION_VALID_BOUNDS");
  /**
   * Meters per CRS unit (default `1.0`; must be positive and finite).
   */
  double meters_per_unit
    MLN_BINDING("mask=fields;bit=MLN_PLUGIN_PROJECTION_OPTION_METERS_PER_UNIT");
  /**
   * Whether the world repeats horizontally across world copies and wraps
   * longitudes across ±180° (default `false`).
   */
  bool wraps MLN_BINDING("mask=fields;bit=MLN_PLUGIN_PROJECTION_OPTION_WRAPS");
  /**
   * Ground distance metric (default: Earth spherical, radius 6371008.8 m).
   */
  mln_plugin_distance_metric distance_metric
    MLN_BINDING("mask=fields;bit=MLN_PLUGIN_PROJECTION_OPTION_DISTANCE_METRIC");
  /** Synchronous batch forward conversion callback (required). */
  mln_plugin_projection_forward_fn forward MLN_BINDING("required=true");
  /** Synchronous batch inverse conversion callback (required). */
  mln_plugin_projection_inverse_fn inverse MLN_BINDING("required=true");
  /** Opaque pointer passed to `forward`, `inverse`, and `release_user_data`. */
  void* user_data;
  /**
   * Optional destructor invoked once after the registry builder, built
   * registry, runtimes, maps, and views referencing this projection have all
   * been released.
   */
  mln_user_data_release release_user_data;
} mln_plugin_projection_desc MLN_BINDING("native_only=true");

/**
 * Registers a custom planar CRS projection on `builder`.
 *
 * Returns:
 * - MLN_STATUS_INVALID_STATE if `builder` has already been built.
 * - MLN_STATUS_ALREADY_EXISTS if a projection with `desc->name` is already
 *   registered on `builder`.
 * - MLN_STATUS_INVALID_ARGUMENT if `desc` is invalid, `desc->name` is not a
 *   valid namespaced projection name, callbacks are null, or any grid, bounds,
 *   latitude range, unit scale, wrapping, or distance metric field is invalid.
 *
 * Lifetimes:
 * On MLN_STATUS_OK, the library takes ownership of `desc->user_data` and calls
 * `desc->release_user_data` once after every owner drops. On any error, the
 * caller retains ownership of `desc->user_data` and `desc->release_user_data`
 * is not called.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_registry_builder_register_projection(
  mln_registry_builder builder, const mln_plugin_projection_desc* desc,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

// NOLINTEND(modernize-use-using,modernize-use-trailing-return-type)

#ifdef __cplusplus
}
#endif

#endif  // MAPLIBRE_NATIVE_C_PLUGIN_PROJECTION_H
