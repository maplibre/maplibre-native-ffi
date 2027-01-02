package maplibre

import (
	"encoding/json"
	"errors"
	"slices"
	"strings"
	"testing"
)

// Host strings cross as views, so native sees and rejects a NUL in a URL, and
// native-lent strings decode from terminated storage.
func TestHostStringsUseViewsAndNativeLentStringsDecode(t *testing.T) {
	f := newFixture(t)
	if _, err := f.m.SetStyle(JSONDocumentURLVariant{Value: "custom://style\x00.json"}); !errors.Is(err, StatusInvalidArgument) {
		t.Fatalf("SetStyle with a NUL = %v, want StatusInvalidArgument", err)
	}
	const url = "custom://named-style.json"
	f.serveStyle(t, url)
	if _, err := f.m.SetStyle(JSONDocumentURLVariant{Value: url}); err != nil {
		t.Fatal(err)
	}
	if got := await(t, submitted(f.m.GetStyleURL())); got != url {
		t.Fatalf("GetStyleURL() = %q, want %q", got, url)
	}
}

// Optional inputs cross only when present, and optional outputs come back nil
// when native reports them absent.
func TestPresenceFieldsRoundTrip(t *testing.T) {
	f := newFixture(t)
	await(t, submitted(f.m.SetStyle(JSONDocumentTextVariant{Value: emptyStyle})))
	await(t, submitted(f.m.SetStyleImage("patch", PremultipliedRgba8Image{Width: 2, Height: 2, Stride: 8, Pixels: make([]byte, 16)}, &StyleImageOptions{
		StretchX:      []ImageStretch{{From: 0, To: 1}},
		Content:       &ImageContent{Left: 0.5, Top: 0.5, Right: 1.5, Bottom: 1.5},
		TextFitHeight: new(StyleImageTextFitProportional),
	})))
	image := await(t, submitted(f.m.GetStyleImage("patch")))
	if image == nil {
		t.Fatal("GetStyleImage(patch) found nothing")
	}
	if image.Content == nil || *image.Content != (ImageContent{Left: 0.5, Top: 0.5, Right: 1.5, Bottom: 1.5}) {
		t.Fatalf("Content = %+v, want the one set", image.Content)
	}
	if image.TextFitWidth != nil {
		t.Fatalf("TextFitWidth = %v, want absent", *image.TextFitWidth)
	}
	if image.TextFitHeight == nil || *image.TextFitHeight != StyleImageTextFitProportional {
		t.Fatalf("TextFitHeight = %v, want proportional", image.TextFitHeight)
	}
	if missing := await(t, submitted(f.m.GetStyleImage("missing"))); missing != nil {
		t.Fatalf("GetStyleImage(missing) = %+v, want nil", missing)
	}

	// Go cannot default a struct field to true, so the placement switch is an
	// optional field too: a literal that sets only the easing leaves it on.
	easing := UnitBezier{X1: 0.25, Y1: 0.1, X2: 0.25, Y2: 1.0}
	await(t, submitted(f.m.SetOptions(MapOptions{TransitionEasing: &easing})))
	snapshot, err := f.m.Snapshot()
	if err != nil {
		t.Fatal(err)
	}
	if snapshot.Transitions.Easing != easing {
		t.Fatalf("transition easing = %+v, want %+v", snapshot.Transitions.Easing, easing)
	}
	if !snapshot.Transitions.EnablePlacementTransitions {
		t.Fatal("an easing-only literal turned the placement cross-fade off")
	}
}

// An inline array takes up to its capacity of items.
func TestInlineArrayInputsRoundTrip(t *testing.T) {
	f := newFixture(t)
	zoomNotches := func(count int) MapOptions {
		notches := make([]AxisNotch, count)
		for index := range notches {
			notches[index] = AxisNotch{Spacing: float64(index + 1), Kind: uint32(index)}
		}
		return MapOptions{Notches: &CameraNotches{Zoom: AxisNotches{Notches: notches}}}
	}
	await(t, submitted(f.m.SetOptions(zoomNotches(2))))
	snapshot, err := f.m.Snapshot()
	if err != nil {
		t.Fatal(err)
	}
	want := []AxisNotch{{Spacing: 1, Kind: 0}, {Spacing: 2, Kind: 1}}
	if got := snapshot.CameraSettings.Notches.Zoom.Notches; !slices.Equal(got, want) {
		t.Fatalf("zoom notches = %+v, want %+v", got, want)
	}
	if _, err := f.m.SetOptions(zoomNotches(int(CameraAxisNotchCapacity) + 1)); !errors.Is(err, StatusInvalidArgument) {
		t.Fatalf("SetOptions with too many notches = %v, want StatusInvalidArgument", err)
	}
}

