//! The shared fixture of the Zig binding suite: one runtime and map per test
//! with guaranteed teardown, a resource provider that denies every request, and
//! waits that block on the runtime's and render session's wakes. GPU contexts
//! come from tests/graphics.

const std = @import("std");
const builtin = @import("builtin");
const build_options = @import("build_options");
const testing = std.testing;

const maplibre = @import("maplibre_native_ffi");
const test_graphics = @import("test_graphics.zig");

pub const style_json =
    \\{"version":8,"name":"zig-binding-test","sources":{},
    \\"layers":[{"id":"background","type":"background","paint":{"background-color":"#d8f1ff"}}]}
;

pub const background_rgba = [4]u8{ 0xd8, 0xf1, 0xff, 0xff };

pub const Deadline = struct {
    at: std.Io.Clock.Timestamp,

    pub fn start() Deadline {
        const scale: i64 = if (std.c.getenv("MLN_TEST_TIMEOUT_SCALE")) |value|
            std.fmt.parseInt(i64, std.mem.span(value), 10) catch 1
        else
            1;
        return .{ .at = std.Io.Clock.Timestamp.now(testing.io, .awake).addDuration(.{
            .raw = .fromSeconds(10 * scale),
            .clock = .awake,
        }) };
    }

    pub fn expired(self: Deadline) bool {
        return std.Io.Clock.Timestamp.now(testing.io, .awake).raw.nanoseconds >= self.at.raw.nanoseconds;
    }
};

/// A count that native callbacks raise from any thread and a test thread
/// blocks on. It serves as the `Wake` of a runtime or render session.
pub const Signal = struct {
    count: std.atomic.Value(u32) = .init(0),

    pub fn notify(self: *Signal) void {
        _ = self.count.fetchAdd(1, .release);
        testing.io.futexWake(u32, &self.count.raw, std.math.maxInt(u32));
    }

    pub fn wake(self: *Signal) maplibre.Wake {
        return .init(self, onWake, null);
    }

    fn onWake(self: *Signal) maplibre.Error!void {
        self.notify();
    }

    /// Returns once `ready(context)` holds, checking it again after each
    /// notification. A condition that native code settles without notifying
    /// is checked again at least every 20 milliseconds, like the C harness.
    pub fn waitUntil(self: *Signal, context: anytype, comptime ready: fn (@TypeOf(context)) anyerror!bool) !void {
        const deadline = Deadline.start();
        while (true) {
            const seen = self.count.load(.acquire);
            if (try ready(context)) return;
            if (deadline.expired()) return error.WaitTimedOut;
            const recheck = std.Io.Clock.Timestamp.now(testing.io, .awake).addDuration(.{
                .raw = .fromMilliseconds(20),
                .clock = .awake,
            });
            const until = if (recheck.raw.nanoseconds < deadline.at.raw.nanoseconds) recheck else deadline.at;
            try testing.io.futexWaitTimeout(u32, &self.count.raw, seen, .{ .deadline = until });
        }
    }
};

pub const Flag = struct {
    signal: Signal = .{},
    value: std.atomic.Value(bool) = .init(false),

    pub fn set(self: *Flag) void {
        self.value.store(true, .release);
        self.signal.notify();
    }

    pub fn isSet(self: *Flag) bool {
        return self.value.load(.acquire);
    }

    pub fn wait(self: *Flag) !void {
        try self.signal.waitUntil(self, struct {
            fn ready(flag: *Flag) anyerror!bool {
                return flag.isSet();
            }
        }.ready);
    }
};

pub const Counter = struct {
    signal: Signal = .{},
    value: std.atomic.Value(usize) = .init(0),

    pub fn add(self: *Counter) void {
        _ = self.value.fetchAdd(1, .acq_rel);
        self.signal.notify();
    }

    pub fn get(self: *Counter) usize {
        return self.value.load(.acquire);
    }

    pub fn waitFor(self: *Counter, target: usize) !void {
        const Target = struct { counter: *Counter, target: usize };
        try self.signal.waitUntil(Target{ .counter = self, .target = target }, struct {
            fn ready(context: Target) anyerror!bool {
                return context.counter.get() >= context.target;
            }
        }.ready);
    }
};

