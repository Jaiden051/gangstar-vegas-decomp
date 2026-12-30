#include "Game/CoreStates/TweakerSystem.h"
#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "Core/Data/GlobalSymbols.h"

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>

extern "C" {
int32_t  g4r_893950(int32_t g4p_a1);
uint32_t g4r_ad05f0(int32_t *g4p_a1);
int32_t  g4r_aff5f0(uint32_t *g4p_arg0);
int32_t  g4r_bb6660(char *g4p_a1);
void     g4r_bb6b40(int32_t g4p_a1);
int32_t *g4r_bbe8c0(uint32_t *g4p_a1);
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

static inline void zeroVector(G4VectorRaw &v) {
    v.m_start = nullptr;
    v.m_finish = nullptr;
    v.m_endOfStorage = nullptr;
}

static inline void destroyStringVector(G4VectorRaw &vec) {
    G4CowStringSlot *it = static_cast<G4CowStringSlot *>(vec.m_start);
    G4CowStringSlot *end = static_cast<G4CowStringSlot *>(vec.m_finish);
    for (; it != end; ++it) {
        g4_std::string::Destroy(it);
    }
    if (vec.m_start != nullptr) {
        opDelete(vec.m_start);
    }
}

static inline void destroyRangeExecVector(G4VectorRaw &vec, size_t strideBytes) {
    uint8_t *it = static_cast<uint8_t *>(vec.m_start);
    uint8_t *end = static_cast<uint8_t *>(vec.m_finish);
    for (; it != end; it += strideBytes) {
        G4_VCALL<void>(it, 8); // slot [2]: D1 destructor of TweakerRangeButtonExec subclass
    }
    if (vec.m_start != nullptr) {
        opDelete(vec.m_start);
    }
}

template <typename T>
static inline void initCachedValue(T &val) {
    std::memset(&val, 0, sizeof(T));
}

template <>
inline void initCachedValue<G4CowStringSlot>(G4CowStringSlot &val) {
    val.data = g4_empty_cow_str();
}

template <typename T>
static inline void destroyCachedValue(T & /*val*/) {
}

template <>
inline void destroyCachedValue<G4CowStringSlot>(G4CowStringSlot &val) {
    g4_std::string::Destroy(&val);
}

template <typename Base>
struct TailProbe : Base {
    uint8_t tailByte;
};

static inline void initAutoTweakerSlot(GrapherTweakers::AutoTweakerSlot &slot) {
    slot.m_name.data = g4_empty_cow_str();
    slot.m_ptr = nullptr;
}

static inline void initAutoTweakerButtonSlot(GrapherTweakers::AutoTweakerButtonSlot &slot) {
    slot.m_name.data = g4_empty_cow_str();
    slot.m_obj = nullptr;
    slot.m_pmf[0] = 0;
    slot.m_pmf[1] = 0;
}

} // namespace

// ============================================================================
// C1. TweakerRangeButtonExec, TweakerDepthRangeButton, FileListingTweaker
// ============================================================================

TweakerRangeButtonExec::TweakerRangeButtonExec()
    : m_index(0) {
    m_name.data = g4_empty_cow_str();
}

const char *TweakerRangeButtonExec::GetTweakerRangeName() const {
    return m_name.data;
}

int32_t TweakerRangeButtonExec::GetIndex() const {
    return m_index;
}

TweakerRangeButtonExec::~TweakerRangeButtonExec() {
    g4_std::string::Destroy(&m_name);
}

void TweakerRangeButtonExec::Execute() {
}

void TweakerRangeButtonExec::VerifyLayout() {
    static_assert(sizeof(TweakerRangeButtonExec) == 12, "TweakerRangeButtonExec size mismatch");
    static_assert(alignof(TweakerRangeButtonExec) == 4, "TweakerRangeButtonExec align mismatch");
    static_assert(offsetof(TweakerRangeButtonExec, m_name) == 0x04, "m_name mismatch");
    static_assert(offsetof(TweakerRangeButtonExec, m_index) == 0x08, "m_index mismatch");
}

TweakerDepthRangeButton::TweakerDepthRangeButton()
    : m_depth(0) {
    m_indentedName.data = g4_empty_cow_str();
}

const char *TweakerDepthRangeButton::GetTweakerRangeName() const {
    return m_indentedName.data;
}

TweakerDepthRangeButton::~TweakerDepthRangeButton() {
    g4_std::string::Destroy(&m_indentedName);
}

void TweakerDepthRangeButton::Execute() {
    std::puts("test");
}

void TweakerDepthRangeButton::VerifyLayout() {
    static_assert(sizeof(TweakerDepthRangeButton) == 20, "TweakerDepthRangeButton size mismatch");
    static_assert(alignof(TweakerDepthRangeButton) == 4, "TweakerDepthRangeButton align mismatch");
    static_assert(offsetof(TweakerDepthRangeButton, m_indentedName) == 0x0c, "m_indentedName mismatch");
    static_assert(offsetof(TweakerDepthRangeButton, m_depth) == 0x10, "m_depth mismatch");
}

