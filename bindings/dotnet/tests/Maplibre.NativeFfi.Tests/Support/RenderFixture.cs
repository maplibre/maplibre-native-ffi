using System.Diagnostics;
using System.Runtime.ExceptionServices;
using Xunit;

namespace Maplibre.NativeFfi.Tests;

/// <summary>
/// A map with an attached render target for the render tests, driven by the managed thread that
/// creates it.
/// </summary>
/// <remarks>
/// A fixture with a backend renders into a ring of textures from tests/graphics with the caller
/// driver: an OpenGL map shares the fixture's context, which is current only on its graphics
/// thread, and the other backends take the same path so one test covers them all. An offscreen
/// fixture renders on a device that the library creates for the backend under test, with the core
/// worker driver. The map's render wakes release a semaphore, and the fixture blocks on it between
/// services.
/// </remarks>
internal sealed class RenderFixture : IDisposable
{
    internal const uint Width = 32;
    internal const uint Height = 16;

    // The number of textures in the ring of a fixture with a backend.
    private const int RingDepth = 2;

    internal const string RedStyle = """
        {"version":8,"sources":{},"layers":[{"id":"background","type":"background","paint":{"background-color":"#ff0000"}}]}
        """;

    private readonly SemaphoreSlim wake = new(0);
    private readonly List<TestGraphicsTexture> textures = [];
    private ulong token;

    private static readonly Lazy<TestGraphicsBackend> UnderTest = new(FindBackendUnderTest);

    /// <summary>The backend under test, the one theory case of the render tests.</summary>
    internal static TheoryData<TestGraphicsBackend> Backends => new(BackendUnderTest);

    /// <summary>
    /// The backend under test: the one that MLN_FFI_TEST_BACKEND names, vulkan, opengl, or
    /// metal, which the loaded library must carry, or where nothing names one, the one backend
    /// that the library carries. OpenGL is named by the platform's context provider.
    /// </summary>
    internal static TestGraphicsBackend BackendUnderTest => UnderTest.Value;

    private static TestGraphicsBackend FindBackendUnderTest()
    {
        var carried = MaplibreNative.SupportedRenderBackendMask();
        var named = Environment.GetEnvironmentVariable("MLN_FFI_TEST_BACKEND");
        if (string.IsNullOrEmpty(named))
            named = carried switch
            {
                RenderBackendFlag.Metal => "metal",
                RenderBackendFlag.Vulkan => "vulkan",
                RenderBackendFlag.OpenGl => "opengl",
                _ => throw new InvalidOperationException(
                    $"The loaded library renders with {carried}; MLN_FFI_TEST_BACKEND must name the backend under test."
                ),
            };
        var (flag, backend) = named switch
        {
            "metal" => (RenderBackendFlag.Metal, TestGraphicsBackend.Metal),
            "vulkan" => (RenderBackendFlag.Vulkan, TestGraphicsBackend.Vulkan),
            "opengl" => (
                RenderBackendFlag.OpenGl,
                MaplibreNative
                    .OpenGlSupportedContextProviderMask()
                    .HasFlag(OpenGlContextProviderFlag.Wgl)
                    ? TestGraphicsBackend.Wgl
                    : TestGraphicsBackend.Egl
            ),
            _ => throw new InvalidOperationException($"No tests drive the {named} backend."),
        };
        if (!carried.HasFlag(flag))
            throw new InvalidOperationException(
                $"The loaded library lacks the backend under test, {named}: it renders with {carried}."
            );
        return backend;
    }

    /// <summary>The render backend of a device for <paramref name="backend" />.</summary>
    private static RenderBackend RenderBackendOf(TestGraphicsBackend backend) =>
        backend switch
        {
            TestGraphicsBackend.Metal => RenderBackend.Metal,
            TestGraphicsBackend.Vulkan => RenderBackend.Vulkan,
            _ => RenderBackend.OpenGl,
        };

