// Snippets for the docs site's Render images page. They are analyzed with
// the tests, which never run them.

import 'dart:math' as math;
import 'dart:typed_data';

import 'package:maplibre_native_ffi/maplibre_native_ffi.dart';

void copyPixels(Uint8List data, int stride) {}

CameraOptions tileCamera(int z, int x, int y) {
  final n = math.pow(2, z).toDouble();
  final lon = (x + 0.5) / n * 360.0 - 180.0;
  final mercatorY = math.pi * (1.0 - 2.0 * (y + 0.5) / n);
  final lat =
      math.atan((math.exp(mercatorY) - math.exp(-mercatorY)) / 2.0) *
      180.0 /
      math.pi;
  return CameraOptions(
    center: LatLng(latitude: lat, longitude: lon),
    zoom: z.toDouble(),
  );
}

Future<void> images(RuntimeHandle runtime) async {
  // #region map
  final map = runtime.createMap(
    const MapCreateOptions(
      initialExtent: LogicalExtent(
        width: 800,
        height: 600,
        scaleFactor: 2,
      ),
      mapMode: MapMode.static,
    ),
  );
  await map.ready;
  // #endregion map

  // #region style
  map.discarding.setStyle(
    const JsonDocument.url(
      'https://demotiles.maplibre.org/style.json',
    ),
  );
  // #endregion style

  // #region attach
  await map.attachTarget(
    const RenderTarget.offscreen(
      OffscreenTarget(
        logicalSize: LogicalSize(width: 800, height: 600),
      ),
    ),
    // The library renders on its own thread.
    const RenderAttachOptions(driver: RenderDriverKind.coreWorker),
  );
  // #endregion attach

  // #region image
  map.discarding.updateCamera(
    const CameraUpdate(
      mode: CameraUpdateMode.jump,
      camera: CameraOptions(
        center: LatLng(latitude: 48.8566, longitude: 2.3522),
        zoom: 4,
      ),
    ),
  );

  await map.requestStillImage();
  // #endregion image

  // #region read
  final image = await map.readTexture();
  copyPixels(image.data, image.info.stride);
  // #endregion read

  await map.release();
}

Future<void> imagesTile(
  RuntimeHandle runtime,
  int z,
  int x,
  int y,
) async {
  // #region tile
  final map = runtime.createMap(
    const MapCreateOptions(
      initialExtent: LogicalExtent(
        width: 512,
        height: 512,
        scaleFactor: 1,
      ),
      mapMode: MapMode.tile,
    ),
  );
  await map.ready;

  map.discarding.updateCamera(
    CameraUpdate(
      mode: CameraUpdateMode.jump,
      camera: tileCamera(z, x, y),
    ),
  );
  // #endregion tile

  await map.release();
}
