package org.maplibre.nativeffi.internal.memory

/**
 * Typed reads and writes of C record fields, which generated codecs call at generated offsets.
 *
 * `size_t` and pointers take [NativeMemory.addressSize] bytes. A C `bool` is one byte.
 */

/** Picks a field offset or size by pointer width and 64-bit scalar alignment. */
internal fun w(narrow: Int, wide: Int, x86: Int = narrow): Int =
  when {
    NativeMemory.addressSize == 8 -> wide
    NativeMemory.scalar64Alignment == 4 -> x86
    else -> narrow
  }

internal fun readBool(address: Long): Boolean = NativeMemory.getByte(address) != 0.toByte()

internal fun writeBool(address: Long, value: Boolean) {
  NativeMemory.putByte(address, if (value) 1 else 0)
}

internal fun readI8(address: Long): Byte = NativeMemory.getByte(address)

internal fun writeI8(address: Long, value: Byte) = NativeMemory.putByte(address, value)

internal fun readU8(address: Long): UByte = NativeMemory.getByte(address).toUByte()

internal fun writeU8(address: Long, value: UByte) = NativeMemory.putByte(address, value.toByte())

internal fun readI16(address: Long): Short = NativeMemory.getShort(address)

internal fun writeI16(address: Long, value: Short) = NativeMemory.putShort(address, value)

internal fun readU16(address: Long): UShort = NativeMemory.getShort(address).toUShort()

internal fun writeU16(address: Long, value: UShort) =
  NativeMemory.putShort(address, value.toShort())

internal fun readI32(address: Long): Int = NativeMemory.getInt(address)

internal fun writeI32(address: Long, value: Int) = NativeMemory.putInt(address, value)

internal fun readU32(address: Long): UInt = NativeMemory.getInt(address).toUInt()

internal fun writeU32(address: Long, value: UInt) = NativeMemory.putInt(address, value.toInt())

internal fun readI64(address: Long): Long = NativeMemory.getLong(address)

internal fun writeI64(address: Long, value: Long) = NativeMemory.putLong(address, value)

internal fun readU64(address: Long): ULong = NativeMemory.getLong(address).toULong()

internal fun writeU64(address: Long, value: ULong) = NativeMemory.putLong(address, value.toLong())

internal fun readF32(address: Long): Float = NativeMemory.getFloat(address)

internal fun writeF32(address: Long, value: Float) = NativeMemory.putFloat(address, value)

internal fun readF64(address: Long): Double = NativeMemory.getDouble(address)

internal fun writeF64(address: Long, value: Double) = NativeMemory.putDouble(address, value)

/** Reads a pointer, zero-extended from 32 bits on ILP32. */
internal fun readAddress(address: Long): Long {
  if (NativeMemory.addressSize == 8) return NativeMemory.getLong(address)
  // A non-negative word needs no mask, which spares Kotlin/JS's Long emulation an operation.
  val word = NativeMemory.getInt(address)
  return if (word >= 0) word.toLong() else word.toLong() and 0xffff_ffffL
}

internal fun writeAddress(address: Long, value: Long) {
  if (NativeMemory.addressSize == 8) NativeMemory.putLong(address, value)
  else NativeMemory.putInt(address, value.toInt())
}

internal fun readSize(address: Long): ULong = readAddress(address).toULong()

internal fun writeSize(address: Long, value: ULong) = writeAddress(address, value.toLong())

/** Narrows a native count to a list index, refusing one a Kotlin collection cannot hold. */
internal fun count(value: ULong): Int {
  // Unsigned comparison on Android needs API 26, and Kotlin/JS's Long comparison allocates, so this
  // tests that no bit above Int.MAX_VALUE is set.
  val signed = value.toLong()
  require(signed ushr 31 == 0L) { "native count $value exceeds Int.MAX_VALUE" }
  return signed.toInt()
}

/** Copies [count] bytes from [pointer], which may be null only when [count] is zero. */
internal fun readBytes(pointer: Long, count: ULong): ByteArray {
  val size = count(count)
  if (size == 0) return byteArrayOf()
  require(pointer != 0L) { "native data pointer is null" }
  return NativeMemory.getBytes(pointer, size)
}

/** Copies a NUL-terminated UTF-8 string. */
internal fun readCString(pointer: Long): String {
  require(pointer != 0L) { "native string pointer is null" }
  val length = count(NativeMemory.stringLength(pointer).toULong())
  return if (length == 0) "" else NativeMemory.getUtf8(pointer, length)
}

internal fun readCStringOrNull(pointer: Long): String? =
  if (pointer == 0L) null else readCString(pointer)

/**
 * Copies the UTF-8 text in a record's [capacity]-byte `char` array, up to its first NUL or the
 * whole array without one.
 */
internal fun readInlineText(address: Long, capacity: Int): String {
  val bytes = NativeMemory.getBytes(address, capacity)
  val length = bytes.indexOf(0).let { if (it < 0) capacity else it }
  return bytes.decodeToString(0, length)
}

/**
 * Writes [value] into a record's [capacity]-byte `char` array as NUL-terminated UTF-8, zeroing the
 * rest, and refuses text that C would truncate or that would overflow the array.
 */
internal fun writeInlineText(address: Long, value: String, capacity: Int) {
  require('\u0000' !in value) { "text contains an embedded NUL" }
  val bytes = value.encodeToByteArray()
  require(bytes.size < capacity) {
    "text takes ${bytes.size} UTF-8 bytes, over the limit of ${capacity - 1}"
  }
  NativeMemory.putBytes(address, bytes)
  NativeMemory.clear(address + bytes.size, (capacity - bytes.size).toLong())
}

/** The bytes of the `mln_buffer_view` at [address]. */
internal fun readView(address: Long): ByteArray =
  readBytes(readAddress(address), readSize(address + NativeMemory.addressSize))

/** The bytes of the `mln_buffer_view` at [address], or null when its data pointer is null. */
internal fun readViewOrNull(address: Long): ByteArray? =
  if (readAddress(address) == 0L) null else readView(address)

internal fun readViewString(address: Long): String {
  val pointer = readAddress(address)
  val length = count(readSize(address + NativeMemory.addressSize))
  if (length == 0) return ""
  require(pointer != 0L) { "native data pointer is null" }
  return NativeMemory.getUtf8(pointer, length)
}

/** Where an `mln_json_value` holds its text view, after its size and kind. */
internal const val JSON_VIEW_OFFSET = 8

/** The text of the `mln_json_value` at [address], which native code always returns as text. */
internal fun readJson(address: Long): String = readViewString(address + JSON_VIEW_OFFSET)

internal fun readViewStringOrNull(address: Long): String? =
  if (readAddress(address) == 0L) null else readViewString(address)

internal inline fun <T> readArray(
  pointer: Long,
  count: ULong,
  stride: Long,
  read: (Long) -> T,
): List<T> {
  val size = count(count)
  if (size == 0) return emptyList()
  require(pointer != 0L) { "native array pointer is null" }
  return List(size) { index -> read(pointer + index * stride) }
}

/** Copies a strided array, whose native stride may exceed the element size this binding knows. */
internal inline fun <T> readStrided(
  pointer: Long,
  count: ULong,
  stride: ULong,
  size: Int,
  read: (Long) -> T,
): List<T> {
  if (count == 0uL) return emptyList()
  require(stride.toLong() >= size) { "native stride $stride is below the element size $size" }
  return readArray(pointer, count, stride.toLong(), read)
}
