/**
 * @file maplibre_native_c/registry.h
 * Build registries of layer types, source types, expression functions, and
 * projections for runtimes, and load compiled plugin modules.
 */

#ifndef MAPLIBRE_NATIVE_C_REGISTRY_H
#define MAPLIBRE_NATIVE_C_REGISTRY_H

#include "base.h"  // IWYU pragma: export
#include "web.h"   // IWYU pragma: export

#ifdef __cplusplus
extern "C" {
#endif

// NOLINTBEGIN(modernize-use-using,modernize-use-trailing-return-type)

#ifndef MLN_PLUGIN_ENTRY_TYPES_DEFINED
#define MLN_PLUGIN_ENTRY_TYPES_DEFINED
/**
 * Opaque host dispatch table passed to a plugin's entry point.
 *
 * Include `maplibre_plugin_abi.h` for the full definition when authoring a
 * native plugin.
 */
typedef struct mln_plugin_host mln_plugin_host MLN_BINDING("native_only=true");

/**
 * Entry point called once by mln_registry_builder_load_plugin() to register a
 * plugin's layers, expression functions, projections, style members, or target
 * routers against `host`.
 */
MLN_BINDING("native_only=true;synchronous=true")
typedef mln_status (*mln_plugin_entry_fn)(
  const mln_plugin_host* host, void* user_data, mln_buffer_view config,
  mln_diagnostic* out_diagnostic
);
#endif

/** How mln_registry_builder_load_plugin() locates and loads a plugin module. */
typedef enum mln_plugin_module_kind : uint32_t {
  /** Loads a native shared library from disk and resolves its entry symbol. */
  MLN_PLUGIN_MODULE_KIND_LIBRARY_PATH = 1,
  /** Calls an in-process C/Rust plugin entry function directly. */
  MLN_PLUGIN_MODULE_KIND_ENTRY_POINT = 2,
  /**
   * Instantiates a separately compiled WebAssembly plugin
   * (`WebAssembly.Module`) in the browser and forwards it to tile Web Workers
   * automatically.
   */
  MLN_PLUGIN_MODULE_KIND_WEB_MODULE = 3,
} mln_plugin_module_kind;

/** A plugin loaded from a shared library file on disk. */
typedef struct mln_plugin_library_path_module {
  /** Filesystem path to the shared library (`.so`, `.dylib`, `.dll`). */
  mln_buffer_view path MLN_BINDING("required=true");
  /**
   * Exported entry symbol name. Empty defaults to `"mln_plugin_entry"`.
   */
  mln_buffer_view symbol;
  /** Optional opaque configuration bytes forwarded to the plugin entry point.
   */
  mln_buffer_view config MLN_BINDING("encoding=bytes");
} mln_plugin_library_path_module;

/** A plugin loaded directly from an in-process entry function pointer. */
typedef struct mln_plugin_entry_point_module {
  /** Plugin entry point to invoke synchronously during loading. */
  mln_plugin_entry_fn entry MLN_BINDING("required=true;kind=native_pointer");
  /** Optional opaque context pointer forwarded to `entry`. */
  void* user_data;
  /** Optional opaque configuration bytes forwarded to `entry`. */
  mln_buffer_view config MLN_BINDING("encoding=bytes");
} mln_plugin_entry_point_module;

/** A separately compiled WebAssembly plugin module for the browser. */
typedef struct mln_plugin_web_module {
  /**
   * A compiled `WebAssembly.Module` inserted via `mlnWebObjectInsert()`.
   *
   * The library retains its own reference to the module before
   * mln_registry_builder_load_plugin() returns, so you may release the handle
   * right after the call.
   */
  mln_web_object module MLN_BINDING("required=true");
  /** Optional opaque configuration bytes forwarded to the plugin entry point.
   */
  mln_buffer_view config MLN_BINDING("encoding=bytes");
} mln_plugin_web_module;

/** The descriptor of each kind of plugin module. */
typedef union mln_plugin_module_data {
  mln_plugin_library_path_module library_path MLN_BINDING(
    "variant=MLN_PLUGIN_MODULE_KIND_LIBRARY_PATH;"
    "platforms=android,freebsd,ios,linux,macos,ohos,tvos,visionos,windows"
  );
  mln_plugin_entry_point_module entry_point MLN_BINDING(
    "variant=MLN_PLUGIN_MODULE_KIND_ENTRY_POINT;"
    "platforms=android,freebsd,ios,linux,macos,ohos,tvos,visionos,windows"
  );
  mln_plugin_web_module web_module
    MLN_BINDING("variant=MLN_PLUGIN_MODULE_KIND_WEB_MODULE;platforms=web");
} mln_plugin_module_data;

/**
 * A compiled plugin module to load into a registry builder via
 * mln_registry_builder_load_plugin().
 */
typedef struct mln_plugin_module {
  uint32_t size;
  mln_plugin_module_kind kind MLN_BINDING("required=true");
  mln_plugin_module_data data MLN_BINDING("tag=kind");
} mln_plugin_module;

/**
 * Creates an empty registry builder.
 *
 * Call mln_registry_builder_register_builtins() to add the MapLibre Style Spec
 * built-ins, load any plugins or register custom source types, and then call
 * mln_registry_builder_build().
 */
MLN_API mln_status mln_registry_builder_create(
  mln_registry_builder* out_builder MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Releases a registry builder.
 *
 * Call this even after mln_registry_builder_build() succeeds.
 */
MLN_API void mln_registry_builder_release(
  mln_registry_builder builder
) MLN_NOEXCEPT;

/**
 * Registers the MapLibre Style Spec built-in layer types, source types,
 * expression functions, and projections.
 *
 * Returns:
 * - MLN_STATUS_INVALID_STATE if the builder has already been built, or a
 *   plugin's entry function is still running on it.
 * - MLN_STATUS_ALREADY_EXISTS if built-ins were already registered or collide
 *   with a type already added to the builder.
 */
MLN_API mln_status mln_registry_builder_register_builtins(
  mln_registry_builder builder, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Loads a compiled plugin module into `builder`.
 *
 * Locates or instantiates the plugin described by `plugin` and runs its entry
 * point synchronously so the plugin can register layer types, expression
 * functions, projections, style members, and target routers against `builder`.
 *
 * Returns:
 * - MLN_STATUS_INVALID_ARGUMENT if `plugin` is null or malformed, or if the
 *   plugin's registration descriptors are invalid.
 * - MLN_STATUS_INVALID_STATE if `builder` has already been built, or another
 *   plugin's entry function is still running on it.
 * - MLN_STATUS_UNSUPPORTED if `plugin->kind` is not supported on this platform.
 * - MLN_STATUS_NOT_FOUND if the shared library or entry symbol cannot be found.
 * - MLN_STATUS_ALREADY_EXISTS if a plugin registration collides with an
 *   existing type in `builder`.
 * - MLN_STATUS_NATIVE_ERROR if loading, instantiating, or initializing the
 *   plugin fails.
 */
MLN_API mln_status mln_registry_builder_load_plugin(
  mln_registry_builder builder, const mln_plugin_module* plugin,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Builds an immutable registry from `builder`.
 *
 * On MLN_STATUS_OK, the builder's registrations move into the new registry. The
 * `builder` handle remains valid until mln_registry_builder_release(), and
 * further mutations or build calls on it fail with MLN_STATUS_INVALID_STATE.
 *
 * Returns:
 * - MLN_STATUS_INVALID_STATE if the builder has already been built, or a
 *   plugin's entry function is still running on it.
 */
MLN_API mln_status mln_registry_builder_build(
  mln_registry_builder builder,
  mln_registry* out_registry MLN_BINDING("direction=out"),
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Releases a registry handle.
 *
 * Runtimes created with the registry keep their own reference to it and keep
 * running after this call.
 */
MLN_API void mln_registry_release(mln_registry registry) MLN_NOEXCEPT;

// NOLINTEND(modernize-use-using,modernize-use-trailing-return-type)

#ifdef __cplusplus
}
#endif

#endif  // MAPLIBRE_NATIVE_C_REGISTRY_H
