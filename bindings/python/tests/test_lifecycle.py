"""Handle lifetimes: release, dispose, `with` blocks, refusal, parents, and
shutdown."""

import gc
import subprocess
import sys
import threading
import weakref

import maplibre_native_ffi as mln
import pytest
from support import EMPTY_STYLE, TIMEOUT, Harness, ready_map, result


def test_a_released_handle_refuses_use_and_a_synchronous_release_repeats_safely() -> (
    None
):
    with pytest.raises(TypeError):
        mln.MapHandle()

    with mln.RuntimeHandle.create() as runtime:
        with ready_map(runtime) as map_handle:
            assert map_handle.get_snapshot() is not None
        with pytest.raises(
            mln.MaplibreError,
            check=lambda error: error.status == mln.Status.INVALID_STATE,
        ):
            result(map_handle.release())
        with pytest.raises(
            mln.MaplibreError,
            check=lambda error: error.status == mln.Status.INVALID_STATE,
        ):
            map_handle.get_snapshot()
    with pytest.raises(
        mln.MaplibreError, check=lambda error: error.status == mln.Status.INVALID_STATE
    ):
        runtime.release()

    expression = mln.StyleExpressionHandle.create(
        mln.JsonValueTextVariant(["literal", 1])
    )
    _check_handle(expression, closed=False)
    expression.dispose()
    expression.dispose()
    with expression:
        pass
    _check_handle(expression, closed=True)


def _check_handle(
    handle: mln.StyleExpressionHandle | mln.MapHandle | mln.RuntimeHandle,
    *,
    closed: bool,
) -> None:
    assert handle.id != 0
    assert handle.is_closed is closed
    name = type(handle).__name__
    assert repr(handle) == f"{name}(id={handle.id:#x}, closed={str(closed).lower()})"


def test_dispose_retires_a_handle_once() -> None:
    runtime = mln.RuntimeHandle.create()
    map_handle = ready_map(runtime)
    for handle in (map_handle, runtime):
        _check_handle(handle, closed=False)
        handle.dispose()
        handle.dispose()
        with handle:
            pass
        _check_handle(handle, closed=True)
    # An asynchronous release after dispose reaches native, which reports the
    # handle stale.
    with pytest.raises(
        mln.MaplibreError, check=lambda error: error.status == mln.Status.INVALID_STATE
    ):
        map_handle.release()


def test_leaving_a_block_after_an_explicit_release_does_nothing() -> None:
    with mln.RuntimeHandle.create() as runtime:
        with ready_map(runtime) as map_handle:
            result(map_handle.release())
        result(runtime.release())


def test_leaving_a_block_disposes_without_waiting_even_where_a_release_is_refused() -> (
    None
):
    with mln.RuntimeHandle.create() as runtime:
        # Release refuses a runtime with a live map, and dispose accepts it.
        map_handle = ready_map(runtime)
    _check_handle(runtime, closed=True)
    _check_handle(map_handle, closed=False)
    result(map_handle.release())


def test_a_handle_id_names_its_events_and_outlives_its_release(
    harness: Harness, map_handle: mln.MapHandle
) -> None:
    result(map_handle.set_style(mln.JsonDocumentTextVariant(EMPTY_STYLE)))
    event = harness.wait_event(mln.RuntimeEventType.MAP_STYLE_LOADED)
    assert event.source == map_handle.id
    result(map_handle.release())
    # A host routes events that it drains after the release by the id it kept.
    assert map_handle.id == event.source


def test_a_refused_release_leaves_the_handle_usable(
    harness: Harness, map_handle: mln.MapHandle
) -> None:
    with pytest.raises(mln.MaplibreError) as raised:
        harness.runtime.release()
    assert raised.value.status == mln.Status.INVALID_STATE

    result(harness.runtime.set_resource_transform())
    result(map_handle.release())
    result(harness.runtime.release())
    with pytest.raises(
        mln.MaplibreError, check=lambda error: error.status == mln.Status.INVALID_STATE
    ):
        harness.runtime.discarding.set_resource_transform()


def test_a_child_keeps_its_parent_alive() -> None:
    loaded = threading.Event()

    def receive_events(events: tuple[mln.RuntimeEvent, ...]) -> None:
        if any(event.type == mln.RuntimeEventType.MAP_STYLE_LOADED for event in events):
            loaded.set()

    runtime = mln.RuntimeHandle.create()
    runtime.discarding.set_event_handler(mln.RuntimeEventHandler(receive_events))
    # Kept only to release the runtime after its map.
    parent = weakref.ref(runtime)
    map_handle = ready_map(runtime)
    del runtime, receive_events
    gc.collect()

    # The map still works, and so does the event handler its runtime holds.
    result(map_handle.set_style(mln.JsonDocumentTextVariant(EMPTY_STYLE)))
    assert loaded.wait(TIMEOUT)
    result(map_handle.release())
    runtime = parent()
    assert runtime is not None
    result(runtime.release())


_SHUTDOWN_WITH_LIVE_HANDLES = """
import maplibre_native_ffi as m

runtime = m.RuntimeHandle.create()
runtime.set_resource_provider(
    m.ResourceProvider(callback=lambda request, handle: None)
).result(10)
runtime.set_event_handler(m.RuntimeEventHandler(lambda events: None)).result(10)
options = m.MapCreateOptions(initial_extent=m.LogicalExtent(256, 256, 1.0))
live = runtime.create_map(options)
live.set_style(m.JsonDocumentUrlVariant("custom://never-answered.json"))
"""


@pytest.mark.skipif(
    sys.platform in ("android", "ios"),
    reason="an embedded interpreter has no executable to start",
)
def test_interpreter_shutdown_with_live_handles_and_callbacks_exits_cleanly() -> None:
    completed = subprocess.run(
        [sys.executable, "-c", _SHUTDOWN_WITH_LIVE_HANDLES],
        check=False,
        capture_output=True,
        text=True,
        timeout=3 * TIMEOUT,
    )

    assert completed.returncode == 0, completed.stderr
    assert "Exception ignored" not in completed.stderr
    assert "Fatal Python error" not in completed.stderr
    assert "panicked" not in completed.stderr
