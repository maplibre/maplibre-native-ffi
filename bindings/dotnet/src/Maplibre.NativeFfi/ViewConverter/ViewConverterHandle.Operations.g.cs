// Generated from the C headers by tools/bindgen. Do not edit.
#nullable enable
using static Maplibre.NativeFfi.Internal.NativeCall;
using static Maplibre.NativeFfi.Internal.Struct.GeneratedValues;

namespace Maplibre.NativeFfi;

/// <summary>
/// A frozen map view for converting between screen points and coordinates.
/// </summary>
/// <remarks>
/// See <c>mln_view_converter</c> in the <see
/// href="https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html">C API reference</see>.
/// </remarks>
public sealed unsafe partial class ViewConverterHandle : IDisposable, INativeOwner<MlnViewConverter>
{
    private readonly NativeHandleState<MlnViewConverter> state;

    internal ViewConverterHandle(MlnViewConverter handle)
    {
        state = new(handle, Abandon, nameof(ViewConverterHandle), Abandon);
    }

    internal static ViewConverterHandle Adopt(MlnViewConverter handle) =>
        NativeHandleState<MlnViewConverter>.Adopt(
            handle,
            () => new ViewConverterHandle(handle),
            Abandon
        );

    private static mln_status Abandon(MlnViewConverter live, mln_diagnostic* diagnostic) =>
        NativeMethods.mln_handle_dispose(live.Value, diagnostic);

    NativeHandleState<MlnViewConverter> INativeOwner<MlnViewConverter>.State => state;
    internal MlnViewConverter NativeHandle => state.Handle;

    /// <summary>
    /// The native handle value. It stays readable after release.
    /// </summary>
    public ulong Id => state.Handle.Value;

    /// <summary>
    /// Whether a release, dispose, or discard has ended the handle.
    /// </summary>
    public bool IsClosed => state.IsClosed;

    /// <summary>
    /// Names the handle's type, its <see cref="Id" />, and whether it is closed.
    /// </summary>
    public override string ToString() => state.ToString();

    /// <summary>
    /// Frees the object behind a handle of any kind.
    /// </summary>
    /// <remarks>
    /// <para>Use it for handles that have no release function, and from
    /// destructors and finalizers. It accepts a handle in any state, and waits
    /// only for work already in flight to finish, such as a map's render call
    /// on another thread or a GPU device saving its pipeline cache. A runtime
    /// finishes its teardown in the background once its maps are released. A
    /// map detaches or abandons any attached target, which ends the frames you
    /// hold from it, and finishes in the background. Disposing of <c>null</c>,
    /// or of a handle that was released or disposed of already, does
    /// nothing.</para>
    /// <para>See <c>mln_handle_dispose</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html">C API reference</see>.</para>
    /// <para>Errors:</para>
    /// <list type="bullet">
    /// <item><description><c>Status.InvalidArgument</c> when <c>handle</c>
    /// isn't one that the library created.</description></item>
    /// </list>
    /// </remarks>
    public void Dispose()
    {
        state.Retire();
    }

    /// <summary>
    /// Computes the camera <c>bearing</c> (degrees clockwise in (-180, 180])
    /// that aligns geographic <c>headingDegrees</c> (degrees clockwise from
    /// true North) with the map's up axis at <c>coordinate</c> (or the
    /// converter's camera center when <c>coordinate</c> is null), when centered
    /// there on the globe or anywhere on flat projections.
    /// </summary>
    /// <remarks>
    /// <para>Pass <c>0.0</c> to align true North with map-up (for example, when
    /// resetting a compass), or a course heading for heading-up navigation.
    /// Reports <c>has_bearing = false</c> on non-geographic projections, at
    /// either pole, or outside the projection's domain.</para>
    /// <para>See <c>mln_view_converter_get_bearing_for_heading</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/view__converter_8h.html">C API reference</see>.</para>
    /// </remarks>
    public ViewConverterBearingResult GetBearingForHeading(
        LatLng? coordinate,
        double headingDegrees
    )
    {
        using var call = Enter(this);
        var nativeCoordinate = coordinate is null
            ? default(mln_lat_lng)
            : NativeLatLng(coordinate.Value);
        var outResult = new mln_view_converter_bearing_result
        {
            size = (uint)sizeof(mln_view_converter_bearing_result),
        };
        Check(
            NativeMethods.mln_view_converter_get_bearing_for_heading(
                NativeHandle,
                coordinate is null ? null : &nativeCoordinate,
                headingDegrees,
                &outResult,
                Diagnostic
            )
        );
        return CopyViewConverterBearingResult(outResult);
    }

