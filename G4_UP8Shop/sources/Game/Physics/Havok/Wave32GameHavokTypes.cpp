#include "Game/Physics/Havok/Wave32GameHavokTypes.h"
#include "Core/Utils/DecompTypes.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
// Recovered g4r_* virtual slot targets (non-vehicle classes only)
int32_t  g4_rec_687b80(const void *, const void *) __asm__("g4r_687b80");
int32_t  g4_rec_6b2c00(const void *, const void *) __asm__("g4r_6b2c00");

// Havok & game physics helpers used by migrated Wave 3B vehicle/buoyancy methods
int32_t  g4_kfn_6baf00(const void *) __asm__("_Z10sub_6BAF00PN9hkpAction4SelfE");
int32_t  g4_kfn_6862b0(void *, void *, float, void *) __asm__("_Z10sub_6862B0PiPjfi");
void *   g4_kfn_6b51a0(const void *, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t) __asm__("_Z10sub_6B51A0iiiiiii");
void *   g4_kfn_69d7a0(const void *, int32_t, const void *) __asm__("_Z10sub_69D7A0iiPPKN12hkTransformf4SelfE");
void *   g4_hkLifoAllocator_allocNewSlab(void *, int32_t) __asm__("_ZN15hkLifoAllocator19allocateFromNewSlabEPNS_4SelfEi");
void *   g4_hkLifoAllocator_slowBlockFree(void *, char *, int32_t) __asm__("_ZN15hkLifoAllocator13slowBlockFreeEPNS_4SelfEPci");
void *   g4_hkVector4f_setRotatedDirMat(void *, const void *, const void *) __asm__("_ZN10hkVector4f13setRotatedDirEPNS_4SelfEPKN10hkMatrix3f4SelfEPKS0_");
void *   g4_hkVector4f_setRotatedDirQuat(void *, const void *, const void *) __asm__("_ZN10hkVector4f13setRotatedDirEPNS_4SelfEPKN13hkQuaternionf4SelfEPKS0_");
int32_t  g4_hkArrayUtil_reserveMore(void *, void *, int32_t, int32_t) __asm__("_ZN11hkArrayUtil11reserveMoreEPNS_4SelfEPN17hkMemoryAllocator4SelfEii");
void *   g4_hkpListShape_Construct(void *, const void *, int32_t, int32_t) __asm__("_ZN12hkpListShape9ConstructEiiii");
void *   g4_hkpListShape_castRay(void *, const void *, const void *, void *) __asm__("_ZN12hkpListShape7castRayEPciiPj");
void *   g4_hkpListShape_getChildShape(const void *, int32_t) __asm__("_ZN12hkpListShape13getChildShapeEii");
void     g4_hkpListShape_Destroy(void *) __asm__("_ZN12hkpListShape7DestroyEPNS_4SelfE");
int32_t  g4_hkpWorldRayCaster_castRay(void *, const void *, const void *, const void *, const void *, void *) __asm__("_ZN17hkpWorldRayCaster7castRayEPjiPiiii");
int32_t  g4_hkpWorld_castRay(const void *, const void *, void *) __asm__("_ZN8hkpWorld7castRayEiPii");
void     g4_hkpEntity_activate(void *) __asm__("_ZN9hkpEntity8activateEPNS_4SelfE");
void     g4_hkpEntity_addEntityListener(void *, void *) __asm__("_ZN9hkpEntity17addEntityListenerEPvS0_");
int32_t  g4_hkpBvCompressedMeshShape_getPrimitiveUserData(const void *, uint32_t) __asm__("_ZN24hkpBvCompressedMeshShape20getPrimitiveUserDataEPNS_4SelfEj");
void *   g4_hkpVehicleInstance_applyAction(void *, const void *) __asm__("_ZN18hkpVehicleInstance11applyActionEPNS_4SelfEi");

// Verified legacy TU06 / TU07 / PhysicsHavokBuoyancyAction / glf / Havok helpers
void     g4_kfn_6b4810(const void *) __asm__("_Z10sub_6B4810PKv");
void     g4_kfn_6b0cc0(const void *, const void *) __asm__("_Z10sub_6B0CC0ii");
void     g4_kfn_699f80(const void *, const void *, const void *, uint32_t, uint32_t, const void *) __asm__("_Z10sub_699F80iiPN12hkTransformf4SelfEiiPi");
void     g4_kfn_69a370(long double, const void *, const void *, uint32_t, uint32_t, const void *, const void *) __asm__("_Z10sub_69A370eiPjiiPiS_");
void     g4_kfn_69a230(long double, const void *, const void *, uint32_t, uint32_t, uint32_t, const void *, const void *) __asm__("_Z10sub_69A230eiPjiiiPiS_");
int32_t  g4_kfn_69a860(long double, const void *, const void *, uint32_t, uint32_t, const void *, const void *) __asm__("_Z10sub_69A860eiPN9hkpEntity4SelfEiiii");
int32_t  g4_kfn_69a4b0(long double, const void *, const void *, uint32_t, uint32_t, uint32_t, const void *, const void *) __asm__("_Z10sub_69A4B0eiPN9hkpEntity4SelfEiiiii");
int32_t  g4_kfn_689fd0(const void *, const void *, const void *) __asm__("_Z10sub_689FD0iPfP6__m128");
void     g4_kfn_684130(const void *, const void *) __asm__("_Z10sub_684130ii");
void *   g4_kfn_68dc50(void *, const void *, const void *) __asm__("_Z10sub_68DC50PPN22hkBufferedStreamReader4SelfEii");
int32_t  g4_kfn_6b0ef0(void) __asm__("_Z10sub_6B0EF0v");
int32_t  g4_kfn_6b0f00(void) __asm__("_Z10sub_6B0F00v");
uint8_t *g4_kfn_682420(uint8_t *, const void *, const void *, const void *) __asm__("_Z10sub_682420Phiii");
uint8_t *g4_kfn_682530(uint8_t *, const void *, const void *, const void *, const void *, const void *, uint32_t) __asm__("_Z10sub_682530PhiPjS0_iii");
uint8_t *g4_kfn_682480(uint8_t *, const void *, const void *, const void *, const void *, const void *, const void *, uint32_t, uint32_t) __asm__("_Z10sub_682480Phiiiiiiii");
uint8_t *g4_kfn_682670(uint8_t *, const void *, const void *, const void *, uint32_t) __asm__("_Z10sub_682670Phiiii");
uint8_t *g4_kfn_6826d0(uint8_t *, const void *, const void *, const void *) __asm__("_Z10sub_6826D0Phiii");
int32_t  g4_kfn_6b1480(void) __asm__("_Z10sub_6B1480v");
int32_t  g4_kfn_69b250(const void *, const void *, const void *) __asm__("_Z10sub_69B250iii");
int32_t  g4_kfn_682d70(const void *, const void *) __asm__("_Z10sub_682D70ii");
int32_t  g4_kfn_685ee0(const void *) __asm__("_Z10sub_685EE0Pj");
void *   g4_kfn_683000(const void *, const void *) __asm__("_Z10sub_683000ii");
int32_t  g4_kfn_683010(const void *) __asm__("_Z10sub_683010i");
int32_t  g4_kfn_683020(const void *, uint32_t) __asm__("_Z10sub_683020ii");
int32_t  g4_kfn_682d90(const void *, float, int8_t) __asm__("_Z10sub_682D90ifc");
void     g4_kfn_682ef0(const void *) __asm__("_Z10sub_682EF0i");
int32_t  g4_kfn_68cd60(const void *, const void *, int32_t, const void *, const void *) __asm__("_Z10sub_68CD60iPjiii");
int32_t  g4_kfn_682f40(const void *, const void *, int32_t, const void *) __asm__("_Z10sub_682F40iiii");
int32_t  g4_kfn_683030(const void *, const void *) __asm__("_Z10sub_683030ii");
int32_t  g4_kfn_686700(const void *, float, const void *, const void *) __asm__("_Z10sub_686700PifPji");
int32_t  g4_kfn_685e40(const void *) __asm__("_Z10sub_685E40Pj");
float *  g4_kfn_687fb0(const void *, const void *, float *, float *) __asm__("_Z10sub_687FB0iPjPfS0_");
uint32_t g4_kfn_685b60(const void *, const void *) __asm__("_Z10sub_685B60Pji");
int32_t  g4_kfn_683d30(const void *, const void *) __asm__("_Z10sub_683D30iPN17hkMemoryAllocator4SelfE");
int32_t  g4_kfn_6855b0(const void *, const void *) __asm__("_Z10sub_6855B0ii");
int32_t  g4_kfn_68b2e0(const void *, const void *, const void *) __asm__("_Z10sub_68B2E0Pjii");
void *   g4_kfn_683d00(const void *, const void *) __asm__("_Z10sub_683D00iPN8hkpWorld4SelfE");
int32_t  g4_kfn_683cc0(const void *) __asm__("_Z10sub_683CC0i");
int32_t  g4_kfn_683230(const void *, uint32_t) __asm__("_Z10sub_683230ii");
float *  g4_kfn_683050(const void *, int32_t, float *) __asm__("_Z10sub_683050iiPf");
bool *   g4_kfn_682270(bool *, const void *) __asm__("_Z10sub_682270Pbi");
int32_t  g4_kfn_684ec0(const void *, const void *, int32_t) __asm__("_Z10sub_684EC0PPjii");
int32_t  g4_kfn_6b1450(const void *) __asm__("_Z10sub_6B1450i");
bool *   g4_kfn_6822e0(void *, const void *, int32_t, int32_t) __asm__("_Z10sub_6822E0PbPPjii");
int32_t  g4_kfn_682350(const void *) __asm__("_Z10sub_682350PPj");
uint8_t *g4_kfn_682290(uint8_t *, const void *) __asm__("_Z10sub_682290PhPPj");
int32_t  g4_kfn_6b2060(const void *, const void *) __asm__("_Z10sub_6B2060Pji");
int32_t  g4_kfn_6b3eb0(const void *, const void *) __asm__("_Z10sub_6B3EB0Pji");
int32_t  g4_kfn_6b38b0(const void *, const void *, int8_t) __asm__("_Z10sub_6B38B0iPN12hkpRigidBody4SelfEc");
void *   g4_kfn_6b1fc0(const void *, const void *) __asm__("_Z10sub_6B1FC0PPN9hkpEntity4SelfES1_");
int32_t  g4_kfn_6b2000(const void *, const void *, const void *) __asm__("_Z10sub_6B2000iii");
int32_t  g4_kfn_6b21f0(const void *, const void *, const void *) __asm__("_Z10sub_6B21F0PjiS_");
int32_t  g4_kfn_6b2140(const void *, const void *, const void *) __asm__("_Z10sub_6B2140PfiS_");
int32_t  g4_kfn_6bca10(const void *, float, const void *, const void *, const void *) __asm__("_Z10sub_6BCA10ifPjii");
int32_t  g4_kfn_6ba9e0(const void *, const void *) __asm__("_Z10sub_6BA9E0ii");
int32_t  g4_kfn_6baad0(const void *, const void *) __asm__("_Z10sub_6BAAD0PN14hkpUnaryAction4SelfEPN9hkpEntity4SelfE");
uint32_t g4_kfn_6bbd60(const void *, const void *) __asm__("_Z10sub_6BBD60iPPPN9hkpEntity4SelfE");
void *   g4_kfn_6bb390(const void *, const void *) __asm__("_Z10sub_6BB390PN9hkpAction4SelfEi");
void *   g4_kfn_6bb7b0(const void *, const void *) __asm__("_Z10sub_6BB7B0iPN8hkpWorld4SelfE");
void *   g4_kfn_6bb770(const void *) __asm__("_Z10sub_6BB770i");
int32_t  g4_kfn_6bb700(const void *) __asm__("_Z10sub_6BB700PN9hkpAction4SelfE");
int32_t  g4_kfn_6d3230(void) __asm__("_ZN26PhysicsHavokBuoyancyAction5cloneEv");
void *   g4_kfn_6bb330(const void *, const void *) __asm__("_ZN26PhysicsHavokBuoyancyAction10addToWorldEPN9hkpAction4SelfEi");
int32_t  g4_kfn_6bceb0(const void *) __asm__("_ZN26PhysicsHavokBuoyancyAction15removeReferenceEi");
void *   g4_glf_getFilename(void *) __asm__("_ZN3glf14FileStreamImpl11GetFilenameEPNS0_4SelfE");
void     g4_hkpEntity_removeEntityListener(const void *, const void *) __asm__("_ZN9hkpEntity20removeEntityListenerEPKvS1_");

