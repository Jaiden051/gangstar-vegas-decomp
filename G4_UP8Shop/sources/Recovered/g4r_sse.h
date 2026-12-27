// Portable C stand-ins for the x86 SSE types/intrinsics that Hex-Rays prints
// (MSVC union member names: v.m128_f32[0], v.m128d_f64[1], ...).
#ifndef G4R_SSE_H
#define G4R_SSE_H

#include <stdint.h>
#include <string.h>
#include <math.h>

typedef union {
  float m128_f32[4];
  uint64_t m128_u64[2];
  int8_t m128_i8[16];
  int16_t m128_i16[8];
  int32_t m128_i32[4];
  int64_t m128_i64[2];
  uint8_t m128_u8[16];
  uint16_t m128_u16[8];
  uint32_t m128_u32[4];
} __m128;
typedef union {
  double m128d_f64[2];
  uint64_t m128d_u64[2];
  int64_t m128d_i64[2];
  uint32_t m128d_u32[4];
  int32_t m128d_i32[4];
  float m128d_f32[4];
} __m128d;
typedef union {
  int8_t m128i_i8[16];
  int16_t m128i_i16[8];
  int32_t m128i_i32[4];
  int64_t m128i_i64[2];
  uint8_t m128i_u8[16];
  uint16_t m128i_u16[8];
  uint32_t m128i_u32[4];
  uint64_t m128i_u64[2];
} __m128i;
typedef union { uint64_t m64_u64; int32_t m64_i32[2]; float m64_f32[2]; } __m64;

// (__m128d)0x7FFFFFFFFFFFFFFFuLL style constants: value goes to the low lane.
static inline __m128d g4r_mk128d(uint64_t lo) { __m128d r; r.m128d_u64[0] = lo; r.m128d_u64[1] = 0; return r; }
static inline __m128 g4r_mk128(uint64_t lo) { __m128 r; r.m128_u64[0] = lo; r.m128_u64[1] = 0; return r; }
static inline __m128i g4r_mk128i(uint64_t lo) { __m128i r; r.m128i_u64[0] = lo; r.m128i_u64[1] = 0; return r; }

#define G4R_BIT2(T, name, op, f)                                     \
  static inline T name(T a, T b) { T r; for (int i = 0; i < 2; ++i) r.f[i] = a.f[i] op b.f[i]; return r; }
#define G4R_BIT4(T, name, op, f)                                     \
  static inline T name(T a, T b) { T r; for (int i = 0; i < 4; ++i) r.f[i] = a.f[i] op b.f[i]; return r; }
