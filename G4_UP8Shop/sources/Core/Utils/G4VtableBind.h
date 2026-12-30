#pragma once

// Phase 3A: Bind a legacy x86 off_XXXX vtable alias directly to Clang's native
// Itanium _ZTV / _ZTT / _ZTC symbol at the exact address-point byte offset.
// Use ONLY inside the owning TU that emits a STRONG_GLOBAL or LOCAL definition
// of ztv_sym (never for multi-TU WEAK COMDAT symbols).
#define G4_BIND_VTABLE_STR_IMPL(x) #x
#define G4_BIND_VTABLE_STR(x) G4_BIND_VTABLE_STR_IMPL(x)
#define G4_BIND_VTABLE(off_sym, ztv_sym, byte_off) \
  __asm__( \
    ".globl " #off_sym "\n" \
    ".hidden " #off_sym "\n" \
    ".set " #off_sym ", " #ztv_sym " + " G4_BIND_VTABLE_STR(byte_off) "\n" \
  )
