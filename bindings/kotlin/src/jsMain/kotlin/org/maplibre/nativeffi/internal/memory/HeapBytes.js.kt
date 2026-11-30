package org.maplibre.nativeffi.internal.memory

// A Kotlin/JS ByteArray is an Int8Array, so each copy is one typed-array copy.

internal actual fun getHeapBytes(address: Int, count: Int): ByteArray =
  js(
    "new Int8Array(globalThis[Symbol.for('org.maplibre.nativeffi.c')].mlnHeap.bytes().buffer, address, count).slice()",
  )

internal actual fun putHeapBytes(address: Int, value: ByteArray): Unit =
  js("globalThis[Symbol.for('org.maplibre.nativeffi.c')].mlnHeap.bytes().set(value, address)")
