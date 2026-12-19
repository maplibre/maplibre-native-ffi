"""Generated from the C headers by tools/bindgen. Do not edit."""

from concurrent.futures import Future

from ._future import completed_future
from ._generated_operations import (
    _AcquiredFrameHandleOperations,
    _GestureRecognizerHandleOperations,
    _GpuDeviceHandleOperations,
    _GpuTextureHandleOperations,
    _MapHandleOperations,
    _RegistryBuilderHandleOperations,
    _RegistryHandleOperations,
    _ResourceRequestHandleOperations,
    _ResourceTransformRequestHandleOperations,
    _RuntimeHandleOperations,
    _StyleExpressionHandleOperations,
    _TileRequestHandleOperations,
)
from ._lifecycle import NativeHandleMixin, ScopedHandleMixin


class AcquiredFrameHandle(_AcquiredFrameHandleOperations, NativeHandleMixin):
    """A rendered frame that the caller holds to read or show.

    Give it back with `AcquiredFrameHandle.release()` once your GPU's reads
    are done. Disposing of it instead gives it up without saying when your
    GPU stops reading it, so the map never renders into its texture again,
    even when `MapHandle.set_target()` gives it the texture again, until
    `MapHandle.release_target()` releases the ring. A view that is open on
    the frame keeps the frame's sync objects in place until it ends.

    See `mln_acquired_frame` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
    """

    __module__ = "maplibre_native_ffi"
    _handle_name = "AcquiredFrameHandle"

    def __init__(self):
        raise TypeError("native handles are returned by their owning operations")

    @classmethod
    def _from_native(cls, native, parent=None):
        owner = cls.__new__(cls)
        owner._native = native
        owner._parent = parent
        return owner

    @property
    def id(self) -> int:
        """The native handle value. It stays readable after release."""
        return int(self._native.id)


class GestureRecognizerHandle(_GestureRecognizerHandleOperations, ScopedHandleMixin):
    """A gesture recognizer that moves a map's camera.

    A glide that it started keeps going after you dispose of it.

    See `mln_gesture_recognizer` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
    """

    __module__ = "maplibre_native_ffi"
    _handle_name = "GestureRecognizerHandle"

    def __init__(self):
        raise TypeError("native handles are returned by their owning operations")

    @classmethod
    def _from_native(cls, native, parent=None):
        owner = cls.__new__(cls)
        owner._native = native
        owner._parent = parent
        return owner

    @property
    def id(self) -> int:
        """The native handle value. It stays readable after release."""
        return int(self._native.id)

    def dispose(self) -> None:
        """Retires a handle of any kind.

        For orderly teardown of a map or runtime, use its release function
        and wait for its completion. Use disposal from destructors and
        finalizers and for handles that have no release function.

        Disposal accepts a handle in any state. It can wait for work already
        in flight, such as a map's render call on another thread or a GPU
        device saving its pipeline cache. A runtime finishes its teardown in
        the background once its maps are released. A map detaches or abandons
        any attached target, which ends the frames you hold from it, and
        finishes in the background. Disposing of `None`, or of a handle that
        was released or disposed of already, does nothing.

        See `mln_handle_dispose` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `handle` isn't one that the library
          created.
        """
        self._native._dispose()


class GpuDeviceHandle(_GpuDeviceHandleOperations, ScopedHandleMixin):
    """A GPU, and the queue that maps attached to it share.

    Render sessions on the device keep using it after you dispose of it,
    until they detach or their release finishes.

    When the GPU loses a Vulkan device or removes a D3D12 device, or Metal
    rejects work on a device, as iOS does for work sent while the app is in
    the background, the sessions on it fail with `Status.TARGET_LOST`, and it
    renders nothing again: dispose of it, and attach the maps on a new one.

    See `mln_gpu_device` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
    """

    __module__ = "maplibre_native_ffi"
    _handle_name = "GpuDeviceHandle"

    def __init__(self):
        raise TypeError("native handles are returned by their owning operations")

    @classmethod
    def _from_native(cls, native, parent=None):
        owner = cls.__new__(cls)
        owner._native = native
        owner._parent = parent
        return owner

    @property
    def id(self) -> int:
        """The native handle value. It stays readable after release."""
        return int(self._native.id)

    def dispose(self) -> None:
        """Retires a handle of any kind.

        For orderly teardown of a map or runtime, use its release function
        and wait for its completion. Use disposal from destructors and
        finalizers and for handles that have no release function.

        Disposal accepts a handle in any state. It can wait for work already
        in flight, such as a map's render call on another thread or a GPU
        device saving its pipeline cache. A runtime finishes its teardown in
        the background once its maps are released. A map detaches or abandons
        any attached target, which ends the frames you hold from it, and
        finishes in the background. Disposing of `None`, or of a handle that
        was released or disposed of already, does nothing.

        See `mln_handle_dispose` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `handle` isn't one that the library
          created.
        """
        self._native._dispose()


