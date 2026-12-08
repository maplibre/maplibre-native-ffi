import 'dart:async';
import 'dart:convert';
import 'dart:io';
import 'dart:isolate';

import 'package:maplibre_native_ffi/maplibre_native_ffi.dart';

import '../support/backend.dart';
import '../support/fixture.dart';

Future<void> releaseRuntimes() async {
  for (var cycle = 0; cycle < 3; cycle++) {
    await Future.wait(
      List.generate(2, (_) async {
        final runtime = RuntimeHandle.create();
        final map = runtime.createMap(testMapOptions());
        await map.ready;
        try {
          await runtime.release();
          throw StateError('runtime released with a live map');
        } on MaplibreException catch (error) {
          if (error.status != Status.invalidState) rethrow;
          // A rejected release leaves the runtime available for later work.
        }
        await runtime.setResourceTransform();
        await map.release();
        await runtime.release();
      }),
    );
  }
  print('RELEASED_ALL_HANDLES');
}

const _emptyStyle = {
  'version': 8,
  'sources': <String, Object?>{},
  'layers': <Object?>[],
};

/// Leaves a runtime and a map with a loaded style open, for the isolate's
/// shutdown to finalize.
Future<void> abandonHandles() async {
  final runtime = RuntimeHandle.create();
  final map = runtime.createMap(testMapOptions());
  await map.ready;
  await map.setStyle(const JsonDocument.text(_emptyStyle));
  print('ABANDONED_HANDLES');
}

/// Leaves an offscreen target attached on its core worker after it rendered,
/// with its runtime and map, for the isolate's shutdown to finalize while the
/// process exits.
Future<void> abandonSession() async {
  final runtime = RuntimeHandle.create();
  final map = runtime.createMap(
    MapCreateOptions(
      initialExtent: LogicalExtent(width: 32, height: 32, scaleFactor: 1),
    ),
  );
  await map.ready;
  await map.setStyle(
    const JsonDocument.text({
      'version': 8,
      'sources': <String, Object?>{},
      'layers': [
        {
          'id': 'background',
          'type': 'background',
          'paint': {'background-color': '#ff0000'},
        },
      ],
    }),
  );
  var frames = Completer<void>();
  final device = createDeviceUnderTest();
  final attach = map.attachTarget(
    RenderTarget.offscreen(
      OffscreenTarget(logicalSize: LogicalSize(width: 32, height: 32)),
    ),
    RenderAttachOptions(
      driver: RenderDriverKind.coreWorker,
      frameWake: Wake(
        callback: () {
          if (!frames.isCompleted) frames.complete();
        },
      ),
    ),
    device: device,
  );
  // The map keeps the device until the target detaches.
  device.dispose();
  await attach;
  // A frame wake leaves the isolate free to finish, so a port keeps it alive
  // until a frame result arrives.
  final waiting = ReceivePort();
  map.demandFrame(FrameDemand(token: 1));
  var drained = 0;
  while (drained == 0) {
    await frames.future;
    frames = Completer<void>();
    // A wake that came before the result could be drained finds no results.
    drained = map.drainFrameResults().length;
  }
  waiting.close();
  print('ABANDONED_SESSION');
}

/// Leaves a runtime and a map open with every kind of Dart callback
/// registered, then ends the process through exit() while the runtime's
/// threads are still at work.
///
/// A callback registration leaves its isolate free to finish, so the fixture
/// keeps the isolate alive itself until the resource provider runs, with a
/// port that the provider closes.
Future<void> exitWithLiveCallbacks() async {
  setLogCallback(handler: LogHandler(callback: (_, _, _, _) {}));
  final runtime = RuntimeHandle.create();
  final waiting = ReceivePort();
  final served = Completer<void>();
  await runtime.setResourceProvider(
    provider: ResourceProvider(
      routes: [
        ResourceRoute(
          kinds: ResourceKindFlag.style,
          urlPrefix: 'shutdown://style',
        ),
      ],
      callback: (_, request) {
        request.complete(
          ResourceResponse(
            status: ResourceResponseStatus.ok,
            bytes: utf8.encode(jsonEncode(_emptyStyle)),
          ),
        );
        waiting.close();
        served.complete();
      },
    ),
  );
  final map = runtime.createMap(testMapOptions());
  await map.ready;
  await map.setStyle(const JsonDocument.url('shutdown://style'));
  await served.future;
  print('LIVE_CALLBACKS');
  await stdout.flush();
  exit(0);
}

Future<void> main(List<String> arguments) async {
  switch (arguments.single) {
    case 'unawaited':
      unawaited(releaseRuntimes());
    case 'abandoned':
      await abandonHandles();
    case 'session':
      await abandonSession();
    case 'exit':
      await exitWithLiveCallbacks();
  }
}
