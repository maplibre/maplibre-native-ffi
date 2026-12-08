// Snippets for the docs site's Render to a window page. They are type-checked
// with the tests, which never run them.

import {
  type MapHandle,
  type RenderAttachOptions,
  RenderDriverKind,
  RenderResult,
} from "../../src/index.ts";

// Stand-ins for the host's display timer and target replacement.
function atNextRefresh(_task: () => void): void {}

function replaceTarget(): void {}

function destroySurface(): void {}

declare const map: MapHandle;

// #region frame-loop
// Draws the map if it changed since the last frame.
function demandFrame(): void {
  map.demandFrame({});
}

function drainFrameResults(): void {
  const results = map.drainFrameResults();
  if (results.length === 0) {
    return;
  }
  if (
    results.some(
      ({ disposition }) => disposition === RenderResult.failed,
    )
  ) {
    replaceTarget(); // Detach the target and attach a new one.
  }
}
// #endregion frame-loop

// #region frame-wake
// The binding calls both wakes on the JS thread,
// so the frame wake can drain right away.
function onRedrawWake(): void {
  atNextRefresh(demandFrame);
}

function onFrameWake(): void {
  drainFrameResults();
}
// #endregion frame-wake

// #region resize
// Runs when the window changes size, or moves to a display with
// another scale factor.
function onWindowResized(
  width: number,
  height: number,
  scaleFactor: number,
): void {
  // The window's new size in logical pixels, and its scale factor.
  map.discarding.resize({ width, height, scaleFactor });
}
// #endregion resize

// #region service
// The binding calls the wake on the JS thread. Your graphics context
// is current there.
function onDriverWorkWake(): void {
  map.serviceDriverWork();
}
// #endregion service

export async function surfaceLost(): Promise<void> {
  // #region lost-surface
  await map.releaseTarget();
  // #endregion lost-surface
}

export async function surfaceRestored(
  display: bigint,
  newSurface: bigint,
): Promise<void> {
  // #region lost-surface
  await map.setTarget({
    kind: "waylandSurface",
    value: {
      logicalSize: { width: 800, height: 600 },
      display,
      surface: newSurface,
    },
  });
  // #endregion lost-surface
}

export async function renderToWindow(
  display: bigint,
  windowSurface: bigint,
): Promise<RenderAttachOptions> {
  // #region attach
  // With no device, the map creates one on the platform's own backend.
  await map.attachTarget(
    {
      kind: "waylandSurface",
      value: {
        // The window's size in logical pixels. The map's scale factor
        // turns it into pixels.
        logicalSize: { width: 800, height: 600 },
        // Your wl_display and wl_surface.
        display,
        surface: windowSurface,
      },
    },
    undefined,
    {
      driver: RenderDriverKind.coreWorker,
      redrawWake: { callback: onRedrawWake },
      frameWake: { callback: onFrameWake },
    },
  );
  // #endregion attach

  onWindowResized(1024, 768, 2);

  // #region service
  const graphicsThreadOptions: RenderAttachOptions = {
    driver: RenderDriverKind.callerGraphicsThread,
    redrawWake: { callback: onRedrawWake },
    frameWake: { callback: onFrameWake },
    driverWorkWake: { callback: onDriverWorkWake },
  };
  // #endregion service

  await map.detachTarget();
  destroySurface();
  return graphicsThreadOptions;
}
