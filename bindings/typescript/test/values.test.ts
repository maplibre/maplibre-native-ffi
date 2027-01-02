// One representative per generated value shape, against the real library.

import assert from "node:assert/strict";

import {
  CAMERA_AXIS_NOTCH_CAPACITY,
  CameraTransitionOutcome,
  type CameraTransitionEnd,
  CameraUpdateMode,
  type LatLng,
  MaplibreError,
  RuntimeHandle,
  Status,
  StyleExpressionHandle,
  StyleImageTextFit,
} from "../src/index.ts";
import { openRuntime } from "./support/fixture.ts";
import { bounded, callbackArrival, test } from "./support/harness.ts";
import { capabilities } from "./support/host-capabilities.ts";
import { backgroundStyle } from "./support/styles.ts";

test("host text with an embedded NUL is rejected", async () => {
  // Text crosses as a view with an explicit length, and native code rejects
  // the embedded NUL rather than reading the text up to it.
  assert.throws(
    () => RuntimeHandle.create({ cachePath: "cache\u0000tail" }),
    (error) =>
      error instanceof MaplibreError &&
      error.status === Status.invalidArgument &&
      /embedded NUL/.test(error.diagnostic),
  );

  const fixture = await openRuntime();
  const map = await fixture.openStyledMap();
  await assert.rejects(
    map.getStyleLayerJson("a\u0000b"),
    (error) =>
      error instanceof MaplibreError &&
      error.status === Status.invalidArgument &&
      /embedded NUL/.test(error.diagnostic),
  );
});

test("presence fields keep a present zero apart from an absent one", async () => {
  const fixture = await openRuntime();
  const map = await fixture.openStyledMap();

  await bounded(
    map.setStyleImage(
      "fit",
      { width: 1, height: 1, stride: 4, pixels: new Uint8Array([1, 2, 3, 4]) },
      { textFitWidth: StyleImageTextFit.stretchOrShrink },
    ),
    "a command",
  );
  const read = await bounded(map.getStyleImage("fit"), "the image");
  // An absent member stays out of the object, so the present zero round-trips
  // and the absent height fit is not read back as zero.
  assert.equal(read?.textFitWidth, StyleImageTextFit.stretchOrShrink);
  assert.equal(read !== undefined && "textFitHeight" in read, false);
});

test(
  "bytes that a later option getter detaches are read as they were passed",
  async () => {
    // The options convert after the image, and their getter frees the
    // image's buffer. Native code must still read the bytes that were passed.
    const fixture = await openRuntime();
    const map = await fixture.openStyledMap();
    const pixels = new Uint8Array([1, 2, 3, 4]);
    await bounded(
      map.setStyleImage(
        "pixel",
        { width: 1, height: 1, stride: 4, pixels },
        {
          get sdf() {
            capabilities.bufferTransfer!(pixels.buffer as ArrayBuffer, 16);
            return false;
          },
        },
      ),
      "a command",
    );
    assert.equal(pixels.byteLength, 0);
    const image = await bounded(map.getStyleImage("pixel"), "the image");
    assert.deepEqual(image?.pixels, new Uint8Array([1, 2, 3, 4]));
  },
  { needs: ["bufferTransfer"] },
);

test("JSON crosses as JSON.stringify and JSON.parse values", async () => {
  const fixture = await openRuntime();
  const map = await fixture.openStyledMap(backgroundStyle("#00ff00"));

  // A value goes in as JSON.stringify writes it and comes back parsed, so a
  // style-spec string needs no inner quotes.
  await bounded(
    map.setGlobalStateProperty("mode", { kind: "text", value: "dark" }),
    "a command",
  );
  assert.deepEqual(await map.getGlobalState(), { mode: "dark" });
  await bounded(
    map.setStyleLayerProperty("background", "background-opacity", {
      kind: "text",
      value: 0.5,
    }),
    "a command",
  );
  assert.equal(
    await map.getStyleLayerProperty("background", "background-opacity"),
    0.5,
  );
  // null is JSON null, which restores the default, and a property without a
  // value comes back absent as undefined.
  await bounded(
    map.setStyleLayerProperty("background", "background-opacity", {
      kind: "text",
      value: null,
    }),
    "a command",
  );
  assert.equal(
    await map.getStyleLayerProperty("background", "background-opacity"),
    undefined,
  );

  // A record member that is undefined is absent.
  const expression = StyleExpressionHandle.create({
    kind: "text",
    value: ["get", "name"],
  });
  try {
    assert.equal(
      expression.evaluate({
        feature: {
          kind: "text",
          value: {
            type: "Feature",
            properties: { name: "a" },
            geometry: { type: "Point", coordinates: [0, 0] },
          },
        },
        featureState: undefined,
      }),
      "a",
    );
  } finally {
    expression.dispose();
  }

  // A value that JSON.stringify rejects throws its error before native code
  // runs, and one that it skips throws a TypeError.
  assert.throws(
    () => StyleExpressionHandle.create({ kind: "text", value: 1n }),
    TypeError,
  );
  assert.throws(
    () => StyleExpressionHandle.create({ kind: "text", value: () => 0 }),
    (error) =>
      error instanceof TypeError &&
      error.message === "expression.value: expected a JSON value",
  );
});

