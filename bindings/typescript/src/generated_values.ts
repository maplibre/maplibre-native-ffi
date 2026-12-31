// Generated from the C headers by tools/bindgen. Do not edit.

import type {
  GpuDeviceHandle,
  GpuTextureHandle,
  RegistryHandle,
  ResourceRequestHandle,
  ResourceTransformRequestHandle,
  TileRequestHandle,
} from "./generated_operations.ts";
import {
  type NativeRegistration,
  nativeRegistration,
} from "./internal/native_registrations.ts";

/**
 * The texture of an acquired frame, whatever its render backend.
 *
 * See `mln_acquired_frame_info` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
export interface AcquiredFrameInfo {
  /**
   * The texture's width in pixels.
   */
  readonly width: number;
  /**
   * The texture's height in pixels.
   */
  readonly height: number;
  /**
   * The map's scale factor in the frame.
   */
  readonly scaleFactor: number;
  /**
   * The texture's index in its ring: in a borrowed ring's descriptor's
   * `textures`, or among an exported ring's textures.
   */
  readonly slot: number;
}

/**
 * A texture of an acquired frame, as `AcquiredFrameHandle.withTexture()` gets
 * it: one kind of texture, and its description.
 *
 * See `mln_acquired_frame_texture` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
export type AcquiredFrameTexture =
  | { readonly kind: "metal"; readonly value: MetalTextureFrame }
  | { readonly kind: "vulkan"; readonly value: VulkanTextureFrame }
  | { readonly kind: "openGl"; readonly value: OpenGlTextureFrame }
  | { readonly kind: "webGl"; readonly value: WebGlTextureFrame }
  | { readonly kind: "d3d12"; readonly value: D3d12TextureFrame }
  | { readonly kind: "ioSurface"; readonly value: IoSurfaceFrame }
  | { readonly kind: "dmaBuf"; readonly value: DmaBufFrame }
  | {
      readonly kind: "androidHardwareBuffer";
      readonly value: AndroidHardwareBufferFrame;
    }
  | {
      readonly kind: "dxgiSharedTexture";
      readonly value: DxgiSharedTextureFrame;
    }
  | { readonly kind: "opaqueFd"; readonly value: OpaqueFdFrame }
  | {
      readonly kind: "unknown";
      readonly tag: number;
      readonly bytes: Uint8Array;
    };

/**
 * A kind of texture that an acquired frame can have, which says what
 * `AcquiredFrameHandle.withTexture()` gets.
 *
 * A borrowed ring's frame has the texture of its device's backend. An exported
 * ring's frame has the shared texture that `RenderCapabilities.exportKind`
 * names, and on some devices also the texture of the device's backend, as each
 * kind's struct says.
 *
 * See `mln_acquired_frame_texture_kind` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
export const AcquiredFrameTextureKind = {
  metal: 1,
  vulkan: 2,
  openGl: 3,
  webGl: 4,
  d3d12: 5,
  /**
   * An exported ring's IOSurface: `GpuExportKind.ioSurface`.
   */
  ioSurface: 6,
  /**
   * An exported ring's dmabuf: `GpuExportKind.dmaBuf`.
   */
  dmaBuf: 7,
  /**
   * An exported ring's Android hardware buffer:
   * `GpuExportKind.androidHardwareBuffer`.
   */
  androidHardwareBuffer: 8,
  /**
   * An exported ring's DXGI shared texture: `GpuExportKind.dxgiSharedHandle`.
   */
  dxgiSharedTexture: 9,
  /**
   * An exported ring's memory, as an opaque file descriptor:
   * `GpuExportKind.opaqueFd`.
   */
  opaqueFd: 10,
} as const;
/** One of the AcquiredFrameTextureKind values, or a value this binding does not know. */
export type AcquiredFrameTextureKind =
  | (typeof AcquiredFrameTextureKind)[keyof typeof AcquiredFrameTextureKind]
  | (number & {});

/**
 * The Android hardware buffer of an exported ring's acquired frame.
 *
 * A reference that you take with `AHardwareBuffer_acquire` keeps the buffer's
 * memory, but not its contents.
 *
 * See `mln_android_hardware_buffer_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
export interface AndroidHardwareBufferFrame {
  /**
   * The `AHardwareBuffer*`.
   */
  readonly buffer: bigint;
}

/**
 * A premultiplied RGBA8888 Android `AHardwareBuffer*` with GPU-sampled usage
 * and row zero at the top, consumable on both Vulkan and OpenGL ES without
 * requiring a shared `GpuDeviceHandle`.
 *
 * See `mln_android_hardware_buffer_image_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
export interface AndroidHardwareBufferImageFrame {
  /**
   * The `AHardwareBuffer*`, retained by the library for the frame's life.
   */
  buffer: bigint;
}

/**
 * An Android window to present to.
 *
 * The session takes its own reference to the window, so you can release yours
 * once the call returns. When the platform destroys the window, such as in
 * `SurfaceHolder.Callback.surfaceDestroyed`, release the target with
 * `MapHandle.releaseTarget()`, or give the map another window with
 * `MapHandle.setTarget()`, without waiting for that to complete. A frame to the
 * destroyed window finishes with `RenderResult.targetNotReady`, or with
 * `RenderResult.rendered` if the window went away while the frame was
 * presenting.
 *
 * See `mln_android_window_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export interface AndroidWindowTarget {
  logicalSize: LogicalSize;
  /**
   * Your `ANativeWindow*`.
   */
  window: bigint;
}

/**
 * How a camera change animates.
 *
 * See `mln_animation_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface AnimationOptions {
  durationMs?: number;
  /**
   * The average speed of a fly animation, in screens per second. `duration_ms`
   * overrides it.
   */
  velocity?: number;
  /**
   * The zoom level at the peak of a fly animation.
   */
  minZoom?: number;
  /**
   * The longest a fly animation may take. A fly animation whose duration, set
   * or derived from `velocity`, is longer moves the camera at once instead, and
   * so does one too slow for the library to time, without this field. Other
   * animations ignore it.
   */
  maxDurationMs?: number;
  easing?: UnitBezier;
  /**
   * An ID that `MapHandle.cancelCameraTransitions()` cancels the change by.
   * Several changes can share one.
   */
  transitionId?: bigint;
  endHandler?: CameraTransitionHandler;
}

/**
 * Preferred stops every `spacing` from `offset`, in zoom levels or degrees,
 * with optional mid-gesture magnetic resistance and post-glide settling.
 * Bearing stops lie within one turn from `offset`. An all-zero struct disables
 * both resistance and snapping.
 *
 * Otherwise all fields must be finite, with positive `spacing`, non-negative
 * `width`, `strength` in &#91;0, 1&#93;, non-negative `snap_tolerance`, and
 * non-negative `snap_duration_ms` (zero settles without easing). Setting
 * `width` or `strength` to 0 disables resistance; setting `snap_tolerance` to 0
 * disables snapping, while preserving the other fields. Snaps apply only to
 * axes that the gesture changed.
 *
 * See `mln_axis_detent` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface AxisDetent {
  /**
   * Positive distance between stops.
   */
  spacing: number;
  offset: number;
  /**
   * Non-negative half-width of the resistance well on each side of a stop.
   */
  width: number;
  /**
   * Fraction of motion absorbed at a stop, from 0 to 1.
   */
  strength: number;
  /**
   * Non-negative post-glide capture distance around each stop.
   */
  snapTolerance: number;
  /**
   * Non-negative settle duration in milliseconds; zero settles at once.
   */
  snapDurationMs: number;
}

/**
 * Interactive rubber-band and spring-back parameters for a single camera axis.
 *
 * Setting `max_overscroll` to `0` (including zero-initializing the struct)
 * disables elasticity on that axis so interactive gestures stop hard at the
 * resting limit.
 *
 * See `mln_axis_elasticity` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface AxisElasticity {
  /**
   * Asymptotic maximum overscroll past a resting limit: zoom levels for zoom,
   * degrees for pitch and bearing. `0` disables elasticity on this axis.
   */
  maxOverscroll: number;
  /**
   * Initial rubber-band slope at the resting limit, in `(0, 1]`. Lower values
   * feel stiffer.
   */
  resistance: number;
  /**
   * Natural period of the return spring, in milliseconds.
   */
  responseMs: bigint;
  /**
   * Damping ratio of the return spring (`1.0` = critically damped, `< 1.0` =
   * underdamped, `> 1.0` = overdamped).
   */
  dampingRatio: number;
}

/**
 * How one axis glides after a gesture releases, in the axis's unit: logical
 * pixels for pan, zoom levels for zoom, and degrees for bearing and pitch, with
 * speeds per second.
 *
 * When `model` is `MomentumModelData & { kind: "none" }` (including a zeroed
 * struct), gliding is disabled on this axis and `data`, `min_speed`,
 * `max_speed`, and `max_distance` are ignored and need not be initialized.
 *
 * See `mln_axis_momentum` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface AxisMomentum {
  data: MomentumModelData;
  /**
   * A slower release doesn't glide. Finite and not negative.
   */
  minSpeed: number;
  /**
   * A faster release counts as this speed. Positive; may be infinite.
   */
  maxSpeed: number;
  /**
   * The farthest the axis glides. Positive; may be infinite.
   */
  maxDistance: number;
}

/**
 * Feedback points every `spacing` from `offset`, in zoom levels or degrees.
 * Bearing points lie within one turn from the offset.
 *
 * See `mln_axis_notch` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface AxisNotch {
  /**
   * Positive distance between points.
   */
  spacing: number;
  offset: number;
  /**
   * The host's identifier for the feedback to play.
   */
  kind: number;
}

/**
 * Feedback on one axis. When several points coincide, the first wins.
 *
 * See `mln_axis_notches` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface AxisNotches {
  notches: readonly AxisNotch[];
}

/**
 * Bearing constraint for a map's camera.
 *
 * A zeroed value is unconstrained.
 *
 * See `mln_bearing_limit` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export type BearingLimit =
  | { readonly kind: "locked"; readonly value: number }
  | { readonly kind: "lockedBelow"; readonly value: BearingLimitLockedBelow }
  | { readonly kind: "free" }
  | {
      readonly kind: "unknown";
      readonly tag: number;
      readonly bytes: Uint8Array;
    };

/**
 * Parameters of a zoom-gated bearing lock.
 *
 * See `mln_bearing_limit_locked_below` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface BearingLimitLockedBelow {
  /**
   * Ground zoom below which bearing locks to `bearing`, as `PitchLimitCurve`
   * defines it.
   */
  minZoom: number;
  /**
   * The locked bearing, in degrees clockwise from north.
   */
  bearing: number;
}

/**
 * A maintenance action on a runtime's cache database.
 *
 * The cache database is the file that `RuntimeOptions.cachePath` names. It
 * holds the ambient cache, meaning the resources that maps loaded, and the
 * offline regions.
 *
 * See `mln_cache_database_operation` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export const CacheDatabaseOperation = {
  /**
   * Deletes the ambient cache's resources and frees the space they used.
   * Offline regions keep their resources.
   */
  clear: 1,
  /**
   * Keeps the ambient cache's resources, but makes them stale: maps check each
   * one with the server when they next use it, and show it meanwhile unless the
   * server requires checking it first. Offline regions keep their resources as
   * they are.
   */
  invalidate: 2,
  /**
   * Compacts the whole database file to free the disk space that it no longer
   * uses.
   */
  pack: 3,
  /**
   * Deletes the whole database, offline regions included, and starts an empty
   * one.
   */
  reset: 4,
} as const;
/** One of the CacheDatabaseOperation values, or a value this binding does not know. */
export type CacheDatabaseOperation =
  | (typeof CacheDatabaseOperation)[keyof typeof CacheDatabaseOperation]
  | (number & {});

/**
 * A map's whole camera.
 *
 * See `mln_camera` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface Camera {
  /**
   * The center, in the copy of the world that the camera is in, so its
   * longitude can fall outside -180 to 180.
   */
  center: LatLng;
  /**
   * The altitude of the center, in meters above sea level.
   */
  centerAltitude: number;
  /**
   * Where `center` draws in the visible area.
   */
  focus: Focus;
  zoom: number;
  /**
   * The rotation from north, in degrees clockwise. In a registered projection,
   * the rotation is from the projection's y axis, which needn't point north.
   */
  bearing: number;
  /**
   * The tilt toward the horizon, in degrees. 0 looks straight down. A negative
   * pitch, which a gesture stretching past a flat map reaches, leans the camera
   * the other way, toward the bottom of the view.
   */
  pitch: number;
  /**
   * The roll, in degrees.
   */
  roll: number;
  /**
   * The vertical field of view, in degrees.
   */
  fieldOfView: number;
}

/**
 * Converts this `Camera` to `CameraOptions` that set each of its members.
 */
export function cameraToOptions(camera: Camera): CameraOptions {
  return {
    center: camera.center,
    centerAltitude: camera.centerAltitude,
    focus: camera.focus,
    zoom: camera.zoom,
    bearing: camera.bearing,
    pitch: camera.pitch,
    roll: camera.roll,
    fieldOfView: camera.fieldOfView,
  };
}

/**
 * The camera axis that reached a notch.
 *
 * See `mln_camera_axis` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export const CameraAxis = {
  zoom: 0,
  bearing: 1,
  pitch: 2,
} as const;
/** One of the CameraAxis values, or a value this binding does not know. */
export type CameraAxis =
  | (typeof CameraAxis)[keyof typeof CameraAxis]
  | (number & {});

/**
 * Whether a camera change jumps or animates.
 *
 * See `mln_camera_change_mode` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export const CameraChangeMode = {
  immediate: 0,
  animated: 1,
} as const;
/** One of the CameraChangeMode values, or a value this binding does not know. */
export type CameraChangeMode =
  | (typeof CameraChangeMode)[keyof typeof CameraChangeMode]
  | (number & {});

/**
 * A part of the camera that a gesture moves, as `GestureOptions` names it.
 *
 * A part that a limit holds, such as the zoom at its maximum, still reports
 * that the gesture moves it. A zoom, a rotation, or a tilt about a screen point
 * also moves the center to keep the point in place, but reports only its own
 * part.
 *
 * See `mln_camera_change_part_flag` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export const CameraChangePartFlag = {
  /**
   * The center moves with the map's content, as a drag moves it.
   */
  pan: 1,
  zoom: 2,
  bearing: 4,
  pitch: 8,
} as const;
/** A bitwise OR of CameraChangePartFlag flags. */
export type CameraChangePartFlag = number;

/**
 * What moved the camera.
 *
 * See `mln_camera_change_source` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export const CameraChangeSource = {
  /**
   * A camera command outside a gesture, or the map itself, as when a resize
   * keeps the camera within its bounds.
   */
  command: 0,
  /**
   * A gesture that a gesture recognizer recognized.
   */
  gesture: 1,
  /**
   * The glide and snap after a gesture recognizer's gesture.
   */
  momentum: 2,
} as const;
/** One of the CameraChangeSource values, or a value this binding does not know. */
export type CameraChangeSource =
  | (typeof CameraChangeSource)[keyof typeof CameraChangeSource]
  | (number & {});

/**
 * A change to the camera from where it is now.
 *
 * See `mln_camera_delta` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface CameraDelta {
  /**
   * Moves the map's content this far on the screen, as a drag does.
   */
  offset?: ScreenPoint;
  /**
   * Multiplies the map's scale. 2 zooms in by one level.
   */
  scale?: number;
  /**
   * Degrees to add to the bearing.
   */
  bearing?: number;
  /**
   * Degrees to add to the pitch.
   */
  pitch?: number;
  /**
   * The screen point that `scale`, `bearing`, and `pitch` keep in place. It
   * needs one of them, and it combines with `offset` only in a delta without a
   * duration.
   */
  anchor?: ScreenPoint;
  animation?: AnimationOptions;
}

/**
 * Preferred stops per axis. By default only bearing has a detent: magnetic
 * resistance within 12 degrees of north at strength 0.5, and post-glide snap
 * within 7 degrees of north over 300 ms. A zeroed value disables detents on
 * every axis.
 *
 * See `mln_camera_detents` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface CameraDetents {
  zoom: AxisDetent;
  bearing: AxisDetent;
  pitch: AxisDetent;
}

/**
 * Interactive rubber-band and spring-back configuration for zoom, pitch, locked
 * bearing, and 2D pan/bounds limits (zoom in zoom levels; pitch and bearing in
 * degrees; pan in logical pixels).
 *
 * A zeroed value disables elasticity on every axis.
 *
 * See `mln_camera_elasticity` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface CameraElasticity {
  zoom: AxisElasticity;
  pitch: AxisElasticity;
  bearing: AxisElasticity;
  pan: AxisElasticity;
}

/**
 * An area for a camera to fit, for `MapHandle.cameraForArea()` and
 * `MapHandle.fitCamera()`.
 *
 * See `mln_camera_fit_area` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export type CameraFitArea =
  | { readonly kind: "bounds"; readonly value: LatLngBounds }
  | { readonly kind: "coordinates"; readonly value: CameraFitCoordinates }
  | { readonly kind: "geometryJson"; readonly value: unknown };

/**
 * Coordinates that a camera fits around.
 *
 * See `mln_camera_fit_coordinates` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface CameraFitCoordinates {
  /**
   * At least one coordinate.
   */
  coordinates?: readonly LatLng[];
}

/**
 * Options for finding the camera that fits an area.
 *
 * The area fits inside a frame: the map's visible area, the view less the
 * viewport's padding, less `margin`. The camera's center draws at its focal
 * point, the camera's focus of the way across the visible area. Its center is
 * `center`, or else the one that puts the area's middle there: on the flat map,
 * the middle of the box around the area as the fitted camera draws it, and on
 * the globe the area's middle on the ground, which is the center of bounds, or
 * for other locations the middle of the box around them on a map that draws
 * each at its distance and direction from their average.
 *
 * The flat map's fit centers the area's picture on the focal point, not in the
 * frame, so that at any tilt `focus` says where the area goes and `margin` only
 * how much room it keeps: with the focal point in the frame's middle the area
 * fills the frame, and with it elsewhere the area reaches the frame's edge on
 * the nearer side. On the globe, a tilted camera draws the nearer half of the
 * area larger and the planet curves away, so there the area can reach one edge
 * of the frame and leave room at the opposite one wherever the focal point is.
 * A tilted camera that the map's lowest zoom stops has the center of the one
 * that would fit the area, and draws the area's middle off the focal point.
 *
 * See `mln_camera_fit_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface CameraFitOptions {
  /**
   * Space to leave between the area and each edge of the visible area, 0 by
   * default. It doesn't move the focal point: a fit meant to center the area in
   * a frame off the visible area's middle sets `focus` to the frame's middle.
   */
  margin?: EdgeInsets;
  /**
   * Where the camera's center draws in the visible area, as in `CameraOptions`.
   * Without it, the map's.
   */
  focus?: Focus;
  /**
   * The camera's center, which the area fits around, as a navigation camera
   * follows its location with the route ahead in view. Without it, the center
   * that puts the area's middle at the focal point.
   */
  center?: LatLng;
  /**
   * The rotation from north, in degrees clockwise. In a registered projection,
   * the rotation is from the projection's y axis, which needn't point north.
   * Without it, the map's.
   */
  bearing?: number;
  /**
   * The tilt toward the horizon, in degrees. Without it, the map's.
   */
  pitch?: number;
  /**
   * The highest zoom that the fit may choose, as for an area too small to fill
   * the view. Without it, the map's maximum zoom.
   */
  maxZoom?: number;
}

/**
 * A camera change that fits an area, for `MapHandle.fitCamera()`.
 *
 * Animations of the focus that `fit` doesn't set keep running. So do those of
 * the bearing and pitch, unless the change's center stops them, as
 * `CameraTransitionOutcome.replaced` describes. A jump uses only the end
 * handler of `animation`, as in `CameraUpdate`.
 *
 * See `mln_camera_fit_update` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface CameraFitUpdate {
  mode?: CameraUpdateMode;
  fit?: CameraFitOptions;
  animation?: AnimationOptions;
}

/**
 * Post-release glide rules per axis. By default every axis uses friction with a
 * 140 ms half-life, a minimum speed of 0, and no maximum speed or distance
 * (INFINITY), with these per-axis defaults:
 *
 * - Pan stops at 10 logical pixels per second, needs a release of at least 200,
 *   and caps release speed at 10000.
 * - Zoom stops at 0.01 levels per second and glides at most 2.5 levels.
 * - Bearing stops at 1 degree per second and needs a release of at least 60.
 * - Pitch stops at 1 degree per second and needs a release of at least 5.
 *
 * A zeroed value disables gliding on every axis.
 *
 * See `mln_camera_momentum` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface CameraMomentum {
  pan: AxisMomentum;
  zoom: AxisMomentum;
  bearing: AxisMomentum;
  pitch: AxisMomentum;
}

/**
 * What moved the camera to a notch.
 *
 * See `mln_camera_notch_source` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export const CameraNotchSource = {
  /**
   * Active gesture input, including a wheel or key step.
   */
  active: 0,
  /**
   * A glide, spring or snap after release.
   */
  momentum: 1,
} as const;
/** One of the CameraNotchSource values, or a value this binding does not know. */
export type CameraNotchSource =
  | (typeof CameraNotchSource)[keyof typeof CameraNotchSource]
  | (number & {});

/**
 * Feedback grids per axis. By default only north reports, with kind 0.
 *
 * See `mln_camera_notches` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface CameraNotches {
  zoom: AxisNotches;
  bearing: AxisNotches;
  pitch: AxisNotches;
}

/**
 * A camera, with only the members that `fields` selects.
 *
 * See `mln_camera_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface CameraOptions {
  /**
   * The center. Its longitude also picks the copy of the world that the camera
   * is in, which the camera keeps outside -180 to 180, unless the map's bounds
   * or `ConstrainMode.widthAndHeight` constrain it.
   */
  center?: LatLng;
  /**
   * The altitude of the center, in meters above sea level.
   */
  centerAltitude?: number;
  /**
   * Where `center` draws in the visible area: (0.5, 0.5) in its middle, and
   * (0.5, 0.75) three quarters of the way down. Both fractions are between 0
   * and 1. A command animates it as it does the bearing.
   */
  focus?: Focus;
  /**
   * The screen point that a change to the zoom, bearing, or pitch keeps in
   * place. A `center` overrides it.
   */
  anchor?: ScreenPoint;
  zoom?: number;
  /**
   * The rotation from north, in degrees clockwise. In a registered projection,
   * the rotation is from the projection's y axis, which needn't point north.
   */
  bearing?: number;
  /**
   * The tilt toward the horizon, in degrees. 0 looks straight down.
   */
  pitch?: number;
  /**
   * The roll, in degrees.
   */
  roll?: number;
  /**
   * The vertical field of view, in degrees.
   */
  fieldOfView?: number;
}

/**
 * How the camera projects the 3D scene onto the screen.
 *
 * A zeroed value is perspective.
 *
 * See `mln_camera_projection` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export type CameraProjection =
  | { readonly kind: "oblique"; readonly value: ObliqueProjection }
  | { readonly kind: "perspective" }
  | {
      readonly kind: "unknown";
      readonly tag: number;
      readonly bytes: Uint8Array;
    };

/**
 * A map's camera, with the snapshot generation that it matches.
 *
 * See `mln_camera_query_result` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface CameraQueryResult {
  readonly generation: bigint;
  readonly camera: Camera;
}

/**
 * The map's camera limits, elasticity, detents, notches, and momentum.
 *
 * Its members mean the same as those of `MapOptions`.
 *
 * See `mln_camera_settings` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface CameraSettings {
  /**
   * The area that the camera's center stays within. When `unbounded` is true,
   * it covers the whole world.
   */
  readonly bounds: LatLngBounds;
  /**
   * Whether no area limits the camera's center.
   */
  readonly unbounded: boolean;
  readonly constrainMode: ConstrainMode;
  readonly minZoom: number;
  readonly maxZoom: number;
  /**
   * The lowest pitch, in degrees.
   */
  readonly minPitch: number;
  /**
   * The highest pitch ceiling, fixed or curved with zoom.
   */
  readonly maxPitch: PitchLimit;
  /**
   * Bearing constraint.
   */
  readonly bearing: BearingLimit;
  /**
   * How pan, fling, and anchored zoom move the camera on a globe.
   */
  readonly globePanMode: GlobePanMode;
  /**
   * Interactive rubber-band and spring-back parameters.
   */
  readonly elasticity: CameraElasticity;
  /**
   * Preferred stops per axis: mid-gesture resistance and post-glide snaps.
   */
  readonly detents: CameraDetents;
  readonly notches: CameraNotches;
  readonly momentum: CameraMomentum;
}

/**
 * The end of a camera change.
 *
 * See `mln_camera_transition_end` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface CameraTransitionEnd {
  readonly outcome: CameraTransitionOutcome;
  /**
   * The generation of the first map snapshot that shows where the change left
   * the camera, or 0 when the map closed first.
   */
  readonly generation: bigint;
}

/**
 * A callback for the end of a camera change, for `AnimationOptions`.
 *
 * The callback runs once for each camera command, after every part of the
 * change that the command started has ended.
 *
 * See `mln_camera_transition_handler` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface CameraTransitionHandler {
  callback?: (end: CameraTransitionEnd) => void;
}

/**
 * How a camera change ended.
 *
 * A change that ends in more than one way reports
 * `CameraTransitionOutcome.cancelled` if any of it was cancelled, and otherwise
 * `CameraTransitionOutcome.replaced` if any of it was replaced.
 *
 * See `mln_camera_transition_outcome` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export const CameraTransitionOutcome = {
  /**
   * The camera finished the change.
   */
  completed: 0,
  /**
   * `MapHandle.cancelCameraTransitions()`, a gesture that a gesture recognizer
   * begins or cancels, `MapHandle.setFreeCameraOptions()`, or a resize or a
   * change of the map's padding that moved the camera back inside its bounds
   * stopped the change. A command that fails before it moves the camera also
   * reports this.
   */
  cancelled: 1,
  /**
   * The map closed before the change ended.
   */
  closed: 2,
  /**
   * A later camera change set every field that a part of the change was still
   * animating, so that part stopped. Its other parts keep animating, and the
   * change reports this outcome when they end, unless one was cancelled.
   *
   * A later change that sets only some of those fields leaves the change
   * animating the rest. A fly's center and zoom count as one field, and so do
   * an anchored change's center and the fields that the anchor holds in place.
   */
  replaced: 3,
} as const;
/** One of the CameraTransitionOutcome values, or a value this binding does not know. */
export type CameraTransitionOutcome =
  | (typeof CameraTransitionOutcome)[keyof typeof CameraTransitionOutcome]
  | (number & {});

/**
 * A camera change for `MapHandle.updateCamera()`.
 *
 * A jump uses only the end handler of `animation`, and the handler runs as soon
 * as the camera moves.
 *
 * See `mln_camera_update` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface CameraUpdate {
  mode?: CameraUpdateMode;
  camera?: CameraOptions;
  animation?: AnimationOptions;
}

/**
 * How a camera command moves the camera.
 *
 * See `mln_camera_update_mode` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export const CameraUpdateMode = {
  /**
   * Moves the camera at once.
   */
  jump: 0,
  /**
   * Animates the camera straight to the target.
   */
  ease: 1,
  /**
   * Zooms out, travels to the target, and zooms back in.
   */
  fly: 2,
} as const;
/** One of the CameraUpdateMode values, or a value this binding does not know. */
export type CameraUpdateMode =
  | (typeof CameraUpdateMode)[keyof typeof CameraUpdateMode]
  | (number & {});

