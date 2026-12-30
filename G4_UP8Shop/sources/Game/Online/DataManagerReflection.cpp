#include "Game/Online/DataManagerReflection.h"
#include "Core/Utils/DecompTypes.h"
#include "Core/Data/GlobalSymbols.h"

#include <cstddef>
#include <cstdint>
#include <new>

extern "C" {
void     g4r_a95c10(int32_t, int32_t, int32_t *);
int32_t  g4r_a95f30(int32_t, int32_t);
int32_t  g4r_a95fe0(int32_t, int32_t);
int32_t  g4r_a96090(uint32_t *, int32_t, uint32_t **);
void     g4r_a96350(int32_t, int32_t);
uint8_t  g4r_a96430(uint32_t *, int32_t, uint32_t **);
int32_t  g4r_a96840(int32_t, uint32_t *);
int32_t  g4r_a98090(uint32_t *, int32_t, int32_t *);
void     g4r_a98170(int32_t, int32_t, int32_t *);
void     g4r_a99cd0(int32_t, int32_t, void *);
void    *g4r_a9a3c0(int32_t, int32_t **);
void    *g4r_a9a4c0(int32_t, int32_t **);
int32_t  g4r_a9f180(int32_t, int32_t);
int32_t  g4r_a9f460(uint32_t *, int32_t);
int32_t  g4r_a9f960(int32_t, int32_t);
int32_t  g4r_a9fb40(int32_t, int32_t);
int32_t  g4r_a9fdc0(int32_t, int32_t);
void     g4r_aa0360(uint32_t *, int32_t);
void     g4r_aa0a20(uint32_t *, int32_t);
int32_t  g4r_aa0af0(uint32_t *, int32_t *);
int32_t  g4r_aa1450(uint32_t *, char *);
int32_t  g4r_abb5a0(int32_t, void *);
int32_t  g4r_abb800(int32_t, char *, char *, char *, char *);
int32_t  g4r_abe2a0(void **, void *);
int32_t  g4r_abf070(uint32_t *, int32_t);
void     g4r_abf830(uint32_t *, int32_t, uint32_t **);
int32_t  g4r_acab30(int32_t, int32_t);
int32_t  g4r_acac60(int32_t, int32_t);
int32_t  g4r_acad90(uint32_t *, int32_t);
int32_t  g4r_acaee0(int32_t, int32_t);
int32_t  g4r_acb020(uint32_t *, int32_t);
int32_t  g4r_acb460(uint32_t *, int32_t);
int32_t  g4r_ad53a0(int32_t, void *);
int32_t  g4r_adc100(int32_t, char *, char *, char *);
int32_t  g4r_adc530(int32_t, void *);
int32_t  g4r_adcdd0(int32_t, uint32_t *);
int32_t  g4r_af4a40(int32_t, int32_t);
int32_t  g4r_af4a50(int32_t);
void     g4r_af5650(int32_t, int32_t);
}

namespace xmldata {
namespace base_constant {
int GenerateCpp(uint32_t *a1, int a2);
}
}

namespace {

static inline int g4_ptr32(const void *p) {
    return static_cast<int>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

static inline int32_t g4_ptr32_i32(const void *p) {
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

static inline char *g4_empty_cow_str() {
    return reinterpret_cast<char *>(&dword_213B814);
}

static inline void initRbTreeEmpty(G4RbTreeRaw &tree) {
    tree.m_keyComparePad = 0;
    tree.m_headerColor = 0;
    tree.m_parent = nullptr;
    tree.m_left = &tree.m_headerColor;
    tree.m_right = &tree.m_headerColor;
    tree.m_nodeCount = 0;
}

template <typename T>
static inline DataManager::Structure::Field *allocFieldInstance() {
    void *mem = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(T), 1)));
    return new (mem) T();
}

} // namespace

// ============================================================================
// 1. IResource (off_206A068, 3 slots, sizeof == 20, dsize == 17)
// ============================================================================

IResource::IResource()
    : m_path{g4_empty_cow_str()},
      m_field08(0),
      m_field0C(0),
      m_isRegistered(false) {}

IResource::~IResource() {
    sub_AAFDE0(g4_ptr32(this), 0);
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&m_path));
}

bool IResource::NewResourceDetected() {
    return sub_AF47A0() != 0;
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
      m_xmlAttr1{g4_empty_cow_str()},
      m_xmlAttr2{g4_empty_cow_str()} {}

TweakableXMLData::~TweakableXMLData() {
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&m_xmlAttr2));
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&m_xmlAttr1));
}

void TweakableXMLData::UpdateXMLValue(void *node) {
    g4r_a96840(g4_ptr32_i32(this), reinterpret_cast<uint32_t *>(node));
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
      m_str18{g4_empty_cow_str()},
      m_str1C{g4_empty_cow_str()},
      m_includes{nullptr, nullptr, nullptr},
      m_arrays{nullptr, nullptr, nullptr},
      m_structures{nullptr, nullptr, nullptr},
      m_constants{nullptr, nullptr, nullptr},
      m_isModified(false) {
    initRbTreeEmpty(m_dataMap);
}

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
    char *it = reinterpret_cast<char *>(m_includes.m_start);
    char *end = reinterpret_cast<char *>(m_includes.m_finish);
    if (it != end) {
        do {
            void *cur = it;
            it += 4;
            g4_std::string::Destroy(cur);
        } while (it != end);
        it = reinterpret_cast<char *>(m_includes.m_start);
    }
    if (it != nullptr) {
        opDelete(it);
    }
    g4_std::Rb_tree_DataManager_File_DataMan_ebfa40::M_erase(
        g4_ptr32(&m_dataMap), reinterpret_cast<uint32_t *>(m_dataMap.m_parent));
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&m_str1C));
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&m_str18));
}

bool DataManager::File::NewResourceDetected() {
    return sub_AD52F0(reinterpret_cast<uint32_t *>(this)) != 0;
}

const char *DataManager::File::GetTweakerRangeName() const {
    return reinterpret_cast<const char *>(static_cast<uintptr_t>(sub_AF49C0(g4_ptr32(this))));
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
      m_name{g4_empty_cow_str()} {}

void DataManager::Data::SetParentFile(DataManager::File *file) {
    g4r_af4a40(g4_ptr32_i32(this), g4_ptr32_i32(file));
}

DataManager::Data::~Data() {
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&m_name));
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

