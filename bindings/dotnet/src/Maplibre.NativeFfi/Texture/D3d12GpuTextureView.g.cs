// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

public sealed class D3d12GpuTextureView
{
    private readonly D3d12GpuTexture value;
    private readonly NativeViewScope scope;

    internal D3d12GpuTextureView(D3d12GpuTexture value, NativeViewScope scope)
    {
        this.value = value;
        this.scope = scope;
    }

    public NativePointer Resource => scope.Active(value).Resource;
    public uint Format => value.Format;
    public uint InitialState => value.InitialState;
}
