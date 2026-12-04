/**
 * @file maplibre_native_c/registry.h
 * Build registries of layer types, source types, expression functions, and
 * projections for runtimes.
 */

#ifndef MAPLIBRE_NATIVE_C_REGISTRY_H
#define MAPLIBRE_NATIVE_C_REGISTRY_H

#include "base.h"  // IWYU pragma: export

#ifdef __cplusplus
extern "C" {
#endif

// NOLINTBEGIN(modernize-use-using,modernize-use-trailing-return-type)

/**
 * Creates an empty registry builder.
 *
 * Call mln_registry_builder_register_builtins() to add the MapLibre Style Spec
 * built-ins, register any additional layer or source types, and then call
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
 * expression functions, and projections, plus bundled layer plugins
 * (`org.maplibre.location-puck`).
 *
 * Returns:
 * - MLN_STATUS_INVALID_STATE if the builder has already been built.
 * - MLN_STATUS_ALREADY_EXISTS if built-ins were already registered or collide
 *   with a type already added to the builder.
 */
MLN_API mln_status mln_registry_builder_register_builtins(
  mln_registry_builder builder, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Builds an immutable registry from `builder`.
 *
 * On MLN_STATUS_OK, the builder's registrations move into the new registry. The
 * `builder` handle remains valid until mln_registry_builder_release(), and
 * further mutations or build calls on it fail with MLN_STATUS_INVALID_STATE.
 *
 * Returns:
 * - MLN_STATUS_INVALID_STATE if the builder has already been built.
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
