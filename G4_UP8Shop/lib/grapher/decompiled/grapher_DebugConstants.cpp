#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_DebugConstants.h"

namespace {

constexpr uint32_t kGrapherModeDebugConstants = 0x20u;

struct DebugConstInnerMap {
  int   keyCompare;
  int   headerColor;
  void *headerParent;
  int  *headerLeft;
  int  *headerRight;
  int   nodeCount;
};

struct DebugConstOuterPair {
  char              *key;
  DebugConstInnerMap value;
};

struct DebugConstRbNode {
  uint32_t          color;
  DebugConstRbNode *parent;
  DebugConstRbNode *left;
  DebugConstRbNode *right;
  const char       *key; // COW string data pointer
};

struct DebugConstOuterNode {
  uint32_t          color;
  DebugConstRbNode *parent;
  DebugConstRbNode *left;
  DebugConstRbNode *right;
  const char       *key;
  DebugConstInnerMap innerMap;
};

struct DebugConstInnerNode {
  uint32_t          color;
  DebugConstRbNode *parent;
  DebugConstRbNode *left;
  DebugConstRbNode *right;
  const char       *key;
  int32_t           value;
};

void DestroyCowStringData(char *strData)
{
  uint32_t *rep = reinterpret_cast<uint32_t *>(strData - 12);
  if (rep != dword_213B808 && __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(strData - 4), -1) <= 0)
    g4_std::string::Rep::M_destroy(rep);
}

// Lower-bound lookup in a strcmp-keyed RB-tree; returns headerSentinel if no key >= target.
void *LowerBoundByStrcmp(void *rootNode, void *headerSentinel, const char *targetKey)
{
  void *best = headerSentinel;
  DebugConstRbNode *cur = static_cast<DebugConstRbNode *>(rootNode);
  while (cur != nullptr)
  {
    if (strcmp(cur->key, targetKey) >= 0)
    {
      best = cur;
      cur = cur->left;
    }
    else
    {
      cur = cur->right;
    }
  }
  return best;
}

DebugConstOuterNode *FindOrInsertSection(G4RbTreeRaw &constantsTree, const char **section)
{
  void *outerEnd = &constantsTree.m_headerColor;
  void *lower = LowerBoundByStrcmp(constantsTree.m_parent, outerEnd, *section);
  if (lower != outerEnd && strcmp(*section, static_cast<DebugConstRbNode *>(lower)->key) >= 0)
    return static_cast<DebugConstOuterNode *>(lower);

  DebugConstInnerMap emptyMap{};
  emptyMap.headerLeft = &emptyMap.headerColor;
  emptyMap.headerRight = &emptyMap.headerColor;

  DebugConstOuterPair outerPair{};
  g4_std::string::construct_copy(&outerPair.key, section);
  outerPair.value.headerLeft = &outerPair.value.headerColor;
  outerPair.value.headerRight = &outerPair.value.headerColor;

  uint32_t insertedNode[1];
  grapher::DebugConstants_InsertOuterMapHinted(
    insertedNode,
    reinterpret_cast<uint32_t *>(&constantsTree),
    static_cast<int>(reinterpret_cast<uintptr_t>(lower)),
    static_cast<int>(reinterpret_cast<uintptr_t>(&outerPair)));

  g4_std::Rb_tree_string_pair_string_const_3d231e::M_erase(
    static_cast<int>(reinterpret_cast<uintptr_t>(&outerPair.value)),
    outerPair.value.headerParent);
  DestroyCowStringData(outerPair.key);
  g4_std::Rb_tree_string_pair_string_const_3d231e::M_erase(
    static_cast<int>(reinterpret_cast<uintptr_t>(&emptyMap)),
    emptyMap.headerParent);

  return reinterpret_cast<DebugConstOuterNode *>(static_cast<uintptr_t>(insertedNode[0]));
}

DebugConstInnerNode *FindOrInsertEntry(DebugConstOuterNode *outerNode, const char **name)
{
  void *innerEnd = &outerNode->innerMap.headerColor;
  void *lower = LowerBoundByStrcmp(outerNode->innerMap.headerParent, innerEnd, *name);
  if (lower != innerEnd && strcmp(*name, static_cast<DebugConstRbNode *>(lower)->key) >= 0)
    return static_cast<DebugConstInnerNode *>(lower);

  struct InnerPair {
    char    *key;
    uint32_t value;
  } innerPair;
  g4_std::string::construct_copy(&innerPair.key, name);
  innerPair.value = 0;

  uint32_t insertedNode[1];
  grapher::DebugConstants_InsertInnerMapHinted(
    reinterpret_cast<char *>(insertedNode),
    static_cast<int>(reinterpret_cast<uintptr_t>(&outerNode->innerMap)),
    static_cast<int>(reinterpret_cast<uintptr_t>(lower)),
    static_cast<int>(reinterpret_cast<uintptr_t>(&innerPair)));

  DestroyCowStringData(innerPair.key);
  return reinterpret_cast<DebugConstInnerNode *>(static_cast<uintptr_t>(insertedNode[0]));
}

} // namespace

