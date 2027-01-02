#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorManager.h"

namespace {

constexpr const char *kGrapherConfigPath = "../../../../../lib/grapher/inc/grapher/../config.h";
constexpr const char *kActorManagerSourcePath = "F:/G4/G4_UP8Shop/lib/grapher/src/Core/ActorManager.cpp";

using ActorFactoryFn = grapher::ActorBase *(*)(uint32_t uniqueId, char **typeName, int xmlNode);

struct ManualEventNode {
  uint32_t                  color;
  ManualEventNode          *parent;
  ManualEventNode          *left;
  ManualEventNode          *right;
  uint32_t                  eventHash;
  grapher::ManualEventActor entry;
};

struct UpdateListNode {
  uint32_t                 color;
  UpdateListNode          *parent;
  UpdateListNode          *left;
  UpdateListNode          *right;
  grapher::ContextualActor key;
  grapher::ActorBase      *actor;
};

struct QueuedEventNode {
  QueuedEventNode       *next;
  QueuedEventNode       *prev;
  grapher::ActorBase    *actor;
  grapher::ActorContext *context;
  int32_t                pinIndex;
};

struct ActorFactoryNode {
  uint32_t          color;
  ActorFactoryNode *parent;
  ActorFactoryNode *left;
  ActorFactoryNode *right;
  char             *typeName;
  ActorFactoryFn    factory;
};

struct CancelVisitedNode {
  uint32_t           color;
  CancelVisitedNode *parent;
  CancelVisitedNode *left;
  CancelVisitedNode *right;
  uintptr_t          actorPtr;
};

struct CancelQueueNode {
  CancelQueueNode    *next;
  CancelQueueNode    *prev;
  grapher::ActorBase *actor;
};

void DestroyCowStringData(char *strData)
{
  uint32_t *rep = reinterpret_cast<uint32_t *>(strData - 12);
  if (rep != dword_213B808 && __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(strData - 4), -1) <= 0)
    g4_std_compat::string_rep_destroy(rep);
}

grapher::ActorContext *GetDefaultActorContext(bool useNoopDtor)
{
  if (byte_20D6700 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D6700)) != 0)
  {
    new (&unk_20D6720) grapher::ActorContext("default");
    _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D6700));
    void (*dtor)(void *) = useNoopDtor
      ? reinterpret_cast<void (*)(void *)>(g4_noop_dtor)
      : +[](void *p) { reinterpret_cast<grapher::ActorContext *>(p)->~ActorContext(); };
    __cxa_atexit(dtor, &unk_20D6720, &unk_20D1280);
  }
  return reinterpret_cast<grapher::ActorContext *>(&unk_20D6720);
}

void EnsureEventNameCrcTable()
{
  if (LOBYTE(g4_guard_5c4b7d5421[0]) != 0)
    return;
  if (_cxa_guard_acquire(g4_guard_5c4b7d5421) == 0)
    return;

  memset(g4_fnstatic_9e962ebe99, 0, sizeof(g4_fnstatic_9e962ebe99));
  for (uint32_t entry = 0; entry < 256u; ++entry)
  {
    uint32_t reflected = 0;
    for (int bit = 0; bit < 8; ++bit)
    {
      if ((entry & (1u << bit)) != 0)
        reflected |= 1u << (7 - bit);
    }

    int32_t crc = static_cast<int32_t>(reflected << 24);
    for (int bit = 0; bit < 8; ++bit)
      crc = (crc << 1) ^ ((crc >> 31) & 0x04C11DB7);

    uint32_t out = 0;
    uint32_t u = static_cast<uint32_t>(crc);
    for (int bit = 31; bit >= 0; --bit)
    {
      if ((u & 1u) != 0)
        out |= 1u << bit;
      u >>= 1;
    }
    g4_fnstatic_9e962ebe99[entry] = out;
  }
  _cxa_guard_release(g4_guard_5c4b7d5421);
}

uint32_t ComputeEventNameHash(const char *eventName)
{
  uint32_t lowerStr[4];
  int dummyTag = 0;
  g4_std_compat::string_construct_from_cstr(
    static_cast<int>(reinterpret_cast<uintptr_t>(lowerStr)),
    eventName,
    static_cast<int>(reinterpret_cast<uintptr_t>(&dummyTag)));
  GLFUtils::ToLowerCase(reinterpret_cast<int *>(lowerStr), 0, -1);

  EnsureEventNameCrcTable();

  const char *text = reinterpret_cast<const char *>(static_cast<uintptr_t>(lowerStr[0]));
  size_t len = strlen(text);
  uint32_t hash = 0;
  if (len != 0)
  {
    uint32_t crc = 0xFFFFFFFFu;
    for (size_t idx = 0; idx < len; ++idx)
    {
      uint8_t ch = static_cast<uint8_t>(text[idx]);
      crc = (crc >> 8) ^ g4_fnstatic_9e962ebe99[static_cast<uint8_t>(crc) ^ ch];
    }
    hash = ~crc;
  }

  DestroyCowStringData(const_cast<char *>(text));
  return hash;
}

template <typename T>
void AppendGrapherVector(G4VectorRaw &vec, const T &value)
{
  T *finish = static_cast<T *>(vec.m_finish);
  T *endCap = static_cast<T *>(vec.m_endOfStorage);
  if (finish != endCap)
  {
    if (finish != nullptr)
      *finish = value;
    vec.m_finish = finish + 1;
    return;
  }

  T *start = static_cast<T *>(vec.m_start);
  uint32_t oldCount = static_cast<uint32_t>(finish - start);
  uint32_t maxElements = 0xFFFFFFFFu / static_cast<uint32_t>(sizeof(T));
  uint32_t newCap = 1u;
  if (oldCount != 0)
  {
    uint32_t doubled = oldCount * 2u;
    newCap = (oldCount <= doubled && doubled <= maxElements) ? doubled : maxElements;
  }

  T *newBuf = reinterpret_cast<T *>(
    static_cast<uintptr_t>(gll_operator_new(newCap * sizeof(T), kGrapherConfigPath, 146)));
  if (oldCount != 0)
    memcpy(newBuf, start, oldCount * sizeof(T));
  newBuf[oldCount] = value;

  if (start != nullptr)
    sub_4EB800(static_cast<int>(reinterpret_cast<uintptr_t>(start)));

  vec.m_start = newBuf;
  vec.m_finish = newBuf + oldCount + 1;
  vec.m_endOfStorage = newBuf + newCap;
}

void InitEmptyRbTree(G4RbTreeRaw &tree)
{
  tree.m_headerColor = 0;
  tree.m_parent = nullptr;
  tree.m_left = &tree.m_headerColor;
  tree.m_right = &tree.m_headerColor;
  tree.m_nodeCount = 0;
}

int CompareCowString(const char *lhs, size_t lhsLen, const char *rhs, size_t rhsLen)
{
  size_t minLen = lhsLen < rhsLen ? lhsLen : rhsLen;
  int cmp = memcmp(lhs, rhs, minLen);
  if (cmp != 0)
    return cmp;
  return static_cast<int>(lhsLen) - static_cast<int>(rhsLen);
}

ActorFactoryNode *FindActorFactory(const G4RbTreeRaw &factories, const char *typeName, size_t typeNameLen)
{
  const void *headerEnd = &factories.m_headerColor;
  ActorFactoryNode *cur = static_cast<ActorFactoryNode *>(factories.m_parent);
  ActorFactoryNode *best = nullptr;
  while (cur != nullptr)
  {
    size_t nodeLen = *reinterpret_cast<uint32_t *>(cur->typeName - 12);
    if (CompareCowString(cur->typeName, nodeLen, typeName, typeNameLen) >= 0)
    {
      best = cur;
      cur = cur->left;
    }
    else
    {
      cur = cur->right;
    }
  }
  if (best == nullptr || best == headerEnd)
    return nullptr;
  size_t bestLen = *reinterpret_cast<uint32_t *>(best->typeName - 12);
  if (CompareCowString(typeName, typeNameLen, best->typeName, bestLen) < 0)
    return nullptr;
  return best;
}

ManualEventNode *FindManualEventNode(const G4RbTreeRaw &manualEvents, uint32_t eventHash)
{
  ManualEventNode *cur = static_cast<ManualEventNode *>(manualEvents.m_parent);
  ManualEventNode *best = nullptr;
  while (cur != nullptr)
  {
    if (cur->eventHash >= eventHash)
    {
      best = cur;
      cur = cur->left;
    }
    else
    {
      cur = cur->right;
    }
  }
  if (best != nullptr && best->eventHash == eventHash)
    return best;
  return nullptr;
}

