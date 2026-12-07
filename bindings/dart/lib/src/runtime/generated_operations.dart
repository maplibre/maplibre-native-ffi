// Generated from the C headers by tools/bindgen. Do not edit.
part of 'runtime.dart';

AndroidHardwareBufferFrame _readAndroidHardwareBufferFrame(
  raw.mln_android_hardware_buffer_frame source,
) => AndroidHardwareBufferFrame(buffer: NativePointer(source.buffer.address));

D3d12TextureFrame _readD3d12TextureFrame(raw.mln_d3d12_texture_frame source) =>
    D3d12TextureFrame(
      resource: NativePointer(source.resource.address),
      device: NativePointer(source.device.address),
      format: source.format,
      state: source.state,
      depthResource: NativePointer(source.depth_resource.address),
      depthFormat: source.depth_format,
      depthState: source.depth_state,
    );

DmaBufPlane _readDmaBufPlane(raw.mln_dma_buf_plane source) =>
    DmaBufPlane(fd: source.fd, offset: source.offset, stride: source.stride);

DmaBufFrame _readDmaBufFrame(raw.mln_dma_buf_frame source) => DmaBufFrame(
  fourcc: source.fourcc,
  modifier: source.modifier,
  planes: List<DmaBufPlane>.unmodifiable(
    List.generate(
      source.plane_count,
      (index) => _readDmaBufPlane(source.planes[index]),
    ),
  ),
);

DxgiSharedTextureFrame _readDxgiSharedTextureFrame(
  raw.mln_dxgi_shared_texture_frame source,
) => DxgiSharedTextureFrame(
  format: source.format,
  handle: NativePointer(source.handle.address),
);

AcquiredFrameInfo _readAcquiredFrameInfo(raw.mln_acquired_frame_info source) =>
    AcquiredFrameInfo(
      width: source.width,
      height: source.height,
      scaleFactor: source.scale_factor,
      slot: source.slot,
    );

IoSurfaceFrame _readIoSurfaceFrame(raw.mln_io_surface_frame source) =>
    IoSurfaceFrame(surface: NativePointer(source.surface.address));

MetalTextureFrame _readMetalTextureFrame(raw.mln_metal_texture_frame source) =>
    MetalTextureFrame(
      texture: NativePointer(source.texture.address),
      device: NativePointer(source.device.address),
      pixelFormat: source.pixel_format,
      depthTexture: NativePointer(source.depth_texture.address),
      depthPixelFormat: source.depth_pixel_format,
    );

OpaqueFdFrame _readOpaqueFdFrame(raw.mln_opaque_fd_frame source) =>
    OpaqueFdFrame(
      fd: source.fd,
      allocationSize: source.allocation_size,
      dedicated: source.dedicated,
      format: source.format,
      depthFd: source.depth_fd,
      depthAllocationSize: source.depth_allocation_size,
      depthDedicated: source.depth_dedicated,
      depthFormat: source.depth_format,
    );

OpenGlTextureFrame _readOpenGlTextureFrame(
  raw.mln_open_gl_texture_frame source,
) => OpenGlTextureFrame(
  texture: source.texture,
  target: source.target,
  depthTexture: source.depth_texture,
  depthInternalFormat: source.depth_internal_format,
);

Pointer<raw.mln_gpu_sync> _writeGpuSync(
  GpuSync value,
  Allocator arena, {
  Pointer<raw.mln_gpu_sync>? into,
}) {
  final result = into ?? arena<raw.mln_gpu_sync>();
  result.ref.size = sizeOf<raw.mln_gpu_sync>();
  result.ref.kind = value.kind.rawValue;
  result.ref.handle = value.handle;
  result.ref.value = value.value;
  return result;
}

GpuSync _readGpuSync(raw.mln_gpu_sync source) => GpuSync(
  kind: GpuSyncKind.fromRawValue(source.kind),
  handle: source.handle,
  value: source.value,
);

Pointer<raw.mln_lat_lng> _writeLatLng(
  LatLng value,
  Allocator arena, {
  Pointer<raw.mln_lat_lng>? into,
}) {
  final result = into ?? arena<raw.mln_lat_lng>();
  result.ref.latitude = value.latitude;
  result.ref.longitude = value.longitude;
  return result;
}

LatLng _readLatLng(raw.mln_lat_lng source) =>
    LatLng(latitude: source.latitude, longitude: source.longitude);

Pointer<raw.mln_edge_insets> _writeEdgeInsets(
  EdgeInsets value,
  Allocator arena, {
  Pointer<raw.mln_edge_insets>? into,
}) {
  final result = into ?? arena<raw.mln_edge_insets>();
  result.ref.top = value.top;
  result.ref.left = value.left;
  result.ref.bottom = value.bottom;
  result.ref.right = value.right;
  return result;
}

EdgeInsets _readEdgeInsets(raw.mln_edge_insets source) => EdgeInsets(
  top: source.top,
  left: source.left,
  bottom: source.bottom,
  right: source.right,
);

Pointer<raw.mln_camera> _writeCamera(
  Camera value,
  Allocator arena, {
  Pointer<raw.mln_camera>? into,
}) {
  final result = into ?? arena<raw.mln_camera>();
  result.ref.center = _writeLatLng(value.center, arena).ref;
  result.ref.center_altitude = value.centerAltitude;
  result.ref.padding = _writeEdgeInsets(value.padding, arena).ref;
  result.ref.zoom = value.zoom;
  result.ref.bearing = value.bearing;
  result.ref.pitch = value.pitch;
  result.ref.roll = value.roll;
  result.ref.field_of_view = value.fieldOfView;
  return result;
}

Camera _readCamera(raw.mln_camera source) => Camera(
  center: _readLatLng(source.center),
  centerAltitude: source.center_altitude,
  padding: _readEdgeInsets(source.padding),
  zoom: source.zoom,
  bearing: source.bearing,
  pitch: source.pitch,
  roll: source.roll,
  fieldOfView: source.field_of_view,
);

Pointer<raw.mln_screen_point> _writeScreenPoint(
  ScreenPoint value,
  Allocator arena, {
  Pointer<raw.mln_screen_point>? into,
}) {
  final result = into ?? arena<raw.mln_screen_point>();
  result.ref.x = value.x;
  result.ref.y = value.y;
  return result;
}

ScreenPoint _readScreenPoint(raw.mln_screen_point source) =>
    ScreenPoint(x: source.x, y: source.y);

Pointer<raw.mln_camera_options> _writeCameraOptions(
  CameraOptions value,
  Allocator arena, {
  Pointer<raw.mln_camera_options>? into,
}) {
  final result = into ?? arena<raw.mln_camera_options>();
  result.ref.size = sizeOf<raw.mln_camera_options>();
  if (value.center != null) {
    result.ref.fields |= raw.MLN_CAMERA_OPTION_CENTER;
    result.ref.center = _writeLatLng(value.center!, arena).ref;
  }
  if (value.centerAltitude != null) {
    result.ref.fields |= raw.MLN_CAMERA_OPTION_CENTER_ALTITUDE;
    result.ref.center_altitude = value.centerAltitude!;
  }
  if (value.padding != null) {
    result.ref.fields |= raw.MLN_CAMERA_OPTION_PADDING;
    result.ref.padding = _writeEdgeInsets(value.padding!, arena).ref;
  }
  if (value.anchor != null) {
    result.ref.fields |= raw.MLN_CAMERA_OPTION_ANCHOR;
    result.ref.anchor = _writeScreenPoint(value.anchor!, arena).ref;
  }
  if (value.zoom != null) {
    result.ref.fields |= raw.MLN_CAMERA_OPTION_ZOOM;
    result.ref.zoom = value.zoom!;
  }
  if (value.bearing != null) {
    result.ref.fields |= raw.MLN_CAMERA_OPTION_BEARING;
    result.ref.bearing = value.bearing!;
  }
  if (value.pitch != null) {
    result.ref.fields |= raw.MLN_CAMERA_OPTION_PITCH;
    result.ref.pitch = value.pitch!;
  }
  if (value.roll != null) {
    result.ref.fields |= raw.MLN_CAMERA_OPTION_ROLL;
    result.ref.roll = value.roll!;
  }
  if (value.fieldOfView != null) {
    result.ref.fields |= raw.MLN_CAMERA_OPTION_FOV;
    result.ref.field_of_view = value.fieldOfView!;
  }
  return result;
}

CameraOptions _readCameraOptions(
  raw.mln_camera_options source,
) => CameraOptions(
  center: (source.fields & raw.MLN_CAMERA_OPTION_CENTER) != 0
      ? _readLatLng(source.center)
      : null,
  centerAltitude: (source.fields & raw.MLN_CAMERA_OPTION_CENTER_ALTITUDE) != 0
      ? source.center_altitude
      : null,
  padding: (source.fields & raw.MLN_CAMERA_OPTION_PADDING) != 0
      ? _readEdgeInsets(source.padding)
      : null,
  anchor: (source.fields & raw.MLN_CAMERA_OPTION_ANCHOR) != 0
      ? _readScreenPoint(source.anchor)
      : null,
  zoom: (source.fields & raw.MLN_CAMERA_OPTION_ZOOM) != 0 ? source.zoom : null,
  bearing: (source.fields & raw.MLN_CAMERA_OPTION_BEARING) != 0
      ? source.bearing
      : null,
  pitch: (source.fields & raw.MLN_CAMERA_OPTION_PITCH) != 0
      ? source.pitch
      : null,
  roll: (source.fields & raw.MLN_CAMERA_OPTION_ROLL) != 0 ? source.roll : null,
  fieldOfView: (source.fields & raw.MLN_CAMERA_OPTION_FOV) != 0
      ? source.field_of_view
      : null,
);

Pointer<raw.mln_logical_extent> _writeLogicalExtent(
  LogicalExtent value,
  Allocator arena, {
  Pointer<raw.mln_logical_extent>? into,
}) {
  final result = into ?? arena<raw.mln_logical_extent>();
  result.ref.width = _nativeInteger(value.width, 0, 4294967295);
  result.ref.height = _nativeInteger(value.height, 0, 4294967295);
  result.ref.scale_factor = value.scaleFactor;
  return result;
}

LogicalExtent _readLogicalExtent(raw.mln_logical_extent source) =>
    LogicalExtent(
      width: source.width,
      height: source.height,
      scaleFactor: source.scale_factor,
    );

Pointer<raw.mln_projection_mode> _writeProjectionMode(
  ProjectionMode value,
  Allocator arena, {
  Pointer<raw.mln_projection_mode>? into,
}) {
  final result = into ?? arena<raw.mln_projection_mode>();
  result.ref.axonometric = value.axonometric;
  result.ref.x_skew = value.xSkew;
  result.ref.y_skew = value.ySkew;
  return result;
}

ProjectionMode _readProjectionMode(raw.mln_projection_mode source) =>
    ProjectionMode(
      axonometric: source.axonometric,
      xSkew: source.x_skew,
      ySkew: source.y_skew,
    );

Pointer<raw.mln_map_viewport> _writeMapViewport(
  MapViewport value,
  Allocator arena, {
  Pointer<raw.mln_map_viewport>? into,
}) {
  final result = into ?? arena<raw.mln_map_viewport>();
  result.ref.north_orientation = value.northOrientation.rawValue;
  result.ref.constrain_mode = value.constrainMode.rawValue;
  result.ref.frustum_offset = _writeEdgeInsets(value.frustumOffset, arena).ref;
  result.ref.center_clamped_to_ground = value.centerClampedToGround;
  result.ref.globe_free_bearing = value.globeFreeBearing;
  return result;
}

MapViewport _readMapViewport(raw.mln_map_viewport source) => MapViewport(
  northOrientation: NorthOrientation.fromRawValue(source.north_orientation),
  constrainMode: ConstrainMode.fromRawValue(source.constrain_mode),
  frustumOffset: _readEdgeInsets(source.frustum_offset),
  centerClampedToGround: source.center_clamped_to_ground,
  globeFreeBearing: source.globe_free_bearing,
);

Pointer<raw.mln_projection_definition> _writeProjectionDefinition(
  ProjectionDefinition value,
  Allocator arena, {
  Pointer<raw.mln_projection_definition>? into,
}) {
  final result = into ?? arena<raw.mln_projection_definition>();
  result.ref.from = value.from.rawValue;
  result.ref.to = value.to.rawValue;
  result.ref.transition = value.transition;
  return result;
}

ProjectionDefinition _readProjectionDefinition(
  raw.mln_projection_definition source,
) => ProjectionDefinition(
  from: ProjectionType.fromRawValue(source.from),
  to: ProjectionType.fromRawValue(source.to),
  transition: source.transition,
);

Pointer<raw.mln_map_view> _writeMapView(
  MapView value,
  Allocator arena, {
  Pointer<raw.mln_map_view>? into,
}) {
  final result = into ?? arena<raw.mln_map_view>();
  result.ref.size = sizeOf<raw.mln_map_view>();
  result.ref.camera = _writeCamera(value.camera, arena).ref;
  result.ref.extent = _writeLogicalExtent(value.extent, arena).ref;
  result.ref.projection_mode = _writeProjectionMode(
    value.projectionMode,
    arena,
  ).ref;
  result.ref.viewport = _writeMapViewport(value.viewport, arena).ref;
  result.ref.projection = _writeProjectionDefinition(
    value.projection,
    arena,
  ).ref;
  return result;
}

MapView _readMapView(raw.mln_map_view source) => MapView(
  camera: _readCamera(source.camera),
  extent: _readLogicalExtent(source.extent),
  projectionMode: _readProjectionMode(source.projection_mode),
  viewport: _readMapViewport(source.viewport),
  projection: _readProjectionDefinition(source.projection),
);

Vec4 _readVec4(raw.mln_vec4 source) =>
    Vec4(x: source.x, y: source.y, z: source.z, w: source.w);

Mat4 _readMat4(raw.mln_mat4 source) => Mat4(
  x: _readVec4(source.x),
  y: _readVec4(source.y),
  z: _readVec4(source.z),
  w: _readVec4(source.w),
);

FrameProjection _readFrameProjection(raw.mln_frame_projection source) =>
    FrameProjection(
      matrix: _readMat4(source.matrix),
      clipDepthRange: ClipDepthRange.fromRawValue(source.clip_depth_range),
      nearDistance: source.near_distance,
      farDistance: source.far_distance,
      farDepth: source.far_depth,
      globe: source.globe,
    );

RenderFrameResult _readRenderFrameResult(raw.mln_render_frame_result source) =>
    RenderFrameResult(
      disposition: RenderResult.fromRawValue(source.disposition),
      token: source.token,
      mapUpdateGeneration: source.map_update_generation,
      generation: source.generation,
      frameGeneration: source.frame_generation,
      needsRepaint: source.needs_repaint,
      view: _readMapView(source.view),
      frameProjection: _readFrameProjection(source.frame_projection),
      mode: RenderMode.fromRawValue(source.mode),
    );

VulkanTextureFrame _readVulkanTextureFrame(
  raw.mln_vulkan_texture_frame source,
) => VulkanTextureFrame(
  image: source.image,
  imageView: source.image_view,
  device: NativePointer(source.device.address),
  format: source.format,
  layout: source.layout,
  depthImage: source.depth_image,
  depthImageView: source.depth_image_view,
  depthFormat: source.depth_format,
  depthLayout: source.depth_layout,
);

Pointer<raw.mln_canonical_tile_id> _writeCanonicalTileId(
  CanonicalTileId value,
  Allocator arena, {
  Pointer<raw.mln_canonical_tile_id>? into,
}) {
  final result = into ?? arena<raw.mln_canonical_tile_id>();
  result.ref.z = _nativeInteger(value.z, 0, 4294967295);
  result.ref.x = _nativeInteger(value.x, 0, 4294967295);
  result.ref.y = _nativeInteger(value.y, 0, 4294967295);
  return result;
}

CanonicalTileId _readCanonicalTileId(raw.mln_canonical_tile_id source) =>
    CanonicalTileId(z: source.z, x: source.x, y: source.y);

Pointer<raw.mln_logical_size> _writeLogicalSize(
  LogicalSize value,
  Allocator arena, {
  Pointer<raw.mln_logical_size>? into,
}) {
  final result = into ?? arena<raw.mln_logical_size>();
  result.ref.width = _nativeInteger(value.width, 0, 4294967295);
  result.ref.height = _nativeInteger(value.height, 0, 4294967295);
  return result;
}

Pointer<raw.mln_unit_bezier> _writeUnitBezier(
  UnitBezier value,
  Allocator arena, {
  Pointer<raw.mln_unit_bezier>? into,
}) {
  final result = into ?? arena<raw.mln_unit_bezier>();
  result.ref.x1 = value.x1;
  result.ref.y1 = value.y1;
  result.ref.x2 = value.x2;
  result.ref.y2 = value.y2;
  return result;
}

UnitBezier _readUnitBezier(raw.mln_unit_bezier source) =>
    UnitBezier(x1: source.x1, y1: source.y1, x2: source.x2, y2: source.y2);

Pointer<raw.mln_momentum_decay> _writeMomentumDecay(
  MomentumDecay value,
  Allocator arena, {
  Pointer<raw.mln_momentum_decay>? into,
}) {
  final result = into ?? arena<raw.mln_momentum_decay>();
  if (value.model != null) {
    result.ref.fields |= raw.MLN_MOMENTUM_DECAY_MODEL;
    result.ref.model = value.model!.rawValue;
  }
  if (value.halfLifeMs != null) {
    result.ref.fields |= raw.MLN_MOMENTUM_DECAY_HALF_LIFE_MS;
    result.ref.half_life_ms = value.halfLifeMs!;
  }
  if (value.stopSpeed != null) {
    result.ref.fields |= raw.MLN_MOMENTUM_DECAY_STOP_SPEED;
    result.ref.stop_speed = value.stopSpeed!;
  }
  if (value.referenceSpeed != null) {
    result.ref.fields |= raw.MLN_MOMENTUM_DECAY_REFERENCE_SPEED;
    result.ref.reference_speed = value.referenceSpeed!;
  }
  if (value.durationMs != null) {
    result.ref.fields |= raw.MLN_MOMENTUM_DECAY_DURATION_MS;
    result.ref.duration_ms = value.durationMs!;
  }
  if (value.durationExponent != null) {
    result.ref.fields |= raw.MLN_MOMENTUM_DECAY_DURATION_EXPONENT;
    result.ref.duration_exponent = value.durationExponent!;
  }
  if (value.easing != null) {
    result.ref.fields |= raw.MLN_MOMENTUM_DECAY_EASING;
    result.ref.easing = _writeUnitBezier(value.easing!, arena).ref;
  }
  if (value.minSpeed != null) {
    result.ref.fields |= raw.MLN_MOMENTUM_DECAY_MIN_SPEED;
    result.ref.min_speed = value.minSpeed!;
  }
  if (value.maxSpeed != null) {
    result.ref.fields |= raw.MLN_MOMENTUM_DECAY_MAX_SPEED;
    result.ref.max_speed = value.maxSpeed!;
  }
  if (value.maxDistance != null) {
    result.ref.fields |= raw.MLN_MOMENTUM_DECAY_MAX_DISTANCE;
    result.ref.max_distance = value.maxDistance!;
  }
  return result;
}

Pointer<raw.mln_gesture_pan_options> _writeGesturePanOptions(
  GesturePanOptions value,
  Allocator arena, {
  Pointer<raw.mln_gesture_pan_options>? into,
}) {
  final result = into ?? arena<raw.mln_gesture_pan_options>();
  if (value.enabled != null) {
    result.ref.fields |= raw.MLN_GESTURE_PAN_OPTION_ENABLED;
    result.ref.enabled = value.enabled!;
  }
  if (value.glides != null) {
    result.ref.fields |= raw.MLN_GESTURE_PAN_OPTION_GLIDES;
    result.ref.glides = value.glides!;
  }
  if (value.momentum != null) {
    result.ref.fields |= raw.MLN_GESTURE_PAN_OPTION_MOMENTUM;
    result.ref.momentum = _writeMomentumDecay(value.momentum!, arena).ref;
  }
  return result;
}

Pointer<raw.mln_momentum_snap> _writeMomentumSnap(
  MomentumSnap value,
  Allocator arena, {
  Pointer<raw.mln_momentum_snap>? into,
}) {
  final result = into ?? arena<raw.mln_momentum_snap>();
  if (value.spacing != null) {
    result.ref.fields |= raw.MLN_MOMENTUM_SNAP_SPACING;
    result.ref.spacing = value.spacing!;
  }
  if (value.offset != null) {
    result.ref.fields |= raw.MLN_MOMENTUM_SNAP_OFFSET;
    result.ref.offset = value.offset!;
  }
  if (value.tolerance != null) {
    result.ref.fields |= raw.MLN_MOMENTUM_SNAP_TOLERANCE;
    result.ref.tolerance = value.tolerance!;
  }
  if (value.durationMs != null) {
    result.ref.fields |= raw.MLN_MOMENTUM_SNAP_DURATION_MS;
    result.ref.duration_ms = value.durationMs!;
  }
  return result;
}

Pointer<raw.mln_gesture_notch> _writeGestureNotch(
  GestureNotch value,
  Allocator arena, {
  Pointer<raw.mln_gesture_notch>? into,
}) {
  final result = into ?? arena<raw.mln_gesture_notch>();
  result.ref.spacing = value.spacing;
  result.ref.offset = value.offset;
  result.ref.kind = _nativeInteger(value.kind, 0, 4294967295);
  return result;
}

Pointer<raw.mln_gesture_axis_options> _writeGestureAxisOptions(
  GestureAxisOptions value,
  Allocator arena, {
  Pointer<raw.mln_gesture_axis_options>? into,
}) {
  final result = into ?? arena<raw.mln_gesture_axis_options>();
  if (value.enabled != null) {
    result.ref.fields |= raw.MLN_GESTURE_AXIS_OPTION_ENABLED;
    result.ref.enabled = value.enabled!;
  }
  if (value.glides != null) {
    result.ref.fields |= raw.MLN_GESTURE_AXIS_OPTION_GLIDES;
    result.ref.glides = value.glides!;
  }
  if (value.momentum != null) {
    result.ref.fields |= raw.MLN_GESTURE_AXIS_OPTION_MOMENTUM;
    result.ref.momentum = _writeMomentumDecay(value.momentum!, arena).ref;
  }
  if (value.snaps != null) {
    result.ref.fields |= raw.MLN_GESTURE_AXIS_OPTION_SNAPS;
    result.ref.snaps = value.snaps!;
  }
  if (value.snap != null) {
    result.ref.fields |= raw.MLN_GESTURE_AXIS_OPTION_SNAP;
    result.ref.snap = _writeMomentumSnap(value.snap!, arena).ref;
  }
  if (value.notches != null) {
    result.ref.fields |= raw.MLN_GESTURE_AXIS_OPTION_NOTCHES;
    result.ref.notches = arena<raw.mln_gesture_notch>(
      value.notches!.isEmpty ? 1 : value.notches!.length,
    );
    result.ref.notch_count = value.notches!.length;
    for (var index = 0; index < value.notches!.length; index++) {
      _writeGestureNotch(
        value.notches![index],
        arena,
        into: result.ref.notches + index,
      );
    }
  }
  return result;
}

Pointer<raw.mln_gesture_axes> _writeGestureAxes(
  GestureAxes value,
  Allocator arena, {
  Pointer<raw.mln_gesture_axes>? into,
}) {
  final result = into ?? arena<raw.mln_gesture_axes>();
  result.ref.pan = _writeGesturePanOptions(value.pan, arena).ref;
  result.ref.zoom = _writeGestureAxisOptions(value.zoom, arena).ref;
  result.ref.bearing = _writeGestureAxisOptions(value.bearing, arena).ref;
  result.ref.pitch = _writeGestureAxisOptions(value.pitch, arena).ref;
  return result;
}

Pointer<raw.mln_gesture_drag_options> _writeGestureDragOptions(
  GestureDragOptions value,
  Allocator arena, {
  Pointer<raw.mln_gesture_drag_options>? into,
}) {
  final result = into ?? arena<raw.mln_gesture_drag_options>();
  if (value.pan != null) {
    result.ref.fields |= raw.MLN_GESTURE_DRAG_OPTION_PAN;
    result.ref.pan = value.pan!;
  }
  if (value.rotateBearingPerPx != null) {
    result.ref.fields |= raw.MLN_GESTURE_DRAG_OPTION_ROTATE_BEARING_PER_PX;
    result.ref.rotate_bearing_per_px = value.rotateBearingPerPx!;
  }
  if (value.rotatePitchPerPx != null) {
    result.ref.fields |= raw.MLN_GESTURE_DRAG_OPTION_ROTATE_PITCH_PER_PX;
    result.ref.rotate_pitch_per_px = value.rotatePitchPerPx!;
  }
  if (value.rotateAnchor != null) {
    result.ref.fields |= raw.MLN_GESTURE_DRAG_OPTION_ROTATE_ANCHOR;
    result.ref.rotate_anchor = value.rotateAnchor!.rawValue;
  }
  return result;
}

Pointer<raw.mln_gesture_pinch_options> _writeGesturePinchOptions(
  GesturePinchOptions value,
  Allocator arena, {
  Pointer<raw.mln_gesture_pinch_options>? into,
}) {
  final result = into ?? arena<raw.mln_gesture_pinch_options>();
  if (value.pan != null) {
    result.ref.fields |= raw.MLN_GESTURE_PINCH_OPTION_PAN;
    result.ref.pan = value.pan!;
  }
  if (value.zoom != null) {
    result.ref.fields |= raw.MLN_GESTURE_PINCH_OPTION_ZOOM;
    result.ref.zoom = value.zoom!;
  }
  if (value.rotate != null) {
    result.ref.fields |= raw.MLN_GESTURE_PINCH_OPTION_ROTATE;
    result.ref.rotate = value.rotate!;
  }
  if (value.pitch != null) {
    result.ref.fields |= raw.MLN_GESTURE_PINCH_OPTION_PITCH;
    result.ref.pitch = value.pitch!;
  }
  if (value.rotateDuringZoom != null) {
    result.ref.fields |= raw.MLN_GESTURE_PINCH_OPTION_ROTATE_DURING_ZOOM;
    result.ref.rotate_during_zoom = value.rotateDuringZoom!;
  }
  if (value.zoomAnchor != null) {
    result.ref.fields |= raw.MLN_GESTURE_PINCH_OPTION_ZOOM_ANCHOR;
    result.ref.zoom_anchor = value.zoomAnchor!.rawValue;
  }
  if (value.rotateAnchor != null) {
    result.ref.fields |= raw.MLN_GESTURE_PINCH_OPTION_ROTATE_ANCHOR;
    result.ref.rotate_anchor = value.rotateAnchor!.rawValue;
  }
  if (value.pitchPerPx != null) {
    result.ref.fields |= raw.MLN_GESTURE_PINCH_OPTION_PITCH_PER_PX;
    result.ref.pitch_per_px = value.pitchPerPx!;
  }
  return result;
}

Pointer<raw.mln_gesture_tap_drag_options> _writeGestureTapDragOptions(
  GestureTapDragOptions value,
  Allocator arena, {
  Pointer<raw.mln_gesture_tap_drag_options>? into,
}) {
  final result = into ?? arena<raw.mln_gesture_tap_drag_options>();
  if (value.enabled != null) {
    result.ref.fields |= raw.MLN_GESTURE_TAP_DRAG_OPTION_ENABLED;
    result.ref.enabled = value.enabled!;
  }
  if (value.zoomPerPx != null) {
    result.ref.fields |= raw.MLN_GESTURE_TAP_DRAG_OPTION_ZOOM_PER_PX;
    result.ref.zoom_per_px = value.zoomPerPx!;
  }
  if (value.anchor != null) {
    result.ref.fields |= raw.MLN_GESTURE_TAP_DRAG_OPTION_ANCHOR;
    result.ref.anchor = value.anchor!.rawValue;
  }
  return result;
}

Pointer<raw.mln_gesture_tap_zoom_options> _writeGestureTapZoomOptions(
  GestureTapZoomOptions value,
  Allocator arena, {
  Pointer<raw.mln_gesture_tap_zoom_options>? into,
}) {
  final result = into ?? arena<raw.mln_gesture_tap_zoom_options>();
  if (value.enabled != null) {
    result.ref.fields |= raw.MLN_GESTURE_TAP_ZOOM_OPTION_ENABLED;
    result.ref.enabled = value.enabled!;
  }
  if (value.zoomLevels != null) {
    result.ref.fields |= raw.MLN_GESTURE_TAP_ZOOM_OPTION_ZOOM_LEVELS;
    result.ref.zoom_levels = value.zoomLevels!;
  }
  if (value.anchor != null) {
    result.ref.fields |= raw.MLN_GESTURE_TAP_ZOOM_OPTION_ANCHOR;
    result.ref.anchor = value.anchor!.rawValue;
  }
  return result;
}

Pointer<raw.mln_gesture_box_zoom_options> _writeGestureBoxZoomOptions(
  GestureBoxZoomOptions value,
  Allocator arena, {
  Pointer<raw.mln_gesture_box_zoom_options>? into,
}) {
  final result = into ?? arena<raw.mln_gesture_box_zoom_options>();
  if (value.enabled != null) {
    result.ref.fields |= raw.MLN_GESTURE_BOX_ZOOM_OPTION_ENABLED;
    result.ref.enabled = value.enabled!;
  }
  if (value.durationMs != null) {
    result.ref.fields |= raw.MLN_GESTURE_BOX_ZOOM_OPTION_DURATION_MS;
    result.ref.duration_ms = value.durationMs!;
  }
  return result;
}

Pointer<raw.mln_gesture_delta_options> _writeGestureDeltaOptions(
  GestureDeltaOptions value,
  Allocator arena, {
  Pointer<raw.mln_gesture_delta_options>? into,
}) {
  final result = into ?? arena<raw.mln_gesture_delta_options>();
  if (value.stepDurationMs != null) {
    result.ref.fields |= raw.MLN_GESTURE_DELTA_OPTION_STEP_DURATION_MS;
    result.ref.step_duration_ms = value.stepDurationMs!;
  }
  if (value.maxStepZoom != null) {
    result.ref.fields |= raw.MLN_GESTURE_DELTA_OPTION_MAX_STEP_ZOOM;
    result.ref.max_step_zoom = value.maxStepZoom!;
  }
  if (value.idleMs != null) {
    result.ref.fields |= raw.MLN_GESTURE_DELTA_OPTION_IDLE_MS;
    result.ref.idle_ms = value.idleMs!;
  }
  return result;
}

Pointer<raw.mln_gesture_behavior_options> _writeGestureBehaviorOptions(
  GestureBehaviorOptions value,
  Allocator arena, {
  Pointer<raw.mln_gesture_behavior_options>? into,
}) {
  final result = into ?? arena<raw.mln_gesture_behavior_options>();
  result.ref.drag = _writeGestureDragOptions(value.drag, arena).ref;
  result.ref.pinch = _writeGesturePinchOptions(value.pinch, arena).ref;
  result.ref.tap_drag = _writeGestureTapDragOptions(value.tapDrag, arena).ref;
  result.ref.double_tap = _writeGestureTapZoomOptions(
    value.doubleTap,
    arena,
  ).ref;
  result.ref.two_finger_tap = _writeGestureTapZoomOptions(
    value.twoFingerTap,
    arena,
  ).ref;
  result.ref.box_zoom = _writeGestureBoxZoomOptions(value.boxZoom, arena).ref;
  result.ref.deltas = _writeGestureDeltaOptions(value.deltas, arena).ref;
  return result;
}

Pointer<raw.mln_gesture_metrics> _writeGestureMetrics(
  GestureMetrics value,
  Allocator arena, {
  Pointer<raw.mln_gesture_metrics>? into,
}) {
  final result = into ?? arena<raw.mln_gesture_metrics>();
  if (value.touchSlop != null) {
    result.ref.fields |= raw.MLN_GESTURE_METRIC_TOUCH_SLOP;
    result.ref.touch_slop = value.touchSlop!;
  }
  if (value.pointerSlop != null) {
    result.ref.fields |= raw.MLN_GESTURE_METRIC_POINTER_SLOP;
    result.ref.pointer_slop = value.pointerSlop!;
  }
  if (value.doubleTapSlop != null) {
    result.ref.fields |= raw.MLN_GESTURE_METRIC_DOUBLE_TAP_SLOP;
    result.ref.double_tap_slop = value.doubleTapSlop!;
  }
  if (value.doubleTapIntervalMs != null) {
    result.ref.fields |= raw.MLN_GESTURE_METRIC_DOUBLE_TAP_INTERVAL_MS;
    result.ref.double_tap_interval_ms = value.doubleTapIntervalMs!;
  }
  if (value.longPressMs != null) {
    result.ref.fields |= raw.MLN_GESTURE_METRIC_LONG_PRESS_MS;
    result.ref.long_press_ms = value.longPressMs!;
  }
  if (value.pinchZoomThreshold != null) {
    result.ref.fields |= raw.MLN_GESTURE_METRIC_PINCH_ZOOM_THRESHOLD;
    result.ref.pinch_zoom_threshold = value.pinchZoomThreshold!;
  }
  if (value.pinchRotateThreshold != null) {
    result.ref.fields |= raw.MLN_GESTURE_METRIC_PINCH_ROTATE_THRESHOLD;
    result.ref.pinch_rotate_threshold = value.pinchRotateThreshold!;
  }
  if (value.pinchPitchSlop != null) {
    result.ref.fields |= raw.MLN_GESTURE_METRIC_PINCH_PITCH_SLOP;
    result.ref.pinch_pitch_slop = value.pinchPitchSlop!;
  }
  return result;
}

Pointer<raw.mln_gesture_options> _writeGestureOptions(
  GestureOptions value,
  Allocator arena, {
  Pointer<raw.mln_gesture_options>? into,
}) {
  final result = into ?? arena<raw.mln_gesture_options>();
  result.ref.size = sizeOf<raw.mln_gesture_options>();
  result.ref.axes = _writeGestureAxes(value.axes, arena).ref;
  result.ref.gestures = _writeGestureBehaviorOptions(value.gestures, arena).ref;
  result.ref.metrics = _writeGestureMetrics(value.metrics, arena).ref;
  return result;
}

Pointer<raw.mln_gesture_pointer_down> _writeGesturePointerDown(
  GesturePointerDown value,
  Allocator arena, {
  Pointer<raw.mln_gesture_pointer_down>? into,
}) {
  final result = into ?? arena<raw.mln_gesture_pointer_down>();
  result.ref.id = _nativeInteger(value.id, 0, 4294967295);
  result.ref.kind = value.kind.rawValue;
  result.ref.position = _writeScreenPoint(value.position, arena).ref;
  result.ref.drag_action = value.dragAction.rawValue;
  result.ref.flags = value.flags.rawValue;
  return result;
}

Pointer<raw.mln_gesture_pointer> _writeGesturePointer(
  GesturePointer value,
  Allocator arena, {
  Pointer<raw.mln_gesture_pointer>? into,
}) {
  final result = into ?? arena<raw.mln_gesture_pointer>();
  result.ref.id = _nativeInteger(value.id, 0, 4294967295);
  result.ref.position = _writeScreenPoint(value.position, arena).ref;
  return result;
}

Pointer<raw.mln_gesture_delta> _writeGestureDelta(
  GestureDelta value,
  Allocator arena, {
  Pointer<raw.mln_gesture_delta>? into,
}) {
  final result = into ?? arena<raw.mln_gesture_delta>();
  result.ref.has_anchor = value.hasAnchor;
  result.ref.anchor = _writeScreenPoint(value.anchor, arena).ref;
  result.ref.discrete = value.discrete;
  result.ref.pan = _writeScreenPoint(value.pan, arena).ref;
  result.ref.zoom = value.zoom;
  result.ref.bearing = value.bearing;
  result.ref.pitch = value.pitch;
  return result;
}

Pointer<raw.mln_gesture_fling> _writeGestureFling(
  GestureFling value,
  Allocator arena, {
  Pointer<raw.mln_gesture_fling>? into,
}) {
  final result = into ?? arena<raw.mln_gesture_fling>();
  result.ref.has_anchor = value.hasAnchor;
  result.ref.anchor = _writeScreenPoint(value.anchor, arena).ref;
  result.ref.pan = _writeScreenPoint(value.pan, arena).ref;
  result.ref.zoom = value.zoom;
  result.ref.bearing = value.bearing;
  result.ref.pitch = value.pitch;
  return result;
}

Pointer<raw.mln_gesture_delta_end> _writeGestureDeltaEnd(
  GestureDeltaEnd value,
  Allocator arena, {
  Pointer<raw.mln_gesture_delta_end>? into,
}) {
  final result = into ?? arena<raw.mln_gesture_delta_end>();
  result.ref.has_fling = value.hasFling;
  result.ref.fling = _writeGestureFling(value.fling, arena).ref;
  return result;
}

Pointer<raw.mln_gesture_drag_decision> _writeGestureDragDecision(
  GestureDragDecision value,
  Allocator arena, {
  Pointer<raw.mln_gesture_drag_decision>? into,
}) {
  final result = into ?? arena<raw.mln_gesture_drag_decision>();
  result.ref.id = _nativeInteger(value.id, 0, 4294967295);
  result.ref.drag_action = value.dragAction.rawValue;
  return result;
}

Pointer<raw.mln_gesture_confirm_tap> _writeGestureConfirmTap(
  GestureConfirmTap value,
  Allocator arena, {
  Pointer<raw.mln_gesture_confirm_tap>? into,
}) {
  final result = into ?? arena<raw.mln_gesture_confirm_tap>();
  result.ref.id = _nativeInteger(value.id, 0, 4294967295);
  return result;
}

Pointer<raw.mln_gesture_input> _writeGestureInput(
  GestureInput value,
  Allocator arena, {
  Pointer<raw.mln_gesture_input>? into,
}) {
  final result = into ?? arena<raw.mln_gesture_input>();
  result.ref.size = sizeOf<raw.mln_gesture_input>();
  switch (value) {
    case GestureInputPointerDown():
      result.ref.type = 1;
      result.ref.data.pointer_down = _writeGesturePointerDown(
        value.value,
        arena,
      ).ref;
    case GestureInputPointerMove():
      result.ref.type = 2;
      result.ref.data.pointer_move = _writeGesturePointer(
        value.value,
        arena,
      ).ref;
    case GestureInputPointerUp():
      result.ref.type = 3;
      result.ref.data.pointer_up = _writeGesturePointer(value.value, arena).ref;
    case GestureInputPointerCancel():
      result.ref.type = 4;
      result.ref.data.pointer_cancel = _writeGesturePointer(
        value.value,
        arena,
      ).ref;
    case GestureInputModes():
      result.ref.type = 5;
      result.ref.data.modes = value.value.rawValue;
    case GestureInputDelta():
      result.ref.type = 6;
      result.ref.data.delta = _writeGestureDelta(value.value, arena).ref;
    case GestureInputDeltaEnd():
      result.ref.type = 7;
      result.ref.data.delta_end = _writeGestureDeltaEnd(value.value, arena).ref;
    case GestureInputDragDecision():
      result.ref.type = 9;
      result.ref.data.drag_decision = _writeGestureDragDecision(
        value.value,
        arena,
      ).ref;
    case GestureInputConfirmTap():
      result.ref.type = 10;
      result.ref.data.confirm_tap = _writeGestureConfirmTap(
        value.value,
        arena,
      ).ref;
    case GestureInputDeltaCancel():
      result.ref.type = 8;
  }
  return result;
}

Pointer<raw.mln_screen_box> _writeScreenBox(
  ScreenBox value,
  Allocator arena, {
  Pointer<raw.mln_screen_box>? into,
}) {
  final result = into ?? arena<raw.mln_screen_box>();
  result.ref.min = _writeScreenPoint(value.min, arena).ref;
  result.ref.max = _writeScreenPoint(value.max, arena).ref;
  return result;
}

ScreenBox _readScreenBox(raw.mln_screen_box source) => ScreenBox(
  min: _readScreenPoint(source.min),
  max: _readScreenPoint(source.max),
);

GestureTap _readGestureTap(raw.mln_gesture_tap source) =>
    GestureTap(id: source.id, position: _readScreenPoint(source.position));

GestureNotchEvent _readGestureNotchEvent(raw.mln_gesture_notch_event source) =>
    GestureNotchEvent(
      axis: GestureAxis.fromRawValue(source.axis),
      kind: source.kind,
      value: source.value,
    );

GestureDragPending _readGestureDragPending(
  raw.mln_gesture_drag_pending source,
) => GestureDragPending(
  id: source.id,
  origin: _readScreenPoint(source.origin),
  position: _readScreenPoint(source.position),
);

GestureEvent _readGestureEvent(
  raw.mln_gesture_event source, {
  Uint8List Function()? rawRecord,
}) => switch (source.type) {
  1 => GestureEvent.tap(_readGestureTap(source.data.tap)),
  2 => GestureEvent.doubleTap(_readGestureTap(source.data.double_tap)),
  3 => GestureEvent.twoFingerTap(_readGestureTap(source.data.two_finger_tap)),
  4 => GestureEvent.notch(_readGestureNotchEvent(source.data.notch)),
  5 => GestureEvent.longPress(_readGestureTap(source.data.long_press)),
  6 => GestureEvent.singleTap(_readGestureTap(source.data.single_tap)),
  7 => GestureEvent.dragPending(
    _readGestureDragPending(source.data.drag_pending),
  ),
  final tag => GestureEventUnknown(
    tag,
    rawRecord?.call() ??
        withNativeArena((arena) {
          final copy = arena<raw.mln_gesture_event>()..ref = source;
          return Uint8List.fromList(
            copy.cast<Uint8>().asTypedList(sizeOf<raw.mln_gesture_event>()),
          );
        }),
  ),
};

GestureResult _readGestureResult(raw.mln_gesture_result source) =>
    GestureResult(
      handled: source.handled,
      nextTick: GestureNextTick.fromRawValue(source.next_tick),
      nextTickMs: source.next_tick_ms,
      boxZoomActive: source.box_zoom_active,
      boxZoom: _readScreenBox(source.box_zoom),
      events: List<GestureEvent>.unmodifiable(
        List.generate(
          source.event_count,
          (index) => _readGestureEvent(source.events[index]),
        ),
      ),
      pointerGestureActive: source.pointer_gesture_active,
    );

_NativeRegistration<raw.mln_queue_lock> _prepareQueueLock(QueueLock value) {
  final native = _takeNativeRegistration(value)!;
  final arena = Arena();
  final result = arena<raw.mln_queue_lock>();
  result.ref.lock = Pointer.fromAddress(native.callbacks[0].address);
  result.ref.unlock = Pointer.fromAddress(native.callbacks[1].address);
  result.ref.user_data = Pointer.fromAddress(native.userData.address);
  result.ref.release_user_data = Pointer.fromAddress(
    native.releaseUserData.address,
  );
  return _NativeRegistration(result, native.release, arena.releaseAll);
}

Pointer<raw.mln_gpu_device_options> _writeGpuDeviceOptions(
  GpuDeviceOptions value,
  Allocator arena,
  _NativeRegistrations registrations, {
  Pointer<raw.mln_gpu_device_options>? into,
}) {
  final result = into ?? arena<raw.mln_gpu_device_options>();
  result.ref.size = sizeOf<raw.mln_gpu_device_options>();
  if (value.backend != null) {
    result.ref.fields |= raw.MLN_GPU_DEVICE_OPTION_BACKEND;
    result.ref.backend = value.backend!.rawValue;
  }
  if (value.adapterIndex != null) {
    result.ref.fields |= raw.MLN_GPU_DEVICE_OPTION_ADAPTER_INDEX;
    result.ref.adapter_index = _nativeInteger(
      value.adapterIndex!,
      0,
      4294967295,
    );
  }
  if (value.adapterUuid != null) {
    result.ref.fields |= raw.MLN_GPU_DEVICE_OPTION_ADAPTER_UUID;
    result.ref.adapter_uuid = nativeBufferView(value.adapterUuid!, arena);
  }
  if (value.adapterLuid != null) {
    result.ref.fields |= raw.MLN_GPU_DEVICE_OPTION_ADAPTER_LUID;
    result.ref.adapter_luid = nativeBufferView(value.adapterLuid!, arena);
  }
  if (value.openGlClientApi != null) {
    result.ref.fields |= raw.MLN_GPU_DEVICE_OPTION_OPEN_GL_CLIENT_API;
    result.ref.open_gl_client_api = value.openGlClientApi!.rawValue;
  }
  if (value.openGlSingleContext != null) {
    result.ref.fields |= raw.MLN_GPU_DEVICE_OPTION_OPEN_GL_SINGLE_CONTEXT;
    result.ref.open_gl_single_context = value.openGlSingleContext!;
  }
  if (value.queueLock != null) {
    result.ref.queue_lock = registrations
        .add(_prepareQueueLock(value.queueLock!))
        .ref;
  }
  return result;
}

GpuDeviceCapabilities _readGpuDeviceCapabilities(
  raw.mln_gpu_device_capabilities source,
) => GpuDeviceCapabilities(
  backend: RenderBackend.fromRawValue(source.backend),
  targetKinds: RenderTargetKindFlag.fromRawValue(source.target_kinds),
  exportKinds: GpuExportKindFlag.fromRawValue(source.export_kinds),
  syncKinds: GpuSyncKindFlag.fromRawValue(source.sync_kinds),
  depthStencilFormats: DepthStencilFormatFlag.fromRawValue(
    source.depth_stencil_formats,
  ),
  depthExportKinds: GpuExportKindFlag.fromRawValue(source.depth_export_kinds),
);

GpuDeviceD3d12ContextResult _readGpuDeviceD3d12ContextResult(
  raw.mln_gpu_device_d3d12_context_result source,
) => GpuDeviceD3d12ContextResult(
  device: NativePointer(source.device.address),
  commandQueue: NativePointer(source.command_queue.address),
);

Pointer<raw.mln_vulkan_context_descriptor> _writeVulkanContextDescriptor(
  VulkanContextDescriptor value,
  Allocator arena, {
  Pointer<raw.mln_vulkan_context_descriptor>? into,
}) {
  final result = into ?? arena<raw.mln_vulkan_context_descriptor>();
  result.ref.instance = Pointer<Void>.fromAddress(
    value.instance.address,
  ).cast();
  result.ref.physical_device = Pointer<Void>.fromAddress(
    value.physicalDevice.address,
  ).cast();
  result.ref.device = Pointer<Void>.fromAddress(value.device.address).cast();
  result.ref.graphics_queue = Pointer<Void>.fromAddress(
    value.graphicsQueue.address,
  ).cast();
  result.ref.graphics_queue_family_index = _nativeInteger(
    value.graphicsQueueFamilyIndex,
    0,
    4294967295,
  );
  result.ref.get_instance_proc_addr = Pointer<Void>.fromAddress(
    value.getInstanceProcAddr.address,
  ).cast();
  result.ref.get_device_proc_addr = Pointer<Void>.fromAddress(
    value.getDeviceProcAddr.address,
  ).cast();
  return result;
}

VulkanContextDescriptor _readVulkanContextDescriptor(
  raw.mln_vulkan_context_descriptor source,
) => VulkanContextDescriptor(
  instance: NativePointer(source.instance.address),
  physicalDevice: NativePointer(source.physical_device.address),
  device: NativePointer(source.device.address),
  graphicsQueue: NativePointer(source.graphics_queue.address),
  graphicsQueueFamilyIndex: source.graphics_queue_family_index,
  getInstanceProcAddr: NativePointer(source.get_instance_proc_addr.address),
  getDeviceProcAddr: NativePointer(source.get_device_proc_addr.address),
);

GpuDeviceVulkanContextResult _readGpuDeviceVulkanContextResult(
  raw.mln_gpu_device_vulkan_context_result source,
) => GpuDeviceVulkanContextResult(
  context: _readVulkanContextDescriptor(source.context),
);

Pointer<raw.mln_vulkan_device_descriptor> _writeVulkanDeviceDescriptor(
  VulkanDeviceDescriptor value,
  Allocator arena,
  _NativeRegistrations registrations, {
  Pointer<raw.mln_vulkan_device_descriptor>? into,
}) {
  final result = into ?? arena<raw.mln_vulkan_device_descriptor>();
  result.ref.context = _writeVulkanContextDescriptor(value.context, arena).ref;
  if (value.queueLock != null) {
    result.ref.queue_lock = registrations
        .add(_prepareQueueLock(value.queueLock!))
        .ref;
  }
  result.ref.enabled_extensions = arena<raw.mln_buffer_view>(
    value.enabledExtensions.isEmpty ? 1 : value.enabledExtensions.length,
  );
  result.ref.enabled_extension_count = value.enabledExtensions.length;
  for (var index = 0; index < value.enabledExtensions.length; index++) {
    result.ref.enabled_extensions[index] = nativeStringView(
      value.enabledExtensions[index],
      arena,
    ).value;
  }
  return result;
}

Pointer<raw.mln_metal_device_descriptor> _writeMetalDeviceDescriptor(
  MetalDeviceDescriptor value,
  Allocator arena, {
  Pointer<raw.mln_metal_device_descriptor>? into,
}) {
  final result = into ?? arena<raw.mln_metal_device_descriptor>();
  result.ref.device = Pointer<Void>.fromAddress(value.device.address).cast();
  result.ref.command_queue = Pointer<Void>.fromAddress(
    value.commandQueue.address,
  ).cast();
  return result;
}

Pointer<raw.mln_d3d12_device_descriptor> _writeD3d12DeviceDescriptor(
  D3d12DeviceDescriptor value,
  Allocator arena, {
  Pointer<raw.mln_d3d12_device_descriptor>? into,
}) {
  final result = into ?? arena<raw.mln_d3d12_device_descriptor>();
  result.ref.device = Pointer<Void>.fromAddress(value.device.address).cast();
  result.ref.command_queue = Pointer<Void>.fromAddress(
    value.commandQueue.address,
  ).cast();
  return result;
}

Pointer<raw.mln_wgl_context_descriptor> _writeWglContextDescriptor(
  WglContextDescriptor value,
  Allocator arena, {
  Pointer<raw.mln_wgl_context_descriptor>? into,
}) {
  final result = into ?? arena<raw.mln_wgl_context_descriptor>();
  result.ref.device_context = Pointer<Void>.fromAddress(
    value.deviceContext.address,
  ).cast();
  result.ref.share_context = Pointer<Void>.fromAddress(
    value.shareContext.address,
  ).cast();
  result.ref.get_proc_address = Pointer<Void>.fromAddress(
    value.getProcAddress.address,
  ).cast();
  return result;
}

Pointer<raw.mln_egl_context_descriptor> _writeEglContextDescriptor(
  EglContextDescriptor value,
  Allocator arena, {
  Pointer<raw.mln_egl_context_descriptor>? into,
}) {
  final result = into ?? arena<raw.mln_egl_context_descriptor>();
  result.ref.display = Pointer<Void>.fromAddress(value.display.address).cast();
  result.ref.config = Pointer<Void>.fromAddress(value.config.address).cast();
  result.ref.share_context = Pointer<Void>.fromAddress(
    value.shareContext.address,
  ).cast();
  result.ref.get_proc_address = Pointer<Void>.fromAddress(
    value.getProcAddress.address,
  ).cast();
  return result;
}

Pointer<raw.mln_web_gl_context_descriptor> _writeWebGlContextDescriptor(
  WebGlContextDescriptor value,
  Allocator arena, {
  Pointer<raw.mln_web_gl_context_descriptor>? into,
}) {
  final result = into ?? arena<raw.mln_web_gl_context_descriptor>();
  result.ref.context = _nativeInteger(value.context, 0, 4294967295);
  return result;
}

Pointer<raw.mln_web_gpu_context_descriptor> _writeWebGpuContextDescriptor(
  WebGpuContextDescriptor value,
  Allocator arena, {
  Pointer<raw.mln_web_gpu_context_descriptor>? into,
}) {
  final result = into ?? arena<raw.mln_web_gpu_context_descriptor>();
  result.ref.device = _nativeInteger(value.device, 0, 4294967295);
  return result;
}

Pointer<raw.mln_gpu_device_descriptor> _writeGpuDeviceDescriptor(
  GpuDeviceDescriptor value,
  Allocator arena,
  _NativeRegistrations registrations, {
  Pointer<raw.mln_gpu_device_descriptor>? into,
}) {
  final result = into ?? arena<raw.mln_gpu_device_descriptor>();
  result.ref.size = sizeOf<raw.mln_gpu_device_descriptor>();
  switch (value) {
    case GpuDeviceDescriptorVulkan():
      result.ref.kind = 1;
      result.ref.data.vulkan = _writeVulkanDeviceDescriptor(
        value.value,
        arena,
        registrations,
      ).ref;
    case GpuDeviceDescriptorMetal():
      result.ref.kind = 2;
      result.ref.data.metal = _writeMetalDeviceDescriptor(
        value.value,
        arena,
      ).ref;
    case GpuDeviceDescriptorD3d12():
      result.ref.kind = 3;
      result.ref.data.d3d12 = _writeD3d12DeviceDescriptor(
        value.value,
        arena,
      ).ref;
    case GpuDeviceDescriptorWgl():
      result.ref.kind = 4;
      result.ref.data.wgl = _writeWglContextDescriptor(value.value, arena).ref;
    case GpuDeviceDescriptorEgl():
      result.ref.kind = 5;
      result.ref.data.egl = _writeEglContextDescriptor(value.value, arena).ref;
    case GpuDeviceDescriptorWebGl():
      result.ref.kind = 6;
      result.ref.data.web_gl = _writeWebGlContextDescriptor(
        value.value,
        arena,
      ).ref;
    case GpuDeviceDescriptorWebGpu():
      result.ref.kind = 7;
      result.ref.data.web_gpu = _writeWebGpuContextDescriptor(
        value.value,
        arena,
      ).ref;
  }
  return result;
}

Pointer<raw.mln_projected_meters> _writeProjectedMeters(
  ProjectedMeters value,
  Allocator arena, {
  Pointer<raw.mln_projected_meters>? into,
}) {
  final result = into ?? arena<raw.mln_projected_meters>();
  result.ref.northing = value.northing;
  result.ref.easting = value.easting;
  return result;
}

ProjectedMeters _readProjectedMeters(raw.mln_projected_meters source) =>
    ProjectedMeters(northing: source.northing, easting: source.easting);

final raw.mln_log_callback _deliverLogCallback = isolateCallable(
  NativeCallable<raw.mln_log_callbackFunction>.isolateLocal((
    Pointer<Void> userData,
    int severity,
    int event,
    int code,
    raw.mln_buffer_view message,
  ) {
    runDispatched<LogCallback>(userData, #mln_log_callback, (callback) {
      if (callback != null) {
        callback(
          LogSeverity.fromRawValue(severity),
          LogEvent.fromRawValue(event),
          code,
          utf8.decode(_copyBufferView(message)),
        );
      }
    });
  }),
);

_NativeRegistration<raw.mln_log_handler> _prepareLogHandler(
  LogHandler value,
  _CallbackRoots roots,
) {
  final arena = Arena();
  DeliveryRegistration? registration;
  try {
    final result = arena<raw.mln_log_handler>();
    result.ref.size = sizeOf<raw.mln_log_handler>();
    result.ref.platform_severities = value.platformSeverities.rawValue;
    final registered = registration = roots.registerQueued({
      #mln_log_callback: value.callback,
    });
    result.ref.callback = _deliverLogCallback;
    result.ref.queue = isolateDeliveryQueue.handle;
    result.ref.user_data = registered.userData;
    result.ref.release_user_data = dispatchedRelease;
    return _NativeRegistration(result, registered.reject, arena.releaseAll);
  } catch (_) {
    registration?.reject();
    arena.releaseAll();
    rethrow;
  }
}

Pointer<raw.mln_geo_json_source_options> _writeGeoJsonSourceOptions(
  GeoJsonSourceOptions value,
  Allocator arena, {
  Pointer<raw.mln_geo_json_source_options>? into,
}) {
  final result = into ?? arena<raw.mln_geo_json_source_options>();
  result.ref.size = sizeOf<raw.mln_geo_json_source_options>();
  if (value.minZoom != null) {
    result.ref.fields |= raw.MLN_GEO_JSON_SOURCE_OPTION_MIN_ZOOM;
    result.ref.min_zoom = value.minZoom!;
  }
  if (value.maxZoom != null) {
    result.ref.fields |= raw.MLN_GEO_JSON_SOURCE_OPTION_MAX_ZOOM;
    result.ref.max_zoom = value.maxZoom!;
  }
  if (value.tolerance != null) {
    result.ref.fields |= raw.MLN_GEO_JSON_SOURCE_OPTION_TOLERANCE;
    result.ref.tolerance = value.tolerance!;
  }
  if (value.clusterMaxZoom != null) {
    result.ref.fields |= raw.MLN_GEO_JSON_SOURCE_OPTION_CLUSTER_MAX_ZOOM;
    result.ref.cluster_max_zoom = value.clusterMaxZoom!;
  }
  result.ref.cluster_properties = _nativeJsonView(
    value.clusterProperties,
    arena,
    member: true,
  );
  if (value.buffer != null) {
    result.ref.fields |= raw.MLN_GEO_JSON_SOURCE_OPTION_BUFFER;
    result.ref.buffer = _nativeInteger(value.buffer!, 0, 4294967295);
  }
  if (value.clusterRadius != null) {
    result.ref.fields |= raw.MLN_GEO_JSON_SOURCE_OPTION_CLUSTER_RADIUS;
    result.ref.cluster_radius = _nativeInteger(
      value.clusterRadius!,
      0,
      4294967295,
    );
  }
  if (value.clusterMinPoints != null) {
    result.ref.fields |= raw.MLN_GEO_JSON_SOURCE_OPTION_CLUSTER_MIN_POINTS;
    result.ref.cluster_min_points = value.clusterMinPoints!;
  }
  if (value.lineMetrics != null) {
    result.ref.fields |= raw.MLN_GEO_JSON_SOURCE_OPTION_LINE_METRICS;
    result.ref.line_metrics = value.lineMetrics!;
  }
  if (value.cluster != null) {
    result.ref.fields |= raw.MLN_GEO_JSON_SOURCE_OPTION_CLUSTER;
    result.ref.cluster = value.cluster!;
  }
  return result;
}

GeoJsonSourceOptions _readGeoJsonSourceOptions(
  raw.mln_geo_json_source_options source,
) => GeoJsonSourceOptions(
  minZoom: (source.fields & raw.MLN_GEO_JSON_SOURCE_OPTION_MIN_ZOOM) != 0
      ? source.min_zoom
      : null,
  maxZoom: (source.fields & raw.MLN_GEO_JSON_SOURCE_OPTION_MAX_ZOOM) != 0
      ? source.max_zoom
      : null,
  tolerance: (source.fields & raw.MLN_GEO_JSON_SOURCE_OPTION_TOLERANCE) != 0
      ? source.tolerance
      : null,
  clusterMaxZoom:
      (source.fields & raw.MLN_GEO_JSON_SOURCE_OPTION_CLUSTER_MAX_ZOOM) != 0
      ? source.cluster_max_zoom
      : null,
  clusterProperties: _decodeJsonView(source.cluster_properties),
  buffer: (source.fields & raw.MLN_GEO_JSON_SOURCE_OPTION_BUFFER) != 0
      ? source.buffer
      : null,
  clusterRadius:
      (source.fields & raw.MLN_GEO_JSON_SOURCE_OPTION_CLUSTER_RADIUS) != 0
      ? source.cluster_radius
      : null,
  clusterMinPoints:
      (source.fields & raw.MLN_GEO_JSON_SOURCE_OPTION_CLUSTER_MIN_POINTS) != 0
      ? source.cluster_min_points
      : null,
  lineMetrics:
      (source.fields & raw.MLN_GEO_JSON_SOURCE_OPTION_LINE_METRICS) != 0
      ? source.line_metrics
      : null,
  cluster: (source.fields & raw.MLN_GEO_JSON_SOURCE_OPTION_CLUSTER) != 0
      ? source.cluster
      : null,
);

Pointer<raw.mln_premultiplied_rgba8_image> _writePremultipliedRgba8Image(
  PremultipliedRgba8Image value,
  Allocator arena, {
  Pointer<raw.mln_premultiplied_rgba8_image>? into,
}) {
  final result = into ?? arena<raw.mln_premultiplied_rgba8_image>();
  result.ref.size = sizeOf<raw.mln_premultiplied_rgba8_image>();
  result.ref.width = _nativeInteger(value.width, 0, 4294967295);
  result.ref.height = _nativeInteger(value.height, 0, 4294967295);
  result.ref.stride = _nativeInteger(value.stride, 0, 4294967295);
  final bytespixels = nativeBufferView(value.pixels, arena);
  result.ref.pixels = bytespixels.data.cast();
  result.ref.byte_length = bytespixels.size;
  return result;
}

CameraTransitionEnd _readCameraTransitionEnd(
  raw.mln_camera_transition_end source,
) => CameraTransitionEnd(
  outcome: CameraTransitionOutcome.fromRawValue(source.outcome),
  generation: source.generation,
);

final raw.mln_camera_transition_end_callback
_deliverCameraTransitionEndCallback = isolateCallable(
  NativeCallable<raw.mln_camera_transition_end_callbackFunction>.isolateLocal((
    Pointer<Void> userData,
    Pointer<raw.mln_camera_transition_end> end,
  ) {
    runDispatched<CameraTransitionEndCallback>(
      userData,
      #mln_camera_transition_end_callback,
      (callback) {
        if (callback != null) {
          callback(_readCameraTransitionEnd(end.ref));
        }
      },
    );
  }),
);

_NativeRegistration<raw.mln_camera_transition_handler>
_prepareCameraTransitionHandler(
  CameraTransitionHandler value,
  _CallbackRoots roots,
) {
  final arena = Arena();
  DeliveryRegistration? registration;
  try {
    final result = arena<raw.mln_camera_transition_handler>();
    if (value.callback == null) {
      return _NativeRegistration(result, () {}, arena.releaseAll);
    }
    final registered = registration = roots.registerQueued({
      #mln_camera_transition_end_callback: value.callback!,
    });
    result.ref.callback = _deliverCameraTransitionEndCallback;
    result.ref.queue = isolateDeliveryQueue.handle;
    result.ref.user_data = registered.userData;
    result.ref.release_user_data = dispatchedRelease;
    return _NativeRegistration(result, registered.reject, arena.releaseAll);
  } catch (_) {
    registration?.reject();
    arena.releaseAll();
    rethrow;
  }
}

Pointer<raw.mln_animation_options> _writeAnimationOptions(
  AnimationOptions value,
  Allocator arena,
  _NativeRegistrations registrations, {
  Pointer<raw.mln_animation_options>? into,
}) {
  final result = into ?? arena<raw.mln_animation_options>();
  if (value.durationMs != null) {
    result.ref.fields |= raw.MLN_ANIMATION_OPTION_DURATION;
    result.ref.duration_ms = value.durationMs!;
  }
  if (value.velocity != null) {
    result.ref.fields |= raw.MLN_ANIMATION_OPTION_VELOCITY;
    result.ref.velocity = value.velocity!;
  }
  if (value.minZoom != null) {
    result.ref.fields |= raw.MLN_ANIMATION_OPTION_MIN_ZOOM;
    result.ref.min_zoom = value.minZoom!;
  }
  if (value.maxDurationMs != null) {
    result.ref.fields |= raw.MLN_ANIMATION_OPTION_MAX_DURATION;
    result.ref.max_duration_ms = value.maxDurationMs!;
  }
  if (value.easing != null) {
    result.ref.fields |= raw.MLN_ANIMATION_OPTION_EASING;
    result.ref.easing = _writeUnitBezier(value.easing!, arena).ref;
  }
  if (value.transitionId != null) {
    result.ref.fields |= raw.MLN_ANIMATION_OPTION_TRANSITION_ID;
    result.ref.transition_id = value.transitionId!;
  }
  result.ref.end_handler = registrations
      .add(
        _prepareCameraTransitionHandler(value.endHandler, registrations.roots),
      )
      .ref;
  return result;
}

Pointer<raw.mln_camera_delta> _writeCameraDelta(
  CameraDelta value,
  Allocator arena,
  _NativeRegistrations registrations, {
  Pointer<raw.mln_camera_delta>? into,
}) {
  final result = into ?? arena<raw.mln_camera_delta>();
  result.ref.size = sizeOf<raw.mln_camera_delta>();
  if (value.offset != null) {
    result.ref.fields |= raw.MLN_CAMERA_DELTA_OFFSET;
    result.ref.offset = _writeScreenPoint(value.offset!, arena).ref;
  }
  if (value.scale != null) {
    result.ref.fields |= raw.MLN_CAMERA_DELTA_SCALE;
    result.ref.scale = value.scale!;
  }
  if (value.bearing != null) {
    result.ref.fields |= raw.MLN_CAMERA_DELTA_BEARING;
    result.ref.bearing = value.bearing!;
  }
  if (value.pitch != null) {
    result.ref.fields |= raw.MLN_CAMERA_DELTA_PITCH;
    result.ref.pitch = value.pitch!;
  }
  if (value.anchor != null) {
    result.ref.fields |= raw.MLN_CAMERA_DELTA_ANCHOR;
    result.ref.anchor = _writeScreenPoint(value.anchor!, arena).ref;
  }
  result.ref.animation = _writeAnimationOptions(
    value.animation,
    arena,
    registrations,
  ).ref;
  return result;
}

Pointer<raw.mln_offscreen_target> _writeOffscreenTarget(
  OffscreenTarget value,
  Allocator arena, {
  Pointer<raw.mln_offscreen_target>? into,
}) {
  final result = into ?? arena<raw.mln_offscreen_target>();
  result.ref.logical_size = _writeLogicalSize(value.logicalSize, arena).ref;
  return result;
}

Pointer<raw.mln_metal_layer_target> _writeMetalLayerTarget(
  MetalLayerTarget value,
  Allocator arena, {
  Pointer<raw.mln_metal_layer_target>? into,
}) {
  final result = into ?? arena<raw.mln_metal_layer_target>();
  result.ref.logical_size = _writeLogicalSize(value.logicalSize, arena).ref;
  result.ref.layer = Pointer<Void>.fromAddress(value.layer.address).cast();
  return result;
}

Pointer<raw.mln_win32_window_target> _writeWin32WindowTarget(
  Win32WindowTarget value,
  Allocator arena, {
  Pointer<raw.mln_win32_window_target>? into,
}) {
  final result = into ?? arena<raw.mln_win32_window_target>();
  result.ref.logical_size = _writeLogicalSize(value.logicalSize, arena).ref;
  result.ref.window = Pointer<Void>.fromAddress(value.window.address).cast();
  return result;
}

Pointer<raw.mln_xlib_window_target> _writeXlibWindowTarget(
  XlibWindowTarget value,
  Allocator arena, {
  Pointer<raw.mln_xlib_window_target>? into,
}) {
  final result = into ?? arena<raw.mln_xlib_window_target>();
  result.ref.logical_size = _writeLogicalSize(value.logicalSize, arena).ref;
  result.ref.display = Pointer<Void>.fromAddress(value.display.address).cast();
  result.ref.window = value.window;
  return result;
}

Pointer<raw.mln_wayland_surface_target> _writeWaylandSurfaceTarget(
  WaylandSurfaceTarget value,
  Allocator arena, {
  Pointer<raw.mln_wayland_surface_target>? into,
}) {
  final result = into ?? arena<raw.mln_wayland_surface_target>();
  result.ref.logical_size = _writeLogicalSize(value.logicalSize, arena).ref;
  result.ref.display = Pointer<Void>.fromAddress(value.display.address).cast();
  result.ref.surface = Pointer<Void>.fromAddress(value.surface.address).cast();
  return result;
}

Pointer<raw.mln_android_window_target> _writeAndroidWindowTarget(
  AndroidWindowTarget value,
  Allocator arena, {
  Pointer<raw.mln_android_window_target>? into,
}) {
  final result = into ?? arena<raw.mln_android_window_target>();
  result.ref.logical_size = _writeLogicalSize(value.logicalSize, arena).ref;
  result.ref.window = Pointer<Void>.fromAddress(value.window.address).cast();
  return result;
}

Pointer<raw.mln_ohos_window_target> _writeOhosWindowTarget(
  OhosWindowTarget value,
  Allocator arena, {
  Pointer<raw.mln_ohos_window_target>? into,
}) {
  final result = into ?? arena<raw.mln_ohos_window_target>();
  result.ref.logical_size = _writeLogicalSize(value.logicalSize, arena).ref;
  result.ref.window = Pointer<Void>.fromAddress(value.window.address).cast();
  return result;
}

Pointer<raw.mln_vulkan_surface_target> _writeVulkanSurfaceTarget(
  VulkanSurfaceTarget value,
  Allocator arena, {
  Pointer<raw.mln_vulkan_surface_target>? into,
}) {
  final result = into ?? arena<raw.mln_vulkan_surface_target>();
  result.ref.logical_size = _writeLogicalSize(value.logicalSize, arena).ref;
  result.ref.surface = value.surface;
  return result;
}

Pointer<raw.mln_open_gl_surface_target> _writeOpenGlSurfaceTarget(
  OpenGlSurfaceTarget value,
  Allocator arena, {
  Pointer<raw.mln_open_gl_surface_target>? into,
}) {
  final result = into ?? arena<raw.mln_open_gl_surface_target>();
  result.ref.logical_size = _writeLogicalSize(value.logicalSize, arena).ref;
  result.ref.surface = Pointer<Void>.fromAddress(value.surface.address).cast();
  return result;
}

Pointer<raw.mln_metal_borrowed_texture> _writeMetalBorrowedTexture(
  MetalBorrowedTexture value,
  Allocator arena, {
  Pointer<raw.mln_metal_borrowed_texture>? into,
}) {
  final result = into ?? arena<raw.mln_metal_borrowed_texture>();
  result.ref.texture = Pointer<Void>.fromAddress(value.texture.address).cast();
  return result;
}

Pointer<raw.mln_metal_borrowed_textures_target>
_writeMetalBorrowedTexturesTarget(
  MetalBorrowedTexturesTarget value,
  Allocator arena, {
  Pointer<raw.mln_metal_borrowed_textures_target>? into,
}) {
  final result = into ?? arena<raw.mln_metal_borrowed_textures_target>();
  result.ref.logical_size = _writeLogicalSize(value.logicalSize, arena).ref;
  result.ref.physical_width = _nativeInteger(
    value.physicalWidth,
    0,
    4294967295,
  );
  result.ref.physical_height = _nativeInteger(
    value.physicalHeight,
    0,
    4294967295,
  );
  result.ref.textures = arena<raw.mln_metal_borrowed_texture>(
    value.textures.isEmpty ? 1 : value.textures.length,
  );
  result.ref.texture_count = value.textures.length;
  for (var index = 0; index < value.textures.length; index++) {
    _writeMetalBorrowedTexture(
      value.textures[index],
      arena,
      into: result.ref.textures + index,
    );
  }
  result.ref.depth_textures = arena<raw.mln_metal_borrowed_texture>(
    value.depthTextures.isEmpty ? 1 : value.depthTextures.length,
  );
  result.ref.depth_texture_count = value.depthTextures.length;
  for (var index = 0; index < value.depthTextures.length; index++) {
    _writeMetalBorrowedTexture(
      value.depthTextures[index],
      arena,
      into: result.ref.depth_textures + index,
    );
  }
  return result;
}

Pointer<raw.mln_vulkan_borrowed_texture> _writeVulkanBorrowedTexture(
  VulkanBorrowedTexture value,
  Allocator arena, {
  Pointer<raw.mln_vulkan_borrowed_texture>? into,
}) {
  final result = into ?? arena<raw.mln_vulkan_borrowed_texture>();
  result.ref.image = value.image;
  result.ref.image_view = value.imageView;
  return result;
}

Pointer<raw.mln_vulkan_borrowed_textures_target>
_writeVulkanBorrowedTexturesTarget(
  VulkanBorrowedTexturesTarget value,
  Allocator arena, {
  Pointer<raw.mln_vulkan_borrowed_textures_target>? into,
}) {
  final result = into ?? arena<raw.mln_vulkan_borrowed_textures_target>();
  result.ref.logical_size = _writeLogicalSize(value.logicalSize, arena).ref;
  result.ref.physical_width = _nativeInteger(
    value.physicalWidth,
    0,
    4294967295,
  );
  result.ref.physical_height = _nativeInteger(
    value.physicalHeight,
    0,
    4294967295,
  );
  result.ref.textures = arena<raw.mln_vulkan_borrowed_texture>(
    value.textures.isEmpty ? 1 : value.textures.length,
  );
  result.ref.texture_count = value.textures.length;
  for (var index = 0; index < value.textures.length; index++) {
    _writeVulkanBorrowedTexture(
      value.textures[index],
      arena,
      into: result.ref.textures + index,
    );
  }
  result.ref.format = _nativeInteger(value.format, 0, 4294967295);
  result.ref.final_layout = _nativeInteger(value.finalLayout, 0, 4294967295);
  result.ref.owner = value.owner.rawValue;
  result.ref.depth_textures = arena<raw.mln_vulkan_borrowed_texture>(
    value.depthTextures.isEmpty ? 1 : value.depthTextures.length,
  );
  result.ref.depth_texture_count = value.depthTextures.length;
  for (var index = 0; index < value.depthTextures.length; index++) {
    _writeVulkanBorrowedTexture(
      value.depthTextures[index],
      arena,
      into: result.ref.depth_textures + index,
    );
  }
  result.ref.depth_format = _nativeInteger(value.depthFormat, 0, 4294967295);
  result.ref.depth_final_layout = _nativeInteger(
    value.depthFinalLayout,
    0,
    4294967295,
  );
  return result;
}

Pointer<raw.mln_open_gl_borrowed_texture> _writeOpenGlBorrowedTexture(
  OpenGlBorrowedTexture value,
  Allocator arena, {
  Pointer<raw.mln_open_gl_borrowed_texture>? into,
}) {
  final result = into ?? arena<raw.mln_open_gl_borrowed_texture>();
  result.ref.texture = _nativeInteger(value.texture, 0, 4294967295);
  return result;
}

Pointer<raw.mln_open_gl_borrowed_textures_target>
_writeOpenGlBorrowedTexturesTarget(
  OpenGlBorrowedTexturesTarget value,
  Allocator arena, {
  Pointer<raw.mln_open_gl_borrowed_textures_target>? into,
}) {
  final result = into ?? arena<raw.mln_open_gl_borrowed_textures_target>();
  result.ref.logical_size = _writeLogicalSize(value.logicalSize, arena).ref;
  result.ref.physical_width = _nativeInteger(
    value.physicalWidth,
    0,
    4294967295,
  );
  result.ref.physical_height = _nativeInteger(
    value.physicalHeight,
    0,
    4294967295,
  );
  result.ref.textures = arena<raw.mln_open_gl_borrowed_texture>(
    value.textures.isEmpty ? 1 : value.textures.length,
  );
  result.ref.texture_count = value.textures.length;
  for (var index = 0; index < value.textures.length; index++) {
    _writeOpenGlBorrowedTexture(
      value.textures[index],
      arena,
      into: result.ref.textures + index,
    );
  }
  result.ref.target = _nativeInteger(value.target, 0, 4294967295);
  result.ref.depth_textures = arena<raw.mln_open_gl_borrowed_texture>(
    value.depthTextures.isEmpty ? 1 : value.depthTextures.length,
  );
  result.ref.depth_texture_count = value.depthTextures.length;
  for (var index = 0; index < value.depthTextures.length; index++) {
    _writeOpenGlBorrowedTexture(
      value.depthTextures[index],
      arena,
      into: result.ref.depth_textures + index,
    );
  }
  return result;
}

Pointer<raw.mln_web_gpu_borrowed_texture> _writeWebGpuBorrowedTexture(
  WebGpuBorrowedTexture value,
  Allocator arena, {
  Pointer<raw.mln_web_gpu_borrowed_texture>? into,
}) {
  final result = into ?? arena<raw.mln_web_gpu_borrowed_texture>();
  result.ref.texture = _nativeInteger(value.texture, 0, 4294967295);
  return result;
}

Pointer<raw.mln_web_gpu_borrowed_textures_target>
_writeWebGpuBorrowedTexturesTarget(
  WebGpuBorrowedTexturesTarget value,
  Allocator arena, {
  Pointer<raw.mln_web_gpu_borrowed_textures_target>? into,
}) {
  final result = into ?? arena<raw.mln_web_gpu_borrowed_textures_target>();
  result.ref.logical_size = _writeLogicalSize(value.logicalSize, arena).ref;
  result.ref.physical_width = _nativeInteger(
    value.physicalWidth,
    0,
    4294967295,
  );
  result.ref.physical_height = _nativeInteger(
    value.physicalHeight,
    0,
    4294967295,
  );
  result.ref.textures = arena<raw.mln_web_gpu_borrowed_texture>(
    value.textures.isEmpty ? 1 : value.textures.length,
  );
  result.ref.texture_count = value.textures.length;
  for (var index = 0; index < value.textures.length; index++) {
    _writeWebGpuBorrowedTexture(
      value.textures[index],
      arena,
      into: result.ref.textures + index,
    );
  }
  result.ref.format = nativeStringView(value.format, arena).value;
  result.ref.depth_textures = arena<raw.mln_web_gpu_borrowed_texture>(
    value.depthTextures.isEmpty ? 1 : value.depthTextures.length,
  );
  result.ref.depth_texture_count = value.depthTextures.length;
  for (var index = 0; index < value.depthTextures.length; index++) {
    _writeWebGpuBorrowedTexture(
      value.depthTextures[index],
      arena,
      into: result.ref.depth_textures + index,
    );
  }
  result.ref.depth_format = nativeStringView(value.depthFormat, arena).value;
  return result;
}

Pointer<raw.mln_dma_buf_format> _writeDmaBufFormat(
  DmaBufFormat value,
  Allocator arena, {
  Pointer<raw.mln_dma_buf_format>? into,
}) {
  final result = into ?? arena<raw.mln_dma_buf_format>();
  result.ref.fourcc = _nativeInteger(value.fourcc, 0, 4294967295);
  result.ref.modifier = value.modifier;
  return result;
}

Pointer<raw.mln_exported_ring_target> _writeExportedRingTarget(
  ExportedRingTarget value,
  Allocator arena, {
  Pointer<raw.mln_exported_ring_target>? into,
}) {
  final result = into ?? arena<raw.mln_exported_ring_target>();
  result.ref.logical_size = _writeLogicalSize(value.logicalSize, arena).ref;
  result.ref.texture_count = _nativeInteger(value.textureCount, 0, 4294967295);
  result.ref.export_kinds = value.exportKinds.rawValue;
  result.ref.dma_buf_formats = arena<raw.mln_dma_buf_format>(
    value.dmaBufFormats.isEmpty ? 1 : value.dmaBufFormats.length,
  );
  result.ref.dma_buf_format_count = value.dmaBufFormats.length;
  for (var index = 0; index < value.dmaBufFormats.length; index++) {
    _writeDmaBufFormat(
      value.dmaBufFormats[index],
      arena,
      into: result.ref.dma_buf_formats + index,
    );
  }
  result.ref.android_hardware_buffer_usage = value.androidHardwareBufferUsage;
  return result;
}

Pointer<raw.mln_web_canvas_target> _writeWebCanvasTarget(
  WebCanvasTarget value,
  Allocator arena, {
  Pointer<raw.mln_web_canvas_target>? into,
}) {
  final result = into ?? arena<raw.mln_web_canvas_target>();
  result.ref.logical_size = _writeLogicalSize(value.logicalSize, arena).ref;
  result.ref.canvas = _nativeInteger(value.canvas, 0, 4294967295);
  result.ref.format = nativeStringView(value.format, arena).value;
  return result;
}

Pointer<raw.mln_d3d12_borrowed_texture> _writeD3d12BorrowedTexture(
  D3d12BorrowedTexture value,
  Allocator arena, {
  Pointer<raw.mln_d3d12_borrowed_texture>? into,
}) {
  final result = into ?? arena<raw.mln_d3d12_borrowed_texture>();
  result.ref.resource = Pointer<Void>.fromAddress(
    value.resource.address,
  ).cast();
  return result;
}

Pointer<raw.mln_d3d12_borrowed_textures_target>
_writeD3d12BorrowedTexturesTarget(
  D3d12BorrowedTexturesTarget value,
  Allocator arena, {
  Pointer<raw.mln_d3d12_borrowed_textures_target>? into,
}) {
  final result = into ?? arena<raw.mln_d3d12_borrowed_textures_target>();
  result.ref.logical_size = _writeLogicalSize(value.logicalSize, arena).ref;
  result.ref.physical_width = _nativeInteger(
    value.physicalWidth,
    0,
    4294967295,
  );
  result.ref.physical_height = _nativeInteger(
    value.physicalHeight,
    0,
    4294967295,
  );
  result.ref.textures = arena<raw.mln_d3d12_borrowed_texture>(
    value.textures.isEmpty ? 1 : value.textures.length,
  );
  result.ref.texture_count = value.textures.length;
  for (var index = 0; index < value.textures.length; index++) {
    _writeD3d12BorrowedTexture(
      value.textures[index],
      arena,
      into: result.ref.textures + index,
    );
  }
  result.ref.state = _nativeInteger(value.state, 0, 4294967295);
  result.ref.depth_textures = arena<raw.mln_d3d12_borrowed_texture>(
    value.depthTextures.isEmpty ? 1 : value.depthTextures.length,
  );
  result.ref.depth_texture_count = value.depthTextures.length;
  for (var index = 0; index < value.depthTextures.length; index++) {
    _writeD3d12BorrowedTexture(
      value.depthTextures[index],
      arena,
      into: result.ref.depth_textures + index,
    );
  }
  result.ref.depth_state = _nativeInteger(value.depthState, 0, 4294967295);
  return result;
}

Pointer<raw.mln_d3d12_composition_target> _writeD3d12CompositionTarget(
  D3d12CompositionTarget value,
  Allocator arena, {
  Pointer<raw.mln_d3d12_composition_target>? into,
}) {
  final result = into ?? arena<raw.mln_d3d12_composition_target>();
  result.ref.logical_size = _writeLogicalSize(value.logicalSize, arena).ref;
  result.ref.kind = value.kind.rawValue;
  result.ref.object = Pointer<Void>.fromAddress(value.object.address).cast();
  return result;
}

Pointer<raw.mln_web_gl_borrowed_texture> _writeWebGlBorrowedTexture(
  WebGlBorrowedTexture value,
  Allocator arena, {
  Pointer<raw.mln_web_gl_borrowed_texture>? into,
}) {
  final result = into ?? arena<raw.mln_web_gl_borrowed_texture>();
  result.ref.texture = _nativeInteger(value.texture, 0, 4294967295);
  return result;
}

Pointer<raw.mln_web_gl_borrowed_textures_target>
_writeWebGlBorrowedTexturesTarget(
  WebGlBorrowedTexturesTarget value,
  Allocator arena, {
  Pointer<raw.mln_web_gl_borrowed_textures_target>? into,
}) {
  final result = into ?? arena<raw.mln_web_gl_borrowed_textures_target>();
  result.ref.logical_size = _writeLogicalSize(value.logicalSize, arena).ref;
  result.ref.physical_width = _nativeInteger(
    value.physicalWidth,
    0,
    4294967295,
  );
  result.ref.physical_height = _nativeInteger(
    value.physicalHeight,
    0,
    4294967295,
  );
  result.ref.textures = arena<raw.mln_web_gl_borrowed_texture>(
    value.textures.isEmpty ? 1 : value.textures.length,
  );
  result.ref.texture_count = value.textures.length;
  for (var index = 0; index < value.textures.length; index++) {
    _writeWebGlBorrowedTexture(
      value.textures[index],
      arena,
      into: result.ref.textures + index,
    );
  }
  result.ref.depth_textures = arena<raw.mln_web_gl_borrowed_texture>(
    value.depthTextures.isEmpty ? 1 : value.depthTextures.length,
  );
  result.ref.depth_texture_count = value.depthTextures.length;
  for (var index = 0; index < value.depthTextures.length; index++) {
    _writeWebGlBorrowedTexture(
      value.depthTextures[index],
      arena,
      into: result.ref.depth_textures + index,
    );
  }
  return result;
}

Pointer<raw.mln_render_target> _writeRenderTarget(
  RenderTarget value,
  Allocator arena, {
  Pointer<raw.mln_render_target>? into,
}) {
  final result = into ?? arena<raw.mln_render_target>();
  result.ref.size = sizeOf<raw.mln_render_target>();
  switch (value) {
    case RenderTargetOffscreen():
      result.ref.kind = 1;
      result.ref.data.offscreen = _writeOffscreenTarget(value.value, arena).ref;
    case RenderTargetMetalLayer():
      result.ref.kind = 2;
      result.ref.data.metal_layer = _writeMetalLayerTarget(
        value.value,
        arena,
      ).ref;
    case RenderTargetWin32Window():
      result.ref.kind = 3;
      result.ref.data.win32_window = _writeWin32WindowTarget(
        value.value,
        arena,
      ).ref;
    case RenderTargetXlibWindow():
      result.ref.kind = 4;
      result.ref.data.xlib_window = _writeXlibWindowTarget(
        value.value,
        arena,
      ).ref;
    case RenderTargetWaylandSurface():
      result.ref.kind = 5;
      result.ref.data.wayland_surface = _writeWaylandSurfaceTarget(
        value.value,
        arena,
      ).ref;
    case RenderTargetAndroidWindow():
      result.ref.kind = 6;
      result.ref.data.android_window = _writeAndroidWindowTarget(
        value.value,
        arena,
      ).ref;
    case RenderTargetOhosWindow():
      result.ref.kind = 7;
      result.ref.data.ohos_window = _writeOhosWindowTarget(
        value.value,
        arena,
      ).ref;
    case RenderTargetVulkanSurface():
      result.ref.kind = 10;
      result.ref.data.vulkan_surface = _writeVulkanSurfaceTarget(
        value.value,
        arena,
      ).ref;
    case RenderTargetOpenGlSurface():
      result.ref.kind = 11;
      result.ref.data.open_gl_surface = _writeOpenGlSurfaceTarget(
        value.value,
        arena,
      ).ref;
    case RenderTargetMetalBorrowedTextures():
      result.ref.kind = 12;
      result.ref.data.metal_borrowed_textures =
          _writeMetalBorrowedTexturesTarget(value.value, arena).ref;
    case RenderTargetVulkanBorrowedTextures():
      result.ref.kind = 13;
      result.ref.data.vulkan_borrowed_textures =
          _writeVulkanBorrowedTexturesTarget(value.value, arena).ref;
    case RenderTargetOpenGlBorrowedTextures():
      result.ref.kind = 14;
      result.ref.data.open_gl_borrowed_textures =
          _writeOpenGlBorrowedTexturesTarget(value.value, arena).ref;
    case RenderTargetWebGpuBorrowedTextures():
      result.ref.kind = 15;
      result.ref.data.web_gpu_borrowed_textures =
          _writeWebGpuBorrowedTexturesTarget(value.value, arena).ref;
    case RenderTargetExportedRing():
      result.ref.kind = 16;
      result.ref.data.exported_ring = _writeExportedRingTarget(
        value.value,
        arena,
      ).ref;
    case RenderTargetWebCanvas():
      result.ref.kind = 17;
      result.ref.data.web_canvas = _writeWebCanvasTarget(
        value.value,
        arena,
      ).ref;
    case RenderTargetD3d12BorrowedTextures():
      result.ref.kind = 18;
      result.ref.data.d3d12_borrowed_textures =
          _writeD3d12BorrowedTexturesTarget(value.value, arena).ref;
    case RenderTargetD3d12Composition():
      result.ref.kind = 19;
      result.ref.data.d3d12_composition = _writeD3d12CompositionTarget(
        value.value,
        arena,
      ).ref;
    case RenderTargetWebGlBorrowedTextures():
      result.ref.kind = 20;
      result.ref.data.web_gl_borrowed_textures =
          _writeWebGlBorrowedTexturesTarget(value.value, arena).ref;
  }
  return result;
}

final raw.mln_wake_callback _deliverWakeCallback = isolateCallable(
  NativeCallable<raw.mln_wake_callbackFunction>.isolateLocal((
    Pointer<Void> userData,
  ) {
    runDispatched<WakeCallback>(userData, #mln_wake_callback, (callback) {
      if (callback != null) {
        callback();
      }
    });
  }),
);

_NativeRegistration<raw.mln_wake> _prepareWake(
  Wake value,
  _CallbackRoots roots,
) {
  final native = _takeNativeRegistration(value);
  if (native == null) return _prepareQueuedWake(value, roots);
  final arena = Arena();
  final result = arena<raw.mln_wake>();
  result.ref.callback = Pointer.fromAddress(native.callbacks[0].address);
  result.ref.user_data = Pointer.fromAddress(native.userData.address);
  result.ref.release_user_data = Pointer.fromAddress(
    native.releaseUserData.address,
  );
  return _NativeRegistration(result, native.release, arena.releaseAll);
}

_NativeRegistration<raw.mln_wake> _prepareQueuedWake(
  Wake value,
  _CallbackRoots roots,
) {
  final arena = Arena();
  DeliveryRegistration? registration;
  try {
    final result = arena<raw.mln_wake>();
    if (value.callback == null) {
      return _NativeRegistration(result, () {}, arena.releaseAll);
    }
    final registered = registration = roots.registerQueued({
      #mln_wake_callback: value.callback!,
    });
    result.ref.callback = _deliverWakeCallback;
    result.ref.queue = isolateDeliveryQueue.handle;
    result.ref.user_data = registered.userData;
    result.ref.release_user_data = dispatchedRelease;
    return _NativeRegistration(result, registered.reject, arena.releaseAll);
  } catch (_) {
    registration?.reject();
    arena.releaseAll();
    rethrow;
  }
}

Pointer<raw.mln_render_session_attach_options> _writeRenderSessionAttachOptions(
  RenderSessionAttachOptions value,
  Allocator arena,
  _NativeRegistrations registrations, {
  Pointer<raw.mln_render_session_attach_options>? into,
}) {
  final result = into ?? arena<raw.mln_render_session_attach_options>();
  result.ref.size = sizeOf<raw.mln_render_session_attach_options>();
  result.ref.driver = value.driver.rawValue;
  result.ref.producer_sync_kinds = value.producerSyncKinds.rawValue;
  result.ref.frame_wake = registrations
      .add(_prepareWake(value.frameWake, registrations.roots))
      .ref;
  result.ref.redraw_wake = registrations
      .add(_prepareWake(value.redrawWake, registrations.roots))
      .ref;
  result.ref.driver_work_wake = registrations
      .add(_prepareWake(value.driverWorkWake, registrations.roots))
      .ref;
  result.ref.keep_depth = value.keepDepth;
  return result;
}

Pointer<raw.mln_camera_fit_options> _writeCameraFitOptions(
  CameraFitOptions value,
  Allocator arena, {
  Pointer<raw.mln_camera_fit_options>? into,
}) {
  final result = into ?? arena<raw.mln_camera_fit_options>();
  result.ref.size = sizeOf<raw.mln_camera_fit_options>();
  if (value.margin != null) {
    result.ref.fields |= raw.MLN_CAMERA_FIT_OPTION_MARGIN;
    result.ref.margin = _writeEdgeInsets(value.margin!, arena).ref;
  }
  if (value.padding != null) {
    result.ref.fields |= raw.MLN_CAMERA_FIT_OPTION_PADDING;
    result.ref.padding = _writeEdgeInsets(value.padding!, arena).ref;
  }
  if (value.bearing != null) {
    result.ref.fields |= raw.MLN_CAMERA_FIT_OPTION_BEARING;
    result.ref.bearing = value.bearing!;
  }
  if (value.pitch != null) {
    result.ref.fields |= raw.MLN_CAMERA_FIT_OPTION_PITCH;
    result.ref.pitch = value.pitch!;
  }
  if (value.maxZoom != null) {
    result.ref.fields |= raw.MLN_CAMERA_FIT_OPTION_MAX_ZOOM;
    result.ref.max_zoom = value.maxZoom!;
  }
  return result;
}

Pointer<raw.mln_lat_lng_bounds> _writeLatLngBounds(
  LatLngBounds value,
  Allocator arena, {
  Pointer<raw.mln_lat_lng_bounds>? into,
}) {
  final result = into ?? arena<raw.mln_lat_lng_bounds>();
  result.ref.southwest = _writeLatLng(value.southwest, arena).ref;
  result.ref.northeast = _writeLatLng(value.northeast, arena).ref;
  return result;
}

LatLngBounds _readLatLngBounds(raw.mln_lat_lng_bounds source) => LatLngBounds(
  southwest: _readLatLng(source.southwest),
  northeast: _readLatLng(source.northeast),
);

Pointer<raw.mln_camera_fit_update> _writeCameraFitUpdate(
  CameraFitUpdate value,
  Allocator arena,
  _NativeRegistrations registrations, {
  Pointer<raw.mln_camera_fit_update>? into,
}) {
  final result = into ?? arena<raw.mln_camera_fit_update>();
  result.ref.size = sizeOf<raw.mln_camera_fit_update>();
  result.ref.mode = value.mode.rawValue;
  result.ref.fit = _writeCameraFitOptions(value.fit, arena).ref;
  result.ref.animation = _writeAnimationOptions(
    value.animation,
    arena,
    registrations,
  ).ref;
  return result;
}

CameraQueryResult _readCameraQueryResult(raw.mln_camera_query_result source) =>
    CameraQueryResult(
      generation: source.generation,
      camera: _readCamera(source.camera),
    );

Pointer<raw.mln_feature_id> _writeFeatureId(
  FeatureId value,
  Allocator arena, {
  Pointer<raw.mln_feature_id>? into,
}) {
  final result = into ?? arena<raw.mln_feature_id>();

  switch (value) {
    case FeatureIdStringValue():
      result.ref.type = 1;
      result.ref.data.string_value = nativeStringView(value.value, arena).value;
    case FeatureIdUintValue():
      result.ref.type = 2;
      result.ref.data.uint_value = value.value;
    case FeatureIdIntValue():
      result.ref.type = 3;
      result.ref.data.int_value = value.value;
    case FeatureIdDoubleValue():
      result.ref.type = 4;
      result.ref.data.double_value = value.value;
  }
  return result;
}

Pointer<raw.mln_feature_state_selector> _writeFeatureStateSelector(
  FeatureStateSelector value,
  Allocator arena, {
  Pointer<raw.mln_feature_state_selector>? into,
}) {
  final result = into ?? arena<raw.mln_feature_state_selector>();
  result.ref.size = sizeOf<raw.mln_feature_state_selector>();
  result.ref.source_id = nativeStringView(value.sourceId, arena).value;
  result.ref.source_layer_id = nativeStringView(
    value.sourceLayerId,
    arena,
  ).value;
  if (value.featureId != null) {
    result.ref.fields |= raw.MLN_FEATURE_STATE_SELECTOR_FEATURE_ID;
    result.ref.feature_id = _writeFeatureId(value.featureId!, arena).ref;
  }
  result.ref.state_key = nativeStringView(value.stateKey, arena).value;
  return result;
}

MapTileSettings _readMapTileSettings(raw.mln_map_tile_settings source) =>
    MapTileSettings(
      prefetchZoomDelta: source.prefetch_zoom_delta,
      lodMinRadius: source.lod_min_radius,
      lodScale: source.lod_scale,
      lodPitchThreshold: source.lod_pitch_threshold,
      lodZoomShift: source.lod_zoom_shift,
      lodMode: TileLodMode.fromRawValue(source.lod_mode),
    );

CameraBounds _readCameraBounds(raw.mln_camera_bounds source) => CameraBounds(
  bounds: _readLatLngBounds(source.bounds),
  unbounded: source.unbounded,
  minZoom: source.min_zoom,
  maxZoom: source.max_zoom,
  minPitch: source.min_pitch,
  maxPitch: source.max_pitch,
);

Pointer<raw.mln_vec3> _writeVec3(
  Vec3 value,
  Allocator arena, {
  Pointer<raw.mln_vec3>? into,
}) {
  final result = into ?? arena<raw.mln_vec3>();
  result.ref.x = value.x;
  result.ref.y = value.y;
  result.ref.z = value.z;
  return result;
}

Vec3 _readVec3(raw.mln_vec3 source) =>
    Vec3(x: source.x, y: source.y, z: source.z);

Pointer<raw.mln_quaternion> _writeQuaternion(
  Quaternion value,
  Allocator arena, {
  Pointer<raw.mln_quaternion>? into,
}) {
  final result = into ?? arena<raw.mln_quaternion>();
  result.ref.x = value.x;
  result.ref.y = value.y;
  result.ref.z = value.z;
  result.ref.w = value.w;
  return result;
}

Quaternion _readQuaternion(raw.mln_quaternion source) =>
    Quaternion(x: source.x, y: source.y, z: source.z, w: source.w);

FreeCamera _readFreeCamera(raw.mln_free_camera source) => FreeCamera(
  position: _readVec3(source.position),
  orientation: _readQuaternion(source.orientation),
);

MapSnapshot _readMapSnapshot(raw.mln_map_snapshot source) => MapSnapshot(
  generation: source.generation,
  fullyLoaded: source.fully_loaded,
  gestureInProgress: source.gesture_in_progress,
  transitionInProgress: source.transition_in_progress,
  eventMask: RuntimeEventFlag.fromRawValue(source.event_mask),
  latestRenderUpdateGeneration: source.latest_render_update_generation,
  tile: _readMapTileSettings(source.tile),
  bounds: _readCameraBounds(source.bounds),
  freeCamera: _readFreeCamera(source.free_camera),
  view: _readMapView(source.view),
  globeRendering: source.globe_rendering,
);

Pointer<raw.mln_image_stretch> _writeImageStretch(
  ImageStretch value,
  Allocator arena, {
  Pointer<raw.mln_image_stretch>? into,
}) {
  final result = into ?? arena<raw.mln_image_stretch>();
  result.ref.from = value.from;
  result.ref.to = value.to;
  return result;
}

ImageStretch _readImageStretch(raw.mln_image_stretch source) =>
    ImageStretch(from: source.from, to: source.to);

Pointer<raw.mln_image_content> _writeImageContent(
  ImageContent value,
  Allocator arena, {
  Pointer<raw.mln_image_content>? into,
}) {
  final result = into ?? arena<raw.mln_image_content>();
  result.ref.left = value.left;
  result.ref.top = value.top;
  result.ref.right = value.right;
  result.ref.bottom = value.bottom;
  return result;
}

ImageContent _readImageContent(raw.mln_image_content source) => ImageContent(
  left: source.left,
  top: source.top,
  right: source.right,
  bottom: source.bottom,
);

StyleImageInfo _readStyleImageInfo(
  raw.mln_style_image_info source,
) => StyleImageInfo(
  width: source.width,
  height: source.height,
  pixels: _copyBufferView(source.pixels),
  stretchX: List<ImageStretch>.unmodifiable(
    List.generate(
      source.stretch_x_count,
      (index) => _readImageStretch(source.stretch_x[index]),
    ),
  ),
  stretchY: List<ImageStretch>.unmodifiable(
    List.generate(
      source.stretch_y_count,
      (index) => _readImageStretch(source.stretch_y[index]),
    ),
  ),
  content: (source.fields & raw.MLN_STYLE_IMAGE_INFO_CONTENT) != 0
      ? _readImageContent(source.content)
      : null,
  textFitWidth: (source.fields & raw.MLN_STYLE_IMAGE_INFO_TEXT_FIT_WIDTH) != 0
      ? StyleImageTextFit.fromRawValue(source.text_fit_width)
      : null,
  textFitHeight: (source.fields & raw.MLN_STYLE_IMAGE_INFO_TEXT_FIT_HEIGHT) != 0
      ? StyleImageTextFit.fromRawValue(source.text_fit_height)
      : null,
  pixelRatio: source.pixel_ratio,
  sdf: source.sdf,
  keepUnused: source.keep_unused,
);

StyleLayerInfo _readStyleLayerInfo(raw.mln_style_layer_info source) =>
    StyleLayerInfo(
      id: utf8.decode(_copyBufferView(source.id)),
      type: utf8.decode(_copyBufferView(source.type)),
      sourceId: utf8.decode(_copyBufferView(source.source_id)),
      sourceLayer: utf8.decode(_copyBufferView(source.source_layer)),
      minZoom: source.min_zoom,
      maxZoom: source.max_zoom,
      visibility: StyleLayerVisibility.fromRawValue(source.visibility),
    );

StyleSourceTileInfo _readStyleSourceTileInfo(
  raw.mln_style_source_tile_info source,
) => StyleSourceTileInfo(
  tileUrls: List<String>.unmodifiable(
    List.generate(
      source.tile_url_count,
      (index) => utf8.decode(_copyBufferView(source.tile_urls[index])),
    ),
  ),
  minZoom: source.min_zoom,
  maxZoom: source.max_zoom,
  scheme: StyleTileScheme.fromRawValue(source.scheme),
);

StyleSourceInfo _readStyleSourceInfo(raw.mln_style_source_info source) =>
    StyleSourceInfo(
      id: utf8.decode(_copyBufferView(source.id)),
      type: StyleSourceType.fromRawValue(source.type),
      isVolatile: source.is_volatile,
      attribution: utf8.decode(_copyBufferView(source.attribution)),
      url: utf8.decode(_copyBufferView(source.url)),
      tileJson: (source.fields & raw.MLN_STYLE_SOURCE_INFO_TILE_JSON) != 0
          ? _readStyleSourceTileInfo(source.tile_json)
          : null,
      bounds: (source.fields & raw.MLN_STYLE_SOURCE_INFO_BOUNDS) != 0
          ? _readLatLngBounds(source.bounds)
          : null,
      tileSize: (source.fields & raw.MLN_STYLE_SOURCE_INFO_TILE_SIZE) != 0
          ? source.tile_size
          : null,
      vectorEncoding:
          (source.fields & raw.MLN_STYLE_SOURCE_INFO_VECTOR_ENCODING) != 0
          ? StyleVectorTileEncoding.fromRawValue(source.vector_encoding)
          : null,
      rasterEncoding:
          (source.fields & raw.MLN_STYLE_SOURCE_INFO_RASTER_ENCODING) != 0
          ? StyleRasterDemEncoding.fromRawValue(source.raster_encoding)
          : null,
      geoJson: (source.fields & raw.MLN_STYLE_SOURCE_INFO_GEO_JSON) != 0
          ? _readGeoJsonSourceOptions(source.geo_json)
          : null,
    );

Pointer<raw.mln_style_transition_options> _writeStyleTransitionOptions(
  StyleTransitionOptions value,
  Allocator arena, {
  Pointer<raw.mln_style_transition_options>? into,
}) {
  final result = into ?? arena<raw.mln_style_transition_options>();
  result.ref.size = sizeOf<raw.mln_style_transition_options>();
  if (value.durationMs != null) {
    result.ref.fields |= raw.MLN_STYLE_TRANSITION_OPTION_DURATION;
    result.ref.duration_ms = value.durationMs!;
  }
  if (value.delayMs != null) {
    result.ref.fields |= raw.MLN_STYLE_TRANSITION_OPTION_DELAY;
    result.ref.delay_ms = value.delayMs!;
  }
  if (value.enablePlacementTransitions != null) {
    result.ref.fields |=
        raw.MLN_STYLE_TRANSITION_OPTION_ENABLE_PLACEMENT_TRANSITIONS;
    result.ref.enable_placement_transitions = value.enablePlacementTransitions!;
  }
  if (value.easing != null) {
    result.ref.fields |= raw.MLN_STYLE_TRANSITION_OPTION_EASING;
    result.ref.easing = _writeUnitBezier(value.easing!, arena).ref;
  }
  return result;
}

StyleTransitionOptions _readStyleTransitionOptions(
  raw.mln_style_transition_options source,
) => StyleTransitionOptions(
  durationMs: (source.fields & raw.MLN_STYLE_TRANSITION_OPTION_DURATION) != 0
      ? source.duration_ms
      : null,
  delayMs: (source.fields & raw.MLN_STYLE_TRANSITION_OPTION_DELAY) != 0
      ? source.delay_ms
      : null,
  enablePlacementTransitions:
      (source.fields &
              raw.MLN_STYLE_TRANSITION_OPTION_ENABLE_PLACEMENT_TRANSITIONS) !=
          0
      ? source.enable_placement_transitions
      : null,
  easing: (source.fields & raw.MLN_STYLE_TRANSITION_OPTION_EASING) != 0
      ? _readUnitBezier(source.easing)
      : null,
);

MapProjectionCameraResult _readMapProjectionCameraResult(
  raw.mln_map_projection_camera_result source,
) => MapProjectionCameraResult(camera: _readCamera(source.camera));

MapProjectionTerrainElevationResult _readMapProjectionTerrainElevationResult(
  raw.mln_map_projection_terrain_elevation_result source,
) => MapProjectionTerrainElevationResult(
  hasElevation: source.has_elevation,
  elevationMeters: source.elevation_meters,
);

Pointer<raw.mln_bound_options> _writeBoundOptions(
  BoundOptions value,
  Allocator arena, {
  Pointer<raw.mln_bound_options>? into,
}) {
  final result = into ?? arena<raw.mln_bound_options>();
  result.ref.size = sizeOf<raw.mln_bound_options>();
  if (value.unbounded) {
    result.ref.fields |= raw.MLN_BOUND_OPTION_UNBOUNDED;
  }
  if (value.bounds != null) {
    result.ref.fields |= raw.MLN_BOUND_OPTION_BOUNDS;
    result.ref.bounds = _writeLatLngBounds(value.bounds!, arena).ref;
  }
  if (value.minZoom != null) {
    result.ref.fields |= raw.MLN_BOUND_OPTION_MIN_ZOOM;
    result.ref.min_zoom = value.minZoom!;
  }
  if (value.maxZoom != null) {
    result.ref.fields |= raw.MLN_BOUND_OPTION_MAX_ZOOM;
    result.ref.max_zoom = value.maxZoom!;
  }
  if (value.minPitch != null) {
    result.ref.fields |= raw.MLN_BOUND_OPTION_MIN_PITCH;
    result.ref.min_pitch = value.minPitch!;
  }
  if (value.maxPitch != null) {
    result.ref.fields |= raw.MLN_BOUND_OPTION_MAX_PITCH;
    result.ref.max_pitch = value.maxPitch!;
  }
  return result;
}

Pointer<raw.mln_free_camera_options> _writeFreeCameraOptions(
  FreeCameraOptions value,
  Allocator arena, {
  Pointer<raw.mln_free_camera_options>? into,
}) {
  final result = into ?? arena<raw.mln_free_camera_options>();
  result.ref.size = sizeOf<raw.mln_free_camera_options>();
  if (value.position != null) {
    result.ref.fields |= raw.MLN_FREE_CAMERA_OPTION_POSITION;
    result.ref.position = _writeVec3(value.position!, arena).ref;
  }
  if (value.orientation != null) {
    result.ref.fields |= raw.MLN_FREE_CAMERA_OPTION_ORIENTATION;
    result.ref.orientation = _writeQuaternion(value.orientation!, arena).ref;
  }
  return result;
}

Pointer<raw.mln_projection_mode_options> _writeProjectionModeOptions(
  ProjectionModeOptions value,
  Allocator arena, {
  Pointer<raw.mln_projection_mode_options>? into,
}) {
  final result = into ?? arena<raw.mln_projection_mode_options>();
  result.ref.size = sizeOf<raw.mln_projection_mode_options>();
  if (value.axonometric != null) {
    result.ref.fields |= raw.MLN_PROJECTION_MODE_OPTION_AXONOMETRIC;
    result.ref.axonometric = value.axonometric!;
  }
  if (value.xSkew != null) {
    result.ref.fields |= raw.MLN_PROJECTION_MODE_OPTION_X_SKEW;
    result.ref.x_skew = value.xSkew!;
  }
  if (value.ySkew != null) {
    result.ref.fields |= raw.MLN_PROJECTION_MODE_OPTION_Y_SKEW;
    result.ref.y_skew = value.ySkew!;
  }
  return result;
}

Pointer<raw.mln_style_image_options> _writeStyleImageOptions(
  StyleImageOptions value,
  Allocator arena, {
  Pointer<raw.mln_style_image_options>? into,
}) {
  final result = into ?? arena<raw.mln_style_image_options>();
  result.ref.size = sizeOf<raw.mln_style_image_options>();
  if (value.stretchX != null) {
    result.ref.fields |= raw.MLN_STYLE_IMAGE_OPTION_STRETCH_X;
    result.ref.stretch_x = arena<raw.mln_image_stretch>(
      value.stretchX!.isEmpty ? 1 : value.stretchX!.length,
    );
    result.ref.stretch_x_count = value.stretchX!.length;
    for (var index = 0; index < value.stretchX!.length; index++) {
      _writeImageStretch(
        value.stretchX![index],
        arena,
        into: result.ref.stretch_x + index,
      );
    }
  }
  if (value.stretchY != null) {
    result.ref.fields |= raw.MLN_STYLE_IMAGE_OPTION_STRETCH_Y;
    result.ref.stretch_y = arena<raw.mln_image_stretch>(
      value.stretchY!.isEmpty ? 1 : value.stretchY!.length,
    );
    result.ref.stretch_y_count = value.stretchY!.length;
    for (var index = 0; index < value.stretchY!.length; index++) {
      _writeImageStretch(
        value.stretchY![index],
        arena,
        into: result.ref.stretch_y + index,
      );
    }
  }
  if (value.content != null) {
    result.ref.fields |= raw.MLN_STYLE_IMAGE_OPTION_CONTENT;
    result.ref.content = _writeImageContent(value.content!, arena).ref;
  }
  if (value.textFitWidth != null) {
    result.ref.fields |= raw.MLN_STYLE_IMAGE_OPTION_TEXT_FIT_WIDTH;
    result.ref.text_fit_width = value.textFitWidth!.rawValue;
  }
  if (value.textFitHeight != null) {
    result.ref.fields |= raw.MLN_STYLE_IMAGE_OPTION_TEXT_FIT_HEIGHT;
    result.ref.text_fit_height = value.textFitHeight!.rawValue;
  }
  if (value.pixelRatio != null) {
    result.ref.fields |= raw.MLN_STYLE_IMAGE_OPTION_PIXEL_RATIO;
    result.ref.pixel_ratio = value.pixelRatio!;
  }
  if (value.sdf != null) {
    result.ref.fields |= raw.MLN_STYLE_IMAGE_OPTION_SDF;
    result.ref.sdf = value.sdf!;
  }
  if (value.keepUnused != null) {
    result.ref.fields |= raw.MLN_STYLE_IMAGE_OPTION_KEEP_UNUSED;
    result.ref.keep_unused = value.keepUnused!;
  }
  return result;
}

Pointer<raw.mln_map_tile_options> _writeMapTileOptions(
  MapTileOptions value,
  Allocator arena, {
  Pointer<raw.mln_map_tile_options>? into,
}) {
  final result = into ?? arena<raw.mln_map_tile_options>();
  result.ref.size = sizeOf<raw.mln_map_tile_options>();
  if (value.prefetchZoomDelta != null) {
    result.ref.fields |= raw.MLN_MAP_TILE_OPTION_PREFETCH_ZOOM_DELTA;
    result.ref.prefetch_zoom_delta = _nativeInteger(
      value.prefetchZoomDelta!,
      0,
      4294967295,
    );
  }
  if (value.lodMinRadius != null) {
    result.ref.fields |= raw.MLN_MAP_TILE_OPTION_LOD_MIN_RADIUS;
    result.ref.lod_min_radius = value.lodMinRadius!;
  }
  if (value.lodScale != null) {
    result.ref.fields |= raw.MLN_MAP_TILE_OPTION_LOD_SCALE;
    result.ref.lod_scale = value.lodScale!;
  }
  if (value.lodPitchThreshold != null) {
    result.ref.fields |= raw.MLN_MAP_TILE_OPTION_LOD_PITCH_THRESHOLD;
    result.ref.lod_pitch_threshold = value.lodPitchThreshold!;
  }
  if (value.lodZoomShift != null) {
    result.ref.fields |= raw.MLN_MAP_TILE_OPTION_LOD_ZOOM_SHIFT;
    result.ref.lod_zoom_shift = value.lodZoomShift!;
  }
  if (value.lodMode != null) {
    result.ref.fields |= raw.MLN_MAP_TILE_OPTION_LOD_MODE;
    result.ref.lod_mode = value.lodMode!.rawValue;
  }
  return result;
}

Pointer<raw.mln_map_viewport_options> _writeMapViewportOptions(
  MapViewportOptions value,
  Allocator arena, {
  Pointer<raw.mln_map_viewport_options>? into,
}) {
  final result = into ?? arena<raw.mln_map_viewport_options>();
  result.ref.size = sizeOf<raw.mln_map_viewport_options>();
  if (value.northOrientation != null) {
    result.ref.fields |= raw.MLN_MAP_VIEWPORT_OPTION_NORTH_ORIENTATION;
    result.ref.north_orientation = value.northOrientation!.rawValue;
  }
  if (value.constrainMode != null) {
    result.ref.fields |= raw.MLN_MAP_VIEWPORT_OPTION_CONSTRAIN_MODE;
    result.ref.constrain_mode = value.constrainMode!.rawValue;
  }
  if (value.frustumOffset != null) {
    result.ref.fields |= raw.MLN_MAP_VIEWPORT_OPTION_FRUSTUM_OFFSET;
    result.ref.frustum_offset = _writeEdgeInsets(
      value.frustumOffset!,
      arena,
    ).ref;
  }
  if (value.centerClampedToGround != null) {
    result.ref.fields |= raw.MLN_MAP_VIEWPORT_OPTION_CENTER_CLAMPED_TO_GROUND;
    result.ref.center_clamped_to_ground = value.centerClampedToGround!;
  }
  if (value.globeFreeBearing != null) {
    result.ref.fields |= raw.MLN_MAP_VIEWPORT_OPTION_GLOBE_FREE_BEARING;
    result.ref.globe_free_bearing = value.globeFreeBearing!;
  }
  return result;
}

Pointer<raw.mln_camera_update> _writeCameraUpdate(
  CameraUpdate value,
  Allocator arena,
  _NativeRegistrations registrations, {
  Pointer<raw.mln_camera_update>? into,
}) {
  final result = into ?? arena<raw.mln_camera_update>();
  result.ref.size = sizeOf<raw.mln_camera_update>();
  result.ref.mode = value.mode.rawValue;
  result.ref.camera = _writeCameraOptions(value.camera, arena).ref;
  result.ref.animation = _writeAnimationOptions(
    value.animation,
    arena,
    registrations,
  ).ref;
  return result;
}

Pointer<raw.mln_plugin_library_path_module> _writePluginLibraryPathModule(
  PluginLibraryPathModule value,
  Allocator arena, {
  Pointer<raw.mln_plugin_library_path_module>? into,
}) {
  final result = into ?? arena<raw.mln_plugin_library_path_module>();
  result.ref.path = nativeStringView(value.path, arena).value;
  result.ref.symbol = nativeStringView(value.symbol, arena).value;
  result.ref.config = nativeBufferView(value.config, arena);
  return result;
}

Pointer<raw.mln_plugin_web_module> _writePluginWebModule(
  PluginWebModule value,
  Allocator arena, {
  Pointer<raw.mln_plugin_web_module>? into,
}) {
  final result = into ?? arena<raw.mln_plugin_web_module>();
  result.ref.module = _nativeInteger(value.module, 0, 4294967295);
  result.ref.config = nativeBufferView(value.config, arena);
  return result;
}

Pointer<raw.mln_plugin_module> _writePluginModule(
  PluginModule value,
  Allocator arena, {
  Pointer<raw.mln_plugin_module>? into,
}) {
  final result = into ?? arena<raw.mln_plugin_module>();
  result.ref.size = sizeOf<raw.mln_plugin_module>();
  switch (value) {
    case PluginModuleLibraryPath():
      result.ref.kind = 1;
      result.ref.data.library_path = _writePluginLibraryPathModule(
        value.value,
        arena,
      ).ref;
    case PluginModuleWebModule():
      result.ref.kind = 3;
      result.ref.data.web_module = _writePluginWebModule(
        value.value,
        arena,
      ).ref;
  }
  return result;
}

Pointer<raw.mln_plugin_geometry_source_options>
_writePluginGeometrySourceOptions(
  PluginGeometrySourceOptions value,
  Allocator arena, {
  Pointer<raw.mln_plugin_geometry_source_options>? into,
}) {
  final result = into ?? arena<raw.mln_plugin_geometry_source_options>();
  if (value.buffer != null) {
    result.ref.fields |= raw.MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_BUFFER;
    result.ref.buffer = _nativeInteger(value.buffer!, 0, 4294967295);
  }
  if (value.tolerance != null) {
    result.ref.fields |= raw.MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_TOLERANCE;
    result.ref.tolerance = value.tolerance!;
  }
  if (value.clip != null) {
    result.ref.fields |= raw.MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_CLIP;
    result.ref.clip = value.clip!;
  }
  if (value.wrap != null) {
    result.ref.fields |= raw.MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_WRAP;
    result.ref.wrap = value.wrap!;
  }
  return result;
}

Pointer<raw.mln_plugin_raster_dem_source_options>
_writePluginRasterDemSourceOptions(
  PluginRasterDemSourceOptions value,
  Allocator arena, {
  Pointer<raw.mln_plugin_raster_dem_source_options>? into,
}) {
  final result = into ?? arena<raw.mln_plugin_raster_dem_source_options>();
  if (value.encoding != null) {
    result.ref.fields |= raw.MLN_PLUGIN_RASTER_DEM_SOURCE_OPTION_ENCODING;
    result.ref.encoding = value.encoding!.rawValue;
  }
  return result;
}

Pointer<raw.mln_plugin_source_type_options> _writePluginSourceTypeOptions(
  PluginSourceTypeOptions value,
  Allocator arena, {
  Pointer<raw.mln_plugin_source_type_options>? into,
}) {
  final result = into ?? arena<raw.mln_plugin_source_type_options>();
  result.ref.size = sizeOf<raw.mln_plugin_source_type_options>();
  result.ref.name = nativeStringView(value.name, arena).value;
  if (value.minZoom != null) {
    result.ref.fields |= raw.MLN_PLUGIN_SOURCE_TYPE_OPTION_MIN_ZOOM;
    result.ref.min_zoom = value.minZoom!;
  }
  if (value.maxZoom != null) {
    result.ref.fields |= raw.MLN_PLUGIN_SOURCE_TYPE_OPTION_MAX_ZOOM;
    result.ref.max_zoom = value.maxZoom!;
  }
  if (value.tileSize != null) {
    result.ref.fields |= raw.MLN_PLUGIN_SOURCE_TYPE_OPTION_TILE_SIZE;
    result.ref.tile_size = _nativeInteger(value.tileSize!, 0, 4294967295);
  }
  if (value.scheme != null) {
    result.ref.fields |= raw.MLN_PLUGIN_SOURCE_TYPE_OPTION_SCHEME;
    result.ref.scheme = value.scheme!.rawValue;
  }
  if (value.bounds != null) {
    result.ref.fields |= raw.MLN_PLUGIN_SOURCE_TYPE_OPTION_BOUNDS;
    result.ref.bounds = _writeLatLngBounds(value.bounds!, arena).ref;
  }
  if (value.attribution != null) {
    result.ref.fields |= raw.MLN_PLUGIN_SOURCE_TYPE_OPTION_ATTRIBUTION;
    result.ref.attribution = nativeStringView(value.attribution!, arena).value;
  }
  if (value.fetchesOptional != null) {
    result.ref.fields |= raw.MLN_PLUGIN_SOURCE_TYPE_OPTION_FETCHES_OPTIONAL;
    result.ref.fetches_optional = value.fetchesOptional!;
  }
  switch (value.kindOptions) {
    case PluginSourceTypeOptionsKindOptionsGeometry(:final value):
      result.ref.kind = 1;
      result.ref.kind_options.geometry = _writePluginGeometrySourceOptions(
        value,
        arena,
      ).ref;
    case PluginSourceTypeOptionsKindOptionsRasterDem(:final value):
      result.ref.kind = 3;
      result.ref.kind_options.raster_dem = _writePluginRasterDemSourceOptions(
        value,
        arena,
      ).ref;
    case PluginSourceTypeOptionsKindOptionsRaster():
      result.ref.kind = 2;
  }
  return result;
}

CrsPoint _readCrsPoint(raw.mln_crs_point source) =>
    CrsPoint(x: source.x, y: source.y);

CrsBounds _readCrsBounds(raw.mln_crs_bounds source) =>
    CrsBounds(min: _readCrsPoint(source.min), max: _readCrsPoint(source.max));

PluginTileFetchInfo _readPluginTileFetchInfo(
  raw.mln_plugin_tile_fetch_info source,
) => PluginTileFetchInfo(
  sourceId: utf8.decode(_copyBufferView(source.source_id)),
  optionsJson: _decodeJsonView(source.options_json),
  tileId: _readCanonicalTileId(source.tile_id),
  necessity: PluginTileNecessity.fromRawValue(source.necessity),
  projectionName: utf8.decode(_copyBufferView(source.projection_name)),
  tileBounds: _readCrsBounds(source.tile_bounds),
);

final raw.mln_plugin_source_fetch_tile_callback
_deliverPluginSourceFetchTileCallback = isolateCallable(
  NativeCallable<
    raw.mln_plugin_source_fetch_tile_callbackFunction
  >.isolateLocal((
    Pointer<Void> userData,
    Pointer<raw.mln_plugin_tile_fetch_info> info,
    int request,
  ) {
    runDispatched<PluginSourceFetchTileCallback>(
      userData,
      #mln_plugin_source_fetch_tile_callback,
      (callback) {
        final owner = TileRequestHandle._(_NativeTileRequest(request));
        if (callback == null) {
          owner.release();
          return;
        }
        try {
          callback(_readPluginTileFetchInfo(info.ref), owner);
        } catch (_) {
          owner.release();
          rethrow;
        }
      },
    );
  }),
);

PluginTileCancelInfo _readPluginTileCancelInfo(
  raw.mln_plugin_tile_cancel_info source,
) => PluginTileCancelInfo(
  sourceId: utf8.decode(_copyBufferView(source.source_id)),
  optionsJson: _decodeJsonView(source.options_json),
  tileId: _readCanonicalTileId(source.tile_id),
);

final raw.mln_plugin_source_cancel_tile_callback
_deliverPluginSourceCancelTileCallback = isolateCallable(
  NativeCallable<
    raw.mln_plugin_source_cancel_tile_callbackFunction
  >.isolateLocal((
    Pointer<Void> userData,
    Pointer<raw.mln_plugin_tile_cancel_info> info,
  ) {
    runDispatched<PluginSourceCancelTileCallback>(
      userData,
      #mln_plugin_source_cancel_tile_callback,
      (callback) {
        if (callback != null) {
          callback(_readPluginTileCancelInfo(info.ref));
        }
      },
    );
  }),
);

_NativeRegistration<raw.mln_plugin_source_handler> _preparePluginSourceHandler(
  PluginSourceHandler value,
  _CallbackRoots roots,
) {
  final arena = Arena();
  DeliveryRegistration? registration;
  try {
    final result = arena<raw.mln_plugin_source_handler>();
    result.ref.size = sizeOf<raw.mln_plugin_source_handler>();
    final registered = registration = roots.registerQueued({
      #mln_plugin_source_fetch_tile_callback: value.fetchTile,
      if (value.cancelTile != null)
        #mln_plugin_source_cancel_tile_callback: value.cancelTile!,
    });
    result.ref.fetch_tile = _deliverPluginSourceFetchTileCallback;
    if (value.cancelTile != null) {
      result.ref.cancel_tile = _deliverPluginSourceCancelTileCallback;
    }
    result.ref.queue = isolateDeliveryQueue.handle;
    result.ref.user_data = registered.userData;
    result.ref.release_user_data = dispatchedRelease;
    return _NativeRegistration(result, registered.reject, arena.releaseAll);
  } catch (_) {
    registration?.reject();
    arena.releaseAll();
    rethrow;
  }
}

RenderAbandonResult _readRenderAbandonResult(
  raw.mln_render_abandon_result source,
) => RenderAbandonResult(
  disposition: RenderAbandonDisposition.fromRawValue(source.disposition),
  quarantinedResourceCount: source.quarantined_resource_count,
);

Pointer<raw.mln_frame_demand> _writeFrameDemand(
  FrameDemand value,
  Allocator arena, {
  Pointer<raw.mln_frame_demand>? into,
}) {
  final result = into ?? arena<raw.mln_frame_demand>();
  result.ref.size = sizeOf<raw.mln_frame_demand>();
  result.ref.flags = value.flags.rawValue;
  result.ref.token = value.token;
  return result;
}

List<RenderFrameResult> _readRenderFrameBatchView(
  raw.mln_render_frame_batch_view source,
) => (() {
  if (source.result_size < sizeOf<raw.mln_render_frame_result>()) {
    throwInvalidState('native record stride is too small');
  }
  return List<RenderFrameResult>.unmodifiable(
    List.generate(
      source.result_count,
      (index) => _readRenderFrameResult(
        (source.results.cast<Uint8>() + index * source.result_size)
            .cast<raw.mln_render_frame_result>()
            .ref,
      ),
    ),
  );
})();

RenderSessionCapabilities _readRenderSessionCapabilities(
  raw.mln_render_session_capabilities source,
) => RenderSessionCapabilities(
  driver: RenderDriverKind.fromRawValue(source.driver),
  textureRingDepth: source.texture_ring_depth,
  flags: RenderSessionCapabilityFlag.fromRawValue(source.flags),
  producerSyncKind: GpuSyncKind.fromRawValue(source.producer_sync_kind),
  consumerSyncKinds: GpuSyncKindFlag.fromRawValue(source.consumer_sync_kinds),
  exportKind: GpuExportKind.fromRawValue(source.export_kind),
);

RenderSessionSnapshot _readRenderSessionSnapshot(
  raw.mln_render_session_snapshot source,
) => RenderSessionSnapshot(
  state: RenderSessionState.fromRawValue(source.state),
  extent: _readLogicalExtent(source.extent),
  generation: source.generation,
  frameGeneration: source.frame_generation,
  acquiredFrameCount: source.acquired_frame_count,
  failureStatus: Status.fromRawValue(source.failure_status),
  hasTarget: source.has_target,
);

Pointer<raw.mln_screen_line_string> _writeScreenLineString(
  ScreenLineString value,
  Allocator arena, {
  Pointer<raw.mln_screen_line_string>? into,
}) {
  final result = into ?? arena<raw.mln_screen_line_string>();
  result.ref.points = arena<raw.mln_screen_point>(
    value.points.isEmpty ? 1 : value.points.length,
  );
  result.ref.point_count = value.points.length;
  for (var index = 0; index < value.points.length; index++) {
    _writeScreenPoint(
      value.points[index],
      arena,
      into: result.ref.points + index,
    );
  }
  return result;
}

Pointer<raw.mln_rendered_query_geometry> _writeRenderedQueryGeometry(
  RenderedQueryGeometry value,
  Allocator arena, {
  Pointer<raw.mln_rendered_query_geometry>? into,
}) {
  final result = into ?? arena<raw.mln_rendered_query_geometry>();
  result.ref.size = sizeOf<raw.mln_rendered_query_geometry>();
  switch (value) {
    case RenderedQueryGeometryPoint():
      result.ref.type = 1;
      result.ref.data.point = _writeScreenPoint(value.value, arena).ref;
    case RenderedQueryGeometryBox():
      result.ref.type = 2;
      result.ref.data.box = _writeScreenBox(value.value, arena).ref;
    case RenderedQueryGeometryLineString():
      result.ref.type = 3;
      result.ref.data.line_string = _writeScreenLineString(
        value.value,
        arena,
      ).ref;
  }
  return result;
}

Pointer<raw.mln_rendered_feature_query_options>
_writeRenderedFeatureQueryOptions(
  RenderedFeatureQueryOptions value,
  Allocator arena, {
  Pointer<raw.mln_rendered_feature_query_options>? into,
}) {
  final result = into ?? arena<raw.mln_rendered_feature_query_options>();
  result.ref.size = sizeOf<raw.mln_rendered_feature_query_options>();
  if (value.layerIds != null) {
    result.ref.fields |= raw.MLN_RENDERED_FEATURE_QUERY_OPTION_LAYER_IDS;
    result.ref.layer_ids = arena<raw.mln_buffer_view>(
      value.layerIds!.isEmpty ? 1 : value.layerIds!.length,
    );
    result.ref.layer_id_count = value.layerIds!.length;
    for (var index = 0; index < value.layerIds!.length; index++) {
      result.ref.layer_ids[index] = nativeStringView(
        value.layerIds![index],
        arena,
      ).value;
    }
  }
  result.ref.filter = _nativeJsonView(value.filter, arena, member: true);
  return result;
}

RenderedFeature _readRenderedFeature(raw.mln_rendered_feature source) =>
    RenderedFeature(
      feature: _decodeJsonView(source.feature),
      layerId: utf8.decode(_copyBufferView(source.layer_id)),
      sourceId: utf8.decode(_copyBufferView(source.source_id)),
      sourceLayerId: utf8.decode(_copyBufferView(source.source_layer_id)),
      state: _decodeJsonView(source.state),
    );

Pointer<raw.mln_source_feature_query_options> _writeSourceFeatureQueryOptions(
  SourceFeatureQueryOptions value,
  Allocator arena, {
  Pointer<raw.mln_source_feature_query_options>? into,
}) {
  final result = into ?? arena<raw.mln_source_feature_query_options>();
  result.ref.size = sizeOf<raw.mln_source_feature_query_options>();
  if (value.sourceLayerIds != null) {
    result.ref.fields |= raw.MLN_SOURCE_FEATURE_QUERY_OPTION_SOURCE_LAYER_IDS;
    result.ref.source_layer_ids = arena<raw.mln_buffer_view>(
      value.sourceLayerIds!.isEmpty ? 1 : value.sourceLayerIds!.length,
    );
    result.ref.source_layer_id_count = value.sourceLayerIds!.length;
    for (var index = 0; index < value.sourceLayerIds!.length; index++) {
      result.ref.source_layer_ids[index] = nativeStringView(
        value.sourceLayerIds![index],
        arena,
      ).value;
    }
  }
  result.ref.filter = _nativeJsonView(value.filter, arena, member: true);
  return result;
}

SourceFeature _readSourceFeature(raw.mln_source_feature source) =>
    SourceFeature(
      feature: _decodeJsonView(source.feature),
      sourceLayerId: utf8.decode(_copyBufferView(source.source_layer_id)),
    );

TextureImageInfo _readTextureImageInfo(raw.mln_texture_image_info source) =>
    TextureImageInfo(
      width: source.width,
      height: source.height,
      stride: source.stride,
      byteLength: source.byte_length,
    );

TextureReadbackResult _readTextureReadbackResult(
  raw.mln_texture_readback_result source,
) => TextureReadbackResult(
  data: _copyBufferView(source.data),
  info: _readTextureImageInfo(source.info),
);

Pointer<raw.mln_frame_pacing_options> _writeFramePacingOptions(
  FramePacingOptions value,
  Allocator arena, {
  Pointer<raw.mln_frame_pacing_options>? into,
}) {
  final result = into ?? arena<raw.mln_frame_pacing_options>();
  result.ref.size = sizeOf<raw.mln_frame_pacing_options>();
  if (value.maximumFramesPerSecond != null) {
    result.ref.fields |= raw.MLN_FRAME_PACING_OPTION_MAXIMUM_FRAMES_PER_SECOND;
    result.ref.maximum_frames_per_second = _nativeInteger(
      value.maximumFramesPerSecond!,
      0,
      4294967295,
    );
  }
  if (value.view != null) {
    result.ref.fields |= raw.MLN_FRAME_PACING_OPTION_VIEW;
    result.ref.view = Pointer<Void>.fromAddress(value.view!.address).cast();
  }
  return result;
}

Pointer<raw.mln_resource_response> _writeResourceResponse(
  ResourceResponse value,
  Allocator arena, {
  Pointer<raw.mln_resource_response>? into,
}) {
  final result = into ?? arena<raw.mln_resource_response>();
  result.ref.size = sizeOf<raw.mln_resource_response>();
  result.ref.status = value.status.rawValue;
  result.ref.error_reason = value.errorReason.rawValue;
  final bytesbytes = nativeBufferView(value.bytes, arena);
  result.ref.bytes = bytesbytes.data.cast();
  result.ref.byte_count = bytesbytes.size;
  result.ref.error_message = nativeStringView(value.errorMessage, arena).value;
  result.ref.must_revalidate = value.mustRevalidate;
  if (value.modifiedUnixMs != null) {
    result.ref.fields |= raw.MLN_RESOURCE_RESPONSE_MODIFIED;
    result.ref.modified_unix_ms = value.modifiedUnixMs!;
  }
  if (value.expiresUnixMs != null) {
    result.ref.fields |= raw.MLN_RESOURCE_RESPONSE_EXPIRES;
    result.ref.expires_unix_ms = value.expiresUnixMs!;
  }
  result.ref.etag = nativeStringView(value.etag, arena).value;
  if (value.retryAfterUnixMs != null) {
    result.ref.fields |= raw.MLN_RESOURCE_RESPONSE_RETRY_AFTER;
    result.ref.retry_after_unix_ms = value.retryAfterUnixMs!;
  }
  result.ref.no_store = value.noStore;
  return result;
}

final raw.mln_resource_request_cancel_callback
_deliverResourceRequestCancelCallback = isolateCallable(
  NativeCallable<raw.mln_resource_request_cancel_callbackFunction>.isolateLocal(
    (Pointer<Void> userData, int handle) {
      runDispatched<ResourceRequestCancelCallback>(
        userData,
        #mln_resource_request_cancel_callback,
        (callback) {
          if (callback != null) {
            callback();
          }
        },
      );
    },
  ),
);

_NativeRegistration<raw.mln_resource_request_cancel_handler>
_prepareResourceRequestCancelHandler(
  ResourceRequestCancelHandler value,
  _CallbackRoots roots,
) {
  final arena = Arena();
  DeliveryRegistration? registration;
  try {
    final result = arena<raw.mln_resource_request_cancel_handler>();
    result.ref.size = sizeOf<raw.mln_resource_request_cancel_handler>();
    final registered = registration = roots.registerQueued({
      #mln_resource_request_cancel_callback: value.callback,
    });
    result.ref.callback = _deliverResourceRequestCancelCallback;
    result.ref.queue = isolateDeliveryQueue.handle;
    result.ref.user_data = registered.userData;
    result.ref.release_user_data = dispatchedRelease;
    return _NativeRegistration(result, registered.reject, arena.releaseAll);
  } catch (_) {
    registration?.reject();
    arena.releaseAll();
    rethrow;
  }
}

Pointer<raw.mln_resource_transform_error> _writeResourceTransformError(
  ResourceTransformError value,
  Allocator arena, {
  Pointer<raw.mln_resource_transform_error>? into,
}) {
  final result = into ?? arena<raw.mln_resource_transform_error>();
  result.ref.size = sizeOf<raw.mln_resource_transform_error>();
  result.ref.reason = value.reason.rawValue;
  result.ref.message = nativeStringView(value.message, arena).value;
  if (value.retryAfterUnixMs != null) {
    result.ref.fields |= raw.MLN_RESOURCE_TRANSFORM_ERROR_RETRY_AFTER;
    result.ref.retry_after_unix_ms = value.retryAfterUnixMs!;
  }
  return result;
}

Pointer<raw.mln_runtime_options> _writeRuntimeOptions(
  RuntimeOptions value,
  Allocator arena, {
  Pointer<raw.mln_runtime_options>? into,
}) {
  final result = into ?? arena<raw.mln_runtime_options>();
  result.ref.size = sizeOf<raw.mln_runtime_options>();
  result.ref.asset_path = nativeStringView(value.assetPath, arena).value;
  result.ref.cache_path = nativeStringView(value.cachePath, arena).value;
  result.ref.registry = (value.registry?._handle.raw ?? 0);
  result.ref.user_agent = nativeStringView(value.userAgent, arena).value;
  return result;
}

Pointer<raw.mln_map_options> _writeMapOptions(
  MapOptions value,
  Allocator arena, {
  Pointer<raw.mln_map_options>? into,
}) {
  final result = into ?? arena<raw.mln_map_options>();
  result.ref.size = sizeOf<raw.mln_map_options>();
  result.ref.initial_extent = _writeLogicalExtent(
    value.initialExtent,
    arena,
  ).ref;
  result.ref.map_mode = value.mapMode.rawValue;
  if (value.eventMask != null) {
    result.ref.fields |= raw.MLN_MAP_OPTION_EVENT_MASK;
    result.ref.event_mask = value.eventMask!.rawValue;
  }
  if (value.tileCacheEnabled != null) {
    result.ref.fields |= raw.MLN_MAP_OPTION_TILE_CACHE_ENABLED;
    result.ref.tile_cache_enabled = value.tileCacheEnabled!;
  }
  result.ref.fallback_font_faces = nativeStringView(
    value.fallbackFontFaces,
    arena,
  ).value;
  if (value.systemFontsEnabled != null) {
    result.ref.fields |= raw.MLN_MAP_OPTION_SYSTEM_FONTS_ENABLED;
    result.ref.system_fonts_enabled = value.systemFontsEnabled!;
  }
  if (value.localIdeographsEnabled != null) {
    result.ref.fields |= raw.MLN_MAP_OPTION_LOCAL_IDEOGRAPHS_ENABLED;
    result.ref.local_ideographs_enabled = value.localIdeographsEnabled!;
  }
  if (value.terrainSkirtLength != null) {
    result.ref.fields |= raw.MLN_MAP_OPTION_TERRAIN_SKIRT_LENGTH;
    result.ref.terrain_skirt_length = value.terrainSkirtLength!.rawValue;
  }
  if (value.terrainDrapeMemoryLimit != null) {
    result.ref.fields |= raw.MLN_MAP_OPTION_TERRAIN_DRAPE_MEMORY_LIMIT;
    result.ref.terrain_drape_memory_limit = value.terrainDrapeMemoryLimit!;
  }
  return result;
}

Pointer<raw.mln_offline_tile_pyramid_region_definition>
_writeOfflineTilePyramidRegionDefinition(
  OfflineTilePyramidRegionDefinition value,
  Allocator arena, {
  Pointer<raw.mln_offline_tile_pyramid_region_definition>? into,
}) {
  final result =
      into ?? arena<raw.mln_offline_tile_pyramid_region_definition>();
  result.ref.style_url = nativeStringView(value.styleUrl, arena).value;
  result.ref.bounds = _writeLatLngBounds(value.bounds, arena).ref;
  result.ref.min_zoom = value.minZoom;
  result.ref.max_zoom = value.maxZoom;
  result.ref.pixel_ratio = value.pixelRatio;
  result.ref.include_ideographs = value.includeIdeographs;
  return result;
}

OfflineTilePyramidRegionDefinition _readOfflineTilePyramidRegionDefinition(
  raw.mln_offline_tile_pyramid_region_definition source,
) => OfflineTilePyramidRegionDefinition(
  styleUrl: utf8.decode(_copyBufferView(source.style_url)),
  bounds: _readLatLngBounds(source.bounds),
  minZoom: source.min_zoom,
  maxZoom: source.max_zoom,
  pixelRatio: source.pixel_ratio,
  includeIdeographs: source.include_ideographs,
);

Pointer<raw.mln_offline_geometry_region_definition>
_writeOfflineGeometryRegionDefinition(
  OfflineGeometryRegionDefinition value,
  Allocator arena, {
  Pointer<raw.mln_offline_geometry_region_definition>? into,
}) {
  final result = into ?? arena<raw.mln_offline_geometry_region_definition>();
  result.ref.style_url = nativeStringView(value.styleUrl, arena).value;
  result.ref.geometry = _nativeJsonView(value.geometry, arena, member: true);
  result.ref.min_zoom = value.minZoom;
  result.ref.max_zoom = value.maxZoom;
  result.ref.pixel_ratio = value.pixelRatio;
  result.ref.include_ideographs = value.includeIdeographs;
  return result;
}

OfflineGeometryRegionDefinition _readOfflineGeometryRegionDefinition(
  raw.mln_offline_geometry_region_definition source,
) => OfflineGeometryRegionDefinition(
  styleUrl: utf8.decode(_copyBufferView(source.style_url)),
  geometry: _decodeJsonView(source.geometry),
  minZoom: source.min_zoom,
  maxZoom: source.max_zoom,
  pixelRatio: source.pixel_ratio,
  includeIdeographs: source.include_ideographs,
);

Pointer<raw.mln_offline_region_definition> _writeOfflineRegionDefinition(
  OfflineRegionDefinition value,
  Allocator arena, {
  Pointer<raw.mln_offline_region_definition>? into,
}) {
  final result = into ?? arena<raw.mln_offline_region_definition>();
  result.ref.size = sizeOf<raw.mln_offline_region_definition>();
  switch (value) {
    case OfflineRegionDefinitionTilePyramid():
      result.ref.type = 1;
      result.ref.data.tile_pyramid = _writeOfflineTilePyramidRegionDefinition(
        value.value,
        arena,
      ).ref;
    case OfflineRegionDefinitionGeometry():
      result.ref.type = 2;
      result.ref.data.geometry = _writeOfflineGeometryRegionDefinition(
        value.value,
        arena,
      ).ref;
    case OfflineRegionDefinitionUnknown():
      throwInvalidArgument('unknown native union variant cannot be submitted');
  }
  return result;
}

OfflineRegionDefinition _readOfflineRegionDefinition(
  raw.mln_offline_region_definition source, {
  Uint8List Function()? rawRecord,
}) => switch (source.type) {
  1 => OfflineRegionDefinition.tilePyramid(
    _readOfflineTilePyramidRegionDefinition(source.data.tile_pyramid),
  ),
  2 => OfflineRegionDefinition.geometry(
    _readOfflineGeometryRegionDefinition(source.data.geometry),
  ),
  final tag => OfflineRegionDefinitionUnknown(
    tag,
    rawRecord?.call() ??
        withNativeArena((arena) {
          final copy = arena<raw.mln_offline_region_definition>()..ref = source;
          return Uint8List.fromList(
            copy.cast<Uint8>().asTypedList(
              sizeOf<raw.mln_offline_region_definition>(),
            ),
          );
        }),
  ),
};

OfflineRegionInfo _readOfflineRegionInfo(raw.mln_offline_region_info source) =>
    OfflineRegionInfo(
      id: source.id,
      definition: _readOfflineRegionDefinition(source.definition),
      metadata: Uint8List.fromList(
        source.metadata.cast<Uint8>().asTypedList(source.metadata_size),
      ),
    );

OfflineRegionExpiry _readOfflineRegionExpiry(
  raw.mln_offline_region_expiry source,
) => OfflineRegionExpiry(
  staleAfterUnixMs:
      (source.fields & raw.MLN_OFFLINE_REGION_EXPIRY_STALE_AFTER) != 0
      ? source.stale_after_unix_ms
      : null,
  usableOfflineUntilUnixMs:
      (source.fields & raw.MLN_OFFLINE_REGION_EXPIRY_USABLE_OFFLINE_UNTIL) != 0
      ? source.usable_offline_until_unix_ms
      : null,
  staleResourceCount: source.stale_resource_count,
  unusableResourceCount: source.unusable_resource_count,
);

OfflineRegionStatus _readOfflineRegionStatus(
  raw.mln_offline_region_status source,
) => OfflineRegionStatus(
  downloadState: OfflineRegionDownloadState.fromRawValue(source.download_state),
  completedResourceCount: source.completed_resource_count,
  completedResourceSize: source.completed_resource_size,
  completedTileCount: source.completed_tile_count,
  requiredTileCount: source.required_tile_count,
  completedTileSize: source.completed_tile_size,
  requiredResourceCount: source.required_resource_count,
  requiredResourceCountIsPrecise: source.required_resource_count_is_precise,
  complete: source.complete,
);

RuntimeEventCameraChange _readRuntimeEventCameraChange(
  raw.mln_runtime_event_camera_change source,
) => RuntimeEventCameraChange(
  mode: CameraChangeMode.fromRawValue(source.mode),
  source: CameraChangeSource.fromRawValue(source.source),
  parts: CameraChangePartFlag.fromRawValue(source.parts),
);

RuntimeEventLoadingFailed _readRuntimeEventLoadingFailed(
  raw.mln_runtime_event_loading_failed source,
) => RuntimeEventLoadingFailed(error: MapLoadError.fromRawValue(source.error));

RenderingStats _readRenderingStats(raw.mln_rendering_stats source) =>
    RenderingStats(
      encodingTimeMs: source.encoding_time_ms,
      renderingTimeMs: source.rendering_time_ms,
      frameCount: source.frame_count,
      drawCallCount: source.draw_call_count,
      totalDrawCallCount: source.total_draw_call_count,
    );

RuntimeEventRenderFrame _readRuntimeEventRenderFrame(
  raw.mln_runtime_event_render_frame source,
) => RuntimeEventRenderFrame(
  mode: RenderMode.fromRawValue(source.mode),
  needsRepaint: source.needs_repaint,
  placementChanged: source.placement_changed,
  stats: _readRenderingStats(source.stats),
);

RuntimeEventStyleImage _readRuntimeEventStyleImage(
  raw.mln_runtime_event_style_image source,
) => RuntimeEventStyleImage(
  imageId: utf8.decode(_copyBufferView(source.image_id)),
);

TileId _readTileId(raw.mln_tile_id source) => TileId(
  overscaledZ: source.overscaled_z,
  wrap: source.wrap,
  canonicalZ: source.canonical_z,
  canonicalX: source.canonical_x,
  canonicalY: source.canonical_y,
);

RuntimeEventTileAction _readRuntimeEventTileAction(
  raw.mln_runtime_event_tile_action source,
) => RuntimeEventTileAction(
  sourceId: utf8.decode(_copyBufferView(source.source_id)),
  operation: TileOperation.fromRawValue(source.operation),
  tileId: _readTileId(source.tile_id),
);

RuntimeEventSourceChanged _readRuntimeEventSourceChanged(
  raw.mln_runtime_event_source_changed source,
) => RuntimeEventSourceChanged(
  sourceId: utf8.decode(_copyBufferView(source.source_id)),
);

RuntimeEventOfflineRegionStatus _readRuntimeEventOfflineRegionStatus(
  raw.mln_runtime_event_offline_region_status source,
) => RuntimeEventOfflineRegionStatus(
  regionId: source.region_id,
  status: _readOfflineRegionStatus(source.status),
);

RuntimeEventOfflineRegionResponseError
_readRuntimeEventOfflineRegionResponseError(
  raw.mln_runtime_event_offline_region_response_error source,
) => RuntimeEventOfflineRegionResponseError(
  regionId: source.region_id,
  reason: ResourceErrorReason.fromRawValue(source.reason),
);

RuntimeEventGlyphs _readRuntimeEventGlyphs(
  raw.mln_runtime_event_glyphs source,
) => RuntimeEventGlyphs(
  fontStack: List<String>.unmodifiable(
    List.generate(
      source.font_count,
      (index) => utf8.decode(_copyBufferView(source.font_stack[index])),
    ),
  ),
  first: source.first,
  last: source.last,
  fontFace: source.font_face,
);

RuntimeEventSprite _readRuntimeEventSprite(
  raw.mln_runtime_event_sprite source,
) => RuntimeEventSprite(
  id: utf8.decode(_copyBufferView(source.id)),
  url: utf8.decode(_copyBufferView(source.url)),
);

RuntimeEvent _readRuntimeEvent(
  raw.mln_runtime_event source, {
  Uint8List Function()? rawRecord,
}) => RuntimeEvent(
  type: RuntimeEventType.fromRawValue(source.type),
  sourceType: RuntimeEventSourceType.fromRawValue(source.source_type),
  source: source.source,
  generation: source.generation,
  message: utf8.decode(_copyBufferView(source.message)),
  payload: switch (source.payload_type) {
    1 => RuntimeEventPayloadCameraChange(
      _readRuntimeEventCameraChange(source.payload.camera_change),
    ),
    2 => RuntimeEventPayloadLoadingFailed(
      _readRuntimeEventLoadingFailed(source.payload.loading_failed),
    ),
    3 => RuntimeEventPayloadRenderFrame(
      _readRuntimeEventRenderFrame(source.payload.render_frame),
    ),
    4 => RuntimeEventPayloadStyleImage(
      _readRuntimeEventStyleImage(source.payload.style_image),
    ),
    5 => RuntimeEventPayloadTileAction(
      _readRuntimeEventTileAction(source.payload.tile_action),
    ),
    6 => RuntimeEventPayloadSourceChanged(
      _readRuntimeEventSourceChanged(source.payload.source_changed),
    ),
    7 => RuntimeEventPayloadOfflineRegionStatus(
      _readRuntimeEventOfflineRegionStatus(
        source.payload.offline_region_status,
      ),
    ),
    8 => RuntimeEventPayloadOfflineRegionResponseError(
      _readRuntimeEventOfflineRegionResponseError(
        source.payload.offline_region_response_error,
      ),
    ),
    9 => RuntimeEventPayloadGlyphs(
      _readRuntimeEventGlyphs(source.payload.glyphs),
    ),
    10 => RuntimeEventPayloadSprite(
      _readRuntimeEventSprite(source.payload.sprite),
    ),
    0 => const RuntimeEventPayloadNone(),
    final tag => RuntimeEventPayloadUnknown(
      tag,
      rawRecord?.call() ??
          withNativeArena((arena) {
            final copy = arena<raw.mln_runtime_event>()..ref = source;
            return Uint8List.fromList(
              copy.cast<Uint8>().asTypedList(sizeOf<raw.mln_runtime_event>()),
            );
          }),
    ),
  },
);

List<RuntimeEvent> _readEventBatchView(raw.mln_event_batch_view source) => (() {
  if (source.event_size < sizeOf<raw.mln_runtime_event>()) {
    throwInvalidState('native record stride is too small');
  }
  return List<RuntimeEvent>.unmodifiable(
    List.generate(
      source.event_count,
      (index) => _readRuntimeEvent(
        (source.events.cast<Uint8>() + index * source.event_size)
            .cast<raw.mln_runtime_event>()
            .ref,
        rawRecord: () =>
            (source.events.cast<Uint8>() + index * source.event_size)
                .cast<raw.mln_runtime_event>()
                .cast<Uint8>()
                .asTypedList(source.event_size),
      ),
    ),
  );
})();

final raw.mln_runtime_event_callback _deliverRuntimeEventCallback =
    isolateCallable(
      NativeCallable<raw.mln_runtime_event_callbackFunction>.isolateLocal((
        Pointer<Void> userData,
        Pointer<raw.mln_event_batch_view> events,
      ) {
        runDispatched<RuntimeEventCallback>(
          userData,
          #mln_runtime_event_callback,
          (callback) {
            if (callback != null) {
              callback(_readEventBatchView(events.ref));
            }
          },
        );
      }),
    );

_NativeRegistration<raw.mln_runtime_event_handler> _prepareRuntimeEventHandler(
  RuntimeEventHandler value,
  _CallbackRoots roots,
) {
  final arena = Arena();
  DeliveryRegistration? registration;
  try {
    final result = arena<raw.mln_runtime_event_handler>();
    result.ref.size = sizeOf<raw.mln_runtime_event_handler>();
    final registered = registration = roots.registerQueued({
      #mln_runtime_event_callback: value.callback,
    });
    result.ref.callback = _deliverRuntimeEventCallback;
    result.ref.queue = isolateDeliveryQueue.handle;
    result.ref.user_data = registered.userData;
    result.ref.release_user_data = dispatchedRelease;
    return _NativeRegistration(result, registered.reject, arena.releaseAll);
  } catch (_) {
    registration?.reject();
    arena.releaseAll();
    rethrow;
  }
}

Pointer<raw.mln_http_header> _writeHttpHeader(
  HttpHeader value,
  Allocator arena, {
  Pointer<raw.mln_http_header>? into,
}) {
  final result = into ?? arena<raw.mln_http_header>();
  result.ref.name = nativeStringView(value.name, arena).value;
  result.ref.value = nativeStringView(value.value, arena).value;
  return result;
}

Pointer<raw.mln_http_header_rule> _writeHttpHeaderRule(
  HttpHeaderRule value,
  Allocator arena, {
  Pointer<raw.mln_http_header_rule>? into,
}) {
  final result = into ?? arena<raw.mln_http_header_rule>();
  result.ref.size = sizeOf<raw.mln_http_header_rule>();
  result.ref.kinds = value.kinds.rawValue;
  result.ref.flags = value.flags.rawValue;
  result.ref.url = nativeStringView(value.url, arena).value;
  result.ref.headers = arena<raw.mln_http_header>(
    value.headers.isEmpty ? 1 : value.headers.length,
  );
  result.ref.header_count = value.headers.length;
  for (var index = 0; index < value.headers.length; index++) {
    _writeHttpHeader(
      value.headers[index],
      arena,
      into: result.ref.headers + index,
    );
  }
  return result;
}

_NativeRegistration<raw.mln_http_header_transform> _prepareHttpHeaderTransform(
  HttpHeaderTransform value,
) {
  final arena = Arena();
  try {
    final result = arena<raw.mln_http_header_transform>();
    result.ref.size = sizeOf<raw.mln_http_header_transform>();
    result.ref.rules = arena<raw.mln_http_header_rule>(
      value.rules.isEmpty ? 1 : value.rules.length,
    );
    result.ref.rule_count = value.rules.length;
    for (var index = 0; index < value.rules.length; index++) {
      _writeHttpHeaderRule(
        value.rules[index],
        arena,
        into: result.ref.rules + index,
      );
    }
    return _NativeRegistration(result, () {}, arena.releaseAll);
  } catch (_) {
    arena.releaseAll();
    rethrow;
  }
}

ResourceRange _readResourceRange(raw.mln_resource_range source) =>
    ResourceRange(start: source.start, end: source.end);

ResourceRequestInfo _readResourceRequestInfo(
  raw.mln_resource_request_info source,
) => ResourceRequestInfo(
  requestedUrl: utf8.decode(_copyBufferView(source.requested_url)),
  resolvedUrl: utf8.decode(_copyBufferView(source.resolved_url)),
  kind: ResourceKind.fromRawValue(source.kind),
  loadingMethod: ResourceLoadingMethod.fromRawValue(source.loading_method),
  priority: ResourcePriority.fromRawValue(source.priority),
  usage: ResourceUsage.fromRawValue(source.usage),
  storagePolicy: ResourceStoragePolicy.fromRawValue(source.storage_policy),
  range: (source.fields & raw.MLN_RESOURCE_REQUEST_RANGE) != 0
      ? _readResourceRange(source.range)
      : null,
  priorModifiedUnixMs:
      (source.fields & raw.MLN_RESOURCE_REQUEST_PRIOR_MODIFIED) != 0
      ? source.prior_modified_unix_ms
      : null,
  priorExpiresUnixMs:
      (source.fields & raw.MLN_RESOURCE_REQUEST_PRIOR_EXPIRES) != 0
      ? source.prior_expires_unix_ms
      : null,
  priorEtag: utf8.decode(_copyBufferView(source.prior_etag)),
  priorData: Uint8List.fromList(
    source.prior_data.cast<Uint8>().asTypedList(source.prior_data_size),
  ),
);

final raw.mln_resource_provider_callback _deliverResourceProviderCallback =
    isolateCallable(
      NativeCallable<raw.mln_resource_provider_callbackFunction>.isolateLocal((
        Pointer<Void> userData,
        Pointer<raw.mln_resource_request_info> request,
        int handle,
      ) {
        runDispatched<ResourceProviderCallback>(
          userData,
          #mln_resource_provider_callback,
          (callback) {
            final owner = ResourceRequestHandle._(
              _NativeResourceRequest(handle),
            );
            if (callback == null) {
              owner.release();
              return;
            }
            try {
              callback(_readResourceRequestInfo(request.ref), owner);
            } catch (_) {
              owner.release();
              rethrow;
            }
          },
        );
      }),
    );

Pointer<raw.mln_resource_route> _writeResourceRoute(
  ResourceRoute value,
  Allocator arena, {
  Pointer<raw.mln_resource_route>? into,
}) {
  final result = into ?? arena<raw.mln_resource_route>();
  result.ref.size = sizeOf<raw.mln_resource_route>();
  result.ref.kinds = value.kinds.rawValue;
  result.ref.flags = value.flags.rawValue;
  result.ref.url = nativeStringView(value.url, arena).value;
  return result;
}

_NativeRegistration<raw.mln_resource_provider> _prepareResourceProvider(
  ResourceProvider value,
  _CallbackRoots roots,
) {
  final arena = Arena();
  DeliveryRegistration? registration;
  try {
    final result = arena<raw.mln_resource_provider>();
    result.ref.size = sizeOf<raw.mln_resource_provider>();
    result.ref.routes = arena<raw.mln_resource_route>(
      value.routes.isEmpty ? 1 : value.routes.length,
    );
    result.ref.route_count = value.routes.length;
    for (var index = 0; index < value.routes.length; index++) {
      _writeResourceRoute(
        value.routes[index],
        arena,
        into: result.ref.routes + index,
      );
    }
    final registered = registration = roots.registerQueued({
      #mln_resource_provider_callback: value.callback,
    });
    result.ref.callback = _deliverResourceProviderCallback;
    result.ref.queue = isolateDeliveryQueue.handle;
    result.ref.user_data = registered.userData;
    result.ref.release_user_data = dispatchedRelease;
    return _NativeRegistration(result, registered.reject, arena.releaseAll);
  } catch (_) {
    registration?.reject();
    arena.releaseAll();
    rethrow;
  }
}

final raw.mln_resource_transform_callback _deliverResourceTransformCallback =
    isolateCallable(
      NativeCallable<raw.mln_resource_transform_callbackFunction>.isolateLocal((
        Pointer<Void> userData,
        int kind,
        raw.mln_buffer_view url,
        int request,
      ) {
        runDispatched<ResourceTransformCallback>(
          userData,
          #mln_resource_transform_callback,
          (callback) {
            final owner = ResourceTransformRequestHandle._(
              _NativeResourceTransformRequest(request),
            );
            if (callback == null) {
              owner.release();
              return;
            }
            try {
              callback(
                ResourceKind.fromRawValue(kind),
                utf8.decode(_copyBufferView(url)),
                owner,
              );
            } catch (_) {
              owner.release();
              rethrow;
            }
          },
        );
      }),
    );

Pointer<raw.mln_url_query_parameter> _writeUrlQueryParameter(
  UrlQueryParameter value,
  Allocator arena, {
  Pointer<raw.mln_url_query_parameter>? into,
}) {
  final result = into ?? arena<raw.mln_url_query_parameter>();
  result.ref.name = nativeStringView(value.name, arena).value;
  result.ref.value = nativeStringView(value.value, arena).value;
  return result;
}

Pointer<raw.mln_resource_transform_rule> _writeResourceTransformRule(
  ResourceTransformRule value,
  Allocator arena, {
  Pointer<raw.mln_resource_transform_rule>? into,
}) {
  final result = into ?? arena<raw.mln_resource_transform_rule>();
  result.ref.size = sizeOf<raw.mln_resource_transform_rule>();
  result.ref.kinds = value.kinds.rawValue;
  result.ref.flags = value.flags.rawValue;
  result.ref.url = nativeStringView(value.url, arena).value;
  result.ref.parameters = arena<raw.mln_url_query_parameter>(
    value.parameters.isEmpty ? 1 : value.parameters.length,
  );
  result.ref.parameter_count = value.parameters.length;
  for (var index = 0; index < value.parameters.length; index++) {
    _writeUrlQueryParameter(
      value.parameters[index],
      arena,
      into: result.ref.parameters + index,
    );
  }
  return result;
}

_NativeRegistration<raw.mln_resource_transform> _prepareResourceTransform(
  ResourceTransform value,
  _CallbackRoots roots,
) {
  final arena = Arena();
  DeliveryRegistration? registration;
  try {
    final result = arena<raw.mln_resource_transform>();
    result.ref.size = sizeOf<raw.mln_resource_transform>();
    result.ref.rules = arena<raw.mln_resource_transform_rule>(
      value.rules.isEmpty ? 1 : value.rules.length,
    );
    result.ref.rule_count = value.rules.length;
    for (var index = 0; index < value.rules.length; index++) {
      _writeResourceTransformRule(
        value.rules[index],
        arena,
        into: result.ref.rules + index,
      );
    }
    if (value.callback == null) {
      return _NativeRegistration(result, () {}, arena.releaseAll);
    }
    final registered = registration = roots.registerQueued({
      #mln_resource_transform_callback: value.callback!,
    });
    result.ref.callback = _deliverResourceTransformCallback;
    result.ref.queue = isolateDeliveryQueue.handle;
    result.ref.user_data = registered.userData;
    result.ref.release_user_data = dispatchedRelease;
    return _NativeRegistration(result, registered.reject, arena.releaseAll);
  } catch (_) {
    registration?.reject();
    arena.releaseAll();
    rethrow;
  }
}

Pointer<raw.mln_style_expression_type> _writeStyleExpressionType(
  StyleExpressionType value,
  Allocator arena, {
  Pointer<raw.mln_style_expression_type>? into,
}) {
  final result = into ?? arena<raw.mln_style_expression_type>();
  result.ref.kind = value.kind.rawValue;
  result.ref.item_kind = value.itemKind.rawValue;
  result.ref.item_count = _nativeInteger(value.itemCount, 0, 4294967295);
  return result;
}

Pointer<raw.mln_style_expression_options> _writeStyleExpressionOptions(
  StyleExpressionOptions value,
  Allocator arena, {
  Pointer<raw.mln_style_expression_options>? into,
}) {
  final result = into ?? arena<raw.mln_style_expression_options>();
  result.ref.size = sizeOf<raw.mln_style_expression_options>();
  if (value.expectedType != null) {
    result.ref.fields |= raw.MLN_STYLE_EXPRESSION_OPTION_EXPECTED_TYPE;
    result.ref.expected_type = _writeStyleExpressionType(
      value.expectedType!,
      arena,
    ).ref;
  }
  if (value.registry != null) {
    result.ref.fields |= raw.MLN_STYLE_EXPRESSION_OPTION_REGISTRY;
    result.ref.registry = value.registry!._handle.raw;
  }
  return result;
}

Pointer<raw.mln_style_expression_camera> _writeStyleExpressionCamera(
  StyleExpressionCamera value,
  Allocator arena, {
  Pointer<raw.mln_style_expression_camera>? into,
}) {
  final result = into ?? arena<raw.mln_style_expression_camera>();
  result.ref.zoom = value.zoom;
  result.ref.bearing = value.bearing;
  result.ref.pitch = value.pitch;
  result.ref.roll = value.roll;
  result.ref.field_of_view = value.fieldOfView;
  result.ref.center = _writeLatLng(value.center, arena).ref;
  result.ref.center_altitude = value.centerAltitude;
  result.ref.viewport_width = value.viewportWidth;
  result.ref.viewport_height = value.viewportHeight;
  result.ref.meters_per_pixel = value.metersPerPixel;
  result.ref.is_globe = value.isGlobe;
  return result;
}

Pointer<raw.mln_style_expression_inputs> _writeStyleExpressionInputs(
  StyleExpressionInputs value,
  Allocator arena, {
  Pointer<raw.mln_style_expression_inputs>? into,
}) {
  final result = into ?? arena<raw.mln_style_expression_inputs>();
  result.ref.size = sizeOf<raw.mln_style_expression_inputs>();
  if (value.zoom != null) {
    result.ref.fields |= raw.MLN_STYLE_EXPRESSION_INPUT_ZOOM;
    result.ref.zoom = value.zoom!;
  }
  if (value.colorRampParameter != null) {
    result.ref.fields |= raw.MLN_STYLE_EXPRESSION_INPUT_COLOR_RAMP_PARAMETER;
    result.ref.color_ramp_parameter = value.colorRampParameter!;
  }
  result.ref.feature = _nativeJsonView(value.feature, arena, member: true);
  result.ref.feature_state = _nativeJsonView(
    value.featureState,
    arena,
    member: true,
  );
  result.ref.global_state = _nativeJsonView(
    value.globalState,
    arena,
    member: true,
  );
  if (value.canonicalTileId != null) {
    result.ref.fields |= raw.MLN_STYLE_EXPRESSION_INPUT_CANONICAL_TILE_ID;
    result.ref.canonical_tile_id = _writeCanonicalTileId(
      value.canonicalTileId!,
      arena,
    ).ref;
  }
  result.ref.available_images = arena<raw.mln_buffer_view>(
    value.availableImages.isEmpty ? 1 : value.availableImages.length,
  );
  result.ref.available_image_count = value.availableImages.length;
  for (var index = 0; index < value.availableImages.length; index++) {
    result.ref.available_images[index] = nativeStringView(
      value.availableImages[index],
      arena,
    ).value;
  }
  if (value.camera != null) {
    result.ref.fields |= raw.MLN_STYLE_EXPRESSION_INPUT_CAMERA;
    result.ref.camera = _writeStyleExpressionCamera(value.camera!, arena).ref;
  }
  return result;
}

StyleExpressionInfo _readStyleExpressionInfo(
  raw.mln_style_expression_info source,
) => StyleExpressionInfo(
  isFeatureConstant: source.is_feature_constant,
  isZoomConstant: source.is_zoom_constant,
);

Pointer<raw.mln_plugin_tile_times> _writePluginTileTimes(
  PluginTileTimes value,
  Allocator arena, {
  Pointer<raw.mln_plugin_tile_times>? into,
}) {
  final result = into ?? arena<raw.mln_plugin_tile_times>();
  if (value.modifiedUnixMs != null) {
    result.ref.fields |= raw.MLN_PLUGIN_TILE_TIMES_MODIFIED;
    result.ref.modified_unix_ms = value.modifiedUnixMs!;
  }
  if (value.expiresUnixMs != null) {
    result.ref.fields |= raw.MLN_PLUGIN_TILE_TIMES_EXPIRES;
    result.ref.expires_unix_ms = value.expiresUnixMs!;
  }
  return result;
}

Pointer<raw.mln_plugin_tile_json> _writePluginTileJson(
  PluginTileJson value,
  Allocator arena, {
  Pointer<raw.mln_plugin_tile_json>? into,
}) {
  final result = into ?? arena<raw.mln_plugin_tile_json>();
  result.ref.json = _nativeJsonView(value.json, arena, member: true);
  result.ref.times = _writePluginTileTimes(value.times, arena).ref;
  return result;
}

Pointer<raw.mln_plugin_tile_bytes> _writePluginTileBytes(
  PluginTileBytes value,
  Allocator arena, {
  Pointer<raw.mln_plugin_tile_bytes>? into,
}) {
  final result = into ?? arena<raw.mln_plugin_tile_bytes>();
  result.ref.bytes = nativeBufferView(value.bytes, arena);
  result.ref.times = _writePluginTileTimes(value.times, arena).ref;
  return result;
}

Pointer<raw.mln_plugin_tile_error> _writePluginTileError(
  PluginTileError value,
  Allocator arena, {
  Pointer<raw.mln_plugin_tile_error>? into,
}) {
  final result = into ?? arena<raw.mln_plugin_tile_error>();
  result.ref.message = nativeStringView(value.message, arena).value;
  result.ref.retrying = value.retrying;
  return result;
}

Pointer<raw.mln_plugin_tile_response> _writePluginTileResponse(
  PluginTileResponse value,
  Allocator arena, {
  Pointer<raw.mln_plugin_tile_response>? into,
}) {
  final result = into ?? arena<raw.mln_plugin_tile_response>();
  result.ref.size = sizeOf<raw.mln_plugin_tile_response>();
  switch (value) {
    case PluginTileResponseGeojson():
      result.ref.kind = 1;
      result.ref.data.geojson = _writePluginTileJson(value.value, arena).ref;
    case PluginTileResponseMvt():
      result.ref.kind = 2;
      result.ref.data.mvt = _writePluginTileBytes(value.value, arena).ref;
    case PluginTileResponseMlt():
      result.ref.kind = 3;
      result.ref.data.mlt = _writePluginTileBytes(value.value, arena).ref;
    case PluginTileResponseEncodedImage():
      result.ref.kind = 4;
      result.ref.data.encoded_image = _writePluginTileBytes(
        value.value,
        arena,
      ).ref;
    case PluginTileResponseEmpty():
      result.ref.kind = 5;
      result.ref.data.empty = _writePluginTileTimes(value.value, arena).ref;
    case PluginTileResponseError():
      result.ref.kind = 7;
      result.ref.data.error = _writePluginTileError(value.value, arena).ref;
    case PluginTileResponseMissing():
      result.ref.kind = 6;
  }
  return result;
}

final _resultCameraOptions = _CompletionValue(
  sizeOf<raw.mln_camera_options>(),
  (element) => _readCameraOptions(element.cast<raw.mln_camera_options>().ref),
);
final _resultCameraQueryResult = _CompletionValue(
  sizeOf<raw.mln_camera_query_result>(),
  (element) =>
      _readCameraQueryResult(element.cast<raw.mln_camera_query_result>().ref),
);
final _resultGpuSync = _CompletionValue(
  sizeOf<raw.mln_gpu_sync>(),
  (element) => _readGpuSync(element.cast<raw.mln_gpu_sync>().ref),
);
final _resultLatLng = _CompletionValue(
  sizeOf<raw.mln_lat_lng>(),
  (element) => _readLatLng(element.cast<raw.mln_lat_lng>().ref),
);
final _resultLatLngBounds = _CompletionValue(
  sizeOf<raw.mln_lat_lng_bounds>(),
  (element) => _readLatLngBounds(element.cast<raw.mln_lat_lng_bounds>().ref),
);
final _resultObjectOrNull = _CompletionValue(
  sizeOf<raw.mln_buffer_view>(),
  (element) => _decodeJsonView(element.cast<raw.mln_buffer_view>().ref),
);
final _resultOfflineRegionExpiry = _CompletionValue(
  sizeOf<raw.mln_offline_region_expiry>(),
  (element) => _readOfflineRegionExpiry(
    element.cast<raw.mln_offline_region_expiry>().ref,
  ),
);
final _resultOfflineRegionInfo = _CompletionValue(
  sizeOf<raw.mln_offline_region_info>(),
  (element) =>
      _readOfflineRegionInfo(element.cast<raw.mln_offline_region_info>().ref),
);
final _resultOfflineRegionStatus = _CompletionValue(
  sizeOf<raw.mln_offline_region_status>(),
  (element) => _readOfflineRegionStatus(
    element.cast<raw.mln_offline_region_status>().ref,
  ),
);
final _resultRenderedFeature = _CompletionValue(
  sizeOf<raw.mln_rendered_feature>(),
  (element) =>
      _readRenderedFeature(element.cast<raw.mln_rendered_feature>().ref),
);
final _resultSourceFeature = _CompletionValue(
  sizeOf<raw.mln_source_feature>(),
  (element) => _readSourceFeature(element.cast<raw.mln_source_feature>().ref),
);
final _resultString = _CompletionValue(
  sizeOf<raw.mln_buffer_view>(),
  (element) =>
      utf8.decode(_copyBufferView(element.cast<raw.mln_buffer_view>().ref)),
);
final _resultStyleImageInfo = _CompletionValue(
  sizeOf<raw.mln_style_image_info>(),
  (element) =>
      _readStyleImageInfo(element.cast<raw.mln_style_image_info>().ref),
);
final _resultStyleLayerInfo = _CompletionValue(
  sizeOf<raw.mln_style_layer_info>(),
  (element) =>
      _readStyleLayerInfo(element.cast<raw.mln_style_layer_info>().ref),
);
final _resultStyleSourceInfo = _CompletionValue(
  sizeOf<raw.mln_style_source_info>(),
  (element) =>
      _readStyleSourceInfo(element.cast<raw.mln_style_source_info>().ref),
);
final _resultStyleTransitionOptions = _CompletionValue(
  sizeOf<raw.mln_style_transition_options>(),
  (element) => _readStyleTransitionOptions(
    element.cast<raw.mln_style_transition_options>().ref,
  ),
);
final _resultTextureReadbackResult = _CompletionValue(
  sizeOf<raw.mln_texture_readback_result>(),
  (element) => _readTextureReadbackResult(
    element.cast<raw.mln_texture_readback_result>().ref,
  ),
);
final _resultint = _CompletionValue(
  sizeOf<Uint32>(),
  (element) => element.cast<Uint32>().value,
);

/// Gives the library the Java VM and the app context that it needs on
/// Android.
///
/// Call it before creating a runtime. `jniEnv` is the calling thread's
/// `JNIEnv*`, and `context` is an Android `Context`, such as the application.
/// When the app holds `android.permission.ACCESS_NETWORK_STATE`, the context
/// also enables automatic network reachability monitoring.
///
/// See `mln_android_init` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/android_8h.html).
void initAndroid(NativePointer jniEnv, NativePointer context) {
  ensureAbiVersion();
  return _check(
    raw.mln_android_init(
      Pointer<Void>.fromAddress(jniEnv.address).cast(),
      Pointer<Void>.fromAddress(context.address).cast(),
      nativeDiagnostic,
    ),
  );
}

/// Returns the API epoch of the library.
///
/// Headers and a library with different epochs aren't compatible.
///
/// See `mln_c_version` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
int cVersion() {
  final nativeResult = raw.mln_c_version();
  return nativeResult;
}

/// Computes the camera that shows exactly one tile on a square map.
///
/// Jump a map in `MapMode.tile` to the camera to render `tile`, where
/// `logicalSize` is the map's size. The camera centers the tile, zooms until
/// the tile fills the map, and looks straight down with north up and no
/// padding. The map keeps its camera within its zoom limits, so for a deep
/// tile, raise the maximum zoom past the camera's with
/// `MapHandle.setBounds()`.
///
/// See `mln_camera_for_tile` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
///
/// Errors:
///
/// - `Status.invalidArgument` when `logicalSize` isn't square, or is wider
///   than 512 pixels. For denser tiles, raise the map's scale factor instead.
/// - `Status.invalidArgument` when `tile.x` or `tile.y` isn't less than 2 to
///   the power `tile.z`, or when the tile can't fill the map at a zoom from 0
///   to 25.5, as for tile 0/0/0 on a 256-pixel map.
CameraOptions cameraForTile(CanonicalTileId tile, LogicalSize logicalSize) =>
    withNativeArena((arena) {
      ensureAbiVersion();
      final outCamera = arena<raw.mln_camera_options>();
      outCamera.ref.size = sizeOf<raw.mln_camera_options>();
      _check(
        raw.mln_camera_for_tile(
          _writeCanonicalTileId(tile, arena).ref,
          _writeLogicalSize(logicalSize, arena).ref,
          outCamera,
          nativeDiagnostic,
        ),
      );
      return _readCameraOptions(outCamera.ref);
    });

/// Converts meters in the Web Mercator projection to a coordinate.
///
/// See `mln_lat_lng_for_projected_meters` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
LatLng latLngForProjectedMeters(ProjectedMeters meters) =>
    withNativeArena((arena) {
      ensureAbiVersion();
      final outCoordinate = arena<raw.mln_lat_lng>();
      _check(
        raw.mln_lat_lng_for_projected_meters(
          _writeProjectedMeters(meters, arena).ref,
          outCoordinate,
          nativeDiagnostic,
        ),
      );
      return _readLatLng(outCoordinate.ref);
    });

/// Sends log messages to the platform's log again, instead of a callback.
///
/// See `mln_log_clear_callback` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html).
void clearLogCallback() {
  ensureAbiVersion();
  return _check(raw.mln_log_clear_callback(nativeDiagnostic));
}

/// Selects the severities that the library logs on a background thread.
///
/// The library logs other severities on the thread that logged them. `mask`
/// applies to every runtime in the process.
///
/// See `mln_log_set_async_severity_mask` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html).
void setLogAsyncSeverityMask(LogSeverityFlag mask) {
  ensureAbiVersion();
  return _check(
    raw.mln_log_set_async_severity_mask(mask.rawValue, nativeDiagnostic),
  );
}

/// Sends the log messages of every runtime in the process to a callback.
///
/// The callback replaces the one set before.
///
/// The callback runs asynchronously in the isolate and zone that registered
/// it, after native queues the call.
///
/// See `mln_log_set_callback` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html).
void setLogCallback(LogHandler handler) {
  ensureAbiVersion();
  final registrations = _NativeRegistrations(_globalCallbackRoots);
  _check(
    registrations.run(
      () => raw.mln_log_set_callback(
        registrations.add(_prepareLogHandler(handler, registrations.roots)),
        nativeDiagnostic,
      ),
    ),
  );
}

/// Computes the size in pixels of a target with a logical size and scale
/// factor.
///
/// This is the size at which the library draws a surface or exported target
/// of `extent`. A dimension is zero for a target too small to cover a pixel,
/// which the library draws no frames into.
///
/// See `mln_logical_extent_physical_size` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
///
/// Errors:
///
/// - `Status.invalidArgument` when the scaled size doesn't fit in `uint32_t`.
(int, int) logicalExtentPhysicalSize(LogicalExtent extent) =>
    withNativeArena((arena) {
      ensureAbiVersion();
      final outWidth = arena<Uint32>();
      final outHeight = arena<Uint32>();
      _check(
        raw.mln_logical_extent_physical_size(
          _writeLogicalExtent(extent, arena).ref,
          outWidth,
          outHeight,
          nativeDiagnostic,
        ),
      );
      return (outWidth.value, outHeight.value);
    });

/// Reads how the library decides whether it may use the network.
///
/// See `mln_network_get_mode` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
NetworkMode getNetworkMode() => withNativeArena((arena) {
  ensureAbiVersion();
  final outMode = arena<Uint32>();
  _check(raw.mln_network_get_mode(outMode, nativeDiagnostic));
  return NetworkMode.fromRawValue(outMode.value);
});

/// Reads whether the library may currently use the network.
///
/// In `NetworkMode.automatic` this reflects the latest operating-system
/// reachability observation while a runtime is alive, or
/// `NetworkStatus.online` otherwise.
///
/// See `mln_network_get_status` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
NetworkStatus getNetworkStatus() => withNativeArena((arena) {
  ensureAbiVersion();
  final outStatus = arena<Uint32>();
  _check(raw.mln_network_get_status(outStatus, nativeDiagnostic));
  return NetworkStatus.fromRawValue(outStatus.value);
});

/// Sets how the library decides whether it may use the network.
///
/// The mode starts as `NetworkMode.automatic` and applies to every runtime in
/// the process. While the effective status is `NetworkStatus.offline`, the
/// library starts no network requests. Waiting requests retry when the status
/// returns to `NetworkStatus.online` or the active network path changes.
///
/// See `mln_network_set_mode` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
void setNetworkMode(NetworkMode mode) {
  ensureAbiVersion();
  return _check(raw.mln_network_set_mode(mode.rawValue, nativeDiagnostic));
}

/// Reports the OpenGL context platforms that this build of the library has.
///
/// See `mln_open_gl_supported_context_provider_mask` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
OpenGlContextProviderFlag openGlSupportedContextProviderMask() {
  ensureAbiVersion();
  final nativeResult = raw.mln_open_gl_supported_context_provider_mask();
  return OpenGlContextProviderFlag.fromRawValue(nativeResult);
}

/// Converts a coordinate to meters in the Web Mercator projection.
///
/// See `mln_projected_meters_for_lat_lng` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
ProjectedMeters projectedMetersForLatLng(LatLng coordinate) =>
    withNativeArena((arena) {
      ensureAbiVersion();
      final outMeters = arena<raw.mln_projected_meters>();
      _check(
        raw.mln_projected_meters_for_lat_lng(
          _writeLatLng(coordinate, arena).ref,
          outMeters,
          nativeDiagnostic,
        ),
      );
      return _readProjectedMeters(outMeters.ref);
    });

/// Returns the render backends that this build of the library draws with.
///
/// See `mln_supported_render_backend_mask` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
RenderBackendFlag supportedRenderBackendMask() {
  ensureAbiVersion();
  final nativeResult = raw.mln_supported_render_backend_mask();
  return RenderBackendFlag.fromRawValue(nativeResult);
}

/// Issued native handle id.
extension type const _NativeAcquiredFrame(int raw) implements NativeHandle {}

/// Owner of one native handle.
///
/// A rendered frame that the caller holds to read or show.
///
/// See `mln_acquired_frame` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
final class AcquiredFrameHandle implements Finalizable {
  AcquiredFrameHandle._(RenderSessionHandle parent, _NativeAcquiredFrame handle)
    : _state = NativeHandleState(handle, 'AcquiredFrameHandle')..retain(parent);
  final NativeHandleState<_NativeAcquiredFrame> _state;
  _NativeAcquiredFrame get _handle => _state.handle;

  /// The native handle id.
  int get id => _state.handleId;

  /// Whether the binding has accepted a release, dispose, or discard of
  /// this handle.
  bool get isClosed => _state.isClosed;

  @override
  String toString() =>
      'AcquiredFrameHandle(id=0x${id.toRadixString(16)}, closed=$isClosed)';

  /// Gives up an acquired frame without saying when your GPU stops reading it.
  ///
  /// Because your GPU may still read the frame's texture, the session never
  /// renders into that texture again, even when
  /// `RenderSessionHandle.setTarget()` gives it the texture again, until
  /// `RenderSessionHandle.releaseTarget()` releases the ring. A view that is
  /// open on the frame keeps the frame's sync objects in place until it ends.
  ///
  /// See `mln_acquired_frame_discard` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__session_8h.html).
  void discard() => _state.close(
    (handle) => raw.mln_acquired_frame_discard(handle.raw, nativeDiagnostic),
  );

  /// Gets the Android hardware buffer of an exported ring's acquired frame.
  ///
  /// Wait for `AcquiredFrameHandle.withProducerSync()` before you read the
  /// buffer. Once you release or discard the frame, the session may render into
  /// the buffer again. A reference that you take with `AHardwareBuffer_acquire`
  /// keeps the buffer's memory, but not its contents.
  ///
  /// See `mln_acquired_frame_get_android_hardware_buffer` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.unsupported` when the session's ring shares its textures in
  ///   another way.
  /// - `Status.targetLost` when the session failed, or you detached, abandoned,
  ///   or disposed it.
  T withAndroidHardwareBuffer<T>(
    T Function(ScopedAndroidHardwareBufferFrame view) use,
  ) =>
      _NativeViewScope(
        _state,
        raw.mln_acquired_frame_view_begin,
        raw.mln_acquired_frame_view_end,
      ).use(
        (scope) => use(
          ScopedAndroidHardwareBufferFrame._(
            scope,
            _getAndroidHardwareBuffer(),
          ),
        ),
      );

  AndroidHardwareBufferFrame _getAndroidHardwareBuffer() =>
      withNativeArena((arena) {
        final outFrame = arena<raw.mln_android_hardware_buffer_frame>();
        outFrame.ref.size = sizeOf<raw.mln_android_hardware_buffer_frame>();
        _check(
          raw.mln_acquired_frame_get_android_hardware_buffer(
            _handle.raw,
            outFrame,
            nativeDiagnostic,
          ),
        );
        return _readAndroidHardwareBufferFrame(outFrame.ref);
      });

  /// Gets the D3D12 texture of an acquired frame.
  ///
  /// It gets a borrowed ring's texture, or an exported ring's on a D3D12
  /// device: the resource whose memory the ring shares, and the frame's depth
  /// resource with `RenderSessionAttachOptions.keepDepth`. Wait for
  /// `AcquiredFrameHandle.withProducerSync()` before you use them.
  ///
  /// See `mln_acquired_frame_get_d3d12_texture` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.unsupported` when the frame isn't of a D3D12 device.
  /// - `Status.targetLost` when the session failed, or you detached, abandoned,
  ///   or disposed it.
  T withD3d12Texture<T>(T Function(ScopedD3d12TextureFrame view) use) =>
      _NativeViewScope(
        _state,
        raw.mln_acquired_frame_view_begin,
        raw.mln_acquired_frame_view_end,
      ).use(
        (scope) => use(ScopedD3d12TextureFrame._(scope, _getD3d12Texture())),
      );

  D3d12TextureFrame _getD3d12Texture() => withNativeArena((arena) {
    final outFrame = arena<raw.mln_d3d12_texture_frame>();
    outFrame.ref.size = sizeOf<raw.mln_d3d12_texture_frame>();
    _check(
      raw.mln_acquired_frame_get_d3d12_texture(
        _handle.raw,
        outFrame,
        nativeDiagnostic,
      ),
    );
    return _readD3d12TextureFrame(outFrame.ref);
  });

  /// Gets the dmabuf of an exported ring's acquired frame.
  ///
  /// Wait for `AcquiredFrameHandle.withProducerSync()` before you read the
  /// buffer. Once you release or discard the frame, the session may render into
  /// the buffer again. You can map a buffer with DRM_FORMAT_MOD_LINEAR, which
  /// has one plane, with `mmap`, and bracket your reads with
  /// DMA_BUF_IOCTL_SYNC.
  ///
  /// The session owns the planes' file descriptors, so don't close them. To
  /// keep the buffer after you release the frame, duplicate each file
  /// descriptor with `dup`. A duplicate keeps the buffer's memory, but not its
  /// contents.
  ///
  /// See `mln_acquired_frame_get_dma_buf` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.unsupported` when the session's ring shares its textures in
  ///   another way.
  /// - `Status.targetLost` when the session failed, or you detached, abandoned,
  ///   or disposed it.
  T withDmaBuf<T>(T Function(ScopedDmaBufFrame view) use) => _NativeViewScope(
    _state,
    raw.mln_acquired_frame_view_begin,
    raw.mln_acquired_frame_view_end,
  ).use((scope) => use(ScopedDmaBufFrame._(scope, _getDmaBuf())));

  DmaBufFrame _getDmaBuf() => withNativeArena((arena) {
    final outFrame = arena<raw.mln_dma_buf_frame>();
    outFrame.ref.size = sizeOf<raw.mln_dma_buf_frame>();
    _check(
      raw.mln_acquired_frame_get_dma_buf(
        _handle.raw,
        outFrame,
        nativeDiagnostic,
      ),
    );
    return _readDmaBufFrame(outFrame.ref);
  });

  /// Gets the DXGI shared texture of an exported ring's acquired frame.
  ///
  /// Wait for `AcquiredFrameHandle.withProducerSync()` before you read the
  /// texture. Once you release or discard the frame, the session may render
  /// into the texture again. Open the handle with
  /// `ID3D11Device1::OpenSharedResource1` or `ID3D12Device::OpenSharedHandle`.
  /// A texture that you open keeps its memory, but not its contents.
  ///
  /// The session owns the handle, so don't close it. To keep the handle after
  /// you release the frame, duplicate it with `DuplicateHandle`.
  ///
  /// See `mln_acquired_frame_get_dxgi_shared_texture` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.unsupported` when the session's ring shares its textures in
  ///   another way.
  /// - `Status.targetLost` when the session failed, or you detached, abandoned,
  ///   or disposed it.
  T withDxgiSharedTexture<T>(
    T Function(ScopedDxgiSharedTextureFrame view) use,
  ) =>
      _NativeViewScope(
        _state,
        raw.mln_acquired_frame_view_begin,
        raw.mln_acquired_frame_view_end,
      ).use(
        (scope) =>
            use(ScopedDxgiSharedTextureFrame._(scope, _getDxgiSharedTexture())),
      );

  DxgiSharedTextureFrame _getDxgiSharedTexture() => withNativeArena((arena) {
    final outFrame = arena<raw.mln_dxgi_shared_texture_frame>();
    outFrame.ref.size = sizeOf<raw.mln_dxgi_shared_texture_frame>();
    _check(
      raw.mln_acquired_frame_get_dxgi_shared_texture(
        _handle.raw,
        outFrame,
        nativeDiagnostic,
      ),
    );
    return _readDxgiSharedTextureFrame(outFrame.ref);
  });

  /// Reads the size, scale factor, and ring slot of an acquired frame's
  /// texture.
  ///
  /// It succeeds until you release or discard the frame, whatever the session's
  /// state.
  ///
  /// See `mln_acquired_frame_get_info` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
  AcquiredFrameInfo getInfo() => withNativeArena((arena) {
    final outInfo = arena<raw.mln_acquired_frame_info>();
    outInfo.ref.size = sizeOf<raw.mln_acquired_frame_info>();
    _check(
      raw.mln_acquired_frame_get_info(_handle.raw, outInfo, nativeDiagnostic),
    );
    return _readAcquiredFrameInfo(outInfo.ref);
  });

  /// Gets the IOSurface of an exported ring's acquired frame.
  ///
  /// Wait for `AcquiredFrameHandle.withProducerSync()` before you read the
  /// surface. Once you release or discard the frame, the session may render
  /// into the surface again. For an API that takes a `CVPixelBuffer`, wrap the
  /// surface with `CVPixelBufferCreateWithIOSurface`. A reference that you take
  /// with `CFRetain`, or a pixel buffer that wraps the surface, keeps the
  /// surface's memory, but not its contents.
  ///
  /// See `mln_acquired_frame_get_io_surface` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.unsupported` when the session's ring shares its textures in
  ///   another way.
  /// - `Status.targetLost` when the session failed, or you detached, abandoned,
  ///   or disposed it.
  T withIoSurface<T>(T Function(ScopedIoSurfaceFrame view) use) =>
      _NativeViewScope(
        _state,
        raw.mln_acquired_frame_view_begin,
        raw.mln_acquired_frame_view_end,
      ).use((scope) => use(ScopedIoSurfaceFrame._(scope, _getIoSurface())));

  IoSurfaceFrame _getIoSurface() => withNativeArena((arena) {
    final outFrame = arena<raw.mln_io_surface_frame>();
    outFrame.ref.size = sizeOf<raw.mln_io_surface_frame>();
    _check(
      raw.mln_acquired_frame_get_io_surface(
        _handle.raw,
        outFrame,
        nativeDiagnostic,
      ),
    );
    return _readIoSurfaceFrame(outFrame.ref);
  });

  /// Gets the Metal texture of an acquired frame.
  ///
  /// It gets a borrowed ring's texture, or an exported ring's on a Metal
  /// device: the texture of the IOSurface that
  /// `AcquiredFrameHandle.withIoSurface()` gets, and the frame's depth texture
  /// with `RenderSessionAttachOptions.keepDepth`. Wait for
  /// `AcquiredFrameHandle.withProducerSync()` before you use them.
  ///
  /// See `mln_acquired_frame_get_metal_texture` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.targetLost` when the session failed, or you detached, abandoned,
  ///   or disposed it.
  T withMetalTexture<T>(T Function(ScopedMetalTextureFrame view) use) =>
      _NativeViewScope(
        _state,
        raw.mln_acquired_frame_view_begin,
        raw.mln_acquired_frame_view_end,
      ).use(
        (scope) => use(ScopedMetalTextureFrame._(scope, _getMetalTexture())),
      );

  MetalTextureFrame _getMetalTexture() => withNativeArena((arena) {
    final outFrame = arena<raw.mln_metal_texture_frame>();
    outFrame.ref.size = sizeOf<raw.mln_metal_texture_frame>();
    _check(
      raw.mln_acquired_frame_get_metal_texture(
        _handle.raw,
        outFrame,
        nativeDiagnostic,
      ),
    );
    return _readMetalTextureFrame(outFrame.ref);
  });

  /// Gets the memory of an exported ring's acquired frame, as an opaque file
  /// descriptor.
  ///
  /// Wait for `AcquiredFrameHandle.withProducerSync()` before you read the
  /// image. Once you release or discard the frame, the session may render into
  /// the image again.
  ///
  /// The session owns the file descriptor, so don't close it. An import takes
  /// the descriptor, so import a duplicate from `dup`. Memory that you import
  /// keeps the image's memory, but not its contents.
  ///
  /// See `mln_acquired_frame_get_opaque_fd` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.unsupported` when the session's ring shares its textures in
  ///   another way.
  /// - `Status.targetLost` when the session failed, or you detached, abandoned,
  ///   or disposed it.
  T withOpaqueFd<T>(T Function(ScopedOpaqueFdFrame view) use) =>
      _NativeViewScope(
        _state,
        raw.mln_acquired_frame_view_begin,
        raw.mln_acquired_frame_view_end,
      ).use((scope) => use(ScopedOpaqueFdFrame._(scope, _getOpaqueFd())));

  OpaqueFdFrame _getOpaqueFd() => withNativeArena((arena) {
    final outFrame = arena<raw.mln_opaque_fd_frame>();
    outFrame.ref.size = sizeOf<raw.mln_opaque_fd_frame>();
    _check(
      raw.mln_acquired_frame_get_opaque_fd(
        _handle.raw,
        outFrame,
        nativeDiagnostic,
      ),
    );
    return _readOpaqueFdFrame(outFrame.ref);
  });

  /// Gets the OpenGL texture of an acquired frame.
  ///
  /// It gets a borrowed ring's texture, or an exported ring's on an OpenGL
  /// device whose shared memory stays bound as an OpenGL texture while acquired
  /// (a dmabuf or Android hardware buffer), and the frame's depth texture with
  /// `RenderSessionAttachOptions.keepDepth`, in the device's share group. An
  /// exported ring's textures hold the frame upside down from OpenGL's rows,
  /// top row first, as the exported buffer's readers take it, so negate clip y
  /// to draw into them. Wait for `AcquiredFrameHandle.withProducerSync()`
  /// before you use them.
  ///
  /// See `mln_acquired_frame_get_open_gl_texture` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.unsupported` when the frame isn't of an OpenGL device, or for a
  ///   DXGI exported ring on Windows (read it with
  ///   `AcquiredFrameHandle.withDxgiSharedTexture()` instead).
  /// - `Status.targetLost` when the session failed, or you detached, abandoned,
  ///   or disposed it.
  T withOpenGlTexture<T>(T Function(ScopedOpenGlTextureFrame view) use) =>
      _NativeViewScope(
        _state,
        raw.mln_acquired_frame_view_begin,
        raw.mln_acquired_frame_view_end,
      ).use(
        (scope) => use(ScopedOpenGlTextureFrame._(scope, _getOpenGlTexture())),
      );

  OpenGlTextureFrame _getOpenGlTexture() => withNativeArena((arena) {
    final outFrame = arena<raw.mln_open_gl_texture_frame>();
    outFrame.ref.size = sizeOf<raw.mln_open_gl_texture_frame>();
    _check(
      raw.mln_acquired_frame_get_open_gl_texture(
        _handle.raw,
        outFrame,
        nativeDiagnostic,
      ),
    );
    return _readOpenGlTextureFrame(outFrame.ref);
  });

  /// Reads what to wait for before you read an acquired frame's texture.
  ///
  /// See `mln_acquired_frame_get_producer_sync` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__session_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.targetLost` when the session failed, or you detached, abandoned,
  ///   or disposed it.
  T withProducerSync<T>(T Function(ScopedGpuSync view) use) => _NativeViewScope(
    _state,
    raw.mln_acquired_frame_view_begin,
    raw.mln_acquired_frame_view_end,
  ).use((scope) => use(ScopedGpuSync._(scope, _getProducerSync())));

  GpuSync _getProducerSync() => withNativeArena((arena) {
    final outSync = arena<raw.mln_gpu_sync>();
    outSync.ref.size = sizeOf<raw.mln_gpu_sync>();
    _check(
      raw.mln_acquired_frame_get_producer_sync(
        _handle.raw,
        outSync,
        nativeDiagnostic,
      ),
    );
    return _readGpuSync(outSync.ref);
  });

  /// Reads the frame result of an acquired frame.
  ///
  /// It succeeds until you release or discard the frame, whatever the session's
  /// state.
  ///
  /// See `mln_acquired_frame_get_result` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__session_8h.html).
  RenderFrameResult getResult() => withNativeArena((arena) {
    final outResult = arena<raw.mln_render_frame_result>();
    outResult.ref.size = sizeOf<raw.mln_render_frame_result>();
    _check(
      raw.mln_acquired_frame_get_result(
        _handle.raw,
        outResult,
        nativeDiagnostic,
      ),
    );
    return _readRenderFrameResult(outResult.ref);
  });

  /// Gets the Vulkan image of an acquired frame.
  ///
  /// It gets a borrowed ring's image, or an exported ring's on a Vulkan device:
  /// the image whose memory the ring shares, and the frame's depth image with
  /// `RenderSessionAttachOptions.keepDepth`. A borrowed ring's frame leaves
  /// them with the queue family that its `VulkanImageOwner` names. An exported
  /// ring's frame releases them to VK_QUEUE_FAMILY_FOREIGN_EXT for Android
  /// hardware buffers, and for dmabufs on a device with
  /// VK_EXT_queue_family_foreign, and to VK_QUEUE_FAMILY_EXTERNAL otherwise.
  /// Acquire them from that queue family. Wait for
  /// `AcquiredFrameHandle.withProducerSync()` before you use them.
  ///
  /// See `mln_acquired_frame_get_vulkan_texture` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.targetLost` when the session failed, or you detached, abandoned,
  ///   or disposed it.
  T withVulkanTexture<T>(T Function(ScopedVulkanTextureFrame view) use) =>
      _NativeViewScope(
        _state,
        raw.mln_acquired_frame_view_begin,
        raw.mln_acquired_frame_view_end,
      ).use(
        (scope) => use(ScopedVulkanTextureFrame._(scope, _getVulkanTexture())),
      );

  VulkanTextureFrame _getVulkanTexture() => withNativeArena((arena) {
    final outFrame = arena<raw.mln_vulkan_texture_frame>();
    outFrame.ref.size = sizeOf<raw.mln_vulkan_texture_frame>();
    _check(
      raw.mln_acquired_frame_get_vulkan_texture(
        _handle.raw,
        outFrame,
        nativeDiagnostic,
      ),
    );
    return _readVulkanTextureFrame(outFrame.ref);
  });

  /// Gives an acquired frame back to the session once you're done reading it.
  ///
  /// `consumerCompletion` says when your GPU work on the texture, and on its
  /// depth texture, finishes. Pass `GpuSyncKind.cpuComplete` when that work has
  /// already finished. The session waits for that point before it renders into
  /// the textures again. If that wait fails, such as for an OpenGL fence
  /// outside the session's share group, the session fails.
  ///
  /// See `mln_acquired_frame_release` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__session_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.unsupported` when `RenderSessionCapabilities.consumerSyncKinds`
  ///   lacks the kind of `consumerCompletion`.
  void release(GpuSync consumerCompletion) => _state.close(
    (handle) => withNativeArena(
      (arena) => raw.mln_acquired_frame_release(
        handle.raw,
        _writeGpuSync(consumerCompletion, arena),
        nativeDiagnostic,
      ),
    ),
  );
}

/// Issued native handle id.
extension type const _NativeGestureRecognizer(int raw)
    implements NativeHandle {}

/// Owner of one native handle.
///
/// A gesture recognizer that moves a map's camera.
///
/// See `mln_gesture_recognizer` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
final class GestureRecognizerHandle implements Finalizable {
  GestureRecognizerHandle._(_NativeGestureRecognizer handle)
    : _state = NativeHandleState(handle, 'GestureRecognizerHandle');
  final NativeHandleState<_NativeGestureRecognizer> _state;
  _NativeGestureRecognizer get _handle => _state.handle;

  /// The native handle id.
  int get id => _state.handleId;

  /// Whether the binding has accepted a release, dispose, or discard of
  /// this handle.
  bool get isClosed => _state.isClosed;

  @override
  String toString() =>
      'GestureRecognizerHandle(id=0x${id.toRadixString(16)}, closed=$isClosed)';

  /// Handles one input at `timeMs`, in milliseconds on any clock that only goes
  /// forward, the same for every input and frame.
  ///
  /// See `mln_gesture_recognizer_handle` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidArgument` when `input` isn't a valid input.
  GestureResult handle(GestureInput input, double timeMs) =>
      withNativeArena((arena) {
        final outResult = arena<raw.mln_gesture_result>();
        outResult.ref.size = sizeOf<raw.mln_gesture_result>();
        _check(
          raw.mln_gesture_recognizer_handle(
            _handle.raw,
            _writeGestureInput(input, arena),
            timeMs,
            outResult,
            nativeDiagnostic,
          ),
        );
        return _readGestureResult(outResult.ref);
      });

  /// Releases a gesture recognizer. A glide it started keeps going.
  ///
  /// See `mln_gesture_recognizer_release` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
  void release() => _state.close((handle) {
    raw.mln_gesture_recognizer_release(handle.raw);
    return nativeStatusOk;
  });

  /// Changes the settings whose bits are set, from the next input on.
  ///
  /// See `mln_gesture_recognizer_set_options` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidArgument` when an option is out of range.
  void setOptions(GestureOptions options) => withNativeArena((arena) {
    _check(
      raw.mln_gesture_recognizer_set_options(
        _handle.raw,
        _writeGestureOptions(options, arena),
        nativeDiagnostic,
      ),
    );
  });

  /// Times long presses and single-tap confirmations, steps the eases of
  /// discrete deltas, ends deltas once they idle, and samples the camera for
  /// notches, at `timeMs` on the inputs' clock. Call it when the last result's
  /// `next_tick` says: on the next display frame, or at its time with a frame
  /// or a timer. A tick at any other time does no harm.
  ///
  /// See `mln_gesture_recognizer_tick` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
  GestureResult tick(double timeMs) => withNativeArena((arena) {
    final outResult = arena<raw.mln_gesture_result>();
    outResult.ref.size = sizeOf<raw.mln_gesture_result>();
    _check(
      raw.mln_gesture_recognizer_tick(
        _handle.raw,
        timeMs,
        outResult,
        nativeDiagnostic,
      ),
    );
    return _readGestureResult(outResult.ref);
  });
}

/// Issued native handle id.
extension type const _NativeGpuDevice(int raw) implements NativeHandle {}

/// Owner of one native handle.
///
/// A GPU, and the queue that render sessions on it share.
///
/// See `mln_gpu_device` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
final class GpuDeviceHandle implements Finalizable {
  GpuDeviceHandle._(_NativeGpuDevice handle)
    : _state = NativeHandleState(handle, 'GpuDeviceHandle');
  final NativeHandleState<_NativeGpuDevice> _state;
  _NativeGpuDevice get _handle => _state.handle;

  /// The native handle id.
  int get id => _state.handleId;

  /// Whether the binding has accepted a release, dispose, or discard of
  /// this handle.
  bool get isClosed => _state.isClosed;

  @override
  String toString() =>
      'GpuDeviceHandle(id=0x${id.toRadixString(16)}, closed=$isClosed)';

  /// Creates a GPU device that the library owns, for render sessions to share.
  ///
  /// The sessions on a device share its GPU and queue: one `VkDevice` and
  /// queue, one `MTLDevice` and command queue, or one OpenGL share group.
  /// `MapHandle.attach()` creates a device of its own when it gets none. Create
  /// one to share it among the sessions of many maps, or to pick the backend or
  /// the GPU. A Vulkan device enables the presentation, timeline semaphore,
  /// external memory, and external semaphore extensions that its GPU offers.
  ///
  /// See `mln_gpu_device_create` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.unsupported` when this build or platform lacks `backend`, when
  ///   the device can't render with `open_gl_client_api`, when options name a
  ///   GPU that the backend can't select (an OpenGL device takes no
  ///   `adapter_index`, `adapter_uuid`, or `adapter_luid`, only a Vulkan device
  ///   takes `adapter_uuid`, and only a Vulkan or D3D12 device `adapter_luid`),
  ///   when a device that doesn't render with Vulkan gets a `queue_lock`, or in
  ///   a browser for every backend: WebGPU makes devices asynchronously, and a
  ///   WebGL2 context needs a canvas. Attach without a device, which the
  ///   session makes itself, or wrap your WebGL2 context.
  /// - `Status.notFound` when no GPU matches `adapter_index`, `adapter_uuid`,
  ///   or `adapter_luid`.
  /// - `Status.nativeError` when the platform can't create the device.
  static GpuDeviceHandle create({GpuDeviceOptions? options}) =>
      withNativeArena((arena) {
        ensureAbiVersion();
        final outDevice = arena<Uint64>();
        final registrations = _NativeRegistrations(_CallbackRoots());
        _check(
          registrations.run(
            () => raw.mln_gpu_device_create(
              options == null
                  ? nullptr
                  : _writeGpuDeviceOptions(options, arena, registrations),
              outDevice,
              nativeDiagnostic,
            ),
          ),
        );
        return _adoptOwned(
          outDevice.value,
          () =>
              (GpuDeviceHandle._(_NativeGpuDevice(outDevice.value))
                .._state.retain(registrations)),
          (handle) {
            raw.mln_gpu_device_release(handle);
          },
        );
      });

  /// Reads what the device can do.
  ///
  /// Check `export_kinds` before you attach an exported ring, to choose between
  /// the ring and a way of your own to show the map.
  ///
  /// See `mln_gpu_device_get_capabilities` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
  GpuDeviceCapabilities getCapabilities() => withNativeArena((arena) {
    final outCapabilities = arena<raw.mln_gpu_device_capabilities>();
    outCapabilities.ref.size = sizeOf<raw.mln_gpu_device_capabilities>();
    _check(
      raw.mln_gpu_device_get_capabilities(
        _handle.raw,
        outCapabilities,
        nativeDiagnostic,
      ),
    );
    return _readGpuDeviceCapabilities(outCapabilities.ref);
  });

  /// Gets the D3D12 device and direct command queue of a D3D12 device.
  ///
  /// Use them to make the textures of a borrowed ring that sessions on the
  /// device render into, and to submit your reads of them, which the queue
  /// orders after the frames submitted before them.
  ///
  /// See `mln_gpu_device_get_d3d12_context` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.unsupported` when the device doesn't render with D3D12.
  GpuDeviceD3d12ContextResult getD3d12Context() => withNativeArena((arena) {
    final outResult = arena<raw.mln_gpu_device_d3d12_context_result>();
    outResult.ref.size = sizeOf<raw.mln_gpu_device_d3d12_context_result>();
    _check(
      raw.mln_gpu_device_get_d3d12_context(
        _handle.raw,
        outResult,
        nativeDiagnostic,
      ),
    );
    return _readGpuDeviceD3d12ContextResult(outResult.ref);
  });

  /// Gets the Vulkan instance, device, and graphics queue of a Vulkan device.
  ///
  /// Use them to make the images of a borrowed ring, or a surface, that
  /// sessions on the device render to. The sessions on the device share its
  /// graphics queue. To submit to the queue yourself, create the device with
  /// `GpuDeviceOptions.queueLock`.
  ///
  /// See `mln_gpu_device_get_vulkan_context` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.unsupported` when the device doesn't render with Vulkan.
  GpuDeviceVulkanContextResult getVulkanContext() => withNativeArena((arena) {
    final outResult = arena<raw.mln_gpu_device_vulkan_context_result>();
    outResult.ref.size = sizeOf<raw.mln_gpu_device_vulkan_context_result>();
    _check(
      raw.mln_gpu_device_get_vulkan_context(
        _handle.raw,
        outResult,
        nativeDiagnostic,
      ),
    );
    return _readGpuDeviceVulkanContextResult(outResult.ref);
  });

  /// Releases a GPU device.
  ///
  /// Render sessions on the device keep using it until they detach, or their
  /// release finishes.
  ///
  /// See `mln_gpu_device_release` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
  void release() => _state.close((handle) {
    raw.mln_gpu_device_release(handle.raw);
    return nativeStatusOk;
  });

  /// Wraps your GPU device or graphics context, so that sessions render on it.
  ///
  /// For Vulkan, sessions render into your images, present to your surfaces,
  /// and submit to your queue, under your queue lock when you give one;
  /// sessions of several devices that wrap one queue never submit to it at
  /// once. For Metal and D3D12, sessions render into your textures and submit
  /// to your queue. For WGL and EGL, each session makes a context of its own
  /// that shares objects with yours, so that it can render into your textures
  /// and present to your surfaces. WebGL has no share groups: its sessions
  /// render in your context into a borrowed ring of your `WebGLTexture`s, or
  /// present to a web canvas target whose canvas is the context's own, and take
  /// turns in the context; the library resets the context's state that it
  /// tracks at the start of each frame, and leaves it undefined after.
  ///
  /// See `mln_gpu_device_wrap` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.unsupported` when this build or platform lacks the descriptor's
  ///   backend or OpenGL context provider, when a D3D12 device runs no shader
  ///   model 6.0, when its `command_queue` isn't a direct queue of `device`,
  ///   when the library can't load DXC (`dxcompiler.dll`) to compile D3D12
  ///   shaders, or for `GpuDeviceDescriptorWebGpu` in every build (the
  ///   library's WebGPU can't wrap a `GPUDevice` yet:
  ///   https://github.com/maplibre/mln-rs/issues/263).
  /// - `Status.invalidArgument` when a D3D12 `device` or `command_queue` isn't
  ///   of its interface.
  /// - `Status.nativeError` when the library can't load a Vulkan device's
  ///   functions or when the platform rejects an OpenGL context.
  static GpuDeviceHandle wrap(GpuDeviceDescriptor descriptor) =>
      withNativeArena((arena) {
        ensureAbiVersion();
        final outDevice = arena<Uint64>();
        final registrations = _NativeRegistrations(_CallbackRoots());
        _check(
          registrations.run(
            () => raw.mln_gpu_device_wrap(
              _writeGpuDeviceDescriptor(descriptor, arena, registrations),
              outDevice,
              nativeDiagnostic,
            ),
          ),
        );
        return _adoptOwned(
          outDevice.value,
          () =>
              (GpuDeviceHandle._(_NativeGpuDevice(outDevice.value))
                .._state.retain(registrations)),
          (handle) {
            raw.mln_gpu_device_release(handle);
          },
        );
      });
}

extension type MapHandleDiscarding._(MapHandle _owner) {
  _NativeMap get _handle => _owner._handle;
  _CallbackRoots get _callbackRoots => _owner._callbackRoots;
  void addGeoJsonSource(
    String sourceId, {
    GeoJsonSourceOptions? options,
    String? attribution,
  }) => _discard(
    (arena, completion) => raw.mln_map_add_geo_json_source(
      _handle.raw,
      nativeStringView(sourceId, arena).value,
      options == null ? nullptr : _writeGeoJsonSourceOptions(options, arena),
      attribution == null
          ? arena<raw.mln_buffer_view>().ref
          : nativeStringView(attribution, arena).value,
      completion,
      nativeDiagnostic,
    ),
  );
  void addImageSourceImage(
    String sourceId,
    List<LatLng> coordinates,
    PremultipliedRgba8Image image,
  ) => _discard((arena, completion) {
    final nativecoordinates = arena<raw.mln_lat_lng>(
      coordinates.isEmpty ? 1 : coordinates.length,
    );
    for (var index = 0; index < coordinates.length; index++) {
      _writeLatLng(coordinates[index], arena, into: nativecoordinates + index);
    }
    return raw.mln_map_add_image_source_image(
      _handle.raw,
      nativeStringView(sourceId, arena).value,
      nativecoordinates,
      coordinates.length,
      _writePremultipliedRgba8Image(image, arena),
      completion,
      nativeDiagnostic,
    );
  });
  void addStyleLayerJson(Object? layerJson, {String? beforeLayerId}) =>
      _discard(
        (arena, completion) => raw.mln_map_add_style_layer_json(
          _handle.raw,
          _nativeJsonView(layerJson, arena),
          beforeLayerId == null
              ? arena<raw.mln_buffer_view>().ref
              : nativeStringView(beforeLayerId, arena).value,
          completion,
          nativeDiagnostic,
        ),
      );
  void addStyleSourceJson(String sourceId, Object? sourceJson) => _discard(
    (arena, completion) => raw.mln_map_add_style_source_json(
      _handle.raw,
      nativeStringView(sourceId, arena).value,
      _nativeJsonView(sourceJson, arena),
      completion,
      nativeDiagnostic,
    ),
  );
  void applyCameraDelta(CameraDelta delta) => _discard((arena, completion) {
    final registrations = _NativeRegistrations(_callbackRoots);
    return registrations.run(
      () => raw.mln_map_apply_camera_delta(
        _handle.raw,
        _writeCameraDelta(delta, arena, registrations),
        completion,
        nativeDiagnostic,
      ),
    );
  });
  void beginCommandGroup() => _discard(
    (arena, completion) => raw.mln_map_begin_command_group(
      _handle.raw,
      completion,
      nativeDiagnostic,
    ),
  );
  void cancelCameraTransitions() => _discard(
    (arena, completion) => raw.mln_map_cancel_camera_transitions(
      _handle.raw,
      completion,
      nativeDiagnostic,
    ),
  );
  void cancelCameraTransitionsWithId(int transitionId) => _discard(
    (arena, completion) => raw.mln_map_cancel_camera_transitions_with_id(
      _handle.raw,
      transitionId,
      completion,
      nativeDiagnostic,
    ),
  );
  void clearSourceTiles(String sourceId) => _discard(
    (arena, completion) => raw.mln_map_clear_source_tiles(
      _handle.raw,
      nativeStringView(sourceId, arena).value,
      completion,
      nativeDiagnostic,
    ),
  );
  void dumpDebugLogs() => _discard(
    (arena, completion) =>
        raw.mln_map_dump_debug_logs(_handle.raw, completion, nativeDiagnostic),
  );
  void endCommandGroup() => _discard(
    (arena, completion) => raw.mln_map_end_command_group(
      _handle.raw,
      completion,
      nativeDiagnostic,
    ),
  );
  void fitCameraToGeometry(Object? geometry, CameraFitUpdate update) =>
      _discard((arena, completion) {
        final registrations = _NativeRegistrations(_callbackRoots);
        return registrations.run(
          () => raw.mln_map_fit_camera_to_geometry(
            _handle.raw,
            _nativeJsonView(geometry, arena),
            _writeCameraFitUpdate(update, arena, registrations),
            completion,
            nativeDiagnostic,
          ),
        );
      });
  void fitCameraToLatLngBounds(LatLngBounds bounds, CameraFitUpdate update) =>
      _discard((arena, completion) {
        final registrations = _NativeRegistrations(_callbackRoots);
        return registrations.run(
          () => raw.mln_map_fit_camera_to_lat_lng_bounds(
            _handle.raw,
            _writeLatLngBounds(bounds, arena).ref,
            _writeCameraFitUpdate(update, arena, registrations),
            completion,
            nativeDiagnostic,
          ),
        );
      });
  void fitCameraToLatLngs(List<LatLng> coordinates, CameraFitUpdate update) =>
      _discard((arena, completion) {
        final nativecoordinates = arena<raw.mln_lat_lng>(
          coordinates.isEmpty ? 1 : coordinates.length,
        );
        for (var index = 0; index < coordinates.length; index++) {
          _writeLatLng(
            coordinates[index],
            arena,
            into: nativecoordinates + index,
          );
        }
        final registrations = _NativeRegistrations(_callbackRoots);
        return registrations.run(
          () => raw.mln_map_fit_camera_to_lat_lngs(
            _handle.raw,
            nativecoordinates,
            coordinates.length,
            _writeCameraFitUpdate(update, arena, registrations),
            completion,
            nativeDiagnostic,
          ),
        );
      });
  void invalidateExpressionFunctions(List<String> functionNames) =>
      _discard((arena, completion) {
        final nativefunctionNames = arena<raw.mln_buffer_view>(
          functionNames.isEmpty ? 1 : functionNames.length,
        );
        for (var index = 0; index < functionNames.length; index++) {
          nativefunctionNames[index] = nativeStringView(
            functionNames[index],
            arena,
          ).value;
        }
        return raw.mln_map_invalidate_expression_functions(
          _handle.raw,
          nativefunctionNames,
          functionNames.length,
          completion,
          nativeDiagnostic,
        );
      });
  void invalidateSourceRegion(String sourceId, LatLngBounds bounds) => _discard(
    (arena, completion) => raw.mln_map_invalidate_source_region(
      _handle.raw,
      nativeStringView(sourceId, arena).value,
      _writeLatLngBounds(bounds, arena).ref,
      completion,
      nativeDiagnostic,
    ),
  );
  void invalidateSourceTile(String sourceId, CanonicalTileId tileId) =>
      _discard(
        (arena, completion) => raw.mln_map_invalidate_source_tile(
          _handle.raw,
          nativeStringView(sourceId, arena).value,
          _writeCanonicalTileId(tileId, arena).ref,
          completion,
          nativeDiagnostic,
        ),
      );
  void moveStyleLayer(String layerId, {String? beforeLayerId}) => _discard(
    (arena, completion) => raw.mln_map_move_style_layer(
      _handle.raw,
      nativeStringView(layerId, arena).value,
      beforeLayerId == null
          ? arena<raw.mln_buffer_view>().ref
          : nativeStringView(beforeLayerId, arena).value,
      completion,
      nativeDiagnostic,
    ),
  );
  void removeFeatureState(FeatureStateSelector selector) => _discard(
    (arena, completion) => raw.mln_map_remove_feature_state(
      _handle.raw,
      _writeFeatureStateSelector(selector, arena),
      completion,
      nativeDiagnostic,
    ),
  );
  void removeStyleImage(String imageId) => _discard(
    (arena, completion) => raw.mln_map_remove_style_image(
      _handle.raw,
      nativeStringView(imageId, arena).value,
      completion,
      nativeDiagnostic,
    ),
  );
  void removeStyleLayer(String layerId) => _discard(
    (arena, completion) => raw.mln_map_remove_style_layer(
      _handle.raw,
      nativeStringView(layerId, arena).value,
      completion,
      nativeDiagnostic,
    ),
  );
  void removeStyleSource(String sourceId) => _discard(
    (arena, completion) => raw.mln_map_remove_style_source(
      _handle.raw,
      nativeStringView(sourceId, arena).value,
      completion,
      nativeDiagnostic,
    ),
  );
  void requestRepaint() => _discard(
    (arena, completion) =>
        raw.mln_map_request_repaint(_handle.raw, completion, nativeDiagnostic),
  );
  void resize(LogicalExtent extent) => _discard(
    (arena, completion) => raw.mln_map_resize(
      _handle.raw,
      _writeLogicalExtent(extent, arena).ref,
      completion,
      nativeDiagnostic,
    ),
  );
  void setBounds(BoundOptions options) => _discard(
    (arena, completion) => raw.mln_map_set_bounds(
      _handle.raw,
      _writeBoundOptions(options, arena),
      completion,
      nativeDiagnostic,
    ),
  );
  void setEventMask(RuntimeEventFlag mask) => _discard(
    (arena, completion) => raw.mln_map_set_event_mask(
      _handle.raw,
      mask.rawValue,
      completion,
      nativeDiagnostic,
    ),
  );
  void setFeatureState(FeatureStateSelector selector, Object? state) =>
      _discard(
        (arena, completion) => raw.mln_map_set_feature_state(
          _handle.raw,
          _writeFeatureStateSelector(selector, arena),
          _nativeJsonView(state, arena),
          completion,
          nativeDiagnostic,
        ),
      );
  void setFreeCameraOptions(FreeCameraOptions options) => _discard(
    (arena, completion) => raw.mln_map_set_free_camera_options(
      _handle.raw,
      _writeFreeCameraOptions(options, arena),
      completion,
      nativeDiagnostic,
    ),
  );
  void setGeoJsonSourceData(String sourceId, Object? data) => _discard(
    (arena, completion) => raw.mln_map_set_geo_json_source_data(
      _handle.raw,
      nativeStringView(sourceId, arena).value,
      _nativeJsonView(data, arena),
      completion,
      nativeDiagnostic,
    ),
  );
  void setGeoJsonSourceSynchronousTiling(String sourceId, bool enabled) =>
      _discard(
        (arena, completion) =>
            raw.mln_map_set_geo_json_source_synchronous_tiling(
              _handle.raw,
              nativeStringView(sourceId, arena).value,
              enabled,
              completion,
              nativeDiagnostic,
            ),
      );
  void setGeoJsonSourceUrl(String sourceId, String url) => _discard(
    (arena, completion) => raw.mln_map_set_geo_json_source_url(
      _handle.raw,
      nativeStringView(sourceId, arena).value,
      nativeStringView(url, arena).value,
      completion,
      nativeDiagnostic,
    ),
  );
  void setGlobalStateProperty(String propertyName, Object? value) => _discard(
    (arena, completion) => raw.mln_map_set_global_state_property(
      _handle.raw,
      nativeStringView(propertyName, arena).value,
      _nativeJsonView(value, arena),
      completion,
      nativeDiagnostic,
    ),
  );
  void setImageSourceCoordinates(String sourceId, List<LatLng> coordinates) =>
      _discard((arena, completion) {
        final nativecoordinates = arena<raw.mln_lat_lng>(
          coordinates.isEmpty ? 1 : coordinates.length,
        );
        for (var index = 0; index < coordinates.length; index++) {
          _writeLatLng(
            coordinates[index],
            arena,
            into: nativecoordinates + index,
          );
        }
        return raw.mln_map_set_image_source_coordinates(
          _handle.raw,
          nativeStringView(sourceId, arena).value,
          nativecoordinates,
          coordinates.length,
          completion,
          nativeDiagnostic,
        );
      });
  void setImageSourceImage(String sourceId, PremultipliedRgba8Image image) =>
      _discard(
        (arena, completion) => raw.mln_map_set_image_source_image(
          _handle.raw,
          nativeStringView(sourceId, arena).value,
          _writePremultipliedRgba8Image(image, arena),
          completion,
          nativeDiagnostic,
        ),
      );
  void setImageSourceUrl(String sourceId, String url) => _discard(
    (arena, completion) => raw.mln_map_set_image_source_url(
      _handle.raw,
      nativeStringView(sourceId, arena).value,
      nativeStringView(url, arena).value,
      completion,
      nativeDiagnostic,
    ),
  );
  void setProjectionMode(ProjectionModeOptions options) => _discard(
    (arena, completion) => raw.mln_map_set_projection_mode(
      _handle.raw,
      _writeProjectionModeOptions(options, arena),
      completion,
      nativeDiagnostic,
    ),
  );
  void setStyleImage(
    String imageId,
    PremultipliedRgba8Image image, {
    StyleImageOptions? options,
  }) => _discard(
    (arena, completion) => raw.mln_map_set_style_image(
      _handle.raw,
      nativeStringView(imageId, arena).value,
      _writePremultipliedRgba8Image(image, arena),
      options == null ? nullptr : _writeStyleImageOptions(options, arena),
      completion,
      nativeDiagnostic,
    ),
  );
  void setStyleJson(Object? json) => _discard(
    (arena, completion) => raw.mln_map_set_style_json(
      _handle.raw,
      _nativeJsonView(json, arena),
      completion,
      nativeDiagnostic,
    ),
  );
  void setStyleLayerProperty(
    String layerId,
    String propertyName,
    Object? value,
  ) => _discard(
    (arena, completion) => raw.mln_map_set_style_layer_property(
      _handle.raw,
      nativeStringView(layerId, arena).value,
      nativeStringView(propertyName, arena).value,
      _nativeJsonView(value, arena),
      completion,
      nativeDiagnostic,
    ),
  );
  void setStyleRootProperty(String propertyName, Object? value) => _discard(
    (arena, completion) => raw.mln_map_set_style_root_property(
      _handle.raw,
      nativeStringView(propertyName, arena).value,
      _nativeJsonView(value, arena),
      completion,
      nativeDiagnostic,
    ),
  );
  void setStyleSourceVolatile(String sourceId, bool isVolatile) => _discard(
    (arena, completion) => raw.mln_map_set_style_source_volatile(
      _handle.raw,
      nativeStringView(sourceId, arena).value,
      isVolatile,
      completion,
      nativeDiagnostic,
    ),
  );
  void setStyleTransitionOptions(StyleTransitionOptions options) => _discard(
    (arena, completion) => raw.mln_map_set_style_transition_options(
      _handle.raw,
      _writeStyleTransitionOptions(options, arena),
      completion,
      nativeDiagnostic,
    ),
  );
  void setStyleUrl(String url) => _discard(
    (arena, completion) => raw.mln_map_set_style_url(
      _handle.raw,
      nativeStringView(url, arena).value,
      completion,
      nativeDiagnostic,
    ),
  );
  void setTileOptions(MapTileOptions options) => _discard(
    (arena, completion) => raw.mln_map_set_tile_options(
      _handle.raw,
      _writeMapTileOptions(options, arena),
      completion,
      nativeDiagnostic,
    ),
  );
  void setViewportOptions(MapViewportOptions options) => _discard(
    (arena, completion) => raw.mln_map_set_viewport_options(
      _handle.raw,
      _writeMapViewportOptions(options, arena),
      completion,
      nativeDiagnostic,
    ),
  );
  void updateCamera(CameraUpdate update) => _discard((arena, completion) {
    final registrations = _NativeRegistrations(_callbackRoots);
    return registrations.run(
      () => raw.mln_map_update_camera(
        _handle.raw,
        _writeCameraUpdate(update, arena, registrations),
        completion,
        nativeDiagnostic,
      ),
    );
  });
}

/// Issued native handle id.
extension type const _NativeMap(int raw) implements NativeHandle {}

/// Owner of one native handle.
///
/// A map, with its style and camera.
///
/// See `mln_map` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
final class MapHandle implements Finalizable, _CallbackRootOwner {
  MapHandle._(RuntimeHandle parent, _NativeMap handle, this.ready)
    : _state = NativeHandleState(handle, 'MapHandle')..retain(parent);
  // Roots this owner's callback registrations for as long as it lives.
  @override
  final _callbackRoots = _CallbackRoots();
  final NativeHandleState<_NativeMap> _state;
  _NativeMap get _handle => _state.handle;
  MapHandleDiscarding get discarding => MapHandleDiscarding._(this);

  /// Completes once the map is ready, and fails with a [MaplibreException] when
  /// it fails to become ready. Asynchronous calls on the map before then wait
  /// for it. A failure that nothing awaits isn't reported to the zone.
  final Future<void> ready;

  /// The native handle id, which runtime events report as their source.
  ///
  /// It stays readable after release, so events drained later still match
  /// this handle.
  int get id => _state.handleId;

  /// Whether the binding has accepted a release, dispose, or discard of
  /// this handle.
  bool get isClosed => _state.isClosed;

  @override
  String toString() =>
      'MapHandle(id=0x${id.toRadixString(16)}, closed=$isClosed)';

  /// Creates a gesture recognizer that moves `map`'s camera.
  ///
  /// Its moves go to the map as camera commands, which apply asynchronously,
  /// and the map's snapshot and camera events report them as gestures. After
  /// the map is released, its moves do nothing. `options` may be null for every
  /// default.
  ///
  /// See `mln_gesture_recognizer_create` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidArgument` when an option is out of range.
  GestureRecognizerHandle gestureRecognizerCreate({GestureOptions? options}) =>
      withNativeArena((arena) {
        final outRecognizer = arena<Uint64>();
        _check(
          raw.mln_gesture_recognizer_create(
            _handle.raw,
            options == null ? nullptr : _writeGestureOptions(options, arena),
            outRecognizer,
            nativeDiagnostic,
          ),
        );
        return _adoptOwned(
          outRecognizer.value,
          () => GestureRecognizerHandle._(
            _NativeGestureRecognizer(outRecognizer.value),
          ),
          (handle) {
            raw.mln_gesture_recognizer_release(handle);
          },
        );
      });

  /// Adds a GeoJSON source with no data.
  ///
  /// Give it data with `MapHandle.setGeoJsonSourceData()` or
  /// `MapHandle.setGeoJsonSourceUrl()`. Its options stay fixed for as long as
  /// the style holds it.
  ///
  /// `attribution` is the source's
  /// \[attribution\](https://maplibre.org/maplibre-style-spec/sources/#attribution),
  /// or empty for none.
  ///
  /// See `mln_map_add_geo_json_source` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidArgument` when an option in `options` is out of range.
  /// - `Status.alreadyExists` when the style already has a source named
  ///   `sourceId`.
  /// - `Status.invalidState` while the style isn't loaded, as
  ///   `MapHandle.setStyleUrl()` describes.
  Future<CommandCompletion> addGeoJsonSource(
    String sourceId, {
    GeoJsonSourceOptions? options,
    String? attribution,
  }) => _command(
    (arena, completion) => raw.mln_map_add_geo_json_source(
      _handle.raw,
      nativeStringView(sourceId, arena).value,
      options == null ? nullptr : _writeGeoJsonSourceOptions(options, arena),
      attribution == null
          ? arena<raw.mln_buffer_view>().ref
          : nativeStringView(attribution, arena).value,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Adds an image source that shows `image`.
  ///
  /// `coordinates` are the image's four corners, clockwise from the top left.
  ///
  /// See `mln_map_add_image_source_image` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.alreadyExists` when the style already has a source named
  ///   `sourceId`.
  /// - `Status.invalidState` while the style isn't loaded, as
  ///   `MapHandle.setStyleUrl()` describes.
  Future<CommandCompletion> addImageSourceImage(
    String sourceId,
    List<LatLng> coordinates,
    PremultipliedRgba8Image image,
  ) => _command((arena, completion) {
    final nativecoordinates = arena<raw.mln_lat_lng>(
      coordinates.isEmpty ? 1 : coordinates.length,
    );
    for (var index = 0; index < coordinates.length; index++) {
      _writeLatLng(coordinates[index], arena, into: nativecoordinates + index);
    }
    return raw.mln_map_add_image_source_image(
      _handle.raw,
      nativeStringView(sourceId, arena).value,
      nativecoordinates,
      coordinates.length,
      _writePremultipliedRgba8Image(image, arena),
      completion,
      nativeDiagnostic,
    );
  });

  /// Adds a layer to the map's style.
  ///
  /// `layerJson` is a
  /// \[layer\](https://maplibre.org/maplibre-style-spec/layers/) object. The
  /// layer goes below the layer named `beforeLayerId`, or above every layer
  /// when `beforeLayerId` is empty.
  ///
  /// See `mln_map_add_style_layer_json` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.notFound` when the style has no layer named `beforeLayerId`, or
  ///   no source with the ID that the layer uses.
  /// - `Status.alreadyExists` when the style already has a layer with the new
  ///   layer's ID.
  /// - `Status.invalidState` while the style isn't loaded, as
  ///   `MapHandle.setStyleUrl()` describes.
  Future<CommandCompletion> addStyleLayerJson(
    Object? layerJson, {
    String? beforeLayerId,
  }) => _command(
    (arena, completion) => raw.mln_map_add_style_layer_json(
      _handle.raw,
      _nativeJsonView(layerJson, arena),
      beforeLayerId == null
          ? arena<raw.mln_buffer_view>().ref
          : nativeStringView(beforeLayerId, arena).value,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Adds a source to the map's style.
  ///
  /// `sourceJson` is a
  /// \[source\](https://maplibre.org/maplibre-style-spec/sources/) object.
  ///
  /// See `mln_map_add_style_source_json` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.alreadyExists` when the style already has a source named
  ///   `sourceId`.
  /// - `Status.invalidState` while the style isn't loaded, as
  ///   `MapHandle.setStyleUrl()` describes.
  Future<CommandCompletion> addStyleSourceJson(
    String sourceId,
    Object? sourceJson,
  ) => _command(
    (arena, completion) => raw.mln_map_add_style_source_json(
      _handle.raw,
      nativeStringView(sourceId, arena).value,
      _nativeJsonView(sourceJson, arena),
      completion,
      nativeDiagnostic,
    ),
  );

  /// Moves the camera relative to where it is.
  ///
  /// `delta` can pan the map's content by an offset on the screen, scale the
  /// zoom, and add to the bearing and pitch. An anchor keeps one screen point
  /// in place while the scale, bearing, or pitch changes. An anchor needs one
  /// of those changes, and combines with an offset only when the delta has no
  /// animation. The function finishes when the map applies the delta, before an
  /// animation ends.
  ///
  /// A delta that replaces an animated one starts from where that animation
  /// left the camera, so the rest of the replaced change never happens. To
  /// reach an exact camera, use `MapHandle.updateCamera()`.
  ///
  /// See `mln_map_apply_camera_delta` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
  Future<CommandCompletion> applyCameraDelta(CameraDelta delta) =>
      _command((arena, completion) {
        final registrations = _NativeRegistrations(_callbackRoots);
        return registrations.run(
          () => raw.mln_map_apply_camera_delta(
            _handle.raw,
            _writeCameraDelta(delta, arena, registrations),
            completion,
            nativeDiagnostic,
          ),
        );
      });

  /// Attaches a render session that renders the map into `target`.
  ///
  /// The session renders on `device`. When `device` is null, the session
  /// creates a device with the default options, and releases it when the
  /// session ends.
  ///
  /// See `mln_map_attach` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__session_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidArgument` when a borrowed ring has depth textures, but
  ///   not one for each of its textures.
  /// - `Status.invalidState` when the map already has a render session, or a
  ///   window is minimized or has no client area.
  /// - `Status.unsupported` when the device's
  ///   `GpuDeviceCapabilities.targetKinds` lacks the target's kind, or, for a
  ///   null `device`, when no backend of this build renders to it, when
  ///   `options` sets `keep_depth` for a target other than an exported ring, or
  ///   when a borrowed ring's depth format isn't one of the device's
  ///   `GpuDeviceCapabilities.depthStencilFormats`.
  /// - `Status.invalidState` when a window was minimized or had no client area
  ///   when the attach ran.
  /// - `Status.unsupported` when the GPU or the graphics driver can't present
  ///   to the window.
  /// - `Status.nativeError` when `device` is null and the platform can't create
  ///   a device, or when the library can't create its graphics context or
  ///   present to the window.
  RenderSessionHandle attach(
    RenderTarget target,
    RenderSessionAttachOptions options, {
    GpuDeviceHandle? device,
  }) {
    final registrations = _NativeRegistrations(_CallbackRoots());
    return _attach(
      (arena, completion, outSession) => registrations.run(
        () => raw.mln_map_attach(
          _handle.raw,
          _writeRenderTarget(target, arena),
          (device?._handle.raw ?? 0),
          _writeRenderSessionAttachOptions(options, arena, registrations),
          outSession,
          completion,
          nativeDiagnostic,
        ),
      ),
      (handle, ready) => _adoptOwned(
        handle,
        () =>
            (RenderSessionHandle._(this, _NativeRenderSession(handle), ready)
              .._state.retain(registrations)),
        (handle) {
          _check(raw.mln_render_session_dispose(handle, nativeDiagnostic));
        },
      ),
    );
  }

  /// Holds back the map's changes from rendering until
  /// `MapHandle.endCommandGroup()`, so they show in the same frame.
  ///
  /// Groups nest, and the changes render when the outermost group ends.
  ///
  /// See `mln_map_begin_command_group` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
  Future<CommandCompletion> beginCommandGroup() => _command(
    (arena, completion) => raw.mln_map_begin_command_group(
      _handle.raw,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Computes a camera that fits a GeoJSON geometry in the map's view.
  ///
  /// `geometry` is a GeoJSON geometry object with at least one coordinate, not
  /// a feature. The camera is as `MapHandle.cameraForLatLngBounds()` describes.
  ///
  /// See `mln_map_camera_for_geometry` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidArgument` when the padding and margin leave no room for
  ///   the area.
  Future<CameraOptions> cameraForGeometry(
    Object? geometry, {
    CameraFitOptions? fitOptions,
  }) => _query(
    _resultCameraOptions,
    (arena, completion) => raw.mln_map_camera_for_geometry(
      _handle.raw,
      _nativeJsonView(geometry, arena),
      fitOptions == null ? nullptr : _writeCameraFitOptions(fitOptions, arena),
      completion,
      nativeDiagnostic,
    ),
  );

  /// Computes a camera that fits `bounds` in the map's view.
  ///
  /// The camera sets the center, zoom, padding, bearing, and pitch, so moving
  /// to it shows the view that it fits. Its zoom stays within the map's zoom
  /// limits.
  ///
  /// See `mln_map_camera_for_lat_lng_bounds` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidArgument` when the padding and margin leave no room for
  ///   the area.
  Future<CameraOptions> cameraForLatLngBounds(
    LatLngBounds bounds, {
    CameraFitOptions? fitOptions,
  }) => _query(
    _resultCameraOptions,
    (arena, completion) => raw.mln_map_camera_for_lat_lng_bounds(
      _handle.raw,
      _writeLatLngBounds(bounds, arena).ref,
      fitOptions == null ? nullptr : _writeCameraFitOptions(fitOptions, arena),
      completion,
      nativeDiagnostic,
    ),
  );

  /// Computes a camera that fits `coordinates` in the map's view.
  ///
  /// `coordinates` must not be empty. The camera is as
  /// `MapHandle.cameraForLatLngBounds()` describes.
  ///
  /// See `mln_map_camera_for_lat_lngs` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidArgument` when the padding and margin leave no room for
  ///   the area.
  Future<CameraOptions> cameraForLatLngs(
    List<LatLng> coordinates, {
    CameraFitOptions? fitOptions,
  }) => _query(_resultCameraOptions, (arena, completion) {
    final nativecoordinates = arena<raw.mln_lat_lng>(
      coordinates.isEmpty ? 1 : coordinates.length,
    );
    for (var index = 0; index < coordinates.length; index++) {
      _writeLatLng(coordinates[index], arena, into: nativecoordinates + index);
    }
    return raw.mln_map_camera_for_lat_lngs(
      _handle.raw,
      nativecoordinates,
      coordinates.length,
      fitOptions == null ? nullptr : _writeCameraFitOptions(fitOptions, arena),
      completion,
      nativeDiagnostic,
    );
  });

  /// Stops every running camera animation where it is.
  ///
  /// The end handler of each stopped animation reports
  /// `CameraTransitionOutcome.cancelled`.
  ///
  /// See `mln_map_cancel_camera_transitions` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
  Future<CommandCompletion> cancelCameraTransitions() => _command(
    (arena, completion) => raw.mln_map_cancel_camera_transitions(
      _handle.raw,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Stops the running camera animations whose animation options set
  /// `transitionId`.
  ///
  /// Other animations keep running. The end handler of each stopped animation
  /// reports `CameraTransitionOutcome.cancelled`.
  ///
  /// See `mln_map_cancel_camera_transitions_with_id` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
  Future<CommandCompletion> cancelCameraTransitionsWithId(int transitionId) =>
      _command(
        (arena, completion) => raw.mln_map_cancel_camera_transitions_with_id(
          _handle.raw,
          transitionId,
          completion,
          nativeDiagnostic,
        ),
      );

  /// Clears all live and cached tiles of a plugin source so they load anew.
  ///
  /// See `mln_map_clear_source_tiles` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.notFound` when the style has no source named `sourceId`.
  /// - `Status.invalidArgument` when the source named `sourceId` is not a
  ///   plugin source.
  Future<CommandCompletion> clearSourceTiles(String sourceId) => _command(
    (arena, completion) => raw.mln_map_clear_source_tiles(
      _handle.raw,
      nativeStringView(sourceId, arena).value,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Releases the map in any state, and finishes in the background.
  ///
  /// Use it from destructors and finalizers. Otherwise, use
  /// `MapHandle.release()`. A map that was released or disposed already is left
  /// as it is.
  ///
  /// See `mln_map_dispose` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
  void dispose() => _state.close(
    (handle) => raw.mln_map_dispose(handle.raw, nativeDiagnostic),
  );

  /// Logs debugging information about the map's style and sources.
  ///
  /// See `mln_map_dump_debug_logs` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
  Future<CommandCompletion> dumpDebugLogs() => _command(
    (arena, completion) =>
        raw.mln_map_dump_debug_logs(_handle.raw, completion, nativeDiagnostic),
  );

  /// Ends the group that `MapHandle.beginCommandGroup()` began.
  ///
  /// See `mln_map_end_command_group` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
  Future<CommandCompletion> endCommandGroup() => _command(
    (arena, completion) => raw.mln_map_end_command_group(
      _handle.raw,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Moves the camera to fit a GeoJSON geometry in the map's view, at once or
  /// with an animation.
  ///
  /// `geometry` is a GeoJSON geometry object with at least one coordinate, not
  /// a feature. The camera is the one that `MapHandle.cameraForGeometry()`
  /// computes after the commands sent before this one apply. The function
  /// finishes when the map applies the change, before an animation ends.
  ///
  /// See `mln_map_fit_camera_to_geometry` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidArgument` when the padding and margin leave no room for
  ///   the area. The camera doesn't move.
  Future<CommandCompletion> fitCameraToGeometry(
    Object? geometry,
    CameraFitUpdate update,
  ) => _command((arena, completion) {
    final registrations = _NativeRegistrations(_callbackRoots);
    return registrations.run(
      () => raw.mln_map_fit_camera_to_geometry(
        _handle.raw,
        _nativeJsonView(geometry, arena),
        _writeCameraFitUpdate(update, arena, registrations),
        completion,
        nativeDiagnostic,
      ),
    );
  });

  /// Moves the camera to fit `bounds` in the map's view, at once or with an
  /// animation.
  ///
  /// The camera is the one that `MapHandle.cameraForLatLngBounds()` computes
  /// after the commands sent before this one apply. The function finishes when
  /// the map applies the change, before an animation ends.
  ///
  /// See `mln_map_fit_camera_to_lat_lng_bounds` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidArgument` when the padding and margin leave no room for
  ///   the area. The camera doesn't move.
  Future<CommandCompletion> fitCameraToLatLngBounds(
    LatLngBounds bounds,
    CameraFitUpdate update,
  ) => _command((arena, completion) {
    final registrations = _NativeRegistrations(_callbackRoots);
    return registrations.run(
      () => raw.mln_map_fit_camera_to_lat_lng_bounds(
        _handle.raw,
        _writeLatLngBounds(bounds, arena).ref,
        _writeCameraFitUpdate(update, arena, registrations),
        completion,
        nativeDiagnostic,
      ),
    );
  });

  /// Moves the camera to fit `coordinates` in the map's view, at once or with
  /// an animation.
  ///
  /// `coordinates` must not be empty. The camera is the one that
  /// `MapHandle.cameraForLatLngs()` computes after the commands sent before
  /// this one apply. The function finishes when the map applies the change,
  /// before an animation ends.
  ///
  /// See `mln_map_fit_camera_to_lat_lngs` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidArgument` when the padding and margin leave no room for
  ///   the area. The camera doesn't move.
  Future<CommandCompletion> fitCameraToLatLngs(
    List<LatLng> coordinates,
    CameraFitUpdate update,
  ) => _command((arena, completion) {
    final nativecoordinates = arena<raw.mln_lat_lng>(
      coordinates.isEmpty ? 1 : coordinates.length,
    );
    for (var index = 0; index < coordinates.length; index++) {
      _writeLatLng(coordinates[index], arena, into: nativecoordinates + index);
    }
    final registrations = _NativeRegistrations(_callbackRoots);
    return registrations.run(
      () => raw.mln_map_fit_camera_to_lat_lngs(
        _handle.raw,
        nativecoordinates,
        coordinates.length,
        _writeCameraFitUpdate(update, arena, registrations),
        completion,
        nativeDiagnostic,
      ),
    );
  });

  /// Reads the map's camera.
  ///
  /// The query reads the camera after the map applies the commands sent before
  /// it.
  ///
  /// See `mln_map_get_camera` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
  Future<CameraQueryResult> getCamera() => _query(
    _resultCameraQueryResult,
    (arena, completion) =>
        raw.mln_map_get_camera(_handle.raw, completion, nativeDiagnostic),
  );

  /// Reads the state of a feature, as a JSON object.
  ///
  /// The object is empty when the feature has no state, including after its
  /// source leaves the style or a style loads, as `MapHandle.setFeatureState()`
  /// describes.
  ///
  /// See `mln_map_get_feature_state` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
  Future<Object?> getFeatureState(FeatureStateSelector selector) => _query(
    _resultObjectOrNull,
    (arena, completion) => raw.mln_map_get_feature_state(
      _handle.raw,
      _writeFeatureStateSelector(selector, arena),
      completion,
      nativeDiagnostic,
    ),
  );

  /// Reads the global state of the map's style as a JSON object.
  ///
  /// See `mln_map_get_global_state` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
  Future<Object?> getGlobalState() => _query(
    _resultObjectOrNull,
    (arena, completion) =>
        raw.mln_map_get_global_state(_handle.raw, completion, nativeDiagnostic),
  );

  /// Reads the corners of an image source's image, clockwise from the top left.
  ///
  /// See `mln_map_get_image_source_coordinates` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.notFound` when the style has no source named `sourceId`.
  /// - `Status.invalidArgument` when the source named `sourceId` isn't an image
  ///   source.
  Future<List<LatLng>> getImageSourceCoordinates(String sourceId) => _queryList(
    _resultLatLng,
    (arena, completion) => raw.mln_map_get_image_source_coordinates(
      _handle.raw,
      nativeStringView(sourceId, arena).value,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Reads the JSON of the style that the map loaded.
  ///
  /// The JSON doesn't include the changes made to the style since it loaded.
  ///
  /// See `mln_map_get_loaded_style_json` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
  Future<Object?> getLoadedStyleJson() => _query(
    _resultObjectOrNull,
    (arena, completion) => raw.mln_map_get_loaded_style_json(
      _handle.raw,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Copies the map's state.
  ///
  /// The copy doesn't wait for pending commands. To read the camera after they
  /// apply, use `MapHandle.getCamera()`.
  ///
  /// See `mln_map_get_snapshot` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidState` until `RuntimeHandle.createMap()` completes with
  ///   `Status.ok`.
  MapSnapshot getSnapshot() => withNativeArena((arena) {
    final outSnapshot = arena<raw.mln_map_snapshot>();
    outSnapshot.ref.size = sizeOf<raw.mln_map_snapshot>();
    _check(
      raw.mln_map_get_snapshot(_handle.raw, outSnapshot, nativeDiagnostic),
    );
    return _readMapSnapshot(outSnapshot.ref);
  });

  /// Reads an image of the map's style.
  ///
  /// Completes with no value when the style has no image named `imageId`.
  ///
  /// See `mln_map_get_style_image` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
  Future<StyleImageInfo?> getStyleImage(String imageId) => _queryOptional(
    _resultStyleImageInfo,
    (arena, completion) => raw.mln_map_get_style_image(
      _handle.raw,
      nativeStringView(imageId, arena).value,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Reads a layer of the map's style.
  ///
  /// Completes with no value when the style has no layer named `layerId`.
  ///
  /// See `mln_map_get_style_layer` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
  Future<StyleLayerInfo?> getStyleLayer(String layerId) => _queryOptional(
    _resultStyleLayerInfo,
    (arena, completion) => raw.mln_map_get_style_layer(
      _handle.raw,
      nativeStringView(layerId, arena).value,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Reads a layer of the map's style as a
  /// \[layer\](https://maplibre.org/maplibre-style-spec/layers/) object.
  ///
  /// Completes with no value when the style has no layer named `layerId`.
  ///
  /// See `mln_map_get_style_layer_json` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
  Future<Object?> getStyleLayerJson(String layerId) => _queryOptional(
    _resultObjectOrNull,
    (arena, completion) => raw.mln_map_get_style_layer_json(
      _handle.raw,
      nativeStringView(layerId, arena).value,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Reads a property of a layer in the map's style.
  ///
  /// The value can differ in form from the value that was set: a color set as
  /// `"#ff0000"` reads back as `"rgba(255,0,0,1)"`.
  ///
  /// Completes with no value when the layer doesn't set the property.
  ///
  /// See `mln_map_get_style_layer_property` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.notFound` when the style has no layer named `layerId`.
  Future<Object?> getStyleLayerProperty(String layerId, String propertyName) =>
      _queryOptional(
        _resultObjectOrNull,
        (arena, completion) => raw.mln_map_get_style_layer_property(
          _handle.raw,
          nativeStringView(layerId, arena).value,
          nativeStringView(propertyName, arena).value,
          completion,
          nativeDiagnostic,
        ),
      );

  /// Reads a \[root property\](https://maplibre.org/maplibre-style-spec/root/)
  /// of the map's style.
  ///
  /// The value can differ in form from the value that was set: a color set as
  /// `"#ff0000"` reads back as `"rgba(255,0,0,1)"`.
  ///
  /// Completes with no value when neither the style nor the library sets the
  /// property. The library can give a property a value of its own, such as a
  /// default `transition`.
  ///
  /// See `mln_map_get_style_root_property` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidArgument` when `propertyName` isn't a root property, or
  ///   is `sources` or `layers`.
  Future<Object?> getStyleRootProperty(String propertyName) => _queryOptional(
    _resultObjectOrNull,
    (arena, completion) => raw.mln_map_get_style_root_property(
      _handle.raw,
      nativeStringView(propertyName, arena).value,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Reads a source of the map's style.
  ///
  /// A tile source with a `url` has an empty attribution until its TileJSON
  /// loads, which raises `RuntimeEventType.mapSourceChanged`.
  ///
  /// Completes with no value when the style has no source named `sourceId`.
  ///
  /// See `mln_map_get_style_source` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
  Future<StyleSourceInfo?> getStyleSource(String sourceId) => _queryOptional(
    _resultStyleSourceInfo,
    (arena, completion) => raw.mln_map_get_style_source(
      _handle.raw,
      nativeStringView(sourceId, arena).value,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Reads the default transition of the map's style.
  ///
  /// See `mln_map_get_style_transition_options` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
  Future<StyleTransitionOptions> getStyleTransitionOptions() => _query(
    _resultStyleTransitionOptions,
    (arena, completion) => raw.mln_map_get_style_transition_options(
      _handle.raw,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Reads the URL of the map's style.
  ///
  /// The URL is empty when the style came from `MapHandle.setStyleJson()`.
  ///
  /// See `mln_map_get_style_url` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
  Future<String> getStyleUrl() => _query(
    _resultString,
    (arena, completion) =>
        raw.mln_map_get_style_url(_handle.raw, completion, nativeDiagnostic),
  );

  /// Invalidates host-dependent expression functions on `map` so affected style
  /// properties, color ramps, and tiled layouts re-evaluate on the next frame.
  ///
  /// Pass `function_count == 0` (`functionNames` may be null) to invalidate all
  /// host-dependent expression functions on `map`. Otherwise, only properties,
  /// color ramps, and tiled sources referencing at least one named function are
  /// invalidated.
  ///
  /// See `mln_map_invalidate_expression_functions` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
  Future<CommandCompletion> invalidateExpressionFunctions(
    List<String> functionNames,
  ) => _command((arena, completion) {
    final nativefunctionNames = arena<raw.mln_buffer_view>(
      functionNames.isEmpty ? 1 : functionNames.length,
    );
    for (var index = 0; index < functionNames.length; index++) {
      nativefunctionNames[index] = nativeStringView(
        functionNames[index],
        arena,
      ).value;
    }
    return raw.mln_map_invalidate_expression_functions(
      _handle.raw,
      nativefunctionNames,
      functionNames.length,
      completion,
      nativeDiagnostic,
    );
  });

  /// Makes a plugin source ask again for the tiles intersecting `bounds` that
  /// the map still needs.
  ///
  /// See `mln_map_invalidate_source_region` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.notFound` when the style has no source named `sourceId`.
  /// - `Status.invalidArgument` when `bounds` is invalid or the source named
  ///   `sourceId` is not a plugin source.
  Future<CommandCompletion> invalidateSourceRegion(
    String sourceId,
    LatLngBounds bounds,
  ) => _command(
    (arena, completion) => raw.mln_map_invalidate_source_region(
      _handle.raw,
      nativeStringView(sourceId, arena).value,
      _writeLatLngBounds(bounds, arena).ref,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Makes a plugin source ask for a tile again when the map needs it.
  ///
  /// `tileId` uses the source's configured `scheme`.
  ///
  /// See `mln_map_invalidate_source_tile` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.notFound` when the style has no source named `sourceId`.
  /// - `Status.invalidArgument` when `tileId` is out of range or the source
  ///   named `sourceId` is not a plugin source.
  Future<CommandCompletion> invalidateSourceTile(
    String sourceId,
    CanonicalTileId tileId,
  ) => _command(
    (arena, completion) => raw.mln_map_invalidate_source_tile(
      _handle.raw,
      nativeStringView(sourceId, arena).value,
      _writeCanonicalTileId(tileId, arena).ref,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Computes the area that the map would show with `camera`.
  ///
  /// Camera fields that `camera` doesn't set come from the map's camera. The
  /// longitudes can fall outside -180 to 180, so a view across the antimeridian
  /// gives one continuous range.
  ///
  /// See `mln_map_lat_lng_bounds_for_camera` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
  Future<LatLngBounds> latLngBoundsForCamera(CameraOptions camera) => _query(
    _resultLatLngBounds,
    (arena, completion) => raw.mln_map_lat_lng_bounds_for_camera(
      _handle.raw,
      _writeCameraOptions(camera, arena),
      completion,
      nativeDiagnostic,
    ),
  );

  /// Lists the layers of the map's style, from bottom to top.
  ///
  /// See `mln_map_list_style_layers` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
  Future<List<StyleLayerInfo>> listStyleLayers() => _queryList(
    _resultStyleLayerInfo,
    (arena, completion) => raw.mln_map_list_style_layers(
      _handle.raw,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Lists the sources of the map's style.
  ///
  /// See `mln_map_list_style_sources` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
  Future<List<StyleSourceInfo>> listStyleSources() => _queryList(
    _resultStyleSourceInfo,
    (arena, completion) => raw.mln_map_list_style_sources(
      _handle.raw,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Moves a layer of the map's style below the layer named `beforeLayerId`, or
  /// above every layer when `beforeLayerId` is empty.
  ///
  /// See `mln_map_move_style_layer` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.notFound` when the style has no layer named `layerId` or
  ///   `beforeLayerId`.
  /// - `Status.invalidState` while the style isn't loaded, as
  ///   `MapHandle.setStyleUrl()` describes.
  Future<CommandCompletion> moveStyleLayer(
    String layerId, {
    String? beforeLayerId,
  }) => _command(
    (arena, completion) => raw.mln_map_move_style_layer(
      _handle.raw,
      nativeStringView(layerId, arena).value,
      beforeLayerId == null
          ? arena<raw.mln_buffer_view>().ref
          : nativeStringView(beforeLayerId, arena).value,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Creates a projection that converts coordinates as a map does, for one view
  /// of it.
  ///
  /// `view` is the view to convert for, such as a frame result's, or null for
  /// the map's current view. A view doesn't record a registered projection, so
  /// a non-null `view` converts on `view->projection` (Mercator or a globe);
  /// pass null to convert in the map's current registered projection. Over
  /// terrain, coordinates convert on the ground that the map drew. The
  /// projection doesn't follow the map, so create a new one after the map's
  /// view or terrain changes.
  ///
  /// See `mln_map_projection_create` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidState` until `RuntimeHandle.createMap()` completes with
  ///   `Status.ok`.
  MapProjectionHandle projectionCreate({MapView? view}) =>
      withNativeArena((arena) {
        final outProjection = arena<Uint64>();
        _check(
          raw.mln_map_projection_create(
            _handle.raw,
            view == null ? nullptr : _writeMapView(view, arena),
            outProjection,
            nativeDiagnostic,
          ),
        );
        return _adoptOwned(
          outProjection.value,
          () =>
              MapProjectionHandle._(_NativeMapProjection(outProjection.value)),
          (handle) {
            raw.mln_map_projection_release(handle);
          },
        );
      });

  /// Releases the map.
  ///
  /// Detach the map's render session first.
  ///
  /// See `mln_map_release` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
  Future<void> release() => _state.closeAsync(
    (handle) => _submit(
      (arena, completion) =>
          raw.mln_map_release(handle.raw, completion, nativeDiagnostic),
    ),
  );

  /// Removes the feature state that `selector` selects.
  ///
  /// See `mln_map_remove_feature_state` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
  Future<CommandCompletion> removeFeatureState(FeatureStateSelector selector) =>
      _command(
        (arena, completion) => raw.mln_map_remove_feature_state(
          _handle.raw,
          _writeFeatureStateSelector(selector, arena),
          completion,
          nativeDiagnostic,
        ),
      );

  /// Removes an image from the map's style.
  ///
  /// See `mln_map_remove_style_image` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.notFound` when the style has no image named `imageId`.
  /// - `Status.invalidState` while the style isn't loaded, as
  ///   `MapHandle.setStyleUrl()` describes.
  Future<CommandCompletion> removeStyleImage(String imageId) => _command(
    (arena, completion) => raw.mln_map_remove_style_image(
      _handle.raw,
      nativeStringView(imageId, arena).value,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Removes a layer from the map's style.
  ///
  /// See `mln_map_remove_style_layer` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.notFound` when the style has no layer named `layerId`.
  /// - `Status.invalidState` while the style isn't loaded, as
  ///   `MapHandle.setStyleUrl()` describes.
  Future<CommandCompletion> removeStyleLayer(String layerId) => _command(
    (arena, completion) => raw.mln_map_remove_style_layer(
      _handle.raw,
      nativeStringView(layerId, arena).value,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Removes a source from the map's style.
  ///
  /// See `mln_map_remove_style_source` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.notFound` when the style has no source named `sourceId`.
  /// - `Status.invalidState` when a layer still uses the source, or while the
  ///   style isn't loaded, as `MapHandle.setStyleUrl()` describes.
  Future<CommandCompletion> removeStyleSource(String sourceId) => _command(
    (arena, completion) => raw.mln_map_remove_style_source(
      _handle.raw,
      nativeStringView(sourceId, arena).value,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Renders a new frame of a continuous map, even when nothing changed.
  ///
  /// See `mln_map_request_repaint` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
  Future<CommandCompletion> requestRepaint() => _command(
    (arena, completion) =>
        raw.mln_map_request_repaint(_handle.raw, completion, nativeDiagnostic),
  );

  /// Renders a still image of a static or tile map.
  ///
  /// The map's render session draws the image once every resource that the
  /// image needs has loaded. While the image waits, the session holds a demand
  /// of its own for it, whose frame result carries
  /// `frameDemandTokenStillImage`:
  ///
  /// - It waits for the map to load what the image needs, and while every
  ///   texture of a borrowed ring holds a frame.
  /// - It finishes with the image's frame, and the image completes once that
  ///   frame's result is queued. Frames of your own demands complete no image.
  /// - Your demands never replace it, nor it them.
  /// - `RenderSessionHandle.barrier()` ends it with `RenderResult.noUpdate`,
  ///   and a detach or `RenderSessionHandle.releaseTarget()` ends it with
  ///   `RenderResult.targetNotReady`. The image gets a new demand once the
  ///   barrier runs, the session has a target again, or the next session
  ///   attaches.
  /// - An image that fails ends its demand with `RenderResult.noUpdate`.
  ///
  /// See `mln_map_request_still_image` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.cancelled` when the map is released before the image is done.
  /// - `Status.nativeError` when the style or a resource that the image needs
  ///   fails to load, or rendering the image fails on the GPU.
  Future<void> requestStillImage() => _run(
    (arena, completion) => raw.mln_map_request_still_image(
      _handle.raw,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Sets the map's size and scale factor.
  ///
  /// The map keeps its loaded tiles. A map with a render session takes its size
  /// and scale factor from the session, so resize the session with
  /// `RenderSessionHandle.resize()` instead.
  ///
  /// See `mln_map_resize` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidState` when the map has a render session.
  /// - `Status.invalidState` when a render session attached to the map before
  ///   the resize applied.
  Future<CommandCompletion> resize(LogicalExtent extent) => _command(
    (arena, completion) => raw.mln_map_resize(
      _handle.raw,
      _writeLogicalExtent(extent, arena).ref,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Limits the camera's center to an area, and its zoom and pitch to ranges.
  ///
  /// Limits that `options` doesn't set keep their current values. When the
  /// camera is outside the new limits, it moves inside them.
  ///
  /// See `mln_map_set_bounds` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidArgument`, changing nothing, when the minimum zoom would
  ///   be above the maximum zoom, the minimum pitch above the maximum pitch, or
  ///   the maximum zoom below the lowest zoom the map can show at its size.
  Future<CommandCompletion> setBounds(BoundOptions options) => _command(
    (arena, completion) => raw.mln_map_set_bounds(
      _handle.raw,
      _writeBoundOptions(options, arena),
      completion,
      nativeDiagnostic,
    ),
  );

  /// Selects the events that the map reports.
  ///
  /// See `mln_map_set_event_mask` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
  Future<CommandCompletion> setEventMask(RuntimeEventFlag mask) => _command(
    (arena, completion) => raw.mln_map_set_event_mask(
      _handle.raw,
      mask.rawValue,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Merges `state` into the state of a feature.
  ///
  /// `state` is a JSON object. Its keys replace the same keys in the feature's
  /// state, and the other keys stay.
  ///
  /// The map keeps the state until it is removed, its source leaves the style,
  /// or a style loads. `MapHandle.removeStyleSource()` removes the state of the
  /// source's features, and a style that loads removes the state of every
  /// source, so a later source with the same ID starts with no state. To set
  /// state for a new style's sources, wait until `MapHandle.setStyleUrl()` or
  /// `MapHandle.setStyleJson()` completes. The style load removes state set
  /// before then.
  ///
  /// See `mln_map_set_feature_state` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
  Future<CommandCompletion> setFeatureState(
    FeatureStateSelector selector,
    Object? state,
  ) => _command(
    (arena, completion) => raw.mln_map_set_feature_state(
      _handle.raw,
      _writeFeatureStateSelector(selector, arena),
      _nativeJsonView(state, arena),
      completion,
      nativeDiagnostic,
    ),
  );

  /// Places the camera at a position and orientation in space.
  ///
  /// The map adjusts them to a camera that it can show. It stops running camera
  /// animations first, and their end handlers report
  /// `CameraTransitionOutcome.cancelled`.
  ///
  /// See `mln_map_set_free_camera_options` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
  Future<CommandCompletion> setFreeCameraOptions(FreeCameraOptions options) =>
      _command(
        (arena, completion) => raw.mln_map_set_free_camera_options(
          _handle.raw,
          _writeFreeCameraOptions(options, arena),
          completion,
          nativeDiagnostic,
        ),
      );

  /// Replaces the data of a GeoJSON source.
  ///
  /// `data` is a GeoJSON feature collection, feature, or geometry. The library
  /// prepares it for the source with the source's options, off the threads that
  /// the caller and the runtime use, and the command completes once the source
  /// holds it. Later commands don't wait for it. While the source is still
  /// preparing earlier data, only the newest data waits to follow it.
  ///
  /// With synchronous tiling on, as
  /// `MapHandle.setGeoJsonSourceSynchronousTiling()` describes, the command
  /// prepares `data` before later commands run, so the data shows in the next
  /// frame.
  ///
  /// See `mln_map_set_geo_json_source_data` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.notFound` when the style has no source named `sourceId`.
  /// - `Status.invalidArgument` when the source named `sourceId` isn't a
  ///   GeoJSON source, when `data` isn't valid GeoJSON, or when the source
  ///   clusters and `data` isn't a feature collection of points. The source
  ///   keeps its data.
  /// - `Status.cancelled` when newer data for the source replaces `data` while
  ///   it waits, or when the source's URL, its removal, a style load, or the
  ///   map's release replaces the source's data before `data` is ready.
  /// - `Status.invalidState` while the style isn't loaded, as
  ///   `MapHandle.setStyleUrl()` describes.
  Future<CommandCompletion> setGeoJsonSourceData(
    String sourceId,
    Object? data,
  ) => _command(
    (arena, completion) => raw.mln_map_set_geo_json_source_data(
      _handle.raw,
      nativeStringView(sourceId, arena).value,
      _nativeJsonView(data, arena),
      completion,
      nativeDiagnostic,
    ),
  );

  /// Sets whether a GeoJSON source builds its tiles while the map renders.
  ///
  /// Building tiles while the map renders, instead of in the background, makes
  /// new data show in the next frame. The setting replaces the
  /// `synchronousUpdate` member of the source's JSON, which defaults to false.
  ///
  /// See `mln_map_set_geo_json_source_synchronous_tiling` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.notFound` when the style has no source named `sourceId`.
  /// - `Status.invalidArgument` when the source named `sourceId` isn't a
  ///   GeoJSON source.
  /// - `Status.invalidState` while the style isn't loaded, as
  ///   `MapHandle.setStyleUrl()` describes.
  Future<CommandCompletion> setGeoJsonSourceSynchronousTiling(
    String sourceId,
    bool enabled,
  ) => _command(
    (arena, completion) => raw.mln_map_set_geo_json_source_synchronous_tiling(
      _handle.raw,
      nativeStringView(sourceId, arena).value,
      enabled,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Makes a GeoJSON source load its data from `url`.
  ///
  /// See `mln_map_set_geo_json_source_url` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.notFound` when the style has no source named `sourceId`.
  /// - `Status.invalidArgument` when the source named `sourceId` isn't a
  ///   GeoJSON source.
  /// - `Status.invalidState` while the style isn't loaded, as
  ///   `MapHandle.setStyleUrl()` describes.
  Future<CommandCompletion> setGeoJsonSourceUrl(String sourceId, String url) =>
      _command(
        (arena, completion) => raw.mln_map_set_geo_json_source_url(
          _handle.raw,
          nativeStringView(sourceId, arena).value,
          nativeStringView(url, arena).value,
          completion,
          nativeDiagnostic,
        ),
      );

  /// Sets a value that the style's `global-state`
  /// \[expressions\](https://maplibre.org/maplibre-style-spec/expressions/)
  /// read.
  ///
  /// See `mln_map_set_global_state_property` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidState` while the style isn't loaded, as
  ///   `MapHandle.setStyleUrl()` describes.
  Future<CommandCompletion> setGlobalStateProperty(
    String propertyName,
    Object? value,
  ) => _command(
    (arena, completion) => raw.mln_map_set_global_state_property(
      _handle.raw,
      nativeStringView(propertyName, arena).value,
      _nativeJsonView(value, arena),
      completion,
      nativeDiagnostic,
    ),
  );

  /// Moves the image of an image source.
  ///
  /// `coordinates` are the image's four corners, clockwise from the top left.
  ///
  /// See `mln_map_set_image_source_coordinates` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.notFound` when the style has no source named `sourceId`.
  /// - `Status.invalidArgument` when the source named `sourceId` isn't an image
  ///   source.
  /// - `Status.invalidState` while the style isn't loaded, as
  ///   `MapHandle.setStyleUrl()` describes.
  Future<CommandCompletion> setImageSourceCoordinates(
    String sourceId,
    List<LatLng> coordinates,
  ) => _command((arena, completion) {
    final nativecoordinates = arena<raw.mln_lat_lng>(
      coordinates.isEmpty ? 1 : coordinates.length,
    );
    for (var index = 0; index < coordinates.length; index++) {
      _writeLatLng(coordinates[index], arena, into: nativecoordinates + index);
    }
    return raw.mln_map_set_image_source_coordinates(
      _handle.raw,
      nativeStringView(sourceId, arena).value,
      nativecoordinates,
      coordinates.length,
      completion,
      nativeDiagnostic,
    );
  });

  /// Replaces the image of an image source.
  ///
  /// See `mln_map_set_image_source_image` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.notFound` when the style has no source named `sourceId`.
  /// - `Status.invalidArgument` when the source named `sourceId` isn't an image
  ///   source.
  /// - `Status.invalidState` while the style isn't loaded, as
  ///   `MapHandle.setStyleUrl()` describes.
  Future<CommandCompletion> setImageSourceImage(
    String sourceId,
    PremultipliedRgba8Image image,
  ) => _command(
    (arena, completion) => raw.mln_map_set_image_source_image(
      _handle.raw,
      nativeStringView(sourceId, arena).value,
      _writePremultipliedRgba8Image(image, arena),
      completion,
      nativeDiagnostic,
    ),
  );

  /// Makes an image source load its image from `url`.
  ///
  /// See `mln_map_set_image_source_url` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.notFound` when the style has no source named `sourceId`.
  /// - `Status.invalidArgument` when the source named `sourceId` isn't an image
  ///   source.
  /// - `Status.invalidState` while the style isn't loaded, as
  ///   `MapHandle.setStyleUrl()` describes.
  Future<CommandCompletion> setImageSourceUrl(String sourceId, String url) =>
      _command(
        (arena, completion) => raw.mln_map_set_image_source_url(
          _handle.raw,
          nativeStringView(sourceId, arena).value,
          nativeStringView(url, arena).value,
          completion,
          nativeDiagnostic,
        ),
      );

  /// Sets whether the map draws in perspective or axonometric projection, and
  /// how much it skews the view.
  ///
  /// Settings that `options` doesn't set keep their current values.
  ///
  /// See `mln_map_set_projection_mode` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
  Future<CommandCompletion> setProjectionMode(ProjectionModeOptions options) =>
      _command(
        (arena, completion) => raw.mln_map_set_projection_mode(
          _handle.raw,
          _writeProjectionModeOptions(options, arena),
          completion,
          nativeDiagnostic,
        ),
      );

  /// Adds an image to the map's style, or replaces the image named `imageId`.
  ///
  /// See `mln_map_set_style_image` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidState` while the style isn't loaded, as
  ///   `MapHandle.setStyleUrl()` describes.
  Future<CommandCompletion> setStyleImage(
    String imageId,
    PremultipliedRgba8Image image, {
    StyleImageOptions? options,
  }) => _command(
    (arena, completion) => raw.mln_map_set_style_image(
      _handle.raw,
      nativeStringView(imageId, arena).value,
      _writePremultipliedRgba8Image(image, arena),
      options == null ? nullptr : _writeStyleImageOptions(options, arena),
      completion,
      nativeDiagnostic,
    ),
  );

  /// Loads the map's style from `json`.
  ///
  /// The command completes once the style has parsed, and the map's style is
  /// then loaded, as `MapHandle.setStyleUrl()` describes. The style's sources,
  /// sprites, and glyphs load in the background.
  ///
  /// See `mln_map_set_style_json` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidArgument` when `json` isn't a valid style. The map keeps
  ///   its current style.
  Future<CommandCompletion> setStyleJson(Object? json) => _command(
    (arena, completion) => raw.mln_map_set_style_json(
      _handle.raw,
      _nativeJsonView(json, arena),
      completion,
      nativeDiagnostic,
    ),
  );

  /// Sets a property of a layer in the map's style.
  ///
  /// `propertyName` is one of the layer's layout or paint
  /// \[properties\](https://maplibre.org/maplibre-style-spec/layers/),
  /// `filter`, `minzoom`, `maxzoom`, `source`, or `source-layer`, or an
  /// extension's member, named `<namespace>:<name>`. A null `value` resets any
  /// of these but `source` and `source-layer` to its default.
  ///
  /// See `mln_map_set_style_layer_property` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.notFound` when the style has no layer named `layerId`.
  /// - `Status.invalidState` while the style isn't loaded, as
  ///   `MapHandle.setStyleUrl()` describes.
  Future<CommandCompletion> setStyleLayerProperty(
    String layerId,
    String propertyName,
    Object? value,
  ) => _command(
    (arena, completion) => raw.mln_map_set_style_layer_property(
      _handle.raw,
      nativeStringView(layerId, arena).value,
      nativeStringView(propertyName, arena).value,
      _nativeJsonView(value, arena),
      completion,
      nativeDiagnostic,
    ),
  );

  /// Sets a \[root property\](https://maplibre.org/maplibre-style-spec/root/)
  /// of the map's style, such as `light`, `sky`, `projection`, or `terrain`,
  /// without reloading the style.
  ///
  /// `propertyName` is a root property other than `sources` and `layers`, which
  /// the source and layer calls change, or an extension's member, named
  /// `<namespace>:<name>`. A null `value` resets the property to its default,
  /// as if the style didn't set it.
  ///
  /// See `mln_map_set_style_root_property` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidArgument` when `propertyName` isn't a root property, is
  ///   `sources` or `layers`, or when `value` isn't a valid value for it.
  /// - `Status.unsupported` when the library can't change the property while
  ///   the style is loaded. Load a style that sets it instead.
  /// - `Status.invalidState` while the style isn't loaded, as
  ///   `MapHandle.setStyleUrl()` describes.
  Future<CommandCompletion> setStyleRootProperty(
    String propertyName,
    Object? value,
  ) => _command(
    (arena, completion) => raw.mln_map_set_style_root_property(
      _handle.raw,
      nativeStringView(propertyName, arena).value,
      _nativeJsonView(value, arena),
      completion,
      nativeDiagnostic,
    ),
  );

  /// Sets whether a source is volatile.
  ///
  /// The map doesn't store the tiles of a volatile source in the persistent
  /// cache.
  ///
  /// See `mln_map_set_style_source_volatile` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.notFound` when the style has no source named `sourceId`.
  /// - `Status.invalidState` while the style isn't loaded, as
  ///   `MapHandle.setStyleUrl()` describes.
  Future<CommandCompletion> setStyleSourceVolatile(
    String sourceId,
    bool isVolatile,
  ) => _command(
    (arena, completion) => raw.mln_map_set_style_source_volatile(
      _handle.raw,
      nativeStringView(sourceId, arena).value,
      isVolatile,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Sets the default transition of the map's style.
  ///
  /// See `mln_map_set_style_transition_options` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidState` while the style isn't loaded, as
  ///   `MapHandle.setStyleUrl()` describes.
  Future<CommandCompletion> setStyleTransitionOptions(
    StyleTransitionOptions options,
  ) => _command(
    (arena, completion) => raw.mln_map_set_style_transition_options(
      _handle.raw,
      _writeStyleTransitionOptions(options, arena),
      completion,
      nativeDiagnostic,
    ),
  );

  /// Loads the map's style from `url`.
  ///
  /// The command completes once the style document has loaded and parsed. The
  /// style's sources, sprites, and glyphs then load in the background.
  ///
  /// The map's style is loaded from the time a style document parses until the
  /// next call to this function. While the style isn't loaded, the commands
  /// that change it complete with `Status.invalidState`. To change a new map's
  /// style without a style document, first load an empty style, such as
  /// `{"version":8,"sources":{},"layers":[]}`.
  ///
  /// See `mln_map_set_style_url` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.nativeError` when the style document fails to load or isn't a
  ///   valid style.
  /// - `Status.cancelled` when the map is released, or this function or
  ///   `MapHandle.setStyleJson()` loads another style, before the style
  ///   document parses.
  Future<CommandCompletion> setStyleUrl(String url) => _command(
    (arena, completion) => raw.mln_map_set_style_url(
      _handle.raw,
      nativeStringView(url, arena).value,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Sets how the map chooses which tiles to load, and at what detail.
  ///
  /// Settings that `options` doesn't set keep their current values.
  ///
  /// See `mln_map_set_tile_options` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
  Future<CommandCompletion> setTileOptions(MapTileOptions options) => _command(
    (arena, completion) => raw.mln_map_set_tile_options(
      _handle.raw,
      _writeMapTileOptions(options, arena),
      completion,
      nativeDiagnostic,
    ),
  );

  /// Sets how the map orients and constrains its view.
  ///
  /// Settings that `options` doesn't set keep their current values.
  ///
  /// See `mln_map_set_viewport_options` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
  Future<CommandCompletion> setViewportOptions(MapViewportOptions options) =>
      _command(
        (arena, completion) => raw.mln_map_set_viewport_options(
          _handle.raw,
          _writeMapViewportOptions(options, arena),
          completion,
          nativeDiagnostic,
        ),
      );

  /// Moves the camera, at once or with an animation.
  ///
  /// Camera fields that `update` doesn't set keep their values, and the update
  /// stops any running animation of the fields it sets. The function finishes
  /// when the map applies the update, before an animation ends. To learn when
  /// an animation ends, set an `CameraTransitionHandler` in its animation
  /// options.
  ///
  /// See `mln_map_update_camera` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/camera_8h.html).
  Future<CommandCompletion> updateCamera(CameraUpdate update) =>
      _command((arena, completion) {
        final registrations = _NativeRegistrations(_callbackRoots);
        return registrations.run(
          () => raw.mln_map_update_camera(
            _handle.raw,
            _writeCameraUpdate(update, arena, registrations),
            completion,
            nativeDiagnostic,
          ),
        );
      });
}

/// Issued native handle id.
extension type const _NativeMapProjection(int raw) implements NativeHandle {}

/// Owner of one native handle.
///
/// A camera view for converting between screen points and coordinates.
///
/// See `mln_map_projection` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
final class MapProjectionHandle implements Finalizable {
  MapProjectionHandle._(_NativeMapProjection handle)
    : _state = NativeHandleState(handle, 'MapProjectionHandle');
  final NativeHandleState<_NativeMapProjection> _state;
  _NativeMapProjection get _handle => _state.handle;

  /// The native handle id.
  int get id => _state.handleId;

  /// Whether the binding has accepted a release, dispose, or discard of
  /// this handle.
  bool get isClosed => _state.isClosed;

  @override
  String toString() =>
      'MapProjectionHandle(id=0x${id.toRadixString(16)}, closed=$isClosed)';

  /// Reads the projection's camera.
  ///
  /// See `mln_map_projection_get_camera` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
  MapProjectionCameraResult getCamera() => withNativeArena((arena) {
    final outResult = arena<raw.mln_map_projection_camera_result>();
    outResult.ref.size = sizeOf<raw.mln_map_projection_camera_result>();
    _check(
      raw.mln_map_projection_get_camera(
        _handle.raw,
        outResult,
        nativeDiagnostic,
      ),
    );
    return _readMapProjectionCameraResult(outResult.ref);
  });

  /// Reads the height of the terrain that the map drew at a coordinate.
  ///
  /// See `mln_map_projection_get_terrain_elevation` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
  MapProjectionTerrainElevationResult getTerrainElevation(LatLng coordinate) =>
      withNativeArena((arena) {
        final outResult =
            arena<raw.mln_map_projection_terrain_elevation_result>();
        outResult.ref.size =
            sizeOf<raw.mln_map_projection_terrain_elevation_result>();
        _check(
          raw.mln_map_projection_get_terrain_elevation(
            _handle.raw,
            _writeLatLng(coordinate, arena).ref,
            outResult,
            nativeDiagnostic,
          ),
        );
        return _readMapProjectionTerrainElevationResult(outResult.ref);
      });

  /// Reports whether the globe hides a coordinate from the camera.
  ///
  /// Mercator hides nothing, so this reports false unless the view's style
  /// projection draws a globe.
  ///
  /// See `mln_map_projection_is_location_occluded` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
  bool isLocationOccluded(LatLng coordinate) => withNativeArena((arena) {
    final outOccluded = arena<Bool>();
    _check(
      raw.mln_map_projection_is_location_occluded(
        _handle.raw,
        _writeLatLng(coordinate, arena).ref,
        outOccluded,
        nativeDiagnostic,
      ),
    );
    return outOccluded.value;
  });

  /// Finds the coordinate at a screen point.
  ///
  /// The longitude stays between -180 and 180.
  ///
  /// See `mln_map_projection_lat_lng_for_pixel` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
  LatLng latLngForPixel(ScreenPoint point) => withNativeArena((arena) {
    final outCoordinate = arena<raw.mln_lat_lng>();
    _check(
      raw.mln_map_projection_lat_lng_for_pixel(
        _handle.raw,
        _writeScreenPoint(point, arena).ref,
        outCoordinate,
        nativeDiagnostic,
      ),
    );
    return _readLatLng(outCoordinate.ref);
  });

  /// Finds the coordinate at a screen point, without wrapping its longitude.
  ///
  /// The longitude can fall outside -180 to 180, to show which copy of the
  /// world the point is in.
  ///
  /// See `mln_map_projection_lat_lng_for_pixel_unwrapped` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
  LatLng latLngForPixelUnwrapped(ScreenPoint point) => withNativeArena((arena) {
    final outCoordinate = arena<raw.mln_lat_lng>();
    _check(
      raw.mln_map_projection_lat_lng_for_pixel_unwrapped(
        _handle.raw,
        _writeScreenPoint(point, arena).ref,
        outCoordinate,
        nativeDiagnostic,
      ),
    );
    return _readLatLng(outCoordinate.ref);
  });

  /// Finds the coordinates at several screen points, as
  /// `MapProjectionHandle.latLngForPixel()` does.
  ///
  /// See `mln_map_projection_lat_lngs_for_pixels` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
  List<LatLng> latLngsForPixels(List<ScreenPoint> points) =>
      withNativeArena((arena) {
        final nativepoints = arena<raw.mln_screen_point>(
          points.isEmpty ? 1 : points.length,
        );
        for (var index = 0; index < points.length; index++) {
          _writeScreenPoint(points[index], arena, into: nativepoints + index);
        }
        final outCoordinates = arena<raw.mln_lat_lng>(
          points.isEmpty ? 1 : points.length,
        );
        _check(
          raw.mln_map_projection_lat_lngs_for_pixels(
            _handle.raw,
            nativepoints,
            points.length,
            outCoordinates,
            nativeDiagnostic,
          ),
        );
        return List<LatLng>.unmodifiable(
          List.generate(
            points.length,
            (index) => _readLatLng(outCoordinates[index]),
          ),
        );
      });

  /// Finds the coordinates at several screen points, as
  /// `MapProjectionHandle.latLngForPixelUnwrapped()` does.
  ///
  /// See `mln_map_projection_lat_lngs_for_pixels_unwrapped` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
  List<LatLng> latLngsForPixelsUnwrapped(List<ScreenPoint> points) =>
      withNativeArena((arena) {
        final nativepoints = arena<raw.mln_screen_point>(
          points.isEmpty ? 1 : points.length,
        );
        for (var index = 0; index < points.length; index++) {
          _writeScreenPoint(points[index], arena, into: nativepoints + index);
        }
        final outCoordinates = arena<raw.mln_lat_lng>(
          points.isEmpty ? 1 : points.length,
        );
        _check(
          raw.mln_map_projection_lat_lngs_for_pixels_unwrapped(
            _handle.raw,
            nativepoints,
            points.length,
            outCoordinates,
            nativeDiagnostic,
          ),
        );
        return List<LatLng>.unmodifiable(
          List.generate(
            points.length,
            (index) => _readLatLng(outCoordinates[index]),
          ),
        );
      });

  /// Computes how many meters one screen pixel covers at `latitude`, at the
  /// projection's zoom.
  ///
  /// The result ignores the camera's pitch.
  ///
  /// When the map's style projection is a registered one, such as `identity`, a
  /// pixel can cover more meters in one direction than in another. The result
  /// is then the meters that a pixel covers from left to right on the screen,
  /// at `latitude` on the longitude of the camera's center, which a scale bar
  /// or an accuracy circle there measures with.
  ///
  /// See `mln_map_projection_meters_per_pixel_at_latitude` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
  double metersPerPixelAtLatitude(double latitude) => withNativeArena((arena) {
    final outMetersPerPixel = arena<Double>();
    _check(
      raw.mln_map_projection_meters_per_pixel_at_latitude(
        _handle.raw,
        latitude,
        outMetersPerPixel,
        nativeDiagnostic,
      ),
    );
    return outMetersPerPixel.value;
  });

  /// Finds the screen point of a coordinate.
  ///
  /// The point is in the copy of the world nearest the camera's center. On a
  /// globe, a coordinate on the far side also gets a point;
  /// `MapProjectionHandle.isLocationOccluded()` says whether the globe hides
  /// it.
  ///
  /// See `mln_map_projection_pixel_for_lat_lng` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
  ScreenPoint pixelForLatLng(LatLng coordinate) => withNativeArena((arena) {
    final outPoint = arena<raw.mln_screen_point>();
    _check(
      raw.mln_map_projection_pixel_for_lat_lng(
        _handle.raw,
        _writeLatLng(coordinate, arena).ref,
        outPoint,
        nativeDiagnostic,
      ),
    );
    return _readScreenPoint(outPoint.ref);
  });

  /// Finds the screen points of several coordinates, as
  /// `MapProjectionHandle.pixelForLatLng()` does.
  ///
  /// See `mln_map_projection_pixels_for_lat_lngs` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
  List<ScreenPoint> pixelsForLatLngs(List<LatLng> coordinates) =>
      withNativeArena((arena) {
        final nativecoordinates = arena<raw.mln_lat_lng>(
          coordinates.isEmpty ? 1 : coordinates.length,
        );
        for (var index = 0; index < coordinates.length; index++) {
          _writeLatLng(
            coordinates[index],
            arena,
            into: nativecoordinates + index,
          );
        }
        final outPoints = arena<raw.mln_screen_point>(
          coordinates.isEmpty ? 1 : coordinates.length,
        );
        _check(
          raw.mln_map_projection_pixels_for_lat_lngs(
            _handle.raw,
            nativecoordinates,
            coordinates.length,
            outPoints,
            nativeDiagnostic,
          ),
        );
        return List<ScreenPoint>.unmodifiable(
          List.generate(
            coordinates.length,
            (index) => _readScreenPoint(outPoints[index]),
          ),
        );
      });

  /// Releases a projection.
  ///
  /// See `mln_map_projection_release` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
  void release() => _state.close((handle) {
    raw.mln_map_projection_release(handle.raw);
    return nativeStatusOk;
  });

  /// Moves the projection's camera, without changing the map.
  ///
  /// Camera fields that `camera` doesn't set keep their values. The style
  /// projection stays as the view had it, even at another zoom.
  ///
  /// See `mln_map_projection_set_camera` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/projection_8h.html).
  void setCamera(CameraOptions camera) => withNativeArena((arena) {
    _check(
      raw.mln_map_projection_set_camera(
        _handle.raw,
        _writeCameraOptions(camera, arena),
        nativeDiagnostic,
      ),
    );
  });
}

/// Issued native handle id.
extension type const _NativeRegistry(int raw) implements NativeHandle {}

/// Owner of one native handle.
///
/// An immutable registry of layer types, source types, expression functions,
/// and projections.
///
/// See `mln_registry` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
final class RegistryHandle implements Finalizable {
  RegistryHandle._(_NativeRegistry handle)
    : _state = NativeHandleState(handle, 'RegistryHandle');
  final NativeHandleState<_NativeRegistry> _state;
  // ignore: unused_element
  _NativeRegistry get _handle => _state.handle;

  /// The native handle id.
  int get id => _state.handleId;

  /// Whether the binding has accepted a release, dispose, or discard of
  /// this handle.
  bool get isClosed => _state.isClosed;

  @override
  String toString() =>
      'RegistryHandle(id=0x${id.toRadixString(16)}, closed=$isClosed)';

  /// Releases a registry handle.
  ///
  /// Runtimes created with the registry keep their own reference to it and keep
  /// running after this call.
  ///
  /// See `mln_registry_release` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
  void release() => _state.close((handle) {
    raw.mln_registry_release(handle.raw);
    return nativeStatusOk;
  });
}

/// Issued native handle id.
extension type const _NativeRegistryBuilder(int raw) implements NativeHandle {}

/// Owner of one native handle.
///
/// A builder that collects style and rendering registrations for a registry.
///
/// See `mln_registry_builder` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
final class RegistryBuilderHandle implements Finalizable {
  RegistryBuilderHandle._(_NativeRegistryBuilder handle)
    : _state = NativeHandleState(handle, 'RegistryBuilderHandle');
  final NativeHandleState<_NativeRegistryBuilder> _state;
  _NativeRegistryBuilder get _handle => _state.handle;

  /// The native handle id.
  int get id => _state.handleId;

  /// Whether the binding has accepted a release, dispose, or discard of
  /// this handle.
  bool get isClosed => _state.isClosed;

  @override
  String toString() =>
      'RegistryBuilderHandle(id=0x${id.toRadixString(16)}, closed=$isClosed)';

  /// Builds an immutable registry from `builder`.
  ///
  /// On `Status.ok`, the builder's registrations move into the new registry.
  /// The `builder` handle remains valid until
  /// `RegistryBuilderHandle.release()`, and further mutations or build calls on
  /// it fail with `Status.invalidState`.
  ///
  /// See `mln_registry_builder_build` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidState` if the builder has already been built, or a
  ///   plugin's entry function is still running on it.
  RegistryHandle build() => withNativeArena((arena) {
    final outRegistry = arena<Uint64>();
    _check(
      raw.mln_registry_builder_build(
        _handle.raw,
        outRegistry,
        nativeDiagnostic,
      ),
    );
    return _adoptOwned(
      outRegistry.value,
      () => RegistryHandle._(_NativeRegistry(outRegistry.value)),
      (handle) {
        raw.mln_registry_release(handle);
      },
    );
  });

  /// Creates an empty registry builder.
  ///
  /// Call `RegistryBuilderHandle.registerBuiltins()` to add the MapLibre Style
  /// Spec built-ins, load any plugins or register custom source types, and then
  /// call `RegistryBuilderHandle.build()`.
  ///
  /// See `mln_registry_builder_create` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
  static RegistryBuilderHandle create() => withNativeArena((arena) {
    ensureAbiVersion();
    final outBuilder = arena<Uint64>();
    _check(raw.mln_registry_builder_create(outBuilder, nativeDiagnostic));
    return _adoptOwned(
      outBuilder.value,
      () => RegistryBuilderHandle._(_NativeRegistryBuilder(outBuilder.value)),
      (handle) {
        raw.mln_registry_builder_release(handle);
      },
    );
  });

  /// Loads a compiled plugin module into `builder`.
  ///
  /// Locates or instantiates the plugin described by `plugin` and runs its
  /// entry point synchronously so the plugin can register layer types,
  /// expression functions, projections, style members, and target routers
  /// against `builder`.
  ///
  /// See `mln_registry_builder_load_plugin` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidArgument` if `plugin` is null or malformed, or if the
  ///   plugin's registration descriptors are invalid.
  /// - `Status.invalidState` if `builder` has already been built, or another
  ///   plugin's entry function is still running on it.
  /// - `Status.unsupported` if `plugin->kind` is not supported on this
  ///   platform.
  /// - `Status.notFound` if the shared library or entry symbol cannot be found.
  /// - `Status.alreadyExists` if a plugin registration collides with an
  ///   existing type in `builder`.
  /// - `Status.nativeError` if loading, instantiating, or initializing the
  ///   plugin fails.
  void loadPlugin(PluginModule plugin) => withNativeArena((arena) {
    _check(
      raw.mln_registry_builder_load_plugin(
        _handle.raw,
        _writePluginModule(plugin, arena),
        nativeDiagnostic,
      ),
    );
  });

  /// Registers the MapLibre Style Spec built-in layer types, source types,
  /// expression functions, and projections.
  ///
  /// See `mln_registry_builder_register_builtins` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidState` if the builder has already been built, or a
  ///   plugin's entry function is still running on it.
  /// - `Status.alreadyExists` if built-ins were already registered or collide
  ///   with a type already added to the builder.
  void registerBuiltins() => _check(
    raw.mln_registry_builder_register_builtins(_handle.raw, nativeDiagnostic),
  );

  /// Registers an asynchronous plugin source type on `builder`.
  ///
  /// Validation and duplicate-name checks run before any process-lifetime state
  /// is allocated.
  ///
  /// See `mln_registry_builder_register_source_type` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidArgument` if `options` or `handler` is invalid.
  /// - `Status.invalidState` if `builder` has already been built, or a plugin's
  ///   entry function is still running on it.
  /// - `Status.alreadyExists` if a source type with the same name is already
  ///   registered on `builder`.
  void registerSourceType(
    PluginSourceTypeOptions options,
    PluginSourceHandler handler,
  ) => withNativeArena((arena) {
    final registrations = _NativeRegistrations(_globalCallbackRoots);
    _check(
      registrations.run(
        () => raw.mln_registry_builder_register_source_type(
          _handle.raw,
          _writePluginSourceTypeOptions(options, arena),
          registrations.add(
            _preparePluginSourceHandler(handler, registrations.roots),
          ),
          nativeDiagnostic,
        ),
      ),
    );
  });

  /// Releases a registry builder.
  ///
  /// Call this even after `RegistryBuilderHandle.build()` succeeds.
  ///
  /// See `mln_registry_builder_release` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
  void release() => _state.close((handle) {
    raw.mln_registry_builder_release(handle.raw);
    return nativeStatusOk;
  });
}

extension type RenderSessionHandleDiscarding._(RenderSessionHandle _owner) {
  _NativeRenderSession get _handle => _owner._handle;
  void resize(LogicalExtent extent) => _discard(
    (arena, completion) => raw.mln_render_session_resize(
      _handle.raw,
      _writeLogicalExtent(extent, arena).ref,
      completion,
      nativeDiagnostic,
    ),
  );
}

/// Issued native handle id.
extension type const _NativeRenderSession(int raw) implements NativeHandle {}

/// Owner of one native handle.
///
/// A render session draws a map into a surface or a texture.
///
/// See `mln_render_session` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
final class RenderSessionHandle implements Finalizable {
  RenderSessionHandle._(
    MapHandle parent,
    _NativeRenderSession handle,
    this.ready,
  ) : _state = NativeHandleState(handle, 'RenderSessionHandle')..retain(parent);
  final NativeHandleState<_NativeRenderSession> _state;
  _NativeRenderSession get _handle => _state.handle;
  RenderSessionHandleDiscarding get discarding =>
      RenderSessionHandleDiscarding._(this);

  /// Completes once the session is ready, and fails with a [MaplibreException]
  /// when it fails to become ready. Asynchronous calls on the session before
  /// then wait for it. A failure that nothing awaits isn't reported to the
  /// zone.
  final Future<void> ready;

  /// The native handle id.
  int get id => _state.handleId;

  /// Whether the binding has accepted a release, dispose, or discard of
  /// this handle.
  bool get isClosed => _state.isClosed;

  @override
  String toString() =>
      'RenderSessionHandle(id=0x${id.toRadixString(16)}, closed=$isClosed)';

  /// Stops the session right away, without running its pending graphics work.
  ///
  /// Use it when the target's graphics objects are going away and a detach
  /// can't finish first. Pending work completes with `Status.targetLost`, and
  /// pending frame demands finish with `RenderResult.targetNotReady`. Once the
  /// call returns, the library no longer uses your graphics objects, and you
  /// can attach another session to the map. Release the session afterward.
  ///
  /// Abandon keeps the session's OpenGL and WebGPU objects until the process
  /// exits, and reports how many it kept. Detach the session instead to free
  /// them.
  ///
  /// A session lets go of your graphics objects later when you call this on the
  /// thread that runs its graphics work: from a callback that the session runs
  /// there, once the callback returns, and for a session driven by
  /// `RenderDriverKind.callerGraphicsThread`, at your next
  /// `mln_render_session_service_driver_work()` for it.
  ///
  /// See `mln_render_session_abandon` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__session_8h.html).
  RenderAbandonResult abandon() => withNativeArena((arena) {
    final outResult = arena<raw.mln_render_abandon_result>();
    outResult.ref.size = sizeOf<raw.mln_render_abandon_result>();
    _check(
      raw.mln_render_session_abandon(_handle.raw, outResult, nativeDiagnostic),
    );
    return _readRenderAbandonResult(outResult.ref);
  });

  /// Takes the newest rendered frame from the session's texture ring, if one is
  /// ready.
  ///
  /// Older frames that you haven't acquired are dropped, and the session can
  /// render over a frame before you acquire it. While you hold a frame in every
  /// texture of the ring, new frames wait until you release one. When no frame
  /// is ready, it succeeds and writes the null handle.
  ///
  /// See `mln_render_session_acquire_frame` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__session_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.unsupported` when the session lacks
  ///   `RenderSessionCapabilityFlag.frameAcquisition`.
  /// - `Status.targetLost` or `Status.nativeError`, as
  ///   `RenderSessionSnapshot.failureStatus` reports, when the session has
  ///   failed.
  /// - `Status.invalidState` when you detached, abandoned, released, or
  ///   disposed the session.
  AcquiredFrameHandle? acquireFrame() => withNativeArena((arena) {
    final outFrame = arena<Uint64>();
    _check(
      raw.mln_render_session_acquire_frame(
        _handle.raw,
        outFrame,
        nativeDiagnostic,
      ),
    );
    if (outFrame.value == 0) {
      return null;
    }
    return _adoptOwned(
      outFrame.value,
      () => AcquiredFrameHandle._(this, _NativeAcquiredFrame(outFrame.value)),
      (handle) {
        _check(raw.mln_acquired_frame_discard(handle, nativeDiagnostic));
      },
    );
  });

  /// Ends the session's pending frame demands and waits for its earlier work.
  ///
  /// Frame demands that haven't started, including those that wait for a map
  /// update, finish with `RenderResult.noUpdate`.
  ///
  /// See `mln_render_session_barrier` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__session_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.targetLost` when the session loses its target before the barrier
  ///   runs.
  Future<void> barrier() => _run(
    (arena, completion) => raw.mln_render_session_barrier(
      _handle.raw,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Clears the data that the session's renderer holds, such as loaded tiles,
  /// and draws the map again.
  ///
  /// See `mln_render_session_clear_data` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__session_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.targetLost` when the session loses its target before the work
  ///   runs.
  Future<void> clearData() => _run(
    (arena, completion) => raw.mln_render_session_clear_data(
      _handle.raw,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Asks the session to render a frame.
  ///
  /// The frame shows the map commands that you sent before the call, except the
  /// changes that an open command group holds back, and the map's camera
  /// animations as they are at the time of the call. Demand each frame when the
  /// display is ready for it, so that animations move evenly.
  /// `RenderSessionHandle.setFramePacing()` does that for you.
  ///
  /// You can call it once the attach call returns. While the attach runs, the
  /// demand waits for it to complete. Every demand finishes with one frame
  /// result that carries its token, and
  /// `RenderSessionHandle.drainFrameResults()` takes it. A demand without
  /// `FrameDemandFlag.force` replaces each pending demand with the same flags.
  ///
  /// See `mln_render_session_demand_frame` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__session_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidArgument` when `demand.token` is
  ///   `frameDemandTokenStillImage`.
  /// - `Status.targetLost` or `Status.nativeError`, as
  ///   `RenderSessionSnapshot.failureStatus` reports, when the session has
  ///   failed.
  /// - `Status.invalidState` when you detached, abandoned, released, or
  ///   disposed the session, or discarded a frame from every texture of its
  ///   ring.
  void demandFrame(FrameDemand demand) => withNativeArena((arena) {
    _check(
      raw.mln_render_session_demand_frame(
        _handle.raw,
        _writeFrameDemand(demand, arena),
        nativeDiagnostic,
      ),
    );
  });

  /// Detaches the session from its map and frees its graphics objects.
  ///
  /// Release every acquired frame first. Pending frame demands finish with
  /// `RenderResult.targetNotReady`. Once the detach completes, the library no
  /// longer uses your graphics objects, and you can attach another session to
  /// the map. Release the session afterward.
  ///
  /// See `mln_render_session_detach` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__session_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.targetLost` when the session loses its target before the detach
  ///   runs.
  Future<void> detach() => _run(
    (arena, completion) => raw.mln_render_session_detach(
      _handle.raw,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Releases the session in any state, and finishes in the background.
  ///
  /// Use it from destructors and finalizers, and
  /// `RenderSessionHandle.release()` elsewhere. It ends the session as a
  /// release does, except that it abandons a session whose frames you hold,
  /// which ends those frames. Keep servicing a session driven by
  /// `RenderDriverKind.callerGraphicsThread` until
  /// `mln_render_session_service_driver_work()` no longer accepts it. A session
  /// that was released or disposed already is left as it is.
  ///
  /// See `mln_render_session_dispose` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__session_8h.html).
  void dispose() => _state.close(
    (handle) => raw.mln_render_session_dispose(handle.raw, nativeDiagnostic),
  );

  /// Takes the frame results that the session has queued.
  ///
  /// When no result is queued, it succeeds and writes the null handle and an
  /// empty view.
  ///
  /// See `mln_render_session_drain_frame_results` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__session_8h.html).
  List<RenderFrameResult> drainFrameResults() => withNativeArena((arena) {
    final outBatch = arena<Uint64>();
    final outView = arena<raw.mln_render_frame_batch_view>();
    outView.ref.size = sizeOf<raw.mln_render_frame_batch_view>();
    _check(
      raw.mln_render_session_drain_frame_results(
        _handle.raw,
        outBatch,
        outView,
        nativeDiagnostic,
      ),
    );
    if (outBatch.value == 0) {
      return const [];
    }
    return _drain(outBatch.value, (batch) {
      raw.mln_render_frame_batch_release(batch);
    }, () => _readRenderFrameBatchView(outView.ref));
  });

  /// Logs debugging information about the session's renderer.
  ///
  /// See `mln_render_session_dump_debug_logs` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__session_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.targetLost` when the session loses its target before the work
  ///   runs.
  Future<void> dumpDebugLogs() => _run(
    (arena, completion) => raw.mln_render_session_dump_debug_logs(
      _handle.raw,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Reads what the session supports.
  ///
  /// See `mln_render_session_get_capabilities` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__session_8h.html).
  RenderSessionCapabilities getCapabilities() => withNativeArena((arena) {
    final outCapabilities = arena<raw.mln_render_session_capabilities>();
    outCapabilities.ref.size = sizeOf<raw.mln_render_session_capabilities>();
    _check(
      raw.mln_render_session_get_capabilities(
        _handle.raw,
        outCapabilities,
        nativeDiagnostic,
      ),
    );
    return _readRenderSessionCapabilities(outCapabilities.ref);
  });

  /// Reads the children of a cluster in a clustered GeoJSON source.
  ///
  /// `clusterId` is the "cluster_id" property of a cluster feature. The result
  /// is a GeoJSON feature collection of the clusters and points that the
  /// cluster splits into at the next zoom level.
  ///
  /// The query reads the source's data from the session's most recent render
  /// attempt, so a change to the data shows once the session tries to render
  /// again.
  ///
  /// A cluster ID belongs to one version of the source's data. After the data
  /// changes, feature queries can return IDs from the earlier version until the
  /// source's tiles reload, and such an ID completes with `Status.notFound` or
  /// names a different cluster. Query the features again for current IDs.
  ///
  /// See `mln_render_session_get_cluster_children` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.notFound` when the session's most recent render attempt had no
  ///   source named `sourceId`, or the source has no cluster `clusterId`.
  /// - `Status.invalidArgument` when the source isn't a GeoJSON source with
  ///   clustering turned on.
  Future<Object?> getClusterChildren(String sourceId, int clusterId) => _query(
    _resultObjectOrNull,
    (arena, completion) => raw.mln_render_session_get_cluster_children(
      _handle.raw,
      nativeStringView(sourceId, arena).value,
      _nativeInteger(clusterId, 0, 4294967295),
      completion,
      nativeDiagnostic,
    ),
  );

  /// Reads the zoom level at which a cluster of a clustered GeoJSON source
  /// splits.
  ///
  /// `clusterId` is the "cluster_id" property of a cluster feature. At the
  /// result's zoom level, the cluster splits into two or more clusters or
  /// points.
  ///
  /// A cluster ID can go out of date as
  /// `RenderSessionHandle.getClusterChildren()` describes.
  ///
  /// See `mln_render_session_get_cluster_expansion_zoom` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.notFound` when the session's most recent render attempt had no
  ///   source named `sourceId`, or the source has no cluster `clusterId`.
  /// - `Status.invalidArgument` when the source isn't a GeoJSON source with
  ///   clustering turned on.
  Future<int> getClusterExpansionZoom(String sourceId, int clusterId) => _query(
    _resultint,
    (arena, completion) => raw.mln_render_session_get_cluster_expansion_zoom(
      _handle.raw,
      nativeStringView(sourceId, arena).value,
      _nativeInteger(clusterId, 0, 4294967295),
      completion,
      nativeDiagnostic,
    ),
  );

  /// Reads the points in a cluster of a clustered GeoJSON source.
  ///
  /// `clusterId` is the "cluster_id" property of a cluster feature. The result
  /// is a GeoJSON feature collection of the original point features. It skips
  /// the first `offset` points and then holds up to `limit` of them, so a
  /// `limit` of 0 gives an empty collection.
  ///
  /// A cluster ID can go out of date as
  /// `RenderSessionHandle.getClusterChildren()` describes.
  ///
  /// See `mln_render_session_get_cluster_leaves` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.notFound` when the session's most recent render attempt had no
  ///   source named `sourceId`, or the source has no cluster `clusterId`.
  /// - `Status.invalidArgument` when the source isn't a GeoJSON source with
  ///   clustering turned on.
  Future<Object?> getClusterLeaves(
    String sourceId,
    int clusterId,
    int limit,
    int offset,
  ) => _query(
    _resultObjectOrNull,
    (arena, completion) => raw.mln_render_session_get_cluster_leaves(
      _handle.raw,
      nativeStringView(sourceId, arena).value,
      _nativeInteger(clusterId, 0, 4294967295),
      _nativeInteger(limit, 0, 4294967295),
      _nativeInteger(offset, 0, 4294967295),
      completion,
      nativeDiagnostic,
    ),
  );

  /// Reads the message of the error that made the session fail.
  ///
  /// `RenderSessionSnapshot.failureStatus` reports the error's status. The
  /// message is empty while the session hasn't failed, and doesn't change once
  /// it fails.
  ///
  /// See `mln_render_session_get_failure` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__session_8h.html).
  String getFailure() => withNativeArena((arena) {
    final text = _CallerSizedText();
    _check(
      text.call(
        arena,
        (textStorage, textCapacity, textLength) =>
            raw.mln_render_session_get_failure(
              _handle.raw,
              textStorage,
              textCapacity,
              textLength,
              nativeDiagnostic,
            ),
      ),
    );
    return utf8.decode(text.text);
  });

  /// Reads the session's current state.
  ///
  /// See `mln_render_session_get_snapshot` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__session_8h.html).
  RenderSessionSnapshot getSnapshot() => withNativeArena((arena) {
    final outSnapshot = arena<raw.mln_render_session_snapshot>();
    outSnapshot.ref.size = sizeOf<raw.mln_render_session_snapshot>();
    _check(
      raw.mln_render_session_get_snapshot(
        _handle.raw,
        outSnapshot,
        nativeDiagnostic,
      ),
    );
    return _readRenderSessionSnapshot(outSnapshot.ref);
  });

  /// Finds the features that the session drew in an area of the screen.
  ///
  /// The query reads the last frame that the session rendered. A feature that
  /// several layers draw appears once for each layer. The topmost layer's
  /// features come first, and the bottom layer's last.
  ///
  /// See `mln_render_session_query_rendered_features` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
  Future<List<RenderedFeature>> queryRenderedFeatures(
    RenderedQueryGeometry geometry, {
    RenderedFeatureQueryOptions? options,
  }) => _queryList(
    _resultRenderedFeature,
    (arena, completion) => raw.mln_render_session_query_rendered_features(
      _handle.raw,
      _writeRenderedQueryGeometry(geometry, arena),
      options == null
          ? nullptr
          : _writeRenderedFeatureQueryOptions(options, arena),
      completion,
      nativeDiagnostic,
    ),
  );

  /// Finds the features of the source named `sourceId`.
  ///
  /// The query covers only the tiles that the source has loaded for the current
  /// view. A source loads tiles only while a visible layer uses it.
  ///
  /// See `mln_render_session_query_source_features` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
  Future<List<SourceFeature>> querySourceFeatures(
    String sourceId, {
    SourceFeatureQueryOptions? options,
  }) => _queryList(
    _resultSourceFeature,
    (arena, completion) => raw.mln_render_session_query_source_features(
      _handle.raw,
      nativeStringView(sourceId, arena).value,
      options == null
          ? nullptr
          : _writeSourceFeatureQueryOptions(options, arena),
      completion,
      nativeDiagnostic,
    ),
  );

  /// Reads the pixels of the last frame that the session rendered.
  ///
  /// See `mln_render_session_read_texture` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.unsupported` when the session's capabilities lack
  ///   `RenderSessionCapabilityFlag.readback`.
  /// - `Status.invalidState` when the session hasn't rendered a frame since it
  ///   attached, resized, or changed its target.
  Future<TextureReadbackResult> readTexture() => _query(
    _resultTextureReadbackResult,
    (arena, completion) => raw.mln_render_session_read_texture(
      _handle.raw,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Frees memory that the session's renderer can rebuild, such as caches.
  ///
  /// See `mln_render_session_reduce_memory_use` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__session_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.targetLost` when the session loses its target before the work
  ///   runs.
  Future<void> reduceMemoryUse() => _run(
    (arena, completion) => raw.mln_render_session_reduce_memory_use(
      _handle.raw,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Releases the session, detaching it first when it is attached.
  ///
  /// Pending frame demands finish with `RenderResult.targetNotReady`. Once the
  /// release completes, the library no longer uses your graphics objects, and
  /// you can attach another session to the map.
  ///
  /// A session driven by `RenderDriverKind.callerGraphicsThread` detaches at
  /// your next `mln_render_session_service_driver_work()`, so keep servicing it
  /// until the release completes. When the session isn't attached, such as
  /// while it attaches or after it fails, or when you release or dispose its
  /// map before that service, the release abandons it as
  /// `RenderSessionHandle.abandon()` does.
  ///
  /// See `mln_render_session_release` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__session_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidState` while you hold one of the session's acquired
  ///   frames. Release or discard them first.
  Future<void> release() => _state.closeAsync(
    (handle) => _submit(
      (arena, completion) => raw.mln_render_session_release(
        handle.raw,
        completion,
        nativeDiagnostic,
      ),
    ),
  );

  /// Lets go of the session's surface or textures, and keeps the rest of the
  /// session.
  ///
  /// Use it when the platform takes a surface away, such as when your app goes
  /// to the background. Release every acquired frame first. Frame demands that
  /// are still pending, and later ones until you give the session a new target,
  /// finish with `RenderResult.targetNotReady`. Once the release of a window or
  /// surface completes, you can destroy it. An Android or OpenHarmony window
  /// can go away sooner, as `AndroidWindowTarget` and `OhosWindowTarget` say.
  ///
  /// For a borrowed ring, the release completes with an `GpuSync` of
  /// `RenderSessionCapabilities.producerSyncKind`, or `GpuSyncKind.cpuComplete`
  /// when the session has no textures since an earlier release. Wait for it
  /// before you reuse or destroy the textures, as you wait for an acquired
  /// frame's producer sync: for `GpuSyncKind.queueOrder`, destroy them once
  /// work that you submit to the queue after the completion has finished. The
  /// session's GPU work on the textures, and its waits for the consumer syncs
  /// that you released its frames with, end there, so keep those syncs until
  /// then too. The session keeps nothing of the released textures: a texture
  /// that a later target gives it again is a new one, even one that you
  /// discarded a frame of. For another target, the completion has no value.
  ///
  /// See `mln_render_session_release_target` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__session_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.unsupported` when the session renders offscreen.
  /// - `Status.targetLost` when the session loses its target before the release
  ///   runs.
  /// - `Status.nativeError` when the session can't submit its work on a
  ///   borrowed ring's textures. It keeps them then.
  Future<GpuSync?> releaseTarget() => _queryOptional(
    _resultGpuSync,
    (arena, completion) => raw.mln_render_session_release_target(
      _handle.raw,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Resizes the session's target and its map, and sets the map's scale factor.
  ///
  /// Use it when the window changes size, or moves to a display with another
  /// scale factor. The map keeps its loaded tiles, and draws its next frame at
  /// the new size and scale factor. You can call it once the attach call
  /// returns. While the attach runs, the resize waits for it to complete.
  ///
  /// An exported ring gets textures of the new size. The frames that you hold
  /// keep their textures, of the old size, until you release or discard them.
  ///
  /// See `mln_render_session_resize` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__session_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.unsupported` when the session renders into a borrowed ring. Give
  ///   it new textures of the new size instead.
  /// - `Status.invalidState` when the session failed, or you detached,
  ///   abandoned, released, or disposed it.
  /// - `Status.targetLost` when the session loses its target before the resize
  ///   applies.
  Future<CommandCompletion> resize(LogicalExtent extent) => _command(
    (arena, completion) => raw.mln_render_session_resize(
      _handle.raw,
      _writeLogicalExtent(extent, arena).ref,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Paces the session's frames to the display.
  ///
  /// At the first display refresh after the session has something new to draw
  /// (or immediately when an update lands just after an active follow-up
  /// refresh), the library demands a frame without flags and with token 0,
  /// unless you demanded one first. Each call replaces the session's pacing,
  /// and a null `options` stops it. You can call it once the attach call
  /// returns.
  ///
  /// On iOS, macOS, and tvOS, the library uses a `CADisplayLink` on a thread of
  /// its own. With `FramePacingOptions.view`, call it on the main thread. The
  /// library asks the system for the frame rate limit's refresh rate. On
  /// iPhone, a rate above 60 needs `CADisableMinimumFrameDurationOnPhone` in
  /// the app's `Info.plist`.
  ///
  /// On Android, the library uses `AChoreographer` on a thread of its own, from
  /// any thread. `AChoreographer` can stop while the phone's display is off,
  /// even while a Surface on another display, such as an Android Auto
  /// projection, still shows the map. The library then keeps demanding frames
  /// from a timer on that thread, within the frame rate limit, until vsyncs
  /// arrive again.
  ///
  /// On OpenHarmony, the library uses `OH_NativeVSync`, from any thread.
  ///
  /// See `mln_render_session_set_frame_pacing` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__session_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidArgument` when `options` sets `maximum_frames_per_second`
  ///   to 0, or sets `view` to null.
  /// - `Status.unsupported` on the other platforms, such as visionOS, Linux,
  ///   and Windows, where the library has no source of display refreshes, on
  ///   macOS before 14, and when `options` sets `view` on a platform other than
  ///   macOS, iOS, and tvOS.
  /// - `Status.targetLost` or `Status.nativeError`, as
  ///   `RenderSessionSnapshot.failureStatus` reports, when the session has
  ///   failed.
  /// - `Status.invalidState` when you attached the session with a redraw wake,
  ///   or detached, abandoned, released, or disposed it, and when `options`
  ///   sets `view` off the main thread or, on iOS and tvOS, to a view in no
  ///   window.
  /// - `Status.nativeError` on iOS, macOS, and tvOS when the system has no
  ///   display to follow, and on Android and OpenHarmony when the system can't
  ///   report the display's refreshes to the process.
  void setFramePacing({FramePacingOptions? options}) => withNativeArena((
    arena,
  ) {
    _check(
      raw.mln_render_session_set_frame_pacing(
        _handle.raw,
        options == null ? nullptr : _writeFramePacingOptions(options, arena),
        nativeDiagnostic,
      ),
    );
  });

  /// Replaces the window, surface, or ring that the session renders to, and
  /// resizes the map to it.
  ///
  /// Use it to give the session a target again after
  /// `RenderSessionHandle.releaseTarget()`, to move it to another window or
  /// surface, or to give a ring new textures, such as of a new size. The
  /// session renders to `target` with the device that it attached with. Once
  /// the replacement completes, the session no longer uses the old target. A
  /// borrowed ring takes only a ring of the kind it attached with, with as many
  /// textures, with depth textures only when it attached with them, and with
  /// the same formats, final layouts, and owner. An exported ring takes only an
  /// exported ring of the kind it attached with, with as many textures, and
  /// allocates new ones of `target`'s size. Release every acquired frame of a
  /// ring first. For a borrowed ring, the replacement completes with an
  /// `GpuSync`: wait for it before you reuse or destroy the textures that the
  /// new ring doesn't have, as `RenderSessionHandle.releaseTarget()` says. When
  /// it lets go of no textures, such as after a release, the sync is
  /// `GpuSyncKind.cpuComplete`. For another target, the completion has no
  /// value.
  ///
  /// See `mln_render_session_set_target` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__session_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidArgument` when a ring gets more or fewer textures than it
  ///   attached with, a borrowed ring gets depth textures but not one for each
  ///   texture, or an exported ring gets export kinds without its own.
  /// - `Status.invalidState` when a window is minimized or has no client area.
  /// - `Status.unsupported` when the session renders offscreen, when `target`
  ///   is offscreen, when a session that presents gets a ring, a borrowed ring
  ///   gets anything else, or an exported ring gets anything else, or when no
  ///   backend of this build renders to the target's kind.
  /// - `Status.invalidState` when a window was minimized or had no client area
  ///   when the replacement ran.
  /// - `Status.unsupported` when the session's device can't render to `target`,
  ///   the new target needs a different color format or pre-rotation support
  ///   than the old one, or a borrowed ring's new textures differ from the old
  ///   ones in their formats, final layouts, or owner, or in having depth
  ///   textures. Attach a new session instead.
  /// - `Status.nativeError` when the library can't render to the new target.
  Future<GpuSync?> setTarget(RenderTarget target) => _queryOptional(
    _resultGpuSync,
    (arena, completion) => raw.mln_render_session_set_target(
      _handle.raw,
      _writeRenderTarget(target, arena),
      completion,
      nativeDiagnostic,
    ),
  );
}

/// Issued native handle id.
extension type const _NativeResourceRequest(int raw) implements NativeHandle {}

/// Owner of one native handle.
///
/// A resource load that a resource provider answers.
///
/// See `mln_resource_request` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
final class ResourceRequestHandle implements Finalizable, _CallbackRootOwner {
  ResourceRequestHandle._(_NativeResourceRequest handle)
    : _state = NativeHandleState(handle, 'ResourceRequestHandle');
  // Roots this owner's callback registrations for as long as it lives.
  @override
  final _callbackRoots = _CallbackRoots();
  final NativeHandleState<_NativeResourceRequest> _state;
  _NativeResourceRequest get _handle => _state.handle;

  /// The native handle id.
  int get id => _state.handleId;

  /// Whether the binding has accepted a release, dispose, or discard of
  /// this handle.
  bool get isClosed => _state.isClosed;

  @override
  String toString() =>
      'ResourceRequestHandle(id=0x${id.toRadixString(16)}, closed=$isClosed)';

  /// Answers a resource request.
  ///
  /// A failed answer fails the request with `ResourceErrorReason.other`, as
  /// `ResourceRequestHandle.release()` does.
  ///
  /// See `mln_resource_request_complete` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidState` when the library cancelled the request.
  void complete(ResourceResponse response) => _state.answer(
    (handle) => withNativeArena(
      (arena) => raw.mln_resource_request_complete(
        handle.raw,
        _writeResourceResponse(response, arena),
        nativeDiagnostic,
      ),
    ),
  );

  /// Reads whether the library cancelled a resource request.
  ///
  /// See `mln_resource_request_is_cancelled` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
  bool isCancelled() => withNativeArena((arena) {
    final outCancelled = arena<Bool>();
    _check(
      raw.mln_resource_request_is_cancelled(
        _handle.raw,
        outCancelled,
        nativeDiagnostic,
      ),
    );
    return outCancelled.value;
  });

  /// Hands a resource request back to the library to load as usual.
  ///
  /// A failed call fails the request with `ResourceErrorReason.other`, as
  /// `ResourceRequestHandle.release()` does.
  ///
  /// See `mln_resource_request_pass_through` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidState` when the library cancelled the request.
  void passThrough() => _state.answer(
    (handle) =>
        raw.mln_resource_request_pass_through(handle.raw, nativeDiagnostic),
  );

  /// Releases a resource request.
  ///
  /// Releasing a request without an answer fails it with
  /// `ResourceErrorReason.other`.
  ///
  /// See `mln_resource_request_release` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
  void release() => _state.close((handle) {
    raw.mln_resource_request_release(handle.raw);
    return nativeStatusOk;
  });

  /// Calls a callback when the library cancels a resource request.
  ///
  /// The callback never runs after the request is answered. A request takes one
  /// cancel callback. When the library has already cancelled the request, the
  /// call reports that instead and the callback never runs.
  ///
  /// See `mln_resource_request_set_cancel_callback` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
  bool setCancelCallback(ResourceRequestCancelHandler handler) =>
      withNativeArena((arena) {
        final outCancelled = arena<Bool>();
        final registrations = _NativeRegistrations(_callbackRoots);
        _check(
          registrations.run(
            () => raw.mln_resource_request_set_cancel_callback(
              _handle.raw,
              registrations.add(
                _prepareResourceRequestCancelHandler(
                  handler,
                  registrations.roots,
                ),
              ),
              outCancelled,
              nativeDiagnostic,
            ),
            declined: () => outCancelled.value,
          ),
        );
        return outCancelled.value;
      });
}

/// Issued native handle id.
extension type const _NativeResourceTransformRequest(int raw)
    implements NativeHandle {}

/// Owner of one native handle.
///
/// A URL rewrite that a resource transform answers with the URL to load.
///
/// See `mln_resource_transform_request` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
final class ResourceTransformRequestHandle implements Finalizable {
  ResourceTransformRequestHandle._(_NativeResourceTransformRequest handle)
    : _state = NativeHandleState(handle, 'ResourceTransformRequestHandle');
  final NativeHandleState<_NativeResourceTransformRequest> _state;
  // ignore: unused_element
  _NativeResourceTransformRequest get _handle => _state.handle;

  /// The native handle id.
  int get id => _state.handleId;

  /// Whether the binding has accepted a release, dispose, or discard of
  /// this handle.
  bool get isClosed => _state.isClosed;

  @override
  String toString() =>
      'ResourceTransformRequestHandle(id=0x${id.toRadixString(16)}, closed=$isClosed)';

  /// Answers a resource transform request with the URL to load instead.
  ///
  /// `url` must not be empty. A failed answer fails the request with
  /// `ResourceErrorReason.other`, as `ResourceTransformRequestHandle.release()`
  /// does.
  ///
  /// See `mln_resource_transform_request_complete` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
  void complete(String url) => _state.answer(
    (handle) => withNativeArena(
      (arena) => raw.mln_resource_transform_request_complete(
        handle.raw,
        nativeStringView(url, arena).value,
        nativeDiagnostic,
      ),
    ),
  );

  /// Fails a resource transform request without sending it.
  ///
  /// The library retries a request that failed for a reason it retries, such as
  /// `ResourceErrorReason.connection`, and the retry calls the transform again.
  /// When this call fails, the request fails with `ResourceErrorReason.other`,
  /// as `ResourceTransformRequestHandle.release()` does.
  ///
  /// See `mln_resource_transform_request_fail` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
  void fail(ResourceTransformError error) => _state.answer(
    (handle) => withNativeArena(
      (arena) => raw.mln_resource_transform_request_fail(
        handle.raw,
        _writeResourceTransformError(error, arena),
        nativeDiagnostic,
      ),
    ),
  );

  /// Releases a resource transform request.
  ///
  /// Releasing a request without an answer fails it with
  /// `ResourceErrorReason.other`.
  ///
  /// See `mln_resource_transform_request_release` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
  void release() => _state.close((handle) {
    raw.mln_resource_transform_request_release(handle.raw);
    return nativeStatusOk;
  });
}

extension type RuntimeHandleDiscarding._(RuntimeHandle _owner) {
  _NativeRuntime get _handle => _owner._handle;
  _CallbackRoots get _callbackRoots => _owner._callbackRoots;
  void clearEventHandler() => _discard(
    (arena, completion) => raw.mln_runtime_clear_event_handler(
      _handle.raw,
      completion,
      nativeDiagnostic,
    ),
  );
  void clearHttpHeaderTransform() => _discard(
    (arena, completion) => raw.mln_runtime_clear_http_header_transform(
      _handle.raw,
      completion,
      nativeDiagnostic,
    ),
  );
  void clearResourceProvider() => _discard(
    (arena, completion) => raw.mln_runtime_clear_resource_provider(
      _handle.raw,
      completion,
      nativeDiagnostic,
    ),
  );
  void clearResourceTransform() => _discard(
    (arena, completion) => raw.mln_runtime_clear_resource_transform(
      _handle.raw,
      completion,
      nativeDiagnostic,
    ),
  );
  void setEventHandler(RuntimeEventHandler handler) =>
      _discard((arena, completion) {
        final registrations = _NativeRegistrations(_callbackRoots);
        return registrations.run(
          () => raw.mln_runtime_set_event_handler(
            _handle.raw,
            registrations.add(
              _prepareRuntimeEventHandler(handler, registrations.roots),
            ),
            completion,
            nativeDiagnostic,
          ),
        );
      });
  void setHttpHeaderTransform(HttpHeaderTransform transform) =>
      _discard((arena, completion) {
        final registrations = _NativeRegistrations(_callbackRoots);
        return registrations.run(
          () => raw.mln_runtime_set_http_header_transform(
            _handle.raw,
            registrations.add(_prepareHttpHeaderTransform(transform)),
            completion,
            nativeDiagnostic,
          ),
        );
      });
  void setResourceProvider(ResourceProvider provider) =>
      _discard((arena, completion) {
        final registrations = _NativeRegistrations(_callbackRoots);
        return registrations.run(
          () => raw.mln_runtime_set_resource_provider(
            _handle.raw,
            registrations.add(
              _prepareResourceProvider(provider, registrations.roots),
            ),
            completion,
            nativeDiagnostic,
          ),
        );
      });
  void setResourceTransform(ResourceTransform transform) =>
      _discard((arena, completion) {
        final registrations = _NativeRegistrations(_callbackRoots);
        return registrations.run(
          () => raw.mln_runtime_set_resource_transform(
            _handle.raw,
            registrations.add(
              _prepareResourceTransform(transform, registrations.roots),
            ),
            completion,
            nativeDiagnostic,
          ),
        );
      });
}

/// Issued native handle id.
extension type const _NativeRuntime(int raw) implements NativeHandle {}

/// Owner of one native handle.
///
/// A runtime owns maps and the network and cache settings that they share.
///
/// See `mln_runtime` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
final class RuntimeHandle implements Finalizable, _CallbackRootOwner {
  RuntimeHandle._(_NativeRuntime handle)
    : _state = NativeHandleState(handle, 'RuntimeHandle');
  // Roots this owner's callback registrations for as long as it lives.
  @override
  final _callbackRoots = _CallbackRoots();
  final NativeHandleState<_NativeRuntime> _state;
  _NativeRuntime get _handle => _state.handle;
  RuntimeHandleDiscarding get discarding => RuntimeHandleDiscarding._(this);

  /// The native handle id, which runtime events report as their source.
  ///
  /// It stays readable after release, so events drained later still match
  /// this handle.
  int get id => _state.handleId;

  /// Whether the binding has accepted a release, dispose, or discard of
  /// this handle.
  bool get isClosed => _state.isClosed;

  @override
  String toString() =>
      'RuntimeHandle(id=0x${id.toRadixString(16)}, closed=$isClosed)';

  /// Stops sending the events of the runtime and its maps to a callback.
  ///
  /// See `mln_runtime_clear_event_handler` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
  Future<CommandCompletion> clearEventHandler() => _command(
    (arena, completion) => raw.mln_runtime_clear_event_handler(
      _handle.raw,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Stops adding headers to the runtime's HTTP requests.
  ///
  /// See `mln_runtime_clear_http_header_transform` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
  Future<CommandCompletion> clearHttpHeaderTransform() => _command(
    (arena, completion) => raw.mln_runtime_clear_http_header_transform(
      _handle.raw,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Removes the runtime's resource provider, so the library loads every
  /// request itself.
  ///
  /// See `mln_runtime_clear_resource_provider` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
  Future<CommandCompletion> clearResourceProvider() => _command(
    (arena, completion) => raw.mln_runtime_clear_resource_provider(
      _handle.raw,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Stops rewriting the URLs of the runtime's network requests.
  ///
  /// See `mln_runtime_clear_resource_transform` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
  Future<CommandCompletion> clearResourceTransform() => _command(
    (arena, completion) => raw.mln_runtime_clear_resource_transform(
      _handle.raw,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Creates a runtime.
  ///
  /// A runtime holds maps and the resource loading, cache, and offline regions
  /// that they share.
  ///
  /// In a browser, the library runs on the thread that loaded its module and
  /// never blocks it: commands, render sessions, completions, wakes and
  /// callbacks all run on that thread, in tasks of the library's own after the
  /// call that started them returns. Wait for a completion with a callback, or
  /// yield to the event loop; a blocking wait can't end. Load the module on a
  /// dedicated Web Worker, so that the map's work doesn't delay the page. On
  /// the page's thread it works too, but every frame and style parse runs
  /// there.
  ///
  /// See `mln_runtime_create` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidArgument` when the cache database file that `options`
  ///   names can't be opened or created, or when `options->user_agent` isn't a
  ///   valid HTTP `User-Agent` header value.
  /// - `Status.unsupported` in a browser for a cache path: the browser caches
  ///   the runtime's requests.
  static RuntimeHandle create({RuntimeOptions? options}) =>
      withNativeArena((arena) {
        ensureAbiVersion();
        final outRuntime = arena<Uint64>();
        _check(
          raw.mln_runtime_create(
            options == null ? nullptr : _writeRuntimeOptions(options, arena),
            outRuntime,
            nativeDiagnostic,
          ),
        );
        return _adoptOwned(
          outRuntime.value,
          () => RuntimeHandle._(_NativeRuntime(outRuntime.value)),
          (handle) {
            _check(raw.mln_runtime_dispose(handle, nativeDiagnostic));
          },
        );
      });

  /// Creates a map on `runtime`.
  ///
  /// Asynchronous calls on the map before the completion runs wait for it, and
  /// complete with `Status.invalidState` when creation fails.
  ///
  /// See `mln_runtime_create_map` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidArgument` when the `fallback_font_faces` of `options`
  ///   isn't an array of font files.
  MapHandle createMap(MapOptions options) => _attach(
    (arena, completion, outMap) => raw.mln_runtime_create_map(
      _handle.raw,
      _writeMapOptions(options, arena),
      outMap,
      completion,
      nativeDiagnostic,
    ),
    (handle, ready) => _adoptOwned(
      handle,
      () => MapHandle._(this, _NativeMap(handle), ready),
      (handle) {
        _check(raw.mln_map_dispose(handle, nativeDiagnostic));
      },
    ),
  );

  /// Creates an offline region in the runtime's cache file.
  ///
  /// `metadata` holds any bytes to store with the region, such as its name. The
  /// region doesn't download until
  /// `RuntimeHandle.setOfflineRegionDownloadState()` makes its download active.
  ///
  /// See `mln_runtime_create_offline_region` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
  Future<OfflineRegionInfo> createOfflineRegion(
    OfflineRegionDefinition definition,
    Uint8List metadata,
  ) => _query(_resultOfflineRegionInfo, (arena, completion) {
    final bytesmetadata = nativeBufferView(metadata, arena);
    return raw.mln_runtime_create_offline_region(
      _handle.raw,
      _writeOfflineRegionDefinition(definition, arena),
      bytesmetadata.data.cast(),
      bytesmetadata.size,
      completion,
      nativeDiagnostic,
    );
  });

  /// Deletes the offline region `regionId` from the runtime's cache file.
  ///
  /// See `mln_runtime_delete_offline_region` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.notFound` when the cache file has no region `regionId`.
  Future<void> deleteOfflineRegion(int regionId) => _run(
    (arena, completion) => raw.mln_runtime_delete_offline_region(
      _handle.raw,
      regionId,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Releases a runtime in any state, without waiting.
  ///
  /// The runtime finishes its teardown after its maps are released. A runtime
  /// that was released or disposed already is left as it is.
  ///
  /// See `mln_runtime_dispose` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
  void dispose() => _state.close(
    (handle) => raw.mln_runtime_dispose(handle.raw, nativeDiagnostic),
  );

  /// Reads the offline region `regionId`.
  ///
  /// The result is null when the cache file has no region with that ID.
  ///
  /// See `mln_runtime_get_offline_region` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
  Future<OfflineRegionInfo?> getOfflineRegion(int regionId) => _queryOptional(
    _resultOfflineRegionInfo,
    (arena, completion) => raw.mln_runtime_get_offline_region(
      _handle.raw,
      regionId,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Reads how long the resources of the offline region `regionId` stay usable.
  ///
  /// See `mln_runtime_get_offline_region_expiry` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.notFound` when the cache file has no region `regionId`.
  Future<OfflineRegionExpiry> getOfflineRegionExpiry(int regionId) => _query(
    _resultOfflineRegionExpiry,
    (arena, completion) => raw.mln_runtime_get_offline_region_expiry(
      _handle.raw,
      regionId,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Reads the download progress of the offline region `regionId`.
  ///
  /// While the download is active, the counts cover what it has visited. Once
  /// it's inactive, they cover every resource the region holds, including those
  /// that only earlier versions of its style listed, so the completed counts
  /// can exceed the required counts.
  ///
  /// See `mln_runtime_get_offline_region_status` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.notFound` when the cache file has no region `regionId`.
  Future<OfflineRegionStatus> getOfflineRegionStatus(int regionId) => _query(
    _resultOfflineRegionStatus,
    (arena, completion) => raw.mln_runtime_get_offline_region_status(
      _handle.raw,
      regionId,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Makes each resource of the offline region `regionId` stale, so maps check
  /// it with the server when they next use it.
  ///
  /// The region keeps its resources, and maps show them while they check them,
  /// except those that the server requires checking first. Starting the
  /// region's download again checks every resource with the server. If the
  /// style or a TileJSON document is then missing or invalid, the download
  /// reports an offline region response error and goes on from the stored copy.
  /// Resources that the current style no longer lists stay in the region until
  /// it's deleted.
  ///
  /// See `mln_runtime_invalidate_offline_region` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.notFound` when the cache file has no region `regionId`.
  Future<void> invalidateOfflineRegion(int regionId) => _run(
    (arena, completion) => raw.mln_runtime_invalidate_offline_region(
      _handle.raw,
      regionId,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Lists the offline regions in the runtime's cache file.
  ///
  /// See `mln_runtime_list_offline_regions` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
  Future<List<OfflineRegionInfo>> listOfflineRegions() => _queryList(
    _resultOfflineRegionInfo,
    (arena, completion) => raw.mln_runtime_list_offline_regions(
      _handle.raw,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Copies the offline regions of another cache file into the runtime's cache
  /// file.
  ///
  /// A region whose definition and metadata match one that the runtime's file
  /// already has isn't copied again. The result lists the runtime's copy of
  /// each region in the other file.
  ///
  /// See `mln_runtime_merge_offline_regions` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidArgument` when `sideDatabasePath` isn't a readable
  ///   database file.
  Future<List<OfflineRegionInfo>> mergeOfflineRegions(
    String sideDatabasePath,
  ) => _queryList(
    _resultOfflineRegionInfo,
    (arena, completion) => raw.mln_runtime_merge_offline_regions(
      _handle.raw,
      nativeStringView(sideDatabasePath, arena).value,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Releases a runtime.
  ///
  /// Release the runtime's maps first.
  ///
  /// See `mln_runtime_release` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
  Future<void> release() => _state.closeAsync(
    (handle) => _submit(
      (arena, completion) =>
          raw.mln_runtime_release(handle.raw, completion, nativeDiagnostic),
    ),
  );

  /// Runs a maintenance action on the runtime's cache database.
  ///
  /// See `mln_runtime_run_cache_database_operation` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
  Future<void> runCacheDatabaseOperation(CacheDatabaseOperation operation) =>
      _run(
        (arena, completion) => raw.mln_runtime_run_cache_database_operation(
          _handle.raw,
          operation.rawValue,
          completion,
          nativeDiagnostic,
        ),
      );

  /// Sends the events of the runtime and its maps to a callback.
  ///
  /// The callback replaces the one set before.
  ///
  /// See `mln_runtime_set_event_handler` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
  Future<CommandCompletion> setEventHandler(RuntimeEventHandler handler) =>
      _command((arena, completion) {
        final registrations = _NativeRegistrations(_callbackRoots);
        return registrations.run(
          () => raw.mln_runtime_set_event_handler(
            _handle.raw,
            registrations.add(
              _prepareRuntimeEventHandler(handler, registrations.roots),
            ),
            completion,
            nativeDiagnostic,
          ),
        );
      });

  /// Adds headers to the runtime's HTTP requests.
  ///
  /// The transform replaces the one set before. A redirect to another origin
  /// drops its headers. In a browser, a request with added headers fails if the
  /// server redirects it, and a cross-origin one needs the server's CORS
  /// preflight to allow the headers.
  ///
  /// See `mln_runtime_set_http_header_transform` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
  Future<CommandCompletion> setHttpHeaderTransform(
    HttpHeaderTransform transform,
  ) => _command((arena, completion) {
    final registrations = _NativeRegistrations(_callbackRoots);
    return registrations.run(
      () => raw.mln_runtime_set_http_header_transform(
        _handle.raw,
        registrations.add(_prepareHttpHeaderTransform(transform)),
        completion,
        nativeDiagnostic,
      ),
    );
  });

  /// Limits the size of the runtime's ambient cache.
  ///
  /// `size` is in bytes. Offline regions don't count toward it. It defaults to
  /// 50 MB, or to 0 in the browser when the runtime has no cache file.
  ///
  /// See `mln_runtime_set_maximum_ambient_cache_size` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
  Future<void> setMaximumAmbientCacheSize(int size) => _run(
    (arena, completion) => raw.mln_runtime_set_maximum_ambient_cache_size(
      _handle.raw,
      size,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Starts or pauses the download of the offline region `regionId`.
  ///
  /// A download fetches the resources that the region lacks, and checks those
  /// that are stale with the server, keeping each stored copy until its refresh
  /// arrives. Setting the state that the download already has does nothing. A
  /// download stops when the runtime closes.
  ///
  /// See `mln_runtime_set_offline_region_download_state` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.notFound` when the cache file has no region `regionId`.
  Future<void> setOfflineRegionDownloadState(
    int regionId,
    OfflineRegionDownloadState state,
  ) => _run(
    (arena, completion) => raw.mln_runtime_set_offline_region_download_state(
      _handle.raw,
      regionId,
      state.rawValue,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Selects the events that the runtime reports about the download of the
  /// offline region `regionId`.
  ///
  /// `events` holds bits of `RuntimeEventFlag.allRuntimeEvents` and replaces
  /// the region's previous selection. `RuntimeEventFlag.none` stops the
  /// region's events.
  ///
  /// See `mln_runtime_set_offline_region_observed` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.notFound` when the cache file has no region `regionId`.
  Future<void> setOfflineRegionObserved(
    int regionId,
    RuntimeEventFlag events,
  ) => _run(
    (arena, completion) => raw.mln_runtime_set_offline_region_observed(
      _handle.raw,
      regionId,
      events.rawValue,
      completion,
      nativeDiagnostic,
    ),
  );

  /// Serves the runtime's network requests through a callback.
  ///
  /// The provider receives the network requests that its routes match, and the
  /// library loads the rest as usual. A provider can serve URL schemes that the
  /// library can't load itself. The provider replaces the one set before.
  ///
  /// See `mln_runtime_set_resource_provider` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
  Future<CommandCompletion> setResourceProvider(ResourceProvider provider) =>
      _command((arena, completion) {
        final registrations = _NativeRegistrations(_callbackRoots);
        return registrations.run(
          () => raw.mln_runtime_set_resource_provider(
            _handle.raw,
            registrations.add(
              _prepareResourceProvider(provider, registrations.roots),
            ),
            completion,
            nativeDiagnostic,
          ),
        );
      });

  /// Rewrites the URLs of the runtime's network requests.
  ///
  /// The transform replaces the one set before.
  ///
  /// See `mln_runtime_set_resource_transform` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
  Future<CommandCompletion> setResourceTransform(ResourceTransform transform) =>
      _command((arena, completion) {
        final registrations = _NativeRegistrations(_callbackRoots);
        return registrations.run(
          () => raw.mln_runtime_set_resource_transform(
            _handle.raw,
            registrations.add(
              _prepareResourceTransform(transform, registrations.roots),
            ),
            completion,
            nativeDiagnostic,
          ),
        );
      });

  /// Replaces the metadata of the offline region `regionId`.
  ///
  /// See `mln_runtime_update_offline_region_metadata` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.notFound` when the cache file has no region `regionId`.
  Future<OfflineRegionInfo> updateOfflineRegionMetadata(
    int regionId,
    Uint8List metadata,
  ) => _query(_resultOfflineRegionInfo, (arena, completion) {
    final bytesmetadata = nativeBufferView(metadata, arena);
    return raw.mln_runtime_update_offline_region_metadata(
      _handle.raw,
      regionId,
      bytesmetadata.data.cast(),
      bytesmetadata.size,
      completion,
      nativeDiagnostic,
    );
  });
}

/// Issued native handle id.
extension type const _NativeStyleExpression(int raw) implements NativeHandle {}

/// Owner of one native handle.
///
/// A parsed style expression.
///
/// See `mln_style_expression` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
final class StyleExpressionHandle implements Finalizable {
  StyleExpressionHandle._(_NativeStyleExpression handle)
    : _state = NativeHandleState(handle, 'StyleExpressionHandle');
  final NativeHandleState<_NativeStyleExpression> _state;
  _NativeStyleExpression get _handle => _state.handle;

  /// The native handle id.
  int get id => _state.handleId;

  /// Whether the binding has accepted a release, dispose, or discard of
  /// this handle.
  bool get isClosed => _state.isClosed;

  @override
  String toString() =>
      'StyleExpressionHandle(id=0x${id.toRadixString(16)}, closed=$isClosed)';

  /// Parses a style
  /// \[expression\](https://maplibre.org/maplibre-style-spec/expressions/) to
  /// evaluate without a map.
  ///
  /// See `mln_style_expression_create` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidArgument` when `expression` isn't a valid expression, or
  ///   its result can't have the expected type.
  static StyleExpressionHandle create(
    Object? expression, {
    StyleExpressionOptions? options,
  }) => withNativeArena((arena) {
    ensureAbiVersion();
    final outExpression = arena<Uint64>();
    _check(
      raw.mln_style_expression_create(
        _nativeJsonView(expression, arena),
        options == null
            ? nullptr
            : _writeStyleExpressionOptions(options, arena),
        outExpression,
        nativeDiagnostic,
      ),
    );
    return _adoptOwned(
      outExpression.value,
      () =>
          StyleExpressionHandle._(_NativeStyleExpression(outExpression.value)),
      (handle) {
        raw.mln_style_expression_release(handle);
      },
    );
  });

  /// Evaluates a style expression and writes its result as JSON.
  ///
  /// A number in the result that isn't finite becomes null. An sRGB color is
  /// `["rgba", r, g, b, a]`, with red, green, and blue from 0 to 255 and alpha
  /// from 0 to 1, and a wide-gamut color is `["to-color", "color(display-p3
  /// …)"]`, each exact only to single precision. Formatted text is a
  /// `["format", …]` expression, an image is `{"name": …, "available": …}`,
  /// padding is `[top, right, bottom, left]`, and a variable anchor offset is
  /// `[anchor, [x, y], …]`.
  ///
  /// See `mln_style_expression_evaluate` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidArgument` when the expression fails to evaluate, such as
  ///   when it reads an input that `inputs` doesn't set.
  Object? evaluate({StyleExpressionInputs? inputs}) => withNativeArena((arena) {
    final text = _CallerSizedText();
    final nativeInputs = inputs == null
        ? nullptr
        : _writeStyleExpressionInputs(inputs, arena);
    _check(
      text.call(
        arena,
        (textStorage, textCapacity, textLength) =>
            raw.mln_style_expression_evaluate(
              _handle.raw,
              nativeInputs,
              textStorage,
              textCapacity,
              textLength,
              nativeDiagnostic,
            ),
      ),
    );
    return _decodeJson(text.text);
  });

  /// Reads what a style expression's result depends on.
  ///
  /// See `mln_style_expression_get_info` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
  StyleExpressionInfo getInfo() => withNativeArena((arena) {
    final outInfo = arena<raw.mln_style_expression_info>();
    outInfo.ref.size = sizeOf<raw.mln_style_expression_info>();
    _check(
      raw.mln_style_expression_get_info(_handle.raw, outInfo, nativeDiagnostic),
    );
    return _readStyleExpressionInfo(outInfo.ref);
  });

  /// Releases a parsed style expression.
  ///
  /// See `mln_style_expression_release` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
  void release() => _state.close((handle) {
    raw.mln_style_expression_release(handle.raw);
    return nativeStatusOk;
  });
}

/// Issued native handle id.
extension type const _NativeTileRequest(int raw) implements NativeHandle {}

/// Owner of one native handle.
///
/// A tile fetch request that a plugin source answers.
///
/// See `mln_tile_request` in the
/// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
final class TileRequestHandle implements Finalizable {
  TileRequestHandle._(_NativeTileRequest handle)
    : _state = NativeHandleState(handle, 'TileRequestHandle');
  final NativeHandleState<_NativeTileRequest> _state;
  // ignore: unused_element
  _NativeTileRequest get _handle => _state.handle;

  /// The native handle id.
  int get id => _state.handleId;

  /// Whether the binding has accepted a release, dispose, or discard of
  /// this handle.
  bool get isClosed => _state.isClosed;

  @override
  String toString() =>
      'TileRequestHandle(id=0x${id.toRadixString(16)}, closed=$isClosed)';

  /// Answers a plugin source tile request from any thread.
  ///
  /// See `mln_tile_request_deliver` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
  ///
  /// Errors:
  ///
  /// - `Status.invalidArgument` when `response` is null or malformed, when its
  ///   payload kind does not match the source's `kind` (for example,
  ///   GeoJSON/MVT/MLT for a raster source or encoded image bytes for a
  ///   geometry source), when GeoJSON fails to parse, or when encoded image
  ///   bytes are empty.
  void deliver(PluginTileResponse response) => _state.answer(
    (handle) => withNativeArena(
      (arena) => raw.mln_tile_request_deliver(
        handle.raw,
        _writePluginTileResponse(response, arena),
        nativeDiagnostic,
      ),
    ),
  );

  /// Releases a tile request without answering it, failing the tile load.
  ///
  /// See `mln_tile_request_release` in the
  /// [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
  void release() => _state.close((handle) {
    raw.mln_tile_request_release(handle.raw);
    return nativeStatusOk;
  });
}

/// A `AndroidHardwareBufferFrame` whose native objects are readable only while the
/// callback of `AcquiredFrameHandle.withAndroidHardwareBuffer` runs. Its
/// other members stay readable after the callback returns.
final class ScopedAndroidHardwareBufferFrame {
  ScopedAndroidHardwareBufferFrame._(this._scope, this._value);
  final AndroidHardwareBufferFrame _value;
  final _NativeViewScope _scope;
  ScopedNativePointer get buffer => ScopedNativePointer(
    _value.buffer.address,
    checkValid: _scope.checkActive,
    debugName: 'AndroidHardwareBufferFrame.buffer',
  );
}

/// A `D3d12TextureFrame` whose native objects are readable only while the
/// callback of `AcquiredFrameHandle.withD3d12Texture` runs. Its
/// other members stay readable after the callback returns.
final class ScopedD3d12TextureFrame {
  ScopedD3d12TextureFrame._(this._scope, this._value);
  final D3d12TextureFrame _value;
  final _NativeViewScope _scope;
  ScopedNativePointer get resource => ScopedNativePointer(
    _value.resource.address,
    checkValid: _scope.checkActive,
    debugName: 'D3d12TextureFrame.resource',
  );
  ScopedNativePointer get device => ScopedNativePointer(
    _value.device.address,
    checkValid: _scope.checkActive,
    debugName: 'D3d12TextureFrame.device',
  );
  int get format => _value.format;
  int get state => _value.state;
  ScopedNativePointer get depthResource => ScopedNativePointer(
    _value.depthResource.address,
    checkValid: _scope.checkActive,
    debugName: 'D3d12TextureFrame.depthResource',
  );
  int get depthFormat => _value.depthFormat;
  int get depthState => _value.depthState;
}

/// A `DmaBufFrame` whose native objects are readable only while the
/// callback of `AcquiredFrameHandle.withDmaBuf` runs. Its
/// other members stay readable after the callback returns.
final class ScopedDmaBufFrame {
  ScopedDmaBufFrame._(this._scope, this._value);
  final DmaBufFrame _value;
  final _NativeViewScope _scope;
  int get fourcc => _value.fourcc;
  int get modifier => _value.modifier;
  List<DmaBufPlane> get planes => _scope.active(_value).planes;
}

/// A `DxgiSharedTextureFrame` whose native objects are readable only while the
/// callback of `AcquiredFrameHandle.withDxgiSharedTexture` runs. Its
/// other members stay readable after the callback returns.
final class ScopedDxgiSharedTextureFrame {
  ScopedDxgiSharedTextureFrame._(this._scope, this._value);
  final DxgiSharedTextureFrame _value;
  final _NativeViewScope _scope;
  int get format => _value.format;
  ScopedNativePointer get handle => ScopedNativePointer(
    _value.handle.address,
    checkValid: _scope.checkActive,
    debugName: 'DxgiSharedTextureFrame.handle',
  );
}

/// A `IoSurfaceFrame` whose native objects are readable only while the
/// callback of `AcquiredFrameHandle.withIoSurface` runs. Its
/// other members stay readable after the callback returns.
final class ScopedIoSurfaceFrame {
  ScopedIoSurfaceFrame._(this._scope, this._value);
  final IoSurfaceFrame _value;
  final _NativeViewScope _scope;
  ScopedNativePointer get surface => ScopedNativePointer(
    _value.surface.address,
    checkValid: _scope.checkActive,
    debugName: 'IoSurfaceFrame.surface',
  );
}

/// A `MetalTextureFrame` whose native objects are readable only while the
/// callback of `AcquiredFrameHandle.withMetalTexture` runs. Its
/// other members stay readable after the callback returns.
final class ScopedMetalTextureFrame {
  ScopedMetalTextureFrame._(this._scope, this._value);
  final MetalTextureFrame _value;
  final _NativeViewScope _scope;
  ScopedNativePointer get texture => ScopedNativePointer(
    _value.texture.address,
    checkValid: _scope.checkActive,
    debugName: 'MetalTextureFrame.texture',
  );
  ScopedNativePointer get device => ScopedNativePointer(
    _value.device.address,
    checkValid: _scope.checkActive,
    debugName: 'MetalTextureFrame.device',
  );
  int get pixelFormat => _value.pixelFormat;
  ScopedNativePointer get depthTexture => ScopedNativePointer(
    _value.depthTexture.address,
    checkValid: _scope.checkActive,
    debugName: 'MetalTextureFrame.depthTexture',
  );
  int get depthPixelFormat => _value.depthPixelFormat;
}

/// A `OpaqueFdFrame` whose native objects are readable only while the
/// callback of `AcquiredFrameHandle.withOpaqueFd` runs. Its
/// other members stay readable after the callback returns.
final class ScopedOpaqueFdFrame {
  ScopedOpaqueFdFrame._(this._scope, this._value);
  final OpaqueFdFrame _value;
  final _NativeViewScope _scope;
  int get fd => _scope.active(_value).fd;
  int get allocationSize => _value.allocationSize;
  bool get dedicated => _value.dedicated;
  int get format => _value.format;
  int get depthFd => _scope.active(_value).depthFd;
  int get depthAllocationSize => _value.depthAllocationSize;
  bool get depthDedicated => _value.depthDedicated;
  int get depthFormat => _value.depthFormat;
}

/// A `OpenGlTextureFrame` whose native objects are readable only while the
/// callback of `AcquiredFrameHandle.withOpenGlTexture` runs. Its
/// other members stay readable after the callback returns.
final class ScopedOpenGlTextureFrame {
  ScopedOpenGlTextureFrame._(this._scope, this._value);
  final OpenGlTextureFrame _value;
  final _NativeViewScope _scope;
  int get texture => _scope.active(_value).texture;
  int get target => _value.target;
  int get depthTexture => _scope.active(_value).depthTexture;
  int get depthInternalFormat => _value.depthInternalFormat;
}

/// A `GpuSync` whose native objects are readable only while the
/// callback of `AcquiredFrameHandle.withProducerSync` runs. Its
/// other members stay readable after the callback returns.
final class ScopedGpuSync {
  ScopedGpuSync._(this._scope, this._value);
  final GpuSync _value;
  final _NativeViewScope _scope;
  GpuSyncKind get kind => _value.kind;
  int get handle => _scope.active(_value).handle;
  int get value => _value.value;
}

/// A `VulkanTextureFrame` whose native objects are readable only while the
/// callback of `AcquiredFrameHandle.withVulkanTexture` runs. Its
/// other members stay readable after the callback returns.
final class ScopedVulkanTextureFrame {
  ScopedVulkanTextureFrame._(this._scope, this._value);
  final VulkanTextureFrame _value;
  final _NativeViewScope _scope;
  int get image => _scope.active(_value).image;
  int get imageView => _scope.active(_value).imageView;
  ScopedNativePointer get device => ScopedNativePointer(
    _value.device.address,
    checkValid: _scope.checkActive,
    debugName: 'VulkanTextureFrame.device',
  );
  int get format => _value.format;
  int get layout => _value.layout;
  int get depthImage => _scope.active(_value).depthImage;
  int get depthImageView => _scope.active(_value).depthImageView;
  int get depthFormat => _value.depthFormat;
  int get depthLayout => _value.depthLayout;
}