DataManager::Structure::Structure()
    : Data(),
      TweakerRangeType(),
      m_fields{nullptr, nullptr, nullptr},
      m_field34(nullptr),
      m_vec38{nullptr, nullptr, nullptr},
      m_field44(0) {
    initRbTreeEmpty(m_fieldMap);
}

void DataManager::Structure::SetParentFile(DataManager::File *file) {
    sub_A95620(reinterpret_cast<uint32_t *>(this), g4_ptr32(file));
}

DataManager::Structure::~Structure() {
    uint32_t *it = reinterpret_cast<uint32_t *>(m_fields.m_start);
    uint32_t *end = reinterpret_cast<uint32_t *>(m_fields.m_finish);
    for (; it != end; ++it) {
        if (*it != 0) {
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
        g4_ptr32(&m_fieldMap), m_fieldMap.m_parent);
}

bool DataManager::Structure::Parse(const void *xmlNode) {
    return g4r_ad53a0(g4_ptr32_i32(this), const_cast<void *>(xmlNode)) != 0;
}

bool DataManager::Structure::Write(void *xmlDoc, void *xmlNode) const {
    return g4r_a96090(reinterpret_cast<uint32_t *>(const_cast<Structure *>(this)),
                      g4_ptr32_i32(xmlDoc),
                      reinterpret_cast<uint32_t **>(xmlNode)) != 0;
}

void DataManager::Structure::UpdateXML(void *xmlNode) const {
    g4r_a95fe0(g4_ptr32_i32(this), g4_ptr32_i32(xmlNode));
}

void DataManager::Structure::CompileCpp(void *stream) const {
    g4r_aa0360(reinterpret_cast<uint32_t *>(const_cast<Structure *>(this)), g4_ptr32_i32(stream));
}

void DataManager::Structure::CompileHpp(void *stream) const {
    g4r_aa1450(reinterpret_cast<uint32_t *>(const_cast<Structure *>(this)), reinterpret_cast<char *>(stream));
}

void DataManager::Structure::CompileBin(void *stream) const {
    sub_ACBAB0(reinterpret_cast<uint32_t *>(const_cast<Structure *>(this)), g4_ptr32(stream));
}

void DataManager::Structure::Refresh() {
    sub_A951A0(g4_ptr32(this));
}

DataManager::Structure::Field *DataManager::Structure::_GetField(const char *name) const {
    return reinterpret_cast<Field *>(static_cast<uintptr_t>(sub_AB9E50(g4_ptr32(this), const_cast<char *>(name))));
}

bool DataManager::Structure::ParseFields(const void *xmlNode) {
    return g4r_abb5a0(g4_ptr32_i32(this), const_cast<void *>(xmlNode)) != 0;
}

const char *DataManager::Structure::GetTagName() const {
    return sub_AF5380();
}

DataManager::Structure::Field *DataManager::Structure::AddField(const char *t, const char *n, const char *v, const char *d) {
    return reinterpret_cast<Field *>(static_cast<uintptr_t>(
        g4r_abb800(g4_ptr32_i32(this), const_cast<char *>(t), const_cast<char *>(n), const_cast<char *>(v), const_cast<char *>(d))));
}

DataManager::Structure::Field *DataManager::Structure::AddField(void *paramMap) {
    return reinterpret_cast<Field *>(static_cast<uintptr_t>(
        g4r_adcdd0(g4_ptr32_i32(this), reinterpret_cast<uint32_t *>(paramMap))));
}

const char *DataManager::Structure::GetTweakerRangeName() const {
    return reinterpret_cast<const char *>(static_cast<uintptr_t>(sub_AF53B0(g4_ptr32(this))));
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

DataManager::Array::Array()
    : Data(),
      TweakerRangeType(),
      m_entries{nullptr, nullptr, nullptr},
      m_field34(0) {
    initRbTreeEmpty(m_entryMap);
}

void DataManager::Array::SetParentFile(DataManager::File *file) {
    sub_A95660(reinterpret_cast<uint32_t *>(this), g4_ptr32(file));
}

DataManager::Array::~Array() {
    uint32_t *it = reinterpret_cast<uint32_t *>(m_entries.m_start);
    uint32_t *end = reinterpret_cast<uint32_t *>(m_entries.m_finish);
    if (it != end) {
        do {
            if (*it != 0) {
                G4_VCALL<void>(*it, 8);
            }
            ++it;
        } while (it != end);
        it = reinterpret_cast<uint32_t *>(m_entries.m_start);
    }
    if (it != nullptr) {
        opDelete(it);
    }
    g4_std::Rb_tree_string_pair_string_const_1f59fb::M_erase(
        g4_ptr32(&m_entryMap), m_entryMap.m_parent);
}

bool DataManager::Array::Parse(const void *xmlNode) {
    return g4r_abe2a0(reinterpret_cast<void **>(this), const_cast<void *>(xmlNode)) != 0;
}

bool DataManager::Array::Write(void *xmlDoc, void *xmlNode) const {
    return g4r_a96430(reinterpret_cast<uint32_t *>(const_cast<Array *>(this)),
                      g4_ptr32_i32(xmlDoc),
                      reinterpret_cast<uint32_t **>(xmlNode)) != 0;
}

void DataManager::Array::UpdateXML(void *xmlNode) const {
    g4r_a96350(g4_ptr32_i32(this), g4_ptr32_i32(xmlNode));
}

void DataManager::Array::CompileCpp(void *stream) const {
    g4r_a9fdc0(g4_ptr32_i32(this), g4_ptr32_i32(stream));
}

void DataManager::Array::CompileHpp(void *stream) const {
    g4r_aa0af0(reinterpret_cast<uint32_t *>(const_cast<Array *>(this)), reinterpret_cast<int32_t *>(stream));
}

void DataManager::Array::CompileBin(void *stream) const {
    sub_A95100(g4_ptr32(this), g4_ptr32(stream));
}

void DataManager::Array::CompileMapper(void *stream) const {
    sub_AA08C0(g4_ptr32(this), g4_ptr32(stream));
}

void DataManager::Array::Refresh() {
    sub_A95170(g4_ptr32(this));
}

const char *DataManager::Array::GetTagName() const {
    return sub_AF53E0();
}

void DataManager::Array::Clear() {
    sub_AD55D0(g4_ptr32(this));
}

DataManager::Array::Entry *DataManager::Array::AddEntry(const char *a, const char *b, const char *c) {
    return reinterpret_cast<Entry *>(static_cast<uintptr_t>(
        g4r_adc100(g4_ptr32_i32(this), const_cast<char *>(a), const_cast<char *>(b), const_cast<char *>(c))));
}

const char *DataManager::Array::GetTweakerRangeName() const {
    return reinterpret_cast<const char *>(static_cast<uintptr_t>(sub_AF5410(g4_ptr32(this))));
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
      m_entryKey{g4_empty_cow_str()},
      m_field4C(0),
      m_field50(0) {}

DataManager::Array::Entry::~Entry() {
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&m_entryKey));
}

DataManager::Structure::Field *DataManager::Array::Entry::_GetField(const char *name) const {
    return reinterpret_cast<Field *>(static_cast<uintptr_t>(sub_AB9AD0(g4_ptr32(this), const_cast<char *>(name))));
}

const char *DataManager::Array::Entry::GetTagName() const {
    return sub_AF53C0();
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
    initRbTreeEmpty(m_valueMap);
}

void DataManager::Constant::SetParentFile(DataManager::File *file) {
    sub_A955E0(reinterpret_cast<uint32_t *>(this), g4_ptr32(file));
}

DataManager::Constant::~Constant() {
    if (m_values.m_start != nullptr) {
        opDelete(m_values.m_start);
    }
    g4_std::Rb_tree_string_pair_string_const_71e137::M_erase(
        g4_ptr32(&m_valueMap), reinterpret_cast<uint32_t *>(m_valueMap.m_parent));
}

bool DataManager::Constant::Parse(const void *xmlNode) {
    return g4r_adc530(g4_ptr32_i32(this), const_cast<void *>(xmlNode)) != 0;
}

bool DataManager::Constant::Write(void *xmlDoc, void *xmlNode) const {
    g4r_abf830(reinterpret_cast<uint32_t *>(const_cast<Constant *>(this)),
               g4_ptr32_i32(xmlDoc),
               reinterpret_cast<uint32_t **>(xmlNode));
    return true;
}

void DataManager::Constant::UpdateXML(void *xmlNode) const {
    g4r_a95f30(g4_ptr32_i32(this), g4_ptr32_i32(xmlNode));
}

void DataManager::Constant::CompileCpp(void *stream) const {
    xmldata::base_constant::GenerateCpp(reinterpret_cast<uint32_t *>(const_cast<Constant *>(this)), g4_ptr32(stream));
}

void DataManager::Constant::CompileHpp(void *stream) const {
    g4r_abf070(reinterpret_cast<uint32_t *>(const_cast<Constant *>(this)), g4_ptr32_i32(stream));
}

const char *DataManager::Constant::GetTweakerRangeName() const {
    return reinterpret_cast<const char *>(static_cast<uintptr_t>(sub_AF4A70(g4_ptr32(this))));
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
      m_name{g4_empty_cow_str()},
      m_field1C(0),
      m_floatVal(0.0f),
      m_isFormula(false),
      m_kvPairs{nullptr, nullptr, nullptr} {}

const char *DataManager::Constant::Value::GetTweakerRangeName() const {
    return reinterpret_cast<const char *>(static_cast<uintptr_t>(g4r_af4a50(g4_ptr32_i32(this))));
}

double DataManager::Constant::Value::TweakerGetValue() const {
    return static_cast<double>(sub_ABF5B0(g4_ptr32(this)));
}

void DataManager::Constant::Value::TweakerSetValue(float val) {
    sub_AC18F0(g4_ptr32(this), val);
}

void DataManager::Constant::Value::GenerateTweaker(Tweakable &tweakable) {
    sub_AC9830(g4_ptr32(this), g4_ptr32(&tweakable));
}

DataManager::Constant::Value::~Value() {
    char *it = reinterpret_cast<char *>(m_kvPairs.m_start);
    char *end = reinterpret_cast<char *>(m_kvPairs.m_finish);
    if (it != end) {
        do {
            g4_std::string::Destroy(it + 4);
            void *cur = it;
            it += 8;
            g4_std::string::Destroy(cur);
        } while (it != end);
        it = reinterpret_cast<char *>(m_kvPairs.m_start);
    }
    if (it != nullptr) {
        opDelete(it);
    }
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&m_name));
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
      m_debugStr{g4_empty_cow_str()} {}

DataManager::Structure::DebugDataField::~DebugDataField() {
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&m_debugStr));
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
      m_name{g4_empty_cow_str()},
      m_isList(isList),
      m_defaultStr{g4_empty_cow_str()},
      m_field34(0) {}

