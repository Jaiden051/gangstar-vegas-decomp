// Core/XmlData reflection hierarchy: IResource, DataManager::{ParentFile,File,Data,Structure,Array,Constant}
// and all 12 Structure::*Field concrete types + TweakableXMLData.

#include "Core/XmlData/DataManagerReflection.h"
#include "Core/XmlData/_base_constant.h"
#include "Core/Utils/DecompTypes.h"
#include "Core/Data/GlobalSymbols.h"
#include "GlfTypes.h"
#include "GlfLegacyDecls.h"

#include <cctype>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <new>

extern "C" {
// Cross-worker callees owned by Worker 4 (XmlData helpers / binary reader).
int32_t g4w4a1_ab8770(int32_t g4p_a1, char *g4p_s);
int32_t g4w4a1_b06190(int32_t g4p_a1, int32_t g4p_a2);
}

namespace {

constexpr uint32_t kXmlNodeTypeElement = 2u;
constexpr uint32_t kXmlNodeTypeComment = 5u;
constexpr uint32_t kBoostHashMagic = 1640531527u;

static inline char *EmptyCowStringPtr() {
    return reinterpret_cast<char *>(&dword_213B814);
}

static inline const char *CowCStr(const G4CowStringSlot &slot) {
    return slot.data;
}

static inline uint32_t CowLen(const G4CowStringSlot &slot) {
    return *(reinterpret_cast<const uint32_t *>(slot.data) - 3);
}

static inline void CowAssign(G4CowStringSlot &dst, const char *src, size_t len) {
    g4_std_compat::string_assign(reinterpret_cast<void *>(&dst), src, len);
}

static inline void CowAssignCStr(G4CowStringSlot &dst, const char *src) {
    CowAssign(dst, src, std::strlen(src));
}

static inline void CowAssignSlot(G4CowStringSlot &dst, const G4CowStringSlot &src) {
    g4_std::string::assign_str(reinterpret_cast<void *>(&dst),
                               const_cast<G4CowStringSlot *>(&src));
}

static inline void CowDestroy(G4CowStringSlot &slot) {
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&slot));
}

// 4-byte ABI-compatible RAII guard for stack GNU libstdc++ COW strings.
struct ScopedCowString {
    G4CowStringSlot slot;

    ScopedCowString() : slot{EmptyCowStringPtr()} {}
    explicit ScopedCowString(const char *cstr) : slot{EmptyCowStringPtr()} {
        int allocatorTag = 0;
        g4_std::string::construct_from_cstr(
            static_cast<int>(reinterpret_cast<uintptr_t>(&slot)),
            const_cast<char *>(cstr),
            static_cast<int>(reinterpret_cast<uintptr_t>(&allocatorTag)));
    }
    ~ScopedCowString() {
        CowDestroy(slot);
    }

    ScopedCowString(const ScopedCowString &) = delete;
    ScopedCowString &operator=(const ScopedCowString &) = delete;

    const char *c_str() const { return slot.data; }
    uint32_t length() const { return CowLen(slot); }
    uint32_t *raw() { return reinterpret_cast<uint32_t *>(&slot); }
    const void **keyPtr() { return reinterpret_cast<const void **>(&slot); }
};

struct CowStringPair {
    G4CowStringSlot first;
    G4CowStringSlot second;
};

struct StringMapNode {
    uint32_t color;
    StringMapNode *parent;
    StringMapNode *left;
    StringMapNode *right;
    G4CowStringSlot key;
    G4CowStringSlot value;
};

struct PtrMapNode {
    uint32_t color;
    PtrMapNode *parent;
    PtrMapNode *left;
    PtrMapNode *right;
    G4CowStringSlot key;
    void *value;
};

static inline void InitRbTreeEmpty(G4RbTreeRaw &tree) {
    tree.m_keyComparePad = 0;
    tree.m_headerColor = 0;
    tree.m_parent = nullptr;
    tree.m_left = &tree.m_headerColor;
    tree.m_right = &tree.m_headerColor;
    tree.m_nodeCount = 0;
}

template <typename T>
static inline DataManager::Structure::Field *AllocFieldInstance() {
    void *mem = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(T), 1)));
    return new (mem) T();
}

static inline void WriteStreamBytes(void *stream, const void *data, size_t len) {
    G4_VCALL<void>(stream, 44, data, static_cast<int>(len));
}

static inline void WriteStreamCStr(void *stream, const char *str) {
    WriteStreamBytes(stream, str, std::strlen(str));
}

// Boost hash_combine over string bytes; preserves x86 `movsx` (-fsigned-char) sign extension.
static uint32_t HashStringSignedChar(const char *str) {
    const size_t len = std::strlen(str);
    uint32_t hash = 0;
    for (size_t i = 0; i < len; ++i) {
        const int32_t ch = static_cast<int32_t>(static_cast<signed char>(str[i]));
        hash ^= (hash << 6) + (hash >> 2) - kBoostHashMagic + static_cast<uint32_t>(ch);
    }
    return hash;
}

// Lower-bound lookup on a GNU libstdc++ RB-tree keyed by G4CowStringSlot.
// Returns the matching node pointer, or nullptr when absent.
static void *RbTreeFindExact(void *headerNode, void *rootNode, const void **keySlot) {
    uint8_t *header = static_cast<uint8_t *>(headerNode);
    uint8_t *cur = static_cast<uint8_t *>(rootNode);
    uint8_t *best = header;
    while (cur != nullptr) {
        if (static_cast<uint8_t>(std::op_char(reinterpret_cast<const void **>(cur + 16), keySlot)) == 0) {
            best = cur;
            cur = *reinterpret_cast<uint8_t **>(cur + 8);
        } else {
            cur = *reinterpret_cast<uint8_t **>(cur + 12);
        }
    }
    if (best == header) {
        return nullptr;
    }
    if (static_cast<uint8_t>(std::op_char(keySlot, reinterpret_cast<const void **>(best + 16))) != 0) {
        return nullptr;
    }
    return best;
}

// Lower-bound hint for RB-tree insertion; returns candidate node (or headerNode).
static void *RbTreeLowerBound(void *headerNode, void *rootNode, const void **keySlot) {
    uint8_t *header = static_cast<uint8_t *>(headerNode);
    uint8_t *cur = static_cast<uint8_t *>(rootNode);
    uint8_t *best = header;
    while (cur != nullptr) {
        if (static_cast<uint8_t>(std::op_char(reinterpret_cast<const void **>(cur + 16), keySlot)) == 0) {
            best = cur;
            cur = *reinterpret_cast<uint8_t **>(cur + 8);
        } else {
            cur = *reinterpret_cast<uint8_t **>(cur + 12);
        }
    }
    return best;
}

// Emulates std::map<std::string, std::string>::operator[](key) backed by sub_ABB1F0.
static G4CowStringSlot *StringMapGetOrInsert(uint32_t *mapObj, const char *keyCStr) {
    ScopedCowString key(keyCStr);
    void *header = mapObj + 1;
    void *root = reinterpret_cast<void *>(static_cast<uintptr_t>(mapObj[2]));
    uint8_t *node = static_cast<uint8_t *>(RbTreeLowerBound(header, root, key.keyPtr()));
    if (node == header ||
        static_cast<uint8_t>(std::op_char(key.keyPtr(), reinterpret_cast<const void **>(node + 16))) != 0) {
        ScopedCowString emptyVal;
        CowStringPair pairBuf{{EmptyCowStringPtr()}, {EmptyCowStringPtr()}};
        g4_std::string::construct_copy(&pairBuf.first, key.raw());
        g4_std::string::construct_copy(&pairBuf.second, emptyVal.raw());
        int insertOut[4] = {};
        sub_ABB1F0(insertOut,
                   mapObj,
                   static_cast<int>(reinterpret_cast<uintptr_t>(node)),
                   static_cast<int>(reinterpret_cast<uintptr_t>(&pairBuf)));
        node = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(insertOut[0]));
        CowDestroy(pairBuf.second);
        CowDestroy(pairBuf.first);
    }
    return reinterpret_cast<G4CowStringSlot *>(node + 20);
}

static void PushBackPtr(G4VectorRaw &vec, void *ptr, void (*insertAux)(int, char *, int *)) {
    void **finish = static_cast<void **>(vec.m_finish);
    if (finish == static_cast<void **>(vec.m_endOfStorage)) {
        int val = static_cast<int>(reinterpret_cast<uintptr_t>(ptr));
        insertAux(static_cast<int>(reinterpret_cast<uintptr_t>(&vec)),
                  reinterpret_cast<char *>(finish),
                  &val);
    } else {
        if (finish != nullptr) {
            *finish = ptr;
        }
        vec.m_finish = finish + 1;
    }
}

static void PushBackStringPair(G4VectorRaw &vec,
                               const G4CowStringSlot &first,
                               const G4CowStringSlot &second) {
    CowStringPair *finish = static_cast<CowStringPair *>(vec.m_finish);
    CowStringPair *endOfStorage = static_cast<CowStringPair *>(vec.m_endOfStorage);
    if (finish != endOfStorage) {
        if (finish != nullptr) {
            g4_std::string::construct_copy(&finish->first, const_cast<G4CowStringSlot *>(&first));
            g4_std::string::construct_copy(&finish->second, const_cast<G4CowStringSlot *>(&second));
        }
        vec.m_finish = finish + 1;
        return;
    }

    CowStringPair *start = static_cast<CowStringPair *>(vec.m_start);
    const size_t oldCount = static_cast<size_t>(finish - start);
    const size_t newCap = (oldCount != 0) ? (oldCount * 2) : 1;
    CowStringPair *newStart = static_cast<CowStringPair *>(
        reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(newCap * sizeof(CowStringPair)))));

    for (size_t i = 0; i < oldCount; ++i) {
        g4_std::string::construct_copy(&newStart[i].first, &start[i].first);
        g4_std::string::construct_copy(&newStart[i].second, &start[i].second);
    }
    g4_std::string::construct_copy(&newStart[oldCount].first, const_cast<G4CowStringSlot *>(&first));
    g4_std::string::construct_copy(&newStart[oldCount].second, const_cast<G4CowStringSlot *>(&second));

    for (size_t i = 0; i < oldCount; ++i) {
        CowDestroy(start[i].first);
        CowDestroy(start[i].second);
    }
    if (start != nullptr) {
        opDelete(start);
    }
    vec.m_start = newStart;
    vec.m_finish = newStart + oldCount + 1;
    vec.m_endOfStorage = newStart + newCap;
}

static bool IsStructureDerivedFrom(const DataManager::Structure *candidate,
                                   const DataManager::Structure *base) {
    const DataManager::Structure *cur = candidate;
    while (cur != nullptr) {
        if (cur == base) {
            return true;
        }
        cur = static_cast<const DataManager::Structure *>(cur->m_field34);
    }
    return false;
}

static int *GetOrInitDataManagerTweakers() {
    xmldata::DataManager::GetInstance();
    if (byte_20DD688 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20DD688)) != 0) {
        glf::debugger::Tweakable::Construct(reinterpret_cast<glf::debugger::Tweakable::Self *>(dword_20DD6A0));
        byte_20DD6F5 = 0;
        dword_20DD6A0[0] = static_cast<int>(reinterpret_cast<uintptr_t>(&off_20693E8));
        dword_20DD6FC = 0;
        dword_20DD700 = 0;
        dword_20DD6F8 = static_cast<int>(reinterpret_cast<uintptr_t>(&off_2069408));
        dword_20DD704 = 0;
        g4_std_compat::string_assign(static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20DD6E0)), "XMLData", 7u);
        dword_20DD6A0[0] = static_cast<int>(reinterpret_cast<uintptr_t>(&off_206A428));
        byte_20DD70C = 0;
        dword_20DD708 = static_cast<int>(reinterpret_cast<uintptr_t>(&off_206A448));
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
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_AFC040), dword_20DD6A0, &unk_20D1280);
    }
    return (byte_20DD70C == 0) ? reinterpret_cast<int *>(dword_20DD6A0) : nullptr;
}

static void SetXmlAttrString(void *xmlNode, const char *attrName, const char *attrValue) {
    int8_t *attrHandle = nullptr;
    sub_B7D5B0(&attrHandle, reinterpret_cast<int *>(xmlNode), const_cast<char *>(attrName), nullptr);
    pugi::xml_attribute::set_value(reinterpret_cast<uint32_t **>(&attrHandle), const_cast<char *>(attrValue));
}

static void SetXmlAttrDouble(void *xmlNode, const char *attrName, double attrValue) {
    int8_t *attrHandle = nullptr;
    sub_B7D5B0(&attrHandle, reinterpret_cast<int *>(xmlNode), const_cast<char *>(attrName), nullptr);
    sub_B7CC00(reinterpret_cast<uint32_t **>(&attrHandle), attrValue);
}

static void SetXmlAttrInt(void *xmlNode, const char *attrName, int32_t attrValue) {
    int8_t *attrHandle = nullptr;
    sub_B7D5B0(&attrHandle, reinterpret_cast<int *>(xmlNode), const_cast<char *>(attrName), nullptr);
    sub_B7CB00(reinterpret_cast<uint32_t **>(&attrHandle), attrValue);
}

static const char *GetXmlAttrValue(void *xmlNode, const char *attrName) {
    uint32_t attrHandle = 0;
    pugi::xml_node::attribute(&attrHandle,
                              static_cast<int>(reinterpret_cast<uintptr_t>(xmlNode)),
                              reinterpret_cast<glf::Self *>(const_cast<char *>(attrName)));
    return static_cast<const char *>(pugi::xml_attribute::value(
        static_cast<int>(reinterpret_cast<uintptr_t>(&attrHandle))));
}

static DataManager::Structure::Field *ResolveBaseStructureField(
    DataManager::Structure *baseStruct, const char *fieldName) {
    if (baseStruct->m_field34 != nullptr) {
        const int32_t inherited = g4w4a1_ab8770(
            static_cast<int32_t>(reinterpret_cast<uintptr_t>(baseStruct->m_field34)),
            const_cast<char *>(fieldName));
        if (inherited != 0) {
            return reinterpret_cast<DataManager::Structure::Field *>(static_cast<uintptr_t>(inherited));
        }
    }
    ScopedCowString key(fieldName);
    uint32_t foundIter = 0;
    sub_AB86F0(&foundIter,
               static_cast<int>(reinterpret_cast<uintptr_t>(&baseStruct->m_fieldMap)),
               static_cast<int>(reinterpret_cast<uintptr_t>(key.raw())));
    const uintptr_t headerAddr = reinterpret_cast<uintptr_t>(&baseStruct->m_fieldMap.m_headerColor);
    if (static_cast<uintptr_t>(foundIter) == headerAddr) {
        return nullptr;
    }
    return *reinterpret_cast<DataManager::Structure::Field **>(static_cast<uintptr_t>(foundIter) + 20);
}

using FieldFactoryFn = int (*)();

static FieldFactoryFn LookupFieldFactory(const char *typeName) {
    if (std::strcmp(typeName, "bool") == 0)   return sub_AF7130;
    if (std::strcmp(typeName, "int") == 0)    return sub_AF6D10;
    if (std::strcmp(typeName, "hex") == 0)    return sub_AF7030;
    if (std::strcmp(typeName, "float") == 0)  return sub_AF6F30;
    if (std::strcmp(typeName, "irange") == 0) return sub_AF6BD0;
    if (std::strcmp(typeName, "frange") == 0) return sub_AF6E10;
    if (std::strcmp(typeName, "string") == 0) return sub_AF75B0;
    if (std::strcmp(typeName, "enum") == 0)   return sub_AF7490;
    if (std::strcmp(typeName, "flag") == 0)   return sub_AF7350;
    if (std::strcmp(typeName, "oid") == 0)    return sub_AF7230;
    return nullptr;
}

} // namespace

// ============================================================================
// 1. IResource (off_206A068, 3 slots, sizeof == 20, dsize == 17)
// ============================================================================

IResource::IResource()
    : m_path{EmptyCowStringPtr()},
      m_field08(0),
      m_field0C(0),
      m_isRegistered(false) {}

// Binary VA: 0xafc620 (D1) / 0xafc710 (D0)
IResource::~IResource() {
    sub_AAFDE0(this, 0);
    CowDestroy(m_path);
}

// Binary VA: 0xaf47a0
bool IResource::NewResourceDetected() {
    return true;
}

void IResource::VerifyLayout() {
    static_assert(sizeof(IResource) == 20, "IResource size mismatch");
    static_assert(alignof(IResource) == 4, "IResource align mismatch");
    static_assert(offsetof(IResource, m_path) == 0x04, "IResource::m_path mismatch");
    static_assert(offsetof(IResource, m_field08) == 0x08, "IResource::m_field08 mismatch");
    static_assert(offsetof(IResource, m_field0C) == 0x0c, "IResource::m_field0C mismatch");
    static_assert(offsetof(IResource, m_isRegistered) == 0x10, "IResource::m_isRegistered mismatch");
    struct TailProbe : IResource { uint8_t tail; };
    static_assert(offsetof(TailProbe, tail) == 17, "IResource dsize mismatch");
}

// ============================================================================
// 2. DataManager::ParentFile (off_206A0D0, 1 slot, sizeof == 8)
// ============================================================================

// Binary VA: 0xaf49d0
void DataManager::ParentFile::SetParentFile(DataManager::File *file) {
    m_parentFile = file;
}

void DataManager::ParentFile::VerifyLayout() {
    static_assert(sizeof(DataManager::ParentFile) == 8, "ParentFile size mismatch");
    static_assert(alignof(DataManager::ParentFile) == 4, "ParentFile align mismatch");
    static_assert(offsetof(DataManager::ParentFile, m_parentFile) == 0x04, "ParentFile::m_parentFile mismatch");
}

// ============================================================================
// 3. TweakableXMLData (off_2069F18, 4 slots, sizeof == 20)
// ============================================================================

TweakableXMLData::TweakableXMLData()
    : ParentFile(),
      m_isModified(false),
      m_xmlAttr1{EmptyCowStringPtr()},
      m_xmlAttr2{EmptyCowStringPtr()} {}

// Binary VA: 0xaf55b0 (D1) / 0xafa210 (D0)
TweakableXMLData::~TweakableXMLData() {
    CowDestroy(m_xmlAttr2);
    CowDestroy(m_xmlAttr1);
}

// Binary VA: 0xa96840
void TweakableXMLData::UpdateXMLValue(void *node) {
    uint32_t *xmlNode = reinterpret_cast<uint32_t *>(node);
    if (pugi::xml_node::child(xmlNode) != -1 && m_isModified) {
        uint32_t attrHandle[4] = {};
        pugi::xml_node::attribute(attrHandle,
                                  static_cast<int>(reinterpret_cast<uintptr_t>(xmlNode)),
                                  reinterpret_cast<glf::Self *>(const_cast<char *>("value")));
        pugi::xml_attribute::set_value(reinterpret_cast<uint32_t **>(attrHandle),
                                       const_cast<char *>(CowCStr(m_xmlAttr2)));
    }
}

void TweakableXMLData::VerifyLayout() {
    static_assert(sizeof(TweakableXMLData) == 20, "TweakableXMLData size mismatch");
    static_assert(alignof(TweakableXMLData) == 4, "TweakableXMLData align mismatch");
    static_assert(offsetof(TweakableXMLData, m_isModified) == 0x08, "TweakableXMLData::m_isModified mismatch");
    static_assert(offsetof(TweakableXMLData, m_xmlAttr1) == 0x0c, "TweakableXMLData::m_xmlAttr1 mismatch");
    static_assert(offsetof(TweakableXMLData, m_xmlAttr2) == 0x10, "TweakableXMLData::m_xmlAttr2 mismatch");
}

// ============================================================================
// 4. DataManager::File (off_2069468 / off_2069480, sizeof == 108, dsize == 105)
// ============================================================================

DataManager::File::File()
    : IResource(),
      TweakerRangeType(),
      m_str18{EmptyCowStringPtr()},
      m_str1C{EmptyCowStringPtr()},
      m_includes{nullptr, nullptr, nullptr},
      m_arrays{nullptr, nullptr, nullptr},
      m_structures{nullptr, nullptr, nullptr},
      m_constants{nullptr, nullptr, nullptr},
      m_isModified(false) {
    InitRbTreeEmpty(m_dataMap);
}

// Binary VA: 0xb04950 (D1) / 0xb04a30 (D0)
DataManager::File::~File() {
    if (m_constants.m_start != nullptr) {
        opDelete(m_constants.m_start);
    }
    if (m_structures.m_start != nullptr) {
        opDelete(m_structures.m_start);
    }
    if (m_arrays.m_start != nullptr) {
        opDelete(m_arrays.m_start);
    }
    G4CowStringSlot *it = static_cast<G4CowStringSlot *>(m_includes.m_start);
    G4CowStringSlot *end = static_cast<G4CowStringSlot *>(m_includes.m_finish);
    for (; it != end; ++it) {
        CowDestroy(*it);
    }
    if (m_includes.m_start != nullptr) {
        opDelete(m_includes.m_start);
    }
    g4_std::Rb_tree_DataManager_File_DataMan_ebfa40::M_erase(
        &m_dataMap, reinterpret_cast<uint32_t *>(m_dataMap.m_parent));
    CowDestroy(m_str1C);
    CowDestroy(m_str18);
}

// Binary VA: 0xad52f0
bool DataManager::File::NewResourceDetected() {
    uint32_t *dm = reinterpret_cast<uint32_t *>(xmldata::DataManager::GetInstance());
    sub_AD4C70(dm, reinterpret_cast<uint32_t *>(this));
    return true;
}

// Binary VA: 0xaf49c0, sec(-20) thunk: 0xaf49b0
const char *DataManager::File::GetTweakerRangeName() const {
    return CowCStr(m_path);
}

