// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Notifies the host that no renderer can read a published GPU texture again,
/// so the host may write to, recycle, or destroy it.
/// </summary>
/// <remarks>
/// <para>Without a <c>queue</c>, runs on a library or GPU completion thread, or
/// on your own thread during teardown. Return quickly and don't block.</para>
/// <para>See <c>mln_gpu_image_release_callback</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
/// </remarks>
public delegate void GpuImageReleaseCallback();
