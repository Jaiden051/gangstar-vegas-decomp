#include "Core/Utils/DecompTypes.h"
#include "vox_EventXMLDef.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

struct ListNodeHeader {
    ListNodeHeader *next;
    ListNodeHeader *prev;
};

struct Uint32ListNode {
    ListNodeHeader link;
    uint32_t value;
};

struct Uint32Vector {
    uint32_t *begin;
    uint32_t *end;
    uint32_t *capacityEnd;
};

struct EventXMLDefLayout {
    uint32_t       eventId;         // +0x00
    ListNodeHeader idListSentinel;  // +0x04..+0x0B (std::list<uint32_t>)
    Uint32Vector   soundIds;        // +0x0C..+0x17 (std::vector<uint32_t>)
    uint16_t       field18;         // +0x18
    uint16_t       field1A;         // +0x1A
    uint16_t       field1C;         // +0x1C
    uint16_t       field1E;         // +0x1E
    uint32_t       field20;         // +0x20
    uint32_t       field24;         // +0x24
    uint32_t       field28;         // +0x28 (split 64-bit copy for ARM32 4-byte alignment safety)
    uint32_t       field2C;         // +0x2C
    uint32_t       field30;         // +0x30
    uint32_t       field34;         // +0x34
};

static_assert(sizeof(Uint32ListNode) == 12, "Uint32ListNode size mismatch");
static_assert(offsetof(EventXMLDefLayout, idListSentinel) == 0x04, "idListSentinel offset mismatch");
static_assert(offsetof(EventXMLDefLayout, soundIds) == 0x0C, "soundIds offset mismatch");
static_assert(offsetof(EventXMLDefLayout, field18) == 0x18, "field18 offset mismatch");
static_assert(offsetof(EventXMLDefLayout, field20) == 0x20, "field20 offset mismatch");
static_assert(offsetof(EventXMLDefLayout, field28) == 0x28, "field28 offset mismatch");
static_assert(offsetof(EventXMLDefLayout, field30) == 0x30, "field30 offset mismatch");
static_assert(sizeof(EventXMLDefLayout) == 0x38, "EventXMLDefLayout size mismatch");

void *VoxInternalNew(size_t byteCount)
{
    return reinterpret_cast<void *>(VoxAllocInternal(
        byteCount,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>("../../../../../lib/vox/include/vox_memory.h")),
        static_cast<int>(reinterpret_cast<uintptr_t>("internal_new")),
        181));
}

void ListNodeHook(ListNodeHeader *node, ListNodeHeader *position)
{
    sub_1901920(static_cast<int>(reinterpret_cast<uintptr_t>(node)), position);
}

void ListNodeUnhook(ListNodeHeader *node)
{
    sub_1901940(node);
}

void ListNodeTransfer(ListNodeHeader *position, ListNodeHeader *first, ListNodeHeader *last)
{
    sub_19018A0(
        position,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)),
        last);
}

void AssignUint32List(ListNodeHeader *dstSentinel, const ListNodeHeader *srcSentinel)
{
    ListNodeHeader *dstNode = dstSentinel->next;
    const ListNodeHeader *srcNode = srcSentinel->next;

    while (dstNode != dstSentinel && srcNode != srcSentinel)
    {
        reinterpret_cast<Uint32ListNode *>(dstNode)->value =
            reinterpret_cast<const Uint32ListNode *>(srcNode)->value;
        dstNode = dstNode->next;
        srcNode = srcNode->next;
    }

    if (srcNode != srcSentinel)
    {
        ListNodeHeader tempList{&tempList, &tempList};
        while (srcNode != srcSentinel)
        {
            auto *newNode = reinterpret_cast<Uint32ListNode *>(VoxInternalNew(sizeof(Uint32ListNode)));
            if (newNode != nullptr)
                newNode->value = reinterpret_cast<const Uint32ListNode *>(srcNode)->value;
            ListNodeHook(&newNode->link, &tempList);
            srcNode = srcNode->next;
        }

        if (tempList.next != &tempList)
        {
            ListNodeTransfer(dstSentinel, tempList.next, &tempList);
            ListNodeHeader *node = tempList.next;
            while (node != &tempList)
            {
                ListNodeHeader *nextNode = node->next;
                VoxFreeInternal(node);
                node = nextNode;
            }
        }
        return;
    }

    while (dstNode != dstSentinel)
    {
        ListNodeHeader *nextNode = dstNode->next;
        ListNodeUnhook(dstNode);
        VoxFreeInternal(dstNode);
        dstNode = nextNode;
    }
}

void AssignUint32Vector(Uint32Vector *dst, const Uint32Vector *src)
{
    const size_t srcCount = static_cast<size_t>(src->end - src->begin);
    const size_t dstCapacity = static_cast<size_t>(dst->capacityEnd - dst->begin);

    if (srcCount > dstCapacity)
    {
        uint32_t *newStorage = nullptr;
        if (srcCount != 0)
            newStorage = reinterpret_cast<uint32_t *>(VoxInternalNew(srcCount * sizeof(uint32_t)));

        uint32_t *out = newStorage;
        for (const uint32_t *it = src->begin; it != src->end; ++it, ++out)
        {
            if (out != nullptr)
                *out = *it;
        }

        if (dst->begin != nullptr)
            VoxFreeInternal(dst->begin);

        dst->begin = newStorage;
        dst->end = newStorage + srcCount;
        dst->capacityEnd = newStorage + srcCount;
        return;
    }

    const size_t dstCount = static_cast<size_t>(dst->end - dst->begin);
    if (srcCount > dstCount)
    {
        if (dstCount != 0)
            std::memmove(dst->begin, src->begin, dstCount * sizeof(uint32_t));

        uint32_t *out = dst->begin + dstCount;
        for (const uint32_t *it = src->begin + dstCount; it != src->end; ++it, ++out)
        {
            if (out != nullptr)
                *out = *it;
        }
    }
    else if (srcCount != 0)
    {
        std::memmove(dst->begin, src->begin, srcCount * sizeof(uint32_t));
    }

    dst->end = dst->begin + srcCount;
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::EventXMLDef::opAssign  (binary VA: 0x1020dd0)
// Original: vox::EventXMLDef::operator=
// ----------------------------------------------------------------------------
vox::EventXMLDef::Self *vox::EventXMLDef::opAssign(vox::EventXMLDef::Self *self, const vox::EventXMLDef::Self *other)
{
    auto *dst = reinterpret_cast<EventXMLDefLayout *>(self);
    const auto *src = reinterpret_cast<const EventXMLDefLayout *>(other);

    dst->eventId = src->eventId;
    if (other != self)
    {
        AssignUint32List(&dst->idListSentinel, &src->idListSentinel);
        AssignUint32Vector(&dst->soundIds, &src->soundIds);
    }

    dst->field18 = src->field18;
    dst->field1A = src->field1A;
    dst->field1C = src->field1C;
    dst->field1E = src->field1E;
    dst->field20 = src->field20;
    dst->field24 = src->field24;
    dst->field28 = src->field28;
    dst->field2C = src->field2C;
    dst->field30 = src->field30;
    dst->field34 = src->field34;
    return self;
}
