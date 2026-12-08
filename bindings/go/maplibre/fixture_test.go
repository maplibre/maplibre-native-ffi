package maplibre

import (
	"context"
	"errors"
	"io"
	"net/http"
	"net/http/httptest"
	"os"
	stdruntime "runtime"
	"strconv"
	"strings"
	"testing"
	"time"
)

// The suite's shared fixture: one runtime and one map per test, a resource
// provider that denies every request, and waits that receive copied events.
// Native semantics are tested in mln-rs; these tests cover what the binding
// adds on top.
//
// Most tests reach no server at all. The resource transform tests, which only
// the built-in HTTP stack calls, use serveLoopback: an httptest server on the
// loopback interface that answers the paths a test names.

const emptyStyle = `{"version":8,"sources":{},"layers":[]}`

// testTimeout bounds each wait. MLN_TEST_TIMEOUT_SCALE stretches it on
// emulators and software renderers, as it does for the other suites.
func testTimeout() time.Duration {
	scale, err := strconv.Atoi(os.Getenv("MLN_TEST_TIMEOUT_SCALE"))
	if err != nil || scale < 1 {
		scale = 1
	}
	return 10 * time.Second * time.Duration(scale)
}

// submitted folds a submission's error into the future it returned, so that
// one call can await what a submitting call returns:
//
//	await(t, submitted(m.Release()))
func submitted[T any](future *Future[T], err error) *Future[T] {
	if err == nil {
		return future
	}
	state := &futureState[T]{ready: make(chan struct{})}
	state.result.err = err
	close(state.ready)
	return &Future[T]{state: state}
}

// await waits for future and fails the test on its error. A cleanup may call
// it, so it never uses t.Context(), which ends before cleanups run.
func await[T any](t *testing.T, future *Future[T]) T {
	t.Helper()
	ctx, cancel := context.WithTimeout(context.Background(), testTimeout())
	defer cancel()
	value, err := future.Await(ctx)
	if err != nil {
		t.Fatal(err)
	}
	return value
}

func createMap(t *testing.T, runtime *RuntimeHandle, options MapCreateOptions) *MapHandle {
	t.Helper()
	m, ready, err := runtime.CreateMap(options)
	if err != nil {
		t.Fatal(err)
	}
	ctx, cancel := context.WithTimeout(context.Background(), testTimeout())
	defer cancel()
	if _, err := ready.Await(ctx); err != nil {
		_, _ = m.Release()
		t.Fatal(err)
	}
	return m
}

func awaitFailure[T any](t *testing.T, future *Future[T]) *Error {
	t.Helper()
	ctx, cancel := context.WithTimeout(context.Background(), testTimeout())
	defer cancel()
	value, err := future.Await(ctx)
	var native *Error
	if !errors.As(err, &native) {
		t.Fatalf("Await() = %+v, %v; want an *Error", value, err)
	}
	return native
}

// testMapOptions returns map options with every required member set: a 256
// by 256 initial extent at scale factor 1.
func testMapOptions() MapCreateOptions {
	return MapCreateOptions{InitialExtent: LogicalExtent{Width: 256, Height: 256, ScaleFactor: 1}}
}

type fixture struct {
	runtime       *RuntimeHandle
	m             *MapHandle
	pendingEvents chan RuntimeEvent
}

// newFixture creates a runtime with an in-memory cache and a denying resource
// provider, and one map, and releases both when the test ends.
func newFixture(t *testing.T) *fixture {
	t.Helper()
	return newFixtureWith(t, testMapOptions())
}

// newFixtureWith is newFixture with the map created from options.
func newFixtureWith(t *testing.T, options MapCreateOptions) *fixture {
	t.Helper()
	f := newRuntimeFixture(t)
	f.addMap(t, options)
	return f
}

// addMap creates the fixture's map from options, and releases it when the
// test ends.
func (f *fixture) addMap(t *testing.T, options MapCreateOptions) {
	t.Helper()
	f.m = createMap(t, f.runtime, options)
	// A test may already have released its fixture owner.
	t.Cleanup(func() {
		future, err := f.m.Release()
		if !errors.Is(err, StatusInvalidState) {
			await(t, submitted(future, err))
		}
	})
}

// newRuntimeFixture is newFixture without the map.
func newRuntimeFixture(t *testing.T) *fixture {
	t.Helper()
	return newRuntimeFixtureWith(t, nil)
}

