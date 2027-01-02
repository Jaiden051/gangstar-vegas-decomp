#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Game/CoreStates/Wave30WorldStreamsAndPhysics.h"
#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "havok/HavokGamePhysicsLegacyDecls.h"
#include "havok/HavokVdbLegacyDecls.h"
#include "Game/Physics/PhysicsBodyCharacter.h"
#include "Game/Physics/PhysicsCollisionAndListeners.h"
#include "Game/Physics/PhysicsStates.h"
#include "Game/Physics/PhysicsVehicleBody.h"
#include "Game/Physics/Havok/Wave32GameHavokTypes.h"
#include "Game/Physics/TU06_PhysicsBodyAndSuspension.h"
#include "Game/Entity/Handleable.h"
#include <cmath>
#include <cstring>
#include <new>

// Wave 3B migrated C++ symbol aliases (replaces retired g4r_*)
extern "C" void g4w3b_688c50(void) __asm__("_ZNK20PhysicsHavokVTOLBody23isChassisTouchingGroundEv");
extern "C" void g4w3b_68d170(void) __asm__("_ZN15PhysicsBoatBody10stepActionEf");
extern "C" void g4w3b_69dbc0(void) __asm__("_ZN30PhysicsVehicleWheelCollideBase8vslot_14EPvS0_Pfia");
extern "C" void g4w3b_6a22c0(void) __asm__("_ZN19PhysicsAirplaneBody6CreateERK16PhysicsBodyCInfo");
extern "C" void g4w3b_6a47a0(void) __asm__("_ZN19PhysicsAirplaneBody10stepActionEf");
extern "C" void g4w3b_6b2dc0(void) __asm__("_ZN20PhysicsHavokMotoBody16getVehicleStatusER20PhysicsVehicleStatus");
extern "C" void g4w3b_6b3b30(void) __asm__("_ZN20PhysicsHavokMotoBody21updateVehicleBodyInfoEjRK23PhysicsVehicleBodyCInfo");
extern "C" void g4w3b_6b43c0(void) __asm__("_ZN36PhysicsVehicleLinearCastWheelCollide29vslot_13_wheelCollideCallbackEPKvhPv");
extern "C" void g4w3b_6b5320(void) __asm__("_ZN22PhysicsVehicleInstance20vslot_05_applyActionEPKv");

namespace {

constexpr float kW3eCmToMeters = 0.01f;
constexpr float kW3eKphToMph = 0.62150407f;

// Invokes an sret-first virtual method (r0 = out, r1 = obj, r2+ = args...) without reversing ABI order.
template <typename OutPtr, typename ObjPtr, typename... Args>
inline void VCallSret(OutPtr out, ObjPtr obj, size_t byteOffset, Args... args)
{
    using Fn = void (*)(OutPtr, ObjPtr, Args...);
    const uintptr_t vtable = *reinterpret_cast<const uintptr_t *>(obj);
    Fn fn = *reinterpret_cast<const Fn *>(vtable + byteOffset);
    fn(out, obj, args...);
}

inline int32_t floatBits(float v)
{
    int32_t bits = 0;
    std::memcpy(&bits, &v, sizeof(bits));
    return bits;
}

inline float floatFromBits(int32_t bits)
{
    float v = 0.0f;
    std::memcpy(&v, &bits, sizeof(v));
    return v;
}

inline float hkConvexDefaultRadiusFloat()
{
    float r = 0.0f;
    std::memcpy(&r, &hkConvexShapeDefaultRadius, sizeof(r));
    return r;
}

inline void *hkRouterAlloc(int32_t size)
{
    const uintptr_t addr = reinterpret_cast<uintptr_t>(
        _emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    uint32_t *const heap = *reinterpret_cast<uint32_t **>(*reinterpret_cast<uint32_t *>(addr) + 44);
    return G4_VCALL<void *>(heap, 8, size);
}

inline void destroyExtStringPtr(uint32_t *slot)
{
    const uint32_t tagged = *slot;
    if ((tagged & 0xfffffffeu) != 0u) {
        if ((tagged & 1u) != 0u) {
            auto *const alloc = reinterpret_cast<hkMemoryRouter::Self *>(extAllocator::getInstance());
            hkMemoryRouter::easyFree(
                alloc, reinterpret_cast<hkMemoryAllocator::Self *>(static_cast<uintptr_t>(tagged - 1u)));
        }
        *slot = 0;
    }
}

// Fast inverse square root with 2 Newton-Raphson iterations (matches Havok x86 0x698620).
inline float fastRsqrtHkFloat(float x)
{
    const int32_t xi = floatBits(x);
    const int32_t guessBits = ((xi + 0x7f800000) >> 31) & (0x5f375a86 - (xi >> 1));
    float g = floatFromBits(guessBits);
    const float halfX = 0.5f * x;
    g = g * (1.5f - (g * g) * halfX);
    g = g * (1.5f - (g * g) * halfX);
    return g;
}

// Fast reciprocal with 3 Newton-Raphson iterations (matches Havok x86 0x698620).
inline float fastRcpHkFloat(float x)
{
    const int32_t xi = floatBits(x);
    const int32_t guessBits = (0x7f000000 - xi) & ((xi ^ (xi + 0x7f800000)) >> 31);
    float g = floatFromBits(guessBits);
    g = g * (2.0f - g * x);
    g = g * (2.0f - g * x);
    g = g * (2.0f - g * x);
    return g;
}

// 1-step Newton-refined inverse sqrt (matches GCC -freciprocal-math in character cover/climb probes).
inline float rsqrtNewton1(float lenSq)
{
    const float inv = 1.0f / std::sqrt(lenSq);
    return ((lenSq * inv) * inv - 3.0f) * (inv * -0.5f);
}

inline void normalize2DNewton(float &x, float &y)
{
    const float lenSq = x * x + y * y;
    if (lenSq != 0.0f) {
        const float scale = rsqrtNewton1(lenSq);
        x *= scale;
        y *= scale;
    }
}

inline uint8_t *getCharacterPhysicsBodyBase(int *charBody)
{
    const int32_t vbaseOffset = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*charBody) - 12);
    return reinterpret_cast<uint8_t *>(charBody) + vbaseOffset;
}

inline void *getCharacterPhysicsWorld(int *charBody)
{
    return *reinterpret_cast<void **>(getCharacterPhysicsBodyBase(charBody) + 28);
}

inline bool isIgnoredCharacterBodyType(uint32_t hitBodyPtr)
{
    if (hitBodyPtr == 0)
        return false;
    void *const body = reinterpret_cast<void *>(static_cast<uintptr_t>(hitBodyPtr));
    if (G4_VCALL<int32_t>(body, 256) == 0)
        return false;
    const int32_t bodyType = G4_VCALL<int32_t>(body, 8);
    return bodyType == 1024 || bodyType == 4 || bodyType == 4096;
}

struct alignas(16) W3ePhysW2HkVec4 {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(W3ePhysW2HkVec4) == 16, "W3ePhysW2HkVec4 size mismatch");

struct alignas(16) W3ePhysW2HkTransform {
    float m[16];
};
static_assert(sizeof(W3ePhysW2HkTransform) == 64, "W3ePhysW2HkTransform size mismatch");

struct W3ePhysW2HkArray {
    void   *m_data;
    int32_t m_size;
    int32_t m_capacityAndFlags;
};
static_assert(sizeof(W3ePhysW2HkArray) == 12, "W3ePhysW2HkArray size mismatch");

struct alignas(16) W3ePhysW2HkRayCastOutput {
    float    m_normal[4];       // +0x00..+0x0f
    float    m_hitFraction;     // +0x10
    int32_t  m_extraInfo;       // +0x14
    int32_t  m_shapeKeys[10];   // +0x18..+0x3f ([2] @ +0x20 = -1)
    int32_t  m_shapeKeyIndex;   // +0x40
    uint32_t m_rootCollidable;  // +0x44
    uint32_t m_pad48[4];        // +0x48..+0x57
};
static_assert(sizeof(W3ePhysW2HkRayCastOutput) == 96, "W3ePhysW2HkRayCastOutput size mismatch");

struct W3ePhysW2RayCastCInfo {
    const void *m_vtable;          // +0x00 (&off_204B138)
    uint32_t    m_filterInfo;      // +0x04
    uint32_t    m_collisionGroup;  // +0x08
    uint8_t     m_flag0C;          // +0x0c
    uint8_t     m_pad0D[3];        // +0x0d..+0x0f
    uint32_t    m_field10;         // +0x10
    G4Vec3f     m_start;           // +0x14..+0x1f
    G4Vec3f     m_end;             // +0x20..+0x2b
};
static_assert(sizeof(W3ePhysW2RayCastCInfo) == 44, "W3ePhysW2RayCastCInfo size mismatch");

struct W3ePhysW2RayCastResult {
    int32_t  m_field00;     // +0x00 (-1)
    uint32_t m_hitBody;     // +0x04 (ref-counted via sub_67E990)
    uint32_t m_fields08[9]; // +0x08..+0x2b
    int32_t  m_field2C;     // +0x2c (-1)
    int32_t  m_field30;     // +0x30 (-1)
    G4Vec3f  m_hitNormal;   // +0x34..+0x3f
    G4Vec3f  m_hitPoint;    // +0x40..+0x4b
    float    m_hitDistance; // +0x4c
    uint32_t m_field50;     // +0x50
};
static_assert(sizeof(W3ePhysW2RayCastResult) == 84, "W3ePhysW2RayCastResult size mismatch");

struct W3ePhysW2CapsuleShapeDesc {
    const void *m_vtable;   // +0x00 (&off_2055378)
    float       m_radius;   // +0x04 (5.0f)
    G4Vec3f     m_vertexA;  // +0x08..+0x13 (0, 0, 100)
    G4Vec3f     m_vertexB;  // +0x14..+0x1f (0, 0, 50)
};
static_assert(sizeof(W3ePhysW2CapsuleShapeDesc) == 32, "W3ePhysW2CapsuleShapeDesc size mismatch");

struct W3ePhysW2ShapeCastCInfo {
    const void *m_vtable;          // +0x00 (&off_2055388)
    uint32_t    m_filterInfo;      // +0x04
    uint32_t    m_collisionGroup;  // +0x08
    uint8_t     m_flag0C;          // +0x0c
    uint8_t     m_pad0D[3];        // +0x0d..+0x0f
    G4Vec3f     m_start;           // +0x10..+0x1b
    const void *m_shape;           // +0x1c (&W3ePhysW2CapsuleShapeDesc)
    G4Vec3f     m_end;             // +0x20..+0x2b
    float       m_maxDist;         // +0x2c (40.0f)
};
static_assert(sizeof(W3ePhysW2ShapeCastCInfo) == 48, "W3ePhysW2ShapeCastCInfo size mismatch");

struct W3ePhysW2CoverOutput {
    G4Vec3f                m_dir;        // +0x00..+0x0b
    int32_t                m_coverType;  // +0x0c (-1, 0, 1, 2)
    uint32_t               m_flags10;    // +0x10
    uint32_t               m_flags14;    // +0x14
    W3ePhysW2RayCastResult m_hit;        // +0x18..+0x6b
    uint8_t                m_flag6C;     // +0x6c
};
static_assert(offsetof(W3ePhysW2CoverOutput, m_hit) == 24, "W3ePhysW2CoverOutput::m_hit offset mismatch");
static_assert(offsetof(W3ePhysW2CoverOutput, m_flag6C) == 108, "W3ePhysW2CoverOutput::m_flag6C offset mismatch");

struct W3ePhysW2ClimbRaySample {
    uint8_t  m_hit;          // +0x00
    uint8_t  m_pad01[3];     // +0x01..+0x03
    float    m_hitDistance;  // +0x04
    float    m_rayHeight;    // +0x08
    uint32_t m_bodyType;     // +0x0c
    G4Vec3f  m_hitNormal;    // +0x10..+0x1b
    G4Vec3f  m_hitPoint;     // +0x1c..+0x27
    uint32_t m_hitBody;      // +0x28
};
static_assert(sizeof(W3ePhysW2ClimbRaySample) == 44, "W3ePhysW2ClimbRaySample size mismatch");

inline void initRayCastResult(W3ePhysW2RayCastResult &res)
{
    res.m_hitBody = 0;
    sub_67E990(&res.m_hitBody, 0);
    std::memset(res.m_fields08, 0, sizeof(res.m_fields08));
    res.m_hitNormal = {0.0f, 0.0f, 0.0f};
    res.m_hitPoint = {0.0f, 0.0f, 0.0f};
    sub_67E990(&res.m_hitBody, 0);
    res.m_field2C = -1;
    res.m_field30 = -1;
    res.m_field00 = -1;
    res.m_hitDistance = 0.0f;
    res.m_field50 = 0;
}

inline void releaseRayCastResult(W3ePhysW2RayCastResult &res)
{
    sub_67E990(&res.m_hitBody, 0);
}

inline void copyRayCastResult(W3ePhysW2RayCastResult &dst, const W3ePhysW2RayCastResult &src)
{
    dst.m_field00 = src.m_field00;
    sub_67E990(&dst.m_hitBody, static_cast<int>(src.m_hitBody));
    std::memcpy(dst.m_fields08, src.m_fields08, sizeof(dst.m_fields08));
    dst.m_field2C = src.m_field2C;
    dst.m_field30 = src.m_field30;
    dst.m_hitNormal = src.m_hitNormal;
    dst.m_hitPoint = src.m_hitPoint;
    dst.m_hitDistance = src.m_hitDistance;
    dst.m_field50 = src.m_field50;
}

inline void releaseShapeCastVector(G4VectorRaw &vec)
{
    auto *const begin = static_cast<W3ePhysW2RayCastResult *>(vec.m_start);
    auto *const end = static_cast<W3ePhysW2RayCastResult *>(vec.m_finish);
    for (auto *it = begin; it != end; ++it)
        releaseRayCastResult(*it);
    if (begin != nullptr)
        opDelete(begin);
}

} // namespace

// ----------------------------------------------------------------------------
// Function: sub_681FB0  (binary VA: 0x681fb0)
// Original: sub_681FB0
// ----------------------------------------------------------------------------
int sub_681FB0(const void *a1_raw, float a2, const void *a3_ptr)
{
  int a3 = (int)(uintptr_t)a3_ptr;
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;
  int v4;
  int v5;
  int v6;
  float v7; // xmm3_4
  float v8; // xmm2_4
  float v9; // xmm4_4
  bool v10;
  float v11; // xmm2_4
  float v12; // xmm1_4
  int v13;
  struct alignas(4) {
    int v14;
    int v15;
    int v16;
  } s_v14;
  struct alignas(4) {
    uint8_t v17[8];
    float v18;
    float v19;
  } s_v17;
  struct alignas(16) {
    int v20[4];
    int v21;
    int v22;
    int v23;
    int v24;
    float v25;
    float v26;
    float v27;
    int v28;
    float v29;
    char v30;
    uint8_t _tail[11];
  } s_v20;

  s_v20.v21 = 0;
  s_v20.v22 = 0;
  result = 0;
  s_v20.v20[0] = 2;
  s_v20.v23 = 1065353216;
  s_v20.v24 = 0;
  s_v20.v25 = 0.0;
  s_v20.v30 = 0;
  s_v20.v26 = 0.0;
  s_v20.v27 = 0.0;
  s_v20.v28 = 0;
  s_v20.v29 = 0.0;
  if ( a2 > 0.0 )
  {
    v4 = *(uint32_t *)(a1 + 84);
    s_v17.v18 = a2;
    s_v14.v14 = 0;
    s_v14.v15 = 0;
    s_v14.v16 = 0x80000000;
    s_v17.v19 = 1.0 / a2;
    v5 = G4_VCALL<int>(v4, 24, s_v17.v17, &s_v14.v14);
    v6 = 0;
    s_v20.v20[0] = v5;
    if ( v5 != 0
      && (LOBYTE(v13) = 0,
          (*(void (**)(uint32_t, int *, int, int *))(**(uint32_t **)(a1 + 84) + 28))(
            *(uint32_t *)(a1 + 84),
            &s_v14.v14,
            v13,
            s_v20.v20),
          v6 = s_v20.v20[0],
          s_v20.v20[0] != 0) )
    {
      *(uint32_t *)a3 = (s_v20.v20[0] == 2) + 1;
    }
    else
    {
      *(uint32_t *)a3 = 0;
    }
    v7 = s_v20.v26;
    *(uint32_t *)(a3 + 4) = s_v20.v21;
    v8 = s_v20.v27;
    v9 = s_v20.v25;
    v10 = s_v20.v30 == 0;
    *(uint32_t *)(a3 + 8) = s_v20.v22;
    v11 = v8 * 100.0;
    *(uint32_t *)(a3 + 12) = s_v20.v23;
    v12 = 100.0 * s_v20.v29;
    *(uint8_t *)(a3 + 32) = !v10;
    *(float *)(a3 + 20) = v7 * 100.0;
    *(float *)(a3 + 16) = v9 * 100.0;
    *(float *)(a3 + 24) = v11;
    *(float *)(a3 + 28) = v12;
    if ( !v10 && v6 != 0 && v11 < 0.0 )
      *(uint32_t *)(a3 + 24) = 0;
    result = s_v14.v16;
    s_v14.v15 = 0;
    if ( s_v14.v16 >= 0 )
      return (*(int (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
               (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
               s_v14.v14,
               s_v14.v16 << 6);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_682720  (binary VA: 0x682720)
// Original: sub_682720
// ----------------------------------------------------------------------------
int sub_682720(uint32_t *a1)
{
  return sub_682730((char *)a1 + *(uint32_t *)(*a1 - 28));
}

// ----------------------------------------------------------------------------
// Function: sub_682730  (binary VA: 0x682730)
// Original: sub_682730
// ----------------------------------------------------------------------------
int sub_682730(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;

  result = *(uint32_t *)(a1 + 148);
  if ( result != 0 )
  {
    result = (*(int (**)(uint32_t))(*(uint32_t *)result + 4))(*(uint32_t *)(a1 + 148));
    *(uint32_t *)(a1 + 148) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_682770  (binary VA: 0x682770)
// Original: sub_682770
// ----------------------------------------------------------------------------
int sub_682770(int a1, int a2)
{
  return G4_VCALL<int>(a1, 104, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6827C0  (binary VA: 0x6827c0)
// Original: sub_6827C0
// ----------------------------------------------------------------------------
int sub_6827C0(uint32_t *a1)
{
  return sub_6827D0((char *)a1 + *(uint32_t *)(*a1 - 52));
}

// ----------------------------------------------------------------------------
// Function: sub_6827D0  (binary VA: 0x6827d0)
// Original: sub_6827D0
// ----------------------------------------------------------------------------
int sub_6827D0(const void *a1)
{
  int v1;
  int v2;

  v1 = G4_VCALL<int>(a1, 8);
  v2 = 0;
  if ( v1 != 0 )
    return *(uint32_t *)(G4_VCALL<int>(a1, 8) + 44);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_682800  (binary VA: 0x682800)
// Original: sub_682800
// ----------------------------------------------------------------------------
int sub_682800(uint32_t *a1)
{
  return sub_682810((char *)a1 + *(uint32_t *)(*a1 - 64));
}

// ----------------------------------------------------------------------------
// Function: sub_682810  (binary VA: 0x682810)
// Original: sub_682810
// ----------------------------------------------------------------------------
bool sub_682810(const void *a1)
{
  return *(uint32_t *)(G4_VCALL<int>(a1, 8) + 8) != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_682830  (binary VA: 0x682830)
// Original: sub_682830
// ----------------------------------------------------------------------------
int sub_682830(uint32_t *a1)
{
  return sub_682850((char *)a1 + *(uint32_t *)(*a1 - 140));
}

// ----------------------------------------------------------------------------
// Function: sub_682850  (binary VA: 0x682850)
// Original: sub_682850
// ----------------------------------------------------------------------------
int sub_682850(const void *a1)
{
  int v1;
  int v2;

  v1 = G4_VCALL<int>(a1, 8);
  v2 = 0;
  if ( v1 != 0 )
    return *(uint8_t *)(G4_VCALL<int>(a1, 8) + 232);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_682890  (binary VA: 0x682890)
// Original: sub_682890
// ----------------------------------------------------------------------------
float * sub_682890(float *a1, const void *a2)
{
  float *v2;
  float v3; // xmm0_4
  float v4; // xmm2_4
  float v5; // xmm3_4

  v2 = (float *)G4_VCALL<int>(a2, 8);
  v3 = v2[110];
  v4 = v2[109];
  v5 = v2[108];
  *a1 = v5 * 100.0;
  a1[1] = v4 * 100.0;
  a1[2] = v3 * 100.0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_682920  (binary VA: 0x682920)
// Original: sub_682920
// ----------------------------------------------------------------------------
uint32_t * sub_682920(uint32_t *a1, const void *a2)
{
  int v2;
  int v4;

  v2 = *(uint32_t *)(G4_VCALL<int>(a2, 8) + 456);
  v4 = *(uint32_t *)(G4_VCALL<int>(a2, 8) + 452);
  *a1 = *(uint32_t *)(G4_VCALL<int>(a2, 8) + 448);
  a1[1] = v4;
  a1[2] = v2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6829B0  (binary VA: 0x6829b0)
// Original: sub_6829B0
// ----------------------------------------------------------------------------
float * sub_6829B0(float *a1, const void *a2)
{
  float *v2;
  float v3; // xmm0_4
  float v4; // xmm2_4
  float v5; // xmm3_4

  v2 = (float *)G4_VCALL<int>(a2, 8);
  v3 = v2[74];
  v4 = v2[73];
  v5 = v2[72];
  *a1 = v5 * 100.0;
  a1[1] = v4 * 100.0;
  a1[2] = v3 * 100.0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_682A50  (binary VA: 0x682a50)
// Original: sub_682A50
// ----------------------------------------------------------------------------
uint32_t * sub_682A50(uint32_t *a1, const void *a2)
{
  int v3;
  int v5;
  int v6;

  v5 = *(uint32_t *)(G4_VCALL<int>(a2, 8) + 364);
  v3 = *(uint32_t *)(G4_VCALL<int>(a2, 8) + 360);
  v6 = *(uint32_t *)(G4_VCALL<int>(a2, 8) + 356);
  *a1 = *(uint32_t *)(G4_VCALL<int>(a2, 8) + 352);
  a1[1] = v6;
  a1[2] = v3;
  a1[3] = v5;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_682AD0  (binary VA: 0x682ad0)
// Original: sub_682AD0
// ----------------------------------------------------------------------------
long double sub_682AD0(uint32_t *a1)
{
  return sub_682AF0((char *)a1 + *(uint32_t *)(*a1 - 196));
}

// ----------------------------------------------------------------------------
// Function: sub_682AF0  (binary VA: 0x682af0)
// Original: sub_682AF0
// ----------------------------------------------------------------------------
long double sub_682AF0(const void *a1)
{
  return *(float *)(G4_VCALL<int>(a1, 8) + 140);
}

// ----------------------------------------------------------------------------
// Function: sub_682B10  (binary VA: 0x682b10)
// Original: sub_682B10
// ----------------------------------------------------------------------------
long double sub_682B10(uint32_t *a1)
{
  return sub_682B30((char *)a1 + *(uint32_t *)(*a1 - 204));
}

// ----------------------------------------------------------------------------
// Function: sub_682B30  (binary VA: 0x682b30)
// Original: sub_682B30
// ----------------------------------------------------------------------------
long double sub_682B30(const void *a1)
{
  return *(float *)(G4_VCALL<int>(a1, 8) + 144);
}

// ----------------------------------------------------------------------------
// Function: sub_682B70  (binary VA: 0x682b70)
// Original: sub_682B70
// ----------------------------------------------------------------------------
uint32_t * sub_682B70(uint32_t *a1, const void *a2)
{
  uint32_t *v2;
  int v3;
  int v4;
  int v5;

  if ( G4_VCALL<int>(a2, 12) != 0 )
  {
    v2 = (uint32_t *)G4_VCALL<int>(a2, 12);
    v3 = v2[104];
    v4 = v2[105];
    v5 = v2[106];
    *a1 = v3;
    a1[1] = v4;
    a1[2] = v5;
  }
  else
  {
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_682C10  (binary VA: 0x682c10)
// Original: sub_682C10
// ----------------------------------------------------------------------------
float * sub_682C10(float *a1, const void *a2)
{
  float *v2;
  float v3; // xmm2_4
  float v4; // xmm0_4

  if ( G4_VCALL<int>(a2, 12) != 0 )
  {
    v2 = (float *)G4_VCALL<int>(a2, 12);
    v3 = v2[93] * 100.0;
    v4 = v2[94] * 100.0;
    *a1 = v2[92] * 100.0;
    a1[1] = v3;
    a1[2] = v4;
  }
  else
  {
    *a1 = 0.0;
    a1[1] = 0.0;
    a1[2] = 0.0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_682CB0  (binary VA: 0x682cb0)
// Original: sub_682CB0
// ----------------------------------------------------------------------------
int sub_682CB0(uint32_t *a1)
{
  return sub_682CD0((char *)a1 + *(uint32_t *)(*a1 - 240));
}

// ----------------------------------------------------------------------------
// Function: sub_682CD0  (binary VA: 0x682cd0)
// Original: sub_682CD0
// ----------------------------------------------------------------------------
int sub_682CD0(const void *a1)
{
  int v1;
  int v2;

  v1 = 1;
  if ( G4_VCALL<int>(a1, 8) != 0 )
  {
    v2 = *(uint8_t *)(G4_VCALL<int>(a1, 8) + 232);
    if ( (uint8_t)v2 != 5 )
    {
      LOBYTE(v2) = (uint8_t)v2 == 4;
      return v2;
    }
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_682D20  (binary VA: 0x682d20)
// Original: sub_682D20
// ----------------------------------------------------------------------------
int sub_682D20(int (***a1)(uint32_t))
{
  return (**a1)((uint32_t)(uintptr_t)(a1));
}

// ----------------------------------------------------------------------------
// Function: sub_682D70  (binary VA: 0x682d70)
// Original: sub_682D70
// ----------------------------------------------------------------------------
int sub_682D70(int a1, int a2)
{
  *(uint32_t *)(a1 + 32) = *(uint32_t *)(a2 + 24) + 16;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_682D90  (binary VA: 0x682d90)
// Original: sub_682D90
// ----------------------------------------------------------------------------
int sub_682D90(int a1, float a2, char a3)
{
  int v3;
  int result;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;

  v3 = 0;
  result = *(uint32_t *)(a1 + 20);
  if ( a3 != 0 )
  {
LABEL_2:
    while ( v3 < result )
    {
      while ( 1 )
      {
        v5 = *(uint32_t *)(*(uint32_t *)(a1 + 16) + 4 * v3);
        *(float *)(v5 + 96) = *(float *)(v5 + 96) + a2;
        v6 = *(uint32_t *)(*(uint32_t *)(a1 + 16) + 4 * v3);
        if ( *(uint32_t *)(v6 + 4) != 0 && *(float *)(v6 + 96) <= 0.32f )
          break;
        (*(void (**)(uint32_t))(*(uint32_t *)v6 + 4))(*(uint32_t *)(*(uint32_t *)(a1 + 16) + 4 * v3));
        v7 = *(uint32_t *)(a1 + 16);
        result = *(uint32_t *)(a1 + 20) - 1;
        *(uint32_t *)(a1 + 20) = result;
        if ( v3 == result )
          goto LABEL_2;
        *(uint32_t *)(v7 + 4 * v3) = *(uint32_t *)(v7 + 4 * result);
        result = *(uint32_t *)(a1 + 20);
        if ( v3 >= result )
          return result;
      }
      ++v3;
      result = *(uint32_t *)(a1 + 20);
    }
  }
  else
  {
    while ( v3 < result )
    {
      while ( 1 )
      {
        v9 = *(uint32_t *)(*(uint32_t *)(a1 + 16) + 4 * v3);
        *(float *)(v9 + 96) = *(float *)(v9 + 96) + a2;
        v10 = *(uint32_t *)(*(uint32_t *)(a1 + 16) + 4 * v3);
        *(float *)(v10 + 96) = *(float *)(v10 + 96) + a2;
        v11 = *(uint32_t *)(*(uint32_t *)(a1 + 16) + 4 * v3);
        if ( *(uint32_t *)(v11 + 4) == 0 || *(float *)(v11 + 96) > 0.32f )
          break;
        ++v3;
        result = *(uint32_t *)(a1 + 20);
        if ( v3 >= result )
          return result;
      }
      (*(void (**)(uint32_t))(*(uint32_t *)v11 + 4))(*(uint32_t *)(*(uint32_t *)(a1 + 16) + 4 * v3));
      v8 = *(uint32_t *)(a1 + 16);
      result = *(uint32_t *)(a1 + 20) - 1;
      *(uint32_t *)(a1 + 20) = result;
      if ( v3 != result )
      {
        *(uint32_t *)(v8 + 4 * v3) = *(uint32_t *)(v8 + 4 * result);
        result = *(uint32_t *)(a1 + 20);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_682EF0  (binary VA: 0x682ef0)
// Original: sub_682EF0
// ----------------------------------------------------------------------------
void sub_682EF0(int a1)
{
  int v1;
  int i;
  int v3;

  v1 = *(uint32_t *)(a1 + 20);
  if ( v1 > 0 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v3 = *(uint32_t *)(*(uint32_t *)(a1 + 16) + 4 * i);
      if ( v3 != 0 )
      {
        (*(void (**)(uint32_t))(*(uint32_t *)v3 + 4))(*(uint32_t *)(*(uint32_t *)(a1 + 16) + 4 * i));
        v1 = *(uint32_t *)(a1 + 20);
      }
    }
  }
  *(uint32_t *)(a1 + 20) = 0;
}

// ----------------------------------------------------------------------------
// Function: sub_682F40  (binary VA: 0x682f40)
// Original: sub_682F40
// ----------------------------------------------------------------------------
int sub_682F40(int a1, int a2, int a3_raw, int a4)
{
  uint8_t a3 = (uint8_t)a3_raw;
  int v5;
  int v6;
  float v7; // xmm1_4
  float v8; // xmm0_4
  float v9; // xmm2_4

  v5 = *(uint32_t *)(a2 + 76) + 224 * a3;
  v6 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a2 + 52) + 8) + 48 * a3 + 32);
  *(uint32_t *)(a4 + 36) = 0;
  *(uint32_t *)(a4 + 72) = v6;
  *(uint32_t *)(a4 + 76) = 0;
  *(uint32_t *)a4 = *(uint32_t *)(v5 + 96);
  *(uint32_t *)(a4 + 4) = *(uint32_t *)(v5 + 100);
  *(uint32_t *)(a4 + 8) = *(uint32_t *)(v5 + 104);
  *(uint32_t *)(a4 + 12) = *(uint32_t *)(v5 + 108);
  v7 = -*(float *)(v5 + 132);
  v8 = -*(float *)(v5 + 136);
  v9 = -*(float *)(v5 + 128);
  *(uint32_t *)(a4 + 32) = 0;
  *(float *)(a4 + 16) = v9;
  *(uint32_t *)(a4 + 80) = 1065353216;
  *(float *)(a4 + 20) = v7;
  *(uint32_t *)(a4 + 28) = v6;
  *(float *)(a4 + 24) = v8;
  return a4;
}

// ----------------------------------------------------------------------------
// Function: sub_683000  (binary VA: 0x683000)
// Original: sub_683000
// ----------------------------------------------------------------------------
int sub_683000(int a1, int a2)
{
  *(uint32_t *)(a1 + 36) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_683010  (binary VA: 0x683010)
// Original: sub_683010
// ----------------------------------------------------------------------------
int sub_683010(int a1)
{
  *(uint32_t *)(a1 + 36) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_683020  (binary VA: 0x683020)
// Original: sub_683020
// ----------------------------------------------------------------------------
int sub_683020(int a1, int a2)
{
  *(uint32_t *)(a1 + 12) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_683030  (binary VA: 0x683030)
// Original: sub_683030
// ----------------------------------------------------------------------------
int sub_683030(int a1, int a2)
{
  *(uint32_t *)(a1 + 32) = *(uint32_t *)(a2 + 24) + 16;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_683050  (binary VA: 0x683050)
// Original: sub_683050
// ----------------------------------------------------------------------------
float * sub_683050(int a1, int a2, float *a3)
{
  float *result;
  float *v4;
  float v5; // xmm4_4
  float v6; // xmm3_4
  float v7; // xmm2_4
  float v8; // xmm7_4
  float *v9;
  float v10; // xmm1_4
  float v11; // xmm0_4
  float v12; // xmm6_4
  float v13; // xmm5_4
  int v14;
  int v15;
  float *v16;
  float v17; // xmm4_4
  float v18; // xmm3_4
  float v19; // xmm2_4
  float v20; // xmm5_4
  float v21; // xmm1_4
  float v22; // xmm0_4
  float v23; // xmm6_4
  float v24; // xmm5_4
  float v25;

  result = a3;
  v4 = *(float **)(a2 + 76);
  v5 = fminf(v4[20], v4[24]);
  *a3 = v5;
  v6 = fminf(v4[21], v4[25]);
  a3[1] = v6;
  v7 = fminf(v4[22], v4[26]);
  a3[2] = v7;
  v8 = fminf(v4[23], v4[27]);
  a3[3] = v8;
  v9 = *(float **)(a2 + 76);
  v10 = fmaxf(v9[20], v9[24]);
  a3[4] = v10;
  v11 = fmaxf(v9[21], v9[25]);
  a3[5] = v11;
  v12 = fmaxf(v9[22], v9[26]);
  a3[6] = v12;
  v13 = fmaxf(v9[23], v9[27]);
  a3[7] = v13;
  v25 = v13;
  if ( *(char *)(*(uint32_t *)(a2 + 28) + 32) > 1 )
  {
    v14 = 224;
    v15 = 1;
    do
    {
      ++v15;
      v16 = (float *)(*(uint32_t *)(a2 + 76) + v14);
      v14 += 224;
      v17 = fminf(v5, v16[24]);
      *a3 = v17;
      v18 = fminf(v6, v16[25]);
      a3[1] = v18;
      v19 = fminf(v7, v16[26]);
      a3[2] = v19;
      v20 = fminf(v16[27], v8);
      a3[3] = v20;
      v5 = fminf(v17, v16[20]);
      *a3 = v5;
      v6 = fminf(v18, v16[21]);
      a3[1] = v6;
      v7 = fminf(v19, v16[22]);
      a3[2] = v7;
      v8 = fminf(v16[23], v20);
      a3[3] = v8;
      v21 = fmaxf(v10, v16[24]);
      a3[4] = v21;
      v22 = fmaxf(v11, v16[25]);
      a3[5] = v22;
      v23 = fmaxf(v12, v16[26]);
      a3[6] = v23;
      v24 = fmaxf(v25, v16[27]);
      a3[7] = v24;
      v10 = fmaxf(v21, v16[20]);
      a3[4] = v10;
      v11 = fmaxf(v22, v16[21]);
      a3[5] = v11;
      v12 = fmaxf(v23, v16[22]);
      a3[6] = v12;
      v25 = fmaxf(v24, v16[23]);
      a3[7] = v25;
    }
    while ( *(char *)(*(uint32_t *)(a2 + 28) + 32) > v15 );
  }
  a3[2] = v7 + -0.1f;
  *a3 = v5 + -0.1f;
  a3[1] = v6 + -0.1f;
  a3[4] = v10 + 0.1f;
  a3[5] = v11 + 0.1f;
  a3[6] = v12 + 0.1f;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_683230  (binary VA: 0x683230)
// Original: sub_683230
// ----------------------------------------------------------------------------
int sub_683230(int a1, int a2)
{
  int result;

  *(uint32_t *)(a1 + 12) = a2;
  result = *(uint32_t *)(a1 + 40);
  if ( result != 0 )
    *(uint32_t *)(result + 44) = a2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_683250  (binary VA: 0x683250)
// Original: sub_683250
// ----------------------------------------------------------------------------
int sub_683250()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_683260  (binary VA: 0x683260)
// Original: sub_683260
// ----------------------------------------------------------------------------
int sub_683260()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_683270  (binary VA: 0x683270)
// Original: sub_683270
// ----------------------------------------------------------------------------
int sub_683270(uint32_t *a1, int a2)
{
  return sub_683280((char *)a1 + *(uint32_t *)(*a1 - 20), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_683280  (binary VA: 0x683280)
// Original: sub_683280
// ----------------------------------------------------------------------------
int sub_683280(uint32_t *a1, const void *a2_ptr)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  char *v2;

  a1[15] = a2 + 1984;
  a1[16] = a2 + 2052;
  v2 = (char *)a1 + *(uint32_t *)(*a1 - 12);
  *((uint32_t *)v2 + 18) = *(uint32_t *)(a2 + 64);
  *((uint32_t *)v2 + 17) = *(uint32_t *)(a2 + 60);
  *((uint32_t *)v2 + 8) = *(uint32_t *)(a2 + 4);
  v2[76] = *(uint8_t *)(a2 + 52);
  return G4_VCALL<int>(v2, 268, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6832D0  (binary VA: 0x6832d0)
// Original: sub_6832D0
// ----------------------------------------------------------------------------
int sub_6832D0(void *a1_raw, const void *a2_raw)
{
  auto *self = static_cast<PhysicsBoatBody *>(a1_raw);
  const auto *driverInput = static_cast<const G4DriverInputInfoRaw *>(a2_raw);
  self->m_driverInput = *driverInput;
  static_cast<PhysicsBody *>(self)->Activate(true);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_683370  (binary VA: 0x683370)
// Original: sub_683370
// ----------------------------------------------------------------------------
int sub_683370()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_683380  (binary VA: 0x683380)
// Original: sub_683380
// ----------------------------------------------------------------------------
int sub_683380()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_683390  (binary VA: 0x683390)
// Original: sub_683390
// ----------------------------------------------------------------------------
int sub_683390(void *a1_raw, const void *a2_raw)
{
  auto *body = static_cast<PhysicsBody *>(a1_raw);
  const auto *cinfo = static_cast<const PhysicsBodyCInfo *>(a2_raw);
  body->m_restitutionFactor = cinfo->m_restitutionFactor;
  body->m_absorptionFactor = cinfo->m_absorptionFactor;
  body->m_userData = cinfo->m_userData;
  body->m_bodyFlag4C = cinfo->m_bodyFlag34;
  return body->CreateCollision(*cinfo) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6833D0  (binary VA: 0x6833d0)
// Original: sub_6833D0
// ----------------------------------------------------------------------------
int sub_6833D0(int *a1, const void *a2_raw)
{
  auto *body = reinterpret_cast<PhysicsBody *>(a1);
  const auto *cinfo = static_cast<const PhysicsBodyCInfo *>(a2_raw);

  if ( cinfo->m_initialPosition.x != cinfo->m_defaultPosition.x
    || cinfo->m_initialPosition.y != cinfo->m_defaultPosition.y
    || cinfo->m_initialPosition.z != cinfo->m_defaultPosition.z )
  {
    body->setPosition(cinfo->m_initialPosition, false);
    body->setRotation(cinfo->m_initialRotation);
  }
  const float mass = cinfo->m_mass;
  if ( mass > 0.0f )
    body->setMass(mass);
  const float restitution = cinfo->m_restitution;
  if ( restitution > 0.0f )
    body->setRestitution(restitution <= 1.01f ? restitution : 1.0f);
  const float friction = cinfo->m_friction;
  if ( friction > 0.0f )
    body->setFriction(friction);
  if ( cinfo->m_collisionFilterInfo != 0 )
    body->setCollisionFilterInfo(cinfo->m_collisionFilterInfo);
  body->enableCollision(cinfo->m_collisionEnabled);
  body->CreateWaterEnvironment(*reinterpret_cast<const PhysicsWaterCInfo *>(cinfo->m_waterCInfo));
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_683530  (binary VA: 0x683530)
// Original: sub_683530
// ----------------------------------------------------------------------------
int sub_683530(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v1;
  int result;

  v1 = *(uint32_t *)(a1 + 36);
  if ( v1 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v1 + 4))(*(uint32_t *)(a1 + 36));
  result = *(uint32_t *)(a1 + 40);
  *(uint32_t *)(a1 + 36) = 0;
  if ( result != 0 )
    result = G4_VCALL<int>(result, 4);
  *(uint32_t *)(a1 + 40) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_683570  (binary VA: 0x683570)
// Original: sub_683570
// ----------------------------------------------------------------------------
int sub_683570(const void *a1)
{
  int v1;
  int result;
  int v3;

  v1 = G4_VCALL<int>(a1, 40);
  result = 0;
  if ( v1 != 0 )
  {
    v3 = G4_VCALL<int>(a1, 40);
    return G4_VCALL<int>(v3, 36);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6835A0  (binary VA: 0x6835a0)
// Original: sub_6835A0
// ----------------------------------------------------------------------------
bool sub_6835A0(const void *a1)
{
  return (G4_VCALL<int>(a1, 44) & 0x1F) == 10;
}

// ----------------------------------------------------------------------------
// Function: sub_6835C0  (binary VA: 0x6835c0)
// Original: sub_6835C0
// ----------------------------------------------------------------------------
int sub_6835C0(void *a1)
{
  int result;
  int v2;

  result = G4_VCALL<int>(a1, 40);
  if ( result != 0 )
  {
    v2 = G4_VCALL<int>(a1, 40);
    return G4_VCALL<int>(v2, 12);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_683740  (binary VA: 0x683740)
// Original: sub_683740
// ----------------------------------------------------------------------------
int sub_683740(uint32_t *a1)
{
  return sub_683760((char *)a1 + *(uint32_t *)(*a1 - 228));
}

// ----------------------------------------------------------------------------
// Function: sub_683760  (binary VA: 0x683760)
// Original: sub_683760
// ----------------------------------------------------------------------------
int sub_683760(uint32_t *a1)
{
  int v1;
  int result;
  int v3;

  v1 = (*(int (**)(int))(*(uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12)) + 40))((int)(uintptr_t)(a1) + *(uint32_t *)(*a1 - 12));
  result = 0;
  if ( v1 != 0 )
  {
    v3 = (*(int (**)(int))(*(uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12)) + 40))((int)(uintptr_t)(a1) + *(uint32_t *)(*a1 - 12));
    return G4_VCALL<int>(v3, 36);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6837A0  (binary VA: 0x6837a0)
// Original: sub_6837A0
// ----------------------------------------------------------------------------
int sub_6837A0(uint32_t *a1)
{
  int v1;
  int v2;

  v1 = (*(int (**)(int))(*(uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12)) + 40))((int)(uintptr_t)(a1) + *(uint32_t *)(*a1 - 12));
  v2 = 0;
  if ( v1 != 0 )
    return *(uint8_t *)((*(int (**)(int))(*(uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12)) + 40))((int)(uintptr_t)(a1) + *(uint32_t *)(*a1 - 12))
                              + 36);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_683800  (binary VA: 0x683800)
// Original: sub_683800
// ----------------------------------------------------------------------------
bool sub_683800(const void *a1_ptr, const void *a2_raw)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  uint32_t *v2;

  v2 = *(uint32_t **)(a1 + 40);
  if ( v2 == nullptr && (*(uint8_t *)(a2 + 17) != 0 || *(uint8_t *)(a2 + 16) != 0) )
  {
    v2 = (uint32_t *)sub_4EBBF0(0x20u, 1);
    v2[1] = *(uint32_t *)a2;
    v2[2] = *(uint32_t *)(a2 + 4);
    v2[3] = *(uint32_t *)(a2 + 8);
    v2[4] = *(uint32_t *)(a2 + 12);
    v2[5] = *(uint32_t *)(a2 + 16);
    v2[6] = *(uint32_t *)(a2 + 20);
    v2[7] = a1;
    *v2 = (uint32_t)(uintptr_t)(&off_204DDF8);
    *(uint32_t *)(a1 + 40) = (uint32_t)(uintptr_t)(v2);
  }
  return v2 != nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_6838A0  (binary VA: 0x6838a0)
// Original: sub_6838A0
// ----------------------------------------------------------------------------
bool sub_6838A0(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  bool result;

  result = false;
  if ( *(uint32_t *)(a1 + 4) != 0 )
    return sub_6C4B60(*(uint32_t *)(a1 + 4)) == 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6838D0  (binary VA: 0x6838d0)
// Original: sub_6838D0
// ----------------------------------------------------------------------------
int sub_6838D0(uint32_t *a1, int a2)
{
  return sub_6838F0((char *)a1 + *(uint32_t *)(*a1 - 168), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6838F0  (binary VA: 0x6838f0)
// Original: sub_6838F0
// ----------------------------------------------------------------------------
int sub_6838F0(int *a1, float *a2)
{
  float v2; // xmm2_4
  float v3; // xmm1_4
  int v4;
  float v5; // xmm0_4
  hkpRigidBody::Self *v6;
  union {
    alignas(16) uint8_t _g4_raw[140];
    float _m0[16];
    struct { uint8_t _p[64]; float _m[19]; } _s1;
  } _g4_u0;
  float (&v8)[16] = _g4_u0._m0;
  float (&v9)[19] = _g4_u0._s1._m;

  v8[0] = *a2;
  v8[1] = a2[1];
  v8[2] = a2[2];
  v8[3] = a2[3];
  v8[4] = a2[4];
  v8[5] = a2[5];
  v8[6] = a2[6];
  v8[7] = a2[7];
  v8[8] = a2[8];
  v8[9] = a2[9];
  v8[10] = a2[10];
  v8[11] = a2[11];
  v8[12] = a2[12];
  v8[13] = a2[13];
  v8[14] = a2[14];
  v8[15] = a2[15];
  hkTransformf::set4x4ColumnMajor((hkTransformf::Self *)v9, v8);
  v2 = a2[13];
  v9[15] = 0.0;
  v3 = a2[14] * 0.01f;
  v4 = *a1;
  v5 = 0.01f * a2[12];
  v9[13] = v2 * 0.01f;
  v9[14] = v3;
  v9[12] = v5;
  v6 = (hkpRigidBody::Self *)(*(int (**)(int *))(v4 + 12))(a1);
  return (int)(uintptr_t)(hkpRigidBody::setTransform(v6, (const hkTransformf::Self *)v9));
}

// ----------------------------------------------------------------------------
// Function: sub_683A00  (binary VA: 0x683a00)
// Original: sub_683A00
// ----------------------------------------------------------------------------
int sub_683A00(uint32_t *a1, float a2)
{
  return sub_683A20((uint8_t *)(a1) + *(uint32_t *)(*a1 - 200), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_683A20  (binary VA: 0x683a20)
// Original: sub_683A20
// ----------------------------------------------------------------------------
int sub_683A20(void *a1, float a2)
{
  hkpRigidBody::Self *v2;

  v2 = (hkpRigidBody::Self *)G4_VCALL<int>(a1, 12);
  return (int)(uintptr_t)(hkpRigidBody::setRestitution(v2, a2));
}

// ----------------------------------------------------------------------------
// Function: sub_683A60  (binary VA: 0x683a60)
// Original: sub_683A60
// ----------------------------------------------------------------------------
int sub_683A60(uint32_t *a1, float a2)
{
  return sub_683A80((uint8_t *)(a1) + *(uint32_t *)(*a1 - 184), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_683A80  (binary VA: 0x683a80)
// Original: sub_683A80
// ----------------------------------------------------------------------------
int sub_683A80(void *a1, float a2)
{
  hkpRigidBody::Self *v2;

  v2 = (hkpRigidBody::Self *)G4_VCALL<int>(a1, 12);
  return hkpRigidBody::setMass(v2, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_683AC0  (binary VA: 0x683ac0)
// Original: sub_683AC0
// ----------------------------------------------------------------------------
int sub_683AC0(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = 0;
  if ( *(uint32_t *)(a1 + 60) != 0 )
    return sub_661B20(*(uint32_t *)(a1 + 60));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_683AF0  (binary VA: 0x683af0)
// Original: sub_683AF0
// ----------------------------------------------------------------------------
int sub_683AF0(const void *a1_raw, int a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = 0;
  if ( *(uint32_t *)(a1 + 60) != 0 )
    return sub_661AF0(*(uint32_t *)(a1 + 60), a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_683B30  (binary VA: 0x683b30)
// Original: sub_683B30
// ----------------------------------------------------------------------------
int sub_683B30(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = 0;
  if ( *(uint32_t *)(a1 + 60) != 0 )
    return sub_661940(*(uint32_t *)(a1 + 60));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_683B60  (binary VA: 0x683b60)
// Original: sub_683B60
// ----------------------------------------------------------------------------
int sub_683B60(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return sub_6618F0(*(uint32_t *)(a1 + 60));
}

// ----------------------------------------------------------------------------
// Function: sub_683B90  (binary VA: 0x683b90)
// Original: sub_683B90
// ----------------------------------------------------------------------------
void *sub_683B90(void *a1_raw, const void *a2_raw, int a3)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  void *result;
  int v4;

  result = a1;
  v4 = *(uint32_t *)(a2 + 60);
  if ( v4 != 0 )
  {
    sub_6619B0((float *)a1, v4, a3);
    return a1;
  }
  else
  {
    *(uint32_t *)a1 = 0;
    *(uint32_t *)(a1 + 4) = 0;
    *(uint32_t *)(a1 + 8) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_683C00  (binary VA: 0x683c00)
// Original: sub_683C00
// ----------------------------------------------------------------------------
int sub_683C00(const void *a1_ptr, const void *a2_raw)
{
  auto *self = const_cast<PhysicsAirplaneBody *>(static_cast<const PhysicsAirplaneBody *>(a1_ptr));
  const auto *driverInput = static_cast<const G4DriverInputInfoRaw *>(a2_raw);
  self->m_driverInput = *driverInput;
  sub_6608A0(
      static_cast<int>(reinterpret_cast<uintptr_t>(self->m_landingGear)),
      static_cast<int>(reinterpret_cast<uintptr_t>(&self->m_driverInput)));
  static_cast<PhysicsBody *>(self)->Activate(true);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_683CC0  (binary VA: 0x683cc0)
// Original: sub_683CC0
// ----------------------------------------------------------------------------
int sub_683CC0(int a1)
{
  *(uint32_t *)(a1 + 36) = 0;
  return hkpWorld::removePhantom(*(hkpWorld::Self **)(*(uint32_t *)(a1 + 40) + 8), *(hkpPhantom::Self **)(a1 + 40));
}

// ----------------------------------------------------------------------------
// Function: sub_683D00  (binary VA: 0x683d00)
// Original: sub_683D00
// ----------------------------------------------------------------------------
int sub_683D00(int a1, hkpWorld::Self *a2)
{
  *(uint32_t *)(a1 + 36) = (uint32_t)(uintptr_t)(a2);
  return (int)(uintptr_t)(hkpWorld::addPhantom(a2, *(hkpPhantom::Self **)(a1 + 40)));
}

// ----------------------------------------------------------------------------
// Function: sub_683D30  (binary VA: 0x683d30)
// Original: sub_683D30
// ----------------------------------------------------------------------------
int sub_683D30(int a1, hkMemoryAllocator::Self *a2)
{
  int result;
  int v3;
  int v4;

  result = a1;
  v3 = *(uint32_t *)(a1 + 40);
  if ( v3 != 0 )
  {
    v4 = *((uint32_t *)a2 + 1);
    if ( v4 == (*((uint32_t *)a2 + 2) & 0x3FFFFFFF) )
    {
      hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, a2, 4, 0);
      v4 = *((uint32_t *)a2 + 1);
    }
    result = *(uint32_t *)a2;
    *(uint32_t *)(*(uint32_t *)a2 + 4 * v4) = v3;
    ++*((uint32_t *)a2 + 1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_683DB0  (binary VA: 0x683db0)
// Original: sub_683DB0
// ----------------------------------------------------------------------------
int sub_683DB0(uint32_t *a1, int a2)
{
  return sub_683DC0((char *)a1 + *(uint32_t *)(*a1 - 96), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_683DC0  (binary VA: 0x683dc0)
// Original: PhysicsHavokRigidBody::applyLinearImpulse
// ----------------------------------------------------------------------------
int sub_683DC0(int a1, float *a2)
{
  reinterpret_cast<PhysicsHavokRigidBody *>(static_cast<uintptr_t>(a1))
      ->PhysicsHavokRigidBody::applyLinearImpulse(*reinterpret_cast<const G4Vec3f *>(a2));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_683E70  (binary VA: 0x683e70)
// Original: sub_683E70
// ----------------------------------------------------------------------------
int sub_683E70(uint32_t *a1, int a2, int a3)
{
  return sub_683E80((char *)a1 + *(uint32_t *)(*a1 - 92), a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_683E80  (binary VA: 0x683e80)
// Original: PhysicsHavokRigidBody::applyPointImpulse
// ----------------------------------------------------------------------------
int sub_683E80(int a1, int a2, int a3)
{
  reinterpret_cast<PhysicsHavokRigidBody *>(static_cast<uintptr_t>(a1))
      ->PhysicsHavokRigidBody::applyPointImpulse(
          *reinterpret_cast<const G4Vec3f *>(static_cast<uintptr_t>(a2)),
          *reinterpret_cast<const G4Vec3f *>(static_cast<uintptr_t>(a3)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_683F80  (binary VA: 0x683f80)
// Original: sub_683F80
// ----------------------------------------------------------------------------
int sub_683F80(uint32_t *a1, int a2)
{
  return sub_683F90((char *)a1 + *(uint32_t *)(*a1 - 100), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_683F90  (binary VA: 0x683f90)
// Original: PhysicsHavokRigidBody::applyAngularImpulse
// ----------------------------------------------------------------------------
int sub_683F90(int a1, void **a2)
{
  reinterpret_cast<PhysicsHavokRigidBody *>(static_cast<uintptr_t>(a1))
      ->PhysicsHavokRigidBody::applyAngularImpulse(*reinterpret_cast<const G4Vec3f *>(a2));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6841D0  (binary VA: 0x6841d0)
// Original: sub_6841D0
// ----------------------------------------------------------------------------
long double sub_6841D0(uint32_t *a1)
{
  return sub_6841F0((char *)a1 + *(uint32_t *)(*a1 - 188));
}

// ----------------------------------------------------------------------------
// Function: sub_6841F0  (binary VA: 0x6841f0)
// Original: sub_6841F0
// ----------------------------------------------------------------------------
long double sub_6841F0(const void *a1)
{
  int v1;

  v1 = G4_VCALL<int>(a1, 8);
  return hkpMotion::getMass((hkpMotion::Self *)(v1 + 224));
}

// ----------------------------------------------------------------------------
// Function: sub_684220  (binary VA: 0x684220)
// Original: sub_684220
// ----------------------------------------------------------------------------
int sub_684220(uint32_t *a1, int a2, int a3)
{
  return sub_684230((char *)a1 + *(uint32_t *)(*a1 - 72), a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_684230  (binary VA: 0x684230)
// Original: sub_684230
// ----------------------------------------------------------------------------
int sub_684230(void *a1, int a2, int a3)
{
  int result;
  int v4;
  int v5;
  uint32_t *v6;
  int v7;
  int v8;
  int v9;

  result = G4_VCALL<int>(a1, 12);
  if ( result != 0 )
  {
    v4 = G4_VCALL<int>(a1, 12);
    v5 = *(uint32_t *)(v4 + 128);
    if ( v5 > 0 )
    {
      v6 = *(uint32_t **)(v4 + 124);
      v7 = 0;
      if ( a2 == *v6 )
      {
LABEL_9:
        v9 = G4_VCALL<int>(a1, 12);
        return (int)(uintptr_t)(hkpWorldObject::setProperty(v9, a2, a3, 0));
      }
      while ( ++v7 != v5 )
      {
        if ( a2 == v6[4 * v7] )
          goto LABEL_9;
      }
    }
    v8 = G4_VCALL<int>(a1, 12);
    return ((hkpWorldObject::addProperty(v8, a2, a3, 0)), (int)0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6842F0  (binary VA: 0x6842f0)
// Original: sub_6842F0
// ----------------------------------------------------------------------------
int sub_6842F0(uint32_t *a1, int a2, int a3)
{
  return sub_684300((char *)a1 + *(uint32_t *)(*a1 - 68), a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_684300  (binary VA: 0x684300)
// Original: sub_684300
// ----------------------------------------------------------------------------
int sub_684300(void *a1, int a2, int a3)
{
  int result;
  int v4;
  int v5;
  uint32_t *v6;
  int v7;
  int v8;
  int v9;
  int v10;

  result = G4_VCALL<int>(a1, 12);
  if ( result != 0 )
  {
    v10 = a3 >> 31;
    v4 = G4_VCALL<int>(a1, 12);
    v5 = *(uint32_t *)(v4 + 128);
    if ( v5 > 0 )
    {
      v6 = *(uint32_t **)(v4 + 124);
      v7 = 0;
      if ( a2 == *v6 )
      {
LABEL_9:
        v9 = G4_VCALL<int>(a1, 12);
        return (int)(uintptr_t)(hkpWorldObject::setProperty(v9, a2, a3, v10));
      }
      while ( ++v7 != v5 )
      {
        if ( a2 == v6[4 * v7] )
          goto LABEL_9;
      }
    }
    v8 = G4_VCALL<int>(a1, 12);
    return ((hkpWorldObject::addProperty(v8, a2, a3, v10)), (int)0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6843D0  (binary VA: 0x6843d0)
// Original: sub_6843D0
// ----------------------------------------------------------------------------
int sub_6843D0(uint32_t *a1, int a2)
{
  return sub_6843F0((char *)a1 + *(uint32_t *)(*a1 - 152), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6843F0  (binary VA: 0x6843f0)
// Original: PhysicsHavokRigidBody::setPosition
// ----------------------------------------------------------------------------
int sub_6843F0(int a1, float *a2)
{
  reinterpret_cast<PhysicsHavokRigidBody *>(static_cast<uintptr_t>(a1))
      ->PhysicsHavokRigidBody::setPosition(*reinterpret_cast<const G4Vec3f *>(a2), false);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_684470  (binary VA: 0x684470)
// Original: sub_684470
// ----------------------------------------------------------------------------
int sub_684470(uint32_t *a1, int a2)
{
  return sub_684490((char *)a1 + *(uint32_t *)(*a1 - 224), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_684490  (binary VA: 0x684490)
// Original: PhysicsHavokRigidBody::setCenterOfMassLocal
// ----------------------------------------------------------------------------
int sub_684490(int a1, float *a2)
{
  reinterpret_cast<PhysicsHavokRigidBody *>(static_cast<uintptr_t>(a1))
      ->PhysicsHavokRigidBody::setCenterOfMassLocal(*reinterpret_cast<const G4Vec3f *>(a2));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_684530  (binary VA: 0x684530)
// Original: sub_684530
// ----------------------------------------------------------------------------
int sub_684530(uint32_t *a1, int a2)
{
  return sub_684540((char *)a1 + *(uint32_t *)(*a1 - 124), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_684540  (binary VA: 0x684540)
// Original: sub_684540
// ----------------------------------------------------------------------------
int sub_684540(void *a1, float *a2)
{
  int v2;
  float v4;
  float v5[4];

  v4 = 0.01f * *a2;
  v2 = G4_VCALL<int>(a1, 12);
  v5[0] = v4;
  return (int)(uintptr_t)(hkUFloat8::opAssign((hkUFloat8::Self *)(v2 + 410), v5));
}

// ----------------------------------------------------------------------------
// Function: sub_6845A0  (binary VA: 0x6845a0)
// Original: sub_6845A0
// ----------------------------------------------------------------------------
int sub_6845A0(uint32_t *a1, int a2)
{
  return sub_6845C0((char *)a1 + *(uint32_t *)(*a1 - 132), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6845C0  (binary VA: 0x6845c0)
// Original: sub_6845C0
// ----------------------------------------------------------------------------
int sub_6845C0(void *a1, float *a2)
{
  float v2;
  int v3;
  float v5[2];

  v2 = *a2;
  v3 = G4_VCALL<int>(a1, 12);
  v5[0] = v2;
  return (int)(uintptr_t)(hkUFloat8::opAssign((hkUFloat8::Self *)(v3 + 411), v5));
}

// ----------------------------------------------------------------------------
// Function: sub_684610  (binary VA: 0x684610)
// Original: sub_684610
// ----------------------------------------------------------------------------
int sub_684610(uint32_t *a1, float a2)
{
  return sub_684630((uint8_t *)(a1) + *(uint32_t *)(*a1 - 192), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_684630  (binary VA: 0x684630)
// Original: sub_684630
// ----------------------------------------------------------------------------
int sub_684630(void *a1, float a2)
{
  hkpRigidBody::Self *v2;

  v2 = (hkpRigidBody::Self *)G4_VCALL<int>(a1, 12);
  return (int)(uintptr_t)(hkpRigidBody::setFriction(v2, a2));
}

// ----------------------------------------------------------------------------
// Function: sub_684670  (binary VA: 0x684670)
// Original: sub_684670
// ----------------------------------------------------------------------------
int sub_684670(uint32_t *a1, int a2)
{
  return sub_684690((char *)a1 + *(uint32_t *)(*a1 - 160), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_684690  (binary VA: 0x684690)
// Original: PhysicsHavokRigidBody::setRotation
// ----------------------------------------------------------------------------
int sub_684690(int a1, uint32_t *a2)
{
  reinterpret_cast<PhysicsHavokRigidBody *>(static_cast<uintptr_t>(a1))
      ->PhysicsHavokRigidBody::setRotation(*reinterpret_cast<const G4Quatf *>(a2));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_684700  (binary VA: 0x684700)
// Original: sub_684700
// ----------------------------------------------------------------------------
long double sub_684700(uint32_t *a1)
{
  return sub_684710((char *)a1 + *(uint32_t *)(*a1 - 128));
}

// ----------------------------------------------------------------------------
// Function: sub_684710  (binary VA: 0x684710)
// Original: PhysicsHavokRigidBody::getMaxLinearVelocity
// ----------------------------------------------------------------------------
long double sub_684710(int a1)
{
  return static_cast<long double>(
      reinterpret_cast<const PhysicsHavokRigidBody *>(static_cast<uintptr_t>(a1))
          ->PhysicsHavokRigidBody::getMaxLinearVelocity());
}

// ----------------------------------------------------------------------------
// Function: sub_684770  (binary VA: 0x684770)
// Original: sub_684770
// ----------------------------------------------------------------------------
long double sub_684770(uint32_t *a1)
{
  return sub_684790((char *)a1 + *(uint32_t *)(*a1 - 136));
}

// ----------------------------------------------------------------------------
// Function: sub_684790  (binary VA: 0x684790)
// Original: PhysicsHavokRigidBody::getMaxAngularVelocity
// ----------------------------------------------------------------------------
long double sub_684790(int a1)
{
  return static_cast<long double>(
      reinterpret_cast<const PhysicsHavokRigidBody *>(static_cast<uintptr_t>(a1))
          ->PhysicsHavokRigidBody::getMaxAngularVelocity());
}

// ----------------------------------------------------------------------------
// Function: sub_6847E0  (binary VA: 0x6847e0)
// Original: sub_6847E0
// ----------------------------------------------------------------------------
int sub_6847E0(uint32_t *a1)
{
  return sub_6847F0((char *)a1 + *(uint32_t *)(*a1 - 40));
}

// ----------------------------------------------------------------------------
// Function: sub_6847F0  (binary VA: 0x6847f0)
// Original: PhysicsHavokRigidBody::isActive
// ----------------------------------------------------------------------------
int sub_6847F0(int a1)
{
  return reinterpret_cast<const PhysicsHavokRigidBody *>(static_cast<uintptr_t>(a1))
      ->PhysicsHavokRigidBody::isActive() ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_684840  (binary VA: 0x684840)
// Original: sub_684840
// ----------------------------------------------------------------------------
int sub_684840(uint32_t *a1, char a2)
{
  return sub_684850((char *)a1 + *(uint32_t *)(*a1 - 60), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_684850  (binary VA: 0x684850)
// Original: sub_684850
// ----------------------------------------------------------------------------
int sub_684850(void *a1_raw, char a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  hkpWorld::Self *v2;
  hkpEntity::Self *v3;
  uint8_t v5[13];

  v2 = *(hkpWorld::Self **)(*(uint32_t *)(a1 + *(uint32_t *)(*(uint32_t *)a1 - 12) + 28) + 180);
  hkpWorld::lock(v2);
  v3 = (hkpEntity::Self *)G4_VCALL<int>(a1, 12);
  if ( a2 != 0 )
  {
    if ( *((uint32_t *)v3 + 2) == 0 )
      hkpWorld::addEntity(v2, v3, 1);
  }
  else if ( *((uint32_t *)v3 + 2) != 0 )
  {
    hkpWorld::removeEntity((hkpWorld::Self *)v5, (hkpEntity::Self *)v2, (hkpWorld::Self *)v3);
  }
  return hkpWorld::unlock(v2);
}

// ----------------------------------------------------------------------------
// Function: sub_684900  (binary VA: 0x684900)
// Original: sub_684900
// ----------------------------------------------------------------------------
int sub_684900(uint32_t *a1, int a2)
{
  return sub_684910((char *)a1 + *(uint32_t *)(*a1 - 56), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_684910  (binary VA: 0x684910)
// Original: sub_684910
// ----------------------------------------------------------------------------
int sub_684910(void *a1_raw, int a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  int v3;
  int v4;

  result = G4_VCALL<int>(a1, 12);
  if ( result != 0 )
  {
    v3 = *(uint32_t *)(*(uint32_t *)(a1 + *(uint32_t *)(*(uint32_t *)a1 - 12) + 28) + 180);
    *(uint32_t *)(G4_VCALL<int>(a1, 12) + 44) = a2;
    result = G4_VCALL<int>(a1, 28);
    if ( (uint8_t)result != 0 )
    {
      v4 = G4_VCALL<int>(a1, 12);
      return hkpWorld::updateCollisionFilterOnEntity(v3, v4, 0, 1);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_684A80  (binary VA: 0x684a80)
// Original: sub_684A80
// ----------------------------------------------------------------------------
int sub_684A80(int a1)
{
  return sub_684A90(a1 - 80);
}

// ----------------------------------------------------------------------------
// Function: sub_684A90  (binary VA: 0x684a90)
// Original: sub_684A90
// ----------------------------------------------------------------------------
int sub_684A90(int a1)
{
  int result;

  result = 0;
  if ( *(uint32_t *)(a1 + 84) != 0 )
    return hkpCharacterRigidBody::getRigidBody(*(hkpCharacterRigidBody::Self **)(a1 + 84));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_684AC0  (binary VA: 0x684ac0)
// Original: sub_684AC0
// ----------------------------------------------------------------------------
bool sub_684AC0(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return *(uint32_t *)(hkpCharacterRigidBody::getRigidBody(*(hkpCharacterRigidBody::Self **)(a1 + 84)) + 16) == *(uint32_t *)(a1 + 92);
}

// ----------------------------------------------------------------------------
// Function: sub_684B30  (binary VA: 0x684b30)
// Original: sub_684B30
// ----------------------------------------------------------------------------
float * sub_684B30(float *a1, const void *a2_raw)
{
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  hkpCharacterRigidBody::Self *v2;
  float *RigidBody;
  float v4; // xmm2_4
  float v5; // xmm0_4

  v2 = *(hkpCharacterRigidBody::Self **)(a2 + 84);
  if ( v2 != nullptr )
  {
    RigidBody = (float *)hkpCharacterRigidBody::getRigidBody(v2);
    v4 = RigidBody[73] * 100.0;
    v5 = RigidBody[74] * 100.0;
    *a1 = RigidBody[72] * 100.0;
    a1[1] = v4;
    a1[2] = v5;
  }
  else
  {
    *a1 = 0.0;
    a1[1] = 0.0;
    a1[2] = 0.0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_684D40  (binary VA: 0x684d40)
// Original: sub_684D40
// ----------------------------------------------------------------------------
int sub_684D40(uint32_t *a1)
{
  return sub_684D60((char *)a1 + *(uint32_t *)(*a1 - 228));
}

// ----------------------------------------------------------------------------
// Function: sub_684D60  (binary VA: 0x684d60)
// Original: sub_684D60
// ----------------------------------------------------------------------------
int sub_684D60(const void *a1)
{
  char v1;
  int v2;

  v1 = G4_VCALL<int>(a1, 80);
  v2 = 1;
  if ( v1 == 0 )
    return G4_VCALL<int>(a1, 92);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_684D90  (binary VA: 0x684d90)
// Original: sub_684D90
// ----------------------------------------------------------------------------
int sub_684D90(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = 25;
  if ( *(uint32_t *)(a1 + 4) != 0 )
    return sub_6C4B60(*(uint32_t *)(a1 + 4));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_684E40  (binary VA: 0x684e40)
// Original: sub_684E40
// ----------------------------------------------------------------------------
int sub_684E40(uint32_t *a1, char a2)
{
  return sub_684E50((char *)a1 + *(uint32_t *)(*a1 - 44), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_684E50  (binary VA: 0x684e50)
// Original: sub_684E50
// ----------------------------------------------------------------------------
int sub_684E50(int *a1, char a2)
{
  int result;
  int v3;
  hkpEntity::Self *v4;
  hkpEntity::Self *v5;

  result = G4_VCALL<int>(a1, 12);
  if ( result != 0 )
  {
    v3 = *a1;
    if ( a2 != 0 )
    {
      v5 = (hkpEntity::Self *)(*(int (**)(int *))(v3 + 12))(a1);
      return (int)(uintptr_t)(hkpEntity::activate(v5));
    }
    else
    {
      v4 = (hkpEntity::Self *)(*(int (**)(int *))(v3 + 12))(a1);
      return ((hkpEntity::deactivate(v4)), (int)0);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_684F10  (binary VA: 0x684f10)
// Original: sub_684F10
// ----------------------------------------------------------------------------
int sub_684F10(void *a1_raw, uint8_t a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  bool v2;
  int result;
  hkpWorld::Self *v4;
  int *RigidBody;
  int v6;
  int v7;

  v2 = G4_VCALL<uint8_t>(a1, 32) == 0;
  result = a2;
  if ( v2 )
  {
    if ( a2 == 0 )
      return result;
    v4 = *(hkpWorld::Self **)(*(uint32_t *)(a1 + *(uint32_t *)(*(uint32_t *)a1 - 12) + 28) + 180);
    hkpWorld::lock(v4);
    RigidBody = (int *)hkpCharacterRigidBody::getRigidBody(*(hkpCharacterRigidBody::Self **)(a1 + 84));
    v6 = *RigidBody;
    v7 = *(uint32_t *)(a1 + 92);
  }
  else
  {
    if ( a2 != 0 )
      return result;
    v4 = *(hkpWorld::Self **)(*(uint32_t *)(a1 + *(uint32_t *)(*(uint32_t *)a1 - 12) + 28) + 180);
    hkpWorld::lock(v4);
    RigidBody = (int *)hkpCharacterRigidBody::getRigidBody(*(hkpCharacterRigidBody::Self **)(a1 + 84));
    v6 = *RigidBody;
    v7 = *(uint32_t *)(a1 + 88);
  }
  (*(void (**)(int *, int))(v6 + 20))(RigidBody, v7);
  return hkpWorld::unlock(v4);
}

// ----------------------------------------------------------------------------
// Function: sub_684FC0  (binary VA: 0x684fc0)
// Original: sub_684FC0
// ----------------------------------------------------------------------------
int32_t sub_684FC0(int a1)
{
  volatile int32_t *v1;
  int v3;
  int32_t result;
  int32_t v5; // ett

  v1 = (volatile int32_t *)(a1 + 4);
  do
  {
    HIWORD(v3) = HIWORD(*(uint32_t *)(a1 + 4));
    LOWORD(v3) = 0;
    v5 = *(uint32_t *)(a1 + 4);
    result = __sync_val_compare_and_swap(v1, v5, v3 | (uint16_t)(v5 + 1));
  }
  while ( v5 != result );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_684FF0  (binary VA: 0x684ff0)
// Original: sub_684FF0
// ----------------------------------------------------------------------------
int sub_684FF0(uint32_t *a1, int a2, int a3_raw)
{
  uint8_t a3 = (uint8_t)a3_raw;
  return sub_685010((char *)a1 + *(uint32_t *)(*a1 - 144), a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_685010  (binary VA: 0x685010)
// Original: sub_685010
// ----------------------------------------------------------------------------
int sub_685010(void *a1, int a2, int a3_raw)
{
  uint8_t a3 = (uint8_t)a3_raw;
  int result;
  hkpWorld::Self *v4;

  result = G4_VCALL<int>(a1, 12);
  if ( result != 0 )
  {
    result = *(uint8_t *)(G4_VCALL<int>(a1, 12) + 232);
    if ( result != a2 )
    {
      v4 = (hkpWorld::Self *)G4_VCALL<int>(a1, 12);
      return hkpRigidBody::setMotionType(v4, a2, (hkpEntity::Self *)(a3 ^ 1), 0);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6850A0  (binary VA: 0x6850a0)
// Original: sub_6850A0
// ----------------------------------------------------------------------------
int sub_6850A0(uint32_t *a1, int a2, char a3)
{
  return (int)(uintptr_t)(sub_6850D0((char *)a1 + *(uint32_t *)(*a1 - 152), a2, a3));
}

// ----------------------------------------------------------------------------
// Function: sub_6850C0  (binary VA: 0x6850c0)
// Original: sub_6850C0
// ----------------------------------------------------------------------------
int sub_6850C0(int a1, int a2, char a3)
{
  return (int)(uintptr_t)(sub_6850D0(a1 - 80, a2, a3));
}

// ----------------------------------------------------------------------------
// Function: sub_6850D0  (binary VA: 0x6850d0)
// Original: sub_6850D0
// ----------------------------------------------------------------------------
float * sub_6850D0(void *a1_raw, float *a2, char a3)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  float *result;
  float v4; // xmm0_4
  hkpCharacterRigidBody::Self *v5;
  float v6; // xmm2_4
  hkpRigidBody::Self *RigidBody;
  float v8;
  float v9;
  float v10;
  float v11[4];

  result = *(float **)(a1 + 84);
  if ( result != nullptr )
  {
    v10 = *a2 * 0.01f;
    v9 = a2[1] * 0.01f;
    v8 = a2[2] * 0.01f;
    result = (float *)hkpCharacterRigidBody::getRigidBody((hkpCharacterRigidBody::Self *)result);
    if ( (float)((float)((float)((float)(v9 - result[73]) * (float)(v9 - result[73]))
                       + (float)((float)(v10 - result[72]) * (float)(v10 - result[72])))
               + (float)((float)(v8 - result[74]) * (float)(v8 - result[74]))) >= 4.0
      || a3 != 0 )
    {
      v4 = a2[2];
      v5 = *(hkpCharacterRigidBody::Self **)(a1 + 84);
      v6 = a2[1];
      v11[3] = 0.0;
      v11[0] = *a2 * 0.01f;
      v11[1] = v6 * 0.01f;
      v11[2] = v4 * 0.01f;
      RigidBody = (hkpRigidBody::Self *)hkpCharacterRigidBody::getRigidBody(v5);
      result = (float *)hkpRigidBody::setPosition(RigidBody, (const hkVector4f::Self *)v11);
      *(uint32_t *)(a1 + 112) = 0;
    }
    else
    {
      *(float *)(a1 + 96) = v10;
      *(uint32_t *)(a1 + 108) = 0;
      *(float *)(a1 + 100) = v9;
      *(uint32_t *)(a1 + 112) = 6;
      *(float *)(a1 + 104) = v8;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_685240  (binary VA: 0x685240)
// Original: sub_685240
// ----------------------------------------------------------------------------
int sub_685240(const void *a1_raw, const void *a2_ptr, float a3)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;
  hkpCharacterRigidBody::Self *v4;
  float v5;
  float v6;
  float v7[4];

  result = a2;
  v4 = *(hkpCharacterRigidBody::Self **)(a1 + 84);
  if ( v4 != nullptr && a3 > 0.0 )
  {
    v5 = *(float *)a2;
    if ( (*(uint32_t *)a2 & 0x7F800000) != 0x7F800000 )
    {
      v6 = *(float *)(a2 + 4);
      if ( (LODWORD(v6) & 0x7F800000) != 0x7F800000 )
      {
        result = *(int *)(a2 + 8);
        if ( (result & 0x7F800000) != 0x7F800000 )
        {
          v7[3] = 0.0;
          v7[0] = v5 * 0.01f;
          v7[1] = v6 * 0.01f;
          v7[2] = 0.01f * *(float *)&result;
          *(float *)&result = COERCE_FLOAT(hkpCharacterRigidBody::setLinearVelocity(v4, (const hkVector4f::Self *)v7, a3));
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6855B0  (binary VA: 0x6855b0)
// Original: sub_6855B0
// ----------------------------------------------------------------------------
int sub_6855B0(int a1, int a2)
{
  int v2;
  int result;
  bool v4;
  hkpAabbPhantom::Self *v5;
  float *v6;
  int v7;
  int v8;
  int v9;
  float v10; // xmm2_4
  float v11; // xmm0_4
  float v12; // xmm1_4
  hkpAabbPhantom::Self *v13;
  alignas(16) float v14[8];

  v2 = a1;
  result = *(uint8_t *)(a1 + 10);
  if ( (uint8_t)result == 2 || (uint8_t)result == 3 )
  {
    result = *(uint32_t *)(a1 + 40);
    if ( result != 0 )
    {
      G4_VCALL<void>(a1, 80, a2, v14);
      v4 = *(uint8_t *)(a1 + 10) == 2;
      *(uint8_t *)(a1 + 44) = 0;
      if ( v4 )
      {
        v5 = *(hkpAabbPhantom::Self **)(a1 + 40);
        *(uint32_t *)(a1 + 48) = *((uint32_t *)v5 + 40);
        *(uint32_t *)(a1 + 52) = *((uint32_t *)v5 + 41);
        *(uint32_t *)(a1 + 56) = *((uint32_t *)v5 + 42);
        *(uint32_t *)(a1 + 60) = *((uint32_t *)v5 + 43);
        *(uint32_t *)(a1 + 64) = *((uint32_t *)v5 + 44);
        *(uint32_t *)(a1 + 68) = *((uint32_t *)v5 + 45);
        *(uint32_t *)(a1 + 72) = *((uint32_t *)v5 + 46);
        *(uint32_t *)(a1 + 76) = *((uint32_t *)v5 + 47);
        v6 = *(float **)(a2 + 24);
        if ( (float)((float)((float)(v6[109] * v6[109]) + (float)(v6[108] * v6[108])) + (float)(v6[110] * v6[110])) <= 144.0 )
        {
          result = *(uint32_t *)(a1 + 84);
          if ( result <= 0 )
          {
LABEL_11:
            v10 = (float)((float)(*(float *)(v2 + 64) + *(float *)(v2 + 48)) - v14[0]) - v14[4];
            v11 = (float)((float)(*(float *)(v2 + 68) + *(float *)(v2 + 52)) - v14[5]) - v14[1];
            v12 = (float)((float)(*(float *)(v2 + 72) + *(float *)(v2 + 56)) - v14[2]) - v14[6];
            if ( (float)((float)((float)(v11 * v11) + (float)(v10 * v10)) + (float)(v12 * v12)) <= 0.3f )
              return result;
          }
          else
          {
            v7 = *(uint32_t *)(a1 + 80);
            if ( *(uint32_t *)(v7 + 68) != 0 )
            {
              v8 = 80;
              result = 0;
              v13 = v5;
              do
              {
                if ( ++result == *(uint32_t *)(a1 + 84) )
                {
                  v2 = a1;
                  v5 = v13;
                  goto LABEL_11;
                }
                v9 = *(uint32_t *)(v7 + v8 + 68);
                v8 += 80;
              }
              while ( v9 != 0 );
              v2 = a1;
              v5 = v13;
            }
          }
        }
        *(uint8_t *)(v2 + 44) = 1;
      }
      else
      {
        *(uint8_t *)(a1 + 44) = 1;
        v5 = *(hkpAabbPhantom::Self **)(a1 + 40);
      }
      return hkpAabbPhantom::setAabb(v5, (const hkAabb::Self *)v14);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6857A0  (binary VA: 0x6857a0)
// Original: sub_6857A0
// ----------------------------------------------------------------------------
double * sub_6857A0(double *a1, const void *a2_raw, int a3)
{
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  double *result;
  int v4;

  result = a1;
  v4 = *(uint32_t *)(a2 + 60);
  if ( v4 != 0 )
  {
    sub_661A70(a1, v4, a3);
    return a1;
  }
  else
  {
    _mm_storel_ps(a1, g4_m128_from<__m128>(0LL));
    _mm_storeh_ps(a1 + 1, G4_BITCAST<__m128>(xmmword_1C7C230));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_685940  (binary VA: 0x685940)
// Original: sub_685940
// ----------------------------------------------------------------------------
int sub_685940(uint32_t *a1, int a2)
{
  return sub_685960((char *)a1 + *(uint32_t *)(*a1 - 276), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_685960  (binary VA: 0x685960)
// Original: sub_685960
// ----------------------------------------------------------------------------
int sub_685960(uint32_t *a1, const void *a2_ptr)
{
  auto *self = reinterpret_cast<PhysicsCharacterBody *>(a1);
  const auto *cinfo = static_cast<const PhysicsBodyCInfo *>(a2_ptr);

  if ( cinfo->GetType() != 4 )
    return 0;

  PhysicsBody *baseBody = static_cast<PhysicsBody *>(self);
  const auto *charCInfo = static_cast<const PhysicsCharacterBodyCInfo *>(cinfo);
  auto *collision = reinterpret_cast<PhysicsCharacterCollision *>(
      static_cast<uintptr_t>(opNew(sizeof(PhysicsCharacterCollision))));
  collision->m_world = baseBody->m_world;
  collision->m_ownerBody = baseBody;
  collision->m_collisionInputs = { nullptr, nullptr, nullptr };
  collision->m_physicsBoxes = { nullptr, nullptr, nullptr };
  collision->m_charCollisionField24 = 0;
  collision->m_halfRadius = 0.5f * charCInfo->m_charFloatA0;
  *reinterpret_cast<void **>(collision) = &off_20539E8;
  baseBody->m_collision = collision;

  if ( baseBody->m_collision != nullptr )
  {
    if ( baseBody->m_collision->Create(*reinterpret_cast<const PhysicsCollisionCInfo *>(&cinfo->m_boxes)) )
      return 1;
    delete baseBody->m_collision;
  }
  baseBody->m_collision = nullptr;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_685A80  (binary VA: 0x685a80)
// Original: sub_685A80
// ----------------------------------------------------------------------------
int sub_685A80(const void *a1_ptr, const void *a2_raw)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  int v2;
  uint32_t *v4;
  int v5;
  int v6;

  v2 = 1;
  if ( 1332920885 * (((int32_t)(*(uint32_t *)(a2 + 20) - *(uint32_t *)(a2 + 16))) >> 2) != 0 )
  {
    v6 = *(uint32_t *)(a1 + 28);
    v4 = (uint32_t *)opNew(0x24u);
    v4[1] = 0;
    v4[2] = 0;
    v4[3] = 0;
    v4[4] = 0;
    v4[5] = 0;
    v4[6] = 0;
    *v4 = (uint32_t)(uintptr_t)(&off_2053708);
    v4[8] = a1;
    v4[7] = v6;
    *(uint32_t *)(a1 + 36) = (uint32_t)(uintptr_t)(v4);
    if ( G4_VCALL<uint8_t>(v4, 8, a2 + 16) == 0 )
    {
      v5 = *(uint32_t *)(a1 + 36);
      if ( v5 != 0 )
        (*(void (**)(uint32_t))(*(uint32_t *)v5 + 4))(*(uint32_t *)(a1 + 36));
      *(uint32_t *)(a1 + 36) = 0;
      return 0;
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_685B60  (binary VA: 0x685b60)
// Original: sub_685B60
// ----------------------------------------------------------------------------
unsigned int sub_685B60(uint32_t *a1, int a2)
{
  int v2;
  uint32_t *v3;
  int address;
  hkpAabbPhantom::Self *v5;
  unsigned int v6;
  unsigned int result;
  int v8;
  int v9;
  uint32_t *v10;
  int v11;
  unsigned int v12;
  unsigned int v13;
  int v14;
  int v15;
  bool v16; // cc
  unsigned int v17;
  unsigned int v18;
  g4_int128_t *v19;
  unsigned int v20;
  int v21;
  int v22;
  int savedregs;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  hkAabb::Self *v28;
  hkAabb::Self *v29;
  unsigned int v30;
  int v31;
  int v32;
  int v33;
  int v34;
  unsigned int v35;
  int v36;
  unsigned int v37;
  int v38;
  unsigned int v39;
  int v40;
  int v41;
  unsigned int v42;
  int v43;
  alignas(4) uint8_t v44[40];
  hkArrayUtil::Self *v45;
  const hkAabb::Self *v46;

  v2 = a2;
  v3 = a1;
  a1[8] = *(uint32_t *)(a2 + 24) + 16;
  G4_VCALL<void>(v3, 80, v2, v44);
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v5 = (hkpAabbPhantom::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                           *(uint32_t *)(*(uint32_t *)address + 44),
                           208);
  v6 = v3[3];
  v46 = (hkAabb::Self *)v44;
  v29 = (hkAabb::Self *)(v5);
  hkpAabbPhantom::Construct(v5, v46, v6);
  v3[10] = (uint32_t)(uintptr_t)(v29);
  v3[12] = *((uint32_t *)v29 + 40);
  v3[13] = *((uint32_t *)v29 + 41);
  v3[14] = *((uint32_t *)v29 + 42);
  v3[15] = *((uint32_t *)v29 + 43);
  v3[16] = *((uint32_t *)v29 + 44);
  v3[17] = *((uint32_t *)v29 + 45);
  v3[18] = *((uint32_t *)v29 + 46);
  v3[19] = *((uint32_t *)v29 + 47);
  result = v3[21];
  v41 = *(uint8_t *)(*(uint32_t *)(v2 + 28) + 32);
  if ( result != v41 )
  {
    v8 = v3[22] & 0x3FFFFFFF;
    if ( v41 > v8 )
    {
      v21 = 2 * v8;
      if ( v21 < v41 )
        v21 = *(uint8_t *)(*(uint32_t *)(v2 + 28) + 32);
      hkArrayUtil::reserve(
        (hkArrayUtil::Self *)&v43,
        (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
        v3 + 20,
        v21,
        80);
      result = v3[21];
    }
    v9 = v41 - result;
    v10 = (uint32_t *)(v3[20] + 80 * result);
    if ( v9 > 0 )
    {
      v11 = 0;
      do
      {
        ++v11;
        v10[4] = 1065353216;
        v10[5] = -1;
        v10[16] = 0;
        v10[8] = -1;
        v10[17] = 0;
        v10 += 20;
      }
      while ( v11 != v9 );
    }
    v3[21] = v41;
    v12 = *(uint8_t *)(*(uint32_t *)(v2 + 28) + 32);
    v13 = v3[25] & 0x3FFFFFFF;
    if ( v12 > v13 )
    {
      v14 = 2 * v13;
      v30 = *(uint8_t *)(*(uint32_t *)(v2 + 28) + 32);
      savedregs = 4;
      v45 = (hkArrayUtil::Self *)&v43;
      if ( v14 < (int)v12 )
        v14 = v12;
      hkArrayUtil::reserve(v45, (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc, v3 + 23, v14, savedregs);
      v12 = v30;
    }
    v3[24] = v12;
    v39 = *(uint8_t *)(*(uint32_t *)(v2 + 28) + 32);
    if ( v39 > (v3[28] & 0x3FFFFFFFu) )
    {
      v22 = 2 * (v3[28] & 0x3FFFFFFF);
      if ( v22 < (int)v39 )
        v22 = *(uint8_t *)(*(uint32_t *)(v2 + 28) + 32);
      hkArrayUtil::reserve(
        (hkArrayUtil::Self *)&v43,
        (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
        v3 + 26,
        v22,
        4);
    }
    v15 = v3[27];
    result = v3[26];
    v16 = (int)(v39 - v15) <= 0;
    v42 = v39 - v15;
    v17 = result + 4 * v15;
    if ( !v16 )
    {
      v18 = -((uint8_t)(v17 & 0xF) >> 2) & 3;
      if ( v18 > v42 )
        v18 = v42;
      result = 0;
      if ( v18 == 0 )
        goto LABEL_17;
      do
        *(uint32_t *)(v17 + 4 * result++) = 0;
      while ( v18 > result );
      if ( v42 != v18 )
      {
LABEL_17:
        v35 = v42 - v18;
        v37 = (v42 - v18) >> 2;
        v33 = 4 * v37;
        if ( 4 * v37 == 0 )
          goto LABEL_32;
        v19 = (g4_int128_t *)(v17 + 4 * v18);
        v20 = 0;
        do
        {
          ++v20;
          *v19++ = 0;
        }
        while ( v20 < v37 );
        result += v33;
        if ( v35 != v33 )
        {
LABEL_32:
          do
            *(uint32_t *)(v17 + 4 * result++) = 0;
          while ( (int)v42 > (int)result );
        }
      }
    }
    v3[27] = v39;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_685E40  (binary VA: 0x685e40)
// Original: sub_685E40
// ----------------------------------------------------------------------------
int sub_685E40(uint32_t *a1)
{
  int address;
  int result;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  result = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
             *(uint32_t *)(*(uint32_t *)address + 44),
             40);
  *(uint32_t *)(result + 12) = 0;
  *(uint32_t *)(result + 32) = 0;
  *(uint32_t *)(result + 36) = 0;
  *(uint32_t *)(result + 4) = -65535;
  *(uint8_t *)(result + 8) = 0;
  *(uint32_t *)(result + 16) = 0;
  *(uint32_t *)(result + 20) = 0;
  *(uint32_t *)(result + 24) = 0x80000000;
  *(uint32_t *)(result + 28) = 0;
  *(uint8_t *)(result + 9) = 4;
  *(uint8_t *)(result + 10) = 1;
  *(uint32_t *)result = ((uint32_t)(uintptr_t)&off_20523A8);
  *(uint32_t *)(result + 36) = a1[9];
  *(uint32_t *)(result + 32) = a1[8];
  *(uint32_t *)(result + 12) = a1[3];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_685EE0  (binary VA: 0x685ee0)
// Original: sub_685EE0
// ----------------------------------------------------------------------------
int sub_685EE0(uint32_t *a1)
{
  int address;
  int result;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  result = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
             *(uint32_t *)(*(uint32_t *)address + 44),
             40);
  *(uint32_t *)(result + 12) = 0;
  *(uint32_t *)(result + 32) = 0;
  *(uint32_t *)(result + 36) = 0;
  *(uint32_t *)(result + 4) = -65535;
  *(uint8_t *)(result + 8) = 0;
  *(uint8_t *)(result + 9) = 0;
  *(uint8_t *)(result + 10) = 0;
  *(uint32_t *)(result + 16) = 0;
  *(uint32_t *)(result + 20) = 0;
  *(uint32_t *)(result + 24) = 0x80000000;
  *(uint32_t *)(result + 28) = 0;
  *(uint32_t *)result = ((uint32_t)(uintptr_t)&off_2052348);
  *(uint32_t *)(result + 36) = a1[9];
  *(uint32_t *)(result + 32) = a1[8];
  *(uint32_t *)(result + 12) = a1[3];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_686060  (binary VA: 0x686060)
// Original: sub_686060
// ----------------------------------------------------------------------------
int sub_686060(int *a1, int *a2, int *a3, int a4, int a5)
{
  int v7;
  int v8;
  int v9;
  int v10; // xmm0_4
  int v11; // xmm0_4
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v18;
  struct alignas(4) {
    uint32_t v19[3];
    char v20;
    uint8_t _pad_13[3];
    int v21;
    int v22;
    int v23;
    int v24;
    int v25;
    int v26;
    int v27;
  } s_v19;

  s_v19.v19[2] = (*(int (**)(int))(*(int *)((char *)a1 + *(uint32_t *)(*a1 - 12)) + 44))((int)(uintptr_t)(a1) + *(uint32_t *)(*a1 - 12));
  ::new (&s_v19.v19[0]) PhysicsWorld::QueryCollideRay;
  v7 = *a1;
  v8 = *a2;
  s_v19.v25 = *a3;
  v9 = a2[2];
  v10 = a3[1];
  s_v19.v22 = v8;
  s_v19.v26 = v10;
  s_v19.v20 = 1;
  v11 = a3[2];
  v12 = a2[1];
  s_v19.v21 = 0;
  s_v19.v27 = v11;
  s_v19.v19[1] = a4;
  s_v19.v23 = v12;
  s_v19.v24 = v9;
  v18 = *(int *)((char *)a1 + *(uint32_t *)(v7 - 12) + 28);
  v13 = G4_VCALL<int>(v18, 48, s_v19.v19, a5);
  v14 = *(uint32_t *)(a5 + 4);
  if ( v14 != 0 && (*(int (**)(uint32_t))(*(uint32_t *)v14 + 256))(*(uint32_t *)(a5 + 4)) != 0 )
  {
    v15 = (*(int (**)(uint32_t))(**(uint32_t **)(a5 + 4) + 8))(*(uint32_t *)(a5 + 4));
    if ( v15 == 1024 )
      return 0;
    LOBYTE(v16) = v15 == 4;
    if ( v15 == 4 )
    {
      return 0;
    }
    else if ( v15 == 4096 )
    {
      return v16;
    }
  }
  return v13;
}

// ----------------------------------------------------------------------------
// Function: sub_6861A0  (binary VA: 0x6861a0)
// Original: PhysicsHavokRigidBody::getRotationApprox
// ----------------------------------------------------------------------------
int sub_6861A0(long double a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, char a9, int a10, int a11, int a12, char a13, int a14, int a15, int a16, char a17, int a18, int a19, int a20, char a21)
{
  (void)a1; (void)a4; (void)a5; (void)a6; (void)a7; (void)a8; (void)a9; (void)a10; (void)a11; (void)a12;
  (void)a13; (void)a14; (void)a15; (void)a16; (void)a17; (void)a18; (void)a19; (void)a20; (void)a21;
  *reinterpret_cast<G4Quatf *>(static_cast<uintptr_t>(a2)) =
      reinterpret_cast<const PhysicsHavokRigidBody *>(static_cast<uintptr_t>(a3))
          ->PhysicsHavokRigidBody::getRotationApprox();
  return a2;
}

// ----------------------------------------------------------------------------
// Function: sub_6862B0  (binary VA: 0x6862b0)
// Original: PhysicsVehicleRayCastWheelCollide::collideWheels (single-ray plane projection)
// ----------------------------------------------------------------------------
int sub_6862B0(int *a1, uint32_t *a2, float a3, int a4)
{
  W3ePhysW2HkVec4 rayStart = {};
  W3ePhysW2HkVec4 rayEnd = {};
  W3ePhysW2HkRayCastOutput baseHit = {};
  baseHit.m_hitFraction = 1.0f;
  baseHit.m_extraInfo = -1;
  baseHit.m_shapeKeys[2] = -1;
  baseHit.m_shapeKeyIndex = 0;
  baseHit.m_rootCollidable = 0;

  G4_VCALL<void>(a1, 76, a2, &rayStart, &rayEnd);
  G4_VCALL<void>(a1, 56, &rayStart, &rayEnd, &baseHit, 0, static_cast<uint8_t>(1));

  float planeNx = 0.0f;
  float planeNy = 0.0f;
  float planeNz = 0.0f;
  float planeD = 0.0f;
  if (baseHit.m_rootCollidable != 0) {
    planeNx = baseHit.m_normal[0];
    planeNy = baseHit.m_normal[1];
    planeNz = baseHit.m_normal[2];
    const float hitX = (rayEnd.x - rayStart.x) * baseHit.m_hitFraction + rayStart.x;
    const float hitY = (rayEnd.y - rayStart.y) * baseHit.m_hitFraction + rayStart.y;
    const float hitZ = (rayEnd.z - rayStart.z) * baseHit.m_hitFraction + rayStart.z;
    planeD = -(hitX * planeNx + hitY * planeNy + hitZ * planeNz);
  }

  const uint8_t numWheels = *reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(a2[7] + 32));
  for (uint32_t wheelIdx = 0; wheelIdx < numWheels; ++wheelIdx) {
    W3ePhysW2HkRayCastOutput wheelHit = baseHit;
    void *const wheelOut = reinterpret_cast<void *>(static_cast<uintptr_t>(a4) + 96u * wheelIdx);
    const uint8_t *const wheelInfo =
        reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(a2[19]) + 224u * wheelIdx);

    bool projectedHit = false;
    if (baseHit.m_rootCollidable != 0) {
      const float hpX = *reinterpret_cast<const float *>(wheelInfo + 80);
      const float hpY = *reinterpret_cast<const float *>(wheelInfo + 84);
      const float hpZ = *reinterpret_cast<const float *>(wheelInfo + 88);
      const float endX = *reinterpret_cast<const float *>(wheelInfo + 96);
      const float endY = *reinterpret_cast<const float *>(wheelInfo + 100);
      const float endZ = *reinterpret_cast<const float *>(wheelInfo + 104);
      const float denom = (endX - hpX) * planeNx + (endY - hpY) * planeNy + (endZ - hpZ) * planeNz;
      if (denom != 0.0f) {
        const float t = -(hpX * planeNx + hpY * planeNy + hpZ * planeNz + planeD) / denom;
        if (t <= 1.0f) {
          wheelHit.m_hitFraction = t;
          G4_VCALL<void>(a1, 68, a2, static_cast<int32_t>(wheelIdx), &wheelHit, wheelOut);
          projectedHit = true;
        }
      }
    }
    if (!projectedHit)
      G4_VCALL<void>(a1, 72, a2, static_cast<int32_t>(wheelIdx), wheelOut);

    G4_VCALL<void>(a1, 52, a2, static_cast<int32_t>(wheelIdx), wheelOut);
  }

  const float *const chassisBody = reinterpret_cast<const float *>(static_cast<uintptr_t>(a2[6]));
  const float linSpeedSq =
      chassisBody[108] * chassisBody[108] +
      chassisBody[109] * chassisBody[109] +
      chassisBody[110] * chassisBody[110];
  const uint8_t isLowSpeed = (linSpeedSq < 0.1f) ? 1u : 0u;
  return G4_VCALL<int>(a1, 60, a3, isLowSpeed);
}

// ----------------------------------------------------------------------------
// Function: sub_686700  (binary VA: 0x686700)
// Original: sub_686700
// ----------------------------------------------------------------------------
int sub_686700(int *a1, float a2, uint32_t *a3, int a4)
{
  if ( *((uint8_t *)a1 + 10) == 1 )
    return sub_6862B0(a1, a3, a2, a4);
  return (int)(uintptr_t)a1;
}

// ----------------------------------------------------------------------------
// Function: sub_686730  (binary VA: 0x686730)
// Original: sub_686730
// ----------------------------------------------------------------------------
float * sub_686730(float *result, float *a2, float *a3)
{
  *result = *a3 * *a2;
  result[1] = a3[1] * a2[1];
  result[2] = a3[2] * a2[2];
  result[3] = a3[3] * a2[3];
  result[4] = a3[4] * *a2;
  result[5] = a3[5] * a2[1];
  result[6] = a3[6] * a2[2];
  result[7] = a3[7] * a2[3];
  result[8] = a3[8] * *a2;
  result[9] = a3[9] * a2[1];
  result[10] = a3[10] * a2[2];
  result[11] = a3[11] * a2[3];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6867F0  (binary VA: 0x6867f0)
// Original: sub_6867F0
// ----------------------------------------------------------------------------
const void * sub_6867F0(int a1, void **a2)
{
  uint32_t *v2;
  uint32_t *v3;
  size_t n;
  const void *s1;
  int v6;
  uint32_t *v7;
  int v8;
  int v10;
  union { uint32_t *v11; uint32_t *v12; };
  void *s2;
  alignas(4) uint8_t v15[32];

  v2 = *(uint32_t **)(a1 + 240);
  v3 = (uint32_t *)(a1 + 240);
  if ( (uint32_t *)(a1 + 240) != v2 )
  {
    s2 = *a2;
    n = *((uint32_t *)*a2 - 3);
    while ( 1 )
    {
      s1 = (const void *)v2[2];
      if ( *((uint32_t *)s1 - 3) == n )
      {
        v12 = v3;
        v10 = memcmp(s1, s2, n);
        v3 = v12;
        if ( v10 == 0 )
          break;
      }
      v2 = (uint32_t *)*v2;
      if ( v3 == v2 )
        goto LABEL_5;
    }
    if ( v12 != v2 )
      return s1;
  }
LABEL_5:
  v11 = v3;
  v6 = opNew(0xCu);
  v7 = v11;
  if ( v6 != -8 )
  {
    g4_std::string::construct_copy(v6 + 8, a2);
    v7 = v11;
  }
  sub_1901920(v6, v7);
  g4_std::string::construct_copy(v15, a2);
  v8 = (int)(uintptr_t)(sub_6867F0(a1, (void **)v15));
  g4_std::string::Destroy(v15);
  return (const void *)v8;
}

// ----------------------------------------------------------------------------
// Function: sub_6868F0  (binary VA: 0x6868f0)
// Original: sub_6868F0
// ----------------------------------------------------------------------------
float * sub_6868F0(float *result, float *a2)
{
  float v2; // xmm1_4
  float v3; // xmm2_4
  float v4; // xmm0_4
  float v5; // xmm3_4
  float v6; // xmm3_4
  float v7; // xmm4_4
  float v8; // xmm3_4
  float v9; // xmm0_4
  float v10; // xmm1_4
  float v11; // xmm2_4
  float v12; // xmm0_4
  float v13; // xmm1_4
  float v14; // xmm2_4
  float v15; // xmm2_4
  float v16; // xmm1_4
  float v17; // xmm4_4
  float v18; // xmm0_4
  float v19; // xmm3_4
  float v20; // xmm0_4
  float v21; // xmm2_4
  float v22; // xmm1_4
  float v23; // xmm4_4
  float v24; // xmm0_4
  float v25; // xmm2_4
  float v26; // xmm4_4
  float v27; // xmm1_4
  float v28; // xmm4_4
  float v29; // xmm0_4
  float v30; // xmm4_4

  v2 = a2[5];
  v3 = *a2;
  v4 = a2[10];
  v5 = (float)(v2 + *a2) + v4;
  if ( v5 <= 0.0 )
  {
    if ( v3 <= v2 || v3 <= v4 )
    {
      if ( v2 <= v4 )
      {
        v29 = fsqrt((float)((float)(v4 - v3) - v2) + 1.0);
        v30 = 0.5 / v29;
        v12 = v29 * 0.5;
        v8 = (float)(a2[4] - a2[1]) * v30;
        v13 = (float)(a2[9] + a2[6]) * v30;
        v14 = (float)(a2[8] + a2[2]) * v30;
      }
      else
      {
        v27 = fsqrt((float)((float)(v2 - v3) - v4) + 1.0);
        v28 = 0.5 / v27;
        v13 = v27 * 0.5;
        v8 = (float)(a2[2] - a2[8]) * v28;
        v12 = (float)(a2[9] + a2[6]) * v28;
        v14 = (float)(a2[4] + a2[1]) * v28;
      }
      result[3] = v8;
    }
    else
    {
      v25 = fsqrt((float)((float)(v3 - v2) - v4) + 1.0);
      v26 = 0.5 / v25;
      v14 = v25 * 0.5;
      v8 = (float)(a2[9] - a2[6]) * v26;
      v12 = (float)(a2[2] + a2[8]) * v26;
      v13 = (float)(a2[4] + a2[1]) * v26;
      result[3] = v8;
    }
  }
  else
  {
    v6 = fsqrt(v5 + 1.0);
    v7 = 0.5 / v6;
    v8 = v6 * 0.5;
    v9 = a2[4] - a2[1];
    v10 = a2[2] - a2[8];
    v11 = a2[9] - a2[6];
    result[3] = v8;
    v12 = v9 * v7;
    v13 = v10 * v7;
    v14 = v11 * v7;
  }
  v15 = -v14;
  v16 = -v13;
  v17 = -v12;
  *result = v15;
  result[1] = v16;
  result[2] = -v12;
  v18 = (float)((float)((float)(v15 * v15) + (float)(v16 * v16)) + (float)(v8 * v8)) + (float)(v17 * v17);
  if ( v18 != 0.0 )
  {
    v19 = 1.0 / fsqrt(v18);
    v20 = (float)((float)((float)(v18 * v19) * v19) + -3.0) * (float)(v19 * -0.5);
    v21 = v15 * v20;
    v22 = v16 * v20;
    v23 = v17 * v20;
    v24 = v20 * result[3];
    *result = v21;
    result[1] = v22;
    result[2] = v23;
    result[3] = v24;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_686B30  (binary VA: 0x686b30)
// Original: PhysicsCharacterBody::UpdateMovement
// ----------------------------------------------------------------------------
int sub_686B30(uint32_t *a1, int a2, float *a3)
{
  reinterpret_cast<PhysicsCharacterBody *>(a1)->PhysicsCharacterBody::UpdateMovement(
      *reinterpret_cast<const PhysicsCharacterInput *>(static_cast<uintptr_t>(a2)),
      reinterpret_cast<PhysicsCharacterOutput *>(a3));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_687120  (binary VA: 0x687120)
// Original: PhysicsHavokRigidBody::getPositionApprox
// ----------------------------------------------------------------------------
float * sub_687120(long double a1, float *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, float a13, float a14, float a15)
{
  (void)a1; (void)a4; (void)a5; (void)a6; (void)a7; (void)a8; (void)a9; (void)a10; (void)a11; (void)a12;
  (void)a13; (void)a14; (void)a15;
  *reinterpret_cast<G4Vec3f *>(a2) =
      reinterpret_cast<const PhysicsHavokRigidBody *>(static_cast<uintptr_t>(a3))
          ->PhysicsHavokRigidBody::getPositionApprox();
  return a2;
}

// ----------------------------------------------------------------------------
// Function: sub_6876C0  (binary VA: 0x6876c0)
// Original: virtual-base thunk to PhysicsHavokRigidBody::setAngularVelocity
// ----------------------------------------------------------------------------
int sub_6876C0(uint32_t *a1, int a2)
{
  return sub_6876D0((char *)a1 + *(uint32_t *)(*a1 - 112), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6876D0  (binary VA: 0x6876d0)
// Original: sub_6876D0
// ----------------------------------------------------------------------------
int sub_6876D0(int *a1, int *a2)
{
  int v2;
  int v3;
  int v4;
  hkpEntity::Self *v5;
  uint32_t v7[6];

  v7[3] = 0;
  v2 = a2[1];
  v3 = *a2;
  v7[2] = a2[2];
  v7[0] = v3;
  v4 = *a1;
  v7[1] = v2;
  v5 = (hkpEntity::Self *)(*(int (**)(int *))(v4 + 12))(a1);
  hkpEntity::activate(v5);
  return (*(int (**)(uint32_t *, uint32_t *))(*((uint32_t *)v5 + 56) + 84))((uint32_t *)v5 + 56, v7);
}

// ----------------------------------------------------------------------------
// Function: sub_687740  (binary VA: 0x687740)
// Original: sub_687740
// ----------------------------------------------------------------------------
int sub_687740(uint32_t *a1, int a2, int a3)
{
  return sub_687750((char *)a1 + *(uint32_t *)(*a1 - 84), a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_687750  (binary VA: 0x687750)
// Original: PhysicsHavokRigidBody::applyForce
// ----------------------------------------------------------------------------
int sub_687750(int a1, float *a2, int a3)
{
  reinterpret_cast<PhysicsHavokRigidBody *>(static_cast<uintptr_t>(a1))
      ->PhysicsHavokRigidBody::applyForce(*reinterpret_cast<const G4Vec3f *>(a2), floatFromBits(a3));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_687800  (binary VA: 0x687800)
// Original: sub_687800
// ----------------------------------------------------------------------------
int sub_687800(uint32_t *a1, int a2, int a3)
{
  return sub_687810((char *)a1 + *(uint32_t *)(*a1 - 88), a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_687810  (binary VA: 0x687810)
// Original: PhysicsHavokRigidBody::applyTorque
// ----------------------------------------------------------------------------
int sub_687810(int a1, float *a2, int a3)
{
  reinterpret_cast<PhysicsHavokRigidBody *>(static_cast<uintptr_t>(a1))
      ->PhysicsHavokRigidBody::applyTorque(*reinterpret_cast<const G4Vec3f *>(a2), floatFromBits(a3));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6878C0  (binary VA: 0x6878c0)
// Original: sub_6878C0
// ----------------------------------------------------------------------------
int sub_6878C0(uint32_t *a1, void *a2_raw)
{
  auto *self = reinterpret_cast<PhysicsBoatBody *>(a1);
  auto *out = static_cast<PhysicsVehicleStatus *>(a2_raw);

  const G4Vec3f vel = static_cast<PhysicsBody *>(self)->getLinearVelocity();
  out->m_gear = 1;
  out->m_rpm = 0.0f;
  out->m_speedKmh = fsqrt((vel.y * vel.y) + (vel.x * vel.x) + (vel.z * vel.z)) * 0.036000002f;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_687940  (binary VA: 0x687940)
// Original: sub_687940
// ----------------------------------------------------------------------------
int sub_687940(int *a1, const void *a2_ptr)
{
  auto *self = reinterpret_cast<PhysicsAirplaneBody *>(a1);
  auto *out = const_cast<PhysicsVehicleStatus *>(static_cast<const PhysicsVehicleStatus *>(a2_ptr));

  const float minRpm = self->m_minRpm;
  const float maxRpm = self->m_maxRpm;
  const float prevRpm = self->m_currentRpm;
  const float rawTargetRpm = ((minRpm - maxRpm) * self->m_driverInput.m_throttle) + minRpm;
  const float targetRpm = (rawTargetRpm <= maxRpm) ? fmaxf(rawTargetRpm, minRpm) : maxRpm;
  const float maxRpmDelta =
      (self->m_currentTime - self->m_prevStatusTime) * ((maxRpm - minRpm) / self->m_rpmRampTime);
  const float rpmDiff = targetRpm - prevRpm;
  float newRpm = targetRpm;
  if ( std::fabs(maxRpmDelta) <= std::fabs(rpmDiff) )
    newRpm = (((rpmDiff < 0.0f) ? -1.0f : 1.0f) * maxRpmDelta) + prevRpm;

  self->m_currentRpm = newRpm;
  const G4Vec3f vel = static_cast<PhysicsBody *>(self)->getLinearVelocity();
  out->m_gear = 1;
  out->m_speedKmh = fsqrt((vel.y * vel.y) + (vel.x * vel.x) + (vel.z * vel.z)) * 0.036000002f;
  out->m_rpm = self->m_currentRpm;
  self->m_prevStatusTime = self->m_currentTime;

  int retBits = 0;
  std::memcpy(&retBits, &self->m_currentTime, sizeof(retBits));
  return retBits;
}

// ----------------------------------------------------------------------------
// Function: sub_687B00  (binary VA: 0x687b00)
// Original: sub_687B00
// ----------------------------------------------------------------------------
uint32_t * sub_687B00(uint32_t *a1, const void *a2)
{
  int v2;
  void *v3;
  size_t v4;

  *a1 = (uint32_t)(uintptr_t)(&dword_213B814);
  if ( G4_VCALL<int>(a2, 8) != 0 )
  {
    v2 = G4_VCALL<int>(a2, 8);
    v3 = (void *)(*(uint32_t *)(v2 + 120) & 0xFFFFFFFE);
    if ( v3 != nullptr )
    {
      v4 = strlen((const char *)(*(uint32_t *)(v2 + 120) & 0xFFFFFFFE));
      g4_std_compat::string_assign((int)(uintptr_t)(a1), v3, v4);
    }
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_687DD0  (binary VA: 0x687dd0)
// Original: sub_687DD0
// ----------------------------------------------------------------------------
int sub_687DD0(uint32_t *a1, int a2)
{
  return sub_687DE0((char *)a1 + *(uint32_t *)(*a1 - 104), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_687DE0  (binary VA: 0x687de0)
// Original: PhysicsHavokRigidBody::setLinearVelocity
// ----------------------------------------------------------------------------
int sub_687DE0(int a1, float *a2)
{
  reinterpret_cast<PhysicsHavokRigidBody *>(static_cast<uintptr_t>(a1))
      ->PhysicsHavokRigidBody::setLinearVelocity(*reinterpret_cast<const G4Vec3f *>(a2));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_687F60  (binary VA: 0x687f60)
// Original: sub_687F60
// ----------------------------------------------------------------------------
int sub_687F60(const void *a1_raw, int a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int v2;
  int v3;
  int result;
  int v5;

  v2 = *(uint32_t *)(a1 + 148);
  if ( v2 == 0 )
    return 0;
  v3 = *(uint32_t *)(v2 + 24);
  if ( a2 < 0 || v3 == 0 )
    return 0;
  result = 0;
  if ( a2 < *(uint8_t *)(*(uint32_t *)(v3 + 28) + 32) )
  {
    v5 = *(uint32_t *)(*(uint32_t *)(v3 + 76) + 224 * a2 + 36);
    if ( v5 != 0 )
      return *(uint32_t *)(v5 + 12);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_687FB0  (binary VA: 0x687fb0)
// Original: sub_687FB0
// ----------------------------------------------------------------------------
float * sub_687FB0(int a1, uint32_t *a2, float *a3, float *a4)
{
  float *v4;
  float v5; // xmm3_4
  float v6; // xmm2_4
  float v7; // xmm5_4
  float v8; // xmm7_4
  float v9; // xmm0_4
  int v10;
  float v11; // xmm4_4
  int v12;
  int v13;
  float *v14;
  float v15; // xmm0_4
  float v16; // xmm6_4
  float v17; // xmm5_4
  float v18; // xmm4_4
  float v19; // xmm3_4
  float v20; // xmm2_4
  float v21; // xmm1_4
  float v22; // xmm0_4
  float v23; // xmm7_4
  float v24; // xmm4_4
  float v26; // xmm6_4
  float v27; // xmm5_4
  float v28; // xmm2_4
  float v29; // xmm2_4
  float v30; // xmm0_4
  int v31;
  float v32;
  float v33;
  float v34;
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;
  float v40;
  float v41[7];

  v4 = (float *)a2[19];
  v5 = v4[20];
  v31 = a2[7];
  v6 = v4[24];
  v7 = v4[26];
  v8 = v4[27];
  v32 = fminf(v5, v6);
  v9 = v4[25];
  v10 = *(char *)(v31 + 32);
  v34 = fminf(v4[22], v7);
  v36 = fmaxf(v5, v6);
  v38 = fmaxf(v7, v4[22]);
  v33 = fminf(v4[21], v9);
  v11 = v4[23];
  v37 = fmaxf(v4[21], v9);
  v35 = fminf(v11, v8);
  v39 = fmaxf(v11, v8);
  if ( v10 > 1 )
  {
    v12 = 56;
    v13 = 1;
    do
    {
      v14 = &v4[v12];
      ++v13;
      v15 = v4[v12 + 27];
      v12 += 56;
      v16 = v14[20];
      v40 = v15;
      v17 = v14[24];
      v18 = v14[21];
      v19 = v14[25];
      v20 = v14[22];
      v21 = v14[26];
      v32 = fminf(fminf(v16, v17), v32);
      v36 = fmaxf(fmaxf(v17, v16), v36);
      v33 = fminf(fminf(v18, v19), v33);
      v37 = fmaxf(fmaxf(v19, v18), v37);
      v34 = fminf(fminf(v20, v21), v34);
      v22 = v14[23];
      v38 = fmaxf(fmaxf(v21, v20), v38);
      v35 = fminf(fminf(v40, v22), v35);
      v39 = fmaxf(fmaxf(v22, v40), v39);
    }
    while ( v13 < v10 );
  }
  hkVector4f::setRotatedDir((hkVector4f::Self *)v41, (const hkMatrix3f::Self *)(a2[6] + 240), (const hkVector4f::Self *)(v31 + 48));
  v23 = 1.0 - v41[0];
  v24 = -v41[3];
  v26 = 1.0 - v41[1];
  v27 = 1.0 - v41[2];
  v28 = (float)((float)((float)(1.0 - v41[0]) * 0.5) * (float)(v32 + v36)) + (float)(v36 * v41[0]);
  *a3 = v28;
  a3[1] = (float)((float)(v26 * 0.5) * (float)(v33 + v37)) + (float)(v37 * v41[1]);
  a3[2] = (float)((float)(v27 * 0.5) * (float)(v34 + v38)) + (float)(v38 * v41[2]);
  v29 = (float)(v28 * v23) + (float)(v32 * v41[0]);
  a3[3] = (float)((float)(0.5 * v24) * (float)(v35 + v39)) + (float)(v39 * v41[3]);
  v30 = v33 * v41[1];
  *a4 = v29;
  a4[1] = v30 + (float)(v26 * a3[1]);
  a4[2] = (float)(v34 * v41[2]) + (float)(v27 * a3[2]);
  a4[3] = (float)(v35 * v41[3]) + (float)(v24 * a3[3]);
  return a3;
}

// ----------------------------------------------------------------------------
// Function: sub_6885D0  (binary VA: 0x6885d0)
// Original: sub_6885D0
// ----------------------------------------------------------------------------
uint32_t * sub_6885D0(uint32_t *a1, const void *a2_raw, int a3)
{
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  uint32_t *result;
  int v4;
  int v5;
  uint32_t *v6;
  int v7;
  int v8;
  int v9;

  result = a1;
  v4 = *(uint32_t *)(a2 + 148);
  if ( v4 != 0
    && (v5 = *(uint32_t *)(v4 + 24), a3 >= 0)
    && v5 != 0
    && a3 < *(uint8_t *)(*(uint32_t *)(v5 + 28) + 32) )
  {
    v6 = (uint32_t *)(*(uint32_t *)(v5 + 76) + 224 * a3);
    v7 = v6[5];
    v8 = v6[6];
    v9 = v6[4];
    a1[1] = v7;
    *a1 = v9;
    a1[2] = v8;
  }
  else
  {
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_688820  (binary VA: 0x688820)
// Original: PhysicsHavokRigidBody::_isRigidBodyTouchingGround
// ----------------------------------------------------------------------------
int sub_688820(int *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11)
{
  (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7; (void)a8; (void)a9; (void)a10; (void)a11;
  return reinterpret_cast<const PhysicsHavokRigidBody *>(a1)
      ->PhysicsHavokRigidBody::_isRigidBodyTouchingGround() ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_688A00  (binary VA: 0x688a00)
// Original: sub_688A00
// ----------------------------------------------------------------------------
int sub_688A00(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11)
{
  if ( *(uint32_t *)(a1 + 104) != 0 )
    return sub_688820((int *)(a1 + 100), a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
  else
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_688A20  (binary VA: 0x688a20)
// Original: sub_688A20
// ----------------------------------------------------------------------------
int sub_688A20(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11)
{
  if ( *(uint32_t *)(a1 + 100) != 0 )
    return sub_688820((int *)(a1 + 96), a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
  else
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_688A40  (binary VA: 0x688a40)
// Original: sub_688A40
// ----------------------------------------------------------------------------
int sub_688A40(int a1)
{
  int v1;
  int v2;
  int *v3;
  int result;
  uint32_t *v5;
  int v6;
  int v10;
  uint32_t *v11;
  int v12;
  int v14;
  int v15;
  struct alignas(4) {
    int v16;
    int v17;
    int v18;
  } s_v16;
  struct alignas(4) {
    int v21;
    int v22;
    int v23;
  } s_v21;

  v1 = *(uint32_t *)(a1 + 24);
  s_v21.v21 = 0;
  s_v21.v22 = 0;
  s_v21.v23 = 0x80000000;
  hkpLinkedCollidable::getCollisionEntriesSorted((int)(*(uint32_t *)(v1 + 24) + 16), (int)(uintptr_t)&s_v21.v21, nullptr);
  v15 = s_v21.v22;
  if ( s_v21.v22 <= 0 )
  {
LABEL_5:
    result = 0;
    s_v21.v22 = 0;
    if ( s_v21.v23 >= 0 )
    {
      (*(void (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
        (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
        s_v21.v21,
        8 * s_v21.v23);
      return 0;
    }
  }
  else
  {
    v2 = 0;
    while ( 1 )
    {
      v3 = *(int **)(*(uint32_t *)(s_v21.v21 + 8 * v2) + 8);
      if ( v3[2] == 0 )
      {
        s_v16.v16 = 0;
        s_v16.v17 = 0;
        s_v16.v18 = 0x80000000;
        v14 = *v3;
        v11 = (uint32_t *)(s_v21.v21 + 8 * v2);
        G4_VCALL<void>(v3, 56, &s_v16.v16);
        v5 = nullptr;
        if ( s_v16.v17 != 0 )
        {
          v12 = *v11;
          v14 = *(uint32_t *)(v12 + 16) + *(char *)(*(uint32_t *)(v12 + 16) + 16);
          if ( v14 == *(uint32_t *)(*(uint32_t *)(a1 + 24) + 24) )
          {
            v6 = *(char *)(*(uint32_t *)(v12 + 20) + 16) + *(uint32_t *)(v12 + 20);
            if ( v14 != v6 )
              v5 = *(uint32_t **)(v6 + 12);
          }
          else
          {
            v5 = *(uint32_t **)(v14 + 12);
          }
        }
        s_v16.v17 = 0;
        if ( s_v16.v18 >= 0 )
        {
          v10 = hkContainerHeapAllocator::s_alloc;
          v11 = v5;
          (*(void (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
            (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
            s_v16.v16,
            2 * (s_v16.v18 & 0x3FFFFFFF));
          v5 = v11;
        }
        s_v16.v16 = 0;
        s_v16.v18 = 0x80000000;
        if ( v5 != nullptr && G4_VCALL<uint8_t>(v5, 224) != 0 )
          break;
      }
      if ( ++v2 == v15 )
        goto LABEL_5;
    }
    s_v21.v22 = 0;
    if ( s_v21.v23 >= 0 )
      (*(void (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
        (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
        s_v21.v21,
        8 * s_v21.v23);
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_688C50  (binary VA: 0x688c50)
// Original: sub_688C50
// ----------------------------------------------------------------------------
int sub_688C50(int a1, int a2, int a3, uint8_t a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4w3b_688c50)((uint32_t)a1);
}



// ----------------------------------------------------------------------------
// Function: sub_688F40  (binary VA: 0x688f40)
// Original: sub_688F40
// ----------------------------------------------------------------------------
int sub_688F40(int a1)
{
  reinterpret_cast<PhysicsVehicleWheelCollideBase *>(a1)->PhysicsVehicleWheelCollideBase::~PhysicsVehicleWheelCollideBase();
  PhysicsVehicleWheelCollideBase::operator delete(reinterpret_cast<void *>(a1), sizeof(PhysicsVehicleWheelCollideBase));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_689010  (binary VA: 0x689010)
// Original: sub_689010
// ----------------------------------------------------------------------------
int sub_689010(uint32_t *a1, int a2)
{
  return sub_689030((char *)a1 + *(uint32_t *)(*a1 - 280), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_689030  (binary VA: 0x689030)
// Original: sub_689030
// ----------------------------------------------------------------------------
int sub_689030(int *a1, const void *a2_raw)
{
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  char v2;
  int v3;
  int v4;
  int v5;
  int v6;
  hkpAction::Self *v7;
  uint32_t *v9;
  hkpWorld::Self *v10;
  hkpWorld::Self *v11;
  int v12;

  v2 = *(uint8_t *)(G4_VCALL<int>(a1, 12) + 232);
  if ( v2 != 5 && v2 != 4 )
  {
    v3 = *a1;
    v4 = (int)(uintptr_t)(a1) + *(uint32_t *)(*a1 - 12);
    v5 = *(uint32_t *)(v4 + 40);
    if ( v5 == 0 )
    {
      if ( *(uint8_t *)(a2 + 17) == 0 && *(uint8_t *)(a2 + 16) == 0 )
        return 1;
      v11 = (hkpWorld::Self *)((char *)a1 + *(uint32_t *)(*a1 - 12));
      v9 = (uint32_t *)sub_4EBBF0(0x20u, 1);
      v9[1] = *(uint32_t *)a2;
      v9[2] = *(uint32_t *)(a2 + 4);
      v9[3] = *(uint32_t *)(a2 + 8);
      v9[4] = *(uint32_t *)(a2 + 12);
      v9[5] = *(uint32_t *)(a2 + 16);
      v9[6] = *(uint32_t *)(a2 + 20);
      *v9 = (uint32_t)(uintptr_t)(&off_204DDF8);
      v9[7] = (uint32_t)(uintptr_t)(v11);
      *((uint32_t *)v11 + 10) = (uint32_t)(uintptr_t)(v9);
      v3 = *a1;
      v4 = (int)(uintptr_t)(a1) + *(uint32_t *)(*a1 - 12);
      v5 = *(uint32_t *)(v4 + 40);
    }
    v10 = *(hkpWorld::Self **)(*(uint32_t *)(v4 + 28) + 180);
    v12 = (*(int (**)(int *))(v3 + 12))(a1);
    v6 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
    v7 = (hkpAction::Self *)G4_VCALL<int>(v6, 8, 64);
    sub_6CB430(v7, v5, v12);
    if ( *(uint32_t *)((*(int (**)(int *))(*a1 + 12))(a1) + 8) != 0 )
      hkpWorld::addAction(v10, v7);
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_689190  (binary VA: 0x689190)
// Original: sub_689190
// ----------------------------------------------------------------------------
float * sub_689190(float *result, float *a2, float *a3)
{
  float v3; // xmm5_4
  float v4; // xmm6_4
  float v5; // xmm3_4
  float v6; // xmm4_4
  float v7; // xmm2_4
  float v8; // xmm1_4
  float v9;
  float v10;

  v3 = a3[2];
  v9 = a2[1];
  v4 = a2[2];
  v10 = a3[1];
  v5 = *a3;
  v6 = *a2;
  v7 = a3[3];
  v8 = a2[3];
  *result = (float)((float)((float)(v7 * *a2) + (float)(*a3 * v8)) + (float)(v9 * v3)) - (float)(v10 * v4);
  result[1] = (float)((float)((float)(v9 * v7) + (float)(v10 * v8)) + (float)(v5 * v4)) - (float)(v3 * v6);
  result[2] = (float)((float)((float)(v4 * v7) + (float)(v3 * v8)) + (float)(v6 * v10)) - (float)(v5 * v9);
  result[3] = (float)((float)(v8 * v7) - (float)((float)(v5 * v6) + (float)(v3 * v4))) - (float)(v10 * v9);
  return result;
}



// ----------------------------------------------------------------------------
// Function: sub_689330  (binary VA: 0x689330)
// Original: sub_689330
// ----------------------------------------------------------------------------
int sub_689330(int a1)
{
  reinterpret_cast<PhysicsVehicleRayCastWheelCollide *>(a1)->PhysicsVehicleRayCastWheelCollide::~PhysicsVehicleRayCastWheelCollide();
  PhysicsVehicleRayCastWheelCollide::operator delete(reinterpret_cast<void *>(a1), sizeof(PhysicsVehicleRayCastWheelCollide));
  return 0;
}



// ----------------------------------------------------------------------------
// Function: sub_689CB0  (binary VA: 0x689cb0)
// Original: sub_689CB0
// ----------------------------------------------------------------------------
long double sub_689CB0(uint32_t *a1, int a2, float a3)
{
  return sub_689CC0((const uint8_t *)(a1) + *(uint32_t *)(*a1 - 80), a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_689CC0  (binary VA: 0x689cc0)
// Original: sub_689CC0
// ----------------------------------------------------------------------------
long double sub_689CC0(const void *a1, int a2, float a3)
{
  long double result; // fst7
  int v4;
  int v5;
  uint32_t *v6;
  int v7;
  int v8;
  int v9;
  float *v10;
  int v11;
  float *v12;

  result = a3;
  if ( G4_VCALL<int>(a1, 8) == 0 )
    return result;
  v4 = G4_VCALL<int>(a1, 8);
  v5 = *(uint32_t *)(v4 + 128);
  result = a3;
  if ( v5 <= 0 )
    return result;
  v6 = *(uint32_t **)(v4 + 124);
  v7 = 0;
  if ( a2 == *v6 )
  {
LABEL_9:
    v8 = G4_VCALL<int>(a1, 8);
    v9 = *(uint32_t *)(v8 + 128);
    if ( v9 > 0 )
    {
      v10 = *(float **)(v8 + 124);
      v11 = 0;
      if ( a2 == *(uint32_t *)v10 )
      {
        v12 = v10;
        return v12[2];
      }
      while ( ++v11 != v9 )
      {
        v12 = &v10[4 * v11];
        if ( a2 == *(uint32_t *)v12 )
          return v12[2];
      }
    }
    return 0.0;
  }
  while ( ++v7 != v5 )
  {
    if ( a2 == v6[4 * v7] )
      goto LABEL_9;
  }
  return a3;
}

// ----------------------------------------------------------------------------
// Function: sub_689D80  (binary VA: 0x689d80)
// Original: sub_689D80
// ----------------------------------------------------------------------------
int sub_689D80(uint32_t *a1, int a2, int a3)
{
  return sub_689D90((char *)a1 + *(uint32_t *)(*a1 - 76), a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_689D90  (binary VA: 0x689d90)
// Original: sub_689D90
// ----------------------------------------------------------------------------
int sub_689D90(const void *a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  uint32_t *v7;
  int v8;
  int v10;
  int v11;
  uint32_t *v12;
  int v13;
  uint32_t *v14;

  v3 = G4_VCALL<int>(a1, 8);
  v4 = a3;
  if ( v3 == 0 )
    return v4;
  v5 = G4_VCALL<int>(a1, 8);
  v6 = *(uint32_t *)(v5 + 128);
  v4 = a3;
  if ( v6 <= 0 )
    return v4;
  v7 = *(uint32_t **)(v5 + 124);
  v8 = 0;
  if ( a2 != *v7 )
  {
    while ( ++v8 != v6 )
    {
      if ( a2 == v7[4 * v8] )
        goto LABEL_9;
    }
    return a3;
  }
LABEL_9:
  v10 = G4_VCALL<int>(a1, 8);
  v11 = *(uint32_t *)(v10 + 128);
  v4 = 0;
  if ( v11 <= 0 )
    return v4;
  v12 = *(uint32_t **)(v10 + 124);
  v13 = 0;
  if ( a2 == *v12 )
  {
    v14 = v12;
    return v14[2];
  }
  else
  {
    while ( ++v13 != v11 )
    {
      v14 = &v12[4 * v13];
      if ( a2 == *v14 )
        return v14[2];
    }
    return 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_689E50  (binary VA: 0x689e50)
// Original: sub_689E50
// ----------------------------------------------------------------------------
int sub_689E50(int a1, int a2)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  uint32_t *v13;
  int v14;
  char *v15;
  int v16; // xmm0_4
  int result;
  union { int v18; int v19; };
  alignas(4) uint8_t v21[32];

  v3 = *(uint32_t *)(a1 + 24);
  v4 = *(uint32_t *)(v3 + 48);
  v18 = *(uint32_t *)(v3 + 28);
  v5 = *(char *)(v18 + 32);
  v6 = *(uint32_t *)(v4 + 16) & 0x3FFFFFFF;
  if ( v5 > v6 )
  {
    v7 = 2 * v6;
    if ( v7 < v5 )
      v7 = *(char *)(v18 + 32);
    hkArrayUtil::reserve(
      (hkArrayUtil::Self *)v21,
      (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
      (void *)(v4 + 8),
      v7,
      12);
  }
  *(uint32_t *)(v4 + 12) = v5;
  if ( *(char *)(v18 + 32) > 0 )
  {
    v8 = 0;
    do
    {
      v9 = 12 * v8;
      *(uint32_t *)(*(uint32_t *)(v4 + 8) + v9) = *(uint32_t *)(a2 + 4 * v8 + 1116);
      *(uint8_t *)(*(uint32_t *)(v4 + 8) + v9 + 8) = *(uint8_t *)(a2 + v8 + 1180);
      v10 = *(uint32_t *)(a2 + 4 * v8++ + 1196);
      *(uint32_t *)(*(uint32_t *)(v4 + 8) + v9 + 4) = v10;
    }
    while ( v8 < *(char *)(v18 + 32) );
  }
  *(uint32_t *)(v4 + 20) = *(uint32_t *)(a2 + 1260);
  *(float *)(v4 + 24) = 0.2777778f * *(float *)(a2 + 1264);
  v11 = *(uint32_t *)(a1 + 24);
  v12 = *(uint32_t *)(v11 + 28);
  v19 = *(uint32_t *)(v11 + 44);
  if ( *(char *)(v12 + 32) > 0 )
  {
    v13 = (uint32_t *)a2;
    v14 = 0;
    do
    {
      v15 = (char *)v13 - a2;
      *(uint32_t *)&v15[*(uint32_t *)(v12 + 140) + 12] = v13[69];
      *(uint32_t *)&v15[*(uint32_t *)(v12 + 140) + 24] = v13[72];
      v16 = v13[70];
      v13 += 10;
      *(uint32_t *)&v15[*(uint32_t *)(v12 + 140) + 16] = v16;
      *(uint32_t *)(*(uint32_t *)(v19 + 40) + 4 * v14) = *(uint32_t *)(a2 + 4 * v14 + 1012);
      ++v14;
    }
    while ( v14 < *(char *)(v12 + 32) );
  }
  result = *(uint32_t *)(a2 + 256);
  *(uint32_t *)(v12 + 112) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_68A1B0  (binary VA: 0x68a1b0)
// Original: sub_68A1B0
// ----------------------------------------------------------------------------
float * sub_68A1B0(float *a1, const void *a2_raw, int a3)
{
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  float *result;
  int v4;
  uint32_t *v5;
  int v6;
  float v7; // xmm2_4
  float *v8;
  float v9; // xmm2_4
  float v10; // xmm1_4
  float v11; // xmm0_4
  float v12; // xmm2_4

  result = a1;
  v4 = *(uint32_t *)(a2 + 148);
  if ( v4 != 0
    && (v5 = *(uint32_t **)(v4 + 24), a3 >= 0)
    && v5 != nullptr
    && (v6 = v5[7], a3 < *(uint8_t *)(v6 + 32)) )
  {
    v7 = *(float *)(v5[19] + 224 * a3 + 112);
    v8 = (float *)(*(uint32_t *)(v5[13] + 8) + 48 * a3);
    v9 = fmaxf(v7, 0.0) + *(float *)(*(uint32_t *)(v6 + 140) + 40 * a3);
    v10 = (float)((float)(v8[5] * v9) + v8[1]) * 100.0;
    v11 = (float)((float)(v8[6] * v9) + v8[2]) * 100.0;
    v12 = (float)((float)(v9 * v8[4]) + *v8) * 100.0;
    a1[1] = v10;
    a1[2] = v11;
    *a1 = v12;
  }
  else
  {
    *a1 = 0.0;
    a1[1] = 0.0;
    a1[2] = 0.0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_68AF20  (binary VA: 0x68af20)
// Original: PhysicsHavokRigidBody::getAabb
// ----------------------------------------------------------------------------
float * sub_68AF20(float *a1, int a2, char a3, float a4, float a5, float a6, int a7, float a8, float a9, float a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27)
{
  (void)a4; (void)a5; (void)a6; (void)a7; (void)a8; (void)a9; (void)a10; (void)a11; (void)a12;
  (void)a13; (void)a14; (void)a15; (void)a16; (void)a17; (void)a18; (void)a19; (void)a20;
  (void)a21; (void)a22; (void)a23; (void)a24; (void)a25; (void)a26; (void)a27;
  *reinterpret_cast<G4AABBox3Df *>(a1) =
      reinterpret_cast<const PhysicsHavokRigidBody *>(static_cast<uintptr_t>(a2))
          ->PhysicsHavokRigidBody::getAabb(a3 != 0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_68B230  (binary VA: 0x68b230)
// Original: sub_68B230
// ----------------------------------------------------------------------------
int sub_68B230(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int v1;
  int v2;
  char v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v10;

  v10 = 0;
  v1 = *(uint32_t *)(a1 + 148);
  if ( v1 != 0 )
  {
    v2 = *(uint32_t *)(v1 + 24);
    if ( v2 != 0 )
    {
      v3 = *(uint8_t *)(*(uint32_t *)(v2 + 28) + 32);
      if ( v3 > 0 )
      {
        v4 = *(uint32_t *)(v1 + 24);
        v5 = 0;
        v6 = 0;
        while ( 1 )
        {
          v7 = *(uint32_t *)(*(uint32_t *)(v2 + 76) + v5 + 36);
          if ( v7 == 0 )
            goto LABEL_6;
          v8 = *(uint32_t *)(v7 + 12);
          if ( v8 == 0 )
            goto LABEL_6;
          if ( G4_VCALL<uint8_t>(v8, 224) == 0 )
            break;
          v4 = *(uint32_t *)(v1 + 24);
          ++v10;
          ++v6;
          v5 += 224;
          v3 = *(uint8_t *)(*(uint32_t *)(v4 + 28) + 32);
          if ( v6 >= v3 )
            return v10;
LABEL_7:
          v2 = v4;
        }
        v4 = *(uint32_t *)(v1 + 24);
        v3 = *(uint8_t *)(*(uint32_t *)(v4 + 28) + 32);
LABEL_6:
        ++v6;
        v5 += 224;
        if ( v6 >= v3 )
          return v10;
        goto LABEL_7;
      }
    }
  }
  return v10;
}

// ----------------------------------------------------------------------------
// Function: sub_68B2E0  (binary VA: 0x68b2e0)
// Original: sub_68B2E0
// ----------------------------------------------------------------------------
int sub_68B2E0(uint32_t *a1, int a2, int a3)
{
  uint32_t *v3;
  int address;
  int v5;
  int v6;
  int v7;
  int v8;
  int32_t v9; // ett
  uint32_t *v10;
  int v11;
  int v12;
  int v13;
  uint32_t *v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  unsigned int v25;
  bool v26; // cc
  int v27;
  unsigned int v28;
  unsigned int v29;
  g4_int128_t *v30;
  unsigned int v31;
  int savedregs;
  int v33;
  int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  union { int v39; int **v40; int v41; };
  int v42;
  union { int v43; int v44; };
  union { int v45; unsigned int v46; };
  union { int v47; unsigned int v48; };
  union { int v49; uint32_t *v50; int v51; };
  union { int v52; int v53; signed int v54; };
  uint32_t v55[3];
  hkArrayUtil::Self *v56;

  v56 = (hkArrayUtil::Self *)&a1;
  v3 = a1;
  v39 = a3;
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v5 = (*(int (**)(uint32_t, int, int, int, int, int, int, int, int, int, int, int, int, int, int, uint32_t, uint32_t, uint32_t))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
         *(uint32_t *)(*(uint32_t *)address + 44),
         128,
         v33,
         v34,
         v35,
         v36,
         v37,
         v38,
         v39,
         v42,
         v43,
         v45,
         v47,
         v49,
         v52,
         v55[0],
         v55[1],
         v55[2]);
  *(uint32_t *)(v5 + 4) = -65535;
  *(uint8_t *)(v5 + 8) = 0;
  *(uint32_t *)(v5 + 12) = 0;
  *(uint32_t *)(v5 + 16) = 0;
  *(uint32_t *)(v5 + 20) = 0;
  *(uint32_t *)(v5 + 24) = 0x80000000;
  *(uint32_t *)(v5 + 28) = 0;
  *(uint32_t *)(v5 + 32) = 0;
  *(uint32_t *)(v5 + 36) = 0;
  *(uint32_t *)(v5 + 40) = 0;
  *(uint8_t *)(v5 + 44) = 1;
  *(uint32_t *)(v5 + 80) = 0;
  *(uint32_t *)(v5 + 84) = 0;
  *(uint32_t *)(v5 + 88) = 0x80000000;
  *(uint32_t *)(v5 + 92) = 0;
  *(uint32_t *)(v5 + 96) = 0;
  *(uint32_t *)(v5 + 100) = 0x80000000;
  *(uint32_t *)(v5 + 104) = 0;
  *(uint32_t *)(v5 + 108) = 0;
  *(uint32_t *)(v5 + 112) = 0x80000000;
  *(uint8_t *)(v5 + 9) = 3;
  *(uint8_t *)(v5 + 10) = 3;
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_2052408);
  *(uint32_t *)(v5 + 36) = v3[9];
  *(uint32_t *)(v5 + 32) = v3[8];
  *(uint32_t *)(v5 + 12) = v3[3];
  v6 = **v40;
  v7 = 0;
  *(uint32_t *)(v5 + 40) = v6;
  if ( *(uint16_t *)(v6 + 6) != 0 )
  {
    v50 = v3;
    do
    {
      HIWORD(v8) = HIWORD(*(uint32_t *)(v6 + 4));
      LOWORD(v8) = 0;
      v9 = *(uint32_t *)(v6 + 4);
    }
    while ( v9 != __sync_val_compare_and_swap((volatile int32_t *)(v6 + 4), v9, v8 | (uint16_t)(v9 + 1)) );
    v3 = v50;
    v7 = *(uint32_t *)(v5 + 88) & 0x3FFFFFFF;
  }
  v10 = (uint32_t *)v3[10];
  *(uint32_t *)(v5 + 48) = v10[40];
  *(uint32_t *)(v5 + 52) = v10[41];
  *(uint32_t *)(v5 + 56) = v10[42];
  *(uint32_t *)(v5 + 60) = v10[43];
  *(uint32_t *)(v5 + 64) = v10[44];
  *(uint32_t *)(v5 + 68) = v10[45];
  *(uint32_t *)(v5 + 72) = v10[46];
  *(uint32_t *)(v5 + 76) = v10[47];
  v53 = v3[21];
  if ( v53 > v7 )
  {
    v11 = 2 * v7;
    if ( v11 < v53 )
      v11 = v3[21];
    hkArrayUtil::reserve(
      (hkArrayUtil::Self *)v55,
      (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
      (void *)(v5 + 80),
      v11,
      80);
  }
  v12 = *(uint32_t *)(v5 + 84);
  v13 = v53 - v12;
  v14 = (uint32_t *)(*(uint32_t *)(v5 + 80) + 80 * v12);
  if ( v13 > 0 )
  {
    v15 = 0;
    do
    {
      ++v15;
      v14[4] = 1065353216;
      v14[5] = -1;
      v14[16] = 0;
      v14[8] = -1;
      v14[17] = 0;
      v14 += 20;
    }
    while ( v15 != v13 );
  }
  v16 = *(uint32_t *)(v5 + 100);
  *(uint32_t *)(v5 + 84) = v53;
  v17 = v16 & 0x3FFFFFFF;
  v18 = v3[24];
  if ( v18 > v17 )
  {
    v19 = 2 * v17;
    v41 = v3[24];
    savedregs = 4;
    v56 = (hkArrayUtil::Self *)v55;
    if ( v19 < v18 )
      v19 = v18;
    hkArrayUtil::reserve(
      v56,
      (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
      (void *)(v5 + 92),
      v19,
      savedregs);
    v18 = v41;
  }
  v20 = *(uint32_t *)(v5 + 112);
  *(uint32_t *)(v5 + 96) = v18;
  v21 = v20 & 0x3FFFFFFF;
  v22 = v3[27];
  v51 = v22;
  if ( v22 > v21 )
  {
    v23 = 2 * v21;
    savedregs = 4;
    v56 = (hkArrayUtil::Self *)v55;
    if ( v23 < v22 )
      v23 = v22;
    hkArrayUtil::reserve(
      v56,
      (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
      (void *)(v5 + 104),
      v23,
      savedregs);
  }
  v24 = *(uint32_t *)(v5 + 108);
  v25 = v51 - v24;
  v26 = v51 - v24 <= 0;
  v54 = v51 - v24;
  v27 = *(uint32_t *)(v5 + 104) + 4 * v24;
  if ( !v26 )
  {
    v28 = -((uint8_t)(v27 & 0xF) >> 2) & 3;
    if ( v28 > v25 )
      v28 = v25;
    v29 = 0;
    if ( v28 == 0 )
      goto LABEL_26;
    do
      *(uint32_t *)(v27 + 4 * v29++) = 0;
    while ( v28 > v29 );
    if ( v54 != v28 )
    {
LABEL_26:
      v46 = v54 - v28;
      v48 = (v54 - v28) >> 2;
      v44 = 4 * v48;
      if ( 4 * v48 == 0 )
        goto LABEL_34;
      v30 = (g4_int128_t *)(v27 + 4 * v28);
      v31 = 0;
      do
      {
        ++v31;
        *v30++ = 0;
      }
      while ( v31 < v48 );
      v29 += v44;
      if ( v46 != v44 )
      {
LABEL_34:
        do
          *(uint32_t *)(v27 + 4 * v29++) = 0;
        while ( v54 > (int)v29 );
      }
    }
  }
  *(uint32_t *)(v5 + 108) = v51;
  return v5;
}

// ----------------------------------------------------------------------------
// Function: sub_68BA50  (binary VA: 0x68ba50)
// Original: PhysicsHavokRigidBody::getTransform
// ----------------------------------------------------------------------------
int sub_68BA50(int a1, int a2, int a3, int a4, int a5, int a6, int a7, float a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23)
{
  (void)a3; (void)a4; (void)a5; (void)a6; (void)a7; (void)a8; (void)a9; (void)a10; (void)a11;
  (void)a12; (void)a13; (void)a14; (void)a15; (void)a16; (void)a17; (void)a18; (void)a19;
  (void)a20; (void)a21; (void)a22; (void)a23;
  *reinterpret_cast<G4Mat4f *>(static_cast<uintptr_t>(a1)) =
      reinterpret_cast<const PhysicsHavokRigidBody *>(static_cast<uintptr_t>(a2))
          ->PhysicsHavokRigidBody::getTransform();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_68BBD0  (binary VA: 0x68bbd0)
// Original: virtual-base thunk to PhysicsHavokRigidBody::getShapeTransform (0x68bbf0)
// ----------------------------------------------------------------------------
int sub_68BBD0(int a1)
{
  // Dead 1-arg legacy stub for the 5-insn virtual-base thunk 0x68bbd0 -> 0x68bbf0
  // (true x86 ABI is 3-arg sret `(out, obj, shapeKey)`; 0 callers in C++/Recovered,
  // native vtables dispatch through PhysicsHavokRigidBody::getShapeTransform).
  (void)a1;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_68BBF0  (binary VA: 0x68bbf0)
// Original: sub_68BBF0
// ----------------------------------------------------------------------------
int sub_68BBF0(void *sret_ptr, const void *self, int shapeKey)
{
  int sret = (int)(uintptr_t)sret_ptr;
  if ( G4_VCALL<int>(self, 8) != 0 )
  {
    uint32_t shape = *(uint32_t *)(G4_VCALL<int>(self, 8) + 16);
    if ( shape == 0 || *(uint8_t *)(shape + 8) != 16 )
    {
      (*(void (**)(int, const void *))(*(uint32_t *)self + 144))(sret, self);
      return sret;
    }
    uint32_t key = (uint32_t)shapeKey;
    uint32_t parent = 0;
    int32_t childIdx = 0;
    bool found;
    while ( 1 )
    {
      found = shape != 0;
      if ( key == 0xFFFFFFFFu || shape == 0 )
        break;
      if ( *(uint8_t *)(shape + 8) != 16 )
      {
        found = true;
        break;
      }
      uint32_t curKey = key;
      key &= *(uint32_t *)(shape + 28);
      childIdx = (int32_t)(curKey >> (*(int8_t *)(shape + 24) & 31));
      uint32_t nextShape = 0;
      if ( childIdx >= 0 && childIdx < *(int32_t *)(shape + 36) )
        nextShape = *(uint32_t *)(*(uint32_t *)(shape + 32) + (childIdx << 6) + 48);
      parent = shape;
      shape = nextShape;
    }
    if ( parent != 0 && found )
    {
      alignas(16) uint8_t xform[64];
      float mat[16];
      hkQsTransformf::copyToTransform((hkQsTransformf::Self *)(*(uint32_t *)(parent + 32) + (childIdx << 6)), (hkTransformf::Self *)xform);
      hkTransformf::get4x4ColumnMajor((hkTransformf::Self *)xform, mat);
      memcpy((void *)sret, mat, 64);
      *(float *)(sret + 48) = *(float *)(xform + 48) * 100.0f;
      *(float *)(sret + 52) = *(float *)(xform + 52) * 100.0f;
      *(float *)(sret + 56) = *(float *)(xform + 56) * 100.0f;
      return sret;
    }
  }
  memset((void *)sret, 0, 64);
  *(float *)sret = 1.0f;
  *(float *)(sret + 20) = 1.0f;
  *(float *)(sret + 40) = 1.0f;
  *(float *)(sret + 60) = 1.0f;
  return sret;
}

// ----------------------------------------------------------------------------
// Function: sub_68BEE0  (binary VA: 0x68bee0)
// Original: sub_68BEE0
// ----------------------------------------------------------------------------
int sub_68BEE0(const void *a1_ptr, const void *a2_raw, int a3)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  int v3;
  uint16_t *v5;
  unsigned int v6;
  uint16_t *v7;

  v3 = *(uint32_t *)(a2 + 60);
  if ( v3 != 0 )
  {
    sub_670AE0(a1, v3, a3);
  }
  else
  {
    v5 = (uint16_t *)a1;
    v6 = 64;
    if ( (a1 & 1) != 0 )
    {
      *(uint8_t *)a1 = 0;
      v5 = (uint16_t *)(a1 + 1);
      LOBYTE(v6) = 63;
    }
    if ( ((uint8_t)(uintptr_t)(v5) & 2) != 0 )
    {
      *v5 = 0;
      v6 -= 2;
      ++v5;
    }
    memset(v5, 0, 4 * (v6 >> 2));
    v7 = &v5[2 * (v6 >> 2)];
    if ( (v6 & 2) != 0 )
      *v7++ = 0;
    if ( (v6 & 1) != 0 )
      *(uint8_t *)v7 = 0;
    *(uint32_t *)a1 = 1065353216;
    *(uint32_t *)(a1 + 20) = 1065353216;
    *(uint32_t *)(a1 + 40) = 1065353216;
    *(uint32_t *)(a1 + 60) = 1065353216;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_68BFD0  (binary VA: 0x68bfd0)
// Original: PhysicsHavokRigidBody::getTransformApprox
// ----------------------------------------------------------------------------
int sub_68BFD0(long double a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, float a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, char a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, float a37, float a38, float a39)
{
  (void)a1; (void)a4; (void)a5; (void)a6; (void)a7; (void)a8; (void)a9; (void)a10; (void)a11;
  (void)a12; (void)a13; (void)a14; (void)a15; (void)a16; (void)a17; (void)a18; (void)a19; (void)a20;
  (void)a21; (void)a22; (void)a23; (void)a24; (void)a25; (void)a26; (void)a27; (void)a28; (void)a29;
  (void)a30; (void)a31; (void)a32; (void)a33; (void)a34; (void)a35; (void)a36; (void)a37; (void)a38; (void)a39;
  *reinterpret_cast<G4Mat4f *>(static_cast<uintptr_t>(a2)) =
      reinterpret_cast<const PhysicsHavokRigidBody *>(static_cast<uintptr_t>(a3))
          ->PhysicsHavokRigidBody::getTransformApprox();
  return a2;
}

// ----------------------------------------------------------------------------
// Function: sub_68C2B0  (binary VA: 0x68c2b0)
// Original: virtual-base thunk to PhysicsCharacterBody::Create
// ----------------------------------------------------------------------------
int sub_68C2B0(uint32_t *a1, int a2)
{
  const int32_t vbaseOffset = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*a1) - 20);
  auto *const self = reinterpret_cast<PhysicsCharacterBody *>(reinterpret_cast<char *>(a1) + vbaseOffset);
  return self->PhysicsCharacterBody::Create(*reinterpret_cast<const PhysicsBodyCInfo *>(static_cast<uintptr_t>(a2))) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_68C2C0  (binary VA: 0x68c2c0)
// Original: PhysicsCharacterBody::Create
// ----------------------------------------------------------------------------
int sub_68C2C0(int *a1, uint32_t *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, void **a20, void **a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, int a48, int a49, int a50, int a51, int a52, int a53, int a54, int a55, int a56, int (**a57)(int))
{
  (void)a3; (void)a4; (void)a5; (void)a6; (void)a7; (void)a8; (void)a9; (void)a10; (void)a11; (void)a12;
  (void)a13; (void)a14; (void)a15; (void)a16; (void)a17; (void)a18; (void)a19; (void)a20; (void)a21; (void)a22;
  (void)a23; (void)a24; (void)a25; (void)a26; (void)a27; (void)a28; (void)a29; (void)a30; (void)a31; (void)a32;
  (void)a33; (void)a34; (void)a35; (void)a36; (void)a37; (void)a38; (void)a39; (void)a40; (void)a41; (void)a42;
  (void)a43; (void)a44; (void)a45; (void)a46; (void)a47; (void)a48; (void)a49; (void)a50; (void)a51; (void)a52;
  (void)a53; (void)a54; (void)a55; (void)a56; (void)a57;
  return reinterpret_cast<PhysicsCharacterBody *>(a1)
      ->PhysicsCharacterBody::Create(*reinterpret_cast<const PhysicsBodyCInfo *>(a2)) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_68C8F0  (binary VA: 0x68c8f0)
// Original: sub_68C8F0
// ----------------------------------------------------------------------------
float * sub_68C8F0(float *a1, const void *a2, float *a3)
{
  float *v3;
  float v4; // xmm6_4
  float v5; // xmm2_4
  float v6; // xmm4_4
  float v7; // xmm5_4
  float v8; // xmm3_4
  float v9; // xmm0_4
  float v10; // xmm7_4
  float v11; // xmm2_4
  float v12; // xmm0_4
  float v14;
  float v15;
  float v16;

  if ( G4_VCALL<int>(a2, 8) != 0 )
  {
    v16 = *a3 * 0.01f;
    v15 = a3[1] * 0.01f;
    v14 = 0.01f * a3[2];
    v3 = (float *)G4_VCALL<int>(a2, 8);
    v4 = v16 - v3[80];
    v5 = v14 - v3[82];
    v6 = v15 - v3[81];
    v7 = v3[113];
    v8 = v3[114];
    v9 = v3[112];
    v10 = v5 * v9;
    v11 = (float)((float)(v5 * v7) + v3[108]) - (float)(v8 * v6);
    v12 = (float)((float)((float)(v9 * v6) + v3[110]) - (float)(v4 * v7)) * 100.0;
    a1[1] = (float)((float)((float)(v4 * v8) + v3[109]) - v10) * 100.0;
    *a1 = v11 * 100.0;
    a1[2] = v12;
  }
  else
  {
    *a1 = 0.0;
    a1[1] = 0.0;
    a1[2] = 0.0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_68CA60  (binary VA: 0x68ca60)
// Original: PhysicsHavokRigidBody::getShapeAabb
// ----------------------------------------------------------------------------
float * sub_68CA60(float *a1, int a2, unsigned int a3, char a4)
{
  *reinterpret_cast<G4AABBox3Df *>(a1) =
      reinterpret_cast<const PhysicsHavokRigidBody *>(static_cast<uintptr_t>(a2))
          ->PhysicsHavokRigidBody::getShapeAabb(a3, a4 != 0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_68CD60  (binary VA: 0x68cd60)
// Original: sub_68CD60
// ----------------------------------------------------------------------------
int sub_68CD60(int a1, uint32_t *a2, int a3_raw, int a4, int a5)
{
  auto *self = reinterpret_cast<PhysicsVehicleWheelCollideBase *>(static_cast<uintptr_t>(a1));
  (void)self;
  const uint8_t wheelIdx = static_cast<uint8_t>(a3_raw);
  const uint8_t *rayCastOut = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(a4));
  uint8_t *wheelCollideOut = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(a5));

  // hkpWorldRayCastOutput: +0x00..+0x08 contactNormal, +0x10 hitFraction, +0x20..+0x3c shapeKeys, +0x44 rootCollidable
  const float normalX = *reinterpret_cast<const float *>(rayCastOut + 0x00);
  const float normalY = *reinterpret_cast<const float *>(rayCastOut + 0x04);
  const float normalZ = *reinterpret_cast<const float *>(rayCastOut + 0x08);

  // hkpVehicleInstance: +0x18 chassis (a2[6]), +0x1c suspension (a2[7]), +0x34 data (a2[13]), +0x4c wheelsInfo (a2[19])
  const uint8_t *vehicleData = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(a2[13]));
  const uint8_t *wheelParamsBase = *reinterpret_cast<const uint8_t *const *>(vehicleData + 0x08);
  const float wheelRadius = *reinterpret_cast<const float *>(wheelParamsBase + 48u * wheelIdx + 0x20);
  const float *wheelInfo = reinterpret_cast<const float *>(static_cast<uintptr_t>(a2[19]) + 224u * wheelIdx);

  // hkpVehicleWheelCollide::CollisionDetectionWheelOutput:
  // +0x00 contactPoint, +0x10 contactNormal, +0x1c suspensionLength, +0x20 contactFriction,
  // +0x24 contactBody, +0x28..+0x44 contactShapeKey[8], +0x48 currentSuspensionLength,
  // +0x4c contactClosingSpeed, +0x50 invNormalDotSuspDir
  *reinterpret_cast<float *>(wheelCollideOut + 0x10) = normalX;
  *reinterpret_cast<float *>(wheelCollideOut + 0x14) = normalY;
  *reinterpret_cast<float *>(wheelCollideOut + 0x18) = normalZ;
  std::memcpy(wheelCollideOut + 0x28, rayCastOut + 0x20, 32);

  const uint8_t *hitCollidable = *reinterpret_cast<const uint8_t *const *>(rayCastOut + 0x44);
  const uint8_t *groundBody = nullptr;
  if ( hitCollidable[0x18] == 1 )
    groundBody = hitCollidable + static_cast<int8_t>(hitCollidable[0x10]);
  *reinterpret_cast<const void **>(wheelCollideOut + 0x24) = groundBody;

  const uint8_t *suspension = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(a2[7]));
  const float *suspParams = reinterpret_cast<const float *>(
      *reinterpret_cast<const uintptr_t *>(suspension + 0x8c) + 40u * wheelIdx);
  const float rayHitDist = (wheelRadius + suspParams[0]) * *reinterpret_cast<const float *>(rayCastOut + 0x10);
  const float suspLength = rayHitDist - suspParams[0];
  *reinterpret_cast<float *>(wheelCollideOut + 0x48) = suspLength;

  const float contactX = (wheelInfo[32] * rayHitDist) + wheelInfo[20];
  const float contactY = (wheelInfo[33] * rayHitDist) + wheelInfo[21];
  const float contactZ = (wheelInfo[34] * rayHitDist) + wheelInfo[22];
  const float contactW = (rayHitDist * wheelInfo[35]) + wheelInfo[23];
  *reinterpret_cast<float *>(wheelCollideOut + 0x1c) = suspLength;
  *reinterpret_cast<float *>(wheelCollideOut + 0x00) = contactX;
  *reinterpret_cast<float *>(wheelCollideOut + 0x04) = contactY;
  *reinterpret_cast<float *>(wheelCollideOut + 0x08) = contactZ;
  *reinterpret_cast<float *>(wheelCollideOut + 0x0c) = contactW;
  *reinterpret_cast<uint32_t *>(wheelCollideOut + 0x20) = *reinterpret_cast<const uint32_t *>(groundBody + 0x8c);

  const float suspDotNormal = ((wheelInfo[33] * normalY) + (wheelInfo[32] * normalX)) + (normalZ * wheelInfo[34]);
  const float minNormalDot = *reinterpret_cast<const float *>(suspension + 0x84);
  if ( -minNormalDot > suspDotNormal )
  {
    const float *chassisBody = reinterpret_cast<const float *>(static_cast<uintptr_t>(a2[6]));
    int32_t suspDotNormalBits = 0;
    std::memcpy(&suspDotNormalBits, &suspDotNormal, sizeof(suspDotNormalBits));

    // hkpRigidBody motion state: +0x140..+0x148 COM, +0x1b0..+0x1b8 linearVel, +0x1c0..+0x1c8 angularVel
    const float groundRelX = contactX - *reinterpret_cast<const float *>(groundBody + 0x140);
    const float groundRelY = contactY - *reinterpret_cast<const float *>(groundBody + 0x144);
    const float groundRelZ = contactZ - *reinterpret_cast<const float *>(groundBody + 0x148);
    const float chassisRelX = contactX - chassisBody[80];
    const float chassisRelY = contactY - chassisBody[81];
    const float chassisRelZ = contactZ - chassisBody[82];

    const float groundAngVelX = *reinterpret_cast<const float *>(groundBody + 0x1c0);
    const float groundAngVelY = *reinterpret_cast<const float *>(groundBody + 0x1c4);
    const float groundAngVelZ = *reinterpret_cast<const float *>(groundBody + 0x1c8);
    const float chassisAngVelX = chassisBody[112];
    const float chassisAngVelY = chassisBody[113];
    const float chassisAngVelZ = chassisBody[114];

    const float relVelX = (((((chassisBody[108] - *reinterpret_cast<const float *>(groundBody + 0x1b0))
                              + (chassisAngVelY * chassisRelZ))
                             + (groundRelY * groundAngVelZ))
                            - (groundAngVelY * groundRelZ))
                           - (chassisRelY * chassisAngVelZ));
    const float relVelY = (((((chassisBody[109] - *reinterpret_cast<const float *>(groundBody + 0x1b4))
                              + (chassisRelX * chassisAngVelZ))
                             + (groundRelZ * groundAngVelX))
                            - (groundRelX * groundAngVelZ))
                           - (chassisAngVelX * chassisRelZ));
    const float relVelZ = (((((chassisBody[110] - *reinterpret_cast<const float *>(groundBody + 0x1b8))
                              + (chassisRelY * chassisAngVelX))
                             + (groundRelX * groundAngVelY))
                            - (chassisRelX * chassisAngVelY))
                           - (groundRelY * groundAngVelX));
    const float relVelDotNormalXY = (relVelY * normalY) + (relVelX * normalX);

    // Havok bit-exact IEEE-754 reciprocal seed + 3 Newton-Raphson iterations for -1 / suspDotNormal
    const int32_t rcpSeedBits =
        (2130706432 - suspDotNormalBits) & ((suspDotNormalBits ^ (suspDotNormalBits + 2139095040)) >> 31);
    float rcpSeed = 0.0f;
    std::memcpy(&rcpSeed, &rcpSeedBits, sizeof(rcpSeed));
    const float rcpIter1 = (2.0f - (rcpSeed * suspDotNormal)) * rcpSeed;
    const float rcpApprox = (2.0f - (rcpIter1 * suspDotNormal)) * rcpIter1;
    const float negInvDot = -((2.0f - (suspDotNormal * rcpApprox)) * rcpApprox);

    *reinterpret_cast<float *>(wheelCollideOut + 0x4c) = (relVelDotNormalXY + (relVelZ * normalZ)) * negInvDot;
    *reinterpret_cast<float *>(wheelCollideOut + 0x50) = negInvDot;
  }
  else
  {
    *reinterpret_cast<float *>(wheelCollideOut + 0x4c) = 0.0f;
    *reinterpret_cast<float *>(wheelCollideOut + 0x50) = 1.0f / minNormalDot;
  }
  return a5;
}

// ----------------------------------------------------------------------------
// Function: sub_68D170  (binary VA: 0x68d170)
// Original: sub_68D170
// ----------------------------------------------------------------------------
int sub_68D170(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4w3b_68d170)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_68D5B0  (binary VA: 0x68d5b0)
// Original: sub_68D5B0
// ----------------------------------------------------------------------------
int sub_68D5B0(int a1, const char *a2, int a3, int a4, unsigned int a5)
{
  int v5;
  int32_t v6; // ett
  uint32_t *v7;
  uint32_t *v8;
  size_t v9;
  void *v10;
  int v11;
  uint32_t *v12;
  int v13;
  uint32_t *v15;
  uint32_t *v16;
  size_t v17;
  const void *v19;
  char v20;
  uint32_t v21[3];
  void *v22;
  alignas(4) char s[1036];

  sprintf(s, "%s_%u_%u", a2, a3, a4);
  if ( *(uint16_t *)(a5 + 6) != 0 )
  {
    do
    {
      HIWORD(v5) = HIWORD(*(uint32_t *)(a5 + 4));
      LOWORD(v5) = 0;
      v6 = *(uint32_t *)(a5 + 4);
    }
    while ( v6 != __sync_val_compare_and_swap((volatile int32_t *)(a5 + 4), v6, v5 | (uint16_t)(v6 + 1)) );
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v21), s, (int)(uintptr_t)(&v20));
  v7 = (uint32_t *)(a1 + 240);
  v8 = *(uint32_t **)(a1 + 240);
  if ( (uint32_t *)(a1 + 240) == v8 )
    goto LABEL_7;
  v19 = (const void *)v21[0];
  v9 = *(uint32_t *)(v21[0] - 12);
  while ( 1 )
  {
    v10 = (void *)v8[2];
    if ( *((uint32_t *)v10 - 3) == v9 )
    {
      v17 = v9;
      v16 = v7;
      v13 = memcmp(v10, v19, v9);
      v9 = v17;
      v7 = v16;
      if ( v13 == 0 )
        break;
    }
    v8 = (uint32_t *)*v8;
    if ( v7 == v8 )
      goto LABEL_7;
  }
  if ( v16 == v8 )
  {
LABEL_7:
    v15 = v7;
    v11 = opNew(0xCu);
    v12 = v15;
    if ( v11 != -8 )
    {
      g4_std::string::construct_copy(v11 + 8, v21);
      v12 = v15;
    }
    sub_1901920(v11, v12);
    g4_std::string::construct_copy(&v22, v21);
    v10 = (void *)sub_6867F0(a1, &v22);
    g4_std::string::Destroy(&v22);
  }
  g4_std::string::Destroy(v21);
  return hkCachedHashMap_hkStringMapOperations_hk_b9db0c::insert(
           (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 264),
           (hkString::Self *)v10,
           a5);
}

// ----------------------------------------------------------------------------
// Function: sub_68D7E0  (binary VA: 0x68d7e0)
// Original: sub_68D7E0
// ----------------------------------------------------------------------------
int sub_68D7E0(uint32_t *a1)
{
  return sub_68D7F0((char *)a1 + *(uint32_t *)(*a1 - 28));
}

// ----------------------------------------------------------------------------
// Function: sub_68D7F0  (binary VA: 0x68d7f0)
// Original: sub_68D7F0
// ----------------------------------------------------------------------------
int sub_68D7F0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;

  result = *(uint32_t *)(a1 + 148);
  if ( result != 0 )
  {
    (*(void (**)(uint32_t))(*(uint32_t *)result + 56))(*(uint32_t *)(a1 + 148));
    (*(void (**)(uint32_t))(**(uint32_t **)(a1 + 148) + 48))(*(uint32_t *)(a1 + 148));
    result = sub_6B4810(*(uint32_t *)(a1 + 148));
    *(uint32_t *)(a1 + 148) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_68D8A0  (binary VA: 0x68d8a0)
// Original: sub_68D8A0
// ----------------------------------------------------------------------------
int sub_68D8A0(uint32_t *a1)
{
  return sub_68D8B0((char *)a1 + *(uint32_t *)(*a1 - 28));
}

// ----------------------------------------------------------------------------
// Function: sub_68D8B0  (binary VA: 0x68d8b0)
// Original: sub_68D8B0
// ----------------------------------------------------------------------------
int sub_68D8B0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;

  result = *(uint32_t *)(a1 + 104);
  if ( result != 0 )
  {
    (*(void (**)(uint32_t))(*(uint32_t *)result + 56))(*(uint32_t *)(a1 + 104));
    (*(void (**)(uint32_t))(**(uint32_t **)(a1 + 104) + 48))(*(uint32_t *)(a1 + 104));
    result = sub_6B4810(*(uint32_t *)(a1 + 104));
    *(uint32_t *)(a1 + 104) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_68D8F0  (binary VA: 0x68d8f0)
// Original: sub_68D8F0
// ----------------------------------------------------------------------------
int sub_68D8F0(uint32_t *a1)
{
  return sub_68D900((char *)a1 + *(uint32_t *)(*a1 - 28));
}

// ----------------------------------------------------------------------------
// Function: sub_68D900  (binary VA: 0x68d900)
// Original: sub_68D900
// ----------------------------------------------------------------------------
int sub_68D900(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;

  result = *(uint32_t *)(a1 + 100);
  if ( result != 0 )
  {
    (*(void (**)(uint32_t))(*(uint32_t *)result + 56))(*(uint32_t *)(a1 + 100));
    (*(void (**)(uint32_t))(**(uint32_t **)(a1 + 100) + 48))(*(uint32_t *)(a1 + 100));
    result = sub_6B4810(*(uint32_t *)(a1 + 100));
    *(uint32_t *)(a1 + 100) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_68D940  (binary VA: 0x68d940)
// Original: sub_68D940
// ----------------------------------------------------------------------------
int sub_68D940(uint32_t *a1)
{
  return sub_68D950((char *)a1 + *(uint32_t *)(*a1 - 28));
}

// ----------------------------------------------------------------------------
// Function: sub_68D950  (binary VA: 0x68d950)
// Original: sub_68D950
// ----------------------------------------------------------------------------
int sub_68D950(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  hkpWorld::Self *v2;
  alignas(4) char v3;

  result = *(uint32_t *)(a1 + 84);
  if ( result != 0 )
  {
    v2 = *(hkpWorld::Self **)(*(uint32_t *)(a1 + *(uint32_t *)(*(uint32_t *)a1 - 12) + 28) + 180);
    if ( *(uint32_t *)(hkpCharacterRigidBody::getRigidBody(*(hkpCharacterRigidBody::Self **)(a1 + 84)) + 8) != 0 )
    {
      hkpWorld::lock(v2);
      hkpWorld::removeEntity((hkpWorld::Self *)&v3, (hkpEntity::Self *)v2, (hkpWorld::Self *)hkpCharacterRigidBody::getRigidBody(*(hkpCharacterRigidBody::Self **)(a1 + 84)));
      hkpWorld::unlock(v2);
    }
    result = sub_6B4810(*(uint32_t *)(a1 + 84));
    *(uint32_t *)(a1 + 84) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_68D9F0  (binary VA: 0x68d9f0)
// Original: sub_68D9F0
// ----------------------------------------------------------------------------
int sub_68D9F0(uint32_t *a1, int a2)
{
  return sub_68DA00((char *)a1 + *(uint32_t *)(*a1 - 20), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_68DA00  (binary VA: 0x68da00)
// Original: sub_68DA00
// ----------------------------------------------------------------------------
int sub_68DA00(uint32_t *a1, const void *a2_raw)
{
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  int v2;
  int address;
  int v5;
  int v6;
  union { int v7; hkpUnaryAction::Self *v8; };
  uint32_t *v9;
  alignas(16) uint32_t v10[4];

  v2 = 0;
  if ( a1[37] == 0 )
  {
    v7 = *(uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28);
    if ( (uint8_t)sub_67B0E0(a1, (uint32_t *)a2) != 0 )
    {
      v9 = (uint32_t *)G4_VCALL<int>(v7, 160, *(uint32_t *)(a2 + 12), 0, 0, 1);
      if ( v9 != nullptr )
      {
        address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
        v8 = (hkpUnaryAction::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                 *(uint32_t *)(*(uint32_t *)address + 44),
                                 36);
        sub_6CB360(v8, (hkpEntity::Self *)v9, (int)(uintptr_t)(a1) + *(uint32_t *)(*a1 - 12));
        a1[37] = (uint32_t)(uintptr_t)(v8);
        hkStringPtr::opAssign((hkStringPtr::Self *)(v9 + 30), *(hkString::Self **)(a2 + 8));
        if ( (uint8_t)sub_6833D0((uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12)), a2) != 0 && v9[2] != 0 )
        {
          v2 = 1;
          G4_VCALL<void>(a1[37], 52);
          v10[3] = 0;
          v5 = *(uint32_t *)(a2 + 112);
          v6 = *(uint32_t *)(a2 + 108);
          v10[2] = *(uint32_t *)(a2 + 116);
          v10[0] = v6;
          v10[1] = v5;
          hkpRigidBody::setCenterOfMassLocal((hkpRigidBody::Self *)v9, (const hkVector4f::Self *)v10);
          v9[3] = (uint32_t)(uintptr_t)((char *)a1 + *(uint32_t *)(*a1 - 12));
          sub_6B4810(v9);
        }
      }
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_68E730  (binary VA: 0x68e730)
// Original: sub_68E730
// ----------------------------------------------------------------------------
int sub_68E730(uint32_t *a1)
{
  reinterpret_cast<PhysicsHavokVehicleBody *>(a1)->PhysicsHavokVehicleBody::~PhysicsHavokVehicleBody();
  PhysicsHavokVehicleBody::operator delete(a1);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_68E800  (binary VA: 0x68e800)
// Original: sub_68E800
// ----------------------------------------------------------------------------
int sub_68E800(uint32_t *a1)
{
  reinterpret_cast<PhysicsHavokVehicleBody *>(a1)->PhysicsHavokVehicleBody::~PhysicsHavokVehicleBody();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_68EBB0  (binary VA: 0x68ebb0)
// Original: sub_68EBB0
// ----------------------------------------------------------------------------
int sub_68EBB0(int a1)
{
  reinterpret_cast<PhysicsVehicleLinearCastWheelCollideBase *>(a1)->PhysicsVehicleLinearCastWheelCollideBase::~PhysicsVehicleLinearCastWheelCollideBase();
  PhysicsVehicleLinearCastWheelCollideBase::operator delete(reinterpret_cast<void *>(a1), sizeof(PhysicsVehicleLinearCastWheelCollideBase));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_68ED40  (binary VA: 0x68ed40)
// Original: sub_68ED40
// ----------------------------------------------------------------------------
int sub_68ED40(uint32_t *a1, int a2)
{
  return sub_68ED50((char *)a1 + *(uint32_t *)(*a1 - 20), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_68ED50  (binary VA: 0x68ed50)
// Original: sub_68ED50
// ----------------------------------------------------------------------------
int sub_68ED50(uint32_t *a1, const void *a2_raw)
{
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  int v2;
  int address;
  int v5;
  int v6;
  float v7; // xmm1_4
  float v8; // xmm0_4
  float v9; // xmm2_4
  union { int v10; hkpUnaryAction::Self *v11; };
  uint32_t *v12;
  alignas(16) uint32_t v13[4];
  alignas(16) float v14[4];
  alignas(16) float v15[12];

  v2 = 0;
  if ( a1[26] == 0 )
  {
    v10 = *(uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28);
    if ( (uint8_t)sub_67AE70(a1, a2) != 0 )
    {
      v12 = (uint32_t *)G4_VCALL<int>(v10, 160, *(uint32_t *)(a2 + 12), 0, 0, 1);
      if ( v12 != nullptr )
      {
        address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
        v11 = (hkpUnaryAction::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                  *(uint32_t *)(*(uint32_t *)address + 44),
                                  36);
        sub_6CB360(v11, (hkpEntity::Self *)v12, (int)(uintptr_t)(a1) + *(uint32_t *)(*a1 - 12));
        a1[26] = (uint32_t)(uintptr_t)(v11);
        hkStringPtr::opAssign((hkStringPtr::Self *)(v12 + 30), *(hkString::Self **)(a2 + 8));
        if ( (uint8_t)sub_6833D0((uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12)), a2) != 0 && v12[2] != 0 )
        {
          G4_VCALL<void>(a1[26], 52);
          v13[3] = 0;
          v5 = *(uint32_t *)(a2 + 116);
          v13[1] = *(uint32_t *)(a2 + 112);
          v6 = *(uint32_t *)(a2 + 108);
          v13[2] = v5;
          v13[0] = v6;
          hkpRigidBody::setCenterOfMassLocal((hkpRigidBody::Self *)v12, (const hkVector4f::Self *)v13);
          v12[3] = (uint32_t)(uintptr_t)((char *)a1 + *(uint32_t *)(*a1 - 12));
          sub_6B4F20(v15);
          v7 = *(float *)(a2 + 96);
          v8 = *(float *)(a2 + 236);
          v9 = *(float *)(a2 + 232);
          v14[3] = 0.0;
          v2 = 1;
          v14[0] = *(float *)(a2 + 228) * v7;
          v14[1] = v9 * v7;
          v14[2] = v8 * v7;
          sub_686730(v15, v14, v15);
          hkpRigidBody::setInertiaLocal((hkpRigidBody::Self *)v12, (const hkMatrix3f::Self *)v15);
          sub_6B4810(v12);
        }
      }
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_68EF50  (binary VA: 0x68ef50)
// Original: sub_68EF50
// ----------------------------------------------------------------------------
int sub_68EF50(uint32_t *a1, int a2)
{
  return sub_68EF60((char *)a1 + *(uint32_t *)(*a1 - 20), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_68EF60  (binary VA: 0x68ef60)
// Original: sub_68EF60
// ----------------------------------------------------------------------------
int sub_68EF60(uint32_t *a1, const void *a2_raw)
{
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  int v2;
  int address;
  int v5;
  int v6;
  float v7; // xmm1_4
  float v8; // xmm0_4
  float v9; // xmm2_4
  union { int v10; hkpUnaryAction::Self *v11; };
  uint32_t *v12;
  alignas(16) uint32_t v13[4];
  alignas(16) float v14[4];
  alignas(16) float v15[12];

  v2 = 0;
  if ( a1[25] == 0 )
  {
    v10 = *(uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28);
    if ( (uint8_t)sub_67AC00(a1, (uint32_t *)a2) != 0 )
    {
      v12 = (uint32_t *)G4_VCALL<int>(v10, 160, *(uint32_t *)(a2 + 12), 0, 0, 1);
      if ( v12 != nullptr )
      {
        address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
        v11 = (hkpUnaryAction::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                  *(uint32_t *)(*(uint32_t *)address + 44),
                                  36);
        sub_6CB360(v11, (hkpEntity::Self *)v12, (int)(uintptr_t)(a1) + *(uint32_t *)(*a1 - 12));
        a1[25] = (uint32_t)(uintptr_t)(v11);
        hkStringPtr::opAssign((hkStringPtr::Self *)(v12 + 30), *(hkString::Self **)(a2 + 8));
        if ( (uint8_t)sub_6833D0((uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12)), a2) != 0 && v12[2] != 0 )
        {
          G4_VCALL<void>(a1[25], 52);
          v13[3] = 0;
          v5 = *(uint32_t *)(a2 + 116);
          v13[1] = *(uint32_t *)(a2 + 112);
          v6 = *(uint32_t *)(a2 + 108);
          v13[2] = v5;
          v13[0] = v6;
          hkpRigidBody::setCenterOfMassLocal((hkpRigidBody::Self *)v12, (const hkVector4f::Self *)v13);
          v12[3] = (uint32_t)(uintptr_t)((char *)a1 + *(uint32_t *)(*a1 - 12));
          sub_6B4F20(v15);
          v7 = *(float *)(a2 + 96);
          v8 = *(float *)(a2 + 236);
          v9 = *(float *)(a2 + 232);
          v14[3] = 0.0;
          v2 = 1;
          v14[0] = *(float *)(a2 + 228) * v7;
          v14[1] = v9 * v7;
          v14[2] = v8 * v7;
          sub_686730(v15, v14, v15);
          hkpRigidBody::setInertiaLocal((hkpRigidBody::Self *)v12, (const hkMatrix3f::Self *)v15);
          sub_6B4810(v12);
        }
      }
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_68F160  (binary VA: 0x68f160)
// Original: sub_68F160
// ----------------------------------------------------------------------------
int sub_68F160(uint32_t *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, char a27)
{
  return sub_68F170(
           (char *)a1 + *(uint32_t *)(*a1 - 20),
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20,
           a21,
           a22,
           a23,
           a24,
           a25,
           a26,
           a27);
}

// ----------------------------------------------------------------------------
// Function: sub_68F170  (binary VA: 0x68f170)
// Original: PhysicsHavokCharacterBody::Create
// ----------------------------------------------------------------------------
int sub_68F170(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, char a27, char a28, int a29, int a30, int a31, float a32, float a33, float a34, int a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, int a48, int a49)
{
  (void)a3; (void)a4; (void)a5; (void)a6; (void)a7; (void)a8; (void)a9; (void)a10; (void)a11; (void)a12;
  (void)a13; (void)a14; (void)a15; (void)a16; (void)a17; (void)a18; (void)a19; (void)a20; (void)a21; (void)a22;
  (void)a23; (void)a24; (void)a25; (void)a26; (void)a27; (void)a28; (void)a29; (void)a30; (void)a31; (void)a32;
  (void)a33; (void)a34; (void)a35; (void)a36; (void)a37; (void)a38; (void)a39; (void)a40; (void)a41; (void)a42;
  (void)a43; (void)a44; (void)a45; (void)a46; (void)a47; (void)a48; (void)a49;
  return reinterpret_cast<PhysicsHavokCharacterBody *>(static_cast<uintptr_t>(a1))
      ->PhysicsHavokCharacterBody::Create(*reinterpret_cast<const PhysicsBodyCInfo *>(static_cast<uintptr_t>(a2))) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_68F930  (binary VA: 0x68f930)
// Original: sub_68F930
// ----------------------------------------------------------------------------
int sub_68F930(int a1, int *a2)
{
  int v2;
  hkpWorld::Self *v3;
  int v4;
  int v5;
  int result;
  uint8_t v7[13];

  v2 = *a2;
  *(uint32_t *)a1 = *a2;
  *(uint32_t *)(a1 + *(uint32_t *)(v2 - 12)) = a2[5];
  *(uint32_t *)(a1 + 80) = a2[6];
  if ( *(uint32_t *)(a1 + 84) != 0 )
  {
    v3 = *(hkpWorld::Self **)(*(uint32_t *)(a1 + *(uint32_t *)(*(uint32_t *)a1 - 12) + 28) + 180);
    if ( *(uint32_t *)(hkpCharacterRigidBody::getRigidBody(*(hkpCharacterRigidBody::Self **)(a1 + 84)) + 8) != 0 )
    {
      hkpWorld::lock(v3);
      hkpWorld::removeEntity((hkpWorld::Self *)v7, (hkpEntity::Self *)v3, (hkpWorld::Self *)hkpCharacterRigidBody::getRigidBody(*(hkpCharacterRigidBody::Self **)(a1 + 84)));
      hkpWorld::unlock(v3);
    }
    sub_6B4810(*(uint32_t *)(a1 + 84));
    *(uint32_t *)(a1 + 84) = 0;
  }
  v4 = a2[3];
  *(uint32_t *)(a1 + 80) = v4;
  *(uint32_t *)(a1 + *(uint32_t *)(v4 - 12) + 80) = a2[4];
  v5 = a2[1];
  *(uint32_t *)a1 = v5;
  *(uint32_t *)(a1 + *(uint32_t *)(v5 - 12)) = a2[2];
  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    result = (*(int (**)(uint32_t))(*(uint32_t *)result + 4))(*(uint32_t *)(a1 + 4));
  *(uint32_t *)(a1 + 4) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_68FF00  (binary VA: 0x68ff00)
// Original: sub_68FF00
// ----------------------------------------------------------------------------
void sub_68FF00(int a1, hkpEntity::Self *a2, int a3, float *a4, float *a5)
{
  hkpEntity::Self *v5;
  int v6;
  int v7;
  uint8_t (***v8)(uint32_t, int, uint32_t *, float *, int);
  float v9; // xmm3_4
  uint8_t (*v10)(uint32_t, int, uint32_t *, float *, int);
  float v11; // xmm2_4
  float v12; // xmm1_4
  float v13; // xmm3_4
  float v14; // xmm2_4
  int v15;
  char v16;
  uint32_t v17[3];
  float v18[10];

  if ( a2 == nullptr )
    return;
  v5 = a2;
  v6 = *((uint32_t *)a2 + 3);
  if ( v6 == 0 )
  {
LABEL_13:
    hkpEntity::activate(v5);
    (*(void (**)(char *, int, float *))(*((uint32_t *)a2 + 56) + 108))((char *)a2 + 224, a3, a4);
    hkpEntity::activate(a2);
    (*(void (**)(char *, int, float *))(*((uint32_t *)a2 + 56) + 116))((char *)a2 + 224, a3, a5);
    return;
  }
  if ( *(uint32_t *)(v6 + 64) == 0 )
  {
    v5 = a2;
    goto LABEL_13;
  }
  v7 = *(uint32_t *)(v6 + 56);
  v15 = v6 + 48;
  if ( v7 != v6 + 48 )
  {
    v16 = 0;
    do
    {
      v8 = *(uint8_t (****)(uint32_t, int, uint32_t *, float *, int))(v7 + 16);
      if ( v8 != nullptr )
      {
        v9 = *a5 * 100.0;
        v10 = **v8;
        v11 = a5[1] * 100.0;
        v18[2] = a5[2] * 100.0;
        v12 = a4[2] * 100.0;
        v18[0] = v9;
        v18[1] = v11;
        v13 = *a4 * 100.0;
        v14 = a4[1] * 100.0;
        *(float *)&v17[2] = v12;
        *(float *)v17 = v13;
        *(float *)&v17[1] = v14;
        if ( v10((uint32_t)(uintptr_t)(v8), a1 + 8, v17, v18, a3) != 0 && v16 == 0 )
        {
          hkpEntity::activate(a2);
          (*(void (**)(char *, int, float *))(*((uint32_t *)a2 + 56) + 108))((char *)a2 + 224, a3, a4);
          hkpEntity::activate(a2);
          (*(void (**)(char *, int, float *))(*((uint32_t *)a2 + 56) + 116))((char *)a2 + 224, a3, a5);
          v16 = 1;
        }
      }
      v7 = sub_19048E0(v7);
    }
    while ( v15 != v7 );
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6902C0  (binary VA: 0x6902c0)
// Original: sub_6902C0
// ----------------------------------------------------------------------------
int sub_6902C0(int *a1, int *a2)
{
  int v2;
  int v3;
  int result;

  sub_65E0C0(a1, a2 + 1);
  v2 = a2[5];
  a1[24] = v2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12) + 96) = a2[6];
  v3 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v3 - 12)) = a2[7];
  result = a2[8];
  a1[24] = result;
  a1[25] = 0;
  return result;
}



// ----------------------------------------------------------------------------
// Function: sub_690460  (binary VA: 0x690460)
// Original: sub_690460
// ----------------------------------------------------------------------------
int sub_690460(int *a1, int *a2)
{
  int v2;
  int v3;
  int v4;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[7];
  a1[24] = a2[8];
  v3 = a1[25];
  if ( v3 != 0 )
  {
    (*(void (**)(int))(*(uint32_t *)v3 + 56))(a1[25]);
    G4_VCALL<void>(a1[25], 48);
    sub_6B4810(a1[25]);
    a1[25] = 0;
  }
  v4 = a2[5];
  a1[24] = v4;
  *(int *)((char *)a1 + *(uint32_t *)(v4 - 12) + 96) = a2[6];
  return sub_65E510(a1, a2 + 1);
}

// ----------------------------------------------------------------------------
// Function: sub_690500  (binary VA: 0x690500)
// Original: sub_690500
// ----------------------------------------------------------------------------
int sub_690500(int *a1, int *a2)
{
  int v2;
  int v3;
  int result;

  sub_65E830(a1, a2 + 1);
  v2 = a2[5];
  a1[25] = v2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12) + 100) = a2[6];
  v3 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v3 - 12)) = a2[7];
  result = a2[8];
  a1[25] = result;
  a1[26] = 0;
  return result;
}



// ----------------------------------------------------------------------------
// Function: sub_6906B0  (binary VA: 0x6906b0)
// Original: sub_6906B0
// ----------------------------------------------------------------------------
int sub_6906B0(int *a1, int *a2)
{
  int v2;
  int v3;
  int v4;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[7];
  a1[25] = a2[8];
  v3 = a1[26];
  if ( v3 != 0 )
  {
    (*(void (**)(int))(*(uint32_t *)v3 + 56))(a1[26]);
    G4_VCALL<void>(a1[26], 48);
    sub_6B4810(a1[26]);
    a1[26] = 0;
  }
  v4 = a2[5];
  a1[25] = v4;
  *(int *)((char *)a1 + *(uint32_t *)(v4 - 12) + 100) = a2[6];
  return sub_65EC90(a1, a2 + 1);
}

// ----------------------------------------------------------------------------
// Function: sub_690750  (binary VA: 0x690750)
// Original: sub_690750
// ----------------------------------------------------------------------------
int sub_690750(int *a1, int *a2)
{
  int v2;
  int v3;
  int result;

  sub_65F030(a1, a2 + 1);
  v2 = a2[5];
  a1[36] = v2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12) + 144) = a2[6];
  v3 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v3 - 12)) = a2[7];
  result = a2[8];
  a1[36] = result;
  a1[37] = 0;
  return result;
}



// ----------------------------------------------------------------------------
// Function: sub_690A00  (binary VA: 0x690a00)
// Original: sub_690A00
// ----------------------------------------------------------------------------
int * sub_690A00(int *a1, int *a2)
{
  int v3;

  v3 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v3 - 12)) = a2[1];
  return a1;
}



// ----------------------------------------------------------------------------
// Function: sub_690AE0  (binary VA: 0x690ae0)
// Original: sub_690AE0
// ----------------------------------------------------------------------------
int * sub_690AE0(int *a1, int *a2)
{
  int v3;

  v3 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v3 - 12)) = a2[1];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_690B00  (binary VA: 0x690b00)
// Original: sub_690B00
// ----------------------------------------------------------------------------
int sub_690B00(const void *a1_ptr)
{
  auto *self = const_cast<PhysicsHavokVehicleBody *>(static_cast<const PhysicsHavokVehicleBody *>(a1_ptr));
  *reinterpret_cast<void **>(self) = &off_2051520;
  self->m_coastDuration = 0.0f;
  self->m_prevCoastTimer = 0.0f;
  self->m_coastTimer = 0.0f;
  self->m_coastBoostStep = 0.0f;
  self->m_coastBoostRemaining = 0.0f;
  self->m_vehicleInstance = nullptr;
  self->m_flag9C = -1;
  self->m_ownerVehicleBody = nullptr;
  self->m_nameBC.data = reinterpret_cast<char *>(&dword_213B814);
  self->m_fieldsC0[0] = 0;
  self->m_fieldsC0[1] = 0;
  self->m_fieldsC0[2] = 0;
  self->m_fieldsC0[3] = 0;
  self->m_driverActiveNoHandbrake = false;
  std::memset(self->m_wheelBlock1C, 0, sizeof(self->m_wheelBlock1C));
  std::memset(self->m_wheelBlock5C, 0, sizeof(self->m_wheelBlock5C));
  self->m_fieldsC0[4] = 0;
  self->m_pidSteerOut = 0.0f;
  self->m_pidSteerPrevErr = 0.0f;
  self->m_pidSteerIntegral = 0.0f;
  self->m_pidThrottleOut = 0.0f;
  self->m_pidThrottlePrevErr = 0.0f;
  self->m_pidThrottleIntegral = 0.0f;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_690CB0  (binary VA: 0x690cb0)
// Original: sub_690CB0
// ----------------------------------------------------------------------------
void sub_690CB0(int a1)
{
  hkpWorld::Self *v1;
  hkpAction::Self *v2;

  if ( *(uint32_t *)(a1 + 24) != 0 )
  {
    v1 = *(hkpWorld::Self **)(*(uint32_t *)(*(uint32_t *)(a1 + 184) + *(uint32_t *)(**(uint32_t **)(a1 + 184) - 12) + 28) + 180);
    hkpWorld::lock(v1);
    v2 = *(hkpAction::Self **)(a1 + 24);
    if ( *((uint32_t *)v2 + 2) != 0 )
    {
      hkpWorld::removeAction(v1, v2);
      (*(void (**)(uint32_t))(**(uint32_t **)(a1 + 24) + 48))(*(uint32_t *)(a1 + 24));
      v2 = *(hkpAction::Self **)(a1 + 24);
    }
    sub_6B4810(v2);
    hkpWorld::unlock(v1);
    *(uint32_t *)(a1 + 24) = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_690D40  (binary VA: 0x690d40)
// Original: sub_690D40
// ----------------------------------------------------------------------------
int sub_690D40(int a1, int a2, float a3)
{
  auto *self = reinterpret_cast<PhysicsHavokVehicleBody *>(static_cast<uintptr_t>(a1));
  const auto *driverInput = reinterpret_cast<const G4DriverInputInfoRaw *>(static_cast<uintptr_t>(a2));
  const float dt = a3;

  uint8_t *vehInst = static_cast<uint8_t *>(self->m_vehicleInstance);
  if ( vehInst == nullptr )
    return a1;

  // hkpVehicleInstance::m_deviceStatus (+0x58) -> hkpVehicleDriverInputAnalogStatus
  // (+0x08 positionX/steer, +0x0c positionY/throttle, +0x10 handbrake, +0x11 reverse)
  uint8_t *analogStatus = *reinterpret_cast<uint8_t **>(vehInst + 0x58);
  if ( driverInput->m_usePidSmoothing )
  {
    const float steerErr = driverInput->m_steer - self->m_pidSteerOut;
    const float steerDeriv = (steerErr - self->m_pidSteerPrevErr) / dt;
    const float steerIntegral = (dt * steerErr) + self->m_pidSteerIntegral;
    self->m_pidSteerIntegral = steerIntegral;
    const float steerP = driverInput->m_pidKp * steerErr;
    const float steerI = steerIntegral * driverInput->m_pidKi;
    const float steerD = steerDeriv * driverInput->m_pidKd;
    self->m_pidSteerPrevErr = steerErr;
    const float steerOut = (steerD + steerP) + steerI;
    self->m_pidSteerOut = steerOut;

    const float throttleErr = driverInput->m_throttle - self->m_pidThrottleOut;
    const float throttleDeriv = (throttleErr - self->m_pidThrottlePrevErr) / dt;
    const float throttleIntegral = (dt * throttleErr) + self->m_pidThrottleIntegral;
    self->m_pidThrottleIntegral = throttleIntegral;
    const float throttleP = driverInput->m_pidKp * throttleErr;
    const float throttleI = throttleIntegral * driverInput->m_pidKi;
    const float throttleD = throttleDeriv * driverInput->m_pidKd;
    self->m_pidThrottlePrevErr = throttleErr;
    self->m_pidThrottleOut = (throttleD + throttleP) + throttleI;

    *reinterpret_cast<float *>(analogStatus + 0x08) = fmaxf(fminf(steerOut, 1.0f), -1.0f);
    *reinterpret_cast<float *>(analogStatus + 0x0c) = fmaxf(fminf(self->m_pidThrottleOut, 1.0f), -1.0f);
  }
  else
  {
    *reinterpret_cast<float *>(analogStatus + 0x0c) = driverInput->m_throttle;
    *reinterpret_cast<float *>(analogStatus + 0x08) = driverInput->m_steer;
  }

  if ( driverInput->m_hasDriver )
  {
    if ( self->m_coastTimer != 5.0f )
    {
      self->m_coastDuration = 5.0f;
      self->m_prevCoastTimer = 5.0f;
      self->m_coastTimer = 5.0f;
      self->m_coastBoostStep = 0.0f;
      self->m_coastBoostRemaining = 0.0f;
    }
  }
  else
  {
    const float coastDur = self->m_coastDuration;
    float coastThrottle = 0.0f;
    if ( coastDur <= 0.01f )
      coastThrottle = 1.0f;
    else if ( coastDur == 0.0f )
      coastThrottle = 0.0f;
    else
      coastThrottle = 1.0f - (self->m_coastTimer / coastDur);
    *reinterpret_cast<float *>(analogStatus + 0x0c) = coastThrottle;

    const float prevCoast = self->m_coastTimer;
    self->m_prevCoastTimer = prevCoast;
    float nextCoast = prevCoast - dt;
    self->m_coastTimer = nextCoast;
    if ( nextCoast < 0.0f )
    {
      self->m_coastTimer = 0.0f;
      nextCoast = 0.0f;
    }
    const float boostStep = self->m_coastBoostStep;
    if ( boostStep != 0.0f )
    {
      self->m_coastTimer = nextCoast + boostStep;
      const float boostRem = self->m_coastBoostRemaining;
      if ( (boostRem >= 0.0f) != (boostStep >= 0.0f) )
      {
        self->m_coastBoostStep = 0.0f;
        self->m_coastBoostRemaining = 0.0f;
      }
      else
      {
        self->m_coastBoostRemaining = boostRem - boostStep;
      }
    }
  }

  if ( driverInput->m_throttle > 0.1f && driverInput->m_reverse )
  {
    analogStatus[0x11] = 1;
    *reinterpret_cast<float *>(analogStatus + 0x0c) = 0.0f;
  }
  else
  {
    analogStatus[0x11] = 0;
  }
  analogStatus[0x10] = driverInput->m_handbrake ? 1 : 0;
  self->m_driverActiveNoHandbrake = driverInput->m_hasDriver && !driverInput->m_handbrake;
  auto *chassisEntity = *reinterpret_cast<hkpEntity::Self **>(static_cast<uint8_t *>(self->m_vehicleInstance) + 0x18);
  return static_cast<int>(reinterpret_cast<uintptr_t>(hkpEntity::activate(chassisEntity)));
}

// ----------------------------------------------------------------------------
// Function: sub_690FE0  (binary VA: 0x690fe0)
// Original: sub_690FE0
// ----------------------------------------------------------------------------
int sub_690FE0(const void *a1_ptr, const void *a2_ptr, float a3)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int a2 = (int)(uintptr_t)a2_ptr;
  int v3;

  v3 = *(uint32_t *)(a1 + 148);
  if ( v3 != 0 )
    sub_690D40(v3, a2, a3);
  return sub_659450((const void *)(uintptr_t)(a1), (const void *)(uintptr_t)(a2));
}

// ----------------------------------------------------------------------------
// Function: sub_691080  (binary VA: 0x691080)
// Original: sub_691080
// ----------------------------------------------------------------------------
int sub_691080(int a1, int a2)
{
  int v2;
  int result;
  int v4;
  int v5;

  v2 = *(uint32_t *)(a1 + 24);
  if ( a2 < 0 || v2 == 0 )
    return 0;
  result = 0;
  if ( a2 < *(uint8_t *)(*(uint32_t *)(v2 + 28) + 32) )
  {
    v4 = *(uint32_t *)(*(uint32_t *)(v2 + 76) + 224 * a2 + 36);
    if ( v4 != 0 )
    {
      v5 = *(uint32_t *)(v4 + 12);
      if ( v5 != 0 )
        return G4_VCALL<int>(v5, 224);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6910E0  (binary VA: 0x6910e0)
// Original: sub_6910E0
// ----------------------------------------------------------------------------
int sub_6910E0(int a1)
{
  int v1;
  int result;
  char v3;
  char v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;

  v1 = *(uint32_t *)(a1 + 24);
  result = 0;
  if ( v1 != 0 )
  {
    v3 = *(uint8_t *)(*(uint32_t *)(v1 + 28) + 32);
    if ( v3 > 0 )
    {
      v4 = *(uint8_t *)(*(uint32_t *)(v1 + 28) + 32);
      v5 = *(uint32_t *)(a1 + 24);
      v6 = 0;
      v7 = 0;
      while ( 1 )
      {
        if ( (uint8_t)v3 > v7 )
        {
          v8 = *(uint32_t *)(*(uint32_t *)(v1 + 76) + v6 + 36);
          if ( v8 != 0 )
          {
            v9 = *(uint32_t *)(v8 + 12);
            if ( v9 != 0 )
            {
              if ( G4_VCALL<uint8_t>(v9, 224) != 0 )
                return 1;
              v5 = *(uint32_t *)(a1 + 24);
              v4 = *(uint8_t *)(*(uint32_t *)(v5 + 28) + 32);
            }
          }
        }
        ++v7;
        v6 += 224;
        if ( v4 <= v7 )
          break;
        v3 = v4;
        v1 = v5;
      }
      return 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_691180  (binary VA: 0x691180)
// Original: sub_691180
// ----------------------------------------------------------------------------
int sub_691180(int a1)
{
  int v2;

  if ( *(uint32_t *)(a1 + 24) != 0
    && (v2 = *(uint32_t *)(**(uint32_t **)(a1 + 184) - 12) + *(uint32_t *)(a1 + 184),
        (*(uint8_t (**)(int))(*(uint32_t *)v2 + 56))(v2) != 0) )
  {
    return sub_688A40(a1);
  }
  else
  {
    return 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6911C0  (binary VA: 0x6911c0)
// Original: sub_6911C0
// ----------------------------------------------------------------------------
int sub_6911C0(int a1, int a2)
{
  int v2;
  int result;
  int v4;

  v2 = *(uint32_t *)(a1 + 24);
  if ( a2 < 0 || v2 == 0 )
    return 0;
  result = 0;
  if ( a2 < *(uint8_t *)(*(uint32_t *)(v2 + 28) + 32) )
  {
    v4 = *(uint32_t *)(*(uint32_t *)(v2 + 76) + 224 * a2 + 36);
    if ( v4 != 0 )
      return *(uint32_t *)(v4 + 12);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_691210  (binary VA: 0x691210)
// Original: sub_691210
// ----------------------------------------------------------------------------
float * sub_691210(float *a1, int a2, int a3)
{
  float *result;
  uint32_t *v4;
  int v5;
  float v6; // xmm2_4
  float *v7;
  float v8; // xmm1_4
  float v9; // xmm0_4
  float v10; // xmm2_4

  result = a1;
  v4 = *(uint32_t **)(a2 + 24);
  if ( a3 >= 0 && v4 != nullptr && (v5 = v4[7], a3 < *(uint8_t *)(v5 + 32)) )
  {
    v6 = fmaxf(*(float *)(v4[19] + 224 * a3 + 112), 0.0) + *(float *)(*(uint32_t *)(v5 + 140) + 40 * a3);
    v7 = (float *)(*(uint32_t *)(v4[13] + 8) + 48 * a3);
    v8 = (float)((float)(v7[5] * v6) + v7[1]) * 100.0;
    v9 = (float)((float)(v7[6] * v6) + v7[2]) * 100.0;
    v10 = (float)((float)(v6 * v7[4]) + *v7) * 100.0;
    a1[1] = v8;
    a1[2] = v9;
    *a1 = v10;
  }
  else
  {
    *a1 = 0.0;
    a1[1] = 0.0;
    a1[2] = 0.0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_691300  (binary VA: 0x691300)
// Original: sub_691300
// ----------------------------------------------------------------------------
uint32_t * sub_691300(uint32_t *a1, int a2, int a3)
{
  uint32_t *result;
  int v4;
  uint32_t *v5;
  int v6;
  int v7;
  int v8;

  result = a1;
  v4 = *(uint32_t *)(a2 + 24);
  if ( a3 >= 0 && v4 != 0 && a3 < *(uint8_t *)(*(uint32_t *)(v4 + 28) + 32) )
  {
    v5 = (uint32_t *)(*(uint32_t *)(v4 + 76) + 224 * a3);
    v6 = v5[5];
    v7 = v5[6];
    v8 = v5[4];
    a1[1] = v6;
    *a1 = v8;
    a1[2] = v7;
  }
  else
  {
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_691380  (binary VA: 0x691380)
// Original: sub_691380
// ----------------------------------------------------------------------------
int sub_691380(int a1)
{
  int v1;
  char v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v9;

  v9 = 0;
  v1 = *(uint32_t *)(a1 + 24);
  if ( v1 != 0 )
  {
    v2 = *(uint8_t *)(*(uint32_t *)(v1 + 28) + 32);
    if ( v2 > 0 )
    {
      v3 = *(uint32_t *)(a1 + 24);
      v4 = 0;
      v5 = 0;
      while ( 1 )
      {
        v6 = *(uint32_t *)(*(uint32_t *)(v1 + 76) + v4 + 36);
        if ( v6 != 0 )
        {
          v7 = *(uint32_t *)(v6 + 12);
          if ( v7 != 0 )
          {
            if ( G4_VCALL<uint8_t>(v7, 224) != 0 )
              ++v9;
            v3 = *(uint32_t *)(a1 + 24);
            v2 = *(uint8_t *)(*(uint32_t *)(v3 + 28) + 32);
          }
        }
        ++v5;
        v4 += 224;
        if ( v2 <= v5 )
          break;
        v1 = v3;
      }
    }
  }
  return v9;
}

// ----------------------------------------------------------------------------
// Function: sub_691400  (binary VA: 0x691400)
// Original: PhysicsHavokVehicleBody::getVehicleStatus
// ----------------------------------------------------------------------------
int sub_691400(int a1, int a2)
{
  const uint8_t *const vehicle =
      *reinterpret_cast<const uint8_t *const *>(static_cast<uintptr_t>(a1 + 24));
  // Signed int8_t currentGear (-fsigned-char Havok field at +0x8d)
  *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(a2 + 12)) =
      *reinterpret_cast<const int8_t *>(vehicle + 141);
  *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a2)) =
      *reinterpret_cast<const uint32_t *>(vehicle + 164);

  const float speedKph = static_cast<float>(G4_VCALL<double>(const_cast<uint8_t *>(vehicle), 60));
  *reinterpret_cast<float *>(static_cast<uintptr_t>(a2 + 4)) = speedKph;
  *reinterpret_cast<float *>(static_cast<uintptr_t>(a2 + 8)) = speedKph * kW3eKphToMph;

  const uint8_t *const updatedVehicle =
      *reinterpret_cast<const uint8_t *const *>(static_cast<uintptr_t>(a1 + 24));
  *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(a2 + 16)) =
      (updatedVehicle[140] != 0) ? 1u : 0u;
  return static_cast<int>(reinterpret_cast<uintptr_t>(updatedVehicle));
}

// ----------------------------------------------------------------------------
// Function: sub_691490  (binary VA: 0x691490)
// Original: sub_691490
// ----------------------------------------------------------------------------
int sub_691490(int a1, uint32_t *a2, uint32_t *a3, int a4)
{
  int v4;
  int v5;
  int v6;
  int v7; // xmm0_4
  int v8;
  int v9;
  char v10;
  int result;
  int v12;
  int v13;
  int v14;
  int v15;
  union { int v16; int v17; };
  int v18;
  int v19;
  alignas(4) uint8_t v20[32];

  *(uint32_t *)(a4 + 16) = a2[4];
  *(uint32_t *)(a4 + 20) = a2[5];
  *(uint32_t *)(a4 + 24) = a2[6];
  *(uint32_t *)(a4 + 28) = a2[7];
  v4 = a3[44];
  v15 = a3[50];
  v5 = a3[42];
  v6 = a3[45];
  v16 = a3[49];
  v18 = a3[48];
  v19 = a3[46];
  v7 = a3[40];
  *(uint32_t *)(a4 + 52) = a3[41];
  *(uint32_t *)(a4 + 48) = v7;
  *(uint32_t *)(a4 + 56) = v5;
  *(uint32_t *)(a4 + 60) = 0;
  *(uint32_t *)(a4 + 64) = v4;
  *(uint32_t *)(a4 + 68) = v6;
  *(uint32_t *)(a4 + 72) = v19;
  *(uint32_t *)(a4 + 76) = 0;
  *(uint32_t *)(a4 + 92) = 0;
  *(uint32_t *)(a4 + 80) = v18;
  *(uint32_t *)(a4 + 84) = v16;
  *(uint32_t *)(a4 + 88) = v15;
  *(uint32_t *)(a4 + 128) = a3[56];
  *(uint32_t *)(a4 + 96) = a3[57];
  *(uint32_t *)(a4 + 100) = a3[58];
  *(uint32_t *)(a4 + 104) = a3[59];
  *(uint32_t *)(a4 + 116) = a3[60];
  *(uint32_t *)(a4 + 120) = a3[61];
  *(uint32_t *)(a4 + 124) = a3[62];
  *(uint32_t *)(a4 + 108) = a3[63];
  *(uint32_t *)(a4 + 112) = a3[64];
  v8 = a3[65];
  v9 = (char)v8;
  v10 = v8;
  *(uint8_t *)(a4 + 32) = v8;
  result = *(uint32_t *)(a4 + 148) & 0x3FFFFFFF;
  if ( v9 > result )
  {
    v12 = 2 * result;
    if ( v12 < v9 )
      v12 = v9;
    result = (int)(uintptr_t)(hkArrayUtil::reserve(
               (hkArrayUtil::Self *)v20,
               (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
               (void *)(a4 + 140),
               v12,
               40));
    v10 = *(uint8_t *)(a4 + 32);
  }
  *(uint32_t *)(a4 + 144) = v9;
  if ( v10 > 0 )
  {
    result = (int)(uintptr_t)(a3);
    v17 = 0;
    do
    {
      v13 = result - (uint32_t)(uintptr_t)(a3);
      ++v17;
      *(uint8_t *)(*(uint32_t *)(a4 + 140) + v13 + 36) = *(uint32_t *)(result + 300);
      *(uint32_t *)(*(uint32_t *)(a4 + 140) + v13 + 12) = *(uint32_t *)(result + 276);
      *(uint32_t *)(*(uint32_t *)(a4 + 140) + v13 + 24) = *(uint32_t *)(result + 288);
      *(uint32_t *)(*(uint32_t *)(a4 + 140) + v13) = *(uint32_t *)(result + 264);
      *(uint32_t *)(*(uint32_t *)(a4 + 140) + v13 + 8) = *(uint32_t *)(result + 272);
      *(uint32_t *)(*(uint32_t *)(a4 + 140) + v13 + 4) = *(uint32_t *)(result + 268);
      *(uint32_t *)(*(uint32_t *)(a4 + 140) + v13 + 16) = *(uint32_t *)(result + 280);
      *(uint32_t *)(*(uint32_t *)(a4 + 140) + v13 + 20) = *(uint32_t *)(result + 284);
      *(uint32_t *)(*(uint32_t *)(a4 + 140) + v13 + 28) = *(uint32_t *)(result + 292);
      v14 = *(uint32_t *)(result + 296);
      result += 40;
      *(uint32_t *)(*(uint32_t *)(a4 + 140) + v13 + 32) = v14;
    }
    while ( *(char *)(a4 + 32) > v17 );
  }
  *(uint32_t *)(a4 + 132) = 1045220557;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_691860  (binary VA: 0x691860)
// Original: sub_691860
// ----------------------------------------------------------------------------
int sub_691860(long double a1, int a2, int a3, int a4, int a5)
{
  int v5;
  int result;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  float v14; // xmm1_4
  float v15; // xmm2_4
  float v16; // xmm3_4
  float v17;
  union { int v18; int v19; };
  int v20;
  alignas(4) uint8_t v21[32];

  v5 = a4;
  result = *(uint32_t *)(a3 + 944);
  v7 = *(uint32_t *)(a5 + 36) & 0x3FFFFFFF;
  if ( result > v7 )
  {
    v8 = 2 * v7;
    v18 = *(uint32_t *)(a3 + 944);
    if ( v8 < result )
      v8 = *(uint32_t *)(a3 + 944);
    hkArrayUtil::reserve(
      (hkArrayUtil::Self *)v21,
      (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
      (void *)(a5 + 28),
      v8,
      4);
    result = v18;
  }
  v9 = *(uint32_t *)(a5 + 48);
  *(uint32_t *)(a5 + 32) = result;
  v10 = v9 & 0x3FFFFFFF;
  v11 = *(char *)(a4 + 32);
  if ( v11 > v10 )
  {
    v12 = 2 * v10;
    v19 = result;
    v20 = *(char *)(a4 + 32);
    if ( v12 < v11 )
      v12 = *(char *)(a4 + 32);
    hkArrayUtil::reserve(
      (hkArrayUtil::Self *)v21,
      (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
      (void *)(a5 + 40),
      v12,
      4);
    v11 = v20;
    result = v19;
  }
  *(uint32_t *)(a5 + 44) = v11;
  *(uint32_t *)(a5 + 8) = *(uint32_t *)(a3 + 948);
  *(uint32_t *)(a5 + 12) = *(uint32_t *)(a3 + 952);
  *(uint32_t *)(a5 + 20) = *(uint32_t *)(a3 + 956);
  *(uint32_t *)(a5 + 24) = *(uint32_t *)(a3 + 960);
  if ( result > 0 )
  {
    v13 = 4 * result;
    result = 0;
    do
    {
      *(uint32_t *)(*(uint32_t *)(a5 + 28) + result) = *(uint32_t *)(a3 + result + 964);
      result += 4;
    }
    while ( result != v13 );
    v5 = a4;
  }
  if ( *(char *)(v5 + 32) > 0 )
  {
    result = 0;
    do
    {
      *(uint32_t *)(*(uint32_t *)(a5 + 40) + 4 * result) = *(uint32_t *)(a3 + 4 * result + 1012);
      ++result;
    }
    while ( *(char *)(v5 + 32) > result );
  }
  if ( *(float *)(a5 + 16) == 0.0 )
  {
    result = *(uint32_t *)(a3 + 944);
    if ( (unsigned int)(result - 1) <= 0xB )
    {
      v14 = *(float *)(a3 + 1076);
      if ( v14 > 0.0 )
      {
        v15 = *(float *)(a3 + 1080);
        if ( v15 > 0.0 )
        {
          v16 = *(float *)(a3 + 1084);
          if ( v16 > 0.0 && *(float *)(a3 + 4 * result + 960) > 0.0 )
          {
            *(float *)(a5 + 16) = hkpVehicleDefaultTransmission::calculatePrimaryTransmissionRatio(
                       (hkpVehicleDefaultTransmission::Self *)(uintptr_t)COERCE_UNSIGNED_INT(v14 * 0.62150407f),
                       v15,
                       v16,
                       *(float *)(a3 + 4 * result + 960));
          }
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_691A20  (binary VA: 0x691a20)
// Original: sub_691A20
// ----------------------------------------------------------------------------
int sub_691A20(int a1, int a2, int a3, int a4)
{
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int result;
  uint8_t v11[32];

  v4 = *(char *)(a3 + 32);
  v5 = *(uint32_t *)(a4 + 16) & 0x3FFFFFFF;
  if ( v4 > v5 )
  {
    v6 = 2 * v5;
    if ( v6 < v4 )
      v6 = *(char *)(a3 + 32);
    hkArrayUtil::reserve(
      (hkArrayUtil::Self *)v11,
      (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
      (void *)(a4 + 8),
      v6,
      12);
  }
  *(uint32_t *)(a4 + 12) = v4;
  if ( *(char *)(a3 + 32) > 0 )
  {
    v7 = 0;
    do
    {
      v8 = 12 * v7;
      *(uint32_t *)(*(uint32_t *)(a4 + 8) + v8) = *(uint32_t *)(a2 + 4 * v7 + 1116);
      *(uint8_t *)(*(uint32_t *)(a4 + 8) + v8 + 8) = *(uint8_t *)(a2 + v7 + 1180);
      v9 = *(uint32_t *)(a2 + 4 * v7++ + 1196);
      *(uint32_t *)(*(uint32_t *)(a4 + 8) + v8 + 4) = v9;
    }
    while ( *(char *)(a3 + 32) > v7 );
  }
  result = *(uint32_t *)(a2 + 1260);
  *(uint32_t *)(a4 + 20) = result;
  *(float *)(a4 + 24) = 0.2777778f * *(float *)(a2 + 1264);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_691B10  (binary VA: 0x691b10)
// Original: sub_691B10
// ----------------------------------------------------------------------------
int sub_691B10(int a1, uint32_t *a2, int a3, uint32_t *a4)
{
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int result;
  uint32_t *v12;
  int v13;
  int v14;
  uint32_t *v15;
  uint32_t *v16;
  int v17; // xmm0_4
  int v18;
  uint32_t *v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  uint8_t v25[32];

  v4 = *(char *)(a3 + 32);
  v5 = a4[4] & 0x3FFFFFFF;
  if ( v4 > v5 )
  {
    v6 = 2 * v5;
    if ( v6 < v4 )
      v6 = *(char *)(a3 + 32);
    hkArrayUtil::reserve((hkArrayUtil::Self *)v25, (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc, a4 + 2, v6, 48);
  }
  v7 = a4[7];
  a4[3] = v4;
  v8 = v7 & 0x3FFFFFFF;
  v9 = *(char *)(a3 + 32);
  if ( v9 > v8 )
  {
    v10 = 2 * v8;
    if ( v10 < v9 )
      v10 = *(char *)(a3 + 32);
    hkArrayUtil::reserve((hkArrayUtil::Self *)v25, (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc, a4 + 5, v10, 12);
  }
  result = a3;
  a4[6] = v9;
  if ( *(char *)(a3 + 32) > 0 )
  {
    v12 = a2;
    result = 0;
    v13 = 0;
    do
    {
      *(uint32_t *)(a4[2] + 4 * result + 32) = v12[317];
      v14 = 3 * v13++;
      v21 = v14;
      v15 = &a2[v14 + 380];
      v16 = (uint32_t *)(a4[2] + 4 * result);
      v23 = v15[3];
      v24 = v15[2];
      v17 = v15[1];
      v16[3] = 0;
      *v16 = v17;
      v16[1] = v24;
      v16[2] = v23;
      v18 = a2[v21 + 429];
      v22 = a2[v21 + 431];
      v19 = (uint32_t *)(a4[2] + 4 * result);
      v19[5] = a2[v21 + 430];
      v19[6] = v22;
      v19[4] = v18;
      v19[7] = 0;
      *(uint32_t *)(a4[5] + result) = v12[333];
      *(uint32_t *)(a4[5] + result + 4) = v12[349];
      v20 = v12[365];
      ++v12;
      *(uint32_t *)(a4[5] + result + 8) = v20;
      result += 12;
    }
    while ( *(char *)(a3 + 32) > v13 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_691DC0  (binary VA: 0x691dc0)
// Original: sub_691DC0
// ----------------------------------------------------------------------------
float * sub_691DC0(float *a1, int a2, int a3)
{
  int v3;
  uint16_t *v4;
  unsigned int v5;
  uint16_t *v6;
  float v8; // xmm0_4
  int v9;
  int v10;
  float *v11;
  float *v12;
  float v13; // xmm6_4
  float v14; // xmm5_4
  float v15; // xmm4_4
  uint16_t *v16;
  float v17; // xmm7_4
  float v18; // xmm3_4
  float v19; // xmm1_4
  float v20; // xmm6_4
  float v21; // xmm2_4
  float v22; // xmm1_4
  float v23; // xmm0_4
  float v24; // xmm1_4
  float v25; // xmm7_4
  float v26; // xmm0_4
  float v27; // xmm4_4
  unsigned int v28;
  uint16_t *v29;
  float v30; // xmm2_4
  float v31; // xmm1_4
  float *v32;
  alignas(16) uint32_t v33[12];
  alignas(16) uint8_t v34[48];
  alignas(16) uint8_t v35[48];
  alignas(16) uint8_t v36[48];
  union {
    alignas(16) uint8_t _g4_raw[128];
    float _m0[16];
    struct { uint8_t _p[64]; uint32_t _m[12]; } _s1;
    struct { uint8_t _p[112]; float _m; } _s2;
    struct { uint8_t _p[116]; float _m; } _s3;
    struct { uint8_t _p[120]; float _m; } _s4;
    struct { uint8_t _p[124]; float _m; } _s5;
  } _g4_u0;
  float (&v37)[16] = _g4_u0._m0;
  uint32_t (&v38)[12] = _g4_u0._s1._m;
  float &v39 = _g4_u0._s2._m;
  float &v40 = _g4_u0._s3._m;
  float &v41 = _g4_u0._s4._m;
  float &v42 = _g4_u0._s5._m;

  if ( a3 < 0 || (v3 = *(uint32_t *)(a2 + 24), a3 >= *(char *)(*(uint32_t *)(v3 + 28) + 32)) )
  {
    v4 = (uint16_t *)(a1);
    v5 = 64;
    if ( ((uint8_t)(uintptr_t)(a1) & 1) != 0 )
    {
      *(uint8_t *)a1 = 0;
      v4 = (uint16_t *)((char *)a1 + 1);
      LOBYTE(v5) = 63;
    }
    if ( ((uint8_t)(uintptr_t)(v4) & 2) != 0 )
    {
      *v4 = 0;
      v5 -= 2;
      ++v4;
    }
    memset(v4, 0, 4 * (v5 >> 2));
    v6 = &v4[2 * (v5 >> 2)];
    if ( (v5 & 2) != 0 )
    {
      *v6++ = 0;
      if ( (v5 & 1) == 0 )
        goto LABEL_9;
    }
    else if ( (v5 & 1) == 0 )
    {
LABEL_9:
      *a1 = 1.0;
      a1[5] = 1.0;
      a1[10] = 1.0;
      a1[15] = 1.0;
      return a1;
    }
    *(uint8_t *)v6 = 0;
    goto LABEL_9;
  }
  v32 = (float *)(*(uint32_t *)(v3 + 76) + 224 * a3);
  hkRotationf::setAxisAngle((hkRotationf::Self *)v34, (const hkVector4f::Self *)(v32 + 36), -v32[50]);
  hkRotationf::set((hkRotationf::Self *)v35, (const hkQuaternionf::Self *)(*(uint32_t *)(*(uint32_t *)(a2 + 24) + 24) + 352));
  hkRotationf::set((hkRotationf::Self *)v36, (const hkQuaternionf::Self *)(v32 + 44));
  hkMatrix3f::setMul((hkMatrix3f::Self *)v36, (const hkMatrix3f::Self *)v35, (const hkMatrix3f::Self *)v36);
  hkMatrix3f::setMul((hkMatrix3f::Self *)v33, (const hkMatrix3f::Self *)v36, (const hkMatrix3f::Self *)v34);
  v8 = fmaxf(v32[28], 0.0);
  v9 = *(uint32_t *)(a2 + 24);
  v10 = *(uint32_t *)(v9 + 52);
  v11 = *(float **)(v9 + 24);
  v12 = (float *)(*(uint32_t *)(v10 + 8) + 48 * a3);
  v13 = *v12;
  v14 = v12[1];
  v15 = v12[2];
  v16 = (uint16_t *)(a1);
  v17 = v11[62] * v13;
  v18 = (float)((float)((float)((float)(v32[32] * v8) + v11[72]) + (float)(v11[60] * v13)) + (float)(v11[64] * v14))
      + (float)(v11[68] * v15);
  v19 = v11[61] * v13;
  v20 = v13 * v11[63];
  v21 = (float)((float)((float)((float)(v32[33] * v8) + v11[73]) + v19) + (float)(v11[65] * v14))
      + (float)(v11[69] * v15);
  v22 = v32[34] * v8;
  v23 = v8 * v32[35];
  v38[0] = v33[0];
  v24 = (float)((float)(v22 + v11[74]) + v17) + (float)(v11[66] * v14);
  v25 = v11[70] * v15;
  v26 = (float)((float)(v23 + v11[75]) + v20) + (float)(v14 * v11[67]);
  v27 = v15 * v11[71];
  v38[1] = v33[1];
  v38[2] = v33[2];
  v38[3] = v33[3];
  v38[4] = v33[4];
  v38[5] = v33[5];
  v38[6] = v33[6];
  v38[7] = v33[7];
  v38[8] = v33[8];
  v38[9] = v33[9];
  v38[10] = v33[10];
  v38[11] = v33[11];
  v39 = v18;
  v40 = v21;
  v41 = v24 + v25;
  v42 = v26 + v27;
  hkTransformf::get4x4ColumnMajor((hkTransformf::Self *)v38, v37);
  v28 = 64;
  if ( ((uint8_t)(uintptr_t)(a1) & 1) != 0 )
  {
    *(uint8_t *)a1 = 0;
    v16 = (uint16_t *)((char *)a1 + 1);
    LOBYTE(v28) = 63;
  }
  if ( ((uint8_t)(uintptr_t)(v16) & 2) != 0 )
  {
    *v16 = 0;
    v28 -= 2;
    ++v16;
  }
  memset(v16, 0, 4 * (v28 >> 2));
  v29 = &v16[2 * (v28 >> 2)];
  if ( (v28 & 2) != 0 )
  {
    *v29++ = 0;
    if ( (v28 & 1) == 0 )
      goto LABEL_16;
  }
  else if ( (v28 & 1) == 0 )
  {
LABEL_16:
    std::memcpy(a1, v37, 64);
    v30 = v40 * 100.0;
    v31 = v41 * 100.0;
    a1[12] = 100.0 * v39;
    a1[13] = v30;
    a1[14] = v31;
    return a1;
  }
  *(uint8_t *)v29 = 0;
  goto LABEL_16;
}

// ----------------------------------------------------------------------------
// Function: sub_6922C0  (binary VA: 0x6922c0)
// Original: sub_6922C0
// ----------------------------------------------------------------------------
float * sub_6922C0(float *a1, int a2, int a3)
{
  int v3;
  uint16_t *v4;
  unsigned int v5;
  uint16_t *v6;
  float v8; // xmm3_4
  float v9; // xmm5_4
  float v10; // xmm7_4
  float v11; // xmm2_4
  float v12; // xmm4_4
  float v13; // xmm1_4
  float v14; // xmm1_4
  float v15; // xmm0_4
  int v16;
  float *v17;
  float v18; // xmm3_4
  float v19; // xmm2_4
  float v20; // xmm1_4
  uint16_t *v21;
  unsigned int v22;
  uint16_t *v23;
  float v24; // xmm2_4
  float v25; // xmm1_4
  float *v26;
  alignas(16) float v27[4];
  union {
    alignas(16) uint8_t _g4_raw[128];
    float _m0[16];
    struct { uint8_t _p[64]; uint8_t _m[48]; } _s1;
    struct { uint8_t _p[112]; float _m; } _s2;
    struct { uint8_t _p[116]; float _m; } _s3;
    struct { uint8_t _p[120]; float _m; } _s4;
    struct { uint8_t _p[124]; float _m; } _s5;
  } _g4_u0;
  float (&v28)[16] = _g4_u0._m0;
  uint8_t (&v29)[48] = _g4_u0._s1._m;
  float &v30 = _g4_u0._s2._m;
  float &v31 = _g4_u0._s3._m;
  float &v32 = _g4_u0._s4._m;
  float &v33 = _g4_u0._s5._m;

  if ( a3 < 0 || (v3 = *(uint32_t *)(a2 + 24), a3 >= *(char *)(*(uint32_t *)(v3 + 28) + 32)) )
  {
    v4 = (uint16_t *)(a1);
    v5 = 64;
    if ( ((uint8_t)(uintptr_t)(a1) & 1) != 0 )
    {
      *(uint8_t *)a1 = 0;
      v4 = (uint16_t *)((char *)a1 + 1);
      LOBYTE(v5) = 63;
    }
    if ( ((uint8_t)(uintptr_t)(v4) & 2) != 0 )
    {
      *v4 = 0;
      v5 -= 2;
      ++v4;
    }
    memset(v4, 0, 4 * (v5 >> 2));
    v6 = &v4[2 * (v5 >> 2)];
    if ( (v5 & 2) != 0 )
    {
      *v6++ = 0;
      if ( (v5 & 1) == 0 )
        goto LABEL_9;
    }
    else if ( (v5 & 1) == 0 )
    {
LABEL_9:
      *a1 = 1.0;
      a1[5] = 1.0;
      a1[10] = 1.0;
      a1[15] = 1.0;
      return a1;
    }
    *(uint8_t *)v6 = 0;
    goto LABEL_9;
  }
  v26 = (float *)(*(uint32_t *)(v3 + 76) + 224 * a3);
  hkQuaternionf::setAxisAngle((hkQuaternionf::Self *)v28, (const hkVector4f::Self *)(v26 + 36), -v26[50]);
  v8 = v26[44];
  v9 = v26[46];
  v10 = v28[1] * v26[47];
  v27[0] = (float)((float)((float)(v28[3] * v8) + (float)(v26[47] * v28[0])) + (float)(v26[45] * v28[2]))
         - (float)(v28[1] * v9);
  v11 = v28[0] * v26[45];
  v12 = v28[2] * v26[47];
  v13 = (float)(v28[3] * v26[47]) - (float)((float)(v28[2] * v9) + (float)(v28[0] * v8));
  v27[1] = (float)((float)((float)(v26[45] * v28[3]) + v10) + (float)(v28[0] * v9)) - (float)(v28[2] * v8);
  v14 = v13 - (float)(v28[1] * v26[45]);
  v15 = fmaxf(v26[28], 0.0);
  v16 = *(uint32_t *)(*(uint32_t *)(a2 + 24) + 52);
  v27[2] = (float)((float)((float)(v9 * v28[3]) + v12) + (float)(v8 * v28[1])) - v11;
  v27[3] = v14;
  v17 = (float *)(*(uint32_t *)(v16 + 8) + 48 * a3);
  v18 = (float)(v17[5] * v15) + v17[1];
  v19 = (float)(v17[6] * v15) + v17[2];
  v20 = (float)(v17[7] * v15) + v17[3];
  v30 = (float)(v15 * v17[4]) + *v17;
  v31 = v18;
  v32 = v19;
  v33 = v20;
  hkRotationf::set((hkRotationf::Self *)v29, (const hkQuaternionf::Self *)v27);
  v21 = (uint16_t *)(a1);
  hkTransformf::get4x4ColumnMajor((hkTransformf::Self *)v29, v28);
  v22 = 64;
  if ( ((uint8_t)(uintptr_t)(a1) & 1) != 0 )
  {
    *(uint8_t *)a1 = 0;
    v21 = (uint16_t *)((char *)a1 + 1);
    LOBYTE(v22) = 63;
  }
  if ( ((uint8_t)(uintptr_t)(v21) & 2) != 0 )
  {
    *v21 = 0;
    v22 -= 2;
    ++v21;
  }
  memset(v21, 0, 4 * (v22 >> 2));
  v23 = &v21[2 * (v22 >> 2)];
  if ( (v22 & 2) != 0 )
  {
    *v23++ = 0;
    if ( (v22 & 1) == 0 )
      goto LABEL_16;
  }
  else if ( (v22 & 1) == 0 )
  {
LABEL_16:
    std::memcpy(a1, v28, 64);
    v24 = v31 * 100.0;
    v25 = v32 * 100.0;
    a1[12] = 100.0 * v30;
    a1[13] = v24;
    a1[14] = v25;
    return a1;
  }
  *(uint8_t *)v23 = 0;
  goto LABEL_16;
}

// ----------------------------------------------------------------------------
// Function: sub_6926B0  (binary VA: 0x6926b0)
// Original: sub_6926B0
// ----------------------------------------------------------------------------
float * sub_6926B0(float *a1, int a2, int a3)
{
  float *result;
  uint32_t *v4;
  float v5; // xmm2_4
  float *v6;
  float v7; // xmm1_4
  float v8; // xmm0_4
  float v9; // xmm2_4

  result = a1;
  if ( a3 < 0 || (v4 = *(uint32_t **)(a2 + 24), a3 >= *(char *)(v4[7] + 32)) )
  {
    *a1 = 0.0;
    a1[1] = 0.0;
    a1[2] = 0.0;
  }
  else
  {
    v5 = fmaxf(*(float *)(v4[19] + 224 * a3 + 112), 0.0);
    v6 = (float *)(*(uint32_t *)(v4[13] + 8) + 48 * a3);
    v7 = (float)((float)(v6[5] * v5) + v6[1]) * 100.0;
    v8 = (float)((float)(v6[6] * v5) + v6[2]) * 100.0;
    v9 = (float)((float)(v5 * v6[4]) + *v6) * 100.0;
    a1[1] = v7;
    a1[2] = v8;
    *a1 = v9;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_692770  (binary VA: 0x692770)
// Original: sub_692770
// ----------------------------------------------------------------------------
double * sub_692770(double *a1, int a2, int a3)
{
  int v3;
  float *v5;
  alignas(16) g4_int128_t v6;
  alignas(16) float v7[4];

  if ( a3 >= 0 && (v3 = *(uint32_t *)(a2 + 24), a3 < *(char *)(*(uint32_t *)(v3 + 28) + 32)) )
  {
    v5 = (float *)(*(uint32_t *)(v3 + 76) + 224 * a3);
    hkQuaternionf::setAxisAngle((hkQuaternionf::Self *)v7, (const hkVector4f::Self *)(v5 + 36), -v5[50]);
    sub_689190((float *)&v6, v5 + 44, v7);
    *(g4_int128_t *)a1 = v6;
  }
  else
  {
    _mm_storel_ps(a1, g4_m128_from<__m128>(0LL));
    _mm_storeh_ps(a1 + 1, G4_BITCAST<__m128>(xmmword_1C7C230));
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_692850  (binary VA: 0x692850)
// Original: sub_692850
// ----------------------------------------------------------------------------
int * sub_692850(int *a1, int a2)
{
  int *v2;
  uint32_t *v3;
  int v4;
  char *v5;
  int v6;
  int v7;
  int v8; // xmm0_4
  int v9;
  unsigned int v11;
  unsigned int v12;
  uint32_t *v13;
  char *v14;
  char *v15;
  uint32_t *v16;
  int *v17;
  int v18;
  char *v19;
  char *v20;
  uint32_t *v21;
  int v22;
  int v23;
  bool v24; // cc
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  char *i;
  unsigned int v32;
  char *v33;
  size_t v34;
  int v35;
  unsigned int v36;

  v2 = a1;
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v3 = *(uint32_t **)(a2 + 24);
  if ( v3 != nullptr && *(uint8_t *)(v3[7] + 32) != 0 )
  {
    v4 = 0;
    v30 = 0;
    v5 = nullptr;
    v29 = 0;
    for ( i = nullptr; ; i = (char *)v2[2] )
    {
      v6 = *(uint32_t *)(v3[13] + 8);
      v7 = *(uint32_t *)(v3[19] + v4 + 112);
      v8 = *(uint32_t *)(v6 + v30 + 32);
      if ( v5 == i )
      {
        v11 = (int)(uintptr_t)(&v5[-*v2]) >> 3;
        v34 = 8;
        v32 = v11;
        if ( v11 != 0 )
        {
          v12 = 2 * v11;
          if ( v11 <= 2 * v11 )
          {
            v23 = 16 * v11;
            v24 = v12 <= 0x1FFFFFFF;
            v25 = -8;
            if ( v24 )
              v25 = v23;
            v34 = v25;
          }
          else
          {
            v34 = 0xFFFFFFF8;
          }
        }
        v28 = v7;
        v26 = v4;
        v35 = opNew(v34);
        v36 = v35 + 8;
        v4 = v26;
        v13 = (uint32_t *)(v35 + 8 * v32);
        if ( v13 != nullptr )
        {
          *v13 = v28;
          v13[1] = v8;
        }
        if ( v5 != (char *)*v2 )
        {
          v15 = (char *)*v2;
          v16 = (uint32_t *)v35;
          v14 = (char *)*v2;
          v17 = v2;
          do
          {
            if ( v16 != nullptr )
            {
              v18 = *(uint32_t *)v15;
              v16[1] = *((uint32_t *)v15 + 1);
              *v16 = v18;
            }
            v15 += 8;
            v16 += 2;
          }
          while ( v5 != v15 );
          v2 = v17;
          v4 = v26;
          v36 = v35 + 8 * ((unsigned int)(v5 - (v14 + 8)) >> 3) + 16;
        }
        v19 = (char *)v2[1];
        if ( v5 == v19 )
        {
          v5 = (char *)v36;
        }
        else
        {
          v20 = v5;
          v21 = (uint32_t *)v36;
          v33 = v5;
          do
          {
            if ( v21 != nullptr )
            {
              v22 = *(uint32_t *)v20;
              v21[1] = *((uint32_t *)v20 + 1);
              *v21 = v22;
            }
            v20 += 8;
            v21 += 2;
          }
          while ( v19 != v20 );
          v5 = (char *)(v36 + 8 * ((unsigned int)(v19 - (v33 + 8)) >> 3) + 8);
        }
        if ( *v2 != 0 )
        {
          v27 = v4;
          opDelete((void *)*v2);
          v4 = v27;
        }
        v2[1] = (int)(uintptr_t)(v5);
        *v2 = v35;
        v2[2] = v34 + v35;
      }
      else
      {
        v9 = 0;
        if ( v5 != nullptr )
        {
          *(uint32_t *)v5 = v7;
          *((uint32_t *)v5 + 1) = v8;
          v9 = v2[1];
        }
        v5 = (char *)(v9 + 8);
        v2[1] = v9 + 8;
      }
      ++v29;
      v30 += 48;
      v4 += 224;
      v3 = *(uint32_t **)(a2 + 24);
      if ( *(uint8_t *)(v3[7] + 32) <= v29 )
        break;
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_692A90  (binary VA: 0x692a90)
// Original: sub_692A90
// ----------------------------------------------------------------------------
int sub_692A90(int a1)
{
  int v1;
  int v2;
  int v3;
  uint8_t v4;
  int v5;
  int v6;
  int v7;
  int result;
  int v9;
  int v10;

  if ( *(uint32_t *)(a1 + 24) != 0 )
  {
    v9 = *(uint32_t *)(**(uint32_t **)(a1 + 184) - 12) + *(uint32_t *)(a1 + 184);
    if ( G4_VCALL<uint8_t>(v9, 56) != 0 )
    {
      v1 = *(uint32_t *)(a1 + 24);
      v2 = 0;
      v3 = 0;
      v4 = *(uint8_t *)(*(uint32_t *)(v1 + 28) + 32);
      v5 = v1;
      if ( v4 != 0 )
      {
        while ( 1 )
        {
          v6 = *(uint32_t *)(*(uint32_t *)(v1 + 76) + v2 + 36);
          if ( v6 != 0 )
          {
            v7 = *(uint32_t *)(v6 + 12);
            if ( v7 != 0 )
            {
              if ( G4_VCALL<uint8_t>(v7, 224) != 0 )
                return 1;
              v5 = *(uint32_t *)(a1 + 24);
              v4 = *(uint8_t *)(*(uint32_t *)(v5 + 28) + 32);
            }
          }
          ++v3;
          v2 += 224;
          if ( v4 <= v3 )
            break;
          v1 = v5;
        }
      }
    }
    else
    {
      v5 = *(uint32_t *)(a1 + 24);
    }
    if ( v5 != 0 )
    {
      v10 = *(uint32_t *)(**(uint32_t **)(a1 + 184) - 12) + *(uint32_t *)(a1 + 184);
      result = G4_VCALL<int>(v10, 56);
      if ( (uint8_t)result != 0 )
        return sub_688A40(a1);
      return result;
    }
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_692B70  (binary VA: 0x692b70)
// Original: sub_692B70
// ----------------------------------------------------------------------------
int sub_692B70(int a1, char a2)
{
  int result;
  int v3;
  hkpWorld::Self *v4;
  int v5;
  int v6;
  int v7;
  hkpVehicleInstance::WheelInfo::Self *v8;

  result = *(uint32_t *)(a1 + 24);
  if ( result != 0 )
  {
    result = *(uint32_t *)(*(uint32_t *)(result + 24) + 8);
    v3 = *(uint32_t *)(*(uint32_t *)(a1 + 184) + *(uint32_t *)(**(uint32_t **)(a1 + 184) - 12) + 28);
    v4 = *(hkpWorld::Self **)(v3 + 180);
    if ( result != 0 )
    {
      if ( a2 == 0 )
      {
        hkpWorld::lock(*(hkpWorld::Self **)(v3 + 180));
        hkpWorld::removeAction(v4, *(hkpAction::Self **)(a1 + 24));
        (*(void (**)(uint32_t))(**(uint32_t **)(a1 + 24) + 48))(*(uint32_t *)(a1 + 24));
        (*(void (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 24) + 60) + 64))(*(uint32_t *)(*(uint32_t *)(a1 + 24)
                                                                                                + 60));
        v5 = *(uint32_t *)(a1 + 24);
        if ( *(uint8_t *)(*(uint32_t *)(v5 + 28) + 32) != 0 )
        {
          v6 = 0;
          v7 = 0;
          do
          {
            ++v7;
            v8 = (hkpVehicleInstance::WheelInfo::Self *)(v6 + *(uint32_t *)(v5 + 76));
            v6 += 224;
            hkpVehicleInstance::WheelInfo::init(v8);
            v5 = *(uint32_t *)(a1 + 24);
          }
          while ( *(uint8_t *)(*(uint32_t *)(v5 + 28) + 32) > v7 );
        }
        return hkpWorld::unlock(v4);
      }
    }
    else if ( a2 != 0 )
    {
      hkpWorld::lock(*(hkpWorld::Self **)(v3 + 180));
      (*(void (**)(uint32_t, hkpWorld::Self *))(**(uint32_t **)(a1 + 24) + 44))(*(uint32_t *)(a1 + 24), v4);
      hkpWorld::addAction(v4, *(hkpAction::Self **)(a1 + 24));
      return hkpWorld::unlock(v4);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_692CB0  (binary VA: 0x692cb0)
// Original: sub_692CB0
// ----------------------------------------------------------------------------
int sub_692CB0(long double a1, uint32_t *a2, int a3, uint32_t *a4)
{
  int v4;
  uint32_t *v5;
  int v6;
  uint32_t *v8;
  int v9; // xmm1_4
  int v10;
  uint32_t *v11;
  int v12;
  int v13;
  int v14;
  uint32_t *v15;
  int v16;
  int v17;
  int v18;
  int v19;
  uint32_t *v20;
  uint32_t *v21;
  int v22;
  int v23; // xmm0_4
  uint32_t *v24;
  int v25;
  uint32_t *v26;
  int v27;
  float v28;
  int v29;
  int v30;
  hkpVehicleData::Self *v31;
  hkpVehicleDefaultAnalogDriverInput::Self *v32;
  hkpVehicleDefaultSteering::Self *v33;
  hkpVehicleDefaultEngine::Self *v34;
  hkpVehicleDefaultTransmission::Self *v35;
  int v36;
  hkpVehicleDefaultAerodynamics::Self *v37;
  hkpVehicleDefaultVelocityDamper::Self *v38;
  hkpTyremarksInfo::Self *v39;
  uint32_t *v40;
  hkpVehicleLinearCastWheelCollide::Self *v41;
  hkpWorld::Self *v42;
  int v43;
  hkpRigidBody::Self *v44;
  int address;
  uint32_t *v46;
  int v47;
  alignas(4) char v48[16];
  float v49;
  struct alignas(16) {
    uint32_t v50[45];
    char v51;
    uint8_t _tail[43];
  } s_v50;

  v4 = 0;
  v5 = a2;
  v6 = a3;
  v46 = a4;
  if ( a2[6] == 0 && *(float *)(a3 + 96) >= 0.01f )
  {
    v8 = *(uint32_t **)((char *)a4 + *(uint32_t *)(*a4 - 12) + 28);
    v42 = (hkpWorld::Self *)v8[45];
    v43 = G4_VCALL<int>(v8, 160, *(uint32_t *)(a3 + 12), 0, 0, 1);
    v4 = 0;
    if ( v43 != 0 )
    {
      hkpRigidBodyCinfo::Construct((hkpRigidBodyCinfo::Self *)s_v50.v50);
      s_v50.v50[36] = *(uint32_t *)(v6 + 96);
      v9 = *(uint32_t *)(v6 + 116);
      v10 = *(uint32_t *)(v6 + 112);
      s_v50.v50[1] = *(uint32_t *)(v43 + 16);
      s_v50.v50[32] = *(uint32_t *)(v6 + 108);
      s_v50.v50[0] = *(uint32_t *)(v6 + 56);
      s_v50.v50[33] = v10;
      s_v50.v50[34] = v9;
      s_v50.v50[40] = 1045220557;
      s_v50.v51 = 3;
      memset(&s_v50.v50[21], 0, 16);
      memset(&s_v50.v50[26], 0, 16);
      s_v50.v50[31] = 0;
      s_v50.v50[20] = 1065353216;
      s_v50.v50[25] = 1065353216;
      s_v50.v50[30] = 1065353216;
      s_v50.v50[35] = 0;
      address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      v44 = (hkpRigidBody::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                              *(uint32_t *)(*(uint32_t *)address + 44),
                              544);
      hkpRigidBody::Construct(v44, (const hkpRigidBodyCinfo::Self *)s_v50.v50);
      hkStringPtr::opAssign((hkpRigidBody::Self *)((char *)v44 + 120), *(hkString::Self **)(v6 + 8));
      hkpRigidBody::setMass(v44, *(float *)(v6 + 96));
      v28 = hkpMotion::getMass((hkpRigidBody::Self *)((char *)v44 + 224));
      v4 = 0;
      if ( v28 > 0.01f )
      {
        if ( *((uint8_t *)v44 + 42) != 4 )
          *((uint8_t *)v44 + 42) = 4;
        v49 = 100.0;
        hkUFloat8::opAssign((hkpRigidBody::Self *)((char *)v44 + 410), &v49);
        *((uint32_t *)v44 + 3) = (uint32_t)(uintptr_t)((char *)v46 + *(uint32_t *)(*v46 - 12));
        v5[46] = (uint32_t)(uintptr_t)(v46);
        g4_std::string::assign_str(v5 + 47, v6 + 8);
        v5[54] = *(uint32_t *)(v6 + 1972);
        hkpWorld::lock(v42);
        v30 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                *(uint32_t *)(*(uint32_t *)address + 44),
                180);
        hkpVehicleInstance::Construct((hkpVehicleInstance::Self *)v30, v44);
        *(uint32_t *)v30 = ((uint32_t)(uintptr_t)&off_2054E28);
        *(uint32_t *)(v30 + 148) = ((uint32_t)(uintptr_t)&off_2054E7C);
        *(uint32_t *)(v30 + 152) = 0;
        *(uint32_t *)(v30 + 156) = 0;
        *(uint32_t *)(v30 + 160) = 0x80000000;
        *(uint32_t *)(v30 + 164) = 0;
        *(uint8_t *)(v30 + 168) = 0;
        *(uint32_t *)(v30 + 172) = (uint32_t)(uintptr_t)(v5);
        *(uint32_t *)(v30 + 176) = 0;
        v5[6] = v30;
        sub_6B4810(v44);
        v31 = (hkpVehicleData::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                  *(uint32_t *)(*(uint32_t *)address + 44),
                                  208);
        hkpVehicleData::Construct(v31);
        *(uint32_t *)(v5[6] + 28) = (uint32_t)(uintptr_t)(v31);
        v32 = (hkpVehicleDefaultAnalogDriverInput::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address
                                                                                                  + 44)
                                                                                    + 8))(
                                                      *(uint32_t *)(*(uint32_t *)address + 44),
                                                      24);
        hkpVehicleDefaultAnalogDriverInput::Construct(v32);
        *(uint32_t *)(v5[6] + 32) = (uint32_t)(uintptr_t)(v32);
        v33 = (hkpVehicleDefaultSteering::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                             *(uint32_t *)(*(uint32_t *)address + 44),
                                             28);
        hkpVehicleDefaultSteering::Construct(v33);
        *(uint32_t *)(v5[6] + 36) = (uint32_t)(uintptr_t)(v33);
        v34 = (hkpVehicleDefaultEngine::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                           *(uint32_t *)(*(uint32_t *)address + 44),
                                           48);
        hkpVehicleDefaultEngine::Construct(v34);
        *(uint32_t *)(v5[6] + 40) = (uint32_t)(uintptr_t)(v34);
        v35 = (hkpVehicleDefaultTransmission::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44)
                                                                               + 8))(
                                                 *(uint32_t *)(*(uint32_t *)address + 44),
                                                 52);
        hkpVehicleDefaultTransmission::Construct(v35);
        *(uint32_t *)(v5[6] + 44) = (uint32_t)(uintptr_t)(v35);
        v36 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                *(uint32_t *)(*(uint32_t *)address + 44),
                28);
        sub_6CADA0(v36);
        *(uint32_t *)(v5[6] + 48) = v36;
        v11 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                          *(uint32_t *)(*(uint32_t *)address + 44),
                          32);
        v11[1] = -65535;
        v11[2] = 0;
        *v11 = ((uint32_t)(uintptr_t)&off_20A4D88);
        v11[3] = 0;
        v11[4] = 0x80000000;
        v11[5] = 0;
        v11[6] = 0;
        v11[7] = 0x80000000;
        *(uint32_t *)(v5[6] + 52) = (uint32_t)(uintptr_t)(v11);
        v37 = (hkpVehicleDefaultAerodynamics::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44)
                                                                               + 8))(
                                                 *(uint32_t *)(*(uint32_t *)address + 44),
                                                 48);
        hkpVehicleDefaultAerodynamics::Construct(v37);
        *(uint32_t *)(v5[6] + 56) = (uint32_t)(uintptr_t)(v37);
        v38 = (hkpVehicleDefaultVelocityDamper::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44)
                                                                                 + 8))(
                                                   *(uint32_t *)(*(uint32_t *)address + 44),
                                                   20);
        hkpVehicleDefaultVelocityDamper::Construct(v38);
        *(uint32_t *)(v5[6] + 68) = (uint32_t)(uintptr_t)(v38);
        if ( *(uint8_t *)(v6 + 1976) != 0 )
        {
          v12 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                  *(uint32_t *)(*(uint32_t *)address + 44),
                  128);
          *(uint32_t *)(v12 + 12) = 0;
          *(uint32_t *)(v12 + 32) = 0;
          *(uint32_t *)(v12 + 4) = -65535;
          *(uint8_t *)(v12 + 8) = 0;
          *(uint32_t *)(v12 + 16) = 0;
          *(uint32_t *)(v12 + 20) = 0;
          *(uint32_t *)(v12 + 24) = 0x80000000;
          *(uint32_t *)(v12 + 28) = 0;
          *(uint32_t *)(v12 + 36) = 0;
          *(uint32_t *)(v12 + 40) = 0;
          *(uint8_t *)(v12 + 44) = 1;
          *(uint32_t *)(v12 + 80) = 0;
          *(uint32_t *)(v12 + 84) = 0;
          *(uint32_t *)(v12 + 88) = 0x80000000;
          *(uint32_t *)(v12 + 92) = 0;
          *(uint32_t *)(v12 + 96) = 0;
          *(uint32_t *)(v12 + 100) = 0x80000000;
          *(uint32_t *)(v12 + 104) = 0;
          *(uint32_t *)(v12 + 108) = 0;
          *(uint32_t *)(v12 + 112) = 0x80000000;
          *(uint8_t *)(v12 + 9) = 3;
          *(uint8_t *)(v12 + 10) = 3;
          *(uint32_t *)(v12 + 116) = (uint32_t)(uintptr_t)(v5);
          *(uint32_t *)v12 = ((uint32_t)(uintptr_t)&off_2054EC8);
          *(uint32_t *)(v12 + 12) = *(uint32_t *)(v6 + 1980);
          *(uint32_t *)(v12 + 32) = (uint32_t)(uintptr_t)((char *)v44 + 16);
          *(uint32_t *)(v5[6] + 60) = v12;
        }
        else
        {
          v41 = (hkpVehicleLinearCastWheelCollide::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address
                                                                                                  + 44)
                                                                                    + 8))(
                                                      *(uint32_t *)(*(uint32_t *)address + 44),
                                                      56);
          hkpVehicleLinearCastWheelCollide::Construct(v41);
          *((uint32_t *)v41 + 3) = *(uint32_t *)(v6 + 1980);
          *(uint32_t *)(v5[6] + 60) = (uint32_t)(uintptr_t)(v41);
        }
        sub_691490((int)(uintptr_t)(v5), v42, (uint32_t *)v6, *(uint32_t *)(v5[6] + 28));
        v39 = (hkpTyremarksInfo::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                    *(uint32_t *)(*(uint32_t *)address + 44),
                                    28);
        hkpTyremarksInfo::Construct(v39, *(const hkpVehicleData::Self **)(v5[6] + 28), 128);
        *(uint32_t *)(v5[6] + 64) = (uint32_t)(uintptr_t)(v39);
        v13 = *(uint32_t *)(v5[6] + 32);
        *(uint32_t *)(v13 + 8) = *(uint32_t *)(v6 + 1956);
        *(uint32_t *)(v13 + 12) = *(uint32_t *)(v6 + 1960);
        *(uint32_t *)(v13 + 16) = *(uint32_t *)(v6 + 1964);
        *(uint8_t *)(v13 + 20) = 0;
        v14 = v5[6];
        v15 = *(uint32_t **)(v14 + 36);
        v47 = *(uint32_t *)(v14 + 28);
        v16 = *(char *)(v47 + 32);
        v17 = v15[6] & 0x3FFFFFFF;
        if ( v16 > v17 )
        {
          v18 = 2 * v17;
          v29 = *(char *)(v47 + 32);
          v40 = v15;
          if ( v18 < v16 )
            v18 = *(char *)(v47 + 32);
          hkArrayUtil::reserve(
            (hkArrayUtil::Self *)v48,
            (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
            v15 + 4,
            v18,
            1);
          v15 = v40;
          v16 = v29;
        }
        v15[5] = v16;
        v15[2] = *(uint32_t *)(v6 + 1092);
        v15[3] = *(uint32_t *)(v6 + 1096);
        if ( *(char *)(v47 + 32) > 0 )
        {
          v19 = 0;
          do
          {
            *(uint8_t *)(v15[4] + v19) = *(uint8_t *)(v6 + v19 + 1100);
            ++v19;
          }
          while ( v19 < *(char *)(v47 + 32) );
        }
        v20 = *(uint32_t **)(v5[6] + 40);
        v20[5] = *(uint32_t *)(v6 + 904);
        v20[2] = *(uint32_t *)(v6 + 908);
        v20[3] = *(uint32_t *)(v6 + 912);
        v20[4] = *(uint32_t *)(v6 + 916);
        v20[6] = *(uint32_t *)(v6 + 920);
        v20[7] = *(uint32_t *)(v6 + 924);
        v20[8] = *(uint32_t *)(v6 + 928);
        v20[9] = *(uint32_t *)(v6 + 932);
        v20[10] = *(uint32_t *)(v6 + 936);
        v20[11] = *(uint32_t *)(v6 + 940);
        sub_691860(a1, (int)(uintptr_t)(v5), v6, *(uint32_t *)(v5[6] + 28), *(uint32_t *)(v5[6] + 44));
        sub_691A20((int)(uintptr_t)(v5), v6, *(uint32_t *)(v5[6] + 28), *(uint32_t *)(v5[6] + 48));
        sub_691B10((int)(uintptr_t)(v5), (uint32_t *)v6, *(uint32_t *)(v5[6] + 28), *(uint32_t **)(v5[6] + 52));
        v21 = *(uint32_t **)(v5[6] + 56);
        v21[2] = *(uint32_t *)(v6 + 1908);
        v21[3] = *(uint32_t *)(v6 + 1912);
        v21[4] = *(uint32_t *)(v6 + 1916);
        v21[5] = *(uint32_t *)(v6 + 1920);
        v22 = *(uint32_t *)(v6 + 1932);
        v23 = *(uint32_t *)(v6 + 1924);
        v21[9] = *(uint32_t *)(v6 + 1928);
        v21[10] = v22;
        v21[8] = v23;
        v21[11] = 0;
        v24 = *(uint32_t **)(v5[6] + 68);
        v24[2] = *(uint32_t *)(v6 + 1936);
        v24[3] = *(uint32_t *)(v6 + 1940);
        v24[4] = *(uint32_t *)(v6 + 1944);
        v25 = *(uint32_t *)(v5[6] + 64);
        *(uint32_t *)(v25 + 8) = *(uint32_t *)(v6 + 1948);
        *(uint32_t *)(v25 + 12) = *(uint32_t *)(v6 + 1952);
        v26 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                          *(uint32_t *)(*(uint32_t *)address + 44),
                          20);
        v26[1] = -65535;
        *v26 = ((uint32_t)(uintptr_t)&off_20A4B28);
        *(uint32_t *)(v5[6] + 88) = (uint32_t)(uintptr_t)(v26);
        v27 = *(uint32_t *)(v5[6] + 88);
        *(uint32_t *)(v27 + 12) = 1053609165;
        *(uint32_t *)(v27 + 8) = 0;
        *(uint8_t *)(v27 + 16) = 0;
        *(uint8_t *)(v27 + 17) = 0;
        G4_VCALL<void>(v5[6], 40);
        sub_6B4810(v43);
        hkpWorld::unlock(v42);
        sub_692B70((int)(uintptr_t)(v5), 1);
        return 1;
      }
    }
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: sub_693650  (binary VA: 0x693650)
// Original: sub_693650
// ----------------------------------------------------------------------------
int sub_693650(uint32_t *a1, int a2)
{
  return sub_693660((uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 20)), (const void *)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_693660  (binary VA: 0x693660)
// Original: sub_693660
// ----------------------------------------------------------------------------
int sub_693660(uint32_t *a2, const void *a3_ptr)
{
  auto *self = reinterpret_cast<PhysicsHavokMotoBody *>(a2);
  auto *cinfo = const_cast<PhysicsMotoBodyCInfo *>(static_cast<const PhysicsMotoBodyCInfo *>(a3_ptr));

  if ( self->m_vehicleBody != nullptr
    || cinfo->GetType() != 16
    || static_cast<uint8_t>(sub_6580F0(self, cinfo)) == 0 )
  {
    return 0;
  }

  void *const tlsRouter = _emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
  uint32_t *const hkHeap = *reinterpret_cast<uint32_t **>(*reinterpret_cast<uintptr_t *>(tlsRouter) + 44);
  auto *vehBody = G4_VCALL<PhysicsHavokVehicleBody *>(hkHeap, 8, static_cast<int>(sizeof(PhysicsHavokVehicleBody)));
  *reinterpret_cast<void **>(vehBody) = &off_2051520;
  vehBody->m_coastDuration = 0.0f;
  vehBody->m_prevCoastTimer = 0.0f;
  vehBody->m_coastTimer = 0.0f;
  vehBody->m_coastBoostStep = 0.0f;
  vehBody->m_coastBoostRemaining = 0.0f;
  vehBody->m_vehicleInstance = nullptr;
  vehBody->m_flag9C = -1;
  vehBody->m_ownerVehicleBody = nullptr;
  vehBody->m_nameBC.data = reinterpret_cast<char *>(&dword_213B814);
  vehBody->m_fieldsC0[0] = 0;
  vehBody->m_fieldsC0[1] = 0;
  vehBody->m_fieldsC0[2] = 0;
  vehBody->m_fieldsC0[3] = 0;
  vehBody->m_driverActiveNoHandbrake = false;
  std::memset(vehBody->m_wheelBlock1C, 0, sizeof(vehBody->m_wheelBlock1C));
  std::memset(vehBody->m_wheelBlock5C, 0, sizeof(vehBody->m_wheelBlock5C));
  vehBody->m_fieldsC0[4] = 0;
  vehBody->m_pidSteerOut = 0.0f;
  vehBody->m_pidSteerPrevErr = 0.0f;
  vehBody->m_pidSteerIntegral = 0.0f;
  vehBody->m_pidThrottleOut = 0.0f;
  vehBody->m_pidThrottlePrevErr = 0.0f;
  vehBody->m_pidThrottleIntegral = 0.0f;

  self->m_vehicleBody = vehBody;
  cinfo->m_isMotorcycle = true;

  if ( static_cast<uint8_t>(sub_692CB0(
           0.0L,
           reinterpret_cast<uint32_t *>(self->m_vehicleBody),
           static_cast<int>(reinterpret_cast<uintptr_t>(cinfo)),
           reinterpret_cast<uint32_t *>(self))) == 0 )
  {
    delete self->m_vehicleBody;
    self->m_vehicleBody = nullptr;
    return 0;
  }

  if ( static_cast<uint8_t>(sub_6833D0(reinterpret_cast<int *>(static_cast<PhysicsBody *>(self)), cinfo)) == 0 )
    return 0;

  alignas(16) float inertiaMat[12] = {};
  const float mass = cinfo->m_mass;
  const float inertiaX = cinfo->m_inertiaDiagonalScale.x * mass;
  const float inertiaY = cinfo->m_inertiaDiagonalScale.y * mass;
  const float inertiaZ = mass * cinfo->m_inertiaDiagonalScale.z;
  inertiaMat[0] = inertiaX;
  inertiaMat[5] = inertiaY;
  inertiaMat[10] = inertiaZ;

  uint8_t *vehInst = static_cast<uint8_t *>(self->m_vehicleBody->m_vehicleInstance);
  hkpRigidBody::Self *rigidBody =
      (vehInst != nullptr) ? *reinterpret_cast<hkpRigidBody::Self **>(vehInst + 0x18) : nullptr;
  hkpRigidBody::setInertiaLocal(rigidBody, reinterpret_cast<const hkMatrix3f::Self *>(inertiaMat));

  vehInst = static_cast<uint8_t *>(self->m_vehicleBody->m_vehicleInstance);
  uint8_t *rigidBodyBytes =
      (vehInst != nullptr) ? *reinterpret_cast<uint8_t **>(vehInst + 0x18) : nullptr;
  // hkpRigidBody::m_motion.m_motionState.m_angularDamping (hkHalf 0x4020 = 2.25f)
  *reinterpret_cast<uint16_t *>(rigidBodyBytes + 0x196) = 0x4020;
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_693A80  (binary VA: 0x693a80)
// Original: PhysicsHavokCarBody::setPosition
// ----------------------------------------------------------------------------
int sub_693A80(const void *a1_ptr, float *a2)
{
  const uint8_t *const carBody = static_cast<const uint8_t *>(a1_ptr);
  const uint32_t *vehicle = *reinterpret_cast<const uint32_t *const *>(carBody + 24);
  void *const wheelCollide = reinterpret_cast<void *>(static_cast<uintptr_t>(vehicle[15]));
  G4_VCALL<void>(wheelCollide, 64);

  vehicle = *reinterpret_cast<const uint32_t *const *>(carBody + 24);
  if (*reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(vehicle[7] + 32)) != 0) {
    int32_t wheelIdx = 0;
    do {
      auto *const wheelInfo = reinterpret_cast<hkpVehicleInstance::WheelInfo::Self *>(
          static_cast<uintptr_t>(vehicle[19]) + 224u * static_cast<uint32_t>(wheelIdx));
      hkpVehicleInstance::WheelInfo::init(wheelInfo);
      ++wheelIdx;
      vehicle = *reinterpret_cast<const uint32_t *const *>(carBody + 24);
    } while (wheelIdx < static_cast<int32_t>(
                 *reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(vehicle[7] + 32))));
  }

  W3ePhysW2HkVec4 posMeters = {
      a2[0] * kW3eCmToMeters,
      a2[1] * kW3eCmToMeters,
      a2[2] * kW3eCmToMeters,
      0.0f
  };
  auto *const rigidBody = reinterpret_cast<hkpRigidBody::Self *>(static_cast<uintptr_t>(vehicle[6]));
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      hkpRigidBody::setPosition(rigidBody, reinterpret_cast<const hkVector4f::Self *>(&posMeters))));
}

// ----------------------------------------------------------------------------
// Function: sub_693B50  (binary VA: 0x693b50)
// Original: PhysicsHavokVehicleBody::updateVehicleBodyInfo
// ----------------------------------------------------------------------------
int sub_693B50(long double a1, int a2, char a3, int a4)
{
  (void)a1;
  int result = 0;
  if ((a3 & 4) != 0) {
    const uint32_t vehicle = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(a2 + 24));
    const uint32_t transmission = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(vehicle + 44));
    const int32_t topGearIdx = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(a4 + 944));
    const float maxSpeedMph = kW3eKphToMph * *reinterpret_cast<const float *>(static_cast<uintptr_t>(a4 + 1076));
    const float wheelRadius = *reinterpret_cast<const float *>(static_cast<uintptr_t>(a4 + 1080));
    const float maxRpm = *reinterpret_cast<const float *>(static_cast<uintptr_t>(a4 + 1084));
    const float topGearRatio = *reinterpret_cast<const float *>(static_cast<uintptr_t>(a4 + 4 * topGearIdx + 960));
    const double ratio = static_cast<double>(
        hkpVehicleDefaultTransmission::calculatePrimaryTransmissionRatio(
            reinterpret_cast<hkpVehicleDefaultTransmission::Self *>(
                static_cast<uintptr_t>(static_cast<uint32_t>(floatBits(maxSpeedMph)))),
            wheelRadius,
            maxRpm,
            topGearRatio));
    *reinterpret_cast<float *>(static_cast<uintptr_t>(transmission + 16)) = static_cast<float>(ratio);
    result = static_cast<int>(transmission);
  }
  if ((a3 & 2) != 0) {
    const uint32_t vehicle = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(a2 + 24));
    const uint32_t engine = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(vehicle + 40));
    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(engine + 20)) =
        *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(a4 + 904));
    result = static_cast<int>(engine);
  }
  if ((a3 & 8) != 0)
    return sub_689E50(a2, a4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_693CE0  (binary VA: 0x693ce0)
// Original: sub_693CE0
// ----------------------------------------------------------------------------
int sub_693CE0(int a1, unsigned int a2)
{
  int result;

  result = 0;
  if ( a2 <= 0xF )
    return *(uint32_t *)(a1 + 4 * a2 + 92);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_693D00  (binary VA: 0x693d00)
// Original: sub_693D00
// ----------------------------------------------------------------------------
int sub_693D00(int a1, float a2)
{
  float *v2;
  int v3;
  float v4; // xmm6_4
  float v5; // xmm7_4
  float v6; // xmm3_4
  float v7; // xmm2_4
  float v8; // xmm1_4
  float v9; // xmm0_4
  float v10; // xmm4_4
  char v11;
  float v12; // xmm3_4
  float *v13;
  float v14; // xmm3_4
  float v15; // xmm4_4
  hkpEntity::Self *v16;
  uint32_t *v17;
  int result;
  float v19;
  float v20;
  float v21;
  float v22;
  float v23[7];

  v2 = nullptr;
  v3 = *(uint32_t *)(a1 + 24);
  if ( v3 != 0 )
    v2 = *(float **)(v3 + 24);
  v4 = *(float *)(a1 + 192);
  v22 = *(float *)(a1 + 196);
  v21 = *(float *)(a1 + 200);
  v20 = *(float *)(a1 + 204);
  v5 = 0.0;
  v6 = (float)(v2[112] - v4) * (float)(1.0 / a2);
  v7 = (float)(v2[113] - v22) * (float)(1.0 / a2);
  v8 = (float)(v2[114] - v21) * (float)(1.0 / a2);
  v9 = (float)(v2[115] - v20) * (float)(1.0 / a2);
  v10 = 125.0;
  v11 = (8 * (v9 < 0.0)) | (4 * (v8 < 125.0)) | (v6 < 125.0) | (2 * (v7 < 125.0));
  v19 = 125.0;
  if ( v6 < 125.0 )
    v19 = fmaxf(v6, -125.0);
  v12 = 125.0;
  if ( (v11 & 2) != 0 )
    v12 = fmaxf(-125.0, v7);
  if ( (v11 & 4) != 0 )
    v10 = fmaxf(-125.0, v8);
  if ( (v11 & 8) != 0 )
    v5 = fmaxf(0.0, v9) * a2;
  v13 = nullptr;
  v14 = (float)(v12 * a2) + v22;
  v15 = (float)(v10 * a2) + v21;
  v23[3] = v5 + v20;
  v23[0] = (float)(v19 * a2) + v4;
  v23[1] = v14;
  v23[2] = v15;
  if ( v3 != 0 )
    v13 = *(float **)(v3 + 24);
  if ( ((fabs(v15 - v13[114]) <= 0.00001f ? 4 : 0)
      | (fabs((float)((float)(v19 * a2) + v4) - v13[112]) <= 0.00001f)
      | (fabs(v14 - v13[113]) <= 0.00001f ? 2 : 0)) != 7 )
  {
    v16 = nullptr;
    if ( v3 != 0 )
      v16 = *(hkpEntity::Self **)(v3 + 24);
    hkpEntity::activate(v16);
    (*(void (**)(uint32_t *, float *))(*((uint32_t *)v16 + 56) + 84))((uint32_t *)v16 + 56, v23);
    v3 = *(uint32_t *)(a1 + 24);
  }
  v17 = nullptr;
  if ( v3 != 0 )
    v17 = *(uint32_t **)(v3 + 24);
  *(uint32_t *)(a1 + 192) = v17[112];
  *(uint32_t *)(a1 + 196) = v17[113];
  *(uint32_t *)(a1 + 200) = v17[114];
  result = v17[115];
  *(uint32_t *)(a1 + 204) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_694010  (binary VA: 0x694010)
// Original: sub_694010
// ----------------------------------------------------------------------------
char * sub_694010(long double a1, uint32_t *a2, int a3)
{
  int v3;
  int v4;
  uint32_t *v5;
  int v7; // xmm1_4
  int v8; // xmm0_4
  uint32_t *v9;
  long double v10; // fst7
  uint32_t *v11;
  long double v12; // fst7
  uint32_t *v13;
  bool v14;
  int v15;
  hkReferencedObject::Self *v16;
  hkReferencedObject::Self *v17;
  int v18;
  float v19;
  hkpRigidBodyCinfo::Self *v20;
  int v21;
  float v22;
  float v23;
  int v24;
  hkpInertiaTensorComputer::Self *v25;
  int v26;
  int v27;
  hkpBoxShape::Self *v28;
  int v29;
  int address;
  alignas(16) float v31[4];
  alignas(16) float v32[8];
  alignas(16) uint32_t v33[16];
  alignas(16) float v34[16];
  struct alignas(16) {
    uint32_t v35[11];
    int16_t v36;
    uint8_t _pad_46[2];
    int v37;
    int16_t v38;
    uint8_t _pad_54[2];
    int v39;
    float v40;
    float v41;
    uint32_t v42[17];
    uint8_t v43[12];
  } s_v35;
  struct alignas(16) {
    float v44;
    hkpInertiaTensorComputer::Self *v45;
    uint8_t _pad_8[8];
    int v46;
    int v47;
    float v48;
    int v49;
    int v50;
    int v51;
    int v52;
    int v53;
    uint8_t _pad_48[96];
    float v54;
    uint8_t _pad_148[52];
    char v55;
    uint8_t _tail[23];
  } s_v44;

  v3 = 0;
  v4 = *(uint32_t *)(a2[6] + 24);
  if ( v4 != 0 && a2[46] != 0 && a3 == 0 )
  {
    v5 = (uint32_t *)a2[52];
    if ( v5 != nullptr )
    {
      return (char *)v5 + *(uint32_t *)(*v5 - 12);
    }
    else
    {
      v33[0] = 1065353216;
      memset(&v33[1], 0, 16);
      v33[5] = 1065353216;
      memset(&v33[6], 0, 16);
      v33[10] = 1065353216;
      memset(&v33[11], 0, 20);
      v21 = v4;
      (*(void (**)(uint32_t, uint32_t *, int, float *))(**(uint32_t **)(v4 + 16) + 24))(
        *(uint32_t *)(v4 + 16),
        v33,
        1008981770,
        v32);
      v31[3] = (float)(v32[7] - v32[3]) * 0.5;
      v31[1] = (float)(v32[5] - v32[1]) * 0.5;
      v22 = (float)(v32[6] - v32[2]) * 0.5;
      v31[0] = (float)(v32[4] - v32[0]) * 0.5;
      v31[2] = v22 - (float)(0.75 * v22);
      hkpRigidBodyCinfo::Construct((hkpRigidBodyCinfo::Self *)&s_v44.v44);
      v34[0] = 1.0;
      memset(&v34[1], 0, 16);
      v34[5] = 1.0;
      memset(&v34[6], 0, 16);
      v7 = *(uint32_t *)(v21 + 292);
      v34[14] = v22 * 0.25;
      v34[10] = 1.0;
      v8 = *(uint32_t *)(v21 + 288);
      memset(&v34[11], 0, 12);
      v34[15] = 0.0;
      v27 = *(uint32_t *)(v21 + 300);
      v23 = *(float *)(v21 + 296) + 0.2f;
      address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      v28 = (hkpBoxShape::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                             *(uint32_t *)(*(uint32_t *)address + 44),
                             48);
      hkpBoxShape::Construct(v28, (const hkVector4f::Self *)v31, COERCE_FLOAT(hkConvexShapeDefaultRadius));
      v25 = (hkpInertiaTensorComputer::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                          *(uint32_t *)(*(uint32_t *)address + 44),
                                          96);
      hkpConvexTransformShape::Construct((int)(uintptr_t)(v25), (int)(uintptr_t)(v28), (hkTransformf::Self *)v34, 0);
      s_v44.v45 = v25;
      s_v44.v50 = *(uint32_t *)(v21 + 352);
      s_v44.v51 = *(uint32_t *)(v21 + 356);
      s_v44.v52 = *(uint32_t *)(v21 + 360);
      s_v44.v48 = v23;
      s_v44.v53 = *(uint32_t *)(v21 + 364);
      s_v44.v46 = v8;
      s_v44.v47 = v7;
      s_v44.v49 = v27;
      s_v44.v54 = hkpMotion::getMass((hkpMotion::Self *)(v21 + 224));
      v19 = s_v44.v54;
      s_v44.v55 = 4;
      hkpInertiaTensorComputer::setShapeVolumeMassProperties(
        reinterpret_cast<const hkpShape::Self *>(s_v44.v45),
        v19,
        reinterpret_cast<hkpRigidBodyCinfo::Self *>(&s_v44.v44));
      hkReferencedObject::lockAll();
      v24 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
              *(uint32_t *)(*(uint32_t *)address + 44),
              544);
      hkpRigidBody::Construct((hkpRigidBody::Self *)v24, (const hkpRigidBodyCinfo::Self *)&s_v44.v44);
      sub_6B4810(s_v44.v45);
      hkReferencedObject::unlockAll();
      hkStringPtr::opAssign((hkStringPtr::Self *)(v24 + 120), (hkString::Self *)(*(uint32_t *)(v21 + 120) & 0xFFFFFFFE));
      v29 = *(uint32_t *)(a2[46] + *(uint32_t *)(*(uint32_t *)a2[46] - 12) + 28);
      v26 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
              *(uint32_t *)(*(uint32_t *)address + 44),
              88);
      sub_6CB240(v26, v29);
      a2[52] = v26;
      *(uint32_t *)(v26 + 4) = v24;
      s_v35.v35[0] = (uint32_t)(uintptr_t)(&off_204A1F0);
      memset(&s_v35.v35[4], 0, 12);
      s_v35.v35[2] = (uint32_t)(uintptr_t)(&dword_213B814);
      s_v35.v35[3] = (uint32_t)(uintptr_t)(&dword_213B814);
      s_v35.v35[7] = 1065353216;
      s_v35.v35[8] = 1148846080;
      s_v35.v35[9] = 1148846080;
      s_v35.v35[10] = 1065353216;
      s_v35.v36 = 0;
      s_v35.v37 = 0;
      BYTE1(s_v35.v42[3]) = 0;
      HIWORD(s_v35.v42[3]) = 0;
      s_v35.v42[4] = 0;
      s_v35.v42[5] = 0;
      s_v35.v42[6] = 1065353216;
      memset(&s_v35.v42[10], 0, 12);
      std::memcpy(s_v35.v43, "Oa<KOa<KOa<K", sizeof(s_v35.v43));
      strcpy((char *)s_v35.v42, "Oa<KOa<KOa<K");
      s_v35.v42[13] = 1065353216;
      s_v35.v42[14] = 1065353216;
      s_v35.v42[15] = 1065353216;
      v9 = (uint32_t *)a2[46];
      s_v35.v39 = 0;
      s_v35.v40 = 1.0;
      s_v35.v41 = 0.0;
      s_v35.v38 = 256;
      s_v35.v42[7] = -1082130432;
      s_v35.v42[8] = -1082130432;
      s_v35.v42[9] = -1082130432;
      s_v35.v42[16] = 1065353216;
      s_v35.v35[1] = 0;
      v10 = ((long double (*)(char *))*(uint32_t *)(*(uint32_t *)((char *)v9 + *(uint32_t *)(*v9 - 12)) + 204))((char *)v9 + *(uint32_t *)(*v9 - 12));
      v11 = (uint32_t *)a2[46];
      s_v35.v41 = v10;
      v12 = ((long double (*)(char *))*(uint32_t *)(*(uint32_t *)((char *)v11 + *(uint32_t *)(*v11 - 12)) + 200))((char *)v11 + *(uint32_t *)(*v11 - 12));
      v13 = (uint32_t *)a2[46];
      s_v35.v40 = v12;
      LOBYTE(s_v35.v38) = 0;
      s_v35.v39 = (*(int (**)(int))(*(uint32_t *)((char *)v13 + *(uint32_t *)(*v13 - 12)) + 44))((int)(uintptr_t)(v13) + *(uint32_t *)(*v13 - 12));
      v18 = *(uint32_t *)(*(uint32_t *)a2[46] - 12) + a2[46];
      s_v35.v35[1] = G4_VCALL<int>(v18, 256);
      v14 = G4_VCALL<uint8_t>(a2[52], 220, s_v35.v35) == 0;
      v15 = a2[52];
      if ( v14 )
      {
        if ( v15 != 0 )
          (*(void (**)(uint32_t))(*(uint32_t *)v15 + 4))(a2[52]);
        a2[52] = 0;
        v3 = 0;
        sub_6B4FB0(s_v35.v35);
      }
      else
      {
        if ( v15 != 0 )
          v3 = v15 + *(uint32_t *)(*(uint32_t *)v15 - 12);
        sub_6B4FB0(s_v35.v35);
      }
    }
  }
  return (char *)v3;
}

// ----------------------------------------------------------------------------
// Function: sub_694810  (binary VA: 0x694810)
// Original: sub_694810
// ----------------------------------------------------------------------------
int sub_694810(int *a1, int *a2)
{
  int v2;
  int v3;
  int result;

  sub_663A90(a1, a2 + 1);
  v2 = a2[5];
  a1[36] = v2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12) + 144) = a2[6];
  v3 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v3 - 12)) = a2[7];
  result = a2[8];
  a1[36] = result;
  a1[37] = 0;
  return result;
}



// ----------------------------------------------------------------------------
// Function: sub_6949E0  (binary VA: 0x6949e0)
// Original: sub_6949E0
// ----------------------------------------------------------------------------
int sub_6949E0(int *a1, int *a2)
{
  int v2;
  int v3;
  int v4;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[7];
  a1[36] = a2[8];
  v3 = a1[37];
  if ( v3 != 0 )
  {
    (*(void (**)(int))(*(uint32_t *)v3 + 56))(a1[37]);
    G4_VCALL<void>(a1[37], 48);
    sub_6B4810(a1[37]);
    a1[37] = 0;
  }
  v4 = a2[5];
  a1[36] = v4;
  *(int *)((char *)a1 + *(uint32_t *)(v4 - 12) + 144) = a2[6];
  return sub_6640D0(a1, a2 + 1);
}

// ----------------------------------------------------------------------------
// Function: sub_694AF0  (binary VA: 0x694af0)
// Original: sub_694AF0
// ----------------------------------------------------------------------------
int sub_694AF0(int a1, int a2, int a3)
{
  int *address;
  uint32_t *v4;
  uint64_t v5; // rax
  int v6;
  float v7; // xmm2_4
  __m128i v8;
  float v9; // xmm0_4
  float *v10;
  float v11; // xmm5_4
  float v12; // xmm3_4
  float v13; // xmm5_4
  __m128i v14;
  float v15; // xmm7_4
  int v16;
  int v17;
  float v18; // xmm5_4
  float v19; // xmm3_4
  float v20; // xmm7_4
  float v21; // xmm4_4
  float v22; // xmm2_4
  float v23; // xmm2_4
  float v24; // xmm1_4
  float v25; // xmm1_4
  float v26; // xmm4_4
  uint64_t v27; // rax
  uint32_t *v28;
  float v30;
  float v31;
  int v32;
  float v33;
  float v34;
  float v35;
  struct alignas(16) {
    float v36;
    float v37;
    float v38;
    int v39;
  } s_v36;
  alignas(16) g4_int128_t v40;

  address = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
  v32 = *address;
  v4 = *(uint32_t **)(*address + 4);
  if ( (unsigned int)(uintptr_t)(v4) < *(uint32_t *)(*address + 12) )
  {
    *v4 = (uint32_t)(uintptr_t)("TtSphere");
    v5 = __rdtsc();
    v4[1] = v5;
    *(uint32_t *)(v32 + 4) = (uint32_t)(uintptr_t)(v4 + 3);
  }
  s_v36.v36 = *(float *)(a3 + 48);
  s_v36.v37 = *(float *)(a3 + 52);
  s_v36.v38 = *(float *)(a3 + 56);
  s_v36.v39 = *(uint32_t *)(a3 + 60);
  v6 = *(uint32_t *)(a1 + 72);
  if ( v6 != 0 )
  {
    (*(void (**)(uint32_t, float *, g4_int128_t *))(*(uint32_t *)v6 + 20))(*(uint32_t *)(a1 + 72), &s_v36.v36, &v40);
    LODWORD(v7) = (uint32_t)(uintptr_t)(v40);
g4_m128_raw(v8) = DWORD1(v40);
    v9 = *((float *)&v40 + 2);
  }
  else
  {
g4_m128_raw(v8) = 0;
    v40 = 0;
    v7 = 0.0;
    v9 = 0.0;
  }
  if ( *(float *)(a1 + 76) > 0.0 )
  {
    v10 = *(float **)(a1 + 32);
    if ( v10 != nullptr )
    {
      v11 = s_v36.v36 - v10[80];
      v31 = s_v36.v37 - v10[81];
      v12 = v10[112];
      v30 = v10[114];
      *(float *)g4_m128_ptr<int32_t>(v8) = *(float *)g4_m128_ptr<int32_t>(v8)
                             + (float)((float)((float)((float)(v30 * v11) + v10[109])
                                             - (float)((float)(s_v36.v38 - v10[82]) * v12))
                                     * (float)-*(float *)(a1 + 76));
      v9 = v9
         + (float)((float)((float)((float)(v12 * v31) + v10[110]) - (float)(v11 * v10[113]))
                 * (float)-*(float *)(a1 + 76));
      v13 = (float)((float)((float)(v10[113] * (float)(s_v36.v38 - v10[82])) + v10[108]) - (float)(v31 * v30))
          * (float)-*(float *)(a1 + 76);
      *((uint64_t *)&v40 + 1) = __PAIR64__(
                                (float)(v10[111] * (float)-*(float *)(a1 + 76)) + *((float *)&v40 + 3),
                                LODWORD(v9));
      v7 = v7 + v13;
      *(uint64_t *)&v40 = __PAIR64__(g4_m128_lane<uint32_t>(v8, 0), LODWORD(v7));
    }
  }
  v14 = v8;
  *(float *)g4_m128_ptr<int32_t>(v14) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v8) * *(float *)g4_m128_ptr<int32_t>(v8)) + (float)(v7 * v7))
                          + (float)(v9 * v9);
  if ( *(float *)g4_m128_ptr<int32_t>(v14) > 0.0 )
  {
    v15 = *(float *)(a2 + 16);
    v16 = _mm_cvtsi128_si32(v14) >> 1;
    v17 = (_mm_cvtsi128_si32(v14) + 2139095040) >> 31;
    v34 = COERCE_FLOAT(v17 & (1597463174 - v16))
        * (float)(1.5
                - (float)((float)(COERCE_FLOAT(v17 & (1597463174 - v16)) * COERCE_FLOAT(v17 & (1597463174 - v16)))
                        * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v14))));
    v18 = (float)(1.5
                - (float)((float)((float)(v34
                                        * (float)(1.5
                                                - (float)((float)(v34 * v34) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v14)))))
                                * (float)(v34
                                        * (float)(1.5
                                                - (float)((float)(v34 * v34) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v14))))))
                        * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v14))))
        * (float)(v34 * (float)(1.5 - (float)((float)(v34 * v34) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v14)))));
    v19 = (float)-0.5 * v15;
    v20 = (float)(v15 * v15) * 2.0943952f;
    v33 = v7 * v20;
    v35 = *(float *)g4_m128_ptr<int32_t>(v8) * v20;
    v21 = (float)(s_v36.v36 - *(float *)(a1 + 48)) + (float)((float)(v7 * v19) * v18);
    v22 = s_v36.v37 - *(float *)(a1 + 52);
    *(float *)(a1 + 12) = (float)(v20 * *((float *)&v40 + 3)) + *(float *)(a1 + 12);
    v23 = v22 + (float)((float)(*(float *)g4_m128_ptr<int32_t>(v8) * v19) * v18);
    v24 = (float)(s_v36.v38 - *(float *)(a1 + 56)) + (float)((float)(v9 * v19) * v18);
    *(float *)a1 = v33 + *(float *)a1;
    *(float *)(a1 + 4) = v35 + *(float *)(a1 + 4);
    *(float *)(a1 + 8) = *(float *)(a1 + 8) + (float)(v9 * v20);
    *(float *)(a1 + 16) = (float)((float)(v23 * (float)(v9 * v20)) + *(float *)(a1 + 16)) - (float)(v35 * v24);
    v25 = (float)((float)(v24 * v33) + *(float *)(a1 + 20)) - (float)((float)(v9 * v20) * v21);
    v26 = (float)((float)(v21 * v35) + *(float *)(a1 + 24)) - (float)(v23 * v33);
    *(float *)(a1 + 20) = v25;
    *(float *)(a1 + 24) = v26;
  }
  LODWORD(v27) = v32;
  v28 = *(uint32_t **)(v32 + 4);
  if ( (unsigned int)(uintptr_t)(v28) < *(uint32_t *)(v32 + 12) )
  {
    *v28 = (uint32_t)(uintptr_t)("Et");
    v27 = __rdtsc();
    v28[1] = v27;
    *(uint32_t *)(v32 + 4) = (uint32_t)(uintptr_t)(v28 + 3);
  }
  return v27;
}

// ----------------------------------------------------------------------------
// Function: sub_694EE0  (binary VA: 0x694ee0)
// Original: sub_694EE0
// ----------------------------------------------------------------------------
int sub_694EE0(int a1, float *a2, float *a3)
{
  int *address;
  float *v4;
  uint32_t *v5;
  uint64_t v6; // rax
  int v7;
  float v8; // xmm3_4
  float *v9;
  float v10; // xmm2_4
  float v11; // xmm6_4
  float v12; // xmm5_4
  float v13; // xmm0_4
  float v14; // xmm4_4
  float v15; // xmm1_4
  float v16; // xmm0_4
  float v17; // xmm3_4
  unsigned int v18; // xmm6_4
  float v19; // xmm3_4
  float v20; // xmm1_4
  float v21; // xmm2_4
  float v22; // xmm5_4
  float v23; // xmm0_4
  float v24; // xmm6_4
  float v25; // xmm7_4
  float v26; // xmm7_4
  float v27; // xmm1_4
  __m128i v28;
  float v29; // xmm0_4
  __m128i v30;
  float v31; // xmm4_4
  float v32; // xmm2_4
  float v33; // xmm1_4
  float v34; // xmm3_4
  float v35; // xmm6_4
  float v36; // xmm5_4
  float v37; // xmm2_4
  float v38; // xmm1_4
  float v39; // xmm0_4
  float v40; // xmm3_4
  float v41; // xmm6_4
  float v42; // xmm4_4
  float v43; // xmm4_4
  float v44; // xmm3_4
  float v45; // xmm2_4
  float v46; // xmm1_4
  float v47; // xmm7_4
  __m128i v48;
  float v49; // xmm6_4
  __m128i v50;
  float v51; // xmm0_4
  float v52; // xmm7_4
  float v53; // xmm6_4
  float v54; // xmm4_4
  float v55; // xmm6_4
  float v56; // xmm0_4
  float v57; // xmm3_4
  float v58; // xmm2_4
  float v59; // xmm1_4
  float v60; // xmm7_4
  float v61; // xmm2_4
  float v62; // xmm1_4
  float v63; // xmm3_4
  float v64; // xmm6_4
  float v65; // xmm1_4
  float v66; // xmm2_4
  float v67; // xmm3_4
  float v68; // xmm2_4
  float v69; // xmm1_4
  __m128i v70;
  float v71; // xmm7_4
  float v72; // xmm6_4
  __m128i v73;
  int v74;
  float v75; // xmm0_4
  float v76; // xmm0_4
  float v77; // xmm7_4
  float v78; // xmm0_4
  float v79; // xmm4_4
  float v80; // xmm6_4
  float v81; // xmm0_4
  float v82; // xmm3_4
  float v83; // xmm2_4
  float v84; // xmm1_4
  float v85; // xmm7_4
  float v86; // xmm1_4
  float v87; // xmm2_4
  uint64_t v88; // rax
  uint32_t *v89;
  alignas(8) int v91;
  float v92;
  float v93;
  float v94;
  float v95;
  float v96;
  int64_t v97 __attribute__((aligned(1)));
  float v98;
  union { float v99; float v100; };
  union { float v101; float v102; float v103; };
  union { float v104; float v105; float v106; };
  int v107;
  union { alignas(8) float v108; int v109; float v110; };
  union { float v111; float v112; float v113; };
  union { float v114; float v115; float v116; };
  union { float v117; float v118; float v119; };
  union { float v120; float v121; float v122; };
  union { float v123; float v124; float v125; };
  union { float v126; float v127; float v128; };
  union { float v129; float v130; float v131; };
  union { float v132; float v133; };
  union { float v134; float v135; };
  union { float v136; float v137; float v138; };
  union { float v139; float v140; float v141; };
  union { float v142; float v143; float v144; };
  float v145;
  union { float v146; float v147; float v148; };
  union { float v149; float v150; float v151; };
  union { float v152; float v153; float v154; };
  union { float v155; float v156; float v157; };
  union { float v158; float v159; float v160; };
  union { float v161; float v162; float v163; };
  union { float v164; float v165; float v166; };
  union { float v167; float v168; float v169; };
  union { float v170; float v171; float v172; };
  union { float v173; float v174; };
  union {
    float v175;
    float v176;
    float v177;
    float v178;
    float v179;
  };
  union { float v180; float v181; float v182; };
  union { float v183; float v184; float v185; };
  union { float v186; float v187; float v188; float v189; };
  union {
    int v190;
    float v191;
    float v192;
    float v193;
    float v194;
  };
  alignas(16) g4_int128_t v195;
  float v196;
  float v197;
  float v198;
  float v199;

  address = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
  v107 = *address;
  v4 = a2;
  v5 = *(uint32_t **)(*address + 4);
  v190 = *(uint32_t *)(v107 + 4);
  if ( (unsigned int)(uintptr_t)(v5) < *(uint32_t *)(v107 + 12) )
  {
    *v5 = (uint32_t)(uintptr_t)("TtBox");
    v6 = __rdtsc();
    *(uint32_t *)(v190 + 4) = v6;
    *(uint32_t *)(v107 + 4) = v190 + 12;
  }
  v7 = *(uint32_t *)(a1 + 72);
  if ( v7 != 0 )
  {
    (*(void (**)(uint32_t, float *, g4_int128_t *))(*(uint32_t *)v7 + 20))(*(uint32_t *)(a1 + 72), a3 + 12, &v195);
    v4 = a2;
    v8 = *(float *)(a1 + 76);
    v97 = (int64_t)(v195);
    v98 = *((float *)&v195 + 2);
    if ( v8 > 0.0 )
      goto LABEL_5;
LABEL_20:
    v123 = a3[12];
    v108 = a3[13];
    v126 = a3[14];
    goto LABEL_7;
  }
  v8 = *(float *)(a1 + 76);
  v195 = 0;
  v98 = 0.0;
  v97 = 0;
  if ( v8 <= 0.0 )
    goto LABEL_20;
LABEL_5:
  v9 = *(float **)(a1 + 32);
  if ( v9 != nullptr )
  {
    v10 = a3[12] - v9[80];
    v11 = a3[14] - v9[82];
    v108 = a3[13];
    v12 = v108 - v9[81];
    v13 = v9[112];
    v123 = a3[12];
    v126 = a3[14];
    v14 = v9[114];
    v15 = (float)((float)(v10 * v14) + v9[109]) - (float)(v11 * v13);
    v16 = (float)((float)(v13 * v12) + v9[110]) - (float)(v10 * v9[113]);
    v17 = -v8;
    *(float *)&v18 = (float)((float)((float)((float)(v11 * v9[113]) + v9[108]) - (float)(v14 * v12)) * v17)
                   + *(float *)&v97;
    *((float *)&v195 + 3) = (float)(v9[111] * v17) + *((float *)&v195 + 3);
    *((float *)&v97 + 1) = (float)(v15 * v17) + *((float *)&v97 + 1);
    LODWORD(v97) = v18;
    *(uint64_t *)&v195 = __PAIR64__(HIDWORD(v97), v18);
    v98 = (float)(v16 * v17) + v98;
    *((float *)&v195 + 2) = v98;
  }
  else
  {
    v123 = a3[12];
    v108 = a3[13];
    v126 = a3[14];
  }
LABEL_7:
  v19 = v4[8];
  v20 = v4[10];
  v21 = v4[9];
  v22 = *(float *)(a1 + 56);
  v23 = (float)(v4[11] * v4[11]) * 4.0;
  v197 = (float)(v19 * v20) * 4.0;
  v24 = (float)(v20 * v21) * 4.0;
  v199 = v23;
  v25 = *(float *)a1;
  v96 = *(float *)(a1 + 48);
  v198 = (float)(v19 * v21) * 4.0;
  v95 = *(float *)(a1 + 52);
  v94 = v22;
  v120 = v25;
  v117 = *(float *)(a1 + 4);
  v114 = *(float *)(a1 + 8);
  v111 = *(float *)(a1 + 12);
  v104 = *(float *)(a1 + 16);
  v101 = *(float *)(a1 + 20);
  v99 = *(float *)(a1 + 24);
  v196 = v24;
  v191 = v19 * 1.0;
  v186 = v21 * 0.0;
  v180 = v20 * 0.0;
  v149 = a3[1];
  v183 = (float)(v19 * 1.0) * v149;
  v146 = a3[2];
  v175 = (float)(v19 * 1.0) * v146;
  v145 = a3[4];
  v167 = (float)(v21 * 0.0) * v145;
  v173 = (float)(v19 * 1.0) * *a3;
  v142 = a3[5];
  v164 = (float)(v21 * 0.0) * v142;
  v139 = a3[6];
  v161 = (float)(v21 * 0.0) * v139;
  v136 = a3[8];
  v158 = (float)(v20 * 0.0) * v136;
  v26 = a3[9];
g4_m128_raw(v28) = LODWORD(v167);
  v27 = (float)((float)(v186 * v142) + v183) + (float)((float)(v20 * 0.0) * v26);
  v155 = v180 * v26;
  *(float *)g4_m128_ptr<int32_t>(v28) = (float)((float)(v186 * v145) + (float)(v180 * v136)) + v173;
  v129 = a3[10];
  v29 = (float)((float)(v186 * v139) + v175) + (float)(v180 * v129);
  v152 = v180 * v129;
  v30 = v28;
  *(float *)g4_m128_ptr<int32_t>(v30) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v28) * *(float *)g4_m128_ptr<int32_t>(v28)) + (float)(v29 * v29))
                          + (float)(v27 * v27);
  if ( *(float *)g4_m128_ptr<int32_t>(v30) <= 0.0 )
  {
    v39 = 0.0;
    v36 = 0.0;
    v38 = 0.0;
    v37 = 0.0;
  }
  else
  {
    v91 = ((_mm_cvtsi128_si32(v30) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v30) >> 1));
    v170 = *(float *)&v91
         * (float)(1.5 - (float)((float)(*(float *)&v91 * *(float *)&v91) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v30))));
    v31 = (float)(1.5
                - (float)((float)((float)(v170
                                        * (float)(1.5
                                                - (float)((float)(v170 * v170) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v30)))))
                                * (float)(v170
                                        * (float)(1.5
                                                - (float)((float)(v170 * v170) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v30))))))
                        * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v30))))
        * (float)(v170 * (float)(1.5 - (float)((float)(v170 * v170) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v30)))));
    v32 = *(float *)g4_m128_ptr<int32_t>(v28) * v31;
    v33 = v27 * v31;
    v34 = (float)((float)(*((float *)&v97 + 1) * v33) + (float)(*(float *)&v97 * v32))
        + (float)(v98 * (float)(v31 * v29));
    v35 = v24 * v34;
    v36 = v35 * (float)(v31 * v29);
    v37 = v32 * v35;
    v38 = v33 * v35;
    v39 = (float)((float)((float)((float)(v186 * a3[7]) + (float)(v180 * a3[11])) + (float)(v191 * a3[3])) * v31) * v35;
    if ( v34 > 0.0 )
    {
      v173 = *a3 * (float)-v191;
      v183 = v149 * (float)-v191;
      v175 = (float)-v191 * v146;
      v167 = v145 * (float)-v186;
      v164 = v142 * (float)-v186;
      v161 = (float)-v186 * v139;
      v158 = v136 * (float)-v180;
      v155 = a3[9] * (float)-v180;
      v152 = (float)-v180 * v129;
    }
  }
  v112 = v39 + v111;
  *(float *)(a1 + 12) = v112;
  v121 = v120 + v37;
  v40 = (float)((float)((float)(v108 - v95) + v183) + v164) + v155;
  *(float *)a1 = v121;
  v41 = (float)((float)((float)(v126 - v94) + v175) + v161) + v152;
  v118 = v117 + v38;
  *(float *)(a1 + 4) = v118;
  v42 = (float)((float)((float)(v123 - v96) + v173) + v167) + v158;
  v115 = v114 + v36;
  *(float *)(a1 + 8) = v115;
  v181 = (float)((float)(v40 * v36) + v104) - (float)(v41 * v38);
  *(float *)(a1 + 16) = v181;
  v187 = (float)(v101 + (float)(v41 * v37)) - (float)(v36 * v42);
  *(float *)(a1 + 20) = v187;
  v43 = (float)((float)(v42 * v38) + v99) - (float)(v37 * v40);
  *(float *)(a1 + 24) = v43;
  v100 = a3[14];
  v44 = 0.0 * v4[8];
  v174 = v43;
  v102 = a3[13];
  v143 = a3[1];
  v45 = 1.0 * v4[9];
  v168 = *a3 * v44;
  v165 = v143 * v44;
  v140 = a3[2];
  v137 = a3[4];
  v134 = a3[5];
  v105 = a3[12];
  v162 = v140 * v44;
  v46 = 0.0 * v4[10];
  v159 = v137 * v45;
  v156 = v134 * v45;
  v132 = a3[6];
  v130 = a3[8];
  v153 = v132 * v45;
  v171 = v130 * v46;
  v127 = a3[9];
  v47 = (float)((float)(v137 * v45) + v168) + (float)(v130 * v46);
g4_m128_raw(v48) = COERCE_UNSIGNED_INT(v134 * v45);
  *(float *)g4_m128_ptr<int32_t>(v48) = (float)((float)(v134 * v45) + (float)(v143 * v44)) + (float)(v127 * v46);
  v124 = a3[10];
  v150 = v127 * v46;
  v49 = (float)((float)(v132 * v45) + (float)(v140 * v44)) + (float)(v124 * v46);
  v147 = v124 * v46;
  v50 = v48;
  *(float *)g4_m128_ptr<int32_t>(v50) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v48) * *(float *)g4_m128_ptr<int32_t>(v48)) + (float)(v47 * v47))
                          + (float)(v49 * v49);
  if ( *(float *)g4_m128_ptr<int32_t>(v50) <= 0.0 )
  {
    v56 = 0.0;
    v55 = 0.0;
    v193 = 0.0;
    v177 = 0.0;
  }
  else
  {
    v109 = ((_mm_cvtsi128_si32(v50) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v50) >> 1));
    v192 = 0.5 * *(float *)g4_m128_ptr<int32_t>(v50);
    v184 = *(float *)&v109
         * (float)(1.5 - (float)((float)(*(float *)&v109 * *(float *)&v109) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v50))));
    v51 = v184 * (float)(1.5 - (float)((float)(v184 * v184) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v50))));
    v92 = v51 * (float)(1.5 - (float)((float)(v51 * v51) * v192));
    v176 = v47 * v92;
    v52 = v92 * *(float *)g4_m128_ptr<int32_t>(v48);
    v53 = v49 * v92;
    v54 = (float)((float)(*((float *)&v97 + 1) * (float)(v92 * *(float *)g4_m128_ptr<int32_t>(v48))) + (float)(*(float *)&v97 * v176))
        + (float)(v98 * v53);
    v55 = v53 * (float)(v197 * v54);
    v177 = v176 * (float)(v197 * v54);
    v193 = v52 * (float)(v197 * v54);
    v56 = (float)((float)((float)((float)(a3[7] * v45) + (float)(a3[11] * v46)) + (float)(a3[3] * v44)) * v92)
        * (float)(v197 * v54);
    if ( v54 > 0.0 )
    {
      v57 = -v44;
      v58 = -v45;
      v59 = -v46;
      v168 = *a3 * v57;
      v162 = v57 * v140;
      v165 = v143 * v57;
      v153 = v58 * v132;
      v159 = v137 * v58;
      v156 = v134 * v58;
      v171 = v130 * v59;
      v150 = v127 * v59;
      v147 = v59 * v124;
    }
  }
  v113 = v56 + v112;
  *(float *)(a1 + 12) = v113;
  v60 = (float)((float)((float)(v102 - v95) + v165) + v156) + v150;
  v61 = (float)((float)((float)(v100 - v94) + v162) + v153) + v147;
  v122 = v177 + v121;
  *(float *)a1 = v122;
  v62 = (float)((float)((float)(v105 - v96) + v168) + v159) + v171;
  v116 = v115 + v55;
  *(float *)(a1 + 8) = v116;
  v119 = v193 + v118;
  v63 = (float)(v60 * v55) + v181;
  v64 = v55 * v62;
  *(float *)(a1 + 4) = v119;
  v185 = v63 - (float)(v193 * v61);
  *(float *)(a1 + 16) = v185;
  v65 = (float)((float)(v62 * v193) + v174) - (float)(v60 * v177);
  v66 = (float)((float)(v61 * v177) + v187) - v64;
  *(float *)(a1 + 24) = v65;
  *(float *)(a1 + 20) = v66;
  v67 = 0.0 * v4[8];
  v110 = a3[12];
  v106 = a3[13];
  v182 = v66;
  v144 = a3[1];
  v141 = a3[2];
  v68 = 0.0 * v4[9];
  v194 = v65;
  v103 = a3[14];
  v169 = *a3 * v67;
  v69 = 1.0 * v4[10];
  v166 = v144 * v67;
  v163 = v141 * v67;
  v138 = a3[4];
  v135 = a3[5];
  v157 = v135 * v68;
  v128 = a3[9];
  v160 = v138 * v68;
  v133 = a3[6];
  v151 = v128 * v69;
g4_m128_raw(v70) = COERCE_UNSIGNED_INT(v135 * v68);
  v131 = a3[8];
  v154 = v133 * v68;
  *(float *)g4_m128_ptr<int32_t>(v70) = (float)(*(float *)g4_m128_ptr<int32_t>(v70) + (float)(v144 * v67)) + (float)(v128 * v69);
  v71 = (float)((float)(v138 * v68) + v169) + (float)(v131 * v69);
  v125 = a3[10];
  v172 = v131 * v69;
  v73 = v70;
  v72 = (float)((float)(v133 * v68) + (float)(v141 * v67)) + (float)(v125 * v69);
  v148 = v125 * v69;
  *(float *)g4_m128_ptr<int32_t>(v73) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v70) * *(float *)g4_m128_ptr<int32_t>(v70)) + (float)(v71 * v71))
                          + (float)(v72 * v72);
  if ( *(float *)g4_m128_ptr<int32_t>(v73) <= 0.0 )
  {
    v81 = 0.0;
    v80 = 0.0;
    v189 = 0.0;
    v179 = 0.0;
  }
  else
  {
    v74 = ((_mm_cvtsi128_si32(v73) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v73) >> 1));
    v188 = 0.5 * *(float *)g4_m128_ptr<int32_t>(v73);
    v178 = *(float *)&v74
         * (float)(1.5 - (float)((float)(*(float *)&v74 * *(float *)&v74) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v73))));
    v75 = v178 * (float)(1.5 - (float)((float)(v178 * v178) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v73))));
    v76 = v75 * (float)(1.5 - (float)((float)(v75 * v75) * v188));
    v77 = v71 * v76;
    v93 = v76;
    v78 = v76 * *(float *)g4_m128_ptr<int32_t>(v70);
    v79 = (float)((float)(*(float *)&v97 * v77) + (float)(v98 * (float)(v93 * v72)))
        + (float)(*((float *)&v97 + 1) * v78);
    v80 = (float)(v198 * v79) * (float)(v93 * v72);
    v179 = v78 * (float)(v198 * v79);
    v189 = (float)(v198 * v79) * v77;
    v81 = (float)((float)((float)((float)(a3[7] * v68) + (float)(a3[3] * v67)) + (float)(a3[11] * v69)) * v93)
        * (float)(v198 * v79);
    if ( v79 > 0.0 )
    {
      v82 = -v67;
      v83 = -v68;
      v84 = -v69;
      v169 = *a3 * v82;
      v166 = v144 * v82;
      v163 = v82 * v141;
      v160 = v138 * v83;
      v157 = v135 * v83;
      v154 = v83 * v133;
      v172 = v131 * v84;
      v151 = v128 * v84;
      v148 = v84 * v125;
    }
  }
  *(float *)a1 = v189 + v122;
  *(float *)(a1 + 12) = v81 + v113;
  *(float *)(a1 + 4) = v179 + v119;
  v85 = (float)((float)((float)(v106 - v95) + v166) + v157) + v151;
  v86 = (float)((float)((float)(v110 - v96) + v169) + v160) + v172;
  v87 = (float)((float)((float)(v103 - v94) + v163) + v154) + v148;
  *(float *)(a1 + 8) = v116 + v80;
  *(float *)(a1 + 16) = (float)((float)(v85 * v80) + v185) - (float)(v179 * v87);
  *(float *)(a1 + 20) = (float)((float)(v87 * v189) + v182) - (float)(v80 * v86);
  *(float *)(a1 + 24) = (float)((float)(v86 * v179) + v194) - (float)(v85 * v189);
  LODWORD(v88) = v107;
  v89 = *(uint32_t **)(v107 + 4);
  if ( (unsigned int)(uintptr_t)(v89) < *(uint32_t *)(v107 + 12) )
  {
    *v89 = (uint32_t)(uintptr_t)("Et");
    v88 = __rdtsc();
    v89[1] = v88;
    *(uint32_t *)(v107 + 4) = (uint32_t)(uintptr_t)(v89 + 3);
  }
  return v88;
}

// ----------------------------------------------------------------------------
// Function: sub_6962C0  (binary VA: 0x6962c0)
// Original: sub_6962C0
// ----------------------------------------------------------------------------
int sub_6962C0(int a1, float *a2, float *a3)
{
  int *address;
  uint32_t *v4;
  uint64_t v5; // rax
  float v6; // xmm1_4
  float v7; // xmm2_4
  float v8; // xmm3_4
  float v9; // xmm1_4
  float v10; // xmm0_4
  float v11; // xmm4_4
  float v12; // xmm5_4
  float v13; // xmm6_4
  __m128i v14;
  int v15;
  float v16; // xmm7_4
  float v17; // xmm0_4
  float v18; // xmm7_4
  int v19;
  float v20; // xmm2_4
  float v21; // xmm4_4
  float v22; // xmm1_4
  float v23; // xmm7_4
  float v24; // xmm6_4
  float v25; // xmm0_4
  float v26; // xmm4_4
  uint64_t v27;
  float v28; // xmm4_4
  float v29; // xmm5_4
  float *v30;
  float v31; // xmm1_4
  float v32; // xmm2_4
  float v33; // xmm1_4
  uint64_t v34; // rax
  float v35; // xmm7_4
  float v36; // xmm6_4
  float v37; // xmm0_4
  float v38; // xmm1_4
  float v39; // xmm2_4
  float v40; // xmm3_4
  float v41; // xmm4_4
  float v42; // xmm1_4
  float v43; // xmm5_4
  float v44; // xmm1_4
  float v45; // xmm5_4
  float v46; // xmm4_4
  float v47; // xmm1_4
  float v48; // xmm1_4
  float v49; // xmm0_4
  float v50; // xmm7_4
  uint32_t *v51;
  float v53;
  float v54;
  float v55;
  float v56;
  float v57;
  float v58;
  float v59;
  float v60;
  float v61;
  float v62;
  float v63;
  float v64;
  float v65;
  float v66;
  float v67;
  float v68;
  int v69;
  float v70;
  float v71;
  float v72;
  float v73;
  float v74;
  unsigned int v75;
  float v76;
  float v77;
  float v78;
  float v79;
  int v80;
  float v81;
  float v82;
  struct alignas(16) {
    float v83;
    float v84;
    float v85;
    float v86;
  } s_v83;
  alignas(16) g4_int128_t v87;

  address = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
  v69 = *address;
  v4 = *(uint32_t **)(*address + 4);
  v80 = *(uint32_t *)(v69 + 4);
  if ( (unsigned int)(uintptr_t)(v4) < *(uint32_t *)(v69 + 12) )
  {
    *v4 = (uint32_t)(uintptr_t)("TtTriangle");
    v5 = __rdtsc();
    *(uint32_t *)(v80 + 4) = v5;
    *(uint32_t *)(v69 + 4) = v80 + 12;
  }
  v6 = a2[9];
  v71 = a2[10];
  v7 = a2[13] - v6;
  v8 = a2[17] - v6;
  v9 = a2[18] - v71;
  v10 = a2[8];
  v74 = a2[14] - v71;
  v11 = a2[12] - v10;
  v12 = a2[16] - v10;
  v13 = (float)(v9 * v7) - (float)(v74 * v8);
  v81 = (float)(v74 * v12) - (float)(v9 * v11);
g4_m128_raw(v14) = LODWORD(v81);
  *(float *)g4_m128_ptr<int32_t>(v14) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v14) * *(float *)g4_m128_ptr<int32_t>(v14)) + (float)(v13 * v13))
                          + (float)((float)((float)(v8 * v11) - (float)(v12 * v7))
                                  * (float)((float)(v8 * v11) - (float)(v12 * v7)));
  if ( *(float *)g4_m128_ptr<int32_t>(v14) <= 0.0 )
  {
    v79 = 0.0;
    v76 = 0.0;
    v77 = 0.0;
    v67 = *a3;
    v82 = 0.0;
    v70 = 0.0;
    v65 = a3[1];
    v64 = a3[2];
    v62 = a3[3];
    v61 = a3[4];
    v60 = a3[5];
    v59 = a3[6];
    v58 = a3[7];
    v57 = a3[8];
    v56 = a3[9];
    v55 = a3[10];
    v54 = a3[11];
  }
  else
  {
    v15 = ((_mm_cvtsi128_si32(v14) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v14) >> 1));
    v78 = (float)(1.5
                - (float)((float)((float)((float)(1.5
                                                - (float)((float)(*(float *)&v15 * *(float *)&v15)
                                                        * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v14))))
                                        * *(float *)&v15)
                                * (float)((float)(1.5
                                                - (float)((float)(*(float *)&v15 * *(float *)&v15)
                                                        * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v14))))
                                        * *(float *)&v15))
                        * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v14))))
        * (float)((float)(1.5
                        - (float)((float)(*(float *)&v15 * *(float *)&v15) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v14))))
                * *(float *)&v15);
    v16 = (float)(1.5 - (float)((float)(v78 * v78) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v14)))) * v78;
    v70 = (float)(*(float *)g4_m128_ptr<int32_t>(v14) * 0.5) * v16;
    v53 = v13 * v16;
    v17 = v81 * v16;
    v67 = *a3;
    v65 = a3[1];
    v64 = a3[2];
    v18 = v16 * (float)((float)(v8 * v11) - (float)(v12 * v7));
    v62 = a3[3];
    v61 = a3[4];
    v60 = a3[5];
    v59 = a3[6];
    v58 = a3[7];
    v56 = a3[9];
    v57 = a3[8];
    v82 = (float)((float)(*a3 * v53) + (float)(v61 * v17)) + (float)(v57 * v18);
    v77 = (float)((float)(v65 * v53) + (float)(v60 * v17)) + (float)(v56 * v18);
    v55 = a3[10];
    v54 = a3[11];
    v76 = (float)((float)(v64 * v53) + (float)(v59 * v17)) + (float)(v55 * v18);
    v79 = (float)((float)(v53 * v62) + (float)(v17 * v58)) + (float)(v18 * v54);
  }
  v19 = *(uint32_t *)(a1 + 72);
  v20 = (float)((float)(v7 + v8) * 0.33333334f) + a2[9];
  v21 = (float)((float)(v11 + v12) * 0.33333334f) + a2[8];
  v22 = (float)((float)((float)(a2[14] - a2[10]) + v9) * 0.33333334f) + v71;
  v23 = (float)((float)((float)(v67 * v21) + (float)(v61 * v20)) + a3[12]) + (float)(v57 * v22);
  s_v83.v83 = v23;
  v24 = (float)((float)((float)(v65 * v21) + (float)(v60 * v20)) + a3[13]) + (float)(v56 * v22);
  s_v83.v84 = v24;
  v25 = (float)((float)((float)(v64 * v21) + (float)(v59 * v20)) + a3[14]) + (float)(v55 * v22);
  v26 = (float)((float)((float)(v21 * v62) + (float)(v20 * v58)) + a3[15]) + (float)(v22 * v54);
  s_v83.v85 = v25;
  s_v83.v86 = v26;
  if ( v19 != 0 )
  {
    G4_VCALL<void>(v19, 20, &s_v83.v83, &v87);
    v27 = *(uint64_t *)((char *)&v87 + 4);
    LODWORD(v28) = (uint32_t)(uintptr_t)(v87);
    v23 = s_v83.v83;
    v24 = s_v83.v84;
    v25 = s_v83.v85;
  }
  else
  {
    v87 = 0;
    v28 = 0.0;
    v27 = 0;
  }
  v29 = *(float *)(a1 + 76);
  if ( v29 > 0.0 )
  {
    v30 = *(float **)(a1 + 32);
    if ( v30 != nullptr )
    {
      v72 = v23 - v30[80];
      v63 = v30[114];
      v66 = v25 - v30[82];
      v68 = v24 - v30[81];
      v31 = v30[112];
      v32 = (float)((float)(v72 * v63) + v30[109]) - (float)(v66 * v31);
      v33 = (float)((float)(v31 * v68) + v30[110]) - (float)(v72 * v30[113]);
      v73 = v30[111];
      *(float *)&v75 = (float)(v32 * (float)-v29) + *(float *)&v27;
      v28 = v28 + (float)((float)((float)((float)(v66 * v30[113]) + v30[108]) - (float)(v68 * v63)) * (float)-v29);
      *(uint64_t *)&v87 = __PAIR64__(v75, LODWORD(v28));
      *((float *)&v87 + 2) = (float)(v33 * (float)-v29) + *((float *)&v27 + 1);
      *((float *)&v87 + 3) = (float)((float)-v29 * v73) + *((float *)&v87 + 3);
      v27 = __PAIR64__(DWORD2(v87), v75);
    }
  }
  LODWORD(v34) = v69;
  v35 = v23 - *(float *)(a1 + 48);
  v36 = v24 - *(float *)(a1 + 52);
  v37 = v25 - *(float *)(a1 + 56);
  v38 = (float)((float)((float)(*(float *)&v27 * v77) + (float)(v28 * v82)) + (float)(*((float *)&v27 + 1) * v76)) * v70;
  v39 = v82 * v38;
  v40 = v77 * v38;
  v41 = v76 * v38;
  v42 = (float)(v38 * v79) + *(float *)(a1 + 12);
  *(float *)a1 = *(float *)a1 + v39;
  v43 = *(float *)(a1 + 4) + v40;
  *(float *)(a1 + 12) = v42;
  v44 = v41 * v36;
  *(float *)(a1 + 4) = v43;
  v45 = *(float *)(a1 + 8) + v41;
  v46 = v41 * v35;
  v47 = v44 + *(float *)(a1 + 16);
  *(float *)(a1 + 8) = v45;
  v48 = v47 - (float)(v40 * v37);
  v49 = (float)(v37 * v39) + *(float *)(a1 + 20);
  v50 = (float)((float)(v35 * v40) + *(float *)(a1 + 24)) - (float)(v36 * v39);
  *(float *)(a1 + 16) = v48;
  *(float *)(a1 + 24) = v50;
  *(float *)(a1 + 20) = v49 - v46;
  v51 = *(uint32_t **)(v69 + 4);
  if ( (unsigned int)(uintptr_t)(v51) < *(uint32_t *)(v69 + 12) )
  {
    *v51 = (uint32_t)(uintptr_t)("Et");
    v34 = __rdtsc();
    v51[1] = v34;
    *(uint32_t *)(v69 + 4) = (uint32_t)(uintptr_t)(v51 + 3);
  }
  return v34;
}

// ----------------------------------------------------------------------------
// Function: sub_696AD0  (binary VA: 0x696ad0)
// Original: sub_696AD0
// ----------------------------------------------------------------------------
void * sub_696AD0(int a1, float *a2, float *a3, float a4, float *a5, int a6)
{
  float v6; // xmm1_4
  float v7; // xmm3_4
  float v8; // xmm2_4
  void *result;
  float v10; // xmm4_4
  float v11; // xmm6_4
  float v12; // xmm0_4
  float v13; // xmm7_4
  float v14; // xmm0_4
  int v15;
  float v16; // xmm5_4
  float v17; // xmm0_4
  float v18; // xmm1_4
  float v19; // xmm3_4
  float v20; // xmm2_4
  float v21; // xmm4_4
  int v22;
  float v23; // xmm3_4
  float v24; // xmm6_4
  __m128i v25;
  float v26; // xmm4_4
  float *v27;
  float v28; // xmm1_4
  float v29; // xmm2_4
  float v30; // xmm1_4
  float v31; // xmm3_4
  float v32; // xmm2_4
  float v33; // xmm1_4
  float v34; // xmm6_4
  float v35; // xmm7_4
  float v36; // xmm4_4
  float v37; // xmm2_4
  float v38; // xmm3_4
  __m128i v39;
  int v40;
  float v41; // xmm0_4
  float v42; // xmm7_4
  float v43; // xmm1_4
  float v44; // xmm0_4
  float v45; // xmm1_4
  float v46; // xmm6_4
  float v47; // xmm6_4
  float v48; // xmm5_4
  float v49; // xmm5_4
  float v50; // xmm0_4
  float v51; // xmm5_4
  int v52;
  float v53; // xmm5_4
  float *v54;
  float v55; // xmm2_4
  float v56; // xmm4_4
  float v57; // xmm3_4
  float v58; // xmm6_4
  float v59; // xmm0_4
  float v60; // xmm7_4
  float v61; // xmm5_4
  float v62; // xmm0_4
  float v63; // xmm1_4
  float v64; // xmm4_4
  float v65;
  float v66;
  float v67;
  float v68;
  float v69;
  float v70;
  float v71;
  float v72;
  float v73;
  float v74;
  float v75;
  float v76;
  float v77;
  float v78;
  struct alignas(16) {
    float v79;
    float v80;
    float v81;
    float v82;
  } s_v79;

  v6 = *a2 - *a3;
  if ( ((fabs(a2[2] - a3[2]) <= 0.001f ? 4 : 0) | (fabs(v6) <= 0.001f) | (fabs(a2[1] - a3[1]) <= 0.001f ? 2 : 0)) != 7 )
  {
    *a5 = v6;
    v7 = a2[1] - a3[1];
    a5[1] = v7;
    v8 = a2[2] - a3[2];
    a5[2] = v8;
    result = &g_vectorfConstants;
    v10 = a2[3] - a3[3];
    a5[3] = v10;
    v11 = (float)(v7 * 0.5) + a3[1];
    v12 = (float)(0.5 * v10) + a3[3];
    v13 = (float)(v8 * 0.5) + a3[2];
    v72 = (float)(v6 * 0.5) + *a3;
    s_v79.v79 = v72;
    s_v79.v82 = v12;
    v70 = v11;
    s_v79.v80 = v11;
    v71 = v13;
    s_v79.v81 = v13;
    v14 = (float)((float)(v6 * v6) + (float)(v7 * v7)) + (float)(v8 * v8);
    v77 = v14;
    if ( v14 <= 0.0 )
    {
      v21 = 0.0;
      v20 = 0.0;
      v19 = 0.0;
      v18 = 0.0;
      v17 = 0.0;
    }
    else
    {
      v15 = (((int32_t)(LODWORD(v14) + 2139095040)) >> 31) & (1597463174 - (SLODWORD(v14) >> 1));
      v75 = *(float *)&v15 * (float)(1.5 - (float)((float)(*(float *)&v15 * *(float *)&v15) * (float)(0.5 * v14)));
      v16 = v75 * (float)(1.5 - (float)((float)(v75 * v75) * (float)(0.5 * v14)));
      v17 = (float)(1.5 - (float)((float)(v16 * v16) * (float)(0.5 * v14))) * v16;
      v18 = v6 * v17;
      v19 = v7 * v17;
      v20 = v8 * v17;
      v21 = v10 * v17;
    }
    *a5 = v18;
    a5[1] = v19;
    a5[2] = v20;
    a5[3] = v21;
    v22 = *(uint32_t *)(a1 + 72);
    if ( v22 != 0 )
    {
      (*(void (**)(uint32_t, float *, int))(*(uint32_t *)v22 + 20))(*(uint32_t *)(a1 + 72), &s_v79.v79, a6);
      result = &g_vectorfConstants;
      v69 = *(float *)(a6 + 12);
      v70 = s_v79.v80;
      v23 = *(float *)(a1 + 76);
      v72 = s_v79.v79;
      v24 = *(float *)a6;
g4_m128_raw(v25) = *(unsigned int *)(a6 + 4);
      v26 = *(float *)(a6 + 8);
      v71 = s_v79.v81;
      if ( v23 > 0.0 )
        goto LABEL_6;
    }
    else
    {
      *(g4_int128_t *)a6 = 0;
      v69 = 0.0;
      v23 = *(float *)(a1 + 76);
      v26 = 0.0;
g4_m128_raw(v25) = 0;
      v24 = 0.0;
      if ( v23 > 0.0 )
      {
LABEL_6:
        v27 = *(float **)(a1 + 32);
        if ( v27 != nullptr )
        {
          v67 = v70 - v27[81];
          v65 = v27[114];
          v28 = v27[112];
          v66 = v71 - v27[82];
          v29 = (float)((float)((float)(v72 - v27[80]) * v65) + v27[109]) - (float)(v66 * v28);
          v73 = -v23;
          v30 = (float)((float)(v28 * v67) + v27[110]) - (float)((float)(v72 - v27[80]) * v27[113]);
          v68 = v27[111];
          v31 = (float)(v66 * v27[113]) + v27[108];
          *(float *)g4_m128_ptr<int32_t>(v25) = *(float *)g4_m128_ptr<int32_t>(v25) + (float)(v29 * v73);
          *(uint32_t *)(a6 + 4) =g4_m128_lane<int32_t>(v25, 0);
          v26 = v26 + (float)(v30 * v73);
          v24 = v24 + (float)((float)(v31 - (float)(v67 * v65)) * v73);
          *(float *)a6 = v24;
          *(float *)(a6 + 8) = v26;
          v69 = v69 + (float)(v73 * v68);
          *(float *)(a6 + 12) = v69;
        }
      }
    }
    v32 = a5[1];
    v33 = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v25) * v32) + (float)(v24 * *a5)) + (float)(a5[2] * v26);
    v34 = v24 - (float)(*a5 * v33);
    v35 = (float)((float)(v77 * 1.5707964f) * a4) * v17;
    *(float *)g4_m128_ptr<int32_t>(v25) = *(float *)g4_m128_ptr<int32_t>(v25) - (float)(v32 * v33);
    v36 = v26 - (float)(a5[2] * v33);
    v78 = v34 * v35;
    v37 = v36 * v35;
    v38 = (float)(v69 - (float)(v33 * a5[3])) * v35;
    v74 = *(float *)g4_m128_ptr<int32_t>(v25) * v35;
    v39 = v25;
    *(float *)g4_m128_ptr<int32_t>(v39) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v25) * *(float *)g4_m128_ptr<int32_t>(v25)) + (float)(v34 * v34))
                            + (float)(v36 * v36);
    if ( *(float *)g4_m128_ptr<int32_t>(v39) > 0.0 )
    {
      v40 = ((_mm_cvtsi128_si32(v39) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v39) >> 1));
      v76 = 0.5 * *(float *)g4_m128_ptr<int32_t>(v39);
      v41 = (float)(*(float *)&v40 * (float)(1.5 - (float)((float)(*(float *)&v40 * *(float *)&v40) * v76)))
          * (float)(1.5
                  - (float)((float)((float)(*(float *)&v40
                                          * (float)(1.5 - (float)((float)(*(float *)&v40 * *(float *)&v40) * v76)))
                                  * (float)(*(float *)&v40
                                          * (float)(1.5 - (float)((float)(*(float *)&v40 * *(float *)&v40) * v76))))
                          * v76));
      v42 = (float)(1.5 - (float)((float)(v41 * v41) * v76)) * v41;
      v34 = v34 * v42;
      *(float *)g4_m128_ptr<int32_t>(v25) = *(float *)g4_m128_ptr<int32_t>(v25) * v42;
      v36 = v36 * v42;
    }
    *(float *)(a1 + 12) = v38 + *(float *)(a1 + 12);
    v43 = (float)(0.3573009f * (float)(2.0 - (float)(3.1415927f * 0.3573009f)))
        * (float)(2.0 - (float)(3.1415927f * (float)(0.3573009f * (float)(2.0 - (float)(3.1415927f * 0.3573009f)))));
    v44 = (float)-(float)((float)(2.0 * v43) * (float)(2.0 - (float)(v43 * 3.1415927f))) * a4;
    v45 = (float)(v72 - *(float *)(a1 + 48)) + (float)(v34 * v44);
    v46 = v70 - *(float *)(a1 + 52);
    *(float *)a1 = v78 + *(float *)a1;
    v47 = v46 + (float)(*(float *)g4_m128_ptr<int32_t>(v25) * v44);
    v48 = v71 - *(float *)(a1 + 56);
    *(float *)(a1 + 4) = v74 + *(float *)(a1 + 4);
    v49 = v48 + (float)(v36 * v44);
    *(float *)(a1 + 8) = *(float *)(a1 + 8) + v37;
    v50 = (float)((float)(v47 * v37) + *(float *)(a1 + 16)) - (float)(v74 * v49);
    v51 = (float)((float)(v49 * v78) + *(float *)(a1 + 20)) - (float)(v37 * v45);
    *(float *)(a1 + 16) = v50;
    *(float *)(a1 + 20) = v51;
    *(float *)(a1 + 24) = (float)((float)(v45 * v74) + *(float *)(a1 + 24)) - (float)(v47 * v78);
    return result;
  }
  v52 = *(uint32_t *)(a1 + 72);
  if ( v52 != 0 )
    G4_VCALL<void>(v52, 20, a2, a6);
  else
    *(g4_int128_t *)a6 = 0;
  v53 = *(float *)(a1 + 76);
  if ( v53 > 0.0 )
  {
    v54 = *(float **)(a1 + 32);
    if ( v54 != nullptr )
    {
      v55 = *a2 - v54[80];
      v56 = a2[2] - v54[82];
      v57 = a2[1] - v54[81];
      v58 = v54[114];
      v59 = v54[112];
      v60 = v56 * v59;
      v61 = -v53;
      v62 = (float)((float)((float)((float)(v59 * v57) + v54[110]) - (float)(v55 * v54[113])) * v61)
          + *(float *)(a6 + 8);
      v63 = (float)((float)((float)((float)(v55 * v58) + v54[109]) - v60) * v61) + *(float *)(a6 + 4);
      v64 = (float)((float)((float)((float)(v56 * v54[113]) + v54[108]) - (float)(v57 * v58)) * v61) + *(float *)a6;
      *(float *)(a6 + 12) = (float)(v54[111] * v61) + *(float *)(a6 + 12);
      *(float *)(a6 + 8) = v62;
      *(float *)(a6 + 4) = v63;
      *(float *)a6 = v64;
    }
  }
  *a5 = 0.0;
  a5[1] = 1.0;
  a5[2] = 0.0;
  a5[3] = 0.0;
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_6972F0  (binary VA: 0x6972f0)
// Original: sub_6972F0
// ----------------------------------------------------------------------------
int sub_6972F0(long double a1, float *a2, float *a3, float *a4)
{
  int *address;
  uint32_t *v5;
  uint64_t v6; // rax
  float v7; // xmm3_4
  float v8; // xmm2_4
  float v9; // xmm6_4
  float v10; // xmm5_4
  float v11; // xmm1_4
  float v12; // xmm4_4
  float v13; // xmm0_4
  float v14; // xmm3_4
  float v15; // xmm2_4
  float v16; // xmm0_4
  float v17; // xmm3_4
  float v18; // xmm1_4
  float v19; // xmm3_4
  float v20; // xmm1_4
  float v21; // xmm0_4
  float v22; // xmm4_4
  float v23; // xmm5_4
  float v24; // xmm6_4
  float v25; // xmm0_4
  float v26; // xmm3_4
  float v27; // xmm0_4
  float v28; // xmm1_4
  float v29; // xmm2_4
  float v30; // xmm7_4
  float v31; // xmm0_4
  float v32; // xmm7_4
  float v33; // xmm1_4
  float v34; // xmm2_4
  float v35; // xmm0_4
  uint64_t v36; // rax
  uint32_t *v37;
  float v38; // xmm0_4
  float v39; // xmm3_4
  float v40; // xmm1_4
  float v41; // xmm7_4
  float v42; // xmm2_4
  float v43; // xmm3_4
  float v44; // xmm1_4
  float v45; // xmm0_4
  float v46; // xmm5_4
  float v47; // xmm2_4
  float v49;
  float v50;
  float v51;
  float v52;
  float v53;
  float v54;
  float v55;
  float v56;
  float v57;
  float v58;
  float v59;
  float v60;
  float v61;
  int v62;
  int v63;
  float v64;
  struct alignas(16) {
    float v65;
    float v66;
    float v67;
    float v68;
  } s_v65;
  struct alignas(16) {
    float v69;
    float v70;
    float v71;
    float v72;
  } s_v69;
  alignas(16) float v73[4];
  float v74[7];

  address = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
  v62 = *address;
  v5 = *(uint32_t **)(*address + 4);
  v63 = *(uint32_t *)(v62 + 4);
  if ( (unsigned int)(uintptr_t)(v5) < *(uint32_t *)(v62 + 12) )
  {
    *v5 = (uint32_t)(uintptr_t)("TtCylinder");
    v6 = __rdtsc();
    *(uint32_t *)(v63 + 4) = v6;
    *(uint32_t *)(v62 + 4) = v63 + 12;
  }
  v59 = a4[1];
  v58 = a4[2];
  v57 = a4[3];
  v56 = a4[5];
  v55 = a4[6];
  v54 = a4[7];
  v53 = a4[9];
  v52 = a4[10];
  v7 = a3[8];
  v8 = a3[9];
  v51 = a4[11];
  v9 = *a4;
  v10 = a4[4];
  v64 = a4[12];
  v11 = a3[10];
  v12 = a4[8];
  s_v65.v65 = (float)((float)((float)(v7 * *a4) + (float)(v8 * v10)) + v64) + (float)(v11 * v12);
  v61 = a4[13];
  s_v65.v66 = (float)((float)((float)(v59 * v7) + (float)(v56 * v8)) + v61) + (float)(v53 * v11);
  v60 = a4[14];
  v13 = (float)(v58 * v7) + (float)(v55 * v8);
  v14 = (float)(v7 * v57) + (float)(v8 * v54);
  v15 = a3[13];
  s_v65.v67 = (float)(v13 + v60) + (float)(v52 * v11);
  v16 = a4[15];
  v17 = (float)(v14 + v16) + (float)(v11 * v51);
  v18 = a3[14];
  s_v65.v68 = v17;
  v19 = a3[12];
  s_v69.v69 = (float)((float)((float)(v9 * v19) + (float)(v10 * v15)) + v64) + (float)(v12 * v18);
  s_v69.v70 = (float)((float)((float)(v59 * v19) + (float)(v56 * v15)) + v61) + (float)(v53 * v18);
  s_v69.v71 = (float)((float)((float)(v58 * v19) + (float)(v55 * v15)) + v60) + (float)(v52 * v18);
  s_v69.v72 = (float)((float)((float)(v19 * v57) + (float)(v15 * v54)) + v16) + (float)(v18 * v51);
  v50 = hkpCylinderShape::getCylinderRadius((hkpCylinderShape::Self *)a3);
  v49 = hkpCylinderShape::getCylinderRadius((hkpCylinderShape::Self *)a3);
  sub_696AD0((int)(uintptr_t)(a2), &s_v65.v65, &s_v69.v69, v49, v74, (int)(uintptr_t)(v73));
  v20 = (float)((float)(v73[1] * v74[1]) + (float)(v73[0] * v74[0])) + (float)(v73[2] * v74[2]);
  v21 = (float)((float)(3.1415927f * v20) * v50) * v50;
  v22 = v74[0] * v21;
  v23 = v74[1] * v21;
  v24 = v74[2] * v21;
  v25 = v21 * v74[3];
  if ( v20 < 0.0 )
  {
    v38 = v25 + a2[3];
    v39 = s_v65.v66;
    v40 = s_v65.v67;
    v41 = s_v65.v65 - a2[12];
    *a2 = *a2 + v22;
    v42 = a2[1] + v23;
    a2[3] = v38;
    v43 = v39 - a2[13];
    v44 = v40 - a2[14];
    a2[1] = v42;
    v45 = v23 * v44;
    v46 = (float)(v23 * v41) + a2[6];
    a2[2] = a2[2] + v24;
    v47 = (float)((float)(v24 * v43) + a2[4]) - v45;
    a2[5] = (float)((float)(v44 * v22) + a2[5]) - (float)(v24 * v41);
    a2[6] = v46 - (float)(v43 * v22);
    a2[4] = v47;
  }
  else
  {
    v26 = s_v69.v70 - a2[13];
    v27 = v25 + a2[3];
    v28 = s_v69.v71 - a2[14];
    *a2 = *a2 + v22;
    v29 = a2[1] + v23;
    v30 = s_v69.v69;
    a2[3] = v27;
    v31 = v23 * v28;
    v32 = v30 - a2[12];
    a2[1] = v29;
    v33 = (float)(v28 * v22) + a2[5];
    a2[2] = a2[2] + v24;
    v34 = (float)((float)(v24 * v26) + a2[4]) - v31;
    a2[5] = v33 - (float)(v24 * v32);
    v35 = (float)(v23 * v32) + a2[6];
    a2[4] = v34;
    a2[6] = v35 - (float)(v26 * v22);
  }
  LODWORD(v36) = v62;
  v37 = *(uint32_t **)(v62 + 4);
  if ( (unsigned int)(uintptr_t)(v37) < *(uint32_t *)(v62 + 12) )
  {
    *v37 = (uint32_t)(uintptr_t)("Et");
    v36 = __rdtsc();
    v37[1] = v36;
    *(uint32_t *)(v62 + 4) = (uint32_t)(uintptr_t)(v37 + 3);
  }
  return v36;
}

// ----------------------------------------------------------------------------
// Function: sub_697800  (binary VA: 0x697800)
// Original: sub_697800
// ----------------------------------------------------------------------------
int sub_697800(float *a1, float *a2, float *a3)
{
  int *address;
  uint32_t *v4;
  uint64_t v5; // rax
  float v6; // xmm3_4
  float v7; // xmm2_4
  float v8; // xmm6_4
  float v9; // xmm5_4
  float v10; // xmm1_4
  float v11; // xmm4_4
  float v12; // xmm0_4
  float v13; // xmm3_4
  float v14; // xmm2_4
  float v15; // xmm0_4
  float v16; // xmm3_4
  float v17; // xmm1_4
  float v18; // xmm3_4
  float v19; // xmm4_4
  __m128i v20;
  int v21;
  float v22; // xmm2_4
  float v23; // xmm4_4
  __m128 v24;
  __m128i m128_i128;
  int v26;
  float v27; // xmm5_4
  float v28; // xmm5_4
  __m128i v29;
  float v30; // xmm2_4
  __m128i v31;
  float v32; // xmm7_4
  float v33; // xmm0_4
  __m128 v34;
  float v35; // xmm1_4
  float v36; // xmm0_4
  float v37; // xmm6_4
  float v38; // xmm0_4
  float v39; // xmm7_4
  float v40; // xmm4_4
  float v41; // xmm3_4
  float v42; // xmm2_4
  float v43; // xmm5_4
  float v44; // xmm7_4
  float v45; // xmm1_4
  float v46; // xmm6_4
  float v47; // xmm4_4
  float v48; // xmm7_4
  float v49; // xmm1_4
  float v50; // xmm0_4
  float v51; // xmm4_4
  float v52; // xmm7_4
  float v53; // xmm5_4
  float v54; // xmm5_4
  float v55; // xmm3_4
  uint64_t v56; // rax
  uint32_t *v57;
  float v59;
  float v60;
  float v61;
  float v62;
  float v63;
  float v64;
  float v65;
  float v66;
  float v67;
  float v68;
  float v69;
  float v70;
  float v71;
  int v72;
  float v73;
  float v74;
  float v75;
  float v76;
  float v77;
  float v78;
  float v79;
  float v80;
  float v81;
  float v82;
  float v83;
  float v84;
  float v85;
  float v86;
  float v87;
  float v88;
  float v89;
  int v90;
  float v91;
  float v92;
  float v93;
  float v94;
  float v95;
  float v96;
  float v97;
  float v98;
  float v99;
  float v100;
  float v101;
  float v102;
  float v103;
  int v104;
  float v105;
  float v106;
  float v107;
  struct alignas(16) {
    float v108;
    float v109;
    float v110;
    float v111;
  } s_v108;
  struct alignas(16) {
    float v112;
    float v113;
    float v114;
    float v115;
  } s_v112;
  alignas(16) float v116[4];
  float v117[7];

  address = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
  v72 = *address;
  v4 = *(uint32_t **)(*address + 4);
  v104 = *(uint32_t *)(v72 + 4);
  if ( (unsigned int)(uintptr_t)(v4) < *(uint32_t *)(v72 + 12) )
  {
    *v4 = (uint32_t)(uintptr_t)("TtCapsule");
    v5 = __rdtsc();
    *(uint32_t *)(v104 + 4) = v5;
    *(uint32_t *)(v72 + 4) = v104 + 12;
  }
  v83 = a3[1];
  v79 = a3[5];
  v94 = a3[6];
  v6 = a2[8];
  v7 = a2[9];
  v75 = a3[9];
  v100 = a3[10];
  v8 = *a3;
  v105 = a3[12];
  v89 = a3[3];
  v96 = a3[11];
  v9 = a3[4];
  v10 = a2[10];
  v92 = a3[2];
  v77 = a3[7];
  v11 = a3[8];
  v87 = a3[13];
  s_v108.v108 = (float)((float)((float)(v6 * *a3) + (float)(v7 * v9)) + v105) + (float)(v10 * v11);
  s_v108.v109 = (float)((float)((float)(v83 * v6) + (float)(v79 * v7)) + v87) + (float)(v75 * v10);
  v85 = a3[14];
  v12 = (float)(v92 * v6) + (float)(v94 * v7);
  v13 = (float)(v6 * v89) + (float)(v7 * v77);
  v14 = a2[13];
  s_v108.v110 = (float)(v12 + v85) + (float)(v100 * v10);
  v15 = a3[15];
  v16 = (float)(v13 + v15) + (float)(v10 * v96);
  v17 = a2[14];
  s_v108.v111 = v16;
  v18 = a2[12];
  s_v112.v112 = (float)((float)((float)(v8 * v18) + (float)(v9 * v14)) + v105) + (float)(v11 * v17);
  s_v112.v113 = (float)((float)((float)(v83 * v18) + (float)(v79 * v14)) + v87) + (float)(v75 * v17);
  v19 = (float)((float)((float)(v92 * v18) + (float)(v94 * v14)) + v85) + (float)(v100 * v17);
  v101 = a2[4];
  s_v112.v114 = v19;
  s_v112.v115 = (float)((float)((float)(v18 * v89) + (float)(v14 * v77)) + v15) + (float)(v17 * v96);
  sub_696AD0(a1, &s_v108.v108, &s_v112.v112, v101, v116, v117);
g4_m128_raw(v20) = LODWORD(v117[1]);
  *(float *)g4_m128_ptr<int32_t>(v20) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v20) * *(float *)g4_m128_ptr<int32_t>(v20))
                                  + (float)(v117[0] * v117[0]))
                          + (float)(v117[2] * v117[2]);
  if ( *(float *)g4_m128_ptr<int32_t>(v20) > 0.0 )
  {
    v21 = ((_mm_cvtsi128_si32(v20) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v20) >> 1));
    v22 = (float)(*(float *)&v21
                * (float)(1.5
                        - (float)((float)(*(float *)&v21 * *(float *)&v21) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v20)))))
        * (float)(1.5
                - (float)((float)((float)(*(float *)&v21
                                        * (float)(1.5
                                                - (float)((float)(*(float *)&v21 * *(float *)&v21)
                                                        * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v20)))))
                                * (float)(*(float *)&v21
                                        * (float)(1.5
                                                - (float)((float)(*(float *)&v21 * *(float *)&v21)
                                                        * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v20))))))
                        * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v20))));
    v23 = (float)((float)(1.5 - (float)((float)(v22 * v22) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v20)))) * v22)
        * *(float *)g4_m128_ptr<int32_t>(v20);
    if ( v23 > 0.0 )
    {
      v24 = _mm_xor_ps(g4_m128_from<__m128>(LODWORD(v117[1])), *(__m128 *)&dword_1C7C1B0);
      m128_i128 =g4_m128_raw(G4_BITCAST<__m128i>(v24));
      *(float *)g4_m128_ptr<int32_t>(m128_i128) = (float)((float)(g4_m128_lane<float>(v24, 0) *g4_m128_lane<float>(v24, 0))
                                            + (float)((float)-v117[0] * (float)-v117[0]))
                                    + (float)((float)-v117[2] * (float)-v117[2]);
      v26 = ((_mm_cvtsi128_si32(m128_i128) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(m128_i128) >> 1));
      v106 = *(float *)&v26
           * (float)(1.5
                   - (float)((float)(*(float *)&v26 * *(float *)&v26) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(m128_i128))));
      *(float *)g4_m128_ptr<int32_t>(m128_i128) = (float)(1.5
                                            - (float)((float)((float)(v106
                                                                    * (float)(1.5
                                                                            - (float)((float)(v106 * v106)
                                                                                    * (float)(0.5
                                                                                            * *(float *)g4_m128_ptr<int32_t>(m128_i128)))))
                                                            * (float)(v106
                                                                    * (float)(1.5
                                                                            - (float)((float)(v106 * v106)
                                                                                    * (float)(0.5
                                                                                            * *(float *)g4_m128_ptr<int32_t>(m128_i128))))))
                                                    * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(m128_i128))))
                                    * (float)(v106
                                            * (float)(1.5
                                                    - (float)((float)(v106 * v106)
                                                            * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(m128_i128)))));
      v86 =g4_m128_lane<float>(v24, 0) * *(float *)g4_m128_ptr<int32_t>(m128_i128);
      v84 = (float)-v117[2] * *(float *)g4_m128_ptr<int32_t>(m128_i128);
      v88 = (float)-v117[0] * *(float *)g4_m128_ptr<int32_t>(m128_i128);
      v59 = *(float *)g4_m128_ptr<int32_t>(m128_i128) * v117[3];
      v27 = (float)(g4_m128_lane<float>(v24, 0) * *(float *)g4_m128_ptr<int32_t>(m128_i128)) * v116[2];
g4_m128_raw(v29) = LODWORD(v84);
      v28 = v27 - (float)(v84 * v116[1]);
      *(float *)g4_m128_ptr<int32_t>(v29) = (float)(v84 * v116[0]) - (float)(v88 * v116[2]);
      v30 = (float)(v88 * v116[1]) - (float)(v86 * v116[0]);
      v31 = v29;
      *(float *)g4_m128_ptr<int32_t>(v31) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v29) * *(float *)g4_m128_ptr<int32_t>(v29)) + (float)(v28 * v28))
                              + (float)(v30 * v30);
      if ( *(float *)g4_m128_ptr<int32_t>(v31) > 0.0 )
      {
        v90 = ((_mm_cvtsi128_si32(v31) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v31) >> 1));
        v32 = (float)(1.5 - (float)((float)(*(float *)&v90 * *(float *)&v90) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v31))))
            * *(float *)&v90;
        v97 = v32 * (float)(1.5 - (float)((float)(v32 * v32) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v31))));
        v33 = (float)(1.5 - (float)((float)(v97 * v97) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v31)))) * v97;
        v28 = v28 * v33;
        *(float *)g4_m128_ptr<int32_t>(v29) = *(float *)g4_m128_ptr<int32_t>(v29) * v33;
        v30 = v30 * v33;
      }
      v93 = (float)(v86 * v30) - (float)(v84 * *(float *)g4_m128_ptr<int32_t>(v29));
      v91 = (float)(v84 * v28) - (float)(v88 * v30);
      v80 = (float)(v88 * *(float *)g4_m128_ptr<int32_t>(v29)) - (float)(v86 * v28);
      v69 = (float)((float)(v88 * v116[0]) + (float)(v86 * v116[1])) + (float)(v84 * v116[2]);
      v81 = -v69;
      v107 = (float)((float)(v116[0] * v93) + (float)(v91 * v116[1])) + (float)(v116[2] * v80);
      v73 = -v107;
      if ( fabs(-v69) < 1.0 )
      {
        v98 = acosf(v81);
      }
      else
      {
g4_m128_lane<float>(v34, 0) = -(float)((float)((float)(v88 * v116[0]) + (float)(v86 * v116[1])) + (float)(v84 * v116[2]));
        LODWORD(v98) =g4_m128_lane<uint32_t>(_mm_andnot_ps(_mm_cmplt_ss(g4_m128_from<__m128>(0LL), v34), g4_m128_u32(0x40490FDBu)), 0);
      }
      v65 = v73 * v73;
      v70 = v73 * v81;
      v35 = (float)((float)(v101 * v101) * 0.6666667f) * v23;
      v36 = (float)(v73 * v73) * v35;
      v37 = (float)((float)(v73 * v81) - v98) * v35;
      v64 = v28 * (float)(0.0 * v35);
      v95 = (float)((float)(v93 * v36) + v64) + (float)(v88 * v37);
      v63 = *(float *)g4_m128_ptr<int32_t>(v29) * (float)(0.0 * v35);
      v62 = (float)(0.0 * v35) * v30;
      v76 = (float)((float)(v36 * v80) + v62) + (float)(v84 * v37);
      v78 = (float)((float)(v91 * v36) + v63) + (float)(v86 * v37);
      v38 = (float)-0.25 * v101;
      v102 = v73 * v38;
      v39 = v73 * v38;
      v40 = (float)(v81 - 1.0) * v38;
      v60 = *(float *)g4_m128_ptr<int32_t>(v29) * (float)(0.0 * v38);
      v74 = v30 * (float)(0.0 * v38);
      v61 = v28 * (float)(0.0 * v38);
      v41 = (float)((float)((float)(s_v108.v108 - a1[12]) + (float)(v88 * v40)) + v61) + (float)(v93 * v102);
      v42 = (float)((float)((float)(s_v108.v109 - a1[13]) + (float)(v86 * v40)) + v60) + (float)(v91 * v102);
      v68 = v78 + a1[1];
      v43 = (float)((float)((float)(s_v108.v110 - a1[14]) + (float)(v40 * v84)) + v74) + (float)(v39 * v80);
      v67 = v76 + a1[2];
      v44 = (float)-v65 * v35;
      v66 = v35 * (float)(v98 - (float)(v70 + 3.1415927f));
      v71 = v37 + v66;
      v103 = (float)((float)(v93 * v44) + v64) + (float)(v88 * v66);
      v45 = v91 * v44;
      v46 = (float)(v69 - 1.0) * v38;
      v47 = (float)((float)(v44 * v80) + v62) + (float)(v66 * v84);
      v48 = v107 * v38;
      v82 = v47;
      v99 = (float)(v45 + v63) + (float)(v86 * v66);
      v49 = (float)((float)((float)(s_v112.v112 - a1[12]) + (float)(v88 * v46)) + v61) + (float)(v93 * (float)(v107 * v38));
      v50 = (float)((float)((float)(s_v112.v113 - a1[13]) + (float)(v86 * v46)) + v60) + (float)(v91 * (float)(v107 * v38));
      v51 = (float)((float)((float)(s_v112.v114 - a1[14]) + (float)(v46 * v84)) + v74) + (float)(v80 * v48);
      *a1 = (float)(v95 + *a1) + v103;
      a1[1] = v68 + v99;
      a1[2] = v67 + v82;
      v52 = v78 * v43;
      a1[3] = (float)(v59 * v71) + a1[3];
      v53 = (float)(v43 * v95) + a1[5];
      a1[4] = (float)((float)((float)((float)(v76 * v42) + a1[4]) - v52) + (float)(v82 * v50)) - (float)(v99 * v51);
      v54 = (float)(v53 - (float)(v76 * v41)) + (float)(v51 * v103);
      v55 = (float)((float)((float)(v41 * v78) + a1[6]) - (float)(v42 * v95)) + (float)(v49 * v99);
      a1[5] = v54 - (float)(v82 * v49);
      a1[6] = v55 - (float)(v50 * v103);
    }
  }
  LODWORD(v56) = v72;
  v57 = *(uint32_t **)(v72 + 4);
  if ( (unsigned int)(uintptr_t)(v57) < *(uint32_t *)(v72 + 12) )
  {
    *v57 = (uint32_t)(uintptr_t)("Et");
    v56 = __rdtsc();
    v57[1] = v56;
    *(uint32_t *)(v72 + 4) = (uint32_t)(uintptr_t)(v57 + 3);
  }
  return v56;
}

// ----------------------------------------------------------------------------
// Function: sub_698620  (binary VA: 0x698620)
// Original: PhysicsHavokWind::applyWindToConvexVerticesShape
// ----------------------------------------------------------------------------
int sub_698620(int a1, const hkpConvexVerticesShape::Self *a2, int a3)
{
  auto *const ctx = reinterpret_cast<float *>(static_cast<uintptr_t>(a1));
  const auto *const xf = reinterpret_cast<const float *>(static_cast<uintptr_t>(a3));
  const auto *const shapeWords = reinterpret_cast<const uint32_t *>(a2);

  uint32_t *const monStream = *reinterpret_cast<uint32_t **>(
      _emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance));
  {
    uint32_t *const cur = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(monStream[1]));
    if (reinterpret_cast<uintptr_t>(cur) < static_cast<uintptr_t>(monStream[3])) {
      cur[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>("TtConvex verts"));
      cur[1] = static_cast<uint32_t>(__rdtsc());
      monStream[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cur + 3));
    }
  }

  W3ePhysW2HkVec4 centerVec = {};
  G4_VCALL<void>(const_cast<hkpConvexVerticesShape::Self *>(a2), 48, &centerVec);
  {
    const float cx = centerVec.x;
    const float cy = centerVec.y;
    const float cz = centerVec.z;
    centerVec.x = cx * xf[0] + cy * xf[4] + cz * xf[8] + xf[12];
    centerVec.y = cx * xf[1] + cy * xf[5] + cz * xf[9] + xf[13];
    centerVec.z = cx * xf[2] + cy * xf[6] + cz * xf[10] + xf[14];
    centerVec.w = cx * xf[3] + cy * xf[7] + cz * xf[11] + xf[15];
  }

  W3ePhysW2HkVec4 relWind = {0.0f, 0.0f, 0.0f, 0.0f};
  void *const windField = *reinterpret_cast<void **>(static_cast<uintptr_t>(a1 + 72));
  if (windField != nullptr)
    G4_VCALL<void>(windField, 20, &centerVec, &relWind);

  const float dragFactor = *reinterpret_cast<const float *>(static_cast<uintptr_t>(a1 + 76));
  if (dragFactor > 0.0f) {
    const float *const body = *reinterpret_cast<const float *const *>(static_cast<uintptr_t>(a1 + 32));
    if (body != nullptr) {
      const float rx = centerVec.x - body[80];
      const float ry = centerVec.y - body[81];
      const float rz = centerVec.z - body[82];
      const float wx = body[112];
      const float wy = body[113];
      const float wz = body[114];
      const float negDrag = -dragFactor;
      const float ptVx = body[108] + rz * wy - ry * wz;
      const float ptVy = body[109] + rx * wz - rz * wx;
      const float ptVz = body[110] + ry * wx - rx * wy;
      relWind.x += ptVx * negDrag;
      relWind.y += ptVy * negDrag;
      relWind.z += ptVz * negDrag;
      relWind.w += body[111] * negDrag;
    }
  }

  int32_t connUtilDummy = 0;
  hkpConvexVerticesConnectivityUtil::ensureConnectivity(
      reinterpret_cast<hkpConvexVerticesConnectivityUtil::Self *>(&connUtilDummy), a2);
  const uint32_t *const connectivity =
      reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(shapeWords[24]));

  const int32_t numVerts = G4_VCALL<int32_t>(const_cast<hkpConvexVerticesShape::Self *>(a2), 52);
  uint32_t *const routerTls = _emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
  char *lifoBuf = nullptr;
  if (numVerts != 0) {
    uint32_t *const lifo = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*routerTls));
    const int32_t alignedBytes = (16 * numVerts + 127) & ~127;
    char *const curPtr = reinterpret_cast<char *>(static_cast<uintptr_t>(lifo[3]));
    if (alignedBytes <= static_cast<int32_t>(lifo[2]) &&
        reinterpret_cast<uintptr_t>(curPtr + alignedBytes) <= static_cast<uintptr_t>(lifo[4])) {
      lifoBuf = curPtr;
      lifo[3] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(curPtr + alignedBytes));
    } else {
      lifoBuf = reinterpret_cast<char *>(static_cast<uintptr_t>(
          hkLifoAllocator::allocateFromNewSlab(reinterpret_cast<hkLifoAllocator::Self *>(lifo), alignedBytes)));
    }
  }

  W3ePhysW2HkArray vertsArray = {
      lifoBuf,
      0,
      numVerts | static_cast<int32_t>(0x80000000u)
  };
  hkpConvexVerticesShape::getOriginalVertices(
      const_cast<hkpConvexVerticesShape::Self *>(a2),
      reinterpret_cast<hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>(&vertsArray));

  const int32_t numFaces = static_cast<int32_t>(connectivity[6]);
  const uint8_t *const faceVertCounts =
      reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(connectivity[5]));
  const uint16_t *const vertIndices =
      reinterpret_cast<const uint16_t *>(static_cast<uintptr_t>(connectivity[2]));
  const char *const vertBytes = static_cast<const char *>(vertsArray.m_data);

  uint16_t indexCursor = 0;
  for (int32_t faceIdx = 0; faceIdx < numFaces; ++faceIdx) {
    const uint16_t vertCount = faceVertCounts[faceIdx];
    if (vertCount <= 2u) {
      indexCursor = static_cast<uint16_t>(indexCursor + vertCount);
      continue;
    }

    const int32_t baseIdx = indexCursor;
    uint16_t nextCursor = static_cast<uint16_t>(indexCursor + 2u);
    const int32_t faceEnd = baseIdx + vertCount;
    const float *const v0 = reinterpret_cast<const float *>(vertBytes + 16u * vertIndices[baseIdx]);
    const float *prevVert = reinterpret_cast<const float *>(vertBytes + 16u * vertIndices[baseIdx + 1]);

    float totalArea = 0.0f;
    float sumCentroidX = 0.0f;
    float sumCentroidY = 0.0f;
    float sumCentroidZ = 0.0f;
    W3ePhysW2HkVec4 faceNormal = centerVec;

    int32_t curIdx = nextCursor;
    int32_t pairIdx = curIdx + 1;
    while (pairIdx < faceEnd) {
      const float *const vA = reinterpret_cast<const float *>(vertBytes + 16u * vertIndices[curIdx]);
      const float *const vB = reinterpret_cast<const float *>(vertBytes + 16u * vertIndices[pairIdx]);
      const float e1x = vA[0] - v0[0];
      const float e1y = vA[1] - v0[1];
      const float e1z = vA[2] - v0[2];
      const float e2x = vB[0] - prevVert[0];
      const float e2y = vB[1] - prevVert[1];
      const float e2z = vB[2] - prevVert[2];

      const float nx = e2z * e1y - e2y * e1z;
      const float ny = e1z * e2x - e2z * e1x;
      const float nz = e2y * e1x - e1y * e2x;
      const float lenSq = nx * nx + ny * ny + nz * nz;
      float area = 0.0f;
      if (lenSq > 0.0f) {
        const float invLen = fastRsqrtHkFloat(lenSq);
        faceNormal.x = nx * invLen;
        faceNormal.y = ny * invLen;
        faceNormal.z = nz * invLen;
        area = lenSq * invLen;
      } else {
        faceNormal.x = 0.0f;
        faceNormal.y = 0.0f;
        faceNormal.z = 0.0f;
      }
      faceNormal.w = 0.0f;

      totalArea += area;
      sumCentroidX += ((prevVert[0] + v0[0]) + vA[0] + vB[0]) * area;
      sumCentroidY += ((prevVert[1] + v0[1]) + vA[1] + vB[1]) * area;
      sumCentroidZ += ((prevVert[2] + v0[2]) + vA[2] + vB[2]) * area;

      nextCursor = static_cast<uint16_t>(nextCursor + 2u);
      curIdx = nextCursor;
      pairIdx = curIdx + 1;
      prevVert = vB;
    }

    if (pairIdx == faceEnd) {
      const float *const vLast = reinterpret_cast<const float *>(vertBytes + 16u * vertIndices[curIdx]);
      const float e1x = prevVert[0] - v0[0];
      const float e1y = prevVert[1] - v0[1];
      const float e1z = prevVert[2] - v0[2];
      const float e2x = vLast[0] - v0[0];
      const float e2y = vLast[1] - v0[1];
      const float e2z = vLast[2] - v0[2];

      const float nx = e1y * e2z - e1z * e2y;
      const float ny = e1z * e2x - e2z * e1x;
      const float nz = e2y * e1x - e1y * e2x;
      const float lenSq = nx * nx + ny * ny + nz * nz;
      float area = 0.0f;
      if (lenSq > 0.0f) {
        const float invLen = fastRsqrtHkFloat(lenSq);
        faceNormal.x = nx * invLen;
        faceNormal.y = ny * invLen;
        faceNormal.z = nz * invLen;
        area = lenSq * invLen;
      } else {
        faceNormal.x = 0.0f;
        faceNormal.y = 0.0f;
        faceNormal.z = 0.0f;
      }
      faceNormal.w = 0.0f;

      ++nextCursor;
      totalArea += area;
      sumCentroidX += ((e1x + e2x) * 1.3333334f + 4.0f * v0[0]) * area;
      sumCentroidY += ((e1y + e2y) * 1.3333334f + 4.0f * v0[1]) * area;
      sumCentroidZ += ((e1z + e2z) * 1.3333334f + 4.0f * v0[2]) * area;
    }

    centerVec = faceNormal;
    hkVector4f::setRotatedDir(
        reinterpret_cast<hkVector4f::Self *>(&centerVec),
        reinterpret_cast<const hkMatrix3f::Self *>(xf),
        reinterpret_cast<const hkVector4f::Self *>(&centerVec));
    indexCursor = nextCursor;

    const float windDotNormal =
        relWind.x * centerVec.x + relWind.y * centerVec.y + relWind.z * centerVec.z;
    if (windDotNormal < 0.0f) {
      const float inv4Area = fastRcpHkFloat(4.0f * totalArea);
      const float forceScale = (windDotNormal * 0.5f) * totalArea;
      const float fx = centerVec.x * forceScale;
      const float fy = centerVec.y * forceScale;
      const float fz = centerVec.z * forceScale;
      const float fw = centerVec.w * forceScale;

      const float localCx = sumCentroidX * inv4Area;
      const float localCy = sumCentroidY * inv4Area;
      const float localCz = sumCentroidZ * inv4Area;
      const float armX = (xf[12] - ctx[12]) + xf[0] * localCx + xf[4] * localCy + xf[8] * localCz;
      const float armY = (xf[13] - ctx[13]) + xf[1] * localCx + xf[5] * localCy + xf[9] * localCz;
      const float armZ = (xf[14] - ctx[14]) + xf[2] * localCx + xf[6] * localCy + xf[10] * localCz;

      ctx[0] += fx;
      ctx[1] += fy;
      ctx[2] += fz;
      ctx[3] += fw;
      ctx[4] += armY * fz - fy * armZ;
      ctx[5] += armZ * fx - fz * armX;
      ctx[6] += armX * fy - armY * fx;
    }
  }

  if (vertsArray.m_data == lifoBuf)
    vertsArray.m_size = 0;

  {
    uint32_t *const lifo = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*routerTls));
    const int32_t freeBytes = (16 * numVerts + 127) & ~127;
    if (freeBytes > static_cast<int32_t>(lifo[2]) ||
        reinterpret_cast<void *>(static_cast<uintptr_t>(lifo[3])) != lifoBuf + freeBytes ||
        lifoBuf == reinterpret_cast<void *>(static_cast<uintptr_t>(lifo[5]))) {
      hkLifoAllocator::slowBlockFree(reinterpret_cast<hkLifoAllocator::Self *>(lifo), lifoBuf, freeBytes);
    } else {
      lifo[3] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(lifoBuf));
    }
  }

  uint32_t retVal = static_cast<uint32_t>(vertsArray.m_capacityAndFlags);
  vertsArray.m_size = 0;
  if (vertsArray.m_capacityAndFlags >= 0) {
    retVal = G4_VCALL<uint32_t>(
        &hkContainerHeapAllocator::s_alloc, 20, vertsArray.m_data, 16 * vertsArray.m_capacityAndFlags);
  }

  {
    uint32_t *const cur = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(monStream[1]));
    if (reinterpret_cast<uintptr_t>(cur) < static_cast<uintptr_t>(monStream[3])) {
      cur[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>("Et"));
      retVal = static_cast<uint32_t>(__rdtsc());
      cur[1] = retVal;
      monStream[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cur + 3));
    }
  }
  return static_cast<int>(retVal);
}

// ----------------------------------------------------------------------------
// Function: sub_699290  (binary VA: 0x699290)
// Original: sub_699290
// ----------------------------------------------------------------------------
int sub_699290(hkTransformf::Self *a1, g4_int128_t *a2)
{
  float v2; // xmm0_4
  float v3; // xmm0_4
  float v4; // xmm1_4
  float v5; // xmm0_4
  float v6; // xmm0_4
  float v7; // xmm1_4
  float v8; // xmm0_4
  float v9; // xmm1_4
  float v10; // xmm0_4
  float v11; // xmm1_4
  unsigned int v12; // xmm0_4
  unsigned int v13;
  alignas(16) g4_int128_t v15;
  alignas(16) uint8_t v16[16];
  alignas(16) uint8_t v17[16];
  alignas(16) uint8_t v18[16];
  alignas(16) uint8_t v19[16];
  alignas(16) uint8_t v20[16];
  alignas(16) uint8_t v21[16];
  alignas(16) uint8_t v22[16];
  alignas(16) uint8_t v23[28];

  v15 = *a2;
  hkVector4f::setTransformedPos((hkVector4f::Self *)v16, a1, (const hkVector4f::Self *)&v15);
  *(uint64_t *)((char *)&v15 + 4) = *(uint64_t *)((char *)a2 + 4);
  v2 = *(float *)a2;
  HIDWORD(v15) = *((uint32_t *)a2 + 3);
  *(float *)&v15 = -v2;
  hkVector4f::setTransformedPos((hkVector4f::Self *)v17, a1, (const hkVector4f::Self *)&v15);
  v3 = *((float *)a2 + 1);
  LODWORD(v15) = *(uint32_t *)a2;
  *((uint64_t *)&v15 + 1) = *((uint64_t *)a2 + 1);
  *((float *)&v15 + 1) = -v3;
  hkVector4f::setTransformedPos((hkVector4f::Self *)v18, a1, (const hkVector4f::Self *)&v15);
  DWORD2(v15) = *((uint32_t *)a2 + 2);
  v4 = *(float *)a2;
  HIDWORD(v15) = *((uint32_t *)a2 + 3);
  v5 = -*((float *)a2 + 1);
  *(float *)&v15 = -v4;
  *((float *)&v15 + 1) = v5;
  hkVector4f::setTransformedPos((hkVector4f::Self *)v19, a1, (const hkVector4f::Self *)&v15);
  *(uint64_t *)&v15 = *(uint64_t *)a2;
  v6 = *((float *)a2 + 2);
  HIDWORD(v15) = *((uint32_t *)a2 + 3);
  *((float *)&v15 + 2) = -v6;
  hkVector4f::setTransformedPos((hkVector4f::Self *)v20, a1, (const hkVector4f::Self *)&v15);
  v7 = *(float *)a2;
  DWORD1(v15) = *((uint32_t *)a2 + 1);
  v8 = -*((float *)a2 + 2);
  HIDWORD(v15) = *((uint32_t *)a2 + 3);
  *(float *)&v15 = -v7;
  *((float *)&v15 + 2) = v8;
  hkVector4f::setTransformedPos((hkVector4f::Self *)v21, a1, (const hkVector4f::Self *)&v15);
  v9 = *((float *)a2 + 1);
  LODWORD(v15) = *(uint32_t *)a2;
  v10 = -*((float *)a2 + 2);
  HIDWORD(v15) = *((uint32_t *)a2 + 3);
  *((float *)&v15 + 1) = -v9;
  *((float *)&v15 + 2) = v10;
  hkVector4f::setTransformedPos((hkVector4f::Self *)v22, a1, (const hkVector4f::Self *)&v15);
  v11 = -*((float *)a2 + 1);
  *(float *)&v12 = -*((float *)a2 + 2);
  v13 = *((uint32_t *)a2 + 3);
  *(float *)&v15 = -*(float *)a2;
  *((float *)&v15 + 1) = v11;
  *((uint64_t *)&v15 + 1) = __PAIR64__(v13, v12);
  hkVector4f::setTransformedPos((hkVector4f::Self *)v23, a1, (const hkVector4f::Self *)&v15);
  hkDebugDisplay::displayLine(
    hkSingleton<hkDebugDisplay::Self>::s_instance,
    (const hkVector4f::Self *)v16,
    (const hkVector4f::Self *)v17,
    0xFFFF0000,
    0,
    hkDebugDisplayProcess::m_tag);
  hkDebugDisplay::displayLine(
    hkSingleton<hkDebugDisplay::Self>::s_instance,
    (const hkVector4f::Self *)v16,
    (const hkVector4f::Self *)v18,
    0xFFFF0000,
    0,
    hkDebugDisplayProcess::m_tag);
  hkDebugDisplay::displayLine(
    hkSingleton<hkDebugDisplay::Self>::s_instance,
    (const hkVector4f::Self *)v16,
    (const hkVector4f::Self *)v20,
    0xFFFF0000,
    0,
    hkDebugDisplayProcess::m_tag);
  hkDebugDisplay::displayLine(
    hkSingleton<hkDebugDisplay::Self>::s_instance,
    (const hkVector4f::Self *)v17,
    (const hkVector4f::Self *)v19,
    0xFFFF0000,
    0,
    hkDebugDisplayProcess::m_tag);
  hkDebugDisplay::displayLine(
    hkSingleton<hkDebugDisplay::Self>::s_instance,
    (const hkVector4f::Self *)v17,
    (const hkVector4f::Self *)v21,
    0xFFFF0000,
    0,
    hkDebugDisplayProcess::m_tag);
  hkDebugDisplay::displayLine(
    hkSingleton<hkDebugDisplay::Self>::s_instance,
    (const hkVector4f::Self *)v18,
    (const hkVector4f::Self *)v19,
    0xFFFF0000,
    0,
    hkDebugDisplayProcess::m_tag);
  hkDebugDisplay::displayLine(
    hkSingleton<hkDebugDisplay::Self>::s_instance,
    (const hkVector4f::Self *)v18,
    (const hkVector4f::Self *)v22,
    0xFFFF0000,
    0,
    hkDebugDisplayProcess::m_tag);
  hkDebugDisplay::displayLine(
    hkSingleton<hkDebugDisplay::Self>::s_instance,
    (const hkVector4f::Self *)v19,
    (const hkVector4f::Self *)v23,
    0xFFFF0000,
    0,
    hkDebugDisplayProcess::m_tag);
  hkDebugDisplay::displayLine(
    hkSingleton<hkDebugDisplay::Self>::s_instance,
    (const hkVector4f::Self *)v20,
    (const hkVector4f::Self *)v21,
    0xFFFF0000,
    0,
    hkDebugDisplayProcess::m_tag);
  hkDebugDisplay::displayLine(
    hkSingleton<hkDebugDisplay::Self>::s_instance,
    (const hkVector4f::Self *)v20,
    (const hkVector4f::Self *)v22,
    0xFFFF0000,
    0,
    hkDebugDisplayProcess::m_tag);
  hkDebugDisplay::displayLine(
    hkSingleton<hkDebugDisplay::Self>::s_instance,
    (const hkVector4f::Self *)v21,
    (const hkVector4f::Self *)v23,
    0xFFFF0000,
    0,
    hkDebugDisplayProcess::m_tag);
  return hkDebugDisplay::displayLine(
           hkSingleton<hkDebugDisplay::Self>::s_instance,
           (const hkVector4f::Self *)v22,
           (const hkVector4f::Self *)v23,
           0xFFFF0000,
           0,
           hkDebugDisplayProcess::m_tag);
}

// ----------------------------------------------------------------------------
// Function: sub_699740  (binary VA: 0x699740)
// Original: sub_699740
// ----------------------------------------------------------------------------
void sub_699740(int a1, int a2, hkTransformf::Self *a3)
{
  float v3; // xmm0_4
  struct alignas(16) {
    float v4;
    float v5;
    float v6;
    float v7;
  } s_v4;
  alignas(16) float v8[8];
  alignas(16) float v9[12];
  alignas(16) float v10[16];
  alignas(16) float v11[19];

  v11[5] = 1.0;
  memset(&v11[6], 0, 16);
  v11[0] = 1.0;
  memset(&v11[1], 0, 16);
  v11[10] = 1.0;
  memset(&v11[11], 0, 20);
  G4_VCALL<void>(a2, 24, v11, 0, v8);
  memset(&v11[1], 0, 16);
  v11[5] = 1.0;
  memset(&v11[6], 0, 16);
  v11[0] = 1.0;
  s_v4.v4 = (float)(v8[4] - v8[0]) * 0.5;
  s_v4.v5 = (float)(v8[5] - v8[1]) * 0.5;
  s_v4.v7 = (float)(v8[7] - v8[3]) * 0.5;
  s_v4.v6 = (float)(v8[6] - v8[2]) * 0.5;
  v11[10] = 1.0;
  v11[11] = 0.0;
  v11[12] = v8[4] - s_v4.v4;
  v11[13] = v8[5] - s_v4.v5;
  v11[14] = v8[6] - s_v4.v6;
  v11[15] = v8[7] - s_v4.v7;
  hkTransformf::setMul((hkTransformf::Self *)v10, a3, (const hkTransformf::Self *)v11);
  v3 = *(float *)(a1 + 68);
  s_v4.v4 = s_v4.v4 * v3;
  s_v4.v5 = s_v4.v5 * v3;
  s_v4.v6 = s_v4.v6 * v3;
  s_v4.v7 = v3 * s_v4.v7;
  hkpBoxShape::Construct((hkpBoxShape::Self *)v9, (const hkVector4f::Self *)&s_v4.v4, 0.0);
  sub_694EE0(a1, v9, v10);
  hkpBoxShape::Destroy((hkpBoxShape::Self *)v9);
}

// ----------------------------------------------------------------------------
// Function: sub_699A50  (binary VA: 0x699a50)
// Original: PhysicsHavokWind::visitShape
// ----------------------------------------------------------------------------
void sub_699A50(long double a1, float *a2, int a3, hkTransformf::Self *a4)
{
  (void)a1;
  const uint8_t shapeType = *reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(a3 + 8));
  switch (shapeType) {
    case 0:
      sub_694AF0(
          static_cast<int>(reinterpret_cast<uintptr_t>(a2)),
          a3,
          static_cast<int>(reinterpret_cast<uintptr_t>(a4)));
      break;
    case 1:
      sub_6972F0(
          0.0L,
          a2,
          reinterpret_cast<float *>(static_cast<uintptr_t>(a3)),
          reinterpret_cast<float *>(a4));
      break;
    case 2:
      sub_6962C0(
          static_cast<int>(reinterpret_cast<uintptr_t>(a2)),
          reinterpret_cast<float *>(static_cast<uintptr_t>(a3)),
          reinterpret_cast<float *>(a4));
      break;
    case 3:
      sub_694EE0(
          static_cast<int>(reinterpret_cast<uintptr_t>(a2)),
          reinterpret_cast<float *>(static_cast<uintptr_t>(a3)),
          reinterpret_cast<float *>(a4));
      break;
    case 4:
      sub_697800(
          a2,
          reinterpret_cast<float *>(static_cast<uintptr_t>(a3)),
          reinterpret_cast<float *>(a4));
      break;
    case 5:
      if (a2[17] <= 0.0f) {
        sub_698620(
            static_cast<int>(reinterpret_cast<uintptr_t>(a2)),
            reinterpret_cast<const hkpConvexVerticesShape::Self *>(static_cast<uintptr_t>(a3)),
            static_cast<int>(reinterpret_cast<uintptr_t>(a4)));
      } else {
        sub_699740(static_cast<int>(reinterpret_cast<uintptr_t>(a2)), a3, a4);
      }
      break;
    case 6:
    case 8:
    case 0x0D:
    case 0x12:
    case 0x1B: {
      alignas(16) uint8_t shapeBuf[528];
      void *const container = reinterpret_cast<void *>(static_cast<uintptr_t>(a3 + 16));
      for (int32_t key = G4_VCALL<int32_t>(container, 12);
           key != -1;
           key = G4_VCALL<int32_t>(container, 16, key)) {
        const int childShape = G4_VCALL<int>(container, 24, key, shapeBuf);
        sub_699A50(0.0L, a2, childShape, a4);
      }
      break;
    }
    case 7:
    case 9:
    case 0x11:
    case 0x16: {
      alignas(16) uint8_t shapeBuf[528];
      void *const container = G4_VCALL<void *>(reinterpret_cast<void *>(static_cast<uintptr_t>(a3)), 64);
      for (int32_t key = G4_VCALL<int32_t>(container, 12);
           key != -1;
           key = G4_VCALL<int32_t>(container, 16, key)) {
        const int childShape = G4_VCALL<int>(container, 24, key, shapeBuf);
        sub_699A50(0.0L, a2, childShape, a4);
      }
      break;
    }
    case 0x0A: {
      const int childShape = *reinterpret_cast<const int *>(static_cast<uintptr_t>(a3 + 24));
      W3ePhysW2HkVec4 rotatedTrans = {};
      hkVector4f::setRotatedDir(
          reinterpret_cast<hkVector4f::Self *>(&rotatedTrans),
          reinterpret_cast<const hkMatrix3f::Self *>(a4),
          reinterpret_cast<const hkVector4f::Self *>(static_cast<uintptr_t>(a3 + 32)));
      W3ePhysW2HkTransform childXf = {};
      std::memcpy(&childXf, a4, sizeof(childXf));
      childXf.m[12] += rotatedTrans.x;
      childXf.m[13] += rotatedTrans.y;
      childXf.m[14] += rotatedTrans.z;
      childXf.m[15] += rotatedTrans.w;
      sub_699A50(0.0L, a2, childShape, reinterpret_cast<hkTransformf::Self *>(&childXf));
      break;
    }
    case 0x0B: {
      const int childShape = *reinterpret_cast<const int *>(static_cast<uintptr_t>(a3 + 24));
      W3ePhysW2HkTransform localXf = {};
      W3ePhysW2HkTransform childXf = {};
      hkQsTransformf::copyToTransformNoScale(
          reinterpret_cast<hkQsTransformf::Self *>(static_cast<uintptr_t>(a3 + 32)),
          reinterpret_cast<hkTransformf::Self *>(&localXf));
      hkTransformf::setMul(
          reinterpret_cast<hkTransformf::Self *>(&childXf),
          a4,
          reinterpret_cast<const hkTransformf::Self *>(&localXf));
      sub_699A50(0.0L, a2, childShape, reinterpret_cast<hkTransformf::Self *>(&childXf));
      break;
    }
    case 0x0E: {
      const int childShape = *reinterpret_cast<const int *>(static_cast<uintptr_t>(a3 + 20));
      W3ePhysW2HkTransform childXf = {};
      hkTransformf::setMul(
          reinterpret_cast<hkTransformf::Self *>(&childXf),
          a4,
          reinterpret_cast<const hkTransformf::Self *>(static_cast<uintptr_t>(a3 + 48)));
      sub_699A50(0.0L, a2, childShape, reinterpret_cast<hkTransformf::Self *>(&childXf));
      break;
    }
    case 0x1A: {
      alignas(16) uint8_t shapeBuf[528];
      void *const shapeObj = reinterpret_cast<void *>(static_cast<uintptr_t>(a3));
      for (int32_t key = G4_VCALL<int32_t>(shapeObj, 88);
           key != -1;
           key = G4_VCALL<int32_t>(shapeObj, 92, key)) {
        const int childShape = G4_VCALL<int>(shapeObj, 100, key, shapeBuf);
        sub_699A50(0.0L, a2, childShape, a4);
      }
      break;
    }
    case 0x1E: {
      const int childShape = *reinterpret_cast<const int *>(static_cast<uintptr_t>(a3 + 24));
      sub_699A50(0.0L, a2, childShape, a4);
      break;
    }
    default:
      break;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_699EF0  (binary VA: 0x699ef0)
// Original: sub_699EF0
// ----------------------------------------------------------------------------
void sub_699EF0(long double a1, int a2)
{
  int v2[52];

  if ( *(uint32_t *)(a2 + 32) != 0 )
  {
    hkpRigidBodyCinfo::Construct((hkpRigidBodyCinfo::Self *)v2);
    hkpRigidBody::getCinfo(*(hkpRigidBody::Self **)(a2 + 32), (hkpRigidBodyCinfo::Self *)v2);
    sub_699A50(a1, (float *)a2, v2[1], (hkTransformf::Self *)(*(uint32_t *)(a2 + 32) + 240));
  }
}

// ----------------------------------------------------------------------------
// Function: sub_69A0F0  (binary VA: 0x69a0f0)
// Original: sub_69A0F0
// ----------------------------------------------------------------------------
void sub_69A0F0(long double a1, uint32_t *a2, int a3, int a4, int a5, int *a6, uint32_t *a7)
{
  int v7;
  int v8;
  struct alignas(16) {
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    uint32_t *v17;
    uint8_t _pad_36[12];
    int v18;
    int v19;
    int v20;
    int v21;
    int v22;
    int v23;
    int v24;
    int v25;
  } s_v9;
  int v26[55];

  s_v9.v17 = a2;
  s_v9.v24 = 0;
  s_v9.v9 = 0;
  s_v9.v10 = 0;
  v7 = a2[80];
  s_v9.v11 = 0;
  s_v9.v18 = v7;
  s_v9.v19 = a2[81];
  v8 = a2[83];
  s_v9.v20 = a2[82];
  s_v9.v21 = v8;
  s_v9.v22 = a3;
  s_v9.v23 = a5;
  s_v9.v25 = a4;
  s_v9.v12 = 0;
  s_v9.v13 = 0;
  s_v9.v14 = 0;
  s_v9.v15 = 0;
  s_v9.v16 = 0;
  hkpRigidBodyCinfo::Construct((hkpRigidBodyCinfo::Self *)v26);
  hkpRigidBody::getCinfo((hkpRigidBody::Self *)a2, (hkpRigidBodyCinfo::Self *)v26);
  sub_699A50(a1, (float *)&s_v9.v9, v26[1], (hkTransformf::Self *)(a2 + 60));
  if ( a6 != nullptr )
  {
    *a6 = s_v9.v9;
    a6[1] = s_v9.v10;
    a6[2] = s_v9.v11;
    a6[3] = s_v9.v12;
  }
  if ( a7 != nullptr )
  {
    *a7 = s_v9.v13;
    a7[1] = s_v9.v14;
    a7[2] = s_v9.v15;
    a7[3] = s_v9.v16;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_69A230  (binary VA: 0x69a230)
// Original: sub_69A230
// ----------------------------------------------------------------------------
void sub_69A230(long double a1, int a2, uint32_t *a3, int a4, int a5, int a6, int *a7, uint32_t *a8)
{
  int v8;
  int v9;
  struct alignas(16) {
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    uint32_t *v18;
    uint8_t _pad_36[12];
    int v19;
    int v20;
    int v21;
    int v22;
    int v23;
    int v24;
    int v25;
    int v26;
  } s_v10;
  int v27[55];

  s_v10.v18 = a3;
  s_v10.v10 = 0;
  s_v10.v11 = 0;
  s_v10.v12 = 0;
  v8 = a3[80];
  s_v10.v13 = 0;
  s_v10.v19 = v8;
  s_v10.v20 = a3[81];
  v9 = a3[83];
  s_v10.v21 = a3[82];
  s_v10.v22 = v9;
  s_v10.v23 = a4;
  s_v10.v24 = a6;
  s_v10.v25 = a2;
  s_v10.v26 = a5;
  s_v10.v14 = 0;
  s_v10.v15 = 0;
  s_v10.v16 = 0;
  s_v10.v17 = 0;
  hkpRigidBodyCinfo::Construct((hkpRigidBodyCinfo::Self *)v27);
  hkpRigidBody::getCinfo((hkpRigidBody::Self *)a3, (hkpRigidBodyCinfo::Self *)v27);
  sub_699A50(a1, (float *)&s_v10.v10, v27[1], (hkTransformf::Self *)(a3 + 60));
  if ( a7 != nullptr )
  {
    *a7 = s_v10.v10;
    a7[1] = s_v10.v11;
    a7[2] = s_v10.v12;
    a7[3] = s_v10.v13;
  }
  if ( a8 != nullptr )
  {
    *a8 = s_v10.v14;
    a8[1] = s_v10.v15;
    a8[2] = s_v10.v16;
    a8[3] = s_v10.v17;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_69A370  (binary VA: 0x69a370)
// Original: sub_69A370
// ----------------------------------------------------------------------------
void sub_69A370(long double a1, int a2, uint32_t *a3, int a4, int a5, int *a6, uint32_t *a7)
{
  int v7;
  int v8;
  struct alignas(16) {
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    uint32_t *v17;
    uint8_t _pad_36[12];
    int v18;
    int v19;
    int v20;
    int v21;
    int v22;
    int v23;
    int v24;
    int v25;
  } s_v9;
  int v26[55];

  s_v9.v17 = a3;
  s_v9.v25 = 0;
  s_v9.v9 = 0;
  s_v9.v10 = 0;
  v7 = a3[80];
  s_v9.v11 = 0;
  s_v9.v18 = v7;
  s_v9.v19 = a3[81];
  v8 = a3[83];
  s_v9.v20 = a3[82];
  s_v9.v21 = v8;
  s_v9.v22 = a4;
  s_v9.v23 = a5;
  s_v9.v24 = a2;
  s_v9.v12 = 0;
  s_v9.v13 = 0;
  s_v9.v14 = 0;
  s_v9.v15 = 0;
  s_v9.v16 = 0;
  hkpRigidBodyCinfo::Construct((hkpRigidBodyCinfo::Self *)v26);
  hkpRigidBody::getCinfo((hkpRigidBody::Self *)a3, (hkpRigidBodyCinfo::Self *)v26);
  sub_699A50(a1, (float *)&s_v9.v9, v26[1], (hkTransformf::Self *)(a3 + 60));
  if ( a6 != nullptr )
  {
    *a6 = s_v9.v9;
    a6[1] = s_v9.v10;
    a6[2] = s_v9.v11;
    a6[3] = s_v9.v12;
  }
  if ( a7 != nullptr )
  {
    *a7 = s_v9.v13;
    a7[1] = s_v9.v14;
    a7[2] = s_v9.v15;
    a7[3] = s_v9.v16;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_69ACC0  (binary VA: 0x69acc0)
// Original: sub_69ACC0
// ----------------------------------------------------------------------------
void sub_69ACC0(int a1, int a2, float a3, int a4)
{
  int v4;
  int v5;
  int *v6;
  int v7;
  int v8;
  unsigned int v9;
  int v10;
  bool v11;
  unsigned int v12;
  int v13;
  hkQsTransformf::Self *v14;
  float *v15;
  float v16; // xmm1_4
  __m128i v17;
  int v18;
  float v19; // xmm1_4
  float v20; // xmm0_4
  int v21;
  float v22; // xmm3_4
  float v23; // xmm2_4
  float v24; // xmm7_4
  float v25; // xmm4_4
  float v26; // xmm5_4
  float v27; // xmm6_4
  float v28; // xmm0_4
  int v29;
  int v30;
  float v31;
  int v32;
  char *v33;
  int v34;
  int v35;
  char *v36;
  char *v37;
  struct alignas(4) {
    void *v38;
    char *v39;
    int v40;
  } s_v38;
  struct alignas(16) {
    float v41;
    float v42;
    float v43;
    float v44;
  } s_v41;
  struct alignas(16) {
    float v45;
    float v46;
    float v47;
    float v48;
    float v49;
    float v50;
    float v51;
    float v52;
  } s_v45;
  struct alignas(16) {
    uint32_t v53[7];
    float v54;
    float v55;
    float v56;
    float v57;
    float v58;
  } s_v53;
  alignas(16) uint32_t v59[16];

  v32 = a1;
  v34 = a2;
  v31 = a3;
  v30 = a4;
  if ( a2 != 0 && *(uint32_t *)(a1 + 12) != 0 && *(uint8_t *)(*(uint32_t *)(a2 + 16) + 8) == 16 )
  {
    v4 = *(uint32_t *)(a2 + 12);
    s_v38.v38 = nullptr;
    s_v38.v39 = nullptr;
    s_v38.v40 = 0;
    (*(void (**)(char **, int))(*(uint32_t *)v4 + 260))(&v37, (int)(uintptr_t)((uint32_t *)v4));
    v5 = sub_6644D0(v37);
    g4_std::string::Destroy(&v37);
    sub_675710(*(uint32_t *)(v32 + 32), v5, (int)(uintptr_t)(&s_v38.v38));
    v6 = (int *)s_v38.v38;
    s_v53.v53[1] = v34;
    s_v53.v53[0] = 0;
    v33 = s_v38.v39;
    if ( s_v38.v38 != s_v38.v39 )
    {
      v36 = (char *)s_v38.v38;
      do
      {
        v35 = *v6;
        v7 = -1;
        v8 = 0;
        v9 = *(uint32_t *)(*v6 + 4);
        v10 = *(uint32_t *)(v34 + 16);
        s_v53.v53[2] = v9;
        while ( 1 )
        {
          v11 = v10 != 0;
          if ( v9 == -1 || v10 == 0 )
            break;
          if ( *(uint8_t *)(v10 + 8) != 16 )
          {
            v11 = true;
            break;
          }
          v12 = v9;
          v9 &= *(uint32_t *)(v10 + 28);
          v7 = v12 >> ((*(uint8_t *)(v10 + 24)) & 31);
          v13 = 0;
          if ( (int32_t)*(uint32_t *)(v10 + 36) > v7 )
            v13 = *(uint32_t *)(*(uint32_t *)(v10 + 32) + (v7 << 6) + 48);
          v8 = v10;
          v10 = v13;
        }
        if ( v8 != 0 && v11 && *(uint8_t *)(v10 + 8) == 5 )
        {
          v14 = (hkQsTransformf::Self *)(*(uint32_t *)(v8 + 32) + (v7 << 6));
          if ( (*((uint8_t *)v14 + 12) & 0x10) == 0 )
          {
            s_v41.v41 = 0.0;
            s_v41.v42 = 0.0;
            s_v41.v43 = 0.0;
            s_v41.v44 = 0.0;
            hkQsTransformf::copyToTransform(v14, (hkTransformf::Self *)v59);
            G4_VCALL<void>(v10, 24, v59, 1036831949, &s_v45.v45);
            v15 = *(float **)(v32 + 16);
            if ( v15[40] <= s_v45.v49
              && v15[41] <= s_v45.v50
              && v15[42] <= s_v45.v51
              && s_v45.v45 <= v15[44]
              && s_v45.v46 <= v15[45]
              && s_v45.v47 <= v15[46] )
            {
              (*(void (**)(uint32_t, int, uint32_t *, float, int, float *))(**(uint32_t **)(v32 + 20) + 24))(
                *(uint32_t *)(v32 + 20),
                v10,
                v59,
                COERCE_FLOAT(LODWORD(v31)),
                v30,
                &s_v41.v41);
g4_m128_raw(v17) = LODWORD(s_v41.v42);
              v16 = 0.0;
              *(float *)g4_m128_ptr<int32_t>(v17) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v17) * *(float *)g4_m128_ptr<int32_t>(v17))
                                              + (float)(s_v41.v41 * s_v41.v41))
                                      + (float)(s_v41.v43 * s_v41.v43);
              if ( *(float *)g4_m128_ptr<int32_t>(v17) > 0.0 )
              {
                v18 = ((_mm_cvtsi128_si32(v17) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v17) >> 1));
                v19 = (float)(1.5
                            - (float)((float)(*(float *)&v18 * *(float *)&v18) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v17))))
                    * *(float *)&v18;
                v20 = (float)(1.5 - (float)((float)(v19 * v19) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v17)))) * v19;
                v16 = (float)(v31 * *(float *)g4_m128_ptr<int32_t>(v17))
                    * (float)((float)(1.5 - (float)((float)(v20 * v20) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v17)))) * v20);
              }
              if ( v16 > *(float *)(v35 + 8) )
              {
                s_v53.v54 = s_v41.v44;
                if ( *(float *)g4_m128_ptr<int32_t>(v17) <= 0.0 )
                {
                  v28 = -0.0;
                  v27 = -0.0;
                  v26 = -0.0;
                  v25 = -0.0;
                }
                else
                {
                  v21 = ((_mm_cvtsi128_si32(v17) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v17) >> 1));
                  v22 = 0.5 * *(float *)g4_m128_ptr<int32_t>(v17);
                  v23 = (float)(1.5
                              - (float)((float)(*(float *)&v21 * *(float *)&v21) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v17))))
                      * *(float *)&v21;
                  v24 = (float)(1.5
                              - (float)((float)((float)((float)(1.5 - (float)((float)(v23 * v23) * v22)) * v23)
                                              * (float)((float)(1.5 - (float)((float)(v23 * v23) * v22)) * v23))
                                      * v22))
                      * (float)((float)(1.5 - (float)((float)(v23 * v23) * v22)) * v23);
                  v25 = -(float)(s_v41.v41 * v24);
                  v26 = -(float)(s_v41.v42 * v24);
                  v27 = -(float)(s_v41.v43 * v24);
                  v28 = -(float)(s_v53.v54 * v24);
                }
                *(float *)&s_v53.v53[4] = v25;
                s_v53.v54 = v28;
                *(float *)&s_v53.v53[5] = v26;
                v29 = *(uint32_t *)(v32 + 12);
                *(float *)&s_v53.v53[6] = v27;
                s_v53.v56 = (float)(s_v45.v50 + s_v45.v46) * 0.5;
                s_v53.v55 = (float)(s_v45.v49 + s_v45.v45) * 0.5;
                s_v53.v57 = (float)(s_v45.v51 + s_v45.v47) * 0.5;
                s_v53.v58 = (float)(s_v45.v52 + s_v45.v48) * 0.5;
                *(float *)&s_v53.v53[3] = v16;
                G4_VCALL<void>(v29, 4, s_v53.v53);
              }
            }
          }
        }
        v36 += 4;
        v6 = (int *)v36;
      }
      while ( v33 != v36 );
      v6 = (int *)s_v38.v38;
    }
    if ( v6 != nullptr )
      opDelete(v6);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_69B5C0  (binary VA: 0x69b5c0)
// Original: PhysicsHavokWorld::Destroy
// ----------------------------------------------------------------------------
int sub_69B5C0(uint32_t *a1)
{
  int32_t listenerCount = static_cast<int32_t>(a1[83]);
  for (int32_t i = 0; i < listenerCount; ++i) {
    void *const entry = *reinterpret_cast<void **>(static_cast<uintptr_t>(a1[82]) + 4u * static_cast<uint32_t>(i));
    if (entry != nullptr) {
      G4_VCALL<void>(entry, 4);
      listenerCount = static_cast<int32_t>(a1[83]);
    }
  }
  a1[83] = 0;

  int32_t strCount = static_cast<int32_t>(a1[80]);
  uint32_t *strData = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1[79]));
  if (strCount > 0) {
    for (int32_t i = strCount - 1; i >= 0; --i)
      destroyExtStringPtr(&strData[i]);
    strCount = static_cast<int32_t>(a1[80]);
    strData = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1[79]));
  }
  if (strCount < 0) {
    for (int32_t i = 0; i < -strCount; ++i)
      strData[strCount + i] = 0;
  }
  a1[80] = 0;

  if (a1[85] != 0) {
    hkVisualDebugger::shutdown(reinterpret_cast<hkVisualDebugger::Self *>(static_cast<uintptr_t>(a1[85])));
    sub_6B4810(reinterpret_cast<const void *>(static_cast<uintptr_t>(a1[85])));
    a1[85] = 0;
  }
  if (a1[86] != 0) {
    sub_6B4810(reinterpret_cast<const void *>(static_cast<uintptr_t>(a1[86])));
    a1[86] = 0;
  }
  if (a1[75] != 0) {
    sub_6B4810(reinterpret_cast<const void *>(static_cast<uintptr_t>(a1[75])));
    a1[75] = 0;
  }
  return G4_VCALL<int>(a1, 24);
}

// ----------------------------------------------------------------------------
// Function: sub_69B9D0  (binary VA: 0x69b9d0)
// Original: sub_69B9D0
// ----------------------------------------------------------------------------
int sub_69B9D0()
{
  int result;

  result = dword_20D5EB4;
  if ( dword_20D5EB4 == 0 )
  {
    dword_20D5EB4 = (int)(uintptr_t)(sub_69B700());
    G4_VCALL<void>(dword_20D5EB4, 8);
    return dword_20D5EB4;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69BA80  (binary VA: 0x69ba80)
// Original: PhysicsHavokWorld::ShutdownVdbAndListeners
// ----------------------------------------------------------------------------
int sub_69BA80(uint32_t *a1)
{
  int32_t listenerCount = static_cast<int32_t>(a1[83]);
  for (int32_t i = 0; i < listenerCount; ++i) {
    void *const entry = *reinterpret_cast<void **>(static_cast<uintptr_t>(a1[82]) + 4u * static_cast<uint32_t>(i));
    if (entry != nullptr) {
      G4_VCALL<void>(entry, 4);
      listenerCount = static_cast<int32_t>(a1[83]);
    }
  }
  a1[83] = 0;

  int32_t strCount = static_cast<int32_t>(a1[80]);
  uint32_t *strData = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1[79]));
  if (strCount > 0) {
    for (int32_t i = strCount - 1; i >= 0; --i)
      destroyExtStringPtr(&strData[i]);
    strCount = static_cast<int32_t>(a1[80]);
    strData = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1[79]));
  }
  if (strCount < 0) {
    for (int32_t i = 0; i < -strCount; ++i)
      strData[strCount + i] = 0;
  }
  a1[80] = 0;

  if (a1[85] != 0) {
    hkVisualDebugger::shutdown(reinterpret_cast<hkVisualDebugger::Self *>(static_cast<uintptr_t>(a1[85])));
    sub_6B4810(reinterpret_cast<const void *>(static_cast<uintptr_t>(a1[85])));
    a1[85] = 0;
  }
  int result = static_cast<int>(a1[86]);
  if (result != 0) {
    result = sub_6B4810(reinterpret_cast<const void *>(static_cast<uintptr_t>(a1[86])));
    a1[86] = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69BBA0  (binary VA: 0x69bba0)
// Original: sub_69BBA0
// ----------------------------------------------------------------------------
void sub_69BBA0(int a1, char *a2, unsigned int a3)
{
  int v3;
  int32_t v4; // ett
  hkString::Self *v5;
  const void *v6;
  uint16_t v7[3];
  int v8[4];

  if ( a2 != nullptr )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v7[1]), a2, (int)(uintptr_t)(v7));
    v6 = sub_6867F0(a1, (void **)&v7[1]);
    g4_std::string::Destroy(&v7[1]);
    if ( hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getWithDefault(
           (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 280),
           (unsigned int)(uintptr_t)(v6),
           0) == 0 )
    {
      if ( *(uint16_t *)(a3 + 6) != 0 )
      {
        do
        {
          HIWORD(v3) = HIWORD(*(uint32_t *)(a3 + 4));
          LOWORD(v3) = 0;
          v4 = *(uint32_t *)(a3 + 4);
        }
        while ( v4 != __sync_val_compare_and_swap(
                        (volatile int32_t *)(a3 + 4),
                        v4,
                        v3 | (uint16_t)(v4 + 1)) );
      }
      g4_std::string::construct_from_cstr((int)(uintptr_t)(v8), a2, (int)(uintptr_t)(v7) + 1);
      v5 = (hkString::Self *)sub_6867F0(a1, (void **)v8);
      g4_std::string::Destroy(v8);
      hkCachedHashMap_hkStringMapOperations_hk_b9db0c::insert(
        (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 280),
        v5,
        a3);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_69BCB0  (binary VA: 0x69bcb0)
// Original: sub_69BCB0
// ----------------------------------------------------------------------------
hkString::Self * sub_69BCB0(int a1, hkString::Self *a2)
{
  hkString::Self *result;
  int v3;
  int Key;
  int Value;
  char v6;

  result = a2;
  if ( a2 != nullptr )
  {
    v3 = a1 + 280;
    Key = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::findKey(
            (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 280),
            a2);
    result = (hkString::Self *)hkCachedHashMap_hkStringMapOperations_hk_b9db0c::isValid((bool *)&v6, v3, Key);
    if ( v6 != 0 )
    {
      Value = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getValue(v3, Key);
      sub_6B4810(Value);
      return (hkString::Self *)hkCachedHashMap_hkStringMapOperations_hk_b9db0c::remove(v3, Key);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69BD50  (binary VA: 0x69bd50)
// Original: sub_69BD50
// ----------------------------------------------------------------------------
int sub_69BD50(int a1)
{
  hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *v1;
  int i;
  int Value;
  uint8_t v5[29];

  v1 = (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 280);
  for ( i = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getIterator((hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 280));
        ;
        i = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getNext(v1, i) )
  {
    hkCachedHashMap_hkStringMapOperations_hk_b9db0c::isValid((bool *)v5, (int)(uintptr_t)v1, i);
    if ( v5[0] == 0 )
      break;
    Value = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getValue(v1, i);
    sub_6B4810(Value);
  }
  return hkCachedHashMap_hkStringMapOperations_hk_b9db0c::clear(v1);
}

// ----------------------------------------------------------------------------
// Function: sub_69BDD0  (binary VA: 0x69bdd0)
// Original: sub_69BDD0
// ----------------------------------------------------------------------------
int sub_69BDD0(int a1, const char *a2, int a3, int a4, unsigned int a5)
{
  int result;

  result = a5;
  if ( a2 != nullptr )
  {
    result = sub_6B5040(a1, a2, a3, a4);
    if ( result == 0 )
      return sub_68D5B0(a1, a2, a3, a4, a5);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69BE60  (binary VA: 0x69be60)
// Original: sub_69BE60
// ----------------------------------------------------------------------------
int sub_69BE60(int a1, int a2, int a3, int a4)
{
  int result;
  int v5;
  int Key;
  int Value;
  char v8;
  alignas(4) char s[1024];

  result = a2;
  if ( a2 != 0 )
  {
    sprintf(s, "%s_%u_%u", a2, a3, a4);
    v5 = a1 + 264;
    Key = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::findKey(
            (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 264),
            (hkString::Self *)s);
    result = (int)(uintptr_t)(hkCachedHashMap_hkStringMapOperations_hk_b9db0c::isValid((bool *)&v8, v5, Key));
    if ( v8 != 0 )
    {
      Value = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getValue(v5, Key);
      sub_6B4810(Value);
      return hkCachedHashMap_hkStringMapOperations_hk_b9db0c::remove(v5, Key);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69BF50  (binary VA: 0x69bf50)
// Original: sub_69BF50
// ----------------------------------------------------------------------------
int sub_69BF50(int a1)
{
  hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *v1;
  int i;
  int Value;
  uint8_t v5[29];

  v1 = (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 264);
  for ( i = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getIterator((hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 264));
        ;
        i = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getNext(v1, i) )
  {
    hkCachedHashMap_hkStringMapOperations_hk_b9db0c::isValid((bool *)v5, (int)(uintptr_t)v1, i);
    if ( v5[0] == 0 )
      break;
    Value = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getValue(v1, i);
    sub_6B4810(Value);
  }
  return hkCachedHashMap_hkStringMapOperations_hk_b9db0c::clear(v1);
}

// ----------------------------------------------------------------------------
// Function: sub_69BFD0  (binary VA: 0x69bfd0)
// Original: PhysicsHavokWorld::cacheRigidBodyCinfo
// ----------------------------------------------------------------------------
void sub_69BFD0(int a1, int a2, int a3, int a4, unsigned int a5)
{
  if (a2 == 0)
    return;

  char keyBuf[1036];
  char allocDummy[4];
  const char *const baseName = reinterpret_cast<const char *>(static_cast<uintptr_t>(a2));
  auto *const cinfoMap =
      reinterpret_cast<hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>(
          static_cast<uintptr_t>(a1 + 248));

  std::sprintf(keyBuf, "%s_%u_%u", baseName, static_cast<unsigned int>(a3), static_cast<unsigned int>(a4));
  void *strKey = nullptr;
  g4_std::string::construct_from_cstr(
      static_cast<int>(reinterpret_cast<uintptr_t>(&strKey)),
      keyBuf,
      static_cast<int>(reinterpret_cast<uintptr_t>(&allocDummy[0])));
  const void *const internedKey = sub_6867F0(a1, &strKey);
  g4_std::string::Destroy(&strKey);

  if (hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getWithDefault(
          cinfoMap, reinterpret_cast<hkString::Self *>(const_cast<void *>(internedKey)), 0) == 0) {
    std::sprintf(keyBuf, "%s_%u_%u", baseName, static_cast<unsigned int>(a3), static_cast<unsigned int>(a4));
    void *strKeyInsert = nullptr;
    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(&strKeyInsert)),
        keyBuf,
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocDummy[1])));
    const void *const internedKeyInsert = sub_6867F0(a1, &strKeyInsert);
    g4_std::string::Destroy(&strKeyInsert);
    hkCachedHashMap_hkStringMapOperations_hk_b9db0c::insert(
        cinfoMap, reinterpret_cast<hkString::Self *>(const_cast<void *>(internedKeyInsert)), a5);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_69C140 (hand-ported from x86 0x69c140; stack-realigning createRigidBody)
// ----------------------------------------------------------------------------
extern "C" uint32_t g4_sub_69C140(int a1, const char *a2, unsigned int a3, unsigned int a4, uint8_t a5)
{
  char buf[1024];
  char allocDummy[4];
  void *strKey = nullptr;
  sprintf(buf, "%s_%u_%u", a2 ? a2 : "", a3, a4);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&strKey), buf, (int)(uintptr_t)(allocDummy));
  const void *k1 = sub_6867F0(a1, &strKey);
  g4_std::string::Destroy(&strKey);
  uint32_t cinfo = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getWithDefault(
      (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 248),
      (unsigned int)(uintptr_t)k1, 0);
  uint32_t shape = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getWithDefault(
      (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 264),
      (unsigned int)(uintptr_t)k1, 0);
  if ( shape != 0 && cinfo != 0 )
  {
    *(uint32_t *)(cinfo + 4) = shape;
    int addr = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    uint32_t rb = (*(uint32_t (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)addr + 44) + 8))(
        *(uint32_t *)(*(uint32_t *)addr + 44), 0x220);
    hkpRigidBody::Construct((hkpRigidBody::Self *)rb, (const hkpRigidBodyCinfo::Self *)cinfo);
    return rb;
  }
  void *emptyStr = nullptr;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&emptyStr), "", (int)(uintptr_t)(allocDummy));
  uint32_t sys = G4_VCALL<uint32_t>(a1, 0x9c, a2, a3, 0, &emptyStr);
  g4_std::string::Destroy(&emptyStr);
  uint32_t rb = 0;
  if ( sys != 0 && a4 < *(uint32_t *)(sys + 12) )
  {
    rb = *(uint32_t *)(*(uint32_t *)(sys + 8) + 4 * a4);
    if ( *(uint16_t *)(rb + 6) != 0 )
      sub_684FC0(rb);
    sub_6B4810(sys);
  }
  if ( a5 != 0 && rb != 0 )
  {
    if ( cinfo == 0 )
    {
      int addr = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      uint32_t newCinfo = (*(uint32_t (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)addr + 44) + 8))(
          *(uint32_t *)(*(uint32_t *)addr + 44), 0xd0);
      hkpRigidBodyCinfo::Construct((hkpRigidBodyCinfo::Self *)newCinfo);
      hkpRigidBody::getCinfo((hkpRigidBody::Self *)rb, (hkpRigidBodyCinfo::Self *)newCinfo);
      sub_69BFD0(a1, (int)(uintptr_t)a2, a3, a4, newCinfo);
    }
    if ( shape == 0 )
    {
      alignas(16) uint8_t tmpCinfo[0x100];
      hkpRigidBodyCinfo::Construct((hkpRigidBodyCinfo::Self *)tmpCinfo);
      hkpRigidBody::getCinfo((hkpRigidBody::Self *)rb, (hkpRigidBodyCinfo::Self *)tmpCinfo);
      uint32_t rbShape = *(uint32_t *)(tmpCinfo + 4);
      if ( a2 != nullptr && sub_6B5040(a1, a2, a3, a4) == 0 )
        sub_68D5B0(a1, a2, a3, a4, rbShape);
    }
  }
  return rb;
}

// ----------------------------------------------------------------------------
// Function: sub_69C7B0  (binary VA: 0x69c7b0)
// Original: sub_69C7B0
// ----------------------------------------------------------------------------
int sub_69C7B0(int a1, unsigned int a2, int *a3, uint32_t *a4)
{
  int v5;
  char v6;
  unsigned int v8;
  signed int v9;

  *a4 = -1;
  v5 = *a3;
  v6 = *(uint8_t *)(*a3 + 8);
  if ( v6 != 16 )
  {
    if ( v6 != 17 )
    {
LABEL_3:
      *a4 = *(uint32_t *)(v5 + 12);
      return 1;
    }
LABEL_12:
    *a4 = hkpBvCompressedMeshShape::getPrimitiveUserData((hkpBvCompressedMeshShape::Self *)v5, a2);
    return 1;
  }
  while ( a2 != -1 && v5 != 0 && *(uint8_t *)(v5 + 8) == 16 )
  {
    v8 = a2;
    a2 &= *(uint32_t *)(v5 + 28);
    v9 = v8 >> ((*(uint8_t *)(v5 + 24)) & 31);
    if ( (int32_t)*(uint32_t *)(v5 + 36) <= v9 )
      v5 = 0;
    else
      v5 = *(uint32_t *)(*(uint32_t *)(v5 + 32) + (v9 << 6) + 48);
  }
  if ( v5 != 0 )
  {
    if ( *(uint8_t *)(v5 + 8) != 17 )
      goto LABEL_3;
    goto LABEL_12;
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_69C860  (binary VA: 0x69c860)
// Original: sub_69C860
// ----------------------------------------------------------------------------
int sub_69C860(int a1, int a2, const hkTransformf::Self **a3, float *a4)
{
  int result;
  float *v5;
  float v6; // xmm2_4
  float v7; // xmm1_4
  float v8; // xmm0_4
  int v9;
  int v10;
  float v11; // xmm2_4
  float v12; // xmm1_4
  float v13; // xmm5_4
  float v14; // xmm4_4
  float v15; // xmm3_4
  float v16; // xmm7_4
  float v17; // xmm6_4
  float v18; // xmm0_4
  int v19;
  alignas(16) float v20[4];
  alignas(16) float v21[4];
  alignas(16) float v22[4];
  alignas(16) uint8_t v23[512];

  result = 0;
  if ( a3 != nullptr )
  {
    if ( a2 != -1
      && (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 180) + 120) + 4 * *((uint8_t *)*a3 + 8) + 274) & 0x40) != 0
      && (v9 = G4_VCALL<int>(*a3, 64),
          *(uint8_t *)((v10 = G4_VCALL<int>(v9, 24, a2, v23)) + 8) == 2) )
    {
      v19 = v10;
      hkVector4f::setTransformedPos((hkVector4f::Self *)v20, a3[2], (const hkVector4f::Self *)(v10 + 32));
      hkVector4f::setTransformedPos((hkVector4f::Self *)v21, a3[2], (const hkVector4f::Self *)(v19 + 48));
      hkVector4f::setTransformedPos((hkVector4f::Self *)v22, a3[2], (const hkVector4f::Self *)(v19 + 64));
      v11 = v22[0];
      v12 = v22[1];
      v13 = v21[0];
      a4[8] = v22[2] * 100.0;
      v14 = v21[1] * 100.0;
      v15 = v21[2] * 100.0;
      v16 = v20[1] * 100.0;
      v17 = v20[2] * 100.0;
      v18 = 100.0 * v20[0];
      a4[3] = v13 * 100.0;
      a4[1] = v16;
      a4[2] = v17;
      *a4 = v18;
      a4[4] = v14;
      a4[5] = v15;
      a4[6] = v11 * 100.0;
      a4[7] = v12 * 100.0;
      return 1;
    }
    else
    {
      v5 = (float *)a3[2];
      v6 = v5[12] * 100.0;
      v7 = v5[13] * 100.0;
      v8 = 100.0 * v5[14];
      result = 0;
      *a4 = v6;
      a4[1] = v7;
      a4[2] = v8;
      a4[3] = v6;
      a4[4] = v7;
      a4[5] = v8;
      a4[6] = v6;
      a4[7] = v7;
      a4[8] = v8;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69CDA0  (binary VA: 0x69cda0)
// Original: PhysicsHavokWorld::createPrimitiveShape
// ----------------------------------------------------------------------------
uint32_t * sub_69CDA0(int32_t a1, uint32_t *a2)
{
  (void)a1;
  const int32_t shapeKind = G4_VCALL<int32_t>(a2, 4);
  const float *const shapeParams = reinterpret_cast<const float *>(static_cast<uintptr_t>(a2[7]));
  switch (shapeKind) {
    case 0: {
      const float radiusMeters = shapeParams[1] * kW3eCmToMeters;
      void *const mem = hkRouterAlloc(32);
      hkpSphereShape::Construct(static_cast<hkpSphereShape::Self *>(mem), radiusMeters);
      return static_cast<uint32_t *>(mem);
    }
    case 1: {
      W3ePhysW2HkVec4 vertexA = {
          shapeParams[2] * kW3eCmToMeters,
          shapeParams[3] * kW3eCmToMeters,
          shapeParams[4] * kW3eCmToMeters,
          0.0f
      };
      W3ePhysW2HkVec4 vertexB = {
          shapeParams[5] * kW3eCmToMeters,
          shapeParams[6] * kW3eCmToMeters,
          shapeParams[7] * kW3eCmToMeters,
          0.0f
      };
      const float radiusMeters = shapeParams[1] * kW3eCmToMeters;
      void *const mem = hkRouterAlloc(64);
      hkpCapsuleShape::Construct(
          static_cast<hkpCapsuleShape::Self *>(mem),
          reinterpret_cast<const hkVector4f::Self *>(&vertexA),
          reinterpret_cast<const hkVector4f::Self *>(&vertexB),
          radiusMeters);
      return static_cast<uint32_t *>(mem);
    }
    case 2: {
      W3ePhysW2HkVec4 halfExtents = {
          shapeParams[17] * kW3eCmToMeters,
          shapeParams[18] * kW3eCmToMeters,
          shapeParams[19] * kW3eCmToMeters,
          0.0f
      };
      void *const mem = hkRouterAlloc(48);
      hkpBoxShape::Construct(
          static_cast<hkpBoxShape::Self *>(mem),
          reinterpret_cast<const hkVector4f::Self *>(&halfExtents),
          hkConvexDefaultRadiusFloat());
      return static_cast<uint32_t *>(mem);
    }
    case 3: {
      W3ePhysW2HkVec4 vertexA = {
          shapeParams[2] * kW3eCmToMeters,
          shapeParams[3] * kW3eCmToMeters,
          shapeParams[4] * kW3eCmToMeters,
          0.0f
      };
      W3ePhysW2HkVec4 vertexB = {
          shapeParams[5] * kW3eCmToMeters,
          shapeParams[6] * kW3eCmToMeters,
          shapeParams[7] * kW3eCmToMeters,
          0.0f
      };
      const float radiusMeters = shapeParams[1] * kW3eCmToMeters;
      void *const mem = hkRouterAlloc(96);
      hkpCylinderShape::Construct(
          static_cast<hkpCylinderShape::Self *>(mem),
          reinterpret_cast<const hkVector4f::Self *>(&vertexA),
          reinterpret_cast<const hkVector4f::Self *>(&vertexB),
          radiusMeters,
          hkConvexDefaultRadiusFloat());
      return static_cast<uint32_t *>(mem);
    }
    default:
      return nullptr;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_69D0A0  (binary VA: 0x69d0a0)
// Original: sub_69D0A0
// ----------------------------------------------------------------------------
float * sub_69D0A0(float *a1, int a2, int a3)
{
  int v4;
  float v5; // xmm3_4
  float v6; // xmm0_4
  float v7; // xmm2_4
  float v8; // xmm1_4
  float *v10;
  float v11; // xmm6_4
  float v12; // xmm7_4
  float v13; // xmm3_4
  float v14; // xmm5_4
  float v15; // xmm4_4
  float v16; // xmm7_4
  float v17; // xmm3_4
  float v18; // xmm2_4
  float v19; // xmm1_4
  float v20; // xmm5_4
  float v21; // xmm4_4
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  float v29;
  float v30;

  v4 = G4_VCALL<int>(a3, 4, v22, v23, v24, v25, v26, v27, v28);
  switch ( v4 )
  {
    case 0:
    case 1:
    case 3:
      v5 = *(float *)(a3 + 16) * 0.01f;
      v6 = *(float *)(*(uint32_t *)(a3 + 28) + 4) * 0.01f;
      v7 = *(float *)(a3 + 20) * 0.01f;
      v8 = 0.01f * *(float *)(a3 + 24);
      a1[7] = v6;
      *a1 = v5 - v6;
      a1[4] = v5 + v6;
      a1[1] = v7 - v6;
      a1[5] = v7 + v6;
      a1[2] = v8 - v6;
      a1[3] = -v6;
      a1[6] = v8 + v6;
      return a1;
    case 2:
      v10 = *(float **)(a3 + 28);
      v11 = v10[17];
      v12 = *(float *)(a3 + 16);
      v13 = v11 + v12;
      v30 = v10[18];
      v29 = v10[19];
      v14 = *(float *)(a3 + 20);
      v15 = *(float *)(a3 + 24);
      a1[3] = 0.0;
      a1[7] = 0.0;
      v16 = (float)(v12 - v11) * 0.01f;
      v17 = v13 * 0.01f;
      v18 = (float)(v30 + v14) * 0.01f;
      v19 = (float)(v29 + v15) * 0.01f;
      v20 = (float)(v14 - v30) * 0.01f;
      v21 = (float)(v15 - v29) * 0.01f;
      *a1 = fminf(v16, v17);
      a1[4] = fmaxf(v16, v17);
      a1[1] = fminf(v20, v18);
      a1[5] = fmaxf(v20, v18);
      a1[2] = fminf(v21, v19);
      a1[6] = fmaxf(v21, v19);
      return a1;
    default:
      return a1;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_69D6D0  (binary VA: 0x69d6d0)
// Original: sub_69D6D0
// ----------------------------------------------------------------------------
int sub_69D6D0(int a1)
{
  *(uint32_t *)(a1 + 4) = -65535;
  *(uint8_t *)(a1 + 8) = 0;
  *(uint8_t *)(a1 + 9) = 0;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2052348);
  *(uint8_t *)(a1 + 10) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0x80000000;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_69D730  (binary VA: 0x69d730)
// Original: sub_69D730
// ----------------------------------------------------------------------------
int sub_69D730(int a1, int a2)
{
  int result;

  result = a1;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054F48);
  if ( a2 != 0 )
    *(uint8_t *)(a1 + 9) = 0;
  *(uint8_t *)(a1 + 10) = 0;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2052348);
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0x80000000;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint8_t *)(a1 + 8) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69DBC0  (binary VA: 0x69dbc0)
// Original: sub_69DBC0
// ----------------------------------------------------------------------------
char * sub_69DBC0(int a1, int *a2, int *a3, float *a4, int a5, char a6)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4w3b_69dbc0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: sub_69E650  (binary VA: 0x69e650)
// Original: sub_69E650
// ----------------------------------------------------------------------------
uint8_t * sub_69E650(uint8_t *a1, uint32_t *a2, int a3)
{
  int v3;
  int v4;
  int address;
  uint32_t *v6;
  int v7;
  int v8;
  int v9;
  int v11;
  uint32_t *v12;

  if ( *(uint32_t *)(a3 + 68) != 0 )
  {
    v3 = *(uint32_t *)(a3 + 32);
    v4 = 0;
    if ( v3 != -1 )
    {
      while ( *(uint32_t *)(a3 + 4 * (v4 + 1) + 32) != -1 )
        ++v4;
      v3 = *(uint32_t *)(a3 + 4 * v4 + 32);
    }
    v11 = sub_69D7A0((int)(uintptr_t)(a2), v3, *(const hkTransformf::Self ***)(a3 + 68));
    if ( v11 != 0 )
    {
      address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      v6 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                       *(uint32_t *)(*(uint32_t *)address + 44),
                       112);
      v6[8] = 1065353216;
      v6[9] = -1;
      v6[12] = -1;
      v6[20] = 0;
      v6[21] = 0;
      v6[24] = 0;
      v6[25] = -1;
      v6[1] = v11;
      *v6 = ((uint32_t)(uintptr_t)&off_2055308);
      v6[4] = *(uint32_t *)a3;
      v6[5] = *(uint32_t *)(a3 + 4);
      v6[6] = *(uint32_t *)(a3 + 8);
      v6[7] = *(uint32_t *)(a3 + 12);
      v6[8] = *(uint32_t *)(a3 + 16);
      v6[9] = *(uint32_t *)(a3 + 20);
      v7 = *(uint32_t *)(a3 + 28);
      v6[10] = *(uint32_t *)(a3 + 24);
      v6[11] = v7;
      v6[12] = *(uint32_t *)(a3 + 32);
      v6[13] = *(uint32_t *)(a3 + 36);
      v6[14] = *(uint32_t *)(a3 + 40);
      v6[15] = *(uint32_t *)(a3 + 44);
      v6[16] = *(uint32_t *)(a3 + 48);
      v6[17] = *(uint32_t *)(a3 + 52);
      v6[18] = *(uint32_t *)(a3 + 56);
      v6[19] = *(uint32_t *)(a3 + 60);
      v6[20] = *(uint32_t *)(a3 + 64);
      v6[21] = *(uint32_t *)(a3 + 68);
      v6[25] = a2[7];
      *(uint32_t *)(v11 + 12) = a2[7];
      v8 = a2[5];
      if ( v8 == (a2[6] & 0x3FFFFFFF) )
      {
        v12 = v6;
        hkArrayUtil::reserveMore(
          (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
          (hkMemoryAllocator::Self *)(a2 + 4),
          4,
          0);
        v8 = a2[5];
        v6 = v12;
      }
      *(uint32_t *)(a2[4] + 4 * v8) = (uint32_t)(uintptr_t)(v6);
      ++a2[5];
      v9 = *(uint32_t *)(a3 + 68);
      if ( *(uint8_t *)(v9 + 24) == 1 )
        hkpEntity::addEntityListener(*(char *)(v9 + 16) + v9, v6);
      ++a2[7];
    }
    *a1 = 1;
    return a1;
  }
  else
  {
    *a1 = 0;
    return a1;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_69EA00  (binary VA: 0x69ea00)
// Original: sub_69EA00
// ----------------------------------------------------------------------------
int sub_69EA00(int a1)
{
  *(uint32_t *)(a1 + 4) = -65535;
  *(uint8_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0x80000000;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20523A8);
  *(uint8_t *)(a1 + 9) = 4;
  *(uint8_t *)(a1 + 10) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_69EA60  (binary VA: 0x69ea60)
// Original: sub_69EA60
// ----------------------------------------------------------------------------
int sub_69EA60(int a1)
{
  *(uint32_t *)(a1 + 4) = -65535;
  *(uint8_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0x80000000;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2052408);
  *(uint32_t *)(a1 + 40) = 0;
  *(uint8_t *)(a1 + 44) = 1;
  *(uint32_t *)(a1 + 80) = 0;
  *(uint32_t *)(a1 + 84) = 0;
  *(uint32_t *)(a1 + 88) = 0x80000000;
  *(uint32_t *)(a1 + 92) = 0;
  *(uint32_t *)(a1 + 96) = 0;
  *(uint32_t *)(a1 + 100) = 0x80000000;
  *(uint32_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 108) = 0;
  *(uint32_t *)(a1 + 112) = 0x80000000;
  *(uint8_t *)(a1 + 9) = 3;
  *(uint8_t *)(a1 + 10) = 3;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_69EB10  (binary VA: 0x69eb10)
// Original: sub_69EB10
// ----------------------------------------------------------------------------
int sub_69EB10(int a1, int a2)
{
  int result;

  result = a1;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054F48);
  *(uint8_t *)(a1 + 10) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0x80000000;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint8_t *)(a1 + 8) = 0;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2052408);
  *(uint32_t *)(a1 + 40) = 0;
  *(uint8_t *)(a1 + 44) = 1;
  *(uint32_t *)(a1 + 80) = 0;
  *(uint32_t *)(a1 + 84) = 0;
  *(uint32_t *)(a1 + 88) = 0x80000000;
  *(uint32_t *)(a1 + 92) = 0;
  *(uint32_t *)(a1 + 96) = 0;
  *(uint32_t *)(a1 + 100) = 0x80000000;
  *(uint32_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 108) = 0;
  *(uint32_t *)(a1 + 112) = 0x80000000;
  if ( a2 != 0 )
    *(uint8_t *)(a1 + 9) = 3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69EBD0  (binary VA: 0x69ebd0)
// Original: sub_69EBD0
// ----------------------------------------------------------------------------
int sub_69EBD0(int a1, int *a2, int a3)
{
  (void)a3;
  auto *self = reinterpret_cast<PhysicsAirplaneBody *>(static_cast<uintptr_t>(a1));

  sub_6639C0(reinterpret_cast<int *>(self), a2 + 1);
  const int32_t *primaryVtbl = reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(*a2)));
  *reinterpret_cast<int *>(self) = *a2;
  *reinterpret_cast<int *>(reinterpret_cast<uint8_t *>(self) + primaryVtbl[-3]) = a2[3];

  self->m_context = nullptr;
  self->m_driverInput.m_extra28[0] = 0;
  self->m_driverInput.m_extra28[1] = 0;
  self->m_driverInput.m_extra28[2] = 0;
  self->m_driverInput.m_steer = 0.0f;
  self->m_driverInput.m_throttle = 0.0f;
  self->m_driverInput.m_handbrake = false;
  self->m_driverInput.m_reverse = false;
  self->m_driverInput.m_axis08 = 0.0f;
  self->m_driverInput.m_axis0C = 0.0f;
  self->m_driverInput.m_axis10 = 0.0f;
  self->m_driverInput.m_hasDriver = true;
  self->m_driverInput.m_flag25 = false;
  self->m_driverInput.m_flag26 = false;
  self->m_driverInput.m_usePidSmoothing = false;
  self->m_driverInput.m_pidKp = 0.45f;
  self->m_driverInput.m_pidKi = 0.5f;
  self->m_driverInput.m_pidKd = 0.002f;
  self->m_landingGear = nullptr;
  self->m_airFields40[0] = 0;
  self->m_airFields40[1] = 0;
  self->m_airFlag48 = false;
  self->m_airFlag49 = false;
  self->m_airFields4C[0] = 0;
  self->m_airFields4C[2] = 0;
  self->m_airFields4C[3] = 0;
  self->m_airFields4C[4] = 0;
  self->m_airFields4C[5] = 0;
  self->m_currentTime = 0.0f;
  self->m_prevStatusTime = 0.0f;
  self->m_currentRpm = 0.0f;
  self->m_minRpm = 0.0f;
  self->m_maxRpm = 0.0f;
  self->m_rpmRampTime = 0.0f;

  void *world = static_cast<PhysicsBody *>(self)->m_world;
  if ( G4_VCALL<int>(world, 132, "AIRPLANE") == 0 )
  {
    int stateMgr = sub_4EBBF0(0x64u, 1);
    sub_6C4D30(stateMgr);
    int stateIdle = sub_4EBBF0(4u, 1);
    sub_6EE980(stateIdle);
    sub_6C4E40(stateMgr, stateIdle);
    int stateGround = sub_4EBBF0(4u, 1);
    sub_6EE840(stateGround);
    sub_6C4E40(stateMgr, stateGround);
    int stateFlying = sub_4EBBF0(4u, 1);
    sub_6EE820(stateFlying);
    sub_6C4E40(stateMgr, stateFlying);
    world = static_cast<PhysicsBody *>(self)->m_world;
    G4_VCALL<void>(world, 140, "AIRPLANE", stateMgr);
  }
  world = static_cast<PhysicsBody *>(self)->m_world;
  int result = G4_VCALL<int>(world, 132, "AIRPLANE");
  int airplaneStateMgr = result;
  if ( airplaneStateMgr != 0 )
  {
    int ctx = sub_4EBBF0(0x14u, 1);
    result = sub_6EEA00(ctx, airplaneStateMgr, 10);
    self->m_context = reinterpret_cast<PhysicsAirplaneContext *>(static_cast<uintptr_t>(ctx));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69EE30  (binary VA: 0x69ee30)
// Original: sub_69EE30
// ----------------------------------------------------------------------------
int sub_69EE30(int a1, int *a2)
{
  int v2;
  int result;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;

  *(uint32_t *)(a1 + 124) = (uint32_t)(uintptr_t)(&off_2052F68);
  *(uint32_t *)(a1 + 152) = (uint32_t)(uintptr_t)(a2);
  *(uint32_t *)(a1 + 128) = 0;
  *(uint32_t *)(a1 + 132) = 0;
  *(uint32_t *)(a1 + 136) = 0;
  *(uint32_t *)(a1 + 140) = 0;
  *(uint32_t *)(a1 + 144) = 0;
  *(uint32_t *)(a1 + 148) = 0;
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 160) = 0;
  *(uint32_t *)(a1 + 164) = 0;
  *(uint32_t *)(a1 + 172) = 0;
  *(uint32_t *)(a1 + 176) = 0;
  *(uint32_t *)(a1 + 188) = 0;
  *(uint32_t *)(a1 + 192) = 1065353216;
  *(uint32_t *)(a1 + 180) = a1 + 172;
  *(uint32_t *)(a1 + 184) = a1 + 172;
  *(uint32_t *)(a1 + 196) = 0;
  *(uint8_t *)(a1 + 200) = 0;
  sub_6740F0(a2, (const void *)(uintptr_t)(a1 + 124));
  sub_6639C0((int *)a1, (int *)((uint32_t)(uintptr_t)&off_20526FC));
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205272C);
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 124) = (uint32_t)(uintptr_t)(&off_20528B8);
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint8_t *)(a1 + 28) = 0;
  *(uint8_t *)(a1 + 29) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint8_t *)(a1 + 44) = 1;
  *(uint8_t *)(a1 + 45) = 0;
  *(uint8_t *)(a1 + 46) = 0;
  *(uint8_t *)(a1 + 30) = 0;
  *(uint32_t *)(a1 + 32) = 1055286886;
  *(uint32_t *)(a1 + 36) = 1056964608;
  *(uint32_t *)(a1 + 40) = 990057071;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint8_t *)(a1 + 72) = 0;
  *(uint8_t *)(a1 + 73) = 0;
  *(uint32_t *)(a1 + 76) = 0;
  *(uint32_t *)(a1 + 84) = 0;
  *(uint32_t *)(a1 + 88) = 0;
  *(uint32_t *)(a1 + 92) = 0;
  *(uint32_t *)(a1 + 96) = 0;
  *(uint32_t *)(a1 + 100) = 0;
  *(uint32_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 108) = 0;
  *(uint32_t *)(a1 + 112) = 0;
  v2 = *(uint32_t *)(a1 + 152);
  *(uint32_t *)(a1 + 116) = 0;
  *(uint32_t *)(a1 + 120) = 0;
  if ( G4_VCALL<int>(v2, 132, "AIRPLANE", a2) == 0 )
  {
    v6 = sub_4EBBF0(0x64u, 1);
    sub_6C4D30(v6);
    v7 = sub_4EBBF0(4u, 1);
    sub_6EE980(v7);
    sub_6C4E40(v6, v7);
    v8 = sub_4EBBF0(4u, 1);
    sub_6EE840(v8);
    sub_6C4E40(v6, v8);
    v9 = sub_4EBBF0(4u, 1);
    sub_6EE820(v9);
    sub_6C4E40(v6, v9);
    (*(void (**)(uint32_t, const char *, int))(**(uint32_t **)(a1 + 152) + 140))(
      *(uint32_t *)(a1 + 152),
      "AIRPLANE",
      v6);
  }
  result = (*(int (**)(uint32_t, const char *))(**(uint32_t **)(a1 + 152) + 132))(*(uint32_t *)(a1 + 152), "AIRPLANE");
  v4 = result;
  if ( result != 0 )
  {
    v5 = sub_4EBBF0(0x14u, 1);
    result = sub_6EEA00(v5, v4, 10);
    *(uint32_t *)(a1 + 4) = v5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69F150  (binary VA: 0x69f150)
// Original: sub_69F150
// ----------------------------------------------------------------------------
int * sub_69F150(int *a1, int *a2)
{
  int v2;
  int v3;
  void *v4;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[3];
  v3 = a1[1];
  if ( v3 != 0 )
    (*(void (**)(int))(*(uint32_t *)v3 + 4))(a1[1]);
  v4 = (void *)a1[15];
  a1[1] = 0;
  if ( v4 != nullptr )
  {
    sub_6724F0(v4);
    opDelete(v4);
  }
  a1[15] = 0;
  return sub_663A30(a1, a2 + 1);
}

// ----------------------------------------------------------------------------
// Function: sub_69F320  (binary VA: 0x69f320)
// Original: sub_69F320
// ----------------------------------------------------------------------------
int sub_69F320(int a1, int *a2, int a3)
{
  (void)a3;
  auto *self = reinterpret_cast<PhysicsBoatBody *>(static_cast<uintptr_t>(a1));

  sub_6639C0(reinterpret_cast<int *>(self), a2 + 1);
  const int32_t *primaryVtbl = reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(*a2)));
  *reinterpret_cast<int *>(self) = *a2;
  *reinterpret_cast<int *>(reinterpret_cast<uint8_t *>(self) + primaryVtbl[-3]) = a2[3];

  self->m_driverInput.m_extra28[0] = 0;
  self->m_driverInput.m_extra28[1] = 0;
  self->m_driverInput.m_extra28[2] = 0;
  self->m_driverInput.m_steer = 0.0f;
  self->m_driverInput.m_throttle = 0.0f;
  self->m_driverInput.m_handbrake = false;
  self->m_driverInput.m_reverse = false;
  self->m_driverInput.m_axis08 = 0.0f;
  self->m_driverInput.m_axis0C = 0.0f;
  self->m_driverInput.m_axis10 = 0.0f;
  self->m_driverInput.m_hasDriver = true;
  self->m_driverInput.m_flag25 = false;
  self->m_driverInput.m_flag26 = false;
  self->m_driverInput.m_usePidSmoothing = false;
  self->m_driverInput.m_pidKp = 0.45f;
  self->m_driverInput.m_pidKi = 0.5f;
  self->m_driverInput.m_pidKd = 0.002f;
  self->m_context = nullptr;
  self->m_boatFields3C[0] = 0;
  self->m_boatFields3C[1] = 0;
  self->m_boatFields3C[2] = 0;
  self->m_boatFields3C[3] = 0;
  self->m_boatFields3C[4] = 0;

  void *world = static_cast<PhysicsBody *>(self)->m_world;
  if ( G4_VCALL<int>(world, 132, "BOAT") == 0 )
  {
    int stateMgr = sub_4EBBF0(0x64u, 1);
    sub_6C4D30(stateMgr);
    int state0 = sub_4EBBF0(4u, 1);
    sub_6EF2F0(state0);
    sub_6C4E40(stateMgr, state0);
    int state1 = sub_4EBBF0(4u, 1);
    sub_6EF380(state1);
    sub_6C4E40(stateMgr, state1);
    int state2 = sub_4EBBF0(4u, 1);
    sub_6EF3A0(state2);
    sub_6C4E40(stateMgr, state2);
    int state3 = sub_4EBBF0(4u, 1);
    sub_6EF310(state3);
    sub_6C4E40(stateMgr, state3);
    world = static_cast<PhysicsBody *>(self)->m_world;
    G4_VCALL<void>(world, 140, "BOAT", stateMgr);
  }
  world = static_cast<PhysicsBody *>(self)->m_world;
  int result = G4_VCALL<int>(world, 132, "BOAT");
  int boatStateMgr = result;
  if ( boatStateMgr != 0 )
  {
    int ctx = sub_4EBBF0(0x14u, 1);
    result = sub_6EF440(ctx, boatStateMgr, 24);
    self->m_context = reinterpret_cast<PhysicsBoatContext *>(static_cast<uintptr_t>(ctx));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69F570  (binary VA: 0x69f570)
// Original: sub_69F570
// ----------------------------------------------------------------------------
int sub_69F570(int a1, int *a2)
{
  int v2;
  int result;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;

  *(uint32_t *)(a1 + 80) = (uint32_t)(uintptr_t)(&off_2052F68);
  *(uint32_t *)(a1 + 108) = (uint32_t)(uintptr_t)(a2);
  *(uint32_t *)(a1 + 84) = 0;
  *(uint32_t *)(a1 + 88) = 0;
  *(uint32_t *)(a1 + 92) = 0;
  *(uint32_t *)(a1 + 96) = 0;
  *(uint32_t *)(a1 + 100) = 0;
  *(uint32_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 112) = 0;
  *(uint32_t *)(a1 + 116) = 0;
  *(uint32_t *)(a1 + 120) = 0;
  *(uint32_t *)(a1 + 128) = 0;
  *(uint32_t *)(a1 + 132) = 0;
  *(uint32_t *)(a1 + 144) = 0;
  *(uint32_t *)(a1 + 148) = 1065353216;
  *(uint32_t *)(a1 + 136) = a1 + 128;
  *(uint32_t *)(a1 + 140) = a1 + 128;
  *(uint32_t *)(a1 + 152) = 0;
  *(uint8_t *)(a1 + 156) = 0;
  sub_6740F0(a2, (const void *)(uintptr_t)(a1 + 80));
  sub_6639C0((int *)a1, (int *)((uint32_t)(uintptr_t)&off_2052C7C));
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2052CAC);
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 80) = (uint32_t)(uintptr_t)(&off_2052E30);
  v2 = *(uint32_t *)(a1 + 108);
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint8_t *)(a1 + 24) = 0;
  *(uint8_t *)(a1 + 25) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint8_t *)(a1 + 40) = 1;
  *(uint8_t *)(a1 + 41) = 0;
  *(uint8_t *)(a1 + 42) = 0;
  *(uint8_t *)(a1 + 26) = 0;
  *(uint32_t *)(a1 + 28) = 1055286886;
  *(uint32_t *)(a1 + 32) = 1056964608;
  *(uint32_t *)(a1 + 36) = 990057071;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 72) = 0;
  *(uint32_t *)(a1 + 76) = 0;
  if ( G4_VCALL<int>(v2, 132, "BOAT", a2) == 0 )
  {
    v6 = sub_4EBBF0(0x64u, 1);
    sub_6C4D30(v6);
    v7 = sub_4EBBF0(4u, 1);
    sub_6EF2F0(v7);
    sub_6C4E40(v6, v7);
    v8 = sub_4EBBF0(4u, 1);
    sub_6EF380(v8);
    sub_6C4E40(v6, v8);
    v9 = sub_4EBBF0(4u, 1);
    sub_6EF3A0(v9);
    sub_6C4E40(v6, v9);
    v10 = sub_4EBBF0(4u, 1);
    sub_6EF310(v10);
    sub_6C4E40(v6, v10);
    (*(void (**)(uint32_t, const char *, int))(**(uint32_t **)(a1 + 108) + 140))(*(uint32_t *)(a1 + 108), "BOAT", v6);
  }
  result = (*(int (**)(uint32_t, const char *))(**(uint32_t **)(a1 + 108) + 132))(*(uint32_t *)(a1 + 108), "BOAT");
  v4 = result;
  if ( result != 0 )
  {
    v5 = sub_4EBBF0(0x14u, 1);
    result = sub_6EF440(v5, v4, 24);
    *(uint32_t *)(a1 + 56) = v5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_69F860  (binary VA: 0x69f860)
// Original: sub_69F860
// ----------------------------------------------------------------------------
int * sub_69F860(int *a1, int *a2)
{
  int v2;
  int v3;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[3];
  v3 = a1[14];
  if ( v3 != 0 )
  {
    (*(void (**)(int))(*(uint32_t *)v3 + 4))(a1[14]);
    a1[14] = 0;
  }
  a1[15] = 0;
  a1[16] = 0;
  return sub_663A30(a1, a2 + 1);
}

// ----------------------------------------------------------------------------
// Function: sub_69FA90  (binary VA: 0x69fa90)
// Original: sub_69FA90
// ----------------------------------------------------------------------------
void sub_69FA90(int a1, int *a2)
{
  PhysicsBody::ConstructBase(reinterpret_cast<PhysicsBody *>(static_cast<uintptr_t>(a1)), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6A0580  (binary VA: 0x6a0580)
// Original: sub_6A0580
// ----------------------------------------------------------------------------
void sub_6A0580(uint32_t *a1)
{
  uint32_t *v1;
  hkpRigidBody::Self **v2;
  int v3;
  uint32_t *v4;
  void *v5;
  unsigned int v6; // xmm0_4
  float v7; // xmm2_4
  hkpRigidBody::Self *v8;
  int v9;
  int v10;
  float v11; // xmm2_4
  float v12; // xmm1_4
  float v13; // xmm0_4
  int v14;
  uint32_t *v15;
  float *v16;
  alignas(16) uint8_t v17[16];
  alignas(16) float v18[4];
  alignas(16) uint8_t v19[16];
  alignas(16) float v20[16];
  struct alignas(16) {
    float v21[12];
    alignas(16) g4_int128_t v22;
  } s_v21;
  alignas(16) float v23[19];

  v1 = a1;
  if ( a1[9] != 0 )
  {
    v2 = (hkpRigidBody::Self **)a1[2];
    if ( v2 != (hkpRigidBody::Self **)a1[3] )
    {
      v3 = 0;
      v4 = a1;
      do
      {
        v14 = v3;
        glitch::scene::ISceneNode::setRelativeTransformation(v2[1], (const glitch::core::CMatrix4<float> *)(v3 + v4[5]));
        *((uint32_t *)v2[1] + 61) |= 0x100u;
        glitch::scene::ISceneNode::updateAbsolutePosition(v2[1], false);
        v5 = (void *)G4_VCALL<int>(v2[1], 72);
        std::memcpy(v20, v5, sizeof(v20));
        v16 = (float *)v5;
        hkTransformf::set4x4ColumnMajor((hkTransformf::Self *)s_v21.v21, v20);
        *(float *)&v6 = 0.01f * v16[14];
        v7 = 0.01f * v16[12];
        *((float *)&s_v21.v22 + 1) = 0.01f * v16[13];
        *((uint64_t *)&s_v21.v22 + 1) = v6;
        *(float *)&s_v21.v22 = v7;
        hkQuaternionf::set((hkQuaternionf::Self *)v17, (const hkRotationf::Self *)s_v21.v21);
        v8 = *v2;
        v2 += 2;
        hkpRigidBody::setPositionAndRotationAsCriticalOperation(
          v8,
          (const hkVector4f::Self *)&s_v21.v22,
          (const hkQuaternionf::Self *)v17);
        v4 = a1;
        v3 = v14 + 64;
      }
      while ( v2 != (hkpRigidBody::Self **)a1[3] );
      v1 = a1;
    }
    v9 = v1[6];
    *((uint8_t *)v1 + 80) = 1;
    v15 = v1;
    glitch::scene::ISceneNode::setRelativeTransformation(
      (glitch::scene::ISceneNode::Self *)v1[9],
      (const glitch::core::CMatrix4<float> *)(v9 - 64));
    *(uint32_t *)(v15[9] + 244) |= 0x100u;
    glitch::scene::ISceneNode::updateAbsolutePosition((glitch::scene::ISceneNode::Self *)v15[9], false);
    v10 = G4_VCALL<int>(v15[9], 72);
    std::memcpy(s_v21.v21, (const void *)v10, sizeof(s_v21.v21));
    s_v21.v22 = *(g4_int128_t *)(v10 + 48);
    hkTransformf::set4x4ColumnMajor((hkTransformf::Self *)v23, s_v21.v21);
    v18[3] = 0.0;
    v11 = 0.01f * *(float *)(v10 + 48);
    v12 = 0.01f * *(float *)(v10 + 52);
    v13 = 0.01f * *(float *)(v10 + 56);
    v23[15] = 0.0;
    v23[12] = v11;
    v23[13] = v12;
    v23[14] = v13;
    v18[0] = v11;
    v18[1] = v12;
    v18[2] = v13;
    hkQuaternionf::set((hkQuaternionf::Self *)v19, (const hkRotationf::Self *)v23);
    hkpRigidBody::setPositionAndRotationAsCriticalOperation(
      (hkpRigidBody::Self *)v15[8],
      (const hkVector4f::Self *)v18,
      (const hkQuaternionf::Self *)v19);
  }
}



// ----------------------------------------------------------------------------
// Function: sub_6A09A0  (binary VA: 0x6a09a0)
// Original: sub_6A09A0
// ----------------------------------------------------------------------------
int sub_6A09A0(int *a1, int *a2, int a3)
{
  (void)a3;
  int v2;
  int result;

  sub_6639C0(a1, a2 + 1);
  v2 = *a2;
  *a1 = *a2;
  result = *(uint32_t *)(v2 - 12);
  *(int *)((char *)a1 + result) = a2[3];
  return result;
}



// ----------------------------------------------------------------------------
// Function: sub_6A0AF0  (binary VA: 0x6a0af0)
// Original: sub_6A0AF0
// ----------------------------------------------------------------------------
int * sub_6A0AF0(int *a1, int *a2)
{
  int v2;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[3];
  return sub_663A30(a1, a2 + 1);
}

// ----------------------------------------------------------------------------
// Function: sub_6A0B90  (binary VA: 0x6a0b90)
// Original: sub_6A0B90
// ----------------------------------------------------------------------------
int sub_6A0B90(int *a1, int *a2)
{
  int v2;
  int v3;
  int result;
  int v5;
  int v6;
  int v7;
  uint32_t *v8;
  uint32_t *v9;
  size_t v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[1];
  v3 = *a1;
  a1[1] = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[6] = 0;
  a1[7] = 0;
  a1[8] = 0;
  a1[2] = 2;
  a1[5] = 1065353216;
  a1[9] = 0;
  *((uint8_t *)a1 + 40) = 0;
  a1[11] = 0;
  a1[12] = 0;
  a1[13] = 0;
  a1[14] = 0;
  a1[15] = 3;
  a1[16] = 0;
  a1[17] = 0;
  a1[18] = 0;
  a1[19] = 0;
  v10 = *(int *)((char *)a1 + *(uint32_t *)(v3 - 12) + 28);
  if ( G4_VCALL<int>(v10, 132, "CHARACTER") == 0 )
  {
    v7 = sub_4EBBF0(0x64u, 1);
    sub_6C4D30(v7);
    v11 = sub_4EBBF0(0x18u, 1);
    sub_6C15C0(v11);
    sub_6C4E40(v7, v11);
    v12 = sub_4EBBF0(0x10u, 1);
    sub_6C16C0(v12);
    sub_6C4E40(v7, v12);
    v13 = sub_4EBBF0(0x10u, 1);
    sub_6EF6A0(v13);
    sub_6C4E40(v7, v13);
    v14 = sub_4EBBF0(0x24u, 1);
    sub_6C1780(v14);
    sub_6C4E40(v7, v14);
    v15 = sub_4EBBF0(0x10u, 1);
    sub_6C1C90(v15);
    sub_6C4E40(v7, v15);
    v16 = sub_4EBBF0(8u, 1);
    sub_6C1580(v16);
    sub_6C4E40(v7, v16);
    v8 = (uint32_t *)sub_4EBBF0(4u, 1);
    new (v8) PhysicsCharacterStateClimbing();
    sub_6C4E40(v7, v8);
    v9 = (uint32_t *)sub_4EBBF0(8u, 1);
    new (v9) PhysicsCharacterStateFlying();
    sub_6C4E40(v7, v9);
    (*(void (**)(uint32_t, const char *, int))(**(uint32_t **)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28) + 140))(
      *(int *)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28),
      "CHARACTER",
      v7);
  }
  result = (*(int (**)(uint32_t, const char *))(**(uint32_t **)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28) + 132))(
             *(int *)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28),
             "CHARACTER");
  v5 = result;
  if ( result != 0 )
  {
    v6 = sub_4EBBF0(0x38u, 1);
    result = sub_6C18E0(v6, v5, 3);
    a1[1] = v6;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6A0E80  (binary VA: 0x6a0e80)
// Original: sub_6A0E80
// ----------------------------------------------------------------------------
int sub_6A0E80(int *a1, int *a2)
{
  int v2;
  int v3;
  int result;

  sub_6A0B90(a1, a2 + 1);
  v2 = a2[3];
  a1[20] = v2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12) + 80) = a2[4];
  v3 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v3 - 12)) = a2[5];
  result = a2[6];
  a1[20] = result;
  a1[21] = 0;
  a1[22] = 0;
  a1[23] = 0;
  a1[28] = 0;
  return result;
}



// ----------------------------------------------------------------------------
// Function: sub_6A1020  (binary VA: 0x6a1020)
// Original: sub_6A1020
// ----------------------------------------------------------------------------
int sub_6A1020(int *a1, int (***a2)(uint32_t))
{
  auto *world = reinterpret_cast<PhysicsHavokWorld *>(a1);
  const auto *cinfo = reinterpret_cast<const PhysicsBodyCInfo *>(a2);

  auto allocHkBlock = [](size_t size) -> void * {
    void *const tlsRouter = _emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
    uint32_t *const hkHeap = *reinterpret_cast<uint32_t **>(*reinterpret_cast<uintptr_t *>(tlsRouter) + 44);
    return G4_VCALL<void *>(hkHeap, 8, static_cast<int>(size));
  };

  void *rawBody = nullptr;
  PhysicsBody *bodyBase = nullptr;

  switch ( cinfo->GetType() )
  {
    case 2:
    {
      auto *rigidBody = static_cast<PhysicsHavokBody *>(allocHkBlock(sizeof(PhysicsHavokBody)));
      sub_6CB240(rigidBody, world);
      if ( rigidBody == nullptr )
        return 0;
      bodyBase = static_cast<PhysicsBody *>(rigidBody);
      rawBody = bodyBase;
      break;
    }
    case 4:
    {
      auto *charBody = static_cast<PhysicsHavokCharacterBody *>(allocHkBlock(sizeof(PhysicsHavokCharacterBody)));
      rawBody = charBody;
      bodyBase = reinterpret_cast<PhysicsBody *>(reinterpret_cast<uint8_t *>(charBody) + 116);
      PhysicsBody::ConstructBase(bodyBase, world);
      sub_6A0B90(reinterpret_cast<int *>(charBody), reinterpret_cast<int *>(&off_204E6AC));
      *reinterpret_cast<void **>(charBody) = &off_204E6EC;
      *reinterpret_cast<void **>(bodyBase) = &off_204E964;
      *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(charBody) + 80) = &off_204E770;
      charBody->m_characterRigidBody = nullptr;
      charBody->m_characterContext = nullptr;
      charBody->m_field5C = 0;
      charBody->m_field70 = 0;
      break;
    }
    case 8:
    {
      auto *carBody = static_cast<PhysicsHavokCarBody *>(allocHkBlock(sizeof(PhysicsHavokCarBody)));
      rawBody = carBody;
      sub_6CBA50(carBody, world);
      if ( carBody == nullptr )
        return 0;
      bodyBase = static_cast<PhysicsBody *>(carBody);
      break;
    }
    case 16:
    {
      auto *motoBody = static_cast<PhysicsHavokMotoBody *>(allocHkBlock(sizeof(PhysicsHavokMotoBody)));
      rawBody = motoBody;
      bodyBase = reinterpret_cast<PhysicsBody *>(reinterpret_cast<uint8_t *>(motoBody) + 152);
      PhysicsBody::ConstructBase(bodyBase, world);
      sub_65F030(reinterpret_cast<int *>(motoBody), reinterpret_cast<int *>(&off_2050DC4));
      *reinterpret_cast<void **>(motoBody) = &off_2050E0C;
      *reinterpret_cast<void **>(bodyBase) = &off_2051094;
      *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(motoBody) + 144) = &off_2050EA0;
      motoBody->m_vehicleBody = nullptr;
      break;
    }
    case 32:
    {
      auto *boatBody = static_cast<PhysicsHavokBoatBody *>(allocHkBlock(sizeof(PhysicsHavokBoatBody)));
      rawBody = boatBody;
      sub_6CB070(boatBody, world);
      if ( boatBody == nullptr )
        return 0;
      bodyBase = static_cast<PhysicsBody *>(boatBody);
      break;
    }
    case 64:
    {
      auto *airBody = static_cast<PhysicsHavokAirplaneBody *>(allocHkBlock(sizeof(PhysicsHavokAirplaneBody)));
      rawBody = airBody;
      sub_6CAE70(airBody, world);
      if ( airBody == nullptr )
        return 0;
      bodyBase = static_cast<PhysicsBody *>(airBody);
      break;
    }
    case 128:
    {
      auto *heliBody = static_cast<PhysicsHavokHelicopterBody *>(allocHkBlock(sizeof(PhysicsHavokHelicopterBody)));
      rawBody = heliBody;
      bodyBase = reinterpret_cast<PhysicsBody *>(reinterpret_cast<uint8_t *>(heliBody) + 104);
      PhysicsBody::ConstructBase(bodyBase, world);
      sub_65E0C0(reinterpret_cast<int *>(heliBody), reinterpret_cast<int *>(&off_204F4C4));
      *reinterpret_cast<void **>(heliBody) = &off_204F50C;
      *reinterpret_cast<void **>(bodyBase) = &off_204F794;
      *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(heliBody) + 96) = &off_204F5A0;
      heliBody->m_rigidBody = nullptr;
      break;
    }
    case 256:
    {
      auto *jetBody = static_cast<PhysicsHavokJetpackBody *>(allocHkBlock(sizeof(PhysicsHavokJetpackBody)));
      rawBody = jetBody;
      bodyBase = reinterpret_cast<PhysicsBody *>(reinterpret_cast<uint8_t *>(jetBody) + 108);
      PhysicsBody::ConstructBase(bodyBase, world);
      sub_65E830(reinterpret_cast<int *>(jetBody), reinterpret_cast<int *>(&off_2050144));
      *reinterpret_cast<void **>(jetBody) = &off_205018C;
      *reinterpret_cast<void **>(bodyBase) = &off_2050414;
      *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(jetBody) + 100) = &off_2050220;
      jetBody->m_rigidBody = nullptr;
      break;
    }
    case 512:
    {
      auto *vtolBody = static_cast<PhysicsHavokVTOLBody *>(allocHkBlock(sizeof(PhysicsHavokVTOLBody)));
      rawBody = vtolBody;
      bodyBase = reinterpret_cast<PhysicsBody *>(reinterpret_cast<uint8_t *>(vtolBody) + 152);
      PhysicsBody::ConstructBase(bodyBase, world);
      sub_663A90(reinterpret_cast<int *>(vtolBody), reinterpret_cast<int *>(&off_2051DC4));
      *reinterpret_cast<void **>(vtolBody) = &off_2051E0C;
      *reinterpret_cast<void **>(bodyBase) = &off_2052090;
      *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(vtolBody) + 144) = &off_2051E9C;
      vtolBody->m_rigidBody = nullptr;
      break;
    }
    default:
      return 0;
  }

  if ( bodyBase == nullptr )
    return 0;
  if ( !bodyBase->Create(*cinfo) )
  {
    rawBody = nullptr;
    delete bodyBase;
  }
  return static_cast<int>(reinterpret_cast<uintptr_t>(rawBody));
}

// ----------------------------------------------------------------------------
// Function: sub_6A1810  (binary VA: 0x6a1810)
// Original: sub_6A1810
// ----------------------------------------------------------------------------
int sub_6A1810(int a1, int *a2)
{
  int v2;
  int result;
  int v4;
  int v5;
  int v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;

  *(uint32_t *)(a1 + 80) = (uint32_t)(uintptr_t)(&off_2052F68);
  *(uint32_t *)(a1 + 108) = (uint32_t)(uintptr_t)(a2);
  *(uint32_t *)(a1 + 84) = 0;
  *(uint32_t *)(a1 + 88) = 0;
  *(uint32_t *)(a1 + 92) = 0;
  *(uint32_t *)(a1 + 96) = 0;
  *(uint32_t *)(a1 + 100) = 0;
  *(uint32_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 112) = 0;
  *(uint32_t *)(a1 + 116) = 0;
  *(uint32_t *)(a1 + 120) = 0;
  *(uint32_t *)(a1 + 128) = 0;
  *(uint32_t *)(a1 + 132) = 0;
  *(uint32_t *)(a1 + 144) = 0;
  *(uint32_t *)(a1 + 148) = 1065353216;
  *(uint32_t *)(a1 + 136) = a1 + 128;
  *(uint32_t *)(a1 + 140) = a1 + 128;
  *(uint32_t *)(a1 + 152) = 0;
  *(uint8_t *)(a1 + 156) = 0;
  sub_6740F0(a2, (const void *)(uintptr_t)(a1 + 80));
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205374C);
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 80) = (uint32_t)(uintptr_t)(&off_20538B0);
  v2 = *(uint32_t *)(a1 + 108);
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 8) = 2;
  *(uint32_t *)(a1 + 20) = 1065353216;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint8_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 60) = 3;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 72) = 0;
  *(uint32_t *)(a1 + 76) = 0;
  if ( G4_VCALL<int>(v2, 132, "CHARACTER") == 0 )
  {
    v6 = sub_4EBBF0(0x64u, 1);
    sub_6C4D30(v6);
    v9 = sub_4EBBF0(0x18u, 1);
    sub_6C15C0(v9);
    sub_6C4E40(v6, v9);
    v10 = sub_4EBBF0(0x10u, 1);
    sub_6C16C0(v10);
    sub_6C4E40(v6, v10);
    v11 = sub_4EBBF0(0x10u, 1);
    sub_6EF6A0(v11);
    sub_6C4E40(v6, v11);
    v12 = sub_4EBBF0(0x24u, 1);
    sub_6C1780(v12);
    sub_6C4E40(v6, v12);
    v13 = sub_4EBBF0(0x10u, 1);
    sub_6C1C90(v13);
    sub_6C4E40(v6, v13);
    v14 = sub_4EBBF0(8u, 1);
    sub_6C1580(v14);
    sub_6C4E40(v6, v14);
    v7 = (uint32_t *)sub_4EBBF0(4u, 1);
    new (v7) PhysicsCharacterStateClimbing();
    sub_6C4E40(v6, v7);
    v8 = (uint32_t *)sub_4EBBF0(8u, 1);
    new (v8) PhysicsCharacterStateFlying();
    sub_6C4E40(v6, v8);
    (*(void (**)(uint32_t, const char *, int))(**(uint32_t **)(a1 + 108) + 140))(
      *(uint32_t *)(a1 + 108),
      "CHARACTER",
      v6);
  }
  result = (*(int (**)(uint32_t, const char *))(**(uint32_t **)(a1 + 108) + 132))(
             *(uint32_t *)(a1 + 108),
             "CHARACTER");
  v4 = result;
  if ( result != 0 )
  {
    v5 = sub_4EBBF0(0x38u, 1);
    result = sub_6C18E0(v5, v4, 3);
    *(uint32_t *)(a1 + 4) = v5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6A1EF0  (binary VA: 0x6a1ef0)
// Original: sub_6A1EF0
// ----------------------------------------------------------------------------
int sub_6A1EF0(float *a1)
{
  char v2;
  int v3;
  float v5[19];

  v2 = sub_5F6220(a1, v5);
  v3 = 0;
  if ( v2 != 0 )
  {
    v3 = 1;
    std::memcpy(a1, v5, 64);
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_6A1F90  (binary VA: 0x6a1f90)
// Original: sub_6A1F90
// ----------------------------------------------------------------------------
int sub_6A1F90(int *a1, int a2, int *a3)
{
  int v4; // xmm0_4
  int v5;
  int v7;
  struct alignas(4) {
    uint32_t v8[3];
    char v9;
    uint8_t _pad_13[3];
    int v10;
    int v11;
    int v12;
    uint32_t *v13;
  } s_v8;
  alignas(16) uint32_t v14[32];
  alignas(16) uint32_t v15[27];

  memset(v14, 0, 0x40u);
  v4 = *a3;
  v14[0] = 1065353216;
  v14[5] = 1065353216;
  v14[10] = 1065353216;
  v14[15] = 1065353216;
  v14[17] = v14[1];
  s_v8.v10 = v4;
  v14[12] = v4;
  v14[18] = v14[2];
  s_v8.v11 = a3[1];
  v14[19] = v14[3];
  v14[13] = s_v8.v11;
  v14[20] = v14[4];
  s_v8.v12 = a3[2];
  v14[16] = 1065353216;
  v14[14] = s_v8.v12;
  v14[21] = 1065353216;
  v14[22] = v14[6];
  v14[23] = v14[7];
  v15[1] = 1065353216;
  v14[25] = v14[9];
  v15[2] = v14[1];
  v14[27] = v14[11];
  v15[3] = v14[2];
  v14[28] = v4;
  v15[4] = v14[3];
  v14[29] = s_v8.v11;
  v15[5] = v14[4];
  v15[6] = 1065353216;
  v14[24] = v14[8];
  v14[30] = s_v8.v12;
  v15[7] = v14[6];
  v15[8] = v14[7];
  v14[26] = 1065353216;
  v14[31] = 1065353216;
  v15[9] = v14[8];
  ::new (&v15[0]) PhysicsWorld::QueryShapeBox;
  v15[10] = v14[9];
  v15[11] = 1065353216;
  v15[16] = 1065353216;
  v15[17] = 1140457472;
  v15[18] = 1140457472;
  ::new (&s_v8.v8[0]) PhysicsWorld::QueryCollideShape;
  s_v8.v13 = v15;
  v5 = *a1;
  v15[12] = v14[11];
  v15[15] = s_v8.v12;
  v15[13] = v4;
  v15[14] = s_v8.v11;
  v15[19] = 1137180672;
  s_v8.v8[1] = a2;
  s_v8.v8[2] = 18;
  s_v8.v9 = 1;
  v7 = *(int *)((char *)a1 + *(uint32_t *)(v5 - 12) + 28);
  return G4_VCALL<int>(v7, 64, s_v8.v8);
}

// ----------------------------------------------------------------------------
// Function: sub_6A21E0  (binary VA: 0x6a21e0)
// Original: PhysicsCharacterBody::CheckForGrab
// ----------------------------------------------------------------------------
uint32_t * sub_6A21E0(int *a1, int a2, uint32_t *a3)
{
  reinterpret_cast<PhysicsCharacterBody *>(a1)->PhysicsCharacterBody::CheckForGrab(
      *reinterpret_cast<const PhysicsClimbInput *>(static_cast<uintptr_t>(a2)),
      *reinterpret_cast<PhysicsClimbOutput *>(a3));
  return a3;
}

// ----------------------------------------------------------------------------
// Function: sub_6A22B0  (binary VA: 0x6a22b0)
// Original: sub_6A22B0
// ----------------------------------------------------------------------------
int sub_6A22B0(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4w3b_6a22c0)((uint32_t)(uintptr_t)((char *)a1 + *(uint32_t *)(*a1 - 20)), (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6A22C0  (binary VA: 0x6a22c0)
// Original: sub_6A22C0
// ----------------------------------------------------------------------------
int sub_6A22C0(uint32_t *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, void **a20, void **a21)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4w3b_6a22c0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6A2D20  (binary VA: 0x6a2d20)
// Original: sub_6A2D20
// ----------------------------------------------------------------------------
void sub_6A2D20(int a1)
{
  float **v1;
  float **v2;
  float v3; // xmm1_4
  float v4; // xmm0_4
  float *v5;
  float *v6;
  float *v7;
  float v8; // xmm2_4
  float v9; // xmm1_4
  float v10; // xmm0_4
  hkpRigidBody::Self *v11;
  float v12;
  union { float **v13; float v14; };
  union { float *v15; float v16; };
  union {
    alignas(16) uint8_t _g4_raw[128];
    float _m0[16];
    struct { uint8_t _p[64]; float _m[16]; } _s1;
  } _g4_u0;
  float (&v17)[16] = _g4_u0._m0;
  float (&v18)[16] = _g4_u0._s1._m;
  alignas(16) float v19[19];

  if ( *(uint32_t *)(a1 + 36) != 0 )
  {
    v1 = *(float ***)(a1 + 8);
    v2 = *(float ***)(a1 + 12);
    if ( v1 != v2 )
    {
      do
      {
        v13 = v1;
        v15 = *v1;
        hkTransformf::get4x4ColumnMajor((hkTransformf::Self *)(*v1 + 60), v17);
        std::memcpy(v19, v17, 48);
        v19[15] = v17[15];
        v3 = 100.0 * v15[73];
        v4 = 100.0 * v15[74];
        v19[12] = 100.0 * v15[72];
        v19[13] = v3;
        v19[14] = v4;
        glitch::scene::ISceneNode::setAbsoluteTransformation(
          (glitch::scene::ISceneNode::Self *)v13[1],
          (const glitch::core::CMatrix4<float> *)v19);
        v2 = *(float ***)(a1 + 12);
        v1 = v13 + 2;
      }
      while ( v13 + 2 != v2 );
    }
    v5 = (float *)G4_VCALL<int>(*(v2 - 1), 72);
    v14 = v5[13];
    v16 = v5[14];
    v12 = v5[12];
    v6 = (float *)(*(int (**)(uint32_t))(**(uint32_t **)(a1 + 36) + 72))(*(uint32_t *)(a1 + 36));
    if ( fsqrt(
           (float)((float)((float)(v14 - v6[13]) * (float)(v14 - v6[13]))
                 + (float)((float)(v12 - v6[12]) * (float)(v12 - v6[12])))
         + (float)((float)(v16 - v6[14]) * (float)(v16 - v6[14]))) > 1000.0 )
    {
      sub_6A0580((uint32_t *)a1);
    }
    else
    {
      v7 = (float *)(*(int (**)(uint32_t))(**(uint32_t **)(a1 + 36) + 72))(*(uint32_t *)(a1 + 36));
      std::memcpy(v17, v7, sizeof(v17));
      hkTransformf::set4x4ColumnMajor((hkTransformf::Self *)v18, v17);
      v8 = v7[13] * 0.01f;
      v9 = v7[14] * 0.01f;
      v10 = 0.01f * v7[12];
      v11 = *(hkpRigidBody::Self **)(a1 + 32);
      v18[15] = 0.0;
      v18[13] = v8;
      v18[14] = v9;
      v18[12] = v10;
      hkpRigidBody::setTransform(v11, (const hkTransformf::Self *)v18);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6A4050  (binary VA: 0x6a4050)
// Original: sub_6A4050
// ----------------------------------------------------------------------------
int sub_6A4050(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int v6;
  int v7;
  int result;
  int v9;
  float v10; // xmm1_4
  float v11; // xmm3_4
  int *v12;
  unsigned int v13;
  int v14;
  char v15;
  unsigned int v16;
  signed int v17;
  int *v18;
  unsigned int v19;
  int v20;
  char v21;
  unsigned int v22;
  signed int v23;

  *(uint32_t *)a6 = a5;
  v6 = *(char *)(*(uint32_t *)(a2 + 32) + 16) + *(uint32_t *)(a2 + 32);
  if ( a4 != 0 && a4 == v6 || a3 == v6 )
  {
    sub_67E990((uint32_t *)(a6 + 4), *(uint32_t *)(*(uint32_t *)(a2 + 40) + *(char *)(*(uint32_t *)(a2 + 40) + 16) + 12));
    *(uint32_t *)(a6 + 48) = *(uint32_t *)(a2 + 44);
    v12 = *(int **)(a2 + 40);
    v13 = *(uint32_t *)(a2 + 44);
    *(uint32_t *)(a6 + 44) = -1;
    v14 = *v12;
    v15 = *(uint8_t *)(v14 + 8);
    if ( v15 == 16 )
    {
      while ( v13 != -1 && v14 != 0 && *(uint8_t *)(v14 + 8) == 16 )
      {
        v16 = v13;
        v13 &= *(uint32_t *)(v14 + 28);
        v17 = v16 >> ((*(uint8_t *)(v14 + 24)) & 31);
        if ( v17 >= (int32_t)*(uint32_t *)(v14 + 36) )
          v14 = 0;
        else
          v14 = *(uint32_t *)(*(uint32_t *)(v14 + 32) + (v17 << 6) + 48);
      }
      if ( v14 == 0 )
        goto LABEL_11;
      if ( *(uint8_t *)(v14 + 8) != 17 )
        goto LABEL_10;
    }
    else if ( v15 != 17 )
    {
LABEL_10:
      *(uint32_t *)(a6 + 44) = *(uint32_t *)(v14 + 12);
LABEL_11:
      sub_69C860(a1, *(uint32_t *)(a2 + 44), *(const hkTransformf::Self ***)(a2 + 40), (float *)(a6 + 8));
      goto LABEL_7;
    }
    *(uint32_t *)(a6 + 44) = hkpBvCompressedMeshShape::getPrimitiveUserData((hkpBvCompressedMeshShape::Self *)v14, v13);
    goto LABEL_11;
  }
  if ( a4 == 0 )
  {
    if ( a3 != *(uint32_t *)(a2 + 40) + *(char *)(*(uint32_t *)(a2 + 40) + 16) )
      goto LABEL_7;
LABEL_22:
    sub_67E990((uint32_t *)(a6 + 4), *(uint32_t *)(v6 + 12));
    *(uint32_t *)(a6 + 48) = *(uint32_t *)(a2 + 36);
    v18 = *(int **)(a2 + 32);
    v19 = *(uint32_t *)(a2 + 36);
    *(uint32_t *)(a6 + 44) = -1;
    v20 = *v18;
    v21 = *(uint8_t *)(v20 + 8);
    if ( v21 == 16 )
    {
      while ( v19 != -1 && v20 != 0 && *(uint8_t *)(v20 + 8) == 16 )
      {
        v22 = v19;
        v19 &= *(uint32_t *)(v20 + 28);
        v23 = v22 >> ((*(uint8_t *)(v20 + 24)) & 31);
        if ( v23 >= (int32_t)*(uint32_t *)(v20 + 36) )
          v20 = 0;
        else
          v20 = *(uint32_t *)(*(uint32_t *)(v20 + 32) + (v23 << 6) + 48);
      }
      if ( v20 == 0 )
        goto LABEL_25;
      if ( *(uint8_t *)(v20 + 8) != 17 )
        goto LABEL_24;
    }
    else if ( v21 != 17 )
    {
LABEL_24:
      *(uint32_t *)(a6 + 44) = *(uint32_t *)(v20 + 12);
LABEL_25:
      sub_69C860(a1, *(uint32_t *)(a2 + 36), *(const hkTransformf::Self ***)(a2 + 32), (float *)(a6 + 8));
      goto LABEL_7;
    }
    *(uint32_t *)(a6 + 44) = hkpBvCompressedMeshShape::getPrimitiveUserData((hkpBvCompressedMeshShape::Self *)v20, v19);
    goto LABEL_25;
  }
  v7 = *(char *)(*(uint32_t *)(a2 + 40) + 16) + *(uint32_t *)(a2 + 40);
  if ( a4 == v7 || a3 == v7 )
    goto LABEL_22;
LABEL_7:
  result = *(uint32_t *)(a2 + 24);
  v9 = *(uint32_t *)(a2 + 16);
  *(uint32_t *)(a6 + 56) = *(uint32_t *)(a2 + 20);
  *(uint32_t *)(a6 + 52) = v9;
  *(uint32_t *)(a6 + 60) = result;
  v10 = *(float *)(a2 + 8) * 100.0;
  v11 = *(float *)a2 * 100.0;
  *(float *)(a6 + 68) = *(float *)(a2 + 4) * 100.0;
  *(float *)(a6 + 72) = v10;
  *(float *)(a6 + 64) = v11;
  *(float *)(a6 + 76) = 100.0 * *(float *)(a2 + 28);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6A42B0  (binary VA: 0x6a42b0)
// Original: sub_6A42B0
// ----------------------------------------------------------------------------
int sub_6A42B0(int a1, int a2, int a3, int a4)
{
  int v4;
  float v5; // xmm1_4
  float v6; // xmm0_4
  float v7; // xmm2_4
  float v8; // xmm1_4
  __m128i v9;
  float v10; // xmm2_4
  __m128i v11;
  int v12;
  float v13; // xmm0_4
  float v14; // xmm2_4
  float v15; // xmm1_4
  int v16;
  int v17;
  unsigned int v18;
  int v19;
  int *v20;
  int v21;
  char v22;
  unsigned int v24;
  unsigned int v25;
  signed int v26;
  float v27;

g4_m128_raw(v9) = *(unsigned int *)(a2 + 20);
  v4 = a3;
  v5 = *(float *)(a2 + 16) - *(float *)a2;
  *(float *)g4_m128_ptr<int32_t>(v9) = *(float *)g4_m128_ptr<int32_t>(v9) - *(float *)(a2 + 4);
  v6 = *(float *)(a3 + 16);
  v7 = *(float *)(a2 + 24) - *(float *)(a2 + 8);
  *(uint32_t *)a4 = 0;
  v8 = v5 * v6;
  *(uint32_t *)(a4 + 80) = *(uint32_t *)(a3 + 16);
  *(float *)g4_m128_ptr<int32_t>(v9) = *(float *)g4_m128_ptr<int32_t>(v9) * v6;
  v10 = v7 * v6;
  v11 = v9;
  *(float *)g4_m128_ptr<int32_t>(v11) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v9) * *(float *)g4_m128_ptr<int32_t>(v9)) + (float)(v8 * v8))
                          + (float)(v10 * v10);
  if ( *(float *)g4_m128_ptr<int32_t>(v11) <= 0.0 )
  {
    v13 = 0.0;
  }
  else
  {
    v12 = ((_mm_cvtsi128_si32(v11) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v11) >> 1));
    v27 = *(float *)&v12
        * (float)(1.5 - (float)((float)(*(float *)&v12 * *(float *)&v12) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v11))));
    v13 = (float)(*(float *)g4_m128_ptr<int32_t>(v11) * 100.0)
        * (float)((float)(1.5
                        - (float)((float)((float)(v27
                                                * (float)(1.5
                                                        - (float)((float)(v27 * v27)
                                                                * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v11)))))
                                        * (float)(v27
                                                * (float)(1.5
                                                        - (float)((float)(v27 * v27)
                                                                * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v11))))))
                                * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v11))))
                * (float)(v27 * (float)(1.5 - (float)((float)(v27 * v27) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v11))))));
  }
  *(float *)(a4 + 76) = v13;
  v14 = (float)(v10 + *(float *)(a2 + 8)) * 100.0;
  v15 = (float)(v8 + *(float *)a2) * 100.0;
  *(float *)(a4 + 68) = (float)(*(float *)g4_m128_ptr<int32_t>(v9) + *(float *)(a2 + 4)) * 100.0;
  *(float *)(a4 + 72) = v14;
  *(float *)(a4 + 64) = v15;
  v16 = *(uint32_t *)(a3 + 8);
  v17 = *(uint32_t *)(a3 + 4);
  *(uint32_t *)(a4 + 52) = *(uint32_t *)a3;
  *(uint32_t *)(a4 + 56) = v17;
  *(uint32_t *)(a4 + 60) = v16;
  sub_67E990((uint32_t *)(a4 + 4), *(uint32_t *)(*(uint32_t *)(a3 + 68) + *(char *)(*(uint32_t *)(a3 + 68) + 16) + 12));
  v18 = *(uint32_t *)(a3 + 32);
  v19 = 0;
  if ( v18 != -1 )
  {
    while ( *(uint32_t *)(a3 + 4 * (v19 + 1) + 32) != -1 )
      ++v19;
    v18 = *(uint32_t *)(a3 + 4 * v19 + 32);
  }
  *(uint32_t *)(a4 + 48) = v18;
  v20 = *(int **)(a3 + 68);
  *(uint32_t *)(a4 + 44) = -1;
  v21 = *v20;
  v22 = *(uint8_t *)(v21 + 8);
  if ( v22 != 16 )
  {
    if ( v22 == 17 )
    {
      *(uint32_t *)(a4 + 44) = hkpBvCompressedMeshShape::getPrimitiveUserData((hkpBvCompressedMeshShape::Self *)v21, v18);
      return sub_69C860(a1, v18, *(const hkTransformf::Self ***)(v4 + 68), (float *)(a4 + 8));
    }
LABEL_10:
    *(uint32_t *)(a4 + 44) = *(uint32_t *)(v21 + 12);
    return sub_69C860(a1, v18, *(const hkTransformf::Self ***)(v4 + 68), (float *)(a4 + 8));
  }
  v24 = v18;
  while ( v24 != -1 && v21 != 0 && *(uint8_t *)(v21 + 8) == 16 )
  {
    v25 = v24;
    v24 &= *(uint32_t *)(v21 + 28);
    v26 = v25 >> ((*(uint8_t *)(v21 + 24)) & 31);
    if ( v26 >= (int32_t)*(uint32_t *)(v21 + 36) )
      v21 = 0;
    else
      v21 = *(uint32_t *)(*(uint32_t *)(v21 + 32) + (v26 << 6) + 48);
  }
  v4 = a3;
  if ( v21 != 0 )
  {
    if ( *(uint8_t *)(v21 + 8) == 17 )
    {
      *(uint32_t *)(a4 + 44) = hkpBvCompressedMeshShape::getPrimitiveUserData((hkpBvCompressedMeshShape::Self *)v21, v24);
      return sub_69C860(a1, v18, *(const hkTransformf::Self ***)(v4 + 68), (float *)(a4 + 8));
    }
    goto LABEL_10;
  }
  return sub_69C860(a1, v18, *(const hkTransformf::Self ***)(v4 + 68), (float *)(a4 + 8));
}

// ----------------------------------------------------------------------------
// Function: sub_6A4790  (binary VA: 0x6a4790)
// Original: sub_6A4790
// ----------------------------------------------------------------------------
int sub_6A4790(uint32_t *a1)
{
  return (int)(uintptr_t)(sub_6A47A0((float *)((char *)a1 + *(uint32_t *)(*a1 - 36)), 0.0f));
}
// ----------------------------------------------------------------------------
// Function: sub_6A47A0  (binary VA: 0x6a47a0)
// Original: sub_6A47A0
// ----------------------------------------------------------------------------
uint32_t * sub_6A47A0(float *a1, float a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4w3b_6a47a0)((uint32_t)(uintptr_t)a1, COERCE_UNSIGNED_INT(a2));
}

// ----------------------------------------------------------------------------
// Function: sub_6A4E40  (binary VA: 0x6a4e40)
// Original: sub_6A4E40
// ----------------------------------------------------------------------------
int sub_6A4E40(int a1, int a2)
{
  auto *self = reinterpret_cast<PhysicsCollision *>(static_cast<uintptr_t>(a1));
  const auto *input = reinterpret_cast<const PhysicsCollisionInput *>(static_cast<uintptr_t>(a2));

  auto copyCollisionInput = [](PhysicsCollisionInput *dst, const PhysicsCollisionInput *src) {
    std::memcpy(dst->m_words00, src->m_words00, sizeof(dst->m_words00));
    dst->m_contactPoint = src->m_contactPoint;
    std::memcpy(dst->m_words18, src->m_words18, sizeof(dst->m_words18));
    dst->m_field30 = src->m_field30;
    dst->m_field34 = src->m_field34;
    dst->m_flag38 = src->m_flag38;
    dst->m_flag39 = src->m_flag39;
    sub_67E990(
        reinterpret_cast<uint32_t *>(&dst->m_otherBody),
        static_cast<int>(reinterpret_cast<uintptr_t>(src->m_otherBody.ptr)));
  };

  auto **it = static_cast<PhysicsCollisionInput **>(self->m_collisionInputs.m_start);
  auto **end = static_cast<PhysicsCollisionInput **>(self->m_collisionInputs.m_finish);
  for ( ; it != end; ++it )
  {
    PhysicsCollisionInput *existing = *it;
    if ( input->m_contactPoint.x == existing->m_contactPoint.x
      && existing->m_contactPoint.y == input->m_contactPoint.y
      && existing->m_contactPoint.z == input->m_contactPoint.z )
    {
      copyCollisionInput(existing, input);
      return 0;
    }
  }

  auto *entry = reinterpret_cast<PhysicsCollisionInput *>(
      static_cast<uintptr_t>(opNew(sizeof(PhysicsCollisionInput))));
  std::memset(entry, 0, sizeof(PhysicsCollisionInput));
  entry->m_field30 = -1;
  entry->m_field34 = -1;
  entry->m_flag38 = false;
  entry->m_flag39 = false;
  entry->m_otherBody.ptr = nullptr;
  sub_67E990(reinterpret_cast<uint32_t *>(&entry->m_otherBody), 0);
  copyCollisionInput(entry, input);

  auto **finish = static_cast<PhysicsCollisionInput **>(self->m_collisionInputs.m_finish);
  auto **endOfStorage = static_cast<PhysicsCollisionInput **>(self->m_collisionInputs.m_endOfStorage);
  if ( finish != endOfStorage )
  {
    if ( finish != nullptr )
      *finish = entry;
    self->m_collisionInputs.m_finish = finish + 1;
    return 1;
  }

  auto **start = static_cast<PhysicsCollisionInput **>(self->m_collisionInputs.m_start);
  const size_t oldCount = static_cast<size_t>(finish - start);
  size_t newCapBytes = sizeof(PhysicsCollisionInput *);
  if ( oldCount != 0 )
  {
    if ( oldCount > 2 * oldCount || 2 * oldCount > 0x3FFFFFFFu )
      newCapBytes = static_cast<size_t>(-4);
    else
      newCapBytes = 2 * oldCount * sizeof(PhysicsCollisionInput *);
  }

  auto **newBuf = reinterpret_cast<PhysicsCollisionInput **>(
      static_cast<uintptr_t>(opNew(newCapBytes)));
  PhysicsCollisionInput **insertSlot = newBuf + oldCount;
  if ( insertSlot != nullptr )
    *insertSlot = entry;

  const size_t prefixCount = static_cast<size_t>(finish - start);
  if ( prefixCount != 0 )
    std::memmove(newBuf, start, prefixCount * sizeof(PhysicsCollisionInput *));

  PhysicsCollisionInput **afterInsert = newBuf + prefixCount + 1;
  const size_t suffixCount = static_cast<size_t>(
      static_cast<PhysicsCollisionInput **>(self->m_collisionInputs.m_finish) - finish);
  if ( suffixCount != 0 )
    std::memmove(afterInsert, finish, suffixCount * sizeof(PhysicsCollisionInput *));

  PhysicsCollisionInput **newFinish = afterInsert + suffixCount;
  if ( self->m_collisionInputs.m_start != nullptr )
    opDelete(self->m_collisionInputs.m_start);
  self->m_collisionInputs.m_start = newBuf;
  self->m_collisionInputs.m_finish = newFinish;
  self->m_collisionInputs.m_endOfStorage = reinterpret_cast<uint8_t *>(newBuf) + newCapBytes;
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6A5150  (binary VA: 0x6a5150)
// Original: PhysicsCharacterBody::probeCoverWallRays
// ----------------------------------------------------------------------------
int sub_6A5150(int *a1, float *a2, float *a3, int a4, uint8_t *a5, int a6)
{
  const uint8_t checkCornerFlags = *reinterpret_cast<const uint8_t *>(a3);
  const float dirX = a3[1];
  const float dirY = a3[2];
  const float dirZ = a3[3];
  const uint32_t filterInfo = *reinterpret_cast<const uint32_t *>(a3 + 5);

  // 90-degree yaw rotation around Z (preserves original float-approx sin/cos constants).
  float perpY = static_cast<float>(dirY * -0.00000004371139000186241 + dirX * 0.999999999999999);
  float perpX = static_cast<float>(-0.00000004371139000186241 * dirX - 0.999999999999999 * dirY);
  const float perpLenSq = perpX * perpX + perpY * perpY + dirZ * dirZ;
  if (perpLenSq != 0.0f) {
    const float scale = rsqrtNewton1(perpLenSq);
    perpX *= scale;
    perpY *= scale;
  }

  const float halfWidth = a2[0] * 0.5f;
  const float offsetX = perpX * halfWidth;
  const float offsetY = perpY * halfWidth;

  uint8_t *const bodyBase = getCharacterPhysicsBodyBase(a1);
  G4Vec3f posLeft = {};
  G4Vec3f posCenter = {};
  G4Vec3f posRight = {};
  VCallSret(&posLeft, bodyBase, 140);
  VCallSret(&posCenter, bodyBase, 140);
  VCallSret(&posRight, bodyBase, 140);

  posLeft.x += offsetX;
  posLeft.y += offsetY;
  posRight.x -= offsetX;
  posRight.y -= offsetY;

  const float probeDist = a2[3];
  const float rayDx = dirX * probeDist;
  const float rayDy = dirY * probeDist;
  const float rayDz = dirZ * probeDist;
  const float lowHeight = a2[1];
  const float deltaHeight = a2[2];
  posCenter.z += lowHeight + deltaHeight * 0.5f;

  W3ePhysW2RayCastResult resCenter = {};
  W3ePhysW2RayCastResult resLeftLow = {};
  W3ePhysW2RayCastResult resLeftHigh = {};
  W3ePhysW2RayCastResult resRightLow = {};
  W3ePhysW2RayCastResult resRightHigh = {};
  W3ePhysW2RayCastResult resSideLeft = {};
  W3ePhysW2RayCastResult resSideRight = {};
  initRayCastResult(resCenter);
  initRayCastResult(resLeftLow);
  initRayCastResult(resLeftHigh);
  initRayCastResult(resRightLow);
  initRayCastResult(resRightHigh);
  initRayCastResult(resSideLeft);
  initRayCastResult(resSideRight);

  auto castCoverRay = [&](const G4Vec3f &start, const G4Vec3f &end, W3ePhysW2RayCastResult &outRes) -> uint8_t {
    W3ePhysW2RayCastCInfo info = {};
    info.m_vtable = &off_204B138;
    info.m_filterInfo = filterInfo;
    info.m_collisionGroup = 32786;
    info.m_flag0C = 1;
    info.m_field10 = 0;
    info.m_start = start;
    info.m_end = end;
    void *const world = getCharacterPhysicsWorld(a1);
    return G4_VCALL<uint8_t>(world, 48, &info, &outRes);
  };

  uint8_t hitCenter = castCoverRay(
      posCenter, {posCenter.x + rayDx, posCenter.y + rayDy, posCenter.z + rayDz}, resCenter);

  posLeft.z += lowHeight;
  const G4Vec3f sideLeftEnd = {posLeft.x + offsetX * 0.5f, posLeft.y + offsetY * 0.5f, posLeft.z + deltaHeight * 0.5f};
  uint8_t hitLeftLow = castCoverRay(
      posLeft, {posLeft.x + rayDx, posLeft.y + rayDy, posLeft.z + rayDz}, resLeftLow);
  posLeft.z += deltaHeight;
  uint8_t hitLeftHigh = castCoverRay(
      posLeft, {posLeft.x + rayDx, posLeft.y + rayDy, posLeft.z + rayDz}, resLeftHigh);

  posRight.z += lowHeight;
  const G4Vec3f sideRightEnd = {posRight.x - offsetX * 0.5f, posRight.y - offsetY * 0.5f, posRight.z + deltaHeight * 0.5f};
  uint8_t hitRightLow = castCoverRay(
      posRight, {posRight.x + rayDx, posRight.y + rayDy, posRight.z + rayDz}, resRightLow);
  posRight.z += deltaHeight;
  uint8_t hitRightHigh = castCoverRay(
      posRight, {posRight.x + rayDx, posRight.y + rayDy, posRight.z + rayDz}, resRightHigh);

  uint8_t hitSideLeft = castCoverRay(posCenter, sideLeftEnd, resSideLeft);
  uint8_t hitSideRight = castCoverRay(posCenter, sideRightEnd, resSideRight);

  if (checkCornerFlags != 0) {
    const float maxDistDiff = a3[4];
    if (hitLeftLow != 0 && std::fabs(resLeftLow.m_hitDistance - resCenter.m_hitDistance) > maxDistDiff)
      hitLeftLow = 0;
    if (hitLeftHigh != 0 && std::fabs(resLeftHigh.m_hitDistance - resCenter.m_hitDistance) > maxDistDiff)
      hitLeftHigh = 0;
    if (hitRightLow != 0 && std::fabs(resRightLow.m_hitDistance - resCenter.m_hitDistance) > maxDistDiff)
      hitRightLow = 0;
    if (hitRightHigh != 0 && std::fabs(resRightHigh.m_hitDistance - resCenter.m_hitDistance) > maxDistDiff)
      hitRightHigh = 0;
    if (hitSideLeft != 0 && std::fabs(resSideLeft.m_hitDistance - resCenter.m_hitDistance) > maxDistDiff)
      hitSideLeft = 0;
    if (hitSideRight != 0 && std::fabs(resSideRight.m_hitDistance - resCenter.m_hitDistance) > maxDistDiff)
      hitSideRight = 0;
  }

  int retVal = 0;
  bool slopeRejected = false;
  if (hitLeftLow != 0 && hitLeftHigh != 0 && hitRightLow != 0 && hitRightHigh != 0) {
    const float ldx = resLeftHigh.m_hitPoint.x - resLeftLow.m_hitPoint.x;
    const float ldy = resLeftHigh.m_hitPoint.y - resLeftLow.m_hitPoint.y;
    float ldz = resLeftHigh.m_hitPoint.z - resLeftLow.m_hitPoint.z;
    const float lLenSq = ldx * ldx + ldy * ldy + ldz * ldz;
    if (lLenSq != 0.0f)
      ldz *= rsqrtNewton1(lLenSq);

    const float rdx = resRightHigh.m_hitPoint.x - resRightLow.m_hitPoint.x;
    const float rdy = resRightHigh.m_hitPoint.y - resRightLow.m_hitPoint.y;
    float rdz = resRightHigh.m_hitPoint.z - resRightLow.m_hitPoint.z;
    const float rLenSq = rdx * rdx + rdy * rdy + rdz * rdz;
    if (rLenSq != 0.0f)
      rdz *= rsqrtNewton1(rLenSq);

    const float leftAngle = static_cast<float>(std::acos(static_cast<double>(std::fmin(std::fmax(ldz, -1.0f), 1.0f))));
    const float rightAngle = static_cast<float>(std::acos(static_cast<double>(std::fmin(std::fmax(rdz, -1.0f), 1.0f))));
    if (leftAngle > 0.3926991f || rightAngle > 0.3926991f)
      slopeRejected = true;
  }

  if (!slopeRejected) {
    const int32_t hitCount =
        (hitCenter != 0 ? 1 : 0) +
        (hitLeftLow != 0 ? 1 : 0) +
        (hitLeftHigh != 0 ? 1 : 0) +
        (hitRightLow != 0 ? 1 : 0) +
        (hitRightHigh != 0 ? 1 : 0);
    retVal = (hitCount == 5) ? 1 : 0;

    if (hitCount == 0 && a5 != nullptr)
      *a5 = 1;
    if (hitCenter != 0 && a6 == 1)
      retVal = hitCenter;

    auto *const coverOut = reinterpret_cast<W3ePhysW2CoverOutput *>(static_cast<uintptr_t>(a4));
    if (checkCornerFlags != 0) {
      if (a6 != 1) {
        if ((hitLeftHigh == 0 && hitLeftLow == 0) || hitSideLeft != 0)
          coverOut->m_flags10 &= ~1u;
        if ((hitLeftHigh == 0 || hitLeftLow == 0) && hitSideLeft == 0)
          coverOut->m_flags14 |= 1u;
        if ((hitRightHigh == 0 && hitRightLow == 0) || hitSideRight != 0)
          coverOut->m_flags10 &= ~2u;
        if ((hitRightHigh == 0 || hitRightLow == 0) && hitSideRight == 0)
          coverOut->m_flags14 |= 2u;
      }
      if (a6 != -1) {
        if (hitLeftLow != 0 || hitSideLeft != 0)
          coverOut->m_flags14 &= ~1u;
        if (hitRightLow != 0 || hitSideRight != 0)
          coverOut->m_flags14 &= ~2u;
      }
      retVal = hitCenter;
    }

    copyRayCastResult(coverOut->m_hit, resCenter);
  }

  releaseRayCastResult(resSideRight);
  releaseRayCastResult(resSideLeft);
  releaseRayCastResult(resRightHigh);
  releaseRayCastResult(resRightLow);
  releaseRayCastResult(resLeftHigh);
  releaseRayCastResult(resLeftLow);
  releaseRayCastResult(resCenter);
  return retVal;
}

// ----------------------------------------------------------------------------
// Function: sub_6A6740  (binary VA: 0x6a6740)
// Original: PhysicsCharacterBody::probeFallDistance
// ----------------------------------------------------------------------------
long double sub_6A6740(int *a1, int a2, int a3, int a4, int a5)
{
  (void)a2;
  (void)a4;
  uint8_t *const outIsWater = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(a5));
  uint8_t *const bodyBase = getCharacterPhysicsBodyBase(a1);
  G4Vec3f pos = {};
  VCallSret(&pos, bodyBase, 140);

  W3ePhysW2RayCastResult rayRes = {};
  initRayCastResult(rayRes);

  W3ePhysW2RayCastCInfo info = {};
  info.m_vtable = &off_204B138;
  info.m_filterInfo = static_cast<uint32_t>(a3);
  info.m_collisionGroup = G4_VCALL<uint32_t>(getCharacterPhysicsBodyBase(a1), 44);
  info.m_flag0C = 1;
  info.m_field10 = 0;
  info.m_start = {pos.x, pos.y, pos.z + 50.0f};
  info.m_end = {pos.x, pos.y, pos.z - 150.0f};

  void *const world = getCharacterPhysicsWorld(a1);
  uint8_t hit = G4_VCALL<uint8_t>(world, 48, &info, &rayRes);
  if (isIgnoredCharacterBodyType(rayRes.m_hitBody))
    hit = 0;

  float fallDist = 0.0f;
  if (G4_VCALL<uint8_t>(a1, 44) == 0) {
    if (hit != 0) {
      if (rayRes.m_hitBody != 0) {
        void *const hitBody = reinterpret_cast<void *>(static_cast<uintptr_t>(rayRes.m_hitBody));
        *outIsWater = G4_VCALL<uint8_t>(hitBody, 228);
      } else {
        *outIsWater = 0;
      }
      fallDist = rayRes.m_hitDistance;
    } else {
      fallDist = 150.0f;
      *outIsWater = 0;
    }
  }

  releaseRayCastResult(rayRes);
  return static_cast<long double>(fallDist);
}

// ----------------------------------------------------------------------------
// Function: sub_6A6A20  (binary VA: 0x6a6a20)
// Original: PhysicsCharacterBody::CheckForFall
// ----------------------------------------------------------------------------
float * sub_6A6A20(int *a1, uint32_t *a2, float *a3, int a4)
{
  return reinterpret_cast<PhysicsCharacterBody *>(a1)->PhysicsCharacterBody::CheckForFall(
      *reinterpret_cast<const PhysicsClimbInput *>(a2),
      a3,
      reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(a4)));
}

// ----------------------------------------------------------------------------
// Function: sub_6A6B40  (binary VA: 0x6a6b40)
// Original: PhysicsCharacterBody::probeJumpGapDistance
// ----------------------------------------------------------------------------
long double sub_6A6B40(int *a1, int a2, int a3, float *a4)
{
  (void)a2;
  G4Vec3f pos = {};
  VCallSret(&pos, getCharacterPhysicsBodyBase(a1), 140);

  W3ePhysW2RayCastResult rayRes = {};
  auto castProbe = [&](const G4Vec3f &start, const G4Vec3f &end) -> bool {
    initRayCastResult(rayRes);
    W3ePhysW2RayCastCInfo info = {};
    info.m_vtable = &off_204B138;
    info.m_filterInfo = static_cast<uint32_t>(a3);
    info.m_collisionGroup = G4_VCALL<uint32_t>(getCharacterPhysicsBodyBase(a1), 44);
    info.m_flag0C = 1;
    info.m_field10 = 0;
    info.m_start = start;
    info.m_end = end;
    void *const world = getCharacterPhysicsWorld(a1);
    const uint8_t hit = G4_VCALL<uint8_t>(world, 48, &info, &rayRes);
    return hit != 0 && !isIgnoredCharacterBodyType(rayRes.m_hitBody);
  };

  // Forward obstacle check (200 cm at z + 100 cm).
  const G4Vec3f fwdStart = {pos.x, pos.y, pos.z + 100.0f};
  const G4Vec3f fwdEnd = {pos.x + a4[0] * 200.0f, pos.y + a4[1] * 200.0f, pos.z + 100.0f + a4[2] * 200.0f};
  if (castProbe(fwdStart, fwdEnd)) {
    releaseRayCastResult(rayRes);
    return 0.0L;
  }

  // Downward floor checks at 60 cm, 105 cm, and 150 cm ahead.
  static constexpr float kProbeDistances[3] = {60.0f, 105.0f, 150.0f};
  for (float dist : kProbeDistances) {
    releaseRayCastResult(rayRes);
    const float px = pos.x + dist * a4[0];
    const float py = pos.y + dist * a4[1];
    const float pz = pos.z + dist * a4[2];
    if (!castProbe({px, py, pz + 100.0f}, {px, py, pz - 150.0f})) {
      releaseRayCastResult(rayRes);
      return static_cast<long double>(dist);
    }
  }

  releaseRayCastResult(rayRes);
  return 0.0L;
}

// ----------------------------------------------------------------------------
// Function: sub_6A76C0  (binary VA: 0x6a76c0)
// Original: PhysicsCharacterBody::CheckForJump
// ----------------------------------------------------------------------------
float * sub_6A76C0(int *a1, int a2, float *a3)
{
  reinterpret_cast<PhysicsCharacterBody *>(a1)->PhysicsCharacterBody::CheckForJump(
      *reinterpret_cast<const PhysicsClimbInput *>(static_cast<uintptr_t>(a2)),
      *reinterpret_cast<PhysicsJumpOutput *>(a3));
  return a3;
}

// ----------------------------------------------------------------------------
// Function: sub_6A77C0  (binary VA: 0x6a77c0)
// Original: PhysicsCharacterBody::probeCoverShapeCast
// ----------------------------------------------------------------------------
int sub_6A77C0(int *a1, float *a2, int a3)
{
  auto *const coverOut = reinterpret_cast<W3ePhysW2CoverOutput *>(static_cast<uintptr_t>(a3));
  const uint32_t filterInfo = *reinterpret_cast<const uint32_t *>(a2 + 5);

  W3ePhysW2CapsuleShapeDesc capsule = {};
  capsule.m_vtable = &off_2055378;
  capsule.m_radius = 5.0f;
  capsule.m_vertexA = {0.0f, 0.0f, 100.0f};
  capsule.m_vertexB = {0.0f, 0.0f, 50.0f};

  auto castCapsule = [&](const G4Vec3f &start, const G4Vec3f &end, G4VectorRaw &hitsOut) -> uint8_t {
    W3ePhysW2ShapeCastCInfo info = {};
    info.m_vtable = &off_2055388;
    info.m_filterInfo = filterInfo;
    info.m_collisionGroup = G4_VCALL<uint32_t>(getCharacterPhysicsBodyBase(a1), 44);
    info.m_flag0C = 1;
    info.m_start = start;
    info.m_shape = &capsule;
    info.m_end = end;
    info.m_maxDist = 40.0f;
    hitsOut.m_start = nullptr;
    hitsOut.m_finish = nullptr;
    hitsOut.m_endOfStorage = nullptr;
    void *const world = getCharacterPhysicsWorld(a1);
    return G4_VCALL<uint8_t>(world, 60, &info, &hitsOut);
  };

  G4Vec3f posStart = {};
  G4Vec3f posEnd = {};
  VCallSret(&posStart, getCharacterPhysicsBodyBase(a1), 140);
  VCallSret(&posEnd, getCharacterPhysicsBodyBase(a1), 140);

  G4VectorRaw primaryHits = {};
  uint8_t hitOk = castCapsule(
      {posStart.x + a2[1] * 20.0f, posStart.y + a2[2] * 20.0f, posStart.z + a2[3] * 20.0f},
      {posEnd.x + a2[1] * 190.0f, posEnd.y + a2[2] * 190.0f, posEnd.z + a2[3] * 190.0f},
      primaryHits);

  if (hitOk != 0 && primaryHits.m_start != primaryHits.m_finish) {
    auto *const firstHit = static_cast<W3ePhysW2RayCastResult *>(primaryHits.m_start);
    const bool isVehicleHit =
        firstHit->m_hitBody != 0 &&
        G4_VCALL<int32_t>(reinterpret_cast<void *>(static_cast<uintptr_t>(firstHit->m_hitBody)), 8) == 8;

    if (isVehicleHit) {
      coverOut->m_coverType = 2;
      coverOut->m_flags10 = 3;
      coverOut->m_flags14 = 3;
      copyRayCastResult(coverOut->m_hit, *firstHit);
      coverOut->m_dir = {a2[1], a2[2], a2[3]};
      coverOut->m_hit.m_hitNormal = firstHit->m_hitNormal;

      if (firstHit->m_hitBody != 0) {
        G4Vec3f charPos = {};
        G4Vec3f vehPos = {};
        VCallSret(&charPos, getCharacterPhysicsBodyBase(a1), 140);
        VCallSret(&vehPos, reinterpret_cast<void *>(static_cast<uintptr_t>(firstHit->m_hitBody)), 140);
        float toVehX = vehPos.x - charPos.x;
        float toVehY = vehPos.y - charPos.y;
        normalize2DNewton(toVehX, toVehY);

        G4Vec3f refineStartPos = {};
        G4Vec3f refineEndPos = {};
        VCallSret(&refineStartPos, getCharacterPhysicsBodyBase(a1), 140);
        VCallSret(&refineEndPos, getCharacterPhysicsBodyBase(a1), 140);

        G4VectorRaw refineHits = {};
        hitOk = castCapsule(
            {refineStartPos.x + toVehX * 20.0f, refineStartPos.y + toVehY * 20.0f, refineStartPos.z},
            {refineEndPos.x + toVehX * 190.0f, refineEndPos.y + toVehY * 190.0f, refineEndPos.z},
            refineHits);
        if (hitOk != 0 && refineHits.m_start != refineHits.m_finish) {
          const auto *const refineHit = static_cast<const W3ePhysW2RayCastResult *>(refineHits.m_start);
          coverOut->m_hit.m_hitNormal = refineHit->m_hitNormal;
        }
        releaseShapeCastVector(refineHits);
      }

      coverOut->m_hit.m_hitNormal.z = 0.0f;
      normalize2DNewton(coverOut->m_hit.m_hitNormal.x, coverOut->m_hit.m_hitNormal.y);
    } else {
      coverOut->m_hit.m_hitNormal.x = firstHit->m_hitNormal.x;
      coverOut->m_hit.m_hitNormal.y = firstHit->m_hitNormal.y;
      coverOut->m_hit.m_hitNormal.z = 0.0f;
      normalize2DNewton(coverOut->m_hit.m_hitNormal.x, coverOut->m_hit.m_hitNormal.y);

      firstHit->m_hitNormal.z = 0.0f;
      normalize2DNewton(firstHit->m_hitNormal.x, firstHit->m_hitNormal.y);

      G4Vec3f refineStartPos = {};
      G4Vec3f refineEndPos = {};
      VCallSret(&refineStartPos, getCharacterPhysicsBodyBase(a1), 140);
      VCallSret(&refineEndPos, getCharacterPhysicsBodyBase(a1), 140);

      G4VectorRaw refineHits = {};
      hitOk = castCapsule(
          {refineStartPos.x - firstHit->m_hitNormal.x * 20.0f,
           refineStartPos.y - firstHit->m_hitNormal.y * 20.0f,
           refineStartPos.z},
          {refineEndPos.x - firstHit->m_hitNormal.x * 190.0f,
           refineEndPos.y - firstHit->m_hitNormal.y * 190.0f,
           refineEndPos.z - firstHit->m_hitNormal.z * 190.0f},
          refineHits);

      if (hitOk != 0 && refineHits.m_start != refineHits.m_finish) {
        auto *const refineHit = static_cast<W3ePhysW2RayCastResult *>(refineHits.m_start);
        refineHit->m_hitNormal.z = 0.0f;
        normalize2DNewton(refineHit->m_hitNormal.x, refineHit->m_hitNormal.y);

        const float dotVal =
            refineHit->m_hitNormal.x * firstHit->m_hitNormal.x +
            refineHit->m_hitNormal.y * firstHit->m_hitNormal.y;
        const float normalAngle =
            static_cast<float>(std::acos(static_cast<double>(std::fmin(std::fmax(dotVal, -1.0f), 1.0f))));
        if (normalAngle > 0.01f) {
          coverOut->m_hit.m_hitNormal = {-a2[1], -a2[2], 0.0f};
          normalize2DNewton(coverOut->m_hit.m_hitNormal.x, coverOut->m_hit.m_hitNormal.y);
        }
      }
      releaseShapeCastVector(refineHits);
    }
  }

  releaseShapeCastVector(primaryHits);
  return hitOk;
}

// ----------------------------------------------------------------------------
// Function: sub_6A8470  (binary VA: 0x6a8470)
// Original: PhysicsCharacterBody::checkCoverDirection
// ----------------------------------------------------------------------------
bool sub_6A8470(int *a1, float *a2, int a3)
{
  auto *const coverOut = reinterpret_cast<W3ePhysW2CoverOutput *>(static_cast<uintptr_t>(a3));
  const uint8_t shapeHit = static_cast<uint8_t>(sub_6A77C0(a1, a2, a3));
  const G4Vec3f savedNormal = coverOut->m_hit.m_hitNormal;
  const uint8_t requireCornerMode = *reinterpret_cast<const uint8_t *>(a2);

  if ((requireCornerMode == 0 && shapeHit == 0) || (shapeHit != 0 && coverOut->m_coverType == 2)) {
    G4Vec3f pos = {};
    VCallSret(&pos, getCharacterPhysicsBodyBase(a1), 140);
    const float highZ = pos.z + a2[11];

    W3ePhysW2RayCastCInfo info = {};
    info.m_vtable = &off_204B138;
    info.m_filterInfo = *reinterpret_cast<const uint32_t *>(a2 + 5);
    info.m_collisionGroup = 32786;
    info.m_flag0C = 1;
    info.m_field10 = 0;
    info.m_start = {pos.x, pos.y, highZ};
    info.m_end = {pos.x + a2[1] * 200.0f, pos.y + a2[2] * 200.0f, highZ + a2[3] * 200.0f};

    W3ePhysW2RayCastResult rayRes = {};
    initRayCastResult(rayRes);
    void *const world = getCharacterPhysicsWorld(a1);
    const uint8_t hit = G4_VCALL<uint8_t>(world, 48, &info, &rayRes);
    coverOut->m_flag6C = hit ^ 1u;
    coverOut->m_flags14 = (hit == 0) ? 3u : 0u;
    releaseRayCastResult(rayRes);
    return false;
  }

  const uint8_t lowCoverHit = static_cast<uint8_t>(sub_6A5150(a1, a2 + 6, a2, a3, nullptr, -1));
  if (lowCoverHit != 0)
    coverOut->m_coverType = 1;

  W3ePhysW2CoverOutput highCoverOut = {};
  highCoverOut.m_coverType = -1;
  highCoverOut.m_flags10 = 3;
  highCoverOut.m_flags14 = 0;
  initRayCastResult(highCoverOut.m_hit);
  highCoverOut.m_flag6C = 0;

  if (lowCoverHit != 0 &&
      static_cast<uint8_t>(sub_6A5150(
          a1,
          a2 + 10,
          a2,
          static_cast<int>(reinterpret_cast<uintptr_t>(&highCoverOut)),
          &coverOut->m_flag6C,
          coverOut->m_coverType)) != 0 &&
      (coverOut->m_hit.m_hitDistance + 2.5f) >= highCoverOut.m_hit.m_hitDistance) {
    const uint32_t prevFlags10 = coverOut->m_flags10;
    const uint32_t prevFlags14 = coverOut->m_flags14;
    coverOut->m_dir = highCoverOut.m_dir;
    coverOut->m_coverType = 0;
    coverOut->m_flags10 = prevFlags10;
    coverOut->m_flags14 = prevFlags14;
    copyRayCastResult(coverOut->m_hit, highCoverOut.m_hit);
    coverOut->m_flag6C = highCoverOut.m_flag6C;
  }

  if (coverOut->m_coverType != -1) {
    coverOut->m_dir = {a2[1], a2[2], a2[3]};
    if (shapeHit != 0)
      coverOut->m_hit.m_hitNormal = savedNormal;
  }

  releaseRayCastResult(highCoverOut.m_hit);
  return coverOut->m_coverType != -1;
}

// ----------------------------------------------------------------------------
// Function: sub_6A8A30  (binary VA: 0x6a8a30)
// Original: PhysicsCharacterBody::CheckForCover
// ----------------------------------------------------------------------------
bool sub_6A8A30(int *a1, float *a2, int a3)
{
  return reinterpret_cast<PhysicsCharacterBody *>(a1)->PhysicsCharacterBody::CheckForCover(
      *reinterpret_cast<const PhysicsCoverInput *>(a2),
      *reinterpret_cast<PhysicsCoverOutput *>(static_cast<uintptr_t>(a3)));
}

// ----------------------------------------------------------------------------
// Function: sub_6A8FF0  (binary VA: 0x6a8ff0)
// Original: sub_6A8FF0
// ----------------------------------------------------------------------------
uint32_t * sub_6A8FF0(uint32_t *a1, int a2, int a3, int a4, int a5)
{
  int v5;
  uint32_t *v6;
  int v7;
  int v8;
  unsigned int v9;
  int *v10;
  int *v11;
  uint32_t *v12;
  size_t v14;
  size_t n;
  int v16;
  int v17;
  int v18;
  char v19;
  size_t v20;
  uint32_t *v22;
  int v23;

  v5 = a2;
  v19 = 1;
  if ( a3 == 0 && a4 != a2 + 4 )
  {
    v14 = *(uint32_t *)(*(uint32_t *)a5 - 12);
    n = *(uint32_t *)(*(uint32_t *)(a4 + 16) - 12);
    v20 = n;
    if ( n > v14 )
      n = *(uint32_t *)(*(uint32_t *)a5 - 12);
    v16 = memcmp(*(const void **)a5, *(const void **)(a4 + 16), n);
    v17 = v14 - v20;
    if ( v16 == 0 )
      v16 = v17;
    v19 = v16 < 0;
  }
  v6 = (uint32_t *)opNew(0x20u);
  if ( v6 != (uint32_t *)-16 )
  {
    g4_std::string::construct_copy(v6 + 4, a5);
    v7 = 0;
    v8 = 0;
    v9 = ((int32_t)(*(uint32_t *)(a5 + 8) - *(uint32_t *)(a5 + 4))) >> 2;
    v6[5] = 0;
    v6[6] = 0;
    v6[7] = 0;
    if ( v9 != 0 )
    {
      if ( v9 > 0x3FFFFFFF )
        sub_18FFEE0(v9, 0);
      v18 = 4 * v9;
      v8 = opNew(4 * v9);
      v7 = v18;
    }
    v6[5] = v8;
    v6[6] = v8;
    v6[7] = v8 + v7;
    if ( *(uint32_t *)(a5 + 8) != *(uint32_t *)(a5 + 4) )
    {
      v22 = v6;
      v23 = v5;
      v10 = *(int **)(a5 + 4);
      v11 = *(int **)(a5 + 8);
      v12 = (uint32_t *)v8;
      do
      {
        if ( v12 != nullptr )
        {
          *v12 = 0;
          sub_67E990(v12, *v10);
        }
        ++v10;
        ++v12;
      }
      while ( v11 != v10 );
      v6 = v22;
      v8 = (int)(uintptr_t)(v12);
      v5 = v23;
    }
    v6[6] = v8;
  }
  sub_1904970(v19, v6, a4, v5 + 4);
  ++*(uint32_t *)(v5 + 20);
  *a1 = (uint32_t)(uintptr_t)(v6);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6A9170  (binary VA: 0x6a9170)
// Original: sub_6A9170
// ----------------------------------------------------------------------------
int sub_6A9170(int a1, int a2, void **a3)
{
  size_t v3;
  size_t i;
  size_t v5;
  uint32_t *v6;
  size_t v7;
  size_t n;
  int v9;
  uint32_t *v10;
  int v11;
  size_t v12;
  uint32_t *v13;
  int v14;
  int v15;
  int v17;
  size_t v18;
  char v19;
  void *s1;
  union { size_t v23; size_t v24; };
  uint32_t v25[8];

  if ( *(uint32_t *)(a2 + 8) == 0 )
  {
    v11 = a2 + 4;
    goto LABEL_17;
  }
  s1 = *a3;
  v3 = *((uint32_t *)*a3 - 3);
  for ( i = *(uint32_t *)(a2 + 8); ; i = v5 )
  {
    v6 = *(uint32_t **)(i + 16);
    v7 = *(v6 - 3);
    n = v7;
    v18 = i;
    if ( v3 <= v7 )
      n = v3;
    v23 = n;
    v9 = memcmp(s1, *(const void **)(i + 16), n);
    if ( v9 == 0 )
      v9 = v3 - v7;
    if ( v9 >= 0 )
      break;
    v5 = *(uint32_t *)(v18 + 8);
    v19 = 1;
    if ( v5 == 0 )
      goto LABEL_11;
LABEL_4:
    ;
  }
  v5 = *(uint32_t *)(v18 + 12);
  v19 = 0;
  if ( v5 != 0 )
    goto LABEL_4;
LABEL_11:
  v10 = v6;
  v11 = v18;
  v12 = v23;
  v13 = v10;
  v24 = v18;
  if ( v19 == 0 )
    goto LABEL_12;
LABEL_17:
  if ( *(uint32_t *)(a2 + 12) == v11 )
  {
    sub_6A8FF0(v25, a2, 0, v11, (int)(uintptr_t)(a3));
  }
  else
  {
    v17 = sub_19048F0(v11);
    v13 = *(uint32_t **)(v17 + 16);
    v24 = v11;
    v11 = v17;
    v7 = *(v13 - 3);
    s1 = *a3;
    v3 = *((uint32_t *)*a3 - 3);
    v12 = v3;
    if ( v7 <= v3 )
      v12 = *(v13 - 3);
LABEL_12:
    v14 = memcmp(v13, s1, v12);
    v15 = v7 - v3;
    if ( v14 != 0 )
      v15 = v14;
    if ( v15 >= 0 )
    {
      *(uint32_t *)a1 = v11;
      *(uint8_t *)(a1 + 4) = 0;
      return a1;
    }
    sub_6A8FF0(v25, a2, 0, v24, (int)(uintptr_t)(a3));
  }
  *(uint32_t *)a1 = v25[0];
  *(uint8_t *)(a1 + 4) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6A9550  (binary VA: 0x6a9550)
// Original: PhysicsCharacterBody::probeClimbLedgeRays
// ----------------------------------------------------------------------------
int sub_6A9550(int *a1, float *a2, float *a3, int32_t a4, int a5, char a6)
{
  static constexpr float kClimbTierHeights[4] = {50.0f, 150.0f, 210.0f, 300.0f};

  *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(a5 + 32)) = -1;
  *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(a5 + 36)) = 0;

  W3ePhysW2ClimbRaySample samples[15] = {};

  G4Vec3f charPos = {};
  VCallSret(&charPos, getCharacterPhysicsBodyBase(a1), 140);

  float curHeight = a2[1];
  const float heightStep = (300.0f - curHeight) * 0.06666667f;
  float maxDepthSpread = 50.0f;
  int32_t staticHitCount = 0;
  int32_t firstStaticHit = 0;
  int32_t lastStaticHit = 0;

  for (int32_t i = 0; i < 15; ++i) {
    W3ePhysW2RayCastResult rayRes = {};
    initRayCastResult(rayRes);

    const float probeDist = a2[3];
    W3ePhysW2RayCastCInfo info = {};
    info.m_vtable = &off_204B138;
    info.m_filterInfo = static_cast<uint32_t>(a4);
    info.m_collisionGroup = G4_VCALL<uint32_t>(getCharacterPhysicsBodyBase(a1), 44);
    info.m_flag0C = 1;
    info.m_field10 = 0;
    info.m_start = {charPos.x, charPos.y, charPos.z + curHeight};
    info.m_end = {
        charPos.x + a3[0] * probeDist,
        charPos.y + a3[1] * probeDist,
        (charPos.z + curHeight) + a3[2] * probeDist
    };

    void *const world = getCharacterPhysicsWorld(a1);
    uint8_t hit = G4_VCALL<uint8_t>(world, 48, &info, &rayRes);
    if (isIgnoredCharacterBodyType(rayRes.m_hitBody))
      hit = 0;

    auto &sample = samples[i];
    bool skipRecord = false;
    uint32_t bodyType = 0;
    uint32_t recordedBody = 0;
    if (rayRes.m_hitBody != 0) {
      void *const hitBody = reinterpret_cast<void *>(static_cast<uintptr_t>(rayRes.m_hitBody));
      if (G4_VCALL<int32_t>(hitBody, 44) == 10) {
        sample.m_hit = 0;
        sample.m_hitDistance = 0.0f;
        sample.m_rayHeight = 0.0f;
        sample.m_bodyType = 0;
        sample.m_hitBody = 0;
        skipRecord = true;
      } else {
        if (G4_VCALL<int32_t>(hitBody, 256) != 0)
          bodyType = G4_VCALL<uint32_t>(hitBody, 8);
        recordedBody = rayRes.m_hitBody;
      }
    }

    if (!skipRecord) {
      sample.m_hit = hit;
      sample.m_bodyType = bodyType;
      sample.m_hitDistance = rayRes.m_hitDistance;
      sample.m_rayHeight = curHeight;
      sample.m_hitNormal = rayRes.m_hitNormal;
      sample.m_hitPoint = rayRes.m_hitPoint;
      sample.m_hitBody = recordedBody;
      if ((bodyType & 0x3f8u) == 0u) {
        if (hit != 0) {
          if (staticHitCount == 0)
            firstStaticHit = i;
          lastStaticHit = i;
          ++staticHitCount;
        }
      } else {
        maxDepthSpread = 300.0f;
      }
    }

    releaseRayCastResult(rayRes);
    curHeight += heightStep;
  }

  bool isIrregularSurface = false;
  if (staticHitCount != 0) {
    int32_t irregularSteps = 0;
    for (int32_t k = firstStaticHit + 1; k <= lastStaticHit; ++k) {
      if (std::fabs(samples[k - 1].m_hitDistance - samples[k].m_hitDistance) > 10.0f)
        ++irregularSteps;
    }
    if ((staticHitCount >> 1) <= irregularSteps) {
      isIrregularSurface = true;
      for (int32_t k = firstStaticHit + 1; k <= lastStaticHit; ++k)
        samples[k].m_hit = 0;
    }
  }

  int32_t tierSampleIdx[4] = {-1, -1, -1, -1};
  int32_t curTier = 0;
  float minHitDist = a2[3];
  for (int32_t i = 0; i < 15; ++i) {
    const auto &sample = samples[i];
    if (sample.m_hit != 0 &&
        ((sample.m_bodyType & 0x3f8u) != 0u || std::fabs(sample.m_hitNormal.z) < 0.3f)) {
      int32_t tier = curTier;
      while (sample.m_rayHeight > kClimbTierHeights[tier]) {
        if (++tier > 3)
          break;
      }
      if (tier <= 3)
        curTier = tier;
      minHitDist = std::fmin(minHitDist, sample.m_hitDistance);
      tierSampleIdx[curTier] = i;
    }
  }

  int32_t selectedIdx = -1;
  bool tierChosen = false;
  if (tierSampleIdx[3] != -1 && tierSampleIdx[2] != -1 &&
      maxDepthSpread > (samples[tierSampleIdx[2]].m_hitDistance - minHitDist) &&
      maxDepthSpread > (samples[tierSampleIdx[3]].m_hitDistance - minHitDist)) {
    W3ePhysW2RayCastResult clearRes = {};
    initRayCastResult(clearRes);
    const float probeDist = a2[3];
    const float topZ = charPos.z + kClimbTierHeights[3] + 10.0f;
    G4Vec3f rayStart = {charPos.x, charPos.y, topZ};
    G4Vec3f rayEnd = {charPos.x + a3[0] * probeDist, charPos.y + a3[1] * probeDist, topZ + a3[2] * probeDist};
    const uint8_t blocked = static_cast<uint8_t>(sub_686060(
        a1,
        reinterpret_cast<int *>(&rayStart),
        reinterpret_cast<int *>(&rayEnd),
        a4,
        static_cast<int>(reinterpret_cast<uintptr_t>(&clearRes))));
    releaseRayCastResult(clearRes);
    if (blocked != 0)
      return 0;
    *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(a5 + 32)) = 3;
    selectedIdx = tierSampleIdx[3];
    tierChosen = true;
  }

  if (!tierChosen && tierSampleIdx[2] != -1 &&
      maxDepthSpread > (samples[tierSampleIdx[2]].m_hitDistance - minHitDist)) {
    *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(a5 + 32)) = 2;
    selectedIdx = tierSampleIdx[2];
    tierChosen = true;
  }
  if (!tierChosen && tierSampleIdx[1] != -1 &&
      maxDepthSpread > (samples[tierSampleIdx[1]].m_hitDistance - minHitDist)) {
    *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(a5 + 32)) = 1;
    selectedIdx = tierSampleIdx[1];
    tierChosen = true;
  }
  if (!tierChosen && tierSampleIdx[0] != -1 &&
      maxDepthSpread > (samples[tierSampleIdx[0]].m_hitDistance - minHitDist)) {
    *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(a5 + 32)) = 0;
    selectedIdx = tierSampleIdx[0];
    tierChosen = true;
  }

  if (!tierChosen || selectedIdx < 0)
    return 0;

  const auto &chosen = samples[selectedIdx];
  const float chosenHeight = chosen.m_rayHeight;

  // Overhead clearance raycast above character up to chosen ledge + 170 cm + step.
  W3ePhysW2RayCastResult headRes = {};
  initRayCastResult(headRes);
  W3ePhysW2RayCastCInfo headInfo = {};
  headInfo.m_vtable = &off_204B138;
  headInfo.m_filterInfo = static_cast<uint32_t>(a4);
  headInfo.m_collisionGroup = G4_VCALL<uint32_t>(getCharacterPhysicsBodyBase(a1), 44);
  headInfo.m_flag0C = 1;
  headInfo.m_field10 = 0;
  headInfo.m_start = {charPos.x, charPos.y, charPos.z + a2[1]};
  headInfo.m_end = {charPos.x, charPos.y, (charPos.z + chosenHeight) + 170.0f + heightStep};

  void *const world = getCharacterPhysicsWorld(a1);
  const uint8_t headHit = G4_VCALL<uint8_t>(world, 48, &headInfo, &headRes);
  const bool headBlocked = (headHit != 0) && !isIgnoredCharacterBodyType(headRes.m_hitBody);
  if (headBlocked) {
    releaseRayCastResult(headRes);
    return 0;
  }

  auto *const outF = reinterpret_cast<float *>(static_cast<uintptr_t>(a5));
  outF[0] = chosenHeight;
  outF[1] = chosen.m_hitDistance;
  outF[2] = chosen.m_hitPoint.x;
  outF[3] = chosen.m_hitPoint.y;
  outF[4] = chosen.m_hitPoint.z;
  outF[5] = chosen.m_hitNormal.x;
  outF[6] = chosen.m_hitNormal.y;
  outF[7] = chosen.m_hitNormal.z;
  if ((chosen.m_bodyType & 0x3f8u) != 0u) {
    sub_67E990(
        reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a5 + 40)),
        static_cast<int>(chosen.m_hitBody));
  }

  if (a6 != 0) {
    float nx = outF[5];
    float ny = outF[6];
    normalize2DNewton(nx, ny);
    const float cosAngle = std::fmin(std::fmax(-nx * a3[0] - ny * a3[1], -1.0f), 1.0f);
    const float angle = static_cast<float>(std::acos(static_cast<double>(cosAngle)));
    if (angle > 0.6981317f) {
      releaseRayCastResult(headRes);
      return 0;
    }
  }
  releaseRayCastResult(headRes);

  if (!isIrregularSurface) {
    const float lx = outF[2] + 2.0f * a3[0];
    const float ly = outF[3] + 2.0f * a3[1];
    const float lz = outF[4] + 2.0f * a3[2];
    G4Vec3f topStart = {lx, ly, lz + 150.0f};
    G4Vec3f topEnd = {lx, ly, lz - 150.0f};
    W3ePhysW2RayCastResult topRes = {};
    initRayCastResult(topRes);
    if (static_cast<uint8_t>(sub_686060(
            a1,
            reinterpret_cast<int *>(&topStart),
            reinterpret_cast<int *>(&topEnd),
            a4,
            static_cast<int>(reinterpret_cast<uintptr_t>(&topRes)))) != 0) {
      float refinedHeight = (topRes.m_hitPoint.z + outF[0] + 155.0f) - topStart.z;
      if (refinedHeight <= outF[0])
        refinedHeight = outF[0] + heightStep * 0.5f;
      outF[0] = refinedHeight;
    }
    releaseRayCastResult(topRes);
  }

  if (outF[0] > (heightStep + a2[2]) || outF[0] == 0.0f)
    return 0;

  if (!isIrregularSurface) {
    const float vx = outF[2] + 55.0f * a3[0];
    const float vy = outF[3] + 55.0f * a3[1];
    const float vz = outF[4] + 55.0f * a3[2];
    G4Vec3f vaultStart = {vx, vy, vz + heightStep};
    G4Vec3f vaultEnd = {vx, vy, vz - heightStep};
    W3ePhysW2RayCastResult vaultRes = {};
    initRayCastResult(vaultRes);
    if (static_cast<uint8_t>(sub_686060(
            a1,
            reinterpret_cast<int *>(&vaultStart),
            reinterpret_cast<int *>(&vaultEnd),
            a4,
            static_cast<int>(reinterpret_cast<uintptr_t>(&vaultRes)))) == 0) {
      *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(a5 + 36)) = 1;
    }
    releaseRayCastResult(vaultRes);
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6AA830  (binary VA: 0x6aa830)
// Original: PhysicsCharacterBody::CheckForClimb
// ----------------------------------------------------------------------------
int sub_6AA830(int *a1, int a2, int a3, char a4)
{
  return reinterpret_cast<PhysicsCharacterBody *>(a1)->PhysicsCharacterBody::CheckForClimb(
      *reinterpret_cast<const PhysicsClimbInput *>(static_cast<uintptr_t>(a2)),
      *reinterpret_cast<PhysicsClimbOutput *>(static_cast<uintptr_t>(a3)),
      a4 != 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6AB710  (binary VA: 0x6ab710)
// Original: sub_6AB710
// ----------------------------------------------------------------------------
int sub_6AB710(int a1, int a2, int a3)
{
  uint32_t *v5;
  int v6;
  int v7;
  float *v8;
  float v9; // xmm3_4
  float v10; // xmm0_4
  float v11; // xmm2_4
  float v12; // xmm1_4
  int v13;
  bool v14;
  float v15; // xmm0_4
  int v16;
  int v17;
  uint32_t *v19;
  int v20;
  union {
    alignas(4) uint8_t _g4_raw[20];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
    struct { uint8_t _p[12]; float _m; } _s3;
    struct { uint8_t _p[16]; int _m; } _s4;
  } _g4_u0;
  float &v21 = _g4_u0._m0;
  float &v22 = _g4_u0._s1._m;
  float &v23 = _g4_u0._s2._m;
  float &v24 = _g4_u0._s3._m;
  int &v25 = _g4_u0._s4._m;

  v5 = *(uint32_t **)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 24) + 64) + 16) + 4 * a2);
  v20 = a2 + 4;
  v6 = v5[2];
  v7 = v6 - *(uint32_t *)(a1 + 4 * (a2 + 4) + 12);
  if ( v7 < 0 )
    v7 += v5[3];
  for ( ; v7 != 0; --v7 )
  {
    v17 = v6 - v7;
    if ( v6 - v7 < 0 )
      v17 += v5[3];
    v8 = (float *)(v5[4] + 32 * v17);
    v9 = v8[3];
    if ( v9 > 0.0 )
    {
      v10 = v8[4] + *v8;
      v11 = v8[5] + v8[1];
      v12 = v8[6] + v8[2];
      v13 = *(uint32_t *)(a3 + 4);
      v14 = v13 == *(uint32_t *)(a3 + 8);
      v24 = v9;
      v25 = -16777216;
      v15 = v10 * 50.0;
      v21 = v15;
      v22 = v11 * 50.0;
      v23 = v12 * 50.0;
      if ( v14 )
      {
        v19 = v5;
        g4_std::vector_PhysicsTyremarkInfo_a19115::M_insert_aux(a3, v13, &v21);
        v5 = v19;
        v6 = v19[2];
      }
      else
      {
        v16 = 0;
        if ( v13 != 0 )
        {
          *(float *)v13 = v15;
          *(float *)(v13 + 4) = v22;
          *(float *)(v13 + 8) = v23;
          *(float *)(v13 + 12) = v24;
          *(uint32_t *)(v13 + 16) = v25;
          v16 = *(uint32_t *)(a3 + 4);
        }
        *(uint32_t *)(a3 + 4) = v16 + 20;
        v6 = v5[2];
      }
    }
  }
  *(uint32_t *)(a1 + 4 * v20 + 12) = v6;
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6AB890  (binary VA: 0x6ab890)
// Original: sub_6AB890
// ----------------------------------------------------------------------------
int sub_6AB890(int a1, int a2, int a3)
{
  int v3;

  v3 = *(uint32_t *)(a1 + 24);
  if ( v3 != 0 && a2 >= 0 && *(uint32_t *)(v3 + 64) != 0 && a2 < *(char *)(*(uint32_t *)(v3 + 28) + 32) )
    return sub_6AB710(a1, a2, a3);
  else
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6AB8F0  (binary VA: 0x6ab8f0)
// Original: sub_6AB8F0
// ----------------------------------------------------------------------------
uint32_t * sub_6AB8F0(uint32_t *a1, const void *a2_raw)
{
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  uint32_t *result;
  int v3;
  uint32_t *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  uint32_t *v9;
  int v10;
  uint32_t *v11;
  int v12;
  union {
    alignas(8) uint8_t _g4_raw[8];
    int _m0;
    struct { uint8_t _p[4]; int _m; } _s1;
  } _g4_u0;
  int &v13 = _g4_u0._m0;
  int &v14 = _g4_u0._s1._m;

  result = a1;
  v3 = *(uint32_t *)(a2 + 148);
  *a1 = 0;
  v12 = v3;
  a1[1] = 0;
  a1[2] = 0;
  if ( v3 != 0 )
  {
    v4 = *(uint32_t **)(v3 + 24);
    if ( v4 != nullptr && *(uint8_t *)(v4[7] + 32) != 0 )
    {
      v5 = 0;
      v6 = 0;
      v11 = nullptr;
      v10 = 0;
      v9 = nullptr;
      while ( 1 )
      {
        v7 = v4[19];
        v14 = *(uint32_t *)(*(uint32_t *)(v4[13] + 8) + v6 + 32);
        v13 = *(uint32_t *)(v7 + v5 + 112);
        if ( v9 == v11 )
        {
          g4_std::vector_PhysicsSuspensionInfo_ba5655::M_insert_aux(a1, v9, &v13);
        }
        else
        {
          if ( v9 != nullptr )
          {
            v8 = v13;
            v9[1] = v14;
            *v9 = v8;
            v9 = (uint32_t *)a1[1];
          }
          a1[1] = (uint32_t)(uintptr_t)(v9 + 2);
        }
        ++v10;
        v6 += 48;
        v5 += 224;
        v4 = *(uint32_t **)(v12 + 24);
        if ( v10 >= *(uint8_t *)(v4[7] + 32) )
          break;
        v9 = (uint32_t *)a1[1];
        v11 = (uint32_t *)a1[2];
      }
      return a1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6AC370  (binary VA: 0x6ac370)
// Original: sub_6AC370
// ----------------------------------------------------------------------------
void sub_6AC370(int a1)
{
  reinterpret_cast<PhysicsBody *>(static_cast<uintptr_t>(a1))->PhysicsBody::~PhysicsBody();
}

// ----------------------------------------------------------------------------
// Function: sub_6AC440  (binary VA: 0x6ac440)
// Original: sub_6AC440
// ----------------------------------------------------------------------------
int sub_6AC440(uint32_t *a1)
{
  return ((sub_6AC450((char *)a1 + *(uint32_t *)(*a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC450  (binary VA: 0x6ac450)
// Original: sub_6AC450
// ----------------------------------------------------------------------------
void sub_6AC450(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterBody *>(a1)->PhysicsCharacterBody::~PhysicsCharacterBody();
}

// ----------------------------------------------------------------------------
// Function: sub_6AC4B0  (binary VA: 0x6ac4b0)
// Original: sub_6AC4B0
// ----------------------------------------------------------------------------
int sub_6AC4B0(uint32_t *a1)
{
  return ((sub_6AC4C0((char *)a1 + *(uint32_t *)(*a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC4C0  (binary VA: 0x6ac4c0)
// Original: sub_6AC4C0
// ----------------------------------------------------------------------------
void sub_6AC4C0(int *a1)
{
  reinterpret_cast<PhysicsCarBody *>(a1)->PhysicsCarBody::~PhysicsCarBody();
}

// ----------------------------------------------------------------------------
// Function: sub_6AC520  (binary VA: 0x6ac520)
// Original: sub_6AC520
// ----------------------------------------------------------------------------
void sub_6AC520(int a1)
{
  reinterpret_cast<PhysicsRigidBodyBase *>(static_cast<uintptr_t>(a1))->PhysicsRigidBodyBase::~PhysicsRigidBodyBase();
}

// ----------------------------------------------------------------------------
// Function: sub_6AC540  (binary VA: 0x6ac540)
// Original: sub_6AC540
// ----------------------------------------------------------------------------
void sub_6AC540(void *a1)
{
  reinterpret_cast<PhysicsBody *>(a1)->PhysicsBody::~PhysicsBody();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC580  (binary VA: 0x6ac580)
// Original: sub_6AC580
// ----------------------------------------------------------------------------
int sub_6AC580(uint32_t *a1)
{
  return ((sub_6AC590((char *)a1 + *(uint32_t *)(*a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC590  (binary VA: 0x6ac590)
// Original: sub_6AC590
// ----------------------------------------------------------------------------
void sub_6AC590(int *a1)
{
  reinterpret_cast<PhysicsBoatBody *>(a1)->PhysicsBoatBody::~PhysicsBoatBody();
}

// ----------------------------------------------------------------------------
// Function: sub_6AC610  (binary VA: 0x6ac610)
// Original: sub_6AC610
// ----------------------------------------------------------------------------
int sub_6AC610(uint32_t *a1)
{
  return ((sub_6AC620((char *)a1 + *(uint32_t *)(*a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC620  (binary VA: 0x6ac620)
// Original: sub_6AC620
// ----------------------------------------------------------------------------
void sub_6AC620(int *a1)
{
  reinterpret_cast<PhysicsAirplaneBody *>(a1)->PhysicsAirplaneBody::~PhysicsAirplaneBody();
}

// ----------------------------------------------------------------------------
// Function: sub_6AC6C0  (binary VA: 0x6ac6c0)
// Original: sub_6AC6C0
// ----------------------------------------------------------------------------
int sub_6AC6C0(uint32_t *a1)
{
  return ((sub_6AC6D0((char *)a1 + *(uint32_t *)(*a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC6D0  (binary VA: 0x6ac6d0)
// Original: sub_6AC6D0
// ----------------------------------------------------------------------------
void sub_6AC6D0(uint32_t *a1)
{
  reinterpret_cast<PhysicsHavokRigidBody *>(a1)->PhysicsHavokRigidBody::~PhysicsHavokRigidBody();
}

// ----------------------------------------------------------------------------
// Function: sub_6AC700  (binary VA: 0x6ac700)
// Original: sub_6AC700
// ----------------------------------------------------------------------------
int sub_6AC700(uint32_t *a1)
{
  return ((sub_6AC720((char *)a1 + *(uint32_t *)(*a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC710  (binary VA: 0x6ac710)
// Original: sub_6AC710
// ----------------------------------------------------------------------------
int sub_6AC710(int a1)
{
  return ((sub_6AC720(a1 - 144)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC720  (binary VA: 0x6ac720)
// Original: sub_6AC720
// ----------------------------------------------------------------------------
void sub_6AC720(int *a1)
{
  reinterpret_cast<PhysicsHavokVTOLBody *>(a1)->PhysicsHavokVTOLBody::~PhysicsHavokVTOLBody();
}

// ----------------------------------------------------------------------------
// Function: sub_6AC7D0  (binary VA: 0x6ac7d0)
// Original: sub_6AC7D0
// ----------------------------------------------------------------------------
int sub_6AC7D0(uint32_t *a1)
{
  return ((sub_6AC7F0((char *)a1 + *(uint32_t *)(*a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC7E0  (binary VA: 0x6ac7e0)
// Original: sub_6AC7E0
// ----------------------------------------------------------------------------
int sub_6AC7E0(int a1)
{
  return ((sub_6AC7F0(a1 - 144)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC7F0  (binary VA: 0x6ac7f0)
// Original: sub_6AC7F0
// ----------------------------------------------------------------------------
void sub_6AC7F0(int *a1)
{
  reinterpret_cast<PhysicsHavokMotoBody *>(a1)->PhysicsHavokMotoBody::~PhysicsHavokMotoBody();
}

// ----------------------------------------------------------------------------
// Function: sub_6AC880  (binary VA: 0x6ac880)
// Original: sub_6AC880
// ----------------------------------------------------------------------------
int sub_6AC880(uint32_t *a1)
{
  return ((sub_6AC8A0((char *)a1 + *(uint32_t *)(*a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC890  (binary VA: 0x6ac890)
// Original: sub_6AC890
// ----------------------------------------------------------------------------
int sub_6AC890(int a1)
{
  return ((sub_6AC8A0(a1 - 100)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC8A0  (binary VA: 0x6ac8a0)
// Original: sub_6AC8A0
// ----------------------------------------------------------------------------
void sub_6AC8A0(int *a1)
{
  reinterpret_cast<PhysicsHavokJetpackBody *>(a1)->PhysicsHavokJetpackBody::~PhysicsHavokJetpackBody();
}

// ----------------------------------------------------------------------------
// Function: sub_6AC930  (binary VA: 0x6ac930)
// Original: sub_6AC930
// ----------------------------------------------------------------------------
int sub_6AC930(uint32_t *a1)
{
  return ((sub_6AC950((char *)a1 + *(uint32_t *)(*a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC940  (binary VA: 0x6ac940)
// Original: sub_6AC940
// ----------------------------------------------------------------------------
int sub_6AC940(int a1)
{
  return ((sub_6AC950(a1 - 96)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC950  (binary VA: 0x6ac950)
// Original: sub_6AC950
// ----------------------------------------------------------------------------
void sub_6AC950(int *a1)
{
  reinterpret_cast<PhysicsHavokHelicopterBody *>(a1)->PhysicsHavokHelicopterBody::~PhysicsHavokHelicopterBody();
}

// ----------------------------------------------------------------------------
// Function: sub_6AC9E0  (binary VA: 0x6ac9e0)
// Original: sub_6AC9E0
// ----------------------------------------------------------------------------
int sub_6AC9E0(uint32_t *a1)
{
  return ((sub_6ACA00((char *)a1 + *(uint32_t *)(*a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6AC9F0  (binary VA: 0x6ac9f0)
// Original: sub_6AC9F0
// ----------------------------------------------------------------------------
int sub_6AC9F0(int a1)
{
  return ((sub_6ACA00(a1 - 80)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6ACA00  (binary VA: 0x6aca00)
// Original: sub_6ACA00
// ----------------------------------------------------------------------------
void sub_6ACA00(int a1)
{
  reinterpret_cast<PhysicsHavokCharacterBody *>(static_cast<uintptr_t>(a1))->PhysicsHavokCharacterBody::~PhysicsHavokCharacterBody();
}

// ----------------------------------------------------------------------------
// Function: sub_6ACAF0  (binary VA: 0x6acaf0)
// Original: sub_6ACAF0
// ----------------------------------------------------------------------------
void sub_6ACAF0(uint32_t *a1)
{
  reinterpret_cast<PhysicsRigidBodyBase *>(a1)->PhysicsRigidBodyBase::~PhysicsRigidBodyBase();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6ACB30  (binary VA: 0x6acb30)
// Original: sub_6ACB30
// ----------------------------------------------------------------------------
int sub_6ACB30(char *a1)
{
  return ((sub_6ACB40(&a1[*(uint32_t *)(*(uint32_t *)a1 - 12)])), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6ACB40  (binary VA: 0x6acb40)
// Original: sub_6ACB40
// ----------------------------------------------------------------------------
void sub_6ACB40(uint32_t *a1)
{
  reinterpret_cast<PhysicsHavokRigidBody *>(a1)->PhysicsHavokRigidBody::~PhysicsHavokRigidBody();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6ACB90  (binary VA: 0x6acb90)
// Original: sub_6ACB90
// ----------------------------------------------------------------------------
int sub_6ACB90(char *a1)
{
  return ((sub_6ACBA0(&a1[*(uint32_t *)(*(uint32_t *)a1 - 12)])), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6ACBA0  (binary VA: 0x6acba0)
// Original: sub_6ACBA0
// ----------------------------------------------------------------------------
void sub_6ACBA0(int *a1)
{
  reinterpret_cast<PhysicsCarBody *>(a1)->PhysicsCarBody::~PhysicsCarBody();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6ACC00  (binary VA: 0x6acc00)
// Original: sub_6ACC00
// ----------------------------------------------------------------------------
int sub_6ACC00(char *a1)
{
  return ((sub_6ACC10(&a1[*(uint32_t *)(*(uint32_t *)a1 - 12)])), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6ACC10  (binary VA: 0x6acc10)
// Original: sub_6ACC10
// ----------------------------------------------------------------------------
void sub_6ACC10(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterBody *>(a1)->PhysicsCharacterBody::~PhysicsCharacterBody();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6ACC80  (binary VA: 0x6acc80)
// Original: sub_6ACC80
// ----------------------------------------------------------------------------
int sub_6ACC80(uint32_t *a1)
{
  return sub_6ACCA0((char *)a1 + *(uint32_t *)(*a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_6ACC90  (binary VA: 0x6acc90)
// Original: sub_6ACC90
// ----------------------------------------------------------------------------
int sub_6ACC90(int a1)
{
  return sub_6ACCA0(a1 - 144);
}

// ----------------------------------------------------------------------------
// Function: sub_6ACCA0  (binary VA: 0x6acca0)
// Original: sub_6ACCA0
// ----------------------------------------------------------------------------
int sub_6ACCA0(int *a1)
{
  reinterpret_cast<PhysicsHavokVTOLBody *>(a1)->PhysicsHavokVTOLBody::~PhysicsHavokVTOLBody();
  PhysicsHavokVTOLBody::operator delete(a1);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6ACD80  (binary VA: 0x6acd80)
// Original: sub_6ACD80
// ----------------------------------------------------------------------------
int sub_6ACD80(uint32_t *a1)
{
  return sub_6ACDA0((char *)a1 + *(uint32_t *)(*a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_6ACD90  (binary VA: 0x6acd90)
// Original: sub_6ACD90
// ----------------------------------------------------------------------------
int sub_6ACD90(int a1)
{
  return sub_6ACDA0(a1 - 96);
}

// ----------------------------------------------------------------------------
// Function: sub_6ACDA0  (binary VA: 0x6acda0)
// Original: sub_6ACDA0
// ----------------------------------------------------------------------------
int sub_6ACDA0(int *a1)
{
  reinterpret_cast<PhysicsHavokHelicopterBody *>(a1)->PhysicsHavokHelicopterBody::~PhysicsHavokHelicopterBody();
  PhysicsHavokHelicopterBody::operator delete(a1);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6ACE60  (binary VA: 0x6ace60)
// Original: sub_6ACE60
// ----------------------------------------------------------------------------
int sub_6ACE60(uint32_t *a1)
{
  return sub_6ACE80((char *)a1 + *(uint32_t *)(*a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_6ACE70  (binary VA: 0x6ace70)
// Original: sub_6ACE70
// ----------------------------------------------------------------------------
int sub_6ACE70(int a1)
{
  return sub_6ACE80(a1 - 100);
}

// ----------------------------------------------------------------------------
// Function: sub_6ACE80  (binary VA: 0x6ace80)
// Original: sub_6ACE80
// ----------------------------------------------------------------------------
int sub_6ACE80(int *a1)
{
  reinterpret_cast<PhysicsHavokJetpackBody *>(a1)->PhysicsHavokJetpackBody::~PhysicsHavokJetpackBody();
  PhysicsHavokJetpackBody::operator delete(a1);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6ACF40  (binary VA: 0x6acf40)
// Original: sub_6ACF40
// ----------------------------------------------------------------------------
int sub_6ACF40(char *a1)
{
  return ((sub_6ACF50(&a1[*(uint32_t *)(*(uint32_t *)a1 - 12)])), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6ACF50  (binary VA: 0x6acf50)
// Original: sub_6ACF50
// ----------------------------------------------------------------------------
void sub_6ACF50(int *a1)
{
  reinterpret_cast<PhysicsBoatBody *>(a1)->PhysicsBoatBody::~PhysicsBoatBody();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6ACFD0  (binary VA: 0x6acfd0)
// Original: sub_6ACFD0
// ----------------------------------------------------------------------------
int sub_6ACFD0(uint32_t *a1)
{
  return sub_6ACFF0((char *)a1 + *(uint32_t *)(*a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_6ACFE0  (binary VA: 0x6acfe0)
// Original: sub_6ACFE0
// ----------------------------------------------------------------------------
int sub_6ACFE0(int a1)
{
  return sub_6ACFF0(a1 - 144);
}

// ----------------------------------------------------------------------------
// Function: sub_6ACFF0  (binary VA: 0x6acff0)
// Original: sub_6ACFF0
// ----------------------------------------------------------------------------
int sub_6ACFF0(int *a1)
{
  reinterpret_cast<PhysicsHavokMotoBody *>(a1)->PhysicsHavokMotoBody::~PhysicsHavokMotoBody();
  PhysicsHavokMotoBody::operator delete(a1);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6AD0B0  (binary VA: 0x6ad0b0)
// Original: sub_6AD0B0
// ----------------------------------------------------------------------------
int sub_6AD0B0(uint32_t *a1)
{
  return sub_6AD0D0((char *)a1 + *(uint32_t *)(*a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_6AD0C0  (binary VA: 0x6ad0c0)
// Original: sub_6AD0C0
// ----------------------------------------------------------------------------
int sub_6AD0C0(int a1)
{
  return sub_6AD0D0(a1 - 80);
}

// ----------------------------------------------------------------------------
// Function: sub_6AD0D0  (binary VA: 0x6ad0d0)
// Original: sub_6AD0D0
// ----------------------------------------------------------------------------
int sub_6AD0D0(int a1)
{
  reinterpret_cast<PhysicsHavokCharacterBody *>(static_cast<uintptr_t>(a1))->PhysicsHavokCharacterBody::~PhysicsHavokCharacterBody();
  PhysicsHavokCharacterBody::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(a1)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6AD1E0  (binary VA: 0x6ad1e0)
// Original: sub_6AD1E0
// ----------------------------------------------------------------------------
int sub_6AD1E0(char *a1)
{
  return ((sub_6AD1F0(&a1[*(uint32_t *)(*(uint32_t *)a1 - 12)])), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6AD1F0  (binary VA: 0x6ad1f0)
// Original: sub_6AD1F0
// ----------------------------------------------------------------------------
void sub_6AD1F0(int *a1)
{
  reinterpret_cast<PhysicsAirplaneBody *>(a1)->PhysicsAirplaneBody::~PhysicsAirplaneBody();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6AD290  (binary VA: 0x6ad290)
// Original: sub_6AD290
// ----------------------------------------------------------------------------
void sub_6AD290(uint32_t *a1, unsigned int a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  void *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  void *v10;

  v10 = (void *)a1[13];
  v8 = a1 + 12;
  v9 = a1 + 12;
  v2 = a1 + 12;
  if ( v10 != nullptr )
  {
    v3 = (uint32_t *)a1[13];
    while ( 1 )
    {
      while ( v3[4] < a2 )
      {
        v3 = (uint32_t *)v3[3];
        if ( v3 == nullptr )
          goto LABEL_7;
      }
      if ( v3[4] <= a2 )
        break;
      v2 = v3;
      v3 = (uint32_t *)v3[2];
      if ( v3 == nullptr )
      {
LABEL_7:
        v9 = v2;
        goto LABEL_8;
      }
    }
    v6 = (uint32_t *)v3[3];
    v7 = (uint32_t *)v3[2];
    v9 = v2;
    if ( v6 != nullptr )
    {
      do
      {
        while ( v6[4] > a2 )
        {
          v2 = v6;
          v6 = (uint32_t *)v6[2];
          if ( v6 == nullptr )
            goto LABEL_19;
        }
        v6 = (uint32_t *)v6[3];
      }
      while ( v6 != nullptr );
LABEL_19:
      v9 = v2;
    }
    v2 = v3;
    while ( v7 != nullptr )
    {
      while ( v7[4] >= a2 )
      {
        v2 = v7;
        v7 = (uint32_t *)v7[2];
        if ( v7 == nullptr )
          goto LABEL_8;
      }
      v7 = (uint32_t *)v7[3];
    }
  }
LABEL_8:
  if ( (uint32_t *)a1[14] == v2 && v8 == v9 )
  {
    g4_std::Rb_tree_PhysicsExplosionListener_3d8a6e::M_erase(
      a1 + 11,
      v10);
    a1[13] = 0;
    a1[14] = (uint32_t)(uintptr_t)(v8);
    a1[15] = (uint32_t)(uintptr_t)(v8);
    a1[16] = 0;
  }
  else if ( v2 != v9 )
  {
    while ( 1 )
    {
      v4 = (uint32_t *)sub_19048E0(v2);
      v5 = (void *)sub_1904AE0(v2, v8);
      opDelete(v5);
      --a1[16];
      if ( v9 == v4 )
        break;
      v2 = v4;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6B0C80  (binary VA: 0x6b0c80)
// Original: sub_6B0C80
// ----------------------------------------------------------------------------
uint32_t * sub_6B0C80(uint32_t *a1)
{
  reinterpret_cast<hkpEntityListener *>(a1)->hkpEntityListener::~hkpEntityListener();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0CA0  (binary VA: 0x6b0ca0)
// Original: sub_6B0CA0
// ----------------------------------------------------------------------------
void sub_6B0CA0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0CB0  (binary VA: 0x6b0cb0)
// Original: sub_6B0CB0
// ----------------------------------------------------------------------------
void sub_6B0CB0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0D00  (binary VA: 0x6b0d00)
// Original: sub_6B0D00
// ----------------------------------------------------------------------------
void sub_6B0D00()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0D10  (binary VA: 0x6b0d10)
// Original: sub_6B0D10
// ----------------------------------------------------------------------------
void sub_6B0D10()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0D20  (binary VA: 0x6b0d20)
// Original: sub_6B0D20
// ----------------------------------------------------------------------------
void sub_6B0D20()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0DC0  (binary VA: 0x6b0dc0)
// Original: sub_6B0DC0
// ----------------------------------------------------------------------------
void * sub_6B0DC0()
{
  return &hkpUnaryActionClass;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0E00  (binary VA: 0x6b0e00)
// Original: sub_6B0E00
// ----------------------------------------------------------------------------
void sub_6B0E00()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0E10  (binary VA: 0x6b0e10)
// Original: sub_6B0E10
// ----------------------------------------------------------------------------
uint32_t * sub_6B0E10(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0E50  (binary VA: 0x6b0e50)
// Original: sub_6B0E50
// ----------------------------------------------------------------------------
uint32_t * sub_6B0E50(uint32_t *a1)
{
  reinterpret_cast<hkpWorldPostCollideListener *>(a1)->hkpWorldPostCollideListener::~hkpWorldPostCollideListener();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0E80  (binary VA: 0x6b0e80)
// Original: sub_6B0E80
// ----------------------------------------------------------------------------
void sub_6B0E80()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0E90  (binary VA: 0x6b0e90)
// Original: sub_6B0E90
// ----------------------------------------------------------------------------
void sub_6B0E90()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0EA0  (binary VA: 0x6b0ea0)
// Original: sub_6B0EA0
// ----------------------------------------------------------------------------
uint32_t * sub_6B0EA0(uint32_t *a1)
{
  reinterpret_cast<hkpContactListener *>(a1)->hkpContactListener::~hkpContactListener();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0EC0  (binary VA: 0x6b0ec0)
// Original: sub_6B0EC0
// ----------------------------------------------------------------------------
void sub_6B0EC0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0ED0  (binary VA: 0x6b0ed0)
// Original: sub_6B0ED0
// ----------------------------------------------------------------------------
void sub_6B0ED0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0EE0  (binary VA: 0x6b0ee0)
// Original: sub_6B0EE0
// ----------------------------------------------------------------------------
void sub_6B0EE0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0FA0  (binary VA: 0x6b0fa0)
// Original: sub_6B0FA0
// ----------------------------------------------------------------------------
int sub_6B0FA0()
{
  return 2;
}

// ----------------------------------------------------------------------------
// Function: sub_6B0FB0  (binary VA: 0x6b0fb0)
// Original: PhysicsBody::isInDeepWater
// ----------------------------------------------------------------------------
int sub_6B0FB0(uint32_t *a1)
{
  return reinterpret_cast<const PhysicsBody *>(a1)->PhysicsBody::isInDeepWater() ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B10C0  (binary VA: 0x6b10c0)
// Original: sub_6B10C0
// ----------------------------------------------------------------------------
int sub_6B10C0(uint32_t *a1)
{
  return sub_6B10D0((char *)a1 + *(uint32_t *)(*a1 - 16));
}

// ----------------------------------------------------------------------------
// Function: sub_6B10D0  (binary VA: 0x6b10d0)
// Original: sub_6B10D0
// ----------------------------------------------------------------------------
int sub_6B10D0()
{
  return 4;
}

// ----------------------------------------------------------------------------
// Function: sub_6B10E0  (binary VA: 0x6b10e0)
// Original: sub_6B10E0
// ----------------------------------------------------------------------------
int sub_6B10E0(uint32_t *a1)
{
  return sub_6B1100((char *)a1 + *(uint32_t *)(*a1 - 240));
}

// ----------------------------------------------------------------------------
// Function: sub_6B1100  (binary VA: 0x6b1100)
// Original: sub_6B1100
// ----------------------------------------------------------------------------
int sub_6B1100()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1110  (binary VA: 0x6b1110)
// Original: sub_6B1110
// ----------------------------------------------------------------------------
int sub_6B1110(int a1)
{
  return G4_VCALL<int>(a1, 12);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1130  (binary VA: 0x6b1130)
// Original: sub_6B1130
// ----------------------------------------------------------------------------
int sub_6B1130(uint32_t *a1)
{
  return sub_6B1150((char *)a1 + *(uint32_t *)(*a1 - 272));
}

// ----------------------------------------------------------------------------
// Function: sub_6B1150  (binary VA: 0x6b1150)
// Original: sub_6B1150
// ----------------------------------------------------------------------------
int sub_6B1150(int a1)
{
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1160  (binary VA: 0x6b1160)
// Original: sub_6B1160
// ----------------------------------------------------------------------------
void sub_6B1160()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1170  (binary VA: 0x6b1170)
// Original: sub_6B1170
// ----------------------------------------------------------------------------
void sub_6B1170()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1190  (binary VA: 0x6b1190)
// Original: sub_6B1190
// ----------------------------------------------------------------------------
void sub_6B1190()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B11A0  (binary VA: 0x6b11a0)
// Original: sub_6B11A0
// ----------------------------------------------------------------------------
void sub_6B11A0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B11C0  (binary VA: 0x6b11c0)
// Original: sub_6B11C0
// ----------------------------------------------------------------------------
void sub_6B11C0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B11D0  (binary VA: 0x6b11d0)
// Original: sub_6B11D0
// ----------------------------------------------------------------------------
void sub_6B11D0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B11F0  (binary VA: 0x6b11f0)
// Original: sub_6B11F0
// ----------------------------------------------------------------------------
void sub_6B11F0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1200  (binary VA: 0x6b1200)
// Original: sub_6B1200
// ----------------------------------------------------------------------------
void sub_6B1200()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1220  (binary VA: 0x6b1220)
// Original: sub_6B1220
// ----------------------------------------------------------------------------
void sub_6B1220()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1240  (binary VA: 0x6b1240)
// Original: sub_6B1240
// ----------------------------------------------------------------------------
void sub_6B1240()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1260  (binary VA: 0x6b1260)
// Original: sub_6B1260
// ----------------------------------------------------------------------------
int sub_6B1260(uint32_t *a1, int a2)
{
  return sub_6B1290((char *)a1 + *(uint32_t *)(*a1 - 168), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1280  (binary VA: 0x6b1280)
// Original: sub_6B1280
// ----------------------------------------------------------------------------
int sub_6B1280(int a1, int a2)
{
  return sub_6B1290(a1 - 80, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1290  (binary VA: 0x6b1290)
// Original: sub_6B1290
// ----------------------------------------------------------------------------
int sub_6B1290(int *a1, uint32_t *a2)
{
  int v2;
  int v3;
  int v4;
  uint32_t v6[4];

  v2 = *a1;
  v3 = a2[14];
  v4 = a2[13];
  v6[0] = a2[12];
  v6[1] = v4;
  v6[2] = v3;
  return (*(int (**)(int *, uint32_t *, uint32_t))(v2 + 116))(a1, v6, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_6B12E0  (binary VA: 0x6b12e0)
// Original: sub_6B12E0
// ----------------------------------------------------------------------------
int sub_6B12E0(uint32_t *a1)
{
  return sub_6B1310((char *)a1 + *(uint32_t *)(*a1 - 240));
}

// ----------------------------------------------------------------------------
// Function: sub_6B1300  (binary VA: 0x6b1300)
// Original: sub_6B1300
// ----------------------------------------------------------------------------
int sub_6B1300(int a1)
{
  return sub_6B1310(a1 - 80);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1310  (binary VA: 0x6b1310)
// Original: sub_6B1310
// ----------------------------------------------------------------------------
int sub_6B1310()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1360  (binary VA: 0x6b1360)
// Original: sub_6B1360
// ----------------------------------------------------------------------------
uint32_t * sub_6B1360(uint32_t *a1)
{
  reinterpret_cast<hkpCharacterRigidBodyCinfo *>(a1)->hkpCharacterRigidBodyCinfo::~hkpCharacterRigidBodyCinfo();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1490  (binary VA: 0x6b1490)
// Original: sub_6B1490
// ----------------------------------------------------------------------------
int sub_6B1490(uint32_t *a1)
{
  return sub_6B14B0((char *)a1 + *(uint32_t *)(*a1 - 272));
}

// ----------------------------------------------------------------------------
// Function: sub_6B14B0  (binary VA: 0x6b14b0)
// Original: sub_6B14B0
// ----------------------------------------------------------------------------
int sub_6B14B0(int a1)
{
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B14C0  (binary VA: 0x6b14c0)
// Original: sub_6B14C0
// ----------------------------------------------------------------------------
int sub_6B14C0(uint32_t *a1)
{
  return sub_6B14F0((char *)a1 + *(uint32_t *)(*a1 - 240));
}

// ----------------------------------------------------------------------------
// Function: sub_6B14E0  (binary VA: 0x6b14e0)
// Original: sub_6B14E0
// ----------------------------------------------------------------------------
int sub_6B14E0(int a1)
{
  return sub_6B14F0(a1 - 96);
}

// ----------------------------------------------------------------------------
// Function: sub_6B14F0  (binary VA: 0x6b14f0)
// Original: sub_6B14F0
// ----------------------------------------------------------------------------
int sub_6B14F0()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1500  (binary VA: 0x6b1500)
// Original: sub_6B1500
// ----------------------------------------------------------------------------
int sub_6B1500(int a1)
{
  return sub_6B1510(a1 - 96);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1510  (binary VA: 0x6b1510)
// Original: sub_6B1510
// ----------------------------------------------------------------------------
int sub_6B1510(int a1)
{
  return *(uint32_t *)(*(uint32_t *)(a1 + 100) + 24);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1520  (binary VA: 0x6b1520)
// Original: sub_6B1520
// ----------------------------------------------------------------------------
int sub_6B1520(uint32_t *a1)
{
  return sub_6B1540((char *)a1 + *(uint32_t *)(*a1 - 272));
}

// ----------------------------------------------------------------------------
// Function: sub_6B1540  (binary VA: 0x6b1540)
// Original: sub_6B1540
// ----------------------------------------------------------------------------
int sub_6B1540(int a1)
{
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1550  (binary VA: 0x6b1550)
// Original: sub_6B1550
// ----------------------------------------------------------------------------
int sub_6B1550(uint32_t *a1)
{
  return sub_6B1580((char *)a1 + *(uint32_t *)(*a1 - 240));
}

// ----------------------------------------------------------------------------
// Function: sub_6B1570  (binary VA: 0x6b1570)
// Original: sub_6B1570
// ----------------------------------------------------------------------------
int sub_6B1570(int a1)
{
  return sub_6B1580(a1 - 100);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1580  (binary VA: 0x6b1580)
// Original: sub_6B1580
// ----------------------------------------------------------------------------
int sub_6B1580()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1590  (binary VA: 0x6b1590)
// Original: sub_6B1590
// ----------------------------------------------------------------------------
int sub_6B1590(int a1)
{
  return sub_6B15A0(a1 - 100);
}

// ----------------------------------------------------------------------------
// Function: sub_6B15A0  (binary VA: 0x6b15a0)
// Original: sub_6B15A0
// ----------------------------------------------------------------------------
int sub_6B15A0(int a1)
{
  return *(uint32_t *)(*(uint32_t *)(a1 + 104) + 24);
}

// ----------------------------------------------------------------------------
// Function: sub_6B15B0  (binary VA: 0x6b15b0)
// Original: sub_6B15B0
// ----------------------------------------------------------------------------
int sub_6B15B0(uint32_t *a1)
{
  return sub_6B15D0((char *)a1 + *(uint32_t *)(*a1 - 272));
}

// ----------------------------------------------------------------------------
// Function: sub_6B15D0  (binary VA: 0x6b15d0)
// Original: sub_6B15D0
// ----------------------------------------------------------------------------
int sub_6B15D0(int a1)
{
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B15E0  (binary VA: 0x6b15e0)
// Original: sub_6B15E0
// ----------------------------------------------------------------------------
int sub_6B15E0(uint32_t *a1)
{
  return sub_6B1610((char *)a1 + *(uint32_t *)(*a1 - 240));
}

// ----------------------------------------------------------------------------
// Function: sub_6B1600  (binary VA: 0x6b1600)
// Original: sub_6B1600
// ----------------------------------------------------------------------------
int sub_6B1600(int a1)
{
  return sub_6B1610(a1 - 144);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1610  (binary VA: 0x6b1610)
// Original: sub_6B1610
// ----------------------------------------------------------------------------
int sub_6B1610()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1620  (binary VA: 0x6b1620)
// Original: sub_6B1620
// ----------------------------------------------------------------------------
int sub_6B1620(int a1)
{
  return sub_6B1630(a1 - 144);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1630  (binary VA: 0x6b1630)
// Original: sub_6B1630
// ----------------------------------------------------------------------------
int sub_6B1630(int a1)
{
  int v1;
  int v2;
  int result;

  v1 = *(uint32_t *)(a1 + 148);
  if ( v1 == 0 )
    return 0;
  v2 = *(uint32_t *)(v1 + 24);
  result = 0;
  if ( v2 != 0 )
    return *(uint32_t *)(v2 + 24);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1660  (binary VA: 0x6b1660)
// Original: sub_6B1660
// ----------------------------------------------------------------------------
int sub_6B1660(const void *a1_raw, unsigned int a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int v2;
  int result;

  v2 = *(uint32_t *)(a1 + 148);
  result = 0;
  if ( v2 != 0 && a2 <= 0xF )
    return *(uint32_t *)(v2 + 4 * a2 + 92);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1740  (binary VA: 0x6b1740)
// Original: sub_6B1740
// ----------------------------------------------------------------------------
int sub_6B1740(uint32_t *a1)
{
  return sub_6B1750((char *)a1 + *(uint32_t *)(*a1 - 16));
}

// ----------------------------------------------------------------------------
// Function: sub_6B1750  (binary VA: 0x6b1750)
// Original: sub_6B1750
// ----------------------------------------------------------------------------
int sub_6B1750()
{
  return 64;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1760  (binary VA: 0x6b1760)
// Original: sub_6B1760
// ----------------------------------------------------------------------------
int sub_6B1760(uint32_t *a1)
{
  return sub_6B1780((char *)a1 + *(uint32_t *)(*a1 - 240));
}

// ----------------------------------------------------------------------------
// Function: sub_6B1780  (binary VA: 0x6b1780)
// Original: sub_6B1780
// ----------------------------------------------------------------------------
int sub_6B1780()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1790  (binary VA: 0x6b1790)
// Original: sub_6B1790
// ----------------------------------------------------------------------------
int sub_6B1790(uint32_t *a1)
{
  return sub_6B17B0((char *)a1 + *(uint32_t *)(*a1 - 272));
}

// ----------------------------------------------------------------------------
// Function: sub_6B17B0  (binary VA: 0x6b17b0)
// Original: sub_6B17B0
// ----------------------------------------------------------------------------
int sub_6B17B0(int a1)
{
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B17C0  (binary VA: 0x6b17c0)
// Original: sub_6B17C0
// ----------------------------------------------------------------------------
int sub_6B17C0(int a1)
{
  return sub_6B17D0(a1 - 144);
}

// ----------------------------------------------------------------------------
// Function: sub_6B17D0  (binary VA: 0x6b17d0)
// Original: sub_6B17D0
// ----------------------------------------------------------------------------
int sub_6B17D0(int a1)
{
  return *(uint32_t *)(*(uint32_t *)(a1 + 148) + 24);
}

// ----------------------------------------------------------------------------
// Function: sub_6B17E0  (binary VA: 0x6b17e0)
// Original: sub_6B17E0
// ----------------------------------------------------------------------------
int sub_6B17E0(uint32_t *a1)
{
  return sub_6B17F0((char *)a1 + *(uint32_t *)(*a1 - 16));
}

// ----------------------------------------------------------------------------
// Function: sub_6B17F0  (binary VA: 0x6b17f0)
// Original: sub_6B17F0
// ----------------------------------------------------------------------------
int sub_6B17F0()
{
  return 8;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1800  (binary VA: 0x6b1800)
// Original: sub_6B1800
// ----------------------------------------------------------------------------
int sub_6B1800(uint32_t *a1)
{
  return sub_6B1810((char *)a1 + *(uint32_t *)(*a1 - 16));
}

// ----------------------------------------------------------------------------
// Function: sub_6B1810  (binary VA: 0x6b1810)
// Original: sub_6B1810
// ----------------------------------------------------------------------------
int sub_6B1810()
{
  return 32;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1820  (binary VA: 0x6b1820)
// Original: sub_6B1820
// ----------------------------------------------------------------------------
int sub_6B1820(uint32_t *a1)
{
  return sub_6B1840((char *)a1 + *(uint32_t *)(*a1 - 240));
}

// ----------------------------------------------------------------------------
// Function: sub_6B1840  (binary VA: 0x6b1840)
// Original: sub_6B1840
// ----------------------------------------------------------------------------
int sub_6B1840()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1850  (binary VA: 0x6b1850)
// Original: sub_6B1850
// ----------------------------------------------------------------------------
uint32_t * sub_6B1850(uint32_t *a1)
{
  reinterpret_cast<PhysicsHavokClosestRayHitCollector *>(a1)->PhysicsHavokClosestRayHitCollector::~PhysicsHavokClosestRayHitCollector();
  return a1;
}



// ----------------------------------------------------------------------------
// Function: sub_6B1930  (binary VA: 0x6b1930)
// Original: sub_6B1930
// ----------------------------------------------------------------------------
int sub_6B1930(int a1)
{
  return (int)(uintptr_t)(sub_6B1940(a1 - 4));
}

// ----------------------------------------------------------------------------
// Function: sub_6B1940  (binary VA: 0x6b1940)
// Original: sub_6B1940
// ----------------------------------------------------------------------------
uint32_t * sub_6B1940(uint32_t *a1)
{
  reinterpret_cast<PhysicsHavokOneSidedCollisionListener *>(a1)->PhysicsHavokOneSidedCollisionListener::~PhysicsHavokOneSidedCollisionListener();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1970  (binary VA: 0x6b1970)
// Original: sub_6B1970
// ----------------------------------------------------------------------------
void sub_6B1970()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1990  (binary VA: 0x6b1990)
// Original: sub_6B1990
// ----------------------------------------------------------------------------
uint32_t * sub_6B1990(uint32_t *a1)
{
  reinterpret_cast<PhysicsIgnoreBodyRayHitCollector *>(a1)->PhysicsIgnoreBodyRayHitCollector::~PhysicsIgnoreBodyRayHitCollector();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B19B0  (binary VA: 0x6b19b0)
// Original: sub_6B19B0
// ----------------------------------------------------------------------------
int sub_6B19B0()
{
  return 1024;
}

// ----------------------------------------------------------------------------
// Function: sub_6B19E0  (binary VA: 0x6b19e0)
// Original: sub_6B19E0
// ----------------------------------------------------------------------------
uint32_t * sub_6B19E0(uint32_t *a1)
{
  reinterpret_cast<PhysicsContactListener *>(a1)->PhysicsContactListener::~PhysicsContactListener();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B1A20  (binary VA: 0x6b1a20)
// Original: sub_6B1A20
// ----------------------------------------------------------------------------
void sub_6B1A20(uint32_t *a1)
{
  reinterpret_cast<PhysicsContactListener *>(a1)->PhysicsContactListener::~PhysicsContactListener();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1A50  (binary VA: 0x6b1a50)
// Original: sub_6B1A50
// ----------------------------------------------------------------------------
void sub_6B1A50(uint32_t *a1)
{
  reinterpret_cast<PhysicsIgnoreBodyRayHitCollector *>(a1)->PhysicsIgnoreBodyRayHitCollector::~PhysicsIgnoreBodyRayHitCollector();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1B30  (binary VA: 0x6b1b30)
// Original: sub_6B1B30
// ----------------------------------------------------------------------------
void sub_6B1B30(uint32_t *a1)
{
  reinterpret_cast<hkpContactListener *>(a1)->hkpContactListener::~hkpContactListener();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1B60  (binary VA: 0x6b1b60)
// Original: sub_6B1B60
// ----------------------------------------------------------------------------
void sub_6B1B60(uint32_t *a1)
{
  reinterpret_cast<hkpWorldPostCollideListener *>(a1)->hkpWorldPostCollideListener::~hkpWorldPostCollideListener();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1C50  (binary VA: 0x6b1c50)
// Original: sub_6B1C50
// ----------------------------------------------------------------------------
void sub_6B1C50(uint32_t *a1)
{
  reinterpret_cast<hkpEntityListener *>(a1)->hkpEntityListener::~hkpEntityListener();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1D00  (binary VA: 0x6b1d00)
// Original: sub_6B1D00
// ----------------------------------------------------------------------------
int sub_6B1D00(int a1)
{
  return ((sub_6B1D10((hkpVehicleInstance::Self *)(a1 - 148))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6B1D10  (binary VA: 0x6b1d10)
// Original: sub_6B1D10
// ----------------------------------------------------------------------------
void sub_6B1D10(hkpVehicleInstance::Self *a1)
{
  reinterpret_cast<PhysicsVehicleInstance *>(a1)->PhysicsVehicleInstance::~PhysicsVehicleInstance();
}



// ----------------------------------------------------------------------------
// Function: sub_6B1F40  (binary VA: 0x6b1f40)
// Original: sub_6B1F40
// ----------------------------------------------------------------------------
int sub_6B1F40(int a1, int a2)
{
  return sub_6B1F50((const void *)(uintptr_t)(a1 - 4), (const void *)(uintptr_t)(a2));
}

// ----------------------------------------------------------------------------
// Function: sub_6B1F50  (binary VA: 0x6b1f50)
// Original: sub_6B1F50
// ----------------------------------------------------------------------------
int sub_6B1F50(const void *a1_ptr, const void *a2_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int a2 = (int)(uintptr_t)a2_ptr;
  int result;

  if ( a2 != 0 )
  {
    hkpEntity::removeContactListener(a2, a1);
    result = hkpEntity::removeEntityListener(a2, a1 + 4);
  }
  if ( a1 != 0 )
    return G4_VCALL<int>(a1, 16);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B2000  (binary VA: 0x6b2000)
// Original: sub_6B2000
// ----------------------------------------------------------------------------
int sub_6B2000(int a1, int a2, int a3)
{
  int i;
  int result;

  for ( i = a2; ; i = *(uint32_t *)(i + 12) )
  {
    result = *(uint32_t *)(i + 12);
    if ( result == 0 )
      break;
  }
  if ( *(uint32_t *)(a1 + 96) != i )
    return hkpClosestRayHitCollector::addRayHit(a1, a2, a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B2050  (binary VA: 0x6b2050)
// Original: sub_6B2050
// ----------------------------------------------------------------------------
int sub_6B2050(int a1, int a2)
{
  return sub_6B2060(a1 - 148, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B2060  (binary VA: 0x6b2060)
// Original: sub_6B2060
// ----------------------------------------------------------------------------
int sub_6B2060(uint32_t *a1, int a2)
{
  char v2;
  int v3;
  int v4;
  int v5;
  int result;
  int v7;
  int v8;
  uint32_t *v9;
  int v10;
  int v11;

  hkpEntity::removeEntityListener(a2, a1 + 37);
  v2 = *(uint8_t *)(a1[7] + 32);
  if ( v2 > 0 )
  {
    v3 = 0;
    v4 = 0;
    v5 = a2;
    do
    {
      if ( v5 == *(uint32_t *)(a1[19] + v3 + 36) )
      {
        v11 = v5;
        hkpVehicleInstance::WheelInfo::init((hkpVehicleInstance::WheelInfo::Self *)(a1[19] + v3));
        v5 = v11;
        v2 = *(uint8_t *)(a1[7] + 32);
      }
      ++v4;
      v3 += 224;
    }
    while ( v4 < v2 );
  }
  result = a1[39] - 1;
  if ( result >= 0 )
  {
    v7 = 4 * result;
    do
    {
      while ( 1 )
      {
        v8 = a1[38];
        v9 = (uint32_t *)(v8 + v7);
        if ( a2 == *(uint32_t *)(v8 + v7) )
        {
          v10 = a1[39] - 1;
          a1[39] = v10;
          if ( result != v10 )
            break;
        }
        --result;
        v7 -= 4;
        if ( result == -1 )
          return result;
      }
      --result;
      v7 -= 4;
      *v9 = *(uint32_t *)(v8 + 4 * v10);
    }
    while ( result != -1 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B2140  (binary VA: 0x6b2140)
// Original: sub_6B2140
// ----------------------------------------------------------------------------
int sub_6B2140(float *a1, int a2, float *a3)
{
  int v3;
  int v4;
  int result;
  int v6;
  const hkpCdBody::Self *v7;

  v3 = a2;
  v4 = a2;
  if ( a1[8] > a3[4] )
  {
    while ( 1 )
    {
      result = *(uint32_t *)(v4 + 12);
      if ( result == 0 )
        break;
      v4 = *(uint32_t *)(v4 + 12);
    }
    if ( *((uint32_t *)a1 + 24) != v4 )
    {
      a1[4] = *a3;
      a1[5] = a3[1];
      a1[6] = a3[2];
      a1[7] = a3[3];
      a1[8] = a3[4];
      a1[9] = a3[5];
      v6 = *((uint32_t *)a3 + 7);
      a1[10] = a3[6];
      *((uint32_t *)a1 + 11) = v6;
      hkpRayHitCollector::shapeKeysFromCdBody((hkpRayHitCollector::Self *)(a1 + 12), (unsigned int *)&byte_8, a2);
      while ( *(uint32_t *)(v3 + 12) != 0 )
        v3 = *(uint32_t *)(v3 + 12);
      *((uint32_t *)a1 + 21) = v3;
      result = *((uint32_t *)a3 + 4);
      *((uint32_t *)a1 + 1) = result;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B23B0  (binary VA: 0x6b23b0)
// Original: sub_6B23B0
// ----------------------------------------------------------------------------
int sub_6B23B0(int a1)
{
  return sub_6B23C0(a1 - 4);
}

// ----------------------------------------------------------------------------
// Function: sub_6B23C0  (binary VA: 0x6b23c0)
// Original: sub_6B23C0
// ----------------------------------------------------------------------------
int sub_6B23C0(uint32_t *a1)
{
  reinterpret_cast<PhysicsHavokOneSidedCollisionListener *>(a1)->PhysicsHavokOneSidedCollisionListener::~PhysicsHavokOneSidedCollisionListener();
  PhysicsHavokOneSidedCollisionListener::operator delete(a1);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B2420  (binary VA: 0x6b2420)
// Original: sub_6B2420
// ----------------------------------------------------------------------------
int sub_6B2420(uint32_t *a1)
{
  reinterpret_cast<PhysicsHavokClosestRayHitCollector *>(a1)->PhysicsHavokClosestRayHitCollector::~PhysicsHavokClosestRayHitCollector();
  PhysicsHavokClosestRayHitCollector::operator delete(a1, sizeof(PhysicsHavokClosestRayHitCollector));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B25D0  (binary VA: 0x6b25d0)
// Original: sub_6B25D0
// ----------------------------------------------------------------------------
int sub_6B25D0(int a1)
{
  reinterpret_cast<hkpCharacterRigidBodyCinfo *>(a1)->hkpCharacterRigidBodyCinfo::~hkpCharacterRigidBodyCinfo();
  hkpCharacterRigidBodyCinfo::operator delete(reinterpret_cast<void *>(a1), sizeof(hkpCharacterRigidBodyCinfo));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B27E0  (binary VA: 0x6b27e0)
// Original: sub_6B27E0
// ----------------------------------------------------------------------------
int sub_6B27E0(int a1)
{
  int v1;
  int v2;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 12;
  if ( *(uint16_t *)(a1 + 6) != 0xFFFF )
    v2 = *(uint16_t *)(a1 + 6);
  return G4_VCALL<int>(v1, 12, a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B2DC0  (binary VA: 0x6b2dc0)
// Original: sub_6B2DC0
// ----------------------------------------------------------------------------
int sub_6B2DC0(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4w3b_6b2dc0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B2F70  (binary VA: 0x6b2f70)
// Original: sub_6B2F70
// ----------------------------------------------------------------------------
int sub_6B2F70(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int v1;
  int v3;

  v1 = *(uint32_t *)(a1 + 148);
  if ( v1 != 0
    && *(uint32_t *)(v1 + 24) != 0
    && (v3 = *(uint32_t *)(**(uint32_t **)(v1 + 184) - 12) + *(uint32_t *)(v1 + 184),
        G4_VCALL<uint8_t>(v3, 56) != 0) )
  {
    return sub_688A40(v1);
  }
  else
  {
    return 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6B2FC0  (binary VA: 0x6b2fc0)
// Original: sub_6B2FC0
// ----------------------------------------------------------------------------
int sub_6B2FC0(const void *a1, const void *a2_raw)
{
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  float *v2;
  int v3;
  int result;
  float *v5;
  int v6;
  uint32_t *v7;
  int v8;
  uint8_t v9;
  float v10; // xmm3_4
  float v11; // xmm2_4
  float v12; // xmm4_4
  float v13; // xmm1_4
  float v14; // xmm0_4
  float v15; // xmm6_4
  float v16; // xmm3_4
  float v17; // xmm4_4
  float v18; // xmm5_4
  int v19;
  int v20;
  int v21; // xmm1_4
  float v22;
  float v23;
  float v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  int v33;
  int v34;
  int v35;
  int v36;
  int v37;
  uint32_t v38[2];
  struct alignas(16) {
    float v39;
    float v40;
    float v41;
    int v42;
    int v43;
    int v44;
    int v45;
    int v46;
    int v47;
    int v48;
    int v49;
    int v50;
    int v51;
    int v52;
    int v53;
    int v54;
  } s_v39;
  alignas(16) uint32_t v55[16];
  struct alignas(16) {
    float v56;
    float v57;
    float v58;
    int v59;
    int v60;
    int v61;
    int v62;
    int v63;
    int v64;
    int v65;
    int v66;
    int v67;
    int v68;
    int v69;
    int v70;
    int v71;
  } s_v56;
  alignas(16) uint8_t v72[512];

  v37 = 0;
  std::memcpy(v38, (const void *)(a2 + 4), 8);
  v2 = *(float **)(a2 + 20);
  v24 = v2[4];
  v23 = v2[5];
  v22 = v2[6];
  do
  {
    v3 = v38[v37];
    result = *(uint8_t *)(v3 + 232);
    if ( (uint8_t)result == 5 || (uint8_t)result == 4 )
    {
      v5 = *(float **)(v3 + 24);
      v6 = *(uint32_t *)(v3 + 16);
      v7 = nullptr;
      s_v39.v39 = *v5;
      s_v39.v40 = v5[1];
      s_v39.v41 = v5[2];
      s_v39.v42 = *((uint32_t *)v5 + 3);
      s_v39.v43 = *((uint32_t *)v5 + 4);
      s_v39.v44 = *((uint32_t *)v5 + 5);
      s_v39.v45 = *((uint32_t *)v5 + 6);
      s_v39.v46 = *((uint32_t *)v5 + 7);
      s_v39.v47 = *((uint32_t *)v5 + 8);
      s_v39.v48 = *((uint32_t *)v5 + 9);
      s_v39.v49 = *((uint32_t *)v5 + 10);
      s_v39.v50 = *((uint32_t *)v5 + 11);
      s_v39.v51 = *((uint32_t *)v5 + 12);
      s_v39.v52 = *((uint32_t *)v5 + 13);
      s_v39.v53 = *((uint32_t *)v5 + 14);
      s_v39.v54 = *((uint32_t *)v5 + 15);
      result = *(uint32_t *)(a2 + 4 * v37 + 4);
      if ( *(uint8_t *)(result + 205) != 0 )
      {
        result = *(uint32_t *)(a2 + 40);
        v7 = (uint32_t *)(result + 4 * v37 * *(uint8_t *)(*(uint32_t *)(a2 + 4) + 205));
      }
      if ( v6 != 0 )
      {
        while ( 1 )
        {
          result = G4_VCALL<int>(v6, 64);
          if ( result == 0 || v7 == nullptr || *v7 == -1 )
            goto LABEL_4;
          v8 = G4_VCALL<int>(v6, 64);
          v6 = G4_VCALL<int>(v8, 24, *v7++, v72);
          v9 = *(uint8_t *)(v6 + 8);
          if ( v9 == 10 )
            break;
          if ( v9 > 0xAu )
          {
            if ( v9 == 11 )
            {
              hkQsTransformf::copyToTransformNoScale((hkQsTransformf::Self *)(v6 + 32), (hkTransformf::Self *)v55);
              s_v56.v56 = s_v39.v39;
              s_v56.v57 = s_v39.v40;
              s_v56.v58 = s_v39.v41;
              s_v56.v59 = s_v39.v42;
              s_v56.v60 = s_v39.v43;
              s_v56.v61 = s_v39.v44;
              s_v56.v62 = s_v39.v45;
              s_v56.v63 = s_v39.v46;
              s_v56.v64 = s_v39.v47;
              s_v56.v65 = s_v39.v48;
              s_v56.v66 = s_v39.v49;
              s_v56.v67 = s_v39.v50;
              s_v56.v68 = s_v39.v51;
              s_v56.v69 = s_v39.v52;
              s_v56.v70 = s_v39.v53;
              s_v56.v71 = s_v39.v54;
LABEL_19:
              hkTransformf::setMul((hkTransformf::Self *)&s_v39.v39, (const hkTransformf::Self *)&s_v56.v56, (const hkTransformf::Self *)v55);
            }
            else if ( v9 == 14 )
            {
              v19 = *(uint32_t *)(v6 + 56);
              v36 = *(uint32_t *)(v6 + 64);
              v20 = *(uint32_t *)(v6 + 60);
              v35 = *(uint32_t *)(v6 + 68);
              v34 = *(uint32_t *)(v6 + 72);
              v33 = *(uint32_t *)(v6 + 76);
              v32 = *(uint32_t *)(v6 + 80);
              v31 = *(uint32_t *)(v6 + 84);
              v30 = *(uint32_t *)(v6 + 88);
              v29 = *(uint32_t *)(v6 + 92);
              v28 = *(uint32_t *)(v6 + 96);
              v27 = *(uint32_t *)(v6 + 100);
              v26 = *(uint32_t *)(v6 + 104);
              v25 = *(uint32_t *)(v6 + 108);
              v21 = *(uint32_t *)(v6 + 48);
              v55[1] = *(uint32_t *)(v6 + 52);
              v55[2] = v19;
              v55[0] = v21;
              v55[3] = v20;
              v55[4] = v36;
              v55[5] = v35;
              v55[6] = v34;
              v55[7] = v33;
              v55[8] = v32;
              v55[9] = v31;
              v55[10] = v30;
              v55[11] = v29;
              v55[12] = v28;
              v55[13] = v27;
              v55[14] = v26;
              v55[15] = v25;
              goto LABEL_18;
            }
          }
          else if ( v9 == 2 )
          {
            v10 = *(float *)(v6 + 32);
            v11 = *(float *)(v6 + 48) - v10;
            v12 = *(float *)(v6 + 36);
            v13 = *(float *)(v6 + 64) - v10;
            v14 = *(float *)(v6 + 52) - v12;
            v15 = *(float *)(v6 + 40);
            v16 = *(float *)(v6 + 68) - v12;
            v17 = *(float *)(v6 + 72) - v15;
            v18 = *(float *)(v6 + 56) - v15;
            s_v56.v59 = 0;
            s_v56.v57 = (float)(v18 * v13) - (float)(v17 * v11);
            s_v56.v56 = (float)(v17 * v14) - (float)(v16 * v18);
            s_v56.v58 = (float)(v11 * v16) - (float)(v14 * v13);
            hkVector4f::setRotatedDir((hkVector4f::Self *)&s_v56.v56, (const hkMatrix3f::Self *)&s_v39.v39, (const hkVector4f::Self *)&s_v56.v56);
            if ( (float)((float)((float)(v23 * s_v56.v57) + (float)(v24 * s_v56.v56)) + (float)(v22 * s_v56.v58)) > 0.0 )
            {
              result = *(uint32_t *)(a2 + 24);
              *(uint8_t *)(result + 15) |= 8u;
              return result;
            }
          }
        }
        memset(&v55[1], 0, 16);
        v55[5] = 1065353216;
        memset(&v55[6], 0, 16);
        v55[10] = 1065353216;
        memset(&v55[11], 0, 16);
        v55[0] = 1065353216;
        v55[15] = 1065353216;
        v55[12] = *(uint32_t *)(v6 + 32);
        v55[13] = *(uint32_t *)(v6 + 36);
        v55[14] = *(uint32_t *)(v6 + 40);
        v55[15] = *(uint32_t *)(v6 + 44);
LABEL_18:
        s_v56.v56 = s_v39.v39;
        s_v56.v57 = s_v39.v40;
        s_v56.v58 = s_v39.v41;
        s_v56.v59 = s_v39.v42;
        s_v56.v60 = s_v39.v43;
        s_v56.v61 = s_v39.v44;
        s_v56.v62 = s_v39.v45;
        s_v56.v63 = s_v39.v46;
        s_v56.v64 = s_v39.v47;
        s_v56.v65 = s_v39.v48;
        s_v56.v66 = s_v39.v49;
        s_v56.v67 = s_v39.v50;
        s_v56.v68 = s_v39.v51;
        s_v56.v69 = s_v39.v52;
        s_v56.v70 = s_v39.v53;
        s_v56.v71 = s_v39.v54;
        goto LABEL_19;
      }
    }
LABEL_4:
    ++v37;
    v24 = -v24;
    v23 = -v23;
    v22 = -v22;
  }
  while ( v37 != 2 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B3750  (binary VA: 0x6b3750)
// Original: sub_6B3750
// ----------------------------------------------------------------------------
double * sub_6B3750(double *a1, const void *a2_raw, int a3)
{
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  int v3;
  int v4;
  float *v6;
  alignas(16) g4_int128_t v7;
  alignas(16) float v8[4];

  v3 = *(uint32_t *)(a2 + 148);
  if ( v3 != 0 && a3 >= 0 && (v4 = *(uint32_t *)(v3 + 24), a3 < *(char *)(*(uint32_t *)(v4 + 28) + 32)) )
  {
    v6 = (float *)(*(uint32_t *)(v4 + 76) + 224 * a3);
    hkQuaternionf::setAxisAngle((hkQuaternionf::Self *)v8, (const hkVector4f::Self *)(v6 + 36), -v6[50]);
    sub_689190((float *)&v7, v6 + 44, v8);
    *(g4_int128_t *)a1 = v7;
  }
  else
  {
    _mm_storel_ps(a1, g4_m128_from<__m128>(0LL));
    _mm_storeh_ps(a1 + 1, G4_BITCAST<__m128>(xmmword_1C7C230));
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B3840  (binary VA: 0x6b3840)
// Original: sub_6B3840
// ----------------------------------------------------------------------------
int sub_6B3840(const void *a1_raw, int a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int v2;
  int result;
  int v4;
  int v5;
  int v6;

  v2 = *(uint32_t *)(a1 + 148);
  result = 0;
  if ( v2 != 0 )
  {
    v4 = *(uint32_t *)(v2 + 24);
    if ( a2 >= 0 && v4 != 0 )
    {
      if ( a2 < *(uint8_t *)(*(uint32_t *)(v4 + 28) + 32) )
      {
        v5 = *(uint32_t *)(*(uint32_t *)(v4 + 76) + 224 * a2 + 36);
        if ( v5 != 0 )
        {
          v6 = *(uint32_t *)(v5 + 12);
          if ( v6 != 0 )
            return G4_VCALL<int>(v6, 224);
        }
      }
    }
    else
    {
      return 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B3B30  (binary VA: 0x6b3b30)
// Original: sub_6B3B30
// ----------------------------------------------------------------------------
int sub_6B3B30(long double a1, int a2, char a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4w3b_6b3b30)((uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_6B3C20  (binary VA: 0x6b3c20)
// Original: sub_6B3C20
// ----------------------------------------------------------------------------
float * sub_6B3C20(float *a1, const void *a2_raw, int a3)
{
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  float *result;
  int v4;
  uint32_t *v5;
  float v6; // xmm2_4
  float *v7;
  float v8; // xmm1_4
  float v9; // xmm0_4
  float v10; // xmm2_4

  result = a1;
  v4 = *(uint32_t *)(a2 + 148);
  if ( v4 != 0 && a3 >= 0 && (v5 = *(uint32_t **)(v4 + 24), a3 < *(char *)(v5[7] + 32)) )
  {
    v6 = fmaxf(*(float *)(v5[19] + 224 * a3 + 112), 0.0);
    v7 = (float *)(*(uint32_t *)(v5[13] + 8) + 48 * a3);
    v8 = (float)((float)(v7[5] * v6) + v7[1]) * 100.0;
    v9 = (float)((float)(v7[6] * v6) + v7[2]) * 100.0;
    v10 = (float)((float)(v6 * v7[4]) + *v7) * 100.0;
    a1[1] = v8;
    a1[2] = v9;
    *a1 = v10;
  }
  else
  {
    *a1 = 0.0;
    a1[1] = 0.0;
    a1[2] = 0.0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B3CF0  (binary VA: 0x6b3cf0)
// Original: sub_6B3CF0
// ----------------------------------------------------------------------------
int sub_6B3CF0(int a1)
{
  return sub_6B3D00((hkpVehicleInstance::Self *)(a1 - 148));
}

// ----------------------------------------------------------------------------
// Function: sub_6B3D00  (binary VA: 0x6b3d00)
// Original: sub_6B3D00
// ----------------------------------------------------------------------------
int sub_6B3D00(hkpVehicleInstance::Self *a1)
{
  reinterpret_cast<PhysicsVehicleInstance *>(a1)->PhysicsVehicleInstance::~PhysicsVehicleInstance();
  PhysicsVehicleInstance::operator delete(a1, sizeof(PhysicsVehicleInstance));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B3EA0  (binary VA: 0x6b3ea0)
// Original: sub_6B3EA0
// ----------------------------------------------------------------------------
int sub_6B3EA0(int a1, int a2)
{
  return sub_6B3EB0(a1 - 148, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B3EB0  (binary VA: 0x6b3eb0)
// Original: sub_6B3EB0
// ----------------------------------------------------------------------------
int sub_6B3EB0(uint32_t *a1, int a2)
{
  char v2;
  int v3;
  int v4;
  int v5;
  int result;
  int v7;
  int v8;
  uint32_t *v9;
  int v10;
  int v11;

  hkpEntity::removeEntityListener(a2, a1 + 37);
  v2 = *(uint8_t *)(a1[7] + 32);
  if ( v2 > 0 )
  {
    v3 = 0;
    v4 = 0;
    v5 = a2;
    do
    {
      if ( v5 == *(uint32_t *)(a1[19] + v3 + 36) )
      {
        v11 = v5;
        hkpVehicleInstance::WheelInfo::init((hkpVehicleInstance::WheelInfo::Self *)(a1[19] + v3));
        v5 = v11;
        v2 = *(uint8_t *)(a1[7] + 32);
      }
      ++v4;
      v3 += 224;
    }
    while ( v4 < v2 );
  }
  result = a1[39] - 1;
  if ( result >= 0 )
  {
    v7 = 4 * result;
    do
    {
      while ( 1 )
      {
        v8 = a1[38];
        v9 = (uint32_t *)(v8 + v7);
        if ( a2 == *(uint32_t *)(v8 + v7) )
        {
          v10 = a1[39] - 1;
          a1[39] = v10;
          if ( result != v10 )
            break;
        }
        --result;
        v7 -= 4;
        if ( result == -1 )
          return result;
      }
      --result;
      v7 -= 4;
      *v9 = *(uint32_t *)(v8 + 4 * v10);
    }
    while ( result != -1 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B3F90  (binary VA: 0x6b3f90)
// Original: sub_6B3F90
// ----------------------------------------------------------------------------
float * sub_6B3F90(float *a1, const void *a2_raw, int a3)
{
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  int v3;
  int v4;
  uint16_t *v5;
  unsigned int v6;
  uint16_t *v7;
  float v9; // xmm0_4
  float *v10;
  float v11; // xmm3_4
  float v12; // xmm2_4
  float v13; // xmm1_4
  float v14; // xmm0_4
  uint16_t *v15;
  unsigned int v16;
  uint16_t *v17;
  float v18; // xmm2_4
  float v19; // xmm1_4
  float *v20;
  alignas(16) float v21[4];
  union {
    alignas(16) uint8_t _g4_raw[128];
    float _m0[16];
    struct { uint8_t _p[64]; uint8_t _m[48]; } _s1;
    struct { uint8_t _p[112]; float _m; } _s2;
    struct { uint8_t _p[116]; float _m; } _s3;
    struct { uint8_t _p[120]; float _m; } _s4;
    struct { uint8_t _p[124]; float _m; } _s5;
  } _g4_u0;
  float (&v22)[16] = _g4_u0._m0;
  uint8_t (&v23)[48] = _g4_u0._s1._m;
  float &v24 = _g4_u0._s2._m;
  float &v25 = _g4_u0._s3._m;
  float &v26 = _g4_u0._s4._m;
  float &v27 = _g4_u0._s5._m;

  v3 = *(uint32_t *)(a2 + 148);
  if ( v3 == 0 || a3 < 0 || (v4 = *(uint32_t *)(v3 + 24), a3 >= *(char *)(*(uint32_t *)(v4 + 28) + 32)) )
  {
    v5 = (uint16_t *)(a1);
    v6 = 64;
    if ( ((uint8_t)(uintptr_t)(a1) & 1) != 0 )
    {
      *(uint8_t *)a1 = 0;
      v5 = (uint16_t *)((char *)a1 + 1);
      LOBYTE(v6) = 63;
    }
    if ( ((uint8_t)(uintptr_t)(v5) & 2) != 0 )
    {
      *v5 = 0;
      v6 -= 2;
      ++v5;
    }
    memset(v5, 0, 4 * (v6 >> 2));
    v7 = &v5[2 * (v6 >> 2)];
    if ( (v6 & 2) != 0 )
    {
      *v7++ = 0;
      if ( (v6 & 1) == 0 )
        goto LABEL_10;
    }
    else if ( (v6 & 1) == 0 )
    {
LABEL_10:
      *a1 = 1.0;
      a1[5] = 1.0;
      a1[10] = 1.0;
      a1[15] = 1.0;
      return a1;
    }
    *(uint8_t *)v7 = 0;
    goto LABEL_10;
  }
  v20 = (float *)(*(uint32_t *)(v4 + 76) + 224 * a3);
  hkQuaternionf::setAxisAngle((hkQuaternionf::Self *)v22, (const hkVector4f::Self *)(v20 + 36), -v20[50]);
  sub_689190(v21, v20 + 44, v22);
  v9 = fmaxf(v20[28], 0.0);
  v10 = (float *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v3 + 24) + 52) + 8) + 48 * a3);
  v11 = (float)(v10[5] * v9) + v10[1];
  v12 = (float)(v10[6] * v9) + v10[2];
  v13 = (float)(v10[7] * v9) + v10[3];
  v14 = (float)(v9 * v10[4]) + *v10;
  v25 = v11;
  v26 = v12;
  v27 = v13;
  v24 = v14;
  hkRotationf::set((hkRotationf::Self *)v23, (const hkQuaternionf::Self *)v21);
  v15 = (uint16_t *)(a1);
  hkTransformf::get4x4ColumnMajor((hkTransformf::Self *)v23, v22);
  v16 = 64;
  if ( ((uint8_t)(uintptr_t)(a1) & 1) != 0 )
  {
    *(uint8_t *)a1 = 0;
    v15 = (uint16_t *)((char *)a1 + 1);
    LOBYTE(v16) = 63;
  }
  if ( ((uint8_t)(uintptr_t)(v15) & 2) != 0 )
  {
    *v15 = 0;
    v16 -= 2;
    ++v15;
  }
  memset(v15, 0, 4 * (v16 >> 2));
  v17 = &v15[2 * (v16 >> 2)];
  if ( (v16 & 2) != 0 )
  {
    *v17++ = 0;
    if ( (v16 & 1) == 0 )
      goto LABEL_17;
  }
  else if ( (v16 & 1) == 0 )
  {
LABEL_17:
    std::memcpy(a1, v22, 64);
    v18 = v25 * 100.0;
    v19 = v26 * 100.0;
    a1[12] = 100.0 * v24;
    a1[13] = v18;
    a1[14] = v19;
    return a1;
  }
  *(uint8_t *)v17 = 0;
  goto LABEL_17;
}

// ----------------------------------------------------------------------------
// Function: sub_6B42B0  (binary VA: 0x6b42b0)
// Original: sub_6B42B0
// ----------------------------------------------------------------------------
int sub_6B42B0(uint32_t *a1, int a2)
{
  return sub_6B42E0((char *)a1 + *(uint32_t *)(*a1 - 152), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B42D0  (binary VA: 0x6b42d0)
// Original: sub_6B42D0
// ----------------------------------------------------------------------------
int sub_6B42D0(int a1, int a2)
{
  return sub_6B42E0(a1 - 144, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B42E0  (binary VA: 0x6b42e0)
// Original: sub_6B42E0
// ----------------------------------------------------------------------------
int sub_6B42E0(const void *a1_raw, float *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;
  uint32_t *v3;
  int v4;
  int v5;
  hkpVehicleInstance::WheelInfo::Self *v6;
  float v7; // xmm2_4
  float v8; // xmm0_4
  hkpRigidBody::Self *v9;
  int v10;
  float v11[7];

  result = *(uint32_t *)(a1 + 148);
  v10 = result;
  if ( result != 0 )
  {
    (*(void (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(result + 24) + 60) + 64))(*(uint32_t *)(*(uint32_t *)(result + 24)
                                                                                                + 60));
    v3 = *(uint32_t **)(v10 + 24);
    if ( *(uint8_t *)(v3[7] + 32) != 0 )
    {
      v4 = 0;
      v5 = 0;
      do
      {
        ++v5;
        v6 = (hkpVehicleInstance::WheelInfo::Self *)(v4 + v3[19]);
        v4 += 224;
        hkpVehicleInstance::WheelInfo::init(v6);
        v3 = *(uint32_t **)(v10 + 24);
      }
      while ( v5 < *(uint8_t *)(v3[7] + 32) );
    }
    v11[3] = 0.0;
    v7 = a2[1] * 0.01f;
    v9 = (hkpRigidBody::Self *)v3[6];
    v8 = a2[2] * 0.01f;
    v11[0] = *a2 * 0.01f;
    v11[1] = v7;
    v11[2] = v8;
    return (int)(uintptr_t)(hkpRigidBody::setPosition(v9, (const hkVector4f::Self *)v11));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B43C0  (binary VA: 0x6b43c0)
// Original: sub_6B43C0
// ----------------------------------------------------------------------------
void sub_6B43C0(int a1, int a2, uint8_t a3, uint32_t *a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4w3b_6b43c0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_6B4500  (binary VA: 0x6b4500)
// Original: sub_6B4500
// ----------------------------------------------------------------------------
int sub_6B4500(uint32_t *a1, char a2)
{
  return sub_6B4520((char *)a1 + *(uint32_t *)(*a1 - 60), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B4510  (binary VA: 0x6b4510)
// Original: sub_6B4510
// ----------------------------------------------------------------------------
int sub_6B4510(int a1, char a2)
{
  return sub_6B4520(a1 - 144, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B4520  (binary VA: 0x6b4520)
// Original: sub_6B4520
// ----------------------------------------------------------------------------
int sub_6B4520(const void *a1_ptr, char a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int result;
  int v3;
  int v4;
  hkpWorld::Self *v5;
  int v6;
  int v7;
  int v8;
  int v9;

  result = a1;
  v3 = *(uint32_t *)(a1 + 148);
  if ( v3 != 0 )
  {
    result = *(uint32_t *)(v3 + 24);
    if ( result != 0 )
    {
      result = *(uint32_t *)(result + 24);
      v4 = *(uint32_t *)(*(uint32_t *)(v3 + 184) + *(uint32_t *)(**(uint32_t **)(v3 + 184) - 12) + 28);
      v5 = *(hkpWorld::Self **)(v4 + 180);
      if ( *(uint32_t *)(result + 8) != 0 )
      {
        if ( a2 == 0 )
        {
          hkpWorld::lock(*(hkpWorld::Self **)(v4 + 180));
          hkpWorld::removeAction(v5, *(hkpAction::Self **)(v3 + 24));
          (*(void (**)(uint32_t))(**(uint32_t **)(v3 + 24) + 48))(*(uint32_t *)(v3 + 24));
          (*(void (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(v3 + 24) + 60) + 64))(*(uint32_t *)(*(uint32_t *)(v3 + 24)
                                                                                                  + 60));
          v6 = *(uint32_t *)(v3 + 24);
          if ( *(uint8_t *)(*(uint32_t *)(v6 + 28) + 32) != 0 )
          {
            v7 = 0;
            v8 = 0;
            do
            {
              v9 = v7;
              ++v8;
              hkpVehicleInstance::WheelInfo::init((hkpVehicleInstance::WheelInfo::Self *)(v7 + *(uint32_t *)(v6 + 76)));
              v6 = *(uint32_t *)(v3 + 24);
              v7 = v9 + 224;
            }
            while ( v8 < *(uint8_t *)(*(uint32_t *)(v6 + 28) + 32) );
          }
          return hkpWorld::unlock(v5);
        }
      }
      else if ( a2 != 0 )
      {
        hkpWorld::lock(*(hkpWorld::Self **)(v4 + 180));
        (*(void (**)(uint32_t, hkpWorld::Self *))(**(uint32_t **)(v3 + 24) + 44))(*(uint32_t *)(v3 + 24), v5);
        hkpWorld::addAction(v5, *(hkpAction::Self **)(v3 + 24));
        return hkpWorld::unlock(v5);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B4650  (binary VA: 0x6b4650)
// Original: sub_6B4650
// ----------------------------------------------------------------------------
int sub_6B4650(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;
  int v2;
  char v3;
  char v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;

  v10 = *(uint32_t *)(a1 + 148);
  result = 0;
  if ( v10 != 0 )
  {
    v2 = *(uint32_t *)(v10 + 24);
    if ( v2 != 0 )
    {
      v3 = *(uint8_t *)(*(uint32_t *)(v2 + 28) + 32);
      if ( v3 > 0 )
      {
        v4 = *(uint8_t *)(*(uint32_t *)(v2 + 28) + 32);
        v5 = *(uint32_t *)(v10 + 24);
        v6 = 0;
        v7 = 0;
        while ( 1 )
        {
          if ( (uint8_t)v3 > v7 )
          {
            v8 = *(uint32_t *)(*(uint32_t *)(v2 + 76) + v6 + 36);
            if ( v8 != 0 )
            {
              v9 = *(uint32_t *)(v8 + 12);
              if ( v9 != 0 )
              {
                if ( G4_VCALL<uint8_t>(v9, 224) != 0 )
                  return 1;
                v5 = *(uint32_t *)(v10 + 24);
                v4 = *(uint8_t *)(*(uint32_t *)(v5 + 28) + 32);
              }
            }
          }
          ++v7;
          v6 += 224;
          if ( v7 >= v4 )
            break;
          v3 = v4;
          v2 = v5;
        }
        return 0;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B4700  (binary VA: 0x6b4700)
// Original: sub_6B4700
// ----------------------------------------------------------------------------
int sub_6B4700(uint32_t *a1)
{
  return sub_6B4720((char *)a1 + *(uint32_t *)(*a1 - 228));
}

// ----------------------------------------------------------------------------
// Function: sub_6B4720  (binary VA: 0x6b4720)
// Original: sub_6B4720
// ----------------------------------------------------------------------------
int sub_6B4720(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int v1;
  int v2;
  int v3;
  int v4;
  uint8_t v5;
  int v6;
  int v7;
  int v8;
  int result;
  int v10;
  int v11;

  v1 = *(uint32_t *)(a1 + 148);
  if ( v1 == 0 || *(uint32_t *)(v1 + 24) == 0 )
    return 0;
  v10 = *(uint32_t *)(**(uint32_t **)(v1 + 184) - 12) + *(uint32_t *)(v1 + 184);
  if ( G4_VCALL<uint8_t>(v10, 56) != 0 )
  {
    v2 = *(uint32_t *)(v1 + 24);
    v3 = 0;
    v4 = 0;
    v5 = *(uint8_t *)(*(uint32_t *)(v2 + 28) + 32);
    v6 = v2;
    if ( v5 != 0 )
    {
      while ( 1 )
      {
        v7 = *(uint32_t *)(*(uint32_t *)(v2 + 76) + v3 + 36);
        if ( v7 != 0 )
        {
          v8 = *(uint32_t *)(v7 + 12);
          if ( v8 != 0 )
          {
            if ( G4_VCALL<uint8_t>(v8, 224) != 0 )
              return 1;
            v6 = *(uint32_t *)(v1 + 24);
            v5 = *(uint8_t *)(*(uint32_t *)(v6 + 28) + 32);
          }
        }
        ++v4;
        v3 += 224;
        if ( v4 >= v5 )
          break;
        v2 = v6;
      }
    }
  }
  else
  {
    v6 = *(uint32_t *)(v1 + 24);
  }
  if ( v6 == 0 )
    return 0;
  v11 = *(uint32_t *)(**(uint32_t **)(v1 + 184) - 12) + *(uint32_t *)(v1 + 184);
  result = G4_VCALL<int>(v11, 56);
  if ( (uint8_t)result != 0 )
    return sub_688A40(v1);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B4810  (binary VA: 0x6b4810)
// Original: sub_6B4810
// ----------------------------------------------------------------------------
int sub_6B4810(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int32_t v1;
  int v2;
  int32_t v3;
  int result;
  int32_t v5; // ett

  if ( *(uint16_t *)(a1 + 6) != 0 )
  {
    do
    {
      v1 = *(uint32_t *)(a1 + 4);
      HIWORD(v2) = HIWORD(v1);
      LOWORD(v2) = 0;
      v3 = v2 | (uint16_t)(v1 - 1);
      v5 = v1;
      result = __sync_val_compare_and_swap((volatile int32_t *)(a1 + 4), v1, v3);
    }
    while ( v5 != result );
    if ( (uint16_t)v3 == 0 )
      return G4_VCALL<int>(a1, 16);
  }
  return result;
}



// ----------------------------------------------------------------------------
// Function: sub_6B48D0  (binary VA: 0x6b48d0)
// Original: sub_6B48D0
// ----------------------------------------------------------------------------
int sub_6B48D0(int *a1)
{
  int v1;
  int result;

  v1 = a1[21];
  if ( v1 != 0 && *(uint8_t *)(v1 + 24) == 1 )
    hkpEntity::removeEntityListener(*(char *)(v1 + 16) + v1, a1);
  result = a1[1];
  if ( result != 0 )
    result = sub_6B4810(a1[1]);
  a1[1] = 0;
  a1[21] = 0;
  a1[8] = 1065353216;
  a1[9] = -1;
  a1[20] = 0;
  a1[12] = -1;
  a1[24] = 0;
  a1[25] = -1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B4970  (binary VA: 0x6b4970)
// Original: sub_6B4970
// ----------------------------------------------------------------------------
int sub_6B4970(uint32_t *a1)
{
  reinterpret_cast<CachedTriangleInfo *>(a1)->CachedTriangleInfo::~CachedTriangleInfo();
  CachedTriangleInfo::operator delete(a1);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B4A30  (binary VA: 0x6b4a30)
// Original: sub_6B4A30
// ----------------------------------------------------------------------------
int sub_6B4A30(int *a1)
{
  int v1;
  int result;

  v1 = a1[21];
  if ( v1 != 0 && *(uint8_t *)(v1 + 24) == 1 )
    hkpEntity::removeEntityListener(*(char *)(v1 + 16) + v1, a1);
  result = a1[1];
  if ( result != 0 )
    result = sub_6B4810(a1[1]);
  a1[1] = 0;
  a1[21] = 0;
  a1[8] = 1065353216;
  a1[9] = -1;
  a1[20] = 0;
  a1[12] = -1;
  a1[24] = 0;
  a1[25] = -1;
  return result;
}



// ----------------------------------------------------------------------------
// Function: sub_6B4B70  (binary VA: 0x6b4b70)
// Original: sub_6B4B70
// ----------------------------------------------------------------------------
int sub_6B4B70(int a1)
{
  reinterpret_cast<hkpWorldCinfo *>(a1)->hkpWorldCinfo::~hkpWorldCinfo();
  hkpWorldCinfo::operator delete(reinterpret_cast<void *>(a1), sizeof(hkpWorldCinfo));
  return 0;
}



// ----------------------------------------------------------------------------
// Function: sub_6B4D90  (binary VA: 0x6b4d90)
// Original: sub_6B4D90
// ----------------------------------------------------------------------------
int sub_6B4D90(int a1)
{
  reinterpret_cast<PhysicsVehicleLinearCastWheelCollide *>(a1)->PhysicsVehicleLinearCastWheelCollide::~PhysicsVehicleLinearCastWheelCollide();
  PhysicsVehicleLinearCastWheelCollide::operator delete(reinterpret_cast<void *>(a1), sizeof(PhysicsVehicleLinearCastWheelCollide));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B4F20  (binary VA: 0x6b4f20)
// Original: sub_6B4F20
// ----------------------------------------------------------------------------
uint32_t * sub_6B4F20(uint32_t *a1)
{
  *a1 = 1065353216;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 1065353216;
  a1[6] = 0;
  a1[7] = 0;
  a1[8] = 0;
  a1[9] = 0;
  a1[10] = 1065353216;
  a1[11] = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B4FB0  (binary VA: 0x6b4fb0)
// Original: sub_6B4FB0
// ----------------------------------------------------------------------------
int sub_6B4FB0(uint32_t *a1)
{
  reinterpret_cast<PhysicsBodyCInfo *>(a1)->PhysicsBodyCInfo::~PhysicsBodyCInfo();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B5040  (binary VA: 0x6b5040)
// Original: sub_6B5040
// ----------------------------------------------------------------------------
int sub_6B5040(int a1, const char *a2, int a3, int a4)
{
  uint32_t *v4;
  uint32_t *v5;
  size_t v6;
  const void *v7;
  int v8;
  uint32_t *v9;
  int v10;
  uint32_t *v12;
  uint32_t *v13;
  size_t v14;
  const void *v15;
  char v16;
  uint32_t v17[3];
  void *v18;
  alignas(4) char s[1036];

  sprintf(s, "%s_%u_%u", a2, a3, a4);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v17), s, (int)(uintptr_t)(&v16));
  v4 = (uint32_t *)(a1 + 240);
  v5 = *(uint32_t **)(a1 + 240);
  if ( (uint32_t *)(a1 + 240) == v5 )
    goto LABEL_5;
  v15 = (const void *)v17[0];
  v6 = *(uint32_t *)(v17[0] - 12);
  while ( 1 )
  {
    v7 = (const void *)v5[2];
    if ( *((uint32_t *)v7 - 3) == v6 )
    {
      v14 = v6;
      v13 = v4;
      v10 = memcmp(v7, v15, v6);
      v6 = v14;
      v4 = v13;
      if ( v10 == 0 )
        break;
    }
    v5 = (uint32_t *)*v5;
    if ( v4 == v5 )
      goto LABEL_5;
  }
  if ( v13 == v5 )
  {
LABEL_5:
    v12 = v4;
    v8 = opNew(0xCu);
    v9 = v12;
    if ( v8 != -8 )
    {
      g4_std::string::construct_copy(v8 + 8, v17);
      v9 = v12;
    }
    sub_1901920(v8, v9);
    g4_std::string::construct_copy(&v18, v17);
    v7 = sub_6867F0(a1, &v18);
    g4_std::string::Destroy(&v18);
  }
  g4_std::string::Destroy(v17);
  return hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getWithDefault(
           (hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *)(a1 + 264),
           (unsigned int)(uintptr_t)(v7),
           0);
}

// ----------------------------------------------------------------------------
// Function: sub_6B51A0  (binary VA: 0x6b51a0)
// Original: PhysicsHavokVehicleInstance::resetMotionAndWheels
// ----------------------------------------------------------------------------
uint32_t * sub_6B51A0(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
  W3ePhysW2HkVec4 zeroVec = {0.0f, 0.0f, 0.0f, 0.0f};

  uint32_t *const bodyLin = *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(a1 + 24));
  hkpEntity::activate(reinterpret_cast<hkpEntity::Self *>(bodyLin));
  G4_VCALL<void>(bodyLin + 56, 80, &zeroVec);

  uint32_t *const bodyAng = *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(a1 + 24));
  hkpEntity::activate(reinterpret_cast<hkpEntity::Self *>(bodyAng));
  G4_VCALL<void>(bodyAng + 56, 84, &zeroVec);

  uint32_t *const bodyState = *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(a1 + 24));
  std::memcpy(bodyState + 96, &zeroVec, sizeof(zeroVec));

  const int32_t wheelCount = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(a1 + 80));
  for (int32_t i = 0; i < wheelCount; ++i) {
    const uintptr_t wheelArrayBase = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(a1 + 76));
    auto *const wheelInfo =
        reinterpret_cast<hkpVehicleInstance::WheelInfo::Self *>(wheelArrayBase + 224u * static_cast<uint32_t>(i));
    hkpVehicleInstance::WheelInfo::init(wheelInfo);
  }

  uint32_t *const driverState = *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(a1 + 72));
  std::memset(driverState + 2, 0, 18u * sizeof(uint32_t));
  return *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(a1 + 72));
}

// ----------------------------------------------------------------------------
// Function: sub_6B5320  (binary VA: 0x6b5320)
// Original: sub_6B5320
// ----------------------------------------------------------------------------
void sub_6B5320(hkpVehicleInstance::Self *a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4w3b_6b5320)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6B5AA0  (binary VA: 0x6b5aa0)
// Original: sub_6B5AA0
// ----------------------------------------------------------------------------
int sub_6B5AA0(const void *a1_ptr, const void *a2_raw, int a3)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  uint16_t *v4;
  unsigned int v5;
  uint16_t *v6;

  if ( *(uint32_t *)(a2 + 148) != 0 )
  {
    sub_691DC0((float *)a1, *(uint32_t *)(a2 + 148), a3);
  }
  else
  {
    v4 = (uint16_t *)a1;
    v5 = 64;
    if ( (a1 & 1) != 0 )
    {
      *(uint8_t *)a1 = 0;
      v4 = (uint16_t *)(a1 + 1);
      LOBYTE(v5) = 63;
    }
    if ( ((uint8_t)(uintptr_t)(v4) & 2) != 0 )
    {
      *v4 = 0;
      v5 -= 2;
      ++v4;
    }
    memset(v4, 0, 4 * (v5 >> 2));
    v6 = &v4[2 * (v5 >> 2)];
    if ( (v5 & 2) != 0 )
      *v6++ = 0;
    if ( (v5 & 1) != 0 )
      *(uint8_t *)v6 = 0;
    *(uint32_t *)a1 = 1065353216;
    *(uint32_t *)(a1 + 20) = 1065353216;
    *(uint32_t *)(a1 + 40) = 1065353216;
    *(uint32_t *)(a1 + 60) = 1065353216;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6B5B70  (binary VA: 0x6b5b70)
// Original: sub_6B5B70
// ----------------------------------------------------------------------------
float * sub_6B5B70(float *a1)
{
  float *result;
  float v2; // xmm5_4
  float v3; // xmm4_4
  float v4; // xmm3_4
  __m128i v5;
  int v6;
  float v7; // xmm1_4
  float v8; // xmm0_4
  float v9; // xmm5_4
  float v10; // xmm4_4
  float v11; // xmm3_4
  float v12; // xmm0_4

  result = a1;
  v2 = *a1;
  v3 = a1[1];
g4_m128_raw(v5) = LODWORD(v3);
  v4 = a1[2];
  *(float *)g4_m128_ptr<int32_t>(v5) = (float)((float)(v3 * v3) + (float)(v2 * v2)) + (float)(v4 * v4);
  if ( *(float *)g4_m128_ptr<int32_t>(v5) <= 0.0 )
  {
    v11 = 0.0;
    v10 = 0.0;
    v9 = 0.0;
    v8 = 0.0;
  }
  else
  {
    v6 = ((_mm_cvtsi128_si32(v5) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v5) >> 1));
    v7 = (float)(1.5
               - (float)((float)((float)((float)(1.5
                                               - (float)((float)(*(float *)&v6 * *(float *)&v6)
                                                       * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v5))))
                                       * *(float *)&v6)
                               * (float)((float)(1.5
                                               - (float)((float)(*(float *)&v6 * *(float *)&v6)
                                                       * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v5))))
                                       * *(float *)&v6))
                       * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v5))))
       * (float)((float)(1.5 - (float)((float)(*(float *)&v6 * *(float *)&v6) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v5))))
               * *(float *)&v6);
    v8 = (float)(1.5 - (float)((float)(v7 * v7) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v5)))) * v7;
    v9 = v2 * v8;
    v10 = v3 * v8;
    v11 = v4 * v8;
  }
  v12 = v8 * a1[3];
  *a1 = v9;
  a1[1] = v10;
  a1[2] = v11;
  a1[3] = v12;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B5C70  (binary VA: 0x6b5c70)
// Original: sub_6B5C70
// ----------------------------------------------------------------------------
float * sub_6B5C70(float *a1, int a2)
{
  float *result;
  __m128i v3;
  float v4; // xmm1_4
  int v5;
  float v6; // xmm3_4
  float v7; // xmm2_4

  result = a1;
g4_m128_raw(v3) = *(unsigned int *)(a2 + 4);
  *(float *)g4_m128_ptr<int32_t>(v3) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v3) * *(float *)g4_m128_ptr<int32_t>(v3))
                                 + (float)(*(float *)a2 * *(float *)a2))
                         + (float)(*(float *)(a2 + 8) * *(float *)(a2 + 8));
  v4 = 0.0;
  if ( *(float *)g4_m128_ptr<int32_t>(v3) > 0.0 )
  {
    v5 = ((_mm_cvtsi128_si32(v3) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v3) >> 1));
    v6 = (float)(1.5 - (float)((float)(*(float *)&v5 * *(float *)&v5) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v3))))
       * *(float *)&v5;
    v7 = (float)(1.5 - (float)((float)(v6 * v6) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v3)))) * v6;
    v4 = (float)((float)(1.5 - (float)((float)(v7 * v7) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v3)))) * v7)
       * *(float *)g4_m128_ptr<int32_t>(v3);
  }
  *a1 = v4;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6B5E20  (binary VA: 0x6b5e20)
// Original: sub_6B5E20
// ----------------------------------------------------------------------------
void sub_6B5E20(uint32_t *a1)
{
  a1[1] = 0;
  sub_67E990(a1 + 1, 0);
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 0;
  a1[6] = 0;
  a1[7] = 0;
  a1[8] = 0;
  a1[9] = 0;
  a1[10] = 0;
  a1[13] = 0;
  a1[14] = 0;
  a1[15] = 0;
  a1[16] = 0;
  a1[17] = 0;
  a1[18] = 0;
  sub_67E990(a1 + 1, 0);
  a1[11] = -1;
  a1[12] = -1;
  *a1 = -1;
  a1[19] = 0;
  a1[20] = 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6B5EC0  (binary VA: 0x6b5ec0)
// Original: sub_6B5EC0
// ----------------------------------------------------------------------------
int sub_6B5EC0(long double a1, const void *a2_ptr, uint32_t *a3)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  uint32_t *v3;
  int v4;
  char v5;
  bool v6;
  int v7;
  char v8;
  char v9;
  int v10;
  float *v11;
  int v12;
  float v13; // xmm4_4
  float v14; // xmm1_4
  float v15; // xmm2_4
  float v16; // xmm5_4
  float v17; // xmm3_4
  float v18; // xmm7_4
  float v19; // xmm5_4
  float v20; // xmm0_4
  float v21; // xmm4_4
  float v22; // xmm1_4
  float v23; // xmm5_4
  float v24; // xmm2_4
  float v25; // xmm6_4
  float v26; // xmm3_4
  float v27; // xmm2_4
  float v28; // xmm1_4
  float v29; // xmm0_4
  float v30; // xmm2_4
  float v31; // xmm5_4
  float v32; // xmm1_4
  float v33; // xmm0_4
  unsigned int *v34;
  int v35;
  char v36;
  float v37; // xmm3_4
  float v38; // xmm1_4
  float v39; // xmm0_4
  int v40;
  int v41;
  int result;
  unsigned int *v43;
  int v44;
  unsigned int v45;
  char v46;
  unsigned int v47;
  signed int v48;
  uint8_t v49;
  int *v50;
  int v51;
  int *v52;
  char v53;
  int v54;
  float *v55;
  float v56; // xmm3_4
  float v57; // xmm2_4
  float v58; // xmm1_4
  float v59; // xmm4_4
  float v60; // xmm6_4
  float v61; // xmm5_4
  float v62; // xmm7_4
  float v63; // xmm6_4
  float v64; // xmm2_4
  int v65;
  int v66;
  uint8_t v67;
  int *v68;
  int *v69;
  signed int v70;
  float *v71;
  float *v72;
  int v73;
  int v74;
  int v75;
  float v76;
  int v77;
  int v78;
  float v79;
  int v80;
  int v81;
  float v82;
  float v83;
  float v84;
  bool v85;
  int v86;
  int PrimitiveUserData;
  float v88;
  unsigned int v89;
  float v90;
  unsigned int v91;
  unsigned int v92;
  float v93[3];
  char v94;
  char *v95;
  struct alignas(16) {
    float v96;
    float v97;
    float v98;
    int v99;
  } s_v96;
  struct alignas(16) {
    float v100;
    float v101;
    float v102;
    float v103;
    float v104;
    float v105;
    float v106;
    float v107;
    float v108;
    float v109;
    float v110;
    int v111;
    unsigned int v112;
    unsigned int v113;
    bool v114;
    char v115;
    uint8_t _pad_58[2];
    int v116;
  } s_v100;
  struct alignas(16) {
    float v117;
    float v118;
    float v119;
    int v120;
  } s_v117;
  struct alignas(16) {
    float v121;
    float v122;
    float v123;
    int v124;
    float v125;
    float v126;
    float v127;
    int v128;
    float v129;
    float v130;
    float v131;
    int v132;
  } s_v121;

  v3 = a3;
  v86 = 0;
  v75 = a2;
  v4 = a3[1];
  v81 = *(uint32_t *)(v4 + 12);
  if ( v81 != 0 )
  {
    v5 = *(uint8_t *)(v4 + 232);
    if ( v5 != 5 )
    {
      v6 = v5 == 4;
      v7 = 0;
      if ( !v6 )
        v7 = *(uint32_t *)(v4 + 12);
      v86 = v7;
    }
  }
  v89 = a3[2];
  v78 = *(uint32_t *)(v89 + 12);
  v77 = v78;
  if ( (*(uint8_t *)(a3[6] + 15) & 1) != 0 )
  {
    v8 = *(uint8_t *)(v4 + 232);
    if ( (v8 == 5 || v8 == 4) && (v49 = *(uint8_t *)(v4 + 205)) != 0 && (v50 = (int *)a3[10]) != nullptr )
    {
      v51 = *v50;
      v52 = &v50[v49];
      if ( *v50 == -1 || v50 >= v52 )
      {
        v88 = *((float *)a3 + 1);
        *(uint32_t *)&v51 = 0xFFFFFFFFu;
      }
      else
      {
        v88 = *((float *)a3 + 1);
        while ( *++v50 != -1 && v52 > v50 )
          v51 = *v50;
      }
      v4 = a3[2];
    }
    else
    {
      v9 = *(uint8_t *)(v89 + 232);
      if ( v9 != 5 && v9 != 4 )
        goto LABEL_11;
      v67 = *(uint8_t *)(v89 + 205);
      if ( v67 == 0 )
        goto LABEL_11;
      v68 = (int *)(a3[10] + 4 * *(uint8_t *)(v4 + 205));
      if ( v68 == nullptr )
        goto LABEL_11;
      v51 = *v68;
      v69 = &v68[v67];
      if ( *v68 == -1 || v68 >= v69 )
      {
        v78 = *(uint32_t *)(v4 + 12);
        v81 = *(uint32_t *)(v89 + 12);
        v88 = *((float *)a3 + 2);
        v89 = a3[1];
        *(uint32_t *)&v51 = 0xFFFFFFFFu;
      }
      else
      {
        while ( *++v68 != -1 && v69 > v68 )
          v51 = *v68;
        v78 = *(uint32_t *)(v4 + 12);
        v81 = *(uint32_t *)(v89 + 12);
        v88 = *((float *)a3 + 2);
        v89 = a3[1];
      }
    }
    v53 = *(uint8_t *)(v4 + 232);
    if ( v53 != 5
      && v53 != 4
      && v81 != 0
      && v78 != 0
      && ((G4_VCALL<int>(v78, 8) & 0x3F8) != 0
       || (G4_VCALL<int>(v78, 8) & 2) != 0) )
    {
      v80 = (*(int (**)(uint32_t))(**(uint32_t **)(LODWORD(v88) + 16) + 64))(*(uint32_t *)(LODWORD(v88) + 16));
      (*(void (**)(char **, int))(*(uint32_t *)v81 + 260))(&v95, v81);
      v73 = sub_6644D0(v95);
      g4_std::string::Destroy(&v95);
      if ( v73 != -1 && v80 != 0 )
      {
        v94 = 0;
        v54 = (int)(uintptr_t)(sub_665130(*(uint32_t *)(v75 + 4), v73, v51, &v94));
        if ( v94 != 0 )
        {
          v74 = v54;
          v83 = (float)hkpMotion::getMass((hkpMotion::Self *)(v89 + 224));
          v55 = (float *)v3[5];
          v56 = v55[2] - *(float *)(v89 + 328);
          v57 = v55[1] - *(float *)(v89 + 324);
          v58 = *v55 - *(float *)(v89 + 320);
          v59 = *(float *)(v89 + 452);
          v60 = *(float *)(v89 + 456);
          v61 = *(float *)(v89 + 448);
          v62 = v57 * v60;
          v63 = (float)(v60 * v58) + *(float *)(v89 + 436);
          v64 = (float)((float)(v57 * v61) + *(float *)(v89 + 440)) - (float)(v58 * v59);
          s_v96.v96 = (float)((float)(v56 * v59) + *(float *)(v89 + 432)) - v62;
          s_v96.v99 = *(uint32_t *)(v89 + 444);
          v71 = &s_v96.v96;
          v72 = v55;
          s_v96.v97 = v63 - (float)(v56 * v61);
          s_v96.v98 = v64;
          sub_6B5C70(v93, (int)(uintptr_t)(&s_v96.v96));
          if ( (float)(v83 * v93[0]) > *(float *)(v74 + 8) )
          {
            s_v117.v118 = v88;
            s_v121.v129 = s_v96.v96;
            s_v121.v130 = s_v96.v97;
            s_v121.v131 = s_v96.v98;
            s_v117.v117 = *(float *)&v89;
            s_v117.v119 = *(float *)&v51;
            s_v121.v132 = s_v96.v99;
            s_v121.v121 = v72[4];
            s_v121.v122 = v72[5];
            s_v121.v123 = v72[6];
            s_v121.v124 = *((uint32_t *)v72 + 7);
            sub_6B5B70(&s_v121.v121);
            v65 = v3[5];
            s_v121.v125 = *(float *)v65;
            s_v121.v126 = *(float *)(v65 + 4);
            s_v121.v127 = *(float *)(v65 + 8);
            v66 = *(uint32_t *)(v65 + 12);
            s_v117.v120 = 0;
            s_v121.v128 = v66;
            (*(void (**)(uint32_t, float *))(**(uint32_t **)(v75 + 4) + 168))(*(uint32_t *)(v75 + 4), &s_v117.v117);
            result = v3[6];
            *(uint8_t *)(result + 15) |= 8u;
            return result;
          }
        }
      }
    }
  }
LABEL_11:
  if ( v86 == 0 || G4_VCALL<int>(v86, 40, v71) == 0 )
  {
    result = v77;
    if ( v77 == 0 )
      return result;
    result = G4_VCALL<int>(v77, 40);
    if ( result == 0 )
      return result;
  }
  v10 = v3[1];
  v11 = (float *)v3[5];
  v12 = v3[2];
  v82 = v11[4];
  v13 = v11[1] - *(float *)(v10 + 324);
  v14 = *v11 - *(float *)(v10 + 320);
  v79 = v11[5];
  v15 = *(float *)(v10 + 448);
  v16 = *(float *)(v10 + 456);
  v76 = v11[6];
  v17 = v11[2] - *(float *)(v10 + 328);
  v18 = v13 * v16;
  v19 = v16 * v14;
  v84 = *v11 - *(float *)(v12 + 320);
  v20 = v11[2] - *(float *)(v12 + 328);
  v21 = (float)((float)(v13 * v15) + *(float *)(v10 + 440)) - (float)(v14 * *(float *)(v10 + 452));
  v22 = v11[1] - *(float *)(v12 + 324);
  v23 = (float)(v19 + *(float *)(v10 + 436)) - (float)(v17 * v15);
  v24 = *(float *)(v12 + 456);
  v25 = (float)((float)(*(float *)(v10 + 452) * v17) + *(float *)(v10 + 432)) - v18;
  v26 = (float)((float)(*(float *)(v12 + 452) * v20) + *(float *)(v12 + 432)) - (float)(v22 * v24);
  v27 = (float)((float)(v24 * v84) + *(float *)(v12 + 436)) - (float)(v20 * *(float *)(v12 + 448));
  v28 = (float)((float)(v22 * *(float *)(v12 + 448)) + *(float *)(v12 + 440)) - (float)(v84 * *(float *)(v12 + 452));
  v29 = v27 - v23;
  v90 = v28 - v21;
  v30 = (float)((float)(v27 * v79) + (float)(v26 * v82)) + (float)(v28 * v76);
  v31 = (float)((float)(v23 * v79) + (float)(v25 * v82)) + (float)(v21 * v76);
  v32 = v30 - v31;
  v33 = fsqrt(
          fabs(
            (float)((float)((float)(v29 * v29) + (float)((float)(v26 - v25) * (float)(v26 - v25))) + (float)(v90 * v90))
          - (float)(v32 * v32)));
  v85 = fabs(v33) > 0.1f && fabs(v32 / v33) < 0.2f;
  PrimitiveUserData = -1;
  if ( *(uint8_t *)(v10 + 205) != 0 )
  {
    v34 = (unsigned int *)v3[10];
    if ( v34 != nullptr )
    {
      v35 = *(uint32_t *)(v10 + 16);
      v91 = *v34;
      v36 = *(uint8_t *)(v35 + 8);
      if ( v36 != 16 )
      {
        if ( v36 != 17 )
        {
LABEL_19:
          PrimitiveUserData = *(uint32_t *)(v35 + 12);
          goto LABEL_20;
        }
LABEL_77:
        PrimitiveUserData = hkpBvCompressedMeshShape::getPrimitiveUserData((hkpBvCompressedMeshShape::Self *)v35, v91);
        v12 = v3[2];
        goto LABEL_20;
      }
      while ( v91 != -1 && v35 != 0 && *(uint8_t *)(v35 + 8) == 16 )
      {
        v70 = v91 >> ((*(uint8_t *)(v35 + 24)) & 31);
        v91 &= *(uint32_t *)(v35 + 28);
        if ( v70 >= (int32_t)*(uint32_t *)(v35 + 36) )
          v35 = 0;
        else
          v35 = *(uint32_t *)(*(uint32_t *)(v35 + 32) + (v70 << 6) + 48);
      }
      v12 = v3[2];
      PrimitiveUserData = -1;
      if ( v35 != 0 )
      {
        if ( *(uint8_t *)(v35 + 8) != 17 )
          goto LABEL_19;
        goto LABEL_77;
      }
    }
  }
LABEL_20:
  v92 = 0xFFFFFFFF;
  if ( *(uint8_t *)(v12 + 205) == 0 )
    goto LABEL_21;
  v43 = (unsigned int *)(v3[10] + 4 * *(uint8_t *)(v3[1] + 205));
  if ( v43 == nullptr )
    goto LABEL_21;
  v44 = *(uint32_t *)(v12 + 16);
  v45 = *v43;
  v46 = *(uint8_t *)(v44 + 8);
  if ( v46 == 16 )
  {
    while ( v45 != -1 && v44 != 0 && *(uint8_t *)(v44 + 8) == 16 )
    {
      v47 = v45;
      v45 &= *(uint32_t *)(v44 + 28);
      v48 = v47 >> ((*(uint8_t *)(v44 + 24)) & 31);
      if ( v48 >= (int32_t)*(uint32_t *)(v44 + 36) )
        v44 = 0;
      else
        v44 = *(uint32_t *)(*(uint32_t *)(v44 + 32) + (v48 << 6) + 48);
    }
    v92 = 0xFFFFFFFF;
    if ( v44 == 0 )
      goto LABEL_21;
    if ( *(uint8_t *)(v44 + 8) != 17 )
      goto LABEL_36;
  }
  else if ( v46 != 17 )
  {
LABEL_36:
    v92 = *(uint32_t *)(v44 + 12);
    goto LABEL_21;
  }
  v92 = hkpBvCompressedMeshShape::getPrimitiveUserData((hkpBvCompressedMeshShape::Self *)v44, v45);
LABEL_21:
  v37 = *v11 * 100.0;
  v38 = v11[1] * 100.0;
  v39 = 100.0 * v11[2];
  s_v100.v112 = PrimitiveUserData;
  s_v100.v103 = v37;
  s_v100.v113 = v92;
  s_v100.v100 = 0.0;
  s_v100.v105 = v39;
  s_v100.v101 = 0.0;
  s_v100.v102 = 0.0;
  s_v100.v111 = 0;
  s_v100.v109 = v31;
  s_v100.v114 = v85;
  s_v100.v110 = v30;
  s_v100.v115 = 0;
  s_v100.v116 = 0;
  s_v100.v104 = v38;
  s_v100.v106 = v82;
  s_v100.v107 = v79;
  s_v100.v108 = v76;
  sub_67E990(&s_v100.v116, 0);
  if ( v86 != 0 && G4_VCALL<int>(v86, 40) != 0 )
  {
    (*(void (**)(float *, int))(*(uint32_t *)v86 + 156))(&s_v117.v117, v86);
    sub_6A1EF0((float *)(uintptr_t)(&s_v117.v117));
    s_v100.v100 = (float)((float)((float)(s_v117.v117 * s_v100.v103) + (float)(s_v121.v121 * s_v100.v104)) + s_v121.v129) + (float)(s_v121.v125 * s_v100.v105);
    s_v100.v101 = (float)((float)((float)(s_v117.v118 * s_v100.v103) + (float)(s_v121.v122 * s_v100.v104)) + s_v121.v130) + (float)(s_v121.v126 * s_v100.v105);
    s_v100.v102 = (float)((float)((float)(s_v100.v103 * s_v117.v119) + (float)(s_v100.v104 * s_v121.v123)) + s_v121.v131) + (float)(s_v100.v105 * s_v121.v127);
    sub_67E990(&s_v100.v116, v77);
    v40 = G4_VCALL<int>(v86, 40);
    sub_6A4E40(v40, &s_v100.v100);
  }
  if ( v77 != 0 && G4_VCALL<int>(v77, 40) != 0 )
  {
    (*(void (**)(float *, int))(*(uint32_t *)v77 + 156))(&s_v117.v117, (int)(uintptr_t)((uint32_t *)v77));
    sub_6A1EF0((float *)(uintptr_t)(&s_v117.v117));
    s_v100.v100 = (float)((float)((float)(s_v117.v117 * s_v100.v103) + (float)(s_v121.v121 * s_v100.v104)) + s_v121.v129) + (float)(s_v121.v125 * s_v100.v105);
    s_v100.v101 = (float)((float)((float)(s_v117.v118 * s_v100.v103) + (float)(s_v121.v122 * s_v100.v104)) + s_v121.v130) + (float)(s_v121.v126 * s_v100.v105);
    s_v100.v102 = (float)((float)((float)(s_v100.v103 * s_v117.v119) + (float)(s_v100.v104 * s_v121.v123)) + s_v121.v131) + (float)(s_v100.v105 * s_v121.v127);
    sub_67E990(&s_v100.v116, v86);
    s_v100.v112 = v92;
    s_v100.v113 = PrimitiveUserData;
    s_v100.v109 = v30;
    s_v100.v110 = v31;
    v41 = G4_VCALL<int>(v77, 40);
    sub_6A4E40(v41, &s_v100.v100);
  }
  return ((sub_67E990(&s_v100.v116, 0)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: g4_std::map_string_vector_Gangstar_H_5c11dd::opIndex  (binary VA: 0x6b6b70)
// Original: std::map<std::string,std::vector<Gangstar::Handle<PhysicsBody,false>>>::operator[]
// ----------------------------------------------------------------------------
int g4_std::map_string_vector_Gangstar_H_5c11dd::opIndex(uint32_t *a1, const void **a2)
{
  int v2;
  size_t v3;
  size_t v4;
  size_t v5;
  int v6;
  int v7;
  size_t v8;
  size_t v9;
  int v10;
  uint32_t *v11;
  size_t v12;
  int v13;
  int v14;
  uint32_t *v15;
  size_t v16;
  size_t v17;
  int v18;
  int v19;
  uint32_t *v20;
  uint32_t *v21;
  int v23;
  int v24;
  uint32_t *v25;
  size_t v26;
  size_t v27;
  int v28;
  size_t v29;
  size_t v30;
  size_t v31;
  int v32;
  int v33;
  uint32_t *v34;
  int v35;
  union { size_t v36; size_t v37; };
  uint32_t *v38;
  int v39;
  union { const void *v40; size_t v41; int v42; };
  alignas(16) uint32_t v43[3];
  int v44;
  union {
    alignas(16) uint8_t _g4_raw[16];
    uint32_t *_m0;
    struct { uint8_t _p[4]; uint32_t *_m; } _s1;
    struct { uint8_t _p[8]; uint32_t *_m; } _s2;
    struct { uint8_t _p[12]; int _m; } _s3;
  } _g4_u0;
  uint32_t *&v45 = _g4_u0._m0;
  uint32_t *&v46 = _g4_u0._s1._m;
  uint32_t *&v47 = _g4_u0._s2._m;
  int &v48 = _g4_u0._s3._m;

  v2 = a1[2];
  if ( v2 != 0 )
  {
    v39 = (int)(uintptr_t)(a1 + 1);
    v40 = *a2;
    v3 = *((uint32_t *)*a2 - 3);
    do
    {
      while ( 1 )
      {
        v4 = *(uint32_t *)(*(uint32_t *)(v2 + 16) - 12);
        v5 = v4;
        v36 = v3;
        if ( v3 <= v4 )
          v5 = v3;
        v6 = memcmp(*(const void **)(v2 + 16), v40, v5);
        v3 = v36;
        v7 = v4 - v36;
        if ( v6 == 0 )
          v6 = v7;
        if ( v6 < 0 )
          break;
        v39 = v2;
        v2 = *(uint32_t *)(v2 + 8);
        if ( v2 == 0 )
          goto LABEL_10;
      }
      v2 = *(uint32_t *)(v2 + 12);
    }
    while ( v2 != 0 );
LABEL_10:
    if ( a1 + 1 != (uint32_t *)v39 )
    {
      v8 = *(uint32_t *)(*(uint32_t *)(v39 + 16) - 12);
      v9 = v8;
      if ( v36 <= v8 )
        v9 = v36;
      v10 = memcmp(v40, *(const void **)(v39 + 16), v9);
      if ( v10 == 0 )
        v10 = v36 - v8;
      if ( v10 < 0 )
      {
        g4_std::string::construct_copy(&v45, a2);
        v46 = nullptr;
        v48 = 0;
        v47 = nullptr;
        v11 = *(uint32_t **)(v39 + 16);
        v12 = *(v45 - 3);
        v41 = v12;
        v37 = *(v11 - 3);
        v38 = v45;
        if ( v37 <= v12 )
          v12 = *(v11 - 3);
        v13 = memcmp(v45, *(const void **)(v39 + 16), v12);
        if ( v13 == 0 )
          v13 = v41 - v37;
        if ( v13 < 0 )
        {
          if ( a1[3] == v39 )
          {
            sub_6A8FF0(&v44, (int)(uintptr_t)(a1), v39, v39, (int)(uintptr_t)(&v45));
            goto LABEL_48;
          }
          v14 = sub_1904940(v39);
          v15 = *(uint32_t **)(v14 + 16);
          v16 = v41;
          v17 = *(v15 - 3);
          if ( v17 <= v41 )
            v16 = *(v15 - 3);
          v18 = memcmp(v15, v38, v16);
          v19 = v17 - v41;
          if ( v18 == 0 )
            v18 = v19;
          if ( v18 < 0 )
          {
            if ( *(uint32_t *)(v14 + 12) != 0 )
            {
              sub_6A8FF0(&v44, (int)(uintptr_t)(a1), v39, v39, (int)(uintptr_t)(&v45));
LABEL_29:
              v20 = v47;
              v39 = v44;
              v21 = v46;
LABEL_30:
              if ( v21 != v20 )
              {
                do
                {
                  v34 = v21++;
                  sub_67E990(v34, 0);
                }
                while ( v21 != v20 );
                v21 = v46;
              }
              if ( v21 != nullptr )
                opDelete(v21);
LABEL_35:
              g4_std::string::Destroy(&v45);
              return v39 + 20;
            }
            sub_6A8FF0(&v44, (int)(uintptr_t)(a1), 0, v14, (int)(uintptr_t)(&v45));
LABEL_48:
            v21 = v46;
            v39 = v44;
            v20 = v47;
            goto LABEL_30;
          }
LABEL_57:
          sub_6A9170((int)(uintptr_t)(v43), (int)(uintptr_t)(a1), (void **)&v45);
          v21 = v46;
          v39 = v43[0];
          v20 = v47;
          goto LABEL_30;
        }
        v23 = memcmp(v11, v38, v12);
        if ( v23 == 0 )
          v23 = v37 - v41;
        if ( v23 >= 0 )
          goto LABEL_35;
        if ( a1[4] == v39 )
        {
          sub_6A8FF0(&v44, (int)(uintptr_t)(a1), 0, v39, (int)(uintptr_t)(&v45));
          goto LABEL_48;
        }
        v24 = sub_19048E0(v39);
        v25 = *(uint32_t **)(v24 + 16);
        v26 = v41;
        v27 = *(v25 - 3);
        if ( v27 <= v41 )
          v26 = *(v25 - 3);
        v28 = memcmp(v38, v25, v26);
        if ( v28 == 0 )
          v28 = v41 - v27;
        if ( v28 >= 0 )
          goto LABEL_57;
        if ( *(uint32_t *)(v39 + 12) != 0 )
        {
          sub_6A8FF0(&v44, (int)(uintptr_t)(a1), v24, v24, (int)(uintptr_t)(&v45));
          goto LABEL_48;
        }
        v35 = v39;
LABEL_56:
        sub_6A8FF0(&v44, (int)(uintptr_t)(a1), 0, v35, (int)(uintptr_t)(&v45));
        goto LABEL_29;
      }
      return v39 + 20;
    }
  }
  g4_std::string::construct_copy(&v45, a2);
  v46 = nullptr;
  v48 = 0;
  v47 = nullptr;
  if ( a1[5] != 0 )
  {
    v42 = a1[4];
    v29 = *(uint32_t *)(*(uint32_t *)(v42 + 16) - 12);
    v30 = *(v45 - 3);
    v31 = v29;
    if ( v30 <= v29 )
      v31 = *(v45 - 3);
    v32 = v29 - v30;
    v33 = memcmp(*(const void **)(v42 + 16), v45, v31);
    if ( v33 == 0 )
      v33 = v32;
    if ( v33 < 0 )
    {
      v35 = v42;
      goto LABEL_56;
    }
  }
  sub_6A9170((int)(uintptr_t)(v43), (int)(uintptr_t)(a1), (void **)&v45);
  v20 = v47;
  v39 = v43[0];
  v21 = v46;
  goto LABEL_30;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_PhysicsTyremarkInfo_a19115::M_insert_aux  (binary VA: 0x6b6fa0)
// Original: std::vector<PhysicsTyremarkInfo>::_M_insert_aux
// ----------------------------------------------------------------------------
int g4_std::vector_PhysicsTyremarkInfo_a19115::M_insert_aux(int a1, char *a2, int *a3)
{
  uint32_t *v3;
  int v4;
  uint32_t *v5;
  int v6; // xmm0_4
  int v7;
  uint32_t *v8;
  uint32_t *v9;
  char *v11;
  int v12;
  unsigned int v13;
  unsigned int v14;
  int v15;
  int *v16;
  char *v17;
  char *v18;
  uint32_t *v19;
  char *v20;
  char *v21;
  uint32_t *v22;
  int v23;
  int v24;
  int v25;
  int v26;
  unsigned int v27;
  size_t v28;
  int v29;
  int v30;

  v3 = *(uint32_t **)(a1 + 4);
  if ( v3 != *(uint32_t **)(a1 + 8) )
  {
    v4 = 0;
    if ( v3 != nullptr )
    {
      *v3 = *(v3 - 5);
      v3[1] = *(v3 - 4);
      v3[2] = *(v3 - 3);
      v3[3] = *(v3 - 2);
      v3[4] = *(v3 - 1);
      v4 = *(uint32_t *)(a1 + 4);
    }
    *(uint32_t *)(a1 + 4) = v4 + 20;
    v24 = *a3;
    v30 = a3[4];
    v5 = (uint32_t *)(v4 - 20);
    v26 = a3[1];
    v28 = a3[2];
    v6 = a3[3];
    v7 = -858993459 * ((v4 - 20 - (int)(uintptr_t)(a2)) >> 2);
    if ( v7 > 0 )
    {
      v8 = (uint32_t *)(v4 - 40);
      v9 = (uint32_t *)(v4 - 28);
      do
      {
        --v7;
        *v5 = *v8;
        v5[1] = v8[1];
        v5[2] = v8[2];
        v5[3] = *v9;
        v5[4] = v9[1];
        v8 -= 5;
        v5 -= 5;
        v9 -= 5;
      }
      while ( v7 != 0 );
    }
    *(uint32_t *)a2 = v24;
    *((uint32_t *)a2 + 4) = v30;
    *((uint32_t *)a2 + 1) = v26;
    *((uint32_t *)a2 + 2) = v28;
    *((uint32_t *)a2 + 3) = v6;
    return v30;
  }
  v11 = *(char **)a1;
  v12 = ((int32_t)((int)(uintptr_t)(v3) - *(uint32_t *)a1)) >> 2;
  v13 = -858993459 * v12;
  if ( -858993459 * v12 != 0 )
  {
    v14 = -1717986918 * v12;
    if ( v13 > 2 * v13 || v14 > 0xCCCCCCC )
    {
      v29 = -16;
      v15 = -858993459 * ((a2 - v11) >> 2);
    }
    else
    {
      v29 = 40 * v13;
      v15 = -858993459 * ((a2 - v11) >> 2);
      if ( v14 == 0 )
      {
        v27 = 20;
        v25 = 0;
        goto LABEL_12;
      }
    }
  }
  else
  {
    v29 = 20;
    v15 = -858993459 * ((a2 - v11) >> 2);
  }
  v23 = v15;
  v25 = opNew(v29);
  v27 = v25 + 20;
  v15 = v23;
LABEL_12:
  v16 = (int *)(v25 + 20 * v15);
  if ( v16 != nullptr )
  {
    *v16 = *a3;
    v16[1] = a3[1];
    v16[2] = a3[2];
    v16[3] = a3[3];
    v16[4] = a3[4];
  }
  v17 = *(char **)a1;
  if ( *(char **)a1 != a2 )
  {
    v18 = *(char **)a1;
    v19 = (uint32_t *)v25;
    do
    {
      if ( v19 != nullptr )
      {
        *v19 = *(uint32_t *)v18;
        v19[1] = *((uint32_t *)v18 + 1);
        v19[2] = *((uint32_t *)v18 + 2);
        v19[3] = *((uint32_t *)v18 + 3);
        v19[4] = *((uint32_t *)v18 + 4);
      }
      v18 += 20;
      v19 += 5;
    }
    while ( v18 != a2 );
    v27 = v25 + 4 * ((unsigned int)(a2 - (v17 + 20)) >> 2) + 40;
  }
  v20 = *(char **)(a1 + 4);
  if ( v20 != a2 )
  {
    v21 = a2;
    v22 = (uint32_t *)v27;
    do
    {
      if ( v22 != nullptr )
      {
        *v22 = *(uint32_t *)v21;
        v22[1] = *((uint32_t *)v21 + 1);
        v22[2] = *((uint32_t *)v21 + 2);
        v22[3] = *((uint32_t *)v21 + 3);
        v22[4] = *((uint32_t *)v21 + 4);
      }
      v21 += 20;
      v22 += 5;
    }
    while ( v20 != v21 );
    v27 += 4 * ((unsigned int)(v20 - (a2 + 20)) >> 2) + 20;
  }
  if ( *(uint32_t *)a1 != 0 )
    opDelete(*(void **)a1);
  *(uint32_t *)a1 = v25;
  *(uint32_t *)(a1 + 4) = v27;
  *(uint32_t *)(a1 + 8) = v29 + v25;
  return v29 + v25;
}

// ----------------------------------------------------------------------------
// Function: sub_6B7270  (binary VA: 0x6b7270)
// Original: sub_6B7270
// ----------------------------------------------------------------------------
int sub_6B7270(const void *a1_raw, int a2, const void *a3_ptr)
{
  int a3 = (int)(uintptr_t)a3_ptr;
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int v3;
  int v4;

  v3 = *(uint32_t *)(a1 + 148);
  if ( v3 != 0
    && (v4 = *(uint32_t *)(v3 + 24)) != 0
    && a2 >= 0
    && *(uint32_t *)(v4 + 64) != 0
    && a2 < *(char *)(*(uint32_t *)(v4 + 28) + 32) )
  {
    return sub_6AB710(v3, a2, a3);
  }
  else
  {
    return 0;
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_PhysicsSuspensionInfo_ba5655::M_insert_aux  (binary VA: 0x6b72e0)
// Original: std::vector<PhysicsSuspensionInfo>::_M_insert_aux
// ----------------------------------------------------------------------------
int g4_std::vector_PhysicsSuspensionInfo_ba5655::M_insert_aux(void **a1, char *a2, int *a3)
{
  void **v3;
  char *v4;
  char *v5;
  int v6;
  char *v7;
  int v8;
  int result;
  char *v10;
  char *v11;
  int v12;
  char *v13;
  unsigned int v14;
  unsigned int v15;
  int v16;
  int v17;
  uint32_t *v18;
  int v19;
  char *v20;
  uint32_t *v21;
  int v22;
  char *v23;
  char *v24;
  uint32_t *v25;
  void **v26;
  int v27;
  int v28;
  uint32_t *v29;
  unsigned int v30;
  uint8_t *v31;
  int v32;

  v3 = a1;
  v4 = (char *)a1[1];
  if ( v4 != a1[2] )
  {
    v5 = nullptr;
    if ( v4 != nullptr )
    {
      v6 = *((uint32_t *)v4 - 1);
      *(uint32_t *)v4 = *((uint32_t *)v4 - 2);
      *((uint32_t *)v4 + 1) = v6;
      v5 = (char *)a1[1];
    }
    a1[1] = v5 + 8;
    v7 = v5 - 8;
    v8 = a3[1];
    result = (v5 - 8 - a2) >> 3;
    v28 = *a3;
    if ( result > 0 )
    {
      v10 = &v5[-8 * result];
      v11 = &v7[-8 * result];
      do
      {
        v12 = *(uint32_t *)&v11[8 * result - 8];
        *(uint32_t *)&v10[8 * result - 4] = *(uint32_t *)&v11[8 * result - 4];
        *(uint32_t *)&v10[8 * result-- - 8] = v12;
      }
      while ( result != 0 );
    }
    *(uint32_t *)a2 = v28;
    *((uint32_t *)a2 + 1) = v8;
    return result;
  }
  v13 = (char *)*a1;
  v14 = (v4 - (char *)((uint8_t *)*a1)) >> 3;
  if ( v14 != 0 )
  {
    v15 = 2 * v14;
    if ( v14 > 2 * v14 || v15 > 0x1FFFFFFF )
    {
      v32 = -2;
      v16 = (a2 - v13) >> 3;
    }
    else
    {
      v16 = (a2 - v13) >> 3;
      v32 = 4 * v14;
      if ( v15 == 0 )
      {
        v30 = 8;
        v29 = nullptr;
        goto LABEL_13;
      }
    }
    v17 = opNew(v32 * 4);
  }
  else
  {
    v32 = 2;
    v16 = (a2 - v13) >> 3;
    v17 = opNew(8u);
  }
  v29 = (uint32_t *)v17;
  v30 = v17 + 8;
LABEL_13:
  v18 = &v29[2 * v16];
  if ( v18 != nullptr )
  {
    v19 = *a3;
    v18[1] = a3[1];
    *v18 = v19;
  }
  if ( *a1 != a2 )
  {
    v20 = (char *)*a1;
    v31 = (uint8_t *)(*a1);
    v21 = v29;
    do
    {
      if ( v21 != nullptr )
      {
        v22 = *(uint32_t *)v20;
        v21[1] = *((uint32_t *)v20 + 1);
        *v21 = v22;
      }
      v20 += 8;
      v21 += 2;
    }
    while ( v20 != a2 );
    v3 = a1;
    v30 = (unsigned int)(uintptr_t)(&v29[2 * ((unsigned int)(a2 - (char *)((v31 + 8))) >> 3) + 4]);
  }
  v23 = (char *)v3[1];
  if ( v23 != a2 )
  {
    v24 = a2;
    v25 = (uint32_t *)v30;
    v26 = v3;
    do
    {
      if ( v25 != nullptr )
      {
        v27 = *(uint32_t *)v24;
        v25[1] = *((uint32_t *)v24 + 1);
        *v25 = v27;
      }
      v24 += 8;
      v25 += 2;
    }
    while ( v23 != v24 );
    v3 = v26;
    v30 += 8 * ((unsigned int)(v23 - (a2 + 8)) >> 3) + 8;
  }
  if ( *v3 != nullptr )
    opDelete(*v3);
  *v3 = v29;
  v3[1] = (void *)v30;
  v3[2] = &v29[v32];
  return (int)(uintptr_t)(&v29[v32]);
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_string_pair_string_const_55a534::M_erase  (binary VA: 0x6b74f0)
// Original: std::_Rb_tree<std::string,std::pair<std::string const,std::vector<Gangstar::Handle<PhysicsBody,false>>>,std::_Select1st<std::pair<std::string const,std::vector<Gangstar::Handle<PhysicsBody,false>>>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::vector<Gangstar::Handle<PhysicsBody,false>>>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_string_pair_string_const_55a534::M_erase(int a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;
  uint32_t *v26;
  uint32_t *v27;
  uint32_t *v28;
  uint32_t *v29;
  uint32_t *v30;
  uint32_t *v31;
  uint32_t *v32;
  uint32_t *v33;
  uint32_t *v34;
  uint32_t *v35;
  uint32_t *v36;
  uint32_t *v37;
  uint32_t *v38;
  uint32_t *v39;
  uint32_t *v40;
  uint32_t *v41;
  uint32_t *v42;
  uint32_t *v43;
  uint32_t *v44;
  int v45;
  uint32_t *v46;
  uint32_t *v47;
  uint32_t *v48;
  uint32_t *v49;
  uint32_t *v50;
  uint32_t *v51;
  uint32_t *v52;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)a2[3];
      v47 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v48 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v49 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v50 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v51 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v52 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              v46 = v8;
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = v8[3];
                                  if ( v9 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_string_pair_string_const_55a534::M_erase(
                                        a1,
                                        (uint32_t *)(*(void **)(v9 + 12)));
                                      v10 = *(uint32_t **)(v9 + 24);
                                      v11 = *(uint32_t **)(v9 + 20);
                                      v45 = *(uint32_t *)(v9 + 8);
                                      if ( v10 != v11 )
                                      {
                                        do
                                        {
                                          v36 = v11++;
                                          sub_67E990(v36, 0);
                                        }
                                        while ( v10 != v11 );
                                        v11 = *(uint32_t **)(v9 + 20);
                                      }
                                      if ( v11 != nullptr )
                                        opDelete(v11);
                                      g4_std::string::Destroy(v9 + 16);
                                      opDelete((void *)v9);
                                      if ( v45 == 0 )
                                        break;
                                      v9 = v45;
                                    }
                                  }
                                  v12 = (uint32_t *)v46[6];
                                  v13 = (uint32_t *)v46[5];
                                  v14 = (uint32_t *)v46[2];
                                  if ( v12 != v13 )
                                  {
                                    do
                                    {
                                      v37 = v13++;
                                      sub_67E990(v37, 0);
                                    }
                                    while ( v12 != v13 );
                                    v13 = (uint32_t *)v46[5];
                                  }
                                  if ( v13 != nullptr )
                                    opDelete(v13);
                                  g4_std::string::Destroy(v46 + 4);
                                  opDelete(v46);
                                  if ( v14 == nullptr )
                                    break;
                                  v46 = v14;
                                  v8 = v14;
                                }
                              }
                              v15 = (uint32_t *)v52[6];
                              v16 = (uint32_t *)v52[5];
                              v17 = (uint32_t *)v52[2];
                              if ( v15 != v16 )
                              {
                                do
                                {
                                  v38 = v16++;
                                  sub_67E990(v38, 0);
                                }
                                while ( v15 != v16 );
                                v16 = (uint32_t *)v52[5];
                              }
                              if ( v16 != nullptr )
                                opDelete(v16);
                              g4_std::string::Destroy(v52 + 4);
                              opDelete(v52);
                              if ( v17 == nullptr )
                                break;
                              v52 = v17;
                              v7 = v17;
                            }
                          }
                          v18 = (uint32_t *)v51[6];
                          v19 = (uint32_t *)v51[5];
                          v20 = (uint32_t *)v51[2];
                          if ( v18 != v19 )
                          {
                            do
                            {
                              v39 = v19++;
                              sub_67E990(v39, 0);
                            }
                            while ( v18 != v19 );
                            v19 = (uint32_t *)v51[5];
                          }
                          if ( v19 != nullptr )
                            opDelete(v19);
                          g4_std::string::Destroy(v51 + 4);
                          opDelete(v51);
                          if ( v20 == nullptr )
                            break;
                          v51 = v20;
                          v6 = v20;
                        }
                      }
                      v21 = (uint32_t *)v50[6];
                      v22 = (uint32_t *)v50[5];
                      v23 = (uint32_t *)v50[2];
                      if ( v21 != v22 )
                      {
                        do
                        {
                          v40 = v22++;
                          sub_67E990(v40, 0);
                        }
                        while ( v21 != v22 );
                        v22 = (uint32_t *)v50[5];
                      }
                      if ( v22 != nullptr )
                        opDelete(v22);
                      g4_std::string::Destroy(v50 + 4);
                      opDelete(v50);
                      if ( v23 == nullptr )
                        break;
                      v50 = v23;
                      v5 = v23;
                    }
                  }
                  v24 = (uint32_t *)v49[6];
                  v25 = (uint32_t *)v49[5];
                  v26 = (uint32_t *)v49[2];
                  if ( v24 != v25 )
                  {
                    do
                    {
                      v41 = v25++;
                      sub_67E990(v41, 0);
                    }
                    while ( v24 != v25 );
                    v25 = (uint32_t *)v49[5];
                  }
                  if ( v25 != nullptr )
                    opDelete(v25);
                  g4_std::string::Destroy(v49 + 4);
                  opDelete(v49);
                  if ( v26 == nullptr )
                    break;
                  v49 = v26;
                  v4 = v26;
                }
              }
              v27 = (uint32_t *)v48[6];
              v28 = (uint32_t *)v48[5];
              v29 = (uint32_t *)v48[2];
              if ( v27 != v28 )
              {
                do
                {
                  v42 = v28++;
                  sub_67E990(v42, 0);
                }
                while ( v27 != v28 );
                v28 = (uint32_t *)v48[5];
              }
              if ( v28 != nullptr )
                opDelete(v28);
              g4_std::string::Destroy(v48 + 4);
              opDelete(v48);
              if ( v29 == nullptr )
                break;
              v48 = v29;
              v3 = v29;
            }
          }
          v30 = (uint32_t *)v47[6];
          v31 = (uint32_t *)v47[5];
          v32 = (uint32_t *)v47[2];
          if ( v30 != v31 )
          {
            do
            {
              v43 = v31++;
              sub_67E990(v43, 0);
            }
            while ( v30 != v31 );
            v31 = (uint32_t *)v47[5];
          }
          if ( v31 != nullptr )
            opDelete(v31);
          g4_std::string::Destroy(v47 + 4);
          opDelete(v47);
          if ( v32 == nullptr )
            break;
          v47 = v32;
          v2 = v32;
        }
      }
      v33 = (uint32_t *)a2[6];
      v34 = (uint32_t *)a2[5];
      v35 = (uint32_t *)a2[2];
      if ( v33 != v34 )
      {
        do
        {
          v44 = v34++;
          sub_67E990(v44, 0);
        }
        while ( v33 != v34 );
        v34 = (uint32_t *)a2[5];
      }
      if ( v34 != nullptr )
        opDelete(v34);
      g4_std::string::Destroy(a2 + 4);
      opDelete(a2);
      if ( v35 == nullptr )
        break;
      a2 = v35;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_Gangstar_Handle_PhysicsB_42f344::M_insert_aux  (binary VA: 0x6b7b70)
// Original: std::vector<Gangstar::Handle<PhysicsBody,false>>::_M_insert_aux
// ----------------------------------------------------------------------------
void g4_std::vector_Gangstar_Handle_PhysicsB_42f344::M_insert_aux(int **a1, int *a2, int *a3)
{
  int **v3;
  int *v4;
  int *v5;
  int *v6;
  int *v7;
  int *v8;
  int v9;
  int *v10;
  int v11;
  char *v12;
  int *v13;
  int *v14;
  int *v15;
  int v16;
  unsigned int v17;
  uint32_t *v18;
  int *v19;
  uint32_t *v20;
  uint32_t *v21;
  int *v22;
  uint32_t *v23;
  int *v24;
  int *v25;
  int *v26;
  int *v27;
  int *v28;
  int v29;
  union { unsigned int v30; int v31; int **v32; };
  int v33;
  int v34;
  int v35[8];

  v3 = a1;
  v4 = a2;
  v5 = a3;
  v6 = a2;
  v7 = a1[1];
  if ( v7 != a1[2] )
  {
    v8 = nullptr;
    if ( v7 != nullptr )
    {
      v9 = *(v7 - 1);
      *v7 = 0;
      sub_67E990(v7, v9);
      v8 = a1[1];
      v5 = a3;
    }
    v35[0] = 0;
    a1[1] = v8 + 1;
    sub_67E990(v35, *v5);
    v10 = a1[1];
    v11 = v10 - 2 - a2;
    if ( v11 > 0 )
    {
      v12 = (char *)(v10 - 1);
      v13 = v10 - 3;
      v14 = a1[1];
      do
      {
        v12 -= 4;
        v28 = v13;
        sub_67E990(v12, *(int *)((char *)v13  + ((uintptr_t)(v12) - (uintptr_t)(char *)(v14)) + 8));
        --v11;
        v13 = v28;
      }
      while ( v11 != 0 );
      v4 = a2;
    }
    sub_67E990(v4, v35[0]);
    sub_67E990(v35, 0);
    return;
  }
  v15 = *a1;
  v16 = v7 - *a1;
  v30 = v16;
  if ( v16 != 0 )
  {
    v17 = 2 * v16;
    if ( v30 > v17 || v17 > 0x3FFFFFFF )
    {
      v33 = -4;
      v31 = a2 - v15;
    }
    else
    {
      v33 = 8 * v30;
      v31 = a2 - v15;
      if ( v17 == 0 )
      {
        v34 = 4;
        v29 = 0;
        goto LABEL_13;
      }
    }
  }
  else
  {
    v33 = 4;
    v31 = a2 - v15;
  }
  v29 = opNew(v33);
  v34 = v29 + 4;
  v5 = a3;
LABEL_13:
  v18 = (uint32_t *)(v29 + 4 * v31);
  if ( v18 != nullptr )
  {
    *v18 = 0;
    sub_67E990(v18, *v5);
  }
  if ( *a1 != a2 )
  {
    v19 = *a1;
    v20 = (uint32_t *)v29;
    do
    {
      if ( v20 != nullptr )
      {
        *v20 = 0;
        sub_67E990(v20, *v19);
      }
      ++v19;
      ++v20;
    }
    while ( v19 != a2 );
    v6 = a2;
    v21 = v20 + 1;
    v4 = a2;
    v3 = a1;
    v34 = (int)(uintptr_t)(v21);
  }
  v22 = v3[1];
  if ( v22 != v4 )
  {
    v32 = v3;
    v23 = (uint32_t *)v34;
    v24 = v3[1];
    do
    {
      if ( v23 != nullptr )
      {
        *v23 = 0;
        sub_67E990(v23, *v6);
      }
      ++v6;
      ++v23;
    }
    while ( v24 != v6 );
    v3 = v32;
    v34 = (int)(uintptr_t)(v23);
    v22 = v32[1];
  }
  v25 = *v3;
  if ( *v3 != v22 )
  {
    v26 = v22;
    do
    {
      v27 = v25++;
      sub_67E990(v27, 0);
    }
    while ( v26 != v25 );
    v25 = *v3;
  }
  if ( v25 != nullptr )
    opDelete(v25);
  *v3 = (int *)v29;
  v3[1] = (int *)v34;
  v3[2] = (int *)(v33 + v29);
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_PhysicsExplosionListener_3d8a6e::M_erase  (binary VA: 0x6b7e20)
// Original: std::_Rb_tree<PhysicsExplosionListener *,PhysicsExplosionListener *,std::_Identity<PhysicsExplosionListener *>,std::less<PhysicsExplosionListener *>,std::allocator<PhysicsExplosionListener *>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_PhysicsExplosionListener_3d8a6e::M_erase(const void *a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)a2[3];
      v21 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v22 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v23 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v24 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v25 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v20 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              v19 = v8;
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = v8[3];
                                  if ( v9 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_PhysicsExplosionListener_3d8a6e::M_erase(
                                        a1,
                                        (uint32_t *)(*(void **)(v9 + 12)));
                                      v10 = *(uint32_t *)(v9 + 8);
                                      opDelete((void *)v9);
                                      if ( v10 == 0 )
                                        break;
                                      v9 = v10;
                                    }
                                  }
                                  v11 = (uint32_t *)v19[2];
                                  opDelete(v19);
                                  if ( v11 == nullptr )
                                    break;
                                  v19 = v11;
                                  v8 = v11;
                                }
                              }
                              v12 = (uint32_t *)v20[2];
                              opDelete(v20);
                              if ( v12 == nullptr )
                                break;
                              v20 = v12;
                              v7 = v12;
                            }
                          }
                          v13 = (uint32_t *)v25[2];
                          opDelete(v25);
                          if ( v13 == nullptr )
                            break;
                          v25 = v13;
                          v6 = v13;
                        }
                      }
                      v14 = (uint32_t *)v24[2];
                      opDelete(v24);
                      if ( v14 == nullptr )
                        break;
                      v24 = v14;
                      v5 = v14;
                    }
                  }
                  v15 = (uint32_t *)v23[2];
                  opDelete(v23);
                  if ( v15 == nullptr )
                    break;
                  v23 = v15;
                  v4 = v15;
                }
              }
              v16 = (uint32_t *)v22[2];
              opDelete(v22);
              if ( v16 == nullptr )
                break;
              v22 = v16;
              v3 = v16;
            }
          }
          v17 = (uint32_t *)v21[2];
          opDelete(v21);
          if ( v17 == nullptr )
            break;
          v21 = v17;
          v2 = v17;
        }
      }
      v18 = (uint32_t *)a2[2];
      opDelete(a2);
      if ( v18 == nullptr )
        break;
      a2 = v18;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_PhysicsWorld_CollideOutp_39a418::M_fill_insert  (binary VA: 0x6b8440)
// Original: std::vector<PhysicsWorld::CollideOutput>::_M_fill_insert
// ----------------------------------------------------------------------------
void g4_std::vector_PhysicsWorld_CollideOutp_39a418::M_fill_insert(int *a1, char *a2, unsigned int a3, uint32_t *a4)
{
  int v4;
  unsigned int v5;
  unsigned int v6;
  int v7;
  bool v8;
  unsigned int v9;
  size_t v10;
  char *v11;
  char *v12;
  char *v13;
  uint32_t *v14;
  int *v15;
  int v16;
  char *v17;
  char *v18;
  int *v19;
  int v20;
  char *v21;
  int *v22;
  uint32_t *v23;
  int v24;
  char *v25;
  char *v26;
  char *v27;
  char *v28;
  char *v29;
  int v30;
  char *v31;
  char *v32;
  char *v33;
  int v34;
  bool v35;
  char *v36;
  uint32_t *v37;
  uint32_t *v38;
  uint32_t *v39;
  uint32_t *v40;
  int v41;
  unsigned int v42;
  uint32_t *v43;
  int v44;
  char *v45;
  char *v46;
  uint32_t *v47;
  int v48;
  char *v49;
  uint32_t *v50;
  uint32_t *v51;
  uint32_t *v52;
  uint32_t *v53;
  union { char *v54; uint32_t *v55; int v56; uint32_t *v57; };
  union { char *v58; uint32_t *v59; unsigned int v60; uint32_t *v61; };
  union { char *v62; uint32_t *v63; uint32_t *v64; uint32_t *v65; };
  union {
    int v66;
    uint32_t *v67;
    uint32_t *v68;
    uint32_t *v69;
    uint32_t *v70;
  };
  char *v71;
  union {
    unsigned int v72;
    char *v73;
    char *v74;
    char *v75;
    char *v76;
    char *v77;
    char *v78;
    char *v79;
  };
  char *v80;
  union { int v81; char *v82; };
  union { int *v83; char *v84; uint32_t *v85; uint32_t *v86; };
  char *v87;
  union { size_t v88; size_t v89; };
  union { char *v90; char *v91; };
  unsigned int v92;
  char *v93;
  char *v94;
  char *v95;
  int v96;
  int v97;
  alignas(16) int v98;
  int v99;
  int v100;
  int v101;
  int v102;
  int v103;
  int v104;
  int v105;
  int v106;
  int v107;
  int v108;
  int v109;
  int v110;
  int v111;
  int v112;
  int v113;
  int v114;
  int v115;
  int v116;
  int v117;

  if ( a3 == 0 )
    return;
  v4 = a1[1];
  if ( a3 > 1022611261 * ((a1[2] - v4) >> 2) )
  {
    v5 = 1022611261 * ((v4 - *a1) >> 2);
    if ( a3 > 51130563 - v5 )
      sub_1900180("vector::_M_fill_insert");
    v6 = a3;
    if ( v5 >= a3 )
      v6 = v5;
    v7 = 1022611261 * ((int)(uintptr_t)(&a2[-*a1]) >> 2);
    v8 = __CFADD__(v6, v5);
    v9 = v6 + v5;
    if ( v8 || v9 > 0x30C30C3 )
    {
      v88 = 0xFFFFFFFC;
      v10 = 0xFFFFFFFC;
    }
    else
    {
      if ( v9 == 0 )
      {
        v88 = 0;
        v81 = 0;
LABEL_10:
        v11 = (char *)(v81 + 84 * v7);
        v72 = a3;
        v12 = v11;
        do
        {
          if ( v12 != nullptr )
          {
            *(uint32_t *)v12 = *a4;
            *((uint32_t *)v12 + 1) = 0;
            v13 = (char *)(v12 - v11);
            v54 = v11;
            sub_67E990((uint32_t *)v12 + 1, a4[1]);
            v11 = v54;
            *((uint32_t *)v12 + 2) = a4[2];
            *(uint32_t *)&v13[(uint32_t)(uintptr_t)(v54) + 12] = a4[3];
            *(uint32_t *)&v13[(uint32_t)(uintptr_t)(v54) + 16] = a4[4];
            *((uint32_t *)v12 + 5) = a4[5];
            *(uint32_t *)&v13[(uint32_t)(uintptr_t)(v54) + 24] = a4[6];
            *(uint32_t *)&v13[(uint32_t)(uintptr_t)(v54) + 28] = a4[7];
            *((uint32_t *)v12 + 8) = a4[8];
            *(uint32_t *)&v13[(uint32_t)(uintptr_t)(v54) + 36] = a4[9];
            *(uint32_t *)&v13[(uint32_t)(uintptr_t)(v54) + 40] = a4[10];
            *((uint32_t *)v12 + 11) = a4[11];
            *((uint32_t *)v12 + 12) = a4[12];
            *((uint32_t *)v12 + 13) = a4[13];
            *(uint32_t *)&v13[(uint32_t)(uintptr_t)(v54) + 56] = a4[14];
            *(uint32_t *)&v13[(uint32_t)(uintptr_t)(v54) + 60] = a4[15];
            *((uint32_t *)v12 + 16) = a4[16];
            *(uint32_t *)&v13[(uint32_t)(uintptr_t)(v54) + 68] = a4[17];
            *(uint32_t *)&v13[(uint32_t)(uintptr_t)(v54) + 72] = a4[18];
            *((uint32_t *)v12 + 19) = a4[19];
            *((uint32_t *)v12 + 20) = a4[20];
          }
          v12 += 84;
          --v72;
        }
        while ( v72 != 0 );
        v14 = (uint32_t *)v81;
        if ( (char *)*a1 != a2 )
        {
          v15 = (int *)*a1;
          do
          {
            if ( v14 != nullptr )
            {
              v16 = *v15;
              v14[1] = 0;
              *v14 = v16;
              v17 = (char *)v14 - v81;
              sub_67E990(v14 + 1, v15[1]);
              v14[2] = v15[2];
              *(uint32_t *)&v17[v81 + 12] = v15[3];
              *(uint32_t *)&v17[v81 + 16] = v15[4];
              v14[5] = v15[5];
              *(uint32_t *)&v17[v81 + 24] = v15[6];
              *(uint32_t *)&v17[v81 + 28] = v15[7];
              v14[8] = v15[8];
              *(uint32_t *)&v17[v81 + 36] = v15[9];
              *(uint32_t *)&v17[v81 + 40] = v15[10];
              v14[11] = v15[11];
              v14[12] = v15[12];
              v14[13] = v15[13];
              *(uint32_t *)&v17[v81 + 56] = v15[14];
              *(uint32_t *)&v17[v81 + 60] = v15[15];
              v14[16] = v15[16];
              *(uint32_t *)&v17[v81 + 68] = v15[17];
              *(uint32_t *)&v17[v81 + 72] = v15[18];
              v14[19] = v15[19];
              v14[20] = v15[20];
            }
            v15 += 21;
            v14 += 21;
          }
          while ( v15 != (int *)a2 );
        }
        v73 = (char *)&v14[21 * a3];
        v18 = v73;
        v83 = (int *)a1[1];
        if ( v83 != (int *)a2 )
        {
          v19 = (int *)a2;
          do
          {
            if ( v18 != nullptr )
            {
              v20 = *v19;
              *((uint32_t *)v18 + 1) = 0;
              *(uint32_t *)v18 = v20;
              v21 = (char *)(v18 - v73);
              sub_67E990((uint32_t *)v18 + 1, v19[1]);
              *((uint32_t *)v18 + 2) = v19[2];
              *(uint32_t *)&v21[(uint32_t)(uintptr_t)(v73) + 12] = v19[3];
              *(uint32_t *)&v21[(uint32_t)(uintptr_t)(v73) + 16] = v19[4];
              *((uint32_t *)v18 + 5) = v19[5];
              *(uint32_t *)&v21[(uint32_t)(uintptr_t)(v73) + 24] = v19[6];
              *(uint32_t *)&v21[(uint32_t)(uintptr_t)(v73) + 28] = v19[7];
              *((uint32_t *)v18 + 8) = v19[8];
              *(uint32_t *)&v21[(uint32_t)(uintptr_t)(v73) + 36] = v19[9];
              *(uint32_t *)&v21[(uint32_t)(uintptr_t)(v73) + 40] = v19[10];
              *((uint32_t *)v18 + 11) = v19[11];
              *((uint32_t *)v18 + 12) = v19[12];
              *((uint32_t *)v18 + 13) = v19[13];
              *(uint32_t *)&v21[(uint32_t)(uintptr_t)(v73) + 56] = v19[14];
              *(uint32_t *)&v21[(uint32_t)(uintptr_t)(v73) + 60] = v19[15];
              *((uint32_t *)v18 + 16) = v19[16];
              *(uint32_t *)&v21[(uint32_t)(uintptr_t)(v73) + 68] = v19[17];
              *(uint32_t *)&v21[(uint32_t)(uintptr_t)(v73) + 72] = v19[18];
              *((uint32_t *)v18 + 19) = v19[19];
              *((uint32_t *)v18 + 20) = v19[20];
            }
            v19 += 21;
            v18 += 84;
          }
          while ( v83 != v19 );
          v83 = (int *)a1[1];
        }
        v22 = (int *)*a1;
        if ( (int *)*a1 != v83 )
        {
          do
          {
            v23 = (uint32_t *)(v22 + 1);
            v22 += 21;
            sub_67E990(v23, 0);
          }
          while ( v22 != v83 );
          v22 = (int *)*a1;
        }
        if ( v22 != nullptr )
          opDelete(v22);
        *a1 = v81;
        a1[1] = (int)(uintptr_t)(v18);
        a1[2] = v88 + v81;
        return;
      }
      v88 = 84 * v9;
      v10 = 84 * v9;
    }
    v81 = opNew(v10);
    goto LABEL_10;
  }
  v24 = *a4;
  v98 = 0;
  v97 = v24;
  sub_67E990(&v98, a4[1]);
  v99 = a4[2];
  v100 = a4[3];
  v101 = a4[4];
  v102 = a4[5];
  v103 = a4[6];
  v104 = a4[7];
  v105 = a4[8];
  v106 = a4[9];
  v107 = a4[10];
  v108 = a4[11];
  v109 = a4[12];
  v110 = a4[13];
  v111 = a4[14];
  v112 = a4[15];
  v113 = a4[16];
  v114 = a4[17];
  v115 = a4[18];
  v116 = a4[19];
  v117 = a4[20];
  v25 = (char *)a1[1];
  v92 = 1022611261 * ((v25 - a2) >> 2);
  if ( a3 >= v92 )
  {
    v41 = a1[1];
    if ( a3 != v92 )
    {
      v42 = a3 - v92;
      v43 = (uint32_t *)a1[1];
      do
      {
        if ( v43 != nullptr )
        {
          *v43 = v97;
          v43[1] = 0;
          v60 = v42;
          sub_67E990(v43 + 1, v98);
          v43[2] = v99;
          v43[3] = v100;
          v43[4] = v101;
          v43[5] = v102;
          v43[6] = v103;
          v43[7] = v104;
          v43[8] = v105;
          v43[9] = v106;
          v43[10] = v107;
          v43[11] = v108;
          v43[12] = v109;
          v43[13] = v110;
          v43[14] = v111;
          v43[15] = v112;
          v43[16] = v113;
          v43[17] = v114;
          v43[18] = v115;
          v43[19] = v116;
          v43[20] = v117;
          v42 = v60;
        }
        v43 += 21;
        --v42;
      }
      while ( v42 != 0 );
      v41 = a1[1];
    }
    v44 = v41 + 84 * (a3 - v92);
    a1[1] = v44;
    if ( v25 == a2 )
    {
      a1[1] = 4 * ((v25 - a2) >> 2) + v44;
    }
    else
    {
      v91 = v25;
      v45 = (char *)(v41 + 84 * (a3 - v92));
      v71 = v45;
      v46 = a2;
      v47 = (uint32_t *)(a2 + 64);
      do
      {
        if ( v45 != nullptr )
        {
          v48 = *(uint32_t *)v46;
          *((uint32_t *)v45 + 1) = 0;
          *(uint32_t *)v45 = v48;
          v56 = v45 - v71;
          v64 = v47;
          sub_67E990((uint32_t *)v45 + 1, *((uint32_t *)v46 + 1));
          *((uint32_t *)v45 + 2) = *((uint32_t *)v46 + 2);
          v85 = (uint32_t *)(v71 + 8);
          *(uint32_t *)((char *)v85 + v56 + 4) = *((uint32_t *)v46 + 3);
          *(uint32_t *)((char *)v85 + v56 + 8) = *((uint32_t *)v46 + 4);
          *((uint32_t *)v45 + 5) = *((uint32_t *)v46 + 5);
          v68 = (uint32_t *)(v71 + 20);
          *(uint32_t *)((char *)v68 + v56 + 4) = *((uint32_t *)v46 + 6);
          *(uint32_t *)((char *)v68 + v56 + 8) = *((uint32_t *)v46 + 7);
          v86 = (uint32_t *)(v71 + 32);
          *((uint32_t *)v45 + 8) = *((uint32_t *)v46 + 8);
          *(uint32_t *)((char *)v86 + v56 + 4) = *((uint32_t *)v46 + 9);
          *(uint32_t *)((char *)v86 + v56 + 8) = *((uint32_t *)v46 + 10);
          *((uint32_t *)v45 + 11) = *((uint32_t *)v46 + 11);
          *((uint32_t *)v45 + 12) = *((uint32_t *)v46 + 12);
          *((uint32_t *)v45 + 13) = *((uint32_t *)v46 + 13);
          v69 = (uint32_t *)(v71 + 52);
          *(uint32_t *)((char *)v69 + v56 + 4) = *((uint32_t *)v46 + 14);
          *(uint32_t *)((char *)v69 + v56 + 8) = *((uint32_t *)v46 + 15);
          v47 = v64;
          *((uint32_t *)v45 + 16) = *(uint32_t *)((char *)v64  + ((uintptr_t)(v46) - (uintptr_t)(a2)));
          *(uint32_t *)&v71[v56 + 68] = *(uint32_t *)((char *)v64  + ((uintptr_t)(v46) - (uintptr_t)(a2 ))+ 4);
          *(uint32_t *)&v71[v56 + 72] = *(uint32_t *)((char *)v64  + ((uintptr_t)(v46) - (uintptr_t)(a2 ))+ 8);
          *((uint32_t *)v45 + 19) = *((uint32_t *)v46 + 19);
          *((uint32_t *)v45 + 20) = *((uint32_t *)v46 + 20);
        }
        v46 += 84;
        v45 += 84;
      }
      while ( v91 != v46 );
      v49 = a2;
      a1[1] += 84 * v92;
      v70 = (uint32_t *)(a2 + 16);
      v50 = (uint32_t *)(a2 + 20);
      v51 = (uint32_t *)(a2 + 36);
      v52 = (uint32_t *)(a2 + 64);
      v53 = (uint32_t *)(a2 + 52);
      do
      {
        *(uint32_t *)v49 = v97;
        v57 = v51;
        v65 = v53;
        v61 = v52;
        sub_67E990((uint32_t *)v49 + 1, v98);
        *(v70 - 2) = v99;
        *(v70 - 1) = v100;
        *v70 = v101;
        *v50 = v102;
        v50[1] = v103;
        v50[2] = v104;
        v50 += 21;
        *(v57 - 1) = v105;
        *v57 = v106;
        v57[1] = v107;
        *((uint32_t *)v49 + 11) = v108;
        *((uint32_t *)v49 + 12) = v109;
        v51 = v57 + 21;
        *v65 = v110;
        v65[1] = v111;
        v65[2] = v112;
        v53 = v65 + 21;
        *v61 = v113;
        v61[1] = v114;
        v61[2] = v115;
        *((uint32_t *)v49 + 19) = v116;
        *((uint32_t *)v49 + 20) = v117;
        v70 += 21;
        v49 += 84;
        v52 = v61 + 21;
      }
      while ( v91 != v49 );
    }
  }
  else
  {
    v96 = 84 * a3;
    v82 = &v25[-84 * a3];
    v26 = v82;
    if ( v82 != v25 )
    {
      v27 = &v25[-84 * a3];
      v28 = (char *)a1[1];
      v29 = v28;
      do
      {
        if ( v29 != nullptr )
        {
          *(uint32_t *)v29 = *(uint32_t *)v27;
          *((uint32_t *)v29 + 1) = 0;
          v30 = v29 - v28;
          v62 = v28;
          sub_67E990((uint32_t *)v29 + 1, *((uint32_t *)v27 + 1));
          v28 = v62;
          *((uint32_t *)v29 + 2) = *((uint32_t *)v27 + 2);
          v74 = v62 + 8;
          *(uint32_t *)&v74[v30 + 4] = *((uint32_t *)v27 + 3);
          *(uint32_t *)&v74[v30 + 8] = *((uint32_t *)v27 + 4);
          *((uint32_t *)v29 + 5) = *((uint32_t *)v27 + 5);
          v75 = v62 + 20;
          *(uint32_t *)&v75[v30 + 4] = *((uint32_t *)v27 + 6);
          *(uint32_t *)&v75[v30 + 8] = *((uint32_t *)v27 + 7);
          *((uint32_t *)v29 + 8) = *((uint32_t *)v27 + 8);
          v76 = v62 + 32;
          *(uint32_t *)&v76[v30 + 4] = *((uint32_t *)v27 + 9);
          *(uint32_t *)&v76[v30 + 8] = *((uint32_t *)v27 + 10);
          *((uint32_t *)v29 + 11) = *((uint32_t *)v27 + 11);
          *((uint32_t *)v29 + 12) = *((uint32_t *)v27 + 12);
          *((uint32_t *)v29 + 13) = *((uint32_t *)v27 + 13);
          v77 = v62 + 52;
          *(uint32_t *)&v77[v30 + 4] = *((uint32_t *)v27 + 14);
          *(uint32_t *)&v77[v30 + 8] = *((uint32_t *)v27 + 15);
          *((uint32_t *)v29 + 16) = *((uint32_t *)v27 + 16);
          v78 = v62 + 64;
          *(uint32_t *)&v78[v30 + 4] = *((uint32_t *)v27 + 17);
          *(uint32_t *)&v78[v30 + 8] = *((uint32_t *)v27 + 18);
          *((uint32_t *)v29 + 19) = *((uint32_t *)v27 + 19);
          *((uint32_t *)v29 + 20) = *((uint32_t *)v27 + 20);
        }
        v27 += 84;
        v29 += 84;
      }
      while ( v28 != v27 );
      v25 = v28;
      v26 = (char *)a1[1];
    }
    a1[1] = (int)(uintptr_t)(&v26[v96]);
    v66 = 1022611261 * ((v82 - a2) >> 2);
    if ( v66 > 0 )
    {
      v93 = v25 - 76;
      v87 = v82;
      v80 = v25;
      v79 = v25 - 84;
      v31 = v82 - 76;
      v94 = v25 - 64;
      v32 = v25;
      v84 = v25 - 52;
      v89 = (size_t)(v25 - 32);
      v90 = v25 - 20;
      while ( 1 )
      {
        v33 = v32 - 84;
        v87 -= 84;
        v34 = v33 - v25;
        v95 = v33;
        *(uint32_t *)v33 = *(uint32_t *)v87;
        v58 = v31;
        sub_67E990((uint32_t *)v80 - 20, *((uint32_t *)v87 + 1));
        v31 = v58;
        *(uint32_t *)&v93[v34 + 84] = *(uint32_t *)&v58[v87 - v82 + 84];
        *(uint32_t *)&v93[v34 + 88] = *(uint32_t *)&v58[v87 - v82 + 88];
        *(uint32_t *)&v93[v34 + 92] = *(uint32_t *)&v58[v87 - v82 + 92];
        *(uint32_t *)&v94[v34 + 84] = *((uint32_t *)v87 + 5);
        *(uint32_t *)&v94[v34 + 88] = *((uint32_t *)v87 + 6);
        *(uint32_t *)&v94[v34 + 92] = *((uint32_t *)v87 + 7);
        *(uint32_t *)&v84[v34 + 84] = *((uint32_t *)v87 + 8);
        *(uint32_t *)&v84[v34 + 88] = *((uint32_t *)v87 + 9);
        *(uint32_t *)&v84[v34 + 92] = *((uint32_t *)v87 + 10);
        *(uint32_t *)&v79[v34 + 128] = *((uint32_t *)v87 + 11);
        *(uint32_t *)&v79[v34 + 132] = *((uint32_t *)v87 + 12);
        v35 = v66-- == 1;
        *(uint32_t *)(v34 + v89 + 84) = *((uint32_t *)v87 + 13);
        *(uint32_t *)(v34 + v89 + 88) = *((uint32_t *)v87 + 14);
        *(uint32_t *)(v34 + v89 + 92) = *((uint32_t *)v87 + 15);
        *(uint32_t *)&v90[v34 + 84] = *((uint32_t *)v87 + 16);
        *(uint32_t *)&v90[v34 + 88] = *((uint32_t *)v87 + 17);
        *(uint32_t *)&v90[v34 + 92] = *((uint32_t *)v87 + 18);
        *(uint32_t *)&v79[v34 + 160] = *((uint32_t *)v87 + 19);
        *(uint32_t *)&v79[v34 + 164] = *((uint32_t *)v87 + 20);
        if ( v35 )
          break;
        v80 = v95;
        v32 = v95;
      }
    }
    if ( &a2[v96] != a2 )
    {
      v36 = a2;
      v67 = (uint32_t *)(a2 + 16);
      v37 = (uint32_t *)(a2 + 36);
      v38 = (uint32_t *)(a2 + 20);
      v39 = (uint32_t *)(a2 + 52);
      v40 = (uint32_t *)(a2 + 64);
      do
      {
        *(uint32_t *)v36 = v97;
        v55 = v37;
        v63 = v40;
        v59 = v39;
        sub_67E990((uint32_t *)v36 + 1, v98);
        *(v67 - 2) = v99;
        *(v67 - 1) = v100;
        *v67 = v101;
        *v38 = v102;
        v38[1] = v103;
        v38[2] = v104;
        v38 += 21;
        *(v55 - 1) = v105;
        *v55 = v106;
        v55[1] = v107;
        *((uint32_t *)v36 + 11) = v108;
        *((uint32_t *)v36 + 12) = v109;
        v37 = v55 + 21;
        *v59 = v110;
        v59[1] = v111;
        v59[2] = v112;
        v39 = v59 + 21;
        *v63 = v113;
        v63[1] = v114;
        v63[2] = v115;
        *((uint32_t *)v36 + 19) = v116;
        *((uint32_t *)v36 + 20) = v117;
        v67 += 21;
        v36 += 84;
        v40 = v63 + 21;
      }
      while ( &a2[v96] != v36 );
    }
  }
  sub_67E990(&v98, 0);
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_PhysicsWorld_CollideOutp_39a418::resize  (binary VA: 0x6b96f0)
// Original: std::vector<PhysicsWorld::CollideOutput>::resize
// ----------------------------------------------------------------------------
void g4_std::vector_PhysicsWorld_CollideOutp_39a418::resize(int *a1, unsigned int a2, uint32_t *a3)
{
  char *v3;
  int v4;
  unsigned int v5;
  int v6;
  uint32_t *v7;
  char *v8;

  v3 = (char *)a1[1];
  v4 = *a1;
  v5 = 1022611261 * ((int)(uintptr_t)(&v3[-*a1]) >> 2);
  if ( a2 > v5 )
  {
    g4_std::vector_PhysicsWorld_CollideOutp_39a418::M_fill_insert(a1, v3, a2 - v5, a3);
  }
  else if ( a2 < v5 )
  {
    v8 = (char *)(v4 + 84 * a2);
    if ( v3 != v8 )
    {
      v6 = v4 + 84 * a2;
      do
      {
        v7 = (uint32_t *)(v6 + 4);
        v6 += 84;
        sub_67E990(v7, 0);
      }
      while ( v3 != (char *)v6 );
    }
    a1[1] = (int)(uintptr_t)(v8);
  }
}