FileListingTweaker::FileListingTweakerEntry::FileListingTweakerEntry()
    : m_callback(nullptr)
    , m_isDirectory(false) {
    m_fullPath.data = g4_empty_cow_str();
}

FileListingTweaker::FileListingTweakerEntry::~FileListingTweakerEntry() {
    g4_std::string::Destroy(&m_fullPath);
}

void FileListingTweaker::FileListingTweakerEntry::Execute() {
    if (m_callback != nullptr) {
        m_callback(&m_fullPath);
    }
}

void FileListingTweaker::FileListingTweakerEntry::VerifyLayout() {
    static_assert(sizeof(FileListingTweakerEntry) == 24, "FileListingTweakerEntry size mismatch");
    static_assert(alignof(FileListingTweakerEntry) == 4, "FileListingTweakerEntry align mismatch");
    static_assert(offsetof(TailProbe<FileListingTweakerEntry>, tailByte) == 21, "FileListingTweakerEntry dsize must be 21");
    static_assert(offsetof(FileListingTweakerEntry, m_callback) == 0x0c, "m_callback mismatch");
    static_assert(offsetof(FileListingTweakerEntry, m_fullPath) == 0x10, "m_fullPath mismatch");
    static_assert(offsetof(FileListingTweakerEntry, m_isDirectory) == 0x14, "m_isDirectory mismatch");
}

FileListingTweaker::FileListingTweaker()
    : m_callback(nullptr) {
    m_str04.data = g4_empty_cow_str();
    m_str08.data = g4_empty_cow_str();
    m_str0C.data = g4_empty_cow_str();
    m_str10.data = g4_empty_cow_str();
    zeroVector(m_entries);
}

FileListingTweaker::~FileListingTweaker() {
    destroyRangeExecVector(m_entries, sizeof(FileListingTweakerEntry));
    g4_std::string::Destroy(&m_str10);
    g4_std::string::Destroy(&m_str0C);
    g4_std::string::Destroy(&m_str08);
    g4_std::string::Destroy(&m_str04);
}

void FileListingTweaker::VerifyLayout() {
    static_assert(sizeof(FileListingTweaker) == 32, "FileListingTweaker size mismatch");
    static_assert(alignof(FileListingTweaker) == 4, "FileListingTweaker align mismatch");
    static_assert(offsetof(FileListingTweaker, m_callback) == 0x00, "m_callback mismatch");
    static_assert(offsetof(FileListingTweaker, m_str04) == 0x04, "m_str04 mismatch");
    static_assert(offsetof(FileListingTweaker, m_str08) == 0x08, "m_str08 mismatch");
    static_assert(offsetof(FileListingTweaker, m_str0C) == 0x0c, "m_str0C mismatch");
    static_assert(offsetof(FileListingTweaker, m_str10) == 0x10, "m_str10 mismatch");
    static_assert(offsetof(FileListingTweaker, m_entries) == 0x14, "m_entries mismatch");
}

// ============================================================================
// C3. TweakerValueBase, TweakerContainer, TweakerValue<T>, TweakerButton,
//     TweakerFilteredRange
// ============================================================================

TweakerValueBase::~TweakerValueBase() {
}

const char *TweakerValueBase::GetTweakerValueName() const {
    return nullptr;
}

void TweakerValueBase::Unregister() {
}

void TweakerValueBase::SetDescription(const char * /*desc*/, bool /*flag*/) {
}

void TweakerValueBase::VerifyLayout() {
    static_assert(sizeof(TweakerValueBase) == 4, "TweakerValueBase size mismatch");
    static_assert(alignof(TweakerValueBase) == 4, "TweakerValueBase align mismatch");
    static_assert(sizeof(TweakerCallbackBase<int32_t>) == 4, "TweakerCallbackBase size mismatch");
    static_assert(sizeof(TweakerCallback<int32_t, Tweakable>) == 68, "TweakerCallback size must be 68");
}

TweakerContainer::TweakerContainer() {
    zeroVector(m_values);
}

TweakerContainer::~TweakerContainer() {
    TweakerValueBase **it = static_cast<TweakerValueBase **>(m_values.m_start);
    TweakerValueBase **end = static_cast<TweakerValueBase **>(m_values.m_finish);
    for (; it != end; ++it) {
        if (*it != nullptr) {
            G4_VCALL<void>(*it, 4); // D0 destructor
        }
    }
    m_values.m_finish = m_values.m_start;
    if (m_values.m_start != nullptr) {
        opDelete(m_values.m_start);
    }
}

void TweakerContainer::Refresh() {
    TweakerValueBase **it = static_cast<TweakerValueBase **>(m_values.m_start);
    TweakerValueBase **end = static_cast<TweakerValueBase **>(m_values.m_finish);
    for (; it != end; ++it) {
        if (*it != nullptr) {
            (*it)->Refresh();
        }
    }
}

void TweakerContainer::SetCallbackObj(void *obj) {
    TweakerValueBase **it = static_cast<TweakerValueBase **>(m_values.m_start);
    TweakerValueBase **end = static_cast<TweakerValueBase **>(m_values.m_finish);
    for (; it != end; ++it) {
        if (*it != nullptr) {
            (*it)->SetCallbackObj(obj);
        }
    }
}

