// Entity template data descriptors, XML property binding, and ValueMap trees (v1.8.2f).

#include "Game/AI/TemplateData.h"

#include "Core/Utils/DecompTypes.h"
#include "Game/AI/TU18_TemplateLoaderAndAICamera.h"
#include "Game/AI/TemplateManagers.h"
#include "Game/Entity/XmlMap.h"

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <limits>
#include <new>

namespace {

constexpr uint32_t kInvalidFloatBits = 0x7F7FFFFFu; // FLT_MAX sentinel indicating string-backed Value
constexpr float    kInvalidFloatSentinel = std::numeric_limits<float>::max();
constexpr uint32_t kValueResultFloat  = 1u;
constexpr uint32_t kValueResultString = 2u;
constexpr uint32_t kValueResultEmpty  = 3u;
constexpr size_t   kValueMapDequeChunkCapacity = 9u; // 9 * 52 = 468 (0x1D4) bytes per deque block
constexpr size_t   kValueMapDequeChunkBytes    = kValueMapDequeChunkCapacity * sizeof(G4ValueMapRaw);
constexpr size_t   kProjectileInfoStride       = 132u;

// GNU libstdc++ 32-bit _Rb_tree_node_base (16 bytes).
struct RbNodeBase {
    uint32_t    color;
    RbNodeBase *parent;
    RbNodeBase *left;
    RbNodeBase *right;
};

// std::_Rb_tree_node<std::pair<const int, Property *>> (24 bytes).
struct PropertyTreeNode {
    RbNodeBase base;
    int32_t    key;
    void      *property;
};

// std::_Rb_tree_node<std::pair<const int, std::map<int, Property *>>> (44 bytes).
struct ClassPropMapNode {
    RbNodeBase  base;
    int32_t     classNameHash;
    G4RbTreeRaw propMap;
};

// std::_Rb_tree_node<std::pair<const int, Value>> (28 bytes).
struct ValueTreeNode {
    RbNodeBase     base;
    int32_t        key;
    uint32_t       floatBits;
    G4CowStringRaw strVal;
};

// std::pair<const int, Value> passed to ValueMap RB-tree insertion helpers (12 bytes).
struct ValueMapEntry {
    int32_t        key;
    uint32_t       floatBits;
    G4CowStringRaw strVal;
};

// std::_Rb_tree_node<std::pair<const std::string, TemplateData *>> (24 bytes).
struct TemplateMapNode {
    RbNodeBase     base;
    G4CowStringRaw key;
    TemplateData  *tmpl;
};

// 12-byte resolved ValueMap entry passed to Property::SetFromValueMap (vslot +16).
struct ValueMapResultRaw {
    uint32_t    type;
    float       floatVal;
    const char *strVal;
};

// Raw 40-byte GNU libstdc++ std::deque<ValueMap> layout.
struct ValueMapDequeRaw {
    G4ValueMapRaw **map;
    uint32_t        mapSize;
    G4ValueMapRaw  *startCur;
    G4ValueMapRaw  *startFirst;
    G4ValueMapRaw  *startLast;
    G4ValueMapRaw **startNode;
    G4ValueMapRaw  *finishCur;
    G4ValueMapRaw  *finishFirst;
    G4ValueMapRaw  *finishLast;
    G4ValueMapRaw **finishNode;
};

struct InsertPairRaw {
    void   *node;
    uint8_t inserted;
    uint8_t pad[3];
};

static_assert(sizeof(RbNodeBase) == 16, "RbNodeBase size mismatch");
static_assert(sizeof(PropertyTreeNode) == 0x18, "PropertyTreeNode size mismatch");
static_assert(sizeof(ClassPropMapNode) == 0x2C, "ClassPropMapNode size mismatch");
static_assert(sizeof(ValueTreeNode) == 0x1C, "ValueTreeNode size mismatch");
static_assert(sizeof(ValueMapEntry) == 12, "ValueMapEntry size mismatch");
static_assert(sizeof(TemplateMapNode) == 24, "TemplateMapNode size mismatch");
static_assert(sizeof(ValueMapResultRaw) == 12, "ValueMapResultRaw size mismatch");
static_assert(sizeof(ValueMapDequeRaw) == 40, "ValueMapDequeRaw size mismatch");
static_assert(kValueMapDequeChunkBytes == 0x1D4u, "ValueMap deque chunk size mismatch");

template <typename T>
inline T *AllocRaw(size_t bytes = sizeof(T))
{
    return reinterpret_cast<T *>(static_cast<uintptr_t>(static_cast<uint32_t>(opNew(bytes))));
}

inline G4CowStringRaw MakeEmptyCowString()
{
    G4CowStringRaw s;
    s.m_data = reinterpret_cast<char *>(&dword_213B814);
    return s;
}

inline uint32_t CowStringLength(const G4CowStringRaw &s)
{
    return *(reinterpret_cast<const uint32_t *>(s.m_data) - 3);
}

inline void AppendCharToCowString(G4CowStringRaw &str, char ch)
{
    uint32_t *rep = reinterpret_cast<uint32_t *>(str.m_data) - 3;
    const uint32_t curLen = rep[0];
    const uint32_t nextLen = curLen + 1u;
    if (nextLen > rep[1] || static_cast<int32_t>(rep[2]) > 0)
    {
        sub_1939B80(reinterpret_cast<size_t **>(&str.m_data), nextLen);
        rep = reinterpret_cast<uint32_t *>(str.m_data) - 3;
    }
    str.m_data[rep[0]] = ch;
    if (rep == dword_213B808)
        return;
    rep[2] = 0u;
    rep[0] = nextLen;
    str.m_data[nextLen] = '\0';
}

inline void InitEmptyRbTree(G4RbTreeRaw &tree)
{
    tree.m_keyComparePad = 0u;
    tree.m_headerColor = 0u;
    tree.m_parent = nullptr;
    tree.m_left = &tree.m_headerColor;
    tree.m_right = &tree.m_headerColor;
    tree.m_nodeCount = 0u;
}

inline void InitEmptyValueMap(G4ValueMapRaw &vm)
{
    vm.m_vptr = &off_204A6A0;
    InitEmptyRbTree(vm.m_map04);
    InitEmptyRbTree(vm.m_map1C);
}

inline void DestroyValueMap(G4ValueMapRaw &vm)
{
    vm.m_vptr = &off_204A6A0;
    g4_std::Rb_tree_int_pair_int_const_Value_ad49a0::M_erase(
        &vm.m_map1C,
        static_cast<uint32_t *>(vm.m_map1C.m_parent));
    g4_std::Rb_tree_int_pair_int_const_Value_ad49a0::M_erase(
        &vm.m_map04,
        static_cast<uint32_t *>(vm.m_map04.m_parent));
}

inline void ClearValueMapTree(G4RbTreeRaw &tree)
{
    g4_std::Rb_tree_int_pair_int_const_Value_ad49a0::M_erase(
        &tree,
        static_cast<uint32_t *>(tree.m_parent));
    tree.m_parent = nullptr;
    tree.m_left = &tree.m_headerColor;
    tree.m_right = &tree.m_headerColor;
    tree.m_nodeCount = 0u;
}

inline RbNodeBase *RbHeader(G4RbTreeRaw &tree)
{
    return reinterpret_cast<RbNodeBase *>(&tree.m_headerColor);
}

inline const RbNodeBase *RbHeader(const G4RbTreeRaw &tree)
{
    return reinterpret_cast<const RbNodeBase *>(&tree.m_headerColor);
}

inline RbNodeBase *RbNext(RbNodeBase *node)
{
    return reinterpret_cast<RbNodeBase *>(
        static_cast<uintptr_t>(static_cast<uint32_t>(sub_1904890(static_cast<int>(reinterpret_cast<uintptr_t>(node))))));
}

inline const RbNodeBase *RbNextConst(const RbNodeBase *node)
{
    return reinterpret_cast<const RbNodeBase *>(
        static_cast<uintptr_t>(static_cast<uint32_t>(sub_19048E0(static_cast<int>(reinterpret_cast<uintptr_t>(node))))));
}

inline RbNodeBase *RbPrev(RbNodeBase *node)
{
    return reinterpret_cast<RbNodeBase *>(
        static_cast<uintptr_t>(static_cast<uint32_t>(sub_19048F0(reinterpret_cast<uint32_t *>(node)))));
}

inline RbNodeBase *RbPrevConst(RbNodeBase *node)
{
    return reinterpret_cast<RbNodeBase *>(
        static_cast<uintptr_t>(static_cast<uint32_t>(sub_1904940(node))));
}

// Lowercases `str` and computes the boost::hash_range / hash_combine 32-bit hash.
// CRITICAL (-fsigned-char): x86 ground truth uses `movsx reg, byte ptr [ptr]` on every
// hash site (0xa3dc80, 0xa3de10/XmlMap, 0xa3e010, 0xa3e880, 0xa79a70, 0xa7a910, 0xa7b200,
// 0xa7b570, 0xa7bd90, 0xa7c060, 0xa7c210, 0xa7cc40); bytes MUST be sign-extended via int8_t.
int32_t HashLowercaseString(const char *str)
{
    G4CowStringRaw lower = { nullptr };
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&lower), const_cast<char *>(str));
    GLFUtils::ToLowerCase(&lower, 0, -1);

    const char *p = lower.m_data;
    const size_t len = std::strlen(p);
    uint32_t hash = 0u;
    for (size_t i = 0; i < len; ++i)
    {
        const int32_t signedCh = static_cast<int32_t>(static_cast<int8_t>(p[i]));
        hash ^= (hash << 6) + (hash >> 2) + 0x9E3779B9u + static_cast<uint32_t>(signedCh);
    }

    g4_std::string::Destroy(&lower);
    return static_cast<int32_t>(hash);
}

// Lazily initializes and returns the global AbilityModifierManager singleton (0x20d4d20).
void *GetAbilityModifierManager()
{
    if (byte_20D4D00 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D00)) != 0)
    {
        sub_8155A0(&unk_20D4D20);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D00));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_7F9D00), &unk_20D4D20, &unk_20D1280);
    }
    return byte_20D4D24 == 0 ? static_cast<void *>(&unk_20D4D20) : nullptr;
}

float QueryAbilityModifierByName(const char *modifierName)
{
    return static_cast<float>(sub_8182E0(GetAbilityModifierManager(), modifierName, 0));
}

// Lazily initializes and returns the global XmlMap property registry:
// std::map<int32_t classNameHash, std::map<int32_t propHash, Property *>> at unk_20DCB10.
std::map<int, std::map<int, Property *>> *GetPropertyRegistry()
{
    if (byte_20DCB00 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20DCB00)) != 0)
    {
        auto *registry = reinterpret_cast<G4RbTreeRaw *>(&unk_20DCB10);
        InitEmptyRbTree(*registry);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20DCB00));
        __cxa_atexit(
            reinterpret_cast<void (*)(void *)>(&g4_std::map_int_map_int_Property_0f3ef7::Destroy),
            &unk_20DCB10,
            &unk_20D1280);
    }
    return reinterpret_cast<std::map<int, std::map<int, Property *>> *>(&unk_20DCB10);
}

G4RbTreeRaw *GetPropertyMapForClass(int32_t classNameHash)
{
    int key = classNameHash;
    return reinterpret_cast<G4RbTreeRaw *>(
        g4_std::map_int_map_int_Property_0f3ef7::opIndex(GetPropertyRegistry(), &key));
}

bool HasRegisteredClassProperties(int32_t classNameHash)
{
    auto *registry = reinterpret_cast<const G4RbTreeRaw *>(GetPropertyRegistry());
    const RbNodeBase *header = RbHeader(*registry);
    const auto *cur = static_cast<const ClassPropMapNode *>(registry->m_parent);
    const RbNodeBase *best = header;
    while (cur != nullptr)
    {
        if (cur->classNameHash >= classNameHash)
        {
            best = &cur->base;
            cur = reinterpret_cast<const ClassPropMapNode *>(cur->base.left);
        }
        else
        {
            cur = reinterpret_cast<const ClassPropMapNode *>(cur->base.right);
        }
    }
    return best != header && reinterpret_cast<const ClassPropMapNode *>(best)->classNameHash <= classNameHash;
}

PropertyTreeNode *LowerBoundProperty(G4RbTreeRaw &propMap, int32_t keyHash)
{
    RbNodeBase *header = RbHeader(propMap);
    auto *cur = static_cast<PropertyTreeNode *>(propMap.m_parent);
    RbNodeBase *best = header;
    while (cur != nullptr)
    {
        if (cur->key >= keyHash)
        {
            best = &cur->base;
            cur = reinterpret_cast<PropertyTreeNode *>(cur->base.left);
        }
        else
        {
            cur = reinterpret_cast<PropertyTreeNode *>(cur->base.right);
        }
    }
    return reinterpret_cast<PropertyTreeNode *>(best);
}

PropertyTreeNode *FindOrInsertPropertySlot(G4RbTreeRaw &propMap, int32_t keyHash)
{
    RbNodeBase *header = RbHeader(propMap);
    PropertyTreeNode *pos = LowerBoundProperty(propMap, keyHash);
    if (&pos->base != header && pos->key <= keyHash)
        return pos;

    int entry[2] = { keyHash, 0 };
    int insertedNodeAddr = 0;
    sub_A3D6F0(
        &insertedNodeAddr,
        reinterpret_cast<uint32_t *>(&propMap),
        static_cast<int>(reinterpret_cast<uintptr_t>(pos)),
        entry);
    return reinterpret_cast<PropertyTreeNode *>(static_cast<uintptr_t>(static_cast<uint32_t>(insertedNodeAddr)));
}

