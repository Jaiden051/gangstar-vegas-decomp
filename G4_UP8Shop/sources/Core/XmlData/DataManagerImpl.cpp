#include "GrapherLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "savemanager/SaveManagerTypes.h"
#include "Game/CoreStates/Wave24GameManagers.h"
#include "Core/XmlData/TU19_VFXAndXmlDataSchemas.h"
#include "Game/AI/TemplateManagers.h"
#include "Game/Audio/SoundManager.h"
#include "Game/CoreStates/DebugAndTraceManagers.h"
#include "Game/CoreStates/TweakerSystem.h"
#include "Game/CoreStates/Wave30WorldStreamsAndPhysics.h"
#include "Game/CoreStates/Wave30GlfSubclasses.h"
#include "Core/XmlData/DataManagerReflection.h"
#include "Game/Online/LargeCoreManagers.h"
#include "Game/Online/SmallSingletons.h"
#include "Game/Online/SystemSingletons.h"
#include <cmath>
#include <cstdarg>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <new>

// recovered from x86 (sources/Recovered)
extern "C" int g4_noop_ret0();

namespace {

// Raw GNU libstdc++ 32-bit _Rb_tree node layout for std::map<uint32_t, ...>
// and std::map<std::string, ...>.
struct RbTreeNodeBase {
    uint32_t        color;  // +0x00
    RbTreeNodeBase *parent; // +0x04
    RbTreeNodeBase *left;   // +0x08
    RbTreeNodeBase *right;  // +0x0c
};

struct RbTreeNodeU32Pair : RbTreeNodeBase {
    uint32_t key;   // +0x10
    uint32_t value; // +0x14
};
static_assert(sizeof(RbTreeNodeU32Pair) == 0x18, "RbTreeNodeU32Pair size mismatch");

struct RbTreeNodeTimerFull : RbTreeNodeBase {
    uint32_t key;       // +0x10 (word 4)
    uint32_t words[10]; // +0x14..+0x3b (words 5..14)
};
static_assert(sizeof(RbTreeNodeTimerFull) == 0x3c, "RbTreeNodeTimerFull size mismatch");

struct RbTreeNodeTimerSummary : RbTreeNodeBase {
    uint32_t key;      // +0x10 (word 4)
    uint32_t words[4]; // +0x14..+0x23 (words 5..8)
};
static_assert(sizeof(RbTreeNodeTimerSummary) == 0x24, "RbTreeNodeTimerSummary size mismatch");

// XML tweaker property descriptor manipulated by template/XML tweaker callbacks.
struct XmlTweakerProperty {
    void           *xmlNode;       // +0x00 (pugi::xml_node handle)
    G4CowStringSlot originalValue; // +0x04
    G4CowStringSlot baseLabel;     // +0x08
    void           *tweakerUi;     // +0x0c (vslot +32 updates label text)
};

// Parameter block passed to sub_5C9D10 when spawning a template weapon from a tweaker.
struct TemplateSpawnKey {
    int32_t        unknown0;    // +0x00
    uint32_t       templatePtr; // +0x04
    G4CowStringRaw templateId;  // +0x08
};

// Helpers for XML node attribute access via pugixml.
const char *GetXmlAttributeValue(void *xmlNode, const char *attrName)
{
    uint32_t attr[2] = {};
    pugi::xml_node::attribute(
        attr,
        static_cast<int>(reinterpret_cast<uintptr_t>(xmlNode)),
        reinterpret_cast<glf::Self *>(const_cast<char *>(attrName)));
    return static_cast<const char *>(pugi::xml_attribute::value(static_cast<int>(reinterpret_cast<uintptr_t>(attr))));
}

void SetXmlPropertyValueAndNotify(XmlTweakerProperty *prop, const char *newValue)
{
    uint32_t *attrHandle = nullptr;
    pugi::xml_node::attribute(
        reinterpret_cast<uint32_t *>(&attrHandle),
        static_cast<int>(reinterpret_cast<uintptr_t>(prop)),
        reinterpret_cast<glf::Self *>(const_cast<char *>("value")));
    pugi::xml_attribute::set_value(&attrHandle, const_cast<char *>(newValue));

    if (prop->tweakerUi == nullptr)
        return;

    G4CowStringRaw label{};
    g4_std::string::construct_copy(&label, &prop->baseLabel);

    const char *currentCstr = GetXmlAttributeValue(prop, "value");
    G4CowStringRaw currentVal{};
    g4_std::string::construct_from_cstr(&currentVal, const_cast<char *>(currentCstr));

    const uint32_t curLen = *reinterpret_cast<uint32_t *>(currentVal.m_data - 12);
    const uint32_t origLen = *reinterpret_cast<uint32_t *>(prop->originalValue.data - 12);
    const bool unchanged =
        (curLen == origLen) && (std::memcmp(currentVal.m_data, prop->originalValue.data, curLen) == 0);
    g4_std::string::Destroy(&currentVal);

    if (!unchanged)
    {
        G4CowStringRaw suffix{};
        suffix.m_data = reinterpret_cast<char *>(&dword_213B814);
        sub_1939B80(reinterpret_cast<size_t **>(&suffix), origLen + 20u);
        g4_std::string::append(&suffix, const_cast<char *>(" // Original Value: "), 20u);
        g4_std::string::append_str(&suffix, &prop->originalValue);
        g4_std::string::append_str(&label, &suffix);
        g4_std::string::Destroy(&suffix);
    }

    G4_VCALL<void>(prop->tweakerUi, 32, label.m_data, 1);
    g4_std::string::Destroy(&label);
}

// Writes a string slice to a DataManager code-generation output stream (vslot +44).
int WriteStreamBytes(void *stream, const char *data, size_t len)
{
    return G4_VCALL<int>(stream, 44, data, static_cast<int>(len));
}

int WriteStreamCStr(void *stream, const char *str)
{
    return WriteStreamBytes(stream, str, std::strlen(str));
}

// Lazy singleton accessors matching original x86 guard/atexit sequences.
int *GetTemplateManagerSingleton()
{
    if (byte_20D5060 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5060)) != 0)
    {
        byte_20D5084 = 0;
        dword_20D5080 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_206A020));
        dword_20D508C = 0;
        dword_20D5090 = 0;
        dword_20D5088 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_206A030));
        dword_20D5094 = 0;
        dword_20D5098 = 0;
        dword_20D50A0 = 0;
        dword_20D50A4 = 0;
        dword_20D50B0 = 0;
        dword_20D50A8 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_20D50A0));
        dword_20D50AC = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_20D50A0));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5060));
        __cxa_atexit(
            reinterpret_cast<void (*)(void *)>(sub_ADAF40),
            &dword_20D5080,
            &unk_20D1280);
    }
    return (byte_20D5084 == 0) ? reinterpret_cast<int *>(&dword_20D5080) : nullptr;
}

int *GetWeaponFactorySingleton()
{
    if (byte_20D4A50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50)) != 0)
    {
        sub_5B3AF0(&dword_20D4A60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50));
        __cxa_atexit(
            reinterpret_cast<void (*)(void *)>(sub_5ABAF0),
            &dword_20D4A60,
            &unk_20D1280);
    }
    return (byte_20D4A64 == 0) ? reinterpret_cast<int *>(&dword_20D4A60) : nullptr;
}

int *GetTimeBasedManagerSingleton()
{
    if (byte_20D12E0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D12E0)) != 0)
    {
        sub_A3F880(static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D1300)));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D12E0));
        __cxa_atexit(
            reinterpret_cast<void (*)(void *)>(sub_A731A0),
            &dword_20D1300,
            &unk_20D1280);
    }
    return (byte_20D1304 == 0) ? reinterpret_cast<int *>(&dword_20D1300) : nullptr;
}