pub const EndProbe = struct {
    ends: std.atomic.Value(u32) = .init(0),
    outcome: maplibre.CameraTransitionOutcome = .completed,

    fn record(self: *EndProbe, end: maplibre.CameraTransitionEnd) maplibre.Error!void {
        self.outcome = end.outcome;
        _ = self.ends.fetchAdd(1, .release);
    }

    pub fn handler(self: *EndProbe) maplibre.CameraTransitionHandler {
        return .init(self, record, null);
    }
};

pub fn expectCommitted(future: maplibre.Future(maplibre.CommandCompletion)) !void {
    _ = try future.await(null);
}

/// Answers every request with a not-found error, so no test reaches the
/// network by accident.
fn denyResource(_: ?*anyopaque, _: maplibre.ResourceRequestInfo, request: maplibre.ResourceRequest) maplibre.Error!void {
    var owned = request;
    try owned.complete(.{
        .status = .@"error",
        .error_reason = .not_found,
        .error_message = "the Zig test fixture serves no resources",
    }, null);
}

pub const denying_provider = maplibre.ResourceProvider{ .callback = denyResource };

/// Map creation options with every required member set: a 256 by 256 initial
/// extent at scale factor 1.
pub fn mapOptions() maplibre.MapCreateOptions {
    return .{ .initial_extent = .{ .width = 256, .height = 256, .scale_factor = 1.0 } };
}

pub const FixtureOptions = struct {
    asset_path: []const u8 = &.{},
    extent: maplibre.LogicalExtent = .{ .width = 32, .height = 32, .scale_factor = 1.0 },
    map_mode: maplibre.MapMode = .continuous,
    /// The runtime's registry, or null for the default one.
    registry: ?maplibre.Registry = null,
};

/// Signals each release of a fixture's event handler. It lives outside the
/// fixtures, so a release never touches a fixture that its test has freed.
var handler_releases: Signal = .{};

