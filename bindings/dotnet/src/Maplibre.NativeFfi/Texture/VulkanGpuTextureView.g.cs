// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

public sealed class VulkanGpuTextureView
{
    private readonly VulkanGpuTexture value;
    private readonly NativeViewScope scope;

    internal VulkanGpuTextureView(VulkanGpuTexture value, NativeViewScope scope)
    {
        this.value = value;
        this.scope = scope;
    }

    public ulong Image => scope.Active(value).Image;
    public ulong ImageView => scope.Active(value).ImageView;
    public uint Format => value.Format;
    public uint InitialLayout => value.InitialLayout;
}