int *GetDataManagerTweakersSingleton()
{
    if (byte_20DD688 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20DD688)) != 0)
    {
        glf::debugger::Tweakable::Construct(reinterpret_cast<glf::debugger::Tweakable::Self *>(dword_20DD6A0));
        byte_20DD6F5 = 0;
        dword_20DD6A0[0] = static_cast<int>(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20693E8)));
        dword_20DD6FC = 0;
        dword_20DD700 = 0;
        dword_20DD6F8 = static_cast<int>(reinterpret_cast<uintptr_t>(&off_2069408));
        dword_20DD704 = 0;
        g4_std_compat::string_assign(static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20DD6E0)), "XMLData", 7u);
        dword_20DD6A0[0] = static_cast<int>(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_206A428)));
        byte_20DD70C = 0;
        dword_20DD708 = static_cast<int>(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_206A448)));
        dword_20DD710 = 0;
        dword_20DD714 = 0;
        dword_20DD718 = 0;
        dword_20DD71C = 0;
        dword_20DD720 = 0;
        dword_20DD724 = 0;
        dword_20DD728 = 0;
        dword_20DD72C = 0;
        dword_20DD730 = 0;
        dword_20DD734 = 0;
        dword_20DD738 = 0;
        dword_20DD73C = 0;
        dword_20DD744 = 0;
        dword_20DD748 = 0;
        dword_20DD74C = 0;
        dword_20DD750 = 0;
        dword_20DD754 = 0;
        dword_20DD758 = 0;
        dword_20DD75C = 0;
        byte_20DD760 = 1;
        dword_20DD764 = 50;
        dword_20DD768 = 0;
        dword_20DD76C = 0;
        dword_20DD770 = 0;
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20DD688));
        __cxa_atexit(
            reinterpret_cast<void (*)(void *)>(sub_AFC040),
            dword_20DD6A0,
            &unk_20D1280);
    }
    return (byte_20DD70C == 0) ? reinterpret_cast<int *>(dword_20DD6A0) : nullptr;
}

// RB-tree membership lookup for std::map<std::string, *> (header at +4, root at +8).
bool RbTreeContainsStringKey(const G4RbTreeRaw &tree, const char *keyCStr)
{
    G4CowStringRaw key{};
    g4_std::string::construct_from_cstr(&key, const_cast<char *>(keyCStr));

    bool found = false;
    const auto *cur = static_cast<const RbTreeNodeBase *>(tree.m_parent);
    if (cur != nullptr)
    {
        const auto *sentinel = reinterpret_cast<const RbTreeNodeBase *>(&tree.m_headerColor);
        const RbTreeNodeBase *lowerBound = sentinel;
        while (cur != nullptr)
        {
            const auto *nodeKey = reinterpret_cast<const void *const *>(reinterpret_cast<const char *>(cur) + 16);
            if (static_cast<uint8_t>(std::op_char(const_cast<const void **>(nodeKey), reinterpret_cast<const void **>(&key))) == 0)
            {
                lowerBound = cur;
                cur = cur->left;
            }
            else
            {
                cur = cur->right;
            }
        }
        if (lowerBound != sentinel)
        {
            const auto *lbKey = reinterpret_cast<const void *const *>(reinterpret_cast<const char *>(lowerBound) + 16);
            found = (static_cast<uint8_t>(std::op_char(reinterpret_cast<const void **>(&key), const_cast<const void **>(lbKey))) == 0);
        }
    }

    g4_std::string::Destroy(&key);
    return found;
}

// RB-tree find-or-insert for uint32_t-keyed maps with arbitrary node payload init.
template <typename NodeT, typename InitPayloadFn>
NodeT *RbTreeFindOrInsertU32(uint32_t *tree, uint32_t key, InitPayloadFn initPayload)
{
    auto *header = reinterpret_cast<RbTreeNodeBase *>(tree + 1);
    auto *cur = reinterpret_cast<RbTreeNodeBase *>(static_cast<uintptr_t>(tree[2]));
    RbTreeNodeBase *parent = header;
    bool insertLeft = true;

    while (cur != nullptr)
    {
        const uint32_t curKey = static_cast<NodeT *>(cur)->key;
        if (key < curKey)
        {
            parent = cur;
            cur = cur->left;
            insertLeft = true;
        }
        else if (key > curKey)
        {
            parent = cur;
            cur = cur->right;
            insertLeft = false;
        }
        else
        {
            return static_cast<NodeT *>(cur);
        }
    }

    auto *node = reinterpret_cast<NodeT *>(static_cast<uintptr_t>(opNew(sizeof(NodeT))));
    if (node != nullptr)
    {
        node->key = key;
        initPayload(node);
    }
    sub_1904970(static_cast<char>(insertLeft ? 1 : 0), node, parent, header);
    ++tree[5];
    return node;
}

// Updates modified status on a DataManager::Structure::Field and refreshes XMLData tweaker UI.
void NotifyFieldValueEdited(DataManager::Structure::Field *field)
{
    G4CowStringRaw currentStr{};
    currentStr.m_data = reinterpret_cast<char *>(&dword_213B814);
    field->GetString(&currentStr, 0);
    g4_std::string::assign_str(&field->m_xmlAttr2, &currentStr);

    const char *origData = field->m_xmlAttr1.data;
    const char *curData = field->m_xmlAttr2.data;
    const uint32_t origLen = *reinterpret_cast<const uint32_t *>(origData - 12);
    const uint32_t curLen = *reinterpret_cast<const uint32_t *>(curData - 12);
    bool isModified = true;
    if (origLen == curLen)
        isModified = (std::memcmp(origData, curData, origLen) != 0);
    field->m_isModified = isModified;

    DataManager::File *parentFile = field->m_parentFile;
    if (parentFile != nullptr)
    {
        const bool wasModified = parentFile->m_isModified;
        parentFile->m_isModified = true;
        if (!wasModified)
        {
            xmldata::DataManager::GetInstance();
            int *tweakers = GetDataManagerTweakersSingleton();
            if (tweakers[47] != 0)
                G4_VCALL<void>(tweakers[47], 8);
        }
    }

    g4_std::string::Destroy(&currentStr);
}

// Shared implementation for XML node update loops in sub_AAA140.
void UpdateXmlDataElementsByXPath(
    int *xpathResultSet,
    int *rootNodeHandle,
    const char *xpathQuery,
    const G4VectorRaw &dataList)
{
    int querySet[6] = {};
    sub_BAF000(querySet, rootNodeHandle, reinterpret_cast<uint32_t *>(const_cast<char *>(xpathQuery)));
    sub_B81600(static_cast<int>(reinterpret_cast<uintptr_t>(xpathResultSet)),
               static_cast<int>(reinterpret_cast<uintptr_t>(querySet)));
    sub_B81220(static_cast<int>(reinterpret_cast<uintptr_t>(querySet)));

    const int count = sub_B81260(static_cast<int>(reinterpret_cast<uintptr_t>(xpathResultSet)));
    auto *const begin = static_cast<DataManager::Data *const *>(dataList.m_start);
    auto *const end = static_cast<DataManager::Data *const *>(dataList.m_finish);

    for (int i = 0; i < count; ++i)
    {
        auto *xpathNode = reinterpret_cast<uint32_t *>(
            static_cast<uintptr_t>(sub_B81290(static_cast<int>(reinterpret_cast<uintptr_t>(xpathResultSet)), i)));
        uint32_t xmlNodeHandle = 0;
        sub_B810E0(&xmlNodeHandle, xpathNode);

        const char *name = GetXmlAttributeValue(&xmlNodeHandle, "name");
        DataManager::Data *matched = nullptr;
        for (auto *it = begin; it != end; ++it)
        {
            if (glf::Stricmp(reinterpret_cast<glf::Self *>((*it)->m_name.data), name) == 0)
            {
                matched = *it;
                break;
            }
        }
        matched->UpdateXML(&xmlNodeHandle);
    }
}

