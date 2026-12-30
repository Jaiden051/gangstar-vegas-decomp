// ============================================================================
// Phase 3C-6b Permanent Runtime: IdaAbsConstAliases.cpp
// Preserves the ONLY 4 linker-live non-image standalone symbols migrated out
// of GlobalSymbols.cpp (verified via llvm-nm across all 1,738 .o files in
// libGangstar4Core.a + Gangstar4.dir):
//   - unk_1FFFFFF (openssl_crypto_ssl_part03.cpp:6593)
//   - unk_2000000 (harfbuzz_internal.cpp:34203, vox_engine.cpp:4110)
//   - unk_2010004 (libjpeg_image.cpp:1209)
//   - unk_2014B50 (openssl_internal_0_part01.cpp:24344)
//
// Note: All 322 .hidden absolute-constant .set aliases in GlobalSymbols.cpp
// (byte_9, loc_4, loc_6, off_3C, word_12, dword_20, stru_*, etc.) are already
// #define'd to compile-time constants in GlobalSymbols.h (0/322 linker U refs).
//
// Zero .incbin, zero -Wa,-I..., zero g4_rwdata_image dependency.
// Compile property: SKIP_PRECOMPILE_HEADERS ON (Zero-PCH).
// ============================================================================
#include <stdint.h>

extern "C" {

uint8_t unk_1FFFFFF[16] = {
  0xff, 0x4c, 0x17, 0x31, 0xff, 0x00, 0x48, 0xf0,
  0xff, 0xec, 0x18, 0x31, 0xff, 0x90, 0x48, 0xf0
}; // 0x1ffffff

uint8_t unk_2000000[16] = {
  0x4c, 0x17, 0x31, 0xff, 0x00, 0x48, 0xf0, 0xff,
  0xec, 0x18, 0x31, 0xff, 0x90, 0x48, 0xf0, 0xff
}; // 0x2000000

uint8_t unk_2010004[16] = {
  0xe8, 0xea, 0xf5, 0xff, 0xdc, 0x0b, 0x69, 0xff,
  0x28, 0xeb, 0xf5, 0xff, 0x9c, 0x10, 0x69, 0xff
}; // 0x2010004

uint8_t unk_2014B50[16] = {
  0x3c, 0xf8, 0x76, 0xff, 0x20, 0x65, 0xf7, 0xff,
  0x4c, 0xf8, 0x76, 0xff, 0x34, 0x65, 0xf7, 0xff
}; // 0x2014b50

} // extern "C"
