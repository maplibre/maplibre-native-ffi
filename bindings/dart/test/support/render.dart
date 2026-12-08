/// Render targets on the backend under test, driven by their core worker
/// and waited on through their frame wake. A map renders on a graphics
/// device that native code creates, or on a borrowed texture in a context from
/// `tests/graphics` when a test needs the frames that only such a target
/// exposes.
library;

import 'dart:async';

import 'package:maplibre_native_ffi/maplibre_native_ffi.dart';
import 'package:test/test.dart';

import 'backend.dart';
import 'fixture.dart';
import 'graphics.dart';

const renderSize = 32;

/// How many frames a render test demands before it fails for want of one
/// that rendered.
const _frameAttempts = 8;

final _size = LogicalSize(width: renderSize, height: renderSize);

/// Opens a runtime with [options] and a map sized for the render targets,
/// with [style] committed. Teardowns release both.
Future<MapHandle> openRenderMap(
  Object? style, {
  RuntimeOptions? options,
}) async {
  final runtime = await openRuntime(options: options);
  final map = await runtime.openMap(
    MapCreateOptions(
      initialExtent: LogicalExtent(
        width: renderSize,
        height: renderSize,
        scaleFactor: 1,
      ),
      eventMask: RuntimeEventFlag.all,
    ),
  );
  await expectCommitted(map.setStyle(JsonDocument.text(style)));
  return map;
}

/// An offscreen target of the render size.
final offscreenTarget = RenderTarget.offscreen(
  OffscreenTarget(logicalSize: _size),
);

/// Creates a GPU device of the backend under test that the library owns, which
/// a teardown releases.
GpuDeviceHandle openGpuDevice() {
  final device = createDeviceUnderTest();
  addTearDown(device.dispose);
  return device;
}

/// Attaches an offscreen target of the render size, on [device] or else on a
/// device of its own of the backend under test.
Future<void> attachOffscreenTarget(
  MapHandle map,
  RenderAttachOptions options, {
  GpuDeviceHandle? device,
}) {
  if (device != null) {
    return map.attachTarget(offscreenTarget, options, device: device);
  }
  final own = createDeviceUnderTest();
  try {
    return map.attachTarget(offscreenTarget, options, device: own);
  } finally {
    // The map keeps the device until the target detaches.
    own.dispose();
  }
}

/// A render target driven by its core worker, which a teardown detaches before
/// the map and any graphics context it uses.
final class WorkerTarget {
  WorkerTarget._(this.map);

  final MapHandle map;
  final _frames = Signal();
  var _nextToken = 1;

  /// Attaches an offscreen target on [map], which grants readback.
  static Future<WorkerTarget> attach(MapHandle map) =>
      _attach(map, (options) => attachOffscreenTarget(map, options));

  /// Attaches a borrowed texture on [map] in a context from `tests/graphics`,
  /// which exposes its frames on Metal and Vulkan.
  static Future<WorkerTarget> attachBorrowedTexture(MapHandle map) {
    final graphics = TestGraphics.open();
    return _attach(
      map,
      (options) => graphics.attachBorrowedTexture(map, _size, options),
    );
  }

  static Future<WorkerTarget> _attach(
    MapHandle map,
    Future<void> Function(RenderAttachOptions options) attach,
  ) async {
    final worker = WorkerTarget._(map);
    final pending = attach(
      RenderAttachOptions(
        driver: RenderDriverKind.coreWorker,
        frameWake: Wake(callback: () => worker._frames.notify()),
      ),
    );
    addTearDown(() => detachTarget(map));
    await within(pending, 'attachment');
    return worker;
  }

  Future<RenderFrameResult> renderFrame() async {
    for (var attempt = 0; attempt < _frameAttempts; attempt++) {
      final token = _nextToken++;
      _demandFrame(map, token);
      var result = _takeResult(map, token);
      while (result == null) {
        await _frames.wait('frame $token');
        result = _takeResult(map, token);
      }
      if (result.disposition == RenderResult.rendered) return result;
    }
    fail('$_frameAttempts frame demands rendered nothing');
  }
}

/// Detaches [map]'s render target unless a test already detached or released
/// it, and waits until it detaches, so a teardown that runs later may destroy
/// its graphics.
Future<void> detachTarget(MapHandle map) => releaseIfLive(map.detachTarget);

/// Demands a forced frame, which renders whether or not the map changed.
void _demandFrame(MapHandle map, int token) {
  map.demandFrame(FrameDemand(flags: FrameDemandFlag.force, token: token));
}

/// Drains the map's frame results and returns the one for [token], or
/// null while it has not arrived.
RenderFrameResult? _takeResult(MapHandle map, int token) {
  for (final result in map.drainFrameResults()) {
    if (result.token == token) return result;
  }
  return null;
}
