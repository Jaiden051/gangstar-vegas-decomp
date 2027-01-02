#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_HandlableContainer.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

constexpr const char *kVoxMemoryHeader = "../../../../../lib/vox/include/vox_memory.h";
constexpr const char *kInternalNewFunc = "internal_new";
constexpr int         kInternalNewLine = 181;

// GNU libstdc++ std::_Rb_tree_node<std::pair<const int64_t, vox::Handlable *>> (28 bytes).
// Split 64-bit key into lo/hi uint32_t to keep 4-byte alignment on ARM32.
struct RbTreeNode {
    int32_t               color;  // +0x00
    RbTreeNode           *parent; // +0x04
    RbTreeNode           *left;   // +0x08
    RbTreeNode           *right;  // +0x0c
    uint32_t              keyLo;  // +0x10
    uint32_t              keyHi;  // +0x14
    vox::Handlable::Self *value;  // +0x18

    int64_t GetKey() const
    {
        uint32_t raw[2] = { keyLo, keyHi };
        int64_t key = 0;
        std::memcpy(&key, raw, sizeof(key));
        return key;
    }

    void SetKey(int64_t key)
    {
        uint32_t raw[2] = {};
        std::memcpy(raw, &key, sizeof(key));
        keyLo = raw[0];
        keyHi = raw[1];
    }
};

static_assert(offsetof(RbTreeNode, color) == 0x00, "RbTreeNode::color offset");
static_assert(offsetof(RbTreeNode, parent) == 0x04, "RbTreeNode::parent offset");
static_assert(offsetof(RbTreeNode, left) == 0x08, "RbTreeNode::left offset");
static_assert(offsetof(RbTreeNode, right) == 0x0c, "RbTreeNode::right offset");
static_assert(offsetof(RbTreeNode, keyLo) == 0x10, "RbTreeNode::keyLo offset");
static_assert(offsetof(RbTreeNode, keyHi) == 0x14, "RbTreeNode::keyHi offset");
static_assert(offsetof(RbTreeNode, value) == 0x18, "RbTreeNode::value offset");
static_assert(sizeof(RbTreeNode) == 28, "RbTreeNode size");

// Binary layout of vox::HandlableContainer (32 bytes):
// std::map<int64_t, vox::Handlable *, std::less<int64_t>, vox::SAllocator<...>> + next handle ID.
struct HandlableContainerLayout {
    uint32_t    comparatorPad;  // +0x00
    int32_t     headerColor;    // +0x04 (_M_header._M_color)
    RbTreeNode *root;           // +0x08 (_M_header._M_parent)
    RbTreeNode *leftmost;       // +0x0c (_M_header._M_left)
    RbTreeNode *rightmost;      // +0x10 (_M_header._M_right)
    uint32_t    nodeCount;      // +0x14 (_M_node_count)
    uint32_t    nextHandleIdLo; // +0x18
    uint32_t    nextHandleIdHi; // +0x1c

    RbTreeNode *HeaderNode()
    {
        return reinterpret_cast<RbTreeNode *>(&headerColor);
    }
};

static_assert(offsetof(HandlableContainerLayout, headerColor) == 0x04, "headerColor offset");
static_assert(offsetof(HandlableContainerLayout, root) == 0x08, "root offset");
static_assert(offsetof(HandlableContainerLayout, leftmost) == 0x0c, "leftmost offset");
static_assert(offsetof(HandlableContainerLayout, rightmost) == 0x10, "rightmost offset");
static_assert(offsetof(HandlableContainerLayout, nodeCount) == 0x14, "nodeCount offset");
static_assert(offsetof(HandlableContainerLayout, nextHandleIdLo) == 0x18, "nextHandleIdLo offset");
static_assert(offsetof(HandlableContainerLayout, nextHandleIdHi) == 0x1c, "nextHandleIdHi offset");
static_assert(sizeof(HandlableContainerLayout) == 32, "HandlableContainerLayout size");

// Boundary wrappers for GNU libstdc++ RB-tree runtime helpers.
inline RbTreeNode *RbTreeIncrement(RbTreeNode *node)
{
    return reinterpret_cast<RbTreeNode *>(static_cast<uintptr_t>(sub_1904890(node)));
}

inline void RbTreeInsertAndRebalance(bool insertLeft, RbTreeNode *newNode, RbTreeNode *parent, RbTreeNode *header)
{
    sub_1904970(insertLeft ? 1 : 0, newNode, parent, header);
}

inline RbTreeNode *RbTreeRebalanceForErase(RbTreeNode *node, RbTreeNode *header)
{
    return reinterpret_cast<RbTreeNode *>(static_cast<uintptr_t>(sub_1904AE0(node, header)));
}

