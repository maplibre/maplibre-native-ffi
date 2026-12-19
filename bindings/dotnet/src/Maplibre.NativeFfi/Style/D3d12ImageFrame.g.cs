// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// A premultiplied 2D <c>DXGI_FORMAT_R8G8B8A8_UNORM</c> D3D12
/// <c>ID3D12Resource</c> on the map's device with row zero at the top.
/// </summary>
/// <remarks>
/// See <c>mln_d3d12_image_frame</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.
/// </remarks>
public readonly partial record struct D3d12ImageFrame
{
    [System.Diagnostics.CodeAnalysis.SetsRequiredMembers]
    public D3d12ImageFrame(NativePointer Resource, uint State)
    {
        this.Resource = Resource;
        this.State = State;
    }

    /// <summary>
    /// The <c>ID3D12Resource</c>.
    /// </summary>
    public required NativePointer Resource { get; init; }

    /// <summary>
    /// The literal <c>D3D12_RESOURCE_STATES</c> that <c>resource</c> is in on
    /// entry and returns to after copy (0 is
    /// <c>D3D12_RESOURCE_STATE_COMMON</c>).
    /// </summary>
    public required uint State { get; init; }
}