/**
 * A tile's zoom level `z`, column `x`, and row `y`, with row 0 at the north.
 *
 * See `mln_canonical_tile_id` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
export interface CanonicalTileId {
  z: number;
  x: number;
  y: number;
}

/**
 * How a graphics API's clip space holds depth.
 *
 * See `mln_clip_depth_range` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export const ClipDepthRange = {
  /**
   * Clip z runs from 0 to w, as in Metal, Vulkan, WebGPU, Direct3D, and OpenGL
   * with `glClipControl(GL_LOWER_LEFT, GL_ZERO_TO_ONE)`.
   */
  zeroToOne: 1,
  /**
   * Clip z runs from -w to w, as in OpenGL by default.
   */
  negativeOneToOne: 2,
} as const;
/** One of the ClipDepthRange values, or a value this binding does not know. */
export type ClipDepthRange =
  | (typeof ClipDepthRange)[keyof typeof ClipDepthRange]
  | (number & {});

/**
 * The features of a cluster to read, for `MapHandle.getClusterFeatures()`.
 *
 * See `mln_cluster_feature_selection` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
 */
export type ClusterFeatureSelection =
  | { readonly kind: "leaves"; readonly value: ClusterLeafPage }
  | { readonly kind: "children" };

/**
 * A page of a cluster's points: it skips the first `offset` points and then
 * holds up to `limit` of them, so a `limit` of 0 gives an empty page.
 *
 * See `mln_cluster_leaf_page` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
 */
export interface ClusterLeafPage {
  limit?: number;
  offset?: number;
}

/**
 * A straight (non-premultiplied) sRGB color. Each channel is finite and in `[0,
 * 1]`. Zeroed is transparent.
 *
 * See `mln_color` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface Color {
  r: number;
  g: number;
  b: number;
  a: number;
}

/**
 * How the map keeps the camera within the world or within its bounds.
 *
 * See `mln_constrain_mode` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export const ConstrainMode = {
  none: 0,
  /**
   * Keeps the world filling the view from top to bottom.
   */
  heightOnly: 1,
  /**
   * Keeps the world filling the view in both directions.
   */
  widthAndHeight: 2,
  /**
   * Keeps the whole view inside the bounds from `MapHandle.setOptions()`.
   */
  screen: 3,
} as const;
/** One of the ConstrainMode values, or a value this binding does not know. */
export type ConstrainMode =
  | (typeof ConstrainMode)[keyof typeof ConstrainMode]
  | (number & {});

/**
 * An axis-aligned rectangle in CRS coordinates (`min.x < max.x`, `min.y <
 * max.y`, with `y` growing north/up).
 *
 * See `mln_crs_bounds` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
export interface CrsBounds {
  readonly min: CrsPoint;
  readonly max: CrsPoint;
}

/**
 * A 2D point in a coordinate reference system's planar coordinates.
 *
 * See `mln_crs_point` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
export interface CrsPoint {
  readonly x: number;
  readonly y: number;
}

/**
 * A ring of your D3D12 textures to render into, on the D3D12 device that you
 * attach on.
 *
 * `physical_width` and `physical_height` give the textures' size in pixels,
 * which is usually `logical_size` times the map's scale factor. Each texture
 * must be a 2D resource of the device with that size, one mip level, one array
 * slice, one sample, `D3D12_RESOURCE_FLAG_ALLOW_RENDER_TARGET`, and one typed
 * color format that the device renders into, such as DXGI_FORMAT_R8G8B8A8_UNORM
 * or DXGI_FORMAT_B8G8R8A8_UNORM. The ring holds up to `TEXTURE_RING_MAX_DEPTH`
 * distinct textures, and references each.
 *
 * Each texture is in `state` when the session has it, and each frame leaves it
 * there.
 *
 * Give the ring `depth_textures` to draw into each frame depth-tested against
 * the map, as `FrameTransform` says: one for each of `textures`, at the same
 * index, or none. Each frame clears the one at its slot, renders the map's
 * depth and stencil into it, stores them, and leaves it in `depth_state`. They
 * must have the size of `textures`, one format of
 * `GpuDeviceCapabilities.depthStencilFormats` (DXGI_FORMAT_D24_UNORM_S8_UINT or
 * DXGI_FORMAT_D32_FLOAT_S8X24_UINT), one sample, and
 * `D3D12_RESOURCE_FLAG_ALLOW_DEPTH_STENCIL`.
 *
 * See `mln_d3d12_borrowed_textures_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export interface D3d12BorrowedTexturesTarget {
  logicalSize: LogicalSize;
  physicalWidth: number;
  physicalHeight: number;
  /**
   * Your `ID3D12Resource`s.
   */
  textures: readonly bigint[];
  /**
   * The textures' `D3D12_RESOURCE_STATES`.
   */
  state?: number;
  /**
   * Your `ID3D12Resource`s of depth and stencil.
   */
  depthTextures?: readonly bigint[];
  /**
   * The depth textures' `D3D12_RESOURCE_STATES`.
   */
  depthState?: number;
}

/**
 * What shows a D3D12 composition swap chain.
 *
 * See `mln_d3d12_composition_kind` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export const D3d12CompositionKind = {
  /**
   * An `IDCompositionVisual`, whose content the session sets to its swap chain.
   */
  visual: 1,
  /**
   * A XAML `SwapChainPanel`'s `ISwapChainPanelNative`, of WinUI or UWP, whose
   * swap chain the session sets.
   */
  swapChainPanel: 2,
} as const;
/** One of the D3d12CompositionKind values, or a value this binding does not know. */
export type D3d12CompositionKind =
  | (typeof D3d12CompositionKind)[keyof typeof D3d12CompositionKind]
  | (number & {});

/**
 * A composition swap chain to present to, which your DirectComposition visual
 * or XAML `SwapChainPanel` shows.
 *
 * The session renders on D3D12: on the D3D12 device that you attach on, or on
 * one that it makes without a device. It makes a flip-model swap chain for
 * composition of `logical_size` at the map's scale factor, with premultiplied
 * alpha, and sets it as the visual's content or the panel's swap chain. Commit
 * your DirectComposition device once the attach completes. A panel takes its
 * swap chain only on its UI thread: attach it there with
 * `RenderDriverKind.callerGraphicsThread`, and service the session there. Scale
 * the visual or the panel to show the swap chain at the display's scale. The
 * session references `object` until a replacement or release of the target
 * completes, or the session ends.
 *
 * See `mln_d3d12_composition_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export interface D3d12CompositionTarget {
  logicalSize: LogicalSize;
  kind: D3d12CompositionKind;
  /**
   * Your `IDCompositionVisual*` or `ISwapChainPanelNative*`.
   */
  object: bigint;
}

/**
 * A D3D12 device and direct command queue: yours, for `GpuDeviceHandle.wrap()`,
 * or a device's, from `GpuDeviceHandle.getNativeContext()`.
 *
 * See `mln_d3d12_device_descriptor` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 */
export interface D3d12DeviceDescriptor {
  /**
   * The `ID3D12Device`.
   */
  device: bigint;
  /**
   * The `ID3D12CommandQueue` of `D3D12_COMMAND_LIST_TYPE_DIRECT` on `device`,
   * which sessions on the device submit to. Submit your reads of a borrowed or
   * exported ring's textures to it for `GpuSyncKind.queueOrder`.
   */
  commandQueue: bigint;
}

/**
 * A D3D12 `ID3D12Resource` backing an `GpuTextureHandle`.
 *
 * See `mln_d3d12_gpu_texture` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
export interface D3d12GpuTexture {
  /**
   * The `ID3D12Resource` (`DXGI_FORMAT_R8G8B8A8_UNORM`).
   */
  readonly resource: bigint;
  /**
   * The `DXGI_FORMAT` (`DXGI_FORMAT_R8G8B8A8_UNORM`).
   */
  readonly format: number;
  /**
   * The `D3D12_RESOURCE_STATES` at creation (`D3D12_RESOURCE_STATE_COMMON`).
   */
  readonly initialState: number;
}

/**
 * A premultiplied 2D `DXGI_FORMAT_R8G8B8A8_UNORM` D3D12 `ID3D12Resource` on the
 * map's device with row zero at the top.
 *
 * See `mln_d3d12_image_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
export interface D3d12ImageFrame {
  /**
   * The `ID3D12Resource`.
   */
  resource: bigint;
  /**
   * The literal `D3D12_RESOURCE_STATES` that `resource` is in on entry and
   * returns to after copy (0 is `D3D12_RESOURCE_STATE_COMMON`).
   */
  state: number;
}

/**
 * The D3D12 texture of an acquired frame: a borrowed ring's, or an exported
 * ring's on a D3D12 device, which is the resource whose memory the ring shares.
 *
 * The depth members are set when the frame has a depth texture, as for
 * `MetalTextureFrame`. Otherwise they are zero.
 *
 * See `mln_d3d12_texture_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
export interface D3d12TextureFrame {
  /**
   * The `ID3D12Resource`.
   */
  readonly resource: bigint;
  /**
   * The resource's `ID3D12Device`.
   */
  readonly device: bigint;
  /**
   * The resource's `DXGI_FORMAT`.
   */
  readonly format: number;
  /**
   * The `D3D12_RESOURCE_STATES` that the frame left the resource in.
   */
  readonly state: number;
  /**
   * The `ID3D12Resource` that holds the frame's depth and stencil.
   */
  readonly depthResource: bigint;
  /**
   * The depth resource's `DXGI_FORMAT`.
   */
  readonly depthFormat: number;
  /**
   * The `D3D12_RESOURCE_STATES` that the frame left the depth resource in.
   */
  readonly depthState: number;
}

/**
 * A format of depth and stencil textures, as a bit in a set.
 *
 * See `mln_depth_stencil_format_flag` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export const DepthStencilFormatFlag = {
  /**
   * 24-bit normalized depth and 8-bit stencil: VK_FORMAT_D24_UNORM_S8_UINT,
   * MTLPixelFormatDepth24Unorm_Stencil8, GL_DEPTH24_STENCIL8, or
   * WGPUTextureFormat_Depth24PlusStencil8 (`depth24plus-stencil8`).
   */
  depth24Stencil8: 1,
  /**
   * 32-bit float depth and 8-bit stencil: VK_FORMAT_D32_SFLOAT_S8_UINT,
   * MTLPixelFormatDepth32Float_Stencil8, GL_DEPTH32F_STENCIL8, or
   * WGPUTextureFormat_Depth32FloatStencil8 (`depth32float-stencil8`).
   */
  depth32FloatStencil8: 2,
} as const;
/** A bitwise OR of DepthStencilFormatFlag flags. */
export type DepthStencilFormatFlag = number;

/**
 * A DRM format and modifier that you can import.
 *
 * See `mln_dma_buf_format` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export interface DmaBufFormat {
  /**
   * A DRM fourcc code, such as DRM_FORMAT_ABGR8888.
   */
  fourcc?: number;
  /**
   * A DRM format modifier, such as DRM_FORMAT_MOD_LINEAR.
   */
  modifier?: bigint;
}

/**
 * The dmabuf of an exported ring's acquired frame.
 *
 * You can map a buffer with DRM_FORMAT_MOD_LINEAR, which has one plane, with
 * `mmap`, and bracket your reads with DMA_BUF_IOCTL_SYNC.
 *
 * The session owns the planes' file descriptors, so don't close them. To keep
 * the buffer after you release the frame, duplicate each file descriptor with
 * `dup`. A duplicate keeps the buffer's memory, but not its contents.
 *
 * See `mln_dma_buf_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
export interface DmaBufFrame {
  readonly fourcc: number;
  readonly modifier: bigint;
  /**
   * The buffer's planes, in the order that its fourcc and modifier define.
   * Import all of them, as EGL_EXT_image_dma_buf_import_modifiers planes 0 and
   * up, or with one `zwp_linux_buffer_params_v1.add` call each.
   */
  readonly planes: readonly DmaBufPlane[];
}

/**
 * Where one plane of a dmabuf keeps its data.
 *
 * See `mln_dma_buf_plane` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
export interface DmaBufPlane {
  /**
   * The file descriptor of the dmabuf that holds the plane. The planes of a
   * buffer often share one.
   */
  readonly fd: number;
  /**
   * The bytes from the start of the dmabuf to the plane's first byte.
   */
  readonly offset: number;
  /**
   * The bytes from the start of one row to the start of the next.
   */
  readonly stride: number;
}

/**
 * The DXGI shared texture of an exported ring's acquired frame.
 *
 * Open the handle with `ID3D11Device1::OpenSharedResource1` or
 * `ID3D12Device::OpenSharedHandle`. A texture that you open keeps its memory,
 * but not its contents.
 *
 * The session owns the handle, so don't close it. To keep the handle after you
 * release the frame, duplicate it with `DuplicateHandle`.
 *
 * See `mln_dxgi_shared_texture_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
export interface DxgiSharedTextureFrame {
  /**
   * The texture's `DXGI_FORMAT`.
   */
  readonly format: number;
  /**
   * The texture's shared NT `HANDLE`.
   */
  readonly handle: bigint;
}

/**
 * One target and source rectangle inside an `GpuImageFrame`.
 *
 * See `mln_dynamic_image_region` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
export interface DynamicImageRegion {
  kind: DynamicImageTargetKind;
  /**
   * The style image ID or image source ID.
   */
  id: string;
  /**
   * The rectangle's left edge, in pixels from the texture's left.
   */
  x?: number;
  /**
   * The rectangle's top edge, in pixels from the texture's top row.
   */
  y?: number;
  width: number;
  height: number;
}

/**
 * Whether a region of an `GpuImageFrame` updates a dynamic style image or an
 * empty image source.
 *
 * See `mln_dynamic_image_target_kind` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
export const DynamicImageTargetKind = {
  /**
   * A dynamic style image registered with `MapHandle.setDynamicStyleImage()`.
   */
  styleImage: 1,
  /**
   * An empty image source (one with no `url` or static image), updated in place
   * without reloading the source.
   */
  imageSource: 2,
} as const;
/** One of the DynamicImageTargetKind values, or a value this binding does not know. */
export type DynamicImageTargetKind =
  | (typeof DynamicImageTargetKind)[keyof typeof DynamicImageTargetKind]
  | (number & {});

/**
 * Distances in logical pixels from each edge of the map.
 *
 * See `mln_edge_insets` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface EdgeInsets {
  top: number;
  left: number;
  bottom: number;
  right: number;
}

/**
 * Your EGL context, which each session's context shares objects with.
 *
 * Each session makes its context on `display` with `config` and the client API
 * and version of `share_context`.
 *
 * See `mln_egl_context_descriptor` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 */
export interface EglContextDescriptor {
  /**
   * An `EGLDisplay`, which you initialized.
   */
  display: bigint;
  /**
   * The `EGLConfig` of `share_context`.
   */
  config: bigint;
  /**
   * Your `EGLContext`.
   */
  shareContext: bigint;
  /**
   * Your `eglGetProcAddress`, or null to use the system's.
   */
  getProcAddress?: bigint;
}

/**
 * A ring of textures that the session allocates on its device and shares with
 * you, in one of the ways that you can import.
 *
 * Each texture has the size in pixels of `logical_size` at the map's scale
 * factor. `MapHandle.resize()` gives the ring textures of the new size, and a
 * frame that you hold keeps its texture of the old size until you release or
 * dispose of it.
 *
 * The ring shares its textures in the first kind of `export_kinds` that the
 * device exports, in this order, and `RenderCapabilities.exportKind` reports
 * it:
 *
 * - `GpuExportKind.ioSurface`: IOSurfaces of the pixel format
 *   kCVPixelFormatType_32BGRA, which Metal names MTLPixelFormatBGRA8Unorm. Get
 *   each frame's surface as `AcquiredFrameTextureKind.ioSurface`.
 * - `GpuExportKind.androidHardwareBuffer`: hardware buffers of the format
 *   AHARDWAREBUFFER_FORMAT_R8G8B8A8_UNORM, with the usage
 *   AHARDWAREBUFFER_USAGE_GPU_COLOR_OUTPUT,
 *   AHARDWAREBUFFER_USAGE_GPU_SAMPLED_IMAGE, and the bits of
 *   `android_hardware_buffer_usage`. Get each frame's buffer as
 *   `AcquiredFrameTextureKind.androidHardwareBuffer`.
 * - `GpuExportKind.dxgiSharedHandle`: textures of the format
 *   DXGI_FORMAT_B8G8R8A8_UNORM on the device's GPU, which bind as shader
 *   resources and render targets: D3D11 textures on a Vulkan or OpenGL device,
 *   and committed D3D12 resources in a shared heap on a D3D12 device, which
 *   each frame leaves in D3D12_RESOURCE_STATE_COMMON. Open them on a D3D11 or
 *   D3D12 device of the same adapter, which you pick with
 *   `GpuDeviceOptions.adapterLuid` on Vulkan and D3D12. Get each frame's
 *   texture as `AcquiredFrameTextureKind.dxgiSharedTexture`, and on a D3D12
 *   device its resource as `AcquiredFrameTextureKind.d3d12`.
 * - `GpuExportKind.dmaBuf`: dmabufs of a format and modifier from
 *   `dma_buf_formats`. Get each frame's buffer as
 *   `AcquiredFrameTextureKind.dmaBuf`.
 * - `GpuExportKind.opaqueFd`: the memory of Vulkan images, which only a Vulkan
 *   device or an OpenGL context with GL_EXT_memory_object_fd on the same GPU
 *   and driver imports. To pick the GPU, create the device with
 *   `GpuDeviceOptions.adapterUuid` set to your context's GL_DEVICE_UUID_EXT.
 *   Get each frame's memory as `AcquiredFrameTextureKind.opaqueFd`.
 *
 * `GpuDeviceCapabilities.exportKinds` reports the kinds that a device exports.
 * Attach with `RenderDriverKind.coreWorker`. Without a device, the session
 * renders on the first of the platform's backends whose device exports one of
 * `export_kinds`.
 *
 * Each frame hands over with `GpuSyncKind.cpuComplete`, with
 * `GpuSyncKind.queueOrder` on a D3D12 device or a Metal device that wraps your
 * command queue, or with the sync kind that crosses APIs on its platform:
 * `GpuSyncKind.metalSharedEvent` for an IOSurface, `GpuSyncKind.d3d12Fence` for
 * a DXGI shared texture, and `GpuSyncKind.syncFd` for the others, where the
 * device has them. For a reader that waits on none of them, such as a Wayland
 * compositor without explicit synchronization or Flutter's `copyPixelBuffer`,
 * leave them out of `RenderAttachOptions.producerSyncKinds`, so that each frame
 * finishes before you acquire it, and release each frame only once the reader
 * is done with its texture. Give the ring 3 textures, so the session can render
 * while you hold two frames.
 *
 * See `mln_exported_ring_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export interface ExportedRingTarget {
  logicalSize: LogicalSize;
  /**
   * How many textures the ring has, from 1 to `TEXTURE_RING_MAX_DEPTH`.
   */
  textureCount: number;
  /**
   * The ways of sharing a texture that you can import.
   */
  exportKinds: GpuExportKindFlag;
  /**
   * The dmabuf formats and modifiers that you import, most preferred first,
   * such as those that eglQueryDmaBufModifiersEXT() reports. A ring exports
   * dmabufs only of one of them. The library renders only DRM_FORMAT_ABGR8888
   * and DRM_FORMAT_ARGB8888. A modifier can give a buffer more planes than its
   * format has, such as a plane of compression metadata, and the library takes
   * any such modifier that its GPU can render into and share. The library takes
   * no implicit modifier: it skips DRM_FORMAT_MOD_INVALID, so a list of only
   * that one gets no dmabuf.
   */
  dmaBufFormats?: readonly DmaBufFormat[];
  /**
   * More `AHARDWAREBUFFER_USAGE_*` bits that your reads of a hardware buffer
   * need, such as AHARDWAREBUFFER_USAGE_CPU_READ_OFTEN, or zero.
   */
  androidHardwareBufferUsage?: bigint;
}

/**
 * The ID of a feature in a source, as the source's data gives it.
 *
 * The map compares feature IDs as text. A number names the same feature as the
 * string of its shortest decimal form, so 7, 7.0, and "7" name one feature.
 *
 * See `mln_feature_id` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export type FeatureId =
  | { readonly kind: "stringValue"; readonly value: string }
  | { readonly kind: "uintValue"; readonly value: bigint }
  | { readonly kind: "intValue"; readonly value: bigint }
  | { readonly kind: "doubleValue"; readonly value: number };

/**
 * The features whose state to set, read, or remove.
 *
 * See `mln_feature_state_selector` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface FeatureStateSelector {
  sourceId: string;
  /**
   * The source layer, for a vector source. Empty for other sources.
   */
  sourceLayerId?: string;
  /**
   * The feature's ID. Setting or reading state needs it. Without it,
   * `MapHandle.removeFeatureState()` removes the state of every feature in the
   * source layer.
   */
  featureId?: FeatureId;
  /**
   * The one key that `MapHandle.removeFeatureState()` removes. It needs
   * `feature_id`. Empty removes every key.
   */
  stateKey?: string;
}

/**
 * A point in the map's visible area, the view less the viewport's padding, as a
 * fraction of the area's size.
 *
 * `x` runs from the area's left edge (0) to its right edge (1), and `y` from
 * its top (0) to its bottom (1). (0.5, 0.5) is the area's middle.
 *
 * See `mln_focus` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface Focus {
  x: number;
  y: number;
}

/**
 * A demand for one frame.
 *
 * See `mln_frame_demand` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export interface FrameDemand {
  flags?: FrameDemandFlag;
  /**
   * A value of your choice that the demand's frame result carries, other than
   * `FRAME_DEMAND_TOKEN_STILL_IMAGE` and `FRAME_DEMAND_TOKEN_PACED`.
   */
  token?: bigint;
}

/**
 * How a frame demand behaves.
 *
 * Without flags, a demand draws a frame when the map changed since the last
 * one, and otherwise finishes with `RenderResult.noUpdate`. A map attached to a
 * surface target shows each frame that it draws.
 *
 * See `mln_frame_demand_flag` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export const FrameDemandFlag = {
  /**
   * Draws a frame even when nothing changed since the last one. It can't be
   * combined with `FrameDemandFlag.waitForUpdate`.
   */
  force: 1,
  /**
   * When the map has nothing new to draw, waits for its next update instead of
   * finishing with `RenderResult.noUpdate`.
   */
  waitForUpdate: 4,
} as const;
/** A bitwise OR of FrameDemandFlag flags. */
export type FrameDemandFlag = number;

/**
 * Options for `MapHandle.setFramePacing()`.
 *
 * See `mln_frame_pacing_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export interface FramePacingOptions {
  /**
   * The most frames per second that the library demands, greater than zero. It
   * skips display refreshes to stay within it. By default, it can demand a
   * frame at every refresh.
   */
  maximumFramesPerSecond?: number;
  /**
   * The `NSView*` on macOS, or the `UIView*` on iOS and tvOS, that shows the
   * map's frames, to pace them to its window's display rather than the main
   * one. On iOS and tvOS, set the pacing again when the scene moves to another
   * screen, as `windowScene:didUpdateEffectiveGeometry:` reports.
   */
  view?: bigint;
}

/**
 * Where a frame drew the map, and the depth that it wrote there.
 *
 * World coordinates are Web Mercator's. x runs from 0 at 180° west to 1 at 180°
 * east, and on past both into the copies of the world beside the first. y runs
 * from 0 at the north edge of the Mercator world, about 85.05° north, to 1 at
 * its south edge. z is the altitude in meters above sea level, at the scale of
 * the heights of the map's 3D layers, and the map draws its ground at 0.
 *
 * When the frame drew the map in a registered projection, such as `identity`, x
 * and y are that projection's instead, and the world has no copies: (0, 0) is
 * the top-left corner of the projection's tile 0/0/0, and (1, 1) its
 * bottom-right corner. For `identity`, the tile spans -90° to 90° of longitude
 * and of latitude.
 *
 * `matrix` takes a world point to the clip coordinates where the frame drew it,
 * with the camera's focus, roll, field of view, and center altitude, and the
 * map's viewport. Clip y points up, as the map draws with OpenGL, Metal, and
 * WebGPU. The map negates clip y with Vulkan, so negate it there too. At high
 * zooms, single precision can't tell nearby world points apart: subtract an
 * origin near your geometry from its coordinates in double precision, and fold
 * the origin into the matrix, before you convert to float.
 *
 * Clip z follows `clip_depth_range`, the convention of the device's graphics
 * API. With the API's default depth range of 0 to 1, a fragment that you draw
 * through `matrix` gets the depth that the map's 3D layers, such as fill
 * extrusions, wrote at the same place: 0 at `near_distance` from the camera, up
 * to `far_depth` at `far_distance`. Depth-tested against the frame's depth,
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
 *
 * See `mln_frame_transform` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface FrameTransform {
  readonly matrix: Mat4;
  readonly clipDepthRange: ClipDepthRange;
  /**
   * The distance from the camera to the plane where the depth that you get
   * through `matrix` is 0, along the camera's view. Like `far_distance`, it is
   * in pixels of the map at the camera's zoom, where the world is 512 × 2^zoom
   * pixels wide.
   */
  readonly nearDistance: number;
  /**
   * The distance to the plane where the depth is `far_depth`.
   */
  readonly farDistance: number;
  /**
   * The depth at `far_distance`, below 1.
   */
  readonly farDepth: number;
  /**
   * Whether the frame drew the map as a globe, alone or blending into Mercator.
   */
  readonly globe: boolean;
}

/**
 * A map camera's whole position and orientation in three dimensions.
 *
 * Its members mean the same as those of `FreeCameraOptions`.
 *
 * See `mln_free_camera` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface FreeCamera {
  readonly position: Vec3;
  readonly orientation: Quaternion;
}

/**
 * The camera's position and orientation in three dimensions.
 *
 * See `mln_free_camera_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface FreeCameraOptions {
  /**
   * The camera's position in the map's world, which is 1 wide: (0, 0) is its
   * northwest corner and (1, 1) its southeast corner. `z` is the altitude in
   * the same units.
   *
   * On a Mercator map these are Web Mercator units. When the map's style
   * projection is a registered one, such as `identity`, they are that
   * projection's, as a frame's world coordinates are: (0, 0) is the top-left
   * corner of its tile 0/0/0, (1, 1) is its bottom-right corner, and `z` counts
   * the projection's units as meters.
   */
  position?: Vec3;
  /**
   * The camera's rotation from looking straight down with north at the top of
   * the screen.
   */
  orientation?: Quaternion;
}

/**
 * The point that a gesture's zoom or rotation holds in place. An `GestureDelta`
 * or `GestureFling` carries its own anchor instead.
 *
 * See `mln_gesture_anchor` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export const GestureAnchor = {
  /**
   * The gesture's focal point: pointer position, pinch midpoint, or press.
   */
  focalPoint: 0,
  /**
   * The camera's center, where the camera's focus places it in the visible
   * area.
   */
  cameraCenter: 1,
} as const;
/** One of the GestureAnchor values, or a value this binding does not know. */
export type GestureAnchor =
  | (typeof GestureAnchor)[keyof typeof GestureAnchor]
  | (number & {});

/**
 * Which camera axes gestures may drive.
 *
 * See `mln_gesture_axes` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export interface GestureAxes {
  /**
   * Whether gestures pan: drags, two fingers moving together, and deltas.
   */
  pan?: boolean;
  /**
   * Whether gestures zoom.
   */
  zoom?: boolean;
  /**
   * Whether gestures rotate bearing.
   */
  bearing?: boolean;
  /**
   * Whether gestures tilt pitch.
   */
  pitch?: boolean;
}