bool TweakerContainer::IsMe(const void *nameStr) {
    TweakerValueBase **it = static_cast<TweakerValueBase **>(m_values.m_start);
    TweakerValueBase **end = static_cast<TweakerValueBase **>(m_values.m_finish);
    for (; it != end; ++it) {
        if (*it != nullptr && (*it)->IsMe(nameStr)) {
            return true;
        }
    }
    return false;
}

void TweakerContainer::OnSetValue(const void *nameStr) {
    TweakerValueBase **it = static_cast<TweakerValueBase **>(m_values.m_start);
    TweakerValueBase **end = static_cast<TweakerValueBase **>(m_values.m_finish);
    for (; it != end; ++it) {
        if (*it != nullptr && (*it)->IsMe(nameStr)) {
            (*it)->OnSetValue(nameStr);
            return;
        }
    }
}

void TweakerContainer::VerifyLayout() {
    static_assert(sizeof(TweakerContainer) == 16, "TweakerContainer size mismatch");
    static_assert(alignof(TweakerContainer) == 4, "TweakerContainer align mismatch");
    static_assert(offsetof(TweakerContainer, m_values) == 0x04, "TweakerContainer::m_values mismatch");
}

template <typename T>
TweakerValue<T>::TweakerValue()
    : m_owner(nullptr)
    , m_callback(nullptr) {
    m_name.data = g4_empty_cow_str();
    initCachedValue(m_cachedValue);
    zeroVector(m_groupPath);
}

template <typename T>
TweakerValue<T>::~TweakerValue() {
    if (m_callback != nullptr) {
        opDelete(m_callback);
        m_callback = nullptr;
    }
    if (m_owner != nullptr) {
        G4VectorRaw savedPath;
        zeroVector(savedPath);
        sub_7AA4E0(reinterpret_cast<int *>(&savedPath), g4_ptr32(m_owner->m_currentGroup));
        sub_7E5D80(g4_ptr32(m_owner), reinterpret_cast<void ***>(&m_groupPath));
        sub_7E9730(g4_ptr32(m_owner), m_name.data);
        sub_7E5D80(g4_ptr32(m_owner), reinterpret_cast<void ***>(&savedPath));
        destroyStringVector(savedPath);
    }
    destroyStringVector(m_groupPath);
    destroyCachedValue(m_cachedValue);
    g4_std::string::Destroy(&m_name);
}

template <typename T>
void TweakerValue<T>::Refresh() {
    if (m_callback != nullptr) {
        m_callback->Get(m_cachedValue);
    }
}

template <typename T>
void TweakerValue<T>::SetCallbackObj(void *obj) {
    if (m_callback != nullptr) {
        m_callback->SetObj(obj);
    }
}

template <typename T>
bool TweakerValue<T>::IsMe(const void *nameStr) {
    return std::strcmp(m_name.data, *static_cast<const char *const *>(nameStr)) == 0;
}

template <typename T>
void TweakerValue<T>::OnSetValue(const void * /*nameStr*/) {
    if (m_callback != nullptr) {
        m_callback->Set(m_cachedValue);
    }
}

template <typename T>
const char *TweakerValue<T>::GetTweakerValueName() const {
    return m_name.data;
}

template <typename T>
void TweakerValue<T>::Unregister() {
    if (m_owner != nullptr) {
        G4VectorRaw savedPath;
        zeroVector(savedPath);
        sub_7AA4E0(reinterpret_cast<int *>(&savedPath), g4_ptr32(m_owner->m_currentGroup));
        sub_7E5D80(g4_ptr32(m_owner), reinterpret_cast<void ***>(&m_groupPath));
        sub_7E9730(g4_ptr32(m_owner), m_name.data);
        sub_7E5D80(g4_ptr32(m_owner), reinterpret_cast<void ***>(&savedPath));
        destroyStringVector(savedPath);
    }
}

template <typename T>
void TweakerValue<T>::SetDescription(const char *desc, bool flag) {
    if (m_owner == nullptr) {
        return;
    }
    G4VectorRaw savedPath;
    zeroVector(savedPath);
    sub_7AA4E0(reinterpret_cast<int *>(&savedPath), g4_ptr32(m_owner->m_currentGroup));
    sub_7E5D80(g4_ptr32(m_owner), reinterpret_cast<void ***>(&m_groupPath));
    uint8_t allocScratch = 0;
    G4CowStringSlot keyStr;
    keyStr.data = g4_empty_cow_str();
    g4_std::string::construct_from_cstr(g4_ptr32(&keyStr), m_name.data, g4_ptr32(&allocScratch));
    uint32_t foundNode = 0;
    int curGroup = g4_ptr32(m_owner->m_currentGroup);
    sub_77F6F0(&foundNode, curGroup + 4, reinterpret_cast<void **>(&keyStr));
    g4_std::string::Destroy(&keyStr);
    if (foundNode != static_cast<uint32_t>(curGroup + 8)) {
        g4_std_compat::string_assign(static_cast<int>(foundNode + 32), desc, std::strlen(desc));
    }
    if (flag) {
        glf::debugger::Tweakable::SendValues(reinterpret_cast<glf::debugger::Tweakable::Self *>(m_owner));
    }
    sub_7E5D80(g4_ptr32(m_owner), reinterpret_cast<void ***>(&savedPath));
    destroyStringVector(savedPath);
}

