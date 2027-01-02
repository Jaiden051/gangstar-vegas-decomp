#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorProperty.h"

namespace {

grapher::ActorProperty::DebugInfos *AllocateDefaultPropertyDebugInfos(int sourceLine)
{
  auto *debugInfos = reinterpret_cast<grapher::ActorProperty::DebugInfos *>(
      gll_operator_new(sizeof(grapher::ActorProperty::DebugInfos),
                       "F:/G4/G4_UP8Shop/lib/grapher/src/Core/ActorProperty.cpp",
                       sourceLine));
  debugInfos->m_showPin = false;
  debugInfos->m_canShowPin = false;
  debugInfos->m_comment.data = reinterpret_cast<char *>(&dword_213B814);
  debugInfos->m_hint = grapher::PropertyHint_ReadWrite;
  return debugInfos;
}

} // namespace

// ============================================================================
// G4_UP8Shop/lib/grapher/decompiled/grapher_ActorProperty.cpp
// Library: grapher | Module: grapher_ActorProperty
// Binary Address Span: 0x13cc5d0 .. 0x13cd010 (11 functions)
// ============================================================================

// ----------------------------------------------------------------------------
// Function: grapher::ActorProperty::ActorProperty
// Binary VA: 0x13cc5d0
// ----------------------------------------------------------------------------
grapher::ActorProperty::ActorProperty()
  : m_owner(nullptr)
  , m_variables{ nullptr, nullptr, nullptr }
  , m_hasDefaultVariable(false)
  , m_debugInfos(nullptr)
{
  if ( grapher::IsGrapherModeOn(0x20u) )
    m_debugInfos = AllocateDefaultPropertyDebugInfos(19);

  ActorManager *mgr = ActorManager::GetInstance();
  if ( (mgr->m_grapherMode & 5u) != 5u && m_debugInfos != nullptr )
    m_debugInfos->m_showPin = false;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorProperty::ActorProperty
// Binary VA: 0x13cc6f0
// ----------------------------------------------------------------------------
grapher::ActorProperty::ActorProperty(bool canShowPin, bool showPin, const void *comment, PropertyHint hint)
  : m_owner(nullptr)
  , m_variables{ nullptr, nullptr, nullptr }
  , m_hasDefaultVariable(true)
  , m_debugInfos(nullptr)
{
  if ( grapher::IsGrapherModeOn(0x20u) )
  {
    auto *debugInfos = reinterpret_cast<DebugInfos *>(
        gll_operator_new(sizeof(DebugInfos),
                         "F:/G4/G4_UP8Shop/lib/grapher/src/Core/ActorProperty.cpp",
                         34));
    debugInfos->m_showPin = showPin;
    debugInfos->m_canShowPin = canShowPin;
    g4_std::string::construct_copy(&debugInfos->m_comment, comment);
    debugInfos->m_hint = hint;
    m_debugInfos = debugInfos;
  }

  ActorManager *mgr = ActorManager::GetInstance();
  if ( (mgr->m_grapherMode & 5u) != 5u && m_debugInfos != nullptr )
    m_debugInfos->m_showPin = m_debugInfos->m_canShowPin ? showPin : false;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorProperty::operator=
// Binary VA: 0x13cc850
// ----------------------------------------------------------------------------
grapher::ActorProperty & grapher::ActorProperty::operator=(const ActorProperty &other)
{
  if ( this == &other )
    return *this;

  m_hasDefaultVariable = other.m_hasDefaultVariable;

  auto *srcBegin = reinterpret_cast<ActorVariable **>(other.m_variables.m_start);
  auto *srcEnd = reinterpret_cast<ActorVariable **>(other.m_variables.m_finish);
  const size_t srcCount = static_cast<size_t>(srcEnd - srcBegin);

  auto *dstBegin = reinterpret_cast<ActorVariable **>(m_variables.m_start);
  auto *dstEnd = reinterpret_cast<ActorVariable **>(m_variables.m_finish);
  auto *dstCapEnd = reinterpret_cast<ActorVariable **>(m_variables.m_endOfStorage);
  const size_t dstCap = static_cast<size_t>(dstCapEnd - dstBegin);

  if ( srcCount > dstCap )
  {
    ActorVariable **newBuf = nullptr;
    if ( srcCount != 0 )
    {
      if ( srcCount > 0x3FFFFFFFu )
        sub_18FFEE0(0, 0);
      newBuf = reinterpret_cast<ActorVariable **>(opNew(srcCount * sizeof(ActorVariable *)));
      std::memmove(newBuf, srcBegin, srcCount * sizeof(ActorVariable *));
    }
    if ( dstBegin != nullptr )
      opDelete(dstBegin);
    m_variables.m_start = newBuf;
    m_variables.m_finish = newBuf + srcCount;
    m_variables.m_endOfStorage = newBuf + srcCount;
  }
  else
  {
    const size_t dstCount = static_cast<size_t>(dstEnd - dstBegin);
    if ( srcCount <= dstCount )
    {
      if ( srcCount != 0 )
        std::memmove(dstBegin, srcBegin, srcCount * sizeof(ActorVariable *));
      m_variables.m_finish = dstBegin + srcCount;
    }
    else
    {
      if ( dstCount != 0 )
        std::memmove(dstBegin, srcBegin, dstCount * sizeof(ActorVariable *));
      const size_t tailCount = srcCount - dstCount;
      if ( tailCount != 0 )
        std::memmove(dstEnd, srcBegin + dstCount, tailCount * sizeof(ActorVariable *));
      m_variables.m_finish = dstBegin + srcCount;
    }
  }

  m_owner = other.m_owner;
  if ( m_debugInfos != nullptr )
  {
    const DebugInfos *srcDebug = other.m_debugInfos;
    m_debugInfos->m_showPin = srcDebug->m_showPin;
    m_debugInfos->m_canShowPin = srcDebug->m_canShowPin;
    g4_std::string::assign_str(&m_debugInfos->m_comment, &srcDebug->m_comment);
    m_debugInfos->m_hint = srcDebug->m_hint;
  }
  return *this;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorProperty::ActorProperty
// Binary VA: 0x13cca80
// ----------------------------------------------------------------------------
grapher::ActorProperty::ActorProperty(const ActorProperty &other)
  : m_owner(nullptr)
  , m_variables{ nullptr, nullptr, nullptr }
  , m_hasDefaultVariable(false)
  , m_debugInfos(nullptr)
{
  if ( grapher::IsGrapherModeOn(0x20u) )
    m_debugInfos = AllocateDefaultPropertyDebugInfos(49);
  *this = other;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorProperty::Set
// Binary VA: 0x13ccb20
// ----------------------------------------------------------------------------
uint8_t * grapher::ActorProperty::Set(bool canShowPin, bool showPin, const void *comment, PropertyHint hint)
{
  if ( m_debugInfos != nullptr )
  {
    m_debugInfos->m_canShowPin = canShowPin;
    g4_std::string::assign_str(&m_debugInfos->m_comment, comment);
    m_debugInfos->m_hint = hint;
  }

  ActorManager *mgr = ActorManager::GetInstance();
  uint8_t *result = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(mgr->m_grapherMode & 5u));
  if ( (mgr->m_grapherMode & 5u) != 5u )
  {
    result = reinterpret_cast<uint8_t *>(m_debugInfos);
    if ( m_debugInfos != nullptr )
      m_debugInfos->m_showPin = m_debugInfos->m_canShowPin ? showPin : false;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorProperty::DeleteDefaultVariable
// Binary VA: 0x13ccc20
// ----------------------------------------------------------------------------
void grapher::ActorProperty::DeleteDefaultVariable()
{
  if ( !m_hasDefaultVariable )
    return;

  auto *begin = reinterpret_cast<ActorVariable **>(m_variables.m_start);
  auto *end = reinterpret_cast<ActorVariable **>(m_variables.m_finish);
  if ( (end - begin) == 1 )
  {
    const uint32_t varUniqueId = (*begin)->m_uniqueId;
    ActorManager::GetInstance()->DeleteActorVariable(varUniqueId);
    m_hasDefaultVariable = false;
    m_variables.m_finish = m_variables.m_start;
  }
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorProperty::~ActorProperty
// Binary VA: 0x13ccce0
// ----------------------------------------------------------------------------
grapher::ActorProperty::~ActorProperty()
{
  DeleteDefaultVariable();
  if ( m_debugInfos != nullptr )
  {
    g4_std::string::Destroy(&m_debugInfos->m_comment);
    opDelete(m_debugInfos);
  }
  if ( m_variables.m_start != nullptr )
    opDelete(m_variables.m_start);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorProperty::AddVariable
// Binary VA: 0x13ccd70
// ----------------------------------------------------------------------------
char * grapher::ActorProperty::AddVariable(ActorVariable *var)
{
  DeleteDefaultVariable();

  auto *finish = reinterpret_cast<ActorVariable **>(m_variables.m_finish);
  auto *endOfStorage = reinterpret_cast<ActorVariable **>(m_variables.m_endOfStorage);
  if ( finish != endOfStorage )
  {
    if ( finish != nullptr )
      *finish = var;
    m_variables.m_finish = finish + 1;
    return reinterpret_cast<char *>(m_variables.m_finish);
  }

  auto *start = reinterpret_cast<ActorVariable **>(m_variables.m_start);
  const size_t oldCount = static_cast<size_t>(finish - start);
  size_t newBytes = sizeof(ActorVariable *);
  if ( oldCount != 0 )
  {
    newBytes = 0xFFFFFFFCu;
    if ( oldCount <= 2u * oldCount && 2u * oldCount <= 0x3FFFFFFFu )
      newBytes = oldCount * 2u * sizeof(ActorVariable *);
  }

  auto *newBuf = reinterpret_cast<ActorVariable **>(opNew(newBytes));
  newBuf[oldCount] = var;
  if ( oldCount != 0 )
    std::memmove(newBuf, start, oldCount * sizeof(ActorVariable *));
  if ( start != nullptr )
    opDelete(start);

  m_variables.m_start = newBuf;
  m_variables.m_finish = newBuf + oldCount + 1;
  m_variables.m_endOfStorage = reinterpret_cast<char *>(newBuf) + newBytes;
  return reinterpret_cast<char *>(newBuf);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorProperty::Serialize
// Binary VA: 0x13ccee0
// ----------------------------------------------------------------------------
int grapher::ActorProperty::Serialize(int stream)
{
  auto *begin = reinterpret_cast<ActorVariable **>(m_variables.m_start);
  auto *end = reinterpret_cast<ActorVariable **>(m_variables.m_finish);
  uint32_t word = static_cast<uint32_t>(end - begin);
  sub_192C9E0(stream, &word, 4);

  int count = static_cast<int>(end - begin);
  for ( int i = 0; i < count; ++i )
  {
    begin = reinterpret_cast<ActorVariable **>(m_variables.m_start);
    word = begin[i]->m_uniqueId;
    sub_192C9E0(stream, &word, 4);
    count = static_cast<int>(
        reinterpret_cast<ActorVariable **>(m_variables.m_finish)
        - reinterpret_cast<ActorVariable **>(m_variables.m_start));
  }
  return count;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorProperty::UnSerialize
// Binary VA: 0x13ccf70
// ----------------------------------------------------------------------------
grapher::ActorVariable * grapher::ActorProperty::UnSerialize(int stream, ActorFile *file)
{
  int32_t varIdOrCount = 0;
  ActorVariable *result = reinterpret_cast<ActorVariable *>(
      static_cast<uintptr_t>(G4_VCALL<int>(stream, 12, &varIdOrCount, 4)));
  const int32_t count = varIdOrCount;
  for ( int32_t i = 0; i != count; ++i )
  {
    G4_VCALL<void>(stream, 12, &varIdOrCount, 4);
    ActorVariable *var = file->FindVariable(varIdOrCount);
    result = var;
    if ( var != nullptr )
    {
      var->GetName();
      result = reinterpret_cast<ActorVariable *>(AddVariable(var));
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorProperty::SetActorName
// Binary VA: 0x13cd010
// ----------------------------------------------------------------------------
int grapher::ActorProperty::SetActorName(const void *actorName)
{
  int count = static_cast<int>(
      reinterpret_cast<ActorVariable **>(m_variables.m_finish)
      - reinterpret_cast<ActorVariable **>(m_variables.m_start));
  for ( int i = 0; i < count; ++i )
  {
    G4CowStringSlot nameCopy;
    g4_std::string::construct_copy(&nameCopy, actorName);
    reinterpret_cast<ActorVariable **>(m_variables.m_start)[i]->SetActorName(&nameCopy);
    g4_std::string::Destroy(&nameCopy);
    count = static_cast<int>(
        reinterpret_cast<ActorVariable **>(m_variables.m_finish)
        - reinterpret_cast<ActorVariable **>(m_variables.m_start));
  }
  return count;
}