DataManager::Structure::Field::~Field() {
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&m_defaultStr));
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&m_name));
}

void DataManager::Structure::Field::Clone(const Field *other) {
    g4r_af5650(g4_ptr32_i32(this), g4_ptr32_i32(other));
}

DataManager::Structure::Field *DataManager::Structure::Field::Clone() const {
    return reinterpret_cast<Field *>(static_cast<uintptr_t>(sub_AF4A80(g4_ptr32(this))));
}

void DataManager::Structure::Field::ParseParams(void *) {}

bool DataManager::Structure::Field::ParseValue(const char *str) {
    return sub_AF4AD0(g4_ptr32(this), g4_ptr32(str)) != 0;
}

void DataManager::Structure::Field::WriteParams(void *, void *) const {}

void DataManager::Structure::Field::WriteValue(void *doc, void *node) const {
    g4r_a95c10(g4_ptr32_i32(this), g4_ptr32_i32(doc), reinterpret_cast<int32_t *>(node));
}

void DataManager::Structure::Field::CompileCppInit(void *stream) const {
    g4r_aa0a20(reinterpret_cast<uint32_t *>(const_cast<Field *>(this)), g4_ptr32_i32(stream));
}

void DataManager::Structure::Field::CompileCppLoad(void *stream) const {
    sub_A9FD00(g4_ptr32(this), g4_ptr32(stream));
}

void DataManager::Structure::Field::CompileCppUnload(void *) const {}

void DataManager::Structure::Field::CompileHpp(void *stream) const {
    sub_A9FC40(reinterpret_cast<uint32_t *>(const_cast<Field *>(this)), g4_ptr32(stream));
}

void DataManager::Structure::Field::Refresh() {}

uint32_t DataManager::Structure::Field::GetSize() const {
    return static_cast<uint32_t>(sub_AF4B20());
}

void DataManager::Structure::Field::GetCompiledValue(void *outStr) const {
    sub_AF4B30(g4_ptr32(this), g4_ptr32(outStr));
}

