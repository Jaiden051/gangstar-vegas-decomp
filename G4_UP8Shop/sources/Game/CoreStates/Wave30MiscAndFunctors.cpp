#include "Game/CoreStates/Wave30MiscAndFunctors.h"

#include "Core/Utils/DecompTypes.h"
#include "glwebtools/GlWebToolsLegacyDecls.h"

extern "C" {
int32_t  g4r_649b70(int32_t g4p_arg0, int32_t g4p_arg4);
int32_t  g4r_818800();
int32_t  g4r_a03740();
uint32_t g4r_bc2c10(int32_t g4p_a1, void *g4p_dest, uint32_t g4p_n);
}

namespace {

inline int g4_ptr32(const void *p) {
    return static_cast<int>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

template <typename Base>
struct TailProbe : Base {
    uint8_t tail;
};

} // namespace

// ============================================================================
// Compile-time ABI layout & tail-padding verification (27 classes)
// ============================================================================
static_assert(sizeof(OnlineAvatarProfile) == 148 && alignof(OnlineAvatarProfile) == 4, "OnlineAvatarProfile ABI");
static_assert(sizeof(RefCountedUserData) == 8 && alignof(RefCountedUserData) == 4, "RefCountedUserData ABI");
static_assert(sizeof(OnlineTrackingPayload) == 424 && alignof(OnlineTrackingPayload) == 4, "OnlineTrackingPayload ABI");
static_assert(sizeof(ColladaUserData) == 132 && alignof(ColladaUserData) == 4, "ColladaUserData ABI");
static_assert(sizeof(UrlConnectionSingleton) == 24 && alignof(UrlConnectionSingleton) == 4, "UrlConnectionSingleton ABI");
static_assert(offsetof(TailProbe<UrlConnectionSingleton>, tail) == 21, "UrlConnectionSingleton dsize == 21");
static_assert(sizeof(glwebtools::ScopedLockBase) == 4 && alignof(glwebtools::ScopedLockBase) == 4, "ScopedLockBase ABI");
static_assert(sizeof(glwebtools::ScopedLock) == 8 && alignof(glwebtools::ScopedLock) == 4, "ScopedLock ABI");
static_assert(sizeof(glf::Singleton<TU14Manager>) == 8 && alignof(glf::Singleton<TU14Manager>) == 4, "Singleton<TU14Manager> ABI");
static_assert(offsetof(TailProbe<glf::Singleton<TU14Manager>>, tail) == 5, "Singleton<TU14Manager> dsize == 5");
static_assert(sizeof(CharacterMaterialCache) == 9632 && alignof(CharacterMaterialCache) == 4, "CharacterMaterialCache ABI");

static_assert(sizeof(IOpenGraphCallback) == 4 && alignof(IOpenGraphCallback) == 4, "IOpenGraphCallback ABI");
static_assert(sizeof(IProjectileCallback) == 4 && alignof(IProjectileCallback) == 4, "IProjectileCallback ABI");
static_assert(sizeof(IWeaponryCallback) == 4 && alignof(IWeaponryCallback) == 4, "IWeaponryCallback ABI");
static_assert(sizeof(VehicleCollisionDamageFunctor) == 16 && alignof(VehicleCollisionDamageFunctor) == 4, "VehicleCollisionDamageFunctor ABI");
static_assert(sizeof(VehicleCollisionImpulseFunctor) == 16 && alignof(VehicleCollisionImpulseFunctor) == 4, "VehicleCollisionImpulseFunctor ABI");
static_assert(sizeof(IMenuActionCallback) == 4 && alignof(IMenuActionCallback) == 4, "IMenuActionCallback ABI");
static_assert(sizeof(menu::menuEventMgr::MenuEventHandlerBase) == 4 && alignof(menu::menuEventMgr::MenuEventHandlerBase) == 4, "MenuEventHandlerBase ABI");
static_assert(sizeof(IMenuDialogCallback) == 4 && alignof(IMenuDialogCallback) == 4, "IMenuDialogCallback ABI");
static_assert(sizeof(IVirtualButtonListener) == 4 && alignof(IVirtualButtonListener) == 4, "IVirtualButtonListener ABI");
static_assert(sizeof(MinimapVirtualButtonFunctor) == 52 && alignof(MinimapVirtualButtonFunctor) == 4, "MinimapVirtualButtonFunctor ABI");
static_assert(sizeof(ISceneTweakerCallbackA) == 4 && alignof(ISceneTweakerCallbackA) == 4, "ISceneTweakerCallbackA ABI");
static_assert(sizeof(ISceneTweakerCallbackB) == 4 && alignof(ISceneTweakerCallbackB) == 4, "ISceneTweakerCallbackB ABI");
static_assert(sizeof(IInventoryFilterBase) == 4 && alignof(IInventoryFilterBase) == 4, "IInventoryFilterBase ABI");
static_assert(sizeof(CharacterInteractionFunctor) == 12 && alignof(CharacterInteractionFunctor) == 4, "CharacterInteractionFunctor ABI");
static_assert(sizeof(IStreamWriteFunctor) == 4 && alignof(IStreamWriteFunctor) == 4, "IStreamWriteFunctor ABI");
static_assert(sizeof(StreamWriteFunctor) == 16 && alignof(StreamWriteFunctor) == 4, "StreamWriteFunctor ABI");
static_assert(sizeof(IExtraDataReadFunctor) == 4 && alignof(IExtraDataReadFunctor) == 4, "IExtraDataReadFunctor ABI");
static_assert(sizeof(ExtraDataReadFunctor) == 16 && alignof(ExtraDataReadFunctor) == 4, "ExtraDataReadFunctor ABI");

// ============================================================================
// Part A: Wave 30D-1 Implementations
// ============================================================================

// D1: 0x4f2100 / D0: 0x4f2000 (destroys derived fields only; ~OnlineProfileBase() destroys a1+2 and a1+1!)
OnlineAvatarProfile::~OnlineAvatarProfile() {
    auto *a1 = reinterpret_cast<uint32_t *>(this);
    g4_std::string::Destroy(a1 + 35);
    g4_std::string::Destroy(a1 + 30);
    g4_std::string::Destroy(a1 + 29);
    g4_std::string::Destroy(a1 + 28);
    g4_std::string::Destroy(a1 + 27);
    g4_std::string::Destroy(a1 + 26);
    g4_std::string::Destroy(a1 + 25);
    g4_std::string::Destroy(a1 + 24);
    auto *endPtr = reinterpret_cast<gaia::BaseJSONServiceResponse::Self *>(static_cast<uintptr_t>(a1[12])); // G4_PTR32
    auto *curPtr = reinterpret_cast<gaia::BaseJSONServiceResponse::Self *>(static_cast<uintptr_t>(a1[11])); // G4_PTR32
    if (endPtr != curPtr) {
        do {
            auto *elem = curPtr;
            curPtr = reinterpret_cast<gaia::BaseJSONServiceResponse::Self *>(
                reinterpret_cast<char *>(curPtr) + 20);
            gaia::BaseJSONServiceResponse::Destroy(elem);
        } while (endPtr != curPtr);
        curPtr = reinterpret_cast<gaia::BaseJSONServiceResponse::Self *>(static_cast<uintptr_t>(a1[11])); // G4_PTR32
    }
    if (curPtr != nullptr) {
        opDelete(curPtr);
    }
    g4_std::string::Destroy(a1 + 5);
    g4_std::string::Destroy(a1 + 4);
    g4_std::string::Destroy(a1 + 3);
}

// D1: 0x5418a0 / D0: 0x541d00
RefCountedUserData::~RefCountedUserData() = default;

void RefCountedUserData::grab() {
    sub_542530(g4_ptr32(this));
}

void RefCountedUserData::drop() {
    sub_542670(reinterpret_cast<volatile int32_t *>(this));
}

// D1: 0x4f11b0 (non-circular; do NOT bridge sub_4F11B0 back!)
OnlineTrackingPayload::~OnlineTrackingPayload() {
    sub_4F11B0(g4_ptr32(this));
}

// D1: 0x542540 / D0: 0x542970 (chains ::DataManager::~DataManager())
ColladaUserData::~ColladaUserData() = default;

// D1: 0x550b90 / D0: 0x550c00 (~Singleton() sets m_isDestroyed = true automatically)
UrlConnectionSingleton::~UrlConnectionSingleton() {
    void *conn = m_urlConn;
    if (conn != nullptr) {
        sub_A70AD0(reinterpret_cast<void **>(conn));
        opDelete(conn);
        m_urlConn = nullptr;
    }
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&m_str08));
}

