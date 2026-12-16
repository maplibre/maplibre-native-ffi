"""Generated from the C headers by tools/bindgen. Do not edit."""

from __future__ import annotations

from collections.abc import Buffer, Sequence
from dataclasses import dataclass, field
from enum import IntFlag
from typing import TYPE_CHECKING, Any, Final, Protocol

from ._enum import UnknownIntEnum
from ._operation import _adopt_value

if TYPE_CHECKING:
    from ._generated_owners import (
        RegistryHandle,
        ResourceRequestHandle,
        ResourceTransformRequestHandle,
        TileRequestHandle,
    )


@dataclass(frozen=True, slots=True)
class UnknownVariant:
    tag: int

    @property
    def _tag(self):
        return self.tag


def _copy_variant(raw, variants, empty=None):
    if raw["kind"] is None:
        if empty is not None and raw["tag"] in empty:
            unit = empty[raw["tag"]]
            return None if unit is None else unit()
        return UnknownVariant(raw["tag"])
    return variants[raw["kind"]]._from_native(raw["value"])


def _maybe(convert, raw):
    return None if raw is None else convert(raw)


def _sequence(value):
    if value is None or type(value) is tuple:
        return value
    if isinstance(value, str):
        raise TypeError("expected a sequence, not str")
    return tuple(value)


def _bytes(value):
    return (
        value if value is None or type(value) is bytes else memoryview(value).tobytes()
    )


@dataclass(frozen=True, slots=True)
class CameraProjectionObliqueVariant:
    value: ObliqueProjection
    _tag = 1

    @classmethod
    def _from_native(cls, raw):
        return cls(ObliqueProjection._from_native(raw))


@dataclass(frozen=True, slots=True)
class CameraProjectionPerspectiveVariant:
    """Standard perspective projection."""

    _tag = 0


@dataclass(frozen=True, slots=True)
class AcquiredFrameTextureMetalVariant:
    value: MetalTextureFrame
    _tag = 1

    @classmethod
    def _from_native(cls, raw):
        return cls(MetalTextureFrame._from_native(raw))


@dataclass(frozen=True, slots=True)
class AcquiredFrameTextureVulkanVariant:
    value: VulkanTextureFrame
    _tag = 2

    @classmethod
    def _from_native(cls, raw):
        return cls(VulkanTextureFrame._from_native(raw))


@dataclass(frozen=True, slots=True)
class AcquiredFrameTextureOpenGlVariant:
    value: OpenGlTextureFrame
    _tag = 3

    @classmethod
    def _from_native(cls, raw):
        return cls(OpenGlTextureFrame._from_native(raw))


@dataclass(frozen=True, slots=True)
class AcquiredFrameTextureWebGlVariant:
    value: WebGlTextureFrame
    _tag = 4

    @classmethod
    def _from_native(cls, raw):
        return cls(WebGlTextureFrame._from_native(raw))


@dataclass(frozen=True, slots=True)
class AcquiredFrameTextureD3d12Variant:
    value: D3d12TextureFrame
    _tag = 5

    @classmethod
    def _from_native(cls, raw):
        return cls(D3d12TextureFrame._from_native(raw))


@dataclass(frozen=True, slots=True)
class AcquiredFrameTextureIoSurfaceVariant:
    value: IoSurfaceFrame
    _tag = 6

    @classmethod
    def _from_native(cls, raw):
        return cls(IoSurfaceFrame._from_native(raw))


@dataclass(frozen=True, slots=True)
class AcquiredFrameTextureDmaBufVariant:
    value: DmaBufFrame
    _tag = 7

    @classmethod
    def _from_native(cls, raw):
        return cls(DmaBufFrame._from_native(raw))


@dataclass(frozen=True, slots=True)
class AcquiredFrameTextureAndroidHardwareBufferVariant:
    value: AndroidHardwareBufferFrame
    _tag = 8

    @classmethod
    def _from_native(cls, raw):
        return cls(AndroidHardwareBufferFrame._from_native(raw))


@dataclass(frozen=True, slots=True)
class AcquiredFrameTextureDxgiSharedTextureVariant:
    value: DxgiSharedTextureFrame
    _tag = 9

    @classmethod
    def _from_native(cls, raw):
        return cls(DxgiSharedTextureFrame._from_native(raw))


@dataclass(frozen=True, slots=True)
class AcquiredFrameTextureOpaqueFdVariant:
    value: OpaqueFdFrame
    _tag = 10

    @classmethod
    def _from_native(cls, raw):
        return cls(OpaqueFdFrame._from_native(raw))


@dataclass(frozen=True, slots=True)
class GestureInputPointerDownVariant:
    value: GesturePointerDown
    _tag = 1

    @classmethod
    def _from_native(cls, raw):
        return cls(GesturePointerDown._from_native(raw))


@dataclass(frozen=True, slots=True)
class GestureInputPointerMoveVariant:
    value: GesturePointer
    _tag = 2

    @classmethod
    def _from_native(cls, raw):
        return cls(GesturePointer._from_native(raw))


@dataclass(frozen=True, slots=True)
class GestureInputPointerUpVariant:
    value: GesturePointer
    _tag = 3

    @classmethod
    def _from_native(cls, raw):
        return cls(GesturePointer._from_native(raw))


@dataclass(frozen=True, slots=True)
class GestureInputPointerCancelVariant:
    value: GesturePointer
    _tag = 4

    @classmethod
    def _from_native(cls, raw):
        return cls(GesturePointer._from_native(raw))


@dataclass(frozen=True, slots=True)
class GestureInputModesVariant:
    value: GestureMode
    _tag = 5

    @classmethod
    def _from_native(cls, raw):
        return cls(GestureMode(raw))


@dataclass(frozen=True, slots=True)
class GestureInputDeltaVariant:
    value: GestureDelta
    _tag = 6

    @classmethod
    def _from_native(cls, raw):
        return cls(GestureDelta._from_native(raw))


@dataclass(frozen=True, slots=True)
class GestureInputDeltaEndVariant:
    value: GestureDeltaEnd
    _tag = 7

    @classmethod
    def _from_native(cls, raw):
        return cls(GestureDeltaEnd._from_native(raw))


@dataclass(frozen=True, slots=True)
class GestureInputDragDecisionVariant:
    value: GestureDragDecision
    _tag = 9

    @classmethod
    def _from_native(cls, raw):
        return cls(GestureDragDecision._from_native(raw))


@dataclass(frozen=True, slots=True)
class GestureInputConfirmTapVariant:
    value: GestureConfirmTap
    _tag = 10

    @classmethod
    def _from_native(cls, raw):
        return cls(GestureConfirmTap._from_native(raw))


@dataclass(frozen=True, slots=True)
class GestureInputDeltaCancelVariant:
    """The platform took the deltas under way away: nothing continues, and the
    camera's animations stop. During a pointer gesture it does nothing.
    """

    _tag = 8


@dataclass(frozen=True, slots=True)
class GestureInputTickVariant:
    """Times long presses and single taps, advances discrete deltas, and ends
    idle deltas. Follow the last result's `next_tick` to send a tick on the
    next display frame or at the requested time with a frame or a timer. A
    tick at any other time does no harm.
    """

    _tag = 11


@dataclass(frozen=True, slots=True)
class GestureEventTapVariant:
    value: GestureTap
    _tag = 1

    @classmethod
    def _from_native(cls, raw):
        return cls(GestureTap._from_native(raw))


@dataclass(frozen=True, slots=True)
class GestureEventDoubleTapVariant:
    value: GestureTap
    _tag = 2

    @classmethod
    def _from_native(cls, raw):
        return cls(GestureTap._from_native(raw))


@dataclass(frozen=True, slots=True)
class GestureEventTwoFingerTapVariant:
    value: GestureTap
    _tag = 3

    @classmethod
    def _from_native(cls, raw):
        return cls(GestureTap._from_native(raw))


@dataclass(frozen=True, slots=True)
class GestureEventLongPressVariant:
    value: GestureTap
    _tag = 4

    @classmethod
    def _from_native(cls, raw):
        return cls(GestureTap._from_native(raw))


@dataclass(frozen=True, slots=True)
class GestureEventSingleTapVariant:
    value: GestureTap
    _tag = 5

    @classmethod
    def _from_native(cls, raw):
        return cls(GestureTap._from_native(raw))


@dataclass(frozen=True, slots=True)
class GestureEventDragPendingVariant:
    value: GestureDragPending
    _tag = 6

    @classmethod
    def _from_native(cls, raw):
        return cls(GestureDragPending._from_native(raw))


@dataclass(frozen=True, slots=True)
class GpuDeviceNativeContextVulkanVariant:
    """The Vulkan instance, device, and graphics queue. The sessions on the
    device share the queue. To submit to it yourself, create the device with
    `GpuDeviceOptions.queue_lock`.
    """

    value: VulkanContextDescriptor
    _tag = 1

    @classmethod
    def _from_native(cls, raw):
        return cls(VulkanContextDescriptor._from_native(raw))


@dataclass(frozen=True, slots=True)
class GpuDeviceNativeContextD3d12Variant:
    """The D3D12 device and the direct command queue that sessions on the device
    submit to, which orders your reads after the frames submitted before
    them.
    """

    value: D3d12DeviceDescriptor
    _tag = 3

    @classmethod
    def _from_native(cls, raw):
        return cls(D3d12DeviceDescriptor._from_native(raw))


@dataclass(frozen=True, slots=True)
class GpuDeviceDescriptorVulkanVariant:
    value: VulkanDeviceDescriptor
    _tag = 1

    @classmethod
    def _from_native(cls, raw):
        return cls(VulkanDeviceDescriptor._from_native(raw))


@dataclass(frozen=True, slots=True)
class GpuDeviceDescriptorMetalVariant:
    value: MetalDeviceDescriptor
    _tag = 2

    @classmethod
    def _from_native(cls, raw):
        return cls(MetalDeviceDescriptor._from_native(raw))


@dataclass(frozen=True, slots=True)
class GpuDeviceDescriptorD3d12Variant:
    value: D3d12DeviceDescriptor
    _tag = 3

    @classmethod
    def _from_native(cls, raw):
        return cls(D3d12DeviceDescriptor._from_native(raw))


@dataclass(frozen=True, slots=True)
class GpuDeviceDescriptorWglVariant:
    value: WglContextDescriptor
    _tag = 4

    @classmethod
    def _from_native(cls, raw):
        return cls(WglContextDescriptor._from_native(raw))


@dataclass(frozen=True, slots=True)
class GpuDeviceDescriptorEglVariant:
    value: EglContextDescriptor
    _tag = 5

    @classmethod
    def _from_native(cls, raw):
        return cls(EglContextDescriptor._from_native(raw))


@dataclass(frozen=True, slots=True)
class GpuDeviceDescriptorWebGlVariant:
    value: WebGlContextDescriptor
    _tag = 6

    @classmethod
    def _from_native(cls, raw):
        return cls(WebGlContextDescriptor._from_native(raw))


@dataclass(frozen=True, slots=True)
class RenderTargetOffscreenVariant:
    value: OffscreenTarget
    _tag = 1

    @classmethod
    def _from_native(cls, raw):
        return cls(OffscreenTarget._from_native(raw))


@dataclass(frozen=True, slots=True)
class RenderTargetMetalLayerVariant:
    value: MetalLayerTarget
    _tag = 2

    @classmethod
    def _from_native(cls, raw):
        return cls(MetalLayerTarget._from_native(raw))


@dataclass(frozen=True, slots=True)
class RenderTargetWin32WindowVariant:
    value: Win32WindowTarget
    _tag = 3

    @classmethod
    def _from_native(cls, raw):
        return cls(Win32WindowTarget._from_native(raw))


@dataclass(frozen=True, slots=True)
class RenderTargetXlibWindowVariant:
    value: XlibWindowTarget
    _tag = 4

    @classmethod
    def _from_native(cls, raw):
        return cls(XlibWindowTarget._from_native(raw))


@dataclass(frozen=True, slots=True)
class RenderTargetWaylandSurfaceVariant:
    value: WaylandSurfaceTarget
    _tag = 5

    @classmethod
    def _from_native(cls, raw):
        return cls(WaylandSurfaceTarget._from_native(raw))


@dataclass(frozen=True, slots=True)
class RenderTargetAndroidWindowVariant:
    value: AndroidWindowTarget
    _tag = 6

    @classmethod
    def _from_native(cls, raw):
        return cls(AndroidWindowTarget._from_native(raw))


@dataclass(frozen=True, slots=True)
class RenderTargetOhosWindowVariant:
    value: OhosWindowTarget
    _tag = 7

    @classmethod
    def _from_native(cls, raw):
        return cls(OhosWindowTarget._from_native(raw))


@dataclass(frozen=True, slots=True)
class RenderTargetVulkanSurfaceVariant:
    value: VulkanSurfaceTarget
    _tag = 10

    @classmethod
    def _from_native(cls, raw):
        return cls(VulkanSurfaceTarget._from_native(raw))


@dataclass(frozen=True, slots=True)
class RenderTargetOpenGlSurfaceVariant:
    value: OpenGlSurfaceTarget
    _tag = 11

    @classmethod
    def _from_native(cls, raw):
        return cls(OpenGlSurfaceTarget._from_native(raw))


@dataclass(frozen=True, slots=True)
class RenderTargetMetalBorrowedTexturesVariant:
    value: MetalBorrowedTexturesTarget
    _tag = 12

    @classmethod
    def _from_native(cls, raw):
        return cls(MetalBorrowedTexturesTarget._from_native(raw))


@dataclass(frozen=True, slots=True)
class RenderTargetVulkanBorrowedTexturesVariant:
    value: VulkanBorrowedTexturesTarget
    _tag = 13

    @classmethod
    def _from_native(cls, raw):
        return cls(VulkanBorrowedTexturesTarget._from_native(raw))


@dataclass(frozen=True, slots=True)
class RenderTargetOpenGlBorrowedTexturesVariant:
    value: OpenGlBorrowedTexturesTarget
    _tag = 14

    @classmethod
    def _from_native(cls, raw):
        return cls(OpenGlBorrowedTexturesTarget._from_native(raw))


@dataclass(frozen=True, slots=True)
class RenderTargetExportedRingVariant:
    value: ExportedRingTarget
    _tag = 16

    @classmethod
    def _from_native(cls, raw):
        return cls(ExportedRingTarget._from_native(raw))


@dataclass(frozen=True, slots=True)
class RenderTargetWebCanvasVariant:
    value: WebCanvasTarget
    _tag = 17

    @classmethod
    def _from_native(cls, raw):
        return cls(WebCanvasTarget._from_native(raw))


@dataclass(frozen=True, slots=True)
class RenderTargetD3d12BorrowedTexturesVariant:
    value: D3d12BorrowedTexturesTarget
    _tag = 18

    @classmethod
    def _from_native(cls, raw):
        return cls(D3d12BorrowedTexturesTarget._from_native(raw))


@dataclass(frozen=True, slots=True)
class RenderTargetD3d12CompositionVariant:
    value: D3d12CompositionTarget
    _tag = 19

    @classmethod
    def _from_native(cls, raw):
        return cls(D3d12CompositionTarget._from_native(raw))


@dataclass(frozen=True, slots=True)
class RenderTargetWebGlBorrowedTexturesVariant:
    value: WebGlBorrowedTexturesTarget
    _tag = 20

    @classmethod
    def _from_native(cls, raw):
        return cls(WebGlBorrowedTexturesTarget._from_native(raw))


@dataclass(frozen=True, slots=True)
class CameraFitAreaBoundsVariant:
    value: LatLngBounds
    _tag = 1

    @classmethod
    def _from_native(cls, raw):
        return cls(LatLngBounds._from_native(raw))


@dataclass(frozen=True, slots=True)
class CameraFitAreaCoordinatesVariant:
    value: CameraFitCoordinates
    _tag = 2

    @classmethod
    def _from_native(cls, raw):
        return cls(CameraFitCoordinates._from_native(raw))


@dataclass(frozen=True, slots=True)
class CameraFitAreaGeometryJsonVariant:
    """A GeoJSON geometry object with at least one coordinate, not a feature."""

    value: Any
    _tag = 3

    @classmethod
    def _from_native(cls, raw):
        return cls(raw)


@dataclass(frozen=True, slots=True)
class ClusterFeatureSelectionLeavesVariant:
    value: ClusterLeafPage
    _tag = 2

    @classmethod
    def _from_native(cls, raw):
        return cls(ClusterLeafPage._from_native(raw))


@dataclass(frozen=True, slots=True)
class ClusterFeatureSelectionChildrenVariant:
    """The clusters and points that the cluster splits into at the next zoom
    level.
    """

    _tag = 1


@dataclass(frozen=True, slots=True)
class FeatureIdStringValueVariant:
    value: str
    _tag = 1

    @classmethod
    def _from_native(cls, raw):
        return cls(raw)


@dataclass(frozen=True, slots=True)
class FeatureIdUintValueVariant:
    value: int
    _tag = 2

    @classmethod
    def _from_native(cls, raw):
        return cls(raw)


@dataclass(frozen=True, slots=True)
class FeatureIdIntValueVariant:
    value: int
    _tag = 3

    @classmethod
    def _from_native(cls, raw):
        return cls(raw)


@dataclass(frozen=True, slots=True)
class FeatureIdDoubleValueVariant:
    """A finite number."""

    value: float
    _tag = 4

    @classmethod
    def _from_native(cls, raw):
        return cls(raw)


@dataclass(frozen=True, slots=True)
class NorthDirectionAngleDegreesVariant:
    """Clockwise angle in degrees from screen-up to true geographic North, in
    (-180, 180\\].
    """

    value: float
    _tag = 1

    @classmethod
    def _from_native(cls, raw):
        return cls(raw)


@dataclass(frozen=True, slots=True)
class NorthDirectionPoleVariant:
    value: Pole
    _tag = 2

    @classmethod
    def _from_native(cls, raw):
        return cls(Pole(raw))


@dataclass(frozen=True, slots=True)
class NorthDirectionUnavailableVariant:
    """The active projection has no geographic North (for example, a planar
    projection), or the queried point is out of domain or occluded on the far
    side of the globe.
    """

    _tag = 0


@dataclass(frozen=True, slots=True)
class PitchLimitFixedVariant:
    """The pitch ceiling at every zoom level, in degrees."""

    value: float
    _tag = 0

    @classmethod
    def _from_native(cls, raw):
        return cls(raw)


@dataclass(frozen=True, slots=True)
class PitchLimitCurveVariant:
    value: PitchLimitCurve
    _tag = 1

    @classmethod
    def _from_native(cls, raw):
        return cls(PitchLimitCurve._from_native(raw))


@dataclass(frozen=True, slots=True)
class BearingLimitLockedVariant:
    """The locked bearing, in degrees clockwise from north."""

    value: float
    _tag = 1

    @classmethod
    def _from_native(cls, raw):
        return cls(raw)


@dataclass(frozen=True, slots=True)
class BearingLimitLockedBelowVariant:
    value: BearingLimitLockedBelow
    _tag = 2

    @classmethod
    def _from_native(cls, raw):
        return cls(BearingLimitLockedBelow._from_native(raw))


@dataclass(frozen=True, slots=True)
class BearingLimitFreeVariant:
    """Bearing is unconstrained at every zoom level."""

    _tag = 0


@dataclass(frozen=True, slots=True)
class AxisMomentumFrictionVariant:
    value: MomentumFriction
    _tag = 1

    @classmethod
    def _from_native(cls, raw):
        return cls(MomentumFriction._from_native(raw))


@dataclass(frozen=True, slots=True)
class AxisMomentumCurveVariant:
    value: MomentumCurve
    _tag = 2

    @classmethod
    def _from_native(cls, raw):
        return cls(MomentumCurve._from_native(raw))


@dataclass(frozen=True, slots=True)
class SourceTileSelectionTileVariant:
    value: CanonicalTileId
    _tag = 2

    @classmethod
    def _from_native(cls, raw):
        return cls(CanonicalTileId._from_native(raw))


@dataclass(frozen=True, slots=True)
class SourceTileSelectionRegionVariant:
    value: LatLngBounds
    _tag = 3

    @classmethod
    def _from_native(cls, raw):
        return cls(LatLngBounds._from_native(raw))


@dataclass(frozen=True, slots=True)
class SourceTileSelectionAllVariant:
    """Every live and cached tile of the source."""

    _tag = 1


@dataclass(frozen=True, slots=True)
class RenderedQueryGeometryPointVariant:
    value: ScreenPoint
    _tag = 1

    @classmethod
    def _from_native(cls, raw):
        return cls(ScreenPoint._from_native(raw))


@dataclass(frozen=True, slots=True)
class RenderedQueryGeometryBoxVariant:
    value: ScreenBox
    _tag = 2

    @classmethod
    def _from_native(cls, raw):
        return cls(ScreenBox._from_native(raw))


@dataclass(frozen=True, slots=True)
class RenderedQueryGeometryLineStringVariant:
    value: ScreenLineString
    _tag = 3

    @classmethod
    def _from_native(cls, raw):
        return cls(ScreenLineString._from_native(raw))


@dataclass(frozen=True, slots=True)
class JsonDocumentUrlVariant:
    value: str
    _tag = 1

    @classmethod
    def _from_native(cls, raw):
        return cls(raw)


@dataclass(frozen=True, slots=True)
class JsonDocumentTextVariant:
    value: Any
    _tag = 2

    @classmethod
    def _from_native(cls, raw):
        return cls(raw)


@dataclass(frozen=True, slots=True)
class PluginModuleLibraryPathVariant:
    value: PluginLibraryPathModule
    _tag = 1

    @classmethod
    def _from_native(cls, raw):
        return cls(PluginLibraryPathModule._from_native(raw))


@dataclass(frozen=True, slots=True)
class PluginModuleEntryPointVariant:
    value: PluginEntryPointModule
    _tag = 2

    @classmethod
    def _from_native(cls, raw):
        return cls(PluginEntryPointModule._from_native(raw))


@dataclass(frozen=True, slots=True)
class PluginModuleWebModuleVariant:
    value: PluginWebModule
    _tag = 3

    @classmethod
    def _from_native(cls, raw):
        return cls(PluginWebModule._from_native(raw))


@dataclass(frozen=True, slots=True)
class PluginSourceTypeOptionsGeometryVariant:
    value: PluginGeometrySourceOptions
    _tag = 1

    @classmethod
    def _from_native(cls, raw):
        return cls(PluginGeometrySourceOptions._from_native(raw))


@dataclass(frozen=True, slots=True)
class PluginSourceTypeOptionsRasterDemVariant:
    value: PluginRasterDemSourceOptions
    _tag = 3

    @classmethod
    def _from_native(cls, raw):
        return cls(PluginRasterDemSourceOptions._from_native(raw))


@dataclass(frozen=True, slots=True)
class PluginSourceTypeOptionsRasterVariant:
    _tag = 2


@dataclass(frozen=True, slots=True)
class OfflineRegionDefinitionBoundsVariant:
    value: LatLngBounds
    _tag = 1

    @classmethod
    def _from_native(cls, raw):
        return cls(LatLngBounds._from_native(raw))


@dataclass(frozen=True, slots=True)
class OfflineRegionDefinitionGeometryVariant:
    """A GeoJSON geometry object with at least one coordinate."""

    value: Any
    _tag = 2

    @classmethod
    def _from_native(cls, raw):
        return cls(raw)


@dataclass(frozen=True, slots=True)
class RuntimeEventCameraChangeVariant:
    value: RuntimeEventCameraChange
    _tag = 1

    @classmethod
    def _from_native(cls, raw):
        return cls(RuntimeEventCameraChange._from_native(raw))


@dataclass(frozen=True, slots=True)
class RuntimeEventLoadingFailedVariant:
    value: RuntimeEventLoadingFailed
    _tag = 2

    @classmethod
    def _from_native(cls, raw):
        return cls(RuntimeEventLoadingFailed._from_native(raw))


@dataclass(frozen=True, slots=True)
class RuntimeEventRenderFrameVariant:
    value: RuntimeEventRenderFrame
    _tag = 3

    @classmethod
    def _from_native(cls, raw):
        return cls(RuntimeEventRenderFrame._from_native(raw))


@dataclass(frozen=True, slots=True)
class RuntimeEventStyleImageVariant:
    value: RuntimeEventStyleImage
    _tag = 4

    @classmethod
    def _from_native(cls, raw):
        return cls(RuntimeEventStyleImage._from_native(raw))


@dataclass(frozen=True, slots=True)
class RuntimeEventTileActionVariant:
    value: RuntimeEventTileAction
    _tag = 5

    @classmethod
    def _from_native(cls, raw):
        return cls(RuntimeEventTileAction._from_native(raw))


@dataclass(frozen=True, slots=True)
class RuntimeEventSourceChangedVariant:
    value: RuntimeEventSourceChanged
    _tag = 6

    @classmethod
    def _from_native(cls, raw):
        return cls(RuntimeEventSourceChanged._from_native(raw))


@dataclass(frozen=True, slots=True)
class RuntimeEventOfflineRegionStatusVariant:
    value: RuntimeEventOfflineRegionStatus
    _tag = 7

    @classmethod
    def _from_native(cls, raw):
        return cls(RuntimeEventOfflineRegionStatus._from_native(raw))


@dataclass(frozen=True, slots=True)
class RuntimeEventOfflineRegionResponseErrorVariant:
    value: RuntimeEventOfflineRegionResponseError
    _tag = 8

    @classmethod
    def _from_native(cls, raw):
        return cls(RuntimeEventOfflineRegionResponseError._from_native(raw))


@dataclass(frozen=True, slots=True)
class RuntimeEventGlyphsVariant:
    value: RuntimeEventGlyphs
    _tag = 9

    @classmethod
    def _from_native(cls, raw):
        return cls(RuntimeEventGlyphs._from_native(raw))


@dataclass(frozen=True, slots=True)
class RuntimeEventSpriteVariant:
    value: RuntimeEventSprite
    _tag = 10

    @classmethod
    def _from_native(cls, raw):
        return cls(RuntimeEventSprite._from_native(raw))


@dataclass(frozen=True, slots=True)
class RuntimeEventCameraNotchVariant:
    value: RuntimeEventCameraNotch
    _tag = 11

    @classmethod
    def _from_native(cls, raw):
        return cls(RuntimeEventCameraNotch._from_native(raw))


@dataclass(frozen=True, slots=True)
class RuntimeEventCameraMotionVariant:
    value: RuntimeEventCameraMotion
    _tag = 12

    @classmethod
    def _from_native(cls, raw):
        return cls(RuntimeEventCameraMotion._from_native(raw))


@dataclass(frozen=True, slots=True)
class PluginTileResponseGeojsonVariant:
    value: PluginTileJson
    _tag = 1

    @classmethod
    def _from_native(cls, raw):
        return cls(PluginTileJson._from_native(raw))


@dataclass(frozen=True, slots=True)
class PluginTileResponseMvtVariant:
    value: PluginTileBytes
    _tag = 2

    @classmethod
    def _from_native(cls, raw):
        return cls(PluginTileBytes._from_native(raw))


@dataclass(frozen=True, slots=True)
class PluginTileResponseMltVariant:
    value: PluginTileBytes
    _tag = 3

    @classmethod
    def _from_native(cls, raw):
        return cls(PluginTileBytes._from_native(raw))


@dataclass(frozen=True, slots=True)
class PluginTileResponseEncodedImageVariant:
    value: PluginTileBytes
    _tag = 4

    @classmethod
    def _from_native(cls, raw):
        return cls(PluginTileBytes._from_native(raw))


@dataclass(frozen=True, slots=True)
class PluginTileResponseEmptyVariant:
    value: PluginTileTimes
    _tag = 5

    @classmethod
    def _from_native(cls, raw):
        return cls(PluginTileTimes._from_native(raw))


@dataclass(frozen=True, slots=True)
class PluginTileResponseErrorVariant:
    value: PluginTileError
    _tag = 7

    @classmethod
    def _from_native(cls, raw):
        return cls(PluginTileError._from_native(raw))


@dataclass(frozen=True, slots=True)
class PluginTileResponseMissingVariant:
    """No tile at this ID; allows the map to fall back to ancestor tiles."""

    _tag = 6


class AcquiredFrameTextureKind(UnknownIntEnum):
    """A kind of texture that an acquired frame can have, which says what
    `AcquiredFrameHandle.texture()` gets.

    A borrowed ring's frame has the texture of its device's backend. An
    exported ring's frame has the shared texture that
    `RenderCapabilities.export_kind` names, and on some devices also the
    texture of the device's backend, as each kind's struct says.

    See `mln_acquired_frame_texture_kind` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
    """

    METAL = 1
    VULKAN = 2
    OPEN_GL = 3
    WEB_GL = 4
    D3D12 = 5
    IO_SURFACE = 6
    DMA_BUF = 7
    ANDROID_HARDWARE_BUFFER = 8
    DXGI_SHARED_TEXTURE = 9
    OPAQUE_FD = 10


class CacheDatabaseOperation(UnknownIntEnum):
    """A maintenance action on a runtime's cache database.

    The cache database is the file that `RuntimeOptions.cache_path` names. It
    holds the ambient cache, meaning the resources that maps loaded, and the
    offline regions.

    See `mln_cache_database_operation` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    CLEAR = 1
    INVALIDATE = 2
    PACK = 3
    RESET = 4


class CameraAxis(UnknownIntEnum):
    """The camera axis that reached a notch.

    See `mln_camera_axis` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    ZOOM = 0
    BEARING = 1
    PITCH = 2


class CameraChangeMode(UnknownIntEnum):
    """Whether a camera change jumps or animates.

    See `mln_camera_change_mode` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    IMMEDIATE = 0
    ANIMATED = 1


class CameraChangePartFlag(IntFlag):
    """A part of the camera that a gesture moves, as `GestureOptions` names it.

    A part that a limit holds, such as the zoom at its maximum, still reports
    that the gesture moves it. A zoom, a rotation, or a tilt about a screen
    point also moves the center to keep the point in place, but reports only
    its own part.

    See `mln_camera_change_part_flag` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    PAN = 1
    ZOOM = 2
    BEARING = 4
    PITCH = 8


class CameraChangeSource(UnknownIntEnum):
    """What moved the camera.

    See `mln_camera_change_source` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    COMMAND = 0
    GESTURE = 1
    MOMENTUM = 2


class CameraNotchSource(UnknownIntEnum):
    """What moved the camera to a notch.

    See `mln_camera_notch_source` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    ACTIVE = 0
    MOMENTUM = 1


class CameraTransitionOutcome(UnknownIntEnum):
    """How a camera change ended.

    A change that ends in more than one way reports
    `CameraTransitionOutcome.CANCELLED` if any of it was cancelled, and
    otherwise `CameraTransitionOutcome.REPLACED` if any of it was replaced.

    See `mln_camera_transition_outcome` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    COMPLETED = 0
    CANCELLED = 1
    CLOSED = 2
    REPLACED = 3


class CameraUpdateMode(UnknownIntEnum):
    """How a camera command moves the camera.

    See `mln_camera_update_mode` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    JUMP = 0
    EASE = 1
    FLY = 2


class ClipDepthRange(UnknownIntEnum):
    """How a graphics API's clip space holds depth.

    See `mln_clip_depth_range` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    ZERO_TO_ONE = 1
    NEGATIVE_ONE_TO_ONE = 2


class ConstrainMode(UnknownIntEnum):
    """How the map keeps the camera within the world or within its bounds.

    See `mln_constrain_mode` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    NONE = 0
    HEIGHT_ONLY = 1
    WIDTH_AND_HEIGHT = 2
    SCREEN = 3


class D3d12CompositionKind(UnknownIntEnum):
    """What shows a D3D12 composition swap chain.

    See `mln_d3d12_composition_kind` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    VISUAL = 1
    SWAP_CHAIN_PANEL = 2


class DepthStencilFormatFlag(IntFlag):
    """A format of depth and stencil textures, as a bit in a set.

    See `mln_depth_stencil_format_flag` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    DEPTH24_STENCIL8 = 1
    DEPTH32_FLOAT_STENCIL8 = 2


