// Reconstructed from lib/x86/libGangstar4.so via IDA Pro MCP (Hex-Rays)
// Exact embedded __FILE__ path string in .rodata (0x1bd7654):
//   F:/G4/G4_UP8Shop/lib/ChatLibv2/source/ChatLibv2/Responses/Arion/RoomInfoArionResponse.cpp
// Referenced by 2 function(s) in libGangstar4.so

// ============================================================================
#include "Core/Utils/DecompTypes.h"
#include "ChatLibv2/ChatV2LegacyDecls.h"
extern "C" void g4r_1257250(void);

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: chatv2::Responses::RoomInfoArionResponse::Parse  (binary VA: 0x1257250)
// Original: chatv2::Responses::RoomInfoArionResponse::Parse
// ----------------------------------------------------------------------------
int chatv2::Responses::RoomInfoArionResponse::Parse(chatv2::Responses::RoomInfoArionResponse::Self *self, rapidjson::GenericDocument<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1257250)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

