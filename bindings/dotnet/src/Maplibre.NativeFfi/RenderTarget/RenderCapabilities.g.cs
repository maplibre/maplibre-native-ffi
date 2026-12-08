// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// What an attached render target supports.
/// </summary>
/// <remarks>
/// See <c>mln_render_capabilities</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html">C API reference</see>.
/// </remarks>
/// <param name="TextureRingDepth">
/// How many textures the target's texture ring has.
/// </param>
/// <param name="ProducerSyncKind">
/// The kind of <c>GpuSync</c> that
/// <c>AcquiredFrameHandle.WithProducerSync()</c> reports.
/// </param>
/// <param name="ConsumerSyncKinds">
/// The kinds of <c>GpuSync</c> that <c>AcquiredFrameHandle.Release()</c>
/// accepts. They depend on the target and on what the device supports.
/// </param>
/// <param name="ExportKind">
/// How an exported ring shares its textures, which says which
/// <c>AcquiredFrameTextureKind</c> an acquired frame's shared texture has, or
/// <c>GpuExportKind.None</c> for another target.
/// </param>
public readonly partial record struct RenderCapabilities(
    RenderDriverKind Driver,
    uint TextureRingDepth,
    RenderCapabilityFlag Flags,
    GpuSyncKind ProducerSyncKind,
    GpuSyncKindFlag ConsumerSyncKinds,
    GpuExportKind ExportKind
);