    /// <summary>
    /// Reads the converter's camera.
    /// </summary>
    /// <remarks>
    /// See <c>mln_view_converter_get_camera</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/view__converter_8h.html">C API reference</see>.
    /// </remarks>
    public ViewConverterCameraResult GetCamera()
    {
        using var call = Enter(this);
        var outResult = new mln_view_converter_camera_result
        {
            size = (uint)sizeof(mln_view_converter_camera_result),
        };
        Check(NativeMethods.mln_view_converter_get_camera(NativeHandle, &outResult, Diagnostic));
        return CopyViewConverterCameraResult(outResult);
    }

    /// <summary>
    /// Reads properties of <c>coordinate</c> (or the converter's camera center
    /// when <c>coordinate</c> is null) in the view.
    /// </summary>
    /// <remarks>
    /// <para>Computes only the properties requested in <c>fields</c> (<c>0</c>
    /// reads only <c>is_geographic</c>). Fails with
    /// <c>Status.InvalidArgument</c> if <c>fields</c> sets unknown bits or
    /// <c>coordinate</c> is invalid.</para>
    /// <para>See <c>mln_view_converter_get_location_info</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/view__converter_8h.html">C API reference</see>.</para>
    /// </remarks>
    public ViewLocationInfo GetLocationInfo(LatLng? coordinate, ViewLocationInfoField fields)
    {
        using var call = Enter(this);
        var nativeCoordinate = coordinate is null
            ? default(mln_lat_lng)
            : NativeLatLng(coordinate.Value);
        var outResult = new mln_view_location_info { size = (uint)sizeof(mln_view_location_info) };
        Check(
            NativeMethods.mln_view_converter_get_location_info(
                NativeHandle,
                coordinate is null ? null : &nativeCoordinate,
                (uint)fields,
                &outResult,
                Diagnostic
            )
        );
        return CopyViewLocationInfo(outResult);
    }

    /// <summary>
    /// Finds the coordinates at screen points.
    /// </summary>
    /// <remarks>
    /// <para>When <c>wrapped</c> is true, each longitude stays between -180 and
    /// 180. When it's false, a longitude can fall outside that range, to show
    /// which copy of the world the point is in.</para>
    /// <para>See <c>mln_view_converter_lat_lngs_for_pixels</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/view__converter_8h.html">C API reference</see>.</para>
    /// </remarks>
    public LatLng[] LatLngsForPixels(ScreenPoint[] points, bool wrapped)
    {
        using var scope = new NativeCallScope(this);
        var outCoordinates = scope.OutputArray<mln_lat_lng>(points.Length);
        Check(
            NativeMethods.mln_view_converter_lat_lngs_for_pixels(
                NativeHandle,
                scope.Array<mln_screen_point, ScreenPoint>(points, static (item, scope) =>
                    NativeScreenPoint(item)
                ),
                checked((nuint)points.Length),
                (byte)(wrapped ? 1 : 0),
                outCoordinates,
                Diagnostic
            )
        );
        scope.Accept();
        return NativeCallScope.CopyArray<mln_lat_lng, LatLng>(
            outCoordinates,
            (nuint)(points.Length),
            static item => CopyLatLng(item)
        );
    }