    private RenderFixture(
        TestGraphicsBackend? backend,
        Configure configure,
        QueueLock queueLock,
        RuntimeOptions runtimeOptions,
        MapMode mapMode
    )
    {
        Backend = backend;
        try
        {
            if (backend is { } graphics)
            {
                Graphics = TestGraphics.Create(graphics);
                // An OpenGL host drives a shared-context target from the thread its context is
                // current on, the way Kotlin attaches on WGL and EGL.
                if (graphics is TestGraphicsBackend.Egl or TestGraphicsBackend.Wgl)
                    Graphics.MakeCurrent();
                for (var index = 0; index < RingDepth; index++)
                    textures.Add(Graphics.CreateTexture(Width, Height));
            }
            Runtime = RuntimeHandle.Create(runtimeOptions);
            Runtime.Discarding.SetResourceProvider(NativeFixture.DenyingProvider);
            Map = Runtime.CreateMap(
                NativeFixture.SmallMap with
                {
                    InitialExtent = new LogicalExtent(Width, Height, 1),
                    MapMode = mapMode,
                }
            );
            Complete(Map.Ready);
            Complete(Map.SetStyleJsonAsync(RedStyle));
            Ready = Attach(
                configure(
                    Signal,
                    backend is null
                        ? new RenderAttachOptions
                        {
                            Driver = RenderDriverKind.CoreWorker,
                            FrameWake = new Wake(Signal),
                        }
                        : new RenderAttachOptions
                        {
                            Driver = RenderDriverKind.CallerGraphicsThread,
                            FrameWake = new Wake(Signal),
                            DriverWorkWake = new Wake(Signal),
                        }
                ),
                queueLock
            );
        }
        catch
        {
            Dispose();
            throw;
        }
    }

    /// <summary>The backend of the fixture's textures, or null for an offscreen fixture.</summary>
    internal TestGraphicsBackend? Backend { get; }

    internal TestGraphics? Graphics { get; }

    internal RuntimeHandle Runtime { get; } = null!;

    internal MapHandle Map { get; } = null!;

    /// <summary>The target attachment, which completes once the fixture services it.</summary>
    internal Task Ready { get; } = null!;

    /// <summary>
    /// Changes the options that the target attaches with. It receives the fixture's wake, which
    /// every render wake of the map calls so that the fixture makes progress.
    /// </summary>
    internal delegate RenderAttachOptions Configure(Action wake, RenderAttachOptions options);

    internal static void Run(TestGraphicsBackend backend, Action<RenderFixture> test) =>
        Run(backend, static (_, options) => options, test);

    internal static void Run(
        TestGraphicsBackend backend,
        Configure configure,
        Action<RenderFixture> test
    ) => RunOn(backend, configure, default, new RuntimeOptions(), MapMode.Continuous, test);

    /// <summary>
    /// Runs a test on a target whose Vulkan device wraps the test graphics' device with
    /// <paramref name="queueLock" />, which the map alone holds.
    /// </summary>
    internal static void RunWithQueueLock(QueueLock queueLock, Action<RenderFixture> test) =>
        RunOn(
            TestGraphicsBackend.Vulkan,
            static (_, options) => options,
            queueLock,
            new RuntimeOptions(),
            MapMode.Continuous,
            test
        );

    /// <summary>Runs a test on an offscreen target.</summary>
    internal static void RunOffscreen(Action<RenderFixture> test) =>
        RunOffscreen(new RuntimeOptions(), MapMode.Continuous, test);

    /// <summary>
    /// Runs a test on an offscreen target of a map in <paramref name="mapMode" />, on a runtime
    /// created with <paramref name="runtimeOptions" />.
    /// </summary>
    internal static void RunOffscreen(
        RuntimeOptions runtimeOptions,
        MapMode mapMode,
        Action<RenderFixture> test
    ) => RunOn(null, static (_, options) => options, default, runtimeOptions, mapMode, test);

    private static void RunOn(
        TestGraphicsBackend? backend,
        Configure configure,
        QueueLock queueLock,
        RuntimeOptions runtimeOptions,
        MapMode mapMode,
        Action<RenderFixture> test
    )
    {
        ExceptionDispatchInfo? failure = null;
        var thread = new Thread(() =>
        {
            try
            {
                using var fixture = new RenderFixture(
                    backend,
                    configure,
                    queueLock,
                    runtimeOptions,
                    mapMode
                );
                test(fixture);
            }
            catch (Exception error)
            {
                failure = ExceptionDispatchInfo.Capture(error);
            }
        })
        {
            IsBackground = true,
            Name = $"{backend?.ToString() ?? "Offscreen"} render thread",
        };
        thread.Start();
        thread.Join();
        failure?.Throw();
    }

    internal void Await(Task operation, string what = "a render operation")
    {
        operation.ContinueWith(
            _ => Signal(),
            CancellationToken.None,
            TaskContinuationOptions.ExecuteSynchronously,
            TaskScheduler.Default
        );
        var elapsed = Stopwatch.StartNew();
        while (!operation.IsCompleted)
        {
            ServiceDriverWork();
            if (!operation.IsCompleted)
                TestWaits.Wait(wake, elapsed, what);
        }
        operation.GetAwaiter().GetResult();
    }

    internal T Await<T>(Task<T> operation, string what = "a render operation")
    {
        Await((Task)operation, what);
        return operation.Result;
    }