namespace glwebtools {

// D1: 0x59c3e0 / D0: 0x59c520
ScopedLockBase::~ScopedLockBase() = default;

// D1: 0x59c7c0 / D0: 0x59cb40
ScopedLock::~ScopedLock() {
    glwebtools::Mutex::Unlock(reinterpret_cast<glwebtools::Mutex::Self *>(m_mutex));
}

} // namespace glwebtools

// 0x0205cd20: glf::Singleton<TU14Manager>
template class glf::Singleton<TU14Manager>;

// D1: 0x96c350 (non-circular; do NOT bridge sub_96C350 back!)
CharacterMaterialCache::~CharacterMaterialCache() {
    sub_96C350(g4_ptr32(this));
}

// ============================================================================
// Part B: Wave 30D-5 Implementations (18 pure interfaces & small functors)
// ============================================================================

IOpenGraphCallback::IOpenGraphCallback() = default;
IProjectileCallback::IProjectileCallback() = default;
IWeaponryCallback::IWeaponryCallback() = default;

void VehicleCollisionDamageFunctor::Apply(int d) {
    sub_61ED30(g4_ptr32(this), d);
}

void VehicleCollisionImpulseFunctor::Apply(int d) {
    g4r_649b70(g4_ptr32(this), d);
}

IMenuActionCallback::IMenuActionCallback() = default;