G4R_BIT2(__m128d, _mm_and_pd, &, m128d_u64)
G4R_BIT2(__m128d, _mm_or_pd, |, m128d_u64)
G4R_BIT2(__m128d, _mm_xor_pd, ^, m128d_u64)
G4R_BIT4(__m128, _mm_and_ps, &, m128_u32)
G4R_BIT4(__m128, _mm_or_ps, |, m128_u32)
G4R_BIT4(__m128, _mm_xor_ps, ^, m128_u32)
G4R_BIT2(__m128i, _mm_and_si128, &, m128i_u64)
G4R_BIT2(__m128i, _mm_or_si128, |, m128i_u64)
G4R_BIT2(__m128i, _mm_xor_si128, ^, m128i_u64)
G4R_BIT2(__m128d, _mm_add_pd, +, m128d_f64)
G4R_BIT2(__m128d, _mm_sub_pd, -, m128d_f64)
G4R_BIT2(__m128d, _mm_mul_pd, *, m128d_f64)
G4R_BIT2(__m128d, _mm_div_pd, /, m128d_f64)
G4R_BIT4(__m128, _mm_add_ps, +, m128_f32)
G4R_BIT4(__m128, _mm_sub_ps, -, m128_f32)
G4R_BIT4(__m128, _mm_mul_ps, *, m128_f32)
G4R_BIT4(__m128, _mm_div_ps, /, m128_f32)
G4R_BIT4(__m128i, _mm_add_epi32, +, m128i_i32)
G4R_BIT4(__m128i, _mm_sub_epi32, -, m128i_i32)
#define G4R_LANES(name, op, f, n) static inline __m128i name(__m128i a, __m128i b) { __m128i r; for (int i = 0; i < n; ++i) r.f[i] = a.f[i] op b.f[i]; return r; }
G4R_LANES(_mm_add_epi8, +, m128i_u8, 16) G4R_LANES(_mm_sub_epi8, -, m128i_u8, 16)
G4R_LANES(_mm_add_epi16, +, m128i_u16, 8) G4R_LANES(_mm_sub_epi16, -, m128i_u16, 8)
G4R_LANES(_mm_add_epi64, +, m128i_u64, 2) G4R_LANES(_mm_sub_epi64, -, m128i_u64, 2)
G4R_LANES(_mm_mullo_epi16, *, m128i_u16, 8)
#define G4R_CMPI(name, op, f, uf, n, ones) static inline __m128i name(__m128i a, __m128i b) { __m128i r; for (int i = 0; i < n; ++i) r.uf[i] = (a.f[i] op b.f[i]) ? ones : 0; return r; }
G4R_CMPI(_mm_cmpeq_epi8, ==, m128i_i8, m128i_u8, 16, 0xFF) G4R_CMPI(_mm_cmpgt_epi8, >, m128i_i8, m128i_u8, 16, 0xFF)
G4R_CMPI(_mm_cmpeq_epi16, ==, m128i_i16, m128i_u16, 8, 0xFFFF) G4R_CMPI(_mm_cmpgt_epi16, >, m128i_i16, m128i_u16, 8, 0xFFFF)
G4R_CMPI(_mm_cmpeq_epi32, ==, m128i_i32, m128i_u32, 4, 0xFFFFFFFFu) G4R_CMPI(_mm_cmpgt_epi32, >, m128i_i32, m128i_u32, 4, 0xFFFFFFFFu)
G4R_CMPI(_mm_cmplt_epi32, <, m128i_i32, m128i_u32, 4, 0xFFFFFFFFu)
static inline __m128i _mm_unpacklo_epi8(__m128i a, __m128i b) { __m128i r; for (int i = 0; i < 8; ++i) { r.m128i_u8[2 * i] = a.m128i_u8[i]; r.m128i_u8[2 * i + 1] = b.m128i_u8[i]; } return r; }
static inline __m128i _mm_unpackhi_epi8(__m128i a, __m128i b) { __m128i r; for (int i = 0; i < 8; ++i) { r.m128i_u8[2 * i] = a.m128i_u8[8 + i]; r.m128i_u8[2 * i + 1] = b.m128i_u8[8 + i]; } return r; }
static inline __m128i _mm_unpacklo_epi16(__m128i a, __m128i b) { __m128i r; for (int i = 0; i < 4; ++i) { r.m128i_u16[2 * i] = a.m128i_u16[i]; r.m128i_u16[2 * i + 1] = b.m128i_u16[i]; } return r; }
static inline __m128i _mm_unpackhi_epi16(__m128i a, __m128i b) { __m128i r; for (int i = 0; i < 4; ++i) { r.m128i_u16[2 * i] = a.m128i_u16[4 + i]; r.m128i_u16[2 * i + 1] = b.m128i_u16[4 + i]; } return r; }
static inline __m128i _mm_unpackhi_epi32(__m128i a, __m128i b) { __m128i r; r.m128i_i32[0] = a.m128i_i32[2]; r.m128i_i32[1] = b.m128i_i32[2]; r.m128i_i32[2] = a.m128i_i32[3]; r.m128i_i32[3] = b.m128i_i32[3]; return r; }
static inline __m128i _mm_unpackhi_epi64(__m128i a, __m128i b) { __m128i r; r.m128i_i64[0] = a.m128i_i64[1]; r.m128i_i64[1] = b.m128i_i64[1]; return r; }
static inline __m128i _mm_set1_epi8(int8_t v) { __m128i r; memset(&r, (uint8_t)v, 16); return r; }
static inline __m128i _mm_set1_epi16(int16_t v) { __m128i r; for (int i = 0; i < 8; ++i) r.m128i_i16[i] = v; return r; }
static inline __m128i _mm_set1_epi32(int32_t v) { __m128i r; for (int i = 0; i < 4; ++i) r.m128i_i32[i] = v; return r; }
static inline __m128i _mm_set1_epi64x(int64_t v) { __m128i r; r.m128i_i64[0] = r.m128i_i64[1] = v; return r; }
static inline __m128i _mm_set_epi32(int32_t d, int32_t c, int32_t b, int32_t a) { __m128i r; r.m128i_i32[0] = a; r.m128i_i32[1] = b; r.m128i_i32[2] = c; r.m128i_i32[3] = d; return r; }
static inline __m128i g4r_shufflelo_epi16(__m128i a, int m) { __m128i r = a; for (int i = 0; i < 4; ++i) r.m128i_u16[i] = a.m128i_u16[(m >> (2 * i)) & 3]; return r; }
#define _mm_shufflelo_epi16(a, m) g4r_shufflelo_epi16((a), (m))
static inline __m128i g4r_shufflehi_epi16(__m128i a, int m) { __m128i r = a; for (int i = 0; i < 4; ++i) r.m128i_u16[4 + i] = a.m128i_u16[4 + ((m >> (2 * i)) & 3)]; return r; }
#define _mm_shufflehi_epi16(a, m) g4r_shufflehi_epi16((a), (m))
static inline __m128i _mm_srli_epi16(__m128i a, int n) { for (int i = 0; i < 8; ++i) a.m128i_u16[i] = n > 15 ? 0 : a.m128i_u16[i] >> n; return a; }
static inline __m128i _mm_slli_epi16(__m128i a, int n) { for (int i = 0; i < 8; ++i) a.m128i_u16[i] = n > 15 ? 0 : (uint16_t)(a.m128i_u16[i] << n); return a; }
static inline __m128i _mm_srai_epi16(__m128i a, int n) { for (int i = 0; i < 8; ++i) a.m128i_i16[i] = a.m128i_i16[i] >> (n > 15 ? 15 : n); return a; }
static inline int _mm_movemask_epi8(__m128i a) { int m = 0; for (int i = 0; i < 16; ++i) m |= (a.m128i_u8[i] >> 7) << i; return m; }
static inline __m128i _mm_packs_epi32(__m128i a, __m128i b) { __m128i r; for (int i = 0; i < 4; ++i) { int32_t x = a.m128i_i32[i], y = b.m128i_i32[i]; r.m128i_i16[i] = x > 32767 ? 32767 : x < -32768 ? -32768 : x; r.m128i_i16[4 + i] = y > 32767 ? 32767 : y < -32768 ? -32768 : y; } return r; }
static inline __m128i _mm_packus_epi16(__m128i a, __m128i b) { __m128i r; for (int i = 0; i < 8; ++i) { int16_t x = a.m128i_i16[i], y = b.m128i_i16[i]; r.m128i_u8[i] = x > 255 ? 255 : x < 0 ? 0 : x; r.m128i_u8[8 + i] = y > 255 ? 255 : y < 0 ? 0 : y; } return r; }
static inline __m128i _mm_packs_epi16(__m128i a, __m128i b) { __m128i r; for (int i = 0; i < 8; ++i) { int16_t x = a.m128i_i16[i], y = b.m128i_i16[i]; r.m128i_i8[i] = x > 127 ? 127 : x < -128 ? -128 : x; r.m128i_i8[8 + i] = y > 127 ? 127 : y < -128 ? -128 : y; } return r; }
static inline void _mm_mfence(void) { __sync_synchronize(); }
static inline void _mm_lfence(void) { __sync_synchronize(); }
static inline void _mm_sfence(void) { __sync_synchronize(); }
static inline void _mm_pause(void) { __asm__ __volatile__("yield"); }
static inline __m128d _mm_andn_pd(__m128d a, __m128d b) { __m128d r; for (int i = 0; i < 2; ++i) r.m128d_u64[i] = ~a.m128d_u64[i] & b.m128d_u64[i]; return r; }
static inline __m128 _mm_andnot_ps(__m128 a, __m128 b) { __m128 r; for (int i = 0; i < 4; ++i) r.m128_u32[i] = ~a.m128_u32[i] & b.m128_u32[i]; return r; }
static inline __m128d _mm_andnot_pd(__m128d a, __m128d b) { return _mm_andn_pd(a, b); }
static inline __m128i _mm_andnot_si128(__m128i a, __m128i b) { __m128i r; for (int i = 0; i < 2; ++i) r.m128i_u64[i] = ~a.m128i_u64[i] & b.m128i_u64[i]; return r; }
static inline __m128 _mm_andn_ps(__m128 a, __m128 b) { return _mm_andnot_ps(a, b); }
// scalar lane ops (upper lanes from a)
#define G4R_SS(name, op) static inline __m128 name(__m128 a, __m128 b) { a.m128_f32[0] = a.m128_f32[0] op b.m128_f32[0]; return a; }
#define G4R_SD(name, op) static inline __m128d name(__m128d a, __m128d b) { a.m128d_f64[0] = a.m128d_f64[0] op b.m128d_f64[0]; return a; }
G4R_SS(_mm_add_ss, +) G4R_SS(_mm_sub_ss, -) G4R_SS(_mm_mul_ss, *) G4R_SS(_mm_div_ss, /)
G4R_SD(_mm_add_sd, +) G4R_SD(_mm_sub_sd, -) G4R_SD(_mm_mul_sd, *) G4R_SD(_mm_div_sd, /)
static inline __m128 _mm_min_ss(__m128 a, __m128 b) { a.m128_f32[0] = a.m128_f32[0] < b.m128_f32[0] ? a.m128_f32[0] : b.m128_f32[0]; return a; }
static inline __m128 _mm_max_ss(__m128 a, __m128 b) { a.m128_f32[0] = a.m128_f32[0] > b.m128_f32[0] ? a.m128_f32[0] : b.m128_f32[0]; return a; }
static inline __m128d _mm_min_sd(__m128d a, __m128d b) { a.m128d_f64[0] = a.m128d_f64[0] < b.m128d_f64[0] ? a.m128d_f64[0] : b.m128d_f64[0]; return a; }
static inline __m128d _mm_max_sd(__m128d a, __m128d b) { a.m128d_f64[0] = a.m128d_f64[0] > b.m128d_f64[0] ? a.m128d_f64[0] : b.m128d_f64[0]; return a; }
static inline __m128 _mm_min_ps(__m128 a, __m128 b) { for (int i = 0; i < 4; ++i) a.m128_f32[i] = a.m128_f32[i] < b.m128_f32[i] ? a.m128_f32[i] : b.m128_f32[i]; return a; }
static inline __m128 _mm_max_ps(__m128 a, __m128 b) { for (int i = 0; i < 4; ++i) a.m128_f32[i] = a.m128_f32[i] > b.m128_f32[i] ? a.m128_f32[i] : b.m128_f32[i]; return a; }
static inline __m128 _mm_sqrt_ss(__m128 a) { a.m128_f32[0] = sqrtf(a.m128_f32[0]); return a; }
static inline __m128d _mm_sqrt_sd(__m128d a, __m128d b) { a.m128d_f64[0] = sqrt(b.m128d_f64[0]); return a; }
static inline __m128 _mm_sqrt_ps(__m128 a) { for (int i = 0; i < 4; ++i) a.m128_f32[i] = sqrtf(a.m128_f32[i]); return a; }
static inline __m128 _mm_rsqrt_ss(__m128 a) { a.m128_f32[0] = 1.0f / sqrtf(a.m128_f32[0]); return a; }
static inline __m128 _mm_rcp_ss(__m128 a) { a.m128_f32[0] = 1.0f / a.m128_f32[0]; return a; }
// conversions
static inline __m128d _mm_cvtss_sd(__m128d a, __m128 b) { a.m128d_f64[0] = b.m128_f32[0]; return a; }
static inline __m128 _mm_cvtsd_ss(__m128 a, __m128d b) { a.m128_f32[0] = (float)b.m128d_f64[0]; return a; }
static inline __m128d _mm_cvtsi32_sd(__m128d a, int32_t b) { a.m128d_f64[0] = b; return a; }
static inline __m128 _mm_cvtsi32_ss(__m128 a, int32_t b) { a.m128_f32[0] = (float)b; return a; }
static inline int32_t _mm_cvttsd_si32(__m128d a) { return (int32_t)a.m128d_f64[0]; }
static inline int32_t _mm_cvttss_si32(__m128 a) { return (int32_t)a.m128_f32[0]; }
static inline int32_t _mm_cvtsd_si32(__m128d a) { return (int32_t)lrint(a.m128d_f64[0]); }
static inline int32_t _mm_cvtss_si32(__m128 a) { return (int32_t)lrintf(a.m128_f32[0]); }
static inline float _mm_cvtss_f32(__m128 a) { return a.m128_f32[0]; }
static inline double _mm_cvtsd_f64(__m128d a) { return a.m128d_f64[0]; }
static inline __m128i _mm_cvtsi32_si128(int32_t v) { __m128i r = {{0}}; r.m128i_i32[0] = v; return r; }
static inline int32_t _mm_cvtsi128_si32(__m128i a) { return a.m128i_i32[0]; }
static inline __m128i _mm_cvtsi64_si128(int64_t v) { __m128i r = {{0}}; r.m128i_i64[0] = v; return r; }
static inline int64_t _mm_cvtsi128_si64(__m128i a) { return a.m128i_i64[0]; }
static inline __m128 _mm_cvtepi32_ps(__m128i a) { __m128 r; for (int i = 0; i < 4; ++i) r.m128_f32[i] = (float)a.m128i_i32[i]; return r; }
static inline __m128i _mm_cvttps_epi32(__m128 a) { __m128i r; for (int i = 0; i < 4; ++i) r.m128i_i32[i] = (int32_t)a.m128_f32[i]; return r; }
static inline __m128d _mm_cvtps_pd(__m128 a) { __m128d r; r.m128d_f64[0] = a.m128_f32[0]; r.m128d_f64[1] = a.m128_f32[1]; return r; }
static inline __m128 _mm_cvtpd_ps(__m128d a) { __m128 r = {{0}}; r.m128_f32[0] = (float)a.m128d_f64[0]; r.m128_f32[1] = (float)a.m128d_f64[1]; return r; }
// set / load / store / shuffles
static inline __m128 _mm_setzero_ps(void) { __m128 r; memset(&r, 0, 16); return r; }
static inline __m128d _mm_setzero_pd(void) { __m128d r; memset(&r, 0, 16); return r; }
static inline __m128i _mm_setzero_si128(void) { __m128i r; memset(&r, 0, 16); return r; }
static inline __m128 _mm_set_ss(float v) { __m128 r = _mm_setzero_ps(); r.m128_f32[0] = v; return r; }
static inline __m128d _mm_set_sd(double v) { __m128d r = _mm_setzero_pd(); r.m128d_f64[0] = v; return r; }
static inline __m128 _mm_set1_ps(float v) { __m128 r; for (int i = 0; i < 4; ++i) r.m128_f32[i] = v; return r; }
static inline __m128 _mm_set_ps(float d, float c, float b, float a) { __m128 r; r.m128_f32[0] = a; r.m128_f32[1] = b; r.m128_f32[2] = c; r.m128_f32[3] = d; return r; }
static inline __m128 _mm_load_ss(const float *p) { return _mm_set_ss(*p); }
static inline __m128d _mm_load_sd(const double *p) { return _mm_set_sd(*p); }
static inline void _mm_store_ss(float *p, __m128 a) { *p = a.m128_f32[0]; }
static inline void _mm_store_sd(double *p, __m128d a) { *p = a.m128d_f64[0]; }
static inline __m128 _mm_loadu_ps(const float *p) { __m128 r; memcpy(&r, p, 16); return r; }
static inline __m128 _mm_load_ps(const float *p) { return _mm_loadu_ps(p); }
static inline void _mm_storeu_ps(float *p, __m128 a) { memcpy(p, &a, 16); }
static inline void _mm_store_ps(float *p, __m128 a) { memcpy(p, &a, 16); }
static inline __m128i _mm_loadu_si128(const void *p) { __m128i r; memcpy(&r, p, 16); return r; }
static inline __m128i _mm_load_si128(const void *p) { return _mm_loadu_si128(p); }
static inline void _mm_storeu_si128(void *p, __m128i a) { memcpy(p, &a, 16); }
static inline void _mm_store_si128(void *p, __m128i a) { memcpy(p, &a, 16); }
static inline __m128i _mm_loadl_epi64(const void *p) { __m128i r = {{0}}; memcpy(&r, p, 8); return r; }
static inline __m128 _mm_loadh_ps(const void *p) { __m128 r; memcpy(&r, (const char *)p - 8, 16); return r; } // Hex-Rays' one-arg form of the pair movlps [p-8] / movhps [p]
static inline __m128 _mm_loadl_ps(const void *p) { __m128 r = {{0}}; memcpy(&r, p, 8); return r; } // one-arg form as Hex-Rays prints it
static inline void _mm_storel_epi64(void *p, __m128i a) { memcpy(p, &a, 8); }
static inline __m128d _mm_loadl_pd(__m128d a, const double *p) { a.m128d_f64[0] = *p; return a; }
static inline __m128d _mm_loadh_pd(__m128d a, const double *p) { a.m128d_f64[1] = *p; return a; }
static inline __m128 _mm_loadl_pi(__m128 a, const void *p) { memcpy(&a.m128_f32[0], p, 8); return a; }
static inline __m128 _mm_loadh_pi(__m128 a, const void *p) { memcpy(&a.m128_f32[2], p, 8); return a; }
static inline void _mm_storel_pi(void *p, __m128 a) { memcpy(p, &a.m128_f32[0], 8); }
static inline void _mm_storeh_pi(void *p, __m128 a) { memcpy(p, &a.m128_f32[2], 8); }
static inline __m128 _mm_move_ss(__m128 a, __m128 b) { a.m128_f32[0] = b.m128_f32[0]; return a; }
static inline __m128 _mm_movehl_ps(__m128 a, __m128 b) { a.m128_f32[0] = b.m128_f32[2]; a.m128_f32[1] = b.m128_f32[3]; return a; }
static inline __m128 _mm_movelh_ps(__m128 a, __m128 b) { a.m128_f32[2] = b.m128_f32[0]; a.m128_f32[3] = b.m128_f32[1]; return a; }
static inline __m128 _mm_unpacklo_ps(__m128 a, __m128 b) { __m128 r; r.m128_f32[0] = a.m128_f32[0]; r.m128_f32[1] = b.m128_f32[0]; r.m128_f32[2] = a.m128_f32[1]; r.m128_f32[3] = b.m128_f32[1]; return r; }
static inline __m128 _mm_unpackhi_ps(__m128 a, __m128 b) { __m128 r; r.m128_f32[0] = a.m128_f32[2]; r.m128_f32[1] = b.m128_f32[2]; r.m128_f32[2] = a.m128_f32[3]; r.m128_f32[3] = b.m128_f32[3]; return r; }
static inline __m128d _mm_unpacklo_pd(__m128d a, __m128d b) { __m128d r; r.m128d_f64[0] = a.m128d_f64[0]; r.m128d_f64[1] = b.m128d_f64[0]; return r; }
static inline __m128d _mm_unpackhi_pd(__m128d a, __m128d b) { __m128d r; r.m128d_f64[0] = a.m128d_f64[1]; r.m128d_f64[1] = b.m128d_f64[1]; return r; }
static inline __m128i _mm_unpacklo_epi32(__m128i a, __m128i b) { __m128i r; r.m128i_i32[0] = a.m128i_i32[0]; r.m128i_i32[1] = b.m128i_i32[0]; r.m128i_i32[2] = a.m128i_i32[1]; r.m128i_i32[3] = b.m128i_i32[1]; return r; }
static inline __m128i _mm_unpacklo_epi64(__m128i a, __m128i b) { __m128i r; r.m128i_i64[0] = a.m128i_i64[0]; r.m128i_i64[1] = b.m128i_i64[0]; return r; }
static inline __m128 g4r_shuffle_ps(__m128 a, __m128 b, int m) { __m128 r; r.m128_f32[0] = a.m128_f32[m & 3]; r.m128_f32[1] = a.m128_f32[(m >> 2) & 3]; r.m128_f32[2] = b.m128_f32[(m >> 4) & 3]; r.m128_f32[3] = b.m128_f32[(m >> 6) & 3]; return r; }
#define _mm_shuffle_ps(a, b, m) g4r_shuffle_ps((a), (b), (m))
static inline __m128i g4r_shuffle_epi32(__m128i a, int m) { __m128i r; for (int i = 0; i < 4; ++i) r.m128i_i32[i] = a.m128i_i32[(m >> (2 * i)) & 3]; return r; }
#define _mm_shuffle_epi32(a, m) g4r_shuffle_epi32((a), (m))
static inline __m128d g4r_shuffle_pd(__m128d a, __m128d b, int m) { __m128d r; r.m128d_f64[0] = a.m128d_f64[m & 1]; r.m128d_f64[1] = b.m128d_f64[(m >> 1) & 1]; return r; }
#define _mm_shuffle_pd(a, b, m) g4r_shuffle_pd((a), (b), (m))
static inline __m128i _mm_srli_epi64(__m128i a, int n) { for (int i = 0; i < 2; ++i) a.m128i_u64[i] = n > 63 ? 0 : a.m128i_u64[i] >> n; return a; }
static inline __m128i _mm_mul_epu32(__m128i a, __m128i b) { for (int i = 0; i < 2; ++i) a.m128i_u64[i] = (uint64_t)a.m128i_u32[2 * i] * b.m128i_u32[2 * i]; return a; }
static inline __m128i _mm_slli_epi64(__m128i a, int n) { for (int i = 0; i < 2; ++i) a.m128i_u64[i] = n > 63 ? 0 : a.m128i_u64[i] << n; return a; }
static inline __m128i _mm_srli_epi32(__m128i a, int n) { for (int i = 0; i < 4; ++i) a.m128i_u32[i] = n > 31 ? 0 : a.m128i_u32[i] >> n; return a; }
static inline __m128i _mm_slli_epi32(__m128i a, int n) { for (int i = 0; i < 4; ++i) a.m128i_u32[i] = n > 31 ? 0 : a.m128i_u32[i] << n; return a; }
static inline __m128i _mm_srai_epi32(__m128i a, int n) { for (int i = 0; i < 4; ++i) a.m128i_i32[i] = a.m128i_i32[i] >> (n > 31 ? 31 : n); return a; }
static inline __m128i _mm_srli_si128(__m128i a, int n) { __m128i r = {{0}}; if (n < 16) memcpy(&r, (uint8_t *)&a + n, 16 - n); return r; }
static inline __m128i _mm_slli_si128(__m128i a, int n) { __m128i r = {{0}}; if (n < 16) memcpy((uint8_t *)&r + n, &a, 16 - n); return r; }
static inline int _mm_movemask_ps(__m128 a) { int m = 0; for (int i = 0; i < 4; ++i) m |= (int)(a.m128_u32[i] >> 31) << i; return m; }
static inline int _mm_movemask_pd(__m128d a) { return (int)(a.m128d_u64[0] >> 63) | (int)(a.m128d_u64[1] >> 63) << 1; }
// compares (scalar + packed)
#define G4R_CMPSS(name, op) static inline __m128 name(__m128 a, __m128 b) { a.m128_u32[0] = (a.m128_f32[0] op b.m128_f32[0]) ? 0xFFFFFFFFu : 0; return a; }
G4R_CMPSS(_mm_cmplt_ss, <) G4R_CMPSS(_mm_cmple_ss, <=) G4R_CMPSS(_mm_cmpeq_ss, ==) G4R_CMPSS(_mm_cmpgt_ss, >) G4R_CMPSS(_mm_cmpge_ss, >=) G4R_CMPSS(_mm_cmpneq_ss, !=)
#define G4R_CMPPS(name, op) static inline __m128 name(__m128 a, __m128 b) { for (int i = 0; i < 4; ++i) a.m128_u32[i] = (a.m128_f32[i] op b.m128_f32[i]) ? 0xFFFFFFFFu : 0; return a; }
G4R_CMPPS(_mm_cmplt_ps, <) G4R_CMPPS(_mm_cmple_ps, <=) G4R_CMPPS(_mm_cmpeq_ps, ==) G4R_CMPPS(_mm_cmpgt_ps, >) G4R_CMPPS(_mm_cmpge_ps, >=) G4R_CMPPS(_mm_cmpneq_ps, !=)
#define G4R_CMPSD(name, op) static inline __m128d name(__m128d a, __m128d b) { a.m128d_u64[0] = (a.m128d_f64[0] op b.m128d_f64[0]) ? ~0ull : 0; return a; }
G4R_CMPSD(_mm_cmplt_sd, <) G4R_CMPSD(_mm_cmple_sd, <=) G4R_CMPSD(_mm_cmpeq_sd, ==) G4R_CMPSD(_mm_cmpgt_sd, >) G4R_CMPSD(_mm_cmpge_sd, >=) G4R_CMPSD(_mm_cmpneq_sd, !=)
#define G4R_CMPPD(name, op) static inline __m128d name(__m128d a, __m128d b) { for (int i = 0; i < 2; ++i) a.m128d_u64[i] = (a.m128d_f64[i] op b.m128d_f64[i]) ? ~0ull : 0; return a; }
G4R_CMPPD(_mm_cmplt_pd, <) G4R_CMPPD(_mm_cmple_pd, <=) G4R_CMPPD(_mm_cmpeq_pd, ==) G4R_CMPPD(_mm_cmpgt_pd, >) G4R_CMPPD(_mm_cmpge_pd, >=) G4R_CMPPD(_mm_cmpneq_pd, !=)
static inline __m128i _mm_cvttpd_epi32(__m128d a) { __m128i r = {{0}}; r.m128i_i32[0] = (int32_t)a.m128d_f64[0]; r.m128i_i32[1] = (int32_t)a.m128d_f64[1]; return r; }
static inline __m128i _mm_cvtpd_epi32(__m128d a) { __m128i r = {{0}}; r.m128i_i32[0] = (int32_t)lrint(a.m128d_f64[0]); r.m128i_i32[1] = (int32_t)lrint(a.m128d_f64[1]); return r; }
static inline __m128d _mm_cvtepi32_pd(__m128i a) { __m128d r; r.m128d_f64[0] = a.m128i_i32[0]; r.m128d_f64[1] = a.m128i_i32[1]; return r; }
static inline unsigned char _BitScanReverse(void *idx, uint32_t m) { if (!m) return 0; *(uint32_t *)idx = 31 - __builtin_clz(m); return 1; }
static inline unsigned char _BitScanForward(void *idx, uint32_t m) { if (!m) return 0; *(uint32_t *)idx = __builtin_ctz(m); return 1; }
static inline int _mm_comilt_ss(__m128 a, __m128 b) { return a.m128_f32[0] < b.m128_f32[0]; }
static inline int _mm_comigt_ss(__m128 a, __m128 b) { return a.m128_f32[0] > b.m128_f32[0]; }
// casts
#define G4R_CAST(name, T, S) static inline T name(S a) { T r; memcpy(&r, &a, 16); return r; }
G4R_CAST(_mm_castps_pd, __m128d, __m128) G4R_CAST(_mm_castpd_ps, __m128, __m128d)
G4R_CAST(_mm_castps_si128, __m128i, __m128) G4R_CAST(_mm_castsi128_ps, __m128, __m128i)
G4R_CAST(_mm_castpd_si128, __m128i, __m128d) G4R_CAST(_mm_castsi128_pd, __m128d, __m128i)

