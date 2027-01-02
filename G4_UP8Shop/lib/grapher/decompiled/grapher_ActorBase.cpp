#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorBase.h"

namespace {

constexpr const char *kActorBaseSourceFile =
    "F:/G4/G4_UP8Shop/lib/grapher/src/Core/ActorBase.cpp";
constexpr const char *kAnyHeaderFile =
    "../../../../../lib/grapher/inc/grapher/Core/Any.h";

// RAII wrapper for a GNU libstdc++ COW std::string slot (4 bytes).
struct CowString {
  G4CowStringSlot m_slot;

  CowString()
  {
    m_slot.data = reinterpret_cast<char *>(&dword_213B814);
  }

  explicit CowString(const char *cstr)
  {
    g4_std::string::construct_from_cstr(&m_slot, cstr);
  }

  CowString(CowString &&other) noexcept
  {
    m_slot.data = other.m_slot.data;
    other.m_slot.data = reinterpret_cast<char *>(&dword_213B814);
  }

  CowString &operator=(CowString &&other) noexcept
  {
    if ( this != &other )
    {
      g4_std::string::Destroy(&m_slot);
      m_slot.data = other.m_slot.data;
      other.m_slot.data = reinterpret_cast<char *>(&dword_213B814);
    }
    return *this;
  }

  CowString(const CowString &) = delete;
  CowString &operator=(const CowString &) = delete;

  ~CowString()
  {
    g4_std::string::Destroy(&m_slot);
  }

  void Adopt(char *rawData)
  {
    g4_std::string::Destroy(&m_slot);
    m_slot.data = rawData;
  }

  void CopyFrom(const void *otherSlot)
  {
    g4_std::string::assign_str(&m_slot, otherSlot);
  }

  void Assign(const char *text, size_t length)
  {
    g4_std::string::assign(&m_slot, text, length);
  }

  void AssignCStr(const char *text)
  {
    g4_std_compat::string_assign(&m_slot, text, strlen(text));
  }

  void Append(const char *text, size_t length)
  {
    g4_std::string::append(&m_slot, text, length);
  }

  void AppendSlot(const void *otherSlot)
  {
    g4_std::string::append_str(&m_slot, otherSlot);
  }

  uint32_t Length() const
  {
    return *(reinterpret_cast<const uint32_t *>(m_slot.data) - 3);
  }

  const char *CStr() const
  {
    return m_slot.data;
  }
};

// GNU libstdc++ 32-bit _Rb_tree_node layouts for ActorBase maps.
struct ConnectionNode {
  uint32_t        color;  // +0x00
  ConnectionNode *parent; // +0x04
  ConnectionNode *left;   // +0x08
  ConnectionNode *right;  // +0x0c
  int32_t         pinId;  // +0x10
  G4VectorRaw     events; // +0x14..+0x1f (std::vector<ActorInputEvent>)
};

struct StringPinNode {
  uint32_t         color;   // +0x00
  StringPinNode   *parent;  // +0x04
  StringPinNode   *left;    // +0x08
  StringPinNode   *right;   // +0x0c
  G4CowStringSlot  key;     // +0x10
  grapher::PinInfo pinInfo; // +0x14..+0x1b
};

struct StringIntNode {
  uint32_t        color;  // +0x00
  StringIntNode  *parent; // +0x04
  StringIntNode  *left;   // +0x08
  StringIntNode  *right;  // +0x0c
  G4CowStringSlot key;    // +0x10
  int32_t         value;  // +0x14
};

struct BreakpointNode {
  uint32_t        color;  // +0x00
  BreakpointNode *parent; // +0x04
  BreakpointNode *left;   // +0x08
  BreakpointNode *right;  // +0x0c
  int32_t         pinId;  // +0x10
  uint8_t         active; // +0x14
};

struct PinConnectionsPair {
  int32_t     key;
  G4VectorRaw events;
};

struct ConnectionInsertResult {
  ConnectionNode *node;
  bool            inserted;
};

struct BreakpointPair {
  int32_t pinId;
  uint8_t active;
};

struct StringIntPair {
  G4CowStringSlot key;
  int32_t         value;
};

void InitEmptyRbTree(G4RbTreeRaw &tree)
{
  tree.m_headerColor = 0;
  tree.m_parent = nullptr;
  tree.m_left = &tree.m_headerColor;
  tree.m_right = &tree.m_headerColor;
  tree.m_nodeCount = 0;
}

void ResetEmptyRbTree(G4RbTreeRaw &tree)
{
  tree.m_parent = nullptr;
  tree.m_left = &tree.m_headerColor;
  tree.m_right = &tree.m_headerColor;
  tree.m_nodeCount = 0;
}

void SetRbTreeBounds(G4RbTreeRaw &tree, uint32_t *root, uint32_t nodeCount)
{
  tree.m_parent = root;
  uint32_t *minNode = root;
  while ( minNode[2] != 0 )
    minNode = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(minNode[2]));
  tree.m_left = minNode;

  uint32_t *maxNode = root;
  while ( maxNode[3] != 0 )
    maxNode = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(maxNode[3]));
  tree.m_right = maxNode;
  tree.m_nodeCount = nodeCount;
}

grapher::ActorBase::DebugInfos *AllocateEmptyActorDebugInfos(int sourceLine)
{
  auto *debugInfos = reinterpret_cast<grapher::ActorBase::DebugInfos *>(
      gll_operator_new(sizeof(grapher::ActorBase::DebugInfos),
                       kActorBaseSourceFile,
                       sourceLine));
  InitEmptyRbTree(debugInfos->m_inputPins);
  InitEmptyRbTree(debugInfos->m_outputPins);
  InitEmptyRbTree(debugInfos->m_propertyMap);

  char *emptyRep = reinterpret_cast<char *>(&dword_213B814);
  debugInfos->m_name.data = emptyRep;
  debugInfos->m_templateName.data = emptyRep;
  debugInfos->m_displayName.data = emptyRep;
  debugInfos->m_categoryName.data = emptyRep;
  debugInfos->m_reserved58.data = emptyRep;
  debugInfos->m_graphName.data = emptyRep;
  debugInfos->m_debugName.data = emptyRep;

  InitEmptyRbTree(debugInfos->m_breakpoints);
  InitEmptyRbTree(debugInfos->m_inputPinNames);
  return debugInfos;
}

int CompareCowStrings(const char *lhs, const char *rhs)
{
  const size_t lenL = *(reinterpret_cast<const uint32_t *>(lhs) - 3);
  const size_t lenR = *(reinterpret_cast<const uint32_t *>(rhs) - 3);
  const size_t minLen = (lenL < lenR) ? lenL : lenR;
  const int cmp = memcmp(lhs, rhs, minLen);
  if ( cmp != 0 )
    return cmp;
  return static_cast<int>(lenL - lenR);
}

ConnectionNode *FindConnectionNode(G4RbTreeRaw &tree, int pinId)
{
  auto *sentinel = reinterpret_cast<ConnectionNode *>(&tree.m_headerColor);
  auto *cur = reinterpret_cast<ConnectionNode *>(tree.m_parent);
  ConnectionNode *candidate = sentinel;
  while ( cur != nullptr )
  {
    if ( cur->pinId >= pinId )
    {
      candidate = cur;
      cur = cur->left;
    }
    else
    {
      cur = cur->right;
    }
  }
  if ( candidate != sentinel && candidate->pinId <= pinId )
    return candidate;
  return nullptr;
}

ConnectionNode *GetOrInsertConnectionNode(G4RbTreeRaw &tree, int pinId)
{
  ConnectionNode *existing = FindConnectionNode(tree, pinId);
  if ( existing != nullptr )
    return existing;

  PinConnectionsPair entry{};
  entry.key = pinId;
  entry.events.m_start = nullptr;
  entry.events.m_finish = nullptr;
  entry.events.m_endOfStorage = nullptr;

  ConnectionInsertResult insertRes{};
  grapher::ActorBase_InsertConnectionUnique(
      static_cast<int>(reinterpret_cast<uintptr_t>(&insertRes)),
      reinterpret_cast<uint32_t *>(&tree),
      reinterpret_cast<int *>(&entry));
  return insertRes.node;
}

uint8_t &GetOrInsertBreakpointFlag(G4RbTreeRaw &tree, int pinId)
{
  auto *sentinel = reinterpret_cast<BreakpointNode *>(&tree.m_headerColor);
  auto *cur = reinterpret_cast<BreakpointNode *>(tree.m_parent);
  BreakpointNode *candidate = sentinel;
  while ( cur != nullptr )
  {
    if ( cur->pinId >= pinId )
    {
      candidate = cur;
      cur = cur->left;
    }
    else
    {
      cur = cur->right;
    }
  }
  if ( candidate == sentinel || candidate->pinId > pinId )
  {
    BreakpointPair entry{ pinId, 0 };
    int insertedNode = 0;
    grapher::ActorBase_InsertBreakpointHinted(
        &insertedNode,
        reinterpret_cast<uint32_t *>(&tree),
        reinterpret_cast<uint32_t *>(candidate),
        reinterpret_cast<int *>(&entry));
    candidate = reinterpret_cast<BreakpointNode *>(static_cast<uintptr_t>(insertedNode));
  }
  return candidate->active;
}

