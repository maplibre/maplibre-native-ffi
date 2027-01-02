// Render targets on a core worker: rendering and readback offscreen,
// release of a map with an attached or attaching target, and the scope of a
// frame view of a borrowed texture.
import 'package:maplibre_native_ffi/maplibre_native_ffi.dart';
import 'package:test/test.dart';

import 'support/backend.dart';
import 'support/fixture.dart';
import 'support/graphics.dart';
import 'support/render.dart';

const _redStyle = {
  'version': 8,
  'sources': <String, Object?>{},
  'layers': [
    {
      'id': 'background',
      'type': 'background',
      'paint': {'background-color': '#ff0000'},
    },
  ],
};

void _expectRed(TextureReadbackResult image) {
  expect(image.info.width, renderSize);
  expect(image.info.height, renderSize);
  final center = (renderSize ~/ 2) * image.info.stride + (renderSize ~/ 2) * 4;
  expect(image.data.sublist(center, center + 4), [255, 0, 0, 255]);
}

/// An OpenGL target exposes frames only from a context that it shares with
/// the host, which only a caller-driven target can drive. A core-worker EGL
/// target keeps its frames in its own context and offers readback instead.
final Object _openGlFrameSkip = coreWorkerExposesFrames
    ? false
    : 'An OpenGL core-worker target exposes no frames to view';

/// Only Metal and Vulkan open a context from `tests/graphics`.
final Object _testGraphicsSkip = testGraphicsOpens
    ? false
    : 'OpenGL opens no test graphics context';

