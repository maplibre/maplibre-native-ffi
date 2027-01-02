//! Snippets for the docs site's Events page. They compile with the tests, which
//! never run them.

const std = @import("std");
const maplibre = @import("maplibre_native_ffi");

comptime {
    _ = &eventsHandler;
    _ = &styleWarnings;
}

var map: maplibre.Map = undefined;

fn onStyleLoaded() void {}

fn onLoadingFailed(_: []const u8) void {}

fn showWarnings(_: []const u8) void {}

// #region handler
fn onEvents(
    _: ?*anyopaque,
    events: []const maplibre.RuntimeEvent,
) anyerror!void {
    for (events) |event| {
        if (event.source != map.id()) continue;

        switch (event.type) {
            .map_style_loaded => onStyleLoaded(),
            // The message is valid only during this callback.
            .map_loading_failed => onLoadingFailed(event.message),
            else => {},
        }
    }
}
// #endregion handler

fn eventsHandler(runtime: maplibre.Runtime) !void {
    // #region handler
    try runtime.discarding().setEventHandler(
        .{ .callback = onEvents },
        null,
    );
    // #endregion handler

    // #region mask
    var created = try runtime.createMap(.{
        .initial_extent = .{
            .width = 512,
            .height = 512,
            .scale_factor = 1.0,
        },
        .event_mask = .{
            .map_style_loaded = true,
            .map_loading_failed = true,
        },
    }, null);
    defer created.ready.deinit();
    map = created.map;
    // #endregion mask
}

fn styleWarnings(allocator: std.mem.Allocator) !void {
    // #region warnings
    const listed = try map.listStyleWarnings(allocator, null);
    var warnings = try listed.await(null);
    defer warnings.deinit();
    showWarnings(warnings.value);
    // #endregion warnings
}
