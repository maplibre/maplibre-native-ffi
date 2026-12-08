//go:build cgo && mln_egl

package maplibre

import "maplibre.org/maplibre-native-ffi/bindings/go/internal/testsupport"

const (
	buildBackend    = RenderBackendFlagOpenGL
	graphicsBackend = testsupport.BackendEGL
	// The backend of a device that the tests make without the test graphics:
	// the library builds every backend, so a device left to choose may pick
	// another one.
	deviceBackend = RenderBackendOpenGL
	// Only a Vulkan device takes a queue lock.
	queueLockSupported = false
)

// wrapDevice makes an OpenGL device in the share group of the test graphics'
// EGL context. Only a Vulkan device takes a queue lock.
func wrapDevice(context testsupport.Context, _ QueueLock) (*GPUDeviceHandle, error) {
	return WrapGPUDevice(GPUDeviceDescriptorEGLVariant{Value: EGLContextDescriptor{
		Display:        context.EGLDisplay,
		Config:         context.EGLConfig,
		ShareContext:   context.EGLContext,
		GetProcAddress: context.GetProcAddress,
	}})
}

// A target on the shared EGL context takes the caller driver, which runs on
// the thread the fixture made that context current on.
func attachBorrowedTexture(
	m *MapHandle, device *GPUDeviceHandle, size LogicalSize, textures []*testsupport.Texture,
	options RenderAttachOptions,
) (*Future[struct{}], error) {
	ring := make([]uint32, len(textures))
	for index, texture := range textures {
		ring[index] = texture.Info.OpenGLTexture
	}
	info := textures[0].Info
	return m.AttachTarget(RenderTargetOpenGLBorrowedTexturesVariant{Value: OpenGLBorrowedTexturesTarget{
		LogicalSize:    size,
		PhysicalWidth:  info.Width,
		PhysicalHeight: info.Height,
		Textures:       ring,
		Target:         info.OpenGLTarget,
	}}, device, options)
}

func withFrameView(frame *AcquiredFrameHandle, use func(frameView) error) error {
	return frame.WithTexture(AcquiredFrameTextureKindOpenGL, func(view AcquiredFrameTextureView) error {
		return use(view.(AcquiredFrameTextureViewOpenGLVariant).Value)
	})
}

func plainValue(view frameView) uint64 {
	return uint64(view.(OpenGLTextureFrameView).Target())
}

func readTexture(view frameView) error {
	_, err := view.(OpenGLTextureFrameView).Texture()
	return err
}
