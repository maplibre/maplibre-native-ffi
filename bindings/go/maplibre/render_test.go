//go:build cgo && (mln_metal || mln_vulkan || mln_egl || mln_wgl)

package maplibre

import (
	"errors"
	"fmt"
	stdruntime "runtime"
	"testing"
	"time"

	"maplibre.org/maplibre-native-ffi/bindings/go/internal/testsupport"
)

// The render tests build only with the backend tag that `mise run
// //bindings/go:test` passes for the preset, and render_<backend>_test.go
// supplies what differs between backends.

const backgroundStyle = `{"version":8,"sources":{},"layers":[` +
	`{"id":"background","type":"background","paint":{"background-color":"#d8f1ff"}}]}`

// frameView holds a backend's texture frame view. plainValue reads a plain
// field that stays readable after the scope ends, and readTexture reads the
// texture that the view lends, which the scope guards.
type frameView any

// renderFixture is a map with a session that renders into textures that the
// test owns, or with an offscreen session.
type renderFixture struct {
	*fixture
	// graphics, textures, and device are nil for an offscreen session, whose
	// attach makes a device of its own.
	graphics *testsupport.Graphics
	textures []*testsupport.Texture
	device   *GPUDeviceHandle
	size     LogicalSize
	session  *RenderSessionHandle
	attached *Future[struct{}]
	// frames and driverWork receive the session's frame and driver-work wakes.
	frames, driverWork chan struct{}
	token              uint64
	released           bool
}

// newRenderFixture starts attaching a ring of two 32x16 textures to a map,
// with the caller driver and a device or context from tests/graphics. The test
// goroutine is the graphics thread. It stays locked to its OS thread through
// the cleanups, which run on it last-first, so the session detaches there and
// an OpenGL context is never left current on a thread that Go reuses.
func newRenderFixture(t *testing.T) *renderFixture {
	t.Helper()
	r := newGraphicsFixture(t)
	r.start(t, r.options())
	return r
}

// newGraphicsFixture is newRenderFixture without the session.
func newGraphicsFixture(t *testing.T) *renderFixture {
	t.Helper()
	stdruntime.LockOSThread()
	t.Cleanup(stdruntime.UnlockOSThread)
	graphics, err := testsupport.NewGraphics(graphicsBackend)
	if err != nil {
		t.Fatalf("testsupport.NewGraphics: %v", err)
	}
	t.Cleanup(graphics.Close)
	if graphicsBackend == testsupport.BackendEGL || graphicsBackend == testsupport.BackendWGL {
		if err := graphics.MakeCurrent(); err != nil {
			t.Fatalf("Graphics.MakeCurrent: %v", err)
		}
	}

	var textures []*testsupport.Texture
	for range 2 {
		texture, err := graphics.NewTexture(32, 16)
		if err != nil {
			t.Fatalf("Graphics.NewTexture: %v", err)
		}
		// The session retires and the map releases before this cleanup.
		t.Cleanup(texture.Close)
		textures = append(textures, texture)
	}
	r := newMapFixture(t)
	r.graphics = graphics
	r.textures = textures
	r.wrapDevice(t, QueueLock{})
	return r
}

// wrapDevice replaces the fixture's device with one that wraps the test
// graphics' device or context, with lock where the backend takes one. A
// cleanup releases it, and the sessions on it keep it until they end.
func (r *renderFixture) wrapDevice(t *testing.T, lock QueueLock) {
	t.Helper()
	if r.device != nil {
		if err := r.device.Release(); err != nil {
			t.Fatalf("GPUDeviceHandle.Release: %v", err)
		}
	}
	device, err := wrapDevice(r.graphics.Context, lock)
	if err != nil {
		t.Fatalf("wrapDevice: %v", err)
	}
	t.Cleanup(func() { _ = device.Release() })
	r.device = device
}