// Recovered g4r_* virtual slot targets & D1 helpers for PhysicsHavokWorld (0x2052248 / 0x2052328)
int32_t  g4_rec_68e270(void *) __asm__("g4r_68e270");
void     g4_rec_6a92e0(const void *, void **) __asm__("g4r_6a92e0");
void     g4_rec_685320(void *, int32_t, int32_t) __asm__("g4r_685320");
uint8_t  g4_rec_6a4530(void *, const void *, const void *) __asm__("g4r_6a4530");
int32_t  g4_rec_6afb10(void *, const void *, void *) __asm__("g4r_6afb10");
int32_t  g4_rec_6aefa0(void *, int32_t, int32_t, int32_t, char *, int32_t *) __asm__("g4r_6aefa0");
int32_t  g4_rec_6ad560(const void *, const void *, void *) __asm__("g4r_6ad560");
int32_t  g4_rec_69d260(const void *, const void *) __asm__("g4r_69d260");
int32_t  g4_rec_689a70(const void *, char *, float *) __asm__("g4r_689a70");
void *   g4_rec_6a1020(void *, const void *) __asm__("g4r_6a1020");
int32_t  g4_rec_6b0540(const void *, void *, int32_t, void **) __asm__("g4r_6b0540");
void *   g4_rec_6a32f0(void *, int32_t) __asm__("g4r_6a32f0");
void *   g4_rec_68a2b0(void *) __asm__("g4r_68a2b0");
void     g4_rec_6883f0(const void *) __asm__("g4r_6883f0");
void     g4_rec_156cac0(void *) __asm__("g4r_156cac0");
void     g4_rec_156dc00(void *) __asm__("g4r_156dc00");

// Legacy TU06 / Havok / glf / std helpers for PhysicsHavokWorld
int32_t  g4_kfn_6840c0(const void *, const void *) __asm__("_Z10sub_6840C0iPj");
int32_t  g4_kfn_6a9490(const void *, const void *, const void *) __asm__("_Z10sub_6A9490Pjii");
int32_t  g4_kfn_6aba20(const void *) __asm__("_Z10sub_6ABA20i");
int32_t  g4_kfn_684dc0(const void *, uint32_t, uint8_t) __asm__("_Z10sub_684DC0Piih");
long double g4_kfn_6b1320(void) __asm__("_Z10sub_6B1320v");
int32_t  g4_kfn_68e600(const void *, const void *) __asm__("_Z10sub_68E600iPN8hkString4SelfE");
int32_t  g4_kfn_684090(const void *, const void *) __asm__("_Z10sub_684090jPi");
int32_t  g4_kfn_68b120(const void *, int32_t, int32_t) __asm__("_Z10sub_68B120iii");
void *   g4_kfn_687090(const void *, const void *) __asm__("_Z10sub_687090ii");
void *   g4_kfn_6882d0(const void *, const void *) __asm__("_Z10sub_6882D0Pji");
int32_t  g4_kfn_684020(const void *) __asm__("_Z10sub_684020Pj");
int32_t  g4_kfn_68ded0(const void *, int32_t, int32_t, uint8_t, int32_t) __asm__("_Z10sub_68DED0iiihi");
uint32_t g4_kfn_69c140(const void *, const char *, uint32_t, uint32_t, uint8_t) __asm__("g4_sub_69C140");
int32_t  g4_kfn_684bd0(const void *, int32_t) __asm__("_Z10sub_684BD0ii");
int32_t  g4_kfn_685820(const void *, const void *) __asm__("_Z10sub_685820PjS_");
bool     g4_kfn_68c200(const void *, int32_t, uint32_t) __asm__("_Z10sub_68C200iij");
int32_t  g4_kfn_68de00(const void *, int32_t, int32_t, uint8_t, int32_t) __asm__("_Z10sub_68DE00iiihi");
int32_t  g4_kfn_6ac0d0(const void *, int32_t, int32_t, int32_t) __asm__("_Z10sub_6AC0D0iiii");
int32_t  g4_kfn_682d60(void) __asm__("_Z10sub_682D60v");
void *   g4_kfn_6a4cf0(const void *, int32_t) __asm__("_Z10sub_6A4CF0Pji");
void     g4_kfn_689490(const void *, int32_t, uint32_t, float, int32_t) __asm__("_Z10sub_689490Piijfi");
int32_t  g4_kfn_68d740(const void *) __asm__("_Z10sub_68D740i");
int32_t  g4_kfn_693f60(const void *, const void *, const void *) __asm__("_Z10sub_693F60Pjii");
void     g4_kfn_18d80f0(void *) __asm__("_ZN16hkVisualDebugger8shutdownEPNS_4SelfE");
void     g4_kfn_c7fae0(void *) __asm__("_ZN3glf5Mutex7DestroyEPP15pthread_mutex_t");
void     g4_kfn_154d670(void *) __asm__("_ZN47hkCachedHashMap_hkStringMapOperations_hk_b9db0c7DestroyEP15hkCachedHashMapI21hkStringMapOperationsN24hkContainerHeapAllocator4SelfEE");
void     g4_kfn_1938b70(void *) __asm__("_ZN6g4_std6string7DestroyEPj");
void     g4_kfn_4ebb90(void *) __asm__("_Z8opDeletePv");
void     g4_kfn_6b7930(const void *, void *) __asm__("_ZN6g4_std39Rb_tree_string_pair_string_const_16ee797M_eraseEiPj");
void     g4_kfn_6b74f0(const void *, void *) __asm__("_ZN6g4_std39Rb_tree_string_pair_string_const_55a5347M_eraseEiPj");
}

