#include "Core/Utils/DecompTypes.h"
#include "vox_MultiJsonValue.h"

#include <cstddef>
#include <cstdint>

namespace {

struct JsonValueNode {
    JsonValueNode *parent;
    JsonValueNode *nextSibling;
    JsonValueNode *firstChild;
};

static_assert(offsetof(JsonValueNode, nextSibling) == 0x04, "JsonValueNode::nextSibling offset mismatch");
static_assert(offsetof(JsonValueNode, firstChild) == 0x08, "JsonValueNode::firstChild offset mismatch");

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::MultiJsonValue::Size  (binary VA: 0x1040e20)
// Original: vox::MultiJsonValue::Size
// ----------------------------------------------------------------------------
int vox::MultiJsonValue::Size(vox::MultiJsonValue::Self *self)
{
    const auto *node = reinterpret_cast<const JsonValueNode *>(self);
    int count = 0;
    for (JsonValueNode *child = node->firstChild; child != nullptr; child = child->nextSibling)
        ++count;
    return count;
}