float ParseXmlValueAsFloat(void *xmlNode)
{
    const char *valueStr = GetXmlAttributeValue(xmlNode, "value");
    if (valueStr == nullptr)
        return 0.0f;
    char *endPtr = nullptr;
    const float parsed = std::strtof(valueStr, &endPtr);
    return (endPtr != valueStr) ? parsed : 0.0f;
}

void SpawnTweakerTemplateWeapon(int32_t tweakerPtr)
{
    void *templateXmlNode = *reinterpret_cast<void **>(static_cast<uintptr_t>(tweakerPtr + 148));
    const char *idCStr = GetXmlAttributeValue(templateXmlNode, "id");

    G4CowStringRaw idStr{};
    g4_std::string::construct_from_cstr(&idStr, const_cast<char *>(idCStr));

    TemplateSpawnKey spawnKey{};
    spawnKey.templateId.m_data = reinterpret_cast<char *>(&dword_213B814);

    if (idStr.m_data != nullptr && glf::Strlen(reinterpret_cast<glf::Self *>(idStr.m_data)) != 0)
    {
        int *templateMgr = GetTemplateManagerSingleton();
        G4CowStringRaw lookupKey{};
        g4_std::string::construct_from_cstr(&lookupKey, idStr.m_data);

        // Case-insensitive RB-tree lookup in TemplateManager map at +0x20 (header at templateMgr + 8).
        auto *sentinel = reinterpret_cast<RbTreeNodeBase *>(templateMgr + 8);
        auto *cur = reinterpret_cast<RbTreeNodeBase *>(static_cast<uintptr_t>(templateMgr[9]));
        RbTreeNodeBase *lowerBound = sentinel;

        while (cur != nullptr)
        {
            auto *nodeKey = *reinterpret_cast<glf::Self **>(reinterpret_cast<char *>(cur) + 16);
            if (glf::Stricmp(nodeKey, lookupKey.m_data) >= 0)
            {
                lowerBound = cur;
                cur = cur->left;
            }
            else
            {
                cur = cur->right;
            }
        }

        if (lowerBound != sentinel)
        {
            const char *lbKey = *reinterpret_cast<const char **>(reinterpret_cast<char *>(lowerBound) + 16);
            if (glf::Stricmp(reinterpret_cast<glf::Self *>(lookupKey.m_data), lbKey) < 0)
                lowerBound = sentinel;
        }
        g4_std::string::Destroy(&lookupKey);

        if (lowerBound != sentinel)
        {
            spawnKey.templatePtr = *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(lowerBound) + 20);
            if (spawnKey.templatePtr != 0)
            {
                const size_t idLen = std::strlen(idStr.m_data);
                g4_std::string::assign(&spawnKey.templateId, idStr.m_data, idLen);
            }
        }
    }
    g4_std::string::Destroy(&idStr);

    int spawnedWeapon = 0;
    G4CowStringRaw emptyStr{};
    emptyStr.m_data = reinterpret_cast<char *>(&dword_213B814);
    const int isNonEmpty = glf::Stricmp(reinterpret_cast<glf::Self *>(spawnKey.templateId.m_data), emptyStr.m_data);
    g4_std::string::Destroy(&emptyStr);

    if (isNonEmpty != 0)
    {
        float spawnPos[3] = {0.0f, 0.0f, 0.0f};
        int *weaponFactory = GetWeaponFactorySingleton();
        uint32_t *weaponObj = sub_5C9D10(
            static_cast<int>(reinterpret_cast<uintptr_t>(weaponFactory)),
            static_cast<int>(reinterpret_cast<uintptr_t>(&spawnKey)),
            1u,
            spawnPos,
            0.0f,
            0.0f,
            0.0f,
            0.0f);
        spawnedWeapon = static_cast<int>(reinterpret_cast<uintptr_t>(weaponObj));

        if (*reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(tweakerPtr + 165)) != 0)
            G4_VCALL<void>(weaponObj, 356);

        const uint8_t flagVal = *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(tweakerPtr + 164));
        G4_VCALL<void>(weaponObj, 40, 32, static_cast<int>(flagVal));
    }

    const int player = sub_8F0680();
    G4_VCALL<void>(player, 664, spawnedWeapon, 1);
    const int player2 = sub_8F0680();
    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(player2 + 1872)) |= 0x800000u;

    g4_std::string::Destroy(&spawnKey.templateId);
}

} // namespace

// ----------------------------------------------------------------------------
// Function: sub_A95B30  (binary VA: 0xa95b30)
// Original: sub_A95B30
// ----------------------------------------------------------------------------
int sub_A95B30(void *xmlNode)
{
    return std::atoi(GetXmlAttributeValue(xmlNode, "value"));
}

extern "C" int32_t g4w4a1_a95b30(void * g4p_node)
{
    return static_cast<int32_t>(sub_A95B30(g4p_node));
}

// ----------------------------------------------------------------------------
// Function: sub_A95B90  (binary VA: 0xa95b90)
// Original: sub_A95B90
// ----------------------------------------------------------------------------
int sub_A95B90(int outStrAddr, void *xmlNode)
{
    auto *outStr = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(outStrAddr));
    const char *valueStr = GetXmlAttributeValue(xmlNode, "value");
    g4_std::string::construct_from_cstr(outStr, const_cast<char *>(valueStr));
    return outStrAddr;
}

extern "C" uint32_t * g4w4a1_a95b90(uint32_t * g4p_a1, void * g4p_node)
{
    sub_A95B90(static_cast<int>(reinterpret_cast<uintptr_t>(g4p_a1)), g4p_node);
    return g4p_a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A96640  (binary VA: 0xa96640)
// Original: sub_A96640
// ----------------------------------------------------------------------------
int sub_A96640(int outVec4Addr, void *xmlNode)
{
    auto *outVec4 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(outVec4Addr));
    const char *valueStr = GetXmlAttributeValue(xmlNode, "value");
    G4CowStringRaw tmp{};
    g4_std::string::construct_from_cstr(&tmp, const_cast<char *>(valueStr));
    glf::debugger::Tweakable::Vector4d::Construct(outVec4, &tmp.m_data);
    g4_std::string::Destroy(&tmp);
    return outVec4Addr;
}