const ValueTreeNode *FindValueNode(const G4RbTreeRaw &tree, int32_t keyHash)
{
    const RbNodeBase *header = RbHeader(tree);
    const auto *cur = static_cast<const ValueTreeNode *>(tree.m_parent);
    const RbNodeBase *best = header;
    while (cur != nullptr)
    {
        if (cur->key >= keyHash)
        {
            best = &cur->base;
            cur = reinterpret_cast<const ValueTreeNode *>(cur->base.left);
        }
        else
        {
            cur = reinterpret_cast<const ValueTreeNode *>(cur->base.right);
        }
    }
    if (best == header || reinterpret_cast<const ValueTreeNode *>(best)->key > keyHash)
        return nullptr;
    return reinterpret_cast<const ValueTreeNode *>(best);
}

bool LookupValueInTree(const G4RbTreeRaw &tree, int32_t keyHash, ValueMapResultRaw &outResult)
{
    outResult.type = kValueResultEmpty;
    outResult.floatVal = -1.0f;
    outResult.strVal = nullptr;

    const ValueTreeNode *node = FindValueNode(tree, keyHash);
    if (node == nullptr)
        return false;

    float numericVal = 0.0f;
    std::memcpy(&numericVal, &node->floatBits, sizeof(float));
    if (numericVal != kInvalidFloatSentinel)
    {
        outResult.type = kValueResultFloat;
        outResult.floatVal = numericVal;
        return true;
    }

    if (CowStringLength(node->strVal) != 0u && node->strVal.m_data[0] != '\0')
    {
        outResult.type = kValueResultString;
        outResult.strVal = node->strVal.m_data;
        return true;
    }
    return false;
}

void InsertOrAssignValueInTree(G4RbTreeRaw &tree, int32_t keyHash, const char *rawValue)
{
    uint32_t parsedFloatBits = kInvalidFloatBits;
    G4CowStringRaw parsedStr = MakeEmptyCowString();

    char *endPtr = nullptr;
    const double parsed = std::strtod(rawValue, &endPtr);
    if (rawValue == endPtr || *endPtr != '\0')
    {
        g4_std_compat::string_assign(&parsedStr, const_cast<char *>(rawValue), std::strlen(rawValue));
    }
    else
    {
        const float f = static_cast<float>(parsed);
        std::memcpy(&parsedFloatBits, &f, sizeof(float));
    }

    ValueTreeNode *node = const_cast<ValueTreeNode *>(FindValueNode(tree, keyHash));
    if (node == nullptr)
    {
        ValueMapEntry defaultEntry;
        defaultEntry.key = keyHash;
        defaultEntry.floatBits = kInvalidFloatBits;
        defaultEntry.strVal = MakeEmptyCowString();

        InsertPairRaw insertRes = { nullptr, 0u, { 0u, 0u, 0u } };
        sub_A38430(
            static_cast<int>(reinterpret_cast<uintptr_t>(&insertRes)),
            static_cast<int>(reinterpret_cast<uintptr_t>(&tree)),
            reinterpret_cast<int *>(&defaultEntry));
        node = static_cast<ValueTreeNode *>(insertRes.node);
        g4_std::string::Destroy(&defaultEntry.strVal);
    }

    node->floatBits = parsedFloatBits;
    g4_std::string::assign_str(&node->strVal, &parsedStr);
    g4_std::string::Destroy(&parsedStr);
}

// Binary VA: 0xa37690 (migrated from g4r_a37690; regparm(eax=xmlNode, edx=propertyName))
// Finds child <property name="propertyName" attrName="..."/> and returns its attribute string, or nullptr.
const char *GetXmlNodePropertyValue(const void *xmlNode, const char *propertyName, const char *attrName)
{
    alignas(4) uint32_t propNode = 0u;
    sub_B7E810(
        &propNode,
        static_cast<int>(reinterpret_cast<uintptr_t>(xmlNode)),
        reinterpret_cast<glf::Self *>(const_cast<char *>("property")),
        reinterpret_cast<glf::Self *>(const_cast<char *>("name")),
        reinterpret_cast<glf::Self *>(const_cast<char *>(propertyName)));

    if (pugi::xml_node::child(&propNode) == -1)
        return nullptr;

    alignas(4) uint32_t attr[4] = { 0u, 0u, 0u, 0u };
    pugi::xml_node::attribute(
        attr,
        static_cast<int>(reinterpret_cast<uintptr_t>(&propNode)),
        reinterpret_cast<glf::Self *>(const_cast<char *>(attrName)));

    if (pugi::xml_attribute::as_int(attr) == -1)
        return nullptr;

    return static_cast<const char *>(
        pugi::xml_attribute::value(static_cast<int>(reinterpret_cast<uintptr_t>(attr))));
}

// Looks up `name` as a direct XML attribute on `xmlNode`, falling back to
// <property name="name" attrName="..."/> if the direct attribute is absent.
const char *GetXmlAttributeOrProperty(const void *xmlNode, const char *name, const char *attrName)
{
    alignas(4) uint32_t attr[4] = { 0u, 0u, 0u, 0u };
    pugi::xml_node::attribute(
        attr,
        static_cast<int>(reinterpret_cast<uintptr_t>(xmlNode)),
        reinterpret_cast<glf::Self *>(const_cast<char *>(name)));

    if (pugi::xml_attribute::as_int(attr) != -1)
    {
        const char *directVal = static_cast<const char *>(
            pugi::xml_attribute::value(static_cast<int>(reinterpret_cast<uintptr_t>(attr))));
        if (directVal != nullptr)
            return directVal;
    }

    return GetXmlNodePropertyValue(xmlNode, name, attrName);
}

// Binary VA: 0xa3b2f0 (migrated from g4r_a3b2f0; regparm(eax, edx))
// Recursively deep-copies a ValueMap std::_Rb_tree<int, std::pair<const int, Value>> subtree.
ValueTreeNode *CloneValueTreeNode(const ValueTreeNode *src, RbNodeBase *parent)
{
    auto cloneSingle = [](const ValueTreeNode *node, RbNodeBase *nodeParent) -> ValueTreeNode * {
        ValueTreeNode *copy = AllocRaw<ValueTreeNode>();
        if (reinterpret_cast<uintptr_t>(copy) != static_cast<uintptr_t>(-16))
        {
            copy->key = node->key;
            copy->floatBits = node->floatBits;
            g4_std::string::construct_copy(&copy->strVal, const_cast<G4CowStringRaw *>(&node->strVal));
        }
        copy->base.color = node->base.color;
        copy->base.parent = nodeParent;
        copy->base.left = nullptr;
        copy->base.right = nullptr;
        return copy;
    };

    ValueTreeNode *top = cloneSingle(src, parent);
    if (src->base.right != nullptr)
        top->base.right = &CloneValueTreeNode(reinterpret_cast<const ValueTreeNode *>(src->base.right), &top->base)->base;

    ValueTreeNode *dstCur = top;
    const auto *srcLeft = reinterpret_cast<const ValueTreeNode *>(src->base.left);
    while (srcLeft != nullptr)
    {
        ValueTreeNode *leftCopy = cloneSingle(srcLeft, &dstCur->base);
        dstCur->base.left = &leftCopy->base;
        if (srcLeft->base.right != nullptr)
            leftCopy->base.right = &CloneValueTreeNode(
                reinterpret_cast<const ValueTreeNode *>(srcLeft->base.right),
                &leftCopy->base)->base;
        dstCur = leftCopy;
        srcLeft = reinterpret_cast<const ValueTreeNode *>(srcLeft->base.left);
    }
    return top;
}

void ErasePropertyTreeNodes(PropertyTreeNode *node)
{
    while (node != nullptr)
    {
        ErasePropertyTreeNodes(reinterpret_cast<PropertyTreeNode *>(node->base.right));
        auto *left = reinterpret_cast<PropertyTreeNode *>(node->base.left);
        opDelete(node);
        node = left;
    }
}

void EraseClassPropertyMapNodes(ClassPropMapNode *node)
{
    while (node != nullptr)
    {
        EraseClassPropertyMapNodes(reinterpret_cast<ClassPropMapNode *>(node->base.right));
        ErasePropertyTreeNodes(static_cast<PropertyTreeNode *>(node->propMap.m_parent));
        auto *left = reinterpret_cast<ClassPropMapNode *>(node->base.left);
        opDelete(node);
        node = left;
    }
}

PropertyTreeNode *ClonePropertyTreeNodes(const PropertyTreeNode *src, RbNodeBase *parent)
{
    auto cloneSingle = [](const PropertyTreeNode *node, RbNodeBase *nodeParent) -> PropertyTreeNode * {
        PropertyTreeNode *copy = AllocRaw<PropertyTreeNode>();
        if (reinterpret_cast<uintptr_t>(copy) != static_cast<uintptr_t>(-16))
        {
            copy->key = node->key;
            copy->property = node->property;
        }
        copy->base.color = node->base.color;
        copy->base.parent = nodeParent;
        copy->base.left = nullptr;
        copy->base.right = nullptr;
        return copy;
    };

    PropertyTreeNode *top = cloneSingle(src, parent);
    if (src->base.right != nullptr)
        top->base.right = &ClonePropertyTreeNodes(
            reinterpret_cast<const PropertyTreeNode *>(src->base.right),
            &top->base)->base;

    PropertyTreeNode *dstCur = top;
    const auto *srcLeft = reinterpret_cast<const PropertyTreeNode *>(src->base.left);
    while (srcLeft != nullptr)
    {
        PropertyTreeNode *leftCopy = cloneSingle(srcLeft, &dstCur->base);
        dstCur->base.left = &leftCopy->base;
        if (srcLeft->base.right != nullptr)
            leftCopy->base.right = &ClonePropertyTreeNodes(
                reinterpret_cast<const PropertyTreeNode *>(srcLeft->base.right),
                &leftCopy->base)->base;
        dstCur = leftCopy;
        srcLeft = reinterpret_cast<const PropertyTreeNode *>(srcLeft->base.left);
    }
    return top;
}

int RegisterIntProperty(TemplateData *self, const char *name, uint32_t fieldOffset, int32_t defaultVal)
{
    uint32_t *prop = AllocRaw<uint32_t>(0x10u);
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
    const char *label = self->m_alwaysNeedSymbols ? name : "NonEmptyString";
    g4_std::string::construct_from_cstr(prop + 2, const_cast<char *>(label));
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A188));
    prop[1] = fieldOffset;
    prop[3] = static_cast<uint32_t>(defaultVal);
    return sub_A7A910(self, name, prop);
}

void RegisterBoolProperty(TemplateData *self, const char *name, uint32_t fieldOffset, bool defaultVal)
{
    uint32_t *prop = AllocRaw<uint32_t>(0x10u);
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
    const char *label = self->m_alwaysNeedSymbols ? name : "NonEmptyString";
    g4_std::string::construct_from_cstr(prop + 2, const_cast<char *>(label));
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A448));
    prop[1] = fieldOffset;
    *reinterpret_cast<uint8_t *>(prop + 3) = defaultVal ? 1u : 0u;
    sub_A7A910(self, name, prop);
}

void RegisterFloatProperty(TemplateData *self, const char *name, uint32_t fieldOffset, float defaultVal)
{
    uint32_t *prop = AllocRaw<uint32_t>(0x10u);
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
    const char *label = self->m_alwaysNeedSymbols ? name : "NonEmptyString";
    g4_std::string::construct_from_cstr(prop + 2, const_cast<char *>(label));
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A308));
    prop[1] = fieldOffset;
    std::memcpy(prop + 3, &defaultVal, sizeof(float));
    sub_A7A910(self, name, prop);
}

// Applies all matching properties from `sourceValues` (checking m_map04 then m_map1C) to `targetObj`.
void ApplyValueMapToXmlMap(XmlMap *targetObj, const G4ValueMapRaw &sourceValues)
{
    G4RbTreeRaw *propMap = GetPropertyMapForClass(static_cast<int32_t>(targetObj->m_classNameHash));
    RbNodeBase *header = RbHeader(*propMap);
    for (RbNodeBase *cur = static_cast<RbNodeBase *>(propMap->m_left); cur != header; cur = RbNext(cur))
    {
        auto *propNode = reinterpret_cast<PropertyTreeNode *>(cur);
        ValueMapResultRaw valRes;
        if (!LookupValueInTree(sourceValues.m_map04, propNode->key, valRes) &&
            !LookupValueInTree(sourceValues.m_map1C, propNode->key, valRes))
        {
            continue;
        }
        if (propNode->property != nullptr)
            G4_VCALL<void>(propNode->property, 16, targetObj, &valRes);
    }
}

void PushBackValueMap(ValueMapDequeRaw &deque, const G4ValueMapRaw &src)
{
    if (deque.finishCur == deque.finishLast - 1)
    {
        ::sub_A79970(
            reinterpret_cast<std::deque<ValueMap> *>(&deque),
            static_cast<int>(reinterpret_cast<uintptr_t>(&src)));
        return;
    }
    if (deque.finishCur != nullptr)
    {
        InitEmptyValueMap(*deque.finishCur);
        sub_A69E70(
            reinterpret_cast<uint32_t *>(deque.finishCur),
            static_cast<int>(reinterpret_cast<uintptr_t>(&src)));
    }
    ++deque.finishCur;
}