void DataManager::File::VerifyLayout() {
    static_assert(sizeof(DataManager::File) == 108, "DataManager::File size mismatch");
    static_assert(alignof(DataManager::File) == 4, "DataManager::File align mismatch");
    static_assert(offsetof(DataManager::File, m_str18) == 0x18, "File::m_str18 mismatch");
    static_assert(offsetof(DataManager::File, m_str1C) == 0x1c, "File::m_str1C mismatch");
    static_assert(offsetof(DataManager::File, m_dataMap) == 0x20, "File::m_dataMap mismatch");
    static_assert(offsetof(DataManager::File, m_includes) == 0x38, "File::m_includes mismatch");
    static_assert(offsetof(DataManager::File, m_arrays) == 0x44, "File::m_arrays mismatch");
    static_assert(offsetof(DataManager::File, m_structures) == 0x50, "File::m_structures mismatch");
    static_assert(offsetof(DataManager::File, m_constants) == 0x5c, "File::m_constants mismatch");
    static_assert(offsetof(DataManager::File, m_isModified) == 0x68, "File::m_isModified mismatch");
    struct TailProbe : DataManager::File { uint8_t tail; };
    static_assert(offsetof(TailProbe, tail) == 105, "DataManager::File dsize mismatch");
}

// ============================================================================
// 5. DataManager::Data (off_206A088, 12 slots, sizeof == 12)
// ============================================================================

DataManager::Data::Data()
    : ParentFile(),
      m_name{EmptyCowStringPtr()} {}

// Binary VA: 0xaf4a40
void DataManager::Data::SetParentFile(DataManager::File *file) {
    m_parentFile = file;
}

// Binary VA: 0xaf5550 (D1) / 0xaf9ec0 (D0)
DataManager::Data::~Data() {
    CowDestroy(m_name);
}

void DataManager::Data::CompileCpp(void *) const {}
void DataManager::Data::CompileHpp(void *) const {}
void DataManager::Data::CompileBin(void *) const {}
void DataManager::Data::CompileLoader(void *) const {}
void DataManager::Data::CompileMapper(void *) const {}
void DataManager::Data::Refresh() {}

void DataManager::Data::VerifyLayout() {
    static_assert(sizeof(DataManager::Data) == 12, "DataManager::Data size mismatch");
    static_assert(alignof(DataManager::Data) == 4, "DataManager::Data align mismatch");
    static_assert(offsetof(DataManager::Data, m_name) == 0x08, "Data::m_name mismatch");
}

// ============================================================================
// 6. DataManager::Structure (off_20695C8 / off_2069618, sizeof == 72)
// ============================================================================

// Binary VA: 0xaab060
DataManager::Structure::Structure()
    : Data(),
      TweakerRangeType(),
      m_fields{nullptr, nullptr, nullptr},
      m_field34(nullptr),
      m_vec38{nullptr, nullptr, nullptr},
      m_field44(0) {
    InitRbTreeEmpty(m_fieldMap);
}

// Binary VA: 0xa95620
void DataManager::Structure::SetParentFile(DataManager::File *file) {
    m_parentFile = file;
    Field **it = static_cast<Field **>(m_fields.m_start);
    Field **end = static_cast<Field **>(m_fields.m_finish);
    for (; it != end; ++it) {
        (*it)->SetParentFile(file);
    }
}

// Binary VA: 0xad5750 (D1) / 0xad57f0 (D0)
DataManager::Structure::~Structure() {
    Field **it = static_cast<Field **>(m_fields.m_start);
    Field **end = static_cast<Field **>(m_fields.m_finish);
    for (; it != end; ++it) {
        if (*it != nullptr) {
            G4_VCALL<void>(*it, 4);
        }
    }
    if (m_vec38.m_start != nullptr) {
        opDelete(m_vec38.m_start);
    }
    if (m_fields.m_start != nullptr) {
        opDelete(m_fields.m_start);
    }
    g4_std::Rb_tree_string_pair_string_const_f5e670::M_erase(
        &m_fieldMap, m_fieldMap.m_parent);
}

// Binary VA: 0xad53a0
bool DataManager::Structure::Parse(const void *xmlNode) {
    void *node = const_cast<void *>(xmlNode);
    CowAssignCStr(m_name, GetXmlAttrValue(node, "name"));

    uint32_t basedOnAttr = 0;
    pugi::xml_node::attribute(&basedOnAttr,
                              static_cast<int>(reinterpret_cast<uintptr_t>(node)),
                              reinterpret_cast<glf::Self *>(const_cast<char *>("basedOn")));
    if (pugi::xml_attribute::as_int(&basedOnAttr) != -1 && m_field34 == nullptr) {
        const char *baseName = static_cast<const char *>(pugi::xml_attribute::value(
            static_cast<int>(reinterpret_cast<uintptr_t>(&basedOnAttr))));
        int *dm = xmldata::DataManager::GetInstance();
        Structure *baseStruct = reinterpret_cast<Structure *>(static_cast<uintptr_t>(
            sub_AB9650(static_cast<int>(reinterpret_cast<uintptr_t>(dm)), const_cast<char *>(baseName))));
        m_field34 = baseStruct;
        if (baseStruct != nullptr) {
            PushBackPtr(baseStruct->m_vec38, this,
                        g4_std::vector_DataManager_Structure_680182::M_insert_aux);
        }
    }
    return ParseFields(node);
}

// Binary VA: 0xa96090
bool DataManager::Structure::Write(void *xmlDoc, void *xmlNode) const {
    int8_t *structElem = nullptr;
    sub_B7DD10(&structElem, reinterpret_cast<uint32_t **>(xmlNode), kXmlNodeTypeElement, nullptr);
    sub_B7D540(reinterpret_cast<int *>(&structElem), const_cast<char *>(GetTagName()));
    SetXmlAttrString(&structElem, "name", CowCStr(m_name));

    if (m_field34 != nullptr) {
        const Structure *baseStruct = static_cast<const Structure *>(m_field34);
        SetXmlAttrString(&structElem, "basedOn", CowCStr(baseStruct->m_name));
    }

    Field *const *it = static_cast<Field *const *>(m_fields.m_start);
    Field *const *end = static_cast<Field *const *>(m_fields.m_finish);
    for (; it != end; ++it) {
        const Field *field = *it;
        int8_t *fieldElem = nullptr;
        sub_B7DD10(&fieldElem, reinterpret_cast<uint32_t **>(&structElem), kXmlNodeTypeElement, nullptr);
        sub_B7D540(reinterpret_cast<int *>(&fieldElem), const_cast<char *>("field"));
        SetXmlAttrString(&fieldElem, "name", CowCStr(field->m_name));

        if (m_field34 == nullptr) {
            if (field->m_isList) {
                const ListField *listField = static_cast<const ListField *>(field);
                SetXmlAttrString(&fieldElem, "type", listField->m_templateField->m_typeName);
                SetXmlAttrString(&fieldElem, "multi", "1");
            } else {
                SetXmlAttrString(&fieldElem, "type", field->m_typeName);
            }
            field->WriteParams(xmlDoc, &fieldElem);
        }
        field->WriteValue(xmlDoc, &fieldElem);
    }
    return true;
}

// Binary VA: 0xa95fe0
void DataManager::Structure::UpdateXML(void *xmlNode) const {
    Field *const *it = static_cast<Field *const *>(m_fields.m_start);
    Field *const *end = static_cast<Field *const *>(m_fields.m_finish);
    for (; it != end; ++it) {
        Field *field = *it;
        if (!field->m_isModified) {
            continue;
        }
        uint32_t childNode[8] = {};
        sub_B7E9A0(childNode,
                   static_cast<int>(reinterpret_cast<uintptr_t>(xmlNode)),
                   reinterpret_cast<glf::Self *>(const_cast<char *>("name")),
                   reinterpret_cast<glf::Self *>(const_cast<char *>(CowCStr(field->m_name))));
        if (pugi::xml_node::child(childNode) != -1) {
            field->UpdateXMLValue(childNode);
        }
    }
}

// Binary VA: 0xaa0360
void DataManager::Structure::CompileCpp(void *stream) const {
    if (m_field34 != nullptr) {
        return;
    }

    char lineBuf[156];
    const char *structName = CowCStr(m_name);

    WriteStreamBytes(stream, "\n\n", 2);
    std::sprintf(lineBuf, "// Structure : %s\n", structName);
    WriteStreamCStr(stream, lineBuf);

    // Init()
    std::sprintf(lineBuf, "void %s::Init()\n{\n", structName);
    WriteStreamCStr(stream, lineBuf);
    WriteStreamBytes(stream, "\tbase_struct::Init();\n", 22);
    const size_t fieldCount = static_cast<size_t>(
        static_cast<Field *const *>(m_fields.m_finish) - static_cast<Field *const *>(m_fields.m_start));
    for (size_t i = 0; i < fieldCount; ++i) {
        const Field *field = static_cast<Field *const *>(m_fields.m_start)[i];
        std::sprintf(lineBuf, "\n\t// Field : %s\n", CowCStr(field->m_name));
        WriteStreamCStr(stream, lineBuf);
        field->CompileCppInit(stream);
    }
    WriteStreamBytes(stream, "}\n", 2);
    WriteStreamBytes(stream, "\n", 1);

    // Load()
    std::sprintf(lineBuf, "void %s::Load(StreamBase* stream)\n{\n", structName);
    WriteStreamCStr(stream, lineBuf);
    WriteStreamBytes(stream, "\tbase_struct::Load(stream);\n", 28);
    const size_t loadFieldCount = static_cast<size_t>(
        static_cast<Field *const *>(m_fields.m_finish) - static_cast<Field *const *>(m_fields.m_start));
    for (size_t i = 0; i < loadFieldCount; ++i) {
        const Field *field = static_cast<Field *const *>(m_fields.m_start)[i];
        std::sprintf(lineBuf, "\n\t// Field : %s\n", CowCStr(field->m_name));
        WriteStreamCStr(stream, lineBuf);
        field->CompileCppLoad(stream);
    }
    WriteStreamBytes(stream, "}\n", 2);
    WriteStreamBytes(stream, "\n", 1);

    // Unload()
    std::sprintf(lineBuf, "void %s::Unload()\n{\n", structName);
    WriteStreamCStr(stream, lineBuf);
    WriteStreamBytes(stream, "\tif(!IsLoaded())\n\t\treturn;\n\n", 28);
    WriteStreamBytes(stream, "\tbase_struct::Unload();\n", 24);
    const size_t unloadFieldCount = static_cast<size_t>(
        static_cast<Field *const *>(m_fields.m_finish) - static_cast<Field *const *>(m_fields.m_start));
    for (size_t i = 0; i < unloadFieldCount; ++i) {
        const Field *field = static_cast<Field *const *>(m_fields.m_start)[i];
        std::sprintf(lineBuf, "\n\t// Field : %s\n", CowCStr(field->m_name));
        WriteStreamCStr(stream, lineBuf);
        field->CompileCppUnload(stream);
    }
    WriteStreamBytes(stream, "\n", 1);
    WriteStreamBytes(stream, "\t// ALL\n", 8);
    WriteStreamBytes(stream, "\tInit();\n", 9);
    WriteStreamBytes(stream, "}\n", 2);
}

// Binary VA: 0xaa1450
void DataManager::Structure::CompileHpp(void *stream) const {
    char lineBuf[156];
    const char *structName = CowCStr(m_name);
    const uint32_t nameHash = HashStringSignedChar(structName);
    const Structure *baseStruct = static_cast<const Structure *>(m_field34);
    const bool hasBase = (baseStruct != nullptr);
    const char *baseName = hasBase ? CowCStr(baseStruct->m_name) : "base_struct";

    WriteStreamBytes(stream, "\n\n", 2);
    std::sprintf(lineBuf, "// Structure : %s\n", structName);
    WriteStreamCStr(stream, lineBuf);
    std::sprintf(lineBuf, "struct %s\n\t: public %s\n{\n", structName, baseName);
    WriteStreamCStr(stream, lineBuf);

    if (!hasBase) {
        const size_t fieldCount = static_cast<size_t>(
            static_cast<Field *const *>(m_fields.m_finish) - static_cast<Field *const *>(m_fields.m_start));
        for (size_t i = 0; i < fieldCount; ++i) {
            const Field *field = static_cast<Field *const *>(m_fields.m_start)[i];
            std::sprintf(lineBuf, "\t// Field : %s\n", CowCStr(field->m_name));
            WriteStreamCStr(stream, lineBuf);
            field->CompileHpp(stream);
            WriteStreamBytes(stream, "\n", 1);
        }
        WriteStreamBytes(stream, "\n", 1);
        WriteStreamBytes(stream, "\tvirtual void Init();\n", 22);
        WriteStreamBytes(stream, "\tvirtual void Load(StreamBase* stream);\n", 40);
        WriteStreamBytes(stream, "\tvirtual void Unload();\n", 24);
        WriteStreamBytes(stream, "\n\n", 2);
    }

    std::sprintf(lineBuf, "\tenum FieldIdxEnum_%s {\n", structName);
    WriteStreamCStr(stream, lineBuf);
    const size_t enumFieldCount = static_cast<size_t>(
        static_cast<Field *const *>(m_fields.m_finish) - static_cast<Field *const *>(m_fields.m_start));
    for (size_t i = 0; i < enumFieldCount; ++i) {
        const Field *field = static_cast<Field *const *>(m_fields.m_start)[i];
        std::sprintf(lineBuf, "\t\t%s_fieldIdx,\n", CowCStr(field->m_name));
        WriteStreamCStr(stream, lineBuf);
    }
    WriteStreamBytes(stream, "\t};\n\n", 5);

    std::sprintf(lineBuf, "\tstatic void RegisterFields(size_t hname = 0x%08x)\n", nameHash);
    WriteStreamCStr(stream, lineBuf);
    WriteStreamBytes(stream, "\t{\n", 3);

    if (hasBase) {
        WriteStreamBytes(stream, "// No registering, use base symbolic names instead\n", 51);
        WriteStreamBytes(stream, "\t}\n\n", 4);

        WriteStreamBytes(stream, "\tvoid FillArrayInt(Std<int>::Vector & v)\n", 41);
        WriteStreamBytes(stream, "\t{\n", 3);
        std::sprintf(lineBuf, "\t\t%s::FillArrayInt(v);\n", baseName);
        WriteStreamCStr(stream, lineBuf);
        WriteStreamBytes(stream, "\t}\n\n", 4);

        WriteStreamBytes(stream, "\tint GetIntValue(const char * name)\n", 36);
        WriteStreamBytes(stream, "\t{\n", 3);
        std::sprintf(lineBuf, "\t\treturn %s::GetIntValue(name);\n", baseName);
        WriteStreamCStr(stream, lineBuf);
        WriteStreamBytes(stream, "\t}\n\n", 4);

        WriteStreamBytes(stream, "\tconst char * GetStringValue(const char * name)\n", 48);
        WriteStreamBytes(stream, "\t{\n", 3);
        std::sprintf(lineBuf, "\t\treturn %s::GetStringValue(name);\n", baseName);
        WriteStreamCStr(stream, lineBuf);
        WriteStreamBytes(stream, "\t}\n\n", 4);

        WriteStreamBytes(stream, "\tstatic void GetFieldNames(std::vector<std::string> & v)\n", 57);
        WriteStreamBytes(stream, "\t{\n", 3);
        std::sprintf(lineBuf, "\t\t%s::GetFieldNames(v);\n", baseName);
        WriteStreamCStr(stream, lineBuf);
        WriteStreamBytes(stream, "\t}\n\n", 4);

        std::sprintf(lineBuf, "0x%08x", HashStringSignedChar(baseName));
    } else {
        WriteStreamBytes(stream, "\t\t__SymbolicNames& sn = __GetSymbolicNames(hname);\n\n", 52);
        const size_t regCount = static_cast<size_t>(
            static_cast<Field *const *>(m_fields.m_finish) - static_cast<Field *const *>(m_fields.m_start));
        for (size_t i = 0; i < regCount; ++i) {
            const Field *field = static_cast<Field *const *>(m_fields.m_start)[i];
            std::sprintf(lineBuf, "\t\tsn.RegisterName(\"%s\");\n", CowCStr(field->m_name));
            WriteStreamCStr(stream, lineBuf);
        }
        WriteStreamBytes(stream, "\t}\n\n", 4);

        // FillArrayInt
        WriteStreamBytes(stream, "\tvoid FillArrayInt(Std<int>::Vector & v)\n", 41);
        WriteStreamBytes(stream, "\t{\n", 3);
        const size_t fillCount = static_cast<size_t>(
            static_cast<Field *const *>(m_fields.m_finish) - static_cast<Field *const *>(m_fields.m_start));
        for (size_t i = 0; i < fillCount; ++i) {
            const Field *field = static_cast<Field *const *>(m_fields.m_start)[i];
            if (std::strcmp(field->GetCompiledType(), "int32") == 0 && !field->m_isList) {
                std::sprintf(lineBuf, "\t\tv[%d] = %s;\n", static_cast<int>(i), CowCStr(field->m_name));
                WriteStreamCStr(stream, lineBuf);
            }
        }
        WriteStreamBytes(stream, "\t}\n\n", 4);

        // GetIntValue
        WriteStreamBytes(stream, "\tint GetIntValue(const char * name)\n", 36);
        WriteStreamBytes(stream, "\t{\n", 3);
        const size_t intCheckCount = static_cast<size_t>(
            static_cast<Field *const *>(m_fields.m_finish) - static_cast<Field *const *>(m_fields.m_start));
        bool hasScalarInt = false;
        for (size_t i = 0; i < intCheckCount; ++i) {
            const Field *field = static_cast<Field *const *>(m_fields.m_start)[i];
            if (std::strcmp(field->GetCompiledType(), "int32") == 0 && !field->m_isList) {
                hasScalarInt = true;
                break;
            }
        }
        if (hasScalarInt) {
            WriteStreamBytes(stream, "\t\tsize_t hashedName = glitch::core::hashString(name);\n", 54);
            WriteStreamBytes(stream, "\t\tswitch(hashedName)\n", 21);
            WriteStreamBytes(stream, "\t\t{\n", 4);
            const size_t intCaseCount = static_cast<size_t>(
                static_cast<Field *const *>(m_fields.m_finish) - static_cast<Field *const *>(m_fields.m_start));
            for (size_t i = 0; i < intCaseCount; ++i) {
                const Field *field = static_cast<Field *const *>(m_fields.m_start)[i];
                if (std::strcmp(field->GetCompiledType(), "int32") == 0 && !field->m_isList) {
                    const uint32_t fieldHash = HashStringSignedChar(CowCStr(field->m_name));
                    std::sprintf(lineBuf, "\t\t\tcase 0x%x:\n", fieldHash);
                    WriteStreamCStr(stream, lineBuf);
                    std::sprintf(lineBuf, "\t\t\t\treturn %s;\n", CowCStr(field->m_name));
                    WriteStreamCStr(stream, lineBuf);
                    WriteStreamBytes(stream, "\t\t\t\tbreak;\n\n", 12);
                }
            }
            WriteStreamBytes(stream, "\t\t\tdefault:\n", 12);
            WriteStreamBytes(stream, "\t\t\t\treturn -1;\n", 15);
            WriteStreamBytes(stream, "\t\t\t\tbreak;\n", 11);
            WriteStreamBytes(stream, "\t\t}\n", 4);
        }
        WriteStreamBytes(stream, "\t\treturn -1;", 12);
        WriteStreamBytes(stream, "\t}\n\n", 4);

        // GetStringValue
        WriteStreamBytes(stream, "\tconst char * GetStringValue(const char * name)\n", 48);
        WriteStreamBytes(stream, "\t{\n", 3);
        const size_t strCheckCount = static_cast<size_t>(
            static_cast<Field *const *>(m_fields.m_finish) - static_cast<Field *const *>(m_fields.m_start));
        bool hasScalarStr = false;
        for (size_t i = 0; i < strCheckCount; ++i) {
            const Field *field = static_cast<Field *const *>(m_fields.m_start)[i];
            if (std::strcmp(field->GetCompiledType(), "const char*") == 0 && !field->m_isList) {
                hasScalarStr = true;
                break;
            }
        }
        if (hasScalarStr) {
            WriteStreamBytes(stream, "\t\tsize_t hashedName = glitch::core::hashString(name);\n", 54);
            WriteStreamBytes(stream, "\t\tswitch(hashedName)\n", 21);
            WriteStreamBytes(stream, "\t\t{\n", 4);
            const size_t strCaseCount = static_cast<size_t>(
                static_cast<Field *const *>(m_fields.m_finish) - static_cast<Field *const *>(m_fields.m_start));
            for (size_t i = 0; i < strCaseCount; ++i) {
                const Field *field = static_cast<Field *const *>(m_fields.m_start)[i];
                if (std::strcmp(field->GetCompiledType(), "const char*") == 0 && !field->m_isList) {
                    const uint32_t fieldHash = HashStringSignedChar(CowCStr(field->m_name));
                    std::sprintf(lineBuf, "\t\t\tcase 0x%x:\n", fieldHash);
                    WriteStreamCStr(stream, lineBuf);
                    std::sprintf(lineBuf, "\t\t\t\treturn %s;\n", CowCStr(field->m_name));
                    WriteStreamCStr(stream, lineBuf);
                    WriteStreamBytes(stream, "\t\t\t\tbreak;\n\n", 12);
                }
            }
            WriteStreamBytes(stream, "\t\t\tdefault:\n", 12);
            WriteStreamBytes(stream, "\t\t\t\treturn \"\";\n", 15);
            WriteStreamBytes(stream, "\t\t\t\tbreak;\n", 11);
            WriteStreamBytes(stream, "\t\t}\n", 4);
        }
        WriteStreamBytes(stream, "\t\treturn \"\";", 12);
        WriteStreamBytes(stream, "\t}\n\n", 4);

        // GetFieldNames
        WriteStreamBytes(stream, "\tstatic void GetFieldNames(std::vector<std::string> & v)\n", 57);
        WriteStreamBytes(stream, "\t{\n", 3);
        const size_t namesCount = static_cast<size_t>(
            static_cast<Field *const *>(m_fields.m_finish) - static_cast<Field *const *>(m_fields.m_start));
        for (size_t i = 0; i < namesCount; ++i) {
            const Field *field = static_cast<Field *const *>(m_fields.m_start)[i];
            std::sprintf(lineBuf, "\t\tv.push_back(\"%s\");\n", CowCStr(field->m_name));
            WriteStreamCStr(stream, lineBuf);
        }
        WriteStreamBytes(stream, "\t}\n\n", 4);

        std::sprintf(lineBuf, "0x%08x", nameHash);
    }

    WriteStreamBytes(stream, "\tstatic size_t GetIndex(const char* name) {return __GetIndex(name, ", 67);
    WriteStreamCStr(stream, lineBuf);
    WriteStreamBytes(stream, ");}\n", 4);
    WriteStreamBytes(stream, "\tstatic const char* GetName(size_t idx) {return __GetName(idx, ", 63);
    WriteStreamCStr(stream, lineBuf);
    WriteStreamBytes(stream, ");}\n", 4);
    WriteStreamBytes(stream, "\tstatic size_t GetNumFields() {return ", 38);
    const size_t totalFields = static_cast<size_t>(
        static_cast<Field *const *>(m_fields.m_finish) - static_cast<Field *const *>(m_fields.m_start));
    std::sprintf(lineBuf, "%d", static_cast<int>(totalFields));
    WriteStreamCStr(stream, lineBuf);
    WriteStreamBytes(stream, ";}\n", 3);
    WriteStreamBytes(stream, "};\n", 3);
}

