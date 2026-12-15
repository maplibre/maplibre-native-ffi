@file:kotlin.jvm.JvmMultifileClass
@file:kotlin.jvm.JvmName("MaplibreNative")

package org.maplibre.nativeffi

import android.view.SurfaceControl
import org.maplibre.nativeffi.internal.c.Jni

/**
 * A registration for a `SurfaceControl.Transaction` buffer-release callback.
 *
 * Call [cancel] if the transaction is closed without ever being applied, so the binding drops its
 * reference to the callback immediately. Once the transaction is applied, SurfaceFlinger runs the
 * callback and removes it automatically.
 */
public fun interface SurfaceTransactionReleaseToken {
  public fun cancel()
}

/**
 * Whether this device supports setting an [AcquiredFrameHandle]'s hardware buffer and `SYNC_FD`
 * acquire fence on a [SurfaceControl.Transaction] (Android 14 / API 34+).
 */
public fun supportsAndroidSurfaceBuffer(): Boolean {
  Jni.ensureLoaded()
  return (Jni.surfaceControlCapabilities() and Jni.SURFACE_CONTROL_CAP_SET_BUFFER) != 0
}

/**
 * Whether this device supports per-buffer release callbacks via
 * `ASurfaceTransaction_setBufferWithRelease` (Android 16 / API 36+).
 */
public fun supportsAndroidSurfaceBufferRelease(): Boolean {
  Jni.ensureLoaded()
  return (Jni.surfaceControlCapabilities() and Jni.SURFACE_CONTROL_CAP_SET_BUFFER_WITH_RELEASE) != 0
}

/**
 * Attaches this acquired frame's hardware buffer and producer sync fence to [surfaceControl] in
 * [transaction], using NDK `ASurfaceTransaction_fromJava` and `ASurfaceControl_fromJava` (API 34+).
 *
 * Unlike `SurfaceControl.Transaction.setBuffer(SurfaceControl, HardwareBuffer, SyncFence)`, this
 * passes a duplicate of the frame's [GpuSyncKind.SYNC_FD] acquire fence directly to SurfaceFlinger
 * without blocking on the CPU or wrapping a Java `HardwareBuffer`.
 *
 * When [onRelease] is non-null, SurfaceFlinger invokes it once this buffer is ready to be reused
 * via `ASurfaceTransaction_setBufferWithRelease` (API 36+). Return `true` after handing the
 * [GpuSync] to [AcquiredFrameHandle.release]; returning `false` (or throwing) tells the binding to
 * close any sync file descriptor it carries. Call [SurfaceTransactionReleaseToken.cancel] on the
 * returned token if [transaction] is closed without ever being applied.
 *
 * On API 34–35, pass `onRelease = null` and attach [onPreviousSurfaceBufferRelease] to the next
 * transaction that replaces this buffer.
 *
 * Errors:
 * - `Status.UNSUPPORTED` below API 34, below API 36 when [onRelease] is non-null, or when the
 *   frame's producer sync is neither `GpuSyncKind.SYNC_FD` nor `GpuSyncKind.CPU_COMPLETE`.
 * - `Status.INVALID_ARGUMENT` when [transaction] or [surfaceControl] has no native handle.
 * - The errors of [withTexture] and [withProducerSync].
 */
public fun AcquiredFrameHandle.setSurfaceBuffer(
  transaction: SurfaceControl.Transaction,
  surfaceControl: SurfaceControl,
  onRelease: ((GpuSync) -> Boolean)? = null,
): SurfaceTransactionReleaseToken? =
  withTexture(AcquiredFrameTextureKind.ANDROID_HARDWARE_BUFFER) { texture ->
    val frame =
      checkNotNull(texture as? AcquiredFrameTexture.AndroidHardwareBuffer) {
          "Expected an AndroidHardwareBuffer texture, got $texture"
        }
        .value
    withProducerSync { sync ->
      val acquireFenceFd =
        when (sync.kind) {
          GpuSyncKind.CPU_COMPLETE -> -1
          GpuSyncKind.SYNC_FD -> sync.handle.toInt()
          else ->
            throw MaplibreException(
              Status.UNSUPPORTED,
              "SurfaceControl.Transaction accepts CPU_COMPLETE or SYNC_FD, not ${sync.kind}",
            )
        }
      Jni.ensureLoaded()
      if (onRelease == null) {
        val status =
          Jni.surfaceTransactionSetBuffer(
            transaction,
            surfaceControl,
            frame.buffer.address,
            acquireFenceFd,
          )
        checkSurfaceControlStatus(status, "ASurfaceTransaction_setBuffer")
        null
      } else {
        val token = Jni.registerSurfaceReleaseCallback(onRelease)
        val status =
          Jni.surfaceTransactionSetBufferWithRelease(
            transaction,
            surfaceControl,
            frame.buffer.address,
            acquireFenceFd,
            token,
          )
        if (status != Status.OK_VALUE) {
          Jni.cancelSurfaceReleaseCallback(token)
          checkSurfaceControlStatus(status, "ASurfaceTransaction_setBufferWithRelease")
        }
        SurfaceTransactionReleaseToken { Jni.cancelSurfaceReleaseCallback(token) }
      }
    }
  }

/**
 * Registers an `ASurfaceTransaction_setOnComplete` callback on this transaction (API 34+) that
 * reads `ASurfaceTransactionStats_getPreviousReleaseFenceFd` for [surfaceControl] and passes the
 * previous buffer's consumer release sync ([GpuSyncKind.SYNC_FD] or [GpuSyncKind.CPU_COMPLETE]) to
 * [onRelease].
 *
 * Return `true` from [onRelease] after handing the [GpuSync] to [AcquiredFrameHandle.release];
 * returning `false` (or throwing) tells the binding to close any sync file descriptor it carries.
 * Call [SurfaceTransactionReleaseToken.cancel] on the returned token if this transaction is closed
 * without ever being applied.
 *
 * Errors:
 * - `Status.UNSUPPORTED` below API 34.
 * - `Status.INVALID_ARGUMENT` when this transaction or [surfaceControl] has no native handle.
 */
public fun SurfaceControl.Transaction.onPreviousSurfaceBufferRelease(
  surfaceControl: SurfaceControl,
  onRelease: (GpuSync) -> Boolean,
): SurfaceTransactionReleaseToken {
  Jni.ensureLoaded()
  val token = Jni.registerSurfaceReleaseCallback(onRelease)
  val status = Jni.surfaceTransactionSetOnComplete(this, surfaceControl, token)
  if (status != Status.OK_VALUE) {
    Jni.cancelSurfaceReleaseCallback(token)
    checkSurfaceControlStatus(status, "ASurfaceTransaction_setOnComplete")
  }
  return SurfaceTransactionReleaseToken { Jni.cancelSurfaceReleaseCallback(token) }
}

private fun checkSurfaceControlStatus(rawStatus: Int, operation: String) {
  if (rawStatus == Status.OK_VALUE) return
  val status = Status.of(rawStatus)
  val message =
    when (status) {
      Status.UNSUPPORTED -> "$operation is not supported on this Android version"
      Status.INVALID_ARGUMENT -> "$operation received an invalid SurfaceControl or Transaction"
      else -> "$operation failed"
    }
  throw MaplibreException(status, message)
}
