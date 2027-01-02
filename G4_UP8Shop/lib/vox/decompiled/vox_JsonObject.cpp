#include "Core/Utils/DecompTypes.h"
#include "vox_JsonObject.h"

#include <cstddef>
#include <cstdint>

namespace {

constexpr uint32_t kJsonTypeObject = 1;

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
static_assert(offsetof(JsonValueNode, name) == 0x10, "JsonValueNode::name offset mismatch");
static_assert(offsetof(JsonValueNode, type) == 0x18, "JsonValueNode::type offset mismatch");

JsonValueNode *FindObjectField(const JsonValueNode *objectNode, const char *key)
{
    if (objectNode->type != kJsonTypeObject)
        return nullptr;

    for (JsonValueNode *child = objectNode->firstChild; child != nullptr; child = child->nextSibling)
    {
        if (strcasecmp(child->name, key) == 0)
            return child;
    }
    return nullptr;
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::JsonObject::opIndex  (binary VA: 0x1040e40)
// Original: vox::JsonObject::operator[]
// ----------------------------------------------------------------------------
int vox::JsonObject::opIndex(vox::JsonObject::Self *self, const char *key)
{
    JsonValueNode *field = FindObjectField(reinterpret_cast<const JsonValueNode *>(self), key);
    return static_cast<int>(reinterpret_cast<uintptr_t>(field));
}

// ----------------------------------------------------------------------------
// Function: vox::JsonObject::opIndex_ea1040ea0  (binary VA: 0x1040ea0)
// Original: vox::JsonObject::operator[]
// ----------------------------------------------------------------------------
int vox::JsonObject::opIndex_ea1040ea0(vox::JsonObject::Self *self, char *key)
{
    JsonValueNode *field = FindObjectField(reinterpret_cast<const JsonValueNode *>(self), key);
    return static_cast<int>(reinterpret_cast<uintptr_t>(field));
}