// Binary VA: 0xacbab0
void DataManager::Structure::CompileBin(void *stream) const {
    const Structure *rootStruct = this;
    while (rootStruct->m_field34 != nullptr) {
        rootStruct = static_cast<const Structure *>(rootStruct->m_field34);
    }

    Field *const *rootBegin = static_cast<Field *const *>(rootStruct->m_fields.m_start);
    Field *const *rootEnd = static_cast<Field *const *>(rootStruct->m_fields.m_finish);
    const size_t count = static_cast<size_t>(rootEnd - rootBegin);
    if (count > 0x3FFFFFFFu) {
        sub_1900180(const_cast<char *>("vector::reserve"));
    }

    G4CowStringSlot *fieldNames = nullptr;
    if (count != 0) {
        fieldNames = static_cast<G4CowStringSlot *>(
            reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(count * sizeof(G4CowStringSlot)))));
        for (size_t i = 0; i < count; ++i) {
            g4_std::string::construct_copy(&fieldNames[i], &rootBegin[i]->m_name);
        }
        for (size_t i = 0; i < count; ++i) {
            Field *field = _GetField(CowCStr(fieldNames[i]));
            field->CompileBin(stream);
        }
        for (size_t i = 0; i < count; ++i) {
            CowDestroy(fieldNames[i]);
        }
        opDelete(fieldNames);
    }
}

// Binary VA: 0xa951a0
void DataManager::Structure::Refresh() {
    Field **it = static_cast<Field **>(m_fields.m_start);
    Field **end = static_cast<Field **>(m_fields.m_finish);
    for (; it != end; ++it) {
        (*it)->Refresh();
    }
}

// Binary VA: 0xab9e50
DataManager::Structure::Field *DataManager::Structure::_GetField(const char *name) const {
    ScopedCowString key(name);
    void *node = RbTreeFindExact(
        const_cast<uint32_t *>(&m_fieldMap.m_headerColor),
        m_fieldMap.m_parent,
        key.keyPtr());
    if (node != nullptr) {
        return static_cast<Field *>(static_cast<PtrMapNode *>(node)->value);
    }
    if (m_field34 != nullptr) {
        return static_cast<const Structure *>(m_field34)->_GetField(name);
    }
    return nullptr;
}

// Binary VA: 0xabb5a0
bool DataManager::Structure::ParseFields(const void *xmlNode) {
    uint32_t childNode = 0;
    pugi::xml_node::first_child(&childNode, static_cast<int>(reinterpret_cast<uintptr_t>(xmlNode)));
    while (!pugi::xml_node::empty(&childNode)) {
        if (pugi::xml_node::type(reinterpret_cast<uint32_t **>(&childNode)) == static_cast<int>(kXmlNodeTypeElement)) {
            G4RbTreeRaw attrMap;
            InitRbTreeEmpty(attrMap);

            uint32_t attrIt[2] = {};
            uint32_t attrEnd[2] = {};
            sub_B7CD50(attrIt, reinterpret_cast<int *>(&childNode));
            sub_B7CD70(attrEnd, reinterpret_cast<int *>(&childNode));

            while (sub_B7F410(attrIt, attrEnd)) {
                const int attrRef = sub_B7F440(static_cast<int>(reinterpret_cast<uintptr_t>(attrIt)));
                const char *attrVal = static_cast<const char *>(pugi::xml_attribute::value(attrRef));
                const char *attrName = static_cast<const char *>(sub_B7C7F0(attrRef));
                G4CowStringSlot *slot = StringMapGetOrInsert(reinterpret_cast<uint32_t *>(&attrMap), attrName);
                CowAssignCStr(*slot, attrVal);
                sub_B7F460(static_cast<int>(reinterpret_cast<uintptr_t>(attrIt)));
            }

            AddField(&attrMap);
            sub_A97B90(0, reinterpret_cast<uint32_t *>(attrMap.m_parent));
        }
        uint32_t nextNode[4] = {};
        pugi::xml_node::next_sibling(nextNode, static_cast<int>(reinterpret_cast<uintptr_t>(&childNode)));
        childNode = nextNode[0];
    }
    return true;
}

// Binary VA: 0xaf5380
const char *DataManager::Structure::GetTagName() const {
    return "struct";
}

// Binary VA: 0xabb800
DataManager::Structure::Field *DataManager::Structure::AddField(
    const char *name, const char *type, const char *value, const char *stype) {
    G4RbTreeRaw paramMap;
    InitRbTreeEmpty(paramMap);
    uint32_t *mapRaw = reinterpret_cast<uint32_t *>(&paramMap);

    CowAssignCStr(*StringMapGetOrInsert(mapRaw, "name"), name);
    CowAssignCStr(*StringMapGetOrInsert(mapRaw, "type"), type);
    CowAssignCStr(*StringMapGetOrInsert(mapRaw, "value"), value);
    CowAssignCStr(*StringMapGetOrInsert(mapRaw, "stype"), stype);

    Field *created = AddField(&paramMap);
    sub_A97B90(0, reinterpret_cast<uint32_t *>(paramMap.m_parent));
    return created;
}

// Binary VA: 0xadcdd0
DataManager::Structure::Field *DataManager::Structure::AddField(void *paramMap) {
    uint32_t *mapRaw = reinterpret_cast<uint32_t *>(paramMap);
    const char *fieldName = CowCStr(*StringMapGetOrInsert(mapRaw, "name"));
    const char *typeName = CowCStr(*StringMapGetOrInsert(mapRaw, "type"));
    const char *multiFlag = CowCStr(*StringMapGetOrInsert(mapRaw, "multi"));
    const char *stypeName = CowCStr(*StringMapGetOrInsert(mapRaw, "stype"));
    const char *valueStr = CowCStr(*StringMapGetOrInsert(mapRaw, "value"));

    Field *baseField = nullptr;
    FieldFactoryFn factory = nullptr;
    bool isList = false;

    if (m_field34 != nullptr) {
        Structure *baseStruct = static_cast<Structure *>(m_field34);
        baseField = ResolveBaseStructureField(baseStruct, fieldName);
        if (baseField == nullptr) {
            xmldata::DataManager::LogError(
                "Field '%s' has not been found in the base structure '%s'\n",
                fieldName,
                CowCStr(baseStruct->m_name));
            return nullptr;
        }
        isList = baseField->m_isList;
        factory = reinterpret_cast<FieldFactoryFn>(static_cast<uintptr_t>(baseField->m_field34));
        if (*stypeName == '\0') {
            stypeName = CowCStr(baseField->m_debugStr);
        }
    } else {
        factory = LookupFieldFactory(typeName);
        if (factory == nullptr) {
            xmldata::DataManager::LogError(
                "Error determining '%s.%s' type: '%s'\n",
                CowCStr(m_name),
                fieldName,
                typeName);
            return nullptr;
        }
        isList = (*multiFlag == '1');
    }

    Field *newField = nullptr;
    if (isList) {
        ListField *listField = static_cast<ListField *>(AllocFieldInstance<ListField>());
        listField->m_templateField = reinterpret_cast<Field *>(static_cast<uintptr_t>(factory()));
        newField = listField;
    } else {
        newField = reinterpret_cast<Field *>(static_cast<uintptr_t>(factory()));
    }

    CowAssignCStr(newField->m_name, fieldName);
    newField->m_field34 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(factory));
    if (baseField != nullptr) {
        newField->Clone(baseField);
    } else {
        newField->ParseParams(paramMap);
    }

    if (*valueStr != '\0') {
        newField->ParseValue(valueStr);
        ScopedCowString valCopy(valueStr);
        CowAssignSlot(newField->m_xmlAttr1, valCopy.slot);
    }
    if (*stypeName != '\0') {
        CowAssignCStr(newField->m_debugStr, stypeName);
    }

    newField->m_field04 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this));
    PushBackPtr(m_fields, newField, g4_std::vector_DataManager_Structure_Fi_88ea59::M_insert_aux);

    ScopedCowString key(fieldName);
    void *header = &m_fieldMap.m_headerColor;
    uint8_t *node = static_cast<uint8_t *>(RbTreeLowerBound(header, m_fieldMap.m_parent, key.keyPtr()));
    if (node == header ||
        static_cast<uint8_t>(std::op_char(key.keyPtr(), reinterpret_cast<const void **>(node + 16))) != 0) {
        struct { G4CowStringSlot k; void *v; } pairBuf{{EmptyCowStringPtr()}, nullptr};
        g4_std::string::construct_copy(&pairBuf.k, key.raw());
        int insertOut[4] = {};
        g4_std::Rb_tree_string_pair_string_const_f5e670::M_insert_unique(
            insertOut,
            reinterpret_cast<uint32_t *>(&m_fieldMap),
            static_cast<int>(reinterpret_cast<uintptr_t>(node)),
            static_cast<int>(reinterpret_cast<uintptr_t>(&pairBuf)));
        node = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(insertOut[0]));
        CowDestroy(pairBuf.k);
    }
    *reinterpret_cast<Field **>(node + 20) = newField;
    return newField;
}

// Binary VA: 0xaf53b0, sec(-12) thunk: 0xaf53a0
const char *DataManager::Structure::GetTweakerRangeName() const {
    return CowCStr(m_name);
}

void DataManager::Structure::VerifyLayout() {
    static_assert(sizeof(DataManager::Structure) == 72, "Structure size mismatch");
    static_assert(alignof(DataManager::Structure) == 4, "Structure align mismatch");
    static_assert(offsetof(DataManager::Structure, m_fieldMap) == 0x10, "Structure::m_fieldMap mismatch");
    static_assert(offsetof(DataManager::Structure, m_fields) == 0x28, "Structure::m_fields mismatch");
    static_assert(offsetof(DataManager::Structure, m_field34) == 0x34, "Structure::m_field34 mismatch");
    static_assert(offsetof(DataManager::Structure, m_vec38) == 0x38, "Structure::m_vec38 mismatch");
    static_assert(offsetof(DataManager::Structure, m_field44) == 0x44, "Structure::m_field44 mismatch");
}

// ============================================================================
// 7. DataManager::Array (off_20694A8 / off_20694F0, sizeof == 56)
// ============================================================================

// Binary VA: 0xaaaee0
DataManager::Array::Array()
    : Data(),
      TweakerRangeType(),
      m_entries{nullptr, nullptr, nullptr},
      m_field34(0) {
    InitRbTreeEmpty(m_entryMap);
}

// Binary VA: 0xa95660
void DataManager::Array::SetParentFile(DataManager::File *file) {
    m_parentFile = file;
    Entry **it = static_cast<Entry **>(m_entries.m_start);
    Entry **end = static_cast<Entry **>(m_entries.m_finish);
    for (; it != end; ++it) {
        (*it)->SetParentFile(file);
    }
}

// Binary VA: 0xad5630 (D1) / 0xad56c0 (D0)
DataManager::Array::~Array() {
    Entry **it = static_cast<Entry **>(m_entries.m_start);
    Entry **end = static_cast<Entry **>(m_entries.m_finish);
    for (; it != end; ++it) {
        if (*it != nullptr) {
            G4_VCALL<void>(*it, 8);
        }
    }
    if (m_entries.m_start != nullptr) {
        opDelete(m_entries.m_start);
    }
    g4_std::Rb_tree_string_pair_string_const_1f59fb::M_erase(
        &m_entryMap, m_entryMap.m_parent);
}

// Binary VA: 0xabe2a0
bool DataManager::Array::Parse(const void *xmlNode) {
    void *node = const_cast<void *>(xmlNode);
    CowAssignCStr(m_name, GetXmlAttrValue(node, "name"));

    uint32_t basedOnAttr = 0;
    pugi::xml_node::attribute(&basedOnAttr,
                              static_cast<int>(reinterpret_cast<uintptr_t>(node)),
                              reinterpret_cast<glf::Self *>(const_cast<char *>("basedOn")));
    if (pugi::xml_attribute::empty(&basedOnAttr)) {
        xmldata::DataManager::LogError("Array '%s' has an invalid 'basedOn' attribute.\n", CowCStr(m_name));
        return false;
    }

    const char *baseName = static_cast<const char *>(pugi::xml_attribute::value(
        static_cast<int>(reinterpret_cast<uintptr_t>(&basedOnAttr))));
    int *dm = xmldata::DataManager::GetInstance();
    ++dm[29];

    ScopedCowString baseKey(baseName);
    void *foundNode = RbTreeFindExact(dm + 15, reinterpret_cast<void *>(static_cast<uintptr_t>(dm[16])), baseKey.keyPtr());
    if (foundNode == nullptr) {
        xmldata::DataManager::LogError("Can't find structure '%s'\n", baseName);
        m_field34 = 0;
        xmldata::DataManager::LogError("Array '%s' has an invalid 'basedOn' attribute.\n", CowCStr(m_name));
        return false;
    }

    void *baseStruct = static_cast<PtrMapNode *>(foundNode)->value;
    m_field34 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(baseStruct));
    if (baseStruct == nullptr) {
        xmldata::DataManager::LogError("Array '%s' has an invalid 'basedOn' attribute.\n", CowCStr(m_name));
        return false;
    }

    uint32_t childNode = 0;
    pugi::xml_node::first_child(&childNode, static_cast<int>(reinterpret_cast<uintptr_t>(node)));
    while (!pugi::xml_node::empty(&childNode)) {
        if (pugi::xml_node::type(reinterpret_cast<uint32_t **>(&childNode)) == static_cast<int>(kXmlNodeTypeElement)) {
            const char *entryBasedOn = GetXmlAttrValue(&childNode, "basedOn");
            const char *entryCopyOf = GetXmlAttrValue(&childNode, "copyOf");
            const char *entryName = GetXmlAttrValue(&childNode, "name");
            Entry *entry = AddEntry(entryName, entryCopyOf, entryBasedOn);
            if (entry != nullptr) {
                entry->ParseFields(&childNode);
            }
        }
        uint32_t nextNode = 0;
        pugi::xml_node::next_sibling(&nextNode, static_cast<int>(reinterpret_cast<uintptr_t>(&childNode)));
        childNode = nextNode;
    }
    return true;
}

// Binary VA: 0xa96430
bool DataManager::Array::Write(void *xmlDoc, void *xmlNode) const {
    int8_t *arrayElem = nullptr;
    sub_B7DD10(&arrayElem, reinterpret_cast<uint32_t **>(xmlNode), kXmlNodeTypeElement, nullptr);
    sub_B7D540(reinterpret_cast<int *>(&arrayElem), const_cast<char *>(GetTagName()));
    SetXmlAttrString(&arrayElem, "name", CowCStr(m_name));

    const Structure *baseStruct = reinterpret_cast<const Structure *>(static_cast<uintptr_t>(m_field34));
    SetXmlAttrString(&arrayElem, "basedOn", CowCStr(baseStruct->m_name));

    char commentBuf[156];
    Entry *const *it = static_cast<Entry *const *>(m_entries.m_start);
    Entry *const *end = static_cast<Entry *const *>(m_entries.m_finish);
    for (; it != end; ++it) {
        const Entry *entry = *it;
        std::sprintf(commentBuf, " %s.%s ", CowCStr(m_name), CowCStr(entry->m_name));
        int8_t *commentNode = nullptr;
        sub_B7DD10(&commentNode, reinterpret_cast<uint32_t **>(&arrayElem), kXmlNodeTypeComment, nullptr);
        sub_B7D580(reinterpret_cast<int *>(&commentNode), commentBuf);
        entry->Write(xmlDoc, &arrayElem);
    }

    uint32_t childNode = 0;
    pugi::xml_node::first_child(&childNode, static_cast<int>(reinterpret_cast<uintptr_t>(&arrayElem)));
    while (!pugi::xml_node::empty(&childNode)) {
        const char *baseTag = baseStruct->GetTagName();
        const char *childTag = static_cast<const char *>(
            sub_B7CE00(static_cast<int>(reinterpret_cast<uintptr_t>(&childNode))));
        if (std::strcmp(childTag, baseTag) == 0) {
            sub_B7D540(reinterpret_cast<int *>(&childNode), const_cast<char *>("entry"));
        }
        uint32_t nextNode[4] = {};
        pugi::xml_node::next_sibling(nextNode, static_cast<int>(reinterpret_cast<uintptr_t>(&childNode)));
        childNode = nextNode[0];
    }
    return true;
}

// Binary VA: 0xa96350
void DataManager::Array::UpdateXML(void *xmlNode) const {
    Entry *const *it = static_cast<Entry *const *>(m_entries.m_start);
    Entry *const *end = static_cast<Entry *const *>(m_entries.m_finish);
    for (; it != end; ++it) {
        const Entry *entry = *it;
        uint32_t childNode = 0;
        sub_B7E9A0(&childNode,
                   static_cast<int>(reinterpret_cast<uintptr_t>(xmlNode)),
                   reinterpret_cast<glf::Self *>(const_cast<char *>("name")),
                   reinterpret_cast<glf::Self *>(const_cast<char *>(CowCStr(entry->m_name))));
        if (pugi::xml_node::child(&childNode) != -1) {
            entry->UpdateXML(&childNode);
        } else {
            alignas(8) uint8_t tempXmlDoc[228] = {};
            sub_B7F7C0(static_cast<int>(reinterpret_cast<uintptr_t>(tempXmlDoc)));
            entry->Write(tempXmlDoc, xmlNode);
            sub_B7F610(static_cast<int>(reinterpret_cast<uintptr_t>(tempXmlDoc)));
        }
    }
}

// Binary VA: 0xa9fdc0
void DataManager::Array::CompileCpp(void *stream) const {
    char lineBuf[156];
    const char *arrayName = CowCStr(m_name);

    WriteStreamBytes(stream, "\n\n", 2);
    std::sprintf(lineBuf, "// Array : %s\n", arrayName);
    WriteStreamCStr(stream, lineBuf);
    std::sprintf(lineBuf, "size_t %s::size = 0;\n", arrayName);
    WriteStreamCStr(stream, lineBuf);
    std::sprintf(lineBuf, "%s::struct_type* %s::entries = 0;\n", arrayName, arrayName);
    WriteStreamCStr(stream, lineBuf);
    WriteStreamBytes(stream, "\n", 1);

    std::sprintf(lineBuf, "void %s::Load(StreamBase* stream)\n", arrayName);
    WriteStreamCStr(stream, lineBuf);
    WriteStreamBytes(stream, "{\n", 2);
    WriteStreamBytes(stream, "\tif(entries != 0)\n", 18);
    WriteStreamBytes(stream, "\t\tUnload();\n", 12);
    WriteStreamBytes(stream, "\n", 1);
    WriteStreamBytes(stream, "\tuint32 sz;\n", 12);
    WriteStreamBytes(stream, "\tstream->ReadAs(sz);\n", 21);
    WriteStreamBytes(stream, "\n", 1);
    WriteStreamBytes(stream, "\tif(sz > 0)\n", 12);
    WriteStreamBytes(stream, "\t{\n", 3);
    WriteStreamBytes(stream, "\t\tentries = gll_new struct_type[sz];\n", 37);
    WriteStreamBytes(stream, "\t\tsize = sz;\n", 13);
    WriteStreamBytes(stream, "\n", 1);
    WriteStreamBytes(stream, "\t\tfor(size_t i = 0; i < size; ++i)\n", 35);
    WriteStreamBytes(stream, "\t\t{\n", 4);
    WriteStreamBytes(stream, "\t\t\tentries[i].Init();\n", 22);
    WriteStreamBytes(stream, "\t\t\tentries[i].Load(stream);\n", 28);
    WriteStreamBytes(stream, "\t\t}\n", 4);
    WriteStreamBytes(stream, "\t}\n", 3);
    WriteStreamBytes(stream, "}\n", 2);
    WriteStreamBytes(stream, "\n", 1);

    std::sprintf(lineBuf, "void %s::Unload()\n", arrayName);
    WriteStreamCStr(stream, lineBuf);
    WriteStreamBytes(stream, "{\n", 2);
    WriteStreamBytes(stream, "\tif(entries)\n", 13);
    WriteStreamBytes(stream, "\t{\n", 3);
    WriteStreamBytes(stream, "\t\tfor(size_t i = 0; i < size; ++i)\n", 35);
    WriteStreamBytes(stream, "\t\t{\n", 4);
    WriteStreamBytes(stream, "\t\t\tentries[i].Unload();\n", 24);
    WriteStreamBytes(stream, "\t\t}\n", 4);
    WriteStreamBytes(stream, "\n", 1);
    WriteStreamBytes(stream, "\t\tgll_delete[] entries;\n", 24);
    WriteStreamBytes(stream, "\t\tentries = 0;\n", 15);
    WriteStreamBytes(stream, "\t\tsize = 0;\n", 12);
    WriteStreamBytes(stream, "\t}\n", 3);
    WriteStreamBytes(stream, "}\n", 2);
}

