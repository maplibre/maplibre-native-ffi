@file:OptIn(ExperimentalWasmJsInterop::class)

package org.maplibre.nativeffi.internal.c

// A Kotlin/JS Long is an object of two 32-bit halves, and the standard conversions assume that it
// is a BigInt. A value within 2^53 of zero crosses as a Number, which holds it exactly; any other
// value joins or splits the halves.

internal actual fun bigInt(value: Long): JsBigInt {
  val number = value.toDouble()
  return if (number >= -MAX_SAFE && number <= MAX_SAFE) exactBigInt(number)
  else joinHalves((value shr 32).toInt(), value.toInt())
}

internal actual fun long(value: JsBigInt): Long {
  val number = safeNumber(value)
  return if (number != null) number.toLong()
  else (highHalf(value).toLong() shl 32) or (lowHalf(value).toLong() and 0xffffffffL)
}

private const val MAX_SAFE = 9_007_199_254_740_991.0

private fun exactBigInt(value: Double): JsBigInt = js("BigInt(value)")

private fun safeNumber(value: JsBigInt): Double? =
  js("value >= -9007199254740991 && value <= 9007199254740991 ? Number(value) : null")

private fun joinHalves(high: Int, low: Int): JsBigInt =
  js("BigInt.asIntN(64, (BigInt(high) << BigInt(32)) | BigInt(low >>> 0))")

private fun highHalf(value: JsBigInt): Int = js("Number(BigInt.asIntN(32, value >> BigInt(32)))")

private fun lowHalf(value: JsBigInt): Int = js("Number(BigInt.asIntN(32, value))")