template <typename T>
void TweakerValue<T>::VerifyLayout() {
    static_assert(alignof(TweakerValue<T>) == 4, "TweakerValue align mismatch");
    static_assert(offsetof(TweakerValue<T>, m_owner) == 0x04, "m_owner mismatch");
    static_assert(offsetof(TweakerValue<T>, m_callback) == 0x08, "m_callback mismatch");
    static_assert(offsetof(TweakerValue<T>, m_name) == 0x0c, "m_name mismatch");
    static_assert(offsetof(TweakerValue<T>, m_cachedValue) == 0x10, "m_cachedValue mismatch");
}

template class TweakerValue<bool>;
template class TweakerValue<int32_t>;
template class TweakerValue<float>;
template class TweakerValue<G4CowStringSlot>;
template class TweakerValue<G4TweakerVec3>;
template class TweakerValue<G4TweakerVec4>;

static_assert(sizeof(TweakerValue<bool>) == 32, "TweakerValue<bool> size mismatch");
static_assert(sizeof(TweakerValue<int32_t>) == 32, "TweakerValue<int32_t> size mismatch");
static_assert(sizeof(TweakerValue<float>) == 32, "TweakerValue<float> size mismatch");
static_assert(sizeof(TweakerValue<G4CowStringSlot>) == 32, "TweakerValue<G4CowStringSlot> size mismatch");
static_assert(sizeof(TweakerValue<G4TweakerVec3>) == 40, "TweakerValue<G4TweakerVec3> size mismatch");
static_assert(sizeof(TweakerValue<G4TweakerVec4>) == 44, "TweakerValue<G4TweakerVec4> size mismatch");
static_assert(offsetof(TweakerValue<int32_t>, m_groupPath) == 0x14, "TweakerValue<int32_t>::m_groupPath mismatch");
static_assert(offsetof(TweakerValue<G4TweakerVec3>, m_groupPath) == 0x1c, "TweakerValue<Vec3>::m_groupPath mismatch");
static_assert(offsetof(TweakerValue<G4TweakerVec4>, m_groupPath) == 0x20, "TweakerValue<Vec4>::m_groupPath mismatch");

TweakerButton::TweakerButton() {
}

TweakerButton::~TweakerButton() {
}

void TweakerButton::VerifyLayout() {
    static_assert(sizeof(TweakerButton) == 32, "TweakerButton size mismatch");
    static_assert(alignof(TweakerButton) == 4, "TweakerButton align mismatch");
}

TweakerFilteredRange::TweakerFilteredRange()
    : m_field48(0) {
    zeroVector(m_vec30);
    zeroVector(m_vec3C);
    m_filterName.data = g4_empty_cow_str();
    m_filterValue.data = g4_empty_cow_str();
    zeroVector(m_filterStrings);
}

TweakerFilteredRange::~TweakerFilteredRange() {
    destroyStringVector(m_filterStrings);
    g4_std::string::Destroy(&m_filterValue);
    g4_std::string::Destroy(&m_filterName);
    if (m_vec3C.m_start != nullptr) {
        opDelete(m_vec3C.m_start);
    }
    if (m_vec30.m_start != nullptr) {
        opDelete(m_vec30.m_start);
    }
}

void TweakerFilteredRange::Refresh() {
    if (m_callback != nullptr) {
        m_callback->Get(m_cachedValue);
        if (m_callback != nullptr) {
            m_callback->GetRange(&m_vec3C);
        }
    }
    g4r_893950(g4_ptr32_i32(this));
}

bool TweakerFilteredRange::IsMe(const void *nameStr) {
    const char *s2 = *static_cast<const char *const *>(nameStr);
    if (std::strcmp(m_name.data, s2) == 0 || std::strcmp(m_filterName.data, s2) == 0) {
        return true;
    }
    return m_container.IsMe(nameStr);
}

void TweakerFilteredRange::OnSetValue(const void *nameStr) {
    if (m_container.IsMe(nameStr)) {
        m_container.OnSetValue(nameStr);
    }
    const char *s2 = *static_cast<const char *const *>(nameStr);
    if (std::strcmp(m_name.data, s2) == 0) {
        if (m_callback != nullptr) {
            m_callback->Set(m_cachedValue);
        }
        void *selectedObj = nullptr;
        if (m_cachedValue >= 0) {
            void **start = static_cast<void **>(m_vec30.m_start);
            void **finish = static_cast<void **>(m_vec30.m_finish);
            if (m_cachedValue < static_cast<int32_t>(finish - start)) {
                selectedObj = start[m_cachedValue];
            }
        }
        m_container.SetCallbackObj(selectedObj);
        m_container.Refresh();
        glf::debugger::Tweakable::SendValues(reinterpret_cast<glf::debugger::Tweakable::Self *>(m_owner));
    } else if (std::strcmp(m_filterName.data, s2) == 0) {
        g4r_893950(g4_ptr32_i32(this));
    }
}

