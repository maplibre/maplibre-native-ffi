// A continuous map on a MaplibreSurfaceView. The view lends its surface when the
// platform provides one, and the controller attaches it to the map, or gives
// the map the new surface. The map paces its frames to the display. Everything
// else matches the ArkUI example in examples/arkui.

import {
  CameraUpdateMode,
  type GestureRecognizerHandle,
  type LogicalSize,
  type MapHandle,
  MapMode,
  RenderDriverKind,
  RenderResult,
  type RenderTarget,
  RuntimeEventFlag,
  RuntimeEventType,
  RuntimeHandle,
  type SurfaceHandles,
  surfaces,
} from "@maplibre/native-ffi-react-native";
import { PixelRatio } from "react-native";

const styleUrl = "https://tiles.openfreemap.org/styles/liberty";

export interface Status {
  readonly message: string;
  readonly error: boolean;
}

export class MapController {
  readonly #onStatus: (status: Status) => void;
  #failed = false;
  #disposed = false;
  // Fast Refresh disposes and starts the same controller again, so a start
  // that finishes after a later dispose drops what it made.
  #epoch = 0;

  #runtime: RuntimeHandle | undefined;
  #map: MapHandle | undefined;
  #recognizer: GestureRecognizerHandle | undefined;
  #attached = false;

  // The view's latest size, its latest surface, and the surface that the map
  // renders to.
  #size: LogicalSize | undefined;
  #surface: number | undefined;
  #target: number | undefined;
  // Target changes run one at a time, in the order the view reports them.
  #targets: Promise<void> = Promise.resolve();

  constructor(onStatus: (status: Status) => void) {
    this.#onStatus = onStatus;
  }

  get recognizer(): GestureRecognizerHandle | undefined {
    return this.#recognizer;
  }

  start(): void {
    this.#disposed = this.#failed = false;
    this.#start(++this.#epoch).catch((error: unknown) => this.#fail(error));
  }