// Binary VA: 0xaa0af0
void DataManager::Array::CompileHpp(void *stream) const {
    char lineBuf[1052];
    const char *arrayName = CowCStr(m_name);
    const uint32_t nameHash = HashStringSignedChar(arrayName);
    const Structure *baseStruct = reinterpret_cast<const Structure *>(static_cast<uintptr_t>(m_field34));

    WriteStreamBytes(stream, "\n\n", 2);
    std::sprintf(lineBuf, "// Array : %s\n", arrayName);
    WriteStreamCStr(stream, lineBuf);
    std::sprintf(lineBuf, "struct %s\n", arrayName);
    WriteStreamCStr(stream, lineBuf);
    WriteStreamBytes(stream, "\t: public base_array\n", 21);
    WriteStreamBytes(stream, "{\n", 2);
    std::sprintf(lineBuf, "\ttypedef structures::%s struct_type;\n", CowCStr(baseStruct->m_name));
    WriteStreamCStr(stream, lineBuf);
    WriteStreamBytes(stream, "\n", 1);

    WriteStreamBytes(stream, "\tstruct names { enum names_e\n", 29);
    WriteStreamBytes(stream, "\t{\n", 3);
    const size_t entryCount = static_cast<size_t>(
        static_cast<Entry *const *>(m_entries.m_finish) - static_cast<Entry *const *>(m_entries.m_start));
    for (size_t i = 0; i < entryCount; ++i) {
        const Entry *entry = static_cast<Entry *const *>(m_entries.m_start)[i];
        std::sprintf(lineBuf, "\t\t%s = %u,\n", CowCStr(entry->m_name), static_cast<unsigned int>(i));
        WriteStreamCStr(stream, lineBuf);
    }
    WriteStreamBytes(stream, "\t}; };\n", 7);
    WriteStreamBytes(stream, "\n\n", 2);

    WriteStreamBytes(stream, "\tstatic size_t size;\n", 21);
    WriteStreamBytes(stream, "\tstatic struct_type* entries;\n", 30);
    WriteStreamBytes(stream, "\n\n", 2);
    WriteStreamBytes(stream, "\tstatic void Load(StreamBase*);\n", 32);
    WriteStreamBytes(stream, "\tstatic void Unload();\n\n", 24);
    WriteStreamBytes(stream, "\tstatic void FillArrays(Std< Std<int>::Vector >::Vector & vl)\n", 62);
    WriteStreamBytes(stream, "\t{\n", 3);
    WriteStreamBytes(stream, "\t\tfor(int i = 0; i < size; ++i)\n", 32);
    WriteStreamBytes(stream, "\t\t{\n", 4);
    WriteStreamBytes(stream, "\t\t\tentries[i].FillArrayInt(vl[i]);\n", 35);
    WriteStreamBytes(stream, "\t\t}\n", 4);
    WriteStreamBytes(stream, "\t}\n\n", 4);

    WriteStreamBytes(stream, "\tstatic void GetEntryNames(std::vector< std::string> & v)\n", 58);
    WriteStreamBytes(stream, "\t{\n", 3);
    for (size_t i = 0; i < entryCount; ++i) {
        const Entry *entry = static_cast<Entry *const *>(m_entries.m_start)[i];
        std::sprintf(lineBuf, "\t\tv.push_back(\"%s\");\n", CowCStr(entry->m_name));
        WriteStreamCStr(stream, lineBuf);
    }
    WriteStreamBytes(stream, "\t}\n", 3);
    WriteStreamBytes(stream, "\n\n", 2);

    std::sprintf(lineBuf, "\tstatic void RegisterEntries(size_t hname = 0x%08x)\n", nameHash);
    WriteStreamCStr(stream, lineBuf);
    WriteStreamBytes(stream, "\t{\n", 3);
    WriteStreamBytes(stream, "\t\t__SymbolicNames& sn = __GetSymbolicNames(hname);\n\n", 52);
    for (size_t i = 0; i < entryCount; ++i) {
        const Entry *entry = static_cast<Entry *const *>(m_entries.m_start)[i];
        std::sprintf(lineBuf, "\t\tsn.RegisterName(\"%s\");\n", CowCStr(entry->m_name));
        WriteStreamCStr(stream, lineBuf);
    }
    WriteStreamBytes(stream, "\t}\n\n", 4);

    std::sprintf(lineBuf, "0x%08x", nameHash);
    WriteStreamBytes(stream, "\tstatic size_t GetIndex(const char* name) {return __GetIndex(name, ", 67);
    WriteStreamCStr(stream, lineBuf);
    WriteStreamBytes(stream, ");}\n", 4);

    WriteStreamBytes(stream, "\tstatic const char* GetName(size_t idx) {\n", 42);
    if (entryCount != 0) {
        WriteStreamBytes(stream, "\t\tswitch(idx){\n", 15);
        for (size_t i = 0; i < entryCount; ++i) {
            const Entry *entry = static_cast<Entry *const *>(m_entries.m_start)[i];
            std::sprintf(lineBuf, "\t\tcase %d:\n", static_cast<int>(i));
            WriteStreamCStr(stream, lineBuf);
            std::sprintf(lineBuf, "\t\t\treturn \"%s\";\n", CowCStr(entry->m_name));
            WriteStreamCStr(stream, lineBuf);
            WriteStreamBytes(stream, "\t\t\tbreak;\n", 10);
        }
        WriteStreamBytes(stream, "\t\t\tdefault:\n", 12);
        WriteStreamBytes(stream, "\t\t\t\treturn 0;\n", 14);
        WriteStreamBytes(stream, "\t\t\t\tbreak;\n", 11);
        WriteStreamBytes(stream, "\t\t}\n", 4);
    } else {
        WriteStreamBytes(stream, "\t\treturn 0;\n", 12);
    }
    WriteStreamBytes(stream, "\t}\n", 3);
    WriteStreamBytes(stream, "};\n", 3);
}

// Binary VA: 0xa95100
void DataManager::Array::CompileBin(void *stream) const {
    uint32_t count = static_cast<uint32_t>(
        static_cast<Entry *const *>(m_entries.m_finish) - static_cast<Entry *const *>(m_entries.m_start));
    WriteStreamBytes(stream, &count, sizeof(count));
    for (uint32_t i = 0; i < count; ++i) {
        static_cast<Entry *const *>(m_entries.m_start)[i]->CompileBin(stream);
    }
}

// Binary VA: 0xaa08c0
void DataManager::Array::CompileMapper(void *stream) const {
    char lineBuf[1052];
    const char *arrayName = CowCStr(m_name);
    std::sprintf(lineBuf, "#if defined(XML_MAP_FUNCTION_%s)\n", arrayName);
    WriteStreamCStr(stream, lineBuf);

    const int32_t count = static_cast<int32_t>(
        static_cast<Entry *const *>(m_entries.m_finish) - static_cast<Entry *const *>(m_entries.m_start));
    for (int32_t i = 0; i < count; ++i) {
        const char *entryName = CowCStr(static_cast<Entry *const *>(m_entries.m_start)[i]->m_name);
        std::sprintf(lineBuf, "XML_MAP_FUNCTION_%s(%s,\"%s\")\n", arrayName, entryName, entryName);
        WriteStreamCStr(stream, lineBuf);
    }
    WriteStreamBytes(stream, "#endif\n\n", 8);
}

// Binary VA: 0xa95170
void DataManager::Array::Refresh() {
    Entry **it = static_cast<Entry **>(m_entries.m_start);
    Entry **end = static_cast<Entry **>(m_entries.m_finish);
    for (; it != end; ++it) {
        (*it)->Refresh();
    }
}

// Binary VA: 0xaf53e0
const char *DataManager::Array::GetTagName() const {
    return "array";
}

// Binary VA: 0xad55d0
void DataManager::Array::Clear() {
    m_entries.m_finish = m_entries.m_start;
    g4_std::Rb_tree_string_pair_string_const_1f59fb::M_erase(
        &m_entryMap, reinterpret_cast<uint32_t *>(m_entryMap.m_parent));
    m_entryMap.m_parent = nullptr;
    m_entryMap.m_left = &m_entryMap.m_headerColor;
    m_entryMap.m_right = &m_entryMap.m_headerColor;
    m_entryMap.m_nodeCount = 0;
}

// Binary VA: 0xadc100
DataManager::Array::Entry *DataManager::Array::AddEntry(
    const char *name, const char *copyOf, const char *basedOn) {
    {
        ScopedCowString key(name);
        if (RbTreeFindExact(&m_entryMap.m_headerColor, m_entryMap.m_parent, key.keyPtr()) != nullptr) {
            xmldata::DataManager::LogError("Duplicate entry: %s\n", name);
            return nullptr;
        }
    }

    Structure *arrayBase = reinterpret_cast<Structure *>(static_cast<uintptr_t>(m_field34));
    Structure *entryBase = arrayBase;
    if (*basedOn != '\0') {
        int *dm = xmldata::DataManager::GetInstance();
        entryBase = reinterpret_cast<Structure *>(static_cast<uintptr_t>(
            sub_AB9650(static_cast<int>(reinterpret_cast<uintptr_t>(dm)), const_cast<char *>(basedOn))));
    }

    if (!IsStructureDerivedFrom(entryBase, arrayBase)) {
        xmldata::DataManager::LogError(
            "Entry '%s.%s' has an invalid basedOn attribute.\n",
            CowCStr(m_name),
            name);
        return nullptr;
    }

    void *mem = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(Entry), 1)));
    Entry *entry = new (mem) Entry();
    CowAssignCStr(entry->m_name, name);
    if (entry->m_field34 == nullptr) {
        entry->m_field34 = entryBase;
        PushBackPtr(entryBase->m_vec38, entry,
                    g4_std::vector_DataManager_Structure_680182::M_insert_aux);
    }
    entry->m_field50 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this));
    CowAssignCStr(entry->m_entryKey, copyOf);
    entry->m_field44 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this));

    {
        ScopedCowString key(name);
        void *header = &m_entryMap.m_headerColor;
        uint8_t *node = static_cast<uint8_t *>(RbTreeLowerBound(header, m_entryMap.m_parent, key.keyPtr()));
        if (node == header ||
            static_cast<uint8_t>(std::op_char(key.keyPtr(), reinterpret_cast<const void **>(node + 16))) != 0) {
            struct { G4CowStringSlot k; void *v; } pairBuf{{EmptyCowStringPtr()}, nullptr};
            g4_std::string::construct_copy(&pairBuf.k, key.raw());
            int insertOut[4] = {};
            g4_std::Rb_tree_string_pair_string_const_1f59fb::M_insert_unique(
                insertOut,
                reinterpret_cast<uint32_t *>(&m_entryMap),
                static_cast<int>(reinterpret_cast<uintptr_t>(node)),
                static_cast<int>(reinterpret_cast<uintptr_t>(&pairBuf)));
            node = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(insertOut[0]));
            CowDestroy(pairBuf.k);
        }
        *reinterpret_cast<Entry **>(node + 20) = entry;
    }

    PushBackPtr(m_entries, entry, g4_std::vector_DataManager_Array_Entry_98c302::M_insert_aux);
    return entry;
}

// Binary VA: 0xaf5410, sec(-12) thunk: 0xaf5400
const char *DataManager::Array::GetTweakerRangeName() const {
    return CowCStr(m_name);
}

void DataManager::Array::VerifyLayout() {
    static_assert(sizeof(DataManager::Array) == 56, "Array size mismatch");
    static_assert(alignof(DataManager::Array) == 4, "Array align mismatch");
    static_assert(offsetof(DataManager::Array, m_entryMap) == 0x10, "Array::m_entryMap mismatch");
    static_assert(offsetof(DataManager::Array, m_entries) == 0x28, "Array::m_entries mismatch");
    static_assert(offsetof(DataManager::Array, m_field34) == 0x34, "Array::m_field34 mismatch");
}

// ============================================================================
// 8. DataManager::Array::Entry (off_2069508 / off_2069558, sizeof == 84)
// ============================================================================

DataManager::Array::Entry::Entry()
    : Structure(),
      m_entryKey{EmptyCowStringPtr()},
      m_field4C(0),
      m_field50(0) {}

// Binary VA: 0xb06790 (D1) / 0xb066d0 (D0)
DataManager::Array::Entry::~Entry() {
    CowDestroy(m_entryKey);
}

// Binary VA: 0xab9ad0
DataManager::Structure::Field *DataManager::Array::Entry::_GetField(const char *name) const {
    {
        ScopedCowString key(name);
        void *node = RbTreeFindExact(
            const_cast<uint32_t *>(&m_fieldMap.m_headerColor),
            m_fieldMap.m_parent,
            key.keyPtr());
        if (node != nullptr) {
            return static_cast<Field *>(static_cast<PtrMapNode *>(node)->value);
        }
    }

    if (CowLen(m_entryKey) != 0) {
        Entry *copyTarget = reinterpret_cast<Entry *>(static_cast<uintptr_t>(m_field4C));
        if (copyTarget == nullptr) {
            const int resolved = sub_AB9940(m_field50, const_cast<char *>(CowCStr(m_entryKey)));
            const_cast<Entry *>(this)->m_field4C = static_cast<uint32_t>(resolved);
            copyTarget = reinterpret_cast<Entry *>(static_cast<uintptr_t>(resolved));
        }
        if (copyTarget != nullptr) {
            return copyTarget->_GetField(name);
        }
    }

    {
        ScopedCowString key(name);
        uint32_t foundIter = 0;
        sub_AB86F0(&foundIter,
                   static_cast<int>(reinterpret_cast<uintptr_t>(&m_fieldMap)),
                   static_cast<int>(reinterpret_cast<uintptr_t>(key.raw())));
        if (static_cast<uintptr_t>(foundIter) != reinterpret_cast<uintptr_t>(&m_fieldMap.m_headerColor)) {
            return *reinterpret_cast<Field **>(static_cast<uintptr_t>(foundIter) + 20);
        }
    }

    if (m_field34 != nullptr) {
        return static_cast<const Structure *>(m_field34)->_GetField(name);
    }
    return nullptr;
}

// Binary VA: 0xaf53c0
const char *DataManager::Array::Entry::GetTagName() const {
    return "entry";
}

void DataManager::Array::Entry::VerifyLayout() {
    static_assert(sizeof(DataManager::Array::Entry) == 84, "Array::Entry size mismatch");
    static_assert(alignof(DataManager::Array::Entry) == 4, "Array::Entry align mismatch");
    static_assert(offsetof(DataManager::Array::Entry, m_entryKey) == 0x48, "Entry::m_entryKey mismatch");
    static_assert(offsetof(DataManager::Array::Entry, m_field4C) == 0x4c, "Entry::m_field4C mismatch");
    static_assert(offsetof(DataManager::Array::Entry, m_field50) == 0x50, "Entry::m_field50 mismatch");
}

// ============================================================================
// 9. DataManager::Constant (off_2069568 / off_20695AC, sizeof == 52)
// ============================================================================

DataManager::Constant::Constant()
    : Data(),
      TweakerRangeType(),
      m_values{nullptr, nullptr, nullptr} {
    InitRbTreeEmpty(m_valueMap);
}

// Binary VA: 0xa955e0
void DataManager::Constant::SetParentFile(DataManager::File *file) {
    m_parentFile = file;
    Value **it = static_cast<Value **>(m_values.m_start);
    Value **end = static_cast<Value **>(m_values.m_finish);
    for (; it != end; ++it) {
        (*it)->SetParentFile(file);
    }
}

// Binary VA: 0xb051f0 (D1) / 0xb05260 (D0)
DataManager::Constant::~Constant() {
    if (m_values.m_start != nullptr) {
        opDelete(m_values.m_start);
    }
    g4_std::Rb_tree_string_pair_string_const_71e137::M_erase(
        &m_valueMap, reinterpret_cast<uint32_t *>(m_valueMap.m_parent));
}

// Binary VA: 0xadc530
bool DataManager::Constant::Parse(const void *xmlNode) {
    void *node = const_cast<void *>(xmlNode);
    CowAssignCStr(m_name, GetXmlAttrValue(node, "name"));

    uint32_t childNode = 0;
    pugi::xml_node::first_child(&childNode, static_cast<int>(reinterpret_cast<uintptr_t>(node)));
    int32_t autoIndex = 0;

    while (!pugi::xml_node::empty(&childNode)) {
        if (pugi::xml_node::type(reinterpret_cast<uint32_t **>(&childNode)) == static_cast<int>(kXmlNodeTypeElement)) {
            const char *valName = GetXmlAttrValue(&childNode, "name");
            uint32_t valAttr = 0;
            pugi::xml_node::attribute(&valAttr,
                                      static_cast<int>(reinterpret_cast<uintptr_t>(&childNode)),
                                      reinterpret_cast<glf::Self *>(const_cast<char *>("value")));

            bool alreadyExists = false;
            {
                ScopedCowString checkKey(valName);
                alreadyExists = (RbTreeFindExact(&m_valueMap.m_headerColor, m_valueMap.m_parent, checkKey.keyPtr()) != nullptr);
            }

            if (alreadyExists) {
                xmldata::DataManager::LogError(
                    "Constant '%s.%s' already exists; ignoring duplicate\n",
                    CowCStr(m_name),
                    valName);
            } else {
                uint8_t *insertedNode = nullptr;
                {
                    ScopedCowString insertKey(valName);
                    void *header = &m_valueMap.m_headerColor;
                    uint8_t *hint = static_cast<uint8_t *>(RbTreeLowerBound(header, m_valueMap.m_parent, insertKey.keyPtr()));
                    if (hint == header ||
                        static_cast<uint8_t>(std::op_char(insertKey.keyPtr(), reinterpret_cast<const void **>(hint + 16))) != 0) {
                        Value defaultVal;
                        alignas(8) struct {
                            G4CowStringSlot k;
                            uint8_t vStorage[sizeof(Value)];
                        } pairBuf{{EmptyCowStringPtr()}, {}};
                        g4_std::string::construct_copy(&pairBuf.k, insertKey.raw());
                        g4w4a1_b06190(static_cast<int32_t>(reinterpret_cast<uintptr_t>(pairBuf.vStorage)),
                                      static_cast<int32_t>(reinterpret_cast<uintptr_t>(&defaultVal)));
                        int insertOut[4] = {};
                        g4_std::Rb_tree_string_pair_string_const_71e137::M_insert_unique(
                            insertOut,
                            reinterpret_cast<uint32_t *>(&m_valueMap),
                            static_cast<int>(reinterpret_cast<uintptr_t>(hint)),
                            reinterpret_cast<const void **>(&pairBuf));
                        insertedNode = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(insertOut[0]));
                        reinterpret_cast<Value *>(pairBuf.vStorage)->Value::~Value();
                        CowDestroy(pairBuf.k);
                    } else {
                        insertedNode = hint;
                    }
                }

                Value *val = reinterpret_cast<Value *>(insertedNode + 20);
                CowAssignCStr(val->m_name, valName);

                if (sub_B7C7E0(&valAttr)) {
                    const int32_t autoVal = G4_VCALL<int32_t>(this, 48, autoIndex++);
                    val->m_floatVal = static_cast<float>(autoVal);
                    val->m_field1C = static_cast<uint32_t>(autoVal);
                    val->m_isFormula = true;
                } else {
                    const int32_t intVal = sub_B7C650(reinterpret_cast<int *>(&valAttr));
                    const double dblVal = static_cast<double>(sub_B7C750(
                        static_cast<int>(reinterpret_cast<uintptr_t>(&valAttr))));
                    val->m_field1C = static_cast<uint32_t>(intVal);
                    val->m_floatVal = static_cast<float>(dblVal);
                    val->m_isFormula = false;

                    if (intVal == 0) {
                        char *rawText = static_cast<char *>(pugi::xml_attribute::value(
                            static_cast<int>(reinterpret_cast<uintptr_t>(&valAttr))));
                        const unsigned char firstChar = static_cast<unsigned char>(*rawText);
                        // Non-digit leading char: parse pipe-separated symbolic constant references ("Group.Name|...").
                        if (static_cast<signed char>(*rawText) == -1 || !std::isdigit(firstChar)) {
                            char *token = rawText;
                            for (;;) {
                                char *pipePos = std::strchr(token, '|');
                                if (pipePos != nullptr) {
                                    *pipePos = '\0';
                                }
                                char *dotPos = std::strchr(token, '.');
                                if (dotPos != nullptr) {
                                    *dotPos = '\0';
                                    ScopedCowString rhs(dotPos + 1);
                                    ScopedCowString lhs(token);
                                    PushBackStringPair(val->m_kvPairs, lhs.slot, rhs.slot);
                                    *dotPos = '.';
                                } else {
                                    ScopedCowString rhs(token);
                                    PushBackStringPair(val->m_kvPairs, m_name, rhs.slot);
                                }
                                if (pipePos == nullptr) {
                                    break;
                                }
                                *pipePos = '|';
                                token = pipePos + 1;
                            }
                        }
                    }

                    ScopedCowString formatted;
                    sub_ABF600(static_cast<int>(reinterpret_cast<uintptr_t>(val)),
                               static_cast<int>(reinterpret_cast<uintptr_t>(formatted.raw())));
                    CowAssignSlot(val->m_xmlAttr2, formatted.slot);
                }

                PushBackPtr(m_values, val, g4_std::vector_DataManager_Constant_Val_9c4058::M_insert_aux);
            }
        }
        uint32_t nextNode[4] = {};
        pugi::xml_node::next_sibling(nextNode, static_cast<int>(reinterpret_cast<uintptr_t>(&childNode)));
        childNode = nextNode[0];
    }
    return true;
}

// Binary VA: 0xabf830
bool DataManager::Constant::Write(void *xmlDoc, void *xmlNode) const {
    (void)xmlDoc;
    int8_t *constElem = nullptr;
    sub_B7DD10(&constElem, reinterpret_cast<uint32_t **>(xmlNode), kXmlNodeTypeElement, nullptr);
    const char *tagName = G4_VCALL<const char *>(this, 52);
    sub_B7D540(reinterpret_cast<int *>(&constElem), const_cast<char *>(tagName));
    SetXmlAttrString(&constElem, "name", CowCStr(m_name));

    Value *const *it = static_cast<Value *const *>(m_values.m_start);
    Value *const *end = static_cast<Value *const *>(m_values.m_finish);
    for (; it != end; ++it) {
        const Value *val = *it;
        int8_t *valElem = nullptr;
        sub_B7DD10(&valElem, reinterpret_cast<uint32_t **>(&constElem), kXmlNodeTypeElement, nullptr);
        sub_B7D540(reinterpret_cast<int *>(&valElem), const_cast<char *>("value"));
        SetXmlAttrString(&valElem, "name", CowCStr(val->m_name));

        if (!val->m_isFormula) {
            const CowStringPair *pairsStart = static_cast<const CowStringPair *>(val->m_kvPairs.m_start);
            const CowStringPair *pairsEnd = static_cast<const CowStringPair *>(val->m_kvPairs.m_finish);
            if (pairsStart == pairsEnd) {
                SetXmlAttrDouble(&valElem, "value", static_cast<double>(val->m_floatVal));
            } else {
                ScopedCowString expr;
                const size_t pairCount = static_cast<size_t>(pairsEnd - pairsStart);
                for (size_t i = 0; i < pairCount; ++i) {
                    if (i != 0) {
                        g4_std::string::append(expr.raw(), "|", 1u);
                    }
                    g4_std::string::append_str(expr.raw(), const_cast<G4CowStringSlot *>(&pairsStart[i].first));
                    g4_std::string::append(expr.raw(), ".", 1u);
                    g4_std::string::append_str(expr.raw(), const_cast<G4CowStringSlot *>(&pairsStart[i].second));
                }
                SetXmlAttrString(&valElem, "value", expr.c_str());
            }
        }
    }
    return true;
}

