// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
namespace Maplibre.NativeFfi;

/// <summary>
/// Optional callback registration invoked when a published GPU texture is free.
/// </summary>
/// <remarks>
/// <para>Without a <c>queue</c>, runs on a library or GPU completion thread, or
/// on your own thread during teardown. Return quickly and don't block.</para>
/// <para>See <c>mln_gpu_image_release</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html">C API reference</see>.</para>
/// </remarks>
/// <param name="Callback">
/// Null when the host does not need a CPU release callback.
/// </param>
public readonly partial record struct GpuImageRelease(GpuImageReleaseCallback? Callback)
{
    /// <summary>
    /// Creates a native registration from C functions and a context that the
    /// host supplies. The binding copies them unchanged, so native code calls
    /// each function without entering the .NET runtime.
    /// </summary>
    /// <remarks>
    /// The first call that carries this value or a copy of it consumes the
    /// registration. Native code releases the context of a call that it accepts,
    /// and the binding calls the release for a call that native code does not
    /// accept. A later call that carries the registration throws an
    /// invalid-state <see cref="MaplibreException"/> before it reaches
    /// native code.
    /// </remarks>
    /// <param name="callback">The C function that native code calls as <c>callback</c>.</param>
    /// <param name="userData">The context that native code passes to each function.</param>
    /// <param name="releaseUserData">The C function that releases <paramref name="userData"/>, or <see cref="NativePointer.Null"/>.</param>
    public static GpuImageRelease Native(
        NativePointer callback,
        NativePointer userData,
        NativePointer releaseUserData
    ) =>
        default(GpuImageRelease) with
        {
            NativeRegistration = new([callback.Address], userData.Address, releaseUserData.Address),
        };

    internal NativeRegistration? NativeRegistration { get; init; }
}
