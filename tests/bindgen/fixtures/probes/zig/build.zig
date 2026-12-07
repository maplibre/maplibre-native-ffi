const std = @import("std");

pub fn build(b: *std.Build) void {
    const target = b.standardTargetOptions(.{});
    const optimize = b.standardOptimizeOption(.{});
    const fixtures: std.Build.LazyPath = .{ .cwd_relative = b.option([]const u8, "fixture-dir", "Protocol fixture directory").? };
    const module = b.createModule(.{
        .root_source_file = b.path("src/probe_test.zig"),
        .target = target,
        .optimize = optimize,
        .link_libc = true,
    });
    module.addCSourceFile(.{ .file = fixtures.path(b, "protocols_stub.c") });
    module.addIncludePath(fixtures);
    const tests = b.addTest(.{ .root_module = module, .filters = &.{"generated"} });
    b.step("test", "Run generated binding probes").dependOn(&b.addRunArtifact(tests).step);
}
