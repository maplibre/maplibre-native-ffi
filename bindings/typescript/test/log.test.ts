// The process-global log callback. Every case here clears it and restores the
// default asynchronous severity mask before it ends.

import assert from "node:assert/strict";

import {
  type LogEvent,
  type LogSeverity,
  LogEvent as LogEvents,
  setLogAsyncSeverityMask,
  setLogCallback,
  LogSeverity as LogSeverities,
  LogSeverityFlag,
  type MapHandle,
} from "../src/index.ts";
import { openRuntime } from "./support/fixture.ts";
import { bounded, teardown, test } from "./support/harness.ts";

/** Whether a message is the warning logged for a failed discarded command. */
function isDiscardedFailure(message: string): boolean {
  return message.includes("discarded command failed");
}

function collectDiscardedFailures(): [LogSeverity, LogEvent][] {
  const records: [LogSeverity, LogEvent][] = [];
  setLogCallback({
    callback: (severity, event, _code, message) => {
      if (isDiscardedFailure(message)) {
        records.push([severity, event]);
      }
    },
  });
  return records;
}

/**
 * A map whose failed discarded command fences its own log record: with no
 * asynchronous severities, MapLibre logs each record on the thread that raises
 * it, so the record reaches the realm's queue before the fence completion does.
 */
async function openLoggingMap(): Promise<MapHandle> {
  setLogAsyncSeverityMask(0);
  teardown(() => {
    setLogCallback();
    setLogAsyncSeverityMask(LogSeverityFlag.default);
  });
  const fixture = await openRuntime();
  return fixture.openMap();
}

test("a replaced or cleared log callback receives no more records", async () => {
  const map = await openLoggingMap();
  const trigger = async () => {
    map.discarding.removeStyleLayer("missing");
    await bounded(map.requestRepaint(), "a fence");
  };

  const first = collectDiscardedFailures();
  await trigger();
  assert.deepEqual(first, [[LogSeverities.warning, LogEvents.general]]);

  const replacement = collectDiscardedFailures();
  await trigger();
  assert.deepEqual(replacement, [[LogSeverities.warning, LogEvents.general]]);
  assert.equal(first.length, 1);

  setLogCallback();
  await trigger();
  assert.equal(replacement.length, 1);
});

test("a log record reaches the event loop after its native call returns", async () => {
  const map = await openLoggingMap();
  const order: string[] = [];
  setLogCallback({
    callback: (_severity, _event, _code, message) => {
      if (isDiscardedFailure(message)) {
        order.push("record");
      }
    },
  });
  map.discarding.removeStyleLayer("missing");
  const fenced = map.requestRepaint();
  order.push("returned");
  await bounded(fenced, "a fence");
  // The record was raised on a native thread while this thread still ran,
  // and it waited in the realm's queue until it returned to the event loop.
  assert.equal(order[0], "returned");
  assert.ok(order.length > 1, "the failed command logged no record");
  assert.ok(order.slice(1).every((entry) => entry === "record"));
});