bool ContextualActorLess(uint32_t lhsId, uintptr_t lhsCtx, uint32_t rhsId, uintptr_t rhsCtx)
{
  if (lhsId != rhsId)
    return lhsId < rhsId;
  return lhsCtx < rhsCtx;
}

UpdateListNode *FindOrInsertUpdateListNode(G4RbTreeRaw &updateList, uint32_t actorId, grapher::ActorContext *ctx)
{
  void *headerEnd = &updateList.m_headerColor;
  uintptr_t ctxAddr = reinterpret_cast<uintptr_t>(ctx);

  UpdateListNode *cur = static_cast<UpdateListNode *>(updateList.m_parent);
  UpdateListNode *parent = reinterpret_cast<UpdateListNode *>(headerEnd);
  bool insertLeft = true;
  while (cur != nullptr)
  {
    parent = cur;
    insertLeft = ContextualActorLess(actorId, ctxAddr, cur->key.m_actorId, reinterpret_cast<uintptr_t>(cur->key.m_context));
    cur = insertLeft ? cur->left : cur->right;
  }

  // Check for existing duplicate key using standard std::_Rb_tree::_M_insert_unique semantics.
  UpdateListNode *prev = parent;
  if (insertLeft)
  {
    if (parent != updateList.m_left)
      prev = reinterpret_cast<UpdateListNode *>(static_cast<uintptr_t>(sub_19048F0(static_cast<int>(reinterpret_cast<uintptr_t>(parent)))));
    else
      prev = nullptr;
  }
  if (prev != nullptr && !ContextualActorLess(prev->key.m_actorId, reinterpret_cast<uintptr_t>(prev->key.m_context), actorId, ctxAddr))
    return prev;

  bool goLeft = (parent == headerEnd) || insertLeft;
  UpdateListNode *node = reinterpret_cast<UpdateListNode *>(
    static_cast<uintptr_t>(gll_operator_new(0x1Cu, kGrapherConfigPath, 146)));
  node->key.m_actorId = actorId;
  node->key.m_context = ctx;
  node->actor = nullptr;
  sub_1904970(goLeft ? 1 : 0, node, parent, headerEnd);
  ++updateList.m_nodeCount;
  return node;
}

} // namespace

// Binary VA: 0x13c6010
grapher::ActorManager::ActorManager()
{
  InitEmptyRbTree(m_actorFactories);
  m_files = {nullptr, nullptr, nullptr};
  InitEmptyRbTree(m_updateList);
  m_pendingOps = {nullptr, nullptr, nullptr};
  InitEmptyRbTree(m_manualEvents);
  m_queuedEvents.m_next = &m_queuedEvents;
  m_queuedEvents.m_prev = &m_queuedEvents;
  m_immediateFireDepth = 0;
  m_vec70 = {nullptr, nullptr, nullptr};
  m_debugController = nullptr;
  m_verifyOnLoad = true;
  m_fileMonitor = nullptr;
  int dummyTag = 0;
  g4_std::string::construct_from_cstr(
    static_cast<int>(reinterpret_cast<uintptr_t>(&m_templatePath)),
    "templates.xml",
    static_cast<int>(reinterpret_cast<uintptr_t>(&dummyTag)));
  m_grapherMode = 49u;
  m_queueEvents = true;
}

// Binary VA: 0x13c6130
int *grapher::ActorManager::FlushStringTables()
{
  grapher::ActorFile **curFile = static_cast<grapher::ActorFile **>(m_files.m_start);
  grapher::ActorFile **endFile = static_cast<grapher::ActorFile **>(m_files.m_finish);
  for (; curFile != endFile; ++curFile)
  {
    grapher::ActorFile *file = *curFile;
    grapher::ActorBase **curActor = static_cast<grapher::ActorBase **>(file->m_actors.m_start);
    grapher::ActorBase **endActor = static_cast<grapher::ActorBase **>(file->m_actors.m_finish);
    for (; curActor != endActor; ++curActor)
      (*curActor)->FlushStringTables();
    endFile = static_cast<grapher::ActorFile **>(m_files.m_finish);
  }
  return reinterpret_cast<int *>(endFile);
}

// Binary VA: 0x13c61a0
void grapher::ActorManager::AddIntoUpdateList(grapher::ActorBase *actor, grapher::ActorContext *ctx)
{
  if (ctx == nullptr || actor == nullptr)
    return;
  PendingUpdateOp op{actor, ctx, 0};
  AppendGrapherVector<PendingUpdateOp>(m_pendingOps, op);
}

// Binary VA: 0x13c6380
void grapher::ActorManager::RemoveFromUpdateList(grapher::ActorBase *actor, grapher::ActorContext *ctx)
{
  if (ctx == nullptr || actor == nullptr)
    return;
  PendingUpdateOp op{actor, ctx, 1};
  AppendGrapherVector<PendingUpdateOp>(m_pendingOps, op);
}

// Binary VA: 0x13c6560
void grapher::ActorManager::RemoveFromUpdateList(grapher::ActorContext *ctx)
{
  if (ctx == nullptr)
    return;
  PendingUpdateOp op{nullptr, ctx, 2};
  AppendGrapherVector<PendingUpdateOp>(m_pendingOps, op);
}

// Binary VA: 0x13c6720
grapher::ActorFile *grapher::ActorManager::GetActorFile(const void *fileName)
{
  char *lowerName = nullptr;
  g4_std::string::construct_copy(&lowerName, fileName);
  if (*reinterpret_cast<int32_t *>(lowerName - 4) >= 0)
    sub_19397C0(reinterpret_cast<const void **>(reinterpret_cast<uintptr_t>(&lowerName)));

  uint32_t nameLen = *reinterpret_cast<uint32_t *>(lowerName - 12);
  for (uint32_t idx = 0; idx < nameLen; ++idx)
  {
    unsigned int ch = static_cast<unsigned int>(lowerName[idx]);
    if (ch <= 0xFFu)
      ch = *reinterpret_cast<const uint16_t *>(tolower_tab_ + 2 * ch + 2);
    lowerName[idx] = static_cast<char>(ch);
  }

  grapher::ActorFile *found = nullptr;
  grapher::ActorFile **cur = static_cast<grapher::ActorFile **>(m_files.m_start);
  grapher::ActorFile **end = static_cast<grapher::ActorFile **>(m_files.m_finish);
  for (; cur != end; ++cur)
  {
    const char *candidate = (*cur)->m_fileName.data;
    if (*reinterpret_cast<const uint32_t *>(candidate - 12) == nameLen && memcmp(candidate, lowerName, nameLen) == 0)
    {
      found = *cur;
      break;
    }
  }

  DestroyCowStringData(lowerName);
  return found;
}

// Binary VA: 0x13c68a0
grapher::ActorFile *grapher::ActorManager::GetActorFileFromUniqueId(int uniqueId)
{
  int fileIndex = uniqueId >> 20;
  if (fileIndex >= 0)
  {
    grapher::ActorFile **start = static_cast<grapher::ActorFile **>(m_files.m_start);
    grapher::ActorFile **finish = static_cast<grapher::ActorFile **>(m_files.m_finish);
    if (fileIndex < static_cast<int>(finish - start))
      return start[fileIndex];
  }
  return nullptr;
}

// Binary VA: 0x13c68e0
int grapher::ActorManager::AddActorVariable(grapher::ActorVariable *var)
{
  grapher::ActorFile **start = static_cast<grapher::ActorFile **>(m_files.m_start);
  grapher::ActorFile **finish = static_cast<grapher::ActorFile **>(m_files.m_finish);
  int fileCount = static_cast<int>(finish - start);
  int fileIndex = static_cast<int>(var->m_uniqueId >> 20);
  if (fileIndex < fileCount)
  {
    grapher::ActorFile *file = start[fileIndex];
    AppendGrapherVector<grapher::ActorVariable *>(file->m_variables, var);
    return grapher::ActorContext::RegisterAVar(var);
  }
  return fileCount;
}

// Binary VA: 0x13c6a90
grapher::ActorVariable *grapher::ActorManager::GetVariable(uint32_t uniqueId)
{
  grapher::ActorFile *file = GetActorFileFromUniqueId(static_cast<int>(uniqueId));
  if (file != nullptr)
    return file->FindVariable(static_cast<int32_t>(uniqueId));
  return nullptr;
}

