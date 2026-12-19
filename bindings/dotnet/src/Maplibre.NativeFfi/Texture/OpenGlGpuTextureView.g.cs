// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

public sealed class OpenGlGpuTextureView
{
    private readonly OpenGlGpuTexture value;
    private readonly NativeViewScope scope;

    internal OpenGlGpuTextureView(OpenGlGpuTexture value, NativeViewScope scope)
    {
        this.value = value;
        this.scope = scope;
    }

    public uint Texture => scope.Active(value).Texture;
}
