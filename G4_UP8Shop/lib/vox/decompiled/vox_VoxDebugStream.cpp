#include "Core/Utils/DecompTypes.h"
#include "vox_VoxDebugStream.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

constexpr uint32_t kJsonTypeObject = 1;
constexpr uint32_t kJsonTypeInt = 4;
constexpr unsigned int kJsonBlockAllocatorSize = 1024u;

struct StdCowString {
    char *data;
};

struct ListNodeHeader {
    ListNodeHeader *next;
    ListNodeHeader *prev;
};

struct CommandListNode {
    ListNodeHeader link;
    StdCowString   commandText;
};

struct ComponentFilterNode {
    uint32_t             color;    // +0x00
    ComponentFilterNode *parent;   // +0x04
    ComponentFilterNode *left;     // +0x08
    ComponentFilterNode *right;    // +0x0C
    StdCowString         name;     // +0x10
    uint32_t             maskLo;   // +0x14 (split 64-bit mask for ARM32 4-byte alignment)
    uint32_t             maskHi;   // +0x18
};

struct ComponentFilterTree {
    uint32_t             comparatorPad;  // +0x00
    uint32_t             headerColor;    // +0x04
    ComponentFilterNode *root;           // +0x08
    ComponentFilterNode *leftmost;       // +0x0C
    ComponentFilterNode *rightmost;      // +0x10
    uint32_t             nodeCount;      // +0x14
};

struct VoxDebugStreamLayout {
    ListNodeHeader      commandQueueSentinel;   // +0x00..+0x07
    ListNodeHeader      messageQueueSentinel;   // +0x08..+0x0F
    ComponentFilterTree componentFilters;       // +0x10..+0x27
    int32_t             updateRate;             // +0x28
    int32_t             frameCounter;           // +0x2C
    int32_t             messageLimit;           // +0x30
    uint8_t             isActive;               // +0x34
    uint8_t             markedForDestroy;       // +0x35
    uint8_t             pad36[2];               // +0x36..+0x37
    int32_t             streamId;               // +0x38
};

struct JsonValueLayout {
    void       *parent;       // +0x00
    void       *nextSibling;  // +0x04
    void       *firstChild;   // +0x08
    void       *lastChild;    // +0x0C
    const char *name;         // +0x10
    union {
        const char *stringVal;
        int32_t     intVal;
    };                        // +0x14
    uint32_t    type;         // +0x18
};

struct ComponentFilterEntry {
    StdCowString name;
    uint32_t     maskLo;
    uint32_t     maskHi;
};

struct TreeInsertResult {
    ComponentFilterNode *node;
    uint8_t              inserted;
    uint8_t              pad[3];
};

static_assert(sizeof(ComponentFilterNode) == 28, "ComponentFilterNode size mismatch");
static_assert(offsetof(ComponentFilterNode, name) == 0x10, "ComponentFilterNode::name offset mismatch");
static_assert(offsetof(ComponentFilterNode, maskLo) == 0x14, "ComponentFilterNode::maskLo offset mismatch");
static_assert(offsetof(ComponentFilterNode, maskHi) == 0x18, "ComponentFilterNode::maskHi offset mismatch");
static_assert(offsetof(VoxDebugStreamLayout, componentFilters) == 0x10, "componentFilters offset mismatch");
static_assert(offsetof(VoxDebugStreamLayout, updateRate) == 0x28, "updateRate offset mismatch");
static_assert(offsetof(VoxDebugStreamLayout, frameCounter) == 0x2C, "frameCounter offset mismatch");
static_assert(offsetof(VoxDebugStreamLayout, messageLimit) == 0x30, "messageLimit offset mismatch");
static_assert(offsetof(VoxDebugStreamLayout, isActive) == 0x34, "isActive offset mismatch");
static_assert(offsetof(VoxDebugStreamLayout, streamId) == 0x38, "streamId offset mismatch");
static_assert(offsetof(JsonValueLayout, stringVal) == 0x14, "JsonValueLayout::stringVal offset mismatch");
static_assert(offsetof(JsonValueLayout, type) == 0x18, "JsonValueLayout::type offset mismatch");

void CopyCowString(StdCowString *dst, const StdCowString *src)
{
    sub_1937C90(dst, src);
}

