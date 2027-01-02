import Foundation
import MaplibreNativeC
@testable import MaplibreNativeFFI
import Testing

/// Host strings cross as counted views, so an embedded NUL survives, and
/// native-lent strings decode as C strings. Invalid UTF-8 from native throws.
@Test func hostStringsUseViewsAndNativeLentStringsDecode() throws {
  let arena = NativeInputArena()
  let view = arena.view("é\0")
  #expect(try NativeString.copyUTF8(data: view.data, size: view.size) == "é\0")
  #expect(try NativeString
    .copyCString(arena.cString("native-lent")) == "native-lent")

  var invalid: [UInt8] = [0xFF]
  #expect(throws: MaplibreError.self) {
    try invalid.withUnsafeMutableBufferPointer { buffer in
      try NativeString.copyUTF8(
        data: UnsafeRawPointer(buffer.baseAddress!)
          .assumingMemoryBound(to: CChar.self),
        size: buffer.count
      )
    }
  }
}

/// A presence field tells an absent value from a zero one in both directions,
/// and a record read from native keeps the fields native left absent.
@Test func presenceFieldsTellAbsentFromZero() throws {
  #expect(CameraFitOptions(bearing: 0).nativeValue().fields ==
    MLN_CAMERA_FIT_OPTION_BEARING.rawValue)
  #expect(CameraFitOptions().nativeValue().fields == 0)

  var raw = mln_camera_options()
  raw.fields = MLN_CAMERA_OPTION_ZOOM.rawValue
  raw.zoom = 5
  raw.bearing = 90
  let camera = CameraOptions(raw: raw)
  #expect(camera.zoom == 5)
  #expect(camera.bearing == nil)
  #expect(camera.center == nil)
  #expect(camera.nativeValue().fields == MLN_CAMERA_OPTION_ZOOM.rawValue)

  var image = mln_style_image_info()
  image.fields = MLN_STYLE_IMAGE_INFO_TEXT_FIT_WIDTH.rawValue
  let copied = try StyleImageInfo(raw: image)
  #expect(copied.textFitWidth == .stretchOrShrink)
  #expect(copied.textFitHeight == nil)
  #expect(copied.content == nil)
}

/// A count that does not fit the native type is rejected rather than
/// truncated, an enum value this version does not name keeps its raw value,
/// and a 64-bit Vulkan handle keeps its high bits on the way into a record.
@Test func valuesCheckNarrowingKeepUnknownEnumsAndCarryFullWidthHandles(
) throws {
  #expect(throws: MaplibreError.self) {
    let _: UInt32 = try NativeInputArena.count(Int(UInt32.max) + 1)
  }

  var image = mln_style_image_info()
  image.fields = MLN_STYLE_IMAGE_INFO_TEXT_FIT_WIDTH.rawValue
  image.text_fit_width = mln_style_image_text_fit(rawValue: 700)
  let copied = try StyleImageInfo(raw: image)
  #expect(copied.textFitWidth?.rawValue == 700)

  let texture = VulkanBorrowedTexture(
    image: 0x8000_0000_0000_0001,
    imageView: 0x0000_0001_0000_0000
  ).nativeValue()
  #expect(texture.image == 0x8000_0000_0000_0001)
  #expect(texture.image_view == 0x0000_0001_0000_0000)
}

/// A copy out of a native record rejects a null pointer with a nonzero size
/// instead of reading through it.
@Test func aNativeCopyRejectsANullPointerWithANonzeroSize() {
  var definition = mln_offline_region_definition()
  definition.type = MLN_OFFLINE_REGION_DEFINITION_GEOMETRY
  definition.shape.geometry.kind = MLN_JSON_VALUE_KIND_TEXT
  definition.shape.geometry.data.text = mln_buffer_view(data: nil, size: 1)
  #expect(throws: MaplibreError.self) {
    try OfflineRegionDefinition(raw: definition)
  }
}

