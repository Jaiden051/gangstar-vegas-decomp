// ============================================================================
// Phase 3C-6b Permanent Runtime: Arm32CompatShims.cpp
// Permanent ARM32 / NDK compatibility shims extracted from RelocatedDataInit.cpp:
//   1. ARM32 __wrap_setjmp / __wrap_longjmp / g4_jmpbuf_for_setjmp
//   2. g4r_jmpbuf / g4r_longjmp (FreeType gray raster / libpng x86 jmp_buf adapter)
//   3. 13 visibility("hidden") __*_chk fortify-bypass overrides (all 13 verified
//      referenced by 1..63 objects in libGangstar4Core.a)
//   4. g4_noop_ret0 (36 objects + 5 bound g4r_fn targets)
//   5. g4_glf_VJoinPath (0xcbc550 varargs frontend to glf::VJoinPathList)
//   6. g4_bad_data_scratch[16] (backing for 5 outside-RW Hex-Rays artifact macros)
//
// Zero dependency on g4_rwdata_image, g4_rodata_image, or kFnMap.
// Compile property: SKIP_PRECOMPILE_HEADERS ON (Zero-PCH).
// ============================================================================
#undef _FORTIFY_SOURCE
#define _FORTIFY_SOURCE 0
#include <pthread.h>
#include <setjmp.h>
#include <stdarg.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

#if defined(__arm__)
namespace {
struct G4JmpSlot { void *key; uint32_t gen; jmp_buf buf; };
struct G4JmpTable { uint32_t next; uint32_t gen_counter; G4JmpSlot slots[64]; };
static pthread_key_t g4_jmp_tls_key;
static pthread_once_t g4_jmp_tls_once = PTHREAD_ONCE_INIT;
static void g4_jmp_tls_dtor(void *p) { free(p); }
static void g4_jmp_tls_init() { pthread_key_create(&g4_jmp_tls_key, g4_jmp_tls_dtor); }
static G4JmpTable *g4_jmp_get_table() {
  pthread_once(&g4_jmp_tls_once, g4_jmp_tls_init);
  G4JmpTable *t = reinterpret_cast<G4JmpTable *>(pthread_getspecific(g4_jmp_tls_key));
  if (!t) {
    t = reinterpret_cast<G4JmpTable *>(calloc(1, sizeof(G4JmpTable)));
    pthread_setspecific(g4_jmp_tls_key, t);
  }
  return t;
}
} // namespace

extern "C" {
int __real_setjmp(jmp_buf env);
__attribute__((noreturn)) void __real_longjmp(jmp_buf env, int val);

static constexpr uint32_t kG4JmpMagic = 0x47344A42u; // "G4JB"

__attribute__((visibility("hidden"), used))
void *g4_jmpbuf_for_setjmp(void *x86_env) {
  G4JmpTable *t = g4_jmp_get_table();
  uint32_t idx = 64;
  for (uint32_t i = 0; i < 64; ++i) {
    if (t->slots[i].key == x86_env) { idx = i; break; }
  }
  if (idx == 64) idx = (t->next++) & 63u;
  uint32_t gen = (++t->gen_counter) & 0x00FFFFFFu;
  if (gen == 0) gen = (++t->gen_counter) & 0x00FFFFFFu;
  t->slots[idx].key = x86_env;
  t->slots[idx].gen = gen;
  uint32_t *hdr = reinterpret_cast<uint32_t *>(x86_env);
  hdr[0] = kG4JmpMagic;
  hdr[1] = (gen << 8) | idx;
  return &t->slots[idx].buf;
}

__attribute__((visibility("hidden"), used, noreturn))
void __wrap_longjmp(void *x86_env, int val) {
  G4JmpTable *t = g4_jmp_get_table();
  uint32_t *hdr = reinterpret_cast<uint32_t *>(x86_env);
  if (hdr && hdr[0] == kG4JmpMagic) {
    uint32_t idx = hdr[1] & 63u;
    uint32_t gen = hdr[1] >> 8;
    if (t->slots[idx].gen == gen) __real_longjmp(t->slots[idx].buf, val);
  }
  for (uint32_t i = 0; i < 64; ++i) {
    if (t->slots[i].key == x86_env && t->slots[i].gen != 0) __real_longjmp(t->slots[i].buf, val);
  }
  __real_longjmp(*reinterpret_cast<jmp_buf *>(x86_env), val);
}

__attribute__((visibility("hidden"), used, naked))
int __wrap_setjmp(void *) {
  __asm__ volatile(
    "push {r3, lr}\n"
    "bl g4_jmpbuf_for_setjmp\n"
    "pop {r3, lr}\n"
    "b __real_setjmp\n"
  );
}
} // extern "C"
#endif