// Binary VA: 0x13c6ae0
void grapher::ActorManager::DeleteActorVariable(uint32_t uniqueId)
{
  grapher::ActorFile **start = static_cast<grapher::ActorFile **>(m_files.m_start);
  grapher::ActorFile **finish = static_cast<grapher::ActorFile **>(m_files.m_finish);
  int fileIndex = static_cast<int>(uniqueId >> 20);
  if (fileIndex < static_cast<int>(finish - start))
    start[fileIndex]->RemoveActorVariable(uniqueId);
}

// Binary VA: 0x13c6b30
char *grapher::ActorManager::RegisterActorForManualEvent(char **eventName, grapher::ActorBase *actor, int pinIndex)
{
  if (actor == nullptr)
    return nullptr;
  if (*reinterpret_cast<uint32_t *>(*eventName - 12) == 0)
    return *eventName;

  uint32_t hash = ComputeEventNameHash(*eventName);
  if (FindManualEventNode(m_manualEvents, hash) != nullptr)
    return nullptr;

  void *headerEnd = &m_manualEvents.m_headerColor;
  ManualEventNode *cur = static_cast<ManualEventNode *>(m_manualEvents.m_parent);
  ManualEventNode *parent = reinterpret_cast<ManualEventNode *>(headerEnd);
  bool insertLeft = true;
  while (cur != nullptr)
  {
    parent = cur;
    insertLeft = (hash < cur->eventHash);
    cur = insertLeft ? cur->left : cur->right;
  }

  ManualEventNode *node = static_cast<ManualEventNode *>(operator new(sizeof(ManualEventNode)));
  node->eventHash = hash;
  node->entry.m_actor = actor;
  node->entry.m_field04 = 0;
  node->entry.m_pinIndex = pinIndex;
  sub_1904970((parent == headerEnd || insertLeft) ? 1 : 0, node, parent, headerEnd);
  ++m_manualEvents.m_nodeCount;
  return reinterpret_cast<char *>(static_cast<uintptr_t>(pinIndex));
}

// Binary VA: 0x13c71c0
void grapher::ActorManager::DeregisterActorForManualEvent(char **eventName)
{
  if (*reinterpret_cast<uint32_t *>(*eventName - 12) == 0)
    return;

  uint32_t hash = ComputeEventNameHash(*eventName);
  ManualEventNode *node = FindManualEventNode(m_manualEvents, hash);
  if (node != nullptr)
  {
    void *unlinked = reinterpret_cast<void *>(
      static_cast<uintptr_t>(sub_1904AE0(node, &m_manualEvents.m_headerColor)));
    opDelete(unlinked);
    --m_manualEvents.m_nodeCount;
  }
}

// Binary VA: 0x13c7490
bool grapher::ActorManager::IsActorRegisteredForManualEvent(char **eventName, grapher::ActorBase *actor, int pinIndex)
{
  if (actor == nullptr || *reinterpret_cast<uint32_t *>(*eventName - 12) == 0)
    return false;

  uint32_t hash = ComputeEventNameHash(*eventName);
  ManualEventNode *node = FindManualEventNode(m_manualEvents, hash);
  return node != nullptr && node->entry.m_actor == actor && node->entry.m_pinIndex == pinIndex;
}

// Binary VA: 0x13c7760
grapher::ActorFile *grapher::ActorManager::GetActorFileFromEventNameHash(uint32_t hash)
{
  grapher::ActorFile **cur = static_cast<grapher::ActorFile **>(m_files.m_start);
  grapher::ActorFile **end = static_cast<grapher::ActorFile **>(m_files.m_finish);
  for (; cur != end; ++cur)
  {
    if (static_cast<uint8_t>((*cur)->HasStartScript(hash)) != 0)
      return *cur;
  }
  return nullptr;
}

// Binary VA: 0x13c77c0
grapher::ActorFile *grapher::ActorManager::FireManualEvent(const char *eventName, grapher::ActorContext *ctx)
{
  if (eventName == nullptr || *eventName == '\0')
    return reinterpret_cast<grapher::ActorFile *>(const_cast<char *>(eventName));

  uint32_t hash = ComputeEventNameHash(eventName);
  ManualEventNode *node = FindManualEventNode(m_manualEvents, hash);

  if (ctx == nullptr)
    ctx = GetDefaultActorContext(false);

  if (node != nullptr)
  {
    node->entry.m_actor->Event(node->entry.m_pinIndex, ctx);
    return nullptr;
  }

  // Lazy-load the ActorFile whose start-script hash header matches, then retry dispatch.
  grapher::ActorFile *file = GetActorFileFromEventNameHash(hash);
  if (file != nullptr && static_cast<uint8_t>(file->Load(true)) != 0)
  {
    ManualEventNode *loadedNode = FindManualEventNode(m_manualEvents, hash);
    if (loadedNode != nullptr)
      loadedNode->entry.m_actor->Event(loadedNode->entry.m_pinIndex, ctx);
  }
  return file;
}

// Binary VA: 0x13c7b90
void grapher::ActorManager::Cancel(grapher::ActorBase *rootActor, grapher::ActorContext *ctx, bool recursive, int pinFilter)
{
  CancelQueueNode queueHead;
  queueHead.next = &queueHead;
  queueHead.prev = &queueHead;
  queueHead.actor = nullptr;

  G4RbTreeRaw visited{};
  InitEmptyRbTree(visited);

  CancelQueueNode *first = reinterpret_cast<CancelQueueNode *>(static_cast<uintptr_t>(opNew(sizeof(CancelQueueNode))));
  first->actor = rootActor;
  sub_1901920(first, &queueHead);

  while (queueHead.next != &queueHead)
  {
    CancelQueueNode *front = queueHead.next;
    grapher::ActorBase *actor = front->actor;
    sub_1901940(front);
    opDelete(front);

    if (actor == nullptr)
      continue;

    // Check if actor has already been visited; if not, insert into visited set.
    uintptr_t actorKey = reinterpret_cast<uintptr_t>(actor);
    void *visitedEnd = &visited.m_headerColor;
    CancelVisitedNode *cur = static_cast<CancelVisitedNode *>(visited.m_parent);
    CancelVisitedNode *parent = reinterpret_cast<CancelVisitedNode *>(visitedEnd);
    bool insertLeft = true;
    while (cur != nullptr)
    {
      parent = cur;
      if (actorKey == cur->actorPtr)
        break;
      insertLeft = (actorKey < cur->actorPtr);
      cur = insertLeft ? cur->left : cur->right;
    }
    if (cur != nullptr)
      continue;

    CancelVisitedNode *visitedNode = reinterpret_cast<CancelVisitedNode *>(static_cast<uintptr_t>(opNew(sizeof(CancelVisitedNode))));
    visitedNode->actorPtr = actorKey;
    sub_1904970((parent == visitedEnd || insertLeft) ? 1 : 0, visitedNode, parent, visitedEnd);
    ++visited.m_nodeCount;

    if (!actor->IsCancellable())
      continue;

    actor->Cancel(ctx);
    if (!recursive && rootActor != actor)
      continue;

    uint32_t *connIter = static_cast<uint32_t *>(actor->m_connections.m_left);
    uint32_t *connEnd = &actor->m_connections.m_headerColor;
    bool allPins = (pinFilter == -666 || rootActor != actor);
    while (connIter != connEnd)
    {
      if (allPins || static_cast<int>(connIter[4]) == pinFilter)
      {
        grapher::ActorInputEvent *evtCur = reinterpret_cast<grapher::ActorInputEvent *>(static_cast<uintptr_t>(connIter[5]));
        grapher::ActorInputEvent *evtEnd = reinterpret_cast<grapher::ActorInputEvent *>(static_cast<uintptr_t>(connIter[6]));
        for (; evtCur != evtEnd; ++evtCur)
        {
          CancelQueueNode *nextNode = reinterpret_cast<CancelQueueNode *>(static_cast<uintptr_t>(opNew(sizeof(CancelQueueNode))));
          nextNode->actor = evtCur->m_actor;
          sub_1901920(nextNode, &queueHead);
        }
      }
      connIter = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_19048E0(connIter)));
    }
  }

  if (visited.m_parent != nullptr)
    grapher::ActorManager_EraseCancelTree(
      static_cast<int>(reinterpret_cast<uintptr_t>(&visited)),
      static_cast<uint32_t *>(visited.m_parent));

  CancelQueueNode *leftover = queueHead.next;
  while (leftover != &queueHead)
  {
    CancelQueueNode *next = leftover->next;
    opDelete(leftover);
    leftover = next;
  }
}

