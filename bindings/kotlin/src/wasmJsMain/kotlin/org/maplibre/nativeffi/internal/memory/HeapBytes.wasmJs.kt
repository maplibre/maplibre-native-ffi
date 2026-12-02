@file:OptIn(ExperimentalWasmJsInterop::class, UnsafeWasmMemoryApi::class)

package org.maplibre.nativeffi.internal.memory

import kotlin.wasm.unsafe.UnsafeWasmMemoryApi
import kotlin.wasm.unsafe.withScopedMemoryAllocator

// A Kotlin/Wasm ByteArray is a garbage-collected array that JavaScript can't view, so each copy
// stages the bytes in Kotlin's linear memory, where JavaScript copies them in one call.

internal actual fun getHeapBytes(heap: JsAny, address: Int, count: Int): ByteArray {
  val bytes = ByteArray(count)
  withScopedMemoryAllocator { allocator ->
    val staging = allocator.allocate(count)
    copyFromHeap(heap, kotlin.wasm.unsafe.wasmMemory, address, staging.address.toInt(), count)
    for (index in 0 until count) bytes[index] = (staging + index).loadByte()
  }
  return bytes
}

internal actual fun putHeapBytes(heap: JsAny, address: Int, value: ByteArray) {
  withScopedMemoryAllocator { allocator ->
    val staging = allocator.allocate(value.size)
    for (index in value.indices) (staging + index).storeByte(value[index])
    copyToHeap(heap, kotlin.wasm.unsafe.wasmMemory, staging.address.toInt(), address, value.size)
  }
}

private fun copyFromHeap(heap: JsAny, memory: JsAny, source: Int, target: Int, count: Int): Unit =
  js(
    "new Uint8Array(memory.buffer, target, count).set(heap.bytes().subarray(source, source + count))",
  )

private fun copyToHeap(heap: JsAny, memory: JsAny, source: Int, target: Int, count: Int): Unit =
  js("heap.bytes().set(new Uint8Array(memory.buffer, source, count), target)")