namespace menu {
namespace menuEventMgr {

bool MenuEventHandlerBase::WillHandleDialogClose() {
    return sub_653120_ea653120() != 0;
}

} // namespace menuEventMgr
} // namespace menu

IMenuDialogCallback::IMenuDialogCallback() = default;
IVirtualButtonListener::IVirtualButtonListener() = default;

void MinimapVirtualButtonFunctor::Call() {
    g4r_818800();
}

ISceneTweakerCallbackA::ISceneTweakerCallbackA() = default;
ISceneTweakerCallbackB::ISceneTweakerCallbackB() = default;

void IInventoryFilterBase::v0() {}

int32_t IInventoryFilterBase::v1() {
    return sub_8DB800();
}

void CharacterInteractionFunctor::Call() {
    g4r_a03740();
}

IStreamWriteFunctor::IStreamWriteFunctor() = default;

int32_t StreamWriteFunctor::Write(const void *p, size_t n) {
    return sub_BC1960(g4_ptr32(this), g4_ptr32(p), static_cast<int>(n));
}

IExtraDataReadFunctor::IExtraDataReadFunctor() = default;

size_t ExtraDataReadFunctor::Read(void *dst, size_t n) {
    return static_cast<size_t>(g4r_bc2c10(g4_ptr32(this), dst, static_cast<uint32_t>(n)));
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-11: Game Rendering & Glitch Subclasses) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2048400, _ZTV19OnlineAvatarProfile, 8); // [ZTV_PRIMARY] 0x2048400
G4_BIND_VTABLE(off_2048450, _ZTV21OnlineTrackingPayload, 8); // [ZTV_PRIMARY] 0x2048450
G4_BIND_VTABLE(off_2049060, _ZTV15ColladaUserData, 8); // [ZTV_PRIMARY] 0x2049060
G4_BIND_VTABLE(off_20493B8, _ZTV22UrlConnectionSingleton, 8); // [ZTV_PRIMARY] 0x20493b8
G4_BIND_VTABLE(off_2049608, _ZTVN10glwebtools14ScopedLockBaseE, 8); // [ZTV_PRIMARY] 0x2049608
G4_BIND_VTABLE(off_2049618, _ZTVN10glwebtools10ScopedLockE, 8); // [ZTV_PRIMARY] 0x2049618
G4_BIND_VTABLE(off_204B828, _ZTV30VehicleCollisionImpulseFunctor, 8); // [ZTV_PRIMARY] 0x204b828
G4_BIND_VTABLE(off_205B658, _ZTV27MinimapVirtualButtonFunctor, 8); // [ZTV_PRIMARY] 0x205b658
G4_BIND_VTABLE(off_2067200, _ZTV22CharacterMaterialCache, 8); // [ZTV_PRIMARY] 0x2067200
G4_BIND_VTABLE(off_2067AC8, _ZTV27CharacterInteractionFunctor, 8); // [ZTV_PRIMARY] 0x2067ac8
G4_BIND_VTABLE(off_206AF60, _ZTV18StreamWriteFunctor, 8); // [ZTV_PRIMARY] 0x206af60
G4_BIND_VTABLE(off_206AF80, _ZTV20ExtraDataReadFunctor, 8); // [ZTV_PRIMARY] 0x206af80
// Bound 12 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