// Binary VA: 0xa95f30
void DataManager::Constant::UpdateXML(void *xmlNode) const {
    Value *const *it = static_cast<Value *const *>(m_values.m_start);
    Value *const *end = static_cast<Value *const *>(m_values.m_finish);
    for (; it != end; ++it) {
        Value *val = *it;
        if (!val->m_isModified) {
            continue;
        }
        uint32_t childNode[8] = {};
        sub_B7E9A0(childNode,
                   static_cast<int>(reinterpret_cast<uintptr_t>(xmlNode)),
                   reinterpret_cast<glf::Self *>(const_cast<char *>("name")),
                   reinterpret_cast<glf::Self *>(const_cast<char *>(CowCStr(val->m_name))));
        if (pugi::xml_node::child(childNode) != -1) {
            val->UpdateXMLValue(childNode);
        }
    }
}

// Binary VA: 0xabf2c0
void DataManager::Constant::CompileCpp(void *stream) const {
    xmldata::base_constant::GenerateCpp(reinterpret_cast<uint32_t *>(const_cast<Constant *>(this)), stream);
}

// Binary VA: 0xabf070
void DataManager::Constant::CompileHpp(void *stream) const {
    char lineBuf[1052];
    const char *constName = CowCStr(m_name);

    WriteStreamBytes(stream, "\n\n", 2);
    std::sprintf(lineBuf, "// Constant : %s\n", constName);
    WriteStreamCStr(stream, lineBuf);
    std::sprintf(lineBuf, "struct %s\n\t: public base_constant\n{\n", constName);
    WriteStreamCStr(stream, lineBuf);

    const size_t valCount = static_cast<size_t>(
        static_cast<Value *const *>(m_values.m_finish) - static_cast<Value *const *>(m_values.m_start));
    for (size_t i = 0; i < valCount; ++i) {
        Value *val = static_cast<Value *const *>(m_values.m_start)[i];
        const int32_t resolvedInt = sub_ABEBC0(reinterpret_cast<uint32_t *>(val));
        std::sprintf(lineBuf, "\tstatic const int   %s = %d;\n", CowCStr(val->m_name), resolvedInt);
        WriteStreamCStr(stream, lineBuf);
        std::sprintf(lineBuf, "\tstatic const float %s_f;\n", CowCStr(val->m_name));
        WriteStreamCStr(stream, lineBuf);
    }
    WriteStreamBytes(stream, "};\n", 3);
}

// Binary VA: 0xaf4a70, sec(-12) thunk: 0xaf4a60
const char *DataManager::Constant::GetTweakerRangeName() const {
    return CowCStr(m_name);
}

void DataManager::Constant::VerifyLayout() {
    static_assert(sizeof(DataManager::Constant) == 52, "Constant size mismatch");
    static_assert(alignof(DataManager::Constant) == 4, "Constant align mismatch");
    static_assert(offsetof(DataManager::Constant, m_valueMap) == 0x10, "Constant::m_valueMap mismatch");
    static_assert(offsetof(DataManager::Constant, m_values) == 0x28, "Constant::m_values mismatch");
}

// ============================================================================
// 10. DataManager::Constant::Value (off_2069F48 / off_2069F6C, sizeof == 52)
// ============================================================================

DataManager::Constant::Value::Value()
    : TweakerRangeType(),
      TweakableXMLData(),
      m_name{EmptyCowStringPtr()},
      m_field1C(0),
      m_floatVal(0.0f),
      m_isFormula(false),
      m_kvPairs{nullptr, nullptr, nullptr} {}

// Binary VA: 0xaf4a50
const char *DataManager::Constant::Value::GetTweakerRangeName() const {
    return CowCStr(m_name);
}

// Binary VA: 0xabf5b0 (double return preserves ARM32 softfp x87 st(0) ABI parity)
double DataManager::Constant::Value::TweakerGetValue() const {
    if (m_kvPairs.m_finish == m_kvPairs.m_start) {
        return static_cast<double>(m_floatVal);
    }
    const float evaluated = static_cast<float>(sub_ABEBC0(reinterpret_cast<uint32_t *>(const_cast<Value *>(this))));
    return static_cast<double>(evaluated);
}

// Binary VA: 0xac18f0
void DataManager::Constant::Value::TweakerSetValue(float val) {
    sub_AC18F0(this, val);
}

// Binary VA: 0xac9830 (tail-calls int-returning sub_AC9830 to preserve r0 TweakerValueBase* for G4_VCALL<int> callers)
void DataManager::Constant::Value::GenerateTweaker(Tweakable &tweakable) {
    sub_AC9830(this, &tweakable);
}

// Binary VA: 0xafa270 (D1) / 0xafb900 (D0)
DataManager::Constant::Value::~Value() {
    CowStringPair *it = static_cast<CowStringPair *>(m_kvPairs.m_start);
    CowStringPair *end = static_cast<CowStringPair *>(m_kvPairs.m_finish);
    for (; it != end; ++it) {
        CowDestroy(it->second);
        CowDestroy(it->first);
    }
    if (m_kvPairs.m_start != nullptr) {
        opDelete(m_kvPairs.m_start);
    }
    CowDestroy(m_name);
}

void DataManager::Constant::Value::VerifyLayout() {
    static_assert(sizeof(DataManager::Constant::Value) == 52, "Constant::Value size mismatch");
    static_assert(alignof(DataManager::Constant::Value) == 4, "Constant::Value align mismatch");
    static_assert(offsetof(DataManager::Constant::Value, m_name) == 0x18, "Value::m_name mismatch");
    static_assert(offsetof(DataManager::Constant::Value, m_field1C) == 0x1c, "Value::m_field1C mismatch");
    static_assert(offsetof(DataManager::Constant::Value, m_floatVal) == 0x20, "Value::m_floatVal mismatch");
    static_assert(offsetof(DataManager::Constant::Value, m_isFormula) == 0x24, "Value::m_isFormula mismatch");
    static_assert(offsetof(DataManager::Constant::Value, m_kvPairs) == 0x28, "Value::m_kvPairs mismatch");
}

// ============================================================================
// 11. DataManager::Structure::DebugDataField (off_206A0C0, sizeof == 16)
// ============================================================================

DataManager::Structure::DebugDataField::DebugDataField()
    : m_field04(0),
      m_field08(0),
      m_debugStr{EmptyCowStringPtr()} {}

// Binary VA: 0xaf5580 (D1) / 0xaf9e10 (D0)
DataManager::Structure::DebugDataField::~DebugDataField() {
    CowDestroy(m_debugStr);
}

void DataManager::Structure::DebugDataField::VerifyLayout() {
    static_assert(sizeof(DataManager::Structure::DebugDataField) == 16, "DebugDataField size mismatch");
    static_assert(alignof(DataManager::Structure::DebugDataField) == 4, "DebugDataField align mismatch");
    static_assert(offsetof(DataManager::Structure::DebugDataField, m_field04) == 0x04, "DebugDataField::m_field04 mismatch");
    static_assert(offsetof(DataManager::Structure::DebugDataField, m_field08) == 0x08, "DebugDataField::m_field08 mismatch");
    static_assert(offsetof(DataManager::Structure::DebugDataField, m_debugStr) == 0x0c, "DebugDataField::m_debugStr mismatch");
}

// ============================================================================
// 12. DataManager::Structure::Field (off_2069628 / off_20696BC, sizeof == 56)
// ============================================================================

DataManager::Structure::Field::Field(const char *typeName, bool isList)
    : DebugDataField(),
      TweakableXMLData(),
      m_typeName(typeName),
      m_name{EmptyCowStringPtr()},
      m_isList(isList),
      m_defaultStr{EmptyCowStringPtr()},
      m_field34(0) {}

// Binary VA: 0xafa190 (D1) / 0xafaf30 (D0)
DataManager::Structure::Field::~Field() {
    CowDestroy(m_defaultStr);
    CowDestroy(m_name);
}

// Binary VA: 0xaf5650
void DataManager::Structure::Field::Clone(const Field *other) {
    ScopedCowString valStr;
    other->GetString(valStr.raw(), 0);
    SetString(valStr.c_str(), 0);
}

// Binary VA: 0xaf4a80
DataManager::Structure::Field *DataManager::Structure::Field::Clone() const {
    Field *copy = CreateInstance();
    copy->Clone(this);
    return copy;
}

void DataManager::Structure::Field::ParseParams(void *) {}

// Binary VA: 0xaf4ad0
bool DataManager::Structure::Field::ParseValue(const char *str) {
    SetString(str, 0);
    return true;
}

void DataManager::Structure::Field::WriteParams(void *, void *) const {}

// Binary VA: 0xa95c10
void DataManager::Structure::Field::WriteValue(void *doc, void *node) const {
    (void)doc;
    ScopedCowString valStr;
    GetString(valStr.raw(), 0);
    sub_B7E540(reinterpret_cast<int *>(node), reinterpret_cast<glf::Self *>(const_cast<char *>("value")));
    SetXmlAttrString(node, "value", valStr.c_str());
}

// Binary VA: 0xaa0a20
void DataManager::Structure::Field::CompileCppInit(void *stream) const {
    ScopedCowString compiledVal;
    GetCompiledValue(compiledVal.raw());
    char lineBuf[128];
    std::sprintf(lineBuf, "\t%s = %s;\n", CowCStr(m_name), compiledVal.c_str());
    WriteStreamCStr(stream, lineBuf);
}

// Binary VA: 0xa9fd00
void DataManager::Structure::Field::CompileCppLoad(void *stream) const {
    char lineBuf[128];
    std::sprintf(lineBuf, "\tstream->ReadAs(%s);\n", CowCStr(m_name));
    WriteStreamCStr(stream, lineBuf);
}

void DataManager::Structure::Field::CompileCppUnload(void *) const {}

// Binary VA: 0xa9fc40
void DataManager::Structure::Field::CompileHpp(void *stream) const {
    char lineBuf[128];
    std::sprintf(lineBuf, "\t%s %s;\n", GetCompiledType(), CowCStr(m_name));
    WriteStreamCStr(stream, lineBuf);
}

void DataManager::Structure::Field::Refresh() {}

// Binary VA: 0xaf4b20
uint32_t DataManager::Structure::Field::GetSize() const {
    return 1u;
}

// Binary VA: 0xaf4b30
void DataManager::Structure::Field::GetCompiledValue(void *outStr) const {
    GetString(outStr, 0);
}

// Binary VA: 0xaf4b60
void DataManager::Structure::Field::GetCppValue(void *outStr) const {
    GetString(outStr, 0);
}

// Binary VA: 0xafbd20
void DataManager::Structure::Field::GetCppLoader(void *outStr) const {
    g4_std_compat::string_assign(outStr, "\ts->readAs(", 11u);
    g4_std::string::append_str(outStr, const_cast<G4CowStringSlot *>(&m_name));
    g4_std::string::append(outStr, ");\n", 3u);
}

void DataManager::Structure::Field::GetCppUnloader(void *) const {}
void DataManager::Structure::Field::Resolve() {}

// Binary VA: 0xa956a0
void DataManager::Structure::Field::TweakerGetField(void *outStr) const {
    GetString(outStr, 0);
}

// Binary VA: 0xac1650
void DataManager::Structure::Field::TweakerSetField(const void *inStr) {
    const G4CowStringSlot *inSlot = static_cast<const G4CowStringSlot *>(inStr);
    CowAssignSlot(m_xmlAttr2, *inSlot);

    const uint32_t origLen = CowLen(m_xmlAttr1);
    const uint32_t newLen = CowLen(m_xmlAttr2);
    bool modified = true;
    if (origLen == newLen) {
        modified = (std::memcmp(CowCStr(m_xmlAttr1), CowCStr(m_xmlAttr2), origLen) != 0);
    }
    m_isModified = modified;

    if (m_parentFile != nullptr) {
        const bool wasModified = m_parentFile->m_isModified;
        m_parentFile->m_isModified = true;
        if (!wasModified) {
            int *tweakers = GetOrInitDataManagerTweakers();
            if (tweakers != nullptr && tweakers[47] != 0) {
                G4_VCALL<void>(tweakers[47], 8);
            }
        }
    }
    SetString(CowCStr(*inSlot), 0);
}

// Binary VA: 0xacab30 (tail-calls int-returning sub_ACAB30 to preserve r0 TweakerValueBase* for G4_VCALL<int> callers)
void DataManager::Structure::Field::GenerateTweaker(Tweakable &tweakable) {
    sub_ACAB30(static_cast<int>(reinterpret_cast<uintptr_t>(this)),
               static_cast<int>(reinterpret_cast<uintptr_t>(&tweakable)));
}

void DataManager::Structure::Field::VerifyLayout() {
    static_assert(sizeof(DataManager::Structure::Field) == 56, "Field size mismatch");
    static_assert(alignof(DataManager::Structure::Field) == 4, "Field align mismatch");
    static_assert(offsetof(DataManager::Structure::Field, m_typeName) == 0x24, "Field::m_typeName mismatch");
    static_assert(offsetof(DataManager::Structure::Field, m_name) == 0x28, "Field::m_name mismatch");
    static_assert(offsetof(DataManager::Structure::Field, m_isList) == 0x2c, "Field::m_isList mismatch");
    static_assert(offsetof(DataManager::Structure::Field, m_defaultStr) == 0x30, "Field::m_defaultStr mismatch");
    static_assert(offsetof(DataManager::Structure::Field, m_field34) == 0x34, "Field::m_field34 mismatch");
}

// ============================================================================
// 13. BoolField (sizeof == 60, dsize == 57)
// ============================================================================

DataManager::Structure::BoolField::BoolField() : Field("bool"), m_value(false) {}
DataManager::Structure::BoolField::~BoolField() = default;

// Binary VA: 0xaf71b0
DataManager::Structure::Field *DataManager::Structure::BoolField::CreateInstance() const {
    return AllocFieldInstance<BoolField>();
}

// Binary VA: 0xa9fb40
void DataManager::Structure::BoolField::CompileCppLoad(void *stream) const {
    char lineBuf[140];
    WriteStreamBytes(stream, "\t{\n", 3);
    WriteStreamBytes(stream, "\t\tbyte b;\n", 10);
    WriteStreamBytes(stream, "\t\tstream->ReadAs(b);\n", 21);
    std::sprintf(lineBuf, "\t\t%s = b ? true : false;\n", CowCStr(m_name));
    WriteStreamCStr(stream, lineBuf);
    WriteStreamBytes(stream, "\t}\n", 3);
}

// Binary VA: 0xa951e0
void DataManager::Structure::BoolField::CompileBin(void *stream) const {
    uint8_t byteVal = m_value ? 1u : 0u;
    WriteStreamBytes(stream, &byteVal, 1);
}

// Binary VA: 0xaf4bb0
bool DataManager::Structure::BoolField::GetBool(uint32_t) const {
    return m_value;
}

// Binary VA: 0xaf4bc0
int32_t DataManager::Structure::BoolField::GetInt(uint32_t) const {
    return m_value ? 1 : 0;
}

// Binary VA: 0xaf4bd0 (double return preserves ARM32 softfp x87 st(0) ABI parity)
double DataManager::Structure::BoolField::GetFloat(uint32_t) const {
    return m_value ? 1.0 : 0.0;
}

// Binary VA: 0xafbbd0 (x86 0x1b163e4 = "0", 0x1b1b7d7 = "1")
void DataManager::Structure::BoolField::GetString(void *outStr, uint32_t) const {
    g4_std_compat::string_assign(outStr, m_value ? "1" : "0", 1u);
}

// Binary VA: 0xaf4bf0
void DataManager::Structure::BoolField::SetBool(bool v, uint32_t) {
    m_value = v;
}

// Binary VA: 0xaf4c00
void DataManager::Structure::BoolField::SetInt(int32_t v, uint32_t) {
    m_value = (v != 0);
}

// Binary VA: 0xaf4c10
void DataManager::Structure::BoolField::SetFloat(float v, uint32_t) {
    m_value = (v != 0.0f);
}

// Binary VA: 0xa959b0
void DataManager::Structure::BoolField::SetString(const char *v, uint32_t) {
    bool parsed = false;
    if (v != nullptr && v[0] != '\0' && v[0] != '0') {
        glf::Self *vStr = reinterpret_cast<glf::Self *>(const_cast<char *>(v));
        if (glf::Stricmp(vStr, "false") != 0 && glf::Stricmp(vStr, "False") != 0) {
            parsed = true;
        }
    }
    m_value = parsed;
}

// Binary VA: 0xaf4c40
const char *DataManager::Structure::BoolField::GetCompiledType() const {
    return "bool";
}

// Binary VA: 0xafbb80
void DataManager::Structure::BoolField::GetCompiledValue(void *outStr) const {
    g4_std_compat::string_assign(outStr, m_value ? "true" : "false", m_value ? 4u : 5u);
}

// Binary VA: 0xafbb40
void DataManager::Structure::BoolField::GetCppType(void *outStr) const {
    g4_std_compat::string_assign(outStr, "bool", 4u);
}

// Binary VA: 0xa9a330
void DataManager::Structure::BoolField::GetCppLoader(void *outStr) const {
    char buf[268];
    std::sprintf(buf, "\t{\n\t\tbyte b;\n\t\ts->readAs(b);\n\t\t%s = b ? true : false; \n\t}\n", CowCStr(m_name));
    g4_std_compat::string_assign(outStr, buf, std::strlen(buf));
}

// Binary VA: 0xa95220
void DataManager::Structure::BoolField::ExportBinary(void *stream) const {
    uint8_t byteVal = m_value ? 1u : 0u;
    WriteStreamBytes(stream, &byteVal, 1);
}

// Binary VA: 0xac8880 (tail-calls int-returning sub_AC8880 to preserve r0 TweakerValueBase*)
void DataManager::Structure::BoolField::GenerateTweaker(Tweakable &tweakable) {
    sub_AC8880(this, &tweakable);
}

void DataManager::Structure::BoolField::VerifyLayout() {
    static_assert(sizeof(BoolField) == 60, "BoolField size mismatch");
    static_assert(alignof(BoolField) == 4, "BoolField align mismatch");
    static_assert(offsetof(BoolField, m_value) == 0x38, "BoolField::m_value mismatch");
    struct TailProbe : BoolField { uint8_t tail; };
    static_assert(offsetof(TailProbe, tail) == 57, "BoolField dsize mismatch");
}

// ============================================================================
// 14. IntField (sizeof == 60)
// ============================================================================

DataManager::Structure::IntField::IntField(const char *typeName, int32_t initVal)
    : Field(typeName), m_value(initVal) {}
DataManager::Structure::IntField::~IntField() = default;

// Binary VA: 0xaf6d90
DataManager::Structure::Field *DataManager::Structure::IntField::CreateInstance() const {
    return AllocFieldInstance<IntField>();
}

// Binary VA: 0xa95260
void DataManager::Structure::IntField::CompileBin(void *stream) const {
    int32_t val = m_value;
    WriteStreamBytes(stream, &val, sizeof(val));
}

// Binary VA: 0xaf4c60
bool DataManager::Structure::IntField::GetBool(uint32_t) const {
    return m_value != 0;
}

// Binary VA: 0xaf4c70
int32_t DataManager::Structure::IntField::GetInt(uint32_t) const {
    return m_value;
}

// Binary VA: 0xaf4c80 (double return preserves ARM32 softfp x87 st(0) ABI parity)
double DataManager::Structure::IntField::GetFloat(uint32_t) const {
    return static_cast<double>(static_cast<float>(m_value));
}

// Binary VA: 0xa9a2c0
void DataManager::Structure::IntField::GetString(void *outStr, uint32_t) const {
    char *buf = reinterpret_cast<char *>(&byte_20DCC34);
    std::sprintf(buf, "%d", m_value);
    g4_std_compat::string_assign(outStr, buf, std::strlen(buf));
}

// Binary VA: 0xaf4ca0
void DataManager::Structure::IntField::SetBool(bool v, uint32_t) {
    m_value = v ? 1 : 0;
}

// Binary VA: 0xaf4cb0
void DataManager::Structure::IntField::SetInt(int32_t v, uint32_t) {
    m_value = v;
}

// Binary VA: 0xaf4cc0
void DataManager::Structure::IntField::SetFloat(float v, uint32_t) {
    m_value = static_cast<int32_t>(v);
}

// Binary VA: 0xa95a70
void DataManager::Structure::IntField::SetString(const char *v, uint32_t) {
    std::sscanf(v, "%d", &m_value);
}

// Binary VA: 0xaf4cd0
const char *DataManager::Structure::IntField::GetCompiledType() const {
    return "int32";
}

// Binary VA: 0xafbb00
void DataManager::Structure::IntField::GetCppType(void *outStr) const {
    g4_std_compat::string_assign(outStr, "int32", 5u);
}

// Binary VA: 0xa95290
void DataManager::Structure::IntField::ExportBinary(void *stream) const {
    int32_t val = m_value;
    WriteStreamBytes(stream, &val, sizeof(val));
}

// Binary VA: 0xac8da0 (tail-calls int-returning sub_AC8DA0 to preserve r0 TweakerValueBase*)
void DataManager::Structure::IntField::GenerateTweaker(Tweakable &tweakable) {
    sub_AC8DA0(this, &tweakable);
}

void DataManager::Structure::IntField::VerifyLayout() {
    static_assert(sizeof(IntField) == 60, "IntField size mismatch");
    static_assert(alignof(IntField) == 4, "IntField align mismatch");
    static_assert(offsetof(IntField, m_value) == 0x38, "IntField::m_value mismatch");
}

// ============================================================================
// 15. HexField (sizeof == 60)
// ============================================================================

DataManager::Structure::HexField::HexField() : Field("hex"), m_value(0) {}
DataManager::Structure::HexField::~HexField() = default;