inline RbTreeNode *AllocTreeNode(int64_t key, vox::Handlable::Self *value)
{
    auto *node = reinterpret_cast<RbTreeNode *>(static_cast<uintptr_t>(VoxAllocInternal(
        sizeof(RbTreeNode),
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>(kVoxMemoryHeader)),
        static_cast<int>(reinterpret_cast<uintptr_t>(kInternalNewFunc)),
        kInternalNewLine)));
    if (node != nullptr)
    {
        node->SetKey(key);
        node->value = value;
    }
    return node;
}

inline int64_t ReadHandlableId(const vox::Handlable::Self *item)
{
    const auto *handlable = reinterpret_cast<const vox::Handlable *>(item);
    uint32_t raw[2] = { handlable->m_idLo, handlable->m_idHi };
    int64_t id = 0;
    std::memcpy(&id, raw, sizeof(id));
    return id;
}

inline RbTreeNode *FindNode(HandlableContainerLayout *container, int64_t key)
{
    RbTreeNode *header = container->HeaderNode();
    RbTreeNode *lowerBound = header;
    RbTreeNode *current = container->root;

    while (current != nullptr)
    {
        if (current->GetKey() >= key)
        {
            lowerBound = current;
            current = current->left;
        }
        else
        {
            current = current->right;
        }
    }

    if (lowerBound == header || lowerBound->GetKey() > key)
        return nullptr;
    return lowerBound;
}

inline void EraseSubtree(RbTreeNode *node)
{
    while (node != nullptr)
    {
        EraseSubtree(node->right);
        RbTreeNode *leftChild = node->left;
        VoxFreeInternal(node);
        node = leftChild;
    }
}

