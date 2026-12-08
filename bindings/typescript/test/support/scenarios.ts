// Work that the suite runs both in its own realm and in spawned realms, so a
// case can compare what each realm receives.

import {
  CameraUpdateMode,
  type MapHandle,
  setLogCallback,
  type ResourceRequestHandle,
  RuntimeEventType,
  RuntimeHandle,
} from "../../src/index.ts";
import {
  openRuntime,
  pluginRegistry,
  styleResponse,
  styleRoute,
} from "./fixture.ts";
import { demandFrame, renderExtent, TestTarget } from "./graphics.ts";
import { bounded, callbackArrival } from "./harness.ts";
import { backgroundStyle, emptyStyle } from "./styles.ts";

/** Loads a style, waits for its event, and releases everything it opened. */
export async function loadStyle(): Promise<void> {
  const fixture = await openRuntime();
  const map = await fixture.openStyledMap();
  await fixture.awaitEventType(RuntimeEventType.mapStyleLoaded, map.id);
}

/**
 * Serves `scheme://style.json` through a routed provider with a plugin source,
 * renders until the source fetches a tile, and returns every request URL and
 * tile that this realm's callbacks received.
 */
export async function routeRequests(
  scheme: string,
): Promise<{ requests: string[]; tiles: string[] }> {
  const requests: string[] = [];
  const tiles: string[] = [];
  const registry = pluginRegistry("test.tiles", ({ tileId }, request) => {
    tiles.push(`${scheme}/${tileId.z}/${tileId.x}/${tileId.y}`);
    request.deliver({ kind: "empty", value: {} });
  });
  const fixture = await openRuntime({
    runtime: { registry },
    provider: {
      routes: [{ urlPrefix: `${scheme}://` }],
      callback(request, handle) {
        requests.push(request.requestedUrl);
        handle.complete(
          styleResponse({
            version: 8,
            sources: { tiles: { type: "test.tiles" } },
            layers: [{ id: "fill", type: "fill", source: "tiles" }],
          }),
        );
      },
    },
  });
  registry.dispose();
  const map = await fixture.openMap({ initialExtent: renderExtent });
  await bounded(
    map.setStyle({ kind: "url", value: `${scheme}://style.json` }),
    "a command",
  );
  const worker = await TestTarget.offscreen(map);
  for (let frame = 0; frame < 32 && tiles.length === 0; frame++) {
    await worker.renderFrame();
  }
  return { requests, tiles };
}

/**
 * Keeps native threads posting to this realm: commands, camera animations
 * whose end handlers run, style replacements that raise events, and queries.
 * `started` runs after the first round; the burst never ends on its own.
 */
export async function burst(started: () => void): Promise<never> {
  const runtime: RuntimeHandle = RuntimeHandle.create();
  await runtime.setEventHandler({ callback: () => {} });
  const map = runtime.createMap({ initialExtent: renderExtent });
  await map.ready;
  let ended = 0;
  for (let round = 0; ; round++) {
    const pending: Promise<unknown>[] = [
      map.setStyle({ kind: "text", value: emptyStyle() }),
      map.updateCamera({
        mode: CameraUpdateMode.ease,
        camera: { zoom: round % 8 },
        animation: {
          durationMs: 1,
          endHandler: { callback: () => ended++ },
        },
      }),
      map.getCamera(),
    ];
    if (round === 0) {
      started();
    }
    await bounded(Promise.all(pending), "a burst round");
  }
}

// What liveNativeWork leaves open stays reachable until the realm ends. A map
// that the collector disposed would drop its pending request, and the wait for
// that request would never end.
const liveWork: object[] = [];

/**
 * Leaves native work live for the realm's end: a core-worker target in the
 * middle of frames, a provider request that was never answered, and callback
 * registrations of every delivery kind. The process-exit test ends the process
 * or the realm right after it returns. Returns the map.
 */
export async function liveNativeWork(): Promise<MapHandle> {
  setLogCallback({ callback: () => {} });
  const registry = pluginRegistry("test.tiles", () => {});
  const runtime = RuntimeHandle.create({ registry });
  registry.dispose();
  await runtime.setEventHandler({ callback: () => {} });
  let hold!: (handle: ResourceRequestHandle) => void;
  const held = new Promise<ResourceRequestHandle>(
    (resolve) => (hold = resolve),
  );
  await runtime.setResourceProvider({
    routes: [styleRoute("exit://style.json")],
    callback: (_request, handle) => hold(handle),
  });
  await runtime.setResourceTransform({
    callback: (_kind, _url, request) => request.dispose(),
  });
  const pending = runtime.createMap({
    initialExtent: renderExtent,
  });
  liveWork.push(runtime, pending);
  await pending.ready;
  // The load waits for the held request, so its result is discarded.
  pending.discarding.setStyle({ kind: "url", value: "exit://style.json" });
  // The provider callback holds nothing alive, so a bounded wait does.
  liveWork.push(await callbackArrival(held, "the held request"));

  const map = runtime.createMap({ initialExtent: renderExtent });
  await map.ready;
  await bounded(
    map.setStyle({ kind: "text", value: backgroundStyle() }),
    "a command",
  );
  await bounded(
    map.addStyleSourceJson("tiles", { type: "test.tiles" }),
    "a command",
  );
  const worker = await TestTarget.offscreen(map);
  liveWork.push(map, worker);
  await worker.renderFrame();
  for (let token = 100n; token < 104n; token++) {
    demandFrame(map, token);
  }
  return map;
}