namespace {
// g4_u32 removed: all file-local extern "C" decls accept pointers directly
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

// Fast 3-iteration Havok-equivalent reciprocal sqrt & vector length used in vehicle physics.
inline float HkFastLength3(float x, float y, float z) {
    const float lenSq = y * y + x * x + z * z;
    if (lenSq <= 0.0f)
        return 0.0f;
    int32_t bits = 0;
    std::memcpy(&bits, &lenSq, sizeof(bits));
    const int32_t guessBits = ((bits + 0x7F800000) >> 31) & (0x5F375A86 - (bits >> 1));
    float y0 = 0.0f;
    std::memcpy(&y0, &guessBits, sizeof(y0));
    const float halfLenSq = 0.5f * lenSq;
    const float y1 = (1.5f - (y0 * y0) * halfLenSq) * y0;
    const float y2 = (1.5f - (y1 * y1) * halfLenSq) * y1;
    const float y3 = (1.5f - (y2 * y2) * halfLenSq) * y2;
    return lenSq * y3;
}

inline bool IsFloatInfOrNaN(float value) {
    uint32_t bits = 0;
    std::memcpy(&bits, &value, sizeof(bits));
    return (bits & 0x7F800000u) == 0x7F800000u;
}

void *HkMemoryRouterHeapAlloc(int32_t sizeBytes) {
    const uintptr_t tlsAddr = reinterpret_cast<uintptr_t>(
        _emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    void *const heap = *reinterpret_cast<void **>(*reinterpret_cast<uintptr_t *>(tlsAddr) + 44);
    return G4_VCALL<void *>(heap, 8, sizeBytes);
}

void *HkLifoStackAlloc(int32_t sizeBytes) {
    const int32_t alignedSize = (sizeBytes + 127) & ~127;
    const uintptr_t tlsAddr = reinterpret_cast<uintptr_t>(
        _emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    uint32_t *const lifo = *reinterpret_cast<uint32_t **>(tlsAddr);
    uint8_t *const cur = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(lifo[3]));
    if (alignedSize <= static_cast<int32_t>(lifo[2])) {
        const uint32_t next = lifo[3] + static_cast<uint32_t>(alignedSize);
        if (next <= lifo[4]) {
            lifo[3] = next;
            return cur;
        }
    }
    return g4_hkLifoAllocator_allocNewSlab(lifo, alignedSize);
}

void HkLifoStackFree(void *ptr, int32_t sizeBytes) {
    const int32_t alignedSize = (sizeBytes + 127) & ~127;
    const uintptr_t tlsAddr = reinterpret_cast<uintptr_t>(
        _emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    uint32_t *const lifo = *reinterpret_cast<uint32_t **>(tlsAddr);
    char *const base = static_cast<char *>(ptr);
    if (alignedSize > static_cast<int32_t>(lifo[2]) ||
        reinterpret_cast<char *>(static_cast<uintptr_t>(lifo[3])) != base + alignedSize ||
        base == reinterpret_cast<char *>(static_cast<uintptr_t>(lifo[5]))) {
        g4_hkLifoAllocator_slowBlockFree(lifo, base, alignedSize);
    } else {
        lifo[3] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base));
    }
}

void HkHeapArrayPushPtr(G4HkArrayRaw *arr, void *ptr) {
    if (arr->m_size == (arr->m_capacityAndFlags & 0x3FFFFFFF)) {
        g4_hkArrayUtil_reserveMore(&hkContainerHeapAllocator::s_alloc, arr, 4, 0);
    }
    reinterpret_cast<void **>(arr->m_data)[arr->m_size] = ptr;
    ++arr->m_size;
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
        g4_kfn_6b4810(m_memoryWatchDog);
    }
    m_memoryWatchDog = nullptr;
    if (m_convexListFilter != nullptr) {
        g4_kfn_6b4810(m_convexListFilter);
    }
    m_convexListFilter = nullptr;
    if (m_collisionFilter != nullptr) {
        g4_kfn_6b4810(m_collisionFilter);
    }
    m_collisionFilter = nullptr;
}

// --- hkpWind (_ZTV 0x20521c0, 44B) ---
hkpWind::~hkpWind() = default;
int32_t hkpWind::vslot_06_calcWindVector(const void *a0, const void *a1, float a2, float a3, void *a4) const {
    g4_kfn_699f80(this, a0, a1, g4_f2u(a2), g4_f2u(a3), a4);
    return 0;
}
int32_t hkpWind::vslot_07_applyWind(void *a0, float a1, float a2, void *a3, void *a4) {
    g4_kfn_69a370(0.0L, this, a0, g4_f2u(a1), g4_f2u(a2), a3, a4);
    return 0;
}
int32_t hkpWind::vslot_08_applyWindWithDrag(void *a0, float a1, float a2, float a3, void *a4, void *a5) {
    g4_kfn_69a230(0.0L, this, a0, g4_f2u(a1), g4_f2u(a2), g4_f2u(a3), a4, a5);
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
    g4_kfn_6b0cc0(this, entity);
}
void G4HkpEntityListenerForAction::entitySetMotionTypeCallback(void *) {}
void G4HkpEntityListenerForAction::entityDeletedCallback(void *) {}

// ============================================================================
// Part C: 18 Wave 32E-2 Game -> Havok Subclasses + 1 Wave 30D-6 Straggler
// ============================================================================

// 1. PhysicsHavokEntityContactListener (_ZTV 0x204ea80, 84B)
void PhysicsHavokEntityContactListener::contactPointCallback(const hkpContactPointEvent &e) {
    g4_rec_687b80(this, &e);
}
void PhysicsHavokEntityContactListener::collisionAddedCallback(const hkpCollisionEvent &) {}
void PhysicsHavokEntityContactListener::collisionRemovedCallback(const hkpCollisionEvent &) {}
PhysicsHavokEntityContactListener::~PhysicsHavokEntityContactListener() = default;
void PhysicsHavokEntityContactListener::entityDeletedCallback(void *entity) {
    g4_kfn_684130(this, entity);
}
void PhysicsHavokEntityContactListener::entityRemovedCallback(void *) {}

// 2. PhysicsHavokWind (_ZTV 0x204eb20, 44B)
PhysicsHavokWind::~PhysicsHavokWind() = default;
int32_t PhysicsHavokWind::vslot_05_getWindVector(const void *a0, void *a1) const {
    return g4_kfn_689fd0(this, a0, a1);
}
int32_t PhysicsHavokWind::vslot_07_applyWind(void *a0, float a1, float a2, void *a3, void *a4) {
    return g4_kfn_69a860(0.0L, this, a0, g4_f2u(a1), g4_f2u(a2), a3, a4);
}
int32_t PhysicsHavokWind::vslot_08_applyWindWithDrag(void *a0, float a1, float a2, float a3, void *a4, void *a5) {
    return g4_kfn_69a4b0(0.0L, this, a0, g4_f2u(a1), g4_f2u(a2), g4_f2u(a3), a4, a5);
}

// 3. GlfHkFileSystem (_ZTV 0x204eb60, 52B)
GlfHkFileSystem::~GlfHkFileSystem() = default;
G4HkSret4 GlfHkFileSystem::openReader(const char *a0, int32_t) {
    G4HkSret4 ret;
    g4_kfn_68dc50(&ret, this, a0);
    return ret;
}
int32_t GlfHkFileSystem::vslot_07() { return g4_kfn_6b0ef0(); }
int32_t GlfHkFileSystem::vslot_08() { return g4_kfn_6b0f00(); }

// 4. PhysicsHavokCollisionFilter (_ZTV 0x204eba0, 148B)
PhysicsHavokCollisionFilter::~PhysicsHavokCollisionFilter() = default;
G4HkBoolSret PhysicsHavokCollisionFilter::vslot_ccf_isCollisionEnabled(const void *a0, const void *a1) const {
    G4HkBoolSret ret;
    g4_kfn_682420(&ret.m_bool, this, a0, a1);
    return ret;
}
G4HkBoolSret PhysicsHavokCollisionFilter::vslot_scf_isCollisionEnabled1(const void *a0, const void *a1, const void *a2, const void *a3, uint32_t a4) const {
    G4HkBoolSret ret;
    g4_kfn_682530(&ret.m_bool, this, a0, a1, a2, a3, a4);
    return ret;
}
G4HkBoolSret PhysicsHavokCollisionFilter::vslot_scf_isCollisionEnabled2(const void *a0, const void *a1, const void *a2, const void *a3, const void *a4, uint32_t a5, uint32_t a6) const {
    G4HkBoolSret ret;
    g4_kfn_682480(&ret.m_bool, this, a0, a1, a2, a3, a4, a5, a6);
    return ret;
}
G4HkBoolSret PhysicsHavokCollisionFilter::vslot_rscf_isCollisionEnabled(const void *a0, const void *a1, uint32_t a2) const {
    G4HkBoolSret ret;
    g4_kfn_682670(&ret.m_bool, this, a0, a1, a2);
    return ret;
}
G4HkBoolSret PhysicsHavokCollisionFilter::vslot_rcf_isCollisionEnabled(const void *a0, const void *a1) const {
    G4HkBoolSret ret;
    g4_kfn_6826d0(&ret.m_bool, this, a0, a1);
    return ret;
}
int32_t PhysicsHavokCollisionFilter::vslot_12_getCollisionFilterType() const {
    return g4_kfn_6b1480();
}

// 5. hkpWindRegion (_ZTV 0x2052200, 52B)
hkpWindRegion::~hkpWindRegion() {
    g4_kfn_6b4810(m_wind);
    g4_kfn_6b4810(m_phantom);
}
int32_t hkpWindRegion::vslot_wpcl_postCollideCallback(void *a0, const void *a1) {
    return g4_kfn_69b250(this, a0, a1);
}

// 6. PhysicsVehicleWheelCollideBase (_ZTV 0x2052340, 84B)
// Binary VA: 0x6892a0 (D1) / 0x688f40 (D0)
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
// Binary VA: 0x682d70
int32_t PhysicsVehicleWheelCollideBase::vslot_05_init(const void *vehicleInstance) { return g4_kfn_682d70(this, vehicleInstance); }
// Binary VA: 0x6b16a0
int32_t PhysicsVehicleWheelCollideBase::vslot_06_collideWheels(float, const void *, void *) { return 0; }
// Binary VA: 0x6b1680
int32_t PhysicsVehicleWheelCollideBase::vslot_07_getPhantoms(void *) { return 0; }
// Binary VA: 0x6b1690
int32_t PhysicsVehicleWheelCollideBase::vslot_08_updateBeforeCollisionDetection(const void *) { return 0; }
// Binary VA: 0x685ee0
int32_t PhysicsVehicleWheelCollideBase::vslot_09_clone(const void *, const void *) const { return g4_kfn_685ee0(this); }
// Binary VA: 0x683000
void * PhysicsVehicleWheelCollideBase::vslot_10_addToWorld(void *world) { return g4_kfn_683000(this, world); }
// Binary VA: 0x683010
int32_t PhysicsVehicleWheelCollideBase::vslot_11_removeFromWorld() { return g4_kfn_683010(this); }
// Binary VA: 0x683020
int32_t PhysicsVehicleWheelCollideBase::vslot_12_setCollisionFilterInfo(uint32_t filterInfo) { return g4_kfn_683020(this, filterInfo); }

