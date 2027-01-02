/**
 * @file maplibre_native_c/style.h
 * Read and change the sources, layers, and images of a map's style.
 */

#ifndef MAPLIBRE_NATIVE_C_STYLE_H
#define MAPLIBRE_NATIVE_C_STYLE_H

#ifndef __cplusplus
#include <stdbool.h>
#endif

#include <stddef.h>
#include <stdint.h>

#include "base.h"
#include "completion.h"
#include "map.h"
#include "render_target.h"
#include "web.h"

#ifdef __cplusplus
extern "C" {
#endif

/**
 * Sets a value that the style's `global-state`
 * [expressions](https://maplibre.org/maplibre-style-spec/expressions/) read.
 *
 * Completes with:
 * - MLN_STATUS_INVALID_STATE while the style isn't loaded, as
 *   mln_map_set_style() describes.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_set_global_state_property(
  mln_map map, mln_buffer_view property_name, const mln_json_value* value,
  const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;
/** Reads the global state of the map's style as a JSON object. */
MLN_BINDING("execution=query;result=mln_buffer_view;encoding=json")
MLN_API mln_status mln_map_get_global_state(
  mln_map map, const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Lists the non-fatal warnings collected while parsing the map's currently
 * loaded style, as a JSON array of strings. A delayed query reads whichever
 * style is loaded when the query runs, which may replace an earlier style
 * whose style-loaded event reported a different warning count.
 */
MLN_BINDING("execution=query;result=mln_buffer_view;encoding=json")
MLN_API mln_status mln_map_list_style_warnings(
  mln_map map, const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/** A range of image pixels, from `from` to `to`, that stretches to fit text. */
typedef struct mln_image_stretch {
  float from;
  float to;
} mln_image_stretch;

/** The area of an image, in image pixels, that text fits inside. */
typedef struct mln_image_content {
  float left;
  float top;
  float right;
  float bottom;
} mln_image_content;

/** How an image stretches to fit text along one axis. */
typedef enum mln_style_image_text_fit : uint32_t {
  MLN_STYLE_IMAGE_TEXT_FIT_STRETCH_OR_SHRINK = 0,
  MLN_STYLE_IMAGE_TEXT_FIT_STRETCH_ONLY = 1,
  MLN_STYLE_IMAGE_TEXT_FIT_PROPORTIONAL = 2,
} mln_style_image_text_fit;

/** Whether a layer shows. */
typedef enum mln_style_layer_visibility : uint32_t {
  MLN_STYLE_LAYER_VISIBILITY_VISIBLE = 0,
  MLN_STYLE_LAYER_VISIBILITY_NONE = 1,
} mln_style_layer_visibility;

/** The fields that mln_style_source_options sets. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_style_source_option_field : uint32_t {
  MLN_STYLE_SOURCE_OPTION_VOLATILE = 1U << 0U,
  MLN_STYLE_SOURCE_OPTION_SYNCHRONOUS_TILING = 1U << 1U,
} mln_style_source_option_field;

/** A set of mln_style_source_option_field bits. */
typedef uint32_t mln_style_source_option_fields;

/** The fields that mln_image_source_options sets. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_image_source_option_field : uint32_t {
  MLN_IMAGE_SOURCE_OPTION_COORDINATES = 1U << 0U,
  MLN_IMAGE_SOURCE_OPTION_URL = 1U << 1U,
  MLN_IMAGE_SOURCE_OPTION_IMAGE = 1U << 2U,
} mln_image_source_option_field;

/** A set of mln_image_source_option_field bits. */
typedef uint32_t mln_image_source_option_fields;

/** Whether a video source's video plays or pauses. */
typedef enum mln_video_playback : uint32_t {
  MLN_VIDEO_PLAYBACK_PLAYING = 0,
  MLN_VIDEO_PLAYBACK_PAUSED = 1,
} mln_video_playback;

/** The fields that mln_video_source_options sets. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_video_source_option_field : uint32_t {
  MLN_VIDEO_SOURCE_OPTION_COORDINATES = 1U << 0U,
  MLN_VIDEO_SOURCE_OPTION_PLAYBACK = 1U << 1U,
  MLN_VIDEO_SOURCE_OPTION_POSITION_MS = 1U << 2U,
} mln_video_source_option_field;

/** A set of mln_video_source_option_field bits. */
typedef uint32_t mln_video_source_option_fields;

/** The fields that mln_style_image_options sets. */
typedef enum MLN_BINDING(
  "kind=bitmask"
) mln_style_image_option_field : uint32_t {
  MLN_STYLE_IMAGE_OPTION_PIXEL_RATIO = 1U << 0U,
  MLN_STYLE_IMAGE_OPTION_SDF = 1U << 1U,
  MLN_STYLE_IMAGE_OPTION_STRETCH_X = 1U << 2U,
  MLN_STYLE_IMAGE_OPTION_STRETCH_Y = 1U << 3U,
  MLN_STYLE_IMAGE_OPTION_CONTENT = 1U << 4U,
  MLN_STYLE_IMAGE_OPTION_TEXT_FIT_WIDTH = 1U << 5U,
  MLN_STYLE_IMAGE_OPTION_TEXT_FIT_HEIGHT = 1U << 6U,
  MLN_STYLE_IMAGE_OPTION_KEEP_UNUSED = 1U << 7U,
} mln_style_image_option_field;

/** A set of mln_style_image_option_field bits. */
typedef uint32_t mln_style_image_option_fields;

/** The fields that mln_style_image_info sets. */
typedef enum MLN_BINDING("kind=bitmask") mln_style_image_info_field : uint32_t {
  MLN_STYLE_IMAGE_INFO_CONTENT = 1U << 0U,
  MLN_STYLE_IMAGE_INFO_TEXT_FIT_WIDTH = 1U << 1U,
  MLN_STYLE_IMAGE_INFO_TEXT_FIT_HEIGHT = 1U << 2U,
} mln_style_image_info_field;

/** A set of mln_style_image_info_field bits. */
typedef uint32_t mln_style_image_info_fields;

/**
 * Settings of a source that change while the style holds it, for
 * mln_map_set_style_source_options().
 */
typedef struct mln_style_source_options {
  uint32_t size;
  mln_style_source_option_fields fields;
  /**
   * Keeps the source's tiles out of the persistent cache. The setting replaces
   * the `volatile` member of the source's JSON.
   */
  bool is_volatile
    MLN_BINDING("mask=fields;bit=MLN_STYLE_SOURCE_OPTION_VOLATILE");
  /**
   * Makes a GeoJSON source build its tiles while the map renders, instead of
   * in the background, so new data shows in the next frame. The setting
   * replaces the `synchronousUpdate` member of the source's JSON.
   */
  bool synchronous_tiling
    MLN_BINDING("mask=fields;bit=MLN_STYLE_SOURCE_OPTION_SYNCHRONOUS_TILING");
} mln_style_source_options;

/** A layer in the map's style. */
typedef struct mln_style_layer_info {
  mln_buffer_view id;
  /**
   * The layer's [type](https://maplibre.org/maplibre-style-spec/layers/#type),
   * such as `fill`.
   */
  mln_buffer_view type;
  mln_buffer_view source_id;
  mln_buffer_view source_layer;
  /**
   * The zoom level where the layer starts to show, or negative infinity when
   * the layer doesn't set one.
   */
  double min_zoom;
  /**
   * The zoom level where the layer stops showing, or infinity when the layer
   * doesn't set one.
   */
  double max_zoom;
  mln_style_layer_visibility visibility;
} mln_style_layer_info;

/**
 * A tile's zoom level `z`, column `x`, and row `y`, with row 0 at the north.
 */
typedef struct mln_canonical_tile_id {
  uint32_t z;
  uint32_t x;
  uint32_t y;
} mln_canonical_tile_id;

/** An image of 8-bit RGBA pixels whose colors are multiplied by their alpha. */
typedef struct mln_premultiplied_rgba8_image {
  uint32_t size;
  uint32_t width MLN_BINDING("required=true");
  uint32_t height MLN_BINDING("required=true");
  /**
   * The number of bytes from the start of one row to the start of the next, at
   * least `width` * 4.
   */
  uint32_t stride MLN_BINDING("required=true");
  /** The rows of pixels, `stride` bytes apart, from the top row down. */
  const uint8_t* pixels
    MLN_BINDING("length=byte_length;encoding=bytes;required=true");
  size_t byte_length;
} mln_premultiplied_rgba8_image;

/**
 * Changes to an image source, for mln_map_update_image_source(): its corners,
 * and its image, from a URL or from pixels.
 */
typedef struct mln_image_source_options {
  uint32_t size;
  mln_image_source_option_fields fields;
  /** The image's four corners, clockwise from the top left. */
  const mln_lat_lng* coordinates MLN_BINDING(
    "length=coordinate_count;mask=fields;"
    "bit=MLN_IMAGE_SOURCE_OPTION_COORDINATES"
  );
  size_t coordinate_count;
  /** A URL that the source loads its image from. */
  mln_buffer_view url
    MLN_BINDING("mask=fields;bit=MLN_IMAGE_SOURCE_OPTION_URL");
  /** The source's image, which the source shows instead of a URL's. */
  mln_premultiplied_rgba8_image image
    MLN_BINDING("mask=fields;bit=MLN_IMAGE_SOURCE_OPTION_IMAGE");
} mln_image_source_options;

/**
 * Changes to a video source, for mln_map_update_video_source().
 *
 * When both `playback` and `position_ms` are set, `MLN_VIDEO_PLAYBACK_PAUSED`
 * pauses before seeking so the sought frame shows paused, and
 * `MLN_VIDEO_PLAYBACK_PLAYING` seeks before playing so playback resumes from
 * `position_ms`.
 */
typedef struct mln_video_source_options {
  uint32_t size;
  mln_video_source_option_fields fields;
  /** The video's four corners, clockwise from the top left. */
  const mln_lat_lng* coordinates MLN_BINDING(
    "length=coordinate_count;mask=fields;"
    "bit=MLN_VIDEO_SOURCE_OPTION_COORDINATES"
  );
  size_t coordinate_count;
  /** Plays or pauses the video. */
  mln_video_playback playback
    MLN_BINDING("mask=fields;bit=MLN_VIDEO_SOURCE_OPTION_PLAYBACK");
  /** Moves the video to this position in milliseconds from its start. */
  double position_ms
    MLN_BINDING("mask=fields;bit=MLN_VIDEO_SOURCE_OPTION_POSITION_MS");
} mln_video_source_options;

/**
 * Options for a style image, as the
 * [sprite](https://maplibre.org/maplibre-style-spec/sprite/) spec describes
 * them.
 */
typedef struct mln_style_image_options {
  uint32_t size;
  mln_style_image_option_fields fields;
  /**
   * The ranges of columns that stretch, in increasing order without overlap.
   */
  const mln_image_stretch* stretch_x MLN_BINDING(
    "length=stretch_x_count;mask=fields;"
    "bit=MLN_STYLE_IMAGE_OPTION_STRETCH_X"
  );
  size_t stretch_x_count;
  /** The ranges of rows that stretch, in increasing order without overlap. */
  const mln_image_stretch* stretch_y MLN_BINDING(
    "length=stretch_y_count;mask=fields;"
    "bit=MLN_STYLE_IMAGE_OPTION_STRETCH_Y"
  );
  size_t stretch_y_count;
  mln_image_content content
    MLN_BINDING("mask=fields;bit=MLN_STYLE_IMAGE_OPTION_CONTENT");
  mln_style_image_text_fit text_fit_width
    MLN_BINDING("mask=fields;bit=MLN_STYLE_IMAGE_OPTION_TEXT_FIT_WIDTH");
  mln_style_image_text_fit text_fit_height
    MLN_BINDING("mask=fields;bit=MLN_STYLE_IMAGE_OPTION_TEXT_FIT_HEIGHT");
  float pixel_ratio
    MLN_BINDING("mask=fields;bit=MLN_STYLE_IMAGE_OPTION_PIXEL_RATIO");
  bool sdf MLN_BINDING("mask=fields;bit=MLN_STYLE_IMAGE_OPTION_SDF");
  /**
   * Keeps the image after no layer uses it. Without this, the map can remove
   * an image that it asked for through
   * MLN_RUNTIME_EVENT_MAP_STYLE_IMAGE_MISSING.
   */
  bool keep_unused
    MLN_BINDING("mask=fields;bit=MLN_STYLE_IMAGE_OPTION_KEEP_UNUSED");
} mln_style_image_options;

/** An image in the map's style. */
typedef struct mln_style_image_info {
  uint32_t width;
  uint32_t height;
  mln_style_image_info_fields fields;
  /**
   * The premultiplied RGBA pixels, in rows of `width` * 4 bytes, from the top
   * row down. Empty when `dynamic` is true.
   */
  mln_buffer_view pixels MLN_BINDING("encoding=bytes");
  const mln_image_stretch* stretch_x MLN_BINDING("length=stretch_x_count");
  size_t stretch_x_count;
  const mln_image_stretch* stretch_y MLN_BINDING("length=stretch_y_count");
  size_t stretch_y_count;
  mln_image_content content
    MLN_BINDING("mask=fields;bit=MLN_STYLE_IMAGE_INFO_CONTENT");
  mln_style_image_text_fit text_fit_width
    MLN_BINDING("mask=fields;bit=MLN_STYLE_IMAGE_INFO_TEXT_FIT_WIDTH");
  mln_style_image_text_fit text_fit_height
    MLN_BINDING("mask=fields;bit=MLN_STYLE_IMAGE_INFO_TEXT_FIT_HEIGHT");
  float pixel_ratio;
  bool sdf;
  bool keep_unused;
  /** Whether frames are published independently of style updates. */
  bool dynamic;
} mln_style_image_info;

/**
 * Whether a region of an mln_gpu_image_frame updates a dynamic style image or
 * an empty image source.
 */
typedef enum mln_dynamic_image_target_kind : uint32_t {
  /** A dynamic style image registered with mln_map_set_dynamic_style_image().
   */
  MLN_DYNAMIC_IMAGE_TARGET_KIND_STYLE_IMAGE = 1u,
  /**
   * An empty image source (one with no `url` or static image), updated in
   * place without reloading the source.
   */
  MLN_DYNAMIC_IMAGE_TARGET_KIND_IMAGE_SOURCE = 2u,
} mln_dynamic_image_target_kind;

/** One target and source rectangle inside an mln_gpu_image_frame. */
typedef struct mln_dynamic_image_region {
  mln_dynamic_image_target_kind kind MLN_BINDING("required=true");
  /** The style image ID or image source ID. */
  mln_buffer_view id MLN_BINDING("required=true");
  /** The rectangle's left edge, in pixels from the texture's left. */
  uint32_t x;
  /** The rectangle's top edge, in pixels from the texture's top row. */
  uint32_t y;
  uint32_t width MLN_BINDING("required=true");
  uint32_t height MLN_BINDING("required=true");
} mln_dynamic_image_region;

/**
 * Notifies the host that no renderer can read a published GPU texture again,
 * so the host may write to, recycle, or destroy it.
 *
 * Threads:
 * Without a `queue`, runs on a library or GPU completion thread, or on your
 * own thread during teardown. Return quickly and don't block.
 */
typedef void (*mln_gpu_image_release_callback)(void* user_data);

/** Optional callback registration invoked when a published GPU texture is free.
 */
typedef struct mln_gpu_image_release {
  /** Null when the host does not need a CPU release callback. */
  mln_gpu_image_release_callback callback MLN_BINDING("nullable=true");
  void* user_data MLN_BINDING("kind=context");
  mln_user_data_release release_user_data;
  mln_delivery_queue queue MLN_BINDING("kind=delivery_queue");
} mln_gpu_image_release MLN_BINDING(
  "kind=callback_registration;release=release_user_data"
);

/** An engine-allocated mln_gpu_texture published as a dynamic frame. */
typedef struct mln_gpu_texture_image_frame {
  mln_gpu_texture texture MLN_BINDING("required=true");
} mln_gpu_texture_image_frame;

/** A premultiplied 2D RGBA8Unorm Metal `MTLTexture` on the map's device. */
typedef struct mln_metal_image_frame {
  /** A copyable, single-sample 2D RGBA8Unorm `MTLTexture`. */
  void* texture MLN_BINDING("required=true");
} mln_metal_image_frame;

/**
 * A premultiplied 2D `VK_FORMAT_R8G8B8A8_UNORM` Vulkan `VkImage` on `device`
 * with `VK_IMAGE_USAGE_TRANSFER_SRC_BIT` and row zero at the top.
 */
typedef struct mln_vulkan_image_frame {
  /** The Vulkan mln_gpu_device that owns `image`. */
  mln_gpu_device device MLN_BINDING("required=true");
  /** The `VkImage`. */
  mln_vulkan_non_dispatchable_handle image MLN_BINDING("required=true");
  uint32_t width MLN_BINDING("required=true");
  uint32_t height MLN_BINDING("required=true");
  /**
   * The `VkImageLayout` that `image` is in on entry and returns to after copy.
   * Must not be `VK_IMAGE_LAYOUT_UNDEFINED` (0).
   */
  uint32_t layout MLN_BINDING("required=true");
} mln_vulkan_image_frame;

/**
 * A premultiplied 2D `DXGI_FORMAT_R8G8B8A8_UNORM` D3D12 `ID3D12Resource` on
 * the map's device with row zero at the top.
 */
typedef struct mln_d3d12_image_frame {
  /** The `ID3D12Resource`. */
  void* resource MLN_BINDING("required=true");
  /**
   * The literal `D3D12_RESOURCE_STATES` that `resource` is in on entry and
   * returns to after copy (0 is `D3D12_RESOURCE_STATE_COMMON`).
   */
  uint32_t state MLN_BINDING("required=true");
} mln_d3d12_image_frame;

/**
 * A premultiplied, renderable, single-sample RGBA8 `GL_TEXTURE_2D` in the
 * map's OpenGL share group, with row zero at the top.
 */
typedef struct mln_open_gl_image_frame {
  uint32_t texture MLN_BINDING("required=true;native_object=true");
  uint32_t width MLN_BINDING("required=true");
  uint32_t height MLN_BINDING("required=true");
} mln_open_gl_image_frame;

/**
 * A premultiplied, renderable, single-sample RGBA8 `WebGLTexture` from the
 * map's shared WebGL2 context, with row zero at the top.
 */
typedef struct mln_web_gl_image_frame {
  /** The `WebGLTexture`. */
  mln_web_object texture MLN_BINDING("required=true");
  uint32_t width MLN_BINDING("required=true");
  uint32_t height MLN_BINDING("required=true");
} mln_web_gl_image_frame;

/**
 * A premultiplied, single-sample 2D `rgba8unorm` browser WebGPU `GPUTexture`
 * with `COPY_SRC` usage on `device`.
 */
typedef struct mln_web_gpu_image_frame {
  /** The WebGPU mln_gpu_device that owns `texture`. */
  mln_gpu_device device MLN_BINDING("required=true");
  /** The `GPUTexture`. */
  mln_web_object texture MLN_BINDING("required=true");
} mln_web_gpu_image_frame;

/**
 * A premultiplied RGBA8888 Android `AHardwareBuffer*` with GPU-sampled usage
 * and row zero at the top, consumable on both Vulkan and OpenGL ES without
 * requiring a shared mln_gpu_device.
 */
typedef struct mln_android_hardware_buffer_image_frame {
  /** The `AHardwareBuffer*`, retained by the library for the frame's life. */
  void* buffer MLN_BINDING("required=true");
} mln_android_hardware_buffer_image_frame;

/**
 * A premultiplied RGBA8 (`'RGBA'`) Apple `IOSurfaceRef` with row zero at the
 * top, imported onto the map's Metal device on copy.
 */
typedef struct mln_io_surface_image_frame {
  /** The `IOSurfaceRef`, retained by the library for the frame's life. */
  void* surface MLN_BINDING("required=true");
} mln_io_surface_image_frame;

/** The kind of GPU texture in an mln_gpu_image_frame. */
typedef enum mln_gpu_image_frame_kind : uint32_t {
  MLN_GPU_IMAGE_FRAME_KIND_TEXTURE = 1u,
  MLN_GPU_IMAGE_FRAME_KIND_METAL = 2u,
  MLN_GPU_IMAGE_FRAME_KIND_VULKAN = 3u,
  MLN_GPU_IMAGE_FRAME_KIND_D3D12 = 4u,
  MLN_GPU_IMAGE_FRAME_KIND_OPEN_GL = 5u,
  MLN_GPU_IMAGE_FRAME_KIND_WEB_GL = 6u,
  MLN_GPU_IMAGE_FRAME_KIND_WEB_GPU = 7u,
  MLN_GPU_IMAGE_FRAME_KIND_ANDROID_HARDWARE_BUFFER = 8u,
  MLN_GPU_IMAGE_FRAME_KIND_IO_SURFACE = 9u,
} mln_gpu_image_frame_kind;

/** The texture of each kind that mln_map_update_dynamic_images() accepts. */
typedef union mln_gpu_image_frame_data {
  mln_gpu_texture_image_frame texture
    MLN_BINDING("variant=MLN_GPU_IMAGE_FRAME_KIND_TEXTURE");
  mln_metal_image_frame metal MLN_BINDING(
    "variant=MLN_GPU_IMAGE_FRAME_KIND_METAL;"
    "platforms=ios,macos,tvos,visionos"
  );
  mln_vulkan_image_frame vulkan MLN_BINDING(
    "variant=MLN_GPU_IMAGE_FRAME_KIND_VULKAN;"
    "platforms=android,freebsd,linux,macos,ohos,windows"
  );
  mln_d3d12_image_frame d3d12
    MLN_BINDING("variant=MLN_GPU_IMAGE_FRAME_KIND_D3D12;platforms=windows");
  mln_open_gl_image_frame open_gl
    MLN_BINDING("variant=MLN_GPU_IMAGE_FRAME_KIND_OPEN_GL");
  mln_web_gl_image_frame web_gl
    MLN_BINDING("variant=MLN_GPU_IMAGE_FRAME_KIND_WEB_GL;platforms=web");
  mln_web_gpu_image_frame web_gpu
    MLN_BINDING("variant=MLN_GPU_IMAGE_FRAME_KIND_WEB_GPU;platforms=web");
  mln_android_hardware_buffer_image_frame android_hardware_buffer MLN_BINDING(
    "variant=MLN_GPU_IMAGE_FRAME_KIND_ANDROID_HARDWARE_BUFFER;"
    "platforms=android"
  );
  mln_io_surface_image_frame io_surface MLN_BINDING(
    "variant=MLN_GPU_IMAGE_FRAME_KIND_IO_SURFACE;"
    "platforms=ios,macos,tvos,visionos"
  );
} mln_gpu_image_frame_data;

/**
 * A GPU texture holding frames for one or more dynamic style images and/or
 * image sources, for mln_map_update_dynamic_images().
 */
typedef struct mln_gpu_image_frame {
  uint32_t size;
  mln_gpu_image_frame_kind kind;
  mln_gpu_image_frame_data data MLN_BINDING("tag=kind");
  /**
   * Synchronization the renderer waits on before copying from the texture.
   * Zero (`MLN_GPU_SYNC_CPU_COMPLETE`) or `MLN_GPU_SYNC_QUEUE_ORDER` needs no
   * wait object. Unlike mln_acquired_frame_release(), the library never
   * consumes `ready_sync` objects: it duplicates `MLN_GPU_SYNC_SYNC_FD`
   * descriptors during this call, and the caller keeps any other wait object
   * (such as `MLN_GPU_SYNC_OPEN_GL_FENCE` or timeline semaphore) alive until
   * `on_release` runs.
   */
  mln_gpu_sync ready_sync;
  /**
   * Optional callback invoked once no renderer can read any of the regions
   * again, including when frames are skipped, superseded, rejected
   * asynchronously, or cleared on style reload, target detach, or device loss.
   */
  mln_gpu_image_release on_release;
} mln_gpu_image_frame;

/**
 * Adds a source to the map's style.
 *
 * `source_json` is a
 * [source](https://maplibre.org/maplibre-style-spec/sources/) object. An image
 * source without a `url` shows nothing until mln_map_update_image_source()
 * gives it an image or a URL, and a GeoJSON source without `data` shows
 * nothing until mln_map_set_geo_json_source_data() gives it data.
 *
 * Completes with:
 * - MLN_STATUS_ALREADY_EXISTS when the style already has a source named
 *   `source_id`.
 * - MLN_STATUS_INVALID_STATE while the style isn't loaded, as
 *   mln_map_set_style() describes.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_add_style_source_json(
  mln_map map, mln_buffer_view source_id, const mln_json_value* source_json,
  const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Removes a source from the map's style.
 *
 * Completes with:
 * - MLN_STATUS_NOT_FOUND when the style has no source named `source_id`.
 * - MLN_STATUS_INVALID_STATE when a layer still uses the source, or while the
 *   style isn't loaded, as mln_map_set_style() describes.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_remove_style_source(
  mln_map map, mln_buffer_view source_id, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Reads a source of the map's style as a
 * [source](https://maplibre.org/maplibre-style-spec/sources/) object.
 *
 * Adding the object back with mln_map_add_style_source_json() adds the same
 * source, except for its data when it has no URL: a GeoJSON source's object
 * has `data` only when the source loads its GeoJSON from a URL, and none
 * when its JSON or mln_map_set_geo_json_source_data() gave the GeoJSON. An
 * image source's object has no `url` once mln_map_update_image_source()
 * gives it an image.
 *
 * The object holds the settings that mln_map_set_style_source_options()
 * changed. A tile source's `attribution` is its TileJSON's once that loads,
 * which raises MLN_RUNTIME_EVENT_MAP_SOURCE_CHANGED, unless the source's JSON
 * gives one.
 *
 * Completes with no value when the style has no source named `source_id`.
 */
MLN_BINDING(
  "execution=query;result=mln_buffer_view;nullable=true;"
  "encoding=json"
)
MLN_API mln_status mln_map_get_style_source_json(
  mln_map map, mln_buffer_view source_id, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Lists the sources of the map's style as a JSON object, whose members are the
 * sources' IDs and their source objects, as mln_map_get_style_source_json()
 * reports them, in the style's order.
 */
MLN_BINDING("execution=query;result=mln_buffer_view;encoding=json")
MLN_API mln_status mln_map_list_style_sources(
  mln_map map, const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Changes the settings of a source that `options` sets, and keeps the others.
 *
 * Completes with:
 * - MLN_STATUS_NOT_FOUND when the style has no source named `source_id`.
 * - MLN_STATUS_INVALID_ARGUMENT when `options` sets synchronous tiling and the
 *   source isn't a GeoJSON source. The source keeps its settings.
 * - MLN_STATUS_INVALID_STATE while the style isn't loaded, as
 *   mln_map_set_style() describes.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_set_style_source_options(
  mln_map map, mln_buffer_view source_id,
  const mln_style_source_options* options, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Replaces the data of a GeoJSON source with `data`: inline GeoJSON (UTF-8
 * text or `mln_wire` binary JSON), or a URL that the source loads its data
 * from.
 *
 * Inline GeoJSON is a feature collection, feature, or geometry. The library
 * prepares it for the source with the source's options, off the threads that
 * the caller and the runtime use, and the command completes once the source
 * holds it. Later commands don't wait for it. While the source is still
 * preparing earlier data, only the newest data waits to follow it.
 *
 * With synchronous tiling on, as mln_style_source_options describes, the
 * command prepares the data before later commands run, so the data shows in
 * the next frame.
 *
 * A URL cancels inline data that waits to follow the data being prepared.
 *
 * Returns:
 * - MLN_STATUS_INVALID_ARGUMENT when `data` has an unknown kind, or an empty
 *   URL, text, or wire buffer.
 *
 * Completes with:
 * - MLN_STATUS_NOT_FOUND when the style has no source named `source_id`.
 * - MLN_STATUS_INVALID_ARGUMENT when the source named `source_id` isn't a
 *   GeoJSON source, when the text isn't valid GeoJSON, or when the source
 *   clusters and the text isn't a feature collection of points. The source
 *   keeps its data.
 * - MLN_STATUS_CANCELLED when newer data for the source replaces the text
 *   while it waits, or when a URL, the source's removal, a style load, or the
 *   map's release replaces the source's data before the text is ready.
 * - MLN_STATUS_INVALID_STATE while the style isn't loaded, as
 *   mln_map_set_style() describes.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_set_geo_json_source_data(
  mln_map map, mln_buffer_view source_id, const mln_json_document* data,
  const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Adds an image to the map's style, or replaces the image named `image_id`.
 *
 * Completes with:
 * - MLN_STATUS_INVALID_STATE while the style isn't loaded, as
 *   mln_map_set_style() describes.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_set_style_image(
  mln_map map, mln_buffer_view image_id,
  const mln_premultiplied_rgba8_image* image,
  const mln_style_image_options* options MLN_BINDING("nullable=true"),
  const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Adds a dynamic image to the map's style, or replaces the image named
 * `image_id`.
 *
 * A dynamic image starts transparent at `width` by `height` physical pixels.
 * Publish its frames with mln_map_update_style_image() or
 * mln_map_update_dynamic_images(). Replacing an existing image discards its
 * previous frame.
 *
 * Returns:
 * - MLN_STATUS_INVALID_ARGUMENT when `width` or `height` is zero, or when
 *   `options` is invalid.
 *
 * Completes with:
 * - MLN_STATUS_INVALID_STATE while the style isn't loaded, as
 *   mln_map_set_style() describes.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_set_dynamic_style_image(
  mln_map map, mln_buffer_view image_id, uint32_t width, uint32_t height,
  const mln_style_image_options* options MLN_BINDING("nullable=true"),
  const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Publishes new CPU pixels for a dynamic style image and requests a redraw.
 *
 * Updating pixels does not edit the style or re-layout tiles. When frames
 * arrive faster than the map draws, the renderer skips superseded frames and
 * keeps the newest until replaced or removed.
 *
 * Returns:
 * - MLN_STATUS_INVALID_ARGUMENT when `image` is invalid.
 *
 * Completes with:
 * - MLN_STATUS_NOT_FOUND when the style has no image named `image_id`.
 * - MLN_STATUS_INVALID_STATE when the image is static, or while the style
 *   isn't loaded, as mln_map_set_style() describes.
 * - MLN_STATUS_INVALID_ARGUMENT when `image`'s dimensions differ from the
 *   registered image's.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_update_style_image(
  mln_map map, mln_buffer_view image_id,
  const mln_premultiplied_rgba8_image* image, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Publishes frames of dynamic style images and/or empty image sources from one
 * GPU texture and requests a redraw.
 *
 * Each entry in `regions` names either a dynamic style image or an empty image
 * source (one with no `url` or static image) and its rectangle inside `frame`.
 * Every target updates atomically: a frame the map draws shows all of the new
 * frames or none of them, without editing the style or reloading sources. Each
 * style image rectangle must match its registered size; image sources accept
 * any positive size in bounds.
 *
 * GPU texture frames belong to the rendering device that draws them. When a
 * render target detaches, is abandoned, or loses its device, the library drops
 * its references to published GPU textures and invokes `on_release`. After a
 * device change, affected dynamic images and image sources draw nothing until
 * the host publishes again for the new device.
 *
 * Returns:
 * - MLN_STATUS_INVALID_ARGUMENT when `frame` has an unknown kind, invalid
 *   texture, invalid `ready_sync`, `region_count` is zero, or a rectangle
 *   reaches past the texture.
 * - MLN_STATUS_UNSUPPORTED when this build or platform lacks `frame`'s
 *   texture or `ready_sync` kind.
 *
 * Completes with:
 * - MLN_STATUS_NOT_FOUND when the style has no image or source with one of the
 *   names.
 * - MLN_STATUS_INVALID_STATE when a style image or image source is static, or
 *   while the style isn't loaded, as mln_map_set_style() describes.
 * - MLN_STATUS_INVALID_ARGUMENT when a style image rectangle's size differs
 *   from its registered size, two of `regions` name the same target, or a
 *   source isn't an image source.
 * A failed call publishes none of the frames.
 *
 * Lifetimes:
 * After a successful call, keep the texture's pixels and any non-duplicated
 * `ready_sync` object unchanged until `on_release` runs, which happens once no
 * renderer can read any of the regions again—including when frames are
 * skipped, superseded, rejected asynchronously, or cleared by style
 * replacement, target detach, or device loss. If the call fails synchronously,
 * `on_release` does not run and the caller keeps ownership of
 * `on_release.user_data`.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_update_dynamic_images(
  mln_map map, const mln_gpu_image_frame* frame,
  const mln_dynamic_image_region* regions MLN_BINDING("length=region_count"),
  size_t region_count, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Removes an image from the map's style.
 *
 * Completes with:
 * - MLN_STATUS_NOT_FOUND when the style has no image named `image_id`.
 * - MLN_STATUS_INVALID_STATE while the style isn't loaded, as
 *   mln_map_set_style() describes.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_remove_style_image(
  mln_map map, mln_buffer_view image_id, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Reads an image of the map's style.
 *
 * Completes with no value when the style has no image named `image_id`.
 */
MLN_BINDING("execution=query;result=mln_style_image_info;nullable=true")
MLN_API mln_status mln_map_get_style_image(
  mln_map map, mln_buffer_view image_id, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Changes what `options` sets of an image source: its corners, and its image,
 * from a URL or from pixels. The source keeps what `options` doesn't set.
 *
 * Returns:
 * - MLN_STATUS_INVALID_ARGUMENT when `options` sets both a URL and an image,
 *   an empty URL, a number of corners other than four, or an invalid image.
 *
 * Completes with:
 * - MLN_STATUS_NOT_FOUND when the style has no source named `source_id`.
 * - MLN_STATUS_INVALID_ARGUMENT when the source named `source_id` isn't an
 *   image source. The source keeps its corners and image.
 * - MLN_STATUS_INVALID_STATE while the style isn't loaded, as
 *   mln_map_set_style() describes.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_update_image_source(
  mln_map map, mln_buffer_view source_id,
  const mln_image_source_options* options, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Changes what `options` sets of a video source: its corners, whether its
 * video plays or pauses, and its playback position in milliseconds from its
 * start. The source keeps what `options` doesn't set.
 *
 * A video source's video plays from when the style adds the source, muted and
 * looping, through the map's video players. Moving the corners keeps the video
 * playing; read the corners with mln_map_get_style_source_json().
 *
 * Returns:
 * - MLN_STATUS_INVALID_ARGUMENT when `options` is null, sets unknown fields, a
 *   number of corners other than four, an invalid coordinate, an unknown
 *   playback value, or a `position_ms` that is negative, not finite, or out of
 *   range.
 *
 * Completes with:
 * - MLN_STATUS_NOT_FOUND when the style has no source named `source_id`.
 * - MLN_STATUS_INVALID_ARGUMENT when the source named `source_id` isn't a
 *   video source. The source keeps its corners and playback state.
 * - MLN_STATUS_FAILED when `playback` or `position_ms` is set and the video's
 *   player has already failed. The source keeps its corners.
 * - MLN_STATUS_INVALID_STATE while the style isn't loaded, as
 *   mln_map_set_style() describes.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_update_video_source(
  mln_map map, mln_buffer_view source_id,
  const mln_video_source_options* options, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Adds a layer to the map's style.
 *
 * `layer_json` is a [layer](https://maplibre.org/maplibre-style-spec/layers/)
 * object. The layer goes below the layer named `before_layer_id`, or above
 * every layer when `before_layer_id` is empty.
 *
 * Completes with:
 * - MLN_STATUS_NOT_FOUND when the style has no layer named `before_layer_id`,
 *   or no source with the ID that the layer uses.
 * - MLN_STATUS_ALREADY_EXISTS when the style already has a layer with the new
 *   layer's ID.
 * - MLN_STATUS_INVALID_STATE while the style isn't loaded, as
 *   mln_map_set_style() describes.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_add_style_layer_json(
  mln_map map, const mln_json_value* layer_json,
  mln_buffer_view before_layer_id MLN_BINDING("nullable=true"),
  const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Removes a layer from the map's style.
 *
 * Completes with:
 * - MLN_STATUS_NOT_FOUND when the style has no layer named `layer_id`.
 * - MLN_STATUS_INVALID_STATE while the style isn't loaded, as
 *   mln_map_set_style() describes.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_remove_style_layer(
  mln_map map, mln_buffer_view layer_id, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/** Lists the layers of the map's style, from bottom to top. */
MLN_BINDING("execution=query;result=mln_style_layer_info;shape=array")
MLN_API mln_status mln_map_list_style_layers(
  mln_map map, const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Moves a layer of the map's style below the layer named `before_layer_id`, or
 * above every layer when `before_layer_id` is empty.
 *
 * Completes with:
 * - MLN_STATUS_NOT_FOUND when the style has no layer named `layer_id` or
 *   `before_layer_id`.
 * - MLN_STATUS_INVALID_STATE while the style isn't loaded, as
 *   mln_map_set_style() describes.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_move_style_layer(
  mln_map map, mln_buffer_view layer_id,
  mln_buffer_view before_layer_id MLN_BINDING("nullable=true"),
  const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Reads a layer of the map's style as a
 * [layer](https://maplibre.org/maplibre-style-spec/layers/) object.
 *
 * Completes with no value when the style has no layer named `layer_id`.
 */
MLN_BINDING(
  "execution=query;result=mln_buffer_view;nullable=true;"
  "encoding=json"
)
MLN_API mln_status mln_map_get_style_layer_json(
  mln_map map, mln_buffer_view layer_id, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Sets a [root property](https://maplibre.org/maplibre-style-spec/root/) of the
 * map's style, such as `light`, `sky`, `projection`, or `terrain`, without
 * reloading the style.
 *
 * `property_name` is a root property other than `sources` and `layers`, which
 * the source and layer calls change, or an extension's member, named
 * `<namespace>:<name>`. A JSON `null` `value` (not a `NULL` pointer) resets the
 * property to its default, as if the style didn't set it.
 *
 * Completes with:
 * - MLN_STATUS_INVALID_ARGUMENT when `property_name` isn't a root property, is
 *   `sources` or `layers`, or when `value` isn't a valid value for it.
 * - MLN_STATUS_UNSUPPORTED when the library can't change the property while the
 *   style is loaded. Load a style that sets it instead.
 * - MLN_STATUS_INVALID_STATE while the style isn't loaded, as
 *   mln_map_set_style() describes.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_set_style_root_property(
  mln_map map, mln_buffer_view property_name, const mln_json_value* value,
  const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Reads a [root property](https://maplibre.org/maplibre-style-spec/root/) of
 * the map's style.
 *
 * The value can differ in form from the value that was set: a color set as
 * `"#ff0000"` reads back as `"rgba(255,0,0,1)"`.
 *
 * Completes with no value when neither the style nor the library sets the
 * property. The library can give a property a value of its own, such as a
 * default `transition`.
 *
 * Completes with:
 * - MLN_STATUS_INVALID_ARGUMENT when `property_name` isn't a root property, or
 *   is `sources` or `layers`.
 */
MLN_BINDING(
  "execution=query;result=mln_buffer_view;nullable=true;"
  "encoding=json"
)
MLN_API mln_status mln_map_get_style_root_property(
  mln_map map, mln_buffer_view property_name, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Sets a property of a layer in the map's style.
 *
 * `property_name` is one of the layer's layout or paint
 * [properties](https://maplibre.org/maplibre-style-spec/layers/), `filter`,
 * `minzoom`, `maxzoom`, `source`, or `source-layer`, or an extension's member,
 * named `<namespace>:<name>`. A JSON `null` `value` (not a `NULL` pointer)
 * resets any of these but `source` and `source-layer` to its default.
 *
 * Completes with:
 * - MLN_STATUS_NOT_FOUND when the style has no layer named `layer_id`.
 * - MLN_STATUS_INVALID_STATE while the style isn't loaded, as
 *   mln_map_set_style() describes.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_set_style_layer_property(
  mln_map map, mln_buffer_view layer_id, mln_buffer_view property_name,
  const mln_json_value* value, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Reads a property of a layer in the map's style.
 *
 * The value can differ in form from the value that was set: a color set as
 * `"#ff0000"` reads back as `"rgba(255,0,0,1)"`.
 *
 * Completes with no value when the layer doesn't set the property.
 *
 * Completes with:
 * - MLN_STATUS_NOT_FOUND when the style has no layer named `layer_id`.
 */
MLN_BINDING(
  "execution=query;result=mln_buffer_view;nullable=true;"
  "encoding=json"
)
MLN_API mln_status mln_map_get_style_layer_property(
  mln_map map, mln_buffer_view layer_id, mln_buffer_view property_name,
  const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

#ifdef __cplusplus
}
#endif

#endif  // MAPLIBRE_NATIVE_C_STYLE_H