/// One runtime and one map. The runtime's event handler signals `waitForEvent`.
/// `destroy` releases whatever the test left open, so every path tears down.
pub const Fixture = struct {
    events: Signal = .{},
    event_mutex: std.Io.Mutex = .init,
    pending_events: std.ArrayList(maplibre.OwnedValue(maplibre.RuntimeEvent)) = .empty,
    handler_accepted: bool = false,
    handler_released: std.atomic.Value(bool) = .init(false),
    runtime: maplibre.Runtime,
    map: maplibre.Map,

    pub fn create(options: FixtureOptions) !*Fixture {
        const self = try testing.allocator.create(Fixture);
        self.* = .{ .runtime = undefined, .map = undefined };
        errdefer self.free();
        self.runtime = try maplibre.Runtime.create(.{
            .asset_path = options.asset_path,
            .registry = options.registry,
        }, null);
        errdefer releaseRuntimeHandle(&self.runtime) catch self.runtime.deinit();
        // A handler accepted before createMap receives the map's first events.
        try self.runtime.discarding().setEventHandler(.init(self, receiveEvents, releaseEvents), null);
        self.handler_accepted = true;
        try self.setProvider(denying_provider);
        var map_options = mapOptions();
        map_options.initial_extent = options.extent;
        map_options.map_mode = options.map_mode;
        const created = try self.runtime.createMap(map_options, null);
        self.map = created.map;
        errdefer self.map.deinit();
        try created.ready.await(null);
        return self;
    }

    fn receiveEvents(self: *Fixture, events: []const maplibre.RuntimeEvent) maplibre.Error!void {
        std.Io.Threaded.mutexLockUncancelable(&self.event_mutex);
        defer self.event_mutex.unlock(testing.io);
        for (events) |event| {
            var arena = std.heap.ArenaAllocator.init(testing.allocator);
            errdefer arena.deinit();
            var copy = event;
            copy.message = try arena.allocator().dupe(u8, event.message);
            try self.pending_events.append(testing.allocator, .{ .arena = arena, .value = copy });
        }
        self.events.notify();
    }

    /// Native calls it after the handler's last event.
    fn releaseEvents(self: *Fixture) void {
        self.handler_released.store(true, .release);
        handler_releases.notify();
    }

    /// Releases the map and runtime if the test left them open, and frees the
    /// fixture. A release that fails logs an error, which fails the test, and
    /// falls back to disposal so the next test starts clean.
    pub fn destroy(self: *Fixture) void {
        if (!self.map.isClosed()) self.releaseMap() catch |err| {
            std.log.err("fixture map release failed: {s}", .{@errorName(err)});
            self.map.deinit();
        };
        if (!self.runtime.isClosed()) self.releaseRuntime() catch |err| {
            std.log.err("fixture runtime release failed: {s}", .{@errorName(err)});
            self.runtime.deinit();
        };
        self.free();
    }

    /// Frees the fixture once native has released its event handler. A
    /// disposed runtime keeps sending events until it retires in the
    /// background. A handler that is never released logs an error and leaks
    /// the fixture rather than leaving native a freed context.
    fn free(self: *Fixture) void {
        if (self.handler_accepted) handler_releases.waitUntil(self, struct {
            fn ready(fixture: *Fixture) anyerror!bool {
                return fixture.handler_released.load(.acquire);
            }
        }.ready) catch |err| {
            std.log.err("fixture event handler was not released: {s}", .{@errorName(err)});
            return;
        };
        for (self.pending_events.items) |*event| event.deinit();
        self.pending_events.deinit(testing.allocator);
        testing.allocator.destroy(self);
    }

    pub fn releaseMap(self: *Fixture) !void {
        try releaseMapHandle(&self.map);
    }

    fn releaseRuntime(self: *Fixture) !void {
        try releaseRuntimeHandle(&self.runtime);
    }

    /// Releases the runtime once native has retired every child that the test
    /// disposed. A release is refused while any child is live or pending, so
    /// the wait retries the release until one is accepted.
    pub fn releaseRuntimeWhenChildless(self: *Fixture) !void {
        try self.events.waitUntil(self, struct {
            fn ready(fixture: *Fixture) anyerror!bool {
                const teardown = fixture.runtime.release(null) catch |err| switch (err) {
                    error.InvalidState => return false,
                    else => return err,
                };
                try teardown.await(null);
                return true;
            }
        }.ready);
    }

    /// Waits for a runtime command, which follows every submission to the
    /// runtime's worker accepted so far.
    pub fn fence(self: *Fixture) !void {
        try expectCommitted(try self.runtime.setResourceTransform(null, null));
    }

    pub fn setProvider(self: *Fixture, provider: maplibre.ResourceProvider) !void {
        try expectCommitted(try self.runtime.setResourceProvider(testing.allocator, provider, null));
    }

    pub fn loadStyle(self: *Fixture) !void {
        try expectCommitted(try self.map.setStyle(.{ .text = style_json }, null));
        var loaded = try self.waitForEvent(.map_style_loaded);
        loaded.deinit();
    }

    pub fn waitForEvent(self: *Fixture, event_type: maplibre.RuntimeEventType) !maplibre.OwnedValue(maplibre.RuntimeEvent) {
        const deadline = Deadline.start();
        while (true) {
            const seen = self.events.count.load(.acquire);
            std.Io.Threaded.mutexLockUncancelable(&self.event_mutex);
            while (self.pending_events.items.len > 0) {
                var event = self.pending_events.orderedRemove(0);
                if (event.value.type == event_type) {
                    self.event_mutex.unlock(testing.io);
                    return event;
                }
                event.deinit();
            }
            self.event_mutex.unlock(testing.io);
            if (deadline.expired()) return error.EventNotObserved;
            try testing.io.futexWaitTimeout(u32, &self.events.count.raw, seen, .{ .deadline = deadline.at });
        }
    }
};

pub fn releaseRuntimeHandle(runtime: *maplibre.Runtime) !void {
    try (try runtime.release(null)).await(null);
}

pub fn releaseMapHandle(map: *maplibre.Map) !void {
    try (try map.release(null)).await(null);
}

// Rendering. Every native backend but WebGL and WebGPU takes its context from
// tests/graphics, loaded as the mln_test_graphics shared library.

