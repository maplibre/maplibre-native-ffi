//! Render targets on the build's backend: offscreen, or borrowed textures from
//! tests/graphics.

const std = @import("std");
const testing = std.testing;

const maplibre = @import("maplibre_native_ffi");
const support = @import("fixture.zig");

const extent = maplibre.LogicalExtent{ .width = 32, .height = 16, .scale_factor = 1.0 };

fn createFixture() !*support.Fixture {
    const fixture = try support.Fixture.create(.{ .extent = extent });
    errdefer fixture.destroy();
    try fixture.loadStyle();
    return fixture;
}

test "an offscreen target renders a frame that reads back as pixels" {
    const fixture = try createFixture();
    defer fixture.destroy();
    const offscreen = try support.TextureTarget.attachOffscreen(&fixture.map, extent);
    defer offscreen.destroy();
    const capabilities = try fixture.map.getRenderCapabilities(null);
    try testing.expect(capabilities.flags.readback);
    _ = try offscreen.renderUntilRendered();
    var image = try offscreen.resolve(try fixture.map.readTexture(testing.allocator, null));
    defer image.deinit();
    try testing.expectEqual(extent.width, image.value.info.width);
    try testing.expectEqual(extent.height, image.value.info.height);
    try testing.expectEqual(image.value.info.byte_length, image.value.data.len);
    const offset = (image.value.info.height / 2) * image.value.info.stride + (image.value.info.width / 2) * 4;
    for (support.background_rgba, image.value.data[offset..][0..4]) |expected, actual| {
        try testing.expect(@abs(@as(i16, expected) - @as(i16, actual)) <= 2);
    }
}

// A source type registered on the runtime's registry receives the tile
// requests of the style's sources of that type, and a delivered response
// answers them.
test "a plugin source answers the tile requests that its type receives" {
    const Probe = struct {
        claimed: std.atomic.Value(bool) = .init(false),
        fetched: support.Flag = .{},
        source_id: [32]u8 = undefined,
        source_id_len: usize = 0,
        deliver_error: ?anyerror = null,

        fn fetchTile(self: *@This(), info: maplibre.PluginTileFetchInfo, request: maplibre.TileRequest) anyerror!void {
            var owned = request;
            const result = owned.deliver(.{ .geojson = .{
                .json = "{\"type\":\"FeatureCollection\",\"features\":[]}",
            } }, null);
            if (!self.claimed.swap(true, .acq_rel)) {
                self.source_id_len = @min(info.source_id.len, self.source_id.len);
                @memcpy(self.source_id[0..self.source_id_len], info.source_id[0..self.source_id_len]);
                if (result) |_| {} else |err| self.deliver_error = err;
                self.fetched.set();
            }
        }
    };
    var probe = Probe{};
    var builder = try maplibre.RegistryBuilder.create(null);
    defer builder.release();
    try builder.registerBuiltins(null);
    try builder.registerSourceType(.{
        .name = "test-geometry",
        .kind_options = .{ .geometry = .{} },
    }, .init(&probe, Probe.fetchTile, null, null), null);
    var registry = try builder.build(null);
    defer registry.release();

    const fixture = try support.Fixture.create(.{ .extent = extent, .registry = registry });
    defer fixture.destroy();
    try fixture.loadStyle();
    try support.expectCommitted(try fixture.map.addStyleSourceJson("plugin", "{\"type\":\"test-geometry\"}", null));
    try support.expectCommitted(try fixture.map.addStyleLayerJson("{\"id\":\"dots\",\"type\":\"circle\",\"source\":\"plugin\"}", null, null));
    const offscreen = try support.TextureTarget.attachOffscreen(&fixture.map, extent);
    defer offscreen.destroy();
    // The map asks for its tiles as it renders.
    var frame: usize = 0;
    while (frame < 32 and !probe.fetched.isSet()) : (frame += 1) _ = try offscreen.renderFrame();
    try probe.fetched.wait();
    try testing.expectEqualStrings("plugin", probe.source_id[0..probe.source_id_len]);
    try testing.expectEqual(@as(?anyerror, null), probe.deliver_error);
}