    /// <summary>
    /// Releases the map and waits until it retires, servicing it meanwhile, since an attached
    /// caller-driven target detaches at its next service. Returns how many services ran.
    /// </summary>
    internal int ReleaseMap() => FinishRelease(Map.ReleaseAsync());

    private int FinishRelease(Task released)
    {
        released.ContinueWith(
            _ => Signal(),
            CancellationToken.None,
            TaskContinuationOptions.ExecuteSynchronously,
            TaskScheduler.Default
        );
        var elapsed = Stopwatch.StartNew();
        var serviced = 0;
        while (!released.IsCompleted)
        {
            try
            {
                Map.ServiceDriverWork();
                serviced++;
            }
            catch (MaplibreException error) when (error.Status == Status.InvalidState)
            {
                // The map retired, and native reports its handle stale.
            }
            if (!released.IsCompleted)
                TestWaits.Wait(wake, elapsed, "the map to retire");
        }
        released.GetAwaiter().GetResult();
        return serviced;
    }

    internal RenderFrameResult RenderFrame()
    {
        var elapsed = Stopwatch.StartNew();
        while (true)
        {
            var demand = ++token;
            Map.DemandFrame(new FrameDemand { Token = demand });
            RenderFrameResult? result = null;
            while (result is null)
            {
                ServiceDriverWork();
                // Nullable, so a drain without the demand's result leaves it null.
                result = DrainFrames()
                    .Select(frame => (RenderFrameResult?)frame)
                    .LastOrDefault(frame => frame!.Value.Token == demand);
                if (result is null)
                    TestWaits.Wait(wake, elapsed, "a rendered frame");
            }
            if (result.Value.Disposition == RenderResult.Rendered)
                return result.Value;
        }
    }

    public void Dispose()
    {
        try
        {
            if (Map is not null)
            {
                if (Backend is null)
                {
                    Complete(((IAsyncDisposable)Map).DisposeAsync().AsTask());
                }
                else
                {
                    var released = ((IAsyncDisposable)Map).DisposeAsync().AsTask();
                    if (!released.IsCompleted)
                        FinishRelease(released);
                    else
                        released.GetAwaiter().GetResult();
                    FinishDisposal();
                }
            }
        }
        finally
        {
            try
            {
                if (Runtime is not null)
                    Complete(Runtime.ReleaseAsync());
            }
            finally
            {
                // The map detaches before the textures and context it borrowed go away.
                foreach (var texture in textures)
                    texture.Dispose();
                Graphics?.Dispose();
            }
        }
    }

    /// <summary>
    /// Services a disposed caller-driven map until the service no longer accepts it, since
    /// the target detaches, and lets go of the textures and its registrations, only in a service.
    /// </summary>
    private void FinishDisposal()
    {
        if (Backend is null)
            return;
        var elapsed = Stopwatch.StartNew();
        while (true)
        {
            try
            {
                Map.ServiceDriverWork();
            }
            catch (MaplibreException error) when (error.Status == Status.InvalidState)
            {
                return;
            }
            // A disposal that finishes without more driver work has no wake to signal, so the
            // wait is short and the loop checks again.
            wake.Wait(TimeSpan.FromMilliseconds(10));
            if (elapsed.Elapsed > TestWaits.Deadline)
                throw new TimeoutException("Timed out waiting for the map to retire.");
        }
    }

    private IReadOnlyList<RenderFrameResult> DrainFrames() => Map.DrainFrameResults();

    // Only a caller-driven target has work for the fixture's thread.
    private void ServiceDriverWork()
    {
        if (Backend is not null)
            Map.ServiceDriverWork();
    }

    /// <summary>
    /// Attaches a target to the fixture's map: on the fixture's textures, or offscreen.
    /// </summary>
    internal Task Attach(RenderAttachOptions options) => Attach(options, default);

