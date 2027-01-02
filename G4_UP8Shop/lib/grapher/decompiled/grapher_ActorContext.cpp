#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorContext.h"

namespace {

// GNU libstdc++ 32-bit _Rb_tree_node<std::pair<void * const, void *>> layout (24 bytes).
struct PtrMapNode {
  uint32_t    color;  // +0x00
  PtrMapNode *parent; // +0x04
  PtrMapNode *left;   // +0x08
  PtrMapNode *right;  // +0x0c
  uintptr_t   key;    // +0x10
  void       *value;  // +0x14
};

void InitEmptyRbTree(G4RbTreeRaw &tree)
{
  tree.m_headerColor = 0;
  tree.m_parent = nullptr;
  tree.m_left = &tree.m_headerColor;
  tree.m_right = &tree.m_headerColor;
  tree.m_nodeCount = 0;
}

PtrMapNode *GetSentinel(G4RbTreeRaw &tree)
{
  return reinterpret_cast<PtrMapNode *>(&tree.m_headerColor);
}

PtrMapNode *FindPtrMapNode(G4RbTreeRaw &tree, uintptr_t key)
{
  PtrMapNode *sentinel = GetSentinel(tree);
  PtrMapNode *cur = reinterpret_cast<PtrMapNode *>(tree.m_parent);
  PtrMapNode *candidate = sentinel;
  while ( cur != nullptr )
  {
    if ( cur->key >= key )
    {
      candidate = cur;
      cur = cur->left;
    }
    else
    {
      cur = cur->right;
    }
  }
  if ( candidate != sentinel && candidate->key <= key )
    return candidate;
  return nullptr;
}

PtrMapNode *FindOrInsertPtrMapNode(G4RbTreeRaw &tree, uintptr_t key)
{
  PtrMapNode *sentinel = GetSentinel(tree);
  PtrMapNode *parent = sentinel;
  PtrMapNode *cur = reinterpret_cast<PtrMapNode *>(tree.m_parent);
  bool insertLeft = true;

  while ( cur != nullptr )
  {
    parent = cur;
    if ( key < cur->key )
    {
      insertLeft = true;
      cur = cur->left;
    }
    else
    {
      insertLeft = false;
      cur = cur->right;
    }
  }

  PtrMapNode *existing = parent;
  if ( insertLeft )
  {
    if ( parent != reinterpret_cast<PtrMapNode *>(tree.m_left) )
      existing = reinterpret_cast<PtrMapNode *>(sub_19048F0(parent));
    else
      existing = nullptr;
  }

  if ( existing != nullptr && existing->key >= key )
    return existing;

  auto *node = reinterpret_cast<PtrMapNode *>(opNew(sizeof(PtrMapNode)));
  node->key = key;
  node->value = nullptr;

  const bool leftChild = (parent == sentinel) || (key < parent->key);
  sub_1904970(leftChild ? 1 : 0, node, parent, sentinel);
  ++tree.m_nodeCount;
  return node;
}

void CloneHolderInto(grapher::ActorVariable *dst, const grapher::ActorVariable *src)
{
  if ( dst->m_debugInfos != nullptr )
    dst->m_debugInfos->m_dirty = false;

  grapher::Holder *cloned = nullptr;
  if ( src->m_value.m_holder != nullptr )
    cloned = reinterpret_cast<grapher::Holder *>(
        static_cast<uintptr_t>(G4_VCALL<int>(src->m_value.m_holder, 48)));

  grapher::Holder *oldHolder = dst->m_value.m_holder;
  dst->m_value.m_holder = cloned;
  if ( oldHolder != nullptr )
    G4_VCALL<void>(oldHolder, 44);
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

} // namespace

// ----------------------------------------------------------------------------
// Function: grapher::ActorContext::ActorContext
// Binary VA: 0x13bfe30
// ----------------------------------------------------------------------------
grapher::ActorContext::ActorContext(const char *name)
  : m_name(nullptr)
{
  InitEmptyRbTree(m_customVars);
  InitEmptyRbTree(m_actorVars);

  ActorManager *mgr = ActorManager::GetInstance();
  if ( (mgr->m_grapherMode & 0x20u) != 0 )
  {
    auto *nameSlot = reinterpret_cast<G4CowStringSlot *>(
        gll_operator_new(sizeof(G4CowStringSlot),
                         "F:/G4/G4_UP8Shop/lib/grapher/src/Core/ActorContext.cpp",
                         26));
    nameSlot->data = reinterpret_cast<char *>(&dword_213B814);
    m_name = nameSlot;
  }

  if ( m_name != nullptr )
  {
    const char *srcName = (name != nullptr) ? name : "unknown";
    const size_t srcLen = (name != nullptr) ? std::strlen(name) : 7u;
    g4_std_compat::string_assign(m_name, srcName, srcLen);
  }
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorContext::_GetAValue
// Binary VA: 0x13bffa0
// ----------------------------------------------------------------------------
int grapher::ActorContext::_GetAValue(ActorVariable *var)
{
  PtrMapNode *node = FindPtrMapNode(m_actorVars, reinterpret_cast<uintptr_t>(var));
  if ( node != nullptr )
    return static_cast<int>(reinterpret_cast<uintptr_t>(node->value));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorContext::_ResetAValue
// Binary VA: 0x13bfff0
// ----------------------------------------------------------------------------
void grapher::ActorContext::_ResetAValue(ActorVariable *var)
{
  PtrMapNode *node = FindPtrMapNode(m_actorVars, reinterpret_cast<uintptr_t>(var));
  if ( node != nullptr )
  {
    void *unlinked = reinterpret_cast<void *>(sub_1904AE0(node, GetSentinel(m_actorVars)));
    opDelete(unlinked);
    --m_actorVars.m_nodeCount;
  }
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorContext::_SetAValue
// Binary VA: 0x13c0060
// ----------------------------------------------------------------------------
grapher::ActorVariable * grapher::ActorContext::_SetAValue(ActorVariable *var, ActorVariable *val)
{
  const uintptr_t key = reinterpret_cast<uintptr_t>(var);
  PtrMapNode *existing = FindPtrMapNode(m_actorVars, key);
  if ( existing != nullptr )
  {
    auto *oldVal = reinterpret_cast<ActorVariable *>(existing->value);
    if ( oldVal != val && oldVal != nullptr )
    {
      oldVal->~ActorVariable();
      opDelete(oldVal);
    }
    existing->value = val;
    return reinterpret_cast<ActorVariable *>(existing);
  }

  PtrMapNode *inserted = FindOrInsertPtrMapNode(m_actorVars, key);
  inserted->value = val;
  return reinterpret_cast<ActorVariable *>(inserted);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorContext::RegisterAVar
// Binary VA: 0x13c0460
// ----------------------------------------------------------------------------
int grapher::ActorContext::RegisterAVar(ActorVariable *var)
{
  auto *copy = reinterpret_cast<ActorVariable *>(
      gll_operator_new(sizeof(ActorVariable),
                       "F:/G4/G4_UP8Shop/lib/grapher/src/Core/ActorContext.cpp",
                       118));
  new (copy) ActorVariable();
  CloneHolderInto(copy, var);
  return static_cast<int>(reinterpret_cast<uintptr_t>(GetDefaultActorContext()->_SetAValue(var, copy)));
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorContext::LoadAVar
// Binary VA: 0x13c0560
// ----------------------------------------------------------------------------
int grapher::ActorContext::LoadAVar(ActorVariable *var)
{
  auto *saved = reinterpret_cast<ActorVariable *>(static_cast<uintptr_t>(_GetAValue(var)));
  if ( saved == nullptr )
  {
    auto *defaultVal = reinterpret_cast<ActorVariable *>(
        static_cast<uintptr_t>(GetDefaultActorContext()->_GetAValue(var)));
    saved = reinterpret_cast<ActorVariable *>(
        gll_operator_new(sizeof(ActorVariable),
                         "F:/G4/G4_UP8Shop/lib/grapher/src/Core/ActorContext.cpp",
                         142));
    new (saved) ActorVariable();
    if ( defaultVal != nullptr )
      CloneHolderInto(saved, defaultVal);
    _SetAValue(var, saved);
  }

  if ( var->m_debugInfos != nullptr )
    var->m_debugInfos->m_dirty = false;

  int clonedHolder = 0;
  if ( saved->m_value.m_holder != nullptr )
    clonedHolder = G4_VCALL<int>(saved->m_value.m_holder, 48);

  Holder *oldHolder = var->m_value.m_holder;
  var->m_value.m_holder = reinterpret_cast<Holder *>(static_cast<uintptr_t>(clonedHolder));
  if ( oldHolder != nullptr )
    return G4_VCALL<int>(oldHolder, 44);
  return clonedHolder;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorContext::SaveAVar
// Binary VA: 0x13c06e0
// ----------------------------------------------------------------------------
int grapher::ActorContext::SaveAVar(ActorVariable *var)
{
  auto *saved = reinterpret_cast<ActorVariable *>(static_cast<uintptr_t>(_GetAValue(var)));
  if ( saved == nullptr )
  {
    saved = reinterpret_cast<ActorVariable *>(
        gll_operator_new(sizeof(ActorVariable),
                         "F:/G4/G4_UP8Shop/lib/grapher/src/Core/ActorContext.cpp",
                         161));
    new (saved) ActorVariable();
    _SetAValue(var, saved);
  }

  if ( saved->m_debugInfos != nullptr )
    saved->m_debugInfos->m_dirty = false;

  int clonedHolder = 0;
  if ( var->m_value.m_holder != nullptr )
    clonedHolder = G4_VCALL<int>(var->m_value.m_holder, 48);

  Holder *oldHolder = saved->m_value.m_holder;
  saved->m_value.m_holder = reinterpret_cast<Holder *>(static_cast<uintptr_t>(clonedHolder));
  if ( oldHolder != nullptr )
    return G4_VCALL<int>(oldHolder, 44);
  return clonedHolder;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorContext::DelAValue
// Binary VA: 0x13c07a0
// ----------------------------------------------------------------------------
void grapher::ActorContext::DelAValue(ActorVariable *var)
{
  PtrMapNode *node = FindPtrMapNode(m_actorVars, reinterpret_cast<uintptr_t>(var));
  if ( node != nullptr )
  {
    auto *saved = reinterpret_cast<ActorVariable *>(node->value);
    if ( saved != nullptr )
    {
      saved->~ActorVariable();
      opDelete(saved);
    }
    void *unlinked = reinterpret_cast<void *>(sub_1904AE0(node, GetSentinel(m_actorVars)));
    opDelete(unlinked);
    --m_actorVars.m_nodeCount;
  }
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorContext::UnRegisterAVar
// Binary VA: 0x13c0830
// ----------------------------------------------------------------------------
void grapher::ActorContext::UnRegisterAVar(ActorVariable *var)
{
  GetDefaultActorContext()->DelAValue(var);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorContext::_DelCValue
// Binary VA: 0x13c08d0
// ----------------------------------------------------------------------------
void grapher::ActorContext::_DelCValue(void *key)
{
  PtrMapNode *node = FindPtrMapNode(m_customVars, reinterpret_cast<uintptr_t>(key));
  if ( node != nullptr )
  {
    if ( node->value != nullptr )
      G4_VCALL<void>(node->value, 4);
    void *unlinked = reinterpret_cast<void *>(sub_1904AE0(node, GetSentinel(m_customVars)));
    opDelete(unlinked);
    --m_customVars.m_nodeCount;
  }
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorContext::Reset
// Binary VA: 0x13c0950
// ----------------------------------------------------------------------------
void grapher::ActorContext::Reset()
{
  PtrMapNode *customSentinel = GetSentinel(m_customVars);
  for ( auto *it = reinterpret_cast<PtrMapNode *>(m_customVars.m_left);
        it != customSentinel;
        it = reinterpret_cast<PtrMapNode *>(sub_1904890(it)) )
  {
    if ( it->value != nullptr )
      G4_VCALL<void>(it->value, 4);
  }
  if ( m_customVars.m_parent != nullptr )
  {
    g4_std::Rb_tree_void_pair_void_const_gra_635ee2::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_customVars)),
        reinterpret_cast<uint32_t *>(m_customVars.m_parent));
  }
  InitEmptyRbTree(m_customVars);

  PtrMapNode *actorSentinel = GetSentinel(m_actorVars);
  for ( auto *it = reinterpret_cast<PtrMapNode *>(m_actorVars.m_left);
        it != actorSentinel;
        it = reinterpret_cast<PtrMapNode *>(sub_1904890(it)) )
  {
    auto *saved = reinterpret_cast<ActorVariable *>(it->value);
    if ( saved != nullptr )
    {
      saved->~ActorVariable();
      opDelete(saved);
    }
  }
  if ( m_actorVars.m_parent != nullptr )
  {
    g4_std::Rb_tree_grapher_ActorVariable_pa_d58c83::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_actorVars)),
        reinterpret_cast<uint32_t *>(m_actorVars.m_parent));
  }
  InitEmptyRbTree(m_actorVars);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorContext::_Release
// Binary VA: 0x13c0d60
// ----------------------------------------------------------------------------
void grapher::ActorContext::_Release()
{
  ActorManager::GetInstance()->RemoveFromUpdateList(this);
  Reset();
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorContext::~ActorContext
// Binary VA: 0x13c0e00
// ----------------------------------------------------------------------------
grapher::ActorContext::~ActorContext()
{
  if ( m_name != nullptr )
  {
    g4_std::string::Destroy(m_name);
    opDelete(m_name);
    m_name = nullptr;
  }
  _Release();
  if ( m_actorVars.m_parent != nullptr )
  {
    g4_std::Rb_tree_grapher_ActorVariable_pa_d58c83::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_actorVars)),
        reinterpret_cast<uint32_t *>(m_actorVars.m_parent));
  }
  if ( m_customVars.m_parent != nullptr )
  {
    g4_std::Rb_tree_void_pair_void_const_gra_635ee2::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_customVars)),
        reinterpret_cast<uint32_t *>(m_customVars.m_parent));
  }
}