class FrameDemandFlag(IntFlag):
    """How a frame demand behaves.

    Without flags, a demand draws a frame when the map changed since the last
    one, and otherwise finishes with `RenderResult.NO_UPDATE`. A map attached
    to a surface target shows each frame that it draws.

    See `mln_frame_demand_flag` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    FORCE = 1
    WAIT_FOR_UPDATE = 4


class GestureAnchor(UnknownIntEnum):
    """The point that a gesture's zoom or rotation holds in place. An
    `GestureDelta` or `GestureFling` carries its own anchor instead.

    See `mln_gesture_anchor` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    FOCAL_POINT = 0
    CAMERA_CENTER = 1


class GestureDragAction(UnknownIntEnum):
    """What a single-pointer drag does once the pointer crosses its slop.

    See `mln_gesture_drag_action` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    PAN = 0
    NONE = 1
    ROTATE = 2
    BOX_ZOOM = 3
    DEFER = 4


class GestureMode(IntFlag):
    """What held keys select for `GestureDragAction.PAN` drags and double taps
    (`GestureInputModesVariant`). A drag reads the modes when it crosses slop
    (or when `GestureInputDragDecisionVariant` resolves a pending drag to
    `GestureDragAction.PAN`) and keeps them until it ends, and a double tap
    when it lifts; rotating wins over a box zoom.

    See `mln_gesture_mode` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    ROTATE = 1
    BOX_ZOOM = 2
    ZOOM_OUT = 4


class GestureNextTick(UnknownIntEnum):
    """When a gesture recognizer next needs an `GestureInputTickVariant`.

    See `mln_gesture_next_tick` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    NONE = 0
    FRAME = 1
    AT = 2


class GesturePointerFlag(IntFlag):
    """Per-pointer gesture capabilities on `GestureInputPointerDownVariant`.

    See `mln_gesture_pointer_flag` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    ALLOW_PINCH = 1
    ALLOW_TAP_DRAG = 2
    ZOOM_OUT = 4


class GlobePanMode(UnknownIntEnum):
    """How pan, fling, and anchored zoom gestures move the camera on a globe.

    See `mln_globe_pan_mode` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    TURNTABLE = 0
    TRACKBALL = 1


class GpuExportKind(UnknownIntEnum):
    """A way to share a texture's memory with another API or process.

    See `mln_gpu_export_kind` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    NONE = 0
    IO_SURFACE = 1
    DMA_BUF = 2
    ANDROID_HARDWARE_BUFFER = 3
    DXGI_SHARED_HANDLE = 4
    OPAQUE_FD = 5


class GpuExportKindFlag(IntFlag):
    """A way to share a texture's memory, as a bit in a set.

    See `mln_gpu_export_kind_flag` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    IO_SURFACE = 1
    DMA_BUF = 2
    ANDROID_HARDWARE_BUFFER = 4
    DXGI_SHARED_HANDLE = 8
    OPAQUE_FD = 16


class GpuPowerPreference(UnknownIntEnum):
    """Which of several GPUs a device renders on.

    See `mln_gpu_power_preference` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
    """

    LOW_POWER = 1
    HIGH_PERFORMANCE = 2


class GpuSyncKind(UnknownIntEnum):
    """How one side waits for the other's GPU work on a shared texture.

    A sync file descriptor or an OpenGL fence signals once, so when
    `AcquiredFrameHandle.release()` succeeds, the session takes the one you
    pass. A Vulkan timeline semaphore, Metal shared event, or D3D12 fence
    counts up with each frame, so the one you pass stays yours. Keep it valid
    until a detach or release of the session completes.

    See `mln_gpu_sync_kind` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    CPU_COMPLETE = 0
    OPEN_GL_FENCE = 1
    QUEUE_ORDER = 2
    VULKAN_TIMELINE_SEMAPHORE = 3
    SYNC_FD = 4
    METAL_SHARED_EVENT = 5
    D3D12_FENCE = 6


class GpuSyncKindFlag(IntFlag):
    """A GPU sync kind, as a bit in a set.

    See `mln_gpu_sync_kind_flag` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    CPU_COMPLETE = 1
    OPEN_GL_FENCE = 2
    QUEUE_ORDER = 4
    VULKAN_TIMELINE_SEMAPHORE = 8
    SYNC_FD = 16
    METAL_SHARED_EVENT = 32
    D3D12_FENCE = 64


class LogEvent(UnknownIntEnum):
    """The part of the library that logged a message.

    See `mln_log_event` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html).
    """

    GENERAL = 0
    SETUP = 1
    PARSE_STYLE = 3
    PARSE_TILE = 4
    RENDER = 5
    STYLE = 6
    DATABASE = 7
    HTTP_REQUEST = 8
    SPRITE = 9
    IMAGE = 10
    GRAPHICS_BACKEND = 11
    CRASH = 14
    GLYPH = 15
    TIMING = 16


class LogSeverity(UnknownIntEnum):
    """The severity of a log message.

    See `mln_log_severity` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html).
    """

    INFO = 1
    WARNING = 2
    ERROR = 3


class LogSeverityFlag(IntFlag):
    """A log severity, as a bit in a set.

    See `mln_log_severity_flag` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html).
    """

    INFO = 2
    WARNING = 4
    ERROR = 8
    DEFAULT = 6
    ALL = 14


class MapLoadError(UnknownIntEnum):
    """Why a map failed to load a style.

    See `mln_map_load_error` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    UNKNOWN = 0
    STYLE_PARSE = 1
    STYLE_LOAD = 2


class MapMode(UnknownIntEnum):
    """When a map renders.

    See `mln_map_mode` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    CONTINUOUS = 0
    STATIC = 1
    TILE = 2


class NetworkMode(UnknownIntEnum):
    """How the library decides whether it may use the network.

    See `mln_network_mode` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    AUTOMATIC = 1
    ONLINE = 2
    OFFLINE = 3


class NetworkStatus(UnknownIntEnum):
    """Whether the library may use the network.

    See `mln_network_status` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    ONLINE = 1
    OFFLINE = 2


class NorthOrientation(UnknownIntEnum):
    """The screen direction that north points to when the bearing is 0. In a
    registered projection, the direction that its y axis points to.

    See `mln_north_orientation` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    UP = 0
    RIGHT = 1
    DOWN = 2
    LEFT = 3


class OfflineRegionDownloadState(UnknownIntEnum):
    """Whether an offline region is downloading.

    See `mln_offline_region_download_state` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    INACTIVE = 0
    ACTIVE = 1


class OpenGlClientApi(UnknownIntEnum):
    """The OpenGL API that a context renders with.

    See `mln_open_gl_client_api` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    UNSPECIFIED = 0
    GL = 1
    GLES = 2


class OpenGlContextProviderFlag(IntFlag):
    """An OpenGL context platform, as a bit in a set.

    See `mln_open_gl_context_provider_flag` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
    """

    WGL = 1
    EGL = 2
    WEB_GL = 4


class PaddingKeep(UnknownIntEnum):
    """What a change to the map's padding keeps in place.

    See `mln_padding_keep` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    CENTER = 0
    PICTURE = 1


class PluginTileNecessity(UnknownIntEnum):
    """How urgently the map needs a tile.

    See `mln_plugin_tile_necessity` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
    """

    REQUIRED = 0
    OPTIONAL = 1


class PointerKind(UnknownIntEnum):
    """What kind of device a pointer is.

    See `mln_pointer_kind` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    MOUSE = 0
    TOUCH = 1
    PEN = 2


class Pole(UnknownIntEnum):
    """A geographic pole.

    See `mln_pole` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    NORTH = 0
    SOUTH = 1


class RenderAbandonDisposition(UnknownIntEnum):
    """What `MapHandle.abandon_target()` did with the target's graphics objects.

    See `mln_render_abandon_disposition` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    CLEAN = 0
    QUARANTINED = 1


class RenderBackend(UnknownIntEnum):
    """A render backend.

    See `mln_render_backend` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
    """

    METAL = 1
    VULKAN = 2
    OPEN_GL = 3
    WEB_GPU = 4
    D3D12 = 5


class RenderBackendFlag(IntFlag):
    """A render backend, as a bit in a set.

    See `mln_render_backend_flag` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
    """

    METAL = 1
    VULKAN = 2
    OPEN_GL = 4
    WEB_GPU = 8
    D3D12 = 16


class RenderCapabilityFlag(IntFlag):
    """Something that an attached render target can do.

    See `mln_render_capability_flag` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    FRAME_ACQUISITION = 1
    READBACK = 2
    PRESENTATION = 4


class RenderDriverKind(UnknownIntEnum):
    """The thread that runs a map's graphics work.

    See `mln_render_driver_kind` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    CORE_WORKER = 1
    CALLER_GRAPHICS_THREAD = 2


class RenderMode(UnknownIntEnum):
    """Whether a frame drew the map complete, or lacked resources that are still
    loading.

    See `mln_render_mode` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    PARTIAL = 0
    FULL = 1


class RenderResult(UnknownIntEnum):
    """How a frame demand finished.

    See `mln_render_result` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    RENDERED = 0
    NO_UPDATE = 1
    TARGET_NOT_READY = 2
    SUPERSEDED = 3
    FAILED = 4


class RenderState(UnknownIntEnum):
    """Where a map's render target is in its life.

    See `mln_render_state` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    ATTACHING = 1
    ATTACHED = 2
    DETACHING = 3
    DETACHED = 4
    FAILED = 5
    ABANDONED = 6


class RenderTargetKindFlag(IntFlag):
    """A render target kind, as a bit in a set.

    See `mln_render_target_kind_flag` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    OFFSCREEN = 1
    METAL_LAYER = 2
    WIN32_WINDOW = 4
    XLIB_WINDOW = 8
    WAYLAND_SURFACE = 16
    ANDROID_WINDOW = 32
    OHOS_WINDOW = 64
    VULKAN_SURFACE = 512
    OPEN_GL_SURFACE = 1024
    METAL_BORROWED_TEXTURES = 2048
    VULKAN_BORROWED_TEXTURES = 4096
    OPEN_GL_BORROWED_TEXTURES = 8192
    EXPORTED_RING = 32768
    WEB_CANVAS = 65536
    D3D12_BORROWED_TEXTURES = 131072
    D3D12_COMPOSITION = 262144
    WEB_GL_BORROWED_TEXTURES = 524288


class ResourceErrorReason(UnknownIntEnum):
    """Why a resource request failed.

    See `mln_resource_error_reason` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    OTHER = 0
    NOT_FOUND = 1
    SERVER = 2
    CONNECTION = 3
    RATE_LIMIT = 4


class ResourceKind(UnknownIntEnum):
    """The kind of a resource that the library loads.

    See `mln_resource_kind` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    UNKNOWN = 0
    STYLE = 1
    SOURCE = 2
    TILE = 3
    GLYPHS = 4
    SPRITE_IMAGE = 5
    SPRITE_JSON = 6
    IMAGE = 7
    PLUGIN = 8


class ResourceKindFlag(IntFlag):
    """A resource kind, as a bit in a set.

    See `mln_resource_kind_flag` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    UNKNOWN = 1
    STYLE = 2
    SOURCE = 4
    TILE = 8
    GLYPHS = 16
    SPRITE_IMAGE = 32
    SPRITE_JSON = 64
    IMAGE = 128
    PLUGIN = 256
    ALL = 511


class ResourceLoadingMethod(UnknownIntEnum):
    """Where a request may load its resource from.

    See `mln_resource_loading_method` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    ALL = 0
    CACHE_ONLY = 1
    NETWORK_ONLY = 2


class ResourcePriority(UnknownIntEnum):
    """The priority of a resource request.

    See `mln_resource_priority` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    REGULAR = 0
    LOW = 1


class ResourceResponseStatus(UnknownIntEnum):
    """The outcome of a resource request.

    See `mln_resource_response_status` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    OK = 0
    ERROR = 1
    NO_CONTENT = 2
    NOT_MODIFIED = 3
    PASS_THROUGH = 4


class ResourceStoragePolicy(UnknownIntEnum):
    """Whether the library keeps a loaded resource in its cache.

    See `mln_resource_storage_policy` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    PERMANENT = 0
    VOLATILE = 1


class ResourceUsage(UnknownIntEnum):
    """Whether a request loads a resource for a map or an offline region.

    See `mln_resource_usage` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    ONLINE = 0
    OFFLINE = 1


class RuntimeEventFlag(IntFlag):
    """An event type, as a bit in a set.

    See `mln_runtime_event_flag` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    NONE = 0
    MAP_CAMERA_WILL_CHANGE = 2
    MAP_CAMERA_IS_CHANGING = 4
    MAP_CAMERA_DID_CHANGE = 8
    MAP_STYLE_LOADED = 16
    MAP_LOADING_STARTED = 32
    MAP_LOADING_FINISHED = 64
    MAP_LOADING_FAILED = 128
    MAP_IDLE = 256
    MAP_RENDER_ERROR = 512
    MAP_RENDER_FRAME_STARTED = 1024
    MAP_RENDER_FRAME_FINISHED = 2048
    MAP_RENDER_MAP_STARTED = 4096
    MAP_RENDER_MAP_FINISHED = 8192
    MAP_STYLE_IMAGE_MISSING = 16384
    MAP_TILE_ACTION = 32768
    MAP_SOURCE_CHANGED = 65536
    OFFLINE_REGION_STATUS_CHANGED = 131072
    OFFLINE_REGION_RESPONSE_ERROR = 262144
    MAP_GLYPHS_REQUESTED = 524288
    MAP_GLYPHS_LOADED = 1048576
    MAP_GLYPHS_ERROR = 2097152
    MAP_SPRITE_REQUESTED = 4194304
    MAP_SPRITE_LOADED = 8388608
    MAP_SPRITE_ERROR = 16777216
    MAP_CAMERA_NOTCH = 33554432
    MAP_CAMERA_MOTION_CHANGED = 67108864
    ALL_MAP_EVENTS = 133824510
    ALL_RUNTIME_EVENTS = 393216
    ALL = 134217726


class RuntimeEventSourceType(UnknownIntEnum):
    """The kind of handle that raised an event.

    See `mln_runtime_event_source_type` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    RUNTIME = 0
    MAP = 1


class RuntimeEventType(UnknownIntEnum):
    """The kind of an event.

    Only maps in `MapMode.CONTINUOUS` raise
    `RuntimeEventType.MAP_LOADING_FINISHED`, `RuntimeEventType.MAP_IDLE`, and
    the render frame and render map events. Offline region events come only
    for the regions and types that an `OfflineRegionUpdate` selects.

    See `mln_runtime_event_type` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    MAP_CAMERA_WILL_CHANGE = 1
    MAP_CAMERA_IS_CHANGING = 2
    MAP_CAMERA_DID_CHANGE = 3
    MAP_STYLE_LOADED = 4
    MAP_LOADING_STARTED = 5
    MAP_LOADING_FINISHED = 6
    MAP_LOADING_FAILED = 7
    MAP_IDLE = 8
    MAP_RENDER_ERROR = 9
    MAP_RENDER_FRAME_STARTED = 10
    MAP_RENDER_FRAME_FINISHED = 11
    MAP_RENDER_MAP_STARTED = 12
    MAP_RENDER_MAP_FINISHED = 13
    MAP_STYLE_IMAGE_MISSING = 14
    MAP_TILE_ACTION = 15
    MAP_SOURCE_CHANGED = 16
    OFFLINE_REGION_STATUS_CHANGED = 17
    OFFLINE_REGION_RESPONSE_ERROR = 18
    MAP_GLYPHS_REQUESTED = 19
    MAP_GLYPHS_LOADED = 20
    MAP_GLYPHS_ERROR = 21
    MAP_SPRITE_REQUESTED = 22
    MAP_SPRITE_LOADED = 23
    MAP_SPRITE_ERROR = 24
    MAP_CAMERA_NOTCH = 25
    MAP_CAMERA_MOTION_CHANGED = 26


class Status(UnknownIntEnum):
    """The result of a call or of asynchronous work.

    See `mln_status` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
    """

    OK = 0
    INVALID_ARGUMENT = -1
    INVALID_STATE = -2
    WRONG_THREAD = -3
    UNSUPPORTED = -4
    NATIVE_ERROR = -5
    CANCELLED = -6
    BUSY = -7
    TARGET_LOST = -8
    NOT_FOUND = -10
    ALREADY_EXISTS = -11


class StyleExpressionTypeKind(UnknownIntEnum):
    """The type of a style expression's result, or of the items of an array
    result.

    See `mln_style_expression_type_kind` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
    """

    VALUE = 0
    NUMBER = 1
    STRING = 2
    BOOLEAN = 3
    COLOR = 4
    OBJECT = 5
    FORMATTED = 6
    IMAGE = 7
    PADDING = 8
    VARIABLE_ANCHOR_OFFSET_COLLECTION = 9
    ARRAY = 10


class StyleImageTextFit(UnknownIntEnum):
    """How an image stretches to fit text along one axis.

    See `mln_style_image_text_fit` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
    """

    STRETCH_OR_SHRINK = 0
    STRETCH_ONLY = 1
    PROPORTIONAL = 2


class StyleLayerVisibility(UnknownIntEnum):
    """Whether a layer shows.

    See `mln_style_layer_visibility` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
    """

    VISIBLE = 0
    NONE = 1


class StyleRasterDemEncoding(UnknownIntEnum):
    """How a raster DEM tile encodes elevation in its colors.

    See `mln_style_raster_dem_encoding` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
    """

    MAPBOX = 0
    TERRARIUM = 1


class StyleTileScheme(UnknownIntEnum):
    """Whether a tileset counts tile rows from the north (XYZ) or the south
    (TMS).

    See `mln_style_tile_scheme` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
    """

    XYZ = 0
    TMS = 1


class TerrainSkirtLength(UnknownIntEnum):
    """How far the skirts that hide the cracks between terrain tiles reach down.

    See `mln_terrain_skirt_length` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    AUTO = 0
    NONE = 1


class TileOperation(UnknownIntEnum):
    """A step in loading a tile.

    See `mln_tile_operation` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    REQUESTED_FROM_CACHE = 0
    REQUESTED_FROM_NETWORK = 1
    LOAD_FROM_NETWORK = 2
    LOAD_FROM_CACHE = 3
    START_PARSE = 4
    END_PARSE = 5
    ERROR = 6
    CANCELLED = 7


class ViewLocationInfoField(IntFlag):
    """The fields that `MapHandle.get_location_info()` computes.

    See `mln_view_location_info_field` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
    """

    OCCLUDED = 1
    TERRAIN_ELEVATION = 2
    METERS_PER_PIXEL = 4
    NORTH_DIRECTION = 8


class VulkanImageOwner(UnknownIntEnum):
    """The queue family that a borrowed image goes to after each frame.

    With `VulkanImageOwner.EXTERNAL` or `VulkanImageOwner.FOREIGN`, acquire
    the image on your side before you read it. You don't need to release it
    back.

    See `mln_vulkan_image_owner` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    GRAPHICS_QUEUE = 0
    EXTERNAL = 1
    FOREIGN = 2


@dataclass(frozen=True, slots=True)
class AcquiredFrameInfo:
    """The texture of an acquired frame, whatever its render backend.

    See `mln_acquired_frame_info` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
    """

    width: int
    """The texture's width in pixels."""

    height: int
    """The texture's height in pixels."""

    scale_factor: float
    """The map's scale factor in the frame."""

    slot: int
    """The texture's index in its ring: in a borrowed ring's descriptor's
    `textures`, or among an exported ring's textures.
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(
            width=raw["width"],
            height=raw["height"],
            scale_factor=raw["scale_factor"],
            slot=raw["slot"],
        )


type AcquiredFrameTexture = (
    AcquiredFrameTextureMetalVariant
    | AcquiredFrameTextureVulkanVariant
    | AcquiredFrameTextureOpenGlVariant
    | AcquiredFrameTextureWebGlVariant
    | AcquiredFrameTextureD3d12Variant
    | AcquiredFrameTextureIoSurfaceVariant
    | AcquiredFrameTextureDmaBufVariant
    | AcquiredFrameTextureAndroidHardwareBufferVariant
    | AcquiredFrameTextureDxgiSharedTextureVariant
    | AcquiredFrameTextureOpaqueFdVariant
    | UnknownVariant
)
"""A texture of an acquired frame, as `AcquiredFrameHandle.texture()` gets it:
one kind of texture, and its description.

See `mln_acquired_frame_texture` in the
[C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
"""


@dataclass(frozen=True, slots=True)
class AndroidHardwareBufferFrame:
    """The Android hardware buffer of an exported ring's acquired frame.

    A reference that you take with `AHardwareBuffer_acquire` keeps the
    buffer's memory, but not its contents.

    See `mln_android_hardware_buffer_frame` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
    """

    buffer: int
    """The `AHardwareBuffer*`."""

    @classmethod
    def _from_native(cls, raw):
        return cls(buffer=raw["buffer"])


@dataclass(frozen=True, slots=True)
class AndroidWindowTarget:
    """An Android window to present to.

    The session takes its own reference to the window, so you can release
    yours once the call returns. When the platform destroys the window, such
    as in `SurfaceHolder.Callback.surfaceDestroyed`, release the target with
    `MapHandle.release_target()`, or give the map another window with
    `MapHandle.set_target()`, without waiting for that to complete. A frame
    to the destroyed window finishes with `RenderResult.TARGET_NOT_READY`, or
    with `RenderResult.RENDERED` if the window went away while the frame was
    presenting.

    See `mln_android_window_target` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    logical_size: LogicalSize

    window: int
    """Your `ANativeWindow*`."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            logical_size=LogicalSize._from_native(raw["logical_size"]),
            window=raw["window"],
        )


@dataclass(frozen=True, slots=True)
class AnimationOptions:
    """How a camera change animates.

    See `mln_animation_options` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    duration_ms: float | None = None

    velocity: float | None = None
    """The average speed of a fly animation, in screens per second.
    `duration_ms` overrides it.
    """

    min_zoom: float | None = None
    """The zoom level at the peak of a fly animation."""

    max_duration_ms: float | None = None
    """The longest a fly animation may take. A fly animation whose duration, set
    or derived from `velocity`, is longer moves the camera at once instead,
    and so does one too slow for the library to time, without this field.
    Other animations ignore it.
    """

    easing: UnitBezier | None = None

    transition_id: int | None = None
    """An ID that `MapHandle.cancel_camera_transitions()` cancels the change by.
    Several changes can share one.
    """

    end_handler: CameraTransitionHandler = field(
        default_factory=lambda: CameraTransitionHandler()
    )

    @classmethod
    def _from_native(cls, raw):
        return cls(
            duration_ms=raw["duration_ms"],
            velocity=raw["velocity"],
            min_zoom=raw["min_zoom"],
            max_duration_ms=raw["max_duration_ms"],
            easing=_maybe(UnitBezier._from_native, raw["easing"]),
            transition_id=raw["transition_id"],
            end_handler=CameraTransitionHandler(),
        )


@dataclass(frozen=True, slots=True)
class AxisDetent:
    """Preferred stops every `spacing` from `offset`, in zoom levels or degrees,
    with optional mid-gesture magnetic resistance and post-glide settling.
    Bearing stops lie within one turn from `offset`. An all-zero struct
    disables both resistance and snapping.

    Otherwise all fields must be finite, with positive `spacing`,
    non-negative `width`, `strength` in \\[0, 1\\], non-negative
    `snap_tolerance`, and non-negative `snap_duration_ms` (zero settles
    without easing). Setting `width` or `strength` to 0 disables resistance;
    setting `snap_tolerance` to 0 disables snapping, while preserving the
    other fields. Snaps apply only to axes that the gesture changed.

    See `mln_axis_detent` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    spacing: float = 0.0
    """Positive distance between stops."""

    offset: float = 0.0

    width: float = 0.0
    """Non-negative half-width of the resistance well on each side of a stop."""

    strength: float = 0.0
    """Fraction of motion absorbed at a stop, from 0 to 1."""

    snap_tolerance: float = 0.0
    """Non-negative post-glide capture distance around each stop."""

    snap_duration_ms: float = 0.0
    """Non-negative settle duration in milliseconds; zero settles at once."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            spacing=raw["spacing"],
            offset=raw["offset"],
            width=raw["width"],
            strength=raw["strength"],
            snap_tolerance=raw["snap_tolerance"],
            snap_duration_ms=raw["snap_duration_ms"],
        )


@dataclass(frozen=True, slots=True)
class AxisElasticity:
    """Interactive rubber-band and spring-back parameters for a single camera
    axis.

    Setting `max_overscroll` to `0` (including zero-initializing the struct)
    disables elasticity on that axis so interactive gestures stop hard at the
    resting limit.

    See `mln_axis_elasticity` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    max_overscroll: float = 0.0
    """Asymptotic maximum overscroll past a resting limit: zoom levels for zoom,
    degrees for pitch and bearing. `0` disables elasticity on this axis.
    """

    resistance: float = 0.0
    """Initial rubber-band slope at the resting limit, in `(0, 1]`. Lower values
    feel stiffer.
    """

    response_ms: int = 0
    """Natural period of the return spring, in milliseconds."""

    damping_ratio: float = 0.0
    """Damping ratio of the return spring (`1.0` = critically damped, `< 1.0` =
    underdamped, `> 1.0` = overdamped).
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(
            max_overscroll=raw["max_overscroll"],
            resistance=raw["resistance"],
            response_ms=raw["response_ms"],
            damping_ratio=raw["damping_ratio"],
        )


@dataclass(frozen=True, slots=True)
class AxisMomentum:
    """How one axis glides after a gesture releases, in the axis's unit: logical
    pixels for pan, zoom levels for zoom, and degrees for bearing and pitch,
    with speeds per second.

    When `model` is `None` (including a zeroed struct), gliding is disabled
    on this axis and `data`, `min_speed`, `max_speed`, and `max_distance` are
    ignored and need not be initialized.

    See `mln_axis_momentum` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    data: (
        AxisMomentumFrictionVariant | AxisMomentumCurveVariant | UnknownVariant | None
    ) = None

    min_speed: float = 0.0
    """A slower release doesn't glide. Finite and not negative."""

    max_speed: float = 0.0
    """A faster release counts as this speed. Positive; may be infinite."""

    max_distance: float = 0.0
    """The farthest the axis glides. Positive; may be infinite."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            data=_copy_variant(
                raw["data"],
                {
                    "friction": AxisMomentumFrictionVariant,
                    "curve": AxisMomentumCurveVariant,
                },
                {0: None},
            ),
            min_speed=raw["min_speed"],
            max_speed=raw["max_speed"],
            max_distance=raw["max_distance"],
        )


@dataclass(frozen=True, slots=True)
class AxisNotch:
    """Feedback points every `spacing` from `offset`, in zoom levels or degrees.
    Bearing points lie within one turn from the offset.

    See `mln_axis_notch` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    spacing: float = 0.0
    """Positive distance between points."""

    offset: float = 0.0

    kind: int = 0
    """The host's identifier for the feedback to play."""

    @classmethod
    def _from_native(cls, raw):
        return cls(spacing=raw["spacing"], offset=raw["offset"], kind=raw["kind"])


@dataclass(frozen=True, slots=True)
class AxisNotches:
    """Feedback on one axis. When several points coincide, the first wins.

    See `mln_axis_notches` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    notches: Sequence[AxisNotch] = ()

    def __post_init__(self):
        object.__setattr__(self, "notches", _sequence(self.notches))

    @classmethod
    def _from_native(cls, raw):
        return cls(
            notches=tuple(AxisNotch._from_native(item) for item in raw["notches"])
        )


type BearingLimit = (
    BearingLimitLockedVariant
    | BearingLimitLockedBelowVariant
    | BearingLimitFreeVariant
    | UnknownVariant
)
"""Bearing constraint for a map's camera.

A zeroed value is unconstrained.

See `mln_bearing_limit` in the
[C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
"""


@dataclass(frozen=True, slots=True)
class BearingLimitLockedBelow:
    """Parameters of a zoom-gated bearing lock.

    See `mln_bearing_limit_locked_below` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    min_zoom: float = 0.0
    """Ground zoom below which bearing locks to `bearing`, as `PitchLimitCurve`
    defines it.
    """

    bearing: float = 0.0
    """The locked bearing, in degrees clockwise from north."""

    @classmethod
    def _from_native(cls, raw):
        return cls(min_zoom=raw["min_zoom"], bearing=raw["bearing"])


@dataclass(frozen=True, slots=True)
class Camera:
    """A map's whole camera.

    See `mln_camera` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    center: LatLng = field(default_factory=lambda: LatLng())
    """The center, in the copy of the world that the camera is in, so its
    longitude can fall outside -180 to 180.
    """

    center_altitude: float = 0.0
    """The altitude of the center, in meters above sea level."""

    focus: Focus = field(default_factory=lambda: Focus())
    """Where `center` draws in the visible area."""

    zoom: float = 0.0

    bearing: float = 0.0
    """The rotation from north, in degrees clockwise. In a registered
    projection, the rotation is from the projection's y axis, which needn't
    point north.
    """

    pitch: float = 0.0
    """The tilt toward the horizon, in degrees. 0 looks straight down. A
    negative pitch, which a gesture stretching past a flat map reaches, leans
    the camera the other way, toward the bottom of the view.
    """

    roll: float = 0.0
    """The roll, in degrees."""

    field_of_view: float = 0.0
    """The vertical field of view, in degrees."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            center=LatLng._from_native(raw["center"]),
            center_altitude=raw["center_altitude"],
            focus=Focus._from_native(raw["focus"]),
            zoom=raw["zoom"],
            bearing=raw["bearing"],
            pitch=raw["pitch"],
            roll=raw["roll"],
            field_of_view=raw["field_of_view"],
        )

    def to_options(self) -> CameraOptions:
        """Converts this `Camera` to `CameraOptions` that set each of its
        members.
        """
        return CameraOptions(
            center=self.center,
            center_altitude=self.center_altitude,
            focus=self.focus,
            zoom=self.zoom,
            bearing=self.bearing,
            pitch=self.pitch,
            roll=self.roll,
            field_of_view=self.field_of_view,
        )


@dataclass(frozen=True, slots=True)
class CameraDelta:
    """A change to the camera from where it is now.

    See `mln_camera_delta` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    offset: ScreenPoint | None = None
    """Moves the map's content this far on the screen, as a drag does."""

    scale: float | None = None
    """Multiplies the map's scale. 2 zooms in by one level."""

    bearing: float | None = None
    """Degrees to add to the bearing."""

    pitch: float | None = None
    """Degrees to add to the pitch."""

    anchor: ScreenPoint | None = None
    """The screen point that `scale`, `bearing`, and `pitch` keep in place. It
    needs one of them, and it combines with `offset` only in a delta without
    a duration.
    """

    animation: AnimationOptions = field(default_factory=lambda: AnimationOptions())

    @classmethod
    def _from_native(cls, raw):
        return cls(
            offset=_maybe(ScreenPoint._from_native, raw["offset"]),
            scale=raw["scale"],
            bearing=raw["bearing"],
            pitch=raw["pitch"],
            anchor=_maybe(ScreenPoint._from_native, raw["anchor"]),
            animation=AnimationOptions._from_native(raw["animation"]),
        )


@dataclass(frozen=True, slots=True)
class CameraDetents:
    """Preferred stops per axis. By default only bearing has a detent: magnetic
    resistance within 12 degrees of north at strength 0.5, and post-glide
    snap within 7 degrees of north over 300 ms. A zeroed value disables
    detents on every axis.

    See `mln_camera_detents` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    zoom: AxisDetent = field(default_factory=lambda: AxisDetent())

    bearing: AxisDetent = field(default_factory=lambda: AxisDetent())

    pitch: AxisDetent = field(default_factory=lambda: AxisDetent())

    @classmethod
    def _from_native(cls, raw):
        return cls(
            zoom=AxisDetent._from_native(raw["zoom"]),
            bearing=AxisDetent._from_native(raw["bearing"]),
            pitch=AxisDetent._from_native(raw["pitch"]),
        )


@dataclass(frozen=True, slots=True)
class CameraElasticity:
    """Interactive rubber-band and spring-back configuration for zoom, pitch,
    locked bearing, and 2D pan/bounds limits (zoom in zoom levels; pitch and
    bearing in degrees; pan in logical pixels).

    A zeroed value disables elasticity on every axis.

    See `mln_camera_elasticity` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    zoom: AxisElasticity = field(default_factory=lambda: AxisElasticity())

    pitch: AxisElasticity = field(default_factory=lambda: AxisElasticity())

    bearing: AxisElasticity = field(default_factory=lambda: AxisElasticity())

    pan: AxisElasticity = field(default_factory=lambda: AxisElasticity())

    @classmethod
    def _from_native(cls, raw):
        return cls(
            zoom=AxisElasticity._from_native(raw["zoom"]),
            pitch=AxisElasticity._from_native(raw["pitch"]),
            bearing=AxisElasticity._from_native(raw["bearing"]),
            pan=AxisElasticity._from_native(raw["pan"]),
        )