pub const supports_egl = build_options.supports_opengl and builtin.os.tag != .windows;

const graphics_backend: u32 = if (build_options.supports_metal)
    test_graphics.MLN_TEST_GRAPHICS_BACKEND_METAL
else if (build_options.supports_vulkan)
    test_graphics.MLN_TEST_GRAPHICS_BACKEND_VULKAN
else if (supports_egl)
    test_graphics.MLN_TEST_GRAPHICS_BACKEND_EGL
else
    test_graphics.MLN_TEST_GRAPHICS_BACKEND_WGL;

/// The backend under test, which the build selects with `-Dbackend`.
const render_backend: maplibre.RenderBackend = if (build_options.supports_metal)
    .metal
else if (build_options.supports_vulkan)
    .vulkan
else
    .open_gl;

pub const Graphics = struct {
    handle: *test_graphics.mln_test_graphics,
    context: test_graphics.mln_test_graphics_context,

    pub fn create() !Graphics {
        const handle = test_graphics.mln_test_graphics_create(graphics_backend) orelse return graphicsError();
        errdefer test_graphics.mln_test_graphics_destroy(handle);
        var context: test_graphics.mln_test_graphics_context = undefined;
        if (!test_graphics.mln_test_graphics_get_context(handle, &context)) return graphicsError();
        return .{ .handle = handle, .context = context };
    }

    pub fn destroy(self: *Graphics) void {
        test_graphics.mln_test_graphics_destroy(self.handle);
    }

    pub fn makeCurrent(self: *Graphics) !void {
        if (!test_graphics.mln_test_graphics_make_current(self.handle)) return graphicsError();
    }

    fn graphicsError() error{GraphicsUnavailable} {
        std.log.err("tests/graphics: {s}", .{std.mem.span(test_graphics.mln_test_graphics_last_error())});
        return error.GraphicsUnavailable;
    }

    /// Wraps the graphics object's device, or its OpenGL context, in a GPU
    /// device for the sessions that render into its textures.
    fn wrapDevice(self: *const Graphics) !maplibre.GpuDevice {
        const descriptor: maplibre.GpuDeviceDescriptor = if (build_options.supports_metal)
            .{ .metal = .{ .device = self.context.metal_device } }
        else if (build_options.supports_vulkan)
            .{ .vulkan = .{ .context = self.vulkanContext() } }
        else if (supports_egl)
            .{ .egl = .{
                .display = self.context.egl_display,
                .config = self.context.egl_config,
                .share_context = self.context.egl_context,
                .get_proc_address = self.context.get_proc_address,
            } }
        else
            .{ .wgl = .{
                .device_context = self.context.wgl_device_context,
                .share_context = self.context.wgl_context,
                .get_proc_address = self.context.get_proc_address,
            } };
        return maplibre.GpuDevice.wrap(testing.allocator, descriptor, null);
    }

    fn vulkanContext(self: *const Graphics) maplibre.VulkanContextDescriptor {
        return .{
            .instance = self.context.vulkan_instance,
            .physical_device = self.context.vulkan_physical_device,
            .device = self.context.vulkan_device,
            .graphics_queue = self.context.vulkan_queue,
            .graphics_queue_family_index = self.context.vulkan_queue_family_index,
            .get_instance_proc_addr = self.context.vulkan_get_instance_proc_addr,
            .get_device_proc_addr = self.context.vulkan_get_device_proc_addr,
        };
    }
};

/// The texture kind of an acquired frame on the build's backend.
pub const frame_texture_kind: maplibre.AcquiredFrameTextureKind = if (build_options.supports_metal)
    .metal
else if (build_options.supports_vulkan)
    .vulkan
else
    .open_gl;

pub fn getFrameTexture(frame: maplibre.AcquiredFrame, context: anytype, comptime use: anytype) @TypeOf(frame.getTexture(frame_texture_kind, context, use, null)) {
    return frame.getTexture(frame_texture_kind, context, use, null);
}

const BorrowedTexture = if (build_options.supports_metal)
    ?*anyopaque
else if (build_options.supports_vulkan)
    maplibre.VulkanBorrowedTexture
else
    u32;