extern "C" uint32_t * g4w4a1_a96640(uint32_t * g4p_a1, void * g4p_node)
{
    sub_A96640(static_cast<int>(reinterpret_cast<uintptr_t>(g4p_a1)), g4p_node);
    return g4p_a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A966D0  (binary VA: 0xa966d0)
// Original: sub_A966D0
// ----------------------------------------------------------------------------
int sub_A966D0(int outVec3Addr, void *xmlNode)
{
    const char *valueStr = GetXmlAttributeValue(xmlNode, "value");
    G4CowStringRaw tmp{};
    g4_std::string::construct_from_cstr(&tmp, const_cast<char *>(valueStr));
    glf::debugger::Tweakable::Vector3d::Construct(outVec3Addr, &tmp.m_data);
    g4_std::string::Destroy(&tmp);
    return outVec3Addr;
}

extern "C" int32_t g4w4a1_a966d0(int32_t g4p_a1, void * g4p_node)
{
    return static_cast<int32_t>(sub_A966D0(g4p_a1, g4p_node));
}

// ----------------------------------------------------------------------------
// Function: sub_A969E0  (binary VA: 0xa969e0)
// Original: sub_A969E0
// ----------------------------------------------------------------------------
uint32_t * sub_A969E0(uint32_t *outPair, int first, int second)
{
    outPair[0] = static_cast<uint32_t>(first);
    outPair[1] = static_cast<uint32_t>(second);
    return outPair;
}

// ----------------------------------------------------------------------------
// Function: sub_A96A10  (binary VA: 0xa96a10)
// Original: sub_A96A10
// ----------------------------------------------------------------------------
uint32_t * sub_A96A10(uint32_t *outPair, int first, int second)
{
    outPair[0] = static_cast<uint32_t>(first);
    outPair[1] = static_cast<uint32_t>(second);
    return outPair;
}

// ----------------------------------------------------------------------------
// Function: sub_A96A40  (binary VA: 0xa96a40)
// Original: sub_A96A40
// ----------------------------------------------------------------------------
uint32_t * sub_A96A40(uint32_t *outPair, int first, int second)
{
    outPair[0] = static_cast<uint32_t>(first);
    outPair[1] = static_cast<uint32_t>(second);
    return outPair;
}

// ----------------------------------------------------------------------------
// Function: sub_A96A70  (binary VA: 0xa96a70)
// Original: sub_A96A70
// ----------------------------------------------------------------------------
uint32_t * sub_A96A70(uint32_t *outPair, int first, int second)
{
    outPair[0] = static_cast<uint32_t>(first);
    outPair[1] = static_cast<uint32_t>(second);
    return outPair;
}

// ----------------------------------------------------------------------------
// Function: sub_A96AA0  (binary VA: 0xa96aa0)
// Original: sub_A96AA0
// ----------------------------------------------------------------------------
uint32_t * sub_A96AA0(uint32_t *outPair, int first, int second)
{
    outPair[0] = static_cast<uint32_t>(first);
    outPair[1] = static_cast<uint32_t>(second);
    return outPair;
}

// ----------------------------------------------------------------------------
// Function: sub_A96AD0  (binary VA: 0xa96ad0)
// Original: sub_A96AD0
// ----------------------------------------------------------------------------
uint32_t * sub_A96AD0(uint32_t *outPair, int first, int second)
{
    outPair[0] = static_cast<uint32_t>(first);
    outPair[1] = static_cast<uint32_t>(second);
    return outPair;
}

// ----------------------------------------------------------------------------
// Function: sub_A96B00  (binary VA: 0xa96b00)
// Original: sub_A96B00
// ----------------------------------------------------------------------------
uint32_t * sub_A96B00(uint32_t *outPair, int first, int second)
{
    outPair[0] = static_cast<uint32_t>(first);
    outPair[1] = static_cast<uint32_t>(second);
    return outPair;
}

// ----------------------------------------------------------------------------
// Function: sub_A96B30  (binary VA: 0xa96b30)
// Original: sub_A96B30
// ----------------------------------------------------------------------------
uint32_t * sub_A96B30(uint32_t *outPair, int first, int second)
{
    outPair[0] = static_cast<uint32_t>(first);
    outPair[1] = static_cast<uint32_t>(second);
    return outPair;
}

// ----------------------------------------------------------------------------
// Function: sub_A96B60  (binary VA: 0xa96b60)
// Original: sub_A96B60
// ----------------------------------------------------------------------------
uint32_t * sub_A96B60(uint32_t *outPair, int first, int second)
{
    outPair[0] = static_cast<uint32_t>(first);
    outPair[1] = static_cast<uint32_t>(second);
    return outPair;
}

// ----------------------------------------------------------------------------
// Function: sub_A96B90  (binary VA: 0xa96b90)
// Original: sub_A96B90
// ----------------------------------------------------------------------------
uint32_t * sub_A96B90(uint32_t *outPair, int first, int second)
{
    outPair[0] = static_cast<uint32_t>(first);
    outPair[1] = static_cast<uint32_t>(second);
    return outPair;
}

// ----------------------------------------------------------------------------
// Function: sub_A96BC0  (binary VA: 0xa96bc0)
// Original: sub_A96BC0
// ----------------------------------------------------------------------------
uint32_t * sub_A96BC0(uint32_t *outPair, int first, int second)
{
    outPair[0] = static_cast<uint32_t>(first);
    outPair[1] = static_cast<uint32_t>(second);
    return outPair;
}

// ----------------------------------------------------------------------------
// Function: sub_A96BF0  (binary VA: 0xa96bf0)
// Original: sub_A96BF0
// ----------------------------------------------------------------------------
uint32_t * sub_A96BF0(uint32_t *outPair, int first, int second)
{
    outPair[0] = static_cast<uint32_t>(first);
    outPair[1] = static_cast<uint32_t>(second);
    return outPair;
}

// ----------------------------------------------------------------------------
// Function: sub_A97020  (binary VA: 0xa97020)
// Original: sub_A97020
// ----------------------------------------------------------------------------
int * sub_A97020(int *outIter, int treeAddr, int forceLeft, int parentAddr, int *kvPair)
{
    const int headerAddr = treeAddr + 4;
    bool insertLeft = true;
    if (forceLeft == 0 && parentAddr != headerAddr)
        insertLeft = static_cast<uint32_t>(kvPair[0]) < *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(parentAddr + 16));

    auto *node = reinterpret_cast<RbTreeNodeU32Pair *>(static_cast<uintptr_t>(opNew(sizeof(RbTreeNodeU32Pair))));
    if (node != nullptr)
    {
        node->key = static_cast<uint32_t>(kvPair[0]);
        node->value = static_cast<uint32_t>(kvPair[1]);
    }
    sub_1904970(
        static_cast<char>(insertLeft ? 1 : 0),
        node,
        reinterpret_cast<void *>(static_cast<uintptr_t>(parentAddr)),
        reinterpret_cast<void *>(static_cast<uintptr_t>(headerAddr)));
    ++*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(treeAddr + 20));
    *outIter = static_cast<int>(reinterpret_cast<uintptr_t>(node));
    return outIter;
}

// ----------------------------------------------------------------------------
// Function: sub_A972D0  (binary VA: 0xa972d0)
// Original: sub_A972D0
// ----------------------------------------------------------------------------
int sub_A972D0(void *xmlNode)
{
    const char *valueStr = GetXmlAttributeValue(xmlNode, "value");
    G4CowStringRaw tmp{};
    g4_std::string::construct_from_cstr(&tmp, const_cast<char *>(valueStr));
    const int isTrue = (g4_std::string::compare(&tmp, const_cast<char *>("1")) == 0) ? 1 : 0;
    g4_std::string::Destroy(&tmp);
    return isTrue;
}

extern "C" int32_t g4w4a1_a972d0(void * g4p_node)
{
    return static_cast<int32_t>(sub_A972D0(g4p_node));
}

// ----------------------------------------------------------------------------
// Function: sub_A97500  (binary VA: 0xa97500)
// Original: sub_A97500
// ----------------------------------------------------------------------------
void sub_A97500(int treeAddr, uint32_t *node)
{
    while (node != nullptr)
    {
        sub_A97500(treeAddr, reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node[3])));
        auto *left = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node[2]));
        opDelete(node);
        node = left;
    }
}

// ----------------------------------------------------------------------------
// Function: sub_A976B0  (binary VA: 0xa976b0)
// Original: sub_A976B0
// ----------------------------------------------------------------------------
void sub_A976B0(int treeAddr, uint32_t *node)
{
    while (node != nullptr)
    {
        sub_A976B0(treeAddr, reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node[3])));
        auto *left = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node[2]));
        g4_std::string::Destroy(node + 4);
        opDelete(node);
        node = left;
    }
}

// ----------------------------------------------------------------------------
// Function: sub_A97B90  (binary VA: 0xa97b90)
// Original: sub_A97B90
// ----------------------------------------------------------------------------
void sub_A97B90(int treeAddr, uint32_t *node)
{
    while (node != nullptr)
    {
        sub_A97B90(treeAddr, reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node[3])));
        auto *left = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node[2]));
        g4_std::string::Destroy(node + 5);
        g4_std::string::Destroy(node + 4);
        opDelete(node);
        node = left;
    }
}