void TweakerFilteredRange::VerifyLayout() {
    static_assert(sizeof(TweakerFilteredRange) == 96, "TweakerFilteredRange size mismatch");
    static_assert(alignof(TweakerFilteredRange) == 4, "TweakerFilteredRange align mismatch");
    static_assert(offsetof(TweakerFilteredRange, m_container) == 0x20, "m_container mismatch");
    static_assert(offsetof(TweakerFilteredRange, m_vec30) == 0x30, "m_vec30 mismatch");
    static_assert(offsetof(TweakerFilteredRange, m_vec3C) == 0x3c, "m_vec3C mismatch");
    static_assert(offsetof(TweakerFilteredRange, m_field48) == 0x48, "m_field48 mismatch");
    static_assert(offsetof(TweakerFilteredRange, m_filterName) == 0x4c, "m_filterName mismatch");
    static_assert(offsetof(TweakerFilteredRange, m_filterValue) == 0x50, "m_filterValue mismatch");
    static_assert(offsetof(TweakerFilteredRange, m_filterStrings) == 0x54, "m_filterStrings mismatch");
}

// ============================================================================
// C5. ::Tweakable + All 7 Zero-PCH MI Singletons
// ============================================================================

Tweakable::Tweakable()
    : m_flag55(false) {
}

Tweakable::Tweakable(const char *instanceName)
    : m_flag55(false) {
    g4_std_compat::string_assign(g4_ptr32(&m_instanceName), instanceName, std::strlen(instanceName));
}

Tweakable::~Tweakable() {
}

void Tweakable::OnSetValue(const void *nameStr) {
    m_container.OnSetValue(nameStr);
}

void Tweakable::VerifyLayout() {
    static_assert(sizeof(Tweakable) == 104, "Tweakable size mismatch");
    static_assert(alignof(Tweakable) == 4, "Tweakable align mismatch");
    static_assert(offsetof(Tweakable, m_flag55) == 0x55, "Tweakable::m_flag55 must reuse GlfTweakableBase tail pad");
    static_assert(offsetof(Tweakable, m_container) == 0x58, "Tweakable::m_container mismatch");
}

// 15. CCustomSceneManagerTweaker
CCustomSceneManagerTweaker::CCustomSceneManagerTweaker()
    : Tweakable("CCustomSceneManagerTweaker") {
    m_sceneMgr = *reinterpret_cast<void **>(static_cast<uintptr_t>(sub_B97E00() + 16));
    for (int i = 0; i < 5; ++i) {
        zeroVector(m_vecs[i]);
    }
}

CCustomSceneManagerTweaker::~CCustomSceneManagerTweaker() {
    for (int i = 4; i >= 0; --i) {
        if (m_vecs[i].m_start != nullptr) {
            opDelete(m_vecs[i].m_start);
        }
    }
}

void CCustomSceneManagerTweaker::Refresh() {
    sub_8A35B0(g4_ptr32(this));
}

void CCustomSceneManagerTweaker::VerifyLayout() {
    static_assert(sizeof(CCustomSceneManagerTweaker) == 176, "CCustomSceneManagerTweaker size mismatch");
    static_assert(alignof(CCustomSceneManagerTweaker) == 4, "CCustomSceneManagerTweaker align mismatch");
    static_assert(offsetof(CCustomSceneManagerTweaker, m_sceneMgr) == 0x70, "m_sceneMgr mismatch");
    static_assert(offsetof(CCustomSceneManagerTweaker, m_vecs) == 0x74, "m_vecs mismatch");
}

// 16..17. MissionTweakers + MissionExec
MissionTweakers::MissionExec::MissionExec() {
}

MissionTweakers::MissionExec::~MissionExec() {
}

void MissionTweakers::MissionExec::Execute() {
    sub_AF0E90(g4_ptr32(this));
}

void MissionTweakers::MissionExec::VerifyLayout() {
    static_assert(sizeof(MissionExec) == 12, "MissionExec size mismatch");
    static_assert(alignof(MissionExec) == 4, "MissionExec align mismatch");
}

MissionTweakers::MissionTweakers()
    : Tweakable("Missions") {
    zeroVector(m_missions);
}

MissionTweakers::~MissionTweakers() {
    destroyRangeExecVector(m_missions, sizeof(MissionExec));
}

void MissionTweakers::Refresh() {
    sub_ACF6E0(g4_ptr32(this));
}

void MissionTweakers::VerifyLayout() {
    static_assert(sizeof(MissionTweakers) == 124, "MissionTweakers size mismatch");
    static_assert(alignof(MissionTweakers) == 4, "MissionTweakers align mismatch");
    static_assert(offsetof(MissionTweakers, m_missions) == 0x70, "m_missions mismatch");
}