/**
 * Which camera axes gestures may drive.
 *
 * Its members mean the same as those of `GestureAxes`.
 *
 * See `mln_gesture_axes_settings` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export interface GestureAxesSettings {
  readonly pan: boolean;
  readonly zoom: boolean;
  readonly bearing: boolean;
  readonly pitch: boolean;
}

/**
 * Per-gesture recognition and mapping rules.
 *
 * See `mln_gesture_behavior_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export interface GestureBehaviorOptions {
  drag?: GestureDragOptions;
  pinch?: GesturePinchOptions;
  tapDrag?: GestureTapDragOptions;
  doubleTap?: GestureTapZoomOptions;
  twoFingerTap?: GestureTapZoomOptions;
  boxZoom?: GestureBoxZoomOptions;
  deltas?: GestureDeltaOptions;
}

/**
 * All the settings of each gesture.
 *
 * See `mln_gesture_behavior_settings` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export interface GestureBehaviorSettings {
  readonly drag: GestureDragSettings;
  readonly pinch: GesturePinchSettings;
  readonly tapDrag: GestureTapDragSettings;
  readonly doubleTap: GestureTapZoomSettings;
  readonly twoFingerTap: GestureTapZoomSettings;
  readonly boxZoom: GestureBoxZoomSettings;
  readonly deltas: GestureDeltaSettings;
}

/**
 * How a box-zoom drag zooms the camera.
 *
 * See `mln_gesture_box_zoom_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export interface GestureBoxZoomOptions {
  /**
   * Whether box-zoom drags draw a box and zoom to it on release.
   */
  enabled?: boolean;
  /**
   * Ease duration in milliseconds; zero jumps immediately. Not negative.
   */
  durationMs?: number;
}

/**
 * All the settings of a box-zoom drag.
 *
 * Its members mean the same as those of `GestureBoxZoomOptions`.
 *
 * See `mln_gesture_box_zoom_settings` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export interface GestureBoxZoomSettings {
  readonly enabled: boolean;
  readonly durationMs: number;
}

/**
 * Confirms a pending tap by pointer `id` as an `GestureEvent & { kind:
 * "singleTap" }` now, so later presses do not pair with it into a double tap or
 * double-tap drag. Confirmations match by pointer `id`, so do not reuse an `id`
 * across taps while an earlier tap's confirmation may still arrive.
 *
 * See `mln_gesture_confirm_tap` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export interface GestureConfirmTap {
  id?: number;
}

/**
 * Camera movement from anything but a pointer, such as a wheel, a trackpad
 * scroll, a dial, a crown, keys, buttons, or a pinch or a pan that the platform
 * recognized, which the host converts into camera units. Zooms and turns hold
 * `anchor` in place when `has_anchor` is true, or the camera's center when
 * false. A platform pinch that scales by `s` and turns its fingers `r` degrees
 * clockwise is a zoom of log2(`s`) and a bearing of -`r` around its center.
 *
 * A continuous delta, such as a trackpad scroll or a platform pinch, applies at
 * once. A discrete one, such as a wheel detent or a key press, eases, and a
 * quick run of them merges into one ease that speeds up. Deltas are one gesture
 * until they idle, or until `GestureInput & { kind: "deltaEnd" }` or
 * `GestureInput & { kind: "deltaCancel" }` ends them. During a pointer gesture
 * they join it, and a pointer that goes down takes over from them. The
 * recommended amounts are a third of a level per wheel detent, 1/300 of a level
 * per pixel of trackpad scrolling, and, for keys, 100 logical pixels of pan, a
 * level of zoom, 15 degrees of bearing, and 10 of pitch.
 *
 * See `mln_gesture_delta` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export interface GestureDelta {
  /**
   * Whether `anchor` holds a screen point; false anchors at the camera's
   * center.
   */
  hasAnchor?: boolean;
  anchor?: ScreenPoint;
  discrete?: boolean;
  /**
   * How far the map's content moves on the screen, in logical pixels.
   */
  pan?: ScreenPoint;
  /**
   * Zoom levels to add.
   */
  zoom?: number;
  /**
   * Degrees to turn clockwise.
   */
  bearing?: number;
  /**
   * Degrees to tilt.
   */
  pitch?: number;
}

/**
 * The platform ended the deltas under way, as when the fingers of a pinch or a
 * pan it recognized lift. They glide on at `fling`, or without one at the speed
 * their continuous deltas had over their last 100 ms, by the map's configured
 * momentum. With no deltas under way, a fling starts and releases a gesture of
 * its own, such as an Android Auto fling. Discrete deltas still easing finish
 * their ease. During a pointer gesture it does nothing.
 *
 * See `mln_gesture_delta_end` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export interface GestureDeltaEnd {
  /**
   * Whether `fling` holds the platform's speeds.
   */
  hasFling?: boolean;
  fling?: GestureFling;
}

/**
 * How discrete and continuous deltas ease and idle. Each delta holds the anchor
 * it carries.
 *
 * See `mln_gesture_delta_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export interface GestureDeltaOptions {
  /**
   * Ease duration for discrete deltas in milliseconds; zero applies the full
   * delta immediately within the zoom range without stepping across frames.
   */
  stepDurationMs?: number;
  /**
   * Maximum zoom levels applied in one step for continuous deltas and eased
   * discrete steps; not applied to immediate discrete deltas when
   * `step_duration_ms` is zero. Finite and at least 1e-6.
   */
  maxStepZoom?: number;
  /**
   * Milliseconds after the last delta input and ease before the delta gesture
   * ends. Not negative.
   */
  idleMs?: number;
}

/**
 * All the settings of deltas.
 *
 * Its members mean the same as those of `GestureDeltaOptions`.
 *
 * See `mln_gesture_delta_settings` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export interface GestureDeltaSettings {
  readonly stepDurationMs: number;
  readonly maxStepZoom: number;
  readonly idleMs: number;
}

/**
 * What a single-pointer drag does once the pointer crosses its slop.
 *
 * See `mln_gesture_drag_action` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export const GestureDragAction = {
  /**
   * Pans the map, unless held modes override it.
   */
  pan: 0,
  /**
   * Never starts a single-pointer drag; taps, long presses, and any gestures
   * opted into via `GesturePointerFlag` (pinch, double-tap drag) still run.
   */
  none: 1,
  /**
   * Sideways turns the map and up and down tilts it.
   */
  rotate: 2,
  /**
   * Draws a box that the map zooms to when the pointer lifts.
   */
  boxZoom: 3,
  /**
   * Holds the drag when the pointer crosses its slop and reports `GestureEvent
   * & { kind: "dragPending" }` until the host sends `GestureInput & { kind:
   * "dragDecision" }` (which may also arrive before the pointer crosses its
   * slop). `GesturePointerFlag.allowTapDrag` still takes precedence over
   * `drag_action`. Assign each deferred press a fresh pointer `id` while an
   * earlier press's decision may still arrive.
   */
  defer: 4,
} as const;
/** One of the GestureDragAction values, or a value this binding does not know. */
export type GestureDragAction =
  | (typeof GestureDragAction)[keyof typeof GestureDragAction]
  | (number & {});

/**
 * The host's decision for a pointer pressed with `GestureDragAction.defer`.
 *
 * `drag_action` must not be `GestureDragAction.defer`. Decisions match by
 * pointer `id`, so do not reuse an `id` across deferred presses while an
 * earlier decision may still arrive. When it resolves a pending drag to pan or
 * rotate, the map catches up from where the pointer went down and keeps the
 * pointer's recent velocity for momentum.
 *
 * See `mln_gesture_drag_decision` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export interface GestureDragDecision {
  id?: number;
  dragAction?: GestureDragAction;
}

/**
 * How single-pointer drags move the camera.
 *
 * See `mln_gesture_drag_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export interface GestureDragOptions {
  /**
   * Whether single-pointer pan drags pan the map.
   */
  pan?: boolean;
  /**
   * Degrees of bearing per logical pixel of rightward rotate drag. Finite.
   */
  rotateBearingPerPx?: number;
  /**
   * Degrees of pitch per logical pixel of downward rotate drag; negative tilts
   * up as the pointer drags up. Finite.
   */
  rotatePitchPerPx?: number;
  /**
   * Point held fixed while a rotate drag turns or tilts the map.
   */
  rotateAnchor?: GestureAnchor;
}

/**
 * A deferred drag that crossed its slop, waiting for `GestureInput & { kind:
 * "dragDecision" }`.
 *
 * See `mln_gesture_drag_pending` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export interface GestureDragPending {
  readonly id: number;
  /**
   * Where the pointer went down.
   */
  readonly origin: ScreenPoint;
  /**
   * Where the pointer was when it crossed its slop.
   */
  readonly position: ScreenPoint;
}

/**
 * All the settings of single-pointer drags.
 *
 * Its members mean the same as those of `GestureDragOptions`.
 *
 * See `mln_gesture_drag_settings` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export interface GestureDragSettings {
  readonly pan: boolean;
  readonly rotateBearingPerPx: number;
  readonly rotatePitchPerPx: number;
  readonly rotateAnchor: GestureAnchor;
}

/**
 * What a gesture means beyond moving the camera. Double taps and two-finger
 * taps also zoom, as the options say.
 *
 * See `mln_gesture_event` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export type GestureEvent =
  | { readonly kind: "tap"; readonly value: GestureTap }
  | { readonly kind: "doubleTap"; readonly value: GestureTap }
  | { readonly kind: "twoFingerTap"; readonly value: GestureTap }
  | { readonly kind: "longPress"; readonly value: GestureTap }
  | { readonly kind: "singleTap"; readonly value: GestureTap }
  | { readonly kind: "dragPending"; readonly value: GestureDragPending }
  | {
      readonly kind: "unknown";
      readonly tag: number;
      readonly bytes: Uint8Array;
    };

/**
 * The speeds of a release that the platform measured, per second in
 * `GestureDelta`'s units. Zooms and turns hold `anchor` in place when
 * `has_anchor` is true, or the camera's center when false.
 *
 * See `mln_gesture_fling` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export interface GestureFling {
  /**
   * Whether `anchor` holds a screen point; false anchors at the camera's
   * center.
   */
  hasAnchor?: boolean;
  anchor?: ScreenPoint;
  /**
   * Logical pixels per second that the map's content moves on the screen.
   */
  pan?: ScreenPoint;
  /**
   * Zoom levels per second.
   */
  zoom?: number;
  /**
   * Degrees per second of bearing, clockwise.
   */
  bearing?: number;
  /**
   * Degrees per second of pitch.
   */
  pitch?: number;
}

/**
 * One input, in logical pixels from the map's top-left corner.
 *
 * When the view loses focus, the host cancels the pointers it sent and sends
 * empty modes.
 *
 * See `mln_gesture_input` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export type GestureInput =
  | { readonly kind: "pointerDown"; readonly value: GesturePointerDown }
  | { readonly kind: "pointerMove"; readonly value: GesturePointer }
  | { readonly kind: "pointerUp"; readonly value: GesturePointer }
  | { readonly kind: "pointerCancel"; readonly value: GesturePointer }
  | { readonly kind: "modes"; readonly value: GestureMode }
  | { readonly kind: "delta"; readonly value: GestureDelta }
  | { readonly kind: "deltaEnd"; readonly value: GestureDeltaEnd }
  | { readonly kind: "dragDecision"; readonly value: GestureDragDecision }
  | { readonly kind: "confirmTap"; readonly value: GestureConfirmTap }
  | { readonly kind: "deltaCancel" }
  | { readonly kind: "tick" };

/**
 * All the platform and accessibility metrics.
 *
 * Its members mean the same as those of `GestureMetrics`.
 *
 * See `mln_gesture_metric_settings` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export interface GestureMetricSettings {
  readonly touchSlop: number;
  readonly pointerSlop: number;
  readonly doubleTapSlop: number;
  readonly doubleTapIntervalMs: number;
  readonly longPressMs: number;
  readonly pinchZoomThreshold: number;
  readonly pinchRotateThreshold: number;
  readonly pinchPitchSlop: number;
}

/**
 * Platform and accessibility metrics: slops, timeouts, and multi-touch
 * recognition thresholds. Distances are in logical pixels and times in
 * milliseconds.
 *
 * See `mln_gesture_metrics` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export interface GestureMetrics {
  /**
   * How far a touch or pen gesture may move before a drag, tap-drag, or
   * two-finger transform starts. Not negative.
   */
  touchSlop?: number;
  /**
   * How far a mouse press may move before a drag starts. Not negative.
   */
  pointerSlop?: number;
  /**
   * Maximum distance between taps of a double tap or travel of a two-finger
   * tap.
   */
  doubleTapSlop?: number;
  /**
   * Maximum time between the two taps of a double tap or fingers of a
   * two-finger tap.
   */
  doubleTapIntervalMs?: number;
  /**
   * How long a press stays still to become a long press. Positive.
   */
  longPressMs?: number;
  /**
   * Zoom levels a pinch spreads or closes before zooming starts. Not negative.
   */
  pinchZoomThreshold?: number;
  /**
   * Arc pixels a twist travels before rotating starts. Not negative.
   */
  pinchRotateThreshold?: number;
  /**
   * Pixels both fingers move before two-finger pitch vs pinch is decided. Not
   * negative.
   */
  pinchPitchSlop?: number;
}

/**
 * What held keys select for `GestureDragAction.pan` drags and double taps
 * (`GestureInput & { kind: "modes" }`). A drag reads the modes when it crosses
 * slop (or when `GestureInput & { kind: "dragDecision" }` resolves a pending
 * drag to `GestureDragAction.pan`) and keeps them until it ends, and a double
 * tap when it lifts; rotating wins over a box zoom.
 *
 * See `mln_gesture_mode` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export const GestureMode = {
  /**
   * Sideways turns the map and up and down tilts it.
   */
  rotate: 1,
  /**
   * Draws a box that the map zooms to when the pointer lifts.
   */
  boxZoom: 2,
  /**
   * A double tap zooms out instead of in.
   */
  zoomOut: 4,
} as const;
/** A bitwise OR of GestureMode flags. */
export type GestureMode = number;

/**
 * When a gesture recognizer next needs an `GestureInput & { kind: "tick" }`.
 *
 * See `mln_gesture_next_tick` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export const GestureNextTick = {
  /**
   * Not until the next input.
   */
  none: 0,
  /**
   * Every display frame while a discrete delta eases.
   */
  frame: 1,
  /**
   * At `next_tick_ms`, on the inputs' clock: when a press becomes a long press,
   * a pending tap confirms as a single tap, or idle deltas end.
   */
  at: 2,
} as const;
/** One of the GestureNextTick values, or a value this binding does not know. */
export type GestureNextTick =
  | (typeof GestureNextTick)[keyof typeof GestureNextTick]
  | (number & {});

/**
 * How a gesture recognizer maps input to camera axes, interprets gestures, and
 * applies platform metrics.
 *
 * Settings whose bits aren't set keep their values. A new recognizer enables
 * every axis; camera motion feel (`CameraMomentum`, `CameraDetents`, and
 * `CameraNotches`) is configured on the map through `MapOptions`.
 *
 * Single-pointer drags pan, rotate at 0.5 degrees per pixel right and tilt at
 * -0.5 degrees per pixel down around the camera center, and box-zoom over 500
 * ms. Two-finger pinches pan, zoom, rotate (including during zoom), and tilt at
 * -0.5 degrees per pixel down, anchoring zoom and rotation at the midpoint. A
 * double tap zooms in 1 level and a two-finger tap out 1 level around the focal
 * point; a double-tap drag zooms in 1/128 level per logical pixel down around
 * the camera center. Discrete deltas ease over 200 ms (at most 1 level per
 * step) and idle after 200 ms. Default metrics are 8 px touch slop, 3 px
 * pointer slop, 40 px double-tap slop, 300 ms double-tap interval, 500 ms long
 * press, 0.1 level pinch zoom threshold, 25 px pinch rotate threshold, and 2 px
 * pinch pitch slop. `gestureResolveOptions()` reports every setting that
 * options give.
 *
 * See `mln_gesture_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export interface GestureOptions {
  axes?: GestureAxes;
  gestures?: GestureBehaviorOptions;
  metrics?: GestureMetrics;
}

/**
 * How two-pointer pinch, twist, and tilt gestures move the camera.
 *
 * See `mln_gesture_pinch_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export interface GesturePinchOptions {
  /**
   * Whether two fingers moving together pan the map.
   */
  pan?: boolean;
  /**
   * Whether spreading or closing two fingers zooms the map.
   */
  zoom?: boolean;
  /**
   * Whether twisting two fingers rotates the map.
   */
  rotate?: boolean;
  /**
   * Whether dragging two fingers vertically tilts the map.
   */
  pitch?: boolean;
  /**
   * When false, a pinch does not rotate once it starts zooming.
   */
  rotateDuringZoom?: boolean;
  /**
   * Point held fixed while a pinch zooms.
   */
  zoomAnchor?: GestureAnchor;
  /**
   * Point held fixed while a pinch rotates.
   */
  rotateAnchor?: GestureAnchor;
  /**
   * Degrees of pitch per logical pixel of downward two-finger drag; negative
   * tilts up as fingers move up. Finite.
   */
  pitchPerPx?: number;
}

/**
 * All the settings of two-pointer gestures.
 *
 * Its members mean the same as those of `GesturePinchOptions`.
 *
 * See `mln_gesture_pinch_settings` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export interface GesturePinchSettings {
  readonly pan: boolean;
  readonly zoom: boolean;
  readonly rotate: boolean;
  readonly pitch: boolean;
  readonly rotateDuringZoom: boolean;
  readonly zoomAnchor: GestureAnchor;
  readonly rotateAnchor: GestureAnchor;
  readonly pitchPerPx: number;
}

/**
 * A pointer moved, went up, or was taken away.
 *
 * See `mln_gesture_pointer` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export interface GesturePointer {
  id?: number;
  /**
   * Unused for `GestureInput & { kind: "pointerCancel" }`.
   */
  position?: ScreenPoint;
}

/**
 * A pointer went down. The host sends no pointer whose buttons mean nothing,
 * such as a mouse's middle button.
 *
 * See `mln_gesture_pointer_down` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export interface GesturePointerDown {
  id?: number;
  kind?: PointerKind;
  position?: ScreenPoint;
  dragAction?: GestureDragAction;
  flags?: GesturePointerFlag;
}

/**
 * Per-pointer gesture capabilities on `GestureInput & { kind: "pointerDown" }`.
 *
 * See `mln_gesture_pointer_flag` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export const GesturePointerFlag = {
  /**
   * May join a two-pointer pinch, twist, or tilt (independent of drag_action).
   */
  allowPinch: 1,
  /**
   * May start a double-tap drag (quick zoom) when pressed right after a tap
   * (takes precedence over drag_action, including `GestureDragAction.none`).
   */
  allowTapDrag: 2,
  /**
   * A double tap by this pointer zooms out instead of in.
   */
  zoomOut: 4,
} as const;
/** A bitwise OR of GesturePointerFlag flags. */
export type GesturePointerFlag = number;

/**
 * What an input did.
 *
 * See `mln_gesture_result` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export interface GestureResult {
  /**
   * Whether the recognizer used the input, so the host stops the platform's
   * default for it. Ticks report false.
   */
  readonly handled: boolean;
  readonly nextTick: GestureNextTick;
  /**
   * For `GestureNextTick.at`.
   */
  readonly nextTickMs: number;
  /**
   * Whether a box-zoom drag is drawing `box_zoom`, which the host shows, in
   * logical pixels corner to corner.
   */
  readonly boxZoomActive: boolean;
  readonly boxZoom: ScreenBox;
  readonly events: readonly GestureEvent[];
  /**
   * Whether a pointer gesture has crossed its thresholds and is actively
   * driving the camera or a box zoom. False while pointers remain within slop,
   * wait on `GestureInput & { kind: "dragDecision" }`, or have no enabled
   * gesture, so hosts can wait until the map claims the gesture before
   * consuming pointer moves or taking focus.
   */
  readonly pointerGestureActive: boolean;
}

/**
 * All the settings of a gesture recognizer, as `gestureResolveOptions()`
 * reports them.
 *
 * Its members mean the same as those of `GestureOptions`.
 *
 * See `mln_gesture_settings` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export interface GestureSettings {
  readonly axes: GestureAxesSettings;
  readonly gestures: GestureBehaviorSettings;
  readonly metrics: GestureMetricSettings;
}

/**
 * A tap, at `position`, by the pointer `id`.
 *
 * See `mln_gesture_tap` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export interface GestureTap {
  /**
   * Unused for `GestureEvent & { kind: "twoFingerTap" }`.
   */
  readonly id: number;
  readonly position: ScreenPoint;
}

/**
 * How a double-tap drag (quick zoom) zooms the camera.
 *
 * See `mln_gesture_tap_drag_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export interface GestureTapDragOptions {
  /**
   * Whether a held second press after a tap zooms instead of panning.
   */
  enabled?: boolean;
  /**
   * Zoom levels per logical pixel downward; negative zooms in as the pointer
   * moves up. Finite.
   */
  zoomPerPx?: number;
  /**
   * Point held fixed while zooming.
   */
  anchor?: GestureAnchor;
}

/**
 * All the settings of a double-tap drag.
 *
 * Its members mean the same as those of `GestureTapDragOptions`.
 *
 * See `mln_gesture_tap_drag_settings` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export interface GestureTapDragSettings {
  readonly enabled: boolean;
  readonly zoomPerPx: number;
  readonly anchor: GestureAnchor;
}

/**
 * How a double tap or two-finger tap zooms the camera.
 *
 * See `mln_gesture_tap_zoom_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export interface GestureTapZoomOptions {
  /**
   * Whether the tap zooms the camera. When false, the tap still reports its
   * event for the host to handle.
   */
  enabled?: boolean;
  /**
   * Zoom levels added on tap; negative zooms out. Finite.
   */
  zoomLevels?: number;
  /**
   * Point held fixed while zooming.
   */
  anchor?: GestureAnchor;
}

/**
 * All the settings of a tap that zooms.
 *
 * Its members mean the same as those of `GestureTapZoomOptions`.
 *
 * See `mln_gesture_tap_zoom_settings` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export interface GestureTapZoomSettings {
  readonly enabled: boolean;
  readonly zoomLevels: number;
  readonly anchor: GestureAnchor;
}

/**
 * How pan, fling, and anchored zoom gestures move the camera on a globe.
 *
 * See `mln_globe_pan_mode` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export const GlobePanMode = {
  /**
   * Holds the camera's bearing fixed while panning and zooming, stopping at the
   * poles.
   */
  turntable: 0,
  /**
   * Turns the planet freely in 3D like a trackball, turning the bearing with
   * the planet and crossing the poles when the bearing limit allows free
   * bearing at the current zoom.
   */
  trackball: 1,
} as const;
/** One of the GlobePanMode values, or a value this binding does not know. */
export type GlobePanMode =
  | (typeof GlobePanMode)[keyof typeof GlobePanMode]
  | (number & {});

/**
 * What a GPU device can do.
 *
 * See `mln_gpu_device_capabilities` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 */
export interface GpuDeviceCapabilities {
  readonly backend: RenderBackend;
  /**
   * The kinds of `RenderTarget` that sessions on the device render to.
   */
  readonly targetKinds: RenderTargetKindFlag;
  /**
   * The ways that the device can share the textures of an exported ring. A kind
   * is here only once the device has exported a texture of it, so a driver that
   * offers an extension but can't allocate the memory reports no kind of it.
   */
  readonly exportKinds: GpuExportKindFlag;
  /**
   * The kinds of `GpuSync` that the device can signal and wait on.
   */
  readonly syncKinds: GpuSyncKindFlag;
  /**
   * The formats of the depth textures that a borrowed ring takes.
   */
  readonly depthStencilFormats: DepthStencilFormatFlag;
  /**
   * The kinds of `export_kinds` whose rings also share each frame's depth
   * texture, with `RenderAttachOptions.keepDepth`. An IOSurface or a dmabuf
   * holds no depth format, so only `GpuExportKind.opaqueFd` can be here.
   */
  readonly depthExportKinds: GpuExportKindFlag;
}

/**
 * Your GPU device or graphics context, for `GpuDeviceHandle.wrap()`: one kind
 * of device, and its descriptor.
 *
 * See `mln_gpu_device_descriptor` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 */
export type GpuDeviceDescriptor =
  | { readonly kind: "vulkan"; readonly value: VulkanDeviceDescriptor }
  | { readonly kind: "metal"; readonly value: MetalDeviceDescriptor }
  | { readonly kind: "d3d12"; readonly value: D3d12DeviceDescriptor }
  | { readonly kind: "wgl"; readonly value: WglContextDescriptor }
  | { readonly kind: "egl"; readonly value: EglContextDescriptor }
  | { readonly kind: "webGl"; readonly value: WebGlContextDescriptor }
  | { readonly kind: "webGpu"; readonly value: WebGpuDeviceDescriptor };

/**
 * The native objects of a GPU device, as `GpuDeviceHandle.getNativeContext()`
 * reports them: one kind of device, and its objects.
 *
 * See `mln_gpu_device_native_context` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 */
export type GpuDeviceNativeContext =
  | { readonly kind: "vulkan"; readonly value: VulkanContextDescriptor }
  | { readonly kind: "d3d12"; readonly value: D3d12DeviceDescriptor }
  | {
      readonly kind: "unknown";
      readonly tag: number;
      readonly bytes: Uint8Array;
    };

/**
 * Options for `GpuDeviceHandle.create()`.
 *
 * Name the GPU by at most one of `adapter_index`, `adapter_uuid`, and
 * `adapter_luid`. Without one, the device renders on the GPU that
 * `power_preference` prefers, or on the backend's usual GPU. An OpenGL device
 * takes none of them, and ignores `power_preference`: it renders on the GPU
 * that the platform picks.
 *
 * See `mln_gpu_device_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 */
export interface GpuDeviceOptions {
  /**
   * The backend that the device renders with. By default, the platform's own:
   * Metal on Apple platforms, Vulkan elsewhere, then D3D12 on Windows, or
   * OpenGL where the system has neither, and in a browser the build's one
   * backend: WebGPU or OpenGL (WebGL2). With no adapter specified, Android
   * prefers OpenGL ES on GPUs known to lose the Vulkan device.
   */
  backend?: RenderBackend;
  /**
   * The GPU to use, as an index into the backend's list of GPUs. OpenGL's list
   * holds one GPU: the one that its display renders on.
   */
  adapterIndex?: number;
  /**
   * The 16-byte UUID of the GPU to use: Vulkan's
   * `VkPhysicalDeviceIDProperties.deviceUUID`. Only a Vulkan device takes one.
   */
  adapterUuid?: Uint8Array;
  /**
   * The 8-byte LUID of the GPU to use: on Windows, its DXGI adapter LUID, which
   * Vulkan reports as `VkPhysicalDeviceIDProperties.deviceLUID` and D3D12 as
   * `ID3D12Device::GetAdapterLuid`. Only a Vulkan or D3D12 device takes one.
   */
  adapterLuid?: Uint8Array;
  /**
   * The OpenGL API that an OpenGL device renders with. An EGL device defaults
   * to `OpenGlClientApi.gles`, and takes `OpenGlClientApi.gl` too on Linux and
   * FreeBSD. A WGL device takes only `OpenGlClientApi.gl`, its default, and a
   * WebGL device only `OpenGlClientApi.gles`, its default.
   */
  openGlClientApi?: OpenGlClientApi;
  /**
   * Whether the sessions of an EGL device take turns in one OpenGL context
   * instead of having one each.
   */
  openGlSingleContext?: boolean;
  /**
   * Your lock on a Vulkan device's queue, when you submit to the queue that
   * `GpuDeviceHandle.getNativeContext()` reports. Only a Vulkan device takes
   * one.
   */
  queueLock?: QueueLock;
  /**
   * Which GPU to render on when the options name none: for a host on a battery,
   * or one that would rather not run hot, the GPU that draws the least power.
   * Where only one GPU suits, the device renders on it.
   */
  powerPreference?: GpuPowerPreference;
}