// ----------------------------------------------------------------------------
// Function: sub_A98250  (binary VA: 0xa98250)
// Original: sub_A98250
// ----------------------------------------------------------------------------
void sub_A98250(int soundManagerAddr, vox::EmitterHandle::Self *emitter, long double phantomLd, float maxFraction)
{
    (void)phantomLd;
    auto *soundManager = reinterpret_cast<SoundManager *>(static_cast<uintptr_t>(soundManagerAddr));
    if (!soundManager->m_isInitialized)
        return;

    auto *voxEngine = reinterpret_cast<vox::VoxEngine::Self *>(static_cast<uintptr_t>(soundManager->m_field08));
    alignas(8) uint8_t dataHandleStorage[44] = {};

    // SysV sret order: out DataHandle first, VoxEngine* second, EmitterHandle* third.
    vox::VoxEngine::GetData(
        reinterpret_cast<vox::VoxEngine::Self *>(dataHandleStorage),
        reinterpret_cast<vox::EmitterHandle::Self *>(voxEngine),
        static_cast<int>(reinterpret_cast<uintptr_t>(emitter)));

    const float duration = static_cast<float>(vox::VoxEngine::GetDuration(
        voxEngine,
        reinterpret_cast<vox::DataHandle::Self *>(dataHandleStorage)));
    vox::DataHandle::Destroy(reinterpret_cast<vox::DataHandle::Self *>(dataHandleStorage));

    const int32_t maxCursor = static_cast<int32_t>(std::fmin(maxFraction, 1.0f) * duration);
    if (maxCursor > 0)
    {
        const float randomCursor = static_cast<float>(lrand48() % maxCursor);
        vox::VoxEngine::SetPlayCursor(voxEngine, emitter, randomCursor);
    }
}

// ----------------------------------------------------------------------------
// Function: sub_A9ACD0  (binary VA: 0xa9acd0)
// Original: sub_A9ACD0
// ----------------------------------------------------------------------------
int sub_A9ACD0(int tweakerAddr)
{
    SpawnTweakerTemplateWeapon(tweakerAddr);
    return 0;
}

extern "C" void g4w4a1_a9acd0(int32_t g4p_a1)
{
    SpawnTweakerTemplateWeapon(g4p_a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A9C1C0  (binary VA: 0xa9c1c0)
// Original: sub_A9C1C0
// ----------------------------------------------------------------------------
void sub_A9C1C0(void *propPtr, char **valueStrPtr)
{
    SetXmlPropertyValueAndNotify(static_cast<XmlTweakerProperty *>(propPtr), *valueStrPtr);
}

extern "C" void g4w4a1_a9c1c0(void * g4p_a1, char * * g4p_a2)
{
    sub_A9C1C0(g4p_a1, g4p_a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A9C370  (binary VA: 0xa9c370)
// Original: sub_A9C370
// ----------------------------------------------------------------------------
void sub_A9C370(void *propPtr, int boolValue)
{
    const char *str = (static_cast<uint8_t>(boolValue) != 0) ? "1" : "0";
    SetXmlPropertyValueAndNotify(static_cast<XmlTweakerProperty *>(propPtr), str);
}

extern "C" void g4w4a1_a9c370(void * g4p_a1, int32_t g4p_a2)
{
    sub_A9C370(g4p_a1, g4p_a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A9C530  (binary VA: 0xa9c530)
// Original: sub_A9C530
// ----------------------------------------------------------------------------
long double sub_A9C530(void *xmlNode)
{
    return static_cast<long double>(ParseXmlValueAsFloat(xmlNode));
}

extern "C" double g4w4a1_a9c530(void * g4p_node)
{
    // ARM32 softfp parity with recovered_bulk.c & 0xac9d50: must return double.
    return static_cast<double>(ParseXmlValueAsFloat(g4p_node));
}

// ----------------------------------------------------------------------------
// Function: sub_A9C850  (binary VA: 0xa9c850)
// Original: sub_A9C850
// ----------------------------------------------------------------------------
int sub_A9C850(int propAddr, float *vec4)
{
    char buf[128];
    std::snprintf(buf, sizeof(buf), "%g,%g,%g,%g",
                  static_cast<double>(vec4[0]),
                  static_cast<double>(vec4[1]),
                  static_cast<double>(vec4[2]),
                  static_cast<double>(vec4[3]));
    SetXmlPropertyValueAndNotify(reinterpret_cast<XmlTweakerProperty *>(static_cast<uintptr_t>(propAddr)), buf);
    return 0;
}

extern "C" void g4w4a1_a9c850(int32_t g4p_a1, float * g4p_a2)
{
    sub_A9C850(g4p_a1, g4p_a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A9CE50  (binary VA: 0xa9ce50)
// Original: sub_A9CE50
// ----------------------------------------------------------------------------
int sub_A9CE50(int propAddr, float *vec3)
{
    char buf[96];
    std::snprintf(buf, sizeof(buf), "%g,%g,%g",
                  static_cast<double>(vec3[0]),
                  static_cast<double>(vec3[1]),
                  static_cast<double>(vec3[2]));
    SetXmlPropertyValueAndNotify(reinterpret_cast<XmlTweakerProperty *>(static_cast<uintptr_t>(propAddr)), buf);
    return 0;
}

extern "C" void g4w4a1_a9ce50(int32_t g4p_a1, float * g4p_a2)
{
    sub_A9CE50(g4p_a1, g4p_a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A9D410  (binary VA: 0xa9d410)
// Original: sub_A9D410
// ----------------------------------------------------------------------------
int sub_A9D410(int propAddr, float *floatVal)
{
    char buf[48];
    std::snprintf(buf, sizeof(buf), "%g", static_cast<double>(*floatVal));
    SetXmlPropertyValueAndNotify(reinterpret_cast<XmlTweakerProperty *>(static_cast<uintptr_t>(propAddr)), buf);
    return 0;
}

extern "C" void g4w4a1_a9d410(int32_t g4p_a1, float * g4p_a2)
{
    sub_A9D410(g4p_a1, g4p_a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A9D920  (binary VA: 0xa9d920)
// Original: sub_A9D920
// ----------------------------------------------------------------------------
int sub_A9D920(int propAddr, size_t intVal)
{
    char buf[32];
    std::snprintf(buf, sizeof(buf), "%d", static_cast<int32_t>(intVal));
    SetXmlPropertyValueAndNotify(reinterpret_cast<XmlTweakerProperty *>(static_cast<uintptr_t>(propAddr)), buf);
    return 0;
}

extern "C" void g4w4a1_a9d920(int32_t g4p_a1, uint32_t g4p_a2)
{
    sub_A9D920(g4p_a1, static_cast<size_t>(g4p_a2));
}

// ----------------------------------------------------------------------------
// Function: sub_A9E420  (binary VA: 0xa9e420)
// Original: sub_A9E420
// ----------------------------------------------------------------------------
int sub_A9E420(int outPairAddr, uint32_t *tree, unsigned int *kvPair)
{
    auto *header = reinterpret_cast<RbTreeNodeBase *>(tree + 1);
    auto *cur = reinterpret_cast<RbTreeNodeBase *>(static_cast<uintptr_t>(tree[2]));
    RbTreeNodeBase *parent = header;
    bool insertLeft = true;
    const uint32_t key = kvPair[0];

    while (cur != nullptr)
    {
        const uint32_t curKey = static_cast<RbTreeNodeU32Pair *>(cur)->key;
        if (key < curKey)
        {
            parent = cur;
            cur = cur->left;
            insertLeft = true;
        }
        else if (key > curKey)
        {
            parent = cur;
            cur = cur->right;
            insertLeft = false;
        }
        else
        {
            *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(outPairAddr)) =
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cur));
            *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(outPairAddr + 4)) = 0;
            return outPairAddr;
        }
    }

    auto *node = reinterpret_cast<RbTreeNodeU32Pair *>(static_cast<uintptr_t>(opNew(sizeof(RbTreeNodeU32Pair))));
    if (node != nullptr)
    {
        node->key = key;
        node->value = kvPair[1];
    }
    sub_1904970(static_cast<char>(insertLeft ? 1 : 0), node, parent, header);
    ++tree[5];

    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(outPairAddr)) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node));
    *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(outPairAddr + 4)) = 1;
    return outPairAddr;
}

// ----------------------------------------------------------------------------
// Function: sub_A9E5A0  (binary VA: 0xa9e5a0)
// Original: sub_A9E5A0
// ----------------------------------------------------------------------------
int * sub_A9E5A0(int *outIter, uint32_t *tree, int hintAddr, int *kvPair)
{
    (void)hintAddr;
    alignas(8) uint32_t insertResult[2] = {};
    sub_A9E420(
        static_cast<int>(reinterpret_cast<uintptr_t>(insertResult)),
        tree,
        reinterpret_cast<unsigned int *>(kvPair));
    *outIter = static_cast<int>(insertResult[0]);
    return outIter;
}

// ----------------------------------------------------------------------------
// Function: sub_AA8140  (binary VA: 0xaa8140)
// Original: sub_AA8140
// ----------------------------------------------------------------------------
uint32_t * sub_AA8140(uint32_t *destContainer, int srcTreeAddr)
{
    auto *srcSentinel = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(srcTreeAddr + 4));
    auto *srcNode = *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(srcTreeAddr + 12));
    if (srcNode == srcSentinel)
        return srcSentinel;

    uint32_t *destTree = destContainer + 2;
    do
    {
        const uint32_t key = srcNode[4];
        auto *dstNode = RbTreeFindOrInsertU32<RbTreeNodeTimerFull>(
            destTree,
            key,
            [](RbTreeNodeTimerFull *node) {
                int *tbm = GetTimeBasedManagerSingleton();
                const int32_t curSec = static_cast<int32_t>(sub_A41440(static_cast<int>(reinterpret_cast<uintptr_t>(tbm))));
                int *tbm2 = GetTimeBasedManagerSingleton();
                const int32_t curNsec = sub_A41350(static_cast<int>(reinterpret_cast<uintptr_t>(tbm2)));
                std::memset(node->words, 0, sizeof(node->words));
                node->words[8] = static_cast<uint32_t>(curSec);
                node->words[9] = static_cast<uint32_t>(curNsec);
            });

        auto *dstWords = reinterpret_cast<uint32_t *>(dstNode);
        dstWords[5] = srcNode[5];
        dstWords[6] = srcNode[6];
        dstWords[7] = srcNode[7];
        const int32_t duration = static_cast<int32_t>(srcNode[8]);
        dstWords[8] = static_cast<uint32_t>(duration);

        if (duration != 0 && dstWords[12] == 0)
        {
            int32_t delta = 0;
            const auto *dstBytes = reinterpret_cast<const uint8_t *>(dstNode);
            if (dstBytes[36] != 0 && dstBytes[20] != 0)
            {
                delta = duration + static_cast<int32_t>(dstWords[7]) - static_cast<int32_t>(dstWords[11]);
            }
            else
            {
                const int32_t prevStart = static_cast<int32_t>(dstWords[10]);
                const int32_t curStart = static_cast<int32_t>(dstWords[6]);
                delta = (curStart < prevStart) ? (duration + curStart - prevStart) : (duration - prevStart);
            }
            dstWords[12] = static_cast<uint32_t>(delta > 0 ? delta : 0);
        }

        srcNode = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_1904890(srcNode)));
    } while (srcNode != srcSentinel);

    return srcSentinel;
}

