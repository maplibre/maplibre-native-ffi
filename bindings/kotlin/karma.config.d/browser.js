// The browser suites' page, with the browser package served beside the tests.
//
// mise run //bindings/kotlin:test:web passes the directory of the package and
// the runtime's module object through MLN_KOTLIN_WASM_MODULE_DIR, the
// package's render backend through MLN_KOTLIN_WASM_RENDER_BACKEND, and the
// browser through CHROME_BIN.
const moduleDir = process.env.MLN_KOTLIN_WASM_MODULE_DIR;
if (!moduleDir) {
  throw new Error(
    "MLN_KOTLIN_WASM_MODULE_DIR names no module directory; run mise run //bindings/kotlin:test:web",
  );
}

// The package loads its tile worker script and shaper module by URLs relative
// to its own, so Karma serves it as files rather than webpack bundling it. The
// suite imports the runtime through test-runtime.mjs, which loads the served
// package, under the same name as a published runtime.
config.files = (config.files || []).concat({
  pattern: `${moduleDir}/**/*`,
  included: false,
  served: true,
  watched: false,
  nocache: true,
});
config.mime = Object.assign({}, config.mime, { "application/wasm": ["wasm"] });
config.webpack = {
  ...config.webpack,
  resolve: {
    ...config.webpack?.resolve,
    alias: {
      ...config.webpack?.resolve?.alias,
      "@maplibre/native-ffi-runtime$": `${moduleDir}/test-runtime.mjs`,
    },
  },
};

// Each test bounds itself with TEST_TIMEOUT, 60 s, and each of its waits fails
// naming what it waited for, so Mocha's own limit, 2 s by default, sits above
// both and catches only a test that never settles. Karma ends a run whose page
// reports nothing for 30 s by default, which would end a test that waits out
// its own limit before it can fail, so that limit sits above Mocha's.
config.client = Object.assign({}, config.client);
config.client.mocha = Object.assign({}, config.client.mocha, {
  timeout: 90000,
});
config.browserNoActivityTimeout = 120000;

// Headless Chromium renders through SwiftShader where the host has no GPU it
// can use, with the flags that the package's backend needs there, which
// MLN_KOTLIN_WASM_RENDER_BACKEND names.
// requestCollection calls globalThis.gc, which --expose-gc defines.
const renderBackend = process.env.MLN_KOTLIN_WASM_RENDER_BACKEND;
const backendFlags = {
  webgl: ["--enable-unsafe-swiftshader"],
  // Headless Chromium can use Metal on macOS. Forcing its Linux SwiftShader
  // Vulkan stack there prevents WebGPU device creation.
  webgpu:
    process.platform === "darwin"
      ? ["--enable-unsafe-webgpu"]
      : [
          "--enable-unsafe-webgpu",
          "--enable-features=Vulkan",
          "--enable-unsafe-swiftshader",
          "--use-angle=swiftshader",
          "--use-vulkan=swiftshader",
        ],
}[renderBackend];
if (!backendFlags) {
  throw new Error(
    `MLN_KOTLIN_WASM_RENDER_BACKEND names no known backend: ${renderBackend}`,
  );
}
// ChromeHeadless adds --disable-gpu, under which Chromium can't back a WebGPU
// canvas: its first present loses the device. The launcher is Chrome with
// ChromeHeadless's other flags.
config.browsers = ["ChromeHeadlessMaplibre"];
config.customLaunchers = Object.assign({}, config.customLaunchers, {
  ChromeHeadlessMaplibre: {
    base: "Chrome",
    flags: [
      "--headless",
      // Without this, Chromium can wait on the macOS keychain and never load
      // the page.
      "--use-mock-keychain",
      "--disable-dev-shm-usage",
      "--remote-debugging-port=9222",
      ...backendFlags,
      "--js-flags=--expose-gc",
    ],
  },
});

// Serves each request under /maplibre-test-origin/ the text that its path
// encodes with encodeURIComponent, so a wasm test hands native loading an
// HTTP URL of the page's own origin that returns a body the test chose. See
// withLoopbackOrigin in Platform.wasmJs.kt.
const testOrigin = "/maplibre-test-origin/";
config.plugins = config.plugins || [];
config.plugins.push({
  "middleware:maplibreTestOrigin": [
    "value",
    (request, response, next) => {
      if (!request.url.startsWith(testOrigin)) return next();
      const body = decodeURIComponent(request.url.slice(testOrigin.length));
      response.setHeader("Content-Type", "application/json");
      response.end(body);
    },
  ],
});
config.beforeMiddleware = (config.beforeMiddleware || []).concat(
  "maplibreTestOrigin",
);