type CameraFitArea = (
    CameraFitAreaBoundsVariant
    | CameraFitAreaCoordinatesVariant
    | CameraFitAreaGeometryJsonVariant
)
"""An area for a camera to fit, for `MapHandle.camera_for_area()` and
`MapHandle.fit_camera()`.

See `mln_camera_fit_area` in the
[C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
"""


@dataclass(frozen=True, slots=True)
class CameraFitCoordinates:
    """Coordinates that a camera fits around.

    See `mln_camera_fit_coordinates` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    coordinates: Sequence[LatLng] = ()
    """At least one coordinate."""

    def __post_init__(self):
        object.__setattr__(self, "coordinates", _sequence(self.coordinates))

    @classmethod
    def _from_native(cls, raw):
        return cls(
            coordinates=tuple(LatLng._from_native(item) for item in raw["coordinates"])
        )


@dataclass(frozen=True, slots=True)
class CameraFitOptions:
    """Options for finding the camera that fits an area.

    The area fits inside a frame: the map's visible area, the view less the
    viewport's padding, less `margin`. The camera's center draws at its focal
    point, the camera's focus of the way across the visible area. Its center
    is `center`, or else the one that puts the area's middle there: on the
    flat map, the middle of the box around the area as the fitted camera
    draws it, and on the globe the area's middle on the ground, which is the
    center of bounds, or for other locations the middle of the box around
    them on a map that draws each at its distance and direction from their
    average.

    The flat map's fit centers the area's picture on the focal point, not in
    the frame, so that at any tilt `focus` says where the area goes and
    `margin` only how much room it keeps: with the focal point in the frame's
    middle the area fills the frame, and with it elsewhere the area reaches
    the frame's edge on the nearer side. On the globe, a tilted camera draws
    the nearer half of the area larger and the planet curves away, so there
    the area can reach one edge of the frame and leave room at the opposite
    one wherever the focal point is. A tilted camera that the map's lowest
    zoom stops has the center of the one that would fit the area, and draws
    the area's middle off the focal point.

    See `mln_camera_fit_options` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    margin: EdgeInsets | None = None
    """Space to leave between the area and each edge of the visible area, 0 by
    default. It doesn't move the focal point: a fit meant to center the area
    in a frame off the visible area's middle sets `focus` to the frame's
    middle.
    """

    focus: Focus | None = None
    """Where the camera's center draws in the visible area, as in
    `CameraOptions`. Without it, the map's.
    """

    center: LatLng | None = None
    """The camera's center, which the area fits around, as a navigation camera
    follows its location with the route ahead in view. Without it, the center
    that puts the area's middle at the focal point.
    """

    bearing: float | None = None
    """The rotation from north, in degrees clockwise. In a registered
    projection, the rotation is from the projection's y axis, which needn't
    point north. Without it, the map's.
    """

    pitch: float | None = None
    """The tilt toward the horizon, in degrees. Without it, the map's."""

    max_zoom: float | None = None
    """The highest zoom that the fit may choose, as for an area too small to
    fill the view. Without it, the map's maximum zoom.
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(
            margin=_maybe(EdgeInsets._from_native, raw["margin"]),
            focus=_maybe(Focus._from_native, raw["focus"]),
            center=_maybe(LatLng._from_native, raw["center"]),
            bearing=raw["bearing"],
            pitch=raw["pitch"],
            max_zoom=raw["max_zoom"],
        )


@dataclass(frozen=True, slots=True)
class CameraFitUpdate:
    """A camera change that fits an area, for `MapHandle.fit_camera()`.

    Animations of the focus that `fit` doesn't set keep running. So do those
    of the bearing and pitch, unless the change's center stops them, as
    `CameraTransitionOutcome.REPLACED` describes. A jump uses only the end
    handler of `animation`, as in `CameraUpdate`.

    See `mln_camera_fit_update` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    mode: CameraUpdateMode = CameraUpdateMode.JUMP

    fit: CameraFitOptions = field(default_factory=lambda: CameraFitOptions())

    animation: AnimationOptions = field(default_factory=lambda: AnimationOptions())

    @classmethod
    def _from_native(cls, raw):
        return cls(
            mode=CameraUpdateMode(raw["mode"]),
            fit=CameraFitOptions._from_native(raw["fit"]),
            animation=AnimationOptions._from_native(raw["animation"]),
        )


@dataclass(frozen=True, slots=True)
class CameraMomentum:
    """Post-release glide rules per axis. By default every axis uses friction
    with a 140 ms half-life, a minimum speed of 0, and no maximum speed or
    distance (INFINITY), with these per-axis defaults:

    - Pan stops at 10 logical pixels per second, needs a release of at least
      200, and caps release speed at 10000.
    - Zoom stops at 0.01 levels per second and glides at most 2.5 levels.
    - Bearing stops at 1 degree per second and needs a release of at least
      60.
    - Pitch stops at 1 degree per second and needs a release of at least 5.

    A zeroed value disables gliding on every axis.

    See `mln_camera_momentum` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    pan: AxisMomentum = field(default_factory=lambda: AxisMomentum())

    zoom: AxisMomentum = field(default_factory=lambda: AxisMomentum())

    bearing: AxisMomentum = field(default_factory=lambda: AxisMomentum())

    pitch: AxisMomentum = field(default_factory=lambda: AxisMomentum())

    @classmethod
    def _from_native(cls, raw):
        return cls(
            pan=AxisMomentum._from_native(raw["pan"]),
            zoom=AxisMomentum._from_native(raw["zoom"]),
            bearing=AxisMomentum._from_native(raw["bearing"]),
            pitch=AxisMomentum._from_native(raw["pitch"]),
        )


@dataclass(frozen=True, slots=True)
class CameraNotches:
    """Feedback grids per axis. By default only north reports, with kind 0.

    See `mln_camera_notches` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    zoom: AxisNotches = field(default_factory=lambda: AxisNotches())

    bearing: AxisNotches = field(default_factory=lambda: AxisNotches())

    pitch: AxisNotches = field(default_factory=lambda: AxisNotches())

    @classmethod
    def _from_native(cls, raw):
        return cls(
            zoom=AxisNotches._from_native(raw["zoom"]),
            bearing=AxisNotches._from_native(raw["bearing"]),
            pitch=AxisNotches._from_native(raw["pitch"]),
        )


@dataclass(frozen=True, slots=True)
class CameraOptions:
    """A camera, with only the members that `fields` selects.

    See `mln_camera_options` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    center: LatLng | None = None
    """The center. Its longitude also picks the copy of the world that the
    camera is in, which the camera keeps outside -180 to 180, unless the
    map's bounds or `ConstrainMode.WIDTH_AND_HEIGHT` constrain it.
    """

    center_altitude: float | None = None
    """The altitude of the center, in meters above sea level."""

    focus: Focus | None = None
    """Where `center` draws in the visible area: (0.5, 0.5) in its middle, and
    (0.5, 0.75) three quarters of the way down. Both fractions are between 0
    and 1. A command animates it as it does the bearing.
    """

    anchor: ScreenPoint | None = None
    """The screen point that a change to the zoom, bearing, or pitch keeps in
    place. A `center` overrides it.
    """

    zoom: float | None = None

    bearing: float | None = None
    """The rotation from north, in degrees clockwise. In a registered
    projection, the rotation is from the projection's y axis, which needn't
    point north.
    """

    pitch: float | None = None
    """The tilt toward the horizon, in degrees. 0 looks straight down."""

    roll: float | None = None
    """The roll, in degrees."""

    field_of_view: float | None = None
    """The vertical field of view, in degrees."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            center=_maybe(LatLng._from_native, raw["center"]),
            center_altitude=raw["center_altitude"],
            focus=_maybe(Focus._from_native, raw["focus"]),
            anchor=_maybe(ScreenPoint._from_native, raw["anchor"]),
            zoom=raw["zoom"],
            bearing=raw["bearing"],
            pitch=raw["pitch"],
            roll=raw["roll"],
            field_of_view=raw["field_of_view"],
        )


type CameraProjection = (
    CameraProjectionObliqueVariant | CameraProjectionPerspectiveVariant | UnknownVariant
)
"""How the camera projects the 3D scene onto the screen.

A zeroed value is perspective.

See `mln_camera_projection` in the
[C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
"""


@dataclass(frozen=True, slots=True)
class CameraQueryResult:
    """A map's camera, with the snapshot generation that it matches.

    See `mln_camera_query_result` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    generation: int

    camera: Camera

    @classmethod
    def _from_native(cls, raw):
        return cls(
            generation=raw["generation"], camera=Camera._from_native(raw["camera"])
        )


@dataclass(frozen=True, slots=True)
class CameraSettings:
    """The map's camera limits, elasticity, detents, notches, and momentum.

    Its members mean the same as those of `MapOptions`.

    See `mln_camera_settings` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    bounds: LatLngBounds
    """The area that the camera's center stays within. When `unbounded` is true,
    it covers the whole world.
    """

    unbounded: bool
    """Whether no area limits the camera's center."""

    constrain_mode: ConstrainMode

    min_zoom: float

    max_zoom: float

    min_pitch: float
    """The lowest pitch, in degrees."""

    max_pitch: PitchLimit
    """The highest pitch ceiling, fixed or curved with zoom."""

    bearing: BearingLimit
    """Bearing constraint."""

    globe_pan_mode: GlobePanMode
    """How pan, fling, and anchored zoom move the camera on a globe."""

    elasticity: CameraElasticity
    """Interactive rubber-band and spring-back parameters."""

    detents: CameraDetents
    """Preferred stops per axis: mid-gesture resistance and post-glide snaps."""

    notches: CameraNotches

    momentum: CameraMomentum

    @classmethod
    def _from_native(cls, raw):
        return cls(
            bounds=LatLngBounds._from_native(raw["bounds"]),
            unbounded=raw["unbounded"],
            constrain_mode=ConstrainMode(raw["constrain_mode"]),
            min_zoom=raw["min_zoom"],
            max_zoom=raw["max_zoom"],
            min_pitch=raw["min_pitch"],
            max_pitch=_copy_variant(
                raw["max_pitch"],
                {"fixed": PitchLimitFixedVariant, "curve": PitchLimitCurveVariant},
            ),
            bearing=_copy_variant(
                raw["bearing"],
                {
                    "locked": BearingLimitLockedVariant,
                    "locked_below": BearingLimitLockedBelowVariant,
                },
                {0: BearingLimitFreeVariant},
            ),
            globe_pan_mode=GlobePanMode(raw["globe_pan_mode"]),
            elasticity=CameraElasticity._from_native(raw["elasticity"]),
            detents=CameraDetents._from_native(raw["detents"]),
            notches=CameraNotches._from_native(raw["notches"]),
            momentum=CameraMomentum._from_native(raw["momentum"]),
        )


@dataclass(frozen=True, slots=True)
class CameraTransitionEnd:
    """The end of a camera change.

    See `mln_camera_transition_end` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    outcome: CameraTransitionOutcome

    generation: int
    """The generation of the first map snapshot that shows where the change left
    the camera, or 0 when the map closed first.
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(
            outcome=CameraTransitionOutcome(raw["outcome"]),
            generation=raw["generation"],
        )


@dataclass(frozen=True, slots=True)
class CameraTransitionHandler:
    """A callback for the end of a camera change, for `AnimationOptions`.

    The callback runs once for each camera command, after every part of the
    change that the command started has ended.

    See `mln_camera_transition_handler` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    callback: CameraTransitionEndCallback | None = None

    def _invoke_callback(self, end):
        callback = self.callback
        assert callback is not None
        return callback(CameraTransitionEnd._from_native(end))


@dataclass(frozen=True, slots=True)
class CameraUpdate:
    """A camera change for `MapHandle.update_camera()`.

    A jump uses only the end handler of `animation`, and the handler runs as
    soon as the camera moves.

    See `mln_camera_update` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    mode: CameraUpdateMode = CameraUpdateMode.JUMP

    camera: CameraOptions = field(default_factory=lambda: CameraOptions())

    animation: AnimationOptions = field(default_factory=lambda: AnimationOptions())

    @classmethod
    def _from_native(cls, raw):
        return cls(
            mode=CameraUpdateMode(raw["mode"]),
            camera=CameraOptions._from_native(raw["camera"]),
            animation=AnimationOptions._from_native(raw["animation"]),
        )


@dataclass(frozen=True, slots=True)
class CanonicalTileId:
    """A tile's zoom level `z`, column `x`, and row `y`, with row 0 at the
    north.

    See `mln_canonical_tile_id` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
    """

    z: int = 0

    x: int = 0

    y: int = 0

    @classmethod
    def _from_native(cls, raw):
        return cls(z=raw["z"], x=raw["x"], y=raw["y"])


type ClusterFeatureSelection = (
    ClusterFeatureSelectionLeavesVariant | ClusterFeatureSelectionChildrenVariant
)
"""The features of a cluster to read, for `MapHandle.get_cluster_features()`.

See `mln_cluster_feature_selection` in the
[C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
"""


@dataclass(frozen=True, slots=True)
class ClusterLeafPage:
    """A page of a cluster's points: it skips the first `offset` points and then
    holds up to `limit` of them, so a `limit` of 0 gives an empty page.

    See `mln_cluster_leaf_page` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
    """

    limit: int = 0

    offset: int = 0

    @classmethod
    def _from_native(cls, raw):
        return cls(limit=raw["limit"], offset=raw["offset"])


@dataclass(frozen=True, slots=True)
class CrsBounds:
    """An axis-aligned rectangle in CRS coordinates (`min.x < max.x`, `min.y <
    max.y`, with `y` growing north/up).

    See `mln_crs_bounds` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
    """

    min: CrsPoint

    max: CrsPoint

    @classmethod
    def _from_native(cls, raw):
        return cls(
            min=CrsPoint._from_native(raw["min"]), max=CrsPoint._from_native(raw["max"])
        )


@dataclass(frozen=True, slots=True)
class CrsPoint:
    """A 2D point in a coordinate reference system's planar coordinates.

    See `mln_crs_point` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
    """

    x: float

    y: float

    @classmethod
    def _from_native(cls, raw):
        return cls(x=raw["x"], y=raw["y"])


@dataclass(frozen=True, slots=True)
class D3d12BorrowedTexturesTarget:
    """A ring of your D3D12 textures to render into, on the D3D12 device that
    you attach on.

    `physical_width` and `physical_height` give the textures' size in pixels,
    which is usually `logical_size` times the map's scale factor. Each
    texture must be a 2D resource of the device with that size, one mip
    level, one array slice, one sample,
    `D3D12_RESOURCE_FLAG_ALLOW_RENDER_TARGET`, and one typed color format
    that the device renders into, such as DXGI_FORMAT_R8G8B8A8_UNORM or
    DXGI_FORMAT_B8G8R8A8_UNORM. The ring holds up to `TEXTURE_RING_MAX_DEPTH`
    distinct textures, and references each.

    Each texture is in `state` when the session has it, and each frame leaves
    it there.

    Give the ring `depth_textures` to draw into each frame depth-tested
    against the map, as `FrameTransform` says: one for each of `textures`, at
    the same index, or none. Each frame clears the one at its slot, renders
    the map's depth and stencil into it, stores them, and leaves it in
    `depth_state`. They must have the size of `textures`, one format of
    `GpuDeviceCapabilities.depth_stencil_formats`
    (DXGI_FORMAT_D24_UNORM_S8_UINT or DXGI_FORMAT_D32_FLOAT_S8X24_UINT), one
    sample, and `D3D12_RESOURCE_FLAG_ALLOW_DEPTH_STENCIL`.

    See `mln_d3d12_borrowed_textures_target` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    logical_size: LogicalSize

    physical_width: int

    physical_height: int

    textures: Sequence[int]
    """Your `ID3D12Resource`s."""

    state: int = 0
    """The textures' `D3D12_RESOURCE_STATES`."""

    depth_textures: Sequence[int] = ()
    """Your `ID3D12Resource`s of depth and stencil."""

    depth_state: int = 0
    """The depth textures' `D3D12_RESOURCE_STATES`."""

    def __post_init__(self):
        object.__setattr__(self, "textures", _sequence(self.textures))
        object.__setattr__(self, "depth_textures", _sequence(self.depth_textures))

    @classmethod
    def _from_native(cls, raw):
        return cls(
            logical_size=LogicalSize._from_native(raw["logical_size"]),
            physical_width=raw["physical_width"],
            physical_height=raw["physical_height"],
            textures=tuple(item for item in raw["textures"]),
            state=raw["state"],
            depth_textures=tuple(item for item in raw["depth_textures"]),
            depth_state=raw["depth_state"],
        )


@dataclass(frozen=True, slots=True)
class D3d12CompositionTarget:
    """A composition swap chain to present to, which your DirectComposition
    visual or XAML `SwapChainPanel` shows.

    The session renders on D3D12: on the D3D12 device that you attach on, or
    on one that it makes without a device. It makes a flip-model swap chain
    for composition of `logical_size` at the map's scale factor, with
    premultiplied alpha, and sets it as the visual's content or the panel's
    swap chain. Commit your DirectComposition device once the attach
    completes. A panel takes its swap chain only on its UI thread: attach it
    there with `RenderDriverKind.CALLER_GRAPHICS_THREAD`, and service the
    session there. Scale the visual or the panel to show the swap chain at
    the display's scale. The session references `object` until a replacement
    or release of the target completes, or the session ends.

    See `mln_d3d12_composition_target` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    logical_size: LogicalSize

    kind: D3d12CompositionKind

    object: int
    """Your `IDCompositionVisual*` or `ISwapChainPanelNative*`."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            logical_size=LogicalSize._from_native(raw["logical_size"]),
            kind=D3d12CompositionKind(raw["kind"]),
            object=raw["object"],
        )


@dataclass(frozen=True, slots=True)
class D3d12DeviceDescriptor:
    """A D3D12 device and direct command queue: yours, for
    `GpuDeviceHandle.wrap()`, or a device's, from
    `GpuDeviceHandle.get_native_context()`.

    See `mln_d3d12_device_descriptor` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
    """

    device: int
    """The `ID3D12Device`."""

    command_queue: int
    """The `ID3D12CommandQueue` of `D3D12_COMMAND_LIST_TYPE_DIRECT` on `device`,
    which sessions on the device submit to. Submit your reads of a borrowed
    or exported ring's textures to it for `GpuSyncKind.QUEUE_ORDER`.
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(device=raw["device"], command_queue=raw["command_queue"])


@dataclass(frozen=True, slots=True)
class D3d12TextureFrame:
    """The D3D12 texture of an acquired frame: a borrowed ring's, or an exported
    ring's on a D3D12 device, which is the resource whose memory the ring
    shares.

    The depth members are set when the frame has a depth texture, as for
    `MetalTextureFrame`. Otherwise they are zero.

    See `mln_d3d12_texture_frame` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
    """

    resource: int
    """The `ID3D12Resource`."""

    device: int
    """The resource's `ID3D12Device`."""

    format: int
    """The resource's `DXGI_FORMAT`."""

    state: int
    """The `D3D12_RESOURCE_STATES` that the frame left the resource in."""

    depth_resource: int
    """The `ID3D12Resource` that holds the frame's depth and stencil."""

    depth_format: int
    """The depth resource's `DXGI_FORMAT`."""

    depth_state: int
    """The `D3D12_RESOURCE_STATES` that the frame left the depth resource in."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            resource=raw["resource"],
            device=raw["device"],
            format=raw["format"],
            state=raw["state"],
            depth_resource=raw["depth_resource"],
            depth_format=raw["depth_format"],
            depth_state=raw["depth_state"],
        )


@dataclass(frozen=True, slots=True)
class DmaBufFormat:
    """A DRM format and modifier that you can import.

    See `mln_dma_buf_format` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    fourcc: int = 0
    """A DRM fourcc code, such as DRM_FORMAT_ABGR8888."""

    modifier: int = 0
    """A DRM format modifier, such as DRM_FORMAT_MOD_LINEAR."""

    @classmethod
    def _from_native(cls, raw):
        return cls(fourcc=raw["fourcc"], modifier=raw["modifier"])


@dataclass(frozen=True, slots=True)
class DmaBufFrame:
    """The dmabuf of an exported ring's acquired frame.

    You can map a buffer with DRM_FORMAT_MOD_LINEAR, which has one plane,
    with `mmap`, and bracket your reads with DMA_BUF_IOCTL_SYNC.

    The session owns the planes' file descriptors, so don't close them. To
    keep the buffer after you release the frame, duplicate each file
    descriptor with `dup`. A duplicate keeps the buffer's memory, but not its
    contents.

    See `mln_dma_buf_frame` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
    """

    fourcc: int

    modifier: int

    planes: tuple[DmaBufPlane, ...]
    """The buffer's planes, in the order that its fourcc and modifier define.
    Import all of them, as EGL_EXT_image_dma_buf_import_modifiers planes 0
    and up, or with one `zwp_linux_buffer_params_v1.add` call each.
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(
            fourcc=raw["fourcc"],
            modifier=raw["modifier"],
            planes=tuple(DmaBufPlane._from_native(item) for item in raw["planes"]),
        )


@dataclass(frozen=True, slots=True)
class DmaBufPlane:
    """Where one plane of a dmabuf keeps its data.

    See `mln_dma_buf_plane` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
    """

    fd: int
    """The file descriptor of the dmabuf that holds the plane. The planes of a
    buffer often share one.
    """

    offset: int
    """The bytes from the start of the dmabuf to the plane's first byte."""

    stride: int
    """The bytes from the start of one row to the start of the next."""

    @classmethod
    def _from_native(cls, raw):
        return cls(fd=raw["fd"], offset=raw["offset"], stride=raw["stride"])


@dataclass(frozen=True, slots=True)
class DxgiSharedTextureFrame:
    """The DXGI shared texture of an exported ring's acquired frame.

    Open the handle with `ID3D11Device1::OpenSharedResource1` or
    `ID3D12Device::OpenSharedHandle`. A texture that you open keeps its
    memory, but not its contents.

    The session owns the handle, so don't close it. To keep the handle after
    you release the frame, duplicate it with `DuplicateHandle`.

    See `mln_dxgi_shared_texture_frame` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
    """

    format: int
    """The texture's `DXGI_FORMAT`."""

    handle: int
    """The texture's shared NT `HANDLE`."""

    @classmethod
    def _from_native(cls, raw):
        return cls(format=raw["format"], handle=raw["handle"])


@dataclass(frozen=True, slots=True)
class EdgeInsets:
    """Distances in logical pixels from each edge of the map.

    See `mln_edge_insets` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    top: float = 0.0

    left: float = 0.0

    bottom: float = 0.0

    right: float = 0.0

    @classmethod
    def _from_native(cls, raw):
        return cls(
            top=raw["top"], left=raw["left"], bottom=raw["bottom"], right=raw["right"]
        )


@dataclass(frozen=True, slots=True)
class EglContextDescriptor:
    """Your EGL context, which each session's context shares objects with.

    Each session makes its context on `display` with `config` and the client
    API and version of `share_context`.

    See `mln_egl_context_descriptor` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
    """

    display: int
    """An `EGLDisplay`, which you initialized."""

    config: int
    """The `EGLConfig` of `share_context`."""

    share_context: int
    """Your `EGLContext`."""

    get_proc_address: int = 0
    """Your `eglGetProcAddress`, or null to use the system's."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            display=raw["display"],
            config=raw["config"],
            share_context=raw["share_context"],
            get_proc_address=raw["get_proc_address"],
        )


@dataclass(frozen=True, slots=True)
class ExportedRingTarget:
    """A ring of textures that the session allocates on its device and shares
    with you, in one of the ways that you can import.

    Each texture has the size in pixels of `logical_size` at the map's scale
    factor. `MapHandle.resize()` gives the ring textures of the new size, and
    a frame that you hold keeps its texture of the old size until you release
    or dispose of it.

    The ring shares its textures in the first kind of `export_kinds` that the
    device exports, in this order, and `RenderCapabilities.export_kind`
    reports it:

    - `GpuExportKind.IO_SURFACE`: IOSurfaces of the pixel format
      kCVPixelFormatType_32BGRA, which Metal names MTLPixelFormatBGRA8Unorm.
      Get each frame's surface as `AcquiredFrameTextureKind.IO_SURFACE`.
    - `GpuExportKind.ANDROID_HARDWARE_BUFFER`: hardware buffers of the format
      AHARDWAREBUFFER_FORMAT_R8G8B8A8_UNORM, with the usage
      AHARDWAREBUFFER_USAGE_GPU_COLOR_OUTPUT,
      AHARDWAREBUFFER_USAGE_GPU_SAMPLED_IMAGE, and the bits of
      `android_hardware_buffer_usage`. Get each frame's buffer as
      `AcquiredFrameTextureKind.ANDROID_HARDWARE_BUFFER`.
    - `GpuExportKind.DXGI_SHARED_HANDLE`: textures of the format
      DXGI_FORMAT_B8G8R8A8_UNORM on the device's GPU, which bind as shader
      resources and render targets: D3D11 textures on a Vulkan or OpenGL
      device, and committed D3D12 resources in a shared heap on a D3D12
      device, which each frame leaves in D3D12_RESOURCE_STATE_COMMON. Open
      them on a D3D11 or D3D12 device of the same adapter, which you pick
      with `GpuDeviceOptions.adapter_luid` on Vulkan and D3D12. Get each
      frame's texture as `AcquiredFrameTextureKind.DXGI_SHARED_TEXTURE`, and
      on a D3D12 device its resource as `AcquiredFrameTextureKind.D3D12`.
    - `GpuExportKind.DMA_BUF`: dmabufs of a format and modifier from
      `dma_buf_formats`. Get each frame's buffer as
      `AcquiredFrameTextureKind.DMA_BUF`.
    - `GpuExportKind.OPAQUE_FD`: the memory of Vulkan images, which only a
      Vulkan device or an OpenGL context with GL_EXT_memory_object_fd on the
      same GPU and driver imports. To pick the GPU, create the device with
      `GpuDeviceOptions.adapter_uuid` set to your context's
      GL_DEVICE_UUID_EXT. Get each frame's memory as
      `AcquiredFrameTextureKind.OPAQUE_FD`.

    `GpuDeviceCapabilities.export_kinds` reports the kinds that a device
    exports. Attach with `RenderDriverKind.CORE_WORKER`. Without a device,
    the session renders on the first of the platform's backends whose device
    exports one of `export_kinds`.

    Each frame hands over with `GpuSyncKind.CPU_COMPLETE`, with
    `GpuSyncKind.QUEUE_ORDER` on a D3D12 device or a Metal device that wraps
    your command queue, or with the sync kind that crosses APIs on its
    platform: `GpuSyncKind.METAL_SHARED_EVENT` for an IOSurface,
    `GpuSyncKind.D3D12_FENCE` for a DXGI shared texture, and
    `GpuSyncKind.SYNC_FD` for the others, where the device has them. For a
    reader that waits on none of them, such as a Wayland compositor without
    explicit synchronization or Flutter's `copyPixelBuffer`, leave them out
    of `RenderAttachOptions.producer_sync_kinds`, so that each frame finishes
    before you acquire it, and release each frame only once the reader is
    done with its texture. Give the ring 3 textures, so the session can
    render while you hold two frames.

    See `mln_exported_ring_target` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    logical_size: LogicalSize

    texture_count: int
    """How many textures the ring has, from 1 to `TEXTURE_RING_MAX_DEPTH`."""

    export_kinds: GpuExportKindFlag
    """The ways of sharing a texture that you can import."""

    dma_buf_formats: Sequence[DmaBufFormat] = ()
    """The dmabuf formats and modifiers that you import, most preferred first,
    such as those that eglQueryDmaBufModifiersEXT() reports. A ring exports
    dmabufs only of one of them. The library renders only DRM_FORMAT_ABGR8888
    and DRM_FORMAT_ARGB8888. A modifier can give a buffer more planes than
    its format has, such as a plane of compression metadata, and the library
    takes any such modifier that its GPU can render into and share. The
    library takes no implicit modifier: it skips DRM_FORMAT_MOD_INVALID, so a
    list of only that one gets no dmabuf.
    """

    android_hardware_buffer_usage: int = 0
    """More `AHARDWAREBUFFER_USAGE_*` bits that your reads of a hardware buffer
    need, such as AHARDWAREBUFFER_USAGE_CPU_READ_OFTEN, or zero.
    """

    def __post_init__(self):
        object.__setattr__(self, "dma_buf_formats", _sequence(self.dma_buf_formats))

    @classmethod
    def _from_native(cls, raw):
        return cls(
            logical_size=LogicalSize._from_native(raw["logical_size"]),
            texture_count=raw["texture_count"],
            export_kinds=GpuExportKindFlag(raw["export_kinds"]),
            dma_buf_formats=tuple(
                DmaBufFormat._from_native(item) for item in raw["dma_buf_formats"]
            ),
            android_hardware_buffer_usage=raw["android_hardware_buffer_usage"],
        )


type FeatureId = (
    FeatureIdStringValueVariant
    | FeatureIdUintValueVariant
    | FeatureIdIntValueVariant
    | FeatureIdDoubleValueVariant
)
"""The ID of a feature in a source, as the source's data gives it.

The map compares feature IDs as text. A number names the same feature as the
string of its shortest decimal form, so 7, 7.0, and "7" name one feature.

