#include "Game/Physics/Havok/Wave32GameHavokTypes.h"
#include "Core/Utils/DecompTypes.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
// Recovered g4r_* virtual slot targets (verified against x86 libGangstar4.so & Recovered/*.c)
int32_t  g4_rec_6871e0(uint8_t *, float, uint32_t *, int32_t) __asm__("g4r_6871e0");
int32_t  g4_rec_687b80(uint32_t, uint32_t) __asm__("g4r_687b80");
uint32_t g4_rec_69dbc0(uint32_t, uint32_t, uint32_t, uint32_t, int32_t, int32_t) __asm__("g4r_69dbc0");
int32_t  g4_rec_6b2c00(uint32_t, uint32_t) __asm__("g4r_6b2c00");
void     g4_rec_6b43c0(uint32_t, uint32_t, int32_t, uint32_t) __asm__("g4r_6b43c0");
void     g4_rec_6b5320(uint32_t, uint32_t) __asm__("g4r_6b5320");
int32_t  g4_rec_6baf00(uint32_t) __asm__("g4r_6baf00");
int32_t  g4_rec_6bf040(uint32_t, uint32_t) __asm__("g4r_6bf040");

// Verified legacy TU06 / TU07 / PhysicsHavokBuoyancyAction / glf / Havok helpers
void     g4_kfn_6b4810(uint32_t) __asm__("_Z10sub_6B4810i");
void     g4_kfn_6b0cc0(uint32_t, uint32_t) __asm__("_Z10sub_6B0CC0ii");
void     g4_kfn_699f80(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("_Z10sub_699F80iiPN12hkTransformf4SelfEiiPi");
void     g4_kfn_69a370(long double, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("_Z10sub_69A370eiPjiiPiS_");
void     g4_kfn_69a230(long double, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("_Z10sub_69A230eiPjiiiPiS_");
int32_t  g4_kfn_69a860(long double, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("_Z10sub_69A860eiPN9hkpEntity4SelfEiiii");
int32_t  g4_kfn_69a4b0(long double, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("_Z10sub_69A4B0eiPN9hkpEntity4SelfEiiiii");
int32_t  g4_kfn_689fd0(uint32_t, uint32_t, uint32_t) __asm__("_Z10sub_689FD0iPfP6__m128");
void     g4_kfn_684130(uint32_t, uint32_t) __asm__("_Z10sub_684130ii");
void *   g4_kfn_68dc50(void *, uint32_t, uint32_t) __asm__("_Z10sub_68DC50PPN22hkBufferedStreamReader4SelfEii");
int32_t  g4_kfn_6b0ef0(void) __asm__("_Z10sub_6B0EF0v");
int32_t  g4_kfn_6b0f00(void) __asm__("_Z10sub_6B0F00v");
uint8_t *g4_kfn_682420(uint8_t *, uint32_t, uint32_t, uint32_t) __asm__("_Z10sub_682420Phiii");
uint8_t *g4_kfn_682530(uint8_t *, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("_Z10sub_682530PhiPjS0_iii");
uint8_t *g4_kfn_682480(uint8_t *, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("_Z10sub_682480Phiiiiiiii");
uint8_t *g4_kfn_682670(uint8_t *, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("_Z10sub_682670Phiiii");
uint8_t *g4_kfn_6826d0(uint8_t *, uint32_t, uint32_t, uint32_t) __asm__("_Z10sub_6826D0Phiii");
int32_t  g4_kfn_6b1480(void) __asm__("_Z10sub_6B1480v");
int32_t  g4_kfn_69b250(uint32_t, uint32_t, uint32_t) __asm__("_Z10sub_69B250iii");
int32_t  g4_kfn_682d70(uint32_t, uint32_t) __asm__("_Z10sub_682D70ii");
int32_t  g4_kfn_685ee0(uint32_t) __asm__("_Z10sub_685EE0Pj");
int32_t  g4_kfn_683000(uint32_t, uint32_t) __asm__("_Z10sub_683000ii");
int32_t  g4_kfn_683010(uint32_t) __asm__("_Z10sub_683010i");
int32_t  g4_kfn_683020(uint32_t, uint32_t) __asm__("_Z10sub_683020ii");
int32_t  g4_kfn_682d90(uint32_t, float, int8_t) __asm__("_Z10sub_682D90ifc");
void     g4_kfn_682ef0(uint32_t) __asm__("_Z10sub_682EF0i");
int32_t  g4_kfn_68cd60(uint32_t, uint32_t, int32_t, uint32_t, uint32_t) __asm__("_Z10sub_68CD60iPjiii");
int32_t  g4_kfn_682f40(uint32_t, uint32_t, int32_t, uint32_t) __asm__("_Z10sub_682F40iiii");
int32_t  g4_kfn_683030(uint32_t, uint32_t) __asm__("_Z10sub_683030ii");
int32_t  g4_kfn_686700(uint32_t, float, uint32_t, uint32_t) __asm__("_Z10sub_686700PifPji");
int32_t  g4_kfn_685e40(uint32_t) __asm__("_Z10sub_685E40Pj");
float *  g4_kfn_687fb0(uint32_t, uint32_t, float *, float *) __asm__("_Z10sub_687FB0iPjPfS0_");
uint32_t g4_kfn_685b60(uint32_t, uint32_t) __asm__("_Z10sub_685B60Pji");
int32_t  g4_kfn_683d30(uint32_t, uint32_t) __asm__("_Z10sub_683D30iPN17hkMemoryAllocator4SelfE");
int32_t  g4_kfn_6855b0(uint32_t, uint32_t) __asm__("_Z10sub_6855B0ii");
int32_t  g4_kfn_68b2e0(uint32_t, uint32_t, uint32_t) __asm__("_Z10sub_68B2E0Pjii");
int32_t  g4_kfn_683d00(uint32_t, uint32_t) __asm__("_Z10sub_683D00iPN8hkpWorld4SelfE");
int32_t  g4_kfn_683cc0(uint32_t) __asm__("_Z10sub_683CC0i");
int32_t  g4_kfn_683230(uint32_t, uint32_t) __asm__("_Z10sub_683230ii");
float *  g4_kfn_683050(uint32_t, int32_t, float *) __asm__("_Z10sub_683050iiPf");
bool *   g4_kfn_682270(bool *, uint32_t) __asm__("_Z10sub_682270Pbi");
int32_t  g4_kfn_684ec0(uint32_t, uint32_t, int32_t) __asm__("_Z10sub_684EC0PPjii");
int32_t  g4_kfn_6b1450(uint32_t) __asm__("_Z10sub_6B1450i");
bool *   g4_kfn_6822e0(void *, uint32_t, int32_t, int32_t) __asm__("_Z10sub_6822E0PbPPjii");
int32_t  g4_kfn_682350(uint32_t) __asm__("_Z10sub_682350PPj");
uint8_t *g4_kfn_682290(uint8_t *, uint32_t) __asm__("_Z10sub_682290PhPPj");
int32_t  g4_kfn_6b2060(uint32_t, uint32_t) __asm__("_Z10sub_6B2060Pji");
int32_t  g4_kfn_6b3eb0(uint32_t, uint32_t) __asm__("_Z10sub_6B3EB0Pji");
int32_t  g4_kfn_6b38b0(uint32_t, uint32_t, int8_t) __asm__("_Z10sub_6B38B0iPN12hkpRigidBody4SelfEc");
void *   g4_kfn_6b1fc0(uint32_t, uint32_t) __asm__("_Z10sub_6B1FC0PPN9hkpEntity4SelfES1_");
int32_t  g4_kfn_6b2000(uint32_t, uint32_t, uint32_t) __asm__("_Z10sub_6B2000iii");
int32_t  g4_kfn_6b21f0(uint32_t, uint32_t, uint32_t) __asm__("_Z10sub_6B21F0PjiS_");
int32_t  g4_kfn_6b2140(uint32_t, uint32_t, uint32_t) __asm__("_Z10sub_6B2140PfiS_");
int32_t  g4_kfn_6bca10(uint32_t, float, uint32_t, uint32_t, uint32_t) __asm__("_Z10sub_6BCA10ifPjii");
int32_t  g4_kfn_6ba9e0(uint32_t, uint32_t) __asm__("_Z10sub_6BA9E0ii");
int32_t  g4_kfn_6baad0(uint32_t, uint32_t) __asm__("_Z10sub_6BAAD0PN14hkpUnaryAction4SelfEPN9hkpEntity4SelfE");
uint32_t g4_kfn_6bbd60(uint32_t, uint32_t) __asm__("_Z10sub_6BBD60iPPPN9hkpEntity4SelfE");
void *   g4_kfn_6bb390(uint32_t, uint32_t) __asm__("_Z10sub_6BB390PN9hkpAction4SelfEi");
void *   g4_kfn_6bb7b0(uint32_t, uint32_t) __asm__("_Z10sub_6BB7B0iPN8hkpWorld4SelfE");
void *   g4_kfn_6bb770(uint32_t) __asm__("_Z10sub_6BB770i");
int32_t  g4_kfn_6bb700(uint32_t) __asm__("_Z10sub_6BB700PN9hkpAction4SelfE");
int32_t  g4_kfn_6d3230(void) __asm__("_ZN26PhysicsHavokBuoyancyAction5cloneEv");
void *   g4_kfn_6bb330(uint32_t, uint32_t) __asm__("_ZN26PhysicsHavokBuoyancyAction10addToWorldEPN9hkpAction4SelfEi");
int32_t  g4_kfn_6bceb0(uint32_t) __asm__("_ZN26PhysicsHavokBuoyancyAction15removeReferenceEi");
void *   g4_glf_getFilename(void *) __asm__("_ZN3glf14FileStreamImpl11GetFilenameEPNS0_4SelfE");
void     g4_hkpEntity_removeEntityListener(uint32_t, uint32_t) __asm__("_ZN9hkpEntity20removeEntityListenerEii");

// Recovered g4r_* virtual slot targets & D1 helpers for PhysicsHavokWorld (0x2052248 / 0x2052328)
int32_t  g4_rec_68e270(void *) __asm__("g4r_68e270");
void     g4_rec_6a92e0(uint32_t, void **) __asm__("g4r_6a92e0");
void     g4_rec_685320(void *, int32_t, int32_t) __asm__("g4r_685320");
uint8_t  g4_rec_6a4530(void *, uint32_t, uint32_t) __asm__("g4r_6a4530");
int32_t  g4_rec_6afb10(void *, uint32_t, void *) __asm__("g4r_6afb10");
int32_t  g4_rec_6aefa0(void *, int32_t, int32_t, int32_t, char *, int32_t *) __asm__("g4r_6aefa0");
int32_t  g4_rec_6ad560(uint32_t, const void *, void *) __asm__("g4r_6ad560");
int32_t  g4_rec_69d260(uint32_t, uint32_t) __asm__("g4r_69d260");
int32_t  g4_rec_689a70(uint32_t, char *, float *) __asm__("g4r_689a70");
int32_t  g4_rec_6a1020(void *, const void *) __asm__("g4r_6a1020");
int32_t  g4_rec_6b0540(uint32_t, void *, int32_t, void **) __asm__("g4r_6b0540");
void *   g4_rec_6a32f0(void *, int32_t) __asm__("g4r_6a32f0");
void *   g4_rec_68a2b0(void *) __asm__("g4r_68a2b0");
void     g4_rec_6883f0(uint32_t) __asm__("g4r_6883f0");
void     g4_rec_156cac0(void *) __asm__("g4r_156cac0");
void     g4_rec_156dc00(void *) __asm__("g4r_156dc00");

// Legacy TU06 / Havok / glf / std helpers for PhysicsHavokWorld
int32_t  g4_kfn_6840c0(uint32_t, uint32_t) __asm__("_Z10sub_6840C0iPj");
int32_t  g4_kfn_6a9490(uint32_t, uint32_t, uint32_t) __asm__("_Z10sub_6A9490Pjii");
int32_t  g4_kfn_6aba20(uint32_t) __asm__("_Z10sub_6ABA20i");
int32_t  g4_kfn_684dc0(uint32_t, uint32_t, uint8_t) __asm__("_Z10sub_684DC0Piih");
long double g4_kfn_6b1320(void) __asm__("_Z10sub_6B1320v");
int32_t  g4_kfn_68e600(uint32_t, uint32_t) __asm__("_Z10sub_68E600iPN8hkString4SelfE");
int32_t  g4_kfn_684090(uint32_t, uint32_t) __asm__("_Z10sub_684090jPi");
int32_t  g4_kfn_68b120(uint32_t, int32_t, int32_t) __asm__("_Z10sub_68B120iii");
void *   g4_kfn_687090(uint32_t, uint32_t) __asm__("_Z10sub_687090ii");
int32_t  g4_kfn_6882d0(uint32_t, uint32_t) __asm__("_Z10sub_6882D0Pji");
int32_t  g4_kfn_684020(uint32_t) __asm__("_Z10sub_684020Pj");
int32_t  g4_kfn_68ded0(uint32_t, int32_t, int32_t, uint8_t, int32_t) __asm__("_Z10sub_68DED0iiihi");
uint32_t g4_kfn_69c140(uint32_t, const char *, uint32_t, uint32_t, uint8_t) __asm__("g4_sub_69C140");
int32_t  g4_kfn_684bd0(uint32_t, int32_t) __asm__("_Z10sub_684BD0ii");
int32_t  g4_kfn_685820(uint32_t, uint32_t) __asm__("_Z10sub_685820PjS_");
bool     g4_kfn_68c200(uint32_t, int32_t, uint32_t) __asm__("_Z10sub_68C200iij");
int32_t  g4_kfn_68de00(uint32_t, int32_t, int32_t, uint8_t, int32_t) __asm__("_Z10sub_68DE00iiihi");
int32_t  g4_kfn_6ac0d0(uint32_t, int32_t, int32_t, int32_t) __asm__("_Z10sub_6AC0D0iiii");
int32_t  g4_kfn_682d60(void) __asm__("_Z10sub_682D60v");
void *   g4_kfn_6a4cf0(uint32_t, int32_t) __asm__("_Z10sub_6A4CF0Pji");
void     g4_kfn_689490(uint32_t, int32_t, uint32_t, float, int32_t) __asm__("_Z10sub_689490Piijfi");
int32_t  g4_kfn_68d740(uint32_t) __asm__("_Z10sub_68D740i");
int32_t  g4_kfn_693f60(uint32_t, uint32_t, uint32_t) __asm__("_Z10sub_693F60Pjii");
void     g4_kfn_18d80f0(void *) __asm__("_ZN16hkVisualDebugger8shutdownEPNS_4SelfE");
void     g4_kfn_c7fae0(void *) __asm__("_ZN3glf5Mutex7DestroyEPP15pthread_mutex_t");
void     g4_kfn_154d670(void *) __asm__("_ZN47hkCachedHashMap_hkStringMapOperations_hk_b9db0c7DestroyEP15hkCachedHashMapI21hkStringMapOperationsN24hkContainerHeapAllocator4SelfEE");
void     g4_kfn_1938b70(void *) __asm__("_ZN6g4_std6string7DestroyEPj");
void     g4_kfn_4ebb90(void *) __asm__("_Z8opDeletePv");
void     g4_kfn_6b7930(uint32_t, void *) __asm__("_ZN6g4_std39Rb_tree_string_pair_string_const_16ee797M_eraseEiPj");
void     g4_kfn_6b74f0(uint32_t, void *) __asm__("_ZN6g4_std39Rb_tree_string_pair_string_const_55a5347M_eraseEiPj");
}

namespace {
inline uint32_t g4_u32(const void *p) { return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p)); } // G4_PTR32
inline uint32_t g4_f2u(float f) { uint32_t u = 0; std::memcpy(&u, &f, sizeof(u)); return u; }

void hkHeapArrayDestroy(G4HkArrayRaw *arr, int32_t elemSize) {
    const int32_t capAndFlags = arr->m_capacityAndFlags;
    arr->m_size = 0;
    if (capAndFlags >= 0) {
        const int32_t cap = capAndFlags & 0x3fffffff;
        void *const alloc = &hkContainerHeapAllocator::s_alloc;
        G4_VCALL<void>(alloc, 20, arr->m_data, cap * elemSize);
    }
    arr->m_data = nullptr;
    arr->m_capacityAndFlags = static_cast<int32_t>(0x80000000u);
}
} // namespace

// ============================================================================
// Part A: 4 Wave 32E-1 Havok SDK Bases & Cinfos
// ============================================================================

// --- hkpCharacterRigidBodyCinfo (_ZTV 0x2054ce8, 28B) ---
hkpCharacterRigidBodyCinfo::~hkpCharacterRigidBodyCinfo() = default;

// --- hkpWorldCinfo (_ZTV 0x20550c0, 28B) ---
hkpWorldCinfo::~hkpWorldCinfo() {
    if (m_memoryWatchDog != nullptr) {
        g4_kfn_6b4810(g4_u32(m_memoryWatchDog));
    }
    m_memoryWatchDog = nullptr;
    if (m_convexListFilter != nullptr) {
        g4_kfn_6b4810(g4_u32(m_convexListFilter));
    }
    m_convexListFilter = nullptr;
    if (m_collisionFilter != nullptr) {
        g4_kfn_6b4810(g4_u32(m_collisionFilter));
    }
    m_collisionFilter = nullptr;
}

// --- hkpWind (_ZTV 0x20521c0, 44B) ---
hkpWind::~hkpWind() = default;
int32_t hkpWind::vslot_06_calcWindVector(const void *a0, const void *a1, float a2, float a3, void *a4) const {
    g4_kfn_699f80(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_f2u(a2), g4_f2u(a3), g4_u32(a4));
    return 0;
}
int32_t hkpWind::vslot_07_applyWind(void *a0, float a1, float a2, void *a3, void *a4) {
    g4_kfn_69a370(0.0L, g4_u32(this), g4_u32(a0), g4_f2u(a1), g4_f2u(a2), g4_u32(a3), g4_u32(a4));
    return 0;
}
int32_t hkpWind::vslot_08_applyWindWithDrag(void *a0, float a1, float a2, float a3, void *a4, void *a5) {
    g4_kfn_69a230(0.0L, g4_u32(this), g4_u32(a0), g4_f2u(a1), g4_f2u(a2), g4_f2u(a3), g4_u32(a4), g4_u32(a5));
    return 0;
}

// --- hkpWorldPostCollideListener (_ZTV 0x2054d20, 20B) ---
hkpWorldPostCollideListener::~hkpWorldPostCollideListener() = default;

// ============================================================================
// Part B: Internal MI Action/EntityListener Bridge
// ============================================================================
G4HkpEntityListenerForAction::~G4HkpEntityListenerForAction() = default;
void G4HkpEntityListenerForAction::entityAddedCallback(void *) {}
int32_t G4HkpEntityListenerForAction::vslot_08_entityRemovedCallback(void *) { return 0; }
void G4HkpEntityListenerForAction::entityShapeSetCallback(void *entity) {
    g4_kfn_6b0cc0(g4_u32(this), g4_u32(entity));
}
void G4HkpEntityListenerForAction::entitySetMotionTypeCallback(void *) {}
void G4HkpEntityListenerForAction::entityDeletedCallback(void *) {}

// ============================================================================
// Part C: 18 Wave 32E-2 Game -> Havok Subclasses + 1 Wave 30D-6 Straggler
// ============================================================================

// 1. PhysicsHavokEntityContactListener (_ZTV 0x204ea80, 84B)
void PhysicsHavokEntityContactListener::contactPointCallback(const hkpContactPointEvent &e) {
    g4_rec_687b80(g4_u32(this), g4_u32(&e));
}
void PhysicsHavokEntityContactListener::collisionAddedCallback(const hkpCollisionEvent &) {}
void PhysicsHavokEntityContactListener::collisionRemovedCallback(const hkpCollisionEvent &) {}
PhysicsHavokEntityContactListener::~PhysicsHavokEntityContactListener() = default;
void PhysicsHavokEntityContactListener::entityDeletedCallback(void *entity) {
    g4_kfn_684130(g4_u32(this), g4_u32(entity));
}
void PhysicsHavokEntityContactListener::entityRemovedCallback(void *) {}

// 2. PhysicsHavokWind (_ZTV 0x204eb20, 44B)
PhysicsHavokWind::~PhysicsHavokWind() = default;
int32_t PhysicsHavokWind::vslot_05_getWindVector(const void *a0, void *a1) const {
    return g4_kfn_689fd0(g4_u32(this), g4_u32(a0), g4_u32(a1));
}
int32_t PhysicsHavokWind::vslot_07_applyWind(void *a0, float a1, float a2, void *a3, void *a4) {
    return g4_kfn_69a860(0.0L, g4_u32(this), g4_u32(a0), g4_f2u(a1), g4_f2u(a2), g4_u32(a3), g4_u32(a4));
}
int32_t PhysicsHavokWind::vslot_08_applyWindWithDrag(void *a0, float a1, float a2, float a3, void *a4, void *a5) {
    return g4_kfn_69a4b0(0.0L, g4_u32(this), g4_u32(a0), g4_f2u(a1), g4_f2u(a2), g4_f2u(a3), g4_u32(a4), g4_u32(a5));
}

// 3. GlfHkFileSystem (_ZTV 0x204eb60, 52B)
GlfHkFileSystem::~GlfHkFileSystem() = default;
G4HkSret4 GlfHkFileSystem::openReader(const char *a0, int32_t) {
    G4HkSret4 ret;
    g4_kfn_68dc50(&ret, g4_u32(this), g4_u32(a0));
    return ret;
}
int32_t GlfHkFileSystem::vslot_07() { return g4_kfn_6b0ef0(); }
int32_t GlfHkFileSystem::vslot_08() { return g4_kfn_6b0f00(); }

// 4. PhysicsHavokCollisionFilter (_ZTV 0x204eba0, 148B)
PhysicsHavokCollisionFilter::~PhysicsHavokCollisionFilter() = default;
G4HkBoolSret PhysicsHavokCollisionFilter::vslot_ccf_isCollisionEnabled(const void *a0, const void *a1) const {
    G4HkBoolSret ret;
    g4_kfn_682420(&ret.m_bool, g4_u32(this), g4_u32(a0), g4_u32(a1));
    return ret;
}
G4HkBoolSret PhysicsHavokCollisionFilter::vslot_scf_isCollisionEnabled1(const void *a0, const void *a1, const void *a2, const void *a3, uint32_t a4) const {
    G4HkBoolSret ret;
    g4_kfn_682530(&ret.m_bool, g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), a4);
    return ret;
}
G4HkBoolSret PhysicsHavokCollisionFilter::vslot_scf_isCollisionEnabled2(const void *a0, const void *a1, const void *a2, const void *a3, const void *a4, uint32_t a5, uint32_t a6) const {
    G4HkBoolSret ret;
    g4_kfn_682480(&ret.m_bool, g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), g4_u32(a3), g4_u32(a4), a5, a6);
    return ret;
}
G4HkBoolSret PhysicsHavokCollisionFilter::vslot_rscf_isCollisionEnabled(const void *a0, const void *a1, uint32_t a2) const {
    G4HkBoolSret ret;
    g4_kfn_682670(&ret.m_bool, g4_u32(this), g4_u32(a0), g4_u32(a1), a2);
    return ret;
}
G4HkBoolSret PhysicsHavokCollisionFilter::vslot_rcf_isCollisionEnabled(const void *a0, const void *a1) const {
    G4HkBoolSret ret;
    g4_kfn_6826d0(&ret.m_bool, g4_u32(this), g4_u32(a0), g4_u32(a1));
    return ret;
}
int32_t PhysicsHavokCollisionFilter::vslot_12_getCollisionFilterType() const {
    return g4_kfn_6b1480();
}

// 5. hkpWindRegion (_ZTV 0x2052200, 52B)
hkpWindRegion::~hkpWindRegion() {
    g4_kfn_6b4810(g4_u32(m_wind));
    g4_kfn_6b4810(g4_u32(m_phantom));
}
int32_t hkpWindRegion::vslot_wpcl_postCollideCallback(void *a0, const void *a1) {
    return g4_kfn_69b250(g4_u32(this), g4_u32(a0), g4_u32(a1));
}

// 6. PhysicsVehicleWheelCollideBase (_ZTV 0x2052340, 84B)
PhysicsVehicleWheelCollideBase::~PhysicsVehicleWheelCollideBase() {
    int32_t count = m_wheelObjects.m_size;
    if (count > 0) {
        for (int32_t i = 0; i < count; ++i) {
            void *const elem = reinterpret_cast<void **>(m_wheelObjects.m_data)[i];
            if (elem != nullptr) {
                G4_VCALL<void>(elem, 4);
                count = m_wheelObjects.m_size;
            }
        }
    }
    hkHeapArrayDestroy(&m_wheelObjects, 4);
}
int32_t PhysicsVehicleWheelCollideBase::vslot_05_init(const void *a0) { return g4_kfn_682d70(g4_u32(this), g4_u32(a0)); }
int32_t PhysicsVehicleWheelCollideBase::vslot_06_collideWheels(float, const void *, void *) { return 0; }
int32_t PhysicsVehicleWheelCollideBase::vslot_07_getPhantoms(void *) { return 0; }
int32_t PhysicsVehicleWheelCollideBase::vslot_08_updateBeforeCollisionDetection(const void *) { return 0; }
int32_t PhysicsVehicleWheelCollideBase::vslot_09_clone(const void *, const void *) const { return g4_kfn_685ee0(g4_u32(this)); }
void * PhysicsVehicleWheelCollideBase::vslot_10_addToWorld(void *a0) { return reinterpret_cast<void *>(static_cast<uintptr_t>(static_cast<uint32_t>(g4_kfn_683000(g4_u32(this), g4_u32(a0))))); } // G4_PTR32
int32_t PhysicsVehicleWheelCollideBase::vslot_11_removeFromWorld() { return g4_kfn_683010(g4_u32(this)); }
int32_t PhysicsVehicleWheelCollideBase::vslot_12_setCollisionFilterInfo(uint32_t a0) { return g4_kfn_683020(g4_u32(this), a0); }
void * PhysicsVehicleWheelCollideBase::vslot_14(void *a0, void *a1, float *a2, int32_t a3, int8_t a4) {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(g4_rec_69dbc0(g4_u32(this), g4_u32(a0), g4_u32(a1), g4_u32(a2), a3, static_cast<int32_t>(a4)))); // G4_PTR32
}
int32_t PhysicsVehicleWheelCollideBase::vslot_15(float a0, int8_t a1) { return g4_kfn_682d90(g4_u32(this), a0, a1); }
void PhysicsVehicleWheelCollideBase::vslot_16() { g4_kfn_682ef0(g4_u32(this)); }
int32_t PhysicsVehicleWheelCollideBase::vslot_17(void *a0, int32_t a1, void *a2, void *a3) { return g4_kfn_68cd60(g4_u32(this), g4_u32(a0), a1, g4_u32(a2), g4_u32(a3)); }
int32_t PhysicsVehicleWheelCollideBase::vslot_18(void *a0, int32_t a1, void *a2) { return g4_kfn_682f40(g4_u32(this), g4_u32(a0), a1, g4_u32(a2)); }

// 7. PhysicsVehicleRayCastWheelCollide (_ZTV 0x20523a0, 88B)
PhysicsVehicleRayCastWheelCollide::~PhysicsVehicleRayCastWheelCollide() = default;
int32_t PhysicsVehicleRayCastWheelCollide::vslot_05_init(const void *a0) { return g4_kfn_683030(g4_u32(this), g4_u32(a0)); }
int32_t PhysicsVehicleRayCastWheelCollide::vslot_06_collideWheels(float a0, const void *a1, void *a2) { return g4_kfn_686700(g4_u32(this), a0, g4_u32(a1), g4_u32(a2)); }
int32_t PhysicsVehicleRayCastWheelCollide::vslot_09_clone(const void *, const void *) const { return g4_kfn_685e40(g4_u32(this)); }
float * PhysicsVehicleRayCastWheelCollide::vslot_19(void *a0, float *a1, float *a2) { return g4_kfn_687fb0(g4_u32(this), g4_u32(a0), a1, a2); }

// 8. PhysicsVehicleLinearCastWheelCollideBase (_ZTV 0x2052400, 92B)
PhysicsVehicleLinearCastWheelCollideBase::~PhysicsVehicleLinearCastWheelCollideBase() {
    // Split derived-only cleanup: C++ chains ~PhysicsVehicleRayCastWheelCollide -> ~PhysicsVehicleWheelCollideBase once
    if (m_ref_28 != nullptr) {
        g4_kfn_6b4810(g4_u32(m_ref_28));
    }
    hkHeapArrayDestroy(&m_arr_68, 4);
    hkHeapArrayDestroy(&m_arr_5c, 4);
    hkHeapArrayDestroy(&m_arr_50, 80);
}
int32_t PhysicsVehicleLinearCastWheelCollideBase::vslot_05_init(const void *a0) { return static_cast<int32_t>(g4_kfn_685b60(g4_u32(this), g4_u32(a0))); }
int32_t PhysicsVehicleLinearCastWheelCollideBase::vslot_06_collideWheels(float a0, const void *a1, void *a2) {
    return g4_rec_6871e0(reinterpret_cast<uint8_t *>(this), a0, const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(a1)), static_cast<int32_t>(g4_u32(a2)));
}
int32_t PhysicsVehicleLinearCastWheelCollideBase::vslot_07_getPhantoms(void *a0) { return g4_kfn_683d30(g4_u32(this), g4_u32(a0)); }
int32_t PhysicsVehicleLinearCastWheelCollideBase::vslot_08_updateBeforeCollisionDetection(const void *a0) { return g4_kfn_6855b0(g4_u32(this), g4_u32(a0)); }
int32_t PhysicsVehicleLinearCastWheelCollideBase::vslot_09_clone(const void *a0, const void *a1) const { return g4_kfn_68b2e0(g4_u32(this), g4_u32(a0), g4_u32(a1)); }
void * PhysicsVehicleLinearCastWheelCollideBase::vslot_10_addToWorld(void *a0) { return reinterpret_cast<void *>(static_cast<uintptr_t>(static_cast<uint32_t>(g4_kfn_683d00(g4_u32(this), g4_u32(a0))))); } // G4_PTR32
int32_t PhysicsVehicleLinearCastWheelCollideBase::vslot_11_removeFromWorld() { return g4_kfn_683cc0(g4_u32(this)); }
int32_t PhysicsVehicleLinearCastWheelCollideBase::vslot_12_setCollisionFilterInfo(uint32_t a0) { return g4_kfn_683230(g4_u32(this), a0); }
float * PhysicsVehicleLinearCastWheelCollideBase::vslot_20(int32_t a0, float *a1) { return g4_kfn_683050(g4_u32(this), a0, a1); }

// 9. GlfFileStreamHkReader (_ZTV 0x2054c60, 60B)
GlfFileStreamHkReader::~GlfFileStreamHkReader() {
    if (m_fileStream != nullptr) {
        g4_glf_getFilename(m_fileStream);
        G4_VCALL<void>(m_fileStream, 8);
        if (m_fileStream != nullptr) {
            G4_VCALL<void>(m_fileStream, 4);
        }
    }
    m_fileStream = nullptr;
}
G4HkSret4 GlfFileStreamHkReader::isOk() const {
    G4HkSret4 ret;
    bool b = false;
    g4_kfn_682270(&b, g4_u32(this));
    ret.m_raw = b ? 1u : 0u;
    return ret;
}
int32_t GlfFileStreamHkReader::read(void *a0, int32_t a1) { return g4_kfn_684ec0(g4_u32(this), g4_u32(a0), a1); }
int32_t GlfFileStreamHkReader::vslot_09_isSeekTellSupported() { return g4_kfn_6b1450(g4_u32(this)); }
G4HkSret4 GlfFileStreamHkReader::seek(int32_t a0, int32_t a1) {
    G4HkSret4 ret;
    g4_kfn_6822e0(&ret, g4_u32(this), a0, a1);
    return ret;
}
int32_t GlfFileStreamHkReader::tell() const { return g4_kfn_682350(g4_u32(this)); }
G4HkBoolSret GlfFileStreamHkReader::vslot_12_isSeekable() const {
    G4HkBoolSret ret;
    g4_kfn_682290(&ret.m_bool, g4_u32(this));
    return ret;
}

// 10. PhysicsVehicleInstance (_ZTV 0x2054e20, 120B)
PhysicsVehicleInstance::~PhysicsVehicleInstance() {
    // Split derived-only cleanup: C++ chains ~G4HkpEntityListenerForAction and ~hkpVehicleInstance once
    const uint32_t listenerPtr = g4_u32(static_cast<G4HkpEntityListenerForAction *>(this));
    for (int32_t i = m_listenedEntities.m_size - 1; i >= 0; --i) {
        const uint32_t entity = reinterpret_cast<const uint32_t *>(m_listenedEntities.m_data)[i];
        g4_hkpEntity_removeEntityListener(entity, listenerPtr);
    }
    hkHeapArrayDestroy(&m_listenedEntities, 4);
}
int32_t PhysicsVehicleInstance::vslot_05_applyAction(const void *a0) {
    g4_rec_6b5320(g4_u32(this), g4_u32(a0));
    return 0;
}
int32_t PhysicsVehicleInstance::vslot_08_entityRemovedCallback(void *a0) { return g4_kfn_6b2060(g4_u32(this), g4_u32(a0)); }
void PhysicsVehicleInstance::entityDeletedCallback(void *entity) { g4_kfn_6b3eb0(g4_u32(this), g4_u32(entity)); }

// 11. PhysicsVehicleLinearCastWheelCollide (_ZTV 0x2054ec0, 92B)
PhysicsVehicleLinearCastWheelCollide::~PhysicsVehicleLinearCastWheelCollide() = default;
int32_t PhysicsVehicleLinearCastWheelCollide::vslot_13_wheelCollideCallback(const void *a0, uint8_t a1, void *a2) {
    g4_rec_6b43c0(g4_u32(this), g4_u32(a0), static_cast<int32_t>(a1), g4_u32(a2));
    return 0;
}

// 12. PhysicsHavokWorldBorder (_ZTV 0x2055040, 124B)
PhysicsHavokWorldBorder::~PhysicsHavokWorldBorder() = default;
int32_t PhysicsHavokWorldBorder::vslot_05_maxPositionExceededCallback(void *a0) {
    return g4_rec_6b2c00(g4_u32(this), g4_u32(a0));
}

// 13. WaterTriggerVolume (_ZTV 0x2055140, 168B)
WaterTriggerVolume::~WaterTriggerVolume() = default;
int32_t WaterTriggerVolume::vslot_05_triggerEventCallback(void *a0, int32_t a1) {
    return g4_kfn_6b38b0(g4_u32(this), g4_u32(a0), static_cast<int8_t>(a1));
}
void WaterTriggerVolume::entityShapeSetCallback(void *entity) {
    g4_kfn_6b1fc0(g4_u32(this), g4_u32(entity));
}

// 14. PhysicsHavokClosestRayHitCollector (_ZTV 0x2055200, 20B)
int32_t PhysicsHavokClosestRayHitCollector::vslot_00_addRayHit(const void *a0, const void *a1) {
    return g4_kfn_6b2000(g4_u32(this), g4_u32(a0), g4_u32(a1));
}
PhysicsHavokClosestRayHitCollector::~PhysicsHavokClosestRayHitCollector() = default;

// 15. PhysicsHavokRayHitCollector (_ZTV 0x2055218, 20B)
int32_t PhysicsHavokRayHitCollector::vslot_00_addRayHit(const void *a0, const void *a1) {
    return g4_kfn_6b21f0(g4_u32(this), g4_u32(a0), g4_u32(a1));
}
PhysicsHavokRayHitCollector::~PhysicsHavokRayHitCollector() {
    hkHeapArrayDestroy(&m_hits, 80);
}

// 16. PhysicsVehicleBrake (_ZTV 0x20558e0, 32B)
PhysicsVehicleBrake::~PhysicsVehicleBrake() = default;
int32_t PhysicsVehicleBrake::vslot_05_calcBreakingInfo(float a0, const void *a1, const void *a2, void *a3) {
    return g4_kfn_6bca10(g4_u32(this), a0, g4_u32(a1), g4_u32(a2), g4_u32(a3));
}

// 17. PhysicsHavokBodyAction (_ZTV 0x2057820, 104B)
PhysicsHavokBodyAction::~PhysicsHavokBodyAction() = default;
int32_t PhysicsHavokBodyAction::vslot_05_applyAction(const void *a0) { return g4_kfn_6ba9e0(g4_u32(this), g4_u32(a0)); }
int32_t PhysicsHavokBodyAction::vslot_08_entityRemovedCallback(void *a0) { return g4_kfn_6baad0(g4_u32(this), g4_u32(a0)); }
int32_t PhysicsHavokBodyAction::vslot_09_clone(const void *a0, const void *) const { return static_cast<int32_t>(g4_kfn_6bbd60(g4_u32(this), g4_u32(a0))); }
void PhysicsHavokBodyAction::entityAddedCallback(void *entity) { g4_kfn_6bb390(g4_u32(this), g4_u32(entity)); }
void * PhysicsHavokBodyAction::vslot_11(void *a0) { return g4_kfn_6bb7b0(g4_u32(this), g4_u32(a0)); }
void * PhysicsHavokBodyAction::vslot_12() { return g4_kfn_6bb770(g4_u32(this)); }
int32_t PhysicsHavokBodyAction::vslot_13() { return g4_kfn_6bb700(g4_u32(this)); }
int32_t PhysicsHavokBodyAction::vslot_14() { return g4_rec_6baf00(g4_u32(this)); }

// 18. PhysicsHavokBuoyancyAction (_ZTV 0x20578a0, 92B)
PhysicsHavokBuoyancyAction::~PhysicsHavokBuoyancyAction() {
    // Split derived-only cleanup: C++ chains ~hkpEntityListener and ~hkpUnaryAction once
    hkHeapArrayDestroy(&m_arr_34, 32);
    hkHeapArrayDestroy(&m_arr_28, 16);
}
int32_t PhysicsHavokBuoyancyAction::vslot_05_applyAction(const void *a0) { return g4_rec_6bf040(g4_u32(this), g4_u32(a0)); }
int32_t PhysicsHavokBuoyancyAction::vslot_09_clone(const void *, const void *) const { return g4_kfn_6d3230(); }
void PhysicsHavokBuoyancyAction::entityAddedCallback(void *entity) { g4_kfn_6bb330(g4_u32(this), g4_u32(entity)); }
void PhysicsHavokBuoyancyAction::entityDeletedCallback(void *) { g4_kfn_6bceb0(g4_u32(this)); }

// 19. PhysicsIgnoreBodyRayHitCollector (_ZTV 0x2055328, 20B)
int32_t PhysicsIgnoreBodyRayHitCollector::vslot_00_addRayHit(const void *a0, const void *a1) {
    return g4_kfn_6b2140(g4_u32(this), g4_u32(a0), g4_u32(a1));
}
PhysicsIgnoreBodyRayHitCollector::~PhysicsIgnoreBodyRayHitCollector() = default;

// 20. PhysicsHavokWorld (_ZTV 0x2052240, 236B: primary 0x2052248 [54], secondary +0xac 0x2052328 [3])
void PhysicsHavokWorld::operator delete(void *p, size_t nbytes) {
    if (p == nullptr) return;
    const uintptr_t addr = reinterpret_cast<uintptr_t>(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    uint32_t *const heap = *reinterpret_cast<uint32_t **>(*reinterpret_cast<uint32_t *>(addr) + 44);
    G4_VCALL<void>(heap, 12, p, static_cast<int32_t>(nbytes));
}
PhysicsHavokWorld::~PhysicsHavokWorld() {
    // Split derived-only teardown (x86 0x6abd20..0x6ac03c): C++ chains ~hkpWorldPostCollideListener and ~PhysicsWorld once
    int32_t count = m_ownedObjs_148.m_size;
    if (count > 0) {
        for (int32_t i = 0; i < count; ++i) {
            void *const elem = reinterpret_cast<void **>(m_ownedObjs_148.m_data)[i];
            if (elem != nullptr) {
                G4_VCALL<void>(elem, 4);
                count = m_ownedObjs_148.m_size;
            }
        }
    }
    m_ownedObjs_148.m_size = 0;

    int32_t extCount = m_extStrings_13c.m_size;
    uint32_t *extBase = reinterpret_cast<uint32_t *>(m_extStrings_13c.m_data);
    for (int32_t i = extCount - 1; i >= 0; --i) {
        g4_rec_156dc00(&extBase[i]);
    }
    extCount = m_extStrings_13c.m_size;
    extBase = reinterpret_cast<uint32_t *>(m_extStrings_13c.m_data);
    if (-extCount > 0) {
        for (int32_t i = 0; i < -extCount; ++i) {
            g4_rec_156cac0(&extBase[extCount + i]);
        }
    }
    m_extStrings_13c.m_size = 0;

    if (m_visualDebugger != nullptr) {
        g4_kfn_18d80f0(m_visualDebugger);
        g4_kfn_6b4810(g4_u32(m_visualDebugger));
        m_visualDebugger = nullptr;
    }
    if (m_ref_158 != nullptr) {
        g4_kfn_6b4810(g4_u32(m_ref_158));
        m_ref_158 = nullptr;
    }
    if (m_physicsContext != nullptr) {
        g4_kfn_6b4810(g4_u32(m_physicsContext));
        m_physicsContext = nullptr;
    }
    this->Unload();
    g4_kfn_c7fae0(&m_mutex_170);
    hkHeapArrayDestroy(&m_arr_164, 4);
    hkHeapArrayDestroy(&m_ownedObjs_148, 4);
    for (int32_t i = m_extStrings_13c.m_size - 1; i >= 0; --i) {
        g4_rec_156dc00(&reinterpret_cast<uint32_t *>(m_extStrings_13c.m_data)[i]);
    }
    hkHeapArrayDestroy(&m_extStrings_13c, 4);
    hkHeapArrayDestroy(&m_arr_130, 64);
    g4_kfn_154d670(&m_hashMap_118);
    g4_kfn_154d670(&m_hashMap_108);
    g4_kfn_154d670(&m_hashMap_f8);

    void **const sentinel = &m_stringListNext;
    void **node = reinterpret_cast<void **>(m_stringListNext);
    while (node != sentinel) {
        void **const next = reinterpret_cast<void **>(node[0]);
        g4_kfn_1938b70(&node[2]);
        g4_kfn_4ebb90(node);
        node = next;
    }
    g4_kfn_6b7930(g4_u32(&m_loadInPlaceMap), m_loadInPlaceMap.m_parent);
    g4_kfn_6b74f0(g4_u32(&m_areaBodyMap), m_areaBodyMap.m_parent);
}
bool PhysicsHavokWorld::Init() { return g4_rec_68e270(this) != 0; }
bool PhysicsHavokWorld::Init(const PhysicsWorldCInfo &info) { return g4_kfn_6840c0(g4_u32(this), g4_u32(&info)) != 0; }
void PhysicsHavokWorld::Terminate() {}
bool PhysicsHavokWorld::Load(const G4CowStringSlot &path, const PhysicsBodyCInfo &info) {
    return g4_kfn_6a9490(g4_u32(this), g4_u32(&path), g4_u32(&info)) != 0;
}
void PhysicsHavokWorld::Unload() { g4_kfn_6aba20(g4_u32(this)); }
void PhysicsHavokWorld::UnloadArea(const G4CowStringSlot &area) {
    g4_rec_6a92e0(g4_u32(this), const_cast<void **>(reinterpret_cast<const void *const *>(&area)));
}
void PhysicsHavokWorld::Update(float dt, bool flag) {
    g4_kfn_684dc0(g4_u32(this), g4_f2u(dt), flag ? 1u : 0u);
}
void PhysicsHavokWorld::UpdateThreaded(float dt, bool flag) {
    g4_rec_685320(this, static_cast<int32_t>(g4_f2u(dt)), flag ? 1 : 0);
}
void PhysicsHavokWorld::WaitUpdate() {}
double PhysicsHavokWorld::GetFixedTimestep() const { return static_cast<double>(g4_kfn_6b1320()); }
bool PhysicsHavokWorld::RayCast(const QueryCollideRay &ray, CollideOutput &out) {
    return g4_rec_6a4530(this, g4_u32(&ray), g4_u32(&out)) != 0;
}
bool PhysicsHavokWorld::RayCast(const QueryCollideRay &ray, G4VectorRaw &outList) {
    return g4_rec_6afb10(this, g4_u32(&ray), &outList) != 0;
}
bool PhysicsHavokWorld::RayGroupCast(int32_t a1, int32_t count, bool flag, char *a4, int32_t *a5) {
    return g4_rec_6aefa0(this, a1, count, flag ? 1 : 0, a4, a5) != 0;
}
bool PhysicsHavokWorld::Query(const QueryInput &input, G4VectorRaw &outList) {
    return g4_rec_6ad560(g4_u32(this), &input, &outList) != 0;
}
int32_t PhysicsHavokWorld::CreateCache(const QueryCollideShape &shape) {
    return g4_rec_69d260(g4_u32(this), g4_u32(&shape));
}
void PhysicsHavokWorld::ReleaseCache(const char *name) { g4_kfn_68e600(g4_u32(this), g4_u32(name)); }
void PhysicsHavokWorld::SetCachePosition(const char *name, const G4Vec3f &pos) {
    g4_rec_689a70(g4_u32(this), const_cast<char *>(name), const_cast<float *>(&pos.x));
}
void PhysicsHavokWorld::MarkPieceBreakable(const BreakablePieceInfo &info) {
    g4_kfn_684090(g4_u32(this), g4_u32(&info));
}
void PhysicsHavokWorld::UnmarkPieceBreakable(int32_t a, int32_t b) { g4_kfn_68b120(g4_u32(this), a, b); }
void *PhysicsHavokWorld::CreateRagdoll(PhysicsRagdollCInfo &info) { return g4_kfn_687090(g4_u32(this), g4_u32(&info)); }
PhysicsExplosion *PhysicsHavokWorld::CreateExplosion(const PhysicsExplosionCInfo &info) {
    return reinterpret_cast<PhysicsExplosion *>(static_cast<uintptr_t>(static_cast<uint32_t>(g4_kfn_6882d0(g4_u32(this), g4_u32(&info))))); // G4_PTR32
}
PhysicsBody *PhysicsHavokWorld::CreateBodyImpl(const PhysicsBodyCInfo &info) {
    return reinterpret_cast<PhysicsBody *>(static_cast<uintptr_t>(static_cast<uint32_t>(g4_rec_6a1020(this, &info)))); // G4_PTR32
}
void PhysicsHavokWorld::ProcessCollision() { g4_kfn_684020(g4_u32(this)); }
int32_t PhysicsHavokWorld::vslot_38(void *a1, int8_t a2, void **a3) {
    return g4_rec_6b0540(g4_u32(this), a1, static_cast<int32_t>(a2), a3);
}
int32_t PhysicsHavokWorld::vslot_39(int32_t a1, int32_t a2, uint8_t a3, int32_t a4) {
    return g4_kfn_68ded0(g4_u32(this), a1, a2, a3, a4);
}
uint32_t PhysicsHavokWorld::vslot_40(const char *a1, uint32_t a2, uint32_t a3, uint8_t a4) {
    return g4_kfn_69c140(g4_u32(this), a1, a2, a3, a4);
}
int32_t PhysicsHavokWorld::vslot_41(int32_t a1) { return g4_kfn_684bd0(g4_u32(this), a1); }
int32_t PhysicsHavokWorld::vslot_42(void *a1) { return g4_kfn_685820(g4_u32(this), g4_u32(a1)); }
bool PhysicsHavokWorld::vslot_43(int32_t a1, uint32_t a2) { return g4_kfn_68c200(g4_u32(this), a1, a2); }
void *PhysicsHavokWorld::vslot_44(int32_t a1) { return g4_rec_6a32f0(this, a1); }
int32_t PhysicsHavokWorld::vslot_45(int32_t a1, int32_t a2, uint8_t a3, int32_t a4) {
    return g4_kfn_68de00(g4_u32(this), a1, a2, a3, a4);
}
int32_t PhysicsHavokWorld::vslot_46(int32_t a1, int32_t a2, int32_t a3) {
    return g4_kfn_6ac0d0(g4_u32(this), a1, a2, a3);
}
int32_t PhysicsHavokWorld::vslot_47() { return g4_kfn_682d60(); }
void *PhysicsHavokWorld::vslot_48() { return g4_rec_68a2b0(this); }
void *PhysicsHavokWorld::vslot_49(int32_t a1) { return g4_kfn_6a4cf0(g4_u32(this), a1); }
void PhysicsHavokWorld::vslot_50(int32_t a1, float a2, float a3, int32_t a4) {
    g4_kfn_689490(g4_u32(this), a1, g4_f2u(a2), a3, a4);
}
int32_t PhysicsHavokWorld::vslot_51() { return g4_kfn_68d740(g4_u32(this)); }
void PhysicsHavokWorld::vslot_52() { g4_rec_6883f0(g4_u32(this)); }
int32_t PhysicsHavokWorld::vslot_wpcl_postCollideCallback(void *a0, const void *a1) {
    return g4_kfn_693f60(g4_u32(this), g4_u32(a0), g4_u32(a1));
}


// ============================================================================
// Compile-time sizeof / dsize / alignof / field-offset static_asserts (ALL 23)
// ============================================================================
namespace {
template <typename T, size_t N>
struct G4TailProbe : public T {
    uint8_t m_pad[N];
};

// 4 Wave 32E-1 SDK bases/Cinfos
static_assert(sizeof(hkpWind) == 8 && alignof(hkpWind) == 4 && sizeof(G4TailProbe<hkpWind, 1>) == 12, "hkpWind layout");
static_assert(sizeof(hkpWorldPostCollideListener) == 4 && alignof(hkpWorldPostCollideListener) == 4 && sizeof(G4TailProbe<hkpWorldPostCollideListener, 1>) == 8, "hkpWorldPostCollideListener layout");
static_assert(sizeof(hkpCharacterRigidBodyCinfo) == 112 && alignof(hkpCharacterRigidBodyCinfo) == 16 && sizeof(G4TailProbe<hkpCharacterRigidBodyCinfo, 4>) == 112 && sizeof(G4TailProbe<hkpCharacterRigidBodyCinfo, 5>) == 128, "hkpCharacterRigidBodyCinfo dsize=108");
static_assert(sizeof(hkpWorldCinfo) == 240 && alignof(hkpWorldCinfo) == 16 && sizeof(G4TailProbe<hkpWorldCinfo, 7>) == 240 && sizeof(G4TailProbe<hkpWorldCinfo, 8>) == 256, "hkpWorldCinfo dsize=233");

// 18 Wave 32E-2 Game->Havok subclasses + 1 Wave 30D-6 straggler
static_assert(sizeof(PhysicsHavokEntityContactListener) == 12 && alignof(PhysicsHavokEntityContactListener) == 4 && sizeof(G4TailProbe<PhysicsHavokEntityContactListener, 1>) == 16, "PhysicsHavokEntityContactListener layout");
static_assert(sizeof(PhysicsHavokWind) == 80 && alignof(PhysicsHavokWind) == 4 && sizeof(G4TailProbe<PhysicsHavokWind, 1>) == 84, "PhysicsHavokWind layout");
static_assert(sizeof(GlfHkFileSystem) == 8 && alignof(GlfHkFileSystem) == 4 && sizeof(G4TailProbe<GlfHkFileSystem, 1>) == 12, "GlfHkFileSystem layout");
static_assert(sizeof(PhysicsHavokCollisionFilter) == 52 && alignof(PhysicsHavokCollisionFilter) == 4 && sizeof(G4TailProbe<PhysicsHavokCollisionFilter, 1>) == 56, "PhysicsHavokCollisionFilter layout");
static_assert(sizeof(hkpWindRegion) == 36 && alignof(hkpWindRegion) == 4 && sizeof(G4TailProbe<hkpWindRegion, 1>) == 40, "hkpWindRegion layout");
static_assert(sizeof(PhysicsVehicleWheelCollideBase) == 40 && alignof(PhysicsVehicleWheelCollideBase) == 4 && sizeof(G4TailProbe<PhysicsVehicleWheelCollideBase, 1>) == 44, "PhysicsVehicleWheelCollideBase layout");
static_assert(sizeof(PhysicsVehicleRayCastWheelCollide) == 40 && alignof(PhysicsVehicleRayCastWheelCollide) == 4 && sizeof(G4TailProbe<PhysicsVehicleRayCastWheelCollide, 1>) == 44, "PhysicsVehicleRayCastWheelCollide layout");
static_assert(sizeof(PhysicsVehicleLinearCastWheelCollideBase) == 128 && alignof(PhysicsVehicleLinearCastWheelCollideBase) == 4 && sizeof(G4TailProbe<PhysicsVehicleLinearCastWheelCollideBase, 1>) == 132, "PhysicsVehicleLinearCastWheelCollideBase layout");
static_assert(sizeof(GlfFileStreamHkReader) == 12 && alignof(GlfFileStreamHkReader) == 4 && sizeof(G4TailProbe<GlfFileStreamHkReader, 1>) == 16, "GlfFileStreamHkReader layout");
static_assert(sizeof(PhysicsVehicleInstance) == 180 && alignof(PhysicsVehicleInstance) == 4 && sizeof(G4TailProbe<PhysicsVehicleInstance, 1>) == 184, "PhysicsVehicleInstance layout");
static_assert(sizeof(PhysicsVehicleLinearCastWheelCollide) == 128 && alignof(PhysicsVehicleLinearCastWheelCollide) == 4 && sizeof(G4TailProbe<PhysicsVehicleLinearCastWheelCollide, 1>) == 132, "PhysicsVehicleLinearCastWheelCollide layout");
static_assert(sizeof(PhysicsHavokWorldBorder) == 72 && alignof(PhysicsHavokWorldBorder) == 4 && sizeof(G4TailProbe<PhysicsHavokWorldBorder, 1>) == 76, "PhysicsHavokWorldBorder layout");
static_assert(sizeof(WaterTriggerVolume) == 72 && alignof(WaterTriggerVolume) == 4 && sizeof(G4TailProbe<WaterTriggerVolume, 1>) == 76, "WaterTriggerVolume layout");
static_assert(sizeof(PhysicsHavokClosestRayHitCollector) == 112 && alignof(PhysicsHavokClosestRayHitCollector) == 16 && sizeof(G4TailProbe<PhysicsHavokClosestRayHitCollector, 8>) == 112 && sizeof(G4TailProbe<PhysicsHavokClosestRayHitCollector, 9>) == 128, "PhysicsHavokClosestRayHitCollector dsize=104");
static_assert(sizeof(PhysicsHavokRayHitCollector) == 28 && alignof(PhysicsHavokRayHitCollector) == 4 && sizeof(G4TailProbe<PhysicsHavokRayHitCollector, 1>) == 32, "PhysicsHavokRayHitCollector layout");
static_assert(sizeof(PhysicsVehicleBrake) == 28 && alignof(PhysicsVehicleBrake) == 4 && sizeof(G4TailProbe<PhysicsVehicleBrake, 1>) == 32, "PhysicsVehicleBrake layout");
static_assert(sizeof(PhysicsHavokBodyAction) == 36 && alignof(PhysicsHavokBodyAction) == 4 && sizeof(G4TailProbe<PhysicsHavokBodyAction, 1>) == 40, "PhysicsHavokBodyAction layout");
static_assert(sizeof(PhysicsHavokBuoyancyAction) == 64 && alignof(PhysicsHavokBuoyancyAction) == 4 && sizeof(G4TailProbe<PhysicsHavokBuoyancyAction, 1>) == 68, "PhysicsHavokBuoyancyAction layout");
static_assert(sizeof(PhysicsIgnoreBodyRayHitCollector) == 112 && alignof(PhysicsIgnoreBodyRayHitCollector) == 16 && sizeof(G4TailProbe<PhysicsIgnoreBodyRayHitCollector, 12>) == 112 && sizeof(G4TailProbe<PhysicsIgnoreBodyRayHitCollector, 13>) == 128, "PhysicsIgnoreBodyRayHitCollector dsize=100");
static_assert(sizeof(PhysicsHavokWorld) == 372 && alignof(PhysicsHavokWorld) == 4 && sizeof(G4TailProbe<PhysicsHavokWorld, 1>) == 376, "PhysicsHavokWorld layout");

#if defined(__clang__)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#endif
static_assert(offsetof(hkpCharacterRigidBodyCinfo, m_collisionFilterInfo) == 0x08 && offsetof(hkpCharacterRigidBodyCinfo, m_position) == 0x10 && offsetof(hkpCharacterRigidBodyCinfo, m_up) == 0x40 && offsetof(hkpCharacterRigidBodyCinfo, m_vdbColor) == 0x68, "hkpCharacterRigidBodyCinfo offsets");
static_assert(offsetof(hkpWorldCinfo, m_gravity) == 0x10 && offsetof(hkpWorldCinfo, m_collisionFilter) == 0x54 && offsetof(hkpWorldCinfo, m_convexListFilter) == 0x58 && offsetof(hkpWorldCinfo, m_memoryWatchDog) == 0x68 && offsetof(hkpWorldCinfo, m_fireCollisionCallbacks) == 0xe8, "hkpWorldCinfo offsets");
static_assert(offsetof(hkpWindRegion, m_phantom) == 0x10 && offsetof(hkpWindRegion, m_wind) == 0x14, "hkpWindRegion offsets");
static_assert(offsetof(PhysicsVehicleWheelCollideBase, m_wheelCollisionFilterInfo) == 0x0c && offsetof(PhysicsVehicleWheelCollideBase, m_wheelObjects) == 0x10, "PhysicsVehicleWheelCollideBase offsets");
static_assert(offsetof(PhysicsVehicleLinearCastWheelCollideBase, m_ref_28) == 0x28 && offsetof(PhysicsVehicleLinearCastWheelCollideBase, m_arr_50) == 0x50 && offsetof(PhysicsVehicleLinearCastWheelCollideBase, m_arr_5c) == 0x5c && offsetof(PhysicsVehicleLinearCastWheelCollideBase, m_arr_68) == 0x68, "PhysicsVehicleLinearCastWheelCollideBase offsets");
static_assert(offsetof(GlfFileStreamHkReader, m_fileStream) == 0x08, "GlfFileStreamHkReader::m_fileStream");
static_assert(offsetof(PhysicsVehicleInstance, m_listenedEntities) == 0x98, "PhysicsVehicleInstance::m_listenedEntities");
static_assert(offsetof(PhysicsHavokClosestRayHitCollector, m_ignoreCollidable) == 0x60, "PhysicsHavokClosestRayHitCollector::m_ignoreCollidable");
static_assert(offsetof(PhysicsHavokRayHitCollector, m_ignoreCollidable) == 0x08 && offsetof(PhysicsHavokRayHitCollector, m_hits) == 0x0c, "PhysicsHavokRayHitCollector offsets");
static_assert(offsetof(PhysicsVehicleBrake, m_minSpeedToBlock) == 0x18, "PhysicsVehicleBrake::m_minSpeedToBlock");
static_assert(offsetof(PhysicsHavokBodyAction, m_bodyActionWord) == 0x20, "PhysicsHavokBodyAction::m_bodyActionWord");
static_assert(offsetof(PhysicsHavokBuoyancyAction, m_arr_28) == 0x28 && offsetof(PhysicsHavokBuoyancyAction, m_arr_34) == 0x34, "PhysicsHavokBuoyancyAction arrays");
static_assert(offsetof(PhysicsIgnoreBodyRayHitCollector, m_rayHitOutput) == 0x10 && offsetof(PhysicsIgnoreBodyRayHitCollector, m_ignoreCollidable) == 0x60, "PhysicsIgnoreBodyRayHitCollector offsets");
static_assert(offsetof(PhysicsHavokWorld, m_havokData_b0) == 0xb0 && offsetof(PhysicsHavokWorld, m_areaBodyMap) == 0xc0 && offsetof(PhysicsHavokWorld, m_loadInPlaceMap) == 0xd8 && offsetof(PhysicsHavokWorld, m_stringListNext) == 0xf0 && offsetof(PhysicsHavokWorld, m_hashMap_f8) == 0xf8 && offsetof(PhysicsHavokWorld, m_physicsContext) == 0x12c && offsetof(PhysicsHavokWorld, m_arr_130) == 0x130 && offsetof(PhysicsHavokWorld, m_extStrings_13c) == 0x13c && offsetof(PhysicsHavokWorld, m_ownedObjs_148) == 0x148 && offsetof(PhysicsHavokWorld, m_visualDebugger) == 0x154 && offsetof(PhysicsHavokWorld, m_arr_164) == 0x164 && offsetof(PhysicsHavokWorld, m_mutex_170) == 0x170, "PhysicsHavokWorld offsets");
#if defined(__clang__)
#pragma clang diagnostic pop
#endif
} // namespace

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-12d: Game Physics Subclasses) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_204EB28, _ZTV16PhysicsHavokWind, 8); // [ZTV_PRIMARY] 0x204eb28
G4_BIND_VTABLE(off_204EB68, _ZTV15GlfHkFileSystem, 8); // [ZTV_PRIMARY] 0x204eb68
G4_BIND_VTABLE(off_204EBA8, _ZTV27PhysicsHavokCollisionFilter, 8); // [ZTV_PRIMARY] 0x204eba8
G4_BIND_VTABLE(off_204EBE4, _ZTV27PhysicsHavokCollisionFilter, 68); // [ZTV_MI_1] 0x204ebe4
G4_BIND_VTABLE(off_204EBF8, _ZTV27PhysicsHavokCollisionFilter, 88); // [ZTV_MI_2] 0x204ebf8
G4_BIND_VTABLE(off_204EC14, _ZTV27PhysicsHavokCollisionFilter, 116); // [ZTV_MI_3] 0x204ec14
G4_BIND_VTABLE(off_204EC28, _ZTV27PhysicsHavokCollisionFilter, 136); // [ZTV_MI_4] 0x204ec28
G4_BIND_VTABLE(off_2052208, _ZTV13hkpWindRegion, 8); // [ZTV_PRIMARY] 0x2052208
G4_BIND_VTABLE(off_2052228, _ZTV13hkpWindRegion, 40); // [ZTV_MI_1] 0x2052228
G4_BIND_VTABLE(off_2052248, _ZTV17PhysicsHavokWorld, 8); // [ZTV_PRIMARY] 0x2052248
G4_BIND_VTABLE(off_2052328, _ZTV17PhysicsHavokWorld, 232); // [ZTV_MI_SECONDARY] 0x2052328
G4_BIND_VTABLE(off_2052348, _ZTV30PhysicsVehicleWheelCollideBase, 8); // [ZTV_PRIMARY] 0x2052348
G4_BIND_VTABLE(off_20523A8, _ZTV33PhysicsVehicleRayCastWheelCollide, 8); // [ZTV_PRIMARY] 0x20523a8
G4_BIND_VTABLE(off_2052408, _ZTV40PhysicsVehicleLinearCastWheelCollideBase, 8); // [ZTV_PRIMARY] 0x2052408
G4_BIND_VTABLE(off_2054C68, _ZTV21GlfFileStreamHkReader, 8); // [ZTV_PRIMARY] 0x2054c68
G4_BIND_VTABLE(off_2054CF0, _ZTV26hkpCharacterRigidBodyCinfo, 8); // [ZTV_PRIMARY] 0x2054cf0
G4_BIND_VTABLE(off_2054D28, _ZTV27hkpWorldPostCollideListener, 8); // [ZTV_PRIMARY] 0x2054d28
G4_BIND_VTABLE(off_2054E28, _ZTV22PhysicsVehicleInstance, 8); // [ZTV_PRIMARY] 0x2054e28
G4_BIND_VTABLE(off_2054E7C, _ZTV22PhysicsVehicleInstance, 92); // [ZTV_MI_1] 0x2054e7c
G4_BIND_VTABLE(off_2054EC8, _ZTV36PhysicsVehicleLinearCastWheelCollide, 8); // [ZTV_PRIMARY] 0x2054ec8
G4_BIND_VTABLE(off_2055048, _ZTV23PhysicsHavokWorldBorder, 8); // [ZTV_PRIMARY] 0x2055048
G4_BIND_VTABLE(off_205507C, _ZTV23PhysicsHavokWorldBorder, 60); // [ZTV_MI_1] 0x205507c
G4_BIND_VTABLE(off_2055094, _ZTV23PhysicsHavokWorldBorder, 84); // [ZTV_MI_2] 0x2055094
G4_BIND_VTABLE(off_20550AC, _ZTV23PhysicsHavokWorldBorder, 108); // [ZTV_MI_3] 0x20550ac
G4_BIND_VTABLE(off_20550C8, _ZTV13hkpWorldCinfo, 8); // [ZTV_PRIMARY] 0x20550c8
G4_BIND_VTABLE(off_2055148, _ZTV18WaterTriggerVolume, 8); // [ZTV_PRIMARY] 0x2055148
G4_BIND_VTABLE(off_205518C, _ZTV18WaterTriggerVolume, 76); // [ZTV_MI_1] 0x205518c
G4_BIND_VTABLE(off_20551B4, _ZTV18WaterTriggerVolume, 116); // [ZTV_MI_2] 0x20551b4
G4_BIND_VTABLE(off_20551CC, _ZTV18WaterTriggerVolume, 140); // [ZTV_MI_3] 0x20551cc
G4_BIND_VTABLE(off_2055208, _ZTV34PhysicsHavokClosestRayHitCollector, 8); // [ZTV_PRIMARY] 0x2055208
G4_BIND_VTABLE(off_2055220, _ZTV27PhysicsHavokRayHitCollector, 8); // [ZTV_PRIMARY] 0x2055220
G4_BIND_VTABLE(off_2055330, _ZTV32PhysicsIgnoreBodyRayHitCollector, 8); // [ZTV_PRIMARY] 0x2055330
G4_BIND_VTABLE(off_20558E8, _ZTV19PhysicsVehicleBrake, 8); // [ZTV_PRIMARY] 0x20558e8
G4_BIND_VTABLE(off_2057828, _ZTV22PhysicsHavokBodyAction, 8); // [ZTV_PRIMARY] 0x2057828
G4_BIND_VTABLE(off_205786C, _ZTV22PhysicsHavokBodyAction, 76); // [ZTV_MI_1] 0x205786c
G4_BIND_VTABLE(off_20578A8, _ZTV26PhysicsHavokBuoyancyAction, 8); // [ZTV_PRIMARY] 0x20578a8
G4_BIND_VTABLE(off_20578E0, _ZTV26PhysicsHavokBuoyancyAction, 64); // [ZTV_MI_1] 0x20578e0
// Bound 37 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
