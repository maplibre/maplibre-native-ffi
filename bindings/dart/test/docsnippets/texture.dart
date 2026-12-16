// Snippets for the docs site's Render to a texture page. They are analyzed
// with the tests, which never run them.

import 'package:maplibre_native_ffi/maplibre_native_ffi.dart';

late MapHandle map;

// The frame wake from the Render to a window page.
void onFrameWake() {}

// The host's draw, which samples the image view.
void drawMap(int imageView) {}

// The host's wait for a GPU sync, as for an acquired frame's producer
// sync.
void waitForSync(GpuSync sync) {}

void destroyTextures(List<int> images, List<int> views) {}

void drawFrame() {
  // #region acquire
  final frame = map.acquireFrame();
  if (frame == null) {
    return; // No new frame yet.
  }

  // Sample the texture, and wait for those reads to finish.
  frame.withTexture(AcquiredFrameTextureKind.vulkan, (texture) {
    if (texture case ScopedAcquiredFrameTextureVulkan(:final value)) {
      drawMap(value.imageView);
    }
  });

  frame.release(const GpuSync(kind: GpuSyncKind.cpuComplete));
  // #endregion acquire
}

Future<void> renderToTexture(
  VulkanContextDescriptor vulkan,
  NativePointer features,
  NativePointer lockQueue,
  NativePointer unlockQueue,
  List<int> images,
  List<int> views,
  List<int> newImages,
  List<int> newViews,
) async {
  // #region attach-options
  final options = RenderAttachOptions(
    driver: RenderDriverKind.coreWorker,
    frameWake: const Wake(callback: onFrameWake),
  );
  // #endregion attach-options

  // #region attach-borrowed
  // Your VkDevice and graphics queue.
  final device = GpuDeviceHandle.wrap(
    GpuDeviceDescriptor.vulkan(
      VulkanDeviceDescriptor(
        context: vulkan,
        // Only if your renderer also submits to the graphics queue. The
        // lock and unlock are native function pointers.
        queueLock: QueueLock.native(
          lock: lockQueue,
          unlock: unlockQueue,
        ),
        // The device extensions that you enabled on your VkDevice.
        enabledExtensions: [
          'VK_KHR_swapchain',
          'VK_KHR_external_semaphore_fd',
        ],
        // The VkPhysicalDeviceFeatures2 chain that you enabled on your
        // VkDevice, such as its timelineSemaphore.
        enabledFeatures: features,
      ),
    ),
  );

  final ring = RenderTarget.vulkanBorrowedTextures(
    VulkanBorrowedTexturesTarget(
      // The map's size in logical pixels.
      logicalSize: const LogicalSize(width: 800, height: 600),
      // The size of your textures in device pixels.
      physicalWidth: 1600,
      physicalHeight: 1200,
      // Your VkImage and VkImageView for each texture of the ring.
      textures: [
        VulkanBorrowedTexture(image: images[0], imageView: views[0]),
        VulkanBorrowedTexture(image: images[1], imageView: views[1]),
      ],
      format: 37, // VK_FORMAT_R8G8B8A8_UNORM
      finalLayout: 5, // VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL
    ),
  );

  final attach = map.attachTarget(ring, options, device: device);
  // The map keeps the device until the target detaches.
  device.dispose();
  await attach;
  // #endregion attach-borrowed

  // #region resize-borrowed
  final resized = RenderTarget.vulkanBorrowedTextures(
    VulkanBorrowedTexturesTarget(
      logicalSize: const LogicalSize(width: 1024, height: 768),
      physicalWidth: 2048,
      physicalHeight: 1536,
      // Your new textures, at the new size.
      textures: [
        VulkanBorrowedTexture(
          image: newImages[0],
          imageView: newViews[0],
        ),
        VulkanBorrowedTexture(
          image: newImages[1],
          imageView: newViews[1],
        ),
      ],
      format: 37,
      finalLayout: 5,
    ),
  );

  final sync = await map.setTarget(resized);
  // Wait for its sync before you destroy the old textures.
  if (sync != null) waitForSync(sync);
  // vkDestroyImageView and vkDestroyImage
  destroyTextures(images, views);
  // #endregion resize-borrowed
}
