package org.maplibre.nativeffi.internal.memory

/** Pointers allocated here expire when the C call returns. */
internal open class NativeArena : AutoCloseable {
  private var firstBlock = 0L
  private var blocks: LongArray? = null
  private var blockCount = 0
  // The block that small allocations bump through, or 0 before the first. Kotlin/JS emulates Long,
  // and its arithmetic allocates, so the offset into the block and the low bits of its address,
  // which decide alignment, are Ints.
  private var current = 0L
  private var currentLow = 0
  private var used = 0
  private var scratch: ArenaScratch? = null
  private var scratchChecked = false
  private var largeUsed = false

  private fun scratch(): ArenaScratch? {
    if (!scratchChecked) {
      scratchChecked = true
      val candidate = threadArenaScratch()
      if (!candidate.leased) {
        candidate.leased = true
        scratch = candidate
      }
    }
    return scratch
  }

  /** Allocates [size] zeroed bytes aligned to [alignment], which must be a power of two. */
  fun allocate(size: Int, alignment: Int = 8): Long {
    require(size >= 0)
    if (current != 0L) {
      // Aligns the address, not the offset. An Int sum that overflows wraps back in the difference,
      // which is the small offset of the aligned address.
      val start = ((currentLow + used + alignment - 1) and -alignment) - currentLow
      if (start <= BLOCK_SIZE - size) {
        used = start + size
        return current + start
      }
    }
    // The first allocation takes a whole block whenever it fits one, so that a call whose output
    // is a large record still bumps through the thread's scratch block.
    if (size > BLOCK_SIZE || (current != 0L && size > BLOCK_SIZE / 4)) {
      return block(maxOf(size, 1).toLong())
    }
    val block =
      if (current == 0L)
        scratch()?.small?.address?.also { NativeMemory.clear(it, BLOCK_SIZE.toLong()) }
          ?: block(BLOCK_SIZE.toLong())
      else block(BLOCK_SIZE.toLong())
    current = block
    currentLow = block.toInt()
    used = size
    return block
  }

  /** Allocates like the Int overload, for a size that may exceed Int.MAX_VALUE. */
  fun allocate(size: Long, alignment: Int = 8): Long {
    val narrow = size.toInt()
    if (narrow.toLong() == size) return allocate(narrow, alignment)
    require(size >= 0)
    return block(size)
  }

  fun sized(size: Int, alignment: Int): Long =
    allocate(size, alignment).also { writeU32(it, size.toUInt()) }

  private fun block(size: Long, zeroed: Boolean = true): Long {
    if (firstBlock != 0L) {
      val existing = blocks
      if (existing == null) blocks = LongArray(2)
      else if (blockCount == existing.size) blocks = existing.copyOf(existing.size * 2)
    }
    val address =
      if (zeroed) NativeMemory.allocate(size) else NativeMemory.allocateUninitialized(size)
    if (firstBlock == 0L) firstBlock = address else requireNotNull(blocks)[blockCount++] = address
    return address
  }

  /** Copies [value] and returns its address, which is valid even when [value] is empty. */
  fun bytes(value: ByteArray): Long =
    (if (value.size > BLOCK_SIZE / 4) byteBlock(value.size) else allocate(maxOf(value.size, 1), 1))
      .also {
        if (value.isNotEmpty()) NativeMemory.putBytes(it, value)
      }

  private fun byteBlock(size: Int): Long {
    if (!largeUsed && size <= 1024 * 1024) {
      scratch()?.let {
        largeUsed = true
        return it.large(size)
      }
    }
    return block(size.toLong(), false)
  }

  /** Copies [value] as NUL-terminated UTF-8, refusing an embedded NUL that C would truncate at. */
  fun cString(value: String): Long {
    require('\u0000' !in value) { "text contains an embedded NUL" }
    // Up to three bytes per UTF-16 code unit, and the NUL.
    val units = value.length
    return (if (units > (BLOCK_SIZE / 4 - 1) / 3) block(units.toLong() * 3 + 1, false)
      else allocate(units * 3 + 1, 1))
      .also {
        val length = NativeMemory.putUtf8(it, value)
        NativeMemory.putByte(it + length, 0)
      }
  }

  fun putView(address: Long, value: ByteArray?) {
    if (value == null) return
    writeAddress(address, bytes(value))
    writeSize(address + NativeMemory.addressSize, value.size.toULong())
  }

  fun putView(address: Long, value: String?) {
    if (value == null) return
    // Up to three bytes per UTF-16 code unit.
    val units = value.length
    val data =
      if (units > BLOCK_SIZE / 4 / 3) block(units.toLong() * 3, false)
      else allocate(maxOf(units * 3, 1), 1)
    writeAddress(address, data)
    writeSize(address + NativeMemory.addressSize, NativeMemory.putUtf8(data, value).toULong())
  }

  fun view(value: ByteArray?): Long =
    allocate(2 * NativeMemory.addressSize, NativeMemory.addressSize).also { putView(it, value) }

  fun view(value: String?): Long =
    allocate(2 * NativeMemory.addressSize, NativeMemory.addressSize).also { putView(it, value) }

  /** Writes JSON text as the `mln_json_value` at [address]. */
  fun putJson(address: Long, value: String) {
    writeU32(address, (JSON_VIEW_OFFSET + 2 * NativeMemory.addressSize).toUInt())
    writeU32(address + 4, 1u) // MLN_JSON_VALUE_KIND_TEXT
    putView(address + JSON_VIEW_OFFSET, value)
  }

  fun json(value: String): Long =
    allocate(JSON_VIEW_OFFSET + 2 * NativeMemory.addressSize, NativeMemory.addressSize).also {
      putJson(it, value)
    }

  inline fun <T> array(items: List<T>, size: Int, alignment: Int, write: (Long, T) -> Unit): Long {
    // Two Int factors cannot overflow a Long product.
    val result = allocate(maxOf(items.size, 1).toLong() * size, alignment)
    items.forEachIndexed { index, item -> write(result + index.toLong() * size, item) }
    return result
  }

  override fun close() {
    if (firstBlock != 0L) NativeMemory.free(firstBlock)
    blocks?.let { for (index in 0 until blockCount) NativeMemory.free(it[index]) }
    firstBlock = 0L
    blockCount = 0
    current = 0L
    currentLow = 0
    used = 0
    largeUsed = false
    scratch?.leased = false
    scratch = null
    scratchChecked = false
  }

  private companion object {
    const val BLOCK_SIZE = 1024
  }
}
