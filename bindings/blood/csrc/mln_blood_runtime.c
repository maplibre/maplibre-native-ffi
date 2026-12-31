#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "mln_blood_runtime.h"

#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#else
#include <dlfcn.h>
#include <pthread.h>
#endif

/* ========================================================================= */
/* Dynamic library loader                                                    */
/* ========================================================================= */

static void* g_lib_handle = NULL;
static char* g_custom_path = NULL;
static char g_load_error[512] = {0};

#ifdef _WIN32
static SRWLOCK g_loader_lock = SRWLOCK_INIT;
#define LOADER_LOCK() AcquireSRWLockExclusive(&g_loader_lock)
#define LOADER_UNLOCK() ReleaseSRWLockExclusive(&g_loader_lock)
#else
static pthread_mutex_t g_loader_lock = PTHREAD_MUTEX_INITIALIZER;
#define LOADER_LOCK() pthread_mutex_lock(&g_loader_lock)
#define LOADER_UNLOCK() pthread_mutex_unlock(&g_loader_lock)
#endif

static void set_load_error(const char* msg) {
  if (!msg) {
    g_load_error[0] = '\0';
    return;
  }
  size_t n = strlen(msg);
  if (n >= sizeof(g_load_error)) {
    n = sizeof(g_load_error) - 1;
  }
  memcpy(g_load_error, msg, n);
  g_load_error[n] = '\0';
}

int32_t mln_blood_set_library_path(const uint8_t* path, size_t len) {
  LOADER_LOCK();
  if (g_lib_handle != NULL) {
    LOADER_UNLOCK();
    return -2; /* Already loaded */
  }
  free(g_custom_path);
  g_custom_path = NULL;
  if (path != NULL && len > 0) {
    g_custom_path = (char*)malloc(len + 1);
    if (!g_custom_path) {
      LOADER_UNLOCK();
      return -1;
    }
    memcpy(g_custom_path, path, len);
    g_custom_path[len] = '\0';
  }
  LOADER_UNLOCK();
  return 0;
}

static const char* default_library_name(void) {
#if defined(_WIN32)
  return "maplibre-native-c.dll";
#elif defined(__APPLE__)
  return "libmaplibre-native-c.dylib";
#else
  return "libmaplibre-native-c.so";
#endif
}

int32_t mln_blood_ensure_loaded(void) {
  LOADER_LOCK();
  if (g_lib_handle != NULL) {
    LOADER_UNLOCK();
    return 0;
  }
  const char* path = g_custom_path;
  if (!path || !*path) {
    path = getenv("MLN_FFI_LIB_PATH");
  }
  if (!path || !*path) {
    path = default_library_name();
  }
#ifdef _WIN32
  HMODULE mod = LoadLibraryA(path);
  if (!mod) {
    snprintf(
      g_load_error, sizeof(g_load_error), "LoadLibraryA(%s) failed (error %lu)",
      path, (unsigned long)GetLastError()
    );
    LOADER_UNLOCK();
    return -1;
  }
  g_lib_handle = (void*)mod;
#else
  void* handle = dlopen(path, RTLD_NOW | RTLD_LOCAL);
  if (!handle) {
    const char* err = dlerror();
    snprintf(
      g_load_error, sizeof(g_load_error), "dlopen(%s) failed: %s", path,
      err ? err : "unknown error"
    );
    LOADER_UNLOCK();
    return -1;
  }
  g_lib_handle = handle;
#endif
  set_load_error(NULL);
  LOADER_UNLOCK();
  return 0;
}

void* mln_blood_load_symbol(const char* name) {
  if (mln_blood_ensure_loaded() != 0) {
    return NULL;
  }
#ifdef _WIN32
  return (void*)GetProcAddress((HMODULE)g_lib_handle, name);
#else
  return dlsym(g_lib_handle, name);
#endif
}

const char* mln_blood_last_load_error(void) { return g_load_error; }

/* ========================================================================= */
/* Raw allocation helpers                                                    */
/* ========================================================================= */

void* mln_blood_alloc(size_t size) {
  if (size == 0) {
    size = 1;
  }
  return calloc(1, size);
}

void mln_blood_free(void* ptr) { free(ptr); }

/* ========================================================================= */
/* Little-endian wire buffer                                                 */
/* ========================================================================= */

void mln_blood_buf_init(mln_blood_buf* b) {
  b->data = NULL;
  b->len = 0;
  b->cap = 0;
  b->oom = 0;
}

void mln_blood_buf_destroy(mln_blood_buf* b) {
  free(b->data);
  b->data = NULL;
  b->len = 0;
  b->cap = 0;
  b->oom = 0;
}