// A union's none variant, which Go presents as nil, crosses as its tag.
func TestNilUnionSubmitsItsNoneVariant(t *testing.T) {
	f := newFixture(t)
	await(t, submitted(f.m.SetOptions(MapOptions{Momentum: &CameraMomentum{}})))
	snapshot, err := f.m.Snapshot()
	if err != nil {
		t.Fatal(err)
	}
	if got := snapshot.CameraSettings.Momentum.Pan.Data; got != nil {
		t.Fatalf("pan momentum = %+v, want nil", got)
	}
}

// Array and byte inputs are copied when the call submits them, so changing
// them afterwards leaves what native received alone.
func TestArrayInputsAreCopiedAtSubmission(t *testing.T) {
	f := newFixture(t)
	await(t, submitted(f.m.SetStyle(JSONDocumentTextVariant{Value: emptyStyle})))
	await(t, submitted(f.m.AddStyleSourceJSON("image", JSONValueTextVariant{Value: `{"type":"image","coordinates":[[0,0],[0,0],[0,0],[0,0]]}`})))
	coordinates := []LatLng{
		{Latitude: 1, Longitude: 1},
		{Latitude: 1, Longitude: 2},
		{Latitude: 0, Longitude: 2},
		{Latitude: 0, Longitude: 1},
	}
	pixels := []byte{0, 255, 0, 255}
	image := PremultipliedRgba8Image{Width: 1, Height: 1, Stride: 4, Pixels: pixels}
	updated, err := f.m.UpdateImageSource("image", ImageSourceOptions{Coordinates: coordinates, Image: &image})
	marker, markerErr := f.m.SetStyleImage("marker", image, nil)
	coordinates[0] = LatLng{Latitude: 9, Longitude: 9}
	pixels[1] = 0
	await(t, submitted(updated, err))
	await(t, submitted(marker, markerErr))

	sourceJSON := await(t, submitted(f.m.GetStyleSourceJSON("image")))
	var source struct {
		Coordinates [][2]float64 `json:"coordinates"`
	}
	if err := json.Unmarshal([]byte(sourceJSON), &source); err != nil {
		t.Fatalf("unmarshal image source JSON %q: %v", sourceJSON, err)
	}
	if len(source.Coordinates) != 4 || source.Coordinates[0] != [2]float64{1, 1} {
		t.Fatalf("image source coordinates = %v, want the submitted ones", source.Coordinates)
	}
	if got := await(t, submitted(f.m.GetStyleImage("marker"))); got == nil || !slices.Equal(got.Pixels, []byte{0, 255, 0, 255}) {
		t.Fatalf("style image = %+v, want the submitted pixels", got)
	}
}

func TestSynchronousCallsFillCallerSizedOutputsInInputOrder(t *testing.T) {
	f := newFixture(t)
	coordinates := []LatLng{{Latitude: 0, Longitude: 0}, {Latitude: 10, Longitude: 20}, {Latitude: -12, Longitude: -30}}
	projected, err := f.m.PixelsForLatLngs(nil, coordinates)
	if err != nil {
		t.Fatal(err)
	}
	if len(projected) != len(coordinates) {
		t.Fatalf("got %d points", len(projected))
	}
	points := make([]ScreenPoint, len(projected))
	for index, value := range projected {
		points[index] = value.Point
	}
	wrapped, err := f.m.LatLngsForPixels(nil, points, true)
	if err != nil {
		t.Fatal(err)
	}
	unwrapped, err := f.m.LatLngsForPixels(nil, points, false)
	if err != nil {
		t.Fatal(err)
	}
	for index, coordinate := range coordinates {
		singlePoint, err := f.m.PixelsForLatLngs(nil, []LatLng{coordinate})
		if err != nil || len(singlePoint) != 1 || singlePoint[0] != projected[index] {
			t.Fatalf("point %d: %+v, %v", index, singlePoint, err)
		}
		single, err := f.m.LatLngsForPixels(nil, []ScreenPoint{points[index]}, true)
		if err != nil || len(single) != 1 || single[0] != wrapped[index] {
			t.Fatalf("coordinate %d: %+v, %v", index, single, err)
		}
		single, err = f.m.LatLngsForPixels(nil, []ScreenPoint{points[index]}, false)
		if err != nil || len(single) != 1 || single[0] != unwrapped[index] {
			t.Fatalf("unwrapped coordinate %d: %+v, %v", index, single, err)
		}
	}
	emptyPoints, err := f.m.PixelsForLatLngs(nil, nil)
	if err != nil || len(emptyPoints) != 0 {
		t.Fatalf("empty points: %+v, %v", emptyPoints, err)
	}
	emptyCoordinates, err := f.m.LatLngsForPixels(nil, nil, true)
	if err != nil || len(emptyCoordinates) != 0 {
		t.Fatalf("empty coordinates: %+v, %v", emptyCoordinates, err)
	}
}

