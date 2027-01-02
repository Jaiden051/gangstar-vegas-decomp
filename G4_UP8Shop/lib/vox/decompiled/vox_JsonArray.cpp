#include "Core/Utils/DecompTypes.h"
#include "vox_JsonArray.h"

#include <cstddef>
#include <cstdint>

namespace {

constexpr uint32_t kJsonTypeArray = 2;

struct JsonValueNode {
    JsonValueNode *parent;
    JsonValueNode *nextSibling;
    JsonValueNode *firstChild;
    JsonValueNode *lastChild;
    const char *name;
    uint32_t payload;
    uint32_t type;
};

static_assert(offsetof(JsonValueNode, nextSibling) == 0x04, "JsonValueNode::nextSibling offset mismatch");
static_assert(offsetof(JsonValueNode, firstChild) == 0x08, "JsonValueNode::firstChild offset mismatch");
static_assert(offsetof(JsonValueNode, type) == 0x18, "JsonValueNode::type offset mismatch");

JsonValueNode *GetArrayElementAt(const JsonValueNode *arrayNode, unsigned int index)
{
    if (arrayNode->type != kJsonTypeArray)
        return nullptr;

    JsonValueNode *child = arrayNode->firstChild;
    for (unsigned int currentIndex = 0; child != nullptr && currentIndex != index; ++currentIndex)
        child = child->nextSibling;
    return child;
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::JsonArray::opIndex  (binary VA: 0x1040f00)
// Original: vox::JsonArray::operator[]
// ----------------------------------------------------------------------------
int vox::JsonArray::opIndex(vox::JsonArray::Self *self, unsigned int index)
{
    JsonValueNode *element = GetArrayElementAt(reinterpret_cast<const JsonValueNode *>(self), index);
    return static_cast<int>(reinterpret_cast<uintptr_t>(element));
}

// ----------------------------------------------------------------------------
// Function: vox::JsonArray::opIndex_ea1040f30  (binary VA: 0x1040f30)
// Original: vox::JsonArray::operator[]
// ----------------------------------------------------------------------------
int vox::JsonArray::opIndex_ea1040f30(vox::JsonArray::Self *self, unsigned int index)
{
    JsonValueNode *element = GetArrayElementAt(reinterpret_cast<const JsonValueNode *>(self), index);
    return static_cast<int>(reinterpret_cast<uintptr_t>(element));
}