/**
 * A way to share a texture's memory with another API or process.
 *
 * See `mln_gpu_export_kind` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export const GpuExportKind = {
  /**
   * The texture isn't shared.
   */
  none: 0,
  /**
   * An `IOSurfaceRef`.
   */
  ioSurface: 1,
  /**
   * A Linux dmabuf, as file descriptors with a DRM format and modifier.
   */
  dmaBuf: 2,
  /**
   * An `AHardwareBuffer*`.
   */
  androidHardwareBuffer: 3,
  /**
   * A DXGI shared texture's NT handle.
   */
  dxgiSharedHandle: 4,
  /**
   * A Vulkan or OpenGL opaque memory file descriptor.
   */
  opaqueFd: 5,
} as const;
/** One of the GpuExportKind values, or a value this binding does not know. */
export type GpuExportKind =
  | (typeof GpuExportKind)[keyof typeof GpuExportKind]
  | (number & {});

/**
 * A way to share a texture's memory, as a bit in a set.
 *
 * See `mln_gpu_export_kind_flag` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export const GpuExportKindFlag = {
  ioSurface: 1,
  dmaBuf: 2,
  androidHardwareBuffer: 4,
  dxgiSharedHandle: 8,
  opaqueFd: 16,
} as const;
/** A bitwise OR of GpuExportKindFlag flags. */
export type GpuExportKindFlag = number;

/**
 * A GPU texture holding frames for one or more dynamic style images and/or
 * image sources, for `MapHandle.updateDynamicImages()`.
 *
 * See `mln_gpu_image_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
export interface GpuImageFrame {
  data: GpuImageFrameData;
  /**
   * Synchronization the renderer waits on before copying from the texture. Zero
   * (`GpuSyncKind.cpuComplete`) or `GpuSyncKind.queueOrder` needs no wait
   * object. Unlike `AcquiredFrameHandle.release()`, the library never consumes
   * `ready_sync` objects: it duplicates `GpuSyncKind.syncFd` descriptors during
   * this call, and the caller keeps any other wait object (such as
   * `GpuSyncKind.openGlFence` or timeline semaphore) alive until `on_release`
   * runs.
   */
  readySync?: GpuSync;
  /**
   * Optional callback invoked once no renderer can read any of the regions
   * again, including when frames are skipped, superseded, rejected
   * asynchronously, or cleared on style reload, target detach, or device loss.
   */
  onRelease?: GpuImageRelease;
}

/**
 * The texture of each kind that `MapHandle.updateDynamicImages()` accepts.
 *
 * See `mln_gpu_image_frame_data` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
export type GpuImageFrameData =
  | { readonly kind: "texture"; readonly value: GpuTextureImageFrame }
  | { readonly kind: "metal"; readonly value: MetalImageFrame }
  | { readonly kind: "vulkan"; readonly value: VulkanImageFrame }
  | { readonly kind: "d3d12"; readonly value: D3d12ImageFrame }
  | { readonly kind: "openGl"; readonly value: OpenGlImageFrame }
  | { readonly kind: "webGl"; readonly value: WebGlImageFrame }
  | { readonly kind: "webGpu"; readonly value: WebGpuImageFrame }
  | {
      readonly kind: "androidHardwareBuffer";
      readonly value: AndroidHardwareBufferImageFrame;
    }
  | { readonly kind: "ioSurface"; readonly value: IoSurfaceImageFrame };

/**
 * Optional callback registration invoked when a published GPU texture is free.
 *
 * The callback runs asynchronously on the JavaScript thread that registered it,
 * after native queues the call.
 *
 * See `mln_gpu_image_release` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
export type GpuImageRelease =
  | {
      /**
       * Null when the host does not need a CPU release callback.
       */
      callback?: () => void;
    }
  | NativeRegistration<"GpuImageRelease">;
export const GpuImageRelease = {
  /**
   * Creates a native registration from a native function pointer for
   * each callback, and an optional context and release. The binding
   * copies them into the C descriptor unchanged. The first call that
   * carries the registration consumes it: native code releases the
   * context of a call that it accepts, and the binding releases it for
   * any other call. A later call throws a `MaplibreError` with the
   * invalid-state status.
   */
  native(
    fields: NativeGpuImageReleaseFields,
  ): NativeRegistration<"GpuImageRelease"> {
    return nativeRegistration("GpuImageRelease", {
      callback: fields.callback,
      userData: fields.userData ?? 0n,
      releaseUserData: fields.releaseUserData ?? 0n,
    });
  },
};

/** The fields of a native {@link GpuImageRelease}, as native addresses. */
export interface NativeGpuImageReleaseFields {
  /**
   * Null when the host does not need a CPU release callback.
   */
  readonly callback: bigint;
  readonly userData?: bigint;
  readonly releaseUserData?: bigint;
}

/**
 * Which of several GPUs a device renders on.
 *
 * See `mln_gpu_power_preference` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 */
export const GpuPowerPreference = {
  /**
   * The GPU that draws the least power, such as an integrated one.
   */
  lowPower: 1,
  /**
   * The fastest GPU, such as a discrete one.
   */
  highPerformance: 2,
} as const;
/** One of the GpuPowerPreference values, or a value this binding does not know. */
export type GpuPowerPreference =
  | (typeof GpuPowerPreference)[keyof typeof GpuPowerPreference]
  | (number & {});

/**
 * A point in GPU work that the other side waits for before using a texture.
 *
 * See `mln_gpu_sync` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export interface GpuSync {
  kind: GpuSyncKind;
  /**
   * The object to wait on, for the kinds that name one.
   */
  handle: bigint;
  value: bigint;
}

/**
 * How one side waits for the other's GPU work on a shared texture.
 *
 * A sync file descriptor or an OpenGL fence signals once, so when
 * `AcquiredFrameHandle.release()` succeeds, the session takes the one you pass.
 * A Vulkan timeline semaphore, Metal shared event, or D3D12 fence counts up
 * with each frame, so the one you pass stays yours. Keep it valid until a
 * detach or release of the session completes.
 *
 * See `mln_gpu_sync_kind` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export const GpuSyncKind = {
  /**
   * The work has already finished, so there is nothing to wait for.
   */
  cpuComplete: 0,
  /**
   * `handle` is a `GLsync` in the session's share group.
   */
  openGlFence: 1,
  /**
   * The work was submitted to the queue that both sides share, so work
   * submitted to that queue later runs after it.
   */
  queueOrder: 2,
  /**
   * `handle` is a `VkSemaphore`. Wait until it reaches `value`.
   */
  vulkanTimelineSemaphore: 3,
  /**
   * `handle` is a sync file descriptor. A descriptor of -1, as Vulkan exports
   * for a semaphore that has already signaled, counts as
   * `GpuSyncKind.cpuComplete`.
   */
  syncFd: 4,
  /**
   * `handle` is an `MTLSharedEvent`. Wait until it reaches `value`.
   */
  metalSharedEvent: 5,
  /**
   * `handle` is a shared Windows handle to an `ID3D12Fence`. Wait until it
   * reaches `value`.
   */
  d3d12Fence: 6,
} as const;
/** One of the GpuSyncKind values, or a value this binding does not know. */
export type GpuSyncKind =
  | (typeof GpuSyncKind)[keyof typeof GpuSyncKind]
  | (number & {});

/**
 * A GPU sync kind, as a bit in a set.
 *
 * See `mln_gpu_sync_kind_flag` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export const GpuSyncKindFlag = {
  cpuComplete: 1,
  openGlFence: 2,
  queueOrder: 4,
  vulkanTimelineSemaphore: 8,
  syncFd: 16,
  metalSharedEvent: 32,
  d3d12Fence: 64,
} as const;
/** A bitwise OR of GpuSyncKindFlag flags. */
export type GpuSyncKindFlag = number;

/**
 * Android hardware buffer export settings for
 * `GpuDeviceHandle.gpuTextureCreate()`.
 *
 * See `mln_gpu_texture_android_hardware_buffer_export` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
export interface GpuTextureAndroidHardwareBufferExport {
  /**
   * Extra `AHARDWAREBUFFER_USAGE_*` bits requested alongside GPU-sampled.
   */
  usage?: bigint;
}

/**
 * Linux/FreeBSD DMA-BUF export settings for
 * `GpuDeviceHandle.gpuTextureCreate()`.
 *
 * See `mln_gpu_texture_dma_buf_export` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
export interface GpuTextureDmaBufExport {
  /**
   * Acceptable RGBA8 (`DRM_FORMAT_ABGR8888`) dmabuf modifiers, or empty to let
   * the library pick a linear RGBA8 modifier.
   */
  formats?: readonly DmaBufFormat[];
}

/**
 * Cross-API sharing configuration for `GpuDeviceHandle.gpuTextureCreate()`.
 *
 * See `mln_gpu_texture_export` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
export type GpuTextureExport =
  | {
      readonly kind: "androidHardwareBuffer";
      readonly value: GpuTextureAndroidHardwareBufferExport;
    }
  | { readonly kind: "dmaBuf"; readonly value: GpuTextureDmaBufExport }
  | { readonly kind: "none" }
  | { readonly kind: "ioSurface" }
  | { readonly kind: "opaqueFd" }
  | { readonly kind: "dxgiSharedHandle" };

/**
 * An engine-allocated `GpuTextureHandle` published as a dynamic frame.
 *
 * See `mln_gpu_texture_image_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
export interface GpuTextureImageFrame {
  texture: GpuTextureHandle;
}

/**
 * Native or exported backing of an `GpuTextureHandle`, from
 * `GpuTextureHandle.withInfo()`.
 *
 * See `mln_gpu_texture_info` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
export type GpuTextureInfo =
  | { readonly kind: "metal"; readonly value: MetalGpuTexture }
  | { readonly kind: "vulkan"; readonly value: VulkanGpuTexture }
  | { readonly kind: "d3d12"; readonly value: D3d12GpuTexture }
  | { readonly kind: "openGl"; readonly value: OpenGlGpuTexture }
  | { readonly kind: "webGl"; readonly value: WebGlGpuTexture }
  | { readonly kind: "webGpu"; readonly value: WebGpuGpuTexture }
  | { readonly kind: "ioSurface"; readonly value: IoSurfaceFrame }
  | {
      readonly kind: "androidHardwareBuffer";
      readonly value: AndroidHardwareBufferFrame;
    }
  | { readonly kind: "dmaBuf"; readonly value: DmaBufFrame }
  | { readonly kind: "opaqueFd"; readonly value: OpaqueFdGpuTexture }
  | {
      readonly kind: "dxgiSharedTexture";
      readonly value: DxgiSharedTextureFrame;
    }
  | {
      readonly kind: "unknown";
      readonly tag: number;
      readonly bytes: Uint8Array;
    };

/**
 * The native or exported backing that `GpuTextureHandle.withInfo()` reports.
 *
 * See `mln_gpu_texture_kind` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
export const GpuTextureKind = {
  metal: 1,
  vulkan: 2,
  d3d12: 3,
  openGl: 4,
  webGl: 5,
  webGpu: 6,
  ioSurface: 7,
  androidHardwareBuffer: 8,
  dmaBuf: 9,
  opaqueFd: 10,
  dxgiSharedTexture: 11,
} as const;
/** One of the GpuTextureKind values, or a value this binding does not know. */
export type GpuTextureKind =
  | (typeof GpuTextureKind)[keyof typeof GpuTextureKind]
  | (number & {});

/**
 * Options for `GpuDeviceHandle.gpuTextureCreate()`.
 *
 * See `mln_gpu_texture_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
export interface GpuTextureOptions {
  /**
   * Cross-API sharing mode, defaulting to `GpuTextureExport & { kind: "none" }`
   * when omitted.
   */
  exportMode?: GpuTextureExport;
}

/**
 * An HTTP header.
 *
 * See `mln_http_header` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export interface HttpHeader {
  name: string;
  value?: string;
}

/**
 * The area of an image, in image pixels, that text fits inside.
 *
 * See `mln_image_content` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
export interface ImageContent {
  left: number;
  top: number;
  right: number;
  bottom: number;
}

/**
 * Changes to an image source, for `MapHandle.updateImageSource()`: its corners,
 * and its image, from a URL or from pixels.
 *
 * See `mln_image_source_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
export interface ImageSourceOptions {
  /**
   * The image's four corners, clockwise from the top left.
   */
  coordinates?: readonly LatLng[];
  /**
   * A URL that the source loads its image from.
   */
  url?: string;
  /**
   * The source's image, which the source shows instead of a URL's.
   */
  image?: PremultipliedRgba8Image;
}

/**
 * A range of image pixels, from `from` to `to`, that stretches to fit text.
 *
 * See `mln_image_stretch` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
export interface ImageStretch {
  from: number;
  to: number;
}

/**
 * The IOSurface of an exported ring's acquired frame.
 *
 * For an API that takes a `CVPixelBuffer`, wrap the surface with
 * `CVPixelBufferCreateWithIOSurface`. A reference that you take with
 * `CFRetain`, or a pixel buffer that wraps the surface, keeps the surface's
 * memory, but not its contents.
 *
 * See `mln_io_surface_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
export interface IoSurfaceFrame {
  /**
   * The `IOSurfaceRef`.
   */
  readonly surface: bigint;
}

/**
 * A premultiplied RGBA8 (`'RGBA'`) Apple `IOSurfaceRef` with row zero at the
 * top, imported onto the map's Metal device on copy.
 *
 * See `mln_io_surface_image_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
export interface IoSurfaceImageFrame {
  /**
   * The `IOSurfaceRef`, retained by the library for the frame's life.
   */
  surface: bigint;
}

/**
 * A JSON document, such as a style or GeoJSON data: a URL to load it from, or
 * its text.
 *
 * See `mln_json_document` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export type JsonDocument =
  | { readonly kind: "url"; readonly value: string }
  | { readonly kind: "text"; readonly value: unknown };

/**
 * A geographic coordinate, in degrees.
 *
 * See `mln_lat_lng` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface LatLng {
  latitude: number;
  longitude: number;
}

/**
 * A rectangle of coordinates, from its southwest to its northeast corner.
 *
 * See `mln_lat_lng_bounds` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface LatLngBounds {
  southwest: LatLng;
  northeast: LatLng;
}

/**
 * What this build of the library renders with.
 *
 * See `mln_library_capabilities` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
export interface LibraryCapabilities {
  /**
   * The render backends that this build draws with.
   */
  readonly renderBackends: RenderBackendFlag;
  /**
   * The OpenGL context platforms that this build's OpenGL devices use.
   */
  readonly openGlContextProviders: OpenGlContextProviderFlag;
}

/**
 * The part of the library that logged a message.
 *
 * See `mln_log_event` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html).
 */
export const LogEvent = {
  general: 0,
  setup: 1,
  parseStyle: 3,
  parseTile: 4,
  render: 5,
  style: 6,
  database: 7,
  httpRequest: 8,
  sprite: 9,
  image: 10,
  graphicsBackend: 11,
  crash: 14,
  glyph: 15,
  timing: 16,
} as const;
/** One of the LogEvent values, or a value this binding does not know. */
export type LogEvent = (typeof LogEvent)[keyof typeof LogEvent] | (number & {});

/**
 * A log callback, for `setLogCallback()`.
 *
 * The callback runs asynchronously on the JavaScript thread that registered it,
 * after native queues the call.
 *
 * See `mln_log_handler` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html).
 */
export interface LogHandler {
  callback: (
    severity: LogSeverity,
    event: LogEvent,
    code: bigint,
    message: string,
  ) => void;
  /**
   * The severities that also go to the platform's log, as they do without a
   * callback. 0 sends none. A message of these severities goes to the
   * platform's log even when the handler's queue can't accept it.
   */
  platformSeverities?: LogSeverityFlag;
}

/**
 * The severity of a log message.
 *
 * See `mln_log_severity` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html).
 */
export const LogSeverity = {
  info: 1,
  warning: 2,
  error: 3,
} as const;
/** One of the LogSeverity values, or a value this binding does not know. */
export type LogSeverity =
  | (typeof LogSeverity)[keyof typeof LogSeverity]
  | (number & {});

/**
 * A log severity, as a bit in a set.
 *
 * See `mln_log_severity_flag` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html).
 */
export const LogSeverityFlag = {
  info: 2,
  warning: 4,
  error: 8,
  /**
   * The severities logged on a background thread until
   * `setLogAsyncSeverityMask()` changes them.
   */
  default: 6,
  all: 14,
} as const;
/** A bitwise OR of LogSeverityFlag flags. */
export type LogSeverityFlag = number;

/**
 * A size in logical pixels, and the physical pixels in each logical pixel.
 *
 * See `mln_logical_extent` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface LogicalExtent {
  width: number;
  height: number;
  scaleFactor: number;
}

/**
 * A size in logical pixels, which the map's scale factor turns into pixels.
 *
 * See `mln_logical_size` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface LogicalSize {
  width?: number;
  height?: number;
}

/**
 * Options for `RuntimeHandle.createMap()`.
 *
 * See `mln_map_create_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface MapCreateOptions {
  /**
   * The map's first size, and its scale factor. The map renders at its scale
   * factor, and `MapHandle.resize()` changes both.
   */
  initialExtent: LogicalExtent;
  mapMode?: MapMode;
  /**
   * The events that the map reports. Without it, the map reports them all.
   */
  eventMask?: RuntimeEventFlag;
  /**
   * Whether the map keeps tiles in memory after they leave the view, so they
   * show again without loading. Without it, the map keeps them.
   */
  tileCacheEnabled?: boolean;
  /**
   * Fonts for the text that a style's own fonts don't draw. A JSON array of
   * font files, each an object with a `url` and an optional `unicode-range`, as
   * in a font face of a style's `font-faces`. They shape, in order, the text
   * that glyph PBFs can't shape, such as Myanmar or Devanagari, or all the text
   * of a style without glyph PBFs, and draw the glyphs that come from local
   * fonts: those a style's PBFs lack, and CJK with `local_ideographs_enabled`.
   * Empty for the system's fonts alone.
   */
  fallbackFontFaces?: string;
  /**
   * Whether the map draws from the system's fonts what the style's fonts and
   * `fallback_font_faces` don't: fonts that the platform's font matcher picks
   * for the font stack's names, or for the character and the user's preferred
   * languages. It shapes with them the text that glyph PBFs can't shape, and
   * all the text of a style without glyph PBFs. Without it, the map does. A
   * runtime starts loading the matcher when it's created, and the first map
   * that uses them waits until it has loaded. In the browser, the browser draws
   * those glyphs in the font stack's families, then its sans-serif font, one at
   * a time.
   */
  systemFontsEnabled?: boolean;
  /**
   * Whether CJK ideographs, kana and hangul come from local fonts
   * (`fallback_font_faces`, then the system's) before glyph PBFs, rather than
   * from a glyph PBF downloaded for every few characters. Without it, they do.
   */
  localIdeographsEnabled?: boolean;
  /**
   * The terrain's skirts. Without it, `TerrainSkirtLength.auto`.
   */
  terrainSkirtLength?: TerrainSkirtLength;
  /**
   * The most GPU memory, in bytes, for the layers drawn over the terrain. Past
   * it, the terrain farthest from the center of the view looks blurrier.
   * Without it, there's no limit.
   */
  terrainDrapeMemoryLimit?: bigint;
  /**
   * The language of the map's text, a BCP 47 tag such as `sr` or `zh-Hant`.
   * Fonts that draw some letters in forms of their own for a language, such as
   * Serbian Cyrillic's or Traditional Chinese's, draw the text in that
   * language's forms. It applies to the text that the map shapes with font
   * files: a style's `font-faces`, `fallback_font_faces` and the system's
   * fonts. Empty for each font's default forms.
   */
  textLanguage?: string;
  /**
   * Samples per pixel for multisample anti-aliasing (MSAA) on the map's main
   * render pass. 0 and 1 disable multisampling (the default is 1). Values above
   * 1 select the highest sample count the device and backend support that does
   * not exceed the requested count, falling back to 1 when none is supported
   * (WebGPU supports only 1 and 4, so 4 is the portable value).
   */
  antialiasingSampleCount?: number;
}

/**
 * Why a map failed to load a style.
 *
 * See `mln_map_load_error` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export const MapLoadError = {
  unknown: 0,
  /**
   * The style document isn't a valid style.
   */
  styleParse: 1,
  /**
   * The style's request failed, such as with a 404 or a missing file.
   */
  styleLoad: 2,
} as const;
/** One of the MapLoadError values, or a value this binding does not know. */
export type MapLoadError =
  | (typeof MapLoadError)[keyof typeof MapLoadError]
  | (number & {});

/**
 * When a map renders.
 *
 * See `mln_map_mode` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export const MapMode = {
  /**
   * Renders whenever the map changes.
   */
  continuous: 0,
  /**
   * Renders only when `MapHandle.requestStillImage()` asks for an image.
   */
  static: 1,
  /**
   * Renders still images of single tiles, as `MapMode.static` does.
   */
  tile: 2,
} as const;
/** One of the MapMode values, or a value this binding does not know. */
export type MapMode = (typeof MapMode)[keyof typeof MapMode] | (number & {});

/**
 * Settings of a map, for `MapHandle.setOptions()`: how it orients, limits, and
 * projects its view, which tiles it loads, which events it reports, and how its
 * style's transitions run.
 *
 * The map loads each tile at a zoom of its own. A tile in the middle of the
 * view loads at the map's zoom. One that the view shows larger or smaller than
 * that, as a pitched view, a globe, and terrain do, can load at a finer or a
 * coarser zoom, which keeps the map sharp near the camera and loads fewer tiles
 * far from it. The `lod_` members set how readily the map does that.
 *
 * See `mln_map_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface MapOptions {
  /**
   * Insets from the map's edges that leave its visible area: the part of the
   * map that the app's layout, such as safe areas, bars, sheets, and the
   * keyboard, leaves uncovered. The camera's focus places its center in the
   * visible area, and fits and fly animations size themselves to it. A change
   * applies at once, as a resize does: running camera animations go on, unless
   * the map's bounds move the center. Each inset is finite and at least 0.
   */
  padding?: EdgeInsets;
  /**
   * What a change to `padding` keeps in place, `PaddingKeep.center` without it.
   * It applies only to a change that sets `padding`.
   */
  paddingKeep?: PaddingKeep;
  northOrientation?: NorthOrientation;
  constrainMode?: ConstrainMode;
  frustumOffset?: EdgeInsets;
  /**
   * Whether the camera's center stands on the terrain, in place of the center
   * altitude it's given, the style's included. On by default.
   */
  centerClampedToGround?: boolean;
  /**
   * How pan, fling, and anchored zoom gestures move the camera on a globe.
   */
  globePanMode?: GlobePanMode;
  /**
   * How many zoom levels lower the map also loads tiles for, so it can show a
   * coarse map while the current tiles load. 0 loads only the current tiles.
   */
  prefetchZoomDelta?: number;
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
  lodZoomTolerance?: number;
  /**
   * Zoom levels to add to the map's zoom for picking every tile's zoom. Below 0
   * loads fewer, coarser tiles.
   */
  lodZoomShift?: number;
  /**
   * The area that the camera's center stays within.
   */
  bounds?: LatLngBounds;
  minZoom?: number;
  maxZoom?: number;
  /**
   * The lowest pitch, in degrees.
   */
  minPitch?: number;
  /**
   * The highest pitch ceiling, fixed or curved with zoom.
   */
  maxPitch?: PitchLimit;
  /**
   * How the camera projects the 3D scene onto the screen.
   */
  cameraProjection?: CameraProjection;
  /**
   * The events that the map reports.
   */
  eventMask?: RuntimeEventFlag;
  /**
   * The share of a style transition's change that shows over the share of its
   * duration. It starts as (0.65, 0, 0.35, 1), which eases in and out. A
   * style's
   * &#91;transition&#93;(https://maplibre.org/maplibre-style-spec/transition/)
   * sets the duration and delay.
   */
  transitionEasing?: UnitBezier;
  /**
   * Whether symbols fade in and out as the map places them. On by default.
   */
  enablePlacementTransitions?: boolean;
  /**
   * Bearing constraint.
   */
  bearingLimit?: BearingLimit;
  /**
   * Optional animation used when moving the camera inside newly tightened
   * limits.
   */
  boundsAnimation?: AnimationOptions;
  /**
   * Interactive rubber-band and spring-back parameters.
   */
  elasticity?: CameraElasticity;
  /**
   * Preferred stops per axis: mid-gesture resistance and post-glide snaps.
   */
  detents?: CameraDetents;
  /**
   * Feedback grids reported when gesture motion crosses configured points.
   */
  notches?: CameraNotches;
  /**
   * Post-release glide rules per axis.
   */
  momentum?: CameraMomentum;
  /**
   * The color the frame clears to before drawing the sky and layers, such as
   * behind the globe or past the horizon. Transparent by default.
   */
  clearColor?: Color;
  /**
   * Samples per pixel for multisample anti-aliasing (MSAA) on the map's main
   * render pass. 0 and 1 disable multisampling; values above 1 select the
   * highest sample count the device and backend support that does not exceed
   * the requested count, falling back to 1 when none is supported.
   */
  antialiasingSampleCount?: number;
  /**
   * Removes the area that limits the camera's center.
   */
  unbounded?: boolean;
}

/**
 * A map's state, as `MapHandle.getSnapshot()` reads it.
 *
 * See `mln_map_snapshot` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface MapSnapshot {
  /**
   * Grows with each change to the map's state.
   */
  readonly generation: bigint;
  /**
   * Whether the style and every resource that the view needs have loaded.
   */
  readonly fullyLoaded: boolean;
  /**
   * Whether a gesture recognizer's gesture, or the glide and snap after it,
   * moves the camera.
   */
  readonly gestureInProgress: boolean;
  readonly transitionInProgress: boolean;
  readonly eventMask: RuntimeEventFlag;
  /**
   * Counts the render updates that the map has published.
   */
  readonly latestRenderUpdateGeneration: bigint;
  readonly tile: MapTileSettings;
  readonly cameraSettings: CameraSettings;
  readonly freeCamera: FreeCamera;
  readonly view: MapView;
  /**
   * Whether the map draws as a globe, alone or blending into Mercator.
   */
  readonly globeRendering: boolean;
  readonly transitions: MapTransitionSettings;
  /**
   * Where true geographic North points on screen at the camera's center,
   * ignoring pitch perspective.
   */
  readonly northDirection: NorthDirection;
  /**
   * The color the frame clears to before drawing the sky and layers.
   */
  readonly clearColor: Color;
  /**
   * Requested MSAA sample count for the main render pass (1 disables MSAA).
   */
  readonly antialiasingSampleCount: number;
}

