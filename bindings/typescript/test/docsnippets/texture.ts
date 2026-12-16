// Snippets for the docs site's Render to a texture page. They are type-checked
// with the tests, which never run them.

import {
  AcquiredFrameTextureKind,
  GpuDeviceHandle,
  type GpuSync,
  GpuSyncKind,
  type MapHandle,
  QueueLock,
  type RenderAttachOptions,
  RenderDriverKind,
  type RenderTarget,
  type VulkanContextDescriptor,
} from "../../src/index.ts";

declare const map: MapHandle;

// The frame wake from the Render to a window page.
function onFrameWake(): void {}

// The host's draw, which samples the image view.
function drawMap(_imageView: bigint): void {}

type Pair = readonly [bigint, bigint];

function destroyTextures(_images: Pair, _views: Pair): void {}

// Waits for the GPU work that a sync names, as your renderer does.
function waitForSync(_sync: GpuSync | undefined): void {}

export function drawFrame(): void {
  // #region acquire
  const frame = map.acquireFrame();
  if (frame === undefined) {
    return; // No new frame yet.
  }

  // Sample the texture, and wait for those reads to finish.
  frame.withTexture(AcquiredFrameTextureKind.vulkan, (texture) => {
    if (texture.kind === "vulkan") drawMap(texture.value.imageView);
  });

  frame.release({
    kind: GpuSyncKind.cpuComplete,
    handle: 0n,
    value: 0n,
  });
  // #endregion acquire
}

export async function renderToTexture(
  vulkan: VulkanContextDescriptor,
  features: bigint,
  lockQueue: bigint,
  unlockQueue: bigint,
  images: Pair,
  views: Pair,
  newImages: Pair,
  newViews: Pair,
): Promise<void> {
  // #region attach-options
  const options: RenderAttachOptions = {
    driver: RenderDriverKind.coreWorker,
    frameWake: { callback: onFrameWake },
  };
  // #endregion attach-options

  // #region attach-borrowed
  // Your VkDevice and graphics queue.
  const device = GpuDeviceHandle.wrap({
    kind: "vulkan",
    value: {
      context: vulkan,
      // Only if your renderer also submits to the graphics queue. The
      // lock and unlock are native function pointers.
      queueLock: QueueLock.native({
        lock: lockQueue,
        unlock: unlockQueue,
      }),
      // The device extensions that you enabled on your VkDevice.
      enabledExtensions: [
        "VK_KHR_swapchain",
        "VK_KHR_external_semaphore_fd",
      ],
      // The address of the VkPhysicalDeviceFeatures2 chain that you enabled
      // on your VkDevice, such as its timelineSemaphore.
      enabledFeatures: features,
    },
  });

  const ring: RenderTarget = {
    kind: "vulkanBorrowedTextures",
    value: {
      // The map's size in logical pixels.
      logicalSize: { width: 800, height: 600 },
      // The size of your textures in device pixels.
      physicalWidth: 1600,
      physicalHeight: 1200,
      // Your VkImage and VkImageView for each texture of the ring.
      textures: [
        { image: images[0], imageView: views[0] },
        { image: images[1], imageView: views[1] },
      ],
      format: 37, // VK_FORMAT_R8G8B8A8_UNORM
      finalLayout: 5, // VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL
    },
  };

  const attaching = map.attachTarget(ring, device, options);
  // The map keeps the device until the target detaches.
  device.dispose();
  await attaching;
  // #endregion attach-borrowed

  // #region resize-borrowed
  const resized: RenderTarget = {
    kind: "vulkanBorrowedTextures",
    value: {
      logicalSize: { width: 1024, height: 768 },
      physicalWidth: 2048,
      physicalHeight: 1536,
      // Your new textures, at the new size.
      textures: [
        { image: newImages[0], imageView: newViews[0] },
        { image: newImages[1], imageView: newViews[1] },
      ],
      format: 37,
      finalLayout: 5,
    },
  };

  // The map's last work on the old textures ends at the sync.
  waitForSync(await map.setTarget(resized));
  // vkDestroyImageView and vkDestroyImage
  destroyTextures(images, views);
  // #endregion resize-borrowed
}