extern "C" uint32_t * g4w4a1_aa8140(uint32_t * g4p_arg0, int32_t g4p_a2)
{
    return sub_AA8140(g4p_arg0, g4p_a2);
}

// ----------------------------------------------------------------------------
// Function: sub_AA8890  (binary VA: 0xaa8890)
// Original: sub_AA8890
// ----------------------------------------------------------------------------
uint32_t * sub_AA8890(int srcContainerAddr, uint32_t *destTree)
{
    auto *srcSentinel = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(srcContainerAddr + 12));
    auto *srcNode = *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(srcContainerAddr + 20));
    if (srcNode == srcSentinel)
        return srcSentinel;

    do
    {
        const uint32_t key = srcNode[4];
        auto *dstNode = RbTreeFindOrInsertU32<RbTreeNodeTimerSummary>(
            destTree,
            key,
            [](RbTreeNodeTimerSummary *node) {
                std::memset(node->words, 0, sizeof(node->words));
            });

        auto *dstWords = reinterpret_cast<uint32_t *>(dstNode);
        dstWords[5] = srcNode[9];
        dstWords[6] = srcNode[10];
        dstWords[7] = srcNode[11];
        dstWords[8] = srcNode[12];

        srcNode = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_1904890(srcNode)));
    } while (srcNode != srcSentinel);

    return srcSentinel;
}

extern "C" uint32_t * g4w4a1_aa8890(int32_t g4p_a1, uint32_t * g4p_a2)
{
    return sub_AA8890(g4p_a1, g4p_a2);
}

// ----------------------------------------------------------------------------
// Function: sub_AA8EF0  (binary VA: 0xaa8ef0)
// Original: sub_AA8EF0
// ----------------------------------------------------------------------------
int *g4_DataManager_InitDep()
{
    if (byte_20DCB70 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20DCB70)) != 0)
    {
        dword_20DCB80 = static_cast<int>(reinterpret_cast<uintptr_t>(&off_2069FA8));
        dword_20DCB8C = static_cast<int>(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2069FD0)));
        dword_20DCB84 = static_cast<int>(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2069FC0)));
        byte_20DCB88 = 0;
        byte_20DCB90 = 0;
        dword_20DCB98 = 0;
        dword_20DCB9C = 0;
        dword_20DCBA8 = 0;
        dword_20DCBA0 = static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20DCB98));
        dword_20DCBA4 = static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20DCB98));
        dword_20DCBAC = static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20DCB98));
        byte_20DCBB0 = 0;
        glf::Thread::ConstructLegacy(
            reinterpret_cast<glf::Thread::Self *>(dword_20DCBB4),
            glf::SR_ThreadSizeFix == 0 ? 4096 : 0x10000);
        dword_20DCBB4[0] = static_cast<int>(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2068D80)));
        glf::Mutex::Construct(&unk_20DCBD0, 0);
        dword_20DCBD4 = 0;
        dword_20DCBD8 = 0;
        dword_20DCBDC = 0;
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20DCB70));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_AD9FC0), &dword_20DCB98 - 6, &unk_20D1280);
    }

    int *resourceMgr = (byte_20DCB88 == 0) ? reinterpret_cast<int *>(&dword_20DCB80) : nullptr;
    reinterpret_cast<uint8_t *>(resourceMgr)[16] = 0;
    return resourceMgr;
}

int * sub_AA8EF0(int selfAddr)
{
    new (reinterpret_cast<void *>(static_cast<uintptr_t>(selfAddr))) ::DataManager();
    return byte_20DCB88 == 0 ? reinterpret_cast<int *>(&dword_20DCB80) : nullptr;
}

