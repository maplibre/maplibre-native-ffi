import 'package:maplibre_native_ffi/maplibre_native_ffi.dart';

import '../support/fixture.dart';

const _style = {
  'version': 8,
  'sources': <String, Object?>{},
  'layers': <Object?>[],
};

/// Registers each kind of long-lived callback: the log callback, a plugin
/// source type, an event wake, a resource transform, and a resource provider.
///
/// Each registration that native confirms returns a future, and that pending
/// completion is what keeps the isolate alive until it resolves.
Future<(RuntimeHandle, MapHandle)> _register() async {
  setLogCallback(LogHandler(callback: (_, _, _, _) {}));
  final builder = RegistryBuilderHandle.create();
  builder.registerSourceType(
    const PluginSourceTypeOptions(
      name: 'liveness',
      kindOptions: PluginSourceTypeOptionsKindOptionsGeometry(
        PluginGeometrySourceOptions(),
      ),
    ),
    PluginSourceHandler(fetchTile: (_, request) => request.release()),
  );
  final registry = builder.build();
  builder.release();
  final runtime = RuntimeHandle.create(
    options: RuntimeOptions(registry: registry),
  );
  registry.release();
  await runtime.setResourceTransform(
    ResourceTransform(callback: (_, _, request) => request.release()),
  );
  await runtime.setResourceProvider(
    ResourceProvider(
      routes: [
        ResourceRoute(kinds: ResourceKindFlag.style, url: 'liveness://style'),
      ],
      callback: (_, request) => request.release(),
    ),
  );
  final map = runtime.createMap(testMapOptions());
  await map.ready;
  await map.setStyleJson(_style);
  return (runtime, map);
}

/// Awaits completions while only callback registrations are otherwise live,
/// then releases everything, so that the exit rests on nothing else.
Future<void> _awaitCompletions() async {
  final (runtime, map) = await _register();
  await runtime.clearResourceTransform();
  print('COMPLETIONS_RESOLVED');
  await map.release();
  await runtime.release();
  clearLogCallback();
}

/// Leaves every registration live and returns, so the isolate runs out of
/// work with nothing pending but those registrations.
Future<void> _leaveRegistrations() async {
  await _register();
  print('REGISTRATIONS_LIVE');
}

Future<void> main(List<String> arguments) async {
  switch (arguments.single) {
    case 'completions':
      await _awaitCompletions();
    case 'registrations':
      await _leaveRegistrations();
  }
}
