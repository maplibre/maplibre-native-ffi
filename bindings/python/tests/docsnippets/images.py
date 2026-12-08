# Snippets for the docs site's Render images page. They are type-checked with
# the tests, which never run them.

import math

import maplibre_native_ffi as mln


def copy_pixels(data: bytes, stride: int) -> None:
    pass


def tile_camera(z: int, x: int, y: int) -> mln.CameraOptions:
    n = 2.0**z
    lon = (x + 0.5) / n * 360.0 - 180.0
    lat = math.degrees(
        math.atan(math.sinh(math.pi * (1.0 - 2.0 * (y + 0.5) / n)))
    )
    return mln.CameraOptions(
        center=mln.LatLng(latitude=lat, longitude=lon), zoom=float(z)
    )


def images(runtime: mln.RuntimeHandle) -> None:
    # #region map
    map_handle = runtime.create_map(
        mln.MapCreateOptions(
            initial_extent=mln.LogicalExtent(
                width=800, height=600, scale_factor=2.0
            ),
            map_mode=mln.MapMode.STATIC,
        )
    )
    map_handle.ready.result()
    # #endregion map

    # #region style
    map_handle.discarding.set_style(
        mln.JsonDocumentUrlVariant(
            "https://demotiles.maplibre.org/style.json"
        )
    )
    # #endregion style

    # #region attach
    # With no device, the map creates its own.
    map_handle.attach_target(
        mln.RenderTargetOffscreenVariant(
            mln.OffscreenTarget(
                logical_size=mln.LogicalSize(width=800, height=600)
            )
        ),
        None,
        # The library renders on its own thread.
        mln.RenderAttachOptions(
            driver=mln.RenderDriverKind.CORE_WORKER
        ),
    ).result()
    # #endregion attach

    # #region image
    map_handle.discarding.update_camera(
        mln.CameraUpdate(
            mode=mln.CameraUpdateMode.JUMP,
            camera=mln.CameraOptions(
                center=mln.LatLng(latitude=48.8566, longitude=2.3522),
                zoom=4,
            ),
        )
    )

    map_handle.request_still_image().result()
    # #endregion image

    # #region read
    image = map_handle.read_texture().result()
    copy_pixels(image.data, image.info.stride)
    # #endregion read

    map_handle.release().result()


def images_tile(
    runtime: mln.RuntimeHandle, z: int, x: int, y: int
) -> None:
    # #region tile
    map_handle = runtime.create_map(
        mln.MapCreateOptions(
            initial_extent=mln.LogicalExtent(
                width=512, height=512, scale_factor=1.0
            ),
            map_mode=mln.MapMode.TILE,
        )
    )
    map_handle.ready.result()

    map_handle.discarding.update_camera(
        mln.CameraUpdate(
            mode=mln.CameraUpdateMode.JUMP,
            camera=tile_camera(z, x, y),
        )
    )
    # #endregion tile

    map_handle.release().result()