void main() {
  test('a device renders with the backend under test, $backendUnderTest', () {
    expect(openGpuDevice().getCapabilities().backend, backendUnderTest);
  });

  test(
    'an offscreen target renders a frame that reads back as pixels',
    () async {
      final map = await openRenderMap(_redStyle);
      final worker = await WorkerTarget.attach(map);

      final result = await worker.renderFrame();
      expect(result.frameGeneration, greaterThan(0));
      _expectRed(await within(map.readTexture(), 'texture readback'));
    },
  );

  test(
    'releasing a map with an attached target detaches it before its device goes',
    () async {
      final map = await openRenderMap(emptyStyle);
      final device = openGpuDevice();
      final attach = attachOffscreenTarget(
        map,
        const RenderAttachOptions(driver: RenderDriverKind.coreWorker),
        device: device,
      );
      addTearDown(() => detachTarget(map));
      await within(attach, 'attachment');

      await within(map.release(), 'map release');
      device.dispose();
    },
  );

  test('releasing a map while a target attaches fails the attach', () async {
    final map = await openRenderMap(emptyStyle);
    // Nothing services a caller-driven target, so it is still attaching.
    final attach = TestGraphics.open().attachBorrowedTexture(
      map,
      const LogicalSize(width: renderSize, height: renderSize),
      const RenderAttachOptions(driver: RenderDriverKind.callerGraphicsThread),
    );
    addTearDown(() => detachTarget(map));
    final failed = expectLater(
      attach,
      throwsA(
        isA<MaplibreException>().having(
          (error) => error.status,
          'status',
          Status.targetLost,
        ),
      ),
    );
    await within(map.release(), 'map release');
    await failed;
  }, skip: _testGraphicsSkip);

  test('a plugin source type draws the tiles that it delivers', () async {
    final fetches = <PluginTileFetchInfo>[];
    final builder = RegistryBuilderHandle.create(true);
    builder.registerSourceType(
      const PluginSourceTypeOptions(
        name: 'test.dots',
        kindOptions: PluginSourceTypeOptionsKindOptionsGeometry(
          PluginGeometrySourceOptions(),
        ),
      ),
      PluginSourceHandler(
        fetchTile: (info, request) {
          request.deliver(
            PluginTileResponse.geojson(
              PluginTileJson(
                json: JsonValue.text({
                  'type': 'FeatureCollection',
                  'features': [
                    {
                      'type': 'Feature',
                      'properties': {'name': 'dot'},
                      'geometry': {
                        'type': 'Point',
                        'coordinates': [0, 0],
                      },
                    },
                  ],
                }),
              ),
            ),
          );
          fetches.add(info);
        },
      ),
    );
    final registry = builder.build();
    builder.dispose();
    final map = await openRenderMap({
      'version': 8,
      'sources': {
        'dots': {'type': 'test.dots', 'size': 3},
      },
      'layers': [
        {'id': 'dots', 'type': 'circle', 'source': 'dots'},
      ],
    }, options: RuntimeOptions(registry: registry));
    // The runtime keeps its own reference to the registry.
    registry.dispose();
    final worker = await WorkerTarget.attach(map);
    // The map asks for its tiles as it renders, and draws them once they
    // arrive.
    final deadline = DateTime.now().add(waitDeadline);
    var features = <SourceFeature>[];
    while (features.isEmpty) {
      if (DateTime.now().isAfter(deadline)) {
        fail('timed out waiting for the plugin tile');
      }
      await worker.renderFrame();
      features = await within(map.querySourceFeatures('dots'), 'source query');
    }
    expect(features.map((feature) => (feature.feature as Map)['properties']), [
      {'name': 'dot'},
    ]);
    expect(fetches.first.sourceId, 'dots');
    expect(fetches.first.optionsJson, {'type': 'test.dots', 'size': 3});
  });

  test('a drain before any demand returns no results', () async {
    final map = await openRenderMap(_redStyle);
    await WorkerTarget.attach(map);
    // Native writes a null batch, which reads as no results.
    expect(map.drainFrameResults(), isEmpty);
  });

  test(
    'a frame view expires with its scope and holds off release inside it',
    () async {
      final map = await openRenderMap(emptyStyle);
      final worker = await WorkerTarget.attachBorrowedTexture(map);
      await worker.renderFrame();
      final frame = map.acquireFrame()!;
      expect(frame.getInfo().width, renderSize);
      const done = GpuSync(kind: GpuSyncKind.cpuComplete);

      late int format;
      final escaped = _openFrameView(frame, (view) {
        format = view.format();
        expect(format, isNonZero);
        view.texture();
        // The view borrows the frame, so neither the frame nor its target
        // can go away while it is open.
        expect(
          () => frame.release(done),
          throwsA(
            isA<MaplibreException>().having(
              (error) => error.status,
              'status',
              Status.busy,
            ),
          ),
        );
        expect(
          () => map.abandonTarget(false),
          throwsA(
            isA<MaplibreException>().having(
              (error) => error.status,
              'status',
              Status.busy,
            ),
          ),
        );
      });
      // A view that escapes its scope refuses the texture it lends, and still
      // reads its plain values.
      expect(escaped.format(), format);
      expect(escaped.texture, throwsA(isA<MaplibreException>()));

      // The refused release left the frame open; a second release after the
      // accepted one is a no-op.
      expect(frame.isClosed, isFalse);
      frame.release(done);
      expect(frame.isClosed, isTrue);
      frame.release(done);
      expect(
        frame.toString(),
        'AcquiredFrameHandle(id=0x${frame.id.toRadixString(16)}, closed=true)',
      );
      expect(frame.getResult, throwsA(isA<MaplibreException>()));
    },
    skip: _openGlFrameSkip,
  );
}

/// Reads a backend's texture view: its pixel format, a plain value, and the
/// texture that it lends, which the view's scope guards.
typedef _FrameView = ({int Function() format, int Function() texture});

/// Runs [inside] within the scope of the backend's texture view of [frame],
/// and returns a reader of that view for use after the scope ends.
_FrameView _openFrameView(
  AcquiredFrameHandle frame,
  void Function(_FrameView view) inside,
) {
  if (backendUnderTest == RenderBackend.metal) {
    late _FrameView escaped;
    frame.withTexture(AcquiredFrameTextureKind.metal, (texture) {
      final view = (texture as ScopedAcquiredFrameTextureMetal).value;
      escaped = (
        format: () => view.pixelFormat,
        texture: () => view.texture.address,
      );
      inside(escaped);
    });
    return escaped;
  }
  if (backendUnderTest == RenderBackend.vulkan) {
    late _FrameView escaped;
    frame.withTexture(AcquiredFrameTextureKind.vulkan, (texture) {
      final view = (texture as ScopedAcquiredFrameTextureVulkan).value;
      escaped = (format: () => view.format, texture: () => view.image);
      inside(escaped);
    });
    return escaped;
  }
  fail('no core-worker frame view on $backendUnderTest');
}
