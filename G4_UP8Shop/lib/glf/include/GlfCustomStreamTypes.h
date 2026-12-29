#pragma once
// Phase 2 Wave 33C: Custom C++ Stream Classes (6 polymorphic classes, 4 VTTs, 8 _ZTCs):
//   1. glf::basic_filebuf<char, std::char_traits<char>>   (_ZTV 0x0206d720, 64 B, 14 slots, sizeof=296)
//   2. glf::basic_fstream<char, std::char_traits<char>>   (_ZTV 0x0206d6e0, 60 B, _ZTT 40 B, sizeof=440, nvsize=308)
//   3. glf::basic_ifstream<char, std::char_traits<char>>  (_ZTV 0x0206df00, 40 B, _ZTT 16 B, sizeof=436, nvsize=304)
//   4. glf::basic_ofstream<char, std::char_traits<char>>  (_ZTV 0x0206de80, 40 B, _ZTT 16 B, sizeof=432, nvsize=300)
//   5. g4_gnu_streams::G4GnuBasicStringbufSAlloc          (x86 std::basic_stringbuf<char,...,SAllocator<char,0>>,
//                                                          _ZTV 0x0204bfc0, 64 B, 14 slots, sizeof=40)
//   6. g4_gnu_streams::G4GnuBasicStringstreamSAlloc       (x86 std::basic_stringstream<char,...,SAllocator<char,0>>,
//                                                          _ZTV 0x0204bf80, 60 B, _ZTT 40 B, sizeof=184, nvsize=52)
//
// 100% ZERO-PCH standalone header:
//   - Zero edits to DecompForwardDecls.h, DecompTypes.h, GlfLegacyDecls.h, or BoostCoreAndAsioTypes.h.
//   - Reuses live GNU libstdc++ ABI emulation bases from boost/BoostCoreAndAsioTypes.h
//     (G4GnuBasicStreambufChar, G4GnuBasicIosChar, G4GnuBasicOstreamChar, G4GnuStreampos, G4GnuString)
//     and adds G4GnuBasicIstreamChar / G4GnuBasicIostreamChar in namespace g4_gnu_streams.
//   - Zero conflict with NDK libc++ std::__ndk1::basic_stringbuf / basic_stringstream.
//   - Derived-only destructors guarantee ZERO double-free across all 6 classes & 4 VTT diamonds.
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86 ELF).

#include "boost/BoostCoreAndAsioTypes.h"

#include <cstddef>
#include <cstdint>
#include <string>

namespace g4_gnu_streams {

// GNU libstdc++ std::basic_istream<char> ABI mirror (nvsize=8, sizeof=140, vbase G4GnuBasicIosChar@+8).
class G4GnuBasicIstreamChar : public virtual boost::g4_gnu::G4GnuBasicIosChar {
public:
    ~G4GnuBasicIstreamChar() override; // zeros m_gcount (matches x86 0xc7b6dd / 0xcae297 / 0x653f23)
    int32_t m_gcount; // +0x04 (_M_gcount)
};

// GNU libstdc++ std::basic_iostream<char> ABI mirror (nvsize=12, sizeof=144, ostream@+8, vbase ios@+12).
class G4GnuBasicIostreamChar
    : public G4GnuBasicIstreamChar
    , public boost::g4_gnu::G4GnuBasicOstreamChar {
public:
    ~G4GnuBasicIostreamChar() override;
};

// [33C-5] GNU ABI mirror for x86 std::basic_stringbuf<char, std::char_traits<char>,
//         glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>>
//         (_ZTV 0x0204bfc0, 64 B, 14 slots, sizeof=40, dsize=40, align=4).
class G4GnuBasicStringbufSAlloc : public boost::g4_gnu::G4GnuBasicStreambufChar {
public:
    // Derived-only: decrefs COW m_string@+0x24 (unk_20D3E6C / gll_operator_delete_arr);
    // base ~G4GnuBasicStreambufChar() destroys m_bufLocale@+0x1c ONCE (ZERO double-free).
    ~G4GnuBasicStringbufSAlloc() override;                                               // [0..1] 0x653e30 / 0x653db0
    boost::g4_gnu::G4GnuBasicStreambufChar *setbuf(char *s, int32_t n) override;         // [3]    g4r_654420 (G4R_ACTIVE)
    boost::g4_gnu::G4GnuStreampos seekoff(int64_t off, int way, int mode) override;      // [4]    0x653b00 (SRET, r2:r3)
    boost::g4_gnu::G4GnuStreampos seekpos(int64_t off, int state, int mode) override;    // [5]    0x6537a0 (SRET, r2:r3)
    int32_t showmanyc() override;                                                        // [7]    0x653ad0
    int underflow() override;                                                            // [9]    0x653a90
    int pbackfail(int c) override;                                                       // [11]   0x653720
    int overflow(int c) override;                                                        // [13]   g4r_654050 (G4R_ACTIVE)

