@file:OptIn(ExperimentalWasmJsInterop::class)

package org.maplibre.nativeffi.internal.memory

// A Kotlin/JS ByteArray is an Int8Array, so each copy is one typed-array copy.

internal actual fun getHeapBytes(heap: JsAny, address: Int, count: Int): ByteArray =
  js("new Int8Array(heap.bytes().buffer, address, count).slice()")

internal actual fun putHeapBytes(heap: JsAny, address: Int, value: ByteArray): Unit =
  js("heap.bytes().set(value, address)")
