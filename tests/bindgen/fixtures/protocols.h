/*
 * Protocol fixtures for the binding generator tests.
 *
 * The base declarations below stand in for the C API's shared types. Each
 * group after them declares one representative of a generated protocol shape
 * and is off unless its MLN_PROTOCOL_* macro is defined, so a test parses only
 * the shapes it exercises. tests/bindgen/support.py prepends the defines, and
 * protocols_stub.c implements the groups the executed probes call.
 */
#ifndef MLN_BINDGEN_PROTOCOLS_H
#define MLN_BINDGEN_PROTOCOLS_H

// Groups that declare fixed-width types include the standard headers.
#if defined(MLN_PROTOCOL_CONVENTIONS) || defined(MLN_PROTOCOL_PLAN_NAMES) || \
  defined(MLN_PROTOCOL_CALLER_SIZED_OUTPUT) ||                               \
  defined(MLN_PROTOCOL_CALLER_SIZED_TEXT)
#define MLN_PROTOCOL_STANDARD_TYPES
#endif
#if defined(MLN_PROTOCOL_VALUES) || defined(MLN_PROTOCOL_KEYWORDS) ||          \
  defined(MLN_PROTOCOL_PRESENCE_MASK) ||                                       \
  defined(MLN_PROTOCOL_COMPLETION_RUNTIME) ||                                  \
  defined(MLN_PROTOCOL_ABI_VERSION) || defined(MLN_PROTOCOL_DEFAULTS) ||       \
  defined(MLN_PROTOCOL_NESTED_REGISTRATION) ||                                 \
  defined(MLN_PROTOCOL_STRIDED_RECORDS) || defined(MLN_PROTOCOL_VERSIONING) || \
  defined(MLN_PROTOCOL_VALUE_UNION) ||                                         \
  defined(MLN_PROTOCOL_COUNTED_INLINE_ARRAY)
#define MLN_PROTOCOL_STANDARD_TYPES
#endif
#if defined(MLN_PROTOCOL_DECISION)
#define MLN_PROTOCOL_DECLINABLE_REGISTRATION
#endif
// Groups whose registrations carry arguments to the host offer queue delivery,
// as every such registration in the C API does.
#if defined(MLN_PROTOCOL_RETAINED_REGISTRATION) || \
  defined(MLN_PROTOCOL_OWNED_ARGUMENT) ||          \
  defined(MLN_PROTOCOL_BORROWED_ARGUMENT) ||       \
  defined(MLN_PROTOCOL_RECORD_NOTIFICATION) ||     \
  defined(MLN_PROTOCOL_DECLINABLE_REGISTRATION) || \
  defined(MLN_PROTOCOL_DELIVERY)
#define MLN_PROTOCOL_QUEUE
#endif
#if defined(MLN_PROTOCOL_QUEUE)
#define MLN_PROTOCOL_STANDARD_TYPES
#endif
#if (                                            \
  defined(MLN_PROTOCOL_RETAINED_REGISTRATION) || \
  defined(MLN_PROTOCOL_OWNED_ARGUMENT) ||        \
  defined(MLN_PROTOCOL_BORROWED_ARGUMENT)        \
) &&                                             \
  !defined(MLN_PROTOCOL_MAP_RELEASE)
#define MLN_PROTOCOL_MAP_CLOSE
#endif
#if defined(MLN_PROTOCOL_RECORD_NOTIFICATION) && \
  !defined(MLN_PROTOCOL_MAP_RELEASE)
#define MLN_PROTOCOL_MAP_CLOSE
#endif

#define BIND(x) __attribute__((annotate("mln:" x)))

// Tests that redefine the portable scalar typedefs leave these headers out.
#ifdef MLN_PROTOCOL_STANDARD_TYPES
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#define MLN_PROTOCOL_SIZE size_t
#else
#define MLN_PROTOCOL_SIZE unsigned long
#endif