void DetachCowString(StdCowString *str)
{
    if (*reinterpret_cast<int32_t *>(str->data - 4) >= 0)
        sub_19397C0(str);
}

ComponentFilterNode *InsertOrFindFilterNode(ComponentFilterTree *tree, const ComponentFilterEntry *entry)
{
    TreeInsertResult insertResult{};
    sub_103E600(
        static_cast<int>(reinterpret_cast<uintptr_t>(&insertResult)),
        reinterpret_cast<uint32_t *>(tree),
        static_cast<int>(reinterpret_cast<uintptr_t>(entry)));
    return insertResult.node;
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::VoxDebugStream::UpdateComponents  (binary VA: 0x103ed40)
// Original: vox::VoxDebugStream::UpdateComponents
// ----------------------------------------------------------------------------
vox::JsonArray::Self *vox::VoxDebugStream::UpdateComponents(void **self, vox::JsonArray::Self *components)
{
    if (components == nullptr)
        return nullptr;

    auto *stream = reinterpret_cast<VoxDebugStreamLayout *>(self);
    ComponentFilterTree *tree = &stream->componentFilters;

    g4_std::Rb_tree_string_pair_string_const_73770e::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(tree)),
        reinterpret_cast<uint32_t *>(tree->root));

    auto *headerNode = reinterpret_cast<ComponentFilterNode *>(&tree->headerColor);
    tree->leftmost = headerNode;
    tree->rightmost = headerNode;
    tree->root = nullptr;
    tree->nodeCount = 0;

    const unsigned int componentCount =
        static_cast<unsigned int>(vox::MultiJsonValue::Size(reinterpret_cast<vox::MultiJsonValue::Self *>(components)));

    for (unsigned int i = 0; i < componentCount; ++i)
    {
        auto *componentObj = reinterpret_cast<vox::JsonObject::Self *>(
            static_cast<uintptr_t>(vox::JsonArray::opIndex(components, i)));
        if (componentObj == nullptr)
            continue;

        auto *nameField = reinterpret_cast<JsonValueLayout *>(
            static_cast<uintptr_t>(vox::JsonObject::opIndex(componentObj, "name")));
        if (nameField == nullptr || nameField->stringVal == nullptr)
            continue;

        uint64_t filterMask = ~0ULL;
        auto *filterArray = reinterpret_cast<vox::JsonArray::Self *>(
            static_cast<uintptr_t>(vox::JsonObject::opIndex(componentObj, "filter")));
        if (filterArray != nullptr)
        {
            filterMask = 0ULL;
            const unsigned int filterCount = static_cast<unsigned int>(
                vox::MultiJsonValue::Size(reinterpret_cast<vox::MultiJsonValue::Self *>(filterArray)));
            for (unsigned int j = 0; j < filterCount; ++j)
            {
                auto *filterItem = reinterpret_cast<JsonValueLayout *>(
                    static_cast<uintptr_t>(vox::JsonArray::opIndex(filterArray, j)));
                if (filterItem != nullptr && filterItem->stringVal != nullptr)
                {
                    filterMask |= vox::DebugFilterToMask(
                        reinterpret_cast<vox::Self *>(const_cast<char *>(nameField->stringVal)),
                        reinterpret_cast<vox::Self *>(const_cast<char *>(filterItem->stringVal)));
                }
            }
        }

        ComponentFilterEntry entry{};
        g4_std::string::construct_from_cstr(&entry.name, const_cast<char *>(nameField->stringVal));
        entry.maskLo = 0;
        entry.maskHi = 0;

        ComponentFilterNode *node = InsertOrFindFilterNode(tree, &entry);
        node->maskLo = static_cast<uint32_t>(filterMask & 0xFFFFFFFFu);
        node->maskHi = static_cast<uint32_t>(filterMask >> 32);

        g4_std::string::Destroy(&entry.name);
    }

    return reinterpret_cast<vox::JsonArray::Self *>(static_cast<uintptr_t>(componentCount));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxDebugStream::ProcessCommand  (binary VA: 0x103f6a0)
