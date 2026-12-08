// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// The DXGI shared texture of an exported ring's acquired frame.
/// </summary>
/// <remarks>
/// <para>Open the handle with <c>ID3D11Device1::OpenSharedResource1</c> or
/// <c>ID3D12Device::OpenSharedHandle</c>. A texture that you open keeps its
/// memory, but not its contents.</para>
/// <para>The session owns the handle, so don't close it. To keep the handle
/// after you release the frame, duplicate it with
/// <c>DuplicateHandle</c>.</para>
/// <para>See <c>mln_dxgi_shared_texture_frame</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html">C API reference</see>.</para>
/// </remarks>
/// <param name="Format">
/// The texture's <c>DXGI_FORMAT</c>.
/// </param>
/// <param name="Handle">
/// The texture's shared NT <c>HANDLE</c>.
/// </param>
public readonly partial record struct DxgiSharedTextureFrame(uint Format, NativePointer Handle);