// Binary VA: 0x69dbc0
void * PhysicsVehicleWheelCollideBase::vslot_14(void *rayFrom, void *rayTo, float *rayOut, int32_t broadPhaseCache, int8_t useTriangleCache) {
    struct CachedTriangleInfoRaw {
        uint32_t vtable;              // +0x00 (&off_2055308)
        void *shape;                  // +0x04 (hkTriangleShape*)
        uint32_t pad08[2];            // +0x08..+0x0f
        uint32_t rayHitOutput[18];    // +0x10..+0x57 (72 B; +0x54 = rootCollidable)
        uint32_t pad58[2];            // +0x58..+0x5f
        uint32_t field60;             // +0x60
        uint32_t cacheId;             // +0x64
        uint32_t pad68[2];            // +0x68..+0x6f (112 B)
    };
    struct WorldRayCastInputRaw {
        uint32_t from[4];             // +0x00..+0x0f
        uint32_t to[4];               // +0x10..+0x1f
        uint8_t enableShapeCollectionFilter; // +0x20
        uint8_t pad21[3];             // +0x21..+0x23
        uint32_t filterInfo;          // +0x24
        uint32_t userData;            // +0x28
        uint32_t pad2c;               // +0x2c
    };
    struct ShapeRayCastInputRaw {
        uint32_t from[4];             // +0x00..+0x0f
        uint32_t to[4];               // +0x10..+0x1f
        uint32_t filterAndUserData[4]; // +0x20..+0x2f
    };
    struct ShapeRayCastOutputRaw {
        float normal[4];              // +0x00..+0x0f
        float hitFraction;            // +0x10
        int32_t extraInfo;            // +0x14
        uint32_t pad18[2];            // +0x18..+0x1f
        int32_t shapeKeys[8];         // +0x20..+0x3f
        int32_t shapeKeyIndex;        // +0x40
        uint32_t pad44[3];            // +0x44..+0x4f
    };

    void *const world = reinterpret_cast<void *>(static_cast<uintptr_t>(m_data_1c[2]));
    if (world == nullptr)
        return nullptr;

    WorldRayCastInputRaw rayInput{};
    std::memcpy(rayInput.from, rayFrom, 16);
    std::memcpy(rayInput.to, rayTo, 16);
    rayInput.enableShapeCollectionFilter = 1;
    rayInput.filterInfo = m_wheelCollisionFilterInfo;
    rayInput.userData = 0;

    uint32_t *const rayOutWords = reinterpret_cast<uint32_t *>(rayOut);
    rayOutWords[17] = 0;          // m_rootCollidable = nullptr
    rayOut[4] = 1.0f;             // m_hitFraction = 1.0f
    rayOutWords[5] = 0xFFFFFFFFu; // m_extraInfo = -1
    rayOutWords[16] = 0;          // m_shapeKeyIndex = 0
    rayOutWords[8] = 0xFFFFFFFFu; // m_shapeKeys[0] = -1

    // Refresh triangle cache age / expiry before querying.
    this->vslot_15(0.0f, 0);

    if (useTriangleCache != 0 && m_wheelObjects.m_size != 0) {
        ShapeRayCastInputRaw shapeRayInput{};
        std::memcpy(shapeRayInput.from, rayFrom, 16);
        std::memcpy(shapeRayInput.to, rayTo, 16);

        G4HkArrayRaw shapesForCollidable{nullptr, 0, static_cast<int32_t>(0x80000000u)};
        G4HkArrayRaw visitedCollidables{nullptr, 0, static_cast<int32_t>(0x80000000u)};

        auto **cachedEntries = reinterpret_cast<CachedTriangleInfoRaw **>(m_wheelObjects.m_data);
        uint32_t currentCollidable = cachedEntries[0]->rayHitOutput[17];

        while (currentCollidable != 0) {
            // Original v1.8.2f behavior: shapesForCollidable is not cleared between collidable groups.
            for (int32_t i = 0; i < m_wheelObjects.m_size; ++i) {
                cachedEntries = reinterpret_cast<CachedTriangleInfoRaw **>(m_wheelObjects.m_data);
                CachedTriangleInfoRaw *const entry = cachedEntries[i];
                if (entry->rayHitOutput[17] == currentCollidable) {
                    HkHeapArrayPushPtr(&shapesForCollidable, entry->shape);
                }
            }

            if (shapesForCollidable.m_size != 0) {
                alignas(16) uint8_t listShapeBuf[112];
                g4_hkpListShape_Construct(listShapeBuf, shapesForCollidable.m_data, shapesForCollidable.m_size, 1);

                alignas(16) ShapeRayCastOutputRaw shapeRayOut{};
                shapeRayOut.hitFraction = 1.0f;
                shapeRayOut.extraInfo = -1;
                shapeRayOut.shapeKeys[0] = -1;
                shapeRayOut.shapeKeyIndex = 0;

                uint8_t hitBool = 0;
                g4_hkpListShape_castRay(&hitBool, listShapeBuf, &shapeRayInput, &shapeRayOut);

                if (shapeRayOut.hitFraction < 1.0f &&
                    (rayOutWords[17] == 0 || shapeRayOut.hitFraction < rayOut[4])) {
                    const uint8_t *const childShape = static_cast<const uint8_t *>(
                        g4_hkpListShape_getChildShape(listShapeBuf, shapeRayOut.shapeKeys[0]));
                    const uint32_t hitCacheId = *reinterpret_cast<const uint32_t *>(childShape + 0x0c);
                    cachedEntries = reinterpret_cast<CachedTriangleInfoRaw **>(m_wheelObjects.m_data);
                    for (int32_t i = 0; i < m_wheelObjects.m_size; ++i) {
                        CachedTriangleInfoRaw *const entry = cachedEntries[i];
                        if (entry->cacheId == hitCacheId) {
                            std::memcpy(rayOutWords, entry->rayHitOutput, sizeof(entry->rayHitOutput));
                            rayOut[4] = shapeRayOut.hitFraction;
                            std::memcpy(rayOut, shapeRayOut.normal, 16);
                            break;
                        }
                    }
                }
                g4_hkpListShape_Destroy(listShapeBuf);
            }

            HkHeapArrayPushPtr(&visitedCollidables, reinterpret_cast<void *>(static_cast<uintptr_t>(currentCollidable)));

            // Advance to the next unvisited rootCollidable in m_wheelObjects.
            currentCollidable = 0;
            cachedEntries = reinterpret_cast<CachedTriangleInfoRaw **>(m_wheelObjects.m_data);
            const auto *const visited = reinterpret_cast<const uint32_t *>(visitedCollidables.m_data);
            for (int32_t i = 0; i < m_wheelObjects.m_size; ++i) {
                const uint32_t candidate = cachedEntries[i]->rayHitOutput[17];
                bool alreadyVisited = false;
                for (int32_t j = 0; j < visitedCollidables.m_size; ++j) {
                    if (visited[j] == candidate) {
                        alreadyVisited = true;
                        break;
                    }
                }
                if (!alreadyVisited) {
                    currentCollidable = candidate;
                    break;
                }
            }
        }

        hkHeapArrayDestroy(&visitedCollidables, 4);
        hkHeapArrayDestroy(&shapesForCollidable, 4);
    }

    if (rayOutWords[17] == 0) {
        alignas(16) uint8_t collectorBuf[112];
        uint32_t *const colWords = reinterpret_cast<uint32_t *>(collectorBuf);
        colWords[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2055330));
        colWords[1] = 0x3F800000u; // m_earlyOutHitFraction = 1.0f
        colWords[8] = 0x3F800000u; // m_rayHitOutput.m_hitFraction = 1.0f
        colWords[9] = 0xFFFFFFFFu; // m_rayHitOutput.m_extraInfo = -1
        colWords[12] = 0xFFFFFFFFu; // m_rayHitOutput.m_shapeKeys[0] = -1
        colWords[20] = 0;          // m_rayHitOutput.m_shapeKeyIndex = 0
        colWords[21] = 0;          // m_rayHitOutput.m_rootCollidable = nullptr
        colWords[24] = m_data_1c[1]; // m_ignoreCollidable

        if (broadPhaseCache != 0) {
            alignas(16) uint32_t rayCaster[20];
            rayCaster[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20998E0));
            std::memset(&rayCaster[16], 0, 16);
            const uint8_t *const worldBytes = static_cast<const uint8_t *>(world);
            void *const broadPhase = *reinterpret_cast<void *const *>(worldBytes + 0x58);
            void *const collisionFilter = *reinterpret_cast<void *const *>(worldBytes + 0x74);
            g4_hkpWorldRayCaster_castRay(
                rayCaster,
                broadPhase,
                &rayInput,
                collisionFilter,
                reinterpret_cast<const void *>(static_cast<uintptr_t>(broadPhaseCache)),
                collectorBuf);
            rayCaster[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2055238));
        } else {
            g4_hkpWorld_castRay(world, &rayInput, collectorBuf);
        }

        std::memcpy(rayOutWords, &colWords[4], 72);

        void *const hitCollidable = reinterpret_cast<void *>(static_cast<uintptr_t>(rayOutWords[17]));
        if (hitCollidable != nullptr) {
            int32_t leafShapeKey = static_cast<int32_t>(rayOutWords[8]);
            if (leafShapeKey != -1) {
                int32_t keyIdx = 0;
                while (static_cast<int32_t>(rayOutWords[keyIdx + 9]) != -1) {
                    ++keyIdx;
                }
                leafShapeKey = static_cast<int32_t>(rayOutWords[keyIdx + 8]);
            }

            void *const triShape = g4_kfn_69d7a0(this, leafShapeKey, hitCollidable);
            if (triShape != nullptr) {
                auto *const cachedInfo = static_cast<CachedTriangleInfoRaw *>(HkMemoryRouterHeapAlloc(sizeof(CachedTriangleInfoRaw)));
                cachedInfo->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2055308));
                cachedInfo->shape = triShape;
                std::memcpy(cachedInfo->rayHitOutput, rayOutWords, sizeof(cachedInfo->rayHitOutput));
                cachedInfo->field60 = 0;
                cachedInfo->cacheId = m_data_1c[0];
                reinterpret_cast<uint32_t *>(triShape)[3] = m_data_1c[0];

                HkHeapArrayPushPtr(&m_wheelObjects, cachedInfo);

                uint8_t *const collidableBytes = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(rayOutWords[17]));
                if (collidableBytes[0x18] == 1) {
                    // Explicit int8_t: hkpCollidable::m_ownerOffset is signed (negative offset to owning hkpEntity).
                    const int8_t ownerOffset = *reinterpret_cast<const int8_t *>(collidableBytes + 0x10);
                    g4_hkpEntity_addEntityListener(collidableBytes + ownerOffset, cachedInfo);
                }
                ++m_data_1c[0];
            }
        }
    }

    return reinterpret_cast<void *>(static_cast<uintptr_t>(rayOutWords[17]));
}