// Binary VA: 0xa7cc40 (migrated from g4r_a7cc40; regparm(eax=targetObj, edx=xmlNode))
// Loads inherited parent properties (if "parent-id" is present) and then applies all matching
// XML attributes/properties on `xmlNode` to `targetObj`.
// Note: original x86 binary reads `loadParent` from stack into a local slot and never branches on it.
uint32_t *LoadPropertiesFromXmlNodeImpl(XmlMap *targetObj, uint32_t *xmlNode, bool /*loadParent*/)
{
    const char *parentId = GetXmlAttributeOrProperty(xmlNode, "parent-id", "value");
    if (parentId != nullptr)
    {
        if (sub_AB7A40() != 0)
        {
            TemplateManagerXMLLoader *loader = TemplateManagerXMLLoader::GetInstance();
            if (!sub_B7CD00(xmlNode) && targetObj != nullptr)
            {
                const char *resolvedParentId = GetXmlAttributeOrProperty(xmlNode, "parent-id", "value");
                if (resolvedParentId != nullptr && resolvedParentId[0] != '\0')
                {
                    const uintptr_t parentAddr = static_cast<uintptr_t>(static_cast<uint32_t>(
                        sub_A3F5C0(
                            static_cast<int>(reinterpret_cast<uintptr_t>(loader)),
                            const_cast<char *>(resolvedParentId))));
                    auto *parentTmpl = reinterpret_cast<TemplateDataFromXML *>(parentAddr);
                    if (parentTmpl != nullptr && !pugi::xml_node::empty(&parentTmpl->m_xmlNode))
                    {
                        LoadPropertiesFromXmlNodeImpl(
                            targetObj,
                            reinterpret_cast<uint32_t *>(&parentTmpl->m_xmlNode),
                            true);
                    }
                }
            }
        }
        else
        {
            G4ValueMapRaw parentValues;
            InitEmptyValueMap(parentValues);
            sub_ABC570(
                static_cast<int>(reinterpret_cast<uintptr_t>(TemplateManager::GetInstance())),
                const_cast<char *>(parentId),
                static_cast<int>(reinterpret_cast<uintptr_t>(&parentValues)));
            ApplyValueMapToXmlMap(targetObj, parentValues);
            DestroyValueMap(parentValues);
        }
    }

    G4RbTreeRaw *propMap = GetPropertyMapForClass(static_cast<int32_t>(targetObj->m_classNameHash));
    RbNodeBase *header = RbHeader(*propMap);
    for (RbNodeBase *cur = static_cast<RbNodeBase *>(propMap->m_left); cur != header; cur = RbNext(cur))
    {
        auto *propNode = reinterpret_cast<PropertyTreeNode *>(cur);
        const auto *propBytes = static_cast<const uint8_t *>(propNode->property);
        const char *propName = *reinterpret_cast<const char *const *>(propBytes + 8);

        const char *rawValue = GetXmlAttributeOrProperty(xmlNode, propName, "value");
        if (rawValue == nullptr)
            continue;

        const int32_t propHash = HashLowercaseString(propName);
        G4RbTreeRaw *classProps = GetPropertyMapForClass(static_cast<int32_t>(targetObj->m_classNameHash));
        PropertyTreeNode *slot = FindOrInsertPropertySlot(*classProps, propHash);
        if (slot->property != nullptr)
            G4_VCALL<void>(slot->property, 12, targetObj, rawValue);
    }

    return &propMap->m_headerColor;
}

} // namespace

// ============================================================================
// 1. TemplateData (TU18, off_2067B68, sizeof=176)
// ============================================================================

// Binary VA: 0xa3e3d0
TemplateData::TemplateData()
    : XmlMap("TemplateData"),
      m_templateId(-1),
      m_field10(0u),
      m_isVehicle(false),
      m_isCop(false),
      m_type(0u),
      m_typeFlagLo(0u),
      m_typeFlagHi(0u),
      m_weaponInfoId(-1),
      m_projectileInfoId(-1),
      m_gender(0),
      m_isAggressive(false),
      m_faction(0),
      m_cachedStats38{0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u},
      m_propsPopulated(false),
      m_parentTemplate(nullptr)
{
    InitEmptyValueMap(m_valueMap);
}

// Binary VA: 0xa8d8e0 (D1) / 0xa8d9c0 (D0)
TemplateData::~TemplateData()
{
    DestroyValueMap(m_valueMap);
}

void TemplateData::DeclareProperties() { sub_A7AB20(this); }
void TemplateData::PostLoadProperties() {}
const char *TemplateData::GetName() const { return GetMetaValue("id", false); }
const char *TemplateData::GetParentName() const { return GetMetaValue("parent-id", false); }
const char *TemplateData::GetCppClassName() const { return GetMetaValue("cpp-class", true); }
uint32_t TemplateData::GetType() const { return m_type; }

// Binary VA: 0xa860b0
int64_t TemplateData::GetTypeFlag() const
{
    return static_cast<int64_t>(
        static_cast<uint64_t>(m_typeFlagLo) | (static_cast<uint64_t>(m_typeFlagHi) << 32));
}

bool TemplateData::IsVehicle() const { return m_isVehicle; }
bool TemplateData::IsCop() const { return m_isCop; }
int32_t TemplateData::GetGender() const { return m_gender; }
bool TemplateData::GetIsAggressive() const { return m_isAggressive; }
int32_t TemplateData::GetFaction() const { return m_faction; }
int32_t TemplateData::GetWeaponInfoID() const { return m_weaponInfoId; }

// Binary VA: 0xa86120
void TemplateData::SetTypeFlag(uint32_t typeFlagLo, uint32_t typeFlagHi)
{
    m_typeFlagLo = typeFlagLo;
    m_typeFlagHi = typeFlagHi;
}

VehicleStats *TemplateData::GetVehicleStats()
{
    return static_cast<VehicleStats *>(sub_A39BF0(this));
}

MeleeStats *TemplateData::GetMeleeStats()
{
    return reinterpret_cast<MeleeStats *>(sub_A39A20(reinterpret_cast<int *>(this)));
}

ProjectileStats *TemplateData::GetProjectileStats()
{
    return reinterpret_cast<ProjectileStats *>(sub_A39E90(reinterpret_cast<uint32_t *>(this)));
}

void TemplateData::DebugPrint() const { sub_A23B90(this); }
bool TemplateData::IsValid() const { return true; }
void TemplateData::InitParent() { sub_A3A4C0(reinterpret_cast<uint32_t *>(this)); }
bool TemplateData::IsXML() const { return false; }

bool TemplateData::GetResolvedValue(const int32_t &keyHash, bool inherit, ValueMapResult &outResult) const
{
    return static_cast<uint8_t>(sub_A3A150(
        reinterpret_cast<uint32_t *>(const_cast<TemplateData *>(this)),
        const_cast<int32_t *>(&keyHash),
        inherit ? 1 : 0,
        reinterpret_cast<float *>(&outResult))) != 0;
}

const char *TemplateData::GetMetaValue(const char *key, bool inherit) const
{
    return reinterpret_cast<const char *>(static_cast<uintptr_t>(static_cast<uint32_t>(sub_A3DC80(
        reinterpret_cast<uint32_t *>(const_cast<TemplateData *>(this)),
        const_cast<char *>(key),
        inherit ? 1 : 0))));
}

void TemplateData::PopulateProps() { sub_A7C810(reinterpret_cast<int *>(this)); }

void TemplateData::VerifyLayout()
{
    static_assert(sizeof(G4ValueMapRaw) == 52, "G4ValueMapRaw size mismatch");
    static_assert(alignof(G4ValueMapRaw) == 4, "G4ValueMapRaw align mismatch");
    static_assert(sizeof(G4PugiXmlNodeHandle) == 4, "G4PugiXmlNodeHandle size mismatch");
    static_assert(sizeof(TemplateData) == 176, "TemplateData size mismatch");
    static_assert(alignof(TemplateData) == 4, "TemplateData align mismatch");
    static_assert(offsetof(TemplateData, m_templateId) == 0x0c, "m_templateId offset mismatch");
    static_assert(offsetof(TemplateData, m_isVehicle) == 0x14, "m_isVehicle offset mismatch");
    static_assert(offsetof(TemplateData, m_isCop) == 0x15, "m_isCop offset mismatch");
    static_assert(offsetof(TemplateData, m_type) == 0x18, "m_type offset mismatch");
    static_assert(offsetof(TemplateData, m_typeFlagLo) == 0x1c, "m_typeFlagLo offset mismatch");
    static_assert(offsetof(TemplateData, m_typeFlagHi) == 0x20, "m_typeFlagHi offset mismatch");
    static_assert(offsetof(TemplateData, m_weaponInfoId) == 0x24, "m_weaponInfoId offset mismatch");
    static_assert(offsetof(TemplateData, m_projectileInfoId) == 0x28, "m_projectileInfoId offset mismatch");
    static_assert(offsetof(TemplateData, m_gender) == 0x2c, "m_gender offset mismatch");
    static_assert(offsetof(TemplateData, m_isAggressive) == 0x30, "m_isAggressive offset mismatch");
    static_assert(offsetof(TemplateData, m_faction) == 0x34, "m_faction offset mismatch");
    static_assert(offsetof(TemplateData, m_cachedStats38) == 0x38, "m_cachedStats38 offset mismatch");
    static_assert(offsetof(TemplateData, m_valueMap) == 0x74, "m_valueMap offset mismatch");
    static_assert(offsetof(TemplateData, m_propsPopulated) == 0xa8, "m_propsPopulated offset mismatch");
    static_assert(offsetof(TemplateData, m_parentTemplate) == 0xac, "m_parentTemplate offset mismatch");
}

// ============================================================================
// 2. TemplateDataFromXML (TU18, off_2067AE8, sizeof=180)
// ============================================================================

// Binary VA: 0xa3de10 (base XmlMap("TemplateData") hashes via signed char in XmlMap.cpp)
TemplateDataFromXML::TemplateDataFromXML()
    : TemplateData(),
      m_xmlNode{nullptr}
{
    sub_B7CCD0(reinterpret_cast<uint32_t *>(&m_xmlNode));
}

TemplateDataFromXML::~TemplateDataFromXML() = default;

bool TemplateDataFromXML::IsValid() const
{
    return static_cast<uint8_t>(sub_A86710(this)) != 0;
}

bool TemplateDataFromXML::IsXML() const { return true; }

void TemplateDataFromXML::PopulateProps()
{
    sub_A7DF80(reinterpret_cast<uint32_t *>(this));
}

void TemplateDataFromXML::VerifyLayout()
{
    static_assert(sizeof(TemplateDataFromXML) == 180, "TemplateDataFromXML size mismatch");
    static_assert(alignof(TemplateDataFromXML) == 4, "TemplateDataFromXML align mismatch");
    static_assert(offsetof(TemplateDataFromXML, m_xmlNode) == 0xb0, "m_xmlNode offset mismatch");
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2067AE8, _ZTV19TemplateDataFromXML, 8); // [ZTV] 0x2067ae8
G4_BIND_VTABLE(off_2067B68, _ZTV12TemplateData, 8); // [ZTV] 0x2067b68
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===

// ============================================================================
// 3. TemplateData, XmlMap, & ValueMap Implementations (Legacy Link Signatures)
// ============================================================================

// Binary VA: 0xa18800
// Original: TemplateData::GetName()
int sub_A18800(int a1)
{
    auto *self = reinterpret_cast<const TemplateData *>(static_cast<uintptr_t>(static_cast<uint32_t>(a1)));
    return static_cast<int>(reinterpret_cast<uintptr_t>(self->GetMetaValue("id", false)));
}

// Binary VA: 0xa18840
// Original: TemplateData::GetParentName()
int sub_A18840(int a1)
{
    auto *self = reinterpret_cast<const TemplateData *>(static_cast<uintptr_t>(static_cast<uint32_t>(a1)));
    return static_cast<int>(reinterpret_cast<uintptr_t>(self->GetMetaValue("parent-id", false)));
}

// Binary VA: 0xa18880
// Original: TemplateData::GetCppClassName()
int sub_A18880(int a1)
{
    auto *self = reinterpret_cast<const TemplateData *>(static_cast<uintptr_t>(static_cast<uint32_t>(a1)));
    return static_cast<int>(reinterpret_cast<uintptr_t>(self->GetMetaValue("cpp-class", true)));
}

// Binary VA: 0xa23b90
// Original: TemplateData::DebugPrint() (logging stripped in release build)
int sub_A23B90(const void *a1_ptr)
{
    const auto *self = static_cast<const TemplateData *>(a1_ptr);
    const RbNodeBase *header = RbHeader(self->m_valueMap.m_map04);
    const RbNodeBase *cur = static_cast<const RbNodeBase *>(self->m_valueMap.m_map04.m_left);
    while (cur != header)
        cur = RbNextConst(cur);
    return static_cast<int>(reinterpret_cast<uintptr_t>(cur));
}

// Binary VA: 0xa37690 (migrated from g4r_a37690)
// Original: TemplateDataFromXML XML <property> attribute lookup helper
int sub_A37690(int a1, char *a2, char *a3)
{
    const char *val = GetXmlNodePropertyValue(
        reinterpret_cast<const void *>(static_cast<uintptr_t>(static_cast<uint32_t>(a1))),
        a2,
        a3);
    return static_cast<int>(reinterpret_cast<uintptr_t>(val));
}

// Stage 1 Wave 3D-1 Option-A/B C export for Recovered/*.c callers (regparm(eax=xmlNode, edx=propertyName)).
extern "C" void *g4w3d1_a37690(int32_t xmlNode, uint32_t *propertyName, char *attrName)
{
    return const_cast<char *>(GetXmlNodePropertyValue(
        reinterpret_cast<const void *>(static_cast<uintptr_t>(static_cast<uint32_t>(xmlNode))),
        reinterpret_cast<const char *>(propertyName),
        attrName));
}