typedef enum mln_status : int {
  MLN_STATUS_OK = 0,
  MLN_STATUS_INVALID_ARGUMENT = -1,
  MLN_STATUS_INVALID_STATE = -2,
  MLN_STATUS_WRONG_THREAD = -3,
  MLN_STATUS_UNSUPPORTED = -4,
  MLN_STATUS_NATIVE_ERROR = -5,
  MLN_STATUS_CANCELLED = -6,
  MLN_STATUS_BUSY = -7,
  MLN_STATUS_TARGET_LOST = -8,
  MLN_STATUS_NOT_FOUND = -10,
} mln_status;
/** The size of a diagnostic message in bytes, with its terminator. */
#define MLN_DIAGNOSTIC_MESSAGE_CAPACITY 4096
typedef struct mln_diagnostic {
  unsigned int size;
  char message[MLN_DIAGNOSTIC_MESSAGE_CAPACITY];
} mln_diagnostic;
typedef struct mln_buffer_view {
  const void* data;
  MLN_PROTOCOL_SIZE size;
} mln_buffer_view;
typedef enum mln_json_value_kind : unsigned int {
  MLN_JSON_VALUE_KIND_TEXT = 1,
} mln_json_value_kind;
typedef union mln_json_value_data {
  mln_buffer_view text BIND("variant=MLN_JSON_VALUE_KIND_TEXT;encoding=json");
} mln_json_value_data;
typedef struct mln_json_value {
  unsigned int size;
  mln_json_value_kind kind BIND("required=true");
  mln_json_value_data data BIND("tag=kind");
} mln_json_value;

#if defined(MLN_PROTOCOL_QUEUE) || defined(MLN_PROTOCOL_COMPLETION_RUNTIME) || \
  defined(MLN_PROTOCOL_NESTED_REGISTRATION)
typedef unsigned long long mln_delivery_queue BIND(
  "kind=handle;release=mln_delivery_queue_release;"
  "dispose=mln_delivery_queue_release"
);
void mln_delivery_queue_release(mln_delivery_queue queue);
#endif

#ifdef MLN_PROTOCOL_COMPLETION_RUNTIME
// The completion types as the C API declares them, for a probe that compiles
// a binding's handwritten completion runtime.
typedef struct mln_completion_result {
  uint32_t size;
  mln_status status;
  uint32_t value_size;
  uint64_t generation;
  uint64_t render_update_generation;
  mln_buffer_view diagnostic;
  const void* value;
  size_t value_count;
} mln_completion_result;
typedef void (*mln_completion_callback)(
  void* user_data, const mln_completion_result* result
);
typedef void (*mln_user_data_release)(void* user_data);
typedef struct mln_completion {
  uint32_t size;
  mln_completion_callback callback;
  void* user_data BIND("kind=context");
  mln_user_data_release release_user_data;
  mln_delivery_queue queue BIND("kind=delivery_queue");
} mln_completion BIND("kind=callback_registration;release=release_user_data");
#else
typedef struct mln_completion {
  void* state;
} mln_completion;
#endif
typedef unsigned long long mln_runtime;
// The handles that runtime events name as their source.
typedef enum mln_runtime_event_source_type : unsigned int {
  MLN_RUNTIME_EVENT_SOURCE_RUNTIME = 0,
  MLN_RUNTIME_EVENT_SOURCE_MAP = 1,
} mln_runtime_event_source_type;

#ifdef MLN_PROTOCOL_ABI_VERSION
// The C ABI version and its query, for a probe that compiles a binding's
// handwritten runtime, which checks the version before its first call.

/** The API epoch of these headers. */
#define MLN_C_VERSION 0u
uint32_t mln_c_version(void);
#endif

// The map is a plain value unless a test asks for one of its owner forms.
#if defined(MLN_PROTOCOL_MAP_CLOSE)
typedef unsigned long long mln_map
  BIND("kind=handle;release=mln_map_close;dispose=mln_map_close");
void mln_map_close(mln_map map);
#elif defined(MLN_PROTOCOL_MAP_RELEASE)
typedef unsigned long long mln_map BIND("kind=handle;release=mln_map_release");
void mln_map_release(mln_map map);
#else
typedef unsigned long long mln_map;
#endif

#ifdef MLN_PROTOCOL_VALUES
// Copied values: a nested record behind a presence bit, nullable and required
// counted arrays.
typedef struct mln_probe_point {
  double type;
  double gain;
} mln_probe_point;
typedef enum BIND("kind=bitmask") mln_probe_option_field : uint32_t {
  MLN_PROBE_OPTION_POINT = 1u << 0u,
} mln_probe_option_field;
typedef uint32_t mln_probe_option_fields;
typedef struct mln_probe_options {
  mln_buffer_view title BIND("nullable=true");
  mln_probe_option_fields fields;
  mln_probe_point point BIND("mask=fields;bit=MLN_PROBE_OPTION_POINT");
  const mln_probe_point* left BIND("length=left_count;nullable=true");
  size_t left_count;
  const mln_probe_point* right BIND("length=right_count");
  size_t right_count;
} mln_probe_options;
mln_status mln_probe_roundtrip(
  mln_probe_options input, mln_probe_options* out_options BIND("direction=out"),
  mln_diagnostic* out_diagnostic
);
#endif