    private Task Attach(RenderAttachOptions options, QueueLock queueLock)
    {
        var logicalSize = new LogicalSize(Width, Height);
        if (Graphics is null)
        {
            // A library of several backends would create the platform's default device, so the
            // map takes one of the backend under test. It keeps the device until the target detaches.
            using var own = GpuDeviceHandle.Create(
                new GpuDeviceOptions { Backend = RenderBackendOf(BackendUnderTest) }
            );
            return Map.AttachTargetAsync(
                new RenderTarget.Offscreen(new OffscreenTarget(logicalSize)),
                own,
                options
            );
        }
        var infos = textures.Select(texture => texture.Info).ToArray();
        // Every texture of the ring shares the first one's format and size.
        var first = infos[0];
        RenderTarget target = Backend switch
        {
            TestGraphicsBackend.Metal => new RenderTarget.MetalBorrowedTextures(
                new MetalBorrowedTexturesTarget
                {
                    LogicalSize = logicalSize,
                    PhysicalWidth = first.Width,
                    PhysicalHeight = first.Height,
                    Textures =
                    [
                        .. infos.Select(info => new MetalBorrowedTexture(
                            Borrow(info.MetalTexture)
                        )),
                    ],
                }
            ),
            TestGraphicsBackend.Vulkan => new RenderTarget.VulkanBorrowedTextures(
                new VulkanBorrowedTexturesTarget
                {
                    LogicalSize = logicalSize,
                    PhysicalWidth = first.Width,
                    PhysicalHeight = first.Height,
                    Textures =
                    [
                        .. infos.Select(info => new VulkanBorrowedTexture(
                            info.VulkanImage,
                            info.VulkanImageView
                        )),
                    ],
                    Format = first.Format,
                    FinalLayout = first.VulkanFinalLayout,
                }
            ),
            TestGraphicsBackend.Egl or TestGraphicsBackend.Wgl =>
                new RenderTarget.OpenGlBorrowedTextures(
                    new OpenGlBorrowedTexturesTarget
                    {
                        LogicalSize = logicalSize,
                        PhysicalWidth = first.Width,
                        PhysicalHeight = first.Height,
                        Textures =
                        [
                            .. infos.Select(info => new OpenGlBorrowedTexture(info.OpenGlTexture)),
                        ],
                        Target = first.OpenGlTarget,
                    }
                ),
            _ => throw new ArgumentOutOfRangeException(nameof(Backend)),
        };
        // The map keeps the device, and the device its queue lock, until the target detaches.
        using var device = WrapDevice(Graphics.Context, queueLock);
        return Map.AttachTargetAsync(target, device, options);
    }

    /// <summary>
    /// Wraps the test graphics' device, or its OpenGL context, in a GPU device. A Vulkan device
    /// takes <paramref name="queueLock" />, the lock on the queue that the test graphics submit
    /// to.
    /// </summary>
    private GpuDeviceHandle WrapDevice(TestGraphicsContext context, QueueLock queueLock) =>
        GpuDeviceHandle.Wrap(
            Backend switch
            {
                TestGraphicsBackend.Metal => new GpuDeviceDescriptor.Metal(
                    new MetalDeviceDescriptor { Device = Borrow(context.MetalDevice) }
                ),
                TestGraphicsBackend.Vulkan => new GpuDeviceDescriptor.Vulkan(
                    new VulkanDeviceDescriptor
                    {
                        Context = new VulkanContextDescriptor
                        {
                            Instance = Borrow(context.VulkanInstance),
                            PhysicalDevice = Borrow(context.VulkanPhysicalDevice),
                            Device = Borrow(context.VulkanDevice),
                            GraphicsQueue = Borrow(context.VulkanQueue),
                            GraphicsQueueFamilyIndex = context.VulkanQueueFamilyIndex,
                            GetInstanceProcAddr = Borrow(context.VulkanGetInstanceProcAddr),
                            GetDeviceProcAddr = Borrow(context.VulkanGetDeviceProcAddr),
                        },
                        QueueLock = queueLock,
                        EnabledExtensions = context.VulkanDeviceExtensionNames(),
                    }
                ),
                TestGraphicsBackend.Egl => new GpuDeviceDescriptor.Egl(
                    new EglContextDescriptor
                    {
                        Display = Borrow(context.EglDisplay),
                        Config = Borrow(context.EglConfig),
                        ShareContext = Borrow(context.EglContext),
                        GetProcAddress = Borrow(context.GetProcAddress),
                    }
                ),
                TestGraphicsBackend.Wgl => new GpuDeviceDescriptor.Wgl(
                    new WglContextDescriptor
                    {
                        DeviceContext = Borrow(context.WglDeviceContext),
                        ShareContext = Borrow(context.WglContext),
                        GetProcAddress = Borrow(context.GetProcAddress),
                    }
                ),
                _ => throw new ArgumentOutOfRangeException(nameof(Backend)),
            }
        );

    // The semaphore is never disposed, so a wake or a completion continuation that lands after
    // the fixture has finished still has somewhere to go.
    private void Signal() => wake.Release();

    private static NativePointer Borrow(nint address) => NativePointer.FromBorrowedAddress(address);

    internal static void Complete(Task operation) =>
        Assert.True(operation.Wait(TestWaits.Deadline), "A native operation did not complete.");

    private static T Complete<T>(Task<T> operation)
    {
        Complete((Task)operation);
        return operation.Result;
    }
}
