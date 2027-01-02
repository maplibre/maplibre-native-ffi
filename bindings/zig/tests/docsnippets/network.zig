//! Snippets for the docs site's Network page. They compile with the tests,
//! which never run them.

const std = @import("std");
const maplibre = @import("maplibre_native_ffi");

comptime {
    _ = &network;
    _ = &networkPluginSource;
}

fn withApiKey(url: []const u8, buffer: []u8) ![]const u8 {
    const separator = if (std.mem.indexOfScalar(u8, url, '?') == null) "?" else "&";
    return std.fmt.bufPrint(buffer, "{s}{s}key=my-api-key", .{ url, separator });
}

fn findTile(_: []const u8) ?[]const u8 {
    return null;
}

fn geojsonForTile(_: maplibre.CanonicalTileId) []const u8 {
    return "{\"type\":\"FeatureCollection\",\"features\":[]}";
}

// #region headers
fn addAuthHeader(
    _: ?*anyopaque,
    _: maplibre.ResourceKind,
    url: []const u8,
    request: maplibre.ResourceTransformRequest,
) anyerror!void {
    var owned = request;
    if (std.mem.startsWith(u8, url, "https://tiles.example.com/")) {
        try owned.complete(std.heap.smp_allocator, .{
            .headers = &.{.{
                .name = "Authorization",
                .value = "Bearer my-token",
            }},
        }, null);
    } else {
        try owned.complete(std.heap.smp_allocator, .{}, null);
    }
}
// #endregion headers

// #region query-rules
fn addApiKeyForHost(
    _: ?*anyopaque,
    _: maplibre.ResourceKind,
    url: []const u8,
    request: maplibre.ResourceTransformRequest,
) anyerror!void {
    var owned = request;
    if (std.mem.startsWith(u8, url, "https://tiles.example.com/")) {
        var buffer: [4096]u8 = undefined;
        try owned.complete(std.heap.smp_allocator, .{
            .url = try withApiKey(url, &buffer),
        }, null);
    } else {
        try owned.complete(std.heap.smp_allocator, .{}, null);
    }
}
// #endregion query-rules

// #region rewrite
fn addApiKey(
    _: ?*anyopaque,
    _: maplibre.ResourceKind,
    url: []const u8,
    request: maplibre.ResourceTransformRequest,
) anyerror!void {
    var owned = request;
    var buffer: [4096]u8 = undefined;
    // Returning an error disposes of the
    // request, which fails it.
    try owned.complete(std.heap.smp_allocator, .{
        .url = try withApiKey(url, &buffer),
    }, null);
}
// #endregion rewrite

// #region provider
fn serveTile(
    _: ?*anyopaque,
    request: maplibre.ResourceRequestInfo,
    handle: maplibre.ResourceRequest,
) anyerror!void {
    var owned = handle;
    if (findTile(request.requested_url)) |tile| {
        try owned.complete(.{ .status = .ok, .bytes = tile }, null);
    } else {
        try owned.complete(.{ .status = .no_content }, null);
    }
}
// #endregion provider

// #region plugin-source
fn fetchTile(
    _: ?*anyopaque,
    info: maplibre.PluginTileFetchInfo,
    request: maplibre.TileRequest,
) anyerror!void {
    var owned = request;
    // This call ends the request, whatever it returns.
    try owned.deliver(.{ .geojson = .{
        .json = .{ .text = geojsonForTile(info.tile_id) },
    } }, null);
}
// #endregion plugin-source

fn networkPluginSource() !maplibre.Runtime {
    // #region plugin-source
    var builder = try maplibre.RegistryBuilder.create(true, null);
    defer builder.deinit();
    try builder.registerSourceType(
        .{
            .name = "app-data",
            .kind_options = .{ .geometry = .{} },
        },
        .{ .fetch_tile = fetchTile },
        null,
    );

    var registry = try builder.build(null);
    // The runtime keeps its own reference to the registry.
    defer registry.deinit();
    return maplibre.Runtime.create(.{ .registry = registry }, null);
    // #endregion plugin-source
}

fn network(allocator: std.mem.Allocator, runtime: maplibre.Runtime) !void {
    // #region headers
    try runtime.discarding().setResourceTransform(
        .{ .callback = addAuthHeader },
        null,
    );
    // #endregion headers

    // #region query-rules
    try runtime.discarding().setResourceTransform(
        .{ .callback = addApiKeyForHost },
        null,
    );
    // #endregion query-rules

    // #region rewrite
    try runtime.discarding().setResourceTransform(
        .{ .callback = addApiKey },
        null,
    );
    // #endregion rewrite

    // #region provider
    try runtime.discarding().setResourceProvider(allocator, .{
        .callback = serveTile,
        .routes = &.{.{
            .kinds = .{ .tile = true },
            .url_prefix = "app://tiles/",
        }},
    }, null);
    // #endregion provider

    // #region status
    try maplibre.setNetworkMode(.offline, null);

    // Later, to resume following OS reachability:
    try maplibre.setNetworkMode(.automatic, null);
    // #endregion status
}
