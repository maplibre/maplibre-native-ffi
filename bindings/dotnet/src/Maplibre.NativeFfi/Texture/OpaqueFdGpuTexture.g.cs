// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// An opaque file descriptor backing an exported <c>GpuTextureHandle</c>.
/// </summary>
/// <remarks>
/// See <c>mln_opaque_fd_gpu_texture</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.
/// </remarks>
/// <param name="Format">
/// The image's <c>VkFormat</c> (<c>VK_FORMAT_R8G8B8A8_UNORM</c>).
/// </param>
public readonly partial record struct OpaqueFdGpuTexture(
    int Fd,
    ulong AllocationSize,
    bool Dedicated,
    uint Format
);
