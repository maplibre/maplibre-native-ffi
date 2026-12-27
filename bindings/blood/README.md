# MapLibre Native FFI for Blood

`maplibre` is the low-level [Blood](https://blood-lang.org/) binding for the C
API of [MapLibre Native FFI](https://maplibre.org/maplibre-native-ffi/), which
embeds the [MapLibre Native](https://github.com/maplibre/maplibre-native) map
renderer (`mln-rs`).

> **Pre-alpha:** Blood is `0.x` pre-alpha with no backward-compatibility
> guarantees before 1.0. This binding is experimental and pins Blood `0.0.25`.

## Usage

Add the binding as a Blood dependency with FFI permissions and callback grants:

```blood
Package {
    name: "my_app"
    deps: [
        Dep {
            name: "maplibre"
            source: .Git {
                url: "https://github.com/maplibre/maplibre-native-ffi.git"
                tag: "v0.202612.0"
                path: "bindings/blood"
            }
            allow_ffi: true
            allow_callbacks: ["mln_blood_dispatch_cb", "mln_blood_release_cb"]
        }
    ]
}
```

Point `MLN_FFI_LIB_PATH` at `libmaplibre_native_c.{dylib,so,dll}` (or place it
on your dynamic library search path), or call `maplibre.set_library_path(...)`
before the first API call.