mln_blood_buf* mln_blood_buf_new(void) {
  mln_blood_buf* b = (mln_blood_buf*)malloc(sizeof(mln_blood_buf));
  if (b) {
    mln_blood_buf_init(b);
  }
  return b;
}

uint64_t mln_blood_buf_finish(mln_blood_buf* b) {
  return (uint64_t)(uintptr_t)b;
}

size_t mln_blood_buf_len(uint64_t id) {
  mln_blood_buf* b = (mln_blood_buf*)(uintptr_t)id;
  return b ? b->len : 0;
}

void mln_blood_buf_copy(uint64_t id, uint8_t* dst, size_t dst_len) {
  mln_blood_buf* b = (mln_blood_buf*)(uintptr_t)id;
  if (!b || !dst || b->len == 0) {
    return;
  }
  size_t n = b->len < dst_len ? b->len : dst_len;
  memcpy(dst, b->data, n);
}

void mln_blood_buf_free(uint64_t id) {
  mln_blood_buf* b = (mln_blood_buf*)(uintptr_t)id;
  if (!b) {
    return;
  }
  mln_blood_buf_destroy(b);
  free(b);
}

void mln_blood_buf_reserve(mln_blood_buf* b, size_t extra) {
  if (b->oom) {
    return;
  }
  if (extra > SIZE_MAX - b->len) {
    b->oom = 1;
    return;
  }
  size_t need = b->len + extra;
  if (need <= b->cap) {
    return;
  }
  size_t next = b->cap ? b->cap * 2 : 128;
  while (next < need) {
    if (next > SIZE_MAX / 2) {
      next = need;
      break;
    }
    next *= 2;
  }
  uint8_t* grown = (uint8_t*)realloc(b->data, next);
  if (!grown) {
    b->oom = 1;
    return;
  }
  b->data = grown;
  b->cap = next;
}

void mln_blood_buf_write_raw(mln_blood_buf* b, const void* src, size_t len) {
  if (len == 0 || b->oom) {
    return;
  }
  mln_blood_buf_reserve(b, len);
  if (b->oom) {
    return;
  }
  memcpy(b->data + b->len, src, len);
  b->len += len;
}

void mln_blood_buf_write_u8(mln_blood_buf* b, uint8_t v) {
  mln_blood_buf_write_raw(b, &v, 1);
}

void mln_blood_buf_write_i8(mln_blood_buf* b, int8_t v) {
  mln_blood_buf_write_u8(b, (uint8_t)v);
}

void mln_blood_buf_write_u16(mln_blood_buf* b, uint16_t v) {
  uint8_t tmp[2] = {(uint8_t)(v & 0xFFu), (uint8_t)((v >> 8) & 0xFFu)};
  mln_blood_buf_write_raw(b, tmp, 2);
}

void mln_blood_buf_write_i16(mln_blood_buf* b, int16_t v) {
  mln_blood_buf_write_u16(b, (uint16_t)v);
}

void mln_blood_buf_write_u32(mln_blood_buf* b, uint32_t v) {
  uint8_t tmp[4] = {
    (uint8_t)(v & 0xFFu),
    (uint8_t)((v >> 8) & 0xFFu),
    (uint8_t)((v >> 16) & 0xFFu),
    (uint8_t)((v >> 24) & 0xFFu),
  };
  mln_blood_buf_write_raw(b, tmp, 4);
}

void mln_blood_buf_write_i32(mln_blood_buf* b, int32_t v) {
  mln_blood_buf_write_u32(b, (uint32_t)v);
}

void mln_blood_buf_write_u64(mln_blood_buf* b, uint64_t v) {
  uint8_t tmp[8] = {
    (uint8_t)(v & 0xFFu),         (uint8_t)((v >> 8) & 0xFFu),
    (uint8_t)((v >> 16) & 0xFFu), (uint8_t)((v >> 24) & 0xFFu),
    (uint8_t)((v >> 32) & 0xFFu), (uint8_t)((v >> 40) & 0xFFu),
    (uint8_t)((v >> 48) & 0xFFu), (uint8_t)((v >> 56) & 0xFFu),
  };
  mln_blood_buf_write_raw(b, tmp, 8);
}

void mln_blood_buf_write_i64(mln_blood_buf* b, int64_t v) {
  mln_blood_buf_write_u64(b, (uint64_t)v);
}

void mln_blood_buf_write_f32(mln_blood_buf* b, float v) {
  uint32_t bits = 0;
  memcpy(&bits, &v, sizeof(bits));
  mln_blood_buf_write_u32(b, bits);
}