// Binary VA: 0xaf70b0
DataManager::Structure::Field *DataManager::Structure::HexField::CreateInstance() const {
    return AllocFieldInstance<HexField>();
}

// Binary VA: 0xa952c0
void DataManager::Structure::HexField::CompileBin(void *stream) const {
    uint32_t val = m_value;
    WriteStreamBytes(stream, &val, sizeof(val));
}

// Binary VA: 0xaf4cf0
bool DataManager::Structure::HexField::GetBool(uint32_t) const {
    return m_value != 0u;
}

// Binary VA: 0xaf4d00
int32_t DataManager::Structure::HexField::GetInt(uint32_t) const {
    return static_cast<int32_t>(m_value);
}

// Binary VA: 0xaf4d10 (double return preserves ARM32 softfp x87 st(0) ABI parity)
double DataManager::Structure::HexField::GetFloat(uint32_t) const {
    return static_cast<double>(static_cast<float>(m_value));
}

// Binary VA: 0xa9a250
void DataManager::Structure::HexField::GetString(void *outStr, uint32_t) const {
    char *buf = reinterpret_cast<char *>(&byte_20DD4C0);
    std::sprintf(buf, "0x%x", m_value);
    g4_std_compat::string_assign(outStr, buf, std::strlen(buf));
}

// Binary VA: 0xaf4d50
void DataManager::Structure::HexField::SetBool(bool v, uint32_t) {
    m_value = v ? 1u : 0u;
}

// Binary VA: 0xaf4d60
void DataManager::Structure::HexField::SetInt(int32_t v, uint32_t) {
    m_value = static_cast<uint32_t>(v);
}

// Binary VA: 0xaf4d70
void DataManager::Structure::HexField::SetFloat(float v, uint32_t) {
    m_value = static_cast<uint32_t>(static_cast<int32_t>(v));
}

// Binary VA: 0xa967c0
void DataManager::Structure::HexField::SetString(const char *v, uint32_t) {
    if (std::strstr(v, "0x") != nullptr) {
        std::sscanf(v + 2, "%x", &m_value);
    } else {
        std::sscanf(v, "%x", &m_value);
    }
}

// Binary VA: 0xaf4d80
const char *DataManager::Structure::HexField::GetCompiledType() const {
    return "uint32";
}

// Binary VA: 0xafbac0
void DataManager::Structure::HexField::GetCppType(void *outStr) const {
    g4_std_compat::string_assign(outStr, "uint32", 6u);
}

// Binary VA: 0xa952f0
void DataManager::Structure::HexField::ExportBinary(void *stream) const {
    uint32_t val = m_value;
    WriteStreamBytes(stream, &val, sizeof(val));
}

// Binary VA: 0xacac60 (tail-calls int-returning sub_ACAC60 to preserve r0 TweakerValueBase*)
void DataManager::Structure::HexField::GenerateTweaker(Tweakable &tweakable) {
    sub_ACAC60(static_cast<int>(reinterpret_cast<uintptr_t>(this)),
               static_cast<int>(reinterpret_cast<uintptr_t>(&tweakable)));
}

void DataManager::Structure::HexField::VerifyLayout() {
    static_assert(sizeof(HexField) == 60, "HexField size mismatch");
    static_assert(alignof(HexField) == 4, "HexField align mismatch");
    static_assert(offsetof(HexField, m_value) == 0x38, "HexField::m_value mismatch");
}

// ============================================================================
// 16. FloatField (sizeof == 60)
// ============================================================================

DataManager::Structure::FloatField::FloatField(const char *typeName)
    : Field(typeName), m_value(0.0f) {}
DataManager::Structure::FloatField::~FloatField() = default;

// Binary VA: 0xaf6fb0
DataManager::Structure::Field *DataManager::Structure::FloatField::CreateInstance() const {
    return AllocFieldInstance<FloatField>();
}

// Binary VA: 0xa95320
void DataManager::Structure::FloatField::CompileBin(void *stream) const {
    WriteStreamBytes(stream, &m_value, sizeof(m_value));
}

// Binary VA: 0xaf4da0
bool DataManager::Structure::FloatField::GetBool(uint32_t) const {
    return m_value != 0.0f;
}

// Binary VA: 0xaf4db0
int32_t DataManager::Structure::FloatField::GetInt(uint32_t) const {
    return static_cast<int32_t>(m_value);
}

// Binary VA: 0xaf4dc0 (double return preserves ARM32 softfp x87 st(0) ABI parity)
double DataManager::Structure::FloatField::GetFloat(uint32_t) const {
    return static_cast<double>(m_value);
}

// Binary VA: 0xa9a1e0
void DataManager::Structure::FloatField::GetString(void *outStr, uint32_t) const {
    char *buf = reinterpret_cast<char *>(&byte_20DD4CF);
    std::sprintf(buf, "%f", static_cast<double>(m_value));
    g4_std_compat::string_assign(outStr, buf, std::strlen(buf));
}

// Binary VA: 0xaf4dd0
void DataManager::Structure::FloatField::SetBool(bool v, uint32_t) {
    m_value = v ? 1.0f : 0.0f;
}

// Binary VA: 0xaf4df0
void DataManager::Structure::FloatField::SetInt(int32_t v, uint32_t) {
    m_value = static_cast<float>(v);
}

// Binary VA: 0xaf4e10
void DataManager::Structure::FloatField::SetFloat(float v, uint32_t) {
    m_value = v;
}

// Binary VA: 0xa95a30
void DataManager::Structure::FloatField::SetString(const char *v, uint32_t) {
    std::sscanf(v, "%f", &m_value);
}

// Binary VA: 0xaf4e20
const char *DataManager::Structure::FloatField::GetCompiledType() const {
    return "float";
}

// Binary VA: 0xafa8b0
void DataManager::Structure::FloatField::GetCompiledValue(void *outStr) const {
    GetString(outStr, 0);
    g4_std::string::append(outStr, "f", 1u);
}

// Binary VA: 0xafba80
void DataManager::Structure::FloatField::GetCppType(void *outStr) const {
    g4_std_compat::string_assign(outStr, "float", 5u);
}

// Binary VA: 0xafa850
void DataManager::Structure::FloatField::GetCppValue(void *outStr) const {
    GetString(outStr, 0);
    g4_std::string::append(outStr, "f", 1u);
}

// Binary VA: 0xa95350
void DataManager::Structure::FloatField::ExportBinary(void *stream) const {
    WriteStreamBytes(stream, &m_value, sizeof(m_value));
}

// Binary VA: 0xac94f0 (tail-calls int-returning sub_AC94F0 to preserve r0 TweakerValueBase*)
void DataManager::Structure::FloatField::GenerateTweaker(Tweakable &tweakable) {
    sub_AC94F0(this, &tweakable);
}

void DataManager::Structure::FloatField::VerifyLayout() {
    static_assert(sizeof(FloatField) == 60, "FloatField size mismatch");
    static_assert(alignof(FloatField) == 4, "FloatField align mismatch");
    static_assert(offsetof(FloatField, m_value) == 0x38, "FloatField::m_value mismatch");
}

// ============================================================================
// 17. IntRangeField (sizeof == 72)
// Note: m_step (+0x44) stores the unclamped raw value in v1.8.2f.
// ============================================================================

DataManager::Structure::IntRangeField::IntRangeField()
    : IntField("irange"), m_min(0), m_max(0), m_step(0) {}
DataManager::Structure::IntRangeField::~IntRangeField() = default;

// Binary VA: 0xaf6c70
DataManager::Structure::Field *DataManager::Structure::IntRangeField::CreateInstance() const {
    return AllocFieldInstance<IntRangeField>();
}

// Binary VA: 0xa95950
void DataManager::Structure::IntRangeField::Clone(const Field *other) {
    if (other != nullptr && std::strcmp(other->m_typeName, m_typeName) == 0) {
        const IntRangeField *src = static_cast<const IntRangeField *>(other);
        m_min = src->m_min;
        m_max = src->m_max;
    }
}

// Binary VA: 0xabbd70
void DataManager::Structure::IntRangeField::ParseParams(void *paramMap) {
    uint32_t *mapRaw = reinterpret_cast<uint32_t *>(paramMap);
    m_min = static_cast<int32_t>(std::strtol(CowCStr(*StringMapGetOrInsert(mapRaw, "min")), nullptr, 10));
    m_max = static_cast<int32_t>(std::strtol(CowCStr(*StringMapGetOrInsert(mapRaw, "max")), nullptr, 10));
}

// Binary VA: 0xaf9cf0
bool DataManager::Structure::IntRangeField::ParseValue(const char *str) {
    std::sscanf(str, "%d", &m_value);
    m_step = m_value;
    int32_t clamped = (m_value <= m_max) ? m_value : m_max;
    if (clamped < m_min) {
        clamped = m_min;
    }
    m_value = clamped;
    return clamped != 0;
}

// Binary VA: 0xa95e50
void DataManager::Structure::IntRangeField::WriteParams(void *doc, void *node) const {
    (void)doc;
    sub_B7E540(reinterpret_cast<int *>(node), reinterpret_cast<glf::Self *>(const_cast<char *>("min")));
    SetXmlAttrInt(node, "min", m_min);
    sub_B7E540(reinterpret_cast<int *>(node), reinterpret_cast<glf::Self *>(const_cast<char *>("max")));
    SetXmlAttrInt(node, "max", m_max);
}

// Binary VA: 0xa98090
void DataManager::Structure::IntRangeField::WriteValue(void *doc, void *node) const {
    (void)doc;
    // Original v1.8.2f behavior: temporarily restores unclamped raw value (m_step) for XML output, then re-clamps.
    IntRangeField *self = const_cast<IntRangeField *>(this);
    self->m_value = self->m_step;
    ScopedCowString valStr;
    GetString(valStr.raw(), 0);
    sub_B7E540(reinterpret_cast<int *>(node), reinterpret_cast<glf::Self *>(const_cast<char *>("value")));
    SetXmlAttrString(node, "value", valStr.c_str());

    int32_t clamped = (self->m_value <= self->m_max) ? self->m_value : self->m_max;
    if (clamped < self->m_min) {
        clamped = self->m_min;
    }
    self->m_value = clamped;
}

// Binary VA: 0xaf4e40
void DataManager::Structure::IntRangeField::SetBool(bool v, uint32_t) {
    const int32_t rawVal = v ? 1 : 0;
    int32_t clamped = (rawVal <= m_max) ? rawVal : m_max;
    if (clamped < m_min) {
        clamped = m_min;
    }
    m_value = clamped;
    m_step = clamped;
}

// Binary VA: 0xaf4e60
void DataManager::Structure::IntRangeField::SetInt(int32_t v, uint32_t) {
    int32_t clamped = (v <= m_max) ? v : m_max;
    if (clamped < m_min) {
        clamped = m_min;
    }
    m_value = clamped;
    m_step = clamped;
}

// Binary VA: 0xaf4e80
void DataManager::Structure::IntRangeField::SetFloat(float v, uint32_t) {
    const int32_t rawVal = static_cast<int32_t>(v);
    int32_t clamped = (rawVal <= m_max) ? rawVal : m_max;
    if (clamped < m_min) {
        clamped = m_min;
    }
    m_value = clamped;
    m_step = clamped;
}

// Binary VA: 0xaf9c90
void DataManager::Structure::IntRangeField::SetString(const char *v, uint32_t) {
    std::sscanf(v, "%d", &m_value);
    int32_t clamped = (m_value <= m_max) ? m_value : m_max;
    if (clamped < m_min) {
        clamped = m_min;
    }
    m_value = clamped;
    m_step = clamped;
}

// Binary VA: 0xac8eb0 (external; tail-call preserves r0 TweakerValueBase*)
void DataManager::Structure::IntRangeField::GenerateTweaker(Tweakable &tweakable) {
    sub_AC8EB0(reinterpret_cast<uint32_t *>(this), &tweakable);
}

void DataManager::Structure::IntRangeField::VerifyLayout() {
    static_assert(sizeof(IntRangeField) == 72, "IntRangeField size mismatch");
    static_assert(alignof(IntRangeField) == 4, "IntRangeField align mismatch");
    static_assert(offsetof(IntRangeField, m_min) == 0x3c, "IntRangeField::m_min mismatch");
    static_assert(offsetof(IntRangeField, m_max) == 0x40, "IntRangeField::m_max mismatch");
    static_assert(offsetof(IntRangeField, m_step) == 0x44, "IntRangeField::m_step mismatch");
}

// ============================================================================
// 18. FloatRangeField (sizeof == 72)
// Note: m_step (+0x44) stores the unclamped raw value in v1.8.2f.
// ============================================================================

DataManager::Structure::FloatRangeField::FloatRangeField()
    : FloatField("frange"), m_min(0.0f), m_max(0.0f), m_step(0.0f) {}
DataManager::Structure::FloatRangeField::~FloatRangeField() = default;

// Binary VA: 0xaf6ea0
DataManager::Structure::Field *DataManager::Structure::FloatRangeField::CreateInstance() const {
    return AllocFieldInstance<FloatRangeField>();
}

// Binary VA: 0xa958f0
void DataManager::Structure::FloatRangeField::Clone(const Field *other) {
    if (other != nullptr && std::strcmp(other->m_typeName, m_typeName) == 0) {
        const FloatRangeField *src = static_cast<const FloatRangeField *>(other);
        m_min = src->m_min;
        m_max = src->m_max;
    }
}

// Binary VA: 0xabbff0
void DataManager::Structure::FloatRangeField::ParseParams(void *paramMap) {
    uint32_t *mapRaw = reinterpret_cast<uint32_t *>(paramMap);
    m_min = static_cast<float>(std::strtod(CowCStr(*StringMapGetOrInsert(mapRaw, "min")), nullptr));
    m_max = static_cast<float>(std::strtod(CowCStr(*StringMapGetOrInsert(mapRaw, "max")), nullptr));
}

// Binary VA: 0xaf9db0
bool DataManager::Structure::FloatRangeField::ParseValue(const char *str) {
    const int scanned = std::sscanf(str, "%f", &m_value);
    m_step = m_value;
    m_value = std::fmax(std::fmin(m_value, m_max), m_min);
    return scanned != 0;
}

// Binary VA: 0xa95d60
void DataManager::Structure::FloatRangeField::WriteParams(void *doc, void *node) const {
    (void)doc;
    sub_B7E540(reinterpret_cast<int *>(node), reinterpret_cast<glf::Self *>(const_cast<char *>("min")));
    SetXmlAttrDouble(node, "min", static_cast<double>(m_min));
    sub_B7E540(reinterpret_cast<int *>(node), reinterpret_cast<glf::Self *>(const_cast<char *>("max")));
    SetXmlAttrDouble(node, "max", static_cast<double>(m_max));
}

// Binary VA: 0xa98170
void DataManager::Structure::FloatRangeField::WriteValue(void *doc, void *node) const {
    (void)doc;
    // Original v1.8.2f behavior: temporarily restores unclamped raw value (m_step) for XML output, then re-clamps.
    FloatRangeField *self = const_cast<FloatRangeField *>(this);
    self->m_value = self->m_step;
    ScopedCowString valStr;
    GetString(valStr.raw(), 0);
    sub_B7E540(reinterpret_cast<int *>(node), reinterpret_cast<glf::Self *>(const_cast<char *>("value")));
    SetXmlAttrString(node, "value", valStr.c_str());
    self->m_value = std::fmax(std::fmin(self->m_max, self->m_value), self->m_min);
}

// Binary VA: 0xaf4eb0
void DataManager::Structure::FloatRangeField::SetBool(bool v, uint32_t) {
    const float clamped = std::fmax(std::fmin(v ? 1.0f : 0.0f, m_max), m_min);
    m_value = clamped;
    m_step = clamped;
}

// Binary VA: 0xaf4ef0
void DataManager::Structure::FloatRangeField::SetInt(int32_t v, uint32_t) {
    const float clamped = std::fmax(std::fmin(static_cast<float>(v), m_max), m_min);
    m_value = clamped;
    m_step = clamped;
}

// Binary VA: 0xaf4f10
void DataManager::Structure::FloatRangeField::SetFloat(float v, uint32_t) {
    const float clamped = std::fmax(std::fmin(v, m_max), m_min);
    m_value = clamped;
    m_step = clamped;
}

// Binary VA: 0xaf9d50
void DataManager::Structure::FloatRangeField::SetString(const char *v, uint32_t) {
    std::sscanf(v, "%f", &m_value);
    const float clamped = std::fmax(std::fmin(m_max, m_value), m_min);
    m_value = clamped;
    m_step = clamped;
}

// Binary VA: 0xac9600 (external; tail-call preserves r0 TweakerValueBase*)
void DataManager::Structure::FloatRangeField::GenerateTweaker(Tweakable &tweakable) {
    sub_AC9600(this, &tweakable);
}

void DataManager::Structure::FloatRangeField::VerifyLayout() {
    static_assert(sizeof(FloatRangeField) == 72, "FloatRangeField size mismatch");
    static_assert(alignof(FloatRangeField) == 4, "FloatRangeField align mismatch");
    static_assert(offsetof(FloatRangeField, m_min) == 0x3c, "FloatRangeField::m_min mismatch");
    static_assert(offsetof(FloatRangeField, m_max) == 0x40, "FloatRangeField::m_max mismatch");
    static_assert(offsetof(FloatRangeField, m_step) == 0x44, "FloatRangeField::m_step mismatch");
}

// ============================================================================
// 19. StringField (sizeof == 60)
// ============================================================================

DataManager::Structure::StringField::StringField()
    : Field("string"), m_value{EmptyCowStringPtr()} {}

// Binary VA: 0xafb090 (D1) / 0xafb5f0 (D0)
DataManager::Structure::StringField::~StringField() {
    CowDestroy(m_value);
}

// Binary VA: 0xaf7630
DataManager::Structure::Field *DataManager::Structure::StringField::CreateInstance() const {
    return AllocFieldInstance<StringField>();
}

// Binary VA: 0xa9f960
void DataManager::Structure::StringField::CompileCppLoad(void *stream) const {
    char lineBuf[140];
    const char *fieldName = CowCStr(m_name);
    WriteStreamBytes(stream, "\t{\n", 3);
    WriteStreamBytes(stream, "\t\tuint32 sz;\n", 13);
    WriteStreamBytes(stream, "\t\tstream->ReadAs(sz);\n", 22);
    std::sprintf(lineBuf, "\t\t%s = (const char*)gll_new byte[sz+1];\n", fieldName);
    WriteStreamCStr(stream, lineBuf);
    std::sprintf(lineBuf, "\t\tstream->Read((byte*)%s, sz);\n", fieldName);
    WriteStreamCStr(stream, lineBuf);
    std::sprintf(lineBuf, "\t\t((char*)%s)[sz] = '\\0';\n", fieldName);
    WriteStreamCStr(stream, lineBuf);
    WriteStreamBytes(stream, "\t}\n", 3);
}

// Binary VA: 0xa9f7e0
void DataManager::Structure::StringField::CompileCppUnload(void *stream) const {
    char lineBuf[140];
    const char *fieldName = CowCStr(m_name);
    std::sprintf(lineBuf, "\tGLF_ASSERT(%s);\n", fieldName);
    WriteStreamCStr(stream, lineBuf);
    std::sprintf(lineBuf, "\tgll_delete[] %s;\n", fieldName);
    WriteStreamCStr(stream, lineBuf);
    std::sprintf(lineBuf, "\t%s = 0;\n", fieldName);
    WriteStreamCStr(stream, lineBuf);
}

// Binary VA: 0xa95380
void DataManager::Structure::StringField::CompileBin(void *stream) const {
    uint32_t len = CowLen(m_value);
    WriteStreamBytes(stream, &len, sizeof(len));
    WriteStreamBytes(stream, CowCStr(m_value), CowLen(m_value));
}

// Binary VA: 0xaf4f30
bool DataManager::Structure::StringField::GetBool(uint32_t) const {
    return CowLen(m_value) != 0;
}

// Binary VA: 0xa95d20
int32_t DataManager::Structure::StringField::GetInt(uint32_t) const {
    return static_cast<int32_t>(std::strtol(CowCStr(m_value), nullptr, 10));
}

// Binary VA: 0xa95cd0 (double return preserves ARM32 softfp x87 st(0) ABI parity)
double DataManager::Structure::StringField::GetFloat(uint32_t) const {
    return static_cast<double>(static_cast<float>(std::strtod(CowCStr(m_value), nullptr)));
}

// Binary VA: 0xaf6ba0
void DataManager::Structure::StringField::GetString(void *outStr, uint32_t) const {
    g4_std::string::assign_str(outStr, const_cast<G4CowStringSlot *>(&m_value));
}

// Binary VA: 0xafba30 (x86 0x1b163e4 = "0", 0x1b1b7d7 = "1")
void DataManager::Structure::StringField::SetBool(bool v, uint32_t) {
    CowAssign(m_value, v ? "1" : "0", 1u);
}

// Binary VA: 0xa9a170
void DataManager::Structure::StringField::SetInt(int32_t v, uint32_t) {
    char *buf = reinterpret_cast<char *>(&byte_20DD4E3);
    std::sprintf(buf, "%d", v);
    CowAssignCStr(m_value, buf);
}

// Binary VA: 0xa9a100
void DataManager::Structure::StringField::SetFloat(float v, uint32_t) {
    char *buf = reinterpret_cast<char *>(&byte_20DD4F2);
    std::sprintf(buf, "%f", static_cast<double>(v));
    CowAssignCStr(m_value, buf);
}

// Binary VA: 0xafb9e0
void DataManager::Structure::StringField::SetString(const char *v, uint32_t) {
    CowAssignCStr(m_value, v);
}

// Binary VA: 0xaf4f40
const char *DataManager::Structure::StringField::GetCompiledType() const {
    return "const char*";
}

// Binary VA: 0xafbca0
void DataManager::Structure::StringField::GetCompiledValue(void *outStr) const {
    g4_std_compat::string_assign(outStr, "\"", 1u);
    g4_std::string::append_str(outStr, const_cast<G4CowStringSlot *>(&m_value));
    g4_std::string::append(outStr, "\"", 1u);
}

// Binary VA: 0xafb9a0
void DataManager::Structure::StringField::GetCppType(void *outStr) const {
    g4_std_compat::string_assign(outStr, "char*", 5u);
}