/// An attached render target on a fixture's map, with the wakes that its waits
/// block on. An offscreen target renders on a device of its own, of the backend
/// under test, which a library of several backends would not pick by default.
/// A borrowed target renders into a ring of textures from tests/graphics, on a
/// device that wraps the graphics object's.
pub const TextureTarget = struct {
    wakes: Signal = .{},
    graphics: ?Graphics = null,
    device: ?maplibre.GpuDevice = null,
    textures: [ring_depth]?*test_graphics.mln_test_graphics_texture = @splat(null),
    map: *maplibre.Map,
    caller_driven: bool = false,
    attached: bool = true,
    next_token: u64 = 1,

    /// Two textures, so a test can hold two acquired frames at once.
    const ring_depth = 2;

    /// The driver of a borrowed target. OpenGL targets share the fixture
    /// context, which is current on the thread that attaches, so they take
    /// the caller driver.
    pub const borrowed_driver: maplibre.RenderDriverKind = if (build_options.supports_opengl) .caller_graphics_thread else .core_worker;

    /// Attaches an offscreen target at the logical size of `extent`, the map's
    /// extent.
    pub fn attachOffscreen(map: *maplibre.Map, extent: maplibre.LogicalExtent) !*TextureTarget {
        const self = try testing.allocator.create(TextureTarget);
        errdefer testing.allocator.destroy(self);
        self.* = .{
            .map = map,
            .device = try maplibre.GpuDevice.create(.{ .backend = render_backend }, null),
        };
        errdefer self.destroyGraphics();
        const ready = try map.attachTarget(testing.allocator, .{ .offscreen = .{ .logical_size = logicalSize(extent) } }, self.device, self.attachOptions(.core_worker), null);
        errdefer self.abandon();
        try self.resolve(ready);
        return self;
    }

    /// Attaches a borrowed target at the logical size of `extent`, the map's
    /// extent, into textures of its physical size.
    pub fn attachBorrowed(map: *maplibre.Map, extent: maplibre.LogicalExtent, driver: maplibre.RenderDriverKind) !*TextureTarget {
        const self = try testing.allocator.create(TextureTarget);
        errdefer testing.allocator.destroy(self);
        self.* = .{
            .map = map,
            .graphics = try Graphics.create(),
            .caller_driven = driver == .caller_graphics_thread,
        };
        errdefer self.destroyGraphics();
        const graphics = &self.graphics.?;
        if (build_options.supports_opengl) try graphics.makeCurrent();
        const width: u32 = @intFromFloat(@round(@as(f64, @floatFromInt(extent.width)) * extent.scale_factor));
        const height: u32 = @intFromFloat(@round(@as(f64, @floatFromInt(extent.height)) * extent.scale_factor));
        var entries: [ring_depth]BorrowedTexture = undefined;
        var info: test_graphics.mln_test_graphics_texture_info = undefined;
        for (&self.textures, &entries) |*texture, *entry| {
            texture.* = test_graphics.mln_test_graphics_texture_create(graphics.handle, width, height) orelse return Graphics.graphicsError();
            if (!test_graphics.mln_test_graphics_texture_get_info(texture.*.?, &info)) return Graphics.graphicsError();
            entry.* = if (build_options.supports_metal)
                info.metal_texture
            else if (build_options.supports_vulkan)
                .{ .image = info.vulkan_image, .image_view = info.vulkan_image_view }
            else
                info.opengl_texture;
        }
        self.device = try graphics.wrapDevice();
        const target: maplibre.RenderTarget = if (build_options.supports_metal)
            .{ .metal_borrowed_textures = .{
                .logical_size = logicalSize(extent),
                .physical_width = info.width,
                .physical_height = info.height,
                .textures = &entries,
            } }
        else if (build_options.supports_vulkan)
            .{ .vulkan_borrowed_textures = .{
                .logical_size = logicalSize(extent),
                .physical_width = info.width,
                .physical_height = info.height,
                .textures = &entries,
                .format = info.format,
                .final_layout = info.vulkan_final_layout,
            } }
        else
            .{ .open_gl_borrowed_textures = .{
                .logical_size = logicalSize(extent),
                .physical_width = info.width,
                .physical_height = info.height,
                .textures = &entries,
                .target = info.opengl_target,
            } };
        const ready = try map.attachTarget(testing.allocator, target, self.device, self.attachOptions(driver), null);
        errdefer self.abandon();
        try self.resolve(ready);
        return self;
    }

    fn logicalSize(extent: maplibre.LogicalExtent) maplibre.LogicalSize {
        return .{ .width = extent.width, .height = extent.height };
    }

    fn attachOptions(self: *TextureTarget, driver: maplibre.RenderDriverKind) maplibre.RenderAttachOptions {
        return .{
            .driver = driver,
            .frame_wake = self.wakes.wake(),
            .driver_work_wake = self.wakes.wake(),
        };
    }

    /// Detaches the target unless the test already did or closed the map, then
    /// destroys the textures and graphics context. A failed detach logs an
    /// error, which fails the test, and abandons the target instead.
    pub fn destroy(self: *TextureTarget) void {
        if (self.attached and !self.map.isClosed()) {
            self.detach() catch |err| {
                std.log.err("render target detach failed: {s}", .{@errorName(err)});
                self.abandon();
            };
        }
        self.destroyGraphics();
        testing.allocator.destroy(self);
    }

    fn destroyGraphics(self: *TextureTarget) void {
        if (self.device) |*device| device.deinit();
        self.device = null;
        for (&self.textures) |*texture| {
            test_graphics.mln_test_graphics_texture_destroy(texture.*);
            texture.* = null;
        }
        if (self.graphics) |*graphics| graphics.destroy();
        self.graphics = null;
    }

    fn abandon(self: *TextureTarget) void {
        _ = self.map.abandonTarget(false, null) catch {};
        if (self.caller_driven) self.map.serviceDriverWork(null) catch {};
        self.attached = false;
    }

    pub fn detach(self: *TextureTarget) !void {
        try self.resolve(try self.map.detachTarget(null));
        self.attached = false;
    }

    /// Waits for a render future, servicing a caller driver's work between
    /// checks.
    pub fn resolve(self: *TextureTarget, future_value: anytype) !@TypeOf(future_value).Value {
        var future = future_value;
        defer future.deinit();
        const Context = struct { owner: *TextureTarget, future: *@TypeOf(future) };
        try self.wakes.waitUntil(Context{ .owner = self, .future = &future }, struct {
            fn ready(context: Context) anyerror!bool {
                try context.owner.service();
                return context.future.poll();
            }
        }.ready);
        return future.wait(null);
    }

    fn service(self: *TextureTarget) !void {
        if (self.caller_driven) _ = try self.map.serviceDriverWork(null);
    }

    /// Requests one forced frame, which renders whether or not the map
    /// changed, and returns its result, blocking on the map's frame wake.
    pub fn renderFrame(self: *TextureTarget) !maplibre.RenderFrameResult {
        const token = self.next_token;
        self.next_token += 1;
        try self.map.demandFrame(.{ .flags = .{ .force = true }, .token = token }, null);
        const Context = struct { owner: *TextureTarget, token: u64, result: ?maplibre.RenderFrameResult = null };
        var context = Context{ .owner = self, .token = token };
        try self.wakes.waitUntil(&context, struct {
            fn ready(ctx: *Context) anyerror!bool {
                try ctx.owner.service();
                var results = try ctx.owner.map.drainFrameResults(testing.allocator, null);
                defer results.deinit();
                for (results.value) |result| {
                    if (result.token == ctx.token) ctx.result = result;
                }
                return ctx.result != null;
            }
        }.ready);
        return context.result.?;
    }

    /// Renders until a frame reports `.rendered`, passing over the pending
    /// dispositions that precede a map's first update.
    pub fn renderUntilRendered(self: *TextureTarget) !maplibre.RenderFrameResult {
        const deadline = Deadline.start();
        while (!deadline.expired()) {
            const result = try self.renderFrame();
            switch (result.disposition) {
                .rendered => return result,
                .no_update, .target_not_ready => {},
                else => return error.UnexpectedFrameDisposition,
            }
        }
        return error.FrameDidNotRender;
    }
};