// Binary VA: 0xa385d0
// Original: std::_Rb_tree<int, std::pair<const int, Property *>>::_M_insert_
int *sub_A385D0(int *a1, int a2, int a3, int a4, int *a5)
{
    auto *tree = reinterpret_cast<G4RbTreeRaw *>(static_cast<uintptr_t>(static_cast<uint32_t>(a2)));
    RbNodeBase *header = RbHeader(*tree);
    auto *parentNode = reinterpret_cast<PropertyTreeNode *>(static_cast<uintptr_t>(static_cast<uint32_t>(a4)));

    bool insertLeft = true;
    if (a3 == 0 && &parentNode->base != header)
        insertLeft = (*a5 < parentNode->key);

    PropertyTreeNode *node = AllocRaw<PropertyTreeNode>();
    if (reinterpret_cast<uintptr_t>(node) != static_cast<uintptr_t>(-16))
    {
        node->key = a5[0];
        node->property = reinterpret_cast<void *>(static_cast<uintptr_t>(static_cast<uint32_t>(a5[1])));
    }

    sub_1904970(insertLeft ? 1 : 0, node, parentNode, header);
    ++tree->m_nodeCount;
    *a1 = static_cast<int>(reinterpret_cast<uintptr_t>(node));
    return a1;
}

// Binary VA: 0xa39a20
// Original: TemplateData::GetMeleeStats() (applies Melee_WeakStriking / Melee_StrongStriking modifiers)
int *sub_A39A20(int *a1)
{
    auto *self = reinterpret_cast<TemplateData *>(a1);
    const float baseWeakDamage = static_cast<float>(static_cast<int32_t>(self->m_cachedStats38[7]));
    const float weakMod = QueryAbilityModifierByName("Melee_WeakStriking");
    self->m_cachedStats38[9] = static_cast<uint32_t>(static_cast<int32_t>(weakMod * baseWeakDamage + 0.5f));

    const float baseStrongDamage = static_cast<float>(static_cast<int32_t>(self->m_cachedStats38[8]));
    const float strongMod = QueryAbilityModifierByName("Melee_StrongStriking");
    self->m_cachedStats38[10] = static_cast<uint32_t>(static_cast<int32_t>(strongMod * baseStrongDamage + 0.5f));

    return reinterpret_cast<int *>(&self->m_cachedStats38[7]);
}

// Binary VA: 0xa39bf0
// Original: TemplateData::GetVehicleStats() (applies vehicle speed/accel/health ability modifiers)
void *sub_A39BF0(void *a1_ptr)
{
    auto *self = static_cast<TemplateData *>(a1_ptr);
    const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));

    const float baseTopSpeed = static_cast<float>(static_cast<int32_t>(self->m_cachedStats38[0]));
    const float topSpeedMod = static_cast<float>(
        sub_8184F0(static_cast<int>(reinterpret_cast<uintptr_t>(GetAbilityModifierManager())), selfAddr));
    self->m_cachedStats38[3] = static_cast<uint32_t>(static_cast<int32_t>(topSpeedMod * baseTopSpeed + 0.5f));

    float baseAccel = 0.0f;
    std::memcpy(&baseAccel, &self->m_cachedStats38[1], sizeof(float));
    const float accelMod1 = static_cast<float>(
        sub_818410(static_cast<int>(reinterpret_cast<uintptr_t>(GetAbilityModifierManager())), selfAddr));
    const float scaledAccel = accelMod1 * baseAccel;
    std::memcpy(&self->m_cachedStats38[4], &scaledAccel, sizeof(float));

    std::memcpy(&baseAccel, &self->m_cachedStats38[1], sizeof(float));
    const float accelMod2 = static_cast<float>(
        sub_818410(static_cast<int>(reinterpret_cast<uintptr_t>(GetAbilityModifierManager())), selfAddr));
    const float invScaledAccel = baseAccel / accelMod2;
    std::memcpy(&self->m_cachedStats38[5], &invScaledAccel, sizeof(float));

    const float baseHealth = static_cast<float>(static_cast<int32_t>(self->m_cachedStats38[2]));
    const float healthMod = static_cast<float>(
        sub_8185D0(static_cast<int>(reinterpret_cast<uintptr_t>(GetAbilityModifierManager())), selfAddr));
    self->m_cachedStats38[6] = static_cast<uint32_t>(static_cast<int32_t>(healthMod * baseHealth + 0.5f));

    return &self->m_cachedStats38[0];
}

// Binary VA: 0xa39e90
// Original: TemplateData::GetProjectileStats() (applies Thrown_Damage / Thrown_Range / Thrown_TotalHeld)
uint32_t *sub_A39E90(uint32_t *a1)
{
    auto *self = reinterpret_cast<TemplateData *>(a1);
    if (self->m_projectileInfoId >= 0 && dword_20D9400 != 0u)
    {
        auto getProjectileRow = [self]() -> const uint8_t * {
            const uintptr_t base = static_cast<uintptr_t>(dword_20D93F0);
            return reinterpret_cast<const uint8_t *>(
                base + static_cast<size_t>(self->m_projectileInfoId) * kProjectileInfoStride);
        };

        const float baseDamage = static_cast<float>(*reinterpret_cast<const int32_t *>(getProjectileRow() + 76));
        const float damageMod = QueryAbilityModifierByName("Thrown_Damage");
        self->m_cachedStats38[11] = static_cast<uint32_t>(static_cast<int32_t>(damageMod * baseDamage + 0.5f));

        // Original v1.8.2f behavior: truncates float range (+92) to int before scaling by Thrown_Range.
        const float baseRange = static_cast<float>(
            static_cast<int32_t>(*reinterpret_cast<const float *>(getProjectileRow() + 92)));
        const float rangeMod = QueryAbilityModifierByName("Thrown_Range");
        self->m_cachedStats38[12] = static_cast<uint32_t>(static_cast<int32_t>(rangeMod * baseRange + 0.5f));

        const float baseTotalHeld = static_cast<float>(*reinterpret_cast<const int32_t *>(getProjectileRow() + 12));
        const float totalHeldMod = QueryAbilityModifierByName("Thrown_TotalHeld");
        self->m_cachedStats38[13] = static_cast<uint32_t>(static_cast<int32_t>(totalHeldMod * baseTotalHeld + 0.5f));

        self->m_cachedStats38[14] = static_cast<uint32_t>(
            static_cast<int32_t>(*reinterpret_cast<const float *>(getProjectileRow() + 8)));
    }
    return &self->m_cachedStats38[11];
}

// Binary VA: 0xa3a150
// Original: TemplateData::GetResolvedValue(const int32_t &keyHash, bool inherit, ValueMapResult &outResult)
int sub_A3A150(uint32_t *a1, int *a2, char a3, float *a4)
{
    auto *self = reinterpret_cast<TemplateData *>(a1);
    auto *outResult = reinterpret_cast<ValueMapResultRaw *>(a4);
    outResult->type = kValueResultEmpty;
    outResult->floatVal = -1.0f;
    outResult->strVal = nullptr;

    const ValueTreeNode *node = FindValueNode(self->m_valueMap.m_map04, *a2);
    if (node == nullptr)
    {
        if (a3 != 0 && self->m_parentTemplate != nullptr)
            return G4_VCALL<int>(self->m_parentTemplate, 92, a2, 1, a4);
        return 0;
    }

    float numericVal = 0.0f;
    std::memcpy(&numericVal, &node->floatBits, sizeof(float));
    if (numericVal != kInvalidFloatSentinel)
    {
        outResult->type = kValueResultFloat;
        outResult->floatVal = numericVal;
        return 1;
    }

    if (CowStringLength(node->strVal) != 0u && node->strVal.m_data[0] != '\0')
    {
        outResult->type = kValueResultString;
        outResult->strVal = node->strVal.m_data;
    }
    return 1;
}

// Binary VA: 0xa3a4c0
// Original: TemplateData::InitParent()
int sub_A3A4C0(uint32_t *a1)
{
    auto *self = reinterpret_cast<TemplateData *>(a1);
    const char *parentId = self->GetMetaValue("parent-id", false);
    if (parentId == nullptr || parentId[0] == '\0')
        return 1;

    TemplateManager *manager = TemplateManager::GetInstance();
    const uintptr_t parentAddr = static_cast<uintptr_t>(static_cast<uint32_t>(
        sub_AB7DE0(static_cast<int>(reinterpret_cast<uintptr_t>(manager)), const_cast<char *>(parentId))));
    self->m_parentTemplate = reinterpret_cast<TemplateData *>(parentAddr);
    return 0;
}

// Binary VA: 0xa3ae90
// Original: std::_Rb_tree<int, std::pair<const int, Property *>>::_M_insert_unique
int sub_A3AE90(int a1, uint32_t *a2, int *a3)
{
    auto *outPair = reinterpret_cast<InsertPairRaw *>(static_cast<uintptr_t>(static_cast<uint32_t>(a1)));
    auto *tree = reinterpret_cast<G4RbTreeRaw *>(a2);
    RbNodeBase *header = RbHeader(*tree);
    const int32_t targetKey = *a3;

    auto *cur = static_cast<PropertyTreeNode *>(tree->m_parent);
    RbNodeBase *parent = header;
    bool compLeft = true;
    while (cur != nullptr)
    {
        parent = &cur->base;
        compLeft = (targetKey < cur->key);
        cur = reinterpret_cast<PropertyTreeNode *>(compLeft ? cur->base.left : cur->base.right);
    }

    RbNodeBase *checkNode = parent;
    if (compLeft)
    {
        if (parent == static_cast<RbNodeBase *>(tree->m_left))
        {
            int insertedAddr = 0;
            sub_A385D0(
                &insertedAddr,
                static_cast<int>(reinterpret_cast<uintptr_t>(tree)),
                0,
                static_cast<int>(reinterpret_cast<uintptr_t>(parent)),
                a3);
            outPair->node = reinterpret_cast<void *>(static_cast<uintptr_t>(static_cast<uint32_t>(insertedAddr)));
            outPair->inserted = 1u;
            return a1;
        }
        checkNode = RbPrev(parent);
    }

    if (reinterpret_cast<PropertyTreeNode *>(checkNode)->key < targetKey)
    {
        const bool insertLeft = (parent == header) || (targetKey < reinterpret_cast<PropertyTreeNode *>(parent)->key);
        PropertyTreeNode *node = AllocRaw<PropertyTreeNode>();
        if (reinterpret_cast<uintptr_t>(node) != static_cast<uintptr_t>(-16))
        {
            node->key = a3[0];
            node->property = reinterpret_cast<void *>(static_cast<uintptr_t>(static_cast<uint32_t>(a3[1])));
        }
        sub_1904970(insertLeft ? 1 : 0, node, parent, header);
        ++tree->m_nodeCount;
        outPair->node = node;
        outPair->inserted = 1u;
        return a1;
    }

    outPair->node = checkNode;
    outPair->inserted = 0u;
    return a1;
}

// Binary VA: 0xa3b2f0 (migrated from g4r_a3b2f0)
// Original: std::_Rb_tree<int, std::pair<const int, Value>>::_M_copy
uint32_t *sub_A3B2F0(uint32_t *a1, int a2)
{
    return reinterpret_cast<uint32_t *>(CloneValueTreeNode(
        reinterpret_cast<const ValueTreeNode *>(a1),
        reinterpret_cast<RbNodeBase *>(static_cast<uintptr_t>(static_cast<uint32_t>(a2)))));
}

// Stage 1 Wave 3D-1 Option-A/B C export for Recovered/*.c callers (regparm(eax, edx)).
extern "C" uint32_t *g4w3d1_a3b2f0(uint32_t **srcNode, int32_t parentNode)
{
    return reinterpret_cast<uint32_t *>(CloneValueTreeNode(
        reinterpret_cast<const ValueTreeNode *>(srcNode),
        reinterpret_cast<RbNodeBase *>(static_cast<uintptr_t>(static_cast<uint32_t>(parentNode)))));
}

