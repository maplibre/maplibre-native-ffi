/**
 * @file maplibre_native_c/view_converter.h
 * Convert between geographic coordinates and screen points for one map view.
 */

#ifndef MAPLIBRE_NATIVE_C_VIEW_CONVERTER_H
#define MAPLIBRE_NATIVE_C_VIEW_CONVERTER_H

#ifndef __cplusplus
#include <stdbool.h>
#endif

#include <stddef.h>
#include <stdint.h>

#include "base.h"
#include "map.h"

#ifdef __cplusplus
extern "C" {
#endif

/**
 * Creates a converter between coordinates and screen points for one view of
 * `map`.
 *
 * `view` is the view to convert for, such as a frame result's or snapshot's,
 * or null for the map's current view. Any projection named in
 * `view->projection` is resolved against `map`'s registry. Over terrain,
 * coordinates convert on the ground that the map drew when `view` shares its
 * coordinate system. The converter doesn't follow the map, so create a new
 * one after the map's view or terrain changes.
 *
 * Returns:
 * - MLN_STATUS_INVALID_STATE until mln_runtime_create_map() completes with
 *   MLN_STATUS_OK.
 */
MLN_BINDING("execution=snapshot")
MLN_API mln_status mln_view_converter_create(
  mln_map map, const mln_map_view* view MLN_BINDING("nullable=true"),
  mln_view_converter* out_converter MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/** A converter's camera, as mln_view_converter_get_camera() reports it. */
typedef struct mln_view_converter_camera_result {
  uint32_t size;
  mln_camera camera;
} mln_view_converter_camera_result;

/** Reads the converter's camera. */
MLN_API mln_status mln_view_converter_get_camera(
  mln_view_converter converter,
  mln_view_converter_camera_result* out_result MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Moves the converter's camera, without changing the map.
 *
 * Camera fields that `camera` doesn't set keep their values. The map
 * projection stays as the view had it, even at another zoom.
 */
MLN_API mln_status mln_view_converter_set_camera(
  mln_view_converter converter, const mln_camera_options* camera,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Finds the screen points of coordinates.
 *
 * Each point is in the copy of the world nearest the camera's center. On a
 * globe, a coordinate on the far side also gets a point;
 * mln_view_converter_get_location_info() with
 * MLN_VIEW_LOCATION_INFO_OCCLUDED says whether the globe hides it.
 *
 * Lifetimes:
 * `out_points` must have room for `coordinate_count` points.
 */
MLN_API mln_status mln_view_converter_pixels_for_lat_lngs(
  mln_view_converter converter,
  const mln_lat_lng* coordinates MLN_BINDING("length=coordinate_count"),
  size_t coordinate_count,
  mln_screen_point* out_points
    MLN_BINDING("direction=out;length=coordinate_count"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Finds the coordinates at screen points.
 *
 * When `wrapped` is true, each longitude stays between -180 and 180. When it's
 * false, a longitude can fall outside that range, to show which copy of the
 * world the point is in.
 *
 * Lifetimes:
 * `out_coordinates` must have room for `point_count` coordinates.
 */
MLN_API mln_status mln_view_converter_lat_lngs_for_pixels(
  mln_view_converter converter,
  const mln_screen_point* points MLN_BINDING("length=point_count"),
  size_t point_count, bool wrapped,
  mln_lat_lng* out_coordinates MLN_BINDING("direction=out;length=point_count"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * A point in a map projection's world square: (0, 0) is the top-left corner of
 * tile 0/0/0, (1, 1) is its bottom-right corner, and `y` grows down.
 *
 * This is the horizontal coordinate space of mln_frame_transform.matrix and
 * mln_free_camera.position. In a wrapping projection such as Web Mercator, `x`
 * extends past [0, 1] into neighboring world copies.
 */
typedef struct mln_world_point {
  double x;
  double y;
} mln_world_point;

/**
 * Finds the world-square points of coordinates in the converter's projection.
 *
 * Components are NaN where the projection has no place for a coordinate.
 *
 * Lifetimes:
 * `out_points` must have room for `coordinate_count` points.
 */
MLN_API mln_status mln_view_converter_world_points_for_lat_lngs(
  mln_view_converter converter,
  const mln_lat_lng* coordinates MLN_BINDING("length=coordinate_count"),
  size_t coordinate_count,
  mln_world_point* out_points
    MLN_BINDING("direction=out;length=coordinate_count"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Finds the coordinates of world-square points in the converter's projection.
 *
 * When `wrapped` is true and the projection wraps, each longitude stays
 * between -180 and 180. When `wrapped` is false, a longitude can fall outside
 * that range to show which copy of the world the point is in.
 *
 * Lifetimes:
 * `out_coordinates` must have room for `point_count` coordinates.
 */
MLN_API mln_status mln_view_converter_lat_lngs_for_world_points(
  mln_view_converter converter,
  const mln_world_point* points MLN_BINDING("length=point_count"),
  size_t point_count, bool wrapped,
  mln_lat_lng* out_coordinates MLN_BINDING("direction=out;length=point_count"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/** The fields that mln_view_converter_get_location_info() computes. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_view_location_info_field : uint32_t {
  /** Whether the globe hides the location from the camera. */
  MLN_VIEW_LOCATION_INFO_OCCLUDED = 1U << 0U,
  /**
   * Height of the terrain that the map drew, in meters above sea level with
   * the terrain's exaggeration. Present in the result's `fields` only when
   * requested and the map drew terrain at the location.
   */
  MLN_VIEW_LOCATION_INFO_TERRAIN_ELEVATION = 1U << 1U,
  /** Horizontal ground meters per logical screen pixel at the zoom. */
  MLN_VIEW_LOCATION_INFO_METERS_PER_PIXEL = 1U << 2U,
  /** Where true geographic North points on screen, ignoring pitch. */
  MLN_VIEW_LOCATION_INFO_NORTH_DIRECTION = 1U << 3U,
} mln_view_location_info_field;

/** A set of mln_view_location_info_field bits. */
typedef uint32_t mln_view_location_info_fields;

/**
 * Properties of one location in a view, as
 * mln_view_converter_get_location_info() reads them.
 */
typedef struct mln_view_location_info {
  uint32_t size;
  /** Which fields below hold values. */
  mln_view_location_info_fields fields;
  /**
   * Whether the converter's projection represents geographic coordinates with
   * a meaningful North direction (true on Mercator, the globe, and spherical
   * registered projections; false on planar projections such as `identity` or
   * `org.maplibre.planar`). Always populated.
   */
  bool is_geographic;
  /**
   * Whether the globe hides the location from the camera. False on planar
   * projections.
   */
  bool occluded MLN_BINDING("mask=fields;bit=MLN_VIEW_LOCATION_INFO_OCCLUDED");
  /**
   * Height of the terrain that the map drew, in meters above sea level with
   * the terrain's exaggeration. Present in `fields` only when requested and
   * terrain was drawn at the location.
   */
  double elevation_meters
    MLN_BINDING("mask=fields;bit=MLN_VIEW_LOCATION_INFO_TERRAIN_ELEVATION");
  /**
   * How many meters a screen pixel covers at the converter's zoom, ignoring
   * pitch. In a registered projection, where a pixel can cover more meters in
   * one direction than in another, it is the meters that a pixel covers from
   * left to right on screen.
   */
  double meters_per_pixel
    MLN_BINDING("mask=fields;bit=MLN_VIEW_LOCATION_INFO_METERS_PER_PIXEL");
  /**
   * Where true geographic North points on screen, ignoring pitch perspective.
   */
  mln_north_direction north_direction
    MLN_BINDING("mask=fields;bit=MLN_VIEW_LOCATION_INFO_NORTH_DIRECTION");
} mln_view_location_info;

/**
 * Reads properties of `coordinate` (or the converter's camera center when
 * `coordinate` is null) in the view.
 *
 * Computes only the properties requested in `fields` (`0` reads only
 * `is_geographic`). Fails with MLN_STATUS_INVALID_ARGUMENT if `fields` sets
 * unknown bits or `coordinate` is invalid.
 */
MLN_API mln_status mln_view_converter_get_location_info(
  mln_view_converter converter,
  const mln_lat_lng* coordinate MLN_BINDING("nullable=true"),
  mln_view_location_info_fields fields,
  mln_view_location_info* out_result MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * A bearing result, as mln_view_converter_get_bearing_for_heading() reports
 * it.
 */
typedef struct mln_view_converter_bearing_result {
  uint32_t size;
  /** Whether a bearing is defined at the queried coordinate. */
  bool has_bearing;
  /**
   * Camera bearing in degrees clockwise in (-180, 180] that aligns the
   * requested geographic heading with the map's up axis. 0 without
   * `has_bearing`.
   */
  double bearing;
} mln_view_converter_bearing_result;

/**
 * Computes the camera `bearing` (degrees clockwise in (-180, 180]) that aligns
 * geographic `heading_degrees` (degrees clockwise from true North) with the
 * map's up axis at `coordinate` (or the converter's camera center when
 * `coordinate` is null), when centered there on the globe or anywhere on flat
 * projections.
 *
 * Pass `0.0` to align true North with map-up (for example, when resetting a
 * compass), or a course heading for heading-up navigation. Reports
 * `has_bearing = false` on non-geographic projections, at either pole, or
 * outside the projection's domain.
 */
MLN_API mln_status mln_view_converter_get_bearing_for_heading(
  mln_view_converter converter,
  const mln_lat_lng* coordinate MLN_BINDING("nullable=true"),
  double heading_degrees,
  mln_view_converter_bearing_result* out_result MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

#ifdef __cplusplus
}
#endif

#endif  // MAPLIBRE_NATIVE_C_VIEW_CONVERTER_H