  dispose(): void {
    this.#disposed = true;
    this.#epoch++;
    const recognizer = this.#recognizer;
    const map = this.#map;
    const runtime = this.#runtime;
    const target = this.#target;
    this.#attached = false;
    this.#recognizer = undefined;
    this.#map = this.#runtime = this.#target = undefined;
    // After any target change in flight, release the map (which detaches its
    // target while its wakes still service it), and only then let go of the
    // surface it used.
    this.#targets = this.#targets.then(async () => {
      try {
        recognizer?.dispose();
        await map?.release();
        runtime?.dispose();
      } catch (error) {
        // On a reload, React Native has the host clean the binding up before
        // React unmounts the app, and that cleanup already ended these objects.
        console.log("The binding was already cleaned up:", error);
      }
      if (target !== undefined) surfaces.release(target);
    });
  }

  setSize(size: LogicalSize): void {
    this.#size = size;
    if (this.#attached && this.#map !== undefined) {
      this.#map.discarding.resize({
        width: size.width ?? 0,
        height: size.height ?? 0,
        scaleFactor: PixelRatio.get(),
      });
    } else {
      this.#retarget();
    }
  }

  surfaceAvailable(surface: number): void {
    this.#surface = surface;
    this.#retarget();
  }

  // The platform has taken the surface away, as when the app goes to the
  // background. Release it from the map, and keep the renderer and its tiles
  // for the next surface.
  surfaceLost(surface: number): void {
    if (this.#surface === surface) this.#surface = undefined;
    this.#enqueue(async () => {
      if (this.#target === surface) {
        this.#target = undefined;
        if (this.#attached) await this.#map?.releaseTarget();
      }
      surfaces.release(surface);
    });
  }

  async #start(epoch: number): Promise<void> {
    this.#showStatus("Loading the library…");
    const runtime = RuntimeHandle.create();
    if (epoch !== this.#epoch) return runtime.dispose();
    this.#runtime = runtime;

    const map = runtime.createMap({
      initialExtent: {
        width: 1,
        height: 1,
        ...this.#size,
        scaleFactor: PixelRatio.get(),
      },
      mapMode: MapMode.continuous,
      eventMask:
        RuntimeEventFlag.mapStyleLoaded |
        RuntimeEventFlag.mapLoadingFailed |
        RuntimeEventFlag.mapRenderError,
    });
    this.#map = map;
    runtime.discarding.setEventHandler({
      callback: (events) => {
        for (const event of events) {
          if (event.source !== map.id) continue;
          switch (event.type) {
            case RuntimeEventType.mapStyleLoaded:
              this.#showStatus("");
              break;
            case RuntimeEventType.mapLoadingFailed:
            case RuntimeEventType.mapRenderError:
              this.#fail(new Error(event.message));
              break;
          }
        }
      },
    });
    await map.ready;
    if (epoch !== this.#epoch) return;
    map.discarding.updateCamera({
      mode: CameraUpdateMode.jump,
      camera: {
        center: { latitude: 48.8584, longitude: 2.2945 },
        zoom: 15.5,
        bearing: -30,
        pitch: 55,
      },
    });
    map.discarding.setStyle({ kind: "url", value: styleUrl });
    this.#recognizer = map.gestureRecognizerCreate();
    this.#showStatus("Loading the style…");
    this.#retarget();
  }

  // Gives the map the view's latest surface, attaching it first if none is
  // attached yet.
  #retarget(): void {
    this.#enqueue(async () => {
      // The view can report its surface before the map is ready to take a
      // target.
      await this.#map?.ready;
      const map = this.#map;
      const size = this.#size;
      const surface = this.#surface;
      if (
        map === undefined ||
        size === undefined ||
        surface === undefined ||
        surface === this.#target
      ) {
        return;
      }
      const handles = surfaces.acquire(surface);
      // The view withdrew the surface before the controller got to it.
      if (handles === undefined) return;
      const previous = this.#target;
      this.#target = surface;
      if (!this.#attached) {
        // The map renders on a library thread. On Android, the library also
        // makes the graphics context for the window.
        await map.attachTarget(target(size, handles), undefined, {
          driver: RenderDriverKind.coreWorker,
          frameWake: { callback: () => this.#drainFrameResults() },
        });
        if (this.#map === map) {
          this.#attached = true;
          // Reconcile any resize that arrived while attachTarget was in flight.
          if (this.#size !== undefined && this.#size !== size) {
            map.discarding.resize({
              width: this.#size.width ?? 0,
              height: this.#size.height ?? 0,
              scaleFactor: PixelRatio.get(),
            });
          }
          // The map demands each frame at the display's next refresh after the
          // map changes.
          map.setFramePacing({});
        }
      } else {
        await map.setTarget(target(size, handles));
      }
      if (previous !== undefined) surfaces.release(previous);
    });
  }

  #enqueue(change: () => Promise<void>): void {
    this.#targets = this.#targets
      .then(() => (this.#disposed ? undefined : change()))
      .catch((error: unknown) => this.#fail(error));
  }

  // The map demands the frames, and the frame wake reports how they went.
  #drainFrameResults(): void {
    const results = this.#map?.drainFrameResults() ?? [];
    if (
      results.some(({ disposition }) => disposition === RenderResult.failed)
    ) {
      this.#fail(new Error("The map failed to render a frame."));
    }
  }

  // Once the controller shows an error, later progress doesn't replace it.
  #showStatus(message: string): void {
    if (this.#failed || this.#disposed) return;
    this.#onStatus({ message, error: false });
  }

  #fail(error: unknown): void {
    console.error(error);
    if (this.#failed || this.#disposed) return;
    this.#failed = true;
    this.#onStatus({
      message: error instanceof Error ? error.message : String(error),
      error: true,
    });
  }
}

function target(
  logicalSize: LogicalSize,
  handles: SurfaceHandles,
): RenderTarget {
  switch (handles.kind) {
    case "metal":
      return {
        kind: "metalLayer",
        value: { logicalSize, layer: handles.layer },
      };
    case "android":
      return {
        kind: "androidWindow",
        value: { logicalSize, window: handles.window },
      };
  }
}