// newOffscreenFixture starts attaching an offscreen 32x16 session to a map,
// with the core worker driver and a device that the session creates.
func newOffscreenFixture(t *testing.T) *renderFixture {
	t.Helper()
	r := newMapFixture(t)
	r.start(t, r.options())
	return r
}

// newMapFixture is newOffscreenFixture without the session.
func newMapFixture(t *testing.T) *renderFixture {
	t.Helper()
	r := newMapFixtureOn(t, newRuntimeFixture(t), MapModeContinuous)
	await(t, submitted(r.m.SetStyleJSON(backgroundStyle)))
	return r
}

// newMapFixtureOn adds a 32x16 map in mode to f, with no style and no
// session.
func newMapFixtureOn(t *testing.T, f *fixture, mode MapMode) *renderFixture {
	t.Helper()
	size := LogicalSize{Width: 32, Height: 16}
	mapOptions := testMapOptions()
	mapOptions.InitialExtent = LogicalExtent{Width: size.Width, Height: size.Height, ScaleFactor: 1}
	mapOptions.MapMode = mode
	f.addMap(t, mapOptions)
	return &renderFixture{
		fixture:    f,
		size:       size,
		frames:     make(chan struct{}, 1),
		driverWork: make(chan struct{}, 1),
	}
}

func (r *renderFixture) options() RenderSessionAttachOptions {
	driver := RenderDriverKindCallerGraphicsThread
	if r.graphics == nil {
		driver = RenderDriverKindCoreWorker
	}
	return RenderSessionAttachOptions{
		Driver:         driver,
		FrameWake:      Wake{Callback: func() { notify(r.frames) }},
		DriverWorkWake: Wake{Callback: func() { notify(r.driverWork) }},
	}
}

func (r *renderFixture) attachSession(options RenderSessionAttachOptions) (*RenderSessionHandle, *Future[struct{}], error) {
	if r.graphics == nil {
		return r.m.Attach(RenderTargetOffscreenVariant{Value: OffscreenTarget{LogicalSize: r.size}}, nil, options)
	}
	return attachBorrowedTexture(r.m, r.device, r.size, r.textures, options)
}

func (r *renderFixture) start(t *testing.T, options RenderSessionAttachOptions) {
	t.Helper()
	var err error
	r.session, r.attached, err = r.attachSession(options)
	if err != nil {
		t.Fatalf("attach: %v", err)
	}
	t.Cleanup(func() { r.teardown(t) })
}

func (r *renderFixture) attach(t *testing.T) {
	t.Helper()
	r.service(t, r.attached.Done(), "the attachment")
	await(t, r.attached)
}

// teardown detaches the session on this thread when it can, then releases it
// and waits for its retirement, after which the cleanups release the map and
// destroy the graphics objects. A later teardown does nothing.
func (r *renderFixture) teardown(t *testing.T) {
	if r.released {
		return
	}
	r.released = true
	if detach, err := r.session.Detach(); err == nil {
		r.service(t, detach.Done(), "the detach")
	}
	await(t, submitted(r.session.Release()))
}

// service services a caller-driven session until done closes. An offscreen
// session's worker needs no service, so this only waits.
func (r *renderFixture) service(t *testing.T, done <-chan struct{}, what string) {
	t.Helper()
	deadline := time.NewTimer(testTimeout())
	defer deadline.Stop()
	for {
		r.serviceDriverWork(t)
		select {
		case <-done:
			return
		case <-r.driverWork:
		case <-deadline.C:
			t.Fatalf("timed out waiting for %s", what)
		}
	}
}

func (r *renderFixture) renderFrame(t *testing.T) {
	t.Helper()
	deadline := time.NewTimer(testTimeout())
	defer deadline.Stop()
	for {
		r.token++
		if err := r.session.DemandFrame(FrameDemand{Flags: FrameDemandFlagForce, Token: r.token}); err != nil {
			t.Fatalf("DemandFrame: %v", err)
		}
		for {
			r.serviceDriverWork(t)
			if disposition, done := r.result(t, r.token); done {
				if disposition == RenderResultRendered {
					return
				}
				break
			}
			select {
			case <-r.frames:
			case <-r.driverWork:
			case <-deadline.C:
				t.Fatal("timed out waiting for a rendered frame")
			}
		}
	}
}

