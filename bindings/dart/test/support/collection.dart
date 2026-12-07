/// Forced garbage collection through the VM service, for tests that check a
/// callback still runs after a collection.
library;

import 'dart:async';
import 'dart:convert';
import 'dart:developer' as developer;
import 'dart:ffi';
import 'dart:io';
import 'dart:isolate';

import 'package:test/test.dart';

import 'fixture.dart';

/// Dart 3.14's VM service isolate never publishes a loopback URI on
/// linux-gnu-riscv64 (QEMU user mode) or Windows ARM64, so forced GC
/// cannot run.
final Object collectGarbageSkip = switch (Abi.current()) {
  Abi.linuxRiscv64 =>
    'Dart VM service has no loopback URI on linux-gnu-riscv64',
  Abi.windowsArm64 => 'Dart VM service has no loopback URI on Windows ARM64',
  _ => false,
};

/// Runs a full collection of this isolate's group.
///
/// The VM service serves on loopback only. A collection clears weak
/// references and runs native finalizers before its reply arrives.
Future<void> collectGarbage() => within(_collect(), 'garbage collection');

Future<void> _collect() async {
  final previous = await developer.Service.getInfo();
  final service = await developer.Service.controlWebServer(enable: true);
  final uri = service.serverUri!;
  final socket = await WebSocket.connect(
    uri.replace(scheme: 'ws', path: '${uri.path}ws').toString(),
  );
  final replies = StreamIterator(
    socket.map(
      (message) => jsonDecode(message as String) as Map<String, dynamic>,
    ),
  );
  try {
    socket.add(
      jsonEncode({
        'jsonrpc': '2.0',
        'id': 'gc',
        'method': 'getAllocationProfile',
        'params': {
          'isolateId': developer.Service.getIsolateId(Isolate.current),
          'gc': true,
        },
      }),
    );
    do {
      expect(await replies.moveNext(), isTrue);
    } while (replies.current['id'] != 'gc');
    expect(replies.current['error'], isNull);
  } finally {
    await replies.cancel();
    await socket.close();
    if (previous.serverUri == null) {
      await developer.Service.controlWebServer(enable: false);
    }
  }
}