/**
 * All the settings for how a map picks the tiles to load.
 *
 * Its members mean the same as those of `MapOptions`.
 *
 * See `mln_map_tile_settings` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface MapTileSettings {
  readonly prefetchZoomDelta: number;
  readonly lodZoomTolerance: number;
  readonly lodZoomShift: number;
}

/**
 * How a map runs its style's transitions.
 *
 * Its members mean the same as those of `MapOptions`.
 *
 * See `mln_map_transition_settings` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface MapTransitionSettings {
  readonly easing: UnitBezier;
  readonly enablePlacementTransitions: boolean;
}

/**
 * One view of a map: its camera, size, viewport, and map projection.
 *
 * See `mln_map_view` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface MapView {
  camera: Camera;
  extent: LogicalExtent;
  viewport: MapViewport;
  /**
   * The style's evaluated projection at the camera's zoom.
   */
  projection: ProjectionDefinition;
}

/**
 * A map's whole viewport.
 *
 * Its members mean the same as those of `MapOptions`.
 *
 * See `mln_map_viewport` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface MapViewport {
  padding: EdgeInsets;
  northOrientation: NorthOrientation;
  frustumOffset: EdgeInsets;
  centerClampedToGround: boolean;
  cameraProjection: CameraProjection;
}

/**
 * A 4×4 matrix, by its columns: it takes a vector to `x` times the vector's x,
 * plus `y` times its y, `z` times its z, and `w` times its w. In memory it is
 * 16 doubles in column-major order, as OpenGL, Metal, Vulkan, and WebGPU
 * shaders take a matrix.
 *
 * See `mln_mat4` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface Mat4 {
  readonly x: Vec4;
  readonly y: Vec4;
  readonly z: Vec4;
  readonly w: Vec4;
}

/**
 * A ring of your Metal textures to render into, on the Metal device that you
 * attach on.
 *
 * `physical_width` and `physical_height` give the textures' size in pixels,
 * which is usually `logical_size` times the map's scale factor. The textures
 * must all have that size, the device's `MTLDevice`, one pixel format, one
 * sample, and `MTLTextureUsageRenderTarget`. The ring holds up to
 * `TEXTURE_RING_MAX_DEPTH` distinct textures.
 *
 * Give the ring `depth_textures` to draw into each frame depth-tested against
 * the map, as `FrameTransform` says: one for each of `textures`, at the same
 * index, or none. Each frame clears the one at its slot, renders the map's
 * depth and stencil into it, and stores them. They must have the size of
 * `textures`, one pixel format of `GpuDeviceCapabilities.depthStencilFormats`,
 * one sample, `MTLTextureUsageRenderTarget`, and a storage mode other than
 * `MTLStorageModeMemoryless`.
 *
 * See `mln_metal_borrowed_textures_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export interface MetalBorrowedTexturesTarget {
  logicalSize: LogicalSize;
  physicalWidth: number;
  physicalHeight: number;
  /**
   * Your `MTLTexture`s.
   */
  textures: readonly bigint[];
  /**
   * Your `MTLTexture`s of depth and stencil.
   */
  depthTextures?: readonly bigint[];
}

/**
 * Your Metal device and command queue, for `GpuDeviceHandle.wrap()`.
 *
 * See `mln_metal_device_descriptor` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 */
export interface MetalDeviceDescriptor {
  /**
   * Your `MTLDevice`.
   */
  device: bigint;
  /**
   * Your `MTLCommandQueue` on `device`, or null for a queue of the library's.
   * With your queue, borrowed and exported rings can use
   * `GpuSyncKind.queueOrder`.
   */
  commandQueue?: bigint;
}

/**
 * A Metal `MTLTexture` backing an `GpuTextureHandle`.
 *
 * See `mln_metal_gpu_texture` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
export interface MetalGpuTexture {
  /**
   * The `MTLTexture` (`MTLPixelFormatRGBA8Unorm`).
   */
  readonly texture: bigint;
}

/**
 * A premultiplied 2D RGBA8Unorm Metal `MTLTexture` on the map's device.
 *
 * See `mln_metal_image_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
export interface MetalImageFrame {
  /**
   * A copyable, single-sample 2D RGBA8Unorm `MTLTexture`.
   */
  texture: bigint;
}

/**
 * A `CAMetalLayer` to present to.
 *
 * The session sets the layer's device, pixel format, and drawable size.
 *
 * See `mln_metal_layer_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export interface MetalLayerTarget {
  logicalSize: LogicalSize;
  /**
   * Your `CAMetalLayer*`.
   */
  layer: bigint;
}

/**
 * The Metal texture of an acquired frame: a borrowed ring's, or an exported
 * ring's on a Metal device, which is the texture of the frame's IOSurface.
 *
 * The depth members are set when the frame has a depth texture: one of a
 * borrowed ring's `depth_textures`, or an exported ring's with
 * `RenderAttachOptions.keepDepth`. Otherwise they are zero.
 *
 * See `mln_metal_texture_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
export interface MetalTextureFrame {
  /**
   * The MTLTexture.
   */
  readonly texture: bigint;
  /**
   * The texture's MTLDevice.
   */
  readonly device: bigint;
  /**
   * The texture's MTLPixelFormat.
   */
  readonly pixelFormat: bigint;
  /**
   * The MTLTexture that holds the frame's depth and stencil.
   */
  readonly depthTexture: bigint;
  /**
   * The depth texture's MTLPixelFormat.
   */
  readonly depthPixelFormat: bigint;
}

/**
 * Parameters of a curve glide (such as Android's OverScroller fling).
 *
 * See `mln_momentum_curve` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface MomentumCurve {
  /**
   * Positive speed that lasts `duration_ms`.
   */
  referenceSpeed: number;
  /**
   * Positive duration at `reference_speed`, in milliseconds.
   */
  durationMs: number;
  /**
   * Finite and above -1; controls how duration grows with release speed.
   */
  durationExponent: number;
  /**
   * Share of the glide covered over the share of its duration. Control points
   * are in &#91;0, 1&#93;, with `x1` and `y1` above 0.
   */
  easing: UnitBezier;
}

/**
 * Parameters of a friction glide.
 *
 * See `mln_momentum_friction` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface MomentumFriction {
  /**
   * Positive.
   */
  halfLifeMs: number;
  /**
   * Positive speed at which the glide ends, in the axis's unit per second.
   */
  stopSpeed: number;
}

/**
 * Parameters of each momentum decay model.
 *
 * See `mln_momentum_model_data` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export type MomentumModelData =
  | { readonly kind: "friction"; readonly value: MomentumFriction }
  | { readonly kind: "curve"; readonly value: MomentumCurve }
  | { readonly kind: "none" }
  | {
      readonly kind: "unknown";
      readonly tag: number;
      readonly bytes: Uint8Array;
    };

/**
 * How the library decides whether it may use the network.
 *
 * See `mln_network_mode` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export const NetworkMode = {
  /**
   * Follows operating-system network reachability while a runtime is alive,
   * assuming online when the platform cannot report it.
   */
  automatic: 1,
  /**
   * Permits network requests regardless of operating-system reachability.
   */
  online: 2,
  /**
   * Disables network requests regardless of operating-system reachability.
   */
  offline: 3,
} as const;
/** One of the NetworkMode values, or a value this binding does not know. */
export type NetworkMode =
  | (typeof NetworkMode)[keyof typeof NetworkMode]
  | (number & {});

/**
 * Whether the library may use the network, and how it decides.
 *
 * See `mln_network_state` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export interface NetworkState {
  readonly mode: NetworkMode;
  /**
   * Whether the library may use the network now. In `NetworkMode.automatic`
   * this follows the latest operating-system reachability observation while a
   * runtime is alive, and is `NetworkStatus.online` otherwise.
   */
  readonly status: NetworkStatus;
}

/**
 * Whether the library may use the network.
 *
 * See `mln_network_status` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export const NetworkStatus = {
  online: 1,
  offline: 2,
} as const;
/** One of the NetworkStatus values, or a value this binding does not know. */
export type NetworkStatus =
  | (typeof NetworkStatus)[keyof typeof NetworkStatus]
  | (number & {});

/**
 * Where true geographic North points on screen, ignoring pitch perspective.
 *
 * See `mln_north_direction` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export type NorthDirection =
  | { readonly kind: "angleDegrees"; readonly value: number }
  | { readonly kind: "pole"; readonly value: Pole }
  | { readonly kind: "unavailable" }
  | {
      readonly kind: "unknown";
      readonly tag: number;
      readonly bytes: Uint8Array;
    };

/**
 * The screen direction that north points to when the bearing is 0. In a
 * registered projection, the direction that its y axis points to.
 *
 * See `mln_north_orientation` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export const NorthOrientation = {
  up: 0,
  right: 1,
  down: 2,
  left: 3,
} as const;
/** One of the NorthOrientation values, or a value this binding does not know. */
export type NorthOrientation =
  | (typeof NorthOrientation)[keyof typeof NorthOrientation]
  | (number & {});

/**
 * Parameters of an oblique camera projection.
 *
 * See `mln_oblique_projection` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface ObliqueProjection {
  /**
   * Screen pixels that a point shifts per pixel of its height at camera center,
   * with x right and y down (so (0, -1) draws heights straight up). Applies to
   * the planar part of the view; spherical globe rendering always uses
   * perspective.
   */
  heightOffset: ScreenPoint;
}

/**
 * The area, zoom range, and style that an offline region covers.
 *
 * See `mln_offline_region_definition` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface OfflineRegionDefinition {
  /**
   * The style whose resources the region holds. Maps use the region when they
   * load the same style URL.
   */
  styleUrl: string;
  minZoom: number;
  /**
   * INFINITY covers every zoom level that the style's sources have.
   */
  maxZoom: number;
  /**
   * The pixel ratio of the images to download, such as 2 for dense screens.
   */
  pixelRatio: number;
  /**
   * Whether the region holds the glyphs of CJK ideographs.
   */
  includeIdeographs: boolean;
  shape: OfflineRegionShape;
}

/**
 * Whether an offline region is downloading.
 *
 * See `mln_offline_region_download_state` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export const OfflineRegionDownloadState = {
  inactive: 0,
  active: 1,
} as const;
/** One of the OfflineRegionDownloadState values, or a value this binding does not know. */
export type OfflineRegionDownloadState =
  | (typeof OfflineRegionDownloadState)[keyof typeof OfflineRegionDownloadState]
  | (number & {});

/**
 * How long the resources that an offline region holds stay usable.
 *
 * See `mln_offline_region_expiry` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface OfflineRegionExpiry {
  /**
   * When the first of the region's resources goes stale, which may have passed.
   * Maps show a stale resource while they check it with the server, unless it
   * must be checked first, and the region's download refreshes it. Without it,
   * no resource ever goes stale.
   */
  readonly staleAfterUnixMs?: bigint;
  /**
   * When the first of the region's resources that the server requires checking
   * once stale stops being usable without the server, which may have passed.
   * Refresh the region before then to keep all of it usable offline. Without
   * it, every resource stays usable offline.
   */
  readonly usableOfflineUntilUnixMs?: bigint;
  /**
   * The resources that are stale now, tiles included.
   */
  readonly staleResourceCount: bigint;
  /**
   * The stale resources that maps can't use now without the server.
   */
  readonly unusableResourceCount: bigint;
}

/**
 * An offline region in the runtime's cache file.
 *
 * See `mln_offline_region_info` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface OfflineRegionInfo {
  readonly id: bigint;
  readonly definition: OfflineRegionDefinition;
  readonly metadata: Uint8Array;
}

/**
 * The area that an offline region covers.
 *
 * See `mln_offline_region_shape` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export type OfflineRegionShape =
  | { readonly kind: "bounds"; readonly value: LatLngBounds }
  | { readonly kind: "geometry"; readonly value: unknown }
  | {
      readonly kind: "unknown";
      readonly tag: number;
      readonly bytes: Uint8Array;
    };

/**
 * The download progress of an offline region.
 *
 * See `mln_offline_region_status` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export interface OfflineRegionStatus {
  readonly downloadState: OfflineRegionDownloadState;
  /**
   * The resources downloaded so far, tiles included.
   */
  readonly completedResourceCount: bigint;
  /**
   * The size of the downloaded resources in bytes, tiles included.
   */
  readonly completedResourceSize: bigint;
  readonly completedTileCount: bigint;
  readonly requiredTileCount: bigint;
  /**
   * The size of the downloaded tiles in bytes.
   */
  readonly completedTileSize: bigint;
  /**
   * The resources that the region needs, tiles included. Until
   * `required_resource_count_is_precise` is true, this is only a lower bound.
   */
  readonly requiredResourceCount: bigint;
  readonly requiredResourceCountIsPrecise: boolean;
  /**
   * Whether the region has downloaded every resource it needs.
   */
  readonly complete: boolean;
}

/**
 * Changes to an offline region, for `RuntimeHandle.updateOfflineRegion()`.
 *
 * See `mln_offline_region_update` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface OfflineRegionUpdate {
  /**
   * Bytes that replace the region's metadata.
   */
  metadata?: Uint8Array;
  /**
   * Starts or pauses the region's download. A download fetches the resources
   * that the region lacks, and checks those that are stale with the server,
   * keeping each stored copy until its refresh arrives. Setting the state that
   * the download already has does nothing. A download stops when the runtime
   * closes.
   */
  downloadState?: OfflineRegionDownloadState;
  /**
   * The events that the runtime reports about the region's download, bits of
   * `RuntimeEventFlag.allRuntimeEvents`. They replace the region's previous
   * selection, and `RuntimeEventFlag.none` stops the region's events.
   */
  observedEvents?: RuntimeEventFlag;
}

/**
 * An image that the session allocates, renders at the map's scale factor, and
 * reads back with `MapHandle.readTexture()`.
 *
 * See `mln_offscreen_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export interface OffscreenTarget {
  logicalSize: LogicalSize;
}

/**
 * An OpenHarmony window to present to.
 *
 * The session takes its own reference to the window, so you can release yours
 * once the call returns. When the platform destroys the window, such as in an
 * `XComponent`'s `onSurfaceDestroyed` callback, release the target or give the
 * session another window without waiting, as for an Android window.
 *
 * See `mln_ohos_window_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export interface OhosWindowTarget {
  logicalSize: LogicalSize;
  /**
   * Your `OHNativeWindow*`.
   */
  window: bigint;
}

/**
 * The memory of an exported ring's acquired frame, as an opaque file
 * descriptor.
 *
 * The memory holds a 2D Vulkan image of `format`, with one mip level, one
 * layer, optimal tiling, and the usage VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT,
 * VK_IMAGE_USAGE_SAMPLED_BIT, and VK_IMAGE_USAGE_TRANSFER_SRC_BIT, which a
 * Vulkan image that imports it has too. In OpenGL, import it with
 * glImportMemoryFdEXT() and GL_HANDLE_TYPE_OPAQUE_FD_EXT, and make the texture
 * with GL_TEXTURE_TILING_EXT set to GL_OPTIMAL_TILING_EXT and
 * glTexStorageMem2DEXT() at offset 0. Each frame leaves the image in
 * VK_IMAGE_LAYOUT_GENERAL, released to VK_QUEUE_FAMILY_EXTERNAL.
 *
 * With `RenderAttachOptions.keepDepth`, on a device whose
 * `GpuDeviceCapabilities.depthExportKinds` has `GpuExportKind.opaqueFd`, the
 * depth members share the memory of the frame's depth image in the same way.
 * Otherwise `depth_fd` is -1 and the others are zero. The depth image is 2D, of
 * `depth_format`, with one mip level, one layer, optimal tiling, and the usage
 * VK_IMAGE_USAGE_DEPTH_STENCIL_ATTACHMENT_BIT, VK_IMAGE_USAGE_SAMPLED_BIT, and
 * VK_IMAGE_USAGE_TRANSFER_SRC_BIT. Each frame leaves it in
 * VK_IMAGE_LAYOUT_GENERAL, released to VK_QUEUE_FAMILY_EXTERNAL. In OpenGL,
 * make its texture with the internal format that `DepthStencilFormatFlag` names
 * for `depth_format`.
 *
 * The session owns the file descriptors, so don't close them. An import takes a
 * descriptor, so import a duplicate from `dup`. Memory that you import keeps
 * the image's memory, but not its contents.
 *
 * See `mln_opaque_fd_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
export interface OpaqueFdFrame {
  /**
   * The file descriptor of the image's memory.
   */
  readonly fd: number;
  /**
   * The size of the memory in bytes.
   */
  readonly allocationSize: bigint;
  /**
   * Whether the memory is the image's own, which an import says, such as with
   * GL_DEDICATED_MEMORY_OBJECT_EXT.
   */
  readonly dedicated: boolean;
  /**
   * The image's `VkFormat`: VK_FORMAT_R8G8B8A8_UNORM, OpenGL's GL_RGBA8.
   */
  readonly format: number;
  /**
   * The file descriptor of the depth image's memory.
   */
  readonly depthFd: number;
  /**
   * The size of the depth image's memory in bytes.
   */
  readonly depthAllocationSize: bigint;
  /**
   * Whether the memory is the depth image's own.
   */
  readonly depthDedicated: boolean;
  /**
   * The depth image's `VkFormat`.
   */
  readonly depthFormat: number;
}

/**
 * An opaque file descriptor backing an exported `GpuTextureHandle`.
 *
 * See `mln_opaque_fd_gpu_texture` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
export interface OpaqueFdGpuTexture {
  readonly fd: number;
  readonly allocationSize: bigint;
  readonly dedicated: boolean;
  /**
   * The image's `VkFormat` (`VK_FORMAT_R8G8B8A8_UNORM`).
   */
  readonly format: number;
}

/**
 * A ring of your OpenGL textures to render into, on an OpenGL device that
 * `GpuDeviceHandle.wrap()` made from your context.
 *
 * `physical_width` and `physical_height` give the textures' size in pixels,
 * which is usually `logical_size` times the map's scale factor. Each texture
 * must be in your context's share group, with RGBA8 storage of that size. The
 * ring holds up to `TEXTURE_RING_MAX_DEPTH` distinct textures.
 *
 * Give the ring `depth_textures` to draw into each frame depth-tested against
 * the map, as `FrameTransform` says: one for each of `textures`, at the same
 * index, or none. Each frame clears the one at its slot, and renders the map's
 * depth and stencil into it. They must be `GL_TEXTURE_2D` textures in the share
 * group, with storage of the size of `textures` in a format of
 * `GpuDeviceCapabilities.depthStencilFormats`.
 *
 * See `mln_open_gl_borrowed_textures_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export interface OpenGlBorrowedTexturesTarget {
  logicalSize: LogicalSize;
  physicalWidth: number;
  physicalHeight: number;
  /**
   * Your texture names.
   */
  textures: readonly number[];
  /**
   * The textures' target. It must be `GL_TEXTURE_2D`.
   */
  target: number;
  /**
   * Your texture names of depth and stencil.
   */
  depthTextures?: readonly number[];
}

/**
 * The OpenGL API that a context renders with.
 *
 * See `mln_open_gl_client_api` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export const OpenGlClientApi = {
  unspecified: 0,
  gl: 1,
  gles: 2,
} as const;
/** One of the OpenGlClientApi values, or a value this binding does not know. */
export type OpenGlClientApi =
  | (typeof OpenGlClientApi)[keyof typeof OpenGlClientApi]
  | (number & {});

/**
 * An OpenGL context platform, as a bit in a set.
 *
 * See `mln_open_gl_context_provider_flag` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
export const OpenGlContextProviderFlag = {
  wgl: 1,
  egl: 2,
  webGl: 4,
} as const;
/** A bitwise OR of OpenGlContextProviderFlag flags. */
export type OpenGlContextProviderFlag = number;

/**
 * An OpenGL `GL_TEXTURE_2D` name backing an `GpuTextureHandle`.
 *
 * See `mln_open_gl_gpu_texture` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
export interface OpenGlGpuTexture {
  readonly texture: number;
}

/**
 * A premultiplied, renderable, single-sample RGBA8 `GL_TEXTURE_2D` in the map's
 * OpenGL share group, with row zero at the top.
 *
 * See `mln_open_gl_image_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
export interface OpenGlImageFrame {
  texture: number;
  width: number;
  height: number;
}

/**
 * Your OpenGL surface to present to, with the context that
 * `GpuDeviceHandle.wrap()` wrapped.
 *
 * The session makes its context current on the surface for each frame, and
 * swaps the surface's buffers to present.
 *
 * See `mln_open_gl_surface_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export interface OpenGlSurfaceTarget {
  logicalSize: LogicalSize;
  /**
   * Your `EGLSurface` on the context's display, with its config, or your `HDC`
   * with the context's pixel format.
   */
  surface: bigint;
}

/**
 * The OpenGL texture of an acquired frame, in the device's share group: a
 * borrowed ring's, or an exported ring's on an OpenGL device whose shared
 * memory stays bound as an OpenGL texture while acquired (a dmabuf or Android
 * hardware buffer).
 *
 * An exported ring's textures hold the frame upside down from OpenGL's rows,
 * top row first, as the exported buffer's readers take it, so negate clip y to
 * draw into them.
 *
 * The depth members are set when the frame has a depth texture, as for
 * `MetalTextureFrame`. Otherwise they are zero.
 *
 * See `mln_open_gl_texture_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
export interface OpenGlTextureFrame {
  readonly texture: number;
  readonly target: number;
  /**
   * The `GL_TEXTURE_2D` texture that holds the frame's depth and stencil.
   */
  readonly depthTexture: number;
  /**
   * The depth texture's internal format, such as GL_DEPTH24_STENCIL8, or zero
   * for a borrowed ring's.
   */
  readonly depthInternalFormat: number;
}

/**
 * What a change to the map's padding keeps in place.
 *
 * See `mln_padding_keep` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export const PaddingKeep = {
  /**
   * The center's location, which moves with the focal point, so what the camera
   * looks at stays in the middle of what the user can see, as when a keyboard
   * or a sheet opens.
   */
  center: 0,
  /**
   * The picture at the new focal point: the location drawn there, over terrain
   * that clamps the center the ground drawn there, becomes the center and stays
   * where it is on the screen, as when a panel slides over a place the user is
   * looking at. An unpitched flat map keeps what it draws at the center's
   * height in place too; what draws above or below it, and the rest of the
   * picture in a pitched view or on the globe, shifts with the perspective.
   * Where the new focal point shows no location, as in the sky of a pitched
   * view or in the space around the globe, and while an animation moves the
   * center along its own path, as a flight does, the center stays where it is.
   */
  picture: 1,
} as const;
/** One of the PaddingKeep values, or a value this binding does not know. */
export type PaddingKeep =
  | (typeof PaddingKeep)[keyof typeof PaddingKeep]
  | (number & {});

/**
 * Maximum pitch ceiling for a map's camera.
 *
 * A zeroed value is a fixed ceiling of 0 degrees.
 *
 * See `mln_pitch_limit` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export type PitchLimit =
  | { readonly kind: "fixed"; readonly value: number }
  | { readonly kind: "curve"; readonly value: PitchLimitCurve }
  | {
      readonly kind: "unknown";
      readonly tag: number;
      readonly bytes: Uint8Array;
    };

/**
 * Parameters of a zoom-curved pitch ceiling.
 *
 * `low_zoom` and `high_zoom` are ground zooms: the Web Mercator zoom that shows
 * the equator at the scale the camera shows its ground. In a registered
 * projection, that is its zoom shifted by the ratio of the Earth's
 * circumference to the width of its zoom 0 world in the meters it declares.
 *
 * See `mln_pitch_limit_curve` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface PitchLimitCurve {
  lowZoom: number;
  highZoom: number;
  /**
   * The pitch ceiling at `low_zoom` and below, in degrees.
   */
  lowPitch: number;
  /**
   * The pitch ceiling at `high_zoom` and above, in degrees.
   */
  highPitch: number;
  /**
   * Cubic Bézier curve from (0, 0) to (1, 1) over zoom progress.
   */
  curve: UnitBezier;
}

/**
 * A plugin loaded directly from an in-process entry function pointer.
 *
 * See `mln_plugin_entry_point_module` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
 */
export interface PluginEntryPointModule {
  /**
   * Plugin entry point to invoke synchronously during loading.
   */
  entry: bigint;
  /**
   * Optional opaque context pointer forwarded to `entry`.
   */
  userData?: bigint;
  /**
   * Optional opaque configuration bytes forwarded to `entry`.
   */
  config?: Uint8Array;
}

/**
 * Default GeoJSON tiling options for a `PluginSourceKindOptions & { kind:
 * "geometry" }` plugin source.
 *
 * See `mln_plugin_geometry_source_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
export interface PluginGeometrySourceOptions {
  /**
   * Default GeoJSON tile buffer width in pixels (default 128). `buffer` &#42;
   * 8192 / `tile_size` must be at most 65535.
   */
  buffer?: number;
  /**
   * Default GeoJSON simplification tolerance in pixels (default 0.375).
   */
  tolerance?: number;
  /**
   * Default whether to cut GeoJSON geometry at the outer edge of a tile's
   * margin (default false).
   */
  clip?: boolean;
  /**
   * Default whether to wrap GeoJSON geometry across the antimeridian (default
   * false).
   */
  wrap?: boolean;
}

/**
 * A plugin loaded from a shared library file on disk.
 *
 * See `mln_plugin_library_path_module` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
 */
export interface PluginLibraryPathModule {
  /**
   * Filesystem path to the shared library (`.so`, `.dylib`, `.dll`).
   */
  path: string;
  /**
   * Exported entry symbol name. Empty defaults to `"mln_plugin_entry"`.
   */
  symbol?: string;
  /**
   * Optional opaque configuration bytes forwarded to the plugin entry point.
   */
  config?: Uint8Array;
}

/**
 * A compiled plugin module to load into a registry builder via
 * `RegistryBuilderHandle.loadPlugin()`.
 *
 * See `mln_plugin_module` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
 */
export type PluginModule =
  | { readonly kind: "libraryPath"; readonly value: PluginLibraryPathModule }
  | { readonly kind: "entryPoint"; readonly value: PluginEntryPointModule }
  | { readonly kind: "webModule"; readonly value: PluginWebModule };

/**
 * Default elevation options for a `PluginSourceKindOptions & { kind:
 * "rasterDem" }` plugin source.
 *
 * See `mln_plugin_raster_dem_source_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
export interface PluginRasterDemSourceOptions {
  /**
   * Default elevation pixel encoding (default `StyleRasterDemEncoding.mapbox`).
   */
  encoding?: StyleRasterDemEncoding;
}

/**
 * Callback registration for a plugin source type, passed to
 * `RegistryBuilderHandle.registerSourceType()`.
 *
 * See `mln_plugin_source_handler` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
export interface PluginSourceHandler {
  fetchTile: (info: PluginTileFetchInfo, request: TileRequestHandle) => void;
  cancelTile?: (info: PluginTileCancelInfo) => void;
}

/**
 * Kind-specific defaults for a plugin source type, tagged by `kind`.
 *
 * See `mln_plugin_source_kind_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
export type PluginSourceKindOptions =
  | { readonly kind: "geometry"; readonly value: PluginGeometrySourceOptions }
  | { readonly kind: "rasterDem"; readonly value: PluginRasterDemSourceOptions }
  | { readonly kind: "raster" };

/**
 * Configuration and defaults for a plugin source type registered with
 * `RegistryBuilderHandle.registerSourceType()`.
 *
 * When style JSON creates a source of this type, standard members (`minzoom`,
 * `maxzoom`, `tileSize`, `scheme`, `bounds`, `attribution`, and kind-specific
 * members such as `encoding`, `buffer`, `tolerance`, `clip`, and `wrap`)
 * override these defaults for that source instance, and the raw JSON object is
 * preserved and passed to `fetch_tile` and `cancel_tile`.
 *
 * See `mln_plugin_source_type_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
export interface PluginSourceTypeOptions {
  /**
   * Style JSON `"type"` name for this source type. Must not be empty.
   */
  name: string;
  /**
   * Kind-specific default options, tagged by `kind`.
   */
  kindOptions: PluginSourceKindOptions;
  /**
   * Default minimum zoom level (whole number in &#91;0, 32&#93;; default 0).
   */
  minZoom?: number;
  /**
   * Default maximum zoom level (whole number in &#91;0, 32&#93;; default 22).
   */
  maxZoom?: number;
  /**
   * Default width of a tile in pixels, a power of two in &#91;1, 8192&#93;
   * (default 512).
   */
  tileSize?: number;
  /**
   * Default tile row scheme (default `StyleTileScheme.xyz`).
   */
  scheme?: StyleTileScheme;
  /**
   * Default geographic bounds covering this source's tiles.
   */
  bounds?: LatLngBounds;
  /**
   * Default attribution text.
   */
  attribution?: string;
  /**
   * Whether the source also fetches optional (prefetch/fallback) tiles.
   * Defaults to false (only required tiles are fetched).
   */
  fetchesOptional?: boolean;
}

