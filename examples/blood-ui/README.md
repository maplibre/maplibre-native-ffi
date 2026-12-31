# Blood UI Example

A minimal interactive desktop map built with Blood's native GPU UI library
(`pkg/ui`) and the `bindings/blood` (`maplibre`) binding.

It attaches an offscreen `maplibre.RenderTarget`, uploads rendered RGBA frames
into a `ui.ExternalSlot` GPU texture, and forwards pointer drag and scroll wheel
input to `maplibre.Map`.

## Run

Install [Blood](https://blood-lang.org/) (`0.0.25`), then from the repository
root:

```bash
mise run //examples/blood-ui:run
```

Or build without launching the window:

```bash
mise run //examples/blood-ui:build
```
