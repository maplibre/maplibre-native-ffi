@file:OptIn(ExperimentalWasmJsInterop::class)

package org.maplibre.nativeffi.internal.c

// A Kotlin/JS Long is an object of two 32-bit halves, and the standard conversions assume that it
// is a BigInt, so each conversion joins or splits the halves.

internal actual fun bigInt(value: Long): JsBigInt =
  joinHalves((value shr 32).toInt(), value.toInt())

internal actual fun long(value: JsBigInt): Long =
  (highHalf(value).toLong() shl 32) or (lowHalf(value).toLong() and 0xffffffffL)

private fun joinHalves(high: Int, low: Int): JsBigInt =
  js("BigInt.asIntN(64, (BigInt(high) << BigInt(32)) | BigInt(low >>> 0))")

private fun highHalf(value: JsBigInt): Int = js("Number(BigInt.asIntN(32, value >> BigInt(32)))")

private fun lowHalf(value: JsBigInt): Int = js("Number(BigInt.asIntN(32, value))")
