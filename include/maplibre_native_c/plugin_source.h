/**
 * @file maplibre_native_c/plugin_source.h
 * Register asynchronous tile source types, answer tile fetch requests from any
 * thread, and invalidate plugin source tiles on a map.
 */

#ifndef MAPLIBRE_NATIVE_C_PLUGIN_SOURCE_H
#define MAPLIBRE_NATIVE_C_PLUGIN_SOURCE_H

#ifndef __cplusplus
#include <stdbool.h>
#endif

#include <stddef.h>
#include <stdint.h>

#include "base.h"        // IWYU pragma: export
#include "completion.h"  // IWYU pragma: export
#include "delivery.h"    // IWYU pragma: export
#include "map.h"         // IWYU pragma: export
#include "registry.h"    // IWYU pragma: export
#include "style.h"       // IWYU pragma: export

#ifdef __cplusplus
extern "C" {
#endif

// NOLINTBEGIN(modernize-use-using,modernize-use-trailing-return-type)

/** A 2D point in a coordinate reference system's planar coordinates. */
typedef struct mln_crs_point {
  double x;
  double y;
} mln_crs_point;

/**
 * An axis-aligned rectangle in CRS coordinates (`min.x < max.x`,
 * `min.y < max.y`, with `y` growing north/up).
 */
typedef struct mln_crs_bounds {
  mln_crs_point min;
  mln_crs_point max;
} mln_crs_bounds;

/** What kind of tiles a plugin source supplies. */
typedef enum mln_plugin_source_kind : uint32_t {
  MLN_PLUGIN_SOURCE_KIND_GEOMETRY = 1,
  MLN_PLUGIN_SOURCE_KIND_RASTER = 2,
  MLN_PLUGIN_SOURCE_KIND_RASTER_DEM = 3,
} mln_plugin_source_kind;

/** How urgently the map needs a tile. */
typedef enum mln_plugin_tile_necessity : uint32_t {
  MLN_PLUGIN_TILE_NECESSITY_REQUIRED = 0,
  MLN_PLUGIN_TILE_NECESSITY_OPTIONAL = 1,
} mln_plugin_tile_necessity;

/** The fields that mln_plugin_tile_times sets. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_plugin_tile_times_field : uint32_t {
  MLN_PLUGIN_TILE_TIMES_MODIFIED = 1U << 0U,
  MLN_PLUGIN_TILE_TIMES_EXPIRES = 1U << 1U,
} mln_plugin_tile_times_field;

/** A set of mln_plugin_tile_times_field bits. */
typedef uint32_t mln_plugin_tile_times_fields;

/** Cache timestamps for a delivered plugin source tile. */
typedef struct mln_plugin_tile_times {
  mln_plugin_tile_times_fields fields;
  int64_t modified_unix_ms
    MLN_BINDING("mask=fields;bit=MLN_PLUGIN_TILE_TIMES_MODIFIED");
  int64_t expires_unix_ms
    MLN_BINDING("mask=fields;bit=MLN_PLUGIN_TILE_TIMES_EXPIRES");
} mln_plugin_tile_times;

/** The fields that mln_plugin_geometry_source_options sets. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_plugin_geometry_source_option_field : uint32_t {
  MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_BUFFER = 1U << 0U,
  MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_TOLERANCE = 1U << 1U,
  MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_CLIP = 1U << 2U,
  MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_WRAP = 1U << 3U,
} mln_plugin_geometry_source_option_field;

/** A set of mln_plugin_geometry_source_option_field bits. */
typedef uint32_t mln_plugin_geometry_source_option_fields;

/**
 * Default GeoJSON tiling options for a MLN_PLUGIN_SOURCE_KIND_GEOMETRY plugin
 * source.
 */
typedef struct mln_plugin_geometry_source_options {
  mln_plugin_geometry_source_option_fields fields;
  /**
   * Default GeoJSON tile buffer width in pixels (default 128).
   * `buffer` * 8192 / `tile_size` must be at most 65535.
   */
  uint32_t buffer
    MLN_BINDING("mask=fields;bit=MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_BUFFER");
  /**
   * Default GeoJSON simplification tolerance in pixels (default 0.375).
   */
  double tolerance
    MLN_BINDING("mask=fields;bit=MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_TOLERANCE");
  /**
   * Default whether to cut GeoJSON geometry at the outer edge of a tile's
   * margin (default false).
   */
  bool clip
    MLN_BINDING("mask=fields;bit=MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_CLIP");
  /**
   * Default whether to wrap GeoJSON geometry across the antimeridian
   * (default false).
   */
  bool wrap
    MLN_BINDING("mask=fields;bit=MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_WRAP");
} mln_plugin_geometry_source_options;

/** How a raster DEM tile encodes elevation in its colors. */
typedef enum mln_style_raster_dem_encoding : uint32_t {
  MLN_STYLE_RASTER_DEM_ENCODING_MAPBOX = 0,
  MLN_STYLE_RASTER_DEM_ENCODING_TERRARIUM = 1,
} mln_style_raster_dem_encoding;

/** The fields that mln_plugin_raster_dem_source_options sets. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_plugin_raster_dem_source_option_field : uint32_t {
  MLN_PLUGIN_RASTER_DEM_SOURCE_OPTION_ENCODING = 1U << 0U,
} mln_plugin_raster_dem_source_option_field;

/** A set of mln_plugin_raster_dem_source_option_field bits. */
typedef uint32_t mln_plugin_raster_dem_source_option_fields;

/**
 * Default elevation options for a MLN_PLUGIN_SOURCE_KIND_RASTER_DEM plugin
 * source.
 */
typedef struct mln_plugin_raster_dem_source_options {
  mln_plugin_raster_dem_source_option_fields fields;
  /**
   * Default elevation pixel encoding
   * (default MLN_STYLE_RASTER_DEM_ENCODING_MAPBOX).
   */
  mln_style_raster_dem_encoding encoding
    MLN_BINDING("mask=fields;bit=MLN_PLUGIN_RASTER_DEM_SOURCE_OPTION_ENCODING");
} mln_plugin_raster_dem_source_options;

/** Kind-specific defaults for a plugin source type, tagged by `kind`. */
typedef union mln_plugin_source_kind_options {
  mln_plugin_geometry_source_options geometry
    MLN_BINDING("variant=MLN_PLUGIN_SOURCE_KIND_GEOMETRY");
  mln_plugin_raster_dem_source_options raster_dem
    MLN_BINDING("variant=MLN_PLUGIN_SOURCE_KIND_RASTER_DEM");
} mln_plugin_source_kind_options;

/**
 * Whether a tileset counts tile rows from the north (XYZ) or the south (TMS).
 */
typedef enum mln_style_tile_scheme : uint32_t {
  MLN_STYLE_TILE_SCHEME_XYZ = 0,
  MLN_STYLE_TILE_SCHEME_TMS = 1,
} mln_style_tile_scheme;

/** The fields that mln_plugin_source_type_options sets. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_plugin_source_type_option_field : uint32_t {
  MLN_PLUGIN_SOURCE_TYPE_OPTION_MIN_ZOOM = 1U << 0U,
  MLN_PLUGIN_SOURCE_TYPE_OPTION_MAX_ZOOM = 1U << 1U,
  MLN_PLUGIN_SOURCE_TYPE_OPTION_TILE_SIZE = 1U << 2U,
  MLN_PLUGIN_SOURCE_TYPE_OPTION_SCHEME = 1U << 3U,
  MLN_PLUGIN_SOURCE_TYPE_OPTION_BOUNDS = 1U << 4U,
  MLN_PLUGIN_SOURCE_TYPE_OPTION_ATTRIBUTION = 1U << 5U,
  MLN_PLUGIN_SOURCE_TYPE_OPTION_FETCHES_OPTIONAL = 1U << 6U,
} mln_plugin_source_type_option_field;

/** A set of mln_plugin_source_type_option_field bits. */
typedef uint32_t mln_plugin_source_type_option_fields;

/**
 * Configuration and defaults for a plugin source type registered with
 * mln_registry_builder_register_source_type().
 *
 * When style JSON creates a source of this type, standard members (`minzoom`,
 * `maxzoom`, `tileSize`, `scheme`, `bounds`, `attribution`, and kind-specific
 * members such as `encoding`, `buffer`, `tolerance`, `clip`, and `wrap`)
 * override these defaults for that source instance, and the raw JSON object is
 * preserved and passed to `fetch_tile` and `cancel_tile`.
 */
typedef struct mln_plugin_source_type_options {
  uint32_t size;
  mln_plugin_source_type_option_fields fields;
  /** Style JSON `"type"` name for this source type. Must not be empty. */
  mln_buffer_view name MLN_BINDING("required=true");
  /** Kind of tiles this source supplies (GEOMETRY, RASTER, or RASTER_DEM). */
  mln_plugin_source_kind kind MLN_BINDING("required=true");
  /** Kind-specific default options, tagged by `kind`. */
  mln_plugin_source_kind_options kind_options
    MLN_BINDING("tag=kind;empty_variant=MLN_PLUGIN_SOURCE_KIND_RASTER");
  /** Default minimum zoom level (whole number in [0, 32]; default 0). */
  double min_zoom
    MLN_BINDING("mask=fields;bit=MLN_PLUGIN_SOURCE_TYPE_OPTION_MIN_ZOOM");
  /** Default maximum zoom level (whole number in [0, 32]; default 22). */
  double max_zoom
    MLN_BINDING("mask=fields;bit=MLN_PLUGIN_SOURCE_TYPE_OPTION_MAX_ZOOM");
  /**
   * Default width of a tile in pixels, a power of two in [1, 8192]
   * (default 512).
   */
  uint32_t tile_size
    MLN_BINDING("mask=fields;bit=MLN_PLUGIN_SOURCE_TYPE_OPTION_TILE_SIZE");
  /** Default tile row scheme (default MLN_STYLE_TILE_SCHEME_XYZ). */
  mln_style_tile_scheme scheme
    MLN_BINDING("mask=fields;bit=MLN_PLUGIN_SOURCE_TYPE_OPTION_SCHEME");
  /** Default geographic bounds covering this source's tiles. */
  mln_lat_lng_bounds bounds
    MLN_BINDING("mask=fields;bit=MLN_PLUGIN_SOURCE_TYPE_OPTION_BOUNDS");
  /** Default attribution text. */
  mln_buffer_view attribution
    MLN_BINDING("mask=fields;bit=MLN_PLUGIN_SOURCE_TYPE_OPTION_ATTRIBUTION");
  /**
   * Whether the source also fetches optional (prefetch/fallback) tiles.
   * Defaults to false (only required tiles are fetched).
   */
  bool fetches_optional MLN_BINDING(
    "mask=fields;bit=MLN_PLUGIN_SOURCE_TYPE_OPTION_FETCHES_OPTIONAL"
  );
} mln_plugin_source_type_options;

/** Details of a tile fetch requested from a plugin source. */
typedef struct mln_plugin_tile_fetch_info {
  uint32_t size;
  /** The source's ID in the map's style. */
  mln_buffer_view source_id;
  /** Raw JSON of the source object from the style. */
  mln_buffer_view options_json MLN_BINDING("encoding=json");
  /** Tile coordinates (z, x, y), using the source's `scheme`. */
  mln_canonical_tile_id tile_id;
  /** How urgently the map needs the tile. */
  mln_plugin_tile_necessity necessity;
  /** Active map projection name (`"mercator"` or a registered CRS name). */
  mln_buffer_view projection_name;
  /** Tile bounding box in the active projection's CRS coordinates. */
  mln_crs_bounds tile_bounds;
} mln_plugin_tile_fetch_info;

/** Details of a tile fetch cancelled by the map. */
typedef struct mln_plugin_tile_cancel_info {
  uint32_t size;
  /** The source's ID in the map's style. */
  mln_buffer_view source_id;
  /** Raw JSON of the source object from the style. */
  mln_buffer_view options_json MLN_BINDING("encoding=json");
  /** Tile coordinates (z, x, y), using the source's `scheme`. */
  mln_canonical_tile_id tile_id;
} mln_plugin_tile_cancel_info;

/**
 * Asks a plugin source to load a tile.
 *
 * Answer `request` now or later from any thread with
 * mln_tile_request_deliver(). Disposing of `request` without an answer fails
 * the tile load.
 *
 * Lifetimes:
 * `info` and the views it holds stay valid until the callback returns. The
 * callback owns `request`.
 */
typedef void (*mln_plugin_source_fetch_tile_callback)(
  void* user_data, const mln_plugin_tile_fetch_info* info,
  mln_tile_request request MLN_BINDING("ownership=owned")
);

/**
 * Reports that the map no longer needs a previously requested tile.
 *
 * Lifetimes:
 * `info` and the views it holds stay valid until the callback returns.
 */
typedef void (*mln_plugin_source_cancel_tile_callback)(
  void* user_data, const mln_plugin_tile_cancel_info* info
);

/**
 * Callback registration for a plugin source type, passed to
 * mln_registry_builder_register_source_type().
 *
 * Pass MLN_HANDLE_NULL for `queue` to invoke callbacks directly on a library
 * thread, or pass an `mln_delivery_queue` to enqueue callbacks and
 * `release_user_data` onto that queue.
 */
typedef struct mln_plugin_source_handler {
  uint32_t size;
  mln_plugin_source_fetch_tile_callback fetch_tile;
  mln_plugin_source_cancel_tile_callback cancel_tile
    MLN_BINDING("nullable=true");
  void* user_data MLN_BINDING("kind=context");
  mln_user_data_release release_user_data;
  mln_delivery_queue queue MLN_BINDING("kind=delivery_queue");
} mln_plugin_source_handler MLN_BINDING(
  "kind=callback_registration;release=release_user_data"
);

/**
 * Registers an asynchronous plugin source type on `builder`.
 *
 * Validation and duplicate-name checks run before any process-lifetime state
 * is allocated.
 *
 * Returns:
 * - MLN_STATUS_INVALID_ARGUMENT if `options` or `handler` is invalid.
 * - MLN_STATUS_INVALID_STATE if `builder` has already been built, or a
 *   plugin's entry function is still running on it.
 * - MLN_STATUS_ALREADY_EXISTS if a source type with the same name is already
 *   registered on `builder`.
 *
 * Lifetimes:
 * When this function returns an error, the caller keeps `handler->user_data`
 * and the library never calls `handler->release_user_data`. Otherwise the
 * library calls `release_user_data` once after the builder (if unbuilt) or
 * every registry, runtime, source, and pending request using this source type
 * has been released or disposed of.
 */
MLN_API mln_status mln_registry_builder_register_source_type(
  mln_registry_builder builder, const mln_plugin_source_type_options* options,
  const mln_plugin_source_handler* handler, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/** Kind of answer passed to mln_tile_request_deliver(). */
typedef enum mln_plugin_tile_response_kind : uint32_t {
  /** UTF-8 GeoJSON payload for a geometry source. */
  MLN_PLUGIN_TILE_RESPONSE_GEOJSON = 1,
  /** Mapbox Vector Tile bytes for a geometry source; empty delivers an empty
     tile. */
  MLN_PLUGIN_TILE_RESPONSE_MVT = 2,
  /** MapLibre Tile bytes for a geometry source; empty delivers an empty tile.
   */
  MLN_PLUGIN_TILE_RESPONSE_MLT = 3,
  /** Encoded image bytes (PNG, JPEG, or WebP) for a raster or raster-dem
     source. */
  MLN_PLUGIN_TILE_RESPONSE_ENCODED_IMAGE = 4,
  /** Valid empty tile for any source kind. */
  MLN_PLUGIN_TILE_RESPONSE_EMPTY = 5,
  /** No tile at this ID; allows the map to fall back to ancestor tiles. */
  MLN_PLUGIN_TILE_RESPONSE_MISSING = 6,
  /** Tile load failure with message and retry flag. */
  MLN_PLUGIN_TILE_RESPONSE_ERROR = 7,
} mln_plugin_tile_response_kind;

/** UTF-8 GeoJSON payload with optional cache timestamps. */
typedef struct mln_plugin_tile_json {
  mln_buffer_view json MLN_BINDING("encoding=json");
  mln_plugin_tile_times times;
} mln_plugin_tile_json;

/** Binary tile payload with optional cache timestamps. */
typedef struct mln_plugin_tile_bytes {
  mln_buffer_view bytes MLN_BINDING("encoding=bytes");
  mln_plugin_tile_times times;
} mln_plugin_tile_bytes;

/** Tile failure payload. */
typedef struct mln_plugin_tile_error {
  mln_buffer_view message;
  /** When true, marks the tile eligible for retry (e.g. before a still frame).
   */
  bool retrying;
} mln_plugin_tile_error;

/** Payload for mln_plugin_tile_response, tagged by `kind`. */
typedef union mln_plugin_tile_response_data {
  mln_plugin_tile_json geojson
    MLN_BINDING("variant=MLN_PLUGIN_TILE_RESPONSE_GEOJSON");
  mln_plugin_tile_bytes mvt MLN_BINDING("variant=MLN_PLUGIN_TILE_RESPONSE_MVT");
  mln_plugin_tile_bytes mlt MLN_BINDING("variant=MLN_PLUGIN_TILE_RESPONSE_MLT");
  mln_plugin_tile_bytes encoded_image
    MLN_BINDING("variant=MLN_PLUGIN_TILE_RESPONSE_ENCODED_IMAGE");
  mln_plugin_tile_times empty
    MLN_BINDING("variant=MLN_PLUGIN_TILE_RESPONSE_EMPTY");
  mln_plugin_tile_error error
    MLN_BINDING("variant=MLN_PLUGIN_TILE_RESPONSE_ERROR");
} mln_plugin_tile_response_data;

/** Answer to a plugin source tile request, passed to
 * mln_tile_request_deliver(). */
typedef struct mln_plugin_tile_response {
  uint32_t size;
  mln_plugin_tile_response_kind kind MLN_BINDING("required=true");
  mln_plugin_tile_response_data data
    MLN_BINDING("tag=kind;empty_variant=MLN_PLUGIN_TILE_RESPONSE_MISSING");
} mln_plugin_tile_response;

/**
 * Answers a plugin source tile request from any thread.
 *
 * Returns:
 * - MLN_STATUS_INVALID_ARGUMENT when `response` is null or malformed, when its
 *   payload kind does not match the source's `kind` (for example,
 *   GeoJSON/MVT/MLT for a raster source or encoded image bytes for a geometry
 *   source), when GeoJSON fails to parse, or when encoded image bytes are
 *   empty.
 *
 * Lifetimes:
 * The call ends `request` whatever it returns.
 */
MLN_BINDING("consumes=always")
MLN_API mln_status mln_tile_request_deliver(
  mln_tile_request request, const mln_plugin_tile_response* response,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/** The kind of an mln_source_tile_selection. */
typedef enum mln_source_tile_selection_kind : uint32_t {
  /** Every live and cached tile of the source. */
  MLN_SOURCE_TILE_SELECTION_KIND_ALL = 1,
  /** One tile, in the source's configured `scheme`. */
  MLN_SOURCE_TILE_SELECTION_KIND_TILE = 2,
  /** The tiles that intersect a rectangle of coordinates. */
  MLN_SOURCE_TILE_SELECTION_KIND_REGION = 3,
} mln_source_tile_selection_kind;

/** The tile or region of each kind of tile selection that names one. */
typedef union mln_source_tile_selection_data {
  mln_canonical_tile_id tile
    MLN_BINDING("variant=MLN_SOURCE_TILE_SELECTION_KIND_TILE");
  mln_lat_lng_bounds region
    MLN_BINDING("variant=MLN_SOURCE_TILE_SELECTION_KIND_REGION");
} mln_source_tile_selection_data;

/** The tiles of a plugin source, for mln_map_invalidate_source_tiles(). */
typedef struct mln_source_tile_selection {
  uint32_t size;
  mln_source_tile_selection_kind kind MLN_BINDING("required=true");
  mln_source_tile_selection_data data
    MLN_BINDING("tag=kind;empty_variant=MLN_SOURCE_TILE_SELECTION_KIND_ALL");
} mln_source_tile_selection;

/**
 * Makes a plugin source load tiles anew.
 *
 * MLN_SOURCE_TILE_SELECTION_KIND_ALL clears every live and cached tile of the
 * source, so they load anew. A tile or region makes the source ask again for
 * the tiles it selects that the map still needs.
 *
 * Completes with:
 * - MLN_STATUS_NOT_FOUND when the style has no source named `source_id`.
 * - MLN_STATUS_INVALID_ARGUMENT when the tile is out of range, the region is
 *   invalid, or the source named `source_id` is not a plugin source.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_invalidate_source_tiles(
  mln_map map, mln_buffer_view source_id,
  const mln_source_tile_selection* tiles, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

// NOLINTEND(modernize-use-using,modernize-use-trailing-return-type)

#ifdef __cplusplus
}
#endif

#endif  // MAPLIBRE_NATIVE_C_PLUGIN_SOURCE_H
