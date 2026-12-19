// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

public sealed class MetalGpuTextureView
{
    private readonly MetalGpuTexture value;
    private readonly NativeViewScope scope;

    internal MetalGpuTextureView(MetalGpuTexture value, NativeViewScope scope)
    {
        this.value = value;
        this.scope = scope;
    }

    public NativePointer Texture => scope.Active(value).Texture;
}