#ifdef MLN_PROTOCOL_DEFAULTS
// A record whose default is zero with its size set: a scalar of each kind, an
// enumerator, a bitmask, and a nested record. Bindings build it without native.
typedef enum mln_probe_mode : uint32_t {
  MLN_PROBE_MODE_DEFAULT = 0,
  MLN_PROBE_MODE_FIRST = 1,
  MLN_PROBE_MODE_SECOND = 2,
} mln_probe_mode;
typedef enum BIND("kind=bitmask") mln_probe_flag : uint32_t {
  MLN_PROBE_FLAG_NONE = 0,
  MLN_PROBE_FLAG_NORTH = 1,
  MLN_PROBE_FLAG_SOUTH = 2,
  MLN_PROBE_FLAG_ALL = 3,
} mln_probe_flag;
typedef uint32_t mln_probe_flags;
typedef struct mln_probe_extent {
  uint32_t width;
  double scale;
  mln_probe_mode fit;
} mln_probe_extent;
typedef struct mln_probe_settings {
  uint32_t size;
  mln_probe_extent extent;
  mln_probe_mode mode;
  mln_probe_flags flags;
  mln_probe_flags heading;
  float ratio;
  int32_t offset;
  bool enabled;
  int32_t count;
} mln_probe_settings;
// Succeeds when `settings` is zeroed with its size set, and otherwise names the
// first field that differs.
mln_status mln_probe_settings_check(
  mln_probe_settings settings, mln_diagnostic* out_diagnostic
);
#endif

#ifdef MLN_PROTOCOL_NESTED_REGISTRATION
// A record that embeds a wake whose callback is nullable, and which may name
// a queue, as mln_wake does.
typedef void (*mln_probe_notify)(void* user_data);
typedef void (*mln_probe_notify_release)(void* user_data);
typedef struct mln_probe_signal {
  mln_probe_notify callback BIND("nullable=true");
  void* user_data BIND("kind=context");
  mln_probe_notify_release release_user_data;
  mln_delivery_queue queue BIND("kind=delivery_queue");
} mln_probe_signal BIND("kind=callback_registration;release=release_user_data");
typedef struct mln_probe_hooks {
  uint32_t size;
  uint32_t limit;
  mln_probe_signal signal;
} mln_probe_hooks;
#endif

#ifdef MLN_PROTOCOL_KEYWORDS
// Parameter and field names that are target-language keywords or collide
// with generated locals.
typedef struct mln_keyword_entry {
  double type;
  double defer;
  double raw;
} mln_keyword_entry;
mln_status mln_keyword_combine(
  double defer, double self, double raw, double bindingArg0,
  mln_keyword_entry* out_entry BIND("direction=out"),
  mln_diagnostic* out_diagnostic
);
#endif

#ifdef MLN_PROTOCOL_CALLER_SIZED_OUTPUT
// Output arrays that the caller sizes from an input array's count, with record
// and scalar elements.
typedef struct mln_probe_batch_point {
  double x;
  double y;
} mln_probe_batch_point;
mln_status mln_probe_batch_points(
  const mln_probe_batch_point* points BIND("length=point_count"),
  uint32_t point_count,
  mln_probe_batch_point* out_points BIND("direction=out;length=point_count"),
  mln_diagnostic* out_diagnostic
);
mln_status mln_probe_batch_scores(
  const mln_probe_batch_point* points BIND("length=point_count"),
  uint32_t point_count,
  double* out_scores BIND("direction=out;length=point_count"),
  mln_diagnostic* out_diagnostic
);
#endif

#ifdef MLN_PROTOCOL_CALLER_SIZED_TEXT
// JSON text in storage that the caller sizes. Native reports the text's length
// whether or not it fits, so a binding calls again with enough storage.
mln_status mln_probe_zeros_json(
  uint32_t count,
  char* out_json BIND(
    "direction=out;encoding=json;length=json_capacity;"
    "result_length=out_json_length"
  ),
  size_t json_capacity, size_t* out_json_length BIND("direction=out"),
  mln_diagnostic* out_diagnostic
);
// UTF-8 text in storage that the caller sizes, which a binding copies as a
// string.
mln_status mln_probe_zeros_text(
  uint32_t count,
  char* out_text
    BIND("direction=out;length=text_capacity;result_length=out_text_length"),
  size_t text_capacity, size_t* out_text_length BIND("direction=out"),
  mln_diagnostic* out_diagnostic
);
#endif

