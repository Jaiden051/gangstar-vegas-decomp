// Reconstructed from lib/x86/libGangstar4.so via IDA Pro MCP (Hex-Rays)
// Exact embedded __FILE__ path string in .rodata (0x1bd7f10):
//   F:/G4/G4_UP8Shop/lib/ChatLibv2/source/ChatLibv2/Report/ReportUserResponse.cpp
// Referenced by 1 function(s) in libGangstar4.so

// ============================================================================
#include "Core/Utils/DecompTypes.h"
#include "ChatLibv2/ChatV2LegacyDecls.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_126f0a0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_126f0a0(void);

// ----------------------------------------------------------------------------
// Function: chatv2::Responses::ReportUserResponse::Execute  (binary VA: 0x126f0a0)
// Original: chatv2::Responses::ReportUserResponse::Execute
// ----------------------------------------------------------------------------
int chatv2::Responses::ReportUserResponse::Execute(chatv2::Responses::ReportUserResponse::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_126f0a0)((uint32_t)(uintptr_t)self);
}