// Binary VA: 0xa3d6f0
// Original: std::_Rb_tree<int, std::pair<const int, Property *>>::_M_insert_unique_ (hinted insert)
int *sub_A3D6F0(int *result, uint32_t *a2, int a3, int *a4)
{
    auto *tree = reinterpret_cast<G4RbTreeRaw *>(a2);
    RbNodeBase *header = RbHeader(*tree);
    auto *hint = reinterpret_cast<PropertyTreeNode *>(static_cast<uintptr_t>(static_cast<uint32_t>(a3)));
    const int32_t key = *a4;

    auto allocAndAttach = [&](bool insertLeft, RbNodeBase *parent) -> int * {
        PropertyTreeNode *node = AllocRaw<PropertyTreeNode>();
        if (reinterpret_cast<uintptr_t>(node) != static_cast<uintptr_t>(-16))
        {
            node->key = a4[0];
            node->property = reinterpret_cast<void *>(static_cast<uintptr_t>(static_cast<uint32_t>(a4[1])));
        }
        sub_1904970(insertLeft ? 1 : 0, node, parent, header);
        ++tree->m_nodeCount;
        *result = static_cast<int>(reinterpret_cast<uintptr_t>(node));
        return result;
    };

    if (&hint->base == header)
    {
        if (tree->m_nodeCount != 0u)
        {
            auto *rightmost = static_cast<PropertyTreeNode *>(tree->m_right);
            if (rightmost->key < key)
                return allocAndAttach(header == &rightmost->base, &rightmost->base);
        }
    }
    else if (key < hint->key)
    {
        if (&hint->base == static_cast<RbNodeBase *>(tree->m_left))
        {
            sub_A385D0(result, static_cast<int>(reinterpret_cast<uintptr_t>(tree)), a3, a3, a4);
            return result;
        }
        auto *before = reinterpret_cast<PropertyTreeNode *>(RbPrevConst(&hint->base));
        if (before->key < key)
        {
            if (before->base.right != nullptr)
                return allocAndAttach(true, &hint->base);
            return allocAndAttach(header == &before->base, &before->base);
        }
    }
    else if (hint->key < key)
    {
        if (&hint->base == static_cast<RbNodeBase *>(tree->m_right))
        {
            sub_A385D0(result, static_cast<int>(reinterpret_cast<uintptr_t>(tree)), 0, a3, a4);
            return result;
        }
        auto *after = reinterpret_cast<PropertyTreeNode *>(const_cast<RbNodeBase *>(RbNextConst(&hint->base)));
        if (key < after->key)
        {
            if (hint->base.right == nullptr)
            {
                sub_A385D0(result, static_cast<int>(reinterpret_cast<uintptr_t>(tree)), 0, a3, a4);
                return result;
            }
            return allocAndAttach(true, &after->base);
        }
    }
    else
    {
        *result = a3;
        return result;
    }

    InsertPairRaw insertRes = { nullptr, 0u, { 0u, 0u, 0u } };
    sub_A3AE90(static_cast<int>(reinterpret_cast<uintptr_t>(&insertRes)), a2, a4);
    *result = static_cast<int>(reinterpret_cast<uintptr_t>(insertRes.node));
    return result;
}

// Binary VA: 0xa3dc80 (-fsigned-char hash via HashLowercaseString)
// Original: TemplateData::GetMetaValue(const char *key, bool inherit)
int sub_A3DC80(uint32_t *a1, char *a2, char a3)
{
    if (a2 == nullptr)
        return 0;

    auto *self = reinterpret_cast<TemplateData *>(a1);
    const int32_t keyHash = HashLowercaseString(a2);
    const ValueTreeNode *node = FindValueNode(self->m_valueMap.m_map1C, keyHash);
    if (node == nullptr)
    {
        if (a3 != 0 && self->m_parentTemplate != nullptr)
            return G4_VCALL<int>(self->m_parentTemplate, 96, a2, 1);
        return 0;
    }

    // Original v1.8.2f behavior: second lookup uses sub_5EC400(key) (identical lowercase hash)
    // and returns the C-string pointer or dword_20DA2AC fallback if absent.
    const int32_t lookupHash = static_cast<int32_t>(sub_5EC400(a2));
    const ValueTreeNode *valNode = FindValueNode(self->m_valueMap.m_map1C, lookupHash);
    if (valNode == nullptr)
        return static_cast<int>(dword_20DA2AC);

    return static_cast<int>(reinterpret_cast<uintptr_t>(valNode->strVal.m_data));
}

// Binary VA: 0xa3de10
// Original: TemplateDataFromXML::TemplateDataFromXML() legacy placement bridge
int sub_A3DE10(int a1)
{
    new (reinterpret_cast<void *>(static_cast<uintptr_t>(static_cast<uint32_t>(a1)))) TemplateDataFromXML();
    return a1 + static_cast<int>(offsetof(TemplateDataFromXML, m_xmlNode));
}

// Binary VA: 0xa3e010 (migrated from g4r_a3e010; -fsigned-char hash via HashLowercaseString)
// Original: TemplateDataFromXML::PopulateMetaAttributes()
int sub_A3E010(uint32_t *a1)
{
    auto *self = reinterpret_cast<TemplateDataFromXML *>(a1);
    auto *xmlNode = reinterpret_cast<uint32_t *>(&self->m_xmlNode);

    const bool isNullNode = sub_B7CD00(xmlNode);
    if (isNullNode)
        return 1;

    alignas(4) uint32_t attrIter[2] = { 0u, 0u };
    alignas(4) uint32_t attrEnd[2] = { 0u, 0u };
    sub_B7CD50(attrIter, reinterpret_cast<int *>(xmlNode));

    while (true)
    {
        sub_B7CD70(attrEnd, reinterpret_cast<int *>(xmlNode));
        if (!sub_B7F410(attrIter, attrEnd))
            return 0;

        const int attrHandle = sub_B7F450(static_cast<int>(reinterpret_cast<uintptr_t>(attrIter)));
        const char *attrValue = static_cast<const char *>(pugi::xml_attribute::value(attrHandle));

        const int attrHandleForName = sub_B7F450(static_cast<int>(reinterpret_cast<uintptr_t>(attrIter)));
        const char *attrName = static_cast<const char *>(sub_B7C7F0(attrHandleForName));

        const int32_t nameHash = HashLowercaseString(attrName);
        if (attrValue != nullptr)
            InsertOrAssignValueInTree(self->m_valueMap.m_map1C, nameHash, attrValue);

        sub_B7F460(static_cast<int>(reinterpret_cast<uintptr_t>(attrIter)));
    }
}

// Binary VA: 0xa3e880 (migrated from g4r_a3e880; 2x -fsigned-char hashes via HashLowercaseString)
// Original: TemplateManagerXMLLoader::PopulateAllXmlTemplates()
int *sub_A3E880(int /*a1*/)
{
    TemplateManager *manager = TemplateManager::GetInstance();
    RbNodeBase *endHeader = RbHeader(manager->m_templates);
    RbNodeBase *cur = static_cast<RbNodeBase *>(manager->m_templates.m_left);

    while (cur != endHeader)
    {
        auto *mapEntry = reinterpret_cast<TemplateMapNode *>(cur);
        TemplateData *tmpl = mapEntry->tmpl;
        if (!tmpl->IsXML())
        {
            std::printf("Template was supposed to be XML, but it's not");
            std::exit(1);
        }

        tmpl->PopulateProps();

        auto *xmlTmpl = static_cast<TemplateDataFromXML *>(tmpl);
        auto *xmlNode = reinterpret_cast<uint32_t *>(&xmlTmpl->m_xmlNode);
        if (!sub_B7CD00(xmlNode) && !xmlTmpl->m_propsPopulated)
        {
            alignas(4) uint32_t childNode = 0u;
            pugi::xml_node::first_child(&childNode, static_cast<int>(reinterpret_cast<uintptr_t>(xmlNode)));
            while (!pugi::xml_node::empty(&childNode))
            {
                const char *propName = GetXmlAttributeOrProperty(&childNode, "name", "value");
                if (propName != nullptr)
                {
                    const char *propValue = GetXmlAttributeOrProperty(xmlNode, propName, "value");
                    if (propValue != nullptr && propName[0] != '`')
                    {
                        const int32_t propHash = HashLowercaseString(propName);
                        InsertOrAssignValueInTree(xmlTmpl->m_valueMap.m_map04, propHash, propValue);
                    }
                }

                alignas(4) uint32_t nextNode = 0u;
                pugi::xml_node::next_sibling(&nextNode, static_cast<int>(reinterpret_cast<uintptr_t>(&childNode)));
                childNode = nextNode;
            }
            xmlTmpl->m_propsPopulated = true;
        }

        // Store the template's registry key under the meta key pointed to by off_20C1778[0] ("!NAME!").
        const char *metaNameKey = reinterpret_cast<const char *>(static_cast<uintptr_t>(off_20C1778[0]));
        const int32_t metaNameHash = HashLowercaseString(metaNameKey);
        if (mapEntry->key.m_data != nullptr)
            InsertOrAssignValueInTree(xmlTmpl->m_valueMap.m_map1C, metaNameHash, mapEntry->key.m_data);

        cur = RbNext(cur);
    }

    return reinterpret_cast<int *>(endHeader);
}

// Binary VA: 0xa3f5c0
// Original: TemplateManagerXMLLoader::FindXmlTemplate(const char *id)
int sub_A3F5C0(int /*a1*/, char *a2)
{
    TemplateManager *manager = TemplateManager::GetInstance();
    const uintptr_t addr = static_cast<uintptr_t>(static_cast<uint32_t>(
        sub_AB7E90(static_cast<int>(reinterpret_cast<uintptr_t>(manager)), a2)));
    auto *tmpl = reinterpret_cast<TemplateData *>(addr);
    if (tmpl != nullptr && !tmpl->IsXML())
        return 0;
    return static_cast<int>(addr);
}

// Binary VA: 0xa3f680 (migrated from g4r_a3f680)
// Original: TemplateManagerXMLLoader::FindPropertyInParentChain(...)
int sub_A3F680(int /*a1*/, char *a2, int a3, int a4, int a5)
{
    const char *templateId = a2;
    const char *propertyName = reinterpret_cast<const char *>(static_cast<uintptr_t>(static_cast<uint32_t>(a3)));
    const char *attrName = reinterpret_cast<const char *>(static_cast<uintptr_t>(static_cast<uint32_t>(a5)));

    while (templateId != nullptr && propertyName != nullptr)
    {
        TemplateManager *manager = TemplateManager::GetInstance();
        const uintptr_t addr = static_cast<uintptr_t>(static_cast<uint32_t>(
            sub_AB7E90(static_cast<int>(reinterpret_cast<uintptr_t>(manager)), const_cast<char *>(templateId))));
        auto *tmpl = reinterpret_cast<TemplateData *>(addr);
        if (tmpl == nullptr || !tmpl->IsXML())
            break;

        auto *xmlTmpl = static_cast<TemplateDataFromXML *>(tmpl);
        const char *foundValue = GetXmlAttributeOrProperty(&xmlTmpl->m_xmlNode, propertyName, attrName);
        if (foundValue != nullptr)
        {
            g4_std_compat::string_assign(a4, const_cast<char *>(foundValue), std::strlen(foundValue));
            return 1;
        }

        alignas(4) uint32_t parentAttr[4] = { 0u, 0u, 0u, 0u };
        pugi::xml_node::attribute(
            parentAttr,
            static_cast<int>(reinterpret_cast<uintptr_t>(&xmlTmpl->m_xmlNode)),
            reinterpret_cast<glf::Self *>(const_cast<char *>("parent-id")));
        if (pugi::xml_attribute::as_int(parentAttr) == -1)
            break;

        const char *parentId = static_cast<const char *>(
            pugi::xml_attribute::value(static_cast<int>(reinterpret_cast<uintptr_t>(parentAttr))));
        if (parentId == nullptr)
            return 0;
        templateId = parentId;
    }
    return 0;
}

int sub_A3F680(int a1, char *a2, int a3, int a4)
{
    return sub_A3F680(a1, a2, a3, a4, static_cast<int>(reinterpret_cast<uintptr_t>("value")));
}

// Stage 1 Wave 3D-1 Option-A/B C export for Recovered/*.c callers.
extern "C" int32_t g4w3d1_a3f680(int32_t self, char *templateId, int32_t propertyName, int32_t outValue, int32_t attrName)
{
    return sub_A3F680(self, templateId, propertyName, outValue, attrName);
}

// Binary VA: 0xa6fbd0
// Original: Constructs a temporary std::deque<ValueMap>, pushes one copy via sub_A69E70, and destroys it.
int sub_A6FBD0(int a1)
{
    ValueMapDequeRaw deque = {};
    deque.mapSize = 8u;
    deque.map = AllocRaw<G4ValueMapRaw *>(8u * sizeof(G4ValueMapRaw *));

    G4ValueMapRaw **centerSlot = deque.map + 3;
    *centerSlot = AllocRaw<G4ValueMapRaw>(kValueMapDequeChunkBytes);
    G4ValueMapRaw *firstChunk = *centerSlot;

    deque.startNode = centerSlot;
    deque.finishNode = centerSlot;
    deque.startFirst = firstChunk;
    deque.startCur = firstChunk;
    deque.startLast = firstChunk + kValueMapDequeChunkCapacity;
    deque.finishFirst = firstChunk;
    deque.finishCur = firstChunk;
    deque.finishLast = firstChunk + kValueMapDequeChunkCapacity;

    if (deque.startNode == deque.map)
    {
        sub_A38860(static_cast<int>(reinterpret_cast<uintptr_t>(&deque)), 1);
        centerSlot = deque.startNode;
    }

    *(centerSlot - 1) = AllocRaw<G4ValueMapRaw>(kValueMapDequeChunkBytes);
    --deque.startNode;
    G4ValueMapRaw *prevChunk = *deque.startNode;
    deque.startFirst = prevChunk;
    deque.startLast = prevChunk + kValueMapDequeChunkCapacity;
    deque.startCur = prevChunk + (kValueMapDequeChunkCapacity - 1u);

    if (deque.startCur != nullptr)
    {
        InitEmptyValueMap(*deque.startCur);
        sub_A69E70(reinterpret_cast<uint32_t *>(deque.startCur), a1);
    }

    g4_std::deque_ValueMap_81846b::Destroy(reinterpret_cast<std::deque<ValueMap> *>(&deque));
    return 0;
}

// Binary VA: 0xa79970
// Original: std::deque<ValueMap>::_M_push_back_aux
int sub_A79970(std::deque<ValueMap> *a1, int a2)
{
    auto *deque = reinterpret_cast<ValueMapDequeRaw *>(a1);
    const size_t usedTailSlots = static_cast<size_t>(deque->finishNode - deque->map);
    if (deque->mapSize - usedTailSlots <= 1u)
        g4_std::deque_ValueMap_81846b::M_reallocate_map(a1, 1u, false);

    *(deque->finishNode + 1) = AllocRaw<G4ValueMapRaw>(kValueMapDequeChunkBytes);
    if (deque->finishCur != nullptr)
    {
        InitEmptyValueMap(*deque->finishCur);
        sub_A69E70(reinterpret_cast<uint32_t *>(deque->finishCur), a2);
    }

    ++deque->finishNode;
    G4ValueMapRaw *nextChunk = *deque->finishNode;
    deque->finishFirst = nextChunk;
    deque->finishCur = nextChunk;
    deque->finishLast = nextChunk + kValueMapDequeChunkCapacity;
    return static_cast<int>(reinterpret_cast<uintptr_t>(nextChunk));
}