func (r *renderFixture) serviceDriverWork(t *testing.T) {
	t.Helper()
	if r.graphics == nil {
		return
	}
	if err := r.session.ServiceDriverWork(); err != nil {
		t.Fatalf("ServiceDriverWork: %v", err)
	}
}

func (r *renderFixture) result(t *testing.T, token uint64) (RenderResult, bool) {
	t.Helper()
	results, err := r.session.DrainFrameResults()
	if err != nil {
		t.Fatalf("DrainFrameResults: %v", err)
	}
	for _, result := range results {
		if result.Token == token {
			return result.Disposition, true
		}
	}
	return 0, false
}

// A caller-driven session stays attaching until the goroutine that owns the
// graphics thread services it. The driver-work wake announces the work, and
// servicing on that wake completes the attachment and renders frames.
func TestCallerDriverIsServicedFromAGoroutine(t *testing.T) {
	r := newRenderFixture(t)
	select {
	case <-r.attached.Done():
		t.Fatal("the attachment completed before the host serviced the session")
	default:
	}
	if snapshot, err := r.session.Snapshot(); err != nil || snapshot.State != RenderSessionStateAttaching {
		t.Fatalf("snapshot while attaching = %+v, %v; want RenderSessionStateAttaching", snapshot, err)
	}
	receive(t, r.driverWork, "the driver-work wake")
	r.attach(t)
	if capabilities, err := r.session.Capabilities(); err != nil || capabilities.Driver != RenderDriverKindCallerGraphicsThread {
		t.Fatalf("capabilities = %+v, %v; want the caller driver", capabilities, err)
	}
	r.renderFrame(t)
}

// Releasing an attached session retires it without a detach. Once the release
// completes, the map takes another session.
func TestReleaseRetiresAnAttachedSession(t *testing.T) {
	r := newOffscreenFixture(t)
	r.attach(t)
	r.renderFrame(t)
	r.released = true
	await(t, submitted(r.session.Release()))
	// Native refuses an attach while the map still has a session.
	r.start(t, r.options())
	r.released = false
	r.attach(t)
}

// Before any demand, no frame result is queued and no frame has rendered,
// so native writes null handles, which the binding returns as empty and nil.
func TestDrainBeforeAnyDemandReturnsNoBatch(t *testing.T) {
	r := newRenderFixture(t)
	r.attach(t)
	if results, err := r.session.DrainFrameResults(); len(results) != 0 || err != nil {
		t.Fatalf("DrainFrameResults = %v, %v; want empty, nil", results, err)
	}
	if frame, err := r.session.AcquireFrame(); frame != nil || err != nil {
		t.Fatalf("AcquireFrame = %v, %v; want nil, nil", frame, err)
	}
}

// The binding reads a rendered frame back as premultiplied RGBA8 pixels.
func TestRenderedFrameReadsBackAsPixels(t *testing.T) {
	r := newOffscreenFixture(t)
	r.attach(t)
	r.renderFrame(t)
	readback, err := r.session.ReadTexture()
	if err != nil {
		t.Fatalf("ReadTexture: %v", err)
	}
	r.service(t, readback.Done(), "the readback")
	image := await(t, readback)
	if image.Info.Width != 32 || image.Info.Height != 16 || uint(len(image.Data)) != image.Info.ByteLength {
		t.Fatalf("readback info = %+v with %d bytes, want 32x16", image.Info, len(image.Data))
	}
	offset := int(image.Info.Height/2*image.Info.Stride + image.Info.Width/2*4)
	want := [4]byte{0xd8, 0xf1, 0xff, 0xff}
	for channel, value := range want {
		if difference := int(image.Data[offset+channel]) - int(value); difference < -1 || difference > 1 {
			t.Fatalf("center pixel = %v, want %v", image.Data[offset:offset+4], want)
		}
	}
}

