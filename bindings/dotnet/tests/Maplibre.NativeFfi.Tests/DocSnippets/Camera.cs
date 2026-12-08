// Snippets for the docs site's Camera page. They compile with the tests, which
// never run them.

namespace Maplibre.NativeFfi.Tests.DocSnippets;

internal static class Camera
{
    private static void UseCamera(
        Maplibre.NativeFfi.Camera camera
    ) { }

    private static void FlyEnded(bool completed) { }

    // #region gesture
    private static GestureRecognizerHandle CreateRecognizer(
        MapHandle map
    ) => map.GestureRecognizerCreate();

    private static void ScheduleTick(GestureResult result)
    {
        // On the next frame, or at result.NextTickMs.
    }

    private static void PointerDown(
        GestureRecognizerHandle recognizer,
        uint id,
        ScreenPoint position,
        double timeMs
    )
    {
        var result = recognizer.Handle(
            new GestureInput.PointerDown(
                new GesturePointerDown(
                    id,
                    PointerKind.Touch,
                    position,
                    GestureDragAction.Pan,
                    GesturePointerFlag.AllowPinch
                        | GesturePointerFlag.AllowTapDrag
                )
            ),
            timeMs
        );
        ScheduleTick(result);
    }

    private static void PointerMove(
        GestureRecognizerHandle recognizer,
        uint id,
        ScreenPoint position,
        double timeMs
    )
    {
        var result = recognizer.Handle(
            new GestureInput.PointerMove(
                new GesturePointer(id, position)
            ),
            timeMs
        );
        ScheduleTick(result);
    }

    private static void Tick(
        GestureRecognizerHandle recognizer,
        double timeMs
    ) =>
        ScheduleTick(
            recognizer.Handle(new GestureInput.Tick(), timeMs)
        );

    // #endregion gesture

    internal static async Task Run(MapHandle map)
    {
        // #region read
        var snapshot = map.GetSnapshot();
        UseCamera(snapshot.View.Camera);

        var result = await map.GetCameraAsync();
        UseCamera(result.Camera);
        // #endregion read

        // #region jump
        map.Discarding.UpdateCamera(
            new CameraUpdate
            {
                Mode = CameraUpdateMode.Jump,
                Camera = new CameraOptions
                {
                    Center = new LatLng(48.8566, 2.3522),
                    Zoom = 12,
                },
            }
        );
        // #endregion jump

        // #region animate
        map.Discarding.UpdateCamera(
            new CameraUpdate
            {
                Mode = CameraUpdateMode.Fly,
                Camera = new CameraOptions
                {
                    Center = new LatLng(40.7128, -74.0060),
                    Zoom = 10,
                },
                Animation = new AnimationOptions
                {
                    DurationMs = 3000,
                    // Runs on a library thread.
                    EndHandler = new CameraTransitionHandler(end =>
                        FlyEnded(
                            end.Outcome
                                == CameraTransitionOutcome.Completed
                        )
                    ),
                },
            }
        );
        // #endregion animate

        // #region fit
        var bounds = new LatLngBounds(
            new LatLng(45.8, 5.9),
            new LatLng(47.8, 10.5)
        );
        map.Discarding.FitCamera(
            new CameraFitArea.Bounds(bounds),
            new CameraFitUpdate
            {
                Mode = CameraUpdateMode.Ease,
                Animation = new AnimationOptions { DurationMs = 500 },
            }
        );
        // #endregion fit

        // #region limit
        map.Discarding.SetOptions(
            new MapOptions
            {
                Bounds = bounds,
                MinZoom = 5,
                MaxZoom = 16,
            }
        );
        // #endregion limit

        var recognizer = CreateRecognizer(map);
        PointerDown(recognizer, 1, new ScreenPoint(100, 100), 0);
        PointerMove(recognizer, 1, new ScreenPoint(112, 96), 16);
        Tick(recognizer, 32);
        recognizer.Dispose();

        // #region convert
        using (var projection = map.ProjectionCreate())
        {
            var coordinate = projection.LatLngsForPixels(
                [new ScreenPoint(100, 200)],
                true
            )[0];
            var point = projection.PixelsForLatLngs([coordinate])[0];
        }
        // #endregion convert
    }
}