See `mln_feature_id` in the
[C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
"""


@dataclass(frozen=True, slots=True)
class FeatureStateSelector:
    """The features whose state to set, read, or remove.

    See `mln_feature_state_selector` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    source_id: str

    source_layer_id: str = ""
    """The source layer, for a vector source. Empty for other sources."""

    feature_id: FeatureId | None = None
    """The feature's ID. Setting or reading state needs it. Without it,
    `MapHandle.remove_feature_state()` removes the state of every feature in
    the source layer.
    """

    state_key: str = ""
    """The one key that `MapHandle.remove_feature_state()` removes. It needs
    `feature_id`. Empty removes every key.
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(
            source_id=raw["source_id"],
            source_layer_id=raw["source_layer_id"],
            feature_id=None
            if raw["feature_id"] is None
            else (
                _copy_variant(
                    raw["feature_id"],
                    {
                        "string_value": FeatureIdStringValueVariant,
                        "uint_value": FeatureIdUintValueVariant,
                        "int_value": FeatureIdIntValueVariant,
                        "double_value": FeatureIdDoubleValueVariant,
                    },
                )
            ),
            state_key=raw["state_key"],
        )


@dataclass(frozen=True, slots=True)
class Focus:
    """A point in the map's visible area, the view less the viewport's padding,
    as a fraction of the area's size.

    `x` runs from the area's left edge (0) to its right edge (1), and `y`
    from its top (0) to its bottom (1). (0.5, 0.5) is the area's middle.

    See `mln_focus` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    x: float = 0.0

    y: float = 0.0

    @classmethod
    def _from_native(cls, raw):
        return cls(x=raw["x"], y=raw["y"])


@dataclass(frozen=True, slots=True)
class FrameDemand:
    """A demand for one frame.

    See `mln_frame_demand` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    flags: FrameDemandFlag = field(default_factory=lambda: FrameDemandFlag(0))

    token: int = 0
    """A value of your choice that the demand's frame result carries, other than
    `FRAME_DEMAND_TOKEN_STILL_IMAGE` and `FRAME_DEMAND_TOKEN_PACED`.
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(flags=FrameDemandFlag(raw["flags"]), token=raw["token"])


@dataclass(frozen=True, slots=True)
class FramePacingOptions:
    """Options for `MapHandle.set_frame_pacing()`.

    See `mln_frame_pacing_options` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    maximum_frames_per_second: int | None = None
    """The most frames per second that the library demands, greater than zero.
    It skips display refreshes to stay within it. By default, it can demand a
    frame at every refresh.
    """

    view: int | None = None
    """The `NSView*` on macOS, or the `UIView*` on iOS and tvOS, that shows the
    map's frames, to pace them to its window's display rather than the main
    one. On iOS and tvOS, set the pacing again when the scene moves to
    another screen, as `windowScene:didUpdateEffectiveGeometry:` reports.
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(
            maximum_frames_per_second=raw["maximum_frames_per_second"], view=raw["view"]
        )


@dataclass(frozen=True, slots=True)
class FrameTransform:
    """Where a frame drew the map, and the depth that it wrote there.

    World coordinates are Web Mercator's. x runs from 0 at 180° west to 1 at
    180° east, and on past both into the copies of the world beside the
    first. y runs from 0 at the north edge of the Mercator world, about
    85.05° north, to 1 at its south edge. z is the altitude in meters above
    sea level, at the scale of the heights of the map's 3D layers, and the
    map draws its ground at 0.

    When the frame drew the map in a registered projection, such as
    `identity`, x and y are that projection's instead, and the world has no
    copies: (0, 0) is the top-left corner of the projection's tile 0/0/0, and
    (1, 1) its bottom-right corner. For `identity`, the tile spans -90° to
    90° of longitude and of latitude.

    `matrix` takes a world point to the clip coordinates where the frame drew
    it, with the camera's focus, roll, field of view, and center altitude,
    and the map's viewport. Clip y points up, as the map draws with OpenGL,
    Metal, and WebGPU. The map negates clip y with Vulkan, so negate it there
    too. At high zooms, single precision can't tell nearby world points
    apart: subtract an origin near your geometry from its coordinates in
    double precision, and fold the origin into the matrix, before you convert
    to float.

    Clip z follows `clip_depth_range`, the convention of the device's
    graphics API. With the API's default depth range of 0 to 1, a fragment
    that you draw through `matrix` gets the depth that the map's 3D layers,
    such as fill extrusions, wrote at the same place: 0 at `near_distance`
    from the camera, up to `far_depth` at `far_distance`. Depth-tested
    against the frame's depth, your fragments hide behind the map's 3D layers
    where those stand in front of them.

    The frame's depth starts at 1. The map's 3D layers write the depth of
    each of their fragments. A 2D layer below every 3D layer of the style
    that draws opaque fragments, such as an opaque fill, writes one depth
    over all of them, wherever they are: the higher the layer, the lower its
    depth, and every one between `far_depth` and 1. Backgrounds, translucent
    fragments, and the 2D layers above a 3D layer, such as labels, write no
    depth. So what you draw through `matrix`, even on the ground, lies in
    front of every 2D layer.

    While `globe` is true, the frame drew the map onto a globe, and its 2D
    layers wrote no depth. `matrix` then is the map's Mercator one, which
    doesn't place points on the globe.

    See `mln_frame_transform` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    matrix: Mat4

    clip_depth_range: ClipDepthRange

    near_distance: float
    """The distance from the camera to the plane where the depth that you get
    through `matrix` is 0, along the camera's view. Like `far_distance`, it
    is in pixels of the map at the camera's zoom, where the world is 512 ×
    2^zoom pixels wide.
    """

    far_distance: float
    """The distance to the plane where the depth is `far_depth`."""

    far_depth: float
    """The depth at `far_distance`, below 1."""

    globe: bool
    """Whether the frame drew the map as a globe, alone or blending into
    Mercator.
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(
            matrix=Mat4._from_native(raw["matrix"]),
            clip_depth_range=ClipDepthRange(raw["clip_depth_range"]),
            near_distance=raw["near_distance"],
            far_distance=raw["far_distance"],
            far_depth=raw["far_depth"],
            globe=raw["globe"],
        )


@dataclass(frozen=True, slots=True)
class FreeCamera:
    """A map camera's whole position and orientation in three dimensions.

    Its members mean the same as those of `FreeCameraOptions`.

    See `mln_free_camera` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    position: Vec3

    orientation: Quaternion

    @classmethod
    def _from_native(cls, raw):
        return cls(
            position=Vec3._from_native(raw["position"]),
            orientation=Quaternion._from_native(raw["orientation"]),
        )


@dataclass(frozen=True, slots=True)
class FreeCameraOptions:
    """The camera's position and orientation in three dimensions.

    See `mln_free_camera_options` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    position: Vec3 | None = None
    """The camera's position in the map's world, which is 1 wide: (0, 0) is its
    northwest corner and (1, 1) its southeast corner. `z` is the altitude in
    the same units.

    On a Mercator map these are Web Mercator units. When the map's style
    projection is a registered one, such as `identity`, they are that
    projection's, as a frame's world coordinates are: (0, 0) is the top-left
    corner of its tile 0/0/0, (1, 1) is its bottom-right corner, and `z`
    counts the projection's units as meters.
    """

    orientation: Quaternion | None = None
    """The camera's rotation from looking straight down with north at the top of
    the screen.
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(
            position=_maybe(Vec3._from_native, raw["position"]),
            orientation=_maybe(Quaternion._from_native, raw["orientation"]),
        )


@dataclass(frozen=True, slots=True)
class GestureAxes:
    """Which camera axes gestures may drive.

    See `mln_gesture_axes` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    pan: bool | None = None
    """Whether gestures pan: drags, two fingers moving together, and deltas."""

    zoom: bool | None = None
    """Whether gestures zoom."""

    bearing: bool | None = None
    """Whether gestures rotate bearing."""

    pitch: bool | None = None
    """Whether gestures tilt pitch."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            pan=raw["pan"], zoom=raw["zoom"], bearing=raw["bearing"], pitch=raw["pitch"]
        )


@dataclass(frozen=True, slots=True)
class GestureAxesSettings:
    """Which camera axes gestures may drive.

    Its members mean the same as those of `GestureAxes`.

    See `mln_gesture_axes_settings` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    pan: bool

    zoom: bool

    bearing: bool

    pitch: bool

    @classmethod
    def _from_native(cls, raw):
        return cls(
            pan=raw["pan"], zoom=raw["zoom"], bearing=raw["bearing"], pitch=raw["pitch"]
        )


@dataclass(frozen=True, slots=True)
class GestureBehaviorOptions:
    """Per-gesture recognition and mapping rules.

    See `mln_gesture_behavior_options` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    drag: GestureDragOptions = field(default_factory=lambda: GestureDragOptions())

    pinch: GesturePinchOptions = field(default_factory=lambda: GesturePinchOptions())

    tap_drag: GestureTapDragOptions = field(
        default_factory=lambda: GestureTapDragOptions()
    )

    double_tap: GestureTapZoomOptions = field(
        default_factory=lambda: GestureTapZoomOptions()
    )

    two_finger_tap: GestureTapZoomOptions = field(
        default_factory=lambda: GestureTapZoomOptions()
    )

    box_zoom: GestureBoxZoomOptions = field(
        default_factory=lambda: GestureBoxZoomOptions()
    )

    deltas: GestureDeltaOptions = field(default_factory=lambda: GestureDeltaOptions())

    @classmethod
    def _from_native(cls, raw):
        return cls(
            drag=GestureDragOptions._from_native(raw["drag"]),
            pinch=GesturePinchOptions._from_native(raw["pinch"]),
            tap_drag=GestureTapDragOptions._from_native(raw["tap_drag"]),
            double_tap=GestureTapZoomOptions._from_native(raw["double_tap"]),
            two_finger_tap=GestureTapZoomOptions._from_native(raw["two_finger_tap"]),
            box_zoom=GestureBoxZoomOptions._from_native(raw["box_zoom"]),
            deltas=GestureDeltaOptions._from_native(raw["deltas"]),
        )


@dataclass(frozen=True, slots=True)
class GestureBehaviorSettings:
    """All the settings of each gesture.

    See `mln_gesture_behavior_settings` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    drag: GestureDragSettings

    pinch: GesturePinchSettings

    tap_drag: GestureTapDragSettings

    double_tap: GestureTapZoomSettings

    two_finger_tap: GestureTapZoomSettings

    box_zoom: GestureBoxZoomSettings

    deltas: GestureDeltaSettings

    @classmethod
    def _from_native(cls, raw):
        return cls(
            drag=GestureDragSettings._from_native(raw["drag"]),
            pinch=GesturePinchSettings._from_native(raw["pinch"]),
            tap_drag=GestureTapDragSettings._from_native(raw["tap_drag"]),
            double_tap=GestureTapZoomSettings._from_native(raw["double_tap"]),
            two_finger_tap=GestureTapZoomSettings._from_native(raw["two_finger_tap"]),
            box_zoom=GestureBoxZoomSettings._from_native(raw["box_zoom"]),
            deltas=GestureDeltaSettings._from_native(raw["deltas"]),
        )


@dataclass(frozen=True, slots=True)
class GestureBoxZoomOptions:
    """How a box-zoom drag zooms the camera.

    See `mln_gesture_box_zoom_options` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    enabled: bool | None = None
    """Whether box-zoom drags draw a box and zoom to it on release."""

    duration_ms: float | None = None
    """Ease duration in milliseconds; zero jumps immediately. Not negative."""

    @classmethod
    def _from_native(cls, raw):
        return cls(enabled=raw["enabled"], duration_ms=raw["duration_ms"])


@dataclass(frozen=True, slots=True)
class GestureBoxZoomSettings:
    """All the settings of a box-zoom drag.

    Its members mean the same as those of `GestureBoxZoomOptions`.

    See `mln_gesture_box_zoom_settings` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    enabled: bool

    duration_ms: float

    @classmethod
    def _from_native(cls, raw):
        return cls(enabled=raw["enabled"], duration_ms=raw["duration_ms"])


@dataclass(frozen=True, slots=True)
class GestureConfirmTap:
    """Confirms a pending tap by pointer `id` as an
    `GestureEventSingleTapVariant` now, so later presses do not pair with it
    into a double tap or double-tap drag. Confirmations match by pointer
    `id`, so do not reuse an `id` across taps while an earlier tap's
    confirmation may still arrive.

    See `mln_gesture_confirm_tap` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    id: int = 0

    @classmethod
    def _from_native(cls, raw):
        return cls(id=raw["id"])


@dataclass(frozen=True, slots=True)
class GestureDelta:
    """Camera movement from anything but a pointer, such as a wheel, a trackpad
    scroll, a dial, a crown, keys, buttons, or a pinch or a pan that the
    platform recognized, which the host converts into camera units. Zooms and
    turns hold `anchor` in place when `has_anchor` is true, or the camera's
    center when false. A platform pinch that scales by `s` and turns its
    fingers `r` degrees clockwise is a zoom of log2(`s`) and a bearing of
    -`r` around its center.

    A continuous delta, such as a trackpad scroll or a platform pinch,
    applies at once. A discrete one, such as a wheel detent or a key press,
    eases, and a quick run of them merges into one ease that speeds up.
    Deltas are one gesture until they idle, or until
    `GestureInputDeltaEndVariant` or `GestureInputDeltaCancelVariant` ends
    them. During a pointer gesture they join it, and a pointer that goes down
    takes over from them. The recommended amounts are a third of a level per
    wheel detent, 1/300 of a level per pixel of trackpad scrolling, and, for
    keys, 100 logical pixels of pan, a level of zoom, 15 degrees of bearing,
    and 10 of pitch.

    See `mln_gesture_delta` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    has_anchor: bool = False
    """Whether `anchor` holds a screen point; false anchors at the camera's
    center.
    """

    anchor: ScreenPoint = field(default_factory=lambda: ScreenPoint())

    discrete: bool = False

    pan: ScreenPoint = field(default_factory=lambda: ScreenPoint())
    """How far the map's content moves on the screen, in logical pixels."""

    zoom: float = 0.0
    """Zoom levels to add."""

    bearing: float = 0.0
    """Degrees to turn clockwise."""

    pitch: float = 0.0
    """Degrees to tilt."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            has_anchor=raw["has_anchor"],
            anchor=ScreenPoint._from_native(raw["anchor"]),
            discrete=raw["discrete"],
            pan=ScreenPoint._from_native(raw["pan"]),
            zoom=raw["zoom"],
            bearing=raw["bearing"],
            pitch=raw["pitch"],
        )


@dataclass(frozen=True, slots=True)
class GestureDeltaEnd:
    """The platform ended the deltas under way, as when the fingers of a pinch
    or a pan it recognized lift. They glide on at `fling`, or without one at
    the speed their continuous deltas had over their last 100 ms, by the
    map's configured momentum. With no deltas under way, a fling starts and
    releases a gesture of its own, such as an Android Auto fling. Discrete
    deltas still easing finish their ease. During a pointer gesture it does
    nothing.

    See `mln_gesture_delta_end` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    has_fling: bool = False
    """Whether `fling` holds the platform's speeds."""

    fling: GestureFling = field(default_factory=lambda: GestureFling())

    @classmethod
    def _from_native(cls, raw):
        return cls(
            has_fling=raw["has_fling"], fling=GestureFling._from_native(raw["fling"])
        )


@dataclass(frozen=True, slots=True)
class GestureDeltaOptions:
    """How discrete and continuous deltas ease and idle. Each delta holds the
    anchor it carries.

    See `mln_gesture_delta_options` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    step_duration_ms: float | None = None
    """Ease duration for discrete deltas in milliseconds; zero applies the full
    delta immediately within the zoom range without stepping across frames.
    """

    max_step_zoom: float | None = None
    """Maximum zoom levels applied in one step for continuous deltas and eased
    discrete steps; not applied to immediate discrete deltas when
    `step_duration_ms` is zero. Finite and at least 1e-6.
    """

    idle_ms: float | None = None
    """Milliseconds after the last delta input and ease before the delta gesture
    ends. Not negative.
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(
            step_duration_ms=raw["step_duration_ms"],
            max_step_zoom=raw["max_step_zoom"],
            idle_ms=raw["idle_ms"],
        )


@dataclass(frozen=True, slots=True)
class GestureDeltaSettings:
    """All the settings of deltas.

    Its members mean the same as those of `GestureDeltaOptions`.

    See `mln_gesture_delta_settings` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    step_duration_ms: float

    max_step_zoom: float

    idle_ms: float

    @classmethod
    def _from_native(cls, raw):
        return cls(
            step_duration_ms=raw["step_duration_ms"],
            max_step_zoom=raw["max_step_zoom"],
            idle_ms=raw["idle_ms"],
        )


@dataclass(frozen=True, slots=True)
class GestureDragDecision:
    """The host's decision for a pointer pressed with `GestureDragAction.DEFER`.

    `drag_action` must not be `GestureDragAction.DEFER`. Decisions match by
    pointer `id`, so do not reuse an `id` across deferred presses while an
    earlier decision may still arrive. When it resolves a pending drag to pan
    or rotate, the map catches up from where the pointer went down and keeps
    the pointer's recent velocity for momentum.

    See `mln_gesture_drag_decision` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    id: int = 0

    drag_action: GestureDragAction = GestureDragAction.PAN

    @classmethod
    def _from_native(cls, raw):
        return cls(id=raw["id"], drag_action=GestureDragAction(raw["drag_action"]))


@dataclass(frozen=True, slots=True)
class GestureDragOptions:
    """How single-pointer drags move the camera.

    See `mln_gesture_drag_options` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    pan: bool | None = None
    """Whether single-pointer pan drags pan the map."""

    rotate_bearing_per_px: float | None = None
    """Degrees of bearing per logical pixel of rightward rotate drag. Finite."""

    rotate_pitch_per_px: float | None = None
    """Degrees of pitch per logical pixel of downward rotate drag; negative
    tilts up as the pointer drags up. Finite.
    """

    rotate_anchor: GestureAnchor | None = None
    """Point held fixed while a rotate drag turns or tilts the map."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            pan=raw["pan"],
            rotate_bearing_per_px=raw["rotate_bearing_per_px"],
            rotate_pitch_per_px=raw["rotate_pitch_per_px"],
            rotate_anchor=_maybe(GestureAnchor, raw["rotate_anchor"]),
        )


@dataclass(frozen=True, slots=True)
class GestureDragPending:
    """A deferred drag that crossed its slop, waiting for
    `GestureInputDragDecisionVariant`.

    See `mln_gesture_drag_pending` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    id: int

    origin: ScreenPoint
    """Where the pointer went down."""

    position: ScreenPoint
    """Where the pointer was when it crossed its slop."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            id=raw["id"],
            origin=ScreenPoint._from_native(raw["origin"]),
            position=ScreenPoint._from_native(raw["position"]),
        )


@dataclass(frozen=True, slots=True)
class GestureDragSettings:
    """All the settings of single-pointer drags.

    Its members mean the same as those of `GestureDragOptions`.

    See `mln_gesture_drag_settings` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    pan: bool

    rotate_bearing_per_px: float

    rotate_pitch_per_px: float

    rotate_anchor: GestureAnchor

    @classmethod
    def _from_native(cls, raw):
        return cls(
            pan=raw["pan"],
            rotate_bearing_per_px=raw["rotate_bearing_per_px"],
            rotate_pitch_per_px=raw["rotate_pitch_per_px"],
            rotate_anchor=GestureAnchor(raw["rotate_anchor"]),
        )


type GestureEvent = (
    GestureEventTapVariant
    | GestureEventDoubleTapVariant
    | GestureEventTwoFingerTapVariant
    | GestureEventLongPressVariant
    | GestureEventSingleTapVariant
    | GestureEventDragPendingVariant
    | UnknownVariant
)
"""What a gesture means beyond moving the camera. Double taps and two-finger
taps also zoom, as the options say.

See `mln_gesture_event` in the
[C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
"""


@dataclass(frozen=True, slots=True)
class GestureFling:
    """The speeds of a release that the platform measured, per second in
    `GestureDelta`'s units. Zooms and turns hold `anchor` in place when
    `has_anchor` is true, or the camera's center when false.

    See `mln_gesture_fling` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    has_anchor: bool = False
    """Whether `anchor` holds a screen point; false anchors at the camera's
    center.
    """

    anchor: ScreenPoint = field(default_factory=lambda: ScreenPoint())

    pan: ScreenPoint = field(default_factory=lambda: ScreenPoint())
    """Logical pixels per second that the map's content moves on the screen."""

    zoom: float = 0.0
    """Zoom levels per second."""

    bearing: float = 0.0
    """Degrees per second of bearing, clockwise."""

    pitch: float = 0.0
    """Degrees per second of pitch."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            has_anchor=raw["has_anchor"],
            anchor=ScreenPoint._from_native(raw["anchor"]),
            pan=ScreenPoint._from_native(raw["pan"]),
            zoom=raw["zoom"],
            bearing=raw["bearing"],
            pitch=raw["pitch"],
        )


type GestureInput = (
    GestureInputPointerDownVariant
    | GestureInputPointerMoveVariant
    | GestureInputPointerUpVariant
    | GestureInputPointerCancelVariant
    | GestureInputModesVariant
    | GestureInputDeltaVariant
    | GestureInputDeltaEndVariant
    | GestureInputDragDecisionVariant
    | GestureInputConfirmTapVariant
    | GestureInputDeltaCancelVariant
    | GestureInputTickVariant
)
"""One input, in logical pixels from the map's top-left corner.

When the view loses focus, the host cancels the pointers it sent and sends
empty modes.

See `mln_gesture_input` in the
[C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
"""


@dataclass(frozen=True, slots=True)
class GestureMetricSettings:
    """All the platform and accessibility metrics.

    Its members mean the same as those of `GestureMetrics`.

    See `mln_gesture_metric_settings` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    touch_slop: float

    pointer_slop: float

    double_tap_slop: float

    double_tap_interval_ms: float

    long_press_ms: float

    pinch_zoom_threshold: float

    pinch_rotate_threshold: float

    pinch_pitch_slop: float

    @classmethod
    def _from_native(cls, raw):
        return cls(
            touch_slop=raw["touch_slop"],
            pointer_slop=raw["pointer_slop"],
            double_tap_slop=raw["double_tap_slop"],
            double_tap_interval_ms=raw["double_tap_interval_ms"],
            long_press_ms=raw["long_press_ms"],
            pinch_zoom_threshold=raw["pinch_zoom_threshold"],
            pinch_rotate_threshold=raw["pinch_rotate_threshold"],
            pinch_pitch_slop=raw["pinch_pitch_slop"],
        )


@dataclass(frozen=True, slots=True)
class GestureMetrics:
    """Platform and accessibility metrics: slops, timeouts, and multi-touch
    recognition thresholds. Distances are in logical pixels and times in
    milliseconds.

    See `mln_gesture_metrics` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    touch_slop: float | None = None
    """How far a touch or pen gesture may move before a drag, tap-drag, or
    two-finger transform starts. Not negative.
    """

    pointer_slop: float | None = None
    """How far a mouse press may move before a drag starts. Not negative."""

    double_tap_slop: float | None = None
    """Maximum distance between taps of a double tap or travel of a two-finger
    tap.
    """

    double_tap_interval_ms: float | None = None
    """Maximum time between the two taps of a double tap or fingers of a
    two-finger tap.
    """

    long_press_ms: float | None = None
    """How long a press stays still to become a long press. Positive."""

    pinch_zoom_threshold: float | None = None
    """Zoom levels a pinch spreads or closes before zooming starts. Not
    negative.
    """

    pinch_rotate_threshold: float | None = None
    """Arc pixels a twist travels before rotating starts. Not negative."""

    pinch_pitch_slop: float | None = None
    """Pixels both fingers move before two-finger pitch vs pinch is decided. Not
    negative.
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(
            touch_slop=raw["touch_slop"],
            pointer_slop=raw["pointer_slop"],
            double_tap_slop=raw["double_tap_slop"],
            double_tap_interval_ms=raw["double_tap_interval_ms"],
            long_press_ms=raw["long_press_ms"],
            pinch_zoom_threshold=raw["pinch_zoom_threshold"],
            pinch_rotate_threshold=raw["pinch_rotate_threshold"],
            pinch_pitch_slop=raw["pinch_pitch_slop"],
        )


@dataclass(frozen=True, slots=True)
class GestureOptions:
    """How a gesture recognizer maps input to camera axes, interprets gestures,
    and applies platform metrics.

    Settings whose bits aren't set keep their values. A new recognizer
    enables every axis; camera motion feel (`CameraMomentum`,
    `CameraDetents`, and `CameraNotches`) is configured on the map through
    `MapOptions`.

    Single-pointer drags pan, rotate at 0.5 degrees per pixel right and tilt
    at -0.5 degrees per pixel down around the camera center, and box-zoom
    over 500 ms. Two-finger pinches pan, zoom, rotate (including during
    zoom), and tilt at -0.5 degrees per pixel down, anchoring zoom and
    rotation at the midpoint. A double tap zooms in 1 level and a two-finger
    tap out 1 level around the focal point; a double-tap drag zooms in 1/128
    level per logical pixel down around the camera center. Discrete deltas
    ease over 200 ms (at most 1 level per step) and idle after 200 ms.
    Default metrics are 8 px touch slop, 3 px pointer slop, 40 px double-tap
    slop, 300 ms double-tap interval, 500 ms long press, 0.1 level pinch zoom
    threshold, 25 px pinch rotate threshold, and 2 px pinch pitch slop.
    `gesture_resolve_options()` reports every setting that options give.

    See `mln_gesture_options` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    axes: GestureAxes = field(default_factory=lambda: GestureAxes())

    gestures: GestureBehaviorOptions = field(
        default_factory=lambda: GestureBehaviorOptions()
    )

    metrics: GestureMetrics = field(default_factory=lambda: GestureMetrics())

    @classmethod
    def _from_native(cls, raw):
        return cls(
            axes=GestureAxes._from_native(raw["axes"]),
            gestures=GestureBehaviorOptions._from_native(raw["gestures"]),
            metrics=GestureMetrics._from_native(raw["metrics"]),
        )


@dataclass(frozen=True, slots=True)
class GesturePinchOptions:
    """How two-pointer pinch, twist, and tilt gestures move the camera.

    See `mln_gesture_pinch_options` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    pan: bool | None = None
    """Whether two fingers moving together pan the map."""

    zoom: bool | None = None
    """Whether spreading or closing two fingers zooms the map."""

    rotate: bool | None = None
    """Whether twisting two fingers rotates the map."""

    pitch: bool | None = None
    """Whether dragging two fingers vertically tilts the map."""

    rotate_during_zoom: bool | None = None
    """When false, a pinch does not rotate once it starts zooming."""

    zoom_anchor: GestureAnchor | None = None
    """Point held fixed while a pinch zooms."""

    rotate_anchor: GestureAnchor | None = None
    """Point held fixed while a pinch rotates."""

    pitch_per_px: float | None = None
    """Degrees of pitch per logical pixel of downward two-finger drag; negative
    tilts up as fingers move up. Finite.
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(
            pan=raw["pan"],
            zoom=raw["zoom"],
            rotate=raw["rotate"],
            pitch=raw["pitch"],
            rotate_during_zoom=raw["rotate_during_zoom"],
            zoom_anchor=_maybe(GestureAnchor, raw["zoom_anchor"]),
            rotate_anchor=_maybe(GestureAnchor, raw["rotate_anchor"]),
            pitch_per_px=raw["pitch_per_px"],
        )


@dataclass(frozen=True, slots=True)
class GesturePinchSettings:
    """All the settings of two-pointer gestures.

    Its members mean the same as those of `GesturePinchOptions`.

    See `mln_gesture_pinch_settings` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    pan: bool

    zoom: bool

    rotate: bool

    pitch: bool

    rotate_during_zoom: bool

    zoom_anchor: GestureAnchor

    rotate_anchor: GestureAnchor

    pitch_per_px: float

    @classmethod
    def _from_native(cls, raw):
        return cls(
            pan=raw["pan"],
            zoom=raw["zoom"],
            rotate=raw["rotate"],
            pitch=raw["pitch"],
            rotate_during_zoom=raw["rotate_during_zoom"],
            zoom_anchor=GestureAnchor(raw["zoom_anchor"]),
            rotate_anchor=GestureAnchor(raw["rotate_anchor"]),
            pitch_per_px=raw["pitch_per_px"],
        )


@dataclass(frozen=True, slots=True)
class GesturePointer:
    """A pointer moved, went up, or was taken away.

    See `mln_gesture_pointer` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    id: int = 0

    position: ScreenPoint = field(default_factory=lambda: ScreenPoint())
    """Unused for `GestureInputPointerCancelVariant`."""

    @classmethod
    def _from_native(cls, raw):
        return cls(id=raw["id"], position=ScreenPoint._from_native(raw["position"]))


@dataclass(frozen=True, slots=True)
class GesturePointerDown:
    """A pointer went down. The host sends no pointer whose buttons mean
    nothing, such as a mouse's middle button.

    See `mln_gesture_pointer_down` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    id: int = 0

    kind: PointerKind = PointerKind.MOUSE

    position: ScreenPoint = field(default_factory=lambda: ScreenPoint())

    drag_action: GestureDragAction = GestureDragAction.PAN

    flags: GesturePointerFlag = field(default_factory=lambda: GesturePointerFlag(0))

    @classmethod
    def _from_native(cls, raw):
        return cls(
            id=raw["id"],
            kind=PointerKind(raw["kind"]),
            position=ScreenPoint._from_native(raw["position"]),
            drag_action=GestureDragAction(raw["drag_action"]),
            flags=GesturePointerFlag(raw["flags"]),
        )


@dataclass(frozen=True, slots=True)
class GestureResult:
    """What an input did.

    See `mln_gesture_result` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    handled: bool
    """Whether the recognizer used the input, so the host stops the platform's
    default for it. Ticks report false.
    """

    next_tick: GestureNextTick

    next_tick_ms: float
    """For `GestureNextTick.AT`."""

    box_zoom_active: bool
    """Whether a box-zoom drag is drawing `box_zoom`, which the host shows, in
    logical pixels corner to corner.
    """

    box_zoom: ScreenBox

    events: tuple[GestureEvent, ...]

    pointer_gesture_active: bool
    """Whether a pointer gesture has crossed its thresholds and is actively
    driving the camera or a box zoom. False while pointers remain within
    slop, wait on `GestureInputDragDecisionVariant`, or have no enabled
    gesture, so hosts can wait until the map claims the gesture before
    consuming pointer moves or taking focus.
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(
            handled=raw["handled"],
            next_tick=GestureNextTick(raw["next_tick"]),
            next_tick_ms=raw["next_tick_ms"],
            box_zoom_active=raw["box_zoom_active"],
            box_zoom=ScreenBox._from_native(raw["box_zoom"]),
            events=tuple(
                _copy_variant(
                    item,
                    {
                        "tap": GestureEventTapVariant,
                        "double_tap": GestureEventDoubleTapVariant,
                        "two_finger_tap": GestureEventTwoFingerTapVariant,
                        "long_press": GestureEventLongPressVariant,
                        "single_tap": GestureEventSingleTapVariant,
                        "drag_pending": GestureEventDragPendingVariant,
                    },
                )
                for item in raw["events"]
            ),
            pointer_gesture_active=raw["pointer_gesture_active"],
        )


@dataclass(frozen=True, slots=True)
class GestureSettings:
    """All the settings of a gesture recognizer, as `gesture_resolve_options()`
    reports them.

    Its members mean the same as those of `GestureOptions`.

    See `mln_gesture_settings` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    axes: GestureAxesSettings

    gestures: GestureBehaviorSettings

    metrics: GestureMetricSettings

    @classmethod
    def _from_native(cls, raw):
        return cls(
            axes=GestureAxesSettings._from_native(raw["axes"]),
            gestures=GestureBehaviorSettings._from_native(raw["gestures"]),
            metrics=GestureMetricSettings._from_native(raw["metrics"]),
        )


@dataclass(frozen=True, slots=True)
class GestureTap:
    """A tap, at `position`, by the pointer `id`.

    See `mln_gesture_tap` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    id: int
    """Unused for `GestureEventTwoFingerTapVariant`."""

    position: ScreenPoint

    @classmethod
    def _from_native(cls, raw):
        return cls(id=raw["id"], position=ScreenPoint._from_native(raw["position"]))


@dataclass(frozen=True, slots=True)
class GestureTapDragOptions:
    """How a double-tap drag (quick zoom) zooms the camera.

    See `mln_gesture_tap_drag_options` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    enabled: bool | None = None
    """Whether a held second press after a tap zooms instead of panning."""

    zoom_per_px: float | None = None
    """Zoom levels per logical pixel downward; negative zooms in as the pointer
    moves up. Finite.
    """

    anchor: GestureAnchor | None = None
    """Point held fixed while zooming."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            enabled=raw["enabled"],
            zoom_per_px=raw["zoom_per_px"],
            anchor=_maybe(GestureAnchor, raw["anchor"]),
        )


@dataclass(frozen=True, slots=True)
class GestureTapDragSettings:
    """All the settings of a double-tap drag.

    Its members mean the same as those of `GestureTapDragOptions`.

    See `mln_gesture_tap_drag_settings` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    enabled: bool

    zoom_per_px: float

    anchor: GestureAnchor

    @classmethod
    def _from_native(cls, raw):
        return cls(
            enabled=raw["enabled"],
            zoom_per_px=raw["zoom_per_px"],
            anchor=GestureAnchor(raw["anchor"]),
        )


@dataclass(frozen=True, slots=True)
class GestureTapZoomOptions:
    """How a double tap or two-finger tap zooms the camera.

    See `mln_gesture_tap_zoom_options` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    enabled: bool | None = None
    """Whether the tap zooms the camera. When false, the tap still reports its
    event for the host to handle.
    """

    zoom_levels: float | None = None
    """Zoom levels added on tap; negative zooms out. Finite."""

    anchor: GestureAnchor | None = None
    """Point held fixed while zooming."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            enabled=raw["enabled"],
            zoom_levels=raw["zoom_levels"],
            anchor=_maybe(GestureAnchor, raw["anchor"]),
        )


@dataclass(frozen=True, slots=True)
class GestureTapZoomSettings:
    """All the settings of a tap that zooms.

    Its members mean the same as those of `GestureTapZoomOptions`.

    See `mln_gesture_tap_zoom_settings` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
    """

    enabled: bool

    zoom_levels: float

    anchor: GestureAnchor

    @classmethod
    def _from_native(cls, raw):
        return cls(
            enabled=raw["enabled"],
            zoom_levels=raw["zoom_levels"],
            anchor=GestureAnchor(raw["anchor"]),
        )


@dataclass(frozen=True, slots=True)
class GpuDeviceCapabilities:
    """What a GPU device can do.

    See `mln_gpu_device_capabilities` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
    """

    backend: RenderBackend

    target_kinds: RenderTargetKindFlag
    """The kinds of `RenderTarget` that sessions on the device render to."""

    export_kinds: GpuExportKindFlag
    """The ways that the device can share the textures of an exported ring. A
    kind is here only once the device has exported a texture of it, so a
    driver that offers an extension but can't allocate the memory reports no
    kind of it.
    """

    sync_kinds: GpuSyncKindFlag
    """The kinds of `GpuSync` that the device can signal and wait on."""

    depth_stencil_formats: DepthStencilFormatFlag
    """The formats of the depth textures that a borrowed ring takes."""

    depth_export_kinds: GpuExportKindFlag
    """The kinds of `export_kinds` whose rings also share each frame's depth
    texture, with `RenderAttachOptions.keep_depth`. An IOSurface or a dmabuf
    holds no depth format, so only `GpuExportKind.OPAQUE_FD` can be here.
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(
            backend=RenderBackend(raw["backend"]),
            target_kinds=RenderTargetKindFlag(raw["target_kinds"]),
            export_kinds=GpuExportKindFlag(raw["export_kinds"]),
            sync_kinds=GpuSyncKindFlag(raw["sync_kinds"]),
            depth_stencil_formats=DepthStencilFormatFlag(raw["depth_stencil_formats"]),
            depth_export_kinds=GpuExportKindFlag(raw["depth_export_kinds"]),
        )


type GpuDeviceDescriptor = (
    GpuDeviceDescriptorVulkanVariant
    | GpuDeviceDescriptorMetalVariant
    | GpuDeviceDescriptorD3d12Variant
    | GpuDeviceDescriptorWglVariant
    | GpuDeviceDescriptorEglVariant
    | GpuDeviceDescriptorWebGlVariant
)
"""Your GPU device or graphics context, for `GpuDeviceHandle.wrap()`: one kind
of device, and its descriptor.

See `mln_gpu_device_descriptor` in the
[C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
"""

type GpuDeviceNativeContext = (
    GpuDeviceNativeContextVulkanVariant
    | GpuDeviceNativeContextD3d12Variant
    | UnknownVariant
)
"""The native objects of a GPU device, as `GpuDeviceHandle.get_native_context()`
reports them: one kind of device, and its objects.

See `mln_gpu_device_native_context` in the
[C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
"""


@dataclass(frozen=True, slots=True)
class GpuDeviceOptions:
    """Options for `GpuDeviceHandle.create()`.

    Name the GPU by at most one of `adapter_index`, `adapter_uuid`, and
    `adapter_luid`. Without one, the device renders on the GPU that
    `power_preference` prefers, or on the backend's usual GPU. An OpenGL
    device takes none of them, and ignores `power_preference`: it renders on
    the GPU that the platform picks.

    See `mln_gpu_device_options` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
    """

    backend: RenderBackend | None = None
    """The backend that the device renders with. By default, the platform's own:
    Metal on Apple platforms, Vulkan elsewhere, then D3D12 on Windows, or
    OpenGL where the system has neither, and in a browser the build's one
    backend: WebGPU or OpenGL (WebGL2).
    """

    adapter_index: int | None = None
    """The GPU to use, as an index into the backend's list of GPUs. OpenGL's
    list holds one GPU: the one that its display renders on.
    """

    adapter_uuid: Buffer | None = None
    """The 16-byte UUID of the GPU to use: Vulkan's
    `VkPhysicalDeviceIDProperties.deviceUUID`. Only a Vulkan device takes
    one.
    """

    adapter_luid: Buffer | None = None
    """The 8-byte LUID of the GPU to use: on Windows, its DXGI adapter LUID,
    which Vulkan reports as `VkPhysicalDeviceIDProperties.deviceLUID` and
    D3D12 as `ID3D12Device::GetAdapterLuid`. Only a Vulkan or D3D12 device
    takes one.
    """

    open_gl_client_api: OpenGlClientApi | None = None
    """The OpenGL API that an OpenGL device renders with. An EGL device defaults
    to `OpenGlClientApi.GLES`, and takes `OpenGlClientApi.GL` too on Linux
    and FreeBSD. A WGL device takes only `OpenGlClientApi.GL`, its default,
    and a WebGL device only `OpenGlClientApi.GLES`, its default.
    """

    open_gl_single_context: bool | None = None
    """Whether the sessions of an EGL device take turns in one OpenGL context
    instead of having one each.
    """

    queue_lock: QueueLock | NativeQueueLock = field(default_factory=lambda: QueueLock())
    """Your lock on a Vulkan device's queue, when you submit to the queue that
    `GpuDeviceHandle.get_native_context()` reports. Only a Vulkan device
    takes one.
    """

    power_preference: GpuPowerPreference | None = None
    """Which GPU to render on when the options name none: for a host on a
    battery, or one that would rather not run hot, the GPU that draws the
    least power. Where only one GPU suits, the device renders on it.
    """

    def __post_init__(self):
        object.__setattr__(self, "adapter_uuid", _bytes(self.adapter_uuid))
        object.__setattr__(self, "adapter_luid", _bytes(self.adapter_luid))

    @classmethod
    def _from_native(cls, raw):
        return cls(
            backend=_maybe(RenderBackend, raw["backend"]),
            adapter_index=raw["adapter_index"],
            adapter_uuid=raw["adapter_uuid"],
            adapter_luid=raw["adapter_luid"],
            open_gl_client_api=_maybe(OpenGlClientApi, raw["open_gl_client_api"]),
            open_gl_single_context=raw["open_gl_single_context"],
            queue_lock=QueueLock(),
            power_preference=_maybe(GpuPowerPreference, raw["power_preference"]),
        )


@dataclass(frozen=True, slots=True)
class GpuSync:
    """A point in GPU work that the other side waits for before using a texture.

    See `mln_gpu_sync` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    kind: GpuSyncKind = GpuSyncKind.CPU_COMPLETE

    handle: int = 0
    """The object to wait on, for the kinds that name one."""

    value: int = 0

    @classmethod
    def _from_native(cls, raw):
        return cls(
            kind=GpuSyncKind(raw["kind"]), handle=raw["handle"], value=raw["value"]
        )


@dataclass(frozen=True, slots=True)
class HttpHeader:
    """An HTTP header.

    See `mln_http_header` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    name: str

    value: str = ""

    @classmethod
    def _from_native(cls, raw):
        return cls(name=raw["name"], value=raw["value"])


@dataclass(frozen=True, slots=True)
class ImageContent:
    """The area of an image, in image pixels, that text fits inside.

    See `mln_image_content` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
    """

    left: float = 0.0

    top: float = 0.0

    right: float = 0.0

    bottom: float = 0.0

    @classmethod
    def _from_native(cls, raw):
        return cls(
            left=raw["left"], top=raw["top"], right=raw["right"], bottom=raw["bottom"]
        )


@dataclass(frozen=True, slots=True)
class ImageSourceOptions:
    """Changes to an image source, for `MapHandle.update_image_source()`: its
    corners, and its image, from a URL or from pixels.

    See `mln_image_source_options` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
    """

    coordinates: Sequence[LatLng] | None = None
    """The image's four corners, clockwise from the top left."""

    url: str | None = None
    """A URL that the source loads its image from."""

    image: PremultipliedRgba8Image | None = None
    """The source's image, which the source shows instead of a URL's."""

    def __post_init__(self):
        object.__setattr__(self, "coordinates", _sequence(self.coordinates))

    @classmethod
    def _from_native(cls, raw):
        return cls(
            coordinates=None
            if raw["coordinates"] is None
            else (tuple(LatLng._from_native(item) for item in raw["coordinates"])),
            url=raw["url"],
            image=_maybe(PremultipliedRgba8Image._from_native, raw["image"]),
        )


@dataclass(frozen=True, slots=True)
class ImageStretch:
    """A range of image pixels, from `from` to `to`, that stretches to fit text.

    See `mln_image_stretch` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
    """

    from_: float = 0.0

    to: float = 0.0

    @classmethod
    def _from_native(cls, raw):
        return cls(from_=raw["from_"], to=raw["to"])


@dataclass(frozen=True, slots=True)
class IoSurfaceFrame:
    """The IOSurface of an exported ring's acquired frame.

    For an API that takes a `CVPixelBuffer`, wrap the surface with
    `CVPixelBufferCreateWithIOSurface`. A reference that you take with
    `CFRetain`, or a pixel buffer that wraps the surface, keeps the surface's
    memory, but not its contents.

    See `mln_io_surface_frame` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
    """

    surface: int
    """The `IOSurfaceRef`."""

    @classmethod
    def _from_native(cls, raw):
        return cls(surface=raw["surface"])


type JsonDocument = JsonDocumentUrlVariant | JsonDocumentTextVariant
"""A JSON document, such as a style or GeoJSON data: a URL to load it from, or
its text.

See `mln_json_document` in the
[C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
"""


@dataclass(frozen=True, slots=True)
class LatLng:
    """A geographic coordinate, in degrees.

    See `mln_lat_lng` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    latitude: float = 0.0

    longitude: float = 0.0

    @classmethod
    def _from_native(cls, raw):
        return cls(latitude=raw["latitude"], longitude=raw["longitude"])


@dataclass(frozen=True, slots=True)
class LatLngBounds:
    """A rectangle of coordinates, from its southwest to its northeast corner.

    See `mln_lat_lng_bounds` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    southwest: LatLng = field(default_factory=lambda: LatLng())

    northeast: LatLng = field(default_factory=lambda: LatLng())

    @classmethod
    def _from_native(cls, raw):
        return cls(
            southwest=LatLng._from_native(raw["southwest"]),
            northeast=LatLng._from_native(raw["northeast"]),
        )


@dataclass(frozen=True, slots=True)
class LibraryCapabilities:
    """What this build of the library renders with.

    See `mln_library_capabilities` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
    """

    render_backends: RenderBackendFlag
    """The render backends that this build draws with."""

    open_gl_context_providers: OpenGlContextProviderFlag
    """The OpenGL context platforms that this build's OpenGL devices use."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            render_backends=RenderBackendFlag(raw["render_backends"]),
            open_gl_context_providers=OpenGlContextProviderFlag(
                raw["open_gl_context_providers"]
            ),
        )


@dataclass(frozen=True, slots=True)
class LogHandler:
    """A log callback, for `set_log_callback()`.

    The callback runs on the binding's dispatcher thread, after native queues
    the call.

    See `mln_log_handler` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html).
    """

    callback: LogCallback
    platform_severities: LogSeverityFlag = field(
        default_factory=lambda: LogSeverityFlag(0)
    )
    """The severities that also go to the platform's log, as they do without a
    callback. 0 sends none. A message of these severities goes to the
    platform's log even when the handler's queue can't accept it.
    """

    def _invoke_callback(self, severity, event, code, message):
        callback = self.callback
        return callback(LogSeverity(severity), LogEvent(event), code, message)


@dataclass(frozen=True, slots=True)
class LogicalExtent:
    """A size in logical pixels, and the physical pixels in each logical pixel.

    See `mln_logical_extent` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    width: int = 0

    height: int = 0

    scale_factor: float = 0.0

    @classmethod
    def _from_native(cls, raw):
        return cls(
            width=raw["width"], height=raw["height"], scale_factor=raw["scale_factor"]
        )