// 18. TemplateTweakers
TemplateTweakers::TemplateTweakers()
    : Tweakable("TemplateTweaker")
    , m_field70(0)
    , m_field74(0)
    , m_field90(0)
    , m_field94(0) {
    zeroVector(m_vec78);
    zeroVector(m_vec84);
    zeroVector(m_strVec98);
    m_flagsA4[0] = true;
    m_flagsA4[1] = true;
    m_flagsA4[2] = false;
    m_flagsA4[3] = false;
    m_flagsA4[4] = false;
}

TemplateTweakers::~TemplateTweakers() {
    destroyStringVector(m_strVec98);
    if (m_vec84.m_start != nullptr) {
        opDelete(m_vec84.m_start);
    }
    if (m_vec78.m_start != nullptr) {
        opDelete(m_vec78.m_start);
    }
}

void TemplateTweakers::Refresh() {
    g4r_ad05f0(reinterpret_cast<int32_t *>(this));
}

void TemplateTweakers::VerifyLayout() {
    static_assert(sizeof(TemplateTweakers) == 172, "TemplateTweakers size mismatch");
    static_assert(alignof(TemplateTweakers) == 4, "TemplateTweakers align mismatch");
    static_assert(offsetof(TailProbe<TemplateTweakers>, tailByte) == 169, "TemplateTweakers dsize must be 169");
    static_assert(offsetof(TemplateTweakers, m_field70) == 0x70, "m_field70 mismatch");
    static_assert(offsetof(TemplateTweakers, m_vec78) == 0x78, "m_vec78 mismatch");
    static_assert(offsetof(TemplateTweakers, m_vec84) == 0x84, "m_vec84 mismatch");
    static_assert(offsetof(TemplateTweakers, m_strVec98) == 0x98, "m_strVec98 mismatch");
    static_assert(offsetof(TemplateTweakers, m_flagsA4) == 0xa4, "m_flagsA4 mismatch");
}

// 19. DataManagerTweakers
DataManagerTweakers::DataManagerTweakers()
    : Tweakable("DataManager")
    , m_fieldA0(0)
    , m_flagC0(true)
    , m_intC4(50) {
    for (int i = 0; i < 4; ++i) {
        zeroVector(m_strVecs[i]);
    }
    for (int i = 0; i < 7; ++i) {
        m_ptrsA4[i] = nullptr;
    }
    m_fieldsC8[0] = 0;
    m_fieldsC8[1] = 0;
    m_fieldsC8[2] = 0;
}

DataManagerTweakers::~DataManagerTweakers() {
    for (int i = 3; i >= 0; --i) {
        destroyStringVector(m_strVecs[i]);
    }
}

void DataManagerTweakers::OnSetValue(const void *nameStr) {
    Tweakable::OnSetValue(nameStr);
    int nameAddr = g4_ptr32(nameStr);
    glf::debugger::Tweakable::Self *self = reinterpret_cast<glf::debugger::Tweakable::Self *>(this);
    if (g4_std::string::compare(nameAddr, "Arrays") == 0 && m_ptrsA4[3] != nullptr && m_ptrsA4[4] != nullptr) {
        sub_AFF0C0(self);
        return;
    }
    if (g4_std::string::compare(nameAddr, "Entries") == 0 && m_ptrsA4[3] != nullptr && m_ptrsA4[4] != nullptr && m_ptrsA4[1] != nullptr) {
        sub_AFED20(self);
        return;
    }
    if (g4_std::string::compare(nameAddr, "Cst") == 0 && m_ptrsA4[2] != nullptr) {
        sub_AFEB60(self);
        return;
    }
    if (g4_std::string::compare(nameAddr, "Struct") == 0 && m_ptrsA4[5] != nullptr) {
        sub_AFEF20(self);
    }
}

void DataManagerTweakers::Refresh() {
    g4r_aff5f0(reinterpret_cast<uint32_t *>(this));
}

void DataManagerTweakers::VerifyLayout() {
    static_assert(sizeof(DataManagerTweakers) == 212, "DataManagerTweakers size mismatch");
    static_assert(alignof(DataManagerTweakers) == 4, "DataManagerTweakers align mismatch");
    static_assert(offsetof(DataManagerTweakers, m_strVecs) == 0x70, "m_strVecs mismatch");
    static_assert(offsetof(DataManagerTweakers, m_fieldA0) == 0xa0, "m_fieldA0 mismatch");
    static_assert(offsetof(DataManagerTweakers, m_ptrsA4) == 0xa4, "m_ptrsA4 mismatch");
    static_assert(offsetof(DataManagerTweakers, m_flagC0) == 0xc0, "m_flagC0 mismatch");
    static_assert(offsetof(DataManagerTweakers, m_intC4) == 0xc4, "m_intC4 mismatch");
    static_assert(offsetof(DataManagerTweakers, m_fieldsC8) == 0xc8, "m_fieldsC8 mismatch");
}

// 20. DebugSwitchesTweakers
DebugSwitchesTweakers::DebugSwitchesTweakers()
    : Tweakable("DebugSwitches") {
}

DebugSwitchesTweakers::~DebugSwitchesTweakers() {
}

void DebugSwitchesTweakers::Refresh() {
    g4r_bb6b40(g4_ptr32_i32(this));
}