#ifdef MLN_PROTOCOL_PRESENCE_MASK
// A bitmask presence mask whose bit guards an embedded record, in a record that
// a caller passes by pointer. A snapshot nests it beside a borrowed array.
typedef enum BIND("kind=bitmask") mln_camera_field : uint64_t {
  MLN_CAMERA_CENTER = 1ULL << 40,
  MLN_CAMERA_ZOOM = 2
} mln_camera_field;
typedef uint64_t mln_camera_fields;
typedef struct mln_lat_lng {
  double latitude;
  double longitude;
} mln_lat_lng;
typedef struct mln_camera {
  uint32_t abi_size BIND("kind=size");
  mln_camera_fields fields;
  mln_lat_lng center BIND("mask=fields;bit=MLN_CAMERA_CENTER");
  double zoom BIND("mask=fields;bit=MLN_CAMERA_ZOOM");
} mln_camera;
typedef struct mln_snapshot {
  mln_camera camera;
  uint64_t generation;
  const mln_lat_lng* coordinates BIND("length=coordinate_count");
  size_t coordinate_count;
} mln_snapshot;
mln_status mln_map_jump(
  mln_map map, const mln_camera* camera, mln_diagnostic* out_diagnostic
);
BIND("execution=query;result=mln_snapshot")
mln_status mln_map_snapshot(
  mln_map map, const mln_completion* completion, mln_diagnostic* out_diagnostic
);
#endif

#ifdef MLN_PROTOCOL_COMPLETION_RESULTS
// Completions in each shape of the native result table: one value, one
// fixed-width integer, a nullable value, an array, a nullable array, an
// operation that delivers only a status, and a command, which the table leaves
// out.
typedef struct mln_tile_id {
  double x;
  double y;
} mln_tile_id;
BIND("execution=query;result=double")
mln_status mln_map_zoom(
  mln_map map, const mln_completion* completion, mln_diagnostic* out_diagnostic
);
BIND("execution=query;result=uint32_t")
mln_status mln_map_tile_count(
  mln_map map, const mln_completion* completion, mln_diagnostic* out_diagnostic
);
BIND("execution=query;result=mln_tile_id;nullable=true")
mln_status mln_map_find_tile(
  mln_map map, const mln_completion* completion, mln_diagnostic* out_diagnostic
);
BIND("execution=query;result=mln_buffer_view;shape=array")
mln_status mln_map_list_names(
  mln_map map, const mln_completion* completion, mln_diagnostic* out_diagnostic
);
BIND("execution=query;result=mln_tile_id;shape=array;nullable=true")
mln_status mln_map_visible_tiles(
  mln_map map, const mln_completion* completion, mln_diagnostic* out_diagnostic
);
BIND("execution=operation")
mln_status mln_map_reload(
  mln_map map, const mln_completion* completion, mln_diagnostic* out_diagnostic
);
BIND("execution=command")
mln_status mln_map_refresh(
  mln_map map, const mln_completion* completion, mln_diagnostic* out_diagnostic
);
#endif

#ifdef MLN_PROTOCOL_CONVENTIONS
// Declarations annotated only where they depart from convention: a versioned
// struct with its size and reserved members, UTF-8 text, a presence mask that
// a member names, a default constructor, a record passed by pointer, and a
// command that completes without a value.
typedef enum BIND("kind=bitmask") mln_label_field : uint32_t {
  MLN_LABEL_FIELD_TEXT_SIZE = 1
} mln_label_field;
typedef uint32_t mln_label_fields;
typedef struct mln_label {
  uint32_t size;
  mln_label_fields fields;
  mln_buffer_view text;
  double text_size BIND("mask=fields;bit=MLN_LABEL_FIELD_TEXT_SIZE");
  uint32_t reserved BIND("kind=reserved");
} mln_label;
BIND("execution=command")
mln_status mln_map_set_label(
  mln_map map, const mln_label* label, const mln_completion* completion,
  mln_diagnostic* out_diagnostic
);
#endif