void DataManager::Structure::Field::GetCppValue(void *outStr) const {
    sub_AF4B60(g4_ptr32(this), g4_ptr32(outStr));
}

void DataManager::Structure::Field::GetCppLoader(void *outStr) const {
    sub_AFBD20(g4_ptr32(this), g4_ptr32(outStr));
}

void DataManager::Structure::Field::GetCppUnloader(void *) const {}
void DataManager::Structure::Field::Resolve() {}

void DataManager::Structure::Field::TweakerGetField(void *outStr) const {
    sub_A956A0(g4_ptr32(this), g4_ptr32(outStr));
}

void DataManager::Structure::Field::TweakerSetField(const void *inStr) {
    sub_AC1650(g4_ptr32(this), const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(inStr)));
}

void DataManager::Structure::Field::GenerateTweaker(Tweakable &tweakable) {
    g4r_acab30(g4_ptr32_i32(this), g4_ptr32_i32(&tweakable));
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
DataManager::Structure::Field *DataManager::Structure::BoolField::CreateInstance() const { return allocFieldInstance<BoolField>(); }
void DataManager::Structure::BoolField::CompileCppLoad(void *stream) const { g4r_a9fb40(g4_ptr32_i32(this), g4_ptr32_i32(stream)); }
void DataManager::Structure::BoolField::CompileBin(void *stream) const { sub_A951E0(g4_ptr32(this), g4_ptr32(stream)); }
bool DataManager::Structure::BoolField::GetBool(uint32_t) const { return sub_AF4BB0(g4_ptr32(this)) != 0; }
int32_t DataManager::Structure::BoolField::GetInt(uint32_t) const { return sub_AF4BC0(g4_ptr32(this)); }
double DataManager::Structure::BoolField::GetFloat(uint32_t) const { return m_value ? 1.0 : 0.0; }
void DataManager::Structure::BoolField::GetString(void *outStr, uint32_t) const { sub_AFBBD0(g4_ptr32(this), g4_ptr32(outStr)); }
void DataManager::Structure::BoolField::SetBool(bool v, uint32_t) { sub_AF4BF0(g4_ptr32(this), static_cast<char>(v)); }
void DataManager::Structure::BoolField::SetInt(int32_t v, uint32_t) { sub_AF4C00(g4_ptr32(this), v); }
void DataManager::Structure::BoolField::SetFloat(float v, uint32_t) { sub_AF4C10(g4_ptr32(this), v); }
void DataManager::Structure::BoolField::SetString(const char *v, uint32_t) { sub_A959B0(g4_ptr32(this), reinterpret_cast<glf::Self *>(const_cast<char *>(v))); }
const char *DataManager::Structure::BoolField::GetCompiledType() const { return sub_AF4C40(); }
void DataManager::Structure::BoolField::GetCompiledValue(void *outStr) const { sub_AFBB80(g4_ptr32(this), g4_ptr32(outStr)); }
void DataManager::Structure::BoolField::GetCppType(void *outStr) const { sub_AFBB40(g4_ptr32(this), g4_ptr32(outStr)); }
void DataManager::Structure::BoolField::GetCppLoader(void *outStr) const { sub_A9A330(g4_ptr32(this), g4_ptr32(outStr)); }
void DataManager::Structure::BoolField::ExportBinary(void *stream) const { sub_A95220(g4_ptr32(this), g4_ptr32(stream)); }
void DataManager::Structure::BoolField::GenerateTweaker(Tweakable &tweakable) { sub_AC8880(g4_ptr32(this), g4_ptr32(&tweakable)); }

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

DataManager::Structure::IntField::IntField(const char *typeName, int32_t initVal) : Field(typeName), m_value(initVal) {}
DataManager::Structure::IntField::~IntField() = default;
DataManager::Structure::Field *DataManager::Structure::IntField::CreateInstance() const { return allocFieldInstance<IntField>(); }
void DataManager::Structure::IntField::CompileBin(void *stream) const { sub_A95260(g4_ptr32(this), g4_ptr32(stream)); }
bool DataManager::Structure::IntField::GetBool(uint32_t) const { return sub_AF4C60(g4_ptr32(this)); }
int32_t DataManager::Structure::IntField::GetInt(uint32_t) const { return sub_AF4C70(g4_ptr32(this)); }
double DataManager::Structure::IntField::GetFloat(uint32_t) const { return static_cast<double>(m_value); }
void DataManager::Structure::IntField::GetString(void *outStr, uint32_t) const { sub_A9A2C0(g4_ptr32(this), g4_ptr32(outStr)); }
void DataManager::Structure::IntField::SetBool(bool v, uint32_t) { sub_AF4CA0(g4_ptr32(this), static_cast<uint8_t>(v)); }
void DataManager::Structure::IntField::SetInt(int32_t v, uint32_t) { sub_AF4CB0(g4_ptr32(this), v); }
void DataManager::Structure::IntField::SetFloat(float v, uint32_t) { sub_AF4CC0(g4_ptr32(this), v); }
void DataManager::Structure::IntField::SetString(const char *v, uint32_t) { sub_A95A70(g4_ptr32(this), const_cast<char *>(v)); }
const char *DataManager::Structure::IntField::GetCompiledType() const { return sub_AF4CD0(); }
void DataManager::Structure::IntField::GetCppType(void *outStr) const { sub_AFBB00(g4_ptr32(this), g4_ptr32(outStr)); }
void DataManager::Structure::IntField::ExportBinary(void *stream) const { sub_A95290(g4_ptr32(this), g4_ptr32(stream)); }
void DataManager::Structure::IntField::GenerateTweaker(Tweakable &tweakable) { sub_AC8DA0(g4_ptr32(this), g4_ptr32(&tweakable)); }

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
DataManager::Structure::Field *DataManager::Structure::HexField::CreateInstance() const { return allocFieldInstance<HexField>(); }
void DataManager::Structure::HexField::CompileBin(void *stream) const { sub_A952C0(g4_ptr32(this), g4_ptr32(stream)); }
bool DataManager::Structure::HexField::GetBool(uint32_t) const { return sub_AF4CF0(g4_ptr32(this)); }
int32_t DataManager::Structure::HexField::GetInt(uint32_t) const { return sub_AF4D00(g4_ptr32(this)); }
double DataManager::Structure::HexField::GetFloat(uint32_t) const { return static_cast<double>(sub_AF4D10(g4_ptr32(this))); }
void DataManager::Structure::HexField::GetString(void *outStr, uint32_t) const { sub_A9A250(g4_ptr32(this), g4_ptr32(outStr)); }
void DataManager::Structure::HexField::SetBool(bool v, uint32_t) { sub_AF4D50(g4_ptr32(this), static_cast<uint8_t>(v)); }
void DataManager::Structure::HexField::SetInt(int32_t v, uint32_t) { sub_AF4D60(g4_ptr32(this), v); }
void DataManager::Structure::HexField::SetFloat(float v, uint32_t) { sub_AF4D70(g4_ptr32(this), v); }
void DataManager::Structure::HexField::SetString(const char *v, uint32_t) { sub_A967C0(g4_ptr32(this), const_cast<char *>(v)); }
const char *DataManager::Structure::HexField::GetCompiledType() const { return sub_AF4D80(); }
void DataManager::Structure::HexField::GetCppType(void *outStr) const { sub_AFBAC0(g4_ptr32(this), g4_ptr32(outStr)); }
void DataManager::Structure::HexField::ExportBinary(void *stream) const { sub_A952F0(g4_ptr32(this), g4_ptr32(stream)); }
void DataManager::Structure::HexField::GenerateTweaker(Tweakable &tweakable) { g4r_acac60(g4_ptr32_i32(this), g4_ptr32_i32(&tweakable)); }

void DataManager::Structure::HexField::VerifyLayout() {
    static_assert(sizeof(HexField) == 60, "HexField size mismatch");
    static_assert(alignof(HexField) == 4, "HexField align mismatch");
    static_assert(offsetof(HexField, m_value) == 0x38, "HexField::m_value mismatch");
}

// ============================================================================
// 16. FloatField (sizeof == 60)
// ============================================================================

DataManager::Structure::FloatField::FloatField(const char *typeName) : Field(typeName), m_value(0.0f) {}
DataManager::Structure::FloatField::~FloatField() = default;
DataManager::Structure::Field *DataManager::Structure::FloatField::CreateInstance() const { return allocFieldInstance<FloatField>(); }
void DataManager::Structure::FloatField::CompileBin(void *stream) const { sub_A95320(g4_ptr32(this), g4_ptr32(stream)); }
bool DataManager::Structure::FloatField::GetBool(uint32_t) const { return sub_AF4DA0(g4_ptr32(this)); }
int32_t DataManager::Structure::FloatField::GetInt(uint32_t) const { return sub_AF4DB0(g4_ptr32(this)); }
double DataManager::Structure::FloatField::GetFloat(uint32_t) const { return static_cast<double>(m_value); }
void DataManager::Structure::FloatField::GetString(void *outStr, uint32_t) const { sub_A9A1E0(g4_ptr32(this), g4_ptr32(outStr)); }
void DataManager::Structure::FloatField::SetBool(bool v, uint32_t) { sub_AF4DD0(g4_ptr32(this), static_cast<char>(v)); }
void DataManager::Structure::FloatField::SetInt(int32_t v, uint32_t) { sub_AF4DF0(g4_ptr32(this), v); }
void DataManager::Structure::FloatField::SetFloat(float v, uint32_t) { m_value = v; }
void DataManager::Structure::FloatField::SetString(const char *v, uint32_t) { sub_A95A30(g4_ptr32(this), const_cast<char *>(v)); }
const char *DataManager::Structure::FloatField::GetCompiledType() const { return sub_AF4E20(); }
void DataManager::Structure::FloatField::GetCompiledValue(void *outStr) const { sub_AFA8B0(g4_ptr32(this), g4_ptr32(outStr)); }
void DataManager::Structure::FloatField::GetCppType(void *outStr) const { sub_AFBA80(g4_ptr32(this), g4_ptr32(outStr)); }
void DataManager::Structure::FloatField::GetCppValue(void *outStr) const { sub_AFA850(g4_ptr32(this), g4_ptr32(outStr)); }
void DataManager::Structure::FloatField::ExportBinary(void *stream) const { sub_A95350(g4_ptr32(this), g4_ptr32(stream)); }
void DataManager::Structure::FloatField::GenerateTweaker(Tweakable &tweakable) { sub_AC94F0(g4_ptr32(this), g4_ptr32(&tweakable)); }

void DataManager::Structure::FloatField::VerifyLayout() {
    static_assert(sizeof(FloatField) == 60, "FloatField size mismatch");
    static_assert(alignof(FloatField) == 4, "FloatField align mismatch");
    static_assert(offsetof(FloatField, m_value) == 0x38, "FloatField::m_value mismatch");
}

// ============================================================================
// 17. IntRangeField (sizeof == 72)
// ============================================================================

DataManager::Structure::IntRangeField::IntRangeField() : IntField("irange"), m_min(0), m_max(0), m_step(0) {}
DataManager::Structure::IntRangeField::~IntRangeField() = default;
DataManager::Structure::Field *DataManager::Structure::IntRangeField::CreateInstance() const { return allocFieldInstance<IntRangeField>(); }
void DataManager::Structure::IntRangeField::Clone(const Field *other) { sub_A95950(g4_ptr32(this), g4_ptr32(other)); }
void DataManager::Structure::IntRangeField::ParseParams(void *paramMap) { sub_ABBD70(g4_ptr32(this), reinterpret_cast<uint32_t *>(paramMap)); }
bool DataManager::Structure::IntRangeField::ParseValue(const char *str) { return sub_AF9CF0(reinterpret_cast<uint32_t *>(this), const_cast<char *>(str)) != 0; }
void DataManager::Structure::IntRangeField::WriteParams(void *doc, void *node) const { sub_A95E50(g4_ptr32(this), g4_ptr32(doc), g4_ptr32(node)); }
void DataManager::Structure::IntRangeField::WriteValue(void *doc, void *node) const { g4r_a98090(reinterpret_cast<uint32_t *>(const_cast<IntRangeField *>(this)), g4_ptr32_i32(doc), reinterpret_cast<int32_t *>(node)); }
void DataManager::Structure::IntRangeField::SetBool(bool v, uint32_t) { sub_AF4E40(reinterpret_cast<uint32_t *>(this), static_cast<uint8_t>(v)); }
void DataManager::Structure::IntRangeField::SetInt(int32_t v, uint32_t) { sub_AF4E60(reinterpret_cast<uint32_t *>(this), v); }
void DataManager::Structure::IntRangeField::SetFloat(float v, uint32_t) { sub_AF4E80(reinterpret_cast<uint32_t *>(this), v); }
void DataManager::Structure::IntRangeField::SetString(const char *v, uint32_t) { sub_AF9C90(reinterpret_cast<uint32_t *>(this), const_cast<char *>(v)); }
void DataManager::Structure::IntRangeField::GenerateTweaker(Tweakable &tweakable) { sub_AC8EB0(reinterpret_cast<uint32_t *>(this), g4_ptr32(&tweakable)); }

void DataManager::Structure::IntRangeField::VerifyLayout() {
    static_assert(sizeof(IntRangeField) == 72, "IntRangeField size mismatch");
    static_assert(alignof(IntRangeField) == 4, "IntRangeField align mismatch");
    static_assert(offsetof(IntRangeField, m_min) == 0x3c, "IntRangeField::m_min mismatch");
    static_assert(offsetof(IntRangeField, m_max) == 0x40, "IntRangeField::m_max mismatch");
    static_assert(offsetof(IntRangeField, m_step) == 0x44, "IntRangeField::m_step mismatch");
}

// ============================================================================
// 18. FloatRangeField (sizeof == 72)
// ============================================================================

DataManager::Structure::FloatRangeField::FloatRangeField() : FloatField("frange"), m_min(0.0f), m_max(0.0f), m_step(0.0f) {}
DataManager::Structure::FloatRangeField::~FloatRangeField() = default;
DataManager::Structure::Field *DataManager::Structure::FloatRangeField::CreateInstance() const { return allocFieldInstance<FloatRangeField>(); }
void DataManager::Structure::FloatRangeField::Clone(const Field *other) { sub_A958F0(g4_ptr32(this), g4_ptr32(other)); }
void DataManager::Structure::FloatRangeField::ParseParams(void *paramMap) { sub_ABBFF0(g4_ptr32(this), reinterpret_cast<uint32_t *>(paramMap)); }
bool DataManager::Structure::FloatRangeField::ParseValue(const char *str) { return sub_AF9DB0(reinterpret_cast<float *>(this), const_cast<char *>(str)) != 0; }
void DataManager::Structure::FloatRangeField::WriteParams(void *doc, void *node) const { sub_A95D60(g4_ptr32(this), g4_ptr32(doc), g4_ptr32(node)); }
void DataManager::Structure::FloatRangeField::WriteValue(void *doc, void *node) const { g4r_a98170(g4_ptr32_i32(this), g4_ptr32_i32(doc), reinterpret_cast<int32_t *>(node)); }
void DataManager::Structure::FloatRangeField::SetBool(bool v, uint32_t) { sub_AF4EB0(reinterpret_cast<float *>(this), static_cast<char>(v)); }
void DataManager::Structure::FloatRangeField::SetInt(int32_t v, uint32_t) { sub_AF4EF0(reinterpret_cast<float *>(this), v); }
void DataManager::Structure::FloatRangeField::SetFloat(float v, uint32_t) { sub_AF4F10(reinterpret_cast<float *>(this), v); }
void DataManager::Structure::FloatRangeField::SetString(const char *v, uint32_t) { sub_AF9D50(reinterpret_cast<float *>(this), const_cast<char *>(v)); }
void DataManager::Structure::FloatRangeField::GenerateTweaker(Tweakable &tweakable) { sub_AC9600(g4_ptr32(this), g4_ptr32(&tweakable)); }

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

DataManager::Structure::StringField::StringField() : Field("string"), m_value{g4_empty_cow_str()} {}
DataManager::Structure::StringField::~StringField() {
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&m_value));
}
DataManager::Structure::Field *DataManager::Structure::StringField::CreateInstance() const { return allocFieldInstance<StringField>(); }
void DataManager::Structure::StringField::CompileCppLoad(void *stream) const { g4r_a9f960(g4_ptr32_i32(this), g4_ptr32_i32(stream)); }
void DataManager::Structure::StringField::CompileCppUnload(void *stream) const { sub_A9F7E0(g4_ptr32(this), g4_ptr32(stream)); }
void DataManager::Structure::StringField::CompileBin(void *stream) const { sub_A95380(g4_ptr32(this), g4_ptr32(stream)); }
bool DataManager::Structure::StringField::GetBool(uint32_t) const { return sub_AF4F30(g4_ptr32(this)); }
int32_t DataManager::Structure::StringField::GetInt(uint32_t) const { return sub_A95D20(g4_ptr32(this)); }
double DataManager::Structure::StringField::GetFloat(uint32_t) const { return static_cast<double>(sub_A95CD0(g4_ptr32(this))); }
void DataManager::Structure::StringField::GetString(void *outStr, uint32_t) const { sub_AF6BA0(g4_ptr32(this), g4_ptr32(outStr)); }
void DataManager::Structure::StringField::SetBool(bool v, uint32_t) { sub_AFBA30(g4_ptr32(this), static_cast<char>(v)); }
void DataManager::Structure::StringField::SetInt(int32_t v, uint32_t) { sub_A9A170(g4_ptr32(this), v); }
void DataManager::Structure::StringField::SetFloat(float v, uint32_t) { sub_A9A100(g4_ptr32(this), v); }
void DataManager::Structure::StringField::SetString(const char *v, uint32_t) { sub_AFB9E0(g4_ptr32(this), const_cast<char *>(v)); }
const char *DataManager::Structure::StringField::GetCompiledType() const { return sub_AF4F40(); }
void DataManager::Structure::StringField::GetCompiledValue(void *outStr) const { sub_AFBCA0(g4_ptr32(this), g4_ptr32(outStr)); }
void DataManager::Structure::StringField::GetCppType(void *outStr) const { sub_AFB9A0(g4_ptr32(this), g4_ptr32(outStr)); }
void DataManager::Structure::StringField::GetCppValue(void *outStr) const { sub_AFBC20(g4_ptr32(this), g4_ptr32(outStr)); }
void DataManager::Structure::StringField::GetCppLoader(void *outStr) const { sub_A9A060(g4_ptr32(this), g4_ptr32(outStr)); }
void DataManager::Structure::StringField::GetCppUnloader(void *outStr) const { sub_A99FC0(g4_ptr32(this), g4_ptr32(outStr)); }
void DataManager::Structure::StringField::ExportBinary(void *stream) const { sub_A953E0(g4_ptr32(this), g4_ptr32(stream)); }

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
      m_enumType{g4_empty_cow_str()},
      m_enumValue{g4_empty_cow_str()} {}

