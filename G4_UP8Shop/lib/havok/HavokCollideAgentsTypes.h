#pragma once
// Phase 2 Wave 29B Part 1 (Slices 32A-3 + 32A-4):
//   32A-3: Collision Agents & 2 real C++ templates (hkpSymmetricAgentLinearCast<AGENT> [15], hkpSymmetricAgent<AGENT> [10]) = 53 _ZTVs.
//   32A-4: Collectors, World Ray/Linear Casters, MOPP Builders & 5 local anon-NS helpers = 30 _ZTVs (+2 in HavokPhysicsBases).
// 100% ZERO-PCH; zero alignas(16) NEON :128 traps.

#include "havok/HavokPhysicsBases.h"

template <typename AGENT>
class hkpSymmetricAgentLinearCast : public AGENT {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpSymmetricAgentLinearCast() override;
    int32_t vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) override;
    int32_t vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) override;
    int32_t vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) override;
    int32_t vslot_10_updateShapeCollectionFilter(const void *a0, const void *a1, const void *a2, void *a3) override;
};

template <typename AGENT>
class hkpSymmetricAgent : public hkpSymmetricAgentLinearCast<AGENT> {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpSymmetricAgent() override;
    int32_t vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) override;
};

// hkpAllCdBodyPairCollector (32A-4: sizeof=276, dsize=276, align=4; _ZTV25hkpAllCdBodyPairCollector @ 0x209a618, 24B, 4 slots)
class hkpAllCdBodyPairCollector : public hkpCdBodyPairCollector {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpAllCdBodyPairCollector() override; // [0] D1=0x16bbfe0
    int32_t vslot_02_addCdBodyPair(const void *a0, const void *a1) override; // [2] 0x16bbe90
    int32_t vslot_03_reset() override; // [3] 0x16bbe70
    uint32_t m_data_08[67]; // +0x8..+0x113
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static hkpAllCdBodyPairCollector::Self * reset(hkpAllCdBodyPairCollector::Self *self);
    static const hkpCdBody::Self * addCdBodyPair(hkpAllCdBodyPairCollector::Self *self, const hkpCdBody::Self *a2, const hkpCdBody::Self **a3);
    static void Destroy(hkpAllCdBodyPairCollector::Self *self);
    static void Destroy_ea16bbfe0(hkpAllCdBodyPairCollector::Self *self);
};

// hkpAllCdPointCollector (32A-4: sizeof=416, dsize=416, x86_align=16 (Phase2 align=4); _ZTV22hkpAllCdPointCollector @ 0x2099d38, 24B, 4 slots)
class hkpAllCdPointCollector : public hkpCdPointCollector {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpAllCdPointCollector() override; // [0] D1=0x169e780
    int32_t vslot_02_addCdPoint(const void *a0) override; // [2] 0x169e600
    int32_t vslot_03_reset() override; // [3] 0x169e5e0
    uint32_t m_data_08[102]; // +0x8..+0x19f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static hkpAllCdPointCollector::Self * reset(hkpAllCdPointCollector::Self *self);
    static int addCdPoint(uint32_t *a1, uint32_t *a2);
    static void Destroy(hkpAllCdPointCollector::Self *self);
    static void Destroy_ea169e780(hkpAllCdPointCollector::Self *self);
    static int sortHits(hkpAllCdPointCollector::Self *self);
};

// hkpCollisionAgent (32A-3: sizeof=12, dsize=12, align=4; _ZTV17hkpCollisionAgent @ 0x209b3a0, 72B, 16 slots)
class hkpCollisionAgent : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpCollisionAgent() override; // [0] D1=0x16db5a0
    virtual int32_t vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) = 0; // [5] pure
    virtual int32_t vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) = 0; // [6] pure
    virtual int32_t vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) = 0; // [7] pure
    virtual int32_t vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) = 0; // [8] pure
    virtual int32_t vslot_09_cleanup(void *a0) = 0; // [9] pure
    virtual int32_t vslot_10_updateShapeCollectionFilter(const void *a0, const void *a1, const void *a2, void *a3); // [10] 0x16a0200
    virtual int32_t vslot_11_invalidateTim(const void *a0); // [11] 0x16db5c0
    virtual int32_t vslot_12_warpTime(float a0, float a1, const void *a2); // [12] 0x16db5d0
    virtual int32_t vslot_13_removePoint(uint32_t a0); // [13] 0x16db5e0
    virtual int32_t vslot_14_commitPotential(uint32_t a0); // [14] 0x16db5f0
    virtual int32_t vslot_15_createZombie(uint32_t a0); // [15] 0x16db600
    uint32_t m_data_08[1]; // +0x8..+0xb
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t registerHeightFieldAgent[64];
    static void updateShapeCollectionFilter();
    static void Destroy(hkpCollisionAgent::Self *self);
    static void invalidateTim();
    static void warpTime();
    static void removePoint();
    static void commitPotential();
    static void createZombie();
    static void Destroy_ea16db610(hkpCollisionAgent::Self *self);
};

// hkpIterativeLinearCastAgent (32A-3: sizeof=12, dsize=12, align=4; _ZTV27hkpIterativeLinearCastAgent @ 0x209bc00, 72B, 16 slots)
class hkpIterativeLinearCastAgent : public hkpCollisionAgent {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpIterativeLinearCastAgent() override; // [0] D1=0x16f7e00
    int32_t vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) override; // [7] 0x16f7e80
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpIterativeLinearCastAgent::Self *self);
    static void Destroy_ea16f7e20(hkpIterativeLinearCastAgent::Self *self);
    static int * linearCast(int *a1, uint32_t *a2, unsigned int a3, int a4, unsigned int a5, uint32_t *a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, unsigned int a15, int a16, int a17, int a18, int a19, int a20, int a21, float *a22, uint32_t *a23, unsigned int a24, unsigned int a25, unsigned int a26, unsigned int a27, g4_int128_t a28, float a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, int a40, float a41, float a42, float a43, float a44, unsigned int a45, unsigned int a46, unsigned int a47, unsigned int a48, g4_int128_t a49, unsigned int a50, int32_t a51, int32_t a52, int32_t a53, uint32_t *a54, unsigned int a55);
    static int * staticLinearCast(unsigned int a1, float *a2, float *a3, float *a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, unsigned int a12, int a13, int a14, int a15, int a16, int a17, int *a18, unsigned int a19, unsigned int a20, unsigned int a21, unsigned int a22, unsigned int a23, g4_int128_t a24, float a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, float a37, float a38, float a39, float a40, unsigned int a41, unsigned int a42, unsigned int a43, unsigned int a44, g4_int128_t a45, int32_t a46, unsigned int a47, int32_t a48, int32_t a49, unsigned int a50, float *a51, int a52, int a53, int a54, int a55, int a56, int a57, unsigned int a58);
    template <typename A1, typename A2, typename A3, typename A4, typename A5> static inline void Destroy(A1 a1, A2, A3, A4, A5) { hkpIterativeLinearCastAgent::Destroy(g4_arg_cast<hkpIterativeLinearCastAgent::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5> static inline int * staticLinearCast_b28(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return staticLinearCast( (unsigned int)(uintptr_t)a1, (float *)(uintptr_t)a2, (float *)(uintptr_t)a3, (float *)(uintptr_t)a4, (int)(intptr_t)a5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, nullptr, 0, 0, 0, 0, 0, (g4_int128_t)0, 0.0f, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, 0, (g4_int128_t)0, 0, 0, 0, 0, 0, nullptr, 0, 0, 0, 0, 0, 0, 0); }
    static int * staticLinearCast_b28(unsigned int a1, float *a2, float *a3, float *a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, unsigned int a12, int a13, int a14, int a15, int a16, int a17, int *a18, unsigned int a19, unsigned int a20, unsigned int a21, unsigned int a22, unsigned int a23, g4_int128_t a24, float a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, float a37, float a38, float a39, float a40, unsigned int a41, unsigned int a42, unsigned int a43, unsigned int a44, g4_int128_t a45, int32_t a46, unsigned int a47, int32_t a48, int32_t a49, unsigned int a50, float *a51, int a52, int a53, int a54, int a55, int a56, int a57, unsigned int a58);
    template <typename A1, typename A2, typename A3, typename A4, typename A5> static inline int * staticLinearCast(A1, A2, A3, A4, A5) { return nullptr; }
};

// hkpBoxBoxAgent (32A-3: sizeof=80, dsize=80, x86_align=16 (Phase2 align=4); _ZTV14hkpBoxBoxAgent @ 0x2099e60, 72B, 16 slots)
class hkpBoxBoxAgent : public hkpIterativeLinearCastAgent {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpBoxBoxAgent() override; // [0] D1=0x16a0270
    int32_t vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) override; // [5] 0x16a0bd0
    int32_t vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) override; // [6] 0x16a1120
    int32_t vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) override; // [8] 0x16a03c0
    int32_t vslot_09_cleanup(void *a0) override; // [9] 0x16a0210
    uint32_t m_data_0c[17]; // +0xc..+0x4f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t m_attemptToFindAllEdges[64];
    static int cleanup(hkpBoxBoxAgent::Self *self, hkpConstraintOwner::Self *a2);
    static void Destroy(hkpBoxBoxAgent::Self *self);
    static uint32_t * createBoxBoxAgent(hkpCdBody::Self *a1, hkpCdBody::Self *a2, int a3, hkpContactMgr::Self *a4);
    static void Destroy_ea16a0360(hkpBoxBoxAgent::Self *self);
    static int processCollision(int a1, const hkTransformf::Self **a2, const hkTransformf::Self **a3, int a4, int a5);
    static int staticGetPenetrations(const hkTransformf::Self **a1, const hkTransformf::Self **a2, int a3, int a4);
    static int getPenetrations(int a1, const hkTransformf::Self **a2, const hkTransformf::Self **a3, int a4, int a5);
    static int initAgentFunc(int a1);
    static int registerAgent(hkpBoxBoxAgent::Self *self);
    static int staticGetClosestPoints(const hkTransformf::Self **a1, const hkTransformf::Self **a2, int a3, int *a4);
    static int getClosestPoints(int a1, const hkTransformf::Self **a2, const hkTransformf::Self **a3, int a4, int *a5);
    template <typename A1, typename A2> static inline int registerAgent(A1 a1, A2) { return hkpBoxBoxAgent::registerAgent(g4_arg_cast<hkpBoxBoxAgent::Self *>(a1)); }
};

// hkpBvAgent (32A-3: sizeof=20, dsize=20, align=4; _ZTV10hkpBvAgent @ 0x209be20, 72B, 16 slots)
class hkpBvAgent : public hkpCollisionAgent {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpBvAgent() override; // [0] D1=0x17053c0
    int32_t vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) override; // [5] 0x1706590
    int32_t vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) override; // [6] 0x1706190
    int32_t vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) override; // [7] 0x1705a30
    int32_t vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) override; // [8] 0x1705dd0
    int32_t vslot_09_cleanup(void *a0) override; // [9] 0x17053e0
    int32_t vslot_10_updateShapeCollectionFilter(const void *a0, const void *a1, const void *a2, void *a3) override; // [10] 0x1705570
    int32_t vslot_11_invalidateTim(const void *a0) override; // [11] 0x1705430
    int32_t vslot_12_warpTime(float a0, float a1, const void *a2) override; // [12] 0x1705470
    int32_t vslot_13_removePoint(uint32_t a0) override; // [13] 0x17054e0
    int32_t vslot_14_commitPotential(uint32_t a0) override; // [14] 0x1705510
    int32_t vslot_15_createZombie(uint32_t a0) override; // [15] 0x1705540
    uint32_t m_data_0c[2]; // +0xc..+0x13
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpBvAgent::Self *self);
    static int cleanup(hkpBvAgent::Self *self, hkpConstraintOwner::Self *a2);
    static int invalidateTim(int a1, int a2);
    static int warpTime(int a1, int64_t a2, int a3);
    static int removePoint(hkpBvAgent::Self *self, uint16_t a2);
    static int commitPotential(hkpBvAgent::Self *self, uint16_t a2);
    static int createZombie(hkpBvAgent::Self *self, uint16_t a2);
    static int updateShapeCollectionFilter(int a1, int *a2, int a3, int a4, int a5);
    static int staticLinearCast(int *a1, int *a2, int *a3, int a4, int a5, int a6, int a7, int a8, int a9, char a10);
    static int linearCast(int a1, int *a2, int *a3, int a4, int a5, int a6, int a7, int a8, int a9, char a10);
    static void Destroy_ea1705d70(hkpBvAgent::Self *self);
    static int processCollision(int a1, int *a2, int *a3, uint32_t *a4, int a5, int a6, char a7);
    static int getClosestPoints(int a1, int *a2, int *a3, uint32_t *a4, int a5, int a6, char a7);
    static int staticGetClosestPoints(int *a1, int *a2, int *a3, int a4, int a5, int a6, char a7);
    static int getPenetrations(int a1, int *a2, int *a3, uint32_t *a4, int a5, int a6, char a7);
    static int staticGetPenetrations(int *a1, int *a2, int *a3, int a4, int a5, int a6, char a7);
    static int Construct(uint32_t *a1, int *a2, int a3, int *a4, int a5);
    static uint32_t * createBvShapeAgent(int *a1, int a2, int *a3, int a4);
    static uint32_t * createShapeBvAgent(int a1, int *a2, int *a3, int a4);
    static int registerAgent(hkpBvAgent::Self *self);
    template <typename A1, typename A2> static inline int registerAgent(A1 a1, A2) { return hkpBvAgent::registerAgent(g4_arg_cast<hkpBvAgent::Self *>(a1)); }
    template <typename A1, typename A2> static inline int getPenetrations(A1 a1, A2 a2) { return hkpBvAgent::getPenetrations(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<char>(0)); }
};

