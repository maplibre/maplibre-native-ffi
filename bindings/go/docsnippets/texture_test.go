// Snippets for the docs site's Render to a texture page. They compile with the
// tests, which never run them.
package docsnippets

import (
	"context"
	"errors"
	"sync"

	"maplibre.org/maplibre-native-ffi/bindings/go/maplibre"
)

// onFrameWake comes from the Render to a window page's file.

// The host's draw, which samples the image view.
func drawMap(imageView uint64) {}

// The host's wait for a GPU sync, as for a frame's producer sync.
func waitForSync(gpuSync *maplibre.GPUSync) {}

func destroyTextures(images, views [2]uint64) {}

func drawFrame(m *maplibre.MapHandle) error {
	// #region acquire
	frame, err := m.AcquireFrame()
	if err != nil {
		return err
	}
	if frame == nil {
		return nil // No new frame yet.
	}

	// Sample the texture, and wait for those reads to finish.
	err = frame.WithTexture(
		maplibre.AcquiredFrameTextureKindVulkan,
		func(texture maplibre.AcquiredFrameTextureView) error {
			vulkan := texture.(maplibre.AcquiredFrameTextureViewVulkanVariant).Value
			imageView, err := vulkan.ImageView()
			if err != nil {
				return err
			}
			drawMap(imageView)
			return nil
		},
	)

	return errors.Join(err, frame.Release(maplibre.GPUSync{Kind: maplibre.GPUSyncKindCPUComplete}))
	// #endregion acquire
}

func renderToTexture(
	ctx context.Context,
	m *maplibre.MapHandle,
	vulkan maplibre.VulkanContextDescriptor,
	features uintptr,
	queue *sync.Mutex,
	images, views, newImages, newViews [2]uint64,
) error {
	// #region attach-options
	options := maplibre.RenderAttachOptions{
		Driver:    maplibre.RenderDriverKindCoreWorker,
		FrameWake: maplibre.Wake{Callback: onFrameWake},
	}
	// #endregion attach-options

	// #region attach-borrowed
	// Your VkDevice and graphics queue.
	device, err := maplibre.WrapGPUDevice(maplibre.GPUDeviceDescriptorVulkanVariant{
		Value: maplibre.VulkanDeviceDescriptor{
			Context: vulkan,
			// Only if your renderer also submits to the graphics queue, under
			// the same mutex.
			QueueLock: maplibre.QueueLock{
				Lock: queue.Lock, Unlock: queue.Unlock,
			},
			// The device extensions that you enabled on your VkDevice.
			EnabledExtensions: []string{
				"VK_KHR_swapchain",
				"VK_KHR_external_semaphore_fd",
			},
			// The address of the VkPhysicalDeviceFeatures2 chain that you
			// enabled on your VkDevice, such as its timelineSemaphore.
			EnabledFeatures: features,
		},
	})
	if err != nil {
		return err
	}

	ring := maplibre.RenderTargetVulkanBorrowedTexturesVariant{
		Value: maplibre.VulkanBorrowedTexturesTarget{
			// The map's size in logical pixels.
			LogicalSize: maplibre.LogicalSize{Width: 800, Height: 600},
			// The size of your textures in device pixels.
			PhysicalWidth:  1600,
			PhysicalHeight: 1200,
			// Your VkImage and VkImageView for each texture of the ring.
			Textures: []maplibre.VulkanBorrowedTexture{
				{Image: images[0], ImageView: views[0]},
				{Image: images[1], ImageView: views[1]},
			},
			Format:      37, // VK_FORMAT_R8G8B8A8_UNORM
			FinalLayout: 5,  // VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL
		},
	}

	ready, err := m.AttachTarget(ring, device, options)
	// The map keeps the device until the target detaches.
	err = errors.Join(err, device.Dispose())
	if err != nil {
		return err
	}
	if _, err := ready.Await(ctx); err != nil {
		return err
	}
	// #endregion attach-borrowed

	if err := drawFrame(m); err != nil {
		return err
	}

	// #region resize-borrowed
	resized := maplibre.RenderTargetVulkanBorrowedTexturesVariant{
		Value: maplibre.VulkanBorrowedTexturesTarget{
			LogicalSize:    maplibre.LogicalSize{Width: 1024, Height: 768},
			PhysicalWidth:  2048,
			PhysicalHeight: 1536,
			// Your new textures, at the new size.
			Textures: []maplibre.VulkanBorrowedTexture{
				{Image: newImages[0], ImageView: newViews[0]},
				{Image: newImages[1], ImageView: newViews[1]},
			},
			Format:      37,
			FinalLayout: 5,
		},
	}

	retargeted, err := m.SetTarget(resized)
	if err != nil {
		return err
	}
	// The map's last work on the old textures.
	lastWork, err := retargeted.Await(ctx)
	if err != nil {
		return err
	}
	waitForSync(lastWork)
	// vkDestroyImageView and vkDestroyImage
	destroyTextures(images, views)
	// #endregion resize-borrowed
	return nil
}

// An example without an output comment compiles but never runs.
func Example_texture() {
	var none [2]uint64
	_ = renderToTexture(context.Background(), nil, maplibre.VulkanContextDescriptor{}, 0, &sync.Mutex{}, none, none, none, none)
}
