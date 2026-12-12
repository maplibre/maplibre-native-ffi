const std = @import("std");
const testing = std.testing;
const maplibre = @import("maplibre_native_ffi");
const support = @import("fixture.zig");

test "discarded commands are fenced and synchronous rejection returns an error" {
    const fixture = try support.Fixture.create(.{});
    defer fixture.destroy();
    try fixture.map.discarding().setOptions(.{ .event_mask = .{ .map_idle = true } }, null);
    // A later command on the same map completes after the discarded one.
    _ = try (try fixture.map.requestRepaint(null)).await(null);
    var snapshot = try fixture.map.getSnapshot(testing.allocator, null);
    defer snapshot.deinit();
    try testing.expectEqual(maplibre.RuntimeEventFlag{ .map_idle = true }, snapshot.value.event_mask);
    try testing.expectError(error.InvalidArgument, fixture.map.discarding().resize(.{ .width = 0, .height = 8 }, null));
}

const ProviderProbe = struct {
    runtime: maplibre.Runtime,
    calls: std.atomic.Value(usize) = .init(0),
    fn provide(self: *@This(), _: maplibre.ResourceRequestInfo, handle: maplibre.ResourceRequest) maplibre.Error!void {
        _ = self.calls.fetchAdd(1, .seq_cst);
        var owned = handle;
        defer owned.deinit();
        try self.runtime.discarding().setResourceTransform(null, null);
    }
};

// A provider may submit a command and release its request without answering it
// while its callback runs, which fails the request.
test "a provider can deinit its request inside its callback" {
    const fixture = try support.Fixture.create(.{});
    defer fixture.destroy();
    var probe = ProviderProbe{ .runtime = fixture.runtime };
    try fixture.setProvider(.init(&probe, ProviderProbe.provide, null));
    try fixture.map.discarding().setStyle(.{ .url = "binding-test://style" }, null);
    var failed = try fixture.waitForEvent(.map_loading_failed);
    failed.deinit();
    try support.expectCommitted(try fixture.runtime.setResourceProvider(testing.allocator, null, null));
    try testing.expectEqual(@as(usize, 1), probe.calls.load(.seq_cst));
}