// A source type registered on a registry serves the style sources of its type
// in a runtime created with that registry. Its fetch callback owns each tile
// request, and the response it delivers reaches the frame.
func TestPluginSourceDeliversTilesToTheFrame(t *testing.T) {
	builder, err := NewRegistryBuilder()
	if err != nil {
		t.Fatal(err)
	}
	if err := builder.RegisterBuiltins(); err != nil {
		t.Fatal(err)
	}
	failures := newFailureLog()
	fetches := make(chan PluginTileFetchInfo, 16)
	const world = `{"type":"Feature","properties":{},"geometry":{"type":"Polygon",` +
		`"coordinates":[[[-180,-85],[180,-85],[180,85],[-180,85],[-180,-85]]]}}`
	if err := builder.RegisterSourceType(
		PluginSourceTypeOptions{Name: "test-data", KindOptions: PluginSourceTypeOptionsKindOptionsGeometryVariant{}},
		PluginSourceHandler{FetchTile: func(info PluginTileFetchInfo, request *TileRequestHandle) {
			offer(fetches, info)
			if err := request.Deliver(PluginTileResponseGeojsonVariant{Value: PluginTileJSON{JSON: world}}); err != nil {
				failures.add("Deliver: %v", err)
			}
		}},
	); err != nil {
		t.Fatal(err)
	}
	registry, err := builder.Build()
	if err != nil {
		t.Fatal(err)
	}
	if err := builder.Release(); err != nil {
		t.Fatal(err)
	}
	f := newRuntimeFixtureWith(t, &RuntimeOptions{Registry: registry})
	// The runtime keeps its own reference to the registry.
	if err := registry.Release(); err != nil {
		t.Fatal(err)
	}

	r := newMapFixtureOn(t, f, MapModeStatic)
	const style = `{"version":8,"sources":{"data":{"type":"test-data"}},"layers":[` +
		`{"id":"fill","type":"fill","source":"data","paint":{"fill-color":"#ff0000"}}]}`
	await(t, submitted(r.m.SetStyleJSON(style)))
	r.start(t, r.options())
	r.attach(t)
	image, err := r.m.RequestStillImage()
	if err != nil {
		t.Fatal(err)
	}
	r.service(t, image.Done(), "the still image")
	await(t, image)
	failures.check(t)
	if info := receive(t, fetches, "a tile fetch"); info.SourceID != "data" {
		t.Fatalf("fetched %+v, want a tile of the data source", info)
	}

	readback, err := r.session.ReadTexture()
	if err != nil {
		t.Fatalf("ReadTexture: %v", err)
	}
	r.service(t, readback.Done(), "the readback")
	pixels := await(t, readback)
	offset := int(pixels.Info.Height/2*pixels.Info.Stride + pixels.Info.Width/2*4)
	if center := [4]byte(pixels.Data[offset : offset+4]); center != [4]byte{0xff, 0, 0, 0xff} {
		t.Fatalf("center pixel = %v, want the delivered polygon's red", center)
	}
}

