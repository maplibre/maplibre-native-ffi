/**
 * @file maplibre_plugin_abi.h
 * Standalone memory-isolated Plugin ABI for native (C/C++/Rust/Zig) and
 * separately compiled WebAssembly (`wasm32-unknown-unknown`) plugins.
 *
 * This header is NOT included by `maplibre_native_c.h` so managed host binding
 * generators skip it. Hosts load compiled plugins through
 * `mln_registry_builder_load_plugin()` in `maplibre_native_c/registry.h`.
 *
 * ## Memory-isolation model
 *
 * Every host call and guest invocation crosses the boundary through a single
 * symmetric RPC signature carrying:
 * - `opcode` (`uint32_t`): operation identifier (`MLN_PLUGIN_HOST_OP_*` or
 *   `MLN_PLUGIN_GUEST_OP_*`).
 * - `handle` (`uint64_t`): opaque integer handle (host-owned or guest-owned
 *   depending on the opcode; `0` when unused).
 * - `request` (`mln_buffer_view`): structured metadata (flat little-endian POD
 *   structs on C-authorable hot paths, or `mln_wire` binary messages for
 *   registration descriptors and SDK calls).
 * - `payload` (`mln_buffer_view`): optional raw bulk byte slice (vertex/index
 *   buffers, RGBA pixels, packed `double` coordinate pairs, raw resource file
 *   bytes, etc.; on native registration calls,
 * `mln_plugin_registration_callbacks`).
 * - `out_reply` (`const mln_plugin_reply_writer*`): optional writer receiving
 *   `(reply, payload)` bytes valid for the duration of the `write()` call.
 * - `out_diagnostic` (`mln_diagnostic*`): optional UTF-8 error message buffer.
 *
 * No cross-memory raw pointers appear in wire messages. Native GPU handles
 * inside `mln_plugin_lend_parameters` are passed as `uint64_t` addresses (and
 * browser GPU objects as `mln_web_object` IDs).
 *
 * ## WebAssembly (`wasm32-unknown-unknown`) plugin contract
 *
 * A separately compiled `.wasm` plugin module loaded via
 * `MLN_PLUGIN_MODULE_KIND_WEB_MODULE` imports one host function and exports
 * five symbols:
 *
 * ### Import (module `"mln_plugin_host"`)
 * ```text
 * host_call(
 *   opcode: u32,
 *   handle: u64,
 *   req_ptr: u32,
 *   req_len: u32,
 *   payload_ptr: u32,
 *   payload_len: u32,
 *   out_meta_ptr: u32
 * ) -> i32   // mln_status
 * ```
 *
 * ### Exports
 * - `memory`: the plugin's linear memory.
 * - `mln_plugin_alloc(size: u32, align: u32) -> u32`: allocates `size` bytes
 *   aligned to `align` (always a power of two; `0` on failure).
 * - `mln_plugin_free(ptr: u32, size: u32, align: u32)`: frees a buffer
 *   previously returned by `mln_plugin_alloc` with the same `size` and `align`.
 * - `mln_plugin_entry(abi_version: u32, config_ptr: u32, config_len: u32,
 *   out_meta_ptr: u32) -> i32`: initializes the plugin and registers its types
 *   via `host_call(MLN_PLUGIN_HOST_OP_REGISTER_*, ...)`.
 * - `mln_plugin_invoke(opcode: u32, handle: u64, req_ptr: u32, req_len: u32,
 *   payload_ptr: u32, payload_len: u32, out_meta_ptr: u32) -> i32`: handles
 *   host-to-guest callbacks (`MLN_PLUGIN_GUEST_OP_*`).
 *
 * ### Wasm output buffer protocol (`out_meta_ptr`)
 * When non-zero, `out_meta_ptr` points to a 24-byte `mln_plugin_wasm_output`
 * struct in the plugin's linear memory, zero-initialized by the caller.
 * - For `host_call`: the host allocates any non-empty `reply`, `payload`, or
 *   `diag` UTF-8 error message inside the plugin via `mln_plugin_alloc(len,
 * 8)`, copies the bytes, and writes `(ptr, len)` into `out_meta_ptr`. The
 * plugin frees any non-zero output pointers with `mln_plugin_free(ptr, len,
 * 8)`.
 * - For `mln_plugin_entry` and `mln_plugin_invoke`: the host allocates inputs
 *   and `out_meta_ptr` via `mln_plugin_alloc(len, 8)`. The plugin allocates any
 *   non-empty `reply`, `payload`, or `diag` with `align = 8` (compatible with
 *   `mln_plugin_free(ptr, len, 8)`) and writes `(ptr, len)` into
 * `out_meta_ptr`. After reading them, the host frees all input and non-zero
 * output buffers via `mln_plugin_free(ptr, len, 8)`.
 * - On Wasm, `MLN_PLUGIN_HOST_OP_REGISTER_*` passes an empty `payload`; the
 *   host dispatches all callbacks for `registration_id` through the module's
 *   exported `mln_plugin_invoke` and releases registrations with
 *   `MLN_PLUGIN_GUEST_OP_RELEASE_REGISTRATION`.
 */

#ifndef MAPLIBRE_PLUGIN_ABI_H
#define MAPLIBRE_PLUGIN_ABI_H

#ifndef __cplusplus
#include <stdbool.h>
#endif

#include <stddef.h>
#include <stdint.h>
#include <string.h>

#include "maplibre_native_c/base.h"  // IWYU pragma: export
#include "maplibre_native_c/web.h"   // IWYU pragma: export