void WriteOstreamEndl(uint32_t *stream)
{
  const uint32_t vbaseOffset = *reinterpret_cast<uint32_t *>(*stream - 12);
  auto *ctypeFacet = *reinterpret_cast<uint8_t **>(
      reinterpret_cast<char *>(stream) + vbaseOffset + 124);
  if ( ctypeFacet == nullptr )
    sub_18FFF30();

  char newlineChar = '\n';
  if ( ctypeFacet[28] != 0 )
  {
    newlineChar = static_cast<char>(ctypeFacet[39]);
  }
  else
  {
    sub_18FFC70(ctypeFacet);
    newlineChar = static_cast<char>(G4_VCALL<int>(ctypeFacet, 24, 10));
  }
  uint32_t *outStream = g4_std::ostream::put(stream, static_cast<uint8_t>(newlineChar));
  g4_std_compat::ostream_flush(outStream);
}

void FormatIntViaHolder(int val, CowString &outStr)
{
  auto *holder = reinterpret_cast<grapher::HolderT<int> *>(
      gll_operator_new(8u, kAnyHeaderFile, 102));
  *reinterpret_cast<uint32_t *>(holder) =
      static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205C508));
  grapher::HolderT_int_id_fe4c74::From(holder, &val);
  G4_VCALL<void>(holder, 32, &outStr.m_slot);
  G4_VCALL<void>(holder, 44);
}

double ConvertIntToDoubleViaHolder(int val)
{
  auto *holder = reinterpret_cast<grapher::HolderT<int> *>(
      gll_operator_new(8u, kAnyHeaderFile, 102));
  *reinterpret_cast<uint32_t *>(holder) =
      static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205C508));
  grapher::HolderT_int_id_fe4c74::From(holder, &val);
  double outVal = 0.0;
  G4_VCALL<void>(holder, 16, &outVal);
  G4_VCALL<void>(holder, 44);
  return outVal;
}

void DestroyDefaultActorContext(void *p)
{
  reinterpret_cast<grapher::ActorContext *>(p)->ActorContext::~ActorContext();
}

grapher::ActorContext *GetDefaultActorContext()
{
  if ( byte_20D6700 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6700) != 0 )
  {
    new (&unk_20D6720) grapher::ActorContext("default");
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6700);
    __cxa_atexit(&DestroyDefaultActorContext, &unk_20D6720, &unk_20D1280);
  }
  return reinterpret_cast<grapher::ActorContext *>(&unk_20D6720);
}

void DestroyDebugConstants(void *p)
{
  reinterpret_cast<grapher::DebugConstants *>(p)->DebugConstants::~DebugConstants();
}

