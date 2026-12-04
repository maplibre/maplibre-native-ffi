// The runtime and map fixture that most cases build on.
//
// Each handle a fixture opens is released by a teardown, so a failing case never
// leaks a runtime into the cases after it.

import assert from "node:assert/strict";

import {
  AwaitableWake,
  type HttpHeaderTransform,
  MaplibreError,
  type MapHandle,
  type MapOptions,
  type PluginSourceHandler,
  RegistryBuilderHandle,
  type RegistryHandle,
  ResourceKindFlag,
  type ResourceProvider,
  type ResourceResponse,
  ResourceResponseStatus,
  type ResourceRoute,
  type RuntimeEvent,
  type RuntimeEventType,
  type RuntimeOptions,
  RuntimeHandle,
  Status,
} from "../../src/index.ts";
import { bounded, nextWake, releaseIfLive, teardown } from "./harness.ts";
import { capabilities } from "./host-capabilities.ts";
import { emptyStyle } from "./styles.ts";

export function utf8(text: string): Uint8Array {
  return new TextEncoder().encode(text);
}

/**
 * Whether the C API accepts HTTP header transforms on this platform. The
 * browser sends the requests and sets their headers itself, so runtime.h
 * documents that the C API refuses header transforms there.
 */
export const headerTransforms = capabilities.host !== "browser";

/**
 * Sets a header transform, or checks the documented refusal where the
 * platform has none.
 */
export async function setHeaderTransform(
  runtime: RuntimeHandle,
  transform: HttpHeaderTransform,
): Promise<void> {
  const call = runtime.setHttpHeaderTransform(transform);
  if (headerTransforms) {
    await bounded(call, "a header transform");
  } else {
    await assert.rejects(
      call,
      (error) =>
        error instanceof MaplibreError && error.status === Status.unsupported,
    );
  }
}

/** Answers every request with an error, so no case reaches the network. */
export const denyingProvider: ResourceProvider = {
  routes: [],
  callback(_request, handle) {
    handle.complete({
      status: ResourceResponseStatus.error,
      errorMessage: "the test fixture serves no resources",
      etag: "",
    });
  },
};

export function styleRoute(url: string): ResourceRoute {
  return { kinds: ResourceKindFlag.style, url };
}

export function styleResponse(style = emptyStyle()): ResourceResponse {
  return {
    status: ResourceResponseStatus.ok,
    bytes: utf8(JSON.stringify(style)),
    errorMessage: "",
    etag: "",
  };
}

/**
 * Builds a registry with the built-ins and a geometry plugin source type
 * named `name`. The caller releases the registry.
 */
export function pluginRegistry(
  name: string,
  fetchTile: PluginSourceHandler["fetchTile"],
): RegistryHandle {
  const builder = RegistryBuilderHandle.create();
  try {
    builder.registerBuiltins();
    builder.registerSourceType(
      { name, kindOptions: { kind: "geometry", value: {} } },
      { fetchTile },
    );
    return builder.build();
  } finally {
    builder.release();
  }
}

/**
 * The events of one runtime, which its event handler queues. A wait holds
 * the event loop through an AwaitableWake, as a pending binding Promise does.
 */
export class EventStream {
  readonly #pending: RuntimeEvent[] = [];
  readonly #wake = new AwaitableWake();

  /** The handler to register, which queues each batch's events. */
  readonly handler = (events: readonly RuntimeEvent[]) => {
    this.#pending.push(...events);
    this.#wake.wake();
  };

  /** Receives events until one matches, discarding earlier events. */
  async awaitEvent(
    matches: (event: RuntimeEvent) => boolean,
    what: string,
  ): Promise<RuntimeEvent> {
    for (;;) {
      for (
        let event = this.#pending.shift();
        event;
        event = this.#pending.shift()
      ) {
        if (matches(event)) {
          return event;
        }
      }
      await nextWake(this.#wake, what);
    }
  }

  awaitEventType(type: RuntimeEventType, source?: bigint) {
    return this.awaitEvent(
      (event) =>
        event.type === type &&
        (source === undefined || event.source === source),
      `event type ${type}`,
    );
  }
}

/** Registers an event stream as the runtime's event handler. */
export async function listen(runtime: RuntimeHandle): Promise<EventStream> {
  const events = new EventStream();
  await bounded(
    runtime.setEventHandler({ callback: events.handler }),
    "the event handler",
  );
  return events;
}

export interface RuntimeFixture {
  readonly runtime: RuntimeHandle;
  readonly events: EventStream;
  awaitEvent(
    matches: (event: RuntimeEvent) => boolean,
    what: string,
  ): Promise<RuntimeEvent>;
  awaitEventType(
    type: RuntimeEventType,
    source?: bigint,
  ): Promise<RuntimeEvent>;
  /** Creates a map that a teardown releases. */
  openMap(options?: MapOptions): Promise<MapHandle>;
  /** Creates a map and commits `style` to it. */
  openStyledMap(style?: unknown, options?: MapOptions): Promise<MapHandle>;
}

export const mapOptions: MapOptions = {
  initialExtent: { width: 64, height: 64, scaleFactor: 1 },
};

/**
 * Creates a runtime that a teardown releases, with its events on an event
 * stream and the denying provider unless `provider` names another.
 */
export async function openRuntime(
  options: { runtime?: RuntimeOptions; provider?: ResourceProvider } = {},
): Promise<RuntimeFixture> {
  const runtime = RuntimeHandle.create(options.runtime);
  teardown(() => releaseIfLive(() => runtime.release()));
  const events = await listen(runtime);
  await bounded(
    runtime.setResourceProvider(options.provider ?? denyingProvider),
    "the resource provider",
  );
  const fixture: RuntimeFixture = {
    runtime,
    events,
    awaitEvent: (matches, what) => events.awaitEvent(matches, what),
    awaitEventType: (type, source) => events.awaitEventType(type, source),
    async openMap(options = mapOptions) {
      const map = runtime.createMap(options);
      teardown(() => releaseIfLive(() => map.release()));
      await bounded(map.ready, "map creation");
      return map;
    },
    async openStyledMap(style = emptyStyle(), options) {
      const map = await fixture.openMap(options);
      await bounded(map.setStyleJson(style), "a command");
      return map;
    },
  };
  return fixture;
}