// ----------------------------------------------------------------------------
// Function: xmldata::DataManager::GenerateCppFile  (binary VA: 0xaa93f0)
// Original: xmldata::DataManager::GenerateCppFile
// ----------------------------------------------------------------------------
int xmldata::DataManager::GenerateCppFile(int selfAddr, int streamAddr, uint32_t *filePtr)
{
    (void)selfAddr;
    auto *stream = reinterpret_cast<void *>(static_cast<uintptr_t>(streamAddr));
    auto *file = reinterpret_cast<::DataManager::File *>(filePtr);
    char lineBuf[156];

    WriteStreamBytes(stream, "#include \"Core/Utils/StreamBase.h\"\n\n", 36);
    std::sprintf(lineBuf, "#include \"%s.hpp\"\n", file->m_str1C.data);
    WriteStreamCStr(stream, lineBuf);
    WriteStreamBytes(stream, "\n", 1);
    WriteStreamBytes(stream, "namespace xmldata {\n", 20);

    // NOTE: DataManagerReflection.h swaps m_arrays (+0x44, actually constants)
    // and m_constants (+0x5c, actually arrays).
    WriteStreamBytes(stream, "namespace constants {\n", 22);
    {
        auto *const begin = static_cast<::DataManager::Data *const *>(file->m_arrays.m_start);
        auto *const end = static_cast<::DataManager::Data *const *>(file->m_arrays.m_finish);
        for (auto *it = begin; it != end; ++it)
            (*it)->CompileCpp(stream);
    }
    WriteStreamBytes(stream, "\n\n}; // namespace constants\n", 28);

    WriteStreamBytes(stream, "namespace structures {\n", 23);
    {
        auto *const begin = static_cast<::DataManager::Data *const *>(file->m_structures.m_start);
        auto *const end = static_cast<::DataManager::Data *const *>(file->m_structures.m_finish);
        for (auto *it = begin; it != end; ++it)
            (*it)->CompileCpp(stream);
    }
    WriteStreamBytes(stream, "\n\n}; // namespace structures\n", 29);

    WriteStreamBytes(stream, "namespace arrays {\n", 19);
    {
        auto *const begin = static_cast<::DataManager::Data *const *>(file->m_constants.m_start);
        auto *const end = static_cast<::DataManager::Data *const *>(file->m_constants.m_finish);
        for (auto *it = begin; it != end; ++it)
            (*it)->CompileCpp(stream);
    }
    WriteStreamBytes(stream, "\n\n}; // namespace arrays\n", 25);

    return WriteStreamBytes(stream, "}; // namespace xmldata\n", 24);
}

// ----------------------------------------------------------------------------
// Function: xmldata::DataManager::GenerateDataManagerFiles  (binary VA: 0xaa99c0)
// Original: xmldata::DataManager::GenerateDataManagerFiles
// ----------------------------------------------------------------------------
int xmldata::DataManager::GenerateDataManagerFiles(int selfAddr, int streamAddr, uint32_t *filePtr)
{
    (void)selfAddr;
    auto *stream = reinterpret_cast<void *>(static_cast<uintptr_t>(streamAddr));
    auto *file = reinterpret_cast<::DataManager::File *>(filePtr);
    char lineBuf[156];

    WriteStreamBytes(stream, "// STRUCTURES\n", 14);
    WriteStreamBytes(stream, "#if defined(DATAMGR__LOADER)\n", 29);
    {
        auto *const begin = static_cast<::DataManager::Data *const *>(file->m_structures.m_start);
        auto *const end = static_cast<::DataManager::Data *const *>(file->m_structures.m_finish);
        for (auto *it = begin; it != end; ++it)
        {
            std::sprintf(lineBuf, "xmldata::structures::%s::RegisterFields();\n", (*it)->m_name.data);
            WriteStreamCStr(stream, lineBuf);
        }
    }

    WriteStreamBytes(stream, "\n\n", 2);
    WriteStreamBytes(stream, "// ARRAYS\n", 10);

    // NOTE: file->m_constants (+0x5c) is the real arrays vector in x86 layout.
    auto *const arrayBegin = static_cast<::DataManager::Data *const *>(file->m_constants.m_start);
    auto *const arrayEnd = static_cast<::DataManager::Data *const *>(file->m_constants.m_finish);
    if (arrayBegin == arrayEnd)
        WriteStreamBytes(stream, "if(false)\n{\n", 12);
    else
        WriteStreamBytes(stream, "{\n", 2);

    std::sprintf(lineBuf, "\tStreamBase* s = _OpenArray(\"%s.bin\");\n", file->m_str1C.data);
    WriteStreamCStr(stream, lineBuf);
    WriteStreamBytes(stream, "\n", 1);
    WriteStreamBytes(stream, "\tif(s && s->Size() > 0)\n", 24);
    WriteStreamBytes(stream, "\t{\n", 3);

    for (auto *it = arrayBegin; it != arrayEnd; ++it)
    {
        std::sprintf(lineBuf, "\t\txmldata::arrays::%s::Load(s);\n", (*it)->m_name.data);
        WriteStreamCStr(stream, lineBuf);
        std::sprintf(lineBuf, "\t\txmldata::arrays::%s::RegisterEntries();\n", (*it)->m_name.data);
        WriteStreamCStr(stream, lineBuf);
    }

    WriteStreamBytes(stream, "\n", 1);
    WriteStreamBytes(stream, "\t\t_CloseArray(s);\n", 18);
    WriteStreamBytes(stream, "\t}\n", 3);
    WriteStreamBytes(stream, "\telse\n", 6);
    WriteStreamBytes(stream, "\t{\n", 3);
    std::sprintf(lineBuf, "\t\tSCOPE_TRACE(\"XmlDataError\", \"Can't load %s.bin\\n\");\n", file->m_str1C.data);
    WriteStreamCStr(stream, lineBuf);
    WriteStreamBytes(stream, "\t}\n", 3);
    WriteStreamBytes(stream, "}\n", 2);

    WriteStreamBytes(stream, "#elif defined(DATAMGR__UNLOADER)\n", 33);
    for (auto *it = arrayBegin; it != arrayEnd; ++it)
    {
        std::sprintf(lineBuf, "xmldata::arrays::%s::Unload();\n", (*it)->m_name.data);
        WriteStreamCStr(stream, lineBuf);
    }

    return WriteStreamBytes(stream, "#endif\n", 7);
}

