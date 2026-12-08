// A continuous map on an XComponent's surface. The component reports its
// surface when the platform creates one, and the controller attaches the
// surface's window to the map, or gives the map the new window. The map paces
// its frames to the display. Everything else matches the React Native example
// in examples/react-native.

import {
  CameraUpdateMode,
  GestureRecognizerHandle,
  LogicalSize,
  MapHandle,
  MapMode,
  RenderDriverKind,
  RenderResult,
  RenderTarget,
  RuntimeEvent,
  RuntimeEventFlag,
  RuntimeEventType,
  RuntimeHandle,
} from '@maplibre/native-ffi';
import { releaseWindow, windowFromSurfaceId } from 'libohos_window.so';

const styleUrl = 'https://tiles.openfreemap.org/styles/liberty';

export interface Status {
  message: string;
  error: boolean;
}

export class MapController {
  private readonly onStatus: (status: Status) => void;
  private readonly scaleFactor: number;
  private failed = false;
  private disposed = false;

  private runtime: RuntimeHandle | undefined = undefined;
  private map: MapHandle | undefined = undefined;
  private recognizer: GestureRecognizerHandle | undefined = undefined;
  private attached = false;

  // The component's latest size, its latest surface, and the surface that the
  // map renders to. A surface ID is the one the component reports.
  private size: LogicalSize | undefined = undefined;
  private surface: bigint | undefined = undefined;
  private target: bigint | undefined = undefined;
  // Target changes run one at a time, in the order the component reports them.
  private targets: Promise<void> = Promise.resolve();

  constructor(scaleFactor: number, onStatus: (status: Status) => void) {
    this.scaleFactor = scaleFactor;
    this.onStatus = onStatus;
  }

  get currentRecognizer(): GestureRecognizerHandle | undefined {
    return this.recognizer;
  }

  start(): void {
    this.startMap().catch((error: Error) => this.fail(error));
  }

  dispose(): void {
    this.disposed = true;
    const recognizer = this.recognizer;
    const map = this.map;
    const runtime = this.runtime;
    this.attached = false;
    this.recognizer = undefined;
    this.map = undefined;
    this.runtime = undefined;
    this.target = undefined;
    // After any target change in flight, release the map (which detaches its
    // target first), and only then the runtime it used.
    this.targets = this.targets.then(async () => {
      recognizer?.dispose();
      await map?.release();
      runtime?.dispose();
    }).catch((error: Error) => console.error(`MapLibre: ${error.message}`));
  }

  setSize(size: LogicalSize): void {
    this.size = size;
    if (this.attached && this.map !== undefined && this.target !== undefined) {
      this.map.discarding.resize({ width: size.width, height: size.height, scaleFactor: this.scaleFactor });
    } else {
      this.retarget();
    }
  }

  surfaceAvailable(surface: bigint): void {
    this.surface = surface;
    this.retarget();
  }

  // The platform is destroying the surface. Release it from the map, and keep
  // the renderer and its tiles for the next surface.
  surfaceLost(surface: bigint): void {
    if (this.surface === surface) {
      this.surface = undefined;
    }
    this.enqueue(async () => {
      if (this.target === surface) {
        this.target = undefined;
        if (this.attached) {
          await this.map?.releaseTarget();
        }
      }
    });
  }

  private async startMap(): Promise<void> {
    this.showStatus('Loading the library…');
    const runtime = RuntimeHandle.create();
    if (this.disposed) {
      runtime.dispose();
      return;
    }
    this.runtime = runtime;

    const map = runtime.createMap({
      initialExtent: {
        width: this.size?.width ?? 1,
        height: this.size?.height ?? 1,
        scaleFactor: this.scaleFactor,
      },
      mapMode: MapMode.continuous,
      eventMask: RuntimeEventFlag.mapStyleLoaded |
        RuntimeEventFlag.mapLoadingFailed |
        RuntimeEventFlag.mapRenderError,
    });
    this.map = map;
    runtime.discarding.setEventHandler({
      callback: (events: readonly RuntimeEvent[]) => {
        for (const event of events) {
          if (event.source !== map.id) {
            continue;
          }
          if (event.type === RuntimeEventType.mapStyleLoaded) {
            this.showStatus('');
          } else if (event.type === RuntimeEventType.mapLoadingFailed ||
            event.type === RuntimeEventType.mapRenderError) {
            this.fail(new Error(event.message));
          }
        }
      },
    });
    await map.ready;
    if (this.disposed) {
      return;
    }
    map.discarding.updateCamera({
      mode: CameraUpdateMode.jump,
      camera: {
        center: { latitude: 48.8584, longitude: 2.2945 },
        zoom: 15.5,
        bearing: -30,
        pitch: 55,
      },
    });
    map.discarding.setStyle({ kind: 'url', value: styleUrl });
    this.recognizer = map.gestureRecognizerCreate();
    this.showStatus('Loading the style…');
    this.retarget();
  }

  // Gives the map the component's latest surface, attaching it first if none
  // is attached yet.
  private retarget(): void {
    this.enqueue(async () => {
      // The component can report its surface before the map is ready to take
      // a target.
      await this.map?.ready;
      const map = this.map;
      const size = this.size;
      const surface = this.surface;
      if (map === undefined || size === undefined || surface === undefined ||
        surface === this.target) {
        return;
      }
      this.target = surface;
      // The map takes its own reference to the window before the call returns,
      // so the controller releases its reference right after.
      const window = windowFromSurfaceId(surface);
      const target: RenderTarget = { kind: 'ohosWindow', value: { logicalSize: size, window: window } };
      let done: Promise<void>;
      const attaching = !this.attached;
      try {
        if (attaching) {
          // The map renders on a library thread, in a graphics context that
          // the library makes for the window.
          done = map.attachTarget(target, undefined, {
            driver: RenderDriverKind.coreWorker,
            frameWake: { callback: () => this.drainFrameResults() },
          });
        } else {
          // A window's replacement completes without a value.
          done = map.setTarget(target).then((): void => {});
        }
      } finally {
        releaseWindow(window);
      }
      await done;
      if (attaching && this.map === map) {
        this.attached = true;
        // Reconcile any resize that arrived while attachTarget was in flight.
        if (this.size !== undefined && this.size !== size) {
          map.discarding.resize({
            width: this.size.width,
            height: this.size.height,
            scaleFactor: this.scaleFactor,
          });
        }
        // The map demands each frame at the display's next refresh after the
        // map changes.
        map.setFramePacing({});
      }
    });
  }

  private enqueue(change: () => Promise<void>): void {
    this.targets = this.targets
      .then(() => this.disposed ? undefined : change())
      .catch((error: Error) => this.fail(error));
  }

  // The map demands the frames, and the frame wake reports how they went.
  private drainFrameResults(): void {
    const map = this.map;
    if (map === undefined) {
      return;
    }
    const results = map.drainFrameResults();
    if (results.some((result) => result.disposition === RenderResult.failed)) {
      this.fail(new Error(`The map failed to render a frame: ${map.getRenderFailure()}`));
    }
  }

  // Once the controller shows an error, later progress doesn't replace it.
  private showStatus(message: string): void {
    if (this.failed || this.disposed) {
      return;
    }
    this.onStatus({ message: message, error: false });
  }

  private fail(error: Error): void {
    console.error(`MapLibre: ${error.message}`);
    if (this.failed || this.disposed) {
      return;
    }
    this.failed = true;
    this.onStatus({ message: error.message, error: true });
  }
}