// Binary VA: 0x13c7fa0
void grapher::ActorManager::ManualCancel(const char *eventName, grapher::ActorContext *ctx, bool recursive, int pinFilter)
{
  if (eventName == nullptr || *eventName == '\0')
    return;

  if (ctx == nullptr)
    ctx = GetDefaultActorContext(false);

  uint32_t hash = ComputeEventNameHash(eventName);
  ManualEventNode *node = FindManualEventNode(m_manualEvents, hash);
  if (node != nullptr)
    Cancel(node->entry.m_actor, ctx, recursive, pinFilter);
}

// Binary VA: 0x13c82f0
grapher::ActorBase **grapher::ActorManager::QueueEvent(grapher::ActorBase *actor, int pinIndex, grapher::ActorContext *ctx)
{
  if (!grapher::ActorManager::GetInstance()->m_queueEvents)
    return actor->_FireEvent(pinIndex, ctx);

  QueuedEventNode *node = reinterpret_cast<QueuedEventNode *>(
    static_cast<uintptr_t>(gll_operator_new(sizeof(QueuedEventNode), kGrapherConfigPath, 146)));
  node->actor = actor;
  node->context = ctx;
  node->pinIndex = pinIndex;
  return reinterpret_cast<grapher::ActorBase **>(sub_1901920(node, &m_queuedEvents));
}

// Binary VA: 0x13c8400
unsigned int grapher::ActorManager::Update(int dt)
{
  GetDefaultActorContext(true);

  void *updateEnd = &m_updateList.m_headerColor;
  PendingUpdateOp *opStart = static_cast<PendingUpdateOp *>(m_pendingOps.m_start);
  PendingUpdateOp *opEnd = static_cast<PendingUpdateOp *>(m_pendingOps.m_finish);
  uint32_t opCount = static_cast<uint32_t>(opEnd - opStart);

  for (uint32_t opIdx = 0; opIdx < opCount; ++opIdx)
  {
    PendingUpdateOp *op = static_cast<PendingUpdateOp *>(m_pendingOps.m_start) + opIdx;
    grapher::ActorBase *actor = op->m_actor;
    grapher::ActorContext *ctx = op->m_context;
    uint32_t actorId = (actor != nullptr) ? actor->m_uniqueId : 0xFFFFFFFFu;
    uintptr_t ctxAddr = reinterpret_cast<uintptr_t>(ctx);

    if (op->m_op == 0)
    {
      // Add (actor, ctx) into m_updateList if not already present.
      UpdateListNode *cur = static_cast<UpdateListNode *>(m_updateList.m_parent);
      UpdateListNode *best = nullptr;
      while (cur != nullptr)
      {
        if (!ContextualActorLess(cur->key.m_actorId, reinterpret_cast<uintptr_t>(cur->key.m_context), actorId, ctxAddr))
        {
          best = cur;
          cur = cur->left;
        }
        else
        {
          cur = cur->right;
        }
      }
      if (best != nullptr &&
          !ContextualActorLess(actorId, ctxAddr, best->key.m_actorId, reinterpret_cast<uintptr_t>(best->key.m_context)))
        continue;

      UpdateListNode *node = FindOrInsertUpdateListNode(m_updateList, actorId, ctx);
      node->actor = op->m_actor;
    }
    else if (op->m_op == 1)
    {
      // Remove specific (actor, ctx) from m_updateList.
      UpdateListNode *cur = static_cast<UpdateListNode *>(m_updateList.m_parent);
      UpdateListNode *best = nullptr;
      while (cur != nullptr)
      {
        if (!ContextualActorLess(cur->key.m_actorId, reinterpret_cast<uintptr_t>(cur->key.m_context), actorId, ctxAddr))
        {
          best = cur;
          cur = cur->left;
        }
        else
        {
          cur = cur->right;
        }
      }
      if (best != nullptr &&
          !ContextualActorLess(actorId, ctxAddr, best->key.m_actorId, reinterpret_cast<uintptr_t>(best->key.m_context)) &&
          best->actor == actor)
      {
        int unlinked = sub_1904AE0(best, updateEnd);
        sub_4EB800(unlinked);
        --m_updateList.m_nodeCount;
      }
    }
    else if (op->m_op == 2)
    {
      // Remove all queued events and update-list entries matching ctx.
      if (grapher::ActorManager::GetInstance()->m_queueEvents)
      {
        QueuedEventNode *evt = static_cast<QueuedEventNode *>(m_queuedEvents.m_next);
        while (evt != reinterpret_cast<QueuedEventNode *>(&m_queuedEvents))
        {
          QueuedEventNode *nextEvt = evt->next;
          if (evt->context == ctx)
          {
            sub_1901940(evt);
            sub_4EB800(static_cast<int>(reinterpret_cast<uintptr_t>(evt)));
          }
          evt = nextEvt;
        }
      }

      UpdateListNode *node = static_cast<UpdateListNode *>(m_updateList.m_left);
      while (node != updateEnd)
      {
        UpdateListNode *nextNode = reinterpret_cast<UpdateListNode *>(
          static_cast<uintptr_t>(sub_1904890(static_cast<int>(reinterpret_cast<uintptr_t>(node)))));
        if (node->key.m_context == ctx)
        {
          int unlinked = sub_1904AE0(node, updateEnd);
          sub_4EB800(unlinked);
          --m_updateList.m_nodeCount;
        }
        node = nextNode;
      }
    }
  }
  m_pendingOps.m_finish = m_pendingOps.m_start;

  // Dispatch queued events.
  if (grapher::ActorManager::GetInstance()->m_queueEvents)
  {
    while (m_queuedEvents.m_next != &m_queuedEvents)
    {
      QueuedEventNode *front = static_cast<QueuedEventNode *>(m_queuedEvents.m_next);
      front->actor->_FireEvent(front->pinIndex, front->context);
      QueuedEventNode *toRemove = static_cast<QueuedEventNode *>(m_queuedEvents.m_next);
      sub_1901940(toRemove);
      sub_4EB800(static_cast<int>(reinterpret_cast<uintptr_t>(toRemove)));
    }
  }

  // Tick all active updatable actors.
  unsigned int lastIter = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(m_updateList.m_left));
  UpdateListNode *iter = static_cast<UpdateListNode *>(m_updateList.m_left);
  while (iter != updateEnd)
  {
    iter->actor->Update(dt, iter->key.m_context);
    lastIter = static_cast<unsigned int>(sub_1904890(static_cast<int>(reinterpret_cast<uintptr_t>(iter))));
    iter = reinterpret_cast<UpdateListNode *>(static_cast<uintptr_t>(lastIter));
  }
  return lastIter;
}

// Binary VA: 0x13c90e0
void grapher::ActorManager::GenerateXMLTemplate()
{
  if ((grapher::ActorManager::GetInstance()->m_grapherMode & 4u) != 0)
    return;

  char *xmlText = reinterpret_cast<char *>(&dword_213B814);
  grapher::ActorBase::SetNewFileId(-2);
  grapher::ActorVariable::SetNewFileId(-2);
  GetDefaultActorContext(false);

  g4_std::string::assign(&xmlText, "<actors>\n", 9u);

  void *factoryEnd = &m_actorFactories.m_headerColor;
  for (void *iter = m_actorFactories.m_left;
       iter != factoryEnd;
       iter = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_1904890(static_cast<int>(reinterpret_cast<uintptr_t>(iter))))))
  {
    ActorFactoryNode *node = static_cast<ActorFactoryNode *>(iter);
    uint32_t emptyXmlNode = 0;
    sub_B7CCD0(&emptyXmlNode);
    char *typeNameCopy = nullptr;
    g4_std::string::construct_copy(&typeNameCopy, &node->typeName);
    grapher::ActorBase *actor = node->factory(0xFFFFFFFFu, &typeNameCopy, static_cast<int>(emptyXmlNode));
    DestroyCowStringData(typeNameCopy);

    if (actor != nullptr)
    {
      G4StdStringSret actorXml = actor->GenerateXMLTemplate();
      g4_std::string::append_str(&xmlText, &actorXml.m_data);
      DestroyCowStringData(actorXml.m_data);
      G4_VCALL<void>(actor, 4); // deleting dtor D0
    }
  }

  g4_std::string::append(&xmlText, "</actors>\n", 10u);

  alignas(16) uint32_t doc[56];
  uint32_t parseResult[3];
  sub_B7F7C0(static_cast<int>(reinterpret_cast<uintptr_t>(doc)));
  sub_B7F870(parseResult, static_cast<int>(reinterpret_cast<uintptr_t>(doc)), xmlText, 0x74u);
  sub_B80BD0(
    static_cast<int>(reinterpret_cast<uintptr_t>(doc)),
    static_cast<int>(reinterpret_cast<uintptr_t>(m_templatePath.data)),
    const_cast<char *>("\t"),
    1,
    0);
  sub_B7F610(static_cast<int>(reinterpret_cast<uintptr_t>(doc)));

  DestroyCowStringData(xmlText);
}