DataManager::Structure::EnumField::~EnumField() {
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&m_enumValue));
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&m_enumType));
}

DataManager::Structure::Field *DataManager::Structure::EnumField::CreateInstance() const { return allocFieldInstance<EnumField>(); }
void DataManager::Structure::EnumField::Refresh() { sub_AF4F60(reinterpret_cast<uint32_t *>(this)); }
bool DataManager::Structure::EnumField::GetBool(uint32_t) const { return sub_AF4FB0(g4_ptr32(this)); }
int32_t DataManager::Structure::EnumField::GetInt(uint32_t) const { return sub_AF4FC0(g4_ptr32(this)); }
double DataManager::Structure::EnumField::GetFloat(uint32_t) const { return static_cast<double>(sub_AF4FD0(g4_ptr32(this))); }
void DataManager::Structure::EnumField::GetString(void *outStr, uint32_t) const { sub_A98800(g4_ptr32(this), reinterpret_cast<uint32_t *>(outStr)); }
void DataManager::Structure::EnumField::SetBool(bool, uint32_t) {}
void DataManager::Structure::EnumField::SetInt(int32_t, uint32_t) {}
void DataManager::Structure::EnumField::SetFloat(float, uint32_t) {}
void DataManager::Structure::EnumField::SetString(const char *v, uint32_t) { sub_ABFAE0(reinterpret_cast<uint32_t *>(this), const_cast<char *>(v)); }
void DataManager::Structure::EnumField::GetCompiledValue(void *outStr) const { sub_AFBEE0(g4_ptr32(this), g4_ptr32(outStr)); }
void DataManager::Structure::EnumField::GetCppValue(void *outStr) const { sub_A9A680(g4_ptr32(this), g4_ptr32(outStr)); }
void DataManager::Structure::EnumField::Resolve() {}
void DataManager::Structure::EnumField::GenerateTweaker(Tweakable &tweakable) { g4r_acb460(reinterpret_cast<uint32_t *>(this), g4_ptr32_i32(&tweakable)); }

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
      m_flagType{g4_empty_cow_str()},
      m_flagNames{nullptr, nullptr, nullptr} {}