// hkpNullAgent (32A-3: sizeof=12, dsize=12, align=4; _ZTV12hkpNullAgent @ 0x209c1c0, 72B, 16 slots)
class hkpNullAgent : public hkpCollisionAgent {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpNullAgent() override; // [0] D1=0x1711940
    int32_t vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) override; // [5] 0x17118f0
    int32_t vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) override; // [6] 0x1711900
    int32_t vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) override; // [7] 0x1711910
    int32_t vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) override; // [8] 0x1711920
    int32_t vslot_09_cleanup(void *a0) override; // [9] 0x1711930
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void getPenetrations();
    static void getClosestPoints();
    static void linearCast();
    static void processCollision();
    static void cleanup();
    static void Destroy(hkpNullAgent::Self *self);
    static void Destroy_ea1711960(hkpNullAgent::Self *self);
    static void Construct(hkpNullAgent::Self *self);
    static void staticGetClosestPoints();
    static void staticGetPenetrations();
    static void staticLinearCast();
    static void * createNullAgent();
    static void * getNullAgent();
    template <typename A1> static inline void * getNullAgent(A1) { return hkpNullAgent::getNullAgent(); }
};

// hkpBvTreeAgent (32A-3: sizeof=64, dsize=64, x86_align=16 (Phase2 align=4); _ZTV14hkpBvTreeAgent @ 0x209c140, 72B, 16 slots)
class hkpBvTreeAgent : public hkpCollisionAgent {
public:
    struct Self { uint8_t opaque[256]; };
    class LinearCastAabbCastCollector;
    ~hkpBvTreeAgent() override; // [0] D1=0x170c2c0
    int32_t vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) override; // [5] 0x170d7d0
    int32_t vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) override; // [6] 0x170d470
    int32_t vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) override; // [7] 0x170ce90
    int32_t vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) override; // [8] 0x170d870
    int32_t vslot_09_cleanup(void *a0) override; // [9] 0x170bcb0
    int32_t vslot_10_updateShapeCollectionFilter(const void *a0, const void *a1, const void *a2, void *a3) override; // [10] 0x170bf50
    int32_t vslot_11_invalidateTim(const void *a0) override; // [11] 0x170bd10
    int32_t vslot_12_warpTime(float a0, float a1, const void *a2) override; // [12] 0x170bd60
    uint32_t m_data_0c[13]; // +0xc..+0x3f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uint8_t m_useAabbCaching;
    static uint8_t m_useFastUpdate;
    static int cleanup(hkpBvTreeAgent::Self *self, hkpConstraintOwner::Self *a2);
    static int invalidateTim(int a1, int a2);
    static int warpTime(int a1, int64_t a2, int a3);
    static uint32_t * updateShapeCollectionFilter(hkpNullAgent::Self *a1, int a2, uint32_t *a3, uint32_t *a4, int a5);
    static void Destroy(hkpBvTreeAgent::Self *self);
    static void Destroy_ea170c410(hkpBvTreeAgent::Self *self);
    static void Construct(hkpBvTreeAgent::Self *self, hkpContactMgr::Self *a2);
    static hkpBvTreeAgent::Self * createShapeBvAgent(int a1, int a2, int a3, hkpContactMgr::Self *a4);
    static hkpBvTreeAgent::Self * createBvTreeShapeAgent(int a1, int a2, int a3, hkpContactMgr::Self *a4);
    static hkpBvTreeAgent::Self * createBvBvAgent(int a1, int a2, int a3, hkpContactMgr::Self *a4);
    static hkpBvTreeAgent::Self * getUseAabbCaching(hkpBvTreeAgent::Self *self);
    static int setUseAabbCaching(uint8_t a1);
    static int registerAgent(hkpBvTreeAgent::Self *self);
    static int defaultAgentCreate(int a1, int a2, uint32_t *a3, int a4);
    static unsigned int calcAabbLinearCast(const hkTransformf::Self **a1, int a2, int a3, __m128 *a4);
    static int staticLinearCast(const hkTransformf::Self **a1, uint32_t *a2, uint32_t *a3, int a4, int a5);
    static int linearCast(int a1, const hkTransformf::Self **a2, uint32_t *a3, uint32_t *a4, int a5, int a6);
    static int staticCalcAabb(const hkTransformf::Self **a1, int a2, int a3, int a4);
    static int staticGetClosestPoints(const hkTransformf::Self **a1, uint32_t *a2, uint32_t *a3, int a4);
    static int getClosestPoints(int a1, const hkTransformf::Self **a2, uint32_t *a3, uint32_t *a4, int a5);
    static int staticGetPenetrations(const hkTransformf::Self **a1, uint32_t *a2, uint32_t *a3, int a4);
    static int getPenetrations(int a1, const hkTransformf::Self **a2, uint32_t *a3, uint32_t *a4, int a5);
    static int processCollision(hkpNullAgent::Self *a1, const hkTransformf::Self **a2, const hkTransformf::Self **a3, int a4, int a5);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpBvTreeAgent::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkpBvTreeAgent::Destroy(g4_arg_cast<hkpBvTreeAgent::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int64_t>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int warpTime(A1 a1, A2 a2, A3 a3) { return hkpBvTreeAgent::warpTime(g4_arg_cast<int>(a1), g4_arg_cast<int64_t>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpBvTreeAgent::Self *>::value && g4_can_pass<A2, hkpContactMgr::Self *>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2) { hkpBvTreeAgent::Construct(g4_arg_cast<hkpBvTreeAgent::Self *>(a1), g4_arg_cast<hkpContactMgr::Self *>(a2)); }
    template <typename A1, typename A2> static inline int registerAgent(A1 a1, A2) { return hkpBvTreeAgent::registerAgent(g4_arg_cast<hkpBvTreeAgent::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, const hkTransformf::Self **>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline int staticGetClosestPoints(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpBvTreeAgent::staticGetClosestPoints(g4_arg_cast<const hkTransformf::Self **>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, const hkTransformf::Self **>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline int staticGetPenetrations(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpBvTreeAgent::staticGetPenetrations(g4_arg_cast<const hkTransformf::Self **>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, const hkTransformf::Self **>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> static inline int staticLinearCast(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpBvTreeAgent::staticLinearCast(g4_arg_cast<const hkTransformf::Self **>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, const hkTransformf::Self **>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int>::value)), int>::type = 0> static inline int getPenetrations(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpBvTreeAgent::getPenetrations(g4_arg_cast<int>(a1), g4_arg_cast<const hkTransformf::Self **>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, const hkTransformf::Self **>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int>::value)), int>::type = 0> static inline int getClosestPoints(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpBvTreeAgent::getClosestPoints(g4_arg_cast<int>(a1), g4_arg_cast<const hkTransformf::Self **>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, const hkTransformf::Self **>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> static inline int linearCast(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkpBvTreeAgent::linearCast(g4_arg_cast<int>(a1), g4_arg_cast<const hkTransformf::Self **>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, hkpNullAgent::Self *>::value && g4_can_pass<A2, const hkTransformf::Self **>::value && g4_can_pass<A3, const hkTransformf::Self **>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> static inline int processCollision(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpBvTreeAgent::processCollision(g4_arg_cast<hkpNullAgent::Self *>(a1), g4_arg_cast<const hkTransformf::Self **>(a2), g4_arg_cast<const hkTransformf::Self **>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, hkpNullAgent::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int>::value)), int>::type = 0> static inline uint32_t * updateShapeCollectionFilter(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpBvTreeAgent::updateShapeCollectionFilter(g4_arg_cast<hkpNullAgent::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int>(a5)); }
};

// hkpBvCompressedMeshAgent (32A-3: sizeof=64, dsize=64, x86_align=16 (Phase2 align=4); _ZTV24hkpBvCompressedMeshAgent @ 0x209c000, 72B, 16 slots)
class hkpBvCompressedMeshAgent : public hkpBvTreeAgent {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpBvCompressedMeshAgent() override; // [0] D1=0x170b120
    int32_t vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) override; // [7] 0x170abf0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int staticLinearCast(const hkTransformf::Self **a1, int *a2, int a3, int a4, int a5);
    static int linearCast(int a1, const hkTransformf::Self **a2, int *a3, int a4, int a5, int a6);
    static void Destroy(hkpBvCompressedMeshAgent::Self *self);
    static void Destroy_ea170b270(hkpBvCompressedMeshAgent::Self *self);
    static void Construct(hkpBvCompressedMeshAgent::Self *self, hkpContactMgr::Self *a2);
    static hkpBvCompressedMeshAgent::Self * createShapeVsStaticMeshAgent(int a1, int a2, int a3, hkpContactMgr::Self *a4);
    static hkpBvCompressedMeshAgent::Self * createStaticMeshVsShapeAgent(int a1, int a2, int a3, hkpContactMgr::Self *a4);
    static hkpBvCompressedMeshAgent::Self * createStaticMeshVsStaticMeshAgent(uint32_t *a1, int *a2, int a3, hkpContactMgr::Self *a4);
    static int registerAgent(hkpBvCompressedMeshAgent::Self *self);
    template <typename A1, typename A2> static inline int registerAgent(A1 a1, A2) { return hkpBvCompressedMeshAgent::registerAgent(g4_arg_cast<hkpBvCompressedMeshAgent::Self *>(a1)); }
};

// hkpBvTreeStreamAgent (32A-3: sizeof=64, dsize=60, x86_align=16 (Phase2 align=4); _ZTV20hkpBvTreeStreamAgent @ 0x2099ce0, 72B, 16 slots)
class hkpBvTreeStreamAgent : public hkpCollisionAgent {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpBvTreeStreamAgent() override; // [0] D1=0x169c900
    int32_t vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) override; // [5] 0x169be70
    int32_t vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) override; // [6] 0x169bf70
    int32_t vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) override; // [7] 0x169c070
    int32_t vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) override; // [8] 0x169d650
    int32_t vslot_09_cleanup(void *a0) override; // [9] 0x169c480
    int32_t vslot_10_updateShapeCollectionFilter(const void *a0, const void *a1, const void *a2, void *a3) override; // [10] 0x169c4d0
    int32_t vslot_11_invalidateTim(const void *a0) override; // [11] 0x169c5c0
    int32_t vslot_12_warpTime(float a0, float a1, const void *a2) override; // [12] 0x169c5f0
    uint32_t m_data_0c[13]; // +0xc..+0x3f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int getPenetrations(int a1, int a2, int a3, int a4, int a5);
    static int getClosestPoints(int a1, int a2, int a3, int a4, int a5);
    static int linearCast(int a1, int a2, int a3, int a4, int a5, int a6);
    static int cleanup(hkpBvTreeStreamAgent::Self *self, hkpConstraintOwner::Self *a2);
    static int updateShapeCollectionFilter(uint32_t *a1, int a2, uint32_t *a3, int a4, int a5);
    static int invalidateTim(int a1, int a2);
    static int warpTime(int a1, int64_t a2, int a3);
    static void Destroy(hkpBvTreeStreamAgent::Self *self);
    static void Destroy_ea169cb30(hkpBvTreeStreamAgent::Self *self);
    static int Construct(uint32_t *a1, int a2, int a3, int *a4, int a5);
    static uint32_t * createShapeBvAgent(int a1, int a2, int *a3, int a4);
    static uint32_t * dispatchConvexListBvTree(int a1, int a2, int a3, int a4);
    static uint32_t * createBvTreeShapeAgent(int a1, int a2, int *a3, int a4);
    static uint32_t * dispatchBvTreeConvexList(int a1, int a2, int a3, int a4);
    static int registerAgent(hkpBvTreeStreamAgent::Self *self);
    static int registerConvexListAgent(hkpBvTreeStreamAgent::Self *self);
    static int registerMultiRayAgent(hkpBvTreeStreamAgent::Self *self);
    static int processCollision(__m128 *a1, uint32_t *a2, float a3, float a4, float a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, float *a15, float a16, float a17, int a18, int *a19, float a20, float a21, float a22, int a23, float a24, int a25, int a26, int a27, float a28, float a29, float a30, float a31, float a32, float a33, float a34, float a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, int a48, int a49, int a50, int a51, int a52);
    template <typename A1, typename A2> static inline int registerAgent(A1 a1, A2) { return hkpBvTreeStreamAgent::registerAgent(g4_arg_cast<hkpBvTreeStreamAgent::Self *>(a1)); }
};

// hkpCapsuleCapsuleAgent (32A-3: sizeof=20, dsize=20, align=4; _ZTV22hkpCapsuleCapsuleAgent @ 0x209a3a0, 72B, 16 slots)
class hkpCapsuleCapsuleAgent : public hkpIterativeLinearCastAgent {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpCapsuleCapsuleAgent() override; // [0] D1=0x16b4c20
    int32_t vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) override; // [5] 0x16b60f0
    int32_t vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) override; // [6] 0x16b5250
    int32_t vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) override; // [8] 0x16b4d10
    int32_t vslot_09_cleanup(void *a0) override; // [9] 0x16b4bc0
    uint32_t m_data_0c[2]; // +0xc..+0x13
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int cleanup(hkpCapsuleCapsuleAgent::Self *self, hkpConstraintOwner::Self *a2);
    static void Destroy(hkpCapsuleCapsuleAgent::Self *self);
    static void Destroy_ea16b4c40(hkpCapsuleCapsuleAgent::Self *self);
    static int createCapsuleCapsuleAgent(int a1, int a2, int a3, int a4);
    static int processCollision(int a1, int *a2, int *a3, int a4, int *a5);
    static int getClosestPoints(int a1, int *a2, int *a3, int a4, int *a5);
    static int staticGetClosestPoints(int *a1, int *a2, int a3, int *a4);
    static int staticGetPenetrations(int *a1, int *a2, int a3, int a4);
    static int getPenetrations(int a1, int *a2, int *a3, int a4, int a5);
    static int registerAgent(hkpCapsuleCapsuleAgent::Self *self);
    template <typename A1, typename A2> static inline int registerAgent(A1 a1, A2) { return hkpCapsuleCapsuleAgent::registerAgent(g4_arg_cast<hkpCapsuleCapsuleAgent::Self *>(a1)); }
};

// hkpCapsuleTriangleAgent (32A-3: sizeof=40, dsize=40, align=4; _ZTV23hkpCapsuleTriangleAgent @ 0x209baa0, 72B, 16 slots)
class hkpCapsuleTriangleAgent : public hkpIterativeLinearCastAgent {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpCapsuleTriangleAgent() override; // [0] D1=0x16efb00
    int32_t vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) override; // [5] 0x16f0830
    int32_t vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) override; // [6] 0x16f14c0
    int32_t vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) override; // [8] 0x16f1dd0
    int32_t vslot_09_cleanup(void *a0) override; // [9] 0x16efaa0
    uint32_t m_data_0c[7]; // +0xc..+0x27
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int cleanup(hkpCapsuleTriangleAgent::Self *self, hkpConstraintOwner::Self *a2);
    static void Destroy(hkpCapsuleTriangleAgent::Self *self);
    static void Destroy_ea16efcd0(hkpCapsuleTriangleAgent::Self *self);
    static int createCapsuleTriangleAgent(int a1, uint32_t *a2, int a3, int a4);
    static int createTriangleCapsuleAgent(uint32_t *a1, int a2, int a3, int a4);
    static int getPenetrations(int a1, int *a2, int *a3, int a4, int a5);
    static int staticGetPenetrations(int *a1, int *a2, int a3, int a4);
    static int getClosestPoints(int a1, int *a2, int *a3, float *a4, int a5);
    static int processCollision(int a1, int *a2, int *a3, int a4, int a5);
    static int staticGetClosestPoints(int *a1, int *a2, float *a3, int a4);
    static int initAgentFunc(int a1);
    static int initAgentFuncInverse(int a1);
    static int registerAgent(hkpCapsuleTriangleAgent::Self *self);
    static int registerAgent2(hkpCapsuleTriangleAgent::Self *self);
    static int getClosestPointsPublic(int *a1, int *a2, int a3, int a4, int a5, float a6);
    static int getClosestPoint(int *a1, int *a2, float *a3, int a4, int *a5);
    template <typename A1, typename A2> static inline int registerAgent(A1 a1, A2) { return hkpCapsuleTriangleAgent::registerAgent(g4_arg_cast<hkpCapsuleTriangleAgent::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, float *>::value && g4_can_pass<A5, int>::value)), int>::type = 0> static inline int getClosestPoints(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpCapsuleTriangleAgent::getClosestPoints(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<float *>(a4), g4_arg_cast<int>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> static inline int processCollision(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpCapsuleTriangleAgent::processCollision(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
};

// hkpClosestCdPointCollector (32A-4: sizeof=80, dsize=80, x86_align=16 (Phase2 align=4); _ZTV26hkpClosestCdPointCollector @ 0x20998a8, 24B, 4 slots)
class hkpClosestCdPointCollector : public hkpCdPointCollector {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpClosestCdPointCollector() override; // [0] D1=0x169a270
    int32_t vslot_02_addCdPoint(const void *a0) override; // [2] 0x169a290
    int32_t vslot_03_reset() override; // [3] 0x169a230
    uint32_t m_data_08[18]; // +0x8..+0x4f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static hkpClosestCdPointCollector::Self * reset(hkpClosestCdPointCollector::Self *self);
    static void Destroy(hkpClosestCdPointCollector::Self *self);
    static int addCdPoint(int a1, int a2);
    static void Destroy_ea169a340(hkpClosestCdPointCollector::Self *self);
};

// hkpClosestRayHitCollector (32A-4: sizeof=96, dsize=96, x86_align=16 (Phase2 align=4); _ZTV25hkpClosestRayHitCollector @ 0x20990f0, 20B, 3 slots)
class hkpClosestRayHitCollector : public hkpRayHitCollector {
public:
    struct Self { uint8_t opaque[256]; };
    static void operator delete(void *p, size_t nbytes); // HK_MEMORY_ROUTER_BLOCKFREE
    int32_t vslot_00_addRayHit(const void *a0, const void *a1) override; // [0] 0x1690a80
    ~hkpClosestRayHitCollector() override; // [1] D1=0x1690a30
    uint32_t m_data_08[22]; // +0x8..+0x5f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpClosestRayHitCollector::Self *self);
    static int addRayHit(float *a1, int a2, float *a3);
    static void Destroy_ea1690b30(hkpClosestRayHitCollector::Self *self);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, float *>::value)), int>::type = 0> static inline int addRayHit(A1 a1, A2 a2, A3 a3) { return hkpClosestRayHitCollector::addRayHit(g4_arg_cast<float *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<float *>(a3)); }
};

// hkpGskBaseAgent (32A-3: sizeof=48, dsize=48, x86_align=16 (Phase2 align=4); _ZTV15hkpGskBaseAgent @ 0x209a720, 72B, 16 slots)
class hkpGskBaseAgent : public hkpIterativeLinearCastAgent {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpGskBaseAgent() override; // [0] D1=0x16be820
    int32_t vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) override; // [5] 0x16beb70
    int32_t vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) override; // [6] 0x16be8f0
    int32_t vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) override; // [8] 0x16be840
    int32_t vslot_09_cleanup(void *a0) override; // [9] 0x16be880
    int32_t vslot_11_invalidateTim(const void *a0) override; // [11] 0x16be850
    int32_t vslot_12_warpTime(float a0, float a1, const void *a2) override; // [12] 0x16be8a0
    uint32_t m_data_0c[9]; // +0xc..+0x2f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t staticGetClosestPoints;
    static uintptr_t staticGetPenetrations;
    static void Destroy(hkpGskBaseAgent::Self *self);
    static void processCollision();
    static uint32_t * invalidateTim(uint32_t *a1);
    static hkpGskBaseAgent::Self * cleanup(hkpGskBaseAgent::Self *self);
    static int warpTime(int a1, float a2, int a3);
    static int getClosestPoints(int a1, int *a2, int *a3, int a4, int a5);
    static void Destroy_ea16beb10(hkpGskBaseAgent::Self *self);
    static void Construct(hkpGskBaseAgent::Self *self, const hkTransformf::Self **a2, const hkTransformf::Self **a3, hkpContactMgr::Self *a4);
    static float * calcSeparatingNormal(const hkTransformf::Self **self, const hkTransformf::Self **a2, const hkpCdBody::Self *a3, hkpGsk::Self *a4, hkpGsk::Self *a5);
    static char * getClosestPoint(char *a1, uint8_t *a2, int a3, int a4, int a5, int a6);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value)), int>::type = 0> static inline uint32_t * invalidateTim(A1 a1) { return hkpGskBaseAgent::invalidateTim(g4_arg_cast<uint32_t *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, float>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int warpTime(A1 a1, A2 a2, A3 a3) { return hkpGskBaseAgent::warpTime(g4_arg_cast<int>(a1), g4_arg_cast<float>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkpGskBaseAgent::Self *>::value && g4_can_pass<A2, const hkTransformf::Self **>::value && g4_can_pass<A3, const hkTransformf::Self **>::value && g4_can_pass<A4, hkpContactMgr::Self *>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2, A3 a3, A4 a4) { hkpGskBaseAgent::Construct(g4_arg_cast<hkpGskBaseAgent::Self *>(a1), g4_arg_cast<const hkTransformf::Self **>(a2), g4_arg_cast<const hkTransformf::Self **>(a3), g4_arg_cast<hkpContactMgr::Self *>(a4)); }
    template <typename... Args> static inline char * _getClosestPoint(Args... a) { return g4_recovered_call<char *, 6>(&g4r_16bef90, a...); }
};

// hkpGskfAgent (32A-3: sizeof=128, dsize=128, x86_align=16 (Phase2 align=4); _ZTV12hkpGskfAgent @ 0x209aec0, 72B, 16 slots)
class hkpGskfAgent : public hkpGskBaseAgent {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpGskfAgent() override; // [0] D1=0x16d0d20
    int32_t vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) override; // [8] 0x16d1180
    int32_t vslot_09_cleanup(void *a0) override; // [9] 0x16d0e10
    int32_t vslot_13_removePoint(uint32_t a0) override; // [13] 0x16d0e50
    int32_t vslot_14_commitPotential(uint32_t a0) override; // [14] 0x16d0d40
    int32_t vslot_15_createZombie(uint32_t a0) override; // [15] 0x16d0db0
    uint32_t m_data_30[20]; // +0x30..+0x7f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpGskfAgent::Self *self);
    static hkpGskfAgent::Self * commitPotential(hkpGskfAgent::Self *self, uint16_t a2);
    static void createZombie(hkpGskfAgent::Self *self, uint16_t a2);
    static int cleanup(hkpGskfAgent::Self *self, hkpConstraintOwner::Self *a2);
    static hkpGskfAgent::Self * removePoint(hkpGskfAgent::Self *self, uint16_t a2);
    static void Destroy_ea16d0ed0(hkpGskfAgent::Self *self);
    static int initAgentFunc(int a1);
    static int registerAgent(hkpGskfAgent::Self *self);
    static void Construct(hkpGskfAgent::Self *self, const hkTransformf::Self **a2, const hkTransformf::Self **a3, hkpContactMgr::Self *a4);
    static hkpGskfAgent::Self * createGskfAgent(const hkTransformf::Self **a1, const hkTransformf::Self **a2, int a3, hkpContactMgr::Self *a4);
    static int processCollisionNoTim(int a1, int a2, int a3, int a4, int a5, int a6);
    static int processCollision(float *a1, int a2, int a3, int a4, int a5);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpGskfAgent::Self *>::value && g4_can_pass<A2, uint16_t>::value)), int>::type = 0> static inline hkpGskfAgent::Self * commitPotential(A1 a1, A2 a2) { return hkpGskfAgent::commitPotential(g4_arg_cast<hkpGskfAgent::Self *>(a1), g4_arg_cast<uint16_t>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, const hkTransformf::Self **>::value && g4_can_pass<A2, const hkTransformf::Self **>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, hkpContactMgr::Self *>::value)), int>::type = 0> static inline hkpGskfAgent::Self * createGskfAgent(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpGskfAgent::createGskfAgent(g4_arg_cast<const hkTransformf::Self **>(a1), g4_arg_cast<const hkTransformf::Self **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<hkpContactMgr::Self *>(a4)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpGskfAgent::Self *>::value && g4_can_pass<A2, uint16_t>::value)), int>::type = 0> static inline void createZombie(A1 a1, A2 a2) { hkpGskfAgent::createZombie(g4_arg_cast<hkpGskfAgent::Self *>(a1), g4_arg_cast<uint16_t>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpGskfAgent::Self *>::value && g4_can_pass<A2, uint16_t>::value)), int>::type = 0> static inline hkpGskfAgent::Self * removePoint(A1 a1, A2 a2) { return hkpGskfAgent::removePoint(g4_arg_cast<hkpGskfAgent::Self *>(a1), g4_arg_cast<uint16_t>(a2)); }
};

