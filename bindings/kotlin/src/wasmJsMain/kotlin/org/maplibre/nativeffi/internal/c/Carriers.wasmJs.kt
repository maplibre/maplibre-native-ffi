@file:OptIn(ExperimentalWasmJsInterop::class)

package org.maplibre.nativeffi.internal.c

// Kotlin/Wasm passes a Long to JavaScript as a BigInt, so each conversion is the standard one.

internal actual fun bigInt(value: Long): JsBigInt = value.toJsBigInt()

internal actual fun long(value: JsBigInt): Long = value.toLong()