#ifdef MLN_PROTOCOL_PLAN_NAMES
// Names that the semantic plan derives once for every binding: a handle whose
// operations begin with its type name, a record whose field
// order is its meaning, and a mask flag whose record name shares no prefix with
// its bit constants.
typedef uint64_t mln_pass
  BIND("kind=handle;release=mln_pass_close;dispose=mln_pass_close");
void mln_pass_close(mln_pass pass);
mln_status mln_pass_redeem(mln_pass pass, mln_diagnostic* out_diagnostic);
mln_status mln_pass_stamp(mln_pass pass, mln_diagnostic* out_diagnostic);
typedef struct mln_point {
  double x;
  double y;
} mln_point;
typedef enum BIND("kind=bitmask") mln_frame_window_field : uint32_t {
  MLN_FRAME_WINDOW_FIELD_VIEW_ORIGIN = 1u << 0u,
  MLN_FRAME_WINDOW_FIELD_SCALE = 1u << 1u,
  MLN_FRAME_WINDOW_FIELD_LOCKED = 1u << 2u,
} mln_frame_window_field;
typedef uint32_t mln_frame_window_fields;
typedef struct mln_frame_window {
  uint32_t size;
  mln_frame_window_fields fields;
  mln_point view_origin
    BIND("mask=fields;bit=MLN_FRAME_WINDOW_FIELD_VIEW_ORIGIN");
  double scale BIND("mask=fields;bit=MLN_FRAME_WINDOW_FIELD_SCALE");
} mln_frame_window;
mln_status mln_pass_set_window(
  mln_pass pass, const mln_frame_window* window, mln_diagnostic* out_diagnostic
);
#endif

#ifdef MLN_PROTOCOL_TAGGED_UNION
// A tagged union whose tag may hold a value this header does not declare.
typedef enum mln_event_kind {
  MLN_EVENT_NONE = 0,
  MLN_EVENT_FRAME = 1
} mln_event_kind;
typedef struct mln_event_frame {
  double timestamp;
} mln_event_frame;
typedef union mln_event_payload {
  mln_event_frame frame BIND("variant=MLN_EVENT_FRAME");
} mln_event_payload;
typedef struct mln_event {
  mln_event_kind kind;
  mln_event_payload payload BIND("tag=kind");
} mln_event;
BIND("execution=query;result=mln_event")
mln_status mln_map_event(
  mln_map map, const mln_completion* completion, mln_diagnostic* out_diagnostic
);
#endif

#ifdef MLN_PROTOCOL_VALUE_UNION
// A tagged union whose variants are text and plain numbers rather than
// records, embedded by value in a masked member of a record that a caller
// passes by pointer. Its empty variant names a value that a caller submits,
// so it is neither absent nor a default.
typedef enum mln_key_type : uint32_t {
  MLN_KEY_TEXT = 1,
  MLN_KEY_COUNT = 2,
  MLN_KEY_RATIO = 3,
  MLN_KEY_ANY = 4
} mln_key_type;
typedef union mln_key_data {
  mln_buffer_view text BIND("variant=MLN_KEY_TEXT");
  uint64_t count BIND("variant=MLN_KEY_COUNT");
  double ratio BIND("variant=MLN_KEY_RATIO");
} mln_key_data;
typedef struct mln_key {
  mln_key_type type;
  mln_key_data data BIND("tag=type;empty_variant=MLN_KEY_ANY");
} mln_key;
typedef enum BIND("kind=bitmask") mln_lookup_field : uint32_t {
  MLN_LOOKUP_KEY = 1
} mln_lookup_field;
typedef uint32_t mln_lookup_fields;
typedef struct mln_lookup {
  uint32_t size;
  mln_lookup_fields fields;
  mln_key key BIND("mask=fields;bit=MLN_LOOKUP_KEY");
} mln_lookup;
mln_status mln_map_lookup(
  mln_map map, const mln_lookup* lookup, mln_diagnostic* out_diagnostic
);
#endif

#ifdef MLN_PROTOCOL_CHILD_OWNER
// A child owner created by its parent's operation.
typedef unsigned long long mln_measurement BIND(
  "kind=handle;release=mln_measurement_close;"
  "dispose=mln_measurement_close"
);
typedef unsigned long long mln_sample_handle BIND(
  "kind=handle;release=mln_sample_close;dispose=mln_sample_close;"
  "parent=mln_measurement"
);
mln_status mln_measurement_create(
  mln_measurement* out_owner BIND("direction=out"),
  mln_diagnostic* out_diagnostic
);
void mln_measurement_close(mln_measurement owner);
void mln_sample_close(mln_sample_handle sample);
mln_status mln_measurement_read(
  mln_measurement owner, double* out_value BIND("direction=out"),
  mln_diagnostic* out_diagnostic
);
mln_status mln_measurement_take_sample(
  mln_measurement measurement,
  mln_sample_handle* out_sample BIND("direction=out"),
  mln_diagnostic* out_diagnostic
);
#endif