class GpuTextureHandle(_GpuTextureHandleOperations, ScopedHandleMixin):
    """A writable premultiplied RGBA8 2D GPU texture allocated on an
    `GpuDeviceHandle` for dynamic style images and image source frames.

    Dispose of it once you stop writing to it; any published frame keeps the
    underlying GPU allocation alive until every renderer finishes copying
    from it. A view that is open on the texture keeps its native objects in
    place until it ends.

    See `mln_gpu_texture` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
    """

    __module__ = "maplibre_native_ffi"
    _handle_name = "GpuTextureHandle"

    def __init__(self):
        raise TypeError("native handles are returned by their owning operations")

    @classmethod
    def _from_native(cls, native, parent=None):
        owner = cls.__new__(cls)
        owner._native = native
        owner._parent = parent
        return owner

    @property
    def id(self) -> int:
        """The native handle value. It stays readable after release."""
        return int(self._native.id)

    def dispose(self) -> None:
        """Retires a handle of any kind.

        For orderly teardown of a map or runtime, use its release function
        and wait for its completion. Use disposal from destructors and
        finalizers and for handles that have no release function.

        Disposal accepts a handle in any state. It can wait for work already
        in flight, such as a map's render call on another thread or a GPU
        device saving its pipeline cache. A runtime finishes its teardown in
        the background once its maps are released. A map detaches or abandons
        any attached target, which ends the frames you hold from it, and
        finishes in the background. Disposing of `None`, or of a handle that
        was released or disposed of already, does nothing.

        See `mln_handle_dispose` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `handle` isn't one that the library
          created.
        """
        self._native._dispose()


class MapHandle(_MapHandleOperations, ScopedHandleMixin):
    """A map, with its style and camera.

    See `mln_map` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
    """

    __module__ = "maplibre_native_ffi"
    _handle_name = "MapHandle"
    _ready: Future[None]

    def __init__(self):
        raise TypeError("native handles are returned by their owning operations")

    @classmethod
    def _from_native(cls, native, parent=None, ready=None):
        owner = cls.__new__(cls)
        owner._native = native
        owner._parent = parent
        owner._ready = completed_future() if ready is None else ready
        return owner

    @property
    def ready(self) -> Future[None]:
        """Completes once the map is ready, and fails with `MaplibreError` when it
        fails to become ready. Asynchronous calls on the map before then wait
        for it."""
        return self._ready

    @property
    def id(self) -> int:
        """The native handle value, which runtime events report as their source.

        It stays readable after release, so events drained later still match
        the handle that produced them.
        """
        return int(self._native.id)

    def dispose(self) -> None:
        """Retires a handle of any kind.

        For orderly teardown of a map or runtime, use its release function
        and wait for its completion. Use disposal from destructors and
        finalizers and for handles that have no release function.

        Disposal accepts a handle in any state. It can wait for work already
        in flight, such as a map's render call on another thread or a GPU
        device saving its pipeline cache. A runtime finishes its teardown in
        the background once its maps are released. A map detaches or abandons
        any attached target, which ends the frames you hold from it, and
        finishes in the background. Disposing of `None`, or of a handle that
        was released or disposed of already, does nothing.

        See `mln_handle_dispose` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `handle` isn't one that the library
          created.
        """
        self._native._dispose()


class RegistryHandle(_RegistryHandleOperations, ScopedHandleMixin):
    """An immutable registry of layer types, source types, expression functions,
    and projections.

    Runtimes created with the registry keep their own reference to it, and
    keep running after you dispose of it.

    See `mln_registry` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
    """

    __module__ = "maplibre_native_ffi"
    _handle_name = "RegistryHandle"

    def __init__(self):
        raise TypeError("native handles are returned by their owning operations")

    @classmethod
    def _from_native(cls, native, parent=None):
        owner = cls.__new__(cls)
        owner._native = native
        owner._parent = parent
        return owner

    @property
    def id(self) -> int:
        """The native handle value. It stays readable after release."""
        return int(self._native.id)

    def dispose(self) -> None:
        """Retires a handle of any kind.

        For orderly teardown of a map or runtime, use its release function
        and wait for its completion. Use disposal from destructors and
        finalizers and for handles that have no release function.

        Disposal accepts a handle in any state. It can wait for work already
        in flight, such as a map's render call on another thread or a GPU
        device saving its pipeline cache. A runtime finishes its teardown in
        the background once its maps are released. A map detaches or abandons
        any attached target, which ends the frames you hold from it, and
        finishes in the background. Disposing of `None`, or of a handle that
        was released or disposed of already, does nothing.

        See `mln_handle_dispose` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `handle` isn't one that the library
          created.
        """
        self._native._dispose()


