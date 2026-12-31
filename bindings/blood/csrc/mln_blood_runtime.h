#ifndef MLN_BLOOD_RUNTIME_H
#define MLN_BLOOD_RUNTIME_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Dynamic library loading */
int32_t mln_blood_set_library_path(const uint8_t* path, size_t len);
int32_t mln_blood_ensure_loaded(void);
void* mln_blood_load_symbol(const char* name);
const char* mln_blood_last_load_error(void);

/* Simple heap allocation for Blood @derive(Copy) callback registration boxes */
void* mln_blood_alloc(size_t size);
void mln_blood_free(void* ptr);

/* Growable little-endian wire buffer */
typedef struct mln_blood_buf {
  uint8_t* data;
  size_t len;
  size_t cap;
  int oom;
} mln_blood_buf;

void mln_blood_buf_init(mln_blood_buf* b);
void mln_blood_buf_destroy(mln_blood_buf* b);
mln_blood_buf* mln_blood_buf_new(void);
uint64_t mln_blood_buf_finish(mln_blood_buf* b);
size_t mln_blood_buf_len(uint64_t id);
void mln_blood_buf_copy(uint64_t id, uint8_t* dst, size_t dst_len);
void mln_blood_buf_free(uint64_t id);

void mln_blood_buf_reserve(mln_blood_buf* b, size_t extra);
void mln_blood_buf_write_raw(mln_blood_buf* b, const void* src, size_t len);
void mln_blood_buf_write_u8(mln_blood_buf* b, uint8_t v);
void mln_blood_buf_write_i8(mln_blood_buf* b, int8_t v);
void mln_blood_buf_write_u16(mln_blood_buf* b, uint16_t v);
void mln_blood_buf_write_i16(mln_blood_buf* b, int16_t v);
void mln_blood_buf_write_u32(mln_blood_buf* b, uint32_t v);
void mln_blood_buf_write_i32(mln_blood_buf* b, int32_t v);
void mln_blood_buf_write_u64(mln_blood_buf* b, uint64_t v);
void mln_blood_buf_write_i64(mln_blood_buf* b, int64_t v);
void mln_blood_buf_write_f32(mln_blood_buf* b, float v);
void mln_blood_buf_write_f64(mln_blood_buf* b, double v);
void mln_blood_buf_write_bool(mln_blood_buf* b, bool v);
void mln_blood_buf_write_bytes(mln_blood_buf* b, const void* data, size_t len);
void mln_blood_buf_write_cstr(mln_blood_buf* b, const char* s);

/* Little-endian wire reader */
typedef struct mln_blood_reader {
  const uint8_t* data;
  size_t len;
  size_t pos;
  int err;
} mln_blood_reader;

void mln_blood_reader_init(
  mln_blood_reader* r, const uint8_t* data, size_t len
);
uint8_t mln_blood_reader_u8(mln_blood_reader* r);
int8_t mln_blood_reader_i8(mln_blood_reader* r);
uint16_t mln_blood_reader_u16(mln_blood_reader* r);
int16_t mln_blood_reader_i16(mln_blood_reader* r);
uint32_t mln_blood_reader_u32(mln_blood_reader* r);
int32_t mln_blood_reader_i32(mln_blood_reader* r);
uint64_t mln_blood_reader_u64(mln_blood_reader* r);
int64_t mln_blood_reader_i64(mln_blood_reader* r);
float mln_blood_reader_f32(mln_blood_reader* r);
double mln_blood_reader_f64(mln_blood_reader* r);
bool mln_blood_reader_bool(mln_blood_reader* r);
const uint8_t* mln_blood_reader_bytes(mln_blood_reader* r, size_t* out_len);

/* Per-call bump arena for temporary C structs, arrays, and NUL-terminated
 * strings */
typedef struct mln_blood_arena_node {
  struct mln_blood_arena_node* next;
  size_t used;
  size_t cap;
  uint8_t data[];
} mln_blood_arena_node;

typedef struct mln_blood_arena {
  mln_blood_arena_node* head;
} mln_blood_arena;

void mln_blood_arena_init(mln_blood_arena* a);
void* mln_blood_arena_alloc(mln_blood_arena* a, size_t size, size_t align);
char* mln_blood_arena_cstr(
  mln_blood_arena* a, const uint8_t* bytes, size_t len
);
void mln_blood_arena_free(mln_blood_arena* a);

/* Async completion future */
typedef void (*mln_blood_completion_copier)(
  const void* raw_result, mln_blood_buf* out
);

typedef struct mln_blood_future mln_blood_future;

mln_blood_future* mln_blood_future_create(mln_blood_completion_copier copier);
void mln_blood_future_cancel_before_submit(mln_blood_future* f);
void mln_blood_future_complete(
  mln_blood_future* f, int32_t status, uint64_t generation,
  uint64_t render_update_generation, const uint8_t* diagnostic_data,
  size_t diagnostic_len, const void* raw_result
);
void mln_blood_future_release_native(void* user_data);

/* Blood-facing future queries */
uint64_t mln_blood_future_wait(uint64_t fid);
bool mln_blood_future_is_ready(uint64_t fid);
uint64_t mln_blood_future_try_take(uint64_t fid);
void mln_blood_future_dispose(uint64_t fid);

/* Callback registration dispatch trampolines exported by Blood */
extern void mln_blood_dispatch_cb(
  uint32_t kind, uint64_t reg_id, const uint8_t* payload, size_t payload_len
);
extern void mln_blood_release_cb(uint32_t kind, uint64_t reg_id);

typedef struct mln_blood_cb_box {
  uint32_t kind;
  uint64_t reg_id;
} mln_blood_cb_box;

mln_blood_cb_box* mln_blood_cb_box_new(uint32_t kind, uint64_t reg_id);
void mln_blood_cb_box_release(void* user_data);

/* Encodes an immediate error response into a fresh wire buffer handle:
 * u8(1 = error), i32(raw_status), bytes(diagnostic_message) */
uint64_t mln_blood_make_error_buf(int32_t status, const char* message);

#ifdef __cplusplus
}
#endif

#endif /* MLN_BLOOD_RUNTIME_H */