void DebugSwitchesTweakers::VerifyLayout() {
    static_assert(sizeof(DebugSwitchesTweakers) == 112, "DebugSwitchesTweakers size mismatch");
    static_assert(alignof(DebugSwitchesTweakers) == 4, "DebugSwitchesTweakers align mismatch");
    static_assert(offsetof(TailProbe<DebugSwitchesTweakers>, tailByte) == 109, "DebugSwitchesTweakers dsize must be 109");
}

// 21..22. GrapherTweakers + GrapherExecScript
GrapherTweakers::GrapherExecScript::GrapherExecScript() {
}

GrapherTweakers::GrapherExecScript::~GrapherExecScript() {
}

void GrapherTweakers::GrapherExecScript::Execute() {
    sub_BB6500(g4_ptr32(this));
}

void GrapherTweakers::GrapherExecScript::VerifyLayout() {
    static_assert(sizeof(GrapherExecScript) == 12, "GrapherExecScript size mismatch");
    static_assert(alignof(GrapherExecScript) == 4, "GrapherExecScript align mismatch");
}

GrapherTweakers::GrapherTweakers()
    : Tweakable("GrapherTweakers")
    , m_isAutoStartingScript(false)
    , m_ldAutoReload(false) {
    initAutoTweakerSlot(m_autoStartTweaker);
    initAutoTweakerSlot(m_ldReloadTweaker);
    m_lastGLML.data = g4_empty_cow_str();
    initAutoTweakerSlot(m_lastGLMLTweaker);
    initAutoTweakerButtonSlot(m_loadLastGLMLBtn);
    m_lastLD.data = g4_empty_cow_str();
    initAutoTweakerSlot(m_lastLDTweaker);
    initAutoTweakerButtonSlot(m_loadLastLDBtn);
    m_lastScript.data = g4_empty_cow_str();
    initAutoTweakerSlot(m_lastScriptTweaker);
    initAutoTweakerButtonSlot(m_execLastScriptBtn);
    initAutoTweakerButtonSlot(m_clearLastValuesBtn);
    initAutoTweakerButtonSlot(m_keyKBtn);
    zeroVector(m_scripts);
}

GrapherTweakers::~GrapherTweakers() {
    destroyRangeExecVector(m_scripts, sizeof(GrapherExecScript));
    g4_std::string::Destroy(&m_keyKBtn.m_name);
    g4_std::string::Destroy(&m_clearLastValuesBtn.m_name);
    g4_std::string::Destroy(&m_execLastScriptBtn.m_name);
    g4_std::string::Destroy(&m_lastScriptTweaker.m_name);
    g4_std::string::Destroy(&m_lastScript);
    g4_std::string::Destroy(&m_loadLastLDBtn.m_name);
    g4_std::string::Destroy(&m_lastLDTweaker.m_name);
    g4_std::string::Destroy(&m_lastLD);
    g4_std::string::Destroy(&m_loadLastGLMLBtn.m_name);
    g4_std::string::Destroy(&m_lastGLMLTweaker.m_name);
    g4_std::string::Destroy(&m_lastGLML);
    g4_std::string::Destroy(&m_ldReloadTweaker.m_name);
    g4_std::string::Destroy(&m_autoStartTweaker.m_name);
    // m_ldListing and m_glmlListing are destroyed automatically by ~FileListingTweaker().
}

void GrapherTweakers::Refresh() {
    g4r_bb6660(reinterpret_cast<char *>(this));
}

void GrapherTweakers::VerifyLayout() {
    static_assert(sizeof(AutoTweakerSlot) == 8, "AutoTweakerSlot size mismatch");
    static_assert(sizeof(AutoTweakerButtonSlot) == 16, "AutoTweakerButtonSlot size mismatch");
    static_assert(sizeof(GrapherTweakers) == 324, "GrapherTweakers size mismatch");
    static_assert(alignof(GrapherTweakers) == 4, "GrapherTweakers align mismatch");
    static_assert(offsetof(GrapherTweakers, m_isAutoStartingScript) == 0x6d, "m_isAutoStartingScript must reuse glf::Singleton tail pad");
    static_assert(offsetof(GrapherTweakers, m_autoStartTweaker) == 0x70, "m_autoStartTweaker mismatch");
    static_assert(offsetof(GrapherTweakers, m_glmlListing) == 0x78, "m_glmlListing mismatch");
    static_assert(offsetof(GrapherTweakers, m_ldAutoReload) == 0x98, "m_ldAutoReload mismatch");
    static_assert(offsetof(GrapherTweakers, m_ldReloadTweaker) == 0x9c, "m_ldReloadTweaker mismatch");
    static_assert(offsetof(GrapherTweakers, m_ldListing) == 0xa4, "m_ldListing mismatch");
    static_assert(offsetof(GrapherTweakers, m_lastGLML) == 0xc4, "m_lastGLML mismatch");
    static_assert(offsetof(GrapherTweakers, m_lastLD) == 0xe0, "m_lastLD mismatch");
    static_assert(offsetof(GrapherTweakers, m_lastScript) == 0xfc, "m_lastScript mismatch");
    static_assert(offsetof(GrapherTweakers, m_keyKBtn) == 0x128, "m_keyKBtn mismatch");
    static_assert(offsetof(GrapherTweakers, m_scripts) == 0x138, "m_scripts mismatch");
}

