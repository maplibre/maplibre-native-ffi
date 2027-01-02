//! Returns from main with a runtime, a map, a resource provider, and an
//! event handler all live. The test step runs this executable and fails unless
//! the process exits with status 0, so native teardown at process exit has to
//! tolerate what a host abandons.

const std = @import("std");
const maplibre = @import("maplibre_native_ffi");

fn ignoreEvents(_: ?*anyopaque, _: []const maplibre.RuntimeEvent) maplibre.Error!void {}

fn passThrough(_: ?*anyopaque, _: maplibre.ResourceRequestInfo, request: maplibre.ResourceRequest) maplibre.Error!void {
    var owned = request;
    try owned.complete(.{ .status = .pass_through }, null);
}

pub fn main() !void {
    const allocator = std.heap.smp_allocator;
    const runtime = try maplibre.Runtime.create(.{}, null);
    _ = try (try runtime.setEventHandler(.{ .callback = ignoreEvents }, null)).await(null);
    _ = try (try runtime.setResourceProvider(allocator, .{ .callback = passThrough }, null)).await(null);
    const created = try runtime.createMap(.{ .initial_extent = .{ .width = 256, .height = 256, .scale_factor = 1.0 } }, null);
    const map = created.map;
    try created.ready.await(null);
    _ = try (try map.setStyle(.{ .text = "{\"version\":8,\"sources\":{},\"layers\":[]}" }, null)).await(null);
    _ = try (try runtime.setResourceTransform(null, null)).await(null);
}
