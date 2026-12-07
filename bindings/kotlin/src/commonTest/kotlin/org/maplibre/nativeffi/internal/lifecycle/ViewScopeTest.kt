package org.maplibre.nativeffi.internal.lifecycle

import kotlin.test.Test
import kotlin.test.assertEquals
import kotlin.test.assertFailsWith
import org.maplibre.nativeffi.MetalTextureFrame
import org.maplibre.nativeffi.NativePointer

class ViewScopeTest {
  @Test
  fun generatedGpuDescriptorsAndPointersExpireTogether() {
    val scope = ViewScope()
    val texture = NativePointer.scoped(0x10L, scope)
    val frame =
      MetalTextureFrame(
          texture = texture,
          device = NativePointer.scoped(0x20L, scope),
          pixelFormat = 80uL,
          depthTexture = NativePointer.scoped(0x30L, scope),
          depthPixelFormat = 0uL,
        )
        .also { it.bindingScope = scope }
    assertEquals(80uL, frame.pixelFormat)
    assertEquals(0x10L, texture.address)
    scope.close()
    // The scope guards only what the frame lends; plain values stay readable.
    assertEquals(80uL, frame.pixelFormat)
    assertFailsWith<IllegalStateException> { frame.texture }
    assertFailsWith<IllegalStateException> { frame.depthTexture }
    assertFailsWith<IllegalStateException> { texture.address }
    assertFailsWith<IllegalStateException> { texture.toString() }
    assertFailsWith<IllegalStateException> { texture.hashCode() }
  }
}
