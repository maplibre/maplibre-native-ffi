//go:build cgo && mln_metal

package maplibre

import "maplibre.org/maplibre-native-ffi/bindings/go/internal/testsupport"

const (
	buildBackend    = RenderBackendFlagMetal
	graphicsBackend = testsupport.BackendMetal
	// The backend of a device that the tests make without the test graphics:
	// the library builds every backend, so a device left to choose may pick
	// another one.
	deviceBackend = RenderBackendMetal
	// Only a Vulkan device takes a queue lock.
	queueLockSupported = false
)

// wrapDevice wraps the test graphics' Metal device. Only a Vulkan device takes
// a queue lock.
func wrapDevice(context testsupport.Context, _ QueueLock) (*GPUDeviceHandle, error) {
	return WrapGPUDevice(GPUDeviceDescriptorMetalVariant{
		Value: MetalDeviceDescriptor{Device: context.MetalDevice},
	})
}

func attachBorrowedTexture(
	m *MapHandle, device *GPUDeviceHandle, size LogicalSize, textures []*testsupport.Texture,
	options RenderAttachOptions,
) (*Future[struct{}], error) {
	ring := make([]uintptr, len(textures))
	for index, texture := range textures {
		ring[index] = texture.Info.MetalTexture
	}
	info := textures[0].Info
	return m.AttachTarget(RenderTargetMetalBorrowedTexturesVariant{Value: MetalBorrowedTexturesTarget{
		LogicalSize:    size,
		PhysicalWidth:  info.Width,
		PhysicalHeight: info.Height,
		Textures:       ring,
	}}, device, options)
}

func withFrameView(frame *AcquiredFrameHandle, use func(frameView) error) error {
	return frame.WithTexture(AcquiredFrameTextureKindMetal, func(view AcquiredFrameTextureView) error {
		return use(view.(AcquiredFrameTextureViewMetalVariant).Value)
	})
}

func plainValue(view frameView) uint64 {
	return view.(MetalTextureFrameView).PixelFormat()
}

func readTexture(view frameView) error {
	_, err := view.(MetalTextureFrameView).UnsafeTexture()
	return err
}