// Binary VA: 0x13c9430
int grapher::ActorManager::GenerateBinaryFiles(const char **outDir)
{
  int modeBits = static_cast<int>(grapher::ActorManager::GetInstance()->m_grapherMode & 5u);
  if (modeBits == 5)
    return modeBits;

  int lastResult = modeBits;
  grapher::ActorFile **cur = static_cast<grapher::ActorFile **>(m_files.m_start);
  grapher::ActorFile **end = static_cast<grapher::ActorFile **>(m_files.m_finish);
  for (; cur != end; ++cur)
    lastResult = (*cur)->Save(outDir);
  return lastResult;
}

// Binary VA: 0x13c94f0
grapher::ActorFile *grapher::ActorManager::AddFile(const char *filePath)
{
  char *pathStr = nullptr;
  int dummyTag = 0;
  g4_std_compat::string_construct_from_cstr(
    static_cast<int>(reinterpret_cast<uintptr_t>(&pathStr)),
    filePath,
    static_cast<int>(reinterpret_cast<uintptr_t>(&dummyTag)));
  grapher::ActorFile *existing = GetActorFile(&pathStr);
  DestroyCowStringData(pathStr);
  if (existing != nullptr)
    return existing;

  int32_t nextFileId = static_cast<int32_t>(
    static_cast<grapher::ActorFile **>(m_files.m_finish) -
    static_cast<grapher::ActorFile **>(m_files.m_start));
  uint32_t fileNameStr[4];
  g4_std_compat::string_construct_from_cstr(
    static_cast<int>(reinterpret_cast<uintptr_t>(fileNameStr)),
    filePath,
    static_cast<int>(reinterpret_cast<uintptr_t>(&dummyTag)) + 2);

  grapher::ActorFile *actorFile = reinterpret_cast<grapher::ActorFile *>(
    static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorFile), kActorManagerSourcePath, 520)));
  new (actorFile) grapher::ActorFile(this, nextFileId, fileNameStr);
  DestroyCowStringData(reinterpret_cast<char *>(static_cast<uintptr_t>(fileNameStr[0])));

  AppendGrapherVector<grapher::ActorFile *>(m_files, actorFile);
  actorFile->Load(false);
  return actorFile;
}

// Binary VA: 0x13c97a0
int grapher::ActorManager::LoadFile(const char *filePath, bool binaryMode)
{
  uint32_t pathStr[4];
  int dummyTag = 0;
  g4_std_compat::string_construct_from_cstr(
    static_cast<int>(reinterpret_cast<uintptr_t>(pathStr)),
    filePath,
    static_cast<int>(reinterpret_cast<uintptr_t>(&dummyTag)));
  grapher::ActorFile *actorFile = GetActorFile(pathStr);
  DestroyCowStringData(reinterpret_cast<char *>(static_cast<uintptr_t>(pathStr[0])));

  if (actorFile == nullptr)
    actorFile = AddFile(filePath);
  return actorFile->Load(binaryMode);
}

// Binary VA: 0x13c9870
void grapher::ActorManager::UnloadAll()
{
  GetDefaultActorContext(true);
  grapher::ActorFile **cur = static_cast<grapher::ActorFile **>(m_files.m_start);
  grapher::ActorFile **end = static_cast<grapher::ActorFile **>(m_files.m_finish);
  for (; cur != end; ++cur)
    (*cur)->Unload(nullptr);
}

// Binary VA: 0x13c9920
void grapher::ActorManager::UnloadActor(grapher::ActorBase *actor)
{
  // 1. Remove from m_updateList.
  void *updateEnd = &m_updateList.m_headerColor;
  UpdateListNode *updateIter = static_cast<UpdateListNode *>(m_updateList.m_left);
  while (updateIter != updateEnd)
  {
    UpdateListNode *next = reinterpret_cast<UpdateListNode *>(
      static_cast<uintptr_t>(sub_1904890(static_cast<int>(reinterpret_cast<uintptr_t>(updateIter)))));
    if (updateIter->actor == actor)
    {
      int unlinked = sub_1904AE0(updateIter, updateEnd);
      sub_4EB800(unlinked);
      --m_updateList.m_nodeCount;
    }
    updateIter = next;
  }

  // 2. Swap-remove matching entries from m_pendingOps.
  PendingUpdateOp *opStart = static_cast<PendingUpdateOp *>(m_pendingOps.m_start);
  PendingUpdateOp *opEnd = static_cast<PendingUpdateOp *>(m_pendingOps.m_finish);
  for (int idx = 0; idx < static_cast<int>(opEnd - opStart); ++idx)
  {
    if (opStart[idx].m_actor == actor)
    {
      opStart[idx] = *(opEnd - 1);
      --opEnd;
      m_pendingOps.m_finish = opEnd;
      --idx;
    }
  }

  // 3. Remove from m_manualEvents.
  void *manualEnd = &m_manualEvents.m_headerColor;
  ManualEventNode *manualIter = static_cast<ManualEventNode *>(m_manualEvents.m_left);
  while (manualIter != manualEnd)
  {
    ManualEventNode *next = reinterpret_cast<ManualEventNode *>(
      static_cast<uintptr_t>(sub_1904890(static_cast<int>(reinterpret_cast<uintptr_t>(manualIter)))));
    if (manualIter->entry.m_actor == actor)
    {
      void *unlinked = reinterpret_cast<void *>(
        static_cast<uintptr_t>(sub_1904AE0(manualIter, manualEnd)));
      operator delete(unlinked);
      --m_manualEvents.m_nodeCount;
    }
    manualIter = next;
  }

  // 4. Remove from m_queuedEvents.
  QueuedEventNode *evt = static_cast<QueuedEventNode *>(m_queuedEvents.m_next);
  while (evt != reinterpret_cast<QueuedEventNode *>(&m_queuedEvents))
  {
    QueuedEventNode *nextEvt = evt->next;
    if (evt->actor == actor)
    {
      sub_1901940(evt);
      sub_4EB800(static_cast<int>(reinterpret_cast<uintptr_t>(evt)));
    }
    evt = nextEvt;
  }
}