grapher::DebugConstants *GetDebugConstantsInstance()
{
  if ( byte_20D6758 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6758) != 0 )
  {
    new (&unk_20D6760) grapher::DebugConstants();
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6758);
    __cxa_atexit(&DestroyDebugConstants, &unk_20D6760, &unk_20D1280);
  }
  return reinterpret_cast<grapher::DebugConstants *>(&unk_20D6760);
}

} // namespace

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::Cancel
// Binary VA: 0x13b4390
// ----------------------------------------------------------------------------
int grapher::ActorBase::Cancel(ActorContext *ctx)
{
  ActorManager::GetInstance()->RemoveFromUpdateList(this, ctx);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::Update
// Binary VA: 0x13b4430
// ----------------------------------------------------------------------------
int grapher::ActorBase::Update(int dt, ActorContext *ctx)
{
  (void)dt;
  ActorManager::GetInstance()->RemoveFromUpdateList(this, ctx);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::SetNewFileId
// Binary VA: 0x13b50a0
// ----------------------------------------------------------------------------
int grapher::ActorBase::SetNewFileId(int fileId)
{
  grapher::g_actorUniqueId = static_cast<uint32_t>(fileId) << 20;
  return static_cast<int>(grapher::g_actorUniqueId);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::ActorBase
// Binary VA: 0x13b5380
// ----------------------------------------------------------------------------
grapher::ActorBase::ActorBase()
  : m_uniqueId(0xFFFFFFFFu)
  , m_properties{ nullptr, nullptr, nullptr }
  , m_isLoaded(false)
  , m_debugInfos(nullptr)
{
  InitEmptyRbTree(m_connections);
  if ( grapher::IsGrapherModeOn(0x20u) )
    m_debugInfos = AllocateEmptyActorDebugInfos(96);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::Release
// Binary VA: 0x13b54f0
// ----------------------------------------------------------------------------
grapher::ActorProperty ** grapher::ActorBase::Release()
{
  auto **cur = reinterpret_cast<ActorProperty **>(m_properties.m_start);
  auto **end = reinterpret_cast<ActorProperty **>(m_properties.m_finish);
  if ( cur != end )
  {
    do
    {
      ActorProperty *prop = *cur;
      if ( prop != nullptr )
      {
        prop->~ActorProperty();
        opDelete(prop);
        end = reinterpret_cast<ActorProperty **>(m_properties.m_finish);
      }
      ++cur;
    }
    while ( cur != end );
    cur = reinterpret_cast<ActorProperty **>(m_properties.m_start);
  }
  m_properties.m_finish = cur;
  return end;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::SetPinInLogType
// Binary VA: 0x13b5550
// ----------------------------------------------------------------------------
int grapher::ActorBase::SetPinInLogType(int logType)
{
  if ( m_debugInfos != nullptr )
    m_debugInfos->m_pinInLogType = logType;
  return static_cast<int>(reinterpret_cast<uintptr_t>(m_debugInfos));
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::SetPinOutLogType
// Binary VA: 0x13b5570
// ----------------------------------------------------------------------------
int grapher::ActorBase::SetPinOutLogType(int logType)
{
  if ( m_debugInfos != nullptr )
    m_debugInfos->m_pinOutLogType = logType;
  return static_cast<int>(reinterpret_cast<uintptr_t>(m_debugInfos));
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::GetName
// Binary VA: 0x13b5590
// ----------------------------------------------------------------------------
int grapher::ActorBase::GetName()
{
  static CowString s_emptyName;
  if ( m_debugInfos != nullptr && !grapher::IsGrapherModeOn(5u) )
    return static_cast<int>(reinterpret_cast<uintptr_t>(&m_debugInfos->m_name));
  return static_cast<int>(reinterpret_cast<uintptr_t>(&s_emptyName.m_slot));
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::GetTemplateName
// Binary VA: 0x13b5640
// ----------------------------------------------------------------------------
int grapher::ActorBase::GetTemplateName()
{
  static CowString s_emptyTemplateName;
  if ( m_debugInfos != nullptr && !grapher::IsGrapherModeOn(5u) )
    return static_cast<int>(reinterpret_cast<uintptr_t>(&m_debugInfos->m_templateName));
  return static_cast<int>(reinterpret_cast<uintptr_t>(&s_emptyTemplateName.m_slot));
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::SetTemplateName
// Binary VA: 0x13b56f0
// ----------------------------------------------------------------------------
int grapher::ActorBase::SetTemplateName(const void *name)
{
  if ( m_debugInfos == nullptr )
    return 0;
  if ( grapher::IsGrapherModeOn(5u) )
    return 1;
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      g4_std::string::assign_str(&m_debugInfos->m_templateName, name)));
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::SetDisplayName
// Binary VA: 0x13b5760
// ----------------------------------------------------------------------------
int grapher::ActorBase::SetDisplayName(const void *name)
{
  if ( m_debugInfos == nullptr )
    return 0;
  if ( grapher::IsGrapherModeOn(5u) )
    return 1;
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      g4_std::string::assign_str(&m_debugInfos->m_displayName, name)));
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::SetCategoryName
// Binary VA: 0x13b57d0
// ----------------------------------------------------------------------------
void grapher::ActorBase::SetCategoryName(const void *name)
{
  if ( m_debugInfos != nullptr && !grapher::IsGrapherModeOn(5u) )
    g4_std::string::assign_str(&m_debugInfos->m_categoryName, name);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::ActorBase
// Binary VA: 0x13b5840
// ----------------------------------------------------------------------------
grapher::ActorBase::ActorBase(uint32_t uniqueId)
  : m_uniqueId(uniqueId)
  , m_properties{ nullptr, nullptr, nullptr }
  , m_isLoaded(false)
  , m_debugInfos(nullptr)
{
  InitEmptyRbTree(m_connections);
  if ( grapher::IsGrapherModeOn(0x20u) )
    m_debugInfos = AllocateEmptyActorDebugInfos(118);

  CowString emptyCategory("");
  SetCategoryName(&emptyCategory.m_slot);
  SetPinInLogType(3);
  SetPinOutLogType(2);
  if ( m_uniqueId == 0xFFFFFFFFu )
    m_uniqueId = static_cast<uint32_t>(grapher::NewActorUniqueId());
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::GetActorInputEventList
// Binary VA: 0x13b5a70
// ----------------------------------------------------------------------------
uint32_t * grapher::ActorBase::GetActorInputEventList(int pinIndex)
{
  ConnectionNode *node = FindConnectionNode(m_connections, pinIndex);
  if ( node != nullptr )
    return reinterpret_cast<uint32_t *>(&node->events);
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::GetPinIndex
// Binary VA: 0x13b5ac0
// ----------------------------------------------------------------------------
int grapher::ActorBase::GetPinIndex(void **pinName, bool isInput)
{
  if ( m_debugInfos == nullptr )
    return -1;

  G4RbTreeRaw &pinTree = isInput ? m_debugInfos->m_inputPins : m_debugInfos->m_outputPins;
  auto *cur = reinterpret_cast<StringPinNode *>(pinTree.m_parent);
  if ( cur == nullptr )
    return -1;

  auto *sentinel = reinterpret_cast<StringPinNode *>(&pinTree.m_headerColor);
  StringPinNode *candidate = sentinel;
  const char *keyStr = static_cast<const char *>(*pinName);
  while ( cur != nullptr )
  {
    if ( CompareCowStrings(cur->key.data, keyStr) < 0 )
    {
      cur = cur->right;
    }
    else
    {
      candidate = cur;
      cur = cur->left;
    }
  }

  if ( candidate == sentinel || CompareCowStrings(keyStr, candidate->key.data) < 0 )
    return -1;
  return candidate->pinInfo.m_id;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::FindPinInfo
// Binary VA: 0x13b5bd0
// ----------------------------------------------------------------------------
grapher::PinInfo * grapher::ActorBase::FindPinInfo(int pinIndex, bool isInput)
{
  if ( m_debugInfos == nullptr )
    return nullptr;

  G4RbTreeRaw &pinTree = isInput ? m_debugInfos->m_inputPins : m_debugInfos->m_outputPins;
  auto *sentinel = reinterpret_cast<StringPinNode *>(&pinTree.m_headerColor);
  auto *node = reinterpret_cast<StringPinNode *>(pinTree.m_left);
  while ( node != sentinel )
  {
    if ( node->pinInfo.m_id == pinIndex )
      return &node->pinInfo;
    node = reinterpret_cast<StringPinNode *>(static_cast<uintptr_t>(sub_1904890(node)));
  }
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::GetPropertyIndex
// Binary VA: 0x13b5c40
// ----------------------------------------------------------------------------
int grapher::ActorBase::GetPropertyIndex(void **propName)
{
  if ( m_debugInfos == nullptr )
    return -1;

  G4RbTreeRaw &propTree = m_debugInfos->m_propertyMap;
  auto *cur = reinterpret_cast<StringIntNode *>(propTree.m_parent);
  if ( cur == nullptr )
    return -1;

  auto *sentinel = reinterpret_cast<StringIntNode *>(&propTree.m_headerColor);
  StringIntNode *candidate = sentinel;
  const char *keyStr = static_cast<const char *>(*propName);
  while ( cur != nullptr )
  {
    if ( CompareCowStrings(cur->key.data, keyStr) < 0 )
    {
      cur = cur->right;
    }
    else
    {
      candidate = cur;
      cur = cur->left;
    }
  }

  if ( candidate == sentinel || CompareCowStrings(keyStr, candidate->key.data) < 0 )
    return -1;
  return candidate->value;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::GetNumProperties
// Binary VA: 0x13b5d40
// ----------------------------------------------------------------------------
int grapher::ActorBase::GetNumProperties()
{
  auto **start = reinterpret_cast<ActorProperty **>(m_properties.m_start);
  auto **finish = reinterpret_cast<ActorProperty **>(m_properties.m_finish);
  return static_cast<int>(finish - start);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::GetProperty
// Binary VA: 0x13b5d50
// ----------------------------------------------------------------------------
grapher::ActorProperty * grapher::ActorBase::GetProperty(int propIndex)
{
  if ( propIndex >= 0 && propIndex < GetNumProperties() )
    return reinterpret_cast<ActorProperty **>(m_properties.m_start)[propIndex];
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::AddVariable
// Binary VA: 0x13b5d80
// ----------------------------------------------------------------------------
grapher::ActorProperty * grapher::ActorBase::AddVariable(int propIndex, ActorVariable *var)
{
  ActorProperty *prop = GetProperty(propIndex);
  if ( prop != nullptr )
    return reinterpret_cast<ActorProperty *>(prop->AddVariable(var));
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::GetVariable
// Binary VA: 0x13b5dc0
// ----------------------------------------------------------------------------
grapher::ActorVariable * grapher::ActorBase::GetVariable(int propIndex)
{
  ActorProperty *prop = GetProperty(propIndex);
  if ( prop == nullptr )
    return nullptr;

  auto **start = reinterpret_cast<ActorVariable **>(prop->m_variables.m_start);
  auto **finish = reinterpret_cast<ActorVariable **>(prop->m_variables.m_finish);
  if ( start != finish )
    return *start;
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::ParseAttributes
// Binary VA: 0x13b5e10
// ----------------------------------------------------------------------------
void grapher::ActorBase::ParseAttributes(int xmlNode)
{
  if ( m_debugInfos == nullptr || grapher::IsGrapherModeOn(5u) )
    return;

  uint32_t attrHandle = 0;
  uint32_t tmpHandle = 0;
  sub_B7C550(&attrHandle);

  pugi::xml_node::attribute(&tmpHandle, &xmlNode, reinterpret_cast<glf::Self *>(const_cast<char *>("name")));
  attrHandle = tmpHandle;
  if ( pugi::xml_attribute::as_int(&attrHandle) != -1 )
  {
    const char *nameVal = static_cast<const char *>(pugi::xml_attribute::value(&attrHandle));
    g4_std_compat::string_assign(&m_debugInfos->m_name, nameVal, strlen(nameVal));
  }

  pugi::xml_node::attribute(&tmpHandle, &xmlNode, reinterpret_cast<glf::Self *>(const_cast<char *>("actortemplate")));
  attrHandle = tmpHandle;
  if ( pugi::xml_attribute::as_int(&attrHandle) != -1 )
  {
    const char *templateVal = static_cast<const char *>(pugi::xml_attribute::value(&attrHandle));
    g4_std::string::compare(&m_debugInfos->m_templateName, templateVal);
  }

  CowString attrName;
  CowString attrValue;
  uint32_t childNode = 0;
  pugi::xml_node::first_child(&childNode, &xmlNode);
  while ( pugi::xml_node::child(&childNode) != -1 )
  {
    pugi::xml_node::attribute(&tmpHandle, &childNode, reinterpret_cast<glf::Self *>(const_cast<char *>("name")));
    attrHandle = tmpHandle;
    if ( pugi::xml_attribute::as_int(&attrHandle) != -1 )
    {
      attrName.AssignCStr(static_cast<const char *>(pugi::xml_attribute::value(&attrHandle)));

      pugi::xml_node::attribute(&tmpHandle, &childNode, reinterpret_cast<glf::Self *>(const_cast<char *>("value")));
      attrHandle = tmpHandle;
      if ( pugi::xml_attribute::as_int(&attrHandle) != -1 )
      {
        attrValue.AssignCStr(static_cast<const char *>(pugi::xml_attribute::value(&attrHandle)));

        const int propIdx = GetPropertyIndex(reinterpret_cast<void **>(&attrName.m_slot));
        ActorVariable *var = GetVariable(propIdx);
        if ( var != nullptr )
        {
          CowString valueCopy;
          valueCopy.CopyFrom(&attrValue.m_slot);
          var->FromString(reinterpret_cast<const char **>(&valueCopy.m_slot));
        }
        else if ( g4_std::string::compare(&attrName.m_slot, "Comment") != 0 )
        {
          g4_std::string::compare(&attrName.m_slot, "PinName");
        }
      }
    }

    pugi::xml_node::next_sibling(&tmpHandle, static_cast<int>(reinterpret_cast<uintptr_t>(&childNode)));
    childNode = tmpHandle;
  }
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::GetVariables
// Binary VA: 0x13b6170
// ----------------------------------------------------------------------------
G4VectorRaw grapher::ActorBase::GetVariables(int propIndex)
{
  G4VectorRaw result{};
  ActorProperty *prop = GetProperty(propIndex);
  if ( prop == nullptr )
    return result;

  auto **srcBegin = reinterpret_cast<ActorVariable **>(prop->m_variables.m_start);
  auto **srcEnd = reinterpret_cast<ActorVariable **>(prop->m_variables.m_finish);
  const uint32_t count = static_cast<uint32_t>(srcEnd - srcBegin);
  if ( count == 0 )
    return result;

  if ( count > 0x3FFFFFFFu )
    sub_18FFEE0();

  const size_t byteSize = static_cast<size_t>(count) * sizeof(ActorVariable *);
  auto *buf = reinterpret_cast<uint8_t *>(opNew(byteSize));
  memmove(buf, srcBegin, byteSize);
  result.m_start = buf;
  result.m_finish = buf + byteSize;
  result.m_endOfStorage = buf + byteSize;
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::GetVariables
// Binary VA: 0x13b6270
// ----------------------------------------------------------------------------
void grapher::ActorBase::GetVariables(int propIndex, void *outVars)
{
  auto *dst = reinterpret_cast<G4VectorRaw *>(outVars);
  ActorProperty *prop = GetProperty(propIndex);
  dst->m_finish = dst->m_start;
  if ( prop == nullptr || dst == &prop->m_variables )
    return;

  auto **srcBegin = reinterpret_cast<ActorVariable **>(prop->m_variables.m_start);
  auto **srcEnd = reinterpret_cast<ActorVariable **>(prop->m_variables.m_finish);
  const uint32_t count = static_cast<uint32_t>(srcEnd - srcBegin);
  const size_t byteSize = static_cast<size_t>(count) * sizeof(ActorVariable *);

  auto *dstStart = reinterpret_cast<uint8_t *>(dst->m_start);
  auto *dstEndCap = reinterpret_cast<uint8_t *>(dst->m_endOfStorage);
  const uint32_t capacity = static_cast<uint32_t>((dstEndCap - dstStart) / sizeof(ActorVariable *));

  if ( count <= capacity )
  {
    if ( count != 0 )
      memmove(dstStart, srcBegin, byteSize);
    dst->m_finish = dstStart + byteSize;
  }
  else
  {
    uint8_t *newBuf = nullptr;
    if ( count != 0 )
    {
      if ( count > 0x3FFFFFFFu )
        sub_18FFEE0();
      newBuf = reinterpret_cast<uint8_t *>(opNew(byteSize));
      memmove(newBuf, srcBegin, byteSize);
    }
    if ( dst->m_start != nullptr )
      opDelete(dst->m_start);
    dst->m_start = newBuf;
    dst->m_finish = newBuf + byteSize;
    dst->m_endOfStorage = newBuf + byteSize;
  }
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::GetPropertyName
// Binary VA: 0x13b6390
// ----------------------------------------------------------------------------
G4StdStringSret grapher::ActorBase::GetPropertyName(int propIndex)
{
  G4StdStringSret out;
  if ( m_debugInfos != nullptr )
  {
    auto *sentinel = reinterpret_cast<StringIntNode *>(&m_debugInfos->m_propertyMap.m_headerColor);
    auto *node = reinterpret_cast<StringIntNode *>(m_debugInfos->m_propertyMap.m_left);
    while ( node != sentinel )
    {
      if ( node->value == propIndex )
      {
        g4_std::string::construct_copy(&out, &node->key);
        return out;
      }
      node = reinterpret_cast<StringIntNode *>(static_cast<uintptr_t>(sub_19048E0(node)));
    }
  }
  g4_std::string::construct_from_cstr(&out, "");
  return out;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::GenerateXMLTemplate
// Binary VA: 0x13b6420
// ----------------------------------------------------------------------------
G4StdStringSret grapher::ActorBase::GenerateXMLTemplate()
{
  if ( m_debugInfos == nullptr || grapher::IsGrapherModeOn(5u) )
  {
    G4StdStringSret out;
    g4_std::string::construct_from_cstr(&out, "");
    return out;
  }

  CowString xml;
  xml.Append("\t<template name=\"", 17);
  xml.AppendSlot(&m_debugInfos->m_templateName);
  xml.Append("\" displayName=\"", 15);
  xml.AppendSlot(&m_debugInfos->m_displayName);
  xml.Append("\" categoryName=\"", 16);
  xml.AppendSlot(&m_debugInfos->m_categoryName);
  xml.Append("\">\n", 3);

  CowString emptyXml;
  emptyXml.CopyFrom(&xml.m_slot);

  auto *inSentinel = reinterpret_cast<StringPinNode *>(&m_debugInfos->m_inputPins.m_headerColor);
  for ( auto *node = reinterpret_cast<StringPinNode *>(m_debugInfos->m_inputPins.m_left);
        node != inSentinel;
        node = reinterpret_cast<StringPinNode *>(static_cast<uintptr_t>(sub_19048E0(node))) )
  {
    xml.Append("\t\t<pin name=\"", 13);
    xml.AppendSlot(&node->key);
    xml.Append("\" dir=\"input\"/>\n", 16);
  }

  auto *outSentinel = reinterpret_cast<StringPinNode *>(&m_debugInfos->m_outputPins.m_headerColor);
  for ( auto *node = reinterpret_cast<StringPinNode *>(m_debugInfos->m_outputPins.m_left);
        node != outSentinel;
        node = reinterpret_cast<StringPinNode *>(static_cast<uintptr_t>(sub_19048E0(node))) )
  {
    xml.Append("\t\t<pin name=\"", 13);
    xml.AppendSlot(&node->key);
    xml.Append("\" dir=\"output\"/>\n", 17);
  }

  const int propCount = GetNumProperties();
  auto **props = reinterpret_cast<ActorProperty **>(m_properties.m_start);
  for ( int propIdx = 0; propIdx < propCount; ++propIdx )
  {
    CowString propName;
    propName.Adopt(GetPropertyName(propIdx).m_data);
    ActorProperty *prop = props[propIdx];
    const ActorProperty::DebugInfos *propDebug = prop->m_debugInfos;

    CowString commentStr;
    if ( propDebug != nullptr )
      commentStr.CopyFrom(&propDebug->m_comment);

    const bool showPin = (propDebug != nullptr && propDebug->m_showPin);
    const bool canShowPin = (propDebug != nullptr && propDebug->m_canShowPin);
    const uint32_t hintFlags = (propDebug != nullptr) ? static_cast<uint32_t>(propDebug->m_hint) : 0u;

    CowString hintStr;
    if ( (hintFlags & 1u) != 0 )
      hintStr.Append("R", 1);
    if ( (hintFlags & 2u) != 0 )
      hintStr.Append("W", 1);
    if ( (hintFlags & 4u) != 0 )
      hintStr.Append("*", 1);

    ActorVariable *firstVar = nullptr;
    if ( prop->m_variables.m_start != prop->m_variables.m_finish )
      firstVar = *reinterpret_cast<ActorVariable **>(prop->m_variables.m_start);

    CowString valueStr;
    CowString typeStr;
    if ( firstVar != nullptr )
    {
      valueStr.Adopt(firstVar->ToString().m_data);
      typeStr.CopyFrom(firstVar->GetTypeName());
    }

    xml.Append("\t\t<property name=\"", 18);
    xml.AppendSlot(&propName.m_slot);
    xml.Append("\" type=\"", 8);
    xml.AppendSlot(&typeStr.m_slot);
    xml.Append("\" value=\"", 9);
    xml.AppendSlot(&valueStr.m_slot);
    xml.Append("\" showpin=\"", 11);
    xml.Append(showPin ? "true" : "false", showPin ? 4 : 5);
    xml.Append("\" canshowpin=\"", 14);
    xml.Append(canShowPin ? "true" : "false", canShowPin ? 4 : 5);
    xml.Append("\" comment=\"", 11);
    xml.AppendSlot(&commentStr.m_slot);
    xml.Append("\" hint=\"", 8);
    xml.AppendSlot(&hintStr.m_slot);
    xml.Append("\"/>\n", 4);
  }

  xml.Append("\t</template>\n", 13);
  emptyXml.Append("\t</template>\n", 13);

  if ( xml.Length() <= emptyXml.Length() )
    xml.Assign("", 0);

  G4StdStringSret out;
  g4_std::string::construct_copy(&out, &xml.m_slot);
  return out;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::SerializeConnections
// Binary VA: 0x13b7810
// ----------------------------------------------------------------------------
int grapher::ActorBase::SerializeConnections(int stream)
{
  uint32_t value = m_uniqueId;
  sub_192C9E0(stream, &value, 4);
  value = m_connections.m_nodeCount;
  sub_192C9E0(stream, &value, 4);

  auto *sentinel = reinterpret_cast<ConnectionNode *>(&m_connections.m_headerColor);
  for ( auto *node = reinterpret_cast<ConnectionNode *>(m_connections.m_left);
        node != sentinel;
        node = reinterpret_cast<ConnectionNode *>(static_cast<uintptr_t>(sub_19048E0(node))) )
  {
    value = static_cast<uint32_t>(node->pinId);
    sub_192C9E0(stream, &value, 4);

    auto *evBegin = reinterpret_cast<ActorInputEvent *>(node->events.m_start);
    auto *evEnd = reinterpret_cast<ActorInputEvent *>(node->events.m_finish);
    value = static_cast<uint32_t>(evEnd - evBegin);
    sub_192C9E0(stream, &value, 4);

    for ( ActorInputEvent *ev = evBegin; ev != evEnd; ++ev )
    {
      const uint32_t dstActorId = ev->m_actor->m_uniqueId;
      ActorManager::GetInstance()->FindActor(dstActorId);
      value = dstActorId;
      sub_192C9E0(stream, &value, 4);
      value = static_cast<uint32_t>(ev->m_pinIndex);
      sub_192C9E0(stream, &value, 4);
    }
  }

  const int propCount = GetNumProperties();
  value = static_cast<uint32_t>(propCount);
  sub_192C9E0(stream, &value, 4);

  int result = propCount;
  for ( int i = 0; i < propCount; ++i )
  {
    reinterpret_cast<ActorProperty **>(m_properties.m_start)[i]->Serialize(stream);
    result = GetNumProperties();
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::ClearBreakpoints
// Binary VA: 0x13b8200
// ----------------------------------------------------------------------------
void grapher::ActorBase::ClearBreakpoints()
{
  if ( m_debugInfos == nullptr )
    return;

  auto *sentinel = reinterpret_cast<BreakpointNode *>(&m_debugInfos->m_breakpoints.m_headerColor);
  for ( auto *node = reinterpret_cast<BreakpointNode *>(m_debugInfos->m_breakpoints.m_left);
        node != sentinel;
        node = reinterpret_cast<BreakpointNode *>(static_cast<uintptr_t>(sub_1904890(node))) )
  {
    node->active = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::HasBreakpoint
// Binary VA: 0x13b8250
// ----------------------------------------------------------------------------
int grapher::ActorBase::HasBreakpoint()
{
  if ( m_debugInfos == nullptr )
    return 0;

  auto *sentinel = reinterpret_cast<BreakpointNode *>(&m_debugInfos->m_breakpoints.m_headerColor);
  for ( auto *node = reinterpret_cast<BreakpointNode *>(m_debugInfos->m_breakpoints.m_left);
        node != sentinel;
        node = reinterpret_cast<BreakpointNode *>(static_cast<uintptr_t>(sub_19048E0(node))) )
  {
    if ( node->active != 0 )
      return 1;
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::HasBreakpoint
// Binary VA: 0x13b82c0
// ----------------------------------------------------------------------------
int grapher::ActorBase::HasBreakpoint(int pinId)
{
  if ( m_debugInfos == nullptr )
    return 0;
  return GetOrInsertBreakpointFlag(m_debugInfos->m_breakpoints, pinId);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::InitProperties
// Binary VA: 0x13b8340
// ----------------------------------------------------------------------------
void grapher::ActorBase::InitProperties()
{
  if ( m_debugInfos != nullptr && !grapher::IsGrapherModeOn(5u) )
  {
    auto **cur = reinterpret_cast<ActorProperty **>(m_properties.m_start);
    auto **end = reinterpret_cast<ActorProperty **>(m_properties.m_finish);
    for ( ; cur != end; ++cur )
      (*cur)->SetActorName(&m_debugInfos->m_name);
  }
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::UpdateDisplay
// Binary VA: 0x13b83a0
// ----------------------------------------------------------------------------
void grapher::ActorBase::UpdateDisplay()
{
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::SetGraphName
// Binary VA: 0x13b83b0
// ----------------------------------------------------------------------------
int grapher::ActorBase::SetGraphName(const void *graphName)
{
  if ( m_debugInfos != nullptr )
    return static_cast<int>(reinterpret_cast<uintptr_t>(
        g4_std::string::assign_str(&m_debugInfos->m_graphName, graphName)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::GetGraphName
// Binary VA: 0x13b83f0
// ----------------------------------------------------------------------------
int * grapher::ActorBase::GetGraphName()
{
  if ( m_debugInfos != nullptr )
    return reinterpret_cast<int *>(&m_debugInfos->m_graphName);

  if ( byte_2119260 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_2119260) != 0 )
  {
    dword_2119270 = static_cast<int>(reinterpret_cast<uintptr_t>(&dword_213B814));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_2119260);
    __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_2119270, &unk_20D1280);
  }
  return reinterpret_cast<int *>(&dword_2119270);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::GetDebugName
// Binary VA: 0x13b8490
// ----------------------------------------------------------------------------
int grapher::ActorBase::GetDebugName()
{
  if ( m_debugInfos == nullptr )
    return GetName();

  const uint32_t debugLen = *(reinterpret_cast<const uint32_t *>(m_debugInfos->m_debugName.data) - 3);
  if ( debugLen == 0 )
  {
    int *graphNameSlot = GetGraphName();
    const int actorNameSlot = GetName();
    const unsigned int slashPos = sub_1938190(graphNameSlot, "\\/", 0xFFFFFFFFu, 2u);

    CowString combined;
    if ( slashPos == 0xFFFFFFFFu )
    {
      combined.CopyFrom(graphNameSlot);
    }
    else
    {
      const unsigned int subStart = slashPos + 1u;
      const uint32_t graphNameLen = *(reinterpret_cast<const uint32_t *>(
          static_cast<uintptr_t>(*graphNameSlot)) - 3);
      if ( subStart > graphNameLen )
        sub_1900210("basic_string::substr");

      G4CowStringSlot subSlot{};
      sub_193A6F0(&subSlot, graphNameSlot, subStart, 0xFFFFFFFFu);
      combined.Adopt(subSlot.data);
    }

    combined.Append("::", 2);
    combined.AppendSlot(reinterpret_cast<const void *>(static_cast<uintptr_t>(actorNameSlot)));
    g4_std::string::assign_str(&m_debugInfos->m_debugName, &combined.m_slot);
  }
  return static_cast<int>(reinterpret_cast<uintptr_t>(&m_debugInfos->m_debugName));
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::VerifyPin
// Binary VA: 0x13b8750
// ----------------------------------------------------------------------------
int grapher::ActorBase::VerifyPin(const PinInfo *pin)
{
  int connectionCount = 0;
  if ( m_debugInfos != nullptr )
  {
    const PinInfo::DebugInfos *pinDebug = pin->m_debugInfos;
    if ( pinDebug == nullptr
      || ((connectionCount = pinDebug->m_connectionCount),
          pinDebug->m_minConnections != -1 && connectionCount <= 0) )
    {
      CowString pinName;
      pinName.CopyFrom(const_cast<PinInfo *>(pin)->GetName());
      GetName();
      GetGraphName();
    }
  }
  return connectionCount;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::VerifyPins
// Binary VA: 0x13b8800
// ----------------------------------------------------------------------------
int grapher::ActorBase::VerifyPins(int pinMap)
{
  int totalConnections = 0;
  if ( m_debugInfos != nullptr )
  {
    auto *tree = reinterpret_cast<G4RbTreeRaw *>(static_cast<uintptr_t>(pinMap));
    auto *sentinel = reinterpret_cast<StringPinNode *>(&tree->m_headerColor);
    for ( auto *node = reinterpret_cast<StringPinNode *>(tree->m_left);
          node != sentinel;
          node = reinterpret_cast<StringPinNode *>(static_cast<uintptr_t>(sub_19048E0(node))) )
    {
      totalConnections += VerifyPin(&node->pinInfo);
    }
  }
  return totalConnections;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::Verify
// Binary VA: 0x13b8870
// ----------------------------------------------------------------------------
int * grapher::ActorBase::Verify()
{
  if ( m_debugInfos == nullptr )
    return nullptr;

  const int inConns = VerifyPins(static_cast<int>(reinterpret_cast<uintptr_t>(&m_debugInfos->m_inputPins)));
  if ( inConns == 0 && m_debugInfos->m_pinInLogType != -1 && m_debugInfos->m_inputPins.m_nodeCount != 0 )
  {
    GetName();
    GetGraphName();
  }

  const int outConns = VerifyPins(static_cast<int>(reinterpret_cast<uintptr_t>(&m_debugInfos->m_outputPins)));
  if ( outConns == 0 && m_debugInfos->m_pinOutLogType != -1 && m_debugInfos->m_outputPins.m_nodeCount != 0 )
  {
    GetName();
    return GetGraphName();
  }
  return reinterpret_cast<int *>(static_cast<uintptr_t>(outConns));
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::DBG_IncrementPinConnectionCount
// Binary VA: 0x13b8910
// ----------------------------------------------------------------------------
grapher::ActorBase * grapher::ActorBase::DBG_IncrementPinConnectionCount(int pinId, bool isInput)
{
  if ( m_debugInfos == nullptr )
    return this;

  PinInfo *pin = FindPinInfo(pinId, isInput);
  if ( pin == nullptr )
    return nullptr;

  if ( pin->m_debugInfos != nullptr )
    ++pin->m_debugInfos->m_connectionCount;
  return reinterpret_cast<ActorBase *>(pin->m_debugInfos);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::GetRawValue
// Binary VA: 0x13b89c0
// ----------------------------------------------------------------------------
grapher::Any grapher::ActorBase::GetRawValue(int propIndex, ActorContext *ctx)
{
  ActorVariable *var = GetVariable(propIndex);
  ActorContext *activeCtx = (ctx != nullptr) ? ctx : GetDefaultActorContext();
  activeCtx->LoadAVar(var);
  return var->m_value;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::DBG_Print
// Binary VA: 0x13b8aa0
// ----------------------------------------------------------------------------
unsigned int grapher::ActorBase::DBG_Print(uint32_t *stream)
{
  auto *actorNameSlot = reinterpret_cast<G4CowStringSlot *>(static_cast<uintptr_t>(GetName()));
  g4_std_compat::ostream_write(stream, "ACTOR :", 7);
  uint32_t *outStream = reinterpret_cast<uint32_t *>(g4_std_compat::ostream_write(
      stream, actorNameSlot->data, *(reinterpret_cast<uint32_t *>(actorNameSlot->data) - 3)));
  WriteOstreamEndl(outStream);

  unsigned int propCount = static_cast<unsigned int>(GetNumProperties());
  for ( unsigned int propIdx = 0; propIdx < propCount; ++propIdx )
  {
    ActorProperty *prop = reinterpret_cast<ActorProperty **>(m_properties.m_start)[propIdx];
    auto **srcBegin = reinterpret_cast<ActorVariable **>(prop->m_variables.m_start);
    auto **srcEnd = reinterpret_cast<ActorVariable **>(prop->m_variables.m_finish);
    const unsigned int varCount = static_cast<unsigned int>(srcEnd - srcBegin);

    ActorVariable **varsCopy = nullptr;
    if ( varCount != 0 )
    {
      if ( varCount > 0x3FFFFFFFu )
        sub_18FFEE0();
      const size_t byteSize = static_cast<size_t>(varCount) * sizeof(ActorVariable *);
      varsCopy = reinterpret_cast<ActorVariable **>(opNew(byteSize));
      memmove(varsCopy, srcBegin, byteSize);
    }

    for ( unsigned int varIdx = 0; varIdx < varCount; ++varIdx )
    {
      ActorVariable *var = GetVariable(static_cast<int>(propIdx));
      GetDefaultActorContext()->LoadAVar(var);

      CowString formattedVal;
      if ( var->m_type == ActorVariable::VAR_IRANDOM )
      {
        CowString rangeStr;
        if ( var->m_value.m_holder != nullptr )
          G4_VCALL<void>(var->m_value.m_holder, 32, &rangeStr.m_slot);

        const unsigned int sepPos = sub_1938090(&rangeStr.m_slot, "..", 0u, 2u);
        if ( sepPos == 0xFFFFFFFFu )
        {
          FormatIntViaHolder(0, formattedVal);
        }
        else
        {
          G4CowStringSlot minSlot{};
          sub_193A6F0(&minSlot, &rangeStr.m_slot, 0u, sepPos);
          CowString minStr;
          minStr.Adopt(minSlot.data);

          if ( sepPos + 2u > rangeStr.Length() )
            sub_1900210("basic_string::substr");

          G4CowStringSlot maxSlot{};
          sub_193A6F0(&maxSlot, &rangeStr.m_slot, sepPos + 2u, 0xFFFFFFFFu);
          CowString maxStr;
          maxStr.Adopt(maxSlot.data);

          int lo = atoi(minStr.CStr());
          int hi = atoi(maxStr.CStr());
          if ( lo > hi )
          {
            const int tmp = lo;
            lo = hi;
            hi = tmp;
          }
          const int rolled = static_cast<int>(lrand48() % (hi - lo + 1) + lo);
          FormatIntViaHolder(rolled, formattedVal);
        }
      }
      else if ( !grapher::IsGrapherModeOn(5u) && var->m_type == ActorVariable::VAR_CONSTANT )
      {
        Holder *cloned = nullptr;
        if ( var->m_value.m_holder != nullptr )
          cloned = reinterpret_cast<Holder *>(
              static_cast<uintptr_t>(G4_VCALL<int>(var->m_value.m_holder, 48)));

        CowString constName;
        if ( cloned != nullptr )
        {
          G4_VCALL<void>(cloned, 32, &constName.m_slot);
          G4_VCALL<void>(cloned, 44);
        }

        auto *strHolder = reinterpret_cast<uint32_t *>(gll_operator_new(8u, kAnyHeaderFile, 104));
        strHolder[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205C408));
        strHolder[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_213B814));
        grapher::HolderT_string_e830be::From(strHolder, &constName.m_slot);
        G4_VCALL<void>(strHolder, 32, &formattedVal.m_slot);
        G4_VCALL<void>(strHolder, 44);
      }
      else
      {
        Holder *cloned = nullptr;
        if ( var->m_value.m_holder != nullptr )
          cloned = reinterpret_cast<Holder *>(
              static_cast<uintptr_t>(G4_VCALL<int>(var->m_value.m_holder, 48)));
        if ( cloned != nullptr )
        {
          G4_VCALL<void>(cloned, 32, &formattedVal.m_slot);
          G4_VCALL<void>(cloned, 44);
        }
      }

      ActorVariable *copiedVar = varsCopy[varIdx];
      const uint32_t varUniqueId = copiedVar->m_uniqueId;
      auto *varNameSlot = reinterpret_cast<G4CowStringSlot *>(copiedVar->GetName());

      g4_std_compat::ostream_write(stream, "\tAV ", 4);
      uint32_t *s1 = sub_192D8B0(stream, static_cast<int>(varIdx));
      g4_std_compat::ostream_write(s1, " : ", 3);
      int *s2 = g4_std_compat::ostream_write(
          s1, varNameSlot->data, *(reinterpret_cast<uint32_t *>(varNameSlot->data) - 3));
      g4_std_compat::ostream_write(s2, " ", 1);
      uint32_t *s3 = sub_192D8B0(s2, static_cast<int>(varUniqueId));
      g4_std_compat::ostream_write(s3, " ", 1);
      uint32_t *s4 = reinterpret_cast<uint32_t *>(
          g4_std_compat::ostream_write(s3, formattedVal.CStr(), formattedVal.Length()));
      WriteOstreamEndl(s4);
    }

    WriteOstreamEndl(stream);
    if ( varsCopy != nullptr )
      opDelete(varsCopy);

    propCount = static_cast<unsigned int>(GetNumProperties());
  }
  return propCount;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::OnEvent
// Binary VA: 0x13b92a0
// ----------------------------------------------------------------------------
int * grapher::ActorBase::OnEvent(int pinIndex)
{
  if ( m_debugInfos == nullptr || grapher::IsGrapherModeOn(5u) )
    return nullptr;

  if ( GetOrInsertBreakpointFlag(m_debugInfos->m_breakpoints, pinIndex) != 0 )
  {
    auto *inputPinMap = reinterpret_cast<
        std::map<int, std::string, std::less<int>, grapher::allocator<std::pair<int const, std::string>>> *>(
        &m_debugInfos->m_inputPinNames);
    const int pinNameSlot = g4_std::map_int_string_less_int_grap_ac50db::opIndex(inputPinMap, &pinIndex);

    CowString pinName;
    pinName.CopyFrom(reinterpret_cast<const void *>(static_cast<uintptr_t>(pinNameSlot)));
    CowString actorName;
    actorName.CopyFrom(&m_debugInfos->m_name);
    CowString graphName;
    graphName.CopyFrom(&m_debugInfos->m_graphName);

    ActorManager::GetInstance()->m_debugController->Break(
        reinterpret_cast<ActorBase *>(&graphName.m_slot),
        static_cast<int>(reinterpret_cast<uintptr_t>(&actorName.m_slot)),
        reinterpret_cast<ActorContext *>(&pinName.m_slot));
  }
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::_FireEvent
// Binary VA: 0x13b9540
// ----------------------------------------------------------------------------
grapher::ActorBase ** grapher::ActorBase::_FireEvent(int pinIndex, ActorContext *ctx)
{
  auto **result = reinterpret_cast<ActorBase **>(static_cast<uintptr_t>(pinIndex));
  if ( pinIndex < 0 )
    return result;

  auto *eventList = reinterpret_cast<G4VectorRaw *>(GetActorInputEventList(pinIndex));
  if ( eventList == nullptr )
    return nullptr;

  auto *ev = reinterpret_cast<ActorInputEvent *>(eventList->m_start);
  auto *evEnd = reinterpret_cast<ActorInputEvent *>(eventList->m_finish);
  result = reinterpret_cast<ActorBase **>(eventList);
  for ( ; ev != evEnd; ++ev )
    result = reinterpret_cast<ActorBase **>(static_cast<uintptr_t>(ev->Event(ctx)));
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::FireEvent
// Binary VA: 0x13b95b0
// ----------------------------------------------------------------------------
grapher::ActorBase ** grapher::ActorBase::FireEvent(int pinIndex, ActorContext *ctx)
{
  ActorManager *mgr = ActorManager::GetInstance();
  if ( !mgr->m_queueEvents || mgr->m_immediateFireDepth > 0 )
    return _FireEvent(pinIndex, ctx);
  return mgr->QueueEvent(this, pinIndex, ctx);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::FlushStringTables
// Binary VA: 0x13b9720
// ----------------------------------------------------------------------------
uint32_t * grapher::ActorBase::FlushStringTables()
{
  if ( m_debugInfos == nullptr )
    return nullptr;

  g4_std::Rb_tree_string_pair_string_const_72637e::M_erase(
      &m_debugInfos->m_inputPins, m_debugInfos->m_inputPins.m_parent);
  ResetEmptyRbTree(m_debugInfos->m_inputPins);

  g4_std::Rb_tree_string_pair_string_const_72637e::M_erase(
      &m_debugInfos->m_outputPins, m_debugInfos->m_outputPins.m_parent);
  ResetEmptyRbTree(m_debugInfos->m_outputPins);

  g4_std::Rb_tree_string_pair_string_const_b7b5a6::M_erase(
      &m_debugInfos->m_propertyMap, m_debugInfos->m_propertyMap.m_parent);
  ResetEmptyRbTree(m_debugInfos->m_propertyMap);

  return &m_debugInfos->m_propertyMap.m_headerColor;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::~ActorBase
// Binary VA: 0x13b97e0
// ----------------------------------------------------------------------------
grapher::ActorBase::~ActorBase()
{
  ActorManager::GetInstance()->UnloadActor(this);
  Release();

  if ( m_debugInfos != nullptr )
  {
    g4_std::Rb_tree_int_pair_int_const_strin_7f7a4b::M_erase(
        &m_debugInfos->m_inputPinNames, m_debugInfos->m_inputPinNames.m_parent);
    g4_std::Rb_tree_int_pair_int_const_bool_19bdda::M_erase(
        &m_debugInfos->m_breakpoints, m_debugInfos->m_breakpoints.m_parent);

    g4_std::string::Destroy(&m_debugInfos->m_debugName);
    g4_std::string::Destroy(&m_debugInfos->m_graphName);
    g4_std::string::Destroy(&m_debugInfos->m_reserved58);
    g4_std::string::Destroy(&m_debugInfos->m_categoryName);
    g4_std::string::Destroy(&m_debugInfos->m_displayName);
    g4_std::string::Destroy(&m_debugInfos->m_templateName);
    g4_std::string::Destroy(&m_debugInfos->m_name);

    g4_std::Rb_tree_string_pair_string_const_b7b5a6::M_erase(
        &m_debugInfos->m_propertyMap, m_debugInfos->m_propertyMap.m_parent);
    g4_std::Rb_tree_string_pair_string_const_72637e::M_erase(
        &m_debugInfos->m_outputPins, m_debugInfos->m_outputPins.m_parent);
    g4_std::Rb_tree_string_pair_string_const_72637e::M_erase(
        &m_debugInfos->m_inputPins, m_debugInfos->m_inputPins.m_parent);

    opDelete(m_debugInfos);
  }

  if ( m_properties.m_start != nullptr )
    sub_4EB800(static_cast<int>(reinterpret_cast<uintptr_t>(m_properties.m_start)));

  g4_std::Rb_tree_int_pair_int_const_vecto_f0ed70::M_erase(
      &m_connections, m_connections.m_parent);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::AddOutputPinConnection
// Binary VA: 0x13b9ac0
// ----------------------------------------------------------------------------
grapher::ActorBase * grapher::ActorBase::AddOutputPinConnection(int outPin, ActorBase *dstActor, int dstPin)
{
  ActorInputEvent inputEvent(dstActor, dstPin);
  ConnectionNode *node = GetOrInsertConnectionNode(m_connections, outPin);

  auto *slot = reinterpret_cast<ActorInputEvent *>(node->events.m_finish);
  if ( node->events.m_finish == node->events.m_endOfStorage )
  {
    g4_std::vector_grapher_ActorInputEvent_bd5a31::M_insert_aux(
        &node->events, slot, &inputEvent);
  }
  else
  {
    if ( slot != nullptr )
      new (slot) ActorInputEvent(inputEvent);
    node->events.m_finish = slot + 1;
  }
  return DBG_IncrementPinConnectionCount(outPin, false);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::operator=
// Binary VA: 0x13b9eb0
// ----------------------------------------------------------------------------
grapher::ActorBase & grapher::ActorBase::operator=(const ActorBase &other)
{
  if ( this != &other && m_debugInfos != nullptr )
    *m_debugInfos = *other.m_debugInfos;
  return *this;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::SetArraySize
// Binary VA: 0x13b9f00
// ----------------------------------------------------------------------------
unsigned int grapher::ActorBase::SetArraySize(int propIndex, int size)
{
  (void)propIndex;
  const unsigned int currentSize = static_cast<unsigned int>(GetNumProperties());
  if ( size < static_cast<int>(currentSize) )
    return currentSize;

  const unsigned int targetSize = static_cast<unsigned int>(size);
  if ( targetSize > currentSize )
  {
    unsigned int fillNull = 0;
    g4_std::vector_grapher_ActorProperty_gr_41e2c5::M_fill_insert(
        &m_properties, m_properties.m_finish, targetSize - currentSize, &fillNull);
    return 0;
  }
  return currentSize;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::UnSerializeConnections
// Binary VA: 0x13b9f90
// ----------------------------------------------------------------------------
unsigned int grapher::ActorBase::UnSerializeConnections(int stream, ActorFile *file)
{
  if ( !grapher::IsGrapherModeOn(5u) )
    return 0;

  uint32_t value = 0;
  G4_VCALL<void>(stream, 12, &value, 4);
  const uint32_t pinCount = value;
  GetName();

  for ( uint32_t i = 0; i != pinCount; ++i )
  {
    G4_VCALL<void>(stream, 12, &value, 4);
    const int outPin = static_cast<int>(value);
    G4_VCALL<void>(stream, 12, &value, 4);
    const uint32_t connCount = value;

    for ( uint32_t connIdx = 0; connIdx != connCount; ++connIdx )
    {
      G4_VCALL<void>(stream, 12, &value, 4);
      const int dstActorId = static_cast<int>(value);
      G4_VCALL<void>(stream, 12, &value, 4);
      const int dstPin = static_cast<int>(value);

      ActorBase *dstActor = file->GetActor(dstActorId);
      dstActor->GetName();
      AddOutputPinConnection(outPin, dstActor, dstPin);
    }
  }

  G4_VCALL<void>(stream, 12, &value, 4);
  const unsigned int propCount = value;
  const unsigned int currentCount = static_cast<unsigned int>(GetNumProperties());
  if ( propCount > currentCount )
  {
    unsigned int fillNull = 0;
    g4_std::vector_grapher_ActorProperty_gr_41e2c5::M_fill_insert(
        &m_properties, m_properties.m_finish, propCount - currentCount, &fillNull);
  }
  else if ( propCount < currentCount )
  {
    auto **start = reinterpret_cast<ActorProperty **>(m_properties.m_start);
    m_properties.m_finish = start + propCount;
  }

  GetName();
  unsigned int result = propCount;
  for ( unsigned int propIdx = 0; propIdx != propCount; ++propIdx )
  {
    auto *prop = reinterpret_cast<ActorProperty *>(
        gll_operator_new(sizeof(ActorProperty), kActorBaseSourceFile, 702));
    new (prop) ActorProperty();
    reinterpret_cast<ActorProperty **>(m_properties.m_start)[propIdx] = prop;
    prop->m_owner = this;
    result = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(prop->UnSerialize(stream, file)));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::HasBreakpoint
// Binary VA: 0x13ba1f0
// ----------------------------------------------------------------------------
int grapher::ActorBase::HasBreakpoint(const void *pinName)
{
  if ( m_debugInfos == nullptr )
    return 0;

  const int pinId = *reinterpret_cast<int *>(
      static_cast<uintptr_t>(
          g4_std::map_string_grapher_PinInfo_l_f79ad6::opIndex(
              &m_debugInfos->m_inputPins, pinName)));
  return HasBreakpoint(pinId);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::SwapBreakpoint
// Binary VA: 0x13ba240
// ----------------------------------------------------------------------------
int grapher::ActorBase::SwapBreakpoint(const void *pinName)
{
  if ( m_debugInfos == nullptr )
    return 0;

  const int pinId = *reinterpret_cast<int *>(
      static_cast<uintptr_t>(
          g4_std::map_string_grapher_PinInfo_l_f79ad6::opIndex(
              &m_debugInfos->m_inputPins, pinName)));
  uint8_t &flag = GetOrInsertBreakpointFlag(m_debugInfos->m_breakpoints, pinId);
  flag = static_cast<uint8_t>(flag ^ 1u);
  return flag;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::AddPin
// Binary VA: 0x13ba360
// ----------------------------------------------------------------------------
int grapher::ActorBase::AddPin(int pinId, const void *name, bool isInput, int minConns)
{
  if ( m_debugInfos == nullptr || grapher::IsGrapherModeOn(5u) )
    return 0;

  PinInfo pinInfo(name, pinId, isInput, minConns);
  if ( isInput )
  {
    auto *entry = reinterpret_cast<PinInfo *>(
        static_cast<uintptr_t>(
            g4_std::map_string_grapher_PinInfo_l_f79ad6::opIndex(
                &m_debugInfos->m_inputPins, name)));
    *entry = pinInfo;

    GetOrInsertBreakpointFlag(m_debugInfos->m_breakpoints, pinId) = 0;

    auto *inputPinMap = reinterpret_cast<
        std::map<int, std::string, std::less<int>, grapher::allocator<std::pair<int const, std::string>>> *>(
        &m_debugInfos->m_inputPinNames);
    const int nameSlot = g4_std::map_int_string_less_int_grap_ac50db::opIndex(inputPinMap, &pinId);
    g4_std::string::assign_str(reinterpret_cast<void *>(static_cast<uintptr_t>(nameSlot)), name);
  }
  else
  {
    auto *entry = reinterpret_cast<PinInfo *>(
        static_cast<uintptr_t>(
            g4_std::map_string_grapher_PinInfo_l_f79ad6::opIndex(
                &m_debugInfos->m_outputPins, name)));
    *entry = pinInfo;
  }

  if ( pinInfo.m_debugInfos != nullptr )
  {
    g4_std::string::Destroy(&pinInfo.m_debugInfos->m_name);
    opDelete(pinInfo.m_debugInfos);
  }
  return pinId;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::AddProperty
// Binary VA: 0x13ba510
// ----------------------------------------------------------------------------
void grapher::ActorBase::AddProperty(
    int propId,
    const void *name,
    ActorVariable *defaultVar,
    bool showPin,
    bool canShowPin,
    const void *comment,
    int hint)
{
  if ( grapher::IsGrapherModeOn(5u) )
  {
    if ( defaultVar != nullptr )
    {
      defaultVar->~ActorVariable();
      opDelete(defaultVar);
    }
    return;
  }

  if ( m_debugInfos != nullptr )
  {
    G4RbTreeRaw &propTree = m_debugInfos->m_propertyMap;
    auto *sentinel = reinterpret_cast<StringIntNode *>(&propTree.m_headerColor);
    auto *cur = reinterpret_cast<StringIntNode *>(propTree.m_parent);
    StringIntNode *candidate = sentinel;

    const char *keyStr = *static_cast<const char *const *>(name);
    while ( cur != nullptr )
    {
      if ( CompareCowStrings(cur->key.data, keyStr) < 0 )
      {
        cur = cur->right;
      }
      else
      {
        candidate = cur;
        cur = cur->left;
      }
    }

    if ( candidate == sentinel || CompareCowStrings(keyStr, candidate->key.data) < 0 )
    {
      StringIntPair entry{};
      g4_std::string::construct_copy(&entry.key, name);
      entry.value = 0;

      int insertedNode = 0;
      g4_std::Rb_tree_string_pair_string_const_b7b5a6::M_insert_unique(
          &insertedNode,
          reinterpret_cast<uint32_t *>(&propTree),
          static_cast<int>(reinterpret_cast<uintptr_t>(candidate)),
          static_cast<int>(reinterpret_cast<uintptr_t>(&entry)));
      candidate = reinterpret_cast<StringIntNode *>(static_cast<uintptr_t>(insertedNode));
      g4_std::string::Destroy(&entry.key);
    }
    candidate->value = propId;
  }

  auto *prop = reinterpret_cast<ActorProperty *>(
      gll_operator_new(sizeof(ActorProperty), kActorBaseSourceFile, 403));
  new (prop) ActorProperty(showPin, canShowPin, comment, static_cast<PropertyHint>(hint));
  prop->m_owner = this;
  prop->AddVariable(defaultVar);
  reinterpret_cast<ActorProperty **>(m_properties.m_start)[propId] = prop;
  ActorManager::GetInstance()->AddActorVariable(defaultVar);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::DebugInfos::operator=
// Binary VA: 0x13be480
// ----------------------------------------------------------------------------
grapher::ActorBase::DebugInfos & grapher::ActorBase::DebugInfos::operator=(const DebugInfos &other)
{
  if ( this != &other )
  {
    g4_std::Rb_tree_string_pair_string_const_72637e::M_erase(&m_inputPins, m_inputPins.m_parent);
    ResetEmptyRbTree(m_inputPins);
    if ( other.m_inputPins.m_parent != nullptr )
    {
      uint32_t *root = g4_std::Rb_tree_string_pair_string_const_72637e::M_copy(
          static_cast<int>(reinterpret_cast<uintptr_t>(&m_inputPins)),
          reinterpret_cast<uint32_t *>(other.m_inputPins.m_parent),
          static_cast<int>(reinterpret_cast<uintptr_t>(&m_inputPins.m_headerColor)));
      SetRbTreeBounds(m_inputPins, root, other.m_inputPins.m_nodeCount);
    }

    g4_std::Rb_tree_string_pair_string_const_72637e::M_erase(&m_outputPins, m_outputPins.m_parent);
    ResetEmptyRbTree(m_outputPins);
    if ( other.m_outputPins.m_parent != nullptr )
    {
      uint32_t *root = g4_std::Rb_tree_string_pair_string_const_72637e::M_copy(
          static_cast<int>(reinterpret_cast<uintptr_t>(&m_outputPins)),
          reinterpret_cast<uint32_t *>(other.m_outputPins.m_parent),
          static_cast<int>(reinterpret_cast<uintptr_t>(&m_outputPins.m_headerColor)));
      SetRbTreeBounds(m_outputPins, root, other.m_outputPins.m_nodeCount);
    }

    g4_std::Rb_tree_string_pair_string_const_b7b5a6::M_erase(&m_propertyMap, m_propertyMap.m_parent);
    ResetEmptyRbTree(m_propertyMap);
    if ( other.m_propertyMap.m_parent != nullptr )
    {
      uint32_t *root = g4_std::Rb_tree_string_pair_string_const_b7b5a6::M_copy(
          static_cast<int>(reinterpret_cast<uintptr_t>(&m_propertyMap)),
          reinterpret_cast<uint32_t *>(other.m_propertyMap.m_parent),
          static_cast<int>(reinterpret_cast<uintptr_t>(&m_propertyMap.m_headerColor)));
      SetRbTreeBounds(m_propertyMap, root, other.m_propertyMap.m_nodeCount);
    }
  }

  g4_std::string::assign_str(&m_name, &other.m_name);
  g4_std::string::assign_str(&m_templateName, &other.m_templateName);
  g4_std::string::assign_str(&m_displayName, &other.m_displayName);
  g4_std::string::assign_str(&m_categoryName, &other.m_categoryName);
  g4_std::string::assign_str(&m_reserved58, &other.m_reserved58);
  g4_std::string::assign_str(&m_graphName, &other.m_graphName);
  g4_std::string::assign_str(&m_debugName, &other.m_debugName);
  m_pinInLogType = other.m_pinInLogType;
  m_pinOutLogType = other.m_pinOutLogType;

  if ( this != &other )
  {
    g4_std::Rb_tree_int_pair_int_const_bool_19bdda::M_erase(&m_breakpoints, m_breakpoints.m_parent);
    ResetEmptyRbTree(m_breakpoints);
    if ( other.m_breakpoints.m_parent != nullptr )
    {
      uint32_t *root = g4_std::Rb_tree_int_pair_int_const_bool_19bdda::M_copy(
          static_cast<int>(reinterpret_cast<uintptr_t>(&m_breakpoints)),
          reinterpret_cast<int *>(other.m_breakpoints.m_parent),
          static_cast<int>(reinterpret_cast<uintptr_t>(&m_breakpoints.m_headerColor)));
      SetRbTreeBounds(m_breakpoints, root, other.m_breakpoints.m_nodeCount);
    }

    g4_std::Rb_tree_int_pair_int_const_strin_7f7a4b::M_erase(&m_inputPinNames, m_inputPinNames.m_parent);
    ResetEmptyRbTree(m_inputPinNames);
    if ( other.m_inputPinNames.m_parent != nullptr )
    {
      uint32_t *root = g4_std::Rb_tree_int_pair_int_const_strin_7f7a4b::M_copy(
          static_cast<int>(reinterpret_cast<uintptr_t>(&m_inputPinNames)),
          reinterpret_cast<uint32_t *>(other.m_inputPinNames.m_parent),
          static_cast<int>(reinterpret_cast<uintptr_t>(&m_inputPinNames.m_headerColor)));
      SetRbTreeBounds(m_inputPinNames, root, other.m_inputPinNames.m_nodeCount);
    }
  }
  return *this;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::_GetFromVar_double
// Binary VA: 0x13a3cb0
// ----------------------------------------------------------------------------
double grapher::ActorBase::_GetFromVar_double(ActorVariable *var, const ActorContext *ctx)
{
  ActorContext *activeCtx = (ctx != nullptr)
      ? const_cast<ActorContext *>(ctx)
      : GetDefaultActorContext();
  activeCtx->LoadAVar(var);

  if ( var->m_type == ActorVariable::VAR_IRANDOM )
  {
    CowString rangeStr;
    if ( var->m_value.m_holder != nullptr )
      G4_VCALL<void>(var->m_value.m_holder, 32, &rangeStr.m_slot);

    const unsigned int sepPos = sub_1938090(&rangeStr.m_slot, "..", 0u, 2u);
    if ( sepPos == 0xFFFFFFFFu )
      return ConvertIntToDoubleViaHolder(0);

    G4CowStringSlot minSlot{};
    sub_193A6F0(&minSlot, &rangeStr.m_slot, 0u, sepPos);
    CowString minStr;
    minStr.Adopt(minSlot.data);

    if ( sepPos + 2u > rangeStr.Length() )
      sub_1900210("basic_string::substr");

    G4CowStringSlot maxSlot{};
    sub_193A6F0(&maxSlot, &rangeStr.m_slot, sepPos + 2u, 0xFFFFFFFFu);
    CowString maxStr;
    maxStr.Adopt(maxSlot.data);

    int lo = atoi(minStr.CStr());
    int hi = atoi(maxStr.CStr());
    if ( lo > hi )
    {
      const int tmp = lo;
      lo = hi;
      hi = tmp;
    }
    const int rolled = static_cast<int>(lrand48() % (hi - lo + 1) + lo);
    return ConvertIntToDoubleViaHolder(rolled);
  }

  if ( grapher::IsGrapherModeOn(5u) || var->m_type != ActorVariable::VAR_CONSTANT )
  {
    if ( var->m_value.m_holder == nullptr )
      return 0.0;
    auto *cloned = reinterpret_cast<Holder *>(
        static_cast<uintptr_t>(G4_VCALL<int>(var->m_value.m_holder, 48)));
    if ( cloned == nullptr )
      return 0.0;
    double outVal = 0.0;
    G4_VCALL<void>(cloned, 16, &outVal);
    G4_VCALL<void>(cloned, 44);
    return outVal;
  }

  Holder *cloned = nullptr;
  if ( var->m_value.m_holder != nullptr )
    cloned = reinterpret_cast<Holder *>(
        static_cast<uintptr_t>(G4_VCALL<int>(var->m_value.m_holder, 48)));

  CowString constPath;
  if ( cloned != nullptr )
  {
    G4_VCALL<void>(cloned, 32, &constPath.m_slot);
    G4_VCALL<void>(cloned, 44);
  }

  const unsigned int dotPos = sub_1938090(&constPath.m_slot, ".", 0u, 1u);
  if ( dotPos == 0xFFFFFFFFu )
    return ConvertIntToDoubleViaHolder(-1);

  if ( constPath.Length() < dotPos + 1u )
    sub_1900210("basic_string::substr");

  G4CowStringSlot nameSlot{};
  sub_193A6F0(&nameSlot, &constPath.m_slot, dotPos + 1u, constPath.Length());
  CowString constName;
  constName.Adopt(nameSlot.data);

  G4CowStringSlot sectionSlot{};
  sub_193A6F0(&sectionSlot, &constPath.m_slot, 0u, dotPos);
  CowString sectionName;
  sectionName.Adopt(sectionSlot.data);

  const int constVal = GetDebugConstantsInstance()->GetConstant(
      reinterpret_cast<const char **>(&sectionName.m_slot),
      reinterpret_cast<const char **>(&constName.m_slot));
  return ConvertIntToDoubleViaHolder(constVal);
}
