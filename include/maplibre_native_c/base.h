/**
 * @file maplibre_native_c/base.h
 * Statuses, diagnostics, handles, and other types that every header uses.
 */

#ifndef MAPLIBRE_NATIVE_C_BASE_H
#define MAPLIBRE_NATIVE_C_BASE_H

#ifndef __cplusplus
#include <stdbool.h>
#endif

#include <stddef.h>
#include <stdint.h>

#include "binding.h"

#ifdef _WIN32
#if defined(MLN_STATIC)
#define MLN_API
#elif defined(MLN_BUILDING_C)
#define MLN_API __declspec(dllexport)
#else
#define MLN_API __declspec(dllimport)
#endif
#else
#define MLN_API __attribute__((visibility("default")))
#endif

#ifdef __cplusplus
#define MLN_NOEXCEPT noexcept
#else
#define MLN_NOEXCEPT
#endif

#ifdef __cplusplus
extern "C" {
#endif

/** The result of a call or of asynchronous work. */
typedef enum mln_status : int32_t {
  MLN_STATUS_OK = 0,
  /** An argument is invalid, such as malformed JSON or a value out of range. */
  MLN_STATUS_INVALID_ARGUMENT = -1,
  /**
   * The call doesn't fit the current state, such as removing a source that a
   * layer still uses.
   */
  MLN_STATUS_INVALID_STATE = -2,
  /** The call came from a thread that can't make it. */
  MLN_STATUS_WRONG_THREAD = -3,
  /** The platform, the build, or the render target lacks the feature. */
  MLN_STATUS_UNSUPPORTED = -4,
  /**
   * The library or the platform hit an error, such as a failed graphics driver
   * call.
   */
  MLN_STATUS_NATIVE_ERROR = -5,
  /**
   * The work stopped before it finished, such as when its handle was
   * released.
   */
  MLN_STATUS_CANCELLED = -6,
  /** Another call is still using the same object. */
  MLN_STATUS_BUSY = -7,
  /** The render target can't be drawn to anymore. */
  MLN_STATUS_TARGET_LOST = -8,
  /** Nothing has the given ID. */
  MLN_STATUS_NOT_FOUND = -10,
  /** Something already has the given ID. */
  MLN_STATUS_ALREADY_EXISTS = -11,
} mln_status;

/** The size of a diagnostic message in bytes, with its terminator. */
#define MLN_DIAGNOSTIC_MESSAGE_CAPACITY 4096u

/**
 * A message that explains why a call failed.
 *
 * Lifetimes:
 * A function writes a NUL-terminated message, or an empty one when it
 * succeeds. Pass null as `out_diagnostic` to skip the message.
 */
typedef struct mln_diagnostic {
  uint32_t size;
  char message[MLN_DIAGNOSTIC_MESSAGE_CAPACITY];
} mln_diagnostic;

/** A render backend, as a bit in a set. */
typedef enum MLN_BINDING("kind=bitmask") mln_render_backend_flag : uint32_t {
  MLN_RENDER_BACKEND_FLAG_METAL = 1u << 0u,
  MLN_RENDER_BACKEND_FLAG_VULKAN = 1u << 1u,
  MLN_RENDER_BACKEND_FLAG_OPEN_GL = 1u << 2u,
  MLN_RENDER_BACKEND_FLAG_WEB_GPU = 1u << 3u,
  MLN_RENDER_BACKEND_FLAG_D3D12 = 1u << 4u,
} mln_render_backend_flag;

/** A set of mln_render_backend_flag bits. */
typedef uint32_t mln_render_backend_flags;

/** An OpenGL context platform, as a bit in a set. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_open_gl_context_provider_flag : uint32_t {
  MLN_OPEN_GL_CONTEXT_PROVIDER_FLAG_WGL = 1u << 0u,
  MLN_OPEN_GL_CONTEXT_PROVIDER_FLAG_EGL = 1u << 1u,
  MLN_OPEN_GL_CONTEXT_PROVIDER_FLAG_WEB_GL = 1u << 2u,
} mln_open_gl_context_provider_flag;

/** A set of mln_open_gl_context_provider_flag bits. */
typedef uint32_t mln_open_gl_context_provider_flags;

/** What this build of the library renders with. */
typedef struct mln_library_capabilities {
  uint32_t size;
  /** The render backends that this build draws with. */
  mln_render_backend_flags render_backends;
  /** The OpenGL context platforms that this build's OpenGL devices use. */
  mln_open_gl_context_provider_flags open_gl_context_providers;
} mln_library_capabilities;

/** A render backend. */
typedef enum mln_render_backend : uint32_t {
  MLN_RENDER_BACKEND_METAL = 1u,
  MLN_RENDER_BACKEND_VULKAN = 2u,
  MLN_RENDER_BACKEND_OPEN_GL = 3u,
  MLN_RENDER_BACKEND_WEB_GPU = 4u,
  /**
   * D3D12, on Windows. It compiles its shaders at run time with DXC,
   * `dxcompiler.dll` 1.8.2502 or later, which it loads from its own directory,
   * where its packages put it, or else from the DLL search path. Without it,
   * the library renders on another backend.
   */
  MLN_RENDER_BACKEND_D3D12 = 5u,
} mln_render_backend;

/** The handle that names no object. */
#define MLN_HANDLE_NULL ((uint64_t)0)

/** A runtime owns maps and the network and cache settings that they share. */
typedef uint64_t mln_runtime MLN_BINDING(
  "kind=handle;release=mln_runtime_release;dispose=mln_handle_dispose"
);
/** A map, with its style and camera. */
typedef uint64_t mln_map MLN_BINDING(
  "kind=handle;release=mln_map_release;parent=mln_runtime;"
  "dispose=mln_handle_dispose"
);
/**
 * A gesture recognizer that moves a map's camera.
 *
 * A glide that it started keeps going after you dispose of it.
 */
typedef uint64_t mln_gesture_recognizer
  MLN_BINDING("kind=handle;dispose=mln_handle_dispose");
/** A parsed style expression. */
typedef uint64_t mln_style_expression
  MLN_BINDING("kind=handle;dispose=mln_handle_dispose");
/**
 * A GPU, and the queue that maps attached to it share.
 *
 * Render sessions on the device keep using it after you dispose of it, until
 * they detach or their release finishes.
 *
 * When the GPU loses a Vulkan device or removes a D3D12 device, or Metal
 * rejects work on a device, as iOS does for work sent while the app is in the
 * background, the sessions on it fail with MLN_STATUS_TARGET_LOST, and it
 * renders nothing again: dispose of it, and attach the maps on a new one.
 *
 * Lifetimes:
 * The library destroys a device of its own once you dispose of it and no
 * session uses it. Destroy the Vulkan objects that you created with its
 * context, such as images, before then. A device that wraps yours releases its
 * queue lock then.
 */
typedef uint64_t mln_gpu_device
  MLN_BINDING("kind=handle;dispose=mln_handle_dispose");
/**
 * A resource load that a resource provider answers.
 *
 * Disposing of a request without an answer fails it with
 * MLN_RESOURCE_ERROR_REASON_OTHER.
 */
typedef uint64_t mln_resource_request
  MLN_BINDING("kind=handle;dispose=mln_handle_dispose");
/**
 * A network request that a resource transform answers with its changes.
 *
 * Disposing of a request without an answer fails it with
 * MLN_RESOURCE_ERROR_REASON_OTHER.
 */
typedef uint64_t mln_resource_transform_request
  MLN_BINDING("kind=handle;dispose=mln_handle_dispose");
/**
 * A rendered frame that the caller holds to read or show.
 *
 * Give it back with mln_acquired_frame_release() once your GPU's reads are
 * done. Disposing of it instead gives it up without saying when your GPU stops
 * reading it, so the map never renders into its texture again, even when
 * mln_map_set_target() gives it the texture again, until
 * mln_map_release_target() releases the ring. A view that is open on the frame
 * keeps the frame's sync objects in place until it ends.
 */
typedef uint64_t mln_acquired_frame MLN_BINDING(
  "kind=handle;release=mln_acquired_frame_release;parent=mln_map;"
  "discard=mln_handle_dispose;"
  "view_begin=mln_acquired_frame_view_begin;"
  "view_end=mln_acquired_frame_view_end"
);
/** The frame results that mln_map_drain_frame_results() took. */
typedef uint64_t mln_render_frame_batch
  MLN_BINDING("kind=handle;dispose=mln_handle_dispose");
/**
 * A queue that holds callback calls until the caller dispatches them.
 *
 * Disposing of the queue discards pending calls and refuses new ones. A
 * call already in progress can finish. Disposal doesn't wait for it or
 * unregister callbacks that use the queue.
 */
typedef uint64_t mln_delivery_queue
  MLN_BINDING("kind=handle;dispose=mln_handle_dispose");
/**
 * A builder that collects style and rendering registrations for a registry.
 *
 * Dispose of it even after mln_registry_builder_build() succeeds.
 */
typedef uint64_t mln_registry_builder
  MLN_BINDING("kind=handle;dispose=mln_handle_dispose");
/**
 * An immutable registry of layer types, source types, expression functions,
 * and projections.
 *
 * Runtimes created with the registry keep their own reference to it, and keep
 * running after you dispose of it.
 */
typedef uint64_t mln_registry
  MLN_BINDING("kind=handle;dispose=mln_handle_dispose");
/**
 * A tile fetch request that a plugin source answers.
 *
 * Disposing of a request without an answer fails the tile load.
 */
typedef uint64_t mln_tile_request
  MLN_BINDING("kind=handle;dispose=mln_handle_dispose");
/**
 * A writable premultiplied RGBA8 2D GPU texture allocated on an mln_gpu_device
 * for dynamic style images and image source frames.
 *
 * Dispose of it once you stop writing to it; any published frame keeps the
 * underlying GPU allocation alive until every renderer finishes copying from
 * it. A view that is open on the texture keeps its native objects in place
 * until it ends.
 */
typedef uint64_t mln_gpu_texture MLN_BINDING(
  "kind=handle;dispose=mln_handle_dispose;"
  "view_begin=mln_gpu_texture_view_begin;"
  "view_end=mln_gpu_texture_view_end"
);

/**
 * Retires a handle of any kind.
 *
 * For orderly teardown of a map or runtime, use its release function and
 * wait for its completion. Use disposal from destructors and finalizers
 * and for handles that have no release function.
 *
 * Disposal accepts a handle in any state. It can wait for work already in
 * flight, such as a map's render call on another thread or a GPU device
 * saving its pipeline cache. A runtime finishes its teardown
 * in the background once its maps are released. A map detaches or abandons
 * any attached target, which ends the frames you hold from it, and finishes
 * in the background. Disposing of MLN_HANDLE_NULL, or of a handle that was
 * released or disposed of already, does nothing.
 *
 * Returns:
 * - MLN_STATUS_INVALID_ARGUMENT when `handle` isn't one that the library
 *   created.
 */
MLN_API mln_status mln_handle_dispose(
  uint64_t handle, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * A range of bytes, such as UTF-8 text.
 *
 * Text that you pass can't contain a NUL. A function rejects it with
 * MLN_STATUS_INVALID_ARGUMENT.
 *
 * Lifetimes:
 * `data` can be null when `size` is 0. Text ends at `size` and needs no NUL
 * terminator.
 */
typedef struct mln_buffer_view {
  const void* data;
  size_t size MLN_BINDING("kind=count");
} mln_buffer_view;

/** How an mln_json_value encodes its JSON value. */
typedef enum mln_json_value_kind : uint32_t {
  /** UTF-8 JSON text. */
  MLN_JSON_VALUE_KIND_TEXT = 1,
  /**
   * Binary-encoded JSON value in `mln_wire` format (tags 0..7: null, bool,
   * unsigned varint, zigzag signed varint, little-endian IEEE 754 f64, UTF-8
   * string, array, object).
   */
  MLN_JSON_VALUE_KIND_WIRE = 2,
} mln_json_value_kind;

/** The bytes of an mln_json_value, tagged by `kind`. */
typedef union mln_json_value_data {
  mln_buffer_view text
    MLN_BINDING("variant=MLN_JSON_VALUE_KIND_TEXT;encoding=json");
  mln_buffer_view wire
    MLN_BINDING("variant=MLN_JSON_VALUE_KIND_WIRE;encoding=bytes");
} mln_json_value_data;

/**
 * A JSON value encoded either as UTF-8 JSON text or as `mln_wire`-encoded
 * binary JSON.
 *
 * Lifetimes:
 * On input, the library borrows the bytes in `data` for the duration of the
 * call. On output (such as an offline region definition reported to a
 * completion callback), the library sets `kind` to `MLN_JSON_VALUE_KIND_TEXT`
 * and lends `data.text` for the duration of the callback.
 */
typedef struct mln_json_value {
  uint32_t size;
  mln_json_value_kind kind MLN_BINDING("required=true");
  mln_json_value_data data MLN_BINDING("tag=kind");
} mln_json_value;

/**
 * Frees the `user_data` of a callback registration.
 *
 * Lifetimes:
 * If the function rejects the registration, the caller keeps `user_data`.
 * For an accepted registration, native calls `release_user_data` once after
 * the last callback. For a queued registration, dispatch runs the release.
 * If queue disposal prevents that release, native calls the queue's
 * `release_abandoned_user_data` instead, if set.
 */
typedef void (*mln_user_data_release)(void* user_data);

/** The API epoch of these headers. */
#define MLN_C_VERSION 0u

/**
 * Returns the API epoch of the library.
 *
 * Headers and a library with different epochs aren't compatible. Compare the
 * result with MLN_C_VERSION.
 */
MLN_API uint32_t mln_c_version(void) MLN_NOEXCEPT;

/** Reads what this build of the library renders with. */
MLN_API mln_status mln_library_get_capabilities(
  mln_library_capabilities* out_capabilities MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

// Helpers for C callers. Each binding has its own, so the generator skips
// these.
#ifndef MLN_BINDGEN

/**
 * Makes a buffer view of a NUL-terminated string, without the terminator.
 *
 * A null `text` gives an empty view.
 */
static inline mln_buffer_view mln_buffer_view_from_cstr(const char* text) {
  // Counts instead of calling strlen() so the headers stay freestanding.
  size_t size = 0;
  if (text != NULL) {
    while (text[size] != '\0') {
      size++;
    }
  }
  const mln_buffer_view view = {text, size};
  return view;
}

/** Makes an mln_json_value of UTF-8 JSON text from a NUL-terminated string. */
static inline mln_json_value mln_json_value_from_cstr(const char* text) {
  const mln_json_value value = {
    sizeof(mln_json_value),
    MLN_JSON_VALUE_KIND_TEXT,
    {.text = mln_buffer_view_from_cstr(text)},
  };
  return value;
}

/** Makes an mln_json_value of UTF-8 JSON text from a buffer view. */
static inline mln_json_value mln_json_value_from_text(mln_buffer_view text) {
  const mln_json_value value = {
    sizeof(mln_json_value),
    MLN_JSON_VALUE_KIND_TEXT,
    {.text = text},
  };
  return value;
}

/** Makes an mln_json_value of `mln_wire`-encoded binary JSON bytes. */
static inline mln_json_value mln_json_value_from_wire(mln_buffer_view wire) {
  const mln_json_value value = {
    sizeof(mln_json_value),
    MLN_JSON_VALUE_KIND_WIRE,
    {.wire = wire},
  };
  return value;
}

/**
 * Points at item `index` of an array whose items are `stride` bytes apart.
 *
 * Use it to read arrays whose item size native reports, such as a completion's
 * `value`, because a newer library can return larger items.
 */
#define MLN_STRIDED_AT(type, items, stride, index) \
  ((const type*)((const unsigned char*)(items) +   \
                 ((size_t)(index) * (size_t)(stride))))

#endif  // MLN_BINDGEN

#ifdef __cplusplus
}
#endif

#endif  // MAPLIBRE_NATIVE_C_BASE_H