// Original: vox::VoxDebugStream::ProcessCommand
// ----------------------------------------------------------------------------
vox::VoxDebugStream::Self *vox::VoxDebugStream::ProcessCommand(vox::VoxDebugStream::Self *self)
{
    auto *stream = reinterpret_cast<VoxDebugStreamLayout *>(self);
    ListNodeHeader *sentinel = &stream->commandQueueSentinel;

    while (sentinel->next != sentinel)
    {
        auto *frontNode = reinterpret_cast<CommandListNode *>(sentinel->next);

        StdCowString commandStr{reinterpret_cast<char *>(&dword_213B814)};
        CopyCowString(&commandStr, &frontNode->commandText);

        sub_1901940(frontNode);
        g4_std::string::Destroy(&frontNode->commandText);
        VoxFreeInternal(frontNode);

        if (*reinterpret_cast<uint32_t *>(commandStr.data - 12) != 0)
        {
            char *errorPos = nullptr;
            char *errorDesc = nullptr;
            int errorLine = 0;
            alignas(4) uint8_t jsonAllocStorage[8]{};
            auto *jsonAlloc = reinterpret_cast<vox::block_allocator::Self *>(jsonAllocStorage);
            vox::block_allocator::block_allocator(jsonAlloc, kJsonBlockAllocatorSize);

            DetachCowString(&commandStr);
            auto *rootObj = reinterpret_cast<JsonValueLayout *>(vox::json_parse(
                reinterpret_cast<vox::Self *>(commandStr.data),
                reinterpret_cast<char *>(&errorLine),
                &errorPos,
                &errorDesc,
                reinterpret_cast<vox::Self *>(jsonAlloc)));

            if (rootObj != nullptr && rootObj->type == kJsonTypeObject)
            {
                auto *rootJsonObj = reinterpret_cast<vox::JsonObject::Self *>(rootObj);
                auto *nameField = reinterpret_cast<JsonValueLayout *>(
                    static_cast<uintptr_t>(vox::JsonObject::opIndex(rootJsonObj, "name")));
                if (nameField != nullptr)
                {
                    if (std::strcmp(nameField->stringVal, "start") == 0)
                    {
                        auto *paramsObj = reinterpret_cast<vox::JsonObject::Self *>(
                            static_cast<uintptr_t>(vox::JsonObject::opIndex(rootJsonObj, "params")));
                        if (paramsObj != nullptr)
                        {
                            auto *components = reinterpret_cast<vox::JsonArray::Self *>(
                                static_cast<uintptr_t>(vox::JsonObject::opIndex(paramsObj, "components")));
                            if (components != nullptr)
                            {
                                vox::VoxDebugStream::UpdateComponents(reinterpret_cast<void **>(self), components);
                                stream->frameCounter = 0;
                                stream->isActive = 1;
                            }

                            auto *rateField = reinterpret_cast<JsonValueLayout *>(
                                static_cast<uintptr_t>(vox::JsonObject::opIndex(paramsObj, "update_rate")));
                            if (rateField != nullptr && rateField->type == kJsonTypeInt && rateField->intVal > 0)
                                stream->updateRate = rateField->intVal;
                            else
                                stream->updateRate = 1;

                            auto *limitField = reinterpret_cast<JsonValueLayout *>(
                                static_cast<uintptr_t>(vox::JsonObject::opIndex(paramsObj, "message_limit")));
                            if (limitField != nullptr && limitField->type == kJsonTypeInt && limitField->intVal > 0)
                                stream->messageLimit = limitField->intVal;
                            else
                                stream->messageLimit = -1;
                        }
                    }
                    else if (std::strcmp(nameField->stringVal, "update") == 0)
                    {
                        auto *paramsObj = reinterpret_cast<vox::JsonObject::Self *>(
                            static_cast<uintptr_t>(vox::JsonObject::opIndex(rootJsonObj, "params")));
                        if (paramsObj != nullptr)
                        {
                            auto *components = reinterpret_cast<vox::JsonArray::Self *>(
                                static_cast<uintptr_t>(vox::JsonObject::opIndex(paramsObj, "components")));
                            if (components != nullptr)
                                vox::VoxDebugStream::UpdateComponents(reinterpret_cast<void **>(self), components);
                        }
                    }
                    else if (std::strcmp(nameField->stringVal, "stop") == 0)
                    {
                        stream->isActive = 0;
                    }
                }
            }

            vox::block_allocator::Destroy(jsonAlloc);
        }

        g4_std::string::Destroy(&commandStr);
    }

    return reinterpret_cast<vox::VoxDebugStream::Self *>(sentinel);
}
