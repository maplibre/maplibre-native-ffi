"""The generated value shapes, one representative each against native."""

import dataclasses
import re
import typing

import maplibre_native_ffi as mln
import pytest
from maplibre_native_ffi import api
from support import EMPTY_STYLE, Harness, ok_response, result


def _jump(map_handle: mln.MapHandle, camera: mln.CameraOptions) -> None:
    update = mln.CameraUpdate(mode=mln.CameraUpdateMode.JUMP, camera=camera)
    result(map_handle.update_camera(update))


def test_host_strings_use_views_and_native_lent_strings_decode(
    harness: Harness,
    map_handle: mln.MapHandle,
) -> None:
    seen: list[str] = []

    def serve(
        request: mln.ResourceRequestInfo, handle: mln.ResourceRequestHandle
    ) -> None:
        seen.append(request.requested_url)
        handle.complete(ok_response())

    harness.routes["custom://native-lent.json"] = serve
    map_handle.set_style(mln.JsonDocumentUrlVariant("custom://native-lent.json"))
    harness.wait_event(mln.RuntimeEventType.MAP_STYLE_LOADED)
    assert seen == ["custom://native-lent.json"]
    result(map_handle.set_style(mln.JsonDocumentTextVariant(EMPTY_STYLE)))
    layer_id = "café-层"

    # The ID comes back through a lookup that also takes an explicit-length
    # view.
    result(
        map_handle.add_style_layer_json(
            mln.JsonValueTextVariant({"id": layer_id, "type": "background"})
        )
    )
    assert [entry.id for entry in result(map_handle.list_style_layers())] == [layer_id]

    with pytest.raises(mln.MaplibreError) as raised:
        map_handle.set_style(mln.JsonDocumentUrlVariant("custom://bad\0url"))
    assert raised.value.status == mln.Status.INVALID_ARGUMENT
    assert "embedded NUL" in raised.value.diagnostic


def test_absent_fields_stay_distinct_from_present_values(
    map_handle: mln.MapHandle,
) -> None:
    _jump(map_handle, mln.CameraOptions(center=mln.LatLng(10.0, 20.0), zoom=3.0))
    # Fields left as None are absent, so this update changes the zoom alone.
    _jump(map_handle, mln.CameraOptions(zoom=5.0, bearing=0.0))

    camera = result(map_handle.get_camera()).camera
    assert camera.center.latitude == pytest.approx(10.0)
    assert camera.center.longitude == pytest.approx(20.0)
    assert camera.zoom == pytest.approx(5.0)
    assert camera.bearing == 0.0

    collection = {"type": "FeatureCollection", "features": []}
    result(
        map_handle.set_style(
            mln.JsonDocumentTextVariant(
                {
                    "version": 8,
                    "sources": {"points": {"type": "geojson", "data": collection}},
                    "layers": [{"id": "circles", "type": "circle", "source": "points"}],
                }
            )
        )
    )
    # An absent optional output comes back as None.
    assert result(map_handle.get_style_layer_property("circles", "filter")) is None


def test_a_strided_batch_decodes_and_an_unknown_union_arm_reaches_native(
    harness: Harness, map_handle: mln.MapHandle
) -> None:
    # Loading an inline style queues its events, with the generation that the
    # command reports, before the command completes.
    loaded = result(map_handle.set_style(mln.JsonDocumentTextVariant(EMPTY_STYLE)))

    # The copied records outlive the native callback that borrowed them.
    events = harness._pending
    types = [event.type for event in events]
    assert mln.RuntimeEventType.MAP_STYLE_LOADED in types
    assert len(types) >= 2
    assert {event.source for event in events} == {map_handle.id}
    assert events[-1].generation == loaded.generation

    unknown = mln.UnknownVariant(999)
    with pytest.raises(mln.MaplibreError) as raised:
        harness.runtime.create_offline_region(
            mln.OfflineRegionDefinition(style_url="app://style.json", shape=unknown),
            b"",
        )
    # Native saw the arm's tag and refused it; the binding passed it through.
    assert raised.value.status == mln.Status.INVALID_ARGUMENT
    assert "type 999" in raised.value.diagnostic


