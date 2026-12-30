// Phase 2 Wave 33C: Custom C++ Stream Classes (6 polymorphic classes, 4 VTTs, 8 _ZTCs).
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86 ELF).

#include "GlfCustomStreamTypes.h"

#include <cstddef>
#include <cstdint>

extern "C" {
// Active G4R_ACTIVE functions in recovered_vslots.c
uint32_t *g4r_654420(uint32_t *g4p_this, char *g4p_a2, int32_t g4p_a3);
int32_t   g4r_654050(uint32_t *g4p_this, int32_t g4p_a2);

// Exact RDI_KFN symbols for glf::basic_filebuf<char, std::char_traits<char>>
void     *g4_kfn_c7b040(void *self)
          __asm__("_ZN3glf42basic_filebuf_char_char_traits_char_ad9e6b6setbufEPNS_13basic_filebufIcNSt6__ndk111char_traitsIcEEEE");
int       g4_kfn_c7b050()
          __asm__("_ZN3glf42basic_filebuf_char_char_traits_char_ad9e6b4syncEv");
int       g4_kfn_c7b060()
          __asm__("_ZN3glf42basic_filebuf_char_char_traits_char_ad9e6b9showmanycEv");
int       g4_kfn_c7b070(void *self, char *dest, int n)
          __asm__("_ZN3glf42basic_filebuf_char_char_traits_char_ad9e6b6xsgetnEPNS_13basic_filebufIcNSt6__ndk111char_traitsIcEEEEPci");
int       g4_kfn_c7b0b0(void *self)
          __asm__("_ZN3glf42basic_filebuf_char_char_traits_char_ad9e6b9underflowEPNS_13basic_filebufIcNSt6__ndk111char_traitsIcEEEE");
int       g4_kfn_c7b110()
          __asm__("_ZN3glf42basic_filebuf_char_char_traits_char_ad9e6b5uflowEv");
int       g4_kfn_c7b120()
          __asm__("_ZN3glf42basic_filebuf_char_char_traits_char_ad9e6b9pbackfailEv");
int       g4_kfn_c7b130(void *self, const char *src, int n)
          __asm__("_ZN3glf42basic_filebuf_char_char_traits_char_ad9e6b6xsputnEPNS_13basic_filebufIcNSt6__ndk111char_traitsIcEEEEPKci");
int       g4_kfn_c7b170()
          __asm__("_ZN3glf42basic_filebuf_char_char_traits_char_ad9e6b8overflowEv");
int       g4_kfn_c7b370(int sret, int self, int off_lo, int off_hi, int way)
          __asm__("_ZN3glf42basic_filebuf_char_char_traits_char_ad9e6b7seekoffEiiiii");
uint32_t *g4_kfn_c7b420(uint32_t *sret, int self, int off_lo, int off_hi, int state)
          __asm__("_ZN3glf42basic_filebuf_char_char_traits_char_ad9e6b7seekposEPjiiii");

// Exact RDI_KFN symbols for std::basic_stringbuf<char, std::char_traits<char>, SAllocator<char, 0>>
int       g4_kfn_653720(void *self, int c)
          __asm__("_ZN6g4_std47basic_stringbuf_char_char_traits_char_SA_69cbb09pbackfailEPNSt6__ndk115basic_stringbufIcNS1_11char_traitsIcEEN6glitch4core10SAllocatorIcLy0EEEEEi");
uint32_t *g4_kfn_6537a0(uint32_t *sret, uint32_t *self, int64_t off, int state, int mode)
          __asm__("_ZN6g4_std47basic_stringbuf_char_char_traits_char_SA_69cbb07seekposEPjS1_xii");
int       g4_kfn_653a90(void *self)
          __asm__("_ZN6g4_std47basic_stringbuf_char_char_traits_char_SA_69cbb09underflowEPNSt6__ndk115basic_stringbufIcNS1_11char_traitsIcEEN6glitch4core10SAllocatorIcLy0EEEEE");
int       g4_kfn_653ad0(void *self)
          __asm__("_ZN6g4_std47basic_stringbuf_char_char_traits_char_SA_69cbb09showmanycEPNSt6__ndk115basic_stringbufIcNS1_11char_traitsIcEEN6glitch4core10SAllocatorIcLy0EEEEE");
uint32_t *g4_kfn_653b00(uint32_t *sret, uint32_t *self, int64_t off, int way, int mode)
          __asm__("_ZN6g4_std47basic_stringbuf_char_char_traits_char_SA_69cbb07seekoffEPjS1_xii");

// SAllocator COW string deallocator (x86 0x4ebe40) & empty _Rep sentinel (x86 0x20d3e6c)
void      g4_kfn_4ebe40(int ptr) __asm__("_Z23gll_operator_delete_arri");
extern uint8_t unk_20D3E6C[];
} // extern "C"