// Binary VA: 0x13c9b40
int grapher::ActorManager::ValidateWithTemplate(int *templatePath)
{
  if ((m_grapherMode & 0x11u) != 0x11u)
    return 0;

  alignas(16) uint32_t *doc[52];
  int parseResult[3];
  sub_B7F7C0(static_cast<int>(reinterpret_cast<uintptr_t>(doc)));
  sub_B80300(parseResult, doc, *templatePath, 0x74u, 0);
  if (parseResult[0] != 0)
  {
    sub_B7F610(static_cast<int>(reinterpret_cast<uintptr_t>(doc)));
    return 0;
  }

  uint32_t actorsNode = 0;
  uint32_t tplNode = 0;
  sub_B7CE80(&actorsNode, static_cast<int>(reinterpret_cast<uintptr_t>(doc)), reinterpret_cast<glf::Self *>(const_cast<char *>("actors")));
  sub_B7CE80(&tplNode, static_cast<int>(reinterpret_cast<uintptr_t>(&actorsNode)), reinterpret_cast<glf::Self *>(const_cast<char *>("template")));

  bool hasErrors = false;
  while (pugi::xml_node::child(&tplNode) != -1)
  {
    uint32_t tplNameSlot[1] = {static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_213B814))};
    if (static_cast<uint8_t>(grapher::GetAttr(
          static_cast<int>(reinterpret_cast<uintptr_t>(tplNameSlot)),
          static_cast<int>(tplNode),
          reinterpret_cast<glf::Self *>(const_cast<char *>("name")))) == 0)
    {
      printf(
        "[grapher][warning] actor template %s not found in code\n",
        reinterpret_cast<const char *>(static_cast<uintptr_t>(tplNameSlot[0])));
      DestroyCowStringData(reinterpret_cast<char *>(static_cast<uintptr_t>(tplNameSlot[0])));
      uint32_t nextTpl = 0;
      pugi::xml_node::next_sibling(&nextTpl, static_cast<int>(reinterpret_cast<uintptr_t>(&tplNode)));
      tplNode = nextTpl;
      continue;
    }

    char *tplNameStr = reinterpret_cast<char *>(static_cast<uintptr_t>(tplNameSlot[0]));
    size_t tplNameLen = *reinterpret_cast<uint32_t *>(tplNameStr - 12);
    ActorFactoryNode *factoryNode = FindActorFactory(m_actorFactories, tplNameStr, tplNameLen);
    if (factoryNode == nullptr)
    {
      printf("[grapher][warning] template %s not found in code\n", tplNameStr);
      DestroyCowStringData(tplNameStr);
      uint32_t nextTpl = 0;
      pugi::xml_node::next_sibling(&nextTpl, static_cast<int>(reinterpret_cast<uintptr_t>(&tplNode)));
      tplNode = nextTpl;
      continue;
    }

    struct StringVector {
      char **begin;
      char **end;
      char **cap;
    } propNames{nullptr, nullptr, nullptr};

    uint32_t propNode = 0;
    sub_B7CE80(&propNode, static_cast<int>(reinterpret_cast<uintptr_t>(&tplNode)), reinterpret_cast<glf::Self *>(const_cast<char *>("property")));
    while (pugi::xml_node::child(&propNode) != -1)
    {
      uint32_t propAttrSlot[1] = {static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_213B814))};
      if (static_cast<uint8_t>(grapher::GetAttr(
            static_cast<int>(reinterpret_cast<uintptr_t>(propAttrSlot)),
            static_cast<int>(propNode),
            reinterpret_cast<glf::Self *>(const_cast<char *>("Name")))) != 0)
      {
        if (propNames.end == propNames.cap)
        {
          grapher::ActorManager_StringVectorInsertAux(
            reinterpret_cast<int *>(&propNames),
            reinterpret_cast<uint32_t *>(propNames.end),
            static_cast<int>(reinterpret_cast<uintptr_t>(propAttrSlot)));
        }
        else
        {
          if (propNames.end != nullptr)
            g4_std_compat::string_construct_copy(propNames.end, propAttrSlot);
          ++propNames.end;
        }
      }
      DestroyCowStringData(reinterpret_cast<char *>(static_cast<uintptr_t>(propAttrSlot[0])));
      uint32_t nextProp = 0;
      pugi::xml_node::next_sibling(&nextProp, static_cast<int>(reinterpret_cast<uintptr_t>(&propNode)));
      propNode = nextProp;
    }

    uint32_t emptyNode = 0;
    sub_B7CCD0(&emptyNode);
    char *typeNameCopy = nullptr;
    g4_std_compat::string_construct_copy(&typeNameCopy, tplNameSlot);
    grapher::ActorBase *actor = factoryNode->factory(0xFFFFFFFFu, &typeNameCopy, static_cast<int>(emptyNode));
    DestroyCowStringData(typeNameCopy);

    int xmlPropCount = static_cast<int>(propNames.end - propNames.begin);
    int exePropCount = actor->GetNumProperties();
    if (exePropCount != xmlPropCount)
    {
      printf(
        "[grapher][error] actor=%s has wrong number of properties xml=%d exe=%d\n",
        tplNameStr,
        xmlPropCount,
        exePropCount);
      hasErrors = true;
    }

    // Verify every exe property exists in the XML template.
    for (int exeIdx = 0; exeIdx < actor->GetNumProperties(); ++exeIdx)
    {
      G4StdStringSret exeProp = actor->GetPropertyName(exeIdx);
      uint32_t exePropLen = *reinterpret_cast<uint32_t *>(exeProp.m_data - 12);
      bool foundInXml = false;
      for (char **it = propNames.begin; it != propNames.end; ++it)
      {
        if (*reinterpret_cast<uint32_t *>(*it - 12) == exePropLen && memcmp(*it, exeProp.m_data, exePropLen) == 0)
        {
          foundInXml = true;
          break;
        }
      }
      if (!foundInXml)
      {
        printf(
          "[grapher][error] actor %s property %s located in exe was not found in %s\n",
          tplNameStr,
          exeProp.m_data,
          reinterpret_cast<const char *>(static_cast<uintptr_t>(*templatePath)));
        hasErrors = true;
      }
      DestroyCowStringData(exeProp.m_data);
    }

    // Verify every XML property exists in the exe actor.
    for (int xmlIdx = 0; xmlIdx < static_cast<int>(propNames.end - propNames.begin); ++xmlIdx)
    {
      int exeIdx = 0;
      char *xmlPropStr = propNames.begin[xmlIdx];
      uint32_t xmlPropLen = *reinterpret_cast<uint32_t *>(xmlPropStr - 12);
      for (; exeIdx < actor->GetNumProperties(); ++exeIdx)
      {
        // Original v1.8.2f behavior: queries GetPropertyName(xmlIdx) instead of exeIdx.
        G4StdStringSret exeProp = actor->GetPropertyName(xmlIdx);
        bool matches = (*reinterpret_cast<uint32_t *>(exeProp.m_data - 12) == xmlPropLen &&
                        memcmp(exeProp.m_data, xmlPropStr, xmlPropLen) == 0);
        DestroyCowStringData(exeProp.m_data);
        if (matches)
          break;
      }
      if (exeIdx == actor->GetNumProperties())
      {
        printf(
          "[grapher][error] actor %s property %s located in %s was not found inside exe\n",
          tplNameStr,
          xmlPropStr,
          reinterpret_cast<const char *>(static_cast<uintptr_t>(*templatePath)));
        hasErrors = true;
      }
    }

    for (char **it = propNames.begin; it != propNames.end; ++it)
      DestroyCowStringData(*it);
    if (propNames.begin != nullptr)
      operator delete(propNames.begin);
    DestroyCowStringData(tplNameStr);

    uint32_t nextTpl = 0;
    pugi::xml_node::next_sibling(&nextTpl, static_cast<int>(reinterpret_cast<uintptr_t>(&tplNode)));
    tplNode = nextTpl;
  }

  sub_B7F610(static_cast<int>(reinterpret_cast<uintptr_t>(doc)));
  return hasErrors ? 0 : 1;
}

// Binary VA: 0x13ca650
int grapher::ActorManager::Init()
{
  grapher::ActorBase::SetNewFileId(-1);
  grapher::ActorVariable::SetNewFileId(-1);
  GetDefaultActorContext(true);
  Game::Grapher::RegisterAllGameActors_eabb8480(static_cast<int>(reinterpret_cast<uintptr_t>(this)), 1);
  return ValidateWithTemplate(reinterpret_cast<int *>(&m_templatePath));
}

// Binary VA: 0x13ca720
grapher::ActorBase *grapher::ActorManager::NewActor(void **typeName, int xmlNode, uint32_t uniqueId)
{
  const char *nameStr = static_cast<const char *>(*typeName);
  size_t nameLen = *reinterpret_cast<const uint32_t *>(nameStr - 12);
  ActorFactoryNode *node = FindActorFactory(m_actorFactories, nameStr, nameLen);
  if (node == nullptr)
    return nullptr;

  char *typeNameCopy = nullptr;
  g4_std_compat::string_construct_copy(&typeNameCopy, typeName);
  grapher::ActorBase *actor = node->factory(uniqueId, &typeNameCopy, xmlNode);
  DestroyCowStringData(typeNameCopy);
  return actor;
}

// Binary VA: 0x13ca850
grapher::ActorFile *grapher::ActorManager::Unload(const char *filePath, grapher::ActorContext *ctx)
{
  uint32_t pathStr[4];
  int dummyTag = 0;
  g4_std_compat::string_construct_from_cstr(
    static_cast<int>(reinterpret_cast<uintptr_t>(pathStr)),
    filePath,
    static_cast<int>(reinterpret_cast<uintptr_t>(&dummyTag)));
  grapher::ActorFile *file = GetActorFile(pathStr);
  DestroyCowStringData(reinterpret_cast<char *>(static_cast<uintptr_t>(pathStr[0])));

  if (file != nullptr)
    return reinterpret_cast<grapher::ActorFile *>(static_cast<uintptr_t>(file->Unload(ctx)));
  return nullptr;
}

