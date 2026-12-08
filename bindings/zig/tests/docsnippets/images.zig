//! Snippets for the docs site's Render images page. They compile with the
//! tests, which never run them.

const std = @import("std");
const maplibre = @import("maplibre_native_ffi");

comptime {
    _ = &images;
    _ = &imagesTile;
}

fn copyPixels(data: []const u8, stride: u32) void {
    _ = .{ data, stride };
}

fn images(allocator: std.mem.Allocator, runtime: maplibre.Runtime) !void {
    // #region map
    const map_options = maplibre.MapCreateOptions{
        .initial_extent = .{
            .width = 800,
            .height = 600,
            .scale_factor = 2.0,
        },
        .map_mode = .static,
    };

    const created = try runtime.createMap(map_options, null);
    var map = created.map;
    try created.ready.await(null);
    // #endregion map

    // #region style
    try map.discarding().setStyle(
        .{ .url = "https://demotiles.maplibre.org/style.json" },
        null,
    );
    // #endregion style

    // #region attach
    const attached = try map.attachTarget(
        allocator,
        .{ .offscreen = .{ .logical_size = .{ .width = 800, .height = 600 } } },
        // With no device, the map creates its own.
        null,
        // The library renders on its own thread.
        .{ .driver = .core_worker },
        null,
    );
    try attached.await(null);
    // #endregion attach

    // #region image
    try map.discarding().updateCamera(.{
        .mode = .jump,
        .camera = .{
            .center = .{ .latitude = 48.8566, .longitude = 2.3522 },
            .zoom = 4,
        },
    }, null);

    try (try map.requestStillImage(null)).await(null);
    // #endregion image

    // #region read
    var image = try (try map.readTexture(allocator, null)).await(null);
    defer image.deinit();
    copyPixels(image.value.data, image.value.info.stride);
    // #endregion read

    try (try map.release(null)).await(null);
}

fn imagesTile(runtime: maplibre.Runtime, z: u32, x: u32, y: u32) !void {
    // #region tile
    const created = try runtime.createMap(.{
        .initial_extent = .{
            .width = 512,
            .height = 512,
            .scale_factor = 1.0,
        },
        .map_mode = .tile,
    }, null);
    var map = created.map;
    try created.ready.await(null);

    const scale = std.math.pow(f64, 2.0, @floatFromInt(z));
    const longitude = (@as(f64, @floatFromInt(x)) + 0.5) / scale * 360.0 - 180.0;
    const latitude = std.math.atan(std.math.sinh(std.math.pi * (1.0 - 2.0 * (@as(f64, @floatFromInt(y)) + 0.5) / scale))) * 180.0 / std.math.pi;
    try map.discarding().updateCamera(.{
        .mode = .jump,
        .camera = .{
            .center = .{ .latitude = latitude, .longitude = longitude },
            .zoom = @floatFromInt(z),
        },
    }, null);
    // #endregion tile

    try (try map.release(null)).await(null);
}
