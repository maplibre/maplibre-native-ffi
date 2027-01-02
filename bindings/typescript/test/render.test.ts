// Offscreen targets on a core worker, a plugin source's delivered tiles, a
// borrowed texture serviced on the JavaScript thread, the scope of a frame
// view, a drain that finds nothing, and the native registrations that attach
// options and GPU devices take.

import assert from "node:assert/strict";

import {
  AcquiredFrameTextureKind,
  GpuDeviceHandle,
  GpuSyncKind,
  type MapHandle,
  MaplibreError,
  type PluginTileFetchInfo,
  QueueLock,
  type SourceFeature,
  Status,
  Wake,
} from "../src/index.ts";
import { openRuntime, pluginRegistry } from "./support/fixture.ts";
import {
  attachCallerTarget,
  attachTarget,
  attachVulkanTarget,
  backend,
  demandFrame,
  NativeProbe,
  renderBackend,
  renderExtent,
  renderSize,
  TestTarget,
} from "./support/graphics.ts";
import { bounded, test } from "./support/harness.ts";
import { backgroundStyle } from "./support/styles.ts";

const red = [255, 0, 0, 255];

async function openRenderMap(style = backgroundStyle()): Promise<MapHandle> {
  const fixture = await openRuntime();
  const map = await fixture.openMap({ initialExtent: renderExtent });
  await bounded(map.setStyle({ kind: "text", value: style }), "a command");
  return map;
}

test("an offscreen target renders a frame that reads back as pixels", async () => {
  const map = await openRenderMap();
  const worker = await TestTarget.offscreen(map);

  const result = await worker.renderFrame();
  assert.ok(result.frameGeneration > 0n);
  assert.deepEqual(await worker.centerPixel(), red);
});

test(
  "using disposes a map with an attached target, which then refuses calls",
  async () => {
    const map = await openRenderMap();
    await bounded(attachTarget(map, {}), "the attachment");
    demandFrame(map, 1n);
    map[Symbol.dispose]();
    map[Symbol.dispose]();
    assert.throws(() => demandFrame(map, 2n), MaplibreError);
  },
  { needs: ["disposers"] },
);

test(
  "await using releases a map with an attached target",
  async () => {
    const map = await openRenderMap();
    await bounded(attachTarget(map, {}), "the attachment");
    demandFrame(map, 1n);
    await bounded(map[Symbol.asyncDispose](), "the disposal");
    await map[Symbol.asyncDispose]();
    assert.throws(() => demandFrame(map, 2n), MaplibreError);
  },
  { needs: ["disposers"] },
);

test("detachTarget waits until the target has retired, so the map takes another", async () => {
  const map = await openRenderMap();
  await bounded(attachTarget(map, {}), "the attachment");
  demandFrame(map, 1n);
  await bounded(map.detachTarget(), "the detach");
  // Native code refuses an attach while the map still has a target.
  await bounded(attachTarget(map, {}), "the next attachment");
});

test("a plugin source draws the tiles that its requests deliver after the callback returns", async () => {
  const fetches: PluginTileFetchInfo[] = [];
  const point = {
    type: "Feature",
    properties: { name: "dot" },
    geometry: { type: "Point", coordinates: [0, 0] },
  };
  const registry = pluginRegistry("test.dots", (info, request) => {
    fetches.push(info);
    // The callback owns the request, so it can answer in a later turn.
    void Promise.resolve().then(() =>
      request.deliver({
        kind: "geojson",
        value: {
          json: {
            kind: "text",
            value: { type: "FeatureCollection", features: [point] },
          },
        },
      }),
    );
  });
  const fixture = await openRuntime({ runtime: { registry } });
  // The runtime keeps its own reference to the registry.
  registry.dispose();
  const map = await fixture.openMap({ initialExtent: renderExtent });
  await bounded(
    map.setStyle({
      kind: "text",
      value: {
        version: 8,
        sources: { dots: { type: "test.dots", size: 3 } },
        layers: [{ id: "dots", type: "circle", source: "dots" }],
      },
    }),
    "a command",
  );
  const worker = await TestTarget.offscreen(map);
  // The map asks for its tiles as it renders, and draws them once they
  // arrive.
  let features: readonly SourceFeature[] = [];
  for (let frame = 0; frame < 32 && features.length === 0; frame++) {
    await worker.renderFrame();
    features = await bounded(map.querySourceFeatures("dots"), "a query");
  }
  assert.deepEqual(
    features.map((feature) => (feature.feature as typeof point).properties),
    [{ name: "dot" }],
  );
  assert.equal(fetches[0]!.sourceId, "dots");
  assert.deepEqual(fetches[0]!.optionsJson, { type: "test.dots", size: 3 });
});

test("a drain before any demand returns no results", async () => {
  const map = await openRenderMap();
  await TestTarget.offscreen(map);
  // Native writes a null batch, which reads as no results.
  assert.deepEqual(map.drainFrameResults(), []);
});

test("abandoning a target while it attaches rejects the attach", async () => {
  const map = await openRenderMap();
  const attaching = attachCallerTarget(map);
  const rejected = assert.rejects(
    attaching,
    (error: unknown) =>
      error instanceof MaplibreError && error.status === Status.targetLost,
  );
  map.abandonTarget(false);
  await bounded(rejected, "the rejected attachment");
  try {
    map.serviceDriverWork();
  } catch {
    // Servicing after an abandon reports that the target ended.
  }
  await bounded(map.release(), "the map release");
});