// newRuntimeFixtureWith is newRuntimeFixture with the runtime created from
// options.
func newRuntimeFixtureWith(t *testing.T, options *RuntimeOptions) *fixture {
	t.Helper()
	f := &fixture{pendingEvents: make(chan RuntimeEvent, 4096)}
	// With no cache path, the runtime keeps its cache in memory.
	runtime, err := NewRuntime(options)
	if err != nil {
		t.Fatalf("NewRuntime: %v", err)
	}
	f.runtime = runtime
	// A handler accepted before CreateMap receives the map's first events.
	if err := runtime.Discarding().SetEventHandler(&RuntimeEventHandler{Callback: func(events []RuntimeEvent) {
		for _, event := range events {
			f.pendingEvents <- event
		}
	}}); err != nil {
		t.Fatal(err)
	}
	t.Cleanup(func() {
		future, err := f.runtime.Release()
		if !errors.Is(err, StatusInvalidState) {
			await(t, submitted(future, err))
		}
	})
	await(t, submitted(runtime.SetResourceProvider(denyingProvider())))
	return f
}

// denyingProvider fails every request, so no test reaches the network.
func denyingProvider() *ResourceProvider {
	return &ResourceProvider{Callback: func(_ ResourceRequestInfo, request *ResourceRequestHandle) {
		_ = request.Complete(ResourceResponse{
			Status:       ResourceResponseStatusError,
			ErrorReason:  ResourceErrorReasonNotFound,
			ErrorMessage: "the test fixture serves no resources",
		})
	}}
}

// serveStyle installs a provider that answers url with an empty style and
// denies every other request.
func (f *fixture) serveStyle(t *testing.T, url string) {
	t.Helper()
	deny := denyingProvider().Callback
	await(t, submitted(f.runtime.SetResourceProvider(&ResourceProvider{Callback: func(request ResourceRequestInfo, handle *ResourceRequestHandle) {
		if request.RequestedURL != url {
			deny(request, handle)
			return
		}
		_ = handle.Complete(ResourceResponse{Status: ResourceResponseStatusOk, Bytes: []byte(emptyStyle)})
	}})))
}

// serveLoopback starts an HTTP server on the loopback interface that answers
// each path in bodies, and installs a provider that passes the server's
// requests through to the built-in HTTP stack and denies the rest. It returns
// the server's base URL. Resource transforms apply on that stack only.
//
// Android's stack calls Java, which a test executable runs without, so a test
// that needs it skips there; the Kotlin device suite covers that stack.
func (f *fixture) serveLoopback(t *testing.T, bodies map[string]string) string {
	t.Helper()
	if stdruntime.GOOS == "android" {
		t.Skip("Android's HTTP stack calls Java, which test executables run without")
	}
	server := httptest.NewServer(http.HandlerFunc(func(w http.ResponseWriter, r *http.Request) {
		body, ok := bodies[r.URL.Path]
		if !ok {
			http.NotFound(w, r)
			return
		}
		w.Header().Set("Content-Type", "application/json")
		_, _ = io.WriteString(w, body)
	}))
	t.Cleanup(server.Close)
	deny := denyingProvider().Callback
	await(t, submitted(f.runtime.SetResourceProvider(&ResourceProvider{Callback: func(request ResourceRequestInfo, handle *ResourceRequestHandle) {
		if strings.HasPrefix(request.RequestedURL, server.URL+"/") {
			_ = handle.Complete(ResourceResponse{Status: ResourceResponseStatusPassThrough})
			return
		}
		deny(request, handle)
	}})))
	return server.URL
}

// awaitEvent receives events until one matches, discarding earlier events.
func (f *fixture) awaitEvent(t *testing.T, what string, match func(RuntimeEvent) bool) RuntimeEvent {
	t.Helper()
	deadline := time.NewTimer(testTimeout())
	defer deadline.Stop()
	for {
		select {
		case event := <-f.pendingEvents:
			if match(event) {
				return event
			}
		case <-deadline.C:
			t.Fatalf("timed out waiting for %s", what)
		}
	}
}

func (f *fixture) awaitEventType(t *testing.T, eventType RuntimeEventType) RuntimeEvent {
	t.Helper()
	return f.awaitEvent(t, "a runtime event", func(event RuntimeEvent) bool { return event.Type == eventType })
}

// notify raises a wake without blocking. The channel holds one pending wake,
// so a wake between a drain and the next wait is never lost.
func notify(wake chan<- struct{}) {
	select {
	case wake <- struct{}{}:
	default:
	}
}