DataManager::Structure::FlagField::~FlagField() {
    char *it = reinterpret_cast<char *>(m_flagNames.m_start);
    char *end = reinterpret_cast<char *>(m_flagNames.m_finish);
    if (it != end) {
        do {
            void *cur = it;
            it += 4;
            g4_std::string::Destroy(cur);
        } while (it != end);
        it = reinterpret_cast<char *>(m_flagNames.m_start);
    }
    if (it != nullptr) {
        opDelete(it);
    }
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&m_flagType));
}

DataManager::Structure::Field *DataManager::Structure::FlagField::CreateInstance() const { return allocFieldInstance<FlagField>(); }
void DataManager::Structure::FlagField::Refresh() { sub_AF5020(reinterpret_cast<uint32_t *>(this)); }
bool DataManager::Structure::FlagField::GetBool(uint32_t) const { return sub_AF5070(g4_ptr32(this)); }
int32_t DataManager::Structure::FlagField::GetInt(uint32_t) const { return sub_AF5080(g4_ptr32(this)); }
double DataManager::Structure::FlagField::GetFloat(uint32_t) const { return static_cast<double>(sub_AF5090(g4_ptr32(this))); }
void DataManager::Structure::FlagField::GetString(void *outStr, uint32_t) const { sub_A98650(reinterpret_cast<uint32_t *>(const_cast<FlagField *>(this)), reinterpret_cast<uint32_t *>(outStr)); }
void DataManager::Structure::FlagField::SetBool(bool, uint32_t) {}
void DataManager::Structure::FlagField::SetInt(int32_t, uint32_t) {}
void DataManager::Structure::FlagField::SetFloat(float, uint32_t) {}
void DataManager::Structure::FlagField::SetString(const char *v, uint32_t) { sub_AC7880(reinterpret_cast<uint32_t *>(this), const_cast<char *>(v)); }
void DataManager::Structure::FlagField::GetCompiledValue(void *outStr) const { sub_AFBE70(g4_ptr32(this), g4_ptr32(outStr)); }
void DataManager::Structure::FlagField::GetCppValue(void *outStr) const { sub_A9A720(g4_ptr32(this), reinterpret_cast<int *>(outStr)); }
void DataManager::Structure::FlagField::Resolve() {}
void DataManager::Structure::FlagField::GenerateTweaker(Tweakable &tweakable) { g4r_acad90(reinterpret_cast<uint32_t *>(this), g4_ptr32_i32(&tweakable)); }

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
    : IntField(reinterpret_cast<const char *>(&off_1B3B308), -1),
      m_oidArray{g4_empty_cow_str()},
      m_oidEntry{g4_empty_cow_str()} {}

