// Snippets for the docs site's Render to a window page. They are analyzed with
// the tests, which never run them.

// ignore_for_file: unused_local_variable

import 'package:maplibre_native_ffi/maplibre_native_ffi.dart';

// Stand-ins for the host's display timer and target replacement.
void atNextRefresh(void Function() task) {}

void replaceTarget() {}

void destroySurface() {}

late MapHandle map;

// #region frame-loop
// Draws the map if it changed since the last frame.
void demandFrame() {
  map.demandFrame(const FrameDemand());
}

void drainFrameResults() {
  final results = map.drainFrameResults();
  if (results.isEmpty) {
    return;
  }
  if (results.any(
    (result) => result.disposition == RenderResult.failed,
  )) {
    replaceTarget(); // Detach the target and attach a new one.
  }
}
// #endregion frame-loop

// #region frame-wake
// The binding calls both wakes in this isolate,
// so the frame wake can drain right away.
void onRedrawWake() {
  atNextRefresh(demandFrame);
}

void onFrameWake() {
  drainFrameResults();
}
// #endregion frame-wake

// #region resize
// Runs when the window changes size, or moves to a display with
// another scale factor.
void onWindowResized(int width, int height, double scaleFactor) {
  // The window's new size in logical pixels, and its scale factor.
  map.discarding.resize(
    LogicalExtent(
      width: width,
      height: height,
      scaleFactor: scaleFactor,
    ),
  );
}
// #endregion resize

Future<void> surfaceLost() async {
  // #region lost-surface
  await map.releaseTarget();
  // #endregion lost-surface
}

Future<void> surfaceRestored(
  NativePointer display,
  NativePointer newSurface,
) async {
  // #region lost-surface
  await map.setTarget(
    RenderTarget.waylandSurface(
      WaylandSurfaceTarget(
        logicalSize: const LogicalSize(width: 800, height: 600),
        display: display,
        surface: newSurface,
      ),
    ),
  );
  // #endregion lost-surface
}

Future<void> renderToWindow(
  NativePointer display,
  NativePointer windowSurface,
  NativePointer onDriverWorkWake,
) async {
  // #region attach
  // With no device, the map creates one on the platform's own
  // backend.
  await map.attachTarget(
    RenderTarget.waylandSurface(
      WaylandSurfaceTarget(
        // The window's size in logical pixels. The map's scale factor
        // turns it into pixels.
        logicalSize: const LogicalSize(width: 800, height: 600),
        // Your wl_display and wl_surface.
        display: display,
        surface: windowSurface,
      ),
    ),
    const RenderAttachOptions(
      driver: RenderDriverKind.coreWorker,
      redrawWake: Wake(callback: onRedrawWake),
      frameWake: Wake(callback: onFrameWake),
    ),
  );
  // #endregion attach

  onWindowResized(1024, 768, 2);

  // #region service
  // An isolate can't service the target, because it can resume on
  // another thread after any await. Your native wake schedules
  // mln_map_service_driver_work on your graphics thread,
  // with the map's id.
  final graphicsThreadOptions = RenderAttachOptions(
    driver: RenderDriverKind.callerGraphicsThread,
    redrawWake: const Wake(callback: onRedrawWake),
    frameWake: const Wake(callback: onFrameWake),
    driverWorkWake: Wake.native(callback: onDriverWorkWake),
  );
  // #endregion service

  await map.detachTarget();
  destroySurface();
}