    uint32_t m_mode;                     // +0x20 (_M_mode)
    boost::g4_gnu::G4GnuString m_string; // +0x24 (_M_string COW data pointer)
};

// [33C-6] GNU ABI mirror for x86 std::basic_stringstream<char, std::char_traits<char>,
//         glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>>
//         (_ZTV 0x0204bf80, 60 B, 3 subs, _ZTT 40 B, 3 _ZTCs [40B/40B/60B], sizeof=184, nvsize=52, align=4).
class G4GnuBasicStringstreamSAlloc : public G4GnuBasicIostreamChar {
public:
    // Clean member + base chaining: ~m_stringbuf -> ~G4GnuBasicIostreamChar -> ~G4GnuBasicIosChar (ZERO double-free).
    ~G4GnuBasicStringstreamSAlloc() override; // [0..1] 0x653ec0 / 0x653f90

    G4GnuBasicStringbufSAlloc m_stringbuf; // +0x0c..+0x33 (40 B)
    // virtual base boost::g4_gnu::G4GnuBasicIosChar at +0x34..+0xb7 (132 B) -> sizeof == 184!
};

} // namespace g4_gnu_streams

namespace glf {

// [33C-1] glf::basic_filebuf<char, std::char_traits<char>>
//         (_ZTV 0x0206d720, 64 B, 14 slots, sizeof=296, dsize=296, align=4).
template <typename CharT, typename Traits>
struct basic_filebuf : public boost::g4_gnu::G4GnuBasicStreambufChar {
    // Derived-only: releases intrusive refcounted m_sp2@+0x124 then m_sp1@+0x120;
    // base ~G4GnuBasicStreambufChar() destroys m_bufLocale@+0x1c ONCE (ZERO double-free).
    ~basic_filebuf() override;                                                           // [0..1] 0xc7b520 / 0xc7b770
    boost::g4_gnu::G4GnuBasicStreambufChar *setbuf(char *s, int32_t n) override;         // [3]    0xc7b040
    boost::g4_gnu::G4GnuStreampos seekoff(int64_t off, int way, int mode) override;      // [4]    0xc7b370 (SRET, r2:r3)
    boost::g4_gnu::G4GnuStreampos seekpos(int64_t off, int state, int mode) override;    // [5]    0xc7b420 (SRET, r2:r3)
    int sync() override;                                                                 // [6]    0xc7b050
    int32_t showmanyc() override;                                                        // [7]    0xc7b060
    int32_t xsgetn(char *dest, int32_t n) override;                                      // [8]    0xc7b070
    int underflow() override;                                                            // [9]    0xc7b0b0
    int uflow() override;                                                                // [10]   0xc7b110
    int pbackfail(int c) override;                                                       // [11]   0xc7b120
    int32_t xsputn(const char *src, int32_t n) override;                                 // [12]   0xc7b130
    int overflow(int c) override;                                                        // [13]   0xc7b170

    char  m_buffer[256]; // +0x20..+0x11f (read underflow buffer)
    void *m_sp1;         // +0x120 (refcounted stream/impl handle)
    void *m_sp2;         // +0x124 (glf::io2::Device intrusive refcounted pointer)
};

// [33C-2] glf::basic_fstream<char, std::char_traits<char>>
//         (_ZTV 0x0206d6e0, 60 B, 3 subs, _ZTT 40 B, 3 _ZTCs [40B/40B/60B], sizeof=440, nvsize=308, align=4).
template <typename CharT, typename Traits>
struct basic_fstream : public g4_gnu_streams::G4GnuBasicIostreamChar {
    ~basic_fstream() override; // [0..1] 0xc7b630 / 0xc7b980 (= default; chains m_filebuf + bases)

    basic_filebuf<CharT, Traits> m_filebuf; // +0x0c..+0x133 (296 B)
    // virtual base boost::g4_gnu::G4GnuBasicIosChar at +0x134..+0x1b7 (132 B) -> sizeof == 440!
};

// [33C-3] glf::basic_ifstream<char, std::char_traits<char>>
//         (_ZTV 0x0206df00, 40 B, 2 subs, _ZTT 16 B, 1 _ZTC [40B], sizeof=436, nvsize=304, align=4).
template <typename CharT, typename Traits>
struct basic_ifstream : public g4_gnu_streams::G4GnuBasicIstreamChar {
    ~basic_ifstream() override; // [0..1] 0xcae1f0 / 0xcae5a0 (= default; chains m_filebuf + bases)

    basic_filebuf<CharT, Traits> m_filebuf; // +0x08..+0x12f (296 B)
    // virtual base boost::g4_gnu::G4GnuBasicIosChar at +0x130..+0x1b3 (132 B) -> sizeof == 436!
};

// [33C-4] glf::basic_ofstream<char, std::char_traits<char>>
//         (_ZTV 0x0206de80, 40 B, 2 subs, _ZTT 16 B, 1 _ZTC [40B], sizeof=432, nvsize=300, align=4).
template <typename CharT, typename Traits>
struct basic_ofstream : public boost::g4_gnu::G4GnuBasicOstreamChar {
    ~basic_ofstream() override; // [0..1] 0xcae330 / 0xcae460 (= default; chains m_filebuf + bases)

    basic_filebuf<CharT, Traits> m_filebuf; // +0x04..+0x12b (296 B)
    // virtual base boost::g4_gnu::G4GnuBasicIosChar at +0x12c..+0x1af (132 B) -> sizeof == 432!
};

} // namespace glf