// Binary VA: 0xa79a70 (-fsigned-char hash via HashLowercaseString)
// Original: Parses ASCII 0x1E-delimited key=value / `meta=value text records into std::deque<ValueMap>.
int sub_A79A70(std::deque<ValueMap> *a1, int a2, int a3)
{
    if (byte_20DA6E0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20DA6E0)) != 0)
    {
        dword_20DA6E8 = 1u;
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20DA6E0));
    }

    auto *outDeque = reinterpret_cast<ValueMapDequeRaw *>(a1);
    const auto *buffer = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(a2)));

    G4ValueMapRaw currentMap;
    InitEmptyValueMap(currentMap);
    G4CowStringRaw keyBuf = MakeEmptyCowString();
    G4CowStringRaw valBuf = MakeEmptyCowString();

    int parseOk = 1;
    bool seenEquals = false;
    bool atLineStart = true;
    bool isMetaKey = false;

    for (int idx = 0; idx != a3; ++idx)
    {
        const char ch = static_cast<char>(buffer[idx]);
        if (atLineStart)
        {
            if (ch == ' ' || ch == '\n' || ch == '\t')
                continue;

            if (ch == '\x1E') // ASCII Record Separator: flush current ValueMap
            {
                if (currentMap.m_map04.m_nodeCount != 0u || currentMap.m_map1C.m_nodeCount != 0u)
                    PushBackValueMap(*outDeque, currentMap);

                ClearValueMapTree(currentMap.m_map04);
                ClearValueMapTree(currentMap.m_map1C);
                g4_std::string::clear(&keyBuf, 0, CowStringLength(keyBuf), 0);
                g4_std::string::clear(&valBuf, 0, CowStringLength(valBuf), 0);
                seenEquals = false;
                atLineStart = false;
                continue;
            }

            atLineStart = false;
            if (ch == '`')
            {
                isMetaKey = true;
                continue;
            }
            isMetaKey = false;
        }
        else if (ch == '\n')
        {
            const uint32_t keyLen = CowStringLength(keyBuf);
            if (keyLen != 0u)
            {
                if (!seenEquals)
                {
                    parseOk = 0;
                    break;
                }
                if (isMetaKey)
                {
                    int metaHash = HashLowercaseString(keyBuf.m_data);
                    sub_A69590(reinterpret_cast<uint32_t *>(&currentMap.m_map1C), &metaHash, valBuf.m_data);
                }
                else if (keyBuf.m_data[0] != '`')
                {
                    int propHash = static_cast<int>(sub_5EC400(keyBuf.m_data));
                    sub_A69590(reinterpret_cast<uint32_t *>(&currentMap.m_map04), &propHash, valBuf.m_data);
                }
            }
            g4_std::string::clear(&keyBuf, 0, CowStringLength(keyBuf), 0);
            g4_std::string::clear(&valBuf, 0, CowStringLength(valBuf), 0);
            seenEquals = false;
            atLineStart = true;
            continue;
        }

        if (ch == '=' && !seenEquals)
        {
            seenEquals = true;
            atLineStart = false;
            continue;
        }

        AppendCharToCowString(seenEquals ? valBuf : keyBuf, ch);
        atLineStart = false;
    }

    if (parseOk != 0 && (currentMap.m_map04.m_nodeCount != 0u || currentMap.m_map1C.m_nodeCount != 0u))
        PushBackValueMap(*outDeque, currentMap);

    DestroyValueMap(currentMap);
    g4_std::string::Destroy(&valBuf);
    g4_std::string::Destroy(&keyBuf);
    return parseOk;
}

// Binary VA: 0xa7a580
// Original: std::_Rb_tree<int, std::pair<const int, std::map<int, Property *>>>::_M_insert_
uint32_t *sub_A7A580(uint32_t *a1, int a2, int a3, int a4, int *a5)
{
    auto *tree = reinterpret_cast<G4RbTreeRaw *>(static_cast<uintptr_t>(static_cast<uint32_t>(a2)));
    RbNodeBase *header = RbHeader(*tree);
    auto *parentNode = reinterpret_cast<ClassPropMapNode *>(static_cast<uintptr_t>(static_cast<uint32_t>(a4)));

    bool insertLeft = true;
    if (a3 == 0 && &parentNode->base != header)
        insertLeft = (*a5 < parentNode->classNameHash);

    ClassPropMapNode *node = AllocRaw<ClassPropMapNode>();
    if (reinterpret_cast<uintptr_t>(node) != static_cast<uintptr_t>(-16))
    {
        node->classNameHash = *a5;
        InitEmptyRbTree(node->propMap);

        const auto *srcInnerMap = reinterpret_cast<const G4RbTreeRaw *>(a5 + 1);
        if (srcInnerMap->m_parent != nullptr)
        {
            uint32_t *copiedRoot = g4_std::Rb_tree_int_pair_int_const_Prope_ffb951::M_copy(
                static_cast<int>(reinterpret_cast<uintptr_t>(&node->propMap)),
                static_cast<int *>(srcInnerMap->m_parent),
                static_cast<int>(reinterpret_cast<uintptr_t>(&node->propMap.m_headerColor)));
            node->propMap.m_parent = copiedRoot;

            auto *leftmost = reinterpret_cast<RbNodeBase *>(copiedRoot);
            while (leftmost->left != nullptr)
                leftmost = leftmost->left;
            node->propMap.m_left = leftmost;

            auto *rightmost = reinterpret_cast<RbNodeBase *>(copiedRoot);
            while (rightmost->right != nullptr)
                rightmost = rightmost->right;
            node->propMap.m_right = rightmost;

            node->propMap.m_nodeCount = srcInnerMap->m_nodeCount;
        }
    }

    sub_1904970(insertLeft ? 1 : 0, node, parentNode, header);
    ++tree->m_nodeCount;
    *a1 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node));
    return a1;
}

// Binary VA: 0xa7a690
// Original: std::_Rb_tree<int, std::pair<const int, std::map<int, Property *>>>::_M_insert_unique
int sub_A7A690(int a1, int a2, int *a3)
{
    auto *outPair = reinterpret_cast<InsertPairRaw *>(static_cast<uintptr_t>(static_cast<uint32_t>(a1)));
    auto *tree = reinterpret_cast<G4RbTreeRaw *>(static_cast<uintptr_t>(static_cast<uint32_t>(a2)));
    RbNodeBase *header = RbHeader(*tree);
    const int32_t targetKey = *a3;

    auto *cur = static_cast<ClassPropMapNode *>(tree->m_parent);
    RbNodeBase *parent = header;
    bool compLeft = true;
    while (cur != nullptr)
    {
        parent = &cur->base;
        compLeft = (targetKey < cur->classNameHash);
        cur = reinterpret_cast<ClassPropMapNode *>(compLeft ? cur->base.left : cur->base.right);
    }

    RbNodeBase *checkNode = parent;
    if (compLeft)
    {
        if (parent == static_cast<RbNodeBase *>(tree->m_left))
        {
            uint32_t insertedAddr = 0u;
            sub_A7A580(&insertedAddr, a2, 0, static_cast<int>(reinterpret_cast<uintptr_t>(parent)), a3);
            outPair->node = reinterpret_cast<void *>(static_cast<uintptr_t>(insertedAddr));
            outPair->inserted = 1u;
            return a1;
        }
        checkNode = RbPrev(parent);
    }

    if (reinterpret_cast<ClassPropMapNode *>(checkNode)->classNameHash < targetKey)
    {
        uint32_t insertedAddr = 0u;
        sub_A7A580(&insertedAddr, a2, 0, static_cast<int>(reinterpret_cast<uintptr_t>(parent)), a3);
        outPair->node = reinterpret_cast<void *>(static_cast<uintptr_t>(insertedAddr));
        outPair->inserted = 1u;
        return a1;
    }

    outPair->node = checkNode;
    outPair->inserted = 0u;
    return a1;
}

// Binary VA: 0xa7a770
// Original: XmlMap::GetPropertyMap()
int sub_A7A770(int a1)
{
    const auto *xmlMap = reinterpret_cast<const XmlMap *>(static_cast<uintptr_t>(static_cast<uint32_t>(a1)));
    return static_cast<int>(reinterpret_cast<uintptr_t>(
        GetPropertyMapForClass(static_cast<int32_t>(xmlMap->m_classNameHash))));
}

// Binary VA: 0xa7a840
// Original: XmlMap::GetPropertyMap() const
int sub_A7A840(int a1)
{
    const auto *xmlMap = reinterpret_cast<const XmlMap *>(static_cast<uintptr_t>(static_cast<uint32_t>(a1)));
    return static_cast<int>(reinterpret_cast<uintptr_t>(
        GetPropertyMapForClass(static_cast<int32_t>(xmlMap->m_classNameHash))));
}

// Binary VA: 0xa7a910 (-fsigned-char hash via HashLowercaseString; 156 external callers)
// Original: XmlMap::RegisterProperty(const char *name, Property *prop)
int sub_A7A910(const void *a1_raw, const char *a2, const void *a3_ptr)
{
    const auto *xmlMap = static_cast<const XmlMap *>(a1_raw);
    void *prop = const_cast<void *>(a3_ptr);
    G4RbTreeRaw *propMap = GetPropertyMapForClass(static_cast<int32_t>(xmlMap->m_classNameHash));
    const int32_t propHash = HashLowercaseString(a2);

    RbNodeBase *header = RbHeader(*propMap);
    PropertyTreeNode *existing = LowerBoundProperty(*propMap, propHash);
    if (&existing->base != header && existing->key <= propHash && existing->property != nullptr)
        G4_VCALL<void>(existing->property, 4); // Property::~Property() [D0]

    PropertyTreeNode *slot = FindOrInsertPropertySlot(*propMap, propHash);
    slot->property = prop;
    return static_cast<int>(reinterpret_cast<uintptr_t>(prop));
}

// Binary VA: 0xa7ab20
// Original: TemplateData::DeclareProperties()
int sub_A7AB20(void *a1_raw)
{
    auto *self = static_cast<TemplateData *>(a1_raw);
    RegisterIntProperty(self, "type", offsetof(TemplateData, m_type), 0);
    RegisterBoolProperty(self, "isCop", offsetof(TemplateData, m_isCop), false);
    RegisterBoolProperty(self, "isVehicle", offsetof(TemplateData, m_isVehicle), false);
    RegisterBoolProperty(self, "aggressive", offsetof(TemplateData, m_isAggressive), false);
    RegisterIntProperty(self, "gender", offsetof(TemplateData, m_gender), 0);
    RegisterIntProperty(self, "faction", offsetof(TemplateData, m_faction), 0);
    RegisterIntProperty(self, "weaponInfoID", offsetof(TemplateData, m_weaponInfoId), 0);
    RegisterIntProperty(self, "projectileOID", offsetof(TemplateData, m_projectileInfoId), 0);
    RegisterIntProperty(self, "spawn_info", offsetof(TemplateData, m_templateId), -1);
    RegisterIntProperty(self, "vehicleTopSpeed", offsetof(TemplateData, m_cachedStats38) + 0u, 0);
    RegisterFloatProperty(self, "acceleration", offsetof(TemplateData, m_cachedStats38) + 4u, 0.0f);
    RegisterIntProperty(self, "maxHealth", offsetof(TemplateData, m_cachedStats38) + 8u, 0);
    RegisterIntProperty(self, "meleeDamage", offsetof(TemplateData, m_cachedStats38) + 28u, 0);
    return RegisterIntProperty(self, "meleeFierceDamage", offsetof(TemplateData, m_cachedStats38) + 32u, 0);
}

// Binary VA: 0xa7b200 (-fsigned-char hash via HashLowercaseString)
// Original: XmlMap::HasProperty(const char *name)
bool sub_A7B200(int a1, char *a2)
{
    const auto *xmlMap = reinterpret_cast<const XmlMap *>(static_cast<uintptr_t>(static_cast<uint32_t>(a1)));
    const int32_t propHash = HashLowercaseString(a2);
    G4RbTreeRaw *propMap = GetPropertyMapForClass(static_cast<int32_t>(xmlMap->m_classNameHash));
    const RbNodeBase *header = RbHeader(*propMap);
    const PropertyTreeNode *pos = LowerBoundProperty(*propMap, propHash);
    return &pos->base != header && pos->key <= propHash;
}

