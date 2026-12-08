// The process-global log callback. This is the only suite that installs one,
// so suites that dart test runs alongside it never see its registrations.
@Tags(['global_state'])
library;

import 'dart:async';
import 'dart:isolate';

import 'package:maplibre_native_ffi/maplibre_native_ffi.dart';
import 'package:test/test.dart';

import 'support/fixture.dart';

/// Whether a log message reports a failed discarded command.
bool _isDiscardedFailure(String message) =>
    message.contains('discarded command failed');

/// Installs a log callback that collects discarded-command failures, and
/// returns them.
List<(LogSeverity, LogEvent)> _collectDiscardedFailures() {
  final records = <(LogSeverity, LogEvent)>[];
  setLogCallback(
    handler: LogHandler(
      callback: (severity, event, _, message) {
        if (_isDiscardedFailure(message)) records.add((severity, event));
      },
    ),
  );
  return records;
}

void _clearLogCallback() => setLogCallback();

void main() {
  late MapHandle map;

  setUp(() async {
    // MapLibre delivers info records from a worker by default, and a record
    // from one operation could then reach the callback installed for the next.
    // Synchronous records reach the delivery queue before the fence's own
    // completion does, so awaiting the fence orders its records.
    setLogAsyncSeverityMask(LogSeverityFlag.none);
    addTearDown(() {
      setLogCallback();
      setLogAsyncSeverityMask(LogSeverityFlag.defaultValue);
    });
    final fixture = await openRuntime();
    map = await fixture.openMap();
  });

  Future<void> emitWarning() async {
    map.discarding.removeStyleLayer('missing');
    await expectCommitted(map.requestRepaint());
  }

  test('a replaced or cleared log callback receives no more records', () async {
    final first = _collectDiscardedFailures();
    await emitWarning();
    final count = first.length;
    expect(count, greaterThan(0));
    expect(first, everyElement((LogSeverity.warning, LogEvent.general)));

    final replacement = _collectDiscardedFailures();
    await emitWarning();
    expect(replacement, hasLength(count));
    expect(first, hasLength(count));

    setLogCallback();
    await emitWarning();
    expect(replacement, hasLength(count));
  });

  test(
    'another isolate can clear the registration this one installed',
    () async {
      final cleared = _collectDiscardedFailures();
      // The registration is process-global, so another isolate clears it.
      await Isolate.run(_clearLogCallback);

      final later = _collectDiscardedFailures();
      await emitWarning();
      expect(later, isNotEmpty);
      expect(cleared, isEmpty);
    },
  );
}