@dataclass(frozen=True, slots=True)
class LogicalSize:
    """A size in logical pixels, which the map's scale factor turns into pixels.

    See `mln_logical_size` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    width: int = 0

    height: int = 0

    @classmethod
    def _from_native(cls, raw):
        return cls(width=raw["width"], height=raw["height"])


@dataclass(frozen=True, slots=True)
class MapCreateOptions:
    """Options for `RuntimeHandle.create_map()`.

    See `mln_map_create_options` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    initial_extent: LogicalExtent
    """The map's first size, and its scale factor. The map renders at its scale
    factor, and `MapHandle.resize()` changes both.
    """

    map_mode: MapMode = MapMode.CONTINUOUS

    event_mask: RuntimeEventFlag | None = None
    """The events that the map reports. Without it, the map reports them all."""

    tile_cache_enabled: bool | None = None
    """Whether the map keeps tiles in memory after they leave the view, so they
    show again without loading. Without it, the map keeps them.
    """

    fallback_font_faces: str = ""
    """Fonts for the text that a style's own fonts don't draw. A JSON array of
    font files, each an object with a `url` and an optional `unicode-range`,
    as in a font face of a style's `font-faces`. They shape, in order, the
    text that glyph PBFs can't shape, such as Myanmar or Devanagari, or all
    the text of a style without glyph PBFs, and draw the glyphs that come
    from local fonts: those a style's PBFs lack, and CJK with
    `local_ideographs_enabled`. Empty for the system's fonts alone.
    """

    system_fonts_enabled: bool | None = None
    """Whether the map draws from the system's fonts what the style's fonts and
    `fallback_font_faces` don't: fonts that the platform's font matcher picks
    for the font stack's names, or for the character and the user's preferred
    languages. It shapes with them the text that glyph PBFs can't shape, and
    all the text of a style without glyph PBFs. Without it, the map does. A
    runtime starts loading the matcher when it's created, and the first map
    that uses them waits until it has loaded. In the browser, the browser
    draws those glyphs in the font stack's families, then its sans-serif
    font, one at a time.
    """

    local_ideographs_enabled: bool | None = None
    """Whether CJK ideographs, kana and hangul come from local fonts
    (`fallback_font_faces`, then the system's) before glyph PBFs, rather than
    from a glyph PBF downloaded for every few characters. Without it, they
    do.
    """

    terrain_skirt_length: TerrainSkirtLength | None = None
    """The terrain's skirts. Without it, `TerrainSkirtLength.AUTO`."""

    terrain_drape_memory_limit: int | None = None
    """The most GPU memory, in bytes, for the layers drawn over the terrain.
    Past it, the terrain farthest from the center of the view looks blurrier.
    Without it, there's no limit.
    """

    text_language: str = ""
    """The language of the map's text, a BCP 47 tag such as `sr` or `zh-Hant`.
    Fonts that draw some letters in forms of their own for a language, such
    as Serbian Cyrillic's or Traditional Chinese's, draw the text in that
    language's forms. It applies to the text that the map shapes with font
    files: a style's `font-faces`, `fallback_font_faces` and the system's
    fonts. Empty for each font's default forms.
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(
            initial_extent=LogicalExtent._from_native(raw["initial_extent"]),
            map_mode=MapMode(raw["map_mode"]),
            event_mask=_maybe(RuntimeEventFlag, raw["event_mask"]),
            tile_cache_enabled=raw["tile_cache_enabled"],
            fallback_font_faces=raw["fallback_font_faces"],
            system_fonts_enabled=raw["system_fonts_enabled"],
            local_ideographs_enabled=raw["local_ideographs_enabled"],
            terrain_skirt_length=_maybe(
                TerrainSkirtLength, raw["terrain_skirt_length"]
            ),
            terrain_drape_memory_limit=raw["terrain_drape_memory_limit"],
            text_language=raw["text_language"],
        )


@dataclass(frozen=True, slots=True)
class MapOptions:
    """Settings of a map, for `MapHandle.set_options()`: how it orients, limits,
    and projects its view, which tiles it loads, which events it reports, and
    how its style's transitions run.

    The map loads each tile at a zoom of its own. A tile in the middle of the
    view loads at the map's zoom. One that the view shows larger or smaller
    than that, as a pitched view, a globe, and terrain do, can load at a
    finer or a coarser zoom, which keeps the map sharp near the camera and
    loads fewer tiles far from it. The `lod_` members set how readily the map
    does that.

    See `mln_map_options` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    padding: EdgeInsets | None = None
    """Insets from the map's edges that leave its visible area: the part of the
    map that the app's layout, such as safe areas, bars, sheets, and the
    keyboard, leaves uncovered. The camera's focus places its center in the
    visible area, and fits and fly animations size themselves to it. A change
    applies at once, as a resize does: running camera animations go on,
    unless the map's bounds move the center. Each inset is finite and at
    least 0.
    """

    padding_keep: PaddingKeep | None = None
    """What a change to `padding` keeps in place, `PaddingKeep.CENTER` without
    it. It applies only to a change that sets `padding`.
    """

    north_orientation: NorthOrientation | None = None

    constrain_mode: ConstrainMode | None = None

    frustum_offset: EdgeInsets | None = None

    center_clamped_to_ground: bool | None = None
    """Whether the camera's center stands on the terrain, in place of the center
    altitude it's given, the style's included. On by default.
    """

    globe_pan_mode: GlobePanMode | None = None
    """How pan, fling, and anchored zoom gestures move the camera on a globe."""

    prefetch_zoom_delta: int | None = None
    """How many zoom levels lower the map also loads tiles for, so it can show a
    coarse map while the current tiles load. 0 loads only the current tiles.
    """

    lod_zoom_tolerance: float | None = None
    """How many zoom levels a tile's zoom may be from the zoom its size in the
    view calls for before the map loads the tile at another zoom. It isn't
    negative, and is 2.5 by default, which keeps a view pitched up to 60
    degrees at one zoom.

    At 0, every tile loads at the zoom its size calls for, finer near the
    camera and coarser far from it. A higher tolerance keeps more of the view
    at the map's zoom, with every layer and feature that zoom shows, and
    loads more tiles. A vector tile at a coarser zoom leaves out the layers
    whose `minzoom` is above it, such as buildings far from the camera.

    On a globe zoomed out until a source's tiles are at zoom 4 or below, the
    tolerance has no effect on that source: the view's tiles are all at that
    zoom.
    """

    lod_zoom_shift: float | None = None
    """Zoom levels to add to the map's zoom for picking every tile's zoom. Below
    0 loads fewer, coarser tiles.
    """

    bounds: LatLngBounds | None = None
    """The area that the camera's center stays within."""

    min_zoom: float | None = None

    max_zoom: float | None = None

    min_pitch: float | None = None
    """The lowest pitch, in degrees."""

    max_pitch: PitchLimit | None = None
    """The highest pitch ceiling, fixed or curved with zoom."""

    camera_projection: CameraProjection | None = None
    """How the camera projects the 3D scene onto the screen."""

    event_mask: RuntimeEventFlag | None = None
    """The events that the map reports."""

    transition_easing: UnitBezier | None = None
    """The share of a style transition's change that shows over the share of its
    duration. It starts as (0.65, 0, 0.35, 1), which eases in and out. A
    style's
    \\[transition\\](https://maplibre.org/maplibre-style-spec/transition/) sets
    the duration and delay.
    """

    enable_placement_transitions: bool | None = None
    """Whether symbols fade in and out as the map places them. On by default."""

    bearing_limit: BearingLimit | None = None
    """Bearing constraint."""

    bounds_animation: AnimationOptions | None = None
    """Optional animation used when moving the camera inside newly tightened
    limits.
    """

    elasticity: CameraElasticity | None = None
    """Interactive rubber-band and spring-back parameters."""

    detents: CameraDetents | None = None
    """Preferred stops per axis: mid-gesture resistance and post-glide snaps."""

    notches: CameraNotches | None = None
    """Feedback grids reported when gesture motion crosses configured points."""

    momentum: CameraMomentum | None = None
    """Post-release glide rules per axis."""

    unbounded: bool = False

    @classmethod
    def _from_native(cls, raw):
        return cls(
            padding=_maybe(EdgeInsets._from_native, raw["padding"]),
            padding_keep=_maybe(PaddingKeep, raw["padding_keep"]),
            north_orientation=_maybe(NorthOrientation, raw["north_orientation"]),
            constrain_mode=_maybe(ConstrainMode, raw["constrain_mode"]),
            frustum_offset=_maybe(EdgeInsets._from_native, raw["frustum_offset"]),
            center_clamped_to_ground=raw["center_clamped_to_ground"],
            globe_pan_mode=_maybe(GlobePanMode, raw["globe_pan_mode"]),
            prefetch_zoom_delta=raw["prefetch_zoom_delta"],
            lod_zoom_tolerance=raw["lod_zoom_tolerance"],
            lod_zoom_shift=raw["lod_zoom_shift"],
            bounds=_maybe(LatLngBounds._from_native, raw["bounds"]),
            min_zoom=raw["min_zoom"],
            max_zoom=raw["max_zoom"],
            min_pitch=raw["min_pitch"],
            max_pitch=None
            if raw["max_pitch"] is None
            else (
                _copy_variant(
                    raw["max_pitch"],
                    {"fixed": PitchLimitFixedVariant, "curve": PitchLimitCurveVariant},
                )
            ),
            camera_projection=None
            if raw["camera_projection"] is None
            else (
                _copy_variant(
                    raw["camera_projection"],
                    {"oblique": CameraProjectionObliqueVariant},
                    {0: CameraProjectionPerspectiveVariant},
                )
            ),
            event_mask=_maybe(RuntimeEventFlag, raw["event_mask"]),
            transition_easing=_maybe(UnitBezier._from_native, raw["transition_easing"]),
            enable_placement_transitions=raw["enable_placement_transitions"],
            bearing_limit=None
            if raw["bearing_limit"] is None
            else (
                _copy_variant(
                    raw["bearing_limit"],
                    {
                        "locked": BearingLimitLockedVariant,
                        "locked_below": BearingLimitLockedBelowVariant,
                    },
                    {0: BearingLimitFreeVariant},
                )
            ),
            bounds_animation=_maybe(
                AnimationOptions._from_native, raw["bounds_animation"]
            ),
            elasticity=_maybe(CameraElasticity._from_native, raw["elasticity"]),
            detents=_maybe(CameraDetents._from_native, raw["detents"]),
            notches=_maybe(CameraNotches._from_native, raw["notches"]),
            momentum=_maybe(CameraMomentum._from_native, raw["momentum"]),
            unbounded=raw["unbounded"],
        )


@dataclass(frozen=True, slots=True)
class MapSnapshot:
    """A map's state, as `MapHandle.get_snapshot()` reads it.

    See `mln_map_snapshot` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    generation: int
    """Grows with each change to the map's state."""

    fully_loaded: bool
    """Whether the style and every resource that the view needs have loaded."""

    gesture_in_progress: bool
    """Whether a gesture recognizer's gesture, or the glide and snap after it,
    moves the camera.
    """

    transition_in_progress: bool

    event_mask: RuntimeEventFlag

    latest_render_update_generation: int
    """Counts the render updates that the map has published."""

    tile: MapTileSettings

    camera_settings: CameraSettings

    free_camera: FreeCamera

    view: MapView

    globe_rendering: bool
    """Whether the map draws as a globe, alone or blending into Mercator."""

    transitions: MapTransitionSettings

    north_direction: NorthDirection
    """Where true geographic North points on screen at the camera's center,
    ignoring pitch perspective.
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(
            generation=raw["generation"],
            fully_loaded=raw["fully_loaded"],
            gesture_in_progress=raw["gesture_in_progress"],
            transition_in_progress=raw["transition_in_progress"],
            event_mask=RuntimeEventFlag(raw["event_mask"]),
            latest_render_update_generation=raw["latest_render_update_generation"],
            tile=MapTileSettings._from_native(raw["tile"]),
            camera_settings=CameraSettings._from_native(raw["camera_settings"]),
            free_camera=FreeCamera._from_native(raw["free_camera"]),
            view=MapView._from_native(raw["view"]),
            globe_rendering=raw["globe_rendering"],
            transitions=MapTransitionSettings._from_native(raw["transitions"]),
            north_direction=_copy_variant(
                raw["north_direction"],
                {
                    "angle_degrees": NorthDirectionAngleDegreesVariant,
                    "pole": NorthDirectionPoleVariant,
                },
                {0: NorthDirectionUnavailableVariant},
            ),
        )


@dataclass(frozen=True, slots=True)
class MapTileSettings:
    """All the settings for how a map picks the tiles to load.

    Its members mean the same as those of `MapOptions`.

    See `mln_map_tile_settings` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    prefetch_zoom_delta: int

    lod_zoom_tolerance: float

    lod_zoom_shift: float

    @classmethod
    def _from_native(cls, raw):
        return cls(
            prefetch_zoom_delta=raw["prefetch_zoom_delta"],
            lod_zoom_tolerance=raw["lod_zoom_tolerance"],
            lod_zoom_shift=raw["lod_zoom_shift"],
        )


@dataclass(frozen=True, slots=True)
class MapTransitionSettings:
    """How a map runs its style's transitions.

    Its members mean the same as those of `MapOptions`.

    See `mln_map_transition_settings` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    easing: UnitBezier

    enable_placement_transitions: bool

    @classmethod
    def _from_native(cls, raw):
        return cls(
            easing=UnitBezier._from_native(raw["easing"]),
            enable_placement_transitions=raw["enable_placement_transitions"],
        )


@dataclass(frozen=True, slots=True)
class MapView:
    """One view of a map: its camera, size, viewport, and map projection.

    See `mln_map_view` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    viewport: MapViewport

    camera: Camera = field(default_factory=lambda: Camera())

    extent: LogicalExtent = field(default_factory=lambda: LogicalExtent())

    projection: ProjectionDefinition = field(
        default_factory=lambda: ProjectionDefinition()
    )
    """The style's evaluated projection at the camera's zoom."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            camera=Camera._from_native(raw["camera"]),
            extent=LogicalExtent._from_native(raw["extent"]),
            viewport=MapViewport._from_native(raw["viewport"]),
            projection=ProjectionDefinition._from_native(raw["projection"]),
        )


@dataclass(frozen=True, slots=True)
class MapViewport:
    """A map's whole viewport.

    Its members mean the same as those of `MapOptions`.

    See `mln_map_viewport` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    camera_projection: CameraProjection

    padding: EdgeInsets = field(default_factory=lambda: EdgeInsets())

    north_orientation: NorthOrientation = NorthOrientation.UP

    frustum_offset: EdgeInsets = field(default_factory=lambda: EdgeInsets())

    center_clamped_to_ground: bool = False

    @classmethod
    def _from_native(cls, raw):
        return cls(
            padding=EdgeInsets._from_native(raw["padding"]),
            north_orientation=NorthOrientation(raw["north_orientation"]),
            frustum_offset=EdgeInsets._from_native(raw["frustum_offset"]),
            center_clamped_to_ground=raw["center_clamped_to_ground"],
            camera_projection=_copy_variant(
                raw["camera_projection"],
                {"oblique": CameraProjectionObliqueVariant},
                {0: CameraProjectionPerspectiveVariant},
            ),
        )


@dataclass(frozen=True, slots=True)
class Mat4:
    """A 4×4 matrix, by its columns: it takes a vector to `x` times the vector's
    x, plus `y` times its y, `z` times its z, and `w` times its w. In memory
    it is 16 doubles in column-major order, as OpenGL, Metal, Vulkan, and
    WebGPU shaders take a matrix.

    See `mln_mat4` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    x: Vec4

    y: Vec4

    z: Vec4

    w: Vec4

    @classmethod
    def _from_native(cls, raw):
        return cls(
            x=Vec4._from_native(raw["x"]),
            y=Vec4._from_native(raw["y"]),
            z=Vec4._from_native(raw["z"]),
            w=Vec4._from_native(raw["w"]),
        )


@dataclass(frozen=True, slots=True)
class MetalBorrowedTexturesTarget:
    """A ring of your Metal textures to render into, on the Metal device that
    you attach on.

    `physical_width` and `physical_height` give the textures' size in pixels,
    which is usually `logical_size` times the map's scale factor. The
    textures must all have that size, the device's `MTLDevice`, one pixel
    format, one sample, and `MTLTextureUsageRenderTarget`. The ring holds up
    to `TEXTURE_RING_MAX_DEPTH` distinct textures.

    Give the ring `depth_textures` to draw into each frame depth-tested
    against the map, as `FrameTransform` says: one for each of `textures`, at
    the same index, or none. Each frame clears the one at its slot, renders
    the map's depth and stencil into it, and stores them. They must have the
    size of `textures`, one pixel format of
    `GpuDeviceCapabilities.depth_stencil_formats`, one sample,
    `MTLTextureUsageRenderTarget`, and a storage mode other than
    `MTLStorageModeMemoryless`.

    See `mln_metal_borrowed_textures_target` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    logical_size: LogicalSize

    physical_width: int

    physical_height: int

    textures: Sequence[int]
    """Your `MTLTexture`s."""

    depth_textures: Sequence[int] = ()
    """Your `MTLTexture`s of depth and stencil."""

    def __post_init__(self):
        object.__setattr__(self, "textures", _sequence(self.textures))
        object.__setattr__(self, "depth_textures", _sequence(self.depth_textures))

    @classmethod
    def _from_native(cls, raw):
        return cls(
            logical_size=LogicalSize._from_native(raw["logical_size"]),
            physical_width=raw["physical_width"],
            physical_height=raw["physical_height"],
            textures=tuple(item for item in raw["textures"]),
            depth_textures=tuple(item for item in raw["depth_textures"]),
        )


