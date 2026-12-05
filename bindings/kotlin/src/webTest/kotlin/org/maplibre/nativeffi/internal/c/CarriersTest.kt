@file:OptIn(ExperimentalWasmJsInterop::class)

package org.maplibre.nativeffi.internal.c

import kotlin.test.Test
import kotlin.test.assertEquals
import kotlin.test.assertFailsWith

class CarriersTest {
  @Test
  fun wordsCarryExactlyTheUnsigned32BitRange() {
    for ((value, word) in
      listOf(
        0L to 0,
        1L to 1,
        0x7fff_ffffL to Int.MAX_VALUE,
        0x8000_0000L to Int.MIN_VALUE,
        0xffff_ffffL to -1,
      )) {
      assertEquals(word, word(value))
      assertEquals(value, unsignedWord(word))
    }
    for (value in listOf(-1L, 1L shl 32, Long.MIN_VALUE, Long.MAX_VALUE, (1L shl 53) + 1)) {
      assertFailsWith<IllegalArgumentException>("$value") { word(value) }
    }
  }

  @Test
  fun signedWordsCarryExactlyTheSigned32BitRange() {
    for (value in listOf(0L, -1L, Int.MAX_VALUE.toLong(), Int.MIN_VALUE.toLong())) {
      assertEquals(value.toInt(), signedWord(value))
    }
    for (value in listOf(Int.MAX_VALUE + 1L, Int.MIN_VALUE - 1L, Long.MIN_VALUE, Long.MAX_VALUE)) {
      assertFailsWith<IllegalArgumentException>("$value") { signedWord(value) }
    }
  }

  @Test
  fun longsRoundTripThroughBigInts() {
    for (value in
      listOf(
        0L,
        -1L,
        (1L shl 53) - 1,
        -(1L shl 53) + 1,
        1L shl 53,
        -(1L shl 53),
        (1L shl 53) + 1,
        0x1234_5678_9abc_def0L,
        Long.MAX_VALUE,
        Long.MIN_VALUE,
      )) {
      val carried = bigInt(value)
      assertEquals(value.toString(), text(carried))
      assertEquals(value, long(carried))
    }
  }
}

private fun text(value: JsBigInt): String = js("String(value)")