// hkpPredGskfAgent (32A-3: sizeof=128, dsize=128, x86_align=16 (Phase2 align=4); _ZTV16hkpPredGskfAgent @ 0x209b240, 72B, 16 slots)
class hkpPredGskfAgent : public hkpGskfAgent {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpPredGskfAgent() override; // [0] D1=0x16d6de0
    int32_t vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) override; // [8] 0x16d6f20
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpPredGskfAgent::Self *self);
    static void Destroy_ea16d6e00(hkpPredGskfAgent::Self *self);
    static hkpGskfAgent::Self * createPredGskfAgent(const hkTransformf::Self **a1, const hkTransformf::Self **a2, int a3, hkpContactMgr::Self *a4);
    static int processCollision(int a1, const hkTransformf::Self *a2, int a3, int a4, uint32_t *a5);
    static int registerAgent(hkpPredGskfAgent::Self *self);
    template <typename A1, typename A2> static inline int registerAgent(A1 a1, A2) { return hkpPredGskfAgent::registerAgent(g4_arg_cast<hkpPredGskfAgent::Self *>(a1)); }
};

// hkpConvexListAgent (32A-3: sizeof=128, dsize=128, x86_align=16 (Phase2 align=4); _ZTV18hkpConvexListAgent @ 0x209b7a0, 72B, 16 slots)
class hkpConvexListAgent : public hkpPredGskfAgent {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpConvexListAgent() override; // [0] D1=0x16e9800
    int32_t vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) override; // [5] 0x16ea7d0
    int32_t vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) override; // [6] 0x16eab30
    int32_t vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) override; // [7] 0x16ea400
    int32_t vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) override; // [8] 0x16eb450
    int32_t vslot_09_cleanup(void *a0) override; // [9] 0x16e9e80
    int32_t vslot_10_updateShapeCollectionFilter(const void *a0, const void *a1, const void *a2, void *a3) override; // [10] 0x16e9f00
    int32_t vslot_11_invalidateTim(const void *a0) override; // [11] 0x16e9d10
    int32_t vslot_12_warpTime(float a0, float a1, const void *a2) override; // [12] 0x16e9d60
    int32_t vslot_13_removePoint(uint32_t a0) override; // [13] 0x16e9dc0
    int32_t vslot_14_commitPotential(uint32_t a0) override; // [14] 0x16e9e00
    int32_t vslot_15_createZombie(uint32_t a0) override; // [15] 0x16e9e40
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpConvexListAgent::Self *self);
    static uint32_t * invalidateTim(int a1, int a2);
    static int warpTime(int a1, float a2, int64_t a3);
    static hkpGskfAgent::Self * removePoint(hkpConvexListAgent::Self *self, uint16_t a2);
    static hkpGskfAgent::Self * commitPotential(hkpConvexListAgent::Self *self, uint16_t a2);
    static void createZombie(hkpConvexListAgent::Self *self, uint16_t a2);
    static int cleanup(hkpConvexListAgent::Self *self, hkpConstraintOwner::Self *a2);
    static void updateShapeCollectionFilter(int a1, int a2, uint32_t *a3, int a4, int a5);
    static int staticLinearCast(int a1, uint32_t *a2, int a3, int a4, int a5);
    static int linearCast(int a1, int a2, uint32_t *a3, int a4, int a5, int a6);
    static void Destroy_ea16ea600(hkpConvexListAgent::Self *self);
    static int staticGetPenetrations(int a1, uint32_t *a2, int a3, int a4);
    static int getPenetrations(int a1, int a2, uint32_t *a3, int a4, int a5);
    static int staticGetClosestPoints(int a1, uint32_t *a2, int a3, uint32_t *a4);
    static int getClosestPoints(int a1, int a2, uint32_t *a3, int a4, uint32_t *a5);
    static int Construct(hkpGskfAgent::Self *a1, const hkTransformf::Self **a2, const hkTransformf::Self **a3, int *a4, hkpContactMgr::Self *a5);
    static hkpGskfAgent::Self * createConvexConvexListAgent(const hkTransformf::Self **a1, const hkTransformf::Self **a2, hkpContactMgr::Self *a3, hkpContactMgr::Self *a4);
    static hkpGskfAgent::Self * createConvexListConvexAgent(const hkTransformf::Self **a1, const hkTransformf::Self **a2, int a3, hkpContactMgr::Self *a4);
    static hkpGskfAgent::Self * createConvexListConvexListAgent(const hkTransformf::Self **a1, const hkTransformf::Self **a2, int a3, hkpContactMgr::Self *a4);
    static int registerAgent(hkpConvexListAgent::Self *self);
    static int switchToStreamMode(hkpConvexListAgent::Self *self, hkpConstraintOwner::Self *a2);
    static int switchToGskMode(hkpConvexListAgent::Self *self, hkpConstraintOwner::Self *a2);
    static int processCollision(hkpConvexListAgent::Self *a1, int64_t a2, int a3, int a4);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpConvexListAgent::Self *>::value && g4_can_pass<A2, uint16_t>::value)), int>::type = 0> static inline hkpGskfAgent::Self * removePoint(A1 a1, A2 a2) { return hkpConvexListAgent::removePoint(g4_arg_cast<hkpConvexListAgent::Self *>(a1), g4_arg_cast<uint16_t>(a2)); }
    template <typename A1, typename A2> static inline int registerAgent(A1 a1, A2) { return hkpConvexListAgent::registerAgent(g4_arg_cast<hkpConvexListAgent::Self *>(a1)); }
};

