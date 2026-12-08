// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Changes to an offline region, for
/// <c>RuntimeHandle.UpdateOfflineRegionAsync()</c>.
/// </summary>
/// <remarks>
/// See <c>mln_offline_region_update</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html">C API reference</see>.
/// </remarks>
public sealed record OfflineRegionUpdate
{
    /// <summary>
    /// Bytes that replace the region's metadata.
    /// </summary>
    public ImmutableArray<byte>? Metadata
    {
        get => MetadataStorage?.AsImmutable();
        init => MetadataStorage = ValueArray.FromOptional(value);
    }
    internal ValueArray<byte>? MetadataStorage { get; init; }

    /// <summary>
    /// Starts or pauses the region's download. A download fetches the resources
    /// that the region lacks, and checks those that are stale with the server,
    /// keeping each stored copy until its refresh arrives. Setting the state
    /// that the download already has does nothing. A download stops when the
    /// runtime closes.
    /// </summary>
    public OfflineRegionDownloadState? DownloadState { get; init; }

    /// <summary>
    /// The events that the runtime reports about the region's download, bits of
    /// <c>RuntimeEventFlag.AllRuntimeEvents</c>. They replace the region's
    /// previous selection, and <c>RuntimeEventFlag.None</c> stops the region's
    /// events.
    /// </summary>
    public RuntimeEventFlag? ObservedEvents { get; init; }
}
