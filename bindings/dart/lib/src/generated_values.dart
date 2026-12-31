// Generated from the C headers by tools/bindgen. Do not edit.
part of 'values.dart';

/// A kind of texture that an acquired frame can have, which says what
/// `AcquiredFrameHandle.withTexture()` gets.
///
/// A borrowed ring's frame has the texture of its device's backend. An exported
/// ring's frame has the shared texture that `RenderCapabilities.exportKind`
/// names, and on some devices also the texture of the device's backend, as each
/// kind's struct says.
///
/// See `mln_acquired_frame_texture_kind` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
final class AcquiredFrameTextureKind extends _Enum {
  const AcquiredFrameTextureKind.fromRawValue(super.rawValue);
  static const metal = AcquiredFrameTextureKind.fromRawValue(1);
  static const vulkan = AcquiredFrameTextureKind.fromRawValue(2);
  static const openGl = AcquiredFrameTextureKind.fromRawValue(3);
  static const webGl = AcquiredFrameTextureKind.fromRawValue(4);
  static const d3d12 = AcquiredFrameTextureKind.fromRawValue(5);

  /// An exported ring's IOSurface: `GpuExportKind.ioSurface`.
  static const ioSurface = AcquiredFrameTextureKind.fromRawValue(6);

  /// An exported ring's dmabuf: `GpuExportKind.dmaBuf`.
  static const dmaBuf = AcquiredFrameTextureKind.fromRawValue(7);

  /// An exported ring's Android hardware buffer:
  /// `GpuExportKind.androidHardwareBuffer`.
  static const androidHardwareBuffer = AcquiredFrameTextureKind.fromRawValue(8);

  /// An exported ring's DXGI shared texture: `GpuExportKind.dxgiSharedHandle`.
  static const dxgiSharedTexture = AcquiredFrameTextureKind.fromRawValue(9);

  /// An exported ring's memory, as an opaque file descriptor:
  /// `GpuExportKind.opaqueFd`.
  static const opaqueFd = AcquiredFrameTextureKind.fromRawValue(10);
  @override
  String toString() => switch (rawValue) {
    1 => 'AcquiredFrameTextureKind.metal',
    2 => 'AcquiredFrameTextureKind.vulkan',
    3 => 'AcquiredFrameTextureKind.openGl',
    4 => 'AcquiredFrameTextureKind.webGl',
    5 => 'AcquiredFrameTextureKind.d3d12',
    6 => 'AcquiredFrameTextureKind.ioSurface',
    7 => 'AcquiredFrameTextureKind.dmaBuf',
    8 => 'AcquiredFrameTextureKind.androidHardwareBuffer',
    9 => 'AcquiredFrameTextureKind.dxgiSharedTexture',
    10 => 'AcquiredFrameTextureKind.opaqueFd',
    _ => 'AcquiredFrameTextureKind($rawValue)',
  };
}

/// A maintenance action on a runtime's cache database.
///
/// The cache database is the file that `RuntimeOptions.cachePath` names. It
/// holds the ambient cache, meaning the resources that maps loaded, and the
/// offline regions.
///
/// See `mln_cache_database_operation` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class CacheDatabaseOperation extends _Enum {
  const CacheDatabaseOperation.fromRawValue(super.rawValue);

  /// Deletes the ambient cache's resources and frees the space they used.
  /// Offline regions keep their resources.
  static const clear = CacheDatabaseOperation.fromRawValue(1);

  /// Keeps the ambient cache's resources, but makes them stale: maps check each
  /// one with the server when they next use it, and show it meanwhile unless
  /// the server requires checking it first. Offline regions keep their
  /// resources as they are.
  static const invalidate = CacheDatabaseOperation.fromRawValue(2);

  /// Compacts the whole database file to free the disk space that it no longer
  /// uses.
  static const pack = CacheDatabaseOperation.fromRawValue(3);

  /// Deletes the whole database, offline regions included, and starts an empty
  /// one.
  static const reset = CacheDatabaseOperation.fromRawValue(4);
  @override
  String toString() => switch (rawValue) {
    1 => 'CacheDatabaseOperation.clear',
    2 => 'CacheDatabaseOperation.invalidate',
    3 => 'CacheDatabaseOperation.pack',
    4 => 'CacheDatabaseOperation.reset',
    _ => 'CacheDatabaseOperation($rawValue)',
  };
}

/// The camera axis that reached a notch.
///
/// See `mln_camera_axis` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class CameraAxis extends _Enum {
  const CameraAxis.fromRawValue(super.rawValue);
  static const zoom = CameraAxis.fromRawValue(0);
  static const bearing = CameraAxis.fromRawValue(1);
  static const pitch = CameraAxis.fromRawValue(2);
  @override
  String toString() => switch (rawValue) {
    0 => 'CameraAxis.zoom',
    1 => 'CameraAxis.bearing',
    2 => 'CameraAxis.pitch',
    _ => 'CameraAxis($rawValue)',
  };
}

/// Whether a camera change jumps or animates.
///
/// See `mln_camera_change_mode` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class CameraChangeMode extends _Enum {
  const CameraChangeMode.fromRawValue(super.rawValue);
  static const immediate = CameraChangeMode.fromRawValue(0);
  static const animated = CameraChangeMode.fromRawValue(1);
  @override
  String toString() => switch (rawValue) {
    0 => 'CameraChangeMode.immediate',
    1 => 'CameraChangeMode.animated',
    _ => 'CameraChangeMode($rawValue)',
  };
}

/// A part of the camera that a gesture moves, as `GestureOptions` names it.
///
/// A part that a limit holds, such as the zoom at its maximum, still reports
/// that the gesture moves it. A zoom, a rotation, or a tilt about a screen
/// point also moves the center to keep the point in place, but reports only its
/// own part.
///
/// See `mln_camera_change_part_flag` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class CameraChangePartFlag extends _Flags<CameraChangePartFlag> {
  const CameraChangePartFlag.fromRawValue(super.rawValue);

  /// The center moves with the map's content, as a drag moves it.
  static const pan = CameraChangePartFlag.fromRawValue(1);
  static const zoom = CameraChangePartFlag.fromRawValue(2);
  static const bearing = CameraChangePartFlag.fromRawValue(4);
  static const pitch = CameraChangePartFlag.fromRawValue(8);

  /// No flags.
  static const none = CameraChangePartFlag.fromRawValue(0);
  @override
  CameraChangePartFlag _of(int rawValue) =>
      CameraChangePartFlag.fromRawValue(rawValue);
  @override
  String toString() => _describe('CameraChangePartFlag', const {
    0: 'none',
    1: 'pan',
    2: 'zoom',
    4: 'bearing',
    8: 'pitch',
  });
}

/// What moved the camera.
///
/// See `mln_camera_change_source` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class CameraChangeSource extends _Enum {
  const CameraChangeSource.fromRawValue(super.rawValue);

  /// A camera command outside a gesture, or the map itself, as when a resize
  /// keeps the camera within its bounds.
  static const command = CameraChangeSource.fromRawValue(0);

  /// A gesture that a gesture recognizer recognized.
  static const gesture = CameraChangeSource.fromRawValue(1);

  /// The glide and snap after a gesture recognizer's gesture.
  static const momentum = CameraChangeSource.fromRawValue(2);
  @override
  String toString() => switch (rawValue) {
    0 => 'CameraChangeSource.command',
    1 => 'CameraChangeSource.gesture',
    2 => 'CameraChangeSource.momentum',
    _ => 'CameraChangeSource($rawValue)',
  };
}

/// What moved the camera to a notch.
///
/// See `mln_camera_notch_source` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class CameraNotchSource extends _Enum {
  const CameraNotchSource.fromRawValue(super.rawValue);

  /// Active gesture input, including a wheel or key step.
  static const active = CameraNotchSource.fromRawValue(0);

  /// A glide, spring or snap after release.
  static const momentum = CameraNotchSource.fromRawValue(1);
  @override
  String toString() => switch (rawValue) {
    0 => 'CameraNotchSource.active',
    1 => 'CameraNotchSource.momentum',
    _ => 'CameraNotchSource($rawValue)',
  };
}

/// How a camera change ended.
///
/// A change that ends in more than one way reports
/// `CameraTransitionOutcome.cancelled` if any of it was cancelled, and
/// otherwise `CameraTransitionOutcome.replaced` if any of it was replaced.
///
/// See `mln_camera_transition_outcome` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class CameraTransitionOutcome extends _Enum {
  const CameraTransitionOutcome.fromRawValue(super.rawValue);

  /// The camera finished the change.
  static const completed = CameraTransitionOutcome.fromRawValue(0);

  /// `MapHandle.cancelCameraTransitions()`, a gesture that a gesture recognizer
  /// begins or cancels, `MapHandle.setFreeCameraOptions()`, or a resize or a
  /// change of the map's padding that moved the camera back inside its bounds
  /// stopped the change. A command that fails before it moves the camera also
  /// reports this.
  static const cancelled = CameraTransitionOutcome.fromRawValue(1);

  /// The map closed before the change ended.
  static const closed = CameraTransitionOutcome.fromRawValue(2);

  /// A later camera change set every field that a part of the change was still
  /// animating, so that part stopped. Its other parts keep animating, and the
  /// change reports this outcome when they end, unless one was cancelled.
  ///
  /// A later change that sets only some of those fields leaves the change
  /// animating the rest. A fly's center and zoom count as one field, and so do
  /// an anchored change's center and the fields that the anchor holds in place.
  static const replaced = CameraTransitionOutcome.fromRawValue(3);
  @override
  String toString() => switch (rawValue) {
    0 => 'CameraTransitionOutcome.completed',
    1 => 'CameraTransitionOutcome.cancelled',
    2 => 'CameraTransitionOutcome.closed',
    3 => 'CameraTransitionOutcome.replaced',
    _ => 'CameraTransitionOutcome($rawValue)',
  };
}

/// How a camera command moves the camera.
///
/// See `mln_camera_update_mode` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class CameraUpdateMode extends _Enum {
  const CameraUpdateMode.fromRawValue(super.rawValue);

  /// Moves the camera at once.
  static const jump = CameraUpdateMode.fromRawValue(0);

  /// Animates the camera straight to the target.
  static const ease = CameraUpdateMode.fromRawValue(1);

  /// Zooms out, travels to the target, and zooms back in.
  static const fly = CameraUpdateMode.fromRawValue(2);
  @override
  String toString() => switch (rawValue) {
    0 => 'CameraUpdateMode.jump',
    1 => 'CameraUpdateMode.ease',
    2 => 'CameraUpdateMode.fly',
    _ => 'CameraUpdateMode($rawValue)',
  };
}

/// How a graphics API's clip space holds depth.
///
/// See `mln_clip_depth_range` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class ClipDepthRange extends _Enum {
  const ClipDepthRange.fromRawValue(super.rawValue);

  /// Clip z runs from 0 to w, as in Metal, Vulkan, WebGPU, Direct3D, and OpenGL
  /// with `glClipControl(GL_LOWER_LEFT, GL_ZERO_TO_ONE)`.
  static const zeroToOne = ClipDepthRange.fromRawValue(1);

  /// Clip z runs from -w to w, as in OpenGL by default.
  static const negativeOneToOne = ClipDepthRange.fromRawValue(2);
  @override
  String toString() => switch (rawValue) {
    1 => 'ClipDepthRange.zeroToOne',
    2 => 'ClipDepthRange.negativeOneToOne',
    _ => 'ClipDepthRange($rawValue)',
  };
}

/// How the map keeps the camera within the world or within its bounds.
///
/// See `mln_constrain_mode` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class ConstrainMode extends _Enum {
  const ConstrainMode.fromRawValue(super.rawValue);
  static const none = ConstrainMode.fromRawValue(0);

  /// Keeps the world filling the view from top to bottom.
  static const heightOnly = ConstrainMode.fromRawValue(1);

  /// Keeps the world filling the view in both directions.
  static const widthAndHeight = ConstrainMode.fromRawValue(2);

  /// Keeps the whole view inside the bounds from `MapHandle.setOptions()`.
  static const screen = ConstrainMode.fromRawValue(3);
  @override
  String toString() => switch (rawValue) {
    0 => 'ConstrainMode.none',
    1 => 'ConstrainMode.heightOnly',
    2 => 'ConstrainMode.widthAndHeight',
    3 => 'ConstrainMode.screen',
    _ => 'ConstrainMode($rawValue)',
  };
}

/// What shows a D3D12 composition swap chain.
///
/// See `mln_d3d12_composition_kind` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class D3d12CompositionKind extends _Enum {
  const D3d12CompositionKind.fromRawValue(super.rawValue);

  /// An `IDCompositionVisual`, whose content the session sets to its swap
  /// chain.
  static const visual = D3d12CompositionKind.fromRawValue(1);

  /// A XAML `SwapChainPanel`'s `ISwapChainPanelNative`, of WinUI or UWP, whose
  /// swap chain the session sets.
  static const swapChainPanel = D3d12CompositionKind.fromRawValue(2);
  @override
  String toString() => switch (rawValue) {
    1 => 'D3d12CompositionKind.visual',
    2 => 'D3d12CompositionKind.swapChainPanel',
    _ => 'D3d12CompositionKind($rawValue)',
  };
}

/// A format of depth and stencil textures, as a bit in a set.
///
/// See `mln_depth_stencil_format_flag` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class DepthStencilFormatFlag extends _Flags<DepthStencilFormatFlag> {
  const DepthStencilFormatFlag.fromRawValue(super.rawValue);

  /// 24-bit normalized depth and 8-bit stencil: VK_FORMAT_D24_UNORM_S8_UINT,
  /// MTLPixelFormatDepth24Unorm_Stencil8, GL_DEPTH24_STENCIL8, or
  /// WGPUTextureFormat_Depth24PlusStencil8 (`depth24plus-stencil8`).
  static const depth24Stencil8 = DepthStencilFormatFlag.fromRawValue(1);

  /// 32-bit float depth and 8-bit stencil: VK_FORMAT_D32_SFLOAT_S8_UINT,
  /// MTLPixelFormatDepth32Float_Stencil8, GL_DEPTH32F_STENCIL8, or
  /// WGPUTextureFormat_Depth32FloatStencil8 (`depth32float-stencil8`).
  static const depth32FloatStencil8 = DepthStencilFormatFlag.fromRawValue(2);

  /// No flags.
  static const none = DepthStencilFormatFlag.fromRawValue(0);
  @override
  DepthStencilFormatFlag _of(int rawValue) =>
      DepthStencilFormatFlag.fromRawValue(rawValue);
  @override
  String toString() => _describe('DepthStencilFormatFlag', const {
    0: 'none',
    1: 'depth24Stencil8',
    2: 'depth32FloatStencil8',
  });
}

/// Whether a region of an `GpuImageFrame` updates a dynamic style image or an
/// empty image source.
///
/// See `mln_dynamic_image_target_kind` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
final class DynamicImageTargetKind extends _Enum {
  const DynamicImageTargetKind.fromRawValue(super.rawValue);

  /// A dynamic style image registered with `MapHandle.setDynamicStyleImage()`.
  static const styleImage = DynamicImageTargetKind.fromRawValue(1);

  /// An empty image source (one with no `url` or static image), updated in
  /// place without reloading the source.
  static const imageSource = DynamicImageTargetKind.fromRawValue(2);
  @override
  String toString() => switch (rawValue) {
    1 => 'DynamicImageTargetKind.styleImage',
    2 => 'DynamicImageTargetKind.imageSource',
    _ => 'DynamicImageTargetKind($rawValue)',
  };
}

/// How a frame demand behaves.
///
/// Without flags, a demand draws a frame when the map changed since the last
/// one, and otherwise finishes with `RenderResult.noUpdate`. A map attached to
/// a surface target shows each frame that it draws.
///
/// See `mln_frame_demand_flag` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class FrameDemandFlag extends _Flags<FrameDemandFlag> {
  const FrameDemandFlag.fromRawValue(super.rawValue);

  /// Draws a frame even when nothing changed since the last one. It can't be
  /// combined with `FrameDemandFlag.waitForUpdate`.
  static const force = FrameDemandFlag.fromRawValue(1);

  /// When the map has nothing new to draw, waits for its next update instead of
  /// finishing with `RenderResult.noUpdate`.
  static const waitForUpdate = FrameDemandFlag.fromRawValue(4);

  /// No flags.
  static const none = FrameDemandFlag.fromRawValue(0);
  @override
  FrameDemandFlag _of(int rawValue) => FrameDemandFlag.fromRawValue(rawValue);
  @override
  String toString() => _describe('FrameDemandFlag', const {
    0: 'none',
    1: 'force',
    4: 'waitForUpdate',
  });
}

/// The point that a gesture's zoom or rotation holds in place. An
/// `GestureDelta` or `GestureFling` carries its own anchor instead.
///
/// See `mln_gesture_anchor` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GestureAnchor extends _Enum {
  const GestureAnchor.fromRawValue(super.rawValue);

  /// The gesture's focal point: pointer position, pinch midpoint, or press.
  static const focalPoint = GestureAnchor.fromRawValue(0);

  /// The camera's center, where the camera's focus places it in the visible
  /// area.
  static const cameraCenter = GestureAnchor.fromRawValue(1);
  @override
  String toString() => switch (rawValue) {
    0 => 'GestureAnchor.focalPoint',
    1 => 'GestureAnchor.cameraCenter',
    _ => 'GestureAnchor($rawValue)',
  };
}

/// What a single-pointer drag does once the pointer crosses its slop.
///
/// See `mln_gesture_drag_action` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GestureDragAction extends _Enum {
  const GestureDragAction.fromRawValue(super.rawValue);

  /// Pans the map, unless held modes override it.
  static const pan = GestureDragAction.fromRawValue(0);

  /// Never starts a single-pointer drag; taps, long presses, and any gestures
  /// opted into via `GesturePointerFlag` (pinch, double-tap drag) still run.
  static const none = GestureDragAction.fromRawValue(1);

  /// Sideways turns the map and up and down tilts it.
  static const rotate = GestureDragAction.fromRawValue(2);

  /// Draws a box that the map zooms to when the pointer lifts.
  static const boxZoom = GestureDragAction.fromRawValue(3);

  /// Holds the drag when the pointer crosses its slop and reports
  /// `GestureEventDragPending` until the host sends `GestureInputDragDecision`
  /// (which may also arrive before the pointer crosses its slop).
  /// `GesturePointerFlag.allowTapDrag` still takes precedence over
  /// `drag_action`. Assign each deferred press a fresh pointer `id` while an
  /// earlier press's decision may still arrive.
  static const defer = GestureDragAction.fromRawValue(4);
  @override
  String toString() => switch (rawValue) {
    0 => 'GestureDragAction.pan',
    1 => 'GestureDragAction.none',
    2 => 'GestureDragAction.rotate',
    3 => 'GestureDragAction.boxZoom',
    4 => 'GestureDragAction.defer',
    _ => 'GestureDragAction($rawValue)',
  };
}

/// What held keys select for `GestureDragAction.pan` drags and double taps
/// (`GestureInputModes`). A drag reads the modes when it crosses slop (or when
/// `GestureInputDragDecision` resolves a pending drag to
/// `GestureDragAction.pan`) and keeps them until it ends, and a double tap when
/// it lifts; rotating wins over a box zoom.
///
/// See `mln_gesture_mode` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GestureMode extends _Flags<GestureMode> {
  const GestureMode.fromRawValue(super.rawValue);

  /// Sideways turns the map and up and down tilts it.
  static const rotate = GestureMode.fromRawValue(1);

  /// Draws a box that the map zooms to when the pointer lifts.
  static const boxZoom = GestureMode.fromRawValue(2);

  /// A double tap zooms out instead of in.
  static const zoomOut = GestureMode.fromRawValue(4);

  /// No flags.
  static const none = GestureMode.fromRawValue(0);
  @override
  GestureMode _of(int rawValue) => GestureMode.fromRawValue(rawValue);
  @override
  String toString() => _describe('GestureMode', const {
    0: 'none',
    1: 'rotate',
    2: 'boxZoom',
    4: 'zoomOut',
  });
}

/// When a gesture recognizer next needs an `GestureInputTick`.
///
/// See `mln_gesture_next_tick` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GestureNextTick extends _Enum {
  const GestureNextTick.fromRawValue(super.rawValue);

  /// Not until the next input.
  static const none = GestureNextTick.fromRawValue(0);

  /// Every display frame while a discrete delta eases.
  static const frame = GestureNextTick.fromRawValue(1);

  /// At `next_tick_ms`, on the inputs' clock: when a press becomes a long
  /// press, a pending tap confirms as a single tap, or idle deltas end.
  static const at = GestureNextTick.fromRawValue(2);
  @override
  String toString() => switch (rawValue) {
    0 => 'GestureNextTick.none',
    1 => 'GestureNextTick.frame',
    2 => 'GestureNextTick.at',
    _ => 'GestureNextTick($rawValue)',
  };
}

/// Per-pointer gesture capabilities on `GestureInputPointerDown`.
///
/// See `mln_gesture_pointer_flag` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GesturePointerFlag extends _Flags<GesturePointerFlag> {
  const GesturePointerFlag.fromRawValue(super.rawValue);

  /// May join a two-pointer pinch, twist, or tilt (independent of drag_action).
  static const allowPinch = GesturePointerFlag.fromRawValue(1);

  /// May start a double-tap drag (quick zoom) when pressed right after a tap
  /// (takes precedence over drag_action, including `GestureDragAction.none`).
  static const allowTapDrag = GesturePointerFlag.fromRawValue(2);

  /// A double tap by this pointer zooms out instead of in.
  static const zoomOut = GesturePointerFlag.fromRawValue(4);

  /// No flags.
  static const none = GesturePointerFlag.fromRawValue(0);
  @override
  GesturePointerFlag _of(int rawValue) =>
      GesturePointerFlag.fromRawValue(rawValue);
  @override
  String toString() => _describe('GesturePointerFlag', const {
    0: 'none',
    1: 'allowPinch',
    2: 'allowTapDrag',
    4: 'zoomOut',
  });
}

/// How pan, fling, and anchored zoom gestures move the camera on a globe.
///
/// See `mln_globe_pan_mode` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class GlobePanMode extends _Enum {
  const GlobePanMode.fromRawValue(super.rawValue);

  /// Holds the camera's bearing fixed while panning and zooming, stopping at
  /// the poles.
  static const turntable = GlobePanMode.fromRawValue(0);

  /// Turns the planet freely in 3D like a trackball, turning the bearing with
  /// the planet and crossing the poles when the bearing limit allows free
  /// bearing at the current zoom.
  static const trackball = GlobePanMode.fromRawValue(1);
  @override
  String toString() => switch (rawValue) {
    0 => 'GlobePanMode.turntable',
    1 => 'GlobePanMode.trackball',
    _ => 'GlobePanMode($rawValue)',
  };
}

/// A way to share a texture's memory with another API or process.
///
/// See `mln_gpu_export_kind` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class GpuExportKind extends _Enum {
  const GpuExportKind.fromRawValue(super.rawValue);

  /// The texture isn't shared.
  static const none = GpuExportKind.fromRawValue(0);

  /// An `IOSurfaceRef`.
  static const ioSurface = GpuExportKind.fromRawValue(1);

  /// A Linux dmabuf, as file descriptors with a DRM format and modifier.
  static const dmaBuf = GpuExportKind.fromRawValue(2);

  /// An `AHardwareBuffer*`.
  static const androidHardwareBuffer = GpuExportKind.fromRawValue(3);

  /// A DXGI shared texture's NT handle.
  static const dxgiSharedHandle = GpuExportKind.fromRawValue(4);

  /// A Vulkan or OpenGL opaque memory file descriptor.
  static const opaqueFd = GpuExportKind.fromRawValue(5);
  @override
  String toString() => switch (rawValue) {
    0 => 'GpuExportKind.none',
    1 => 'GpuExportKind.ioSurface',
    2 => 'GpuExportKind.dmaBuf',
    3 => 'GpuExportKind.androidHardwareBuffer',
    4 => 'GpuExportKind.dxgiSharedHandle',
    5 => 'GpuExportKind.opaqueFd',
    _ => 'GpuExportKind($rawValue)',
  };
}

/// A way to share a texture's memory, as a bit in a set.
///
/// See `mln_gpu_export_kind_flag` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class GpuExportKindFlag extends _Flags<GpuExportKindFlag> {
  const GpuExportKindFlag.fromRawValue(super.rawValue);
  static const ioSurface = GpuExportKindFlag.fromRawValue(1);
  static const dmaBuf = GpuExportKindFlag.fromRawValue(2);
  static const androidHardwareBuffer = GpuExportKindFlag.fromRawValue(4);
  static const dxgiSharedHandle = GpuExportKindFlag.fromRawValue(8);
  static const opaqueFd = GpuExportKindFlag.fromRawValue(16);

  /// No flags.
  static const none = GpuExportKindFlag.fromRawValue(0);
  @override
  GpuExportKindFlag _of(int rawValue) =>
      GpuExportKindFlag.fromRawValue(rawValue);
  @override
  String toString() => _describe('GpuExportKindFlag', const {
    0: 'none',
    1: 'ioSurface',
    2: 'dmaBuf',
    4: 'androidHardwareBuffer',
    8: 'dxgiSharedHandle',
    16: 'opaqueFd',
  });
}

/// Which of several GPUs a device renders on.
///
/// See `mln_gpu_power_preference` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
final class GpuPowerPreference extends _Enum {
  const GpuPowerPreference.fromRawValue(super.rawValue);

  /// The GPU that draws the least power, such as an integrated one.
  static const lowPower = GpuPowerPreference.fromRawValue(1);

  /// The fastest GPU, such as a discrete one.
  static const highPerformance = GpuPowerPreference.fromRawValue(2);
  @override
  String toString() => switch (rawValue) {
    1 => 'GpuPowerPreference.lowPower',
    2 => 'GpuPowerPreference.highPerformance',
    _ => 'GpuPowerPreference($rawValue)',
  };
}

/// How one side waits for the other's GPU work on a shared texture.
///
/// A sync file descriptor or an OpenGL fence signals once, so when
/// `AcquiredFrameHandle.release()` succeeds, the session takes the one you
/// pass. A Vulkan timeline semaphore, Metal shared event, or D3D12 fence counts
/// up with each frame, so the one you pass stays yours. Keep it valid until a
/// detach or release of the session completes.
///
/// See `mln_gpu_sync_kind` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class GpuSyncKind extends _Enum {
  const GpuSyncKind.fromRawValue(super.rawValue);

  /// The work has already finished, so there is nothing to wait for.
  static const cpuComplete = GpuSyncKind.fromRawValue(0);

  /// `handle` is a `GLsync` in the session's share group.
  static const openGlFence = GpuSyncKind.fromRawValue(1);

  /// The work was submitted to the queue that both sides share, so work
  /// submitted to that queue later runs after it.
  static const queueOrder = GpuSyncKind.fromRawValue(2);

  /// `handle` is a `VkSemaphore`. Wait until it reaches `value`.
  static const vulkanTimelineSemaphore = GpuSyncKind.fromRawValue(3);

  /// `handle` is a sync file descriptor. A descriptor of -1, as Vulkan exports
  /// for a semaphore that has already signaled, counts as
  /// `GpuSyncKind.cpuComplete`.
  static const syncFd = GpuSyncKind.fromRawValue(4);

  /// `handle` is an `MTLSharedEvent`. Wait until it reaches `value`.
  static const metalSharedEvent = GpuSyncKind.fromRawValue(5);

  /// `handle` is a shared Windows handle to an `ID3D12Fence`. Wait until it
  /// reaches `value`.
  static const d3d12Fence = GpuSyncKind.fromRawValue(6);
  @override
  String toString() => switch (rawValue) {
    0 => 'GpuSyncKind.cpuComplete',
    1 => 'GpuSyncKind.openGlFence',
    2 => 'GpuSyncKind.queueOrder',
    3 => 'GpuSyncKind.vulkanTimelineSemaphore',
    4 => 'GpuSyncKind.syncFd',
    5 => 'GpuSyncKind.metalSharedEvent',
    6 => 'GpuSyncKind.d3d12Fence',
    _ => 'GpuSyncKind($rawValue)',
  };
}

/// A GPU sync kind, as a bit in a set.
///
/// See `mln_gpu_sync_kind_flag` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class GpuSyncKindFlag extends _Flags<GpuSyncKindFlag> {
  const GpuSyncKindFlag.fromRawValue(super.rawValue);
  static const cpuComplete = GpuSyncKindFlag.fromRawValue(1);
  static const openGlFence = GpuSyncKindFlag.fromRawValue(2);
  static const queueOrder = GpuSyncKindFlag.fromRawValue(4);
  static const vulkanTimelineSemaphore = GpuSyncKindFlag.fromRawValue(8);
  static const syncFd = GpuSyncKindFlag.fromRawValue(16);
  static const metalSharedEvent = GpuSyncKindFlag.fromRawValue(32);
  static const d3d12Fence = GpuSyncKindFlag.fromRawValue(64);

  /// No flags.
  static const none = GpuSyncKindFlag.fromRawValue(0);
  @override
  GpuSyncKindFlag _of(int rawValue) => GpuSyncKindFlag.fromRawValue(rawValue);
  @override
  String toString() => _describe('GpuSyncKindFlag', const {
    0: 'none',
    1: 'cpuComplete',
    2: 'openGlFence',
    4: 'queueOrder',
    8: 'vulkanTimelineSemaphore',
    16: 'syncFd',
    32: 'metalSharedEvent',
    64: 'd3d12Fence',
  });
}

/// The native or exported backing that `GpuTextureHandle.withInfo()` reports.
///
/// See `mln_gpu_texture_kind` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
final class GpuTextureKind extends _Enum {
  const GpuTextureKind.fromRawValue(super.rawValue);
  static const metal = GpuTextureKind.fromRawValue(1);
  static const vulkan = GpuTextureKind.fromRawValue(2);
  static const d3d12 = GpuTextureKind.fromRawValue(3);
  static const openGl = GpuTextureKind.fromRawValue(4);
  static const webGl = GpuTextureKind.fromRawValue(5);
  static const webGpu = GpuTextureKind.fromRawValue(6);
  static const ioSurface = GpuTextureKind.fromRawValue(7);
  static const androidHardwareBuffer = GpuTextureKind.fromRawValue(8);
  static const dmaBuf = GpuTextureKind.fromRawValue(9);
  static const opaqueFd = GpuTextureKind.fromRawValue(10);
  static const dxgiSharedTexture = GpuTextureKind.fromRawValue(11);
  @override
  String toString() => switch (rawValue) {
    1 => 'GpuTextureKind.metal',
    2 => 'GpuTextureKind.vulkan',
    3 => 'GpuTextureKind.d3d12',
    4 => 'GpuTextureKind.openGl',
    5 => 'GpuTextureKind.webGl',
    6 => 'GpuTextureKind.webGpu',
    7 => 'GpuTextureKind.ioSurface',
    8 => 'GpuTextureKind.androidHardwareBuffer',
    9 => 'GpuTextureKind.dmaBuf',
    10 => 'GpuTextureKind.opaqueFd',
    11 => 'GpuTextureKind.dxgiSharedTexture',
    _ => 'GpuTextureKind($rawValue)',
  };
}

/// The part of the library that logged a message.
///
/// See `mln_log_event` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html).
final class LogEvent extends _Enum {
  const LogEvent.fromRawValue(super.rawValue);
  static const general = LogEvent.fromRawValue(0);
  static const setup = LogEvent.fromRawValue(1);
  static const parseStyle = LogEvent.fromRawValue(3);
  static const parseTile = LogEvent.fromRawValue(4);
  static const render = LogEvent.fromRawValue(5);
  static const style = LogEvent.fromRawValue(6);
  static const database = LogEvent.fromRawValue(7);
  static const httpRequest = LogEvent.fromRawValue(8);
  static const sprite = LogEvent.fromRawValue(9);
  static const image = LogEvent.fromRawValue(10);
  static const graphicsBackend = LogEvent.fromRawValue(11);
  static const crash = LogEvent.fromRawValue(14);
  static const glyph = LogEvent.fromRawValue(15);
  static const timing = LogEvent.fromRawValue(16);
  @override
  String toString() => switch (rawValue) {
    0 => 'LogEvent.general',
    1 => 'LogEvent.setup',
    3 => 'LogEvent.parseStyle',
    4 => 'LogEvent.parseTile',
    5 => 'LogEvent.render',
    6 => 'LogEvent.style',
    7 => 'LogEvent.database',
    8 => 'LogEvent.httpRequest',
    9 => 'LogEvent.sprite',
    10 => 'LogEvent.image',
    11 => 'LogEvent.graphicsBackend',
    14 => 'LogEvent.crash',
    15 => 'LogEvent.glyph',
    16 => 'LogEvent.timing',
    _ => 'LogEvent($rawValue)',
  };
}

/// The severity of a log message.
///
/// See `mln_log_severity` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html).
final class LogSeverity extends _Enum {
  const LogSeverity.fromRawValue(super.rawValue);
  static const info = LogSeverity.fromRawValue(1);
  static const warning = LogSeverity.fromRawValue(2);
  static const error = LogSeverity.fromRawValue(3);
  @override
  String toString() => switch (rawValue) {
    1 => 'LogSeverity.info',
    2 => 'LogSeverity.warning',
    3 => 'LogSeverity.error',
    _ => 'LogSeverity($rawValue)',
  };
}

/// A log severity, as a bit in a set.
///
/// See `mln_log_severity_flag` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html).
final class LogSeverityFlag extends _Flags<LogSeverityFlag> {
  const LogSeverityFlag.fromRawValue(super.rawValue);
  static const info = LogSeverityFlag.fromRawValue(2);
  static const warning = LogSeverityFlag.fromRawValue(4);
  static const error = LogSeverityFlag.fromRawValue(8);

  /// The severities logged on a background thread until
  /// `setLogAsyncSeverityMask()` changes them.
  static const defaultValue = LogSeverityFlag.fromRawValue(6);
  static const all = LogSeverityFlag.fromRawValue(14);

  /// No flags.
  static const none = LogSeverityFlag.fromRawValue(0);
  @override
  LogSeverityFlag _of(int rawValue) => LogSeverityFlag.fromRawValue(rawValue);
  @override
  String toString() => _describe('LogSeverityFlag', const {
    0: 'none',
    2: 'info',
    4: 'warning',
    8: 'error',
    6: 'defaultValue',
    14: 'all',
  });
}

/// Why a map failed to load a style.
///
/// See `mln_map_load_error` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class MapLoadError extends _Enum {
  const MapLoadError.fromRawValue(super.rawValue);
  static const unknown = MapLoadError.fromRawValue(0);

  /// The style document isn't a valid style.
  static const styleParse = MapLoadError.fromRawValue(1);

  /// The style's request failed, such as with a 404 or a missing file.
  static const styleLoad = MapLoadError.fromRawValue(2);
  @override
  String toString() => switch (rawValue) {
    0 => 'MapLoadError.unknown',
    1 => 'MapLoadError.styleParse',
    2 => 'MapLoadError.styleLoad',
    _ => 'MapLoadError($rawValue)',
  };
}

/// When a map renders.
///
/// See `mln_map_mode` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class MapMode extends _Enum {
  const MapMode.fromRawValue(super.rawValue);

  /// Renders whenever the map changes.
  static const continuous = MapMode.fromRawValue(0);

  /// Renders only when `MapHandle.requestStillImage()` asks for an image.
  static const static = MapMode.fromRawValue(1);

  /// Renders still images of single tiles, as `MapMode.static` does.
  static const tile = MapMode.fromRawValue(2);
  @override
  String toString() => switch (rawValue) {
    0 => 'MapMode.continuous',
    1 => 'MapMode.static',
    2 => 'MapMode.tile',
    _ => 'MapMode($rawValue)',
  };
}

/// How the library decides whether it may use the network.
///
/// See `mln_network_mode` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class NetworkMode extends _Enum {
  const NetworkMode.fromRawValue(super.rawValue);

  /// Follows operating-system network reachability while a runtime is alive,
  /// assuming online when the platform cannot report it.
  static const automatic = NetworkMode.fromRawValue(1);

  /// Permits network requests regardless of operating-system reachability.
  static const online = NetworkMode.fromRawValue(2);

  /// Disables network requests regardless of operating-system reachability.
  static const offline = NetworkMode.fromRawValue(3);
  @override
  String toString() => switch (rawValue) {
    1 => 'NetworkMode.automatic',
    2 => 'NetworkMode.online',
    3 => 'NetworkMode.offline',
    _ => 'NetworkMode($rawValue)',
  };
}

/// Whether the library may use the network.
///
/// See `mln_network_status` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class NetworkStatus extends _Enum {
  const NetworkStatus.fromRawValue(super.rawValue);
  static const online = NetworkStatus.fromRawValue(1);
  static const offline = NetworkStatus.fromRawValue(2);
  @override
  String toString() => switch (rawValue) {
    1 => 'NetworkStatus.online',
    2 => 'NetworkStatus.offline',
    _ => 'NetworkStatus($rawValue)',
  };
}

/// The screen direction that north points to when the bearing is 0. In a
/// registered projection, the direction that its y axis points to.
///
/// See `mln_north_orientation` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class NorthOrientation extends _Enum {
  const NorthOrientation.fromRawValue(super.rawValue);
  static const up = NorthOrientation.fromRawValue(0);
  static const right = NorthOrientation.fromRawValue(1);
  static const down = NorthOrientation.fromRawValue(2);
  static const left = NorthOrientation.fromRawValue(3);
  @override
  String toString() => switch (rawValue) {
    0 => 'NorthOrientation.up',
    1 => 'NorthOrientation.right',
    2 => 'NorthOrientation.down',
    3 => 'NorthOrientation.left',
    _ => 'NorthOrientation($rawValue)',
  };
}

/// Whether an offline region is downloading.
///
/// See `mln_offline_region_download_state` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class OfflineRegionDownloadState extends _Enum {
  const OfflineRegionDownloadState.fromRawValue(super.rawValue);
  static const inactive = OfflineRegionDownloadState.fromRawValue(0);
  static const active = OfflineRegionDownloadState.fromRawValue(1);
  @override
  String toString() => switch (rawValue) {
    0 => 'OfflineRegionDownloadState.inactive',
    1 => 'OfflineRegionDownloadState.active',
    _ => 'OfflineRegionDownloadState($rawValue)',
  };
}

/// The OpenGL API that a context renders with.
///
/// See `mln_open_gl_client_api` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class OpenGlClientApi extends _Enum {
  const OpenGlClientApi.fromRawValue(super.rawValue);
  static const unspecified = OpenGlClientApi.fromRawValue(0);
  static const gl = OpenGlClientApi.fromRawValue(1);
  static const gles = OpenGlClientApi.fromRawValue(2);
  @override
  String toString() => switch (rawValue) {
    0 => 'OpenGlClientApi.unspecified',
    1 => 'OpenGlClientApi.gl',
    2 => 'OpenGlClientApi.gles',
    _ => 'OpenGlClientApi($rawValue)',
  };
}

/// An OpenGL context platform, as a bit in a set.
///
/// See `mln_open_gl_context_provider_flag` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
final class OpenGlContextProviderFlag
    extends _Flags<OpenGlContextProviderFlag> {
  const OpenGlContextProviderFlag.fromRawValue(super.rawValue);
  static const wgl = OpenGlContextProviderFlag.fromRawValue(1);
  static const egl = OpenGlContextProviderFlag.fromRawValue(2);
  static const webGl = OpenGlContextProviderFlag.fromRawValue(4);

  /// No flags.
  static const none = OpenGlContextProviderFlag.fromRawValue(0);
  @override
  OpenGlContextProviderFlag _of(int rawValue) =>
      OpenGlContextProviderFlag.fromRawValue(rawValue);
  @override
  String toString() => _describe('OpenGlContextProviderFlag', const {
    0: 'none',
    1: 'wgl',
    2: 'egl',
    4: 'webGl',
  });
}

/// What a change to the map's padding keeps in place.
///
/// See `mln_padding_keep` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class PaddingKeep extends _Enum {
  const PaddingKeep.fromRawValue(super.rawValue);

  /// The center's location, which moves with the focal point, so what the
  /// camera looks at stays in the middle of what the user can see, as when a
  /// keyboard or a sheet opens.
  static const center = PaddingKeep.fromRawValue(0);

  /// The picture at the new focal point: the location drawn there, over terrain
  /// that clamps the center the ground drawn there, becomes the center and
  /// stays where it is on the screen, as when a panel slides over a place the
  /// user is looking at. An unpitched flat map keeps what it draws at the
  /// center's height in place too; what draws above or below it, and the rest
  /// of the picture in a pitched view or on the globe, shifts with the
  /// perspective. Where the new focal point shows no location, as in the sky of
  /// a pitched view or in the space around the globe, and while an animation
  /// moves the center along its own path, as a flight does, the center stays
  /// where it is.
  static const picture = PaddingKeep.fromRawValue(1);
  @override
  String toString() => switch (rawValue) {
    0 => 'PaddingKeep.center',
    1 => 'PaddingKeep.picture',
    _ => 'PaddingKeep($rawValue)',
  };
}

/// How urgently the map needs a tile.
///
/// See `mln_plugin_tile_necessity` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
final class PluginTileNecessity extends _Enum {
  const PluginTileNecessity.fromRawValue(super.rawValue);
  static const required = PluginTileNecessity.fromRawValue(0);
  static const optional = PluginTileNecessity.fromRawValue(1);
  @override
  String toString() => switch (rawValue) {
    0 => 'PluginTileNecessity.required',
    1 => 'PluginTileNecessity.optional',
    _ => 'PluginTileNecessity($rawValue)',
  };
}

/// What kind of device a pointer is.
///
/// See `mln_pointer_kind` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class PointerKind extends _Enum {
  const PointerKind.fromRawValue(super.rawValue);
  static const mouse = PointerKind.fromRawValue(0);

  /// Touches use `touch_slop` and may track multiple simultaneous pointers.
  static const touch = PointerKind.fromRawValue(1);
  static const pen = PointerKind.fromRawValue(2);
  @override
  String toString() => switch (rawValue) {
    0 => 'PointerKind.mouse',
    1 => 'PointerKind.touch',
    2 => 'PointerKind.pen',
    _ => 'PointerKind($rawValue)',
  };
}

/// A geographic pole.
///
/// See `mln_pole` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class Pole extends _Enum {
  const Pole.fromRawValue(super.rawValue);
  static const north = Pole.fromRawValue(0);
  static const south = Pole.fromRawValue(1);
  @override
  String toString() => switch (rawValue) {
    0 => 'Pole.north',
    1 => 'Pole.south',
    _ => 'Pole($rawValue)',
  };
}

/// What `MapHandle.abandonTarget()` did with the target's graphics objects.
///
/// See `mln_render_abandon_disposition` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class RenderAbandonDisposition extends _Enum {
  const RenderAbandonDisposition.fromRawValue(super.rawValue);
  static const clean = RenderAbandonDisposition.fromRawValue(0);

  /// It kept some objects that it couldn't destroy safely. They stay allocated
  /// until the process exits.
  static const quarantined = RenderAbandonDisposition.fromRawValue(1);
  @override
  String toString() => switch (rawValue) {
    0 => 'RenderAbandonDisposition.clean',
    1 => 'RenderAbandonDisposition.quarantined',
    _ => 'RenderAbandonDisposition($rawValue)',
  };
}

/// A render backend.
///
/// See `mln_render_backend` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
final class RenderBackend extends _Enum {
  const RenderBackend.fromRawValue(super.rawValue);
  static const metal = RenderBackend.fromRawValue(1);
  static const vulkan = RenderBackend.fromRawValue(2);
  static const openGl = RenderBackend.fromRawValue(3);
  static const webGpu = RenderBackend.fromRawValue(4);

  /// D3D12, on Windows. It compiles its shaders at run time with DXC,
  /// `dxcompiler.dll` 1.8.2502 or later, which it loads from its own directory,
  /// where its packages put it, or else from the DLL search path. Without it,
  /// the library renders on another backend.
  static const d3d12 = RenderBackend.fromRawValue(5);
  @override
  String toString() => switch (rawValue) {
    1 => 'RenderBackend.metal',
    2 => 'RenderBackend.vulkan',
    3 => 'RenderBackend.openGl',
    4 => 'RenderBackend.webGpu',
    5 => 'RenderBackend.d3d12',
    _ => 'RenderBackend($rawValue)',
  };
}

/// A render backend, as a bit in a set.
///
/// See `mln_render_backend_flag` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
final class RenderBackendFlag extends _Flags<RenderBackendFlag> {
  const RenderBackendFlag.fromRawValue(super.rawValue);
  static const metal = RenderBackendFlag.fromRawValue(1);
  static const vulkan = RenderBackendFlag.fromRawValue(2);
  static const openGl = RenderBackendFlag.fromRawValue(4);
  static const webGpu = RenderBackendFlag.fromRawValue(8);
  static const d3d12 = RenderBackendFlag.fromRawValue(16);

  /// No flags.
  static const none = RenderBackendFlag.fromRawValue(0);
  @override
  RenderBackendFlag _of(int rawValue) =>
      RenderBackendFlag.fromRawValue(rawValue);
  @override
  String toString() => _describe('RenderBackendFlag', const {
    0: 'none',
    1: 'metal',
    2: 'vulkan',
    4: 'openGl',
    8: 'webGpu',
    16: 'd3d12',
  });
}

/// Something that an attached render target can do.
///
/// See `mln_render_capability_flag` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class RenderCapabilityFlag extends _Flags<RenderCapabilityFlag> {
  const RenderCapabilityFlag.fromRawValue(super.rawValue);

  /// `MapHandle.acquireFrame()` can take the frames it renders.
  static const frameAcquisition = RenderCapabilityFlag.fromRawValue(1);

  /// `MapHandle.readTexture()` can copy its texture to memory.
  static const readback = RenderCapabilityFlag.fromRawValue(2);

  /// It shows frames on a surface.
  static const presentation = RenderCapabilityFlag.fromRawValue(4);

  /// No flags.
  static const none = RenderCapabilityFlag.fromRawValue(0);
  @override
  RenderCapabilityFlag _of(int rawValue) =>
      RenderCapabilityFlag.fromRawValue(rawValue);
  @override
  String toString() => _describe('RenderCapabilityFlag', const {
    0: 'none',
    1: 'frameAcquisition',
    2: 'readback',
    4: 'presentation',
  });
}

/// The thread that runs a map's graphics work.
///
/// See `mln_render_driver_kind` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class RenderDriverKind extends _Enum {
  const RenderDriverKind.fromRawValue(super.rawValue);

  /// A library thread.
  static const coreWorker = RenderDriverKind.fromRawValue(1);

  /// Your thread, when it calls `mln_map_service_driver_work()`.
  static const callerGraphicsThread = RenderDriverKind.fromRawValue(2);
  @override
  String toString() => switch (rawValue) {
    1 => 'RenderDriverKind.coreWorker',
    2 => 'RenderDriverKind.callerGraphicsThread',
    _ => 'RenderDriverKind($rawValue)',
  };
}

/// Whether a frame drew the map complete, or lacked resources that are still
/// loading.
///
/// See `mln_render_mode` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class RenderMode extends _Enum {
  const RenderMode.fromRawValue(super.rawValue);
  static const partial = RenderMode.fromRawValue(0);
  static const full = RenderMode.fromRawValue(1);
  @override
  String toString() => switch (rawValue) {
    0 => 'RenderMode.partial',
    1 => 'RenderMode.full',
    _ => 'RenderMode($rawValue)',
  };
}

/// How a frame demand finished.
///
/// See `mln_render_result` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class RenderResult extends _Enum {
  const RenderResult.fromRawValue(super.rawValue);
  static const rendered = RenderResult.fromRawValue(0);

  /// The map had nothing new to draw.
  static const noUpdate = RenderResult.fromRawValue(1);

  /// The target couldn't take a frame, such as while a window is hidden or
  /// destroyed, or after `MapHandle.releaseTarget()`. Demand a frame again
  /// later.
  static const targetNotReady = RenderResult.fromRawValue(2);

  /// A later demand with the same flags replaced this one.
  static const superseded = RenderResult.fromRawValue(3);

  /// Rendering failed, and `MapHandle.getRenderFailure()` reports why. Once
  /// `MapHandle.detachTarget()` completes or `MapHandle.abandonTarget()`
  /// returns, you can attach a new target.
  static const failed = RenderResult.fromRawValue(4);
  @override
  String toString() => switch (rawValue) {
    0 => 'RenderResult.rendered',
    1 => 'RenderResult.noUpdate',
    2 => 'RenderResult.targetNotReady',
    3 => 'RenderResult.superseded',
    4 => 'RenderResult.failed',
    _ => 'RenderResult($rawValue)',
  };
}

/// Where a map's render target is in its life.
///
/// See `mln_render_state` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class RenderState extends _Enum {
  const RenderState.fromRawValue(super.rawValue);
  static const attaching = RenderState.fromRawValue(1);
  static const attached = RenderState.fromRawValue(2);
  static const detaching = RenderState.fromRawValue(3);
  static const detached = RenderState.fromRawValue(4);
  static const failed = RenderState.fromRawValue(5);
  static const abandoned = RenderState.fromRawValue(6);
  @override
  String toString() => switch (rawValue) {
    1 => 'RenderState.attaching',
    2 => 'RenderState.attached',
    3 => 'RenderState.detaching',
    4 => 'RenderState.detached',
    5 => 'RenderState.failed',
    6 => 'RenderState.abandoned',
    _ => 'RenderState($rawValue)',
  };
}

/// A render target kind, as a bit in a set.
///
/// See `mln_render_target_kind_flag` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class RenderTargetKindFlag extends _Flags<RenderTargetKindFlag> {
  const RenderTargetKindFlag.fromRawValue(super.rawValue);
  static const offscreen = RenderTargetKindFlag.fromRawValue(1);
  static const metalLayer = RenderTargetKindFlag.fromRawValue(2);
  static const win32Window = RenderTargetKindFlag.fromRawValue(4);
  static const xlibWindow = RenderTargetKindFlag.fromRawValue(8);
  static const waylandSurface = RenderTargetKindFlag.fromRawValue(16);
  static const androidWindow = RenderTargetKindFlag.fromRawValue(32);
  static const ohosWindow = RenderTargetKindFlag.fromRawValue(64);
  static const vulkanSurface = RenderTargetKindFlag.fromRawValue(512);
  static const openGlSurface = RenderTargetKindFlag.fromRawValue(1024);
  static const metalBorrowedTextures = RenderTargetKindFlag.fromRawValue(2048);
  static const vulkanBorrowedTextures = RenderTargetKindFlag.fromRawValue(4096);
  static const openGlBorrowedTextures = RenderTargetKindFlag.fromRawValue(8192);
  static const exportedRing = RenderTargetKindFlag.fromRawValue(32768);
  static const webCanvas = RenderTargetKindFlag.fromRawValue(65536);
  static const d3d12BorrowedTextures = RenderTargetKindFlag.fromRawValue(
    131072,
  );
  static const d3d12Composition = RenderTargetKindFlag.fromRawValue(262144);
  static const webGlBorrowedTextures = RenderTargetKindFlag.fromRawValue(
    524288,
  );

  /// No flags.
  static const none = RenderTargetKindFlag.fromRawValue(0);
  @override
  RenderTargetKindFlag _of(int rawValue) =>
      RenderTargetKindFlag.fromRawValue(rawValue);
  @override
  String toString() => _describe('RenderTargetKindFlag', const {
    0: 'none',
    1: 'offscreen',
    2: 'metalLayer',
    4: 'win32Window',
    8: 'xlibWindow',
    16: 'waylandSurface',
    32: 'androidWindow',
    64: 'ohosWindow',
    512: 'vulkanSurface',
    1024: 'openGlSurface',
    2048: 'metalBorrowedTextures',
    4096: 'vulkanBorrowedTextures',
    8192: 'openGlBorrowedTextures',
    32768: 'exportedRing',
    65536: 'webCanvas',
    131072: 'd3d12BorrowedTextures',
    262144: 'd3d12Composition',
    524288: 'webGlBorrowedTextures',
  });
}

/// Why a resource request failed.
///
/// See `mln_resource_error_reason` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class ResourceErrorReason extends _Enum {
  const ResourceErrorReason.fromRawValue(super.rawValue);

  /// A reason that no other value names.
  static const other = ResourceErrorReason.fromRawValue(0);
  static const notFound = ResourceErrorReason.fromRawValue(1);

  /// The server reported an error.
  static const server = ResourceErrorReason.fromRawValue(2);

  /// The server couldn't be reached.
  static const connection = ResourceErrorReason.fromRawValue(3);
  static const rateLimit = ResourceErrorReason.fromRawValue(4);
  @override
  String toString() => switch (rawValue) {
    0 => 'ResourceErrorReason.other',
    1 => 'ResourceErrorReason.notFound',
    2 => 'ResourceErrorReason.server',
    3 => 'ResourceErrorReason.connection',
    4 => 'ResourceErrorReason.rateLimit',
    _ => 'ResourceErrorReason($rawValue)',
  };
}

/// The kind of a resource that the library loads.
///
/// See `mln_resource_kind` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class ResourceKind extends _Enum {
  const ResourceKind.fromRawValue(super.rawValue);
  static const unknown = ResourceKind.fromRawValue(0);
  static const style = ResourceKind.fromRawValue(1);
  static const source = ResourceKind.fromRawValue(2);
  static const tile = ResourceKind.fromRawValue(3);
  static const glyphs = ResourceKind.fromRawValue(4);
  static const spriteImage = ResourceKind.fromRawValue(5);
  static const spriteJson = ResourceKind.fromRawValue(6);
  static const image = ResourceKind.fromRawValue(7);

  /// A file that a plugin layer type's resource property names.
  static const plugin = ResourceKind.fromRawValue(8);
  @override
  String toString() => switch (rawValue) {
    0 => 'ResourceKind.unknown',
    1 => 'ResourceKind.style',
    2 => 'ResourceKind.source',
    3 => 'ResourceKind.tile',
    4 => 'ResourceKind.glyphs',
    5 => 'ResourceKind.spriteImage',
    6 => 'ResourceKind.spriteJson',
    7 => 'ResourceKind.image',
    8 => 'ResourceKind.plugin',
    _ => 'ResourceKind($rawValue)',
  };
}

/// A resource kind, as a bit in a set.
///
/// See `mln_resource_kind_flag` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class ResourceKindFlag extends _Flags<ResourceKindFlag> {
  const ResourceKindFlag.fromRawValue(super.rawValue);
  static const unknown = ResourceKindFlag.fromRawValue(1);
  static const style = ResourceKindFlag.fromRawValue(2);
  static const source = ResourceKindFlag.fromRawValue(4);
  static const tile = ResourceKindFlag.fromRawValue(8);
  static const glyphs = ResourceKindFlag.fromRawValue(16);
  static const spriteImage = ResourceKindFlag.fromRawValue(32);
  static const spriteJson = ResourceKindFlag.fromRawValue(64);
  static const image = ResourceKindFlag.fromRawValue(128);
  static const plugin = ResourceKindFlag.fromRawValue(256);
  static const all = ResourceKindFlag.fromRawValue(511);

  /// No flags.
  static const none = ResourceKindFlag.fromRawValue(0);
  @override
  ResourceKindFlag _of(int rawValue) => ResourceKindFlag.fromRawValue(rawValue);
  @override
  String toString() => _describe('ResourceKindFlag', const {
    0: 'none',
    1: 'unknown',
    2: 'style',
    4: 'source',
    8: 'tile',
    16: 'glyphs',
    32: 'spriteImage',
    64: 'spriteJson',
    128: 'image',
    256: 'plugin',
    511: 'all',
  });
}

/// Where a request may load its resource from.
///
/// See `mln_resource_loading_method` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class ResourceLoadingMethod extends _Enum {
  const ResourceLoadingMethod.fromRawValue(super.rawValue);

  /// The cache or the network.
  static const all = ResourceLoadingMethod.fromRawValue(0);
  static const cacheOnly = ResourceLoadingMethod.fromRawValue(1);
  static const networkOnly = ResourceLoadingMethod.fromRawValue(2);
  @override
  String toString() => switch (rawValue) {
    0 => 'ResourceLoadingMethod.all',
    1 => 'ResourceLoadingMethod.cacheOnly',
    2 => 'ResourceLoadingMethod.networkOnly',
    _ => 'ResourceLoadingMethod($rawValue)',
  };
}

/// The priority of a resource request.
///
/// See `mln_resource_priority` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class ResourcePriority extends _Enum {
  const ResourcePriority.fromRawValue(super.rawValue);
  static const regular = ResourcePriority.fromRawValue(0);
  static const low = ResourcePriority.fromRawValue(1);
  @override
  String toString() => switch (rawValue) {
    0 => 'ResourcePriority.regular',
    1 => 'ResourcePriority.low',
    _ => 'ResourcePriority($rawValue)',
  };
}

/// The outcome of a resource request.
///
/// See `mln_resource_response_status` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class ResourceResponseStatus extends _Enum {
  const ResourceResponseStatus.fromRawValue(super.rawValue);
  static const ok = ResourceResponseStatus.fromRawValue(0);
  static const error = ResourceResponseStatus.fromRawValue(1);

  /// The resource exists and is empty.
  static const noContent = ResourceResponseStatus.fromRawValue(2);

  /// The earlier copy that the request's `prior_` fields describe is current.
  static const notModified = ResourceResponseStatus.fromRawValue(3);

  /// Hands the request back to the library to load as usual. The response's
  /// other members don't matter.
  static const passThrough = ResourceResponseStatus.fromRawValue(4);
  @override
  String toString() => switch (rawValue) {
    0 => 'ResourceResponseStatus.ok',
    1 => 'ResourceResponseStatus.error',
    2 => 'ResourceResponseStatus.noContent',
    3 => 'ResourceResponseStatus.notModified',
    4 => 'ResourceResponseStatus.passThrough',
    _ => 'ResourceResponseStatus($rawValue)',
  };
}

/// Whether the library keeps a loaded resource in its cache.
///
/// See `mln_resource_storage_policy` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class ResourceStoragePolicy extends _Enum {
  const ResourceStoragePolicy.fromRawValue(super.rawValue);
  static const permanent = ResourceStoragePolicy.fromRawValue(0);
  static const volatile = ResourceStoragePolicy.fromRawValue(1);
  @override
  String toString() => switch (rawValue) {
    0 => 'ResourceStoragePolicy.permanent',
    1 => 'ResourceStoragePolicy.volatile',
    _ => 'ResourceStoragePolicy($rawValue)',
  };
}

/// Whether a request loads a resource for a map or an offline region.
///
/// See `mln_resource_usage` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class ResourceUsage extends _Enum {
  const ResourceUsage.fromRawValue(super.rawValue);
  static const online = ResourceUsage.fromRawValue(0);
  static const offline = ResourceUsage.fromRawValue(1);
  @override
  String toString() => switch (rawValue) {
    0 => 'ResourceUsage.online',
    1 => 'ResourceUsage.offline',
    _ => 'ResourceUsage($rawValue)',
  };
}

/// An event type, as a bit in a set.
///
/// See `mln_runtime_event_flag` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class RuntimeEventFlag extends _Flags<RuntimeEventFlag> {
  const RuntimeEventFlag.fromRawValue(super.rawValue);
  static const none = RuntimeEventFlag.fromRawValue(0);
  static const mapCameraWillChange = RuntimeEventFlag.fromRawValue(2);
  static const mapCameraIsChanging = RuntimeEventFlag.fromRawValue(4);
  static const mapCameraDidChange = RuntimeEventFlag.fromRawValue(8);
  static const mapStyleLoaded = RuntimeEventFlag.fromRawValue(16);
  static const mapLoadingStarted = RuntimeEventFlag.fromRawValue(32);
  static const mapLoadingFinished = RuntimeEventFlag.fromRawValue(64);
  static const mapLoadingFailed = RuntimeEventFlag.fromRawValue(128);
  static const mapIdle = RuntimeEventFlag.fromRawValue(256);
  static const mapRenderError = RuntimeEventFlag.fromRawValue(512);
  static const mapRenderFrameStarted = RuntimeEventFlag.fromRawValue(1024);
  static const mapRenderFrameFinished = RuntimeEventFlag.fromRawValue(2048);
  static const mapRenderMapStarted = RuntimeEventFlag.fromRawValue(4096);
  static const mapRenderMapFinished = RuntimeEventFlag.fromRawValue(8192);
  static const mapStyleImageMissing = RuntimeEventFlag.fromRawValue(16384);
  static const mapTileAction = RuntimeEventFlag.fromRawValue(32768);
  static const mapSourceChanged = RuntimeEventFlag.fromRawValue(65536);
  static const offlineRegionStatusChanged = RuntimeEventFlag.fromRawValue(
    131072,
  );
  static const offlineRegionResponseError = RuntimeEventFlag.fromRawValue(
    262144,
  );
  static const mapGlyphsRequested = RuntimeEventFlag.fromRawValue(524288);
  static const mapGlyphsLoaded = RuntimeEventFlag.fromRawValue(1048576);
  static const mapGlyphsError = RuntimeEventFlag.fromRawValue(2097152);
  static const mapSpriteRequested = RuntimeEventFlag.fromRawValue(4194304);
  static const mapSpriteLoaded = RuntimeEventFlag.fromRawValue(8388608);
  static const mapSpriteError = RuntimeEventFlag.fromRawValue(16777216);
  static const mapCameraNotch = RuntimeEventFlag.fromRawValue(33554432);
  static const mapCameraMotionChanged = RuntimeEventFlag.fromRawValue(67108864);
  static const allMapEvents = RuntimeEventFlag.fromRawValue(133824510);
  static const allRuntimeEvents = RuntimeEventFlag.fromRawValue(393216);
  static const all = RuntimeEventFlag.fromRawValue(134217726);
  @override
  RuntimeEventFlag _of(int rawValue) => RuntimeEventFlag.fromRawValue(rawValue);
  @override
  String toString() => _describe('RuntimeEventFlag', const {
    0: 'none',
    2: 'mapCameraWillChange',
    4: 'mapCameraIsChanging',
    8: 'mapCameraDidChange',
    16: 'mapStyleLoaded',
    32: 'mapLoadingStarted',
    64: 'mapLoadingFinished',
    128: 'mapLoadingFailed',
    256: 'mapIdle',
    512: 'mapRenderError',
    1024: 'mapRenderFrameStarted',
    2048: 'mapRenderFrameFinished',
    4096: 'mapRenderMapStarted',
    8192: 'mapRenderMapFinished',
    16384: 'mapStyleImageMissing',
    32768: 'mapTileAction',
    65536: 'mapSourceChanged',
    131072: 'offlineRegionStatusChanged',
    262144: 'offlineRegionResponseError',
    524288: 'mapGlyphsRequested',
    1048576: 'mapGlyphsLoaded',
    2097152: 'mapGlyphsError',
    4194304: 'mapSpriteRequested',
    8388608: 'mapSpriteLoaded',
    16777216: 'mapSpriteError',
    33554432: 'mapCameraNotch',
    67108864: 'mapCameraMotionChanged',
    133824510: 'allMapEvents',
    393216: 'allRuntimeEvents',
    134217726: 'all',
  });
}

/// The kind of handle that raised an event.
///
/// See `mln_runtime_event_source_type` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class RuntimeEventSourceType extends _Enum {
  const RuntimeEventSourceType.fromRawValue(super.rawValue);
  static const runtime = RuntimeEventSourceType.fromRawValue(0);
  static const map = RuntimeEventSourceType.fromRawValue(1);
  @override
  String toString() => switch (rawValue) {
    0 => 'RuntimeEventSourceType.runtime',
    1 => 'RuntimeEventSourceType.map',
    _ => 'RuntimeEventSourceType($rawValue)',
  };
}

/// The kind of an event.
///
/// Only maps in `MapMode.continuous` raise
/// `RuntimeEventType.mapLoadingFinished`, `RuntimeEventType.mapIdle`, and the
/// render frame and render map events. Offline region events come only for the
/// regions and types that an `OfflineRegionUpdate` selects.
///
/// See `mln_runtime_event_type` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class RuntimeEventType extends _Enum {
  const RuntimeEventType.fromRawValue(super.rawValue);
  static const mapCameraWillChange = RuntimeEventType.fromRawValue(1);
  static const mapCameraIsChanging = RuntimeEventType.fromRawValue(2);
  static const mapCameraDidChange = RuntimeEventType.fromRawValue(3);
  static const mapStyleLoaded = RuntimeEventType.fromRawValue(4);

  /// The map started to load a style.
  static const mapLoadingStarted = RuntimeEventType.fromRawValue(5);

  /// The map loaded its style and everything that the current view needs, and
  /// rendered the result.
  static const mapLoadingFinished = RuntimeEventType.fromRawValue(6);

  /// The map failed to load a style.
  static const mapLoadingFailed = RuntimeEventType.fromRawValue(7);

  /// The map rendered a complete frame and has nothing left to load, animate,
  /// or redraw.
  static const mapIdle = RuntimeEventType.fromRawValue(8);

  /// Rendering a frame failed on the GPU, as when the device runs out of memory
  /// or the driver rejects a shader. The frame shows what did render. A map in
  /// `MapMode.continuous` raises it once for a run of failed frames, and
  /// renders again shortly in case the failure passes.
  static const mapRenderError = RuntimeEventType.fromRawValue(9);
  static const mapRenderFrameStarted = RuntimeEventType.fromRawValue(10);
  static const mapRenderFrameFinished = RuntimeEventType.fromRawValue(11);
  static const mapRenderMapStarted = RuntimeEventType.fromRawValue(12);
  static const mapRenderMapFinished = RuntimeEventType.fromRawValue(13);

  /// The style uses an image that it doesn't have.
  static const mapStyleImageMissing = RuntimeEventType.fromRawValue(14);

  /// A tile moved to another step of loading.
  static const mapTileAction = RuntimeEventType.fromRawValue(15);

  /// A source in the style changed, such as when its TileJSON loads.
  static const mapSourceChanged = RuntimeEventType.fromRawValue(16);
  static const offlineRegionStatusChanged = RuntimeEventType.fromRawValue(17);

  /// A resource that the region needs failed to download.
  static const offlineRegionResponseError = RuntimeEventType.fromRawValue(18);
  static const mapGlyphsRequested = RuntimeEventType.fromRawValue(19);
  static const mapGlyphsLoaded = RuntimeEventType.fromRawValue(20);
  static const mapGlyphsError = RuntimeEventType.fromRawValue(21);
  static const mapSpriteRequested = RuntimeEventType.fromRawValue(22);
  static const mapSpriteLoaded = RuntimeEventType.fromRawValue(23);
  static const mapSpriteError = RuntimeEventType.fromRawValue(24);

  /// A gesture or its momentum reached or crossed a notch. An axis reports at
  /// most once every 50 ms. A gesture starting on a notch must leave it and
  /// come back before reporting it.
  static const mapCameraNotch = RuntimeEventType.fromRawValue(25);

  /// Whether a gesture or animated camera transition is in progress changed.
  static const mapCameraMotionChanged = RuntimeEventType.fromRawValue(26);
  @override
  String toString() => switch (rawValue) {
    1 => 'RuntimeEventType.mapCameraWillChange',
    2 => 'RuntimeEventType.mapCameraIsChanging',
    3 => 'RuntimeEventType.mapCameraDidChange',
    4 => 'RuntimeEventType.mapStyleLoaded',
    5 => 'RuntimeEventType.mapLoadingStarted',
    6 => 'RuntimeEventType.mapLoadingFinished',
    7 => 'RuntimeEventType.mapLoadingFailed',
    8 => 'RuntimeEventType.mapIdle',
    9 => 'RuntimeEventType.mapRenderError',
    10 => 'RuntimeEventType.mapRenderFrameStarted',
    11 => 'RuntimeEventType.mapRenderFrameFinished',
    12 => 'RuntimeEventType.mapRenderMapStarted',
    13 => 'RuntimeEventType.mapRenderMapFinished',
    14 => 'RuntimeEventType.mapStyleImageMissing',
    15 => 'RuntimeEventType.mapTileAction',
    16 => 'RuntimeEventType.mapSourceChanged',
    17 => 'RuntimeEventType.offlineRegionStatusChanged',
    18 => 'RuntimeEventType.offlineRegionResponseError',
    19 => 'RuntimeEventType.mapGlyphsRequested',
    20 => 'RuntimeEventType.mapGlyphsLoaded',
    21 => 'RuntimeEventType.mapGlyphsError',
    22 => 'RuntimeEventType.mapSpriteRequested',
    23 => 'RuntimeEventType.mapSpriteLoaded',
    24 => 'RuntimeEventType.mapSpriteError',
    25 => 'RuntimeEventType.mapCameraNotch',
    26 => 'RuntimeEventType.mapCameraMotionChanged',
    _ => 'RuntimeEventType($rawValue)',
  };
}

/// The result of a call or of asynchronous work.
///
/// See `mln_status` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
final class Status extends _Enum {
  const Status.fromRawValue(super.rawValue);
  static const ok = Status.fromRawValue(0);

  /// An argument is invalid, such as malformed JSON or a value out of range.
  static const invalidArgument = Status.fromRawValue(-1);

  /// The call doesn't fit the current state, such as removing a source that a
  /// layer still uses.
  static const invalidState = Status.fromRawValue(-2);

  /// The call came from a thread that can't make it.
  static const wrongThread = Status.fromRawValue(-3);

  /// The platform, the build, or the render target lacks the feature.
  static const unsupported = Status.fromRawValue(-4);

  /// The library or the platform hit an error, such as a failed graphics driver
  /// call.
  static const nativeError = Status.fromRawValue(-5);

  /// The work stopped before it finished, such as when its handle was released.
  static const cancelled = Status.fromRawValue(-6);

  /// Another call is still using the same object.
  static const busy = Status.fromRawValue(-7);

  /// The render target can't be drawn to anymore.
  static const targetLost = Status.fromRawValue(-8);

  /// Nothing has the given ID.
  static const notFound = Status.fromRawValue(-10);

  /// Something already has the given ID.
  static const alreadyExists = Status.fromRawValue(-11);
  @override
  String toString() => switch (rawValue) {
    0 => 'Status.ok',
    -1 => 'Status.invalidArgument',
    -2 => 'Status.invalidState',
    -3 => 'Status.wrongThread',
    -4 => 'Status.unsupported',
    -5 => 'Status.nativeError',
    -6 => 'Status.cancelled',
    -7 => 'Status.busy',
    -8 => 'Status.targetLost',
    -10 => 'Status.notFound',
    -11 => 'Status.alreadyExists',
    _ => 'Status($rawValue)',
  };
}

/// The type of a style expression's result, or of the items of an array result.
///
/// See `mln_style_expression_type_kind` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
final class StyleExpressionTypeKind extends _Enum {
  const StyleExpressionTypeKind.fromRawValue(super.rawValue);

  /// Any type.
  static const value = StyleExpressionTypeKind.fromRawValue(0);
  static const number = StyleExpressionTypeKind.fromRawValue(1);
  static const string = StyleExpressionTypeKind.fromRawValue(2);
  static const boolean = StyleExpressionTypeKind.fromRawValue(3);
  static const color = StyleExpressionTypeKind.fromRawValue(4);
  static const object = StyleExpressionTypeKind.fromRawValue(5);
  static const formatted = StyleExpressionTypeKind.fromRawValue(6);
  static const image = StyleExpressionTypeKind.fromRawValue(7);
  static const padding = StyleExpressionTypeKind.fromRawValue(8);
  static const variableAnchorOffsetCollection =
      StyleExpressionTypeKind.fromRawValue(9);
  static const array = StyleExpressionTypeKind.fromRawValue(10);
  @override
  String toString() => switch (rawValue) {
    0 => 'StyleExpressionTypeKind.value',
    1 => 'StyleExpressionTypeKind.number',
    2 => 'StyleExpressionTypeKind.string',
    3 => 'StyleExpressionTypeKind.boolean',
    4 => 'StyleExpressionTypeKind.color',
    5 => 'StyleExpressionTypeKind.object',
    6 => 'StyleExpressionTypeKind.formatted',
    7 => 'StyleExpressionTypeKind.image',
    8 => 'StyleExpressionTypeKind.padding',
    9 => 'StyleExpressionTypeKind.variableAnchorOffsetCollection',
    10 => 'StyleExpressionTypeKind.array',
    _ => 'StyleExpressionTypeKind($rawValue)',
  };
}

/// How an image stretches to fit text along one axis.
///
/// See `mln_style_image_text_fit` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
final class StyleImageTextFit extends _Enum {
  const StyleImageTextFit.fromRawValue(super.rawValue);
  static const stretchOrShrink = StyleImageTextFit.fromRawValue(0);
  static const stretchOnly = StyleImageTextFit.fromRawValue(1);
  static const proportional = StyleImageTextFit.fromRawValue(2);
  @override
  String toString() => switch (rawValue) {
    0 => 'StyleImageTextFit.stretchOrShrink',
    1 => 'StyleImageTextFit.stretchOnly',
    2 => 'StyleImageTextFit.proportional',
    _ => 'StyleImageTextFit($rawValue)',
  };
}

/// Whether a layer shows.
///
/// See `mln_style_layer_visibility` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
final class StyleLayerVisibility extends _Enum {
  const StyleLayerVisibility.fromRawValue(super.rawValue);
  static const visible = StyleLayerVisibility.fromRawValue(0);
  static const none = StyleLayerVisibility.fromRawValue(1);
  @override
  String toString() => switch (rawValue) {
    0 => 'StyleLayerVisibility.visible',
    1 => 'StyleLayerVisibility.none',
    _ => 'StyleLayerVisibility($rawValue)',
  };
}

/// How a raster DEM tile encodes elevation in its colors.
///
/// See `mln_style_raster_dem_encoding` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
final class StyleRasterDemEncoding extends _Enum {
  const StyleRasterDemEncoding.fromRawValue(super.rawValue);
  static const mapbox = StyleRasterDemEncoding.fromRawValue(0);
  static const terrarium = StyleRasterDemEncoding.fromRawValue(1);
  @override
  String toString() => switch (rawValue) {
    0 => 'StyleRasterDemEncoding.mapbox',
    1 => 'StyleRasterDemEncoding.terrarium',
    _ => 'StyleRasterDemEncoding($rawValue)',
  };
}

/// Whether a tileset counts tile rows from the north (XYZ) or the south (TMS).
///
/// See `mln_style_tile_scheme` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
final class StyleTileScheme extends _Enum {
  const StyleTileScheme.fromRawValue(super.rawValue);
  static const xyz = StyleTileScheme.fromRawValue(0);
  static const tms = StyleTileScheme.fromRawValue(1);
  @override
  String toString() => switch (rawValue) {
    0 => 'StyleTileScheme.xyz',
    1 => 'StyleTileScheme.tms',
    _ => 'StyleTileScheme($rawValue)',
  };
}

/// How far the skirts that hide the cracks between terrain tiles reach down.
///
/// See `mln_terrain_skirt_length` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class TerrainSkirtLength extends _Enum {
  const TerrainSkirtLength.fromRawValue(super.rawValue);

  /// Far enough to hide the cracks.
  static const auto = TerrainSkirtLength.fromRawValue(0);

  /// No skirts, so they don't show through translucent layers over the terrain.
  static const none = TerrainSkirtLength.fromRawValue(1);
  @override
  String toString() => switch (rawValue) {
    0 => 'TerrainSkirtLength.auto',
    1 => 'TerrainSkirtLength.none',
    _ => 'TerrainSkirtLength($rawValue)',
  };
}

/// A step in loading a tile.
///
/// See `mln_tile_operation` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class TileOperation extends _Enum {
  const TileOperation.fromRawValue(super.rawValue);
  static const requestedFromCache = TileOperation.fromRawValue(0);
  static const requestedFromNetwork = TileOperation.fromRawValue(1);
  static const loadFromNetwork = TileOperation.fromRawValue(2);
  static const loadFromCache = TileOperation.fromRawValue(3);
  static const startParse = TileOperation.fromRawValue(4);
  static const endParse = TileOperation.fromRawValue(5);
  static const error = TileOperation.fromRawValue(6);
  static const cancelled = TileOperation.fromRawValue(7);
  @override
  String toString() => switch (rawValue) {
    0 => 'TileOperation.requestedFromCache',
    1 => 'TileOperation.requestedFromNetwork',
    2 => 'TileOperation.loadFromNetwork',
    3 => 'TileOperation.loadFromCache',
    4 => 'TileOperation.startParse',
    5 => 'TileOperation.endParse',
    6 => 'TileOperation.error',
    7 => 'TileOperation.cancelled',
    _ => 'TileOperation($rawValue)',
  };
}

/// Whether a video source's video plays or pauses.
///
/// See `mln_video_playback` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
final class VideoPlayback extends _Enum {
  const VideoPlayback.fromRawValue(super.rawValue);
  static const playing = VideoPlayback.fromRawValue(0);
  static const paused = VideoPlayback.fromRawValue(1);
  @override
  String toString() => switch (rawValue) {
    0 => 'VideoPlayback.playing',
    1 => 'VideoPlayback.paused',
    _ => 'VideoPlayback($rawValue)',
  };
}

/// The fields that `MapHandle.getLocationInfo()` computes.
///
/// See `mln_view_location_info_field` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
final class ViewLocationInfoField extends _Flags<ViewLocationInfoField> {
  const ViewLocationInfoField.fromRawValue(super.rawValue);

  /// Whether the globe hides the location from the camera.
  static const occluded = ViewLocationInfoField.fromRawValue(1);

  /// Height of the terrain that the map drew, in meters above sea level with
  /// the terrain's exaggeration. Present in the result's `fields` only when
  /// requested and the map drew terrain at the location.
  static const terrainElevation = ViewLocationInfoField.fromRawValue(2);

  /// Horizontal ground meters per logical screen pixel at the zoom.
  static const metersPerPixel = ViewLocationInfoField.fromRawValue(4);

  /// Where true geographic North points on screen, ignoring pitch.
  static const northDirection = ViewLocationInfoField.fromRawValue(8);

  /// No flags.
  static const none = ViewLocationInfoField.fromRawValue(0);
  @override
  ViewLocationInfoField _of(int rawValue) =>
      ViewLocationInfoField.fromRawValue(rawValue);
  @override
  String toString() => _describe('ViewLocationInfoField', const {
    0: 'none',
    1: 'occluded',
    2: 'terrainElevation',
    4: 'metersPerPixel',
    8: 'northDirection',
  });
}

/// The queue family that a borrowed image goes to after each frame.
///
/// With `VulkanImageOwner.external` or `VulkanImageOwner.foreign`, acquire the
/// image on your side before you read it. You don't need to release it back.
///
/// See `mln_vulkan_image_owner` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class VulkanImageOwner extends _Enum {
  const VulkanImageOwner.fromRawValue(super.rawValue);

  /// The image stays with the queue family of the device's queue.
  static const graphicsQueue = VulkanImageOwner.fromRawValue(0);

  /// Each frame releases the image to VK_QUEUE_FAMILY_EXTERNAL.
  static const external = VulkanImageOwner.fromRawValue(1);

  /// Each frame releases the image to VK_QUEUE_FAMILY_FOREIGN_EXT.
  static const foreign = VulkanImageOwner.fromRawValue(2);
  @override
  String toString() => switch (rawValue) {
    0 => 'VulkanImageOwner.graphicsQueue',
    1 => 'VulkanImageOwner.external',
    2 => 'VulkanImageOwner.foreign',
    _ => 'VulkanImageOwner($rawValue)',
  };
}

/// The texture of an acquired frame, whatever its render backend.
///
/// See `mln_acquired_frame_info` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
final class AcquiredFrameInfo extends _Value {
  const AcquiredFrameInfo({
    this.width = 0,
    this.height = 0,
    this.scaleFactor = 0,
    this.slot = 0,
  });

  /// The texture's width in pixels.
  final int width;

  /// The texture's height in pixels.
  final int height;

  /// The map's scale factor in the frame.
  final double scaleFactor;

  /// The texture's index in its ring: in a borrowed ring's descriptor's
  /// `textures`, or among an exported ring's textures.
  final int slot;

  @override
  List<Object?> get _members => [width, height, scaleFactor, slot];
  @override
  String toString() => _describe('AcquiredFrameInfo', const [
    'width',
    'height',
    'scaleFactor',
    'slot',
  ]);
}

/// A point in GPU work that the other side waits for before using a texture.
///
/// See `mln_gpu_sync` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class GpuSync extends _Value {
  const GpuSync({
    this.kind = const GpuSyncKind.fromRawValue(0),
    this.handle = 0,
    this.value = 0,
  });
  final GpuSyncKind kind;

  /// The object to wait on, for the kinds that name one.
  final int handle;
  final int value;

  /// A copy of this value with the given members replaced.
  GpuSync copyWith({GpuSyncKind? kind, int? handle, int? value}) => GpuSync(
    kind: kind ?? this.kind,
    handle: handle ?? this.handle,
    value: value ?? this.value,
  );

  @override
  List<Object?> get _members => [kind, handle, value];
  @override
  String toString() => _describe('GpuSync', const ['kind', 'handle', 'value']);
}

/// A geographic coordinate, in degrees.
///
/// See `mln_lat_lng` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class LatLng extends _Value {
  const LatLng({this.latitude = 0, this.longitude = 0});
  final double latitude;
  final double longitude;

  /// A copy of this value with the given members replaced.
  LatLng copyWith({double? latitude, double? longitude}) => LatLng(
    latitude: latitude ?? this.latitude,
    longitude: longitude ?? this.longitude,
  );

  @override
  List<Object?> get _members => [latitude, longitude];
  @override
  String toString() => _describe('LatLng', const ['latitude', 'longitude']);
}

/// A point in the map's visible area, the view less the viewport's padding, as
/// a fraction of the area's size.
///
/// `x` runs from the area's left edge (0) to its right edge (1), and `y` from
/// its top (0) to its bottom (1). (0.5, 0.5) is the area's middle.
///
/// See `mln_focus` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class Focus extends _Value {
  const Focus({this.x = 0, this.y = 0});
  final double x;
  final double y;

  /// A copy of this value with the given members replaced.
  Focus copyWith({double? x, double? y}) =>
      Focus(x: x ?? this.x, y: y ?? this.y);

  @override
  List<Object?> get _members => [x, y];
  @override
  String toString() => _describe('Focus', const ['x', 'y']);
}

/// A map's whole camera.
///
/// See `mln_camera` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class Camera extends _Value {
  const Camera({
    this.center = const LatLng(),
    this.centerAltitude = 0,
    this.focus = const Focus(),
    this.zoom = 0,
    this.bearing = 0,
    this.pitch = 0,
    this.roll = 0,
    this.fieldOfView = 0,
  });

  /// The center, in the copy of the world that the camera is in, so its
  /// longitude can fall outside -180 to 180.
  final LatLng center;

  /// The altitude of the center, in meters above sea level.
  final double centerAltitude;

  /// Where `center` draws in the visible area.
  final Focus focus;
  final double zoom;

  /// The rotation from north, in degrees clockwise. In a registered projection,
  /// the rotation is from the projection's y axis, which needn't point north.
  final double bearing;

  /// The tilt toward the horizon, in degrees. 0 looks straight down. A negative
  /// pitch, which a gesture stretching past a flat map reaches, leans the
  /// camera the other way, toward the bottom of the view.
  final double pitch;

  /// The roll, in degrees.
  final double roll;

  /// The vertical field of view, in degrees.
  final double fieldOfView;

  /// A copy of this value with the given members replaced.
  Camera copyWith({
    LatLng? center,
    double? centerAltitude,
    Focus? focus,
    double? zoom,
    double? bearing,
    double? pitch,
    double? roll,
    double? fieldOfView,
  }) => Camera(
    center: center ?? this.center,
    centerAltitude: centerAltitude ?? this.centerAltitude,
    focus: focus ?? this.focus,
    zoom: zoom ?? this.zoom,
    bearing: bearing ?? this.bearing,
    pitch: pitch ?? this.pitch,
    roll: roll ?? this.roll,
    fieldOfView: fieldOfView ?? this.fieldOfView,
  );

  /// Converts this `Camera` to `CameraOptions` that set each of its members.
  CameraOptions toOptions() => CameraOptions(
    center: center,
    centerAltitude: centerAltitude,
    focus: focus,
    zoom: zoom,
    bearing: bearing,
    pitch: pitch,
    roll: roll,
    fieldOfView: fieldOfView,
  );

  @override
  List<Object?> get _members => [
    center,
    centerAltitude,
    focus,
    zoom,
    bearing,
    pitch,
    roll,
    fieldOfView,
  ];
  @override
  String toString() => _describe('Camera', const [
    'center',
    'centerAltitude',
    'focus',
    'zoom',
    'bearing',
    'pitch',
    'roll',
    'fieldOfView',
  ]);
}

/// A point on the screen, in logical pixels from the map's top-left corner.
///
/// See `mln_screen_point` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class ScreenPoint extends _Value {
  const ScreenPoint({this.x = 0, this.y = 0});
  final double x;
  final double y;

  /// A copy of this value with the given members replaced.
  ScreenPoint copyWith({double? x, double? y}) =>
      ScreenPoint(x: x ?? this.x, y: y ?? this.y);

  @override
  List<Object?> get _members => [x, y];
  @override
  String toString() => _describe('ScreenPoint', const ['x', 'y']);
}

/// A camera, with only the members that `fields` selects.
///
/// See `mln_camera_options` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class CameraOptions extends _Value {
  const CameraOptions({
    this.center,
    this.centerAltitude,
    this.focus,
    this.anchor,
    this.zoom,
    this.bearing,
    this.pitch,
    this.roll,
    this.fieldOfView,
  });

  /// The center. Its longitude also picks the copy of the world that the camera
  /// is in, which the camera keeps outside -180 to 180, unless the map's bounds
  /// or `ConstrainMode.widthAndHeight` constrain it.
  final LatLng? center;

  /// The altitude of the center, in meters above sea level.
  final double? centerAltitude;

  /// Where `center` draws in the visible area: (0.5, 0.5) in its middle, and
  /// (0.5, 0.75) three quarters of the way down. Both fractions are between 0
  /// and 1. A command animates it as it does the bearing.
  final Focus? focus;

  /// The screen point that a change to the zoom, bearing, or pitch keeps in
  /// place. A `center` overrides it.
  final ScreenPoint? anchor;
  final double? zoom;

  /// The rotation from north, in degrees clockwise. In a registered projection,
  /// the rotation is from the projection's y axis, which needn't point north.
  final double? bearing;

  /// The tilt toward the horizon, in degrees. 0 looks straight down.
  final double? pitch;

  /// The roll, in degrees.
  final double? roll;

  /// The vertical field of view, in degrees.
  final double? fieldOfView;

  /// A copy of this value with the given members replaced.
  CameraOptions copyWith({
    LatLng? center,
    double? centerAltitude,
    Focus? focus,
    ScreenPoint? anchor,
    double? zoom,
    double? bearing,
    double? pitch,
    double? roll,
    double? fieldOfView,
  }) => CameraOptions(
    center: center ?? this.center,
    centerAltitude: centerAltitude ?? this.centerAltitude,
    focus: focus ?? this.focus,
    anchor: anchor ?? this.anchor,
    zoom: zoom ?? this.zoom,
    bearing: bearing ?? this.bearing,
    pitch: pitch ?? this.pitch,
    roll: roll ?? this.roll,
    fieldOfView: fieldOfView ?? this.fieldOfView,
  );

  @override
  List<Object?> get _members => [
    center,
    centerAltitude,
    focus,
    anchor,
    zoom,
    bearing,
    pitch,
    roll,
    fieldOfView,
  ];
  @override
  String toString() => _describe('CameraOptions', const [
    'center',
    'centerAltitude',
    'focus',
    'anchor',
    'zoom',
    'bearing',
    'pitch',
    'roll',
    'fieldOfView',
  ]);
}

/// A size in logical pixels, and the physical pixels in each logical pixel.
///
/// See `mln_logical_extent` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class LogicalExtent extends _Value {
  const LogicalExtent({this.width = 0, this.height = 0, this.scaleFactor = 0});
  final int width;
  final int height;
  final double scaleFactor;

  /// A copy of this value with the given members replaced.
  LogicalExtent copyWith({int? width, int? height, double? scaleFactor}) =>
      LogicalExtent(
        width: width ?? this.width,
        height: height ?? this.height,
        scaleFactor: scaleFactor ?? this.scaleFactor,
      );

  @override
  List<Object?> get _members => [width, height, scaleFactor];
  @override
  String toString() =>
      _describe('LogicalExtent', const ['width', 'height', 'scaleFactor']);
}

/// Distances in logical pixels from each edge of the map.
///
/// See `mln_edge_insets` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class EdgeInsets extends _Value {
  const EdgeInsets({
    this.top = 0,
    this.left = 0,
    this.bottom = 0,
    this.right = 0,
  });
  final double top;
  final double left;
  final double bottom;
  final double right;

  /// A copy of this value with the given members replaced.
  EdgeInsets copyWith({
    double? top,
    double? left,
    double? bottom,
    double? right,
  }) => EdgeInsets(
    top: top ?? this.top,
    left: left ?? this.left,
    bottom: bottom ?? this.bottom,
    right: right ?? this.right,
  );

  @override
  List<Object?> get _members => [top, left, bottom, right];
  @override
  String toString() =>
      _describe('EdgeInsets', const ['top', 'left', 'bottom', 'right']);
}

/// Parameters of an oblique camera projection.
///
/// See `mln_oblique_projection` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class ObliqueProjection extends _Value {
  const ObliqueProjection({this.heightOffset = const ScreenPoint()});

  /// Screen pixels that a point shifts per pixel of its height at camera
  /// center, with x right and y down (so (0, -1) draws heights straight up).
  /// Applies to the planar part of the view; spherical globe rendering always
  /// uses perspective.
  final ScreenPoint heightOffset;

  /// A copy of this value with the given members replaced.
  ObliqueProjection copyWith({ScreenPoint? heightOffset}) =>
      ObliqueProjection(heightOffset: heightOffset ?? this.heightOffset);

  @override
  List<Object?> get _members => [heightOffset];
  @override
  String toString() => _describe('ObliqueProjection', const ['heightOffset']);
}

/// How the camera projects the 3D scene onto the screen.
///
/// A zeroed value is perspective.
///
/// See `mln_camera_projection` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
sealed class CameraProjection {
  const CameraProjection._();
  const factory CameraProjection.oblique(ObliqueProjection value) =
      CameraProjectionOblique;
  const factory CameraProjection.perspective() = CameraProjectionPerspective;
}

final class CameraProjectionOblique extends CameraProjection {
  const CameraProjectionOblique(this.value) : super._();
  final ObliqueProjection value;
  @override
  bool operator ==(Object other) =>
      other is CameraProjectionOblique && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class CameraProjectionPerspective extends CameraProjection {
  const CameraProjectionPerspective() : super._();
  @override
  bool operator ==(Object other) => other is CameraProjectionPerspective;
  @override
  int get hashCode => (CameraProjectionPerspective).hashCode;
}

final class CameraProjectionUnknown extends CameraProjection {
  CameraProjectionUnknown(this.tag, Uint8List rawRecord)
    : rawRecord = Uint8List.fromList(rawRecord).asUnmodifiableView(),
      super._();
  final int tag;
  final Uint8List rawRecord;
}

/// A map's whole viewport.
///
/// Its members mean the same as those of `MapOptions`.
///
/// See `mln_map_viewport` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class MapViewport extends _Value {
  const MapViewport({
    this.padding = const EdgeInsets(),
    this.northOrientation = const NorthOrientation.fromRawValue(0),
    this.frustumOffset = const EdgeInsets(),
    this.centerClampedToGround = false,
    required this.cameraProjection,
  });
  final EdgeInsets padding;
  final NorthOrientation northOrientation;
  final EdgeInsets frustumOffset;
  final bool centerClampedToGround;
  final CameraProjection cameraProjection;

  /// A copy of this value with the given members replaced.
  MapViewport copyWith({
    EdgeInsets? padding,
    NorthOrientation? northOrientation,
    EdgeInsets? frustumOffset,
    bool? centerClampedToGround,
    CameraProjection? cameraProjection,
  }) => MapViewport(
    padding: padding ?? this.padding,
    northOrientation: northOrientation ?? this.northOrientation,
    frustumOffset: frustumOffset ?? this.frustumOffset,
    centerClampedToGround: centerClampedToGround ?? this.centerClampedToGround,
    cameraProjection: cameraProjection ?? this.cameraProjection,
  );

  @override
  List<Object?> get _members => [
    padding,
    northOrientation,
    frustumOffset,
    centerClampedToGround,
    cameraProjection,
  ];
  @override
  String toString() => _describe('MapViewport', const [
    'padding',
    'northOrientation',
    'frustumOffset',
    'centerClampedToGround',
    'cameraProjection',
  ]);
}

/// A style's evaluated map projection at one zoom: `from` turning into `to`,
/// matching the style spec's `[from, to, transition]`.
///
/// Each name is UTF-8 and NUL-terminated, such as `"mercator"`,
/// `"vertical-perspective"`, `"identity"`, or `"EPSG:3413"`. An empty name
/// means `"mercator"`, so a zeroed definition is Mercator.
///
/// See `mln_projection_definition` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class ProjectionDefinition extends _Value {
  const ProjectionDefinition({
    this.from = '',
    this.to = '',
    this.transition = 0,
  });
  final String from;
  final String to;

  /// How far `from` has turned into `to`, from 0 to 1. Ignored when `from`
  /// equals `to`. A value outside that range holds at the nearer end.
  final double transition;

  /// A copy of this value with the given members replaced.
  ProjectionDefinition copyWith({
    String? from,
    String? to,
    double? transition,
  }) => ProjectionDefinition(
    from: from ?? this.from,
    to: to ?? this.to,
    transition: transition ?? this.transition,
  );

  @override
  List<Object?> get _members => [from, to, transition];
  @override
  String toString() =>
      _describe('ProjectionDefinition', const ['from', 'to', 'transition']);
}

/// One view of a map: its camera, size, viewport, and map projection.
///
/// See `mln_map_view` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class MapView extends _Value {
  const MapView({
    this.camera = const Camera(),
    this.extent = const LogicalExtent(),
    required this.viewport,
    this.projection = const ProjectionDefinition(),
  });
  final Camera camera;
  final LogicalExtent extent;
  final MapViewport viewport;

  /// The style's evaluated projection at the camera's zoom.
  final ProjectionDefinition projection;

  /// A copy of this value with the given members replaced.
  MapView copyWith({
    Camera? camera,
    LogicalExtent? extent,
    MapViewport? viewport,
    ProjectionDefinition? projection,
  }) => MapView(
    camera: camera ?? this.camera,
    extent: extent ?? this.extent,
    viewport: viewport ?? this.viewport,
    projection: projection ?? this.projection,
  );

  @override
  List<Object?> get _members => [camera, extent, viewport, projection];
  @override
  String toString() => _describe('MapView', const [
    'camera',
    'extent',
    'viewport',
    'projection',
  ]);
}

/// A vector in four dimensions, such as a point in homogeneous coordinates.
///
/// See `mln_vec4` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class Vec4 extends _Value {
  const Vec4({this.x = 0, this.y = 0, this.z = 0, this.w = 0});
  final double x;
  final double y;
  final double z;
  final double w;

  @override
  List<Object?> get _members => [x, y, z, w];
  @override
  String toString() => _describe('Vec4', const ['x', 'y', 'z', 'w']);
}

/// A 4×4 matrix, by its columns: it takes a vector to `x` times the vector's x,
/// plus `y` times its y, `z` times its z, and `w` times its w. In memory it is
/// 16 doubles in column-major order, as OpenGL, Metal, Vulkan, and WebGPU
/// shaders take a matrix.
///
/// See `mln_mat4` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class Mat4 extends _Value {
  const Mat4({
    this.x = const Vec4(),
    this.y = const Vec4(),
    this.z = const Vec4(),
    this.w = const Vec4(),
  });
  final Vec4 x;
  final Vec4 y;
  final Vec4 z;
  final Vec4 w;

  @override
  List<Object?> get _members => [x, y, z, w];
  @override
  String toString() => _describe('Mat4', const ['x', 'y', 'z', 'w']);
}

/// Where a frame drew the map, and the depth that it wrote there.
///
/// World coordinates are Web Mercator's. x runs from 0 at 180° west to 1 at
/// 180° east, and on past both into the copies of the world beside the first. y
/// runs from 0 at the north edge of the Mercator world, about 85.05° north, to
/// 1 at its south edge. z is the altitude in meters above sea level, at the
/// scale of the heights of the map's 3D layers, and the map draws its ground at
/// 0.
///
/// When the frame drew the map in a registered projection, such as `identity`,
/// x and y are that projection's instead, and the world has no copies: (0, 0)
/// is the top-left corner of the projection's tile 0/0/0, and (1, 1) its
/// bottom-right corner. For `identity`, the tile spans -90° to 90° of longitude
/// and of latitude.
///
/// `matrix` takes a world point to the clip coordinates where the frame drew
/// it, with the camera's focus, roll, field of view, and center altitude, and
/// the map's viewport. Clip y points up, as the map draws with OpenGL, Metal,
/// and WebGPU. The map negates clip y with Vulkan, so negate it there too. At
/// high zooms, single precision can't tell nearby world points apart: subtract
/// an origin near your geometry from its coordinates in double precision, and
/// fold the origin into the matrix, before you convert to float.
///
/// Clip z follows `clip_depth_range`, the convention of the device's graphics
/// API. With the API's default depth range of 0 to 1, a fragment that you draw
/// through `matrix` gets the depth that the map's 3D layers, such as fill
/// extrusions, wrote at the same place: 0 at `near_distance` from the camera,
/// up to `far_depth` at `far_distance`. Depth-tested against the frame's depth,
/// your fragments hide behind the map's 3D layers where those stand in front of
/// them.
///
/// The frame's depth starts at 1. The map's 3D layers write the depth of each
/// of their fragments. A 2D layer below every 3D layer of the style that draws
/// opaque fragments, such as an opaque fill, writes one depth over all of them,
/// wherever they are: the higher the layer, the lower its depth, and every one
/// between `far_depth` and 1. Backgrounds, translucent fragments, and the 2D
/// layers above a 3D layer, such as labels, write no depth. So what you draw
/// through `matrix`, even on the ground, lies in front of every 2D layer.
///
/// While `globe` is true, the frame drew the map onto a globe, and its 2D
/// layers wrote no depth. `matrix` then is the map's Mercator one, which
/// doesn't place points on the globe.
///
/// See `mln_frame_transform` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class FrameTransform extends _Value {
  const FrameTransform({
    this.matrix = const Mat4(),
    required this.clipDepthRange,
    this.nearDistance = 0,
    this.farDistance = 0,
    this.farDepth = 0,
    this.globe = false,
  });
  final Mat4 matrix;
  final ClipDepthRange clipDepthRange;

  /// The distance from the camera to the plane where the depth that you get
  /// through `matrix` is 0, along the camera's view. Like `far_distance`, it is
  /// in pixels of the map at the camera's zoom, where the world is 512 × 2^zoom
  /// pixels wide.
  final double nearDistance;

  /// The distance to the plane where the depth is `far_depth`.
  final double farDistance;

  /// The depth at `far_distance`, below 1.
  final double farDepth;

  /// Whether the frame drew the map as a globe, alone or blending into
  /// Mercator.
  final bool globe;

  @override
  List<Object?> get _members => [
    matrix,
    clipDepthRange,
    nearDistance,
    farDistance,
    farDepth,
    globe,
  ];
  @override
  String toString() => _describe('FrameTransform', const [
    'matrix',
    'clipDepthRange',
    'nearDistance',
    'farDistance',
    'farDepth',
    'globe',
  ]);
}

/// How one frame demand finished.
///
/// See `mln_render_frame_result` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class RenderFrameResult extends _Value {
  const RenderFrameResult({
    this.disposition = const RenderResult.fromRawValue(0),
    this.token = 0,
    this.mapUpdateGeneration = 0,
    this.generation = 0,
    this.frameGeneration = 0,
    this.needsRepaint = false,
    required this.view,
    required this.frameTransform,
    this.mode = const RenderMode.fromRawValue(0),
  });
  final RenderResult disposition;

  /// The token of your demand, `frameDemandTokenPaced` for a demand of the
  /// map's frame pacing, or `frameDemandTokenStillImage` for the map's demand
  /// of a still image.
  final int token;

  /// The map update that a rendered frame shows. The frame includes a command's
  /// change when this is at least the command's
  /// `CommandCompletion.renderUpdateGeneration`.
  final int mapUpdateGeneration;
  final int generation;
  final int frameGeneration;
  final bool needsRepaint;

  /// The camera and extent that a rendered frame shows.
  final MapView view;

  /// Where a rendered frame drew the map, for drawing into its frame with
  /// depth. All zero for a demand that rendered nothing.
  final FrameTransform frameTransform;
  final RenderMode mode;

  @override
  List<Object?> get _members => [
    disposition,
    token,
    mapUpdateGeneration,
    generation,
    frameGeneration,
    needsRepaint,
    view,
    frameTransform,
    mode,
  ];
  @override
  String toString() => _describe('RenderFrameResult', const [
    'disposition',
    'token',
    'mapUpdateGeneration',
    'generation',
    'frameGeneration',
    'needsRepaint',
    'view',
    'frameTransform',
    'mode',
  ]);
}

/// The Metal texture of an acquired frame: a borrowed ring's, or an exported
/// ring's on a Metal device, which is the texture of the frame's IOSurface.
///
/// The depth members are set when the frame has a depth texture: one of a
/// borrowed ring's `depth_textures`, or an exported ring's with
/// `RenderAttachOptions.keepDepth`. Otherwise they are zero.
///
/// See `mln_metal_texture_frame` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
final class MetalTextureFrame extends _Value {
  const MetalTextureFrame({
    this.texture = NativePointer.nullPointer,
    this.device = NativePointer.nullPointer,
    this.pixelFormat = 0,
    this.depthTexture = NativePointer.nullPointer,
    this.depthPixelFormat = 0,
  });

  /// The MTLTexture.
  final NativePointer texture;

  /// The texture's MTLDevice.
  final NativePointer device;

  /// The texture's MTLPixelFormat.
  final int pixelFormat;

  /// The MTLTexture that holds the frame's depth and stencil.
  final NativePointer depthTexture;

  /// The depth texture's MTLPixelFormat.
  final int depthPixelFormat;

  @override
  List<Object?> get _members => [
    texture,
    device,
    pixelFormat,
    depthTexture,
    depthPixelFormat,
  ];
  @override
  String toString() => _describe('MetalTextureFrame', const [
    'texture',
    'device',
    'pixelFormat',
    'depthTexture',
    'depthPixelFormat',
  ]);
}

/// The Vulkan image of an acquired frame: a borrowed ring's, or an exported
/// ring's on a Vulkan device, which is the image whose memory the ring shares.
///
/// A borrowed ring's frame leaves its images with the queue family that its
/// `VulkanImageOwner` names. An exported ring's frame releases them to
/// VK_QUEUE_FAMILY_FOREIGN_EXT for Android hardware buffers, and for dmabufs on
/// a device with VK_EXT_queue_family_foreign, and to VK_QUEUE_FAMILY_EXTERNAL
/// otherwise. Acquire them from that queue family.
///
/// The depth members are set when the frame has a depth image, as for
/// `MetalTextureFrame`. Otherwise they are zero.
///
/// See `mln_vulkan_texture_frame` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
final class VulkanTextureFrame extends _Value {
  const VulkanTextureFrame({
    this.image = 0,
    this.imageView = 0,
    this.device = NativePointer.nullPointer,
    this.format = 0,
    this.layout = 0,
    this.depthImage = 0,
    this.depthImageView = 0,
    this.depthFormat = 0,
    this.depthLayout = 0,
  });

  /// The VkImage.
  final int image;

  /// The VkImageView.
  final int imageView;

  /// The image's VkDevice.
  final NativePointer device;

  /// The image's VkFormat.
  final int format;

  /// The VkImageLayout that the frame left the image in.
  final int layout;

  /// The VkImage that holds the frame's depth and stencil.
  final int depthImage;

  /// A VkImageView of the depth image's depth and stencil aspects.
  final int depthImageView;

  /// The depth image's VkFormat.
  final int depthFormat;

  /// The VkImageLayout that the frame left the depth image in.
  final int depthLayout;

  @override
  List<Object?> get _members => [
    image,
    imageView,
    device,
    format,
    layout,
    depthImage,
    depthImageView,
    depthFormat,
    depthLayout,
  ];
  @override
  String toString() => _describe('VulkanTextureFrame', const [
    'image',
    'imageView',
    'device',
    'format',
    'layout',
    'depthImage',
    'depthImageView',
    'depthFormat',
    'depthLayout',
  ]);
}

/// The OpenGL texture of an acquired frame, in the device's share group: a
/// borrowed ring's, or an exported ring's on an OpenGL device whose shared
/// memory stays bound as an OpenGL texture while acquired (a dmabuf or Android
/// hardware buffer).
///
/// An exported ring's textures hold the frame upside down from OpenGL's rows,
/// top row first, as the exported buffer's readers take it, so negate clip y to
/// draw into them.
///
/// The depth members are set when the frame has a depth texture, as for
/// `MetalTextureFrame`. Otherwise they are zero.
///
/// See `mln_open_gl_texture_frame` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
final class OpenGlTextureFrame extends _Value {
  const OpenGlTextureFrame({
    this.texture = 0,
    this.target = 0,
    this.depthTexture = 0,
    this.depthInternalFormat = 0,
  });
  final int texture;
  final int target;

  /// The `GL_TEXTURE_2D` texture that holds the frame's depth and stencil.
  final int depthTexture;

  /// The depth texture's internal format, such as GL_DEPTH24_STENCIL8, or zero
  /// for a borrowed ring's.
  final int depthInternalFormat;

  @override
  List<Object?> get _members => [
    texture,
    target,
    depthTexture,
    depthInternalFormat,
  ];
  @override
  String toString() => _describe('OpenGlTextureFrame', const [
    'texture',
    'target',
    'depthTexture',
    'depthInternalFormat',
  ]);
}

/// The WebGL2 texture of an acquired frame.
///
/// The depth member is set when the frame has a depth texture: one of a
/// borrowed ring's `depth_textures`. Otherwise it is 0.
///
/// See `mln_web_gl_texture_frame` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
final class WebGlTextureFrame extends _Value {
  const WebGlTextureFrame({
    this.texture = 0,
    this.target = 0,
    this.depthTexture = 0,
  });

  /// The `WebGLTexture`.
  final int texture;

  /// The texture's target (`GL_TEXTURE_2D`).
  final int target;

  /// The `WebGLTexture` that holds the frame's depth and stencil.
  final int depthTexture;

  @override
  List<Object?> get _members => [texture, target, depthTexture];
  @override
  String toString() => _describe('WebGlTextureFrame', const [
    'texture',
    'target',
    'depthTexture',
  ]);
}

/// The D3D12 texture of an acquired frame: a borrowed ring's, or an exported
/// ring's on a D3D12 device, which is the resource whose memory the ring
/// shares.
///
/// The depth members are set when the frame has a depth texture, as for
/// `MetalTextureFrame`. Otherwise they are zero.
///
/// See `mln_d3d12_texture_frame` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
final class D3d12TextureFrame extends _Value {
  const D3d12TextureFrame({
    this.resource = NativePointer.nullPointer,
    this.device = NativePointer.nullPointer,
    this.format = 0,
    this.state = 0,
    this.depthResource = NativePointer.nullPointer,
    this.depthFormat = 0,
    this.depthState = 0,
  });

  /// The `ID3D12Resource`.
  final NativePointer resource;

  /// The resource's `ID3D12Device`.
  final NativePointer device;

  /// The resource's `DXGI_FORMAT`.
  final int format;

  /// The `D3D12_RESOURCE_STATES` that the frame left the resource in.
  final int state;

  /// The `ID3D12Resource` that holds the frame's depth and stencil.
  final NativePointer depthResource;

  /// The depth resource's `DXGI_FORMAT`.
  final int depthFormat;

  /// The `D3D12_RESOURCE_STATES` that the frame left the depth resource in.
  final int depthState;

  @override
  List<Object?> get _members => [
    resource,
    device,
    format,
    state,
    depthResource,
    depthFormat,
    depthState,
  ];
  @override
  String toString() => _describe('D3d12TextureFrame', const [
    'resource',
    'device',
    'format',
    'state',
    'depthResource',
    'depthFormat',
    'depthState',
  ]);
}

/// The IOSurface of an exported ring's acquired frame.
///
/// For an API that takes a `CVPixelBuffer`, wrap the surface with
/// `CVPixelBufferCreateWithIOSurface`. A reference that you take with
/// `CFRetain`, or a pixel buffer that wraps the surface, keeps the surface's
/// memory, but not its contents.
///
/// See `mln_io_surface_frame` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
final class IoSurfaceFrame extends _Value {
  const IoSurfaceFrame({this.surface = NativePointer.nullPointer});

  /// The `IOSurfaceRef`.
  final NativePointer surface;

  @override
  List<Object?> get _members => [surface];
  @override
  String toString() => _describe('IoSurfaceFrame', const ['surface']);
}

/// Where one plane of a dmabuf keeps its data.
///
/// See `mln_dma_buf_plane` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
final class DmaBufPlane extends _Value {
  const DmaBufPlane({this.fd = 0, this.offset = 0, this.stride = 0});

  /// The file descriptor of the dmabuf that holds the plane. The planes of a
  /// buffer often share one.
  final int fd;

  /// The bytes from the start of the dmabuf to the plane's first byte.
  final int offset;

  /// The bytes from the start of one row to the start of the next.
  final int stride;

  @override
  List<Object?> get _members => [fd, offset, stride];
  @override
  String toString() =>
      _describe('DmaBufPlane', const ['fd', 'offset', 'stride']);
}

/// The dmabuf of an exported ring's acquired frame.
///
/// You can map a buffer with DRM_FORMAT_MOD_LINEAR, which has one plane, with
/// `mmap`, and bracket your reads with DMA_BUF_IOCTL_SYNC.
///
/// The session owns the planes' file descriptors, so don't close them. To keep
/// the buffer after you release the frame, duplicate each file descriptor with
/// `dup`. A duplicate keeps the buffer's memory, but not its contents.
///
/// See `mln_dma_buf_frame` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
final class DmaBufFrame extends _Value {
  DmaBufFrame({
    this.fourcc = 0,
    this.modifier = 0,
    List<DmaBufPlane> planes = const [],
  }) : planes = List.unmodifiable(planes);
  final int fourcc;
  final int modifier;

  /// The buffer's planes, in the order that its fourcc and modifier define.
  /// Import all of them, as EGL_EXT_image_dma_buf_import_modifiers planes 0 and
  /// up, or with one `zwp_linux_buffer_params_v1.add` call each.
  final List<DmaBufPlane> planes;

  @override
  List<Object?> get _members => [fourcc, modifier, planes];
  @override
  String toString() =>
      _describe('DmaBufFrame', const ['fourcc', 'modifier', 'planes']);
}

/// The Android hardware buffer of an exported ring's acquired frame.
///
/// A reference that you take with `AHardwareBuffer_acquire` keeps the buffer's
/// memory, but not its contents.
///
/// See `mln_android_hardware_buffer_frame` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
final class AndroidHardwareBufferFrame extends _Value {
  const AndroidHardwareBufferFrame({this.buffer = NativePointer.nullPointer});

  /// The `AHardwareBuffer*`.
  final NativePointer buffer;

  @override
  List<Object?> get _members => [buffer];
  @override
  String toString() =>
      _describe('AndroidHardwareBufferFrame', const ['buffer']);
}

/// The DXGI shared texture of an exported ring's acquired frame.
///
/// Open the handle with `ID3D11Device1::OpenSharedResource1` or
/// `ID3D12Device::OpenSharedHandle`. A texture that you open keeps its memory,
/// but not its contents.
///
/// The session owns the handle, so don't close it. To keep the handle after you
/// release the frame, duplicate it with `DuplicateHandle`.
///
/// See `mln_dxgi_shared_texture_frame` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
final class DxgiSharedTextureFrame extends _Value {
  const DxgiSharedTextureFrame({
    this.format = 0,
    this.handle = NativePointer.nullPointer,
  });

  /// The texture's `DXGI_FORMAT`.
  final int format;

  /// The texture's shared NT `HANDLE`.
  final NativePointer handle;

  @override
  List<Object?> get _members => [format, handle];
  @override
  String toString() =>
      _describe('DxgiSharedTextureFrame', const ['format', 'handle']);
}

/// The memory of an exported ring's acquired frame, as an opaque file
/// descriptor.
///
/// The memory holds a 2D Vulkan image of `format`, with one mip level, one
/// layer, optimal tiling, and the usage VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT,
/// VK_IMAGE_USAGE_SAMPLED_BIT, and VK_IMAGE_USAGE_TRANSFER_SRC_BIT, which a
/// Vulkan image that imports it has too. In OpenGL, import it with
/// glImportMemoryFdEXT() and GL_HANDLE_TYPE_OPAQUE_FD_EXT, and make the texture
/// with GL_TEXTURE_TILING_EXT set to GL_OPTIMAL_TILING_EXT and
/// glTexStorageMem2DEXT() at offset 0. Each frame leaves the image in
/// VK_IMAGE_LAYOUT_GENERAL, released to VK_QUEUE_FAMILY_EXTERNAL.
///
/// With `RenderAttachOptions.keepDepth`, on a device whose
/// `GpuDeviceCapabilities.depthExportKinds` has `GpuExportKind.opaqueFd`, the
/// depth members share the memory of the frame's depth image in the same way.
/// Otherwise `depth_fd` is -1 and the others are zero. The depth image is 2D,
/// of `depth_format`, with one mip level, one layer, optimal tiling, and the
/// usage VK_IMAGE_USAGE_DEPTH_STENCIL_ATTACHMENT_BIT,
/// VK_IMAGE_USAGE_SAMPLED_BIT, and VK_IMAGE_USAGE_TRANSFER_SRC_BIT. Each frame
/// leaves it in VK_IMAGE_LAYOUT_GENERAL, released to VK_QUEUE_FAMILY_EXTERNAL.
/// In OpenGL, make its texture with the internal format that
/// `DepthStencilFormatFlag` names for `depth_format`.
///
/// The session owns the file descriptors, so don't close them. An import takes
/// a descriptor, so import a duplicate from `dup`. Memory that you import keeps
/// the image's memory, but not its contents.
///
/// See `mln_opaque_fd_frame` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
final class OpaqueFdFrame extends _Value {
  const OpaqueFdFrame({
    this.fd = 0,
    this.allocationSize = 0,
    this.dedicated = false,
    this.format = 0,
    this.depthFd = 0,
    this.depthAllocationSize = 0,
    this.depthDedicated = false,
    this.depthFormat = 0,
  });

  /// The file descriptor of the image's memory.
  final int fd;

  /// The size of the memory in bytes.
  final int allocationSize;

  /// Whether the memory is the image's own, which an import says, such as with
  /// GL_DEDICATED_MEMORY_OBJECT_EXT.
  final bool dedicated;

  /// The image's `VkFormat`: VK_FORMAT_R8G8B8A8_UNORM, OpenGL's GL_RGBA8.
  final int format;

  /// The file descriptor of the depth image's memory.
  final int depthFd;

  /// The size of the depth image's memory in bytes.
  final int depthAllocationSize;

  /// Whether the memory is the depth image's own.
  final bool depthDedicated;

  /// The depth image's `VkFormat`.
  final int depthFormat;

  @override
  List<Object?> get _members => [
    fd,
    allocationSize,
    dedicated,
    format,
    depthFd,
    depthAllocationSize,
    depthDedicated,
    depthFormat,
  ];
  @override
  String toString() => _describe('OpaqueFdFrame', const [
    'fd',
    'allocationSize',
    'dedicated',
    'format',
    'depthFd',
    'depthAllocationSize',
    'depthDedicated',
    'depthFormat',
  ]);
}

/// A texture of an acquired frame, as `AcquiredFrameHandle.withTexture()` gets
/// it: one kind of texture, and its description.
///
/// See `mln_acquired_frame_texture` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
sealed class AcquiredFrameTexture {
  const AcquiredFrameTexture._();
  const factory AcquiredFrameTexture.metal(MetalTextureFrame value) =
      AcquiredFrameTextureMetal;
  const factory AcquiredFrameTexture.vulkan(VulkanTextureFrame value) =
      AcquiredFrameTextureVulkan;
  const factory AcquiredFrameTexture.openGl(OpenGlTextureFrame value) =
      AcquiredFrameTextureOpenGl;
  const factory AcquiredFrameTexture.webGl(WebGlTextureFrame value) =
      AcquiredFrameTextureWebGl;
  const factory AcquiredFrameTexture.d3d12(D3d12TextureFrame value) =
      AcquiredFrameTextureD3d12;
  const factory AcquiredFrameTexture.ioSurface(IoSurfaceFrame value) =
      AcquiredFrameTextureIoSurface;
  const factory AcquiredFrameTexture.dmaBuf(DmaBufFrame value) =
      AcquiredFrameTextureDmaBuf;
  const factory AcquiredFrameTexture.androidHardwareBuffer(
    AndroidHardwareBufferFrame value,
  ) = AcquiredFrameTextureAndroidHardwareBuffer;
  const factory AcquiredFrameTexture.dxgiSharedTexture(
    DxgiSharedTextureFrame value,
  ) = AcquiredFrameTextureDxgiSharedTexture;
  const factory AcquiredFrameTexture.opaqueFd(OpaqueFdFrame value) =
      AcquiredFrameTextureOpaqueFd;
}

final class AcquiredFrameTextureMetal extends AcquiredFrameTexture {
  const AcquiredFrameTextureMetal(this.value) : super._();
  final MetalTextureFrame value;
  @override
  bool operator ==(Object other) =>
      other is AcquiredFrameTextureMetal && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class AcquiredFrameTextureVulkan extends AcquiredFrameTexture {
  const AcquiredFrameTextureVulkan(this.value) : super._();
  final VulkanTextureFrame value;
  @override
  bool operator ==(Object other) =>
      other is AcquiredFrameTextureVulkan && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class AcquiredFrameTextureOpenGl extends AcquiredFrameTexture {
  const AcquiredFrameTextureOpenGl(this.value) : super._();
  final OpenGlTextureFrame value;
  @override
  bool operator ==(Object other) =>
      other is AcquiredFrameTextureOpenGl && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class AcquiredFrameTextureWebGl extends AcquiredFrameTexture {
  const AcquiredFrameTextureWebGl(this.value) : super._();
  final WebGlTextureFrame value;
  @override
  bool operator ==(Object other) =>
      other is AcquiredFrameTextureWebGl && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class AcquiredFrameTextureD3d12 extends AcquiredFrameTexture {
  const AcquiredFrameTextureD3d12(this.value) : super._();
  final D3d12TextureFrame value;
  @override
  bool operator ==(Object other) =>
      other is AcquiredFrameTextureD3d12 && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class AcquiredFrameTextureIoSurface extends AcquiredFrameTexture {
  const AcquiredFrameTextureIoSurface(this.value) : super._();
  final IoSurfaceFrame value;
  @override
  bool operator ==(Object other) =>
      other is AcquiredFrameTextureIoSurface && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class AcquiredFrameTextureDmaBuf extends AcquiredFrameTexture {
  const AcquiredFrameTextureDmaBuf(this.value) : super._();
  final DmaBufFrame value;
  @override
  bool operator ==(Object other) =>
      other is AcquiredFrameTextureDmaBuf && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class AcquiredFrameTextureAndroidHardwareBuffer
    extends AcquiredFrameTexture {
  const AcquiredFrameTextureAndroidHardwareBuffer(this.value) : super._();
  final AndroidHardwareBufferFrame value;
  @override
  bool operator ==(Object other) =>
      other is AcquiredFrameTextureAndroidHardwareBuffer &&
      other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class AcquiredFrameTextureDxgiSharedTexture extends AcquiredFrameTexture {
  const AcquiredFrameTextureDxgiSharedTexture(this.value) : super._();
  final DxgiSharedTextureFrame value;
  @override
  bool operator ==(Object other) =>
      other is AcquiredFrameTextureDxgiSharedTexture && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class AcquiredFrameTextureOpaqueFd extends AcquiredFrameTexture {
  const AcquiredFrameTextureOpaqueFd(this.value) : super._();
  final OpaqueFdFrame value;
  @override
  bool operator ==(Object other) =>
      other is AcquiredFrameTextureOpaqueFd && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class AcquiredFrameTextureUnknown extends AcquiredFrameTexture {
  AcquiredFrameTextureUnknown(this.tag, Uint8List rawRecord)
    : rawRecord = Uint8List.fromList(rawRecord).asUnmodifiableView(),
      super._();
  final int tag;
  final Uint8List rawRecord;
}

/// Which camera axes gestures may drive.
///
/// See `mln_gesture_axes` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GestureAxes extends _Value {
  const GestureAxes({this.pan, this.zoom, this.bearing, this.pitch});

  /// Whether gestures pan: drags, two fingers moving together, and deltas.
  final bool? pan;

  /// Whether gestures zoom.
  final bool? zoom;

  /// Whether gestures rotate bearing.
  final bool? bearing;

  /// Whether gestures tilt pitch.
  final bool? pitch;

  /// A copy of this value with the given members replaced.
  GestureAxes copyWith({bool? pan, bool? zoom, bool? bearing, bool? pitch}) =>
      GestureAxes(
        pan: pan ?? this.pan,
        zoom: zoom ?? this.zoom,
        bearing: bearing ?? this.bearing,
        pitch: pitch ?? this.pitch,
      );

  @override
  List<Object?> get _members => [pan, zoom, bearing, pitch];
  @override
  String toString() =>
      _describe('GestureAxes', const ['pan', 'zoom', 'bearing', 'pitch']);
}

/// How single-pointer drags move the camera.
///
/// See `mln_gesture_drag_options` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GestureDragOptions extends _Value {
  const GestureDragOptions({
    this.pan,
    this.rotateBearingPerPx,
    this.rotatePitchPerPx,
    this.rotateAnchor,
  });

  /// Whether single-pointer pan drags pan the map.
  final bool? pan;

  /// Degrees of bearing per logical pixel of rightward rotate drag. Finite.
  final double? rotateBearingPerPx;

  /// Degrees of pitch per logical pixel of downward rotate drag; negative tilts
  /// up as the pointer drags up. Finite.
  final double? rotatePitchPerPx;

  /// Point held fixed while a rotate drag turns or tilts the map.
  final GestureAnchor? rotateAnchor;

  /// A copy of this value with the given members replaced.
  GestureDragOptions copyWith({
    bool? pan,
    double? rotateBearingPerPx,
    double? rotatePitchPerPx,
    GestureAnchor? rotateAnchor,
  }) => GestureDragOptions(
    pan: pan ?? this.pan,
    rotateBearingPerPx: rotateBearingPerPx ?? this.rotateBearingPerPx,
    rotatePitchPerPx: rotatePitchPerPx ?? this.rotatePitchPerPx,
    rotateAnchor: rotateAnchor ?? this.rotateAnchor,
  );

  @override
  List<Object?> get _members => [
    pan,
    rotateBearingPerPx,
    rotatePitchPerPx,
    rotateAnchor,
  ];
  @override
  String toString() => _describe('GestureDragOptions', const [
    'pan',
    'rotateBearingPerPx',
    'rotatePitchPerPx',
    'rotateAnchor',
  ]);
}

/// How two-pointer pinch, twist, and tilt gestures move the camera.
///
/// See `mln_gesture_pinch_options` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GesturePinchOptions extends _Value {
  const GesturePinchOptions({
    this.pan,
    this.zoom,
    this.rotate,
    this.pitch,
    this.rotateDuringZoom,
    this.zoomAnchor,
    this.rotateAnchor,
    this.pitchPerPx,
  });

  /// Whether two fingers moving together pan the map.
  final bool? pan;

  /// Whether spreading or closing two fingers zooms the map.
  final bool? zoom;

  /// Whether twisting two fingers rotates the map.
  final bool? rotate;

  /// Whether dragging two fingers vertically tilts the map.
  final bool? pitch;

  /// When false, a pinch does not rotate once it starts zooming.
  final bool? rotateDuringZoom;

  /// Point held fixed while a pinch zooms.
  final GestureAnchor? zoomAnchor;

  /// Point held fixed while a pinch rotates.
  final GestureAnchor? rotateAnchor;

  /// Degrees of pitch per logical pixel of downward two-finger drag; negative
  /// tilts up as fingers move up. Finite.
  final double? pitchPerPx;

  /// A copy of this value with the given members replaced.
  GesturePinchOptions copyWith({
    bool? pan,
    bool? zoom,
    bool? rotate,
    bool? pitch,
    bool? rotateDuringZoom,
    GestureAnchor? zoomAnchor,
    GestureAnchor? rotateAnchor,
    double? pitchPerPx,
  }) => GesturePinchOptions(
    pan: pan ?? this.pan,
    zoom: zoom ?? this.zoom,
    rotate: rotate ?? this.rotate,
    pitch: pitch ?? this.pitch,
    rotateDuringZoom: rotateDuringZoom ?? this.rotateDuringZoom,
    zoomAnchor: zoomAnchor ?? this.zoomAnchor,
    rotateAnchor: rotateAnchor ?? this.rotateAnchor,
    pitchPerPx: pitchPerPx ?? this.pitchPerPx,
  );

  @override
  List<Object?> get _members => [
    pan,
    zoom,
    rotate,
    pitch,
    rotateDuringZoom,
    zoomAnchor,
    rotateAnchor,
    pitchPerPx,
  ];
  @override
  String toString() => _describe('GesturePinchOptions', const [
    'pan',
    'zoom',
    'rotate',
    'pitch',
    'rotateDuringZoom',
    'zoomAnchor',
    'rotateAnchor',
    'pitchPerPx',
  ]);
}

/// How a double-tap drag (quick zoom) zooms the camera.
///
/// See `mln_gesture_tap_drag_options` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GestureTapDragOptions extends _Value {
  const GestureTapDragOptions({this.enabled, this.zoomPerPx, this.anchor});

  /// Whether a held second press after a tap zooms instead of panning.
  final bool? enabled;

  /// Zoom levels per logical pixel downward; negative zooms in as the pointer
  /// moves up. Finite.
  final double? zoomPerPx;

  /// Point held fixed while zooming.
  final GestureAnchor? anchor;

  /// A copy of this value with the given members replaced.
  GestureTapDragOptions copyWith({
    bool? enabled,
    double? zoomPerPx,
    GestureAnchor? anchor,
  }) => GestureTapDragOptions(
    enabled: enabled ?? this.enabled,
    zoomPerPx: zoomPerPx ?? this.zoomPerPx,
    anchor: anchor ?? this.anchor,
  );

  @override
  List<Object?> get _members => [enabled, zoomPerPx, anchor];
  @override
  String toString() => _describe('GestureTapDragOptions', const [
    'enabled',
    'zoomPerPx',
    'anchor',
  ]);
}

/// How a double tap or two-finger tap zooms the camera.
///
/// See `mln_gesture_tap_zoom_options` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GestureTapZoomOptions extends _Value {
  const GestureTapZoomOptions({this.enabled, this.zoomLevels, this.anchor});

  /// Whether the tap zooms the camera. When false, the tap still reports its
  /// event for the host to handle.
  final bool? enabled;

  /// Zoom levels added on tap; negative zooms out. Finite.
  final double? zoomLevels;

  /// Point held fixed while zooming.
  final GestureAnchor? anchor;

  /// A copy of this value with the given members replaced.
  GestureTapZoomOptions copyWith({
    bool? enabled,
    double? zoomLevels,
    GestureAnchor? anchor,
  }) => GestureTapZoomOptions(
    enabled: enabled ?? this.enabled,
    zoomLevels: zoomLevels ?? this.zoomLevels,
    anchor: anchor ?? this.anchor,
  );

  @override
  List<Object?> get _members => [enabled, zoomLevels, anchor];
  @override
  String toString() => _describe('GestureTapZoomOptions', const [
    'enabled',
    'zoomLevels',
    'anchor',
  ]);
}

/// How a box-zoom drag zooms the camera.
///
/// See `mln_gesture_box_zoom_options` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GestureBoxZoomOptions extends _Value {
  const GestureBoxZoomOptions({this.enabled, this.durationMs});

  /// Whether box-zoom drags draw a box and zoom to it on release.
  final bool? enabled;

  /// Ease duration in milliseconds; zero jumps immediately. Not negative.
  final double? durationMs;

  /// A copy of this value with the given members replaced.
  GestureBoxZoomOptions copyWith({bool? enabled, double? durationMs}) =>
      GestureBoxZoomOptions(
        enabled: enabled ?? this.enabled,
        durationMs: durationMs ?? this.durationMs,
      );

  @override
  List<Object?> get _members => [enabled, durationMs];
  @override
  String toString() =>
      _describe('GestureBoxZoomOptions', const ['enabled', 'durationMs']);
}

/// How discrete and continuous deltas ease and idle. Each delta holds the
/// anchor it carries.
///
/// See `mln_gesture_delta_options` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GestureDeltaOptions extends _Value {
  const GestureDeltaOptions({
    this.stepDurationMs,
    this.maxStepZoom,
    this.idleMs,
  });

  /// Ease duration for discrete deltas in milliseconds; zero applies the full
  /// delta immediately within the zoom range without stepping across frames.
  final double? stepDurationMs;

  /// Maximum zoom levels applied in one step for continuous deltas and eased
  /// discrete steps; not applied to immediate discrete deltas when
  /// `step_duration_ms` is zero. Finite and at least 1e-6.
  final double? maxStepZoom;

  /// Milliseconds after the last delta input and ease before the delta gesture
  /// ends. Not negative.
  final double? idleMs;

  /// A copy of this value with the given members replaced.
  GestureDeltaOptions copyWith({
    double? stepDurationMs,
    double? maxStepZoom,
    double? idleMs,
  }) => GestureDeltaOptions(
    stepDurationMs: stepDurationMs ?? this.stepDurationMs,
    maxStepZoom: maxStepZoom ?? this.maxStepZoom,
    idleMs: idleMs ?? this.idleMs,
  );

  @override
  List<Object?> get _members => [stepDurationMs, maxStepZoom, idleMs];
  @override
  String toString() => _describe('GestureDeltaOptions', const [
    'stepDurationMs',
    'maxStepZoom',
    'idleMs',
  ]);
}

/// Per-gesture recognition and mapping rules.
///
/// See `mln_gesture_behavior_options` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GestureBehaviorOptions extends _Value {
  const GestureBehaviorOptions({
    this.drag = const GestureDragOptions(),
    this.pinch = const GesturePinchOptions(),
    this.tapDrag = const GestureTapDragOptions(),
    this.doubleTap = const GestureTapZoomOptions(),
    this.twoFingerTap = const GestureTapZoomOptions(),
    this.boxZoom = const GestureBoxZoomOptions(),
    this.deltas = const GestureDeltaOptions(),
  });
  final GestureDragOptions drag;
  final GesturePinchOptions pinch;
  final GestureTapDragOptions tapDrag;
  final GestureTapZoomOptions doubleTap;
  final GestureTapZoomOptions twoFingerTap;
  final GestureBoxZoomOptions boxZoom;
  final GestureDeltaOptions deltas;

  /// A copy of this value with the given members replaced.
  GestureBehaviorOptions copyWith({
    GestureDragOptions? drag,
    GesturePinchOptions? pinch,
    GestureTapDragOptions? tapDrag,
    GestureTapZoomOptions? doubleTap,
    GestureTapZoomOptions? twoFingerTap,
    GestureBoxZoomOptions? boxZoom,
    GestureDeltaOptions? deltas,
  }) => GestureBehaviorOptions(
    drag: drag ?? this.drag,
    pinch: pinch ?? this.pinch,
    tapDrag: tapDrag ?? this.tapDrag,
    doubleTap: doubleTap ?? this.doubleTap,
    twoFingerTap: twoFingerTap ?? this.twoFingerTap,
    boxZoom: boxZoom ?? this.boxZoom,
    deltas: deltas ?? this.deltas,
  );

  @override
  List<Object?> get _members => [
    drag,
    pinch,
    tapDrag,
    doubleTap,
    twoFingerTap,
    boxZoom,
    deltas,
  ];
  @override
  String toString() => _describe('GestureBehaviorOptions', const [
    'drag',
    'pinch',
    'tapDrag',
    'doubleTap',
    'twoFingerTap',
    'boxZoom',
    'deltas',
  ]);
}

/// Platform and accessibility metrics: slops, timeouts, and multi-touch
/// recognition thresholds. Distances are in logical pixels and times in
/// milliseconds.
///
/// See `mln_gesture_metrics` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GestureMetrics extends _Value {
  const GestureMetrics({
    this.touchSlop,
    this.pointerSlop,
    this.doubleTapSlop,
    this.doubleTapIntervalMs,
    this.longPressMs,
    this.pinchZoomThreshold,
    this.pinchRotateThreshold,
    this.pinchPitchSlop,
  });

  /// How far a touch or pen gesture may move before a drag, tap-drag, or
  /// two-finger transform starts. Not negative.
  final double? touchSlop;

  /// How far a mouse press may move before a drag starts. Not negative.
  final double? pointerSlop;

  /// Maximum distance between taps of a double tap or travel of a two-finger
  /// tap.
  final double? doubleTapSlop;

  /// Maximum time between the two taps of a double tap or fingers of a
  /// two-finger tap.
  final double? doubleTapIntervalMs;

  /// How long a press stays still to become a long press. Positive.
  final double? longPressMs;

  /// Zoom levels a pinch spreads or closes before zooming starts. Not negative.
  final double? pinchZoomThreshold;

  /// Arc pixels a twist travels before rotating starts. Not negative.
  final double? pinchRotateThreshold;

  /// Pixels both fingers move before two-finger pitch vs pinch is decided. Not
  /// negative.
  final double? pinchPitchSlop;

  /// A copy of this value with the given members replaced.
  GestureMetrics copyWith({
    double? touchSlop,
    double? pointerSlop,
    double? doubleTapSlop,
    double? doubleTapIntervalMs,
    double? longPressMs,
    double? pinchZoomThreshold,
    double? pinchRotateThreshold,
    double? pinchPitchSlop,
  }) => GestureMetrics(
    touchSlop: touchSlop ?? this.touchSlop,
    pointerSlop: pointerSlop ?? this.pointerSlop,
    doubleTapSlop: doubleTapSlop ?? this.doubleTapSlop,
    doubleTapIntervalMs: doubleTapIntervalMs ?? this.doubleTapIntervalMs,
    longPressMs: longPressMs ?? this.longPressMs,
    pinchZoomThreshold: pinchZoomThreshold ?? this.pinchZoomThreshold,
    pinchRotateThreshold: pinchRotateThreshold ?? this.pinchRotateThreshold,
    pinchPitchSlop: pinchPitchSlop ?? this.pinchPitchSlop,
  );

  @override
  List<Object?> get _members => [
    touchSlop,
    pointerSlop,
    doubleTapSlop,
    doubleTapIntervalMs,
    longPressMs,
    pinchZoomThreshold,
    pinchRotateThreshold,
    pinchPitchSlop,
  ];
  @override
  String toString() => _describe('GestureMetrics', const [
    'touchSlop',
    'pointerSlop',
    'doubleTapSlop',
    'doubleTapIntervalMs',
    'longPressMs',
    'pinchZoomThreshold',
    'pinchRotateThreshold',
    'pinchPitchSlop',
  ]);
}

/// How a gesture recognizer maps input to camera axes, interprets gestures, and
/// applies platform metrics.
///
/// Settings whose bits aren't set keep their values. A new recognizer enables
/// every axis; camera motion feel (`CameraMomentum`, `CameraDetents`, and
/// `CameraNotches`) is configured on the map through `MapOptions`.
///
/// Single-pointer drags pan, rotate at 0.5 degrees per pixel right and tilt at
/// -0.5 degrees per pixel down around the camera center, and box-zoom over 500
/// ms. Two-finger pinches pan, zoom, rotate (including during zoom), and tilt
/// at -0.5 degrees per pixel down, anchoring zoom and rotation at the midpoint.
/// A double tap zooms in 1 level and a two-finger tap out 1 level around the
/// focal point; a double-tap drag zooms in 1/128 level per logical pixel down
/// around the camera center. Discrete deltas ease over 200 ms (at most 1 level
/// per step) and idle after 200 ms. Default metrics are 8 px touch slop, 3 px
/// pointer slop, 40 px double-tap slop, 300 ms double-tap interval, 500 ms long
/// press, 0.1 level pinch zoom threshold, 25 px pinch rotate threshold, and 2
/// px pinch pitch slop. `gestureResolveOptions()` reports every setting that
/// options give.
///
/// See `mln_gesture_options` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GestureOptions extends _Value {
  const GestureOptions({
    this.axes = const GestureAxes(),
    this.gestures = const GestureBehaviorOptions(),
    this.metrics = const GestureMetrics(),
  });
  final GestureAxes axes;
  final GestureBehaviorOptions gestures;
  final GestureMetrics metrics;

  /// A copy of this value with the given members replaced.
  GestureOptions copyWith({
    GestureAxes? axes,
    GestureBehaviorOptions? gestures,
    GestureMetrics? metrics,
  }) => GestureOptions(
    axes: axes ?? this.axes,
    gestures: gestures ?? this.gestures,
    metrics: metrics ?? this.metrics,
  );

  @override
  List<Object?> get _members => [axes, gestures, metrics];
  @override
  String toString() =>
      _describe('GestureOptions', const ['axes', 'gestures', 'metrics']);
}

/// A pointer went down. The host sends no pointer whose buttons mean nothing,
/// such as a mouse's middle button.
///
/// See `mln_gesture_pointer_down` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GesturePointerDown extends _Value {
  const GesturePointerDown({
    this.id = 0,
    this.kind = const PointerKind.fromRawValue(0),
    this.position = const ScreenPoint(),
    this.dragAction = const GestureDragAction.fromRawValue(0),
    this.flags = GesturePointerFlag.none,
  });
  final int id;
  final PointerKind kind;
  final ScreenPoint position;
  final GestureDragAction dragAction;
  final GesturePointerFlag flags;

  /// A copy of this value with the given members replaced.
  GesturePointerDown copyWith({
    int? id,
    PointerKind? kind,
    ScreenPoint? position,
    GestureDragAction? dragAction,
    GesturePointerFlag? flags,
  }) => GesturePointerDown(
    id: id ?? this.id,
    kind: kind ?? this.kind,
    position: position ?? this.position,
    dragAction: dragAction ?? this.dragAction,
    flags: flags ?? this.flags,
  );

  @override
  List<Object?> get _members => [id, kind, position, dragAction, flags];
  @override
  String toString() => _describe('GesturePointerDown', const [
    'id',
    'kind',
    'position',
    'dragAction',
    'flags',
  ]);
}

/// A pointer moved, went up, or was taken away.
///
/// See `mln_gesture_pointer` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GesturePointer extends _Value {
  const GesturePointer({this.id = 0, this.position = const ScreenPoint()});
  final int id;

  /// Unused for `GestureInputPointerCancel`.
  final ScreenPoint position;

  /// A copy of this value with the given members replaced.
  GesturePointer copyWith({int? id, ScreenPoint? position}) =>
      GesturePointer(id: id ?? this.id, position: position ?? this.position);

  @override
  List<Object?> get _members => [id, position];
  @override
  String toString() => _describe('GesturePointer', const ['id', 'position']);
}

/// Camera movement from anything but a pointer, such as a wheel, a trackpad
/// scroll, a dial, a crown, keys, buttons, or a pinch or a pan that the
/// platform recognized, which the host converts into camera units. Zooms and
/// turns hold `anchor` in place when `has_anchor` is true, or the camera's
/// center when false. A platform pinch that scales by `s` and turns its fingers
/// `r` degrees clockwise is a zoom of log2(`s`) and a bearing of -`r` around
/// its center.
///
/// A continuous delta, such as a trackpad scroll or a platform pinch, applies
/// at once. A discrete one, such as a wheel detent or a key press, eases, and a
/// quick run of them merges into one ease that speeds up. Deltas are one
/// gesture until they idle, or until `GestureInputDeltaEnd` or
/// `GestureInputDeltaCancel` ends them. During a pointer gesture they join it,
/// and a pointer that goes down takes over from them. The recommended amounts
/// are a third of a level per wheel detent, 1/300 of a level per pixel of
/// trackpad scrolling, and, for keys, 100 logical pixels of pan, a level of
/// zoom, 15 degrees of bearing, and 10 of pitch.
///
/// See `mln_gesture_delta` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GestureDelta extends _Value {
  const GestureDelta({
    this.hasAnchor = false,
    this.anchor = const ScreenPoint(),
    this.discrete = false,
    this.pan = const ScreenPoint(),
    this.zoom = 0,
    this.bearing = 0,
    this.pitch = 0,
  });

  /// Whether `anchor` holds a screen point; false anchors at the camera's
  /// center.
  final bool hasAnchor;
  final ScreenPoint anchor;
  final bool discrete;

  /// How far the map's content moves on the screen, in logical pixels.
  final ScreenPoint pan;

  /// Zoom levels to add.
  final double zoom;

  /// Degrees to turn clockwise.
  final double bearing;

  /// Degrees to tilt.
  final double pitch;

  /// A copy of this value with the given members replaced.
  GestureDelta copyWith({
    bool? hasAnchor,
    ScreenPoint? anchor,
    bool? discrete,
    ScreenPoint? pan,
    double? zoom,
    double? bearing,
    double? pitch,
  }) => GestureDelta(
    hasAnchor: hasAnchor ?? this.hasAnchor,
    anchor: anchor ?? this.anchor,
    discrete: discrete ?? this.discrete,
    pan: pan ?? this.pan,
    zoom: zoom ?? this.zoom,
    bearing: bearing ?? this.bearing,
    pitch: pitch ?? this.pitch,
  );

  @override
  List<Object?> get _members => [
    hasAnchor,
    anchor,
    discrete,
    pan,
    zoom,
    bearing,
    pitch,
  ];
  @override
  String toString() => _describe('GestureDelta', const [
    'hasAnchor',
    'anchor',
    'discrete',
    'pan',
    'zoom',
    'bearing',
    'pitch',
  ]);
}

/// The speeds of a release that the platform measured, per second in
/// `GestureDelta`'s units. Zooms and turns hold `anchor` in place when
/// `has_anchor` is true, or the camera's center when false.
///
/// See `mln_gesture_fling` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GestureFling extends _Value {
  const GestureFling({
    this.hasAnchor = false,
    this.anchor = const ScreenPoint(),
    this.pan = const ScreenPoint(),
    this.zoom = 0,
    this.bearing = 0,
    this.pitch = 0,
  });

  /// Whether `anchor` holds a screen point; false anchors at the camera's
  /// center.
  final bool hasAnchor;
  final ScreenPoint anchor;

  /// Logical pixels per second that the map's content moves on the screen.
  final ScreenPoint pan;

  /// Zoom levels per second.
  final double zoom;

  /// Degrees per second of bearing, clockwise.
  final double bearing;

  /// Degrees per second of pitch.
  final double pitch;

  /// A copy of this value with the given members replaced.
  GestureFling copyWith({
    bool? hasAnchor,
    ScreenPoint? anchor,
    ScreenPoint? pan,
    double? zoom,
    double? bearing,
    double? pitch,
  }) => GestureFling(
    hasAnchor: hasAnchor ?? this.hasAnchor,
    anchor: anchor ?? this.anchor,
    pan: pan ?? this.pan,
    zoom: zoom ?? this.zoom,
    bearing: bearing ?? this.bearing,
    pitch: pitch ?? this.pitch,
  );

  @override
  List<Object?> get _members => [hasAnchor, anchor, pan, zoom, bearing, pitch];
  @override
  String toString() => _describe('GestureFling', const [
    'hasAnchor',
    'anchor',
    'pan',
    'zoom',
    'bearing',
    'pitch',
  ]);
}

/// The platform ended the deltas under way, as when the fingers of a pinch or a
/// pan it recognized lift. They glide on at `fling`, or without one at the
/// speed their continuous deltas had over their last 100 ms, by the map's
/// configured momentum. With no deltas under way, a fling starts and releases a
/// gesture of its own, such as an Android Auto fling. Discrete deltas still
/// easing finish their ease. During a pointer gesture it does nothing.
///
/// See `mln_gesture_delta_end` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GestureDeltaEnd extends _Value {
  const GestureDeltaEnd({
    this.hasFling = false,
    this.fling = const GestureFling(),
  });

  /// Whether `fling` holds the platform's speeds.
  final bool hasFling;
  final GestureFling fling;

  /// A copy of this value with the given members replaced.
  GestureDeltaEnd copyWith({bool? hasFling, GestureFling? fling}) =>
      GestureDeltaEnd(
        hasFling: hasFling ?? this.hasFling,
        fling: fling ?? this.fling,
      );

  @override
  List<Object?> get _members => [hasFling, fling];
  @override
  String toString() =>
      _describe('GestureDeltaEnd', const ['hasFling', 'fling']);
}

/// The host's decision for a pointer pressed with `GestureDragAction.defer`.
///
/// `drag_action` must not be `GestureDragAction.defer`. Decisions match by
/// pointer `id`, so do not reuse an `id` across deferred presses while an
/// earlier decision may still arrive. When it resolves a pending drag to pan or
/// rotate, the map catches up from where the pointer went down and keeps the
/// pointer's recent velocity for momentum.
///
/// See `mln_gesture_drag_decision` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GestureDragDecision extends _Value {
  const GestureDragDecision({
    this.id = 0,
    this.dragAction = const GestureDragAction.fromRawValue(0),
  });
  final int id;
  final GestureDragAction dragAction;

  /// A copy of this value with the given members replaced.
  GestureDragDecision copyWith({int? id, GestureDragAction? dragAction}) =>
      GestureDragDecision(
        id: id ?? this.id,
        dragAction: dragAction ?? this.dragAction,
      );

  @override
  List<Object?> get _members => [id, dragAction];
  @override
  String toString() =>
      _describe('GestureDragDecision', const ['id', 'dragAction']);
}

/// Confirms a pending tap by pointer `id` as an `GestureEventSingleTap` now, so
/// later presses do not pair with it into a double tap or double-tap drag.
/// Confirmations match by pointer `id`, so do not reuse an `id` across taps
/// while an earlier tap's confirmation may still arrive.
///
/// See `mln_gesture_confirm_tap` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GestureConfirmTap extends _Value {
  const GestureConfirmTap({this.id = 0});
  final int id;

  /// A copy of this value with the given members replaced.
  GestureConfirmTap copyWith({int? id}) => GestureConfirmTap(id: id ?? this.id);

  @override
  List<Object?> get _members => [id];
  @override
  String toString() => _describe('GestureConfirmTap', const ['id']);
}

/// One input, in logical pixels from the map's top-left corner.
///
/// When the view loses focus, the host cancels the pointers it sent and sends
/// empty modes.
///
/// See `mln_gesture_input` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
sealed class GestureInput {
  const GestureInput._();
  const factory GestureInput.pointerDown(GesturePointerDown value) =
      GestureInputPointerDown;
  const factory GestureInput.pointerMove(GesturePointer value) =
      GestureInputPointerMove;
  const factory GestureInput.pointerUp(GesturePointer value) =
      GestureInputPointerUp;
  const factory GestureInput.pointerCancel(GesturePointer value) =
      GestureInputPointerCancel;
  const factory GestureInput.modes(GestureMode value) = GestureInputModes;
  const factory GestureInput.delta(GestureDelta value) = GestureInputDelta;
  const factory GestureInput.deltaEnd(GestureDeltaEnd value) =
      GestureInputDeltaEnd;
  const factory GestureInput.dragDecision(GestureDragDecision value) =
      GestureInputDragDecision;
  const factory GestureInput.confirmTap(GestureConfirmTap value) =
      GestureInputConfirmTap;
  const factory GestureInput.deltaCancel() = GestureInputDeltaCancel;
  const factory GestureInput.tick() = GestureInputTick;
}

final class GestureInputPointerDown extends GestureInput {
  const GestureInputPointerDown(this.value) : super._();
  final GesturePointerDown value;
  @override
  bool operator ==(Object other) =>
      other is GestureInputPointerDown && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GestureInputPointerMove extends GestureInput {
  const GestureInputPointerMove(this.value) : super._();
  final GesturePointer value;
  @override
  bool operator ==(Object other) =>
      other is GestureInputPointerMove && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GestureInputPointerUp extends GestureInput {
  const GestureInputPointerUp(this.value) : super._();
  final GesturePointer value;
  @override
  bool operator ==(Object other) =>
      other is GestureInputPointerUp && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GestureInputPointerCancel extends GestureInput {
  const GestureInputPointerCancel(this.value) : super._();
  final GesturePointer value;
  @override
  bool operator ==(Object other) =>
      other is GestureInputPointerCancel && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GestureInputModes extends GestureInput {
  const GestureInputModes(this.value) : super._();
  final GestureMode value;
  @override
  bool operator ==(Object other) =>
      other is GestureInputModes && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GestureInputDelta extends GestureInput {
  const GestureInputDelta(this.value) : super._();
  final GestureDelta value;
  @override
  bool operator ==(Object other) =>
      other is GestureInputDelta && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GestureInputDeltaEnd extends GestureInput {
  const GestureInputDeltaEnd(this.value) : super._();
  final GestureDeltaEnd value;
  @override
  bool operator ==(Object other) =>
      other is GestureInputDeltaEnd && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GestureInputDragDecision extends GestureInput {
  const GestureInputDragDecision(this.value) : super._();
  final GestureDragDecision value;
  @override
  bool operator ==(Object other) =>
      other is GestureInputDragDecision && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GestureInputConfirmTap extends GestureInput {
  const GestureInputConfirmTap(this.value) : super._();
  final GestureConfirmTap value;
  @override
  bool operator ==(Object other) =>
      other is GestureInputConfirmTap && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GestureInputDeltaCancel extends GestureInput {
  const GestureInputDeltaCancel() : super._();
  @override
  bool operator ==(Object other) => other is GestureInputDeltaCancel;
  @override
  int get hashCode => (GestureInputDeltaCancel).hashCode;
}

final class GestureInputTick extends GestureInput {
  const GestureInputTick() : super._();
  @override
  bool operator ==(Object other) => other is GestureInputTick;
  @override
  int get hashCode => (GestureInputTick).hashCode;
}

/// A rectangle of the screen, from its `min` corner to its `max` corner.
///
/// See `mln_screen_box` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
final class ScreenBox extends _Value {
  const ScreenBox({
    this.min = const ScreenPoint(),
    this.max = const ScreenPoint(),
  });
  final ScreenPoint min;
  final ScreenPoint max;

  /// A copy of this value with the given members replaced.
  ScreenBox copyWith({ScreenPoint? min, ScreenPoint? max}) =>
      ScreenBox(min: min ?? this.min, max: max ?? this.max);

  @override
  List<Object?> get _members => [min, max];
  @override
  String toString() => _describe('ScreenBox', const ['min', 'max']);
}

/// A tap, at `position`, by the pointer `id`.
///
/// See `mln_gesture_tap` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GestureTap extends _Value {
  const GestureTap({this.id = 0, this.position = const ScreenPoint()});

  /// Unused for `GestureEventTwoFingerTap`.
  final int id;
  final ScreenPoint position;

  @override
  List<Object?> get _members => [id, position];
  @override
  String toString() => _describe('GestureTap', const ['id', 'position']);
}

/// A deferred drag that crossed its slop, waiting for
/// `GestureInputDragDecision`.
///
/// See `mln_gesture_drag_pending` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GestureDragPending extends _Value {
  const GestureDragPending({
    this.id = 0,
    this.origin = const ScreenPoint(),
    this.position = const ScreenPoint(),
  });
  final int id;

  /// Where the pointer went down.
  final ScreenPoint origin;

  /// Where the pointer was when it crossed its slop.
  final ScreenPoint position;

  @override
  List<Object?> get _members => [id, origin, position];
  @override
  String toString() =>
      _describe('GestureDragPending', const ['id', 'origin', 'position']);
}

/// What a gesture means beyond moving the camera. Double taps and two-finger
/// taps also zoom, as the options say.
///
/// See `mln_gesture_event` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
sealed class GestureEvent {
  const GestureEvent._();
  const factory GestureEvent.tap(GestureTap value) = GestureEventTap;
  const factory GestureEvent.doubleTap(GestureTap value) =
      GestureEventDoubleTap;
  const factory GestureEvent.twoFingerTap(GestureTap value) =
      GestureEventTwoFingerTap;
  const factory GestureEvent.longPress(GestureTap value) =
      GestureEventLongPress;
  const factory GestureEvent.singleTap(GestureTap value) =
      GestureEventSingleTap;
  const factory GestureEvent.dragPending(GestureDragPending value) =
      GestureEventDragPending;
}

final class GestureEventTap extends GestureEvent {
  const GestureEventTap(this.value) : super._();
  final GestureTap value;
  @override
  bool operator ==(Object other) =>
      other is GestureEventTap && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GestureEventDoubleTap extends GestureEvent {
  const GestureEventDoubleTap(this.value) : super._();
  final GestureTap value;
  @override
  bool operator ==(Object other) =>
      other is GestureEventDoubleTap && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GestureEventTwoFingerTap extends GestureEvent {
  const GestureEventTwoFingerTap(this.value) : super._();
  final GestureTap value;
  @override
  bool operator ==(Object other) =>
      other is GestureEventTwoFingerTap && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GestureEventLongPress extends GestureEvent {
  const GestureEventLongPress(this.value) : super._();
  final GestureTap value;
  @override
  bool operator ==(Object other) =>
      other is GestureEventLongPress && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GestureEventSingleTap extends GestureEvent {
  const GestureEventSingleTap(this.value) : super._();
  final GestureTap value;
  @override
  bool operator ==(Object other) =>
      other is GestureEventSingleTap && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GestureEventDragPending extends GestureEvent {
  const GestureEventDragPending(this.value) : super._();
  final GestureDragPending value;
  @override
  bool operator ==(Object other) =>
      other is GestureEventDragPending && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GestureEventUnknown extends GestureEvent {
  GestureEventUnknown(this.tag, Uint8List rawRecord)
    : rawRecord = Uint8List.fromList(rawRecord).asUnmodifiableView(),
      super._();
  final int tag;
  final Uint8List rawRecord;
}

/// What an input did.
///
/// See `mln_gesture_result` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GestureResult extends _Value {
  GestureResult({
    this.handled = false,
    this.nextTick = const GestureNextTick.fromRawValue(0),
    this.nextTickMs = 0,
    this.boxZoomActive = false,
    this.boxZoom = const ScreenBox(),
    List<GestureEvent> events = const [],
    this.pointerGestureActive = false,
  }) : events = List.unmodifiable(events);

  /// Whether the recognizer used the input, so the host stops the platform's
  /// default for it. Ticks report false.
  final bool handled;
  final GestureNextTick nextTick;

  /// For `GestureNextTick.at`.
  final double nextTickMs;

  /// Whether a box-zoom drag is drawing `box_zoom`, which the host shows, in
  /// logical pixels corner to corner.
  final bool boxZoomActive;
  final ScreenBox boxZoom;
  final List<GestureEvent> events;

  /// Whether a pointer gesture has crossed its thresholds and is actively
  /// driving the camera or a box zoom. False while pointers remain within slop,
  /// wait on `GestureInputDragDecision`, or have no enabled gesture, so hosts
  /// can wait until the map claims the gesture before consuming pointer moves
  /// or taking focus.
  final bool pointerGestureActive;

  @override
  List<Object?> get _members => [
    handled,
    nextTick,
    nextTickMs,
    boxZoomActive,
    boxZoom,
    events,
    pointerGestureActive,
  ];
  @override
  String toString() => _describe('GestureResult', const [
    'handled',
    'nextTick',
    'nextTickMs',
    'boxZoomActive',
    'boxZoom',
    'events',
    'pointerGestureActive',
  ]);
}

/// Which camera axes gestures may drive.
///
/// Its members mean the same as those of `GestureAxes`.
///
/// See `mln_gesture_axes_settings` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GestureAxesSettings extends _Value {
  const GestureAxesSettings({
    this.pan = false,
    this.zoom = false,
    this.bearing = false,
    this.pitch = false,
  });
  final bool pan;
  final bool zoom;
  final bool bearing;
  final bool pitch;

  @override
  List<Object?> get _members => [pan, zoom, bearing, pitch];
  @override
  String toString() => _describe('GestureAxesSettings', const [
    'pan',
    'zoom',
    'bearing',
    'pitch',
  ]);
}

/// All the settings of single-pointer drags.
///
/// Its members mean the same as those of `GestureDragOptions`.
///
/// See `mln_gesture_drag_settings` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GestureDragSettings extends _Value {
  const GestureDragSettings({
    this.pan = false,
    this.rotateBearingPerPx = 0,
    this.rotatePitchPerPx = 0,
    this.rotateAnchor = const GestureAnchor.fromRawValue(0),
  });
  final bool pan;
  final double rotateBearingPerPx;
  final double rotatePitchPerPx;
  final GestureAnchor rotateAnchor;

  @override
  List<Object?> get _members => [
    pan,
    rotateBearingPerPx,
    rotatePitchPerPx,
    rotateAnchor,
  ];
  @override
  String toString() => _describe('GestureDragSettings', const [
    'pan',
    'rotateBearingPerPx',
    'rotatePitchPerPx',
    'rotateAnchor',
  ]);
}

/// All the settings of two-pointer gestures.
///
/// Its members mean the same as those of `GesturePinchOptions`.
///
/// See `mln_gesture_pinch_settings` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GesturePinchSettings extends _Value {
  const GesturePinchSettings({
    this.pan = false,
    this.zoom = false,
    this.rotate = false,
    this.pitch = false,
    this.rotateDuringZoom = false,
    this.zoomAnchor = const GestureAnchor.fromRawValue(0),
    this.rotateAnchor = const GestureAnchor.fromRawValue(0),
    this.pitchPerPx = 0,
  });
  final bool pan;
  final bool zoom;
  final bool rotate;
  final bool pitch;
  final bool rotateDuringZoom;
  final GestureAnchor zoomAnchor;
  final GestureAnchor rotateAnchor;
  final double pitchPerPx;

  @override
  List<Object?> get _members => [
    pan,
    zoom,
    rotate,
    pitch,
    rotateDuringZoom,
    zoomAnchor,
    rotateAnchor,
    pitchPerPx,
  ];
  @override
  String toString() => _describe('GesturePinchSettings', const [
    'pan',
    'zoom',
    'rotate',
    'pitch',
    'rotateDuringZoom',
    'zoomAnchor',
    'rotateAnchor',
    'pitchPerPx',
  ]);
}

/// All the settings of a double-tap drag.
///
/// Its members mean the same as those of `GestureTapDragOptions`.
///
/// See `mln_gesture_tap_drag_settings` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GestureTapDragSettings extends _Value {
  const GestureTapDragSettings({
    this.enabled = false,
    this.zoomPerPx = 0,
    this.anchor = const GestureAnchor.fromRawValue(0),
  });
  final bool enabled;
  final double zoomPerPx;
  final GestureAnchor anchor;

  @override
  List<Object?> get _members => [enabled, zoomPerPx, anchor];
  @override
  String toString() => _describe('GestureTapDragSettings', const [
    'enabled',
    'zoomPerPx',
    'anchor',
  ]);
}

/// All the settings of a tap that zooms.
///
/// Its members mean the same as those of `GestureTapZoomOptions`.
///
/// See `mln_gesture_tap_zoom_settings` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GestureTapZoomSettings extends _Value {
  const GestureTapZoomSettings({
    this.enabled = false,
    this.zoomLevels = 0,
    this.anchor = const GestureAnchor.fromRawValue(0),
  });
  final bool enabled;
  final double zoomLevels;
  final GestureAnchor anchor;

  @override
  List<Object?> get _members => [enabled, zoomLevels, anchor];
  @override
  String toString() => _describe('GestureTapZoomSettings', const [
    'enabled',
    'zoomLevels',
    'anchor',
  ]);
}

/// All the settings of a box-zoom drag.
///
/// Its members mean the same as those of `GestureBoxZoomOptions`.
///
/// See `mln_gesture_box_zoom_settings` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GestureBoxZoomSettings extends _Value {
  const GestureBoxZoomSettings({this.enabled = false, this.durationMs = 0});
  final bool enabled;
  final double durationMs;

  @override
  List<Object?> get _members => [enabled, durationMs];
  @override
  String toString() =>
      _describe('GestureBoxZoomSettings', const ['enabled', 'durationMs']);
}

/// All the settings of deltas.
///
/// Its members mean the same as those of `GestureDeltaOptions`.
///
/// See `mln_gesture_delta_settings` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GestureDeltaSettings extends _Value {
  const GestureDeltaSettings({
    this.stepDurationMs = 0,
    this.maxStepZoom = 0,
    this.idleMs = 0,
  });
  final double stepDurationMs;
  final double maxStepZoom;
  final double idleMs;

  @override
  List<Object?> get _members => [stepDurationMs, maxStepZoom, idleMs];
  @override
  String toString() => _describe('GestureDeltaSettings', const [
    'stepDurationMs',
    'maxStepZoom',
    'idleMs',
  ]);
}

/// All the settings of each gesture.
///
/// See `mln_gesture_behavior_settings` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GestureBehaviorSettings extends _Value {
  const GestureBehaviorSettings({
    this.drag = const GestureDragSettings(),
    this.pinch = const GesturePinchSettings(),
    this.tapDrag = const GestureTapDragSettings(),
    this.doubleTap = const GestureTapZoomSettings(),
    this.twoFingerTap = const GestureTapZoomSettings(),
    this.boxZoom = const GestureBoxZoomSettings(),
    this.deltas = const GestureDeltaSettings(),
  });
  final GestureDragSettings drag;
  final GesturePinchSettings pinch;
  final GestureTapDragSettings tapDrag;
  final GestureTapZoomSettings doubleTap;
  final GestureTapZoomSettings twoFingerTap;
  final GestureBoxZoomSettings boxZoom;
  final GestureDeltaSettings deltas;

  @override
  List<Object?> get _members => [
    drag,
    pinch,
    tapDrag,
    doubleTap,
    twoFingerTap,
    boxZoom,
    deltas,
  ];
  @override
  String toString() => _describe('GestureBehaviorSettings', const [
    'drag',
    'pinch',
    'tapDrag',
    'doubleTap',
    'twoFingerTap',
    'boxZoom',
    'deltas',
  ]);
}

/// All the platform and accessibility metrics.
///
/// Its members mean the same as those of `GestureMetrics`.
///
/// See `mln_gesture_metric_settings` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GestureMetricSettings extends _Value {
  const GestureMetricSettings({
    this.touchSlop = 0,
    this.pointerSlop = 0,
    this.doubleTapSlop = 0,
    this.doubleTapIntervalMs = 0,
    this.longPressMs = 0,
    this.pinchZoomThreshold = 0,
    this.pinchRotateThreshold = 0,
    this.pinchPitchSlop = 0,
  });
  final double touchSlop;
  final double pointerSlop;
  final double doubleTapSlop;
  final double doubleTapIntervalMs;
  final double longPressMs;
  final double pinchZoomThreshold;
  final double pinchRotateThreshold;
  final double pinchPitchSlop;

  @override
  List<Object?> get _members => [
    touchSlop,
    pointerSlop,
    doubleTapSlop,
    doubleTapIntervalMs,
    longPressMs,
    pinchZoomThreshold,
    pinchRotateThreshold,
    pinchPitchSlop,
  ];
  @override
  String toString() => _describe('GestureMetricSettings', const [
    'touchSlop',
    'pointerSlop',
    'doubleTapSlop',
    'doubleTapIntervalMs',
    'longPressMs',
    'pinchZoomThreshold',
    'pinchRotateThreshold',
    'pinchPitchSlop',
  ]);
}

/// All the settings of a gesture recognizer, as `gestureResolveOptions()`
/// reports them.
///
/// Its members mean the same as those of `GestureOptions`.
///
/// See `mln_gesture_settings` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
final class GestureSettings extends _Value {
  const GestureSettings({
    this.axes = const GestureAxesSettings(),
    this.gestures = const GestureBehaviorSettings(),
    this.metrics = const GestureMetricSettings(),
  });
  final GestureAxesSettings axes;
  final GestureBehaviorSettings gestures;
  final GestureMetricSettings metrics;

  @override
  List<Object?> get _members => [axes, gestures, metrics];
  @override
  String toString() =>
      _describe('GestureSettings', const ['axes', 'gestures', 'metrics']);
}

/// Your lock on a Vulkan queue that you and the maps attached to a GPU device
/// all submit to.
///
/// A map holds the lock only while it submits or presents to the queue, or
/// submits the empty batch that drains its work from the queue. It never holds
/// the lock while it waits. Set both `lock` and `unlock`, or neither when you
/// don't submit to the queue yourself.
///
/// Don't hold the lock while you call the library.
///
/// It can run on a library thread, and it can't call the library.
///
/// See `mln_queue_lock` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class QueueLock {
  /// Creates a native registration from [lock], [unlock], [userData], and
  /// [releaseUserData], which native code in the host supplies. The binding
  /// copies them unchanged.
  ///
  /// The first call that carries the registration consumes it, and a later
  /// call throws an invalid-state error. Native code releases the context
  /// of a call that it accepts, and the binding calls [releaseUserData] for
  /// a call that native code does not accept.
  QueueLock.native({
    required NativePointer lock,
    required NativePointer unlock,
    NativePointer userData = NativePointer.nullPointer,
    NativePointer releaseUserData = NativePointer.nullPointer,
  }) {
    nativeRegistrations[this] = NativeRegistration(
      [lock, unlock],
      userData,
      releaseUserData,
    );
  }
}

/// Options for `GpuDeviceHandle.create()`.
///
/// Name the GPU by at most one of `adapter_index`, `adapter_uuid`, and
/// `adapter_luid`. Without one, the device renders on the GPU that
/// `power_preference` prefers, or on the backend's usual GPU. An OpenGL device
/// takes none of them, and ignores `power_preference`: it renders on the GPU
/// that the platform picks.
///
/// See `mln_gpu_device_options` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
final class GpuDeviceOptions extends _Value {
  GpuDeviceOptions({
    this.backend,
    this.adapterIndex,
    Uint8List? adapterUuid,
    Uint8List? adapterLuid,
    this.openGlClientApi,
    this.openGlSingleContext,
    this.queueLock,
    this.powerPreference,
  }) : adapterUuid = adapterUuid == null
           ? null
           : Uint8List.fromList(adapterUuid).asUnmodifiableView(),
       adapterLuid = adapterLuid == null
           ? null
           : Uint8List.fromList(adapterLuid).asUnmodifiableView();

  /// The backend that the device renders with. By default, the platform's own:
  /// Metal on Apple platforms, Vulkan elsewhere, then D3D12 on Windows, or
  /// OpenGL where the system has neither, and in a browser the build's one
  /// backend: WebGPU or OpenGL (WebGL2). With no adapter specified, Android
  /// prefers OpenGL ES on GPUs known to lose the Vulkan device.
  final RenderBackend? backend;

  /// The GPU to use, as an index into the backend's list of GPUs. OpenGL's list
  /// holds one GPU: the one that its display renders on.
  final int? adapterIndex;

  /// The 16-byte UUID of the GPU to use: Vulkan's
  /// `VkPhysicalDeviceIDProperties.deviceUUID`. Only a Vulkan device takes one.
  final Uint8List? adapterUuid;

  /// The 8-byte LUID of the GPU to use: on Windows, its DXGI adapter LUID,
  /// which Vulkan reports as `VkPhysicalDeviceIDProperties.deviceLUID` and
  /// D3D12 as `ID3D12Device::GetAdapterLuid`. Only a Vulkan or D3D12 device
  /// takes one.
  final Uint8List? adapterLuid;

  /// The OpenGL API that an OpenGL device renders with. An EGL device defaults
  /// to `OpenGlClientApi.gles`, and takes `OpenGlClientApi.gl` too on Linux and
  /// FreeBSD. A WGL device takes only `OpenGlClientApi.gl`, its default, and a
  /// WebGL device only `OpenGlClientApi.gles`, its default.
  final OpenGlClientApi? openGlClientApi;

  /// Whether the sessions of an EGL device take turns in one OpenGL context
  /// instead of having one each.
  final bool? openGlSingleContext;

  /// Your lock on a Vulkan device's queue, when you submit to the queue that
  /// `GpuDeviceHandle.getNativeContext()` reports. Only a Vulkan device takes
  /// one.
  final QueueLock? queueLock;

  /// Which GPU to render on when the options name none: for a host on a
  /// battery, or one that would rather not run hot, the GPU that draws the
  /// least power. Where only one GPU suits, the device renders on it.
  final GpuPowerPreference? powerPreference;

  /// A copy of this value with the given members replaced.
  GpuDeviceOptions copyWith({
    RenderBackend? backend,
    int? adapterIndex,
    Uint8List? adapterUuid,
    Uint8List? adapterLuid,
    OpenGlClientApi? openGlClientApi,
    bool? openGlSingleContext,
    QueueLock? queueLock,
    GpuPowerPreference? powerPreference,
  }) => GpuDeviceOptions(
    backend: backend ?? this.backend,
    adapterIndex: adapterIndex ?? this.adapterIndex,
    adapterUuid: adapterUuid ?? this.adapterUuid,
    adapterLuid: adapterLuid ?? this.adapterLuid,
    openGlClientApi: openGlClientApi ?? this.openGlClientApi,
    openGlSingleContext: openGlSingleContext ?? this.openGlSingleContext,
    queueLock: queueLock ?? this.queueLock,
    powerPreference: powerPreference ?? this.powerPreference,
  );

  @override
  List<Object?> get _members => [
    backend,
    adapterIndex,
    adapterUuid,
    adapterLuid,
    openGlClientApi,
    openGlSingleContext,
    queueLock,
    powerPreference,
  ];
  @override
  String toString() => _describe('GpuDeviceOptions', const [
    'backend',
    'adapterIndex',
    'adapterUuid',
    'adapterLuid',
    'openGlClientApi',
    'openGlSingleContext',
    'queueLock',
    'powerPreference',
  ]);
}

/// What a GPU device can do.
///
/// See `mln_gpu_device_capabilities` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
final class GpuDeviceCapabilities extends _Value {
  const GpuDeviceCapabilities({
    required this.backend,
    this.targetKinds = RenderTargetKindFlag.none,
    this.exportKinds = GpuExportKindFlag.none,
    this.syncKinds = GpuSyncKindFlag.none,
    this.depthStencilFormats = DepthStencilFormatFlag.none,
    this.depthExportKinds = GpuExportKindFlag.none,
  });
  final RenderBackend backend;

  /// The kinds of `RenderTarget` that sessions on the device render to.
  final RenderTargetKindFlag targetKinds;

  /// The ways that the device can share the textures of an exported ring. A
  /// kind is here only once the device has exported a texture of it, so a
  /// driver that offers an extension but can't allocate the memory reports no
  /// kind of it.
  final GpuExportKindFlag exportKinds;

  /// The kinds of `GpuSync` that the device can signal and wait on.
  final GpuSyncKindFlag syncKinds;

  /// The formats of the depth textures that a borrowed ring takes.
  final DepthStencilFormatFlag depthStencilFormats;

  /// The kinds of `export_kinds` whose rings also share each frame's depth
  /// texture, with `RenderAttachOptions.keepDepth`. An IOSurface or a dmabuf
  /// holds no depth format, so only `GpuExportKind.opaqueFd` can be here.
  final GpuExportKindFlag depthExportKinds;

  @override
  List<Object?> get _members => [
    backend,
    targetKinds,
    exportKinds,
    syncKinds,
    depthStencilFormats,
    depthExportKinds,
  ];
  @override
  String toString() => _describe('GpuDeviceCapabilities', const [
    'backend',
    'targetKinds',
    'exportKinds',
    'syncKinds',
    'depthStencilFormats',
    'depthExportKinds',
  ]);
}

/// The Vulkan device and queue that a render session uses.
///
/// Keep these objects alive until every session on the device detaches or is
/// released, or is abandoned, and you dispose of the device.
///
/// See `mln_vulkan_context_descriptor` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
final class VulkanContextDescriptor extends _Value {
  const VulkanContextDescriptor({
    required this.instance,
    required this.physicalDevice,
    required this.device,
    required this.graphicsQueue,
    this.graphicsQueueFamilyIndex = 0,
    this.getInstanceProcAddr = NativePointer.nullPointer,
    this.getDeviceProcAddr = NativePointer.nullPointer,
  });

  /// A `VkInstance`.
  final NativePointer instance;

  /// A `VkPhysicalDevice`.
  final NativePointer physicalDevice;

  /// A `VkDevice`.
  final NativePointer device;

  /// A `VkQueue` from `graphics_queue_family_index` that supports graphics. If
  /// you submit to it too, give the device your `QueueLock`.
  final NativePointer graphicsQueue;
  final int graphicsQueueFamilyIndex;

  /// Your `vkGetInstanceProcAddr`, or null to use the Vulkan loader's.
  final NativePointer getInstanceProcAddr;

  /// Your `vkGetDeviceProcAddr`, or null to look it up from the instance.
  final NativePointer getDeviceProcAddr;

  /// A copy of this value with the given members replaced.
  VulkanContextDescriptor copyWith({
    NativePointer? instance,
    NativePointer? physicalDevice,
    NativePointer? device,
    NativePointer? graphicsQueue,
    int? graphicsQueueFamilyIndex,
    NativePointer? getInstanceProcAddr,
    NativePointer? getDeviceProcAddr,
  }) => VulkanContextDescriptor(
    instance: instance ?? this.instance,
    physicalDevice: physicalDevice ?? this.physicalDevice,
    device: device ?? this.device,
    graphicsQueue: graphicsQueue ?? this.graphicsQueue,
    graphicsQueueFamilyIndex:
        graphicsQueueFamilyIndex ?? this.graphicsQueueFamilyIndex,
    getInstanceProcAddr: getInstanceProcAddr ?? this.getInstanceProcAddr,
    getDeviceProcAddr: getDeviceProcAddr ?? this.getDeviceProcAddr,
  );

  @override
  List<Object?> get _members => [
    instance,
    physicalDevice,
    device,
    graphicsQueue,
    graphicsQueueFamilyIndex,
    getInstanceProcAddr,
    getDeviceProcAddr,
  ];
  @override
  String toString() => _describe('VulkanContextDescriptor', const [
    'instance',
    'physicalDevice',
    'device',
    'graphicsQueue',
    'graphicsQueueFamilyIndex',
    'getInstanceProcAddr',
    'getDeviceProcAddr',
  ]);
}

/// A D3D12 device and direct command queue: yours, for
/// `GpuDeviceHandle.wrap()`, or a device's, from
/// `GpuDeviceHandle.getNativeContext()`.
///
/// See `mln_d3d12_device_descriptor` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
final class D3d12DeviceDescriptor extends _Value {
  const D3d12DeviceDescriptor({
    required this.device,
    required this.commandQueue,
  });

  /// The `ID3D12Device`.
  final NativePointer device;

  /// The `ID3D12CommandQueue` of `D3D12_COMMAND_LIST_TYPE_DIRECT` on `device`,
  /// which sessions on the device submit to. Submit your reads of a borrowed or
  /// exported ring's textures to it for `GpuSyncKind.queueOrder`.
  final NativePointer commandQueue;

  /// A copy of this value with the given members replaced.
  D3d12DeviceDescriptor copyWith({
    NativePointer? device,
    NativePointer? commandQueue,
  }) => D3d12DeviceDescriptor(
    device: device ?? this.device,
    commandQueue: commandQueue ?? this.commandQueue,
  );

  @override
  List<Object?> get _members => [device, commandQueue];
  @override
  String toString() =>
      _describe('D3d12DeviceDescriptor', const ['device', 'commandQueue']);
}

/// The native objects of a GPU device, as `GpuDeviceHandle.getNativeContext()`
/// reports them: one kind of device, and its objects.
///
/// See `mln_gpu_device_native_context` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
sealed class GpuDeviceNativeContext {
  const GpuDeviceNativeContext._();

  /// The Vulkan instance, device, and graphics queue. The sessions on the
  /// device share the queue. To submit to it yourself, create the device with
  /// `GpuDeviceOptions.queueLock`.
  const factory GpuDeviceNativeContext.vulkan(VulkanContextDescriptor value) =
      GpuDeviceNativeContextVulkan;

  /// The D3D12 device and the direct command queue that sessions on the device
  /// submit to, which orders your reads after the frames submitted before them.
  const factory GpuDeviceNativeContext.d3d12(D3d12DeviceDescriptor value) =
      GpuDeviceNativeContextD3d12;
}

final class GpuDeviceNativeContextVulkan extends GpuDeviceNativeContext {
  const GpuDeviceNativeContextVulkan(this.value) : super._();
  final VulkanContextDescriptor value;
  @override
  bool operator ==(Object other) =>
      other is GpuDeviceNativeContextVulkan && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GpuDeviceNativeContextD3d12 extends GpuDeviceNativeContext {
  const GpuDeviceNativeContextD3d12(this.value) : super._();
  final D3d12DeviceDescriptor value;
  @override
  bool operator ==(Object other) =>
      other is GpuDeviceNativeContextD3d12 && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GpuDeviceNativeContextUnknown extends GpuDeviceNativeContext {
  GpuDeviceNativeContextUnknown(this.tag, Uint8List rawRecord)
    : rawRecord = Uint8List.fromList(rawRecord).asUnmodifiableView(),
      super._();
  final int tag;
  final Uint8List rawRecord;
}

/// Your Vulkan device and queue, for `GpuDeviceHandle.wrap()`.
///
/// See `mln_vulkan_device_descriptor` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
final class VulkanDeviceDescriptor extends _Value {
  VulkanDeviceDescriptor({
    required this.context,
    this.queueLock,
    List<String> enabledExtensions = const [],
    this.enabledFeatures = NativePointer.nullPointer,
  }) : enabledExtensions = List.unmodifiable(enabledExtensions);
  final VulkanContextDescriptor context;

  /// Your lock on `context.graphics_queue`, when you submit to it yourself.
  /// Give every device that wraps the queue the same lock.
  final QueueLock? queueLock;

  /// The names of the device extensions that you enabled on `context.device`,
  /// such as "VK_KHR_external_semaphore_fd". Vulkan offers no way to ask a
  /// device which extensions it has, so the device offers the export kinds and
  /// `GpuSyncKind.syncFd` only when the extensions that they need are listed
  /// here, and none of them when the list is empty.
  final List<String> enabledExtensions;

  /// A `VkPhysicalDeviceFeatures2` that holds the features you enabled on
  /// `context.device`, or null when you enabled none. Vulkan offers no way to
  /// ask a device which features it has, so the device uses only the ones
  /// reported here. The library reads `timelineSemaphore` from a
  /// `VkPhysicalDeviceVulkan12Features` or
  /// `VkPhysicalDeviceTimelineSemaphoreFeatures` in its `pNext` chain, and
  /// skips the chain's other structures. If you enabled features through
  /// `VkDeviceCreateInfo.pEnabledFeatures`, copy them into the
  /// `VkPhysicalDeviceFeatures2`'s `features`.
  final NativePointer enabledFeatures;

  /// A copy of this value with the given members replaced.
  VulkanDeviceDescriptor copyWith({
    VulkanContextDescriptor? context,
    QueueLock? queueLock,
    List<String>? enabledExtensions,
    NativePointer? enabledFeatures,
  }) => VulkanDeviceDescriptor(
    context: context ?? this.context,
    queueLock: queueLock ?? this.queueLock,
    enabledExtensions: enabledExtensions ?? this.enabledExtensions,
    enabledFeatures: enabledFeatures ?? this.enabledFeatures,
  );

  @override
  List<Object?> get _members => [
    context,
    queueLock,
    enabledExtensions,
    enabledFeatures,
  ];
  @override
  String toString() => _describe('VulkanDeviceDescriptor', const [
    'context',
    'queueLock',
    'enabledExtensions',
    'enabledFeatures',
  ]);
}

/// Your Metal device and command queue, for `GpuDeviceHandle.wrap()`.
///
/// See `mln_metal_device_descriptor` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
final class MetalDeviceDescriptor extends _Value {
  const MetalDeviceDescriptor({
    required this.device,
    this.commandQueue = NativePointer.nullPointer,
  });

  /// Your `MTLDevice`.
  final NativePointer device;

  /// Your `MTLCommandQueue` on `device`, or null for a queue of the library's.
  /// With your queue, borrowed and exported rings can use
  /// `GpuSyncKind.queueOrder`.
  final NativePointer commandQueue;

  /// A copy of this value with the given members replaced.
  MetalDeviceDescriptor copyWith({
    NativePointer? device,
    NativePointer? commandQueue,
  }) => MetalDeviceDescriptor(
    device: device ?? this.device,
    commandQueue: commandQueue ?? this.commandQueue,
  );

  @override
  List<Object?> get _members => [device, commandQueue];
  @override
  String toString() =>
      _describe('MetalDeviceDescriptor', const ['device', 'commandQueue']);
}

/// Your WGL context, which each session's context shares objects with.
///
/// See `mln_wgl_context_descriptor` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
final class WglContextDescriptor extends _Value {
  const WglContextDescriptor({
    required this.deviceContext,
    required this.shareContext,
    this.getProcAddress = NativePointer.nullPointer,
  });

  /// An `HDC` with the pixel format of `share_context`.
  final NativePointer deviceContext;

  /// Your `HGLRC`.
  final NativePointer shareContext;

  /// Your `wglGetProcAddress`, or null to use the system's.
  final NativePointer getProcAddress;

  /// A copy of this value with the given members replaced.
  WglContextDescriptor copyWith({
    NativePointer? deviceContext,
    NativePointer? shareContext,
    NativePointer? getProcAddress,
  }) => WglContextDescriptor(
    deviceContext: deviceContext ?? this.deviceContext,
    shareContext: shareContext ?? this.shareContext,
    getProcAddress: getProcAddress ?? this.getProcAddress,
  );

  @override
  List<Object?> get _members => [deviceContext, shareContext, getProcAddress];
  @override
  String toString() => _describe('WglContextDescriptor', const [
    'deviceContext',
    'shareContext',
    'getProcAddress',
  ]);
}

/// Your EGL context, which each session's context shares objects with.
///
/// Each session makes its context on `display` with `config` and the client API
/// and version of `share_context`.
///
/// See `mln_egl_context_descriptor` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
final class EglContextDescriptor extends _Value {
  const EglContextDescriptor({
    required this.display,
    required this.config,
    required this.shareContext,
    this.getProcAddress = NativePointer.nullPointer,
  });

  /// An `EGLDisplay`, which you initialized.
  final NativePointer display;

  /// The `EGLConfig` of `share_context`.
  final NativePointer config;

  /// Your `EGLContext`.
  final NativePointer shareContext;

  /// Your `eglGetProcAddress`, or null to use the system's.
  final NativePointer getProcAddress;

  /// A copy of this value with the given members replaced.
  EglContextDescriptor copyWith({
    NativePointer? display,
    NativePointer? config,
    NativePointer? shareContext,
    NativePointer? getProcAddress,
  }) => EglContextDescriptor(
    display: display ?? this.display,
    config: config ?? this.config,
    shareContext: shareContext ?? this.shareContext,
    getProcAddress: getProcAddress ?? this.getProcAddress,
  );

  @override
  List<Object?> get _members => [display, config, shareContext, getProcAddress];
  @override
  String toString() => _describe('EglContextDescriptor', const [
    'display',
    'config',
    'shareContext',
    'getProcAddress',
  ]);
}

/// The WebGL2 context that an OpenGL device wraps.
///
/// See `mln_web_gl_context_descriptor` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
final class WebGlContextDescriptor extends _Value {
  const WebGlContextDescriptor({required this.context});

  /// Your `WebGL2RenderingContext`.
  final int context;

  /// A copy of this value with the given members replaced.
  WebGlContextDescriptor copyWith({int? context}) =>
      WebGlContextDescriptor(context: context ?? this.context);

  @override
  List<Object?> get _members => [context];
  @override
  String toString() => _describe('WebGlContextDescriptor', const ['context']);
}

/// The browser WebGPU device that a WebGPU device wraps.
///
/// See `mln_web_gpu_device_descriptor` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
final class WebGpuDeviceDescriptor extends _Value {
  const WebGpuDeviceDescriptor({required this.device});

  /// Your `GPUDevice`.
  final int device;

  /// A copy of this value with the given members replaced.
  WebGpuDeviceDescriptor copyWith({int? device}) =>
      WebGpuDeviceDescriptor(device: device ?? this.device);

  @override
  List<Object?> get _members => [device];
  @override
  String toString() => _describe('WebGpuDeviceDescriptor', const ['device']);
}

/// Your GPU device or graphics context, for `GpuDeviceHandle.wrap()`: one kind
/// of device, and its descriptor.
///
/// See `mln_gpu_device_descriptor` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
sealed class GpuDeviceDescriptor {
  const GpuDeviceDescriptor._();
  const factory GpuDeviceDescriptor.vulkan(VulkanDeviceDescriptor value) =
      GpuDeviceDescriptorVulkan;
  const factory GpuDeviceDescriptor.metal(MetalDeviceDescriptor value) =
      GpuDeviceDescriptorMetal;
  const factory GpuDeviceDescriptor.d3d12(D3d12DeviceDescriptor value) =
      GpuDeviceDescriptorD3d12;
  const factory GpuDeviceDescriptor.wgl(WglContextDescriptor value) =
      GpuDeviceDescriptorWgl;
  const factory GpuDeviceDescriptor.egl(EglContextDescriptor value) =
      GpuDeviceDescriptorEgl;
  const factory GpuDeviceDescriptor.webGl(WebGlContextDescriptor value) =
      GpuDeviceDescriptorWebGl;
  const factory GpuDeviceDescriptor.webGpu(WebGpuDeviceDescriptor value) =
      GpuDeviceDescriptorWebGpu;
}

final class GpuDeviceDescriptorVulkan extends GpuDeviceDescriptor {
  const GpuDeviceDescriptorVulkan(this.value) : super._();
  final VulkanDeviceDescriptor value;
  @override
  bool operator ==(Object other) =>
      other is GpuDeviceDescriptorVulkan && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GpuDeviceDescriptorMetal extends GpuDeviceDescriptor {
  const GpuDeviceDescriptorMetal(this.value) : super._();
  final MetalDeviceDescriptor value;
  @override
  bool operator ==(Object other) =>
      other is GpuDeviceDescriptorMetal && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GpuDeviceDescriptorD3d12 extends GpuDeviceDescriptor {
  const GpuDeviceDescriptorD3d12(this.value) : super._();
  final D3d12DeviceDescriptor value;
  @override
  bool operator ==(Object other) =>
      other is GpuDeviceDescriptorD3d12 && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GpuDeviceDescriptorWgl extends GpuDeviceDescriptor {
  const GpuDeviceDescriptorWgl(this.value) : super._();
  final WglContextDescriptor value;
  @override
  bool operator ==(Object other) =>
      other is GpuDeviceDescriptorWgl && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GpuDeviceDescriptorEgl extends GpuDeviceDescriptor {
  const GpuDeviceDescriptorEgl(this.value) : super._();
  final EglContextDescriptor value;
  @override
  bool operator ==(Object other) =>
      other is GpuDeviceDescriptorEgl && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GpuDeviceDescriptorWebGl extends GpuDeviceDescriptor {
  const GpuDeviceDescriptorWebGl(this.value) : super._();
  final WebGlContextDescriptor value;
  @override
  bool operator ==(Object other) =>
      other is GpuDeviceDescriptorWebGl && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GpuDeviceDescriptorWebGpu extends GpuDeviceDescriptor {
  const GpuDeviceDescriptorWebGpu(this.value) : super._();
  final WebGpuDeviceDescriptor value;
  @override
  bool operator ==(Object other) =>
      other is GpuDeviceDescriptorWebGpu && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

/// Android hardware buffer export settings for
/// `GpuDeviceHandle.gpuTextureCreate()`.
///
/// See `mln_gpu_texture_android_hardware_buffer_export` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
final class GpuTextureAndroidHardwareBufferExport extends _Value {
  const GpuTextureAndroidHardwareBufferExport({this.usage = 0});

  /// Extra `AHARDWAREBUFFER_USAGE_*` bits requested alongside GPU-sampled.
  final int usage;

  /// A copy of this value with the given members replaced.
  GpuTextureAndroidHardwareBufferExport copyWith({int? usage}) =>
      GpuTextureAndroidHardwareBufferExport(usage: usage ?? this.usage);

  @override
  List<Object?> get _members => [usage];
  @override
  String toString() =>
      _describe('GpuTextureAndroidHardwareBufferExport', const ['usage']);
}

/// A DRM format and modifier that you can import.
///
/// See `mln_dma_buf_format` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class DmaBufFormat extends _Value {
  const DmaBufFormat({this.fourcc = 0, this.modifier = 0});

  /// A DRM fourcc code, such as DRM_FORMAT_ABGR8888.
  final int fourcc;

  /// A DRM format modifier, such as DRM_FORMAT_MOD_LINEAR.
  final int modifier;

  /// A copy of this value with the given members replaced.
  DmaBufFormat copyWith({int? fourcc, int? modifier}) => DmaBufFormat(
    fourcc: fourcc ?? this.fourcc,
    modifier: modifier ?? this.modifier,
  );

  @override
  List<Object?> get _members => [fourcc, modifier];
  @override
  String toString() => _describe('DmaBufFormat', const ['fourcc', 'modifier']);
}

/// Linux/FreeBSD DMA-BUF export settings for
/// `GpuDeviceHandle.gpuTextureCreate()`.
///
/// See `mln_gpu_texture_dma_buf_export` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
final class GpuTextureDmaBufExport extends _Value {
  GpuTextureDmaBufExport({List<DmaBufFormat> formats = const []})
    : formats = List.unmodifiable(formats);

  /// Acceptable RGBA8 (`DRM_FORMAT_ABGR8888`) dmabuf modifiers, or empty to let
  /// the library pick a linear RGBA8 modifier.
  final List<DmaBufFormat> formats;

  /// A copy of this value with the given members replaced.
  GpuTextureDmaBufExport copyWith({List<DmaBufFormat>? formats}) =>
      GpuTextureDmaBufExport(formats: formats ?? this.formats);

  @override
  List<Object?> get _members => [formats];
  @override
  String toString() => _describe('GpuTextureDmaBufExport', const ['formats']);
}

/// Cross-API sharing configuration for `GpuDeviceHandle.gpuTextureCreate()`.
///
/// See `mln_gpu_texture_export` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
sealed class GpuTextureExport {
  const GpuTextureExport._();
  const factory GpuTextureExport.androidHardwareBuffer(
    GpuTextureAndroidHardwareBufferExport value,
  ) = GpuTextureExportAndroidHardwareBuffer;
  const factory GpuTextureExport.dmaBuf(GpuTextureDmaBufExport value) =
      GpuTextureExportDmaBuf;
  const factory GpuTextureExport.none() = GpuTextureExportNone;
  const factory GpuTextureExport.ioSurface() = GpuTextureExportIoSurface;
  const factory GpuTextureExport.opaqueFd() = GpuTextureExportOpaqueFd;
  const factory GpuTextureExport.dxgiSharedHandle() =
      GpuTextureExportDxgiSharedHandle;
}

final class GpuTextureExportAndroidHardwareBuffer extends GpuTextureExport {
  const GpuTextureExportAndroidHardwareBuffer(this.value) : super._();
  final GpuTextureAndroidHardwareBufferExport value;
  @override
  bool operator ==(Object other) =>
      other is GpuTextureExportAndroidHardwareBuffer && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GpuTextureExportDmaBuf extends GpuTextureExport {
  const GpuTextureExportDmaBuf(this.value) : super._();
  final GpuTextureDmaBufExport value;
  @override
  bool operator ==(Object other) =>
      other is GpuTextureExportDmaBuf && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GpuTextureExportNone extends GpuTextureExport {
  const GpuTextureExportNone() : super._();
  @override
  bool operator ==(Object other) => other is GpuTextureExportNone;
  @override
  int get hashCode => (GpuTextureExportNone).hashCode;
}

final class GpuTextureExportIoSurface extends GpuTextureExport {
  const GpuTextureExportIoSurface() : super._();
  @override
  bool operator ==(Object other) => other is GpuTextureExportIoSurface;
  @override
  int get hashCode => (GpuTextureExportIoSurface).hashCode;
}

final class GpuTextureExportOpaqueFd extends GpuTextureExport {
  const GpuTextureExportOpaqueFd() : super._();
  @override
  bool operator ==(Object other) => other is GpuTextureExportOpaqueFd;
  @override
  int get hashCode => (GpuTextureExportOpaqueFd).hashCode;
}

final class GpuTextureExportDxgiSharedHandle extends GpuTextureExport {
  const GpuTextureExportDxgiSharedHandle() : super._();
  @override
  bool operator ==(Object other) => other is GpuTextureExportDxgiSharedHandle;
  @override
  int get hashCode => (GpuTextureExportDxgiSharedHandle).hashCode;
}

/// Options for `GpuDeviceHandle.gpuTextureCreate()`.
///
/// See `mln_gpu_texture_options` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
final class GpuTextureOptions extends _Value {
  const GpuTextureOptions({this.exportMode});

  /// Cross-API sharing mode, defaulting to `GpuTextureExportNone` when omitted.
  final GpuTextureExport? exportMode;

  /// A copy of this value with the given members replaced.
  GpuTextureOptions copyWith({GpuTextureExport? exportMode}) =>
      GpuTextureOptions(exportMode: exportMode ?? this.exportMode);

  @override
  List<Object?> get _members => [exportMode];
  @override
  String toString() => _describe('GpuTextureOptions', const ['exportMode']);
}

/// A Metal `MTLTexture` backing an `GpuTextureHandle`.
///
/// See `mln_metal_gpu_texture` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
final class MetalGpuTexture extends _Value {
  const MetalGpuTexture({this.texture = NativePointer.nullPointer});

  /// The `MTLTexture` (`MTLPixelFormatRGBA8Unorm`).
  final NativePointer texture;

  @override
  List<Object?> get _members => [texture];
  @override
  String toString() => _describe('MetalGpuTexture', const ['texture']);
}

/// A Vulkan `VkImage` backing an `GpuTextureHandle`.
///
/// See `mln_vulkan_gpu_texture` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
final class VulkanGpuTexture extends _Value {
  const VulkanGpuTexture({
    this.image = 0,
    this.imageView = 0,
    this.format = 0,
    this.initialLayout = 0,
  });
  final int image;
  final int imageView;

  /// The `VkFormat` (`VK_FORMAT_R8G8B8A8_UNORM`).
  final int format;

  /// The image's layout immediately after creation
  /// (`VK_IMAGE_LAYOUT_UNDEFINED`).
  final int initialLayout;

  @override
  List<Object?> get _members => [image, imageView, format, initialLayout];
  @override
  String toString() => _describe('VulkanGpuTexture', const [
    'image',
    'imageView',
    'format',
    'initialLayout',
  ]);
}

/// A D3D12 `ID3D12Resource` backing an `GpuTextureHandle`.
///
/// See `mln_d3d12_gpu_texture` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
final class D3d12GpuTexture extends _Value {
  const D3d12GpuTexture({
    this.resource = NativePointer.nullPointer,
    this.format = 0,
    this.initialState = 0,
  });

  /// The `ID3D12Resource` (`DXGI_FORMAT_R8G8B8A8_UNORM`).
  final NativePointer resource;

  /// The `DXGI_FORMAT` (`DXGI_FORMAT_R8G8B8A8_UNORM`).
  final int format;

  /// The `D3D12_RESOURCE_STATES` at creation (`D3D12_RESOURCE_STATE_COMMON`).
  final int initialState;

  @override
  List<Object?> get _members => [resource, format, initialState];
  @override
  String toString() => _describe('D3d12GpuTexture', const [
    'resource',
    'format',
    'initialState',
  ]);
}

/// An OpenGL `GL_TEXTURE_2D` name backing an `GpuTextureHandle`.
///
/// See `mln_open_gl_gpu_texture` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
final class OpenGlGpuTexture extends _Value {
  const OpenGlGpuTexture({this.texture = 0});
  final int texture;

  @override
  List<Object?> get _members => [texture];
  @override
  String toString() => _describe('OpenGlGpuTexture', const ['texture']);
}

/// A browser `WebGLTexture` backing an `GpuTextureHandle`.
///
/// See `mln_web_gl_gpu_texture` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
final class WebGlGpuTexture extends _Value {
  const WebGlGpuTexture({this.texture = 0});
  final int texture;

  @override
  List<Object?> get _members => [texture];
  @override
  String toString() => _describe('WebGlGpuTexture', const ['texture']);
}

/// A browser WebGPU `GPUTexture` backing an `GpuTextureHandle`.
///
/// See `mln_web_gpu_gpu_texture` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
final class WebGpuGpuTexture extends _Value {
  const WebGpuGpuTexture({this.texture = 0});
  final int texture;

  @override
  List<Object?> get _members => [texture];
  @override
  String toString() => _describe('WebGpuGpuTexture', const ['texture']);
}

/// An opaque file descriptor backing an exported `GpuTextureHandle`.
///
/// See `mln_opaque_fd_gpu_texture` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
final class OpaqueFdGpuTexture extends _Value {
  const OpaqueFdGpuTexture({
    this.fd = 0,
    this.allocationSize = 0,
    this.dedicated = false,
    this.format = 0,
  });
  final int fd;
  final int allocationSize;
  final bool dedicated;

  /// The image's `VkFormat` (`VK_FORMAT_R8G8B8A8_UNORM`).
  final int format;

  @override
  List<Object?> get _members => [fd, allocationSize, dedicated, format];
  @override
  String toString() => _describe('OpaqueFdGpuTexture', const [
    'fd',
    'allocationSize',
    'dedicated',
    'format',
  ]);
}

/// Native or exported backing of an `GpuTextureHandle`, from
/// `GpuTextureHandle.withInfo()`.
///
/// See `mln_gpu_texture_info` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
sealed class GpuTextureInfo {
  const GpuTextureInfo._();
  const factory GpuTextureInfo.metal(MetalGpuTexture value) =
      GpuTextureInfoMetal;
  const factory GpuTextureInfo.vulkan(VulkanGpuTexture value) =
      GpuTextureInfoVulkan;
  const factory GpuTextureInfo.d3d12(D3d12GpuTexture value) =
      GpuTextureInfoD3d12;
  const factory GpuTextureInfo.openGl(OpenGlGpuTexture value) =
      GpuTextureInfoOpenGl;
  const factory GpuTextureInfo.webGl(WebGlGpuTexture value) =
      GpuTextureInfoWebGl;
  const factory GpuTextureInfo.webGpu(WebGpuGpuTexture value) =
      GpuTextureInfoWebGpu;
  const factory GpuTextureInfo.ioSurface(IoSurfaceFrame value) =
      GpuTextureInfoIoSurface;
  const factory GpuTextureInfo.androidHardwareBuffer(
    AndroidHardwareBufferFrame value,
  ) = GpuTextureInfoAndroidHardwareBuffer;
  const factory GpuTextureInfo.dmaBuf(DmaBufFrame value) = GpuTextureInfoDmaBuf;
  const factory GpuTextureInfo.opaqueFd(OpaqueFdGpuTexture value) =
      GpuTextureInfoOpaqueFd;
  const factory GpuTextureInfo.dxgiSharedTexture(DxgiSharedTextureFrame value) =
      GpuTextureInfoDxgiSharedTexture;
}

final class GpuTextureInfoMetal extends GpuTextureInfo {
  const GpuTextureInfoMetal(this.value) : super._();
  final MetalGpuTexture value;
  @override
  bool operator ==(Object other) =>
      other is GpuTextureInfoMetal && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GpuTextureInfoVulkan extends GpuTextureInfo {
  const GpuTextureInfoVulkan(this.value) : super._();
  final VulkanGpuTexture value;
  @override
  bool operator ==(Object other) =>
      other is GpuTextureInfoVulkan && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GpuTextureInfoD3d12 extends GpuTextureInfo {
  const GpuTextureInfoD3d12(this.value) : super._();
  final D3d12GpuTexture value;
  @override
  bool operator ==(Object other) =>
      other is GpuTextureInfoD3d12 && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GpuTextureInfoOpenGl extends GpuTextureInfo {
  const GpuTextureInfoOpenGl(this.value) : super._();
  final OpenGlGpuTexture value;
  @override
  bool operator ==(Object other) =>
      other is GpuTextureInfoOpenGl && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GpuTextureInfoWebGl extends GpuTextureInfo {
  const GpuTextureInfoWebGl(this.value) : super._();
  final WebGlGpuTexture value;
  @override
  bool operator ==(Object other) =>
      other is GpuTextureInfoWebGl && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GpuTextureInfoWebGpu extends GpuTextureInfo {
  const GpuTextureInfoWebGpu(this.value) : super._();
  final WebGpuGpuTexture value;
  @override
  bool operator ==(Object other) =>
      other is GpuTextureInfoWebGpu && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GpuTextureInfoIoSurface extends GpuTextureInfo {
  const GpuTextureInfoIoSurface(this.value) : super._();
  final IoSurfaceFrame value;
  @override
  bool operator ==(Object other) =>
      other is GpuTextureInfoIoSurface && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GpuTextureInfoAndroidHardwareBuffer extends GpuTextureInfo {
  const GpuTextureInfoAndroidHardwareBuffer(this.value) : super._();
  final AndroidHardwareBufferFrame value;
  @override
  bool operator ==(Object other) =>
      other is GpuTextureInfoAndroidHardwareBuffer && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GpuTextureInfoDmaBuf extends GpuTextureInfo {
  const GpuTextureInfoDmaBuf(this.value) : super._();
  final DmaBufFrame value;
  @override
  bool operator ==(Object other) =>
      other is GpuTextureInfoDmaBuf && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GpuTextureInfoOpaqueFd extends GpuTextureInfo {
  const GpuTextureInfoOpaqueFd(this.value) : super._();
  final OpaqueFdGpuTexture value;
  @override
  bool operator ==(Object other) =>
      other is GpuTextureInfoOpaqueFd && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GpuTextureInfoDxgiSharedTexture extends GpuTextureInfo {
  const GpuTextureInfoDxgiSharedTexture(this.value) : super._();
  final DxgiSharedTextureFrame value;
  @override
  bool operator ==(Object other) =>
      other is GpuTextureInfoDxgiSharedTexture && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class GpuTextureInfoUnknown extends GpuTextureInfo {
  GpuTextureInfoUnknown(this.tag, Uint8List rawRecord)
    : rawRecord = Uint8List.fromList(rawRecord).asUnmodifiableView(),
      super._();
  final int tag;
  final Uint8List rawRecord;
}

/// What this build of the library renders with.
///
/// See `mln_library_capabilities` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
final class LibraryCapabilities extends _Value {
  const LibraryCapabilities({
    this.renderBackends = RenderBackendFlag.none,
    this.openGlContextProviders = OpenGlContextProviderFlag.none,
  });

  /// The render backends that this build draws with.
  final RenderBackendFlag renderBackends;

  /// The OpenGL context platforms that this build's OpenGL devices use.
  final OpenGlContextProviderFlag openGlContextProviders;

  @override
  List<Object?> get _members => [renderBackends, openGlContextProviders];
  @override
  String toString() => _describe('LibraryCapabilities', const [
    'renderBackends',
    'openGlContextProviders',
  ]);
}

/// Receives a log message.
///
/// The callback runs asynchronously in the isolate and zone that registered it,
/// after native queues the call.
///
/// See `mln_log_callback` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html).
typedef LogCallback =
    void Function(
      LogSeverity severity,
      LogEvent event,
      int code,
      String message,
    );

/// A log callback, for `setLogCallback()`.
///
/// The callback runs asynchronously in the isolate and zone that registered it,
/// after native queues the call.
///
/// See `mln_log_handler` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html).
final class LogHandler {
  const LogHandler({
    required this.callback,
    this.platformSeverities = LogSeverityFlag.none,
  });
  final LogCallback callback;

  /// The severities that also go to the platform's log, as they do without a
  /// callback. 0 sends none. A message of these severities goes to the
  /// platform's log even when the handler's queue can't accept it.
  final LogSeverityFlag platformSeverities;
}

/// The outcome of `MapHandle.abandonTarget()`.
///
/// See `mln_render_abandon_result` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class RenderAbandonResult extends _Value {
  const RenderAbandonResult({
    this.disposition = const RenderAbandonDisposition.fromRawValue(0),
    this.quarantinedResourceCount = 0,
  });
  final RenderAbandonDisposition disposition;
  final int quarantinedResourceCount;

  @override
  List<Object?> get _members => [disposition, quarantinedResourceCount];
  @override
  String toString() => _describe('RenderAbandonResult', const [
    'disposition',
    'quarantinedResourceCount',
  ]);
}

/// A timing curve from (0, 0) to (1, 1), with the control points (`x1`, `y1`)
/// and (`x2`, `y2`).
///
/// `x1` and `x2` are between 0 and 1.
///
/// See `mln_unit_bezier` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class UnitBezier extends _Value {
  const UnitBezier({this.x1 = 0, this.y1 = 0, this.x2 = 0, this.y2 = 0});
  final double x1;
  final double y1;
  final double x2;
  final double y2;

  /// A copy of this value with the given members replaced.
  UnitBezier copyWith({double? x1, double? y1, double? x2, double? y2}) =>
      UnitBezier(
        x1: x1 ?? this.x1,
        y1: y1 ?? this.y1,
        x2: x2 ?? this.x2,
        y2: y2 ?? this.y2,
      );

  @override
  List<Object?> get _members => [x1, y1, x2, y2];
  @override
  String toString() => _describe('UnitBezier', const ['x1', 'y1', 'x2', 'y2']);
}

/// The end of a camera change.
///
/// See `mln_camera_transition_end` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class CameraTransitionEnd extends _Value {
  const CameraTransitionEnd({
    this.outcome = const CameraTransitionOutcome.fromRawValue(0),
    this.generation = 0,
  });
  final CameraTransitionOutcome outcome;

  /// The generation of the first map snapshot that shows where the change left
  /// the camera, or 0 when the map closed first.
  final int generation;

  @override
  List<Object?> get _members => [outcome, generation];
  @override
  String toString() =>
      _describe('CameraTransitionEnd', const ['outcome', 'generation']);
}

/// Receives the end of a camera change.
///
/// See `mln_camera_transition_end_callback` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
typedef CameraTransitionEndCallback = void Function(CameraTransitionEnd end);

/// A callback for the end of a camera change, for `AnimationOptions`.
///
/// The callback runs once for each camera command, after every part of the
/// change that the command started has ended.
///
/// See `mln_camera_transition_handler` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class CameraTransitionHandler {
  const CameraTransitionHandler({this.callback});
  final CameraTransitionEndCallback? callback;
}

/// How a camera change animates.
///
/// See `mln_animation_options` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class AnimationOptions extends _Value {
  const AnimationOptions({
    this.durationMs,
    this.velocity,
    this.minZoom,
    this.maxDurationMs,
    this.easing,
    this.transitionId,
    this.endHandler = const CameraTransitionHandler(),
  });
  final double? durationMs;

  /// The average speed of a fly animation, in screens per second. `duration_ms`
  /// overrides it.
  final double? velocity;

  /// The zoom level at the peak of a fly animation.
  final double? minZoom;

  /// The longest a fly animation may take. A fly animation whose duration, set
  /// or derived from `velocity`, is longer moves the camera at once instead,
  /// and so does one too slow for the library to time, without this field.
  /// Other animations ignore it.
  final double? maxDurationMs;
  final UnitBezier? easing;

  /// An ID that `MapHandle.cancelCameraTransitions()` cancels the change by.
  /// Several changes can share one.
  final int? transitionId;
  final CameraTransitionHandler endHandler;

  /// A copy of this value with the given members replaced.
  AnimationOptions copyWith({
    double? durationMs,
    double? velocity,
    double? minZoom,
    double? maxDurationMs,
    UnitBezier? easing,
    int? transitionId,
    CameraTransitionHandler? endHandler,
  }) => AnimationOptions(
    durationMs: durationMs ?? this.durationMs,
    velocity: velocity ?? this.velocity,
    minZoom: minZoom ?? this.minZoom,
    maxDurationMs: maxDurationMs ?? this.maxDurationMs,
    easing: easing ?? this.easing,
    transitionId: transitionId ?? this.transitionId,
    endHandler: endHandler ?? this.endHandler,
  );

  @override
  List<Object?> get _members => [
    durationMs,
    velocity,
    minZoom,
    maxDurationMs,
    easing,
    transitionId,
    endHandler,
  ];
  @override
  String toString() => _describe('AnimationOptions', const [
    'durationMs',
    'velocity',
    'minZoom',
    'maxDurationMs',
    'easing',
    'transitionId',
    'endHandler',
  ]);
}

/// A change to the camera from where it is now.
///
/// See `mln_camera_delta` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class CameraDelta extends _Value {
  const CameraDelta({
    this.offset,
    this.scale,
    this.bearing,
    this.pitch,
    this.anchor,
    this.animation = const AnimationOptions(),
  });

  /// Moves the map's content this far on the screen, as a drag does.
  final ScreenPoint? offset;

  /// Multiplies the map's scale. 2 zooms in by one level.
  final double? scale;

  /// Degrees to add to the bearing.
  final double? bearing;

  /// Degrees to add to the pitch.
  final double? pitch;

  /// The screen point that `scale`, `bearing`, and `pitch` keep in place. It
  /// needs one of them, and it combines with `offset` only in a delta without a
  /// duration.
  final ScreenPoint? anchor;
  final AnimationOptions animation;

  /// A copy of this value with the given members replaced.
  CameraDelta copyWith({
    ScreenPoint? offset,
    double? scale,
    double? bearing,
    double? pitch,
    ScreenPoint? anchor,
    AnimationOptions? animation,
  }) => CameraDelta(
    offset: offset ?? this.offset,
    scale: scale ?? this.scale,
    bearing: bearing ?? this.bearing,
    pitch: pitch ?? this.pitch,
    anchor: anchor ?? this.anchor,
    animation: animation ?? this.animation,
  );

  @override
  List<Object?> get _members => [
    offset,
    scale,
    bearing,
    pitch,
    anchor,
    animation,
  ];
  @override
  String toString() => _describe('CameraDelta', const [
    'offset',
    'scale',
    'bearing',
    'pitch',
    'anchor',
    'animation',
  ]);
}

/// A size in logical pixels, which the map's scale factor turns into pixels.
///
/// See `mln_logical_size` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class LogicalSize extends _Value {
  const LogicalSize({this.width = 0, this.height = 0});
  final int width;
  final int height;

  /// A copy of this value with the given members replaced.
  LogicalSize copyWith({int? width, int? height}) =>
      LogicalSize(width: width ?? this.width, height: height ?? this.height);

  @override
  List<Object?> get _members => [width, height];
  @override
  String toString() => _describe('LogicalSize', const ['width', 'height']);
}

/// An image that the session allocates, renders at the map's scale factor, and
/// reads back with `MapHandle.readTexture()`.
///
/// See `mln_offscreen_target` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class OffscreenTarget extends _Value {
  const OffscreenTarget({required this.logicalSize});
  final LogicalSize logicalSize;

  /// A copy of this value with the given members replaced.
  OffscreenTarget copyWith({LogicalSize? logicalSize}) =>
      OffscreenTarget(logicalSize: logicalSize ?? this.logicalSize);

  @override
  List<Object?> get _members => [logicalSize];
  @override
  String toString() => _describe('OffscreenTarget', const ['logicalSize']);
}

/// A `CAMetalLayer` to present to.
///
/// The session sets the layer's device, pixel format, and drawable size.
///
/// See `mln_metal_layer_target` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class MetalLayerTarget extends _Value {
  const MetalLayerTarget({required this.logicalSize, required this.layer});
  final LogicalSize logicalSize;

  /// Your `CAMetalLayer*`.
  final NativePointer layer;

  /// A copy of this value with the given members replaced.
  MetalLayerTarget copyWith({LogicalSize? logicalSize, NativePointer? layer}) =>
      MetalLayerTarget(
        logicalSize: logicalSize ?? this.logicalSize,
        layer: layer ?? this.layer,
      );

  @override
  List<Object?> get _members => [logicalSize, layer];
  @override
  String toString() =>
      _describe('MetalLayerTarget', const ['logicalSize', 'layer']);
}

/// A Win32 window to present to.
///
/// On an OpenGL device, the session sets the window's pixel format, so don't
/// set one yourself. While the window is minimized, frame demands finish with
/// `RenderResult.targetNotReady`.
///
/// See `mln_win32_window_target` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class Win32WindowTarget extends _Value {
  const Win32WindowTarget({required this.logicalSize, required this.window});
  final LogicalSize logicalSize;

  /// Your `HWND`.
  final NativePointer window;

  /// A copy of this value with the given members replaced.
  Win32WindowTarget copyWith({
    LogicalSize? logicalSize,
    NativePointer? window,
  }) => Win32WindowTarget(
    logicalSize: logicalSize ?? this.logicalSize,
    window: window ?? this.window,
  );

  @override
  List<Object?> get _members => [logicalSize, window];
  @override
  String toString() =>
      _describe('Win32WindowTarget', const ['logicalSize', 'window']);
}

/// An X11 window to present to, through Xlib.
///
/// Keep the display connected until the session's detach completes.
///
/// See `mln_xlib_window_target` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class XlibWindowTarget extends _Value {
  const XlibWindowTarget({
    required this.logicalSize,
    required this.display,
    required this.window,
  });
  final LogicalSize logicalSize;

  /// Your `Display*`.
  final NativePointer display;

  /// Your `Window`, on `display`.
  final int window;

  /// A copy of this value with the given members replaced.
  XlibWindowTarget copyWith({
    LogicalSize? logicalSize,
    NativePointer? display,
    int? window,
  }) => XlibWindowTarget(
    logicalSize: logicalSize ?? this.logicalSize,
    display: display ?? this.display,
    window: window ?? this.window,
  );

  @override
  List<Object?> get _members => [logicalSize, display, window];
  @override
  String toString() =>
      _describe('XlibWindowTarget', const ['logicalSize', 'display', 'window']);
}

/// A Wayland surface to present to.
///
/// Keep the display connected until the session's detach completes. On an
/// OpenGL device, if you also use EGL on the display, initialize it before you
/// attach.
///
/// See `mln_wayland_surface_target` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class WaylandSurfaceTarget extends _Value {
  const WaylandSurfaceTarget({
    required this.logicalSize,
    required this.display,
    required this.surface,
  });
  final LogicalSize logicalSize;

  /// Your `wl_display*`.
  final NativePointer display;

  /// Your `wl_surface*`, on `display`.
  final NativePointer surface;

  /// A copy of this value with the given members replaced.
  WaylandSurfaceTarget copyWith({
    LogicalSize? logicalSize,
    NativePointer? display,
    NativePointer? surface,
  }) => WaylandSurfaceTarget(
    logicalSize: logicalSize ?? this.logicalSize,
    display: display ?? this.display,
    surface: surface ?? this.surface,
  );

  @override
  List<Object?> get _members => [logicalSize, display, surface];
  @override
  String toString() => _describe('WaylandSurfaceTarget', const [
    'logicalSize',
    'display',
    'surface',
  ]);
}

/// An Android window to present to.
///
/// The session takes its own reference to the window, so you can release yours
/// once the call returns. When the platform destroys the window, such as in
/// `SurfaceHolder.Callback.surfaceDestroyed`, release the target with
/// `MapHandle.releaseTarget()`, or give the map another window with
/// `MapHandle.setTarget()`, without waiting for that to complete. A frame to
/// the destroyed window finishes with `RenderResult.targetNotReady`, or with
/// `RenderResult.rendered` if the window went away while the frame was
/// presenting.
///
/// See `mln_android_window_target` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class AndroidWindowTarget extends _Value {
  const AndroidWindowTarget({required this.logicalSize, required this.window});
  final LogicalSize logicalSize;

  /// Your `ANativeWindow*`.
  final NativePointer window;

  /// A copy of this value with the given members replaced.
  AndroidWindowTarget copyWith({
    LogicalSize? logicalSize,
    NativePointer? window,
  }) => AndroidWindowTarget(
    logicalSize: logicalSize ?? this.logicalSize,
    window: window ?? this.window,
  );

  @override
  List<Object?> get _members => [logicalSize, window];
  @override
  String toString() =>
      _describe('AndroidWindowTarget', const ['logicalSize', 'window']);
}

/// An OpenHarmony window to present to.
///
/// The session takes its own reference to the window, so you can release yours
/// once the call returns. When the platform destroys the window, such as in an
/// `XComponent`'s `onSurfaceDestroyed` callback, release the target or give the
/// session another window without waiting, as for an Android window.
///
/// See `mln_ohos_window_target` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class OhosWindowTarget extends _Value {
  const OhosWindowTarget({required this.logicalSize, required this.window});
  final LogicalSize logicalSize;

  /// Your `OHNativeWindow*`.
  final NativePointer window;

  /// A copy of this value with the given members replaced.
  OhosWindowTarget copyWith({
    LogicalSize? logicalSize,
    NativePointer? window,
  }) => OhosWindowTarget(
    logicalSize: logicalSize ?? this.logicalSize,
    window: window ?? this.window,
  );

  @override
  List<Object?> get _members => [logicalSize, window];
  @override
  String toString() =>
      _describe('OhosWindowTarget', const ['logicalSize', 'window']);
}

/// Your Vulkan surface to present to.
///
/// Make it with the instance of the Vulkan device that you attach on. The
/// device's queue family must support presenting to the surface. The session
/// creates the swapchain, and destroys it but not the surface.
///
/// See `mln_vulkan_surface_target` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class VulkanSurfaceTarget extends _Value {
  const VulkanSurfaceTarget({required this.logicalSize, required this.surface});
  final LogicalSize logicalSize;

  /// Your `VkSurfaceKHR`.
  final int surface;

  /// A copy of this value with the given members replaced.
  VulkanSurfaceTarget copyWith({LogicalSize? logicalSize, int? surface}) =>
      VulkanSurfaceTarget(
        logicalSize: logicalSize ?? this.logicalSize,
        surface: surface ?? this.surface,
      );

  @override
  List<Object?> get _members => [logicalSize, surface];
  @override
  String toString() =>
      _describe('VulkanSurfaceTarget', const ['logicalSize', 'surface']);
}

/// Your OpenGL surface to present to, with the context that
/// `GpuDeviceHandle.wrap()` wrapped.
///
/// The session makes its context current on the surface for each frame, and
/// swaps the surface's buffers to present.
///
/// See `mln_open_gl_surface_target` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class OpenGlSurfaceTarget extends _Value {
  const OpenGlSurfaceTarget({required this.logicalSize, required this.surface});
  final LogicalSize logicalSize;

  /// Your `EGLSurface` on the context's display, with its config, or your `HDC`
  /// with the context's pixel format.
  final NativePointer surface;

  /// A copy of this value with the given members replaced.
  OpenGlSurfaceTarget copyWith({
    LogicalSize? logicalSize,
    NativePointer? surface,
  }) => OpenGlSurfaceTarget(
    logicalSize: logicalSize ?? this.logicalSize,
    surface: surface ?? this.surface,
  );

  @override
  List<Object?> get _members => [logicalSize, surface];
  @override
  String toString() =>
      _describe('OpenGlSurfaceTarget', const ['logicalSize', 'surface']);
}

/// A ring of your Metal textures to render into, on the Metal device that you
/// attach on.
///
/// `physical_width` and `physical_height` give the textures' size in pixels,
/// which is usually `logical_size` times the map's scale factor. The textures
/// must all have that size, the device's `MTLDevice`, one pixel format, one
/// sample, and `MTLTextureUsageRenderTarget`. The ring holds up to
/// `textureRingMaxDepth` distinct textures.
///
/// Give the ring `depth_textures` to draw into each frame depth-tested against
/// the map, as `FrameTransform` says: one for each of `textures`, at the same
/// index, or none. Each frame clears the one at its slot, renders the map's
/// depth and stencil into it, and stores them. They must have the size of
/// `textures`, one pixel format of `GpuDeviceCapabilities.depthStencilFormats`,
/// one sample, `MTLTextureUsageRenderTarget`, and a storage mode other than
/// `MTLStorageModeMemoryless`.
///
/// See `mln_metal_borrowed_textures_target` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class MetalBorrowedTexturesTarget extends _Value {
  MetalBorrowedTexturesTarget({
    required this.logicalSize,
    required this.physicalWidth,
    required this.physicalHeight,
    required List<NativePointer> textures,
    List<NativePointer> depthTextures = const [],
  }) : textures = List.unmodifiable(textures),
       depthTextures = List.unmodifiable(depthTextures);
  final LogicalSize logicalSize;
  final int physicalWidth;
  final int physicalHeight;

  /// Your `MTLTexture`s.
  final List<NativePointer> textures;

  /// Your `MTLTexture`s of depth and stencil.
  final List<NativePointer> depthTextures;

  /// A copy of this value with the given members replaced.
  MetalBorrowedTexturesTarget copyWith({
    LogicalSize? logicalSize,
    int? physicalWidth,
    int? physicalHeight,
    List<NativePointer>? textures,
    List<NativePointer>? depthTextures,
  }) => MetalBorrowedTexturesTarget(
    logicalSize: logicalSize ?? this.logicalSize,
    physicalWidth: physicalWidth ?? this.physicalWidth,
    physicalHeight: physicalHeight ?? this.physicalHeight,
    textures: textures ?? this.textures,
    depthTextures: depthTextures ?? this.depthTextures,
  );

  @override
  List<Object?> get _members => [
    logicalSize,
    physicalWidth,
    physicalHeight,
    textures,
    depthTextures,
  ];
  @override
  String toString() => _describe('MetalBorrowedTexturesTarget', const [
    'logicalSize',
    'physicalWidth',
    'physicalHeight',
    'textures',
    'depthTextures',
  ]);
}

/// A Vulkan image of a borrowed ring.
///
/// See `mln_vulkan_borrowed_texture` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class VulkanBorrowedTexture extends _Value {
  const VulkanBorrowedTexture({required this.image, required this.imageView});

  /// Your `VkImage`.
  final int image;

  /// A 2D `VkImageView` of `image` with one mip level and one layer.
  final int imageView;

  /// A copy of this value with the given members replaced.
  VulkanBorrowedTexture copyWith({int? image, int? imageView}) =>
      VulkanBorrowedTexture(
        image: image ?? this.image,
        imageView: imageView ?? this.imageView,
      );

  @override
  List<Object?> get _members => [image, imageView];
  @override
  String toString() =>
      _describe('VulkanBorrowedTexture', const ['image', 'imageView']);
}

/// A ring of your Vulkan images to render into, on the Vulkan device that you
/// attach on.
///
/// `physical_width` and `physical_height` give the images' size in pixels,
/// which is usually `logical_size` times the map's scale factor. Each image
/// must have that size, `format`, and `VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT`,
/// and belong to the device's `VkDevice`. The ring holds up to
/// `textureRingMaxDepth` distinct images.
///
/// Give the ring `depth_textures` to draw into each frame depth-tested against
/// the map, as `FrameTransform` says: one for each of `textures`, at the same
/// index, or none. Each frame clears the one at its slot, renders the map's
/// depth and stencil into it, stores them, and leaves it in
/// `depth_final_layout`, with `owner` as for the color image. They must have
/// the size of `textures`, `depth_format`, one sample, and
/// `VK_IMAGE_USAGE_DEPTH_STENCIL_ATTACHMENT_BIT`, and their views both the
/// depth and the stencil aspect.
///
/// See `mln_vulkan_borrowed_textures_target` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class VulkanBorrowedTexturesTarget extends _Value {
  VulkanBorrowedTexturesTarget({
    required this.logicalSize,
    required this.physicalWidth,
    required this.physicalHeight,
    required List<VulkanBorrowedTexture> textures,
    required this.format,
    required this.finalLayout,
    this.owner = const VulkanImageOwner.fromRawValue(0),
    List<VulkanBorrowedTexture> depthTextures = const [],
    this.depthFormat = 0,
    this.depthFinalLayout = 0,
  }) : textures = List.unmodifiable(textures),
       depthTextures = List.unmodifiable(depthTextures);
  final LogicalSize logicalSize;
  final int physicalWidth;
  final int physicalHeight;
  final List<VulkanBorrowedTexture> textures;

  /// The images' `VkFormat`.
  final int format;

  /// The `VkImageLayout` that each frame leaves its image in.
  final int finalLayout;
  final VulkanImageOwner owner;
  final List<VulkanBorrowedTexture> depthTextures;

  /// The depth images' `VkFormat`, of
  /// `GpuDeviceCapabilities.depthStencilFormats`.
  final int depthFormat;

  /// The `VkImageLayout` that each frame leaves its depth image in.
  final int depthFinalLayout;

  /// A copy of this value with the given members replaced.
  VulkanBorrowedTexturesTarget copyWith({
    LogicalSize? logicalSize,
    int? physicalWidth,
    int? physicalHeight,
    List<VulkanBorrowedTexture>? textures,
    int? format,
    int? finalLayout,
    VulkanImageOwner? owner,
    List<VulkanBorrowedTexture>? depthTextures,
    int? depthFormat,
    int? depthFinalLayout,
  }) => VulkanBorrowedTexturesTarget(
    logicalSize: logicalSize ?? this.logicalSize,
    physicalWidth: physicalWidth ?? this.physicalWidth,
    physicalHeight: physicalHeight ?? this.physicalHeight,
    textures: textures ?? this.textures,
    format: format ?? this.format,
    finalLayout: finalLayout ?? this.finalLayout,
    owner: owner ?? this.owner,
    depthTextures: depthTextures ?? this.depthTextures,
    depthFormat: depthFormat ?? this.depthFormat,
    depthFinalLayout: depthFinalLayout ?? this.depthFinalLayout,
  );

  @override
  List<Object?> get _members => [
    logicalSize,
    physicalWidth,
    physicalHeight,
    textures,
    format,
    finalLayout,
    owner,
    depthTextures,
    depthFormat,
    depthFinalLayout,
  ];
  @override
  String toString() => _describe('VulkanBorrowedTexturesTarget', const [
    'logicalSize',
    'physicalWidth',
    'physicalHeight',
    'textures',
    'format',
    'finalLayout',
    'owner',
    'depthTextures',
    'depthFormat',
    'depthFinalLayout',
  ]);
}

/// A ring of your OpenGL textures to render into, on an OpenGL device that
/// `GpuDeviceHandle.wrap()` made from your context.
///
/// `physical_width` and `physical_height` give the textures' size in pixels,
/// which is usually `logical_size` times the map's scale factor. Each texture
/// must be in your context's share group, with RGBA8 storage of that size. The
/// ring holds up to `textureRingMaxDepth` distinct textures.
///
/// Give the ring `depth_textures` to draw into each frame depth-tested against
/// the map, as `FrameTransform` says: one for each of `textures`, at the same
/// index, or none. Each frame clears the one at its slot, and renders the map's
/// depth and stencil into it. They must be `GL_TEXTURE_2D` textures in the
/// share group, with storage of the size of `textures` in a format of
/// `GpuDeviceCapabilities.depthStencilFormats`.
///
/// See `mln_open_gl_borrowed_textures_target` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class OpenGlBorrowedTexturesTarget extends _Value {
  OpenGlBorrowedTexturesTarget({
    required this.logicalSize,
    required this.physicalWidth,
    required this.physicalHeight,
    required List<int> textures,
    required this.target,
    List<int> depthTextures = const [],
  }) : textures = List.unmodifiable(textures),
       depthTextures = List.unmodifiable(depthTextures);
  final LogicalSize logicalSize;
  final int physicalWidth;
  final int physicalHeight;

  /// Your texture names.
  final List<int> textures;

  /// The textures' target. It must be `GL_TEXTURE_2D`.
  final int target;

  /// Your texture names of depth and stencil.
  final List<int> depthTextures;

  /// A copy of this value with the given members replaced.
  OpenGlBorrowedTexturesTarget copyWith({
    LogicalSize? logicalSize,
    int? physicalWidth,
    int? physicalHeight,
    List<int>? textures,
    int? target,
    List<int>? depthTextures,
  }) => OpenGlBorrowedTexturesTarget(
    logicalSize: logicalSize ?? this.logicalSize,
    physicalWidth: physicalWidth ?? this.physicalWidth,
    physicalHeight: physicalHeight ?? this.physicalHeight,
    textures: textures ?? this.textures,
    target: target ?? this.target,
    depthTextures: depthTextures ?? this.depthTextures,
  );

  @override
  List<Object?> get _members => [
    logicalSize,
    physicalWidth,
    physicalHeight,
    textures,
    target,
    depthTextures,
  ];
  @override
  String toString() => _describe('OpenGlBorrowedTexturesTarget', const [
    'logicalSize',
    'physicalWidth',
    'physicalHeight',
    'textures',
    'target',
    'depthTextures',
  ]);
}

/// A ring of textures that the session allocates on its device and shares with
/// you, in one of the ways that you can import.
///
/// Each texture has the size in pixels of `logical_size` at the map's scale
/// factor. `MapHandle.resize()` gives the ring textures of the new size, and a
/// frame that you hold keeps its texture of the old size until you release or
/// dispose of it.
///
/// The ring shares its textures in the first kind of `export_kinds` that the
/// device exports, in this order, and `RenderCapabilities.exportKind` reports
/// it:
///
/// - `GpuExportKind.ioSurface`: IOSurfaces of the pixel format
///   kCVPixelFormatType_32BGRA, which Metal names MTLPixelFormatBGRA8Unorm. Get
///   each frame's surface as `AcquiredFrameTextureKind.ioSurface`.
/// - `GpuExportKind.androidHardwareBuffer`: hardware buffers of the format
///   AHARDWAREBUFFER_FORMAT_R8G8B8A8_UNORM, with the usage
///   AHARDWAREBUFFER_USAGE_GPU_COLOR_OUTPUT,
///   AHARDWAREBUFFER_USAGE_GPU_SAMPLED_IMAGE, and the bits of
///   `android_hardware_buffer_usage`. Get each frame's buffer as
///   `AcquiredFrameTextureKind.androidHardwareBuffer`.
/// - `GpuExportKind.dxgiSharedHandle`: textures of the format
///   DXGI_FORMAT_B8G8R8A8_UNORM on the device's GPU, which bind as shader
///   resources and render targets: D3D11 textures on a Vulkan or OpenGL device,
///   and committed D3D12 resources in a shared heap on a D3D12 device, which
///   each frame leaves in D3D12_RESOURCE_STATE_COMMON. Open them on a D3D11 or
///   D3D12 device of the same adapter, which you pick with
///   `GpuDeviceOptions.adapterLuid` on Vulkan and D3D12. Get each frame's
///   texture as `AcquiredFrameTextureKind.dxgiSharedTexture`, and on a D3D12
///   device its resource as `AcquiredFrameTextureKind.d3d12`.
/// - `GpuExportKind.dmaBuf`: dmabufs of a format and modifier from
///   `dma_buf_formats`. Get each frame's buffer as
///   `AcquiredFrameTextureKind.dmaBuf`.
/// - `GpuExportKind.opaqueFd`: the memory of Vulkan images, which only a Vulkan
///   device or an OpenGL context with GL_EXT_memory_object_fd on the same GPU
///   and driver imports. To pick the GPU, create the device with
///   `GpuDeviceOptions.adapterUuid` set to your context's GL_DEVICE_UUID_EXT.
///   Get each frame's memory as `AcquiredFrameTextureKind.opaqueFd`.
///
/// `GpuDeviceCapabilities.exportKinds` reports the kinds that a device exports.
/// Attach with `RenderDriverKind.coreWorker`. Without a device, the session
/// renders on the first of the platform's backends whose device exports one of
/// `export_kinds`.
///
/// Each frame hands over with `GpuSyncKind.cpuComplete`, with
/// `GpuSyncKind.queueOrder` on a D3D12 device or a Metal device that wraps your
/// command queue, or with the sync kind that crosses APIs on its platform:
/// `GpuSyncKind.metalSharedEvent` for an IOSurface, `GpuSyncKind.d3d12Fence`
/// for a DXGI shared texture, and `GpuSyncKind.syncFd` for the others, where
/// the device has them. For a reader that waits on none of them, such as a
/// Wayland compositor without explicit synchronization or Flutter's
/// `copyPixelBuffer`, leave them out of
/// `RenderAttachOptions.producerSyncKinds`, so that each frame finishes before
/// you acquire it, and release each frame only once the reader is done with its
/// texture. Give the ring 3 textures, so the session can render while you hold
/// two frames.
///
/// See `mln_exported_ring_target` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class ExportedRingTarget extends _Value {
  ExportedRingTarget({
    required this.logicalSize,
    required this.textureCount,
    required this.exportKinds,
    List<DmaBufFormat> dmaBufFormats = const [],
    this.androidHardwareBufferUsage = 0,
  }) : dmaBufFormats = List.unmodifiable(dmaBufFormats);
  final LogicalSize logicalSize;

  /// How many textures the ring has, from 1 to `textureRingMaxDepth`.
  final int textureCount;

  /// The ways of sharing a texture that you can import.
  final GpuExportKindFlag exportKinds;

  /// The dmabuf formats and modifiers that you import, most preferred first,
  /// such as those that eglQueryDmaBufModifiersEXT() reports. A ring exports
  /// dmabufs only of one of them. The library renders only DRM_FORMAT_ABGR8888
  /// and DRM_FORMAT_ARGB8888. A modifier can give a buffer more planes than its
  /// format has, such as a plane of compression metadata, and the library takes
  /// any such modifier that its GPU can render into and share. The library
  /// takes no implicit modifier: it skips DRM_FORMAT_MOD_INVALID, so a list of
  /// only that one gets no dmabuf.
  final List<DmaBufFormat> dmaBufFormats;

  /// More `AHARDWAREBUFFER_USAGE_*` bits that your reads of a hardware buffer
  /// need, such as AHARDWAREBUFFER_USAGE_CPU_READ_OFTEN, or zero.
  final int androidHardwareBufferUsage;

  /// A copy of this value with the given members replaced.
  ExportedRingTarget copyWith({
    LogicalSize? logicalSize,
    int? textureCount,
    GpuExportKindFlag? exportKinds,
    List<DmaBufFormat>? dmaBufFormats,
    int? androidHardwareBufferUsage,
  }) => ExportedRingTarget(
    logicalSize: logicalSize ?? this.logicalSize,
    textureCount: textureCount ?? this.textureCount,
    exportKinds: exportKinds ?? this.exportKinds,
    dmaBufFormats: dmaBufFormats ?? this.dmaBufFormats,
    androidHardwareBufferUsage:
        androidHardwareBufferUsage ?? this.androidHardwareBufferUsage,
  );

  @override
  List<Object?> get _members => [
    logicalSize,
    textureCount,
    exportKinds,
    dmaBufFormats,
    androidHardwareBufferUsage,
  ];
  @override
  String toString() => _describe('ExportedRingTarget', const [
    'logicalSize',
    'textureCount',
    'exportKinds',
    'dmaBufFormats',
    'androidHardwareBufferUsage',
  ]);
}

/// A canvas to present to.
///
/// The session makes the canvas's "webgpu" or "webgl2" context with the
/// device's backend, and sets the canvas's size to `logical_size` at the map's
/// scale factor. Attached without a device, it renders with the build's
/// backend: a WebGPU build asks the browser for a device, and attaches once it
/// has one. For an OpenGL device that wraps your WebGL2 context, the canvas
/// must be the context's own.
///
/// When the browser loses a session's WebGPU device or WebGL2 context, the
/// session fails with `Status.targetLost`, and once you release it, you can
/// attach a new session to the canvas. A new session on a canvas whose WebGL2
/// context is still lost attaches once the browser restores the context. An
/// OpenGL device that wraps your WebGL2 context leaves restoring it to you: the
/// browser restores a lost context only when a `webglcontextlost` listener
/// calls `preventDefault()`. After Chromium's GPU process restarts, though, an
/// `OffscreenCanvas` in a Web Worker shows no new frames, and the worker gets
/// no more animation frames: the page has to load again.
///
/// A WebGL2 context stays with its canvas after you release the session, so
/// that a new session can attach to the same canvas. Browsers keep only about
/// 16 WebGL contexts at once and lose the oldest past that, which blanks its
/// map. When you're done with a canvas, call `loseContext()` on the
/// `WEBGL_lose_context` extension of its "webgl2" context.
///
/// See `mln_web_canvas_target` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class WebCanvasTarget extends _Value {
  const WebCanvasTarget({
    required this.logicalSize,
    required this.canvas,
    this.format = '',
  });
  final LogicalSize logicalSize;

  /// An `OffscreenCanvas`, such as one from
  /// `HTMLCanvasElement.transferControlToOffscreen()` that you posted to the
  /// library's Web Worker, or an `HTMLCanvasElement` when the library runs on
  /// the page's thread.
  final int canvas;

  /// For a WebGPU device, the `GPUTextureFormat` to configure the canvas with,
  /// such as `bgra8unorm`. Empty for a format that the device's adapter
  /// prefers.
  final String format;

  /// A copy of this value with the given members replaced.
  WebCanvasTarget copyWith({
    LogicalSize? logicalSize,
    int? canvas,
    String? format,
  }) => WebCanvasTarget(
    logicalSize: logicalSize ?? this.logicalSize,
    canvas: canvas ?? this.canvas,
    format: format ?? this.format,
  );

  @override
  List<Object?> get _members => [logicalSize, canvas, format];
  @override
  String toString() =>
      _describe('WebCanvasTarget', const ['logicalSize', 'canvas', 'format']);
}

/// A ring of your D3D12 textures to render into, on the D3D12 device that you
/// attach on.
///
/// `physical_width` and `physical_height` give the textures' size in pixels,
/// which is usually `logical_size` times the map's scale factor. Each texture
/// must be a 2D resource of the device with that size, one mip level, one array
/// slice, one sample, `D3D12_RESOURCE_FLAG_ALLOW_RENDER_TARGET`, and one typed
/// color format that the device renders into, such as
/// DXGI_FORMAT_R8G8B8A8_UNORM or DXGI_FORMAT_B8G8R8A8_UNORM. The ring holds up
/// to `textureRingMaxDepth` distinct textures, and references each.
///
/// Each texture is in `state` when the session has it, and each frame leaves it
/// there.
///
/// Give the ring `depth_textures` to draw into each frame depth-tested against
/// the map, as `FrameTransform` says: one for each of `textures`, at the same
/// index, or none. Each frame clears the one at its slot, renders the map's
/// depth and stencil into it, stores them, and leaves it in `depth_state`. They
/// must have the size of `textures`, one format of
/// `GpuDeviceCapabilities.depthStencilFormats` (DXGI_FORMAT_D24_UNORM_S8_UINT
/// or DXGI_FORMAT_D32_FLOAT_S8X24_UINT), one sample, and
/// `D3D12_RESOURCE_FLAG_ALLOW_DEPTH_STENCIL`.
///
/// See `mln_d3d12_borrowed_textures_target` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class D3d12BorrowedTexturesTarget extends _Value {
  D3d12BorrowedTexturesTarget({
    required this.logicalSize,
    required this.physicalWidth,
    required this.physicalHeight,
    required List<NativePointer> textures,
    this.state = 0,
    List<NativePointer> depthTextures = const [],
    this.depthState = 0,
  }) : textures = List.unmodifiable(textures),
       depthTextures = List.unmodifiable(depthTextures);
  final LogicalSize logicalSize;
  final int physicalWidth;
  final int physicalHeight;

  /// Your `ID3D12Resource`s.
  final List<NativePointer> textures;

  /// The textures' `D3D12_RESOURCE_STATES`.
  final int state;

  /// Your `ID3D12Resource`s of depth and stencil.
  final List<NativePointer> depthTextures;

  /// The depth textures' `D3D12_RESOURCE_STATES`.
  final int depthState;

  /// A copy of this value with the given members replaced.
  D3d12BorrowedTexturesTarget copyWith({
    LogicalSize? logicalSize,
    int? physicalWidth,
    int? physicalHeight,
    List<NativePointer>? textures,
    int? state,
    List<NativePointer>? depthTextures,
    int? depthState,
  }) => D3d12BorrowedTexturesTarget(
    logicalSize: logicalSize ?? this.logicalSize,
    physicalWidth: physicalWidth ?? this.physicalWidth,
    physicalHeight: physicalHeight ?? this.physicalHeight,
    textures: textures ?? this.textures,
    state: state ?? this.state,
    depthTextures: depthTextures ?? this.depthTextures,
    depthState: depthState ?? this.depthState,
  );

  @override
  List<Object?> get _members => [
    logicalSize,
    physicalWidth,
    physicalHeight,
    textures,
    state,
    depthTextures,
    depthState,
  ];
  @override
  String toString() => _describe('D3d12BorrowedTexturesTarget', const [
    'logicalSize',
    'physicalWidth',
    'physicalHeight',
    'textures',
    'state',
    'depthTextures',
    'depthState',
  ]);
}

/// A composition swap chain to present to, which your DirectComposition visual
/// or XAML `SwapChainPanel` shows.
///
/// The session renders on D3D12: on the D3D12 device that you attach on, or on
/// one that it makes without a device. It makes a flip-model swap chain for
/// composition of `logical_size` at the map's scale factor, with premultiplied
/// alpha, and sets it as the visual's content or the panel's swap chain. Commit
/// your DirectComposition device once the attach completes. A panel takes its
/// swap chain only on its UI thread: attach it there with
/// `RenderDriverKind.callerGraphicsThread`, and service the session there.
/// Scale the visual or the panel to show the swap chain at the display's scale.
/// The session references `object` until a replacement or release of the target
/// completes, or the session ends.
///
/// See `mln_d3d12_composition_target` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class D3d12CompositionTarget extends _Value {
  const D3d12CompositionTarget({
    required this.logicalSize,
    required this.kind,
    required this.object,
  });
  final LogicalSize logicalSize;
  final D3d12CompositionKind kind;

  /// Your `IDCompositionVisual*` or `ISwapChainPanelNative*`.
  final NativePointer object;

  /// A copy of this value with the given members replaced.
  D3d12CompositionTarget copyWith({
    LogicalSize? logicalSize,
    D3d12CompositionKind? kind,
    NativePointer? object,
  }) => D3d12CompositionTarget(
    logicalSize: logicalSize ?? this.logicalSize,
    kind: kind ?? this.kind,
    object: object ?? this.object,
  );

  @override
  List<Object?> get _members => [logicalSize, kind, object];
  @override
  String toString() => _describe('D3d12CompositionTarget', const [
    'logicalSize',
    'kind',
    'object',
  ]);
}

/// A ring of your WebGL2 textures to render into, on an OpenGL device that
/// `GpuDeviceHandle.wrap()` made from your `WebGL2RenderingContext`.
///
/// `physical_width` and `physical_height` give the textures' size in pixels,
/// which is usually `logical_size` times the map's scale factor. Each texture
/// must be a `GL_TEXTURE_2D` texture of your context with `RGBA8` storage of
/// that size. The ring holds up to `textureRingMaxDepth` distinct textures.
///
/// Give the ring `depth_textures` to draw into each frame depth-tested against
/// the map, as `FrameTransform` says: one for each of `textures`, at the same
/// index, or none. Each frame clears the one at its slot, and renders the map's
/// depth and stencil into it. They must be distinct `GL_TEXTURE_2D` textures of
/// your context, with storage of the size of `textures` in a format of
/// `GpuDeviceCapabilities.depthStencilFormats`.
///
/// See `mln_web_gl_borrowed_textures_target` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class WebGlBorrowedTexturesTarget extends _Value {
  WebGlBorrowedTexturesTarget({
    required this.logicalSize,
    required this.physicalWidth,
    required this.physicalHeight,
    required List<int> textures,
    List<int> depthTextures = const [],
  }) : textures = List.unmodifiable(textures),
       depthTextures = List.unmodifiable(depthTextures);
  final LogicalSize logicalSize;
  final int physicalWidth;
  final int physicalHeight;

  /// Your `WebGLTexture`s.
  final List<int> textures;

  /// Your `WebGLTexture`s of depth and stencil.
  final List<int> depthTextures;

  /// A copy of this value with the given members replaced.
  WebGlBorrowedTexturesTarget copyWith({
    LogicalSize? logicalSize,
    int? physicalWidth,
    int? physicalHeight,
    List<int>? textures,
    List<int>? depthTextures,
  }) => WebGlBorrowedTexturesTarget(
    logicalSize: logicalSize ?? this.logicalSize,
    physicalWidth: physicalWidth ?? this.physicalWidth,
    physicalHeight: physicalHeight ?? this.physicalHeight,
    textures: textures ?? this.textures,
    depthTextures: depthTextures ?? this.depthTextures,
  );

  @override
  List<Object?> get _members => [
    logicalSize,
    physicalWidth,
    physicalHeight,
    textures,
    depthTextures,
  ];
  @override
  String toString() => _describe('WebGlBorrowedTexturesTarget', const [
    'logicalSize',
    'physicalWidth',
    'physicalHeight',
    'textures',
    'depthTextures',
  ]);
}

/// What a render session renders into: one kind of target, and its descriptor.
///
/// Every target has a size in logical pixels, which sets the map's size. The
/// session renders it at the map's scale factor. A borrowed or exported ring
/// hands each frame to you: acquire it with `MapHandle.acquireFrame()`, and
/// release it with your GPU's synchronization once you have read it.
///
/// The session uses the objects that the descriptor names until a replacement
/// or release of the target completes, a detach or release of the session
/// completes, or an abandon of it returns, except as a kind's descriptor says.
/// A window target presents without waiting for the display, so demand at most
/// one frame per display refresh.
///
/// See `mln_render_target` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
sealed class RenderTarget {
  const RenderTarget._();
  const factory RenderTarget.offscreen(OffscreenTarget value) =
      RenderTargetOffscreen;
  const factory RenderTarget.metalLayer(MetalLayerTarget value) =
      RenderTargetMetalLayer;
  const factory RenderTarget.win32Window(Win32WindowTarget value) =
      RenderTargetWin32Window;
  const factory RenderTarget.xlibWindow(XlibWindowTarget value) =
      RenderTargetXlibWindow;
  const factory RenderTarget.waylandSurface(WaylandSurfaceTarget value) =
      RenderTargetWaylandSurface;
  const factory RenderTarget.androidWindow(AndroidWindowTarget value) =
      RenderTargetAndroidWindow;
  const factory RenderTarget.ohosWindow(OhosWindowTarget value) =
      RenderTargetOhosWindow;
  const factory RenderTarget.vulkanSurface(VulkanSurfaceTarget value) =
      RenderTargetVulkanSurface;
  const factory RenderTarget.openGlSurface(OpenGlSurfaceTarget value) =
      RenderTargetOpenGlSurface;
  const factory RenderTarget.metalBorrowedTextures(
    MetalBorrowedTexturesTarget value,
  ) = RenderTargetMetalBorrowedTextures;
  const factory RenderTarget.vulkanBorrowedTextures(
    VulkanBorrowedTexturesTarget value,
  ) = RenderTargetVulkanBorrowedTextures;
  const factory RenderTarget.openGlBorrowedTextures(
    OpenGlBorrowedTexturesTarget value,
  ) = RenderTargetOpenGlBorrowedTextures;
  const factory RenderTarget.exportedRing(ExportedRingTarget value) =
      RenderTargetExportedRing;
  const factory RenderTarget.webCanvas(WebCanvasTarget value) =
      RenderTargetWebCanvas;
  const factory RenderTarget.d3d12BorrowedTextures(
    D3d12BorrowedTexturesTarget value,
  ) = RenderTargetD3d12BorrowedTextures;
  const factory RenderTarget.d3d12Composition(D3d12CompositionTarget value) =
      RenderTargetD3d12Composition;
  const factory RenderTarget.webGlBorrowedTextures(
    WebGlBorrowedTexturesTarget value,
  ) = RenderTargetWebGlBorrowedTextures;
}

final class RenderTargetOffscreen extends RenderTarget {
  const RenderTargetOffscreen(this.value) : super._();
  final OffscreenTarget value;
  @override
  bool operator ==(Object other) =>
      other is RenderTargetOffscreen && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class RenderTargetMetalLayer extends RenderTarget {
  const RenderTargetMetalLayer(this.value) : super._();
  final MetalLayerTarget value;
  @override
  bool operator ==(Object other) =>
      other is RenderTargetMetalLayer && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class RenderTargetWin32Window extends RenderTarget {
  const RenderTargetWin32Window(this.value) : super._();
  final Win32WindowTarget value;
  @override
  bool operator ==(Object other) =>
      other is RenderTargetWin32Window && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class RenderTargetXlibWindow extends RenderTarget {
  const RenderTargetXlibWindow(this.value) : super._();
  final XlibWindowTarget value;
  @override
  bool operator ==(Object other) =>
      other is RenderTargetXlibWindow && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class RenderTargetWaylandSurface extends RenderTarget {
  const RenderTargetWaylandSurface(this.value) : super._();
  final WaylandSurfaceTarget value;
  @override
  bool operator ==(Object other) =>
      other is RenderTargetWaylandSurface && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class RenderTargetAndroidWindow extends RenderTarget {
  const RenderTargetAndroidWindow(this.value) : super._();
  final AndroidWindowTarget value;
  @override
  bool operator ==(Object other) =>
      other is RenderTargetAndroidWindow && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class RenderTargetOhosWindow extends RenderTarget {
  const RenderTargetOhosWindow(this.value) : super._();
  final OhosWindowTarget value;
  @override
  bool operator ==(Object other) =>
      other is RenderTargetOhosWindow && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class RenderTargetVulkanSurface extends RenderTarget {
  const RenderTargetVulkanSurface(this.value) : super._();
  final VulkanSurfaceTarget value;
  @override
  bool operator ==(Object other) =>
      other is RenderTargetVulkanSurface && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class RenderTargetOpenGlSurface extends RenderTarget {
  const RenderTargetOpenGlSurface(this.value) : super._();
  final OpenGlSurfaceTarget value;
  @override
  bool operator ==(Object other) =>
      other is RenderTargetOpenGlSurface && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class RenderTargetMetalBorrowedTextures extends RenderTarget {
  const RenderTargetMetalBorrowedTextures(this.value) : super._();
  final MetalBorrowedTexturesTarget value;
  @override
  bool operator ==(Object other) =>
      other is RenderTargetMetalBorrowedTextures && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class RenderTargetVulkanBorrowedTextures extends RenderTarget {
  const RenderTargetVulkanBorrowedTextures(this.value) : super._();
  final VulkanBorrowedTexturesTarget value;
  @override
  bool operator ==(Object other) =>
      other is RenderTargetVulkanBorrowedTextures && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class RenderTargetOpenGlBorrowedTextures extends RenderTarget {
  const RenderTargetOpenGlBorrowedTextures(this.value) : super._();
  final OpenGlBorrowedTexturesTarget value;
  @override
  bool operator ==(Object other) =>
      other is RenderTargetOpenGlBorrowedTextures && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class RenderTargetExportedRing extends RenderTarget {
  const RenderTargetExportedRing(this.value) : super._();
  final ExportedRingTarget value;
  @override
  bool operator ==(Object other) =>
      other is RenderTargetExportedRing && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class RenderTargetWebCanvas extends RenderTarget {
  const RenderTargetWebCanvas(this.value) : super._();
  final WebCanvasTarget value;
  @override
  bool operator ==(Object other) =>
      other is RenderTargetWebCanvas && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class RenderTargetD3d12BorrowedTextures extends RenderTarget {
  const RenderTargetD3d12BorrowedTextures(this.value) : super._();
  final D3d12BorrowedTexturesTarget value;
  @override
  bool operator ==(Object other) =>
      other is RenderTargetD3d12BorrowedTextures && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class RenderTargetD3d12Composition extends RenderTarget {
  const RenderTargetD3d12Composition(this.value) : super._();
  final D3d12CompositionTarget value;
  @override
  bool operator ==(Object other) =>
      other is RenderTargetD3d12Composition && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class RenderTargetWebGlBorrowedTextures extends RenderTarget {
  const RenderTargetWebGlBorrowedTextures(this.value) : super._();
  final WebGlBorrowedTexturesTarget value;
  @override
  bool operator ==(Object other) =>
      other is RenderTargetWebGlBorrowedTextures && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

/// Tells the caller that work is ready for it.
///
/// One call can stand for several pieces of ready work, so take all of it each
/// time.
///
/// The callback runs asynchronously in the isolate and zone that registered it,
/// after native queues the call.
///
/// See `mln_wake_callback` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/wake_8h.html).
typedef WakeCallback = void Function();

/// A callback that tells the caller when work is ready.
///
/// The callback runs asynchronously in the isolate and zone that registered it,
/// after native queues the call.
///
/// See `mln_wake` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/wake_8h.html).
final class Wake {
  const Wake({this.callback});

  /// Creates a native registration from [callback], [userData], and
  /// [releaseUserData], which native code in the host supplies. The binding
  /// copies them unchanged.
  ///
  /// The first call that carries the registration consumes it, and a later
  /// call throws an invalid-state error. Native code releases the context
  /// of a call that it accepts, and the binding calls [releaseUserData] for
  /// a call that native code does not accept.
  Wake.native({
    required NativePointer callback,
    NativePointer userData = NativePointer.nullPointer,
    NativePointer releaseUserData = NativePointer.nullPointer,
  }) : callback = null {
    nativeRegistrations[this] = NativeRegistration(
      [callback],
      userData,
      releaseUserData,
    );
  }

  /// Null to turn the wake off.
  final WakeCallback? callback;
}

/// Options for attaching a render target to a map.
///
/// See `mln_render_attach_options` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class RenderAttachOptions extends _Value {
  const RenderAttachOptions({
    required this.driver,
    this.producerSyncKinds = GpuSyncKindFlag.none,
    this.frameWake = const Wake(),
    this.redrawWake = const Wake(),
    this.driverWorkWake = const Wake(),
    this.keepDepth = false,
  });

  /// The thread that runs the map's graphics work, which depends on the target:
  ///
  /// - `RenderDriverKind.coreWorker` for an offscreen target, a window, a
  ///   DirectComposition visual, or an exported ring.
  /// - `RenderDriverKind.callerGraphicsThread` for a XAML `SwapChainPanel`, on
  ///   the panel's UI thread.
  /// - Either one for a web canvas or a borrowed ring of WebGL2 textures. In a
  ///   browser both run on the thread that loaded the library:
  ///   `RenderDriverKind.coreWorker` in the library's own tasks, and
  ///   `RenderDriverKind.callerGraphicsThread` when you service the map.
  /// - Either one for a Metal layer, a Vulkan surface, an OpenGL surface, or a
  ///   borrowed ring of Metal, Vulkan, D3D12, or OpenGL textures. A build may
  ///   drive these on `RenderDriverKind.coreWorker` only, and fails an attach
  ///   with `RenderDriverKind.callerGraphicsThread` then.
  ///
  /// An attach with another driver fails with `Status.unsupported`.
  ///
  /// An isolate cannot service a caller-graphics-thread driver, because Dart
  /// can resume it on another native thread after any `await`. Host native code
  /// services such a map on the graphics thread by passing its `id` to
  /// `mln_map_service_driver_work()`.
  final RenderDriverKind driver;

  /// The kinds of `GpuSync` that you can wait on before you read an acquired
  /// frame. The map uses one of them that its target supports. Zero lets the
  /// map pick a kind that names no object to wait on.
  final GpuSyncKindFlag producerSyncKinds;

  /// Called when frame results are waiting for `MapHandle.drainFrameResults()`.
  /// It isn't called again until a drain takes them. A call that the wake's
  /// queue holds is skipped when a drain takes the results before the queue
  /// runs it.
  final Wake frameWake;

  /// Called when the map has something new to draw. Demand a frame at your next
  /// display refresh. It isn't called again until you demand a frame, or while
  /// the map has no target. A call that the wake's queue holds is skipped when
  /// you demand a frame before the queue runs it.
  final Wake redrawWake;

  /// Called when a target driven by `RenderDriverKind.callerGraphicsThread` has
  /// work for `mln_map_service_driver_work()`. It isn't called again until a
  /// service runs. It's never called on your graphics thread during a service:
  /// the service runs the work that comes while it runs, so you can call
  /// `mln_map_service_driver_work()` from the wake. A call that the wake's
  /// queue holds is skipped when a service runs before the queue runs it.
  final Wake driverWorkWake;

  /// Whether an exported ring keeps the depth and stencil of each frame for
  /// you, so that you can draw into the frame depth-tested against the map, as
  /// `FrameTransform` says. The texture of the device's API, such as
  /// `AcquiredFrameTextureKind.vulkan`, has a frame's depth texture on the
  /// device, and `AcquiredFrameTextureKind.opaqueFd` shares it across APIs when
  /// `GpuDeviceCapabilities.depthExportKinds` has the ring's kind. Keeping
  /// depth costs memory bandwidth, most on tile-based GPUs. A borrowed ring
  /// keeps depth in the textures that you give it instead, a DXGI exported ring
  /// on OpenGL keeps none, and the other targets keep none, so an attach to
  /// them with `keep_depth` fails with `Status.unsupported`.
  final bool keepDepth;

  /// A copy of this value with the given members replaced.
  RenderAttachOptions copyWith({
    RenderDriverKind? driver,
    GpuSyncKindFlag? producerSyncKinds,
    Wake? frameWake,
    Wake? redrawWake,
    Wake? driverWorkWake,
    bool? keepDepth,
  }) => RenderAttachOptions(
    driver: driver ?? this.driver,
    producerSyncKinds: producerSyncKinds ?? this.producerSyncKinds,
    frameWake: frameWake ?? this.frameWake,
    redrawWake: redrawWake ?? this.redrawWake,
    driverWorkWake: driverWorkWake ?? this.driverWorkWake,
    keepDepth: keepDepth ?? this.keepDepth,
  );

  @override
  List<Object?> get _members => [
    driver,
    producerSyncKinds,
    frameWake,
    redrawWake,
    driverWorkWake,
    keepDepth,
  ];
  @override
  String toString() => _describe('RenderAttachOptions', const [
    'driver',
    'producerSyncKinds',
    'frameWake',
    'redrawWake',
    'driverWorkWake',
    'keepDepth',
  ]);
}

/// A rectangle of coordinates, from its southwest to its northeast corner.
///
/// See `mln_lat_lng_bounds` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class LatLngBounds extends _Value {
  const LatLngBounds({
    this.southwest = const LatLng(),
    this.northeast = const LatLng(),
  });
  final LatLng southwest;
  final LatLng northeast;

  /// A copy of this value with the given members replaced.
  LatLngBounds copyWith({LatLng? southwest, LatLng? northeast}) => LatLngBounds(
    southwest: southwest ?? this.southwest,
    northeast: northeast ?? this.northeast,
  );

  @override
  List<Object?> get _members => [southwest, northeast];
  @override
  String toString() =>
      _describe('LatLngBounds', const ['southwest', 'northeast']);
}

/// Coordinates that a camera fits around.
///
/// See `mln_camera_fit_coordinates` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class CameraFitCoordinates extends _Value {
  CameraFitCoordinates({List<LatLng> coordinates = const []})
    : coordinates = List.unmodifiable(coordinates);

  /// At least one coordinate.
  final List<LatLng> coordinates;

  /// A copy of this value with the given members replaced.
  CameraFitCoordinates copyWith({List<LatLng>? coordinates}) =>
      CameraFitCoordinates(coordinates: coordinates ?? this.coordinates);

  @override
  List<Object?> get _members => [coordinates];
  @override
  String toString() => _describe('CameraFitCoordinates', const ['coordinates']);
}

/// An area for a camera to fit, for `MapHandle.cameraForArea()` and
/// `MapHandle.fitCamera()`.
///
/// See `mln_camera_fit_area` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
sealed class CameraFitArea {
  const CameraFitArea._();
  const factory CameraFitArea.bounds(LatLngBounds value) = CameraFitAreaBounds;
  const factory CameraFitArea.coordinates(CameraFitCoordinates value) =
      CameraFitAreaCoordinates;

  /// A GeoJSON geometry object with at least one coordinate, not a feature.
  const factory CameraFitArea.geometryJson(Object? value) =
      CameraFitAreaGeometryJson;
}

final class CameraFitAreaBounds extends CameraFitArea {
  const CameraFitAreaBounds(this.value) : super._();
  final LatLngBounds value;
  @override
  bool operator ==(Object other) =>
      other is CameraFitAreaBounds && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class CameraFitAreaCoordinates extends CameraFitArea {
  const CameraFitAreaCoordinates(this.value) : super._();
  final CameraFitCoordinates value;
  @override
  bool operator ==(Object other) =>
      other is CameraFitAreaCoordinates && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class CameraFitAreaGeometryJson extends CameraFitArea {
  const CameraFitAreaGeometryJson(this.value) : super._();
  final Object? value;
  @override
  bool operator ==(Object other) =>
      other is CameraFitAreaGeometryJson && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

/// Options for finding the camera that fits an area.
///
/// The area fits inside a frame: the map's visible area, the view less the
/// viewport's padding, less `margin`. The camera's center draws at its focal
/// point, the camera's focus of the way across the visible area. Its center is
/// `center`, or else the one that puts the area's middle there: on the flat
/// map, the middle of the box around the area as the fitted camera draws it,
/// and on the globe the area's middle on the ground, which is the center of
/// bounds, or for other locations the middle of the box around them on a map
/// that draws each at its distance and direction from their average.
///
/// The flat map's fit centers the area's picture on the focal point, not in the
/// frame, so that at any tilt `focus` says where the area goes and `margin`
/// only how much room it keeps: with the focal point in the frame's middle the
/// area fills the frame, and with it elsewhere the area reaches the frame's
/// edge on the nearer side. On the globe, a tilted camera draws the nearer half
/// of the area larger and the planet curves away, so there the area can reach
/// one edge of the frame and leave room at the opposite one wherever the focal
/// point is. A tilted camera that the map's lowest zoom stops has the center of
/// the one that would fit the area, and draws the area's middle off the focal
/// point.
///
/// See `mln_camera_fit_options` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class CameraFitOptions extends _Value {
  const CameraFitOptions({
    this.margin,
    this.focus,
    this.center,
    this.bearing,
    this.pitch,
    this.maxZoom,
  });

  /// Space to leave between the area and each edge of the visible area, 0 by
  /// default. It doesn't move the focal point: a fit meant to center the area
  /// in a frame off the visible area's middle sets `focus` to the frame's
  /// middle.
  final EdgeInsets? margin;

  /// Where the camera's center draws in the visible area, as in
  /// `CameraOptions`. Without it, the map's.
  final Focus? focus;

  /// The camera's center, which the area fits around, as a navigation camera
  /// follows its location with the route ahead in view. Without it, the center
  /// that puts the area's middle at the focal point.
  final LatLng? center;

  /// The rotation from north, in degrees clockwise. In a registered projection,
  /// the rotation is from the projection's y axis, which needn't point north.
  /// Without it, the map's.
  final double? bearing;

  /// The tilt toward the horizon, in degrees. Without it, the map's.
  final double? pitch;

  /// The highest zoom that the fit may choose, as for an area too small to fill
  /// the view. Without it, the map's maximum zoom.
  final double? maxZoom;

  /// A copy of this value with the given members replaced.
  CameraFitOptions copyWith({
    EdgeInsets? margin,
    Focus? focus,
    LatLng? center,
    double? bearing,
    double? pitch,
    double? maxZoom,
  }) => CameraFitOptions(
    margin: margin ?? this.margin,
    focus: focus ?? this.focus,
    center: center ?? this.center,
    bearing: bearing ?? this.bearing,
    pitch: pitch ?? this.pitch,
    maxZoom: maxZoom ?? this.maxZoom,
  );

  @override
  List<Object?> get _members => [
    margin,
    focus,
    center,
    bearing,
    pitch,
    maxZoom,
  ];
  @override
  String toString() => _describe('CameraFitOptions', const [
    'margin',
    'focus',
    'center',
    'bearing',
    'pitch',
    'maxZoom',
  ]);
}

/// A demand for one frame.
///
/// See `mln_frame_demand` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class FrameDemand extends _Value {
  const FrameDemand({this.flags = FrameDemandFlag.none, this.token = 0});
  final FrameDemandFlag flags;

  /// A value of your choice that the demand's frame result carries, other than
  /// `frameDemandTokenStillImage` and `frameDemandTokenPaced`.
  final int token;

  /// A copy of this value with the given members replaced.
  FrameDemand copyWith({FrameDemandFlag? flags, int? token}) =>
      FrameDemand(flags: flags ?? this.flags, token: token ?? this.token);

  @override
  List<Object?> get _members => [flags, token];
  @override
  String toString() => _describe('FrameDemand', const ['flags', 'token']);
}

/// A camera change that fits an area, for `MapHandle.fitCamera()`.
///
/// Animations of the focus that `fit` doesn't set keep running. So do those of
/// the bearing and pitch, unless the change's center stops them, as
/// `CameraTransitionOutcome.replaced` describes. A jump uses only the end
/// handler of `animation`, as in `CameraUpdate`.
///
/// See `mln_camera_fit_update` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class CameraFitUpdate extends _Value {
  const CameraFitUpdate({
    this.mode = const CameraUpdateMode.fromRawValue(0),
    this.fit = const CameraFitOptions(),
    this.animation = const AnimationOptions(),
  });
  final CameraUpdateMode mode;
  final CameraFitOptions fit;
  final AnimationOptions animation;

  /// A copy of this value with the given members replaced.
  CameraFitUpdate copyWith({
    CameraUpdateMode? mode,
    CameraFitOptions? fit,
    AnimationOptions? animation,
  }) => CameraFitUpdate(
    mode: mode ?? this.mode,
    fit: fit ?? this.fit,
    animation: animation ?? this.animation,
  );

  @override
  List<Object?> get _members => [mode, fit, animation];
  @override
  String toString() =>
      _describe('CameraFitUpdate', const ['mode', 'fit', 'animation']);
}

/// A bearing result, as `MapHandle.getBearingForHeading()` reports it.
///
/// See `mln_view_bearing_result` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
final class ViewBearingResult extends _Value {
  const ViewBearingResult({this.hasBearing = false, this.bearing = 0});

  /// Whether a bearing is defined at the queried coordinate.
  final bool hasBearing;

  /// Camera bearing in degrees clockwise in (-180, 180\] that aligns the
  /// requested geographic heading with the map's up axis. 0 without
  /// `has_bearing`.
  final double bearing;

  @override
  List<Object?> get _members => [hasBearing, bearing];
  @override
  String toString() =>
      _describe('ViewBearingResult', const ['hasBearing', 'bearing']);
}

/// A map's camera, with the snapshot generation that it matches.
///
/// See `mln_camera_query_result` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class CameraQueryResult extends _Value {
  const CameraQueryResult({this.generation = 0, this.camera = const Camera()});
  final int generation;
  final Camera camera;

  @override
  List<Object?> get _members => [generation, camera];
  @override
  String toString() =>
      _describe('CameraQueryResult', const ['generation', 'camera']);
}

/// A page of a cluster's points: it skips the first `offset` points and then
/// holds up to `limit` of them, so a `limit` of 0 gives an empty page.
///
/// See `mln_cluster_leaf_page` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
final class ClusterLeafPage extends _Value {
  const ClusterLeafPage({this.limit = 0, this.offset = 0});
  final int limit;
  final int offset;

  /// A copy of this value with the given members replaced.
  ClusterLeafPage copyWith({int? limit, int? offset}) => ClusterLeafPage(
    limit: limit ?? this.limit,
    offset: offset ?? this.offset,
  );

  @override
  List<Object?> get _members => [limit, offset];
  @override
  String toString() => _describe('ClusterLeafPage', const ['limit', 'offset']);
}

/// The features of a cluster to read, for `MapHandle.getClusterFeatures()`.
///
/// See `mln_cluster_feature_selection` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
sealed class ClusterFeatureSelection {
  const ClusterFeatureSelection._();
  const factory ClusterFeatureSelection.leaves(ClusterLeafPage value) =
      ClusterFeatureSelectionLeaves;
  const factory ClusterFeatureSelection.children() =
      ClusterFeatureSelectionChildren;
}

final class ClusterFeatureSelectionLeaves extends ClusterFeatureSelection {
  const ClusterFeatureSelectionLeaves(this.value) : super._();
  final ClusterLeafPage value;
  @override
  bool operator ==(Object other) =>
      other is ClusterFeatureSelectionLeaves && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class ClusterFeatureSelectionChildren extends ClusterFeatureSelection {
  const ClusterFeatureSelectionChildren() : super._();
  @override
  bool operator ==(Object other) => other is ClusterFeatureSelectionChildren;
  @override
  int get hashCode => (ClusterFeatureSelectionChildren).hashCode;
}

/// The ID of a feature in a source, as the source's data gives it.
///
/// The map compares feature IDs as text. A number names the same feature as the
/// string of its shortest decimal form, so 7, 7.0, and "7" name one feature.
///
/// See `mln_feature_id` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
sealed class FeatureId {
  const FeatureId._();
  const factory FeatureId.stringValue(String value) = FeatureIdStringValue;
  const factory FeatureId.uintValue(int value) = FeatureIdUintValue;
  const factory FeatureId.intValue(int value) = FeatureIdIntValue;

  /// A finite number.
  const factory FeatureId.doubleValue(double value) = FeatureIdDoubleValue;
}

final class FeatureIdStringValue extends FeatureId {
  const FeatureIdStringValue(this.value) : super._();
  final String value;
  @override
  bool operator ==(Object other) =>
      other is FeatureIdStringValue && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class FeatureIdUintValue extends FeatureId {
  const FeatureIdUintValue(this.value) : super._();
  final int value;
  @override
  bool operator ==(Object other) =>
      other is FeatureIdUintValue && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class FeatureIdIntValue extends FeatureId {
  const FeatureIdIntValue(this.value) : super._();
  final int value;
  @override
  bool operator ==(Object other) =>
      other is FeatureIdIntValue && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class FeatureIdDoubleValue extends FeatureId {
  const FeatureIdDoubleValue(this.value) : super._();
  final double value;
  @override
  bool operator ==(Object other) =>
      other is FeatureIdDoubleValue && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

/// The features whose state to set, read, or remove.
///
/// See `mln_feature_state_selector` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class FeatureStateSelector extends _Value {
  const FeatureStateSelector({
    required this.sourceId,
    this.sourceLayerId = '',
    this.featureId,
    this.stateKey = '',
  });
  final String sourceId;

  /// The source layer, for a vector source. Empty for other sources.
  final String sourceLayerId;

  /// The feature's ID. Setting or reading state needs it. Without it,
  /// `MapHandle.removeFeatureState()` removes the state of every feature in the
  /// source layer.
  final FeatureId? featureId;

  /// The one key that `MapHandle.removeFeatureState()` removes. It needs
  /// `feature_id`. Empty removes every key.
  final String stateKey;

  /// A copy of this value with the given members replaced.
  FeatureStateSelector copyWith({
    String? sourceId,
    String? sourceLayerId,
    FeatureId? featureId,
    String? stateKey,
  }) => FeatureStateSelector(
    sourceId: sourceId ?? this.sourceId,
    sourceLayerId: sourceLayerId ?? this.sourceLayerId,
    featureId: featureId ?? this.featureId,
    stateKey: stateKey ?? this.stateKey,
  );

  @override
  List<Object?> get _members => [sourceId, sourceLayerId, featureId, stateKey];
  @override
  String toString() => _describe('FeatureStateSelector', const [
    'sourceId',
    'sourceLayerId',
    'featureId',
    'stateKey',
  ]);
}

/// Where true geographic North points on screen, ignoring pitch perspective.
///
/// See `mln_north_direction` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
sealed class NorthDirection {
  const NorthDirection._();

  /// Clockwise angle in degrees from screen-up to true geographic North, in
  /// (-180, 180\].
  const factory NorthDirection.angleDegrees(double value) =
      NorthDirectionAngleDegrees;
  const factory NorthDirection.pole(Pole value) = NorthDirectionPole;
  const factory NorthDirection.unavailable() = NorthDirectionUnavailable;
}

final class NorthDirectionAngleDegrees extends NorthDirection {
  const NorthDirectionAngleDegrees(this.value) : super._();
  final double value;
  @override
  bool operator ==(Object other) =>
      other is NorthDirectionAngleDegrees && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class NorthDirectionPole extends NorthDirection {
  const NorthDirectionPole(this.value) : super._();
  final Pole value;
  @override
  bool operator ==(Object other) =>
      other is NorthDirectionPole && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class NorthDirectionUnavailable extends NorthDirection {
  const NorthDirectionUnavailable() : super._();
  @override
  bool operator ==(Object other) => other is NorthDirectionUnavailable;
  @override
  int get hashCode => (NorthDirectionUnavailable).hashCode;
}

final class NorthDirectionUnknown extends NorthDirection {
  NorthDirectionUnknown(this.tag, Uint8List rawRecord)
    : rawRecord = Uint8List.fromList(rawRecord).asUnmodifiableView(),
      super._();
  final int tag;
  final Uint8List rawRecord;
}

/// Properties of one location in a view, as `MapHandle.getLocationInfo()` reads
/// them.
///
/// See `mln_view_location_info` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
final class ViewLocationInfo extends _Value {
  const ViewLocationInfo({
    this.isGeographic = false,
    this.occluded,
    this.elevationMeters,
    this.metersPerPixel,
    this.northDirection,
  });

  /// Whether the view's projection represents geographic coordinates with a
  /// meaningful North direction (true on Mercator, the globe, and spherical
  /// registered projections; false on planar projections such as `identity` or
  /// `org.maplibre.mlnrs.plugin.planar`). Always populated.
  final bool isGeographic;

  /// Whether the globe hides the location from the camera. False on planar
  /// projections.
  final bool? occluded;

  /// Height of the terrain that the map drew, in meters above sea level with
  /// the terrain's exaggeration. Present in `fields` only when requested and
  /// terrain was drawn at the location.
  final double? elevationMeters;

  /// How many meters a screen pixel covers at the view's zoom, ignoring pitch.
  /// In a registered projection, where a pixel can cover more meters in one
  /// direction than in another, it is the meters that a pixel covers from left
  /// to right on screen.
  final double? metersPerPixel;

  /// Where true geographic North points on screen, ignoring pitch perspective.
  final NorthDirection? northDirection;

  @override
  List<Object?> get _members => [
    isGeographic,
    occluded,
    elevationMeters,
    metersPerPixel,
    northDirection,
  ];
  @override
  String toString() => _describe('ViewLocationInfo', const [
    'isGeographic',
    'occluded',
    'elevationMeters',
    'metersPerPixel',
    'northDirection',
  ]);
}

/// What an attached render target supports.
///
/// See `mln_render_capabilities` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class RenderCapabilities extends _Value {
  const RenderCapabilities({
    required this.driver,
    this.textureRingDepth = 0,
    this.flags = RenderCapabilityFlag.none,
    this.producerSyncKind = const GpuSyncKind.fromRawValue(0),
    this.consumerSyncKinds = GpuSyncKindFlag.none,
    this.exportKind = const GpuExportKind.fromRawValue(0),
  });
  final RenderDriverKind driver;

  /// How many textures the target's texture ring has.
  final int textureRingDepth;
  final RenderCapabilityFlag flags;

  /// The kind of `GpuSync` that `AcquiredFrameHandle.withProducerSync()`
  /// reports.
  final GpuSyncKind producerSyncKind;

  /// The kinds of `GpuSync` that `AcquiredFrameHandle.release()` accepts. They
  /// depend on the target and on what the device supports.
  final GpuSyncKindFlag consumerSyncKinds;

  /// How an exported ring shares its textures, which says which
  /// `AcquiredFrameTextureKind` an acquired frame's shared texture has, or
  /// `GpuExportKind.none` for another target.
  final GpuExportKind exportKind;

  @override
  List<Object?> get _members => [
    driver,
    textureRingDepth,
    flags,
    producerSyncKind,
    consumerSyncKinds,
    exportKind,
  ];
  @override
  String toString() => _describe('RenderCapabilities', const [
    'driver',
    'textureRingDepth',
    'flags',
    'producerSyncKind',
    'consumerSyncKinds',
    'exportKind',
  ]);
}

/// The state of a map's rendering at one moment.
///
/// See `mln_render_snapshot` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class RenderSnapshot extends _Value {
  const RenderSnapshot({
    required this.state,
    this.extent = const LogicalExtent(),
    this.generation = 0,
    this.frameGeneration = 0,
    this.acquiredFrameCount = 0,
    this.failureStatus = const Status.fromRawValue(0),
    this.hasTarget = false,
  });
  final RenderState state;

  /// The target's logical size, and the map's scale factor.
  final LogicalExtent extent;

  /// Grows strictly monotonically on each attach, resize, or target replacement
  /// across the life of the map.
  final int generation;
  final int frameGeneration;
  final int acquiredFrameCount;

  /// `Status.ok` until rendering fails. Then `Status.targetLost` when it failed
  /// because it lost its target, or `Status.nativeError` when it failed for
  /// another reason.
  final Status failureStatus;

  /// Whether the map has an attached target to render to. It's false before
  /// attaching, after detaching or abandoning, and from when
  /// `MapHandle.releaseTarget()` completes until you give the map a new target.
  final bool hasTarget;

  @override
  List<Object?> get _members => [
    state,
    extent,
    generation,
    frameGeneration,
    acquiredFrameCount,
    failureStatus,
    hasTarget,
  ];
  @override
  String toString() => _describe('RenderSnapshot', const [
    'state',
    'extent',
    'generation',
    'frameGeneration',
    'acquiredFrameCount',
    'failureStatus',
    'hasTarget',
  ]);
}

/// All the settings for how a map picks the tiles to load.
///
/// Its members mean the same as those of `MapOptions`.
///
/// See `mln_map_tile_settings` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class MapTileSettings extends _Value {
  const MapTileSettings({
    this.prefetchZoomDelta = 0,
    this.lodZoomTolerance = 0,
    this.lodZoomShift = 0,
  });
  final int prefetchZoomDelta;
  final double lodZoomTolerance;
  final double lodZoomShift;

  @override
  List<Object?> get _members => [
    prefetchZoomDelta,
    lodZoomTolerance,
    lodZoomShift,
  ];
  @override
  String toString() => _describe('MapTileSettings', const [
    'prefetchZoomDelta',
    'lodZoomTolerance',
    'lodZoomShift',
  ]);
}

/// Parameters of a zoom-curved pitch ceiling.
///
/// `low_zoom` and `high_zoom` are ground zooms: the Web Mercator zoom that
/// shows the equator at the scale the camera shows its ground. In a registered
/// projection, that is its zoom shifted by the ratio of the Earth's
/// circumference to the width of its zoom 0 world in the meters it declares.
///
/// See `mln_pitch_limit_curve` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class PitchLimitCurve extends _Value {
  const PitchLimitCurve({
    this.lowZoom = 0,
    this.highZoom = 0,
    this.lowPitch = 0,
    this.highPitch = 0,
    this.curve = const UnitBezier(),
  });
  final double lowZoom;
  final double highZoom;

  /// The pitch ceiling at `low_zoom` and below, in degrees.
  final double lowPitch;

  /// The pitch ceiling at `high_zoom` and above, in degrees.
  final double highPitch;

  /// Cubic Bézier curve from (0, 0) to (1, 1) over zoom progress.
  final UnitBezier curve;

  /// A copy of this value with the given members replaced.
  PitchLimitCurve copyWith({
    double? lowZoom,
    double? highZoom,
    double? lowPitch,
    double? highPitch,
    UnitBezier? curve,
  }) => PitchLimitCurve(
    lowZoom: lowZoom ?? this.lowZoom,
    highZoom: highZoom ?? this.highZoom,
    lowPitch: lowPitch ?? this.lowPitch,
    highPitch: highPitch ?? this.highPitch,
    curve: curve ?? this.curve,
  );

  @override
  List<Object?> get _members => [lowZoom, highZoom, lowPitch, highPitch, curve];
  @override
  String toString() => _describe('PitchLimitCurve', const [
    'lowZoom',
    'highZoom',
    'lowPitch',
    'highPitch',
    'curve',
  ]);
}

/// Maximum pitch ceiling for a map's camera.
///
/// A zeroed value is a fixed ceiling of 0 degrees.
///
/// See `mln_pitch_limit` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
sealed class PitchLimit {
  const PitchLimit._();

  /// The pitch ceiling at every zoom level, in degrees.
  const factory PitchLimit.fixed(double value) = PitchLimitFixed;
  const factory PitchLimit.curve(PitchLimitCurve value) =
      PitchLimitCurveVariant;
}

final class PitchLimitFixed extends PitchLimit {
  const PitchLimitFixed(this.value) : super._();
  final double value;
  @override
  bool operator ==(Object other) =>
      other is PitchLimitFixed && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class PitchLimitCurveVariant extends PitchLimit {
  const PitchLimitCurveVariant(this.value) : super._();
  final PitchLimitCurve value;
  @override
  bool operator ==(Object other) =>
      other is PitchLimitCurveVariant && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class PitchLimitUnknown extends PitchLimit {
  PitchLimitUnknown(this.tag, Uint8List rawRecord)
    : rawRecord = Uint8List.fromList(rawRecord).asUnmodifiableView(),
      super._();
  final int tag;
  final Uint8List rawRecord;
}

/// Parameters of a zoom-gated bearing lock.
///
/// See `mln_bearing_limit_locked_below` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class BearingLimitLockedBelow extends _Value {
  const BearingLimitLockedBelow({this.minZoom = 0, this.bearing = 0});

  /// Ground zoom below which bearing locks to `bearing`, as `PitchLimitCurve`
  /// defines it.
  final double minZoom;

  /// The locked bearing, in degrees clockwise from north.
  final double bearing;

  /// A copy of this value with the given members replaced.
  BearingLimitLockedBelow copyWith({double? minZoom, double? bearing}) =>
      BearingLimitLockedBelow(
        minZoom: minZoom ?? this.minZoom,
        bearing: bearing ?? this.bearing,
      );

  @override
  List<Object?> get _members => [minZoom, bearing];
  @override
  String toString() =>
      _describe('BearingLimitLockedBelow', const ['minZoom', 'bearing']);
}

/// Bearing constraint for a map's camera.
///
/// A zeroed value is unconstrained.
///
/// See `mln_bearing_limit` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
sealed class BearingLimit {
  const BearingLimit._();

  /// The locked bearing, in degrees clockwise from north.
  const factory BearingLimit.locked(double value) = BearingLimitLocked;
  const factory BearingLimit.lockedBelow(BearingLimitLockedBelow value) =
      BearingLimitLockedBelowVariant;
  const factory BearingLimit.free() = BearingLimitFree;
}

final class BearingLimitLocked extends BearingLimit {
  const BearingLimitLocked(this.value) : super._();
  final double value;
  @override
  bool operator ==(Object other) =>
      other is BearingLimitLocked && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class BearingLimitLockedBelowVariant extends BearingLimit {
  const BearingLimitLockedBelowVariant(this.value) : super._();
  final BearingLimitLockedBelow value;
  @override
  bool operator ==(Object other) =>
      other is BearingLimitLockedBelowVariant && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class BearingLimitFree extends BearingLimit {
  const BearingLimitFree() : super._();
  @override
  bool operator ==(Object other) => other is BearingLimitFree;
  @override
  int get hashCode => (BearingLimitFree).hashCode;
}

final class BearingLimitUnknown extends BearingLimit {
  BearingLimitUnknown(this.tag, Uint8List rawRecord)
    : rawRecord = Uint8List.fromList(rawRecord).asUnmodifiableView(),
      super._();
  final int tag;
  final Uint8List rawRecord;
}

/// Interactive rubber-band and spring-back parameters for a single camera axis.
///
/// Setting `max_overscroll` to `0` (including zero-initializing the struct)
/// disables elasticity on that axis so interactive gestures stop hard at the
/// resting limit.
///
/// See `mln_axis_elasticity` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class AxisElasticity extends _Value {
  const AxisElasticity({
    this.maxOverscroll = 0,
    this.resistance = 0,
    this.responseMs = 0,
    this.dampingRatio = 0,
  });

  /// Asymptotic maximum overscroll past a resting limit: zoom levels for zoom,
  /// degrees for pitch and bearing. `0` disables elasticity on this axis.
  final double maxOverscroll;

  /// Initial rubber-band slope at the resting limit, in `(0, 1]`. Lower values
  /// feel stiffer.
  final double resistance;

  /// Natural period of the return spring, in milliseconds.
  final int responseMs;

  /// Damping ratio of the return spring (`1.0` = critically damped, `< 1.0` =
  /// underdamped, `> 1.0` = overdamped).
  final double dampingRatio;

  /// A copy of this value with the given members replaced.
  AxisElasticity copyWith({
    double? maxOverscroll,
    double? resistance,
    int? responseMs,
    double? dampingRatio,
  }) => AxisElasticity(
    maxOverscroll: maxOverscroll ?? this.maxOverscroll,
    resistance: resistance ?? this.resistance,
    responseMs: responseMs ?? this.responseMs,
    dampingRatio: dampingRatio ?? this.dampingRatio,
  );

  @override
  List<Object?> get _members => [
    maxOverscroll,
    resistance,
    responseMs,
    dampingRatio,
  ];
  @override
  String toString() => _describe('AxisElasticity', const [
    'maxOverscroll',
    'resistance',
    'responseMs',
    'dampingRatio',
  ]);
}

/// Interactive rubber-band and spring-back configuration for zoom, pitch,
/// locked bearing, and 2D pan/bounds limits (zoom in zoom levels; pitch and
/// bearing in degrees; pan in logical pixels).
///
/// A zeroed value disables elasticity on every axis.
///
/// See `mln_camera_elasticity` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class CameraElasticity extends _Value {
  const CameraElasticity({
    this.zoom = const AxisElasticity(),
    this.pitch = const AxisElasticity(),
    this.bearing = const AxisElasticity(),
    this.pan = const AxisElasticity(),
  });
  final AxisElasticity zoom;
  final AxisElasticity pitch;
  final AxisElasticity bearing;
  final AxisElasticity pan;

  /// A copy of this value with the given members replaced.
  CameraElasticity copyWith({
    AxisElasticity? zoom,
    AxisElasticity? pitch,
    AxisElasticity? bearing,
    AxisElasticity? pan,
  }) => CameraElasticity(
    zoom: zoom ?? this.zoom,
    pitch: pitch ?? this.pitch,
    bearing: bearing ?? this.bearing,
    pan: pan ?? this.pan,
  );

  @override
  List<Object?> get _members => [zoom, pitch, bearing, pan];
  @override
  String toString() =>
      _describe('CameraElasticity', const ['zoom', 'pitch', 'bearing', 'pan']);
}

/// Preferred stops every `spacing` from `offset`, in zoom levels or degrees,
/// with optional mid-gesture magnetic resistance and post-glide settling.
/// Bearing stops lie within one turn from `offset`. An all-zero struct disables
/// both resistance and snapping.
///
/// Otherwise all fields must be finite, with positive `spacing`, non-negative
/// `width`, `strength` in \[0, 1\], non-negative `snap_tolerance`, and
/// non-negative `snap_duration_ms` (zero settles without easing). Setting
/// `width` or `strength` to 0 disables resistance; setting `snap_tolerance` to
/// 0 disables snapping, while preserving the other fields. Snaps apply only to
/// axes that the gesture changed.
///
/// See `mln_axis_detent` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class AxisDetent extends _Value {
  const AxisDetent({
    this.spacing = 0,
    this.offset = 0,
    this.width = 0,
    this.strength = 0,
    this.snapTolerance = 0,
    this.snapDurationMs = 0,
  });

  /// Positive distance between stops.
  final double spacing;
  final double offset;

  /// Non-negative half-width of the resistance well on each side of a stop.
  final double width;

  /// Fraction of motion absorbed at a stop, from 0 to 1.
  final double strength;

  /// Non-negative post-glide capture distance around each stop.
  final double snapTolerance;

  /// Non-negative settle duration in milliseconds; zero settles at once.
  final double snapDurationMs;

  /// A copy of this value with the given members replaced.
  AxisDetent copyWith({
    double? spacing,
    double? offset,
    double? width,
    double? strength,
    double? snapTolerance,
    double? snapDurationMs,
  }) => AxisDetent(
    spacing: spacing ?? this.spacing,
    offset: offset ?? this.offset,
    width: width ?? this.width,
    strength: strength ?? this.strength,
    snapTolerance: snapTolerance ?? this.snapTolerance,
    snapDurationMs: snapDurationMs ?? this.snapDurationMs,
  );

  @override
  List<Object?> get _members => [
    spacing,
    offset,
    width,
    strength,
    snapTolerance,
    snapDurationMs,
  ];
  @override
  String toString() => _describe('AxisDetent', const [
    'spacing',
    'offset',
    'width',
    'strength',
    'snapTolerance',
    'snapDurationMs',
  ]);
}

/// Preferred stops per axis. By default only bearing has a detent: magnetic
/// resistance within 12 degrees of north at strength 0.5, and post-glide snap
/// within 7 degrees of north over 300 ms. A zeroed value disables detents on
/// every axis.
///
/// See `mln_camera_detents` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class CameraDetents extends _Value {
  const CameraDetents({
    this.zoom = const AxisDetent(),
    this.bearing = const AxisDetent(),
    this.pitch = const AxisDetent(),
  });
  final AxisDetent zoom;
  final AxisDetent bearing;
  final AxisDetent pitch;

  /// A copy of this value with the given members replaced.
  CameraDetents copyWith({
    AxisDetent? zoom,
    AxisDetent? bearing,
    AxisDetent? pitch,
  }) => CameraDetents(
    zoom: zoom ?? this.zoom,
    bearing: bearing ?? this.bearing,
    pitch: pitch ?? this.pitch,
  );

  @override
  List<Object?> get _members => [zoom, bearing, pitch];
  @override
  String toString() =>
      _describe('CameraDetents', const ['zoom', 'bearing', 'pitch']);
}

/// Feedback points every `spacing` from `offset`, in zoom levels or degrees.
/// Bearing points lie within one turn from the offset.
///
/// See `mln_axis_notch` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class AxisNotch extends _Value {
  const AxisNotch({this.spacing = 0, this.offset = 0, this.kind = 0});

  /// Positive distance between points.
  final double spacing;
  final double offset;

  /// The host's identifier for the feedback to play.
  final int kind;

  /// A copy of this value with the given members replaced.
  AxisNotch copyWith({double? spacing, double? offset, int? kind}) => AxisNotch(
    spacing: spacing ?? this.spacing,
    offset: offset ?? this.offset,
    kind: kind ?? this.kind,
  );

  @override
  List<Object?> get _members => [spacing, offset, kind];
  @override
  String toString() =>
      _describe('AxisNotch', const ['spacing', 'offset', 'kind']);
}

/// Feedback on one axis. When several points coincide, the first wins.
///
/// See `mln_axis_notches` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class AxisNotches extends _Value {
  AxisNotches({List<AxisNotch> notches = const []})
    : notches = List.unmodifiable(notches);
  final List<AxisNotch> notches;

  /// A copy of this value with the given members replaced.
  AxisNotches copyWith({List<AxisNotch>? notches}) =>
      AxisNotches(notches: notches ?? this.notches);

  @override
  List<Object?> get _members => [notches];
  @override
  String toString() => _describe('AxisNotches', const ['notches']);
}

/// Feedback grids per axis. By default only north reports, with kind 0.
///
/// See `mln_camera_notches` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class CameraNotches extends _Value {
  const CameraNotches({
    required this.zoom,
    required this.bearing,
    required this.pitch,
  });
  final AxisNotches zoom;
  final AxisNotches bearing;
  final AxisNotches pitch;

  /// A copy of this value with the given members replaced.
  CameraNotches copyWith({
    AxisNotches? zoom,
    AxisNotches? bearing,
    AxisNotches? pitch,
  }) => CameraNotches(
    zoom: zoom ?? this.zoom,
    bearing: bearing ?? this.bearing,
    pitch: pitch ?? this.pitch,
  );

  @override
  List<Object?> get _members => [zoom, bearing, pitch];
  @override
  String toString() =>
      _describe('CameraNotches', const ['zoom', 'bearing', 'pitch']);
}

/// Parameters of a friction glide.
///
/// See `mln_momentum_friction` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class MomentumFriction extends _Value {
  const MomentumFriction({this.halfLifeMs = 0, this.stopSpeed = 0});

  /// Positive.
  final double halfLifeMs;

  /// Positive speed at which the glide ends, in the axis's unit per second.
  final double stopSpeed;

  /// A copy of this value with the given members replaced.
  MomentumFriction copyWith({double? halfLifeMs, double? stopSpeed}) =>
      MomentumFriction(
        halfLifeMs: halfLifeMs ?? this.halfLifeMs,
        stopSpeed: stopSpeed ?? this.stopSpeed,
      );

  @override
  List<Object?> get _members => [halfLifeMs, stopSpeed];
  @override
  String toString() =>
      _describe('MomentumFriction', const ['halfLifeMs', 'stopSpeed']);
}

/// Parameters of a curve glide (such as Android's OverScroller fling).
///
/// See `mln_momentum_curve` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class MomentumCurve extends _Value {
  const MomentumCurve({
    this.referenceSpeed = 0,
    this.durationMs = 0,
    this.durationExponent = 0,
    this.easing = const UnitBezier(),
  });

  /// Positive speed that lasts `duration_ms`.
  final double referenceSpeed;

  /// Positive duration at `reference_speed`, in milliseconds.
  final double durationMs;

  /// Finite and above -1; controls how duration grows with release speed.
  final double durationExponent;

  /// Share of the glide covered over the share of its duration. Control points
  /// are in \[0, 1\], with `x1` and `y1` above 0.
  final UnitBezier easing;

  /// A copy of this value with the given members replaced.
  MomentumCurve copyWith({
    double? referenceSpeed,
    double? durationMs,
    double? durationExponent,
    UnitBezier? easing,
  }) => MomentumCurve(
    referenceSpeed: referenceSpeed ?? this.referenceSpeed,
    durationMs: durationMs ?? this.durationMs,
    durationExponent: durationExponent ?? this.durationExponent,
    easing: easing ?? this.easing,
  );

  @override
  List<Object?> get _members => [
    referenceSpeed,
    durationMs,
    durationExponent,
    easing,
  ];
  @override
  String toString() => _describe('MomentumCurve', const [
    'referenceSpeed',
    'durationMs',
    'durationExponent',
    'easing',
  ]);
}

/// How one axis glides after a gesture releases, in the axis's unit: logical
/// pixels for pan, zoom levels for zoom, and degrees for bearing and pitch,
/// with speeds per second.
///
/// When `model` is `AxisMomentumDataNone` (including a zeroed struct), gliding
/// is disabled on this axis and `data`, `min_speed`, `max_speed`, and
/// `max_distance` are ignored and need not be initialized.
///
/// See `mln_axis_momentum` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class AxisMomentum {
  const AxisMomentum({
    this.minSpeed = 0,
    this.maxSpeed = 0,
    this.maxDistance = 0,
    required this.data,
  });

  /// A slower release doesn't glide. Finite and not negative.
  final double minSpeed;

  /// A faster release counts as this speed. Positive; may be infinite.
  final double maxSpeed;

  /// The farthest the axis glides. Positive; may be infinite.
  final double maxDistance;
  final AxisMomentumData data;
}

sealed class AxisMomentumData {
  const AxisMomentumData._();
}

final class AxisMomentumDataFriction extends AxisMomentumData {
  const AxisMomentumDataFriction(this.value) : super._();
  final MomentumFriction value;
}

final class AxisMomentumDataCurve extends AxisMomentumData {
  const AxisMomentumDataCurve(this.value) : super._();
  final MomentumCurve value;
}

final class AxisMomentumDataNone extends AxisMomentumData {
  const AxisMomentumDataNone() : super._();
}

final class AxisMomentumDataUnknown extends AxisMomentumData {
  AxisMomentumDataUnknown(this.tag, Uint8List rawRecord)
    : rawRecord = Uint8List.fromList(rawRecord).asUnmodifiableView(),
      super._();
  final int tag;
  final Uint8List rawRecord;
}

/// Post-release glide rules per axis. By default every axis uses friction with
/// a 140 ms half-life, a minimum speed of 0, and no maximum speed or distance
/// (INFINITY), with these per-axis defaults:
///
/// - Pan stops at 10 logical pixels per second, needs a release of at least
///   200, and caps release speed at 10000.
/// - Zoom stops at 0.01 levels per second and glides at most 2.5 levels.
/// - Bearing stops at 1 degree per second and needs a release of at least 60.
/// - Pitch stops at 1 degree per second and needs a release of at least 5.
///
/// A zeroed value disables gliding on every axis.
///
/// See `mln_camera_momentum` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class CameraMomentum extends _Value {
  const CameraMomentum({
    required this.pan,
    required this.zoom,
    required this.bearing,
    required this.pitch,
  });
  final AxisMomentum pan;
  final AxisMomentum zoom;
  final AxisMomentum bearing;
  final AxisMomentum pitch;

  /// A copy of this value with the given members replaced.
  CameraMomentum copyWith({
    AxisMomentum? pan,
    AxisMomentum? zoom,
    AxisMomentum? bearing,
    AxisMomentum? pitch,
  }) => CameraMomentum(
    pan: pan ?? this.pan,
    zoom: zoom ?? this.zoom,
    bearing: bearing ?? this.bearing,
    pitch: pitch ?? this.pitch,
  );

  @override
  List<Object?> get _members => [pan, zoom, bearing, pitch];
  @override
  String toString() =>
      _describe('CameraMomentum', const ['pan', 'zoom', 'bearing', 'pitch']);
}

/// The map's camera limits, elasticity, detents, notches, and momentum.
///
/// Its members mean the same as those of `MapOptions`.
///
/// See `mln_camera_settings` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class CameraSettings extends _Value {
  const CameraSettings({
    this.bounds = const LatLngBounds(),
    this.unbounded = false,
    this.constrainMode = const ConstrainMode.fromRawValue(0),
    this.minZoom = 0,
    this.maxZoom = 0,
    this.minPitch = 0,
    required this.maxPitch,
    required this.bearing,
    this.globePanMode = const GlobePanMode.fromRawValue(0),
    this.elasticity = const CameraElasticity(),
    this.detents = const CameraDetents(),
    required this.notches,
    required this.momentum,
  });

  /// The area that the camera's center stays within. When `unbounded` is true,
  /// it covers the whole world.
  final LatLngBounds bounds;

  /// Whether no area limits the camera's center.
  final bool unbounded;
  final ConstrainMode constrainMode;
  final double minZoom;
  final double maxZoom;

  /// The lowest pitch, in degrees.
  final double minPitch;

  /// The highest pitch ceiling, fixed or curved with zoom.
  final PitchLimit maxPitch;

  /// Bearing constraint.
  final BearingLimit bearing;

  /// How pan, fling, and anchored zoom move the camera on a globe.
  final GlobePanMode globePanMode;

  /// Interactive rubber-band and spring-back parameters.
  final CameraElasticity elasticity;

  /// Preferred stops per axis: mid-gesture resistance and post-glide snaps.
  final CameraDetents detents;
  final CameraNotches notches;
  final CameraMomentum momentum;

  @override
  List<Object?> get _members => [
    bounds,
    unbounded,
    constrainMode,
    minZoom,
    maxZoom,
    minPitch,
    maxPitch,
    bearing,
    globePanMode,
    elasticity,
    detents,
    notches,
    momentum,
  ];
  @override
  String toString() => _describe('CameraSettings', const [
    'bounds',
    'unbounded',
    'constrainMode',
    'minZoom',
    'maxZoom',
    'minPitch',
    'maxPitch',
    'bearing',
    'globePanMode',
    'elasticity',
    'detents',
    'notches',
    'momentum',
  ]);
}

/// A vector in three dimensions.
///
/// See `mln_vec3` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class Vec3 extends _Value {
  const Vec3({this.x = 0, this.y = 0, this.z = 0});
  final double x;
  final double y;
  final double z;

  /// A copy of this value with the given members replaced.
  Vec3 copyWith({double? x, double? y, double? z}) =>
      Vec3(x: x ?? this.x, y: y ?? this.y, z: z ?? this.z);

  @override
  List<Object?> get _members => [x, y, z];
  @override
  String toString() => _describe('Vec3', const ['x', 'y', 'z']);
}

/// A rotation, as a quaternion.
///
/// See `mln_quaternion` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class Quaternion extends _Value {
  const Quaternion({this.x = 0, this.y = 0, this.z = 0, this.w = 0});
  final double x;
  final double y;
  final double z;
  final double w;

  /// A copy of this value with the given members replaced.
  Quaternion copyWith({double? x, double? y, double? z, double? w}) =>
      Quaternion(
        x: x ?? this.x,
        y: y ?? this.y,
        z: z ?? this.z,
        w: w ?? this.w,
      );

  @override
  List<Object?> get _members => [x, y, z, w];
  @override
  String toString() => _describe('Quaternion', const ['x', 'y', 'z', 'w']);
}

/// A map camera's whole position and orientation in three dimensions.
///
/// Its members mean the same as those of `FreeCameraOptions`.
///
/// See `mln_free_camera` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class FreeCamera extends _Value {
  const FreeCamera({
    this.position = const Vec3(),
    this.orientation = const Quaternion(),
  });
  final Vec3 position;
  final Quaternion orientation;

  @override
  List<Object?> get _members => [position, orientation];
  @override
  String toString() =>
      _describe('FreeCamera', const ['position', 'orientation']);
}

/// How a map runs its style's transitions.
///
/// Its members mean the same as those of `MapOptions`.
///
/// See `mln_map_transition_settings` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class MapTransitionSettings extends _Value {
  const MapTransitionSettings({
    this.easing = const UnitBezier(),
    this.enablePlacementTransitions = false,
  });
  final UnitBezier easing;
  final bool enablePlacementTransitions;

  @override
  List<Object?> get _members => [easing, enablePlacementTransitions];
  @override
  String toString() => _describe('MapTransitionSettings', const [
    'easing',
    'enablePlacementTransitions',
  ]);
}

/// A straight (non-premultiplied) sRGB color. Each channel is finite and in
/// `[0, 1]`. Zeroed is transparent.
///
/// See `mln_color` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class Color extends _Value {
  const Color({this.r = 0, this.g = 0, this.b = 0, this.a = 0});
  final double r;
  final double g;
  final double b;
  final double a;

  /// A copy of this value with the given members replaced.
  Color copyWith({double? r, double? g, double? b, double? a}) =>
      Color(r: r ?? this.r, g: g ?? this.g, b: b ?? this.b, a: a ?? this.a);

  @override
  List<Object?> get _members => [r, g, b, a];
  @override
  String toString() => _describe('Color', const ['r', 'g', 'b', 'a']);
}

/// A map's state, as `MapHandle.getSnapshot()` reads it.
///
/// See `mln_map_snapshot` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class MapSnapshot extends _Value {
  const MapSnapshot({
    this.generation = 0,
    this.fullyLoaded = false,
    this.gestureInProgress = false,
    this.transitionInProgress = false,
    this.eventMask = RuntimeEventFlag.none,
    this.latestRenderUpdateGeneration = 0,
    this.tile = const MapTileSettings(),
    required this.cameraSettings,
    this.freeCamera = const FreeCamera(),
    required this.view,
    this.globeRendering = false,
    this.transitions = const MapTransitionSettings(),
    required this.northDirection,
    this.clearColor = const Color(),
    this.antialiasingSampleCount = 0,
  });

  /// Grows with each change to the map's state.
  final int generation;

  /// Whether the style and every resource that the view needs have loaded.
  final bool fullyLoaded;

  /// Whether a gesture recognizer's gesture, or the glide and snap after it,
  /// moves the camera.
  final bool gestureInProgress;
  final bool transitionInProgress;
  final RuntimeEventFlag eventMask;

  /// Counts the render updates that the map has published.
  final int latestRenderUpdateGeneration;
  final MapTileSettings tile;
  final CameraSettings cameraSettings;
  final FreeCamera freeCamera;
  final MapView view;

  /// Whether the map draws as a globe, alone or blending into Mercator.
  final bool globeRendering;
  final MapTransitionSettings transitions;

  /// Where true geographic North points on screen at the camera's center,
  /// ignoring pitch perspective.
  final NorthDirection northDirection;

  /// The color the frame clears to before drawing the sky and layers.
  final Color clearColor;

  /// Requested MSAA sample count for the main render pass (1 disables MSAA).
  final int antialiasingSampleCount;

  @override
  List<Object?> get _members => [
    generation,
    fullyLoaded,
    gestureInProgress,
    transitionInProgress,
    eventMask,
    latestRenderUpdateGeneration,
    tile,
    cameraSettings,
    freeCamera,
    view,
    globeRendering,
    transitions,
    northDirection,
    clearColor,
    antialiasingSampleCount,
  ];
  @override
  String toString() => _describe('MapSnapshot', const [
    'generation',
    'fullyLoaded',
    'gestureInProgress',
    'transitionInProgress',
    'eventMask',
    'latestRenderUpdateGeneration',
    'tile',
    'cameraSettings',
    'freeCamera',
    'view',
    'globeRendering',
    'transitions',
    'northDirection',
    'clearColor',
    'antialiasingSampleCount',
  ]);
}

/// A range of image pixels, from `from` to `to`, that stretches to fit text.
///
/// See `mln_image_stretch` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
final class ImageStretch extends _Value {
  const ImageStretch({this.from = 0, this.to = 0});
  final double from;
  final double to;

  /// A copy of this value with the given members replaced.
  ImageStretch copyWith({double? from, double? to}) =>
      ImageStretch(from: from ?? this.from, to: to ?? this.to);

  @override
  List<Object?> get _members => [from, to];
  @override
  String toString() => _describe('ImageStretch', const ['from', 'to']);
}

/// The area of an image, in image pixels, that text fits inside.
///
/// See `mln_image_content` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
final class ImageContent extends _Value {
  const ImageContent({
    this.left = 0,
    this.top = 0,
    this.right = 0,
    this.bottom = 0,
  });
  final double left;
  final double top;
  final double right;
  final double bottom;

  /// A copy of this value with the given members replaced.
  ImageContent copyWith({
    double? left,
    double? top,
    double? right,
    double? bottom,
  }) => ImageContent(
    left: left ?? this.left,
    top: top ?? this.top,
    right: right ?? this.right,
    bottom: bottom ?? this.bottom,
  );

  @override
  List<Object?> get _members => [left, top, right, bottom];
  @override
  String toString() =>
      _describe('ImageContent', const ['left', 'top', 'right', 'bottom']);
}

/// An image in the map's style.
///
/// See `mln_style_image_info` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
final class StyleImageInfo extends _Value {
  StyleImageInfo({
    this.width = 0,
    this.height = 0,
    Uint8List? pixels,
    List<ImageStretch> stretchX = const [],
    List<ImageStretch> stretchY = const [],
    this.content,
    this.textFitWidth,
    this.textFitHeight,
    this.pixelRatio = 0,
    this.sdf = false,
    this.keepUnused = false,
    this.dynamic = false,
  }) : pixels = Uint8List.fromList(
         pixels ?? const <int>[],
       ).asUnmodifiableView(),
       stretchX = List.unmodifiable(stretchX),
       stretchY = List.unmodifiable(stretchY);
  final int width;
  final int height;

  /// The premultiplied RGBA pixels, in rows of `width` \* 4 bytes, from the top
  /// row down. Empty when `dynamic` is true.
  final Uint8List pixels;
  final List<ImageStretch> stretchX;
  final List<ImageStretch> stretchY;
  final ImageContent? content;
  final StyleImageTextFit? textFitWidth;
  final StyleImageTextFit? textFitHeight;
  final double pixelRatio;
  final bool sdf;
  final bool keepUnused;

  /// Whether frames are published independently of style updates.
  final bool dynamic;

  @override
  List<Object?> get _members => [
    width,
    height,
    pixels,
    stretchX,
    stretchY,
    content,
    textFitWidth,
    textFitHeight,
    pixelRatio,
    sdf,
    keepUnused,
    dynamic,
  ];
  @override
  String toString() => _describe('StyleImageInfo', const [
    'width',
    'height',
    'pixels',
    'stretchX',
    'stretchY',
    'content',
    'textFitWidth',
    'textFitHeight',
    'pixelRatio',
    'sdf',
    'keepUnused',
    'dynamic',
  ]);
}

/// A tile's zoom level `z`, column `x`, and row `y`, with row 0 at the north.
///
/// See `mln_canonical_tile_id` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
final class CanonicalTileId extends _Value {
  const CanonicalTileId({this.z = 0, this.x = 0, this.y = 0});
  final int z;
  final int x;
  final int y;

  /// A copy of this value with the given members replaced.
  CanonicalTileId copyWith({int? z, int? x, int? y}) =>
      CanonicalTileId(z: z ?? this.z, x: x ?? this.x, y: y ?? this.y);

  @override
  List<Object?> get _members => [z, x, y];
  @override
  String toString() => _describe('CanonicalTileId', const ['z', 'x', 'y']);
}

/// The tiles of a plugin source, for `MapHandle.invalidateSourceTiles()`.
///
/// See `mln_source_tile_selection` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
sealed class SourceTileSelection {
  const SourceTileSelection._();
  const factory SourceTileSelection.tile(CanonicalTileId value) =
      SourceTileSelectionTile;
  const factory SourceTileSelection.region(LatLngBounds value) =
      SourceTileSelectionRegion;
  const factory SourceTileSelection.all() = SourceTileSelectionAll;
}

final class SourceTileSelectionTile extends SourceTileSelection {
  const SourceTileSelectionTile(this.value) : super._();
  final CanonicalTileId value;
  @override
  bool operator ==(Object other) =>
      other is SourceTileSelectionTile && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class SourceTileSelectionRegion extends SourceTileSelection {
  const SourceTileSelectionRegion(this.value) : super._();
  final LatLngBounds value;
  @override
  bool operator ==(Object other) =>
      other is SourceTileSelectionRegion && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class SourceTileSelectionAll extends SourceTileSelection {
  const SourceTileSelectionAll() : super._();
  @override
  bool operator ==(Object other) => other is SourceTileSelectionAll;
  @override
  int get hashCode => (SourceTileSelectionAll).hashCode;
}

/// A point in a map projection's world square: (0, 0) is the top-left corner of
/// tile 0/0/0, (1, 1) is its bottom-right corner, and `y` grows down.
///
/// This is the horizontal coordinate space of `FrameTransform.matrix` and
/// `FreeCamera.position`. In a wrapping projection such as Web Mercator, `x`
/// extends past \[0, 1\] into neighboring world copies.
///
/// See `mln_world_point` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
final class WorldPoint extends _Value {
  const WorldPoint({this.x = 0, this.y = 0});
  final double x;
  final double y;

  /// A copy of this value with the given members replaced.
  WorldPoint copyWith({double? x, double? y}) =>
      WorldPoint(x: x ?? this.x, y: y ?? this.y);

  @override
  List<Object?> get _members => [x, y];
  @override
  String toString() => _describe('WorldPoint', const ['x', 'y']);
}

/// A layer in the map's style.
///
/// See `mln_style_layer_info` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
final class StyleLayerInfo extends _Value {
  const StyleLayerInfo({
    this.id = '',
    this.type = '',
    this.sourceId = '',
    this.sourceLayer = '',
    this.minZoom = 0,
    this.maxZoom = 0,
    this.visibility = const StyleLayerVisibility.fromRawValue(0),
  });
  final String id;

  /// The layer's
  /// \[type\](https://maplibre.org/maplibre-style-spec/layers/#type), such as
  /// `fill`.
  final String type;
  final String sourceId;
  final String sourceLayer;

  /// The zoom level where the layer starts to show, or negative infinity when
  /// the layer doesn't set one.
  final double minZoom;

  /// The zoom level where the layer stops showing, or infinity when the layer
  /// doesn't set one.
  final double maxZoom;
  final StyleLayerVisibility visibility;

  @override
  List<Object?> get _members => [
    id,
    type,
    sourceId,
    sourceLayer,
    minZoom,
    maxZoom,
    visibility,
  ];
  @override
  String toString() => _describe('StyleLayerInfo', const [
    'id',
    'type',
    'sourceId',
    'sourceLayer',
    'minZoom',
    'maxZoom',
    'visibility',
  ]);
}

/// Where a coordinate lands on a view's screen, as
/// `MapHandle.pixelsForLatLngs()` reports it.
///
/// The coordinate draws at `point` when `camera_distance` is positive and
/// `occluded` is false. `point` can lie outside the map's bounds.
///
/// See `mln_projected_point` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
final class ProjectedPoint extends _Value {
  const ProjectedPoint({
    this.point = const ScreenPoint(),
    this.cameraDistance = 0,
    this.occluded = false,
  });

  /// Where the coordinate draws. Behind the camera, where nothing draws, it is
  /// the coordinate's mirror image through the camera: seen from another screen
  /// point, the coordinate lies in the direction away from `point`. It can be
  /// infinite or NaN where `camera_distance` is zero.
  final ScreenPoint point;

  /// How far in front of the camera the coordinate lies along the camera's line
  /// of sight, over the camera's distance to its center: 1 at the center, more
  /// beyond it, and zero or less behind the camera.
  final double cameraDistance;

  /// Whether the globe hides the coordinate from the camera.
  final bool occluded;

  @override
  List<Object?> get _members => [point, cameraDistance, occluded];
  @override
  String toString() => _describe('ProjectedPoint', const [
    'point',
    'cameraDistance',
    'occluded',
  ]);
}

/// A line through points on the screen.
///
/// See `mln_screen_line_string` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
final class ScreenLineString extends _Value {
  ScreenLineString({List<ScreenPoint> points = const []})
    : points = List.unmodifiable(points);
  final List<ScreenPoint> points;

  /// A copy of this value with the given members replaced.
  ScreenLineString copyWith({List<ScreenPoint>? points}) =>
      ScreenLineString(points: points ?? this.points);

  @override
  List<Object?> get _members => [points];
  @override
  String toString() => _describe('ScreenLineString', const ['points']);
}

/// The screen area that a rendered feature query covers.
///
/// See `mln_rendered_query_geometry` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
sealed class RenderedQueryGeometry {
  const RenderedQueryGeometry._();
  const factory RenderedQueryGeometry.point(ScreenPoint value) =
      RenderedQueryGeometryPoint;
  const factory RenderedQueryGeometry.box(ScreenBox value) =
      RenderedQueryGeometryBox;
  const factory RenderedQueryGeometry.lineString(ScreenLineString value) =
      RenderedQueryGeometryLineString;
}

final class RenderedQueryGeometryPoint extends RenderedQueryGeometry {
  const RenderedQueryGeometryPoint(this.value) : super._();
  final ScreenPoint value;
  @override
  bool operator ==(Object other) =>
      other is RenderedQueryGeometryPoint && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class RenderedQueryGeometryBox extends RenderedQueryGeometry {
  const RenderedQueryGeometryBox(this.value) : super._();
  final ScreenBox value;
  @override
  bool operator ==(Object other) =>
      other is RenderedQueryGeometryBox && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class RenderedQueryGeometryLineString extends RenderedQueryGeometry {
  const RenderedQueryGeometryLineString(this.value) : super._();
  final ScreenLineString value;
  @override
  bool operator ==(Object other) =>
      other is RenderedQueryGeometryLineString && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

/// Options for a rendered feature query.
///
/// See `mln_rendered_feature_query_options` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
final class RenderedFeatureQueryOptions extends _Value {
  RenderedFeatureQueryOptions({List<String>? layerIds, this.filter})
    : layerIds = layerIds == null ? null : List.unmodifiable(layerIds);

  /// The layers to query. Without them, the query covers every layer.
  final List<String>? layerIds;

  /// A \[filter\](https://maplibre.org/maplibre-style-spec/expressions/) that
  /// each feature must match. Empty matches every feature.
  final Object? filter;

  /// A copy of this value with the given members replaced.
  RenderedFeatureQueryOptions copyWith({
    List<String>? layerIds,
    Object? filter = _unchanged,
  }) => RenderedFeatureQueryOptions(
    layerIds: layerIds ?? this.layerIds,
    filter: identical(filter, _unchanged) ? this.filter : filter,
  );

  @override
  List<Object?> get _members => [layerIds, filter];
  @override
  String toString() =>
      _describe('RenderedFeatureQueryOptions', const ['layerIds', 'filter']);
}

/// A feature that a rendered feature query found.
///
/// See `mln_rendered_feature` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
final class RenderedFeature extends _Value {
  const RenderedFeature({
    this.feature,
    this.layerId = '',
    this.sourceId = '',
    this.sourceLayerId = '',
    this.state,
  });

  /// The feature, as a GeoJSON feature.
  final Object? feature;

  /// The layer that drew the feature.
  final String layerId;
  final String sourceId;

  /// The feature's source layer, or empty when its source has none.
  final String sourceLayerId;

  /// The feature's state, as a JSON object.
  final Object? state;

  @override
  List<Object?> get _members => [
    feature,
    layerId,
    sourceId,
    sourceLayerId,
    state,
  ];
  @override
  String toString() => _describe('RenderedFeature', const [
    'feature',
    'layerId',
    'sourceId',
    'sourceLayerId',
    'state',
  ]);
}

/// Options for a source feature query.
///
/// See `mln_source_feature_query_options` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
final class SourceFeatureQueryOptions extends _Value {
  SourceFeatureQueryOptions({List<String>? sourceLayerIds, this.filter})
    : sourceLayerIds = sourceLayerIds == null
          ? null
          : List.unmodifiable(sourceLayerIds);

  /// The source layers to query. A vector source finds features only in the
  /// source layers named here.
  final List<String>? sourceLayerIds;

  /// A \[filter\](https://maplibre.org/maplibre-style-spec/expressions/) that
  /// each feature must match. Empty matches every feature.
  final Object? filter;

  /// A copy of this value with the given members replaced.
  SourceFeatureQueryOptions copyWith({
    List<String>? sourceLayerIds,
    Object? filter = _unchanged,
  }) => SourceFeatureQueryOptions(
    sourceLayerIds: sourceLayerIds ?? this.sourceLayerIds,
    filter: identical(filter, _unchanged) ? this.filter : filter,
  );

  @override
  List<Object?> get _members => [sourceLayerIds, filter];
  @override
  String toString() => _describe('SourceFeatureQueryOptions', const [
    'sourceLayerIds',
    'filter',
  ]);
}

/// A feature that a source feature query found.
///
/// See `mln_source_feature` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
final class SourceFeature extends _Value {
  const SourceFeature({this.feature, this.sourceLayerId = ''});

  /// The feature, as a GeoJSON feature.
  final Object? feature;

  /// The feature's source layer, or empty when its source has none.
  final String sourceLayerId;

  @override
  List<Object?> get _members => [feature, sourceLayerId];
  @override
  String toString() =>
      _describe('SourceFeature', const ['feature', 'sourceLayerId']);
}

/// The layout of the pixels that `MapHandle.readTexture()` reads.
///
/// See `mln_texture_image_info` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
final class TextureImageInfo extends _Value {
  const TextureImageInfo({
    this.width = 0,
    this.height = 0,
    this.stride = 0,
    this.byteLength = 0,
  });
  final int width;
  final int height;

  /// The bytes from the start of one row to the start of the next.
  final int stride;
  final int byteLength;

  @override
  List<Object?> get _members => [width, height, stride, byteLength];
  @override
  String toString() => _describe('TextureImageInfo', const [
    'width',
    'height',
    'stride',
    'byteLength',
  ]);
}

/// The pixels that `MapHandle.readTexture()` reads.
///
/// See `mln_texture_readback_result` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
final class TextureReadbackResult extends _Value {
  TextureReadbackResult({Uint8List? data, this.info = const TextureImageInfo()})
    : data = Uint8List.fromList(data ?? const <int>[]).asUnmodifiableView();

  /// Premultiplied RGBA pixels with 8 bits per channel, in rows from top to
  /// bottom.
  final Uint8List data;
  final TextureImageInfo info;

  @override
  List<Object?> get _members => [data, info];
  @override
  String toString() =>
      _describe('TextureReadbackResult', const ['data', 'info']);
}

/// Options for a style image, as the
/// \[sprite\](https://maplibre.org/maplibre-style-spec/sprite/) spec describes
/// them.
///
/// See `mln_style_image_options` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
final class StyleImageOptions extends _Value {
  StyleImageOptions({
    List<ImageStretch>? stretchX,
    List<ImageStretch>? stretchY,
    this.content,
    this.textFitWidth,
    this.textFitHeight,
    this.pixelRatio,
    this.sdf,
    this.keepUnused,
  }) : stretchX = stretchX == null ? null : List.unmodifiable(stretchX),
       stretchY = stretchY == null ? null : List.unmodifiable(stretchY);

  /// The ranges of columns that stretch, in increasing order without overlap.
  final List<ImageStretch>? stretchX;

  /// The ranges of rows that stretch, in increasing order without overlap.
  final List<ImageStretch>? stretchY;
  final ImageContent? content;
  final StyleImageTextFit? textFitWidth;
  final StyleImageTextFit? textFitHeight;
  final double? pixelRatio;
  final bool? sdf;

  /// Keeps the image after no layer uses it. Without this, the map can remove
  /// an image that it asked for through
  /// `RuntimeEventType.mapStyleImageMissing`.
  final bool? keepUnused;

  /// A copy of this value with the given members replaced.
  StyleImageOptions copyWith({
    List<ImageStretch>? stretchX,
    List<ImageStretch>? stretchY,
    ImageContent? content,
    StyleImageTextFit? textFitWidth,
    StyleImageTextFit? textFitHeight,
    double? pixelRatio,
    bool? sdf,
    bool? keepUnused,
  }) => StyleImageOptions(
    stretchX: stretchX ?? this.stretchX,
    stretchY: stretchY ?? this.stretchY,
    content: content ?? this.content,
    textFitWidth: textFitWidth ?? this.textFitWidth,
    textFitHeight: textFitHeight ?? this.textFitHeight,
    pixelRatio: pixelRatio ?? this.pixelRatio,
    sdf: sdf ?? this.sdf,
    keepUnused: keepUnused ?? this.keepUnused,
  );

  @override
  List<Object?> get _members => [
    stretchX,
    stretchY,
    content,
    textFitWidth,
    textFitHeight,
    pixelRatio,
    sdf,
    keepUnused,
  ];
  @override
  String toString() => _describe('StyleImageOptions', const [
    'stretchX',
    'stretchY',
    'content',
    'textFitWidth',
    'textFitHeight',
    'pixelRatio',
    'sdf',
    'keepUnused',
  ]);
}

/// Options for `MapHandle.setFramePacing()`.
///
/// See `mln_frame_pacing_options` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
final class FramePacingOptions extends _Value {
  const FramePacingOptions({this.maximumFramesPerSecond, this.view});

  /// The most frames per second that the library demands, greater than zero. It
  /// skips display refreshes to stay within it. By default, it can demand a
  /// frame at every refresh.
  final int? maximumFramesPerSecond;

  /// The `NSView*` on macOS, or the `UIView*` on iOS and tvOS, that shows the
  /// map's frames, to pace them to its window's display rather than the main
  /// one. On iOS and tvOS, set the pacing again when the scene moves to another
  /// screen, as `windowScene:didUpdateEffectiveGeometry:` reports.
  final NativePointer? view;

  /// A copy of this value with the given members replaced.
  FramePacingOptions copyWith({
    int? maximumFramesPerSecond,
    NativePointer? view,
  }) => FramePacingOptions(
    maximumFramesPerSecond:
        maximumFramesPerSecond ?? this.maximumFramesPerSecond,
    view: view ?? this.view,
  );

  @override
  List<Object?> get _members => [maximumFramesPerSecond, view];
  @override
  String toString() =>
      _describe('FramePacingOptions', const ['maximumFramesPerSecond', 'view']);
}

/// The camera's position and orientation in three dimensions.
///
/// See `mln_free_camera_options` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class FreeCameraOptions extends _Value {
  const FreeCameraOptions({this.position, this.orientation});

  /// The camera's position in the map's world, which is 1 wide: (0, 0) is its
  /// northwest corner and (1, 1) its southeast corner. `z` is the altitude in
  /// the same units.
  ///
  /// On a Mercator map these are Web Mercator units. When the map's style
  /// projection is a registered one, such as `identity`, they are that
  /// projection's, as a frame's world coordinates are: (0, 0) is the top-left
  /// corner of its tile 0/0/0, (1, 1) is its bottom-right corner, and `z`
  /// counts the projection's units as meters.
  final Vec3? position;

  /// The camera's rotation from looking straight down with north at the top of
  /// the screen.
  final Quaternion? orientation;

  /// A copy of this value with the given members replaced.
  FreeCameraOptions copyWith({Vec3? position, Quaternion? orientation}) =>
      FreeCameraOptions(
        position: position ?? this.position,
        orientation: orientation ?? this.orientation,
      );

  @override
  List<Object?> get _members => [position, orientation];
  @override
  String toString() =>
      _describe('FreeCameraOptions', const ['position', 'orientation']);
}

/// A JSON document, such as a style or GeoJSON data: a URL to load it from, or
/// its text.
///
/// See `mln_json_document` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
sealed class JsonDocument {
  const JsonDocument._();
  const factory JsonDocument.url(String value) = JsonDocumentUrl;
  const factory JsonDocument.text(Object? value) = JsonDocumentText;
}

final class JsonDocumentUrl extends JsonDocument {
  const JsonDocumentUrl(this.value) : super._();
  final String value;
  @override
  bool operator ==(Object other) =>
      other is JsonDocumentUrl && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class JsonDocumentText extends JsonDocument {
  const JsonDocumentText(this.value) : super._();
  final Object? value;
  @override
  bool operator ==(Object other) =>
      other is JsonDocumentText && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

/// Settings of a map, for `MapHandle.setOptions()`: how it orients, limits, and
/// projects its view, which tiles it loads, which events it reports, and how
/// its style's transitions run.
///
/// The map loads each tile at a zoom of its own. A tile in the middle of the
/// view loads at the map's zoom. One that the view shows larger or smaller than
/// that, as a pitched view, a globe, and terrain do, can load at a finer or a
/// coarser zoom, which keeps the map sharp near the camera and loads fewer
/// tiles far from it. The `lod_` members set how readily the map does that.
///
/// See `mln_map_options` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class MapOptions extends _Value {
  const MapOptions({
    this.padding,
    this.paddingKeep,
    this.northOrientation,
    this.constrainMode,
    this.frustumOffset,
    this.centerClampedToGround,
    this.globePanMode,
    this.prefetchZoomDelta,
    this.lodZoomTolerance,
    this.lodZoomShift,
    this.bounds,
    this.minZoom,
    this.maxZoom,
    this.minPitch,
    this.maxPitch,
    this.cameraProjection,
    this.eventMask,
    this.transitionEasing,
    this.enablePlacementTransitions,
    this.bearingLimit,
    this.boundsAnimation,
    this.elasticity,
    this.detents,
    this.notches,
    this.momentum,
    this.clearColor,
    this.antialiasingSampleCount,
    this.unbounded = false,
  });

  /// Insets from the map's edges that leave its visible area: the part of the
  /// map that the app's layout, such as safe areas, bars, sheets, and the
  /// keyboard, leaves uncovered. The camera's focus places its center in the
  /// visible area, and fits and fly animations size themselves to it. A change
  /// applies at once, as a resize does: running camera animations go on, unless
  /// the map's bounds move the center. Each inset is finite and at least 0.
  final EdgeInsets? padding;

  /// What a change to `padding` keeps in place, `PaddingKeep.center` without
  /// it. It applies only to a change that sets `padding`.
  final PaddingKeep? paddingKeep;
  final NorthOrientation? northOrientation;
  final ConstrainMode? constrainMode;
  final EdgeInsets? frustumOffset;

  /// Whether the camera's center stands on the terrain, in place of the center
  /// altitude it's given, the style's included. On by default.
  final bool? centerClampedToGround;

  /// How pan, fling, and anchored zoom gestures move the camera on a globe.
  final GlobePanMode? globePanMode;

  /// How many zoom levels lower the map also loads tiles for, so it can show a
  /// coarse map while the current tiles load. 0 loads only the current tiles.
  final int? prefetchZoomDelta;

  /// How many zoom levels a tile's zoom may be from the zoom its size in the
  /// view calls for before the map loads the tile at another zoom. It isn't
  /// negative, and is 2.5 by default, which keeps a view pitched up to 60
  /// degrees at one zoom.
  ///
  /// At 0, every tile loads at the zoom its size calls for, finer near the
  /// camera and coarser far from it. A higher tolerance keeps more of the view
  /// at the map's zoom, with every layer and feature that zoom shows, and loads
  /// more tiles. A vector tile at a coarser zoom leaves out the layers whose
  /// `minzoom` is above it, such as buildings far from the camera.
  ///
  /// On a globe zoomed out until a source's tiles are at zoom 4 or below, the
  /// tolerance has no effect on that source: the view's tiles are all at that
  /// zoom.
  final double? lodZoomTolerance;

  /// Zoom levels to add to the map's zoom for picking every tile's zoom. Below
  /// 0 loads fewer, coarser tiles.
  final double? lodZoomShift;

  /// The area that the camera's center stays within.
  final LatLngBounds? bounds;
  final double? minZoom;
  final double? maxZoom;

  /// The lowest pitch, in degrees.
  final double? minPitch;

  /// The highest pitch ceiling, fixed or curved with zoom.
  final PitchLimit? maxPitch;

  /// How the camera projects the 3D scene onto the screen.
  final CameraProjection? cameraProjection;

  /// The events that the map reports.
  final RuntimeEventFlag? eventMask;

  /// The share of a style transition's change that shows over the share of its
  /// duration. It starts as (0.65, 0, 0.35, 1), which eases in and out. A
  /// style's
  /// \[transition\](https://maplibre.org/maplibre-style-spec/transition/) sets
  /// the duration and delay.
  final UnitBezier? transitionEasing;

  /// Whether symbols fade in and out as the map places them. On by default.
  final bool? enablePlacementTransitions;

  /// Bearing constraint.
  final BearingLimit? bearingLimit;

  /// Optional animation used when moving the camera inside newly tightened
  /// limits.
  final AnimationOptions? boundsAnimation;

  /// Interactive rubber-band and spring-back parameters.
  final CameraElasticity? elasticity;

  /// Preferred stops per axis: mid-gesture resistance and post-glide snaps.
  final CameraDetents? detents;

  /// Feedback grids reported when gesture motion crosses configured points.
  final CameraNotches? notches;

  /// Post-release glide rules per axis.
  final CameraMomentum? momentum;

  /// The color the frame clears to before drawing the sky and layers, such as
  /// behind the globe or past the horizon. Transparent by default.
  final Color? clearColor;

  /// Samples per pixel for multisample anti-aliasing (MSAA) on the map's main
  /// render pass. 0 and 1 disable multisampling; values above 1 select the
  /// highest sample count the device and backend support that does not exceed
  /// the requested count, falling back to 1 when none is supported.
  final int? antialiasingSampleCount;

  /// Removes the area that limits the camera's center.
  final bool unbounded;

  /// A copy of this value with the given members replaced.
  MapOptions copyWith({
    EdgeInsets? padding,
    PaddingKeep? paddingKeep,
    NorthOrientation? northOrientation,
    ConstrainMode? constrainMode,
    EdgeInsets? frustumOffset,
    bool? centerClampedToGround,
    GlobePanMode? globePanMode,
    int? prefetchZoomDelta,
    double? lodZoomTolerance,
    double? lodZoomShift,
    LatLngBounds? bounds,
    double? minZoom,
    double? maxZoom,
    double? minPitch,
    PitchLimit? maxPitch,
    CameraProjection? cameraProjection,
    RuntimeEventFlag? eventMask,
    UnitBezier? transitionEasing,
    bool? enablePlacementTransitions,
    BearingLimit? bearingLimit,
    AnimationOptions? boundsAnimation,
    CameraElasticity? elasticity,
    CameraDetents? detents,
    CameraNotches? notches,
    CameraMomentum? momentum,
    Color? clearColor,
    int? antialiasingSampleCount,
    bool? unbounded,
  }) => MapOptions(
    padding: padding ?? this.padding,
    paddingKeep: paddingKeep ?? this.paddingKeep,
    northOrientation: northOrientation ?? this.northOrientation,
    constrainMode: constrainMode ?? this.constrainMode,
    frustumOffset: frustumOffset ?? this.frustumOffset,
    centerClampedToGround: centerClampedToGround ?? this.centerClampedToGround,
    globePanMode: globePanMode ?? this.globePanMode,
    prefetchZoomDelta: prefetchZoomDelta ?? this.prefetchZoomDelta,
    lodZoomTolerance: lodZoomTolerance ?? this.lodZoomTolerance,
    lodZoomShift: lodZoomShift ?? this.lodZoomShift,
    bounds: bounds ?? this.bounds,
    minZoom: minZoom ?? this.minZoom,
    maxZoom: maxZoom ?? this.maxZoom,
    minPitch: minPitch ?? this.minPitch,
    maxPitch: maxPitch ?? this.maxPitch,
    cameraProjection: cameraProjection ?? this.cameraProjection,
    eventMask: eventMask ?? this.eventMask,
    transitionEasing: transitionEasing ?? this.transitionEasing,
    enablePlacementTransitions:
        enablePlacementTransitions ?? this.enablePlacementTransitions,
    bearingLimit: bearingLimit ?? this.bearingLimit,
    boundsAnimation: boundsAnimation ?? this.boundsAnimation,
    elasticity: elasticity ?? this.elasticity,
    detents: detents ?? this.detents,
    notches: notches ?? this.notches,
    momentum: momentum ?? this.momentum,
    clearColor: clearColor ?? this.clearColor,
    antialiasingSampleCount:
        antialiasingSampleCount ?? this.antialiasingSampleCount,
    unbounded: unbounded ?? this.unbounded,
  );

  @override
  List<Object?> get _members => [
    padding,
    paddingKeep,
    northOrientation,
    constrainMode,
    frustumOffset,
    centerClampedToGround,
    globePanMode,
    prefetchZoomDelta,
    lodZoomTolerance,
    lodZoomShift,
    bounds,
    minZoom,
    maxZoom,
    minPitch,
    maxPitch,
    cameraProjection,
    eventMask,
    transitionEasing,
    enablePlacementTransitions,
    bearingLimit,
    boundsAnimation,
    elasticity,
    detents,
    notches,
    momentum,
    clearColor,
    antialiasingSampleCount,
    unbounded,
  ];
  @override
  String toString() => _describe('MapOptions', const [
    'padding',
    'paddingKeep',
    'northOrientation',
    'constrainMode',
    'frustumOffset',
    'centerClampedToGround',
    'globePanMode',
    'prefetchZoomDelta',
    'lodZoomTolerance',
    'lodZoomShift',
    'bounds',
    'minZoom',
    'maxZoom',
    'minPitch',
    'maxPitch',
    'cameraProjection',
    'eventMask',
    'transitionEasing',
    'enablePlacementTransitions',
    'bearingLimit',
    'boundsAnimation',
    'elasticity',
    'detents',
    'notches',
    'momentum',
    'clearColor',
    'antialiasingSampleCount',
    'unbounded',
  ]);
}

/// An image of 8-bit RGBA pixels whose colors are multiplied by their alpha.
///
/// See `mln_premultiplied_rgba8_image` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
final class PremultipliedRgba8Image extends _Value {
  PremultipliedRgba8Image({
    required this.width,
    required this.height,
    required this.stride,
    required Uint8List pixels,
  }) : pixels = Uint8List.fromList(pixels).asUnmodifiableView();
  final int width;
  final int height;

  /// The number of bytes from the start of one row to the start of the next, at
  /// least `width` \* 4.
  final int stride;

  /// The rows of pixels, `stride` bytes apart, from the top row down.
  final Uint8List pixels;

  /// A copy of this value with the given members replaced.
  PremultipliedRgba8Image copyWith({
    int? width,
    int? height,
    int? stride,
    Uint8List? pixels,
  }) => PremultipliedRgba8Image(
    width: width ?? this.width,
    height: height ?? this.height,
    stride: stride ?? this.stride,
    pixels: pixels ?? this.pixels,
  );

  @override
  List<Object?> get _members => [width, height, stride, pixels];
  @override
  String toString() => _describe('PremultipliedRgba8Image', const [
    'width',
    'height',
    'stride',
    'pixels',
  ]);
}

/// Settings of a source that change while the style holds it, for
/// `MapHandle.setStyleSourceOptions()`.
///
/// See `mln_style_source_options` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
final class StyleSourceOptions extends _Value {
  const StyleSourceOptions({this.isVolatile, this.synchronousTiling});

  /// Keeps the source's tiles out of the persistent cache. The setting replaces
  /// the `volatile` member of the source's JSON.
  final bool? isVolatile;

  /// Makes a GeoJSON source build its tiles while the map renders, instead of
  /// in the background, so new data shows in the next frame. The setting
  /// replaces the `synchronousUpdate` member of the source's JSON.
  final bool? synchronousTiling;

  /// A copy of this value with the given members replaced.
  StyleSourceOptions copyWith({bool? isVolatile, bool? synchronousTiling}) =>
      StyleSourceOptions(
        isVolatile: isVolatile ?? this.isVolatile,
        synchronousTiling: synchronousTiling ?? this.synchronousTiling,
      );

  @override
  List<Object?> get _members => [isVolatile, synchronousTiling];
  @override
  String toString() => _describe('StyleSourceOptions', const [
    'isVolatile',
    'synchronousTiling',
  ]);
}

/// A camera change for `MapHandle.updateCamera()`.
///
/// A jump uses only the end handler of `animation`, and the handler runs as
/// soon as the camera moves.
///
/// See `mln_camera_update` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class CameraUpdate extends _Value {
  const CameraUpdate({
    this.mode = const CameraUpdateMode.fromRawValue(0),
    this.camera = const CameraOptions(),
    this.animation = const AnimationOptions(),
  });
  final CameraUpdateMode mode;
  final CameraOptions camera;
  final AnimationOptions animation;

  /// A copy of this value with the given members replaced.
  CameraUpdate copyWith({
    CameraUpdateMode? mode,
    CameraOptions? camera,
    AnimationOptions? animation,
  }) => CameraUpdate(
    mode: mode ?? this.mode,
    camera: camera ?? this.camera,
    animation: animation ?? this.animation,
  );

  @override
  List<Object?> get _members => [mode, camera, animation];
  @override
  String toString() =>
      _describe('CameraUpdate', const ['mode', 'camera', 'animation']);
}

/// An engine-allocated `GpuTextureHandle` published as a dynamic frame.
///
/// See `mln_gpu_texture_image_frame` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
final class GpuTextureImageFrame extends _Value {
  const GpuTextureImageFrame({required this.texture});
  final GpuTextureHandle texture;

  /// A copy of this value with the given members replaced.
  GpuTextureImageFrame copyWith({GpuTextureHandle? texture}) =>
      GpuTextureImageFrame(texture: texture ?? this.texture);

  @override
  List<Object?> get _members => [texture];
  @override
  String toString() => _describe('GpuTextureImageFrame', const ['texture']);
}

/// A premultiplied 2D RGBA8Unorm Metal `MTLTexture` on the map's device.
///
/// See `mln_metal_image_frame` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
final class MetalImageFrame extends _Value {
  const MetalImageFrame({required this.texture});

  /// A copyable, single-sample 2D RGBA8Unorm `MTLTexture`.
  final NativePointer texture;

  /// A copy of this value with the given members replaced.
  MetalImageFrame copyWith({NativePointer? texture}) =>
      MetalImageFrame(texture: texture ?? this.texture);

  @override
  List<Object?> get _members => [texture];
  @override
  String toString() => _describe('MetalImageFrame', const ['texture']);
}

/// A premultiplied 2D `VK_FORMAT_R8G8B8A8_UNORM` Vulkan `VkImage` on `device`
/// with `VK_IMAGE_USAGE_TRANSFER_SRC_BIT` and row zero at the top.
///
/// See `mln_vulkan_image_frame` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
final class VulkanImageFrame extends _Value {
  const VulkanImageFrame({
    required this.device,
    required this.image,
    required this.width,
    required this.height,
    required this.layout,
  });

  /// The Vulkan `GpuDeviceHandle` that owns `image`.
  final GpuDeviceHandle device;

  /// The `VkImage`.
  final int image;
  final int width;
  final int height;

  /// The `VkImageLayout` that `image` is in on entry and returns to after copy.
  /// Must not be `VK_IMAGE_LAYOUT_UNDEFINED` (0).
  final int layout;

  /// A copy of this value with the given members replaced.
  VulkanImageFrame copyWith({
    GpuDeviceHandle? device,
    int? image,
    int? width,
    int? height,
    int? layout,
  }) => VulkanImageFrame(
    device: device ?? this.device,
    image: image ?? this.image,
    width: width ?? this.width,
    height: height ?? this.height,
    layout: layout ?? this.layout,
  );

  @override
  List<Object?> get _members => [device, image, width, height, layout];
  @override
  String toString() => _describe('VulkanImageFrame', const [
    'device',
    'image',
    'width',
    'height',
    'layout',
  ]);
}

/// A premultiplied 2D `DXGI_FORMAT_R8G8B8A8_UNORM` D3D12 `ID3D12Resource` on
/// the map's device with row zero at the top.
///
/// See `mln_d3d12_image_frame` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
final class D3d12ImageFrame extends _Value {
  const D3d12ImageFrame({required this.resource, required this.state});

  /// The `ID3D12Resource`.
  final NativePointer resource;

  /// The literal `D3D12_RESOURCE_STATES` that `resource` is in on entry and
  /// returns to after copy (0 is `D3D12_RESOURCE_STATE_COMMON`).
  final int state;

  /// A copy of this value with the given members replaced.
  D3d12ImageFrame copyWith({NativePointer? resource, int? state}) =>
      D3d12ImageFrame(
        resource: resource ?? this.resource,
        state: state ?? this.state,
      );

  @override
  List<Object?> get _members => [resource, state];
  @override
  String toString() =>
      _describe('D3d12ImageFrame', const ['resource', 'state']);
}

/// A premultiplied, renderable, single-sample RGBA8 `GL_TEXTURE_2D` in the
/// map's OpenGL share group, with row zero at the top.
///
/// See `mln_open_gl_image_frame` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
final class OpenGlImageFrame extends _Value {
  const OpenGlImageFrame({
    required this.texture,
    required this.width,
    required this.height,
  });
  final int texture;
  final int width;
  final int height;

  /// A copy of this value with the given members replaced.
  OpenGlImageFrame copyWith({int? texture, int? width, int? height}) =>
      OpenGlImageFrame(
        texture: texture ?? this.texture,
        width: width ?? this.width,
        height: height ?? this.height,
      );

  @override
  List<Object?> get _members => [texture, width, height];
  @override
  String toString() =>
      _describe('OpenGlImageFrame', const ['texture', 'width', 'height']);
}

/// A premultiplied, renderable, single-sample RGBA8 `WebGLTexture` from the
/// map's shared WebGL2 context, with row zero at the top.
///
/// See `mln_web_gl_image_frame` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
final class WebGlImageFrame extends _Value {
  const WebGlImageFrame({
    required this.texture,
    required this.width,
    required this.height,
  });

  /// The `WebGLTexture`.
  final int texture;
  final int width;
  final int height;

  /// A copy of this value with the given members replaced.
  WebGlImageFrame copyWith({int? texture, int? width, int? height}) =>
      WebGlImageFrame(
        texture: texture ?? this.texture,
        width: width ?? this.width,
        height: height ?? this.height,
      );

  @override
  List<Object?> get _members => [texture, width, height];
  @override
  String toString() =>
      _describe('WebGlImageFrame', const ['texture', 'width', 'height']);
}

/// A premultiplied, single-sample 2D `rgba8unorm` browser WebGPU `GPUTexture`
/// with `COPY_SRC` usage on `device`.
///
/// See `mln_web_gpu_image_frame` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
final class WebGpuImageFrame extends _Value {
  const WebGpuImageFrame({required this.device, required this.texture});

  /// The WebGPU `GpuDeviceHandle` that owns `texture`.
  final GpuDeviceHandle device;

  /// The `GPUTexture`.
  final int texture;

  /// A copy of this value with the given members replaced.
  WebGpuImageFrame copyWith({GpuDeviceHandle? device, int? texture}) =>
      WebGpuImageFrame(
        device: device ?? this.device,
        texture: texture ?? this.texture,
      );

  @override
  List<Object?> get _members => [device, texture];
  @override
  String toString() =>
      _describe('WebGpuImageFrame', const ['device', 'texture']);
}

/// A premultiplied RGBA8888 Android `AHardwareBuffer*` with GPU-sampled usage
/// and row zero at the top, consumable on both Vulkan and OpenGL ES without
/// requiring a shared `GpuDeviceHandle`.
///
/// See `mln_android_hardware_buffer_image_frame` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
final class AndroidHardwareBufferImageFrame extends _Value {
  const AndroidHardwareBufferImageFrame({required this.buffer});

  /// The `AHardwareBuffer*`, retained by the library for the frame's life.
  final NativePointer buffer;

  /// A copy of this value with the given members replaced.
  AndroidHardwareBufferImageFrame copyWith({NativePointer? buffer}) =>
      AndroidHardwareBufferImageFrame(buffer: buffer ?? this.buffer);

  @override
  List<Object?> get _members => [buffer];
  @override
  String toString() =>
      _describe('AndroidHardwareBufferImageFrame', const ['buffer']);
}

/// A premultiplied RGBA8 (`'RGBA'`) Apple `IOSurfaceRef` with row zero at the
/// top, imported onto the map's Metal device on copy.
///
/// See `mln_io_surface_image_frame` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
final class IoSurfaceImageFrame extends _Value {
  const IoSurfaceImageFrame({required this.surface});

  /// The `IOSurfaceRef`, retained by the library for the frame's life.
  final NativePointer surface;

  /// A copy of this value with the given members replaced.
  IoSurfaceImageFrame copyWith({NativePointer? surface}) =>
      IoSurfaceImageFrame(surface: surface ?? this.surface);

  @override
  List<Object?> get _members => [surface];
  @override
  String toString() => _describe('IoSurfaceImageFrame', const ['surface']);
}

/// Notifies the host that no renderer can read a published GPU texture again,
/// so the host may write to, recycle, or destroy it.
///
/// The callback runs asynchronously in the isolate and zone that registered it,
/// after native queues the call.
///
/// See `mln_gpu_image_release_callback` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
typedef GpuImageReleaseCallback = void Function();

/// Optional callback registration invoked when a published GPU texture is free.
///
/// The callback runs asynchronously in the isolate and zone that registered it,
/// after native queues the call.
///
/// See `mln_gpu_image_release` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
final class GpuImageRelease {
  const GpuImageRelease({this.callback});

  /// Creates a native registration from [callback], [userData], and
  /// [releaseUserData], which native code in the host supplies. The binding
  /// copies them unchanged.
  ///
  /// The first call that carries the registration consumes it, and a later
  /// call throws an invalid-state error. Native code releases the context
  /// of a call that it accepts, and the binding calls [releaseUserData] for
  /// a call that native code does not accept.
  GpuImageRelease.native({
    required NativePointer callback,
    NativePointer userData = NativePointer.nullPointer,
    NativePointer releaseUserData = NativePointer.nullPointer,
  }) : callback = null {
    nativeRegistrations[this] = NativeRegistration(
      [callback],
      userData,
      releaseUserData,
    );
  }

  /// Null when the host does not need a CPU release callback.
  final GpuImageReleaseCallback? callback;
}

/// A GPU texture holding frames for one or more dynamic style images and/or
/// image sources, for `MapHandle.updateDynamicImages()`.
///
/// See `mln_gpu_image_frame` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
final class GpuImageFrame {
  const GpuImageFrame({
    this.readySync = const GpuSync(),
    this.onRelease = const GpuImageRelease(),
    required this.data,
  });

  /// Synchronization the renderer waits on before copying from the texture.
  /// Zero (`GpuSyncKind.cpuComplete`) or `GpuSyncKind.queueOrder` needs no wait
  /// object. Unlike `AcquiredFrameHandle.release()`, the library never consumes
  /// `ready_sync` objects: it duplicates `GpuSyncKind.syncFd` descriptors
  /// during this call, and the caller keeps any other wait object (such as
  /// `GpuSyncKind.openGlFence` or timeline semaphore) alive until `on_release`
  /// runs.
  final GpuSync readySync;

  /// Optional callback invoked once no renderer can read any of the regions
  /// again, including when frames are skipped, superseded, rejected
  /// asynchronously, or cleared on style reload, target detach, or device loss.
  final GpuImageRelease onRelease;
  final GpuImageFrameData data;
}

sealed class GpuImageFrameData {
  const GpuImageFrameData._();
}

final class GpuImageFrameDataTexture extends GpuImageFrameData {
  const GpuImageFrameDataTexture(this.value) : super._();
  final GpuTextureImageFrame value;
}

final class GpuImageFrameDataMetal extends GpuImageFrameData {
  const GpuImageFrameDataMetal(this.value) : super._();
  final MetalImageFrame value;
}

final class GpuImageFrameDataVulkan extends GpuImageFrameData {
  const GpuImageFrameDataVulkan(this.value) : super._();
  final VulkanImageFrame value;
}

final class GpuImageFrameDataD3d12 extends GpuImageFrameData {
  const GpuImageFrameDataD3d12(this.value) : super._();
  final D3d12ImageFrame value;
}

final class GpuImageFrameDataOpenGl extends GpuImageFrameData {
  const GpuImageFrameDataOpenGl(this.value) : super._();
  final OpenGlImageFrame value;
}

final class GpuImageFrameDataWebGl extends GpuImageFrameData {
  const GpuImageFrameDataWebGl(this.value) : super._();
  final WebGlImageFrame value;
}

final class GpuImageFrameDataWebGpu extends GpuImageFrameData {
  const GpuImageFrameDataWebGpu(this.value) : super._();
  final WebGpuImageFrame value;
}

final class GpuImageFrameDataAndroidHardwareBuffer extends GpuImageFrameData {
  const GpuImageFrameDataAndroidHardwareBuffer(this.value) : super._();
  final AndroidHardwareBufferImageFrame value;
}

final class GpuImageFrameDataIoSurface extends GpuImageFrameData {
  const GpuImageFrameDataIoSurface(this.value) : super._();
  final IoSurfaceImageFrame value;
}

/// One target and source rectangle inside an `GpuImageFrame`.
///
/// See `mln_dynamic_image_region` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
final class DynamicImageRegion extends _Value {
  const DynamicImageRegion({
    required this.kind,
    required this.id,
    this.x = 0,
    this.y = 0,
    required this.width,
    required this.height,
  });
  final DynamicImageTargetKind kind;

  /// The style image ID or image source ID.
  final String id;

  /// The rectangle's left edge, in pixels from the texture's left.
  final int x;

  /// The rectangle's top edge, in pixels from the texture's top row.
  final int y;
  final int width;
  final int height;

  /// A copy of this value with the given members replaced.
  DynamicImageRegion copyWith({
    DynamicImageTargetKind? kind,
    String? id,
    int? x,
    int? y,
    int? width,
    int? height,
  }) => DynamicImageRegion(
    kind: kind ?? this.kind,
    id: id ?? this.id,
    x: x ?? this.x,
    y: y ?? this.y,
    width: width ?? this.width,
    height: height ?? this.height,
  );

  @override
  List<Object?> get _members => [kind, id, x, y, width, height];
  @override
  String toString() => _describe('DynamicImageRegion', const [
    'kind',
    'id',
    'x',
    'y',
    'width',
    'height',
  ]);
}

/// Changes to an image source, for `MapHandle.updateImageSource()`: its
/// corners, and its image, from a URL or from pixels.
///
/// See `mln_image_source_options` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
final class ImageSourceOptions extends _Value {
  ImageSourceOptions({List<LatLng>? coordinates, this.url, this.image})
    : coordinates = coordinates == null ? null : List.unmodifiable(coordinates);

  /// The image's four corners, clockwise from the top left.
  final List<LatLng>? coordinates;

  /// A URL that the source loads its image from.
  final String? url;

  /// The source's image, which the source shows instead of a URL's.
  final PremultipliedRgba8Image? image;

  /// A copy of this value with the given members replaced.
  ImageSourceOptions copyWith({
    List<LatLng>? coordinates,
    String? url,
    PremultipliedRgba8Image? image,
  }) => ImageSourceOptions(
    coordinates: coordinates ?? this.coordinates,
    url: url ?? this.url,
    image: image ?? this.image,
  );

  @override
  List<Object?> get _members => [coordinates, url, image];
  @override
  String toString() =>
      _describe('ImageSourceOptions', const ['coordinates', 'url', 'image']);
}

/// Changes to a video source, for `MapHandle.updateVideoSource()`.
///
/// When both `playback` and `position_ms` are set, `VideoPlayback.paused`
/// pauses before seeking so the sought frame shows paused, and
/// `VideoPlayback.playing` seeks before playing so playback resumes from
/// `position_ms`.
///
/// See `mln_video_source_options` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
final class VideoSourceOptions extends _Value {
  VideoSourceOptions({
    List<LatLng>? coordinates,
    this.playback,
    this.positionMs,
  }) : coordinates = coordinates == null
           ? null
           : List.unmodifiable(coordinates);

  /// The video's four corners, clockwise from the top left.
  final List<LatLng>? coordinates;

  /// Plays or pauses the video.
  final VideoPlayback? playback;

  /// Moves the video to this position in milliseconds from its start.
  final double? positionMs;

  /// A copy of this value with the given members replaced.
  VideoSourceOptions copyWith({
    List<LatLng>? coordinates,
    VideoPlayback? playback,
    double? positionMs,
  }) => VideoSourceOptions(
    coordinates: coordinates ?? this.coordinates,
    playback: playback ?? this.playback,
    positionMs: positionMs ?? this.positionMs,
  );

  @override
  List<Object?> get _members => [coordinates, playback, positionMs];
  @override
  String toString() => _describe('VideoSourceOptions', const [
    'coordinates',
    'playback',
    'positionMs',
  ]);
}

/// Whether the library may use the network, and how it decides.
///
/// See `mln_network_state` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class NetworkState extends _Value {
  const NetworkState({required this.mode, required this.status});
  final NetworkMode mode;

  /// Whether the library may use the network now. In `NetworkMode.automatic`
  /// this follows the latest operating-system reachability observation while a
  /// runtime is alive, and is `NetworkStatus.online` otherwise.
  final NetworkStatus status;

  @override
  List<Object?> get _members => [mode, status];
  @override
  String toString() => _describe('NetworkState', const ['mode', 'status']);
}

/// A plugin loaded from a shared library file on disk.
///
/// See `mln_plugin_library_path_module` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
final class PluginLibraryPathModule extends _Value {
  PluginLibraryPathModule({
    required this.path,
    this.symbol = '',
    Uint8List? config,
  }) : config = Uint8List.fromList(
         config ?? const <int>[],
       ).asUnmodifiableView();

  /// Filesystem path to the shared library (`.so`, `.dylib`, `.dll`).
  final String path;

  /// Exported entry symbol name. Empty defaults to `"mln_plugin_entry"`.
  final String symbol;

  /// Optional opaque configuration bytes forwarded to the plugin entry point.
  final Uint8List config;

  /// A copy of this value with the given members replaced.
  PluginLibraryPathModule copyWith({
    String? path,
    String? symbol,
    Uint8List? config,
  }) => PluginLibraryPathModule(
    path: path ?? this.path,
    symbol: symbol ?? this.symbol,
    config: config ?? this.config,
  );

  @override
  List<Object?> get _members => [path, symbol, config];
  @override
  String toString() =>
      _describe('PluginLibraryPathModule', const ['path', 'symbol', 'config']);
}

/// A plugin loaded directly from an in-process entry function pointer.
///
/// See `mln_plugin_entry_point_module` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
final class PluginEntryPointModule extends _Value {
  PluginEntryPointModule({
    required this.entry,
    this.userData = NativePointer.nullPointer,
    Uint8List? config,
  }) : config = Uint8List.fromList(
         config ?? const <int>[],
       ).asUnmodifiableView();

  /// Plugin entry point to invoke synchronously during loading.
  final NativePointer entry;

  /// Optional opaque context pointer forwarded to `entry`.
  final NativePointer userData;

  /// Optional opaque configuration bytes forwarded to `entry`.
  final Uint8List config;

  /// A copy of this value with the given members replaced.
  PluginEntryPointModule copyWith({
    NativePointer? entry,
    NativePointer? userData,
    Uint8List? config,
  }) => PluginEntryPointModule(
    entry: entry ?? this.entry,
    userData: userData ?? this.userData,
    config: config ?? this.config,
  );

  @override
  List<Object?> get _members => [entry, userData, config];
  @override
  String toString() => _describe('PluginEntryPointModule', const [
    'entry',
    'userData',
    'config',
  ]);
}

/// A separately compiled WebAssembly plugin module for the browser.
///
/// See `mln_plugin_web_module` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
final class PluginWebModule extends _Value {
  PluginWebModule({required this.module, Uint8List? config})
    : config = Uint8List.fromList(config ?? const <int>[]).asUnmodifiableView();

  /// A compiled `WebAssembly.Module` inserted via `mlnWebObjectInsert()`.
  ///
  /// The library retains its own reference to the module before
  /// `RegistryBuilderHandle.loadPlugin()` returns, so you may release the
  /// handle right after the call.
  final int module;

  /// Optional opaque configuration bytes forwarded to the plugin entry point.
  final Uint8List config;

  /// A copy of this value with the given members replaced.
  PluginWebModule copyWith({int? module, Uint8List? config}) => PluginWebModule(
    module: module ?? this.module,
    config: config ?? this.config,
  );

  @override
  List<Object?> get _members => [module, config];
  @override
  String toString() => _describe('PluginWebModule', const ['module', 'config']);
}

/// A compiled plugin module to load into a registry builder via
/// `RegistryBuilderHandle.loadPlugin()`.
///
/// See `mln_plugin_module` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
sealed class PluginModule {
  const PluginModule._();
  const factory PluginModule.libraryPath(PluginLibraryPathModule value) =
      PluginModuleLibraryPath;
  const factory PluginModule.entryPoint(PluginEntryPointModule value) =
      PluginModuleEntryPoint;
  const factory PluginModule.webModule(PluginWebModule value) =
      PluginModuleWebModule;
}

final class PluginModuleLibraryPath extends PluginModule {
  const PluginModuleLibraryPath(this.value) : super._();
  final PluginLibraryPathModule value;
  @override
  bool operator ==(Object other) =>
      other is PluginModuleLibraryPath && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class PluginModuleEntryPoint extends PluginModule {
  const PluginModuleEntryPoint(this.value) : super._();
  final PluginEntryPointModule value;
  @override
  bool operator ==(Object other) =>
      other is PluginModuleEntryPoint && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class PluginModuleWebModule extends PluginModule {
  const PluginModuleWebModule(this.value) : super._();
  final PluginWebModule value;
  @override
  bool operator ==(Object other) =>
      other is PluginModuleWebModule && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

/// Default GeoJSON tiling options for a
/// `PluginSourceTypeOptionsKindOptionsGeometry` plugin source.
///
/// See `mln_plugin_geometry_source_options` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
final class PluginGeometrySourceOptions extends _Value {
  const PluginGeometrySourceOptions({
    this.buffer,
    this.tolerance,
    this.clip,
    this.wrap,
  });

  /// Default GeoJSON tile buffer width in pixels (default 128). `buffer` \*
  /// 8192 / `tile_size` must be at most 65535.
  final int? buffer;

  /// Default GeoJSON simplification tolerance in pixels (default 0.375).
  final double? tolerance;

  /// Default whether to cut GeoJSON geometry at the outer edge of a tile's
  /// margin (default false).
  final bool? clip;

  /// Default whether to wrap GeoJSON geometry across the antimeridian (default
  /// false).
  final bool? wrap;

  /// A copy of this value with the given members replaced.
  PluginGeometrySourceOptions copyWith({
    int? buffer,
    double? tolerance,
    bool? clip,
    bool? wrap,
  }) => PluginGeometrySourceOptions(
    buffer: buffer ?? this.buffer,
    tolerance: tolerance ?? this.tolerance,
    clip: clip ?? this.clip,
    wrap: wrap ?? this.wrap,
  );

  @override
  List<Object?> get _members => [buffer, tolerance, clip, wrap];
  @override
  String toString() => _describe('PluginGeometrySourceOptions', const [
    'buffer',
    'tolerance',
    'clip',
    'wrap',
  ]);
}

/// Default elevation options for a
/// `PluginSourceTypeOptionsKindOptionsRasterDem` plugin source.
///
/// See `mln_plugin_raster_dem_source_options` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
final class PluginRasterDemSourceOptions extends _Value {
  const PluginRasterDemSourceOptions({this.encoding});

  /// Default elevation pixel encoding (default
  /// `StyleRasterDemEncoding.mapbox`).
  final StyleRasterDemEncoding? encoding;

  /// A copy of this value with the given members replaced.
  PluginRasterDemSourceOptions copyWith({StyleRasterDemEncoding? encoding}) =>
      PluginRasterDemSourceOptions(encoding: encoding ?? this.encoding);

  @override
  List<Object?> get _members => [encoding];
  @override
  String toString() =>
      _describe('PluginRasterDemSourceOptions', const ['encoding']);
}

/// Configuration and defaults for a plugin source type registered with
/// `RegistryBuilderHandle.registerSourceType()`.
///
/// When style JSON creates a source of this type, standard members (`minzoom`,
/// `maxzoom`, `tileSize`, `scheme`, `bounds`, `attribution`, and kind-specific
/// members such as `encoding`, `buffer`, `tolerance`, `clip`, and `wrap`)
/// override these defaults for that source instance, and the raw JSON object is
/// preserved and passed to `fetch_tile` and `cancel_tile`.
///
/// See `mln_plugin_source_type_options` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
final class PluginSourceTypeOptions {
  const PluginSourceTypeOptions({
    required this.name,
    this.minZoom,
    this.maxZoom,
    this.tileSize,
    this.scheme,
    this.bounds,
    this.attribution,
    this.fetchesOptional,
    required this.kindOptions,
  });

  /// Style JSON `"type"` name for this source type. Must not be empty.
  final String name;

  /// Default minimum zoom level (whole number in \[0, 32\]; default 0).
  final double? minZoom;

  /// Default maximum zoom level (whole number in \[0, 32\]; default 22).
  final double? maxZoom;

  /// Default width of a tile in pixels, a power of two in \[1, 8192\] (default
  /// 512).
  final int? tileSize;

  /// Default tile row scheme (default `StyleTileScheme.xyz`).
  final StyleTileScheme? scheme;

  /// Default geographic bounds covering this source's tiles.
  final LatLngBounds? bounds;

  /// Default attribution text.
  final String? attribution;

  /// Whether the source also fetches optional (prefetch/fallback) tiles.
  /// Defaults to false (only required tiles are fetched).
  final bool? fetchesOptional;
  final PluginSourceTypeOptionsKindOptions kindOptions;
}

sealed class PluginSourceTypeOptionsKindOptions {
  const PluginSourceTypeOptionsKindOptions._();
}

final class PluginSourceTypeOptionsKindOptionsGeometry
    extends PluginSourceTypeOptionsKindOptions {
  const PluginSourceTypeOptionsKindOptionsGeometry(this.value) : super._();
  final PluginGeometrySourceOptions value;
}

final class PluginSourceTypeOptionsKindOptionsRasterDem
    extends PluginSourceTypeOptionsKindOptions {
  const PluginSourceTypeOptionsKindOptionsRasterDem(this.value) : super._();
  final PluginRasterDemSourceOptions value;
}

final class PluginSourceTypeOptionsKindOptionsRaster
    extends PluginSourceTypeOptionsKindOptions {
  const PluginSourceTypeOptionsKindOptionsRaster() : super._();
}

/// A 2D point in a coordinate reference system's planar coordinates.
///
/// See `mln_crs_point` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
final class CrsPoint extends _Value {
  const CrsPoint({this.x = 0, this.y = 0});
  final double x;
  final double y;

  @override
  List<Object?> get _members => [x, y];
  @override
  String toString() => _describe('CrsPoint', const ['x', 'y']);
}

/// An axis-aligned rectangle in CRS coordinates (`min.x < max.x`, `min.y <
/// max.y`, with `y` growing north/up).
///
/// See `mln_crs_bounds` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
final class CrsBounds extends _Value {
  const CrsBounds({this.min = const CrsPoint(), this.max = const CrsPoint()});
  final CrsPoint min;
  final CrsPoint max;

  @override
  List<Object?> get _members => [min, max];
  @override
  String toString() => _describe('CrsBounds', const ['min', 'max']);
}

/// Details of a tile fetch requested from a plugin source.
///
/// See `mln_plugin_tile_fetch_info` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
final class PluginTileFetchInfo extends _Value {
  const PluginTileFetchInfo({
    this.sourceId = '',
    this.optionsJson,
    this.tileId = const CanonicalTileId(),
    this.necessity = const PluginTileNecessity.fromRawValue(0),
    this.projectionName = '',
    this.tileBounds = const CrsBounds(),
  });

  /// The source's ID in the map's style.
  final String sourceId;

  /// Raw JSON of the source object from the style.
  final Object? optionsJson;

  /// Tile coordinates (z, x, y), using the source's `scheme`.
  final CanonicalTileId tileId;

  /// How urgently the map needs the tile.
  final PluginTileNecessity necessity;

  /// Active map projection name (`"mercator"` or a registered CRS name).
  final String projectionName;

  /// Tile bounding box in the active projection's CRS coordinates.
  final CrsBounds tileBounds;

  @override
  List<Object?> get _members => [
    sourceId,
    optionsJson,
    tileId,
    necessity,
    projectionName,
    tileBounds,
  ];
  @override
  String toString() => _describe('PluginTileFetchInfo', const [
    'sourceId',
    'optionsJson',
    'tileId',
    'necessity',
    'projectionName',
    'tileBounds',
  ]);
}

/// Asks a plugin source to load a tile.
///
/// Answer `request` now or later from any thread with
/// `TileRequestHandle.deliver()`. Disposing of `request` without an answer
/// fails the tile load.
///
/// See `mln_plugin_source_fetch_tile_callback` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
typedef PluginSourceFetchTileCallback =
    void Function(PluginTileFetchInfo info, TileRequestHandle request);

/// Details of a tile fetch cancelled by the map.
///
/// See `mln_plugin_tile_cancel_info` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
final class PluginTileCancelInfo extends _Value {
  const PluginTileCancelInfo({
    this.sourceId = '',
    this.optionsJson,
    this.tileId = const CanonicalTileId(),
  });

  /// The source's ID in the map's style.
  final String sourceId;

  /// Raw JSON of the source object from the style.
  final Object? optionsJson;

  /// Tile coordinates (z, x, y), using the source's `scheme`.
  final CanonicalTileId tileId;

  @override
  List<Object?> get _members => [sourceId, optionsJson, tileId];
  @override
  String toString() => _describe('PluginTileCancelInfo', const [
    'sourceId',
    'optionsJson',
    'tileId',
  ]);
}

/// Reports that the map no longer needs a previously requested tile.
///
/// See `mln_plugin_source_cancel_tile_callback` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
typedef PluginSourceCancelTileCallback =
    void Function(PluginTileCancelInfo info);

/// Callback registration for a plugin source type, passed to
/// `RegistryBuilderHandle.registerSourceType()`.
///
/// See `mln_plugin_source_handler` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
final class PluginSourceHandler {
  const PluginSourceHandler({required this.fetchTile, this.cancelTile});
  final PluginSourceFetchTileCallback fetchTile;
  final PluginSourceCancelTileCallback? cancelTile;
}

/// The answer to a resource request.
///
/// See `mln_resource_response` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class ResourceResponse extends _Value {
  ResourceResponse({
    this.status = const ResourceResponseStatus.fromRawValue(0),
    this.errorReason = const ResourceErrorReason.fromRawValue(0),
    Uint8List? bytes,
    this.errorMessage = '',
    this.mustRevalidate = false,
    this.modifiedUnixMs,
    this.expiresUnixMs,
    this.etag = '',
    this.retryAfterUnixMs,
    this.noStore = false,
  }) : bytes = Uint8List.fromList(bytes ?? const <int>[]).asUnmodifiableView();
  final ResourceResponseStatus status;

  /// Why the request failed, for `ResourceResponseStatus.error`.
  final ResourceErrorReason errorReason;

  /// The resource, for `ResourceResponseStatus.ok`.
  final Uint8List bytes;

  /// A description of the error, for `ResourceResponseStatus.error`.
  final String errorMessage;

  /// Whether the library must not use this copy once it expires until it
  /// requests the resource again, not even while the server can't be reached,
  /// as `Cache-Control: must-revalidate` or `no-cache` says.
  final bool mustRevalidate;
  final int? modifiedUnixMs;

  /// When this copy stops being fresh. Without it, the copy never expires.
  final int? expiresUnixMs;

  /// Empty when the resource has no ETag.
  final String etag;

  /// When to retry, for `ResourceResponseStatus.error`.
  final int? retryAfterUnixMs;

  /// Whether the library must not store this copy, as `Cache-Control: no-store`
  /// says.
  final bool noStore;

  /// A copy of this value with the given members replaced.
  ResourceResponse copyWith({
    ResourceResponseStatus? status,
    ResourceErrorReason? errorReason,
    Uint8List? bytes,
    String? errorMessage,
    bool? mustRevalidate,
    int? modifiedUnixMs,
    int? expiresUnixMs,
    String? etag,
    int? retryAfterUnixMs,
    bool? noStore,
  }) => ResourceResponse(
    status: status ?? this.status,
    errorReason: errorReason ?? this.errorReason,
    bytes: bytes ?? this.bytes,
    errorMessage: errorMessage ?? this.errorMessage,
    mustRevalidate: mustRevalidate ?? this.mustRevalidate,
    modifiedUnixMs: modifiedUnixMs ?? this.modifiedUnixMs,
    expiresUnixMs: expiresUnixMs ?? this.expiresUnixMs,
    etag: etag ?? this.etag,
    retryAfterUnixMs: retryAfterUnixMs ?? this.retryAfterUnixMs,
    noStore: noStore ?? this.noStore,
  );

  @override
  List<Object?> get _members => [
    status,
    errorReason,
    bytes,
    errorMessage,
    mustRevalidate,
    modifiedUnixMs,
    expiresUnixMs,
    etag,
    retryAfterUnixMs,
    noStore,
  ];
  @override
  String toString() => _describe('ResourceResponse', const [
    'status',
    'errorReason',
    'bytes',
    'errorMessage',
    'mustRevalidate',
    'modifiedUnixMs',
    'expiresUnixMs',
    'etag',
    'retryAfterUnixMs',
    'noStore',
  ]);
}

/// Reports that the library no longer needs a resource request.
///
/// The request no longer accepts an answer, so stop working on it and dispose
/// of it.
///
/// See `mln_resource_request_cancel_callback` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
typedef ResourceRequestCancelCallback = void Function();

/// A cancel callback, for `ResourceRequestHandle.setCancelCallback()`.
///
/// See `mln_resource_request_cancel_handler` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class ResourceRequestCancelHandler {
  const ResourceRequestCancelHandler({required this.callback});
  final ResourceRequestCancelCallback callback;
}

/// An HTTP header.
///
/// See `mln_http_header` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class HttpHeader extends _Value {
  const HttpHeader({required this.name, this.value = ''});
  final String name;
  final String value;

  /// A copy of this value with the given members replaced.
  HttpHeader copyWith({String? name, String? value}) =>
      HttpHeader(name: name ?? this.name, value: value ?? this.value);

  @override
  List<Object?> get _members => [name, value];
  @override
  String toString() => _describe('HttpHeader', const ['name', 'value']);
}

/// The changes that a resource transform makes to a request, for
/// `ResourceTransformRequestHandle.complete()`.
///
/// See `mln_resource_transform_response` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class ResourceTransformResponse extends _Value {
  ResourceTransformResponse({
    this.url = '',
    List<HttpHeader> headers = const [],
  }) : headers = List.unmodifiable(headers);

  /// The URL to load instead. Empty keeps the request's URL.
  final String url;

  /// Headers to add to the request when it goes out over HTTP.
  ///
  /// Header names ignore letter case, and a header named again replaces the one
  /// before. `Accept` and `User-Agent` replace the defaults the library sends
  /// for the request. A name can't be a header that the library or the platform
  /// manages: `Accept-Encoding`, `Connection`, `Content-Length`, `Host`,
  /// `If-Modified-Since`, `If-None-Match`, `Keep-Alive`, `Proxy-Authorization`,
  /// `Proxy-Connection`, `Range`, `TE`, `Trailer`, `Transfer-Encoding`, or
  /// `Upgrade`.
  ///
  /// A redirect to another origin drops these headers. In a browser, a request
  /// with added headers fails if the server redirects it, and a cross-origin
  /// one needs the server's CORS preflight to allow the headers.
  final List<HttpHeader> headers;

  /// A copy of this value with the given members replaced.
  ResourceTransformResponse copyWith({
    String? url,
    List<HttpHeader>? headers,
  }) => ResourceTransformResponse(
    url: url ?? this.url,
    headers: headers ?? this.headers,
  );

  @override
  List<Object?> get _members => [url, headers];
  @override
  String toString() =>
      _describe('ResourceTransformResponse', const ['url', 'headers']);
}

/// Why a resource transform fails a request.
///
/// See `mln_resource_transform_error` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class ResourceTransformError extends _Value {
  const ResourceTransformError({
    this.reason = const ResourceErrorReason.fromRawValue(0),
    this.message = '',
    this.retryAfterUnixMs,
  });
  final ResourceErrorReason reason;
  final String message;

  /// When to retry, for `ResourceErrorReason.rateLimit`.
  final int? retryAfterUnixMs;

  /// A copy of this value with the given members replaced.
  ResourceTransformError copyWith({
    ResourceErrorReason? reason,
    String? message,
    int? retryAfterUnixMs,
  }) => ResourceTransformError(
    reason: reason ?? this.reason,
    message: message ?? this.message,
    retryAfterUnixMs: retryAfterUnixMs ?? this.retryAfterUnixMs,
  );

  @override
  List<Object?> get _members => [reason, message, retryAfterUnixMs];
  @override
  String toString() => _describe('ResourceTransformError', const [
    'reason',
    'message',
    'retryAfterUnixMs',
  ]);
}

/// Options for `RuntimeHandle.create()`.
///
/// See `mln_runtime_options` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class RuntimeOptions extends _Value {
  const RuntimeOptions({
    this.assetPath = '',
    this.cachePath = '',
    this.registry,
    this.userAgent = '',
    this.workerThreadCount,
  });

  /// The directory that `asset://` URLs load from. Empty uses the working
  /// directory, or the app's assets on Android.
  final String assetPath;

  /// The path of the cache database file, which holds the ambient cache and
  /// offline regions. Its directory must be writable. Empty keeps the cache in
  /// memory.
  final String cachePath;

  /// An optional registry of layer types, source types, expression functions,
  /// and projections. Pass `null` to use the library's default registry (the
  /// MapLibre Style Spec built-ins).
  final RegistryHandle? registry;

  /// The `User-Agent` header of the runtime's HTTP requests outside the
  /// browser, when the resource transform doesn't set its own. Empty uses the
  /// library's default.
  final String userAgent;

  /// Maximum number of background workers shared by this runtime's maps.
  /// Workers start on demand. Omit for automatic sizing. An explicit count must
  /// be positive and can exceed the automatic limit. Native only.
  final int? workerThreadCount;

  /// A copy of this value with the given members replaced.
  RuntimeOptions copyWith({
    String? assetPath,
    String? cachePath,
    RegistryHandle? registry,
    String? userAgent,
    int? workerThreadCount,
  }) => RuntimeOptions(
    assetPath: assetPath ?? this.assetPath,
    cachePath: cachePath ?? this.cachePath,
    registry: registry ?? this.registry,
    userAgent: userAgent ?? this.userAgent,
    workerThreadCount: workerThreadCount ?? this.workerThreadCount,
  );

  @override
  List<Object?> get _members => [
    assetPath,
    cachePath,
    registry,
    userAgent,
    workerThreadCount,
  ];
  @override
  String toString() => _describe('RuntimeOptions', const [
    'assetPath',
    'cachePath',
    'registry',
    'userAgent',
    'workerThreadCount',
  ]);
}

/// Options for `RuntimeHandle.createMap()`.
///
/// See `mln_map_create_options` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class MapCreateOptions extends _Value {
  const MapCreateOptions({
    required this.initialExtent,
    this.mapMode = const MapMode.fromRawValue(0),
    this.eventMask,
    this.tileCacheEnabled,
    this.fallbackFontFaces = '',
    this.systemFontsEnabled,
    this.localIdeographsEnabled,
    this.terrainSkirtLength,
    this.terrainDrapeMemoryLimit,
    this.textLanguage = '',
    this.antialiasingSampleCount,
  });

  /// The map's first size, and its scale factor. The map renders at its scale
  /// factor, and `MapHandle.resize()` changes both.
  final LogicalExtent initialExtent;
  final MapMode mapMode;

  /// The events that the map reports. Without it, the map reports them all.
  final RuntimeEventFlag? eventMask;

  /// Whether the map keeps tiles in memory after they leave the view, so they
  /// show again without loading. Without it, the map keeps them.
  final bool? tileCacheEnabled;

  /// Fonts for the text that a style's own fonts don't draw. A JSON array of
  /// font files, each an object with a `url` and an optional `unicode-range`,
  /// as in a font face of a style's `font-faces`. They shape, in order, the
  /// text that glyph PBFs can't shape, such as Myanmar or Devanagari, or all
  /// the text of a style without glyph PBFs, and draw the glyphs that come from
  /// local fonts: those a style's PBFs lack, and CJK with
  /// `local_ideographs_enabled`. Empty for the system's fonts alone.
  final String fallbackFontFaces;

  /// Whether the map draws from the system's fonts what the style's fonts and
  /// `fallback_font_faces` don't: fonts that the platform's font matcher picks
  /// for the font stack's names, or for the character and the user's preferred
  /// languages. It shapes with them the text that glyph PBFs can't shape, and
  /// all the text of a style without glyph PBFs. Without it, the map does. A
  /// runtime starts loading the matcher when it's created, and the first map
  /// that uses them waits until it has loaded. In the browser, the browser
  /// draws those glyphs in the font stack's families, then its sans-serif font,
  /// one at a time.
  final bool? systemFontsEnabled;

  /// Whether CJK ideographs, kana and hangul come from local fonts
  /// (`fallback_font_faces`, then the system's) before glyph PBFs, rather than
  /// from a glyph PBF downloaded for every few characters. Without it, they do.
  final bool? localIdeographsEnabled;

  /// The terrain's skirts. Without it, `TerrainSkirtLength.auto`.
  final TerrainSkirtLength? terrainSkirtLength;

  /// The most GPU memory, in bytes, for the layers drawn over the terrain. Past
  /// it, the terrain farthest from the center of the view looks blurrier.
  /// Without it, there's no limit.
  final int? terrainDrapeMemoryLimit;

  /// The language of the map's text, a BCP 47 tag such as `sr` or `zh-Hant`.
  /// Fonts that draw some letters in forms of their own for a language, such as
  /// Serbian Cyrillic's or Traditional Chinese's, draw the text in that
  /// language's forms. It applies to the text that the map shapes with font
  /// files: a style's `font-faces`, `fallback_font_faces` and the system's
  /// fonts. Empty for each font's default forms.
  final String textLanguage;

  /// Samples per pixel for multisample anti-aliasing (MSAA) on the map's main
  /// render pass. 0 and 1 disable multisampling (the default is 1). Values
  /// above 1 select the highest sample count the device and backend support
  /// that does not exceed the requested count, falling back to 1 when none is
  /// supported (WebGPU supports only 1 and 4, so 4 is the portable value).
  final int? antialiasingSampleCount;

  /// A copy of this value with the given members replaced.
  MapCreateOptions copyWith({
    LogicalExtent? initialExtent,
    MapMode? mapMode,
    RuntimeEventFlag? eventMask,
    bool? tileCacheEnabled,
    String? fallbackFontFaces,
    bool? systemFontsEnabled,
    bool? localIdeographsEnabled,
    TerrainSkirtLength? terrainSkirtLength,
    int? terrainDrapeMemoryLimit,
    String? textLanguage,
    int? antialiasingSampleCount,
  }) => MapCreateOptions(
    initialExtent: initialExtent ?? this.initialExtent,
    mapMode: mapMode ?? this.mapMode,
    eventMask: eventMask ?? this.eventMask,
    tileCacheEnabled: tileCacheEnabled ?? this.tileCacheEnabled,
    fallbackFontFaces: fallbackFontFaces ?? this.fallbackFontFaces,
    systemFontsEnabled: systemFontsEnabled ?? this.systemFontsEnabled,
    localIdeographsEnabled:
        localIdeographsEnabled ?? this.localIdeographsEnabled,
    terrainSkirtLength: terrainSkirtLength ?? this.terrainSkirtLength,
    terrainDrapeMemoryLimit:
        terrainDrapeMemoryLimit ?? this.terrainDrapeMemoryLimit,
    textLanguage: textLanguage ?? this.textLanguage,
    antialiasingSampleCount:
        antialiasingSampleCount ?? this.antialiasingSampleCount,
  );

  @override
  List<Object?> get _members => [
    initialExtent,
    mapMode,
    eventMask,
    tileCacheEnabled,
    fallbackFontFaces,
    systemFontsEnabled,
    localIdeographsEnabled,
    terrainSkirtLength,
    terrainDrapeMemoryLimit,
    textLanguage,
    antialiasingSampleCount,
  ];
  @override
  String toString() => _describe('MapCreateOptions', const [
    'initialExtent',
    'mapMode',
    'eventMask',
    'tileCacheEnabled',
    'fallbackFontFaces',
    'systemFontsEnabled',
    'localIdeographsEnabled',
    'terrainSkirtLength',
    'terrainDrapeMemoryLimit',
    'textLanguage',
    'antialiasingSampleCount',
  ]);
}

/// The area, zoom range, and style that an offline region covers.
///
/// See `mln_offline_region_definition` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class OfflineRegionDefinition {
  const OfflineRegionDefinition({
    this.styleUrl = '',
    this.minZoom = 0,
    this.maxZoom = 0,
    this.pixelRatio = 0,
    this.includeIdeographs = false,
    required this.shape,
  });

  /// The style whose resources the region holds. Maps use the region when they
  /// load the same style URL.
  final String styleUrl;
  final double minZoom;

  /// INFINITY covers every zoom level that the style's sources have.
  final double maxZoom;

  /// The pixel ratio of the images to download, such as 2 for dense screens.
  final double pixelRatio;

  /// Whether the region holds the glyphs of CJK ideographs.
  final bool includeIdeographs;
  final OfflineRegionDefinitionShape shape;
}

sealed class OfflineRegionDefinitionShape {
  const OfflineRegionDefinitionShape._();
}

final class OfflineRegionDefinitionShapeBounds
    extends OfflineRegionDefinitionShape {
  const OfflineRegionDefinitionShapeBounds(this.value) : super._();
  final LatLngBounds value;
}

/// A GeoJSON geometry object with at least one coordinate.
final class OfflineRegionDefinitionShapeGeometry
    extends OfflineRegionDefinitionShape {
  const OfflineRegionDefinitionShapeGeometry(this.value) : super._();
  final Object? value;
}

final class OfflineRegionDefinitionShapeUnknown
    extends OfflineRegionDefinitionShape {
  OfflineRegionDefinitionShapeUnknown(this.tag, Uint8List rawRecord)
    : rawRecord = Uint8List.fromList(rawRecord).asUnmodifiableView(),
      super._();
  final int tag;
  final Uint8List rawRecord;
}

/// An offline region in the runtime's cache file.
///
/// See `mln_offline_region_info` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class OfflineRegionInfo extends _Value {
  OfflineRegionInfo({
    this.id = 0,
    required this.definition,
    Uint8List? metadata,
  }) : metadata = Uint8List.fromList(
         metadata ?? const <int>[],
       ).asUnmodifiableView();
  final int id;
  final OfflineRegionDefinition definition;
  final Uint8List metadata;

  @override
  List<Object?> get _members => [id, definition, metadata];
  @override
  String toString() =>
      _describe('OfflineRegionInfo', const ['id', 'definition', 'metadata']);
}

/// How long the resources that an offline region holds stay usable.
///
/// See `mln_offline_region_expiry` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class OfflineRegionExpiry extends _Value {
  const OfflineRegionExpiry({
    this.staleAfterUnixMs,
    this.usableOfflineUntilUnixMs,
    this.staleResourceCount = 0,
    this.unusableResourceCount = 0,
  });

  /// When the first of the region's resources goes stale, which may have
  /// passed. Maps show a stale resource while they check it with the server,
  /// unless it must be checked first, and the region's download refreshes it.
  /// Without it, no resource ever goes stale.
  final int? staleAfterUnixMs;

  /// When the first of the region's resources that the server requires checking
  /// once stale stops being usable without the server, which may have passed.
  /// Refresh the region before then to keep all of it usable offline. Without
  /// it, every resource stays usable offline.
  final int? usableOfflineUntilUnixMs;

  /// The resources that are stale now, tiles included.
  final int staleResourceCount;

  /// The stale resources that maps can't use now without the server.
  final int unusableResourceCount;

  @override
  List<Object?> get _members => [
    staleAfterUnixMs,
    usableOfflineUntilUnixMs,
    staleResourceCount,
    unusableResourceCount,
  ];
  @override
  String toString() => _describe('OfflineRegionExpiry', const [
    'staleAfterUnixMs',
    'usableOfflineUntilUnixMs',
    'staleResourceCount',
    'unusableResourceCount',
  ]);
}

/// The download progress of an offline region.
///
/// See `mln_offline_region_status` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class OfflineRegionStatus extends _Value {
  const OfflineRegionStatus({
    this.downloadState = const OfflineRegionDownloadState.fromRawValue(0),
    this.completedResourceCount = 0,
    this.completedResourceSize = 0,
    this.completedTileCount = 0,
    this.requiredTileCount = 0,
    this.completedTileSize = 0,
    this.requiredResourceCount = 0,
    this.requiredResourceCountIsPrecise = false,
    this.complete = false,
  });
  final OfflineRegionDownloadState downloadState;

  /// The resources downloaded so far, tiles included.
  final int completedResourceCount;

  /// The size of the downloaded resources in bytes, tiles included.
  final int completedResourceSize;
  final int completedTileCount;
  final int requiredTileCount;

  /// The size of the downloaded tiles in bytes.
  final int completedTileSize;

  /// The resources that the region needs, tiles included. Until
  /// `required_resource_count_is_precise` is true, this is only a lower bound.
  final int requiredResourceCount;
  final bool requiredResourceCountIsPrecise;

  /// Whether the region has downloaded every resource it needs.
  final bool complete;

  @override
  List<Object?> get _members => [
    downloadState,
    completedResourceCount,
    completedResourceSize,
    completedTileCount,
    requiredTileCount,
    completedTileSize,
    requiredResourceCount,
    requiredResourceCountIsPrecise,
    complete,
  ];
  @override
  String toString() => _describe('OfflineRegionStatus', const [
    'downloadState',
    'completedResourceCount',
    'completedResourceSize',
    'completedTileCount',
    'requiredTileCount',
    'completedTileSize',
    'requiredResourceCount',
    'requiredResourceCountIsPrecise',
    'complete',
  ]);
}

/// The details of `RuntimeEventType.mapCameraWillChange` and
/// `RuntimeEventType.mapCameraDidChange`.
///
/// See `mln_runtime_event_camera_change` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class RuntimeEventCameraChange extends _Value {
  const RuntimeEventCameraChange({
    this.mode = const CameraChangeMode.fromRawValue(0),
    this.source = const CameraChangeSource.fromRawValue(0),
    this.parts = CameraChangePartFlag.none,
    this.gestureInProgress = false,
    this.transitionInProgress = false,
  });
  final CameraChangeMode mode;
  final CameraChangeSource source;

  /// The parts of the camera that a gesture or its momentum moves. Empty for
  /// `CameraChangeSource.command`.
  final CameraChangePartFlag parts;

  /// Whether a gesture, or the glide and snap after it, is in progress.
  final bool gestureInProgress;

  /// Whether any camera command is still animating.
  final bool transitionInProgress;

  @override
  List<Object?> get _members => [
    mode,
    source,
    parts,
    gestureInProgress,
    transitionInProgress,
  ];
  @override
  String toString() => _describe('RuntimeEventCameraChange', const [
    'mode',
    'source',
    'parts',
    'gestureInProgress',
    'transitionInProgress',
  ]);
}

/// The details of `RuntimeEventType.mapLoadingFailed`.
///
/// See `mln_runtime_event_loading_failed` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class RuntimeEventLoadingFailed extends _Value {
  const RuntimeEventLoadingFailed({
    this.error = const MapLoadError.fromRawValue(0),
  });
  final MapLoadError error;

  @override
  List<Object?> get _members => [error];
  @override
  String toString() => _describe('RuntimeEventLoadingFailed', const ['error']);
}

/// Statistics about the frames that a map renders.
///
/// See `mln_rendering_stats` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class RenderingStats extends _Value {
  const RenderingStats({
    this.encodingTimeMs = 0,
    this.renderingTimeMs = 0,
    this.frameCount = 0,
    this.drawCallCount = 0,
    this.totalDrawCallCount = 0,
  });

  /// The time that the frame took to encode, in milliseconds.
  final double encodingTimeMs;

  /// The time that the frame took to render, in milliseconds.
  final double renderingTimeMs;

  /// The frames rendered so far.
  final int frameCount;

  /// The draw calls in the frame.
  final int drawCallCount;

  /// The draw calls in every frame so far.
  final int totalDrawCallCount;

  @override
  List<Object?> get _members => [
    encodingTimeMs,
    renderingTimeMs,
    frameCount,
    drawCallCount,
    totalDrawCallCount,
  ];
  @override
  String toString() => _describe('RenderingStats', const [
    'encodingTimeMs',
    'renderingTimeMs',
    'frameCount',
    'drawCallCount',
    'totalDrawCallCount',
  ]);
}

/// The details of `RuntimeEventType.mapRenderFrameFinished`.
///
/// See `mln_runtime_event_render_frame` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class RuntimeEventRenderFrame extends _Value {
  const RuntimeEventRenderFrame({
    this.mode = const RenderMode.fromRawValue(0),
    this.needsRepaint = false,
    this.placementChanged = false,
    this.stats = const RenderingStats(),
  });
  final RenderMode mode;
  final bool needsRepaint;
  final bool placementChanged;
  final RenderingStats stats;

  @override
  List<Object?> get _members => [mode, needsRepaint, placementChanged, stats];
  @override
  String toString() => _describe('RuntimeEventRenderFrame', const [
    'mode',
    'needsRepaint',
    'placementChanged',
    'stats',
  ]);
}

/// The details of `RuntimeEventType.mapStyleImageMissing`.
///
/// See `mln_runtime_event_style_image` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class RuntimeEventStyleImage extends _Value {
  const RuntimeEventStyleImage({this.imageId = ''});
  final String imageId;

  @override
  List<Object?> get _members => [imageId];
  @override
  String toString() => _describe('RuntimeEventStyleImage', const ['imageId']);
}

/// The ID of a tile.
///
/// `canonical_x` and `canonical_y` place the tile in the source's grid at zoom
/// `canonical_z`. `overscaled_z` is the zoom that the map draws the tile at,
/// and is greater when the source has no tiles that deep.
///
/// See `mln_tile_id` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class TileId extends _Value {
  const TileId({
    this.overscaledZ = 0,
    this.canonicalZ = 0,
    this.canonicalX = 0,
    this.canonicalY = 0,
  });
  final int overscaledZ;
  final int canonicalZ;
  final int canonicalX;
  final int canonicalY;

  @override
  List<Object?> get _members => [
    overscaledZ,
    canonicalZ,
    canonicalX,
    canonicalY,
  ];
  @override
  String toString() => _describe('TileId', const [
    'overscaledZ',
    'canonicalZ',
    'canonicalX',
    'canonicalY',
  ]);
}

/// The details of `RuntimeEventType.mapTileAction`.
///
/// See `mln_runtime_event_tile_action` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class RuntimeEventTileAction extends _Value {
  const RuntimeEventTileAction({
    this.sourceId = '',
    this.operation = const TileOperation.fromRawValue(0),
    this.tileId = const TileId(),
  });

  /// The source that the tile belongs to.
  final String sourceId;
  final TileOperation operation;
  final TileId tileId;

  @override
  List<Object?> get _members => [sourceId, operation, tileId];
  @override
  String toString() => _describe('RuntimeEventTileAction', const [
    'sourceId',
    'operation',
    'tileId',
  ]);
}

/// The details of `RuntimeEventType.mapSourceChanged`.
///
/// See `mln_runtime_event_source_changed` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class RuntimeEventSourceChanged extends _Value {
  const RuntimeEventSourceChanged({this.sourceId = ''});
  final String sourceId;

  @override
  List<Object?> get _members => [sourceId];
  @override
  String toString() =>
      _describe('RuntimeEventSourceChanged', const ['sourceId']);
}

/// The details of `RuntimeEventType.offlineRegionStatusChanged`.
///
/// See `mln_runtime_event_offline_region_status` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class RuntimeEventOfflineRegionStatus extends _Value {
  const RuntimeEventOfflineRegionStatus({
    this.regionId = 0,
    this.status = const OfflineRegionStatus(),
  });
  final int regionId;
  final OfflineRegionStatus status;

  @override
  List<Object?> get _members => [regionId, status];
  @override
  String toString() => _describe('RuntimeEventOfflineRegionStatus', const [
    'regionId',
    'status',
  ]);
}

/// The details of `RuntimeEventType.offlineRegionResponseError`.
///
/// See `mln_runtime_event_offline_region_response_error` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class RuntimeEventOfflineRegionResponseError extends _Value {
  const RuntimeEventOfflineRegionResponseError({
    this.regionId = 0,
    this.reason = const ResourceErrorReason.fromRawValue(0),
  });
  final int regionId;
  final ResourceErrorReason reason;

  @override
  List<Object?> get _members => [regionId, reason];
  @override
  String toString() => _describe(
    'RuntimeEventOfflineRegionResponseError',
    const ['regionId', 'reason'],
  );
}

/// The details of a glyph event.
///
/// The event covers the glyphs from `first` to `last`, both included.
///
/// See `mln_runtime_event_glyphs` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class RuntimeEventGlyphs extends _Value {
  RuntimeEventGlyphs({
    List<String> fontStack = const [],
    this.first = 0,
    this.last = 0,
    this.fontFace = false,
  }) : fontStack = List.unmodifiable(fontStack);

  /// The fonts that the glyphs come from, in order of preference.
  final List<String> fontStack;
  final int first;
  final int last;
  final bool fontFace;

  @override
  List<Object?> get _members => [fontStack, first, last, fontFace];
  @override
  String toString() => _describe('RuntimeEventGlyphs', const [
    'fontStack',
    'first',
    'last',
    'fontFace',
  ]);
}

/// The details of a sprite event.
///
/// `id` and `url` are both empty when the style has no sprite.
///
/// See `mln_runtime_event_sprite` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class RuntimeEventSprite extends _Value {
  const RuntimeEventSprite({this.id = '', this.url = ''});
  final String id;
  final String url;

  @override
  List<Object?> get _members => [id, url];
  @override
  String toString() => _describe('RuntimeEventSprite', const ['id', 'url']);
}

/// The details of `RuntimeEventType.mapCameraNotch`.
///
/// See `mln_runtime_event_camera_notch` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class RuntimeEventCameraNotch extends _Value {
  const RuntimeEventCameraNotch({
    this.axis = const CameraAxis.fromRawValue(0),
    this.value = 0,
    this.kind = 0,
    this.source = const CameraNotchSource.fromRawValue(0),
  });
  final CameraAxis axis;

  /// Zoom levels or degrees, with bearings in \[0, 360).
  final double value;

  /// The host's feedback identifier.
  final int kind;
  final CameraNotchSource source;

  @override
  List<Object?> get _members => [axis, value, kind, source];
  @override
  String toString() => _describe('RuntimeEventCameraNotch', const [
    'axis',
    'value',
    'kind',
    'source',
  ]);
}

/// The details of `RuntimeEventType.mapCameraIsChanging` and
/// `RuntimeEventType.mapCameraMotionChanged`.
///
/// See `mln_runtime_event_camera_motion` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class RuntimeEventCameraMotion extends _Value {
  const RuntimeEventCameraMotion({
    this.gestureInProgress = false,
    this.transitionInProgress = false,
  });

  /// Whether a gesture, or the glide and snap after it, is in progress.
  final bool gestureInProgress;

  /// Whether any camera command is still animating.
  final bool transitionInProgress;

  @override
  List<Object?> get _members => [gestureInProgress, transitionInProgress];
  @override
  String toString() => _describe('RuntimeEventCameraMotion', const [
    'gestureInProgress',
    'transitionInProgress',
  ]);
}

/// An event that a runtime or one of its maps raised.
///
/// See `mln_runtime_event` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class RuntimeEvent {
  const RuntimeEvent({
    required this.type,
    this.sourceType = const RuntimeEventSourceType.fromRawValue(0),
    this.source = 0,
    this.generation = 0,
    this.message = '',
    required this.payload,
  });
  final RuntimeEventType type;
  final RuntimeEventSourceType sourceType;

  /// The runtime or map that raised the event, as `source_type` says.
  final int source;

  /// For a map event, a map snapshot with this generation or a later one
  /// includes what the event reports. Zero for a runtime event.
  final int generation;

  /// The error's text for an event that reports a failure, or empty.
  final String message;
  final RuntimeEventPayload payload;
}

sealed class RuntimeEventPayload {
  const RuntimeEventPayload._();
}

final class RuntimeEventPayloadCameraChange extends RuntimeEventPayload {
  const RuntimeEventPayloadCameraChange(this.value) : super._();
  final RuntimeEventCameraChange value;
}

final class RuntimeEventPayloadLoadingFailed extends RuntimeEventPayload {
  const RuntimeEventPayloadLoadingFailed(this.value) : super._();
  final RuntimeEventLoadingFailed value;
}

final class RuntimeEventPayloadRenderFrame extends RuntimeEventPayload {
  const RuntimeEventPayloadRenderFrame(this.value) : super._();
  final RuntimeEventRenderFrame value;
}

final class RuntimeEventPayloadStyleImage extends RuntimeEventPayload {
  const RuntimeEventPayloadStyleImage(this.value) : super._();
  final RuntimeEventStyleImage value;
}

final class RuntimeEventPayloadTileAction extends RuntimeEventPayload {
  const RuntimeEventPayloadTileAction(this.value) : super._();
  final RuntimeEventTileAction value;
}

final class RuntimeEventPayloadSourceChanged extends RuntimeEventPayload {
  const RuntimeEventPayloadSourceChanged(this.value) : super._();
  final RuntimeEventSourceChanged value;
}

final class RuntimeEventPayloadOfflineRegionStatus extends RuntimeEventPayload {
  const RuntimeEventPayloadOfflineRegionStatus(this.value) : super._();
  final RuntimeEventOfflineRegionStatus value;
}

final class RuntimeEventPayloadOfflineRegionResponseError
    extends RuntimeEventPayload {
  const RuntimeEventPayloadOfflineRegionResponseError(this.value) : super._();
  final RuntimeEventOfflineRegionResponseError value;
}

final class RuntimeEventPayloadGlyphs extends RuntimeEventPayload {
  const RuntimeEventPayloadGlyphs(this.value) : super._();
  final RuntimeEventGlyphs value;
}

final class RuntimeEventPayloadSprite extends RuntimeEventPayload {
  const RuntimeEventPayloadSprite(this.value) : super._();
  final RuntimeEventSprite value;
}

final class RuntimeEventPayloadCameraNotch extends RuntimeEventPayload {
  const RuntimeEventPayloadCameraNotch(this.value) : super._();
  final RuntimeEventCameraNotch value;
}

final class RuntimeEventPayloadCameraMotion extends RuntimeEventPayload {
  const RuntimeEventPayloadCameraMotion(this.value) : super._();
  final RuntimeEventCameraMotion value;
}

final class RuntimeEventPayloadNone extends RuntimeEventPayload {
  const RuntimeEventPayloadNone() : super._();
}

final class RuntimeEventPayloadUnknown extends RuntimeEventPayload {
  RuntimeEventPayloadUnknown(this.tag, Uint8List rawRecord)
    : rawRecord = Uint8List.fromList(rawRecord).asUnmodifiableView(),
      super._();
  final int tag;
  final Uint8List rawRecord;
}

/// Receives a batch of events.
///
/// See `mln_runtime_event_callback` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
typedef RuntimeEventCallback = void Function(List<RuntimeEvent> events);

/// An event callback, for `RuntimeHandle.setEventHandler()`.
///
/// See `mln_runtime_event_handler` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class RuntimeEventHandler {
  const RuntimeEventHandler({required this.callback});
  final RuntimeEventCallback callback;
}

/// The bytes from `start` to `end` of a resource, both included.
///
/// See `mln_resource_range` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class ResourceRange extends _Value {
  const ResourceRange({this.start = 0, this.end = 0});
  final int start;
  final int end;

  @override
  List<Object?> get _members => [start, end];
  @override
  String toString() => _describe('ResourceRange', const ['start', 'end']);
}

/// A request that a resource provider serves.
///
/// When the cache holds an earlier copy of the resource, the `prior_` fields
/// describe it.
///
/// See `mln_resource_request_info` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class ResourceRequestInfo extends _Value {
  ResourceRequestInfo({
    this.requestedUrl = '',
    this.kind = const ResourceKind.fromRawValue(0),
    this.loadingMethod = const ResourceLoadingMethod.fromRawValue(0),
    this.priority = const ResourcePriority.fromRawValue(0),
    this.usage = const ResourceUsage.fromRawValue(0),
    this.storagePolicy = const ResourceStoragePolicy.fromRawValue(0),
    this.range,
    this.priorModifiedUnixMs,
    this.priorExpiresUnixMs,
    this.priorEtag = '',
    Uint8List? priorData,
  }) : priorData = Uint8List.fromList(
         priorData ?? const <int>[],
       ).asUnmodifiableView();

  /// The URL to load, before any resource transform. Routes match this URL.
  final String requestedUrl;
  final ResourceKind kind;
  final ResourceLoadingMethod loadingMethod;
  final ResourcePriority priority;
  final ResourceUsage usage;
  final ResourceStoragePolicy storagePolicy;

  /// The only bytes of the resource that the request wants.
  final ResourceRange? range;
  final int? priorModifiedUnixMs;
  final int? priorExpiresUnixMs;

  /// Empty when the earlier copy has no ETag.
  final String priorEtag;
  final Uint8List priorData;

  @override
  List<Object?> get _members => [
    requestedUrl,
    kind,
    loadingMethod,
    priority,
    usage,
    storagePolicy,
    range,
    priorModifiedUnixMs,
    priorExpiresUnixMs,
    priorEtag,
    priorData,
  ];
  @override
  String toString() => _describe('ResourceRequestInfo', const [
    'requestedUrl',
    'kind',
    'loadingMethod',
    'priority',
    'usage',
    'storagePolicy',
    'range',
    'priorModifiedUnixMs',
    'priorExpiresUnixMs',
    'priorEtag',
    'priorData',
  ]);
}

/// Serves a network request in place of the library.
///
/// Answer with `ResourceRequestHandle.complete()`, now or later, from any
/// thread. `ResourceResponseStatus.passThrough` hands the request back to the
/// library. A request disposed of without an answer fails.
///
/// See `mln_resource_provider_callback` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
typedef ResourceProviderCallback =
    void Function(ResourceRequestInfo request, ResourceRequestHandle handle);

/// The requests that a resource provider serves.
///
/// See `mln_resource_route` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class ResourceRoute extends _Value {
  const ResourceRoute({
    this.kinds = ResourceKindFlag.none,
    this.urlPrefix = '',
  });

  /// The kinds of resource that the route covers. Zero covers every kind.
  final ResourceKindFlag kinds;

  /// The start of the URLs that the route covers, such as `app://`. The route
  /// covers a URL that begins with these exact bytes. Empty covers every URL.
  final String urlPrefix;

  /// A copy of this value with the given members replaced.
  ResourceRoute copyWith({ResourceKindFlag? kinds, String? urlPrefix}) =>
      ResourceRoute(
        kinds: kinds ?? this.kinds,
        urlPrefix: urlPrefix ?? this.urlPrefix,
      );

  @override
  List<Object?> get _members => [kinds, urlPrefix];
  @override
  String toString() => _describe('ResourceRoute', const ['kinds', 'urlPrefix']);
}

/// A resource provider, for `RuntimeHandle.setResourceProvider()`.
///
/// See `mln_resource_provider` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class ResourceProvider {
  ResourceProvider({
    required this.callback,
    List<ResourceRoute> routes = const [],
  }) : routes = List.unmodifiable(routes);
  final ResourceProviderCallback callback;

  /// The requests that the provider serves. Without routes, it serves every
  /// network request.
  final List<ResourceRoute> routes;
}

/// Changes a network request before the library sends it.
///
/// The request waits until you answer with
/// `ResourceTransformRequestHandle.complete()` or
/// `ResourceTransformRequestHandle.fail()`. Disposing of `request` without an
/// answer fails the request. You can answer now or later, from any thread.
///
/// The library calls the transform before every attempt to send a request: the
/// first, each retry, and each check of a cached copy with its server. `url` is
/// the request's URL before any transform, every time.
///
/// See `mln_resource_transform_callback` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
typedef ResourceTransformCallback =
    void Function(
      ResourceKind kind,
      String url,
      ResourceTransformRequestHandle request,
    );

/// A resource transform, for `RuntimeHandle.setResourceTransform()`.
///
/// See `mln_resource_transform` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
final class ResourceTransform {
  const ResourceTransform({required this.callback});
  final ResourceTransformCallback callback;
}

/// Changes to an offline region, for `RuntimeHandle.updateOfflineRegion()`.
///
/// See `mln_offline_region_update` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
final class OfflineRegionUpdate extends _Value {
  OfflineRegionUpdate({
    Uint8List? metadata,
    this.downloadState,
    this.observedEvents,
  }) : metadata = metadata == null
           ? null
           : Uint8List.fromList(metadata).asUnmodifiableView();

  /// Bytes that replace the region's metadata.
  final Uint8List? metadata;

  /// Starts or pauses the region's download. A download fetches the resources
  /// that the region lacks, and checks those that are stale with the server,
  /// keeping each stored copy until its refresh arrives. Setting the state that
  /// the download already has does nothing. A download stops when the runtime
  /// closes.
  final OfflineRegionDownloadState? downloadState;

  /// The events that the runtime reports about the region's download, bits of
  /// `RuntimeEventFlag.allRuntimeEvents`. They replace the region's previous
  /// selection, and `RuntimeEventFlag.none` stops the region's events.
  final RuntimeEventFlag? observedEvents;

  /// A copy of this value with the given members replaced.
  OfflineRegionUpdate copyWith({
    Uint8List? metadata,
    OfflineRegionDownloadState? downloadState,
    RuntimeEventFlag? observedEvents,
  }) => OfflineRegionUpdate(
    metadata: metadata ?? this.metadata,
    downloadState: downloadState ?? this.downloadState,
    observedEvents: observedEvents ?? this.observedEvents,
  );

  @override
  List<Object?> get _members => [metadata, downloadState, observedEvents];
  @override
  String toString() => _describe('OfflineRegionUpdate', const [
    'metadata',
    'downloadState',
    'observedEvents',
  ]);
}

/// The type of a style expression's result.
///
/// See `mln_style_expression_type` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
final class StyleExpressionType extends _Value {
  const StyleExpressionType({
    this.kind = const StyleExpressionTypeKind.fromRawValue(0),
    this.itemKind = const StyleExpressionTypeKind.fromRawValue(0),
    this.itemCount = 0,
  });
  final StyleExpressionTypeKind kind;

  /// The type of each item when `kind` is `StyleExpressionTypeKind.array`. It
  /// can't be an array itself.
  final StyleExpressionTypeKind itemKind;

  /// The length of an array, or 0 for any length.
  final int itemCount;

  /// A copy of this value with the given members replaced.
  StyleExpressionType copyWith({
    StyleExpressionTypeKind? kind,
    StyleExpressionTypeKind? itemKind,
    int? itemCount,
  }) => StyleExpressionType(
    kind: kind ?? this.kind,
    itemKind: itemKind ?? this.itemKind,
    itemCount: itemCount ?? this.itemCount,
  );

  @override
  List<Object?> get _members => [kind, itemKind, itemCount];
  @override
  String toString() =>
      _describe('StyleExpressionType', const ['kind', 'itemKind', 'itemCount']);
}

/// Options for parsing a style expression.
///
/// See `mln_style_expression_options` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
final class StyleExpressionOptions extends _Value {
  const StyleExpressionOptions({this.expectedType, this.registry});

  /// The type that the result must have.
  final StyleExpressionType? expectedType;

  /// The registry whose expression functions are available while parsing, or
  /// `null` to use the MapLibre Style Spec built-in functions.
  final RegistryHandle? registry;

  /// A copy of this value with the given members replaced.
  StyleExpressionOptions copyWith({
    StyleExpressionType? expectedType,
    RegistryHandle? registry,
  }) => StyleExpressionOptions(
    expectedType: expectedType ?? this.expectedType,
    registry: registry ?? this.registry,
  );

  @override
  List<Object?> get _members => [expectedType, registry];
  @override
  String toString() =>
      _describe('StyleExpressionOptions', const ['expectedType', 'registry']);
}

/// Camera state supplied when evaluating a standalone style expression.
///
/// See `mln_style_expression_camera` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
final class StyleExpressionCamera extends _Value {
  const StyleExpressionCamera({
    this.zoom = 0,
    this.bearing = 0,
    this.pitch = 0,
    this.roll = 0,
    this.fieldOfView = 0,
    this.center = const LatLng(),
    this.centerAltitude = 0,
    this.viewportWidth = 0,
    this.viewportHeight = 0,
    this.metersPerPixel = 0,
    this.isGlobe = false,
  });
  final double zoom;

  /// Bearing in degrees clockwise from north, or from a registered projection's
  /// y axis.
  final double bearing;

  /// Pitch in degrees from nadir.
  final double pitch;

  /// Roll in degrees.
  final double roll;

  /// Vertical field of view in degrees.
  final double fieldOfView;

  /// Camera center in WGS84 degrees.
  final LatLng center;

  /// Center altitude in meters above sea level.
  final double centerAltitude;

  /// Viewport width in logical pixels.
  final double viewportWidth;

  /// Viewport height in logical pixels.
  final double viewportHeight;

  /// Ground resolution at the camera center in meters per logical pixel.
  final double metersPerPixel;

  /// True when evaluating in globe projection.
  final bool isGlobe;

  /// A copy of this value with the given members replaced.
  StyleExpressionCamera copyWith({
    double? zoom,
    double? bearing,
    double? pitch,
    double? roll,
    double? fieldOfView,
    LatLng? center,
    double? centerAltitude,
    double? viewportWidth,
    double? viewportHeight,
    double? metersPerPixel,
    bool? isGlobe,
  }) => StyleExpressionCamera(
    zoom: zoom ?? this.zoom,
    bearing: bearing ?? this.bearing,
    pitch: pitch ?? this.pitch,
    roll: roll ?? this.roll,
    fieldOfView: fieldOfView ?? this.fieldOfView,
    center: center ?? this.center,
    centerAltitude: centerAltitude ?? this.centerAltitude,
    viewportWidth: viewportWidth ?? this.viewportWidth,
    viewportHeight: viewportHeight ?? this.viewportHeight,
    metersPerPixel: metersPerPixel ?? this.metersPerPixel,
    isGlobe: isGlobe ?? this.isGlobe,
  );

  @override
  List<Object?> get _members => [
    zoom,
    bearing,
    pitch,
    roll,
    fieldOfView,
    center,
    centerAltitude,
    viewportWidth,
    viewportHeight,
    metersPerPixel,
    isGlobe,
  ];
  @override
  String toString() => _describe('StyleExpressionCamera', const [
    'zoom',
    'bearing',
    'pitch',
    'roll',
    'fieldOfView',
    'center',
    'centerAltitude',
    'viewportWidth',
    'viewportHeight',
    'metersPerPixel',
    'isGlobe',
  ]);
}

/// The inputs that a style expression reads while it evaluates.
///
/// See `mln_style_expression_inputs` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
final class StyleExpressionInputs extends _Value {
  StyleExpressionInputs({
    this.zoom,
    this.colorRampParameter,
    this.feature,
    this.featureState,
    this.globalState,
    this.canonicalTileId,
    List<String> availableImages = const [],
    this.camera,
  }) : availableImages = List.unmodifiable(availableImages);
  final double? zoom;

  /// The value of `heatmap-density`, `line-progress`, and `elevation`.
  final double? colorRampParameter;

  /// The feature to evaluate against, as a GeoJSON feature, or empty for none.
  final Object? feature;

  /// The feature's state, as a JSON object, or empty for none.
  final Object? featureState;

  /// The values that `global-state` reads, as a JSON object, or empty for none.
  final Object? globalState;

  /// The tile that holds the feature. `within` and `distance` need it to read
  /// the feature's geometry.
  final CanonicalTileId? canonicalTileId;

  /// The IDs of the images that `image` treats as available.
  final List<String> availableImages;

  /// Camera state read by custom `CAMERA` expression functions.
  final StyleExpressionCamera? camera;

  /// A copy of this value with the given members replaced.
  StyleExpressionInputs copyWith({
    double? zoom,
    double? colorRampParameter,
    Object? feature = _unchanged,
    Object? featureState = _unchanged,
    Object? globalState = _unchanged,
    CanonicalTileId? canonicalTileId,
    List<String>? availableImages,
    StyleExpressionCamera? camera,
  }) => StyleExpressionInputs(
    zoom: zoom ?? this.zoom,
    colorRampParameter: colorRampParameter ?? this.colorRampParameter,
    feature: identical(feature, _unchanged) ? this.feature : feature,
    featureState: identical(featureState, _unchanged)
        ? this.featureState
        : featureState,
    globalState: identical(globalState, _unchanged)
        ? this.globalState
        : globalState,
    canonicalTileId: canonicalTileId ?? this.canonicalTileId,
    availableImages: availableImages ?? this.availableImages,
    camera: camera ?? this.camera,
  );

  @override
  List<Object?> get _members => [
    zoom,
    colorRampParameter,
    feature,
    featureState,
    globalState,
    canonicalTileId,
    availableImages,
    camera,
  ];
  @override
  String toString() => _describe('StyleExpressionInputs', const [
    'zoom',
    'colorRampParameter',
    'feature',
    'featureState',
    'globalState',
    'canonicalTileId',
    'availableImages',
    'camera',
  ]);
}

/// What a style expression's result depends on.
///
/// See `mln_style_expression_info` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
final class StyleExpressionInfo extends _Value {
  const StyleExpressionInfo({
    this.isFeatureConstant = false,
    this.isZoomConstant = false,
  });

  /// True when the result doesn't depend on the feature or its state.
  final bool isFeatureConstant;

  /// True when the result doesn't depend on the zoom level.
  final bool isZoomConstant;

  @override
  List<Object?> get _members => [isFeatureConstant, isZoomConstant];
  @override
  String toString() => _describe('StyleExpressionInfo', const [
    'isFeatureConstant',
    'isZoomConstant',
  ]);
}

/// Cache timestamps for a delivered plugin source tile.
///
/// See `mln_plugin_tile_times` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
final class PluginTileTimes extends _Value {
  const PluginTileTimes({this.modifiedUnixMs, this.expiresUnixMs});
  final int? modifiedUnixMs;
  final int? expiresUnixMs;

  /// A copy of this value with the given members replaced.
  PluginTileTimes copyWith({int? modifiedUnixMs, int? expiresUnixMs}) =>
      PluginTileTimes(
        modifiedUnixMs: modifiedUnixMs ?? this.modifiedUnixMs,
        expiresUnixMs: expiresUnixMs ?? this.expiresUnixMs,
      );

  @override
  List<Object?> get _members => [modifiedUnixMs, expiresUnixMs];
  @override
  String toString() =>
      _describe('PluginTileTimes', const ['modifiedUnixMs', 'expiresUnixMs']);
}

/// UTF-8 GeoJSON payload with optional cache timestamps.
///
/// See `mln_plugin_tile_json` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
final class PluginTileJson extends _Value {
  const PluginTileJson({this.json, this.times = const PluginTileTimes()});
  final Object? json;
  final PluginTileTimes times;

  /// A copy of this value with the given members replaced.
  PluginTileJson copyWith({
    Object? json = _unchanged,
    PluginTileTimes? times,
  }) => PluginTileJson(
    json: identical(json, _unchanged) ? this.json : json,
    times: times ?? this.times,
  );

  @override
  List<Object?> get _members => [json, times];
  @override
  String toString() => _describe('PluginTileJson', const ['json', 'times']);
}

/// Binary tile payload with optional cache timestamps.
///
/// See `mln_plugin_tile_bytes` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
final class PluginTileBytes extends _Value {
  PluginTileBytes({Uint8List? bytes, this.times = const PluginTileTimes()})
    : bytes = Uint8List.fromList(bytes ?? const <int>[]).asUnmodifiableView();
  final Uint8List bytes;
  final PluginTileTimes times;

  /// A copy of this value with the given members replaced.
  PluginTileBytes copyWith({Uint8List? bytes, PluginTileTimes? times}) =>
      PluginTileBytes(bytes: bytes ?? this.bytes, times: times ?? this.times);

  @override
  List<Object?> get _members => [bytes, times];
  @override
  String toString() => _describe('PluginTileBytes', const ['bytes', 'times']);
}

/// Tile failure payload.
///
/// See `mln_plugin_tile_error` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
final class PluginTileError extends _Value {
  const PluginTileError({this.message = '', this.retrying = false});
  final String message;

  /// When true, marks the tile eligible for retry (e.g. before a still frame).
  final bool retrying;

  /// A copy of this value with the given members replaced.
  PluginTileError copyWith({String? message, bool? retrying}) =>
      PluginTileError(
        message: message ?? this.message,
        retrying: retrying ?? this.retrying,
      );

  @override
  List<Object?> get _members => [message, retrying];
  @override
  String toString() =>
      _describe('PluginTileError', const ['message', 'retrying']);
}

/// Answer to a plugin source tile request, passed to
/// `TileRequestHandle.deliver()`.
///
/// See `mln_plugin_tile_response` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
sealed class PluginTileResponse {
  const PluginTileResponse._();
  const factory PluginTileResponse.geojson(PluginTileJson value) =
      PluginTileResponseGeojson;
  const factory PluginTileResponse.mvt(PluginTileBytes value) =
      PluginTileResponseMvt;
  const factory PluginTileResponse.mlt(PluginTileBytes value) =
      PluginTileResponseMlt;
  const factory PluginTileResponse.encodedImage(PluginTileBytes value) =
      PluginTileResponseEncodedImage;
  const factory PluginTileResponse.empty(PluginTileTimes value) =
      PluginTileResponseEmpty;
  const factory PluginTileResponse.error(PluginTileError value) =
      PluginTileResponseError;
  const factory PluginTileResponse.missing() = PluginTileResponseMissing;
}

final class PluginTileResponseGeojson extends PluginTileResponse {
  const PluginTileResponseGeojson(this.value) : super._();
  final PluginTileJson value;
  @override
  bool operator ==(Object other) =>
      other is PluginTileResponseGeojson && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class PluginTileResponseMvt extends PluginTileResponse {
  const PluginTileResponseMvt(this.value) : super._();
  final PluginTileBytes value;
  @override
  bool operator ==(Object other) =>
      other is PluginTileResponseMvt && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class PluginTileResponseMlt extends PluginTileResponse {
  const PluginTileResponseMlt(this.value) : super._();
  final PluginTileBytes value;
  @override
  bool operator ==(Object other) =>
      other is PluginTileResponseMlt && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class PluginTileResponseEncodedImage extends PluginTileResponse {
  const PluginTileResponseEncodedImage(this.value) : super._();
  final PluginTileBytes value;
  @override
  bool operator ==(Object other) =>
      other is PluginTileResponseEncodedImage && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class PluginTileResponseEmpty extends PluginTileResponse {
  const PluginTileResponseEmpty(this.value) : super._();
  final PluginTileTimes value;
  @override
  bool operator ==(Object other) =>
      other is PluginTileResponseEmpty && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class PluginTileResponseError extends PluginTileResponse {
  const PluginTileResponseError(this.value) : super._();
  final PluginTileError value;
  @override
  bool operator ==(Object other) =>
      other is PluginTileResponseError && other.value == value;
  @override
  int get hashCode => value.hashCode;
}

final class PluginTileResponseMissing extends PluginTileResponse {
  const PluginTileResponseMissing() : super._();
  @override
  bool operator ==(Object other) => other is PluginTileResponseMissing;
  @override
  int get hashCode => (PluginTileResponseMissing).hashCode;
}

/// The most notch grids on one axis.
///
/// See `MLN_CAMERA_AXIS_NOTCH_CAPACITY` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
const int cameraAxisNotchCapacity = 8;

/// The size of a diagnostic message in bytes, with its terminator.
///
/// See `MLN_DIAGNOSTIC_MESSAGE_CAPACITY` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
const int diagnosticMessageCapacity = 4096;

/// The token of the frame results of the demands of a map's frame pacing, which
/// `MapHandle.setFramePacing()` sets. Your own demands can't use it.
///
/// See `MLN_FRAME_DEMAND_TOKEN_PACED` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
const int frameDemandTokenPaced = 0xFFFFFFFFFFFFFFFE;

/// The token of the frame results of the demand that a map holds for an image
/// of `MapHandle.requestStillImage()`, which says how that demand runs. Your
/// own demands can't use it.
///
/// See `MLN_FRAME_DEMAND_TOKEN_STILL_IMAGE` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
const int frameDemandTokenStillImage = 0xFFFFFFFFFFFFFFFF;

/// The most events that one input reports.
///
/// See `MLN_GESTURE_RESULT_EVENT_CAPACITY` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
const int gestureResultEventCapacity = 4;

/// Maximum byte length of a projection name, including its NUL terminator.
///
/// See `MLN_PROJECTION_NAME_CAPACITY` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
const int projectionNameCapacity = 128;

/// The most textures that a map's texture ring can have.
///
/// See `MLN_TEXTURE_RING_MAX_DEPTH` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
const int textureRingMaxDepth = 8;

/// The null Vulkan non-dispatchable handle.
///
/// See `MLN_VULKAN_NON_DISPATCHABLE_HANDLE_NULL` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
const int vulkanNonDispatchableHandleNull = 0;