// Binary VA: 0xafbc20
void DataManager::Structure::StringField::GetCppValue(void *outStr) const {
    g4_std_compat::string_assign(outStr, "\"", 1u);
    g4_std::string::append_str(outStr, const_cast<G4CowStringSlot *>(&m_value));
    g4_std::string::append(outStr, "\"", 1u);
}

// Binary VA: 0xa9a060
void DataManager::Structure::StringField::GetCppLoader(void *outStr) const {
    char buf[524];
    const char *fieldName = CowCStr(m_name);
    std::sprintf(
        buf,
        "\t{\n"
        "\t\tuint32 sz;\n"
        "\t\ts->readAs(sz);\n"
        "\t\t%s = (char*)gll_new byte[sz+1];\n"
        "\t\ts->read((byte*)%s, sz);\n"
        "\t\t%s[sz] = '\\0';\n"
        "\t}\n",
        fieldName,
        fieldName,
        fieldName);
    g4_std_compat::string_assign(outStr, buf, std::strlen(buf));
}

// Binary VA: 0xa99fc0
void DataManager::Structure::StringField::GetCppUnloader(void *outStr) const {
    char buf[524];
    const char *fieldName = CowCStr(m_name);
    std::sprintf(buf, "\tassert(%s);\n\tgll_delete[] %s;\n\t%s = 0;\n", fieldName, fieldName, fieldName);
    g4_std_compat::string_assign(outStr, buf, std::strlen(buf));
}

// Binary VA: 0xa953e0
void DataManager::Structure::StringField::ExportBinary(void *stream) const {
    uint32_t len = CowLen(m_value);
    WriteStreamBytes(stream, &len, sizeof(len));
    WriteStreamBytes(stream, CowCStr(m_value), len);
}

void DataManager::Structure::StringField::VerifyLayout() {
    static_assert(sizeof(StringField) == 60, "StringField size mismatch");
    static_assert(alignof(StringField) == 4, "StringField align mismatch");
    static_assert(offsetof(StringField, m_value) == 0x38, "StringField::m_value mismatch");
}

// ============================================================================
// 20. EnumField (sizeof == 68)
// ============================================================================

DataManager::Structure::EnumField::EnumField()
    : IntField("enum"),
      m_enumType{EmptyCowStringPtr()},
      m_enumValue{EmptyCowStringPtr()} {}

// Binary VA: 0xafb490 (D1) / 0xafb6a0 (D0)
DataManager::Structure::EnumField::~EnumField() {
    CowDestroy(m_enumValue);
    CowDestroy(m_enumType);
}

// Binary VA: 0xaf7520
DataManager::Structure::Field *DataManager::Structure::EnumField::CreateInstance() const {
    return AllocFieldInstance<EnumField>();
}

// Binary VA: 0xaf4f60
void DataManager::Structure::EnumField::Refresh() {
    GetString(&m_defaultStr, 0);
    SetString(CowCStr(m_defaultStr), 0);
}

// Binary VA: 0xaf4fb0
bool DataManager::Structure::EnumField::GetBool(uint32_t) const {
    return m_value != 0;
}

// Binary VA: 0xaf4fc0
int32_t DataManager::Structure::EnumField::GetInt(uint32_t) const {
    return m_value;
}

// Binary VA: 0xaf4fd0 (double return preserves ARM32 softfp x87 st(0) ABI parity)
double DataManager::Structure::EnumField::GetFloat(uint32_t) const {
    return static_cast<double>(static_cast<float>(m_value));
}

// Binary VA: 0xa98800
void DataManager::Structure::EnumField::GetString(void *outStr, uint32_t) const {
    uint32_t *outRaw = reinterpret_cast<uint32_t *>(outStr);
    if (CowLen(m_enumType) == 0) {
        g4_std::string::clear(outRaw, 0, *reinterpret_cast<uint32_t *>(*outRaw - 12), 0);
        return;
    }
    g4_std::string::assign_str(outRaw, const_cast<G4CowStringSlot *>(&m_enumType));
    g4_std::string::append(static_cast<int>(reinterpret_cast<uintptr_t>(outRaw)), ".", 1u);
    g4_std::string::append_str(outRaw, const_cast<G4CowStringSlot *>(&m_enumValue));
}

void DataManager::Structure::EnumField::SetBool(bool, uint32_t) {}
void DataManager::Structure::EnumField::SetInt(int32_t, uint32_t) {}
void DataManager::Structure::EnumField::SetFloat(float, uint32_t) {}

// Binary VA: 0xabfae0 (external)
void DataManager::Structure::EnumField::SetString(const char *v, uint32_t) {
    sub_ABFAE0(reinterpret_cast<uint32_t *>(this), const_cast<char *>(v));
}

// Binary VA: 0xafbee0
void DataManager::Structure::EnumField::GetCompiledValue(void *outStr) const {
    char *buf = reinterpret_cast<char *>(&byte_20DCC34);
    std::sprintf(buf, "%d", m_value);
    g4_std_compat::string_assign(outStr, buf, std::strlen(buf));
}

// Binary VA: 0xa9a680 (x86 0x1b163e4 = "0")
void DataManager::Structure::EnumField::GetCppValue(void *outStr) const {
    if (CowLen(m_enumType) == 0) {
        g4_std_compat::string_assign(outStr, "0", 1u);
        return;
    }
    g4_std::string::assign_str(outStr, const_cast<G4CowStringSlot *>(&m_enumType));
    g4_std::string::append(outStr, "::", 2u);
    g4_std::string::append_str(outStr, const_cast<G4CowStringSlot *>(&m_enumValue));
}

void DataManager::Structure::EnumField::Resolve() {}

// Binary VA: 0xacb460 (tail-calls int-returning sub_ACB460 to preserve r0 TweakerValueBase*)
void DataManager::Structure::EnumField::GenerateTweaker(Tweakable &tweakable) {
    sub_ACB460(reinterpret_cast<uint32_t *>(this),
               static_cast<int>(reinterpret_cast<uintptr_t>(&tweakable)));
}

void DataManager::Structure::EnumField::VerifyLayout() {
    static_assert(sizeof(EnumField) == 68, "EnumField size mismatch");
    static_assert(alignof(EnumField) == 4, "EnumField align mismatch");
    static_assert(offsetof(EnumField, m_enumType) == 0x3c, "EnumField::m_enumType mismatch");
    static_assert(offsetof(EnumField, m_enumValue) == 0x40, "EnumField::m_enumValue mismatch");
}

// ============================================================================
// 21. FlagField (sizeof == 76)
// ============================================================================

DataManager::Structure::FlagField::FlagField()
    : IntField("flag"),
      m_flagType{EmptyCowStringPtr()},
      m_flagNames{nullptr, nullptr, nullptr} {}

// Binary VA: 0xafbf60 (D1) / 0xafc1b0 (D0)
DataManager::Structure::FlagField::~FlagField() {
    G4CowStringSlot *it = static_cast<G4CowStringSlot *>(m_flagNames.m_start);
    G4CowStringSlot *end = static_cast<G4CowStringSlot *>(m_flagNames.m_finish);
    for (; it != end; ++it) {
        CowDestroy(*it);
    }
    if (m_flagNames.m_start != nullptr) {
        opDelete(m_flagNames.m_start);
    }
    CowDestroy(m_flagType);
}

// Binary VA: 0xaf73f0
DataManager::Structure::Field *DataManager::Structure::FlagField::CreateInstance() const {
    return AllocFieldInstance<FlagField>();
}

// Binary VA: 0xaf5020
void DataManager::Structure::FlagField::Refresh() {
    GetString(&m_defaultStr, 0);
    SetString(CowCStr(m_defaultStr), 0);
}

// Binary VA: 0xaf5070
bool DataManager::Structure::FlagField::GetBool(uint32_t) const {
    return m_value != 0;
}

// Binary VA: 0xaf5080
int32_t DataManager::Structure::FlagField::GetInt(uint32_t) const {
    return m_value;
}

// Binary VA: 0xaf5090 (double return preserves ARM32 softfp x87 st(0) ABI parity)
double DataManager::Structure::FlagField::GetFloat(uint32_t) const {
    return static_cast<double>(static_cast<float>(m_value));
}

// Binary VA: 0xa98650
void DataManager::Structure::FlagField::GetString(void *outStr, uint32_t) const {
    uint32_t *outRaw = reinterpret_cast<uint32_t *>(outStr);
    const G4CowStringSlot *start = static_cast<const G4CowStringSlot *>(m_flagNames.m_start);
    const G4CowStringSlot *end = static_cast<const G4CowStringSlot *>(m_flagNames.m_finish);
    if (CowLen(m_flagType) == 0 || start == end) {
        g4_std::string::clear(outRaw, 0, *reinterpret_cast<uint32_t *>(*outRaw - 12), 0);
        return;
    }

    g4_std::string::assign_str(outRaw, const_cast<G4CowStringSlot *>(&m_flagType));
    g4_std::string::append(static_cast<int>(reinterpret_cast<uintptr_t>(outRaw)), ".", 1u);
    g4_std::string::append_str(outRaw, const_cast<G4CowStringSlot *>(start));

    const size_t count = static_cast<size_t>(end - start);
    for (size_t i = 1; i < count; ++i) {
        g4_std::string::append(static_cast<int>(reinterpret_cast<uintptr_t>(outRaw)), "|", 1u);
        g4_std::string::append_str(outRaw, const_cast<G4CowStringSlot *>(&start[i]));
    }
}

void DataManager::Structure::FlagField::SetBool(bool, uint32_t) {}
void DataManager::Structure::FlagField::SetInt(int32_t, uint32_t) {}
void DataManager::Structure::FlagField::SetFloat(float, uint32_t) {}

// Binary VA: 0xac7880
void DataManager::Structure::FlagField::SetString(const char *v, uint32_t) {
    char *mutableInput = const_cast<char *>(v);
    char *dotPos = std::strchr(mutableInput, '.');
    if (dotPos != nullptr) {
        // Original v1.8.2f behavior: temporarily NUL-terminates '.' delimiter in place.
        *dotPos = '\0';
        int *dm = xmldata::DataManager::GetInstance();
        ++dm[26];
        ScopedCowString flagKey(mutableInput);
        void *found = RbTreeFindExact(dm + 9, reinterpret_cast<void *>(static_cast<uintptr_t>(dm[10])), flagKey.keyPtr());
        if (found == nullptr) {
            xmldata::DataManager::LogError("Can't find flag '%s.%s'\n", mutableInput, dotPos + 1);
        } else {
            CowAssignCStr(m_flagType, mutableInput);
            sub_AC7370(reinterpret_cast<uint32_t *>(this), dotPos + 1);
        }
        *dotPos = '.';
        return;
    }

    if (CowLen(m_flagType) != 0) {
        sub_AC7370(reinterpret_cast<uint32_t *>(this), mutableInput);
    } else if (v != nullptr && *v != '\0') {
        xmldata::DataManager::LogError("Invalid flag '%s'\n", v);
    } else {
        g4_std::string::clear(reinterpret_cast<uint32_t *>(&m_flagType), 0, 0, 0);
        G4CowStringSlot *it = static_cast<G4CowStringSlot *>(m_flagNames.m_start);
        G4CowStringSlot *end = static_cast<G4CowStringSlot *>(m_flagNames.m_finish);
        for (; it != end; ++it) {
            CowDestroy(*it);
        }
        m_flagNames.m_finish = m_flagNames.m_start;
        m_value = 0;
    }
}

// Binary VA: 0xafbe70
void DataManager::Structure::FlagField::GetCompiledValue(void *outStr) const {
    char *buf = reinterpret_cast<char *>(&byte_20DCC34);
    std::sprintf(buf, "%d", m_value);
    g4_std_compat::string_assign(outStr, buf, std::strlen(buf));
}

// Binary VA: 0xa9a720 (x86 0x1b163e4 = "0")
void DataManager::Structure::FlagField::GetCppValue(void *outStr) const {
    int *outRaw = reinterpret_cast<int *>(outStr);
    g4_std::string::clear(outRaw, 0, *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*outRaw) - 12), 0);

    const G4CowStringSlot *start = static_cast<const G4CowStringSlot *>(m_flagNames.m_start);
    const size_t count = static_cast<size_t>(
        static_cast<const G4CowStringSlot *>(m_flagNames.m_finish) - start);
    for (size_t i = 0; i < count; ++i) {
        if (i != 0) {
            g4_std::string::append(static_cast<int>(reinterpret_cast<uintptr_t>(outRaw)), "|", 1u);
        }
        g4_std::string::append_str(outRaw, const_cast<G4CowStringSlot *>(&m_flagType));
        g4_std::string::append(static_cast<int>(reinterpret_cast<uintptr_t>(outRaw)), "::", 2u);
        g4_std::string::append_str(outRaw, const_cast<G4CowStringSlot *>(&start[i]));
    }

    if (*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*outRaw) - 12) == 0) {
        g4_std_compat::string_assign(static_cast<int>(reinterpret_cast<uintptr_t>(outRaw)), "0", 1u);
    }
}

void DataManager::Structure::FlagField::Resolve() {}

// Binary VA: 0xacad90 (tail-calls int-returning sub_ACAD90 to preserve r0 TweakerValueBase*)
void DataManager::Structure::FlagField::GenerateTweaker(Tweakable &tweakable) {
    sub_ACAD90(reinterpret_cast<uint32_t *>(this),
               static_cast<int>(reinterpret_cast<uintptr_t>(&tweakable)));
}

void DataManager::Structure::FlagField::VerifyLayout() {
    static_assert(sizeof(FlagField) == 76, "FlagField size mismatch");
    static_assert(alignof(FlagField) == 4, "FlagField align mismatch");
    static_assert(offsetof(FlagField, m_flagType) == 0x3c, "FlagField::m_flagType mismatch");
    static_assert(offsetof(FlagField, m_flagNames) == 0x40, "FlagField::m_flagNames mismatch");
}

// ============================================================================
// 22. OidField (sizeof == 68)
// ============================================================================

DataManager::Structure::OidField::OidField()
    : IntField("oid", -1),
      m_oidArray{EmptyCowStringPtr()},
      m_oidEntry{EmptyCowStringPtr()} {}

// Binary VA: 0xafb540 (D1) / 0xafb760 (D0)
DataManager::Structure::OidField::~OidField() {
    CowDestroy(m_oidEntry);
    CowDestroy(m_oidArray);
}

// Binary VA: 0xaf72c0
DataManager::Structure::Field *DataManager::Structure::OidField::CreateInstance() const {
    return AllocFieldInstance<OidField>();
}

// Binary VA: 0xaf50e0
void DataManager::Structure::OidField::Refresh() {
    GetString(&m_defaultStr, 0);
    SetString(CowCStr(m_defaultStr), 0);
}

// Binary VA: 0xaf5130
bool DataManager::Structure::OidField::GetBool(uint32_t) const {
    return m_value != -1;
}

// Binary VA: 0xaf5140
int32_t DataManager::Structure::OidField::GetInt(uint32_t) const {
    return m_value;
}

// Binary VA: 0xaf5150 (double return preserves ARM32 softfp x87 st(0) ABI parity)
double DataManager::Structure::OidField::GetFloat(uint32_t) const {
    return static_cast<double>(static_cast<float>(m_value));
}

// Binary VA: 0xa98760
void DataManager::Structure::OidField::GetString(void *outStr, uint32_t) const {
    uint32_t *outRaw = reinterpret_cast<uint32_t *>(outStr);
    if (CowLen(m_oidArray) == 0) {
        g4_std::string::clear(outRaw, 0, *reinterpret_cast<uint32_t *>(*outRaw - 12), 0);
        return;
    }
    g4_std::string::assign_str(outRaw, const_cast<G4CowStringSlot *>(&m_oidArray));
    g4_std::string::append(static_cast<int>(reinterpret_cast<uintptr_t>(outRaw)), ".", 1u);
    g4_std::string::append_str(outRaw, const_cast<G4CowStringSlot *>(&m_oidEntry));
}

void DataManager::Structure::OidField::SetBool(bool, uint32_t) {}
void DataManager::Structure::OidField::SetInt(int32_t, uint32_t) {}
void DataManager::Structure::OidField::SetFloat(float, uint32_t) {}

// Binary VA: 0xa9a5e0
void DataManager::Structure::OidField::SetString(const char *v, uint32_t) {
    char *mutableInput = const_cast<char *>(v);
    char *dotPos = std::strchr(mutableInput, '.');
    if (dotPos != nullptr) {
        // Original v1.8.2f behavior: NUL-terminates '.' in place (does not restore).
        *dotPos = '\0';
        CowAssignCStr(m_oidArray, mutableInput);
        CowAssignCStr(m_oidEntry, dotPos + 1);
    }
    m_value = -1;
}

// Binary VA: 0xafbe00
void DataManager::Structure::OidField::GetCompiledValue(void *outStr) const {
    char *buf = reinterpret_cast<char *>(&byte_20DCC34);
    std::sprintf(buf, "%d", m_value);
    g4_std_compat::string_assign(outStr, buf, std::strlen(buf));
}

// Binary VA: 0xafbd90
void DataManager::Structure::OidField::GetCppValue(void *outStr) const {
    char *buf = reinterpret_cast<char *>(&byte_20DCC34);
    std::sprintf(buf, "%d", m_value);
    g4_std_compat::string_assign(outStr, buf, std::strlen(buf));
}

// Binary VA: 0xac0510
void DataManager::Structure::OidField::Resolve() {
    int *dm = xmldata::DataManager::GetInstance();
    ++dm[32];

    int32_t resolvedIdx = -1;
    if (CowLen(m_oidArray) != 0 && CowLen(m_oidEntry) != 0) {
        char *arrayName = const_cast<char *>(CowCStr(m_oidArray));
        char *entryName = const_cast<char *>(CowCStr(m_oidEntry));
        const int dmAddr = static_cast<int>(reinterpret_cast<uintptr_t>(xmldata::DataManager::GetInstance()));
        if (static_cast<uint8_t>(sub_AB92B0(dmAddr, arrayName)) != 0) {
            const int arrayObj = sub_AB9480(
                static_cast<int>(reinterpret_cast<uintptr_t>(xmldata::DataManager::GetInstance())),
                arrayName);
            if (static_cast<uint8_t>(sub_AB9A20(arrayObj, entryName)) != 0) {
                uint32_t *arrayPtr = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(
                    sub_AB9480(static_cast<int>(reinterpret_cast<uintptr_t>(xmldata::DataManager::GetInstance())),
                               arrayName)));
                resolvedIdx = sub_AB9550(arrayPtr, entryName);
            } else {
                xmldata::DataManager::LogError("Can't Resolve OID of '%s.%s'\n", arrayName, entryName);
            }
        } else {
            xmldata::DataManager::LogError("Can't Resolve OID of '%s.%s'\n", arrayName, entryName);
        }
    }
    m_value = resolvedIdx;
}

// Binary VA: 0xacb020 (tail-calls int-returning sub_ACB020 to preserve r0 TweakerValueBase*)
void DataManager::Structure::OidField::GenerateTweaker(Tweakable &tweakable) {
    sub_ACB020(reinterpret_cast<uint32_t *>(this),
               static_cast<int>(reinterpret_cast<uintptr_t>(&tweakable)));
}

void DataManager::Structure::OidField::VerifyLayout() {
    static_assert(sizeof(OidField) == 68, "OidField size mismatch");
    static_assert(alignof(OidField) == 4, "OidField align mismatch");
    static_assert(offsetof(OidField, m_oidArray) == 0x3c, "OidField::m_oidArray mismatch");
    static_assert(offsetof(OidField, m_oidEntry) == 0x40, "OidField::m_oidEntry mismatch");
}

// ============================================================================
// 23. ListField (sizeof == 72)
// ============================================================================

DataManager::Structure::ListField::ListField()
    : Field("list", true),
      m_elements{nullptr, nullptr, nullptr},
      m_templateField(nullptr) {}

// Binary VA: 0xafafc0 (D1) / 0xafb820 (D0)
DataManager::Structure::ListField::~ListField() {
    Field **base = static_cast<Field **>(m_elements.m_start);
    const size_t count = static_cast<size_t>(static_cast<Field **>(m_elements.m_finish) - base);
    for (size_t i = 0; i < count; ++i) {
        Field *elem = static_cast<Field **>(m_elements.m_start)[i];
        if (elem != nullptr) {
            G4_VCALL<void>(elem, 4);
        }
    }
    if (m_elements.m_start != nullptr) {
        opDelete(m_elements.m_start);
    }
}

// Binary VA: 0xaf76b0
DataManager::Structure::Field *DataManager::Structure::ListField::CreateInstance() const {
    return AllocFieldInstance<ListField>();
}

// Binary VA: 0xa96760
void DataManager::Structure::ListField::Clone(const Field *other) {
    if (other != nullptr && std::strcmp(other->m_typeName, m_typeName) == 0) {
        const ListField *src = static_cast<const ListField *>(other);
        m_templateField->Clone(src->m_templateField);
    }
}

// Binary VA: 0xa95460
void DataManager::Structure::ListField::ParseParams(void *paramMap) {
    m_templateField->ParseParams(paramMap);
}

// Binary VA: 0xa991e0
bool DataManager::Structure::ListField::ParseValue(const char *str) {
    if (str == nullptr || *str == '\0') {
        return str != nullptr;
    }

    // Original v1.8.2f behavior: temporarily NUL-terminates '^' delimiters in place.
    char *token = const_cast<char *>(str);
    FieldFactoryFn factory = reinterpret_cast<FieldFactoryFn>(static_cast<uintptr_t>(m_field34));
    for (;;) {
        char *caretPos = std::strchr(token, '^');
        if (caretPos != nullptr) {
            *caretPos = '\0';
        }

        Field *elem = reinterpret_cast<Field *>(static_cast<uintptr_t>(factory()));
        elem->Clone(m_templateField);
        elem->ParseValue(token);

        Field **finish = static_cast<Field **>(m_elements.m_finish);
        Field **endOfStorage = static_cast<Field **>(m_elements.m_endOfStorage);
        if (finish == endOfStorage) {
            Field **start = static_cast<Field **>(m_elements.m_start);
            const size_t oldCount = static_cast<size_t>(finish - start);
            const size_t newCap = (oldCount != 0) ? (oldCount * 2) : 1;
            const size_t newBytes = newCap * sizeof(Field *);
            Field **newBuf = static_cast<Field **>(
                reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(newBytes))));
            if (oldCount != 0) {
                std::memmove(newBuf, start, oldCount * sizeof(Field *));
            }
            newBuf[oldCount] = elem;
            if (start != nullptr) {
                opDelete(start);
            }
            m_elements.m_start = newBuf;
            m_elements.m_finish = newBuf + oldCount + 1;
            m_elements.m_endOfStorage = newBuf + newCap;
        } else {
            if (finish != nullptr) {
                *finish = elem;
            }
            m_elements.m_finish = finish + 1;
        }

        if (caretPos == nullptr) {
            return true;
        }
        *caretPos = '^';
        token = caretPos + 1;
        if (*token == '\0') {
            return true;
        }
    }
}