namespace {

inline int g4_ptr32(const void *p) {
    return static_cast<int>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

// Exact x86 glf::basic_filebuf intrusive refcount release (0xc7b554..0xc7b608).
inline void glfFilebufReleasePtr(void *&slot) {
    void *obj = slot;
    slot = nullptr;
    if (obj == nullptr) {
        return;
    }
    volatile int32_t *refPtr = reinterpret_cast<volatile int32_t *>(
        reinterpret_cast<uint8_t *>(obj) + 4);
    if (__sync_fetch_and_add(refPtr, -1) == 1) {
        G4_VCALL<void>(obj, 8);
        G4_VCALL<void>(obj, 16);
    } else {
        const int32_t cur = *refPtr;
        __sync_synchronize();
        if (cur == 1) {
            G4_VCALL<void>(obj, 12);
        }
    }
}

template <typename T>
struct TailProbe : T {
    uint8_t m_tailByte;
};

template <typename T>
struct NvSizeProbe : T {
    uint8_t m_afterNonVirtual;
};

} // namespace

namespace g4_gnu_streams {

G4GnuBasicIstreamChar::~G4GnuBasicIstreamChar() {
    m_gcount = 0;
}

G4GnuBasicIostreamChar::~G4GnuBasicIostreamChar() = default;

// [33C-5] G4GnuBasicStringbufSAlloc (derived-only dtor: ZERO double-free of m_bufLocale@+0x1c)
G4GnuBasicStringbufSAlloc::~G4GnuBasicStringbufSAlloc() {
    uint8_t *strData = reinterpret_cast<uint8_t *>(m_string.m_p);
    m_string.m_p = unk_20D3E6C + 12;
    if (strData != nullptr) {
        uint8_t *rep = strData - 12;
        if (rep != unk_20D3E6C) {
            volatile int32_t *refPtr = reinterpret_cast<volatile int32_t *>(strData - 4);
            if (__sync_fetch_and_add(refPtr, -1) <= 0) {
                g4_kfn_4ebe40(g4_ptr32(rep));
            }
        }
    }
}

boost::g4_gnu::G4GnuBasicStreambufChar *G4GnuBasicStringbufSAlloc::setbuf(char *s, int32_t n) {
    return reinterpret_cast<boost::g4_gnu::G4GnuBasicStreambufChar *>(
        g4r_654420(reinterpret_cast<uint32_t *>(this), s, n));
}

boost::g4_gnu::G4GnuStreampos G4GnuBasicStringbufSAlloc::seekoff(int64_t off, int way, int mode) {
    boost::g4_gnu::G4GnuStreampos ret;
    g4_kfn_653b00(reinterpret_cast<uint32_t *>(&ret), reinterpret_cast<uint32_t *>(this), off, way, mode);
    return ret;
}

boost::g4_gnu::G4GnuStreampos G4GnuBasicStringbufSAlloc::seekpos(int64_t off, int state, int mode) {
    boost::g4_gnu::G4GnuStreampos ret;
    g4_kfn_6537a0(reinterpret_cast<uint32_t *>(&ret), reinterpret_cast<uint32_t *>(this), off, state, mode);
    return ret;
}

int32_t G4GnuBasicStringbufSAlloc::showmanyc() { return g4_kfn_653ad0(this); }
int     G4GnuBasicStringbufSAlloc::underflow() { return g4_kfn_653a90(this); }
int     G4GnuBasicStringbufSAlloc::pbackfail(int c) { return g4_kfn_653720(this, c); }
int     G4GnuBasicStringbufSAlloc::overflow(int c) { return g4r_654050(reinterpret_cast<uint32_t *>(this), c); }

// [33C-6] G4GnuBasicStringstreamSAlloc (= default: chains ~m_stringbuf + ~G4GnuBasicIostreamChar + ~G4GnuBasicIosChar)
G4GnuBasicStringstreamSAlloc::~G4GnuBasicStringstreamSAlloc() = default;

} // namespace g4_gnu_streams

namespace glf {

using G4GlfFilebufChar  = basic_filebuf<char, std::char_traits<char>>;
using G4GlfFstreamChar  = basic_fstream<char, std::char_traits<char>>;
using G4GlfIfstreamChar = basic_ifstream<char, std::char_traits<char>>;
using G4GlfOfstreamChar = basic_ofstream<char, std::char_traits<char>>;

// [33C-1] glf::basic_filebuf<char, std::char_traits<char>> (derived-only dtor: ZERO double-free of m_bufLocale@+0x1c)
template <>
G4GlfFilebufChar::~basic_filebuf() {
    glfFilebufReleasePtr(m_sp2);
    glfFilebufReleasePtr(m_sp1);
}

template <>
boost::g4_gnu::G4GnuBasicStreambufChar *G4GlfFilebufChar::setbuf(char *, int32_t) {
    return reinterpret_cast<boost::g4_gnu::G4GnuBasicStreambufChar *>(g4_kfn_c7b040(this));
}

template <>
boost::g4_gnu::G4GnuStreampos G4GlfFilebufChar::seekoff(int64_t off, int way, int) {
    boost::g4_gnu::G4GnuStreampos ret;
    const uint64_t uoff = static_cast<uint64_t>(off);
    const int offLo = static_cast<int>(static_cast<uint32_t>(uoff & 0xffffffffu));
    const int offHi = static_cast<int>(static_cast<uint32_t>(uoff >> 32));
    g4_kfn_c7b370(g4_ptr32(&ret), g4_ptr32(this), offLo, offHi, way);
    return ret;
}

template <>
boost::g4_gnu::G4GnuStreampos G4GlfFilebufChar::seekpos(int64_t off, int state, int) {
    boost::g4_gnu::G4GnuStreampos ret;
    const uint64_t uoff = static_cast<uint64_t>(off);
    const int offLo = static_cast<int>(static_cast<uint32_t>(uoff & 0xffffffffu));
    const int offHi = static_cast<int>(static_cast<uint32_t>(uoff >> 32));
    g4_kfn_c7b420(reinterpret_cast<uint32_t *>(&ret), g4_ptr32(this), offLo, offHi, state);
    return ret;
}

template <> int     G4GlfFilebufChar::sync() { return g4_kfn_c7b050(); }
template <> int32_t G4GlfFilebufChar::showmanyc() { return g4_kfn_c7b060(); }
template <> int32_t G4GlfFilebufChar::xsgetn(char *dest, int32_t n) { return g4_kfn_c7b070(this, dest, n); }
template <> int     G4GlfFilebufChar::underflow() { return g4_kfn_c7b0b0(this); }
template <> int     G4GlfFilebufChar::uflow() { return g4_kfn_c7b110(); }
template <> int     G4GlfFilebufChar::pbackfail(int) { return g4_kfn_c7b120(); }
template <> int32_t G4GlfFilebufChar::xsputn(const char *src, int32_t n) { return g4_kfn_c7b130(this, src, n); }
template <> int     G4GlfFilebufChar::overflow(int) { return g4_kfn_c7b170(); }

// [33C-2..4] VTT stream destructors (= default: clean member m_filebuf + virtual base G4GnuBasicIosChar chaining)
template <> G4GlfFstreamChar::~basic_fstream() = default;
template <> G4GlfIfstreamChar::~basic_ifstream() = default;
template <> G4GlfOfstreamChar::~basic_ofstream() = default;

// Explicit template instantiations emitting _ZTV, _ZTT, and _ZTC tables at -O3
template struct basic_filebuf<char, std::char_traits<char>>;
template struct basic_fstream<char, std::char_traits<char>>;
template struct basic_ifstream<char, std::char_traits<char>>;
template struct basic_ofstream<char, std::char_traits<char>>;

} // namespace glf

// ============================================================================
// Complete Layout, Non-Virtual Size & Member Offset Verification (6/6 + helpers)
// ============================================================================
static_assert(sizeof(g4_gnu_streams::G4GnuBasicIstreamChar) == 140 &&
              alignof(g4_gnu_streams::G4GnuBasicIstreamChar) == 4 &&
              offsetof(NvSizeProbe<g4_gnu_streams::G4GnuBasicIstreamChar>, m_afterNonVirtual) == 8,
              "G4GnuBasicIstreamChar sizeof=140 nvsize=8");

static_assert(sizeof(g4_gnu_streams::G4GnuBasicIostreamChar) == 144 &&
              alignof(g4_gnu_streams::G4GnuBasicIostreamChar) == 4 &&
              offsetof(NvSizeProbe<g4_gnu_streams::G4GnuBasicIostreamChar>, m_afterNonVirtual) == 12,
              "G4GnuBasicIostreamChar sizeof=144 nvsize=12");

static_assert(sizeof(glf::G4GlfFilebufChar) == 296 &&
              alignof(glf::G4GlfFilebufChar) == 4 &&
              offsetof(TailProbe<glf::G4GlfFilebufChar>, m_tailByte) == 296 &&
              offsetof(glf::G4GlfFilebufChar, m_buffer) == 32 &&
              offsetof(glf::G4GlfFilebufChar, m_sp1) == 288 &&
              offsetof(glf::G4GlfFilebufChar, m_sp2) == 292,
              "glf::basic_filebuf<char> layout");

static_assert(sizeof(glf::G4GlfFstreamChar) == 440 &&
              alignof(glf::G4GlfFstreamChar) == 4 &&
              offsetof(glf::G4GlfFstreamChar, m_filebuf) == 12 &&
              offsetof(NvSizeProbe<glf::G4GlfFstreamChar>, m_afterNonVirtual) == 308,
              "glf::basic_fstream<char> sizeof=440 nvsize=308");

static_assert(sizeof(glf::G4GlfIfstreamChar) == 436 &&
              alignof(glf::G4GlfIfstreamChar) == 4 &&
              offsetof(glf::G4GlfIfstreamChar, m_filebuf) == 8 &&
              offsetof(NvSizeProbe<glf::G4GlfIfstreamChar>, m_afterNonVirtual) == 304,
              "glf::basic_ifstream<char> sizeof=436 nvsize=304");

static_assert(sizeof(glf::G4GlfOfstreamChar) == 432 &&
              alignof(glf::G4GlfOfstreamChar) == 4 &&
              offsetof(glf::G4GlfOfstreamChar, m_filebuf) == 4 &&
              offsetof(NvSizeProbe<glf::G4GlfOfstreamChar>, m_afterNonVirtual) == 300,
              "glf::basic_ofstream<char> sizeof=432 nvsize=300");

static_assert(sizeof(g4_gnu_streams::G4GnuBasicStringbufSAlloc) == 40 &&
              alignof(g4_gnu_streams::G4GnuBasicStringbufSAlloc) == 4 &&
              offsetof(TailProbe<g4_gnu_streams::G4GnuBasicStringbufSAlloc>, m_tailByte) == 40 &&
              offsetof(g4_gnu_streams::G4GnuBasicStringbufSAlloc, m_mode) == 32 &&
              offsetof(g4_gnu_streams::G4GnuBasicStringbufSAlloc, m_string) == 36,
              "G4GnuBasicStringbufSAlloc layout");

static_assert(sizeof(g4_gnu_streams::G4GnuBasicStringstreamSAlloc) == 184 &&
              alignof(g4_gnu_streams::G4GnuBasicStringstreamSAlloc) == 4 &&
              offsetof(g4_gnu_streams::G4GnuBasicStringstreamSAlloc, m_stringbuf) == 12 &&
              offsetof(NvSizeProbe<g4_gnu_streams::G4GnuBasicStringstreamSAlloc>, m_afterNonVirtual) == 52,
              "G4GnuBasicStringstreamSAlloc sizeof=184 nvsize=52");

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-6: GLF Core & Custom Streams) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_204BF8C, _ZTVN14g4_gnu_streams28G4GnuBasicStringstreamSAllocE, 12); // [ZTV_PRIMARY] 0x204bf8c
G4_BIND_VTABLE(off_204BFA0, _ZTVN14g4_gnu_streams28G4GnuBasicStringstreamSAllocE, 32); // [ZTV_MI_SECONDARY] 0x204bfa0
G4_BIND_VTABLE(off_204BFB4, _ZTVN14g4_gnu_streams28G4GnuBasicStringstreamSAllocE, 52); // [ZTV_MI_SECONDARY] 0x204bfb4
G4_BIND_VTABLE(off_204BFC8, _ZTVN14g4_gnu_streams25G4GnuBasicStringbufSAllocE, 8); // [ZTV_PRIMARY] 0x204bfc8
G4_BIND_VTABLE(off_204C04C, _ZTCN14g4_gnu_streams28G4GnuBasicStringstreamSAllocE0_NS_21G4GnuBasicIstreamCharE, 12); // [ZTC_ADDR_POINT] 0x204c04c
G4_BIND_VTABLE(off_204C060, _ZTCN14g4_gnu_streams28G4GnuBasicStringstreamSAllocE0_NS_21G4GnuBasicIstreamCharE, 32); // [ZTC_ADDR_POINT] 0x204c060
G4_BIND_VTABLE(off_204C08C, _ZTCN14g4_gnu_streams28G4GnuBasicStringstreamSAllocE8_N5boost6g4_gnu21G4GnuBasicOstreamCharE, 12); // [ZTC_ADDR_POINT] 0x204c08c
G4_BIND_VTABLE(off_204C0A0, _ZTCN14g4_gnu_streams28G4GnuBasicStringstreamSAllocE8_N5boost6g4_gnu21G4GnuBasicOstreamCharE, 32); // [ZTC_ADDR_POINT] 0x204c0a0
// Bound 8 strong GLOBAL GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
