import 'package:maplibre_native_ffi/maplibre_native_ffi.dart';
import 'package:test/test.dart';

void main() {
  /// Resolves and loads the code asset that `hook/build.dart` declares. This
  /// goes through the public API, so the ABI-version gate runs too. Every
  /// artifact carries at least one backend, so the mask is never empty.
  test('loads the native library', () {
    expect(getLibraryCapabilities().renderBackends.rawValue, isNonZero);
  });
}
