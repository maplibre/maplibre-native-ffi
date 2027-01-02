// Snippets for the docs site's Events page. They are type-checked with the
// tests, which never run them.

import {
  type MapHandle,
  RuntimeEventFlag,
  RuntimeEventType,
  type RuntimeHandle,
} from "../../src/index.ts";

function onStyleLoaded(): void {}

function onLoadingFailed(_message: string): void {}

function showWarning(_message: string): void {}

export async function events(runtime: RuntimeHandle): Promise<void> {
  let map: MapHandle | undefined;

  // #region handler
  // The handler runs on this thread. The binding queues each call.
  runtime.discarding.setEventHandler({
    callback: (events) => {
      for (const event of events) {
        if (event.source !== map?.id) continue;

        switch (event.type) {
          case RuntimeEventType.mapStyleLoaded:
            onStyleLoaded();
            break;
          case RuntimeEventType.mapLoadingFailed:
            onLoadingFailed(event.message);
            break;
        }
      }
    },
  });
  // #endregion handler

  // #region mask
  map = runtime.createMap({
    initialExtent: { width: 512, height: 512, scaleFactor: 1 },
    eventMask:
      RuntimeEventFlag.mapStyleLoaded |
      RuntimeEventFlag.mapLoadingFailed,
  });
  // #endregion mask
  await map.ready;

  // #region warnings
  const warnings = (await map.listStyleWarnings()) as string[];
  for (const warning of warnings) {
    showWarning(warning);
  }
  // #endregion warnings
}
