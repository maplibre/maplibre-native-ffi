// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// A D3D12 <c>ID3D12Resource</c> backing an <c>GpuTextureHandle</c>.
/// </summary>
/// <remarks>
/// See <c>mln_d3d12_gpu_texture</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.
/// </remarks>
/// <param name="Resource">
/// The <c>ID3D12Resource</c> (<c>DXGI_FORMAT_R8G8B8A8_UNORM</c>).
/// </param>
/// <param name="Format">
/// The <c>DXGI_FORMAT</c> (<c>DXGI_FORMAT_R8G8B8A8_UNORM</c>).
/// </param>
/// <param name="InitialState">
/// The <c>D3D12_RESOURCE_STATES</c> at creation
/// (<c>D3D12_RESOURCE_STATE_COMMON</c>).
/// </param>
public readonly partial record struct D3d12GpuTexture(
    NativePointer Resource,
    uint Format,
    uint InitialState
);