#ifdef MLN_PROTOCOL_BORROWED_VIEW
// A handle that lends a record inside its view scope. The texture and the
// planes array stay valid only until the frame's release, and the width is a
// plain value.
typedef unsigned long long mln_frame BIND(
  "kind=handle;release=mln_frame_release;discard=mln_frame_discard;"
  "view_begin=mln_frame_view_begin;view_end=mln_frame_view_end"
);
typedef struct mln_frame_plane {
  unsigned int offset;
} mln_frame_plane;
typedef struct mln_frame_texture {
  unsigned int size;
  unsigned int width;
  unsigned long long texture BIND("lifetime=owner");
  const mln_frame_plane* planes BIND("length=plane_count;lifetime=owner");
  MLN_PROTOCOL_SIZE plane_count;
} mln_frame_texture;
mln_status mln_frame_acquire(
  mln_frame* out_frame BIND("direction=out"), mln_diagnostic* out_diagnostic
);
mln_status mln_frame_release(mln_frame frame, mln_diagnostic* out_diagnostic);
mln_status mln_frame_discard(mln_frame frame, mln_diagnostic* out_diagnostic);
mln_status mln_frame_view_begin(
  mln_frame frame, void** out_scope BIND("direction=out;kind=context"),
  mln_diagnostic* out_diagnostic
);
void mln_frame_view_end(void* scope BIND("kind=context"));
BIND("view_owner=frame")
mln_status mln_frame_get_texture(
  mln_frame frame, mln_frame_texture* out_texture BIND("direction=out"),
  mln_diagnostic* out_diagnostic
);
#endif

#ifdef MLN_PROTOCOL_RETAINED_REGISTRATION
// A callback registration record retained until native quiescence.
typedef struct mln_sample_point {
  unsigned int x;
  unsigned int y;
} mln_sample_point;
typedef void (*mln_sample_notification)(void* context, mln_sample_point point);
typedef void (*mln_sample_release)(void* context);
typedef struct mln_sample_options {
  unsigned int size;
  mln_sample_notification changed;
  void* context BIND("kind=context");
  mln_sample_release release;
  mln_delivery_queue queue BIND("kind=delivery_queue");
} mln_sample_options BIND("kind=callback_registration;release=release");
BIND("execution=command")
mln_status mln_map_observe_sample(
  mln_map map, const mln_sample_options* options,
  const mln_completion* completion, mln_diagnostic* out_diagnostic
);
#endif

#ifdef MLN_PROTOCOL_OWNED_ARGUMENT
// A callback that owns a handle it receives, answers through it inline or
// later, and releases it.
typedef unsigned long long mln_query
  BIND("kind=handle;release=mln_query_release;dispose=mln_query_release");
typedef void (*mln_query_callback)(
  void* context, const char* text, mln_query query BIND("ownership=owned")
);
typedef void (*mln_query_release_context)(void* context);
typedef struct mln_query_handler {
  unsigned int size;
  mln_query_callback callback;
  void* context BIND("kind=context");
  mln_query_release_context release;
  mln_delivery_queue queue BIND("kind=delivery_queue");
} mln_query_handler BIND("kind=callback_registration;release=release");
BIND("execution=command")
mln_status mln_map_set_query_handler(
  mln_map map, const mln_query_handler* handler,
  const mln_completion* completion, mln_diagnostic* out_diagnostic
);
BIND("consumes=always")
mln_status mln_query_answer(
  mln_query query, mln_buffer_view text, mln_diagnostic* out_diagnostic
);
void mln_query_release(mln_query query);
#endif