// hkpFlagCdBodyPairCollector (32A-4: sizeof=8, dsize=8, align=4; _ZTV26hkpFlagCdBodyPairCollector @ 0x209c218, 24B, 4 slots)
class hkpFlagCdBodyPairCollector : public hkpCdBodyPairCollector {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpFlagCdBodyPairCollector() override; // [0] D1=0x1711ab0
    int32_t vslot_02_addCdBodyPair(const void *a0, const void *a1) override; // [2] 0x1711ad0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpFlagCdBodyPairCollector::Self *self);
    static hkpFlagCdBodyPairCollector::Self * addCdBodyPair(hkpFlagCdBodyPairCollector::Self *self);
    static void Destroy_ea1711ae0(hkpFlagCdBodyPairCollector::Self *self);
};

// hkpListAgent (32A-3: sizeof=28, dsize=28, align=4; _ZTV12hkpListAgent @ 0x209b000, 72B, 16 slots)
class hkpListAgent : public hkpCollisionAgent {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpListAgent() override; // [0] D1=0x16d1a70
    int32_t vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) override; // [5] 0x16d23a0
    int32_t vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) override; // [6] 0x16d1fe0
    int32_t vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) override; // [7] 0x16d21a0
    int32_t vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) override; // [8] 0x16d1640
    int32_t vslot_09_cleanup(void *a0) override; // [9] 0x16d1400
    int32_t vslot_10_updateShapeCollectionFilter(const void *a0, const void *a1, const void *a2, void *a3) override; // [10] 0x16d14d0
    int32_t vslot_11_invalidateTim(const void *a0) override; // [11] 0x16d1450
    int32_t vslot_12_warpTime(float a0, float a1, const void *a2) override; // [12] 0x16d1480
    uint32_t m_data_0c[4]; // +0xc..+0x1b
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int cleanup(hkpListAgent::Self *self, hkpConstraintOwner::Self *a2);
    static int invalidateTim(int a1, int a2);
    static int warpTime(int a1, int64_t a2, int a3);
    static int updateShapeCollectionFilter(int a1, int a2, int *a3, int a4, int a5);
    static hkLifoAllocator::Self * processCollision(int a1, int a2, int *a3, int a4);
    static void Destroy(hkpListAgent::Self *self);
    static void Destroy_ea16d1bc0(hkpListAgent::Self *self);
    static int initAgentFunc(int a1);
    static int initAgentFuncInverse(int a1);
    static int registerAgent(hkpListAgent::Self *self);
    static int Construct(uint32_t *a1, int a2, int a3, uint32_t *a4, int a5);
    static uint32_t * createListBAgent(int a1, int a2, uint32_t *a3, int a4);
    static uint32_t * createListAAgent(int a1, int a2, uint32_t *a3, int a4);
    static int staticGetClosestPoints(int a1, uint32_t *a2, int a3, int a4);
    static int getClosestPoints(int a1, int a2, uint32_t *a3, int a4, int a5);
    static int staticLinearCast(int a1, uint32_t *a2, float *a3, int a4, int a5);
    static int linearCast(int a1, int a2, uint32_t *a3, float *a4, int a5, int a6);
    static int staticGetPenetrations(int a1, uint32_t *a2, int a3, int a4);
    static int getPenetrations(int a1, int a2, uint32_t *a3, int a4, int a5);
    template <typename A1, typename A2> static inline int registerAgent(A1 a1, A2) { return hkpListAgent::registerAgent(g4_arg_cast<hkpListAgent::Self *>(a1)); }
};

// hkpMoppAgent (32A-3: sizeof=64, dsize=64, x86_align=16 (Phase2 align=4); _ZTV12hkpMoppAgent @ 0x209a9c0, 72B, 16 slots)
class hkpMoppAgent : public hkpBvTreeAgent {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpMoppAgent() override; // [0] D1=0x16c8cb0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int staticLinearCast(const hkTransformf::Self **a1, const hkTransformf::Self **a2, float *a3, float a4, float a5, float a6, float a7, float a8, float a9, float a10, float a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, float a28, float a29, float a30, float a31, float a32, float a33, float a34, float a35, float a36, float a37, float a38, float a39, float *a40, const hkTransformf::Self **a41, const hkTransformf::Self **a42);
    static void Destroy(hkpMoppAgent::Self *self);
    static void Destroy_ea16c8e00(hkpMoppAgent::Self *self);
    static void Construct(hkpMoppAgent::Self *self, hkpContactMgr::Self *a2);
    static hkpMoppAgent::Self * createBvBvAgent(int a1, int a2, int a3, hkpContactMgr::Self *a4);
    static int registerAgent(hkpMoppAgent::Self *self);
    template <typename A1, typename A2> static inline int registerAgent(A1 a1, A2) { return hkpMoppAgent::registerAgent(g4_arg_cast<hkpMoppAgent::Self *>(a1)); }
};

// hkpMoppAssembler (32A-4: sizeof=8, dsize=8, align=4; _ZTV16hkpMoppAssembler @ 0x20b2380, 44B, 9 slots)
class hkpMoppAssembler : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpMoppAssembler() override; // [0] D1=0x1b06250
    virtual int32_t vslot_05_getNumSplittingPlaneDirections() const = 0; // [5] pure
    virtual int32_t vslot_06_getSplittingPlaneDirections() const = 0; // [6] pure
    virtual int32_t vslot_07_assemble(void *a0, void *a1, int32_t a2) = 0; // [7] pure
    virtual int32_t vslot_08_getScaleInfo(void *a0, void *a1) = 0; // [8] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpMoppAssembler::Self *self);
    static void Destroy_ea1b063e0(hkpMoppAssembler::Self *self);
    template <typename A1, typename A2> static inline void Destroy_ea1b063e0(A1 a1, A2) { hkpMoppAssembler::Destroy_ea1b063e0(g4_arg_cast<hkpMoppAssembler::Self *>(a1)); }
};

// hkpMoppCodeGenerator (32A-4: sizeof=32, dsize=32, align=4; _ZTV20hkpMoppCodeGenerator @ 0x20b24d8, 28B, 5 slots)
class hkpMoppCodeGenerator : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpMoppCodeGenerator() override; // [0] D1=0x1b0fd60
    uint32_t m_data_08[6]; // +0x8..+0x1f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpMoppCodeGenerator::Self *self);
    static void Destroy_ea1b0fe00(hkpMoppCodeGenerator::Self *self);
    static void Construct(hkpMoppCodeGenerator::Self *self, int a2);
    static int resize(hkpMoppCodeGenerator::Self *self);
    static void validateJumpCommands();
    static int compileCode(hkpMoppCodeGenerator::Self *self);
    template <typename A1> static inline void validateJumpCommands(A1) { hkpMoppCodeGenerator::validateJumpCommands(); }
};

// hkpMoppCostFunction (32A-4: sizeof=32, dsize=32, align=4; _ZTV19hkpMoppCostFunction @ 0x20b22e8, 28B, 5 slots)
class hkpMoppCostFunction : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    struct hkpMoppSplitCostParams {
        struct Self { uint8_t opaque[256]; };
        static uint32_t * Construct(uint32_t *a1);
        template <typename A1, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value)), int>::type = 0> static inline uint32_t * Construct(A1 a1) { return hkpMoppCostFunction::hkpMoppSplitCostParams::Construct(g4_arg_cast<uint32_t *>(a1)); }
    };
    ~hkpMoppCostFunction() override; // [0] D1=0x1b05260
    uint32_t m_data_08[6]; // +0x8..+0x1f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpMoppCostFunction::Self *self);
    static void Destroy_ea1b05280(hkpMoppCostFunction::Self *self);
    static hkpMoppCostFunction::Self * updateParams(hkpMoppCostFunction::Self *self, const hkpMoppCostFunction::hkpMoppSplitCostParams::Self *a2);
    static void Construct(hkpMoppCostFunction::Self *self, const hkpMoppCostFunction::hkpMoppSplitCostParams::Self *a2);
};

