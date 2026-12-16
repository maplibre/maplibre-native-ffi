// Snippets for the docs site's Render to a texture page. They compile
// with the
// tests, which never run them.

#if os(Android) || os(Linux) || os(macOS) || os(Windows)
  import MaplibreNativeFFI

  @MainActor private var map: MapHandle!

  /// The frame wake from the Render to a window page.
  private func onFrameWake() {}

  /// Stand-ins for the host's mutex on its graphics queue.
  private func lockQueue() {}

  private func unlockQueue() {}

  /// The host's draw, which samples the image view.
  private func drawMap(_: UInt64) {}

  /// The host's wait for a GPU sync, as for an acquired frame's
  /// producer sync.
  private func waitForSync(_: GpuSync) {}

  private func destroyTextures(_: [UInt64], _: [UInt64]) {}

  @MainActor private func drawFrame() throws {
    // #region acquire
    guard let frame = try map.acquireFrame() else {
      return // No new frame yet.
    }

    // Sample the texture, and wait for those reads to finish.
    try frame.withTexture(kind: .vulkan) { texture in
      if case let .vulkan(vulkan) = texture {
        try drawMap(vulkan.imageView)
      }
    }

    try frame.release(consumerCompletion: GpuSync(kind: .cpuComplete))
    // #endregion acquire
  }

  @MainActor private func renderToTexture(
    vulkan: VulkanContextDescriptor,
    features: NativePointer,
    images: [UInt64],
    views: [UInt64],
    newImages: [UInt64],
    newViews: [UInt64]
  ) async throws {
    // #region attach-options
    let options = RenderAttachOptions(
      driver: .coreWorker,
      frameWake: Wake(callback: onFrameWake)
    )
    // #endregion attach-options

    // #region attach-borrowed
    // Your VkDevice and graphics queue.
    let device = try GpuDeviceHandle.wrap(
      descriptor: .vulkan(VulkanDeviceDescriptor(
        context: vulkan,
        // Only if your renderer also submits to the graphics queue.
        queueLock: QueueLock(lock: lockQueue, unlock: unlockQueue),
        // The device extensions that you enabled on your VkDevice.
        enabledExtensions: [
          "VK_KHR_swapchain",
          "VK_KHR_external_semaphore_fd",
        ],
        // The VkPhysicalDeviceFeatures2 chain that you enabled on
        // your
        // VkDevice, such as its timelineSemaphore.
        enabledFeatures: features
      ))
    )

    let ring = VulkanBorrowedTexturesTarget(
      // The map's size in logical pixels.
      logicalSize: LogicalSize(width: 800, height: 600),
      // The size of your textures in device pixels.
      physicalWidth: 1600,
      physicalHeight: 1200,
      // Your VkImage and VkImageView for each texture of the ring.
      textures: [
        VulkanBorrowedTexture(image: images[0], imageView: views[0]),
        VulkanBorrowedTexture(image: images[1], imageView: views[1]),
      ],
      format: 37, // VK_FORMAT_R8G8B8A8_UNORM
      finalLayout: 5 // VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL
    )

    try await map.attachTarget(
      .vulkanBorrowedTextures(ring),
      device: device,
      options: options
    )
    // The map keeps the device until the target detaches.
    try device.dispose()
    // #endregion attach-borrowed

    try drawFrame()

    // #region resize-borrowed
    let resized = VulkanBorrowedTexturesTarget(
      logicalSize: LogicalSize(width: 1024, height: 768),
      physicalWidth: 2048,
      physicalHeight: 1536,
      // Your new textures, at the new size.
      textures: [
        VulkanBorrowedTexture(
          image: newImages[0],
          imageView: newViews[0]
        ),
        VulkanBorrowedTexture(
          image: newImages[1],
          imageView: newViews[1]
        ),
      ],
      format: 37,
      finalLayout: 5
    )

    let released = try await map
      .setTarget(.vulkanBorrowedTextures(resized))
    // The map's last work on the old textures.
    if let released {
      waitForSync(released)
    }
    // vkDestroyImageView and vkDestroyImage
    destroyTextures(images, views)
    // #endregion resize-borrowed
  }
#endif
