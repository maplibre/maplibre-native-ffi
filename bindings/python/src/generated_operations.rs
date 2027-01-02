// Generated from the C headers by tools/bindgen. Do not edit.

fn generated_copy_mln_acquired_frame_info(
    py: Python<'_>,
    value: &sys::mln_acquired_frame_info,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("width", generated_value(py, value.width)?)?;
    dict.set_item("height", generated_value(py, value.height)?)?;
    dict.set_item("scale_factor", generated_value(py, value.scale_factor)?)?;
    dict.set_item("slot", generated_value(py, value.slot)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_acquired_frame_texture(
    py: Python<'_>,
    value: &sys::mln_acquired_frame_texture,
) -> PyResult<Py<PyAny>> {
    Ok(match value.kind {
        sys::MLN_ACQUIRED_FRAME_TEXTURE_KIND_METAL => generated_variant(
            py,
            "metal",
            generated_copy_mln_metal_texture_frame(py, &(unsafe { value.data.metal }))?,
        )?,
        sys::MLN_ACQUIRED_FRAME_TEXTURE_KIND_VULKAN => generated_variant(
            py,
            "vulkan",
            generated_copy_mln_vulkan_texture_frame(py, &(unsafe { value.data.vulkan }))?,
        )?,
        sys::MLN_ACQUIRED_FRAME_TEXTURE_KIND_OPEN_GL => generated_variant(
            py,
            "open_gl",
            generated_copy_mln_open_gl_texture_frame(py, &(unsafe { value.data.open_gl }))?,
        )?,
        sys::MLN_ACQUIRED_FRAME_TEXTURE_KIND_WEB_GL => generated_variant(
            py,
            "web_gl",
            generated_copy_mln_web_gl_texture_frame(py, &(unsafe { value.data.web_gl }))?,
        )?,
        sys::MLN_ACQUIRED_FRAME_TEXTURE_KIND_D3D12 => generated_variant(
            py,
            "d3d12",
            generated_copy_mln_d3d12_texture_frame(py, &(unsafe { value.data.d3d12 }))?,
        )?,
        sys::MLN_ACQUIRED_FRAME_TEXTURE_KIND_IO_SURFACE => generated_variant(
            py,
            "io_surface",
            generated_copy_mln_io_surface_frame(py, &(unsafe { value.data.io_surface }))?,
        )?,
        sys::MLN_ACQUIRED_FRAME_TEXTURE_KIND_DMA_BUF => generated_variant(
            py,
            "dma_buf",
            generated_copy_mln_dma_buf_frame(py, &(unsafe { value.data.dma_buf }))?,
        )?,
        sys::MLN_ACQUIRED_FRAME_TEXTURE_KIND_ANDROID_HARDWARE_BUFFER => generated_variant(
            py,
            "android_hardware_buffer",
            generated_copy_mln_android_hardware_buffer_frame(
                py,
                &(unsafe { value.data.android_hardware_buffer }),
            )?,
        )?,
        sys::MLN_ACQUIRED_FRAME_TEXTURE_KIND_DXGI_SHARED_TEXTURE => generated_variant(
            py,
            "dxgi_shared_texture",
            generated_copy_mln_dxgi_shared_texture_frame(
                py,
                &(unsafe { value.data.dxgi_shared_texture }),
            )?,
        )?,
        sys::MLN_ACQUIRED_FRAME_TEXTURE_KIND_OPAQUE_FD => generated_variant(
            py,
            "opaque_fd",
            generated_copy_mln_opaque_fd_frame(py, &(unsafe { value.data.opaque_fd }))?,
        )?,
        tag => generated_unknown_variant(py, tag)?,
    })
}

fn generated_copy_mln_android_hardware_buffer_frame(
    py: Python<'_>,
    value: &sys::mln_android_hardware_buffer_frame,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("buffer", generated_value(py, value.buffer as usize)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_axis_detent(
    py: Python<'_>,
    value: &sys::mln_axis_detent,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("spacing", generated_value(py, value.spacing)?)?;
    dict.set_item("offset", generated_value(py, value.offset)?)?;
    dict.set_item("width", generated_value(py, value.width)?)?;
    dict.set_item("strength", generated_value(py, value.strength)?)?;
    dict.set_item("snap_tolerance", generated_value(py, value.snap_tolerance)?)?;
    dict.set_item(
        "snap_duration_ms",
        generated_value(py, value.snap_duration_ms)?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_axis_elasticity(
    py: Python<'_>,
    value: &sys::mln_axis_elasticity,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("max_overscroll", generated_value(py, value.max_overscroll)?)?;
    dict.set_item("resistance", generated_value(py, value.resistance)?)?;
    dict.set_item("response_ms", generated_value(py, value.response_ms)?)?;
    dict.set_item("damping_ratio", generated_value(py, value.damping_ratio)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_axis_momentum(
    py: Python<'_>,
    value: &sys::mln_axis_momentum,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item(
        "data",
        match value.model {
            sys::MLN_MOMENTUM_MODEL_FRICTION => generated_variant(
                py,
                "friction",
                generated_copy_mln_momentum_friction(py, &(unsafe { value.data.friction }))?,
            )?,
            sys::MLN_MOMENTUM_MODEL_CURVE => generated_variant(
                py,
                "curve",
                generated_copy_mln_momentum_curve(py, &(unsafe { value.data.curve }))?,
            )?,
            tag => generated_unknown_variant(py, tag)?,
        },
    )?;
    dict.set_item("min_speed", generated_value(py, value.min_speed)?)?;
    dict.set_item("max_speed", generated_value(py, value.max_speed)?)?;
    dict.set_item("max_distance", generated_value(py, value.max_distance)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_axis_notch(
    py: Python<'_>,
    value: &sys::mln_axis_notch,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("spacing", generated_value(py, value.spacing)?)?;
    dict.set_item("offset", generated_value(py, value.offset)?)?;
    dict.set_item("kind", generated_value(py, value.kind)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_axis_notches(
    py: Python<'_>,
    value: &sys::mln_axis_notches,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item(
        "notches",
        generated_list(
            py,
            value
                .notches
                .get(..generated_count(value.notch_count)?)
                .ok_or_else(|| native_error("native count exceeds its array"))?,
            |element| generated_copy_mln_axis_notch(py, element),
        )?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_bearing_limit(
    py: Python<'_>,
    value: &sys::mln_bearing_limit,
) -> PyResult<Py<PyAny>> {
    Ok(match value.kind {
        sys::MLN_BEARING_LIMIT_KIND_LOCKED => generated_variant(
            py,
            "locked",
            generated_value(py, unsafe { value.data.locked })?,
        )?,
        sys::MLN_BEARING_LIMIT_KIND_LOCKED_BELOW => generated_variant(
            py,
            "locked_below",
            generated_copy_mln_bearing_limit_locked_below(
                py,
                &(unsafe { value.data.locked_below }),
            )?,
        )?,
        tag => generated_unknown_variant(py, tag)?,
    })
}

fn generated_copy_mln_bearing_limit_locked_below(
    py: Python<'_>,
    value: &sys::mln_bearing_limit_locked_below,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("min_zoom", generated_value(py, value.min_zoom)?)?;
    dict.set_item("bearing", generated_value(py, value.bearing)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_camera(py: Python<'_>, value: &sys::mln_camera) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("center", generated_copy_mln_lat_lng(py, &value.center)?)?;
    dict.set_item(
        "center_altitude",
        generated_value(py, value.center_altitude)?,
    )?;
    dict.set_item("focus", generated_copy_mln_focus(py, &value.focus)?)?;
    dict.set_item("zoom", generated_value(py, value.zoom)?)?;
    dict.set_item("bearing", generated_value(py, value.bearing)?)?;
    dict.set_item("pitch", generated_value(py, value.pitch)?)?;
    dict.set_item("roll", generated_value(py, value.roll)?)?;
    dict.set_item("field_of_view", generated_value(py, value.field_of_view)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_camera_detents(
    py: Python<'_>,
    value: &sys::mln_camera_detents,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("zoom", generated_copy_mln_axis_detent(py, &value.zoom)?)?;
    dict.set_item(
        "bearing",
        generated_copy_mln_axis_detent(py, &value.bearing)?,
    )?;
    dict.set_item("pitch", generated_copy_mln_axis_detent(py, &value.pitch)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_camera_elasticity(
    py: Python<'_>,
    value: &sys::mln_camera_elasticity,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("zoom", generated_copy_mln_axis_elasticity(py, &value.zoom)?)?;
    dict.set_item(
        "pitch",
        generated_copy_mln_axis_elasticity(py, &value.pitch)?,
    )?;
    dict.set_item(
        "bearing",
        generated_copy_mln_axis_elasticity(py, &value.bearing)?,
    )?;
    dict.set_item("pan", generated_copy_mln_axis_elasticity(py, &value.pan)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_camera_momentum(
    py: Python<'_>,
    value: &sys::mln_camera_momentum,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("pan", generated_copy_mln_axis_momentum(py, &value.pan)?)?;
    dict.set_item("zoom", generated_copy_mln_axis_momentum(py, &value.zoom)?)?;
    dict.set_item(
        "bearing",
        generated_copy_mln_axis_momentum(py, &value.bearing)?,
    )?;
    dict.set_item("pitch", generated_copy_mln_axis_momentum(py, &value.pitch)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_camera_notches(
    py: Python<'_>,
    value: &sys::mln_camera_notches,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("zoom", generated_copy_mln_axis_notches(py, &value.zoom)?)?;
    dict.set_item(
        "bearing",
        generated_copy_mln_axis_notches(py, &value.bearing)?,
    )?;
    dict.set_item("pitch", generated_copy_mln_axis_notches(py, &value.pitch)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_camera_options(
    py: Python<'_>,
    value: &sys::mln_camera_options,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item(
        "center",
        generated_optional(
            py,
            value.fields & sys::MLN_CAMERA_OPTION_CENTER != 0,
            || generated_copy_mln_lat_lng(py, &value.center),
        )?,
    )?;
    dict.set_item(
        "center_altitude",
        generated_optional(
            py,
            value.fields & sys::MLN_CAMERA_OPTION_CENTER_ALTITUDE != 0,
            || generated_value(py, value.center_altitude),
        )?,
    )?;
    dict.set_item(
        "focus",
        generated_optional(py, value.fields & sys::MLN_CAMERA_OPTION_FOCUS != 0, || {
            generated_copy_mln_focus(py, &value.focus)
        })?,
    )?;
    dict.set_item(
        "anchor",
        generated_optional(
            py,
            value.fields & sys::MLN_CAMERA_OPTION_ANCHOR != 0,
            || generated_copy_mln_screen_point(py, &value.anchor),
        )?,
    )?;
    dict.set_item(
        "zoom",
        generated_optional(py, value.fields & sys::MLN_CAMERA_OPTION_ZOOM != 0, || {
            generated_value(py, value.zoom)
        })?,
    )?;
    dict.set_item(
        "bearing",
        generated_optional(
            py,
            value.fields & sys::MLN_CAMERA_OPTION_BEARING != 0,
            || generated_value(py, value.bearing),
        )?,
    )?;
    dict.set_item(
        "pitch",
        generated_optional(py, value.fields & sys::MLN_CAMERA_OPTION_PITCH != 0, || {
            generated_value(py, value.pitch)
        })?,
    )?;
    dict.set_item(
        "roll",
        generated_optional(py, value.fields & sys::MLN_CAMERA_OPTION_ROLL != 0, || {
            generated_value(py, value.roll)
        })?,
    )?;
    dict.set_item(
        "field_of_view",
        generated_optional(py, value.fields & sys::MLN_CAMERA_OPTION_FOV != 0, || {
            generated_value(py, value.field_of_view)
        })?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_camera_projection(
    py: Python<'_>,
    value: &sys::mln_camera_projection,
) -> PyResult<Py<PyAny>> {
    Ok(match value.kind {
        sys::MLN_CAMERA_PROJECTION_KIND_OBLIQUE => generated_variant(
            py,
            "oblique",
            generated_copy_mln_oblique_projection(py, &(unsafe { value.data.oblique }))?,
        )?,
        tag => generated_unknown_variant(py, tag)?,
    })
}

fn generated_copy_mln_camera_query_result(
    py: Python<'_>,
    value: &sys::mln_camera_query_result,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("generation", generated_value(py, value.generation)?)?;
    dict.set_item("camera", generated_copy_mln_camera(py, &value.camera)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_camera_settings(
    py: Python<'_>,
    value: &sys::mln_camera_settings,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item(
        "bounds",
        generated_copy_mln_lat_lng_bounds(py, &value.bounds)?,
    )?;
    dict.set_item("unbounded", generated_value(py, value.unbounded)?)?;
    dict.set_item("constrain_mode", generated_value(py, value.constrain_mode)?)?;
    dict.set_item("min_zoom", generated_value(py, value.min_zoom)?)?;
    dict.set_item("max_zoom", generated_value(py, value.max_zoom)?)?;
    dict.set_item("min_pitch", generated_value(py, value.min_pitch)?)?;
    dict.set_item(
        "max_pitch",
        generated_copy_mln_pitch_limit(py, &value.max_pitch)?,
    )?;
    dict.set_item(
        "bearing",
        generated_copy_mln_bearing_limit(py, &value.bearing)?,
    )?;
    dict.set_item("globe_pan_mode", generated_value(py, value.globe_pan_mode)?)?;
    dict.set_item(
        "elasticity",
        generated_copy_mln_camera_elasticity(py, &value.elasticity)?,
    )?;
    dict.set_item(
        "detents",
        generated_copy_mln_camera_detents(py, &value.detents)?,
    )?;
    dict.set_item(
        "notches",
        generated_copy_mln_camera_notches(py, &value.notches)?,
    )?;
    dict.set_item(
        "momentum",
        generated_copy_mln_camera_momentum(py, &value.momentum)?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_camera_transition_end(
    py: Python<'_>,
    value: &sys::mln_camera_transition_end,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("outcome", generated_value(py, value.outcome)?)?;
    dict.set_item("generation", generated_value(py, value.generation)?)?;
    Ok(dict.into_any().unbind())
}

unsafe extern "C" fn generated_callback_mln_camera_transition_handler_callback(
    user_data: *mut std::ffi::c_void,
    end: *const sys::mln_camera_transition_end,
) {
    let outcome = generated_invoke(
        || (),
        |py| {
            let Some(callback) = (unsafe { generated_get_callback(py, user_data, 0) }) else {
                return Ok(());
            };
            let _result = callback.bind(py).call1(({
                if end.is_null() {
                    return Err(native_error("null record pointer"));
                }
                {
                    let referenced = unsafe { *end };
                    generated_copy_mln_camera_transition_end(py, &referenced)?
                }
            },))?;
            Ok(())
        },
    );
    outcome
}

fn generated_copy_mln_canonical_tile_id(
    py: Python<'_>,
    value: &sys::mln_canonical_tile_id,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("z", generated_value(py, value.z)?)?;
    dict.set_item("x", generated_value(py, value.x)?)?;
    dict.set_item("y", generated_value(py, value.y)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_color(py: Python<'_>, value: &sys::mln_color) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("r", generated_value(py, value.r)?)?;
    dict.set_item("g", generated_value(py, value.g)?)?;
    dict.set_item("b", generated_value(py, value.b)?)?;
    dict.set_item("a", generated_value(py, value.a)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_crs_bounds(
    py: Python<'_>,
    value: &sys::mln_crs_bounds,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("min", generated_copy_mln_crs_point(py, &value.min)?)?;
    dict.set_item("max", generated_copy_mln_crs_point(py, &value.max)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_crs_point(py: Python<'_>, value: &sys::mln_crs_point) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("x", generated_value(py, value.x)?)?;
    dict.set_item("y", generated_value(py, value.y)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_d3d12_device_descriptor(
    py: Python<'_>,
    value: &sys::mln_d3d12_device_descriptor,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("device", generated_value(py, value.device as usize)?)?;
    dict.set_item(
        "command_queue",
        generated_value(py, value.command_queue as usize)?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_d3d12_gpu_texture(
    py: Python<'_>,
    value: &sys::mln_d3d12_gpu_texture,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("resource", generated_value(py, value.resource as usize)?)?;
    dict.set_item("format", generated_value(py, value.format)?)?;
    dict.set_item("initial_state", generated_value(py, value.initial_state)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_d3d12_texture_frame(
    py: Python<'_>,
    value: &sys::mln_d3d12_texture_frame,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("resource", generated_value(py, value.resource as usize)?)?;
    dict.set_item("device", generated_value(py, value.device as usize)?)?;
    dict.set_item("format", generated_value(py, value.format)?)?;
    dict.set_item("state", generated_value(py, value.state)?)?;
    dict.set_item(
        "depth_resource",
        generated_value(py, value.depth_resource as usize)?,
    )?;
    dict.set_item("depth_format", generated_value(py, value.depth_format)?)?;
    dict.set_item("depth_state", generated_value(py, value.depth_state)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_dma_buf_frame(
    py: Python<'_>,
    value: &sys::mln_dma_buf_frame,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("fourcc", generated_value(py, value.fourcc)?)?;
    dict.set_item("modifier", generated_value(py, value.modifier)?)?;
    dict.set_item(
        "planes",
        generated_list(
            py,
            unsafe { generated_slice(value.planes, value.plane_count)? },
            |element| generated_copy_mln_dma_buf_plane(py, element),
        )?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_dma_buf_plane(
    py: Python<'_>,
    value: &sys::mln_dma_buf_plane,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("fd", generated_value(py, value.fd)?)?;
    dict.set_item("offset", generated_value(py, value.offset)?)?;
    dict.set_item("stride", generated_value(py, value.stride)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_dxgi_shared_texture_frame(
    py: Python<'_>,
    value: &sys::mln_dxgi_shared_texture_frame,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("format", generated_value(py, value.format)?)?;
    dict.set_item("handle", generated_value(py, value.handle as usize)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_edge_insets(
    py: Python<'_>,
    value: &sys::mln_edge_insets,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("top", generated_value(py, value.top)?)?;
    dict.set_item("left", generated_value(py, value.left)?)?;
    dict.set_item("bottom", generated_value(py, value.bottom)?)?;
    dict.set_item("right", generated_value(py, value.right)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_focus(py: Python<'_>, value: &sys::mln_focus) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("x", generated_value(py, value.x)?)?;
    dict.set_item("y", generated_value(py, value.y)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_frame_transform(
    py: Python<'_>,
    value: &sys::mln_frame_transform,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("matrix", generated_copy_mln_mat4(py, &value.matrix)?)?;
    dict.set_item(
        "clip_depth_range",
        generated_value(py, value.clip_depth_range)?,
    )?;
    dict.set_item("near_distance", generated_value(py, value.near_distance)?)?;
    dict.set_item("far_distance", generated_value(py, value.far_distance)?)?;
    dict.set_item("far_depth", generated_value(py, value.far_depth)?)?;
    dict.set_item("globe", generated_value(py, value.globe)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_free_camera(
    py: Python<'_>,
    value: &sys::mln_free_camera,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("position", generated_copy_mln_vec3(py, &value.position)?)?;
    dict.set_item(
        "orientation",
        generated_copy_mln_quaternion(py, &value.orientation)?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_gesture_axes_settings(
    py: Python<'_>,
    value: &sys::mln_gesture_axes_settings,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("pan", generated_value(py, value.pan)?)?;
    dict.set_item("zoom", generated_value(py, value.zoom)?)?;
    dict.set_item("bearing", generated_value(py, value.bearing)?)?;
    dict.set_item("pitch", generated_value(py, value.pitch)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_gesture_behavior_settings(
    py: Python<'_>,
    value: &sys::mln_gesture_behavior_settings,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item(
        "drag",
        generated_copy_mln_gesture_drag_settings(py, &value.drag)?,
    )?;
    dict.set_item(
        "pinch",
        generated_copy_mln_gesture_pinch_settings(py, &value.pinch)?,
    )?;
    dict.set_item(
        "tap_drag",
        generated_copy_mln_gesture_tap_drag_settings(py, &value.tap_drag)?,
    )?;
    dict.set_item(
        "double_tap",
        generated_copy_mln_gesture_tap_zoom_settings(py, &value.double_tap)?,
    )?;
    dict.set_item(
        "two_finger_tap",
        generated_copy_mln_gesture_tap_zoom_settings(py, &value.two_finger_tap)?,
    )?;
    dict.set_item(
        "box_zoom",
        generated_copy_mln_gesture_box_zoom_settings(py, &value.box_zoom)?,
    )?;
    dict.set_item(
        "deltas",
        generated_copy_mln_gesture_delta_settings(py, &value.deltas)?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_gesture_box_zoom_settings(
    py: Python<'_>,
    value: &sys::mln_gesture_box_zoom_settings,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("enabled", generated_value(py, value.enabled)?)?;
    dict.set_item("duration_ms", generated_value(py, value.duration_ms)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_gesture_delta_settings(
    py: Python<'_>,
    value: &sys::mln_gesture_delta_settings,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item(
        "step_duration_ms",
        generated_value(py, value.step_duration_ms)?,
    )?;
    dict.set_item("max_step_zoom", generated_value(py, value.max_step_zoom)?)?;
    dict.set_item("idle_ms", generated_value(py, value.idle_ms)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_gesture_drag_pending(
    py: Python<'_>,
    value: &sys::mln_gesture_drag_pending,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("id", generated_value(py, value.id)?)?;
    dict.set_item(
        "origin",
        generated_copy_mln_screen_point(py, &value.origin)?,
    )?;
    dict.set_item(
        "position",
        generated_copy_mln_screen_point(py, &value.position)?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_gesture_drag_settings(
    py: Python<'_>,
    value: &sys::mln_gesture_drag_settings,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("pan", generated_value(py, value.pan)?)?;
    dict.set_item(
        "rotate_bearing_per_px",
        generated_value(py, value.rotate_bearing_per_px)?,
    )?;
    dict.set_item(
        "rotate_pitch_per_px",
        generated_value(py, value.rotate_pitch_per_px)?,
    )?;
    dict.set_item("rotate_anchor", generated_value(py, value.rotate_anchor)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_gesture_event(
    py: Python<'_>,
    value: &sys::mln_gesture_event,
) -> PyResult<Py<PyAny>> {
    Ok(match value.type_ {
        sys::MLN_GESTURE_EVENT_TAP => generated_variant(
            py,
            "tap",
            generated_copy_mln_gesture_tap(py, &(unsafe { value.data.tap }))?,
        )?,
        sys::MLN_GESTURE_EVENT_DOUBLE_TAP => generated_variant(
            py,
            "double_tap",
            generated_copy_mln_gesture_tap(py, &(unsafe { value.data.double_tap }))?,
        )?,
        sys::MLN_GESTURE_EVENT_TWO_FINGER_TAP => generated_variant(
            py,
            "two_finger_tap",
            generated_copy_mln_gesture_tap(py, &(unsafe { value.data.two_finger_tap }))?,
        )?,
        sys::MLN_GESTURE_EVENT_LONG_PRESS => generated_variant(
            py,
            "long_press",
            generated_copy_mln_gesture_tap(py, &(unsafe { value.data.long_press }))?,
        )?,
        sys::MLN_GESTURE_EVENT_SINGLE_TAP => generated_variant(
            py,
            "single_tap",
            generated_copy_mln_gesture_tap(py, &(unsafe { value.data.single_tap }))?,
        )?,
        sys::MLN_GESTURE_EVENT_DRAG_PENDING => generated_variant(
            py,
            "drag_pending",
            generated_copy_mln_gesture_drag_pending(py, &(unsafe { value.data.drag_pending }))?,
        )?,
        tag => generated_unknown_variant(py, tag)?,
    })
}

fn generated_copy_mln_gesture_metric_settings(
    py: Python<'_>,
    value: &sys::mln_gesture_metric_settings,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("touch_slop", generated_value(py, value.touch_slop)?)?;
    dict.set_item("pointer_slop", generated_value(py, value.pointer_slop)?)?;
    dict.set_item(
        "double_tap_slop",
        generated_value(py, value.double_tap_slop)?,
    )?;
    dict.set_item(
        "double_tap_interval_ms",
        generated_value(py, value.double_tap_interval_ms)?,
    )?;
    dict.set_item("long_press_ms", generated_value(py, value.long_press_ms)?)?;
    dict.set_item(
        "pinch_zoom_threshold",
        generated_value(py, value.pinch_zoom_threshold)?,
    )?;
    dict.set_item(
        "pinch_rotate_threshold",
        generated_value(py, value.pinch_rotate_threshold)?,
    )?;
    dict.set_item(
        "pinch_pitch_slop",
        generated_value(py, value.pinch_pitch_slop)?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_gesture_pinch_settings(
    py: Python<'_>,
    value: &sys::mln_gesture_pinch_settings,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("pan", generated_value(py, value.pan)?)?;
    dict.set_item("zoom", generated_value(py, value.zoom)?)?;
    dict.set_item("rotate", generated_value(py, value.rotate)?)?;
    dict.set_item("pitch", generated_value(py, value.pitch)?)?;
    dict.set_item(
        "rotate_during_zoom",
        generated_value(py, value.rotate_during_zoom)?,
    )?;
    dict.set_item("zoom_anchor", generated_value(py, value.zoom_anchor)?)?;
    dict.set_item("rotate_anchor", generated_value(py, value.rotate_anchor)?)?;
    dict.set_item("pitch_per_px", generated_value(py, value.pitch_per_px)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_gesture_result(
    py: Python<'_>,
    value: &sys::mln_gesture_result,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("handled", generated_value(py, value.handled)?)?;
    dict.set_item("next_tick", generated_value(py, value.next_tick)?)?;
    dict.set_item("next_tick_ms", generated_value(py, value.next_tick_ms)?)?;
    dict.set_item(
        "box_zoom_active",
        generated_value(py, value.box_zoom_active)?,
    )?;
    dict.set_item(
        "box_zoom",
        generated_copy_mln_screen_box(py, &value.box_zoom)?,
    )?;
    dict.set_item(
        "events",
        generated_list(
            py,
            value
                .events
                .get(..generated_count(value.event_count)?)
                .ok_or_else(|| native_error("native count exceeds its array"))?,
            |element| generated_copy_mln_gesture_event(py, element),
        )?,
    )?;
    dict.set_item(
        "pointer_gesture_active",
        generated_value(py, value.pointer_gesture_active)?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_gesture_settings(
    py: Python<'_>,
    value: &sys::mln_gesture_settings,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item(
        "axes",
        generated_copy_mln_gesture_axes_settings(py, &value.axes)?,
    )?;
    dict.set_item(
        "gestures",
        generated_copy_mln_gesture_behavior_settings(py, &value.gestures)?,
    )?;
    dict.set_item(
        "metrics",
        generated_copy_mln_gesture_metric_settings(py, &value.metrics)?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_gesture_tap(
    py: Python<'_>,
    value: &sys::mln_gesture_tap,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("id", generated_value(py, value.id)?)?;
    dict.set_item(
        "position",
        generated_copy_mln_screen_point(py, &value.position)?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_gesture_tap_drag_settings(
    py: Python<'_>,
    value: &sys::mln_gesture_tap_drag_settings,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("enabled", generated_value(py, value.enabled)?)?;
    dict.set_item("zoom_per_px", generated_value(py, value.zoom_per_px)?)?;
    dict.set_item("anchor", generated_value(py, value.anchor)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_gesture_tap_zoom_settings(
    py: Python<'_>,
    value: &sys::mln_gesture_tap_zoom_settings,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("enabled", generated_value(py, value.enabled)?)?;
    dict.set_item("zoom_levels", generated_value(py, value.zoom_levels)?)?;
    dict.set_item("anchor", generated_value(py, value.anchor)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_gpu_device_capabilities(
    py: Python<'_>,
    value: &sys::mln_gpu_device_capabilities,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("backend", generated_value(py, value.backend)?)?;
    dict.set_item("target_kinds", generated_value(py, value.target_kinds)?)?;
    dict.set_item("export_kinds", generated_value(py, value.export_kinds)?)?;
    dict.set_item("sync_kinds", generated_value(py, value.sync_kinds)?)?;
    dict.set_item(
        "depth_stencil_formats",
        generated_value(py, value.depth_stencil_formats)?,
    )?;
    dict.set_item(
        "depth_export_kinds",
        generated_value(py, value.depth_export_kinds)?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_gpu_device_native_context(
    py: Python<'_>,
    value: &sys::mln_gpu_device_native_context,
) -> PyResult<Py<PyAny>> {
    Ok(match value.kind {
        sys::MLN_GPU_DEVICE_KIND_VULKAN => generated_variant(
            py,
            "vulkan",
            generated_copy_mln_vulkan_context_descriptor(py, &(unsafe { value.data.vulkan }))?,
        )?,
        sys::MLN_GPU_DEVICE_KIND_D3D12 => generated_variant(
            py,
            "d3d12",
            generated_copy_mln_d3d12_device_descriptor(py, &(unsafe { value.data.d3d12 }))?,
        )?,
        tag => generated_unknown_variant(py, tag)?,
    })
}

unsafe extern "C" fn generated_callback_mln_gpu_image_release_callback(
    user_data: *mut std::ffi::c_void,
) {
    let outcome = generated_invoke(
        || (),
        |py| {
            let Some(callback) = (unsafe { generated_get_callback(py, user_data, 0) }) else {
                return Ok(());
            };
            let _result = callback.bind(py).call1(())?;
            Ok(())
        },
    );
    outcome
}

fn generated_copy_mln_gpu_sync(py: Python<'_>, value: &sys::mln_gpu_sync) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("kind", generated_value(py, value.kind)?)?;
    dict.set_item("handle", generated_value(py, value.handle)?)?;
    dict.set_item("value", generated_value(py, value.value)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_gpu_texture_info(
    py: Python<'_>,
    value: &sys::mln_gpu_texture_info,
) -> PyResult<Py<PyAny>> {
    Ok(match value.kind {
        sys::MLN_GPU_TEXTURE_KIND_METAL => generated_variant(
            py,
            "metal",
            generated_copy_mln_metal_gpu_texture(py, &(unsafe { value.data.metal }))?,
        )?,
        sys::MLN_GPU_TEXTURE_KIND_VULKAN => generated_variant(
            py,
            "vulkan",
            generated_copy_mln_vulkan_gpu_texture(py, &(unsafe { value.data.vulkan }))?,
        )?,
        sys::MLN_GPU_TEXTURE_KIND_D3D12 => generated_variant(
            py,
            "d3d12",
            generated_copy_mln_d3d12_gpu_texture(py, &(unsafe { value.data.d3d12 }))?,
        )?,
        sys::MLN_GPU_TEXTURE_KIND_OPEN_GL => generated_variant(
            py,
            "open_gl",
            generated_copy_mln_open_gl_gpu_texture(py, &(unsafe { value.data.open_gl }))?,
        )?,
        sys::MLN_GPU_TEXTURE_KIND_WEB_GL => generated_variant(
            py,
            "web_gl",
            generated_copy_mln_web_gl_gpu_texture(py, &(unsafe { value.data.web_gl }))?,
        )?,
        sys::MLN_GPU_TEXTURE_KIND_WEB_GPU => generated_variant(
            py,
            "web_gpu",
            generated_copy_mln_web_gpu_gpu_texture(py, &(unsafe { value.data.web_gpu }))?,
        )?,
        sys::MLN_GPU_TEXTURE_KIND_IO_SURFACE => generated_variant(
            py,
            "io_surface",
            generated_copy_mln_io_surface_frame(py, &(unsafe { value.data.io_surface }))?,
        )?,
        sys::MLN_GPU_TEXTURE_KIND_ANDROID_HARDWARE_BUFFER => generated_variant(
            py,
            "android_hardware_buffer",
            generated_copy_mln_android_hardware_buffer_frame(
                py,
                &(unsafe { value.data.android_hardware_buffer }),
            )?,
        )?,
        sys::MLN_GPU_TEXTURE_KIND_DMA_BUF => generated_variant(
            py,
            "dma_buf",
            generated_copy_mln_dma_buf_frame(py, &(unsafe { value.data.dma_buf }))?,
        )?,
        sys::MLN_GPU_TEXTURE_KIND_OPAQUE_FD => generated_variant(
            py,
            "opaque_fd",
            generated_copy_mln_opaque_fd_gpu_texture(py, &(unsafe { value.data.opaque_fd }))?,
        )?,
        sys::MLN_GPU_TEXTURE_KIND_DXGI_SHARED_TEXTURE => generated_variant(
            py,
            "dxgi_shared_texture",
            generated_copy_mln_dxgi_shared_texture_frame(
                py,
                &(unsafe { value.data.dxgi_shared_texture }),
            )?,
        )?,
        tag => generated_unknown_variant(py, tag)?,
    })
}

fn generated_copy_mln_image_content(
    py: Python<'_>,
    value: &sys::mln_image_content,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("left", generated_value(py, value.left)?)?;
    dict.set_item("top", generated_value(py, value.top)?)?;
    dict.set_item("right", generated_value(py, value.right)?)?;
    dict.set_item("bottom", generated_value(py, value.bottom)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_image_stretch(
    py: Python<'_>,
    value: &sys::mln_image_stretch,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("from_", generated_value(py, value.from)?)?;
    dict.set_item("to", generated_value(py, value.to)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_io_surface_frame(
    py: Python<'_>,
    value: &sys::mln_io_surface_frame,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("surface", generated_value(py, value.surface as usize)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_json_value(
    py: Python<'_>,
    value: &sys::mln_json_value,
) -> PyResult<Py<PyAny>> {
    Ok(match value.kind {
        sys::MLN_JSON_VALUE_KIND_TEXT => {
            generated_variant(py, "text", generated_json(py, unsafe { value.data.text })?)?
        }
        sys::MLN_JSON_VALUE_KIND_WIRE => generated_variant(py, "wire", unsafe {
            generated_bytes(py, unsafe { value.data.wire })
        }?)?,
        tag => generated_unknown_variant(py, tag)?,
    })
}

fn generated_copy_mln_lat_lng(py: Python<'_>, value: &sys::mln_lat_lng) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("latitude", generated_value(py, value.latitude)?)?;
    dict.set_item("longitude", generated_value(py, value.longitude)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_lat_lng_bounds(
    py: Python<'_>,
    value: &sys::mln_lat_lng_bounds,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item(
        "southwest",
        generated_copy_mln_lat_lng(py, &value.southwest)?,
    )?;
    dict.set_item(
        "northeast",
        generated_copy_mln_lat_lng(py, &value.northeast)?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_library_capabilities(
    py: Python<'_>,
    value: &sys::mln_library_capabilities,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item(
        "render_backends",
        generated_value(py, value.render_backends)?,
    )?;
    dict.set_item(
        "open_gl_context_providers",
        generated_value(py, value.open_gl_context_providers)?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_logical_extent(
    py: Python<'_>,
    value: &sys::mln_logical_extent,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("width", generated_value(py, value.width)?)?;
    dict.set_item("height", generated_value(py, value.height)?)?;
    dict.set_item("scale_factor", generated_value(py, value.scale_factor)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_map_snapshot(
    py: Python<'_>,
    value: &sys::mln_map_snapshot,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("generation", generated_value(py, value.generation)?)?;
    dict.set_item("fully_loaded", generated_value(py, value.fully_loaded)?)?;
    dict.set_item(
        "gesture_in_progress",
        generated_value(py, value.gesture_in_progress)?,
    )?;
    dict.set_item(
        "transition_in_progress",
        generated_value(py, value.transition_in_progress)?,
    )?;
    dict.set_item("event_mask", generated_value(py, value.event_mask)?)?;
    dict.set_item(
        "latest_render_update_generation",
        generated_value(py, value.latest_render_update_generation)?,
    )?;
    dict.set_item(
        "tile",
        generated_copy_mln_map_tile_settings(py, &value.tile)?,
    )?;
    dict.set_item(
        "camera_settings",
        generated_copy_mln_camera_settings(py, &value.camera_settings)?,
    )?;
    dict.set_item(
        "free_camera",
        generated_copy_mln_free_camera(py, &value.free_camera)?,
    )?;
    dict.set_item("view", generated_copy_mln_map_view(py, &value.view)?)?;
    dict.set_item(
        "globe_rendering",
        generated_value(py, value.globe_rendering)?,
    )?;
    dict.set_item(
        "transitions",
        generated_copy_mln_map_transition_settings(py, &value.transitions)?,
    )?;
    dict.set_item(
        "north_direction",
        generated_copy_mln_north_direction(py, &value.north_direction)?,
    )?;
    dict.set_item(
        "clear_color",
        generated_copy_mln_color(py, &value.clear_color)?,
    )?;
    dict.set_item(
        "antialiasing_sample_count",
        generated_value(py, value.antialiasing_sample_count)?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_map_tile_settings(
    py: Python<'_>,
    value: &sys::mln_map_tile_settings,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item(
        "prefetch_zoom_delta",
        generated_value(py, value.prefetch_zoom_delta)?,
    )?;
    dict.set_item(
        "lod_zoom_tolerance",
        generated_value(py, value.lod_zoom_tolerance)?,
    )?;
    dict.set_item("lod_zoom_shift", generated_value(py, value.lod_zoom_shift)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_map_transition_settings(
    py: Python<'_>,
    value: &sys::mln_map_transition_settings,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("easing", generated_copy_mln_unit_bezier(py, &value.easing)?)?;
    dict.set_item(
        "enable_placement_transitions",
        generated_value(py, value.enable_placement_transitions)?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_map_view(py: Python<'_>, value: &sys::mln_map_view) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("camera", generated_copy_mln_camera(py, &value.camera)?)?;
    dict.set_item(
        "extent",
        generated_copy_mln_logical_extent(py, &value.extent)?,
    )?;
    dict.set_item(
        "viewport",
        generated_copy_mln_map_viewport(py, &value.viewport)?,
    )?;
    dict.set_item(
        "projection",
        generated_copy_mln_projection_definition(py, &value.projection)?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_map_viewport(
    py: Python<'_>,
    value: &sys::mln_map_viewport,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item(
        "padding",
        generated_copy_mln_edge_insets(py, &value.padding)?,
    )?;
    dict.set_item(
        "north_orientation",
        generated_value(py, value.north_orientation)?,
    )?;
    dict.set_item(
        "frustum_offset",
        generated_copy_mln_edge_insets(py, &value.frustum_offset)?,
    )?;
    dict.set_item(
        "center_clamped_to_ground",
        generated_value(py, value.center_clamped_to_ground)?,
    )?;
    dict.set_item(
        "camera_projection",
        generated_copy_mln_camera_projection(py, &value.camera_projection)?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_mat4(py: Python<'_>, value: &sys::mln_mat4) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("x", generated_copy_mln_vec4(py, &value.x)?)?;
    dict.set_item("y", generated_copy_mln_vec4(py, &value.y)?)?;
    dict.set_item("z", generated_copy_mln_vec4(py, &value.z)?)?;
    dict.set_item("w", generated_copy_mln_vec4(py, &value.w)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_metal_gpu_texture(
    py: Python<'_>,
    value: &sys::mln_metal_gpu_texture,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("texture", generated_value(py, value.texture as usize)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_metal_texture_frame(
    py: Python<'_>,
    value: &sys::mln_metal_texture_frame,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("texture", generated_value(py, value.texture as usize)?)?;
    dict.set_item("device", generated_value(py, value.device as usize)?)?;
    dict.set_item("pixel_format", generated_value(py, value.pixel_format)?)?;
    dict.set_item(
        "depth_texture",
        generated_value(py, value.depth_texture as usize)?,
    )?;
    dict.set_item(
        "depth_pixel_format",
        generated_value(py, value.depth_pixel_format)?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_momentum_curve(
    py: Python<'_>,
    value: &sys::mln_momentum_curve,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item(
        "reference_speed",
        generated_value(py, value.reference_speed)?,
    )?;
    dict.set_item("duration_ms", generated_value(py, value.duration_ms)?)?;
    dict.set_item(
        "duration_exponent",
        generated_value(py, value.duration_exponent)?,
    )?;
    dict.set_item("easing", generated_copy_mln_unit_bezier(py, &value.easing)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_momentum_friction(
    py: Python<'_>,
    value: &sys::mln_momentum_friction,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("half_life_ms", generated_value(py, value.half_life_ms)?)?;
    dict.set_item("stop_speed", generated_value(py, value.stop_speed)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_network_state(
    py: Python<'_>,
    value: &sys::mln_network_state,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("mode", generated_value(py, value.mode)?)?;
    dict.set_item("status", generated_value(py, value.status)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_north_direction(
    py: Python<'_>,
    value: &sys::mln_north_direction,
) -> PyResult<Py<PyAny>> {
    Ok(match value.kind {
        sys::MLN_NORTH_DIRECTION_ANGLE => generated_variant(
            py,
            "angle_degrees",
            generated_value(py, unsafe { value.data.angle_degrees })?,
        )?,
        sys::MLN_NORTH_DIRECTION_AT_POLE => {
            generated_variant(py, "pole", generated_value(py, unsafe { value.data.pole })?)?
        }
        tag => generated_unknown_variant(py, tag)?,
    })
}

fn generated_copy_mln_oblique_projection(
    py: Python<'_>,
    value: &sys::mln_oblique_projection,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item(
        "height_offset",
        generated_copy_mln_screen_point(py, &value.height_offset)?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_offline_region_definition(
    py: Python<'_>,
    value: &sys::mln_offline_region_definition,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("style_url", generated_text(py, value.style_url)?)?;
    dict.set_item("min_zoom", generated_value(py, value.min_zoom)?)?;
    dict.set_item("max_zoom", generated_value(py, value.max_zoom)?)?;
    dict.set_item("pixel_ratio", generated_value(py, value.pixel_ratio)?)?;
    dict.set_item(
        "include_ideographs",
        generated_value(py, value.include_ideographs)?,
    )?;
    dict.set_item(
        "shape",
        match value.type_ {
            sys::MLN_OFFLINE_REGION_DEFINITION_TILE_PYRAMID => generated_variant(
                py,
                "bounds",
                generated_copy_mln_lat_lng_bounds(py, &(unsafe { value.shape.bounds }))?,
            )?,
            sys::MLN_OFFLINE_REGION_DEFINITION_GEOMETRY => generated_variant(
                py,
                "geometry",
                generated_copy_mln_json_value(py, &(unsafe { value.shape.geometry }))?,
            )?,
            tag => generated_unknown_variant(py, tag)?,
        },
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_offline_region_expiry(
    py: Python<'_>,
    value: &sys::mln_offline_region_expiry,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item(
        "stale_after_unix_ms",
        generated_optional(
            py,
            value.fields & sys::MLN_OFFLINE_REGION_EXPIRY_STALE_AFTER != 0,
            || generated_value(py, value.stale_after_unix_ms),
        )?,
    )?;
    dict.set_item(
        "usable_offline_until_unix_ms",
        generated_optional(
            py,
            value.fields & sys::MLN_OFFLINE_REGION_EXPIRY_USABLE_OFFLINE_UNTIL != 0,
            || generated_value(py, value.usable_offline_until_unix_ms),
        )?,
    )?;
    dict.set_item(
        "stale_resource_count",
        generated_value(py, value.stale_resource_count)?,
    )?;
    dict.set_item(
        "unusable_resource_count",
        generated_value(py, value.unusable_resource_count)?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_offline_region_info(
    py: Python<'_>,
    value: &sys::mln_offline_region_info,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("id", generated_value(py, value.id)?)?;
    dict.set_item(
        "definition",
        generated_copy_mln_offline_region_definition(py, &value.definition)?,
    )?;
    dict.set_item("metadata", unsafe {
        generated_bytes(py, generated_view(value.metadata, value.metadata_size)?)
    }?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_offline_region_status(
    py: Python<'_>,
    value: &sys::mln_offline_region_status,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("download_state", generated_value(py, value.download_state)?)?;
    dict.set_item(
        "completed_resource_count",
        generated_value(py, value.completed_resource_count)?,
    )?;
    dict.set_item(
        "completed_resource_size",
        generated_value(py, value.completed_resource_size)?,
    )?;
    dict.set_item(
        "completed_tile_count",
        generated_value(py, value.completed_tile_count)?,
    )?;
    dict.set_item(
        "required_tile_count",
        generated_value(py, value.required_tile_count)?,
    )?;
    dict.set_item(
        "completed_tile_size",
        generated_value(py, value.completed_tile_size)?,
    )?;
    dict.set_item(
        "required_resource_count",
        generated_value(py, value.required_resource_count)?,
    )?;
    dict.set_item(
        "required_resource_count_is_precise",
        generated_value(py, value.required_resource_count_is_precise)?,
    )?;
    dict.set_item("complete", generated_value(py, value.complete)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_opaque_fd_frame(
    py: Python<'_>,
    value: &sys::mln_opaque_fd_frame,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("fd", generated_value(py, value.fd)?)?;
    dict.set_item(
        "allocation_size",
        generated_value(py, value.allocation_size)?,
    )?;
    dict.set_item("dedicated", generated_value(py, value.dedicated)?)?;
    dict.set_item("format", generated_value(py, value.format)?)?;
    dict.set_item("depth_fd", generated_value(py, value.depth_fd)?)?;
    dict.set_item(
        "depth_allocation_size",
        generated_value(py, value.depth_allocation_size)?,
    )?;
    dict.set_item(
        "depth_dedicated",
        generated_value(py, value.depth_dedicated)?,
    )?;
    dict.set_item("depth_format", generated_value(py, value.depth_format)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_opaque_fd_gpu_texture(
    py: Python<'_>,
    value: &sys::mln_opaque_fd_gpu_texture,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("fd", generated_value(py, value.fd)?)?;
    dict.set_item(
        "allocation_size",
        generated_value(py, value.allocation_size)?,
    )?;
    dict.set_item("dedicated", generated_value(py, value.dedicated)?)?;
    dict.set_item("format", generated_value(py, value.format)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_open_gl_gpu_texture(
    py: Python<'_>,
    value: &sys::mln_open_gl_gpu_texture,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("texture", generated_value(py, value.texture)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_open_gl_texture_frame(
    py: Python<'_>,
    value: &sys::mln_open_gl_texture_frame,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("texture", generated_value(py, value.texture)?)?;
    dict.set_item("target", generated_value(py, value.target)?)?;
    dict.set_item("depth_texture", generated_value(py, value.depth_texture)?)?;
    dict.set_item(
        "depth_internal_format",
        generated_value(py, value.depth_internal_format)?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_pitch_limit(
    py: Python<'_>,
    value: &sys::mln_pitch_limit,
) -> PyResult<Py<PyAny>> {
    Ok(match value.kind {
        sys::MLN_PITCH_LIMIT_KIND_FIXED => generated_variant(
            py,
            "fixed",
            generated_value(py, unsafe { value.data.fixed })?,
        )?,
        sys::MLN_PITCH_LIMIT_KIND_CURVE => generated_variant(
            py,
            "curve",
            generated_copy_mln_pitch_limit_curve(py, &(unsafe { value.data.curve }))?,
        )?,
        tag => generated_unknown_variant(py, tag)?,
    })
}

fn generated_copy_mln_pitch_limit_curve(
    py: Python<'_>,
    value: &sys::mln_pitch_limit_curve,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("low_zoom", generated_value(py, value.low_zoom)?)?;
    dict.set_item("high_zoom", generated_value(py, value.high_zoom)?)?;
    dict.set_item("low_pitch", generated_value(py, value.low_pitch)?)?;
    dict.set_item("high_pitch", generated_value(py, value.high_pitch)?)?;
    dict.set_item("curve", generated_copy_mln_unit_bezier(py, &value.curve)?)?;
    Ok(dict.into_any().unbind())
}

unsafe extern "C" fn generated_callback_mln_plugin_source_handler_fetch_tile(
    user_data: *mut std::ffi::c_void,
    info: *const sys::mln_plugin_tile_fetch_info,
    request: sys::mln_tile_request,
) {
    let request_adopted = std::cell::Cell::new(false);
    let outcome = generated_invoke(
        || {
            if !request_adopted.get() {
                unsafe { sys::mln_handle_dispose(request.0, std::ptr::null_mut()) };
            }
        },
        |py| {
            let request_owner = unsafe { TileRequestHandle::adopt(py, request, Vec::new()) };
            request_adopted.set(true);
            let request_owner = request_owner?;
            let Some(callback) = (unsafe { generated_get_callback(py, user_data, 0) }) else {
                return Ok(());
            };
            let _result = callback.bind(py).call1((
                {
                    if info.is_null() {
                        return Err(native_error("null record pointer"));
                    }
                    {
                        let referenced = unsafe { *info };
                        generated_copy_mln_plugin_tile_fetch_info(py, &referenced)?
                    }
                },
                request_owner,
            ))?;
            Ok(())
        },
    );
    outcome
}

unsafe extern "C" fn generated_callback_mln_plugin_source_handler_cancel_tile(
    user_data: *mut std::ffi::c_void,
    info: *const sys::mln_plugin_tile_cancel_info,
) {
    let outcome = generated_invoke(
        || (),
        |py| {
            let Some(callback) = (unsafe { generated_get_callback(py, user_data, 1) }) else {
                return Ok(());
            };
            let _result = callback.bind(py).call1(({
                if info.is_null() {
                    return Err(native_error("null record pointer"));
                }
                {
                    let referenced = unsafe { *info };
                    generated_copy_mln_plugin_tile_cancel_info(py, &referenced)?
                }
            },))?;
            Ok(())
        },
    );
    outcome
}

fn generated_copy_mln_plugin_tile_cancel_info(
    py: Python<'_>,
    value: &sys::mln_plugin_tile_cancel_info,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("source_id", generated_text(py, value.source_id)?)?;
    dict.set_item("options_json", generated_json(py, value.options_json)?)?;
    dict.set_item(
        "tile_id",
        generated_copy_mln_canonical_tile_id(py, &value.tile_id)?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_plugin_tile_fetch_info(
    py: Python<'_>,
    value: &sys::mln_plugin_tile_fetch_info,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("source_id", generated_text(py, value.source_id)?)?;
    dict.set_item("options_json", generated_json(py, value.options_json)?)?;
    dict.set_item(
        "tile_id",
        generated_copy_mln_canonical_tile_id(py, &value.tile_id)?,
    )?;
    dict.set_item("necessity", generated_value(py, value.necessity)?)?;
    dict.set_item(
        "projection_name",
        generated_text(py, value.projection_name)?,
    )?;
    dict.set_item(
        "tile_bounds",
        generated_copy_mln_crs_bounds(py, &value.tile_bounds)?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_projected_point(
    py: Python<'_>,
    value: &sys::mln_projected_point,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("point", generated_copy_mln_screen_point(py, &value.point)?)?;
    dict.set_item(
        "camera_distance",
        generated_value(py, value.camera_distance)?,
    )?;
    dict.set_item("occluded", generated_value(py, value.occluded)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_projection_definition(
    py: Python<'_>,
    value: &sys::mln_projection_definition,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("from_", generated_inline_text(py, &value.from)?)?;
    dict.set_item("to", generated_inline_text(py, &value.to)?)?;
    dict.set_item("transition", generated_value(py, value.transition)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_quaternion(
    py: Python<'_>,
    value: &sys::mln_quaternion,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("x", generated_value(py, value.x)?)?;
    dict.set_item("y", generated_value(py, value.y)?)?;
    dict.set_item("z", generated_value(py, value.z)?)?;
    dict.set_item("w", generated_value(py, value.w)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_render_abandon_result(
    py: Python<'_>,
    value: &sys::mln_render_abandon_result,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("disposition", generated_value(py, value.disposition)?)?;
    dict.set_item(
        "quarantined_resource_count",
        generated_value(py, value.quarantined_resource_count)?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_render_capabilities(
    py: Python<'_>,
    value: &sys::mln_render_capabilities,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("driver", generated_value(py, value.driver)?)?;
    dict.set_item(
        "texture_ring_depth",
        generated_value(py, value.texture_ring_depth)?,
    )?;
    dict.set_item("flags", generated_value(py, value.flags)?)?;
    dict.set_item(
        "producer_sync_kind",
        generated_value(py, value.producer_sync_kind)?,
    )?;
    dict.set_item(
        "consumer_sync_kinds",
        generated_value(py, value.consumer_sync_kinds)?,
    )?;
    dict.set_item("export_kind", generated_value(py, value.export_kind)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_render_frame_result(
    py: Python<'_>,
    value: &sys::mln_render_frame_result,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("disposition", generated_value(py, value.disposition)?)?;
    dict.set_item("token", generated_value(py, value.token)?)?;
    dict.set_item(
        "map_update_generation",
        generated_value(py, value.map_update_generation)?,
    )?;
    dict.set_item("generation", generated_value(py, value.generation)?)?;
    dict.set_item(
        "frame_generation",
        generated_value(py, value.frame_generation)?,
    )?;
    dict.set_item("needs_repaint", generated_value(py, value.needs_repaint)?)?;
    dict.set_item("view", generated_copy_mln_map_view(py, &value.view)?)?;
    dict.set_item(
        "frame_transform",
        generated_copy_mln_frame_transform(py, &value.frame_transform)?,
    )?;
    dict.set_item("mode", generated_value(py, value.mode)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_render_snapshot(
    py: Python<'_>,
    value: &sys::mln_render_snapshot,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("state", generated_value(py, value.state)?)?;
    dict.set_item(
        "extent",
        generated_copy_mln_logical_extent(py, &value.extent)?,
    )?;
    dict.set_item("generation", generated_value(py, value.generation)?)?;
    dict.set_item(
        "frame_generation",
        generated_value(py, value.frame_generation)?,
    )?;
    dict.set_item(
        "acquired_frame_count",
        generated_value(py, value.acquired_frame_count)?,
    )?;
    dict.set_item("failure_status", generated_value(py, value.failure_status)?)?;
    dict.set_item("has_target", generated_value(py, value.has_target)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_rendered_feature(
    py: Python<'_>,
    value: &sys::mln_rendered_feature,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("feature", generated_json(py, value.feature)?)?;
    dict.set_item("layer_id", generated_text(py, value.layer_id)?)?;
    dict.set_item("source_id", generated_text(py, value.source_id)?)?;
    dict.set_item(
        "source_layer_id",
        generated_text(py, value.source_layer_id)?,
    )?;
    dict.set_item("state", generated_json(py, value.state)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_rendering_stats(
    py: Python<'_>,
    value: &sys::mln_rendering_stats,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item(
        "encoding_time_ms",
        generated_value(py, value.encoding_time_ms)?,
    )?;
    dict.set_item(
        "rendering_time_ms",
        generated_value(py, value.rendering_time_ms)?,
    )?;
    dict.set_item("frame_count", generated_value(py, value.frame_count)?)?;
    dict.set_item(
        "draw_call_count",
        generated_value(py, value.draw_call_count)?,
    )?;
    dict.set_item(
        "total_draw_call_count",
        generated_value(py, value.total_draw_call_count)?,
    )?;
    Ok(dict.into_any().unbind())
}

unsafe extern "C" fn generated_callback_mln_resource_provider_callback(
    user_data: *mut std::ffi::c_void,
    request: *const sys::mln_resource_request_info,
    handle: sys::mln_resource_request,
) {
    let handle_adopted = std::cell::Cell::new(false);
    let outcome = generated_invoke(
        || {
            if !handle_adopted.get() {
                unsafe { sys::mln_handle_dispose(handle.0, std::ptr::null_mut()) };
            }
        },
        |py| {
            let handle_owner = unsafe { ResourceRequestHandle::adopt(py, handle, Vec::new()) };
            handle_adopted.set(true);
            let handle_owner = handle_owner?;
            let Some(callback) = (unsafe { generated_get_callback(py, user_data, 0) }) else {
                return Ok(());
            };
            let _result = callback.bind(py).call1((
                {
                    if request.is_null() {
                        return Err(native_error("null record pointer"));
                    }
                    {
                        let referenced = unsafe { *request };
                        generated_copy_mln_resource_request_info(py, &referenced)?
                    }
                },
                handle_owner,
            ))?;
            Ok(())
        },
    );
    outcome
}

fn generated_copy_mln_resource_range(
    py: Python<'_>,
    value: &sys::mln_resource_range,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("start", generated_value(py, value.start)?)?;
    dict.set_item("end", generated_value(py, value.end)?)?;
    Ok(dict.into_any().unbind())
}

unsafe extern "C" fn generated_callback_mln_resource_request_cancel_handler_callback(
    user_data: *mut std::ffi::c_void,
    _handle: sys::mln_resource_request,
) {
    let outcome = generated_invoke(
        || (),
        |py| {
            let Some(callback) = (unsafe { generated_get_callback(py, user_data, 0) }) else {
                return Ok(());
            };
            let _result = callback.bind(py).call1(())?;
            Ok(())
        },
    );
    outcome
}

fn generated_copy_mln_resource_request_info(
    py: Python<'_>,
    value: &sys::mln_resource_request_info,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("requested_url", generated_text(py, value.requested_url)?)?;
    dict.set_item("kind", generated_value(py, value.kind)?)?;
    dict.set_item("loading_method", generated_value(py, value.loading_method)?)?;
    dict.set_item("priority", generated_value(py, value.priority)?)?;
    dict.set_item("usage", generated_value(py, value.usage)?)?;
    dict.set_item("storage_policy", generated_value(py, value.storage_policy)?)?;
    dict.set_item(
        "range",
        generated_optional(
            py,
            value.fields & sys::MLN_RESOURCE_REQUEST_RANGE != 0,
            || generated_copy_mln_resource_range(py, &value.range),
        )?,
    )?;
    dict.set_item(
        "prior_modified_unix_ms",
        generated_optional(
            py,
            value.fields & sys::MLN_RESOURCE_REQUEST_PRIOR_MODIFIED != 0,
            || generated_value(py, value.prior_modified_unix_ms),
        )?,
    )?;
    dict.set_item(
        "prior_expires_unix_ms",
        generated_optional(
            py,
            value.fields & sys::MLN_RESOURCE_REQUEST_PRIOR_EXPIRES != 0,
            || generated_value(py, value.prior_expires_unix_ms),
        )?,
    )?;
    dict.set_item("prior_etag", generated_text(py, value.prior_etag)?)?;
    dict.set_item("prior_data", unsafe {
        generated_bytes(py, generated_view(value.prior_data, value.prior_data_size)?)
    }?)?;
    Ok(dict.into_any().unbind())
}

unsafe extern "C" fn generated_callback_mln_resource_transform_callback(
    user_data: *mut std::ffi::c_void,
    kind: sys::mln_resource_kind,
    url: sys::mln_buffer_view,
    request: sys::mln_resource_transform_request,
) {
    let request_adopted = std::cell::Cell::new(false);
    let outcome = generated_invoke(
        || {
            if !request_adopted.get() {
                unsafe { sys::mln_handle_dispose(request.0, std::ptr::null_mut()) };
            }
        },
        |py| {
            let request_owner =
                unsafe { ResourceTransformRequestHandle::adopt(py, request, Vec::new()) };
            request_adopted.set(true);
            let request_owner = request_owner?;
            let Some(callback) = (unsafe { generated_get_callback(py, user_data, 0) }) else {
                return Ok(());
            };
            let _result = callback.bind(py).call1((
                generated_value(py, kind)?,
                generated_text(py, url)?,
                request_owner,
            ))?;
            Ok(())
        },
    );
    outcome
}

fn generated_copy_mln_runtime_event(
    py: Python<'_>,
    value: &sys::mln_runtime_event,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("type", generated_value(py, value.type_)?)?;
    dict.set_item("source_type", generated_value(py, value.source_type)?)?;
    dict.set_item("source", generated_value(py, value.source)?)?;
    dict.set_item("generation", generated_value(py, value.generation)?)?;
    dict.set_item("message", generated_text(py, value.message)?)?;
    dict.set_item(
        "payload",
        match value.payload_type {
            sys::MLN_RUNTIME_EVENT_PAYLOAD_CAMERA_CHANGE => generated_variant(
                py,
                "camera_change",
                generated_copy_mln_runtime_event_camera_change(
                    py,
                    &(unsafe { value.payload.camera_change }),
                )?,
            )?,
            sys::MLN_RUNTIME_EVENT_PAYLOAD_LOADING_FAILED => generated_variant(
                py,
                "loading_failed",
                generated_copy_mln_runtime_event_loading_failed(
                    py,
                    &(unsafe { value.payload.loading_failed }),
                )?,
            )?,
            sys::MLN_RUNTIME_EVENT_PAYLOAD_RENDER_FRAME => generated_variant(
                py,
                "render_frame",
                generated_copy_mln_runtime_event_render_frame(
                    py,
                    &(unsafe { value.payload.render_frame }),
                )?,
            )?,
            sys::MLN_RUNTIME_EVENT_PAYLOAD_STYLE_IMAGE => generated_variant(
                py,
                "style_image",
                generated_copy_mln_runtime_event_style_image(
                    py,
                    &(unsafe { value.payload.style_image }),
                )?,
            )?,
            sys::MLN_RUNTIME_EVENT_PAYLOAD_TILE_ACTION => generated_variant(
                py,
                "tile_action",
                generated_copy_mln_runtime_event_tile_action(
                    py,
                    &(unsafe { value.payload.tile_action }),
                )?,
            )?,
            sys::MLN_RUNTIME_EVENT_PAYLOAD_SOURCE_CHANGED => generated_variant(
                py,
                "source_changed",
                generated_copy_mln_runtime_event_source_changed(
                    py,
                    &(unsafe { value.payload.source_changed }),
                )?,
            )?,
            sys::MLN_RUNTIME_EVENT_PAYLOAD_OFFLINE_REGION_STATUS => generated_variant(
                py,
                "offline_region_status",
                generated_copy_mln_runtime_event_offline_region_status(
                    py,
                    &(unsafe { value.payload.offline_region_status }),
                )?,
            )?,
            sys::MLN_RUNTIME_EVENT_PAYLOAD_OFFLINE_REGION_RESPONSE_ERROR => generated_variant(
                py,
                "offline_region_response_error",
                generated_copy_mln_runtime_event_offline_region_response_error(
                    py,
                    &(unsafe { value.payload.offline_region_response_error }),
                )?,
            )?,
            sys::MLN_RUNTIME_EVENT_PAYLOAD_GLYPHS => generated_variant(
                py,
                "glyphs",
                generated_copy_mln_runtime_event_glyphs(py, &(unsafe { value.payload.glyphs }))?,
            )?,
            sys::MLN_RUNTIME_EVENT_PAYLOAD_SPRITE => generated_variant(
                py,
                "sprite",
                generated_copy_mln_runtime_event_sprite(py, &(unsafe { value.payload.sprite }))?,
            )?,
            sys::MLN_RUNTIME_EVENT_PAYLOAD_CAMERA_NOTCH => generated_variant(
                py,
                "camera_notch",
                generated_copy_mln_runtime_event_camera_notch(
                    py,
                    &(unsafe { value.payload.camera_notch }),
                )?,
            )?,
            sys::MLN_RUNTIME_EVENT_PAYLOAD_CAMERA_MOTION => generated_variant(
                py,
                "camera_motion",
                generated_copy_mln_runtime_event_camera_motion(
                    py,
                    &(unsafe { value.payload.camera_motion }),
                )?,
            )?,
            sys::MLN_RUNTIME_EVENT_PAYLOAD_STYLE_LOADED => generated_variant(
                py,
                "style_loaded",
                generated_copy_mln_runtime_event_style_loaded(
                    py,
                    &(unsafe { value.payload.style_loaded }),
                )?,
            )?,
            tag => generated_unknown_variant(py, tag)?,
        },
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_runtime_event_camera_change(
    py: Python<'_>,
    value: &sys::mln_runtime_event_camera_change,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("mode", generated_value(py, value.mode)?)?;
    dict.set_item("source", generated_value(py, value.source)?)?;
    dict.set_item("parts", generated_value(py, value.parts)?)?;
    dict.set_item(
        "gesture_in_progress",
        generated_value(py, value.gesture_in_progress)?,
    )?;
    dict.set_item(
        "transition_in_progress",
        generated_value(py, value.transition_in_progress)?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_runtime_event_camera_motion(
    py: Python<'_>,
    value: &sys::mln_runtime_event_camera_motion,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item(
        "gesture_in_progress",
        generated_value(py, value.gesture_in_progress)?,
    )?;
    dict.set_item(
        "transition_in_progress",
        generated_value(py, value.transition_in_progress)?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_runtime_event_camera_notch(
    py: Python<'_>,
    value: &sys::mln_runtime_event_camera_notch,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("axis", generated_value(py, value.axis)?)?;
    dict.set_item("value", generated_value(py, value.value)?)?;
    dict.set_item("kind", generated_value(py, value.kind)?)?;
    dict.set_item("source", generated_value(py, value.source)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_runtime_event_glyphs(
    py: Python<'_>,
    value: &sys::mln_runtime_event_glyphs,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item(
        "font_stack",
        generated_list(
            py,
            unsafe { generated_slice(value.font_stack, value.font_count)? },
            |element| generated_text(py, *element),
        )?,
    )?;
    dict.set_item("first", generated_value(py, value.first)?)?;
    dict.set_item("last", generated_value(py, value.last)?)?;
    dict.set_item("font_face", generated_value(py, value.font_face)?)?;
    Ok(dict.into_any().unbind())
}

unsafe extern "C" fn generated_callback_mln_runtime_event_handler_callback(
    user_data: *mut std::ffi::c_void,
    events: *const sys::mln_event_batch_view,
) {
    let outcome = generated_invoke(
        || (),
        |py| {
            let Some(callback) = (unsafe { generated_get_callback(py, user_data, 0) }) else {
                return Ok(());
            };
            let _result = callback.bind(py).call1(({
                if events.is_null() {
                    return Err(native_error("null record pointer"));
                }
                {
                    let referenced = unsafe { *events };
                    generated_list(
                        py,
                        unsafe {
                            generated_strided_values(
                                referenced.events,
                                referenced.event_count,
                                referenced.event_size,
                            )?
                        },
                        |element| generated_copy_mln_runtime_event(py, &element),
                    )?
                }
            },))?;
            Ok(())
        },
    );
    outcome
}

fn generated_copy_mln_runtime_event_loading_failed(
    py: Python<'_>,
    value: &sys::mln_runtime_event_loading_failed,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("error", generated_value(py, value.error)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_runtime_event_offline_region_response_error(
    py: Python<'_>,
    value: &sys::mln_runtime_event_offline_region_response_error,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("region_id", generated_value(py, value.region_id)?)?;
    dict.set_item("reason", generated_value(py, value.reason)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_runtime_event_offline_region_status(
    py: Python<'_>,
    value: &sys::mln_runtime_event_offline_region_status,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("region_id", generated_value(py, value.region_id)?)?;
    dict.set_item(
        "status",
        generated_copy_mln_offline_region_status(py, &value.status)?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_runtime_event_render_frame(
    py: Python<'_>,
    value: &sys::mln_runtime_event_render_frame,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("mode", generated_value(py, value.mode)?)?;
    dict.set_item("needs_repaint", generated_value(py, value.needs_repaint)?)?;
    dict.set_item(
        "placement_changed",
        generated_value(py, value.placement_changed)?,
    )?;
    dict.set_item(
        "stats",
        generated_copy_mln_rendering_stats(py, &value.stats)?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_runtime_event_source_changed(
    py: Python<'_>,
    value: &sys::mln_runtime_event_source_changed,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("source_id", generated_text(py, value.source_id)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_runtime_event_sprite(
    py: Python<'_>,
    value: &sys::mln_runtime_event_sprite,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("id", generated_text(py, value.id)?)?;
    dict.set_item("url", generated_text(py, value.url)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_runtime_event_style_image(
    py: Python<'_>,
    value: &sys::mln_runtime_event_style_image,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("image_id", generated_text(py, value.image_id)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_runtime_event_style_loaded(
    py: Python<'_>,
    value: &sys::mln_runtime_event_style_loaded,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("warning_count", generated_value(py, value.warning_count)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_runtime_event_tile_action(
    py: Python<'_>,
    value: &sys::mln_runtime_event_tile_action,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("source_id", generated_text(py, value.source_id)?)?;
    dict.set_item("operation", generated_value(py, value.operation)?)?;
    dict.set_item("tile_id", generated_copy_mln_tile_id(py, &value.tile_id)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_screen_box(
    py: Python<'_>,
    value: &sys::mln_screen_box,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("min", generated_copy_mln_screen_point(py, &value.min)?)?;
    dict.set_item("max", generated_copy_mln_screen_point(py, &value.max)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_screen_point(
    py: Python<'_>,
    value: &sys::mln_screen_point,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("x", generated_value(py, value.x)?)?;
    dict.set_item("y", generated_value(py, value.y)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_source_feature(
    py: Python<'_>,
    value: &sys::mln_source_feature,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("feature", generated_json(py, value.feature)?)?;
    dict.set_item(
        "source_layer_id",
        generated_text(py, value.source_layer_id)?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_style_expression_info(
    py: Python<'_>,
    value: &sys::mln_style_expression_info,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item(
        "is_feature_constant",
        generated_value(py, value.is_feature_constant)?,
    )?;
    dict.set_item(
        "is_zoom_constant",
        generated_value(py, value.is_zoom_constant)?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_style_image_info(
    py: Python<'_>,
    value: &sys::mln_style_image_info,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("width", generated_value(py, value.width)?)?;
    dict.set_item("height", generated_value(py, value.height)?)?;
    dict.set_item("pixels", unsafe { generated_bytes(py, value.pixels) }?)?;
    dict.set_item(
        "stretch_x",
        generated_list(
            py,
            unsafe { generated_slice(value.stretch_x, value.stretch_x_count)? },
            |element| generated_copy_mln_image_stretch(py, element),
        )?,
    )?;
    dict.set_item(
        "stretch_y",
        generated_list(
            py,
            unsafe { generated_slice(value.stretch_y, value.stretch_y_count)? },
            |element| generated_copy_mln_image_stretch(py, element),
        )?,
    )?;
    dict.set_item(
        "content",
        generated_optional(
            py,
            value.fields & sys::MLN_STYLE_IMAGE_INFO_CONTENT != 0,
            || generated_copy_mln_image_content(py, &value.content),
        )?,
    )?;
    dict.set_item(
        "text_fit_width",
        generated_optional(
            py,
            value.fields & sys::MLN_STYLE_IMAGE_INFO_TEXT_FIT_WIDTH != 0,
            || generated_value(py, value.text_fit_width),
        )?,
    )?;
    dict.set_item(
        "text_fit_height",
        generated_optional(
            py,
            value.fields & sys::MLN_STYLE_IMAGE_INFO_TEXT_FIT_HEIGHT != 0,
            || generated_value(py, value.text_fit_height),
        )?,
    )?;
    dict.set_item("pixel_ratio", generated_value(py, value.pixel_ratio)?)?;
    dict.set_item("sdf", generated_value(py, value.sdf)?)?;
    dict.set_item("keep_unused", generated_value(py, value.keep_unused)?)?;
    dict.set_item("dynamic", generated_value(py, value.dynamic)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_style_layer_info(
    py: Python<'_>,
    value: &sys::mln_style_layer_info,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("id", generated_text(py, value.id)?)?;
    dict.set_item("type", generated_text(py, value.type_)?)?;
    dict.set_item("source_id", generated_text(py, value.source_id)?)?;
    dict.set_item("source_layer", generated_text(py, value.source_layer)?)?;
    dict.set_item("min_zoom", generated_value(py, value.min_zoom)?)?;
    dict.set_item("max_zoom", generated_value(py, value.max_zoom)?)?;
    dict.set_item("visibility", generated_value(py, value.visibility)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_texture_image_info(
    py: Python<'_>,
    value: &sys::mln_texture_image_info,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("width", generated_value(py, value.width)?)?;
    dict.set_item("height", generated_value(py, value.height)?)?;
    dict.set_item("stride", generated_value(py, value.stride)?)?;
    dict.set_item("byte_length", generated_value(py, value.byte_length)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_texture_readback_result(
    py: Python<'_>,
    value: &sys::mln_texture_readback_result,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("data", unsafe { generated_bytes(py, value.data) }?)?;
    dict.set_item(
        "info",
        generated_copy_mln_texture_image_info(py, &value.info)?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_tile_id(py: Python<'_>, value: &sys::mln_tile_id) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("overscaled_z", generated_value(py, value.overscaled_z)?)?;
    dict.set_item("canonical_z", generated_value(py, value.canonical_z)?)?;
    dict.set_item("canonical_x", generated_value(py, value.canonical_x)?)?;
    dict.set_item("canonical_y", generated_value(py, value.canonical_y)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_unit_bezier(
    py: Python<'_>,
    value: &sys::mln_unit_bezier,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("x1", generated_value(py, value.x1)?)?;
    dict.set_item("y1", generated_value(py, value.y1)?)?;
    dict.set_item("x2", generated_value(py, value.x2)?)?;
    dict.set_item("y2", generated_value(py, value.y2)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_vec3(py: Python<'_>, value: &sys::mln_vec3) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("x", generated_value(py, value.x)?)?;
    dict.set_item("y", generated_value(py, value.y)?)?;
    dict.set_item("z", generated_value(py, value.z)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_vec4(py: Python<'_>, value: &sys::mln_vec4) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("x", generated_value(py, value.x)?)?;
    dict.set_item("y", generated_value(py, value.y)?)?;
    dict.set_item("z", generated_value(py, value.z)?)?;
    dict.set_item("w", generated_value(py, value.w)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_view_bearing_result(
    py: Python<'_>,
    value: &sys::mln_view_bearing_result,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("has_bearing", generated_value(py, value.has_bearing)?)?;
    dict.set_item("bearing", generated_value(py, value.bearing)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_view_location_info(
    py: Python<'_>,
    value: &sys::mln_view_location_info,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("is_geographic", generated_value(py, value.is_geographic)?)?;
    dict.set_item(
        "occluded",
        generated_optional(
            py,
            value.fields & sys::MLN_VIEW_LOCATION_INFO_OCCLUDED != 0,
            || generated_value(py, value.occluded),
        )?,
    )?;
    dict.set_item(
        "elevation_meters",
        generated_optional(
            py,
            value.fields & sys::MLN_VIEW_LOCATION_INFO_TERRAIN_ELEVATION != 0,
            || generated_value(py, value.elevation_meters),
        )?,
    )?;
    dict.set_item(
        "meters_per_pixel",
        generated_optional(
            py,
            value.fields & sys::MLN_VIEW_LOCATION_INFO_METERS_PER_PIXEL != 0,
            || generated_value(py, value.meters_per_pixel),
        )?,
    )?;
    dict.set_item(
        "north_direction",
        generated_optional(
            py,
            value.fields & sys::MLN_VIEW_LOCATION_INFO_NORTH_DIRECTION != 0,
            || generated_copy_mln_north_direction(py, &value.north_direction),
        )?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_vulkan_context_descriptor(
    py: Python<'_>,
    value: &sys::mln_vulkan_context_descriptor,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("instance", generated_value(py, value.instance as usize)?)?;
    dict.set_item(
        "physical_device",
        generated_value(py, value.physical_device as usize)?,
    )?;
    dict.set_item("device", generated_value(py, value.device as usize)?)?;
    dict.set_item(
        "graphics_queue",
        generated_value(py, value.graphics_queue as usize)?,
    )?;
    dict.set_item(
        "graphics_queue_family_index",
        generated_value(py, value.graphics_queue_family_index)?,
    )?;
    dict.set_item(
        "get_instance_proc_addr",
        generated_value(py, value.get_instance_proc_addr as usize)?,
    )?;
    dict.set_item(
        "get_device_proc_addr",
        generated_value(py, value.get_device_proc_addr as usize)?,
    )?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_vulkan_gpu_texture(
    py: Python<'_>,
    value: &sys::mln_vulkan_gpu_texture,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("image", generated_value(py, value.image)?)?;
    dict.set_item("image_view", generated_value(py, value.image_view)?)?;
    dict.set_item("format", generated_value(py, value.format)?)?;
    dict.set_item("initial_layout", generated_value(py, value.initial_layout)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_vulkan_texture_frame(
    py: Python<'_>,
    value: &sys::mln_vulkan_texture_frame,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("image", generated_value(py, value.image)?)?;
    dict.set_item("image_view", generated_value(py, value.image_view)?)?;
    dict.set_item("device", generated_value(py, value.device as usize)?)?;
    dict.set_item("format", generated_value(py, value.format)?)?;
    dict.set_item("layout", generated_value(py, value.layout)?)?;
    dict.set_item("depth_image", generated_value(py, value.depth_image)?)?;
    dict.set_item(
        "depth_image_view",
        generated_value(py, value.depth_image_view)?,
    )?;
    dict.set_item("depth_format", generated_value(py, value.depth_format)?)?;
    dict.set_item("depth_layout", generated_value(py, value.depth_layout)?)?;
    Ok(dict.into_any().unbind())
}

unsafe extern "C" fn generated_callback_mln_wake_callback(user_data: *mut std::ffi::c_void) {
    let outcome = generated_invoke(
        || (),
        |py| {
            let Some(callback) = (unsafe { generated_get_callback(py, user_data, 0) }) else {
                return Ok(());
            };
            let _result = callback.bind(py).call1(())?;
            Ok(())
        },
    );
    outcome
}

fn generated_copy_mln_web_gl_gpu_texture(
    py: Python<'_>,
    value: &sys::mln_web_gl_gpu_texture,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("texture", generated_value(py, value.texture)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_web_gl_texture_frame(
    py: Python<'_>,
    value: &sys::mln_web_gl_texture_frame,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("texture", generated_value(py, value.texture)?)?;
    dict.set_item("target", generated_value(py, value.target)?)?;
    dict.set_item("depth_texture", generated_value(py, value.depth_texture)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_web_gpu_gpu_texture(
    py: Python<'_>,
    value: &sys::mln_web_gpu_gpu_texture,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("texture", generated_value(py, value.texture)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_copy_mln_world_point(
    py: Python<'_>,
    value: &sys::mln_world_point,
) -> PyResult<Py<PyAny>> {
    let dict = PyDict::new(py);
    dict.set_item("x", generated_value(py, value.x)?)?;
    dict.set_item("y", generated_value(py, value.y)?)?;
    Ok(dict.into_any().unbind())
}

fn generated_input_mln_android_hardware_buffer_image_frame<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_android_hardware_buffer_image_frame> {
    let _ = storage;
    let mut raw: sys::mln_android_hardware_buffer_image_frame = unsafe { std::mem::zeroed() };
    raw.buffer = value.getattr("buffer")?.extract::<usize>()? as _;
    Ok(raw)
}

fn generated_input_mln_android_window_target<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_android_window_target> {
    let mut raw: sys::mln_android_window_target = unsafe { std::mem::zeroed() };
    raw.logical_size = generated_input_mln_logical_size(&value.getattr("logical_size")?, storage)?;
    raw.window = value.getattr("window")?.extract::<usize>()? as _;
    Ok(raw)
}

fn generated_input_mln_animation_options<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_animation_options> {
    let mut raw: sys::mln_animation_options = unsafe { std::mem::zeroed() };
    raw.fields = 0;
    if let Some(field) = generated_present(value, "duration_ms")? {
        raw.duration_ms = field.extract::<f64>()?;
        raw.fields |= sys::MLN_ANIMATION_OPTION_DURATION;
    }
    if let Some(field) = generated_present(value, "velocity")? {
        raw.velocity = field.extract::<f64>()?;
        raw.fields |= sys::MLN_ANIMATION_OPTION_VELOCITY;
    }
    if let Some(field) = generated_present(value, "min_zoom")? {
        raw.min_zoom = field.extract::<f64>()?;
        raw.fields |= sys::MLN_ANIMATION_OPTION_MIN_ZOOM;
    }
    if let Some(field) = generated_present(value, "max_duration_ms")? {
        raw.max_duration_ms = field.extract::<f64>()?;
        raw.fields |= sys::MLN_ANIMATION_OPTION_MAX_DURATION;
    }
    if let Some(field) = generated_present(value, "easing")? {
        raw.easing = generated_input_mln_unit_bezier(&field, storage)?;
        raw.fields |= sys::MLN_ANIMATION_OPTION_EASING;
    }
    if let Some(field) = generated_present(value, "transition_id")? {
        raw.transition_id = field.extract::<u64>()?;
        raw.fields |= sys::MLN_ANIMATION_OPTION_TRANSITION_ID;
    }
    raw.end_handler =
        generated_input_mln_camera_transition_handler(&value.getattr("end_handler")?, storage)?;
    Ok(raw)
}

fn generated_input_mln_axis_detent<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_axis_detent> {
    let _ = storage;
    let mut raw: sys::mln_axis_detent = unsafe { std::mem::zeroed() };
    raw.spacing = value.getattr("spacing")?.extract::<f64>()?;
    raw.offset = value.getattr("offset")?.extract::<f64>()?;
    raw.width = value.getattr("width")?.extract::<f64>()?;
    raw.strength = value.getattr("strength")?.extract::<f64>()?;
    raw.snap_tolerance = value.getattr("snap_tolerance")?.extract::<f64>()?;
    raw.snap_duration_ms = value.getattr("snap_duration_ms")?.extract::<f64>()?;
    Ok(raw)
}

fn generated_input_mln_axis_elasticity<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_axis_elasticity> {
    let _ = storage;
    let mut raw: sys::mln_axis_elasticity = unsafe { std::mem::zeroed() };
    raw.max_overscroll = value.getattr("max_overscroll")?.extract::<f64>()?;
    raw.resistance = value.getattr("resistance")?.extract::<f64>()?;
    raw.response_ms = value.getattr("response_ms")?.extract::<u64>()?;
    raw.damping_ratio = value.getattr("damping_ratio")?.extract::<f64>()?;
    Ok(raw)
}

fn generated_input_mln_axis_momentum<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_axis_momentum> {
    let mut raw: sys::mln_axis_momentum = unsafe { std::mem::zeroed() };
    let field = value.getattr("data")?;
    let tag = if field.is_none() {
        sys::MLN_MOMENTUM_MODEL_NONE
    } else {
        field.getattr("_tag")?.extract::<u32>()?
    };
    match tag {
        sys::MLN_MOMENTUM_MODEL_FRICTION => {
            raw.data.friction =
                generated_input_mln_momentum_friction(&field.getattr("value")?, storage)?;
        }
        sys::MLN_MOMENTUM_MODEL_CURVE => {
            raw.data.curve = generated_input_mln_momentum_curve(&field.getattr("value")?, storage)?;
        }
        _ => {}
    }
    raw.model = tag;
    raw.min_speed = value.getattr("min_speed")?.extract::<f64>()?;
    raw.max_speed = value.getattr("max_speed")?.extract::<f64>()?;
    raw.max_distance = value.getattr("max_distance")?.extract::<f64>()?;
    Ok(raw)
}

fn generated_input_mln_axis_notch<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_axis_notch> {
    let _ = storage;
    let mut raw: sys::mln_axis_notch = unsafe { std::mem::zeroed() };
    raw.spacing = value.getattr("spacing")?.extract::<f64>()?;
    raw.offset = value.getattr("offset")?.extract::<f64>()?;
    raw.kind = value.getattr("kind")?.extract::<u32>()?;
    Ok(raw)
}

fn generated_input_mln_axis_notches<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_axis_notches> {
    let mut raw: sys::mln_axis_notches = unsafe { std::mem::zeroed() };
    raw.notches = {
        let items = generated_items(&value.getattr("notches")?, |item| {
            generated_input_mln_axis_notch(&item, storage)
        })?;
        raw.notch_count = generated_length(items.len())?;
        generated_input_inline_array(items)?
    };
    Ok(raw)
}

fn generated_input_mln_bearing_limit<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_bearing_limit> {
    let mut raw: sys::mln_bearing_limit = unsafe { std::mem::zeroed() };
    let field = value;
    let tag = field.getattr("_tag")?.extract::<u32>()?;
    match tag {
        sys::MLN_BEARING_LIMIT_KIND_LOCKED => {
            raw.data.locked = field.getattr("value")?.extract::<f64>()?;
        }
        sys::MLN_BEARING_LIMIT_KIND_LOCKED_BELOW => {
            raw.data.locked_below =
                generated_input_mln_bearing_limit_locked_below(&field.getattr("value")?, storage)?;
        }
        _ => {}
    }
    raw.kind = tag;
    Ok(raw)
}

fn generated_input_mln_bearing_limit_locked_below<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_bearing_limit_locked_below> {
    let _ = storage;
    let mut raw: sys::mln_bearing_limit_locked_below = unsafe { std::mem::zeroed() };
    raw.min_zoom = value.getattr("min_zoom")?.extract::<f64>()?;
    raw.bearing = value.getattr("bearing")?.extract::<f64>()?;
    Ok(raw)
}

fn generated_input_mln_camera<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_camera> {
    let mut raw: sys::mln_camera = unsafe { std::mem::zeroed() };
    raw.center = generated_input_mln_lat_lng(&value.getattr("center")?, storage)?;
    raw.center_altitude = value.getattr("center_altitude")?.extract::<f64>()?;
    raw.focus = generated_input_mln_focus(&value.getattr("focus")?, storage)?;
    raw.zoom = value.getattr("zoom")?.extract::<f64>()?;
    raw.bearing = value.getattr("bearing")?.extract::<f64>()?;
    raw.pitch = value.getattr("pitch")?.extract::<f64>()?;
    raw.roll = value.getattr("roll")?.extract::<f64>()?;
    raw.field_of_view = value.getattr("field_of_view")?.extract::<f64>()?;
    Ok(raw)
}

fn generated_input_mln_camera_delta<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_camera_delta> {
    let mut raw: sys::mln_camera_delta = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_camera_delta>() as _;
    raw.fields = 0;
    if let Some(field) = generated_present(value, "offset")? {
        raw.offset = generated_input_mln_screen_point(&field, storage)?;
        raw.fields |= sys::MLN_CAMERA_DELTA_OFFSET;
    }
    if let Some(field) = generated_present(value, "scale")? {
        raw.scale = field.extract::<f64>()?;
        raw.fields |= sys::MLN_CAMERA_DELTA_SCALE;
    }
    if let Some(field) = generated_present(value, "bearing")? {
        raw.bearing = field.extract::<f64>()?;
        raw.fields |= sys::MLN_CAMERA_DELTA_BEARING;
    }
    if let Some(field) = generated_present(value, "pitch")? {
        raw.pitch = field.extract::<f64>()?;
        raw.fields |= sys::MLN_CAMERA_DELTA_PITCH;
    }
    if let Some(field) = generated_present(value, "anchor")? {
        raw.anchor = generated_input_mln_screen_point(&field, storage)?;
        raw.fields |= sys::MLN_CAMERA_DELTA_ANCHOR;
    }
    raw.animation = generated_input_mln_animation_options(&value.getattr("animation")?, storage)?;
    Ok(raw)
}

fn generated_input_mln_camera_detents<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_camera_detents> {
    let mut raw: sys::mln_camera_detents = unsafe { std::mem::zeroed() };
    raw.zoom = generated_input_mln_axis_detent(&value.getattr("zoom")?, storage)?;
    raw.bearing = generated_input_mln_axis_detent(&value.getattr("bearing")?, storage)?;
    raw.pitch = generated_input_mln_axis_detent(&value.getattr("pitch")?, storage)?;
    Ok(raw)
}

fn generated_input_mln_camera_elasticity<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_camera_elasticity> {
    let mut raw: sys::mln_camera_elasticity = unsafe { std::mem::zeroed() };
    raw.zoom = generated_input_mln_axis_elasticity(&value.getattr("zoom")?, storage)?;
    raw.pitch = generated_input_mln_axis_elasticity(&value.getattr("pitch")?, storage)?;
    raw.bearing = generated_input_mln_axis_elasticity(&value.getattr("bearing")?, storage)?;
    raw.pan = generated_input_mln_axis_elasticity(&value.getattr("pan")?, storage)?;
    Ok(raw)
}

fn generated_input_mln_camera_fit_area<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_camera_fit_area> {
    let mut raw: sys::mln_camera_fit_area = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_camera_fit_area>() as _;
    let field = value;
    let tag = field.getattr("_tag")?.extract::<u32>()?;
    match tag {
        sys::MLN_CAMERA_FIT_AREA_KIND_BOUNDS => {
            raw.data.bounds =
                generated_input_mln_lat_lng_bounds(&field.getattr("value")?, storage)?;
        }
        sys::MLN_CAMERA_FIT_AREA_KIND_COORDINATES => {
            raw.data.coordinates =
                generated_input_mln_camera_fit_coordinates(&field.getattr("value")?, storage)?;
        }
        sys::MLN_CAMERA_FIT_AREA_KIND_GEOMETRY_JSON => {
            raw.data.geometry_json =
                generated_input_mln_json_value(&field.getattr("value")?, storage)?;
        }
        _ => {}
    }
    raw.kind = tag;
    Ok(raw)
}

fn generated_input_mln_camera_fit_coordinates<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_camera_fit_coordinates> {
    let mut raw: sys::mln_camera_fit_coordinates = unsafe { std::mem::zeroed() };
    raw.coordinates = {
        let items = generated_items(&value.getattr("coordinates")?, |item| {
            generated_input_mln_lat_lng(&item, storage)
        })?;
        raw.coordinate_count = generated_length(items.len())?;
        storage.keep_array(items)
    };
    Ok(raw)
}

fn generated_input_mln_camera_fit_options<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_camera_fit_options> {
    let mut raw: sys::mln_camera_fit_options = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_camera_fit_options>() as _;
    raw.fields = 0;
    if let Some(field) = generated_present(value, "margin")? {
        raw.margin = generated_input_mln_edge_insets(&field, storage)?;
        raw.fields |= sys::MLN_CAMERA_FIT_OPTION_MARGIN;
    }
    if let Some(field) = generated_present(value, "focus")? {
        raw.focus = generated_input_mln_focus(&field, storage)?;
        raw.fields |= sys::MLN_CAMERA_FIT_OPTION_FOCUS;
    }
    if let Some(field) = generated_present(value, "center")? {
        raw.center = generated_input_mln_lat_lng(&field, storage)?;
        raw.fields |= sys::MLN_CAMERA_FIT_OPTION_CENTER;
    }
    if let Some(field) = generated_present(value, "bearing")? {
        raw.bearing = field.extract::<f64>()?;
        raw.fields |= sys::MLN_CAMERA_FIT_OPTION_BEARING;
    }
    if let Some(field) = generated_present(value, "pitch")? {
        raw.pitch = field.extract::<f64>()?;
        raw.fields |= sys::MLN_CAMERA_FIT_OPTION_PITCH;
    }
    if let Some(field) = generated_present(value, "max_zoom")? {
        raw.max_zoom = field.extract::<f64>()?;
        raw.fields |= sys::MLN_CAMERA_FIT_OPTION_MAX_ZOOM;
    }
    Ok(raw)
}

fn generated_input_mln_camera_fit_update<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_camera_fit_update> {
    let mut raw: sys::mln_camera_fit_update = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_camera_fit_update>() as _;
    raw.mode = value
        .getattr("mode")?
        .extract::<sys::mln_camera_update_mode>()?;
    raw.fit = generated_input_mln_camera_fit_options(&value.getattr("fit")?, storage)?;
    raw.animation = generated_input_mln_animation_options(&value.getattr("animation")?, storage)?;
    Ok(raw)
}

fn generated_input_mln_camera_momentum<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_camera_momentum> {
    let mut raw: sys::mln_camera_momentum = unsafe { std::mem::zeroed() };
    raw.pan = generated_input_mln_axis_momentum(&value.getattr("pan")?, storage)?;
    raw.zoom = generated_input_mln_axis_momentum(&value.getattr("zoom")?, storage)?;
    raw.bearing = generated_input_mln_axis_momentum(&value.getattr("bearing")?, storage)?;
    raw.pitch = generated_input_mln_axis_momentum(&value.getattr("pitch")?, storage)?;
    Ok(raw)
}

fn generated_input_mln_camera_notches<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_camera_notches> {
    let mut raw: sys::mln_camera_notches = unsafe { std::mem::zeroed() };
    raw.zoom = generated_input_mln_axis_notches(&value.getattr("zoom")?, storage)?;
    raw.bearing = generated_input_mln_axis_notches(&value.getattr("bearing")?, storage)?;
    raw.pitch = generated_input_mln_axis_notches(&value.getattr("pitch")?, storage)?;
    Ok(raw)
}

fn generated_input_mln_camera_options<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_camera_options> {
    let mut raw: sys::mln_camera_options = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_camera_options>() as _;
    raw.fields = 0;
    if let Some(field) = generated_present(value, "center")? {
        raw.center = generated_input_mln_lat_lng(&field, storage)?;
        raw.fields |= sys::MLN_CAMERA_OPTION_CENTER;
    }
    if let Some(field) = generated_present(value, "center_altitude")? {
        raw.center_altitude = field.extract::<f64>()?;
        raw.fields |= sys::MLN_CAMERA_OPTION_CENTER_ALTITUDE;
    }
    if let Some(field) = generated_present(value, "focus")? {
        raw.focus = generated_input_mln_focus(&field, storage)?;
        raw.fields |= sys::MLN_CAMERA_OPTION_FOCUS;
    }
    if let Some(field) = generated_present(value, "anchor")? {
        raw.anchor = generated_input_mln_screen_point(&field, storage)?;
        raw.fields |= sys::MLN_CAMERA_OPTION_ANCHOR;
    }
    if let Some(field) = generated_present(value, "zoom")? {
        raw.zoom = field.extract::<f64>()?;
        raw.fields |= sys::MLN_CAMERA_OPTION_ZOOM;
    }
    if let Some(field) = generated_present(value, "bearing")? {
        raw.bearing = field.extract::<f64>()?;
        raw.fields |= sys::MLN_CAMERA_OPTION_BEARING;
    }
    if let Some(field) = generated_present(value, "pitch")? {
        raw.pitch = field.extract::<f64>()?;
        raw.fields |= sys::MLN_CAMERA_OPTION_PITCH;
    }
    if let Some(field) = generated_present(value, "roll")? {
        raw.roll = field.extract::<f64>()?;
        raw.fields |= sys::MLN_CAMERA_OPTION_ROLL;
    }
    if let Some(field) = generated_present(value, "field_of_view")? {
        raw.field_of_view = field.extract::<f64>()?;
        raw.fields |= sys::MLN_CAMERA_OPTION_FOV;
    }
    Ok(raw)
}

fn generated_input_mln_camera_projection<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_camera_projection> {
    let mut raw: sys::mln_camera_projection = unsafe { std::mem::zeroed() };
    let field = value;
    let tag = field.getattr("_tag")?.extract::<u32>()?;
    match tag {
        sys::MLN_CAMERA_PROJECTION_KIND_OBLIQUE => {
            raw.data.oblique =
                generated_input_mln_oblique_projection(&field.getattr("value")?, storage)?;
        }
        _ => {}
    }
    raw.kind = tag;
    Ok(raw)
}

fn generated_input_mln_camera_transition_handler<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_camera_transition_handler> {
    let mut raw: sys::mln_camera_transition_handler = unsafe { std::mem::zeroed() };
    let callback_enabled = !value.getattr("callback")?.is_none();
    if callback_enabled {
        raw.user_data =
            storage.register_callbacks(vec![value.getattr("_invoke_callback")?.unbind()]);
        raw.release_user_data = Some(generated_release_callbacks);
        raw.queue = generated_dispatch_queue()?;
        raw.callback = if callback_enabled {
            Some(generated_callback_mln_camera_transition_handler_callback)
        } else {
            None
        };
    }
    Ok(raw)
}

fn generated_input_mln_camera_update<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_camera_update> {
    let mut raw: sys::mln_camera_update = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_camera_update>() as _;
    raw.mode = value
        .getattr("mode")?
        .extract::<sys::mln_camera_update_mode>()?;
    raw.camera = generated_input_mln_camera_options(&value.getattr("camera")?, storage)?;
    raw.animation = generated_input_mln_animation_options(&value.getattr("animation")?, storage)?;
    Ok(raw)
}

fn generated_input_mln_canonical_tile_id<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_canonical_tile_id> {
    let _ = storage;
    let mut raw: sys::mln_canonical_tile_id = unsafe { std::mem::zeroed() };
    raw.z = value.getattr("z")?.extract::<u32>()?;
    raw.x = value.getattr("x")?.extract::<u32>()?;
    raw.y = value.getattr("y")?.extract::<u32>()?;
    Ok(raw)
}

fn generated_input_mln_cluster_feature_selection<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_cluster_feature_selection> {
    let mut raw: sys::mln_cluster_feature_selection = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_cluster_feature_selection>() as _;
    let field = value;
    let tag = field.getattr("_tag")?.extract::<u32>()?;
    match tag {
        sys::MLN_CLUSTER_FEATURE_KIND_LEAVES => {
            raw.data.leaves =
                generated_input_mln_cluster_leaf_page(&field.getattr("value")?, storage)?;
        }
        _ => {}
    }
    raw.kind = tag;
    Ok(raw)
}

fn generated_input_mln_cluster_leaf_page<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_cluster_leaf_page> {
    let _ = storage;
    let mut raw: sys::mln_cluster_leaf_page = unsafe { std::mem::zeroed() };
    raw.limit = value.getattr("limit")?.extract::<u32>()?;
    raw.offset = value.getattr("offset")?.extract::<u32>()?;
    Ok(raw)
}

fn generated_input_mln_color<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_color> {
    let _ = storage;
    let mut raw: sys::mln_color = unsafe { std::mem::zeroed() };
    raw.r = value.getattr("r")?.extract::<f32>()?;
    raw.g = value.getattr("g")?.extract::<f32>()?;
    raw.b = value.getattr("b")?.extract::<f32>()?;
    raw.a = value.getattr("a")?.extract::<f32>()?;
    Ok(raw)
}

fn generated_input_mln_d3d12_borrowed_textures_target<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_d3d12_borrowed_textures_target> {
    let mut raw: sys::mln_d3d12_borrowed_textures_target = unsafe { std::mem::zeroed() };
    raw.logical_size = generated_input_mln_logical_size(&value.getattr("logical_size")?, storage)?;
    raw.physical_width = value.getattr("physical_width")?.extract::<u32>()?;
    raw.physical_height = value.getattr("physical_height")?.extract::<u32>()?;
    raw.textures = {
        let items = generated_items(&value.getattr("textures")?, |item| {
            Ok(item.extract::<usize>()? as _)
        })?;
        raw.texture_count = generated_length(items.len())?;
        storage.keep_array(items)
    };
    raw.state = value.getattr("state")?.extract::<u32>()?;
    raw.depth_textures = {
        let items = generated_items(&value.getattr("depth_textures")?, |item| {
            Ok(item.extract::<usize>()? as _)
        })?;
        raw.depth_texture_count = generated_length(items.len())?;
        storage.keep_array(items)
    };
    raw.depth_state = value.getattr("depth_state")?.extract::<u32>()?;
    Ok(raw)
}

fn generated_input_mln_d3d12_composition_target<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_d3d12_composition_target> {
    let mut raw: sys::mln_d3d12_composition_target = unsafe { std::mem::zeroed() };
    raw.logical_size = generated_input_mln_logical_size(&value.getattr("logical_size")?, storage)?;
    raw.kind = value
        .getattr("kind")?
        .extract::<sys::mln_d3d12_composition_kind>()?;
    raw.object = value.getattr("object")?.extract::<usize>()? as _;
    Ok(raw)
}

fn generated_input_mln_d3d12_device_descriptor<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_d3d12_device_descriptor> {
    let _ = storage;
    let mut raw: sys::mln_d3d12_device_descriptor = unsafe { std::mem::zeroed() };
    raw.device = value.getattr("device")?.extract::<usize>()? as _;
    raw.command_queue = value.getattr("command_queue")?.extract::<usize>()? as _;
    Ok(raw)
}

fn generated_input_mln_d3d12_image_frame<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_d3d12_image_frame> {
    let _ = storage;
    let mut raw: sys::mln_d3d12_image_frame = unsafe { std::mem::zeroed() };
    raw.resource = value.getattr("resource")?.extract::<usize>()? as _;
    raw.state = value.getattr("state")?.extract::<u32>()?;
    Ok(raw)
}

fn generated_input_mln_dma_buf_format<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_dma_buf_format> {
    let _ = storage;
    let mut raw: sys::mln_dma_buf_format = unsafe { std::mem::zeroed() };
    raw.fourcc = value.getattr("fourcc")?.extract::<u32>()?;
    raw.modifier = value.getattr("modifier")?.extract::<u64>()?;
    Ok(raw)
}

fn generated_input_mln_dynamic_image_region<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_dynamic_image_region> {
    let mut raw: sys::mln_dynamic_image_region = unsafe { std::mem::zeroed() };
    raw.kind = value
        .getattr("kind")?
        .extract::<sys::mln_dynamic_image_target_kind>()?;
    raw.id = storage.buffer(value.getattr("id")?, true)?;
    raw.x = value.getattr("x")?.extract::<u32>()?;
    raw.y = value.getattr("y")?.extract::<u32>()?;
    raw.width = value.getattr("width")?.extract::<u32>()?;
    raw.height = value.getattr("height")?.extract::<u32>()?;
    Ok(raw)
}

fn generated_input_mln_edge_insets<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_edge_insets> {
    let _ = storage;
    let mut raw: sys::mln_edge_insets = unsafe { std::mem::zeroed() };
    raw.top = value.getattr("top")?.extract::<f64>()?;
    raw.left = value.getattr("left")?.extract::<f64>()?;
    raw.bottom = value.getattr("bottom")?.extract::<f64>()?;
    raw.right = value.getattr("right")?.extract::<f64>()?;
    Ok(raw)
}

fn generated_input_mln_egl_context_descriptor<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_egl_context_descriptor> {
    let _ = storage;
    let mut raw: sys::mln_egl_context_descriptor = unsafe { std::mem::zeroed() };
    raw.display = value.getattr("display")?.extract::<usize>()? as _;
    raw.config = value.getattr("config")?.extract::<usize>()? as _;
    raw.share_context = value.getattr("share_context")?.extract::<usize>()? as _;
    raw.get_proc_address = value.getattr("get_proc_address")?.extract::<usize>()? as _;
    Ok(raw)
}

fn generated_input_mln_exported_ring_target<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_exported_ring_target> {
    let mut raw: sys::mln_exported_ring_target = unsafe { std::mem::zeroed() };
    raw.logical_size = generated_input_mln_logical_size(&value.getattr("logical_size")?, storage)?;
    raw.texture_count = value.getattr("texture_count")?.extract::<u32>()?;
    raw.export_kinds = value
        .getattr("export_kinds")?
        .extract::<sys::mln_gpu_export_kind_flags>()?;
    raw.dma_buf_formats = {
        let items = generated_items(&value.getattr("dma_buf_formats")?, |item| {
            generated_input_mln_dma_buf_format(&item, storage)
        })?;
        raw.dma_buf_format_count = generated_length(items.len())?;
        storage.keep_array(items)
    };
    raw.android_hardware_buffer_usage = value
        .getattr("android_hardware_buffer_usage")?
        .extract::<u64>()?;
    Ok(raw)
}

fn generated_input_mln_feature_id<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_feature_id> {
    let mut raw: sys::mln_feature_id = unsafe { std::mem::zeroed() };
    let field = value;
    let tag = field.getattr("_tag")?.extract::<u32>()?;
    match tag {
        sys::MLN_FEATURE_ID_TYPE_STRING => {
            raw.data.string_value = storage.buffer(field.getattr("value")?, true)?;
        }
        sys::MLN_FEATURE_ID_TYPE_UINT => {
            raw.data.uint_value = field.getattr("value")?.extract::<u64>()?;
        }
        sys::MLN_FEATURE_ID_TYPE_INT => {
            raw.data.int_value = field.getattr("value")?.extract::<i64>()?;
        }
        sys::MLN_FEATURE_ID_TYPE_DOUBLE => {
            raw.data.double_value = field.getattr("value")?.extract::<f64>()?;
        }
        _ => {}
    }
    raw.type_ = tag;
    Ok(raw)
}

fn generated_input_mln_feature_state_selector<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_feature_state_selector> {
    let mut raw: sys::mln_feature_state_selector = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_feature_state_selector>() as _;
    raw.fields = 0;
    raw.source_id = storage.buffer(value.getattr("source_id")?, true)?;
    raw.source_layer_id = storage.buffer(value.getattr("source_layer_id")?, true)?;
    if let Some(field) = generated_present(value, "feature_id")? {
        raw.feature_id = generated_input_mln_feature_id(&field, storage)?;
        raw.fields |= sys::MLN_FEATURE_STATE_SELECTOR_FEATURE_ID;
    }
    raw.state_key = storage.buffer(value.getattr("state_key")?, true)?;
    Ok(raw)
}

fn generated_input_mln_focus<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_focus> {
    let _ = storage;
    let mut raw: sys::mln_focus = unsafe { std::mem::zeroed() };
    raw.x = value.getattr("x")?.extract::<f64>()?;
    raw.y = value.getattr("y")?.extract::<f64>()?;
    Ok(raw)
}

fn generated_input_mln_frame_demand<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_frame_demand> {
    let _ = storage;
    let mut raw: sys::mln_frame_demand = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_frame_demand>() as _;
    raw.flags = value
        .getattr("flags")?
        .extract::<sys::mln_frame_demand_flags>()?;
    raw.token = value.getattr("token")?.extract::<u64>()?;
    Ok(raw)
}

fn generated_input_mln_frame_pacing_options<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_frame_pacing_options> {
    let _ = storage;
    let mut raw: sys::mln_frame_pacing_options = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_frame_pacing_options>() as _;
    raw.fields = 0;
    if let Some(field) = generated_present(value, "maximum_frames_per_second")? {
        raw.maximum_frames_per_second = field.extract::<u32>()?;
        raw.fields |= sys::MLN_FRAME_PACING_OPTION_MAXIMUM_FRAMES_PER_SECOND;
    }
    if let Some(field) = generated_present(value, "view")? {
        raw.view = field.extract::<usize>()? as _;
        raw.fields |= sys::MLN_FRAME_PACING_OPTION_VIEW;
    }
    Ok(raw)
}

fn generated_input_mln_free_camera_options<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_free_camera_options> {
    let mut raw: sys::mln_free_camera_options = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_free_camera_options>() as _;
    raw.fields = 0;
    if let Some(field) = generated_present(value, "position")? {
        raw.position = generated_input_mln_vec3(&field, storage)?;
        raw.fields |= sys::MLN_FREE_CAMERA_OPTION_POSITION;
    }
    if let Some(field) = generated_present(value, "orientation")? {
        raw.orientation = generated_input_mln_quaternion(&field, storage)?;
        raw.fields |= sys::MLN_FREE_CAMERA_OPTION_ORIENTATION;
    }
    Ok(raw)
}

fn generated_input_mln_gesture_axes<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_gesture_axes> {
    let _ = storage;
    let mut raw: sys::mln_gesture_axes = unsafe { std::mem::zeroed() };
    raw.fields = 0;
    if let Some(field) = generated_present(value, "pan")? {
        raw.pan = field.extract::<bool>()?;
        raw.fields |= sys::MLN_GESTURE_AXES_PAN;
    }
    if let Some(field) = generated_present(value, "zoom")? {
        raw.zoom = field.extract::<bool>()?;
        raw.fields |= sys::MLN_GESTURE_AXES_ZOOM;
    }
    if let Some(field) = generated_present(value, "bearing")? {
        raw.bearing = field.extract::<bool>()?;
        raw.fields |= sys::MLN_GESTURE_AXES_BEARING;
    }
    if let Some(field) = generated_present(value, "pitch")? {
        raw.pitch = field.extract::<bool>()?;
        raw.fields |= sys::MLN_GESTURE_AXES_PITCH;
    }
    Ok(raw)
}

fn generated_input_mln_gesture_behavior_options<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_gesture_behavior_options> {
    let mut raw: sys::mln_gesture_behavior_options = unsafe { std::mem::zeroed() };
    raw.drag = generated_input_mln_gesture_drag_options(&value.getattr("drag")?, storage)?;
    raw.pinch = generated_input_mln_gesture_pinch_options(&value.getattr("pinch")?, storage)?;
    raw.tap_drag =
        generated_input_mln_gesture_tap_drag_options(&value.getattr("tap_drag")?, storage)?;
    raw.double_tap =
        generated_input_mln_gesture_tap_zoom_options(&value.getattr("double_tap")?, storage)?;
    raw.two_finger_tap =
        generated_input_mln_gesture_tap_zoom_options(&value.getattr("two_finger_tap")?, storage)?;
    raw.box_zoom =
        generated_input_mln_gesture_box_zoom_options(&value.getattr("box_zoom")?, storage)?;
    raw.deltas = generated_input_mln_gesture_delta_options(&value.getattr("deltas")?, storage)?;
    Ok(raw)
}

fn generated_input_mln_gesture_box_zoom_options<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_gesture_box_zoom_options> {
    let _ = storage;
    let mut raw: sys::mln_gesture_box_zoom_options = unsafe { std::mem::zeroed() };
    raw.fields = 0;
    if let Some(field) = generated_present(value, "enabled")? {
        raw.enabled = field.extract::<bool>()?;
        raw.fields |= sys::MLN_GESTURE_BOX_ZOOM_OPTION_ENABLED;
    }
    if let Some(field) = generated_present(value, "duration_ms")? {
        raw.duration_ms = field.extract::<f64>()?;
        raw.fields |= sys::MLN_GESTURE_BOX_ZOOM_OPTION_DURATION_MS;
    }
    Ok(raw)
}

fn generated_input_mln_gesture_confirm_tap<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_gesture_confirm_tap> {
    let _ = storage;
    let mut raw: sys::mln_gesture_confirm_tap = unsafe { std::mem::zeroed() };
    raw.id = value.getattr("id")?.extract::<u32>()?;
    Ok(raw)
}

fn generated_input_mln_gesture_delta<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_gesture_delta> {
    let mut raw: sys::mln_gesture_delta = unsafe { std::mem::zeroed() };
    raw.has_anchor = value.getattr("has_anchor")?.extract::<bool>()?;
    raw.anchor = generated_input_mln_screen_point(&value.getattr("anchor")?, storage)?;
    raw.discrete = value.getattr("discrete")?.extract::<bool>()?;
    raw.pan = generated_input_mln_screen_point(&value.getattr("pan")?, storage)?;
    raw.zoom = value.getattr("zoom")?.extract::<f64>()?;
    raw.bearing = value.getattr("bearing")?.extract::<f64>()?;
    raw.pitch = value.getattr("pitch")?.extract::<f64>()?;
    Ok(raw)
}

fn generated_input_mln_gesture_delta_end<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_gesture_delta_end> {
    let mut raw: sys::mln_gesture_delta_end = unsafe { std::mem::zeroed() };
    raw.has_fling = value.getattr("has_fling")?.extract::<bool>()?;
    raw.fling = generated_input_mln_gesture_fling(&value.getattr("fling")?, storage)?;
    Ok(raw)
}

fn generated_input_mln_gesture_delta_options<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_gesture_delta_options> {
    let _ = storage;
    let mut raw: sys::mln_gesture_delta_options = unsafe { std::mem::zeroed() };
    raw.fields = 0;
    if let Some(field) = generated_present(value, "step_duration_ms")? {
        raw.step_duration_ms = field.extract::<f64>()?;
        raw.fields |= sys::MLN_GESTURE_DELTA_OPTION_STEP_DURATION_MS;
    }
    if let Some(field) = generated_present(value, "max_step_zoom")? {
        raw.max_step_zoom = field.extract::<f64>()?;
        raw.fields |= sys::MLN_GESTURE_DELTA_OPTION_MAX_STEP_ZOOM;
    }
    if let Some(field) = generated_present(value, "idle_ms")? {
        raw.idle_ms = field.extract::<f64>()?;
        raw.fields |= sys::MLN_GESTURE_DELTA_OPTION_IDLE_MS;
    }
    Ok(raw)
}

fn generated_input_mln_gesture_drag_decision<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_gesture_drag_decision> {
    let _ = storage;
    let mut raw: sys::mln_gesture_drag_decision = unsafe { std::mem::zeroed() };
    raw.id = value.getattr("id")?.extract::<u32>()?;
    raw.drag_action = value
        .getattr("drag_action")?
        .extract::<sys::mln_gesture_drag_action>()?;
    Ok(raw)
}

fn generated_input_mln_gesture_drag_options<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_gesture_drag_options> {
    let _ = storage;
    let mut raw: sys::mln_gesture_drag_options = unsafe { std::mem::zeroed() };
    raw.fields = 0;
    if let Some(field) = generated_present(value, "pan")? {
        raw.pan = field.extract::<bool>()?;
        raw.fields |= sys::MLN_GESTURE_DRAG_OPTION_PAN;
    }
    if let Some(field) = generated_present(value, "rotate_bearing_per_px")? {
        raw.rotate_bearing_per_px = field.extract::<f64>()?;
        raw.fields |= sys::MLN_GESTURE_DRAG_OPTION_ROTATE_BEARING_PER_PX;
    }
    if let Some(field) = generated_present(value, "rotate_pitch_per_px")? {
        raw.rotate_pitch_per_px = field.extract::<f64>()?;
        raw.fields |= sys::MLN_GESTURE_DRAG_OPTION_ROTATE_PITCH_PER_PX;
    }
    if let Some(field) = generated_present(value, "rotate_anchor")? {
        raw.rotate_anchor = field.extract::<sys::mln_gesture_anchor>()?;
        raw.fields |= sys::MLN_GESTURE_DRAG_OPTION_ROTATE_ANCHOR;
    }
    Ok(raw)
}

fn generated_input_mln_gesture_fling<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_gesture_fling> {
    let mut raw: sys::mln_gesture_fling = unsafe { std::mem::zeroed() };
    raw.has_anchor = value.getattr("has_anchor")?.extract::<bool>()?;
    raw.anchor = generated_input_mln_screen_point(&value.getattr("anchor")?, storage)?;
    raw.pan = generated_input_mln_screen_point(&value.getattr("pan")?, storage)?;
    raw.zoom = value.getattr("zoom")?.extract::<f64>()?;
    raw.bearing = value.getattr("bearing")?.extract::<f64>()?;
    raw.pitch = value.getattr("pitch")?.extract::<f64>()?;
    Ok(raw)
}

fn generated_input_mln_gesture_input<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_gesture_input> {
    let mut raw: sys::mln_gesture_input = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_gesture_input>() as _;
    let field = value;
    let tag = field.getattr("_tag")?.extract::<u32>()?;
    match tag {
        sys::MLN_GESTURE_INPUT_POINTER_DOWN => {
            raw.data.pointer_down =
                generated_input_mln_gesture_pointer_down(&field.getattr("value")?, storage)?;
        }
        sys::MLN_GESTURE_INPUT_POINTER_MOVE => {
            raw.data.pointer_move =
                generated_input_mln_gesture_pointer(&field.getattr("value")?, storage)?;
        }
        sys::MLN_GESTURE_INPUT_POINTER_UP => {
            raw.data.pointer_up =
                generated_input_mln_gesture_pointer(&field.getattr("value")?, storage)?;
        }
        sys::MLN_GESTURE_INPUT_POINTER_CANCEL => {
            raw.data.pointer_cancel =
                generated_input_mln_gesture_pointer(&field.getattr("value")?, storage)?;
        }
        sys::MLN_GESTURE_INPUT_MODES => {
            raw.data.modes = field
                .getattr("value")?
                .extract::<sys::mln_gesture_modes>()?;
        }
        sys::MLN_GESTURE_INPUT_DELTA => {
            raw.data.delta = generated_input_mln_gesture_delta(&field.getattr("value")?, storage)?;
        }
        sys::MLN_GESTURE_INPUT_DELTA_END => {
            raw.data.delta_end =
                generated_input_mln_gesture_delta_end(&field.getattr("value")?, storage)?;
        }
        sys::MLN_GESTURE_INPUT_DRAG_DECISION => {
            raw.data.drag_decision =
                generated_input_mln_gesture_drag_decision(&field.getattr("value")?, storage)?;
        }
        sys::MLN_GESTURE_INPUT_CONFIRM_TAP => {
            raw.data.confirm_tap =
                generated_input_mln_gesture_confirm_tap(&field.getattr("value")?, storage)?;
        }
        _ => {}
    }
    raw.type_ = tag;
    Ok(raw)
}

fn generated_input_mln_gesture_metrics<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_gesture_metrics> {
    let _ = storage;
    let mut raw: sys::mln_gesture_metrics = unsafe { std::mem::zeroed() };
    raw.fields = 0;
    if let Some(field) = generated_present(value, "touch_slop")? {
        raw.touch_slop = field.extract::<f64>()?;
        raw.fields |= sys::MLN_GESTURE_METRIC_TOUCH_SLOP;
    }
    if let Some(field) = generated_present(value, "pointer_slop")? {
        raw.pointer_slop = field.extract::<f64>()?;
        raw.fields |= sys::MLN_GESTURE_METRIC_POINTER_SLOP;
    }
    if let Some(field) = generated_present(value, "double_tap_slop")? {
        raw.double_tap_slop = field.extract::<f64>()?;
        raw.fields |= sys::MLN_GESTURE_METRIC_DOUBLE_TAP_SLOP;
    }
    if let Some(field) = generated_present(value, "double_tap_interval_ms")? {
        raw.double_tap_interval_ms = field.extract::<f64>()?;
        raw.fields |= sys::MLN_GESTURE_METRIC_DOUBLE_TAP_INTERVAL_MS;
    }
    if let Some(field) = generated_present(value, "long_press_ms")? {
        raw.long_press_ms = field.extract::<f64>()?;
        raw.fields |= sys::MLN_GESTURE_METRIC_LONG_PRESS_MS;
    }
    if let Some(field) = generated_present(value, "pinch_zoom_threshold")? {
        raw.pinch_zoom_threshold = field.extract::<f64>()?;
        raw.fields |= sys::MLN_GESTURE_METRIC_PINCH_ZOOM_THRESHOLD;
    }
    if let Some(field) = generated_present(value, "pinch_rotate_threshold")? {
        raw.pinch_rotate_threshold = field.extract::<f64>()?;
        raw.fields |= sys::MLN_GESTURE_METRIC_PINCH_ROTATE_THRESHOLD;
    }
    if let Some(field) = generated_present(value, "pinch_pitch_slop")? {
        raw.pinch_pitch_slop = field.extract::<f64>()?;
        raw.fields |= sys::MLN_GESTURE_METRIC_PINCH_PITCH_SLOP;
    }
    Ok(raw)
}

fn generated_input_mln_gesture_options<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_gesture_options> {
    let mut raw: sys::mln_gesture_options = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_gesture_options>() as _;
    raw.axes = generated_input_mln_gesture_axes(&value.getattr("axes")?, storage)?;
    raw.gestures =
        generated_input_mln_gesture_behavior_options(&value.getattr("gestures")?, storage)?;
    raw.metrics = generated_input_mln_gesture_metrics(&value.getattr("metrics")?, storage)?;
    Ok(raw)
}

fn generated_input_mln_gesture_pinch_options<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_gesture_pinch_options> {
    let _ = storage;
    let mut raw: sys::mln_gesture_pinch_options = unsafe { std::mem::zeroed() };
    raw.fields = 0;
    if let Some(field) = generated_present(value, "pan")? {
        raw.pan = field.extract::<bool>()?;
        raw.fields |= sys::MLN_GESTURE_PINCH_OPTION_PAN;
    }
    if let Some(field) = generated_present(value, "zoom")? {
        raw.zoom = field.extract::<bool>()?;
        raw.fields |= sys::MLN_GESTURE_PINCH_OPTION_ZOOM;
    }
    if let Some(field) = generated_present(value, "rotate")? {
        raw.rotate = field.extract::<bool>()?;
        raw.fields |= sys::MLN_GESTURE_PINCH_OPTION_ROTATE;
    }
    if let Some(field) = generated_present(value, "pitch")? {
        raw.pitch = field.extract::<bool>()?;
        raw.fields |= sys::MLN_GESTURE_PINCH_OPTION_PITCH;
    }
    if let Some(field) = generated_present(value, "rotate_during_zoom")? {
        raw.rotate_during_zoom = field.extract::<bool>()?;
        raw.fields |= sys::MLN_GESTURE_PINCH_OPTION_ROTATE_DURING_ZOOM;
    }
    if let Some(field) = generated_present(value, "zoom_anchor")? {
        raw.zoom_anchor = field.extract::<sys::mln_gesture_anchor>()?;
        raw.fields |= sys::MLN_GESTURE_PINCH_OPTION_ZOOM_ANCHOR;
    }
    if let Some(field) = generated_present(value, "rotate_anchor")? {
        raw.rotate_anchor = field.extract::<sys::mln_gesture_anchor>()?;
        raw.fields |= sys::MLN_GESTURE_PINCH_OPTION_ROTATE_ANCHOR;
    }
    if let Some(field) = generated_present(value, "pitch_per_px")? {
        raw.pitch_per_px = field.extract::<f64>()?;
        raw.fields |= sys::MLN_GESTURE_PINCH_OPTION_PITCH_PER_PX;
    }
    Ok(raw)
}

fn generated_input_mln_gesture_pointer<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_gesture_pointer> {
    let mut raw: sys::mln_gesture_pointer = unsafe { std::mem::zeroed() };
    raw.id = value.getattr("id")?.extract::<u32>()?;
    raw.position = generated_input_mln_screen_point(&value.getattr("position")?, storage)?;
    Ok(raw)
}

fn generated_input_mln_gesture_pointer_down<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_gesture_pointer_down> {
    let mut raw: sys::mln_gesture_pointer_down = unsafe { std::mem::zeroed() };
    raw.id = value.getattr("id")?.extract::<u32>()?;
    raw.kind = value.getattr("kind")?.extract::<sys::mln_pointer_kind>()?;
    raw.position = generated_input_mln_screen_point(&value.getattr("position")?, storage)?;
    raw.drag_action = value
        .getattr("drag_action")?
        .extract::<sys::mln_gesture_drag_action>()?;
    raw.flags = value
        .getattr("flags")?
        .extract::<sys::mln_gesture_pointer_flags>()?;
    Ok(raw)
}

fn generated_input_mln_gesture_tap_drag_options<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_gesture_tap_drag_options> {
    let _ = storage;
    let mut raw: sys::mln_gesture_tap_drag_options = unsafe { std::mem::zeroed() };
    raw.fields = 0;
    if let Some(field) = generated_present(value, "enabled")? {
        raw.enabled = field.extract::<bool>()?;
        raw.fields |= sys::MLN_GESTURE_TAP_DRAG_OPTION_ENABLED;
    }
    if let Some(field) = generated_present(value, "zoom_per_px")? {
        raw.zoom_per_px = field.extract::<f64>()?;
        raw.fields |= sys::MLN_GESTURE_TAP_DRAG_OPTION_ZOOM_PER_PX;
    }
    if let Some(field) = generated_present(value, "anchor")? {
        raw.anchor = field.extract::<sys::mln_gesture_anchor>()?;
        raw.fields |= sys::MLN_GESTURE_TAP_DRAG_OPTION_ANCHOR;
    }
    Ok(raw)
}

fn generated_input_mln_gesture_tap_zoom_options<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_gesture_tap_zoom_options> {
    let _ = storage;
    let mut raw: sys::mln_gesture_tap_zoom_options = unsafe { std::mem::zeroed() };
    raw.fields = 0;
    if let Some(field) = generated_present(value, "enabled")? {
        raw.enabled = field.extract::<bool>()?;
        raw.fields |= sys::MLN_GESTURE_TAP_ZOOM_OPTION_ENABLED;
    }
    if let Some(field) = generated_present(value, "zoom_levels")? {
        raw.zoom_levels = field.extract::<f64>()?;
        raw.fields |= sys::MLN_GESTURE_TAP_ZOOM_OPTION_ZOOM_LEVELS;
    }
    if let Some(field) = generated_present(value, "anchor")? {
        raw.anchor = field.extract::<sys::mln_gesture_anchor>()?;
        raw.fields |= sys::MLN_GESTURE_TAP_ZOOM_OPTION_ANCHOR;
    }
    Ok(raw)
}

fn generated_input_mln_gpu_device_descriptor<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_gpu_device_descriptor> {
    let mut raw: sys::mln_gpu_device_descriptor = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_gpu_device_descriptor>() as _;
    let field = value;
    let tag = field.getattr("_tag")?.extract::<u32>()?;
    match tag {
        sys::MLN_GPU_DEVICE_KIND_VULKAN => {
            raw.data.vulkan =
                generated_input_mln_vulkan_device_descriptor(&field.getattr("value")?, storage)?;
        }
        sys::MLN_GPU_DEVICE_KIND_METAL => {
            raw.data.metal =
                generated_input_mln_metal_device_descriptor(&field.getattr("value")?, storage)?;
        }
        sys::MLN_GPU_DEVICE_KIND_D3D12 => {
            raw.data.d3d12 =
                generated_input_mln_d3d12_device_descriptor(&field.getattr("value")?, storage)?;
        }
        sys::MLN_GPU_DEVICE_KIND_WGL => {
            raw.data.wgl =
                generated_input_mln_wgl_context_descriptor(&field.getattr("value")?, storage)?;
        }
        sys::MLN_GPU_DEVICE_KIND_EGL => {
            raw.data.egl =
                generated_input_mln_egl_context_descriptor(&field.getattr("value")?, storage)?;
        }
        sys::MLN_GPU_DEVICE_KIND_WEB_GL => {
            raw.data.web_gl =
                generated_input_mln_web_gl_context_descriptor(&field.getattr("value")?, storage)?;
        }
        sys::MLN_GPU_DEVICE_KIND_WEB_GPU => {
            raw.data.web_gpu =
                generated_input_mln_web_gpu_device_descriptor(&field.getattr("value")?, storage)?;
        }
        _ => {}
    }
    raw.kind = tag;
    Ok(raw)
}

fn generated_input_mln_gpu_device_options<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_gpu_device_options> {
    let mut raw: sys::mln_gpu_device_options = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_gpu_device_options>() as _;
    raw.fields = 0;
    if let Some(field) = generated_present(value, "backend")? {
        raw.backend = field.extract::<sys::mln_render_backend>()?;
        raw.fields |= sys::MLN_GPU_DEVICE_OPTION_BACKEND;
    }
    if let Some(field) = generated_present(value, "adapter_index")? {
        raw.adapter_index = field.extract::<u32>()?;
        raw.fields |= sys::MLN_GPU_DEVICE_OPTION_ADAPTER_INDEX;
    }
    if let Some(field) = generated_present(value, "adapter_uuid")? {
        raw.adapter_uuid = storage.buffer(field, false)?;
        raw.fields |= sys::MLN_GPU_DEVICE_OPTION_ADAPTER_UUID;
    }
    if let Some(field) = generated_present(value, "adapter_luid")? {
        raw.adapter_luid = storage.buffer(field, false)?;
        raw.fields |= sys::MLN_GPU_DEVICE_OPTION_ADAPTER_LUID;
    }
    if let Some(field) = generated_present(value, "open_gl_client_api")? {
        raw.open_gl_client_api = field.extract::<sys::mln_open_gl_client_api>()?;
        raw.fields |= sys::MLN_GPU_DEVICE_OPTION_OPEN_GL_CLIENT_API;
    }
    if let Some(field) = generated_present(value, "open_gl_single_context")? {
        raw.open_gl_single_context = field.extract::<bool>()?;
        raw.fields |= sys::MLN_GPU_DEVICE_OPTION_OPEN_GL_SINGLE_CONTEXT;
    }
    raw.queue_lock = generated_input_mln_queue_lock(&value.getattr("queue_lock")?, storage)?;
    if let Some(field) = generated_present(value, "power_preference")? {
        raw.power_preference = field.extract::<sys::mln_gpu_power_preference>()?;
        raw.fields |= sys::MLN_GPU_DEVICE_OPTION_POWER_PREFERENCE;
    }
    Ok(raw)
}

fn generated_input_mln_gpu_image_frame<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_gpu_image_frame> {
    let mut raw: sys::mln_gpu_image_frame = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_gpu_image_frame>() as _;
    let field = value.getattr("data")?;
    let tag = field.getattr("_tag")?.extract::<u32>()?;
    match tag {
        sys::MLN_GPU_IMAGE_FRAME_KIND_TEXTURE => {
            raw.data.texture =
                generated_input_mln_gpu_texture_image_frame(&field.getattr("value")?, storage)?;
        }
        sys::MLN_GPU_IMAGE_FRAME_KIND_METAL => {
            raw.data.metal =
                generated_input_mln_metal_image_frame(&field.getattr("value")?, storage)?;
        }
        sys::MLN_GPU_IMAGE_FRAME_KIND_VULKAN => {
            raw.data.vulkan =
                generated_input_mln_vulkan_image_frame(&field.getattr("value")?, storage)?;
        }
        sys::MLN_GPU_IMAGE_FRAME_KIND_D3D12 => {
            raw.data.d3d12 =
                generated_input_mln_d3d12_image_frame(&field.getattr("value")?, storage)?;
        }
        sys::MLN_GPU_IMAGE_FRAME_KIND_OPEN_GL => {
            raw.data.open_gl =
                generated_input_mln_open_gl_image_frame(&field.getattr("value")?, storage)?;
        }
        sys::MLN_GPU_IMAGE_FRAME_KIND_WEB_GL => {
            raw.data.web_gl =
                generated_input_mln_web_gl_image_frame(&field.getattr("value")?, storage)?;
        }
        sys::MLN_GPU_IMAGE_FRAME_KIND_WEB_GPU => {
            raw.data.web_gpu =
                generated_input_mln_web_gpu_image_frame(&field.getattr("value")?, storage)?;
        }
        sys::MLN_GPU_IMAGE_FRAME_KIND_ANDROID_HARDWARE_BUFFER => {
            raw.data.android_hardware_buffer =
                generated_input_mln_android_hardware_buffer_image_frame(
                    &field.getattr("value")?,
                    storage,
                )?;
        }
        sys::MLN_GPU_IMAGE_FRAME_KIND_IO_SURFACE => {
            raw.data.io_surface =
                generated_input_mln_io_surface_image_frame(&field.getattr("value")?, storage)?;
        }
        _ => {}
    }
    raw.kind = tag;
    raw.ready_sync = generated_input_mln_gpu_sync(&value.getattr("ready_sync")?, storage)?;
    raw.on_release = generated_input_mln_gpu_image_release(&value.getattr("on_release")?, storage)?;
    Ok(raw)
}

fn generated_input_mln_gpu_image_release<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_gpu_image_release> {
    let mut raw: sys::mln_gpu_image_release = unsafe { std::mem::zeroed() };
    if let Some(native) = storage.native_registration(value, "mln_gpu_image_release")? {
        raw.user_data = native.user_data as _;
        raw.release_user_data = unsafe { std::mem::transmute::<usize, _>(native.release) };
        raw.callback = unsafe { std::mem::transmute::<usize, _>(native.callbacks[0]) };
        return Ok(raw);
    }
    let callback_enabled = !value.getattr("callback")?.is_none();
    if callback_enabled {
        raw.user_data =
            storage.register_callbacks(vec![value.getattr("_invoke_callback")?.unbind()]);
        raw.release_user_data = Some(generated_release_callbacks);
        raw.queue = generated_dispatch_queue()?;
        raw.callback = if callback_enabled {
            Some(generated_callback_mln_gpu_image_release_callback)
        } else {
            None
        };
    }
    Ok(raw)
}

fn generated_input_mln_gpu_sync<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_gpu_sync> {
    let _ = storage;
    let mut raw: sys::mln_gpu_sync = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_gpu_sync>() as _;
    raw.kind = value.getattr("kind")?.extract::<sys::mln_gpu_sync_kind>()?;
    raw.handle = value.getattr("handle")?.extract::<u64>()?;
    raw.value = value.getattr("value")?.extract::<u64>()?;
    Ok(raw)
}

fn generated_input_mln_gpu_texture_android_hardware_buffer_export<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_gpu_texture_android_hardware_buffer_export> {
    let _ = storage;
    let mut raw: sys::mln_gpu_texture_android_hardware_buffer_export =
        unsafe { std::mem::zeroed() };
    raw.usage = value.getattr("usage")?.extract::<u64>()?;
    Ok(raw)
}

fn generated_input_mln_gpu_texture_dma_buf_export<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_gpu_texture_dma_buf_export> {
    let mut raw: sys::mln_gpu_texture_dma_buf_export = unsafe { std::mem::zeroed() };
    raw.formats = {
        let items = generated_items(&value.getattr("formats")?, |item| {
            generated_input_mln_dma_buf_format(&item, storage)
        })?;
        raw.format_count = generated_length(items.len())?;
        storage.keep_array(items)
    };
    Ok(raw)
}

fn generated_input_mln_gpu_texture_export<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_gpu_texture_export> {
    let mut raw: sys::mln_gpu_texture_export = unsafe { std::mem::zeroed() };
    let field = value;
    let tag = field.getattr("_tag")?.extract::<u32>()?;
    match tag {
        sys::MLN_GPU_TEXTURE_EXPORT_KIND_ANDROID_HARDWARE_BUFFER => {
            raw.data.android_hardware_buffer =
                generated_input_mln_gpu_texture_android_hardware_buffer_export(
                    &field.getattr("value")?,
                    storage,
                )?;
        }
        sys::MLN_GPU_TEXTURE_EXPORT_KIND_DMA_BUF => {
            raw.data.dma_buf =
                generated_input_mln_gpu_texture_dma_buf_export(&field.getattr("value")?, storage)?;
        }
        _ => {}
    }
    raw.kind = tag;
    Ok(raw)
}

fn generated_input_mln_gpu_texture_image_frame<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_gpu_texture_image_frame> {
    let _ = storage;
    let mut raw: sys::mln_gpu_texture_image_frame = unsafe { std::mem::zeroed() };
    raw.texture = value
        .getattr("texture")?
        .getattr("_native")?
        .extract::<PyRef<'_, GpuTextureHandle>>()?
        .input();
    Ok(raw)
}

fn generated_input_mln_gpu_texture_options<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_gpu_texture_options> {
    let mut raw: sys::mln_gpu_texture_options = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_gpu_texture_options>() as _;
    raw.fields = 0;
    if let Some(field) = generated_present(value, "export_mode")? {
        raw.export_mode = generated_input_mln_gpu_texture_export(&field, storage)?;
        raw.fields |= sys::MLN_GPU_TEXTURE_OPTION_EXPORT;
    }
    Ok(raw)
}

fn generated_input_mln_http_header<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_http_header> {
    let mut raw: sys::mln_http_header = unsafe { std::mem::zeroed() };
    raw.name = storage.buffer(value.getattr("name")?, true)?;
    raw.value = storage.buffer(value.getattr("value")?, true)?;
    Ok(raw)
}

fn generated_input_mln_image_content<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_image_content> {
    let _ = storage;
    let mut raw: sys::mln_image_content = unsafe { std::mem::zeroed() };
    raw.left = value.getattr("left")?.extract::<f32>()?;
    raw.top = value.getattr("top")?.extract::<f32>()?;
    raw.right = value.getattr("right")?.extract::<f32>()?;
    raw.bottom = value.getattr("bottom")?.extract::<f32>()?;
    Ok(raw)
}

fn generated_input_mln_image_source_options<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_image_source_options> {
    let mut raw: sys::mln_image_source_options = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_image_source_options>() as _;
    raw.fields = 0;
    if let Some(field) = generated_present(value, "coordinates")? {
        raw.coordinates = {
            let items =
                generated_items(&field, |item| generated_input_mln_lat_lng(&item, storage))?;
            raw.coordinate_count = generated_length(items.len())?;
            storage.keep_array(items)
        };
        raw.fields |= sys::MLN_IMAGE_SOURCE_OPTION_COORDINATES;
    }
    if let Some(field) = generated_present(value, "url")? {
        raw.url = storage.buffer(field, true)?;
        raw.fields |= sys::MLN_IMAGE_SOURCE_OPTION_URL;
    }
    if let Some(field) = generated_present(value, "image")? {
        raw.image = generated_input_mln_premultiplied_rgba8_image(&field, storage)?;
        raw.fields |= sys::MLN_IMAGE_SOURCE_OPTION_IMAGE;
    }
    Ok(raw)
}

fn generated_input_mln_image_stretch<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_image_stretch> {
    let _ = storage;
    let mut raw: sys::mln_image_stretch = unsafe { std::mem::zeroed() };
    raw.from = value.getattr("from_")?.extract::<f32>()?;
    raw.to = value.getattr("to")?.extract::<f32>()?;
    Ok(raw)
}

fn generated_input_mln_io_surface_image_frame<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_io_surface_image_frame> {
    let _ = storage;
    let mut raw: sys::mln_io_surface_image_frame = unsafe { std::mem::zeroed() };
    raw.surface = value.getattr("surface")?.extract::<usize>()? as _;
    Ok(raw)
}

fn generated_input_mln_json_document<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_json_document> {
    let mut raw: sys::mln_json_document = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_json_document>() as _;
    let field = value;
    let tag = field.getattr("_tag")?.extract::<u32>()?;
    match tag {
        sys::MLN_JSON_DOCUMENT_KIND_URL => {
            raw.data.url = storage.buffer(field.getattr("value")?, true)?;
        }
        sys::MLN_JSON_DOCUMENT_KIND_TEXT => {
            raw.data.text = storage.json(field.getattr("value")?, false)?;
        }
        sys::MLN_JSON_DOCUMENT_KIND_WIRE => {
            raw.data.wire = storage.buffer(field.getattr("value")?, false)?;
        }
        _ => {}
    }
    raw.kind = tag;
    Ok(raw)
}

fn generated_input_mln_json_value<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_json_value> {
    let mut raw: sys::mln_json_value = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_json_value>() as _;
    let field = value;
    let tag = field.getattr("_tag")?.extract::<u32>()?;
    match tag {
        sys::MLN_JSON_VALUE_KIND_TEXT => {
            raw.data.text = storage.json(field.getattr("value")?, false)?;
        }
        sys::MLN_JSON_VALUE_KIND_WIRE => {
            raw.data.wire = storage.buffer(field.getattr("value")?, false)?;
        }
        _ => {}
    }
    raw.kind = tag;
    Ok(raw)
}

fn generated_input_mln_lat_lng<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_lat_lng> {
    let _ = storage;
    let mut raw: sys::mln_lat_lng = unsafe { std::mem::zeroed() };
    raw.latitude = value.getattr("latitude")?.extract::<f64>()?;
    raw.longitude = value.getattr("longitude")?.extract::<f64>()?;
    Ok(raw)
}

fn generated_input_mln_lat_lng_bounds<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_lat_lng_bounds> {
    let mut raw: sys::mln_lat_lng_bounds = unsafe { std::mem::zeroed() };
    raw.southwest = generated_input_mln_lat_lng(&value.getattr("southwest")?, storage)?;
    raw.northeast = generated_input_mln_lat_lng(&value.getattr("northeast")?, storage)?;
    Ok(raw)
}

fn generated_input_mln_logical_extent<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_logical_extent> {
    let _ = storage;
    let mut raw: sys::mln_logical_extent = unsafe { std::mem::zeroed() };
    raw.width = value.getattr("width")?.extract::<u32>()?;
    raw.height = value.getattr("height")?.extract::<u32>()?;
    raw.scale_factor = value.getattr("scale_factor")?.extract::<f64>()?;
    Ok(raw)
}

fn generated_input_mln_logical_size<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_logical_size> {
    let _ = storage;
    let mut raw: sys::mln_logical_size = unsafe { std::mem::zeroed() };
    raw.width = value.getattr("width")?.extract::<u32>()?;
    raw.height = value.getattr("height")?.extract::<u32>()?;
    Ok(raw)
}

fn generated_input_mln_map_create_options<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_map_create_options> {
    let mut raw: sys::mln_map_create_options = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_map_create_options>() as _;
    raw.fields = 0;
    raw.initial_extent =
        generated_input_mln_logical_extent(&value.getattr("initial_extent")?, storage)?;
    raw.map_mode = value.getattr("map_mode")?.extract::<sys::mln_map_mode>()?;
    if let Some(field) = generated_present(value, "event_mask")? {
        raw.event_mask = field.extract::<sys::mln_runtime_event_flags>()?;
        raw.fields |= sys::MLN_MAP_CREATE_OPTION_EVENT_MASK;
    }
    if let Some(field) = generated_present(value, "tile_cache_enabled")? {
        raw.tile_cache_enabled = field.extract::<bool>()?;
        raw.fields |= sys::MLN_MAP_CREATE_OPTION_TILE_CACHE_ENABLED;
    }
    if let Some(field) = generated_present(value, "fallback_font_faces")? {
        raw.fallback_font_faces = generated_input_mln_json_value(&field, storage)?;
        raw.fields |= sys::MLN_MAP_CREATE_OPTION_FALLBACK_FONT_FACES;
    }
    if let Some(field) = generated_present(value, "system_fonts_enabled")? {
        raw.system_fonts_enabled = field.extract::<bool>()?;
        raw.fields |= sys::MLN_MAP_CREATE_OPTION_SYSTEM_FONTS_ENABLED;
    }
    if let Some(field) = generated_present(value, "local_ideographs_enabled")? {
        raw.local_ideographs_enabled = field.extract::<bool>()?;
        raw.fields |= sys::MLN_MAP_CREATE_OPTION_LOCAL_IDEOGRAPHS_ENABLED;
    }
    if let Some(field) = generated_present(value, "terrain_skirt_length")? {
        raw.terrain_skirt_length = field.extract::<sys::mln_terrain_skirt_length>()?;
        raw.fields |= sys::MLN_MAP_CREATE_OPTION_TERRAIN_SKIRT_LENGTH;
    }
    if let Some(field) = generated_present(value, "terrain_drape_memory_limit")? {
        raw.terrain_drape_memory_limit = field.extract::<u64>()?;
        raw.fields |= sys::MLN_MAP_CREATE_OPTION_TERRAIN_DRAPE_MEMORY_LIMIT;
    }
    raw.text_language = storage.buffer(value.getattr("text_language")?, true)?;
    if let Some(field) = generated_present(value, "antialiasing_sample_count")? {
        raw.antialiasing_sample_count = field.extract::<u32>()?;
        raw.fields |= sys::MLN_MAP_CREATE_OPTION_ANTIALIASING_SAMPLE_COUNT;
    }
    Ok(raw)
}

fn generated_input_mln_map_options<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_map_options> {
    let mut raw: sys::mln_map_options = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_map_options>() as _;
    raw.fields = 0;
    if let Some(field) = generated_present(value, "padding")? {
        raw.padding = generated_input_mln_edge_insets(&field, storage)?;
        raw.fields |= sys::MLN_MAP_OPTION_PADDING;
    }
    if let Some(field) = generated_present(value, "padding_keep")? {
        raw.padding_keep = field.extract::<sys::mln_padding_keep>()?;
        raw.fields |= sys::MLN_MAP_OPTION_PADDING_KEEP;
    }
    if let Some(field) = generated_present(value, "north_orientation")? {
        raw.north_orientation = field.extract::<sys::mln_north_orientation>()?;
        raw.fields |= sys::MLN_MAP_OPTION_NORTH_ORIENTATION;
    }
    if let Some(field) = generated_present(value, "constrain_mode")? {
        raw.constrain_mode = field.extract::<sys::mln_constrain_mode>()?;
        raw.fields |= sys::MLN_MAP_OPTION_CONSTRAIN_MODE;
    }
    if let Some(field) = generated_present(value, "frustum_offset")? {
        raw.frustum_offset = generated_input_mln_edge_insets(&field, storage)?;
        raw.fields |= sys::MLN_MAP_OPTION_FRUSTUM_OFFSET;
    }
    if let Some(field) = generated_present(value, "center_clamped_to_ground")? {
        raw.center_clamped_to_ground = field.extract::<bool>()?;
        raw.fields |= sys::MLN_MAP_OPTION_CENTER_CLAMPED_TO_GROUND;
    }
    if let Some(field) = generated_present(value, "globe_pan_mode")? {
        raw.globe_pan_mode = field.extract::<sys::mln_globe_pan_mode>()?;
        raw.fields |= sys::MLN_MAP_OPTION_GLOBE_PAN_MODE;
    }
    if let Some(field) = generated_present(value, "prefetch_zoom_delta")? {
        raw.prefetch_zoom_delta = field.extract::<u32>()?;
        raw.fields |= sys::MLN_MAP_OPTION_PREFETCH_ZOOM_DELTA;
    }
    if let Some(field) = generated_present(value, "lod_zoom_tolerance")? {
        raw.lod_zoom_tolerance = field.extract::<f64>()?;
        raw.fields |= sys::MLN_MAP_OPTION_LOD_ZOOM_TOLERANCE;
    }
    if let Some(field) = generated_present(value, "lod_zoom_shift")? {
        raw.lod_zoom_shift = field.extract::<f64>()?;
        raw.fields |= sys::MLN_MAP_OPTION_LOD_ZOOM_SHIFT;
    }
    if let Some(field) = generated_present(value, "bounds")? {
        raw.bounds = generated_input_mln_lat_lng_bounds(&field, storage)?;
        raw.fields |= sys::MLN_MAP_OPTION_BOUNDS;
    }
    if let Some(field) = generated_present(value, "min_zoom")? {
        raw.min_zoom = field.extract::<f64>()?;
        raw.fields |= sys::MLN_MAP_OPTION_MIN_ZOOM;
    }
    if let Some(field) = generated_present(value, "max_zoom")? {
        raw.max_zoom = field.extract::<f64>()?;
        raw.fields |= sys::MLN_MAP_OPTION_MAX_ZOOM;
    }
    if let Some(field) = generated_present(value, "min_pitch")? {
        raw.min_pitch = field.extract::<f64>()?;
        raw.fields |= sys::MLN_MAP_OPTION_MIN_PITCH;
    }
    if let Some(field) = generated_present(value, "max_pitch")? {
        raw.max_pitch = generated_input_mln_pitch_limit(&field, storage)?;
        raw.fields |= sys::MLN_MAP_OPTION_MAX_PITCH;
    }
    if let Some(field) = generated_present(value, "camera_projection")? {
        raw.camera_projection = generated_input_mln_camera_projection(&field, storage)?;
        raw.fields |= sys::MLN_MAP_OPTION_CAMERA_PROJECTION;
    }
    if let Some(field) = generated_present(value, "event_mask")? {
        raw.event_mask = field.extract::<sys::mln_runtime_event_flags>()?;
        raw.fields |= sys::MLN_MAP_OPTION_EVENT_MASK;
    }
    if let Some(field) = generated_present(value, "transition_easing")? {
        raw.transition_easing = generated_input_mln_unit_bezier(&field, storage)?;
        raw.fields |= sys::MLN_MAP_OPTION_TRANSITION_EASING;
    }
    if let Some(field) = generated_present(value, "enable_placement_transitions")? {
        raw.enable_placement_transitions = field.extract::<bool>()?;
        raw.fields |= sys::MLN_MAP_OPTION_ENABLE_PLACEMENT_TRANSITIONS;
    }
    if let Some(field) = generated_present(value, "bearing_limit")? {
        raw.bearing_limit = generated_input_mln_bearing_limit(&field, storage)?;
        raw.fields |= sys::MLN_MAP_OPTION_BEARING_LIMIT;
    }
    if let Some(field) = generated_present(value, "bounds_animation")? {
        raw.bounds_animation = generated_input_mln_animation_options(&field, storage)?;
        raw.fields |= sys::MLN_MAP_OPTION_BOUNDS_ANIMATION;
    }
    if let Some(field) = generated_present(value, "elasticity")? {
        raw.elasticity = generated_input_mln_camera_elasticity(&field, storage)?;
        raw.fields |= sys::MLN_MAP_OPTION_ELASTICITY;
    }
    if let Some(field) = generated_present(value, "detents")? {
        raw.detents = generated_input_mln_camera_detents(&field, storage)?;
        raw.fields |= sys::MLN_MAP_OPTION_DETENTS;
    }
    if let Some(field) = generated_present(value, "notches")? {
        raw.notches = generated_input_mln_camera_notches(&field, storage)?;
        raw.fields |= sys::MLN_MAP_OPTION_NOTCHES;
    }
    if let Some(field) = generated_present(value, "momentum")? {
        raw.momentum = generated_input_mln_camera_momentum(&field, storage)?;
        raw.fields |= sys::MLN_MAP_OPTION_MOMENTUM;
    }
    if let Some(field) = generated_present(value, "clear_color")? {
        raw.clear_color = generated_input_mln_color(&field, storage)?;
        raw.fields |= sys::MLN_MAP_OPTION_CLEAR_COLOR;
    }
    if let Some(field) = generated_present(value, "antialiasing_sample_count")? {
        raw.antialiasing_sample_count = field.extract::<u32>()?;
        raw.fields |= sys::MLN_MAP_OPTION_ANTIALIASING_SAMPLE_COUNT;
    }
    let field = value.getattr("unbounded")?;
    if field.extract::<bool>()? {
        raw.fields |= sys::MLN_MAP_OPTION_UNBOUNDED;
    }
    Ok(raw)
}

fn generated_input_mln_map_view<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_map_view> {
    let mut raw: sys::mln_map_view = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_map_view>() as _;
    raw.camera = generated_input_mln_camera(&value.getattr("camera")?, storage)?;
    raw.extent = generated_input_mln_logical_extent(&value.getattr("extent")?, storage)?;
    raw.viewport = generated_input_mln_map_viewport(&value.getattr("viewport")?, storage)?;
    raw.projection =
        generated_input_mln_projection_definition(&value.getattr("projection")?, storage)?;
    Ok(raw)
}

fn generated_input_mln_map_viewport<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_map_viewport> {
    let mut raw: sys::mln_map_viewport = unsafe { std::mem::zeroed() };
    raw.padding = generated_input_mln_edge_insets(&value.getattr("padding")?, storage)?;
    raw.north_orientation = value
        .getattr("north_orientation")?
        .extract::<sys::mln_north_orientation>()?;
    raw.frustum_offset =
        generated_input_mln_edge_insets(&value.getattr("frustum_offset")?, storage)?;
    raw.center_clamped_to_ground = value
        .getattr("center_clamped_to_ground")?
        .extract::<bool>()?;
    raw.camera_projection =
        generated_input_mln_camera_projection(&value.getattr("camera_projection")?, storage)?;
    Ok(raw)
}

fn generated_input_mln_metal_borrowed_textures_target<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_metal_borrowed_textures_target> {
    let mut raw: sys::mln_metal_borrowed_textures_target = unsafe { std::mem::zeroed() };
    raw.logical_size = generated_input_mln_logical_size(&value.getattr("logical_size")?, storage)?;
    raw.physical_width = value.getattr("physical_width")?.extract::<u32>()?;
    raw.physical_height = value.getattr("physical_height")?.extract::<u32>()?;
    raw.textures = {
        let items = generated_items(&value.getattr("textures")?, |item| {
            Ok(item.extract::<usize>()? as _)
        })?;
        raw.texture_count = generated_length(items.len())?;
        storage.keep_array(items)
    };
    raw.depth_textures = {
        let items = generated_items(&value.getattr("depth_textures")?, |item| {
            Ok(item.extract::<usize>()? as _)
        })?;
        raw.depth_texture_count = generated_length(items.len())?;
        storage.keep_array(items)
    };
    Ok(raw)
}

fn generated_input_mln_metal_device_descriptor<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_metal_device_descriptor> {
    let _ = storage;
    let mut raw: sys::mln_metal_device_descriptor = unsafe { std::mem::zeroed() };
    raw.device = value.getattr("device")?.extract::<usize>()? as _;
    raw.command_queue = value.getattr("command_queue")?.extract::<usize>()? as _;
    Ok(raw)
}

fn generated_input_mln_metal_image_frame<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_metal_image_frame> {
    let _ = storage;
    let mut raw: sys::mln_metal_image_frame = unsafe { std::mem::zeroed() };
    raw.texture = value.getattr("texture")?.extract::<usize>()? as _;
    Ok(raw)
}

fn generated_input_mln_metal_layer_target<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_metal_layer_target> {
    let mut raw: sys::mln_metal_layer_target = unsafe { std::mem::zeroed() };
    raw.logical_size = generated_input_mln_logical_size(&value.getattr("logical_size")?, storage)?;
    raw.layer = value.getattr("layer")?.extract::<usize>()? as _;
    Ok(raw)
}

fn generated_input_mln_momentum_curve<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_momentum_curve> {
    let mut raw: sys::mln_momentum_curve = unsafe { std::mem::zeroed() };
    raw.reference_speed = value.getattr("reference_speed")?.extract::<f64>()?;
    raw.duration_ms = value.getattr("duration_ms")?.extract::<f64>()?;
    raw.duration_exponent = value.getattr("duration_exponent")?.extract::<f64>()?;
    raw.easing = generated_input_mln_unit_bezier(&value.getattr("easing")?, storage)?;
    Ok(raw)
}

fn generated_input_mln_momentum_friction<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_momentum_friction> {
    let _ = storage;
    let mut raw: sys::mln_momentum_friction = unsafe { std::mem::zeroed() };
    raw.half_life_ms = value.getattr("half_life_ms")?.extract::<f64>()?;
    raw.stop_speed = value.getattr("stop_speed")?.extract::<f64>()?;
    Ok(raw)
}

fn generated_input_mln_oblique_projection<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_oblique_projection> {
    let mut raw: sys::mln_oblique_projection = unsafe { std::mem::zeroed() };
    raw.height_offset =
        generated_input_mln_screen_point(&value.getattr("height_offset")?, storage)?;
    Ok(raw)
}

fn generated_input_mln_offline_region_definition<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_offline_region_definition> {
    let mut raw: sys::mln_offline_region_definition = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_offline_region_definition>() as _;
    raw.style_url = storage.buffer(value.getattr("style_url")?, true)?;
    raw.min_zoom = value.getattr("min_zoom")?.extract::<f64>()?;
    raw.max_zoom = value.getattr("max_zoom")?.extract::<f64>()?;
    raw.pixel_ratio = value.getattr("pixel_ratio")?.extract::<f32>()?;
    raw.include_ideographs = value.getattr("include_ideographs")?.extract::<bool>()?;
    let field = value.getattr("shape")?;
    let tag = field.getattr("_tag")?.extract::<u32>()?;
    match tag {
        sys::MLN_OFFLINE_REGION_DEFINITION_TILE_PYRAMID => {
            raw.shape.bounds =
                generated_input_mln_lat_lng_bounds(&field.getattr("value")?, storage)?;
        }
        sys::MLN_OFFLINE_REGION_DEFINITION_GEOMETRY => {
            raw.shape.geometry = generated_input_mln_json_value(&field.getattr("value")?, storage)?;
        }
        _ => {}
    }
    raw.type_ = tag;
    Ok(raw)
}

fn generated_input_mln_offline_region_update<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_offline_region_update> {
    let mut raw: sys::mln_offline_region_update = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_offline_region_update>() as _;
    raw.fields = 0;
    if let Some(field) = generated_present(value, "metadata")? {
        raw.metadata = {
            let buffer = storage.buffer(field, false)?;
            raw.metadata_size = generated_length(buffer.size)?;
            buffer.data.cast()
        };
        raw.fields |= sys::MLN_OFFLINE_REGION_UPDATE_METADATA;
    }
    if let Some(field) = generated_present(value, "download_state")? {
        raw.download_state = field.extract::<sys::mln_offline_region_download_state>()?;
        raw.fields |= sys::MLN_OFFLINE_REGION_UPDATE_DOWNLOAD_STATE;
    }
    if let Some(field) = generated_present(value, "observed_events")? {
        raw.observed_events = field.extract::<sys::mln_runtime_event_flags>()?;
        raw.fields |= sys::MLN_OFFLINE_REGION_UPDATE_OBSERVED_EVENTS;
    }
    Ok(raw)
}

fn generated_input_mln_offscreen_target<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_offscreen_target> {
    let mut raw: sys::mln_offscreen_target = unsafe { std::mem::zeroed() };
    raw.logical_size = generated_input_mln_logical_size(&value.getattr("logical_size")?, storage)?;
    Ok(raw)
}

fn generated_input_mln_ohos_window_target<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_ohos_window_target> {
    let mut raw: sys::mln_ohos_window_target = unsafe { std::mem::zeroed() };
    raw.logical_size = generated_input_mln_logical_size(&value.getattr("logical_size")?, storage)?;
    raw.window = value.getattr("window")?.extract::<usize>()? as _;
    Ok(raw)
}

fn generated_input_mln_open_gl_borrowed_textures_target<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_open_gl_borrowed_textures_target> {
    let mut raw: sys::mln_open_gl_borrowed_textures_target = unsafe { std::mem::zeroed() };
    raw.logical_size = generated_input_mln_logical_size(&value.getattr("logical_size")?, storage)?;
    raw.physical_width = value.getattr("physical_width")?.extract::<u32>()?;
    raw.physical_height = value.getattr("physical_height")?.extract::<u32>()?;
    raw.textures = {
        let items = generated_items(&value.getattr("textures")?, |item| item.extract::<u32>())?;
        raw.texture_count = generated_length(items.len())?;
        storage.keep_array(items)
    };
    raw.target = value.getattr("target")?.extract::<u32>()?;
    raw.depth_textures = {
        let items = generated_items(&value.getattr("depth_textures")?, |item| {
            item.extract::<u32>()
        })?;
        raw.depth_texture_count = generated_length(items.len())?;
        storage.keep_array(items)
    };
    Ok(raw)
}

fn generated_input_mln_open_gl_image_frame<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_open_gl_image_frame> {
    let _ = storage;
    let mut raw: sys::mln_open_gl_image_frame = unsafe { std::mem::zeroed() };
    raw.texture = value.getattr("texture")?.extract::<u32>()?;
    raw.width = value.getattr("width")?.extract::<u32>()?;
    raw.height = value.getattr("height")?.extract::<u32>()?;
    Ok(raw)
}

fn generated_input_mln_open_gl_surface_target<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_open_gl_surface_target> {
    let mut raw: sys::mln_open_gl_surface_target = unsafe { std::mem::zeroed() };
    raw.logical_size = generated_input_mln_logical_size(&value.getattr("logical_size")?, storage)?;
    raw.surface = value.getattr("surface")?.extract::<usize>()? as _;
    Ok(raw)
}

fn generated_input_mln_pitch_limit<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_pitch_limit> {
    let mut raw: sys::mln_pitch_limit = unsafe { std::mem::zeroed() };
    let field = value;
    let tag = field.getattr("_tag")?.extract::<u32>()?;
    match tag {
        sys::MLN_PITCH_LIMIT_KIND_FIXED => {
            raw.data.fixed = field.getattr("value")?.extract::<f64>()?;
        }
        sys::MLN_PITCH_LIMIT_KIND_CURVE => {
            raw.data.curve =
                generated_input_mln_pitch_limit_curve(&field.getattr("value")?, storage)?;
        }
        _ => {}
    }
    raw.kind = tag;
    Ok(raw)
}

fn generated_input_mln_pitch_limit_curve<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_pitch_limit_curve> {
    let mut raw: sys::mln_pitch_limit_curve = unsafe { std::mem::zeroed() };
    raw.low_zoom = value.getattr("low_zoom")?.extract::<f64>()?;
    raw.high_zoom = value.getattr("high_zoom")?.extract::<f64>()?;
    raw.low_pitch = value.getattr("low_pitch")?.extract::<f64>()?;
    raw.high_pitch = value.getattr("high_pitch")?.extract::<f64>()?;
    raw.curve = generated_input_mln_unit_bezier(&value.getattr("curve")?, storage)?;
    Ok(raw)
}

fn generated_input_mln_plugin_entry_point_module<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_plugin_entry_point_module> {
    let mut raw: sys::mln_plugin_entry_point_module = unsafe { std::mem::zeroed() };
    raw.entry = value.getattr("entry")?.extract::<usize>()? as _;
    raw.user_data = value.getattr("user_data")?.extract::<usize>()? as _;
    raw.config = storage.buffer(value.getattr("config")?, false)?;
    Ok(raw)
}

fn generated_input_mln_plugin_geometry_source_options<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_plugin_geometry_source_options> {
    let _ = storage;
    let mut raw: sys::mln_plugin_geometry_source_options = unsafe { std::mem::zeroed() };
    raw.fields = 0;
    if let Some(field) = generated_present(value, "buffer")? {
        raw.buffer = field.extract::<u32>()?;
        raw.fields |= sys::MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_BUFFER;
    }
    if let Some(field) = generated_present(value, "tolerance")? {
        raw.tolerance = field.extract::<f64>()?;
        raw.fields |= sys::MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_TOLERANCE;
    }
    if let Some(field) = generated_present(value, "clip")? {
        raw.clip = field.extract::<bool>()?;
        raw.fields |= sys::MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_CLIP;
    }
    if let Some(field) = generated_present(value, "wrap")? {
        raw.wrap = field.extract::<bool>()?;
        raw.fields |= sys::MLN_PLUGIN_GEOMETRY_SOURCE_OPTION_WRAP;
    }
    Ok(raw)
}

fn generated_input_mln_plugin_library_path_module<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_plugin_library_path_module> {
    let mut raw: sys::mln_plugin_library_path_module = unsafe { std::mem::zeroed() };
    raw.path = storage.buffer(value.getattr("path")?, true)?;
    raw.symbol = storage.buffer(value.getattr("symbol")?, true)?;
    raw.config = storage.buffer(value.getattr("config")?, false)?;
    Ok(raw)
}

fn generated_input_mln_plugin_module<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_plugin_module> {
    let mut raw: sys::mln_plugin_module = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_plugin_module>() as _;
    let field = value;
    let tag = field.getattr("_tag")?.extract::<u32>()?;
    match tag {
        sys::MLN_PLUGIN_MODULE_KIND_LIBRARY_PATH => {
            raw.data.library_path =
                generated_input_mln_plugin_library_path_module(&field.getattr("value")?, storage)?;
        }
        sys::MLN_PLUGIN_MODULE_KIND_ENTRY_POINT => {
            raw.data.entry_point =
                generated_input_mln_plugin_entry_point_module(&field.getattr("value")?, storage)?;
        }
        sys::MLN_PLUGIN_MODULE_KIND_WEB_MODULE => {
            raw.data.web_module =
                generated_input_mln_plugin_web_module(&field.getattr("value")?, storage)?;
        }
        _ => {}
    }
    raw.kind = tag;
    Ok(raw)
}

fn generated_input_mln_plugin_raster_dem_source_options<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_plugin_raster_dem_source_options> {
    let _ = storage;
    let mut raw: sys::mln_plugin_raster_dem_source_options = unsafe { std::mem::zeroed() };
    raw.fields = 0;
    if let Some(field) = generated_present(value, "encoding")? {
        raw.encoding = field.extract::<sys::mln_style_raster_dem_encoding>()?;
        raw.fields |= sys::MLN_PLUGIN_RASTER_DEM_SOURCE_OPTION_ENCODING;
    }
    Ok(raw)
}

fn generated_input_mln_plugin_source_handler<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_plugin_source_handler> {
    let mut raw: sys::mln_plugin_source_handler = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_plugin_source_handler>() as _;
    let fetch_tile_enabled = !value.getattr("fetch_tile")?.is_none();
    let cancel_tile_enabled = !value.getattr("cancel_tile")?.is_none();
    if fetch_tile_enabled || cancel_tile_enabled {
        raw.user_data = storage.register_callbacks(vec![
            value.getattr("_invoke_fetch_tile")?.unbind(),
            value.getattr("_invoke_cancel_tile")?.unbind(),
        ]);
        raw.release_user_data = Some(generated_release_callbacks);
        raw.queue = generated_dispatch_queue()?;
        raw.fetch_tile = if fetch_tile_enabled {
            Some(generated_callback_mln_plugin_source_handler_fetch_tile)
        } else {
            None
        };
        raw.cancel_tile = if cancel_tile_enabled {
            Some(generated_callback_mln_plugin_source_handler_cancel_tile)
        } else {
            None
        };
    }
    Ok(raw)
}

fn generated_input_mln_plugin_source_type_options<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_plugin_source_type_options> {
    let mut raw: sys::mln_plugin_source_type_options = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_plugin_source_type_options>() as _;
    raw.fields = 0;
    raw.name = storage.buffer(value.getattr("name")?, true)?;
    let field = value.getattr("kind_options")?;
    let tag = field.getattr("_tag")?.extract::<u32>()?;
    match tag {
        sys::MLN_PLUGIN_SOURCE_KIND_GEOMETRY => {
            raw.kind_options.geometry = generated_input_mln_plugin_geometry_source_options(
                &field.getattr("value")?,
                storage,
            )?;
        }
        sys::MLN_PLUGIN_SOURCE_KIND_RASTER_DEM => {
            raw.kind_options.raster_dem = generated_input_mln_plugin_raster_dem_source_options(
                &field.getattr("value")?,
                storage,
            )?;
        }
        _ => {}
    }
    raw.kind = tag;
    if let Some(field) = generated_present(value, "min_zoom")? {
        raw.min_zoom = field.extract::<f64>()?;
        raw.fields |= sys::MLN_PLUGIN_SOURCE_TYPE_OPTION_MIN_ZOOM;
    }
    if let Some(field) = generated_present(value, "max_zoom")? {
        raw.max_zoom = field.extract::<f64>()?;
        raw.fields |= sys::MLN_PLUGIN_SOURCE_TYPE_OPTION_MAX_ZOOM;
    }
    if let Some(field) = generated_present(value, "tile_size")? {
        raw.tile_size = field.extract::<u32>()?;
        raw.fields |= sys::MLN_PLUGIN_SOURCE_TYPE_OPTION_TILE_SIZE;
    }
    if let Some(field) = generated_present(value, "scheme")? {
        raw.scheme = field.extract::<sys::mln_style_tile_scheme>()?;
        raw.fields |= sys::MLN_PLUGIN_SOURCE_TYPE_OPTION_SCHEME;
    }
    if let Some(field) = generated_present(value, "bounds")? {
        raw.bounds = generated_input_mln_lat_lng_bounds(&field, storage)?;
        raw.fields |= sys::MLN_PLUGIN_SOURCE_TYPE_OPTION_BOUNDS;
    }
    if let Some(field) = generated_present(value, "attribution")? {
        raw.attribution = storage.buffer(field, true)?;
        raw.fields |= sys::MLN_PLUGIN_SOURCE_TYPE_OPTION_ATTRIBUTION;
    }
    if let Some(field) = generated_present(value, "fetches_optional")? {
        raw.fetches_optional = field.extract::<bool>()?;
        raw.fields |= sys::MLN_PLUGIN_SOURCE_TYPE_OPTION_FETCHES_OPTIONAL;
    }
    Ok(raw)
}

fn generated_input_mln_plugin_tile_bytes<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_plugin_tile_bytes> {
    let mut raw: sys::mln_plugin_tile_bytes = unsafe { std::mem::zeroed() };
    raw.bytes = storage.buffer(value.getattr("bytes")?, false)?;
    raw.times = generated_input_mln_plugin_tile_times(&value.getattr("times")?, storage)?;
    Ok(raw)
}

fn generated_input_mln_plugin_tile_error<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_plugin_tile_error> {
    let mut raw: sys::mln_plugin_tile_error = unsafe { std::mem::zeroed() };
    raw.message = storage.buffer(value.getattr("message")?, true)?;
    raw.retrying = value.getattr("retrying")?.extract::<bool>()?;
    Ok(raw)
}

fn generated_input_mln_plugin_tile_json<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_plugin_tile_json> {
    let mut raw: sys::mln_plugin_tile_json = unsafe { std::mem::zeroed() };
    raw.json = generated_input_mln_json_value(&value.getattr("json")?, storage)?;
    raw.times = generated_input_mln_plugin_tile_times(&value.getattr("times")?, storage)?;
    Ok(raw)
}

fn generated_input_mln_plugin_tile_response<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_plugin_tile_response> {
    let mut raw: sys::mln_plugin_tile_response = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_plugin_tile_response>() as _;
    let field = value;
    let tag = field.getattr("_tag")?.extract::<u32>()?;
    match tag {
        sys::MLN_PLUGIN_TILE_RESPONSE_GEOJSON => {
            raw.data.geojson =
                generated_input_mln_plugin_tile_json(&field.getattr("value")?, storage)?;
        }
        sys::MLN_PLUGIN_TILE_RESPONSE_MVT => {
            raw.data.mvt =
                generated_input_mln_plugin_tile_bytes(&field.getattr("value")?, storage)?;
        }
        sys::MLN_PLUGIN_TILE_RESPONSE_MLT => {
            raw.data.mlt =
                generated_input_mln_plugin_tile_bytes(&field.getattr("value")?, storage)?;
        }
        sys::MLN_PLUGIN_TILE_RESPONSE_ENCODED_IMAGE => {
            raw.data.encoded_image =
                generated_input_mln_plugin_tile_bytes(&field.getattr("value")?, storage)?;
        }
        sys::MLN_PLUGIN_TILE_RESPONSE_EMPTY => {
            raw.data.empty =
                generated_input_mln_plugin_tile_times(&field.getattr("value")?, storage)?;
        }
        sys::MLN_PLUGIN_TILE_RESPONSE_ERROR => {
            raw.data.error =
                generated_input_mln_plugin_tile_error(&field.getattr("value")?, storage)?;
        }
        _ => {}
    }
    raw.kind = tag;
    Ok(raw)
}

fn generated_input_mln_plugin_tile_times<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_plugin_tile_times> {
    let _ = storage;
    let mut raw: sys::mln_plugin_tile_times = unsafe { std::mem::zeroed() };
    raw.fields = 0;
    if let Some(field) = generated_present(value, "modified_unix_ms")? {
        raw.modified_unix_ms = field.extract::<i64>()?;
        raw.fields |= sys::MLN_PLUGIN_TILE_TIMES_MODIFIED;
    }
    if let Some(field) = generated_present(value, "expires_unix_ms")? {
        raw.expires_unix_ms = field.extract::<i64>()?;
        raw.fields |= sys::MLN_PLUGIN_TILE_TIMES_EXPIRES;
    }
    Ok(raw)
}

fn generated_input_mln_plugin_web_module<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_plugin_web_module> {
    let mut raw: sys::mln_plugin_web_module = unsafe { std::mem::zeroed() };
    raw.module = value.getattr("module")?.extract::<u32>()?;
    raw.config = storage.buffer(value.getattr("config")?, false)?;
    Ok(raw)
}

fn generated_input_mln_premultiplied_rgba8_image<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_premultiplied_rgba8_image> {
    let mut raw: sys::mln_premultiplied_rgba8_image = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_premultiplied_rgba8_image>() as _;
    raw.width = value.getattr("width")?.extract::<u32>()?;
    raw.height = value.getattr("height")?.extract::<u32>()?;
    raw.stride = value.getattr("stride")?.extract::<u32>()?;
    raw.pixels = {
        let buffer = storage.buffer(value.getattr("pixels")?, false)?;
        raw.byte_length = generated_length(buffer.size)?;
        buffer.data.cast()
    };
    Ok(raw)
}

fn generated_input_mln_projection_definition<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_projection_definition> {
    let _ = storage;
    let mut raw: sys::mln_projection_definition = unsafe { std::mem::zeroed() };
    raw.from = generated_input_inline_text(&value.getattr("from_")?)?;
    raw.to = generated_input_inline_text(&value.getattr("to")?)?;
    raw.transition = value.getattr("transition")?.extract::<f64>()?;
    Ok(raw)
}

fn generated_input_mln_quaternion<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_quaternion> {
    let _ = storage;
    let mut raw: sys::mln_quaternion = unsafe { std::mem::zeroed() };
    raw.x = value.getattr("x")?.extract::<f64>()?;
    raw.y = value.getattr("y")?.extract::<f64>()?;
    raw.z = value.getattr("z")?.extract::<f64>()?;
    raw.w = value.getattr("w")?.extract::<f64>()?;
    Ok(raw)
}

fn generated_input_mln_queue_lock<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_queue_lock> {
    let mut raw: sys::mln_queue_lock = unsafe { std::mem::zeroed() };
    if let Some(native) = storage.native_registration(value, "mln_queue_lock")? {
        raw.user_data = native.user_data as _;
        raw.release_user_data = unsafe { std::mem::transmute::<usize, _>(native.release) };
        raw.lock = unsafe { std::mem::transmute::<usize, _>(native.callbacks[0]) };
        raw.unlock = unsafe { std::mem::transmute::<usize, _>(native.callbacks[1]) };
        return Ok(raw);
    }
    Ok(raw)
}

fn generated_input_mln_render_attach_options<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_render_attach_options> {
    let mut raw: sys::mln_render_attach_options = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_render_attach_options>() as _;
    raw.driver = value
        .getattr("driver")?
        .extract::<sys::mln_render_driver_kind>()?;
    raw.producer_sync_kinds = value
        .getattr("producer_sync_kinds")?
        .extract::<sys::mln_gpu_sync_kind_flags>()?;
    raw.frame_wake = generated_input_mln_wake(&value.getattr("frame_wake")?, storage)?;
    raw.redraw_wake = generated_input_mln_wake(&value.getattr("redraw_wake")?, storage)?;
    raw.driver_work_wake = generated_input_mln_wake(&value.getattr("driver_work_wake")?, storage)?;
    raw.keep_depth = value.getattr("keep_depth")?.extract::<bool>()?;
    Ok(raw)
}

fn generated_input_mln_render_target<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_render_target> {
    let mut raw: sys::mln_render_target = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_render_target>() as _;
    let field = value;
    let tag = field.getattr("_tag")?.extract::<u32>()?;
    match tag {
        sys::MLN_RENDER_TARGET_KIND_OFFSCREEN => {
            raw.data.offscreen =
                generated_input_mln_offscreen_target(&field.getattr("value")?, storage)?;
        }
        sys::MLN_RENDER_TARGET_KIND_METAL_LAYER => {
            raw.data.metal_layer =
                generated_input_mln_metal_layer_target(&field.getattr("value")?, storage)?;
        }
        sys::MLN_RENDER_TARGET_KIND_WIN32_WINDOW => {
            raw.data.win32_window =
                generated_input_mln_win32_window_target(&field.getattr("value")?, storage)?;
        }
        sys::MLN_RENDER_TARGET_KIND_XLIB_WINDOW => {
            raw.data.xlib_window =
                generated_input_mln_xlib_window_target(&field.getattr("value")?, storage)?;
        }
        sys::MLN_RENDER_TARGET_KIND_WAYLAND_SURFACE => {
            raw.data.wayland_surface =
                generated_input_mln_wayland_surface_target(&field.getattr("value")?, storage)?;
        }
        sys::MLN_RENDER_TARGET_KIND_ANDROID_WINDOW => {
            raw.data.android_window =
                generated_input_mln_android_window_target(&field.getattr("value")?, storage)?;
        }
        sys::MLN_RENDER_TARGET_KIND_OHOS_WINDOW => {
            raw.data.ohos_window =
                generated_input_mln_ohos_window_target(&field.getattr("value")?, storage)?;
        }
        sys::MLN_RENDER_TARGET_KIND_VULKAN_SURFACE => {
            raw.data.vulkan_surface =
                generated_input_mln_vulkan_surface_target(&field.getattr("value")?, storage)?;
        }
        sys::MLN_RENDER_TARGET_KIND_OPEN_GL_SURFACE => {
            raw.data.open_gl_surface =
                generated_input_mln_open_gl_surface_target(&field.getattr("value")?, storage)?;
        }
        sys::MLN_RENDER_TARGET_KIND_METAL_BORROWED_TEXTURES => {
            raw.data.metal_borrowed_textures = generated_input_mln_metal_borrowed_textures_target(
                &field.getattr("value")?,
                storage,
            )?;
        }
        sys::MLN_RENDER_TARGET_KIND_VULKAN_BORROWED_TEXTURES => {
            raw.data.vulkan_borrowed_textures =
                generated_input_mln_vulkan_borrowed_textures_target(
                    &field.getattr("value")?,
                    storage,
                )?;
        }
        sys::MLN_RENDER_TARGET_KIND_OPEN_GL_BORROWED_TEXTURES => {
            raw.data.open_gl_borrowed_textures =
                generated_input_mln_open_gl_borrowed_textures_target(
                    &field.getattr("value")?,
                    storage,
                )?;
        }
        sys::MLN_RENDER_TARGET_KIND_EXPORTED_RING => {
            raw.data.exported_ring =
                generated_input_mln_exported_ring_target(&field.getattr("value")?, storage)?;
        }
        sys::MLN_RENDER_TARGET_KIND_WEB_CANVAS => {
            raw.data.web_canvas =
                generated_input_mln_web_canvas_target(&field.getattr("value")?, storage)?;
        }
        sys::MLN_RENDER_TARGET_KIND_D3D12_BORROWED_TEXTURES => {
            raw.data.d3d12_borrowed_textures = generated_input_mln_d3d12_borrowed_textures_target(
                &field.getattr("value")?,
                storage,
            )?;
        }
        sys::MLN_RENDER_TARGET_KIND_D3D12_COMPOSITION => {
            raw.data.d3d12_composition =
                generated_input_mln_d3d12_composition_target(&field.getattr("value")?, storage)?;
        }
        sys::MLN_RENDER_TARGET_KIND_WEB_GL_BORROWED_TEXTURES => {
            raw.data.web_gl_borrowed_textures =
                generated_input_mln_web_gl_borrowed_textures_target(
                    &field.getattr("value")?,
                    storage,
                )?;
        }
        _ => {}
    }
    raw.kind = tag;
    Ok(raw)
}

fn generated_input_mln_rendered_feature_query_options<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_rendered_feature_query_options> {
    let mut raw: sys::mln_rendered_feature_query_options = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_rendered_feature_query_options>() as _;
    raw.fields = 0;
    if let Some(field) = generated_present(value, "layer_ids")? {
        raw.layer_ids = {
            let items = generated_items(&field, |item| storage.buffer(item, true))?;
            raw.layer_id_count = generated_length(items.len())?;
            storage.keep_array(items)
        };
        raw.fields |= sys::MLN_RENDERED_FEATURE_QUERY_OPTION_LAYER_IDS;
    }
    if let Some(field) = generated_present(value, "filter")? {
        raw.filter = generated_input_mln_json_value(&field, storage)?;
        raw.fields |= sys::MLN_RENDERED_FEATURE_QUERY_OPTION_FILTER;
    }
    Ok(raw)
}

fn generated_input_mln_rendered_query_geometry<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_rendered_query_geometry> {
    let mut raw: sys::mln_rendered_query_geometry = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_rendered_query_geometry>() as _;
    let field = value;
    let tag = field.getattr("_tag")?.extract::<u32>()?;
    match tag {
        sys::MLN_RENDERED_QUERY_GEOMETRY_TYPE_POINT => {
            raw.data.point = generated_input_mln_screen_point(&field.getattr("value")?, storage)?;
        }
        sys::MLN_RENDERED_QUERY_GEOMETRY_TYPE_BOX => {
            raw.data.box_ = generated_input_mln_screen_box(&field.getattr("value")?, storage)?;
        }
        sys::MLN_RENDERED_QUERY_GEOMETRY_TYPE_LINE_STRING => {
            raw.data.line_string =
                generated_input_mln_screen_line_string(&field.getattr("value")?, storage)?;
        }
        _ => {}
    }
    raw.type_ = tag;
    Ok(raw)
}

fn generated_input_mln_resource_provider<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_resource_provider> {
    let mut raw: sys::mln_resource_provider = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_resource_provider>() as _;
    raw.routes = {
        let items = generated_items(&value.getattr("routes")?, |item| {
            generated_input_mln_resource_route(&item, storage)
        })?;
        raw.route_count = generated_length(items.len())?;
        storage.keep_array(items)
    };
    let callback_enabled = !value.getattr("callback")?.is_none();
    if callback_enabled {
        raw.user_data =
            storage.register_callbacks(vec![value.getattr("_invoke_callback")?.unbind()]);
        raw.release_user_data = Some(generated_release_callbacks);
        raw.queue = generated_dispatch_queue()?;
        raw.callback = if callback_enabled {
            Some(generated_callback_mln_resource_provider_callback)
        } else {
            None
        };
    }
    Ok(raw)
}

fn generated_input_mln_resource_request_cancel_handler<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_resource_request_cancel_handler> {
    let mut raw: sys::mln_resource_request_cancel_handler = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_resource_request_cancel_handler>() as _;
    let callback_enabled = !value.getattr("callback")?.is_none();
    if callback_enabled {
        raw.user_data =
            storage.register_callbacks(vec![value.getattr("_invoke_callback")?.unbind()]);
        raw.release_user_data = Some(generated_release_callbacks);
        raw.queue = generated_dispatch_queue()?;
        raw.callback = if callback_enabled {
            Some(generated_callback_mln_resource_request_cancel_handler_callback)
        } else {
            None
        };
    }
    Ok(raw)
}

fn generated_input_mln_resource_response<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_resource_response> {
    let mut raw: sys::mln_resource_response = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_resource_response>() as _;
    raw.fields = 0;
    raw.status = value
        .getattr("status")?
        .extract::<sys::mln_resource_response_status>()?;
    raw.error_reason = value
        .getattr("error_reason")?
        .extract::<sys::mln_resource_error_reason>()?;
    raw.bytes = {
        let buffer = storage.buffer(value.getattr("bytes")?, false)?;
        raw.byte_count = generated_length(buffer.size)?;
        buffer.data.cast()
    };
    raw.error_message = storage.buffer(value.getattr("error_message")?, true)?;
    raw.must_revalidate = value.getattr("must_revalidate")?.extract::<bool>()?;
    if let Some(field) = generated_present(value, "modified_unix_ms")? {
        raw.modified_unix_ms = field.extract::<i64>()?;
        raw.fields |= sys::MLN_RESOURCE_RESPONSE_MODIFIED;
    }
    if let Some(field) = generated_present(value, "expires_unix_ms")? {
        raw.expires_unix_ms = field.extract::<i64>()?;
        raw.fields |= sys::MLN_RESOURCE_RESPONSE_EXPIRES;
    }
    raw.etag = storage.buffer(value.getattr("etag")?, true)?;
    if let Some(field) = generated_present(value, "retry_after_unix_ms")? {
        raw.retry_after_unix_ms = field.extract::<i64>()?;
        raw.fields |= sys::MLN_RESOURCE_RESPONSE_RETRY_AFTER;
    }
    raw.no_store = value.getattr("no_store")?.extract::<bool>()?;
    Ok(raw)
}

fn generated_input_mln_resource_route<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_resource_route> {
    let mut raw: sys::mln_resource_route = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_resource_route>() as _;
    raw.kinds = value
        .getattr("kinds")?
        .extract::<sys::mln_resource_kind_flags>()?;
    raw.url_prefix = storage.buffer(value.getattr("url_prefix")?, true)?;
    Ok(raw)
}

fn generated_input_mln_resource_transform<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_resource_transform> {
    let mut raw: sys::mln_resource_transform = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_resource_transform>() as _;
    let callback_enabled = !value.getattr("callback")?.is_none();
    if callback_enabled {
        raw.user_data =
            storage.register_callbacks(vec![value.getattr("_invoke_callback")?.unbind()]);
        raw.release_user_data = Some(generated_release_callbacks);
        raw.queue = generated_dispatch_queue()?;
        raw.callback = if callback_enabled {
            Some(generated_callback_mln_resource_transform_callback)
        } else {
            None
        };
    }
    Ok(raw)
}

fn generated_input_mln_resource_transform_error<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_resource_transform_error> {
    let mut raw: sys::mln_resource_transform_error = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_resource_transform_error>() as _;
    raw.fields = 0;
    raw.reason = value
        .getattr("reason")?
        .extract::<sys::mln_resource_error_reason>()?;
    raw.message = storage.buffer(value.getattr("message")?, true)?;
    if let Some(field) = generated_present(value, "retry_after_unix_ms")? {
        raw.retry_after_unix_ms = field.extract::<i64>()?;
        raw.fields |= sys::MLN_RESOURCE_TRANSFORM_ERROR_RETRY_AFTER;
    }
    Ok(raw)
}

fn generated_input_mln_resource_transform_response<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_resource_transform_response> {
    let mut raw: sys::mln_resource_transform_response = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_resource_transform_response>() as _;
    raw.url = storage.buffer(value.getattr("url")?, true)?;
    raw.headers = {
        let items = generated_items(&value.getattr("headers")?, |item| {
            generated_input_mln_http_header(&item, storage)
        })?;
        raw.header_count = generated_length(items.len())?;
        storage.keep_array(items)
    };
    Ok(raw)
}

fn generated_input_mln_runtime_event_handler<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_runtime_event_handler> {
    let mut raw: sys::mln_runtime_event_handler = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_runtime_event_handler>() as _;
    let callback_enabled = !value.getattr("callback")?.is_none();
    if callback_enabled {
        raw.user_data =
            storage.register_callbacks(vec![value.getattr("_invoke_callback")?.unbind()]);
        raw.release_user_data = Some(generated_release_callbacks);
        raw.queue = generated_dispatch_queue()?;
        raw.callback = if callback_enabled {
            Some(generated_callback_mln_runtime_event_handler_callback)
        } else {
            None
        };
    }
    Ok(raw)
}

fn generated_input_mln_runtime_options<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_runtime_options> {
    let mut raw: sys::mln_runtime_options = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_runtime_options>() as _;
    raw.fields = 0;
    raw.asset_path = storage.buffer(value.getattr("asset_path")?, true)?;
    raw.cache_path = storage.buffer(value.getattr("cache_path")?, true)?;
    let field = value.getattr("registry")?;
    raw.registry = if field.is_none() {
        sys::mln_registry(0)
    } else {
        field
            .getattr("_native")?
            .extract::<PyRef<'_, RegistryHandle>>()?
            .input()
    };
    raw.user_agent = storage.buffer(value.getattr("user_agent")?, true)?;
    if let Some(field) = generated_present(value, "worker_thread_count")? {
        raw.worker_thread_count = field.extract::<u32>()?;
        raw.fields |= sys::MLN_RUNTIME_OPTION_WORKER_THREAD_COUNT;
    }
    Ok(raw)
}

fn generated_input_mln_screen_box<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_screen_box> {
    let mut raw: sys::mln_screen_box = unsafe { std::mem::zeroed() };
    raw.min = generated_input_mln_screen_point(&value.getattr("min")?, storage)?;
    raw.max = generated_input_mln_screen_point(&value.getattr("max")?, storage)?;
    Ok(raw)
}

fn generated_input_mln_screen_line_string<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_screen_line_string> {
    let mut raw: sys::mln_screen_line_string = unsafe { std::mem::zeroed() };
    raw.points = {
        let items = generated_items(&value.getattr("points")?, |item| {
            generated_input_mln_screen_point(&item, storage)
        })?;
        raw.point_count = generated_length(items.len())?;
        storage.keep_array(items)
    };
    Ok(raw)
}

fn generated_input_mln_screen_point<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_screen_point> {
    let _ = storage;
    let mut raw: sys::mln_screen_point = unsafe { std::mem::zeroed() };
    raw.x = value.getattr("x")?.extract::<f64>()?;
    raw.y = value.getattr("y")?.extract::<f64>()?;
    Ok(raw)
}

fn generated_input_mln_source_feature_query_options<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_source_feature_query_options> {
    let mut raw: sys::mln_source_feature_query_options = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_source_feature_query_options>() as _;
    raw.fields = 0;
    if let Some(field) = generated_present(value, "source_layer_ids")? {
        raw.source_layer_ids = {
            let items = generated_items(&field, |item| storage.buffer(item, true))?;
            raw.source_layer_id_count = generated_length(items.len())?;
            storage.keep_array(items)
        };
        raw.fields |= sys::MLN_SOURCE_FEATURE_QUERY_OPTION_SOURCE_LAYER_IDS;
    }
    if let Some(field) = generated_present(value, "filter")? {
        raw.filter = generated_input_mln_json_value(&field, storage)?;
        raw.fields |= sys::MLN_SOURCE_FEATURE_QUERY_OPTION_FILTER;
    }
    Ok(raw)
}

fn generated_input_mln_source_tile_selection<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_source_tile_selection> {
    let mut raw: sys::mln_source_tile_selection = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_source_tile_selection>() as _;
    let field = value;
    let tag = field.getattr("_tag")?.extract::<u32>()?;
    match tag {
        sys::MLN_SOURCE_TILE_SELECTION_KIND_TILE => {
            raw.data.tile =
                generated_input_mln_canonical_tile_id(&field.getattr("value")?, storage)?;
        }
        sys::MLN_SOURCE_TILE_SELECTION_KIND_REGION => {
            raw.data.region =
                generated_input_mln_lat_lng_bounds(&field.getattr("value")?, storage)?;
        }
        _ => {}
    }
    raw.kind = tag;
    Ok(raw)
}

fn generated_input_mln_style_expression_camera<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_style_expression_camera> {
    let mut raw: sys::mln_style_expression_camera = unsafe { std::mem::zeroed() };
    raw.zoom = value.getattr("zoom")?.extract::<f64>()?;
    raw.bearing = value.getattr("bearing")?.extract::<f64>()?;
    raw.pitch = value.getattr("pitch")?.extract::<f64>()?;
    raw.roll = value.getattr("roll")?.extract::<f64>()?;
    raw.field_of_view = value.getattr("field_of_view")?.extract::<f64>()?;
    raw.center = generated_input_mln_lat_lng(&value.getattr("center")?, storage)?;
    raw.center_altitude = value.getattr("center_altitude")?.extract::<f64>()?;
    raw.viewport_width = value.getattr("viewport_width")?.extract::<f64>()?;
    raw.viewport_height = value.getattr("viewport_height")?.extract::<f64>()?;
    raw.meters_per_pixel = value.getattr("meters_per_pixel")?.extract::<f64>()?;
    raw.is_globe = value.getattr("is_globe")?.extract::<bool>()?;
    Ok(raw)
}

fn generated_input_mln_style_expression_inputs<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_style_expression_inputs> {
    let mut raw: sys::mln_style_expression_inputs = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_style_expression_inputs>() as _;
    raw.fields = 0;
    if let Some(field) = generated_present(value, "zoom")? {
        raw.zoom = field.extract::<f64>()?;
        raw.fields |= sys::MLN_STYLE_EXPRESSION_INPUT_ZOOM;
    }
    if let Some(field) = generated_present(value, "color_ramp_parameter")? {
        raw.color_ramp_parameter = field.extract::<f64>()?;
        raw.fields |= sys::MLN_STYLE_EXPRESSION_INPUT_COLOR_RAMP_PARAMETER;
    }
    if let Some(field) = generated_present(value, "feature")? {
        raw.feature = generated_input_mln_json_value(&field, storage)?;
        raw.fields |= sys::MLN_STYLE_EXPRESSION_INPUT_FEATURE;
    }
    if let Some(field) = generated_present(value, "feature_state")? {
        raw.feature_state = generated_input_mln_json_value(&field, storage)?;
        raw.fields |= sys::MLN_STYLE_EXPRESSION_INPUT_FEATURE_STATE;
    }
    if let Some(field) = generated_present(value, "global_state")? {
        raw.global_state = generated_input_mln_json_value(&field, storage)?;
        raw.fields |= sys::MLN_STYLE_EXPRESSION_INPUT_GLOBAL_STATE;
    }
    if let Some(field) = generated_present(value, "canonical_tile_id")? {
        raw.canonical_tile_id = generated_input_mln_canonical_tile_id(&field, storage)?;
        raw.fields |= sys::MLN_STYLE_EXPRESSION_INPUT_CANONICAL_TILE_ID;
    }
    raw.available_images = {
        let items = generated_items(&value.getattr("available_images")?, |item| {
            storage.buffer(item, true)
        })?;
        raw.available_image_count = generated_length(items.len())?;
        storage.keep_array(items)
    };
    if let Some(field) = generated_present(value, "camera")? {
        raw.camera = generated_input_mln_style_expression_camera(&field, storage)?;
        raw.fields |= sys::MLN_STYLE_EXPRESSION_INPUT_CAMERA;
    }
    Ok(raw)
}

fn generated_input_mln_style_expression_options<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_style_expression_options> {
    let mut raw: sys::mln_style_expression_options = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_style_expression_options>() as _;
    raw.fields = 0;
    if let Some(field) = generated_present(value, "expected_type")? {
        raw.expected_type = generated_input_mln_style_expression_type(&field, storage)?;
        raw.fields |= sys::MLN_STYLE_EXPRESSION_OPTION_EXPECTED_TYPE;
    }
    if let Some(field) = generated_present(value, "registry")? {
        raw.registry = field
            .getattr("_native")?
            .extract::<PyRef<'_, RegistryHandle>>()?
            .input();
        raw.fields |= sys::MLN_STYLE_EXPRESSION_OPTION_REGISTRY;
    }
    Ok(raw)
}

fn generated_input_mln_style_expression_type<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_style_expression_type> {
    let _ = storage;
    let mut raw: sys::mln_style_expression_type = unsafe { std::mem::zeroed() };
    raw.kind = value
        .getattr("kind")?
        .extract::<sys::mln_style_expression_type_kind>()?;
    raw.item_kind = value
        .getattr("item_kind")?
        .extract::<sys::mln_style_expression_type_kind>()?;
    raw.item_count = value.getattr("item_count")?.extract::<u32>()?;
    Ok(raw)
}

fn generated_input_mln_style_image_options<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_style_image_options> {
    let mut raw: sys::mln_style_image_options = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_style_image_options>() as _;
    raw.fields = 0;
    if let Some(field) = generated_present(value, "stretch_x")? {
        raw.stretch_x = {
            let items = generated_items(&field, |item| {
                generated_input_mln_image_stretch(&item, storage)
            })?;
            raw.stretch_x_count = generated_length(items.len())?;
            storage.keep_array(items)
        };
        raw.fields |= sys::MLN_STYLE_IMAGE_OPTION_STRETCH_X;
    }
    if let Some(field) = generated_present(value, "stretch_y")? {
        raw.stretch_y = {
            let items = generated_items(&field, |item| {
                generated_input_mln_image_stretch(&item, storage)
            })?;
            raw.stretch_y_count = generated_length(items.len())?;
            storage.keep_array(items)
        };
        raw.fields |= sys::MLN_STYLE_IMAGE_OPTION_STRETCH_Y;
    }
    if let Some(field) = generated_present(value, "content")? {
        raw.content = generated_input_mln_image_content(&field, storage)?;
        raw.fields |= sys::MLN_STYLE_IMAGE_OPTION_CONTENT;
    }
    if let Some(field) = generated_present(value, "text_fit_width")? {
        raw.text_fit_width = field.extract::<sys::mln_style_image_text_fit>()?;
        raw.fields |= sys::MLN_STYLE_IMAGE_OPTION_TEXT_FIT_WIDTH;
    }
    if let Some(field) = generated_present(value, "text_fit_height")? {
        raw.text_fit_height = field.extract::<sys::mln_style_image_text_fit>()?;
        raw.fields |= sys::MLN_STYLE_IMAGE_OPTION_TEXT_FIT_HEIGHT;
    }
    if let Some(field) = generated_present(value, "pixel_ratio")? {
        raw.pixel_ratio = field.extract::<f32>()?;
        raw.fields |= sys::MLN_STYLE_IMAGE_OPTION_PIXEL_RATIO;
    }
    if let Some(field) = generated_present(value, "sdf")? {
        raw.sdf = field.extract::<bool>()?;
        raw.fields |= sys::MLN_STYLE_IMAGE_OPTION_SDF;
    }
    if let Some(field) = generated_present(value, "keep_unused")? {
        raw.keep_unused = field.extract::<bool>()?;
        raw.fields |= sys::MLN_STYLE_IMAGE_OPTION_KEEP_UNUSED;
    }
    Ok(raw)
}

fn generated_input_mln_style_source_options<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_style_source_options> {
    let _ = storage;
    let mut raw: sys::mln_style_source_options = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_style_source_options>() as _;
    raw.fields = 0;
    if let Some(field) = generated_present(value, "is_volatile")? {
        raw.is_volatile = field.extract::<bool>()?;
        raw.fields |= sys::MLN_STYLE_SOURCE_OPTION_VOLATILE;
    }
    if let Some(field) = generated_present(value, "synchronous_tiling")? {
        raw.synchronous_tiling = field.extract::<bool>()?;
        raw.fields |= sys::MLN_STYLE_SOURCE_OPTION_SYNCHRONOUS_TILING;
    }
    Ok(raw)
}

fn generated_input_mln_unit_bezier<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_unit_bezier> {
    let _ = storage;
    let mut raw: sys::mln_unit_bezier = unsafe { std::mem::zeroed() };
    raw.x1 = value.getattr("x1")?.extract::<f64>()?;
    raw.y1 = value.getattr("y1")?.extract::<f64>()?;
    raw.x2 = value.getattr("x2")?.extract::<f64>()?;
    raw.y2 = value.getattr("y2")?.extract::<f64>()?;
    Ok(raw)
}

fn generated_input_mln_vec3<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_vec3> {
    let _ = storage;
    let mut raw: sys::mln_vec3 = unsafe { std::mem::zeroed() };
    raw.x = value.getattr("x")?.extract::<f64>()?;
    raw.y = value.getattr("y")?.extract::<f64>()?;
    raw.z = value.getattr("z")?.extract::<f64>()?;
    Ok(raw)
}

fn generated_input_mln_video_source_options<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_video_source_options> {
    let mut raw: sys::mln_video_source_options = unsafe { std::mem::zeroed() };
    raw.size = std::mem::size_of::<sys::mln_video_source_options>() as _;
    raw.fields = 0;
    if let Some(field) = generated_present(value, "coordinates")? {
        raw.coordinates = {
            let items =
                generated_items(&field, |item| generated_input_mln_lat_lng(&item, storage))?;
            raw.coordinate_count = generated_length(items.len())?;
            storage.keep_array(items)
        };
        raw.fields |= sys::MLN_VIDEO_SOURCE_OPTION_COORDINATES;
    }
    if let Some(field) = generated_present(value, "playback")? {
        raw.playback = field.extract::<sys::mln_video_playback>()?;
        raw.fields |= sys::MLN_VIDEO_SOURCE_OPTION_PLAYBACK;
    }
    if let Some(field) = generated_present(value, "position_ms")? {
        raw.position_ms = field.extract::<f64>()?;
        raw.fields |= sys::MLN_VIDEO_SOURCE_OPTION_POSITION_MS;
    }
    Ok(raw)
}

fn generated_input_mln_vulkan_borrowed_texture<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_vulkan_borrowed_texture> {
    let _ = storage;
    let mut raw: sys::mln_vulkan_borrowed_texture = unsafe { std::mem::zeroed() };
    raw.image = value.getattr("image")?.extract::<u64>()?;
    raw.image_view = value.getattr("image_view")?.extract::<u64>()?;
    Ok(raw)
}

fn generated_input_mln_vulkan_borrowed_textures_target<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_vulkan_borrowed_textures_target> {
    let mut raw: sys::mln_vulkan_borrowed_textures_target = unsafe { std::mem::zeroed() };
    raw.logical_size = generated_input_mln_logical_size(&value.getattr("logical_size")?, storage)?;
    raw.physical_width = value.getattr("physical_width")?.extract::<u32>()?;
    raw.physical_height = value.getattr("physical_height")?.extract::<u32>()?;
    raw.textures = {
        let items = generated_items(&value.getattr("textures")?, |item| {
            generated_input_mln_vulkan_borrowed_texture(&item, storage)
        })?;
        raw.texture_count = generated_length(items.len())?;
        storage.keep_array(items)
    };
    raw.format = value.getattr("format")?.extract::<u32>()?;
    raw.final_layout = value.getattr("final_layout")?.extract::<u32>()?;
    raw.owner = value
        .getattr("owner")?
        .extract::<sys::mln_vulkan_image_owner>()?;
    raw.depth_textures = {
        let items = generated_items(&value.getattr("depth_textures")?, |item| {
            generated_input_mln_vulkan_borrowed_texture(&item, storage)
        })?;
        raw.depth_texture_count = generated_length(items.len())?;
        storage.keep_array(items)
    };
    raw.depth_format = value.getattr("depth_format")?.extract::<u32>()?;
    raw.depth_final_layout = value.getattr("depth_final_layout")?.extract::<u32>()?;
    Ok(raw)
}

fn generated_input_mln_vulkan_context_descriptor<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_vulkan_context_descriptor> {
    let _ = storage;
    let mut raw: sys::mln_vulkan_context_descriptor = unsafe { std::mem::zeroed() };
    raw.instance = value.getattr("instance")?.extract::<usize>()? as _;
    raw.physical_device = value.getattr("physical_device")?.extract::<usize>()? as _;
    raw.device = value.getattr("device")?.extract::<usize>()? as _;
    raw.graphics_queue = value.getattr("graphics_queue")?.extract::<usize>()? as _;
    raw.graphics_queue_family_index = value
        .getattr("graphics_queue_family_index")?
        .extract::<u32>()?;
    raw.get_instance_proc_addr = value
        .getattr("get_instance_proc_addr")?
        .extract::<usize>()? as _;
    raw.get_device_proc_addr = value.getattr("get_device_proc_addr")?.extract::<usize>()? as _;
    Ok(raw)
}

fn generated_input_mln_vulkan_device_descriptor<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_vulkan_device_descriptor> {
    let mut raw: sys::mln_vulkan_device_descriptor = unsafe { std::mem::zeroed() };
    raw.context =
        generated_input_mln_vulkan_context_descriptor(&value.getattr("context")?, storage)?;
    raw.queue_lock = generated_input_mln_queue_lock(&value.getattr("queue_lock")?, storage)?;
    raw.enabled_extensions = {
        let items = generated_items(&value.getattr("enabled_extensions")?, |item| {
            storage.buffer(item, true)
        })?;
        raw.enabled_extension_count = generated_length(items.len())?;
        storage.keep_array(items)
    };
    raw.enabled_features = value.getattr("enabled_features")?.extract::<usize>()? as _;
    Ok(raw)
}

fn generated_input_mln_vulkan_image_frame<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_vulkan_image_frame> {
    let _ = storage;
    let mut raw: sys::mln_vulkan_image_frame = unsafe { std::mem::zeroed() };
    raw.device = value
        .getattr("device")?
        .getattr("_native")?
        .extract::<PyRef<'_, GpuDeviceHandle>>()?
        .input();
    raw.image = value.getattr("image")?.extract::<u64>()?;
    raw.width = value.getattr("width")?.extract::<u32>()?;
    raw.height = value.getattr("height")?.extract::<u32>()?;
    raw.layout = value.getattr("layout")?.extract::<u32>()?;
    Ok(raw)
}

fn generated_input_mln_vulkan_surface_target<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_vulkan_surface_target> {
    let mut raw: sys::mln_vulkan_surface_target = unsafe { std::mem::zeroed() };
    raw.logical_size = generated_input_mln_logical_size(&value.getattr("logical_size")?, storage)?;
    raw.surface = value.getattr("surface")?.extract::<u64>()?;
    Ok(raw)
}

fn generated_input_mln_wake<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_wake> {
    let mut raw: sys::mln_wake = unsafe { std::mem::zeroed() };
    if let Some(native) = storage.native_registration(value, "mln_wake")? {
        raw.user_data = native.user_data as _;
        raw.release_user_data = unsafe { std::mem::transmute::<usize, _>(native.release) };
        raw.callback = unsafe { std::mem::transmute::<usize, _>(native.callbacks[0]) };
        return Ok(raw);
    }
    let callback_enabled = !value.getattr("callback")?.is_none();
    if callback_enabled {
        raw.user_data =
            storage.register_callbacks(vec![value.getattr("_invoke_callback")?.unbind()]);
        raw.release_user_data = Some(generated_release_callbacks);
        raw.queue = generated_dispatch_queue()?;
        raw.callback = if callback_enabled {
            Some(generated_callback_mln_wake_callback)
        } else {
            None
        };
    }
    Ok(raw)
}

fn generated_input_mln_wayland_surface_target<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_wayland_surface_target> {
    let mut raw: sys::mln_wayland_surface_target = unsafe { std::mem::zeroed() };
    raw.logical_size = generated_input_mln_logical_size(&value.getattr("logical_size")?, storage)?;
    raw.display = value.getattr("display")?.extract::<usize>()? as _;
    raw.surface = value.getattr("surface")?.extract::<usize>()? as _;
    Ok(raw)
}

fn generated_input_mln_web_canvas_target<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_web_canvas_target> {
    let mut raw: sys::mln_web_canvas_target = unsafe { std::mem::zeroed() };
    raw.logical_size = generated_input_mln_logical_size(&value.getattr("logical_size")?, storage)?;
    raw.canvas = value.getattr("canvas")?.extract::<u32>()?;
    raw.format = storage.buffer(value.getattr("format")?, true)?;
    Ok(raw)
}

fn generated_input_mln_web_gl_borrowed_textures_target<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_web_gl_borrowed_textures_target> {
    let mut raw: sys::mln_web_gl_borrowed_textures_target = unsafe { std::mem::zeroed() };
    raw.logical_size = generated_input_mln_logical_size(&value.getattr("logical_size")?, storage)?;
    raw.physical_width = value.getattr("physical_width")?.extract::<u32>()?;
    raw.physical_height = value.getattr("physical_height")?.extract::<u32>()?;
    raw.textures = {
        let items = generated_items(&value.getattr("textures")?, |item| item.extract::<u32>())?;
        raw.texture_count = generated_length(items.len())?;
        storage.keep_array(items)
    };
    raw.depth_textures = {
        let items = generated_items(&value.getattr("depth_textures")?, |item| {
            item.extract::<u32>()
        })?;
        raw.depth_texture_count = generated_length(items.len())?;
        storage.keep_array(items)
    };
    Ok(raw)
}

fn generated_input_mln_web_gl_context_descriptor<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_web_gl_context_descriptor> {
    let _ = storage;
    let mut raw: sys::mln_web_gl_context_descriptor = unsafe { std::mem::zeroed() };
    raw.context = value.getattr("context")?.extract::<u32>()?;
    Ok(raw)
}

fn generated_input_mln_web_gl_image_frame<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_web_gl_image_frame> {
    let _ = storage;
    let mut raw: sys::mln_web_gl_image_frame = unsafe { std::mem::zeroed() };
    raw.texture = value.getattr("texture")?.extract::<u32>()?;
    raw.width = value.getattr("width")?.extract::<u32>()?;
    raw.height = value.getattr("height")?.extract::<u32>()?;
    Ok(raw)
}

fn generated_input_mln_web_gpu_device_descriptor<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_web_gpu_device_descriptor> {
    let _ = storage;
    let mut raw: sys::mln_web_gpu_device_descriptor = unsafe { std::mem::zeroed() };
    raw.device = value.getattr("device")?.extract::<u32>()?;
    Ok(raw)
}

fn generated_input_mln_web_gpu_image_frame<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_web_gpu_image_frame> {
    let _ = storage;
    let mut raw: sys::mln_web_gpu_image_frame = unsafe { std::mem::zeroed() };
    raw.device = value
        .getattr("device")?
        .getattr("_native")?
        .extract::<PyRef<'_, GpuDeviceHandle>>()?
        .input();
    raw.texture = value.getattr("texture")?.extract::<u32>()?;
    Ok(raw)
}

fn generated_input_mln_wgl_context_descriptor<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_wgl_context_descriptor> {
    let _ = storage;
    let mut raw: sys::mln_wgl_context_descriptor = unsafe { std::mem::zeroed() };
    raw.device_context = value.getattr("device_context")?.extract::<usize>()? as _;
    raw.share_context = value.getattr("share_context")?.extract::<usize>()? as _;
    raw.get_proc_address = value.getattr("get_proc_address")?.extract::<usize>()? as _;
    Ok(raw)
}

fn generated_input_mln_win32_window_target<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_win32_window_target> {
    let mut raw: sys::mln_win32_window_target = unsafe { std::mem::zeroed() };
    raw.logical_size = generated_input_mln_logical_size(&value.getattr("logical_size")?, storage)?;
    raw.window = value.getattr("window")?.extract::<usize>()? as _;
    Ok(raw)
}

fn generated_input_mln_world_point<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_world_point> {
    let _ = storage;
    let mut raw: sys::mln_world_point = unsafe { std::mem::zeroed() };
    raw.x = value.getattr("x")?.extract::<f64>()?;
    raw.y = value.getattr("y")?.extract::<f64>()?;
    Ok(raw)
}

fn generated_input_mln_xlib_window_target<'py>(
    value: &Bound<'py, PyAny>,
    storage: &mut GeneratedInputStorage<'py>,
) -> PyResult<sys::mln_xlib_window_target> {
    let mut raw: sys::mln_xlib_window_target = unsafe { std::mem::zeroed() };
    raw.logical_size = generated_input_mln_logical_size(&value.getattr("logical_size")?, storage)?;
    raw.display = value.getattr("display")?.extract::<usize>()? as _;
    raw.window = value.getattr("window")?.extract::<u64>()?;
    Ok(raw)
}

unsafe extern "C" fn generated_dispose_mln_acquired_frame(
    handle: sys::mln_acquired_frame,
) -> sys::mln_status {
    unsafe { sys::mln_handle_dispose(handle.0, std::ptr::null_mut()) }
}

unsafe extern "C" fn generated_dispose_mln_gesture_recognizer(
    handle: sys::mln_gesture_recognizer,
) -> sys::mln_status {
    unsafe { sys::mln_handle_dispose(handle.0, std::ptr::null_mut()) }
}

unsafe extern "C" fn generated_dispose_mln_gpu_device(
    handle: sys::mln_gpu_device,
) -> sys::mln_status {
    unsafe { sys::mln_handle_dispose(handle.0, std::ptr::null_mut()) }
}

unsafe extern "C" fn generated_dispose_mln_gpu_texture(
    handle: sys::mln_gpu_texture,
) -> sys::mln_status {
    unsafe { sys::mln_handle_dispose(handle.0, std::ptr::null_mut()) }
}

unsafe extern "C" fn generated_dispose_mln_map(handle: sys::mln_map) -> sys::mln_status {
    unsafe { sys::mln_handle_dispose(handle.0, std::ptr::null_mut()) }
}

unsafe extern "C" fn generated_dispose_mln_registry(handle: sys::mln_registry) -> sys::mln_status {
    unsafe { sys::mln_handle_dispose(handle.0, std::ptr::null_mut()) }
}

unsafe extern "C" fn generated_dispose_mln_registry_builder(
    handle: sys::mln_registry_builder,
) -> sys::mln_status {
    unsafe { sys::mln_handle_dispose(handle.0, std::ptr::null_mut()) }
}

unsafe extern "C" fn generated_dispose_mln_render_frame_batch(
    handle: sys::mln_render_frame_batch,
) -> sys::mln_status {
    unsafe { sys::mln_handle_dispose(handle.0, std::ptr::null_mut()) }
}

unsafe extern "C" fn generated_dispose_mln_resource_request(
    handle: sys::mln_resource_request,
) -> sys::mln_status {
    unsafe { sys::mln_handle_dispose(handle.0, std::ptr::null_mut()) }
}

unsafe extern "C" fn generated_dispose_mln_resource_transform_request(
    handle: sys::mln_resource_transform_request,
) -> sys::mln_status {
    unsafe { sys::mln_handle_dispose(handle.0, std::ptr::null_mut()) }
}

unsafe extern "C" fn generated_dispose_mln_runtime(handle: sys::mln_runtime) -> sys::mln_status {
    unsafe { sys::mln_handle_dispose(handle.0, std::ptr::null_mut()) }
}

unsafe extern "C" fn generated_dispose_mln_style_expression(
    handle: sys::mln_style_expression,
) -> sys::mln_status {
    unsafe { sys::mln_handle_dispose(handle.0, std::ptr::null_mut()) }
}

unsafe extern "C" fn generated_dispose_mln_tile_request(
    handle: sys::mln_tile_request,
) -> sys::mln_status {
    unsafe { sys::mln_handle_dispose(handle.0, std::ptr::null_mut()) }
}

#[pymethods]
impl AcquiredFrameHandle {
    #[pyo3(signature = ())]
    fn get_info(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let mut out_info: sys::mln_acquired_frame_info = unsafe { std::mem::zeroed() };
        out_info.size = std::mem::size_of::<sys::mln_acquired_frame_info>() as _;
        unsafe {
            call.status(|diagnostic| {
                sys::mln_acquired_frame_get_info(handle, &mut out_info, diagnostic)
            })
        }?;
        generated_copy_mln_acquired_frame_info(py, &out_info)
    }
    #[pyo3(signature = ())]
    fn producer_sync(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let mut out_sync: sys::mln_gpu_sync = unsafe { std::mem::zeroed() };
        out_sync.size = std::mem::size_of::<sys::mln_gpu_sync>() as _;
        unsafe {
            call.status(|diagnostic| {
                sys::mln_acquired_frame_get_producer_sync(handle, &mut out_sync, diagnostic)
            })
        }?;
        generated_copy_mln_gpu_sync(py, &out_sync)
    }
    #[pyo3(signature = ())]
    fn get_result(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let mut out_result: sys::mln_render_frame_result = unsafe { std::mem::zeroed() };
        out_result.size = std::mem::size_of::<sys::mln_render_frame_result>() as _;
        unsafe {
            call.status(|diagnostic| {
                sys::mln_acquired_frame_get_result(handle, &mut out_result, diagnostic)
            })
        }?;
        generated_copy_mln_render_frame_result(py, &out_result)
    }
    #[pyo3(signature = (kind))]
    fn texture(
        &self,
        py: Python<'_>,
        kind: sys::mln_acquired_frame_texture_kind,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let mut out_texture: sys::mln_acquired_frame_texture = unsafe { std::mem::zeroed() };
        out_texture.size = std::mem::size_of::<sys::mln_acquired_frame_texture>() as _;
        unsafe {
            call.status(|diagnostic| {
                sys::mln_acquired_frame_get_texture(handle, kind, &mut out_texture, diagnostic)
            })
        }?;
        generated_copy_mln_acquired_frame_texture(py, &out_texture)
    }
    #[pyo3(signature = (consumer_completion))]
    fn release(
        &self,
        py: Python<'_>,
        consumer_completion: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let consumer_completion_value =
            generated_input_mln_gpu_sync(&consumer_completion.clone(), storage)?;
        let Some(mut reservation) = self.reserve(true)? else {
            return Ok(py.None());
        };
        let handle = reservation.handle();
        unsafe {
            call.status(|diagnostic| {
                sys::mln_acquired_frame_release(handle, &consumer_completion_value, diagnostic)
            })
        }?;
        reservation.commit();
        Ok(py.None())
    }
    #[pyo3(signature = ())]
    fn discard(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let Some(mut reservation) = self.reserve(true)? else {
            return Ok(py.None());
        };
        let handle = reservation.handle();
        unsafe { call.status(|diagnostic| sys::mln_handle_dispose(handle.0, diagnostic)) }?;
        reservation.commit();
        Ok(py.None())
    }
}

#[pymethods]
impl GestureRecognizerHandle {
    #[pyo3(signature = (input, time_ms))]
    fn handle(
        &self,
        py: Python<'_>,
        input: &Bound<'_, PyAny>,
        time_ms: f64,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let input_value = generated_input_mln_gesture_input(&input.clone(), storage)?;
        let handle = self.input();
        let mut out_result: sys::mln_gesture_result = unsafe { std::mem::zeroed() };
        out_result.size = std::mem::size_of::<sys::mln_gesture_result>() as _;
        unsafe {
            call.status(|diagnostic| {
                sys::mln_gesture_recognizer_handle(
                    handle,
                    &input_value,
                    time_ms,
                    &mut out_result,
                    diagnostic,
                )
            })
        }?;
        generated_copy_mln_gesture_result(py, &out_result)
    }
    #[pyo3(signature = (options))]
    fn set_options(&self, py: Python<'_>, options: &Bound<'_, PyAny>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let options_value = generated_input_mln_gesture_options(&options.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.status(|diagnostic| {
                sys::mln_gesture_recognizer_set_options(handle, &options_value, diagnostic)
            })
        }?;
        Ok(py.None())
    }
    #[pyo3(signature = ())]
    fn _dispose(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let Some(mut reservation) = self.reserve(true)? else {
            return Ok(py.None());
        };
        let handle = reservation.handle();
        unsafe { call.status(|diagnostic| sys::mln_handle_dispose(handle.0, diagnostic)) }?;
        reservation.commit();
        Ok(py.None())
    }
}

#[pymethods]
impl GpuDeviceHandle {
    #[staticmethod]
    #[pyo3(signature = (options=None))]
    fn create(py: Python<'_>, options: Option<Bound<'_, PyAny>>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let options = options.unwrap_or_else(|| py.None().into_bound(py));
        let options_value = generated_maybe(&options, |options| {
            generated_input_mln_gpu_device_options(&options, storage)
        })?;
        let mut out_device: sys::mln_gpu_device = unsafe { std::mem::zeroed() };
        unsafe {
            call.status(|diagnostic| {
                sys::mln_gpu_device_create(
                    generated_pointer(&options_value),
                    &mut out_device,
                    diagnostic,
                )
            })
        }?;
        let callback_roots = call.accept_callbacks();
        unsafe { GpuDeviceHandle::adopt(py, out_device, callback_roots.clone()) }
    }
    #[pyo3(signature = ())]
    fn get_capabilities(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let mut out_capabilities: sys::mln_gpu_device_capabilities = unsafe { std::mem::zeroed() };
        out_capabilities.size = std::mem::size_of::<sys::mln_gpu_device_capabilities>() as _;
        unsafe {
            call.status(|diagnostic| {
                sys::mln_gpu_device_get_capabilities(handle, &mut out_capabilities, diagnostic)
            })
        }?;
        generated_copy_mln_gpu_device_capabilities(py, &out_capabilities)
    }
    #[pyo3(signature = ())]
    fn get_native_context(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let mut out_context: sys::mln_gpu_device_native_context = unsafe { std::mem::zeroed() };
        out_context.size = std::mem::size_of::<sys::mln_gpu_device_native_context>() as _;
        unsafe {
            call.status(|diagnostic| {
                sys::mln_gpu_device_get_native_context(handle, &mut out_context, diagnostic)
            })
        }?;
        generated_copy_mln_gpu_device_native_context(py, &out_context)
    }
    #[staticmethod]
    #[pyo3(signature = (descriptor))]
    fn wrap(py: Python<'_>, descriptor: &Bound<'_, PyAny>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let descriptor_value =
            generated_input_mln_gpu_device_descriptor(&descriptor.clone(), storage)?;
        let mut out_device: sys::mln_gpu_device = unsafe { std::mem::zeroed() };
        unsafe {
            call.status(|diagnostic| {
                sys::mln_gpu_device_wrap(&descriptor_value, &mut out_device, diagnostic)
            })
        }?;
        let callback_roots = call.accept_callbacks();
        unsafe { GpuDeviceHandle::adopt(py, out_device, callback_roots.clone()) }
    }
    #[pyo3(signature = (width, height, options=None))]
    fn gpu_texture_create(
        &self,
        py: Python<'_>,
        width: u32,
        height: u32,
        options: Option<Bound<'_, PyAny>>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let options = options.unwrap_or_else(|| py.None().into_bound(py));
        let options_value = generated_maybe(&options, |options| {
            generated_input_mln_gpu_texture_options(&options, storage)
        })?;
        let handle = self.input();
        let mut out_texture: sys::mln_gpu_texture = unsafe { std::mem::zeroed() };
        unsafe {
            call.status(|diagnostic| {
                sys::mln_gpu_texture_create(
                    handle,
                    width,
                    height,
                    generated_pointer(&options_value),
                    &mut out_texture,
                    diagnostic,
                )
            })
        }?;
        unsafe { GpuTextureHandle::adopt(py, out_texture, Vec::new()) }
    }
    #[pyo3(signature = ())]
    fn _dispose(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let Some(mut reservation) = self.reserve(true)? else {
            return Ok(py.None());
        };
        let handle = reservation.handle();
        unsafe { call.status(|diagnostic| sys::mln_handle_dispose(handle.0, diagnostic)) }?;
        reservation.commit();
        Ok(py.None())
    }
}

#[pymethods]
impl GpuTextureHandle {
    #[pyo3(signature = (kind))]
    fn info(&self, py: Python<'_>, kind: sys::mln_gpu_texture_kind) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let mut out_info: sys::mln_gpu_texture_info = unsafe { std::mem::zeroed() };
        out_info.size = std::mem::size_of::<sys::mln_gpu_texture_info>() as _;
        unsafe {
            call.status(|diagnostic| {
                sys::mln_gpu_texture_get_info(handle, kind, &mut out_info, diagnostic)
            })
        }?;
        generated_copy_mln_gpu_texture_info(py, &out_info)
    }
    #[pyo3(signature = ())]
    fn _dispose(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let Some(mut reservation) = self.reserve(true)? else {
            return Ok(py.None());
        };
        let handle = reservation.handle();
        unsafe { call.status(|diagnostic| sys::mln_handle_dispose(handle.0, diagnostic)) }?;
        reservation.commit();
        Ok(py.None())
    }
}

#[pymethods]
impl MapHandle {
    #[pyo3(signature = (options=None))]
    fn gesture_recognizer_create(
        &self,
        py: Python<'_>,
        options: Option<Bound<'_, PyAny>>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let options = options.unwrap_or_else(|| py.None().into_bound(py));
        let options_value = generated_maybe(&options, |options| {
            generated_input_mln_gesture_options(&options, storage)
        })?;
        let handle = self.input();
        let mut out_recognizer: sys::mln_gesture_recognizer = unsafe { std::mem::zeroed() };
        unsafe {
            call.status(|diagnostic| {
                sys::mln_gesture_recognizer_create(
                    handle,
                    generated_pointer(&options_value),
                    &mut out_recognizer,
                    diagnostic,
                )
            })
        }?;
        unsafe { GestureRecognizerHandle::adopt(py, out_recognizer, Vec::new()) }
    }
    #[pyo3(signature = ())]
    fn _dispose(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let Some(mut reservation) = self.reserve(true)? else {
            return Ok(py.None());
        };
        let handle = reservation.handle();
        unsafe { call.status(|diagnostic| sys::mln_handle_dispose(handle.0, diagnostic)) }?;
        reservation.commit();
        Ok(py.None())
    }
    #[pyo3(signature = (keep_graphics))]
    fn abandon_target(&self, py: Python<'_>, keep_graphics: bool) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let mut out_result: sys::mln_render_abandon_result = unsafe { std::mem::zeroed() };
        out_result.size = std::mem::size_of::<sys::mln_render_abandon_result>() as _;
        unsafe {
            call.status(|diagnostic| {
                sys::mln_map_abandon_target(handle, keep_graphics, &mut out_result, diagnostic)
            })
        }?;
        generated_copy_mln_render_abandon_result(py, &out_result)
    }
    #[pyo3(signature = ())]
    fn acquire_frame(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let mut out_frame: sys::mln_acquired_frame = unsafe { std::mem::zeroed() };
        unsafe {
            call.status(|diagnostic| sys::mln_map_acquire_frame(handle, &mut out_frame, diagnostic))
        }?;
        if out_frame.0 == 0 {
            return Ok(py.None());
        }
        unsafe { AcquiredFrameHandle::adopt(py, out_frame, Vec::new()) }
    }
    #[pyo3(signature = (layer_json, before_layer_id=None))]
    fn add_style_layer_json(
        &self,
        py: Python<'_>,
        layer_json: &Bound<'_, PyAny>,
        before_layer_id: Option<Bound<'_, PyAny>>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let layer_json_value = generated_input_mln_json_value(&layer_json.clone(), storage)?;
        let before_layer_id = before_layer_id.unwrap_or_else(|| py.None().into_bound(py));
        let before_layer_id_value = storage.buffer(before_layer_id.clone(), true)?;
        let handle = self.input();
        unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_map_add_style_layer_json(
                    handle,
                    &layer_json_value,
                    before_layer_id_value,
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (layer_json, before_layer_id=None))]
    fn _discard_add_style_layer_json(
        &self,
        py: Python<'_>,
        layer_json: &Bound<'_, PyAny>,
        before_layer_id: Option<Bound<'_, PyAny>>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let layer_json_value = generated_input_mln_json_value(&layer_json.clone(), storage)?;
        let before_layer_id = before_layer_id.unwrap_or_else(|| py.None().into_bound(py));
        let before_layer_id_value = storage.buffer(before_layer_id.clone(), true)?;
        let handle = self.input();
        unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_map_add_style_layer_json(
                    handle,
                    &layer_json_value,
                    before_layer_id_value,
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (source_id, source_json))]
    fn add_style_source_json(
        &self,
        py: Python<'_>,
        source_id: &Bound<'_, PyAny>,
        source_json: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let source_id_value = storage.buffer(source_id.clone(), true)?;
        let source_json_value = generated_input_mln_json_value(&source_json.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_map_add_style_source_json(
                    handle,
                    source_id_value,
                    &source_json_value,
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (source_id, source_json))]
    fn _discard_add_style_source_json(
        &self,
        py: Python<'_>,
        source_id: &Bound<'_, PyAny>,
        source_json: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let source_id_value = storage.buffer(source_id.clone(), true)?;
        let source_json_value = generated_input_mln_json_value(&source_json.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_map_add_style_source_json(
                    handle,
                    source_id_value,
                    &source_json_value,
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (delta))]
    fn apply_camera_delta(&self, py: Python<'_>, delta: &Bound<'_, PyAny>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let delta_value = generated_input_mln_camera_delta(&delta.clone(), storage)?;
        let handle = self.input();
        let future = unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_map_apply_camera_delta(handle, &delta_value, completion, diagnostic)
            })
        }?;
        let callback_roots = call.accept_callbacks();
        self.state().retain_callback_roots(callback_roots);
        Ok(future)
    }
    #[pyo3(signature = (delta))]
    fn _discard_apply_camera_delta(
        &self,
        py: Python<'_>,
        delta: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let delta_value = generated_input_mln_camera_delta(&delta.clone(), storage)?;
        let handle = self.input();
        let future = unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_map_apply_camera_delta(handle, &delta_value, completion, diagnostic)
            })
        }?;
        let callback_roots = call.accept_callbacks();
        self.state().retain_callback_roots(callback_roots);
        Ok(future)
    }
    #[pyo3(signature = (target, device, options))]
    fn attach_target(
        &self,
        py: Python<'_>,
        target: &Bound<'_, PyAny>,
        device: Option<&GpuDeviceHandle>,
        options: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let target_value = generated_input_mln_render_target(&target.clone(), storage)?;
        let device_handle = device.map_or(sys::mln_gpu_device(0), |handle| handle.input());
        let options_value = generated_input_mln_render_attach_options(&options.clone(), storage)?;
        let handle = self.input();
        let convert = py_none;
        let future = unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_map_attach_target(
                        handle,
                        &target_value,
                        device_handle,
                        &options_value,
                        completion,
                        diagnostic,
                    )
                },
                convert,
            )
        }?;
        let callback_roots = call.accept_callbacks();
        self.state().retain_callback_roots(callback_roots);
        Ok(future)
    }
    #[pyo3(signature = ())]
    fn begin_command_group(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_map_begin_command_group(handle, completion, diagnostic)
            })
        }
    }
    #[pyo3(signature = ())]
    fn _discard_begin_command_group(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_map_begin_command_group(handle, completion, diagnostic)
            })
        }
    }
    #[pyo3(signature = (area, fit_options=None))]
    fn camera_for_area(
        &self,
        py: Python<'_>,
        area: &Bound<'_, PyAny>,
        fit_options: Option<Bound<'_, PyAny>>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let area_value = generated_input_mln_camera_fit_area(&area.clone(), storage)?;
        let fit_options = fit_options.unwrap_or_else(|| py.None().into_bound(py));
        let fit_options_value = generated_maybe(&fit_options, |fit_options| {
            generated_input_mln_camera_fit_options(&fit_options, storage)
        })?;
        let handle = self.input();
        let convert = |py: Python<'_>, result: &sys::mln_completion_result| {
            let value = completion_value::<sys::mln_camera_options>(result)?;
            generated_copy_mln_camera_options(py, &value)
        };
        unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_map_camera_for_area(
                        handle,
                        &area_value,
                        generated_pointer(&fit_options_value),
                        completion,
                        diagnostic,
                    )
                },
                convert,
            )
        }
    }
    #[pyo3(signature = (transition_id=None))]
    fn cancel_camera_transitions(
        &self,
        py: Python<'_>,
        transition_id: Option<Bound<'_, PyAny>>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let transition_id = transition_id.unwrap_or_else(|| py.None().into_bound(py));
        let transition_id_value = generated_maybe(&transition_id, |transition_id| {
            transition_id.extract::<u64>()
        })?;
        let handle = self.input();
        unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_map_cancel_camera_transitions(
                    handle,
                    generated_pointer(&transition_id_value),
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (transition_id=None))]
    fn _discard_cancel_camera_transitions(
        &self,
        py: Python<'_>,
        transition_id: Option<Bound<'_, PyAny>>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let transition_id = transition_id.unwrap_or_else(|| py.None().into_bound(py));
        let transition_id_value = generated_maybe(&transition_id, |transition_id| {
            transition_id.extract::<u64>()
        })?;
        let handle = self.input();
        unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_map_cancel_camera_transitions(
                    handle,
                    generated_pointer(&transition_id_value),
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = ())]
    fn clear_data(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let convert = py_none;
        unsafe {
            call.complete(
                |completion, diagnostic| sys::mln_map_clear_data(handle, completion, diagnostic),
                convert,
            )
        }
    }
    #[pyo3(signature = (demand))]
    fn demand_frame(&self, py: Python<'_>, demand: &Bound<'_, PyAny>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let demand_value = generated_input_mln_frame_demand(&demand.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.status(|diagnostic| sys::mln_map_demand_frame(handle, &demand_value, diagnostic))
        }?;
        Ok(py.None())
    }
    #[pyo3(signature = ())]
    fn detach_target(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let convert = py_none;
        unsafe {
            call.complete(
                |completion, diagnostic| sys::mln_map_detach_target(handle, completion, diagnostic),
                convert,
            )
        }
    }
    #[pyo3(signature = ())]
    fn drain_frame_results(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let mut out_batch: sys::mln_render_frame_batch = unsafe { std::mem::zeroed() };
        let mut out_view: sys::mln_render_frame_batch_view = unsafe { std::mem::zeroed() };
        out_view.size = std::mem::size_of::<sys::mln_render_frame_batch_view>() as _;
        unsafe {
            call.status(|diagnostic| {
                sys::mln_map_drain_frame_results(handle, &mut out_batch, &mut out_view, diagnostic)
            })
        }?;
        if out_batch.0 == 0 {
            return Ok(PyList::empty(py).into_any().unbind());
        }
        let _out_batch =
            GeneratedOwnedOutput::new(out_batch, generated_dispose_mln_render_frame_batch);
        generated_list(
            py,
            unsafe {
                generated_strided_values(
                    out_view.results,
                    out_view.result_count,
                    out_view.result_size,
                )?
            },
            |element| generated_copy_mln_render_frame_result(py, &element),
        )
    }
    #[pyo3(signature = ())]
    fn end_command_group(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_map_end_command_group(handle, completion, diagnostic)
            })
        }
    }
    #[pyo3(signature = ())]
    fn _discard_end_command_group(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_map_end_command_group(handle, completion, diagnostic)
            })
        }
    }
    #[pyo3(signature = (area, update))]
    fn fit_camera(
        &self,
        py: Python<'_>,
        area: &Bound<'_, PyAny>,
        update: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let area_value = generated_input_mln_camera_fit_area(&area.clone(), storage)?;
        let update_value = generated_input_mln_camera_fit_update(&update.clone(), storage)?;
        let handle = self.input();
        let future = unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_map_fit_camera(handle, &area_value, &update_value, completion, diagnostic)
            })
        }?;
        let callback_roots = call.accept_callbacks();
        self.state().retain_callback_roots(callback_roots);
        Ok(future)
    }
    #[pyo3(signature = (area, update))]
    fn _discard_fit_camera(
        &self,
        py: Python<'_>,
        area: &Bound<'_, PyAny>,
        update: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let area_value = generated_input_mln_camera_fit_area(&area.clone(), storage)?;
        let update_value = generated_input_mln_camera_fit_update(&update.clone(), storage)?;
        let handle = self.input();
        let future = unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_map_fit_camera(handle, &area_value, &update_value, completion, diagnostic)
            })
        }?;
        let callback_roots = call.accept_callbacks();
        self.state().retain_callback_roots(callback_roots);
        Ok(future)
    }
    #[pyo3(signature = (view, coordinate, heading_degrees))]
    fn get_bearing_for_heading(
        &self,
        py: Python<'_>,
        view: Option<Bound<'_, PyAny>>,
        coordinate: Option<Bound<'_, PyAny>>,
        heading_degrees: f64,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let view = view.unwrap_or_else(|| py.None().into_bound(py));
        let view_value =
            generated_maybe(&view, |view| generated_input_mln_map_view(&view, storage))?;
        let coordinate = coordinate.unwrap_or_else(|| py.None().into_bound(py));
        let coordinate_value = generated_maybe(&coordinate, |coordinate| {
            generated_input_mln_lat_lng(&coordinate, storage)
        })?;
        let handle = self.input();
        let mut out_result: sys::mln_view_bearing_result = unsafe { std::mem::zeroed() };
        out_result.size = std::mem::size_of::<sys::mln_view_bearing_result>() as _;
        unsafe {
            call.status(|diagnostic| {
                sys::mln_map_get_bearing_for_heading(
                    handle,
                    generated_pointer(&view_value),
                    generated_pointer(&coordinate_value),
                    heading_degrees,
                    &mut out_result,
                    diagnostic,
                )
            })
        }?;
        generated_copy_mln_view_bearing_result(py, &out_result)
    }
    #[pyo3(signature = ())]
    fn get_camera(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let convert = |py: Python<'_>, result: &sys::mln_completion_result| {
            let value = completion_value::<sys::mln_camera_query_result>(result)?;
            generated_copy_mln_camera_query_result(py, &value)
        };
        unsafe {
            call.complete(
                |completion, diagnostic| sys::mln_map_get_camera(handle, completion, diagnostic),
                convert,
            )
        }
    }
    #[pyo3(signature = (source_id, cluster_id))]
    fn get_cluster_expansion_zoom(
        &self,
        py: Python<'_>,
        source_id: &Bound<'_, PyAny>,
        cluster_id: u32,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let source_id_value = storage.buffer(source_id.clone(), true)?;
        let handle = self.input();
        let convert = |py: Python<'_>, result: &sys::mln_completion_result| {
            let value = completion_value::<u32>(result)?;
            generated_value(py, value)
        };
        unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_map_get_cluster_expansion_zoom(
                        handle,
                        source_id_value,
                        cluster_id,
                        completion,
                        diagnostic,
                    )
                },
                convert,
            )
        }
    }
    #[pyo3(signature = (source_id, cluster_id, selection))]
    fn get_cluster_features(
        &self,
        py: Python<'_>,
        source_id: &Bound<'_, PyAny>,
        cluster_id: u32,
        selection: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let source_id_value = storage.buffer(source_id.clone(), true)?;
        let selection_value =
            generated_input_mln_cluster_feature_selection(&selection.clone(), storage)?;
        let handle = self.input();
        let convert = |py: Python<'_>, result: &sys::mln_completion_result| {
            let value = completion_value::<sys::mln_buffer_view>(result)?;
            generated_json(py, value)
        };
        unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_map_get_cluster_features(
                        handle,
                        source_id_value,
                        cluster_id,
                        &selection_value,
                        completion,
                        diagnostic,
                    )
                },
                convert,
            )
        }
    }
    #[pyo3(signature = (selector))]
    fn get_feature_state(
        &self,
        py: Python<'_>,
        selector: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let selector_value =
            generated_input_mln_feature_state_selector(&selector.clone(), storage)?;
        let handle = self.input();
        let convert = |py: Python<'_>, result: &sys::mln_completion_result| {
            let value = completion_value::<sys::mln_buffer_view>(result)?;
            generated_json(py, value)
        };
        unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_map_get_feature_state(handle, &selector_value, completion, diagnostic)
                },
                convert,
            )
        }
    }
    #[pyo3(signature = ())]
    fn get_global_state(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let convert = |py: Python<'_>, result: &sys::mln_completion_result| {
            let value = completion_value::<sys::mln_buffer_view>(result)?;
            generated_json(py, value)
        };
        unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_map_get_global_state(handle, completion, diagnostic)
                },
                convert,
            )
        }
    }
    #[pyo3(signature = ())]
    fn get_loaded_style_json(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let convert = |py: Python<'_>, result: &sys::mln_completion_result| {
            let value = completion_value::<sys::mln_buffer_view>(result)?;
            generated_json(py, value)
        };
        unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_map_get_loaded_style_json(handle, completion, diagnostic)
                },
                convert,
            )
        }
    }
    #[pyo3(signature = (view, coordinate, fields))]
    fn get_location_info(
        &self,
        py: Python<'_>,
        view: Option<Bound<'_, PyAny>>,
        coordinate: Option<Bound<'_, PyAny>>,
        fields: sys::mln_view_location_info_fields,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let view = view.unwrap_or_else(|| py.None().into_bound(py));
        let view_value =
            generated_maybe(&view, |view| generated_input_mln_map_view(&view, storage))?;
        let coordinate = coordinate.unwrap_or_else(|| py.None().into_bound(py));
        let coordinate_value = generated_maybe(&coordinate, |coordinate| {
            generated_input_mln_lat_lng(&coordinate, storage)
        })?;
        let handle = self.input();
        let mut out_result: sys::mln_view_location_info = unsafe { std::mem::zeroed() };
        out_result.size = std::mem::size_of::<sys::mln_view_location_info>() as _;
        unsafe {
            call.status(|diagnostic| {
                sys::mln_map_get_location_info(
                    handle,
                    generated_pointer(&view_value),
                    generated_pointer(&coordinate_value),
                    fields,
                    &mut out_result,
                    diagnostic,
                )
            })
        }?;
        generated_copy_mln_view_location_info(py, &out_result)
    }
    #[pyo3(signature = ())]
    fn get_render_capabilities(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let mut out_capabilities: sys::mln_render_capabilities = unsafe { std::mem::zeroed() };
        out_capabilities.size = std::mem::size_of::<sys::mln_render_capabilities>() as _;
        unsafe {
            call.status(|diagnostic| {
                sys::mln_map_get_render_capabilities(handle, &mut out_capabilities, diagnostic)
            })
        }?;
        generated_copy_mln_render_capabilities(py, &out_capabilities)
    }
    #[pyo3(signature = ())]
    fn get_render_failure(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let mut out_message: Vec<u8> = Vec::new();
        unsafe {
            call.status(|diagnostic| {
                generated_caller_sized_text(
                    &mut out_message,
                    |out_message, message_capacity, out_message_length| {
                        sys::mln_map_get_render_failure(
                            handle,
                            out_message,
                            message_capacity,
                            out_message_length,
                            diagnostic,
                        )
                    },
                )
            })
        }?;
        generated_text(
            py,
            sys::mln_buffer_view {
                data: out_message.as_ptr().cast(),
                size: out_message.len(),
            },
        )
    }
    #[pyo3(signature = ())]
    fn get_render_snapshot(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let mut out_snapshot: sys::mln_render_snapshot = unsafe { std::mem::zeroed() };
        out_snapshot.size = std::mem::size_of::<sys::mln_render_snapshot>() as _;
        unsafe {
            call.status(|diagnostic| {
                sys::mln_map_get_render_snapshot(handle, &mut out_snapshot, diagnostic)
            })
        }?;
        generated_copy_mln_render_snapshot(py, &out_snapshot)
    }
    #[pyo3(signature = ())]
    fn get_snapshot(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let mut out_snapshot: sys::mln_map_snapshot = unsafe { std::mem::zeroed() };
        out_snapshot.size = std::mem::size_of::<sys::mln_map_snapshot>() as _;
        unsafe {
            call.status(|diagnostic| {
                sys::mln_map_get_snapshot(handle, &mut out_snapshot, diagnostic)
            })
        }?;
        generated_copy_mln_map_snapshot(py, &out_snapshot)
    }
    #[pyo3(signature = (image_id))]
    fn get_style_image(&self, py: Python<'_>, image_id: &Bound<'_, PyAny>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let image_id_value = storage.buffer(image_id.clone(), true)?;
        let handle = self.input();
        let convert = |py: Python<'_>, result: &sys::mln_completion_result| {
            if result.value.is_null() {
                return Ok(py.None());
            }
            let value = completion_value::<sys::mln_style_image_info>(result)?;
            generated_copy_mln_style_image_info(py, &value)
        };
        unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_map_get_style_image(handle, image_id_value, completion, diagnostic)
                },
                convert,
            )
        }
    }
    #[pyo3(signature = (layer_id))]
    fn get_style_layer_json(
        &self,
        py: Python<'_>,
        layer_id: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let layer_id_value = storage.buffer(layer_id.clone(), true)?;
        let handle = self.input();
        let convert = |py: Python<'_>, result: &sys::mln_completion_result| {
            if result.value.is_null() {
                return Ok(py.None());
            }
            let value = completion_value::<sys::mln_buffer_view>(result)?;
            generated_optional(py, !value.data.is_null(), || generated_json(py, value))
        };
        unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_map_get_style_layer_json(
                        handle,
                        layer_id_value,
                        completion,
                        diagnostic,
                    )
                },
                convert,
            )
        }
    }
    #[pyo3(signature = (layer_id, property_name))]
    fn get_style_layer_property(
        &self,
        py: Python<'_>,
        layer_id: &Bound<'_, PyAny>,
        property_name: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let layer_id_value = storage.buffer(layer_id.clone(), true)?;
        let property_name_value = storage.buffer(property_name.clone(), true)?;
        let handle = self.input();
        let convert = |py: Python<'_>, result: &sys::mln_completion_result| {
            if result.value.is_null() {
                return Ok(py.None());
            }
            let value = completion_value::<sys::mln_buffer_view>(result)?;
            generated_optional(py, !value.data.is_null(), || generated_json(py, value))
        };
        unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_map_get_style_layer_property(
                        handle,
                        layer_id_value,
                        property_name_value,
                        completion,
                        diagnostic,
                    )
                },
                convert,
            )
        }
    }
    #[pyo3(signature = (property_name))]
    fn get_style_root_property(
        &self,
        py: Python<'_>,
        property_name: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let property_name_value = storage.buffer(property_name.clone(), true)?;
        let handle = self.input();
        let convert = |py: Python<'_>, result: &sys::mln_completion_result| {
            if result.value.is_null() {
                return Ok(py.None());
            }
            let value = completion_value::<sys::mln_buffer_view>(result)?;
            generated_optional(py, !value.data.is_null(), || generated_json(py, value))
        };
        unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_map_get_style_root_property(
                        handle,
                        property_name_value,
                        completion,
                        diagnostic,
                    )
                },
                convert,
            )
        }
    }
    #[pyo3(signature = (source_id))]
    fn get_style_source_json(
        &self,
        py: Python<'_>,
        source_id: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let source_id_value = storage.buffer(source_id.clone(), true)?;
        let handle = self.input();
        let convert = |py: Python<'_>, result: &sys::mln_completion_result| {
            if result.value.is_null() {
                return Ok(py.None());
            }
            let value = completion_value::<sys::mln_buffer_view>(result)?;
            generated_optional(py, !value.data.is_null(), || generated_json(py, value))
        };
        unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_map_get_style_source_json(
                        handle,
                        source_id_value,
                        completion,
                        diagnostic,
                    )
                },
                convert,
            )
        }
    }
    #[pyo3(signature = ())]
    fn get_style_url(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let convert = |py: Python<'_>, result: &sys::mln_completion_result| {
            let value = completion_value::<sys::mln_buffer_view>(result)?;
            generated_text(py, value)
        };
        unsafe {
            call.complete(
                |completion, diagnostic| sys::mln_map_get_style_url(handle, completion, diagnostic),
                convert,
            )
        }
    }
    #[pyo3(signature = (function_names))]
    fn invalidate_expression_functions(
        &self,
        py: Python<'_>,
        function_names: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let function_names_values =
            generated_items(function_names, |item| storage.buffer(item, true))?;
        let handle = self.input();
        unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_map_invalidate_expression_functions(
                    handle,
                    function_names_values.as_ptr(),
                    function_names_values.len(),
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (function_names))]
    fn _discard_invalidate_expression_functions(
        &self,
        py: Python<'_>,
        function_names: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let function_names_values =
            generated_items(function_names, |item| storage.buffer(item, true))?;
        let handle = self.input();
        unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_map_invalidate_expression_functions(
                    handle,
                    function_names_values.as_ptr(),
                    function_names_values.len(),
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (source_id, tiles))]
    fn invalidate_source_tiles(
        &self,
        py: Python<'_>,
        source_id: &Bound<'_, PyAny>,
        tiles: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let source_id_value = storage.buffer(source_id.clone(), true)?;
        let tiles_value = generated_input_mln_source_tile_selection(&tiles.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_map_invalidate_source_tiles(
                    handle,
                    source_id_value,
                    &tiles_value,
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (source_id, tiles))]
    fn _discard_invalidate_source_tiles(
        &self,
        py: Python<'_>,
        source_id: &Bound<'_, PyAny>,
        tiles: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let source_id_value = storage.buffer(source_id.clone(), true)?;
        let tiles_value = generated_input_mln_source_tile_selection(&tiles.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_map_invalidate_source_tiles(
                    handle,
                    source_id_value,
                    &tiles_value,
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (camera))]
    fn lat_lng_bounds_for_camera(
        &self,
        py: Python<'_>,
        camera: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let camera_value = generated_input_mln_camera_options(&camera.clone(), storage)?;
        let handle = self.input();
        let convert = |py: Python<'_>, result: &sys::mln_completion_result| {
            let value = completion_value::<sys::mln_lat_lng_bounds>(result)?;
            generated_copy_mln_lat_lng_bounds(py, &value)
        };
        unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_map_lat_lng_bounds_for_camera(
                        handle,
                        &camera_value,
                        completion,
                        diagnostic,
                    )
                },
                convert,
            )
        }
    }
    #[pyo3(signature = (view, points, wrapped))]
    fn lat_lngs_for_pixels(
        &self,
        py: Python<'_>,
        view: Option<Bound<'_, PyAny>>,
        points: &Bound<'_, PyAny>,
        wrapped: bool,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let view = view.unwrap_or_else(|| py.None().into_bound(py));
        let view_value =
            generated_maybe(&view, |view| generated_input_mln_map_view(&view, storage))?;
        let points_values = generated_items(points, |item| {
            generated_input_mln_screen_point(&item, storage)
        })?;
        let handle = self.input();
        let mut out_coordinates: Vec<sys::mln_lat_lng> = (0..points_values.len())
            .map(|_| unsafe { std::mem::zeroed() })
            .collect();
        unsafe {
            call.status(|diagnostic| {
                sys::mln_map_lat_lngs_for_pixels(
                    handle,
                    generated_pointer(&view_value),
                    points_values.as_ptr(),
                    points_values.len(),
                    wrapped,
                    out_coordinates.as_mut_ptr(),
                    diagnostic,
                )
            })
        }?;
        generated_list(py, &out_coordinates, |element| {
            generated_copy_mln_lat_lng(py, element)
        })
    }
    #[pyo3(signature = (view, points, wrapped))]
    fn lat_lngs_for_world_points(
        &self,
        py: Python<'_>,
        view: Option<Bound<'_, PyAny>>,
        points: &Bound<'_, PyAny>,
        wrapped: bool,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let view = view.unwrap_or_else(|| py.None().into_bound(py));
        let view_value =
            generated_maybe(&view, |view| generated_input_mln_map_view(&view, storage))?;
        let points_values = generated_items(points, |item| {
            generated_input_mln_world_point(&item, storage)
        })?;
        let handle = self.input();
        let mut out_coordinates: Vec<sys::mln_lat_lng> = (0..points_values.len())
            .map(|_| unsafe { std::mem::zeroed() })
            .collect();
        unsafe {
            call.status(|diagnostic| {
                sys::mln_map_lat_lngs_for_world_points(
                    handle,
                    generated_pointer(&view_value),
                    points_values.as_ptr(),
                    points_values.len(),
                    wrapped,
                    out_coordinates.as_mut_ptr(),
                    diagnostic,
                )
            })
        }?;
        generated_list(py, &out_coordinates, |element| {
            generated_copy_mln_lat_lng(py, element)
        })
    }
    #[pyo3(signature = ())]
    fn list_style_layers(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let convert = |py: Python<'_>, result: &sys::mln_completion_result| {
            let list = PyList::empty(py);
            for value in generated_completion_values::<sys::mln_style_layer_info>(result)? {
                list.append(generated_copy_mln_style_layer_info(py, &value)?)?;
            }
            Ok(list.into_any().unbind())
        };
        unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_map_list_style_layers(handle, completion, diagnostic)
                },
                convert,
            )
        }
    }
    #[pyo3(signature = ())]
    fn list_style_sources(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let convert = |py: Python<'_>, result: &sys::mln_completion_result| {
            let value = completion_value::<sys::mln_buffer_view>(result)?;
            generated_json(py, value)
        };
        unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_map_list_style_sources(handle, completion, diagnostic)
                },
                convert,
            )
        }
    }
    #[pyo3(signature = ())]
    fn list_style_warnings(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let convert = |py: Python<'_>, result: &sys::mln_completion_result| {
            let value = completion_value::<sys::mln_buffer_view>(result)?;
            generated_json(py, value)
        };
        unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_map_list_style_warnings(handle, completion, diagnostic)
                },
                convert,
            )
        }
    }
    #[pyo3(signature = (layer_id, before_layer_id=None))]
    fn move_style_layer(
        &self,
        py: Python<'_>,
        layer_id: &Bound<'_, PyAny>,
        before_layer_id: Option<Bound<'_, PyAny>>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let layer_id_value = storage.buffer(layer_id.clone(), true)?;
        let before_layer_id = before_layer_id.unwrap_or_else(|| py.None().into_bound(py));
        let before_layer_id_value = storage.buffer(before_layer_id.clone(), true)?;
        let handle = self.input();
        unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_map_move_style_layer(
                    handle,
                    layer_id_value,
                    before_layer_id_value,
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (layer_id, before_layer_id=None))]
    fn _discard_move_style_layer(
        &self,
        py: Python<'_>,
        layer_id: &Bound<'_, PyAny>,
        before_layer_id: Option<Bound<'_, PyAny>>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let layer_id_value = storage.buffer(layer_id.clone(), true)?;
        let before_layer_id = before_layer_id.unwrap_or_else(|| py.None().into_bound(py));
        let before_layer_id_value = storage.buffer(before_layer_id.clone(), true)?;
        let handle = self.input();
        unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_map_move_style_layer(
                    handle,
                    layer_id_value,
                    before_layer_id_value,
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (view, coordinates))]
    fn pixels_for_lat_lngs(
        &self,
        py: Python<'_>,
        view: Option<Bound<'_, PyAny>>,
        coordinates: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let view = view.unwrap_or_else(|| py.None().into_bound(py));
        let view_value =
            generated_maybe(&view, |view| generated_input_mln_map_view(&view, storage))?;
        let coordinates_values = generated_items(coordinates, |item| {
            generated_input_mln_lat_lng(&item, storage)
        })?;
        let handle = self.input();
        let mut out_points: Vec<sys::mln_projected_point> = (0..coordinates_values.len())
            .map(|_| unsafe { std::mem::zeroed() })
            .collect();
        unsafe {
            call.status(|diagnostic| {
                sys::mln_map_pixels_for_lat_lngs(
                    handle,
                    generated_pointer(&view_value),
                    coordinates_values.as_ptr(),
                    coordinates_values.len(),
                    out_points.as_mut_ptr(),
                    diagnostic,
                )
            })
        }?;
        generated_list(py, &out_points, |element| {
            generated_copy_mln_projected_point(py, element)
        })
    }
    #[pyo3(signature = (geometry, options=None))]
    fn query_rendered_features(
        &self,
        py: Python<'_>,
        geometry: &Bound<'_, PyAny>,
        options: Option<Bound<'_, PyAny>>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let geometry_value =
            generated_input_mln_rendered_query_geometry(&geometry.clone(), storage)?;
        let options = options.unwrap_or_else(|| py.None().into_bound(py));
        let options_value = generated_maybe(&options, |options| {
            generated_input_mln_rendered_feature_query_options(&options, storage)
        })?;
        let handle = self.input();
        let convert = |py: Python<'_>, result: &sys::mln_completion_result| {
            let list = PyList::empty(py);
            for value in generated_completion_values::<sys::mln_rendered_feature>(result)? {
                list.append(generated_copy_mln_rendered_feature(py, &value)?)?;
            }
            Ok(list.into_any().unbind())
        };
        unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_map_query_rendered_features(
                        handle,
                        &geometry_value,
                        generated_pointer(&options_value),
                        completion,
                        diagnostic,
                    )
                },
                convert,
            )
        }
    }
    #[pyo3(signature = (source_id, options=None))]
    fn query_source_features(
        &self,
        py: Python<'_>,
        source_id: &Bound<'_, PyAny>,
        options: Option<Bound<'_, PyAny>>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let source_id_value = storage.buffer(source_id.clone(), true)?;
        let options = options.unwrap_or_else(|| py.None().into_bound(py));
        let options_value = generated_maybe(&options, |options| {
            generated_input_mln_source_feature_query_options(&options, storage)
        })?;
        let handle = self.input();
        let convert = |py: Python<'_>, result: &sys::mln_completion_result| {
            let list = PyList::empty(py);
            for value in generated_completion_values::<sys::mln_source_feature>(result)? {
                list.append(generated_copy_mln_source_feature(py, &value)?)?;
            }
            Ok(list.into_any().unbind())
        };
        unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_map_query_source_features(
                        handle,
                        source_id_value,
                        generated_pointer(&options_value),
                        completion,
                        diagnostic,
                    )
                },
                convert,
            )
        }
    }
    #[pyo3(signature = ())]
    fn read_texture(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let convert = |py: Python<'_>, result: &sys::mln_completion_result| {
            let value = completion_value::<sys::mln_texture_readback_result>(result)?;
            generated_copy_mln_texture_readback_result(py, &value)
        };
        unsafe {
            call.complete(
                |completion, diagnostic| sys::mln_map_read_texture(handle, completion, diagnostic),
                convert,
            )
        }
    }
    #[pyo3(signature = ())]
    fn reduce_memory_use(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let convert = py_none;
        unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_map_reduce_memory_use(handle, completion, diagnostic)
                },
                convert,
            )
        }
    }
    #[pyo3(signature = ())]
    fn release(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let Some(mut reservation) = self.reserve(false)? else {
            return Ok(py.None());
        };
        let handle = reservation.handle();
        let convert = py_none;
        let future = unsafe {
            call.complete(
                |completion, diagnostic| sys::mln_map_release(handle, completion, diagnostic),
                convert,
            )
        }?;
        reservation.commit();
        Ok(future)
    }
    #[pyo3(signature = ())]
    fn release_target(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let convert = |py: Python<'_>, result: &sys::mln_completion_result| {
            if result.value.is_null() {
                return Ok(py.None());
            }
            let value = completion_value::<sys::mln_gpu_sync>(result)?;
            generated_copy_mln_gpu_sync(py, &value)
        };
        unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_map_release_target(handle, completion, diagnostic)
                },
                convert,
            )
        }
    }
    #[pyo3(signature = (selector))]
    fn remove_feature_state(
        &self,
        py: Python<'_>,
        selector: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let selector_value =
            generated_input_mln_feature_state_selector(&selector.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_map_remove_feature_state(handle, &selector_value, completion, diagnostic)
            })
        }
    }
    #[pyo3(signature = (selector))]
    fn _discard_remove_feature_state(
        &self,
        py: Python<'_>,
        selector: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let selector_value =
            generated_input_mln_feature_state_selector(&selector.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_map_remove_feature_state(handle, &selector_value, completion, diagnostic)
            })
        }
    }
    #[pyo3(signature = (image_id))]
    fn remove_style_image(
        &self,
        py: Python<'_>,
        image_id: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let image_id_value = storage.buffer(image_id.clone(), true)?;
        let handle = self.input();
        unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_map_remove_style_image(handle, image_id_value, completion, diagnostic)
            })
        }
    }
    #[pyo3(signature = (image_id))]
    fn _discard_remove_style_image(
        &self,
        py: Python<'_>,
        image_id: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let image_id_value = storage.buffer(image_id.clone(), true)?;
        let handle = self.input();
        unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_map_remove_style_image(handle, image_id_value, completion, diagnostic)
            })
        }
    }
    #[pyo3(signature = (layer_id))]
    fn remove_style_layer(
        &self,
        py: Python<'_>,
        layer_id: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let layer_id_value = storage.buffer(layer_id.clone(), true)?;
        let handle = self.input();
        unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_map_remove_style_layer(handle, layer_id_value, completion, diagnostic)
            })
        }
    }
    #[pyo3(signature = (layer_id))]
    fn _discard_remove_style_layer(
        &self,
        py: Python<'_>,
        layer_id: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let layer_id_value = storage.buffer(layer_id.clone(), true)?;
        let handle = self.input();
        unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_map_remove_style_layer(handle, layer_id_value, completion, diagnostic)
            })
        }
    }
    #[pyo3(signature = (source_id))]
    fn remove_style_source(
        &self,
        py: Python<'_>,
        source_id: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let source_id_value = storage.buffer(source_id.clone(), true)?;
        let handle = self.input();
        unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_map_remove_style_source(handle, source_id_value, completion, diagnostic)
            })
        }
    }
    #[pyo3(signature = (source_id))]
    fn _discard_remove_style_source(
        &self,
        py: Python<'_>,
        source_id: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let source_id_value = storage.buffer(source_id.clone(), true)?;
        let handle = self.input();
        unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_map_remove_style_source(handle, source_id_value, completion, diagnostic)
            })
        }
    }
    #[pyo3(signature = ())]
    fn render_barrier(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let convert = py_none;
        unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_map_render_barrier(handle, completion, diagnostic)
                },
                convert,
            )
        }
    }
    #[pyo3(signature = ())]
    fn request_repaint(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_map_request_repaint(handle, completion, diagnostic)
            })
        }
    }
    #[pyo3(signature = ())]
    fn _discard_request_repaint(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_map_request_repaint(handle, completion, diagnostic)
            })
        }
    }
    #[pyo3(signature = ())]
    fn request_still_image(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let convert = py_none;
        unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_map_request_still_image(handle, completion, diagnostic)
                },
                convert,
            )
        }
    }
    #[pyo3(signature = (extent))]
    fn resize(&self, py: Python<'_>, extent: &Bound<'_, PyAny>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let extent_value = generated_input_mln_logical_extent(&extent.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_map_resize(handle, extent_value, completion, diagnostic)
            })
        }
    }
    #[pyo3(signature = (extent))]
    fn _discard_resize(&self, py: Python<'_>, extent: &Bound<'_, PyAny>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let extent_value = generated_input_mln_logical_extent(&extent.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_map_resize(handle, extent_value, completion, diagnostic)
            })
        }
    }
    #[pyo3(signature = ())]
    fn service_driver_work(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        unsafe { call.status(|diagnostic| sys::mln_map_service_driver_work(handle, diagnostic)) }?;
        Ok(py.None())
    }
    #[pyo3(signature = (image_id, width, height, options=None))]
    fn set_dynamic_style_image(
        &self,
        py: Python<'_>,
        image_id: &Bound<'_, PyAny>,
        width: u32,
        height: u32,
        options: Option<Bound<'_, PyAny>>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let image_id_value = storage.buffer(image_id.clone(), true)?;
        let options = options.unwrap_or_else(|| py.None().into_bound(py));
        let options_value = generated_maybe(&options, |options| {
            generated_input_mln_style_image_options(&options, storage)
        })?;
        let handle = self.input();
        unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_map_set_dynamic_style_image(
                    handle,
                    image_id_value,
                    width,
                    height,
                    generated_pointer(&options_value),
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (image_id, width, height, options=None))]
    fn _discard_set_dynamic_style_image(
        &self,
        py: Python<'_>,
        image_id: &Bound<'_, PyAny>,
        width: u32,
        height: u32,
        options: Option<Bound<'_, PyAny>>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let image_id_value = storage.buffer(image_id.clone(), true)?;
        let options = options.unwrap_or_else(|| py.None().into_bound(py));
        let options_value = generated_maybe(&options, |options| {
            generated_input_mln_style_image_options(&options, storage)
        })?;
        let handle = self.input();
        unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_map_set_dynamic_style_image(
                    handle,
                    image_id_value,
                    width,
                    height,
                    generated_pointer(&options_value),
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (selector, input_state))]
    fn set_feature_state(
        &self,
        py: Python<'_>,
        selector: &Bound<'_, PyAny>,
        input_state: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let selector_value =
            generated_input_mln_feature_state_selector(&selector.clone(), storage)?;
        let input_state_value = generated_input_mln_json_value(&input_state.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_map_set_feature_state(
                    handle,
                    &selector_value,
                    &input_state_value,
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (selector, input_state))]
    fn _discard_set_feature_state(
        &self,
        py: Python<'_>,
        selector: &Bound<'_, PyAny>,
        input_state: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let selector_value =
            generated_input_mln_feature_state_selector(&selector.clone(), storage)?;
        let input_state_value = generated_input_mln_json_value(&input_state.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_map_set_feature_state(
                    handle,
                    &selector_value,
                    &input_state_value,
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (options=None))]
    fn set_frame_pacing(
        &self,
        py: Python<'_>,
        options: Option<Bound<'_, PyAny>>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let options = options.unwrap_or_else(|| py.None().into_bound(py));
        let options_value = generated_maybe(&options, |options| {
            generated_input_mln_frame_pacing_options(&options, storage)
        })?;
        let handle = self.input();
        unsafe {
            call.status(|diagnostic| {
                sys::mln_map_set_frame_pacing(handle, generated_pointer(&options_value), diagnostic)
            })
        }?;
        Ok(py.None())
    }
    #[pyo3(signature = (options))]
    fn set_free_camera_options(
        &self,
        py: Python<'_>,
        options: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let options_value = generated_input_mln_free_camera_options(&options.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_map_set_free_camera_options(handle, &options_value, completion, diagnostic)
            })
        }
    }
    #[pyo3(signature = (options))]
    fn _discard_set_free_camera_options(
        &self,
        py: Python<'_>,
        options: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let options_value = generated_input_mln_free_camera_options(&options.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_map_set_free_camera_options(handle, &options_value, completion, diagnostic)
            })
        }
    }
    #[pyo3(signature = (source_id, data))]
    fn set_geo_json_source_data(
        &self,
        py: Python<'_>,
        source_id: &Bound<'_, PyAny>,
        data: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let source_id_value = storage.buffer(source_id.clone(), true)?;
        let data_value = generated_input_mln_json_document(&data.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_map_set_geo_json_source_data(
                    handle,
                    source_id_value,
                    &data_value,
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (source_id, data))]
    fn _discard_set_geo_json_source_data(
        &self,
        py: Python<'_>,
        source_id: &Bound<'_, PyAny>,
        data: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let source_id_value = storage.buffer(source_id.clone(), true)?;
        let data_value = generated_input_mln_json_document(&data.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_map_set_geo_json_source_data(
                    handle,
                    source_id_value,
                    &data_value,
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (property_name, value))]
    fn set_global_state_property(
        &self,
        py: Python<'_>,
        property_name: &Bound<'_, PyAny>,
        value: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let property_name_value = storage.buffer(property_name.clone(), true)?;
        let value_value = generated_input_mln_json_value(&value.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_map_set_global_state_property(
                    handle,
                    property_name_value,
                    &value_value,
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (property_name, value))]
    fn _discard_set_global_state_property(
        &self,
        py: Python<'_>,
        property_name: &Bound<'_, PyAny>,
        value: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let property_name_value = storage.buffer(property_name.clone(), true)?;
        let value_value = generated_input_mln_json_value(&value.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_map_set_global_state_property(
                    handle,
                    property_name_value,
                    &value_value,
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (options))]
    fn set_options(&self, py: Python<'_>, options: &Bound<'_, PyAny>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let options_value = generated_input_mln_map_options(&options.clone(), storage)?;
        let handle = self.input();
        let future = unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_map_set_options(handle, &options_value, completion, diagnostic)
            })
        }?;
        let callback_roots = call.accept_callbacks();
        self.state().retain_callback_roots(callback_roots);
        Ok(future)
    }
    #[pyo3(signature = (options))]
    fn _discard_set_options(
        &self,
        py: Python<'_>,
        options: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let options_value = generated_input_mln_map_options(&options.clone(), storage)?;
        let handle = self.input();
        let future = unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_map_set_options(handle, &options_value, completion, diagnostic)
            })
        }?;
        let callback_roots = call.accept_callbacks();
        self.state().retain_callback_roots(callback_roots);
        Ok(future)
    }
    #[pyo3(signature = (style))]
    fn set_style(&self, py: Python<'_>, style: &Bound<'_, PyAny>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let style_value = generated_input_mln_json_document(&style.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_map_set_style(handle, &style_value, completion, diagnostic)
            })
        }
    }
    #[pyo3(signature = (style))]
    fn _discard_set_style(&self, py: Python<'_>, style: &Bound<'_, PyAny>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let style_value = generated_input_mln_json_document(&style.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_map_set_style(handle, &style_value, completion, diagnostic)
            })
        }
    }
    #[pyo3(signature = (image_id, image, options=None))]
    fn set_style_image(
        &self,
        py: Python<'_>,
        image_id: &Bound<'_, PyAny>,
        image: &Bound<'_, PyAny>,
        options: Option<Bound<'_, PyAny>>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let image_id_value = storage.buffer(image_id.clone(), true)?;
        let image_value = generated_input_mln_premultiplied_rgba8_image(&image.clone(), storage)?;
        let options = options.unwrap_or_else(|| py.None().into_bound(py));
        let options_value = generated_maybe(&options, |options| {
            generated_input_mln_style_image_options(&options, storage)
        })?;
        let handle = self.input();
        unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_map_set_style_image(
                    handle,
                    image_id_value,
                    &image_value,
                    generated_pointer(&options_value),
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (image_id, image, options=None))]
    fn _discard_set_style_image(
        &self,
        py: Python<'_>,
        image_id: &Bound<'_, PyAny>,
        image: &Bound<'_, PyAny>,
        options: Option<Bound<'_, PyAny>>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let image_id_value = storage.buffer(image_id.clone(), true)?;
        let image_value = generated_input_mln_premultiplied_rgba8_image(&image.clone(), storage)?;
        let options = options.unwrap_or_else(|| py.None().into_bound(py));
        let options_value = generated_maybe(&options, |options| {
            generated_input_mln_style_image_options(&options, storage)
        })?;
        let handle = self.input();
        unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_map_set_style_image(
                    handle,
                    image_id_value,
                    &image_value,
                    generated_pointer(&options_value),
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (layer_id, property_name, value))]
    fn set_style_layer_property(
        &self,
        py: Python<'_>,
        layer_id: &Bound<'_, PyAny>,
        property_name: &Bound<'_, PyAny>,
        value: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let layer_id_value = storage.buffer(layer_id.clone(), true)?;
        let property_name_value = storage.buffer(property_name.clone(), true)?;
        let value_value = generated_input_mln_json_value(&value.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_map_set_style_layer_property(
                    handle,
                    layer_id_value,
                    property_name_value,
                    &value_value,
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (layer_id, property_name, value))]
    fn _discard_set_style_layer_property(
        &self,
        py: Python<'_>,
        layer_id: &Bound<'_, PyAny>,
        property_name: &Bound<'_, PyAny>,
        value: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let layer_id_value = storage.buffer(layer_id.clone(), true)?;
        let property_name_value = storage.buffer(property_name.clone(), true)?;
        let value_value = generated_input_mln_json_value(&value.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_map_set_style_layer_property(
                    handle,
                    layer_id_value,
                    property_name_value,
                    &value_value,
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (property_name, value))]
    fn set_style_root_property(
        &self,
        py: Python<'_>,
        property_name: &Bound<'_, PyAny>,
        value: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let property_name_value = storage.buffer(property_name.clone(), true)?;
        let value_value = generated_input_mln_json_value(&value.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_map_set_style_root_property(
                    handle,
                    property_name_value,
                    &value_value,
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (property_name, value))]
    fn _discard_set_style_root_property(
        &self,
        py: Python<'_>,
        property_name: &Bound<'_, PyAny>,
        value: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let property_name_value = storage.buffer(property_name.clone(), true)?;
        let value_value = generated_input_mln_json_value(&value.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_map_set_style_root_property(
                    handle,
                    property_name_value,
                    &value_value,
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (source_id, options))]
    fn set_style_source_options(
        &self,
        py: Python<'_>,
        source_id: &Bound<'_, PyAny>,
        options: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let source_id_value = storage.buffer(source_id.clone(), true)?;
        let options_value = generated_input_mln_style_source_options(&options.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_map_set_style_source_options(
                    handle,
                    source_id_value,
                    &options_value,
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (source_id, options))]
    fn _discard_set_style_source_options(
        &self,
        py: Python<'_>,
        source_id: &Bound<'_, PyAny>,
        options: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let source_id_value = storage.buffer(source_id.clone(), true)?;
        let options_value = generated_input_mln_style_source_options(&options.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_map_set_style_source_options(
                    handle,
                    source_id_value,
                    &options_value,
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (target))]
    fn set_target(&self, py: Python<'_>, target: &Bound<'_, PyAny>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let target_value = generated_input_mln_render_target(&target.clone(), storage)?;
        let handle = self.input();
        let convert = |py: Python<'_>, result: &sys::mln_completion_result| {
            if result.value.is_null() {
                return Ok(py.None());
            }
            let value = completion_value::<sys::mln_gpu_sync>(result)?;
            generated_copy_mln_gpu_sync(py, &value)
        };
        unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_map_set_target(handle, &target_value, completion, diagnostic)
                },
                convert,
            )
        }
    }
    #[pyo3(signature = (update))]
    fn update_camera(&self, py: Python<'_>, update: &Bound<'_, PyAny>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let update_value = generated_input_mln_camera_update(&update.clone(), storage)?;
        let handle = self.input();
        let future = unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_map_update_camera(handle, &update_value, completion, diagnostic)
            })
        }?;
        let callback_roots = call.accept_callbacks();
        self.state().retain_callback_roots(callback_roots);
        Ok(future)
    }
    #[pyo3(signature = (update))]
    fn _discard_update_camera(
        &self,
        py: Python<'_>,
        update: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let update_value = generated_input_mln_camera_update(&update.clone(), storage)?;
        let handle = self.input();
        let future = unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_map_update_camera(handle, &update_value, completion, diagnostic)
            })
        }?;
        let callback_roots = call.accept_callbacks();
        self.state().retain_callback_roots(callback_roots);
        Ok(future)
    }
    #[pyo3(signature = (frame, regions))]
    fn update_dynamic_images(
        &self,
        py: Python<'_>,
        frame: &Bound<'_, PyAny>,
        regions: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let frame_value = generated_input_mln_gpu_image_frame(&frame.clone(), storage)?;
        let regions_values = generated_items(regions, |item| {
            generated_input_mln_dynamic_image_region(&item, storage)
        })?;
        let handle = self.input();
        let future = unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_map_update_dynamic_images(
                    handle,
                    &frame_value,
                    regions_values.as_ptr(),
                    regions_values.len(),
                    completion,
                    diagnostic,
                )
            })
        }?;
        let callback_roots = call.accept_callbacks();
        self.state().retain_callback_roots(callback_roots);
        Ok(future)
    }
    #[pyo3(signature = (frame, regions))]
    fn _discard_update_dynamic_images(
        &self,
        py: Python<'_>,
        frame: &Bound<'_, PyAny>,
        regions: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let frame_value = generated_input_mln_gpu_image_frame(&frame.clone(), storage)?;
        let regions_values = generated_items(regions, |item| {
            generated_input_mln_dynamic_image_region(&item, storage)
        })?;
        let handle = self.input();
        let future = unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_map_update_dynamic_images(
                    handle,
                    &frame_value,
                    regions_values.as_ptr(),
                    regions_values.len(),
                    completion,
                    diagnostic,
                )
            })
        }?;
        let callback_roots = call.accept_callbacks();
        self.state().retain_callback_roots(callback_roots);
        Ok(future)
    }
    #[pyo3(signature = (source_id, options))]
    fn update_image_source(
        &self,
        py: Python<'_>,
        source_id: &Bound<'_, PyAny>,
        options: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let source_id_value = storage.buffer(source_id.clone(), true)?;
        let options_value = generated_input_mln_image_source_options(&options.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_map_update_image_source(
                    handle,
                    source_id_value,
                    &options_value,
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (source_id, options))]
    fn _discard_update_image_source(
        &self,
        py: Python<'_>,
        source_id: &Bound<'_, PyAny>,
        options: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let source_id_value = storage.buffer(source_id.clone(), true)?;
        let options_value = generated_input_mln_image_source_options(&options.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_map_update_image_source(
                    handle,
                    source_id_value,
                    &options_value,
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (image_id, image))]
    fn update_style_image(
        &self,
        py: Python<'_>,
        image_id: &Bound<'_, PyAny>,
        image: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let image_id_value = storage.buffer(image_id.clone(), true)?;
        let image_value = generated_input_mln_premultiplied_rgba8_image(&image.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_map_update_style_image(
                    handle,
                    image_id_value,
                    &image_value,
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (image_id, image))]
    fn _discard_update_style_image(
        &self,
        py: Python<'_>,
        image_id: &Bound<'_, PyAny>,
        image: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let image_id_value = storage.buffer(image_id.clone(), true)?;
        let image_value = generated_input_mln_premultiplied_rgba8_image(&image.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_map_update_style_image(
                    handle,
                    image_id_value,
                    &image_value,
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (source_id, options))]
    fn update_video_source(
        &self,
        py: Python<'_>,
        source_id: &Bound<'_, PyAny>,
        options: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let source_id_value = storage.buffer(source_id.clone(), true)?;
        let options_value = generated_input_mln_video_source_options(&options.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_map_update_video_source(
                    handle,
                    source_id_value,
                    &options_value,
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (source_id, options))]
    fn _discard_update_video_source(
        &self,
        py: Python<'_>,
        source_id: &Bound<'_, PyAny>,
        options: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let source_id_value = storage.buffer(source_id.clone(), true)?;
        let options_value = generated_input_mln_video_source_options(&options.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_map_update_video_source(
                    handle,
                    source_id_value,
                    &options_value,
                    completion,
                    diagnostic,
                )
            })
        }
    }
    #[pyo3(signature = (view, coordinates))]
    fn world_points_for_lat_lngs(
        &self,
        py: Python<'_>,
        view: Option<Bound<'_, PyAny>>,
        coordinates: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let view = view.unwrap_or_else(|| py.None().into_bound(py));
        let view_value =
            generated_maybe(&view, |view| generated_input_mln_map_view(&view, storage))?;
        let coordinates_values = generated_items(coordinates, |item| {
            generated_input_mln_lat_lng(&item, storage)
        })?;
        let handle = self.input();
        let mut out_points: Vec<sys::mln_world_point> = (0..coordinates_values.len())
            .map(|_| unsafe { std::mem::zeroed() })
            .collect();
        unsafe {
            call.status(|diagnostic| {
                sys::mln_map_world_points_for_lat_lngs(
                    handle,
                    generated_pointer(&view_value),
                    coordinates_values.as_ptr(),
                    coordinates_values.len(),
                    out_points.as_mut_ptr(),
                    diagnostic,
                )
            })
        }?;
        generated_list(py, &out_points, |element| {
            generated_copy_mln_world_point(py, element)
        })
    }
}

#[pymethods]
impl RegistryBuilderHandle {
    #[pyo3(signature = ())]
    fn _dispose(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let Some(mut reservation) = self.reserve(true)? else {
            return Ok(py.None());
        };
        let handle = reservation.handle();
        unsafe { call.status(|diagnostic| sys::mln_handle_dispose(handle.0, diagnostic)) }?;
        reservation.commit();
        Ok(py.None())
    }
    #[pyo3(signature = ())]
    fn build(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let mut out_registry: sys::mln_registry = unsafe { std::mem::zeroed() };
        unsafe {
            call.status(|diagnostic| {
                sys::mln_registry_builder_build(handle, &mut out_registry, diagnostic)
            })
        }?;
        unsafe { RegistryHandle::adopt(py, out_registry, Vec::new()) }
    }
    #[staticmethod]
    #[pyo3(signature = (include_builtins))]
    fn create(py: Python<'_>, include_builtins: bool) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let mut out_builder: sys::mln_registry_builder = unsafe { std::mem::zeroed() };
        unsafe {
            call.status(|diagnostic| {
                sys::mln_registry_builder_create(include_builtins, &mut out_builder, diagnostic)
            })
        }?;
        unsafe { RegistryBuilderHandle::adopt(py, out_builder, Vec::new()) }
    }
    #[pyo3(signature = ())]
    fn enable_experimental_style(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        unsafe {
            call.status(|diagnostic| {
                sys::mln_registry_builder_enable_experimental_style(handle, diagnostic)
            })
        }?;
        Ok(py.None())
    }
    #[pyo3(signature = (plugin))]
    fn load_plugin(&self, py: Python<'_>, plugin: &Bound<'_, PyAny>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let plugin_value = generated_input_mln_plugin_module(&plugin.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.status(|diagnostic| {
                sys::mln_registry_builder_load_plugin(handle, &plugin_value, diagnostic)
            })
        }?;
        Ok(py.None())
    }
    #[pyo3(signature = (options, handler))]
    fn register_source_type(
        &self,
        py: Python<'_>,
        options: &Bound<'_, PyAny>,
        handler: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let options_value =
            generated_input_mln_plugin_source_type_options(&options.clone(), storage)?;
        let handler_value = generated_input_mln_plugin_source_handler(&handler.clone(), storage)?;
        let handle = self.input();
        unsafe {
            call.status(|diagnostic| {
                sys::mln_registry_builder_register_source_type(
                    handle,
                    &options_value,
                    &handler_value,
                    diagnostic,
                )
            })
        }?;
        call.accept_callbacks();
        Ok(py.None())
    }
}

#[pymethods]
impl RegistryHandle {
    #[pyo3(signature = ())]
    fn _dispose(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let Some(mut reservation) = self.reserve(true)? else {
            return Ok(py.None());
        };
        let handle = reservation.handle();
        unsafe { call.status(|diagnostic| sys::mln_handle_dispose(handle.0, diagnostic)) }?;
        reservation.commit();
        Ok(py.None())
    }
}

#[pymethods]
impl ResourceRequestHandle {
    #[pyo3(signature = ())]
    fn _dispose(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let Some(mut reservation) = self.reserve(true)? else {
            return Ok(py.None());
        };
        let handle = reservation.handle();
        unsafe { call.status(|diagnostic| sys::mln_handle_dispose(handle.0, diagnostic)) }?;
        reservation.commit();
        Ok(py.None())
    }
    #[pyo3(signature = (response))]
    fn complete(&self, py: Python<'_>, response: &Bound<'_, PyAny>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let response_value = generated_input_mln_resource_response(&response.clone(), storage)?;
        let Some(mut reservation) = self.reserve(false)? else {
            return Ok(py.None());
        };
        let handle = reservation.handle();
        let result = unsafe {
            call.status(|diagnostic| {
                sys::mln_resource_request_complete(handle, &response_value, diagnostic)
            })
        };
        reservation.commit();
        result?;
        Ok(py.None())
    }
    #[pyo3(signature = ())]
    fn is_cancelled(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let mut out_cancelled: bool = unsafe { std::mem::zeroed() };
        unsafe {
            call.status(|diagnostic| {
                sys::mln_resource_request_is_cancelled(handle, &mut out_cancelled, diagnostic)
            })
        }?;
        generated_value(py, out_cancelled)
    }
    #[pyo3(signature = (handler))]
    fn set_cancel_callback(
        &self,
        py: Python<'_>,
        handler: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let handler_value =
            generated_input_mln_resource_request_cancel_handler(&handler.clone(), storage)?;
        let handle = self.input();
        let mut out_cancelled: bool = unsafe { std::mem::zeroed() };
        unsafe {
            call.status(|diagnostic| {
                sys::mln_resource_request_set_cancel_callback(
                    handle,
                    &handler_value,
                    &mut out_cancelled,
                    diagnostic,
                )
            })
        }?;
        let callback_roots = if !out_cancelled {
            call.accept_callbacks()
        } else {
            Vec::new()
        };
        self.state().retain_callback_roots(callback_roots);
        generated_value(py, out_cancelled)
    }
}

#[pymethods]
impl ResourceTransformRequestHandle {
    #[pyo3(signature = ())]
    fn _dispose(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let Some(mut reservation) = self.reserve(true)? else {
            return Ok(py.None());
        };
        let handle = reservation.handle();
        unsafe { call.status(|diagnostic| sys::mln_handle_dispose(handle.0, diagnostic)) }?;
        reservation.commit();
        Ok(py.None())
    }
    #[pyo3(signature = (response=None))]
    fn complete(&self, py: Python<'_>, response: Option<Bound<'_, PyAny>>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let response = response.unwrap_or_else(|| py.None().into_bound(py));
        let response_value = generated_maybe(&response, |response| {
            generated_input_mln_resource_transform_response(&response, storage)
        })?;
        let Some(mut reservation) = self.reserve(false)? else {
            return Ok(py.None());
        };
        let handle = reservation.handle();
        let result = unsafe {
            call.status(|diagnostic| {
                sys::mln_resource_transform_request_complete(
                    handle,
                    generated_pointer(&response_value),
                    diagnostic,
                )
            })
        };
        reservation.commit();
        result?;
        Ok(py.None())
    }
    #[pyo3(signature = (error))]
    fn fail(&self, py: Python<'_>, error: &Bound<'_, PyAny>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let error_value = generated_input_mln_resource_transform_error(&error.clone(), storage)?;
        let Some(mut reservation) = self.reserve(false)? else {
            return Ok(py.None());
        };
        let handle = reservation.handle();
        let result = unsafe {
            call.status(|diagnostic| {
                sys::mln_resource_transform_request_fail(handle, &error_value, diagnostic)
            })
        };
        reservation.commit();
        result?;
        Ok(py.None())
    }
}

#[pymethods]
impl RuntimeHandle {
    #[pyo3(signature = ())]
    fn _dispose(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let Some(mut reservation) = self.reserve(true)? else {
            return Ok(py.None());
        };
        let handle = reservation.handle();
        unsafe { call.status(|diagnostic| sys::mln_handle_dispose(handle.0, diagnostic)) }?;
        reservation.commit();
        Ok(py.None())
    }
    #[staticmethod]
    #[pyo3(signature = (options=None))]
    fn create(py: Python<'_>, options: Option<Bound<'_, PyAny>>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let options = options.unwrap_or_else(|| py.None().into_bound(py));
        let options_value = generated_maybe(&options, |options| {
            generated_input_mln_runtime_options(&options, storage)
        })?;
        let mut out_runtime: sys::mln_runtime = unsafe { std::mem::zeroed() };
        unsafe {
            call.status(|diagnostic| {
                sys::mln_runtime_create(
                    generated_pointer(&options_value),
                    &mut out_runtime,
                    diagnostic,
                )
            })
        }?;
        unsafe { RuntimeHandle::adopt(py, out_runtime, Vec::new()) }
    }
    #[pyo3(signature = (options))]
    fn create_map(&self, py: Python<'_>, options: &Bound<'_, PyAny>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let options_value = generated_input_mln_map_create_options(&options.clone(), storage)?;
        let handle = self.input();
        let mut out_map: sys::mln_map = unsafe { std::mem::zeroed() };
        let convert = py_none;
        let future = unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_runtime_create_map(
                        handle,
                        &options_value,
                        &mut out_map,
                        completion,
                        diagnostic,
                    )
                },
                convert,
            )
        }?;
        let mut out_map_owner = GeneratedOwnedOutput::new(out_map, generated_dispose_mln_map);
        let out_map_python = unsafe { MapHandle::adopt(py, out_map_owner.take(), Vec::new()) }?;
        let result = PyDict::new(py);
        result.set_item("map", out_map_python)?;
        result.set_item("ready", future)?;
        Ok(result.into_any().unbind())
    }
    #[pyo3(signature = (definition, metadata))]
    fn create_offline_region(
        &self,
        py: Python<'_>,
        definition: &Bound<'_, PyAny>,
        metadata: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let definition_value =
            generated_input_mln_offline_region_definition(&definition.clone(), storage)?;
        let metadata_view = storage.buffer(metadata.clone(), false)?;
        let handle = self.input();
        let convert = |py: Python<'_>, result: &sys::mln_completion_result| {
            let value = completion_value::<sys::mln_offline_region_info>(result)?;
            generated_copy_mln_offline_region_info(py, &value)
        };
        unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_runtime_create_offline_region(
                        handle,
                        &definition_value,
                        metadata_view.data.cast(),
                        metadata_view.size,
                        completion,
                        diagnostic,
                    )
                },
                convert,
            )
        }
    }
    #[pyo3(signature = (region_id))]
    fn delete_offline_region(&self, py: Python<'_>, region_id: i64) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let convert = py_none;
        unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_runtime_delete_offline_region(
                        handle, region_id, completion, diagnostic,
                    )
                },
                convert,
            )
        }
    }
    #[pyo3(signature = (region_id))]
    fn get_offline_region_expiry(&self, py: Python<'_>, region_id: i64) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let convert = |py: Python<'_>, result: &sys::mln_completion_result| {
            let value = completion_value::<sys::mln_offline_region_expiry>(result)?;
            generated_copy_mln_offline_region_expiry(py, &value)
        };
        unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_runtime_get_offline_region_expiry(
                        handle, region_id, completion, diagnostic,
                    )
                },
                convert,
            )
        }
    }
    #[pyo3(signature = (region_id))]
    fn get_offline_region_status(&self, py: Python<'_>, region_id: i64) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let convert = |py: Python<'_>, result: &sys::mln_completion_result| {
            let value = completion_value::<sys::mln_offline_region_status>(result)?;
            generated_copy_mln_offline_region_status(py, &value)
        };
        unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_runtime_get_offline_region_status(
                        handle, region_id, completion, diagnostic,
                    )
                },
                convert,
            )
        }
    }
    #[pyo3(signature = (region_id))]
    fn invalidate_offline_region(&self, py: Python<'_>, region_id: i64) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let convert = py_none;
        unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_runtime_invalidate_offline_region(
                        handle, region_id, completion, diagnostic,
                    )
                },
                convert,
            )
        }
    }
    #[pyo3(signature = ())]
    fn list_offline_regions(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let convert = |py: Python<'_>, result: &sys::mln_completion_result| {
            let list = PyList::empty(py);
            for value in generated_completion_values::<sys::mln_offline_region_info>(result)? {
                list.append(generated_copy_mln_offline_region_info(py, &value)?)?;
            }
            Ok(list.into_any().unbind())
        };
        unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_runtime_list_offline_regions(handle, completion, diagnostic)
                },
                convert,
            )
        }
    }
    #[pyo3(signature = (side_database_path))]
    fn merge_offline_regions(
        &self,
        py: Python<'_>,
        side_database_path: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let side_database_path_value = storage.buffer(side_database_path.clone(), true)?;
        let handle = self.input();
        let convert = |py: Python<'_>, result: &sys::mln_completion_result| {
            let list = PyList::empty(py);
            for value in generated_completion_values::<sys::mln_offline_region_info>(result)? {
                list.append(generated_copy_mln_offline_region_info(py, &value)?)?;
            }
            Ok(list.into_any().unbind())
        };
        unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_runtime_merge_offline_regions(
                        handle,
                        side_database_path_value,
                        completion,
                        diagnostic,
                    )
                },
                convert,
            )
        }
    }
    #[pyo3(signature = ())]
    fn release(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let Some(mut reservation) = self.reserve(false)? else {
            return Ok(py.None());
        };
        let handle = reservation.handle();
        let convert = py_none;
        let future = unsafe {
            call.complete(
                |completion, diagnostic| sys::mln_runtime_release(handle, completion, diagnostic),
                convert,
            )
        }?;
        reservation.commit();
        Ok(future)
    }
    #[pyo3(signature = (operation))]
    fn run_cache_database_operation(
        &self,
        py: Python<'_>,
        operation: sys::mln_cache_database_operation,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let convert = py_none;
        unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_runtime_run_cache_database_operation(
                        handle, operation, completion, diagnostic,
                    )
                },
                convert,
            )
        }
    }
    #[pyo3(signature = (handler=None))]
    fn set_event_handler(
        &self,
        py: Python<'_>,
        handler: Option<Bound<'_, PyAny>>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let handler = handler.unwrap_or_else(|| py.None().into_bound(py));
        let handler_value = generated_maybe(&handler, |handler| {
            generated_input_mln_runtime_event_handler(&handler, storage)
        })?;
        let handle = self.input();
        let future = unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_runtime_set_event_handler(
                    handle,
                    generated_pointer(&handler_value),
                    completion,
                    diagnostic,
                )
            })
        }?;
        let callback_roots = call.accept_callbacks();
        self.state().retain_callback_roots(callback_roots);
        Ok(future)
    }
    #[pyo3(signature = (handler=None))]
    fn _discard_set_event_handler(
        &self,
        py: Python<'_>,
        handler: Option<Bound<'_, PyAny>>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let handler = handler.unwrap_or_else(|| py.None().into_bound(py));
        let handler_value = generated_maybe(&handler, |handler| {
            generated_input_mln_runtime_event_handler(&handler, storage)
        })?;
        let handle = self.input();
        let future = unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_runtime_set_event_handler(
                    handle,
                    generated_pointer(&handler_value),
                    completion,
                    diagnostic,
                )
            })
        }?;
        let callback_roots = call.accept_callbacks();
        self.state().retain_callback_roots(callback_roots);
        Ok(future)
    }
    #[pyo3(signature = (size))]
    fn set_maximum_ambient_cache_size(&self, py: Python<'_>, size: u64) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let convert = py_none;
        unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_runtime_set_maximum_ambient_cache_size(
                        handle, size, completion, diagnostic,
                    )
                },
                convert,
            )
        }
    }
    #[pyo3(signature = (provider=None))]
    fn set_resource_provider(
        &self,
        py: Python<'_>,
        provider: Option<Bound<'_, PyAny>>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let provider = provider.unwrap_or_else(|| py.None().into_bound(py));
        let provider_value = generated_maybe(&provider, |provider| {
            generated_input_mln_resource_provider(&provider, storage)
        })?;
        let handle = self.input();
        let future = unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_runtime_set_resource_provider(
                    handle,
                    generated_pointer(&provider_value),
                    completion,
                    diagnostic,
                )
            })
        }?;
        let callback_roots = call.accept_callbacks();
        self.state().retain_callback_roots(callback_roots);
        Ok(future)
    }
    #[pyo3(signature = (provider=None))]
    fn _discard_set_resource_provider(
        &self,
        py: Python<'_>,
        provider: Option<Bound<'_, PyAny>>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let provider = provider.unwrap_or_else(|| py.None().into_bound(py));
        let provider_value = generated_maybe(&provider, |provider| {
            generated_input_mln_resource_provider(&provider, storage)
        })?;
        let handle = self.input();
        let future = unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_runtime_set_resource_provider(
                    handle,
                    generated_pointer(&provider_value),
                    completion,
                    diagnostic,
                )
            })
        }?;
        let callback_roots = call.accept_callbacks();
        self.state().retain_callback_roots(callback_roots);
        Ok(future)
    }
    #[pyo3(signature = (transform=None))]
    fn set_resource_transform(
        &self,
        py: Python<'_>,
        transform: Option<Bound<'_, PyAny>>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let transform = transform.unwrap_or_else(|| py.None().into_bound(py));
        let transform_value = generated_maybe(&transform, |transform| {
            generated_input_mln_resource_transform(&transform, storage)
        })?;
        let handle = self.input();
        let future = unsafe {
            call.command(|completion, diagnostic| {
                sys::mln_runtime_set_resource_transform(
                    handle,
                    generated_pointer(&transform_value),
                    completion,
                    diagnostic,
                )
            })
        }?;
        let callback_roots = call.accept_callbacks();
        self.state().retain_callback_roots(callback_roots);
        Ok(future)
    }
    #[pyo3(signature = (transform=None))]
    fn _discard_set_resource_transform(
        &self,
        py: Python<'_>,
        transform: Option<Bound<'_, PyAny>>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let transform = transform.unwrap_or_else(|| py.None().into_bound(py));
        let transform_value = generated_maybe(&transform, |transform| {
            generated_input_mln_resource_transform(&transform, storage)
        })?;
        let handle = self.input();
        let future = unsafe {
            call.discard(|completion, diagnostic| {
                sys::mln_runtime_set_resource_transform(
                    handle,
                    generated_pointer(&transform_value),
                    completion,
                    diagnostic,
                )
            })
        }?;
        let callback_roots = call.accept_callbacks();
        self.state().retain_callback_roots(callback_roots);
        Ok(future)
    }
    #[pyo3(signature = (region_id, update))]
    fn update_offline_region(
        &self,
        py: Python<'_>,
        region_id: i64,
        update: &Bound<'_, PyAny>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let update_value = generated_input_mln_offline_region_update(&update.clone(), storage)?;
        let handle = self.input();
        let convert = |py: Python<'_>, result: &sys::mln_completion_result| {
            let value = completion_value::<sys::mln_offline_region_info>(result)?;
            generated_copy_mln_offline_region_info(py, &value)
        };
        unsafe {
            call.complete(
                |completion, diagnostic| {
                    sys::mln_runtime_update_offline_region(
                        handle,
                        region_id,
                        &update_value,
                        completion,
                        diagnostic,
                    )
                },
                convert,
            )
        }
    }
}

#[pymethods]
impl StyleExpressionHandle {
    #[pyo3(signature = ())]
    fn _dispose(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let Some(mut reservation) = self.reserve(true)? else {
            return Ok(py.None());
        };
        let handle = reservation.handle();
        unsafe { call.status(|diagnostic| sys::mln_handle_dispose(handle.0, diagnostic)) }?;
        reservation.commit();
        Ok(py.None())
    }
    #[staticmethod]
    #[pyo3(signature = (expression, options=None))]
    fn create(
        py: Python<'_>,
        expression: &Bound<'_, PyAny>,
        options: Option<Bound<'_, PyAny>>,
    ) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let expression_value = generated_input_mln_json_value(&expression.clone(), storage)?;
        let options = options.unwrap_or_else(|| py.None().into_bound(py));
        let options_value = generated_maybe(&options, |options| {
            generated_input_mln_style_expression_options(&options, storage)
        })?;
        let mut out_expression: sys::mln_style_expression = unsafe { std::mem::zeroed() };
        unsafe {
            call.status(|diagnostic| {
                sys::mln_style_expression_create(
                    &expression_value,
                    generated_pointer(&options_value),
                    &mut out_expression,
                    diagnostic,
                )
            })
        }?;
        unsafe { StyleExpressionHandle::adopt(py, out_expression, Vec::new()) }
    }
    #[pyo3(signature = (inputs=None))]
    fn evaluate(&self, py: Python<'_>, inputs: Option<Bound<'_, PyAny>>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let inputs = inputs.unwrap_or_else(|| py.None().into_bound(py));
        let inputs_value = generated_maybe(&inputs, |inputs| {
            generated_input_mln_style_expression_inputs(&inputs, storage)
        })?;
        let handle = self.input();
        let mut out_json: Vec<u8> = Vec::new();
        unsafe {
            call.status(|diagnostic| {
                generated_caller_sized_text(
                    &mut out_json,
                    |out_json, json_capacity, out_json_length| {
                        sys::mln_style_expression_evaluate(
                            handle,
                            generated_pointer(&inputs_value),
                            out_json,
                            json_capacity,
                            out_json_length,
                            diagnostic,
                        )
                    },
                )
            })
        }?;
        generated_json(
            py,
            sys::mln_buffer_view {
                data: out_json.as_ptr().cast(),
                size: out_json.len(),
            },
        )
    }
    #[pyo3(signature = ())]
    fn get_info(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let handle = self.input();
        let mut out_info: sys::mln_style_expression_info = unsafe { std::mem::zeroed() };
        out_info.size = std::mem::size_of::<sys::mln_style_expression_info>() as _;
        unsafe {
            call.status(|diagnostic| {
                sys::mln_style_expression_get_info(handle, &mut out_info, diagnostic)
            })
        }?;
        generated_copy_mln_style_expression_info(py, &out_info)
    }
}

#[pymethods]
impl TileRequestHandle {
    #[pyo3(signature = ())]
    fn _dispose(&self, py: Python<'_>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let Some(mut reservation) = self.reserve(true)? else {
            return Ok(py.None());
        };
        let handle = reservation.handle();
        unsafe { call.status(|diagnostic| sys::mln_handle_dispose(handle.0, diagnostic)) }?;
        reservation.commit();
        Ok(py.None())
    }
    #[pyo3(signature = (response))]
    fn deliver(&self, py: Python<'_>, response: &Bound<'_, PyAny>) -> PyResult<Py<PyAny>> {
        let mut call = GeneratedCall::new(py);
        let storage = &mut call.storage;
        let response_value = generated_input_mln_plugin_tile_response(&response.clone(), storage)?;
        let Some(mut reservation) = self.reserve(false)? else {
            return Ok(py.None());
        };
        let handle = reservation.handle();
        let result = unsafe {
            call.status(|diagnostic| {
                sys::mln_tile_request_deliver(handle, &response_value, diagnostic)
            })
        };
        reservation.commit();
        result?;
        Ok(py.None())
    }
}
generated_owner!(
    AcquiredFrameHandle,
    "_AcquiredFrameHandle",
    mln_acquired_frame,
    Some(generated_dispose_mln_acquired_frame),
    |py, owner| GeneratedReadScope::with_native::<sys::mln_acquired_frame>(
        py,
        Arc::clone(&owner.state),
        sys::mln_acquired_frame_view_begin,
        sys::mln_acquired_frame_view_end
    )
);
generated_owner!(
    GestureRecognizerHandle,
    "_GestureRecognizerHandle",
    mln_gesture_recognizer,
    Some(generated_dispose_mln_gesture_recognizer)
);
generated_owner!(
    GpuDeviceHandle,
    "_GpuDeviceHandle",
    mln_gpu_device,
    Some(generated_dispose_mln_gpu_device)
);
generated_owner!(
    GpuTextureHandle,
    "_GpuTextureHandle",
    mln_gpu_texture,
    Some(generated_dispose_mln_gpu_texture),
    |py, owner| GeneratedReadScope::with_native::<sys::mln_gpu_texture>(
        py,
        Arc::clone(&owner.state),
        sys::mln_gpu_texture_view_begin,
        sys::mln_gpu_texture_view_end
    )
);
generated_owner!(
    MapHandle,
    "_MapHandle",
    mln_map,
    Some(generated_dispose_mln_map)
);
generated_owner!(
    RegistryHandle,
    "_RegistryHandle",
    mln_registry,
    Some(generated_dispose_mln_registry)
);
generated_owner!(
    RegistryBuilderHandle,
    "_RegistryBuilderHandle",
    mln_registry_builder,
    Some(generated_dispose_mln_registry_builder)
);
generated_owner!(
    ResourceRequestHandle,
    "_ResourceRequestHandle",
    mln_resource_request,
    Some(generated_dispose_mln_resource_request)
);
generated_owner!(
    ResourceTransformRequestHandle,
    "_ResourceTransformRequestHandle",
    mln_resource_transform_request,
    Some(generated_dispose_mln_resource_transform_request)
);
generated_owner!(
    RuntimeHandle,
    "_RuntimeHandle",
    mln_runtime,
    Some(generated_dispose_mln_runtime)
);
generated_owner!(
    StyleExpressionHandle,
    "_StyleExpressionHandle",
    mln_style_expression,
    Some(generated_dispose_mln_style_expression)
);
generated_owner!(
    TileRequestHandle,
    "_TileRequestHandle",
    mln_tile_request,
    Some(generated_dispose_mln_tile_request)
);
#[pyfunction]
#[pyo3(signature = (jni_env, context))]
fn init_android(
    py: Python<'_>,
    jni_env: &Bound<'_, PyAny>,
    context: &Bound<'_, PyAny>,
) -> PyResult<Py<PyAny>> {
    let mut call = GeneratedCall::new(py);
    let jni_env_value = jni_env.clone().extract::<usize>()? as _;
    let context_value = context.clone().extract::<usize>()? as _;
    unsafe {
        call.status(|diagnostic| sys::mln_android_init(jni_env_value, context_value, diagnostic))
    }?;
    Ok(py.None())
}

#[pyfunction]
#[pyo3(signature = ())]
fn c_version(py: Python<'_>) -> PyResult<Py<PyAny>> {
    let mut call = GeneratedCall::new(py);
    let result = unsafe { call.run(|| sys::mln_c_version()) };
    generated_value(py, result)
}

#[pyfunction]
#[pyo3(signature = (options=None))]
fn gesture_resolve_options(
    py: Python<'_>,
    options: Option<Bound<'_, PyAny>>,
) -> PyResult<Py<PyAny>> {
    let mut call = GeneratedCall::new(py);
    let storage = &mut call.storage;
    let options = options.unwrap_or_else(|| py.None().into_bound(py));
    let options_value = generated_maybe(&options, |options| {
        generated_input_mln_gesture_options(&options, storage)
    })?;
    let mut out_settings: sys::mln_gesture_settings = unsafe { std::mem::zeroed() };
    out_settings.size = std::mem::size_of::<sys::mln_gesture_settings>() as _;
    unsafe {
        call.status(|diagnostic| {
            sys::mln_gesture_resolve_options(
                generated_pointer(&options_value),
                &mut out_settings,
                diagnostic,
            )
        })
    }?;
    generated_copy_mln_gesture_settings(py, &out_settings)
}

#[pyfunction]
#[pyo3(signature = ())]
fn get_library_capabilities(py: Python<'_>) -> PyResult<Py<PyAny>> {
    let mut call = GeneratedCall::new(py);
    let mut out_capabilities: sys::mln_library_capabilities = unsafe { std::mem::zeroed() };
    out_capabilities.size = std::mem::size_of::<sys::mln_library_capabilities>() as _;
    unsafe {
        call.status(|diagnostic| {
            sys::mln_library_get_capabilities(&mut out_capabilities, diagnostic)
        })
    }?;
    generated_copy_mln_library_capabilities(py, &out_capabilities)
}

#[pyfunction]
#[pyo3(signature = ())]
fn get_network_state(py: Python<'_>) -> PyResult<Py<PyAny>> {
    let mut call = GeneratedCall::new(py);
    let mut out_state: sys::mln_network_state = unsafe { std::mem::zeroed() };
    out_state.size = std::mem::size_of::<sys::mln_network_state>() as _;
    unsafe { call.status(|diagnostic| sys::mln_network_get_state(&mut out_state, diagnostic)) }?;
    generated_copy_mln_network_state(py, &out_state)
}

#[pyfunction]
#[pyo3(signature = (mode))]
fn set_network_mode(py: Python<'_>, mode: sys::mln_network_mode) -> PyResult<Py<PyAny>> {
    let mut call = GeneratedCall::new(py);
    unsafe { call.status(|diagnostic| sys::mln_network_set_mode(mode, diagnostic)) }?;
    Ok(py.None())
}

fn register_generated_functions(module: &Bound<'_, PyModule>) -> PyResult<()> {
    module.add_class::<GeneratedReadScope>()?;
    module.add_class::<AcquiredFrameHandle>()?;
    module.add_class::<GestureRecognizerHandle>()?;
    module.add_class::<GpuDeviceHandle>()?;
    module.add_class::<GpuTextureHandle>()?;
    module.add_class::<MapHandle>()?;
    module.add_class::<RegistryHandle>()?;
    module.add_class::<RegistryBuilderHandle>()?;
    module.add_class::<ResourceRequestHandle>()?;
    module.add_class::<ResourceTransformRequestHandle>()?;
    module.add_class::<RuntimeHandle>()?;
    module.add_class::<StyleExpressionHandle>()?;
    module.add_class::<TileRequestHandle>()?;
    module.add_function(wrap_pyfunction!(init_android, module)?)?;
    module.add_function(wrap_pyfunction!(c_version, module)?)?;
    module.add_function(wrap_pyfunction!(gesture_resolve_options, module)?)?;
    module.add_function(wrap_pyfunction!(get_library_capabilities, module)?)?;
    module.add_function(wrap_pyfunction!(get_network_state, module)?)?;
    module.add_function(wrap_pyfunction!(set_network_mode, module)?)?;
    Ok(())
}
