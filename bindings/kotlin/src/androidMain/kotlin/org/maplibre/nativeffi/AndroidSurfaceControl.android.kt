@file:kotlin.jvm.JvmMultifileClass
@file:kotlin.jvm.JvmName("MaplibreNative")

package org.maplibre.nativeffi

import android.os.Build
import android.view.SurfaceControl
import java.util.concurrent.atomic.AtomicBoolean
import org.maplibre.nativeffi.internal.c.Jni

/**
 * A registration for a `SurfaceControl.Transaction` buffer-release callback.
 *
 * Call [cancel] if the transaction is closed without ever being applied (or if the caller no longer
 * wants the callback), so the binding drops both the Kotlin callback and any native completion
 * registration immediately. Once an applied transaction completes, SurfaceFlinger runs the callback
 * and cleans up automatically.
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
 * [transaction] must still be open; Android's `ASurfaceTransaction_fromJava` aborts if given a
 * closed transaction because `SurfaceControl.Transaction` exposes no public closed check.
 *
 * Errors:
 * - `Status.UNSUPPORTED` below API 34, below API 36 when [onRelease] is non-null, or when the
 *   frame's producer sync is neither `GpuSyncKind.SYNC_FD` nor `GpuSyncKind.CPU_COMPLETE`.
 * - `Status.INVALID_ARGUMENT` when [surfaceControl] is not valid (`!surfaceControl.isValid`).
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
      val operation =
        if (onRelease == null) {
          "ASurfaceTransaction_setBuffer"
        } else {
          "ASurfaceTransaction_setBufferWithRelease"
        }
      val supported =
        if (onRelease == null) {
          supportsAndroidSurfaceBuffer()
        } else {
          supportsAndroidSurfaceBufferRelease()
        }
      if (!supported) {
        checkSurfaceControlStatus(Status.UNSUPPORTED_VALUE, operation)
      }
      requireValidSurfaceControl(surfaceControl, operation)
      if (onRelease == null) {
        val status =
          Jni.surfaceTransactionSetBuffer(
            transaction,
            surfaceControl,
            frame.buffer.address,
            acquireFenceFd,
          )
        checkSurfaceControlStatus(status, operation)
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
          checkSurfaceControlStatus(status, operation)
        }
        val cancelled = AtomicBoolean(false)
        SurfaceTransactionReleaseToken {
          if (cancelled.compareAndSet(false, true)) {
            Jni.cancelSurfaceReleaseCallback(token)
          }
        }
      }
    }
  }

/**
 * Registers an `ASurfaceTransaction_setOnComplete` callback on this transaction (API 34+) that
 * reads `ASurfaceTransactionStats_getPreviousReleaseFenceFd` for [surfaceControl] and passes the
 * previous buffer's consumer release sync ([GpuSyncKind.SYNC_FD] or [GpuSyncKind.CPU_COMPLETE]) to
 * [onRelease].
 *
 * [onRelease] is invoked only if [surfaceControl] was included in this transaction's completed
 * stats (for example after attaching a replacement buffer with [setSurfaceBuffer]); if
 * [surfaceControl] was not part of the applied transaction, the callback is dropped without
 * running. Return `true` from [onRelease] after handing the [GpuSync] to
 * [AcquiredFrameHandle.release]; returning `false` (or throwing) tells the binding to close any
 * sync file descriptor it carries. Call [SurfaceTransactionReleaseToken.cancel] on the returned
 * token if this transaction is closed without ever being applied.
 *
 * This transaction must still be open; Android's `ASurfaceTransaction_fromJava` aborts if given a
 * closed transaction because `SurfaceControl.Transaction` exposes no public closed check.
 *
 * Errors:
 * - `Status.UNSUPPORTED` below API 34.
 * - `Status.INVALID_ARGUMENT` when [surfaceControl] is not valid (`!surfaceControl.isValid`).
 */
public fun SurfaceControl.Transaction.onPreviousSurfaceBufferRelease(
  surfaceControl: SurfaceControl,
  onRelease: (GpuSync) -> Boolean,
): SurfaceTransactionReleaseToken {
  Jni.ensureLoaded()
  val operation = "ASurfaceTransaction_setOnComplete"
  if (!supportsAndroidSurfaceBuffer()) {
    checkSurfaceControlStatus(Status.UNSUPPORTED_VALUE, operation)
  }
  requireValidSurfaceControl(surfaceControl, operation)
  val token = Jni.registerSurfaceReleaseCallback(onRelease)
  val status = Jni.surfaceTransactionSetOnComplete(this, surfaceControl, token)
  if (status != Status.OK_VALUE) {
    Jni.cancelSurfaceReleaseCallback(token)
    checkSurfaceControlStatus(status, operation)
  }
  val cancelled = AtomicBoolean(false)
  return SurfaceTransactionReleaseToken {
    if (cancelled.compareAndSet(false, true)) {
      Jni.cancelSurfaceReleaseCallback(token)
      Jni.surfaceTransactionCancelOnComplete(token)
    }
  }
}

private fun requireValidSurfaceControl(surfaceControl: SurfaceControl, operation: String) {
  if (Build.VERSION.SDK_INT >= 29 && !surfaceControl.isValid) {
    checkSurfaceControlStatus(Status.INVALID_ARGUMENT_VALUE, operation)
  }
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