// Binary VA: 0x682d90
int32_t PhysicsVehicleWheelCollideBase::vslot_15(float deltaTime, int8_t isNearlyStopped) { return g4_kfn_682d90(this, deltaTime, isNearlyStopped); }
// Binary VA: 0x682ef0
void PhysicsVehicleWheelCollideBase::vslot_16() { g4_kfn_682ef0(this); }
// Binary VA: 0x68cd60
int32_t PhysicsVehicleWheelCollideBase::vslot_17(void *vehicleInstance, int32_t wheelIndex, void *rayOutput, void *collisionOutput) { return g4_kfn_68cd60(this, vehicleInstance, wheelIndex, rayOutput, collisionOutput); }
// Binary VA: 0x682f40
int32_t PhysicsVehicleWheelCollideBase::vslot_18(void *vehicleInstance, int32_t wheelIndex, void *collisionOutput) { return g4_kfn_682f40(this, vehicleInstance, wheelIndex, collisionOutput); }

// 7. PhysicsVehicleRayCastWheelCollide (_ZTV 0x20523a0, 88B)
// Binary VA: 0x689400 (D1) / 0x689330 (D0)
PhysicsVehicleRayCastWheelCollide::~PhysicsVehicleRayCastWheelCollide() = default;
// Binary VA: 0x683030
int32_t PhysicsVehicleRayCastWheelCollide::vslot_05_init(const void *vehicleInstance) { return g4_kfn_683030(this, vehicleInstance); }
// Binary VA: 0x686700
int32_t PhysicsVehicleRayCastWheelCollide::vslot_06_collideWheels(float deltaTime, const void *vehicleInstance, void *collisionOutput) { return g4_kfn_686700(this, deltaTime, vehicleInstance, collisionOutput); }
// Binary VA: 0x685e40
int32_t PhysicsVehicleRayCastWheelCollide::vslot_09_clone(const void *, const void *) const { return g4_kfn_685e40(this); }
// Binary VA: 0x687fb0
float * PhysicsVehicleRayCastWheelCollide::vslot_19(void *vehicleInstance, float *outMin, float *outMax) { return g4_kfn_687fb0(this, vehicleInstance, outMin, outMax); }

// 8. PhysicsVehicleLinearCastWheelCollideBase (_ZTV 0x2052400, 92B)
// Binary VA: 0x68df80 (D1) / 0x68ebb0 (D0)
PhysicsVehicleLinearCastWheelCollideBase::~PhysicsVehicleLinearCastWheelCollideBase() {
    // Split derived-only cleanup: C++ chains ~PhysicsVehicleRayCastWheelCollide -> ~PhysicsVehicleWheelCollideBase once
    if (m_ref_28 != nullptr) {
        g4_kfn_6b4810(m_ref_28);
    }
    hkHeapArrayDestroy(&m_arr_68, 4);
    hkHeapArrayDestroy(&m_arr_5c, 4);
    hkHeapArrayDestroy(&m_arr_50, 80);
}
// Binary VA: 0x685b60
int32_t PhysicsVehicleLinearCastWheelCollideBase::vslot_05_init(const void *vehicleInstance) { return static_cast<int32_t>(g4_kfn_685b60(this, vehicleInstance)); }

// Binary VA: 0x6871e0
int32_t PhysicsVehicleLinearCastWheelCollideBase::vslot_06_collideWheels(float deltaTime, const void *vehicleInstance, void *collisionOutput) {
    if (m_flags_0a == 1) {
        return g4_kfn_6862b0(this, const_cast<void *>(vehicleInstance), deltaTime, collisionOutput);
    }
    if (m_flags_0a != 2 && m_flags_0a != 3) {
        return static_cast<int32_t>(m_flags_0a);
    }

    const uint8_t *const selfBytes = reinterpret_cast<const uint8_t *>(this);
    const bool useCachedRaycast = (selfBytes[0x2c] != 0);
    int32_t cacheBufferSize = 0;
    void *broadPhaseCache = nullptr;

    if (useCachedRaycast) {
        const uint8_t *const world = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(m_data_1c[2]));
        void *const broadPhase = *reinterpret_cast<void *const *>(world + 0x58);
        cacheBufferSize = G4_VCALL<int32_t>(broadPhase, 112);
        broadPhaseCache = HkLifoStackAlloc(cacheBufferSize);
        uint8_t *const phantomAabb = static_cast<uint8_t *>(m_ref_28) + 0xc0;
        G4_VCALL<void>(broadPhase, 120, phantomAabb, broadPhaseCache);
    }

    const auto *const vehicleWords = static_cast<const uint32_t *>(vehicleInstance);
    const uint8_t *const chassis = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(vehicleWords[6]));
    const uint8_t *const vehicleData = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(vehicleWords[7]));

    alignas(16) float chassisForwardWS[4];
    g4_hkVector4f_setRotatedDirMat(chassisForwardWS, chassis + 0xf0, vehicleData + 0x40);
    constexpr float kRetryOffsetScale = 0.05f;
    const float retryOffset[4] = {
        chassisForwardWS[0] * kRetryOffsetScale,
        chassisForwardWS[1] * kRetryOffsetScale,
        chassisForwardWS[2] * kRetryOffsetScale,
        chassisForwardWS[3] * kRetryOffsetScale,
    };

    const uint8_t numWheelsByte = vehicleData[0x20];
    if (numWheelsByte != 0) {
        const int32_t numWheels = static_cast<int32_t>(numWheelsByte);
        uint8_t *const wheelsInfoBase = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(vehicleWords[19]));
        uint8_t *const rayOutputsBase = static_cast<uint8_t *>(m_arr_50.m_data);
        auto *const savedHitFractions = static_cast<uint32_t *>(m_arr_5c.m_data);
        auto *const wheelTimers = static_cast<float *>(m_arr_68.m_data);
        uint8_t *const outBase = static_cast<uint8_t *>(collisionOutput);
        void *const mutableVehicle = const_cast<void *>(vehicleInstance);

        for (int32_t wheelIdx = 0; wheelIdx < numWheels; ++wheelIdx) {
            uint8_t *const wheelOut = outBase + 96 * wheelIdx;
            uint8_t *const rayOutput = rayOutputsBase + 80 * wheelIdx;

            if (useCachedRaycast) {
                auto *const wheelInfo = reinterpret_cast<float *>(wheelsInfoBase + 224 * wheelIdx);
                wheelTimers[wheelIdx] += deltaTime;
                const uint32_t prevCollidable = *reinterpret_cast<const uint32_t *>(rayOutput + 0x44);
                const int8_t useTriangleCache = (wheelTimers[wheelIdx] < 0.5f) ? 1 : 0;

                this->vslot_14(wheelInfo + 20, wheelInfo + 24, reinterpret_cast<float *>(rayOutput),
                               static_cast<int32_t>(reinterpret_cast<uintptr_t>(broadPhaseCache)),
                               useTriangleCache);

                // If the wheel was previously in contact and just missed, retry shifted slightly forward.
                if (prevCollidable != 0 && *reinterpret_cast<const uint32_t *>(rayOutput + 0x44) == 0) {
                    alignas(16) float retryFrom[4] = {
                        wheelInfo[20] + retryOffset[0],
                        wheelInfo[21] + retryOffset[1],
                        wheelInfo[22] + retryOffset[2],
                        wheelInfo[23] + retryOffset[3],
                    };
                    alignas(16) float retryTo[4] = {
                        wheelInfo[24] + retryOffset[0],
                        wheelInfo[25] + retryOffset[1],
                        wheelInfo[26] + retryOffset[2],
                        wheelInfo[27] + retryOffset[3],
                    };
                    this->vslot_14(retryFrom, retryTo, reinterpret_cast<float *>(rayOutput),
                                   static_cast<int32_t>(reinterpret_cast<uintptr_t>(broadPhaseCache)),
                                   useTriangleCache);
                }

                savedHitFractions[wheelIdx] = *reinterpret_cast<const uint32_t *>(rayOutput + 0x10);
                if (wheelTimers[wheelIdx] >= 0.5f) {
                    wheelTimers[wheelIdx] = 0.0f;
                }
            }

            if (*reinterpret_cast<const uint32_t *>(rayOutput + 0x44) != 0) {
                *reinterpret_cast<uint32_t *>(rayOutput + 0x10) = savedHitFractions[wheelIdx];
                this->vslot_17(mutableVehicle, wheelIdx, rayOutput, wheelOut);
            } else {
                this->vslot_18(mutableVehicle, wheelIdx, wheelOut);
            }

            this->vslot_13_wheelCollideCallback(vehicleInstance, static_cast<uint8_t>(wheelIdx), wheelOut);
        }
    }

    if (useCachedRaycast) {
        HkLifoStackFree(broadPhaseCache, cacheBufferSize);
    }

    const auto *const chassisFloats = reinterpret_cast<const float *>(chassis);
    const float linVelSq = chassisFloats[108] * chassisFloats[108]
                         + chassisFloats[109] * chassisFloats[109]
                         + chassisFloats[110] * chassisFloats[110];
    const int8_t isNearlyStopped = (linVelSq < 0.1f) ? 1 : 0;
    return this->vslot_15(deltaTime, isNearlyStopped);
}