inline void DestroyHandlableObject(vox::Handlable::Self *obj)
{
    G4_VCALL<void>(obj, 0); // vox::Handlable::~Handlable() (D1)
    VoxFreeInternal(obj);
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::HandlableContainer::Add  (binary VA: 0x10251d0)
// Original: vox::HandlableContainer::Add
// ----------------------------------------------------------------------------
void vox::HandlableContainer::Add(vox::HandlableContainer::Self *self, vox::Handlable::Self *item)
{
    if (item == nullptr)
        return;

    auto *container = reinterpret_cast<HandlableContainerLayout *>(self);
    const int64_t key = ReadHandlableId(item);

    // Update existing entry if this handle ID is already present.
    RbTreeNode *existing = FindNode(container, key);
    if (existing != nullptr)
    {
        existing->value = item;
        return;
    }

    // Insert new node at its unique BST leaf position and rebalance the RB-tree.
    RbTreeNode *header = container->HeaderNode();
    RbTreeNode *parent = header;
    RbTreeNode *current = container->root;
    bool insertLeft = true;

    while (current != nullptr)
    {
        parent = current;
        insertLeft = (key < current->GetKey());
        current = insertLeft ? current->left : current->right;
    }

    RbTreeNode *newNode = AllocTreeNode(key, item);
    RbTreeInsertAndRebalance(insertLeft, newNode, parent, header);
    ++container->nodeCount;
}

// ----------------------------------------------------------------------------
// Function: vox::HandlableContainer::Find  (binary VA: 0x10257f0)
// Original: vox::HandlableContainer::Find
// ----------------------------------------------------------------------------
int vox::HandlableContainer::Find(vox::HandlableContainer::Self *self, int64_t handleId)
{
    auto *container = reinterpret_cast<HandlableContainerLayout *>(self);
    RbTreeNode *node = FindNode(container, handleId);
    if (node == nullptr)
        return 0;
    return static_cast<int>(reinterpret_cast<uintptr_t>(node->value));
}

// ----------------------------------------------------------------------------
// Function: vox::HandlableContainer::Erase  (binary VA: 0x1026830)
// Original: vox::HandlableContainer::Erase
// ----------------------------------------------------------------------------
int vox::HandlableContainer::Erase(vox::HandlableContainer::Self *self, int64_t handleId)
{
    auto *container = reinterpret_cast<HandlableContainerLayout *>(self);
    RbTreeNode *node = FindNode(container, handleId);
    if (node == nullptr)
        return 0;

    if (node->value != nullptr)
        DestroyHandlableObject(node->value);

    RbTreeNode *unlinked = RbTreeRebalanceForErase(node, container->HeaderNode());
    const int freeResult = VoxFreeInternal(unlinked);
    --container->nodeCount;
    return freeResult;
}

// ----------------------------------------------------------------------------
// Function: vox::HandlableContainer::Detach  (binary VA: 0x10268d0)
// Original: vox::HandlableContainer::Detach
// ----------------------------------------------------------------------------
int vox::HandlableContainer::Detach(vox::HandlableContainer::Self *self, int64_t handleId)
{
    auto *container = reinterpret_cast<HandlableContainerLayout *>(self);
    RbTreeNode *node = FindNode(container, handleId);
    if (node == nullptr)
        return 0;

    vox::Handlable::Self *detached = node->value;
    RbTreeNode *unlinked = RbTreeRebalanceForErase(node, container->HeaderNode());
    VoxFreeInternal(unlinked);
    --container->nodeCount;
    return static_cast<int>(reinterpret_cast<uintptr_t>(detached));
}

// ----------------------------------------------------------------------------
// Function: vox::HandlableContainer::GetFreeHandleId  (binary VA: 0x1026ab0)
// Original: vox::HandlableContainer::GetFreeHandleId
// ----------------------------------------------------------------------------
uint64_t vox::HandlableContainer::GetFreeHandleId(vox::HandlableContainer::Self *self)
{
    auto *container = reinterpret_cast<HandlableContainerLayout *>(self);
    const uint64_t currentId =
        static_cast<uint64_t>(container->nextHandleIdLo) |
        (static_cast<uint64_t>(container->nextHandleIdHi) << 32);
    const uint64_t nextId = currentId + 1u;

    container->nextHandleIdLo = static_cast<uint32_t>(nextId);
    container->nextHandleIdHi = static_cast<uint32_t>(nextId >> 32);
    return currentId;
}

// ----------------------------------------------------------------------------
// Function: vox::HandlableContainer::begin  (binary VA: 0x1027ba0)
// Original: vox::HandlableContainer::begin
// ----------------------------------------------------------------------------
vox::HandlableContainer::Self * vox::HandlableContainer::begin(vox::HandlableContainer::Self *outIter, int containerRaw)
{
    // Preserves x86 4-byte sret iterator ABI (ret 0x4).
    const auto *container = reinterpret_cast<const HandlableContainerLayout *>(static_cast<uintptr_t>(containerRaw));
    *reinterpret_cast<RbTreeNode **>(outIter) = container->leftmost;
    return outIter;
}

// ----------------------------------------------------------------------------
// Function: vox::HandlableContainer::end  (binary VA: 0x1027bb0)
// Original: vox::HandlableContainer::end
// ----------------------------------------------------------------------------
vox::HandlableContainer::Self * vox::HandlableContainer::end(vox::HandlableContainer::Self *outIter, int containerRaw)
{
    // Preserves x86 4-byte sret iterator ABI (ret 0x4).
    auto *container = reinterpret_cast<HandlableContainerLayout *>(static_cast<uintptr_t>(containerRaw));
    *reinterpret_cast<RbTreeNode **>(outIter) = container->HeaderNode();
    return outIter;
}

// ----------------------------------------------------------------------------
// Function: vox::HandlableContainer::Merge  (binary VA: 0x1028470)
// Original: vox::HandlableContainer::Merge
// ----------------------------------------------------------------------------
vox::HandlableContainer::Self * vox::HandlableContainer::Merge(
    vox::HandlableContainer::Self *self,
    vox::HandlableContainer::Self *other)
{
    RbTreeNode *it  = nullptr;
    RbTreeNode *end = nullptr;
    vox::HandlableContainer::begin(
        reinterpret_cast<vox::HandlableContainer::Self *>(&it),
        static_cast<int>(reinterpret_cast<uintptr_t>(other)));
    vox::HandlableContainer::end(
        reinterpret_cast<vox::HandlableContainer::Self *>(&end),
        static_cast<int>(reinterpret_cast<uintptr_t>(other)));

    while (it != end)
    {
        if (it->value != nullptr)
            vox::HandlableContainer::Add(self, it->value);
        it = RbTreeIncrement(it);
    }
    return reinterpret_cast<vox::HandlableContainer::Self *>(it);
}

// ----------------------------------------------------------------------------
// Function: vox::HandlableContainer::Clear  (binary VA: 0x1037640)
// Original: vox::HandlableContainer::Clear
// ----------------------------------------------------------------------------
char * vox::HandlableContainer::Clear(vox::HandlableContainer::Self *self)
{
    auto *container = reinterpret_cast<HandlableContainerLayout *>(self);
    RbTreeNode *header = container->HeaderNode();

    for (RbTreeNode *node = container->leftmost; node != header; node = RbTreeIncrement(node))
    {
        if (node->value != nullptr)
            DestroyHandlableObject(node->value);
    }

    EraseSubtree(container->root);
    container->root      = nullptr;
    container->leftmost  = header;
    container->rightmost = header;
    container->nodeCount = 0;
    return reinterpret_cast<char *>(header);
}

// ----------------------------------------------------------------------------
// Function: vox::HandlableContainer::Destroy  (binary VA: 0x1037840)
// Original: vox::HandlableContainer::~HandlableContainer
// ----------------------------------------------------------------------------
void vox::HandlableContainer::Destroy(vox::HandlableContainer::Self *self)
{
    auto *container = reinterpret_cast<HandlableContainerLayout *>(self);
    vox::HandlableContainer::Clear(self);
    EraseSubtree(container->root);
}