class RegistryBuilderHandle(_RegistryBuilderHandleOperations, ScopedHandleMixin):
    """A builder that collects style and rendering registrations for a registry.

    Dispose of it even after `RegistryBuilderHandle.build()` succeeds.

    See `mln_registry_builder` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
    """

    __module__ = "maplibre_native_ffi"
    _handle_name = "RegistryBuilderHandle"

    def __init__(self):
        raise TypeError("native handles are returned by their owning operations")

    @classmethod
    def _from_native(cls, native, parent=None):
        owner = cls.__new__(cls)
        owner._native = native
        owner._parent = parent
        return owner

    @property
    def id(self) -> int:
        """The native handle value. It stays readable after release."""
        return int(self._native.id)

    def dispose(self) -> None:
        """Retires a handle of any kind.

        For orderly teardown of a map or runtime, use its release function
        and wait for its completion. Use disposal from destructors and
        finalizers and for handles that have no release function.

        Disposal accepts a handle in any state. It can wait for work already
        in flight, such as a map's render call on another thread or a GPU
        device saving its pipeline cache. A runtime finishes its teardown in
        the background once its maps are released. A map detaches or abandons
        any attached target, which ends the frames you hold from it, and
        finishes in the background. Disposing of `None`, or of a handle that
        was released or disposed of already, does nothing.

        See `mln_handle_dispose` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `handle` isn't one that the library
          created.
        """
        self._native._dispose()


class ResourceRequestHandle(_ResourceRequestHandleOperations, ScopedHandleMixin):
    """A resource load that a resource provider answers.

    Disposing of a request without an answer fails it with
    `ResourceErrorReason.OTHER`.

    See `mln_resource_request` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
    """

    __module__ = "maplibre_native_ffi"
    _handle_name = "ResourceRequestHandle"

    def __init__(self):
        raise TypeError("native handles are returned by their owning operations")

    @classmethod
    def _from_native(cls, native, parent=None):
        owner = cls.__new__(cls)
        owner._native = native
        owner._parent = parent
        return owner

    @property
    def id(self) -> int:
        """The native handle value. It stays readable after release."""
        return int(self._native.id)

    def dispose(self) -> None:
        """Retires a handle of any kind.

        For orderly teardown of a map or runtime, use its release function
        and wait for its completion. Use disposal from destructors and
        finalizers and for handles that have no release function.

        Disposal accepts a handle in any state. It can wait for work already
        in flight, such as a map's render call on another thread or a GPU
        device saving its pipeline cache. A runtime finishes its teardown in
        the background once its maps are released. A map detaches or abandons
        any attached target, which ends the frames you hold from it, and
        finishes in the background. Disposing of `None`, or of a handle that
        was released or disposed of already, does nothing.

        See `mln_handle_dispose` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `handle` isn't one that the library
          created.
        """
        self._native._dispose()


class ResourceTransformRequestHandle(
    _ResourceTransformRequestHandleOperations, ScopedHandleMixin
):
    """A network request that a resource transform answers with its changes.

    Disposing of a request without an answer fails it with
    `ResourceErrorReason.OTHER`.

    See `mln_resource_transform_request` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
    """

    __module__ = "maplibre_native_ffi"
    _handle_name = "ResourceTransformRequestHandle"

    def __init__(self):
        raise TypeError("native handles are returned by their owning operations")

    @classmethod
    def _from_native(cls, native, parent=None):
        owner = cls.__new__(cls)
        owner._native = native
        owner._parent = parent
        return owner

    @property
    def id(self) -> int:
        """The native handle value. It stays readable after release."""
        return int(self._native.id)

    def dispose(self) -> None:
        """Retires a handle of any kind.

        For orderly teardown of a map or runtime, use its release function
        and wait for its completion. Use disposal from destructors and
        finalizers and for handles that have no release function.

        Disposal accepts a handle in any state. It can wait for work already
        in flight, such as a map's render call on another thread or a GPU
        device saving its pipeline cache. A runtime finishes its teardown in
        the background once its maps are released. A map detaches or abandons
        any attached target, which ends the frames you hold from it, and
        finishes in the background. Disposing of `None`, or of a handle that
        was released or disposed of already, does nothing.

        See `mln_handle_dispose` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `handle` isn't one that the library
          created.
        """
        self._native._dispose()


