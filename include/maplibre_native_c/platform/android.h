/**
 * @file maplibre_native_c/platform/android.h
 * Set up the library in an Android app.
 */

#ifndef MAPLIBRE_NATIVE_C_PLATFORM_ANDROID_H
#define MAPLIBRE_NATIVE_C_PLATFORM_ANDROID_H

#include "../base.h"

#ifdef __cplusplus
extern "C" {
#endif

/**
 * Gives the library the Java VM and the app context that it needs on Android.
 *
 * Call it before creating a runtime. `jni_env` is the calling thread's
 * `JNIEnv*`, and `context` is an Android `Context`, such as the application.
 * When the app holds `android.permission.ACCESS_NETWORK_STATE`, the context
 * also enables automatic network reachability monitoring and, where the
 * platform provides it, HTTP through `android.net.http.HttpEngine`. Without
 * that permission, HTTP goes through `HttpURLConnection`, which needs only
 * `android.permission.INTERNET`.
 */
MLN_BINDING("platforms=android")
MLN_API mln_status mln_android_init(
  void* jni_env, void* context, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

#ifdef __cplusplus
}
#endif

#endif  // MAPLIBRE_NATIVE_C_PLATFORM_ANDROID_H