// Binary VA: 0x13ca8e0
int grapher::ActorManager::LoadActorsFromFilesList(char ***filesList, bool binaryMode, const char *rootDir)
{
  uint8_t allOk = 1;
  if ((m_grapherMode & 1u) != 0)
  {
    for (char **it = filesList[0]; it != filesList[1]; ++it)
    {
      char *fullPath = nullptr;
      int dummyTag = 0;
      g4_std_compat::string_construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(&fullPath)),
        *it,
        static_cast<int>(reinterpret_cast<uintptr_t>(&dummyTag)));
      if (rootDir != nullptr)
      {
        size_t rootLen = strlen(rootDir);
        char *prefixed = reinterpret_cast<char *>(&dword_213B814);
        sub_1939B80(reinterpret_cast<int *>(&prefixed), rootLen + *reinterpret_cast<uint32_t *>(fullPath - 12));
        g4_std_compat::string_append(static_cast<int>(reinterpret_cast<uintptr_t>(&prefixed)), rootDir, rootLen);
        g4_std::string::append_str(&prefixed, &fullPath);
        g4_std::string::assign_str(&fullPath, &prefixed);
        DestroyCowStringData(prefixed);
      }

      grapher::ActorFile *file = AddFile(fullPath);
      if (file != nullptr)
      {
        if (binaryMode)
          allOk |= static_cast<uint8_t>(file->Load(true));
      }
      else
      {
        allOk = 0;
      }
      DestroyCowStringData(fullPath);
    }
  }
  FlushStringTables();
  return allOk;
}

// Binary VA: 0x13caaa0
int grapher::ActorManager::LoadActorFiles(
  std::vector<GLFUtils::FileListEntry> *files,
  bool binaryMode,
  bool recursive,
  bool autoReload)
{
  struct StringVector {
    char **begin;
    char **end;
    char **cap;
  } fileList{nullptr, nullptr, nullptr};

  GetDefaultActorContext(true);

  if ((m_grapherMode & 1u) != 0)
  {
    struct FileMap {
      int       keyCompare;
      int       headerColor;
      uint32_t *headerParent;
      int      *headerLeft;
      int      *headerRight;
      int       nodeCount;
    } dirMap{};
    dirMap.headerLeft = &dirMap.headerColor;
    dirMap.headerRight = &dirMap.headerColor;

    GLFUtils::ListDir(
      reinterpret_cast<uint32_t *>(&dirMap),
      files,
      static_cast<uint8_t>(recursive ? 1 : 0),
      static_cast<char>(autoReload ? 1 : 0));
    for (int *node = dirMap.headerLeft;
         node != &dirMap.headerColor;
         node = reinterpret_cast<int *>(static_cast<uintptr_t>(sub_1904890(static_cast<int>(reinterpret_cast<uintptr_t>(node))))))
    {
      uint32_t entryPath[1];
      char dummyTag = 0;
      g4_std_compat::string_construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(entryPath)),
        reinterpret_cast<char *>(static_cast<uintptr_t>(node[5])),
        static_cast<int>(reinterpret_cast<uintptr_t>(&dummyTag)));
      if (fileList.end == fileList.cap)
      {
        grapher::ActorManager_StringVectorInsertAux(
          reinterpret_cast<int *>(&fileList),
          reinterpret_cast<uint32_t *>(fileList.end),
          static_cast<int>(reinterpret_cast<uintptr_t>(entryPath)));
      }
      else
      {
        if (fileList.end != nullptr)
          g4_std_compat::string_construct_copy(fileList.end, entryPath);
        ++fileList.end;
      }
      DestroyCowStringData(reinterpret_cast<char *>(static_cast<uintptr_t>(entryPath[0])));
    }
    grapher::ActorManager_EraseDirEntryTree(
      static_cast<int>(reinterpret_cast<uintptr_t>(&dirMap)),
      dirMap.headerParent);
  }

  uint8_t loaded = static_cast<uint8_t>(LoadActorsFromFilesList(reinterpret_cast<char ***>(&fileList), binaryMode, nullptr));
  for (char **it = fileList.begin; it != fileList.end; ++it)
    DestroyCowStringData(*it);
  if (fileList.begin != nullptr)
    operator delete(fileList.begin);
  return loaded;
}

// Binary VA: 0x13cad20
grapher::ActorBase *grapher::ActorManager::FindActor(uint32_t uniqueId)
{
  grapher::ActorFile *file = static_cast<grapher::ActorFile **>(m_files.m_start)[uniqueId >> 20];
  return file->GetActor(static_cast<int32_t>(uniqueId));
}

// Binary VA: 0x13cad60
grapher::ActorBase *grapher::ActorManager::GetActor(uint32_t uniqueId)
{
  return FindActor(uniqueId);
}

// Binary VA: 0x13cad90
grapher::ActorVariable *grapher::ActorManager::FindVariable(uint32_t uniqueId)
{
  grapher::ActorFile *file = static_cast<grapher::ActorFile **>(m_files.m_start)[uniqueId >> 20];
  return file->FindVariable(static_cast<int32_t>(uniqueId));
}

// Binary VA: 0x13cadd0
grapher::ActorBase *grapher::ActorManager::GetActor(const void **graphName, const void **actorName)
{
  grapher::ActorFile **fileIter = static_cast<grapher::ActorFile **>(m_files.m_start);
  grapher::ActorFile **fileEnd = static_cast<grapher::ActorFile **>(m_files.m_finish);
  uint32_t targetGraphLen = *(static_cast<const uint32_t *>(*graphName) - 3);
  uint32_t targetActorLen = *(static_cast<const uint32_t *>(*actorName) - 3);

  for (; fileIter != fileEnd; ++fileIter)
  {
    grapher::ActorFile *file = *fileIter;
    grapher::ActorBase **actorIter = static_cast<grapher::ActorBase **>(file->m_actors.m_start);
    if (actorIter == static_cast<grapher::ActorBase **>(file->m_actors.m_finish))
      continue;

    // Original v1.8.2f behavior: inner loop increments outer fileIter instead of actorIter (x86 0x13cae14).
    while (actorIter != static_cast<grapher::ActorBase **>(file->m_actors.m_finish))
    {
      grapher::ActorBase *actor = *actorIter;
      uint32_t *gName = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*actor->GetGraphName()));
      if (*(gName - 3) == targetGraphLen && memcmp(gName, *graphName, targetGraphLen) == 0)
      {
        uint32_t *aName = *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(actor->GetName()));
        if (*(aName - 3) == targetActorLen && memcmp(aName, *actorName, targetActorLen) == 0)
          return actor;
      }
      ++fileIter;
    }
    fileEnd = static_cast<grapher::ActorFile **>(m_files.m_finish);
  }
  return nullptr;
}

// Binary VA: 0x13caeb0
int *grapher::ActorManager::ClearBreakpoints()
{
  grapher::ActorFile **fileIter = static_cast<grapher::ActorFile **>(m_files.m_start);
  grapher::ActorFile **fileEnd = static_cast<grapher::ActorFile **>(m_files.m_finish);
  for (; fileIter != fileEnd; ++fileIter)
  {
    grapher::ActorFile *file = *fileIter;
    grapher::ActorBase **actorIter = static_cast<grapher::ActorBase **>(file->m_actors.m_start);
    if (actorIter != static_cast<grapher::ActorBase **>(file->m_actors.m_finish))
    {
      // Original v1.8.2f behavior: inner loop increments outer fileIter instead of actorIter (x86 0x13caeea).
      do
      {
        ++fileIter;
        (*actorIter)->ClearBreakpoints();
      }
      while (actorIter != static_cast<grapher::ActorBase **>(file->m_actors.m_finish));
      fileEnd = static_cast<grapher::ActorFile **>(m_files.m_finish);
    }
  }
  return reinterpret_cast<int *>(fileEnd);
}

// Binary VA: 0x13caf20
int *grapher::ActorManager::UpdateVariableDisplay()
{
  grapher::ActorFile **fileIter = static_cast<grapher::ActorFile **>(m_files.m_start);
  grapher::ActorFile **fileEnd = static_cast<grapher::ActorFile **>(m_files.m_finish);
  for (; fileIter != fileEnd; ++fileIter)
  {
    grapher::ActorFile *file = *fileIter;
    grapher::ActorBase **actorIter = static_cast<grapher::ActorBase **>(file->m_actors.m_start);
    if (actorIter != static_cast<grapher::ActorBase **>(file->m_actors.m_finish))
    {
      // Original v1.8.2f behavior: inner loop increments outer fileIter instead of actorIter (x86 0x13caf5a).
      do
      {
        ++fileIter;
        grapher::ActorBase::UpdateDisplay();
      }
      while (actorIter != static_cast<grapher::ActorBase **>(file->m_actors.m_finish));
      fileEnd = static_cast<grapher::ActorFile **>(m_files.m_finish);
    }
  }
  return reinterpret_cast<int *>(fileEnd);
}

