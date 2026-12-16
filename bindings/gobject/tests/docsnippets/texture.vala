// Snippets for the docs site's Render to a texture page. They compile with
// the tests, which never run them.

using MaplibreNativeFfi;

namespace Texture {
	// The frame wake from the Render to a window page.
	void on_frame_wake () {
	}

	// The host's draw, which samples the image view.
	void draw_map (uint64 image_view) {
	}

	// The host's wait for the map's GPU work, as for a frame's
	// producer sync.
	void wait_for_sync (GpuSync sync) {
	}

	void destroy_textures (uint64[] images, uint64[] views) {
	}

	public void draw_frame (Map map) throws GLib.Error {
		// #region acquire
		var frame = map.acquire_frame ();
		if (frame == null) {
			return; // No new frame yet.
		}

		// Sample the texture, and wait for those reads to finish.
		var texture = frame.get_texture (AcquiredFrameTextureKind.VULKAN);
		draw_map (texture.get_vulkan ().get_image_view ());

		frame.release ({ kind: GpuSyncKind.CPU_COMPLETE });
		// #endregion acquire
	}

	public async void render_to_texture (
		Map map,
		VulkanContextDescriptor vulkan,
		void* features,
		uint64[] images,
		uint64[] views,
		uint64[] new_images,
		uint64[] new_views
	) throws GLib.Error {
		// #region attach-options
		var frame_wake = new Wake ();
		frame_wake.set_callback (on_frame_wake);
		var options = new RenderAttachOptions () {
			driver = RenderDriverKind.CORE_WORKER,
			frame_wake = frame_wake,
		};
		// #endregion attach-options

		// #region attach-borrowed
		// Your VkDevice and graphics queue. A queue lock, which your
		// renderer needs only if it also submits to the graphics queue,
		// takes native callbacks that only C code can set.
		var device = new GpuDevice.wrap (
			new GpuDeviceDescriptor.vulkan (
				new VulkanDeviceDescriptor () {
					context = vulkan,
					// The device extensions that you enabled on your
					// VkDevice.
					enabled_extensions = {
						"VK_KHR_swapchain",
						"VK_KHR_external_semaphore_fd",
					},
					// The VkPhysicalDeviceFeatures2 chain that you
					// enabled on your VkDevice, such as its
					// timelineSemaphore.
					enabled_features = features,
				}
			)
		);

		var ring = new VulkanBorrowedTexturesTarget () {
			// The map's size in logical pixels.
			logical_size = { width: 800, height: 600 },
			// The size of your textures in device pixels.
			physical_width = 1600,
			physical_height = 1200,
			format = 37, // VK_FORMAT_R8G8B8A8_UNORM
			// VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL
			final_layout = 5,
		};
		// Your VkImage and VkImageView for each texture of the ring.
		ring.set_textures ({
			{ image: images[0], image_view: views[0] },
			{ image: images[1], image_view: views[1] },
		});

		// The map keeps the device until the target detaches.
		yield map.attach_target_async (
			new RenderTarget.vulkan_borrowed_textures (ring), device, options
		);
		device.dispose ();
		// #endregion attach-borrowed

		// #region resize-borrowed
		var resized = new VulkanBorrowedTexturesTarget () {
			logical_size = { width: 1024, height: 768 },
			physical_width = 2048,
			physical_height = 1536,
			format = 37,
			final_layout = 5,
		};
		// Your new textures, at the new size.
		resized.set_textures ({
			{ image: new_images[0], image_view: new_views[0] },
			{ image: new_images[1], image_view: new_views[1] },
		});

		var sync = yield map.set_target_async (
			new RenderTarget.vulkan_borrowed_textures (resized)
		);
		// Wait for its sync before you destroy the old textures.
		wait_for_sync (sync);
		// vkDestroyImageView and vkDestroyImage
		destroy_textures (images, views);
		// #endregion resize-borrowed
	}
}
