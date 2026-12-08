// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// The native objects of a GPU device, as
/// <c>GpuDeviceHandle.GetNativeContext()</c> reports them: one kind of device,
/// and its objects.
/// </summary>
/// <remarks>
/// See <c>mln_gpu_device_native_context</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html">C API reference</see>.
/// </remarks>
public abstract record GpuDeviceNativeContext
{
    private GpuDeviceNativeContext() { }

    /// <param name="Value">
    /// The Vulkan instance, device, and graphics queue. The sessions on the
    /// device share the queue. To submit to it yourself, create the device with
    /// <c>GpuDeviceOptions.QueueLock</c>.
    /// </param>
    public sealed record Vulkan(VulkanContextDescriptor Value) : GpuDeviceNativeContext;

    /// <param name="Value">
    /// The D3D12 device and the direct command queue that sessions on the
    /// device submit to, which orders your reads after the frames submitted
    /// before them.
    /// </param>
    public sealed record D3d12(D3d12DeviceDescriptor Value) : GpuDeviceNativeContext;

    public sealed record Unknown : GpuDeviceNativeContext
    {
        private readonly byte[] bytes;
        public uint Tag { get; }
        public byte[] PayloadBytes => (byte[])bytes.Clone();

        public Unknown(uint tag, byte[] payloadBytes)
        {
            Tag = tag;
            bytes = (byte[])payloadBytes.Clone();
        }

        public bool Equals(Unknown? other) =>
            other is not null && Tag == other.Tag && bytes.AsSpan().SequenceEqual(other.bytes);

        public override int GetHashCode()
        {
            var hash = new HashCode();
            hash.Add(Tag);
            foreach (var value in bytes)
                hash.Add(value);
            return hash.ToHashCode();
        }
    }
}