// A frame view lends its texture only for its callback. While it lives, it
// refuses a read of the texture from another thread, and the frame refuses a
// release from one; once the callback returns, the view refuses the texture but
// still reads its plain values, and the frame releases.
func TestFrameViewIsScopedToItsCallback(t *testing.T) {
	r := newRenderFixture(t)
	r.attach(t)
	r.renderFrame(t)
	frame, err := r.session.AcquireFrame()
	if err != nil || frame == nil {
		t.Fatalf("AcquireFrame = %v, %v; want a rendered frame", frame, err)
	}
	if info, err := frame.Info(); err != nil || info.Width != 32 || info.Height != 16 {
		t.Fatalf("frame info = %+v, %v; want 32x16", info, err)
	}
	var expired frameView
	var plain uint64
	err = withFrameView(frame, func(view frameView) error {
		expired = view
		plain = plainValue(view)
		if plain == 0 {
			t.Errorf("view plain value = 0, want non-zero")
		}
		if err := readTexture(view); err != nil {
			t.Errorf("view texture read = %v, want nil", err)
		}
		// This goroutine holds its OS thread, so another one runs elsewhere.
		foreign := make(chan [2]error, 1)
		go func() {
			foreign <- [2]error{readTexture(view), frame.Release(GPUSync{Kind: GPUSyncKindCPUComplete})}
		}()
		result := <-foreign
		if !errors.Is(result[0], StatusInvalidState) {
			t.Errorf("view read from another thread = %v, want StatusInvalidState", result[0])
		}
		if !errors.Is(result[1], StatusBusy) {
			t.Errorf("frame release during the view = %v, want StatusBusy for a frame in use", result[1])
		}
		return nil
	})
	if err != nil {
		t.Fatalf("frame view: %v", err)
	}
	if err := readTexture(expired); !errors.Is(err, StatusInvalidState) {
		t.Fatalf("expired view texture read = %v, want StatusInvalidState", err)
	}
	if got := plainValue(expired); got != plain {
		t.Fatalf("expired view plain value = %d, want %d", got, plain)
	}
	if err := frame.Release(GPUSync{Kind: GPUSyncKindCPUComplete}); err != nil {
		t.Fatalf("frame release after the view: %v", err)
	}
	if err := withFrameView(frame, func(frameView) error { return nil }); !errors.Is(err, StatusInvalidState) {
		t.Fatalf("view of a closed frame = %v, want StatusInvalidState", err)
	}
}

// A frame retires once: a second discard or a release after one does nothing.
func TestFrameDiscardsOnce(t *testing.T) {
	r := newRenderFixture(t)
	r.attach(t)
	r.renderFrame(t)
	frame, err := r.session.AcquireFrame()
	if err != nil || frame == nil {
		t.Fatalf("AcquireFrame = %v, %v; want a rendered frame", frame, err)
	}
	checkHandleMembers(t, frame, "AcquiredFrameHandle", false)
	for range 2 {
		if err := frame.Discard(); err != nil {
			t.Fatalf("AcquiredFrameHandle.Discard: %v", err)
		}
	}
	if err := frame.Release(GPUSync{Kind: GPUSyncKindCPUComplete}); err != nil {
		t.Fatalf("AcquiredFrameHandle.Release after Discard: %v, want a no-op", err)
	}
	checkHandleMembers(t, frame, "AcquiredFrameHandle", true)
}

// A view checks that it is used on the thread that it was lent on. The binding
// locks the viewing goroutine to its OS thread while the view is open, so a
// goroutine that yields inside the callback keeps passing that check.
func TestFrameViewSurvivesYielding(t *testing.T) {
	r := newRenderFixture(t)
	r.attach(t)
	r.renderFrame(t)
	frame, err := r.session.AcquireFrame()
	if err != nil || frame == nil {
		t.Fatalf("AcquireFrame = %v, %v; want a rendered frame", frame, err)
	}
	defer func() {
		if err := frame.Release(GPUSync{Kind: GPUSyncKindCPUComplete}); err != nil {
			t.Errorf("frame release: %v", err)
		}
	}()

	// The fixture pins its graphics goroutine; the view runs on a fresh goroutine.
	finished := make(chan error, 1)
	go func() {
		finished <- withFrameView(frame, func(view frameView) error {
			for range 1000 {
				stdruntime.Gosched()
				if err := readTexture(view); err != nil {
					return err
				}
				if value := plainValue(view); value == 0 {
					return fmt.Errorf("view plain value = 0, want non-zero")
				}
			}
			return nil
		})
	}()
	if err := <-finished; err != nil {
		t.Fatalf("view after yielding: %v", err)
	}
}