// ----------------------------------------------------------------------------
// Function: sub_AAA140  (binary VA: 0xaaa140)
// Original: sub_AAA140
// ----------------------------------------------------------------------------
int sub_AAA140(uint32_t *filePtr, char *destPathOverride)
{
    auto *file = reinterpret_cast<::DataManager::File *>(filePtr);

    G4CowStringRaw srcPath{};
    g4_std::string::construct_copy(&srcPath, &file->m_path);

    G4CowStringRaw dstPath{};
    if (destPathOverride != nullptr)
        g4_std::string::construct_from_cstr(&dstPath, destPathOverride);
    else
        g4_std::string::construct_copy(&dstPath, &srcPath);

    int xmlDoc[57] = {};
    sub_B7F7C0(static_cast<int>(reinterpret_cast<uintptr_t>(xmlDoc)));

    uint32_t parseResult[3] = {};
    sub_B80300(
        parseResult,
        reinterpret_cast<uint32_t **>(xmlDoc),
        static_cast<int>(reinterpret_cast<uintptr_t>(srcPath.m_data)),
        0x76u,
        0);

    if (parseResult[0] == 0)
    {
        int rootNode = 0;
        sub_B7D2D0(reinterpret_cast<uint32_t *>(&rootNode), xmlDoc);

        int xpathResultSet[6] = {};
        sub_B811F0(reinterpret_cast<uint32_t *>(xpathResultSet));

        // Original v1.8.2f behavior: runs and counts "data/include" query without iterating it.
        {
            int includeQuery[6] = {};
            sub_BAF000(includeQuery, &rootNode, reinterpret_cast<uint32_t *>(const_cast<char *>("data/include")));
            sub_B81600(
                static_cast<int>(reinterpret_cast<uintptr_t>(xpathResultSet)),
                static_cast<int>(reinterpret_cast<uintptr_t>(includeQuery)));
            sub_B81220(static_cast<int>(reinterpret_cast<uintptr_t>(includeQuery)));
            sub_B81260(static_cast<int>(reinterpret_cast<uintptr_t>(xpathResultSet)));
        }

        // NOTE: file->m_arrays (+0x44) is constants; file->m_constants (+0x5c) is arrays.
        UpdateXmlDataElementsByXPath(xpathResultSet, &rootNode, "data/enum", file->m_arrays);
        UpdateXmlDataElementsByXPath(xpathResultSet, &rootNode, "data/flag", file->m_arrays);
        UpdateXmlDataElementsByXPath(xpathResultSet, &rootNode, "data/struct", file->m_structures);
        UpdateXmlDataElementsByXPath(xpathResultSet, &rootNode, "data/array", file->m_constants);

        sub_B81220(static_cast<int>(reinterpret_cast<uintptr_t>(xpathResultSet)));
    }

    sub_B80BD0(
        static_cast<int>(reinterpret_cast<uintptr_t>(xmlDoc)),
        static_cast<int>(reinterpret_cast<uintptr_t>(dstPath.m_data)),
        const_cast<char *>("\t"),
        1,
        0);
    sub_B7F610(static_cast<int>(reinterpret_cast<uintptr_t>(xmlDoc)));

    g4_std::string::Destroy(&dstPath);
    g4_std::string::Destroy(&srcPath);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: xmldata::DataManager::LogError  (binary VA: 0xaaa7e0)
// Original: xmldata::DataManager::LogError
// ----------------------------------------------------------------------------
int xmldata::DataManager::LogError(const char *format, ...)
{
    char buffer[2052];
    va_list va;

    va_start(va, format);
    std::vsnprintf(buffer, 0x800u, format, va);
    va_end(va);
    sub_A43930(dword_20DCC24, off_20C17B4[0], buffer);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AAAEE0  (binary VA: 0xaaaee0)
// Original: sub_AAAEE0
// ----------------------------------------------------------------------------
uint32_t * sub_AAAEE0(uint32_t *self)
{
    new (self) ::DataManager::Array();
    return self;
}

// ----------------------------------------------------------------------------
// Function: sub_AAB060  (binary VA: 0xaab060)
// Original: sub_AAB060
// ----------------------------------------------------------------------------
uint32_t * sub_AAB060(uint32_t *self)
{
    new (self) ::DataManager::Structure();
    return self;
}

// ----------------------------------------------------------------------------
// Function: sub_AAB0E0  (binary VA: 0xaab0e0)
// Original: sub_AAB0E0
// ----------------------------------------------------------------------------
int sub_AAB0E0(int structureAddr, int candidateAncestorAddr)
{
    const auto *cur = reinterpret_cast<const ::DataManager::Structure *>(static_cast<uintptr_t>(structureAddr));
    const auto *target = reinterpret_cast<const ::DataManager::Structure *>(static_cast<uintptr_t>(candidateAncestorAddr));
    while (cur != nullptr)
    {
        if (cur == target)
            return 1;
        cur = static_cast<const ::DataManager::Structure *>(cur->m_field34);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AAE810  (binary VA: 0xaae810)
// Original: sub_AAE810
// ----------------------------------------------------------------------------
int sub_AAE810()
{
    return savemanager::SaveGameManager::GetInstance()->ResetCloud();
}

// ----------------------------------------------------------------------------
// Function: sub_AAE8B0  (binary VA: 0xaae8b0)
// Original: sub_AAE8B0
// ----------------------------------------------------------------------------
int sub_AAE8B0(int objAddr)
{
    auto *statePtr = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(objAddr + 60));
    if (*statePtr == 0)
    {
        auto *mutex = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(objAddr + 860));
        glf::Mutex::Lock(mutex);
        *statePtr = 8;
        return glf::Mutex::Unlock(mutex);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AAFC00  (binary VA: 0xaafc00)
// Original: sub_AAFC00
// ----------------------------------------------------------------------------
int sub_AAFC00(int objAddr, int value)
{
    auto *fieldPtr = reinterpret_cast<int32_t *>(static_cast<uintptr_t>(objAddr + 8));
    auto *mutex = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(objAddr + 856));
    if (mutex != nullptr)
    {
        glf::Mutex::Lock(mutex);
        *fieldPtr = value;
        return glf::Mutex::Unlock(mutex);
    }
    *fieldPtr = value;
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AAFC70  (binary VA: 0xaafc70)
// Original: sub_AAFC70
// ----------------------------------------------------------------------------
int sub_AAFC70(int objAddr, int value)
{
    auto *fieldPtr = reinterpret_cast<int32_t *>(static_cast<uintptr_t>(objAddr + 60));
    auto *mutex = reinterpret_cast<pthread_mutex_t **>(static_cast<uintptr_t>(objAddr + 860));
    if (mutex != nullptr)
    {
        glf::Mutex::Lock(mutex);
        *fieldPtr = value;
        return glf::Mutex::Unlock(mutex);
    }
    *fieldPtr = value;
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AB92B0  (binary VA: 0xab92b0)
// Original: sub_AB92B0
// ----------------------------------------------------------------------------
int sub_AB92B0(int dataManagerAddr, char *arrayName)
{
    auto *dataManager = reinterpret_cast<::DataManager *>(static_cast<uintptr_t>(dataManagerAddr));
    ++dataManager->m_fields68[4];
    return RbTreeContainsStringKey(dataManager->m_map50, arrayName) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AB9720  (binary VA: 0xab9720)
// Original: sub_AB9720
// ----------------------------------------------------------------------------
int sub_AB9720(int constantAddr, char *valueName)
{
    const auto *constantObj = reinterpret_cast<const ::DataManager::Constant *>(static_cast<uintptr_t>(constantAddr));
    return RbTreeContainsStringKey(constantObj->m_valueMap, valueName) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AB9A20  (binary VA: 0xab9a20)
// Original: sub_AB9A20
// ----------------------------------------------------------------------------
int sub_AB9A20(int arrayAddr, char *entryName)
{
    const auto *arrayObj = reinterpret_cast<const ::DataManager::Array *>(static_cast<uintptr_t>(arrayAddr));
    return RbTreeContainsStringKey(arrayObj->m_entryMap, entryName) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_ABC8F0  (binary VA: 0xabc8f0)
// Original: sub_ABC8F0
// ----------------------------------------------------------------------------
int sub_ABC8F0(int structureAddr, char *fieldName)
{
    const auto *cur = reinterpret_cast<const ::DataManager::Structure *>(static_cast<uintptr_t>(structureAddr));
    while (cur->m_field34 != nullptr)
        cur = static_cast<const ::DataManager::Structure *>(cur->m_field34);
    return RbTreeContainsStringKey(cur->m_fieldMap, fieldName) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AC0600  (binary VA: 0xac0600)
// Original: sub_AC0600
// ----------------------------------------------------------------------------
int sub_AC0600(int fieldAddr, int floatBits)
{
    auto *field = reinterpret_cast<::DataManager::Structure::Field *>(static_cast<uintptr_t>(fieldAddr));
    // Field::SetFloat (vslot +88) takes raw float bit pattern in r1 on ARM32 softfp.
    G4_VCALL<void>(field, 88, floatBits, 0);
    NotifyFieldValueEdited(field);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AC0B50  (binary VA: 0xac0b50)
// Original: sub_AC0B50
// ----------------------------------------------------------------------------
int sub_AC0B50(int fieldAddr, int intValue)
{
    auto *field = reinterpret_cast<::DataManager::Structure::Field *>(static_cast<uintptr_t>(fieldAddr));
    field->SetInt(intValue, 0);
    NotifyFieldValueEdited(field);
    return 0;
}
