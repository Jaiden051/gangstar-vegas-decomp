// Reconstructed from lib/x86/libGangstar4.so via IDA Pro MCP (Hex-Rays)
// Exact embedded __FILE__ path string in .rodata (0x1be9494):
//   F:/G4/G4_UP8Shop/lib/popuplib/src/PopUpsLib/PopUpsLib.cpp
// Referenced by 3 function(s) in libGangstar4.so

// ============================================================================
#include "Core/Utils/DecompTypes.h"






// recovered bodies (sources/Recovered)
extern "C" void g4r_1963d20(void);

// ----------------------------------------------------------------------------
// Function: sub_1960BD0  (binary VA: 0x1960bd0)
// Original: sub_1960BD0
// ----------------------------------------------------------------------------
int sub_1960BD0(int a1)
{
  int Instance;
  gaia::Gaia::Self *v3;

  Instance = gaia::Gaia::GetInstance(v3);
  g4_std::string::construct_copy(a1, Instance + 240);
  if ( g4_std::string::compare(a1, (char *)&unk_1B15112) == 0 )
    __assert2(
      "F:/G4/G4_UP8Shop/lib/popuplib/src/PopUpsLib/PopUpsLib.cpp",
      176,
      "std::string GetClientID()",
      "clientID != \"\"");
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_1963D20  (binary VA: 0x1963d20)
// Original: sub_1963D20
// ----------------------------------------------------------------------------
int sub_1963D20(int a1, void **a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1963d20)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}



// ============================================================================
// Referencing Function: 0x19684f0 .. 0x1968918 (1064 bytes)
// Symbol:               sub_19684F0
// Demangled:            sub_19684F0
// ============================================================================
