// Generated from handle ownership plans by tools/bindgen. Do not edit.
package org.maplibre.nativeffi

import kotlin.jvm.JvmName
import kotlin.jvm.JvmStatic
import org.maplibre.nativeffi.internal.JvmSynthetic
import org.maplibre.nativeffi.internal.c.C
import org.maplibre.nativeffi.internal.call.*
import org.maplibre.nativeffi.internal.callback.CallbackOwner
import org.maplibre.nativeffi.internal.lifecycle.*
import org.maplibre.nativeffi.internal.memory.*

/**
 * A builder that collects style and rendering registrations for a registry.
 *
 * See `mln_registry_builder` in the
 * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
 */
public class RegistryBuilderHandle
private constructor(
  handle: Long,
) : AutoCloseable {
  @get:JvmSynthetic
  internal val binding =
    HandleState("RegistryBuilderHandle", handle, GeneratedOwnerDisposal::registryBuilder)
  @Suppress("unused") private val cleanup = disposeWhenUnreachable(this, binding)
  /** The native handle value. It stays readable after release. */
  @get:JvmName("getId")
  public val id: ULong
    get() = binding.handle.toULong()

  /** Whether a release, dispose, or discard has ended the handle. */
  public val isClosed: Boolean
    get() = binding.isReleased

  /** Calls [release], for the standard library's `use`. */
  public override fun close() {
    release()
  }

  /**
   * Builds an immutable registry from `builder`.
   *
   * On `Status.OK`, the builder's registrations move into the new registry. The `builder` handle
   * remains valid until `RegistryBuilderHandle.release()`, and further mutations or build calls on
   * it fail with `Status.INVALID_STATE`.
   *
   * See `mln_registry_builder_build` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_STATE` if the builder has already been built, or a plugin's entry function is
   *   still running on it.
   */
  public fun build(): RegistryHandle =
    nativeCall(this, binding) {
      val out = allocate(8, w(8, 8, 4))
      check(C.mln_registry_builder_build(handle, out, diagnostic))
      adopt(out, GeneratedOwnerDisposal::registry) { RegistryHandle.wrap(it) }
    }

  /**
   * Loads a compiled plugin module into `builder`.
   *
   * Locates or instantiates the plugin described by `plugin` and runs its entry point synchronously
   * so the plugin can register layer types, expression functions, projections, style members, and
   * target routers against `builder`.
   *
   * See `mln_registry_builder_load_plugin` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT` if `plugin` is null or malformed, or if the plugin's registration
   *   descriptors are invalid.
   * - `Status.INVALID_STATE` if `builder` has already been built, or another plugin's entry
   *   function is still running on it.
   * - `Status.UNSUPPORTED` if `plugin->kind` is not supported on this platform.
   * - `Status.NOT_FOUND` if the shared library or entry symbol cannot be found.
   * - `Status.ALREADY_EXISTS` if a plugin registration collides with an existing type in `builder`.
   * - `Status.NATIVE_ERROR` if loading, instantiating, or initializing the plugin fails.
   */
  public fun loadPlugin(plugin: PluginModule): Unit =
    nativeCall(this, binding) {
      check(C.mln_registry_builder_load_plugin(handle, writePluginModule(plugin), diagnostic))
    }

  /**
   * Registers the MapLibre Style Spec built-in layer types, source types, expression functions, and
   * projections.
   *
   * See `mln_registry_builder_register_builtins` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_STATE` if the builder has already been built, or a plugin's entry function is
   *   still running on it.
   * - `Status.ALREADY_EXISTS` if built-ins were already registered or collide with a type already
   *   added to the builder.
   */
  public fun registerBuiltins(): Unit =
    nativeCall(this, binding) {
      check(C.mln_registry_builder_register_builtins(handle, diagnostic))
    }

  /**
   * Registers an asynchronous plugin source type on `builder`.
   *
   * Validation and duplicate-name checks run before any process-lifetime state is allocated.
   *
   * See `mln_registry_builder_register_source_type` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
   *
   * Errors:
   *
   * - `Status.INVALID_ARGUMENT` if `options` or `handler` is invalid.
   * - `Status.INVALID_STATE` if `builder` has already been built, or a plugin's entry function is
   *   still running on it.
   * - `Status.ALREADY_EXISTS` if a source type with the same name is already registered on
   *   `builder`.
   */
  public fun registerSourceType(
    options: PluginSourceTypeOptions,
    handler: PluginSourceHandler,
  ): Unit =
    nativeCall(this, binding) {
      check(
        C.mln_registry_builder_register_source_type(
          handle,
          writePluginSourceTypeOptions(options),
          writePluginSourceHandler(handler),
          diagnostic,
        ),
      )
      accept(CallbackOwner.global)
    }

  /**
   * Releases a registry builder.
   *
   * Call this even after `RegistryBuilderHandle.build()` succeeds.
   *
   * See `mln_registry_builder_release` in the
   * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
   */
  public fun release(): Unit = nativeClose(this, binding) { C.mln_registry_builder_release(handle) }

  override fun toString(): String =
    "RegistryBuilderHandle(id=0x${binding.handle.toString(16)}, closed=$isClosed)"

  public companion object {
    /**
     * Creates an empty registry builder.
     *
     * Call `RegistryBuilderHandle.registerBuiltins()` to add the MapLibre Style Spec built-ins,
     * load any plugins or register custom source types, and then call
     * `RegistryBuilderHandle.build()`.
     *
     * See `mln_registry_builder_create` in the
     * [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
     */
    @JvmStatic
    public fun create(): RegistryBuilderHandle =
      nativeCall(null, null) {
        val out = allocate(8, w(8, 8, 4))
        check(C.mln_registry_builder_create(out, diagnostic))
        adopt(out, GeneratedOwnerDisposal::registryBuilder) { RegistryBuilderHandle.wrap(it) }
      }

    /** Creates the owner of `handle`. */
    @JvmSynthetic
    internal fun wrap(handle: Long): RegistryBuilderHandle = RegistryBuilderHandle(handle)
  }
}
