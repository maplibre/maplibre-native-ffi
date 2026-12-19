// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

public sealed class OpaqueFdGpuTextureView
{
    private readonly OpaqueFdGpuTexture value;
    private readonly NativeViewScope scope;

    internal OpaqueFdGpuTextureView(OpaqueFdGpuTexture value, NativeViewScope scope)
    {
        this.value = value;
        this.scope = scope;
    }

    public int Fd => scope.Active(value).Fd;
    public ulong AllocationSize => value.AllocationSize;
    public bool Dedicated => value.Dedicated;
    public uint Format => value.Format;
}