// Binary VA: 0xa7b570 (-fsigned-char hash via HashLowercaseString)
// Original: XmlMap::LoadFromValueMap(const ValueMap *src, bool inheritParent)
int sub_A7B570(int a1, int a2, char a3)
{
    auto *xmlMap = reinterpret_cast<XmlMap *>(static_cast<uintptr_t>(static_cast<uint32_t>(a1)));
    const auto *inputMap = reinterpret_cast<const G4ValueMapRaw *>(static_cast<uintptr_t>(static_cast<uint32_t>(a2)));

    G4ValueMapRaw mergedMap;
    InitEmptyValueMap(mergedMap);
    const G4ValueMapRaw *effectiveMap = inputMap;

    if (a3 != 0)
    {
        const int32_t parentIdHash = HashLowercaseString("parent-id");
        const ValueTreeNode *parentNode = FindValueNode(inputMap->m_map1C, parentIdHash);
        const char *parentKey = (parentNode != nullptr)
            ? parentNode->strVal.m_data
            : reinterpret_cast<const char *>(static_cast<uintptr_t>(dword_20DA2AC));

        if (parentKey == nullptr)
        {
            int cppClassHash = static_cast<int>(sub_5EC400(const_cast<char *>("cpp-class")));
            parentKey = reinterpret_cast<const char *>(
                static_cast<uintptr_t>(*sub_A69470(
                    static_cast<int>(reinterpret_cast<uintptr_t>(&inputMap->m_map1C)),
                    &cppClassHash)));
        }

        if (parentKey != nullptr)
        {
            sub_ABC570(
                static_cast<int>(reinterpret_cast<uintptr_t>(TemplateManager::GetInstance())),
                const_cast<char *>(parentKey),
                static_cast<int>(reinterpret_cast<uintptr_t>(&mergedMap)));
        }

        sub_A69E70(reinterpret_cast<uint32_t *>(&mergedMap), a2);
        effectiveMap = &mergedMap;
    }

    ApplyValueMapToXmlMap(xmlMap, *effectiveMap);
    DestroyValueMap(mergedMap);
    return 1;
}

// Binary VA: 0xa7ba20
// Original: XmlMap::DebugDumpProperties() (logging stripped in release build)
int sub_A7BA20(int a1)
{
    const auto *xmlMap = reinterpret_cast<const XmlMap *>(static_cast<uintptr_t>(static_cast<uint32_t>(a1)));
    G4RbTreeRaw *propMap = GetPropertyMapForClass(static_cast<int32_t>(xmlMap->m_classNameHash));
    RbNodeBase *header = RbHeader(*propMap);
    RbNodeBase *cur = static_cast<RbNodeBase *>(propMap->m_left);
    while (cur != header)
        cur = RbNext(cur);
    return static_cast<int>(reinterpret_cast<uintptr_t>(cur));
}

// Binary VA: 0xa7bb00
// Original: XmlMap::ResetAllPropertiesToDefaults()
int sub_A7BB00(int a1)
{
    auto *xmlMap = reinterpret_cast<XmlMap *>(static_cast<uintptr_t>(static_cast<uint32_t>(a1)));
    G4RbTreeRaw *propMap = GetPropertyMapForClass(static_cast<int32_t>(xmlMap->m_classNameHash));
    RbNodeBase *header = RbHeader(*propMap);
    RbNodeBase *cur = static_cast<RbNodeBase *>(propMap->m_left);
    while (cur != header)
    {
        auto *propNode = reinterpret_cast<PropertyTreeNode *>(cur);
        if (propNode->property != nullptr)
            G4_VCALL<void>(propNode->property, 24, xmlMap);
        cur = RbNext(cur);
    }
    return static_cast<int>(reinterpret_cast<uintptr_t>(cur));
}

// Binary VA: 0xa7bc00 (migrated from g4r_a7bc00)
// Original: XmlMap::SetPropertyByHash(const int32_t *keyHash, const char *valueStr)
int sub_A7BC00(int a1, int *a2, int a3)
{
    auto *xmlMap = reinterpret_cast<XmlMap *>(static_cast<uintptr_t>(static_cast<uint32_t>(a1)));
    G4RbTreeRaw *propMap = GetPropertyMapForClass(static_cast<int32_t>(xmlMap->m_classNameHash));
    PropertyTreeNode *slot = FindOrInsertPropertySlot(*propMap, *a2);
    if (slot->property == nullptr)
        return 0;
    if (a3 != 0)
        return G4_VCALL<int>(slot->property, 12, xmlMap, a3);
    return G4_VCALL<int>(slot->property, 24, xmlMap);
}

// Binary VA: 0xa7bd90 (-fsigned-char hash via HashLowercaseString)
// Original: XmlMap::GetPropertyByName(const char *name)
int sub_A7BD90(int a1, char *a2)
{
    const auto *xmlMap = reinterpret_cast<const XmlMap *>(static_cast<uintptr_t>(static_cast<uint32_t>(a1)));
    const int32_t propHash = HashLowercaseString(a2);
    G4RbTreeRaw *propMap = GetPropertyMapForClass(static_cast<int32_t>(xmlMap->m_classNameHash));
    PropertyTreeNode *slot = FindOrInsertPropertySlot(*propMap, propHash);
    return static_cast<int>(reinterpret_cast<uintptr_t>(slot->property));
}

// Binary VA: 0xa7bf20 (8-byte sret: ret 0x4 -> writes {Property*, XmlMap*} to outPair)
// Original: XmlMap::GetPropertyHandleByHash(PropertyHandle *out, const int32_t *keyHash)
uint32_t *sub_A7BF20(uint32_t *a1, int a2, int *a3)
{
    const auto *xmlMap = reinterpret_cast<const XmlMap *>(static_cast<uintptr_t>(static_cast<uint32_t>(a2)));
    G4RbTreeRaw *propMap = GetPropertyMapForClass(static_cast<int32_t>(xmlMap->m_classNameHash));
    PropertyTreeNode *slot = FindOrInsertPropertySlot(*propMap, *a3);
    a1[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(slot->property));
    a1[1] = static_cast<uint32_t>(a2);
    return a1;
}

// Binary VA: 0xa7c060 (-fsigned-char hash + 8-byte sret: ret 0x4 -> writes {Property*, XmlMap*} to outPair)
// Original: XmlMap::GetPropertyHandleByName(PropertyHandle *out, const char *name)
uint32_t *sub_A7C060(uint32_t *a1, int a2, char *a3)
{
    const auto *xmlMap = reinterpret_cast<const XmlMap *>(static_cast<uintptr_t>(static_cast<uint32_t>(a2)));
    const int32_t propHash = HashLowercaseString(a3);
    G4RbTreeRaw *propMap = GetPropertyMapForClass(static_cast<int32_t>(xmlMap->m_classNameHash));
    PropertyTreeNode *slot = FindOrInsertPropertySlot(*propMap, propHash);
    a1[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(slot->property));
    a1[1] = static_cast<uint32_t>(a2);
    return a1;
}

// Binary VA: 0xa7c210 (-fsigned-char hash via HashLowercaseString)
// Original: XmlMap::SetPropertyByName(const char *name, const char *valueStr)
int sub_A7C210(int a1, char *a2, int a3)
{
    auto *xmlMap = reinterpret_cast<XmlMap *>(static_cast<uintptr_t>(static_cast<uint32_t>(a1)));
    const int32_t propHash = HashLowercaseString(a2);
    G4RbTreeRaw *propMap = GetPropertyMapForClass(static_cast<int32_t>(xmlMap->m_classNameHash));
    PropertyTreeNode *slot = FindOrInsertPropertySlot(*propMap, propHash);
    if (slot->property == nullptr)
        return 0;
    if (a3 != 0)
        return G4_VCALL<int>(slot->property, 12, xmlMap, a3);
    return G4_VCALL<int>(slot->property, 24, xmlMap);
}

// Binary VA: 0xa7c410
// Original: XmlMap::LoadFromTemplateData(TemplateData *tmpl)
void sub_A7C410(int a1, int a2)
{
    if (a2 == 0)
        return;

    auto *xmlMap = reinterpret_cast<XmlMap *>(static_cast<uintptr_t>(static_cast<uint32_t>(a1)));
    auto *tmpl = reinterpret_cast<TemplateData *>(static_cast<uintptr_t>(static_cast<uint32_t>(a2)));
    G4RbTreeRaw *propMap = GetPropertyMapForClass(static_cast<int32_t>(xmlMap->m_classNameHash));
    RbNodeBase *header = RbHeader(*propMap);

    ValueMapResultRaw valRes = { kValueResultEmpty, -1.0f, nullptr };
    for (RbNodeBase *cur = static_cast<RbNodeBase *>(propMap->m_left); cur != header; cur = RbNext(cur))
    {
        auto *propNode = reinterpret_cast<PropertyTreeNode *>(cur);
        if (G4_VCALL<uint8_t>(tmpl, 92, &propNode->key, 1, &valRes) == 0u)
            continue;
        if (propNode->property == nullptr)
            continue;

        if (valRes.type == kValueResultEmpty)
            G4_VCALL<void>(propNode->property, 24, xmlMap);
        else
            G4_VCALL<void>(propNode->property, 16, xmlMap, &valRes);
    }
}

// Binary VA: 0xa7c590
// Original: XmlMap::WritePropertiesToStream(StreamBase *stream)
int sub_A7C590(int a1, int a2)
{
    int result = G4_VCALL<int>(a2, 48);
    if (static_cast<uint8_t>(result) == 0u)
        return result;
    result = G4_VCALL<int>(a2, 40);
    if (static_cast<uint8_t>(result) == 0u)
        return result;

    auto *lineBuf = reinterpret_cast<char *>(&dword_20DA700);
    std::strcpy(lineBuf, "***************************************\n");
    G4_VCALL<void>(a2, 20, lineBuf, std::strlen(lineBuf));

    auto *xmlMap = reinterpret_cast<XmlMap *>(static_cast<uintptr_t>(static_cast<uint32_t>(a1)));
    G4RbTreeRaw *propMap = GetPropertyMapForClass(static_cast<int32_t>(xmlMap->m_classNameHash));
    const RbNodeBase *header = RbHeader(*propMap);
    const RbNodeBase *cur = static_cast<const RbNodeBase *>(propMap->m_left);

    while (cur != header)
    {
        const auto *propNode = reinterpret_cast<const PropertyTreeNode *>(cur);
        if (propNode->property != nullptr)
        {
            const auto *propBytes = static_cast<const uint8_t *>(propNode->property);
            const char *propName = *reinterpret_cast<const char *const *>(propBytes + 8);

            // Property::GetValueAsString (vslot +8) returns a 4-byte G4CowStringRaw via hidden sret in r0.
            G4CowStringRaw formattedVal = { nullptr };
            auto vtable = *reinterpret_cast<uintptr_t *const *>(propNode->property);
            using GetValStrFn = void (*)(G4CowStringRaw *, void *, XmlMap *);
            reinterpret_cast<GetValStrFn>(vtable[2])(&formattedVal, propNode->property, xmlMap);

            std::sprintf(lineBuf, "\t%s ==> %s\n", propName, formattedVal.m_data);
            g4_std::string::Destroy(&formattedVal);
            G4_VCALL<void>(a2, 20, lineBuf, std::strlen(lineBuf));
        }
        cur = RbNextConst(cur);
    }
    return static_cast<int>(reinterpret_cast<uintptr_t>(cur));
}

// Binary VA: 0xa7c810
// Original: TemplateData::PopulateProps()
int sub_A7C810(int *a1)
{
    auto *self = reinterpret_cast<TemplateData *>(a1);
    if (!HasRegisteredClassProperties(static_cast<int32_t>(self->m_classNameHash)))
        self->DeclareProperties();

    // Reset all registered properties to their defaults before populating from ValueMap.
    G4RbTreeRaw *propMap = GetPropertyMapForClass(static_cast<int32_t>(self->m_classNameHash));
    RbNodeBase *header = RbHeader(*propMap);
    for (RbNodeBase *cur = static_cast<RbNodeBase *>(propMap->m_left); cur != header; cur = RbNext(cur))
    {
        auto *propNode = reinterpret_cast<PropertyTreeNode *>(cur);
        if (propNode->property != nullptr)
            G4_VCALL<void>(propNode->property, 24, self);
    }

    ValueMapResultRaw valRes = { kValueResultEmpty, -1.0f, nullptr };
    propMap = GetPropertyMapForClass(static_cast<int32_t>(self->m_classNameHash));
    header = RbHeader(*propMap);
    RbNodeBase *cur = static_cast<RbNodeBase *>(propMap->m_left);
    while (cur != header)
    {
        auto *propNode = reinterpret_cast<PropertyTreeNode *>(cur);
        if (G4_VCALL<uint8_t>(self, 92, &propNode->key, 1, &valRes) != 0u && propNode->property != nullptr)
        {
            if (valRes.type == kValueResultEmpty)
                G4_VCALL<void>(propNode->property, 24, self);
            else
                G4_VCALL<void>(propNode->property, 16, self, &valRes);
        }
        cur = RbNext(cur);
    }
    return static_cast<int>(reinterpret_cast<uintptr_t>(cur));
}

// Binary VA: 0xa7cc40 (migrated from g4r_a7cc40; -fsigned-char hash via HashLowercaseString)
// Original: XmlMap::LoadPropertiesFromXmlNode(pugi::xml_node *xmlNode, bool loadParent)
int sub_A7CC40(int a1, int a2, int a3)
{
    uint32_t *endSentinel = LoadPropertiesFromXmlNodeImpl(
        reinterpret_cast<XmlMap *>(static_cast<uintptr_t>(static_cast<uint32_t>(a1))),
        reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(a2))),
        a3 != 0);
    return static_cast<int>(reinterpret_cast<uintptr_t>(endSentinel));
}

// Stage 1 Wave 3D-1 Option-A/B C export for Recovered/*.c callers (regparm(eax=targetObj, edx=xmlNode)).
extern "C" uint32_t *g4w3d1_a7cc40(int32_t targetObj, uint32_t *xmlNode, int32_t loadParent)
{
    return LoadPropertiesFromXmlNodeImpl(
        reinterpret_cast<XmlMap *>(static_cast<uintptr_t>(static_cast<uint32_t>(targetObj))),
        xmlNode,
        loadParent != 0);
}