void mln_blood_buf_write_f64(mln_blood_buf* b, double v) {
  uint64_t bits = 0;
  memcpy(&bits, &v, sizeof(bits));
  mln_blood_buf_write_u64(b, bits);
}

void mln_blood_buf_write_bool(mln_blood_buf* b, bool v) {
  mln_blood_buf_write_u8(b, v ? 1u : 0u);
}

void mln_blood_buf_write_bytes(mln_blood_buf* b, const void* data, size_t len) {
  mln_blood_buf_write_u64(b, (uint64_t)len);
  if (len > 0 && data != NULL) {
    mln_blood_buf_write_raw(b, data, len);
  }
}

void mln_blood_buf_write_cstr(mln_blood_buf* b, const char* s) {
  if (!s) {
    mln_blood_buf_write_u64(b, 0);
    return;
  }
  size_t len = strlen(s);
  mln_blood_buf_write_bytes(b, s, len);
}

/* ========================================================================= */
/* Little-endian wire reader                                                 */
/* ========================================================================= */

void mln_blood_reader_init(
  mln_blood_reader* r, const uint8_t* data, size_t len
) {
  r->data = data;
  r->len = len;
  r->pos = 0;
  r->err = 0;
}

static int reader_need(mln_blood_reader* r, size_t n) {
  if (r->err || n > r->len - r->pos) {
    r->err = 1;
    return 0;
  }
  return 1;
}

uint8_t mln_blood_reader_u8(mln_blood_reader* r) {
  if (!reader_need(r, 1)) return 0;
  return r->data[r->pos++];
}

int8_t mln_blood_reader_i8(mln_blood_reader* r) {
  return (int8_t)mln_blood_reader_u8(r);
}

uint16_t mln_blood_reader_u16(mln_blood_reader* r) {
  if (!reader_need(r, 2)) return 0;
  uint16_t v = (uint16_t)r->data[r->pos] | ((uint16_t)r->data[r->pos + 1] << 8);
  r->pos += 2;
  return v;
}

int16_t mln_blood_reader_i16(mln_blood_reader* r) {
  return (int16_t)mln_blood_reader_u16(r);
}

uint32_t mln_blood_reader_u32(mln_blood_reader* r) {
  if (!reader_need(r, 4)) return 0;
  uint32_t v = ((uint32_t)r->data[r->pos]) |
               ((uint32_t)r->data[r->pos + 1] << 8) |
               ((uint32_t)r->data[r->pos + 2] << 16) |
               ((uint32_t)r->data[r->pos + 3] << 24);
  r->pos += 4;
  return v;
}

int32_t mln_blood_reader_i32(mln_blood_reader* r) {
  return (int32_t)mln_blood_reader_u32(r);
}

uint64_t mln_blood_reader_u64(mln_blood_reader* r) {
  if (!reader_need(r, 8)) return 0;
  uint64_t v = ((uint64_t)r->data[r->pos]) |
               ((uint64_t)r->data[r->pos + 1] << 8) |
               ((uint64_t)r->data[r->pos + 2] << 16) |
               ((uint64_t)r->data[r->pos + 3] << 24) |
               ((uint64_t)r->data[r->pos + 4] << 32) |
               ((uint64_t)r->data[r->pos + 5] << 40) |
               ((uint64_t)r->data[r->pos + 6] << 48) |
               ((uint64_t)r->data[r->pos + 7] << 56);
  r->pos += 8;
  return v;
}

int64_t mln_blood_reader_i64(mln_blood_reader* r) {
  return (int64_t)mln_blood_reader_u64(r);
}

float mln_blood_reader_f32(mln_blood_reader* r) {
  uint32_t bits = mln_blood_reader_u32(r);
  float v = 0.0f;
  memcpy(&v, &bits, sizeof(v));
  return v;
}

double mln_blood_reader_f64(mln_blood_reader* r) {
  uint64_t bits = mln_blood_reader_u64(r);
  double v = 0.0;
  memcpy(&v, &bits, sizeof(v));
  return v;
}

bool mln_blood_reader_bool(mln_blood_reader* r) {
  return mln_blood_reader_u8(r) != 0;
}

const uint8_t* mln_blood_reader_bytes(mln_blood_reader* r, size_t* out_len) {
  uint64_t len = mln_blood_reader_u64(r);
  if (len > SIZE_MAX || !reader_need(r, (size_t)len)) {
    *out_len = 0;
    return NULL;
  }
  const uint8_t* ptr = r->data + r->pos;
  r->pos += (size_t)len;
  *out_len = (size_t)len;
  return ptr;
}