test("a caller-driven target is serviced from the event loop", async () => {
  const map = await openRenderMap();
  const caller = await TestTarget.serviced(map);

  // A borrowed texture has no readback, so the frame's result shows that the
  // map rendered it.
  const result = await caller.renderFrame();
  assert.ok(result.frameGeneration > 0n);
});

/** Attaches a target whose rendered frames this binding can acquire and view. */
async function attachFrameTarget(map: MapHandle) {
  const attached = await TestTarget.borrowed(map);
  await attached.renderFrame();
}

test(
  "a frame view expires with its scope and holds off release inside it",
  async () => {
    const map = await openRenderMap();
    await attachFrameTarget(map);
    const frame = map.acquireFrame();
    assert.ok(frame, "the map exposed no frame");
    assert.equal(frame.getInfo().width, renderSize);
    const done = { kind: GpuSyncKind.cpuComplete, handle: 0n, value: 0n };

    // Reads a view's plain value (when the backend has one) and the texture
    // object it lends.
    type Reader = { plain?: () => number | bigint; texture(): unknown };
    const kind =
      backend() === "metal"
        ? AcquiredFrameTextureKind.metal
        : backend() === "vulkan"
          ? AcquiredFrameTextureKind.vulkan
          : AcquiredFrameTextureKind.openGl;
    const withTexture = <T>(use: (view: Reader) => T): T =>
      frame.withTexture(kind, (view) => {
        switch (view.kind) {
          case "metal":
            return use({
              plain: () => view.value.pixelFormat,
              texture: () => view.value.texture,
            });
          case "vulkan":
            return use({
              plain: () => view.value.format,
              texture: () => view.value.image,
            });
          case "openGl":
            return use({
              plain: () => view.value.target,
              texture: () => view.value.texture,
            });
          default:
            throw new Error(`unexpected frame texture kind: ${view.kind}`);
        }
      });
    let escaped: Reader | undefined;
    const plain = withTexture((view) => {
      escaped = view;
      view.texture();
      // The view borrows the frame, so native refuses to release the frame or
      // abandon its map's target while the view is open.
      assert.throws(
        () => frame.release(done),
        (error) => error instanceof MaplibreError,
      );
      assert.throws(
        () => map.abandonTarget(false),
        (error) =>
          error instanceof MaplibreError && error.status === Status.busy,
      );
      return view.plain?.();
    });
    // A view that escapes its scope refuses to read the texture it lends, and
    // still reads its plain values.
    if (escaped!.plain !== undefined) {
      assert.equal(escaped!.plain(), plain);
    }
    assert.throws(
      () => escaped!.texture(),
      (error) =>
        error instanceof MaplibreError && error.status === Status.invalidState,
    );

    frame.release(done);
    // A released frame reaches native code, which reports it stale.
    assert.throws(
      () => frame.getResult(),
      (error) =>
        error instanceof MaplibreError && error.status === Status.invalidState,
    );
  },
  { needs: ["borrowedTextures"] },
);

function failsWith(status: Status) {
  return (error: unknown) =>
    error instanceof MaplibreError && error.status === status;
}

function nativeWake(probe: NativeProbe, callback = probe.wake) {
  return Wake.native({
    callback,
    userData: probe.userData,
    releaseUserData: probe.release,
  });
}

test("a native registration reaches native unchanged, a call consumes it, and a refused call releases it", async () => {
  const map = await openRenderMap();

  // Native code calls the probe's wake with the probe's context directly.
  const probe = new NativeProbe();
  const frameWake = nativeWake(probe);
  await bounded(attachTarget(map, { frameWake }), "the attachment");
  demandFrame(map, 1n);
  await probe.arrival("wake");

  // The attach call consumed the registration, so another call rejects before
  // it reaches native code.
  await assert.rejects(
    attachTarget(map, { frameWake }),
    failsWith(Status.invalidState),
  );

  // Native code releases the context that it accepted once the target
  // detaches.
  await bounded(map.detachTarget(), "the detach");
  await probe.arrival("release");

  // Native code refuses a disabled wake that carries a release, so the
  // binding releases the context.
  const refused = new NativeProbe();
  await assert.rejects(
    attachTarget(map, { frameWake: nativeWake(refused, 0n) }),
    failsWith(Status.invalidArgument),
  );
  await refused.arrival("release");

  // A conversion error after the binding took the registration releases it
  // too.
  const unconverted = new NativeProbe();
  await assert.rejects(
    attachTarget(map, {
      frameWake: nativeWake(unconverted),
      driverWorkWake: 1 as unknown as Wake,
    }),
    TypeError,
  );
  await unconverted.arrival("release");
  assert.deepEqual(unconverted.events, ["release"]);
});

test("a native queue lock reaches a target on a Vulkan device", async () => {
  const map = await openRenderMap();
  const probe = new NativeProbe();
  const queueLock = QueueLock.native({
    lock: probe.lock,
    unlock: probe.unlock,
    userData: probe.userData,
    releaseUserData: probe.release,
  });
  if (backend() !== "vulkan") {
    // Only a Vulkan device takes a queue lock, and the binding releases the
    // context of the call that native code refuses.
    assert.throws(
      () => GpuDeviceHandle.create({ backend: renderBackend(), queueLock }),
      failsWith(Status.unsupported),
    );
    await probe.arrival("release");
    assert.deepEqual(probe.events, ["release"]);
    return;
  }
  await bounded(attachVulkanTarget(map, queueLock), "the attachment");
  demandFrame(map, 1n);
  await probe.arrival("unlock");
  await bounded(map.detachTarget(), "the detach");
  await probe.arrival("release");
  assert.equal(probe.events.at(-1), "release");
});