// hkpMoppDefaultAssembler (32A-4: sizeof=128, dsize=117, x86_align=16 (Phase2 align=4); _ZTV23hkpMoppDefaultAssembler @ 0x20b23c0, 44B, 9 slots)
class hkpMoppDefaultAssembler : public hkpMoppAssembler {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpMoppDefaultAssembler() override; // [0] D1=0x1b06310
    int32_t vslot_05_getNumSplittingPlaneDirections() const override; // [5] 0x1b06270
    int32_t vslot_06_getSplittingPlaneDirections() const override; // [6] 0x1b06280
    int32_t vslot_07_assemble(void *a0, void *a1, int32_t a2) override; // [7] 0x1b0df90
    int32_t vslot_08_getScaleInfo(void *a0, void *a1) override; // [8] 0x1b06290
    uint32_t m_data_08[30]; // +0x8..+0x7f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int getNumSplittingPlaneDirections();
    static int getSplittingPlaneDirections(hkpMoppDefaultAssembler::Self *self);
    static int getScaleInfo(int a1, int a2, float *a3);
    static void Destroy(hkpMoppDefaultAssembler::Self *self);
    static void Destroy_ea1b06380(hkpMoppDefaultAssembler::Self *self);
    static int updateParams(int a1, int a2);
    static int Construct(int a1, int a2, int a3, int a4);
    static int releaseNode(int a1, int a2);
    static bool * shouldAssemble(bool *a1, int a2, int a3, uint32_t *a4);
    static int calcRescaleBits(int a1, int a2, int a3);
    static int recalcRescale(int a1, uint32_t *a2, uint32_t *a3, int a4);
    static int preCalcScale(int a1, int a2, uint32_t *a3, uint32_t *a4);
    static int * fixScale(int a1, int *a2);
    static int calcTermCut(int a1, int a2, int a3);
    static int calcTerminalIdsForChunks(int a1, int a2, int a3, int a4);
    static unsigned int calcReoffset(int a1, int a2, int a3, int a4);
    static unsigned int initTopDown(int a1, int a2, uint32_t *a3, uint32_t *a4, int a5);
    static int addProperty(hkpMoppDefaultAssembler::Self *self, char a2, int a3);
    static int addJumpChunk(hkpMoppDefaultAssembler::Self *self, int a2);
    static int addDataOffset(hkpMoppDefaultAssembler::Self *self, int16_t a2, int16_t a3);
    static hkpMoppCodeGenerator::Self * addRescale(int a1, uint32_t *a2);
    static int addTermIdOffset(hkpMoppDefaultAssembler::Self *self, unsigned int a2);
    static hkpMoppCodeGenerator::Self * addCut(int a1, int a2, int a3);
    static int checkAndAddProperties(hkpMoppDefaultAssembler::Self *a1, uint32_t *a2, int a3, int a4);
    static int addTerminals(hkpMoppDefaultAssembler::Self *a1, int a2, int a3, int a4);
    static int addJump(hkpMoppDefaultAssembler::Self *self, unsigned int a2);
    static hkpMoppCodeGenerator::Self * addSplit(hkpMoppDefaultAssembler::Self *a1, int a2, int a3, int a4, unsigned int a5, unsigned int a6);
    static char getSplitCode(hkpMoppDefaultAssembler::Self *self, const hkVector4f::Self *a2);
    static int findPlanes(__m128i a1, __m128i a2, float *a3, int a4, uint32_t *a5, int *a6, int *a7);
    static int preCalcCutPositions(__m128i a1, __m128i a2, hkpMoppDefaultAssembler::Self *a3, int a4, uint32_t *a5, uint32_t *a6);
    static int assembleCutAndTerminalCommand(hkpMoppDefaultAssembler::Self *a1, int a2, int a3, int a4);
    static int assembleNonTerminalCommand(__m128i a1, __m128i a2, hkpMoppDefaultAssembler::Self *a3, int a4, int a5, uint32_t *a6, uint32_t *a7);
    static int assemblesubNode(__m128i a1, __m128i a2, hkpMoppDefaultAssembler::Self *a3, int *a4, uint32_t *a5, uint32_t *a6);
    static int calcChunkPoints(__m128i a1, __m128i a2, hkpMoppDefaultAssembler::Self *a3, int a4, uint32_t *a5, uint32_t *a6, hkMemoryAllocator::Self *a7);
    static int assembleJumpChunkCommand(hkpMoppDefaultAssembler::Self *a1, int a2);
    static hkMemoryAllocator::Self * assembleSubNodeIntoChunks(__m128i a1, __m128i a2, hkpMoppDefaultAssembler::Self *a3, uint32_t *a4, uint32_t *a5, int a6, int a7, hkMemoryAllocator::Self *a8, int a9, int a10, int a11, int a12, hkpMoppCodeGenerator::Self *a13, int a14, int a15, int a16);
    static uint32_t * assemble(uint32_t *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> static inline hkMemoryAllocator::Self * assembleSubNodeIntoChunks(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkpMoppDefaultAssembler::assembleSubNodeIntoChunks(g4_arg_cast<__m128i>(a1), g4_arg_cast<__m128i>(a2), g4_arg_cast<hkpMoppDefaultAssembler::Self *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(0), g4_arg_cast<hkMemoryAllocator::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<hkpMoppCodeGenerator::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline int assemblesubNode(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpMoppDefaultAssembler::assemblesubNode(g4_arg_cast<__m128i>(a1), g4_arg_cast<__m128i>(a2), g4_arg_cast<hkpMoppDefaultAssembler::Self *>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<uint32_t *>(0), g4_arg_cast<uint32_t *>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5> static inline int calcChunkPoints(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpMoppDefaultAssembler::calcChunkPoints(g4_arg_cast<__m128i>(a1), g4_arg_cast<__m128i>(a2), g4_arg_cast<hkpMoppDefaultAssembler::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint32_t *>(0), g4_arg_cast<hkMemoryAllocator::Self *>(0)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline int preCalcCutPositions(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpMoppDefaultAssembler::preCalcCutPositions(g4_arg_cast<__m128i>(a1), g4_arg_cast<__m128i>(a2), g4_arg_cast<hkpMoppDefaultAssembler::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(0), g4_arg_cast<uint32_t *>(0)); }
};

// hkpMoppNodeMgr (32A-4: sizeof=8, dsize=8, align=4; _ZTV14hkpMoppNodeMgr @ 0x20b2420, 36B, 7 slots)
class hkpMoppNodeMgr : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpMoppNodeMgr() override; // [0] D1=0x1b0dfc0
    virtual int32_t vslot_05_releaseNode(void *a0) = 0; // [5] pure
    virtual int32_t vslot_06_getFreeNodes() = 0; // [6] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpMoppNodeMgr::Self *self);
    static void Destroy_ea1b0e120(hkpMoppNodeMgr::Self *self);
};

// hkpMoppSplitter (32A-4: sizeof=8, dsize=8, align=4; _ZTV15hkpMoppSplitter @ 0x20b2460, 40B, 8 slots)
class hkpMoppSplitter : public hkpMoppNodeMgr {
public:
    struct Self { uint8_t opaque[256]; };
    struct hkpMoppSplitParams {
        struct Self { uint8_t opaque[256]; };
        static int Construct(int a1, int a2);
        template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2) { return hkpMoppSplitter::hkpMoppSplitParams::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    };
    ~hkpMoppSplitter() override; // [0] D1=0x1b0dfe0
    virtual int32_t vslot_07_buildTree(void *a0, void *a1, void *a2, const void *a3, void *a4) = 0; // [7] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpMoppSplitter::Self *self);
    static void Destroy_ea1b0e0c0(hkpMoppSplitter::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpMoppSplitter::Self *>::value)), int>::type = 0> static inline void Destroy_ea1b0e0c0(A1 a1) { hkpMoppSplitter::Destroy_ea1b0e0c0(g4_arg_cast<hkpMoppSplitter::Self *>(a1)); }
};

// hkpMoppDefaultSplitter (32A-4: sizeof=60, dsize=60, align=4; _ZTV22hkpMoppDefaultSplitter @ 0x20b24a0, 40B, 8 slots)
class hkpMoppDefaultSplitter : public hkpMoppSplitter {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpMoppDefaultSplitter() override; // [0] D1=0x1b0e000
    int32_t vslot_05_releaseNode(void *a0) override; // [5] 0x1b0e030
    int32_t vslot_06_getFreeNodes() override; // [6] 0x1b0e020
    int32_t vslot_07_buildTree(void *a0, void *a1, void *a2, const void *a3, void *a4) override; // [7] 0x1b0fb10
    uint32_t m_data_08[13]; // +0x8..+0x3b
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpMoppDefaultSplitter::Self *self);
    static int getFreeNodes(hkpMoppDefaultSplitter::Self *self);
    static int releaseNode(uint32_t *a1, int a2);
    static void Destroy_ea1b0e060(hkpMoppDefaultSplitter::Self *self);
    static void Construct(hkpMoppDefaultSplitter::Self *self);
    static int findSplittingPlanePositions(uint32_t *a1, int a2, int a3, float **a4, float *a5, int a6);
    static int * createTerminal(int a1, int a2, unsigned int **a3);
    static int * createNode(hkpMoppDefaultSplitter::Self *self);
    static int resortAxis(int a1, int a2, int *a3, int a4);
    static uint32_t * groupPrimitives(__m128i a1, int a2, unsigned int *a3, int a4, int a5, unsigned int *a6, uint32_t *a7);
    static int split(hkpMoppDefaultSplitter::Self *a1, uint32_t *a2, unsigned int **a3, int a4, int a5);
    static int buildTree(hkpMoppDefaultSplitter::Self *a1, int a2, int a3, int a4, int a5, int *a6);
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, int>::value && std::is_same<A3, int *>::value && std::is_same<A4, int>::value), int>::type = 0> static inline int resortAxis(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpMoppDefaultSplitter::resortAxis(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpMoppDefaultSplitter::Self *>::value)), int>::type = 0> static inline void Destroy_ea1b0e060(A1 a1) { hkpMoppDefaultSplitter::Destroy_ea1b0e060(g4_arg_cast<hkpMoppDefaultSplitter::Self *>(a1)); }
    template <typename A1> static inline int split(A1 a1) { return hkpMoppDefaultSplitter::split(g4_arg_cast<hkpMoppDefaultSplitter::Self *>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<unsigned int **>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> static inline uint32_t * groupPrimitives(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkpMoppDefaultSplitter::groupPrimitives(g4_arg_cast<__m128i>(a1), g4_arg_cast<int>(a2), g4_arg_cast<unsigned int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<unsigned int *>(a6), g4_arg_cast<uint32_t *>(0)); }
};

// hkpMoppModifier (32A-4: sizeof=4, dsize=4, align=4; _ZTV15hkpMoppModifier @ 0x2099510, 24B, 4 slots)
class hkpMoppModifier {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~hkpMoppModifier(); // [0] D1=0x1697220
    virtual G4HkBoolSret vslot_mm_shouldTerminalBeRemoved(uint32_t a0, const void *a1) = 0; // [2] pure
    virtual int32_t vslot_mm_addTerminalRemoveInfo(int32_t a0) = 0; // [3] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpMoppModifier::Self *self);
    static void Destroy_ea1697290(hkpMoppModifier::Self *self);
};

// hkpMoppShapeMediator (32A-4: sizeof=16, dsize=16, align=4; _ZTV20hkpMoppShapeMediator @ 0x20b22a0, 56B, 12 slots)
class hkpMoppShapeMediator : public hkpMoppMediator {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpMoppShapeMediator() override; // [0] D1=0x1b04d60
    int32_t vslot_05_setSplittingPlaneDirections(const void *a0, int32_t a1) override; // [5] 0x1b04d90
    int32_t vslot_06_getNumPrimitives() override; // [6] 0x1b04e50
    int32_t vslot_07_getPrimitives(void *a0) override; // [7] 0x1b04dc0
    int32_t vslot_08_projectPrimitives(const void *a0, int32_t a1, void *a2, int32_t a3, void *a4, void *a5) override; // [8] 0x1b05060
    int32_t vslot_09_findExtents(const void *a0, int32_t a1, const void *a2, int32_t a3, void *a4, void *a5) override; // [9] 0x1b05170
    int32_t vslot_10_splitPrimitive(const void *a0, const void *a1, float a2, int32_t a3, void *a4) override; // [10] 0x1b04e20
    int32_t vslot_11_getPrimitiveProperties(const void *a0, void *a1) override; // [11] 0x1b04da0
    uint32_t m_data_08[2]; // +0x8..+0xf
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpMoppShapeMediator::Self *self);
    static void setSplittingPlaneDirections();
    static int getPrimitiveProperties(int a1, int a2, uint32_t *a3);
    static int getPrimitives(int a1, int *a2);
    static uint32_t * splitPrimitive(int a1, uint32_t *a2, int a3, int a4, int a5, uint32_t *a6);
    static int getNumPrimitives(hkpMoppShapeMediator::Self *self);
    static void Destroy_ea1b04e60(hkpMoppShapeMediator::Self *self);
    static void Construct(hkpMoppShapeMediator::Self *self, const hkpShapeContainer::Self *a2);
    static float * projectPrimitive(int a1, uint32_t *a2, float *a3, int a4, float *a5, float *a6, int a7, float a8, float a9, float a10, float a11);
    static float * projectPrimitives(int a1, float *a2, int a3, int a4, int a5, float *a6, float *a7);
    static float * findExtents(int a1, float *a2, int a3, uint32_t *a4, int a5, float *a6, float *a7);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> static inline int getPrimitiveProperties(A1 a1, A2 a2, A3 a3) { return hkpMoppShapeMediator::getPrimitiveProperties(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3)); }
};

// hkpMultiSphereAgent (32A-3: sizeof=56, dsize=56, align=4; _ZTV19hkpMultiSphereAgent @ 0x209ae60, 72B, 16 slots)
class hkpMultiSphereAgent : public hkpCollisionAgent {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpMultiSphereAgent() override; // [0] D1=0x16cf0e0
    int32_t vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) override; // [5] 0x16d0100
    int32_t vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) override; // [6] 0x16cfc60
    int32_t vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) override; // [7] 0x16cf600
    int32_t vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) override; // [8] 0x16d0330
    int32_t vslot_09_cleanup(void *a0) override; // [9] 0x16cefd0
    uint32_t m_data_0c[11]; // +0xc..+0x37
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int cleanup(hkpMultiSphereAgent::Self *self, hkpConstraintOwner::Self *a2);
    static void Destroy(hkpMultiSphereAgent::Self *self);
    static void Destroy_ea16cf230(hkpMultiSphereAgent::Self *self);
    static uint32_t * staticGetClosestPoints(int *a1, int a2, uint32_t *a3, int a4);
    static int linearCast(int a1, int *a2, int a3, int a4, int a5, int a6);
    static uint32_t * staticLinearCast(int *a1, int a2, uint32_t *a3, int a4, int a5);
    static uint32_t * getClosestPoints(int a1, int *a2, int a3, int a4, int a5);
    static uint32_t * staticGetPenetrations(int *a1, int a2, uint32_t *a3, int a4);
    static uint32_t * getPenetrations(int a1, int *a2, int a3, int a4, uint8_t *a5);
    static uint32_t * processCollision(int a1, int *a2, int a3, int a4, int a5);
    static int registerAgent(hkpMultiSphereAgent::Self *self);
    static float * Construct(uint32_t *a1, int *a2, int a3, uint32_t *a4, int a5);
    static uint32_t * createListAAgent(int *a1, int a2, uint32_t *a3, int a4);
    static uint32_t * createListBAgent(int a1, int *a2, uint32_t *a3, int a4);
    template <typename A1, typename A2> static inline int registerAgent(A1 a1, A2) { return hkpMultiSphereAgent::registerAgent(g4_arg_cast<hkpMultiSphereAgent::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint8_t *>::value)), int>::type = 0> static inline uint32_t * getPenetrations(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpMultiSphereAgent::getPenetrations(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint8_t *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> static inline uint32_t * staticLinearCast(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpMultiSphereAgent::staticLinearCast(g4_arg_cast<int *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
};

// hkpMultiSphereTriangleAgent (32A-3: sizeof=44, dsize=44, align=4; _ZTV27hkpMultiSphereTriangleAgent @ 0x209b460, 72B, 16 slots)
class hkpMultiSphereTriangleAgent : public hkpIterativeLinearCastAgent {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpMultiSphereTriangleAgent() override; // [0] D1=0x16db6e0
    int32_t vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) override; // [5] 0x16dc320
    int32_t vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) override; // [6] 0x16dd720
    int32_t vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) override; // [8] 0x16dded0
    int32_t vslot_09_cleanup(void *a0) override; // [9] 0x16db670
    uint32_t m_data_0c[8]; // +0xc..+0x2b
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int cleanup(hkpMultiSphereTriangleAgent::Self *self, hkpConstraintOwner::Self *a2);
    static void Destroy(hkpMultiSphereTriangleAgent::Self *self);
    static void Destroy_ea16db8b0(hkpMultiSphereTriangleAgent::Self *self);
    static uint32_t * createMultiSphereTriangleAgent(int a1, uint32_t *a2, int a3, int a4);
    static uint32_t * createTriangleMultiSphereAgent(uint32_t *a1, int a2, int a3, int a4);
    static int getPenetrations(int a1, int *a2, float **a3, int a4, int a5);
    static int staticGetPenetrations(int *a1, float **a2, int a3, int a4);
    static int staticGetClosestPoints(int *a1, float **a2, int a3, int a4);
    static int getClosestPoints(int a1, int *a2, float **a3, int a4, int a5);
    static int processCollision(int a1, int *a2, float **a3, int a4, int *a5);
    static int registerAgent(hkpMultiSphereTriangleAgent::Self *self);
    template <typename A1, typename A2> static inline int registerAgent(A1 a1, A2) { return hkpMultiSphereTriangleAgent::registerAgent(g4_arg_cast<hkpMultiSphereTriangleAgent::Self *>(a1)); }
};