/* ========================================================================= */
/* Per-call bump arena                                                       */
/* ========================================================================= */

void mln_blood_arena_init(mln_blood_arena* a) { a->head = NULL; }

void* mln_blood_arena_alloc(mln_blood_arena* a, size_t size, size_t align) {
  if (align < 8) align = 8;
  if (size == 0) size = 1;
  mln_blood_arena_node* node = a->head;
  if (node) {
    size_t aligned = (node->used + (align - 1)) & ~(align - 1);
    if (aligned <= node->cap && size <= node->cap - aligned) {
      void* ptr = node->data + aligned;
      memset(ptr, 0, size);
      node->used = aligned + size;
      return ptr;
    }
  }
  size_t cap = size + align;
  if (cap < 4096) cap = 4096;
  mln_blood_arena_node* fresh =
    (mln_blood_arena_node*)malloc(sizeof(mln_blood_arena_node) + cap);
  if (!fresh) {
    return NULL;
  }
  fresh->next = a->head;
  fresh->used = size;
  fresh->cap = cap;
  memset(fresh->data, 0, size);
  a->head = fresh;
  return fresh->data;
}

char* mln_blood_arena_cstr(
  mln_blood_arena* a, const uint8_t* bytes, size_t len
) {
  char* out = (char*)mln_blood_arena_alloc(a, len + 1, 1);
  if (!out) return NULL;
  if (len > 0 && bytes != NULL) {
    memcpy(out, bytes, len);
  }
  out[len] = '\0';
  return out;
}

void mln_blood_arena_free(mln_blood_arena* a) {
  mln_blood_arena_node* cur = a->head;
  while (cur) {
    mln_blood_arena_node* next = cur->next;
    free(cur);
    cur = next;
  }
  a->head = NULL;
}

/* ========================================================================= */
/* Async completion future                                                   */
/* ========================================================================= */

struct mln_blood_future {
#ifdef _WIN32
  SRWLOCK mu;
  CONDITION_VARIABLE cv;
#else
  pthread_mutex_t mu;
  pthread_cond_t cv;
#endif
  int refs;
  int done;
  int taken;
  mln_blood_completion_copier copier;
  mln_blood_buf result_buf;
};

static void future_lock(mln_blood_future* f) {
#ifdef _WIN32
  AcquireSRWLockExclusive(&f->mu);
#else
  pthread_mutex_lock(&f->mu);
#endif
}

static void future_unlock(mln_blood_future* f) {
#ifdef _WIN32
  ReleaseSRWLockExclusive(&f->mu);
#else
  pthread_mutex_unlock(&f->mu);
#endif
}

static void future_signal(mln_blood_future* f) {
#ifdef _WIN32
  WakeAllConditionVariable(&f->cv);
#else
  pthread_cond_broadcast(&f->cv);
#endif
}

static void future_cond_wait(mln_blood_future* f) {
#ifdef _WIN32
  SleepConditionVariableSRW(&f->cv, &f->mu, INFINITE, 0);
#else
  pthread_cond_wait(&f->cv, &f->mu);
#endif
}

static void future_drop_ref(mln_blood_future* f) {
  if (!f) return;
  future_lock(f);
  f->refs -= 1;
  int dead = (f->refs == 0);
  future_unlock(f);
  if (dead) {
#ifndef _WIN32
    pthread_cond_destroy(&f->cv);
    pthread_mutex_destroy(&f->mu);
#endif
    mln_blood_buf_destroy(&f->result_buf);
    free(f);
  }
}

mln_blood_future* mln_blood_future_create(mln_blood_completion_copier copier) {
  mln_blood_future* f = (mln_blood_future*)calloc(1, sizeof(mln_blood_future));
  if (!f) return NULL;
#ifdef _WIN32
  InitializeSRWLock(&f->mu);
  InitializeConditionVariable(&f->cv);
#else
  pthread_mutex_init(&f->mu, NULL);
  pthread_cond_init(&f->cv, NULL);
#endif
  f->refs = 2; /* One for Blood Future handle, one for native completion */
  f->copier = copier;
  mln_blood_buf_init(&f->result_buf);
  return f;
}

void mln_blood_future_cancel_before_submit(mln_blood_future* f) {
  if (!f) return;
#ifndef _WIN32
  pthread_cond_destroy(&f->cv);
  pthread_mutex_destroy(&f->mu);
#endif
  mln_blood_buf_destroy(&f->result_buf);
  free(f);
}