/**
 * Binary tile payload with optional cache timestamps.
 *
 * See `mln_plugin_tile_bytes` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
export interface PluginTileBytes {
  bytes?: Uint8Array;
  times?: PluginTileTimes;
}

/**
 * Details of a tile fetch cancelled by the map.
 *
 * See `mln_plugin_tile_cancel_info` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
export interface PluginTileCancelInfo {
  /**
   * The source's ID in the map's style.
   */
  readonly sourceId: string;
  /**
   * Raw JSON of the source object from the style.
   */
  readonly optionsJson: unknown;
  /**
   * Tile coordinates (z, x, y), using the source's `scheme`.
   */
  readonly tileId: CanonicalTileId;
}

/**
 * Tile failure payload.
 *
 * See `mln_plugin_tile_error` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
export interface PluginTileError {
  message?: string;
  /**
   * When true, marks the tile eligible for retry (e.g. before a still frame).
   */
  retrying?: boolean;
}

/**
 * Details of a tile fetch requested from a plugin source.
 *
 * See `mln_plugin_tile_fetch_info` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
export interface PluginTileFetchInfo {
  /**
   * The source's ID in the map's style.
   */
  readonly sourceId: string;
  /**
   * Raw JSON of the source object from the style.
   */
  readonly optionsJson: unknown;
  /**
   * Tile coordinates (z, x, y), using the source's `scheme`.
   */
  readonly tileId: CanonicalTileId;
  /**
   * How urgently the map needs the tile.
   */
  readonly necessity: PluginTileNecessity;
  /**
   * Active map projection name (`"mercator"` or a registered CRS name).
   */
  readonly projectionName: string;
  /**
   * Tile bounding box in the active projection's CRS coordinates.
   */
  readonly tileBounds: CrsBounds;
}

/**
 * UTF-8 GeoJSON payload with optional cache timestamps.
 *
 * See `mln_plugin_tile_json` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
export interface PluginTileJson {
  json?: unknown;
  times?: PluginTileTimes;
}

/**
 * How urgently the map needs a tile.
 *
 * See `mln_plugin_tile_necessity` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
export const PluginTileNecessity = {
  required: 0,
  optional: 1,
} as const;
/** One of the PluginTileNecessity values, or a value this binding does not know. */
export type PluginTileNecessity =
  | (typeof PluginTileNecessity)[keyof typeof PluginTileNecessity]
  | (number & {});

/**
 * Answer to a plugin source tile request, passed to
 * `TileRequestHandle.deliver()`.
 *
 * See `mln_plugin_tile_response` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
export type PluginTileResponse =
  | { readonly kind: "geojson"; readonly value: PluginTileJson }
  | { readonly kind: "mvt"; readonly value: PluginTileBytes }
  | { readonly kind: "mlt"; readonly value: PluginTileBytes }
  | { readonly kind: "encodedImage"; readonly value: PluginTileBytes }
  | { readonly kind: "empty"; readonly value: PluginTileTimes }
  | { readonly kind: "error"; readonly value: PluginTileError }
  | { readonly kind: "missing" };

/**
 * Cache timestamps for a delivered plugin source tile.
 *
 * See `mln_plugin_tile_times` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
export interface PluginTileTimes {
  modifiedUnixMs?: bigint;
  expiresUnixMs?: bigint;
}

/**
 * A separately compiled WebAssembly plugin module for the browser.
 *
 * See `mln_plugin_web_module` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
 */
export interface PluginWebModule {
  /**
   * A compiled `WebAssembly.Module` inserted via `mlnWebObjectInsert()`.
   *
   * The library retains its own reference to the module before
   * `RegistryBuilderHandle.loadPlugin()` returns, so you may release the handle
   * right after the call.
   */
  module: number;
  /**
   * Optional opaque configuration bytes forwarded to the plugin entry point.
   */
  config?: Uint8Array;
}

/**
 * What kind of device a pointer is.
 *
 * See `mln_pointer_kind` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export const PointerKind = {
  mouse: 0,
  /**
   * Touches use `touch_slop` and may track multiple simultaneous pointers.
   */
  touch: 1,
  pen: 2,
} as const;
/** One of the PointerKind values, or a value this binding does not know. */
export type PointerKind =
  | (typeof PointerKind)[keyof typeof PointerKind]
  | (number & {});

/**
 * A geographic pole.
 *
 * See `mln_pole` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export const Pole = {
  north: 0,
  south: 1,
} as const;
/** One of the Pole values, or a value this binding does not know. */
export type Pole = (typeof Pole)[keyof typeof Pole] | (number & {});

/**
 * An image of 8-bit RGBA pixels whose colors are multiplied by their alpha.
 *
 * See `mln_premultiplied_rgba8_image` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
export interface PremultipliedRgba8Image {
  width: number;
  height: number;
  /**
   * The number of bytes from the start of one row to the start of the next, at
   * least `width` &#42; 4.
   */
  stride: number;
  /**
   * The rows of pixels, `stride` bytes apart, from the top row down.
   */
  pixels: Uint8Array;
}

/**
 * Where a coordinate lands on a view's screen, as
 * `MapHandle.pixelsForLatLngs()` reports it.
 *
 * The coordinate draws at `point` when `camera_distance` is positive and
 * `occluded` is false. `point` can lie outside the map's bounds.
 *
 * See `mln_projected_point` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
 */
export interface ProjectedPoint {
  /**
   * Where the coordinate draws. Behind the camera, where nothing draws, it is
   * the coordinate's mirror image through the camera: seen from another screen
   * point, the coordinate lies in the direction away from `point`. It can be
   * infinite or NaN where `camera_distance` is zero.
   */
  readonly point: ScreenPoint;
  /**
   * How far in front of the camera the coordinate lies along the camera's line
   * of sight, over the camera's distance to its center: 1 at the center, more
   * beyond it, and zero or less behind the camera.
   */
  readonly cameraDistance: number;
  /**
   * Whether the globe hides the coordinate from the camera.
   */
  readonly occluded: boolean;
}

/**
 * A style's evaluated map projection at one zoom: `from` turning into `to`,
 * matching the style spec's `[from, to, transition]`.
 *
 * Each name is UTF-8 and NUL-terminated, such as `"mercator"`,
 * `"vertical-perspective"`, `"identity"`, or `"EPSG:3413"`. An empty name means
 * `"mercator"`, so a zeroed definition is Mercator.
 *
 * See `mln_projection_definition` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface ProjectionDefinition {
  from: string;
  to: string;
  /**
   * How far `from` has turned into `to`, from 0 to 1. Ignored when `from`
   * equals `to`. A value outside that range holds at the nearer end.
   */
  transition: number;
}

/**
 * A rotation, as a quaternion.
 *
 * See `mln_quaternion` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface Quaternion {
  x: number;
  y: number;
  z: number;
  w: number;
}

/**
 * Your lock on a Vulkan queue that you and the maps attached to a GPU device
 * all submit to.
 *
 * A map holds the lock only while it submits or presents to the queue, or
 * submits the empty batch that drains its work from the queue. It never holds
 * the lock while it waits. Set both `lock` and `unlock`, or neither when you
 * don't submit to the queue yourself.
 *
 * Don't hold the lock while you call the library.
 *
 * It can run on a library thread, and it can't call the library.
 *
 * See `mln_queue_lock` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export type QueueLock = NativeRegistration<"QueueLock">;
export const QueueLock = {
  /**
   * Creates a native registration from a native function pointer for
   * each callback, and an optional context and release. The binding
   * copies them into the C descriptor unchanged. The first call that
   * carries the registration consumes it: native code releases the
   * context of a call that it accepts, and the binding releases it for
   * any other call. A later call throws a `MaplibreError` with the
   * invalid-state status.
   */
  native(fields: NativeQueueLockFields): NativeRegistration<"QueueLock"> {
    return nativeRegistration("QueueLock", {
      lock: fields.lock,
      unlock: fields.unlock,
      userData: fields.userData ?? 0n,
      releaseUserData: fields.releaseUserData ?? 0n,
    });
  },
};

/** The fields of a native {@link QueueLock}, as native addresses. */
export interface NativeQueueLockFields {
  readonly lock: bigint;
  readonly unlock: bigint;
  readonly userData?: bigint;
  readonly releaseUserData?: bigint;
}

/**
 * What `MapHandle.abandonTarget()` did with the target's graphics objects.
 *
 * See `mln_render_abandon_disposition` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export const RenderAbandonDisposition = {
  clean: 0,
  /**
   * It kept some objects that it couldn't destroy safely. They stay allocated
   * until the process exits.
   */
  quarantined: 1,
} as const;
/** One of the RenderAbandonDisposition values, or a value this binding does not know. */
export type RenderAbandonDisposition =
  | (typeof RenderAbandonDisposition)[keyof typeof RenderAbandonDisposition]
  | (number & {});

/**
 * The outcome of `MapHandle.abandonTarget()`.
 *
 * See `mln_render_abandon_result` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export interface RenderAbandonResult {
  readonly disposition: RenderAbandonDisposition;
  readonly quarantinedResourceCount: number;
}

/**
 * Options for attaching a render target to a map.
 *
 * See `mln_render_attach_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export interface RenderAttachOptions {
  /**
   * The thread that runs the map's graphics work, which depends on the target:
   *
   * - `RenderDriverKind.coreWorker` for an offscreen target, a window, a
   *   DirectComposition visual, or an exported ring.
   * - `RenderDriverKind.callerGraphicsThread` for a XAML `SwapChainPanel`, on
   *   the panel's UI thread.
   * - Either one for a web canvas or a borrowed ring of WebGL2 textures. In a
   *   browser both run on the thread that loaded the library:
   *   `RenderDriverKind.coreWorker` in the library's own tasks, and
   *   `RenderDriverKind.callerGraphicsThread` when you service the map.
   * - Either one for a Metal layer, a Vulkan surface, an OpenGL surface, or a
   *   borrowed ring of Metal, Vulkan, D3D12, or OpenGL textures. A build may
   *   drive these on `RenderDriverKind.coreWorker` only, and fails an attach
   *   with `RenderDriverKind.callerGraphicsThread` then.
   *
   * An attach with another driver fails with `Status.unsupported`.
   */
  driver: RenderDriverKind;
  /**
   * The kinds of `GpuSync` that you can wait on before you read an acquired
   * frame. The map uses one of them that its target supports. Zero lets the map
   * pick a kind that names no object to wait on.
   */
  producerSyncKinds?: GpuSyncKindFlag;
  /**
   * Called when frame results are waiting for `MapHandle.drainFrameResults()`.
   * It isn't called again until a drain takes them. A call that the wake's
   * queue holds is skipped when a drain takes the results before the queue runs
   * it.
   */
  frameWake?: Wake;
  /**
   * Called when the map has something new to draw. Demand a frame at your next
   * display refresh. It isn't called again until you demand a frame, or while
   * the map has no target. A call that the wake's queue holds is skipped when
   * you demand a frame before the queue runs it.
   */
  redrawWake?: Wake;
  /**
   * Called when a target driven by `RenderDriverKind.callerGraphicsThread` has
   * work for `MapHandle.serviceDriverWork()`. It isn't called again until a
   * service runs. It's never called on your graphics thread during a service:
   * the service runs the work that comes while it runs, so you can call
   * `MapHandle.serviceDriverWork()` from the wake. A call that the wake's queue
   * holds is skipped when a service runs before the queue runs it.
   */
  driverWorkWake?: Wake;
  /**
   * Whether an exported ring keeps the depth and stencil of each frame for you,
   * so that you can draw into the frame depth-tested against the map, as
   * `FrameTransform` says. The texture of the device's API, such as
   * `AcquiredFrameTextureKind.vulkan`, has a frame's depth texture on the
   * device, and `AcquiredFrameTextureKind.opaqueFd` shares it across APIs when
   * `GpuDeviceCapabilities.depthExportKinds` has the ring's kind. Keeping depth
   * costs memory bandwidth, most on tile-based GPUs. A borrowed ring keeps
   * depth in the textures that you give it instead, a DXGI exported ring on
   * OpenGL keeps none, and the other targets keep none, so an attach to them
   * with `keep_depth` fails with `Status.unsupported`.
   */
  keepDepth?: boolean;
}

/**
 * A render backend.
 *
 * See `mln_render_backend` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
export const RenderBackend = {
  metal: 1,
  vulkan: 2,
  openGl: 3,
  webGpu: 4,
  /**
   * D3D12, on Windows. It compiles its shaders at run time with DXC,
   * `dxcompiler.dll` 1.8.2502 or later, which it loads from its own directory,
   * where its packages put it, or else from the DLL search path. Without it,
   * the library renders on another backend.
   */
  d3d12: 5,
} as const;
/** One of the RenderBackend values, or a value this binding does not know. */
export type RenderBackend =
  | (typeof RenderBackend)[keyof typeof RenderBackend]
  | (number & {});

/**
 * A render backend, as a bit in a set.
 *
 * See `mln_render_backend_flag` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
export const RenderBackendFlag = {
  metal: 1,
  vulkan: 2,
  openGl: 4,
  webGpu: 8,
  d3d12: 16,
} as const;
/** A bitwise OR of RenderBackendFlag flags. */
export type RenderBackendFlag = number;

/**
 * What an attached render target supports.
 *
 * See `mln_render_capabilities` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export interface RenderCapabilities {
  readonly driver: RenderDriverKind;
  /**
   * How many textures the target's texture ring has.
   */
  readonly textureRingDepth: number;
  readonly flags: RenderCapabilityFlag;
  /**
   * The kind of `GpuSync` that `AcquiredFrameHandle.withProducerSync()`
   * reports.
   */
  readonly producerSyncKind: GpuSyncKind;
  /**
   * The kinds of `GpuSync` that `AcquiredFrameHandle.release()` accepts. They
   * depend on the target and on what the device supports.
   */
  readonly consumerSyncKinds: GpuSyncKindFlag;
  /**
   * How an exported ring shares its textures, which says which
   * `AcquiredFrameTextureKind` an acquired frame's shared texture has, or
   * `GpuExportKind.none` for another target.
   */
  readonly exportKind: GpuExportKind;
}

/**
 * Something that an attached render target can do.
 *
 * See `mln_render_capability_flag` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export const RenderCapabilityFlag = {
  /**
   * `MapHandle.acquireFrame()` can take the frames it renders.
   */
  frameAcquisition: 1,
  /**
   * `MapHandle.readTexture()` can copy its texture to memory.
   */
  readback: 2,
  /**
   * It shows frames on a surface.
   */
  presentation: 4,
} as const;
/** A bitwise OR of RenderCapabilityFlag flags. */
export type RenderCapabilityFlag = number;

/**
 * The thread that runs a map's graphics work.
 *
 * See `mln_render_driver_kind` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export const RenderDriverKind = {
  /**
   * A library thread.
   */
  coreWorker: 1,
  /**
   * Your thread, when it calls `MapHandle.serviceDriverWork()`.
   */
  callerGraphicsThread: 2,
} as const;
/** One of the RenderDriverKind values, or a value this binding does not know. */
export type RenderDriverKind =
  | (typeof RenderDriverKind)[keyof typeof RenderDriverKind]
  | (number & {});

/**
 * How one frame demand finished.
 *
 * See `mln_render_frame_result` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export interface RenderFrameResult {
  readonly disposition: RenderResult;
  /**
   * The token of your demand, `FRAME_DEMAND_TOKEN_PACED` for a demand of the
   * map's frame pacing, or `FRAME_DEMAND_TOKEN_STILL_IMAGE` for the map's
   * demand of a still image.
   */
  readonly token: bigint;
  /**
   * The map update that a rendered frame shows. The frame includes a command's
   * change when this is at least the command's
   * `CommandCompletion.renderUpdateGeneration`.
   */
  readonly mapUpdateGeneration: bigint;
  readonly generation: bigint;
  readonly frameGeneration: bigint;
  readonly needsRepaint: boolean;
  /**
   * The camera and extent that a rendered frame shows.
   */
  readonly view: MapView;
  /**
   * Where a rendered frame drew the map, for drawing into its frame with depth.
   * All zero for a demand that rendered nothing.
   */
  readonly frameTransform: FrameTransform;
  readonly mode: RenderMode;
}

/**
 * Whether a frame drew the map complete, or lacked resources that are still
 * loading.
 *
 * See `mln_render_mode` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export const RenderMode = {
  partial: 0,
  full: 1,
} as const;
/** One of the RenderMode values, or a value this binding does not know. */
export type RenderMode =
  | (typeof RenderMode)[keyof typeof RenderMode]
  | (number & {});

/**
 * How a frame demand finished.
 *
 * See `mln_render_result` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export const RenderResult = {
  rendered: 0,
  /**
   * The map had nothing new to draw.
   */
  noUpdate: 1,
  /**
   * The target couldn't take a frame, such as while a window is hidden or
   * destroyed, or after `MapHandle.releaseTarget()`. Demand a frame again
   * later.
   */
  targetNotReady: 2,
  /**
   * A later demand with the same flags replaced this one.
   */
  superseded: 3,
  /**
   * Rendering failed, and `MapHandle.getRenderFailure()` reports why. Once
   * `MapHandle.detachTarget()` completes or `MapHandle.abandonTarget()`
   * returns, you can attach a new target.
   */
  failed: 4,
} as const;
/** One of the RenderResult values, or a value this binding does not know. */
export type RenderResult =
  | (typeof RenderResult)[keyof typeof RenderResult]
  | (number & {});

/**
 * The state of a map's rendering at one moment.
 *
 * See `mln_render_snapshot` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export interface RenderSnapshot {
  readonly state: RenderState;
  /**
   * The target's logical size, and the map's scale factor.
   */
  readonly extent: LogicalExtent;
  /**
   * Grows strictly monotonically on each attach, resize, or target replacement
   * across the life of the map.
   */
  readonly generation: bigint;
  readonly frameGeneration: bigint;
  readonly acquiredFrameCount: number;
  /**
   * `Status.ok` until rendering fails. Then `Status.targetLost` when it failed
   * because it lost its target, or `Status.nativeError` when it failed for
   * another reason.
   */
  readonly failureStatus: Status;
  /**
   * Whether the map has an attached target to render to. It's false before
   * attaching, after detaching or abandoning, and from when
   * `MapHandle.releaseTarget()` completes until you give the map a new target.
   */
  readonly hasTarget: boolean;
}

/**
 * Where a map's render target is in its life.
 *
 * See `mln_render_state` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export const RenderState = {
  attaching: 1,
  attached: 2,
  detaching: 3,
  detached: 4,
  failed: 5,
  abandoned: 6,
} as const;
/** One of the RenderState values, or a value this binding does not know. */
export type RenderState =
  | (typeof RenderState)[keyof typeof RenderState]
  | (number & {});

/**
 * What a render session renders into: one kind of target, and its descriptor.
 *
 * Every target has a size in logical pixels, which sets the map's size. The
 * session renders it at the map's scale factor. A borrowed or exported ring
 * hands each frame to you: acquire it with `MapHandle.acquireFrame()`, and
 * release it with your GPU's synchronization once you have read it.
 *
 * The session uses the objects that the descriptor names until a replacement or
 * release of the target completes, a detach or release of the session
 * completes, or an abandon of it returns, except as a kind's descriptor says. A
 * window target presents without waiting for the display, so demand at most one
 * frame per display refresh.
 *
 * See `mln_render_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export type RenderTarget =
  | { readonly kind: "offscreen"; readonly value: OffscreenTarget }
  | { readonly kind: "metalLayer"; readonly value: MetalLayerTarget }
  | { readonly kind: "win32Window"; readonly value: Win32WindowTarget }
  | { readonly kind: "xlibWindow"; readonly value: XlibWindowTarget }
  | { readonly kind: "waylandSurface"; readonly value: WaylandSurfaceTarget }
  | { readonly kind: "androidWindow"; readonly value: AndroidWindowTarget }
  | { readonly kind: "ohosWindow"; readonly value: OhosWindowTarget }
  | { readonly kind: "vulkanSurface"; readonly value: VulkanSurfaceTarget }
  | { readonly kind: "openGlSurface"; readonly value: OpenGlSurfaceTarget }
  | {
      readonly kind: "metalBorrowedTextures";
      readonly value: MetalBorrowedTexturesTarget;
    }
  | {
      readonly kind: "vulkanBorrowedTextures";
      readonly value: VulkanBorrowedTexturesTarget;
    }
  | {
      readonly kind: "openGlBorrowedTextures";
      readonly value: OpenGlBorrowedTexturesTarget;
    }
  | { readonly kind: "exportedRing"; readonly value: ExportedRingTarget }
  | { readonly kind: "webCanvas"; readonly value: WebCanvasTarget }
  | {
      readonly kind: "d3d12BorrowedTextures";
      readonly value: D3d12BorrowedTexturesTarget;
    }
  | {
      readonly kind: "d3d12Composition";
      readonly value: D3d12CompositionTarget;
    }
  | {
      readonly kind: "webGlBorrowedTextures";
      readonly value: WebGlBorrowedTexturesTarget;
    };

/**
 * A render target kind, as a bit in a set.
 *
 * See `mln_render_target_kind_flag` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export const RenderTargetKindFlag = {
  offscreen: 1,
  metalLayer: 2,
  win32Window: 4,
  xlibWindow: 8,
  waylandSurface: 16,
  androidWindow: 32,
  ohosWindow: 64,
  vulkanSurface: 512,
  openGlSurface: 1024,
  metalBorrowedTextures: 2048,
  vulkanBorrowedTextures: 4096,
  openGlBorrowedTextures: 8192,
  exportedRing: 32768,
  webCanvas: 65536,
  d3d12BorrowedTextures: 131072,
  d3d12Composition: 262144,
  webGlBorrowedTextures: 524288,
} as const;
/** A bitwise OR of RenderTargetKindFlag flags. */
export type RenderTargetKindFlag = number;

/**
 * A feature that a rendered feature query found.
 *
 * See `mln_rendered_feature` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
 */
export interface RenderedFeature {
  /**
   * The feature, as a GeoJSON feature.
   */
  readonly feature: unknown;
  /**
   * The layer that drew the feature.
   */
  readonly layerId: string;
  readonly sourceId: string;
  /**
   * The feature's source layer, or empty when its source has none.
   */
  readonly sourceLayerId: string;
  /**
   * The feature's state, as a JSON object.
   */
  readonly state: unknown;
}

/**
 * Options for a rendered feature query.
 *
 * See `mln_rendered_feature_query_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
 */
export interface RenderedFeatureQueryOptions {
  /**
   * The layers to query. Without them, the query covers every layer.
   */
  layerIds?: readonly string[];
  /**
   * A &#91;filter&#93;(https://maplibre.org/maplibre-style-spec/expressions/)
   * that each feature must match. Empty matches every feature.
   */
  filter?: unknown;
}

/**
 * The screen area that a rendered feature query covers.
 *
 * See `mln_rendered_query_geometry` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
 */
export type RenderedQueryGeometry =
  | { readonly kind: "point"; readonly value: ScreenPoint }
  | { readonly kind: "box"; readonly value: ScreenBox }
  | { readonly kind: "lineString"; readonly value: ScreenLineString };

/**
 * Statistics about the frames that a map renders.
 *
 * See `mln_rendering_stats` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export interface RenderingStats {
  /**
   * The time that the frame took to encode, in milliseconds.
   */
  readonly encodingTimeMs: number;
  /**
   * The time that the frame took to render, in milliseconds.
   */
  readonly renderingTimeMs: number;
  /**
   * The frames rendered so far.
   */
  readonly frameCount: bigint;
  /**
   * The draw calls in the frame.
   */
  readonly drawCallCount: bigint;
  /**
   * The draw calls in every frame so far.
   */
  readonly totalDrawCallCount: bigint;
}

/**
 * Why a resource request failed.
 *
 * See `mln_resource_error_reason` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export const ResourceErrorReason = {
  /**
   * A reason that no other value names.
   */
  other: 0,
  notFound: 1,
  /**
   * The server reported an error.
   */
  server: 2,
  /**
   * The server couldn't be reached.
   */
  connection: 3,
  rateLimit: 4,
} as const;
/** One of the ResourceErrorReason values, or a value this binding does not know. */
export type ResourceErrorReason =
  | (typeof ResourceErrorReason)[keyof typeof ResourceErrorReason]
  | (number & {});

/**
 * The kind of a resource that the library loads.
 *
 * See `mln_resource_kind` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export const ResourceKind = {
  unknown: 0,
  style: 1,
  source: 2,
  tile: 3,
  glyphs: 4,
  spriteImage: 5,
  spriteJson: 6,
  image: 7,
  /**
   * A file that a plugin layer type's resource property names.
   */
  plugin: 8,
} as const;
/** One of the ResourceKind values, or a value this binding does not know. */
export type ResourceKind =
  | (typeof ResourceKind)[keyof typeof ResourceKind]
  | (number & {});

/**
 * A resource kind, as a bit in a set.
 *
 * See `mln_resource_kind_flag` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export const ResourceKindFlag = {
  unknown: 1,
  style: 2,
  source: 4,
  tile: 8,
  glyphs: 16,
  spriteImage: 32,
  spriteJson: 64,
  image: 128,
  plugin: 256,
  all: 511,
} as const;
/** A bitwise OR of ResourceKindFlag flags. */
export type ResourceKindFlag = number;

/**
 * Where a request may load its resource from.
 *
 * See `mln_resource_loading_method` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export const ResourceLoadingMethod = {
  /**
   * The cache or the network.
   */
  all: 0,
  cacheOnly: 1,
  networkOnly: 2,
} as const;
/** One of the ResourceLoadingMethod values, or a value this binding does not know. */
export type ResourceLoadingMethod =
  | (typeof ResourceLoadingMethod)[keyof typeof ResourceLoadingMethod]
  | (number & {});

/**
 * The priority of a resource request.
 *
 * See `mln_resource_priority` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export const ResourcePriority = {
  regular: 0,
  low: 1,
} as const;
/** One of the ResourcePriority values, or a value this binding does not know. */
export type ResourcePriority =
  | (typeof ResourcePriority)[keyof typeof ResourcePriority]
  | (number & {});

/**
 * A resource provider, for `RuntimeHandle.setResourceProvider()`.
 *
 * See `mln_resource_provider` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export interface ResourceProvider {
  callback: (
    request: ResourceRequestInfo,
    handle: ResourceRequestHandle,
  ) => void;
  /**
   * The requests that the provider serves. Without routes, it serves every
   * network request.
   */
  routes?: readonly ResourceRoute[];
}