// hkpPhantomAgent (32A-3: sizeof=36, dsize=36, align=4; _ZTV15hkpPhantomAgent @ 0x209a400, 72B, 16 slots)
class hkpPhantomAgent : public hkpCollisionAgent {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpPhantomAgent() override; // [0] D1=0x16b62d0
    int32_t vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) override; // [5] 0x16b6230
    int32_t vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) override; // [6] 0x16b6290
    int32_t vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) override; // [7] 0x16b62b0
    int32_t vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) override; // [8] 0x16b6220
    int32_t vslot_09_cleanup(void *a0) override; // [9] 0x16b61a0
    uint32_t m_data_0c[6]; // +0xc..+0x23
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int cleanup(hkpPhantomAgent::Self *self);
    static void processCollision();
    static int getPenetrations(int a1, int a2, int a3, int a4, int a5);
    static int staticGetPenetrations(int a1, int a2, int a3, int a4);
    static void getClosestPoints();
    static void staticGetClosestPoints();
    static void linearCast();
    static void staticLinearCast();
    static void Destroy(hkpPhantomAgent::Self *self);
    static void Destroy_ea16b62f0(hkpPhantomAgent::Self *self);
    static int registerAgent(hkpPhantomAgent::Self *self);
    static void Construct(hkpPhantomAgent::Self *self, const hkpCdBody::Self *a2, const hkpCdBody::Self *a3, hkpContactMgr::Self *a4);
    static hkpPhantomAgent::Self * createPhantomAgent(const hkpCdBody::Self *a1, const hkpCdBody::Self *a2, int a3, hkpContactMgr::Self *a4);
    static int createNoPhantomAgent(uint32_t *a1, uint32_t *a2, int a3);
    template <typename A1, typename A2> static inline int registerAgent(A1 a1, A2) { return hkpPhantomAgent::registerAgent(g4_arg_cast<hkpPhantomAgent::Self *>(a1)); }
};

// hkpRemoveTerminalsMoppModifier (32A-4: sizeof=28, dsize=28, align=4; _ZTV30hkpRemoveTerminalsMoppModifier @ 0x209a280, 60B, 11 slots)
class hkpRemoveTerminalsMoppModifier : public hkReferencedObject, public hkpMoppModifier {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpRemoveTerminalsMoppModifier() override; // [0] D1=0x16b4120
    G4HkBoolSret vslot_mm_shouldTerminalBeRemoved(uint32_t a0, const void *a1) override; // [5] 0x16b4070
    int32_t vslot_mm_addTerminalRemoveInfo(int32_t a0) override; // [6] 0x16b4200
    uint32_t m_data_0c[4]; // +0xc..+0x1b
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static hkpRemoveTerminalsMoppModifier::Self * shouldTerminalBeRemoved(hkpRemoveTerminalsMoppModifier::Self *self, unsigned int a2, const unsigned int *a3);
    static void Destroy(hkpRemoveTerminalsMoppModifier::Self *self);
    static int addTerminalRemoveInfo(hkpRemoveTerminalsMoppModifier::Self *self, int a2);
    static void Destroy_ea16b4300(hkpRemoveTerminalsMoppModifier::Self *self);
    static void Construct(hkpRemoveTerminalsMoppModifier::Self *self, const hkpMoppCode::Self *a2, const hkpShapeContainer::Self *a3, const hkArray<unsigned int, hkContainerHeapAllocator::Self> *a4, int a5, int a6, int a7, float a8, float a9, float a10, float a11, float a12, float a13, float a14, float a15, float a16, float a17, float a18, float a19, float a20, float a21, float a22, float a23);
    static void Construct(hkpRemoveTerminalsMoppModifier::Self *self, const hkpMoppCode::Self *a2, const hkAabb::Self *a3, const hkArray<unsigned int, hkContainerHeapAllocator::Self> *a4);
    static uint8_t * applyRemoveTerminals(hkpRemoveTerminalsMoppModifier::Self *self, hkpMoppCode::Self *a2);
    static int undoRemoveTerminals(hkpRemoveTerminalsMoppModifier::Self *self, hkpMoppCode::Self *a2);
};

// hkpRemoveTerminalsMoppModifier2 (32A-4: sizeof=32, dsize=32, align=4; _ZTV31hkpRemoveTerminalsMoppModifier2 @ 0x209a2c0, 60B, 11 slots)
class hkpRemoveTerminalsMoppModifier2 : public hkpRemoveTerminalsMoppModifier {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpRemoveTerminalsMoppModifier2() override; // [0] D1=0x16b41b0
    G4HkBoolSret vslot_mm_shouldTerminalBeRemoved(uint32_t a0, const void *a1) override; // [5] 0x16b40e0
    uint32_t m_data_1c[1]; // +0x1c..+0x1f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int64_t shouldTerminalBeRemoved(hkpRemoveTerminalsMoppModifier2::Self *self, unsigned int a2, const unsigned int *a3);
    static void Destroy(hkpRemoveTerminalsMoppModifier2::Self *self);
    static void Destroy_ea16b4280(hkpRemoveTerminalsMoppModifier2::Self *self);
    static void Construct(hkpRemoveTerminalsMoppModifier2::Self *self, const hkpMoppCode::Self *a2, const hkBitField::Self *a3);
};

namespace hkpSaveContactPointsUtil {
// hkpSaveContactPointsUtil::EntitySelector (32A-4: sizeof=4, dsize=4, align=4; _ZTVN24hkpSaveContactPointsUtil14EntitySelectorE @ 0x20a42c0, 20B, 3 slots)
class EntitySelector {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~EntitySelector(); // [0] D1=0x1850420
    virtual int32_t vslot_02_isEntitySelected(const void *a0) const = 0; // [2] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpSaveContactPointsUtil::EntitySelector::Self *self);
    static void Destroy_ea1850470(hkpSaveContactPointsUtil::EntitySelector::Self *self);
};
} // namespace hkpSaveContactPointsUtil