// Binary VA: 0x683d30
int32_t PhysicsVehicleLinearCastWheelCollideBase::vslot_07_getPhantoms(void *phantomsOut) { return g4_kfn_683d30(this, phantomsOut); }
// Binary VA: 0x6855b0
int32_t PhysicsVehicleLinearCastWheelCollideBase::vslot_08_updateBeforeCollisionDetection(const void *vehicleInstance) { return g4_kfn_6855b0(this, vehicleInstance); }
// Binary VA: 0x68b2e0
int32_t PhysicsVehicleLinearCastWheelCollideBase::vslot_09_clone(const void *chassis, const void *wheelCollide) const { return g4_kfn_68b2e0(this, chassis, wheelCollide); }
// Binary VA: 0x683d00
void * PhysicsVehicleLinearCastWheelCollideBase::vslot_10_addToWorld(void *world) { return g4_kfn_683d00(this, world); }
// Binary VA: 0x683cc0
int32_t PhysicsVehicleLinearCastWheelCollideBase::vslot_11_removeFromWorld() { return g4_kfn_683cc0(this); }
// Binary VA: 0x683230
int32_t PhysicsVehicleLinearCastWheelCollideBase::vslot_12_setCollisionFilterInfo(uint32_t filterInfo) { return g4_kfn_683230(this, filterInfo); }
// Binary VA: 0x683050
float * PhysicsVehicleLinearCastWheelCollideBase::vslot_20(int32_t wheelIndex, float *outAabb) { return g4_kfn_683050(this, wheelIndex, outAabb); }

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
    g4_kfn_682270(&b, this);
    ret.m_raw = b ? 1u : 0u;
    return ret;
}
int32_t GlfFileStreamHkReader::read(void *a0, int32_t a1) { return g4_kfn_684ec0(this, a0, a1); }
int32_t GlfFileStreamHkReader::vslot_09_isSeekTellSupported() { return g4_kfn_6b1450(this); }
G4HkSret4 GlfFileStreamHkReader::seek(int32_t a0, int32_t a1) {
    G4HkSret4 ret;
    g4_kfn_6822e0(&ret, this, a0, a1);
    return ret;
}
int32_t GlfFileStreamHkReader::tell() const { return g4_kfn_682350(this); }
G4HkBoolSret GlfFileStreamHkReader::vslot_12_isSeekable() const {
    G4HkBoolSret ret;
    g4_kfn_682290(&ret.m_bool, this);
    return ret;
}

// 10. PhysicsVehicleInstance (_ZTV 0x2054e20, 120B)
// Binary VA: 0x6b1d10 (D1) / 0x6b3d00 (D0)
PhysicsVehicleInstance::~PhysicsVehicleInstance() {
    // Split derived-only cleanup: C++ chains ~G4HkpEntityListenerForAction and ~hkpVehicleInstance once
    G4HkpEntityListenerForAction *const listenerPtr = static_cast<G4HkpEntityListenerForAction *>(this);
    for (int32_t i = m_listenedEntities.m_size - 1; i >= 0; --i) {
        void *const entity = reinterpret_cast<void *const *>(m_listenedEntities.m_data)[i];
        g4_hkpEntity_removeEntityListener(entity, listenerPtr);
    }
    hkHeapArrayDestroy(&m_listenedEntities, 4);
}

// Binary VA: 0x6b5320
int32_t PhysicsVehicleInstance::vslot_05_applyAction(const void *stepInfoPtr) {
    const auto *const stepInfo = static_cast<const float *>(stepInfoPtr);
    const float currentTime = stepInfo[1]; // hkStepInfo::m_endTime (+0x04)
    float lastStepTime = 0.0f;
    std::memcpy(&lastStepTime, &m_tail_a4[3], sizeof(lastStepTime)); // +0xb0
    if (currentTime == lastStepTime)
        return 0;

    std::memcpy(&m_tail_a4[3], &currentTime, sizeof(currentTime));

    auto clampTinyAngularVel = [](uint8_t *chassisBytes) {
        constexpr float kAngularVelEpsilon = 1.0e-9f;
        const auto *const angVel = reinterpret_cast<const float *>(chassisBytes + 0x1c0);
        alignas(16) float cleanedAngVel[4] = {
            (std::fabs(angVel[0]) < kAngularVelEpsilon) ? 0.0f : angVel[0],
            (std::fabs(angVel[1]) < kAngularVelEpsilon) ? 0.0f : angVel[1],
            (std::fabs(angVel[2]) < kAngularVelEpsilon) ? 0.0f : angVel[2],
            (std::fabs(angVel[3]) < kAngularVelEpsilon) ? 0.0f : angVel[3],
        };
        g4_hkpEntity_activate(chassisBytes);
        G4_VCALL<void>(chassisBytes + 0xe0, 84, cleanedAngVel); // hkpMotion::setAngularVelocity
    };

    auto *const selfWords = reinterpret_cast<uint32_t *>(this);
    uint8_t *chassis = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(selfWords[6])); // hkpUnaryAction::m_entity (+0x18)
    clampTinyAngularVel(chassis);

    // Track stationary sleep threshold (+0xa8) and clear cached triangle data on stop.
    chassis = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(selfWords[6]));
    const auto *const chassisLinVel = reinterpret_cast<const float *>(chassis + 0x1b0);
    const float linVelSq = chassisLinVel[0] * chassisLinVel[0]
                         + chassisLinVel[1] * chassisLinVel[1]
                         + chassisLinVel[2] * chassisLinVel[2];
    uint8_t *const isStationaryFlag = reinterpret_cast<uint8_t *>(&m_tail_a4[1]); // +0xa8
    if (*isStationaryFlag != 0) {
        if (linVelSq > 1.0f) {
            *isStationaryFlag = 0;
        }
    } else if (linVelSq < 0.05f) {
        *isStationaryFlag = 1;
        g4_kfn_6b51a0(this, 0, 0, 0, 0, 0, 0);
    }

    // Clamp vehicle simulation component parameters (+0x48 -> m_components[11]).
    auto *const vehicleSim = static_cast<float *>(m_components[11]);
    vehicleSim[2] = std::fmin(vehicleSim[2], 500.0f);
    vehicleSim[11] = std::fmin(500.0f, vehicleSim[11]);

    g4_hkpVehicleInstance_applyAction(this, stepInfoPtr);

    // Zero out runaway wheel spin velocities (> 10000 rad/s).
    for (int32_t i = 0; i < m_wheelsInfo.m_size; ++i) {
        uint8_t *const wheelInfo = static_cast<uint8_t *>(m_wheelsInfo.m_data) + 224 * i;
        auto *const spinVel = reinterpret_cast<float *>(wheelInfo + 0xc8);
        if (std::fabs(*spinVel) > 10000.0f) {
            *spinVel = 0.0f;
        }
    }

    chassis = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(selfWords[6]));
    clampTinyAngularVel(chassis);

    // Guard against NaN/Inf velocities on the chassis rigid body.
    chassis = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(selfWords[6]));
    const auto *const chassisFloats = reinterpret_cast<const float *>(chassis);
    if (IsFloatInfOrNaN(chassisFloats[108]) ||
        IsFloatInfOrNaN(chassisFloats[109]) ||
        IsFloatInfOrNaN(chassisFloats[110]) ||
        IsFloatInfOrNaN(chassisFloats[112]) ||
        IsFloatInfOrNaN(chassisFloats[113]) ||
        IsFloatInfOrNaN(chassisFloats[114])) {
        g4_kfn_6b51a0(this, 0, 0, 0, 0, 0, 0);
    }

    // Register this vehicle as an entity listener on every newly-contacted ground body.
    // Explicit int8_t: x86 uses movsx on hkpVehicleData::m_numWheels (+0x20).
    const uint8_t *vehicleData = static_cast<const uint8_t *>(m_components[0]);
    int8_t numWheels = *reinterpret_cast<const int8_t *>(vehicleData + 0x20);
    G4HkpEntityListenerForAction *const listenerPtr = static_cast<G4HkpEntityListenerForAction *>(this);

    for (int32_t wheelIdx = 0; wheelIdx < static_cast<int32_t>(numWheels); ++wheelIdx) {
        uint8_t *const wheelInfo = static_cast<uint8_t *>(m_wheelsInfo.m_data) + 224 * wheelIdx;
        uint8_t *const contactBody = *reinterpret_cast<uint8_t **>(wheelInfo + 0x24);
        if (contactBody == nullptr)
            continue;

        bool alreadyTracked = false;
        auto **const tracked = reinterpret_cast<uint8_t **>(m_listenedEntities.m_data);
        for (int32_t j = m_listenedEntities.m_size - 1; j >= 0; --j) {
            if (tracked[j] == contactBody) {
                alreadyTracked = true;
                break;
            }
        }
        if (alreadyTracked)
            continue;

        struct EntityExtendedListenersRaw {
            void *activationData;
            uint16_t activationSize;
            uint16_t activationCap;
            void **entityListenersData;
            uint16_t entityListenersSize;
            uint16_t entityListenersCap;
        };
        auto *extListeners = *reinterpret_cast<EntityExtendedListenersRaw **>(contactBody + 0x214);
        if (extListeners == nullptr) {
            extListeners = static_cast<EntityExtendedListenersRaw *>(HkMemoryRouterHeapAlloc(16));
            extListeners->activationData = nullptr;
            extListeners->activationSize = 0;
            extListeners->activationCap = 0x8000u;
            extListeners->entityListenersData = nullptr;
            extListeners->entityListenersSize = 0;
            extListeners->entityListenersCap = 0x8000u;
            *reinterpret_cast<EntityExtendedListenersRaw **>(contactBody + 0x214) = extListeners;
        }

        bool alreadyListening = false;
        void **const listenersBegin = extListeners->entityListenersData;
        void **const listenersEnd = listenersBegin + extListeners->entityListenersSize;
        for (void **it = listenersBegin; it != listenersEnd; ++it) {
            if (*it == listenerPtr) {
                alreadyListening = true;
                break;
            }
        }

        if (!alreadyListening) {
            void *const freshContactBody = *reinterpret_cast<void **>(
                static_cast<uint8_t *>(m_wheelsInfo.m_data) + 224 * wheelIdx + 0x24);
            g4_hkpEntity_addEntityListener(freshContactBody, listenerPtr);
            void *const trackBody = *reinterpret_cast<void **>(
                static_cast<uint8_t *>(m_wheelsInfo.m_data) + 224 * wheelIdx + 0x24);
            HkHeapArrayPushPtr(&m_listenedEntities, trackBody);
        }

        vehicleData = static_cast<const uint8_t *>(m_components[0]);
        numWheels = *reinterpret_cast<const int8_t *>(vehicleData + 0x20);
    }

    // Low-speed nudge when partially grounded and accelerating/reversing.
    uint8_t *const ownerBody = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(m_tail_a4[2])); // +0xac
    if (ownerBody[0xd4] != 0 && m_wheelsInfo.m_size > 0) {
        int32_t groundedWheelCount = 0;
        for (int32_t i = 0; i < m_wheelsInfo.m_size; ++i) {
            if (*reinterpret_cast<void *const *>(static_cast<uint8_t *>(m_wheelsInfo.m_data) + 224 * i + 0x24) != nullptr) {
                ++groundedWheelCount;
            }
        }

        const uint8_t *const deviceStatus = static_cast<const uint8_t *>(m_deviceStatus);
        const float accelInput = *reinterpret_cast<const float *>(deviceStatus + 0x0c);
        const bool isReverse = (deviceStatus[0x11] != 0);
        if (static_cast<uint32_t>(groundedWheelCount - 1) <= 2u &&
            (accelInput < -0.7f || isReverse)) {
            const float speed = HkFastLength3(chassisFloats[108], chassisFloats[109], chassisFloats[110]);
            if (speed < 0.5f) {
                alignas(16) float nudgeVel[4];
                g4_hkVector4f_setRotatedDirQuat(
                    nudgeVel,
                    reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(selfWords[6])) + 0x160,
                    vehicleData + 0x40);
                if (isReverse) {
                    nudgeVel[0] = -nudgeVel[0];
                    nudgeVel[1] = -nudgeVel[1];
                    nudgeVel[2] = -nudgeVel[2];
                    nudgeVel[3] = -nudgeVel[3];
                }
                uint8_t *const chassisBody = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(selfWords[6]));
                g4_hkpEntity_activate(chassisBody);
                G4_VCALL<void>(chassisBody + 0xe0, 80, nudgeVel); // hkpMotion::setLinearVelocity
            }
        }
    }

    const float deltaTime = stepInfo[2]; // hkStepInfo::m_deltaTime (+0x08)
    if (m_components[9] != nullptr) { // m_velocityDamper (+0x40)
        G4_VCALL<void>(m_components[9], 20, deltaTime, this);
    }
    if (ownerBody != nullptr) {
        void *const subController = *reinterpret_cast<void **>(ownerBody + 0xb8);
        G4_VCALL<void>(subController, 24, deltaTime);
    }

    const float rpm = static_cast<float>(this->vslot_14_calcRPM());
    std::memcpy(&m_tail_a4[0], &rpm, sizeof(rpm)); // +0xa4
    return 0;
}