test("text in a fixed-size field round-trips and must fit", async () => {
  const fixture = await openRuntime();
  const map = await fixture.openStyledMap({
    ...backgroundStyle(),
    projection: { type: "vertical-perspective" },
  });
  const { view } = map.getSnapshot();
  assert.equal(view.projection.from, "vertical-perspective");
  map.pixelsForLatLngs(view, [{ latitude: 0, longitude: 0 }]);

  // The field holds 127 UTF-8 bytes and its terminator: 64 two-byte
  // characters don't fit.
  assert.throws(
    () =>
      map.pixelsForLatLngs(
        {
          ...view,
          projection: { ...view.projection, from: "é".repeat(64) },
        },
        [{ latitude: 0, longitude: 0 }],
      ),
    (error) =>
      error instanceof RangeError &&
      error.message ===
        "view.projection.from: expected a string of at most 127 UTF-8 bytes",
  );
  assert.throws(
    () =>
      map.pixelsForLatLngs(
        {
          ...view,
          projection: { ...view.projection, to: "mercator\u0000globe" },
        },
        [{ latitude: 0, longitude: 0 }],
      ),
    (error) =>
      error instanceof TypeError &&
      error.message ===
        "view.projection.to: expected a string without NUL characters",
  );
});

test("an inline array takes up to its capacity of items", async () => {
  const fixture = await openRuntime();
  const map = await fixture.openStyledMap();
  const zoomNotches = (count: number) => ({
    notches: {
      zoom: {
        notches: Array.from({ length: count }, (_, index) => ({
          spacing: index + 1,
          offset: 0,
          kind: index,
        })),
      },
      bearing: { notches: [] },
      pitch: { notches: [] },
    },
  });
  await map.setOptions(zoomNotches(2));
  assert.deepEqual(map.getSnapshot().cameraSettings.notches.zoom.notches, [
    { spacing: 1, offset: 0, kind: 0 },
    { spacing: 2, offset: 0, kind: 1 },
  ]);
  await assert.rejects(
    map.setOptions(zoomNotches(CAMERA_AXIS_NOTCH_CAPACITY + 1)),
    RangeError,
  );
});

test("integer narrowing is checked and 64-bit carriers round-trip", async () => {
  const fixture = await openRuntime();
  const map = await fixture.openStyledMap();
  // A value outside a 32-bit field's range is rejected before it crosses,
  // rather than truncated into a valid one.
  await assert.rejects(
    map.setOptions({ prefetchZoomDelta: 2 ** 32 }),
    (error) =>
      error instanceof RangeError &&
      error.message ===
        "options.prefetchZoomDelta: expected an integer from 0 to 4294967295",
  );
  await assert.rejects(
    fixture.runtime.setMaximumAmbientCacheSize(-1n),
    (error) =>
      error instanceof RangeError &&
      error.message === "size: expected a bigint from 0 to 2^64-1",
  );

  // Cancelling the largest identity ends the ease that carries it, so the
  // identity crossed whole both times.
  const maximum = 2n ** 64n - 1n;
  let end!: (value: CameraTransitionEnd) => void;
  const ended = new Promise<CameraTransitionEnd>((resolve) => (end = resolve));
  await bounded(
    map.updateCamera({
      camera: { zoom: 2 },
      mode: CameraUpdateMode.ease,
      animation: {
        durationMs: 60_000,
        transitionId: maximum,
        endHandler: { callback: end },
      },
    }),
    "a command",
  );
  await bounded(map.cancelCameraTransitions(maximum), "a command");
  assert.equal(
    (await callbackArrival(ended, "the end handler")).outcome,
    CameraTransitionOutcome.cancelled,
  );
});

test("an array input is copied when the call submits it", async () => {
  const fixture = await openRuntime();
  const map = await fixture.openStyledMap();
  const points: LatLng[] = [
    { latitude: -10, longitude: -10 },
    { latitude: 10, longitude: 10 },
  ];
  const expected = await bounded(
    map.cameraForArea({
      kind: "coordinates",
      value: { coordinates: [...points] },
    }),
    "the camera",
  );

  const fitted = map.cameraForArea({
    kind: "coordinates",
    value: { coordinates: points },
  });
  points.length = 0;
  points.push({ latitude: 40, longitude: 40 });
  assert.deepEqual(await bounded(fitted, "the camera"), expected);
});

test("a synchronous call fills a caller-sized output array in input order", async () => {
  const fixture = await openRuntime();
  const map = await fixture.openMap();
  const coordinates: LatLng[] = [
    { latitude: 0, longitude: 0 },
    { latitude: 10, longitude: 20 },
    { latitude: -12, longitude: -30 },
  ];
  const projected = map.pixelsForLatLngs(undefined, coordinates);
  assert.deepEqual(
    projected,
    coordinates.flatMap((coordinate) =>
      map.pixelsForLatLngs(undefined, [coordinate]),
    ),
  );
  const points = projected.map(({ point }) => point);
  assert.deepEqual(
    map.latLngsForPixels(undefined, points, true),
    points.flatMap((point) => map.latLngsForPixels(undefined, [point], true)),
  );
  assert.deepEqual(
    map.latLngsForPixels(undefined, points, false),
    points.flatMap((point) => map.latLngsForPixels(undefined, [point], false)),
  );
  assert.deepEqual(map.pixelsForLatLngs(undefined, []), []);
  assert.deepEqual(map.latLngsForPixels(undefined, [], true), []);
  assert.deepEqual(map.latLngsForPixels(undefined, [], false), []);
});

test("caller-sized text returns a result longer than its first storage", () => {
  const zoom = StyleExpressionHandle.create({
    kind: "text",
    value: ["interpolate", ["linear"], ["zoom"], 0, 0, 10, 100],
  });
  try {
    assert.equal(zoom.evaluate({ zoom: 5 }), 50);
  } finally {
    zoom.dispose();
  }

  // The result outgrows the addon's first storage, so the call runs again.
  const text = "a".repeat(1000);
  const long = StyleExpressionHandle.create({ kind: "text", value: text });
  try {
    assert.equal(long.evaluate(), text);
  } finally {
    long.dispose();
  }
});