// hkpShapeCollectionAgent (32A-3: sizeof=56, dsize=56, align=4; _ZTV23hkpShapeCollectionAgent @ 0x209a780, 72B, 16 slots)
class hkpShapeCollectionAgent : public hkpCollisionAgent {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpShapeCollectionAgent() override; // [0] D1=0x16c1360
    int32_t vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) override; // [5] 0x16c0930
    int32_t vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) override; // [6] 0x16c1100
    int32_t vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) override; // [7] 0x16c0d80
    int32_t vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) override; // [8] 0x16c1230
    int32_t vslot_09_cleanup(void *a0) override; // [9] 0x16c0190
    int32_t vslot_10_updateShapeCollectionFilter(const void *a0, const void *a1, const void *a2, void *a3) override; // [10] 0x16c0290
    int32_t vslot_11_invalidateTim(const void *a0) override; // [11] 0x16c01e0
    int32_t vslot_12_warpTime(float a0, float a1, const void *a2) override; // [12] 0x16c0230
    uint32_t m_data_0c[11]; // +0xc..+0x37
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int cleanup(hkpShapeCollectionAgent::Self *self, hkpConstraintOwner::Self *a2);
    static int invalidateTim(int a1, int a2);
    static int warpTime(int a1, int64_t a2, int a3);
    static int updateShapeCollectionFilter(uint32_t *a1, uint32_t *a2, int a3, int a4, int a5);
    static int staticGetPenetrations(uint32_t *a1, int a2, int a3, int a4);
    static int getPenetrations(int a1, uint32_t *a2, int *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, uint32_t *a11, int a12, char a13);
    static int staticLinearCast(uint32_t *a1, int a2, int a3, int a4, int a5);
    static int linearCast(int a1, uint32_t *a2, int a3, int a4, int a5, int a6, int a7, ...);
    static int staticGetClosestPoints(uint32_t *a1, int a2, int a3, int a4);
    static int getClosestPoints(int a1, uint32_t *a2, int a3, int a4, int a5, int a6, int a7, ...);
    static int processCollision(int a1, uint32_t *a2, int a3, int a4, int a5, int a6, int a7, ...);
    static void Destroy(hkpShapeCollectionAgent::Self *self);
    static void Destroy_ea16c13d0(hkpShapeCollectionAgent::Self *self);
    static int registerAgent(hkpShapeCollectionAgent::Self *self);
    static uint32_t * Construct(uint32_t *a1, uint32_t *a2, int a3, int a4, int a5);
    static uint32_t * createListAAgent(uint32_t *a1, int a2, int a3, int a4);
    static uint32_t * createListBAgent(int a1, uint32_t *a2, int a3, int a4);
    template <typename A1, typename A2> static inline int registerAgent(A1 a1, A2) { return hkpShapeCollectionAgent::registerAgent(g4_arg_cast<hkpShapeCollectionAgent::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5> static inline int getPenetrations(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpShapeCollectionAgent::getPenetrations(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<char>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> static inline uint32_t * Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpShapeCollectionAgent::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> static inline int updateShapeCollectionFilter(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpShapeCollectionAgent::updateShapeCollectionFilter(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5> static inline int getClosestPoints(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpShapeCollectionAgent::getClosestPoints(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> static inline int linearCast(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkpShapeCollectionAgent::linearCast(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5> static inline int processCollision(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpShapeCollectionAgent::processCollision(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
};

// hkpSimpleClosestContactCollector (32A-4: sizeof=48, dsize=48, x86_align=16 (Phase2 align=4); _ZTV32hkpSimpleClosestContactCollector @ 0x209bd08, 24B, 4 slots)
class hkpSimpleClosestContactCollector : public hkpCdPointCollector {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpSimpleClosestContactCollector() override; // [0] D1=0x17052f0
    int32_t vslot_02_addCdPoint(const void *a0) override; // [2] 0x1705310
    int32_t vslot_03_reset() override; // [3] 0x17052c0
    uint32_t m_data_08[10]; // +0x8..+0x2f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static hkpSimpleClosestContactCollector::Self * reset(hkpSimpleClosestContactCollector::Self *self);
    static void Destroy(hkpSimpleClosestContactCollector::Self *self);
    static int addCdPoint(int a1, int a2);
    static void Destroy_ea1705370(hkpSimpleClosestContactCollector::Self *self);
};

// hkpSimpleWorldRayCaster (32A-4: sizeof=64, dsize=64, x86_align=16 (Phase2 align=4); _ZTV23hkpSimpleWorldRayCaster @ 0x20b1d68, 20B, 3 slots)
class hkpSimpleWorldRayCaster : public hkpBroadPhaseCastCollector {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpSimpleWorldRayCaster() override; // [0] D1=0x1aea460
    double vslot_02_addBroadPhaseHandle(const void *a0, int32_t a1) override; // [2] 0x1aea4d0
    uint32_t m_data_04[15]; // +0x4..+0x3f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpSimpleWorldRayCaster::Self *self);
    static void Destroy_ea1aea480(hkpSimpleWorldRayCaster::Self *self);
    static long double addBroadPhaseHandle(hkpSimpleWorldRayCaster::Self *self, const hkpBroadPhaseHandle *a2, int a3);
    static int castRay(uint32_t *a1, int a2, int *a3, int a4, int a5);
    static int castRay(uint32_t *a1, int a2, int *a3, int a4, int a5, int a6);
    static int castRaysFromSinglePoint(uint32_t *a1, int a2, int *a3, int a4, int a5, int a6, int a7);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!(std::is_same<A1, uint32_t *>::value && std::is_same<A2, int>::value && std::is_same<A3, int *>::value && std::is_same<A4, int>::value && std::is_same<A5, int>::value && std::is_same<A6, int>::value), int>::type = 0> static inline int castRay(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkpSimpleWorldRayCaster::castRay(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> static inline int castRaysFromSinglePoint(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return hkpSimpleWorldRayCaster::castRaysFromSinglePoint(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
};

// hkpSphereBoxAgent (32A-3: sizeof=16, dsize=16, align=4; _ZTV17hkpSphereBoxAgent @ 0x2099f20, 72B, 16 slots)
class hkpSphereBoxAgent : public hkpIterativeLinearCastAgent {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpSphereBoxAgent() override; // [0] D1=0x16a11c0
    int32_t vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) override; // [5] 0x16a1f80
    int32_t vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) override; // [6] 0x16a25f0
    int32_t vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) override; // [8] 0x16a14b0
    int32_t vslot_09_cleanup(void *a0) override; // [9] 0x16a1180
    uint32_t m_data_0c[1]; // +0xc..+0xf
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int cleanup(hkpSphereBoxAgent::Self *self, hkpConstraintOwner::Self *a2);
    static void Destroy(hkpSphereBoxAgent::Self *self);
    static void Destroy_ea16a1390(hkpSphereBoxAgent::Self *self);
    static int createSphereBoxAgent(int a1, int a2, int a3, int a4);
    static int createBoxSphereAgent(int a1, int a2, int a3, int a4);
    static int processCollision(int a1, uint32_t *a2, uint32_t *a3, int a4, int *a5);
    static int staticGetPenetrations(uint32_t *a1, uint32_t *a2, int a3, int a4);
    static int getPenetrations(int a1, uint32_t *a2, uint32_t *a3, int a4, int a5);
    static int staticGetClosestPoints(uint32_t *a1, uint32_t *a2, int a3, int *a4);
    static int getClosestPoints(int a1, uint32_t *a2, uint32_t *a3, int a4, int *a5);
    static int registerAgent(hkpSphereBoxAgent::Self *self);
    template <typename A1, typename A2> static inline int registerAgent(A1 a1, A2) { return hkpSphereBoxAgent::registerAgent(g4_arg_cast<hkpSphereBoxAgent::Self *>(a1)); }
};

// hkpSphereCapsuleAgent (32A-3: sizeof=16, dsize=16, align=4; _ZTV21hkpSphereCapsuleAgent @ 0x209a6c0, 72B, 16 slots)
class hkpSphereCapsuleAgent : public hkpIterativeLinearCastAgent {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpSphereCapsuleAgent() override; // [0] D1=0x16bc090
    int32_t vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) override; // [5] 0x16bcea0
    int32_t vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) override; // [6] 0x16bdbd0
    int32_t vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) override; // [8] 0x16bd590
    int32_t vslot_09_cleanup(void *a0) override; // [9] 0x16bc050
    uint32_t m_data_0c[1]; // +0xc..+0xf
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int cleanup(hkpSphereCapsuleAgent::Self *self, hkpConstraintOwner::Self *a2);
    static void Destroy(hkpSphereCapsuleAgent::Self *self);
    static void Destroy_ea16bc260(hkpSphereCapsuleAgent::Self *self);
    static int createSphereCapsuleAgent(int a1, int a2, int a3, int a4);
    static int createCapsuleSphereAgent(int a1, int a2, int a3, int a4);
    static int staticGetPenetrations(int *a1, int *a2, int a3, int a4);
    static int getPenetrations(int a1, int *a2, int *a3, int a4, int a5);
    static int staticGetClosestPoints(uint32_t *a1, uint32_t *a2, int a3, int *a4);
    static int processCollision(int a1, int *a2, int *a3, int a4, int *a5);
    static int getClosestPoints(int a1, uint32_t *a2, uint32_t *a3, int a4, int *a5);
    static int registerAgent(hkpSphereCapsuleAgent::Self *self);
    static int getClosestPoint(int *a1, int *a2, int a3, float *a4);
    template <typename A1, typename A2> static inline int registerAgent(A1 a1, A2) { return hkpSphereCapsuleAgent::registerAgent(g4_arg_cast<hkpSphereCapsuleAgent::Self *>(a1)); }
};

// hkpSphereSphereAgent (32A-3: sizeof=16, dsize=16, align=4; _ZTV20hkpSphereSphereAgent @ 0x209b520, 72B, 16 slots)
class hkpSphereSphereAgent : public hkpIterativeLinearCastAgent {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpSphereSphereAgent() override; // [0] D1=0x16e4050
    int32_t vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) override; // [5] 0x16e41c0
    int32_t vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) override; // [6] 0x16e4550
    int32_t vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) override; // [8] 0x16e4200
    int32_t vslot_09_cleanup(void *a0) override; // [9] 0x16e4010
    uint32_t m_data_0c[1]; // +0xc..+0xf
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int cleanup(hkpSphereSphereAgent::Self *self, hkpConstraintOwner::Self *a2);
    static void Destroy(hkpSphereSphereAgent::Self *self);
    static void Destroy_ea16e4070(hkpSphereSphereAgent::Self *self);
    static int staticGetPenetrations(uint32_t *a1, uint32_t *a2, int a3, int a4);
    static int getPenetrations(int a1, uint32_t *a2, uint32_t *a3, int a4, int a5);
    static int processCollision(int a1, uint32_t *a2, uint32_t *a3, int a4, int *a5);
    static int createSphereSphereAgent(int a1, int a2, int a3, int a4);
    static int getClosestPoints(int a1, uint32_t *a2, uint32_t *a3, int a4, int *a5);
    static int staticGetClosestPoints(uint32_t *a1, uint32_t *a2, int a3, int *a4);
    static int registerAgent(hkpSphereSphereAgent::Self *self);
    static int registerAgent2(hkpSphereSphereAgent::Self *self);
    template <typename A1, typename A2> static inline int registerAgent(A1 a1, A2) { return hkpSphereSphereAgent::registerAgent(g4_arg_cast<hkpSphereSphereAgent::Self *>(a1)); }
    static int (**initAgentFunc( int (**a1)(int a1, int a2, int a3, int a4)))(int a1, int a2, int a3, int a4);
};

// hkpSphereTriangleAgent (32A-3: sizeof=32, dsize=32, align=4; _ZTV22hkpSphereTriangleAgent @ 0x209a0a0, 72B, 16 slots)
class hkpSphereTriangleAgent : public hkpIterativeLinearCastAgent {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpSphereTriangleAgent() override; // [0] D1=0x16a4aa0
    int32_t vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) override; // [5] 0x16a4fe0
    int32_t vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) override; // [6] 0x16a5a10
    int32_t vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) override; // [8] 0x16a5f30
    int32_t vslot_09_cleanup(void *a0) override; // [9] 0x16a4a60
    uint32_t m_data_0c[5]; // +0xc..+0x1f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int cleanup(hkpSphereTriangleAgent::Self *self, hkpConstraintOwner::Self *a2);
    static void Destroy(hkpSphereTriangleAgent::Self *self);
    static void Destroy_ea16a4c70(hkpSphereTriangleAgent::Self *self);
    static int staticGetPenetrations(int *a1, int *a2, int a3, int a4);
    static int createSphereTriangleAgent(int a1, uint32_t *a2, int a3, int a4);
    static int createTriangleSphereAgent(uint32_t *a1, int a2, int a3, int a4);
    static int getPenetrations(int a1, int *a2, int *a3, int a4, int a5);
    static int getClosestPoints(int a1, int *a2, float **a3, int a4, int *a5);
    static int processCollision(int a1, int *a2, float **a3, int a4, int *a5);
    static int staticGetClosestPoints(int *a1, float **a2, int a3, int a4);
    static int initAgentFunc(int a1);
    static int initAgentFuncInverse(int a1);
    static int registerAgent(hkpSphereTriangleAgent::Self *self);
    static int registerAgent2(hkpSphereTriangleAgent::Self *self);
    static int getClosestPoint(int *a1, float **a2, int a3, int a4, float *a5);
    template <typename A1, typename A2> static inline int registerAgent2(A1 a1, A2) { return hkpSphereTriangleAgent::registerAgent2(g4_arg_cast<hkpSphereTriangleAgent::Self *>(a1)); }
};

// hkpStaticCompoundAgent (32A-3: sizeof=64, dsize=64, x86_align=16 (Phase2 align=4); _ZTV22hkpStaticCompoundAgent @ 0x209b920, 72B, 16 slots)
class hkpStaticCompoundAgent : public hkpBvTreeAgent {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpStaticCompoundAgent() override; // [0] D1=0x16eeb00
    int32_t vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) override; // [7] 0x16ee9b0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int staticLinearCast(float a1, float a2, float a3, float a4, float a5);
    static int linearCast(int a1, float a2, float a3, float a4, float a5, float a6);
    static void Destroy(hkpStaticCompoundAgent::Self *self);
    static void Destroy_ea16eeb00(hkpStaticCompoundAgent::Self *self);
    static void Construct(hkpStaticCompoundAgent::Self *self, hkpContactMgr::Self *a2);
    static hkpStaticCompoundAgent::Self * createShapeVsStaticCompoundAgent(int a1, int a2, int a3, hkpContactMgr::Self *a4);
    static hkpStaticCompoundAgent::Self * createStaticCompoundVsShapeAgent(int a1, int a2, int a3, hkpContactMgr::Self *a4);
    static hkpStaticCompoundAgent::Self * createStaticCompoundVsStaticCompoundAgent(int a1, int a2, int a3, hkpContactMgr::Self *a4);
    static int registerAgent(hkpStaticCompoundAgent::Self *self);
    template <typename A1, typename A2> static inline int registerAgent(A1 a1, A2) { return hkpStaticCompoundAgent::registerAgent(g4_arg_cast<hkpStaticCompoundAgent::Self *>(a1)); }
};

namespace hkpStaticCompoundShape_Internals { namespace AabbCastQuery {
// hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper (32A-4: sizeof=28, dsize=28, align=4; _ZTVN32hkpStaticCompoundShape_Internals13AabbCastQuery24AabbCastCollectorWrapperE @ 0x20a11d0, 20B, 3 slots)
class AabbCastCollectorWrapper : public hkpAabbCastCollector {
public:
    struct Self { uint8_t opaque[256]; };
    int32_t vslot_00_addHit(uint32_t a0) override; // [0] 0x180d940
    ~AabbCastCollectorWrapper() override; // [1] D1=0x180d160
    uint32_t m_data_08[5]; // +0x8..+0x1b
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper::Self *self);
    static void Destroy_ea180d5f0(hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper::Self *self);
    static int addHit(hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper::Self *self, unsigned int a2);
};
} } // namespace hkpStaticCompoundShape_Internals::AabbCastQuery

// hkpSymmetricAgentFlipBodyCollector (32A-3: sizeof=12, dsize=12, align=4; _ZTV34hkpSymmetricAgentFlipBodyCollector @ 0x209b840, 24B, 4 slots)
class hkpSymmetricAgentFlipBodyCollector : public hkpCdBodyPairCollector {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpSymmetricAgentFlipBodyCollector() override; // [0] D1=0x16ec580
    int32_t vslot_02_addCdBodyPair(const void *a0, const void *a1) override; // [2] 0x16ec540
    uint32_t m_data_08[1]; // +0x8..+0xb
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int addCdBodyPair(hkpSymmetricAgentFlipBodyCollector::Self *self, const hkpCdBody::Self *a2, const hkpCdBody::Self *a3);
    static void Destroy(hkpSymmetricAgentFlipBodyCollector::Self *self);
    static void Destroy_ea16ec680(hkpSymmetricAgentFlipBodyCollector::Self *self);
};

// hkpSymmetricAgentFlipCastCollector (32A-4: sizeof=48, dsize=48, x86_align=16 (Phase2 align=4); _ZTV34hkpSymmetricAgentFlipCastCollector @ 0x209b828, 24B, 4 slots)
class hkpSymmetricAgentFlipCastCollector : public hkpCdPointCollector {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpSymmetricAgentFlipCastCollector() override; // [0] D1=0x16ec5a0
    int32_t vslot_02_addCdPoint(const void *a0) override; // [2] 0x16ec440
    uint32_t m_data_08[10]; // +0x8..+0x2f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int addCdPoint(int a1, int a2);
    static void Destroy(hkpSymmetricAgentFlipCastCollector::Self *self);
    static void Destroy_ea16ec630(hkpSymmetricAgentFlipCastCollector::Self *self);
};

// hkpSymmetricAgentFlipCollector (32A-3: sizeof=8, dsize=8, align=4; _ZTV30hkpSymmetricAgentFlipCollector @ 0x209b810, 24B, 4 slots)
class hkpSymmetricAgentFlipCollector : public hkpCdPointCollector {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpSymmetricAgentFlipCollector() override; // [0] D1=0x16ec5c0
    int32_t vslot_02_addCdPoint(const void *a0) override; // [2] 0x16ec340
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int addCdPoint(int a1, float *a2);
    static void Destroy(hkpSymmetricAgentFlipCollector::Self *self);
    static void Destroy_ea16ec5e0(hkpSymmetricAgentFlipCollector::Self *self);
};

// hkpTransformAgent (32A-3: sizeof=16, dsize=16, align=4; _ZTV17hkpTransformAgent @ 0x209ad20, 72B, 16 slots)
class hkpTransformAgent : public hkpCollisionAgent {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpTransformAgent() override; // [0] D1=0x16cdc50
    int32_t vslot_05_getPenetrations(const void *a0, const void *a1, const void *a2, void *a3) override; // [5] 0x16cdf90
    int32_t vslot_06_getClosestPoints(const void *a0, const void *a1, const void *a2, void *a3) override; // [6] 0x16cdea0
    int32_t vslot_07_linearCast(const void *a0, const void *a1, const void *a2, void *a3, void *a4) override; // [7] 0x16cdcb0
    int32_t vslot_08_processCollision(const void *a0, const void *a1, const void *a2, void *a3) override; // [8] 0x16ce8e0
    int32_t vslot_09_cleanup(void *a0) override; // [9] 0x16cdb30
    int32_t vslot_10_updateShapeCollectionFilter(const void *a0, const void *a1, const void *a2, void *a3) override; // [10] 0x16ce080
    int32_t vslot_11_invalidateTim(const void *a0) override; // [11] 0x16cdb60
    int32_t vslot_12_warpTime(float a0, float a1, const void *a2) override; // [12] 0x16cdb80
    int32_t vslot_13_removePoint(uint32_t a0) override; // [13] 0x16cdbc0
    int32_t vslot_14_commitPotential(uint32_t a0) override; // [14] 0x16cdbf0
    int32_t vslot_15_createZombie(uint32_t a0) override; // [15] 0x16cdc20
    uint32_t m_data_0c[1]; // +0xc..+0xf
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int cleanup(hkpTransformAgent::Self *self, hkpConstraintOwner::Self *a2);
    static int invalidateTim(int a1, int a2);
    static int warpTime(int a1, int64_t a2, int a3);
    static int removePoint(hkpTransformAgent::Self *self, uint16_t a2);
    static int commitPotential(hkpTransformAgent::Self *self, uint16_t a2);
    static int createZombie(hkpTransformAgent::Self *self, uint16_t a2);
    static void Destroy(hkpTransformAgent::Self *self);
    static int linearCast(int a1, const hkTransformf::Self **a2, int a3, int a4, int a5, int a6);
    static int getClosestPoints(int a1, const hkTransformf::Self **a2, int a3, int a4, int a5);
    static int getPenetrations(int a1, const hkTransformf::Self **a2, int a3, int a4, int a5);
    static int updateShapeCollectionFilter(int a1, const hkTransformf::Self **a2, int a3, int a4, int a5);
    static int staticLinearCast(const hkTransformf::Self **a1, int *a2, uint32_t *a3, int a4, int a5);
    static int staticGetClosestPoints(const hkTransformf::Self **a1, int *a2, uint32_t *a3, int a4);
    static int staticGetPenetrations(const hkTransformf::Self **a1, int *a2, uint32_t *a3, int a4);
    static void Destroy_ea16ce620(hkpTransformAgent::Self *self);
    static uint32_t * createTransformAAgent(uint32_t *a1, int a2, int a3, ...);
    static uint32_t * createTransformBAgent(int a1, uint32_t *a2, int a3, ...);
    static int processCollision(int a1, const hkTransformf::Self **a2, int a3, int *a4, int a5);
    static int registerAgent(hkpTransformAgent::Self *self);
    template <typename A1, typename A2> static inline int registerAgent(A1 a1, A2) { return hkpTransformAgent::registerAgent(g4_arg_cast<hkpTransformAgent::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, const hkTransformf::Self **>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> static inline int staticLinearCast(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpTransformAgent::staticLinearCast(g4_arg_cast<const hkTransformf::Self **>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int invalidateTim(A1 a1, A2 a2) { return hkpTransformAgent::invalidateTim(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
};

// hkpWorldLinearCaster (32A-4: sizeof=144, dsize=144, x86_align=16 (Phase2 align=4); _ZTV20hkpWorldLinearCaster @ 0x20b19a0, 20B, 3 slots)
class hkpWorldLinearCaster : public hkpBroadPhaseCastCollector {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpWorldLinearCaster() override; // [0] D1=0x1ad2470
    double vslot_02_addBroadPhaseHandle(const void *a0, int32_t a1) override; // [2] 0x1ad2490
    uint32_t m_data_04[35]; // +0x4..+0x8f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpWorldLinearCaster::Self *self);
    static long double addBroadPhaseHandle(hkpWorldLinearCaster::Self *self, const hkpBroadPhaseHandle *a2);
    static void Destroy_ea1ad2540(hkpWorldLinearCaster::Self *self);
    static int linearCast(int a1, int a2, uint32_t *a3, float *a4, int a5, uint32_t *a6, int a7, int a8, int a9, int a10);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, float *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, int>::value)), int>::type = 0> static inline int linearCast(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return hkpWorldLinearCaster::linearCast(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<float *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10)); }
};

// hkpWorldRayCaster (32A-4: sizeof=80, dsize=80, x86_align=16 (Phase2 align=4); _ZTV17hkpWorldRayCaster @ 0x20998d8, 20B, 3 slots)
class hkpWorldRayCaster : public hkpBroadPhaseCastCollector {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpWorldRayCaster() override; // [0] D1=0x169a490
    double vslot_02_addBroadPhaseHandle(const void *a0, int32_t a1) override; // [2] 0x169a530
    uint32_t m_data_04[19]; // +0x4..+0x4f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpWorldRayCaster::Self *self);
    static void Destroy_ea169a4e0(hkpWorldRayCaster::Self *self);
    static long double addBroadPhaseHandle(hkpWorldRayCaster::Self *self, const hkpBroadPhaseHandle *a2, int a3);
    static int castRay(uint32_t *a1, int a2, int *a3, int a4, int a5, int a6);
    static int castRaysFromSinglePoint(uint32_t *a1, int a2, int *a3, int a4, int a5, int a6, int a7, int a8);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> static inline int castRay(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkpWorldRayCaster::castRay(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value)), int>::type = 0> static inline int castRaysFromSinglePoint(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return hkpWorldRayCaster::castRaysFromSinglePoint(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
};

// hkpBvTreeAgent::LinearCastAabbCastCollector (32A-4: sizeof=28, dsize=28, align=4; _ZTVN14hkpBvTreeAgent27LinearCastAabbCastCollectorE @ 0x209c188, 20B, 3 slots)
class hkpBvTreeAgent::LinearCastAabbCastCollector : public hkpAabbCastCollector {
public:
    struct Self { uint8_t opaque[256]; };
    int32_t vslot_00_addHit(uint32_t a0) override; // [0] 0x170bdc0
    ~LinearCastAabbCastCollector() override; // [1] D1=0x170bf30
    uint32_t m_data_08[5]; // +0x8..+0x1b
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static float * addHit(hkpBvTreeAgent::LinearCastAabbCastCollector::Self *self, unsigned int a2);
    static void Destroy(hkpBvTreeAgent::LinearCastAabbCastCollector::Self *self);
    static void Destroy_ea170c270(hkpBvTreeAgent::LinearCastAabbCastCollector::Self *self);
    template <typename A1, typename A2> static inline void Destroy_ea170c270(A1 a1, A2) { hkpBvTreeAgent::LinearCastAabbCastCollector::Destroy_ea170c270(g4_arg_cast<hkpBvTreeAgent::LinearCastAabbCastCollector::Self *>(a1)); }
};

// Legacy ::Self opaque specializations (zero mangling churn, no _ZTV emitted)
template <> class hkpSymmetricAgentLinearCast<hkpBvAgent::Self> { public: uint8_t opaque[256]; };
template <> class hkpSymmetricAgentLinearCast<hkpBvCompressedMeshAgent::Self> { public: uint8_t opaque[256]; };
template <> class hkpSymmetricAgentLinearCast<hkpBvTreeAgent::Self> { public: uint8_t opaque[256]; };
template <> class hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent::Self> { public: uint8_t opaque[256]; };
template <> class hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent::Self> { public: uint8_t opaque[256]; };
template <> class hkpSymmetricAgentLinearCast<hkpConvexListAgent::Self> { public: uint8_t opaque[256]; };
template <> class hkpSymmetricAgentLinearCast<hkpListAgent::Self> { public: uint8_t opaque[256]; };
template <> class hkpSymmetricAgentLinearCast<hkpMoppAgent::Self> { public: uint8_t opaque[256]; };
template <> class hkpSymmetricAgentLinearCast<hkpMultiSphereAgent::Self> { public: uint8_t opaque[256]; };
template <> class hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent::Self> { public: uint8_t opaque[256]; };
template <> class hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent::Self> { public: uint8_t opaque[256]; };
template <> class hkpSymmetricAgentLinearCast<hkpSphereBoxAgent::Self> { public: uint8_t opaque[256]; };
template <> class hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent::Self> { public: uint8_t opaque[256]; };
template <> class hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent::Self> { public: uint8_t opaque[256]; };
template <> class hkpSymmetricAgentLinearCast<hkpTransformAgent::Self> { public: uint8_t opaque[256]; };
template <> class hkpSymmetricAgent<hkpBvAgent::Self> { public: uint8_t opaque[256]; };
template <> class hkpSymmetricAgent<hkpBvCompressedMeshAgent::Self> { public: uint8_t opaque[256]; };
template <> class hkpSymmetricAgent<hkpBvTreeAgent::Self> { public: uint8_t opaque[256]; };
template <> class hkpSymmetricAgent<hkpBvTreeStreamAgent::Self> { public: uint8_t opaque[256]; };
template <> class hkpSymmetricAgent<hkpConvexListAgent::Self> { public: uint8_t opaque[256]; };
template <> class hkpSymmetricAgent<hkpListAgent::Self> { public: uint8_t opaque[256]; };
template <> class hkpSymmetricAgent<hkpMoppAgent::Self> { public: uint8_t opaque[256]; };
template <> class hkpSymmetricAgent<hkpMultiSphereAgent::Self> { public: uint8_t opaque[256]; };
template <> class hkpSymmetricAgent<hkpShapeCollectionAgent::Self> { public: uint8_t opaque[256]; };
template <> class hkpSymmetricAgent<hkpTransformAgent::Self> { public: uint8_t opaque[256]; };