// Before any demand, the drain and the acquire write null handles, which read
// as empty and as null.
test "a drain before any demand returns no batch" {
    const fixture = try createFixture();
    defer fixture.destroy();
    const borrowed = try support.TextureTarget.attachBorrowed(&fixture.map, extent, support.TextureTarget.borrowed_driver);
    defer borrowed.destroy();
    var results = try fixture.map.drainFrameResults(testing.allocator, null);
    defer results.deinit();
    try testing.expectEqual(@as(usize, 0), results.value.len);
    try testing.expect(try fixture.map.acquireFrame(null) == null);
}

// A scoped view leases its frame for the callback. Inside the scope, releasing
// that frame or abandoning its map's target reports busy, and a host error
// passes through. Discarding a sibling frame, which has no consumer fence,
// leaves the view readable. Once the scope returns, the frame releases
// normally.
test "a scoped frame view holds its frame until the scope returns" {
    const fixture = try createFixture();
    defer fixture.destroy();
    const borrowed = try support.TextureTarget.attachBorrowed(&fixture.map, extent, support.TextureTarget.borrowed_driver);
    defer borrowed.destroy();
    _ = try borrowed.renderUntilRendered();
    var frame = (try fixture.map.acquireFrame(null)).?;
    try support.expectCommitted(try fixture.map.requestRepaint(null));
    _ = try borrowed.renderUntilRendered();
    var sibling = (try fixture.map.acquireFrame(null)).?;

    const info = try frame.getInfo(null);
    try testing.expectEqual(extent.width, info.width);
    try testing.expectEqual(extent.height, info.height);
    const has_texture = try support.getFrameTexture(frame, {}, struct {
        fn use(_: void, view: support.FrameTexture) bool {
            return switch (support.FrameTexture) {
                maplibre.MetalTextureFrame => view.texture != null,
                maplibre.VulkanTextureFrame => view.image != 0,
                maplibre.OpenGlTextureFrame => view.texture != 0,
                else => unreachable,
            };
        }
    }.use);
    try testing.expect(has_texture);

    const Probe = struct {
        frame: *maplibre.AcquiredFrame,
        sibling: *maplibre.AcquiredFrame,
        map: maplibre.Map,
        fn inspect(self: @This(), _: maplibre.GpuSync) anyerror!void {
            // The native scope keeps the frame and its map's target busy.
            var diagnostic: maplibre.Diagnostic = .{};
            try testing.expectError(error.Busy, self.frame.release(.{ .kind = .cpu_complete }, &diagnostic));
            try testing.expectEqual(.busy, diagnostic.status);
            try testing.expectError(error.Busy, self.map.abandonTarget(null));
            try self.sibling.discard(null);
            try self.frame.getProducerSync({}, struct {
                fn use(_: void, _: maplibre.GpuSync) anyerror!void {}
            }.use, null);
            return error.HostConsumerFailed;
        }
    };
    try testing.expectError(error.HostConsumerFailed, frame.getProducerSync(Probe{ .frame = &frame, .sibling = &sibling, .map = fixture.map }, Probe.inspect, null));
    try testing.expect(sibling.isClosed() and !frame.isClosed());
    try frame.release(.{ .kind = .cpu_complete }, null);
    try testing.expect(frame.isClosed());
    // Either consuming call on a closed frame does nothing.
    try frame.release(.{ .kind = .cpu_complete }, null);
    try frame.discard(null);
}

// A frame anchors its map. Disposing the map first leaves its acquired frame
// to retire with it, and each cleanup is safe in any order.
test "disposing a map retires its attached target and acquired frame" {
    const fixture = try createFixture();
    defer fixture.destroy();
    const borrowed = try support.TextureTarget.attachBorrowed(&fixture.map, extent, support.TextureTarget.borrowed_driver);
    defer borrowed.destroy();
    _ = try borrowed.renderUntilRendered();
    var frame = (try fixture.map.acquireFrame(null)).?;

    const map_copy = fixture.map;
    fixture.map.deinit();
    try frame.discard(null);
    if (borrowed.caller_driven) map_copy.serviceDriverWork(null) catch {};
    // The textures and graphics context outlive the map, so the test waits
    // for the runtime to retire everything before the deferred teardown
    // destroys them, also when a check fails.
    {
        errdefer fixture.releaseRuntimeWhenChildless() catch {};
        try testing.expectError(error.InvalidState, frame.getResult(null));
        try testing.expectError(error.InvalidState, map_copy.getRenderSnapshot(null));
    }
    try fixture.releaseRuntimeWhenChildless();
}
