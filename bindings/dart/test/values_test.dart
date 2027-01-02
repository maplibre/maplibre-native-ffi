// One representative per generated value shape, against the real library.
import 'dart:async';
import 'dart:convert';
import 'dart:typed_data';

import 'package:maplibre_native_ffi/maplibre_native_ffi.dart';
import 'package:test/test.dart';

import 'support/fixture.dart';

void main() {
  test('caller-sized text returns a result longer than its first storage', () {
    // The result outgrows the runtime's first storage, so the call runs
    // again.
    final text = 'a' * 1000;
    final long = StyleExpressionHandle.create(text);
    addTearDown(long.dispose);
    expect(long.evaluate(), text);
  });

  test('JSON crosses as jsonEncode and jsonDecode values', () async {
    final fixture = await openRuntime();
    final map = await fixture.openStyledMap({
      'version': 8,
      'sources': <String, Object?>{},
      'layers': [
        {'id': 'fill', 'type': 'background'},
      ],
    });

    // A value goes in as jsonEncode writes it and comes back as jsonDecode
    // reads it, so a style-spec string needs no inner quotes.
    await expectCommitted(map.setGlobalStateProperty('mode', 'dark'));
    expect(await map.getGlobalState(), {'mode': 'dark'});
    await expectCommitted(
      map.setStyleLayerProperty('fill', 'background-opacity', 0.5),
    );
    expect(await map.getStyleLayerProperty('fill', 'background-opacity'), 0.5);
    // A parameter that is null is JSON null, which restores the default, and
    // a property without a value comes back absent as null.
    await expectCommitted(
      map.setStyleLayerProperty('fill', 'background-opacity', null),
    );
    expect(
      await map.getStyleLayerProperty('fill', 'background-opacity'),
      isNull,
    );

    // A record member that is null is absent, an empty view.
    final expression = StyleExpressionHandle.create(['get', 'name']);
    addTearDown(expression.dispose);
    final inputs = StyleExpressionInputs(
      feature: {
        'type': 'Feature',
        'properties': {'name': 'a'},
        'geometry': {
          'type': 'Point',
          'coordinates': [0, 0],
        },
      },
    );
    expect(inputs.featureState, isNull);
    expect(expression.evaluate(inputs: inputs), 'a');
    // A value with JSON members compares them by content.
    expect(
      inputs,
      StyleExpressionInputs(
        feature: {
          'type': 'Feature',
          'properties': {'name': 'a'},
          'geometry': {
            'type': 'Point',
            'coordinates': [0, 0],
          },
        },
      ),
    );

    // So does a variant that holds JSON.
    JsonDocument point() => JsonDocument.text({
      'type': 'Point',
      'coordinates': [0, 0],
    });
    expect(point(), point());
    expect(point().hashCode, point().hashCode);

    // A value that jsonEncode rejects throws before native code runs.
    expect(
      () => StyleExpressionHandle.create(Object()),
      throwsA(isA<JsonUnsupportedObjectError>()),
    );
  });

  test(
    'a synchronous call fills a caller-sized output array in input order',
    () async {
      final fixture = await openRuntime();
      final map = await fixture.openMap();
      const coordinates = [
        LatLng(),
        LatLng(latitude: 10, longitude: 20),
        LatLng(latitude: -12, longitude: -30),
      ];
      final projected = map.pixelsForLatLngs(coordinates);
      expect(projected, [
        for (final coordinate in coordinates)
          map.pixelsForLatLngs([coordinate]).single,
      ]);
      final points = [for (final value in projected) value.point];
      expect(map.latLngsForPixels(points, true), [
        for (final point in points) map.latLngsForPixels([point], true).single,
      ]);
      expect(map.latLngsForPixels(points, false), [
        for (final point in points) map.latLngsForPixels([point], false).single,
      ]);
      expect(map.pixelsForLatLngs([]), isEmpty);
      expect(map.latLngsForPixels([], true), isEmpty);
      expect(map.latLngsForPixels([], false), isEmpty);
    },
  );

  test(
    'a projection name crosses as text that must fit its native array',
    () async {
      final fixture = await openRuntime();
      final map = await fixture.openStyledMap({
        ...emptyStyle,
        'projection': {'type': 'vertical-perspective'},
      });
      final view = map.getSnapshot().view;
      expect(view.projection.from, 'vertical-perspective');
      map.pixelsForLatLngs(const [LatLng()], view: view);

      Matcher rejects(Matcher diagnostic) => throwsA(
        isA<MaplibreException>()
            .having((error) => error.status, 'status', Status.invalidArgument)
            .having((error) => error.diagnostic, 'diagnostic', diagnostic),
      );
      MapView named(String name) =>
          view.copyWith(projection: ProjectionDefinition(from: name));
      // A name that fills the array up to its terminator reaches native code,
      // which names it as unregistered. One byte more can't fit.
      final longest = 'x' * (projectionNameCapacity - 1);
      expect(
        () => map.pixelsForLatLngs(const [LatLng()], view: named(longest)),
        rejects(contains(longest)),
      );
      expect(
        () => map.pixelsForLatLngs(const [LatLng()], view: named('é' * 64)),
        rejects(contains('${projectionNameCapacity - 1} UTF-8 bytes')),
      );
      expect(
        () => map.pixelsForLatLngs(const [
          LatLng(),
        ], view: named('mercator\u0000')),
        rejects(contains('NUL')),
      );
    },
  );

  test(
    'host text with a NUL is rejected and native-lent text decodes',
    () async {
      // Text crosses as a view with an explicit length, and native code rejects
      // an embedded NUL rather than reading the text up to it.
      final rejectsNul = throwsA(
        isA<MaplibreException>()
            .having((error) => error.status, 'status', Status.invalidArgument)
            .having(
              (error) => error.diagnostic,
              'diagnostic',
              contains('embedded NUL'),
            ),
      );
      expect(
        () => RuntimeHandle.create(
          options: RuntimeOptions(cachePath: 'cache\u0000tail'),
        ),
        rejectsNul,
      );

      const url = 'custom://native-lent.json';
      final requested = Completer<String?>();
      final fixture = await openRuntime(
        provider: routedProvider([styleRoute(url)], (request, handle) {
          requested.complete(request.requestedUrl);
          handle.complete(
            ResourceResponse(
              status: ResourceResponseStatus.ok,
              bytes: jsonBytes(emptyStyle),
            ),
          );
        }),
      );
      final map = await fixture.openStyledMap();
      await expectLater(map.getStyleSourceJson('a\u0000b'), rejectsNul);

      // The URL that native code lends the provider decodes to the one set.
      await expectCommitted(map.setStyle(const JsonDocument.url(url)));
      expect(await within(requested.future, 'the native-lent URL'), url);
    },
  );

  test(
    'presence fields keep a present zero apart from an absent one',
    () async {
      final fixture = await openRuntime();
      final map = await fixture.openStyledMap();

      await expectCommitted(
        map.setOptions(const MapOptions(prefetchZoomDelta: 3, minZoom: 4)),
      );
      await expectCommitted(
        map.setOptions(
          const MapOptions(
            prefetchZoomDelta: 0,
            enablePlacementTransitions: false,
          ),
        ),
      );
      final read = map.getSnapshot();
      expect(read.tile.prefetchZoomDelta, 0);
      expect(read.cameraSettings.minZoom, 4);
      expect(read.transitions.enablePlacementTransitions, isFalse);
    },
  );

  test('an inline array takes up to its capacity of items', () async {
    final fixture = await openRuntime();
    final map = await fixture.openStyledMap();
    MapOptions zoomNotches(int count) => MapOptions(
      notches: CameraNotches(
        zoom: AxisNotches(
          notches: [
            for (var index = 0; index < count; index++)
              AxisNotch(spacing: index + 1.0, kind: index),
          ],
        ),
        bearing: AxisNotches(),
        pitch: AxisNotches(),
      ),
    );

    await expectCommitted(map.setOptions(zoomNotches(2)));
    expect(map.getSnapshot().cameraSettings.notches.zoom.notches, const [
      AxisNotch(spacing: 1, kind: 0),
      AxisNotch(spacing: 2, kind: 1),
    ]);
    await expectLater(
      () => map.setOptions(zoomNotches(cameraAxisNotchCapacity + 1)),
      throwsA(
        isA<MaplibreException>().having(
          (error) => error.status,
          'status',
          Status.invalidArgument,
        ),
      ),
    );
  });

  test('integer narrowing is checked and 64-bit carriers round-trip', () async {
    // A uint64_t crosses as its bit pattern, so -1 is the largest identity.
    const maximum = -1;

    final fixture = await openRuntime();
    final map = await fixture.openStyledMap();

    // A value outside a 32-bit field's range is rejected before it crosses,
    // rather than truncated into a valid one.
    expect(
      () => map.discarding.resize(
        const LogicalExtent(width: 4294967296, height: 1, scaleFactor: 1),
      ),
      throwsA(
        isA<MaplibreException>().having(
          (error) => error.status,
          'status',
          Status.invalidArgument,
        ),
      ),
    );

    // Cancelling the largest identity ends the ease that carries it, so the
    // identity crossed whole both times.
    final ended = Completer<CameraTransitionEnd>();
    await expectCommitted(
      map.updateCamera(
        CameraUpdate(
          camera: CameraOptions(zoom: 2),
          mode: CameraUpdateMode.ease,
          animation: AnimationOptions(
            durationMs: 60000,
            transitionId: maximum,
            endHandler: CameraTransitionHandler(callback: ended.complete),
          ),
        ),
      ),
    );
    await expectCommitted(map.cancelCameraTransitions(transitionId: maximum));
    final end = await within(ended.future, 'the end handler');
    expect(end.outcome, CameraTransitionOutcome.cancelled);
  });

  // Fitting bounds fits their corners, so a fit of the two diagonal corners
  // matches only when each element reaches native in its own slot.
  test('an array input is copied when the call submits it', () async {
    final fixture = await openRuntime();
    final map = await fixture.openStyledMap();
    const southwest = LatLng(latitude: 10, longitude: 20);
    const northeast = LatLng(latitude: 12, longitude: 21);
    final coordinates = [southwest, northeast];
    final expected = await map.cameraForArea(
      const CameraFitArea.bounds(
        LatLngBounds(southwest: southwest, northeast: northeast),
      ),
    );
    final pending = map.cameraForArea(
      CameraFitArea.coordinates(CameraFitCoordinates(coordinates: coordinates)),
    );
    coordinates.clear();
    expect(await pending, expected);
  });

  // A double tap reports a tap and then a double tap, so the events read back
  // as those two variants in order, and none of the array's unused slots.
  test('a counted inline array reads only the elements it counts', () async {
    final fixture = await openRuntime();
    final map = await fixture.openMap();
    final recognizer = map.gestureRecognizerCreate();
    addTearDown(recognizer.dispose);
    const position = ScreenPoint(x: 30, y: 16);

    GestureResult tap(double timeMs) {
      recognizer.handle(
        const GestureInput.pointerDown(
          GesturePointerDown(id: 2, position: position),
        ),
        timeMs,
      );
      return recognizer.handle(
        const GestureInput.pointerUp(GesturePointer(id: 2, position: position)),
        timeMs + 50,
      );
    }

    const event = GestureTap(id: 2, position: position);
    expect(tap(0).events, [const GestureEvent.tap(event)]);
    expect(tap(100).events, [
      const GestureEvent.tap(event),
      const GestureEvent.doubleTap(event),
    ]);
  });

  test('byte-backed values own their storage and compare by content', () {
    final pixels = Uint8List.fromList([1, 2, 3, 4]);
    final image = PremultipliedRgba8Image(
      width: 1,
      height: 1,
      stride: 4,
      pixels: pixels,
    );

    pixels[0] = 9;

    final same = PremultipliedRgba8Image(
      width: 1,
      height: 1,
      stride: 4,
      pixels: Uint8List.fromList([1, 2, 3, 4]),
    );
    expect(image, same);
    expect(image.hashCode, same.hashCode);
    expect(() => image.pixels[0] = 9, throwsUnsupportedError);
  });

  test('copyWith replaces only the members it is given', () {
    final camera = CameraOptions(zoom: 2, bearing: 30);
    expect(camera.copyWith(zoom: 4), CameraOptions(zoom: 4, bearing: 30));
    expect(camera.copyWith(), camera);

    // A JSON member's null is a value of its own: the member is absent.
    final filtered = RenderedFeatureQueryOptions(filter: ['has', 'name']);
    expect(filtered.copyWith().filter, ['has', 'name']);
    expect(filtered.copyWith(filter: null).filter, isNull);
  });

  test('values and flag sets describe their members', () {
    expect(
      const LatLng(latitude: 1, longitude: 2).toString(),
      'LatLng(latitude=1.0, longitude=2.0)',
    );
    expect(
      PremultipliedRgba8Image(
        width: 1,
        height: 1,
        stride: 4,
        pixels: Uint8List(4),
      ).toString(),
      contains('pixels=Uint8List(4 bytes)'),
    );
    expect(FrameDemandFlag.none.toString(), 'FrameDemandFlag.none');
    expect(
      (FrameDemandFlag.force |
              FrameDemandFlag.waitForUpdate |
              const FrameDemandFlag.fromRawValue(0x100))
          .toString(),
      'FrameDemandFlag.force | FrameDemandFlag.waitForUpdate | 0x100',
    );
    expect(RuntimeEventFlag.all.toString(), 'RuntimeEventFlag.all');
  });
}