#ifdef MLN_PROTOCOL_BORROWED_ARGUMENT
// A callback that borrows the map that calls it, which it can call but not
// release.
typedef void (*mln_ping_callback)(
  void* context, mln_map map BIND("ownership=borrowed"), mln_buffer_view name
);
typedef void (*mln_ping_release_context)(void* context);
typedef struct mln_ping_handler {
  unsigned int size;
  mln_ping_callback callback;
  void* context BIND("kind=context");
  mln_ping_release_context release;
  mln_delivery_queue queue BIND("kind=delivery_queue");
} mln_ping_handler BIND("kind=callback_registration;release=release");
BIND("execution=command")
mln_status mln_map_set_ping_handler(
  mln_map map, const mln_ping_handler* handler,
  const mln_completion* completion, mln_diagnostic* out_diagnostic
);
#endif

#ifdef MLN_PROTOCOL_RECORD_NOTIFICATION
// A notification that borrows a sized record for the callback, from a
// registration that a command copies inside the record it takes.
typedef struct mln_reading {
  uint32_t size;
  uint32_t level;
  uint64_t stamp;
} mln_reading;
typedef void (*mln_reading_callback)(void* context, const mln_reading* reading);
typedef void (*mln_reading_release)(void* context);
typedef struct mln_reading_handler {
  mln_reading_callback callback BIND("nullable=true");
  void* context BIND("kind=context");
  mln_reading_release release;
  mln_delivery_queue queue BIND("kind=delivery_queue");
} mln_reading_handler BIND("kind=callback_registration;release=release");
typedef struct mln_reading_request {
  uint32_t size;
  uint32_t level;
  mln_reading_handler handler;
} mln_reading_request;
BIND("execution=command")
mln_status mln_map_request_reading(
  mln_map map, const mln_reading_request* request,
  const mln_completion* completion, mln_diagnostic* out_diagnostic
);
#endif

#ifdef MLN_PROTOCOL_DECLINABLE_REGISTRATION
// A callback registration that native may decline through an output. The
// cancel callback borrows the ticket that registers it.
typedef unsigned long long mln_ticket
  BIND("kind=handle;release=mln_ticket_release");
typedef void (*mln_ticket_release_context)(void* context);
typedef void (*mln_ticket_cancel)(void* context, mln_ticket ticket) BIND(
  "borrowed_owner=ticket"
);
typedef struct mln_ticket_cancel_handler {
  unsigned int size;
  mln_ticket_cancel callback;
  void* context BIND("kind=context");
  mln_ticket_release_context release;
  mln_delivery_queue queue BIND("kind=delivery_queue");
} mln_ticket_cancel_handler BIND("kind=callback_registration;release=release");
void mln_ticket_release(mln_ticket ticket);
BIND("accepted_unless=cancelled")
mln_status mln_ticket_on_cancel(
  mln_ticket ticket, const mln_ticket_cancel_handler* handler,
  bool* cancelled BIND("direction=out"), mln_diagnostic* out_diagnostic
);
#endif

#ifdef MLN_PROTOCOL_DELIVERY
// A queue registration outside any command.
typedef void (*mln_notice_release)(void* context);
typedef void (*mln_notice_callback)(void* context, int code, const char* text);
// Its release must not call back into the API.
typedef struct mln_notice_handler {
  unsigned int size;
  mln_notice_callback callback;
  void* context BIND("kind=context");
  mln_notice_release release;
  mln_delivery_queue queue BIND("kind=delivery_queue");
} mln_notice_handler BIND("kind=callback_registration;release=release");
mln_status mln_notice_set_callback(
  const mln_notice_handler* handler, mln_diagnostic* out_diagnostic
);
#endif

#ifdef MLN_PROTOCOL_QUEUE
// Queue delivery: a registration names a delivery queue beside its callback,
// and native code queues a copy of each call's arguments for the host to
// dispatch.
mln_status mln_delivery_queue_dispatch(
  mln_delivery_queue queue, mln_diagnostic* out_diagnostic
);
#endif

// A handle output that native leaves null on success when it has nothing to
// return: the call first finds nothing, then publishes its output, and then
// fails.
#ifdef MLN_PROTOCOL_ABSENT_HANDLE
typedef unsigned long long mln_probe_parcel BIND(
  "kind=handle;release=mln_probe_parcel_release;dispose=mln_probe_parcel_"
  "release"
);
void mln_probe_parcel_release(mln_probe_parcel parcel);
mln_status mln_probe_take_parcel(
  mln_probe_parcel* out_parcel BIND("direction=out;nullable=true"),
  mln_diagnostic* out_diagnostic
);
#endif

