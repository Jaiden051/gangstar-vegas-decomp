// P3A14_THUNKS_RETIRED -- Phase 3A final tail: all 1,021 naked ARM32 asm thunks retired.
// Portable C replacement for the sole residual virtual-base thunk(s) remaining after Slice 3A-11:
//   - 0x0190af70: std::basic_ofstream<char> virtual-base D1 thunk (vcall offset -12 -> sub_190AF80)
//                 at 0x020a9ec0 (Bucket C libstdc++ vtable; retires with libstdc++ vtables).
//   - 0x01206ea0: FreeType direct tail-jump -> sub_12062F0 at 0x02035cec (Bucket A / Slice 3C-3c).
#include <stddef.h>
#include <stdint.h>

extern int g4_thunk_target_190af80(int a1) __asm__("_Z11sub_190AF80i");
extern void g4_thunk_target_12062f0(void) __asm__("_Z11sub_12062F0iiPj");

// x86 VA 0x0190af70: mov eax,[esp+4]; mov ecx,[eax]; add eax,[ecx-12]; jmp sub_190AF80
static int g4_thunk_190af70(char *self) {
  int32_t vbase_off = *(const int32_t *)(*(const uintptr_t *)self - 12u);
  return g4_thunk_target_190af80((int)(uintptr_t)(self + vbase_off)); // G4_PTR32
}

const void *g4_recovered_thunk_target(uint32_t va) {
  switch (va) {
    case 0x0190af70u: return (const void *)&g4_thunk_190af70;
    case 0x01206ea0u: return (const void *)&g4_thunk_target_12062f0;
    default: return NULL;
  }
}