@dataclass(frozen=True, slots=True)
class MetalDeviceDescriptor:
    """Your Metal device and command queue, for `GpuDeviceHandle.wrap()`.

    See `mln_metal_device_descriptor` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
    """

    device: int
    """Your `MTLDevice`."""

    command_queue: int = 0
    """Your `MTLCommandQueue` on `device`, or null for a queue of the library's.
    With your queue, borrowed and exported rings can use
    `GpuSyncKind.QUEUE_ORDER`.
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(device=raw["device"], command_queue=raw["command_queue"])


@dataclass(frozen=True, slots=True)
class MetalLayerTarget:
    """A `CAMetalLayer` to present to.

    The session sets the layer's device, pixel format, and drawable size.

    See `mln_metal_layer_target` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    logical_size: LogicalSize

    layer: int
    """Your `CAMetalLayer*`."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            logical_size=LogicalSize._from_native(raw["logical_size"]),
            layer=raw["layer"],
        )


@dataclass(frozen=True, slots=True)
class MetalTextureFrame:
    """The Metal texture of an acquired frame: a borrowed ring's, or an exported
    ring's on a Metal device, which is the texture of the frame's IOSurface.

    The depth members are set when the frame has a depth texture: one of a
    borrowed ring's `depth_textures`, or an exported ring's with
    `RenderAttachOptions.keep_depth`. Otherwise they are zero.

    See `mln_metal_texture_frame` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
    """

    texture: int
    """The MTLTexture."""

    device: int
    """The texture's MTLDevice."""

    pixel_format: int
    """The texture's MTLPixelFormat."""

    depth_texture: int
    """The MTLTexture that holds the frame's depth and stencil."""

    depth_pixel_format: int
    """The depth texture's MTLPixelFormat."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            texture=raw["texture"],
            device=raw["device"],
            pixel_format=raw["pixel_format"],
            depth_texture=raw["depth_texture"],
            depth_pixel_format=raw["depth_pixel_format"],
        )


@dataclass(frozen=True, slots=True)
class MomentumCurve:
    """Parameters of a curve glide (such as Android's OverScroller fling).

    See `mln_momentum_curve` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    reference_speed: float = 0.0
    """Positive speed that lasts `duration_ms`."""

    duration_ms: float = 0.0
    """Positive duration at `reference_speed`, in milliseconds."""

    duration_exponent: float = 0.0
    """Finite and above -1; controls how duration grows with release speed."""

    easing: UnitBezier = field(default_factory=lambda: UnitBezier())
    """Share of the glide covered over the share of its duration. Control points
    are in \\[0, 1\\], with `x1` and `y1` above 0.
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(
            reference_speed=raw["reference_speed"],
            duration_ms=raw["duration_ms"],
            duration_exponent=raw["duration_exponent"],
            easing=UnitBezier._from_native(raw["easing"]),
        )


@dataclass(frozen=True, slots=True)
class MomentumFriction:
    """Parameters of a friction glide.

    See `mln_momentum_friction` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    half_life_ms: float = 0.0
    """Positive."""

    stop_speed: float = 0.0
    """Positive speed at which the glide ends, in the axis's unit per second."""

    @classmethod
    def _from_native(cls, raw):
        return cls(half_life_ms=raw["half_life_ms"], stop_speed=raw["stop_speed"])


@dataclass(frozen=True, slots=True)
class NetworkState:
    """Whether the library may use the network, and how it decides.

    See `mln_network_state` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    mode: NetworkMode

    status: NetworkStatus
    """Whether the library may use the network now. In `NetworkMode.AUTOMATIC`
    this follows the latest operating-system reachability observation while a
    runtime is alive, and is `NetworkStatus.ONLINE` otherwise.
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(mode=NetworkMode(raw["mode"]), status=NetworkStatus(raw["status"]))


type NorthDirection = (
    NorthDirectionAngleDegreesVariant
    | NorthDirectionPoleVariant
    | NorthDirectionUnavailableVariant
    | UnknownVariant
)
"""Where true geographic North points on screen, ignoring pitch perspective.

See `mln_north_direction` in the
[C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
"""


@dataclass(frozen=True, slots=True)
class ObliqueProjection:
    """Parameters of an oblique camera projection.

    See `mln_oblique_projection` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    height_offset: ScreenPoint = field(default_factory=lambda: ScreenPoint())
    """Screen pixels that a point shifts per pixel of its height at camera
    center, with x right and y down (so (0, -1) draws heights straight up).
    Applies to the planar part of the view; spherical globe rendering always
    uses perspective.
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(height_offset=ScreenPoint._from_native(raw["height_offset"]))


@dataclass(frozen=True, slots=True)
class OfflineRegionDefinition:
    """The area, zoom range, and style that an offline region covers.

    See `mln_offline_region_definition` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    shape: (
        OfflineRegionDefinitionBoundsVariant
        | OfflineRegionDefinitionGeometryVariant
        | UnknownVariant
    )

    style_url: str = ""
    """The style whose resources the region holds. Maps use the region when they
    load the same style URL.
    """

    min_zoom: float = 0.0

    max_zoom: float = 0.0
    """INFINITY covers every zoom level that the style's sources have."""

    pixel_ratio: float = 0.0
    """The pixel ratio of the images to download, such as 2 for dense screens."""

    include_ideographs: bool = False
    """Whether the region holds the glyphs of CJK ideographs."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            style_url=raw["style_url"],
            min_zoom=raw["min_zoom"],
            max_zoom=raw["max_zoom"],
            pixel_ratio=raw["pixel_ratio"],
            include_ideographs=raw["include_ideographs"],
            shape=_copy_variant(
                raw["shape"],
                {
                    "bounds": OfflineRegionDefinitionBoundsVariant,
                    "geometry": OfflineRegionDefinitionGeometryVariant,
                },
            ),
        )


@dataclass(frozen=True, slots=True)
class OfflineRegionExpiry:
    """How long the resources that an offline region holds stay usable.

    See `mln_offline_region_expiry` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    stale_after_unix_ms: int | None
    """When the first of the region's resources goes stale, which may have
    passed. Maps show a stale resource while they check it with the server,
    unless it must be checked first, and the region's download refreshes it.
    Without it, no resource ever goes stale.
    """

    usable_offline_until_unix_ms: int | None
    """When the first of the region's resources that the server requires
    checking once stale stops being usable without the server, which may have
    passed. Refresh the region before then to keep all of it usable offline.
    Without it, every resource stays usable offline.
    """

    stale_resource_count: int
    """The resources that are stale now, tiles included."""

    unusable_resource_count: int
    """The stale resources that maps can't use now without the server."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            stale_after_unix_ms=raw["stale_after_unix_ms"],
            usable_offline_until_unix_ms=raw["usable_offline_until_unix_ms"],
            stale_resource_count=raw["stale_resource_count"],
            unusable_resource_count=raw["unusable_resource_count"],
        )


@dataclass(frozen=True, slots=True)
class OfflineRegionInfo:
    """An offline region in the runtime's cache file.

    See `mln_offline_region_info` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    id: int

    definition: OfflineRegionDefinition

    metadata: bytes

    @classmethod
    def _from_native(cls, raw):
        return cls(
            id=raw["id"],
            definition=OfflineRegionDefinition._from_native(raw["definition"]),
            metadata=raw["metadata"],
        )


@dataclass(frozen=True, slots=True)
class OfflineRegionStatus:
    """The download progress of an offline region.

    See `mln_offline_region_status` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    download_state: OfflineRegionDownloadState

    completed_resource_count: int
    """The resources downloaded so far, tiles included."""

    completed_resource_size: int
    """The size of the downloaded resources in bytes, tiles included."""

    completed_tile_count: int

    required_tile_count: int

    completed_tile_size: int
    """The size of the downloaded tiles in bytes."""

    required_resource_count: int
    """The resources that the region needs, tiles included. Until
    `required_resource_count_is_precise` is true, this is only a lower bound.
    """

    required_resource_count_is_precise: bool

    complete: bool
    """Whether the region has downloaded every resource it needs."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            download_state=OfflineRegionDownloadState(raw["download_state"]),
            completed_resource_count=raw["completed_resource_count"],
            completed_resource_size=raw["completed_resource_size"],
            completed_tile_count=raw["completed_tile_count"],
            required_tile_count=raw["required_tile_count"],
            completed_tile_size=raw["completed_tile_size"],
            required_resource_count=raw["required_resource_count"],
            required_resource_count_is_precise=raw[
                "required_resource_count_is_precise"
            ],
            complete=raw["complete"],
        )


@dataclass(frozen=True, slots=True)
class OfflineRegionUpdate:
    """Changes to an offline region, for
    `RuntimeHandle.update_offline_region()`.

    See `mln_offline_region_update` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    metadata: Buffer | None = None
    """Bytes that replace the region's metadata."""

    download_state: OfflineRegionDownloadState | None = None
    """Starts or pauses the region's download. A download fetches the resources
    that the region lacks, and checks those that are stale with the server,
    keeping each stored copy until its refresh arrives. Setting the state
    that the download already has does nothing. A download stops when the
    runtime closes.
    """

    observed_events: RuntimeEventFlag | None = None
    """The events that the runtime reports about the region's download, bits of
    `RuntimeEventFlag.ALL_RUNTIME_EVENTS`. They replace the region's previous
    selection, and `RuntimeEventFlag.NONE` stops the region's events.
    """

    def __post_init__(self):
        object.__setattr__(self, "metadata", _bytes(self.metadata))

    @classmethod
    def _from_native(cls, raw):
        return cls(
            metadata=raw["metadata"],
            download_state=_maybe(OfflineRegionDownloadState, raw["download_state"]),
            observed_events=_maybe(RuntimeEventFlag, raw["observed_events"]),
        )


@dataclass(frozen=True, slots=True)
class OffscreenTarget:
    """An image that the session allocates, renders at the map's scale factor,
    and reads back with `MapHandle.read_texture()`.

    See `mln_offscreen_target` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    logical_size: LogicalSize

    @classmethod
    def _from_native(cls, raw):
        return cls(logical_size=LogicalSize._from_native(raw["logical_size"]))


@dataclass(frozen=True, slots=True)
class OhosWindowTarget:
    """An OpenHarmony window to present to.

    The session takes its own reference to the window, so you can release
    yours once the call returns. When the platform destroys the window, such
    as in an `XComponent`'s `onSurfaceDestroyed` callback, release the target
    or give the session another window without waiting, as for an Android
    window.

    See `mln_ohos_window_target` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    logical_size: LogicalSize

    window: int
    """Your `OHNativeWindow*`."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            logical_size=LogicalSize._from_native(raw["logical_size"]),
            window=raw["window"],
        )


@dataclass(frozen=True, slots=True)
class OpaqueFdFrame:
    """The memory of an exported ring's acquired frame, as an opaque file
    descriptor.

    The memory holds a 2D Vulkan image of `format`, with one mip level, one
    layer, optimal tiling, and the usage VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT,
    VK_IMAGE_USAGE_SAMPLED_BIT, and VK_IMAGE_USAGE_TRANSFER_SRC_BIT, which a
    Vulkan image that imports it has too. In OpenGL, import it with
    glImportMemoryFdEXT() and GL_HANDLE_TYPE_OPAQUE_FD_EXT, and make the
    texture with GL_TEXTURE_TILING_EXT set to GL_OPTIMAL_TILING_EXT and
    glTexStorageMem2DEXT() at offset 0. Each frame leaves the image in
    VK_IMAGE_LAYOUT_GENERAL, released to VK_QUEUE_FAMILY_EXTERNAL.

    With `RenderAttachOptions.keep_depth`, on a device whose
    `GpuDeviceCapabilities.depth_export_kinds` has `GpuExportKind.OPAQUE_FD`,
    the depth members share the memory of the frame's depth image in the same
    way. Otherwise `depth_fd` is -1 and the others are zero. The depth image
    is 2D, of `depth_format`, with one mip level, one layer, optimal tiling,
    and the usage VK_IMAGE_USAGE_DEPTH_STENCIL_ATTACHMENT_BIT,
    VK_IMAGE_USAGE_SAMPLED_BIT, and VK_IMAGE_USAGE_TRANSFER_SRC_BIT. Each
    frame leaves it in VK_IMAGE_LAYOUT_GENERAL, released to
    VK_QUEUE_FAMILY_EXTERNAL. In OpenGL, make its texture with the internal
    format that `DepthStencilFormatFlag` names for `depth_format`.

    The session owns the file descriptors, so don't close them. An import
    takes a descriptor, so import a duplicate from `dup`. Memory that you
    import keeps the image's memory, but not its contents.

    See `mln_opaque_fd_frame` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
    """

    fd: int
    """The file descriptor of the image's memory."""

    allocation_size: int
    """The size of the memory in bytes."""

    dedicated: bool
    """Whether the memory is the image's own, which an import says, such as with
    GL_DEDICATED_MEMORY_OBJECT_EXT.
    """

    format: int
    """The image's `VkFormat`: VK_FORMAT_R8G8B8A8_UNORM, OpenGL's GL_RGBA8."""

    depth_fd: int
    """The file descriptor of the depth image's memory."""

    depth_allocation_size: int
    """The size of the depth image's memory in bytes."""

    depth_dedicated: bool
    """Whether the memory is the depth image's own."""

    depth_format: int
    """The depth image's `VkFormat`."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            fd=raw["fd"],
            allocation_size=raw["allocation_size"],
            dedicated=raw["dedicated"],
            format=raw["format"],
            depth_fd=raw["depth_fd"],
            depth_allocation_size=raw["depth_allocation_size"],
            depth_dedicated=raw["depth_dedicated"],
            depth_format=raw["depth_format"],
        )


@dataclass(frozen=True, slots=True)
class OpenGlBorrowedTexturesTarget:
    """A ring of your OpenGL textures to render into, on an OpenGL device that
    `GpuDeviceHandle.wrap()` made from your context.

    `physical_width` and `physical_height` give the textures' size in pixels,
    which is usually `logical_size` times the map's scale factor. Each
    texture must be in your context's share group, with RGBA8 storage of that
    size. The ring holds up to `TEXTURE_RING_MAX_DEPTH` distinct textures.

    Give the ring `depth_textures` to draw into each frame depth-tested
    against the map, as `FrameTransform` says: one for each of `textures`, at
    the same index, or none. Each frame clears the one at its slot, and
    renders the map's depth and stencil into it. They must be `GL_TEXTURE_2D`
    textures in the share group, with storage of the size of `textures` in a
    format of `GpuDeviceCapabilities.depth_stencil_formats`.

    See `mln_open_gl_borrowed_textures_target` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    logical_size: LogicalSize

    physical_width: int

    physical_height: int

    textures: Sequence[int]
    """Your texture names."""

    target: int
    """The textures' target. It must be `GL_TEXTURE_2D`."""

    depth_textures: Sequence[int] = ()
    """Your texture names of depth and stencil."""

    def __post_init__(self):
        object.__setattr__(self, "textures", _sequence(self.textures))
        object.__setattr__(self, "depth_textures", _sequence(self.depth_textures))

    @classmethod
    def _from_native(cls, raw):
        return cls(
            logical_size=LogicalSize._from_native(raw["logical_size"]),
            physical_width=raw["physical_width"],
            physical_height=raw["physical_height"],
            textures=tuple(item for item in raw["textures"]),
            target=raw["target"],
            depth_textures=tuple(item for item in raw["depth_textures"]),
        )


@dataclass(frozen=True, slots=True)
class OpenGlSurfaceTarget:
    """Your OpenGL surface to present to, with the context that
    `GpuDeviceHandle.wrap()` wrapped.

    The session makes its context current on the surface for each frame, and
    swaps the surface's buffers to present.

    See `mln_open_gl_surface_target` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    logical_size: LogicalSize

    surface: int
    """Your `EGLSurface` on the context's display, with its config, or your
    `HDC` with the context's pixel format.
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(
            logical_size=LogicalSize._from_native(raw["logical_size"]),
            surface=raw["surface"],
        )


@dataclass(frozen=True, slots=True)
class OpenGlTextureFrame:
    """The OpenGL texture of an acquired frame, in the device's share group: a
    borrowed ring's, or an exported ring's on an OpenGL device whose shared
    memory stays bound as an OpenGL texture while acquired (a dmabuf or
    Android hardware buffer).

    An exported ring's textures hold the frame upside down from OpenGL's
    rows, top row first, as the exported buffer's readers take it, so negate
    clip y to draw into them.

    The depth members are set when the frame has a depth texture, as for
    `MetalTextureFrame`. Otherwise they are zero.

    See `mln_open_gl_texture_frame` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
    """

    texture: int

    target: int

    depth_texture: int
    """The `GL_TEXTURE_2D` texture that holds the frame's depth and stencil."""

    depth_internal_format: int
    """The depth texture's internal format, such as GL_DEPTH24_STENCIL8, or zero
    for a borrowed ring's.
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(
            texture=raw["texture"],
            target=raw["target"],
            depth_texture=raw["depth_texture"],
            depth_internal_format=raw["depth_internal_format"],
        )


type PitchLimit = PitchLimitFixedVariant | PitchLimitCurveVariant | UnknownVariant
"""Maximum pitch ceiling for a map's camera.

A zeroed value is a fixed ceiling of 0 degrees.

See `mln_pitch_limit` in the
[C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
"""


@dataclass(frozen=True, slots=True)
class PitchLimitCurve:
    """Parameters of a zoom-curved pitch ceiling.

    `low_zoom` and `high_zoom` are ground zooms: the Web Mercator zoom that
    shows the equator at the scale the camera shows its ground. In a
    registered projection, that is its zoom shifted by the ratio of the
    Earth's circumference to the width of its zoom 0 world in the meters it
    declares.

    See `mln_pitch_limit_curve` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    low_zoom: float = 0.0

    high_zoom: float = 0.0

    low_pitch: float = 0.0
    """The pitch ceiling at `low_zoom` and below, in degrees."""

    high_pitch: float = 0.0
    """The pitch ceiling at `high_zoom` and above, in degrees."""

    curve: UnitBezier = field(default_factory=lambda: UnitBezier())
    """Cubic Bézier curve from (0, 0) to (1, 1) over zoom progress."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            low_zoom=raw["low_zoom"],
            high_zoom=raw["high_zoom"],
            low_pitch=raw["low_pitch"],
            high_pitch=raw["high_pitch"],
            curve=UnitBezier._from_native(raw["curve"]),
        )


@dataclass(frozen=True, slots=True)
class PluginEntryPointModule:
    """A plugin loaded directly from an in-process entry function pointer.

    See `mln_plugin_entry_point_module` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
    """

    entry: int
    """Plugin entry point to invoke synchronously during loading."""

    user_data: int = 0
    """Optional opaque context pointer forwarded to `entry`."""

    config: Buffer = b""
    """Optional opaque configuration bytes forwarded to `entry`."""

    def __post_init__(self):
        object.__setattr__(self, "config", _bytes(self.config))

    @classmethod
    def _from_native(cls, raw):
        return cls(entry=raw["entry"], user_data=raw["user_data"], config=raw["config"])


@dataclass(frozen=True, slots=True)
class PluginGeometrySourceOptions:
    """Default GeoJSON tiling options for a
    `PluginSourceTypeOptionsGeometryVariant` plugin source.

    See `mln_plugin_geometry_source_options` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
    """

    buffer: int | None = None
    """Default GeoJSON tile buffer width in pixels (default 128). `buffer` \\*
    8192 / `tile_size` must be at most 65535.
    """

    tolerance: float | None = None
    """Default GeoJSON simplification tolerance in pixels (default 0.375)."""

    clip: bool | None = None
    """Default whether to cut GeoJSON geometry at the outer edge of a tile's
    margin (default false).
    """

    wrap: bool | None = None
    """Default whether to wrap GeoJSON geometry across the antimeridian (default
    false).
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(
            buffer=raw["buffer"],
            tolerance=raw["tolerance"],
            clip=raw["clip"],
            wrap=raw["wrap"],
        )


@dataclass(frozen=True, slots=True)
class PluginLibraryPathModule:
    """A plugin loaded from a shared library file on disk.

    See `mln_plugin_library_path_module` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
    """

    path: str
    """Filesystem path to the shared library (`.so`, `.dylib`, `.dll`)."""

    symbol: str = ""
    """Exported entry symbol name. Empty defaults to `"mln_plugin_entry"`."""

    config: Buffer = b""
    """Optional opaque configuration bytes forwarded to the plugin entry point."""

    def __post_init__(self):
        object.__setattr__(self, "config", _bytes(self.config))

    @classmethod
    def _from_native(cls, raw):
        return cls(path=raw["path"], symbol=raw["symbol"], config=raw["config"])


type PluginModule = (
    PluginModuleLibraryPathVariant
    | PluginModuleEntryPointVariant
    | PluginModuleWebModuleVariant
)
"""A compiled plugin module to load into a registry builder via
`RegistryBuilderHandle.load_plugin()`.

See `mln_plugin_module` in the
[C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
"""


@dataclass(frozen=True, slots=True)
class PluginRasterDemSourceOptions:
    """Default elevation options for a `PluginSourceTypeOptionsRasterDemVariant`
    plugin source.

    See `mln_plugin_raster_dem_source_options` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
    """

    encoding: StyleRasterDemEncoding | None = None
    """Default elevation pixel encoding (default
    `StyleRasterDemEncoding.MAPBOX`).
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(encoding=_maybe(StyleRasterDemEncoding, raw["encoding"]))


@dataclass(frozen=True, slots=True)
class PluginSourceHandler:
    """Callback registration for a plugin source type, passed to
    `RegistryBuilderHandle.register_source_type()`.

    See `mln_plugin_source_handler` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
    """

    fetch_tile: PluginSourceFetchTileCallback
    cancel_tile: PluginSourceCancelTileCallback | None = None

    def _invoke_fetch_tile(self, info, request):
        callback = self.fetch_tile
        request = _adopt_value(request, "TileRequestHandle")
        try:
            return callback(PluginTileFetchInfo._from_native(info), request)
        except BaseException:
            request.dispose()
            raise

    def _invoke_cancel_tile(self, info):
        callback = self.cancel_tile
        assert callback is not None
        return callback(PluginTileCancelInfo._from_native(info))


@dataclass(frozen=True, slots=True)
class PluginSourceTypeOptions:
    """Configuration and defaults for a plugin source type registered with
    `RegistryBuilderHandle.register_source_type()`.

    When style JSON creates a source of this type, standard members
    (`minzoom`, `maxzoom`, `tileSize`, `scheme`, `bounds`, `attribution`, and
    kind-specific members such as `encoding`, `buffer`, `tolerance`, `clip`,
    and `wrap`) override these defaults for that source instance, and the raw
    JSON object is preserved and passed to `fetch_tile` and `cancel_tile`.

    See `mln_plugin_source_type_options` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
    """

    name: str
    """Style JSON `"type"` name for this source type. Must not be empty."""

    kind_options: (
        PluginSourceTypeOptionsGeometryVariant
        | PluginSourceTypeOptionsRasterDemVariant
        | PluginSourceTypeOptionsRasterVariant
    )
    """Kind-specific default options, tagged by `kind`."""

    min_zoom: float | None = None
    """Default minimum zoom level (whole number in \\[0, 32\\]; default 0)."""

    max_zoom: float | None = None
    """Default maximum zoom level (whole number in \\[0, 32\\]; default 22)."""

    tile_size: int | None = None
    """Default width of a tile in pixels, a power of two in \\[1, 8192\\] (default
    512).
    """

    scheme: StyleTileScheme | None = None
    """Default tile row scheme (default `StyleTileScheme.XYZ`)."""

    bounds: LatLngBounds | None = None
    """Default geographic bounds covering this source's tiles."""

    attribution: str | None = None
    """Default attribution text."""

    fetches_optional: bool | None = None
    """Whether the source also fetches optional (prefetch/fallback) tiles.
    Defaults to false (only required tiles are fetched).
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(
            name=raw["name"],
            kind_options=_copy_variant(
                raw["kind_options"],
                {
                    "geometry": PluginSourceTypeOptionsGeometryVariant,
                    "raster_dem": PluginSourceTypeOptionsRasterDemVariant,
                },
                {2: PluginSourceTypeOptionsRasterVariant},
            ),
            min_zoom=raw["min_zoom"],
            max_zoom=raw["max_zoom"],
            tile_size=raw["tile_size"],
            scheme=_maybe(StyleTileScheme, raw["scheme"]),
            bounds=_maybe(LatLngBounds._from_native, raw["bounds"]),
            attribution=raw["attribution"],
            fetches_optional=raw["fetches_optional"],
        )


@dataclass(frozen=True, slots=True)
class PluginTileBytes:
    """Binary tile payload with optional cache timestamps.

    See `mln_plugin_tile_bytes` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
    """

    bytes: Buffer = b""

    times: PluginTileTimes = field(default_factory=lambda: PluginTileTimes())

    def __post_init__(self):
        object.__setattr__(self, "bytes", _bytes(self.bytes))

    @classmethod
    def _from_native(cls, raw):
        return cls(bytes=raw["bytes"], times=PluginTileTimes._from_native(raw["times"]))


@dataclass(frozen=True, slots=True)
class PluginTileCancelInfo:
    """Details of a tile fetch cancelled by the map.

    See `mln_plugin_tile_cancel_info` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
    """

    source_id: str
    """The source's ID in the map's style."""

    options_json: Any
    """Raw JSON of the source object from the style."""

    tile_id: CanonicalTileId
    """Tile coordinates (z, x, y), using the source's `scheme`."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            source_id=raw["source_id"],
            options_json=raw["options_json"],
            tile_id=CanonicalTileId._from_native(raw["tile_id"]),
        )


@dataclass(frozen=True, slots=True)
class PluginTileError:
    """Tile failure payload.

    See `mln_plugin_tile_error` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
    """

    message: str = ""

    retrying: bool = False
    """When true, marks the tile eligible for retry (e.g. before a still frame)."""

    @classmethod
    def _from_native(cls, raw):
        return cls(message=raw["message"], retrying=raw["retrying"])


@dataclass(frozen=True, slots=True)
class PluginTileFetchInfo:
    """Details of a tile fetch requested from a plugin source.

    See `mln_plugin_tile_fetch_info` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
    """

    source_id: str
    """The source's ID in the map's style."""

    options_json: Any
    """Raw JSON of the source object from the style."""

    tile_id: CanonicalTileId
    """Tile coordinates (z, x, y), using the source's `scheme`."""

    necessity: PluginTileNecessity
    """How urgently the map needs the tile."""

    projection_name: str
    """Active map projection name (`"mercator"` or a registered CRS name)."""

    tile_bounds: CrsBounds
    """Tile bounding box in the active projection's CRS coordinates."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            source_id=raw["source_id"],
            options_json=raw["options_json"],
            tile_id=CanonicalTileId._from_native(raw["tile_id"]),
            necessity=PluginTileNecessity(raw["necessity"]),
            projection_name=raw["projection_name"],
            tile_bounds=CrsBounds._from_native(raw["tile_bounds"]),
        )


@dataclass(frozen=True, slots=True)
class PluginTileJson:
    """UTF-8 GeoJSON payload with optional cache timestamps.

    See `mln_plugin_tile_json` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
    """

    json: Any = None

    times: PluginTileTimes = field(default_factory=lambda: PluginTileTimes())

    @classmethod
    def _from_native(cls, raw):
        return cls(json=raw["json"], times=PluginTileTimes._from_native(raw["times"]))


type PluginTileResponse = (
    PluginTileResponseGeojsonVariant
    | PluginTileResponseMvtVariant
    | PluginTileResponseMltVariant
    | PluginTileResponseEncodedImageVariant
    | PluginTileResponseEmptyVariant
    | PluginTileResponseErrorVariant
    | PluginTileResponseMissingVariant
)
"""Answer to a plugin source tile request, passed to
`TileRequestHandle.deliver()`.

See `mln_plugin_tile_response` in the
[C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
"""


@dataclass(frozen=True, slots=True)
class PluginTileTimes:
    """Cache timestamps for a delivered plugin source tile.

    See `mln_plugin_tile_times` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
    """

    modified_unix_ms: int | None = None

    expires_unix_ms: int | None = None

    @classmethod
    def _from_native(cls, raw):
        return cls(
            modified_unix_ms=raw["modified_unix_ms"],
            expires_unix_ms=raw["expires_unix_ms"],
        )


@dataclass(frozen=True, slots=True)
class PluginWebModule:
    """A separately compiled WebAssembly plugin module for the browser.

    See `mln_plugin_web_module` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/registry_8h.html).
    """

    module: int
    """A compiled `WebAssembly.Module` inserted via `mlnWebObjectInsert()`.

    The library retains its own reference to the module before
    `RegistryBuilderHandle.load_plugin()` returns, so you may release the
    handle right after the call.
    """

    config: Buffer = b""
    """Optional opaque configuration bytes forwarded to the plugin entry point."""

    def __post_init__(self):
        object.__setattr__(self, "config", _bytes(self.config))

    @classmethod
    def _from_native(cls, raw):
        return cls(module=raw["module"], config=raw["config"])


@dataclass(frozen=True, slots=True)
class PremultipliedRgba8Image:
    """An image of 8-bit RGBA pixels whose colors are multiplied by their alpha.

    See `mln_premultiplied_rgba8_image` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
    """

    width: int

    height: int

    stride: int
    """The number of bytes from the start of one row to the start of the next,
    at least `width` \\* 4.
    """

    pixels: Buffer
    """The rows of pixels, `stride` bytes apart, from the top row down."""

    def __post_init__(self):
        object.__setattr__(self, "pixels", _bytes(self.pixels))

    @classmethod
    def _from_native(cls, raw):
        return cls(
            width=raw["width"],
            height=raw["height"],
            stride=raw["stride"],
            pixels=raw["pixels"],
        )


@dataclass(frozen=True, slots=True)
class ProjectionDefinition:
    """A style's evaluated map projection at one zoom: `from` turning into `to`,
    matching the style spec's `[from, to, transition]`.

    Each name is UTF-8 and NUL-terminated, such as `"mercator"`,
    `"vertical-perspective"`, `"identity"`, or `"EPSG:3413"`. An empty name
    means `"mercator"`, so a zeroed definition is Mercator.

    See `mln_projection_definition` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    from_: str = ""

    to: str = ""

    transition: float = 0.0
    """How far `from` has turned into `to`, from 0 to 1. Ignored when `from`
    equals `to`. A value outside that range holds at the nearer end.
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(from_=raw["from_"], to=raw["to"], transition=raw["transition"])


@dataclass(frozen=True, slots=True)
class Quaternion:
    """A rotation, as a quaternion.

    See `mln_quaternion` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    x: float = 0.0

    y: float = 0.0

    z: float = 0.0

    w: float = 0.0

    @classmethod
    def _from_native(cls, raw):
        return cls(x=raw["x"], y=raw["y"], z=raw["z"], w=raw["w"])


@dataclass(frozen=True, slots=True)
class QueueLock:
    """Your lock on a Vulkan queue that you and the maps attached to a GPU
    device all submit to.

    A map holds the lock only while it submits or presents to the queue, or
    submits the empty batch that drains its work from the queue. It never
    holds the lock while it waits. Set both `lock` and `unlock`, or neither
    when you don't submit to the queue yourself.

    Don't hold the lock while you call the library.

    It can run on a library thread, and it can't call the library.

    See `mln_queue_lock` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    @classmethod
    def native(
        cls, lock: int, unlock: int, user_data: int = 0, release_user_data: int = 0
    ) -> NativeQueueLock:
        """A native registration, whose function pointers, context, and release
        the host's native code supplies as addresses. Zero is null. The
        binding copies each address unchanged, and native code validates
        them.
        """
        from . import _native

        return NativeQueueLock._from_registration(
            _native._NativeRegistration(
                "mln_queue_lock", (lock, unlock), user_data, release_user_data
            )
        )


class NativeQueueLock:
    """A native `QueueLock` from `QueueLock.native`, accepted wherever a
    `QueueLock` is.

    The first call that carries it consumes it. Native code releases the
    context of a call that it accepts, and the binding releases the context
    of a call that native code does not accept. A second call raises an
    invalid-state error.
    """

    __slots__ = ("_registration",)

    def __init__(self):
        raise TypeError("native registrations come from QueueLock.native")

    @classmethod
    def _from_registration(cls, registration):
        value = cls.__new__(cls)
        value._registration = registration
        return value


@dataclass(frozen=True, slots=True)
class RenderAbandonResult:
    """The outcome of `MapHandle.abandon_target()`.

    See `mln_render_abandon_result` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    disposition: RenderAbandonDisposition

    quarantined_resource_count: int

    @classmethod
    def _from_native(cls, raw):
        return cls(
            disposition=RenderAbandonDisposition(raw["disposition"]),
            quarantined_resource_count=raw["quarantined_resource_count"],
        )


@dataclass(frozen=True, slots=True)
class RenderAttachOptions:
    """Options for attaching a render target to a map.

    See `mln_render_attach_options` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    driver: RenderDriverKind
    """The thread that runs the map's graphics work, which depends on the
    target:

    - `RenderDriverKind.CORE_WORKER` for an offscreen target, a window, a
      DirectComposition visual, or an exported ring.
    - `RenderDriverKind.CALLER_GRAPHICS_THREAD` for a XAML `SwapChainPanel`,
      on the panel's UI thread.
    - Either one for a web canvas or a borrowed ring of WebGL2 textures. In a
      browser both run on the thread that loaded the library:
      `RenderDriverKind.CORE_WORKER` in the library's own tasks, and
      `RenderDriverKind.CALLER_GRAPHICS_THREAD` when you service the map.
    - Either one for a Metal layer, a Vulkan surface, an OpenGL surface, or a
      borrowed ring of Metal, Vulkan, D3D12, or OpenGL textures. A build may
      drive these on `RenderDriverKind.CORE_WORKER` only, and fails an attach
      with `RenderDriverKind.CALLER_GRAPHICS_THREAD` then.

    An attach with another driver fails with `Status.UNSUPPORTED`.
    """

    producer_sync_kinds: GpuSyncKindFlag = field(
        default_factory=lambda: GpuSyncKindFlag(0)
    )
    """The kinds of `GpuSync` that you can wait on before you read an acquired
    frame. The map uses one of them that its target supports. Zero lets the
    map pick a kind that names no object to wait on.
    """

    frame_wake: Wake | NativeWake = field(default_factory=lambda: Wake())
    """Called when frame results are waiting for
    `MapHandle.drain_frame_results()`. It isn't called again until a drain
    takes them. A call that the wake's queue holds is skipped when a drain
    takes the results before the queue runs it.
    """

    redraw_wake: Wake | NativeWake = field(default_factory=lambda: Wake())
    """Called when the map has something new to draw. Demand a frame at your
    next display refresh. It isn't called again until you demand a frame, or
    while the map has no target. A call that the wake's queue holds is
    skipped when you demand a frame before the queue runs it.
    """

    driver_work_wake: Wake | NativeWake = field(default_factory=lambda: Wake())
    """Called when a target driven by `RenderDriverKind.CALLER_GRAPHICS_THREAD`
    has work for `MapHandle.service_driver_work()`. It isn't called again
    until a service runs. It's never called on your graphics thread during a
    service: the service runs the work that comes while it runs, so you can
    call `MapHandle.service_driver_work()` from the wake. A call that the
    wake's queue holds is skipped when a service runs before the queue runs
    it.
    """

    keep_depth: bool = False
    """Whether an exported ring keeps the depth and stencil of each frame for
    you, so that you can draw into the frame depth-tested against the map, as
    `FrameTransform` says. The texture of the device's API, such as
    `AcquiredFrameTextureKind.VULKAN`, has a frame's depth texture on the
    device, and `AcquiredFrameTextureKind.OPAQUE_FD` shares it across APIs
    when `GpuDeviceCapabilities.depth_export_kinds` has the ring's kind.
    Keeping depth costs memory bandwidth, most on tile-based GPUs. A borrowed
    ring keeps depth in the textures that you give it instead, a DXGI
    exported ring on OpenGL keeps none, and the other targets keep none, so
    an attach to them with `keep_depth` fails with `Status.UNSUPPORTED`.
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(
            driver=RenderDriverKind(raw["driver"]),
            producer_sync_kinds=GpuSyncKindFlag(raw["producer_sync_kinds"]),
            frame_wake=Wake(),
            redraw_wake=Wake(),
            driver_work_wake=Wake(),
            keep_depth=raw["keep_depth"],
        )


