/**
 * @file maplibre_native_c/map.h
 * Maps, the types that describe their camera and view, and offline regions.
 */

#ifndef MAPLIBRE_NATIVE_C_MAP_H
#define MAPLIBRE_NATIVE_C_MAP_H

#ifndef __cplusplus
#include <stdbool.h>
#endif

#include <stddef.h>
#include <stdint.h>

#include "base.h"
#include "completion.h"
#include "runtime.h"

#ifdef __cplusplus
extern "C" {
#endif

/** The fields that mln_camera_options sets. */
typedef enum MLN_BINDING("kind=bitmask") mln_camera_option_field : uint32_t {
  MLN_CAMERA_OPTION_CENTER = 1U << 0U,
  MLN_CAMERA_OPTION_ZOOM = 1U << 1U,
  MLN_CAMERA_OPTION_BEARING = 1U << 2U,
  MLN_CAMERA_OPTION_PITCH = 1U << 3U,
  MLN_CAMERA_OPTION_CENTER_ALTITUDE = 1U << 4U,
  MLN_CAMERA_OPTION_FOCUS = 1U << 5U,
  MLN_CAMERA_OPTION_ANCHOR = 1U << 6U,
  MLN_CAMERA_OPTION_ROLL = 1U << 7U,
  MLN_CAMERA_OPTION_FOV = 1U << 8U,
} mln_camera_option_field;

/** A set of mln_camera_option_field bits. */
typedef uint32_t mln_camera_option_fields;

/** The fields that mln_animation_options sets. */
typedef enum MLN_BINDING("kind=bitmask") mln_animation_option_field : uint32_t {
  MLN_ANIMATION_OPTION_DURATION = 1U << 0U,
  MLN_ANIMATION_OPTION_VELOCITY = 1U << 1U,
  MLN_ANIMATION_OPTION_MIN_ZOOM = 1U << 2U,
  MLN_ANIMATION_OPTION_EASING = 1U << 3U,
  MLN_ANIMATION_OPTION_TRANSITION_ID = 1U << 4U,
  MLN_ANIMATION_OPTION_MAX_DURATION = 1U << 5U,
} mln_animation_option_field;

/** A set of mln_animation_option_field bits. */
typedef uint32_t mln_animation_option_fields;

/** The fields that mln_camera_fit_options sets. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_camera_fit_option_field : uint32_t {
  MLN_CAMERA_FIT_OPTION_MARGIN = 1U << 0U,
  MLN_CAMERA_FIT_OPTION_FOCUS = 1U << 1U,
  MLN_CAMERA_FIT_OPTION_CENTER = 1U << 2U,
  MLN_CAMERA_FIT_OPTION_BEARING = 1U << 3U,
  MLN_CAMERA_FIT_OPTION_PITCH = 1U << 4U,
  MLN_CAMERA_FIT_OPTION_MAX_ZOOM = 1U << 5U,
} mln_camera_fit_option_field;

/** A set of mln_camera_fit_option_field bits. */
typedef uint32_t mln_camera_fit_option_fields;

/** The fields that mln_free_camera_options sets. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_free_camera_option_field : uint32_t {
  MLN_FREE_CAMERA_OPTION_POSITION = 1U << 0U,
  MLN_FREE_CAMERA_OPTION_ORIENTATION = 1U << 1U,
} mln_free_camera_option_field;

/** A set of mln_free_camera_option_field bits. */
typedef uint32_t mln_free_camera_option_fields;

/**
 * The screen direction that north points to when the bearing is 0. In a
 * registered projection, the direction that its y axis points to.
 */
typedef enum mln_north_orientation : uint32_t {
  MLN_NORTH_ORIENTATION_UP = 0,
  MLN_NORTH_ORIENTATION_RIGHT = 1,
  MLN_NORTH_ORIENTATION_DOWN = 2,
  MLN_NORTH_ORIENTATION_LEFT = 3,
} mln_north_orientation;

/** How the map keeps the camera within the world or within its bounds. */
typedef enum mln_constrain_mode : uint32_t {
  MLN_CONSTRAIN_MODE_NONE = 0,
  /** Keeps the world filling the view from top to bottom. */
  MLN_CONSTRAIN_MODE_HEIGHT_ONLY = 1,
  /** Keeps the world filling the view in both directions. */
  MLN_CONSTRAIN_MODE_WIDTH_AND_HEIGHT = 2,
  /** Keeps the whole view inside the bounds from mln_map_set_options(). */
  MLN_CONSTRAIN_MODE_SCREEN = 3,
} mln_constrain_mode;

/** When a map renders. */
typedef enum mln_map_mode : uint32_t {
  /** Renders whenever the map changes. */
  MLN_MAP_MODE_CONTINUOUS = 0,
  /** Renders only when mln_map_request_still_image() asks for an image. */
  MLN_MAP_MODE_STATIC = 1,
  /** Renders still images of single tiles, as MLN_MAP_MODE_STATIC does. */
  MLN_MAP_MODE_TILE = 2,
} mln_map_mode;

/**
 * How far the skirts that hide the cracks between terrain tiles reach down.
 */
typedef enum mln_terrain_skirt_length : uint32_t {
  /** Far enough to hide the cracks. */
  MLN_TERRAIN_SKIRT_LENGTH_AUTO = 0,
  /**
   * No skirts, so they don't show through translucent layers over the
   * terrain.
   */
  MLN_TERRAIN_SKIRT_LENGTH_NONE = 1,
} mln_terrain_skirt_length;

/** A size in logical pixels, and the physical pixels in each logical pixel. */
typedef struct mln_logical_extent {
  uint32_t width;
  uint32_t height;
  double scale_factor;
} mln_logical_extent;

/** A size in logical pixels, which the map's scale factor turns into pixels. */
typedef struct mln_logical_size {
  uint32_t width;
  uint32_t height;
} mln_logical_size;

/** The fields that mln_map_create_options sets. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_map_create_option_field : uint32_t {
  MLN_MAP_CREATE_OPTION_EVENT_MASK = 1U << 0U,
  MLN_MAP_CREATE_OPTION_TILE_CACHE_ENABLED = 1U << 1U,
  MLN_MAP_CREATE_OPTION_SYSTEM_FONTS_ENABLED = 1U << 2U,
  MLN_MAP_CREATE_OPTION_LOCAL_IDEOGRAPHS_ENABLED = 1U << 3U,
  MLN_MAP_CREATE_OPTION_TERRAIN_SKIRT_LENGTH = 1U << 4U,
  MLN_MAP_CREATE_OPTION_TERRAIN_DRAPE_MEMORY_LIMIT = 1U << 5U,
  MLN_MAP_CREATE_OPTION_ANTIALIASING_SAMPLE_COUNT = 1U << 6U,
  MLN_MAP_CREATE_OPTION_FALLBACK_FONT_FACES = 1U << 7U,
} mln_map_create_option_field;

/** A set of mln_map_create_option_field bits. */
typedef uint32_t mln_map_create_option_fields;

/** Options for mln_runtime_create_map(). */
typedef struct mln_map_create_options {
  uint32_t size;
  mln_map_create_option_fields fields;
  /**
   * The map's first size, and its scale factor. The map renders at its scale
   * factor, and mln_map_resize() changes both.
   */
  mln_logical_extent initial_extent MLN_BINDING("required=true");
  mln_map_mode map_mode;
  /** The events that the map reports. Without it, the map reports them all. */
  mln_runtime_event_flags event_mask
    MLN_BINDING("mask=fields;bit=MLN_MAP_CREATE_OPTION_EVENT_MASK");
  /**
   * Whether the map keeps tiles in memory after they leave the view, so they
   * show again without loading. Without it, the map keeps them.
   */
  bool tile_cache_enabled
    MLN_BINDING("mask=fields;bit=MLN_MAP_CREATE_OPTION_TILE_CACHE_ENABLED");
  /**
   * Fonts for the text that a style's own fonts don't draw. A JSON array of
   * font files, each an object with a `url` and an optional `unicode-range`,
   * as in a font face of a style's `font-faces`. They shape, in order, the
   * text that glyph PBFs can't shape, such as Myanmar or Devanagari, or all
   * the text of a style without glyph PBFs, and draw the glyphs that come
   * from local fonts: those a style's PBFs lack, and CJK with
   * `local_ideographs_enabled`. Omit
   * `MLN_MAP_CREATE_OPTION_FALLBACK_FONT_FACES` from `fields` for the system's
   * fonts alone.
   */
  mln_json_value fallback_font_faces
    MLN_BINDING("mask=fields;bit=MLN_MAP_CREATE_OPTION_FALLBACK_FONT_FACES");
  /**
   * Whether the map draws from the system's fonts what the style's fonts and
   * `fallback_font_faces` don't: fonts that the platform's font matcher picks
   * for the font stack's names, or for the character and the user's preferred
   * languages. It shapes with them the text that glyph PBFs can't shape, and
   * all the text of a style without glyph PBFs. Without it, the map does. A
   * runtime starts loading the matcher when it's created, and the first map
   * that uses them waits until it has loaded. In the browser,
   * the browser draws those glyphs in the font stack's families, then its
   * sans-serif font, one at a time.
   */
  bool system_fonts_enabled
    MLN_BINDING("mask=fields;bit=MLN_MAP_CREATE_OPTION_SYSTEM_FONTS_ENABLED");
  /**
   * Whether CJK ideographs, kana and hangul come from local fonts
   * (`fallback_font_faces`, then the system's) before glyph PBFs, rather than
   * from a glyph PBF downloaded for every few characters. Without it, they
   * do.
   */
  bool local_ideographs_enabled MLN_BINDING(
    "mask=fields;bit=MLN_MAP_CREATE_OPTION_LOCAL_IDEOGRAPHS_ENABLED"
  );
  /** The terrain's skirts. Without it, MLN_TERRAIN_SKIRT_LENGTH_AUTO. */
  mln_terrain_skirt_length terrain_skirt_length
    MLN_BINDING("mask=fields;bit=MLN_MAP_CREATE_OPTION_TERRAIN_SKIRT_LENGTH");
  /**
   * The most GPU memory, in bytes, for the layers drawn over the terrain. Past
   * it, the terrain farthest from the center of the view looks blurrier.
   * Without it, there's no limit.
   */
  uint64_t terrain_drape_memory_limit MLN_BINDING(
    "mask=fields;bit=MLN_MAP_CREATE_OPTION_TERRAIN_DRAPE_MEMORY_LIMIT"
  );
  /**
   * The language of the map's text, a BCP 47 tag such as `sr` or `zh-Hant`.
   * Fonts that draw some letters in forms of their own for a language, such
   * as Serbian Cyrillic's or Traditional Chinese's, draw the text in that
   * language's forms. It applies to the text that the map shapes with font
   * files: a style's `font-faces`, `fallback_font_faces` and the system's
   * fonts. Empty for each font's default forms.
   */
  mln_buffer_view text_language;
  /**
   * Samples per pixel for multisample anti-aliasing (MSAA) on the map's main
   * render pass. 0 and 1 disable multisampling (the default is 1). Values
   * above 1 select the highest sample count the device and backend support
   * that does not exceed the requested count, falling back to 1 when none is
   * supported (WebGPU supports only 1 and 4, so 4 is the portable value).
   */
  uint32_t antialiasing_sample_count MLN_BINDING(
    "mask=fields;bit=MLN_MAP_CREATE_OPTION_ANTIALIASING_SAMPLE_COUNT"
  );
} mln_map_create_options;

/** A point on the screen, in logical pixels from the map's top-left corner. */
typedef struct mln_screen_point {
  double x;
  double y;
} mln_screen_point;

/** Distances in logical pixels from each edge of the map. */
typedef struct mln_edge_insets {
  double top;
  double left;
  double bottom;
  double right;
} mln_edge_insets;

/**
 * A point in the map's visible area, the view less the viewport's padding, as
 * a fraction of the area's size.
 *
 * `x` runs from the area's left edge (0) to its right edge (1), and `y` from
 * its top (0) to its bottom (1). (0.5, 0.5) is the area's middle.
 */
typedef struct mln_focus {
  double x;
  double y;
} mln_focus;

/** A geographic coordinate, in degrees. */
typedef struct mln_lat_lng {
  double latitude;
  double longitude;
} mln_lat_lng;

/** A camera, with only the members that `fields` selects. */
typedef struct mln_camera_options {
  uint32_t size;
  mln_camera_option_fields fields;
  /**
   * The center. Its longitude also picks the copy of the world that the
   * camera is in, which the camera keeps outside -180 to 180, unless the
   * map's bounds or MLN_CONSTRAIN_MODE_WIDTH_AND_HEIGHT constrain it.
   */
  mln_lat_lng center MLN_BINDING("mask=fields;bit=MLN_CAMERA_OPTION_CENTER");
  /** The altitude of the center, in meters above sea level. */
  double center_altitude
    MLN_BINDING("mask=fields;bit=MLN_CAMERA_OPTION_CENTER_ALTITUDE");
  /**
   * Where `center` draws in the visible area: (0.5, 0.5) in its middle, and
   * (0.5, 0.75) three quarters of the way down. Both fractions are between 0
   * and 1. A command animates it as it does the bearing.
   */
  mln_focus focus MLN_BINDING("mask=fields;bit=MLN_CAMERA_OPTION_FOCUS");
  /**
   * The screen point that a change to the zoom, bearing, or pitch keeps in
   * place. A `center` overrides it.
   */
  mln_screen_point anchor
    MLN_BINDING("mask=fields;bit=MLN_CAMERA_OPTION_ANCHOR");
  double zoom MLN_BINDING("mask=fields;bit=MLN_CAMERA_OPTION_ZOOM");
  /**
   * The rotation from north, in degrees clockwise. In a registered
   * projection, the rotation is from the projection's y axis, which needn't
   * point north.
   */
  double bearing MLN_BINDING("mask=fields;bit=MLN_CAMERA_OPTION_BEARING");
  /** The tilt toward the horizon, in degrees. 0 looks straight down. */
  double pitch MLN_BINDING("mask=fields;bit=MLN_CAMERA_OPTION_PITCH");
  /** The roll, in degrees. */
  double roll MLN_BINDING("mask=fields;bit=MLN_CAMERA_OPTION_ROLL");
  /** The vertical field of view, in degrees. */
  double field_of_view MLN_BINDING("mask=fields;bit=MLN_CAMERA_OPTION_FOV");
} mln_camera_options;

/** A map's whole camera. */
typedef struct mln_camera {
  /**
   * The center, in the copy of the world that the camera is in, so its
   * longitude can fall outside -180 to 180.
   */
  mln_lat_lng center;
  /** The altitude of the center, in meters above sea level. */
  double center_altitude;
  /** Where `center` draws in the visible area. */
  mln_focus focus;
  double zoom;
  /**
   * The rotation from north, in degrees clockwise. In a registered
   * projection, the rotation is from the projection's y axis, which needn't
   * point north.
   */
  double bearing;
  /**
   * The tilt toward the horizon, in degrees. 0 looks straight down. A negative
   * pitch, which a gesture stretching past a flat map reaches, leans the
   * camera the other way, toward the bottom of the view.
   */
  double pitch;
  /** The roll, in degrees. */
  double roll;
  /** The vertical field of view, in degrees. */
  double field_of_view;
} mln_camera MLN_BINDING("options=mln_camera_options");

// Helpers for C callers. Each binding generates its own, so the generator
// skips these.
#ifndef MLN_BINDGEN

/**
 * Makes camera options that set every member of `camera`.
 *
 * The options don't set `anchor`.
 */
static inline mln_camera_options mln_camera_to_options(mln_camera camera) {
  mln_camera_options options;
  options.size = sizeof(options);
  options.fields = MLN_CAMERA_OPTION_CENTER |
                   MLN_CAMERA_OPTION_CENTER_ALTITUDE | MLN_CAMERA_OPTION_FOCUS |
                   MLN_CAMERA_OPTION_ZOOM | MLN_CAMERA_OPTION_BEARING |
                   MLN_CAMERA_OPTION_PITCH | MLN_CAMERA_OPTION_ROLL |
                   MLN_CAMERA_OPTION_FOV;
  options.center = camera.center;
  options.center_altitude = camera.center_altitude;
  options.focus = camera.focus;
  options.anchor.x = 0.0;
  options.anchor.y = 0.0;
  options.zoom = camera.zoom;
  options.bearing = camera.bearing;
  options.pitch = camera.pitch;
  options.roll = camera.roll;
  options.field_of_view = camera.field_of_view;
  return options;
}

#endif  // MLN_BINDGEN

/**
 * A timing curve from (0, 0) to (1, 1), with the control points (`x1`, `y1`)
 * and (`x2`, `y2`).
 *
 * `x1` and `x2` are between 0 and 1.
 */
typedef struct mln_unit_bezier {
  double x1;
  double y1;
  double x2;
  double y2;
} mln_unit_bezier;

/**
 * A straight (non-premultiplied) sRGB color. Each channel is finite and in
 * `[0, 1]`. Zeroed is transparent.
 */
typedef struct mln_color {
  float r;
  float g;
  float b;
  float a;
} mln_color;

/**
 * How a camera change ended.
 *
 * A change that ends in more than one way reports
 * MLN_CAMERA_TRANSITION_OUTCOME_CANCELLED if any of it was cancelled, and
 * otherwise MLN_CAMERA_TRANSITION_OUTCOME_REPLACED if any of it was replaced.
 */
typedef enum mln_camera_transition_outcome : uint32_t {
  /** The camera finished the change. */
  MLN_CAMERA_TRANSITION_OUTCOME_COMPLETED = 0,
  /**
   * mln_map_cancel_camera_transitions(), a gesture that a gesture recognizer
   * begins or cancels, mln_map_set_free_camera_options(), or a resize or a
   * change of the map's padding that moved the camera back inside its bounds
   * stopped the change. A command that fails before it moves the camera also
   * reports this.
   */
  MLN_CAMERA_TRANSITION_OUTCOME_CANCELLED = 1,
  /** The map closed before the change ended. */
  MLN_CAMERA_TRANSITION_OUTCOME_CLOSED = 2,
  /**
   * A later camera change set every field that a part of the change was still
   * animating, so that part stopped. Its other parts keep animating, and the
   * change reports this outcome when they end, unless one was cancelled.
   *
   * A later change that sets only some of those fields leaves the change
   * animating the rest. A fly's center and zoom count as one field, and so do
   * an anchored change's center and the fields that the anchor holds in place.
   */
  MLN_CAMERA_TRANSITION_OUTCOME_REPLACED = 3,
} mln_camera_transition_outcome;

/** The end of a camera change. */
typedef struct mln_camera_transition_end {
  uint32_t size;
  mln_camera_transition_outcome outcome;
  /**
   * The generation of the first map snapshot that shows where the change left
   * the camera, or 0 when the map closed first.
   */
  uint64_t generation;
} mln_camera_transition_end;

/**
 * Receives the end of a camera change.
 *
 * Lifetimes:
 * `end` stays valid until the callback returns.
 */
typedef void (*mln_camera_transition_end_callback)(
  void* user_data, const mln_camera_transition_end* end
);

/**
 * A callback for the end of a camera change, for mln_animation_options.
 *
 * The callback runs once for each camera command, after every part of the
 * change that the command started has ended.
 */
typedef struct mln_camera_transition_handler {
  mln_camera_transition_end_callback callback MLN_BINDING("nullable=true");
  void* user_data MLN_BINDING("kind=context");
  mln_user_data_release release_user_data;
  mln_delivery_queue queue MLN_BINDING("kind=delivery_queue");
} mln_camera_transition_handler MLN_BINDING(
  "kind=callback_registration;release=release_user_data"
);

/** How a camera change animates. */
typedef struct mln_animation_options {
  mln_animation_option_fields fields;
  double duration_ms
    MLN_BINDING("mask=fields;bit=MLN_ANIMATION_OPTION_DURATION");
  /**
   * The average speed of a fly animation, in screens per second.
   * `duration_ms` overrides it.
   */
  double velocity MLN_BINDING("mask=fields;bit=MLN_ANIMATION_OPTION_VELOCITY");
  /** The zoom level at the peak of a fly animation. */
  double min_zoom MLN_BINDING("mask=fields;bit=MLN_ANIMATION_OPTION_MIN_ZOOM");
  /**
   * The longest a fly animation may take. A fly animation whose duration, set
   * or derived from `velocity`, is longer moves the camera at once instead,
   * and so does one too slow for the library to time, without this field.
   * Other animations ignore it.
   */
  double max_duration_ms
    MLN_BINDING("mask=fields;bit=MLN_ANIMATION_OPTION_MAX_DURATION");
  mln_unit_bezier easing
    MLN_BINDING("mask=fields;bit=MLN_ANIMATION_OPTION_EASING");
  /**
   * An ID that mln_map_cancel_camera_transitions() cancels the change by.
   * Several changes can share one.
   */
  uint64_t transition_id
    MLN_BINDING("mask=fields;bit=MLN_ANIMATION_OPTION_TRANSITION_ID");
  mln_camera_transition_handler end_handler;
} mln_animation_options;

/** How a camera command moves the camera. */
typedef enum mln_camera_update_mode : uint32_t {
  /** Moves the camera at once. */
  MLN_CAMERA_UPDATE_MODE_JUMP = 0,
  /** Animates the camera straight to the target. */
  MLN_CAMERA_UPDATE_MODE_EASE = 1,
  /** Zooms out, travels to the target, and zooms back in. */
  MLN_CAMERA_UPDATE_MODE_FLY = 2,
} mln_camera_update_mode;

/** The fields that mln_camera_delta sets. */
typedef enum MLN_BINDING("kind=bitmask") mln_camera_delta_field : uint32_t {
  MLN_CAMERA_DELTA_OFFSET = 1U << 0U,
  MLN_CAMERA_DELTA_SCALE = 1U << 1U,
  MLN_CAMERA_DELTA_BEARING = 1U << 2U,
  MLN_CAMERA_DELTA_PITCH = 1U << 3U,
  MLN_CAMERA_DELTA_ANCHOR = 1U << 4U,
} mln_camera_delta_field;

/** A set of mln_camera_delta_field bits. */
typedef uint32_t mln_camera_delta_fields;

/** A change to the camera from where it is now. */
typedef struct mln_camera_delta {
  uint32_t size;
  mln_camera_delta_fields fields;
  /** Moves the map's content this far on the screen, as a drag does. */
  mln_screen_point offset
    MLN_BINDING("mask=fields;bit=MLN_CAMERA_DELTA_OFFSET");
  /** Multiplies the map's scale. 2 zooms in by one level. */
  double scale MLN_BINDING("mask=fields;bit=MLN_CAMERA_DELTA_SCALE");
  /** Degrees to add to the bearing. */
  double bearing MLN_BINDING("mask=fields;bit=MLN_CAMERA_DELTA_BEARING");
  /** Degrees to add to the pitch. */
  double pitch MLN_BINDING("mask=fields;bit=MLN_CAMERA_DELTA_PITCH");
  /**
   * The screen point that `scale`, `bearing`, and `pitch` keep in place. It
   * needs one of them, and it combines with `offset` only in a delta without
   * a duration.
   */
  mln_screen_point anchor
    MLN_BINDING("mask=fields;bit=MLN_CAMERA_DELTA_ANCHOR");
  mln_animation_options animation;
} mln_camera_delta;

/**
 * A camera change for mln_map_update_camera().
 *
 * A jump uses only the end handler of `animation`, and the handler runs as
 * soon as the camera moves.
 */
typedef struct mln_camera_update {
  uint32_t size;
  mln_camera_update_mode mode;
  mln_camera_options camera;
  mln_animation_options animation;
} mln_camera_update;

/**
 * Options for finding the camera that fits an area.
 *
 * The area fits inside a frame: the map's visible area, the view less the
 * viewport's padding, less `margin`. The camera's center draws at its focal
 * point, the camera's focus of the way across the visible area. Its center
 * is `center`, or else the one that puts the area's middle there: on the
 * flat map, the middle of the box around the area as the fitted camera draws
 * it, and on the globe the area's middle on the ground, which is the center
 * of bounds, or for other locations the middle of the box around them on a
 * map that draws each at its distance and direction from their average.
 *
 * The flat map's fit centers the area's picture on the focal point, not in
 * the frame, so that at any tilt `focus` says where the area goes and
 * `margin` only how much room it keeps: with the focal point in the frame's
 * middle the area fills the frame, and with it elsewhere the area reaches the
 * frame's edge on the nearer side. On the globe, a tilted camera draws the
 * nearer half of the area larger and the planet curves away, so there the
 * area can reach one edge of the frame and leave room at the opposite one
 * wherever the focal point is. A tilted camera that the map's lowest zoom
 * stops has the center of the one that would fit the area, and draws the
 * area's middle off the focal point.
 */
typedef struct mln_camera_fit_options {
  uint32_t size;
  mln_camera_fit_option_fields fields;
  /**
   * Space to leave between the area and each edge of the visible area, 0 by
   * default. It doesn't move the focal point: a fit meant to center the area
   * in a frame off the visible area's middle sets `focus` to the frame's
   * middle.
   */
  mln_edge_insets margin
    MLN_BINDING("mask=fields;bit=MLN_CAMERA_FIT_OPTION_MARGIN");
  /**
   * Where the camera's center draws in the visible area, as in
   * mln_camera_options. Without it, the map's.
   */
  mln_focus focus MLN_BINDING("mask=fields;bit=MLN_CAMERA_FIT_OPTION_FOCUS");
  /**
   * The camera's center, which the area fits around, as a navigation camera
   * follows its location with the route ahead in view. Without it, the
   * center that puts the area's middle at the focal point.
   */
  mln_lat_lng center
    MLN_BINDING("mask=fields;bit=MLN_CAMERA_FIT_OPTION_CENTER");
  /**
   * The rotation from north, in degrees clockwise. In a registered
   * projection, the rotation is from the projection's y axis, which needn't
   * point north. Without it, the map's.
   */
  double bearing MLN_BINDING("mask=fields;bit=MLN_CAMERA_FIT_OPTION_BEARING");
  /** The tilt toward the horizon, in degrees. Without it, the map's. */
  double pitch MLN_BINDING("mask=fields;bit=MLN_CAMERA_FIT_OPTION_PITCH");
  /**
   * The highest zoom that the fit may choose, as for an area too small to
   * fill the view. Without it, the map's maximum zoom.
   */
  double max_zoom MLN_BINDING("mask=fields;bit=MLN_CAMERA_FIT_OPTION_MAX_ZOOM");
} mln_camera_fit_options;

/**
 * A camera change that fits an area, for mln_map_fit_camera().
 *
 * Animations of the focus that `fit` doesn't set keep running. So do those of
 * the bearing and pitch, unless the change's center stops them, as
 * MLN_CAMERA_TRANSITION_OUTCOME_REPLACED describes. A jump uses only the end
 * handler of `animation`, as in mln_camera_update.
 */
typedef struct mln_camera_fit_update {
  uint32_t size;
  mln_camera_update_mode mode;
  mln_camera_fit_options fit;
  mln_animation_options animation;
} mln_camera_fit_update;

/** A vector in three dimensions. */
typedef struct mln_vec3 {
  double x;
  double y;
  double z;
} mln_vec3;

/** A rotation, as a quaternion. */
typedef struct mln_quaternion {
  double x;
  double y;
  double z;
  double w;
} mln_quaternion;

/** The camera's position and orientation in three dimensions. */
typedef struct mln_free_camera_options {
  uint32_t size;
  mln_free_camera_option_fields fields;
  /**
   * The camera's position in the map's world, which is 1 wide: (0, 0) is its
   * northwest corner and (1, 1) its southeast corner. `z` is the altitude in
   * the same units.
   *
   * On a Mercator map these are Web Mercator units. When the map's style
   * projection is a registered one, such as `identity`, they are that
   * projection's, as a frame's world coordinates are: (0, 0) is the top-left
   * corner of its tile 0/0/0, (1, 1) is its bottom-right corner, and `z`
   * counts the projection's units as meters.
   */
  mln_vec3 position
    MLN_BINDING("mask=fields;bit=MLN_FREE_CAMERA_OPTION_POSITION");
  /**
   * The camera's rotation from looking straight down with north at the top of
   * the screen.
   */
  mln_quaternion orientation
    MLN_BINDING("mask=fields;bit=MLN_FREE_CAMERA_OPTION_ORIENTATION");
} mln_free_camera_options;

/**
 * A map camera's whole position and orientation in three dimensions.
 *
 * Its members mean the same as those of mln_free_camera_options.
 */
typedef struct mln_free_camera {
  mln_vec3 position;
  mln_quaternion orientation;
} mln_free_camera;

/** The type of an mln_feature_id. */
typedef enum mln_feature_id_type : uint32_t {
  MLN_FEATURE_ID_TYPE_STRING = 1,
  MLN_FEATURE_ID_TYPE_UINT = 2,
  MLN_FEATURE_ID_TYPE_INT = 3,
  MLN_FEATURE_ID_TYPE_DOUBLE = 4,
} mln_feature_id_type;

/** The string or number of an mln_feature_id. */
typedef union mln_feature_id_data {
  mln_buffer_view string_value
    MLN_BINDING("variant=MLN_FEATURE_ID_TYPE_STRING");
  uint64_t uint_value MLN_BINDING("variant=MLN_FEATURE_ID_TYPE_UINT");
  int64_t int_value MLN_BINDING("variant=MLN_FEATURE_ID_TYPE_INT");
  /** A finite number. */
  double double_value MLN_BINDING("variant=MLN_FEATURE_ID_TYPE_DOUBLE");
} mln_feature_id_data;

/**
 * The ID of a feature in a source, as the source's data gives it.
 *
 * The map compares feature IDs as text. A number names the same feature as
 * the string of its shortest decimal form, so 7, 7.0, and "7" name one
 * feature.
 */
typedef struct mln_feature_id {
  mln_feature_id_type type;
  mln_feature_id_data data MLN_BINDING("tag=type");
} mln_feature_id;

/** The fields that mln_feature_state_selector sets. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_feature_state_selector_field : uint32_t {
  MLN_FEATURE_STATE_SELECTOR_FEATURE_ID = 1U << 0U,
} mln_feature_state_selector_field;

/** A set of mln_feature_state_selector_field bits. */
typedef uint32_t mln_feature_state_selector_fields;

/** The features whose state to set, read, or remove. */
typedef struct mln_feature_state_selector {
  uint32_t size;
  mln_feature_state_selector_fields fields;
  mln_buffer_view source_id MLN_BINDING("required=true");
  /** The source layer, for a vector source. Empty for other sources. */
  mln_buffer_view source_layer_id;
  /**
   * The feature's ID. Setting or reading state needs it. Without it,
   * mln_map_remove_feature_state() removes the state of every feature in the
   * source layer.
   */
  mln_feature_id feature_id
    MLN_BINDING("mask=fields;bit=MLN_FEATURE_STATE_SELECTOR_FEATURE_ID");
  /**
   * The one key that mln_map_remove_feature_state() removes. It needs
   * `feature_id`. Empty removes every key.
   */
  mln_buffer_view state_key;
} mln_feature_state_selector;

/** A rectangle of coordinates, from its southwest to its northeast corner. */
typedef struct mln_lat_lng_bounds {
  mln_lat_lng southwest;
  mln_lat_lng northeast;
} mln_lat_lng_bounds;

/** The kind of an mln_camera_fit_area. */
typedef enum mln_camera_fit_area_kind : uint32_t {
  MLN_CAMERA_FIT_AREA_KIND_BOUNDS = 1,
  MLN_CAMERA_FIT_AREA_KIND_COORDINATES = 2,
  MLN_CAMERA_FIT_AREA_KIND_GEOMETRY_JSON = 3,
} mln_camera_fit_area_kind;

/** Coordinates that a camera fits around. */
typedef struct mln_camera_fit_coordinates {
  /** At least one coordinate. */
  const mln_lat_lng* coordinates MLN_BINDING("length=coordinate_count");
  size_t coordinate_count;
} mln_camera_fit_coordinates;

/** The bounds, coordinates, or geometry of each kind of area to fit. */
typedef union mln_camera_fit_area_data {
  mln_lat_lng_bounds bounds
    MLN_BINDING("variant=MLN_CAMERA_FIT_AREA_KIND_BOUNDS");
  mln_camera_fit_coordinates coordinates
    MLN_BINDING("variant=MLN_CAMERA_FIT_AREA_KIND_COORDINATES");
  /**
   * A GeoJSON geometry object with at least one coordinate, not a feature.
   */
  mln_json_value geometry_json
    MLN_BINDING("variant=MLN_CAMERA_FIT_AREA_KIND_GEOMETRY_JSON");
} mln_camera_fit_area_data;

/**
 * An area for a camera to fit, for mln_map_camera_for_area() and
 * mln_map_fit_camera().
 */
typedef struct mln_camera_fit_area {
  uint32_t size;
  mln_camera_fit_area_kind kind MLN_BINDING("required=true");
  mln_camera_fit_area_data data MLN_BINDING("tag=kind");
} mln_camera_fit_area;

/** How pan, fling, and anchored zoom gestures move the camera on a globe. */
typedef enum mln_globe_pan_mode : uint32_t {
  /**
   * Holds the camera's bearing fixed while panning and zooming, stopping at
   * the poles.
   */
  MLN_GLOBE_PAN_MODE_TURNTABLE = 0,
  /**
   * Turns the planet freely in 3D like a trackball, turning the bearing with
   * the planet and crossing the poles when the bearing limit allows free
   * bearing at the current zoom.
   */
  MLN_GLOBE_PAN_MODE_TRACKBALL = 1,
} mln_globe_pan_mode;

/** How a map's maximum pitch varies with zoom. */
typedef enum mln_pitch_limit_kind : uint32_t {
  /** Keeps one ceiling at every zoom level. */
  MLN_PITCH_LIMIT_KIND_FIXED = 0,
  /**
   * Holds `low_pitch` at `low_zoom` and below, `high_pitch` at `high_zoom` and
   * above, and interpolates between them along `curve`.
   */
  MLN_PITCH_LIMIT_KIND_CURVE = 1,
} mln_pitch_limit_kind;

/**
 * Parameters of a zoom-curved pitch ceiling.
 *
 * `low_zoom` and `high_zoom` are ground zooms: the Web Mercator zoom that shows
 * the equator at the scale the camera shows its ground. In a registered
 * projection, that is its zoom shifted by the ratio of the Earth's
 * circumference to the width of its zoom 0 world in the meters it declares.
 */
typedef struct mln_pitch_limit_curve {
  double low_zoom;
  double high_zoom;
  /** The pitch ceiling at `low_zoom` and below, in degrees. */
  double low_pitch;
  /** The pitch ceiling at `high_zoom` and above, in degrees. */
  double high_pitch;
  /** Cubic Bézier curve from (0, 0) to (1, 1) over zoom progress. */
  mln_unit_bezier curve;
} mln_pitch_limit_curve;

/** Parameters of each kind of pitch limit. */
typedef union mln_pitch_limit_data {
  /** The pitch ceiling at every zoom level, in degrees. */
  double fixed MLN_BINDING("variant=MLN_PITCH_LIMIT_KIND_FIXED");
  mln_pitch_limit_curve curve MLN_BINDING("variant=MLN_PITCH_LIMIT_KIND_CURVE");
} mln_pitch_limit_data;

/**
 * Maximum pitch ceiling for a map's camera.
 *
 * A zeroed value is a fixed ceiling of 0 degrees.
 */
typedef struct mln_pitch_limit {
  mln_pitch_limit_kind kind;
  mln_pitch_limit_data data MLN_BINDING("tag=kind");
} mln_pitch_limit;

/** How a map constrains camera bearing. */
typedef enum mln_bearing_limit_kind : uint32_t {
  /** Bearing is unconstrained at every zoom level. */
  MLN_BEARING_LIMIT_KIND_FREE = 0,
  /** Bearing is locked to one angle at every zoom level. */
  MLN_BEARING_LIMIT_KIND_LOCKED = 1,
  /** Bearing is free at high zoom and locked below `min_zoom`. */
  MLN_BEARING_LIMIT_KIND_LOCKED_BELOW = 2,
} mln_bearing_limit_kind;

/** Parameters of a zoom-gated bearing lock. */
typedef struct mln_bearing_limit_locked_below {
  /**
   * Ground zoom below which bearing locks to `bearing`, as
   * `mln_pitch_limit_curve` defines it.
   */
  double min_zoom;
  /** The locked bearing, in degrees clockwise from north. */
  double bearing;
} mln_bearing_limit_locked_below;

/** Parameters of each kind of bearing limit. */
typedef union mln_bearing_limit_data {
  /** The locked bearing, in degrees clockwise from north. */
  double locked MLN_BINDING("variant=MLN_BEARING_LIMIT_KIND_LOCKED");
  mln_bearing_limit_locked_below locked_below
    MLN_BINDING("variant=MLN_BEARING_LIMIT_KIND_LOCKED_BELOW");
} mln_bearing_limit_data;

/**
 * Bearing constraint for a map's camera.
 *
 * A zeroed value is unconstrained.
 */
typedef struct mln_bearing_limit {
  mln_bearing_limit_kind kind;
  mln_bearing_limit_data data
    MLN_BINDING("tag=kind;empty_variant=MLN_BEARING_LIMIT_KIND_FREE");
} mln_bearing_limit;

/**
 * Interactive rubber-band and spring-back parameters for a single camera axis.
 *
 * Setting `max_overscroll` to `0` (including zero-initializing the struct)
 * disables elasticity on that axis so interactive gestures stop hard at the
 * resting limit.
 */
typedef struct mln_axis_elasticity {
  /**
   * Asymptotic maximum overscroll past a resting limit: zoom levels for zoom,
   * degrees for pitch and bearing. `0` disables elasticity on this axis.
   */
  double max_overscroll;
  /**
   * Initial rubber-band slope at the resting limit, in `(0, 1]`. Lower values
   * feel stiffer.
   */
  double resistance;
  /** Natural period of the return spring, in milliseconds. */
  uint64_t response_ms;
  /**
   * Damping ratio of the return spring (`1.0` = critically damped,
   * `< 1.0` = underdamped, `> 1.0` = overdamped).
   */
  double damping_ratio;
} mln_axis_elasticity;

/**
 * Interactive rubber-band and spring-back configuration for zoom, pitch,
 * locked bearing, and 2D pan/bounds limits (zoom in zoom levels; pitch and
 * bearing in degrees; pan in logical pixels).
 *
 * A zeroed value disables elasticity on every axis.
 */
typedef struct mln_camera_elasticity {
  mln_axis_elasticity zoom;
  mln_axis_elasticity pitch;
  mln_axis_elasticity bearing;
  mln_axis_elasticity pan;
} mln_camera_elasticity;

/**
 * Preferred stops every `spacing` from `offset`, in zoom levels or degrees,
 * with optional mid-gesture magnetic resistance and post-glide settling.
 * Bearing stops lie within one turn from `offset`. An all-zero struct disables
 * both resistance and snapping.
 *
 * Otherwise all fields must be finite, with positive `spacing`, non-negative
 * `width`, `strength` in [0, 1], non-negative `snap_tolerance`, and
 * non-negative `snap_duration_ms` (zero settles without easing). Setting
 * `width` or `strength` to 0 disables resistance; setting `snap_tolerance` to
 * 0 disables snapping, while preserving the other fields. Snaps apply only to
 * axes that the gesture changed.
 */
typedef struct mln_axis_detent {
  /** Positive distance between stops. */
  double spacing;
  double offset;
  /** Non-negative half-width of the resistance well on each side of a stop. */
  double width;
  /** Fraction of motion absorbed at a stop, from 0 to 1. */
  double strength;
  /** Non-negative post-glide capture distance around each stop. */
  double snap_tolerance;
  /** Non-negative settle duration in milliseconds; zero settles at once. */
  double snap_duration_ms;
} mln_axis_detent;

/**
 * Preferred stops per axis. By default only bearing has a detent: magnetic
 * resistance within 12 degrees of north at strength 0.5, and post-glide snap
 * within 7 degrees of north over 300 ms. A zeroed value disables detents on
 * every axis.
 */
typedef struct mln_camera_detents {
  mln_axis_detent zoom;
  mln_axis_detent bearing;
  mln_axis_detent pitch;
} mln_camera_detents;

/** The most notch grids on one axis. */
#define MLN_CAMERA_AXIS_NOTCH_CAPACITY 8

/**
 * Feedback points every `spacing` from `offset`, in zoom levels or degrees.
 * Bearing points lie within one turn from the offset.
 */
typedef struct mln_axis_notch {
  /** Positive distance between points. */
  double spacing;
  double offset;
  /** The host's identifier for the feedback to play. */
  uint32_t kind;
} mln_axis_notch;

/** Feedback on one axis. When several points coincide, the first wins. */
typedef struct mln_axis_notches {
  size_t notch_count;
  mln_axis_notch notches[MLN_CAMERA_AXIS_NOTCH_CAPACITY] MLN_BINDING(
    "length=notch_count"
  );
} mln_axis_notches;

/** Feedback grids per axis. By default only north reports, with kind 0. */
typedef struct mln_camera_notches {
  mln_axis_notches zoom;
  mln_axis_notches bearing;
  mln_axis_notches pitch;
} mln_camera_notches;

/** How an axis's glide unfolds from its release speed. */
typedef enum mln_momentum_model : uint32_t {
  /** Disables gliding after release on this axis. */
  MLN_MOMENTUM_MODEL_NONE = 0,
  /**
   * The speed halves every `half_life_ms`, until it drops to `stop_speed`.
   * UIScrollView's normal deceleration is a half-life of 346 ms, and its fast
   * deceleration 69 ms.
   */
  MLN_MOMENTUM_MODEL_FRICTION = 1,
  /**
   * The glide lasts `duration_ms` × (speed / `reference_speed`) to the power
   * of `duration_exponent`, and follows `easing`, starting at the release
   * speed.
   */
  MLN_MOMENTUM_MODEL_CURVE = 2,
} mln_momentum_model;

/** Parameters of a friction glide. */
typedef struct mln_momentum_friction {
  /** Positive. */
  double half_life_ms;
  /** Positive speed at which the glide ends, in the axis's unit per second. */
  double stop_speed;
} mln_momentum_friction;

/** Parameters of a curve glide (such as Android's OverScroller fling). */
typedef struct mln_momentum_curve {
  /** Positive speed that lasts `duration_ms`. */
  double reference_speed;
  /** Positive duration at `reference_speed`, in milliseconds. */
  double duration_ms;
  /** Finite and above -1; controls how duration grows with release speed. */
  double duration_exponent;
  /**
   * Share of the glide covered over the share of its duration. Control points
   * are in [0, 1], with `x1` and `y1` above 0.
   */
  mln_unit_bezier easing;
} mln_momentum_curve;

/** Parameters of each momentum decay model. */
typedef union mln_momentum_model_data {
  mln_momentum_friction friction
    MLN_BINDING("variant=MLN_MOMENTUM_MODEL_FRICTION");
  mln_momentum_curve curve MLN_BINDING("variant=MLN_MOMENTUM_MODEL_CURVE");
} mln_momentum_model_data;

/**
 * How one axis glides after a gesture releases, in the axis's unit: logical
 * pixels for pan, zoom levels for zoom, and degrees for bearing and pitch,
 * with speeds per second.
 *
 * When `model` is MLN_MOMENTUM_MODEL_NONE (including a zeroed struct), gliding
 * is disabled on this axis and `data`, `min_speed`, `max_speed`, and
 * `max_distance` are ignored and need not be initialized.
 */
typedef struct mln_axis_momentum {
  mln_momentum_model model;
  mln_momentum_model_data data
    MLN_BINDING("tag=model;empty_variant=MLN_MOMENTUM_MODEL_NONE");
  /** A slower release doesn't glide. Finite and not negative. */
  double min_speed;
  /** A faster release counts as this speed. Positive; may be infinite. */
  double max_speed;
  /**
   * The farthest the axis glides. Positive; may be infinite.
   */
  double max_distance;
} mln_axis_momentum;

/**
 * Post-release glide rules per axis. By default every axis uses friction with
 * a 140 ms half-life, a minimum speed of 0, and no maximum speed or distance
 * (INFINITY), with these per-axis defaults:
 *
 * - Pan stops at 10 logical pixels per second, needs a release of at least
 *   200, and caps release speed at 10000.
 * - Zoom stops at 0.01 levels per second and glides at most 2.5 levels.
 * - Bearing stops at 1 degree per second and needs a release of at least 60.
 * - Pitch stops at 1 degree per second and needs a release of at least 5.
 *
 * A zeroed value disables gliding on every axis.
 */
typedef struct mln_camera_momentum {
  mln_axis_momentum pan;
  mln_axis_momentum zoom;
  mln_axis_momentum bearing;
  mln_axis_momentum pitch;
} mln_camera_momentum;

/**
 * The map's camera limits, elasticity, detents, notches, and momentum.
 *
 * Its members mean the same as those of mln_map_options.
 */
typedef struct mln_camera_settings {
  /**
   * The area that the camera's center stays within. When `unbounded` is true,
   * it covers the whole world.
   */
  mln_lat_lng_bounds bounds;
  /** Whether no area limits the camera's center. */
  bool unbounded;
  mln_constrain_mode constrain_mode;
  double min_zoom;
  double max_zoom;
  /** The lowest pitch, in degrees. */
  double min_pitch;
  /** The highest pitch ceiling, fixed or curved with zoom. */
  mln_pitch_limit max_pitch;
  /** Bearing constraint. */
  mln_bearing_limit bearing;
  /** How pan, fling, and anchored zoom move the camera on a globe. */
  mln_globe_pan_mode globe_pan_mode;
  /** Interactive rubber-band and spring-back parameters. */
  mln_camera_elasticity elasticity;
  /** Preferred stops per axis: mid-gesture resistance and post-glide snaps. */
  mln_camera_detents detents;
  mln_camera_notches notches;
  mln_camera_momentum momentum;
} mln_camera_settings;

/** The area that an offline region covers. */
typedef union mln_offline_region_shape {
  mln_lat_lng_bounds bounds
    MLN_BINDING("variant=MLN_OFFLINE_REGION_DEFINITION_TILE_PYRAMID");
  /** A GeoJSON geometry object with at least one coordinate. */
  mln_json_value geometry
    MLN_BINDING("variant=MLN_OFFLINE_REGION_DEFINITION_GEOMETRY");
} mln_offline_region_shape;

/** The area, zoom range, and style that an offline region covers. */
typedef struct mln_offline_region_definition {
  uint32_t size;
  /**
   * The style whose resources the region holds. Maps use the region when they
   * load the same style URL.
   */
  mln_buffer_view style_url;
  double min_zoom;
  /** INFINITY covers every zoom level that the style's sources have. */
  double max_zoom;
  /** The pixel ratio of the images to download, such as 2 for dense screens. */
  float pixel_ratio;
  /** Whether the region holds the glyphs of CJK ideographs. */
  bool include_ideographs;
  mln_offline_region_definition_type type;
  mln_offline_region_shape shape MLN_BINDING("tag=type");
} mln_offline_region_definition;

/** An offline region in the runtime's cache file. */
typedef struct mln_offline_region_info {
  mln_offline_region_id id;
  mln_offline_region_definition definition;
  const uint8_t* metadata MLN_BINDING("length=metadata_size;encoding=bytes");
  size_t metadata_size;
} mln_offline_region_info;

/** The fields that mln_offline_region_expiry sets. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_offline_region_expiry_field : uint32_t {
  MLN_OFFLINE_REGION_EXPIRY_STALE_AFTER = 1U << 0U,
  MLN_OFFLINE_REGION_EXPIRY_USABLE_OFFLINE_UNTIL = 1U << 1U,
} mln_offline_region_expiry_field;

/** A set of mln_offline_region_expiry_field bits. */
typedef uint32_t mln_offline_region_expiry_fields;

/** How long the resources that an offline region holds stay usable. */
typedef struct mln_offline_region_expiry {
  mln_offline_region_expiry_fields fields;
  /**
   * When the first of the region's resources goes stale, which may have
   * passed. Maps show a stale resource while they check it with the server,
   * unless it must be checked first, and the region's download refreshes it.
   * Without it, no resource ever goes stale.
   */
  int64_t stale_after_unix_ms
    MLN_BINDING("mask=fields;bit=MLN_OFFLINE_REGION_EXPIRY_STALE_AFTER");
  /**
   * When the first of the region's resources that the server requires
   * checking once stale stops being usable without the server, which may have
   * passed. Refresh the region before then to keep all of it usable offline.
   * Without it, every resource stays usable offline.
   */
  int64_t usable_offline_until_unix_ms MLN_BINDING(
    "mask=fields;bit=MLN_OFFLINE_REGION_EXPIRY_USABLE_OFFLINE_UNTIL"
  );
  /** The resources that are stale now, tiles included. */
  uint64_t stale_resource_count;
  /** The stale resources that maps can't use now without the server. */
  uint64_t unusable_resource_count;
} mln_offline_region_expiry;

/**
 * Creates an offline region in the runtime's cache file.
 *
 * `metadata` holds any bytes to store with the region, such as its name. The
 * region doesn't download until mln_runtime_update_offline_region() makes its
 * download active.
 *
 * Returns:
 * - MLN_STATUS_UNSUPPORTED in a browser, where the runtime has no cache file.
 */
MLN_BINDING("execution=operation;result=mln_offline_region_info")
MLN_API mln_status mln_runtime_create_offline_region(
  mln_runtime runtime, const mln_offline_region_definition* definition,
  const uint8_t* metadata MLN_BINDING("length=metadata_size;encoding=bytes"),
  size_t metadata_size, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Lists the offline regions in the runtime's cache file.
 *
 * Returns:
 * - MLN_STATUS_UNSUPPORTED in a browser, where the runtime has no cache file.
 */
MLN_BINDING("execution=query;result=mln_offline_region_info;shape=array")
MLN_API mln_status mln_runtime_list_offline_regions(
  mln_runtime runtime, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Copies the offline regions of another cache file into the runtime's cache
 * file.
 *
 * A region whose definition and metadata match one that the runtime's file
 * already has isn't copied again. The result lists the runtime's copy of each
 * region in the other file.
 *
 * Returns:
 * - MLN_STATUS_INVALID_ARGUMENT when `side_database_path` isn't a readable
 *   database file.
 * - MLN_STATUS_UNSUPPORTED in a browser, where the runtime has no cache file.
 */
MLN_BINDING("execution=operation;result=mln_offline_region_info;shape=array")
MLN_API mln_status mln_runtime_merge_offline_regions(
  mln_runtime runtime, mln_buffer_view side_database_path,
  const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/** The fields that mln_offline_region_update sets. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_offline_region_update_field : uint32_t {
  MLN_OFFLINE_REGION_UPDATE_METADATA = 1U << 0U,
  MLN_OFFLINE_REGION_UPDATE_DOWNLOAD_STATE = 1U << 1U,
  MLN_OFFLINE_REGION_UPDATE_OBSERVED_EVENTS = 1U << 2U,
} mln_offline_region_update_field;

/** A set of mln_offline_region_update_field bits. */
typedef uint32_t mln_offline_region_update_fields;

/** Changes to an offline region, for mln_runtime_update_offline_region(). */
typedef struct mln_offline_region_update {
  uint32_t size;
  mln_offline_region_update_fields fields;
  /** Bytes that replace the region's metadata. */
  const uint8_t* metadata MLN_BINDING(
    "length=metadata_size;encoding=bytes;mask=fields;"
    "bit=MLN_OFFLINE_REGION_UPDATE_METADATA"
  );
  size_t metadata_size;
  /**
   * Starts or pauses the region's download. A download fetches the resources
   * that the region lacks, and checks those that are stale with the server,
   * keeping each stored copy until its refresh arrives. Setting the state that
   * the download already has does nothing. A download stops when the runtime
   * closes.
   */
  mln_offline_region_download_state download_state
    MLN_BINDING("mask=fields;bit=MLN_OFFLINE_REGION_UPDATE_DOWNLOAD_STATE");
  /**
   * The events that the runtime reports about the region's download, bits of
   * MLN_RUNTIME_EVENT_FLAG_ALL_RUNTIME_EVENTS. They replace the region's
   * previous selection, and MLN_RUNTIME_EVENT_FLAG_NONE stops the region's
   * events.
   */
  mln_runtime_event_flags observed_events
    MLN_BINDING("mask=fields;bit=MLN_OFFLINE_REGION_UPDATE_OBSERVED_EVENTS");
} mln_offline_region_update;

/**
 * Changes the offline region `region_id`, and reads it back.
 *
 * Settings that `update` doesn't set keep their current values.
 *
 * Returns:
 * - MLN_STATUS_UNSUPPORTED in a browser, where the runtime has no cache file.
 *
 * Completes with:
 * - MLN_STATUS_NOT_FOUND, changing nothing, when the cache file has no region
 *   `region_id`.
 */
MLN_BINDING("execution=operation;result=mln_offline_region_info")
MLN_API mln_status mln_runtime_update_offline_region(
  mln_runtime runtime, mln_offline_region_id region_id,
  const mln_offline_region_update* update, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Reads the download progress of the offline region `region_id`.
 *
 * While the download is active, the counts cover what it has visited. Once it's
 * inactive, they cover every resource the region holds, including those that
 * only earlier versions of its style listed, so the completed counts can exceed
 * the required counts.
 *
 * Returns:
 * - MLN_STATUS_UNSUPPORTED in a browser, where the runtime has no cache file.
 *
 * Completes with:
 * - MLN_STATUS_NOT_FOUND when the cache file has no region `region_id`.
 */
MLN_BINDING("execution=query;result=mln_offline_region_status")
MLN_API mln_status mln_runtime_get_offline_region_status(
  mln_runtime runtime, mln_offline_region_id region_id,
  const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Reads how long the resources of the offline region `region_id` stay usable.
 *
 * Returns:
 * - MLN_STATUS_UNSUPPORTED in a browser, where the runtime has no cache file.
 *
 * Completes with:
 * - MLN_STATUS_NOT_FOUND when the cache file has no region `region_id`.
 */
MLN_BINDING("execution=query;result=mln_offline_region_expiry")
MLN_API mln_status mln_runtime_get_offline_region_expiry(
  mln_runtime runtime, mln_offline_region_id region_id,
  const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Makes each resource of the offline region `region_id` stale, so maps check
 * it with the server when they next use it.
 *
 * The region keeps its resources, and maps show them while they check them,
 * except those that the server requires checking first. Starting the region's
 * download again checks every resource with the server. If the style or a
 * TileJSON document is then missing or invalid, the download reports an
 * offline region response error and goes on from the stored copy. Resources
 * that the current style no longer lists stay in the region until it's
 * deleted.
 *
 * Returns:
 * - MLN_STATUS_UNSUPPORTED in a browser, where the runtime has no cache file.
 *
 * Completes with:
 * - MLN_STATUS_NOT_FOUND when the cache file has no region `region_id`.
 */
MLN_BINDING("execution=operation")
MLN_API mln_status mln_runtime_invalidate_offline_region(
  mln_runtime runtime, mln_offline_region_id region_id,
  const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Deletes the offline region `region_id` from the runtime's cache file.
 *
 * Returns:
 * - MLN_STATUS_UNSUPPORTED in a browser, where the runtime has no cache file.
 *
 * Completes with:
 * - MLN_STATUS_NOT_FOUND when the cache file has no region `region_id`.
 */
MLN_BINDING("execution=operation")
MLN_API mln_status mln_runtime_delete_offline_region(
  mln_runtime runtime, mln_offline_region_id region_id,
  const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/** How the camera projects the 3D scene onto the screen. */
typedef enum mln_camera_projection_kind : uint32_t {
  /** Standard perspective projection. */
  MLN_CAMERA_PROJECTION_KIND_PERSPECTIVE = 0,
  /** Oblique parallel height projection. */
  MLN_CAMERA_PROJECTION_KIND_OBLIQUE = 1,
} mln_camera_projection_kind;

/** Parameters of an oblique camera projection. */
typedef struct mln_oblique_projection {
  /**
   * Screen pixels that a point shifts per pixel of its height at camera
   * center, with x right and y down (so (0, -1) draws heights straight up).
   * Applies to the planar part of the view; spherical globe rendering always
   * uses perspective.
   */
  mln_screen_point height_offset;
} mln_oblique_projection;

/** Parameters of each kind of camera projection. */
typedef union mln_camera_projection_data {
  mln_oblique_projection oblique
    MLN_BINDING("variant=MLN_CAMERA_PROJECTION_KIND_OBLIQUE");
} mln_camera_projection_data;

/**
 * How the camera projects the 3D scene onto the screen.
 *
 * A zeroed value is perspective.
 */
typedef struct mln_camera_projection {
  mln_camera_projection_kind kind;
  mln_camera_projection_data data MLN_BINDING(
    "tag=kind;empty_variant=MLN_CAMERA_PROJECTION_KIND_PERSPECTIVE"
  );
} mln_camera_projection;

/**
 * A map's whole viewport.
 *
 * Its members mean the same as those of mln_map_options.
 */
typedef struct mln_map_viewport {
  mln_edge_insets padding;
  mln_north_orientation north_orientation;
  mln_edge_insets frustum_offset;
  bool center_clamped_to_ground;
  mln_camera_projection camera_projection;
} mln_map_viewport;

/** Maximum byte length of a projection name, including its NUL terminator. */
#define MLN_PROJECTION_NAME_CAPACITY 128u

/**
 * A style's evaluated map projection at one zoom: `from` turning into `to`,
 * matching the style spec's `[from, to, transition]`.
 *
 * Each name is UTF-8 and NUL-terminated, such as `"mercator"`,
 * `"vertical-perspective"`, `"identity"`, or `"EPSG:3413"`. An empty name
 * means `"mercator"`, so a zeroed definition is Mercator.
 */
typedef struct mln_projection_definition {
  char from[MLN_PROJECTION_NAME_CAPACITY];
  char to[MLN_PROJECTION_NAME_CAPACITY];
  /**
   * How far `from` has turned into `to`, from 0 to 1. Ignored when `from`
   * equals `to`. A value outside that range holds at the nearer end.
   */
  double transition;
} mln_projection_definition;

/** One view of a map: its camera, size, viewport, and map projection. */
typedef struct mln_map_view {
  uint32_t size;
  mln_camera camera;
  mln_logical_extent extent;
  mln_map_viewport viewport;
  /** The style's evaluated projection at the camera's zoom. */
  mln_projection_definition projection;
} mln_map_view;

/** A vector in four dimensions, such as a point in homogeneous coordinates. */
typedef struct mln_vec4 {
  double x;
  double y;
  double z;
  double w;
} mln_vec4;

/**
 * A 4×4 matrix, by its columns: it takes a vector to `x` times the vector's x,
 * plus `y` times its y, `z` times its z, and `w` times its w. In memory it is
 * 16 doubles in column-major order, as OpenGL, Metal, Vulkan, and WebGPU
 * shaders take a matrix.
 */
typedef struct mln_mat4 {
  mln_vec4 x;
  mln_vec4 y;
  mln_vec4 z;
  mln_vec4 w;
} mln_mat4;

/** How a graphics API's clip space holds depth. */
typedef enum mln_clip_depth_range : uint32_t {
  /**
   * Clip z runs from 0 to w, as in Metal, Vulkan, WebGPU, Direct3D, and
   * OpenGL with `glClipControl(GL_LOWER_LEFT, GL_ZERO_TO_ONE)`.
   */
  MLN_CLIP_DEPTH_RANGE_ZERO_TO_ONE = 1U,
  /** Clip z runs from -w to w, as in OpenGL by default. */
  MLN_CLIP_DEPTH_RANGE_NEGATIVE_ONE_TO_ONE = 2U,
} mln_clip_depth_range;

/**
 * Where a frame drew the map, and the depth that it wrote there.
 *
 * World coordinates are Web Mercator's. x runs from 0 at 180° west to 1 at
 * 180° east, and on past both into the copies of the world beside the first.
 * y runs from 0 at the north edge of the Mercator world, about 85.05° north, to
 * 1 at its south edge. z is the altitude in meters above sea level, at the
 * scale of the heights of the map's 3D layers, and the map draws its ground at
 * 0.
 *
 * When the frame drew the map in a registered projection, such as `identity`,
 * x and y are that projection's instead, and the world has no copies: (0, 0)
 * is the top-left corner of the projection's tile 0/0/0, and (1, 1) its
 * bottom-right corner. For `identity`, the tile spans -90° to 90° of longitude
 * and of latitude.
 *
 * `matrix` takes a world point to the clip coordinates where the frame drew
 * it, with the camera's focus, roll, field of view, and center altitude, and
 * the map's viewport. Clip y points up, as the map draws with OpenGL, Metal,
 * and WebGPU. The map negates clip y with Vulkan, so negate it there too. At
 * high zooms, single precision can't tell nearby world points apart: subtract
 * an origin near your geometry from its coordinates in double precision, and
 * fold the origin into the matrix, before you convert to float.
 *
 * Clip z follows `clip_depth_range`, the convention of the device's graphics
 * API. With the API's default depth range of 0 to 1, a fragment that you draw
 * through `matrix` gets the depth that the map's 3D layers, such as fill
 * extrusions, wrote at the same place: 0 at `near_distance` from the camera,
 * up to `far_depth` at `far_distance`. Depth-tested against the frame's depth,
 * your fragments hide behind the map's 3D layers where those stand in front of
 * them.
 *
 * The frame's depth starts at 1. The map's 3D layers write the depth of each of
 * their fragments. A 2D layer below every 3D layer of the style that draws
 * opaque fragments, such as an opaque fill, writes one depth over all of them,
 * wherever they are: the higher the layer, the lower its depth, and every one
 * between `far_depth` and 1. Backgrounds, translucent fragments, and the 2D
 * layers above a 3D layer, such as labels, write no depth. So what you draw
 * through `matrix`, even on the ground, lies in front of every 2D layer.
 *
 * While `globe` is true, the frame drew the map onto a globe, and its 2D layers
 * wrote no depth. `matrix` then is the map's Mercator one, which doesn't place
 * points on the globe.
 */
typedef struct mln_frame_transform {
  mln_mat4 matrix;
  mln_clip_depth_range clip_depth_range;
  /**
   * The distance from the camera to the plane where the depth that you get
   * through `matrix` is 0, along the camera's view. Like `far_distance`, it is
   * in pixels of the map at the camera's zoom, where the world is
   * 512 × 2^zoom pixels wide.
   */
  double near_distance;
  /** The distance to the plane where the depth is `far_depth`. */
  double far_distance;
  /** The depth at `far_distance`, below 1. */
  double far_depth;
  /**
   * Whether the frame drew the map as a globe, alone or blending into
   * Mercator.
   */
  bool globe;
} mln_frame_transform;

/**
 * All the settings for how a map picks the tiles to load.
 *
 * Its members mean the same as those of mln_map_options.
 */
typedef struct mln_map_tile_settings {
  uint32_t prefetch_zoom_delta;
  double lod_zoom_tolerance;
  double lod_zoom_shift;
} mln_map_tile_settings;

/** What a change to the map's padding keeps in place. */
typedef enum mln_padding_keep : uint32_t {
  /**
   * The center's location, which moves with the focal point, so what the
   * camera looks at stays in the middle of what the user can see, as when a
   * keyboard or a sheet opens.
   */
  MLN_PADDING_KEEP_CENTER = 0,
  /**
   * The picture at the new focal point: the location drawn there, over
   * terrain that clamps the center the ground drawn there, becomes the center
   * and stays where it is on the screen, as when a panel slides over a place
   * the user is looking at. An unpitched flat map keeps what it draws at the
   * center's height in place too; what draws above or below it, and the rest
   * of the picture in a pitched view or on the globe, shifts with the
   * perspective. Where the new focal point shows no location, as in the sky
   * of a pitched view or in the space around the globe, and while an animation
   * moves the center along its own path, as a flight does, the center stays
   * where it is.
   */
  MLN_PADDING_KEEP_PICTURE = 1,
} mln_padding_keep;

/** The fields that mln_map_options sets. */
typedef enum MLN_BINDING("kind=bitmask") mln_map_option_field : uint32_t {
  MLN_MAP_OPTION_PADDING = 1U << 0U,
  MLN_MAP_OPTION_PADDING_KEEP = 1U << 1U,
  MLN_MAP_OPTION_NORTH_ORIENTATION = 1U << 2U,
  MLN_MAP_OPTION_CONSTRAIN_MODE = 1U << 3U,
  MLN_MAP_OPTION_FRUSTUM_OFFSET = 1U << 4U,
  MLN_MAP_OPTION_CENTER_CLAMPED_TO_GROUND = 1U << 5U,
  MLN_MAP_OPTION_GLOBE_PAN_MODE = 1U << 6U,
  MLN_MAP_OPTION_PREFETCH_ZOOM_DELTA = 1U << 7U,
  MLN_MAP_OPTION_LOD_ZOOM_TOLERANCE = 1U << 8U,
  MLN_MAP_OPTION_LOD_ZOOM_SHIFT = 1U << 9U,
  MLN_MAP_OPTION_BOUNDS = 1U << 10U,
  /**
   * Removes the area that limits the camera's center. It can't be combined
   * with MLN_MAP_OPTION_BOUNDS.
   */
  MLN_MAP_OPTION_UNBOUNDED = 1U << 11U,
  MLN_MAP_OPTION_MIN_ZOOM = 1U << 12U,
  MLN_MAP_OPTION_MAX_ZOOM = 1U << 13U,
  MLN_MAP_OPTION_MIN_PITCH = 1U << 14U,
  MLN_MAP_OPTION_MAX_PITCH = 1U << 15U,
  MLN_MAP_OPTION_CAMERA_PROJECTION = 1U << 16U,
  MLN_MAP_OPTION_EVENT_MASK = 1U << 17U,
  MLN_MAP_OPTION_TRANSITION_EASING = 1U << 18U,
  MLN_MAP_OPTION_ENABLE_PLACEMENT_TRANSITIONS = 1U << 19U,
  MLN_MAP_OPTION_BEARING_LIMIT = 1U << 20U,
  MLN_MAP_OPTION_BOUNDS_ANIMATION = 1U << 21U,
  MLN_MAP_OPTION_ELASTICITY = 1U << 22U,
  MLN_MAP_OPTION_DETENTS = 1U << 23U,
  MLN_MAP_OPTION_NOTCHES = 1U << 24U,
  MLN_MAP_OPTION_MOMENTUM = 1U << 25U,
  MLN_MAP_OPTION_CLEAR_COLOR = 1U << 26U,
  MLN_MAP_OPTION_ANTIALIASING_SAMPLE_COUNT = 1U << 27U,
} mln_map_option_field;

/** A set of mln_map_option_field bits. */
typedef uint32_t mln_map_option_fields;

/**
 * Settings of a map, for mln_map_set_options(): how it orients, limits, and
 * projects its view, which tiles it loads, which events it reports, and how
 * its style's transitions run.
 *
 * The map loads each tile at a zoom of its own. A tile in the middle of the
 * view loads at the map's zoom. One that the view shows larger or smaller
 * than that, as a pitched view, a globe, and terrain do, can load at a finer
 * or a coarser zoom, which keeps the map sharp near the camera and loads fewer
 * tiles far from it. The `lod_` members set how readily the map does that.
 */
typedef struct mln_map_options {
  uint32_t size;
  mln_map_option_fields fields;
  /**
   * Insets from the map's edges that leave its visible area: the part of the
   * map that the app's layout, such as safe areas, bars, sheets, and the
   * keyboard, leaves uncovered. The camera's focus places its center in the
   * visible area, and fits and fly animations size themselves to it. A change
   * applies at once, as a resize does: running camera animations go on, unless
   * the map's bounds move the center. Each inset is finite and at least 0.
   */
  mln_edge_insets padding MLN_BINDING("mask=fields;bit=MLN_MAP_OPTION_PADDING");
  /**
   * What a change to `padding` keeps in place, MLN_PADDING_KEEP_CENTER
   * without it. It applies only to a change that sets `padding`.
   */
  mln_padding_keep padding_keep
    MLN_BINDING("mask=fields;bit=MLN_MAP_OPTION_PADDING_KEEP");
  mln_north_orientation north_orientation
    MLN_BINDING("mask=fields;bit=MLN_MAP_OPTION_NORTH_ORIENTATION");
  mln_constrain_mode constrain_mode
    MLN_BINDING("mask=fields;bit=MLN_MAP_OPTION_CONSTRAIN_MODE");
  mln_edge_insets frustum_offset
    MLN_BINDING("mask=fields;bit=MLN_MAP_OPTION_FRUSTUM_OFFSET");
  /**
   * Whether the camera's center stands on the terrain, in place of the center
   * altitude it's given, the style's included. On by default.
   */
  bool center_clamped_to_ground
    MLN_BINDING("mask=fields;bit=MLN_MAP_OPTION_CENTER_CLAMPED_TO_GROUND");
  /** How pan, fling, and anchored zoom gestures move the camera on a globe. */
  mln_globe_pan_mode globe_pan_mode
    MLN_BINDING("mask=fields;bit=MLN_MAP_OPTION_GLOBE_PAN_MODE");
  /**
   * How many zoom levels lower the map also loads tiles for, so it can show a
   * coarse map while the current tiles load. 0 loads only the current tiles.
   */
  uint32_t prefetch_zoom_delta
    MLN_BINDING("mask=fields;bit=MLN_MAP_OPTION_PREFETCH_ZOOM_DELTA");
  /**
   * How many zoom levels a tile's zoom may be from the zoom its size in the
   * view calls for before the map loads the tile at another zoom. It isn't
   * negative, and is 2.5 by default, which keeps a view pitched up to 60
   * degrees at one zoom.
   *
   * At 0, every tile loads at the zoom its size calls for, finer near the
   * camera and coarser far from it. A higher tolerance keeps more of the view
   * at the map's zoom, with every layer and feature that zoom shows, and loads
   * more tiles. A vector tile at a coarser zoom leaves out the layers whose
   * `minzoom` is above it, such as buildings far from the camera.
   *
   * On a globe zoomed out until a source's tiles are at zoom 4 or below, the
   * tolerance has no effect on that source: the view's tiles are all at that
   * zoom.
   */
  double lod_zoom_tolerance
    MLN_BINDING("mask=fields;bit=MLN_MAP_OPTION_LOD_ZOOM_TOLERANCE");
  /**
   * Zoom levels to add to the map's zoom for picking every tile's zoom.
   * Below 0 loads fewer, coarser tiles.
   */
  double lod_zoom_shift
    MLN_BINDING("mask=fields;bit=MLN_MAP_OPTION_LOD_ZOOM_SHIFT");
  /** The area that the camera's center stays within. */
  mln_lat_lng_bounds bounds
    MLN_BINDING("mask=fields;bit=MLN_MAP_OPTION_BOUNDS");
  double min_zoom MLN_BINDING("mask=fields;bit=MLN_MAP_OPTION_MIN_ZOOM");
  double max_zoom MLN_BINDING("mask=fields;bit=MLN_MAP_OPTION_MAX_ZOOM");
  /** The lowest pitch, in degrees. */
  double min_pitch MLN_BINDING("mask=fields;bit=MLN_MAP_OPTION_MIN_PITCH");
  /** The highest pitch ceiling, fixed or curved with zoom. */
  mln_pitch_limit max_pitch
    MLN_BINDING("mask=fields;bit=MLN_MAP_OPTION_MAX_PITCH");
  /** How the camera projects the 3D scene onto the screen. */
  mln_camera_projection camera_projection
    MLN_BINDING("mask=fields;bit=MLN_MAP_OPTION_CAMERA_PROJECTION");
  /** The events that the map reports. */
  mln_runtime_event_flags event_mask
    MLN_BINDING("mask=fields;bit=MLN_MAP_OPTION_EVENT_MASK");
  /**
   * The share of a style transition's change that shows over the share of its
   * duration. It starts as (0.65, 0, 0.35, 1), which eases in and out. A
   * style's [transition](https://maplibre.org/maplibre-style-spec/transition/)
   * sets the duration and delay.
   */
  mln_unit_bezier transition_easing
    MLN_BINDING("mask=fields;bit=MLN_MAP_OPTION_TRANSITION_EASING");
  /** Whether symbols fade in and out as the map places them. On by default. */
  bool enable_placement_transitions
    MLN_BINDING("mask=fields;bit=MLN_MAP_OPTION_ENABLE_PLACEMENT_TRANSITIONS");
  /** Bearing constraint. */
  mln_bearing_limit bearing_limit
    MLN_BINDING("mask=fields;bit=MLN_MAP_OPTION_BEARING_LIMIT");
  /**
   * Optional animation used when moving the camera inside newly tightened
   * limits.
   */
  mln_animation_options bounds_animation
    MLN_BINDING("mask=fields;bit=MLN_MAP_OPTION_BOUNDS_ANIMATION");
  /** Interactive rubber-band and spring-back parameters. */
  mln_camera_elasticity elasticity
    MLN_BINDING("mask=fields;bit=MLN_MAP_OPTION_ELASTICITY");
  /** Preferred stops per axis: mid-gesture resistance and post-glide snaps. */
  mln_camera_detents detents
    MLN_BINDING("mask=fields;bit=MLN_MAP_OPTION_DETENTS");
  /** Feedback grids reported when gesture motion crosses configured points. */
  mln_camera_notches notches
    MLN_BINDING("mask=fields;bit=MLN_MAP_OPTION_NOTCHES");
  /** Post-release glide rules per axis. */
  mln_camera_momentum momentum
    MLN_BINDING("mask=fields;bit=MLN_MAP_OPTION_MOMENTUM");
  /**
   * The color the frame clears to before drawing the sky and layers, such as
   * behind the globe or past the horizon. Transparent by default.
   */
  mln_color clear_color
    MLN_BINDING("mask=fields;bit=MLN_MAP_OPTION_CLEAR_COLOR");
  /**
   * Samples per pixel for multisample anti-aliasing (MSAA) on the map's main
   * render pass. 0 and 1 disable multisampling; values above 1 select the
   * highest sample count the device and backend support that does not exceed
   * the requested count, falling back to 1 when none is supported.
   */
  uint32_t antialiasing_sample_count
    MLN_BINDING("mask=fields;bit=MLN_MAP_OPTION_ANTIALIASING_SAMPLE_COUNT");
} mln_map_options;

/**
 * How a map runs its style's transitions.
 *
 * Its members mean the same as those of mln_map_options.
 */
typedef struct mln_map_transition_settings {
  mln_unit_bezier easing;
  bool enable_placement_transitions;
} mln_map_transition_settings;

/** A geographic pole. */
typedef enum mln_pole : uint32_t {
  MLN_POLE_NORTH = 0,
  MLN_POLE_SOUTH = 1,
} mln_pole;

/** Which value an mln_north_direction holds. */
typedef enum mln_north_direction_kind : uint32_t {
  /**
   * The active projection has no geographic North (for example, a planar
   * projection), or the queried point is out of domain or occluded on the far
   * side of the globe.
   */
  MLN_NORTH_DIRECTION_UNAVAILABLE = 0,
  /** True geographic North points along `data.angle_degrees`. */
  MLN_NORTH_DIRECTION_ANGLE = 1,
  /**
   * The queried point lies at a geographic pole (`data.pole`), where meridians
   * converge and North has no unique direction.
   */
  MLN_NORTH_DIRECTION_AT_POLE = 2,
} mln_north_direction_kind;

/** Payload for mln_north_direction, tagged by `kind`. */
typedef union mln_north_direction_data {
  /**
   * Clockwise angle in degrees from screen-up to true geographic North, in
   * (-180, 180].
   */
  double angle_degrees MLN_BINDING("variant=MLN_NORTH_DIRECTION_ANGLE");
  mln_pole pole MLN_BINDING("variant=MLN_NORTH_DIRECTION_AT_POLE");
} mln_north_direction_data;

/**
 * Where true geographic North points on screen, ignoring pitch perspective.
 */
typedef struct mln_north_direction {
  mln_north_direction_kind kind;
  mln_north_direction_data data
    MLN_BINDING("tag=kind;empty_variant=MLN_NORTH_DIRECTION_UNAVAILABLE");
} mln_north_direction;

/** A map's state, as mln_map_get_snapshot() reads it. */
typedef struct mln_map_snapshot {
  uint32_t size;
  /** Grows with each change to the map's state. */
  uint64_t generation;
  /** Whether the style and every resource that the view needs have loaded. */
  bool fully_loaded;
  /**
   * Whether a gesture recognizer's gesture, or the glide and snap after it,
   * moves the camera.
   */
  bool gesture_in_progress;
  bool transition_in_progress;
  mln_runtime_event_flags event_mask;
  /** Counts the render updates that the map has published. */
  uint64_t latest_render_update_generation;
  mln_map_tile_settings tile;
  mln_camera_settings camera_settings;
  mln_free_camera free_camera;
  mln_map_view view;
  /** Whether the map draws as a globe, alone or blending into Mercator. */
  bool globe_rendering;
  mln_map_transition_settings transitions;
  /**
   * Where true geographic North points on screen at the camera's center,
   * ignoring pitch perspective.
   */
  mln_north_direction north_direction;
  /** The color the frame clears to before drawing the sky and layers. */
  mln_color clear_color;
  /**
   * Requested MSAA sample count for the main render pass (1 disables MSAA).
   */
  uint32_t antialiasing_sample_count;
} mln_map_snapshot;

/** A map's camera, with the snapshot generation that it matches. */
typedef struct mln_camera_query_result {
  uint64_t generation;
  mln_camera camera;
} mln_camera_query_result;

/**
 * Creates a map on `runtime`.
 *
 * Asynchronous calls on the map before the completion runs wait for it, and
 * complete with MLN_STATUS_INVALID_STATE when creation fails.
 *
 * Returns:
 * - MLN_STATUS_INVALID_ARGUMENT when the `fallback_font_faces` of `options`
 *   isn't an array of font files.
 *
 * Lifetimes:
 * `out_map` receives the handle before the call returns, while the map is
 * still being built.
 */
MLN_BINDING("execution=lifecycle")
MLN_API mln_status mln_runtime_create_map(
  mln_runtime runtime, const mln_map_create_options* options,
  mln_map* out_map MLN_BINDING("direction=out"),
  const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Copies the map's state.
 *
 * The copy doesn't wait for pending commands. To read the camera after they
 * apply, use mln_map_get_camera().
 *
 * Returns:
 * - MLN_STATUS_INVALID_STATE until mln_runtime_create_map() completes with
 *   MLN_STATUS_OK.
 */
MLN_BINDING("execution=snapshot")
MLN_API mln_status mln_map_get_snapshot(
  mln_map map, mln_map_snapshot* out_snapshot MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Changes the map's settings.
 *
 * Settings that `options` doesn't set keep their current values. They're the
 * map's, so they stay when a style loads. When the camera is outside new
 * limits, it moves inside them. mln_map_get_snapshot() reads the settings back.
 *
 * Completes with:
 * - MLN_STATUS_INVALID_ARGUMENT, changing nothing, when the minimum zoom would
 *   be above the maximum zoom, the minimum pitch above the maximum pitch, or
 *   the maximum zoom below the lowest zoom the map can show at its size with
 *   the new settings.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_set_options(
  mln_map map, const mln_map_options* options, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Sets the map's size and scale factor, and resizes any attached render
 * target.
 *
 * The map keeps its loaded tiles, and draws its next frame at the new size
 * and scale factor. When a target is attached, you can call this once
 * mln_map_attach_target() returns; while the attach runs, the resize waits for
 * it to complete. An exported ring gets textures of the new size, while
 * already-acquired frames keep their textures until you release or dispose of
 * them.
 *
 * Returns:
 * - MLN_STATUS_UNSUPPORTED when the attached target is a borrowed ring. Give
 *   it new textures of the new size with mln_map_set_target() instead.
 * - MLN_STATUS_INVALID_STATE when the map's attached target is detaching or
 *   failed.
 *
 * Completes with:
 * - MLN_STATUS_TARGET_LOST when the attached target is lost before the resize
 *   applies.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_resize(
  mln_map map, mln_logical_extent extent, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/** Renders a new frame of a continuous map, even when nothing changed. */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_request_repaint(
  mln_map map, const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Holds back the map's changes from rendering until
 * mln_map_end_command_group(), so they show in the same frame.
 *
 * Groups nest, and the changes render when the outermost group ends.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_begin_command_group(
  mln_map map, const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/** Ends the group that mln_map_begin_command_group() began. */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_end_command_group(
  mln_map map, const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Merges `state` into the state of a feature.
 *
 * `state` is a JSON object. Its keys replace the same keys in the feature's
 * state, and the other keys stay.
 *
 * The map keeps the state until it is removed, its source leaves the style, or
 * a style loads. mln_map_remove_style_source() removes the state of the
 * source's features, and a style that loads removes the state of every source,
 * so a later source with the same ID starts with no state. To set state for a
 * new style's sources, wait until mln_map_set_style() completes. The style
 * load removes state set before then.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_set_feature_state(
  mln_map map, const mln_feature_state_selector* selector,
  const mln_json_value* state, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Reads the state of a feature, as a JSON object.
 *
 * The object is empty when the feature has no state, including after its
 * source leaves the style or a style loads, as mln_map_set_feature_state()
 * describes.
 */
MLN_BINDING("execution=query;result=mln_buffer_view;encoding=json")
MLN_API mln_status mln_map_get_feature_state(
  mln_map map, const mln_feature_state_selector* selector,
  const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/** Removes the feature state that `selector` selects. */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_remove_feature_state(
  mln_map map, const mln_feature_state_selector* selector,
  const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Renders a still image of a static or tile map.
 *
 * The map draws the image to its attached target once every resource that the
 * image needs has loaded. While the image waits, the map holds a demand of its
 * own for it, whose frame result carries MLN_FRAME_DEMAND_TOKEN_STILL_IMAGE:
 *
 * - It waits for the map to load what the image needs, and while every
 *   texture of a borrowed ring holds a frame.
 * - It finishes with the image's frame, and the image completes once that
 *   frame's result is queued. Frames of your own demands complete no image.
 * - Your demands never replace it, nor it them.
 * - mln_map_render_barrier() ends it with MLN_RENDER_RESULT_NO_UPDATE, and a
 *   detach or mln_map_release_target() ends it with
 *   MLN_RENDER_RESULT_TARGET_NOT_READY. The image gets a new demand once the
 *   barrier runs, the map has a target again, or the next target attaches.
 * - An image that fails ends its demand with MLN_RENDER_RESULT_NO_UPDATE.
 *
 * Completes with:
 * - MLN_STATUS_CANCELLED when the map is released before the image is done.
 * - MLN_STATUS_NATIVE_ERROR when the style or a resource that the image needs
 *   fails to load, or rendering the image fails on the GPU.
 */
MLN_BINDING("execution=operation")
MLN_API mln_status mln_map_request_still_image(
  mln_map map, const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Releases the map, detaching any attached render target first.
 *
 * Pending frame demands finish with MLN_RENDER_RESULT_TARGET_NOT_READY. Once
 * the release completes, the library no longer uses your graphics objects.
 *
 * A target driven by MLN_RENDER_DRIVER_CALLER_GRAPHICS_THREAD detaches at your
 * next mln_map_service_driver_work(), so keep servicing it until the release
 * completes. When the target isn't attached, such as while it attaches or after
 * it fails, the release abandons it as mln_map_abandon_target() does.
 *
 * Returns:
 * - MLN_STATUS_INVALID_STATE while you hold one of the map's acquired frames.
 *   Release or dispose of them first.
 */
MLN_BINDING("execution=lifecycle")
MLN_API mln_status mln_map_release(
  mln_map map, const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/** Where an mln_json_document comes from. */
typedef enum mln_json_document_kind : uint32_t {
  /** A URL that the library loads the document from. */
  MLN_JSON_DOCUMENT_KIND_URL = 1,
  /** The document's UTF-8 JSON text itself. */
  MLN_JSON_DOCUMENT_KIND_TEXT = 2,
  /** The document encoded in `mln_wire` binary JSON format. */
  MLN_JSON_DOCUMENT_KIND_WIRE = 3,
} mln_json_document_kind;

/** The location, text, or binary JSON of each kind of JSON document. */
typedef union mln_json_document_data {
  mln_buffer_view url MLN_BINDING("variant=MLN_JSON_DOCUMENT_KIND_URL");
  mln_buffer_view text
    MLN_BINDING("variant=MLN_JSON_DOCUMENT_KIND_TEXT;encoding=json");
  mln_buffer_view wire
    MLN_BINDING("variant=MLN_JSON_DOCUMENT_KIND_WIRE;encoding=bytes");
} mln_json_document_data;

/**
 * A JSON document, such as a style or GeoJSON data: a URL to load it from,
 * UTF-8 JSON text, or `mln_wire`-encoded binary JSON.
 */
typedef struct mln_json_document {
  uint32_t size;
  mln_json_document_kind kind MLN_BINDING("required=true");
  mln_json_document_data data MLN_BINDING("tag=kind");
} mln_json_document;

/**
 * Loads the map's style from `style`, a style document's URL or its JSON.
 *
 * The command completes once the style document has loaded and parsed. The
 * style's sources, sprites, and glyphs then load in the background.
 *
 * The map's style is loaded from the time a style document parses until the
 * next call to this function. While the style isn't loaded, the commands that
 * change it complete with MLN_STATUS_INVALID_STATE. To change a new map's
 * style without a style document, first load an empty style, such as
 * `{"version":8,"sources":{},"layers":[]}`.
 *
 * Returns:
 * - MLN_STATUS_INVALID_ARGUMENT when `style` has an unknown kind, or an empty
 *   URL, text, or wire buffer.
 *
 * Completes with:
 * - MLN_STATUS_NATIVE_ERROR when the style document at a URL fails to load or
 *   isn't a valid style.
 * - MLN_STATUS_INVALID_ARGUMENT when inline style JSON (text or wire) isn't a
 *   valid style. The map keeps its current style.
 * - MLN_STATUS_CANCELLED when the map is released, or another call to this
 *   function loads another style, before the style document parses.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_set_style(
  mln_map map, const mln_json_document* style, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Reads the JSON of the style that the map loaded.
 *
 * The JSON doesn't include the changes made to the style since it loaded.
 */
MLN_BINDING("execution=query;result=mln_buffer_view;encoding=json")
MLN_API mln_status mln_map_get_loaded_style_json(
  mln_map map, const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Reads the URL of the map's style.
 *
 * The URL is empty when the style came from JSON text.
 */
MLN_BINDING("execution=query;result=mln_buffer_view")
MLN_API mln_status mln_map_get_style_url(
  mln_map map, const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Invalidates host-dependent expression functions on `map` so affected style
 * properties, color ramps, and tiled layouts re-evaluate on the next frame.
 *
 * Pass `function_count == 0` (`function_names` may be null) to invalidate all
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

#ifdef __cplusplus
}
#endif

#endif  // MAPLIBRE_NATIVE_C_MAP_H