def test_integers_are_range_checked_enums_stay_open_and_64_bit_values_round_trip(
    harness: Harness, map_handle: mln.MapHandle
) -> None:
    for out_of_range in (-1, 2**64):
        with pytest.raises(OverflowError):
            harness.runtime.set_maximum_ambient_cache_size(out_of_range)

    unknown = mln.RenderResult(777)
    assert unknown.is_unknown
    assert int(unknown) == 777

    # Cancelling the largest identity ends the ease that carries it, so the
    # identity crossed whole both times.
    largest = 2**64 - 1
    ends: list[mln.CameraTransitionEnd] = []
    ease = mln.CameraUpdate(
        mode=mln.CameraUpdateMode.EASE,
        camera=mln.CameraOptions(zoom=2.0),
        animation=mln.AnimationOptions(
            duration_ms=60000.0,
            transition_id=largest,
            end_handler=mln.CameraTransitionHandler(ends.append),
        ),
    )
    result(map_handle.update_camera(ease))
    result(map_handle.cancel_camera_transitions(largest))
    assert [end.outcome for end in ends] == [mln.CameraTransitionOutcome.CANCELLED]


def test_public_type_hints_resolve() -> None:
    for name in api.__all__:
        target = getattr(api, name)
        if isinstance(target, type):
            typing.get_type_hints(target)
            for member in vars(target).values():
                if callable(member) and hasattr(member, "__annotations__"):
                    typing.get_type_hints(member)
        elif callable(target):
            typing.get_type_hints(target)


def test_synchronous_calls_fill_caller_sized_outputs_in_input_order(
    map_handle: mln.MapHandle,
) -> None:
    coordinates = (mln.LatLng(0, 0), mln.LatLng(10, 20), mln.LatLng(-12, -30))
    projected = map_handle.pixels_for_lat_lngs(None, coordinates)
    assert projected == tuple(
        map_handle.pixels_for_lat_lngs(None, (value,))[0] for value in coordinates
    )
    points = tuple(value.point for value in projected)
    assert map_handle.lat_lngs_for_pixels(None, points, True) == tuple(
        map_handle.lat_lngs_for_pixels(None, (point,), True)[0] for point in points
    )
    assert map_handle.lat_lngs_for_pixels(None, points, False) == tuple(
        map_handle.lat_lngs_for_pixels(None, (point,), False)[0] for point in points
    )
    assert map_handle.pixels_for_lat_lngs(None, ()) == ()
    assert map_handle.lat_lngs_for_pixels(None, (), True) == ()
    assert map_handle.lat_lngs_for_pixels(None, (), False) == ()


def test_inline_text_reaches_native_whole_or_not_at_all(
    map_handle: mln.MapHandle,
) -> None:
    view = map_handle.get_snapshot().view

    def convert(name: str) -> None:
        projection = mln.ProjectionDefinition(from_=name, to="mercator")
        map_handle.pixels_for_lat_lngs(
            dataclasses.replace(view, projection=projection), (mln.LatLng(0, 0),)
        )

    convert("mercator")
    # A 127-byte name and its terminator fill the 128-byte array, and native
    # reads the whole name.
    longest = "é" * 63 + "x"
    with pytest.raises(mln.MaplibreError, match=re.escape(longest)):
        convert(longest)
    for name in ("é" * 64, "mercator\0"):
        with pytest.raises(
            mln.MaplibreError,
            match="fit in 127 UTF-8 bytes",
            check=lambda error: error.status == mln.Status.INVALID_ARGUMENT,
        ):
            convert(name)


def test_inline_array_takes_up_to_its_capacity_of_items(
    map_handle: mln.MapHandle,
) -> None:
    def zoom_notches(count: int) -> mln.MapOptions:
        notches = tuple(
            mln.AxisNotch(spacing=index + 1, kind=index) for index in range(count)
        )
        return mln.MapOptions(
            notches=mln.CameraNotches(zoom=mln.AxisNotches(notches=notches))
        )

    result(map_handle.set_options(zoom_notches(2)))
    assert map_handle.get_snapshot().camera_settings.notches.zoom.notches == (
        mln.AxisNotch(spacing=1, kind=0),
        mln.AxisNotch(spacing=2, kind=1),
    )
    with pytest.raises(
        mln.MaplibreError,
        check=lambda error: error.status == mln.Status.INVALID_ARGUMENT,
    ):
        map_handle.set_options(zoom_notches(mln.CAMERA_AXIS_NOTCH_CAPACITY + 1))


def test_none_union_submits_its_none_variant(map_handle: mln.MapHandle) -> None:
    result(map_handle.set_options(mln.MapOptions(momentum=mln.CameraMomentum())))
    assert map_handle.get_snapshot().camera_settings.momentum.pan.data is None