// Binary VA: 0xaf51a0
void DataManager::Structure::ListField::WriteParams(void *doc, void *node) const {
    m_templateField->WriteParams(doc, node);
}

// Binary VA: 0xa99cd0
void DataManager::Structure::ListField::WriteValue(void *doc, void *node) const {
    ScopedCowString joined;
    ScopedCowString itemVal;
    const size_t count = static_cast<size_t>(
        static_cast<Field *const *>(m_elements.m_finish) - static_cast<Field *const *>(m_elements.m_start));
    for (size_t i = 0; i < count; ++i) {
        const Field *elem = static_cast<Field *const *>(m_elements.m_start)[i];
        elem->WriteValue(doc, node);
        CowAssignCStr(itemVal.slot, GetXmlAttrValue(node, "value"));
        sub_B7E540(reinterpret_cast<int *>(node), reinterpret_cast<glf::Self *>(const_cast<char *>("value")));
        if (itemVal.length() != 0) {
            if (joined.length() != 0) {
                g4_std::string::append(joined.raw(), "^", 1u);
            }
            g4_std::string::append_str(joined.raw(), itemVal.raw());
        }
    }
    sub_B7E540(reinterpret_cast<int *>(node), reinterpret_cast<glf::Self *>(const_cast<char *>("value")));
    SetXmlAttrString(node, "value", joined.c_str());
}

// Binary VA: 0xa9f6c0
void DataManager::Structure::ListField::CompileCppInit(void *stream) const {
    char lineBuf[140];
    const char *fieldName = CowCStr(m_name);
    std::sprintf(lineBuf, "\t%s = 0;\n", fieldName);
    WriteStreamCStr(stream, lineBuf);
    std::sprintf(lineBuf, "\t%sSize = 0;\n", fieldName);
    WriteStreamCStr(stream, lineBuf);
}

// Binary VA: 0xa9f460
void DataManager::Structure::ListField::CompileCppLoad(void *stream) const {
    char lineBuf[156];
    const char *fieldName = CowCStr(m_name);

    WriteStreamBytes(stream, "\t{\n", 3);
    WriteStreamBytes(stream, "\t\tuint32 sz;\n", 13);
    WriteStreamBytes(stream, "\t\tstream->ReadAs(sz);\n", 22);
    WriteStreamBytes(stream, "\n", 1);
    WriteStreamBytes(stream, "\t\tif(sz > 0)\n", 13);
    WriteStreamBytes(stream, "\t\t{\n", 4);
    std::sprintf(lineBuf, "\t\t\t%s = gll_new %s[sz];\n", fieldName, GetCompiledType());
    WriteStreamCStr(stream, lineBuf);
    std::sprintf(lineBuf, "\t\t\t%sSize = sz;\n", fieldName);
    WriteStreamCStr(stream, lineBuf);
    WriteStreamBytes(stream, "\n\t\t\tfor(size_t i = 0; i < sz; ++i)\n", 35);
    WriteStreamBytes(stream, "\t\t\t{\n", 5);

    CowAssignSlot(m_templateField->m_name, m_name);
    g4_std::string::append(&m_templateField->m_name, "[i]", 3u);
    m_templateField->CompileCppLoad(stream);

    WriteStreamBytes(stream, "\t\t\t}\n", 5);
    WriteStreamBytes(stream, "\t\t}\n", 4);
    WriteStreamBytes(stream, "\t}\n", 3);
}

// Binary VA: 0xa9f180
void DataManager::Structure::ListField::CompileCppUnload(void *stream) const {
    char lineBuf[140];
    const char *fieldName = CowCStr(m_name);

    std::sprintf(lineBuf, "\tif(%s)\n", fieldName);
    WriteStreamCStr(stream, lineBuf);
    WriteStreamBytes(stream, "\t{\n", 3);
    std::sprintf(lineBuf, "\t\tfor(size_t i = 0; i < %sSize; ++i)\n", fieldName);
    WriteStreamCStr(stream, lineBuf);
    WriteStreamBytes(stream, "\t\t{\n", 4);

    CowAssignSlot(m_templateField->m_name, m_name);
    g4_std::string::append(&m_templateField->m_name, "[i]", 3u);
    m_templateField->CompileCppUnload(stream);

    WriteStreamBytes(stream, "\t\t}\n\n", 5);
    std::sprintf(lineBuf, "\t\tgll_delete[] %s;\n", fieldName);
    WriteStreamCStr(stream, lineBuf);
    std::sprintf(lineBuf, "\t\t%s = 0;\n", fieldName);
    WriteStreamCStr(stream, lineBuf);
    std::sprintf(lineBuf, "\t\t%sSize = 0;\n", fieldName);
    WriteStreamCStr(stream, lineBuf);
    WriteStreamBytes(stream, "\t}\n", 3);
}

// Binary VA: 0xa9f050
void DataManager::Structure::ListField::CompileHpp(void *stream) const {
    char lineBuf[140];
    const char *fieldName = CowCStr(m_name);
    std::sprintf(lineBuf, "\t%s* %s;\n", GetCompiledType(), fieldName);
    WriteStreamCStr(stream, lineBuf);
    std::sprintf(lineBuf, "\tuint32 %sSize;\n", fieldName);
    WriteStreamCStr(stream, lineBuf);
}

// Binary VA: 0xa95480
void DataManager::Structure::ListField::CompileBin(void *stream) const {
    uint32_t count = static_cast<uint32_t>(
        static_cast<Field *const *>(m_elements.m_finish) - static_cast<Field *const *>(m_elements.m_start));
    WriteStreamBytes(stream, &count, sizeof(count));
    for (uint32_t i = 0; i < count; ++i) {
        static_cast<Field *const *>(m_elements.m_start)[i]->CompileBin(stream);
    }
}

// Binary VA: 0xa954f0
void DataManager::Structure::ListField::Refresh() {
    const size_t count = static_cast<size_t>(
        static_cast<Field **>(m_elements.m_finish) - static_cast<Field **>(m_elements.m_start));
    for (size_t i = 0; i < count; ++i) {
        static_cast<Field **>(m_elements.m_start)[i]->Refresh();
    }
}

// Binary VA: 0xaf51d0
uint32_t DataManager::Structure::ListField::GetSize() const {
    return static_cast<uint32_t>(
        static_cast<Field *const *>(m_elements.m_finish) - static_cast<Field *const *>(m_elements.m_start));
}

// Binary VA: 0xaf51e0
bool DataManager::Structure::ListField::GetBool(uint32_t idx) const {
    return static_cast<Field *const *>(m_elements.m_start)[idx]->GetBool(0);
}

// Binary VA: 0xaf5210
int32_t DataManager::Structure::ListField::GetInt(uint32_t idx) const {
    return static_cast<Field *const *>(m_elements.m_start)[idx]->GetInt(0);
}

// Binary VA: 0xaf5240 (double return preserves ARM32 softfp x87 st(0) ABI parity)
double DataManager::Structure::ListField::GetFloat(uint32_t idx) const {
    return static_cast<Field *const *>(m_elements.m_start)[idx]->GetFloat(0);
}

// Binary VA: 0xaf5270
void DataManager::Structure::ListField::GetString(void *outStr, uint32_t idx) const {
    static_cast<Field *const *>(m_elements.m_start)[idx]->GetString(outStr, 0);
}

// Binary VA: 0xaf52a0
void DataManager::Structure::ListField::SetBool(bool v, uint32_t idx) {
    static_cast<Field **>(m_elements.m_start)[idx]->SetBool(v, 0);
}

// Binary VA: 0xaf52d0
void DataManager::Structure::ListField::SetInt(int32_t v, uint32_t idx) {
    static_cast<Field **>(m_elements.m_start)[idx]->SetInt(v, 0);
}

// Binary VA: 0xaf5300
void DataManager::Structure::ListField::SetFloat(float v, uint32_t idx) {
    static_cast<Field **>(m_elements.m_start)[idx]->SetFloat(v, 0);
}

// Binary VA: 0xaf5330
void DataManager::Structure::ListField::SetString(const char *v, uint32_t idx) {
    static_cast<Field **>(m_elements.m_start)[idx]->SetString(v, 0);
}

// Binary VA: 0xaf5360
const char *DataManager::Structure::ListField::GetCompiledType() const {
    return m_templateField->GetCompiledType();
}

// Binary VA: 0xafa7f0
void DataManager::Structure::ListField::GetCppType(void *outStr) const {
    m_templateField->GetCppType(outStr);
    g4_std::string::append(outStr, "*", 1u);
}

// Binary VA: 0xa99ed0
void DataManager::Structure::ListField::GetCppValue(void *outStr) const {
    ScopedCowString elemVal;
    g4_std_compat::string_assign(outStr, "{", 1u);
    const size_t count = static_cast<size_t>(
        static_cast<Field *const *>(m_elements.m_finish) - static_cast<Field *const *>(m_elements.m_start));
    for (size_t i = 0; i < count; ++i) {
        if (i != 0) {
            g4_std::string::append(outStr, ", ", 2u);
        }
        static_cast<Field *const *>(m_elements.m_start)[i]->GetCppValue(elemVal.raw());
        g4_std::string::append_str(outStr, elemVal.raw());
    }
    g4_std::string::append(outStr, "}", 1u);
}

// Binary VA: 0xa9a4c0
void DataManager::Structure::ListField::GetCppLoader(void *outStr) const {
    ScopedCowString cppType;
    ScopedCowString elemLoader;
    const char *fieldName = CowCStr(m_name);

    CowAssignSlot(m_templateField->m_name, m_name);
    g4_std::string::append(&m_templateField->m_name, "[i]", 3u);
    m_templateField->GetCppType(cppType.raw());
    m_templateField->GetCppLoader(elemLoader.raw());

    char buf[1024];
    std::sprintf(
        buf,
        "\t{\n"
        "\t\tuint32 sz;\n"
        "\t\ts->readAs(sz);\n"
        "\n"
        "\t\tif(sz > 0)\n"
        "\t\t{\n"
        "\t\t\t%s = gll_new %s[sz];\n"
        "\t\t\t%sSize = sz;\n"
        "\n"
        "\t\t\tfor(size_t i = 0; i < sz; ++i)\n"
        "\t\t\t{\n"
        "%s\t\t\t}\n"
        "\t\t}\n"
        "\t}\n",
        fieldName,
        cppType.c_str(),
        fieldName,
        elemLoader.c_str());
    g4_std_compat::string_assign(outStr, buf, std::strlen(buf));
}

// Binary VA: 0xa9a3c0
void DataManager::Structure::ListField::GetCppUnloader(void *outStr) const {
    ScopedCowString elemUnloader;
    const char *fieldName = CowCStr(m_name);

    CowAssignSlot(m_templateField->m_name, m_name);
    g4_std::string::append(&m_templateField->m_name, "[i]", 3u);
    m_templateField->GetCppUnloader(elemUnloader.raw());

    char buf[1024];
    std::sprintf(
        buf,
        "\tif(%s)\n"
        "\t{\n"
        "\t\tfor(size_t i = 0; i < %sSize; ++i)\n"
        "\t\t{\n"
        "%s\t\t}\n"
        "\n"
        "\t\tgll_delete[] %s;\n"
        "\t\t%s = 0;\n"
        "\t\t%sSize = 0;\n"
        "\t}\n",
        fieldName,
        fieldName,
        elemUnloader.c_str(),
        fieldName,
        fieldName,
        fieldName);
    g4_std_compat::string_assign(outStr, buf, std::strlen(buf));
}

// Binary VA: 0xa95530
void DataManager::Structure::ListField::ExportBinary(void *stream) const {
    uint32_t count = static_cast<uint32_t>(
        static_cast<Field *const *>(m_elements.m_finish) - static_cast<Field *const *>(m_elements.m_start));
    WriteStreamBytes(stream, &count, sizeof(count));
    for (uint32_t i = 0; i < count; ++i) {
        static_cast<Field *const *>(m_elements.m_start)[i]->ExportBinary(stream);
    }
}

// Binary VA: 0xa955a0
void DataManager::Structure::ListField::Resolve() {
    const size_t count = static_cast<size_t>(
        static_cast<Field **>(m_elements.m_finish) - static_cast<Field **>(m_elements.m_start));
    for (size_t i = 0; i < count; ++i) {
        static_cast<Field **>(m_elements.m_start)[i]->Resolve();
    }
}

// Binary VA: 0xacaee0 (tail-calls int-returning sub_ACAEE0 to preserve r0 TweakerValueBase*)
void DataManager::Structure::ListField::GenerateTweaker(Tweakable &tweakable) {
    sub_ACAEE0(static_cast<int>(reinterpret_cast<uintptr_t>(this)),
               static_cast<int>(reinterpret_cast<uintptr_t>(&tweakable)));
}

void DataManager::Structure::ListField::VerifyLayout() {
    static_assert(sizeof(ListField) == 72, "ListField size mismatch");
    static_assert(alignof(ListField) == 4, "ListField align mismatch");
    static_assert(offsetof(ListField, m_elements) == 0x38, "ListField::m_elements mismatch");
    static_assert(offsetof(ListField, m_templateField) == 0x44, "ListField::m_templateField mismatch");
}

// ============================================================================
// Wave 4A-1 extern "C" ABI exports (explicit non-virtual qualification!)
// ============================================================================
extern "C" {

// Binary VA: 0xa96840
int32_t g4w4a1_a96840(void *g4p_a1, uint32_t *g4p_node) {
    static_cast<TweakableXMLData *>(g4p_a1)->TweakableXMLData::UpdateXMLValue(g4p_node);
    return 0;
}

// Binary VA: 0xa9fdc0
int32_t g4w4a1_a9fdc0(const void *g4p_a1, void *g4p_a2) {
    static_cast<const DataManager::Array *>(g4p_a1)->DataManager::Array::CompileCpp(g4p_a2);
    return 0;
}

// Binary VA: 0xaa0360
void g4w4a1_aa0360(uint32_t *g4p_a1, void *g4p_a2) {
    reinterpret_cast<const DataManager::Structure *>(g4p_a1)->DataManager::Structure::CompileCpp(g4p_a2);
}

// Binary VA: 0xaa0af0
int32_t g4w4a1_aa0af0(uint32_t *g4p_a1, int32_t *g4p_a2) {
    reinterpret_cast<const DataManager::Array *>(g4p_a1)->DataManager::Array::CompileHpp(g4p_a2);
    return 0;
}

// Binary VA: 0xaa1450
int32_t g4w4a1_aa1450(uint32_t *g4p_a1, char *g4p_a2) {
    reinterpret_cast<const DataManager::Structure *>(g4p_a1)->DataManager::Structure::CompileHpp(g4p_a2);
    return 0;
}

// Binary VA: 0xabe2a0
int32_t g4w4a1_abe2a0(void **g4p_a1, void *g4p_node) {
    return reinterpret_cast<DataManager::Array *>(g4p_a1)->DataManager::Array::Parse(g4p_node) ? 1 : 0;
}

// Binary VA: 0xabf070
int32_t g4w4a1_abf070(uint32_t *g4p_a1, void *g4p_a2) {
    reinterpret_cast<const DataManager::Constant *>(g4p_a1)->DataManager::Constant::CompileHpp(g4p_a2);
    return 0;
}

// Binary VA: 0xadc530
int32_t g4w4a1_adc530(void *g4p_a1, void *g4p_a2) {
    return static_cast<DataManager::Constant *>(g4p_a1)->DataManager::Constant::Parse(g4p_a2) ? 1 : 0;
}

// Binary VA: 0xadcdd0
int32_t g4w4a1_adcdd0(void *g4p_a1, uint32_t *g4p_a2) {
    DataManager::Structure::Field *field =
        static_cast<DataManager::Structure *>(g4p_a1)->DataManager::Structure::AddField(g4p_a2);
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(field));
}

} // extern "C"

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2069468, _ZTVN11DataManager4FileE, 8); // [ZTV] 0x2069468
G4_BIND_VTABLE(off_2069480, _ZTVN11DataManager4FileE, 32); // [ZTV] 0x2069480
G4_BIND_VTABLE(off_20694A8, _ZTVN11DataManager5ArrayE, 8); // [ZTV] 0x20694a8
G4_BIND_VTABLE(off_20694F0, _ZTVN11DataManager5ArrayE, 80); // [ZTV] 0x20694f0
G4_BIND_VTABLE(off_2069508, _ZTVN11DataManager5Array5EntryE, 8); // [ZTV] 0x2069508
G4_BIND_VTABLE(off_2069558, _ZTVN11DataManager5Array5EntryE, 88); // [ZTV] 0x2069558
G4_BIND_VTABLE(off_2069568, _ZTVN11DataManager8ConstantE, 8); // [ZTV] 0x2069568
G4_BIND_VTABLE(off_20695AC, _ZTVN11DataManager8ConstantE, 76); // [ZTV] 0x20695ac
G4_BIND_VTABLE(off_20695C8, _ZTVN11DataManager9StructureE, 8); // [ZTV] 0x20695c8
G4_BIND_VTABLE(off_2069618, _ZTVN11DataManager9StructureE, 88); // [ZTV] 0x2069618
G4_BIND_VTABLE(off_2069628, _ZTVN11DataManager9Structure5FieldE, 8); // [ZTV] 0x2069628
G4_BIND_VTABLE(off_20696BC, _ZTVN11DataManager9Structure5FieldE, 156); // [ZTV] 0x20696bc
G4_BIND_VTABLE(off_20696E8, _ZTVN11DataManager9Structure9BoolFieldE, 8); // [ZTV] 0x20696e8
G4_BIND_VTABLE(off_206977C, _ZTVN11DataManager9Structure9BoolFieldE, 156); // [ZTV] 0x206977c
G4_BIND_VTABLE(off_20697A8, _ZTVN11DataManager9Structure8IntFieldE, 8); // [ZTV] 0x20697a8
G4_BIND_VTABLE(off_206983C, _ZTVN11DataManager9Structure8IntFieldE, 156); // [ZTV] 0x206983c
G4_BIND_VTABLE(off_2069868, _ZTVN11DataManager9Structure8HexFieldE, 8); // [ZTV] 0x2069868
G4_BIND_VTABLE(off_20698FC, _ZTVN11DataManager9Structure8HexFieldE, 156); // [ZTV] 0x20698fc
G4_BIND_VTABLE(off_2069928, _ZTVN11DataManager9Structure10FloatFieldE, 8); // [ZTV] 0x2069928
G4_BIND_VTABLE(off_20699BC, _ZTVN11DataManager9Structure10FloatFieldE, 156); // [ZTV] 0x20699bc
G4_BIND_VTABLE(off_20699E8, _ZTVN11DataManager9Structure13IntRangeFieldE, 8); // [ZTV] 0x20699e8
G4_BIND_VTABLE(off_2069A7C, _ZTVN11DataManager9Structure13IntRangeFieldE, 156); // [ZTV] 0x2069a7c
G4_BIND_VTABLE(off_2069AA8, _ZTVN11DataManager9Structure15FloatRangeFieldE, 8); // [ZTV] 0x2069aa8
G4_BIND_VTABLE(off_2069B3C, _ZTVN11DataManager9Structure15FloatRangeFieldE, 156); // [ZTV] 0x2069b3c
G4_BIND_VTABLE(off_2069B68, _ZTVN11DataManager9Structure11StringFieldE, 8); // [ZTV] 0x2069b68
G4_BIND_VTABLE(off_2069BFC, _ZTVN11DataManager9Structure11StringFieldE, 156); // [ZTV] 0x2069bfc
G4_BIND_VTABLE(off_2069C28, _ZTVN11DataManager9Structure9EnumFieldE, 8); // [ZTV] 0x2069c28
G4_BIND_VTABLE(off_2069CBC, _ZTVN11DataManager9Structure9EnumFieldE, 156); // [ZTV] 0x2069cbc
G4_BIND_VTABLE(off_2069CE8, _ZTVN11DataManager9Structure9FlagFieldE, 8); // [ZTV] 0x2069ce8
G4_BIND_VTABLE(off_2069D7C, _ZTVN11DataManager9Structure9FlagFieldE, 156); // [ZTV] 0x2069d7c
G4_BIND_VTABLE(off_2069DA8, _ZTVN11DataManager9Structure8OidFieldE, 8); // [ZTV] 0x2069da8
G4_BIND_VTABLE(off_2069E3C, _ZTVN11DataManager9Structure8OidFieldE, 156); // [ZTV] 0x2069e3c
G4_BIND_VTABLE(off_2069E68, _ZTVN11DataManager9Structure9ListFieldE, 8); // [ZTV] 0x2069e68
G4_BIND_VTABLE(off_2069EFC, _ZTVN11DataManager9Structure9ListFieldE, 156); // [ZTV] 0x2069efc
G4_BIND_VTABLE(off_2069F18, _ZTV16TweakableXMLData, 8); // [ZTV] 0x2069f18
G4_BIND_VTABLE(off_2069F48, _ZTVN11DataManager8Constant5ValueE, 8); // [ZTV] 0x2069f48
G4_BIND_VTABLE(off_2069F6C, _ZTVN11DataManager8Constant5ValueE, 44); // [ZTV] 0x2069f6c
G4_BIND_VTABLE(off_206A068, _ZTV9IResource, 8); // [ZTV] 0x206a068
G4_BIND_VTABLE(off_206A088, _ZTVN11DataManager4DataE, 8); // [ZTV] 0x206a088
G4_BIND_VTABLE(off_206A0C0, _ZTVN11DataManager9Structure14DebugDataFieldE, 8); // [ZTV] 0x206a0c0
G4_BIND_VTABLE(off_206A0D0, _ZTVN11DataManager10ParentFileE, 8); // [ZTV] 0x206a0d0
// Bound 41 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
