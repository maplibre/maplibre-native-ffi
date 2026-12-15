package org.maplibre.nativeffi.internal.c

import java.util.concurrent.ConcurrentHashMap
import java.util.concurrent.atomic.AtomicInteger
import org.maplibre.nativeffi.GpuSync
import org.maplibre.nativeffi.GpuSyncKind
import org.maplibre.nativeffi.internal.loader.checkAbiVersion

/**
 * The hand-written natives of the Android JNI shim in `src/androidMain/jni`.
 *
 * Loading the shim registers the natives of [C], [Jni], and
 * [org.maplibre.nativeffi.internal.memory.NativeMemory], so each loads it before its first call.
 */
internal object Jni {
  const val LIBRARY_NAME: String = "maplibre-native-ffi-jni"
  const val SURFACE_CONTROL_CAP_SET_BUFFER: Int = 1 shl 0
  const val SURFACE_CONTROL_CAP_SET_BUFFER_WITH_RELEASE: Int = 1 shl 1

  @Volatile private var checked = false
  private val nextReleaseToken = AtomicInteger(1)
  private val surfaceReleaseCallbacks = ConcurrentHashMap<Int, (GpuSync) -> Boolean>()

  init {
    System.loadLibrary(LIBRARY_NAME)
  }

  /** Loads the shim, and through it the C library. A class with natives calls this first. */
  fun load() {}

  /** Loads the shim, then checks the C ABI version once. */
  fun ensureLoaded() {
    if (checked) return
    synchronized(this) {
      if (!checked) {
        checkAbiVersion(C.mln_c_version().toUInt().toLong())
        checked = true
      }
    }
  }

  /** The address of the C function that calls the upcall method named [name], or 0 for none. */
  @JvmStatic external fun upcallStub(name: String): Long

  /** Calls `mln_android_init` with this thread's JNIEnv and [context]. */
  @JvmStatic external fun androidInit(context: Any, diagnostic: Long): Int

  /**
   * Returns a reference of the caller's own to the `ANativeWindow*` behind the
   * `android.view.Surface` [surface], or 0 when it has no window. Release it with
   * [nativeWindowRelease].
   */
  @JvmStatic external fun nativeWindowFromSurface(surface: Any): Long

  /** Releases a reference to the `ANativeWindow*` at [window]. */
  @JvmStatic external fun nativeWindowRelease(window: Long)

  /**
   * Returns an `android.hardware.HardwareBuffer` that holds its own reference to the
   * `AHardwareBuffer*` at [buffer], or null below API level 26.
   */
  @JvmStatic external fun hardwareBuffer(buffer: Long): Any?

  /**
   * Returns a bitmask of [SURFACE_CONTROL_CAP_SET_BUFFER] and
   * [SURFACE_CONTROL_CAP_SET_BUFFER_WITH_RELEASE] supported on this Android version.
   */
  @JvmStatic external fun surfaceControlCapabilities(): Int

  /**
   * Calls `ASurfaceTransaction_setBuffer` on [transaction] and [surfaceControl] with the
   * `AHardwareBuffer*` at [buffer] and a duplicate of [acquireFenceFd] (or `-1`). Returns an
   * `mln_status` code.
   */
  @JvmStatic
  external fun surfaceTransactionSetBuffer(
    transaction: Any,
    surfaceControl: Any,
    buffer: Long,
    acquireFenceFd: Int,
  ): Int

  /**
   * Calls `ASurfaceTransaction_setBufferWithRelease` on [transaction] and [surfaceControl] with the
   * `AHardwareBuffer*` at [buffer], a duplicate of [acquireFenceFd] (or `-1`), and [token]. Returns
   * an `mln_status` code.
   */
  @JvmStatic
  external fun surfaceTransactionSetBufferWithRelease(
    transaction: Any,
    surfaceControl: Any,
    buffer: Long,
    acquireFenceFd: Int,
    token: Int,
  ): Int

  /**
   * Calls `ASurfaceTransaction_setOnComplete` on [transaction] to read the previous release fence
   * for [surfaceControl] and dispatch [token]. Returns an `mln_status` code.
   */
  @JvmStatic
  external fun surfaceTransactionSetOnComplete(
    transaction: Any,
    surfaceControl: Any,
    token: Int,
  ): Int

  /**
   * Releases the native `ASurfaceControl` reference and completion entry registered for [token] by
   * [surfaceTransactionSetOnComplete] if it has not yet fired.
   */
  @JvmStatic external fun surfaceTransactionCancelOnComplete(token: Int)

  fun registerSurfaceReleaseCallback(callback: (GpuSync) -> Boolean): Int {
    while (true) {
      val token = nextReleaseToken.getAndIncrement()
      if (token != 0 && surfaceReleaseCallbacks.putIfAbsent(token, callback) == null) {
        return token
      }
    }
  }

  fun cancelSurfaceReleaseCallback(token: Int) {
    surfaceReleaseCallbacks.remove(token)
  }

  /**
   * Invoked from `mln_jni.c` on SurfaceFlinger's callback thread when a buffer release or
   * transaction completion finishes. When [delivered] is `false` (for example, the surface was not
   * part of the completed transaction's stats), the callback is dropped without running. Returning
   * `false` instructs C to close [releaseFenceFd].
   */
  @JvmStatic
  fun onSurfaceControlRelease(token: Int, delivered: Boolean, releaseFenceFd: Int): Boolean {
    val callback = surfaceReleaseCallbacks.remove(token) ?: return false
    if (!delivered) return false
    val sync =
      if (releaseFenceFd >= 0) {
        GpuSync(kind = GpuSyncKind.SYNC_FD, handle = releaseFenceFd.toULong())
      } else {
        GpuSync(kind = GpuSyncKind.CPU_COMPLETE)
      }
    return try {
      callback(sync)
    } catch (_: Throwable) {
      false
    }
  }

  /** Calls [release], an `mln_user_data_release` function pointer, with [userData]. */
  @JvmStatic external fun callUserDataRelease(release: Long, userData: Long)
}