// Binary VA: 0x13caf90
grapher::ActorFile *grapher::ActorManager::Serialize(const char *filePath, const char *outPath)
{
  uint32_t savedMode = m_grapherMode;
  grapher::ActorFile *file = AddFile(filePath);
  grapher::ActorFile *result = file;
  if (file != nullptr)
  {
    file->Load(false);
    m_grapherMode = 38u;
    const char *outPathStr[4];
    int dummyTag = 0;
    g4_std_compat::string_construct_from_cstr(
      static_cast<int>(reinterpret_cast<uintptr_t>(outPathStr)),
      outPath,
      static_cast<int>(reinterpret_cast<uintptr_t>(&dummyTag)));
    file->Save(outPathStr);
    DestroyCowStringData(const_cast<char *>(outPathStr[0]));
    result = reinterpret_cast<grapher::ActorFile *>(static_cast<uintptr_t>(file->Unload(nullptr)));
  }
  m_grapherMode = savedMode;
  return result;
}

// Binary VA: 0x13cb080
unsigned int grapher::ActorManager::DBG_Print(uint32_t *stream)
{
  g4_std_compat::ostream_write(stream, "\n===============================================================================\n", 81);
  g4_std_compat::ostream_write(stream, "MANUAL EVENTS:\n", 15);
  void *manualEnd = &m_manualEvents.m_headerColor;
  for (ManualEventNode *node = static_cast<ManualEventNode *>(m_manualEvents.m_left);
       node != manualEnd;
       node = reinterpret_cast<ManualEventNode *>(static_cast<uintptr_t>(sub_19048E0(node))))
  {
    node->entry.m_actor->DBG_Print(stream);
  }

  g4_std_compat::ostream_write(stream, "ACTORS:\n", 8);
  grapher::ActorFile **filesStart = static_cast<grapher::ActorFile **>(m_files.m_start);
  unsigned int fileCount = static_cast<unsigned int>(
    static_cast<grapher::ActorFile **>(m_files.m_finish) - filesStart);
  for (unsigned int fileIdx = 0; fileIdx < fileCount; ++fileIdx)
  {
    grapher::ActorFile *file = filesStart[fileIdx];
    grapher::ActorBase **srcStart = static_cast<grapher::ActorBase **>(file->m_actors.m_start);
    grapher::ActorBase **srcEnd = static_cast<grapher::ActorBase **>(file->m_actors.m_finish);
    size_t actorCount = static_cast<size_t>(srcEnd - srcStart);

    grapher::ActorBase **snapshot = nullptr;
    if (actorCount != 0)
    {
      snapshot = reinterpret_cast<grapher::ActorBase **>(
        static_cast<uintptr_t>(gll_operator_new(actorCount * sizeof(grapher::ActorBase *), kGrapherConfigPath, 146)));
      memcpy(snapshot, srcStart, actorCount * sizeof(grapher::ActorBase *));
      for (size_t actorIdx = 0; actorIdx < actorCount; ++actorIdx)
        snapshot[actorIdx]->DBG_Print(stream);
      sub_4EB800(static_cast<int>(reinterpret_cast<uintptr_t>(snapshot)));
    }

    filesStart = static_cast<grapher::ActorFile **>(m_files.m_start);
    fileCount = static_cast<unsigned int>(
      static_cast<grapher::ActorFile **>(m_files.m_finish) - filesStart);
  }
  return fileCount;
}

// Binary VA: 0x13cb230
grapher::ActorManager *grapher::ActorManager::CancelAll()
{
  m_pendingOps.m_finish = m_pendingOps.m_start;
  if (m_updateList.m_parent != nullptr)
    g4_std::Rb_tree_grapher_ContextualActor_8c72b1::M_erase(&m_updateList, m_updateList.m_parent);
  InitEmptyRbTree(m_updateList);

  QueuedEventNode *evt = static_cast<QueuedEventNode *>(m_queuedEvents.m_next);
  while (evt != reinterpret_cast<QueuedEventNode *>(&m_queuedEvents))
  {
    QueuedEventNode *next = evt->next;
    sub_4EB800(static_cast<int>(reinterpret_cast<uintptr_t>(evt)));
    evt = next;
  }
  m_queuedEvents.m_next = &m_queuedEvents;
  m_queuedEvents.m_prev = &m_queuedEvents;
  return this;
}

// Binary VA: 0x13cb440
int grapher::ActorManager::FlushDataTables()
{
  UnloadAll();

  if (m_manualEvents.m_parent != nullptr)
    g4_std::Rb_tree_unsigned_int_pair_unsign_a40f74::M_erase(
      static_cast<int>(reinterpret_cast<uintptr_t>(&m_manualEvents)),
      m_manualEvents.m_parent);
  InitEmptyRbTree(m_manualEvents);

  if (m_updateList.m_parent != nullptr)
    g4_std::Rb_tree_grapher_ContextualActor_8c72b1::M_erase(&m_updateList, m_updateList.m_parent);
  InitEmptyRbTree(m_updateList);

  m_pendingOps.m_finish = m_pendingOps.m_start;
  return static_cast<int>(reinterpret_cast<uintptr_t>(m_pendingOps.m_start));
}

// Binary VA: 0x13cb7f0
int grapher::ActorManager::ClearAll()
{
  FlushDataTables();
  if (m_debugController != nullptr)
    return G4_VCALL<int>(m_debugController, 4); // deleting dtor D0
  return 0;
}

// Binary VA: 0x13cb830
void grapher::ActorManager::Terminate()
{
  CancelAll();
  grapher::ActorManager::GetInstance()->ClearAll();
  GetDefaultActorContext(true)->Reset();
}

// Binary VA: 0x13cb930
int grapher::ActorManager::Reload()
{
  Terminate();
  UnloadAll();
  int lastResult = Init();
  grapher::ActorFile **cur = static_cast<grapher::ActorFile **>(m_files.m_start);
  grapher::ActorFile **end = static_cast<grapher::ActorFile **>(m_files.m_finish);
  for (; cur != end; ++cur)
    lastResult = (*cur)->Load(true);
  return lastResult;
}

// Binary VA: 0x13cb990 (D1) / 0x13cbe00 (D0)
grapher::ActorManager::~ActorManager()
{
  ClearAll();

  DestroyCowStringData(m_templatePath.data);

  char **strStart = static_cast<char **>(m_vec70.m_start);
  char **strEnd = static_cast<char **>(m_vec70.m_finish);
  for (char **it = strStart; it != strEnd; ++it)
    DestroyCowStringData(*it);
  if (strStart != nullptr)
    opDelete(strStart);

  QueuedEventNode *evt = static_cast<QueuedEventNode *>(m_queuedEvents.m_next);
  while (evt != reinterpret_cast<QueuedEventNode *>(&m_queuedEvents))
  {
    QueuedEventNode *next = evt->next;
    sub_4EB800(static_cast<int>(reinterpret_cast<uintptr_t>(evt)));
    evt = next;
  }

  if (m_manualEvents.m_parent != nullptr)
    g4_std::Rb_tree_unsigned_int_pair_unsign_a40f74::M_erase(
      static_cast<int>(reinterpret_cast<uintptr_t>(&m_manualEvents)),
      m_manualEvents.m_parent);

  if (m_pendingOps.m_start != nullptr)
    sub_4EB800(static_cast<int>(reinterpret_cast<uintptr_t>(m_pendingOps.m_start)));

  if (m_updateList.m_parent != nullptr)
    g4_std::Rb_tree_grapher_ContextualActor_8c72b1::M_erase(&m_updateList, m_updateList.m_parent);

  if (m_files.m_start != nullptr)
    sub_4EB800(static_cast<int>(reinterpret_cast<uintptr_t>(m_files.m_start)));

  g4_std::Rb_tree_string_pair_string_const_ec3052::M_erase(&m_actorFactories, m_actorFactories.m_parent);
}

// Binary VA: 0x13cc540
grapher::ActorManager *grapher::ActorManager::GetInstance()
{
  if (byte_20D5B50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5B50)) != 0)
  {
    new (&unk_20D5B60) grapher::ActorManager();
    _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5B50));
    __cxa_atexit(
      +[](void *p) { reinterpret_cast<grapher::ActorManager *>(p)->~ActorManager(); },
      &unk_20D5B60,
      &unk_20D1280);
  }
  return reinterpret_cast<grapher::ActorManager *>(&unk_20D5B60);
}
