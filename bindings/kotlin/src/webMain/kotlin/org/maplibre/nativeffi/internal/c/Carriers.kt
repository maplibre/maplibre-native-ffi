package org.maplibre.nativeffi.internal.c

// Common code carries pointers and sizes as Long, and wasm32 passes them as 32-bit words. Memory.kt
// reads an address zero-extended, so a word converts back the same way.
//
// Kotlin/JS emulates Long, and its comparisons allocate, so these check a range as a Double, which
// holds every value of the range exactly and rounds every other value outside it.

/** [value], a pointer or `size_t`, as the unsigned 32-bit word that wasm32 passes. */
internal fun word(value: Long): Int {
  val number = value.toDouble()
  require(number >= 0.0 && number <= MAX_WORD) { "$value does not fit a 32-bit address or size" }
  return value.toInt()
}

/** [value], a `ptrdiff_t`, as the signed 32-bit word that wasm32 passes. */
internal fun signedWord(value: Long): Int {
  val number = value.toDouble()
  require(number >= Int.MIN_VALUE.toDouble() && number <= Int.MAX_VALUE.toDouble()) {
    "$value does not fit a 32-bit signed size"
  }
  return value.toInt()
}

/** A pointer or `size_t` that wasm32 returned. */
internal fun unsignedWord(word: Int): Long =
  if (word >= 0) word.toLong() else word.toLong() + WORD_RANGE

private const val MAX_WORD = 4_294_967_295.0
private const val WORD_RANGE = 0x1_0000_0000L

/** [value], a 64-bit integer, as the BigInt that wasm32 passes. */
@OptIn(ExperimentalWasmJsInterop::class) internal expect fun bigInt(value: Long): JsBigInt

/** A 64-bit integer that wasm32 returned as a BigInt. */
@OptIn(ExperimentalWasmJsInterop::class) internal expect fun long(value: JsBigInt): Long