@dataclass(frozen=True, slots=True)
class RenderCapabilities:
    """What an attached render target supports.

    See `mln_render_capabilities` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    driver: RenderDriverKind

    texture_ring_depth: int
    """How many textures the target's texture ring has."""

    flags: RenderCapabilityFlag

    producer_sync_kind: GpuSyncKind
    """The kind of `GpuSync` that `AcquiredFrameHandle.producer_sync()` reports."""

    consumer_sync_kinds: GpuSyncKindFlag
    """The kinds of `GpuSync` that `AcquiredFrameHandle.release()` accepts. They
    depend on the target and on what the device supports.
    """

    export_kind: GpuExportKind
    """How an exported ring shares its textures, which says which
    `AcquiredFrameTextureKind` an acquired frame's shared texture has, or
    `GpuExportKind.NONE` for another target.
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(
            driver=RenderDriverKind(raw["driver"]),
            texture_ring_depth=raw["texture_ring_depth"],
            flags=RenderCapabilityFlag(raw["flags"]),
            producer_sync_kind=GpuSyncKind(raw["producer_sync_kind"]),
            consumer_sync_kinds=GpuSyncKindFlag(raw["consumer_sync_kinds"]),
            export_kind=GpuExportKind(raw["export_kind"]),
        )


@dataclass(frozen=True, slots=True)
class RenderFrameResult:
    """How one frame demand finished.

    See `mln_render_frame_result` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    disposition: RenderResult

    token: int
    """The token of your demand, `FRAME_DEMAND_TOKEN_PACED` for a demand of the
    map's frame pacing, or `FRAME_DEMAND_TOKEN_STILL_IMAGE` for the map's
    demand of a still image.
    """

    map_update_generation: int
    """The map update that a rendered frame shows. The frame includes a
    command's change when this is at least the command's
    `CommandCompletion.render_update_generation`.
    """

    generation: int

    frame_generation: int

    needs_repaint: bool

    view: MapView
    """The camera and extent that a rendered frame shows."""

    frame_transform: FrameTransform
    """Where a rendered frame drew the map, for drawing into its frame with
    depth. All zero for a demand that rendered nothing.
    """

    mode: RenderMode

    @classmethod
    def _from_native(cls, raw):
        return cls(
            disposition=RenderResult(raw["disposition"]),
            token=raw["token"],
            map_update_generation=raw["map_update_generation"],
            generation=raw["generation"],
            frame_generation=raw["frame_generation"],
            needs_repaint=raw["needs_repaint"],
            view=MapView._from_native(raw["view"]),
            frame_transform=FrameTransform._from_native(raw["frame_transform"]),
            mode=RenderMode(raw["mode"]),
        )


@dataclass(frozen=True, slots=True)
class RenderSnapshot:
    """The state of a map's rendering at one moment.

    See `mln_render_snapshot` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    state: RenderState

    extent: LogicalExtent
    """The target's logical size, and the map's scale factor."""

    generation: int
    """Grows strictly monotonically on each attach, resize, or target
    replacement across the life of the map.
    """

    frame_generation: int

    acquired_frame_count: int

    failure_status: Status
    """`Status.OK` until rendering fails. Then `Status.TARGET_LOST` when it
    failed because it lost its target, or `Status.NATIVE_ERROR` when it
    failed for another reason.
    """

    has_target: bool
    """Whether the map has an attached target to render to. It's false before
    attaching, after detaching or abandoning, and from when
    `MapHandle.release_target()` completes until you give the map a new
    target.
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(
            state=RenderState(raw["state"]),
            extent=LogicalExtent._from_native(raw["extent"]),
            generation=raw["generation"],
            frame_generation=raw["frame_generation"],
            acquired_frame_count=raw["acquired_frame_count"],
            failure_status=Status(raw["failure_status"]),
            has_target=raw["has_target"],
        )


type RenderTarget = (
    RenderTargetOffscreenVariant
    | RenderTargetMetalLayerVariant
    | RenderTargetWin32WindowVariant
    | RenderTargetXlibWindowVariant
    | RenderTargetWaylandSurfaceVariant
    | RenderTargetAndroidWindowVariant
    | RenderTargetOhosWindowVariant
    | RenderTargetVulkanSurfaceVariant
    | RenderTargetOpenGlSurfaceVariant
    | RenderTargetMetalBorrowedTexturesVariant
    | RenderTargetVulkanBorrowedTexturesVariant
    | RenderTargetOpenGlBorrowedTexturesVariant
    | RenderTargetExportedRingVariant
    | RenderTargetWebCanvasVariant
    | RenderTargetD3d12BorrowedTexturesVariant
    | RenderTargetD3d12CompositionVariant
    | RenderTargetWebGlBorrowedTexturesVariant
)
"""What a render session renders into: one kind of target, and its descriptor.

Every target has a size in logical pixels, which sets the map's size. The
session renders it at the map's scale factor. A borrowed or exported ring
hands each frame to you: acquire it with `MapHandle.acquire_frame()`, and
release it with your GPU's synchronization once you have read it.

The session uses the objects that the descriptor names until a replacement or
release of the target completes, a detach or release of the session
completes, or an abandon of it returns, except as a kind's descriptor says. A
window target presents without waiting for the display, so demand at most one
frame per display refresh.

See `mln_render_target` in the
[C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
"""


@dataclass(frozen=True, slots=True)
class RenderedFeature:
    """A feature that a rendered feature query found.

    See `mln_rendered_feature` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
    """

    feature: Any
    """The feature, as a GeoJSON feature."""

    layer_id: str
    """The layer that drew the feature."""

    source_id: str

    source_layer_id: str
    """The feature's source layer, or empty when its source has none."""

    state: Any
    """The feature's state, as a JSON object."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            feature=raw["feature"],
            layer_id=raw["layer_id"],
            source_id=raw["source_id"],
            source_layer_id=raw["source_layer_id"],
            state=raw["state"],
        )


@dataclass(frozen=True, slots=True)
class RenderedFeatureQueryOptions:
    """Options for a rendered feature query.

    See `mln_rendered_feature_query_options` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
    """

    layer_ids: Sequence[str] | None = None
    """The layers to query. Without them, the query covers every layer."""

    filter: Any = None
    """A \\[filter\\](https://maplibre.org/maplibre-style-spec/expressions/) that
    each feature must match. Empty matches every feature.
    """

    def __post_init__(self):
        object.__setattr__(self, "layer_ids", _sequence(self.layer_ids))

    @classmethod
    def _from_native(cls, raw):
        return cls(
            layer_ids=None
            if raw["layer_ids"] is None
            else (tuple(item for item in raw["layer_ids"])),
            filter=raw["filter"],
        )


type RenderedQueryGeometry = (
    RenderedQueryGeometryPointVariant
    | RenderedQueryGeometryBoxVariant
    | RenderedQueryGeometryLineStringVariant
)
"""The screen area that a rendered feature query covers.

See `mln_rendered_query_geometry` in the
[C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
"""


@dataclass(frozen=True, slots=True)
class RenderingStats:
    """Statistics about the frames that a map renders.

    See `mln_rendering_stats` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    encoding_time_ms: float
    """The time that the frame took to encode, in milliseconds."""

    rendering_time_ms: float
    """The time that the frame took to render, in milliseconds."""

    frame_count: int
    """The frames rendered so far."""

    draw_call_count: int
    """The draw calls in the frame."""

    total_draw_call_count: int
    """The draw calls in every frame so far."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            encoding_time_ms=raw["encoding_time_ms"],
            rendering_time_ms=raw["rendering_time_ms"],
            frame_count=raw["frame_count"],
            draw_call_count=raw["draw_call_count"],
            total_draw_call_count=raw["total_draw_call_count"],
        )


@dataclass(frozen=True, slots=True)
class ResourceProvider:
    """A resource provider, for `RuntimeHandle.set_resource_provider()`.

    See `mln_resource_provider` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    callback: ResourceProviderCallback
    routes: Sequence[ResourceRoute] = ()
    """The requests that the provider serves. Without routes, it serves every
    network request.
    """

    def __post_init__(self):
        object.__setattr__(self, "routes", _sequence(self.routes))

    def _invoke_callback(self, request, handle):
        callback = self.callback
        handle = _adopt_value(handle, "ResourceRequestHandle")
        try:
            return callback(ResourceRequestInfo._from_native(request), handle)
        except BaseException:
            handle.dispose()
            raise


@dataclass(frozen=True, slots=True)
class ResourceRange:
    """The bytes from `start` to `end` of a resource, both included.

    See `mln_resource_range` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    start: int

    end: int

    @classmethod
    def _from_native(cls, raw):
        return cls(start=raw["start"], end=raw["end"])


@dataclass(frozen=True, slots=True)
class ResourceRequestCancelHandler:
    """A cancel callback, for `ResourceRequestHandle.set_cancel_callback()`.

    See `mln_resource_request_cancel_handler` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    callback: ResourceRequestCancelCallback

    def _invoke_callback(self):
        callback = self.callback
        return callback()


@dataclass(frozen=True, slots=True)
class ResourceRequestInfo:
    """A request that a resource provider serves.

    When the cache holds an earlier copy of the resource, the `prior_` fields
    describe it.

    See `mln_resource_request_info` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    requested_url: str
    """The URL to load, before any resource transform. Routes match this URL."""

    kind: ResourceKind

    loading_method: ResourceLoadingMethod

    priority: ResourcePriority

    usage: ResourceUsage

    storage_policy: ResourceStoragePolicy

    range: ResourceRange | None
    """The only bytes of the resource that the request wants."""

    prior_modified_unix_ms: int | None

    prior_expires_unix_ms: int | None

    prior_etag: str
    """Empty when the earlier copy has no ETag."""

    prior_data: bytes

    @classmethod
    def _from_native(cls, raw):
        return cls(
            requested_url=raw["requested_url"],
            kind=ResourceKind(raw["kind"]),
            loading_method=ResourceLoadingMethod(raw["loading_method"]),
            priority=ResourcePriority(raw["priority"]),
            usage=ResourceUsage(raw["usage"]),
            storage_policy=ResourceStoragePolicy(raw["storage_policy"]),
            range=_maybe(ResourceRange._from_native, raw["range"]),
            prior_modified_unix_ms=raw["prior_modified_unix_ms"],
            prior_expires_unix_ms=raw["prior_expires_unix_ms"],
            prior_etag=raw["prior_etag"],
            prior_data=raw["prior_data"],
        )


@dataclass(frozen=True, slots=True)
class ResourceResponse:
    """The answer to a resource request.

    See `mln_resource_response` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    status: ResourceResponseStatus = ResourceResponseStatus.OK

    error_reason: ResourceErrorReason = ResourceErrorReason.OTHER
    """Why the request failed, for `ResourceResponseStatus.ERROR`."""

    bytes: Buffer = b""
    """The resource, for `ResourceResponseStatus.OK`."""

    error_message: str = ""
    """A description of the error, for `ResourceResponseStatus.ERROR`."""

    must_revalidate: bool = False
    """Whether the library must not use this copy once it expires until it
    requests the resource again, not even while the server can't be reached,
    as `Cache-Control: must-revalidate` or `no-cache` says.
    """

    modified_unix_ms: int | None = None

    expires_unix_ms: int | None = None
    """When this copy stops being fresh. Without it, the copy never expires."""

    etag: str = ""
    """Empty when the resource has no ETag."""

    retry_after_unix_ms: int | None = None
    """When to retry, for `ResourceResponseStatus.ERROR`."""

    no_store: bool = False
    """Whether the library must not store this copy, as `Cache-Control:
    no-store` says.
    """

    def __post_init__(self):
        object.__setattr__(self, "bytes", _bytes(self.bytes))

    @classmethod
    def _from_native(cls, raw):
        return cls(
            status=ResourceResponseStatus(raw["status"]),
            error_reason=ResourceErrorReason(raw["error_reason"]),
            bytes=raw["bytes"],
            error_message=raw["error_message"],
            must_revalidate=raw["must_revalidate"],
            modified_unix_ms=raw["modified_unix_ms"],
            expires_unix_ms=raw["expires_unix_ms"],
            etag=raw["etag"],
            retry_after_unix_ms=raw["retry_after_unix_ms"],
            no_store=raw["no_store"],
        )


@dataclass(frozen=True, slots=True)
class ResourceRoute:
    """The requests that a resource provider serves.

    See `mln_resource_route` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    kinds: ResourceKindFlag = field(default_factory=lambda: ResourceKindFlag(0))
    """The kinds of resource that the route covers. Zero covers every kind."""

    url_prefix: str = ""
    """The start of the URLs that the route covers, such as `app://`. The route
    covers a URL that begins with these exact bytes. Empty covers every URL.
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(kinds=ResourceKindFlag(raw["kinds"]), url_prefix=raw["url_prefix"])


@dataclass(frozen=True, slots=True)
class ResourceTransform:
    """A resource transform, for `RuntimeHandle.set_resource_transform()`.

    See `mln_resource_transform` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    callback: ResourceTransformCallback

    def _invoke_callback(self, kind, url, request):
        callback = self.callback
        request = _adopt_value(request, "ResourceTransformRequestHandle")
        try:
            return callback(ResourceKind(kind), url, request)
        except BaseException:
            request.dispose()
            raise


@dataclass(frozen=True, slots=True)
class ResourceTransformError:
    """Why a resource transform fails a request.

    See `mln_resource_transform_error` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    reason: ResourceErrorReason = ResourceErrorReason.OTHER

    message: str = ""

    retry_after_unix_ms: int | None = None
    """When to retry, for `ResourceErrorReason.RATE_LIMIT`."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            reason=ResourceErrorReason(raw["reason"]),
            message=raw["message"],
            retry_after_unix_ms=raw["retry_after_unix_ms"],
        )


@dataclass(frozen=True, slots=True)
class ResourceTransformResponse:
    """The changes that a resource transform makes to a request, for
    `ResourceTransformRequestHandle.complete()`.

    See `mln_resource_transform_response` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    url: str = ""
    """The URL to load instead. Empty keeps the request's URL."""

    headers: Sequence[HttpHeader] = ()
    """Headers to add to the request when it goes out over HTTP.

    Header names ignore letter case, and a header named again replaces the
    one before. `Accept` and `User-Agent` replace the defaults the library
    sends for the request. A name can't be a header that the library or the
    platform manages: `Accept-Encoding`, `Connection`, `Content-Length`,
    `Host`, `If-Modified-Since`, `If-None-Match`, `Keep-Alive`,
    `Proxy-Authorization`, `Proxy-Connection`, `Range`, `TE`, `Trailer`,
    `Transfer-Encoding`, or `Upgrade`.

    A redirect to another origin drops these headers. In a browser, a request
    with added headers fails if the server redirects it, and a cross-origin
    one needs the server's CORS preflight to allow the headers.
    """

    def __post_init__(self):
        object.__setattr__(self, "headers", _sequence(self.headers))

    @classmethod
    def _from_native(cls, raw):
        return cls(
            url=raw["url"],
            headers=tuple(HttpHeader._from_native(item) for item in raw["headers"]),
        )


@dataclass(frozen=True, slots=True)
class RuntimeEvent:
    """An event that a runtime or one of its maps raised.

    See `mln_runtime_event` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    type: RuntimeEventType

    source_type: RuntimeEventSourceType

    source: int
    """The runtime or map that raised the event, as `source_type` says."""

    generation: int
    """For a map event, a map snapshot with this generation or a later one
    includes what the event reports. Zero for a runtime event.
    """

    message: str
    """The error's text for an event that reports a failure, or empty."""

    payload: (
        RuntimeEventCameraChangeVariant
        | RuntimeEventLoadingFailedVariant
        | RuntimeEventRenderFrameVariant
        | RuntimeEventStyleImageVariant
        | RuntimeEventTileActionVariant
        | RuntimeEventSourceChangedVariant
        | RuntimeEventOfflineRegionStatusVariant
        | RuntimeEventOfflineRegionResponseErrorVariant
        | RuntimeEventGlyphsVariant
        | RuntimeEventSpriteVariant
        | RuntimeEventCameraNotchVariant
        | RuntimeEventCameraMotionVariant
        | UnknownVariant
        | None
    )

    @classmethod
    def _from_native(cls, raw):
        return cls(
            type=RuntimeEventType(raw["type"]),
            source_type=RuntimeEventSourceType(raw["source_type"]),
            source=raw["source"],
            generation=raw["generation"],
            message=raw["message"],
            payload=_copy_variant(
                raw["payload"],
                {
                    "camera_change": RuntimeEventCameraChangeVariant,
                    "loading_failed": RuntimeEventLoadingFailedVariant,
                    "render_frame": RuntimeEventRenderFrameVariant,
                    "style_image": RuntimeEventStyleImageVariant,
                    "tile_action": RuntimeEventTileActionVariant,
                    "source_changed": RuntimeEventSourceChangedVariant,
                    "offline_region_status": RuntimeEventOfflineRegionStatusVariant,
                    "offline_region_response_error": RuntimeEventOfflineRegionResponseErrorVariant,
                    "glyphs": RuntimeEventGlyphsVariant,
                    "sprite": RuntimeEventSpriteVariant,
                    "camera_notch": RuntimeEventCameraNotchVariant,
                    "camera_motion": RuntimeEventCameraMotionVariant,
                },
                {0: None},
            ),
        )


@dataclass(frozen=True, slots=True)
class RuntimeEventCameraChange:
    """The details of `RuntimeEventType.MAP_CAMERA_WILL_CHANGE` and
    `RuntimeEventType.MAP_CAMERA_DID_CHANGE`.

    See `mln_runtime_event_camera_change` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    mode: CameraChangeMode

    source: CameraChangeSource

    parts: CameraChangePartFlag
    """The parts of the camera that a gesture or its momentum moves. Empty for
    `CameraChangeSource.COMMAND`.
    """

    gesture_in_progress: bool
    """Whether a gesture, or the glide and snap after it, is in progress."""

    transition_in_progress: bool
    """Whether any camera command is still animating."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            mode=CameraChangeMode(raw["mode"]),
            source=CameraChangeSource(raw["source"]),
            parts=CameraChangePartFlag(raw["parts"]),
            gesture_in_progress=raw["gesture_in_progress"],
            transition_in_progress=raw["transition_in_progress"],
        )


@dataclass(frozen=True, slots=True)
class RuntimeEventCameraMotion:
    """The details of `RuntimeEventType.MAP_CAMERA_IS_CHANGING` and
    `RuntimeEventType.MAP_CAMERA_MOTION_CHANGED`.

    See `mln_runtime_event_camera_motion` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    gesture_in_progress: bool
    """Whether a gesture, or the glide and snap after it, is in progress."""

    transition_in_progress: bool
    """Whether any camera command is still animating."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            gesture_in_progress=raw["gesture_in_progress"],
            transition_in_progress=raw["transition_in_progress"],
        )


@dataclass(frozen=True, slots=True)
class RuntimeEventCameraNotch:
    """The details of `RuntimeEventType.MAP_CAMERA_NOTCH`.

    See `mln_runtime_event_camera_notch` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    axis: CameraAxis

    value: float
    """Zoom levels or degrees, with bearings in \\[0, 360)."""

    kind: int
    """The host's feedback identifier."""

    source: CameraNotchSource

    @classmethod
    def _from_native(cls, raw):
        return cls(
            axis=CameraAxis(raw["axis"]),
            value=raw["value"],
            kind=raw["kind"],
            source=CameraNotchSource(raw["source"]),
        )


@dataclass(frozen=True, slots=True)
class RuntimeEventGlyphs:
    """The details of a glyph event.

    The event covers the glyphs from `first` to `last`, both included.

    See `mln_runtime_event_glyphs` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    font_stack: tuple[str, ...]
    """The fonts that the glyphs come from, in order of preference."""

    first: int

    last: int

    font_face: bool

    @classmethod
    def _from_native(cls, raw):
        return cls(
            font_stack=tuple(item for item in raw["font_stack"]),
            first=raw["first"],
            last=raw["last"],
            font_face=raw["font_face"],
        )


@dataclass(frozen=True, slots=True)
class RuntimeEventHandler:
    """An event callback, for `RuntimeHandle.set_event_handler()`.

    See `mln_runtime_event_handler` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    callback: RuntimeEventCallback

    def _invoke_callback(self, events):
        callback = self.callback
        return callback(tuple(RuntimeEvent._from_native(item) for item in events))


@dataclass(frozen=True, slots=True)
class RuntimeEventLoadingFailed:
    """The details of `RuntimeEventType.MAP_LOADING_FAILED`.

    See `mln_runtime_event_loading_failed` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    error: MapLoadError

    @classmethod
    def _from_native(cls, raw):
        return cls(error=MapLoadError(raw["error"]))


@dataclass(frozen=True, slots=True)
class RuntimeEventOfflineRegionResponseError:
    """The details of `RuntimeEventType.OFFLINE_REGION_RESPONSE_ERROR`.

    See `mln_runtime_event_offline_region_response_error` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    region_id: int

    reason: ResourceErrorReason

    @classmethod
    def _from_native(cls, raw):
        return cls(
            region_id=raw["region_id"], reason=ResourceErrorReason(raw["reason"])
        )


@dataclass(frozen=True, slots=True)
class RuntimeEventOfflineRegionStatus:
    """The details of `RuntimeEventType.OFFLINE_REGION_STATUS_CHANGED`.

    See `mln_runtime_event_offline_region_status` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    region_id: int

    status: OfflineRegionStatus

    @classmethod
    def _from_native(cls, raw):
        return cls(
            region_id=raw["region_id"],
            status=OfflineRegionStatus._from_native(raw["status"]),
        )


@dataclass(frozen=True, slots=True)
class RuntimeEventRenderFrame:
    """The details of `RuntimeEventType.MAP_RENDER_FRAME_FINISHED`.

    See `mln_runtime_event_render_frame` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    mode: RenderMode

    needs_repaint: bool

    placement_changed: bool

    stats: RenderingStats

    @classmethod
    def _from_native(cls, raw):
        return cls(
            mode=RenderMode(raw["mode"]),
            needs_repaint=raw["needs_repaint"],
            placement_changed=raw["placement_changed"],
            stats=RenderingStats._from_native(raw["stats"]),
        )


@dataclass(frozen=True, slots=True)
class RuntimeEventSourceChanged:
    """The details of `RuntimeEventType.MAP_SOURCE_CHANGED`.

    See `mln_runtime_event_source_changed` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    source_id: str

    @classmethod
    def _from_native(cls, raw):
        return cls(source_id=raw["source_id"])


@dataclass(frozen=True, slots=True)
class RuntimeEventSprite:
    """The details of a sprite event.

    `id` and `url` are both empty when the style has no sprite.

    See `mln_runtime_event_sprite` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    id: str

    url: str

    @classmethod
    def _from_native(cls, raw):
        return cls(id=raw["id"], url=raw["url"])


@dataclass(frozen=True, slots=True)
class RuntimeEventStyleImage:
    """The details of `RuntimeEventType.MAP_STYLE_IMAGE_MISSING`.

    See `mln_runtime_event_style_image` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    image_id: str

    @classmethod
    def _from_native(cls, raw):
        return cls(image_id=raw["image_id"])


@dataclass(frozen=True, slots=True)
class RuntimeEventTileAction:
    """The details of `RuntimeEventType.MAP_TILE_ACTION`.

    See `mln_runtime_event_tile_action` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    source_id: str
    """The source that the tile belongs to."""

    operation: TileOperation

    tile_id: TileId

    @classmethod
    def _from_native(cls, raw):
        return cls(
            source_id=raw["source_id"],
            operation=TileOperation(raw["operation"]),
            tile_id=TileId._from_native(raw["tile_id"]),
        )


@dataclass(frozen=True, slots=True)
class RuntimeOptions:
    """Options for `RuntimeHandle.create()`.

    See `mln_runtime_options` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    asset_path: str = ""
    """The directory that `asset://` URLs load from. Empty uses the working
    directory, or the app's assets on Android.
    """

    cache_path: str = ""
    """The path of the cache database file, which holds the ambient cache and
    offline regions. Its directory must be writable. Empty keeps the cache in
    memory.
    """

    registry: RegistryHandle | None = None
    """An optional registry of layer types, source types, expression functions,
    and projections. Pass `None` to use the library's default registry (the
    MapLibre Style Spec built-ins).
    """

    user_agent: str = ""
    """The `User-Agent` header of the runtime's HTTP requests outside the
    browser, when the resource transform doesn't set its own. Empty uses the
    library's default.
    """


@dataclass(frozen=True, slots=True)
class ScreenBox:
    """A rectangle of the screen, from its `min` corner to its `max` corner.

    See `mln_screen_box` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
    """

    min: ScreenPoint = field(default_factory=lambda: ScreenPoint())

    max: ScreenPoint = field(default_factory=lambda: ScreenPoint())

    @classmethod
    def _from_native(cls, raw):
        return cls(
            min=ScreenPoint._from_native(raw["min"]),
            max=ScreenPoint._from_native(raw["max"]),
        )


@dataclass(frozen=True, slots=True)
class ScreenLineString:
    """A line through points on the screen.

    See `mln_screen_line_string` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
    """

    points: Sequence[ScreenPoint] = ()

    def __post_init__(self):
        object.__setattr__(self, "points", _sequence(self.points))

    @classmethod
    def _from_native(cls, raw):
        return cls(
            points=tuple(ScreenPoint._from_native(item) for item in raw["points"])
        )


@dataclass(frozen=True, slots=True)
class ScreenPoint:
    """A point on the screen, in logical pixels from the map's top-left corner.

    See `mln_screen_point` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    x: float = 0.0

    y: float = 0.0

    @classmethod
    def _from_native(cls, raw):
        return cls(x=raw["x"], y=raw["y"])


@dataclass(frozen=True, slots=True)
class SourceFeature:
    """A feature that a source feature query found.

    See `mln_source_feature` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
    """

    feature: Any
    """The feature, as a GeoJSON feature."""

    source_layer_id: str
    """The feature's source layer, or empty when its source has none."""

    @classmethod
    def _from_native(cls, raw):
        return cls(feature=raw["feature"], source_layer_id=raw["source_layer_id"])


@dataclass(frozen=True, slots=True)
class SourceFeatureQueryOptions:
    """Options for a source feature query.

    See `mln_source_feature_query_options` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/query_8h.html).
    """

    source_layer_ids: Sequence[str] | None = None
    """The source layers to query. A vector source finds features only in the
    source layers named here.
    """

    filter: Any = None
    """A \\[filter\\](https://maplibre.org/maplibre-style-spec/expressions/) that
    each feature must match. Empty matches every feature.
    """

    def __post_init__(self):
        object.__setattr__(self, "source_layer_ids", _sequence(self.source_layer_ids))

    @classmethod
    def _from_native(cls, raw):
        return cls(
            source_layer_ids=None
            if raw["source_layer_ids"] is None
            else (tuple(item for item in raw["source_layer_ids"])),
            filter=raw["filter"],
        )


type SourceTileSelection = (
    SourceTileSelectionTileVariant
    | SourceTileSelectionRegionVariant
    | SourceTileSelectionAllVariant
)
"""The tiles of a plugin source, for `MapHandle.invalidate_source_tiles()`.

See `mln_source_tile_selection` in the
[C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
"""


@dataclass(frozen=True, slots=True)
class StyleExpressionCamera:
    """Camera state supplied when evaluating a standalone style expression.

    See `mln_style_expression_camera` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
    """

    zoom: float = 0.0

    bearing: float = 0.0
    """Bearing in degrees clockwise from north, or from a registered
    projection's y axis.
    """

    pitch: float = 0.0
    """Pitch in degrees from nadir."""

    roll: float = 0.0
    """Roll in degrees."""

    field_of_view: float = 0.0
    """Vertical field of view in degrees."""

    center: LatLng = field(default_factory=lambda: LatLng())
    """Camera center in WGS84 degrees."""

    center_altitude: float = 0.0
    """Center altitude in meters above sea level."""

    viewport_width: float = 0.0
    """Viewport width in logical pixels."""

    viewport_height: float = 0.0
    """Viewport height in logical pixels."""

    meters_per_pixel: float = 0.0
    """Ground resolution at the camera center in meters per logical pixel."""

    is_globe: bool = False
    """True when evaluating in globe projection."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            zoom=raw["zoom"],
            bearing=raw["bearing"],
            pitch=raw["pitch"],
            roll=raw["roll"],
            field_of_view=raw["field_of_view"],
            center=LatLng._from_native(raw["center"]),
            center_altitude=raw["center_altitude"],
            viewport_width=raw["viewport_width"],
            viewport_height=raw["viewport_height"],
            meters_per_pixel=raw["meters_per_pixel"],
            is_globe=raw["is_globe"],
        )


@dataclass(frozen=True, slots=True)
class StyleExpressionInfo:
    """What a style expression's result depends on.

    See `mln_style_expression_info` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
    """

    is_feature_constant: bool
    """True when the result doesn't depend on the feature or its state."""

    is_zoom_constant: bool
    """True when the result doesn't depend on the zoom level."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            is_feature_constant=raw["is_feature_constant"],
            is_zoom_constant=raw["is_zoom_constant"],
        )


@dataclass(frozen=True, slots=True)
class StyleExpressionInputs:
    """The inputs that a style expression reads while it evaluates.

    See `mln_style_expression_inputs` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
    """

    zoom: float | None = None

    color_ramp_parameter: float | None = None
    """The value of `heatmap-density`, `line-progress`, and `elevation`."""

    feature: Any = None
    """The feature to evaluate against, as a GeoJSON feature, or empty for none."""

    feature_state: Any = None
    """The feature's state, as a JSON object, or empty for none."""

    global_state: Any = None
    """The values that `global-state` reads, as a JSON object, or empty for
    none.
    """

    canonical_tile_id: CanonicalTileId | None = None
    """The tile that holds the feature. `within` and `distance` need it to read
    the feature's geometry.
    """

    available_images: Sequence[str] = ()
    """The IDs of the images that `image` treats as available."""

    camera: StyleExpressionCamera | None = None
    """Camera state read by custom `CAMERA` expression functions."""

    def __post_init__(self):
        object.__setattr__(self, "available_images", _sequence(self.available_images))

    @classmethod
    def _from_native(cls, raw):
        return cls(
            zoom=raw["zoom"],
            color_ramp_parameter=raw["color_ramp_parameter"],
            feature=raw["feature"],
            feature_state=raw["feature_state"],
            global_state=raw["global_state"],
            canonical_tile_id=_maybe(
                CanonicalTileId._from_native, raw["canonical_tile_id"]
            ),
            available_images=tuple(item for item in raw["available_images"]),
            camera=_maybe(StyleExpressionCamera._from_native, raw["camera"]),
        )


@dataclass(frozen=True, slots=True)
class StyleExpressionOptions:
    """Options for parsing a style expression.

    See `mln_style_expression_options` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
    """

    expected_type: StyleExpressionType | None = None
    """The type that the result must have."""

    registry: RegistryHandle | None = None
    """The registry whose expression functions are available while parsing, or
    `None` to use the MapLibre Style Spec built-in functions.
    """


