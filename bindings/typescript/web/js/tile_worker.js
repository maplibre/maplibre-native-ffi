// The script of the module's tile worker Web Workers: mln-rs's
// (third_party/mln-rs/ffi/c/web-package/tile_worker.js), over this
// package's bindings, which wasm-bindgen copies three directories above it.
// Sessions multiplex over `Worker.postMessage`: each map sends
// `{session, module, dataCacheBytes}`, then `[session, frame]` requests and
// `[session, null]` disconnects, plus `{ping}` liveness checks. The first
// message instantiates the module, and messages that arrive before then wait.
//
// A panic aborts the instance, and nothing may call into it after that: the
// Web Worker sends `{fatal: message}` instead, with the `activeJob` that it
// was running, so that the map gives up on that job instead of retrying it.

import init, {
  mlnWebServeTileWorker,
  mlnWebTileWorkerMessage,
} from "../../../maplibre_native_ffi.js";

let ready = null;
let instantiated = false;
let dead = false;
const pending = [];

function fatal(error) {
  if (dead) return;
  dead = true;
  pending.length = 0;
  const activeJob = self.mlnActiveJob;
  self.mlnActiveJob = undefined;
  const message = self.mlnPanic ?? String(error);
  postMessage(
    activeJob !== undefined
      ? { fatal: message, activeJob }
      : { fatal: message },
  );
}

addEventListener("error", (event) => fatal(event.error ?? event.message));
addEventListener("unhandledrejection", (event) => fatal(event.reason));

function handleMessage(data) {
  if (dead) return;
  try {
    if (Array.isArray(data) || data?.ping !== undefined) {
      mlnWebTileWorkerMessage(data);
    } else if (data?.session !== undefined) {
      mlnWebServeTileWorker(data.session, undefined, data.dataCacheBytes);
    }
  } catch (error) {
    fatal(error);
  }
}

onmessage = ({ data }) => {
  if (dead) {
    postMessage({ fatal: self.mlnPanic ?? "tile worker died" });
    return;
  }
  if (instantiated) {
    handleMessage(data);
    return;
  }
  pending.push(data);
  if (ready === null && data?.module) {
    ready = init({ module_or_path: data.module })
      .then(() => {
        if (dead) return;
        instantiated = true;
        for (const queued of pending.splice(0)) handleMessage(queued);
      })
      .catch(fatal);
  }
};