#ifdef __cplusplus
extern "C" {
#endif

// NOLINTBEGIN(modernize-use-using,modernize-use-trailing-return-type)

/** Plugin ABI epoch passed in `mln_plugin_host.abi_version`. It stays at zero
 * until we guarantee ABI compatibility across releases. */
#define MLN_PLUGIN_ABI_VERSION 0u

/** Default exported entry symbol for dynamically loaded native plugins. */
#define MLN_PLUGIN_DEFAULT_SYMBOL "mln_plugin_entry"

/** Coordinate extent of one tile along each axis (`[0,
 * MLN_PLUGIN_TILE_EXTENT]`). */
#define MLN_PLUGIN_TILE_EXTENT 8192

/** Required alignment for all Wasm plugin ABI buffers
 * (`mln_plugin_alloc`/`free`). */
/**
 * Sentinel `target_handle` (`Some(0)` in the wire encoding) selecting the
 * layer's depth-only shadow-caster draw group in `HOST_OP_DRAWS_PUSH` and
 * `HOST_OP_DRAWS_SET_BLOCK`. Not valid for `HOST_OP_DRAWS_SET_COMPOSITE`.
 */
#define MLN_PLUGIN_SHADOW_DRAW_GROUP 0ull

#define MLN_PLUGIN_WASM_BUFFER_ALIGN 8u

/* -------------------------------------------------------------------------
 * Memory-isolated transport
 * ------------------------------------------------------------------------- */

/**
 * Synchronous output writer for returning `(reply, payload)` bytes from a
 * host call or guest invocation without transferring allocator ownership.
 *
 * Lifetimes:
 * `reply` and `payload` only need to stay valid until `write()` returns; the
 * receiver copies whatever it keeps.
 */
typedef struct mln_plugin_reply_writer {
  void* context;
  mln_status (*write)(
    void* context, mln_buffer_view reply, mln_buffer_view payload
  );
} mln_plugin_reply_writer;

/**
 * Guest-to-host RPC entry point.
 *
 * `out_reply` and `out_diagnostic` may be null when the caller does not expect
 * a reply or diagnostic message.
 */
typedef mln_status (*mln_plugin_host_call_fn)(
  void* host_context, uint32_t opcode, uint64_t handle, mln_buffer_view request,
  mln_buffer_view payload, const mln_plugin_reply_writer* out_reply,
  mln_diagnostic* out_diagnostic
);

#ifndef MLN_PLUGIN_ENTRY_TYPES_DEFINED
#define MLN_PLUGIN_ENTRY_TYPES_DEFINED
typedef struct mln_plugin_host mln_plugin_host;

/**
 * Native plugin entry point invoked once by `mln_registry_builder_load_plugin`.
 */
typedef mln_status (*mln_plugin_entry_fn)(
  const mln_plugin_host* host, void* user_data, mln_buffer_view config,
  mln_diagnostic* out_diagnostic
);
#endif

/**
 * Host dispatch table passed to `mln_plugin_entry_fn`.
 *
 * Lifetimes:
 * `host->context` and `host->call` remain valid for the lifetime of every
 * registration created during `mln_plugin_entry_fn`, so plugins may copy the
 * `mln_plugin_host` struct by value and invoke `host.call(host.context, ...)`
 * from later callbacks on any thread allowed by the opcode.
 */
struct mln_plugin_host {
  uint32_t size;
  uint32_t abi_version;
  void* context;
  mln_plugin_host_call_fn call;
};

/**
 * Host-to-guest RPC callback invoked by the host for registered layers,
 * expression functions, projections, style members, and
 * after-GPU cleanup notifications.
 *
 * Return `MLN_STATUS_UNSUPPORTED` for optional guest opcodes that a plugin does
 * not implement; the host applies the default no-op behavior.
 */
typedef mln_status (*mln_plugin_invoke_fn)(
  void* plugin_data, uint32_t opcode, uint64_t handle, mln_buffer_view request,
  mln_buffer_view payload, const mln_plugin_reply_writer* out_reply,
  mln_diagnostic* out_diagnostic
);

/**
 * Native callback descriptor passed in `payload` to
 * `MLN_PLUGIN_HOST_OP_REGISTER_*` calls.
 *
 * On WebAssembly, `payload` is empty and the host routes all callbacks through
 * the module's exported `mln_plugin_invoke`.
 *
 * Lifetimes:
 * On `MLN_STATUS_OK`, the host takes ownership of `user_data` and calls
 * `release_user_data` (if non-null) once after all owners drop. On error, the
 * plugin retains ownership and `release_user_data` is not called.
 */
typedef struct mln_plugin_registration_callbacks {
  uint32_t size;
  /** Reserved; must be 0. */
  uint32_t flags;
  mln_plugin_invoke_fn invoke;
  void* user_data;
  mln_user_data_release release_user_data;
} mln_plugin_registration_callbacks;

/**
 * Output metadata struct located at `out_meta_ptr` in linear memory for the
 * WebAssembly (`wasm32-unknown-unknown`) plugin transport.
 */
typedef struct mln_plugin_wasm_output {
  uint32_t reply_ptr;
  uint32_t reply_len;
  uint32_t payload_ptr;
  uint32_t payload_len;
  uint32_t diag_ptr;
  uint32_t diag_len;
} mln_plugin_wasm_output;

/* -------------------------------------------------------------------------
 * Host opcodes (guest -> host via `mln_plugin_host.call` / `host_call`)
 * ------------------------------------------------------------------------- */

/** Opcodes passed to `mln_plugin_host.call` (or Wasm
 * `"mln_plugin_host".host_call`). */
typedef enum mln_plugin_host_op : uint32_t {
  /* 0x0000: Registration & global */
  /** Registers a layer type from a wire-encoded `WireLayerDesc`. */
  MLN_PLUGIN_HOST_OP_REGISTER_LAYER = 0x0001u,
  /** Registers an expression function from a wire-encoded
   * `WireExprFunctionDesc`. */
  MLN_PLUGIN_HOST_OP_REGISTER_EXPRESSION = 0x0002u,
  /** Registers a projection from a wire-encoded `WireProjectionDesc`. */
  MLN_PLUGIN_HOST_OP_REGISTER_PROJECTION = 0x0003u,
  /** Registers a style member from a wire-encoded `WireMemberDesc`. */
  MLN_PLUGIN_HOST_OP_REGISTER_MEMBER = 0x0004u,
  /** Registers a feature transform from a wire-encoded
   * `WireFeatureTransformDesc`. */
  MLN_PLUGIN_HOST_OP_REGISTER_FEATURE_TRANSFORM = 0x0006u,
  /** Registers a sprite type. The request is its UTF-8 name. */
  MLN_PLUGIN_HOST_OP_REGISTER_SPRITE = 0x0007u,
  MLN_PLUGIN_HOST_OP_CLOCK_NOW_NS = 0x0010u,

  /* 0x0100: Shader programs & ground-height caches */
  /** Creates a shader program from a wire-encoded `WireProgramDesc`. For
   * Vulkan, `spirv` carries raw SPIR-V pack bytes from the offline compiler.
   * `glsl_es` supplies OpenGL ES. */
  MLN_PLUGIN_HOST_OP_PROGRAM_CREATE = 0x0101u,
  MLN_PLUGIN_HOST_OP_PROGRAM_RELEASE = 0x0102u,
  MLN_PLUGIN_HOST_OP_PROGRAM_BUFFER_ID = 0x0103u,
  MLN_PLUGIN_HOST_OP_PROGRAM_TEXTURE_SLOT = 0x0104u,
  /** `handle` is the borrowed resources handle of a tile or prepare call. */
  MLN_PLUGIN_HOST_OP_GROUND_HEIGHTS_CREATE = 0x0105u,
  MLN_PLUGIN_HOST_OP_GROUND_HEIGHTS_RELEASE = 0x0106u,
  MLN_PLUGIN_HOST_OP_GROUND_HEIGHTS_APPLY = 0x0107u,

  /* 0x0200: EvaluatedLayer & EvaluateCx */
  MLN_PLUGIN_HOST_OP_EVALUATED_LAYER_ID = 0x0201u,
  MLN_PLUGIN_HOST_OP_EVALUATED_LAYER_PAINT = 0x0202u,
  MLN_PLUGIN_HOST_OP_EVALUATED_LAYER_MEMBER = 0x0203u,
  MLN_PLUGIN_HOST_OP_EVALUATE_CX_EVAL_EXPR = 0x0204u,

  /* 0x0300: View & Frame */
  MLN_PLUGIN_HOST_OP_VIEW_INFO = 0x0301u,
  MLN_PLUGIN_HOST_OP_VIEW_EYE_WORLD = 0x0302u,
  MLN_PLUGIN_HOST_OP_VIEW_WORLD_FROM_LAT_LNG = 0x0303u,
  MLN_PLUGIN_HOST_OP_VIEW_LAT_LNG_NEAR_CENTER = 0x0304u,
  MLN_PLUGIN_HOST_OP_VIEW_GROUND_METERS_PER_WORLD_UNIT = 0x0305u,
  MLN_PLUGIN_HOST_OP_VIEW_WORLD_COPIES = 0x0306u,
  MLN_PLUGIN_HOST_OP_VIEW_PROJECT_TILE_POINT = 0x0307u,
  MLN_PLUGIN_HOST_OP_VIEW_MAP_ALIGNED_SCALE_AT = 0x0308u,
  MLN_PLUGIN_HOST_OP_VIEW_GLOBE_EXTRUDE_SCALE = 0x0309u,
  MLN_PLUGIN_HOST_OP_VIEW_TILE_UNIT_TRANSLATION = 0x030Au,
  MLN_PLUGIN_HOST_OP_VIEW_TILE_GROUND_FRAME = 0x030Bu,
  MLN_PLUGIN_HOST_OP_VIEW_HEIGHT_METERS_PER_WORLD_UNIT = 0x030Cu,
  MLN_PLUGIN_HOST_OP_FRAME_INFO = 0x0310u,
  MLN_PLUGIN_HOST_OP_FRAME_TILE_PROJECTION = 0x0311u,
  MLN_PLUGIN_HOST_OP_FRAME_CAMERA_RELATIVE_PROJECTION = 0x0312u,
  MLN_PLUGIN_HOST_OP_FRAME_GROUND_HEIGHT = 0x0313u,
  MLN_PLUGIN_HOST_OP_FRAME_GROUND_DEPTH_TEXTURE = 0x0314u,
  MLN_PLUGIN_HOST_OP_FRAME_COLLISION_SHAPES = 0x0315u,
  MLN_PLUGIN_HOST_OP_FRAME_SHADOW_MAP_TEXTURE = 0x0317u,
  MLN_PLUGIN_HOST_OP_FRAME_SHADOW_CASTER_PROJECTION = 0x0318u,
  MLN_PLUGIN_HOST_OP_FRAME_SHADOW_TILE_RECEIVER = 0x0319u,

  /* 0x0400: Tile & TileGeometry */
  MLN_PLUGIN_HOST_OP_TILE_INFO = 0x0401u,
  MLN_PLUGIN_HOST_OP_TILE_GEOMETRY_VERTICES = 0x0402u,
  MLN_PLUGIN_HOST_OP_TILE_GEOMETRY_INDEXES = 0x0403u,
  MLN_PLUGIN_HOST_OP_TILE_PAINT_ATTRIBUTES = 0x0404u,
  MLN_PLUGIN_HOST_OP_TILE_RASTER_INFO = 0x0405u,
  MLN_PLUGIN_HOST_OP_TILE_RESOURCE = 0x0406u,
  MLN_PLUGIN_HOST_OP_TILE_PLACEMENT_STATES = 0x0407u,
  MLN_PLUGIN_HOST_OP_TILE_GEOMETRY_INFO = 0x0410u,
  MLN_PLUGIN_HOST_OP_TILE_GEOMETRY_BINDER_INTERPOLATION_FACTOR = 0x0411u,
  MLN_PLUGIN_HOST_OP_TILE_GEOMETRY_BINDER_STATISTICS_MAX_F32 = 0x0412u,

  /* 0x0500: UpdateCx, PrepareCx & PaintResources */
  MLN_PLUGIN_HOST_OP_UPDATE_CX_INFO = 0x0501u,
  MLN_PLUGIN_HOST_OP_UPDATE_CX_PICK_TILES = 0x0502u,
  MLN_PLUGIN_HOST_OP_UPDATE_CX_SET_ELEVATION_BOUNDS = 0x0503u,
  MLN_PLUGIN_HOST_OP_PREPARE_CX_INFO = 0x0510u,
  MLN_PLUGIN_HOST_OP_PREPARE_CX_TILE_RESOURCES = 0x0511u,
  MLN_PLUGIN_HOST_OP_PREPARE_CX_TAKE_TILE_CHANGES = 0x0512u,
  MLN_PLUGIN_HOST_OP_PREPARE_CX_STYLE_IMAGE = 0x0513u,
  MLN_PLUGIN_HOST_OP_PREPARE_CX_READ_SHARED_TARGET = 0x0514u,
  MLN_PLUGIN_HOST_OP_PREPARE_CX_SHARED_TARGET_INFO = 0x0515u,
  MLN_PLUGIN_HOST_OP_PREPARE_CX_REQUEST_REPAINT = 0x0516u,
  MLN_PLUGIN_HOST_OP_PAINT_RESOURCE = 0x0517u,
  MLN_PLUGIN_HOST_OP_PREPARE_CX_STYLE_IMAGE_TEXTURE = 0x0518u,

  /* 0x0600: TileBuildCx & TileGeometryBuilder */
  MLN_PLUGIN_HOST_OP_TILE_BUILD_CX_INFO = 0x0601u,
  MLN_PLUGIN_HOST_OP_TILE_BUILD_CX_EVAL_LAYOUT = 0x0602u,
  MLN_PLUGIN_HOST_OP_TILE_BUILD_CX_EVAL_DRAW_RESOURCE = 0x0603u,
  MLN_PLUGIN_HOST_OP_TILE_BUILD_CX_EVAL_LAYOUT_RESOURCE = 0x0604u,
  MLN_PLUGIN_HOST_OP_TILE_BUILD_CX_LOAD_FEATURE = 0x0605u,
  MLN_PLUGIN_HOST_OP_TILE_BUILD_CX_FEATURE_RING = 0x0606u,
  MLN_PLUGIN_HOST_OP_TILE_BUILD_CX_POPULATE_BINDERS = 0x0607u,
  MLN_PLUGIN_HOST_OP_TILE_BUILD_CX_INDEX_CURRENT_FEATURE = 0x0608u,
  MLN_PLUGIN_HOST_OP_TILE_BUILD_CX_DEPEND_ON_IMAGE = 0x0609u,
  /**
   * Batched ground frames for tile points. `payload` holds packed little-endian
   * `int16_t[2]` tile points (`(x, y)` in tile units); the reply `payload`
   * holds one packed little-endian `float[4]` (`[east_x, east_y, north_x,
   * north_y]` in tile units per meter) per point, or four NaNs where the
   * projection has no frame.
   */
  MLN_PLUGIN_HOST_OP_TILE_BUILD_CX_GROUND_FRAMES = 0x060Au,
  MLN_PLUGIN_HOST_OP_TILE_GEOM_BUILDER_ADD_VERTICES = 0x0610u,
  MLN_PLUGIN_HOST_OP_TILE_GEOM_BUILDER_ADD_INDEXES = 0x0611u,
  MLN_PLUGIN_HOST_OP_TILE_GEOM_BUILDER_ADD_DRAW_RANGE = 0x0612u,
  MLN_PLUGIN_HOST_OP_TILE_GEOM_BUILDER_SET_METADATA = 0x0613u,
  MLN_PLUGIN_HOST_OP_TILE_GEOM_BUILDER_SET_MAX_ELEVATION = 0x0614u,
  MLN_PLUGIN_HOST_OP_TILE_GEOM_BUILDER_ADD_COLLISION_ITEM = 0x0615u,

  /* 0x0700: GPU Resources & handle lifecycle */
  MLN_PLUGIN_HOST_OP_RESOURCES_CREATE_VERTICES = 0x0701u,
  MLN_PLUGIN_HOST_OP_RESOURCES_UPDATE_VERTICES = 0x0702u,
  MLN_PLUGIN_HOST_OP_RESOURCES_CREATE_INDEXES = 0x0703u,
  MLN_PLUGIN_HOST_OP_RESOURCES_QUAD_INDEXES = 0x0704u,
  MLN_PLUGIN_HOST_OP_RESOURCES_CREATE_TEXTURE = 0x0705u,
  MLN_PLUGIN_HOST_OP_RESOURCES_WRITE_TEXTURE = 0x0706u,
  MLN_PLUGIN_HOST_OP_RESOURCES_CREATE_TARGET = 0x0707u,
  MLN_PLUGIN_HOST_OP_RESOURCES_TARGET_SET_SIZE = 0x0708u,
  MLN_PLUGIN_HOST_OP_RESOURCES_TARGET_HOLDS = 0x0709u,
  MLN_PLUGIN_HOST_OP_TARGET_TEXTURE = 0x070Au,
  MLN_PLUGIN_HOST_OP_RESOURCES_CREATE_MESH = 0x070Bu,
  MLN_PLUGIN_HOST_OP_RESOURCES_MESH_SET_TEXTURE = 0x070Cu,
  MLN_PLUGIN_HOST_OP_RESOURCES_MESH_SET_SAMPLER = 0x070Du,
  MLN_PLUGIN_HOST_OP_RESOURCES_MESH_SET_PAINT = 0x070Eu,
  MLN_PLUGIN_HOST_OP_RESOURCES_MESH_BIND_VERTICES = 0x070Fu,
  MLN_PLUGIN_HOST_OP_TEXTURE_CLONE = 0x0710u,
  MLN_PLUGIN_HOST_OP_VERTEX_BUFFER_RELEASE = 0x0711u,
  MLN_PLUGIN_HOST_OP_INDEX_BUFFER_RELEASE = 0x0712u,
  MLN_PLUGIN_HOST_OP_TEXTURE_RELEASE = 0x0713u,
  MLN_PLUGIN_HOST_OP_TARGET_RELEASE = 0x0714u,
  MLN_PLUGIN_HOST_OP_PAINT_ATTRIBUTES_RELEASE = 0x0715u,
  MLN_PLUGIN_HOST_OP_MESH_RELEASE = 0x0716u,

  /* 0x0800: Draws, DrawGroup & AfterGpu */
  MLN_PLUGIN_HOST_OP_DRAWS_PUSH = 0x0801u,
  MLN_PLUGIN_HOST_OP_DRAWS_SET_BLOCK = 0x0802u,
  MLN_PLUGIN_HOST_OP_DRAWS_SET_COMPOSITE = 0x0803u,
  MLN_PLUGIN_HOST_OP_DRAWS_LEND = 0x0804u,
  MLN_PLUGIN_HOST_OP_AFTER_GPU_CLONE = 0x0810u,
  MLN_PLUGIN_HOST_OP_AFTER_GPU_RELEASE = 0x0811u,
  MLN_PLUGIN_HOST_OP_AFTER_GPU_PUSH = 0x0812u,

  /* 0x0900: Decoded resources */
  MLN_PLUGIN_HOST_OP_RESOURCE_BUILDER_SET_LAYOUT = 0x0901u,
  MLN_PLUGIN_HOST_OP_RESOURCE_BUILDER_ADD_BUFFER = 0x0902u,
  MLN_PLUGIN_HOST_OP_RESOURCE_BUILDER_ADD_ENCODED_IMAGE = 0x0903u,
  MLN_PLUGIN_HOST_OP_LOADED_RESOURCE_BUFFER = 0x0911u,
  MLN_PLUGIN_HOST_OP_LOADED_RESOURCE_IMAGE = 0x0912u,
  MLN_PLUGIN_HOST_OP_LOADED_RESOURCE_DOWNGRADE = 0x0913u,
  MLN_PLUGIN_HOST_OP_LOADED_RESOURCE_RELEASE = 0x0914u,
  MLN_PLUGIN_HOST_OP_WEAK_RESOURCE_IS_ALIVE = 0x0915u,
  MLN_PLUGIN_HOST_OP_WEAK_RESOURCE_RELEASE = 0x0916u,

  /* 0x0A00: Rendered-feature queries (HitCx & FrameQueryCx) */
  MLN_PLUGIN_HOST_OP_HIT_CX_INFO = 0x0A01u,
  MLN_PLUGIN_HOST_OP_HIT_CX_FEATURE_RING = 0x0A02u,
  MLN_PLUGIN_HOST_OP_HIT_CX_EVAL_PROPERTY = 0x0A03u,
  MLN_PLUGIN_HOST_OP_HIT_CX_GROUND_HEIGHT = 0x0A04u,
  MLN_PLUGIN_HOST_OP_HIT_CX_TRANSLATED_QUERY_GEOMETRY = 0x0A05u,
  MLN_PLUGIN_HOST_OP_HIT_CX_PLANE_GEOMETRY = 0x0A06u,
  MLN_PLUGIN_HOST_OP_HIT_CX_VIEWPORT_POINT = 0x0A07u,
  MLN_PLUGIN_HOST_OP_HIT_CX_MAP_ALIGNED_SCALE_AT = 0x0A08u,
  MLN_PLUGIN_HOST_OP_HIT_CX_PITCH_SCALED_SIZE = 0x0A09u,
  MLN_PLUGIN_HOST_OP_HIT_CX_SHOWS = 0x0A0Au,
  MLN_PLUGIN_HOST_OP_FRAME_QUERY_CX_INFO = 0x0A10u,
  MLN_PLUGIN_HOST_OP_FRAME_QUERY_CX_GROUND_HEIGHT = 0x0A11u,
  MLN_PLUGIN_HOST_OP_FRAME_QUERY_CX_GROUND_VISIBILITY = 0x0A12u,
  MLN_PLUGIN_HOST_OP_FRAME_QUERY_CX_PUSH_FEATURE_JSON = 0x0A13u,
  MLN_PLUGIN_HOST_OP_FRAME_QUERY_CX_PUSH_POINT_FEATURE = 0x0A14u,

  /* 0x0B00: Style extensions (ExprCompileCx, StyleView &
     FeatureTransform) */
  MLN_PLUGIN_HOST_OP_EXPR_COMPILE = 0x0B01u,
  MLN_PLUGIN_HOST_OP_COMPILED_EXPR_RELEASE = 0x0B02u,
  MLN_PLUGIN_HOST_OP_STYLE_VIEW_LAYERS = 0x0B10u,
  MLN_PLUGIN_HOST_OP_STYLE_VIEW_ROOT_MEMBER = 0x0B11u,
  MLN_PLUGIN_HOST_OP_STYLE_VIEW_LAYER_MEMBER = 0x0B12u,
  MLN_PLUGIN_HOST_OP_STYLE_VIEW_LAYER_INFOS = 0x0B13u,
  MLN_PLUGIN_HOST_OP_TRANSFORM_PLAN_ATTACH = 0x0B30u,
  MLN_PLUGIN_HOST_OP_TRANSFORM_CX_INFO = 0x0B40u,
  MLN_PLUGIN_HOST_OP_TRANSFORM_CX_LOAD_FEATURE = 0x0B41u,
  MLN_PLUGIN_HOST_OP_TRANSFORM_CX_FEATURE_RING = 0x0B42u,
  MLN_PLUGIN_HOST_OP_TRANSFORM_CX_LOAD_AUX_FEATURE = 0x0B43u,
  MLN_PLUGIN_HOST_OP_TRANSFORM_CX_AUX_FEATURE_RING = 0x0B44u,
  MLN_PLUGIN_HOST_OP_TRANSFORM_BUILDER_DROP_FEATURE = 0x0B50u,
  MLN_PLUGIN_HOST_OP_TRANSFORM_BUILDER_REPLACE_GEOMETRY = 0x0B51u,
} mln_plugin_host_op;

/* -------------------------------------------------------------------------
 * Guest opcodes (host -> guest via `mln_plugin_invoke_fn` /
 * `mln_plugin_invoke`)
 * ------------------------------------------------------------------------- */

/** Opcodes passed to `mln_plugin_invoke_fn` (or Wasm `mln_plugin_invoke`). */
typedef enum mln_plugin_guest_op : uint32_t {
  /* 0x0000: Registration lifecycle */
  MLN_PLUGIN_GUEST_OP_RELEASE_REGISTRATION = 0x0001u,

  /* 0x0100: LayerPlugin & LayerInstance */
  MLN_PLUGIN_GUEST_OP_LAYER_CREATE_INSTANCE = 0x0101u,
  MLN_PLUGIN_GUEST_OP_LAYER_DESTROY_INSTANCE = 0x0102u,
  MLN_PLUGIN_GUEST_OP_LAYER_EVALUATE = 0x0103u,
  MLN_PLUGIN_GUEST_OP_LAYER_TILE_FADE_NS = 0x0104u,
  MLN_PLUGIN_GUEST_OP_LAYER_UPDATE = 0x0105u,
  MLN_PLUGIN_GUEST_OP_LAYER_CREATE_TILE_RESOURCES = 0x0106u,
  MLN_PLUGIN_GUEST_OP_LAYER_DESTROY_TILE_RESOURCES = 0x0107u,
  MLN_PLUGIN_GUEST_OP_LAYER_PREPARE = 0x0108u,
  MLN_PLUGIN_GUEST_OP_LAYER_BUILD_TILE_GEOMETRY = 0x0109u,
  MLN_PLUGIN_GUEST_OP_LAYER_DECODE_RESOURCE = 0x010Au,
  MLN_PLUGIN_GUEST_OP_LAYER_QUERY_RADIUS = 0x010Bu,
  MLN_PLUGIN_GUEST_OP_LAYER_HIT = 0x010Cu,
  MLN_PLUGIN_GUEST_OP_LAYER_HIT_FRAME = 0x010Du,
  MLN_PLUGIN_GUEST_OP_LAYER_LEND = 0x010Eu,
  MLN_PLUGIN_GUEST_OP_GPU_END = 0x010Fu,

  /* 0x0200: ExpressionPlugin */
  MLN_PLUGIN_GUEST_OP_EXPR_EVAL = 0x0201u,

  /* 0x0300: ProjectionPlugin (orientation-preserving CRS, +y up) */
  MLN_PLUGIN_GUEST_OP_PROJECTION_FORWARD = 0x0301u,
  MLN_PLUGIN_GUEST_OP_PROJECTION_INVERSE = 0x0302u,

  /* 0x0400: StyleMember & FeatureTransform */
  MLN_PLUGIN_GUEST_OP_MEMBER_PARSE = 0x0401u,
  MLN_PLUGIN_GUEST_OP_MEMBER_DESTROY_VALUE = 0x0402u,
  MLN_PLUGIN_GUEST_OP_FEATURE_TRANSFORM_PLAN = 0x0404u,
  MLN_PLUGIN_GUEST_OP_FEATURE_TRANSFORM_RUN = 0x0405u,

  /** Worker call on a registration. Wire-encoded `WireSpriteRequest` with
   * local name, options (JSON string), density and file (whether the payload
   * contains file bytes). Return wire-encoded `WireSpriteInfo` (width, height,
   * pixel_ratio, sdf and render). Payload holds top-first premultiplied RGBA8
   * pixels or, for render=true, a portable recipe. */
  MLN_PLUGIN_GUEST_OP_SPRITE_PREPARE = 0x0501u,
  /** Renderer call on a registration with the prepared `WireSpriteInfo` and
   * recipe. Return a nonzero u64 instance handle. All calls on this instance,
   * including destruction, run on the creating renderer thread. */
  MLN_PLUGIN_GUEST_OP_SPRITE_CREATE_INSTANCE = 0x0502u,
  /** Instance call with mln_plugin_sprite_render_req. Use DRAWS_PUSH with
   * no target or tile to draw into this sprite, or return a complete RGBA8
   * payload. Reply empty to stop, or return a u64 delay in nanoseconds
   * (zero requests the next display frame). */
  MLN_PLUGIN_GUEST_OP_SPRITE_RENDER = 0x0503u,
  /** Release this instance. No request or reply. */
  MLN_PLUGIN_GUEST_OP_SPRITE_DESTROY_INSTANCE = 0x0504u,
} mln_plugin_guest_op;

typedef struct mln_plugin_sprite_render_req {
  uint64_t resources;
  uint64_t draws;
  int64_t time_ns; /**< INT64_MIN when the map supplies no time. */
} mln_plugin_sprite_render_req;

/* -------------------------------------------------------------------------
 * Flat pointer-free POD types for C-authorable hot-path callbacks
 *
 * Every POD struct below uses explicit padding and fixed-width types so its
 * byte layout is identical on 32-bit (including wasm32) and 64-bit targets.
 * ------------------------------------------------------------------------- */

/** Render passes a layer draws in (bitmask). */
typedef enum mln_plugin_render_pass_flag : uint32_t {
  MLN_PLUGIN_RENDER_PASS_NONE = 0u,
  MLN_PLUGIN_RENDER_PASS_OPAQUE = 1u << 0u,
  MLN_PLUGIN_RENDER_PASS_TRANSLUCENT = 1u << 1u,
} mln_plugin_render_pass_flag;

/** Active projection variant for shader compilation. */
typedef enum mln_plugin_projection_variant : uint32_t {
  MLN_PLUGIN_PROJECTION_VARIANT_MERCATOR = 0u,
  MLN_PLUGIN_PROJECTION_VARIANT_GLOBE = 1u,
  MLN_PLUGIN_PROJECTION_VARIANT_MERCATOR_STANDING = 2u,
  MLN_PLUGIN_PROJECTION_VARIANT_GLOBE_STANDING = 3u,
} mln_plugin_projection_variant;

/** Translate anchor or pitch alignment frame of reference. */
typedef enum mln_plugin_alignment : uint32_t {
  MLN_PLUGIN_ALIGNMENT_MAP = 0u,
  MLN_PLUGIN_ALIGNMENT_VIEWPORT = 1u,
} mln_plugin_alignment;

/** How a placing layer's collision items test against other placed items. */
typedef enum mln_plugin_overlap_mode : uint32_t {
  MLN_PLUGIN_OVERLAP_NEVER = 0u,
  MLN_PLUGIN_OVERLAP_ALWAYS = 1u,
  MLN_PLUGIN_OVERLAP_COOPERATIVE = 2u,
} mln_plugin_overlap_mode;

/** How a layer blends with what is drawn below it. */
typedef enum mln_plugin_layer_blend : uint32_t {
  MLN_PLUGIN_LAYER_BLEND_NORMAL = 0u,
  MLN_PLUGIN_LAYER_BLEND_MULTIPLY = 1u,
  MLN_PLUGIN_LAYER_BLEND_SCREEN = 2u,
  MLN_PLUGIN_LAYER_BLEND_OVERLAY = 3u,
  MLN_PLUGIN_LAYER_BLEND_DARKEN = 4u,
  MLN_PLUGIN_LAYER_BLEND_LIGHTEN = 5u,
  MLN_PLUGIN_LAYER_BLEND_COLOR_DODGE = 6u,
  MLN_PLUGIN_LAYER_BLEND_COLOR_BURN = 7u,
  MLN_PLUGIN_LAYER_BLEND_HARD_LIGHT = 8u,
  MLN_PLUGIN_LAYER_BLEND_SOFT_LIGHT = 9u,
  MLN_PLUGIN_LAYER_BLEND_DIFFERENCE = 10u,
  MLN_PLUGIN_LAYER_BLEND_EXCLUSION = 11u,
  MLN_PLUGIN_LAYER_BLEND_HUE = 12u,
  MLN_PLUGIN_LAYER_BLEND_SATURATION = 13u,
  MLN_PLUGIN_LAYER_BLEND_COLOR = 14u,
  MLN_PLUGIN_LAYER_BLEND_LUMINOSITY = 15u,
  MLN_PLUGIN_LAYER_BLEND_PLUS_LIGHTER = 16u,
} mln_plugin_layer_blend;

/** When in a frame the renderer lends raw backend GPU commands to a layer. */
typedef enum mln_plugin_lend_at : uint32_t {
  /** Outside the map's render pass, before passes begin (prerender). */
  MLN_PLUGIN_LEND_AT_BEFORE_PASSES = 1u,
  /** Inside the map's translucent render pass, at the layer's place. */
  MLN_PLUGIN_LEND_AT_PASS = 2u,
} mln_plugin_lend_at;

/** How the GPU work waited on by `MLN_PLUGIN_HOST_OP_AFTER_GPU_PUSH` ended. */
typedef enum mln_plugin_gpu_end : uint32_t {
  /** The GPU finished the renderer's work; GPU objects can be destroyed. */
  MLN_PLUGIN_GPU_END_COMPLETED = 1u,
  /** The renderer's graphics objects were lost; forget without destroying. */
  MLN_PLUGIN_GPU_END_CONTEXT_LOST = 2u,
} mln_plugin_gpu_end;

/** Per-frame placement parameters embedded in `mln_plugin_evaluation_result`.
 */
typedef struct mln_plugin_placement_params {
  uint32_t size;
  mln_plugin_overlap_mode overlap;
  float translate_x;
  float translate_y;
  mln_plugin_alignment translate_anchor;
  /** Uniform scale applied to each item's collision box (0 defaults to 1). */
  float box_scale;
  uint8_t ignore_placement;
  uint8_t pitch_with_map;
  uint8_t rotate_with_map;
  uint8_t _reserved[5];
} mln_plugin_placement_params;

/**
 * Flat POD reply written by `MLN_PLUGIN_GUEST_OP_LAYER_EVALUATE` (80 bytes).
 *
 * Zero-initialize and set `size = sizeof(mln_plugin_evaluation_result)` and
 * `passes` for the common case.
 */
typedef struct mln_plugin_evaluation_result {
  uint32_t size;
  /**
   * Bitmask of `mln_plugin_render_pass_flag`. Any other bit fails the
   * evaluation, and the layer draws nothing in that frame.
   */
  uint32_t passes;
  /** Relative delay in nanoseconds from the frame's time point. */
  uint64_t repaint_after_ns;
  float solid_color_r;
  float solid_color_g;
  float solid_color_b;
  float solid_color_a;
  uint8_t has_solid_color;
  uint8_t drapes_by_bearing;
  uint8_t drapes_by_zoom;
  uint8_t needs_repaint;
  uint8_t has_repaint_after;
  uint8_t reads_collision_shapes;
  /**
   * The layer's `mln_plugin_layer_blend`.
   * With any other value, the layer isn't drawn that frame.
   */
  uint8_t blend;
  uint8_t has_placement;
  uint8_t casts_shadow;
  uint8_t _reserved[7];
  mln_plugin_placement_params placement;
} mln_plugin_evaluation_result;

/**
 * Frame camera, projection, and attachment dimensions during a lent GPU
 * callback (208 bytes, flat POD).
 */
typedef struct mln_plugin_lend_frame {
  double center_latitude;
  double center_longitude;
  double zoom;
  double bearing_deg;
  double pitch_deg;
  /** Column-major 4x4 world-to-clip projection matrix. */
  double projection_matrix[16];
  double near_distance;
  double far_distance;
  double far_depth;
  /** Attachment width in physical pixels. */
  uint32_t width;
  /** Attachment height in physical pixels. */
  uint32_t height;
  /** Non-zero when clip depth runs `[0, 1]`; zero when `[-1, 1]`. */
  uint8_t clip_depth_zero_to_one;
  /** Non-zero when the frame draws as a globe. */
  uint8_t globe;
  uint8_t _reserved[6];
} mln_plugin_lend_frame;

/** Vulkan device and queue handles as raw `uint64_t` addresses (56 bytes). */
typedef struct mln_plugin_vulkan_context {
  /** `VkInstance` pointer cast to `uint64_t`. */
  uint64_t instance;
  /** `VkPhysicalDevice` pointer cast to `uint64_t`. */
  uint64_t physical_device;
  /** `VkDevice` pointer cast to `uint64_t`. */
  uint64_t device;
  /** `VkQueue` pointer cast to `uint64_t`. */
  uint64_t graphics_queue;
  /** `PFN_vkGetInstanceProcAddr` cast to `uint64_t`, or 0. */
  uint64_t get_instance_proc_addr;
  /** `PFN_vkGetDeviceProcAddr` cast to `uint64_t`, or 0. */
  uint64_t get_device_proc_addr;
  uint32_t graphics_queue_family_index;
  uint32_t _reserved;
} mln_plugin_vulkan_context;

/** Metal command buffer lent before passes begin (8 bytes). */
typedef struct mln_plugin_metal_encoder {
  /** `id<MTLCommandBuffer>` pointer cast to `uint64_t`. */
  uint64_t command_buffer;
} mln_plugin_metal_encoder;

/** Vulkan command buffer lent before passes begin (64 bytes). */
typedef struct mln_plugin_vulkan_encoder {
  mln_plugin_vulkan_context context;
  /** `VkCommandBuffer` pointer cast to `uint64_t`. */
  uint64_t command_buffer;
} mln_plugin_vulkan_encoder;

/** Direct3D 12 device and command list lent before passes begin (16 bytes). */
typedef struct mln_plugin_d3d12_encoder {
  /** `ID3D12Device*` cast to `uint64_t`. */
  uint64_t device;
  /** `ID3D12GraphicsCommandList*` cast to `uint64_t`. */
  uint64_t command_list;
} mln_plugin_d3d12_encoder;

/** OpenGL or WebGL2 context lent before passes begin (8 bytes). */
typedef struct mln_plugin_open_gl_encoder {
  /** On the web, the session's `WebGL2RenderingContext`; 0 on native. */
  mln_web_object web_context;
  uint32_t _reserved;
} mln_plugin_open_gl_encoder;

/** WebGPU device and command encoder lent before passes begin (8 bytes). */
typedef struct mln_plugin_web_gpu_encoder {
  mln_web_object device;
  mln_web_object encoder;
} mln_plugin_web_gpu_encoder;

/** Backend-specific encoder payload for `MLN_PLUGIN_LEND_AT_BEFORE_PASSES` (64
 * bytes). */
typedef union mln_plugin_lend_encoder_data {
  mln_plugin_metal_encoder metal;
  mln_plugin_vulkan_encoder vulkan;
  mln_plugin_open_gl_encoder open_gl;
  mln_plugin_web_gpu_encoder web_gpu;
  mln_plugin_d3d12_encoder d3d12;
} mln_plugin_lend_encoder_data;

/** Metal render pass lent at the layer's place (48 bytes). */
typedef struct mln_plugin_metal_pass {
  /** `id<MTLRenderCommandEncoder>` pointer cast to `uint64_t`. */
  uint64_t encoder;
  /** `id<MTLCommandBuffer>` pointer cast to `uint64_t`. */
  uint64_t command_buffer;
  /** `MTLPixelFormat` of the color attachment. */
  uint64_t color_format;
  /** `MTLPixelFormat` of the depth attachment, or `MTLPixelFormatInvalid`. */
  uint64_t depth_format;
  /** `MTLPixelFormat` of the stencil attachment, or `MTLPixelFormatInvalid`. */
  uint64_t stencil_format;
  uint32_t sample_count;
  uint32_t _reserved;
} mln_plugin_metal_pass;

/** Vulkan render pass lent at the layer's place (88 bytes). */
typedef struct mln_plugin_vulkan_pass {
  mln_plugin_vulkan_context context;
  /** `VkCommandBuffer` pointer cast to `uint64_t`. */
  uint64_t command_buffer;
  /** `VkRenderPass` non-dispatchable handle. */
  uint64_t render_pass;
  uint32_t subpass;
  uint32_t sample_count;
  /** `VkFormat` of the color attachment. */
  uint32_t color_format;
  /** `VkFormat` of the depth-stencil attachment, or `VK_FORMAT_UNDEFINED`. */
  uint32_t depth_stencil_format;
} mln_plugin_vulkan_pass;

/** Direct3D 12 render pass lent at the layer's place (48 bytes). */
typedef struct mln_plugin_d3d12_pass {
  /** `ID3D12Device*` cast to `uint64_t`. */
  uint64_t device;
  /** `ID3D12GraphicsCommandList*` cast to `uint64_t`. */
  uint64_t command_list;
  /** `D3D12_CPU_DESCRIPTOR_HANDLE` of the render target view. */
  uint64_t render_target_view;
  /** `D3D12_CPU_DESCRIPTOR_HANDLE` of the depth-stencil view, or 0. */
  uint64_t depth_stencil_view;
  /** `DXGI_FORMAT` of the color attachment. */
  uint32_t color_format;
  /** `DXGI_FORMAT` of the depth-stencil attachment, or `DXGI_FORMAT_UNKNOWN`.
   */
  uint32_t depth_stencil_format;
  /** MSAA sample count of the render target (1 for single-sampled). */
  uint32_t sample_count;
  uint32_t _reserved;
} mln_plugin_d3d12_pass;

/** OpenGL or WebGL2 framebuffer lent at the layer's place (16 bytes). */
typedef struct mln_plugin_open_gl_pass {
  /** Native GL framebuffer name (0 for default); always 0 on the web. */
  uint32_t framebuffer;
  /** On the web, the session's `WebGL2RenderingContext`; 0 on native. */
  mln_web_object web_context;
  /** On the web, the bound `WebGLFramebuffer` (0 for default); 0 on native. */
  mln_web_object web_framebuffer;
  uint32_t _reserved;
} mln_plugin_open_gl_pass;

/** WebGPU render pass lent at the layer's place (80 bytes). */
typedef struct mln_plugin_web_gpu_pass {
  mln_web_object device;
  mln_web_object encoder;
  uint32_t sample_count;
  uint32_t _reserved;
  /** NUL-terminated UTF-8 `GPUTextureFormat` of the color attachment. */
  char color_format[32];
  /** NUL-terminated UTF-8 `GPUTextureFormat` of the depth-stencil attachment,
   * or `""`. */
  char depth_stencil_format[32];
} mln_plugin_web_gpu_pass;

/** Backend-specific pass payload for `MLN_PLUGIN_LEND_AT_PASS` (88 bytes). */
typedef union mln_plugin_lend_pass_data {
  mln_plugin_metal_pass metal;
  mln_plugin_vulkan_pass vulkan;
  mln_plugin_open_gl_pass open_gl;
  mln_plugin_web_gpu_pass web_gpu;
  mln_plugin_d3d12_pass d3d12;
} mln_plugin_lend_pass_data;

/** Parameters for `MLN_PLUGIN_LEND_AT_BEFORE_PASSES` (72 bytes). */
typedef struct mln_plugin_lend_before_passes {
  mln_render_backend backend;
  uint32_t _reserved;
  mln_plugin_lend_encoder_data encoder;
} mln_plugin_lend_before_passes;

/** Parameters for `MLN_PLUGIN_LEND_AT_PASS` (104 bytes). */
typedef struct mln_plugin_lend_pass {
  mln_render_backend backend;
  uint32_t _reserved;
  double layer_depth;
  mln_plugin_lend_pass_data pass;
} mln_plugin_lend_pass;

/** Stage-specific payload for `mln_plugin_lend_parameters`, tagged by `at` (104
 * bytes). */
typedef union mln_plugin_lend_data {
  mln_plugin_lend_before_passes before_passes;
  mln_plugin_lend_pass pass;
} mln_plugin_lend_data;

/**
 * Flat pointer-free POD passed as `request` to `MLN_PLUGIN_GUEST_OP_LAYER_LEND`
 * (328 bytes).
 */
typedef struct mln_plugin_lend_parameters {
  uint32_t size;
  mln_plugin_lend_at at;
  /**
   * Borrowed after-GPU queue handle for `MLN_PLUGIN_HOST_OP_AFTER_GPU_*`, or 0
   * when unavailable.
   */
  uint64_t after_gpu;
  mln_plugin_lend_frame frame;
  mln_plugin_lend_data data;
} mln_plugin_lend_parameters;

/* -------------------------------------------------------------------------
 * Flat POD request structs for C-authorable guest callbacks
 * ------------------------------------------------------------------------- */

/** Request POD for `MLN_PLUGIN_GUEST_OP_LAYER_CREATE_INSTANCE` (8 bytes). */
typedef struct mln_plugin_layer_create_instance_req {
  uint64_t evaluated;
} mln_plugin_layer_create_instance_req;

/** Request POD for `MLN_PLUGIN_GUEST_OP_LAYER_EVALUATE` (32 bytes). */
typedef struct mln_plugin_layer_evaluate_req {
  uint64_t evaluate_cx;
  uint64_t evaluated;
  int64_t time_point_ns;
  uint8_t has_time_point;
  uint8_t _reserved[7];
} mln_plugin_layer_evaluate_req;

/** Request POD for `MLN_PLUGIN_GUEST_OP_LAYER_UPDATE` (16 bytes). */
typedef struct mln_plugin_layer_update_req {
  uint64_t update_cx;
  uint64_t evaluated;
} mln_plugin_layer_update_req;

/** Request POD for `MLN_PLUGIN_GUEST_OP_LAYER_CREATE_TILE_RESOURCES` (56
 * bytes). */
typedef struct mln_plugin_layer_create_tile_resources_req {
  uint64_t tile_cx;
  uint64_t evaluated;
  uint64_t frame;
  uint64_t tile;
  uint64_t resources;
  /** Previous tile resources handle returned by this layer, or 0 if none. */
  uint64_t previous_tile_resources;
  mln_plugin_projection_variant projection_variant;
  uint32_t _reserved;
} mln_plugin_layer_create_tile_resources_req;

/** Request POD for `MLN_PLUGIN_GUEST_OP_LAYER_PREPARE` (40 bytes). */
typedef struct mln_plugin_layer_prepare_req {
  uint64_t prepare_cx;
  uint64_t evaluated;
  uint64_t frame;
  uint64_t draws;
  mln_plugin_projection_variant projection_variant;
  uint32_t _reserved;
} mln_plugin_layer_prepare_req;

/** Request POD for `MLN_PLUGIN_GUEST_OP_LAYER_BUILD_TILE_GEOMETRY` (16 bytes).
 */
typedef struct mln_plugin_layer_build_tile_geometry_req {
  uint64_t build_cx;
  uint64_t geometry_builder;
} mln_plugin_layer_build_tile_geometry_req;

/** Request POD for `MLN_PLUGIN_GUEST_OP_LAYER_QUERY_RADIUS` (16 bytes). */
typedef struct mln_plugin_layer_query_radius_req {
  uint64_t geometry;
  uint64_t evaluated;
} mln_plugin_layer_query_radius_req;

/** Request POD for `MLN_PLUGIN_GUEST_OP_LAYER_HIT` (8 bytes). */
typedef struct mln_plugin_layer_hit_req {
  uint64_t hit_cx;
} mln_plugin_layer_hit_req;

/** Request POD for `MLN_PLUGIN_GUEST_OP_LAYER_HIT_FRAME` (8 bytes). */
typedef struct mln_plugin_layer_hit_frame_req {
  uint64_t frame_query_cx;
} mln_plugin_layer_hit_frame_req;

/** Request POD for `MLN_PLUGIN_GUEST_OP_MEMBER_PARSE` (8 bytes). */
typedef struct mln_plugin_member_parse_req {
  uint64_t compile_cx;
} mln_plugin_member_parse_req;

/** Request POD for `MLN_PLUGIN_GUEST_OP_FEATURE_TRANSFORM_PLAN` (16 bytes). */
typedef struct mln_plugin_feature_transform_plan_req {
  uint64_t style_view;
  uint64_t plan;
} mln_plugin_feature_transform_plan_req;

/** Request POD for `MLN_PLUGIN_GUEST_OP_FEATURE_TRANSFORM_RUN` (16 bytes). */
typedef struct mln_plugin_feature_transform_run_req {
  uint64_t cx;
  uint64_t builder;
} mln_plugin_feature_transform_run_req;

/* -------------------------------------------------------------------------
 * Minimal `mln_wire` encoder for C/C++ plugins
 * ------------------------------------------------------------------------- */

/**
 * Caller-backed byte writer for `mln_wire` binary messages (postcard layout:
 * LEB128 unsigned varints, little-endian IEEE-754 floats, `0`/`1` bools and
 * `Option` tags, length-prefixed UTF-8 strings and sequences, struct fields in
 * order, and varint enum tags).
 */
typedef struct mln_plugin_wire_writer {
  uint8_t* data;
  size_t cap;
  size_t len;
  bool overflow;
} mln_plugin_wire_writer;

static inline mln_plugin_wire_writer mln_plugin_wire_writer_init(
  uint8_t* data, size_t cap
) {
  mln_plugin_wire_writer writer = {
    .data = data,
    .cap = cap,
    .len = 0,
    .overflow = false,
  };
  return writer;
}

static inline void mln_plugin_wire_write_bytes(
  mln_plugin_wire_writer* writer, const void* bytes, size_t len
) {
  if (writer->overflow || len > writer->cap - writer->len) {
    writer->overflow = true;
    return;
  }
  if (len > 0) {
    memcpy(writer->data + writer->len, bytes, len);
    writer->len += len;
  }
}

static inline void mln_plugin_wire_write_u8(
  mln_plugin_wire_writer* writer, uint8_t value
) {
  mln_plugin_wire_write_bytes(writer, &value, 1);
}

static inline void mln_plugin_wire_write_bool(
  mln_plugin_wire_writer* writer, bool value
) {
  mln_plugin_wire_write_u8(writer, value ? 1u : 0u);
}

static inline void mln_plugin_wire_write_varint(
  mln_plugin_wire_writer* writer, uint64_t value
) {
  while (value >= 0x80u) {
    mln_plugin_wire_write_u8(writer, (uint8_t)((value & 0x7Fu) | 0x80u));
    value >>= 7u;
  }
  mln_plugin_wire_write_u8(writer, (uint8_t)value);
}

static inline void mln_plugin_wire_write_f32(
  mln_plugin_wire_writer* writer, float value
) {
  mln_plugin_wire_write_bytes(writer, &value, sizeof(value));
}

static inline void mln_plugin_wire_write_f64(
  mln_plugin_wire_writer* writer, double value
) {
  mln_plugin_wire_write_bytes(writer, &value, sizeof(value));
}

static inline void mln_plugin_wire_write_str(
  mln_plugin_wire_writer* writer, const char* text
) {
  const size_t len = text != NULL ? strlen(text) : 0u;
  mln_plugin_wire_write_varint(writer, (uint64_t)len);
  mln_plugin_wire_write_bytes(writer, text, len);
}

static inline mln_buffer_view mln_plugin_wire_view(
  const mln_plugin_wire_writer* writer
) {
  if (writer->overflow) {
    mln_buffer_view empty = {NULL, 0};
    return empty;
  }
  mln_buffer_view view = {
    .data = (const char*)writer->data,
    .size = writer->len,
  };
  return view;
}

// NOLINTEND(modernize-use-using,modernize-use-trailing-return-type)

#ifdef __cplusplus
}
#endif

#endif  // MAPLIBRE_PLUGIN_ABI_H
