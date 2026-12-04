/**
 * @file maplibre_native_c.h
 * The MapLibre Native C API. Every declaration follows the
 * [API
 * guidelines](https://github.com/maplibre/mln-rs/blob/main/ffi/c/README.md#api-guidelines).
 */

#ifndef MAPLIBRE_NATIVE_C_H
#define MAPLIBRE_NATIVE_C_H

#include "maplibre_native_c/base.h"               // IWYU pragma: export
#include "maplibre_native_c/camera.h"             // IWYU pragma: export
#include "maplibre_native_c/completion.h"         // IWYU pragma: export
#include "maplibre_native_c/delivery.h"           // IWYU pragma: export
#include "maplibre_native_c/gesture.h"            // IWYU pragma: export
#include "maplibre_native_c/gpu_device.h"         // IWYU pragma: export
#include "maplibre_native_c/logging.h"            // IWYU pragma: export
#include "maplibre_native_c/map.h"                // IWYU pragma: export
#include "maplibre_native_c/platform/android.h"   // IWYU pragma: export
#include "maplibre_native_c/plugin_expression.h"  // IWYU pragma: export
#include "maplibre_native_c/plugin_layer.h"       // IWYU pragma: export
#include "maplibre_native_c/plugin_projection.h"  // IWYU pragma: export
#include "maplibre_native_c/plugin_source.h"      // IWYU pragma: export
#include "maplibre_native_c/projection.h"         // IWYU pragma: export
#include "maplibre_native_c/query.h"              // IWYU pragma: export
#include "maplibre_native_c/registry.h"           // IWYU pragma: export
#include "maplibre_native_c/render_session.h"     // IWYU pragma: export
#include "maplibre_native_c/render_target.h"      // IWYU pragma: export
#include "maplibre_native_c/runtime.h"            // IWYU pragma: export
#include "maplibre_native_c/style.h"              // IWYU pragma: export
#include "maplibre_native_c/style_expression.h"   // IWYU pragma: export
#include "maplibre_native_c/texture.h"            // IWYU pragma: export
#include "maplibre_native_c/wake.h"               // IWYU pragma: export
#include "maplibre_native_c/web.h"                // IWYU pragma: export

#endif  // MAPLIBRE_NATIVE_C_H
