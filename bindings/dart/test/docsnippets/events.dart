// Snippets for the docs site's Events page. They are analyzed with
// the tests, which never run them.

import 'package:maplibre_native_ffi/maplibre_native_ffi.dart';

void onStyleLoaded() {}

void onLoadingFailed(String message) {}

void showWarning(String message) {}

Future<void> events(RuntimeHandle runtime) async {
  MapHandle? map;

  // #region handler
  // The handler runs in this isolate. The binding queues each call.
  runtime.discarding.setEventHandler(
    handler: RuntimeEventHandler(
      callback: (events) {
        for (final event in events) {
          if (event.source != map?.id) continue;

          switch (event.type) {
            case RuntimeEventType.mapStyleLoaded:
              onStyleLoaded();
            case RuntimeEventType.mapLoadingFailed:
              onLoadingFailed(event.message);
          }
        }
      },
    ),
  );
  // #endregion handler

  // #region mask
  map = runtime.createMap(
    MapCreateOptions(
      initialExtent: const LogicalExtent(
        width: 512,
        height: 512,
        scaleFactor: 1,
      ),
      eventMask:
          RuntimeEventFlag.mapStyleLoaded |
          RuntimeEventFlag.mapLoadingFailed,
    ),
  );
  // #endregion mask
  await map.ready;

  // #region warnings
  final warnings = await map.listStyleWarnings();
  for (final warning in warnings! as List<Object?>) {
    showWarning(warning! as String);
  }
  // #endregion warnings
}
