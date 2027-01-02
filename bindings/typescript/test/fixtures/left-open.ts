// Loads a style and returns from the script with the registry, the runtime, its
// map, and their registrations still open. Nothing else holds the event loop, so the
// process ends when the script does.

import { RuntimeEventType, RuntimeHandle } from "../../src/index.ts";
import {
  listen,
  mapOptions,
  pluginRegistry,
  styleRoute,
} from "../support/fixture.ts";
import { emptyStyle } from "../support/styles.ts";

const registry = pluginRegistry("test.tiles", () => {});
const runtime = RuntimeHandle.create({ registry });
const events = await listen(runtime);
await runtime.setResourceProvider({
  routes: [styleRoute("open://style.json")],
  callback() {},
});
const map = runtime.createMap(mapOptions);
await map.ready;
await map.setStyle({ kind: "text", value: emptyStyle() });
await map.addStyleSourceJson("tiles", {
  kind: "text",
  value: { type: "test.tiles" },
});
await events.awaitEventType(RuntimeEventType.mapStyleLoaded, map.id);
console.log("returning with the runtime open");
