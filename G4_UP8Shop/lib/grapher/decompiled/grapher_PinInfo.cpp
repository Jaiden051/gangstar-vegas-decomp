#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_PinInfo.h"
extern "C" void g4r_13b51a0(void);

// ----------------------------------------------------------------------------
// Function: grapher::PinInfo::GetName
// Binary VA: 0x13b50e0
// ----------------------------------------------------------------------------
int * grapher::PinInfo::GetName()
{
  int *result;

  result = (int *)(&dword_2119210);
  if ( m_debugInfos != nullptr )
    return reinterpret_cast<int *>(m_debugInfos);
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::PinInfo::PinInfo
// Binary VA: 0x13b5100
// ----------------------------------------------------------------------------
grapher::PinInfo::PinInfo()
  : m_id(-1)
  , m_debugInfos(nullptr)
{
  int v2;
  int v4;

  if ( grapher::IsGrapherModeOn(0x20u) )
  {
    v2 = gll_operator_new(0x14u, "F:/G4/G4_UP8Shop/lib/grapher/src/Core/ActorBase.cpp", 45);
    g4_std::string::construct_from_cstr(v2, "invalid", (int)(uintptr_t)(&v4));
    *(uint8_t *)(v2 + 4) = 0;
    *(uint32_t *)(v2 + 8) = -1;
    *(uint32_t *)(v2 + 12) = 0;
    *(uint8_t *)(v2 + 16) = 0;
    m_debugInfos = reinterpret_cast<DebugInfos *>(static_cast<uintptr_t>(v2));
  }
}

// ----------------------------------------------------------------------------
// Function: grapher::PinInfo::PinInfo
// Binary VA: 0x13b51a0
// ----------------------------------------------------------------------------
grapher::PinInfo::PinInfo(const void *name, int32_t id, bool isInput, int32_t minConns)
{
  reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_13b51a0)(
      (uint32_t)(uintptr_t)this,
      (uint32_t)(uintptr_t)name,
      (uint32_t)id,
      (uint32_t)(uint8_t)isInput,
      (uint32_t)minConns);
}

// ----------------------------------------------------------------------------
// Function: grapher::PinInfo::operator=
// Binary VA: 0x13b5250
// ----------------------------------------------------------------------------
grapher::PinInfo & grapher::PinInfo::operator=(const PinInfo &other)
{
  int v2;
  int v3;

  if ( this != &other )
  {
    v2 = (int)(uintptr_t)(m_debugInfos);
    m_id = other.m_id;
    if ( v2 != 0 )
    {
      v3 = (int)(uintptr_t)(other.m_debugInfos);
      g4_std::string::assign_str(v2, v3);
      *(uint8_t *)(v2 + 4) = *(uint8_t *)(v3 + 4);
      *(uint32_t *)(v2 + 8) = *(uint32_t *)(v3 + 8);
      *(uint32_t *)(v2 + 12) = *(uint32_t *)(v3 + 12);
      *(uint8_t *)(v2 + 16) = *(uint8_t *)(v3 + 16);
    }
  }
  return *this;
}

// ----------------------------------------------------------------------------
// Function: grapher::PinInfo::PinInfo
// Binary VA: 0x13b52d0
// ----------------------------------------------------------------------------
grapher::PinInfo::PinInfo(const PinInfo &other)
  : m_id(-1)
  , m_debugInfos(nullptr)
{
  int v2;
  int v5;

  if ( grapher::IsGrapherModeOn(0x20u) )
  {
    v2 = gll_operator_new(0x14u, "F:/G4/G4_UP8Shop/lib/grapher/src/Core/ActorBase.cpp", 61);
    g4_std::string::construct_from_cstr(v2, "invalid", (int)(uintptr_t)(&v5));
    *(uint8_t *)(v2 + 4) = 0;
    *(uint32_t *)(v2 + 8) = -1;
    *(uint32_t *)(v2 + 12) = 0;
    *(uint8_t *)(v2 + 16) = 0;
    m_debugInfos = reinterpret_cast<DebugInfos *>(static_cast<uintptr_t>(v2));
  }
  *this = other;
}
