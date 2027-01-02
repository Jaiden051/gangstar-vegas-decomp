#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_PinInfo.h"

namespace {

grapher::PinInfo::DebugInfos *AllocateDefaultPinDebugInfos(int sourceLine)
{
  auto *debugInfos = reinterpret_cast<grapher::PinInfo::DebugInfos *>(
      gll_operator_new(sizeof(grapher::PinInfo::DebugInfos),
                       "F:/G4/G4_UP8Shop/lib/grapher/src/Core/ActorBase.cpp",
                       sourceLine));
  g4_std::string::construct_from_cstr(&debugInfos->m_name, "invalid");
  debugInfos->m_isInput = false;
  debugInfos->m_minConnections = -1;
  debugInfos->m_connectionCount = 0;
  debugInfos->m_flag10 = false;
  return debugInfos;
}

} // namespace

// ----------------------------------------------------------------------------
// Function: grapher::PinInfo::GetName
// Binary VA: 0x13b50e0
// ----------------------------------------------------------------------------
int * grapher::PinInfo::GetName()
{
  if ( m_debugInfos != nullptr )
    return reinterpret_cast<int *>(&m_debugInfos->m_name);
  return reinterpret_cast<int *>(&dword_2119210);
}

// ----------------------------------------------------------------------------
// Function: grapher::PinInfo::PinInfo
// Binary VA: 0x13b5100
// ----------------------------------------------------------------------------
grapher::PinInfo::PinInfo()
  : m_id(-1)
  , m_debugInfos(nullptr)
{
  if ( grapher::IsGrapherModeOn(0x20u) )
    m_debugInfos = AllocateDefaultPinDebugInfos(45);
}

// ----------------------------------------------------------------------------
// Function: grapher::PinInfo::PinInfo
// Binary VA: 0x13b51a0
// ----------------------------------------------------------------------------
grapher::PinInfo::PinInfo(const void *name, int32_t id, bool isInput, int32_t minConns)
  : m_id(id)
  , m_debugInfos(nullptr)
{
  if ( grapher::IsGrapherModeOn(0x20u) )
  {
    auto *debugInfos = reinterpret_cast<DebugInfos *>(
        gll_operator_new(sizeof(DebugInfos),
                         "F:/G4/G4_UP8Shop/lib/grapher/src/Core/ActorBase.cpp",
                         55));
    g4_std::string::construct_copy(&debugInfos->m_name, name);
    debugInfos->m_isInput = isInput;
    debugInfos->m_minConnections = minConns;
    debugInfos->m_connectionCount = 0;
    debugInfos->m_flag10 = false;
    m_debugInfos = debugInfos;
  }
}

// ----------------------------------------------------------------------------
// Function: grapher::PinInfo::operator=
// Binary VA: 0x13b5250
// ----------------------------------------------------------------------------
grapher::PinInfo & grapher::PinInfo::operator=(const PinInfo &other)
{
  if ( this != &other )
  {
    m_id = other.m_id;
    if ( m_debugInfos != nullptr )
    {
      const DebugInfos *src = other.m_debugInfos;
      g4_std::string::assign_str(&m_debugInfos->m_name, &src->m_name);
      m_debugInfos->m_isInput = src->m_isInput;
      m_debugInfos->m_minConnections = src->m_minConnections;
      m_debugInfos->m_connectionCount = src->m_connectionCount;
      m_debugInfos->m_flag10 = src->m_flag10;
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
  if ( grapher::IsGrapherModeOn(0x20u) )
    m_debugInfos = AllocateDefaultPinDebugInfos(61);
  *this = other;
}