DataManager::Structure::OidField::~OidField() {
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&m_oidEntry));
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&m_oidArray));
}

DataManager::Structure::Field *DataManager::Structure::OidField::CreateInstance() const { return allocFieldInstance<OidField>(); }
void DataManager::Structure::OidField::Refresh() { sub_AF50E0(reinterpret_cast<uint32_t *>(this)); }
bool DataManager::Structure::OidField::GetBool(uint32_t) const { return sub_AF5130(g4_ptr32(this)); }
int32_t DataManager::Structure::OidField::GetInt(uint32_t) const { return sub_AF5140(g4_ptr32(this)); }
double DataManager::Structure::OidField::GetFloat(uint32_t) const { return static_cast<double>(sub_AF5150(g4_ptr32(this))); }
void DataManager::Structure::OidField::GetString(void *outStr, uint32_t) const { sub_A98760(g4_ptr32(this), reinterpret_cast<uint32_t *>(outStr)); }
void DataManager::Structure::OidField::SetBool(bool, uint32_t) {}
void DataManager::Structure::OidField::SetInt(int32_t, uint32_t) {}
void DataManager::Structure::OidField::SetFloat(float, uint32_t) {}
void DataManager::Structure::OidField::SetString(const char *v, uint32_t) { sub_A9A5E0(g4_ptr32(this), const_cast<char *>(v)); }
void DataManager::Structure::OidField::GetCompiledValue(void *outStr) const { sub_AFBE00(g4_ptr32(this), g4_ptr32(outStr)); }
void DataManager::Structure::OidField::GetCppValue(void *outStr) const { sub_AFBD90(g4_ptr32(this), g4_ptr32(outStr)); }
void DataManager::Structure::OidField::Resolve() { sub_AC0510(reinterpret_cast<uint32_t *>(this)); }
void DataManager::Structure::OidField::GenerateTweaker(Tweakable &tweakable) { g4r_acb020(reinterpret_cast<uint32_t *>(this), g4_ptr32_i32(&tweakable)); }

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

