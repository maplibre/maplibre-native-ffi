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
  setLogCallback(handler: LogHandler(callback: (_, _, _, _) {}));
  final builder = RegistryBuilderHandle.create(false);
  builder.registerSourceType(
    const PluginSourceTypeOptions(
      name: 'liveness',
      kindOptions: PluginSourceTypeOptionsKindOptionsGeometry(
        PluginGeometrySourceOptions(),
      ),
    ),
    PluginSourceHandler(fetchTile: (_, request) => request.dispose()),
  );
  final registry = builder.build();
  builder.dispose();
  final runtime = RuntimeHandle.create(
    options: RuntimeOptions(registry: registry),
  );
  registry.dispose();
  await runtime.setResourceTransform(
    transform: ResourceTransform(
      callback: (_, _, request) => request.dispose(),
    ),
  );
  await runtime.setResourceProvider(
    provider: ResourceProvider(
      routes: [
        ResourceRoute(
          kinds: ResourceKindFlag.style,
          urlPrefix: 'liveness://style',
        ),
      ],
      callback: (_, request) => request.dispose(),
    ),
  );
  final map = runtime.createMap(testMapOptions());
  await map.ready;
  await map.setStyle(const JsonDocument.text(_style));
  return (runtime, map);
}

/// Awaits completions while only callback registrations are otherwise live,
/// then releases everything, so that the exit rests on nothing else.
Future<void> _awaitCompletions() async {
  final (runtime, map) = await _register();
  await runtime.setResourceTransform();
  print('COMPLETIONS_RESOLVED');
  await map.release();
  await runtime.release();
  setLogCallback();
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