extern "C" {

jmp_buf *g4r_jmpbuf(const void *x86_buf) {
  struct Slot { const void *key; jmp_buf buf; };
  static thread_local Slot slots[8];
  static thread_local unsigned next = 0;
  for (Slot &s : slots) if (s.key == x86_buf) return &s.buf;
  Slot &s = slots[next++ % 8];
  s.key = x86_buf;
  return &s.buf;
}

void g4r_longjmp(void *x86_buf, int val) { longjmp(*g4r_jmpbuf(x86_buf), val); }

__attribute__((visibility("hidden"), used))
void *__memset_chk(void *s, int c, size_t n, size_t) { return s ? (memset)(s, c, n) : s; }
__attribute__((visibility("hidden"), used))
void *__memcpy_chk(void *dst, const void *src, size_t n, size_t) { return (dst && src) ? (memcpy)(dst, src, n) : dst; }
__attribute__((visibility("hidden"), used))
void *__memmove_chk(void *dst, const void *src, size_t n, size_t) { return (dst && src) ? (memmove)(dst, src, n) : dst; }
__attribute__((visibility("hidden"), used))
char *__strcpy_chk(char *dst, const char *src, size_t) { return (dst && src) ? (strcpy)(dst, src) : dst; }
__attribute__((visibility("hidden"), used))
char *__strncpy_chk(char *dst, const char *src, size_t n, size_t) { return (dst && src) ? (strncpy)(dst, src, n) : dst; }
__attribute__((visibility("hidden"), used))
char *__strncpy_chk2(char *dst, const char *src, size_t n, size_t, size_t) { return (dst && src) ? (strncpy)(dst, src, n) : dst; }
__attribute__((visibility("hidden"), used))
char *__strcat_chk(char *dst, const char *src, size_t) { return (dst && src) ? (strcat)(dst, src) : dst; }
__attribute__((visibility("hidden"), used))
char *__strncat_chk(char *dst, const char *src, size_t n, size_t) { return (dst && src) ? (strncat)(dst, src, n) : dst; }
__attribute__((visibility("hidden"), used))
size_t __strlen_chk(const char *s, size_t) { return s ? (strlen)(s) : 0; }
__attribute__((visibility("hidden"), used))
char *__strchr_chk(const char *s, int c, size_t) { return s ? const_cast<char *>((strchr)(s, c)) : nullptr; }
__attribute__((visibility("hidden"), used))
int __vsnprintf_chk(char *dest, size_t size, int, size_t, const char *format, va_list ap) { return (vsnprintf)(dest, size, format, ap); }
__attribute__((visibility("hidden"), used))
int __vsprintf_chk(char *dest, int, size_t, const char *format, va_list ap) { return (vsprintf)(dest, format, ap); }
__attribute__((visibility("hidden"), used))
ssize_t __read_chk(int fd, void *buf, size_t count, size_t) { return (read)(fd, buf, count); }

int g4_noop_ret0(void) { return 0; }

char *g4_glf_VJoinPathList(void *self, uint32_t max_len, uint32_t count, const char *const *parts)
    __asm__("_ZN3glf13VJoinPathListEPNS_4SelfEjjPKPKc");

char *g4_glf_VJoinPath(char *buf, uint32_t len, uint32_t count, ...) {
  const char *parts[16];
  uint32_t n = count < 16u ? count : 16u;
  va_list ap;
  va_start(ap, count);
  for (uint32_t i = 0; i < n; ++i) parts[i] = va_arg(ap, const char *);
  va_end(ap);
  return g4_glf_VJoinPathList(buf, len, n, parts);
}

// 16-byte zeroed scratch buffer for the 5 outside-RW Hex-Rays artifact macros
// (G4D_464c4597, G4D_464c460f, G4D_fffffcb0, G4D_fffffce0, G4D_fffffffc),
// replacing RelocatedDataInit.cpp::g4r_data_bad() at link time.
alignas(16) uint8_t g4_bad_data_scratch[16] = {0};

} // extern "C"