func TestCallerSizedTextReturnsResultsLongerThanItsFirstStorage(t *testing.T) {
	zoom, err := NewStyleExpression(JSONValueTextVariant{Value: `["interpolate", ["linear"], ["zoom"], 0, 0, 10, 100]`}, nil)
	if err != nil {
		t.Fatal(err)
	}
	defer zoom.Dispose()
	level := 5.0
	got, err := zoom.Evaluate(&StyleExpressionInputs{Zoom: &level})
	if err != nil {
		t.Fatal(err)
	}
	if got != "50.0" {
		t.Fatalf("zoom result = %s, want 50.0", got)
	}

	// The result outgrows the runtime's first storage, so the call runs again.
	text := `"` + strings.Repeat("a", 1000) + `"`
	long, err := NewStyleExpression(JSONValueTextVariant{Value: text}, nil)
	if err != nil {
		t.Fatal(err)
	}
	defer long.Dispose()
	got, err = long.Evaluate(nil)
	if err != nil {
		t.Fatal(err)
	}
	if got != text {
		t.Fatalf("long result has %d bytes, want %d", len(got), len(text))
	}
}

// A flag set prints the names of its flags and any unnamed bits in hex.
func TestFlagsPrintTheirNames(t *testing.T) {
	cases := map[RenderBackendFlag]string{
		0:                      "0",
		RenderBackendFlagMetal: "RenderBackendFlagMetal",
		RenderBackendFlagOpenGL | RenderBackendFlagMetal | 0x100: "RenderBackendFlagMetal|RenderBackendFlagOpenGL|0x100",
	}
	for flags, want := range cases {
		if got := flags.String(); got != want {
			t.Errorf("String() = %q, want %q", got, want)
		}
	}
}

// A gesture input crosses as its variant, and a result's inline event array
// decodes only the events that its count covers.
func TestGestureRecognizerReportsTapsAsEvents(t *testing.T) {
	f := newFixture(t)
	recognizer, err := f.m.GestureRecognizerCreate(nil)
	if err != nil {
		t.Fatal(err)
	}
	defer recognizer.Dispose()
	at := ScreenPoint{X: 30, Y: 16}
	tapAt := func(timeMs float64) []GestureEvent {
		t.Helper()
		down := GestureInputPointerDownVariant{Value: GesturePointerDown{ID: 2, Kind: PointerKindMouse, Position: at}}
		if _, err := recognizer.Handle(down, timeMs); err != nil {
			t.Fatal(err)
		}
		result, err := recognizer.Handle(GestureInputPointerUpVariant{Value: GesturePointer{ID: 2, Position: at}}, timeMs+50)
		if err != nil {
			t.Fatal(err)
		}
		return result.Events
	}
	tap := GestureTap{ID: 2, Position: at}
	if got, want := tapAt(0), []GestureEvent{GestureEventTapVariant{Value: tap}}; !slices.Equal(got, want) {
		t.Fatalf("first tap events = %+v, want %+v", got, want)
	}
	want := []GestureEvent{GestureEventTapVariant{Value: tap}, GestureEventDoubleTapVariant{Value: tap}}
	if got := tapAt(100); !slices.Equal(got, want) {
		t.Fatalf("second tap events = %+v, want %+v", got, want)
	}
}
