import Foundation
import MaplibreNativeFFI
import Testing

// Exit tests run their body in a child process, which the simulator and Mac
// Catalyst runners cannot spawn.
#if os(macOS) || os(Linux) || os(Windows)
  /// A process exits cleanly with its runtime and map live, its resource
  /// provider and event handler installed, and a style request in flight. The C
  /// API lets a host exit at any point, so nothing is released first.
  @Test func exitingWithLiveHandlesAndCallbacksIsClean() async {
    await #expect(processExitsWith: .success) {
      let runtime = try MapFixture.makeRuntime()
      try await runtime.setResourceProvider(denyingProvider(
        routes: ["custom://exit.json": Data(emptyStyle.utf8)]
      ))
      try await runtime.setEventHandler(RuntimeEventHandler { _ in })
      let map = try await MapFixture.makeMap(on: runtime)
      try await map.setStyle(.url("custom://exit.json"))
      // Keeps both handles referenced through the exit, so that neither one's
      // deinit retires it first.
      withExtendedLifetime((runtime, map)) { exit(0) }
    }
  }
#endif