void mln_blood_future_complete(
  mln_blood_future* f, int32_t status, uint64_t generation,
  uint64_t render_update_generation, const uint8_t* diagnostic_data,
  size_t diagnostic_len, const void* raw_result
) {
  if (!f) return;
  mln_blood_buf local;
  mln_blood_buf_init(&local);
  if (status == 0) {
    mln_blood_buf_write_u8(&local, 0u); /* ok */
    mln_blood_buf_write_u64(&local, generation);
    mln_blood_buf_write_u64(&local, render_update_generation);
    if (f->copier != NULL) {
      f->copier(raw_result, &local);
    }
  } else {
    mln_blood_buf_write_u8(&local, 1u); /* error */
    mln_blood_buf_write_i32(&local, status);
    mln_blood_buf_write_bytes(&local, diagnostic_data, diagnostic_len);
  }

  future_lock(f);
  if (!f->done) {
    f->result_buf = local;
    f->done = 1;
    future_signal(f);
    future_unlock(f);
  } else {
    future_unlock(f);
    mln_blood_buf_destroy(&local);
  }
}

void mln_blood_future_release_native(void* user_data) {
  mln_blood_future* f = (mln_blood_future*)user_data;
  if (!f) return;
  future_lock(f);
  if (!f->done) {
    /* Released without completion (e.g. queue disposed before delivery) */
    mln_blood_buf_write_u8(&f->result_buf, 1u);
    mln_blood_buf_write_i32(&f->result_buf, -3); /* CANCELLED */
    mln_blood_buf_write_cstr(
      &f->result_buf, "completion released before delivery"
    );
    f->done = 1;
    future_signal(f);
  }
  future_unlock(f);
  future_drop_ref(f);
}

static uint64_t future_extract_buf_locked(mln_blood_future* f) {
  if (f->taken) {
    return mln_blood_make_error_buf(-2, "future already awaited");
  }
  f->taken = 1;
  mln_blood_buf* out = mln_blood_buf_new();
  if (!out) {
    return 0;
  }
  *out = f->result_buf;
  mln_blood_buf_init(&f->result_buf);
  return mln_blood_buf_finish(out);
}

uint64_t mln_blood_future_wait(uint64_t fid) {
  mln_blood_future* f = (mln_blood_future*)(uintptr_t)fid;
  if (!f) {
    return mln_blood_make_error_buf(-1, "null future handle");
  }
  future_lock(f);
  while (!f->done) {
    future_cond_wait(f);
  }
  uint64_t buf_id = future_extract_buf_locked(f);
  future_unlock(f);
  future_drop_ref(f);
  return buf_id;
}

bool mln_blood_future_is_ready(uint64_t fid) {
  mln_blood_future* f = (mln_blood_future*)(uintptr_t)fid;
  if (!f) return true;
  future_lock(f);
  int ready = f->done;
  future_unlock(f);
  return ready != 0;
}

uint64_t mln_blood_future_try_take(uint64_t fid) {
  mln_blood_future* f = (mln_blood_future*)(uintptr_t)fid;
  if (!f) return 0;
  future_lock(f);
  if (!f->done) {
    future_unlock(f);
    return 0;
  }
  uint64_t buf_id = future_extract_buf_locked(f);
  future_unlock(f);
  future_drop_ref(f);
  return buf_id;
}

void mln_blood_future_dispose(uint64_t fid) {
  mln_blood_future* f = (mln_blood_future*)(uintptr_t)fid;
  if (!f) return;
  future_drop_ref(f);
}

/* ========================================================================= */
/* Callback registration trampoline box                                      */
/* ========================================================================= */

mln_blood_cb_box* mln_blood_cb_box_new(uint32_t kind, uint64_t reg_id) {
  mln_blood_cb_box* box = (mln_blood_cb_box*)malloc(sizeof(mln_blood_cb_box));
  if (!box) return NULL;
  box->kind = kind;
  box->reg_id = reg_id;
  return box;
}

void mln_blood_cb_box_release(void* user_data) {
  mln_blood_cb_box* box = (mln_blood_cb_box*)user_data;
  if (!box) return;
  uint32_t kind = box->kind;
  uint64_t reg_id = box->reg_id;
  free(box);
  mln_blood_release_cb(kind, reg_id);
}

/* ========================================================================= */
/* Error buffer helper                                                       */
/* ========================================================================= */

uint64_t mln_blood_make_error_buf(int32_t status, const char* message) {
  mln_blood_buf* b = mln_blood_buf_new();
  if (!b) return 0;
  mln_blood_buf_write_u8(b, 1u);
  mln_blood_buf_write_i32(b, status);
  mln_blood_buf_write_cstr(b, message ? message : "");
  return mln_blood_buf_finish(b);
}