/// The input arena copies what a call submits, so the caller's later changes
/// to its own storage do not reach native, and an empty input still has
/// storage behind it.
@Test func inputsAreCopiedAtSubmission() throws {
  let arena = NativeInputArena()
  var data = Data(#"{"type":"Point","coordinates":[2,1]}"#.utf8)
  let view = arena.view(data)
  data[0] = 0
  var values: [UInt32] = [1, 2, 3]
  let array = try #require(arena.array(values))
  values[0] = 9
  for byte in UInt8.min ... 64 {
    _ = arena.view(Data(repeating: byte, count: 32))
  }

  let copied = try Data(bytes: #require(view.data), count: view.size)
  #expect(copied == Data(#"{"type":"Point","coordinates":[2,1]}"#.utf8))
  #expect(Array(UnsafeBufferPointer(start: array, count: 3)) == [1, 2, 3])
  let empty = arena.view(Data())
  #expect(empty.data != nil)
  #expect(empty.size == 0)
  withExtendedLifetime(arena) {}
}

/// Text in a fixed C array round-trips up to its capacity, less the
/// terminator. The binding rejects text that wouldn't fit, or would end early,
/// since native can't tell it from a shorter name.
@Test func inlineTextRoundTripsAndRejectsWhatItsArrayCannotHold() throws {
  let arena = NativeInputArena()
  let longest = String(repeating: "é", count: 63) + "a"
  let definition = ProjectionDefinition(from: longest, to: "mercator")
  #expect(try ProjectionDefinition(
    raw: definition.nativeValue(arena: arena)
  ) == definition)
  for name in [String(repeating: "é", count: 64), "mercator\0globe"] {
    #expect(throws: MaplibreError.self) {
      try ProjectionDefinition(from: name).nativeValue(arena: arena)
    }
  }
}

@Test func synchronousCallsFillCallerSizedOutputsInInputOrder() async throws {
  try await withMapFixture { fixture in
    let map = fixture.map
    let coordinates = [
      LatLng(latitude: 0, longitude: 0),
      LatLng(latitude: 10, longitude: 20),
      LatLng(latitude: -12, longitude: -30),
    ]
    let projected = try map.pixelsForLatLngs(coordinates: coordinates)
    #expect(try projected ==
      (coordinates
        .flatMap { try map.pixelsForLatLngs(coordinates: [$0]) }))
    let points = projected.map(\.point)
    #expect(try map
      .latLngsForPixels(points: points, wrapped: true) == points
      .flatMap { try map.latLngsForPixels(points: [$0], wrapped: true) })
    #expect(try map
      .latLngsForPixels(points: points, wrapped: false) == points
      .flatMap { try map.latLngsForPixels(points: [$0], wrapped: false)
      })
    #expect(try map.pixelsForLatLngs(coordinates: []).isEmpty)
    #expect(try map.latLngsForPixels(points: [], wrapped: true).isEmpty)
    #expect(try map.latLngsForPixels(points: [], wrapped: false).isEmpty)
  }
}

/// JSON goes in and comes back as a String, transcoded through UTF-8.
@Test func callerSizedTextReturnsResultsLongerThanItsFirstStorage() throws {
  let zoom = try StyleExpressionHandle.create(expression:
    .text(#"["interpolate", ["linear"], ["zoom"], 0, 0, 10, 100]"#))
  #expect(try zoom.evaluate(inputs: StyleExpressionInputs(zoom: 5)) ==
    "50.0")
  try zoom.dispose()

  // The result outgrows the runtime's first storage, so the call runs again,
  // and its multibyte characters decode whole.
  let text = "\"" + String(repeating: "aé", count: 500) + "\""
  let long = try StyleExpressionHandle.create(expression: .text(text))
  #expect(try long.evaluate() == text)
  try long.dispose()
}

private final class PointerTarget {}

/// A retaining pointer compares by address alone.
@Test func aRetainingPointerComparesByAddress() {
  let target = PointerTarget()
  let address = UInt(bitPattern: Unmanaged.passUnretained(target).toOpaque())
  let pointer = NativePointer(retaining: target)
  #expect(pointer.addressBitPattern == address)
  #expect(pointer == NativePointer(bitPattern: address))
}

/// An inline array takes up to its capacity of items.
@Test func inlineArrayInputsRoundTrip() async throws {
  try await withMapFixture { fixture in
    func zoomNotches(_ count: Int) -> MapOptions {
      MapOptions(notches: CameraNotches(zoom: AxisNotches(
        notches: (0 ..< count).map {
          AxisNotch(spacing: Double($0 + 1), kind: UInt32($0))
        }
      )))
    }
    _ = try await fixture.map.setOptions(zoomNotches(2))
    #expect(try fixture.map.getSnapshot().cameraSettings.notches.zoom.notches
      == [AxisNotch(spacing: 1, kind: 0), AxisNotch(spacing: 2, kind: 1)])
    await expectMaplibreError(.invalidArgument) {
      try fixture.map.discarding
        .setOptions(zoomNotches(Int(cameraAxisNotchCapacity) + 1))
    }
  }
}
