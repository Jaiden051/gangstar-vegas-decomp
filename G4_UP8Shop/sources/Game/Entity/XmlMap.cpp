#include "Core/Utils/DecompTypes.h"
#include "Game/Camera/Camera.h"
#include "Game/Entity/XmlMap.h"

#include <cstring>

void XmlMap::VerifyLayout()
{
    static_assert(sizeof(XmlMap) == 0x0c, "XmlMap size mismatch");
    static_assert(alignof(XmlMap) == 4, "XmlMap align mismatch");
    static_assert(offsetof(XmlMap, m_alwaysNeedSymbols) == 0x04, "XmlMap::m_alwaysNeedSymbols offset mismatch");
    static_assert(offsetof(XmlMap, m_classNameHash) == 0x08, "XmlMap::m_classNameHash offset mismatch");
}

int XmlMap::initFields(const char *className)
{
    G4CowStringSlot tmp = { nullptr };
    int allocTag = 0;
    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(&tmp)), // G4_PTR32
        const_cast<char *>(className),
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocTag))); // G4_PTR32
    GLFUtils::ToLowerCase(&tmp, 0, -1);

    const char *p = tmp.data;
    const size_t len = std::strlen(p);
    uint32_t hash = 0;
    for (size_t i = 0; i < len; ++i)
    {
        const int32_t ch = static_cast<int32_t>(static_cast<signed char>(p[i]));
        hash ^= (hash << 6) + (hash >> 2) - 1640531527u + static_cast<uint32_t>(ch);
    }

    g4_std::string::Destroy(&tmp);
    m_classNameHash = hash;
    const int needSymbols = sub_AB7A40();
    m_alwaysNeedSymbols = (needSymbols != 0);
    return needSymbols;
}

// Binary VA: 0xa6a8f0
XmlMap::XmlMap(const char *className)
    : m_alwaysNeedSymbols(false)
    , m_classNameHash(0)
{
    initFields(className);
}

int XmlMap::ConstructBase(XmlMap *self, const char *className)
{
    *reinterpret_cast<uint32_t *>(self) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A768)); // G4_PTR32
    return self->initFields(className);
}

// Binary VA: 0x5e60f0 (D1) / 0x5e7660 (D0)
XmlMap::~XmlMap()
{
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_204A768, _ZTV6XmlMap, 8); // [ZTV] 0x204a768
// Bound 1 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
