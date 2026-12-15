/**
 * @file maplibre_native_c/camera.h
 * Move, fit, and read the map's camera.
 */

#ifndef MAPLIBRE_NATIVE_C_CAMERA_H
#define MAPLIBRE_NATIVE_C_CAMERA_H

#include <stddef.h>
#include <stdint.h>

#include "base.h"
#include "completion.h"
#include "map.h"
#include "style.h"

#ifdef __cplusplus
extern "C" {
#endif

/**
 * Moves the camera, at once or with an animation.
 *
 * Camera fields that `update` doesn't set keep their values, and the update
 * stops any running animation of the fields it sets. The function finishes
 * when the map applies the update, before an animation ends. To learn when an
 * animation ends, set an mln_camera_transition_handler in its animation
 * options.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_update_camera(
  mln_map map, const mln_camera_update* update,
  const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Moves the camera relative to where it is.
 *
 * `delta` can pan the map's content by an offset on the screen, scale the zoom,
 * and add to the bearing and pitch. An anchor keeps one screen point in place
 * while the scale, bearing, or pitch changes. An anchor needs one of those
 * changes, and combines with an offset only when the delta has no animation.
 * The function finishes when the map applies the delta, before an animation
 * ends.
 *
 * A delta that replaces an animated one starts from where that animation left
 * the camera, so the rest of the replaced change never happens. To reach an
 * exact camera, use mln_map_update_camera().
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_apply_camera_delta(
  mln_map map, const mln_camera_delta* delta, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Stops running camera animations where they are.
 *
 * With a null `transition_id`, it stops every animation. Otherwise it stops the
 * animations whose animation options set that transition ID, and the others
 * keep running. The end handler of each stopped animation reports
 * MLN_CAMERA_TRANSITION_OUTCOME_CANCELLED.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_cancel_camera_transitions(
  mln_map map, const uint64_t* transition_id MLN_BINDING("nullable=true"),
  const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Reads the map's camera.
 *
 * The query reads the camera after the map applies the commands sent before
 * it.
 */
MLN_BINDING("execution=query;result=mln_camera_query_result")
MLN_API mln_status mln_map_get_camera(
  mln_map map, const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;
/**
 * Computes a camera that fits `area` in the map's view.
 *
 * The camera sets the center, zoom, focus, bearing, and pitch, so moving to it
 * shows the view that it fits. Its zoom is the highest that keeps the area in
 * the frame that `fit_options` describes and on the ground the view draws,
 * under the flat map's horizon and on the side of the globe the camera sees,
 * no higher than their `max_zoom`, and within the map's zoom limits. An area
 * that needs a lower zoom than the limits allow gets the lowest, as does one
 * that no zoom shows whole on the globe, or that reaches past a focal point
 * on the frame's edge. Of bounds on the globe, the zoom keeps the corners and
 * the middles of the edges inside the frame, and the edges bulge past it a
 * little between them.
 *
 * Completes with:
 * - MLN_STATUS_INVALID_ARGUMENT when the map's padding and the margin leave
 *   the frame empty or the focal point outside it.
 */
MLN_BINDING("execution=query;result=mln_camera_options")
MLN_API mln_status mln_map_camera_for_area(
  mln_map map, const mln_camera_fit_area* area,
  const mln_camera_fit_options* fit_options MLN_BINDING("nullable=true"),
  const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Moves the camera to fit `area` in the map's view, at once or with an
 * animation.
 *
 * The camera is the one that mln_map_camera_for_area() computes after the
 * commands sent before this one apply. The function finishes when the map
 * applies the change, before an animation ends.
 *
 * Completes with:
 * - MLN_STATUS_INVALID_ARGUMENT when mln_map_camera_for_area() would. The
 *   camera doesn't move.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_fit_camera(
  mln_map map, const mln_camera_fit_area* area,
  const mln_camera_fit_update* update, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Computes the area that the map would show with `camera`.
 *
 * Camera fields that `camera` doesn't set come from the map's camera. The
 * longitudes can fall outside -180 to 180, so a view across the antimeridian
 * gives one continuous range.
 */
MLN_BINDING("execution=query;result=mln_lat_lng_bounds")
MLN_API mln_status mln_map_lat_lng_bounds_for_camera(
  mln_map map, const mln_camera_options* camera,
  const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

/**
 * Places the camera at a position and orientation in space.
 *
 * The map adjusts them to a camera that it can show. It stops running camera
 * animations first, and their end handlers report
 * MLN_CAMERA_TRANSITION_OUTCOME_CANCELLED.
 */
MLN_BINDING("execution=command")
MLN_API mln_status mln_map_set_free_camera_options(
  mln_map map, const mln_free_camera_options* options,
  const mln_completion* completion, mln_diagnostic* out_diagnostic
) MLN_NOEXCEPT;

#ifdef __cplusplus
}
#endif

#endif  // MAPLIBRE_NATIVE_C_CAMERA_H
