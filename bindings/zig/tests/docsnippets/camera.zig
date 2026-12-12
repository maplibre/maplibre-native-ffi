//! Snippets for the docs site's Camera page. They compile with the tests,
//! which never run them.

const std = @import("std");
const maplibre = @import("maplibre_native_ffi");

comptime {
    _ = &camera;
}

const allocator = std.heap.smp_allocator;

fn useCamera(_: maplibre.Camera) void {}

fn flyEnded(_: bool) void {}

// #region animate
// Runs on a library thread.
fn onFlyEnd(
    _: ?*anyopaque,
    end: maplibre.CameraTransitionEnd,
) anyerror!void {
    flyEnded(end.outcome == .completed);
}
// #endregion animate

// #region gesture
fn createRecognizer(map: maplibre.Map) !maplibre.GestureRecognizer {
    return map.gestureRecognizerCreate(allocator, null, null);
}

fn scheduleTick(result: maplibre.GestureResult) void {
    _ = result; // On the next frame, or at result.next_tick_ms.
}

fn handleInput(
    recognizer: maplibre.GestureRecognizer,
    input: maplibre.GestureInput,
    time_ms: f64,
) !void {
    var result = try recognizer.handle(allocator, input, time_ms, null);
    defer result.deinit();
    scheduleTick(result.value);
}

fn pointerDown(
    recognizer: maplibre.GestureRecognizer,
    id: u32,
    position: maplibre.ScreenPoint,
    time_ms: f64,
) !void {
    try handleInput(recognizer, .{ .pointer_down = .{
        .id = id,
        .kind = .touch,
        .position = position,
        .flags = .{ .allow_pinch = true, .allow_tap_drag = true },
    } }, time_ms);
}

fn pointerMove(
    recognizer: maplibre.GestureRecognizer,
    id: u32,
    position: maplibre.ScreenPoint,
    time_ms: f64,
) !void {
    try handleInput(recognizer, .{ .pointer_move = .{
        .id = id,
        .position = position,
    } }, time_ms);
}

fn tick(recognizer: maplibre.GestureRecognizer, time_ms: f64) !void {
    try handleInput(recognizer, .tick, time_ms);
}
// #endregion gesture

fn camera(map: maplibre.Map) !void {
    // #region read
    var snapshot = try map.getSnapshot(allocator, null);
    defer snapshot.deinit();
    useCamera(snapshot.value.view.camera);

    const result = try (try map.getCamera(null)).await(null);
    useCamera(result.camera);
    // #endregion read

    // #region jump
    try map.discarding().updateCamera(.{
        .mode = .jump,
        .camera = .{
            .center = .{ .latitude = 48.8566, .longitude = 2.3522 },
            .zoom = 12,
        },
    }, null);
    // #endregion jump

    // #region animate
    try map.discarding().updateCamera(.{
        .mode = .fly,
        .camera = .{
            .center = .{ .latitude = 40.7128, .longitude = -74.0060 },
            .zoom = 10,
        },
        .animation = .{
            .duration_ms = 3000,
            .end_handler = .{ .callback = onFlyEnd },
        },
    }, null);
    // #endregion animate

    // #region fit
    const bounds = maplibre.LatLngBounds{
        .southwest = .{ .latitude = 45.8, .longitude = 5.9 },
        .northeast = .{ .latitude = 47.8, .longitude = 10.5 },
    };
    try map.discarding().fitCamera(allocator, .{ .bounds = bounds }, .{
        .mode = .ease,
        .animation = .{ .duration_ms = 500 },
    }, null);
    // #endregion fit

    // #region limit
    try map.discarding().setOptions(.{
        .bounds = bounds,
        .min_zoom = 5,
        .max_zoom = 16,
    }, null);
    // #endregion limit

    var recognizer = try createRecognizer(map);
    defer recognizer.deinit();
    try pointerDown(recognizer, 1, .{ .x = 100, .y = 100 }, 0);
    try pointerMove(recognizer, 1, .{ .x = 112, .y = 96 }, 16);
    try tick(recognizer, 32);

    // #region convert
    var converter = try map.viewConverterCreate(null, null);
    defer converter.deinit();

    var coordinates = try converter.latLngsForPixels(
        allocator,
        &.{.{ .x = 100, .y = 200 }},
        true,
        null,
    );
    defer coordinates.deinit();
    var points = try converter.pixelsForLatLngs(
        allocator,
        &.{coordinates.value[0]},
        null,
    );
    defer points.deinit();
    const point = points.value[0];
    // #endregion convert
    _ = point;
}