/**
 * The bytes from `start` to `end` of a resource, both included.
 *
 * See `mln_resource_range` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export interface ResourceRange {
  readonly start: bigint;
  readonly end: bigint;
}

/**
 * A cancel callback, for `ResourceRequestHandle.setCancelCallback()`.
 *
 * See `mln_resource_request_cancel_handler` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export interface ResourceRequestCancelHandler {
  callback: () => void;
}

/**
 * A request that a resource provider serves.
 *
 * When the cache holds an earlier copy of the resource, the `prior_` fields
 * describe it.
 *
 * See `mln_resource_request_info` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export interface ResourceRequestInfo {
  /**
   * The URL to load, before any resource transform. Routes match this URL.
   */
  readonly requestedUrl: string;
  readonly kind: ResourceKind;
  readonly loadingMethod: ResourceLoadingMethod;
  readonly priority: ResourcePriority;
  readonly usage: ResourceUsage;
  readonly storagePolicy: ResourceStoragePolicy;
  /**
   * The only bytes of the resource that the request wants.
   */
  readonly range?: ResourceRange;
  readonly priorModifiedUnixMs?: bigint;
  readonly priorExpiresUnixMs?: bigint;
  /**
   * Empty when the earlier copy has no ETag.
   */
  readonly priorEtag: string;
  readonly priorData: Uint8Array;
}

/**
 * The answer to a resource request.
 *
 * See `mln_resource_response` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export interface ResourceResponse {
  status?: ResourceResponseStatus;
  /**
   * Why the request failed, for `ResourceResponseStatus.error`.
   */
  errorReason?: ResourceErrorReason;
  /**
   * The resource, for `ResourceResponseStatus.ok`.
   */
  bytes?: Uint8Array;
  /**
   * A description of the error, for `ResourceResponseStatus.error`.
   */
  errorMessage?: string;
  /**
   * Whether the library must not use this copy once it expires until it
   * requests the resource again, not even while the server can't be reached, as
   * `Cache-Control: must-revalidate` or `no-cache` says.
   */
  mustRevalidate?: boolean;
  modifiedUnixMs?: bigint;
  /**
   * When this copy stops being fresh. Without it, the copy never expires.
   */
  expiresUnixMs?: bigint;
  /**
   * Empty when the resource has no ETag.
   */
  etag?: string;
  /**
   * When to retry, for `ResourceResponseStatus.error`.
   */
  retryAfterUnixMs?: bigint;
  /**
   * Whether the library must not store this copy, as `Cache-Control: no-store`
   * says.
   */
  noStore?: boolean;
}

/**
 * The outcome of a resource request.
 *
 * See `mln_resource_response_status` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export const ResourceResponseStatus = {
  ok: 0,
  error: 1,
  /**
   * The resource exists and is empty.
   */
  noContent: 2,
  /**
   * The earlier copy that the request's `prior_` fields describe is current.
   */
  notModified: 3,
  /**
   * Hands the request back to the library to load as usual. The response's
   * other members don't matter.
   */
  passThrough: 4,
} as const;
/** One of the ResourceResponseStatus values, or a value this binding does not know. */
export type ResourceResponseStatus =
  | (typeof ResourceResponseStatus)[keyof typeof ResourceResponseStatus]
  | (number & {});

/**
 * The requests that a resource provider serves.
 *
 * See `mln_resource_route` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export interface ResourceRoute {
  /**
   * The kinds of resource that the route covers. Zero covers every kind.
   */
  kinds?: ResourceKindFlag;
  /**
   * The start of the URLs that the route covers, such as `app://`. The route
   * covers a URL that begins with these exact bytes. Empty covers every URL.
   */
  urlPrefix?: string;
}

/**
 * Whether the library keeps a loaded resource in its cache.
 *
 * See `mln_resource_storage_policy` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export const ResourceStoragePolicy = {
  permanent: 0,
  volatile: 1,
} as const;
/** One of the ResourceStoragePolicy values, or a value this binding does not know. */
export type ResourceStoragePolicy =
  | (typeof ResourceStoragePolicy)[keyof typeof ResourceStoragePolicy]
  | (number & {});

/**
 * A resource transform, for `RuntimeHandle.setResourceTransform()`.
 *
 * See `mln_resource_transform` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export interface ResourceTransform {
  callback: (
    kind: ResourceKind,
    url: string,
    request: ResourceTransformRequestHandle,
  ) => void;
}

/**
 * Why a resource transform fails a request.
 *
 * See `mln_resource_transform_error` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export interface ResourceTransformError {
  reason?: ResourceErrorReason;
  message?: string;
  /**
   * When to retry, for `ResourceErrorReason.rateLimit`.
   */
  retryAfterUnixMs?: bigint;
}

/**
 * The changes that a resource transform makes to a request, for
 * `ResourceTransformRequestHandle.complete()`.
 *
 * See `mln_resource_transform_response` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export interface ResourceTransformResponse {
  /**
   * The URL to load instead. Empty keeps the request's URL.
   */
  url?: string;
  /**
   * Headers to add to the request when it goes out over HTTP.
   *
   * Header names ignore letter case, and a header named again replaces the one
   * before. `Accept` and `User-Agent` replace the defaults the library sends
   * for the request. A name can't be a header that the library or the platform
   * manages: `Accept-Encoding`, `Connection`, `Content-Length`, `Host`,
   * `If-Modified-Since`, `If-None-Match`, `Keep-Alive`, `Proxy-Authorization`,
   * `Proxy-Connection`, `Range`, `TE`, `Trailer`, `Transfer-Encoding`, or
   * `Upgrade`.
   *
   * A redirect to another origin drops these headers. In a browser, a request
   * with added headers fails if the server redirects it, and a cross-origin one
   * needs the server's CORS preflight to allow the headers.
   */
  headers?: readonly HttpHeader[];
}

/**
 * Whether a request loads a resource for a map or an offline region.
 *
 * See `mln_resource_usage` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export const ResourceUsage = {
  online: 0,
  offline: 1,
} as const;
/** One of the ResourceUsage values, or a value this binding does not know. */
export type ResourceUsage =
  | (typeof ResourceUsage)[keyof typeof ResourceUsage]
  | (number & {});

/**
 * An event that a runtime or one of its maps raised.
 *
 * See `mln_runtime_event` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export interface RuntimeEvent {
  readonly type: RuntimeEventType;
  readonly sourceType: RuntimeEventSourceType;
  /**
   * The runtime or map that raised the event, as `source_type` says.
   */
  readonly source: bigint;
  /**
   * For a map event, a map snapshot with this generation or a later one
   * includes what the event reports. Zero for a runtime event.
   */
  readonly generation: bigint;
  /**
   * The error's text for an event that reports a failure, or empty.
   */
  readonly message: string;
  readonly payload: RuntimeEventPayload;
}

/**
 * The details of `RuntimeEventType.mapCameraWillChange` and
 * `RuntimeEventType.mapCameraDidChange`.
 *
 * See `mln_runtime_event_camera_change` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export interface RuntimeEventCameraChange {
  readonly mode: CameraChangeMode;
  readonly source: CameraChangeSource;
  /**
   * The parts of the camera that a gesture or its momentum moves. Empty for
   * `CameraChangeSource.command`.
   */
  readonly parts: CameraChangePartFlag;
  /**
   * Whether a gesture, or the glide and snap after it, is in progress.
   */
  readonly gestureInProgress: boolean;
  /**
   * Whether any camera command is still animating.
   */
  readonly transitionInProgress: boolean;
}

/**
 * The details of `RuntimeEventType.mapCameraIsChanging` and
 * `RuntimeEventType.mapCameraMotionChanged`.
 *
 * See `mln_runtime_event_camera_motion` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export interface RuntimeEventCameraMotion {
  /**
   * Whether a gesture, or the glide and snap after it, is in progress.
   */
  readonly gestureInProgress: boolean;
  /**
   * Whether any camera command is still animating.
   */
  readonly transitionInProgress: boolean;
}

/**
 * The details of `RuntimeEventType.mapCameraNotch`.
 *
 * See `mln_runtime_event_camera_notch` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export interface RuntimeEventCameraNotch {
  readonly axis: CameraAxis;
  /**
   * Zoom levels or degrees, with bearings in &#91;0, 360).
   */
  readonly value: number;
  /**
   * The host's feedback identifier.
   */
  readonly kind: number;
  readonly source: CameraNotchSource;
}

/**
 * An event type, as a bit in a set.
 *
 * See `mln_runtime_event_flag` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export const RuntimeEventFlag = {
  none: 0n,
  mapCameraWillChange: 2n,
  mapCameraIsChanging: 4n,
  mapCameraDidChange: 8n,
  mapStyleLoaded: 16n,
  mapLoadingStarted: 32n,
  mapLoadingFinished: 64n,
  mapLoadingFailed: 128n,
  mapIdle: 256n,
  mapRenderError: 512n,
  mapRenderFrameStarted: 1024n,
  mapRenderFrameFinished: 2048n,
  mapRenderMapStarted: 4096n,
  mapRenderMapFinished: 8192n,
  mapStyleImageMissing: 16384n,
  mapTileAction: 32768n,
  mapSourceChanged: 65536n,
  offlineRegionStatusChanged: 131072n,
  offlineRegionResponseError: 262144n,
  mapGlyphsRequested: 524288n,
  mapGlyphsLoaded: 1048576n,
  mapGlyphsError: 2097152n,
  mapSpriteRequested: 4194304n,
  mapSpriteLoaded: 8388608n,
  mapSpriteError: 16777216n,
  mapCameraNotch: 33554432n,
  mapCameraMotionChanged: 67108864n,
  allMapEvents: 133824510n,
  allRuntimeEvents: 393216n,
  all: 134217726n,
} as const;
/** A bitwise OR of RuntimeEventFlag flags. */
export type RuntimeEventFlag = bigint;

/**
 * The details of a glyph event.
 *
 * The event covers the glyphs from `first` to `last`, both included.
 *
 * See `mln_runtime_event_glyphs` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export interface RuntimeEventGlyphs {
  /**
   * The fonts that the glyphs come from, in order of preference.
   */
  readonly fontStack: readonly string[];
  readonly first: number;
  readonly last: number;
  readonly fontFace: boolean;
}

/**
 * An event callback, for `RuntimeHandle.setEventHandler()`.
 *
 * See `mln_runtime_event_handler` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export interface RuntimeEventHandler {
  callback: (events: readonly RuntimeEvent[]) => void;
}

/**
 * The details of `RuntimeEventType.mapLoadingFailed`.
 *
 * See `mln_runtime_event_loading_failed` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export interface RuntimeEventLoadingFailed {
  readonly error: MapLoadError;
}

/**
 * The details of `RuntimeEventType.offlineRegionResponseError`.
 *
 * See `mln_runtime_event_offline_region_response_error` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export interface RuntimeEventOfflineRegionResponseError {
  readonly regionId: bigint;
  readonly reason: ResourceErrorReason;
}

/**
 * The details of `RuntimeEventType.offlineRegionStatusChanged`.
 *
 * See `mln_runtime_event_offline_region_status` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export interface RuntimeEventOfflineRegionStatus {
  readonly regionId: bigint;
  readonly status: OfflineRegionStatus;
}

/**
 * The details of an event, in the member that its `payload_type` names.
 *
 * See `mln_runtime_event_payload` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export type RuntimeEventPayload =
  | { readonly kind: "cameraChange"; readonly value: RuntimeEventCameraChange }
  | {
      readonly kind: "loadingFailed";
      readonly value: RuntimeEventLoadingFailed;
    }
  | { readonly kind: "renderFrame"; readonly value: RuntimeEventRenderFrame }
  | { readonly kind: "styleImage"; readonly value: RuntimeEventStyleImage }
  | { readonly kind: "tileAction"; readonly value: RuntimeEventTileAction }
  | {
      readonly kind: "sourceChanged";
      readonly value: RuntimeEventSourceChanged;
    }
  | {
      readonly kind: "offlineRegionStatus";
      readonly value: RuntimeEventOfflineRegionStatus;
    }
  | {
      readonly kind: "offlineRegionResponseError";
      readonly value: RuntimeEventOfflineRegionResponseError;
    }
  | { readonly kind: "glyphs"; readonly value: RuntimeEventGlyphs }
  | { readonly kind: "sprite"; readonly value: RuntimeEventSprite }
  | { readonly kind: "cameraNotch"; readonly value: RuntimeEventCameraNotch }
  | { readonly kind: "cameraMotion"; readonly value: RuntimeEventCameraMotion }
  | { readonly kind: "none" }
  | {
      readonly kind: "unknown";
      readonly tag: number;
      readonly bytes: Uint8Array;
    };

/**
 * The details of `RuntimeEventType.mapRenderFrameFinished`.
 *
 * See `mln_runtime_event_render_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export interface RuntimeEventRenderFrame {
  readonly mode: RenderMode;
  readonly needsRepaint: boolean;
  readonly placementChanged: boolean;
  readonly stats: RenderingStats;
}

/**
 * The details of `RuntimeEventType.mapSourceChanged`.
 *
 * See `mln_runtime_event_source_changed` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export interface RuntimeEventSourceChanged {
  readonly sourceId: string;
}

/**
 * The kind of handle that raised an event.
 *
 * See `mln_runtime_event_source_type` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export const RuntimeEventSourceType = {
  runtime: 0,
  map: 1,
} as const;
/** One of the RuntimeEventSourceType values, or a value this binding does not know. */
export type RuntimeEventSourceType =
  | (typeof RuntimeEventSourceType)[keyof typeof RuntimeEventSourceType]
  | (number & {});

/**
 * The details of a sprite event.
 *
 * `id` and `url` are both empty when the style has no sprite.
 *
 * See `mln_runtime_event_sprite` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export interface RuntimeEventSprite {
  readonly id: string;
  readonly url: string;
}

/**
 * The details of `RuntimeEventType.mapStyleImageMissing`.
 *
 * See `mln_runtime_event_style_image` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export interface RuntimeEventStyleImage {
  readonly imageId: string;
}

/**
 * The details of `RuntimeEventType.mapTileAction`.
 *
 * See `mln_runtime_event_tile_action` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export interface RuntimeEventTileAction {
  /**
   * The source that the tile belongs to.
   */
  readonly sourceId: string;
  readonly operation: TileOperation;
  readonly tileId: TileId;
}

/**
 * The kind of an event.
 *
 * Only maps in `MapMode.continuous` raise
 * `RuntimeEventType.mapLoadingFinished`, `RuntimeEventType.mapIdle`, and the
 * render frame and render map events. Offline region events come only for the
 * regions and types that an `OfflineRegionUpdate` selects.
 *
 * See `mln_runtime_event_type` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export const RuntimeEventType = {
  mapCameraWillChange: 1,
  mapCameraIsChanging: 2,
  mapCameraDidChange: 3,
  mapStyleLoaded: 4,
  /**
   * The map started to load a style.
   */
  mapLoadingStarted: 5,
  /**
   * The map loaded its style and everything that the current view needs, and
   * rendered the result.
   */
  mapLoadingFinished: 6,
  /**
   * The map failed to load a style.
   */
  mapLoadingFailed: 7,
  /**
   * The map rendered a complete frame and has nothing left to load, animate, or
   * redraw.
   */
  mapIdle: 8,
  /**
   * Rendering a frame failed on the GPU, as when the device runs out of memory
   * or the driver rejects a shader. The frame shows what did render. A map in
   * `MapMode.continuous` raises it once for a run of failed frames, and renders
   * again shortly in case the failure passes.
   */
  mapRenderError: 9,
  mapRenderFrameStarted: 10,
  mapRenderFrameFinished: 11,
  mapRenderMapStarted: 12,
  mapRenderMapFinished: 13,
  /**
   * The style uses an image that it doesn't have.
   */
  mapStyleImageMissing: 14,
  /**
   * A tile moved to another step of loading.
   */
  mapTileAction: 15,
  /**
   * A source in the style changed, such as when its TileJSON loads.
   */
  mapSourceChanged: 16,
  offlineRegionStatusChanged: 17,
  /**
   * A resource that the region needs failed to download.
   */
  offlineRegionResponseError: 18,
  mapGlyphsRequested: 19,
  mapGlyphsLoaded: 20,
  mapGlyphsError: 21,
  mapSpriteRequested: 22,
  mapSpriteLoaded: 23,
  mapSpriteError: 24,
  /**
   * A gesture or its momentum reached or crossed a notch. An axis reports at
   * most once every 50 ms. A gesture starting on a notch must leave it and come
   * back before reporting it.
   */
  mapCameraNotch: 25,
  /**
   * Whether a gesture or animated camera transition is in progress changed.
   */
  mapCameraMotionChanged: 26,
} as const;
/** One of the RuntimeEventType values, or a value this binding does not know. */
export type RuntimeEventType =
  | (typeof RuntimeEventType)[keyof typeof RuntimeEventType]
  | (number & {});

/**
 * Options for `RuntimeHandle.create()`.
 *
 * See `mln_runtime_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export interface RuntimeOptions {
  /**
   * The directory that `asset://` URLs load from. Empty uses the working
   * directory, or the app's assets on Android.
   */
  assetPath?: string;
  /**
   * The path of the cache database file, which holds the ambient cache and
   * offline regions. Its directory must be writable. Empty keeps the cache in
   * memory.
   */
  cachePath?: string;
  /**
   * An optional registry of layer types, source types, expression functions,
   * and projections. Pass `undefined` to use the library's default registry
   * (the MapLibre Style Spec built-ins).
   */
  registry?: RegistryHandle;
  /**
   * The `User-Agent` header of the runtime's HTTP requests outside the browser,
   * when the resource transform doesn't set its own. Empty uses the library's
   * default.
   */
  userAgent?: string;
  /**
   * Maximum number of background workers shared by this runtime's maps. Workers
   * start on demand. Omit for automatic sizing. An explicit count must be
   * positive and can exceed the automatic limit. Native only.
   */
  workerThreadCount?: number;
}

/**
 * A rectangle of the screen, from its `min` corner to its `max` corner.
 *
 * See `mln_screen_box` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
 */
export interface ScreenBox {
  min: ScreenPoint;
  max: ScreenPoint;
}

/**
 * A line through points on the screen.
 *
 * See `mln_screen_line_string` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
 */
export interface ScreenLineString {
  points?: readonly ScreenPoint[];
}

/**
 * A point on the screen, in logical pixels from the map's top-left corner.
 *
 * See `mln_screen_point` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface ScreenPoint {
  x: number;
  y: number;
}

/**
 * A feature that a source feature query found.
 *
 * See `mln_source_feature` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
 */
export interface SourceFeature {
  /**
   * The feature, as a GeoJSON feature.
   */
  readonly feature: unknown;
  /**
   * The feature's source layer, or empty when its source has none.
   */
  readonly sourceLayerId: string;
}

/**
 * Options for a source feature query.
 *
 * See `mln_source_feature_query_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
 */
export interface SourceFeatureQueryOptions {
  /**
   * The source layers to query. A vector source finds features only in the
   * source layers named here.
   */
  sourceLayerIds?: readonly string[];
  /**
   * A &#91;filter&#93;(https://maplibre.org/maplibre-style-spec/expressions/)
   * that each feature must match. Empty matches every feature.
   */
  filter?: unknown;
}

/**
 * The tiles of a plugin source, for `MapHandle.invalidateSourceTiles()`.
 *
 * See `mln_source_tile_selection` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
export type SourceTileSelection =
  | { readonly kind: "tile"; readonly value: CanonicalTileId }
  | { readonly kind: "region"; readonly value: LatLngBounds }
  | { readonly kind: "all" };

/**
 * The result of a call or of asynchronous work.
 *
 * See `mln_status` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
export const Status = {
  ok: 0,
  /**
   * An argument is invalid, such as malformed JSON or a value out of range.
   */
  invalidArgument: -1,
  /**
   * The call doesn't fit the current state, such as removing a source that a
   * layer still uses.
   */
  invalidState: -2,
  /**
   * The call came from a thread that can't make it.
   */
  wrongThread: -3,
  /**
   * The platform, the build, or the render target lacks the feature.
   */
  unsupported: -4,
  /**
   * The library or the platform hit an error, such as a failed graphics driver
   * call.
   */
  nativeError: -5,
  /**
   * The work stopped before it finished, such as when its handle was released.
   */
  cancelled: -6,
  /**
   * Another call is still using the same object.
   */
  busy: -7,
  /**
   * The render target can't be drawn to anymore.
   */
  targetLost: -8,
  /**
   * Nothing has the given ID.
   */
  notFound: -10,
  /**
   * Something already has the given ID.
   */
  alreadyExists: -11,
} as const;
/** One of the Status values, or a value this binding does not know. */
export type Status = (typeof Status)[keyof typeof Status] | (number & {});

/**
 * Camera state supplied when evaluating a standalone style expression.
 *
 * See `mln_style_expression_camera` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
 */
export interface StyleExpressionCamera {
  zoom?: number;
  /**
   * Bearing in degrees clockwise from north, or from a registered projection's
   * y axis.
   */
  bearing?: number;
  /**
   * Pitch in degrees from nadir.
   */
  pitch?: number;
  /**
   * Roll in degrees.
   */
  roll?: number;
  /**
   * Vertical field of view in degrees.
   */
  fieldOfView?: number;
  /**
   * Camera center in WGS84 degrees.
   */
  center?: LatLng;
  /**
   * Center altitude in meters above sea level.
   */
  centerAltitude?: number;
  /**
   * Viewport width in logical pixels.
   */
  viewportWidth?: number;
  /**
   * Viewport height in logical pixels.
   */
  viewportHeight?: number;
  /**
   * Ground resolution at the camera center in meters per logical pixel.
   */
  metersPerPixel?: number;
  /**
   * True when evaluating in globe projection.
   */
  isGlobe?: boolean;
}

/**
 * What a style expression's result depends on.
 *
 * See `mln_style_expression_info` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
 */
export interface StyleExpressionInfo {
  /**
   * True when the result doesn't depend on the feature or its state.
   */
  readonly isFeatureConstant: boolean;
  /**
   * True when the result doesn't depend on the zoom level.
   */
  readonly isZoomConstant: boolean;
}

/**
 * The inputs that a style expression reads while it evaluates.
 *
 * See `mln_style_expression_inputs` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
 */
export interface StyleExpressionInputs {
  zoom?: number;
  /**
   * The value of `heatmap-density`, `line-progress`, and `elevation`.
   */
  colorRampParameter?: number;
  /**
   * The feature to evaluate against, as a GeoJSON feature, or empty for none.
   */
  feature?: unknown;
  /**
   * The feature's state, as a JSON object, or empty for none.
   */
  featureState?: unknown;
  /**
   * The values that `global-state` reads, as a JSON object, or empty for none.
   */
  globalState?: unknown;
  /**
   * The tile that holds the feature. `within` and `distance` need it to read
   * the feature's geometry.
   */
  canonicalTileId?: CanonicalTileId;
  /**
   * The IDs of the images that `image` treats as available.
   */
  availableImages?: readonly string[];
  /**
   * Camera state read by custom `CAMERA` expression functions.
   */
  camera?: StyleExpressionCamera;
}

/**
 * Options for parsing a style expression.
 *
 * See `mln_style_expression_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
 */
export interface StyleExpressionOptions {
  /**
   * The type that the result must have.
   */
  expectedType?: StyleExpressionType;
  /**
   * The registry whose expression functions are available while parsing, or
   * `undefined` to use the MapLibre Style Spec built-in functions.
   */
  registry?: RegistryHandle;
}

/**
 * The type of a style expression's result.
 *
 * See `mln_style_expression_type` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
 */
export interface StyleExpressionType {
  kind?: StyleExpressionTypeKind;
  /**
   * The type of each item when `kind` is `StyleExpressionTypeKind.array`. It
   * can't be an array itself.
   */
  itemKind?: StyleExpressionTypeKind;
  /**
   * The length of an array, or 0 for any length.
   */
  itemCount?: number;
}

/**
 * The type of a style expression's result, or of the items of an array result.
 *
 * See `mln_style_expression_type_kind` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
 */
export const StyleExpressionTypeKind = {
  /**
   * Any type.
   */
  value: 0,
  number: 1,
  string: 2,
  boolean: 3,
  color: 4,
  object: 5,
  formatted: 6,
  image: 7,
  padding: 8,
  variableAnchorOffsetCollection: 9,
  array: 10,
} as const;
/** One of the StyleExpressionTypeKind values, or a value this binding does not know. */
export type StyleExpressionTypeKind =
  | (typeof StyleExpressionTypeKind)[keyof typeof StyleExpressionTypeKind]
  | (number & {});

/**
 * An image in the map's style.
 *
 * See `mln_style_image_info` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
export interface StyleImageInfo {
  readonly width: number;
  readonly height: number;
  /**
   * The premultiplied RGBA pixels, in rows of `width` &#42; 4 bytes, from the
   * top row down. Empty when `dynamic` is true.
   */
  readonly pixels: Uint8Array;
  readonly stretchX: readonly ImageStretch[];
  readonly stretchY: readonly ImageStretch[];
  readonly content?: ImageContent;
  readonly textFitWidth?: StyleImageTextFit;
  readonly textFitHeight?: StyleImageTextFit;
  readonly pixelRatio: number;
  readonly sdf: boolean;
  readonly keepUnused: boolean;
  /**
   * Whether frames are published independently of style updates.
   */
  readonly dynamic: boolean;
}

/**
 * Options for a style image, as the
 * &#91;sprite&#93;(https://maplibre.org/maplibre-style-spec/sprite/) spec
 * describes them.
 *
 * See `mln_style_image_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
export interface StyleImageOptions {
  /**
   * The ranges of columns that stretch, in increasing order without overlap.
   */
  stretchX?: readonly ImageStretch[];
  /**
   * The ranges of rows that stretch, in increasing order without overlap.
   */
  stretchY?: readonly ImageStretch[];
  content?: ImageContent;
  textFitWidth?: StyleImageTextFit;
  textFitHeight?: StyleImageTextFit;
  pixelRatio?: number;
  sdf?: boolean;
  /**
   * Keeps the image after no layer uses it. Without this, the map can remove an
   * image that it asked for through `RuntimeEventType.mapStyleImageMissing`.
   */
  keepUnused?: boolean;
}

/**
 * How an image stretches to fit text along one axis.
 *
 * See `mln_style_image_text_fit` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
export const StyleImageTextFit = {
  stretchOrShrink: 0,
  stretchOnly: 1,
  proportional: 2,
} as const;
/** One of the StyleImageTextFit values, or a value this binding does not know. */
export type StyleImageTextFit =
  | (typeof StyleImageTextFit)[keyof typeof StyleImageTextFit]
  | (number & {});

/**
 * A layer in the map's style.
 *
 * See `mln_style_layer_info` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
export interface StyleLayerInfo {
  readonly id: string;
  /**
   * The layer's
   * &#91;type&#93;(https://maplibre.org/maplibre-style-spec/layers/#type), such
   * as `fill`.
   */
  readonly type: string;
  readonly sourceId: string;
  readonly sourceLayer: string;
  /**
   * The zoom level where the layer starts to show, or negative infinity when
   * the layer doesn't set one.
   */
  readonly minZoom: number;
  /**
   * The zoom level where the layer stops showing, or infinity when the layer
   * doesn't set one.
   */
  readonly maxZoom: number;
  readonly visibility: StyleLayerVisibility;
}