// Binary VA: 0x13d0990
grapher::DebugConstants::DebugConstants()
{
  m_constants.m_headerColor = 0;
  m_constants.m_parent = nullptr;
  m_constants.m_nodeCount = 0;
  m_constants.m_left = &m_constants.m_headerColor;
  m_constants.m_right = &m_constants.m_headerColor;
}

// Binary VA: 0x13d09d0
bool grapher::DebugConstants::HasConstant(const char **section, const char **name)
{
  void *outerEnd = &m_constants.m_headerColor;
  void *outerMatch = LowerBoundByStrcmp(m_constants.m_parent, outerEnd, *section);
  if (outerMatch == outerEnd || strcmp(*section, static_cast<DebugConstRbNode *>(outerMatch)->key) < 0)
    return false;

  DebugConstOuterNode *outerNode = static_cast<DebugConstOuterNode *>(outerMatch);
  void *innerEnd = &outerNode->innerMap.headerColor;
  void *innerMatch = LowerBoundByStrcmp(outerNode->innerMap.headerParent, innerEnd, *name);
  if (innerMatch == innerEnd)
    return false;

  return strcmp(*name, static_cast<DebugConstRbNode *>(innerMatch)->key) >= 0;
}

// Binary VA: 0x13d0ac0
void grapher::DebugConstants::Export(const char **filePath)
{
  if ((grapher::ActorManager::GetInstance()->m_grapherMode & kGrapherModeDebugConstants) == 0)
    return;

  FILE *outFile = fopen(*filePath, "w");
  char *sectionPrefix = reinterpret_cast<char *>(&dword_213B814);
  char *entryName = reinterpret_cast<char *>(&dword_213B814);
  char *lineText = reinterpret_cast<char *>(&dword_213B814);

  void *outerEnd = &m_constants.m_headerColor;
  for (void *outerIter = m_constants.m_left;
       outerIter != outerEnd;
       outerIter = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_1904890(static_cast<int>(reinterpret_cast<uintptr_t>(outerIter))))))
  {
    DebugConstOuterNode *outerNode = static_cast<DebugConstOuterNode *>(outerIter);
    g4_std::string::assign_str(&sectionPrefix, &outerNode->key);
    g4_std::string::append(static_cast<int>(reinterpret_cast<uintptr_t>(&sectionPrefix)), ".", 1u);

    void *innerEnd = &outerNode->innerMap.headerColor;
    for (void *innerIter = outerNode->innerMap.headerLeft;
         innerIter != innerEnd;
         innerIter = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_1904890(static_cast<int>(reinterpret_cast<uintptr_t>(innerIter))))))
    {
      DebugConstInnerNode *innerNode = static_cast<DebugConstInnerNode *>(innerIter);
      g4_std::string::assign_str(&entryName, &innerNode->key);

      char *fullName = nullptr;
      g4_std::string::construct_copy(&fullName, &sectionPrefix);
      g4_std::string::append_str(&fullName, &entryName);

      char *lineWithNewline = nullptr;
      g4_std::string::construct_copy(&lineWithNewline, &fullName);
      g4_std::string::append(static_cast<int>(reinterpret_cast<uintptr_t>(&lineWithNewline)), "\n", 1u);

      g4_std::string::assign_str(&lineText, &lineWithNewline);
      DestroyCowStringData(lineWithNewline);
      DestroyCowStringData(fullName);

      fwrite(lineText, 1u, *(reinterpret_cast<uint32_t *>(lineText) - 3), outFile);
    }
  }

  fclose(outFile);
  DestroyCowStringData(lineText);
  DestroyCowStringData(entryName);
  DestroyCowStringData(sectionPrefix);
}

// Binary VA: 0x13d0e00 (D1) / 0x13d0e40 (D0)
grapher::DebugConstants::~DebugConstants()
{
  g4_std::Rb_tree_string_pair_string_const_c4aac7::M_erase(
    static_cast<int>(reinterpret_cast<uintptr_t>(&m_constants)),
    m_constants.m_parent);
}

// Binary VA: 0x13d1850
void grapher::DebugConstants::AddConstant(const char **section, const char **name, int val)
{
  if ((grapher::ActorManager::GetInstance()->m_grapherMode & kGrapherModeDebugConstants) == 0)
    return;

  DebugConstOuterNode *outerNode = FindOrInsertSection(m_constants, section);
  DebugConstInnerNode *innerNode = FindOrInsertEntry(outerNode, name);
  innerNode->value = val;
}

// Binary VA: 0x13d1b70
int grapher::DebugConstants::GetConstant(const char **section, const char **name)
{
  if ((grapher::ActorManager::GetInstance()->m_grapherMode & kGrapherModeDebugConstants) == 0)
    return -1;
  if (!HasConstant(section, name))
    return -1;

  DebugConstOuterNode *outerNode = FindOrInsertSection(m_constants, section);
  DebugConstInnerNode *innerNode = FindOrInsertEntry(outerNode, name);
  return innerNode->value;
}