@dataclass(frozen=True, slots=True)
class StyleExpressionType:
    """The type of a style expression's result.

    See `mln_style_expression_type` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style__expression_8h.html).
    """

    kind: StyleExpressionTypeKind = StyleExpressionTypeKind.VALUE

    item_kind: StyleExpressionTypeKind = StyleExpressionTypeKind.VALUE
    """The type of each item when `kind` is `StyleExpressionTypeKind.ARRAY`. It
    can't be an array itself.
    """

    item_count: int = 0
    """The length of an array, or 0 for any length."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            kind=StyleExpressionTypeKind(raw["kind"]),
            item_kind=StyleExpressionTypeKind(raw["item_kind"]),
            item_count=raw["item_count"],
        )


@dataclass(frozen=True, slots=True)
class StyleImageInfo:
    """An image in the map's style.

    See `mln_style_image_info` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
    """

    width: int

    height: int

    pixels: bytes
    """The premultiplied RGBA pixels, in rows of `width` \\* 4 bytes, from the
    top row down.
    """

    stretch_x: tuple[ImageStretch, ...]

    stretch_y: tuple[ImageStretch, ...]

    content: ImageContent | None

    text_fit_width: StyleImageTextFit | None

    text_fit_height: StyleImageTextFit | None

    pixel_ratio: float

    sdf: bool

    keep_unused: bool

    @classmethod
    def _from_native(cls, raw):
        return cls(
            width=raw["width"],
            height=raw["height"],
            pixels=raw["pixels"],
            stretch_x=tuple(
                ImageStretch._from_native(item) for item in raw["stretch_x"]
            ),
            stretch_y=tuple(
                ImageStretch._from_native(item) for item in raw["stretch_y"]
            ),
            content=_maybe(ImageContent._from_native, raw["content"]),
            text_fit_width=_maybe(StyleImageTextFit, raw["text_fit_width"]),
            text_fit_height=_maybe(StyleImageTextFit, raw["text_fit_height"]),
            pixel_ratio=raw["pixel_ratio"],
            sdf=raw["sdf"],
            keep_unused=raw["keep_unused"],
        )


@dataclass(frozen=True, slots=True)
class StyleImageOptions:
    """Options for a style image, as the
    \\[sprite\\](https://maplibre.org/maplibre-style-spec/sprite/) spec
    describes them.

    See `mln_style_image_options` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
    """

    stretch_x: Sequence[ImageStretch] | None = None
    """The ranges of columns that stretch, in increasing order without overlap."""

    stretch_y: Sequence[ImageStretch] | None = None
    """The ranges of rows that stretch, in increasing order without overlap."""

    content: ImageContent | None = None

    text_fit_width: StyleImageTextFit | None = None

    text_fit_height: StyleImageTextFit | None = None

    pixel_ratio: float | None = None

    sdf: bool | None = None

    keep_unused: bool | None = None
    """Keeps the image after no layer uses it. Without this, the map can remove
    an image that it asked for through
    `RuntimeEventType.MAP_STYLE_IMAGE_MISSING`.
    """

    def __post_init__(self):
        object.__setattr__(self, "stretch_x", _sequence(self.stretch_x))
        object.__setattr__(self, "stretch_y", _sequence(self.stretch_y))

    @classmethod
    def _from_native(cls, raw):
        return cls(
            stretch_x=None
            if raw["stretch_x"] is None
            else (tuple(ImageStretch._from_native(item) for item in raw["stretch_x"])),
            stretch_y=None
            if raw["stretch_y"] is None
            else (tuple(ImageStretch._from_native(item) for item in raw["stretch_y"])),
            content=_maybe(ImageContent._from_native, raw["content"]),
            text_fit_width=_maybe(StyleImageTextFit, raw["text_fit_width"]),
            text_fit_height=_maybe(StyleImageTextFit, raw["text_fit_height"]),
            pixel_ratio=raw["pixel_ratio"],
            sdf=raw["sdf"],
            keep_unused=raw["keep_unused"],
        )


@dataclass(frozen=True, slots=True)
class StyleLayerInfo:
    """A layer in the map's style.

    See `mln_style_layer_info` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
    """

    id: str

    type: str
    """The layer's
    \\[type\\](https://maplibre.org/maplibre-style-spec/layers/#type), such as
    `fill`.
    """

    source_id: str

    source_layer: str

    min_zoom: float
    """The zoom level where the layer starts to show, or negative infinity when
    the layer doesn't set one.
    """

    max_zoom: float
    """The zoom level where the layer stops showing, or infinity when the layer
    doesn't set one.
    """

    visibility: StyleLayerVisibility

    @classmethod
    def _from_native(cls, raw):
        return cls(
            id=raw["id"],
            type=raw["type"],
            source_id=raw["source_id"],
            source_layer=raw["source_layer"],
            min_zoom=raw["min_zoom"],
            max_zoom=raw["max_zoom"],
            visibility=StyleLayerVisibility(raw["visibility"]),
        )


@dataclass(frozen=True, slots=True)
class StyleSourceOptions:
    """Settings of a source that change while the style holds it, for
    `MapHandle.set_style_source_options()`.

    See `mln_style_source_options` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/style_8h.html).
    """

    is_volatile: bool | None = None
    """Keeps the source's tiles out of the persistent cache. The setting
    replaces the `volatile` member of the source's JSON.
    """

    synchronous_tiling: bool | None = None
    """Makes a GeoJSON source build its tiles while the map renders, instead of
    in the background, so new data shows in the next frame. The setting
    replaces the `synchronousUpdate` member of the source's JSON.
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(
            is_volatile=raw["is_volatile"], synchronous_tiling=raw["synchronous_tiling"]
        )


@dataclass(frozen=True, slots=True)
class TextureImageInfo:
    """The layout of the pixels that `MapHandle.read_texture()` reads.

    See `mln_texture_image_info` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
    """

    width: int

    height: int

    stride: int
    """The bytes from the start of one row to the start of the next."""

    byte_length: int

    @classmethod
    def _from_native(cls, raw):
        return cls(
            width=raw["width"],
            height=raw["height"],
            stride=raw["stride"],
            byte_length=raw["byte_length"],
        )


@dataclass(frozen=True, slots=True)
class TextureReadbackResult:
    """The pixels that `MapHandle.read_texture()` reads.

    See `mln_texture_readback_result` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
    """

    data: bytes
    """Premultiplied RGBA pixels with 8 bits per channel, in rows from top to
    bottom.
    """

    info: TextureImageInfo

    @classmethod
    def _from_native(cls, raw):
        return cls(data=raw["data"], info=TextureImageInfo._from_native(raw["info"]))


@dataclass(frozen=True, slots=True)
class TileId:
    """The ID of a tile.

    `canonical_x` and `canonical_y` place the tile in the source's grid at
    zoom `canonical_z`. `overscaled_z` is the zoom that the map draws the
    tile at, and is greater when the source has no tiles that deep.

    See `mln_tile_id` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    overscaled_z: int

    canonical_z: int

    canonical_x: int

    canonical_y: int

    @classmethod
    def _from_native(cls, raw):
        return cls(
            overscaled_z=raw["overscaled_z"],
            canonical_z=raw["canonical_z"],
            canonical_x=raw["canonical_x"],
            canonical_y=raw["canonical_y"],
        )


@dataclass(frozen=True, slots=True)
class UnitBezier:
    """A timing curve from (0, 0) to (1, 1), with the control points (`x1`,
    `y1`) and (`x2`, `y2`).

    `x1` and `x2` are between 0 and 1.

    See `mln_unit_bezier` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    x1: float = 0.0

    y1: float = 0.0

    x2: float = 0.0

    y2: float = 0.0

    @classmethod
    def _from_native(cls, raw):
        return cls(x1=raw["x1"], y1=raw["y1"], x2=raw["x2"], y2=raw["y2"])


@dataclass(frozen=True, slots=True)
class Vec3:
    """A vector in three dimensions.

    See `mln_vec3` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    x: float = 0.0

    y: float = 0.0

    z: float = 0.0

    @classmethod
    def _from_native(cls, raw):
        return cls(x=raw["x"], y=raw["y"], z=raw["z"])


@dataclass(frozen=True, slots=True)
class Vec4:
    """A vector in four dimensions, such as a point in homogeneous coordinates.

    See `mln_vec4` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    x: float

    y: float

    z: float

    w: float

    @classmethod
    def _from_native(cls, raw):
        return cls(x=raw["x"], y=raw["y"], z=raw["z"], w=raw["w"])


@dataclass(frozen=True, slots=True)
class ViewBearingResult:
    """A bearing result, as `MapHandle.get_bearing_for_heading()` reports it.

    See `mln_view_bearing_result` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
    """

    has_bearing: bool
    """Whether a bearing is defined at the queried coordinate."""

    bearing: float
    """Camera bearing in degrees clockwise in (-180, 180\\] that aligns the
    requested geographic heading with the map's up axis. 0 without
    `has_bearing`.
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(has_bearing=raw["has_bearing"], bearing=raw["bearing"])


@dataclass(frozen=True, slots=True)
class ViewLocationInfo:
    """Properties of one location in a view, as `MapHandle.get_location_info()`
    reads them.

    See `mln_view_location_info` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
    """

    is_geographic: bool
    """Whether the view's projection represents geographic coordinates with a
    meaningful North direction (true on Mercator, the globe, and spherical
    registered projections; false on planar projections such as `identity` or
    `org.maplibre.planar`). Always populated.
    """

    occluded: bool | None
    """Whether the globe hides the location from the camera. False on planar
    projections.
    """

    elevation_meters: float | None
    """Height of the terrain that the map drew, in meters above sea level with
    the terrain's exaggeration. Present in `fields` only when requested and
    terrain was drawn at the location.
    """

    meters_per_pixel: float | None
    """How many meters a screen pixel covers at the view's zoom, ignoring pitch.
    In a registered projection, where a pixel can cover more meters in one
    direction than in another, it is the meters that a pixel covers from left
    to right on screen.
    """

    north_direction: NorthDirection | None
    """Where true geographic North points on screen, ignoring pitch perspective."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            is_geographic=raw["is_geographic"],
            occluded=raw["occluded"],
            elevation_meters=raw["elevation_meters"],
            meters_per_pixel=raw["meters_per_pixel"],
            north_direction=None
            if raw["north_direction"] is None
            else (
                _copy_variant(
                    raw["north_direction"],
                    {
                        "angle_degrees": NorthDirectionAngleDegreesVariant,
                        "pole": NorthDirectionPoleVariant,
                    },
                    {0: NorthDirectionUnavailableVariant},
                )
            ),
        )


@dataclass(frozen=True, slots=True)
class VulkanBorrowedTexture:
    """A Vulkan image of a borrowed ring.

    See `mln_vulkan_borrowed_texture` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    image: int
    """Your `VkImage`."""

    image_view: int
    """A 2D `VkImageView` of `image` with one mip level and one layer."""

    @classmethod
    def _from_native(cls, raw):
        return cls(image=raw["image"], image_view=raw["image_view"])


@dataclass(frozen=True, slots=True)
class VulkanBorrowedTexturesTarget:
    """A ring of your Vulkan images to render into, on the Vulkan device that
    you attach on.

    `physical_width` and `physical_height` give the images' size in pixels,
    which is usually `logical_size` times the map's scale factor. Each image
    must have that size, `format`, and `VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT`,
    and belong to the device's `VkDevice`. The ring holds up to
    `TEXTURE_RING_MAX_DEPTH` distinct images.

    Give the ring `depth_textures` to draw into each frame depth-tested
    against the map, as `FrameTransform` says: one for each of `textures`, at
    the same index, or none. Each frame clears the one at its slot, renders
    the map's depth and stencil into it, stores them, and leaves it in
    `depth_final_layout`, with `owner` as for the color image. They must have
    the size of `textures`, `depth_format`, one sample, and
    `VK_IMAGE_USAGE_DEPTH_STENCIL_ATTACHMENT_BIT`, and their views both the
    depth and the stencil aspect.

    See `mln_vulkan_borrowed_textures_target` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    logical_size: LogicalSize

    physical_width: int

    physical_height: int

    textures: Sequence[VulkanBorrowedTexture]

    format: int
    """The images' `VkFormat`."""

    final_layout: int
    """The `VkImageLayout` that each frame leaves its image in."""

    owner: VulkanImageOwner = VulkanImageOwner.GRAPHICS_QUEUE

    depth_textures: Sequence[VulkanBorrowedTexture] = ()

    depth_format: int = 0
    """The depth images' `VkFormat`, of
    `GpuDeviceCapabilities.depth_stencil_formats`.
    """

    depth_final_layout: int = 0
    """The `VkImageLayout` that each frame leaves its depth image in."""

    def __post_init__(self):
        object.__setattr__(self, "textures", _sequence(self.textures))
        object.__setattr__(self, "depth_textures", _sequence(self.depth_textures))

    @classmethod
    def _from_native(cls, raw):
        return cls(
            logical_size=LogicalSize._from_native(raw["logical_size"]),
            physical_width=raw["physical_width"],
            physical_height=raw["physical_height"],
            textures=tuple(
                VulkanBorrowedTexture._from_native(item) for item in raw["textures"]
            ),
            format=raw["format"],
            final_layout=raw["final_layout"],
            owner=VulkanImageOwner(raw["owner"]),
            depth_textures=tuple(
                VulkanBorrowedTexture._from_native(item)
                for item in raw["depth_textures"]
            ),
            depth_format=raw["depth_format"],
            depth_final_layout=raw["depth_final_layout"],
        )


@dataclass(frozen=True, slots=True)
class VulkanContextDescriptor:
    """The Vulkan device and queue that a render session uses.

    Keep these objects alive until every session on the device detaches or is
    released, or is abandoned, and you dispose of the device.

    See `mln_vulkan_context_descriptor` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
    """

    instance: int
    """A `VkInstance`."""

    physical_device: int
    """A `VkPhysicalDevice`."""

    device: int
    """A `VkDevice`."""

    graphics_queue: int
    """A `VkQueue` from `graphics_queue_family_index` that supports graphics. If
    you submit to it too, give the device your `QueueLock`.
    """

    graphics_queue_family_index: int = 0

    get_instance_proc_addr: int = 0
    """Your `vkGetInstanceProcAddr`, or null to use the Vulkan loader's."""

    get_device_proc_addr: int = 0
    """Your `vkGetDeviceProcAddr`, or null to look it up from the instance."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            instance=raw["instance"],
            physical_device=raw["physical_device"],
            device=raw["device"],
            graphics_queue=raw["graphics_queue"],
            graphics_queue_family_index=raw["graphics_queue_family_index"],
            get_instance_proc_addr=raw["get_instance_proc_addr"],
            get_device_proc_addr=raw["get_device_proc_addr"],
        )


@dataclass(frozen=True, slots=True)
class VulkanDeviceDescriptor:
    """Your Vulkan device and queue, for `GpuDeviceHandle.wrap()`.

    See `mln_vulkan_device_descriptor` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
    """

    context: VulkanContextDescriptor

    queue_lock: QueueLock | NativeQueueLock = field(default_factory=lambda: QueueLock())
    """Your lock on `context.graphics_queue`, when you submit to it yourself.
    Give every device that wraps the queue the same lock.
    """

    enabled_extensions: Sequence[str] = ()
    """The names of the device extensions that you enabled on `context.device`,
    such as "VK_KHR_external_semaphore_fd". Vulkan offers no way to ask a
    device which extensions it has, so the device offers the export kinds and
    `GpuSyncKind.SYNC_FD` only when the extensions that they need are listed
    here, and none of them when the list is empty.
    """

    enabled_features: int = 0
    """A `VkPhysicalDeviceFeatures2` that holds the features you enabled on
    `context.device`, or null when you enabled none. Vulkan offers no way to
    ask a device which features it has, so the device uses only the ones
    reported here. The library reads `timelineSemaphore` from a
    `VkPhysicalDeviceVulkan12Features` or
    `VkPhysicalDeviceTimelineSemaphoreFeatures` in its `pNext` chain, and
    skips the chain's other structures. If you enabled features through
    `VkDeviceCreateInfo.pEnabledFeatures`, copy them into the
    `VkPhysicalDeviceFeatures2`'s `features`.
    """

    def __post_init__(self):
        object.__setattr__(
            self, "enabled_extensions", _sequence(self.enabled_extensions)
        )

    @classmethod
    def _from_native(cls, raw):
        return cls(
            context=VulkanContextDescriptor._from_native(raw["context"]),
            queue_lock=QueueLock(),
            enabled_extensions=tuple(item for item in raw["enabled_extensions"]),
            enabled_features=raw["enabled_features"],
        )


@dataclass(frozen=True, slots=True)
class VulkanSurfaceTarget:
    """Your Vulkan surface to present to.

    Make it with the instance of the Vulkan device that you attach on. The
    device's queue family must support presenting to the surface. The session
    creates the swapchain, and destroys it but not the surface.

    See `mln_vulkan_surface_target` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    logical_size: LogicalSize

    surface: int
    """Your `VkSurfaceKHR`."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            logical_size=LogicalSize._from_native(raw["logical_size"]),
            surface=raw["surface"],
        )


@dataclass(frozen=True, slots=True)
class VulkanTextureFrame:
    """The Vulkan image of an acquired frame: a borrowed ring's, or an exported
    ring's on a Vulkan device, which is the image whose memory the ring
    shares.

    A borrowed ring's frame leaves its images with the queue family that its
    `VulkanImageOwner` names. An exported ring's frame releases them to
    VK_QUEUE_FAMILY_FOREIGN_EXT for Android hardware buffers, and for dmabufs
    on a device with VK_EXT_queue_family_foreign, and to
    VK_QUEUE_FAMILY_EXTERNAL otherwise. Acquire them from that queue family.

    The depth members are set when the frame has a depth image, as for
    `MetalTextureFrame`. Otherwise they are zero.

    See `mln_vulkan_texture_frame` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
    """

    image: int
    """The VkImage."""

    image_view: int
    """The VkImageView."""

    device: int
    """The image's VkDevice."""

    format: int
    """The image's VkFormat."""

    layout: int
    """The VkImageLayout that the frame left the image in."""

    depth_image: int
    """The VkImage that holds the frame's depth and stencil."""

    depth_image_view: int
    """A VkImageView of the depth image's depth and stencil aspects."""

    depth_format: int
    """The depth image's VkFormat."""

    depth_layout: int
    """The VkImageLayout that the frame left the depth image in."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            image=raw["image"],
            image_view=raw["image_view"],
            device=raw["device"],
            format=raw["format"],
            layout=raw["layout"],
            depth_image=raw["depth_image"],
            depth_image_view=raw["depth_image_view"],
            depth_format=raw["depth_format"],
            depth_layout=raw["depth_layout"],
        )


@dataclass(frozen=True, slots=True)
class Wake:
    """A callback that tells the caller when work is ready.

    The callback runs on the binding's dispatcher thread, after native queues
    the call.

    See `mln_wake` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/wake_8h.html).
    """

    callback: WakeCallback | None = None

    def _invoke_callback(self):
        callback = self.callback
        assert callback is not None
        return callback()

    @classmethod
    def native(
        cls, callback: int, user_data: int = 0, release_user_data: int = 0
    ) -> NativeWake:
        """A native registration, whose function pointers, context, and release
        the host's native code supplies as addresses. Zero is null. The
        binding copies each address unchanged, and native code validates
        them.
        """
        from . import _native

        return NativeWake._from_registration(
            _native._NativeRegistration(
                "mln_wake", (callback,), user_data, release_user_data
            )
        )


class NativeWake:
    """A native `Wake` from `Wake.native`, accepted wherever a `Wake` is.

    The first call that carries it consumes it. Native code releases the
    context of a call that it accepts, and the binding releases the context
    of a call that native code does not accept. A second call raises an
    invalid-state error.
    """

    __slots__ = ("_registration",)

    def __init__(self):
        raise TypeError("native registrations come from Wake.native")

    @classmethod
    def _from_registration(cls, registration):
        value = cls.__new__(cls)
        value._registration = registration
        return value


@dataclass(frozen=True, slots=True)
class WaylandSurfaceTarget:
    """A Wayland surface to present to.

    Keep the display connected until the session's detach completes. On an
    OpenGL device, if you also use EGL on the display, initialize it before
    you attach.

    See `mln_wayland_surface_target` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    logical_size: LogicalSize

    display: int
    """Your `wl_display*`."""

    surface: int
    """Your `wl_surface*`, on `display`."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            logical_size=LogicalSize._from_native(raw["logical_size"]),
            display=raw["display"],
            surface=raw["surface"],
        )


@dataclass(frozen=True, slots=True)
class WebCanvasTarget:
    """A canvas to present to.

    The session makes the canvas's "webgpu" or "webgl2" context with the
    device's backend, and sets the canvas's size to `logical_size` at the
    map's scale factor. Attached without a device, it renders with the
    build's backend: a WebGPU build asks the browser for a device, and
    attaches once it has one. For an OpenGL device that wraps your WebGL2
    context, the canvas must be the context's own.

    When the browser loses a session's WebGPU device or WebGL2 context, the
    session fails with `Status.TARGET_LOST`, and once you release it, you can
    attach a new session to the canvas. A new session on a canvas whose
    WebGL2 context is still lost attaches once the browser restores the
    context. An OpenGL device that wraps your WebGL2 context leaves restoring
    it to you: the browser restores a lost context only when a
    `webglcontextlost` listener calls `preventDefault()`. After Chromium's
    GPU process restarts, though, an `OffscreenCanvas` in a Web Worker shows
    no new frames, and the worker gets no more animation frames: the page has
    to load again.

    A WebGL2 context stays with its canvas after you release the session, so
    that a new session can attach to the same canvas. Browsers keep only
    about 16 WebGL contexts at once and lose the oldest past that, which
    blanks its map. When you're done with a canvas, call `loseContext()` on
    the `WEBGL_lose_context` extension of its "webgl2" context.

    See `mln_web_canvas_target` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    logical_size: LogicalSize

    canvas: int
    """An `OffscreenCanvas`, such as one from
    `HTMLCanvasElement.transferControlToOffscreen()` that you posted to the
    library's Web Worker, or an `HTMLCanvasElement` when the library runs on
    the page's thread.
    """

    format: str = ""
    """For a WebGPU device, the `GPUTextureFormat` to configure the canvas with,
    such as `bgra8unorm`. Empty for a format that the device's adapter
    prefers.
    """

    @classmethod
    def _from_native(cls, raw):
        return cls(
            logical_size=LogicalSize._from_native(raw["logical_size"]),
            canvas=raw["canvas"],
            format=raw["format"],
        )


@dataclass(frozen=True, slots=True)
class WebGlBorrowedTexturesTarget:
    """A ring of your WebGL2 textures to render into, on an OpenGL device that
    `GpuDeviceHandle.wrap()` made from your `WebGL2RenderingContext`.

    `physical_width` and `physical_height` give the textures' size in pixels,
    which is usually `logical_size` times the map's scale factor. Each
    texture must be a `GL_TEXTURE_2D` texture of your context with `RGBA8`
    storage of that size. The ring holds up to `TEXTURE_RING_MAX_DEPTH`
    distinct textures.

    Give the ring `depth_textures` to draw into each frame depth-tested
    against the map, as `FrameTransform` says: one for each of `textures`, at
    the same index, or none. Each frame clears the one at its slot, and
    renders the map's depth and stencil into it. They must be distinct
    `GL_TEXTURE_2D` textures of your context, with storage of the size of
    `textures` in a format of `GpuDeviceCapabilities.depth_stencil_formats`.

    See `mln_web_gl_borrowed_textures_target` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    logical_size: LogicalSize

    physical_width: int

    physical_height: int

    textures: Sequence[int]
    """Your `WebGLTexture`s."""

    depth_textures: Sequence[int] = ()
    """Your `WebGLTexture`s of depth and stencil."""

    def __post_init__(self):
        object.__setattr__(self, "textures", _sequence(self.textures))
        object.__setattr__(self, "depth_textures", _sequence(self.depth_textures))

    @classmethod
    def _from_native(cls, raw):
        return cls(
            logical_size=LogicalSize._from_native(raw["logical_size"]),
            physical_width=raw["physical_width"],
            physical_height=raw["physical_height"],
            textures=tuple(item for item in raw["textures"]),
            depth_textures=tuple(item for item in raw["depth_textures"]),
        )


@dataclass(frozen=True, slots=True)
class WebGlContextDescriptor:
    """The WebGL2 context that an OpenGL device wraps.

    See `mln_web_gl_context_descriptor` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
    """

    context: int
    """Your `WebGL2RenderingContext`."""

    @classmethod
    def _from_native(cls, raw):
        return cls(context=raw["context"])


@dataclass(frozen=True, slots=True)
class WebGlTextureFrame:
    """The WebGL2 texture of an acquired frame.

    The depth member is set when the frame has a depth texture: one of a
    borrowed ring's `depth_textures`. Otherwise it is 0.

    See `mln_web_gl_texture_frame` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/texture_8h.html).
    """

    texture: int
    """The `WebGLTexture`."""

    target: int
    """The texture's target (`GL_TEXTURE_2D`)."""

    depth_texture: int
    """The `WebGLTexture` that holds the frame's depth and stencil."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            texture=raw["texture"],
            target=raw["target"],
            depth_texture=raw["depth_texture"],
        )


@dataclass(frozen=True, slots=True)
class WglContextDescriptor:
    """Your WGL context, which each session's context shares objects with.

    See `mln_wgl_context_descriptor` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gpu__device_8h.html).
    """

    device_context: int
    """An `HDC` with the pixel format of `share_context`."""

    share_context: int
    """Your `HGLRC`."""

    get_proc_address: int = 0
    """Your `wglGetProcAddress`, or null to use the system's."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            device_context=raw["device_context"],
            share_context=raw["share_context"],
            get_proc_address=raw["get_proc_address"],
        )


@dataclass(frozen=True, slots=True)
class Win32WindowTarget:
    """A Win32 window to present to.

    On an OpenGL device, the session sets the window's pixel format, so don't
    set one yourself. While the window is minimized, frame demands finish
    with `RenderResult.TARGET_NOT_READY`.

    See `mln_win32_window_target` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    logical_size: LogicalSize

    window: int
    """Your `HWND`."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            logical_size=LogicalSize._from_native(raw["logical_size"]),
            window=raw["window"],
        )


@dataclass(frozen=True, slots=True)
class WorldPoint:
    """A point in a map projection's world square: (0, 0) is the top-left corner
    of tile 0/0/0, (1, 1) is its bottom-right corner, and `y` grows down.

    This is the horizontal coordinate space of `FrameTransform.matrix` and
    `FreeCamera.position`. In a wrapping projection such as Web Mercator, `x`
    extends past \\[0, 1\\] into neighboring world copies.

    See `mln_world_point` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/view_8h.html).
    """

    x: float = 0.0

    y: float = 0.0

    @classmethod
    def _from_native(cls, raw):
        return cls(x=raw["x"], y=raw["y"])


@dataclass(frozen=True, slots=True)
class XlibWindowTarget:
    """An X11 window to present to, through Xlib.

    Keep the display connected until the session's detach completes.

    See `mln_xlib_window_target` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
    """

    logical_size: LogicalSize

    display: int
    """Your `Display*`."""

    window: int
    """Your `Window`, on `display`."""

    @classmethod
    def _from_native(cls, raw):
        return cls(
            logical_size=LogicalSize._from_native(raw["logical_size"]),
            display=raw["display"],
            window=raw["window"],
        )


class CameraTransitionEndCallback(Protocol):
    """Receives the end of a camera change.

    See `mln_camera_transition_end_callback` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
    """

    def __call__(self, end: CameraTransitionEnd, /) -> None: ...


class LogCallback(Protocol):
    """Receives a log message.

    The callback runs on the binding's dispatcher thread, after native queues
    the call.

    See `mln_log_callback` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/logging_8h.html).
    """

    def __call__(
        self, severity: LogSeverity, event: LogEvent, code: int, message: str, /
    ) -> None: ...


class PluginSourceCancelTileCallback(Protocol):
    """Reports that the map no longer needs a previously requested tile.

    See `mln_plugin_source_cancel_tile_callback` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
    """

    def __call__(self, info: PluginTileCancelInfo, /) -> None: ...


class PluginSourceFetchTileCallback(Protocol):
    """Asks a plugin source to load a tile.

    Answer `request` now or later from any thread with
    `TileRequestHandle.deliver()`. Disposing of `request` without an answer
    fails the tile load.

    See `mln_plugin_source_fetch_tile_callback` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/plugin__source_8h.html).
    """

    def __call__(
        self, info: PluginTileFetchInfo, request: TileRequestHandle, /
    ) -> None: ...


class ResourceProviderCallback(Protocol):
    """Serves a network request in place of the library.

    Answer with `ResourceRequestHandle.complete()`, now or later, from any
    thread. `ResourceResponseStatus.PASS_THROUGH` hands the request back to
    the library. A request disposed of without an answer fails.

    See `mln_resource_provider_callback` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    def __call__(
        self, request: ResourceRequestInfo, handle: ResourceRequestHandle, /
    ) -> None: ...


class ResourceRequestCancelCallback(Protocol):
    """Reports that the library no longer needs a resource request.

    The request no longer accepts an answer, so stop working on it and
    dispose of it.

    See `mln_resource_request_cancel_callback` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    def __call__(self, /) -> None: ...


class ResourceTransformCallback(Protocol):
    """Changes a network request before the library sends it.

    The request waits until you answer with
    `ResourceTransformRequestHandle.complete()` or
    `ResourceTransformRequestHandle.fail()`. Disposing of `request` without
    an answer fails the request. You can answer now or later, from any
    thread.

    The library calls the transform before every attempt to send a request:
    the first, each retry, and each check of a cached copy with its server.
    `url` is the request's URL before any transform, every time.

    See `mln_resource_transform_callback` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    def __call__(
        self, kind: ResourceKind, url: str, request: ResourceTransformRequestHandle, /
    ) -> None: ...


class RuntimeEventCallback(Protocol):
    """Receives a batch of events.

    See `mln_runtime_event_callback` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/runtime_8h.html).
    """

    def __call__(self, events: tuple[RuntimeEvent, ...], /) -> None: ...


class WakeCallback(Protocol):
    """Tells the caller that work is ready for it.

    One call can stand for several pieces of ready work, so take all of it
    each time.

    The callback runs on the binding's dispatcher thread, after native queues
    the call.

    See `mln_wake_callback` in the
    [C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/wake_8h.html).
    """

    def __call__(self, /) -> None: ...


CAMERA_AXIS_NOTCH_CAPACITY: Final[int] = 8
"""The most notch grids on one axis.

See `MLN_CAMERA_AXIS_NOTCH_CAPACITY` in the
[C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
"""

DIAGNOSTIC_MESSAGE_CAPACITY: Final[int] = 4096
"""The size of a diagnostic message in bytes, with its terminator.

See `MLN_DIAGNOSTIC_MESSAGE_CAPACITY` in the
[C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/base_8h.html).
"""

FRAME_DEMAND_TOKEN_PACED: Final[int] = 18446744073709551614
"""The token of the frame results of the demands of a map's frame pacing, which
`MapHandle.set_frame_pacing()` sets. Your own demands can't use it.

See `MLN_FRAME_DEMAND_TOKEN_PACED` in the
[C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
"""

FRAME_DEMAND_TOKEN_STILL_IMAGE: Final[int] = 18446744073709551615
"""The token of the frame results of the demand that a map holds for an image of
`MapHandle.request_still_image()`, which says how that demand runs. Your own
demands can't use it.

See `MLN_FRAME_DEMAND_TOKEN_STILL_IMAGE` in the
[C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
"""

GESTURE_RESULT_EVENT_CAPACITY: Final[int] = 4
"""The most events that one input reports.

See `MLN_GESTURE_RESULT_EVENT_CAPACITY` in the
[C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/gesture_8h.html).
"""

PROJECTION_NAME_CAPACITY: Final[int] = 128
"""Maximum byte length of a projection name, including its NUL terminator.

See `MLN_PROJECTION_NAME_CAPACITY` in the
[C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/map_8h.html).
"""

TEXTURE_RING_MAX_DEPTH: Final[int] = 8
"""The most textures that a map's texture ring can have.

See `MLN_TEXTURE_RING_MAX_DEPTH` in the
[C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
"""

VULKAN_NON_DISPATCHABLE_HANDLE_NULL: Final[int] = 0
"""The null Vulkan non-dispatchable handle.

See `MLN_VULKAN_NON_DISPATCHABLE_HANDLE_NULL` in the
[C API reference](https://maplibre.org/maplibre-native-ffi/reference/c/render__target_8h.html).
"""