DataManager::Structure::ListField::~ListField() {
    uint32_t *base = reinterpret_cast<uint32_t *>(m_elements.m_start);
    int32_t count = static_cast<int32_t>(
        reinterpret_cast<uintptr_t>(m_elements.m_finish) - reinterpret_cast<uintptr_t>(base)) >> 2;
    if (count != 0) {
        for (int32_t i = 0; i != count; ++i) {
            uint32_t elem = base[i];
            if (elem != 0) {
                G4_VCALL<void>(elem, 4);
                base = reinterpret_cast<uint32_t *>(m_elements.m_start);
            }
        }
    }
    if (base != nullptr) {
        opDelete(base);
    }
}

DataManager::Structure::Field *DataManager::Structure::ListField::CreateInstance() const { return allocFieldInstance<ListField>(); }
void DataManager::Structure::ListField::Clone(const Field *other) { sub_A96760(g4_ptr32(this), g4_ptr32(other)); }
void DataManager::Structure::ListField::ParseParams(void *paramMap) { sub_A95460(g4_ptr32(this), g4_ptr32(paramMap)); }
bool DataManager::Structure::ListField::ParseValue(const char *str) { return sub_A991E0(g4_ptr32(this), const_cast<char *>(str)) != nullptr; }
void DataManager::Structure::ListField::WriteParams(void *doc, void *node) const { sub_AF51A0(g4_ptr32(this), g4_ptr32(doc), g4_ptr32(node)); }
void DataManager::Structure::ListField::WriteValue(void *doc, void *node) const { g4r_a99cd0(g4_ptr32_i32(this), g4_ptr32_i32(doc), node); }
void DataManager::Structure::ListField::CompileCppInit(void *stream) const { sub_A9F6C0(g4_ptr32(this), g4_ptr32(stream)); }
void DataManager::Structure::ListField::CompileCppLoad(void *stream) const { g4r_a9f460(reinterpret_cast<uint32_t *>(const_cast<ListField *>(this)), g4_ptr32_i32(stream)); }
void DataManager::Structure::ListField::CompileCppUnload(void *stream) const { g4r_a9f180(g4_ptr32_i32(this), g4_ptr32_i32(stream)); }
void DataManager::Structure::ListField::CompileHpp(void *stream) const { sub_A9F050(reinterpret_cast<uint32_t *>(const_cast<ListField *>(this)), g4_ptr32(stream)); }
void DataManager::Structure::ListField::CompileBin(void *stream) const { sub_A95480(g4_ptr32(this), g4_ptr32(stream)); }
void DataManager::Structure::ListField::Refresh() { sub_A954F0(g4_ptr32(this)); }
uint32_t DataManager::Structure::ListField::GetSize() const { return static_cast<uint32_t>(sub_AF51D0(g4_ptr32(this))); }
bool DataManager::Structure::ListField::GetBool(uint32_t idx) const { return sub_AF51E0(g4_ptr32(this), static_cast<int>(idx)) != 0; }
int32_t DataManager::Structure::ListField::GetInt(uint32_t idx) const { return sub_AF5210(g4_ptr32(this), static_cast<int>(idx)); }
double DataManager::Structure::ListField::GetFloat(uint32_t idx) const {
    return reinterpret_cast<Field *const *>(m_elements.m_start)[idx]->GetFloat(0);
}
void DataManager::Structure::ListField::GetString(void *outStr, uint32_t idx) const { sub_AF5270(g4_ptr32(this), g4_ptr32(outStr), static_cast<int>(idx)); }
void DataManager::Structure::ListField::SetBool(bool v, uint32_t idx) { sub_AF52A0(g4_ptr32(this), static_cast<uint8_t>(v), static_cast<int>(idx)); }
void DataManager::Structure::ListField::SetInt(int32_t v, uint32_t idx) { sub_AF52D0(g4_ptr32(this), v, static_cast<int>(idx)); }
void DataManager::Structure::ListField::SetFloat(float v, uint32_t idx) {
    reinterpret_cast<Field **>(m_elements.m_start)[idx]->SetFloat(v, 0);
}
void DataManager::Structure::ListField::SetString(const char *v, uint32_t idx) { sub_AF5330(g4_ptr32(this), g4_ptr32(v), static_cast<int>(idx)); }
const char *DataManager::Structure::ListField::GetCompiledType() const { return reinterpret_cast<const char *>(static_cast<uintptr_t>(sub_AF5360(g4_ptr32(this)))); }
void DataManager::Structure::ListField::GetCppType(void *outStr) const { sub_AFA7F0(g4_ptr32(this), g4_ptr32(outStr)); }
void DataManager::Structure::ListField::GetCppValue(void *outStr) const { sub_A99ED0(g4_ptr32(this), g4_ptr32(outStr)); }
void DataManager::Structure::ListField::GetCppLoader(void *outStr) const { g4r_a9a4c0(g4_ptr32_i32(this), reinterpret_cast<int32_t **>(outStr)); }
void DataManager::Structure::ListField::GetCppUnloader(void *outStr) const { g4r_a9a3c0(g4_ptr32_i32(this), reinterpret_cast<int32_t **>(outStr)); }
void DataManager::Structure::ListField::ExportBinary(void *stream) const { sub_A95530(g4_ptr32(this), g4_ptr32(stream)); }
void DataManager::Structure::ListField::Resolve() { sub_A955A0(g4_ptr32(this)); }
void DataManager::Structure::ListField::GenerateTweaker(Tweakable &tweakable) { g4r_acaee0(g4_ptr32_i32(this), g4_ptr32_i32(&tweakable)); }

void DataManager::Structure::ListField::VerifyLayout() {
    static_assert(sizeof(ListField) == 72, "ListField size mismatch");
    static_assert(alignof(ListField) == 4, "ListField align mismatch");
    static_assert(offsetof(ListField, m_elements) == 0x38, "ListField::m_elements mismatch");
    static_assert(offsetof(ListField, m_templateField) == 0x44, "ListField::m_templateField mismatch");
}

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
