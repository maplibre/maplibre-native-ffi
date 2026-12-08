/**
 * @file maplibre_native_c/style.h
 * Read and change the sources, layers, and images of a map's style.
 */

#ifndef MAPLIBRE_NATIVE_C_STYLE_H
#define MAPLIBRE_NATIVE_C_STYLE_H

#ifndef __cplusplus
#include <stdbool.h>
#endif

#include <stddef.h>
#include <stdint.h>

#include "base.h"
#include "completion.h"
#include "map.h"

#ifdef __cplusplus
extern "C" {
#endif

/**
 * Sets a value that the style's `global-state`
 * [expressions](https://maplibre.org/maplibre-style-spec/expressions/) read.
 *
 * Completes with:
 * - MLN_STATUS_INVALID_STATE while the style isn't loaded, as
 *   mln_map_set_style() describes.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_set_global_state_property(
  mln_map map, mln_buffer_view property_name,
  mln_buffer_view value MLN_BINDING("encoding=json"),
  const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;
/** Reads the global state of the map's style as a JSON object. */
MLN_BINDING("execution=query;result=mln_buffer_view;encoding=json")
MLN_API mln_status mln_map_get_global_state(
  mln_map map, const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Whether a tileset counts tile rows from the north (XYZ) or the south (TMS).
 */
typedef enum mln_style_tile_scheme : uint32_t {
  MLN_STYLE_TILE_SCHEME_XYZ = 0,
  MLN_STYLE_TILE_SCHEME_TMS = 1,
} mln_style_tile_scheme;

/** How a raster DEM tile encodes elevation in its colors. */
typedef enum mln_style_raster_dem_encoding : uint32_t {
  MLN_STYLE_RASTER_DEM_ENCODING_MAPBOX = 0,
  MLN_STYLE_RASTER_DEM_ENCODING_TERRARIUM = 1,
} mln_style_raster_dem_encoding;

/** A range of image pixels, from `from` to `to`, that stretches to fit text. */
typedef struct mln_image_stretch {
  float from;
  float to;
} mln_image_stretch;

/** The area of an image, in image pixels, that text fits inside. */
typedef struct mln_image_content {
  float left;
  float top;
  float right;
  float bottom;
} mln_image_content;

/** How an image stretches to fit text along one axis. */
typedef enum mln_style_image_text_fit : uint32_t {
  MLN_STYLE_IMAGE_TEXT_FIT_STRETCH_OR_SHRINK = 0,
  MLN_STYLE_IMAGE_TEXT_FIT_STRETCH_ONLY = 1,
  MLN_STYLE_IMAGE_TEXT_FIT_PROPORTIONAL = 2,
} mln_style_image_text_fit;

/** Whether a layer shows. */
typedef enum mln_style_layer_visibility : uint32_t {
  MLN_STYLE_LAYER_VISIBILITY_VISIBLE = 0,
  MLN_STYLE_LAYER_VISIBILITY_NONE = 1,
} mln_style_layer_visibility;

/** The fields that mln_style_source_options sets. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_style_source_option_field : uint32_t {
  MLN_STYLE_SOURCE_OPTION_VOLATILE = 1U << 0U,
  MLN_STYLE_SOURCE_OPTION_SYNCHRONOUS_TILING = 1U << 1U,
} mln_style_source_option_field;

/** A set of mln_style_source_option_field bits. */
typedef uint32_t mln_style_source_option_fields;

/** The fields that mln_image_source_options sets. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_image_source_option_field : uint32_t {
  MLN_IMAGE_SOURCE_OPTION_COORDINATES = 1U << 0U,
  MLN_IMAGE_SOURCE_OPTION_URL = 1U << 1U,
  MLN_IMAGE_SOURCE_OPTION_IMAGE = 1U << 2U,
} mln_image_source_option_field;

/** A set of mln_image_source_option_field bits. */
typedef uint32_t mln_image_source_option_fields;

/** The fields that mln_style_image_options sets. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_style_image_option_field : uint32_t {
  MLN_STYLE_IMAGE_OPTION_PIXEL_RATIO = 1U << 0U,
  MLN_STYLE_IMAGE_OPTION_SDF = 1U << 1U,
  MLN_STYLE_IMAGE_OPTION_STRETCH_X = 1U << 2U,
  MLN_STYLE_IMAGE_OPTION_STRETCH_Y = 1U << 3U,
  MLN_STYLE_IMAGE_OPTION_CONTENT = 1U << 4U,
  MLN_STYLE_IMAGE_OPTION_TEXT_FIT_WIDTH = 1U << 5U,
  MLN_STYLE_IMAGE_OPTION_TEXT_FIT_HEIGHT = 1U << 6U,
  MLN_STYLE_IMAGE_OPTION_KEEP_UNUSED = 1U << 7U,
} mln_style_image_option_field;

/** A set of mln_style_image_option_field bits. */
typedef uint32_t mln_style_image_option_fields;

/** The fields that mln_style_image_info sets. */
typedef enum MLN_BINDING("kind=bitmask") mln_style_image_info_field : uint32_t {
  MLN_STYLE_IMAGE_INFO_CONTENT = 1U << 0U,
  MLN_STYLE_IMAGE_INFO_TEXT_FIT_WIDTH = 1U << 1U,
  MLN_STYLE_IMAGE_INFO_TEXT_FIT_HEIGHT = 1U << 2U,
} mln_style_image_info_field;

/** A set of mln_style_image_info_field bits. */
typedef uint32_t mln_style_image_info_fields;

/**
 * Settings of a source that change while the style holds it, for
 * mln_map_set_style_source_options().
 */
typedef struct mln_style_source_options {
  uint32_t size;
  mln_style_source_option_fields fields;
  /**
   * Keeps the source's tiles out of the persistent cache. The setting replaces
   * the `volatile` member of the source's JSON.
   */
  bool is_volatile
    MLN_BINDING("mask=fields;bit=MLN_STYLE_SOURCE_OPTION_VOLATILE");
  /**
   * Makes a GeoJSON source build its tiles while the map renders, instead of
   * in the background, so new data shows in the next frame. The setting
   * replaces the `synchronousUpdate` member of the source's JSON.
   */
  bool synchronous_tiling
    MLN_BINDING("mask=fields;bit=MLN_STYLE_SOURCE_OPTION_SYNCHRONOUS_TILING");
} mln_style_source_options;

/** A layer in the map's style. */
typedef struct mln_style_layer_info {
  mln_buffer_view id;
  /**
   * The layer's [type](https://maplibre.org/maplibre-style-spec/layers/#type),
   * such as `fill`.
   */
  mln_buffer_view type;
  mln_buffer_view source_id;
  mln_buffer_view source_layer;
  /**
   * The zoom level where the layer starts to show, or negative infinity when
   * the layer doesn't set one.
   */
  double min_zoom;
  /**
   * The zoom level where the layer stops showing, or infinity when the layer
   * doesn't set one.
   */
  double max_zoom;
  mln_style_layer_visibility visibility;
} mln_style_layer_info;

/**
 * A tile's zoom level `z`, column `x`, and row `y`, with row 0 at the north.
 */
typedef struct mln_canonical_tile_id {
  uint32_t z;
  uint32_t x;
  uint32_t y;
} mln_canonical_tile_id;

/** An image of 8-bit RGBA pixels whose colors are multiplied by their alpha. */
typedef struct mln_premultiplied_rgba8_image {
  uint32_t size;
  uint32_t width MLN_BINDING("required=true");
  uint32_t height MLN_BINDING("required=true");
  /**
   * The number of bytes from the start of one row to the start of the next, at
   * least `width` * 4.
   */
  uint32_t stride MLN_BINDING("required=true");
  /** The rows of pixels, `stride` bytes apart, from the top row down. */
  const uint8_t* pixels
    MLN_BINDING("length=byte_length;encoding=bytes;required=true");
  size_t byte_length;
} mln_premultiplied_rgba8_image;

/**
 * Changes to an image source, for mln_map_update_image_source(): its corners,
 * and its image, from a URL or from pixels.
 */
typedef struct mln_image_source_options {
  uint32_t size;
  mln_image_source_option_fields fields;
  /** The image's four corners, clockwise from the top left. */
  const mln_lat_lng* coordinates MLN_BINDING(
    "length=coordinate_count;mask=fields;"
    "bit=MLN_IMAGE_SOURCE_OPTION_COORDINATES"
  );
  size_t coordinate_count;
  /** A URL that the source loads its image from. */
  mln_buffer_view url
    MLN_BINDING("mask=fields;bit=MLN_IMAGE_SOURCE_OPTION_URL");
  /** The source's image, which the source shows instead of a URL's. */
  mln_premultiplied_rgba8_image image
    MLN_BINDING("mask=fields;bit=MLN_IMAGE_SOURCE_OPTION_IMAGE");
} mln_image_source_options;

/**
 * Options for a style image, as the
 * [sprite](https://maplibre.org/maplibre-style-spec/sprite/) spec describes
 * them.
 */
typedef struct mln_style_image_options {
  uint32_t size;
  mln_style_image_option_fields fields;
  /**
   * The ranges of columns that stretch, in increasing order without overlap.
   */
  const mln_image_stretch* stretch_x MLN_BINDING(
    "length=stretch_x_count;mask=fields;"
    "bit=MLN_STYLE_IMAGE_OPTION_STRETCH_X"
  );
  size_t stretch_x_count;
  /** The ranges of rows that stretch, in increasing order without overlap. */
  const mln_image_stretch* stretch_y MLN_BINDING(
    "length=stretch_y_count;mask=fields;"
    "bit=MLN_STYLE_IMAGE_OPTION_STRETCH_Y"
  );
  size_t stretch_y_count;
  mln_image_content content
    MLN_BINDING("mask=fields;bit=MLN_STYLE_IMAGE_OPTION_CONTENT");
  mln_style_image_text_fit text_fit_width
    MLN_BINDING("mask=fields;bit=MLN_STYLE_IMAGE_OPTION_TEXT_FIT_WIDTH");
  mln_style_image_text_fit text_fit_height
    MLN_BINDING("mask=fields;bit=MLN_STYLE_IMAGE_OPTION_TEXT_FIT_HEIGHT");
  float pixel_ratio
    MLN_BINDING("mask=fields;bit=MLN_STYLE_IMAGE_OPTION_PIXEL_RATIO");
  bool sdf MLN_BINDING("mask=fields;bit=MLN_STYLE_IMAGE_OPTION_SDF");
  /**
   * Keeps the image after no layer uses it. Without this, the map can remove
   * an image that it asked for through
   * MLN_RUNTIME_EVENT_MAP_STYLE_IMAGE_MISSING.
   */
  bool keep_unused
    MLN_BINDING("mask=fields;bit=MLN_STYLE_IMAGE_OPTION_KEEP_UNUSED");
} mln_style_image_options;

/** An image in the map's style. */
typedef struct mln_style_image_info {
  uint32_t width;
  uint32_t height;
  mln_style_image_info_fields fields;
  /**
   * The premultiplied RGBA pixels, in rows of `width` * 4 bytes, from the top
   * row down.
   */
  mln_buffer_view pixels MLN_BINDING("encoding=bytes");
  const mln_image_stretch* stretch_x MLN_BINDING("length=stretch_x_count");
  size_t stretch_x_count;
  const mln_image_stretch* stretch_y MLN_BINDING("length=stretch_y_count");
  size_t stretch_y_count;
  mln_image_content content
    MLN_BINDING("mask=fields;bit=MLN_STYLE_IMAGE_INFO_CONTENT");
  mln_style_image_text_fit text_fit_width
    MLN_BINDING("mask=fields;bit=MLN_STYLE_IMAGE_INFO_TEXT_FIT_WIDTH");
  mln_style_image_text_fit text_fit_height
    MLN_BINDING("mask=fields;bit=MLN_STYLE_IMAGE_INFO_TEXT_FIT_HEIGHT");
  float pixel_ratio;
  bool sdf;
  bool keep_unused;
} mln_style_image_info;

/**
 * Adds a source to the map's style.
 *
 * `source_json` is a
 * [source](https://maplibre.org/maplibre-style-spec/sources/) object. An image
 * source without a `url` shows nothing until mln_map_update_image_source()
 * gives it an image or a URL.
 *
 * Completes with:
 * - MLN_STATUS_ALREADY_EXISTS when the style already has a source named
 *   `source_id`.
 * - MLN_STATUS_INVALID_STATE while the style isn't loaded, as
 *   mln_map_set_style() describes.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_add_style_source_json(
  mln_map map, mln_buffer_view source_id,
  mln_buffer_view source_json MLN_BINDING("encoding=json"),
  const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Removes a source from the map's style.
 *
 * Completes with:
 * - MLN_STATUS_NOT_FOUND when the style has no source named `source_id`.
 * - MLN_STATUS_INVALID_STATE when a layer still uses the source, or while the
 *   style isn't loaded, as mln_map_set_style() describes.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_remove_style_source(
  mln_map map, mln_buffer_view source_id, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Reads a source of the map's style as a
 * [source](https://maplibre.org/maplibre-style-spec/sources/) object.
 *
 * Adding the object back with mln_map_add_style_source_json() adds the same
 * source, except for data given through the API: the object's `data` is a
 * GeoJSON source's URL or the GeoJSON that its JSON gave, and an empty
 * feature collection once mln_map_set_geo_json_source_data() replaces them
 * with JSON text. An image source's object has no `url` once
 * mln_map_update_image_source() gives it an image.
 *
 * The object holds the settings that mln_map_set_style_source_options()
 * changed. A tile source's `attribution` is its TileJSON's once that loads,
 * which raises MLN_RUNTIME_EVENT_MAP_SOURCE_CHANGED, unless the source's JSON
 * gives one.
 *
 * Completes with no value when the style has no source named `source_id`.
 */
MLN_BINDING(
  "execution=query;result=mln_buffer_view;nullable=true;"
  "encoding=json"
)
MLN_API mln_status mln_map_get_style_source_json(
  mln_map map, mln_buffer_view source_id, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Lists the sources of the map's style as a JSON object, whose members are the
 * sources' IDs and their source objects, as mln_map_get_style_source_json()
 * reports them, in the style's order.
 */
MLN_BINDING("execution=query;result=mln_buffer_view;encoding=json")
MLN_API mln_status mln_map_list_style_sources(
  mln_map map, const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Changes the settings of a source that `options` sets, and keeps the others.
 *
 * Completes with:
 * - MLN_STATUS_NOT_FOUND when the style has no source named `source_id`.
 * - MLN_STATUS_INVALID_ARGUMENT when `options` sets synchronous tiling and the
 *   source isn't a GeoJSON source. The source keeps its settings.
 * - MLN_STATUS_INVALID_STATE while the style isn't loaded, as
 *   mln_map_set_style() describes.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_set_style_source_options(
  mln_map map, mln_buffer_view source_id,
  const mln_style_source_options* options, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Replaces the data of a GeoJSON source with `data`: GeoJSON text, or a URL
 * that the source loads its data from.
 *
 * GeoJSON text is a feature collection, feature, or geometry. The library
 * prepares it for the source with the source's options, off the threads that
 * the caller and the runtime use, and the command completes once the source
 * holds it. Later commands don't wait for it. While the source is still
 * preparing earlier data, only the newest data waits to follow it.
 *
 * With synchronous tiling on, as mln_style_source_options describes, the
 * command prepares the text before later commands run, so the data shows in
 * the next frame.
 *
 * A URL cancels the text that waits to follow the data being prepared.
 *
 * Returns:
 * - MLN_STATUS_INVALID_ARGUMENT when `data` has an unknown kind, or an empty
 *   URL or text.
 *
 * Completes with:
 * - MLN_STATUS_NOT_FOUND when the style has no source named `source_id`.
 * - MLN_STATUS_INVALID_ARGUMENT when the source named `source_id` isn't a
 *   GeoJSON source, when the text isn't valid GeoJSON, or when the source
 *   clusters and the text isn't a feature collection of points. The source
 *   keeps its data.
 * - MLN_STATUS_CANCELLED when newer data for the source replaces the text
 *   while it waits, or when a URL, the source's removal, a style load, or the
 *   map's release replaces the source's data before the text is ready.
 * - MLN_STATUS_INVALID_STATE while the style isn't loaded, as
 *   mln_map_set_style() describes.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_set_geo_json_source_data(
  mln_map map, mln_buffer_view source_id, const mln_json_document* data,
  const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Adds an image to the map's style, or replaces the image named `image_id`.
 *
 * Completes with:
 * - MLN_STATUS_INVALID_STATE while the style isn't loaded, as
 *   mln_map_set_style() describes.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_set_style_image(
  mln_map map, mln_buffer_view image_id,
  const mln_premultiplied_rgba8_image* image,
  const mln_style_image_options* options MLN_BINDING("nullable=true"),
  const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Removes an image from the map's style.
 *
 * Completes with:
 * - MLN_STATUS_NOT_FOUND when the style has no image named `image_id`.
 * - MLN_STATUS_INVALID_STATE while the style isn't loaded, as
 *   mln_map_set_style() describes.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_remove_style_image(
  mln_map map, mln_buffer_view image_id, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Reads an image of the map's style.
 *
 * Completes with no value when the style has no image named `image_id`.
 */
MLN_BINDING("execution=query;result=mln_style_image_info;nullable=true")
MLN_API mln_status mln_map_get_style_image(
  mln_map map, mln_buffer_view image_id, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Changes what `options` sets of an image source: its corners, and its image,
 * from a URL or from pixels. The source keeps what `options` doesn't set.
 *
 * Returns:
 * - MLN_STATUS_INVALID_ARGUMENT when `options` sets both a URL and an image,
 *   an empty URL, a number of corners other than four, or an invalid image.
 *
 * Completes with:
 * - MLN_STATUS_NOT_FOUND when the style has no source named `source_id`.
 * - MLN_STATUS_INVALID_ARGUMENT when the source named `source_id` isn't an
 *   image source. The source keeps its corners and image.
 * - MLN_STATUS_INVALID_STATE while the style isn't loaded, as
 *   mln_map_set_style() describes.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_update_image_source(
  mln_map map, mln_buffer_view source_id,
  const mln_image_source_options* options, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Adds a layer to the map's style.
 *
 * `layer_json` is a [layer](https://maplibre.org/maplibre-style-spec/layers/)
 * object. The layer goes below the layer named `before_layer_id`, or above
 * every layer when `before_layer_id` is empty.
 *
 * Completes with:
 * - MLN_STATUS_NOT_FOUND when the style has no layer named `before_layer_id`,
 *   or no source with the ID that the layer uses.
 * - MLN_STATUS_ALREADY_EXISTS when the style already has a layer with the new
 *   layer's ID.
 * - MLN_STATUS_INVALID_STATE while the style isn't loaded, as
 *   mln_map_set_style() describes.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_add_style_layer_json(
  mln_map map, mln_buffer_view layer_json MLN_BINDING("encoding=json"),
  mln_buffer_view before_layer_id MLN_BINDING("nullable=true"),
  const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Removes a layer from the map's style.
 *
 * Completes with:
 * - MLN_STATUS_NOT_FOUND when the style has no layer named `layer_id`.
 * - MLN_STATUS_INVALID_STATE while the style isn't loaded, as
 *   mln_map_set_style() describes.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_remove_style_layer(
  mln_map map, mln_buffer_view layer_id, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/** Lists the layers of the map's style, from bottom to top. */
MLN_BINDING("execution=query;result=mln_style_layer_info;shape=array")
MLN_API mln_status mln_map_list_style_layers(
  mln_map map, const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Moves a layer of the map's style below the layer named `before_layer_id`, or
 * above every layer when `before_layer_id` is empty.
 *
 * Completes with:
 * - MLN_STATUS_NOT_FOUND when the style has no layer named `layer_id` or
 *   `before_layer_id`.
 * - MLN_STATUS_INVALID_STATE while the style isn't loaded, as
 *   mln_map_set_style() describes.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_move_style_layer(
  mln_map map, mln_buffer_view layer_id,
  mln_buffer_view before_layer_id MLN_BINDING("nullable=true"),
  const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Reads a layer of the map's style as a
 * [layer](https://maplibre.org/maplibre-style-spec/layers/) object.
 *
 * Completes with no value when the style has no layer named `layer_id`.
 */
MLN_BINDING(
  "execution=query;result=mln_buffer_view;nullable=true;"
  "encoding=json"
)
MLN_API mln_status mln_map_get_style_layer_json(
  mln_map map, mln_buffer_view layer_id, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Sets a [root property](https://maplibre.org/maplibre-style-spec/root/) of the
 * map's style, such as `light`, `sky`, `projection`, or `terrain`, without
 * reloading the style.
 *
 * `property_name` is a root property other than `sources` and `layers`, which
 * the source and layer calls change, or an extension's member, named
 * `<namespace>:<name>`. A null `value` resets the property to its default, as
 * if the style didn't set it.
 *
 * Completes with:
 * - MLN_STATUS_INVALID_ARGUMENT when `property_name` isn't a root property, is
 *   `sources` or `layers`, or when `value` isn't a valid value for it.
 * - MLN_STATUS_UNSUPPORTED when the library can't change the property while the
 *   style is loaded. Load a style that sets it instead.
 * - MLN_STATUS_INVALID_STATE while the style isn't loaded, as
 *   mln_map_set_style() describes.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_set_style_root_property(
  mln_map map, mln_buffer_view property_name,
  mln_buffer_view value MLN_BINDING("encoding=json"),
  const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Reads a [root property](https://maplibre.org/maplibre-style-spec/root/) of
 * the map's style.
 *
 * The value can differ in form from the value that was set: a color set as
 * `"#ff0000"` reads back as `"rgba(255,0,0,1)"`.
 *
 * Completes with no value when neither the style nor the library sets the
 * property. The library can give a property a value of its own, such as a
 * default `transition`.
 *
 * Completes with:
 * - MLN_STATUS_INVALID_ARGUMENT when `property_name` isn't a root property, or
 *   is `sources` or `layers`.
 */
MLN_BINDING(
  "execution=query;result=mln_buffer_view;nullable=true;"
  "encoding=json"
)
MLN_API mln_status mln_map_get_style_root_property(
  mln_map map, mln_buffer_view property_name, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Sets a property of a layer in the map's style.
 *
 * `property_name` is one of the layer's layout or paint
 * [properties](https://maplibre.org/maplibre-style-spec/layers/), `filter`,
 * `minzoom`, `maxzoom`, `source`, or `source-layer`, or an extension's member,
 * named `<namespace>:<name>`. A null `value` resets any of these but `source`
 * and `source-layer` to its default.
 *
 * Completes with:
 * - MLN_STATUS_NOT_FOUND when the style has no layer named `layer_id`.
 * - MLN_STATUS_INVALID_STATE while the style isn't loaded, as
 *   mln_map_set_style() describes.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_set_style_layer_property(
  mln_map map, mln_buffer_view layer_id, mln_buffer_view property_name,
  mln_buffer_view value MLN_BINDING("encoding=json"),
  const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Reads a property of a layer in the map's style.
 *
 * The value can differ in form from the value that was set: a color set as
 * `"#ff0000"` reads back as `"rgba(255,0,0,1)"`.
 *
 * Completes with no value when the layer doesn't set the property.
 *
 * Completes with:
 * - MLN_STATUS_NOT_FOUND when the style has no layer named `layer_id`.
 */
MLN_BINDING(
  "execution=query;result=mln_buffer_view;nullable=true;"
  "encoding=json"
)
MLN_API mln_status mln_map_get_style_layer_property(
  mln_map map, mln_buffer_view layer_id, mln_buffer_view property_name,
  const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

#ifdef __cplusplus
}
#endif

#endif  // MAPLIBRE_NATIVE_C_STYLE_H