// Plain records that native steps through by a stride it reports, which may
// exceed the record a binding compiled. The stride versions each record, so a
// record carries no size of its own. A drain publishes them in an owned batch
// with a slice view of it, as the render session's frame-result drain does.
#ifdef MLN_PROTOCOL_STRIDED_RECORDS
typedef struct mln_probe_reading {
  uint64_t value;
} mln_probe_reading;
typedef struct mln_probe_reading_view {
  uint32_t size;
  uint32_t reading_size;
  const mln_probe_reading* readings
    BIND("length=reading_count;stride=reading_size");
  size_t reading_count;
} mln_probe_reading_view BIND("kind=slice");
typedef unsigned long long mln_probe_ledger BIND(
  "kind=handle;release=mln_probe_ledger_release;dispose=mln_probe_ledger_"
  "release"
);
typedef unsigned long long mln_probe_reading_batch BIND(
  "kind=handle;release=mln_probe_reading_batch_release;"
  "dispose=mln_probe_reading_batch_release"
);
void mln_probe_ledger_release(mln_probe_ledger ledger);
void mln_probe_reading_batch_release(mln_probe_reading_batch batch);
mln_status mln_probe_ledger_open(
  mln_probe_ledger* out_ledger BIND("direction=out"),
  mln_diagnostic* out_diagnostic
);
BIND("execution=event_batch")
mln_status mln_probe_ledger_drain(
  mln_probe_ledger ledger,
  mln_probe_reading_batch* out_batch BIND("direction=out;nullable=true"),
  mln_probe_reading_view* out_view BIND("direction=out"),
  mln_diagnostic* out_diagnostic
);
#endif

// Each struct is versioned by one thing. A window that a caller passes by
// pointer begins with its size and keeps it where a survey embeds it. The span
// that only a window embeds, the survey that only a completion delivers, and
// the tallies that the survey borrows without a stride carry none.
#ifdef MLN_PROTOCOL_VERSIONING
typedef struct mln_probe_span {
  double low;
  double high;
} mln_probe_span;
typedef struct mln_probe_window {
  uint32_t size;
  mln_probe_span span;
} mln_probe_window;
typedef struct mln_probe_tally {
  uint64_t hits;
} mln_probe_tally;
typedef struct mln_probe_survey {
  mln_probe_window window;
  uint64_t samples;
  const mln_probe_tally* tallies BIND("length=tally_count");
  size_t tally_count;
} mln_probe_survey;
mln_status mln_map_set_window(
  mln_map map, const mln_probe_window* window, mln_diagnostic* out_diagnostic
);
BIND("execution=query;result=mln_probe_survey")
mln_status mln_map_survey(
  mln_map map, const mln_completion* completion, mln_diagnostic* out_diagnostic
);
#endif

// A result that holds up to a fixed number of tagged records in place and
// counts the ones in use, which a handle's immediate method fills, as a gesture
// recognizer reports its events. A summary names a variant by its tag.
#ifdef MLN_PROTOCOL_COUNTED_INLINE_ARRAY
typedef enum mln_probe_mark_type : uint32_t {
  MLN_PROBE_MARK_TAP = 1,
  MLN_PROBE_MARK_LEVEL = 2,
} mln_probe_mark_type;
/** A tap that an MLN_PROBE_MARK_TAP reports. */
typedef struct mln_probe_tap {
  uint32_t id;
} mln_probe_tap;
typedef union mln_probe_mark_data {
  mln_probe_tap tap BIND("variant=MLN_PROBE_MARK_TAP");
  double level BIND("variant=MLN_PROBE_MARK_LEVEL");
} mln_probe_mark_data;
typedef struct mln_probe_mark {
  mln_probe_mark_type type;
  mln_probe_mark_data data BIND("tag=type");
} mln_probe_mark;
typedef struct mln_probe_marks {
  uint32_t size;
  size_t mark_count;
  mln_probe_mark marks[4] BIND("length=mark_count");
} mln_probe_marks;
typedef unsigned long long mln_probe_tracker BIND(
  "kind=handle;release=mln_probe_tracker_release;"
  "dispose=mln_probe_tracker_release"
);
void mln_probe_tracker_release(mln_probe_tracker tracker);
mln_status mln_probe_tracker_open(
  mln_probe_tracker* out_tracker BIND("direction=out"),
  mln_diagnostic* out_diagnostic
);
mln_status mln_probe_tracker_poll(
  mln_probe_tracker tracker, mln_probe_marks* out_marks BIND("direction=out"),
  mln_diagnostic* out_diagnostic
);
#endif

#endif