    /// <summary>
    /// Finds the coordinates of world-square points in the converter's
    /// projection.
    /// </summary>
    /// <remarks>
    /// <para>When <c>wrapped</c> is true and the projection wraps, each
    /// longitude stays between -180 and 180. When <c>wrapped</c> is false, a
    /// longitude can fall outside that range to show which copy of the world
    /// the point is in.</para>
    /// <para>See <c>mln_view_converter_lat_lngs_for_world_points</c> in the
    /// <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/view__converter_8h.html">C API reference</see>.</para>
    /// </remarks>
    public LatLng[] LatLngsForWorldPoints(WorldPoint[] points, bool wrapped)
    {
        using var scope = new NativeCallScope(this);
        var outCoordinates = scope.OutputArray<mln_lat_lng>(points.Length);
        Check(
            NativeMethods.mln_view_converter_lat_lngs_for_world_points(
                NativeHandle,
                scope.Array<mln_world_point, WorldPoint>(points, static (item, scope) =>
                    NativeWorldPoint(item)
                ),
                checked((nuint)points.Length),
                (byte)(wrapped ? 1 : 0),
                outCoordinates,
                Diagnostic
            )
        );
        scope.Accept();
        return NativeCallScope.CopyArray<mln_lat_lng, LatLng>(
            outCoordinates,
            (nuint)(points.Length),
            static item => CopyLatLng(item)
        );
    }

    /// <summary>
    /// Finds the screen points of coordinates.
    /// </summary>
    /// <remarks>
    /// <para>Each point is in the copy of the world nearest the camera's
    /// center. On a globe, a coordinate on the far side also gets a point;
    /// <c>ViewConverterHandle.GetLocationInfo()</c> with
    /// <c>ViewLocationInfoField.Occluded</c> says whether the globe hides
    /// it.</para>
    /// <para>See <c>mln_view_converter_pixels_for_lat_lngs</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/view__converter_8h.html">C API reference</see>.</para>
    /// </remarks>
    public ScreenPoint[] PixelsForLatLngs(LatLng[] coordinates)
    {
        using var scope = new NativeCallScope(this);
        var outPoints = scope.OutputArray<mln_screen_point>(coordinates.Length);
        Check(
            NativeMethods.mln_view_converter_pixels_for_lat_lngs(
                NativeHandle,
                scope.Array<mln_lat_lng, LatLng>(coordinates, static (item, scope) =>
                    NativeLatLng(item)
                ),
                checked((nuint)coordinates.Length),
                outPoints,
                Diagnostic
            )
        );
        scope.Accept();
        return NativeCallScope.CopyArray<mln_screen_point, ScreenPoint>(
            outPoints,
            (nuint)(coordinates.Length),
            static item => CopyScreenPoint(item)
        );
    }

    /// <summary>
    /// Moves the converter's camera, without changing the map.
    /// </summary>
    /// <remarks>
    /// <para>Camera fields that <c>camera</c> doesn't set keep their values.
    /// The map projection stays as the view had it, even at another
    /// zoom.</para>
    /// <para>See <c>mln_view_converter_set_camera</c> in the <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/view__converter_8h.html">C API reference</see>.</para>
    /// </remarks>
    public void SetCamera(CameraOptions camera)
    {
        using var call = Enter(this);
        var nativeCamera = NativeCameraOptions(camera);
        Check(NativeMethods.mln_view_converter_set_camera(NativeHandle, &nativeCamera, Diagnostic));
    }

    /// <summary>
    /// Finds the world-square points of coordinates in the converter's
    /// projection.
    /// </summary>
    /// <remarks>
    /// <para>Components are NaN where the projection has no place for a
    /// coordinate.</para>
    /// <para>See <c>mln_view_converter_world_points_for_lat_lngs</c> in the
    /// <see
    /// href="https://maplibre.org/maplibre-native-ffi/reference/c/view__converter_8h.html">C API reference</see>.</para>
    /// </remarks>
    public WorldPoint[] WorldPointsForLatLngs(LatLng[] coordinates)
    {
        using var scope = new NativeCallScope(this);
        var outPoints = scope.OutputArray<mln_world_point>(coordinates.Length);
        Check(
            NativeMethods.mln_view_converter_world_points_for_lat_lngs(
                NativeHandle,
                scope.Array<mln_lat_lng, LatLng>(coordinates, static (item, scope) =>
                    NativeLatLng(item)
                ),
                checked((nuint)coordinates.Length),
                outPoints,
                Diagnostic
            )
        );
        scope.Accept();
        return NativeCallScope.CopyArray<mln_world_point, WorldPoint>(
            outPoints,
            (nuint)(coordinates.Length),
            static item => CopyWorldPoint(item)
        );
    }
}
