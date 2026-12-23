// Generated from the C headers by tools/bindgen. Do not edit.

import type {
  AcquiredFrameInfo,
  AcquiredFrameTexture,
  AcquiredFrameTextureKind,
  CacheDatabaseOperation,
  CameraDelta,
  CameraFitArea,
  CameraFitOptions,
  CameraFitUpdate,
  CameraOptions,
  CameraUpdate,
  ClusterFeatureSelection,
  DynamicImageRegion,
  FeatureStateSelector,
  FrameDemand,
  FramePacingOptions,
  FreeCameraOptions,
  GestureInput,
  GestureOptions,
  GestureResult,
  GestureSettings,
  GpuDeviceCapabilities,
  GpuDeviceDescriptor,
  GpuDeviceNativeContext,
  GpuDeviceOptions,
  GpuImageFrame,
  GpuSync,
  GpuTextureInfo,
  GpuTextureKind,
  GpuTextureOptions,
  ImageSourceOptions,
  JsonDocument,
  LatLng,
  LibraryCapabilities,
  LogHandler,
  LogSeverityFlag,
  LogicalExtent,
  MapCreateOptions,
  MapOptions,
  MapSnapshot,
  MapView,
  NetworkMode,
  NetworkState,
  OfflineRegionDefinition,
  OfflineRegionUpdate,
  PluginModule,
  PluginSourceHandler,
  PluginSourceTypeOptions,
  PluginTileResponse,
  PremultipliedRgba8Image,
  ProjectedPoint,
  RenderAbandonResult,
  RenderAttachOptions,
  RenderCapabilities,
  RenderFrameResult,
  RenderSnapshot,
  RenderTarget,
  RenderedFeatureQueryOptions,
  RenderedQueryGeometry,
  ResourceProvider,
  ResourceRequestCancelHandler,
  ResourceResponse,
  ResourceTransform,
  ResourceTransformError,
  ResourceTransformResponse,
  RuntimeEventHandler,
  RuntimeOptions,
  ScreenPoint,
  SourceFeatureQueryOptions,
  SourceTileSelection,
  StyleExpressionInfo,
  StyleExpressionInputs,
  StyleExpressionOptions,
  StyleImageOptions,
  StyleSourceOptions,
  VideoSourceOptions,
  ViewBearingResult,
  ViewLocationInfo,
  ViewLocationInfoField,
  WorldPoint,
} from "./generated_values.ts";
import type { NativeCompletion } from "./internal/addon.ts";