def test_json_crosses_as_json_dumps_and_json_loads_values(
    map_handle: mln.MapHandle,
) -> None:
    result(
        map_handle.set_style(
            mln.JsonDocumentTextVariant(
                {
                    "version": 8,
                    "sources": {},
                    "layers": [{"id": "fill", "type": "background"}],
                }
            )
        )
    )
    # A value goes in as json.dumps writes it and comes back as json.loads
    # reads it, so a style-spec string needs no inner quotes.
    result(
        map_handle.set_global_state_property("mode", mln.JsonValueTextVariant("dark"))
    )
    assert result(map_handle.get_global_state()) == {"mode": "dark"}
    result(
        map_handle.set_style_layer_property(
            "fill", "background-opacity", mln.JsonValueTextVariant(0.5)
        )
    )
    opacity = result(map_handle.get_style_layer_property("fill", "background-opacity"))
    assert opacity == 0.5
    # A None value is JSON null, which restores the default, and a
    # property without a value comes back absent as None.
    result(
        map_handle.set_style_layer_property(
            "fill", "background-opacity", mln.JsonValueTextVariant(None)
        )
    )
    assert (
        result(map_handle.get_style_layer_property("fill", "background-opacity"))
        is None
    )

    # A record member that is None is absent.
    expression = mln.StyleExpressionHandle.create(
        mln.JsonValueTextVariant(["get", "name"])
    )
    try:
        feature = {
            "type": "Feature",
            "properties": {"name": "a"},
            "geometry": {"type": "Point", "coordinates": [0, 0]},
        }
        inputs = mln.StyleExpressionInputs(
            feature=mln.JsonValueTextVariant(feature), feature_state=None
        )
        assert expression.evaluate(inputs) == "a"
    finally:
        expression.dispose()

    # A value that json.dumps rejects raises its error before native runs.
    with pytest.raises(TypeError, match="not JSON serializable"):
        mln.StyleExpressionHandle.create(mln.JsonValueTextVariant(object()))


def test_caller_sized_text_returns_results_longer_than_its_first_storage() -> None:
    # The result outgrows the runtime's first storage, so the call runs again.
    text = "a" * 1000
    long = mln.StyleExpressionHandle.create(mln.JsonValueTextVariant(text))
    try:
        assert long.evaluate() == text
    finally:
        long.dispose()


def test_inputs_take_any_sequence_or_byte_buffer_and_require_their_subject(
    harness: Harness, map_handle: mln.MapHandle
) -> None:
    # An input record keeps a tuple and bytes, so it stays hashable.
    options = mln.RenderedFeatureQueryOptions(layer_ids=["roads"])
    assert options.layer_ids == ("roads",)
    hash(options)
    image = mln.PremultipliedRgba8Image(
        width=1, height=1, stride=4, pixels=bytearray(b"\xff\x00\x00\xff")
    )
    assert image.pixels == b"\xff\x00\x00\xff"
    hash(image)
    with pytest.raises(TypeError, match="not str"):
        mln.RenderedFeatureQueryOptions(layer_ids=typing.cast(typing.Any, "roads"))

    # A parameter copies a buffer that is not bytes before native reads it.
    region = result(
        harness.runtime.create_offline_region(
            mln.OfflineRegionDefinition(
                style_url="app://style.json",
                shape=mln.OfflineRegionDefinitionGeometryVariant(
                    mln.JsonValueTextVariant({"type": "Point", "coordinates": [0, 0]})
                ),
                min_zoom=0,
                max_zoom=0,
                pixel_ratio=1,
            ),
            memoryview(bytearray(b"name")),
        )
    )
    assert region.metadata == b"name"
    with pytest.raises(TypeError, match="not str"):
        map_handle.invalidate_expression_functions(typing.cast(typing.Any, "functions"))
    # The logical extent is the subject of a resize, which has no default.
    with pytest.raises(TypeError):
        typing.cast(typing.Any, map_handle).resize()


def test_a_gesture_result_decodes_only_the_events_that_its_count_covers(
    map_handle: mln.MapHandle,
) -> None:
    at = mln.ScreenPoint(x=30, y=16)
    tap = mln.GestureTap(id=2, position=at)

    def tap_at(
        recognizer: mln.GestureRecognizerHandle, time_ms: float
    ) -> tuple[mln.GestureEvent, ...]:
        down = mln.GesturePointerDown(id=2, kind=mln.PointerKind.MOUSE, position=at)
        recognizer.handle(mln.GestureInputPointerDownVariant(down), time_ms)
        up = mln.GestureInputPointerUpVariant(mln.GesturePointer(id=2, position=at))
        return recognizer.handle(up, time_ms + 50).events

    with map_handle.gesture_recognizer_create() as recognizer:
        assert tap_at(recognizer, 0) == (mln.GestureEventTapVariant(tap),)
        assert tap_at(recognizer, 100) == (
            mln.GestureEventTapVariant(tap),
            mln.GestureEventDoubleTapVariant(tap),
        )