// 23..24. LocationTweakers + LocationTweakersExec
LocationTweakers::LocationTweakersExec::LocationTweakersExec() {
}

LocationTweakers::LocationTweakersExec::~LocationTweakersExec() {
}

void LocationTweakers::LocationTweakersExec::Execute() {
    sub_BC0A00(g4_ptr32(this));
}

void LocationTweakers::LocationTweakersExec::VerifyLayout() {
    static_assert(sizeof(LocationTweakersExec) == 12, "LocationTweakersExec size mismatch");
    static_assert(alignof(LocationTweakersExec) == 4, "LocationTweakersExec align mismatch");
}

LocationTweakers::LocationTweakers()
    : Tweakable("Locations") {
    zeroVector(m_locations);
}

LocationTweakers::~LocationTweakers() {
    destroyRangeExecVector(m_locations, sizeof(LocationTweakersExec));
}

void LocationTweakers::Refresh() {
    g4r_bbe8c0(reinterpret_cast<uint32_t *>(this));
}

void LocationTweakers::VerifyLayout() {
    static_assert(sizeof(LocationTweakers) == 124, "LocationTweakers size mismatch");
    static_assert(alignof(LocationTweakers) == 4, "LocationTweakers align mismatch");
    static_assert(offsetof(LocationTweakers, m_locations) == 0x70, "m_locations mismatch");
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205A568, _ZTV16TweakerValueBase, 8); // [ZTV] 0x205a568
G4_BIND_VTABLE(off_205A728, _ZTV13TweakerButton, 8); // [ZTV] 0x205a728
G4_BIND_VTABLE(off_205F108, _ZTV26CCustomSceneManagerTweaker, 8); // [ZTV] 0x205f108
G4_BIND_VTABLE(off_205F128, _ZTV26CCustomSceneManagerTweaker, 40); // [ZTV] 0x205f128
G4_BIND_VTABLE(off_2063568, _ZTV20TweakerFilteredRange, 8); // [ZTV] 0x2063568
G4_BIND_VTABLE(off_20692C0, _ZTVN15MissionTweakers11MissionExecE, 8); // [ZTV] 0x20692c0
G4_BIND_VTABLE(off_20692E8, _ZTV15MissionTweakers, 8); // [ZTV] 0x20692e8
G4_BIND_VTABLE(off_2069308, _ZTV15MissionTweakers, 40); // [ZTV] 0x2069308
G4_BIND_VTABLE(off_2069328, _ZTV16TemplateTweakers, 8); // [ZTV] 0x2069328
G4_BIND_VTABLE(off_2069348, _ZTV16TemplateTweakers, 40); // [ZTV] 0x2069348
G4_BIND_VTABLE(off_20693E8, _ZTV9Tweakable, 8); // [ZTV] 0x20693e8
G4_BIND_VTABLE(off_2069408, _ZTV16TweakerContainer, 8); // [ZTV] 0x2069408
G4_BIND_VTABLE(off_206A048, _ZTV22TweakerRangeButtonExec, 8); // [ZTV] 0x206a048
G4_BIND_VTABLE(off_206A1C0, _ZTV23TweakerDepthRangeButton, 8); // [ZTV] 0x206a1c0
G4_BIND_VTABLE(off_206A378, _ZTVN18FileListingTweaker23FileListingTweakerEntryE, 8); // [ZTV] 0x206a378
G4_BIND_VTABLE(off_206A428, _ZTV19DataManagerTweakers, 8); // [ZTV] 0x206a428
G4_BIND_VTABLE(off_206A448, _ZTV19DataManagerTweakers, 40); // [ZTV] 0x206a448
G4_BIND_VTABLE(off_206AD68, _ZTV21DebugSwitchesTweakers, 8); // [ZTV] 0x206ad68
G4_BIND_VTABLE(off_206AD88, _ZTV21DebugSwitchesTweakers, 40); // [ZTV] 0x206ad88
G4_BIND_VTABLE(off_206AD98, _ZTVN15GrapherTweakers17GrapherExecScriptE, 8); // [ZTV] 0x206ad98
G4_BIND_VTABLE(off_206ADC8, _ZTV15GrapherTweakers, 8); // [ZTV] 0x206adc8
G4_BIND_VTABLE(off_206ADE8, _ZTV15GrapherTweakers, 40); // [ZTV] 0x206ade8
G4_BIND_VTABLE(off_206ADF8, _ZTVN16LocationTweakers20LocationTweakersExecE, 8); // [ZTV] 0x206adf8
G4_BIND_VTABLE(off_206AE28, _ZTV16LocationTweakers, 8); // [ZTV] 0x206ae28
G4_BIND_VTABLE(off_206AE48, _ZTV16LocationTweakers, 40); // [ZTV] 0x206ae48
// Bound 25 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