// Binary VA: 0xa7df20
// Original: XmlMap::LoadFromXmlNode(pugi::xml_node *xmlNode, bool loadParent)
int sub_A7DF20(int a1, int a2, uint8_t a3)
{
    auto *xmlNode = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(a2)));
    if (!pugi::xml_node::empty(xmlNode))
        sub_A7CC40(a1, a2, a3);
    return 1;
}

// Binary VA: 0xa7df80
// Original: TemplateDataFromXML::PopulateProps()
int sub_A7DF80(uint32_t *a1)
{
    auto *self = reinterpret_cast<TemplateDataFromXML *>(a1);
    auto *xmlNode = reinterpret_cast<uint32_t *>(&self->m_xmlNode);

    const int nodeValid = pugi::xml_node::child(xmlNode);
    if (nodeValid == -1)
        return nodeValid;

    const char *parentId = GetXmlAttributeOrProperty(xmlNode, "parent-id", "value");
    if (parentId != nullptr && parentId[0] != '\0')
    {
        TemplateManager *manager = TemplateManager::GetInstance();
        const uintptr_t parentAddr = static_cast<uintptr_t>(static_cast<uint32_t>(
            sub_AB7DE0(static_cast<int>(reinterpret_cast<uintptr_t>(manager)), const_cast<char *>(parentId))));
        self->m_parentTemplate = reinterpret_cast<TemplateData *>(parentAddr);
    }

    if (!HasRegisteredClassProperties(static_cast<int32_t>(self->m_classNameHash)))
        self->DeclareProperties();

    G4RbTreeRaw *propMap = GetPropertyMapForClass(static_cast<int32_t>(self->m_classNameHash));
    RbNodeBase *header = RbHeader(*propMap);
    for (RbNodeBase *cur = static_cast<RbNodeBase *>(propMap->m_left); cur != header; cur = RbNext(cur))
    {
        auto *propNode = reinterpret_cast<PropertyTreeNode *>(cur);
        if (propNode->property != nullptr)
            G4_VCALL<void>(propNode->property, 24, self);
    }

    if (!pugi::xml_node::empty(xmlNode))
        LoadPropertiesFromXmlNodeImpl(self, xmlNode, true);

    return sub_A3E010(a1);
}

// Binary VA: 0xa7e3e0
// Original: XmlMap::LoadFromXmlNodeWithParent(pugi::xml_node *xmlNode)
int sub_A7E3E0(int a1, int a2)
{
    auto *xmlNode = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(a2)));
    if (!pugi::xml_node::empty(xmlNode))
        sub_A7CC40(a1, a2, 1);
    return 1;
}

// Binary VA: 0xa7e480 (migrated from g4r_a7e480)
// Original: TemplateManagerXMLLoader::LoadParentPropertiesFromXml(XmlMap *target, pugi::xml_node *xmlNode)
int sub_A7E480(int /*a1*/, int a2, int a3)
{
    auto *targetObj = reinterpret_cast<XmlMap *>(static_cast<uintptr_t>(static_cast<uint32_t>(a2)));
    auto *xmlNode = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(a3)));

    if (sub_B7CD00(xmlNode) || targetObj == nullptr)
        return 0;

    // Original v1.8.2f behavior: returns 1 whenever node is non-null and targetObj is non-null,
    // even if parent-id is absent or empty.
    const char *parentId = GetXmlAttributeOrProperty(xmlNode, "parent-id", "value");
    if (parentId != nullptr && parentId[0] != '\0')
    {
        TemplateManager *manager = TemplateManager::GetInstance();
        const uintptr_t parentAddr = static_cast<uintptr_t>(static_cast<uint32_t>(
            sub_AB7E90(static_cast<int>(reinterpret_cast<uintptr_t>(manager)), const_cast<char *>(parentId))));
        auto *parentTmpl = reinterpret_cast<TemplateData *>(parentAddr);
        if (parentTmpl != nullptr && parentTmpl->IsXML())
        {
            auto *parentXml = static_cast<TemplateDataFromXML *>(parentTmpl);
            if (!pugi::xml_node::empty(&parentXml->m_xmlNode))
                LoadPropertiesFromXmlNodeImpl(targetObj, reinterpret_cast<uint32_t *>(&parentXml->m_xmlNode), true);
        }
    }
    return 1;
}

// Binary VA: 0xa86710
// Original: TemplateDataFromXML::IsValid() const
int sub_A86710(const void *a1_raw)
{
    const auto *self = static_cast<const TemplateDataFromXML *>(a1_raw);
    auto *xmlNode = reinterpret_cast<uint32_t *>(const_cast<G4PugiXmlNodeHandle *>(&self->m_xmlNode));
    if (pugi::xml_node::child(xmlNode) != -1)
        return 1;
    return self->m_propsPopulated ? 1 : 0;
}

// Binary VA: 0xa8d9c0
// Original: TemplateData::~TemplateData() [D0]
void sub_A8D9C0(uint32_t *a1)
{
    reinterpret_cast<TemplateData *>(a1)->TemplateData::~TemplateData();
    opDelete(a1);
}

// Binary VA: 0xa8da40
// Original: TemplateDataFromXML::~TemplateDataFromXML() [D0]
void sub_A8DA40(uint32_t *a1)
{
    reinterpret_cast<TemplateDataFromXML *>(a1)->TemplateDataFromXML::~TemplateDataFromXML();
    opDelete(a1);
}

// ============================================================================
// 4. GNU libstdc++ Container Support Methods (Template/Property Maps & Deque)
// ============================================================================

// Binary VA: 0xa90390
// Original: std::_Rb_tree<int, std::pair<const int, Property *>>::_M_erase
void g4_std::Rb_tree_int_pair_int_const_Prope_ffb951::M_erase(int /*a1*/, uint32_t *a2)
{
    ErasePropertyTreeNodes(reinterpret_cast<PropertyTreeNode *>(a2));
}

// Binary VA: 0xa90540
// Original: std::_Rb_tree<int, std::pair<const int, std::map<int, Property *>>>::_M_erase
void g4_std::Rb_tree_int_pair_int_const_map_i_ca407d::M_erase(int /*a1*/, char *a2)
{
    EraseClassPropertyMapNodes(reinterpret_cast<ClassPropMapNode *>(a2));
}

// Binary VA: 0xa90950
// Original: std::map<int, std::map<int, Property *>>::~map
void g4_std::map_int_map_int_Property_0f3ef7::Destroy(char **self)
{
    g4_std::Rb_tree_int_pair_int_const_map_i_ca407d::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(self)),
        *(self + 2));
}

// Binary VA: 0xa910e0
// Original: std::deque<ValueMap>::_M_reallocate_map
int g4_std::deque_ValueMap_81846b::M_reallocate_map(std::deque<ValueMap> *self, unsigned int a2, bool a3)
{
    auto *deque = reinterpret_cast<ValueMapDequeRaw *>(self);
    G4ValueMapRaw **oldStart = deque->startNode;
    G4ValueMapRaw **oldFinish = deque->finishNode;
    const uint32_t oldMapSize = deque->mapSize;
    const size_t oldNumNodes = static_cast<size_t>(oldFinish - oldStart) + 1u;
    const size_t newNumNodes = oldNumNodes + static_cast<size_t>(a2);
    G4ValueMapRaw **newStart = nullptr;

    if (oldMapSize > 2u * newNumNodes)
    {
        newStart = deque->map + ((oldMapSize - newNumNodes) >> 1) + (a3 ? static_cast<size_t>(a2) : 0u);
        if (oldNumNodes != 0u)
            std::memmove(newStart, oldStart, oldNumNodes * sizeof(G4ValueMapRaw *));
    }
    else
    {
        const uint32_t extra = (oldMapSize > a2) ? oldMapSize : a2;
        const uint32_t newMapSize = oldMapSize + extra + 2u;
        if (newMapSize > 0x3FFFFFFFu)
            sub_18FFEE0(oldMapSize, static_cast<int>(newNumNodes));

        auto **newMap = AllocRaw<G4ValueMapRaw *>(static_cast<size_t>(newMapSize) * sizeof(G4ValueMapRaw *));
        newStart = newMap + ((newMapSize - newNumNodes) >> 1) + (a3 ? static_cast<size_t>(a2) : 0u);
        if (oldNumNodes != 0u)
            std::memmove(newStart, oldStart, oldNumNodes * sizeof(G4ValueMapRaw *));

        opDelete(deque->map);
        deque->map = newMap;
        deque->mapSize = newMapSize;
    }

    deque->startNode = newStart;
    deque->startFirst = *newStart;
    deque->startLast = deque->startFirst + kValueMapDequeChunkCapacity;

    deque->finishNode = newStart + (oldNumNodes - 1u);
    deque->finishFirst = *deque->finishNode;
    deque->finishLast = deque->finishFirst + kValueMapDequeChunkCapacity;
    return static_cast<int>(reinterpret_cast<uintptr_t>(deque->finishLast));
}

// Binary VA: 0xa91280
// Original: std::_Rb_tree<int, std::pair<const int, Property *>>::_M_copy
uint32_t *g4_std::Rb_tree_int_pair_int_const_Prope_ffb951::M_copy(int /*a1*/, int *a2, int a3)
{
    return reinterpret_cast<uint32_t *>(ClonePropertyTreeNodes(
        reinterpret_cast<const PropertyTreeNode *>(a2),
        reinterpret_cast<RbNodeBase *>(static_cast<uintptr_t>(static_cast<uint32_t>(a3)))));
}

// Binary VA: 0xa91a80
// Original: std::map<int, std::map<int, Property *>>::operator[]
uint32_t *g4_std::map_int_map_int_Property_0f3ef7::opIndex(
    std::map<int, std::map<int, Property *>> *self,
    int *a2)
{
    auto *tree = reinterpret_cast<G4RbTreeRaw *>(self);
    RbNodeBase *header = RbHeader(*tree);
    const int32_t targetKey = *a2;

    auto *cur = static_cast<ClassPropMapNode *>(tree->m_parent);
    RbNodeBase *pos = header;
    while (cur != nullptr)
    {
        if (cur->classNameHash >= targetKey)
        {
            pos = &cur->base;
            cur = reinterpret_cast<ClassPropMapNode *>(cur->base.left);
        }
        else
        {
            cur = reinterpret_cast<ClassPropMapNode *>(cur->base.right);
        }
    }

    if (pos != header && reinterpret_cast<ClassPropMapNode *>(pos)->classNameHash <= targetKey)
        return reinterpret_cast<uint32_t *>(&reinterpret_cast<ClassPropMapNode *>(pos)->propMap);

    struct PairIntPropMapRaw {
        int32_t     key;
        G4RbTreeRaw map;
    };
    PairIntPropMapRaw emptyEntry;
    emptyEntry.key = targetKey;
    InitEmptyRbTree(emptyEntry.map);

    uint32_t insertedAddr = 0u;
    if (pos == header)
    {
        if (tree->m_nodeCount != 0u &&
            static_cast<ClassPropMapNode *>(tree->m_right)->classNameHash < targetKey)
        {
            sub_A7A580(
                &insertedAddr,
                static_cast<int>(reinterpret_cast<uintptr_t>(tree)),
                0,
                static_cast<int>(reinterpret_cast<uintptr_t>(tree->m_right)),
                &emptyEntry.key);
        }
        else
        {
            InsertPairRaw insertRes = { nullptr, 0u, { 0u, 0u, 0u } };
            sub_A7A690(
                static_cast<int>(reinterpret_cast<uintptr_t>(&insertRes)),
                static_cast<int>(reinterpret_cast<uintptr_t>(tree)),
                &emptyEntry.key);
            insertedAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(insertRes.node));
        }
    }
    else if (pos == static_cast<RbNodeBase *>(tree->m_left))
    {
        sub_A7A580(
            &insertedAddr,
            static_cast<int>(reinterpret_cast<uintptr_t>(tree)),
            static_cast<int>(reinterpret_cast<uintptr_t>(pos)),
            static_cast<int>(reinterpret_cast<uintptr_t>(pos)),
            &emptyEntry.key);
    }
    else
    {
        RbNodeBase *before = RbPrevConst(pos);
        if (reinterpret_cast<ClassPropMapNode *>(before)->classNameHash < targetKey)
        {
            if (before->right == nullptr)
            {
                sub_A7A580(
                    &insertedAddr,
                    static_cast<int>(reinterpret_cast<uintptr_t>(tree)),
                    0,
                    static_cast<int>(reinterpret_cast<uintptr_t>(before)),
                    &emptyEntry.key);
            }
            else
            {
                sub_A7A580(
                    &insertedAddr,
                    static_cast<int>(reinterpret_cast<uintptr_t>(tree)),
                    static_cast<int>(reinterpret_cast<uintptr_t>(pos)),
                    static_cast<int>(reinterpret_cast<uintptr_t>(pos)),
                    &emptyEntry.key);
            }
        }
        else
        {
            InsertPairRaw insertRes = { nullptr, 0u, { 0u, 0u, 0u } };
            sub_A7A690(
                static_cast<int>(reinterpret_cast<uintptr_t>(&insertRes)),
                static_cast<int>(reinterpret_cast<uintptr_t>(tree)),
                &emptyEntry.key);
            insertedAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(insertRes.node));
        }
    }

    ErasePropertyTreeNodes(static_cast<PropertyTreeNode *>(emptyEntry.map.m_parent));
    auto *insertedNode = reinterpret_cast<ClassPropMapNode *>(static_cast<uintptr_t>(insertedAddr));
    return reinterpret_cast<uint32_t *>(&insertedNode->propMap);
}