// Hex-Rays bit-reinterpretation helpers
#define G4R_COERCE(T, x) ({ __typeof__((0, (x))) g4r_s_ = (x); T g4r_d_; memset(&g4r_d_, 0, sizeof(g4r_d_)); \
  memcpy(&g4r_d_, &g4r_s_, sizeof(g4r_d_) < sizeof(g4r_s_) ? sizeof(g4r_d_) : sizeof(g4r_s_)); g4r_d_; })
#define COERCE_FLOAT(x) G4R_COERCE(float, x)
#define COERCE_DOUBLE(x) G4R_COERCE(double, x)
// the 4 bytes of a float expression; `f + 0.0` is a double in C but a float in the x86 code
#define G4R_COERCE32(T, x) ({ __typeof__((0, (x))) g4r_s_ = (x); T g4r_d_; memset(&g4r_d_, 0, sizeof(g4r_d_)); \
  if (__builtin_types_compatible_p(__typeof__(g4r_s_), double)) { \
    double g4r_w_ = 0; memcpy(&g4r_w_, &g4r_s_, sizeof(g4r_s_) < 8 ? sizeof(g4r_s_) : 8); \
    float g4r_f_ = (float)g4r_w_; memcpy(&g4r_d_, &g4r_f_, 4); \
  } else memcpy(&g4r_d_, &g4r_s_, sizeof(g4r_d_) < sizeof(g4r_s_) ? sizeof(g4r_d_) : sizeof(g4r_s_)); g4r_d_; })
#define COERCE_UNSIGNED_INT(x) G4R_COERCE32(uint32_t, x)
static inline uint64_t g4r_d2u(double d) { uint64_t u; memcpy(&u, &d, 8); return u; }
#define COERCE_UNSIGNED_INT64(x) G4R_COERCE(uint64_t, x)
#define COERCE_INT(x) G4R_COERCE32(int32_t, x)
#define COERCE_INT64(x) G4R_COERCE(int64_t, x)
#define COERCE_LONG_DOUBLE(x) G4R_COERCE(double, x)
#define fabs(x) __builtin_fabs(x)

#endif