class RuntimeHandle(_RuntimeHandleOperations, ScopedHandleMixin):
    """A runtime owns maps and the network and cache settings that they share.

    See `mln_runtime` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
    """

    __module__ = "maplibre_native_ffi"
    _handle_name = "RuntimeHandle"

    def __init__(self):
        raise TypeError("native handles are returned by their owning operations")

    @classmethod
    def _from_native(cls, native, parent=None):
        owner = cls.__new__(cls)
        owner._native = native
        owner._parent = parent
        return owner

    @property
    def id(self) -> int:
        """The native handle value, which runtime events report as their source.

        It stays readable after release, so events drained later still match
        the handle that produced them.
        """
        return int(self._native.id)

    def dispose(self) -> None:
        """Retires a handle of any kind.

        For orderly teardown of a map or runtime, use its release function
        and wait for its completion. Use disposal from destructors and
        finalizers and for handles that have no release function.

        Disposal accepts a handle in any state. It can wait for work already
        in flight, such as a map's render call on another thread or a GPU
        device saving its pipeline cache. A runtime finishes its teardown in
        the background once its maps are released. A map detaches or abandons
        any attached target, which ends the frames you hold from it, and
        finishes in the background. Disposing of `None`, or of a handle that
        was released or disposed of already, does nothing.

        See `mln_handle_dispose` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `handle` isn't one that the library
          created.
        """
        self._native._dispose()


class StyleExpressionHandle(_StyleExpressionHandleOperations, ScopedHandleMixin):
    """A parsed style expression.

    See `mln_style_expression` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
    """

    __module__ = "maplibre_native_ffi"
    _handle_name = "StyleExpressionHandle"

    def __init__(self):
        raise TypeError("native handles are returned by their owning operations")

    @classmethod
    def _from_native(cls, native, parent=None):
        owner = cls.__new__(cls)
        owner._native = native
        owner._parent = parent
        return owner

    @property
    def id(self) -> int:
        """The native handle value. It stays readable after release."""
        return int(self._native.id)

    def dispose(self) -> None:
        """Retires a handle of any kind.

        For orderly teardown of a map or runtime, use its release function
        and wait for its completion. Use disposal from destructors and
        finalizers and for handles that have no release function.

        Disposal accepts a handle in any state. It can wait for work already
        in flight, such as a map's render call on another thread or a GPU
        device saving its pipeline cache. A runtime finishes its teardown in
        the background once its maps are released. A map detaches or abandons
        any attached target, which ends the frames you hold from it, and
        finishes in the background. Disposing of `None`, or of a handle that
        was released or disposed of already, does nothing.

        See `mln_handle_dispose` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `handle` isn't one that the library
          created.
        """
        self._native._dispose()


class TileRequestHandle(_TileRequestHandleOperations, ScopedHandleMixin):
    """A tile fetch request that a plugin source answers.

    Disposing of a request without an answer fails the tile load.

    See `mln_tile_request` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
    """

    __module__ = "maplibre_native_ffi"
    _handle_name = "TileRequestHandle"

    def __init__(self):
        raise TypeError("native handles are returned by their owning operations")

    @classmethod
    def _from_native(cls, native, parent=None):
        owner = cls.__new__(cls)
        owner._native = native
        owner._parent = parent
        return owner

    @property
    def id(self) -> int:
        """The native handle value. It stays readable after release."""
        return int(self._native.id)

    def dispose(self) -> None:
        """Retires a handle of any kind.

        For orderly teardown of a map or runtime, use its release function
        and wait for its completion. Use disposal from destructors and
        finalizers and for handles that have no release function.

        Disposal accepts a handle in any state. It can wait for work already
        in flight, such as a map's render call on another thread or a GPU
        device saving its pipeline cache. A runtime finishes its teardown in
        the background once its maps are released. A map detaches or abandons
        any attached target, which ends the frames you hold from it, and
        finishes in the background. Disposing of `None`, or of a handle that
        was released or disposed of already, does nothing.

        See `mln_handle_dispose` in the
        [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).

        Errors:

        - `Status.INVALID_ARGUMENT` when `handle` isn't one that the library
          created.
        """
        self._native._dispose()