// Binary VA: 0x6b2060 (Thn148: 0x6b2050)
int32_t PhysicsVehicleInstance::vslot_08_entityRemovedCallback(void *entity) { return g4_kfn_6b2060(this, entity); }
// Binary VA: 0x6b3eb0 (Thn148: 0x6b3ea0)
void PhysicsVehicleInstance::entityDeletedCallback(void *entity) { g4_kfn_6b3eb0(this, entity); }

// 11. PhysicsVehicleLinearCastWheelCollide (_ZTV 0x2054ec0, 92B)
// Binary VA: 0x6b4c30 (D1) / 0x6b4d90 (D0)
PhysicsVehicleLinearCastWheelCollide::~PhysicsVehicleLinearCastWheelCollide() = default;

// Binary VA: 0x6b43c0
int32_t PhysicsVehicleLinearCastWheelCollide::vslot_13_wheelCollideCallback(const void *vehicleInstance, uint8_t wheelIndex, void *collisionOutput) {
    (void)vehicleInstance;
    auto *const outWords = static_cast<uint32_t *>(collisionOutput);
    const uint8_t *const hitCollidable = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(outWords[9]));
    if (hitCollidable == nullptr)
        return 0;

    // Extract leaf shape key from the contact shape-key hierarchy (+0x28..).
    uint32_t shapeKey = outWords[10];
    if (shapeKey != 0xFFFFFFFFu) {
        int32_t keyIdx = 0;
        while (outWords[keyIdx + 11] != 0xFFFFFFFFu) {
            ++keyIdx;
        }
        shapeKey = outWords[keyIdx + 10];
    }

    constexpr uint8_t kShapeTypeStaticCompound = 16;
    constexpr uint8_t kShapeTypeBvCompressedMesh = 17;

    const uint8_t *shape = *reinterpret_cast<const uint8_t *const *>(hitCollidable + 0x10);
    const uint8_t rootShapeType = shape[0x08];
    if (rootShapeType == kShapeTypeStaticCompound) {
        while (shapeKey != 0xFFFFFFFFu && shape != nullptr && shape[0x08] == kShapeTypeStaticCompound) {
            // Explicit int8_t: x86 uses movsx on hkpStaticCompoundShape::m_numBitsForChildShapeKey (+0x18).
            const int8_t shift = *reinterpret_cast<const int8_t *>(shape + 0x18);
            const uint32_t mask = *reinterpret_cast<const uint32_t *>(shape + 0x1c);
            const int32_t childIdx = static_cast<int32_t>(shapeKey >> (static_cast<uint8_t>(shift) & 31u));
            shapeKey &= mask;
            const int32_t numInstances = *reinterpret_cast<const int32_t *>(shape + 0x24);
            if (childIdx < 0 || childIdx >= numInstances) {
                shape = nullptr;
            } else {
                const uint8_t *const instances = *reinterpret_cast<const uint8_t *const *>(shape + 0x20);
                shape = *reinterpret_cast<const uint8_t *const *>(instances + (static_cast<uintptr_t>(childIdx) << 6) + 0x30);
            }
        }
        if (shape == nullptr)
            return 0;
    }

    const int32_t materialId = (shape[0x08] == kShapeTypeBvCompressedMesh)
        ? g4_hkpBvCompressedMeshShape_getPrimitiveUserData(shape, shapeKey)
        : *reinterpret_cast<const int32_t *>(shape + 0x0c);

    if (materialId >= 0) {
        float friction = 0.0f;
        std::memcpy(&friction, &outWords[8], sizeof(friction));
        uint8_t *const ownerBody = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(m_data_74[0])); // +0x74
        if (wheelIndex <= 15u) {
            *reinterpret_cast<int32_t *>(ownerBody + 4 * wheelIndex + 0x5c) = materialId;
            void *const frictionCallback = *reinterpret_cast<void **>(ownerBody + 0xd8);
            // Slot [0] is PhysicsVehicleWheelFrictionCallback::WheelFrictionCallback (virtual double ABI on ARM32).
            const float callbackFriction = static_cast<float>(
                G4_VCALL<double>(frictionCallback, 0, static_cast<uint32_t>(wheelIndex), materialId, friction));
            constexpr float kMaxCustomWheelFriction = 10.0f;
            if (callbackFriction >= 0.0f && callbackFriction < kMaxCustomWheelFriction) {
                friction = callbackFriction;
            }
        }
        std::memcpy(&outWords[8], &friction, sizeof(friction));
    }
    return 0;
}

// 12. PhysicsHavokWorldBorder (_ZTV 0x2055040, 124B)
PhysicsHavokWorldBorder::~PhysicsHavokWorldBorder() = default;
int32_t PhysicsHavokWorldBorder::vslot_05_maxPositionExceededCallback(void *a0) {
    return g4_rec_6b2c00(this, a0);
}

// 13. WaterTriggerVolume (_ZTV 0x2055140, 168B)
// Binary VA: 0x6b1f00 (D1) / 0x6b2960 (D0)
WaterTriggerVolume::~WaterTriggerVolume() = default;
// Binary VA: 0x6b38b0
int32_t WaterTriggerVolume::vslot_05_triggerEventCallback(void *rigidBody, int32_t eventType) {
    return g4_kfn_6b38b0(this, rigidBody, static_cast<int8_t>(eventType));
}
// Binary VA: 0x6b1fc0 (Thn16: 0x6b1fb0)
void WaterTriggerVolume::entityShapeSetCallback(void *entity) {
    g4_kfn_6b1fc0(this, entity);
}

// 14. PhysicsHavokClosestRayHitCollector (_ZTV 0x2055200, 20B)
int32_t PhysicsHavokClosestRayHitCollector::vslot_00_addRayHit(const void *a0, const void *a1) {
    return g4_kfn_6b2000(this, a0, a1);
}
PhysicsHavokClosestRayHitCollector::~PhysicsHavokClosestRayHitCollector() = default;

// 15. PhysicsHavokRayHitCollector (_ZTV 0x2055218, 20B)
int32_t PhysicsHavokRayHitCollector::vslot_00_addRayHit(const void *a0, const void *a1) {
    return g4_kfn_6b21f0(this, a0, a1);
}
PhysicsHavokRayHitCollector::~PhysicsHavokRayHitCollector() {
    hkHeapArrayDestroy(&m_hits, 80);
}

// 16. PhysicsVehicleBrake (_ZTV 0x20558e0, 32B)
// Binary VA: 0x6d26b0 (D1) / 0x6d33d0 (D0)
PhysicsVehicleBrake::~PhysicsVehicleBrake() = default;
// Binary VA: 0x6bca10
int32_t PhysicsVehicleBrake::vslot_05_calcBreakingInfo(float deltaTime, const void *vehicleInstance, const void *driverInput, void *breakingOutput) {
    return g4_kfn_6bca10(this, deltaTime, vehicleInstance, driverInput, breakingOutput);
}

