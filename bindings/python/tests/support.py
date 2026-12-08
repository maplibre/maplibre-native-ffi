"""The shared runtime fixture and the one wait that every test uses."""

from __future__ import annotations

import json
import os
import threading
import time
from collections.abc import Callable
from concurrent.futures import Future
from dataclasses import replace

import maplibre_native_ffi as mln

# Emulators, simulators, and software renderers set a larger scale.
TIMEOUT = 10.0 * float(os.environ.get("MLN_TEST_TIMEOUT_SCALE", "1"))

EMPTY_STYLE = {"version": 8, "sources": {}, "layers": []}
RED_STYLE = {
    "version": 8,
    "sources": {},
    "layers": [
        {
            "id": "background",
            "type": "background",
            "paint": {"background-color": "#ff0000"},
        }
    ],
}
RED_PIXEL = b"\xff\x00\x00\xff"


def ok_response(style: object = EMPTY_STYLE) -> mln.ResourceResponse:
    return mln.ResourceResponse(
        status=mln.ResourceResponseStatus.OK,
        bytes=json.dumps(style).encode(),
        error_message="",
        must_revalidate=False,
        etag="",
    )


def result[T](future: Future[T]) -> T:
    return future.result(timeout=TIMEOUT)


def map_options(**fields: object) -> mln.MapCreateOptions:
    options = mln.MapCreateOptions(initial_extent=mln.LogicalExtent(256, 256, 1.0))
    return replace(options, **fields)


def ready_map(
    runtime: mln.RuntimeHandle, options: mln.MapCreateOptions | None = None
) -> mln.MapHandle:
    map_handle = runtime.create_map(map_options() if options is None else options)
    result(map_handle.ready)
    return map_handle


class Signal:
    """A wake that native invokes, and the wait that blocks on it.

    ``wait_until`` checks its condition, then blocks until the next wake or
    the deadline. Clearing before each check keeps a wake that arrives during
    the check.
    """

    def __init__(self) -> None:
        self._event = threading.Event()

    def notify(self) -> None:
        self._event.set()

    def wait_until[T](self, check: Callable[[], T | None], what: str) -> T:
        deadline = time.monotonic() + TIMEOUT
        while True:
            self._event.clear()
            value = check()
            if value is not None:
                return value
            remaining = deadline - time.monotonic()
            if remaining <= 0 or not self._event.wait(remaining):
                raise AssertionError(f"timed out waiting for {what}")


def denied_response() -> mln.ResourceResponse:
    return mln.ResourceResponse(
        status=mln.ResourceResponseStatus.ERROR,
        error_reason=mln.ResourceErrorReason.NOT_FOUND,
        bytes=b"",
        must_revalidate=False,
        error_message="the test provider serves no such resource",
        etag="",
    )


type Route = Callable[[mln.ResourceRequestInfo, mln.ResourceRequestHandle], None]


class Harness:
    """One runtime whose events wake the test, and whose provider denies
    every request that no route serves, so no test reaches the network."""

    def __init__(self, options: mln.RuntimeOptions | None = None) -> None:
        self.events = Signal()
        self.routes: dict[str, Route] = {}
        self._pending: list[mln.RuntimeEvent] = []
        self._maps: list[mln.MapHandle] = []
        self.runtime = mln.RuntimeHandle.create(options or mln.RuntimeOptions())
        # Both commands run before the runtime creates a map, so its first
        # events and requests reach them without waiting for completion.
        self.runtime.discarding.set_event_handler(
            mln.RuntimeEventHandler(self._receive_events)
        )
        self.runtime.discarding.set_resource_provider(
            mln.ResourceProvider(callback=self._provide)
        )

    def _receive_events(self, events: tuple[mln.RuntimeEvent, ...]) -> None:
        self._pending.extend(events)
        self.events.notify()

    def _provide(
        self, request: mln.ResourceRequestInfo, handle: mln.ResourceRequestHandle
    ) -> None:
        route = self.routes.get(request.requested_url)
        if route is not None:
            route(request, handle)
            return
        handle.complete(denied_response())

    def create_map(self, **options: object) -> mln.MapHandle:
        map_handle = ready_map(self.runtime, map_options(**options))
        self._maps.append(map_handle)
        return map_handle

    def wait_event(
        self,
        event_type: mln.RuntimeEventType,
        match: Callable[[mln.RuntimeEvent], bool] = lambda _: True,
    ) -> mln.RuntimeEvent:
        """Return the first event of this type that matches, draining as the
        runtime's event handler receives copies."""

        def check() -> mln.RuntimeEvent | None:
            for index, event in enumerate(self._pending):
                if event.type == event_type and match(event):
                    del self._pending[index]
                    return event
            return None

        return self.events.wait_until(check, event_type.name)

    def release(self) -> None:
        for map_handle in self._maps:
            release_if_live(map_handle)
        release_if_live(self.runtime)


def release_if_live(owner: mln.MapHandle | mln.RuntimeHandle) -> None:
    try:
        if isinstance(owner, mln.MapHandle):
            owner.get_snapshot()
        else:
            owner.discarding.set_resource_transform()
    except mln.MaplibreError as error:
        if error.status == mln.Status.INVALID_STATE:
            return
        raise
    result(owner.release())
