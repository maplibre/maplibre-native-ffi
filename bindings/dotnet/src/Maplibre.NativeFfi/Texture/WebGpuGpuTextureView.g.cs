// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

public sealed class WebGpuGpuTextureView
{
    private readonly WebGpuGpuTexture value;
    private readonly NativeViewScope scope;

    internal WebGpuGpuTextureView(WebGpuGpuTexture value, NativeViewScope scope)
    {
        this.value = value;
        this.scope = scope;
    }

    public uint Texture => scope.Active(value).Texture;
}