// 17. PhysicsHavokBodyAction (_ZTV 0x2057820, 104B)
// Binary VA: 0x6bac30 (D1) / 0x6bbc70 (D0)
PhysicsHavokBodyAction::~PhysicsHavokBodyAction() = default;
// Binary VA: 0x6ba9e0
int32_t PhysicsHavokBodyAction::vslot_05_applyAction(const void *stepInfo) { return g4_kfn_6ba9e0(this, stepInfo); }
// Binary VA: 0x6baad0 (Thn28: 0x6baac0)
int32_t PhysicsHavokBodyAction::vslot_08_entityRemovedCallback(void *entity) { return g4_kfn_6baad0(this, entity); }
// Binary VA: 0x6bbd60
int32_t PhysicsHavokBodyAction::vslot_09_clone(const void *newEntities, const void *) const { return static_cast<int32_t>(g4_kfn_6bbd60(this, newEntities)); }
// Binary VA: 0x6bb390 (Thn28: 0x6bb380)
void PhysicsHavokBodyAction::entityAddedCallback(void *entity) { g4_kfn_6bb390(this, entity); }
// Binary VA: 0x6bb7b0
void * PhysicsHavokBodyAction::vslot_11(void *world) { return g4_kfn_6bb7b0(this, world); }
// Binary VA: 0x6bb770
void * PhysicsHavokBodyAction::vslot_12() { return g4_kfn_6bb770(this); }
// Binary VA: 0x6bb700
int32_t PhysicsHavokBodyAction::vslot_13() { return g4_kfn_6bb700(this); }
// Binary VA: 0x6baf00
int32_t PhysicsHavokBodyAction::vslot_14() { return g4_kfn_6baf00(this); }

// 18. PhysicsHavokBuoyancyAction (_ZTV 0x20578a0, 92B)
// Binary VA: 0x6d34a0 (D1) / 0x6d3600 (D0)
PhysicsHavokBuoyancyAction::~PhysicsHavokBuoyancyAction() {
    // Split derived-only cleanup: C++ chains ~hkpEntityListener and ~hkpUnaryAction once
    hkHeapArrayDestroy(&m_arr_34, 32);
    hkHeapArrayDestroy(&m_arr_28, 16);
}
// Binary VA: 0x6bf040 — PhysicsHavokBuoyancyAction::vslot_05_applyAction is defined in PhysicsHavokBuoyancyAction.cpp.
// Binary VA: 0x6d3230
int32_t PhysicsHavokBuoyancyAction::vslot_09_clone(const void *, const void *) const { return g4_kfn_6d3230(); }
// Binary VA: 0x6bb330 (Thn28: 0x6bb320)
void PhysicsHavokBuoyancyAction::entityAddedCallback(void *entity) { g4_kfn_6bb330(this, entity); }
// Binary VA: 0x6bceb0 (Thn28: 0x6bcea0)
void PhysicsHavokBuoyancyAction::entityDeletedCallback(void *) { g4_kfn_6bceb0(this); }

// 19. PhysicsIgnoreBodyRayHitCollector (_ZTV 0x2055328, 20B)
int32_t PhysicsIgnoreBodyRayHitCollector::vslot_00_addRayHit(const void *a0, const void *a1) {
    return g4_kfn_6b2140(this, a0, a1);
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
        g4_kfn_6b4810(m_visualDebugger);
        m_visualDebugger = nullptr;
    }
    if (m_ref_158 != nullptr) {
        g4_kfn_6b4810(m_ref_158);
        m_ref_158 = nullptr;
    }
    if (m_physicsContext != nullptr) {
        g4_kfn_6b4810(m_physicsContext);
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
    g4_kfn_6b7930(&m_loadInPlaceMap, m_loadInPlaceMap.m_parent);
    g4_kfn_6b74f0(&m_areaBodyMap, m_areaBodyMap.m_parent);
}
bool PhysicsHavokWorld::Init() { return g4_rec_68e270(this) != 0; }
bool PhysicsHavokWorld::Init(const PhysicsWorldCInfo &info) { return g4_kfn_6840c0(this, &info) != 0; }
void PhysicsHavokWorld::Terminate() {}
bool PhysicsHavokWorld::Load(const G4CowStringSlot &path, const PhysicsBodyCInfo &info) {
    return g4_kfn_6a9490(this, &path, &info) != 0;
}
void PhysicsHavokWorld::Unload() { g4_kfn_6aba20(this); }
void PhysicsHavokWorld::UnloadArea(const G4CowStringSlot &area) {
    g4_rec_6a92e0(this, const_cast<void **>(reinterpret_cast<const void *const *>(&area)));
}
void PhysicsHavokWorld::Update(float dt, bool flag) {
    g4_kfn_684dc0(this, g4_f2u(dt), flag ? 1u : 0u);
}
void PhysicsHavokWorld::UpdateThreaded(float dt, bool flag) {
    g4_rec_685320(this, static_cast<int32_t>(g4_f2u(dt)), flag ? 1 : 0);
}
void PhysicsHavokWorld::WaitUpdate() {}
double PhysicsHavokWorld::GetFixedTimestep() const { return static_cast<double>(g4_kfn_6b1320()); }
bool PhysicsHavokWorld::RayCast(const QueryCollideRay &ray, CollideOutput &out) {
    return g4_rec_6a4530(this, &ray, &out) != 0;
}
bool PhysicsHavokWorld::RayCast(const QueryCollideRay &ray, G4VectorRaw &outList) {
    return g4_rec_6afb10(this, &ray, &outList) != 0;
}
bool PhysicsHavokWorld::RayGroupCast(int32_t a1, int32_t count, bool flag, char *a4, int32_t *a5) {
    return g4_rec_6aefa0(this, a1, count, flag ? 1 : 0, a4, a5) != 0;
}
bool PhysicsHavokWorld::Query(const QueryInput &input, G4VectorRaw &outList) {
    return g4_rec_6ad560(this, &input, &outList) != 0;
}
int32_t PhysicsHavokWorld::CreateCache(const QueryCollideShape &shape) {
    return g4_rec_69d260(this, &shape);
}
void PhysicsHavokWorld::ReleaseCache(const char *name) { g4_kfn_68e600(this, name); }
void PhysicsHavokWorld::SetCachePosition(const char *name, const G4Vec3f &pos) {
    g4_rec_689a70(this, const_cast<char *>(name), const_cast<float *>(&pos.x));
}
void PhysicsHavokWorld::MarkPieceBreakable(const BreakablePieceInfo &info) {
    g4_kfn_684090(this, &info);
}
void PhysicsHavokWorld::UnmarkPieceBreakable(int32_t a, int32_t b) { g4_kfn_68b120(this, a, b); }
void *PhysicsHavokWorld::CreateRagdoll(PhysicsRagdollCInfo &info) { return g4_kfn_687090(this, &info); }
PhysicsExplosion *PhysicsHavokWorld::CreateExplosion(const PhysicsExplosionCInfo &info) {
    return static_cast<PhysicsExplosion *>(g4_kfn_6882d0(this, &info));
}
PhysicsBody *PhysicsHavokWorld::CreateBodyImpl(const PhysicsBodyCInfo &info) {
    return static_cast<PhysicsBody *>(g4_rec_6a1020(this, &info));
}
void PhysicsHavokWorld::ProcessCollision() { g4_kfn_684020(this); }
int32_t PhysicsHavokWorld::vslot_38(void *a1, int8_t a2, void **a3) {
    return g4_rec_6b0540(this, a1, static_cast<int32_t>(a2), a3);
}
int32_t PhysicsHavokWorld::vslot_39(int32_t a1, int32_t a2, uint8_t a3, int32_t a4) {
    return g4_kfn_68ded0(this, a1, a2, a3, a4);
}
uint32_t PhysicsHavokWorld::vslot_40(const char *a1, uint32_t a2, uint32_t a3, uint8_t a4) {
    return g4_kfn_69c140(this, a1, a2, a3, a4);
}
int32_t PhysicsHavokWorld::vslot_41(int32_t a1) { return g4_kfn_684bd0(this, a1); }
int32_t PhysicsHavokWorld::vslot_42(void *a1) { return g4_kfn_685820(this, a1); }
bool PhysicsHavokWorld::vslot_43(int32_t a1, uint32_t a2) { return g4_kfn_68c200(this, a1, a2); }
void *PhysicsHavokWorld::vslot_44(int32_t a1) { return g4_rec_6a32f0(this, a1); }
int32_t PhysicsHavokWorld::vslot_45(int32_t a1, int32_t a2, uint8_t a3, int32_t a4) {
    return g4_kfn_68de00(this, a1, a2, a3, a4);
}
int32_t PhysicsHavokWorld::vslot_46(int32_t a1, int32_t a2, int32_t a3) {
    return g4_kfn_6ac0d0(this, a1, a2, a3);
}
int32_t PhysicsHavokWorld::vslot_47() { return g4_kfn_682d60(); }
void *PhysicsHavokWorld::vslot_48() { return g4_rec_68a2b0(this); }
void *PhysicsHavokWorld::vslot_49(int32_t a1) { return g4_kfn_6a4cf0(this, a1); }
void PhysicsHavokWorld::vslot_50(int32_t a1, float a2, float a3, int32_t a4) {
    g4_kfn_689490(this, a1, g4_f2u(a2), a3, a4);
}
int32_t PhysicsHavokWorld::vslot_51() { return g4_kfn_68d740(this); }
void PhysicsHavokWorld::vslot_52() { g4_rec_6883f0(this); }
int32_t PhysicsHavokWorld::vslot_wpcl_postCollideCallback(void *a0, const void *a1) {
    return g4_kfn_693f60(this, a0, a1);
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