/** The addon function of each generated operation, by C function name. */
export interface NativeOperations {
  mln_acquired_frame_discard(handle: bigint, token: object | undefined): void;
  mln_acquired_frame_get_info(frame: bigint): AcquiredFrameInfo;
  mln_acquired_frame_get_producer_sync(frame: bigint): GpuSync;
  mln_acquired_frame_get_result(frame: bigint): RenderFrameResult;
  mln_acquired_frame_get_texture(
    frame: bigint,
    kind: AcquiredFrameTextureKind,
  ): AcquiredFrameTexture;
  mln_acquired_frame_release(
    frame: bigint,
    token: object | undefined,
    consumerCompletion: GpuSync,
  ): void;
  mln_android_init(jniEnv: bigint, context: bigint): void;
  mln_c_version(): number;
  mln_gesture_recognizer_create(
    map: bigint,
    options: GestureOptions | undefined,
  ): bigint;
  mln_gesture_recognizer_dispose(
    handle: bigint,
    token: object | undefined,
  ): void;
  mln_gesture_recognizer_handle(
    recognizer: bigint,
    input: GestureInput,
    timeMs: number,
  ): GestureResult;
  mln_gesture_recognizer_set_options(
    recognizer: bigint,
    options: GestureOptions,
  ): void;
  mln_gesture_resolve_options(
    options: GestureOptions | undefined,
  ): GestureSettings;
  mln_gpu_device_create(options: GpuDeviceOptions | undefined): bigint;
  mln_gpu_device_dispose(handle: bigint, token: object | undefined): void;
  mln_gpu_device_get_capabilities(device: bigint): GpuDeviceCapabilities;
  mln_gpu_device_get_native_context(device: bigint): GpuDeviceNativeContext;
  mln_gpu_device_wrap(descriptor: GpuDeviceDescriptor): bigint;
  mln_gpu_texture_create(
    device: bigint,
    width: number,
    height: number,
    options: GpuTextureOptions | undefined,
  ): bigint;
  mln_gpu_texture_dispose(handle: bigint, token: object | undefined): void;
  mln_gpu_texture_get_info(
    texture: bigint,
    kind: GpuTextureKind,
  ): GpuTextureInfo;
  mln_library_get_capabilities(): LibraryCapabilities;
  mln_log_set_async_severity_mask(mask: LogSeverityFlag): void;
  mln_log_set_callback(handler: LogHandler | undefined): void;
  mln_map_abandon_target(
    map: bigint,
    keepGraphics: boolean,
  ): RenderAbandonResult;
  mln_map_acquire_frame(map: bigint): bigint | undefined;
  mln_map_add_style_layer_json(
    map: bigint,
    layerJson: unknown,
    beforeLayerId: string | undefined,
    completion: NativeCompletion | undefined,
  ): void;
  mln_map_add_style_source_json(
    map: bigint,
    sourceId: string,
    sourceJson: unknown,
    completion: NativeCompletion | undefined,
  ): void;
  mln_map_apply_camera_delta(
    map: bigint,
    delta: CameraDelta,
    completion: NativeCompletion | undefined,
  ): void;
  mln_map_attach_target(
    map: bigint,
    target: RenderTarget,
    device: bigint | undefined,
    options: RenderAttachOptions,
    completion: NativeCompletion,
  ): void;
  mln_map_begin_command_group(
    map: bigint,
    completion: NativeCompletion | undefined,
  ): void;
  mln_map_camera_for_area(
    map: bigint,
    area: CameraFitArea,
    fitOptions: CameraFitOptions | undefined,
    completion: NativeCompletion,
  ): void;
  mln_map_cancel_camera_transitions(
    map: bigint,
    transitionId: bigint | undefined,
    completion: NativeCompletion | undefined,
  ): void;
  mln_map_clear_data(map: bigint, completion: NativeCompletion): void;
  mln_map_demand_frame(map: bigint, demand: FrameDemand): void;
  mln_map_detach_target(map: bigint, completion: NativeCompletion): void;
  mln_map_dispose(handle: bigint, token: object | undefined): void;
  mln_map_drain_frame_results(
    map: bigint,
  ): readonly RenderFrameResult[] | undefined;
  mln_map_end_command_group(
    map: bigint,
    completion: NativeCompletion | undefined,
  ): void;
  mln_map_fit_camera(
    map: bigint,
    area: CameraFitArea,
    update: CameraFitUpdate,
    completion: NativeCompletion | undefined,
  ): void;
  mln_map_get_bearing_for_heading(
    map: bigint,
    view: MapView | undefined,
    coordinate: LatLng | undefined,
    headingDegrees: number,
  ): ViewBearingResult;
  mln_map_get_camera(map: bigint, completion: NativeCompletion): void;
  mln_map_get_cluster_expansion_zoom(
    map: bigint,
    sourceId: string,
    clusterId: number,
    completion: NativeCompletion,
  ): void;
  mln_map_get_cluster_features(
    map: bigint,
    sourceId: string,
    clusterId: number,
    selection: ClusterFeatureSelection,
    completion: NativeCompletion,
  ): void;
  mln_map_get_feature_state(
    map: bigint,
    selector: FeatureStateSelector,
    completion: NativeCompletion,
  ): void;
  mln_map_get_global_state(map: bigint, completion: NativeCompletion): void;
  mln_map_get_loaded_style_json(
    map: bigint,
    completion: NativeCompletion,
  ): void;
  mln_map_get_location_info(
    map: bigint,
    view: MapView | undefined,
    coordinate: LatLng | undefined,
    fields: ViewLocationInfoField,
  ): ViewLocationInfo;
  mln_map_get_render_capabilities(map: bigint): RenderCapabilities;
  mln_map_get_render_failure(map: bigint): string;
  mln_map_get_render_snapshot(map: bigint): RenderSnapshot;
  mln_map_get_snapshot(map: bigint): MapSnapshot;
  mln_map_get_style_image(
    map: bigint,
    imageId: string,
    completion: NativeCompletion,
  ): void;
  mln_map_get_style_layer_json(
    map: bigint,
    layerId: string,
    completion: NativeCompletion,
  ): void;
  mln_map_get_style_layer_property(
    map: bigint,
    layerId: string,
    propertyName: string,
    completion: NativeCompletion,
  ): void;
  mln_map_get_style_root_property(
    map: bigint,
    propertyName: string,
    completion: NativeCompletion,
  ): void;
  mln_map_get_style_source_json(
    map: bigint,
    sourceId: string,
    completion: NativeCompletion,
  ): void;
  mln_map_get_style_url(map: bigint, completion: NativeCompletion): void;
  mln_map_invalidate_expression_functions(
    map: bigint,
    functionNames: readonly string[],
    completion: NativeCompletion | undefined,
  ): void;
  mln_map_invalidate_source_tiles(
    map: bigint,
    sourceId: string,
    tiles: SourceTileSelection,
    completion: NativeCompletion | undefined,
  ): void;
  mln_map_lat_lng_bounds_for_camera(
    map: bigint,
    camera: CameraOptions,
    completion: NativeCompletion,
  ): void;
  mln_map_lat_lngs_for_pixels(
    map: bigint,
    view: MapView | undefined,
    points: readonly ScreenPoint[],
    wrapped: boolean,
  ): readonly LatLng[];
  mln_map_lat_lngs_for_world_points(
    map: bigint,
    view: MapView | undefined,
    points: readonly WorldPoint[],
    wrapped: boolean,
  ): readonly LatLng[];
  mln_map_list_style_layers(map: bigint, completion: NativeCompletion): void;
  mln_map_list_style_sources(map: bigint, completion: NativeCompletion): void;
  mln_map_move_style_layer(
    map: bigint,
    layerId: string,
    beforeLayerId: string | undefined,
    completion: NativeCompletion | undefined,
  ): void;
  mln_map_pixels_for_lat_lngs(
    map: bigint,
    view: MapView | undefined,
    coordinates: readonly LatLng[],
  ): readonly ProjectedPoint[];
  mln_map_query_rendered_features(
    map: bigint,
    geometry: RenderedQueryGeometry,
    options: RenderedFeatureQueryOptions | undefined,
    completion: NativeCompletion,
  ): void;
  mln_map_query_source_features(
    map: bigint,
    sourceId: string,
    options: SourceFeatureQueryOptions | undefined,
    completion: NativeCompletion,
  ): void;
  mln_map_read_texture(map: bigint, completion: NativeCompletion): void;
  mln_map_reduce_memory_use(map: bigint, completion: NativeCompletion): void;
  mln_map_release(
    map: bigint,
    token: object | undefined,
    completion: NativeCompletion,
  ): void;
  mln_map_release_target(map: bigint, completion: NativeCompletion): void;
  mln_map_remove_feature_state(
    map: bigint,
    selector: FeatureStateSelector,
    completion: NativeCompletion | undefined,
  ): void;
  mln_map_remove_style_image(
    map: bigint,
    imageId: string,
    completion: NativeCompletion | undefined,
  ): void;
  mln_map_remove_style_layer(
    map: bigint,
    layerId: string,
    completion: NativeCompletion | undefined,
  ): void;
  mln_map_remove_style_source(
    map: bigint,
    sourceId: string,
    completion: NativeCompletion | undefined,
  ): void;
  mln_map_render_barrier(map: bigint, completion: NativeCompletion): void;
  mln_map_request_repaint(
    map: bigint,
    completion: NativeCompletion | undefined,
  ): void;
  mln_map_request_still_image(map: bigint, completion: NativeCompletion): void;
  mln_map_resize(
    map: bigint,
    extent: LogicalExtent,
    completion: NativeCompletion | undefined,
  ): void;
  mln_map_service_driver_work(map: bigint): void;
  mln_map_set_dynamic_style_image(
    map: bigint,
    imageId: string,
    width: number,
    height: number,
    options: StyleImageOptions | undefined,
    completion: NativeCompletion | undefined,
  ): void;
  mln_map_set_feature_state(
    map: bigint,
    selector: FeatureStateSelector,
    state: unknown,
    completion: NativeCompletion | undefined,
  ): void;
  mln_map_set_frame_pacing(
    map: bigint,
    options: FramePacingOptions | undefined,
  ): void;
  mln_map_set_free_camera_options(
    map: bigint,
    options: FreeCameraOptions,
    completion: NativeCompletion | undefined,
  ): void;
  mln_map_set_geo_json_source_data(
    map: bigint,
    sourceId: string,
    data: JsonDocument,
    completion: NativeCompletion | undefined,
  ): void;
  mln_map_set_global_state_property(
    map: bigint,
    propertyName: string,
    value: unknown,
    completion: NativeCompletion | undefined,
  ): void;
  mln_map_set_options(
    map: bigint,
    options: MapOptions,
    completion: NativeCompletion | undefined,
  ): void;
  mln_map_set_style(
    map: bigint,
    style: JsonDocument,
    completion: NativeCompletion | undefined,
  ): void;
  mln_map_set_style_image(
    map: bigint,
    imageId: string,
    image: PremultipliedRgba8Image,
    options: StyleImageOptions | undefined,
    completion: NativeCompletion | undefined,
  ): void;
  mln_map_set_style_layer_property(
    map: bigint,
    layerId: string,
    propertyName: string,
    value: unknown,
    completion: NativeCompletion | undefined,
  ): void;
  mln_map_set_style_root_property(
    map: bigint,
    propertyName: string,
    value: unknown,
    completion: NativeCompletion | undefined,
  ): void;
  mln_map_set_style_source_options(
    map: bigint,
    sourceId: string,
    options: StyleSourceOptions,
    completion: NativeCompletion | undefined,
  ): void;
  mln_map_set_target(
    map: bigint,
    target: RenderTarget,
    completion: NativeCompletion,
  ): void;
  mln_map_update_camera(
    map: bigint,
    update: CameraUpdate,
    completion: NativeCompletion | undefined,
  ): void;
  mln_map_update_dynamic_images(
    map: bigint,
    frame: GpuImageFrame,
    regions: readonly DynamicImageRegion[],
    completion: NativeCompletion | undefined,
  ): void;
  mln_map_update_image_source(
    map: bigint,
    sourceId: string,
    options: ImageSourceOptions,
    completion: NativeCompletion | undefined,
  ): void;
  mln_map_update_style_image(
    map: bigint,
    imageId: string,
    image: PremultipliedRgba8Image,
    completion: NativeCompletion | undefined,
  ): void;
  mln_map_update_video_source(
    map: bigint,
    sourceId: string,
    options: VideoSourceOptions,
    completion: NativeCompletion | undefined,
  ): void;
  mln_map_world_points_for_lat_lngs(
    map: bigint,
    view: MapView | undefined,
    coordinates: readonly LatLng[],
  ): readonly WorldPoint[];
  mln_network_get_state(): NetworkState;
  mln_network_set_mode(mode: NetworkMode): void;
  mln_registry_builder_build(builder: bigint): bigint;
  mln_registry_builder_create(includeBuiltins: boolean): bigint;
  mln_registry_builder_dispose(handle: bigint, token: object | undefined): void;
  mln_registry_builder_enable_experimental_style(builder: bigint): void;
  mln_registry_builder_load_plugin(builder: bigint, plugin: PluginModule): void;
  mln_registry_builder_register_source_type(
    builder: bigint,
    options: PluginSourceTypeOptions,
    handler: PluginSourceHandler,
  ): void;
  mln_registry_dispose(handle: bigint, token: object | undefined): void;
  mln_resource_request_complete(
    handle: bigint,
    token: object | undefined,
    response: ResourceResponse,
  ): void;
  mln_resource_request_dispose(handle: bigint, token: object | undefined): void;
  mln_resource_request_is_cancelled(handle: bigint): boolean;
  mln_resource_request_set_cancel_callback(
    handle: bigint,
    handler: ResourceRequestCancelHandler,
  ): boolean;
  mln_resource_transform_request_complete(
    request: bigint,
    token: object | undefined,
    response: ResourceTransformResponse | undefined,
  ): void;
  mln_resource_transform_request_dispose(
    handle: bigint,
    token: object | undefined,
  ): void;
  mln_resource_transform_request_fail(
    request: bigint,
    token: object | undefined,
    error: ResourceTransformError,
  ): void;
  mln_runtime_create(options: RuntimeOptions | undefined): bigint;
  mln_runtime_create_map(
    runtime: bigint,
    options: MapCreateOptions,
    completion: NativeCompletion,
  ): bigint;
  mln_runtime_create_offline_region(
    runtime: bigint,
    definition: OfflineRegionDefinition,
    metadata: Uint8Array,
    completion: NativeCompletion,
  ): void;
  mln_runtime_delete_offline_region(
    runtime: bigint,
    regionId: bigint,
    completion: NativeCompletion,
  ): void;
  mln_runtime_dispose(handle: bigint, token: object | undefined): void;
  mln_runtime_get_offline_region_expiry(
    runtime: bigint,
    regionId: bigint,
    completion: NativeCompletion,
  ): void;
  mln_runtime_get_offline_region_status(
    runtime: bigint,
    regionId: bigint,
    completion: NativeCompletion,
  ): void;
  mln_runtime_invalidate_offline_region(
    runtime: bigint,
    regionId: bigint,
    completion: NativeCompletion,
  ): void;
  mln_runtime_list_offline_regions(
    runtime: bigint,
    completion: NativeCompletion,
  ): void;
  mln_runtime_merge_offline_regions(
    runtime: bigint,
    sideDatabasePath: string,
    completion: NativeCompletion,
  ): void;
  mln_runtime_release(
    runtime: bigint,
    token: object | undefined,
    completion: NativeCompletion,
  ): void;
  mln_runtime_run_cache_database_operation(
    runtime: bigint,
    operation: CacheDatabaseOperation,
    completion: NativeCompletion,
  ): void;
  mln_runtime_set_event_handler(
    runtime: bigint,
    handler: RuntimeEventHandler | undefined,
    completion: NativeCompletion | undefined,
  ): void;
  mln_runtime_set_maximum_ambient_cache_size(
    runtime: bigint,
    size: bigint,
    completion: NativeCompletion,
  ): void;
  mln_runtime_set_resource_provider(
    runtime: bigint,
    provider: ResourceProvider | undefined,
    completion: NativeCompletion | undefined,
  ): void;
  mln_runtime_set_resource_transform(
    runtime: bigint,
    transform: ResourceTransform | undefined,
    completion: NativeCompletion | undefined,
  ): void;
  mln_runtime_update_offline_region(
    runtime: bigint,
    regionId: bigint,
    update: OfflineRegionUpdate,
    completion: NativeCompletion,
  ): void;
  mln_style_expression_create(
    expression: unknown,
    options: StyleExpressionOptions | undefined,
  ): bigint;
  mln_style_expression_dispose(handle: bigint, token: object | undefined): void;
  mln_style_expression_evaluate(
    expression: bigint,
    inputs: StyleExpressionInputs | undefined,
  ): unknown;
  mln_style_expression_get_info(expression: bigint): StyleExpressionInfo;
  mln_tile_request_deliver(
    request: bigint,
    token: object | undefined,
    response: PluginTileResponse,
  ): void;
  mln_tile_request_dispose(handle: bigint, token: object | undefined): void;
  mln_web_alloc(size: bigint, align: bigint): bigint;
  mln_web_free(pointer: bigint, size: bigint, align: bigint): void;
  mln_web_object_release(object: number): void;
  mln_acquired_frame_view_begin(handle: bigint): bigint;
  mln_acquired_frame_view_end(scope: bigint): void;
  mln_gpu_texture_view_begin(handle: bigint): bigint;
  mln_gpu_texture_view_end(scope: bigint): void;
}

/** The C ABI contract version of the headers this binding was generated from. */
export const MLN_C_VERSION = 0;
