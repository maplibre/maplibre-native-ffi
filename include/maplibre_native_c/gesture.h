/**
 * @file maplibre_native_c/gesture.h
 * Recognize gestures from a host's input, and move a map's camera with them.
 *
 * The host translates each platform event on its own, with no memory: which
 * buttons and held keys map to a pointer's drag action, flags, and modes, and
 * how far a wheel, a dial, or a key moves the camera. The recognizer interprets
 * the inputs over time: drags, pinches, twists, tilts, taps, releases that
 * glide, and snaps.
 *
 * Each recognizer belongs to one mln_map and moves its camera directly, so
 * the host never relays camera changes.
 */

#ifndef MAPLIBRE_NATIVE_C_GESTURE_H
#define MAPLIBRE_NATIVE_C_GESTURE_H

#ifndef __cplusplus
#include <stdbool.h>
#endif

#include <stddef.h>
#include <stdint.h>

#include "base.h"
#include "map.h"
#include "query.h"

#ifdef __cplusplus
extern "C" {
#endif

/** How a part's glide unfolds from its release speed. */
typedef enum mln_momentum_decay_model : uint32_t {
  /**
   * The speed halves every `half_life_ms`, until it drops to `stop_speed`.
   * UIScrollView's normal deceleration is a half-life of 346 ms, and its fast
   * deceleration 69 ms.
   */
  MLN_MOMENTUM_DECAY_MODEL_FRICTION = 0,
  /**
   * The glide lasts `duration_ms` × (speed / `reference_speed`) to the power
   * of `duration_exponent`, and follows `easing`, starting at the release
   * speed. Its defaults are Android's OverScroller fling, in its
   * density-independent pixels: a reference speed of 1000, 555.182 ms, an
   * exponent of 0.7362676, the curve (0.175, 0.5, 0.35, 1), a minimum speed
   * of 50 and a maximum of 8000.
   */
  MLN_MOMENTUM_DECAY_MODEL_CURVE = 1,
} mln_momentum_decay_model;

/** The fields that mln_momentum_decay sets. */
typedef enum MLN_BINDING("kind=bitmask") mln_momentum_decay_field : uint32_t {
  MLN_MOMENTUM_DECAY_MODEL = 1U << 0U,
  MLN_MOMENTUM_DECAY_HALF_LIFE_MS = 1U << 1U,
  MLN_MOMENTUM_DECAY_STOP_SPEED = 1U << 2U,
  MLN_MOMENTUM_DECAY_REFERENCE_SPEED = 1U << 3U,
  MLN_MOMENTUM_DECAY_DURATION_MS = 1U << 4U,
  MLN_MOMENTUM_DECAY_DURATION_EXPONENT = 1U << 5U,
  MLN_MOMENTUM_DECAY_EASING = 1U << 6U,
  MLN_MOMENTUM_DECAY_MIN_SPEED = 1U << 7U,
  MLN_MOMENTUM_DECAY_MAX_SPEED = 1U << 8U,
  MLN_MOMENTUM_DECAY_MAX_DISTANCE = 1U << 9U,
} mln_momentum_decay_field;

/** A set of mln_momentum_decay_field bits. */
typedef uint32_t mln_momentum_decay_fields;

/**
 * How one part of a gesture glides after release.
 *
 * Speeds and distances are in the part's unit: logical pixels for pan, zoom
 * levels for zoom, and degrees for bearing and pitch, with speeds per second.
 * A setting whose bit isn't set keeps its current value. A new `model` starts
 * from its defaults: friction from the part's, which
 * mln_gesture_recognizer_create() lists, and a curve from Android's fling.
 * Settings of the other model are an error. `min_speed` is finite
 * and not negative, `duration_exponent` finite and above -1, and every other
 * number positive; the maximums may be infinite.
 */
typedef struct mln_momentum_decay {
  mln_momentum_decay_fields fields;
  mln_momentum_decay_model model
    MLN_BINDING("mask=fields;bit=MLN_MOMENTUM_DECAY_MODEL");
  /** For MLN_MOMENTUM_DECAY_MODEL_FRICTION. */
  double half_life_ms
    MLN_BINDING("mask=fields;bit=MLN_MOMENTUM_DECAY_HALF_LIFE_MS");
  /** For MLN_MOMENTUM_DECAY_MODEL_FRICTION, the speed at which it ends. */
  double stop_speed
    MLN_BINDING("mask=fields;bit=MLN_MOMENTUM_DECAY_STOP_SPEED");
  /** For MLN_MOMENTUM_DECAY_MODEL_CURVE, the speed that lasts `duration_ms`. */
  double reference_speed
    MLN_BINDING("mask=fields;bit=MLN_MOMENTUM_DECAY_REFERENCE_SPEED");
  /** For MLN_MOMENTUM_DECAY_MODEL_CURVE. */
  double duration_ms
    MLN_BINDING("mask=fields;bit=MLN_MOMENTUM_DECAY_DURATION_MS");
  /**
   * For MLN_MOMENTUM_DECAY_MODEL_CURVE, how the duration grows with the
   * speed.
   */
  double duration_exponent
    MLN_BINDING("mask=fields;bit=MLN_MOMENTUM_DECAY_DURATION_EXPONENT");
  /**
   * For MLN_MOMENTUM_DECAY_MODEL_CURVE, the share of the glide covered over
   * the share of its duration. Its control points are between 0 and 1, and
   * `x1` and `y1` above 0, so the glide starts moving and never passes its
   * end.
   */
  mln_unit_bezier easing
    MLN_BINDING("mask=fields;bit=MLN_MOMENTUM_DECAY_EASING");
  /** A slower release doesn't glide. */
  double min_speed MLN_BINDING("mask=fields;bit=MLN_MOMENTUM_DECAY_MIN_SPEED");
  /** A faster release counts as this. */
  double max_speed MLN_BINDING("mask=fields;bit=MLN_MOMENTUM_DECAY_MAX_SPEED");
  /**
   * The farthest the part glides. A release that would glide farther counts
   * as the speed that glides this far.
   */
  double max_distance
    MLN_BINDING("mask=fields;bit=MLN_MOMENTUM_DECAY_MAX_DISTANCE");
} mln_momentum_decay;

/** The fields that mln_momentum_snap sets. */
typedef enum MLN_BINDING("kind=bitmask") mln_momentum_snap_field : uint32_t {
  MLN_MOMENTUM_SNAP_SPACING = 1U << 0U,
  MLN_MOMENTUM_SNAP_OFFSET = 1U << 1U,
  MLN_MOMENTUM_SNAP_TOLERANCE = 1U << 2U,
  MLN_MOMENTUM_SNAP_DURATION_MS = 1U << 3U,
} mln_momentum_snap_field;

/** A set of mln_momentum_snap_field bits. */
typedef uint32_t mln_momentum_snap_fields;

/**
 * Where a part settles after a gesture that changed it.
 *
 * The targets are every `spacing` from `offset`, in the part's unit. Bearing
 * targets lie within one turn from `offset`, and the bearing takes the
 * shorter way around to the nearest. Once the part's glide ends, or right
 * away when it has none, the part eases to the nearest target if it is within
 * `tolerance` of it, and otherwise stays where it is. A setting whose bit
 * isn't set keeps its current value.
 */
typedef struct mln_momentum_snap {
  mln_momentum_snap_fields fields;
  /** Positive. */
  double spacing MLN_BINDING("mask=fields;bit=MLN_MOMENTUM_SNAP_SPACING");
  /** Finite. */
  double offset MLN_BINDING("mask=fields;bit=MLN_MOMENTUM_SNAP_OFFSET");
  /** Not negative. */
  double tolerance MLN_BINDING("mask=fields;bit=MLN_MOMENTUM_SNAP_TOLERANCE");
  /** Zero settles without easing. */
  double duration_ms
    MLN_BINDING("mask=fields;bit=MLN_MOMENTUM_SNAP_DURATION_MS");
} mln_momentum_snap;

/** The fields that mln_gesture_detent sets. */
typedef enum MLN_BINDING("kind=bitmask") mln_gesture_detent_field : uint32_t {
  MLN_GESTURE_DETENT_SPACING = 1U << 0U,
  MLN_GESTURE_DETENT_OFFSET = 1U << 1U,
  MLN_GESTURE_DETENT_WIDTH = 1U << 2U,
  MLN_GESTURE_DETENT_STRENGTH = 1U << 3U,
} mln_gesture_detent_field;

/** A set of mln_gesture_detent_field bits. */
typedef uint32_t mln_gesture_detent_fields;

/**
 * Magnetic resistance around values every `spacing` from `offset`, in the
 * part's unit, while a continuous gesture actively moves it. Bearing detents
 * lie within one turn from `offset`, as snaps and notches do.
 *
 * Inside `±width` of each target, movement slows smoothly down to
 * `1 - strength` at the target (`0` is pass-through, `1` reaches zero slope at
 * the target) with no jump on entry or exit. A setting whose bit isn't set
 * keeps its current value.
 */
typedef struct mln_gesture_detent {
  mln_gesture_detent_fields fields;
  /** Positive. */
  double spacing MLN_BINDING("mask=fields;bit=MLN_GESTURE_DETENT_SPACING");
  /** Finite. */
  double offset MLN_BINDING("mask=fields;bit=MLN_GESTURE_DETENT_OFFSET");
  /** Non-negative half-width on each side of a target. */
  double width MLN_BINDING("mask=fields;bit=MLN_GESTURE_DETENT_WIDTH");
  /** Resistance at the center of the well, from 0 to 1. */
  double strength MLN_BINDING("mask=fields;bit=MLN_GESTURE_DETENT_STRENGTH");
} mln_gesture_detent;

/**
 * Values every `spacing` from `offset`, in the part's unit, that report an
 * MLN_GESTURE_EVENT_NOTCH as a gesture moves the part to or across one, for
 * the host to play as haptic feedback. Bearing notches lie within one turn
 * from the offset.
 */
typedef struct mln_gesture_notch {
  /** Positive. */
  double spacing;
  /** Finite. */
  double offset;
  /** The host's name for the feedback, which the notch's events carry. */
  uint32_t kind;
} mln_gesture_notch;

/** The point that a gesture's zoom or rotation holds in place. */
typedef enum mln_gesture_anchor : uint32_t {
  /** The gesture's focal point: pointer position, pinch midpoint, or press. */
  MLN_GESTURE_ANCHOR_FOCAL_POINT = 0,
  /** The camera's center, which the viewport's padding offsets. */
  MLN_GESTURE_ANCHOR_CAMERA_CENTER = 1,
} mln_gesture_anchor;

/** The fields that mln_gesture_pan_options sets. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_gesture_pan_option_field : uint32_t {
  MLN_GESTURE_PAN_OPTION_ENABLED = 1U << 0U,
  MLN_GESTURE_PAN_OPTION_GLIDES = 1U << 1U,
  MLN_GESTURE_PAN_OPTION_MOMENTUM = 1U << 2U,
} mln_gesture_pan_option_field;

/** A set of mln_gesture_pan_option_field bits. */
typedef uint32_t mln_gesture_pan_option_fields;

/** How gestures move the map's content. */
typedef struct mln_gesture_pan_options {
  mln_gesture_pan_option_fields fields;
  /** Whether gestures pan: drags, two fingers moving together, and deltas. */
  bool enabled MLN_BINDING("mask=fields;bit=MLN_GESTURE_PAN_OPTION_ENABLED");
  /** Whether a release glides on. */
  bool glides MLN_BINDING("mask=fields;bit=MLN_GESTURE_PAN_OPTION_GLIDES");
  mln_momentum_decay momentum
    MLN_BINDING("mask=fields;bit=MLN_GESTURE_PAN_OPTION_MOMENTUM");
} mln_gesture_pan_options;

/** The fields that mln_gesture_axis_options sets. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_gesture_axis_option_field : uint32_t {
  MLN_GESTURE_AXIS_OPTION_ENABLED = 1U << 0U,
  MLN_GESTURE_AXIS_OPTION_GLIDES = 1U << 1U,
  MLN_GESTURE_AXIS_OPTION_MOMENTUM = 1U << 2U,
  MLN_GESTURE_AXIS_OPTION_SNAPS = 1U << 3U,
  MLN_GESTURE_AXIS_OPTION_SNAP = 1U << 4U,
  MLN_GESTURE_AXIS_OPTION_NOTCHES = 1U << 5U,
  MLN_GESTURE_AXIS_OPTION_DETENTS = 1U << 6U,
  MLN_GESTURE_AXIS_OPTION_DETENT = 1U << 7U,
} mln_gesture_axis_option_field;

/** A set of mln_gesture_axis_option_field bits. */
typedef uint32_t mln_gesture_axis_option_fields;

/** How gestures move the zoom, the bearing, or the pitch. */
typedef struct mln_gesture_axis_options {
  mln_gesture_axis_option_fields fields;
  /** Whether gestures move the part. */
  bool enabled MLN_BINDING("mask=fields;bit=MLN_GESTURE_AXIS_OPTION_ENABLED");
  /** Whether a release glides on. */
  bool glides MLN_BINDING("mask=fields;bit=MLN_GESTURE_AXIS_OPTION_GLIDES");
  mln_momentum_decay momentum
    MLN_BINDING("mask=fields;bit=MLN_GESTURE_AXIS_OPTION_MOMENTUM");
  /** Whether the part settles once its glide ends. */
  bool snaps MLN_BINDING("mask=fields;bit=MLN_GESTURE_AXIS_OPTION_SNAPS");
  mln_momentum_snap snap
    MLN_BINDING("mask=fields;bit=MLN_GESTURE_AXIS_OPTION_SNAP");
  /**
   * Where the part reports notches while gestures, their glides, and their
   * snaps move it, replacing the ones it had. Several notches at one value
   * report one event, with the kind of the first in the list. At most
   * MLN_GESTURE_AXIS_NOTCH_CAPACITY.
   */
  const mln_gesture_notch* notches MLN_BINDING(
    "length=notch_count;mask=fields;bit=MLN_GESTURE_AXIS_OPTION_NOTCHES"
  );
  size_t notch_count;
  /**
   * Whether continuous gestures feel magnetic resistance around detent
   * targets.
   */
  bool detents MLN_BINDING("mask=fields;bit=MLN_GESTURE_AXIS_OPTION_DETENTS");
  mln_gesture_detent detent
    MLN_BINDING("mask=fields;bit=MLN_GESTURE_AXIS_OPTION_DETENT");
} mln_gesture_axis_options;

/** Camera-level rules for each part of the camera. */
typedef struct mln_gesture_axes {
  mln_gesture_pan_options pan;
  mln_gesture_axis_options zoom;
  mln_gesture_axis_options bearing;
  mln_gesture_axis_options pitch;
} mln_gesture_axes;

/** The fields that mln_gesture_drag_options sets. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_gesture_drag_option_field : uint32_t {
  MLN_GESTURE_DRAG_OPTION_PAN = 1U << 0U,
  MLN_GESTURE_DRAG_OPTION_ROTATE_BEARING_PER_PX = 1U << 1U,
  MLN_GESTURE_DRAG_OPTION_ROTATE_PITCH_PER_PX = 1U << 2U,
  MLN_GESTURE_DRAG_OPTION_ROTATE_ANCHOR = 1U << 3U,
} mln_gesture_drag_option_field;

/** A set of mln_gesture_drag_option_field bits. */
typedef uint32_t mln_gesture_drag_option_fields;

/** How single-pointer drags move the camera. */
typedef struct mln_gesture_drag_options {
  mln_gesture_drag_option_fields fields;
  /** Whether single-pointer pan drags pan the map. */
  bool pan MLN_BINDING("mask=fields;bit=MLN_GESTURE_DRAG_OPTION_PAN");
  /** Degrees of bearing per logical pixel of rightward rotate drag. Finite. */
  double rotate_bearing_per_px MLN_BINDING(
    "mask=fields;bit=MLN_GESTURE_DRAG_OPTION_ROTATE_BEARING_PER_PX"
  );
  /**
   * Degrees of pitch per logical pixel of downward rotate drag; negative tilts
   * up as the pointer drags up. Finite.
   */
  double rotate_pitch_per_px
    MLN_BINDING("mask=fields;bit=MLN_GESTURE_DRAG_OPTION_ROTATE_PITCH_PER_PX");
  /** Point held fixed while a rotate drag turns or tilts the map. */
  mln_gesture_anchor rotate_anchor
    MLN_BINDING("mask=fields;bit=MLN_GESTURE_DRAG_OPTION_ROTATE_ANCHOR");
} mln_gesture_drag_options;

/** The fields that mln_gesture_pinch_options sets. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_gesture_pinch_option_field : uint32_t {
  MLN_GESTURE_PINCH_OPTION_PAN = 1U << 0U,
  MLN_GESTURE_PINCH_OPTION_ZOOM = 1U << 1U,
  MLN_GESTURE_PINCH_OPTION_ROTATE = 1U << 2U,
  MLN_GESTURE_PINCH_OPTION_PITCH = 1U << 3U,
  MLN_GESTURE_PINCH_OPTION_ROTATE_DURING_ZOOM = 1U << 4U,
  MLN_GESTURE_PINCH_OPTION_ZOOM_ANCHOR = 1U << 5U,
  MLN_GESTURE_PINCH_OPTION_ROTATE_ANCHOR = 1U << 6U,
  MLN_GESTURE_PINCH_OPTION_PITCH_PER_PX = 1U << 7U,
} mln_gesture_pinch_option_field;

/** A set of mln_gesture_pinch_option_field bits. */
typedef uint32_t mln_gesture_pinch_option_fields;

/** How two-pointer pinch, twist, and tilt gestures move the camera. */
typedef struct mln_gesture_pinch_options {
  mln_gesture_pinch_option_fields fields;
  /** Whether two fingers moving together pan the map. */
  bool pan MLN_BINDING("mask=fields;bit=MLN_GESTURE_PINCH_OPTION_PAN");
  /** Whether spreading or closing two fingers zooms the map. */
  bool zoom MLN_BINDING("mask=fields;bit=MLN_GESTURE_PINCH_OPTION_ZOOM");
  /** Whether twisting two fingers rotates the map. */
  bool rotate MLN_BINDING("mask=fields;bit=MLN_GESTURE_PINCH_OPTION_ROTATE");
  /** Whether dragging two fingers vertically tilts the map. */
  bool pitch MLN_BINDING("mask=fields;bit=MLN_GESTURE_PINCH_OPTION_PITCH");
  /** When false, a pinch does not rotate once it starts zooming. */
  bool rotate_during_zoom
    MLN_BINDING("mask=fields;bit=MLN_GESTURE_PINCH_OPTION_ROTATE_DURING_ZOOM");
  /** Point held fixed while a pinch zooms. */
  mln_gesture_anchor zoom_anchor
    MLN_BINDING("mask=fields;bit=MLN_GESTURE_PINCH_OPTION_ZOOM_ANCHOR");
  /** Point held fixed while a pinch rotates. */
  mln_gesture_anchor rotate_anchor
    MLN_BINDING("mask=fields;bit=MLN_GESTURE_PINCH_OPTION_ROTATE_ANCHOR");
  /**
   * Degrees of pitch per logical pixel of downward two-finger drag; negative
   * tilts up as fingers move up. Finite.
   */
  double pitch_per_px
    MLN_BINDING("mask=fields;bit=MLN_GESTURE_PINCH_OPTION_PITCH_PER_PX");
} mln_gesture_pinch_options;

/** The fields that mln_gesture_tap_drag_options sets. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_gesture_tap_drag_option_field : uint32_t {
  MLN_GESTURE_TAP_DRAG_OPTION_ENABLED = 1U << 0U,
  MLN_GESTURE_TAP_DRAG_OPTION_ZOOM_PER_PX = 1U << 1U,
  MLN_GESTURE_TAP_DRAG_OPTION_ANCHOR = 1U << 2U,
} mln_gesture_tap_drag_option_field;

/** A set of mln_gesture_tap_drag_option_field bits. */
typedef uint32_t mln_gesture_tap_drag_option_fields;

/** How a double-tap drag (quick zoom) zooms the camera. */
typedef struct mln_gesture_tap_drag_options {
  mln_gesture_tap_drag_option_fields fields;
  /** Whether a held second press after a tap zooms instead of panning. */
  bool enabled
    MLN_BINDING("mask=fields;bit=MLN_GESTURE_TAP_DRAG_OPTION_ENABLED");
  /**
   * Zoom levels per logical pixel downward; negative zooms in as the pointer
   * moves up. Finite.
   */
  double zoom_per_px
    MLN_BINDING("mask=fields;bit=MLN_GESTURE_TAP_DRAG_OPTION_ZOOM_PER_PX");
  /** Point held fixed while zooming. */
  mln_gesture_anchor anchor
    MLN_BINDING("mask=fields;bit=MLN_GESTURE_TAP_DRAG_OPTION_ANCHOR");
} mln_gesture_tap_drag_options;

/** The fields that mln_gesture_tap_zoom_options sets. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_gesture_tap_zoom_option_field : uint32_t {
  MLN_GESTURE_TAP_ZOOM_OPTION_ENABLED = 1U << 0U,
  MLN_GESTURE_TAP_ZOOM_OPTION_ZOOM_LEVELS = 1U << 1U,
  MLN_GESTURE_TAP_ZOOM_OPTION_ANCHOR = 1U << 2U,
} mln_gesture_tap_zoom_option_field;

/** A set of mln_gesture_tap_zoom_option_field bits. */
typedef uint32_t mln_gesture_tap_zoom_option_fields;

/** How a double tap or two-finger tap zooms the camera. */
typedef struct mln_gesture_tap_zoom_options {
  mln_gesture_tap_zoom_option_fields fields;
  /**
   * Whether the tap zooms the camera. When false, the tap still reports its
   * event for the host to handle.
   */
  bool enabled
    MLN_BINDING("mask=fields;bit=MLN_GESTURE_TAP_ZOOM_OPTION_ENABLED");
  /** Zoom levels added on tap; negative zooms out. Finite. */
  double zoom_levels
    MLN_BINDING("mask=fields;bit=MLN_GESTURE_TAP_ZOOM_OPTION_ZOOM_LEVELS");
  /** Point held fixed while zooming. */
  mln_gesture_anchor anchor
    MLN_BINDING("mask=fields;bit=MLN_GESTURE_TAP_ZOOM_OPTION_ANCHOR");
} mln_gesture_tap_zoom_options;

/** The fields that mln_gesture_box_zoom_options sets. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_gesture_box_zoom_option_field : uint32_t {
  MLN_GESTURE_BOX_ZOOM_OPTION_ENABLED = 1U << 0U,
  MLN_GESTURE_BOX_ZOOM_OPTION_DURATION_MS = 1U << 1U,
} mln_gesture_box_zoom_option_field;

/** A set of mln_gesture_box_zoom_option_field bits. */
typedef uint32_t mln_gesture_box_zoom_option_fields;

/** How a box-zoom drag zooms the camera. */
typedef struct mln_gesture_box_zoom_options {
  mln_gesture_box_zoom_option_fields fields;
  /** Whether box-zoom drags draw a box and zoom to it on release. */
  bool enabled
    MLN_BINDING("mask=fields;bit=MLN_GESTURE_BOX_ZOOM_OPTION_ENABLED");
  /** Ease duration in milliseconds; zero jumps immediately. Not negative. */
  double duration_ms
    MLN_BINDING("mask=fields;bit=MLN_GESTURE_BOX_ZOOM_OPTION_DURATION_MS");
} mln_gesture_box_zoom_options;

/** The fields that mln_gesture_delta_options sets. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_gesture_delta_option_field : uint32_t {
  MLN_GESTURE_DELTA_OPTION_STEP_DURATION_MS = 1U << 0U,
  MLN_GESTURE_DELTA_OPTION_MAX_STEP_ZOOM = 1U << 1U,
  MLN_GESTURE_DELTA_OPTION_IDLE_MS = 1U << 2U,
} mln_gesture_delta_option_field;

/** A set of mln_gesture_delta_option_field bits. */
typedef uint32_t mln_gesture_delta_option_fields;

/** How discrete and continuous deltas ease and idle. */
typedef struct mln_gesture_delta_options {
  mln_gesture_delta_option_fields fields;
  /**
   * Ease duration for discrete deltas in milliseconds; zero applies the full
   * delta immediately within the zoom range without stepping across frames.
   */
  double step_duration_ms
    MLN_BINDING("mask=fields;bit=MLN_GESTURE_DELTA_OPTION_STEP_DURATION_MS");
  /**
   * Maximum zoom levels applied in one step for continuous deltas and eased
   * discrete steps; not applied to immediate discrete deltas when
   * `step_duration_ms` is zero. Finite and at least 1e-6.
   */
  double max_step_zoom
    MLN_BINDING("mask=fields;bit=MLN_GESTURE_DELTA_OPTION_MAX_STEP_ZOOM");
  /**
   * Milliseconds after the last delta input and ease before the delta gesture
   * ends. Not negative.
   */
  double idle_ms
    MLN_BINDING("mask=fields;bit=MLN_GESTURE_DELTA_OPTION_IDLE_MS");
} mln_gesture_delta_options;

/** Per-gesture recognition and mapping rules. */
typedef struct mln_gesture_behavior_options {
  mln_gesture_drag_options drag;
  mln_gesture_pinch_options pinch;
  mln_gesture_tap_drag_options tap_drag;
  mln_gesture_tap_zoom_options double_tap;
  mln_gesture_tap_zoom_options two_finger_tap;
  mln_gesture_box_zoom_options box_zoom;
  mln_gesture_delta_options deltas;
} mln_gesture_behavior_options;

/** The fields that mln_gesture_metrics sets. */
typedef enum MLN_BINDING("kind=bitmask") mln_gesture_metric_field : uint32_t {
  MLN_GESTURE_METRIC_TOUCH_SLOP = 1U << 0U,
  MLN_GESTURE_METRIC_POINTER_SLOP = 1U << 1U,
  MLN_GESTURE_METRIC_DOUBLE_TAP_SLOP = 1U << 2U,
  MLN_GESTURE_METRIC_DOUBLE_TAP_INTERVAL_MS = 1U << 3U,
  MLN_GESTURE_METRIC_LONG_PRESS_MS = 1U << 4U,
  MLN_GESTURE_METRIC_PINCH_ZOOM_THRESHOLD = 1U << 5U,
  MLN_GESTURE_METRIC_PINCH_ROTATE_THRESHOLD = 1U << 6U,
  MLN_GESTURE_METRIC_PINCH_PITCH_SLOP = 1U << 7U,
} mln_gesture_metric_field;

/** A set of mln_gesture_metric_field bits. */
typedef uint32_t mln_gesture_metric_fields;

/**
 * Platform and accessibility metrics: slops, timeouts, and multi-touch
 * recognition thresholds. Distances are in logical pixels and times in
 * milliseconds.
 */
typedef struct mln_gesture_metrics {
  mln_gesture_metric_fields fields;
  /**
   * How far a touch or pen gesture may move before a drag, tap-drag, or
   * two-finger transform starts. Not negative.
   */
  double touch_slop
    MLN_BINDING("mask=fields;bit=MLN_GESTURE_METRIC_TOUCH_SLOP");
  /** How far a mouse press may move before a drag starts. Not negative. */
  double pointer_slop
    MLN_BINDING("mask=fields;bit=MLN_GESTURE_METRIC_POINTER_SLOP");
  /** Maximum distance between taps of a double tap or travel of a two-finger
   * tap. */
  double double_tap_slop
    MLN_BINDING("mask=fields;bit=MLN_GESTURE_METRIC_DOUBLE_TAP_SLOP");
  /** Maximum time between the two taps of a double tap or fingers of a
   * two-finger tap. */
  double double_tap_interval_ms
    MLN_BINDING("mask=fields;bit=MLN_GESTURE_METRIC_DOUBLE_TAP_INTERVAL_MS");
  /** How long a press stays still to become a long press. Positive. */
  double long_press_ms
    MLN_BINDING("mask=fields;bit=MLN_GESTURE_METRIC_LONG_PRESS_MS");
  /** Zoom levels a pinch spreads or closes before zooming starts. Not negative.
   */
  double pinch_zoom_threshold
    MLN_BINDING("mask=fields;bit=MLN_GESTURE_METRIC_PINCH_ZOOM_THRESHOLD");
  /** Arc pixels a twist travels before rotating starts. Not negative. */
  double pinch_rotate_threshold
    MLN_BINDING("mask=fields;bit=MLN_GESTURE_METRIC_PINCH_ROTATE_THRESHOLD");
  /** Pixels both fingers move before two-finger pitch vs pinch is decided. Not
   * negative. */
  double pinch_pitch_slop
    MLN_BINDING("mask=fields;bit=MLN_GESTURE_METRIC_PINCH_PITCH_SLOP");
} mln_gesture_metrics;

/**
 * How a gesture recognizer moves each part of the camera, interprets gestures,
 * and applies platform metrics.
 *
 * Settings whose bits aren't set keep their values. A new recognizer moves
 * every axis and glides each by friction with a half-life of 140 ms, a minimum
 * speed of 0, and no maximum speed or distance, with these exceptions:
 *
 * - Pan stops at 10 logical pixels per second, needs a release of at least
 *   200, and counts a release faster than 10000 as 10000.
 * - Zoom stops at 0.01 levels per second and glides at most 2.5 levels. Its
 *   snap, when on, settles on the nearest whole level within half a level, and
 *   its detent, when on, applies a ±0.15 level well at 0.5 strength.
 * - Bearing stops at 1 degree per second and needs a release of at least 60.
 *   It snaps to a bearing of 0 within 7 degrees, applies a ±12 degree detent
 *   around 0 at 0.5 strength, and has a notch of kind 0 there.
 * - Pitch stops at 1 degree per second and needs a release of at least 5. Its
 *   snap, when on, settles flat within 7 degrees, and its detent, when on,
 *   applies a ±10 degree well around flat at 0.5 strength.
 *
 * Snaps take 300 ms. Single-pointer drags pan, rotate at 0.5 degrees per pixel
 * right and tilt at -0.5 degrees per pixel down around the camera center, and
 * box-zoom over 500 ms. Two-finger pinches pan, zoom, rotate (including during
 * zoom), and tilt at -0.5 degrees per pixel down, anchoring zoom and rotation
 * at the midpoint. A double tap zooms in 1 level and a two-finger tap out 1
 * level around the focal point; a double-tap drag zooms in 1/128 level per
 * logical pixel down around the camera center. Discrete deltas ease over
 * 200 ms (at most 1 level per step) and idle after 200 ms. Default metrics are
 * 8 px touch slop, 3 px pointer slop, 40 px double-tap slop, 300 ms double-tap
 * interval, 500 ms long press, 0.1 level pinch zoom threshold, 25 px pinch
 * rotate threshold, and 2 px pinch pitch slop.
 * mln_gesture_resolve_options() reports every setting that options give.
 */
typedef struct mln_gesture_options {
  uint32_t size;
  mln_gesture_axes axes;
  mln_gesture_behavior_options gestures;
  mln_gesture_metrics metrics;
} mln_gesture_options;

/** The most notches that one part of the camera has. */
#define MLN_GESTURE_AXIS_NOTCH_CAPACITY 16

/**
 * The settings of a friction glide.
 *
 * Its members mean the same as those of mln_momentum_decay.
 */
typedef struct mln_momentum_friction {
  double half_life_ms;
  double stop_speed;
} mln_momentum_friction;

/**
 * The settings of a curve glide.
 *
 * Its members mean the same as those of mln_momentum_decay.
 */
typedef struct mln_momentum_curve {
  double reference_speed;
  double duration_ms;
  double duration_exponent;
  mln_unit_bezier easing;
} mln_momentum_curve;

/** The settings of each momentum decay model. */
typedef union mln_momentum_decay_model_data {
  mln_momentum_friction friction
    MLN_BINDING("variant=MLN_MOMENTUM_DECAY_MODEL_FRICTION");
  mln_momentum_curve curve
    MLN_BINDING("variant=MLN_MOMENTUM_DECAY_MODEL_CURVE");
} mln_momentum_decay_model_data;

/**
 * All the settings of how a part glides.
 *
 * Its members mean the same as those of mln_momentum_decay.
 */
typedef struct mln_momentum_decay_settings {
  mln_momentum_decay_model model;
  mln_momentum_decay_model_data data MLN_BINDING("tag=model");
  double min_speed;
  double max_speed;
  double max_distance;
} mln_momentum_decay_settings;

/**
 * All the settings of where a part settles.
 *
 * Its members mean the same as those of mln_momentum_snap.
 */
typedef struct mln_momentum_snap_settings {
  double spacing;
  double offset;
  double tolerance;
  double duration_ms;
} mln_momentum_snap_settings;

/**
 * All the settings of a part's detents.
 *
 * Its members mean the same as those of mln_gesture_detent.
 */
typedef struct mln_gesture_detent_settings {
  double spacing;
  double offset;
  double width;
  double strength;
} mln_gesture_detent_settings;

/**
 * All the settings of how gestures pan.
 *
 * Its members mean the same as those of mln_gesture_pan_options. While
 * `glides` is false, `momentum` is the glide that turning `glides` on starts
 * from.
 */
typedef struct mln_gesture_pan_settings {
  bool enabled;
  bool glides;
  mln_momentum_decay_settings momentum;
} mln_gesture_pan_settings;

/**
 * All the settings of how gestures move the zoom, the bearing, or the pitch.
 *
 * Its members mean the same as those of mln_gesture_axis_options. While
 * `glides`, `snaps`, or `detents` is false, `momentum`, `snap`, or `detent` is
 * the one that turning it on starts from.
 */
typedef struct mln_gesture_axis_settings {
  bool enabled;
  bool glides;
  mln_momentum_decay_settings momentum;
  bool snaps;
  mln_momentum_snap_settings snap;
  size_t notch_count;
  mln_gesture_notch notches[MLN_GESTURE_AXIS_NOTCH_CAPACITY] MLN_BINDING(
    "length=notch_count"
  );
  bool detents;
  mln_gesture_detent_settings detent;
} mln_gesture_axis_settings;

/** All the settings of each part of the camera. */
typedef struct mln_gesture_axes_settings {
  mln_gesture_pan_settings pan;
  mln_gesture_axis_settings zoom;
  mln_gesture_axis_settings bearing;
  mln_gesture_axis_settings pitch;
} mln_gesture_axes_settings;

/**
 * All the settings of single-pointer drags.
 *
 * Its members mean the same as those of mln_gesture_drag_options.
 */
typedef struct mln_gesture_drag_settings {
  bool pan;
  double rotate_bearing_per_px;
  double rotate_pitch_per_px;
  mln_gesture_anchor rotate_anchor;
} mln_gesture_drag_settings;

/**
 * All the settings of two-pointer gestures.
 *
 * Its members mean the same as those of mln_gesture_pinch_options.
 */
typedef struct mln_gesture_pinch_settings {
  bool pan;
  bool zoom;
  bool rotate;
  bool pitch;
  bool rotate_during_zoom;
  mln_gesture_anchor zoom_anchor;
  mln_gesture_anchor rotate_anchor;
  double pitch_per_px;
} mln_gesture_pinch_settings;

/**
 * All the settings of a double-tap drag.
 *
 * Its members mean the same as those of mln_gesture_tap_drag_options.
 */
typedef struct mln_gesture_tap_drag_settings {
  bool enabled;
  double zoom_per_px;
  mln_gesture_anchor anchor;
} mln_gesture_tap_drag_settings;

/**
 * All the settings of a tap that zooms.
 *
 * Its members mean the same as those of mln_gesture_tap_zoom_options.
 */
typedef struct mln_gesture_tap_zoom_settings {
  bool enabled;
  double zoom_levels;
  mln_gesture_anchor anchor;
} mln_gesture_tap_zoom_settings;

/**
 * All the settings of a box-zoom drag.
 *
 * Its members mean the same as those of mln_gesture_box_zoom_options.
 */
typedef struct mln_gesture_box_zoom_settings {
  bool enabled;
  double duration_ms;
} mln_gesture_box_zoom_settings;

/**
 * All the settings of deltas.
 *
 * Its members mean the same as those of mln_gesture_delta_options.
 */
typedef struct mln_gesture_delta_settings {
  double step_duration_ms;
  double max_step_zoom;
  double idle_ms;
} mln_gesture_delta_settings;

/** All the settings of each gesture. */
typedef struct mln_gesture_behavior_settings {
  mln_gesture_drag_settings drag;
  mln_gesture_pinch_settings pinch;
  mln_gesture_tap_drag_settings tap_drag;
  mln_gesture_tap_zoom_settings double_tap;
  mln_gesture_tap_zoom_settings two_finger_tap;
  mln_gesture_box_zoom_settings box_zoom;
  mln_gesture_delta_settings deltas;
} mln_gesture_behavior_settings;

/**
 * All the platform and accessibility metrics.
 *
 * Its members mean the same as those of mln_gesture_metrics.
 */
typedef struct mln_gesture_metric_settings {
  double touch_slop;
  double pointer_slop;
  double double_tap_slop;
  double double_tap_interval_ms;
  double long_press_ms;
  double pinch_zoom_threshold;
  double pinch_rotate_threshold;
  double pinch_pitch_slop;
} mln_gesture_metric_settings;

/**
 * All the settings of a gesture recognizer, as mln_gesture_resolve_options()
 * reports them.
 *
 * Its members mean the same as those of mln_gesture_options.
 */
typedef struct mln_gesture_settings {
  uint32_t size;
  mln_gesture_axes_settings axes;
  mln_gesture_behavior_settings gestures;
  mln_gesture_metric_settings metrics;
} mln_gesture_settings;

/** What kind of device a pointer is. */
typedef enum mln_pointer_kind : uint32_t {
  MLN_POINTER_KIND_MOUSE = 0,
  /** Touches use `touch_slop` and may track multiple simultaneous pointers. */
  MLN_POINTER_KIND_TOUCH = 1,
  MLN_POINTER_KIND_PEN = 2,
} mln_pointer_kind;

/** What a single-pointer drag does once the pointer crosses its slop. */
typedef enum mln_gesture_drag_action : uint32_t {
  /** Pans the map, unless held modes override it. */
  MLN_GESTURE_DRAG_PAN = 0,
  /**
   * Never starts a single-pointer drag; taps, long presses, and any gestures
   * opted into via mln_gesture_pointer_flags (pinch, double-tap drag) still
   * run.
   */
  MLN_GESTURE_DRAG_NONE = 1,
  /** Sideways turns the map and up and down tilts it. */
  MLN_GESTURE_DRAG_ROTATE = 2,
  /** Draws a box that the map zooms to when the pointer lifts. */
  MLN_GESTURE_DRAG_BOX_ZOOM = 3,
  /**
   * Holds the drag when the pointer crosses its slop and reports
   * MLN_GESTURE_EVENT_DRAG_PENDING until the host sends
   * MLN_GESTURE_INPUT_DRAG_DECISION (which may also arrive before the pointer
   * crosses its slop). MLN_GESTURE_POINTER_ALLOW_TAP_DRAG still takes
   * precedence over `drag_action`. Assign each deferred press a fresh pointer
   * `id` while an earlier press's decision may still arrive.
   */
  MLN_GESTURE_DRAG_DEFER = 4,
} mln_gesture_drag_action;

/** Per-pointer gesture capabilities on MLN_GESTURE_INPUT_POINTER_DOWN. */
typedef enum MLN_BINDING("kind=bitmask") mln_gesture_pointer_flag : uint32_t {
  /** May join a two-pointer pinch, twist, or tilt (independent of drag_action).
   */
  MLN_GESTURE_POINTER_ALLOW_PINCH = 1U << 0U,
  /**
   * May start a double-tap drag (quick zoom) when pressed right after a tap
   * (takes precedence over drag_action, including MLN_GESTURE_DRAG_NONE).
   */
  MLN_GESTURE_POINTER_ALLOW_TAP_DRAG = 1U << 1U,
  /** A double tap by this pointer zooms out instead of in. */
  MLN_GESTURE_POINTER_ZOOM_OUT = 1U << 2U,
} mln_gesture_pointer_flag;

/** A set of mln_gesture_pointer_flag bits. */
typedef uint32_t mln_gesture_pointer_flags;

/**
 * What held keys select for MLN_GESTURE_DRAG_PAN drags and double taps
 * (MLN_GESTURE_INPUT_MODES). A drag reads the modes when it crosses slop (or
 * when MLN_GESTURE_INPUT_DRAG_DECISION resolves a pending drag to
 * MLN_GESTURE_DRAG_PAN) and keeps them until it ends, and a double tap when it
 * lifts; rotating wins over a box zoom.
 */
typedef enum MLN_BINDING("kind=bitmask") mln_gesture_mode : uint32_t {
  /** Sideways turns the map and up and down tilts it. */
  MLN_GESTURE_MODE_ROTATE = 1U << 0U,
  /** Draws a box that the map zooms to when the pointer lifts. */
  MLN_GESTURE_MODE_BOX_ZOOM = 1U << 1U,
  /** A double tap zooms out instead of in. */
  MLN_GESTURE_MODE_ZOOM_OUT = 1U << 2U,
} mln_gesture_mode;

/** A set of mln_gesture_mode bits. */
typedef uint32_t mln_gesture_modes;

/** The kind of an mln_gesture_input. */
typedef enum mln_gesture_input_type : uint32_t {
  MLN_GESTURE_INPUT_POINTER_DOWN = 1,
  MLN_GESTURE_INPUT_POINTER_MOVE = 2,
  MLN_GESTURE_INPUT_POINTER_UP = 3,
  /**
   * The platform or the host took the pointer away, as on a system gesture,
   * lost capture, or Escape during a box zoom: no tap and no glide.
   */
  MLN_GESTURE_INPUT_POINTER_CANCEL = 4,
  /** The modes that held keys select, for every pointer. */
  MLN_GESTURE_INPUT_MODES = 5,
  MLN_GESTURE_INPUT_DELTA = 6,
  MLN_GESTURE_INPUT_DELTA_END = 7,
  /**
   * The platform took the deltas under way away: nothing continues, and the
   * camera's animations stop. During a pointer gesture it does nothing.
   */
  MLN_GESTURE_INPUT_DELTA_CANCEL = 8,
  /**
   * Resolves a pointer's MLN_GESTURE_DRAG_DEFER with a concrete drag action,
   * before slop is crossed or in response to MLN_GESTURE_EVENT_DRAG_PENDING.
   * Ignored when the pointer is no longer waiting on a decision.
   */
  MLN_GESTURE_INPUT_DRAG_DECISION = 9,
  /**
   * Confirms a pending tap immediately, reporting MLN_GESTURE_EVENT_SINGLE_TAP
   * now instead of waiting for metrics.double_tap_interval_ms and preventing a
   * later press from pairing with it. Ignored when that tap is no longer
   * pending.
   */
  MLN_GESTURE_INPUT_CONFIRM_TAP = 10,
  /**
   * Time passing, with no other input: times long presses and single-tap
   * confirmations, steps the eases of discrete deltas, ends deltas once they
   * idle, and samples the camera for notches. Send it when the last result's
   * `next_tick` says: on the next display frame, or at its time with a frame or
   * a timer. A tick at any other time does no harm.
   */
  MLN_GESTURE_INPUT_TICK = 11,
} mln_gesture_input_type;

/**
 * A pointer went down. The host sends no pointer whose buttons mean nothing,
 * such as a mouse's middle button.
 */
typedef struct mln_gesture_pointer_down {
  uint32_t id;
  mln_pointer_kind kind;
  mln_screen_point position;
  mln_gesture_drag_action drag_action;
  mln_gesture_pointer_flags flags;
} mln_gesture_pointer_down;

/** A pointer moved, went up, or was taken away. */
typedef struct mln_gesture_pointer {
  uint32_t id;
  /** Unused for MLN_GESTURE_INPUT_POINTER_CANCEL. */
  mln_screen_point position;
} mln_gesture_pointer;

/**
 * Camera movement from anything but a pointer, such as a wheel, a trackpad
 * scroll, a dial, a crown, keys, buttons, or a pinch or a pan that the
 * platform recognized, which the host converts into camera units. Zooms and
 * turns hold `anchor` in place when `has_anchor` is true, or the padded camera
 * center when false. A platform pinch that scales by `s` and turns its fingers
 * `r` degrees clockwise is a zoom of log2(`s`) and a bearing of -`r` around
 * its center.
 *
 * A continuous delta, such as a trackpad scroll or a platform pinch, applies
 * at once. A discrete one, such as a wheel detent or a key press, eases, and a
 * quick run of them merges into one ease that speeds up. Deltas are one
 * gesture until they idle, or until MLN_GESTURE_INPUT_DELTA_END or
 * MLN_GESTURE_INPUT_DELTA_CANCEL ends them. During a pointer gesture they join
 * it, and a pointer that goes down takes over from them. The recommended
 * amounts are a third of a level per wheel detent, 1/300 of a level per pixel
 * of trackpad scrolling, and, for keys, 100 logical pixels of pan, a level of
 * zoom, 15 degrees of bearing, and 10 of pitch.
 */
typedef struct mln_gesture_delta {
  /** Whether `anchor` holds a screen point; false anchors at the padded camera
   * center. */
  bool has_anchor;
  mln_screen_point anchor;
  bool discrete;
  /** How far the map's content moves on the screen, in logical pixels. */
  mln_screen_point pan;
  /** Zoom levels to add. */
  double zoom;
  /** Degrees to turn clockwise. */
  double bearing;
  /** Degrees to tilt. */
  double pitch;
} mln_gesture_delta;

/**
 * The speeds of a release that the platform measured, per second in
 * mln_gesture_delta's units. Zooms and turns hold `anchor` in place when
 * `has_anchor` is true, or the padded camera center when false.
 */
typedef struct mln_gesture_fling {
  /** Whether `anchor` holds a screen point; false anchors at the padded camera
   * center. */
  bool has_anchor;
  mln_screen_point anchor;
  /** Logical pixels per second that the map's content moves on the screen. */
  mln_screen_point pan;
  /** Zoom levels per second. */
  double zoom;
  /** Degrees per second of bearing, clockwise. */
  double bearing;
  /** Degrees per second of pitch. */
  double pitch;
} mln_gesture_fling;

/**
 * The platform ended the deltas under way, as when the fingers of a pinch or a
 * pan it recognized lift. They glide on at `fling`, or without one at the
 * speed their continuous deltas had over their last 100 ms, by the options'
 * momentum. With no deltas under way, a fling starts and releases a gesture of
 * its own, such as an Android Auto fling. Discrete deltas still easing finish
 * their ease. During a pointer gesture it does nothing.
 */
typedef struct mln_gesture_delta_end {
  /** Whether `fling` holds the platform's speeds. */
  bool has_fling;
  mln_gesture_fling fling;
} mln_gesture_delta_end;

/**
 * The host's decision for a pointer pressed with MLN_GESTURE_DRAG_DEFER.
 *
 * `drag_action` must not be MLN_GESTURE_DRAG_DEFER. Decisions match by pointer
 * `id`, so do not reuse an `id` across deferred presses while an earlier
 * decision may still arrive. When it resolves a pending drag to pan or rotate,
 * the map catches up from where the pointer went down and keeps the pointer's
 * recent velocity for momentum.
 */
typedef struct mln_gesture_drag_decision {
  uint32_t id;
  mln_gesture_drag_action drag_action;
} mln_gesture_drag_decision;

/**
 * Confirms a pending tap by pointer `id` as an MLN_GESTURE_EVENT_SINGLE_TAP
 * now, so later presses do not pair with it into a double tap or double-tap
 * drag. Confirmations match by pointer `id`, so do not reuse an `id` across
 * taps while an earlier tap's confirmation may still arrive.
 */
typedef struct mln_gesture_confirm_tap {
  uint32_t id;
} mln_gesture_confirm_tap;

/** The input of an mln_gesture_input. */
typedef union mln_gesture_input_data {
  mln_gesture_pointer_down pointer_down
    MLN_BINDING("variant=MLN_GESTURE_INPUT_POINTER_DOWN");
  mln_gesture_pointer pointer_move
    MLN_BINDING("variant=MLN_GESTURE_INPUT_POINTER_MOVE");
  mln_gesture_pointer pointer_up
    MLN_BINDING("variant=MLN_GESTURE_INPUT_POINTER_UP");
  mln_gesture_pointer pointer_cancel
    MLN_BINDING("variant=MLN_GESTURE_INPUT_POINTER_CANCEL");
  mln_gesture_modes modes MLN_BINDING("variant=MLN_GESTURE_INPUT_MODES");
  mln_gesture_delta delta MLN_BINDING("variant=MLN_GESTURE_INPUT_DELTA");
  mln_gesture_delta_end delta_end
    MLN_BINDING("variant=MLN_GESTURE_INPUT_DELTA_END");
  mln_gesture_drag_decision drag_decision
    MLN_BINDING("variant=MLN_GESTURE_INPUT_DRAG_DECISION");
  mln_gesture_confirm_tap confirm_tap
    MLN_BINDING("variant=MLN_GESTURE_INPUT_CONFIRM_TAP");
} mln_gesture_input_data;

/**
 * One input, in logical pixels from the map's top-left corner.
 *
 * When the view loses focus, the host cancels the pointers it sent and sends
 * empty modes.
 */
typedef struct mln_gesture_input {
  uint32_t size;
  mln_gesture_input_type type;
  mln_gesture_input_data data MLN_BINDING(
    "tag=type;"
    "empty_variant=MLN_GESTURE_INPUT_DELTA_CANCEL,MLN_GESTURE_INPUT_TICK"
  );
} mln_gesture_input;

/** The kind of an mln_gesture_event. */
typedef enum mln_gesture_event_type : uint32_t {
  /**
   * A pointer pressed and lifted without moving the map, before a long press.
   * Reported immediately on lift, including for each tap of a double tap.
   */
  MLN_GESTURE_EVENT_TAP = 1,
  /** The second tap of a double tap. */
  MLN_GESTURE_EVENT_DOUBLE_TAP = 2,
  /** Two fingers tapped together. */
  MLN_GESTURE_EVENT_TWO_FINGER_TAP = 3,
  /**
   * A gesture, its glide, or its snap moved a part to or across a notch. A
   * gesture that starts at a notch reports it only once it leaves and comes
   * back, a part reports at most one notch every 50 ms, and box zooms report
   * none.
   */
  MLN_GESTURE_EVENT_NOTCH = 4,
  /**
   * A pointer stayed pressed and still for the long-press timeout. Its lift
   * makes no tap. The recognizer reports it on an MLN_GESTURE_INPUT_TICK while
   * the pointer is down, or on its lift without a tick in time.
   */
  MLN_GESTURE_EVENT_LONG_PRESS = 5,
  /**
   * A tap confirmed not to be the first tap of a double tap or double-tap
   * drag, once metrics.double_tap_interval_ms elapses (or immediately on lift
   * when that interval is zero, when the host sends
   * MLN_GESTURE_INPUT_CONFIRM_TAP, or when a later press cannot pair with it).
   */
  MLN_GESTURE_EVENT_SINGLE_TAP = 6,
  /**
   * A pointer pressed with MLN_GESTURE_DRAG_DEFER crossed its slop and waits
   * for MLN_GESTURE_INPUT_DRAG_DECISION, even when panning is disabled.
   */
  MLN_GESTURE_EVENT_DRAG_PENDING = 7,
} mln_gesture_event_type;

/** A tap, at `position`, by the pointer `id`. */
typedef struct mln_gesture_tap {
  /** Unused for MLN_GESTURE_EVENT_TWO_FINGER_TAP. */
  uint32_t id;
  mln_screen_point position;
} mln_gesture_tap;

/** The part of the camera that a notch is on. */
typedef enum mln_gesture_axis : uint32_t {
  MLN_GESTURE_AXIS_ZOOM = 0,
  MLN_GESTURE_AXIS_BEARING = 1,
  MLN_GESTURE_AXIS_PITCH = 2,
} mln_gesture_axis;

/** Whether a notch fired during active gesture input or post-release motion. */
typedef enum mln_gesture_notch_source : uint32_t {
  /** Reached while pointers or deltas actively moved the camera. */
  MLN_GESTURE_NOTCH_SOURCE_ACTIVE = 0,
  /** Reached during post-release momentum glide, snap, or spring settling. */
  MLN_GESTURE_NOTCH_SOURCE_MOMENTUM = 1,
} mln_gesture_notch_source;

/** A notch that a part reached. */
typedef struct mln_gesture_notch_event {
  mln_gesture_axis axis;
  /** The notch's kind, from the options. */
  uint32_t kind;
  /** In the part's unit; a bearing from 0 up to 360 degrees. */
  double value;
  /** Whether the notch fired during active input or post-release motion. */
  mln_gesture_notch_source source;
} mln_gesture_notch_event;

/**
 * A deferred drag that crossed its slop, waiting for
 * MLN_GESTURE_INPUT_DRAG_DECISION.
 */
typedef struct mln_gesture_drag_pending {
  uint32_t id;
  /** Where the pointer went down. */
  mln_screen_point origin;
  /** Where the pointer was when it crossed its slop. */
  mln_screen_point position;
} mln_gesture_drag_pending;

/** The event of an mln_gesture_event. */
typedef union mln_gesture_event_data {
  mln_gesture_tap tap MLN_BINDING("variant=MLN_GESTURE_EVENT_TAP");
  mln_gesture_tap double_tap
    MLN_BINDING("variant=MLN_GESTURE_EVENT_DOUBLE_TAP");
  mln_gesture_tap two_finger_tap
    MLN_BINDING("variant=MLN_GESTURE_EVENT_TWO_FINGER_TAP");
  mln_gesture_notch_event notch MLN_BINDING("variant=MLN_GESTURE_EVENT_NOTCH");
  mln_gesture_tap long_press
    MLN_BINDING("variant=MLN_GESTURE_EVENT_LONG_PRESS");
  mln_gesture_tap single_tap
    MLN_BINDING("variant=MLN_GESTURE_EVENT_SINGLE_TAP");
  mln_gesture_drag_pending drag_pending
    MLN_BINDING("variant=MLN_GESTURE_EVENT_DRAG_PENDING");
} mln_gesture_event_data;

/**
 * What a gesture means beyond moving the camera. Double taps and two-finger
 * taps also zoom, as the options say.
 */
typedef struct mln_gesture_event {
  mln_gesture_event_type type;
  mln_gesture_event_data data MLN_BINDING("tag=type");
} mln_gesture_event;

/** The most events that one input reports. */
#define MLN_GESTURE_RESULT_EVENT_CAPACITY 4

/** When a gesture recognizer next needs an MLN_GESTURE_INPUT_TICK. */
typedef enum mln_gesture_next_tick : uint32_t {
  /** Not until the next input. */
  MLN_GESTURE_NEXT_TICK_NONE = 0,
  /**
   * Every display frame, while a delta eases or a gesture, its glide, or its
   * snap may reach a notch.
   */
  MLN_GESTURE_NEXT_TICK_FRAME = 1,
  /**
   * At `next_tick_ms`, on the inputs' clock: when a press becomes a long
   * press, a pending tap confirms as a single tap, or idle deltas end.
   */
  MLN_GESTURE_NEXT_TICK_AT = 2,
} mln_gesture_next_tick;

/** What an input did. */
typedef struct mln_gesture_result {
  uint32_t size;
  /**
   * Whether the recognizer used the input, so the host stops the platform's
   * default for it. Ticks report false.
   */
  bool handled;
  mln_gesture_next_tick next_tick;
  /** For MLN_GESTURE_NEXT_TICK_AT. */
  double next_tick_ms;
  /**
   * Whether a box-zoom drag is drawing `box_zoom`, which the host shows, in
   * logical pixels corner to corner.
   */
  bool box_zoom_active;
  mln_screen_box box_zoom;
  /** The events that this input reported, in order. */
  size_t event_count;
  mln_gesture_event events[MLN_GESTURE_RESULT_EVENT_CAPACITY] MLN_BINDING(
    "length=event_count"
  );
  /**
   * Whether a pointer gesture has crossed its thresholds and is actively
   * driving the camera or a box zoom. False while pointers remain within slop,
   * wait on MLN_GESTURE_INPUT_DRAG_DECISION, or have no enabled gesture, so
   * hosts can wait until the map claims the gesture before consuming pointer
   * moves or taking focus.
   */
  bool pointer_gesture_active;
} mln_gesture_result;

/**
 * Creates a gesture recognizer that moves `map`'s camera.
 *
 * Its moves go to the map as camera commands, which apply asynchronously, and
 * the map's snapshot and camera events report them as gestures. After the map
 * is released, its moves do nothing. `options` may be null for every default.
 *
 * Returns:
 * - MLN_STATUS_INVALID_ARGUMENT when an option is out of range.
 */
MLN_API mln_status mln_gesture_recognizer_create(
  mln_map map, const mln_gesture_options* options MLN_BINDING("nullable=true"),
  mln_gesture_recognizer* out_recognizer MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Changes the settings whose bits are set, from the next input on.
 *
 * Returns:
 * - MLN_STATUS_INVALID_ARGUMENT when an option is out of range.
 */
MLN_API mln_status mln_gesture_recognizer_set_options(
  mln_gesture_recognizer recognizer, const mln_gesture_options* options,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Reports every setting of a recognizer created with `options`, without a
 * map: the settings that `options` sets, and the defaults for the rest.
 * `options` may be null for every default.
 *
 * Returns:
 * - MLN_STATUS_INVALID_ARGUMENT when an option is out of range.
 */
MLN_API mln_status mln_gesture_resolve_options(
  const mln_gesture_options* options MLN_BINDING("nullable=true"),
  mln_gesture_settings* out_settings MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Handles one input at `time_ms`, in milliseconds on any clock that only goes
 * forward, the same for every input and frame.
 *
 * Returns:
 * - MLN_STATUS_INVALID_ARGUMENT when `input` isn't a valid input.
 */
MLN_API mln_status mln_gesture_recognizer_handle(
  mln_gesture_recognizer recognizer, const mln_gesture_input* input,
  double time_ms, mln_gesture_result* out_result MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

#ifdef __cplusplus
}
#endif

#endif  // MAPLIBRE_NATIVE_C_GESTURE_H
