@file:OptIn(ExperimentalWasmJsInterop::class)

package org.maplibre.nativeffi.internal.memory

import org.maplibre.nativeffi.internal.c.unsignedWord
import org.maplibre.nativeffi.internal.c.word

/**
 * The browser module's heap, which is separate from Kotlin's own memory.
 *
 * Each scalar is one call into a `DataView` over the heap, and a 64-bit one is two 32-bit calls,
 * which spare Kotlin/JS a BigInt conversion. Byte arrays cross in one JavaScript copy (see
 * [getHeapBytes]), and UTF-8 strings encode/decode directly against the heap via `TextEncoder` and
 * `TextDecoder`.
 */
internal actual object NativeMemory {
  actual val addressSize: Int = 4

  actual val scalar64Alignment: Int = 8

  actual fun allocate(size: Long): Long = allocateUninitialized(size).also { clear(it, size) }

  actual fun allocateUninitialized(size: Long): Long =
    unsignedWord(mlnAllocate(currentModule(), word(size))).also {
      if (it == 0L) throw IllegalStateException("cannot allocate $size bytes of native memory")
    }

  actual fun free(address: Long) = mlnFree(currentModule(), word(address))

  actual fun clear(address: Long, size: Long) {
    if (size.toDouble() > 0.0) {
      val start = word(address)
      fill(currentHeap(), start, start + word(size))
    }
  }

  actual fun getByte(address: Long): Byte = getInt8(currentHeap(), word(address)).toByte()

  actual fun putByte(address: Long, value: Byte) =
    setInt8(currentHeap(), word(address), value.toInt())

  actual fun getShort(address: Long): Short = getInt16(currentHeap(), word(address)).toShort()

  actual fun putShort(address: Long, value: Short) =
    setInt16(currentHeap(), word(address), value.toInt())

  actual fun getInt(address: Long): Int = getInt32(currentHeap(), word(address))

  actual fun putInt(address: Long, value: Int) = setInt32(currentHeap(), word(address), value)

  actual fun getLong(address: Long): Long {
    val heap = currentHeap()
    val start = word(address)
    val low = getInt32(heap, start)
    val high = getInt32(heap, start + 4)
    // A value that fits an Int converts in one step, which Kotlin/JS's Long emulation favors.
    return if (high == low shr 31) low.toLong()
    else (high.toLong() shl 32) or (low.toLong() and 0xffff_ffffL)
  }

  actual fun putLong(address: Long, value: Long) {
    val heap = currentHeap()
    val start = word(address)
    setInt32(heap, start, value.toInt())
    setInt32(heap, start + 4, (value shr 32).toInt())
  }

  actual fun getFloat(address: Long): Float = getFloat32(currentHeap(), word(address))

  actual fun putFloat(address: Long, value: Float) = setFloat32(currentHeap(), word(address), value)

  actual fun getDouble(address: Long): Double = getFloat64(currentHeap(), word(address))

  actual fun putDouble(address: Long, value: Double) =
    setFloat64(currentHeap(), word(address), value)

  actual fun getBytes(address: Long, count: Int): ByteArray =
    if (count == 0) ByteArray(0) else getHeapBytes(currentHeap(), word(address), count)

  actual fun putBytes(address: Long, value: ByteArray) {
    if (value.isNotEmpty()) putHeapBytes(currentHeap(), word(address), value)
  }

  actual fun putUtf8(address: Long, value: String): Long =
    if (value.isEmpty()) 0L
    else encodeUtf8(textEncoder, currentHeap(), word(address), value).toLong()

  actual fun getUtf8(address: Long, count: Int): String =
    if (count == 0) "" else decodeUtf8(textDecoder, currentHeap(), word(address), count)

  actual fun stringLength(address: Long): Long {
    val start = word(address)
    return (indexOfNul(currentHeap(), start) - start).toLong()
  }
}

private var cachedModule: JsAny? = null
private var cachedHeap: JsAny? = null
private val textEncoder: JsAny = createTextEncoder()
private val textDecoder: JsAny = createTextDecoder()

internal fun attachWebModule(module: JsAny) {
  cachedModule = module
  cachedHeap = moduleHeap(module)
}

internal fun detachWebModule() {
  cachedModule = null
  cachedHeap = null
}

private fun currentModule(): JsAny =
  cachedModule
    ?: installedModuleOrNull()?.also(::attachWebModule)
    ?: error("the browser module is not loaded; call loadWasmModule first")

private fun currentHeap(): JsAny =
  cachedHeap
    ?: installedModuleOrNull()?.let { module ->
      attachWebModule(module)
      cachedHeap
    }
    ?: error("the browser module is not loaded; call loadWasmModule first")

private fun installedModuleOrNull(): JsAny? =
  js("globalThis[Symbol.for('org.maplibre.nativeffi.c')] || null")

private fun moduleHeap(module: JsAny): JsAny = js("module.mlnHeap")

private fun createTextEncoder(): JsAny = js("new TextEncoder()")

private fun createTextDecoder(): JsAny = js("new TextDecoder('utf-8', { ignoreBOM: true })")

private fun encodeUtf8(encoder: JsAny, heap: JsAny, start: Int, value: String): Int =
  js("encoder.encodeInto(value, heap.bytes().subarray(start)).written")

private fun decodeUtf8(decoder: JsAny, heap: JsAny, start: Int, count: Int): String =
  js("decoder.decode(heap.bytes().subarray(start, start + count))")

private fun mlnAllocate(module: JsAny, size: Int): Int = js("module.mlnAllocate(size)")

private fun mlnFree(module: JsAny, address: Int): Unit = js("module.mlnFree(address)")

private fun fill(heap: JsAny, start: Int, end: Int): Unit = js("heap.bytes().fill(0, start, end)")

private fun indexOfNul(heap: JsAny, start: Int): Int = js("heap.bytes().indexOf(0, start)")

private fun getInt8(heap: JsAny, address: Int): Int = js("heap.data().getInt8(address)")

private fun setInt8(heap: JsAny, address: Int, value: Int): Unit =
  js("heap.data().setInt8(address, value)")

private fun getInt16(heap: JsAny, address: Int): Int = js("heap.data().getInt16(address, true)")

private fun setInt16(heap: JsAny, address: Int, value: Int): Unit =
  js("heap.data().setInt16(address, value, true)")

private fun getInt32(heap: JsAny, address: Int): Int = js("heap.data().getInt32(address, true)")

private fun setInt32(heap: JsAny, address: Int, value: Int): Unit =
  js("heap.data().setInt32(address, value, true)")

private fun getFloat32(heap: JsAny, address: Int): Float =
  js("heap.data().getFloat32(address, true)")

private fun setFloat32(heap: JsAny, address: Int, value: Float): Unit =
  js("heap.data().setFloat32(address, value, true)")

private fun getFloat64(heap: JsAny, address: Int): Double =
  js("heap.data().getFloat64(address, true)")

private fun setFloat64(heap: JsAny, address: Int, value: Double): Unit =
  js("heap.data().setFloat64(address, value, true)")

/** The [count] bytes of the heap at [address], copied out. */
internal expect fun getHeapBytes(heap: JsAny, address: Int, count: Int): ByteArray

/** Copies [value] into the heap at [address]. */
internal expect fun putHeapBytes(heap: JsAny, address: Int, value: ByteArray)
