// Resource transforms: queued requests that the binding hands over as
// transferable request handles.
import 'dart:async';

import 'package:maplibre_native_ffi/maplibre_native_ffi.dart';
import 'package:test/test.dart';

import 'support/fixture.dart';

void main() {
  test('a transform answers its request after its callback returns', () async {
    const styleUrl = 'custom://transformed-style.json';
    final handed = Completer<ResourceTransformRequestHandle>();
    // A provider whose one route matches nothing leaves the style to native
    // loading, which waits for the transform's answer.
    final fixture = await openRuntime(
      provider: routedProvider([
        styleRoute('custom://unused.json'),
      ], (_, handle) => handle.dispose()),
    );
    await fixture.runtime.setResourceTransform(
      transform: ResourceTransform(
        callback: (kind, url, request) {
          if (url == styleUrl) {
            handed.complete(request);
          } else {
            request.dispose();
          }
        },
      ),
    );
    final map = await fixture.openMap();

    final loaded = map.setStyle(const JsonDocument.url(styleUrl));
    final request = await within(handed.future, 'the transform');
    request.complete(
      response: ResourceTransformResponse(
        url: 'unsupported://rewritten-style.json',
      ),
    );
    // Native loading cannot fetch the rewritten scheme.
    await expectLater(
      within(loaded, 'a command'),
      throwsA(
        isA<MaplibreException>().having(
          (error) => error.status,
          'status',
          Status.nativeError,
        ),
      ),
    );
    await fixture.runtime.setResourceTransform();
  });
}