/**
 * Whether a layer shows.
 *
 * See `mln_style_layer_visibility` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
export const StyleLayerVisibility = {
  visible: 0,
  none: 1,
} as const;
/** One of the StyleLayerVisibility values, or a value this binding does not know. */
export type StyleLayerVisibility =
  | (typeof StyleLayerVisibility)[keyof typeof StyleLayerVisibility]
  | (number & {});

/**
 * How a raster DEM tile encodes elevation in its colors.
 *
 * See `mln_style_raster_dem_encoding` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
export const StyleRasterDemEncoding = {
  mapbox: 0,
  terrarium: 1,
} as const;
/** One of the StyleRasterDemEncoding values, or a value this binding does not know. */
export type StyleRasterDemEncoding =
  | (typeof StyleRasterDemEncoding)[keyof typeof StyleRasterDemEncoding]
  | (number & {});

/**
 * Settings of a source that change while the style holds it, for
 * `MapHandle.setStyleSourceOptions()`.
 *
 * See `mln_style_source_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
export interface StyleSourceOptions {
  /**
   * Keeps the source's tiles out of the persistent cache. The setting replaces
   * the `volatile` member of the source's JSON.
   */
  isVolatile?: boolean;
  /**
   * Makes a GeoJSON source build its tiles while the map renders, instead of in
   * the background, so new data shows in the next frame. The setting replaces
   * the `synchronousUpdate` member of the source's JSON.
   */
  synchronousTiling?: boolean;
}

/**
 * Whether a tileset counts tile rows from the north (XYZ) or the south (TMS).
 *
 * See `mln_style_tile_scheme` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
 */
export const StyleTileScheme = {
  xyz: 0,
  tms: 1,
} as const;
/** One of the StyleTileScheme values, or a value this binding does not know. */
export type StyleTileScheme =
  | (typeof StyleTileScheme)[keyof typeof StyleTileScheme]
  | (number & {});

/**
 * How far the skirts that hide the cracks between terrain tiles reach down.
 *
 * See `mln_terrain_skirt_length` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export const TerrainSkirtLength = {
  /**
   * Far enough to hide the cracks.
   */
  auto: 0,
  /**
   * No skirts, so they don't show through translucent layers over the terrain.
   */
  none: 1,
} as const;
/** One of the TerrainSkirtLength values, or a value this binding does not know. */
export type TerrainSkirtLength =
  | (typeof TerrainSkirtLength)[keyof typeof TerrainSkirtLength]
  | (number & {});

/**
 * The layout of the pixels that `MapHandle.readTexture()` reads.
 *
 * See `mln_texture_image_info` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
export interface TextureImageInfo {
  readonly width: number;
  readonly height: number;
  /**
   * The bytes from the start of one row to the start of the next.
   */
  readonly stride: number;
  readonly byteLength: bigint;
}

/**
 * The pixels that `MapHandle.readTexture()` reads.
 *
 * See `mln_texture_readback_result` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
export interface TextureReadbackResult {
  /**
   * Premultiplied RGBA pixels with 8 bits per channel, in rows from top to
   * bottom.
   */
  readonly data: Uint8Array;
  readonly info: TextureImageInfo;
}

/**
 * The ID of a tile.
 *
 * `canonical_x` and `canonical_y` place the tile in the source's grid at zoom
 * `canonical_z`. `overscaled_z` is the zoom that the map draws the tile at, and
 * is greater when the source has no tiles that deep.
 *
 * See `mln_tile_id` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export interface TileId {
  readonly overscaledZ: number;
  readonly canonicalZ: number;
  readonly canonicalX: number;
  readonly canonicalY: number;
}

/**
 * A step in loading a tile.
 *
 * See `mln_tile_operation` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
 */
export const TileOperation = {
  requestedFromCache: 0,
  requestedFromNetwork: 1,
  loadFromNetwork: 2,
  loadFromCache: 3,
  startParse: 4,
  endParse: 5,
  error: 6,
  cancelled: 7,
} as const;
/** One of the TileOperation values, or a value this binding does not know. */
export type TileOperation =
  | (typeof TileOperation)[keyof typeof TileOperation]
  | (number & {});

/**
 * A timing curve from (0, 0) to (1, 1), with the control points (`x1`, `y1`)
 * and (`x2`, `y2`).
 *
 * `x1` and `x2` are between 0 and 1.
 *
 * See `mln_unit_bezier` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface UnitBezier {
  x1: number;
  y1: number;
  x2: number;
  y2: number;
}

/**
 * A vector in three dimensions.
 *
 * See `mln_vec3` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface Vec3 {
  x: number;
  y: number;
  z: number;
}

/**
 * A vector in four dimensions, such as a point in homogeneous coordinates.
 *
 * See `mln_vec4` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export interface Vec4 {
  readonly x: number;
  readonly y: number;
  readonly z: number;
  readonly w: number;
}

/**
 * Whether a video source's video plays or pauses.
 *
 * See `mln_video_playback` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
export const VideoPlayback = {
  playing: 0,
  paused: 1,
} as const;
/** One of the VideoPlayback values, or a value this binding does not know. */
export type VideoPlayback =
  | (typeof VideoPlayback)[keyof typeof VideoPlayback]
  | (number & {});

/**
 * Changes to a video source, for `MapHandle.updateVideoSource()`.
 *
 * When both `playback` and `position_ms` are set, `VideoPlayback.paused` pauses
 * before seeking so the sought frame shows paused, and `VideoPlayback.playing`
 * seeks before playing so playback resumes from `position_ms`.
 *
 * See `mln_video_source_options` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
export interface VideoSourceOptions {
  /**
   * The video's four corners, clockwise from the top left.
   */
  coordinates?: readonly LatLng[];
  /**
   * Plays or pauses the video.
   */
  playback?: VideoPlayback;
  /**
   * Moves the video to this position in milliseconds from its start.
   */
  positionMs?: number;
}

/**
 * A bearing result, as `MapHandle.getBearingForHeading()` reports it.
 *
 * See `mln_view_bearing_result` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
 */
export interface ViewBearingResult {
  /**
   * Whether a bearing is defined at the queried coordinate.
   */
  readonly hasBearing: boolean;
  /**
   * Camera bearing in degrees clockwise in (-180, 180&#93; that aligns the
   * requested geographic heading with the map's up axis. 0 without
   * `has_bearing`.
   */
  readonly bearing: number;
}

/**
 * Properties of one location in a view, as `MapHandle.getLocationInfo()` reads
 * them.
 *
 * See `mln_view_location_info` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
 */
export interface ViewLocationInfo {
  /**
   * Whether the view's projection represents geographic coordinates with a
   * meaningful North direction (true on Mercator, the globe, and spherical
   * registered projections; false on planar projections such as `identity` or
   * `org.maplibre.mlnrs.plugin.planar`). Always populated.
   */
  readonly isGeographic: boolean;
  /**
   * Whether the globe hides the location from the camera. False on planar
   * projections.
   */
  readonly occluded?: boolean;
  /**
   * Height of the terrain that the map drew, in meters above sea level with the
   * terrain's exaggeration. Present in `fields` only when requested and terrain
   * was drawn at the location.
   */
  readonly elevationMeters?: number;
  /**
   * How many meters a screen pixel covers at the view's zoom, ignoring pitch.
   * In a registered projection, where a pixel can cover more meters in one
   * direction than in another, it is the meters that a pixel covers from left
   * to right on screen.
   */
  readonly metersPerPixel?: number;
  /**
   * Where true geographic North points on screen, ignoring pitch perspective.
   */
  readonly northDirection?: NorthDirection;
}

/**
 * The fields that `MapHandle.getLocationInfo()` computes.
 *
 * See `mln_view_location_info_field` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
 */
export const ViewLocationInfoField = {
  /**
   * Whether the globe hides the location from the camera.
   */
  occluded: 1,
  /**
   * Height of the terrain that the map drew, in meters above sea level with the
   * terrain's exaggeration. Present in the result's `fields` only when
   * requested and the map drew terrain at the location.
   */
  terrainElevation: 2,
  /**
   * Horizontal ground meters per logical screen pixel at the zoom.
   */
  metersPerPixel: 4,
  /**
   * Where true geographic North points on screen, ignoring pitch.
   */
  northDirection: 8,
} as const;
/** A bitwise OR of ViewLocationInfoField flags. */
export type ViewLocationInfoField = number;

/**
 * A Vulkan image of a borrowed ring.
 *
 * See `mln_vulkan_borrowed_texture` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export interface VulkanBorrowedTexture {
  /**
   * Your `VkImage`.
   */
  image: bigint;
  /**
   * A 2D `VkImageView` of `image` with one mip level and one layer.
   */
  imageView: bigint;
}

/**
 * A ring of your Vulkan images to render into, on the Vulkan device that you
 * attach on.
 *
 * `physical_width` and `physical_height` give the images' size in pixels, which
 * is usually `logical_size` times the map's scale factor. Each image must have
 * that size, `format`, and `VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT`, and belong to
 * the device's `VkDevice`. The ring holds up to `TEXTURE_RING_MAX_DEPTH`
 * distinct images.
 *
 * Give the ring `depth_textures` to draw into each frame depth-tested against
 * the map, as `FrameTransform` says: one for each of `textures`, at the same
 * index, or none. Each frame clears the one at its slot, renders the map's
 * depth and stencil into it, stores them, and leaves it in
 * `depth_final_layout`, with `owner` as for the color image. They must have the
 * size of `textures`, `depth_format`, one sample, and
 * `VK_IMAGE_USAGE_DEPTH_STENCIL_ATTACHMENT_BIT`, and their views both the depth
 * and the stencil aspect.
 *
 * See `mln_vulkan_borrowed_textures_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export interface VulkanBorrowedTexturesTarget {
  logicalSize: LogicalSize;
  physicalWidth: number;
  physicalHeight: number;
  textures: readonly VulkanBorrowedTexture[];
  /**
   * The images' `VkFormat`.
   */
  format: number;
  /**
   * The `VkImageLayout` that each frame leaves its image in.
   */
  finalLayout: number;
  owner?: VulkanImageOwner;
  depthTextures?: readonly VulkanBorrowedTexture[];
  /**
   * The depth images' `VkFormat`, of
   * `GpuDeviceCapabilities.depthStencilFormats`.
   */
  depthFormat?: number;
  /**
   * The `VkImageLayout` that each frame leaves its depth image in.
   */
  depthFinalLayout?: number;
}

/**
 * The Vulkan device and queue that a render session uses.
 *
 * Keep these objects alive until every session on the device detaches or is
 * released, or is abandoned, and you dispose of the device.
 *
 * See `mln_vulkan_context_descriptor` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 */
export interface VulkanContextDescriptor {
  /**
   * A `VkInstance`.
   */
  instance: bigint;
  /**
   * A `VkPhysicalDevice`.
   */
  physicalDevice: bigint;
  /**
   * A `VkDevice`.
   */
  device: bigint;
  /**
   * A `VkQueue` from `graphics_queue_family_index` that supports graphics. If
   * you submit to it too, give the device your `QueueLock`.
   */
  graphicsQueue: bigint;
  graphicsQueueFamilyIndex: number;
  /**
   * Your `vkGetInstanceProcAddr`, or null to use the Vulkan loader's.
   */
  getInstanceProcAddr: bigint;
  /**
   * Your `vkGetDeviceProcAddr`, or null to look it up from the instance.
   */
  getDeviceProcAddr: bigint;
}

/**
 * Your Vulkan device and queue, for `GpuDeviceHandle.wrap()`.
 *
 * See `mln_vulkan_device_descriptor` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 */
export interface VulkanDeviceDescriptor {
  context: VulkanContextDescriptor;
  /**
   * Your lock on `context.graphics_queue`, when you submit to it yourself. Give
   * every device that wraps the queue the same lock.
   */
  queueLock?: QueueLock;
  /**
   * The names of the device extensions that you enabled on `context.device`,
   * such as "VK_KHR_external_semaphore_fd". Vulkan offers no way to ask a
   * device which extensions it has, so the device offers the export kinds and
   * `GpuSyncKind.syncFd` only when the extensions that they need are listed
   * here, and none of them when the list is empty.
   */
  enabledExtensions?: readonly string[];
  /**
   * A `VkPhysicalDeviceFeatures2` that holds the features you enabled on
   * `context.device`, or null when you enabled none. Vulkan offers no way to
   * ask a device which features it has, so the device uses only the ones
   * reported here. The library reads `timelineSemaphore` from a
   * `VkPhysicalDeviceVulkan12Features` or
   * `VkPhysicalDeviceTimelineSemaphoreFeatures` in its `pNext` chain, and skips
   * the chain's other structures. If you enabled features through
   * `VkDeviceCreateInfo.pEnabledFeatures`, copy them into the
   * `VkPhysicalDeviceFeatures2`'s `features`.
   */
  enabledFeatures?: bigint;
}

/**
 * A Vulkan `VkImage` backing an `GpuTextureHandle`.
 *
 * See `mln_vulkan_gpu_texture` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
export interface VulkanGpuTexture {
  readonly image: bigint;
  readonly imageView: bigint;
  /**
   * The `VkFormat` (`VK_FORMAT_R8G8B8A8_UNORM`).
   */
  readonly format: number;
  /**
   * The image's layout immediately after creation
   * (`VK_IMAGE_LAYOUT_UNDEFINED`).
   */
  readonly initialLayout: number;
}

/**
 * A premultiplied 2D `VK_FORMAT_R8G8B8A8_UNORM` Vulkan `VkImage` on `device`
 * with `VK_IMAGE_USAGE_TRANSFER_SRC_BIT` and row zero at the top.
 *
 * See `mln_vulkan_image_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
export interface VulkanImageFrame {
  /**
   * The Vulkan `GpuDeviceHandle` that owns `image`.
   */
  device: GpuDeviceHandle;
  /**
   * The `VkImage`.
   */
  image: bigint;
  width: number;
  height: number;
  /**
   * The `VkImageLayout` that `image` is in on entry and returns to after copy.
   * Must not be `VK_IMAGE_LAYOUT_UNDEFINED` (0).
   */
  layout: number;
}

/**
 * The queue family that a borrowed image goes to after each frame.
 *
 * With `VulkanImageOwner.external` or `VulkanImageOwner.foreign`, acquire the
 * image on your side before you read it. You don't need to release it back.
 *
 * See `mln_vulkan_image_owner` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export const VulkanImageOwner = {
  /**
   * The image stays with the queue family of the device's queue.
   */
  graphicsQueue: 0,
  /**
   * Each frame releases the image to VK_QUEUE_FAMILY_EXTERNAL.
   */
  external: 1,
  /**
   * Each frame releases the image to VK_QUEUE_FAMILY_FOREIGN_EXT.
   */
  foreign: 2,
} as const;
/** One of the VulkanImageOwner values, or a value this binding does not know. */
export type VulkanImageOwner =
  | (typeof VulkanImageOwner)[keyof typeof VulkanImageOwner]
  | (number & {});

/**
 * Your Vulkan surface to present to.
 *
 * Make it with the instance of the Vulkan device that you attach on. The
 * device's queue family must support presenting to the surface. The session
 * creates the swapchain, and destroys it but not the surface.
 *
 * See `mln_vulkan_surface_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export interface VulkanSurfaceTarget {
  logicalSize: LogicalSize;
  /**
   * Your `VkSurfaceKHR`.
   */
  surface: bigint;
}

/**
 * The Vulkan image of an acquired frame: a borrowed ring's, or an exported
 * ring's on a Vulkan device, which is the image whose memory the ring shares.
 *
 * A borrowed ring's frame leaves its images with the queue family that its
 * `VulkanImageOwner` names. An exported ring's frame releases them to
 * VK_QUEUE_FAMILY_FOREIGN_EXT for Android hardware buffers, and for dmabufs on
 * a device with VK_EXT_queue_family_foreign, and to VK_QUEUE_FAMILY_EXTERNAL
 * otherwise. Acquire them from that queue family.
 *
 * The depth members are set when the frame has a depth image, as for
 * `MetalTextureFrame`. Otherwise they are zero.
 *
 * See `mln_vulkan_texture_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
export interface VulkanTextureFrame {
  /**
   * The VkImage.
   */
  readonly image: bigint;
  /**
   * The VkImageView.
   */
  readonly imageView: bigint;
  /**
   * The image's VkDevice.
   */
  readonly device: bigint;
  /**
   * The image's VkFormat.
   */
  readonly format: number;
  /**
   * The VkImageLayout that the frame left the image in.
   */
  readonly layout: number;
  /**
   * The VkImage that holds the frame's depth and stencil.
   */
  readonly depthImage: bigint;
  /**
   * A VkImageView of the depth image's depth and stencil aspects.
   */
  readonly depthImageView: bigint;
  /**
   * The depth image's VkFormat.
   */
  readonly depthFormat: number;
  /**
   * The VkImageLayout that the frame left the depth image in.
   */
  readonly depthLayout: number;
}

/**
 * A callback that tells the caller when work is ready.
 *
 * The callback runs asynchronously on the JavaScript thread that registered it,
 * after native queues the call.
 *
 * See `mln_wake` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/wake_8h.html).
 */
export type Wake =
  | {
      /**
       * Null to turn the wake off.
       */
      callback?: () => void;
    }
  | NativeRegistration<"Wake">;
export const Wake = {
  /**
   * Creates a native registration from a native function pointer for
   * each callback, and an optional context and release. The binding
   * copies them into the C descriptor unchanged. The first call that
   * carries the registration consumes it: native code releases the
   * context of a call that it accepts, and the binding releases it for
   * any other call. A later call throws a `MaplibreError` with the
   * invalid-state status.
   */
  native(fields: NativeWakeFields): NativeRegistration<"Wake"> {
    return nativeRegistration("Wake", {
      callback: fields.callback,
      userData: fields.userData ?? 0n,
      releaseUserData: fields.releaseUserData ?? 0n,
    });
  },
};

/** The fields of a native {@link Wake}, as native addresses. */
export interface NativeWakeFields {
  /**
   * Null to turn the wake off.
   */
  readonly callback: bigint;
  readonly userData?: bigint;
  readonly releaseUserData?: bigint;
}

/**
 * A Wayland surface to present to.
 *
 * Keep the display connected until the session's detach completes. On an OpenGL
 * device, if you also use EGL on the display, initialize it before you attach.
 *
 * See `mln_wayland_surface_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export interface WaylandSurfaceTarget {
  logicalSize: LogicalSize;
  /**
   * Your `wl_display*`.
   */
  display: bigint;
  /**
   * Your `wl_surface*`, on `display`.
   */
  surface: bigint;
}

/**
 * A canvas to present to.
 *
 * The session makes the canvas's "webgpu" or "webgl2" context with the device's
 * backend, and sets the canvas's size to `logical_size` at the map's scale
 * factor. Attached without a device, it renders with the build's backend: a
 * WebGPU build asks the browser for a device, and attaches once it has one. For
 * an OpenGL device that wraps your WebGL2 context, the canvas must be the
 * context's own.
 *
 * When the browser loses a session's WebGPU device or WebGL2 context, the
 * session fails with `Status.targetLost`, and once you release it, you can
 * attach a new session to the canvas. A new session on a canvas whose WebGL2
 * context is still lost attaches once the browser restores the context. An
 * OpenGL device that wraps your WebGL2 context leaves restoring it to you: the
 * browser restores a lost context only when a `webglcontextlost` listener calls
 * `preventDefault()`. After Chromium's GPU process restarts, though, an
 * `OffscreenCanvas` in a Web Worker shows no new frames, and the worker gets no
 * more animation frames: the page has to load again.
 *
 * A WebGL2 context stays with its canvas after you release the session, so that
 * a new session can attach to the same canvas. Browsers keep only about 16
 * WebGL contexts at once and lose the oldest past that, which blanks its map.
 * When you're done with a canvas, call `loseContext()` on the
 * `WEBGL_lose_context` extension of its "webgl2" context.
 *
 * See `mln_web_canvas_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export interface WebCanvasTarget {
  logicalSize: LogicalSize;
  /**
   * An `OffscreenCanvas`, such as one from
   * `HTMLCanvasElement.transferControlToOffscreen()` that you posted to the
   * library's Web Worker, or an `HTMLCanvasElement` when the library runs on
   * the page's thread.
   */
  canvas: number;
  /**
   * For a WebGPU device, the `GPUTextureFormat` to configure the canvas with,
   * such as `bgra8unorm`. Empty for a format that the device's adapter prefers.
   */
  format?: string;
}

/**
 * A ring of your WebGL2 textures to render into, on an OpenGL device that
 * `GpuDeviceHandle.wrap()` made from your `WebGL2RenderingContext`.
 *
 * `physical_width` and `physical_height` give the textures' size in pixels,
 * which is usually `logical_size` times the map's scale factor. Each texture
 * must be a `GL_TEXTURE_2D` texture of your context with `RGBA8` storage of
 * that size. The ring holds up to `TEXTURE_RING_MAX_DEPTH` distinct textures.
 *
 * Give the ring `depth_textures` to draw into each frame depth-tested against
 * the map, as `FrameTransform` says: one for each of `textures`, at the same
 * index, or none. Each frame clears the one at its slot, and renders the map's
 * depth and stencil into it. They must be distinct `GL_TEXTURE_2D` textures of
 * your context, with storage of the size of `textures` in a format of
 * `GpuDeviceCapabilities.depthStencilFormats`.
 *
 * See `mln_web_gl_borrowed_textures_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export interface WebGlBorrowedTexturesTarget {
  logicalSize: LogicalSize;
  physicalWidth: number;
  physicalHeight: number;
  /**
   * Your `WebGLTexture`s.
   */
  textures: readonly number[];
  /**
   * Your `WebGLTexture`s of depth and stencil.
   */
  depthTextures?: readonly number[];
}

/**
 * The WebGL2 context that an OpenGL device wraps.
 *
 * See `mln_web_gl_context_descriptor` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 */
export interface WebGlContextDescriptor {
  /**
   * Your `WebGL2RenderingContext`.
   */
  context: number;
}

/**
 * A browser `WebGLTexture` backing an `GpuTextureHandle`.
 *
 * See `mln_web_gl_gpu_texture` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
export interface WebGlGpuTexture {
  readonly texture: number;
}

/**
 * A premultiplied, renderable, single-sample RGBA8 `WebGLTexture` from the
 * map's shared WebGL2 context, with row zero at the top.
 *
 * See `mln_web_gl_image_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
export interface WebGlImageFrame {
  /**
   * The `WebGLTexture`.
   */
  texture: number;
  width: number;
  height: number;
}

/**
 * The WebGL2 texture of an acquired frame.
 *
 * The depth member is set when the frame has a depth texture: one of a borrowed
 * ring's `depth_textures`. Otherwise it is 0.
 *
 * See `mln_web_gl_texture_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
export interface WebGlTextureFrame {
  /**
   * The `WebGLTexture`.
   */
  readonly texture: number;
  /**
   * The texture's target (`GL_TEXTURE_2D`).
   */
  readonly target: number;
  /**
   * The `WebGLTexture` that holds the frame's depth and stencil.
   */
  readonly depthTexture: number;
}

/**
 * The browser WebGPU device that a WebGPU device wraps.
 *
 * See `mln_web_gpu_device_descriptor` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 */
export interface WebGpuDeviceDescriptor {
  /**
   * Your `GPUDevice`.
   */
  device: number;
}

/**
 * A browser WebGPU `GPUTexture` backing an `GpuTextureHandle`.
 *
 * See `mln_web_gpu_gpu_texture` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
 */
export interface WebGpuGpuTexture {
  readonly texture: number;
}

/**
 * A premultiplied, single-sample 2D `rgba8unorm` browser WebGPU `GPUTexture`
 * with `COPY_SRC` usage on `device`.
 *
 * See `mln_web_gpu_image_frame` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
 */
export interface WebGpuImageFrame {
  /**
   * The WebGPU `GpuDeviceHandle` that owns `texture`.
   */
  device: GpuDeviceHandle;
  /**
   * The `GPUTexture`.
   */
  texture: number;
}

/**
 * Your WGL context, which each session's context shares objects with.
 *
 * See `mln_wgl_context_descriptor` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
 */
export interface WglContextDescriptor {
  /**
   * An `HDC` with the pixel format of `share_context`.
   */
  deviceContext: bigint;
  /**
   * Your `HGLRC`.
   */
  shareContext: bigint;
  /**
   * Your `wglGetProcAddress`, or null to use the system's.
   */
  getProcAddress?: bigint;
}

/**
 * A Win32 window to present to.
 *
 * On an OpenGL device, the session sets the window's pixel format, so don't set
 * one yourself. While the window is minimized, frame demands finish with
 * `RenderResult.targetNotReady`.
 *
 * See `mln_win32_window_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export interface Win32WindowTarget {
  logicalSize: LogicalSize;
  /**
   * Your `HWND`.
   */
  window: bigint;
}

/**
 * A point in a map projection's world square: (0, 0) is the top-left corner of
 * tile 0/0/0, (1, 1) is its bottom-right corner, and `y` grows down.
 *
 * This is the horizontal coordinate space of `FrameTransform.matrix` and
 * `FreeCamera.position`. In a wrapping projection such as Web Mercator, `x`
 * extends past &#91;0, 1&#93; into neighboring world copies.
 *
 * See `mln_world_point` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
 */
export interface WorldPoint {
  x: number;
  y: number;
}

/**
 * An X11 window to present to, through Xlib.
 *
 * Keep the display connected until the session's detach completes.
 *
 * See `mln_xlib_window_target` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export interface XlibWindowTarget {
  logicalSize: LogicalSize;
  /**
   * Your `Display*`.
   */
  display: bigint;
  /**
   * Your `Window`, on `display`.
   */
  window: bigint;
}

/**
 * The most notch grids on one axis.
 *
 * See `MLN_CAMERA_AXIS_NOTCH_CAPACITY` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export const CAMERA_AXIS_NOTCH_CAPACITY: number = 8;

/**
 * The size of a diagnostic message in bytes, with its terminator.
 *
 * See `MLN_DIAGNOSTIC_MESSAGE_CAPACITY` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
export const DIAGNOSTIC_MESSAGE_CAPACITY: number = 4096;

/**
 * The token of the frame results of the demands of a map's frame pacing, which
 * `MapHandle.setFramePacing()` sets. Your own demands can't use it.
 *
 * See `MLN_FRAME_DEMAND_TOKEN_PACED` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export const FRAME_DEMAND_TOKEN_PACED: bigint = 18446744073709551614n;

/**
 * The token of the frame results of the demand that a map holds for an image of
 * `MapHandle.requestStillImage()`, which says how that demand runs. Your own
 * demands can't use it.
 *
 * See `MLN_FRAME_DEMAND_TOKEN_STILL_IMAGE` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export const FRAME_DEMAND_TOKEN_STILL_IMAGE: bigint = 18446744073709551615n;

/**
 * The most events that one input reports.
 *
 * See `MLN_GESTURE_RESULT_EVENT_CAPACITY` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
 */
export const GESTURE_RESULT_EVENT_CAPACITY: number = 4;

/**
 * Maximum byte length of a projection name, including its NUL terminator.
 *
 * See `MLN_PROJECTION_NAME_CAPACITY` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
 */
export const PROJECTION_NAME_CAPACITY: number = 128;

/**
 * The most textures that a map's texture ring can have.
 *
 * See `MLN_TEXTURE_RING_MAX_DEPTH` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export const TEXTURE_RING_MAX_DEPTH: number = 8;

/**
 * The null Vulkan non-dispatchable handle.
 *
 * See `MLN_VULKAN_NON_DISPATCHABLE_HANDLE_NULL` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
 */
export const VULKAN_NON_DISPATCHABLE_HANDLE_NULL: bigint = 0n;
