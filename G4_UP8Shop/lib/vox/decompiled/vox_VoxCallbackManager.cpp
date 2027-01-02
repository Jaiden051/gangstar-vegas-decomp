#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_VoxCallbackManager.h"

#include <cstddef>
#include <cstdint>

namespace {

// GNU libstdc++ std::list<vox::VoxCallback *, vox::SAllocator<...>> node (12 bytes).
struct CallbackListNode {
    CallbackListNode      *next;     // +0x00
    CallbackListNode      *prev;     // +0x04
    vox::VoxCallback::Self *callback; // +0x08
};

struct CallbackListHeader {
    CallbackListNode *next; // +0x00
    CallbackListNode *prev; // +0x04
};

static_assert(offsetof(CallbackListNode, next) == 0x00, "CallbackListNode::next offset");
static_assert(offsetof(CallbackListNode, prev) == 0x04, "CallbackListNode::prev offset");
static_assert(offsetof(CallbackListNode, callback) == 0x08, "CallbackListNode::callback offset");
static_assert(sizeof(CallbackListNode) == 12, "CallbackListNode size");
static_assert(sizeof(CallbackListHeader) == 8, "CallbackListHeader size");

constexpr const char *kVoxMemoryHeader = "../../../../../lib/vox/include/vox_memory.h";
constexpr const char *kInternalNewFunc = "internal_new";
constexpr int         kInternalNewLine = 181;

// Boundary wrappers for GNU libstdc++ _List_node_base::_M_hook / _M_unhook.
inline void ListHookNode(CallbackListNode *node, CallbackListHeader *position)
{
    sub_1901920(node, position);
}

inline void ListUnhookNode(CallbackListNode *node)
{
    sub_1901940(node);
}

inline CallbackListNode *AllocCallbackNode()
{
    return reinterpret_cast<CallbackListNode *>(static_cast<uintptr_t>(VoxAllocInternal(
        sizeof(CallbackListNode),
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>(kVoxMemoryHeader)),
        static_cast<int>(reinterpret_cast<uintptr_t>(kInternalNewFunc)),
        kInternalNewLine)));
}

inline void DestroyAndFreeCallback(vox::VoxCallback::Self *callback)
{
    G4_VCALL<void>(callback, 0); // vox::VoxCallback::~VoxCallback() (D1)
    VoxFreeInternal(callback);
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::VoxCallbackManager::Destroy  (binary VA: 0x10355a0)
// Original: vox::VoxCallbackManager::~VoxCallbackManager
// ----------------------------------------------------------------------------
void vox::VoxCallbackManager::Destroy(vox::VoxCallbackManager::Self *self)
{
    auto *list = reinterpret_cast<CallbackListHeader *>(self);
    auto *sentinel = reinterpret_cast<CallbackListNode *>(list);

    while (list->next != sentinel)
    {
        CallbackListNode *node = list->next;
        vox::VoxCallback::Self *callback = node->callback;
        ListUnhookNode(node);
        VoxFreeInternal(node);

        if (callback != nullptr)
            DestroyAndFreeCallback(callback);
    }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxCallbackManager::Add  (binary VA: 0x1035600)
// Original: vox::VoxCallbackManager::Add
// ----------------------------------------------------------------------------
void vox::VoxCallbackManager::Add(vox::VoxCallbackManager::Self *self, vox::VoxCallback::Self *callback)
{
    if (callback == nullptr)
        return;

    auto *list = reinterpret_cast<CallbackListHeader *>(self);
    CallbackListNode *node = AllocCallbackNode();
    if (node != nullptr)
        node->callback = callback;
    ListHookNode(node, list);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxCallbackManager::SendAll  (binary VA: 0x1035680)
// Original: vox::VoxCallbackManager::SendAll
// ----------------------------------------------------------------------------
void vox::VoxCallbackManager::SendAll(vox::VoxCallbackManager::Self *self)
{
    auto *list = reinterpret_cast<CallbackListHeader *>(self);
    auto *sentinel = reinterpret_cast<CallbackListNode *>(list);

    while (list->next != sentinel)
    {
        CallbackListNode *node = list->next;
        vox::VoxCallback::Self *callback = node->callback;
        ListUnhookNode(node);
        VoxFreeInternal(node);

        G4_VCALL<void>(callback, 8); // vox::VoxCallback::Send()
        DestroyAndFreeCallback(callback);
    }
}
