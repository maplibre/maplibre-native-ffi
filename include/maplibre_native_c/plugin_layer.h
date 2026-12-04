/**
 * @file maplibre_native_c/plugin_layer.h
 * Native plugin ABI for registering custom style layer types, shader programs,
 * tile-worker geometry layout, GPU draw submission, and feature hit-testing.
 *
 * Every declaration in this header carries `MLN_BINDING("native_only=true")`:
 * native language bindings (C, C++, Rust, Zig, Swift) expose it, while managed
 * language bindings skip it.
 */

#ifndef MAPLIBRE_NATIVE_C_PLUGIN_LAYER_H
#define MAPLIBRE_NATIVE_C_PLUGIN_LAYER_H

#ifndef __cplusplus
#include <stdbool.h>
#endif

#include <stddef.h>
#include <stdint.h>

#include "base.h"           // IWYU pragma: export
#include "map.h"            // IWYU pragma: export
#include "registry.h"       // IWYU pragma: export
#include "render_target.h"  // IWYU pragma: export
#include "runtime.h"        // IWYU pragma: export

#ifdef __cplusplus
extern "C" {
#endif

// NOLINTBEGIN(modernize-use-using,modernize-use-trailing-return-type)

/**
 * Coordinate extent of one tile along each axis
 * (`[0, MLN_PLUGIN_TILE_EXTENT]`).
 */
#define MLN_PLUGIN_TILE_EXTENT 8192

/**
 * A validated, process-lifetime shader program for plugin layers.
 *
 * Lifetimes:
 * Releasing the handle releases the caller's reference; layers and meshes that
 * reference the program remain valid for the lifetime of the process.
 */
typedef uint64_t mln_plugin_program MLN_BINDING(
  "native_only=true;kind=handle;release=mln_plugin_program_release;"
  "dispose=mln_plugin_program_release"
);

/* -------------------------------------------------------------------------
 * Opaque context and renderer-thread resource pointers
 * ------------------------------------------------------------------------- */

/** Evaluated layer values, borrowed for the duration of a callback. */
typedef struct mln_plugin_evaluated_layer mln_plugin_evaluated_layer
  MLN_BINDING("native_only=true");
/** Context for a layer's evaluate callback, borrowed for the callback. */
typedef struct mln_plugin_evaluate_cx mln_plugin_evaluate_cx
  MLN_BINDING("native_only=true");
/** Context for a layer's update callback, borrowed for the callback. */
typedef struct mln_plugin_update_cx mln_plugin_update_cx
  MLN_BINDING("native_only=true");
/** Context for a layer's create_tile_resources callback, borrowed for the call.
 */
typedef struct mln_plugin_tile_cx mln_plugin_tile_cx
  MLN_BINDING("native_only=true");
/** Context for a layer's prepare callback, borrowed for the callback. */
typedef struct mln_plugin_prepare_cx mln_plugin_prepare_cx
  MLN_BINDING("native_only=true");
/** A frame tile seen by a plugin layer, borrowed for the callback. */
typedef struct mln_plugin_tile mln_plugin_tile MLN_BINDING("native_only=true");
/** Tile geometry produced by build_tile_geometry, borrowed for the callback. */
typedef struct mln_plugin_tile_geometry mln_plugin_tile_geometry
  MLN_BINDING("native_only=true");
/** Context for a tile-worker build_tile_geometry callback, borrowed. */
typedef struct mln_plugin_tile_build_cx mln_plugin_tile_build_cx
  MLN_BINDING("native_only=true");
/** Builder for constructing tile geometry during build_tile_geometry. */
typedef struct mln_plugin_tile_geometry_builder mln_plugin_tile_geometry_builder
  MLN_BINDING("native_only=true");
/** Renderer-thread GPU resource allocator, borrowed for the callback. */
typedef struct mln_plugin_resources mln_plugin_resources
  MLN_BINDING("native_only=true");
/** Current frame parameters (target size in device pixels), borrowed. */
typedef struct mln_plugin_frame mln_plugin_frame
  MLN_BINDING("native_only=true");
/** Current camera view (viewport size in logical pixels), borrowed. */
typedef struct mln_plugin_view mln_plugin_view MLN_BINDING("native_only=true");
/** A layer's draw lists for the current frame, borrowed for prepare. */
typedef struct mln_plugin_draws mln_plugin_draws
  MLN_BINDING("native_only=true");
/** One draw group (main or offscreen target), borrowed for prepare. */
typedef struct mln_plugin_draw_group mln_plugin_draw_group
  MLN_BINDING("native_only=true");
/** Context for a per-feature hit callback, borrowed for the callback. */
typedef struct mln_plugin_hit_cx mln_plugin_hit_cx
  MLN_BINDING("native_only=true");
/** Context for a frame-level hit_frame callback, borrowed for the callback. */
typedef struct mln_plugin_frame_query_cx mln_plugin_frame_query_cx
  MLN_BINDING("native_only=true");
/**
 * Queue of callbacks that run once the GPU finishes the renderer's work so
 * far, or once the renderer's graphics objects are lost.
 *
 * Lifetimes:
 * Borrowed inside `lend` callbacks; clone with mln_plugin_after_gpu_clone()
 * to keep on the renderer thread (for example, to schedule GPU teardown inside
 * destroy_instance) and release the clone with mln_plugin_after_gpu_release().
 */
typedef struct mln_plugin_after_gpu mln_plugin_after_gpu
  MLN_BINDING("native_only=true");

/**
 * Owned renderer-thread GPU mesh handle.
 *
 * Lifetimes:
 * Must only be used and released (via mln_plugin_mesh_release()) on the
 * renderer thread.
 */
typedef struct mln_plugin_mesh mln_plugin_mesh MLN_BINDING("native_only=true");
/**
 * Owned renderer-thread GPU vertex buffer handle.
 *
 * Lifetimes:
 * Must only be used and released (via mln_plugin_vertex_buffer_release()) on
 * the renderer thread.
 */
typedef struct mln_plugin_vertex_buffer mln_plugin_vertex_buffer
  MLN_BINDING("native_only=true");
/**
 * Owned renderer-thread GPU index buffer handle.
 *
 * Lifetimes:
 * Must only be used and released (via mln_plugin_index_buffer_release()) on
 * the renderer thread.
 */
typedef struct mln_plugin_index_buffer mln_plugin_index_buffer
  MLN_BINDING("native_only=true");
/**
 * Owned renderer-thread GPU texture handle.
 *
 * Lifetimes:
 * Must only be used and released (via mln_plugin_texture_release()) on the
 * renderer thread.
 */
typedef struct mln_plugin_texture mln_plugin_texture
  MLN_BINDING("native_only=true");
/**
 * Owned renderer-thread offscreen render target handle.
 *
 * Lifetimes:
 * Must only be used and released (via mln_plugin_target_release()) on the
 * renderer thread.
 */
typedef struct mln_plugin_target mln_plugin_target
  MLN_BINDING("native_only=true");
/**
 * Owned renderer-thread paint attribute bindings resolved from a tile's
 * data-driven paint binders.
 *
 * Lifetimes:
 * Must only be used and released (via mln_plugin_paint_attributes_release())
 * on the renderer thread.
 */
typedef struct mln_plugin_paint_attributes mln_plugin_paint_attributes
  MLN_BINDING("native_only=true");
/**
 * Owned renderer-thread cache of per-vertex terrain ground heights.
 *
 * Lifetimes:
 * Must only be used and released (via mln_plugin_ground_heights_release()) on
 * the renderer thread.
 */
typedef struct mln_plugin_ground_heights mln_plugin_ground_heights
  MLN_BINDING("native_only=true");
/** Worker context for a layer type's decode_resource callback, borrowed. */
typedef struct mln_plugin_resource_decode_cx mln_plugin_resource_decode_cx
  MLN_BINDING("native_only=true");
/** Builder filled by a layer type's decode_resource callback, borrowed. */
typedef struct mln_plugin_resource_builder mln_plugin_resource_builder
  MLN_BINDING("native_only=true");
/**
 * Owned handle to a worker-decoded resource.
 *
 * Lifetimes:
 * Safe to read and release (via mln_plugin_loaded_resource_release()) from any
 * thread. Views returned from its accessors stay valid until this handle is
 * released.
 */
typedef struct mln_plugin_loaded_resource mln_plugin_loaded_resource
  MLN_BINDING("native_only=true");
/**
 * Owned non-owning handle to a worker-decoded resource
 * (mln_plugin_loaded_resource_downgrade()).
 *
 * Lifetimes:
 * Safe to query, clone, and release (via mln_plugin_weak_resource_release())
 * from any thread.
 */
typedef struct mln_plugin_weak_resource mln_plugin_weak_resource
  MLN_BINDING("native_only=true");

/* -------------------------------------------------------------------------
 * Shared value types and enums
 * ------------------------------------------------------------------------- */

/** Straight (non-premultiplied) extended-sRGB RGBA color. */
typedef struct mln_plugin_color {
  float r;
  float g;
  float b;
  float a;
} mln_plugin_color MLN_BINDING("native_only=true");

/** Two-component float vector. */
typedef struct mln_plugin_vec2 {
  float x;
  float y;
} mln_plugin_vec2 MLN_BINDING("native_only=true");

/** Tile-coordinate integer point. */
typedef struct mln_plugin_point_i16 {
  int16_t x;
  int16_t y;
} mln_plugin_point_i16 MLN_BINDING("native_only=true");

/** One indexed draw call range within a mesh. */
typedef struct mln_plugin_draw_range {
  uint32_t first_index;
  uint32_t index_count;
  int32_t base_vertex;
  uint32_t first_instance;
  uint32_t instance_count;
} mln_plugin_draw_range MLN_BINDING("native_only=true");

/**
 * Per-draw tile projection uniform block, matching the engine's ProjectionUBO.
 */
typedef struct mln_plugin_projection_ubo {
  float matrix[16];
  float fallback_matrix[16];
  float tile_mercator_coords[4];
  float clipping_plane[4];
  float projection_transition;
  float depth_offset;
  float translate[2];
  float anchor[4];
  float anchor_angles[4];
} mln_plugin_projection_ubo MLN_BINDING("native_only=true");

/** How a plugin layer consumes tiles or draws per frame. */
typedef enum MLN_BINDING("native_only=true") mln_plugin_layer_input : uint32_t {
  /** Draws once per frame without tiles (e.g. location puck, raw-GPU layer). */
  MLN_PLUGIN_LAYER_INPUT_FRAME = 0,
  /** Draws over viewport cover tiles without a style source (e.g. background).
   */
  MLN_PLUGIN_LAYER_INPUT_VIEWPORT_TILES = 1,
  /** Draws tiled vector or GeoJSON geometry from a style source. */
  MLN_PLUGIN_LAYER_INPUT_GEOMETRY_TILES = 2,
  /** Draws raster image tiles from a style source. */
  MLN_PLUGIN_LAYER_INPUT_RASTER_TILES = 3,
  /** Draws raster DEM elevation tiles from a style source. */
  MLN_PLUGIN_LAYER_INPUT_RASTER_DEM_TILES = 4,
  /**
   * Draws over the tiles of a style source of any type, without their data.
   */
  MLN_PLUGIN_LAYER_INPUT_SOURCE_TILES = 5,
} mln_plugin_layer_input;

/** Render passes a layer or tile draws in. */
typedef enum MLN_BINDING(
  "native_only=true;kind=bitmask"
) mln_plugin_render_pass_flag : uint32_t {
  MLN_PLUGIN_RENDER_PASS_OPAQUE = 1U << 0U,
  MLN_PLUGIN_RENDER_PASS_TRANSLUCENT = 1U << 1U,
} mln_plugin_render_pass_flag;

/** A set of mln_plugin_render_pass_flag bits. */
typedef uint32_t mln_plugin_render_pass_flags MLN_BINDING("native_only=true");

/** Active projection variant for shader compilation. */
typedef enum MLN_BINDING(
  "native_only=true"
) mln_plugin_projection_variant : uint32_t {
  MLN_PLUGIN_PROJECTION_VARIANT_MERCATOR = 0,
  MLN_PLUGIN_PROJECTION_VARIANT_GLOBE = 1,
  MLN_PLUGIN_PROJECTION_VARIANT_MERCATOR_STANDING = 2,
  MLN_PLUGIN_PROJECTION_VARIANT_GLOBE_STANDING = 3,
} mln_plugin_projection_variant;

/** What changed in a tile's geometry data since the previous frame. */
typedef enum MLN_BINDING(
  "native_only=true;kind=bitmask"
) mln_plugin_tile_change_flag : uint32_t {
  MLN_PLUGIN_TILE_CHANGE_PAINT = 1U << 0U,
  MLN_PLUGIN_TILE_CHANGE_OPACITY = 1U << 1U,
  MLN_PLUGIN_TILE_CHANGE_DYNAMIC = 1U << 2U,
  MLN_PLUGIN_TILE_CHANGE_SORT = 1U << 3U,
} mln_plugin_tile_change_flag;

/** A set of mln_plugin_tile_change_flag bits. */
typedef uint32_t mln_plugin_tile_change_flags MLN_BINDING("native_only=true");

/** Translate anchor or pitch alignment frame of reference. */
typedef enum MLN_BINDING("native_only=true") mln_plugin_alignment : uint32_t {
  MLN_PLUGIN_ALIGNMENT_MAP = 0,
  MLN_PLUGIN_ALIGNMENT_VIEWPORT = 1,
} mln_plugin_alignment;

/** Geometry type of a vector tile feature. */
typedef enum MLN_BINDING(
  "native_only=true"
) mln_plugin_feature_type : uint32_t {
  MLN_PLUGIN_FEATURE_TYPE_UNKNOWN = 0,
  MLN_PLUGIN_FEATURE_TYPE_POINT = 1,
  MLN_PLUGIN_FEATURE_TYPE_LINE_STRING = 2,
  MLN_PLUGIN_FEATURE_TYPE_POLYGON = 3,
} mln_plugin_feature_type;

/** Result of a per-feature hit test. */
typedef enum MLN_BINDING("native_only=true") mln_plugin_hit : uint32_t {
  MLN_PLUGIN_HIT_MISS = 0,
  MLN_PLUGIN_HIT_IN_PLACE = 1,
  /** 3D volume hit at the distance written to `out_distance`. */
  MLN_PLUGIN_HIT_AT_DISTANCE = 2,
} mln_plugin_hit;

/* -------------------------------------------------------------------------
 * Shader programs
 * ------------------------------------------------------------------------- */

/** Shader stages that read a buffer, texture, or paint parameters. */
typedef enum MLN_BINDING(
  "native_only=true"
) mln_plugin_shader_stages : uint32_t {
  MLN_PLUGIN_SHADER_STAGES_VERTEX = 1,
  MLN_PLUGIN_SHADER_STAGES_FRAGMENT = 2,
  MLN_PLUGIN_SHADER_STAGES_BOTH = 3,
} mln_plugin_shader_stages;

/** How a shader program's vertex stage reads projection data. */
typedef enum MLN_BINDING(
  "native_only=true"
) mln_plugin_projection_mode : uint32_t {
  MLN_PLUGIN_PROJECTION_MODE_NONE = 0,
  MLN_PLUGIN_PROJECTION_MODE_PER_DRAW = 1,
  MLN_PLUGIN_PROJECTION_MODE_OWN = 2,
} mln_plugin_projection_mode;

/** Type of one member in a shader uniform or storage block. */
typedef enum MLN_BINDING(
  "native_only=true"
) mln_plugin_block_member_type : uint32_t {
  MLN_PLUGIN_BLOCK_MEMBER_FLOAT = 0,
  MLN_PLUGIN_BLOCK_MEMBER_INT = 1,
  MLN_PLUGIN_BLOCK_MEMBER_UINT = 2,
  MLN_PLUGIN_BLOCK_MEMBER_VEC2 = 3,
  MLN_PLUGIN_BLOCK_MEMBER_VEC3 = 4,
  MLN_PLUGIN_BLOCK_MEMBER_VEC4 = 5,
  MLN_PLUGIN_BLOCK_MEMBER_MAT4 = 6,
  MLN_PLUGIN_BLOCK_MEMBER_VEC4_ARRAY = 7,
} mln_plugin_block_member_type;

/** How a program buffer is bound and read by shaders. */
typedef enum MLN_BINDING("native_only=true") mln_plugin_buffer_kind : uint32_t {
  MLN_PLUGIN_BUFFER_KIND_UNIFORM = 0,
  MLN_PLUGIN_BUFFER_KIND_DRAW_UNIFORM = 1,
  MLN_PLUGIN_BUFFER_KIND_STORAGE = 2,
  MLN_PLUGIN_BUFFER_KIND_VERTICES_UINT = 3,
  MLN_PLUGIN_BUFFER_KIND_VERTICES_FLOAT = 4,
} mln_plugin_buffer_kind;

/** Which shader variants read a buffer, attribute, or texture. */
typedef enum MLN_BINDING(
  "native_only=true"
) mln_plugin_variants_kind : uint32_t {
  MLN_PLUGIN_VARIANTS_ALL = 0,
  MLN_PLUGIN_VARIANTS_STANDING = 1,
  MLN_PLUGIN_VARIANTS_PER_VERTEX = 2,
  MLN_PLUGIN_VARIANTS_DEFINED = 3,
} mln_plugin_variants_kind;

/** Vertex attribute storage format. */
typedef enum MLN_BINDING(
  "native_only=true"
) mln_plugin_attribute_format : uint32_t {
  MLN_PLUGIN_ATTRIBUTE_BYTE = 0,
  MLN_PLUGIN_ATTRIBUTE_BYTE2 = 1,
  MLN_PLUGIN_ATTRIBUTE_BYTE3 = 2,
  MLN_PLUGIN_ATTRIBUTE_BYTE4 = 3,
  MLN_PLUGIN_ATTRIBUTE_UBYTE = 4,
  MLN_PLUGIN_ATTRIBUTE_UBYTE2 = 5,
  MLN_PLUGIN_ATTRIBUTE_UBYTE3 = 6,
  MLN_PLUGIN_ATTRIBUTE_UBYTE4 = 7,
  MLN_PLUGIN_ATTRIBUTE_SHORT = 8,
  MLN_PLUGIN_ATTRIBUTE_SHORT2 = 9,
  MLN_PLUGIN_ATTRIBUTE_SHORT3 = 10,
  MLN_PLUGIN_ATTRIBUTE_SHORT4 = 11,
  MLN_PLUGIN_ATTRIBUTE_USHORT = 12,
  MLN_PLUGIN_ATTRIBUTE_USHORT2 = 13,
  MLN_PLUGIN_ATTRIBUTE_USHORT3 = 14,
  MLN_PLUGIN_ATTRIBUTE_USHORT4 = 15,
  MLN_PLUGIN_ATTRIBUTE_INT = 16,
  MLN_PLUGIN_ATTRIBUTE_INT2 = 17,
  MLN_PLUGIN_ATTRIBUTE_INT3 = 18,
  MLN_PLUGIN_ATTRIBUTE_INT4 = 19,
  MLN_PLUGIN_ATTRIBUTE_UINT = 20,
  MLN_PLUGIN_ATTRIBUTE_UINT2 = 21,
  MLN_PLUGIN_ATTRIBUTE_UINT3 = 22,
  MLN_PLUGIN_ATTRIBUTE_UINT4 = 23,
  MLN_PLUGIN_ATTRIBUTE_FLOAT = 24,
  MLN_PLUGIN_ATTRIBUTE_FLOAT2 = 25,
  MLN_PLUGIN_ATTRIBUTE_FLOAT3 = 26,
  MLN_PLUGIN_ATTRIBUTE_FLOAT4 = 27,
  MLN_PLUGIN_ATTRIBUTE_UBYTE4_NORMALIZED = 28,
} mln_plugin_attribute_format;

/** How a shader reads a declared texture slot. */
typedef enum MLN_BINDING(
  "native_only=true"
) mln_plugin_texture_read : uint32_t {
  MLN_PLUGIN_TEXTURE_READ_FILTERED = 0,
  MLN_PLUGIN_TEXTURE_READ_UNFILTERED = 1,
  MLN_PLUGIN_TEXTURE_READ_TEXELS = 2,
} mln_plugin_texture_read;

/** GLSL ES precision qualifier. */
typedef enum MLN_BINDING(
  "native_only=true"
) mln_plugin_glsl_precision : uint32_t {
  MLN_PLUGIN_GLSL_PRECISION_LOW = 0,
  MLN_PLUGIN_GLSL_PRECISION_MEDIUM = 1,
  MLN_PLUGIN_GLSL_PRECISION_HIGH = 2,
} mln_plugin_glsl_precision;

/** One member inside a uniform or storage block layout. */
typedef struct mln_plugin_block_member {
  mln_buffer_view name;
  mln_plugin_block_member_type type;
  /** Number of vec4 elements when `type` is VEC4_ARRAY; ignored otherwise. */
  uint32_t array_length;
  /** Byte offset from the start of the block. */
  uint32_t offset;
} mln_plugin_block_member MLN_BINDING("native_only=true");

/** Layout of a uniform block or storage buffer element. */
typedef struct mln_plugin_block_desc {
  uint32_t size;
  mln_buffer_view name;
  /** Total block size in bytes; must be non-zero and a multiple of 16. */
  uint32_t byte_size;
  const mln_plugin_block_member* members MLN_BINDING("length=member_count");
  size_t member_count;
} mln_plugin_block_desc MLN_BINDING("native_only=true");

/** Description of one buffer read by a shader program. */
typedef struct mln_plugin_buffer_desc {
  uint32_t size;
  mln_buffer_view name;
  mln_plugin_buffer_kind kind;
  /**
   * Slot index: 0..1 for UNIFORM, 0..2 for VERTICES_*; ignored for
   * DRAW_UNIFORM and STORAGE (which derive their binding ID from `stages`).
   */
  uint32_t slot;
  mln_plugin_shader_stages stages;
  mln_plugin_variants_kind variants;
  /** Preprocessor define name when `variants` is MLN_PLUGIN_VARIANTS_DEFINED.
   */
  mln_buffer_view variant_define;
  /** Required for UNIFORM, DRAW_UNIFORM, and STORAGE; null for VERTICES_*. */
  const mln_plugin_block_desc* block MLN_BINDING("nullable=true");
  /**
   * Element stride in bytes for STORAGE buffers; 0 defaults to
   * `block->byte_size`. Non-zero values must be >= `block->byte_size` and a
   * multiple of 16.
   */
  uint32_t storage_stride;
} mln_plugin_buffer_desc MLN_BINDING("native_only=true");

/** Description of one vertex or instance attribute read by a shader program. */
typedef struct mln_plugin_attribute_desc {
  uint32_t size;
  mln_buffer_view name;
  mln_plugin_attribute_format format;
  mln_plugin_variants_kind variants;
  mln_buffer_view variant_define;
} mln_plugin_attribute_desc MLN_BINDING("native_only=true");

/**
 * Description of one texture slot declared by a shader program.
 *
 * Leave `name` empty to reserve an unused slot so later textures keep their
 * slot indices.
 */
typedef struct mln_plugin_texture_desc {
  uint32_t size;
  mln_buffer_view name;
  mln_plugin_texture_read read;
  mln_plugin_shader_stages stages;
  mln_plugin_variants_kind variants;
  mln_buffer_view variant_define;
} mln_plugin_texture_desc MLN_BINDING("native_only=true");

/** WGSL shader sources for WebGPU. */
typedef struct mln_plugin_wgsl_source {
  uint32_t size;
  mln_buffer_view vertex;
  mln_buffer_view fragment;
  mln_buffer_view prelude;
} mln_plugin_wgsl_source MLN_BINDING("native_only=true");

/** MSL shader source for Metal. */
typedef struct mln_plugin_msl_source {
  uint32_t size;
  mln_buffer_view vertex_main_function;
  mln_buffer_view fragment_main_function;
  mln_buffer_view source;
  bool fast_math;
} mln_plugin_msl_source MLN_BINDING("native_only=true");

/** Vulkan/D3D12 GLSL shader sources. */
typedef struct mln_plugin_glsl_source {
  uint32_t size;
  mln_buffer_view vertex;
  mln_buffer_view fragment;
} mln_plugin_glsl_source MLN_BINDING("native_only=true");

/** GLSL ES precision override for members of a named block. */
typedef struct mln_plugin_glsl_es_member_precision {
  mln_buffer_view block_name;
  mln_plugin_glsl_precision precision;
  const mln_buffer_view* member_names MLN_BINDING("length=member_count");
  size_t member_count;
} mln_plugin_glsl_es_member_precision MLN_BINDING("native_only=true");

/** GLSL ES precision override for vertex attributes. */
typedef struct mln_plugin_glsl_es_attribute_precision {
  mln_plugin_glsl_precision precision;
  const mln_buffer_view* attribute_names MLN_BINDING("length=attribute_count");
  size_t attribute_count;
} mln_plugin_glsl_es_attribute_precision MLN_BINDING("native_only=true");

/** OpenGL / GLSL ES 3.00 shader sources and precision declarations. */
typedef struct mln_plugin_glsl_es_source {
  uint32_t size;
  mln_buffer_view vertex;
  mln_buffer_view fragment;
  const mln_plugin_glsl_es_member_precision* member_precisions
    MLN_BINDING("length=member_precision_count");
  size_t member_precision_count;
  const mln_plugin_glsl_es_attribute_precision* attribute_precisions
    MLN_BINDING("length=attribute_precision_count");
  size_t attribute_precision_count;
  const mln_buffer_view* highp_samplers
    MLN_BINDING("length=highp_sampler_count");
  size_t highp_sampler_count;
} mln_plugin_glsl_es_source MLN_BINDING("native_only=true");

/** Complete shader program descriptor. */
typedef struct mln_plugin_program_desc {
  uint32_t size;
  mln_buffer_view name;
  const mln_plugin_buffer_desc* buffers MLN_BINDING("length=buffer_count");
  size_t buffer_count;
  bool has_paint_params;
  mln_plugin_shader_stages paint_params_stages;
  mln_plugin_projection_mode projection;
  const mln_plugin_attribute_desc* attributes
    MLN_BINDING("length=attribute_count");
  size_t attribute_count;
  const mln_plugin_attribute_desc* instance_attributes
    MLN_BINDING("length=instance_attribute_count");
  size_t instance_attribute_count;
  const mln_plugin_texture_desc* textures MLN_BINDING("length=texture_count");
  size_t texture_count;
  const mln_buffer_view* properties MLN_BINDING("length=property_count");
  size_t property_count;
  const mln_plugin_wgsl_source* wgsl MLN_BINDING("nullable=true");
  const mln_plugin_msl_source* msl MLN_BINDING("nullable=true");
  const mln_plugin_glsl_source* glsl MLN_BINDING("nullable=true");
  const mln_plugin_glsl_es_source* glsl_es MLN_BINDING("nullable=true");
} mln_plugin_program_desc MLN_BINDING("native_only=true");

/**
 * Validates `desc` and creates a shader program handle.
 *
 * Validation runs completely before any process-lifetime state is allocated,
 * so failed calls leak nothing.
 *
 * Returns:
 * - MLN_STATUS_INVALID_ARGUMENT if any block layout, alignment, binding ID,
 *   name, or GLSL ES declaration is invalid.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_program_create(
  const mln_plugin_program_desc* desc,
  mln_plugin_program* out_program MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/** Releases a shader program handle. */
MLN_BINDING("native_only=true")
MLN_API void mln_plugin_program_release(
  mln_plugin_program program
) MLN_NOEXCEPT;

/**
 * Looks up a texture slot index by `name` on `program`.
 *
 * Returns:
 * - MLN_STATUS_NOT_FOUND if `program` declares no texture with `name`.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_program_texture_slot(
  mln_plugin_program program, mln_buffer_view name,
  uint32_t* out_slot MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/**
 * Looks up a buffer binding ID by `name` on `program`.
 *
 * Returns:
 * - MLN_STATUS_NOT_FOUND if `program` declares no buffer with `name`.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_program_buffer_id(
  mln_plugin_program program, mln_buffer_view name,
  uint32_t* out_id MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/**
 * Converts a straight `color` to clipped sRGB premultiplied RGBA floats,
 * matching the engine's GPU color conversion.
 */
MLN_BINDING("native_only=true")
MLN_API void mln_plugin_color_to_premultiplied(
  mln_plugin_color color, float out_rgba[4]
) MLN_NOEXCEPT;

/* -------------------------------------------------------------------------
 * Layer type schema, vtable, and registration
 * ------------------------------------------------------------------------- */

/** Whether a style property lives in `paint` or `layout`. */
typedef enum MLN_BINDING(
  "native_only=true"
) mln_plugin_property_scope : uint32_t {
  MLN_PLUGIN_PROPERTY_SCOPE_PAINT = 0,
  MLN_PLUGIN_PROPERTY_SCOPE_LAYOUT = 1,
} mln_plugin_property_scope;

/** Runtime type of a dynamic layer style property. */
typedef enum MLN_BINDING(
  "native_only=true"
) mln_plugin_property_type : uint32_t {
  MLN_PLUGIN_PROPERTY_TYPE_FLOAT = 0,
  MLN_PLUGIN_PROPERTY_TYPE_BOOL = 1,
  MLN_PLUGIN_PROPERTY_TYPE_COLOR = 2,
  MLN_PLUGIN_PROPERTY_TYPE_VEC2 = 3,
  MLN_PLUGIN_PROPERTY_TYPE_LAT_LNG = 4,
  MLN_PLUGIN_PROPERTY_TYPE_ROTATION = 5,
  MLN_PLUGIN_PROPERTY_TYPE_STRING = 6,
  MLN_PLUGIN_PROPERTY_TYPE_ENUM = 7,
  /**
   * The URL of a file the layer loads, which the layer type's decode_resource
   * callback decodes on a worker. An empty URL names no file.
   *
   * - In layout scope (MLN_PLUGIN_LAYER_INPUT_GEOMETRY_TILES, data-driven):
   *   names a file per feature.
   * - In paint scope (any input, not data-driven,
   * MLN_PLUGIN_RESOURCE_USE_DRAW): names one file for the layer, switching URLs
   * without a transition.
   */
  MLN_PLUGIN_PROPERTY_TYPE_RESOURCE = 8,
} mln_plugin_property_type;

/** Which stages of a layer read the file that a resource property names. */
typedef enum MLN_BINDING(
  "native_only=true;kind=bitmask"
) mln_plugin_resource_use_flag : uint32_t {
  /**
   * Drawing reads the file. A tile lays out without waiting for it:
   * mln_plugin_tile_build_cx_eval_draw_resource() adds it to the tile, and
   * mln_plugin_tile_get_resource() reads it once it has loaded.
   */
  MLN_PLUGIN_RESOURCE_USE_DRAW = 1U << 0U,
  /**
   * The tile's layout reads the file, so the tile waits for it before running
   * build_tile_geometry(). mln_plugin_tile_build_cx_eval_layout_resource()
   * reads its compact layout bytes.
   */
  MLN_PLUGIN_RESOURCE_USE_LAYOUT = 1U << 1U,
} mln_plugin_resource_use_flag;

/** A set of mln_plugin_resource_use_flag bits. */
typedef uint32_t mln_plugin_resource_use_flags MLN_BINDING("native_only=true");

/** Alpha representation for host-decoded resource images. */
typedef enum MLN_BINDING("native_only=true") mln_plugin_image_alpha : uint32_t {
  /** RGB channels premultiplied by alpha. */
  MLN_PLUGIN_IMAGE_ALPHA_PREMULTIPLIED = 0,
  /** Unpremultiplied straight RGBA8. */
  MLN_PLUGIN_IMAGE_ALPHA_STRAIGHT = 1,
} mln_plugin_image_alpha;

/** Flags for a dynamic layer style property. */
typedef enum MLN_BINDING(
  "native_only=true;kind=bitmask"
) mln_plugin_property_flag : uint32_t {
  MLN_PLUGIN_PROPERTY_FLAG_DATA_DRIVEN = 1U << 0U,
  MLN_PLUGIN_PROPERTY_FLAG_PAINT_LAYS_OUT = 1U << 1U,
  /** Disables smooth paint transitions on this property so changes snap. */
  MLN_PLUGIN_PROPERTY_FLAG_NO_TRANSITIONS = 1U << 2U,
} mln_plugin_property_flag;

/** A set of mln_plugin_property_flag bits. */
typedef uint32_t mln_plugin_property_flags MLN_BINDING("native_only=true");

/** Default variants and index for an enum style property. */
typedef struct mln_plugin_enum_default {
  const mln_buffer_view* variants MLN_BINDING("length=variant_count");
  size_t variant_count;
  uint32_t default_index;
} mln_plugin_enum_default MLN_BINDING("native_only=true");

/** Default URL, usage flags, and format kind of a resource style property. */
typedef struct mln_plugin_resource_default {
  mln_buffer_view default_url;
  mln_plugin_resource_use_flags use;
  uint32_t kind;
} mln_plugin_resource_default MLN_BINDING("native_only=true");

/** Default value for a dynamic property, tagged by `type`. */
typedef union mln_plugin_property_default {
  float float_value MLN_BINDING("variant=MLN_PLUGIN_PROPERTY_TYPE_FLOAT");
  bool bool_value MLN_BINDING("variant=MLN_PLUGIN_PROPERTY_TYPE_BOOL");
  mln_plugin_color color_value
    MLN_BINDING("variant=MLN_PLUGIN_PROPERTY_TYPE_COLOR");
  mln_plugin_vec2 vec2_value
    MLN_BINDING("variant=MLN_PLUGIN_PROPERTY_TYPE_VEC2");
  mln_lat_lng lat_lng_value
    MLN_BINDING("variant=MLN_PLUGIN_PROPERTY_TYPE_LAT_LNG");
  float rotation_degrees
    MLN_BINDING("variant=MLN_PLUGIN_PROPERTY_TYPE_ROTATION");
  mln_buffer_view string_value
    MLN_BINDING("variant=MLN_PLUGIN_PROPERTY_TYPE_STRING");
  mln_plugin_enum_default enum_value
    MLN_BINDING("variant=MLN_PLUGIN_PROPERTY_TYPE_ENUM");
  mln_plugin_resource_default resource_value
    MLN_BINDING("variant=MLN_PLUGIN_PROPERTY_TYPE_RESOURCE");
} mln_plugin_property_default MLN_BINDING("native_only=true");

/** Description of one style property on a plugin layer type. */
typedef struct mln_plugin_property_desc {
  uint32_t size;
  mln_buffer_view name;
  mln_plugin_property_scope scope;
  mln_plugin_property_type type;
  mln_plugin_property_flags flags;
  /**
   * Optional vertex attribute name for automatic dynamic paint binders. Valid
   * only on data-driven FLOAT, COLOR, VEC2, ROTATION, ENUM, or BOOL paint
   * properties.
   */
  mln_buffer_view attribute_name;
  mln_plugin_property_default default_value MLN_BINDING("tag=type");
} mln_plugin_property_desc MLN_BINDING("native_only=true");

/** Order in which tiles are passed to a layer's prepare callback. */
typedef enum MLN_BINDING("native_only=true") mln_plugin_tile_order : uint32_t {
  MLN_PLUGIN_TILE_ORDER_BY_ID = 0,
  MLN_PLUGIN_TILE_ORDER_BY_Y = 1,
} mln_plugin_tile_order;

/** How a plugin layer interacts with 3D terrain. */
typedef enum MLN_BINDING(
  "native_only=true"
) mln_plugin_terrain_mode : uint32_t {
  MLN_PLUGIN_TERRAIN_FLAT = 0,
  MLN_PLUGIN_TERRAIN_STANDS = 1,
  MLN_PLUGIN_TERRAIN_STANDS_HIDING_BEHIND_GROUND = 2,
  MLN_PLUGIN_TERRAIN_DRAPES = 3,
} mln_plugin_terrain_mode;

/** How a plugin layer's collision items test against other placed items. */
typedef enum MLN_BINDING(
  "native_only=true"
) mln_plugin_overlap_mode : uint32_t {
  /** Never overlap previously placed items. */
  MLN_PLUGIN_OVERLAP_NEVER = 0,
  /** Place regardless of existing collisions. */
  MLN_PLUGIN_OVERLAP_ALWAYS = 1,
  /** Collide with `NEVER` items, overlap with `ALWAYS` items. */
  MLN_PLUGIN_OVERLAP_COOPERATIVE = 2,
} mln_plugin_overlap_mode;

/**
 * Per-frame placement parameters returned from a layer's evaluate callback when
 * `mln_plugin_layer_type_desc.participates_in_placement` is true.
 */
typedef struct mln_plugin_placement_params {
  uint32_t size;
  mln_plugin_overlap_mode overlap;
  /** Whether this layer's placed items do not block lower-priority items. */
  bool ignore_placement;
  /** Whether collision boxes tilt with the map pitch. */
  bool pitch_with_map;
  /** Whether collision boxes rotate with the map bearing. */
  bool rotate_with_map;
  /** Screen-space translation in logical pixels. */
  mln_plugin_vec2 translate_px;
  /** Frame of reference for `translate_px`. */
  mln_plugin_alignment translate_anchor;
  /** Uniform scale applied to each item's collision box (0 defaults to 1). */
  float box_scale;
} mln_plugin_placement_params MLN_BINDING("native_only=true");

/** Result written by a layer's evaluate callback. */
typedef struct mln_plugin_evaluation_result {
  uint32_t size;
  mln_plugin_render_pass_flags passes;
  bool has_solid_color;
  mln_plugin_color solid_color;
  bool drapes_by_bearing;
  bool drapes_by_zoom;
  bool needs_repaint;
  bool has_repaint_after;
  /** Relative delay in nanoseconds from the frame's time point. */
  uint64_t repaint_after_ns;
  /**
   * Whether the layer reads the shapes the frame's placement tested
   * (mln_plugin_frame_get_collision_shape()). The placement records them only
   * while a layer the frame draws reads them.
   */
  bool reads_collision_shapes;
  /**
   * Whether the layer's composite blend mode reads the backdrop behind it
   * (prevents routing into a shared target).
   */
  bool reads_backdrop;
  /**
   * Whether the layer uses a non-normal composite blend mode (affects terrain
   * drape stacking).
   */
  bool blends;
  /**
   * Whether `placement` is populated for this frame's placement pass.
   * Effective when `mln_plugin_layer_type_desc.participates_in_placement` is
   * true.
   */
  bool has_placement;
  mln_plugin_placement_params placement;
} mln_plugin_evaluation_result MLN_BINDING("native_only=true");

/** Creates per-style-layer state on the renderer thread. */
MLN_BINDING("native_only=true;synchronous=true")
typedef mln_status (*mln_plugin_layer_create_instance_fn)(
  void* type_user_data, const mln_plugin_evaluated_layer* evaluated,
  void** out_instance
);

/** Destroys per-style-layer state on the renderer thread. */
MLN_BINDING("native_only=true;synchronous=true")
typedef void (*mln_plugin_layer_destroy_instance_fn)(
  void* type_user_data, void* instance
);

/** Evaluates render passes and repaint scheduling for one frame. */
MLN_BINDING("native_only=true;synchronous=true")
typedef void (*mln_plugin_layer_evaluate_fn)(
  void* type_user_data, void* instance, const mln_plugin_evaluate_cx* cx,
  mln_plugin_evaluation_result* out_eval
);

/** Returns the tile fade-in duration in nanoseconds (0 for no fade). */
MLN_BINDING("native_only=true;synchronous=true")
typedef uint64_t (*mln_plugin_layer_tile_fade_ns_fn)(
  void* type_user_data, const mln_plugin_evaluated_layer* evaluated
);

/** Updates layer-wide state or picks viewport cover tiles for the frame. */
MLN_BINDING("native_only=true;synchronous=true")
typedef void (*mln_plugin_layer_update_fn)(
  void* type_user_data, void* instance, mln_plugin_update_cx* cx
);

/**
 * Creates or updates per-tile GPU resources (such as meshes) on the renderer
 * thread.
 *
 * Lifetimes:
 * `previous_tile_resources` is null or the tile's previous resources pointer.
 * To keep `previous_tile_resources` unchanged (for example across a restyle
 * that does not affect the tile's GPU buffers), write
 * `*out_tile_resources = previous_tile_resources`. If `*out_tile_resources`
 * differs (or is null), the engine calls `destroy_tile_resources` on
 * `previous_tile_resources` automatically.
 */
MLN_BINDING("native_only=true;synchronous=true")
typedef mln_status (*mln_plugin_layer_create_tile_resources_fn)(
  void* type_user_data, void* instance, mln_plugin_tile_cx* cx,
  void* previous_tile_resources, void** out_tile_resources
);

/** Destroys a per-tile resources pointer returned by create_tile_resources. */
MLN_BINDING("native_only=true;synchronous=true")
typedef void (*mln_plugin_layer_destroy_tile_resources_fn)(
  void* type_user_data, void* tile_resources
);

/** Pushes the frame's draws for the layer on the renderer thread. */
MLN_BINDING("native_only=true;synchronous=true")
typedef void (*mln_plugin_layer_prepare_fn)(
  void* type_user_data, void* instance, mln_plugin_prepare_cx* cx,
  mln_plugin_draws* out_draws
);

/**
 * Builds CPU tile geometry on a tile worker thread.
 *
 * Returning MLN_STATUS_OK without adding any vertex streams produces an empty
 * tile geometry (no geometry).
 *
 * Threads:
 * Runs on a tile worker thread (concurrently with other tiles and the renderer
 * thread).
 */
MLN_BINDING("native_only=true;synchronous=true")
typedef mln_status (*mln_plugin_layer_build_tile_geometry_fn)(
  void* type_user_data, mln_plugin_tile_build_cx* cx,
  mln_plugin_tile_geometry_builder* out_geometry
);

/** Returns the rendered-feature query padding radius in logical pixels. */
MLN_BINDING("native_only=true;synchronous=true")
typedef float (*mln_plugin_layer_query_radius_fn)(
  void* type_user_data, const mln_plugin_tile_geometry* geometry,
  const mln_plugin_evaluated_layer* evaluated
);

/** Tests whether a tiled feature intersects a rendered-feature query. */
MLN_BINDING("native_only=true;synchronous=true")
typedef mln_plugin_hit (*mln_plugin_layer_hit_fn)(
  void* type_user_data, void* instance, const mln_plugin_hit_cx* cx,
  double* out_distance
);

/** Appends frame-level query hits for layers without tiled features. */
MLN_BINDING("native_only=true;synchronous=true")
typedef void (*mln_plugin_layer_hit_frame_fn)(
  void* type_user_data, void* instance, mln_plugin_frame_query_cx* cx
);

/* -------------------------------------------------------------------------
 * Raw backend GPU command lending (`Draws::lend` + `AfterGpu`)
 * ------------------------------------------------------------------------- */

/** When in a frame the renderer lends raw backend GPU commands to a layer. */
typedef enum MLN_BINDING("native_only=true") mln_plugin_lend_at : uint32_t {
  /** Outside the map's render pass, before passes begin (prerender). */
  MLN_PLUGIN_LEND_AT_BEFORE_PASSES = 1,
  /** Inside the map's translucent render pass, at the layer's place. */
  MLN_PLUGIN_LEND_AT_PASS = 2,
} mln_plugin_lend_at;

/** How the GPU work waited on by mln_plugin_after_gpu_push() ended. */
typedef enum MLN_BINDING("native_only=true") mln_plugin_gpu_end : uint32_t {
  /**
   * The GPU finished the renderer's work; GPU objects made for that session
   * can be destroyed.
   */
  MLN_PLUGIN_GPU_END_COMPLETED = 1,
  /**
   * The renderer's graphics objects were lost; forget GPU objects without
   * destroying them.
   */
  MLN_PLUGIN_GPU_END_CONTEXT_LOST = 2,
} mln_plugin_gpu_end;

/**
 * Runs once the GPU finishes the renderer's work or loses its graphics
 * objects, queued via mln_plugin_after_gpu_push().
 *
 * Threads:
 * Runs on the session's graphics thread. It can't call the library.
 */
MLN_BINDING("native_only=true;synchronous=true")
typedef void (*mln_plugin_gpu_end_callback)(
  void* user_data, mln_plugin_gpu_end end
);

/**
 * Callback registration passed to mln_plugin_after_gpu_push().
 *
 * `callback` must be non-null. On MLN_STATUS_OK, `release_user_data` (if
 * non-null) runs once after `callback` completes. On error, neither callback
 * runs and the caller retains ownership of `user_data`.
 */
typedef struct mln_plugin_gpu_end_handler {
  uint32_t size;
  mln_plugin_gpu_end_callback callback;
  void* user_data;
  mln_user_data_release release_user_data;
} mln_plugin_gpu_end_handler MLN_BINDING(
  "native_only=true;kind=callback_registration;release=release_user_data"
);

/**
 * The frame that a plugin layer draws into with lent GPU commands.
 *
 * The view and the frame projection are the ones that the frame draws the map
 * with, so they are never newer than the frame, unlike the map's camera.
 */
typedef struct mln_plugin_lend_frame {
  /** The camera, extent, and scale factor that the frame shows. */
  mln_map_view view;
  /** Where the frame draws the map, and the depth that it writes there. */
  mln_frame_projection frame_projection;
  /** The width of the frame's attachments, in physical pixels. */
  uint32_t width;
  /** The height of the frame's attachments, in physical pixels. */
  uint32_t height;
} mln_plugin_lend_frame MLN_BINDING("native_only=true");

/**
 * The frame's Metal command buffer, outside the map's render pass.
 *
 * End each encoder that you make on `command_buffer` before the callback
 * returns, and don't commit the buffer.
 */
typedef struct mln_plugin_metal_encoder {
  /** The frame's `MTLCommandBuffer`, with no encoder open. */
  void* command_buffer;
} mln_plugin_metal_encoder MLN_BINDING("native_only=true");

/**
 * The frame's Vulkan command buffer, outside the map's render pass.
 *
 * Record work such as copies, compute dispatches, and render passes of your
 * own, with the barriers that it needs. The map's render pass loads its
 * attachments after a barrier of its own, but it doesn't wait for writes to
 * your images: give those the barriers that your later reads need. Don't end
 * or submit `command_buffer`.
 */
typedef struct mln_plugin_vulkan_encoder {
  /**
   * The device that the session renders on. Make the objects that your
   * commands use on `context.device`. Don't submit to `context.graphics_queue`
   * from a callback.
   */
  mln_vulkan_context_descriptor context;
  /** The frame's `VkCommandBuffer`, recording outside a render pass. */
  void* command_buffer;
} mln_plugin_vulkan_encoder MLN_BINDING("native_only=true");

/**
 * The frame's D3D12 command list, outside the map's render pass.
 *
 * Record work such as copies and render passes of your own, with the barriers
 * that it needs, and leave the resources that you use in the states that you
 * found them in. Don't close or execute `command_list`. After the callback
 * returns, the map sets its own descriptor heaps and root signature again.
 */
typedef struct mln_plugin_d3d12_encoder {
  /** The `ID3D12Device` that the session renders on, to make objects with. */
  void* device;
  /** The frame's `ID3D12GraphicsCommandList`, outside a render pass. */
  void* command_list;
} mln_plugin_d3d12_encoder MLN_BINDING("native_only=true");

/**
 * The session's OpenGL or WebGL2 context, outside the map's framebuffer.
 *
 * On native platforms the session's context is current and `web_context` is 0.
 * On the web, `web_context` is the session's `WebGL2RenderingContext`, valid
 * until the callback returns (don't release it).
 */
typedef struct mln_plugin_open_gl_encoder {
  /**
   * On the web, the session's `WebGL2RenderingContext`; 0 on native platforms.
   */
  mln_web_object web_context;
} mln_plugin_open_gl_encoder MLN_BINDING("native_only=true");

/**
 * The frame's WebGPU command encoder, outside the map's render pass.
 *
 * End each pass that you begin on `encoder` before the callback returns, and
 * don't finish the encoder.
 *
 * Not emitted yet: the library's WebGPU backend does not expose raw JS WebGPU
 * handles yet (maplibre/mln-rs#263).
 */
typedef struct mln_plugin_web_gpu_encoder {
  /** The `GPUDevice` that the session renders on. */
  mln_web_object device;
  /** The frame's `GPUCommandEncoder`, with no pass open. */
  mln_web_object encoder;
} mln_plugin_web_gpu_encoder MLN_BINDING("native_only=true");

/**
 * The GPU commands of a frame outside the map's render pass, by the backend
 * that the session renders with.
 */
typedef union mln_plugin_lend_encoder_data {
  mln_plugin_metal_encoder metal MLN_BINDING(
    "variant=MLN_RENDER_BACKEND_METAL;platforms=ios,macos,tvos,visionos"
  );
  mln_plugin_vulkan_encoder vulkan MLN_BINDING(
    "variant=MLN_RENDER_BACKEND_VULKAN;"
    "platforms=android,freebsd,linux,macos,ohos,windows"
  );
  mln_plugin_open_gl_encoder open_gl
    MLN_BINDING("variant=MLN_RENDER_BACKEND_OPEN_GL");
  mln_plugin_web_gpu_encoder web_gpu
    MLN_BINDING("variant=MLN_RENDER_BACKEND_WEB_GPU;platforms=web");
  mln_plugin_d3d12_encoder d3d12
    MLN_BINDING("variant=MLN_RENDER_BACKEND_D3D12;platforms=windows");
} mln_plugin_lend_encoder_data MLN_BINDING("native_only=true");

/**
 * The map's Metal render pass, at the layer's place in the style.
 *
 * Set your own pipeline state, depth-stencil state, buffers, textures, and
 * samplers on `encoder`, and any other state that your draws need. After the
 * callback returns, the map sets the state that its own draws need again. Don't
 * end `encoder`.
 */
typedef struct mln_plugin_metal_pass {
  /** The pass's `MTLRenderCommandEncoder`. */
  void* encoder;
  /** The `MTLCommandBuffer` that `encoder` encodes into. Don't commit it. */
  void* command_buffer;
  /** The `MTLPixelFormat` of the pass's color attachment. */
  uint64_t color_format;
  /**
   * The `MTLPixelFormat` of the pass's depth attachment, or
   * `MTLPixelFormatInvalid` when it has none.
   */
  uint64_t depth_format;
  /**
   * The `MTLPixelFormat` of the pass's stencil attachment, or
   * `MTLPixelFormatInvalid` when it has none.
   */
  uint64_t stencil_format;
  /** The sample count of the pass's attachments. */
  uint32_t sample_count;
} mln_plugin_metal_pass MLN_BINDING("native_only=true");

/**
 * The map's Vulkan render pass, at the layer's place in the style.
 *
 * Record draws into `command_buffer`, with pipelines that you make for
 * `render_pass`, `subpass`, and `sample_count`. Bind your own pipeline,
 * descriptor sets, vertex and index buffers, and push constants, and set the
 * dynamic state that your pipelines have, such as the viewport and scissor.
 * After the callback returns, the map binds and sets again what its own draws
 * need. Your pipeline layouts can differ from the map's. Record nothing that a
 * render pass can't hold, and don't end the render pass.
 */
typedef struct mln_plugin_vulkan_pass {
  /**
   * The device that the session renders on. Make the objects that your
   * commands use on `context.device`. Don't submit to `context.graphics_queue`
   * from a callback.
   */
  mln_vulkan_context_descriptor context;
  /** The frame's `VkCommandBuffer`, recording inside `render_pass`. */
  void* command_buffer;
  /** The `VkRenderPass` that `command_buffer` records in. */
  mln_vulkan_non_dispatchable_handle render_pass;
  /** The index of the subpass that `command_buffer` records in. */
  uint32_t subpass;
  /** The `VkSampleCountFlagBits` of the render pass's attachments. */
  uint32_t sample_count;
  /** The `VkFormat` of the render pass's color attachment. */
  uint32_t color_format;
  /**
   * The `VkFormat` of the render pass's depth-stencil attachment, or
   * `VK_FORMAT_UNDEFINED` when it has none.
   */
  uint32_t depth_stencil_format;
} mln_plugin_vulkan_pass MLN_BINDING("native_only=true");

/**
 * The map's D3D12 render pass, at the layer's place in the style.
 *
 * Set your own pipeline state, root signature, descriptor heaps, vertex and
 * index buffers, primitive topology, viewport, scissor rectangle, and stencil
 * reference, with pipeline states for `color_format` and
 * `depth_stencil_format`, and draw. After the callback returns, the map sets
 * again what its own draws need. Record nothing that a render pass can't
 * hold, such as barriers, copies, or other render targets, and don't end the
 * pass.
 */
typedef struct mln_plugin_d3d12_pass {
  /** The `ID3D12Device` that the session renders on, to make objects with. */
  void* device;
  /**
   * The frame's `ID3D12GraphicsCommandList`, in the render pass that
   * `BeginRenderPass` began.
   */
  void* command_list;
  /** The `D3D12_CPU_DESCRIPTOR_HANDLE` of the pass's render target view. */
  uint64_t render_target_view;
  /** The `DXGI_FORMAT` of the pass's color attachment. */
  uint32_t color_format;
  /**
   * The `D3D12_CPU_DESCRIPTOR_HANDLE` of the pass's depth-stencil view, or 0
   * when it has none.
   */
  uint64_t depth_stencil_view;
  /**
   * The `DXGI_FORMAT` of the pass's depth-stencil attachment, or
   * `DXGI_FORMAT_UNKNOWN` when it has none.
   */
  uint32_t depth_stencil_format;
} mln_plugin_d3d12_pass MLN_BINDING("native_only=true");

/**
 * The map's OpenGL or WebGL2 framebuffer, at the layer's place in the style.
 *
 * On native platforms the session's context is current, with `framebuffer`
 * bound and the viewport covering it. On the web, `web_context` is the
 * session's `WebGL2RenderingContext` and `web_framebuffer` is the bound
 * `WebGLFramebuffer` (or 0 for the default framebuffer); both stay valid until
 * the callback returns (don't release them). Don't clear or invalidate the
 * framebuffer's attachments.
 */
typedef struct mln_plugin_open_gl_pass {
  /**
   * On native platforms, the framebuffer name that the map draws into, or 0
   * for the default one. Always 0 on the web (use `web_framebuffer`).
   */
  uint32_t framebuffer;
  /**
   * On the web, the session's `WebGL2RenderingContext`; 0 on native platforms.
   */
  mln_web_object web_context;
  /**
   * On the web, the `WebGLFramebuffer` that the map draws into, or 0 for the
   * default framebuffer; 0 on native platforms.
   */
  mln_web_object web_framebuffer;
} mln_plugin_open_gl_pass MLN_BINDING("native_only=true");

/**
 * The map's WebGPU render pass, at the layer's place in the style.
 *
 * Set your own pipeline, bind groups, vertex and index buffers, viewport,
 * scissor rectangle, and stencil reference on `encoder`. After the callback
 * returns, the map sets again what its own draws need. Don't end `encoder`.
 *
 * Not emitted yet: the library's WebGPU backend does not expose raw JS WebGPU
 * handles yet (maplibre/mln-rs#263).
 */
typedef struct mln_plugin_web_gpu_pass {
  /** The `GPUDevice` that the session renders on. */
  mln_web_object device;
  /** The pass's `GPURenderPassEncoder`. */
  mln_web_object encoder;
  /** The `GPUTextureFormat` of the pass's color attachment. */
  mln_buffer_view color_format;
  /**
   * The `GPUTextureFormat` of the pass's depth-stencil attachment, or empty
   * when it has none.
   */
  mln_buffer_view depth_stencil_format;
  /** The sample count of the pass's attachments. */
  uint32_t sample_count;
} mln_plugin_web_gpu_pass MLN_BINDING("native_only=true");

/**
 * The map's render pass at the layer's place in the style, by the backend that
 * the session renders with.
 */
typedef union mln_plugin_lend_pass_data {
  mln_plugin_metal_pass metal MLN_BINDING(
    "variant=MLN_RENDER_BACKEND_METAL;platforms=ios,macos,tvos,visionos"
  );
  mln_plugin_vulkan_pass vulkan MLN_BINDING(
    "variant=MLN_RENDER_BACKEND_VULKAN;"
    "platforms=android,freebsd,linux,macos,ohos,windows"
  );
  mln_plugin_open_gl_pass open_gl
    MLN_BINDING("variant=MLN_RENDER_BACKEND_OPEN_GL");
  mln_plugin_web_gpu_pass web_gpu
    MLN_BINDING("variant=MLN_RENDER_BACKEND_WEB_GPU;platforms=web");
  mln_plugin_d3d12_pass d3d12
    MLN_BINDING("variant=MLN_RENDER_BACKEND_D3D12;platforms=windows");
} mln_plugin_lend_pass_data MLN_BINDING("native_only=true");

/** Parameters for MLN_PLUGIN_LEND_AT_BEFORE_PASSES. */
typedef struct mln_plugin_lend_before_passes {
  mln_render_backend backend;
  mln_plugin_lend_encoder_data encoder MLN_BINDING("tag=backend");
} mln_plugin_lend_before_passes MLN_BINDING("native_only=true");

/** Parameters for MLN_PLUGIN_LEND_AT_PASS. */
typedef struct mln_plugin_lend_pass {
  mln_render_backend backend;
  mln_plugin_lend_pass_data pass MLN_BINDING("tag=backend");
  /**
   * The depth that a 2D layer at the layer's place in the style writes,
   * between `frame.frame_projection.far_depth` and 1.
   */
  double layer_depth;
} mln_plugin_lend_pass MLN_BINDING("native_only=true");

/** Stage-specific payload for mln_plugin_lend_parameters, tagged by `at`. */
typedef union mln_plugin_lend_data {
  mln_plugin_lend_before_passes before_passes
    MLN_BINDING("variant=MLN_PLUGIN_LEND_AT_BEFORE_PASSES");
  mln_plugin_lend_pass pass MLN_BINDING("variant=MLN_PLUGIN_LEND_AT_PASS");
} mln_plugin_lend_data MLN_BINDING("native_only=true");

/** Parameters passed to a plugin layer's `lend` callback. */
typedef struct mln_plugin_lend_parameters {
  uint32_t size;
  mln_plugin_lend_at at;
  mln_plugin_lend_frame frame;
  mln_plugin_lend_data data MLN_BINDING("tag=at");
  /**
   * Borrowed after-GPU queue for scheduling cleanup callbacks once the GPU
   * finishes the renderer's work or loses its graphics objects.
   */
  const mln_plugin_after_gpu* after_gpu;
} mln_plugin_lend_parameters MLN_BINDING("native_only=true");

/**
 * Records raw backend GPU commands when the layer requested them with
 * mln_plugin_draws_lend() during prepare().
 *
 * Each frame that shows the layer runs all MLN_PLUGIN_LEND_AT_BEFORE_PASSES
 * callbacks, from bottom to top, before the map begins its render pass, and
 * then runs each MLN_PLUGIN_LEND_AT_PASS callback at the layer's place in the
 * translucent render pass.
 *
 * Threads:
 * Runs on the session's graphics thread. It can't call the library except for
 * mln_plugin_after_gpu_*() host calls.
 *
 * Lifetimes:
 * `parameters` and the objects it names stay valid until the callback returns.
 */
MLN_BINDING("native_only=true;synchronous=true")
typedef void (*mln_plugin_layer_lend_fn)(
  void* type_user_data, void* instance,
  const mln_plugin_lend_parameters* parameters
);

/**
 * Decodes one fetched resource file into wire-native layout bytes, binary
 * buffers, and host-decoded images.
 *
 * The library fetches each URL once and decodes it once per layer type, format
 * `kind`, and URL. Every tile that names the file shares the decoded resource.
 * An error fails the file for every tile, which then draws without it.
 *
 * Threads:
 * Runs on a library worker thread, concurrently with the layer type's other
 * callbacks. Only mln_plugin_resource_decode_cx_*() and
 * mln_plugin_resource_builder_*() calls are valid inside this callback.
 *
 * Lifetimes:
 * `cx` and `out` stay valid until the callback returns.
 */
MLN_BINDING("native_only=true;synchronous=true")
typedef mln_status (*mln_plugin_layer_decode_resource_fn)(
  void* type_user_data, const mln_plugin_resource_decode_cx* cx,
  mln_plugin_resource_builder* out
);

/** Callback table for a plugin layer type. */
typedef struct mln_plugin_layer_vtable {
  uint32_t size;
  mln_plugin_layer_create_instance_fn create_instance;
  mln_plugin_layer_destroy_instance_fn destroy_instance;
  mln_plugin_layer_evaluate_fn evaluate;
  mln_plugin_layer_tile_fade_ns_fn tile_fade_ns MLN_BINDING("nullable=true");
  mln_plugin_layer_update_fn update MLN_BINDING("nullable=true");
  mln_plugin_layer_create_tile_resources_fn create_tile_resources
    MLN_BINDING("nullable=true");
  mln_plugin_layer_destroy_tile_resources_fn destroy_tile_resources
    MLN_BINDING("nullable=true");
  mln_plugin_layer_prepare_fn prepare;
  mln_plugin_layer_build_tile_geometry_fn build_tile_geometry
    MLN_BINDING("nullable=true");
  mln_plugin_layer_query_radius_fn query_radius MLN_BINDING("nullable=true");
  mln_plugin_layer_hit_fn hit MLN_BINDING("nullable=true");
  mln_plugin_layer_hit_frame_fn hit_frame MLN_BINDING("nullable=true");
  mln_plugin_layer_lend_fn lend MLN_BINDING("nullable=true");
  /** Required when the layer type declares a resource property. */
  mln_plugin_layer_decode_resource_fn decode_resource
    MLN_BINDING("nullable=true");
} mln_plugin_layer_vtable MLN_BINDING("native_only=true");

/**
 * Descriptor for registering a plugin layer type on a registry builder.
 *
 * Lifetimes:
 * Registered layer types live for the lifetime of the process (plugin
 * unloading is not supported). On MLN_STATUS_OK, `user_data` must remain valid
 * for the lifetime of the process. On error, nothing is leaked and `user_data`
 * is not retained.
 */
typedef struct mln_plugin_layer_type_desc {
  uint32_t size;
  mln_buffer_view name;
  mln_plugin_layer_input input;
  mln_plugin_tile_order tile_order;
  mln_plugin_terrain_mode terrain_mode;
  /** Whether the layer draws 3D volume geometry writing 3D depth. */
  bool is_volume;
  const mln_plugin_property_desc* properties
    MLN_BINDING("length=property_count");
  size_t property_count;
  const mln_plugin_layer_vtable* vtable;
  void* user_data MLN_BINDING("kind=context");
  /**
   * Whether the tile cover should read this layer's tile geometry max
   * elevation so tall geometry stays in the frustum at high pitch.
   */
  bool reports_content_elevation;
  /**
   * Whether this layer reads style images during prepare() and declares
   * per-tile image dependencies via mln_plugin_tile_build_cx_depend_on_image().
   */
  bool reads_style_images;
  /**
   * Whether this layer participates in the engine's style-ordered collision
   * placement pass alongside built-in symbol layers.
   */
  bool participates_in_placement;
} mln_plugin_layer_type_desc MLN_BINDING("native_only=true");

/**
 * Registers a plugin layer type on `builder`.
 *
 * Validation and duplicate-name checks run before any process-lifetime state
 * is allocated.
 *
 * Returns:
 * - MLN_STATUS_INVALID_ARGUMENT if `desc` or any property descriptor is
 *   invalid.
 * - MLN_STATUS_INVALID_STATE if `builder` has already been built.
 * - MLN_STATUS_ALREADY_EXISTS if a layer type with the same name is already
 *   registered on `builder`.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_registry_builder_register_layer_type(
  mln_registry_builder builder, const mln_plugin_layer_type_desc* desc,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/* -------------------------------------------------------------------------
 * Evaluated layer property accessors
 * ------------------------------------------------------------------------- */

/** Writes the style layer's ID view (borrowed for the callback). */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_evaluated_layer_id(
  const mln_plugin_evaluated_layer* layer,
  mln_buffer_view* out_id MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Returns whether paint property `paint_slot` evaluated to a constant. */
MLN_BINDING("native_only=true")
MLN_API bool mln_plugin_evaluated_layer_paint_is_constant(
  const mln_plugin_evaluated_layer* layer, uint32_t paint_slot
) MLN_NOEXCEPT;

/** Reads a float paint property's uniform value. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_evaluated_layer_paint_f32(
  const mln_plugin_evaluated_layer* layer, uint32_t paint_slot,
  float* out_value MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Reads a float paint property's constant value, or `fallback` if data-driven.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_evaluated_layer_paint_f32_constant_or(
  const mln_plugin_evaluated_layer* layer, uint32_t paint_slot, float fallback,
  float* out_value MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Reads a bool paint property's uniform value. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_evaluated_layer_paint_bool(
  const mln_plugin_evaluated_layer* layer, uint32_t paint_slot,
  bool* out_value MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Reads a color paint property's uniform straight-RGBA value. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_evaluated_layer_paint_color(
  const mln_plugin_evaluated_layer* layer, uint32_t paint_slot,
  mln_plugin_color* out_value MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/**
 * Reads a color paint property's constant value, or `fallback` if data-driven.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_evaluated_layer_paint_color_constant_or(
  const mln_plugin_evaluated_layer* layer, uint32_t paint_slot,
  mln_plugin_color fallback,
  mln_plugin_color* out_value MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Reads a vec2 paint property's uniform value. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_evaluated_layer_paint_vec2(
  const mln_plugin_evaluated_layer* layer, uint32_t paint_slot,
  mln_plugin_vec2* out_value MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Reads a LatLng paint property's uniform value. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_evaluated_layer_paint_lat_lng(
  const mln_plugin_evaluated_layer* layer, uint32_t paint_slot,
  mln_lat_lng* out_value MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Reads a Rotation paint property's uniform angle in degrees. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_evaluated_layer_paint_rotation(
  const mln_plugin_evaluated_layer* layer, uint32_t paint_slot,
  float* out_degrees MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Reads a string or enum paint property's uniform UTF-8 view (borrowed). */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_evaluated_layer_paint_string(
  const mln_plugin_evaluated_layer* layer, uint32_t paint_slot,
  mln_buffer_view* out_value MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Reads an enum paint property's 0-based variant index. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_evaluated_layer_paint_enum(
  const mln_plugin_evaluated_layer* layer, uint32_t paint_slot,
  uint32_t* out_index MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/* -------------------------------------------------------------------------
 * Evaluate, Update, Tile, and Prepare context accessors
 * ------------------------------------------------------------------------- */

/** Returns the evaluated layer values inside evaluate(). */
MLN_BINDING("native_only=true")
MLN_API const mln_plugin_evaluated_layer* mln_plugin_evaluate_cx_evaluated(
  const mln_plugin_evaluate_cx* cx
) MLN_NOEXCEPT;

/**
 * Returns the current time in signed nanoseconds, on the clock of
 * mln_plugin_evaluate_cx_time_point_ns() and
 * `mln_plugin_frame_info.time_point_ns`.
 */
MLN_BINDING("native_only=true")
MLN_API int64_t mln_plugin_get_time_point_ns(void) MLN_NOEXCEPT;

/**
 * Reads the frame clock timestamp in signed nanoseconds relative to a
 * process-wide origin.
 *
 * Writes `false` to `out_has_time` in still modes (where no clock runs).
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_evaluate_cx_time_point_ns(
  const mln_plugin_evaluate_cx* cx,
  bool* out_has_time MLN_BINDING("direction=out"),
  int64_t* out_time_ns MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Returns the evaluated layer values inside update(). */
MLN_BINDING("native_only=true")
MLN_API const mln_plugin_evaluated_layer* mln_plugin_update_cx_evaluated(
  const mln_plugin_update_cx* cx
) MLN_NOEXCEPT;

/** Reads the attached source's max zoom during update(), if any. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_update_cx_source_max_zoom(
  const mln_plugin_update_cx* cx,
  bool* out_has_max_zoom MLN_BINDING("direction=out"),
  uint8_t* out_max_zoom MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Returns the number of frame tiles passed to update(). */
MLN_BINDING("native_only=true")
MLN_API size_t
mln_plugin_update_cx_tile_count(const mln_plugin_update_cx* cx) MLN_NOEXCEPT;

/** Returns frame tile `index` inside update(), or null if out of range. */
MLN_BINDING("native_only=true")
MLN_API const mln_plugin_tile* mln_plugin_update_cx_tile(
  const mln_plugin_update_cx* cx, size_t index
) MLN_NOEXCEPT;

/** Picks explicit tiles during update() when PICKS_TILES is enabled. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_update_cx_pick_tiles(
  mln_plugin_update_cx* cx,
  const mln_tile_id* tiles MLN_BINDING("length=tile_count"), size_t tile_count
) MLN_NOEXCEPT;

/** Returns the evaluated layer values inside create_tile_resources(). */
MLN_BINDING("native_only=true")
MLN_API const mln_plugin_evaluated_layer* mln_plugin_tile_cx_evaluated(
  const mln_plugin_tile_cx* cx
) MLN_NOEXCEPT;

/** Returns the GPU resource allocator inside create_tile_resources(). */
MLN_BINDING("native_only=true")
MLN_API mln_plugin_resources* mln_plugin_tile_cx_resources(
  mln_plugin_tile_cx* cx
) MLN_NOEXCEPT;

/** Returns the current projection variant inside create_tile_resources(). */
MLN_BINDING("native_only=true")
MLN_API mln_plugin_projection_variant mln_plugin_tile_cx_projection_variant(
  const mln_plugin_tile_cx* cx
) MLN_NOEXCEPT;

/** Returns the current frame inside create_tile_resources(). */
MLN_BINDING("native_only=true")
MLN_API const mln_plugin_frame* mln_plugin_tile_cx_frame(
  const mln_plugin_tile_cx* cx
) MLN_NOEXCEPT;

/** Returns the tile being created inside create_tile_resources(). */
MLN_BINDING("native_only=true")
MLN_API const mln_plugin_tile* mln_plugin_tile_cx_tile(
  const mln_plugin_tile_cx* cx
) MLN_NOEXCEPT;

/**
 * Returns an owned handle to the loaded paint resource at `paint_slot` inside
 * create_tile_resources(), or null if it has not loaded, failed, or the URL
 * is empty. Release with mln_plugin_loaded_resource_release().
 */
MLN_BINDING("native_only=true")
MLN_API mln_plugin_loaded_resource* mln_plugin_tile_cx_get_paint_resource(
  const mln_plugin_tile_cx* cx, uint32_t paint_slot
) MLN_NOEXCEPT;

/** Returns the evaluated layer values inside prepare(). */
MLN_BINDING("native_only=true")
MLN_API const mln_plugin_evaluated_layer* mln_plugin_prepare_cx_evaluated(
  const mln_plugin_prepare_cx* cx
) MLN_NOEXCEPT;

/** Returns the current frame inside prepare(). */
MLN_BINDING("native_only=true")
MLN_API const mln_plugin_frame* mln_plugin_prepare_cx_frame(
  const mln_plugin_prepare_cx* cx
) MLN_NOEXCEPT;

/** Returns the GPU resource allocator inside prepare(). */
MLN_BINDING("native_only=true")
MLN_API mln_plugin_resources* mln_plugin_prepare_cx_resources(
  mln_plugin_prepare_cx* cx
) MLN_NOEXCEPT;

/** Returns the current projection variant inside prepare(). */
MLN_BINDING("native_only=true")
MLN_API mln_plugin_projection_variant mln_plugin_prepare_cx_projection_variant(
  const mln_plugin_prepare_cx* cx
) MLN_NOEXCEPT;

/** Returns the number of frame tiles passed to prepare(). */
MLN_BINDING("native_only=true")
MLN_API size_t
mln_plugin_prepare_cx_tile_count(const mln_plugin_prepare_cx* cx) MLN_NOEXCEPT;

/** Returns frame tile `index` inside prepare(), or null if out of range. */
MLN_BINDING("native_only=true")
MLN_API const mln_plugin_tile* mln_plugin_prepare_cx_tile(
  const mln_plugin_prepare_cx* cx, size_t index
) MLN_NOEXCEPT;

/** Returns the plugin's per-tile resources pointer for `tile_id`, or null. */
MLN_BINDING("native_only=true")
MLN_API void* mln_plugin_prepare_cx_tile_resources(
  const mln_plugin_prepare_cx* cx, mln_tile_id tile_id
) MLN_NOEXCEPT;

/**
 * Returns an owned handle to the loaded paint resource at `paint_slot` inside
 * prepare(), or null if it has not loaded, failed, or the URL is empty.
 * Release with mln_plugin_loaded_resource_release().
 */
MLN_BINDING("native_only=true")
MLN_API mln_plugin_loaded_resource* mln_plugin_prepare_cx_get_paint_resource(
  const mln_plugin_prepare_cx* cx, uint32_t paint_slot
) MLN_NOEXCEPT;

/** Takes and clears pending tile change flags for `tile_id`. */
MLN_BINDING("native_only=true")
MLN_API mln_plugin_tile_change_flags mln_plugin_prepare_cx_take_tile_changes(
  mln_plugin_prepare_cx* cx, mln_tile_id tile_id
) MLN_NOEXCEPT;

/** Returns the number of picked tiles inside prepare(). */
MLN_BINDING("native_only=true")
MLN_API size_t mln_plugin_prepare_cx_picked_tile_count(
  const mln_plugin_prepare_cx* cx
) MLN_NOEXCEPT;

/** Reads picked tile `index` inside prepare(). */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_prepare_cx_picked_tile(
  const mln_plugin_prepare_cx* cx, size_t index,
  mln_tile_id* out_tile_id MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/**
 * Reads a named shared render target texture inside prepare().
 *
 * Returns null if no shared target with `name` is available. When non-null,
 * the caller owns the returned texture handle and must release it on the
 * renderer thread via mln_plugin_texture_release().
 */
MLN_BINDING("native_only=true")
MLN_API mln_plugin_texture* mln_plugin_prepare_cx_read_shared_target(
  mln_plugin_prepare_cx* cx, mln_buffer_view name
) MLN_NOEXCEPT;

/** Metadata of a CPU-side style image stored in the map's image store. */
typedef struct mln_plugin_style_image_info {
  uint32_t size;
  uint32_t width;
  uint32_t height;
  float pixel_ratio;
  bool sdf;
} mln_plugin_style_image_info MLN_BINDING("native_only=true");

/**
 * Returns a monotonic version that increments whenever a style image is added,
 * updated, removed, or cleared.
 */
MLN_BINDING("native_only=true")
MLN_API uint64_t mln_plugin_prepare_cx_style_image_version(
  const mln_plugin_prepare_cx* cx
) MLN_NOEXCEPT;

/**
 * Reads metadata of the style image named `name`.
 *
 * Returns MLN_STATUS_NOT_FOUND if no style image with `name` exists.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_prepare_cx_style_image_info(
  const mln_plugin_prepare_cx* cx, mln_buffer_view name,
  mln_plugin_style_image_info* out_info MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/**
 * Reads borrowed premultiplied RGBA8 pixel bytes of the style image named
 * `name` (valid for the duration of prepare()).
 *
 * Returns MLN_STATUS_NOT_FOUND if no style image with `name` exists.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_prepare_cx_style_image_pixels(
  const mln_plugin_prepare_cx* cx, mln_buffer_view name,
  mln_buffer_view* out_pixels MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Requests another frame on the next vsync (in continuous mode). */
MLN_BINDING("native_only=true")
MLN_API mln_status
mln_plugin_prepare_cx_request_repaint(mln_plugin_prepare_cx* cx) MLN_NOEXCEPT;

/**
 * Requests another frame after `delay_ns` nanoseconds from the current frame's
 * time point (in continuous mode; ignored in still modes).
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_prepare_cx_request_repaint_after_ns(
  mln_plugin_prepare_cx* cx, uint64_t delay_ns
) MLN_NOEXCEPT;

/* -------------------------------------------------------------------------
 * Frame tile & tile geometry accessors
 * ------------------------------------------------------------------------- */

/** Raster tile image metadata, borrowed for the callback. */
typedef struct mln_plugin_raster_tile_info {
  uint32_t size;
  uint64_t image_id;
  uint32_t width;
  uint32_t height;
  /** Premultiplied RGBA8 pixel bytes, borrowed for the callback. */
  mln_buffer_view pixels;
} mln_plugin_raster_tile_info MLN_BINDING("native_only=true");

/** Reads a frame tile's overscaled tile ID. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_tile_id(
  const mln_plugin_tile* tile,
  mln_tile_id* out_tile_id MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Reads a frame tile's draw tile ID (with the active world-copy wrap). */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_tile_draw_id(
  const mln_plugin_tile* tile,
  mln_tile_id* out_tile_id MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Returns the render passes for which `tile` has data. */
MLN_BINDING("native_only=true")
MLN_API mln_plugin_render_pass_flags
mln_plugin_tile_render_passes(const mln_plugin_tile* tile) MLN_NOEXCEPT;

/** Returns whether `tile` has data for `pass`. */
MLN_BINDING("native_only=true")
MLN_API bool mln_plugin_tile_has_data_for_pass(
  const mln_plugin_tile* tile, mln_plugin_render_pass_flag pass
) MLN_NOEXCEPT;

/**
 * Returns the tile's worker-built geometry, or null for non-geometry tiles.
 */
MLN_BINDING("native_only=true")
MLN_API const mln_plugin_tile_geometry* mln_plugin_tile_geometry_data(
  const mln_plugin_tile* tile
) MLN_NOEXCEPT;

/**
 * Obtains a vertex buffer handle for stream `stream_index` of `tile`'s
 * geometry.
 *
 * Returns null if the stream does not exist or has not been uploaded. When
 * non-null, release with mln_plugin_vertex_buffer_release() on the renderer
 * thread.
 */
MLN_BINDING("native_only=true")
MLN_API mln_plugin_vertex_buffer* mln_plugin_tile_geometry_vertices(
  const mln_plugin_tile* tile, size_t stream_index
) MLN_NOEXCEPT;

/**
 * Obtains an index buffer handle for stream `stream_index` of `tile`'s
 * geometry.
 *
 * Returns null if the stream does not exist or has not been uploaded. When
 * non-null, release with mln_plugin_index_buffer_release() on the renderer
 * thread.
 */
MLN_BINDING("native_only=true")
MLN_API mln_plugin_index_buffer* mln_plugin_tile_geometry_indexes(
  const mln_plugin_tile* tile, size_t stream_index
) MLN_NOEXCEPT;

/**
 * Resolves data-driven paint attributes for `evaluated` from `tile`'s
 * geometry binders.
 *
 * Returns null if `tile` has no geometry or no binders for `evaluated`.
 * When non-null, release with mln_plugin_paint_attributes_release() on the
 * renderer thread.
 */
MLN_BINDING("native_only=true")
MLN_API mln_plugin_paint_attributes* mln_plugin_tile_paint_attributes(
  const mln_plugin_tile* tile, mln_plugin_resources* res,
  const mln_plugin_evaluated_layer* evaluated
) MLN_NOEXCEPT;

/**
 * Placement state for one collision item in a tile, indexed in the order items
 * were emitted during tile build.
 */
typedef struct mln_plugin_placement_item_state {
  /** Base fade opacity in `[0, 1]` at the last placement commit. */
  float opacity;
  /** Whether the item won placement on the last pass. */
  bool placed;
} mln_plugin_placement_item_state MLN_BINDING("native_only=true");

/**
 * Returns the monotonic counter incremented each time placement updates
 * `tile`'s collision item states, or 0 if placement has not updated it.
 */
MLN_BINDING("native_only=true")
MLN_API uint64_t
mln_plugin_tile_placement_version(const mln_plugin_tile* tile) MLN_NOEXCEPT;

/**
 * Reads the borrowed per-item placement states of `tile` (empty if `tile` has
 * no geometry or placement has not run on it).
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_tile_placement_states(
  const mln_plugin_tile* tile,
  const mln_plugin_placement_item_state** out_states
    MLN_BINDING("direction=out"),
  size_t* out_count MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/**
 * Reads raster tile image metadata from `tile`.
 *
 * Returns:
 * - MLN_STATUS_NOT_FOUND if `tile` does not hold raster data.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_tile_raster_info(
  const mln_plugin_tile* tile,
  mln_plugin_raster_tile_info* out_info MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Host-decoded RGBA8 image borrowed from a loaded resource. */
typedef struct mln_plugin_decoded_image {
  uint32_t size;
  uint32_t width;
  uint32_t height;
  mln_plugin_image_alpha alpha;
  /** RGBA8 pixel bytes, borrowed while the loaded resource handle stays alive.
   */
  mln_buffer_view pixels;
} mln_plugin_decoded_image MLN_BINDING("native_only=true");

/**
 * Obtains `tile`'s draw resource at `index` among those its layout added
 * (mln_plugin_tile_build_cx_eval_draw_resource()), once its file has loaded
 * and decoded.
 *
 * When the file arrives, the library calls create_tile_resources for the tile
 * again.
 *
 * Returns null while the file loads, after it failed, or for an index the
 * layout didn't add. When non-null, release with
 * mln_plugin_loaded_resource_release().
 */
MLN_BINDING("native_only=true")
MLN_API mln_plugin_loaded_resource* mln_plugin_tile_get_resource(
  const mln_plugin_tile* tile, size_t index
) MLN_NOEXCEPT;

/**
 * Returns the load id of `resource`. Every tile that draws with the file sees
 * the same id, so it keys what a layer makes of the file once; a file loaded
 * again after a failure gets a new one.
 */
MLN_BINDING("native_only=true")
MLN_API uint64_t mln_plugin_loaded_resource_id(
  const mln_plugin_loaded_resource* resource
) MLN_NOEXCEPT;

/**
 * Returns the number of binary draw buffers in `resource`.
 */
MLN_BINDING("native_only=true")
MLN_API size_t mln_plugin_loaded_resource_buffer_count(
  const mln_plugin_loaded_resource* resource
) MLN_NOEXCEPT;

/**
 * Reads binary draw buffer `index` of `resource` into `out_bytes`.
 *
 * Returns:
 * - MLN_STATUS_NOT_FOUND if `index` is out of range.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_loaded_resource_buffer(
  const mln_plugin_loaded_resource* resource, size_t index,
  mln_buffer_view* out_bytes MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/**
 * Returns the number of host-decoded images in `resource`.
 */
MLN_BINDING("native_only=true")
MLN_API size_t mln_plugin_loaded_resource_image_count(
  const mln_plugin_loaded_resource* resource
) MLN_NOEXCEPT;

/**
 * Reads host-decoded image `index` of `resource` into `out_image`.
 *
 * Returns:
 * - MLN_STATUS_NOT_FOUND if `index` is out of range.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_loaded_resource_image(
  const mln_plugin_loaded_resource* resource, size_t index,
  mln_plugin_decoded_image* out_image MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/**
 * Downgrades `resource` to a non-owning weak handle that reports when no tile
 * or layer still holds the resource. Release with
 * mln_plugin_weak_resource_release().
 */
MLN_BINDING("native_only=true")
MLN_API mln_plugin_weak_resource* mln_plugin_loaded_resource_downgrade(
  const mln_plugin_loaded_resource* resource
) MLN_NOEXCEPT;

/** Releases an owned loaded resource handle. Safe with null. */
MLN_BINDING("native_only=true")
MLN_API void mln_plugin_loaded_resource_release(
  mln_plugin_loaded_resource* resource
) MLN_NOEXCEPT;

/** Returns whether any tile or layer still holds `resource`. */
MLN_BINDING("native_only=true")
MLN_API bool mln_plugin_weak_resource_is_alive(
  const mln_plugin_weak_resource* resource
) MLN_NOEXCEPT;

/** Releases an owned weak resource handle. Safe with null. */
MLN_BINDING("native_only=true")
MLN_API void mln_plugin_weak_resource_release(
  mln_plugin_weak_resource* resource
) MLN_NOEXCEPT;

/* -------------------------------------------------------------------------
 * Worker resource decode context & builder
 * ------------------------------------------------------------------------- */

/** Returns the plugin-defined format `kind` tag of the resource being decoded.
 */
MLN_BINDING("native_only=true")
MLN_API uint32_t mln_plugin_resource_decode_cx_kind(
  const mln_plugin_resource_decode_cx* cx
) MLN_NOEXCEPT;

/** Returns the resolved URL of the resource being decoded. */
MLN_BINDING("native_only=true")
MLN_API mln_buffer_view mln_plugin_resource_decode_cx_url(
  const mln_plugin_resource_decode_cx* cx
) MLN_NOEXCEPT;

/** Returns the fetched bytes of the resource being decoded. */
MLN_BINDING("native_only=true")
MLN_API mln_buffer_view mln_plugin_resource_decode_cx_bytes(
  const mln_plugin_resource_decode_cx* cx
) MLN_NOEXCEPT;

/** Sets the small layout-only bytes for tile workers. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_resource_builder_set_layout(
  mln_plugin_resource_builder* builder, mln_buffer_view bytes
) MLN_NOEXCEPT;

/** Appends a binary draw buffer and writes its 0-based index to `out_index`. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_resource_builder_add_buffer(
  mln_plugin_resource_builder* builder, mln_buffer_view bytes,
  size_t* out_index MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/**
 * Queues an encoded PNG, JPEG, or WebP image for host decoding and writes its
 * 0-based index to `out_index`.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_resource_builder_add_encoded_image(
  mln_plugin_resource_builder* builder, mln_buffer_view bytes,
  mln_plugin_image_alpha alpha, size_t* out_index MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Converts logical `pixels` to tile units for `tile_id` at `zoom`. */
MLN_BINDING("native_only=true")
MLN_API float mln_plugin_tile_pixels_to_tile_units(
  mln_tile_id tile_id, float pixels, float zoom
) MLN_NOEXCEPT;

/** Returns the number of vertex streams in `geometry`. */
MLN_BINDING("native_only=true")
MLN_API size_t mln_plugin_tile_geometry_vertex_stream_count(
  const mln_plugin_tile_geometry* geometry
) MLN_NOEXCEPT;

/** Returns the vertex count of vertex stream `stream_index` in `geometry`. */
MLN_BINDING("native_only=true")
MLN_API size_t mln_plugin_tile_geometry_vertex_count(
  const mln_plugin_tile_geometry* geometry, size_t stream_index
) MLN_NOEXCEPT;

/** Returns the byte stride of vertex stream `stream_index` in `geometry`. */
MLN_BINDING("native_only=true")
MLN_API uint32_t mln_plugin_tile_geometry_vertex_stride(
  const mln_plugin_tile_geometry* geometry, size_t stream_index
) MLN_NOEXCEPT;

/** Returns the number of index streams in `geometry`. */
MLN_BINDING("native_only=true")
MLN_API size_t mln_plugin_tile_geometry_index_stream_count(
  const mln_plugin_tile_geometry* geometry
) MLN_NOEXCEPT;

/** Returns the index count of index stream `stream_index` in `geometry`. */
MLN_BINDING("native_only=true")
MLN_API size_t mln_plugin_tile_geometry_index_count(
  const mln_plugin_tile_geometry* geometry, size_t stream_index
) MLN_NOEXCEPT;

/** Reads borrowed draw ranges stored in `geometry`. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_tile_geometry_draw_ranges(
  const mln_plugin_tile_geometry* geometry,
  const mln_plugin_draw_range** out_ranges MLN_BINDING("direction=out"),
  size_t* out_count MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Reads the borrowed opaque metadata bytes stored in `geometry`. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_tile_geometry_metadata(
  const mln_plugin_tile_geometry* geometry,
  mln_buffer_view* out_bytes MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Returns the max elevation stored on `geometry`. */
MLN_BINDING("native_only=true")
MLN_API float mln_plugin_tile_geometry_max_elevation(
  const mln_plugin_tile_geometry* geometry
) MLN_NOEXCEPT;

/**
 * Returns the zoom interpolation factor for `paint_slot` of `layer_id` in
 * `geometry` at `zoom` (0.0 if constant or not present).
 */
MLN_BINDING("native_only=true")
MLN_API float mln_plugin_tile_geometry_binder_interpolation_factor(
  const mln_plugin_tile_geometry* geometry, mln_buffer_view layer_id,
  uint32_t paint_slot, float zoom
) MLN_NOEXCEPT;

/**
 * Reads the maximum observed float value for `paint_slot` of `layer_id` in
 * `geometry`.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_tile_geometry_binder_statistics_max_f32(
  const mln_plugin_tile_geometry* geometry, mln_buffer_view layer_id,
  uint32_t paint_slot, bool* out_has_value MLN_BINDING("direction=out"),
  float* out_max MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/* -------------------------------------------------------------------------
 * Tile-worker geometry builder & tile_build_cx accessors
 * ------------------------------------------------------------------------- */

/** Reads the overscaled tile ID being laid out in `cx`. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_tile_build_cx_tile_id(
  const mln_plugin_tile_build_cx* cx,
  mln_tile_id* out_tile_id MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Returns the tile's zoom level during layout. */
MLN_BINDING("native_only=true")
MLN_API double mln_plugin_tile_build_cx_zoom(
  const mln_plugin_tile_build_cx* cx
) MLN_NOEXCEPT;

/** Returns the map mode during layout. */
MLN_BINDING("native_only=true")
MLN_API mln_map_mode
mln_plugin_tile_build_cx_mode(const mln_plugin_tile_build_cx* cx) MLN_NOEXCEPT;

/** Returns the device pixel ratio during layout. */
MLN_BINDING("native_only=true")
MLN_API float mln_plugin_tile_build_cx_pixel_ratio(
  const mln_plugin_tile_build_cx* cx
) MLN_NOEXCEPT;

/** Returns whether this is the tile's first layout pass. */
MLN_BINDING("native_only=true")
MLN_API bool mln_plugin_tile_build_cx_first_load(
  const mln_plugin_tile_build_cx* cx
) MLN_NOEXCEPT;

/** Returns the number of evaluated layers sharing this tile geometry layout. */
MLN_BINDING("native_only=true")
MLN_API size_t mln_plugin_tile_build_cx_layer_count(
  const mln_plugin_tile_build_cx* cx
) MLN_NOEXCEPT;

/** Returns evaluated layer `index` sharing this layout, or null. */
MLN_BINDING("native_only=true")
MLN_API const mln_plugin_evaluated_layer* mln_plugin_tile_build_cx_layer(
  const mln_plugin_tile_build_cx* cx, size_t index
) MLN_NOEXCEPT;

/**
 * Evaluates float layout property `layout_slot` of layer `layer_index` against
 * the tile's zoom, global state, and (when `for_current_feature` is true) the
 * currently loaded feature.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_tile_build_cx_eval_layout_f32(
  const mln_plugin_tile_build_cx* cx, size_t layer_index, uint32_t layout_slot,
  bool for_current_feature, float* out_value MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Evaluates bool layout property `layout_slot` of layer `layer_index`. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_tile_build_cx_eval_layout_bool(
  const mln_plugin_tile_build_cx* cx, size_t layer_index, uint32_t layout_slot,
  bool for_current_feature, bool* out_value MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Evaluates color layout property `layout_slot` of layer `layer_index`. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_tile_build_cx_eval_layout_color(
  const mln_plugin_tile_build_cx* cx, size_t layer_index, uint32_t layout_slot,
  bool for_current_feature,
  mln_plugin_color* out_value MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Evaluates vec2 layout property `layout_slot` of layer `layer_index`. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_tile_build_cx_eval_layout_vec2(
  const mln_plugin_tile_build_cx* cx, size_t layer_index, uint32_t layout_slot,
  bool for_current_feature,
  mln_plugin_vec2* out_value MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Evaluates lat/lng layout property `layout_slot` of layer `layer_index`. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_tile_build_cx_eval_layout_lat_lng(
  const mln_plugin_tile_build_cx* cx, size_t layer_index, uint32_t layout_slot,
  bool for_current_feature, mln_lat_lng* out_value MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/**
 * Evaluates rotation layout property `layout_slot` of layer `layer_index` in
 * degrees.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_tile_build_cx_eval_layout_rotation(
  const mln_plugin_tile_build_cx* cx, size_t layer_index, uint32_t layout_slot,
  bool for_current_feature, float* out_degrees MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/**
 * Evaluates string layout property `layout_slot` of layer `layer_index`.
 *
 * Lifetimes:
 * The returned view stays valid until the next string/enum layout evaluation
 * call on `cx` or until build_tile_geometry returns.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_tile_build_cx_eval_layout_string(
  mln_plugin_tile_build_cx* cx, size_t layer_index, uint32_t layout_slot,
  bool for_current_feature,
  mln_buffer_view* out_value MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/**
 * Evaluates enum layout property `layout_slot` of layer `layer_index`,
 * returning its 0-based variant index (falling back to the property's default
 * index if an expression evaluates to an unknown variant name).
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_tile_build_cx_eval_layout_enum(
  const mln_plugin_tile_build_cx* cx, size_t layer_index, uint32_t layout_slot,
  bool for_current_feature, uint32_t* out_index MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/**
 * Evaluates draw resource property `layout_slot` of layer `layer_index`
 * (MLN_PLUGIN_RESOURCE_USE_DRAW) and adds the file it names to the tile, for
 * mln_plugin_tile_get_resource() once the file has loaded.
 *
 * Writes the file's index among the tile's draw resources, the same for every
 * feature that names the same URL, to `out_index`, and sets `out_has_resource`
 * to false for an empty URL, which names no file.
 *
 * Returns:
 * - MLN_STATUS_INVALID_ARGUMENT if `layout_slot` isn't a draw resource
 *   property.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_tile_build_cx_eval_draw_resource(
  mln_plugin_tile_build_cx* cx, size_t layer_index, uint32_t layout_slot,
  bool for_current_feature, bool* out_has_resource MLN_BINDING("direction=out"),
  uint32_t* out_index MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Compact layout data of a resolved layout resource, borrowed for the
 * callback. */
typedef struct mln_plugin_layout_resource {
  uint32_t size;
  /** Load id of the decoded resource. */
  uint64_t id;
  /** Layout bytes written by mln_plugin_resource_builder_set_layout(). */
  mln_buffer_view bytes;
} mln_plugin_layout_resource MLN_BINDING("native_only=true");

/**
 * Evaluates layout resource property `layout_slot` of layer `layer_index`
 * (MLN_PLUGIN_RESOURCE_USE_LAYOUT) and reads its resolved layout bytes into
 * `out_resource`.
 *
 * Returns:
 * - MLN_STATUS_NOT_FOUND for an empty URL or a file that failed to load or
 *   decode.
 * - MLN_STATUS_INVALID_ARGUMENT if `layout_slot` isn't a layout resource
 *   property.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_tile_build_cx_eval_layout_resource(
  mln_plugin_tile_build_cx* cx, size_t layer_index, uint32_t layout_slot,
  bool for_current_feature,
  mln_plugin_layout_resource* out_resource MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Returns the number of filter-selected features in the source layer. */
MLN_BINDING("native_only=true")
MLN_API size_t mln_plugin_tile_build_cx_feature_count(
  const mln_plugin_tile_build_cx* cx
) MLN_NOEXCEPT;

/**
 * Decodes selected feature `selected_index` (0..feature_count-1) into `cx`
 * as the active feature for ring reading, layout evaluation, binder
 * population, and indexing.
 *
 * Lifetimes:
 * Geometry ring pointers returned for this feature stay valid until the next
 * mln_plugin_tile_build_cx_load_feature() call or until build_tile_geometry
 * returns.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_tile_build_cx_load_feature(
  mln_plugin_tile_build_cx* cx, size_t selected_index,
  size_t* out_feature_index MLN_BINDING("direction=out"),
  mln_plugin_feature_type* out_type MLN_BINDING("direction=out"),
  size_t* out_ring_count MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Reads borrowed points of ring `ring_index` of the currently loaded feature.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_tile_build_cx_feature_ring(
  const mln_plugin_tile_build_cx* cx, size_t ring_index,
  const mln_plugin_point_i16** out_points MLN_BINDING("direction=out"),
  size_t* out_point_count MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/**
 * Populates all layers' dynamic paint binders for the currently loaded feature
 * up to `vertex_count`.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_tile_build_cx_populate_binders(
  mln_plugin_tile_build_cx* cx, size_t vertex_count
) MLN_NOEXCEPT;

/** Inserts the currently loaded feature's geometry into the feature index. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_tile_build_cx_index_current_feature(
  mln_plugin_tile_build_cx* cx
) MLN_NOEXCEPT;

/** Kind of a vector tile or GeoJSON feature identifier. */
typedef enum mln_plugin_feature_id_kind : uint32_t {
  MLN_PLUGIN_FEATURE_ID_NONE = 0u,
  MLN_PLUGIN_FEATURE_ID_U64 = 1u,
  MLN_PLUGIN_FEATURE_ID_I64 = 2u,
  MLN_PLUGIN_FEATURE_ID_STRING = 3u,
} mln_plugin_feature_id_kind MLN_BINDING("native_only=true");

/**
 * Identifier of the currently loaded feature in a tile build context.
 *
 * Lifetimes:
 * When `kind == MLN_PLUGIN_FEATURE_ID_STRING`, `string_value` is borrowed
 * until the next mln_plugin_tile_build_cx_load_feature() call or until
 * build_tile_geometry returns.
 */
typedef struct mln_plugin_feature_id {
  uint32_t size;
  mln_plugin_feature_id_kind kind;
  uint64_t u64_value;
  int64_t i64_value;
  mln_buffer_view string_value;
} mln_plugin_feature_id MLN_BINDING("native_only=true");

/**
 * Reads the identifier of the currently loaded feature (after applying any
 * source `promoteId`).
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_tile_build_cx_feature_id(
  const mln_plugin_tile_build_cx* cx,
  mln_plugin_feature_id* out_id MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/**
 * Records a style-image dependency for this tile, triggering
 * `styleimagemissing` when absent and relayout when added or updated.
 *
 * Effective when `mln_plugin_layer_type_desc.reads_style_images` is true.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_tile_build_cx_depend_on_image(
  mln_plugin_tile_build_cx* cx, mln_buffer_view name
) MLN_NOEXCEPT;

/** Appends a raw vertex stream to `builder` and writes its stream index. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_tile_geometry_builder_add_vertices(
  mln_plugin_tile_geometry_builder* builder, mln_buffer_view bytes,
  size_t vertex_count, uint32_t stride,
  size_t* out_stream_index MLN_BINDING("direction=out;nullable=true")
) MLN_NOEXCEPT;

/** Appends a 16-bit index stream to `builder` and writes its stream index. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_tile_geometry_builder_add_indexes(
  mln_plugin_tile_geometry_builder* builder,
  const uint16_t* indexes MLN_BINDING("length=index_count"), size_t index_count,
  size_t* out_stream_index MLN_BINDING("direction=out;nullable=true")
) MLN_NOEXCEPT;

/** Appends a draw range to `builder`. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_tile_geometry_builder_add_draw_range(
  mln_plugin_tile_geometry_builder* builder, mln_plugin_draw_range range
) MLN_NOEXCEPT;

/** Copies opaque plugin metadata bytes onto `builder`. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_tile_geometry_builder_set_metadata(
  mln_plugin_tile_geometry_builder* builder, mln_buffer_view bytes
) MLN_NOEXCEPT;

/** Sets the tile geometry's maximum elevation in meters. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_tile_geometry_builder_set_max_elevation(
  mln_plugin_tile_geometry_builder* builder, float max_elevation
) MLN_NOEXCEPT;

/**
 * One screen-space collision box declared during tile build for a layer with
 * `mln_plugin_layer_type_desc.participates_in_placement` set.
 */
typedef struct mln_plugin_collision_item {
  uint32_t size;
  /** Anchor position in tile coordinates `[0, MLN_PLUGIN_TILE_EXTENT]`. */
  float anchor_x;
  float anchor_y;
  /** Anchor elevation in meters above the tile's terrain ground. */
  float elevation;
  /** Collision box corners in logical pixels relative to the projected anchor.
   */
  float box_x1;
  float box_y1;
  float box_x2;
  float box_y2;
  /** Lower values place first within the same layer; NaN sorts last. */
  float sort_key;
  /** Non-zero key deduplicating the same item across adjacent tiles. */
  uint64_t cross_tile_key;
  /** Index into the tile's features for `query_rendered_features`. */
  uint32_t feature_index;
} mln_plugin_collision_item MLN_BINDING("native_only=true");

/**
 * Appends a screen-space collision item to `builder` and optionally writes its
 * zero-based item index.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_tile_geometry_builder_add_collision_item(
  mln_plugin_tile_geometry_builder* builder,
  const mln_plugin_collision_item* item,
  size_t* out_item_index MLN_BINDING("direction=out;nullable=true")
) MLN_NOEXCEPT;

/* -------------------------------------------------------------------------
 * Frame, View, Projection, and Terrain Ground helpers
 * ------------------------------------------------------------------------- */

/**
 * Snapshot of frame-level parameters.
 *
 * Units:
 * `width` and `height` are in device pixels.
 */
typedef struct mln_plugin_frame_info {
  uint32_t size;
  /** Render target width in device pixels. */
  uint32_t width;
  /** Render target height in device pixels. */
  uint32_t height;
  float pixel_ratio;
  double pixel_scale;
  float pixels_to_gl_units[2];
  bool camera_moving;
  bool terrain;
  bool composites_with_frame_depth;
  bool drape_lit;
  bool has_ground;
  bool has_time_point;
  /** Frame clock timestamp in signed nanoseconds relative to process origin. */
  int64_t time_point_ns;
  /**
   * Fade step `[0, 1]` applied since the previous placement commit to
   * transition newly placed items toward 1 and hidden items toward 0.
   */
  float placement_fade;
} mln_plugin_frame_info MLN_BINDING("native_only=true");

/**
 * Snapshot of camera view parameters.
 *
 * Units:
 * `width` and `height` are in logical pixels. `angle_rad` and `pitch_rad` are
 * in radians.
 */
typedef struct mln_plugin_view_info {
  uint32_t size;
  /** Viewport width in logical pixels. */
  uint32_t width;
  /** Viewport height in logical pixels. */
  uint32_t height;
  double zoom;
  uint8_t integer_zoom;
  /** Camera rotation angle in radians (`View::angle()`). */
  double angle_rad;
  /** Camera pitch in radians (`View::pitch()`). */
  double pitch_rad;
  double camera_to_center_distance;
  bool is_globe;
  bool world_wraps;
  /** Unwrapped geographic center of the view. */
  mln_lat_lng center;
  /** Camera roll angle in radians. */
  double roll_rad;
  /** Vertical field of view in radians. */
  double fov_rad;
} mln_plugin_view_info MLN_BINDING("native_only=true");

/** Tile transform parameters for mln_plugin_frame_tile_projection(). */
typedef struct mln_plugin_tile_transform {
  uint32_t size;
  float translate[2];
  mln_plugin_alignment translate_anchor;
  bool near_clipped;
  bool pixel_aligned;
  /**
   * Remap clip-space depth to [0, 1] parity on OpenGL backends for 3D volume
   * layers (no-op on Metal, Vulkan, D3D12, WebGPU, and globe projection).
   */
  bool volume_depth;
  /** Optional clip-space depth setback (`z + depth_setback * w`). */
  float depth_setback;
} mln_plugin_tile_transform MLN_BINDING("native_only=true");

/** Frame of reference for the style's directional light. */
typedef enum MLN_BINDING(
  "native_only=true"
) mln_plugin_light_anchor : uint32_t {
  MLN_PLUGIN_LIGHT_ANCHOR_MAP = 0,
  MLN_PLUGIN_LIGHT_ANCHOR_VIEWPORT = 1,
} mln_plugin_light_anchor;

/** Snapshot of the style's evaluated directional light for the frame. */
typedef struct mln_plugin_light_info {
  uint32_t size;
  mln_plugin_light_anchor anchor;
  /** Cartesian `[x, y, z]` light direction/position vector. */
  float position[3];
  /** Straight RGBA light color. */
  mln_plugin_color color;
  float intensity;
} mln_plugin_light_info MLN_BINDING("native_only=true");

/** Result of projecting a tile point through the active projection. */
typedef struct mln_plugin_projected_point {
  double clip_x;
  double clip_y;
  double signed_distance_from_camera;
  bool occluded;
} mln_plugin_projected_point MLN_BINDING("native_only=true");

/** Reads frame parameters (target size in device pixels). */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_frame_info_get(
  const mln_plugin_frame* frame,
  mln_plugin_frame_info* out_info MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Returns the camera view of `frame`. */
MLN_BINDING("native_only=true")
MLN_API const mln_plugin_view* mln_plugin_frame_view(
  const mln_plugin_frame* frame
) MLN_NOEXCEPT;

/** Reads the style's evaluated directional light for `frame`. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_frame_light(
  const mln_plugin_frame* frame,
  mln_plugin_light_info* out_light MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/**
 * Computes the tile projection UBO for `tile_id` in `frame`.
 *
 * Pass null for `transform` to use the identity tile transform.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_frame_tile_projection(
  const mln_plugin_frame* frame, mln_tile_id tile_id,
  const mln_plugin_tile_transform* transform MLN_BINDING("nullable=true"),
  mln_plugin_projection_ubo* out_ubo MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/**
 * Computes a column-major world-to-clip matrix in f64 relative to
 * `origin_world` (`[world_x, world_y, altitude_m]`) before casting to f32.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_frame_camera_relative_projection(
  const mln_plugin_frame* frame, const double origin_world[3],
  bool volume_depth, float out_matrix[16]
) MLN_NOEXCEPT;

/**
 * Samples the terrain ground height (in meters) under `(x, y)` in tile units
 * of `tile_id`. Returns 0.0 when `frame` has no ground.
 */
MLN_BINDING("native_only=true")
MLN_API float mln_plugin_frame_ground_height(
  const mln_plugin_frame* frame, mln_tile_id tile_id, float x, float y
) MLN_NOEXCEPT;

/**
 * Returns a handle to the frame's ground depth texture, or null if none.
 *
 * When non-null, release with mln_plugin_texture_release() on the renderer
 * thread.
 */
MLN_BINDING("native_only=true")
MLN_API mln_plugin_texture* mln_plugin_frame_ground_depth_texture(
  const mln_plugin_frame* frame
) MLN_NOEXCEPT;

/** The geometry of an mln_plugin_collision_shape. */
typedef enum MLN_BINDING(
  "native_only=true"
) mln_plugin_collision_shape_kind : uint32_t {
  /** An axis-aligned box from `min` to `max`. */
  MLN_PLUGIN_COLLISION_SHAPE_BOX = 0,
  /** A circle, which fills the square from `min` to `max`. */
  MLN_PLUGIN_COLLISION_SHAPE_CIRCLE = 1,
} mln_plugin_collision_shape_kind;

/** A shape that a frame's placement tested for a label or an icon. */
typedef struct mln_plugin_collision_shape {
  uint32_t size;
  mln_plugin_collision_shape_kind kind;
  /** The shape's top-left corner, in logical pixels from the view's. */
  float min[2];
  /** The shape's bottom-right corner, in logical pixels from the view's. */
  float max[2];
  /**
   * Whether the label or icon placed. One that collided, or that hides for
   * another reason, such as a part it waits for, didn't.
   */
  bool placed;
} mln_plugin_collision_shape MLN_BINDING("native_only=true");

/**
 * Returns how many shapes the frame's placement tested for its labels and
 * icons.
 *
 * It is 0 unless the evaluation of a layer the frame draws set
 * `reads_collision_shapes`.
 */
MLN_BINDING("native_only=true")
MLN_API size_t mln_plugin_frame_get_collision_shape_count(
  const mln_plugin_frame* frame
) MLN_NOEXCEPT;

/**
 * Reads the shape at `index` of those the frame's placement tested, in the
 * order it tested them.
 *
 * Returns:
 * - MLN_STATUS_INVALID_ARGUMENT when `index` is not below
 *   mln_plugin_frame_get_collision_shape_count().
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_frame_get_collision_shape(
  const mln_plugin_frame* frame, size_t index,
  mln_plugin_collision_shape* out_shape MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Reads camera view parameters (viewport size in logical pixels). */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_view_info_get(
  const mln_plugin_view* view,
  mln_plugin_view_info* out_info MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/**
 * Reads the camera eye position in `[world_x, world_y, altitude_m]`
 * coordinates.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_view_eye_world(
  const mln_plugin_view* view, double out_xyz[3]
) MLN_NOEXCEPT;

/** Maps `lat_lng` into the view's world square `[0, 1]^2` coordinates. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_view_world_from_lat_lng(
  const mln_plugin_view* view, mln_lat_lng lat_lng,
  double* out_x MLN_BINDING("direction=out"),
  double* out_y MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Wraps `lat_lng` to the copy nearest the view's center. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_view_lat_lng_near_center(
  const mln_plugin_view* view, mln_lat_lng lat_lng,
  mln_lat_lng* out_lat_lng MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Returns ground meters per world unit at `lat_lng` in `view`. */
MLN_BINDING("native_only=true")
MLN_API double mln_plugin_view_ground_meters_per_world_unit_at(
  const mln_plugin_view* view, mln_lat_lng lat_lng
) MLN_NOEXCEPT;

/**
 * Writes the wrap indices of the zoom-0 world copies covering `view`.
 *
 * Always writes the full count to `out_count`. If `out_wraps` is non-null and
 * `capacity >= *out_count`, writes every wrap index into `out_wraps`.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_view_world_copies(
  const mln_plugin_view* view, int16_t* out_wraps MLN_BINDING("nullable=true"),
  size_t capacity, size_t* out_count MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/**
 * Projects `(x, y)` in tile units of `tile_id` at `elevation_m` meters as
 * drawn through the active projection (Mercator, globe, or transition).
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_view_project_tile_point(
  const mln_plugin_view* view, mln_tile_id tile_id, double x, double y,
  double elevation_m,
  mln_plugin_projected_point* out_point MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/**
 * Returns the map-aligned scale factor at `(x, y)` in tile units of `tile_id`.
 */
MLN_BINDING("native_only=true")
MLN_API double mln_plugin_view_map_aligned_scale_at(
  const mln_plugin_view* view, mln_tile_id tile_id, double x, double y
) MLN_NOEXCEPT;

/** Returns the globe extrusion scale for `tile_id` in `view`. */
MLN_BINDING("native_only=true")
MLN_API float mln_plugin_view_globe_extrude_scale(
  const mln_plugin_view* view, mln_tile_id tile_id
) MLN_NOEXCEPT;

/** Computes the tile-unit translation vector for a `*-translate` property. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_view_tile_unit_translation(
  const mln_plugin_view* view, mln_tile_id tile_id, float translate_x,
  float translate_y, mln_plugin_alignment anchor,
  float* out_x MLN_BINDING("direction=out"),
  float* out_y MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/* -------------------------------------------------------------------------
 * GPU Resources, Meshes, Ground Heights, and Draws
 * ------------------------------------------------------------------------- */

/** Color blend preset or custom configuration. */
typedef enum MLN_BINDING(
  "native_only=true"
) mln_plugin_color_mode_kind : uint32_t {
  MLN_PLUGIN_COLOR_MODE_ALPHA_BLENDED = 0,
  MLN_PLUGIN_COLOR_MODE_UNBLENDED = 1,
  MLN_PLUGIN_COLOR_MODE_ADDITIVE = 2,
  MLN_PLUGIN_COLOR_MODE_DISABLED = 3,
  MLN_PLUGIN_COLOR_MODE_CUSTOM = 4,
} mln_plugin_color_mode_kind;

/** Blend equation for custom color modes. */
typedef enum MLN_BINDING(
  "native_only=true"
) mln_plugin_blend_equation : uint32_t {
  MLN_PLUGIN_BLEND_EQUATION_REPLACE = 0,
  MLN_PLUGIN_BLEND_EQUATION_ADD = 1,
  MLN_PLUGIN_BLEND_EQUATION_SUBTRACT = 2,
  MLN_PLUGIN_BLEND_EQUATION_REVERSE_SUBTRACT = 3,
} mln_plugin_blend_equation;

/** Blend factor for custom color modes. */
typedef enum MLN_BINDING(
  "native_only=true"
) mln_plugin_blend_factor : uint32_t {
  MLN_PLUGIN_BLEND_FACTOR_ZERO = 0,
  MLN_PLUGIN_BLEND_FACTOR_ONE = 1,
  MLN_PLUGIN_BLEND_FACTOR_SRC_COLOR = 2,
  MLN_PLUGIN_BLEND_FACTOR_ONE_MINUS_SRC_COLOR = 3,
  MLN_PLUGIN_BLEND_FACTOR_SRC_ALPHA = 4,
  MLN_PLUGIN_BLEND_FACTOR_ONE_MINUS_SRC_ALPHA = 5,
  MLN_PLUGIN_BLEND_FACTOR_DST_ALPHA = 6,
  MLN_PLUGIN_BLEND_FACTOR_ONE_MINUS_DST_ALPHA = 7,
  MLN_PLUGIN_BLEND_FACTOR_DST_COLOR = 8,
  MLN_PLUGIN_BLEND_FACTOR_ONE_MINUS_DST_COLOR = 9,
  MLN_PLUGIN_BLEND_FACTOR_SRC_ALPHA_SATURATE = 10,
  MLN_PLUGIN_BLEND_FACTOR_CONSTANT_COLOR = 11,
  MLN_PLUGIN_BLEND_FACTOR_ONE_MINUS_CONSTANT_COLOR = 12,
  MLN_PLUGIN_BLEND_FACTOR_CONSTANT_ALPHA = 13,
  MLN_PLUGIN_BLEND_FACTOR_ONE_MINUS_CONSTANT_ALPHA = 14,
} mln_plugin_blend_factor;

/** Color blend and channel mask state for a mesh. */
typedef struct mln_plugin_color_mode {
  mln_plugin_color_mode_kind kind;
  mln_plugin_blend_equation equation;
  mln_plugin_blend_factor src_factor;
  mln_plugin_blend_factor dst_factor;
  mln_plugin_color blend_color;
  bool mask_r;
  bool mask_g;
  bool mask_b;
  bool mask_a;
} mln_plugin_color_mode MLN_BINDING("native_only=true");

/** Face culling side. */
typedef enum MLN_BINDING(
  "native_only=true"
) mln_plugin_cull_face_side : uint32_t {
  MLN_PLUGIN_CULL_FACE_BACK = 0,
  MLN_PLUGIN_CULL_FACE_FRONT = 1,
  MLN_PLUGIN_CULL_FACE_FRONT_AND_BACK = 2,
} mln_plugin_cull_face_side;

/** Front-face winding order. */
typedef enum MLN_BINDING(
  "native_only=true"
) mln_plugin_cull_face_winding : uint32_t {
  MLN_PLUGIN_CULL_FACE_WINDING_CCW = 0,
  MLN_PLUGIN_CULL_FACE_WINDING_CW = 1,
} mln_plugin_cull_face_winding;

/** Face culling state for a mesh. */
typedef struct mln_plugin_cull_face_mode {
  bool enabled;
  mln_plugin_cull_face_side side;
  mln_plugin_cull_face_winding winding;
} mln_plugin_cull_face_mode MLN_BINDING("native_only=true");

/** Primitive draw mode for a mesh. */
typedef enum MLN_BINDING(
  "native_only=true"
) mln_plugin_draw_mode_type : uint32_t {
  MLN_PLUGIN_DRAW_MODE_TRIANGLES = 0,
  MLN_PLUGIN_DRAW_MODE_TRIANGLE_STRIP = 1,
  MLN_PLUGIN_DRAW_MODE_TRIANGLE_FAN = 2,
  MLN_PLUGIN_DRAW_MODE_LINES = 3,
  MLN_PLUGIN_DRAW_MODE_LINE_LOOP = 4,
  MLN_PLUGIN_DRAW_MODE_LINE_STRIP = 5,
  MLN_PLUGIN_DRAW_MODE_POINTS = 6,
} mln_plugin_draw_mode_type;

/** Texture texel format. */
typedef enum MLN_BINDING(
  "native_only=true"
) mln_plugin_texture_format : uint32_t {
  MLN_PLUGIN_TEXTURE_FORMAT_RGBA8_UNORM = 0,
  MLN_PLUGIN_TEXTURE_FORMAT_R8_UNORM = 1,
  MLN_PLUGIN_TEXTURE_FORMAT_A8_UNORM = 2,
  MLN_PLUGIN_TEXTURE_FORMAT_R16_FLOAT = 3,
  MLN_PLUGIN_TEXTURE_FORMAT_R32_FLOAT = 4,
  MLN_PLUGIN_TEXTURE_FORMAT_RGBA16_FLOAT = 5,
  MLN_PLUGIN_TEXTURE_FORMAT_RGBA32_FLOAT = 6,
} mln_plugin_texture_format;

/** Render target color channel type. */
typedef enum MLN_BINDING(
  "native_only=true"
) mln_plugin_texture_channel_type : uint32_t {
  MLN_PLUGIN_TEXTURE_CHANNEL_UNSIGNED_BYTE = 0,
  MLN_PLUGIN_TEXTURE_CHANNEL_HALF_FLOAT = 1,
  MLN_PLUGIN_TEXTURE_CHANNEL_FLOAT = 2,
} mln_plugin_texture_channel_type;

/** Texture filter mode. */
typedef enum MLN_BINDING(
  "native_only=true"
) mln_plugin_texture_filter : uint32_t {
  MLN_PLUGIN_TEXTURE_FILTER_NEAREST = 0,
  MLN_PLUGIN_TEXTURE_FILTER_LINEAR = 1,
} mln_plugin_texture_filter;

/** Texture wrap mode. */
typedef enum MLN_BINDING(
  "native_only=true"
) mln_plugin_texture_wrap : uint32_t {
  MLN_PLUGIN_TEXTURE_WRAP_CLAMP = 0,
  MLN_PLUGIN_TEXTURE_WRAP_REPEAT = 1,
} mln_plugin_texture_wrap;

/** Texture sampler configuration. */
typedef struct mln_plugin_sampler_state {
  mln_plugin_texture_filter filter;
  mln_plugin_texture_wrap wrap_u;
  mln_plugin_texture_wrap wrap_v;
  uint8_t max_anisotropy;
  bool mipmapped;
} mln_plugin_sampler_state MLN_BINDING("native_only=true");

/** One vertex attribute binding within a vertex buffer layout. */
typedef struct mln_plugin_vertex_attribute {
  mln_buffer_view name;
  mln_plugin_attribute_format format;
  uint32_t offset;
} mln_plugin_vertex_attribute MLN_BINDING("native_only=true");

/** Binds one vertex buffer to a set of shader attributes. */
typedef struct mln_plugin_vertex_binding {
  const mln_plugin_vertex_buffer* buffer;
  uint32_t stride;
  uint32_t first_vertex;
  const mln_plugin_vertex_attribute* attributes
    MLN_BINDING("length=attribute_count");
  size_t attribute_count;
} mln_plugin_vertex_binding MLN_BINDING("native_only=true");

/** Descriptor for creating a GPU mesh via mln_plugin_resources_create_mesh().
 */
typedef struct mln_plugin_mesh_desc {
  uint32_t size;
  mln_plugin_program program;
  mln_plugin_projection_variant projection_variant;
  const mln_buffer_view* extra_defines MLN_BINDING("length=extra_define_count");
  size_t extra_define_count;
  /** Optional data-driven paint attributes merged into shader key and bindings.
   */
  const mln_plugin_paint_attributes* paint_attributes
    MLN_BINDING("nullable=true");
  mln_plugin_color_mode color_mode;
  mln_plugin_cull_face_mode cull_face_mode;
  mln_plugin_draw_mode_type draw_mode_type;
  /** Line width or point size when draw_mode_type is LINES or POINTS. */
  float draw_mode_size;
  const mln_plugin_vertex_binding* vertex_bindings
    MLN_BINDING("length=vertex_binding_count");
  size_t vertex_binding_count;
  size_t vertex_count;
  const mln_plugin_vertex_binding* instance_bindings
    MLN_BINDING("length=instance_binding_count");
  size_t instance_binding_count;
  const mln_plugin_index_buffer* indexes;
  const mln_plugin_draw_range* ranges MLN_BINDING("length=range_count");
  size_t range_count;
  /** Optional array of texture pointers indexed by program texture slot. */
  const mln_plugin_texture* const* textures MLN_BINDING("length=texture_count");
  size_t texture_count;
} mln_plugin_mesh_desc MLN_BINDING("native_only=true");

/** Depth testing mode for a pushed draw. */
typedef enum MLN_BINDING("native_only=true") mln_plugin_depth_mode : uint32_t {
  MLN_PLUGIN_DEPTH_MODE_LAYER = 0,
  MLN_PLUGIN_DEPTH_MODE_OFF = 1,
  MLN_PLUGIN_DEPTH_MODE_VOLUME = 2,
} mln_plugin_depth_mode;

/** Per-draw submission options. */
typedef struct mln_plugin_draw_options {
  uint32_t size;
  int64_t order;
  bool opaque;
  mln_plugin_depth_mode depth_mode;
  uint8_t sub_layer;
  bool depth_write;
  bool clip;
} mln_plugin_draw_options MLN_BINDING("native_only=true");

/** Layer composite blend mode. */
typedef enum MLN_BINDING("native_only=true") mln_plugin_layer_blend : uint32_t {
  MLN_PLUGIN_LAYER_BLEND_NORMAL = 0,
  MLN_PLUGIN_LAYER_BLEND_MULTIPLY = 1,
  MLN_PLUGIN_LAYER_BLEND_SCREEN = 2,
  MLN_PLUGIN_LAYER_BLEND_OVERLAY = 3,
  MLN_PLUGIN_LAYER_BLEND_DARKEN = 4,
  MLN_PLUGIN_LAYER_BLEND_LIGHTEN = 5,
  MLN_PLUGIN_LAYER_BLEND_COLOR_DODGE = 6,
  MLN_PLUGIN_LAYER_BLEND_COLOR_BURN = 7,
  MLN_PLUGIN_LAYER_BLEND_HARD_LIGHT = 8,
  MLN_PLUGIN_LAYER_BLEND_SOFT_LIGHT = 9,
  MLN_PLUGIN_LAYER_BLEND_DIFFERENCE = 10,
  MLN_PLUGIN_LAYER_BLEND_EXCLUSION = 11,
  MLN_PLUGIN_LAYER_BLEND_HUE = 12,
  MLN_PLUGIN_LAYER_BLEND_SATURATION = 13,
  MLN_PLUGIN_LAYER_BLEND_COLOR = 14,
  MLN_PLUGIN_LAYER_BLEND_LUMINOSITY = 15,
  MLN_PLUGIN_LAYER_BLEND_PLUS_LIGHTER = 16,
} mln_plugin_layer_blend;

/** Offscreen group compositing configuration. */
typedef struct mln_plugin_composite {
  uint32_t size;
  float opacity;
  mln_plugin_layer_blend blend;
  bool frame_depth;
} mln_plugin_composite MLN_BINDING("native_only=true");

/** Creates a static vertex buffer from raw bytes (`vertex_count * stride`). */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_resources_create_vertices(
  mln_plugin_resources* res, mln_buffer_view bytes, size_t vertex_count,
  uint32_t stride,
  mln_plugin_vertex_buffer** out_buffer MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Creates a dynamic vertex buffer suitable for frequent updates. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_resources_create_dynamic_vertices(
  mln_plugin_resources* res, mln_buffer_view bytes, size_t vertex_count,
  uint32_t stride,
  mln_plugin_vertex_buffer** out_buffer MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/**
 * Replaces the contents of a dynamic vertex buffer with the same byte size.
 * Returns `false` if the size does not match.
 */
MLN_BINDING("native_only=true")
MLN_API bool mln_plugin_resources_update_vertices(
  mln_plugin_resources* res, const mln_plugin_vertex_buffer* buffer,
  mln_buffer_view bytes
) MLN_NOEXCEPT;

/** Creates a 16-bit index buffer. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_resources_create_indexes(
  mln_plugin_resources* res,
  const uint16_t* indexes MLN_BINDING("length=index_count"), size_t index_count,
  mln_plugin_index_buffer** out_buffer MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Obtains the shared quad index buffer. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_resources_quad_indexes(
  mln_plugin_resources* res,
  mln_plugin_index_buffer** out_buffer MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Creates a texture with `format` and `sampler`. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_resources_create_texture(
  mln_plugin_resources* res, mln_plugin_texture_format format,
  mln_plugin_sampler_state sampler,
  mln_plugin_texture** out_texture MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Writes texels of `width x height` to `texture`. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_resources_write_texture(
  mln_plugin_resources* res, const mln_plugin_texture* texture,
  mln_buffer_view data, uint32_t width, uint32_t height
) MLN_NOEXCEPT;

/**
 * Writes texels of `width x height` into the sub-rectangle at `(x, y)` of
 * `texture`.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_resources_write_texture_region(
  mln_plugin_resources* res, const mln_plugin_texture* texture,
  mln_buffer_view data, uint32_t x, uint32_t y, uint32_t width, uint32_t height
) MLN_NOEXCEPT;

/**
 * Clones a texture handle on the renderer thread (release with
 * mln_plugin_texture_release()). Returns null if `texture` is null.
 */
MLN_BINDING("native_only=true")
MLN_API mln_plugin_texture* mln_plugin_texture_clone(
  const mln_plugin_texture* texture
) MLN_NOEXCEPT;

/**
 * Returns a stable, non-zero identifier for `texture`, or 0 if `texture` is
 * null.
 */
MLN_BINDING("native_only=true")
MLN_API uint64_t
mln_plugin_texture_id(const mln_plugin_texture* texture) MLN_NOEXCEPT;

/** Creates an offscreen render target of `width x height` device pixels. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_resources_create_target(
  mln_plugin_resources* res, uint32_t width, uint32_t height,
  mln_plugin_texture_channel_type channel_type, mln_plugin_color clear_color,
  mln_plugin_target** out_target MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Obtains a handle to `target`'s color texture (release with texture_release).
 */
MLN_BINDING("native_only=true")
MLN_API mln_plugin_texture* mln_plugin_target_texture(
  const mln_plugin_target* target
) MLN_NOEXCEPT;

/**
 * Resizes `target` to `width x height` device pixels in place without changing
 * its texture identity. Changing the size discards any previously rendered
 * contents.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_target_set_size(
  const mln_plugin_target* target, mln_plugin_resources* res, uint32_t width,
  uint32_t height
) MLN_NOEXCEPT;

/**
 * Returns whether `target` still holds contents rendered in a prior frame.
 */
MLN_BINDING("native_only=true")
MLN_API bool mln_plugin_target_holds(
  const mln_plugin_target* target, const mln_plugin_resources* res
) MLN_NOEXCEPT;

/**
 * Creates a GPU mesh from `desc`.
 *
 * Every attribute name in `vertex_bindings` and `instance_bindings` is
 * resolved against `desc->program`'s declared attributes (no strings are
 * leaked).
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_resources_create_mesh(
  mln_plugin_resources* res, const mln_plugin_mesh_desc* desc,
  mln_plugin_mesh** out_mesh MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Returns a mesh's monotonic creation sequence number for draw ordering. */
MLN_BINDING("native_only=true")
MLN_API int64_t mln_plugin_mesh_seq(const mln_plugin_mesh* mesh) MLN_NOEXCEPT;

/** Binds `texture` (or clears the slot if null) at `slot` on `mesh`. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_mesh_set_texture(
  const mln_plugin_mesh* mesh, mln_plugin_resources* res, uint32_t slot,
  const mln_plugin_texture* texture MLN_BINDING("nullable=true")
) MLN_NOEXCEPT;

/** Overrides the sampler at `slot` on `mesh` (pass null to use texture's own).
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_mesh_set_sampler(
  const mln_plugin_mesh* mesh, mln_plugin_resources* res, uint32_t slot,
  const mln_plugin_sampler_state* sampler MLN_BINDING("nullable=true")
) MLN_NOEXCEPT;

/** Updates data-driven paint attribute bindings on `mesh`. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_mesh_set_paint(
  const mln_plugin_mesh* mesh, mln_plugin_resources* res,
  const mln_plugin_paint_attributes* paint
) MLN_NOEXCEPT;

/**
 * Binds `binding`'s vertex attributes on `mesh` without replacing unrelated
 * attributes. Attribute names are resolved against the mesh's program.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_mesh_bind_vertices(
  const mln_plugin_mesh* mesh, mln_plugin_resources* res,
  const mln_plugin_vertex_binding* binding
) MLN_NOEXCEPT;

/** Releases a mesh handle on the renderer thread. */
MLN_BINDING("native_only=true")
MLN_API void mln_plugin_mesh_release(mln_plugin_mesh* mesh) MLN_NOEXCEPT;

/** Releases a vertex buffer handle on the renderer thread. */
MLN_BINDING("native_only=true")
MLN_API void mln_plugin_vertex_buffer_release(
  mln_plugin_vertex_buffer* buffer
) MLN_NOEXCEPT;

/** Releases an index buffer handle on the renderer thread. */
MLN_BINDING("native_only=true")
MLN_API void mln_plugin_index_buffer_release(
  mln_plugin_index_buffer* buffer
) MLN_NOEXCEPT;

/** Releases a texture handle on the renderer thread. */
MLN_BINDING("native_only=true")
MLN_API void mln_plugin_texture_release(
  mln_plugin_texture* texture
) MLN_NOEXCEPT;

/** Releases a render target handle on the renderer thread. */
MLN_BINDING("native_only=true")
MLN_API void mln_plugin_target_release(mln_plugin_target* target) MLN_NOEXCEPT;

/** Releases a paint attributes handle on the renderer thread. */
MLN_BINDING("native_only=true")
MLN_API void mln_plugin_paint_attributes_release(
  mln_plugin_paint_attributes* paint
) MLN_NOEXCEPT;

/** Creates a renderer-thread cache of per-vertex terrain ground heights. */
MLN_BINDING("native_only=true")
MLN_API mln_plugin_ground_heights* mln_plugin_ground_heights_create(
  void
) MLN_NOEXCEPT;

/** Releases a ground heights cache on the renderer thread. */
MLN_BINDING("native_only=true")
MLN_API void mln_plugin_ground_heights_release(
  mln_plugin_ground_heights* heights
) MLN_NOEXCEPT;

/**
 * Samples terrain heights under `centers` in `tile_id` when the frame's ground
 * has changed, writes them into `heights`, and binds the height buffer to
 * `attribute_name` on `mesh`.
 *
 * `attribute_name` is resolved against `mesh`'s program (no strings leaked).
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_ground_heights_apply(
  mln_plugin_ground_heights* heights, const mln_plugin_mesh* mesh,
  mln_plugin_resources* res, const mln_plugin_frame* frame, mln_tile_id tile_id,
  mln_buffer_view attribute_name,
  const mln_plugin_point_i16* centers MLN_BINDING("length=center_count"),
  size_t center_count
) MLN_NOEXCEPT;

/** Returns the layer's main draw group. */
MLN_BINDING("native_only=true")
MLN_API mln_plugin_draw_group* mln_plugin_draws_main(
  mln_plugin_draws* draws
) MLN_NOEXCEPT;

/** Returns the draw group for an offscreen `target`. */
MLN_BINDING("native_only=true")
MLN_API mln_plugin_draw_group* mln_plugin_draws_target(
  mln_plugin_draws* draws, const mln_plugin_target* target
) MLN_NOEXCEPT;

/**
 * Pushes a non-tile draw of `mesh` into `group`.
 *
 * Pass null for `options` to use default draw options. `blocks` supplies raw
 * byte views for each per-draw storage/draw-uniform block of `mesh`'s program
 * in declaration order.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_draw_group_push(
  mln_plugin_draw_group* group, const mln_plugin_mesh* mesh,
  const mln_plugin_draw_options* options MLN_BINDING("nullable=true"),
  const mln_buffer_view* blocks MLN_BINDING("length=block_count"),
  size_t block_count
) MLN_NOEXCEPT;

/**
 * Pushes a tile draw of `mesh` at `tile_id` with `projection` into `group`.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_draw_group_push_at(
  mln_plugin_draw_group* group, const mln_plugin_mesh* mesh,
  mln_tile_id tile_id, const mln_plugin_projection_ubo* projection,
  const mln_plugin_draw_options* options MLN_BINDING("nullable=true"),
  const mln_buffer_view* blocks MLN_BINDING("length=block_count"),
  size_t block_count
) MLN_NOEXCEPT;

/**
 * Sets a shared layer uniform block (`MLN_PLUGIN_BUFFER_KIND_UNIFORM`) named
 * `buffer_name` on `program` for all draws in `group`.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_draw_group_set_block(
  mln_plugin_draw_group* group, mln_plugin_program program,
  mln_buffer_view buffer_name, mln_buffer_view bytes
) MLN_NOEXCEPT;

/** Sets or clears (when null) offscreen compositing for `group`. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_draw_group_set_composite(
  mln_plugin_draw_group* group,
  const mln_plugin_composite* composite MLN_BINDING("nullable=true")
) MLN_NOEXCEPT;

/**
 * Requests the renderer's raw backend GPU commands at `at` during the current
 * frame, delivered to the layer's `lend` callback.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_draws_lend(
  mln_plugin_draws* draws, mln_plugin_lend_at at
) MLN_NOEXCEPT;

/**
 * Clones `after_gpu` so a plugin layer can keep it on the renderer thread
 * (for example, to schedule GPU teardown inside destroy_instance).
 *
 * Lifetimes:
 * Release the returned pointer on the renderer thread with
 * mln_plugin_after_gpu_release().
 */
MLN_BINDING("native_only=true")
MLN_API mln_plugin_after_gpu* mln_plugin_after_gpu_clone(
  const mln_plugin_after_gpu* after_gpu
) MLN_NOEXCEPT;

/** Releases an after-GPU handle returned by mln_plugin_after_gpu_clone(). */
MLN_BINDING("native_only=true")
MLN_API void mln_plugin_after_gpu_release(
  mln_plugin_after_gpu* after_gpu
) MLN_NOEXCEPT;

/**
 * Schedules `handler` to run once the GPU finishes the renderer's work so far
 * (MLN_PLUGIN_GPU_END_COMPLETED), or once the renderer's graphics objects are
 * lost (MLN_PLUGIN_GPU_END_CONTEXT_LOST).
 *
 * Lifetimes:
 * On MLN_STATUS_OK, `handler->release_user_data` (if non-null) is called once
 * after `handler->callback` runs. On error, neither callback runs and the
 * caller still owns `handler->user_data`.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_after_gpu_push(
  const mln_plugin_after_gpu* after_gpu,
  const mln_plugin_gpu_end_handler* handler
) MLN_NOEXCEPT;

/* -------------------------------------------------------------------------
 * Rendered-feature query host calls (hit & hit_frame)
 * ------------------------------------------------------------------------- */

/** Snapshot of tiled hit-test context metadata. */
typedef struct mln_plugin_hit_info {
  uint32_t size;
  mln_tile_id tile_id;
  float pixels_to_tile_units;
  bool has_ground;
  /** Query polygon in tile units, borrowed for the hit callback. */
  const mln_plugin_point_i16* query_geometry
    MLN_BINDING("length=query_geometry_count");
  size_t query_geometry_count;
  /** Query polygon in screen logical pixels, borrowed for the hit callback. */
  const mln_screen_point* screen_geometry
    MLN_BINDING("length=screen_geometry_count");
  size_t screen_geometry_count;
  size_t feature_ring_count;
} mln_plugin_hit_info MLN_BINDING("native_only=true");

/** Reads metadata and borrowed query polygons for `cx`. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_hit_cx_info(
  const mln_plugin_hit_cx* cx,
  mln_plugin_hit_info* out_info MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Returns the evaluated layer values inside hit(). */
MLN_BINDING("native_only=true")
MLN_API const mln_plugin_evaluated_layer* mln_plugin_hit_cx_evaluated(
  const mln_plugin_hit_cx* cx
) MLN_NOEXCEPT;

/** Returns the camera view inside hit(). */
MLN_BINDING("native_only=true")
MLN_API const mln_plugin_view* mln_plugin_hit_cx_view(
  const mln_plugin_hit_cx* cx
) MLN_NOEXCEPT;

/** Reads borrowed points of ring `ring_index` of the candidate feature. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_hit_cx_feature_ring(
  const mln_plugin_hit_cx* cx, size_t ring_index,
  const mln_plugin_point_i16** out_points MLN_BINDING("direction=out"),
  size_t* out_point_count MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Evaluates a float paint property for the candidate feature and state. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_hit_cx_eval_paint_f32(
  const mln_plugin_hit_cx* cx, uint32_t paint_slot,
  float* out_value MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Evaluates a bool paint property for the candidate feature and state. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_hit_cx_eval_paint_bool(
  const mln_plugin_hit_cx* cx, uint32_t paint_slot,
  bool* out_value MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Evaluates a color paint property for the candidate feature and state. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_hit_cx_eval_paint_color(
  const mln_plugin_hit_cx* cx, uint32_t paint_slot,
  mln_plugin_color* out_value MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Evaluates a vec2 paint property for the candidate feature and state. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_hit_cx_eval_paint_vec2(
  const mln_plugin_hit_cx* cx, uint32_t paint_slot,
  mln_plugin_vec2* out_value MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Evaluates an enum paint property (0-based variant index) for the feature. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_hit_cx_eval_paint_enum(
  const mln_plugin_hit_cx* cx, uint32_t paint_slot,
  uint32_t* out_index MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/**
 * Evaluates a rotation paint property in degrees for the candidate feature
 * and state.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_hit_cx_eval_paint_rotation(
  const mln_plugin_hit_cx* cx, uint32_t paint_slot,
  float* out_degrees MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/**
 * Evaluates a string or enum paint property for the candidate feature into a
 * caller-supplied buffer, always writing the full UTF-8 length to `out_length`.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_hit_cx_eval_paint_string(
  const mln_plugin_hit_cx* cx, uint32_t paint_slot,
  char* out_text MLN_BINDING("nullable=true"), size_t capacity,
  size_t* out_length MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Evaluates a float layout property for the candidate feature and state. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_hit_cx_eval_layout_f32(
  const mln_plugin_hit_cx* cx, uint32_t layout_slot,
  float* out_value MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Evaluates a bool layout property for the candidate feature and state. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_hit_cx_eval_layout_bool(
  const mln_plugin_hit_cx* cx, uint32_t layout_slot,
  bool* out_value MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Evaluates a color layout property for the candidate feature and state. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_hit_cx_eval_layout_color(
  const mln_plugin_hit_cx* cx, uint32_t layout_slot,
  mln_plugin_color* out_value MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Evaluates a vec2 layout property for the candidate feature and state. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_hit_cx_eval_layout_vec2(
  const mln_plugin_hit_cx* cx, uint32_t layout_slot,
  mln_plugin_vec2* out_value MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/**
 * Evaluates a rotation layout property in degrees for the candidate feature
 * and state.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_hit_cx_eval_layout_rotation(
  const mln_plugin_hit_cx* cx, uint32_t layout_slot,
  float* out_degrees MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Evaluates an enum layout property (0-based variant index) for the feature.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_hit_cx_eval_layout_enum(
  const mln_plugin_hit_cx* cx, uint32_t layout_slot,
  uint32_t* out_index MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/**
 * Evaluates a string layout property for the candidate feature into a
 * caller-supplied buffer, always writing the full UTF-8 length to `out_length`.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_hit_cx_eval_layout_string(
  const mln_plugin_hit_cx* cx, uint32_t layout_slot,
  char* out_text MLN_BINDING("nullable=true"), size_t capacity,
  size_t* out_length MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Samples ground height (meters) under `point` in `cx`'s tile; 0 if none. */
MLN_BINDING("native_only=true")
MLN_API double mln_plugin_hit_cx_ground_height(
  const mln_plugin_hit_cx* cx, mln_plugin_point_i16 point
) MLN_NOEXCEPT;

/**
 * Computes the translated query polygon in tile units.
 *
 * Always writes the full point count to `out_count`.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_hit_cx_translated_query_geometry(
  const mln_plugin_hit_cx* cx, float translate_x, float translate_y,
  mln_plugin_alignment anchor,
  mln_plugin_point_i16* out_points MLN_BINDING("nullable=true"),
  size_t capacity, size_t* out_count MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/**
 * Projects screen query rays onto the horizontal plane at `elevation_m` meters
 * and translates them back by `(translate_x, translate_y)`.
 *
 * Always writes the full point count to `out_count`.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_hit_cx_plane_geometry(
  const mln_plugin_hit_cx* cx, double elevation_m, float translate_x,
  float translate_y, mln_plugin_alignment anchor,
  mln_plugin_point_i16* out_points MLN_BINDING("nullable=true"),
  size_t capacity, size_t* out_count MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/**
 * Projects `(x, y)` in tile units at `elevation_m` meters to viewport pixels
 * from the bottom-left corner.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_hit_cx_viewport_point(
  const mln_plugin_hit_cx* cx, double x, double y, double elevation_m,
  float* out_x MLN_BINDING("direction=out"),
  float* out_y MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Returns the map-aligned globe scale factor at `(x, y)` in `cx`'s tile. */
MLN_BINDING("native_only=true")
MLN_API double mln_plugin_hit_cx_map_aligned_scale_at(
  const mln_plugin_hit_cx* cx, double x, double y
) MLN_NOEXCEPT;

/** Computes pitch-scaled size at `point` and `elevation_m`. */
MLN_BINDING("native_only=true")
MLN_API float mln_plugin_hit_cx_pitch_scaled_size(
  const mln_plugin_hit_cx* cx, float size, mln_plugin_point_i16 point,
  double elevation_m, mln_plugin_alignment pitch_scale,
  mln_plugin_alignment pitch_alignment
) MLN_NOEXCEPT;

/** Returns whether `(x, y)` at `elevation_m` is visible (not occluded). */
MLN_BINDING("native_only=true")
MLN_API bool mln_plugin_hit_cx_shows(
  const mln_plugin_hit_cx* cx, double x, double y, double elevation_m
) MLN_NOEXCEPT;

/** Returns the evaluated layer values inside hit_frame(). */
MLN_BINDING("native_only=true")
MLN_API const mln_plugin_evaluated_layer* mln_plugin_frame_query_cx_evaluated(
  const mln_plugin_frame_query_cx* cx
) MLN_NOEXCEPT;

/** Returns the camera view inside hit_frame(). */
MLN_BINDING("native_only=true")
MLN_API const mln_plugin_view* mln_plugin_frame_query_cx_view(
  const mln_plugin_frame_query_cx* cx
) MLN_NOEXCEPT;

/** Reads the borrowed screen-space query polygon in logical pixels. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_frame_query_cx_geometry(
  const mln_plugin_frame_query_cx* cx,
  const mln_screen_point** out_points MLN_BINDING("direction=out"),
  size_t* out_count MLN_BINDING("direction=out")
) MLN_NOEXCEPT;

/** Returns whether the queried frame has terrain ground elevation. */
MLN_BINDING("native_only=true")
MLN_API bool mln_plugin_frame_query_cx_has_ground(
  const mln_plugin_frame_query_cx* cx
) MLN_NOEXCEPT;

/** Samples ground height (meters) under `(x, y)` in `tile_id`; 0 if none. */
MLN_BINDING("native_only=true")
MLN_API float mln_plugin_frame_query_cx_ground_height(
  const mln_plugin_frame_query_cx* cx, mln_tile_id tile_id, float x, float y
) MLN_NOEXCEPT;

/**
 * Computes terrain visibility (0..1) of `(x, y)` in `tile_id` at `elevation_m`
 * meters; returns 1.0 when there is no terrain ground.
 */
MLN_BINDING("native_only=true")
MLN_API double mln_plugin_frame_query_cx_ground_visibility(
  const mln_plugin_frame_query_cx* cx, mln_tile_id tile_id, double x, double y,
  double elevation_m
) MLN_NOEXCEPT;

/** Appends a GeoJSON Feature JSON object to the frame query hits. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_frame_query_cx_push_feature_json(
  mln_plugin_frame_query_cx* cx,
  mln_buffer_view geojson_feature MLN_BINDING("encoding=json")
) MLN_NOEXCEPT;

/** Appends a Point feature at `position` with empty properties to query hits.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_frame_query_cx_push_point_feature(
  mln_plugin_frame_query_cx* cx, mln_lat_lng position
) MLN_NOEXCEPT;

/* -------------------------------------------------------------------------
 * Style extension members, compiled expressions, and shared-target routing
 * ------------------------------------------------------------------------- */

/** Opaque compiled f32 or color expression for style extension members. */
typedef struct mln_plugin_compiled_expr mln_plugin_compiled_expr
  MLN_BINDING("native_only=true");

/** Opaque context for compiling expressions inside a member parse callback. */
typedef struct mln_plugin_expr_compile_cx mln_plugin_expr_compile_cx
  MLN_BINDING("native_only=true");

/** Opaque read-only view of a style passed to a target router callback. */
typedef struct mln_plugin_style_view mln_plugin_style_view
  MLN_BINDING("native_only=true");

/** Opaque route collector passed to a target router callback. */
typedef struct mln_plugin_routes mln_plugin_routes
  MLN_BINDING("native_only=true");

/** Where a style extension member appears in style JSON. */
typedef enum MLN_BINDING(
  "native_only=true"
) mln_plugin_member_place : uint32_t {
  MLN_PLUGIN_MEMBER_PLACE_ROOT = 0,
  MLN_PLUGIN_MEMBER_PLACE_LAYER = 1,
} mln_plugin_member_place;

/**
 * Parses and validates a style extension member's JSON value once at style
 * load. Writes a plugin-owned value pointer to `out_value` on success.
 *
 * Lifetimes:
 * `json` and `cx` stay valid until the callback returns.
 */
MLN_BINDING("native_only=true;synchronous=true")
typedef mln_status (*mln_plugin_member_parse_fn)(
  void* user_data, mln_buffer_view json, mln_plugin_expr_compile_cx* cx,
  void** out_value MLN_BINDING("direction=out"), mln_diagnostic* out_diagnostic
);

/**
 * Destroys a parsed member value returned by mln_plugin_member_parse_fn.
 */
MLN_BINDING("native_only=true;synchronous=true")
typedef void (*mln_plugin_member_destroy_value_fn)(
  void* user_data, void* value
);

/** Registration descriptor for a namespaced style extension member. */
typedef struct mln_plugin_member_registration {
  uint32_t size;
  /** Namespaced JSON key `<namespace>:<name>`. */
  mln_buffer_view name;
  mln_plugin_member_place place;
  void* user_data;
  mln_user_data_release release_user_data;
  mln_plugin_member_parse_fn parse;
  mln_plugin_member_destroy_value_fn destroy_value;
} mln_plugin_member_registration MLN_BINDING("native_only=true");

/**
 * Registers a style extension member on `builder`.
 *
 * Returns:
 * - MLN_STATUS_INVALID_ARGUMENT when `registration` is null, `name` does not
 *   have the form `<namespace>:<name>`, or `parse` is null.
 * - MLN_STATUS_ALREADY_EXISTS when a member with the same `(place, name)` is
 *   already registered.
 * - MLN_STATUS_INVALID_STATE when `builder` has already been built.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_registry_builder_register_member(
  mln_registry_builder builder,
  const mln_plugin_member_registration* registration,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Compiles a JSON f32 constant, legacy stops object, or
 * camera/zoom/global-state expression. Data expressions are rejected.
 *
 * Lifetimes:
 * Release `out_expr` with mln_plugin_compiled_expr_release().
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_expr_compile_cx_compile_f32(
  mln_plugin_expr_compile_cx* cx,
  mln_buffer_view json MLN_BINDING("encoding=json"),
  mln_plugin_compiled_expr** out_expr MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Compiles a JSON color string, legacy stops object, or
 * camera/zoom/global-state expression. Data expressions are rejected.
 *
 * Lifetimes:
 * Release `out_expr` with mln_plugin_compiled_expr_release().
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_expr_compile_cx_compile_color(
  mln_plugin_expr_compile_cx* cx,
  mln_buffer_view json MLN_BINDING("encoding=json"),
  mln_plugin_compiled_expr** out_expr MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/** Releases a compiled expression handle. Safe to call from any thread. */
MLN_BINDING("native_only=true")
MLN_API void mln_plugin_compiled_expr_release(
  mln_plugin_compiled_expr* expr
) MLN_NOEXCEPT;

/**
 * Evaluates a compiled f32 expression against `cx`, returning `fallback` when
 * `cx` or `expr` is null, mismatched, or evaluates to undefined.
 */
MLN_BINDING("native_only=true")
MLN_API float mln_plugin_evaluate_cx_eval_expr_f32(
  const mln_plugin_evaluate_cx* cx, const mln_plugin_compiled_expr* expr,
  float fallback
) MLN_NOEXCEPT;

/**
 * Evaluates a compiled color expression against `cx`, returning `fallback`
 * when `cx` or `expr` is null, mismatched, or evaluates to undefined.
 */
MLN_BINDING("native_only=true")
MLN_API mln_plugin_color mln_plugin_evaluate_cx_eval_expr_color(
  const mln_plugin_evaluate_cx* cx, const mln_plugin_compiled_expr* expr,
  mln_plugin_color fallback
) MLN_NOEXCEPT;

/**
 * Returns the parsed value pointer of layer extension member `name` on
 * `layer`, or null if unset or not registered via
 * mln_registry_builder_register_member().
 */
MLN_BINDING("native_only=true")
MLN_API const void* mln_plugin_evaluated_layer_member(
  const mln_plugin_evaluated_layer* layer, mln_buffer_view name
) MLN_NOEXCEPT;

/**
 * Inspects `style` and declares shared render targets and layer routes on
 * `routes`.
 *
 * Lifetimes:
 * `style` and `routes` stay valid until the callback returns.
 */
MLN_BINDING("native_only=true;synchronous=true")
typedef void (*mln_plugin_router_route_fn)(
  void* user_data, const mln_plugin_style_view* style, mln_plugin_routes* routes
);

/** Registration descriptor for a shared-target router. */
typedef struct mln_plugin_router_registration {
  uint32_t size;
  void* user_data;
  mln_user_data_release release_user_data;
  mln_plugin_router_route_fn route;
} mln_plugin_router_registration MLN_BINDING("native_only=true");

/**
 * Registers a shared-target router on `builder`.
 *
 * Returns:
 * - MLN_STATUS_INVALID_ARGUMENT when `registration` or `route` is null.
 * - MLN_STATUS_INVALID_STATE when `builder` has already been built.
 */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_registry_builder_register_router(
  mln_registry_builder builder,
  const mln_plugin_router_registration* registration,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Returns the parsed value pointer of root extension member `name` on `style`,
 * or null if unset or not registered via
 * mln_registry_builder_register_member().
 */
MLN_BINDING("native_only=true")
MLN_API const void* mln_plugin_style_view_root_member(
  const mln_plugin_style_view* style, mln_buffer_view name
) MLN_NOEXCEPT;

/** Returns the number of layers in `style`, or 0 if `style` is null. */
MLN_BINDING("native_only=true")
MLN_API size_t mln_plugin_style_view_layer_count(
  const mln_plugin_style_view* style
) MLN_NOEXCEPT;

/**
 * Returns the borrowed UTF-8 ID of the layer at `index` in `style`, or an
 * empty view if `style` is null or `index` is out of range.
 */
MLN_BINDING("native_only=true")
MLN_API mln_buffer_view mln_plugin_style_view_layer_id(
  const mln_plugin_style_view* style, size_t index
) MLN_NOEXCEPT;

/**
 * Returns the parsed value pointer of layer extension member `name` on layer
 * `index` of `style`, or null if unset, out of range, or not registered via
 * mln_registry_builder_register_member().
 */
MLN_BINDING("native_only=true")
MLN_API const void* mln_plugin_style_view_layer_member(
  const mln_plugin_style_view* style, size_t index, mln_buffer_view name
) MLN_NOEXCEPT;

/** Declares a shared render target `name` with `channel_type` on `routes`. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_routes_declare_target(
  mln_plugin_routes* routes, mln_buffer_view name,
  mln_plugin_texture_channel_type channel_type
) MLN_NOEXCEPT;

/** Routes layer `layer_id` into shared render target `target_name`. */
MLN_BINDING("native_only=true")
MLN_API mln_status mln_plugin_routes_route_layer(
  mln_plugin_routes* routes, mln_buffer_view layer_id,
  mln_buffer_view target_name
) MLN_NOEXCEPT;

// NOLINTEND(modernize-use-using,modernize-use-trailing-return-type)

#ifdef __cplusplus
}
#endif

#endif  // MAPLIBRE_NATIVE_C_PLUGIN_LAYER_H
