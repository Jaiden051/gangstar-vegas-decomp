// Havok buoyancy action: submerged mesh clipping, buoyancy/drag impulses, and display-geometry setup.

#include "Core/Utils/DecompTypes.h"
#include "Game/Physics/Havok/PhysicsHavokBuoyancyAction.h"
#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "havok/HavokGamePhysicsLegacyDecls.h"
#include "havok/HavokVdbLegacyDecls.h"
#include "Game/Physics/Havok/TU07_HavokVehicleAndBuoyancy.h"

#include <cmath>
#include <cstdint>
#include <cstring>
#include <new>

namespace {

constexpr float kVertexWeldTolerance = 0.001f;       // 0x3A83126F
constexpr float kMinEdgeCrossSignProduct = -1.1920929e-7f;
constexpr float kSubmergedRecoveryDepthM = 5.0f;
constexpr float kHeavyBodyMassThresholdKg = 100.0f;
constexpr float kHeavyBodyWaterDragForce = -10000.0f;
constexpr float kMaxDragVelocityMps = 5.0f;
constexpr float kMinDragVelocityMps = 2.0f;
constexpr float kOneThird = 0.33333334f;
constexpr float kOneSixth = 0.16666667f;

struct HkVec4f {
    float x;
    float y;
    float z;
    float w;
};

struct BuoyancyFace {
    float normalX;
    float normalY;
    float normalZ;
    float planeD;
    uint32_t idx0;
    uint32_t idx1;
    uint32_t idx2;
    uint32_t pad1c;
};

struct HkPropertyEntry {
    uint32_t key;
    uint32_t pad04;
    uint32_t value;
    uint32_t pad0c;
};

struct alignas(16) HkImpulseAccumulatorRaw {
    uint32_t body;
    float deltaTime;
    uint32_t pad08[2];
    float comX;
    float comY;
    float comZ;
    float comW;
    float linImpX;
    float linImpY;
    float linImpZ;
    float linImpW;
    float angImpX;
    float angImpY;
    float angImpZ;
    float angImpW;
};

static_assert(sizeof(BuoyancyFace) == 32, "BuoyancyFace size mismatch");
static_assert(sizeof(HkPropertyEntry) == 16, "HkPropertyEntry size mismatch");
static_assert(sizeof(HkImpulseAccumulatorRaw) == 64, "HkImpulseAccumulatorRaw size mismatch");

// Exact 3-iteration Havok fast inverse square root (preserves x86 floating-point semantics).
inline float HkFastInvSqrt(float x) {
    int32_t bits = 0;
    std::memcpy(&bits, &x, sizeof(bits));
    const int32_t guessBits = ((bits + 0x7F800000) >> 31) & (0x5F375A86 - (bits >> 1));
    float y = 0.0f;
    std::memcpy(&y, &guessBits, sizeof(y));
    const float halfX = 0.5f * x;
    y = (1.5f - (y * y) * halfX) * y;
    y = (1.5f - (y * y) * halfX) * y;
    y = (1.5f - (y * y) * halfX) * y;
    return y;
}

inline float HkFastSqrt(float x) {
    if (x <= 0.0f)
        return 0.0f;
    return x * HkFastInvSqrt(x);
}

// Exact 3-iteration Havok fast reciprocal (preserves x86 floating-point semantics).
inline float HkFastRcp(float x) {
    int32_t bits = 0;
    std::memcpy(&bits, &x, sizeof(bits));
    const int32_t guessBits = (0x7F000000 - bits) & ((bits ^ (bits + 0x7F800000)) >> 31);
    float y = 0.0f;
    std::memcpy(&y, &guessBits, sizeof(y));
    y = (2.0f - x * y) * y;
    y = (2.0f - x * y) * y;
    y = (2.0f - x * y) * y;
    return y;
}

inline const HkPropertyEntry *FindRigidBodyProperty(const uint8_t *rigidBody, uint32_t key) {
    const int32_t count = *reinterpret_cast<const int32_t *>(rigidBody + 0x80);
    if (count <= 0)
        return nullptr;
    const auto *const entries = *reinterpret_cast<const HkPropertyEntry *const *>(rigidBody + 0x7c);
    for (int32_t i = 0; i < count; ++i) {
        if (entries[i].key == key)
            return &entries[i];
    }
    return nullptr;
}

inline void HkHeapFreeArray(void *data, int32_t byteSize) {
    void *const alloc = &hkContainerHeapAllocator::s_alloc;
    G4_VCALL<void>(alloc, 20, data, byteSize);
}

} // namespace

// Binary VA: 0x6bb320 (non-virtual thunk -28 to entityAddedCallback)
hkpAction::Self * PhysicsHavokBuoyancyAction::addToWorld_thunk(int listenerThis, int entity)
{
    return PhysicsHavokBuoyancyAction::addToWorld(
        reinterpret_cast<hkpAction::Self *>(static_cast<uintptr_t>(listenerThis - 28)),
        entity);
}

// Binary VA: 0x6bb330 (PhysicsHavokBuoyancyAction::entityAddedCallback)
hkpAction::Self * PhysicsHavokBuoyancyAction::addToWorld(hkpAction::Self *action, int entity)
{
    auto *const actionWords = reinterpret_cast<uint32_t *>(action);
    if (actionWords[2] == 0) {
        auto *const world = *reinterpret_cast<hkpWorld::Self **>(static_cast<uintptr_t>(entity + 8));
        return reinterpret_cast<hkpAction::Self *>(hkpWorld::addAction(world, action));
    }
    return action;
}

// Binary VA: 0x6bcea0 (non-virtual thunk -28 to entityDeletedCallback)
int PhysicsHavokBuoyancyAction::removeReference_thunk(int listenerThis)
{
    return PhysicsHavokBuoyancyAction::removeReference(listenerThis - 28);
}

// Binary VA: 0x6bceb0 (PhysicsHavokBuoyancyAction::entityDeletedCallback)
int PhysicsHavokBuoyancyAction::removeReference(int actionAddr)
{
    auto *const actionBytes = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(actionAddr));
    const bool hasZeroMemSizeAndFlags = (*reinterpret_cast<const uint16_t *>(actionBytes + 6) == 0);
    *reinterpret_cast<uint32_t *>(actionBytes + 24) = 0; // m_entity = nullptr

    int result = 0;
    if (!hasZeroMemSizeAndFlags) {
        int32_t oldWord = 0;
        int32_t newWord = 0;
        auto *const refWordPtr = reinterpret_cast<volatile int32_t *>(actionBytes + 4);
        do {
            oldWord = *refWordPtr;
            const uint32_t highHalf = static_cast<uint32_t>(oldWord) & 0xFFFF0000u;
            const uint32_t decRefCount = static_cast<uint16_t>(oldWord - 1);
            newWord = static_cast<int32_t>(highHalf | decRefCount);
            result = __sync_val_compare_and_swap(refWordPtr, oldWord, newWord);
        } while (oldWord != result);

        if (static_cast<uint16_t>(newWord) == 0) {
            return G4_VCALL<int>(actionBytes, 16);
        }
    }
    return result;
}

// Binary VA: 0x6bf040
int32_t PhysicsHavokBuoyancyAction::vslot_05_applyAction(const void *stepInfoPtr)
{
    auto *const selfBytes = reinterpret_cast<uint8_t *>(this);
    auto *const rigidBody = *reinterpret_cast<uint8_t **>(selfBytes + 0x18); // hkpUnaryAction::m_entity
    auto *const waterInfo = *reinterpret_cast<uint8_t **>(selfBytes + 0x20); // m_data_20[0]

    if (waterInfo == nullptr || (waterInfo[0x15] == 0 && waterInfo[0x14] == 0))
        return 0;

    // Property key 1 tracks how many water trigger volumes the body is currently overlapping.
    const HkPropertyEntry *const contactProp = FindRigidBodyProperty(rigidBody, 1u);
    if (contactProp == nullptr || static_cast<int32_t>(contactProp->value) <= 0)
        return 0;

    const float deltaTime = static_cast<const float *>(stepInfoPtr)[2]; // hkStepInfo::m_deltaTime (+0x08)
    HkImpulseAccumulatorRaw accum{};
    hkpImpulseAccumulator::Construct(
        reinterpret_cast<hkpImpulseAccumulator::Self *>(&accum),
        reinterpret_cast<hkpRigidBody::Self *>(rigidBody),
        deltaTime);

    // Property key 2 stores the current water surface Z height (float).
    float waterSurfaceZ = 0.0f;
    const HkPropertyEntry *const surfaceZProp = FindRigidBodyProperty(rigidBody, 2u);
    if (surfaceZProp != nullptr) {
        std::memcpy(&waterSurfaceZ, &surfaceZProp->value, sizeof(waterSurfaceZ));
    }

    const auto *const bodyTransform = reinterpret_cast<const float *>(rigidBody + 0xf0); // hkpRigidBody::m_motion.m_motionState.m_transform
    const float depthBelowSurface = waterSurfaceZ - bodyTransform[14]; // waterSurfaceZ - pos.z
    float depthScale = 1.0f;

    if (depthBelowSurface > kSubmergedRecoveryDepthM) {
        const auto *const linVel = reinterpret_cast<const float *>(rigidBody + 0x1b0);
        alignas(16) float dampedLinVel[4] = {
            linVel[0] * 0.9f,
            linVel[1] * 0.9f,
            linVel[2],
            linVel[3] * 0.9f,
        };
        const float origLinVelZ = linVel[2];
        hkpEntity::activate(reinterpret_cast<hkpEntity::Self *>(rigidBody));
        G4_VCALL<void>(rigidBody + 0xe0, 80, dampedLinVel); // setLinearVelocity

        alignas(16) float zeroAngVel[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        const float recoveryForce = ((depthBelowSurface - kSubmergedRecoveryDepthM) - origLinVelZ * 0.1f) * 500000.0f;
        const float recoveryImpZ = accum.deltaTime * recoveryForce;
        accum.linImpZ += recoveryImpZ;
        accum.angImpX += (bodyTransform[13] - accum.comY) * recoveryImpZ;
        accum.angImpY -= (bodyTransform[12] - accum.comX) * recoveryImpZ;

        hkpEntity::activate(reinterpret_cast<hkpEntity::Self *>(rigidBody));
        G4_VCALL<void>(rigidBody + 0xe0, 84, zeroAngVel); // setAngularVelocity
        depthScale = recoveryForce;
    }

    // Query water plane at the body's world center of mass (+0x140).
    const float waterDensity = *reinterpret_cast<const float *>(waterInfo + 0x08);
    float queryCom[3] = {
        *reinterpret_cast<const float *>(rigidBody + 0x140),
        *reinterpret_cast<const float *>(rigidBody + 0x144),
        *reinterpret_cast<const float *>(rigidBody + 0x148),
    };
    alignas(16) HkVec4f waterPlaneWS{0.0f, 1.0f, 0.0f, 0.0f};
    G4_VCALL<void>(waterInfo, 8, queryCom, &waterPlaneWS);

    // Transform water plane normal into body-local coordinates.
    alignas(16) HkVec4f waterPlaneLocal{};
    hkVector4f::setRotatedInverseDir(
        reinterpret_cast<hkVector4f::Self *>(&waterPlaneLocal),
        reinterpret_cast<const hkMatrix3f::Self *>(bodyTransform),
        reinterpret_cast<const hkVector4f::Self *>(&waterPlaneWS));

    waterPlaneLocal.w =
        bodyTransform[12] * waterPlaneWS.x +
        bodyTransform[13] * waterPlaneWS.y +
        waterPlaneWS.w +
        bodyTransform[14] * waterPlaneWS.z;

    // Project local center of mass (+0x170) onto the water plane as clipping origin.
    const auto *const localCom = reinterpret_cast<const float *>(rigidBody + 0x170);
    const float comPlaneOffset = -(
        localCom[0] * waterPlaneLocal.x +
        localCom[1] * waterPlaneLocal.y +
        localCom[2] * waterPlaneLocal.z +
        waterPlaneLocal.w);
    const float originX = localCom[0] + comPlaneOffset * waterPlaneLocal.x;
    const float originY = localCom[1] + comPlaneOffset * waterPlaneLocal.y;
    const float originZ = localCom[2] + comPlaneOffset * waterPlaneLocal.z;
    const float originW = localCom[3] + comPlaneOffset * waterPlaneLocal.w;

    // Evaluate signed plane distance for every mesh vertex.
    auto *const vertices = static_cast<HkVec4f *>(m_arr_28.m_data);
    const uint32_t numVerts = static_cast<uint32_t>(m_arr_28.m_size);
    for (uint32_t i = 0; i < numVerts; ++i) {
        vertices[i].w =
            vertices[i].x * waterPlaneLocal.x +
            vertices[i].y * waterPlaneLocal.y +
            waterPlaneLocal.w +
            vertices[i].z * waterPlaneLocal.z;
    }

    float centroidSumX = 0.0f;
    float centroidSumY = 0.0f;
    float centroidSumZ = 0.0f;
    float totalSubmergedVol = 0.0f;
    const float volumeSign = *reinterpret_cast<const float *>(selfBytes + 0x24); // m_data_20[1]

    const auto *const faces = static_cast<const BuoyancyFace *>(m_arr_34.m_data);
    const int32_t numFaces = m_arr_34.m_size;

    for (int32_t faceIdx = 0; faceIdx < numFaces; ++faceIdx) {
        const BuoyancyFace &face = faces[faceIdx];
        const HkVec4f &v0 = vertices[face.idx0];
        const HkVec4f &v1 = vertices[face.idx1];
        const HkVec4f &v2 = vertices[face.idx2];

        // Skip triangles completely above water.
        if (v2.w >= 0.0f && v0.w >= 0.0f && v1.w >= 0.0f)
            continue;

        // Clip triangle against w < 0.0f relative to (originX, originY, originZ, originW).
        HkVec4f poly[4];
        int32_t polyCount = 0;

        auto appendClippedEdge = [&](const HkVec4f &a, const HkVec4f &b) {
            if (a.w * b.w < kMinEdgeCrossSignProduct) {
                const float t = a.w * HkFastRcp(a.w - b.w);
                poly[polyCount].x = (a.x + (b.x - a.x) * t) - originX;
                poly[polyCount].y = (a.y + (b.y - a.y) * t) - originY;
                poly[polyCount].z = (a.z + (b.z - a.z) * t) - originZ;
                poly[polyCount].w = (a.w - originW) + (b.w - a.w) * t;
                ++polyCount;
            }
            if (b.w < 0.0f) {
                poly[polyCount].x = b.x - originX;
                poly[polyCount].y = b.y - originY;
                poly[polyCount].z = b.z - originZ;
                poly[polyCount].w = b.w - originW;
                ++polyCount;
            }
        };

        appendClippedEdge(v2, v0);
        appendClippedEdge(v0, v1);
        appendClippedEdge(v1, v2);

        if (polyCount <= 2)
            continue;

        const HkVec4f &p0 = poly[0];
        for (int32_t k = 2; k < polyCount; ++k) {
            const HkVec4f &pPrev = poly[k - 1];
            const HkVec4f &pCur = poly[k];

            const float sumX = pCur.x + pPrev.x + p0.x;
            const float sumY = pCur.y + pPrev.y + p0.y;
            const float sumZ = pCur.z + pPrev.z + p0.z;

            // Signed tetrahedron volume (6x) scaled by volumeSign.
            const float triVol =
                (((p0.z * pPrev.x - p0.x * pPrev.z) * pCur.y +
                  (p0.y * pPrev.z - p0.z * pPrev.y) * pCur.x) +
                 (p0.x * pPrev.y - p0.y * pPrev.x) * pCur.z) *
                volumeSign;

            totalSubmergedVol += triVol;
            centroidSumX += triVol * sumX;
            centroidSumY += triVol * sumY;
            centroidSumZ += triVol * sumZ;

            if (waterInfo[0x15] == 0)
                continue;

            // Per-triangle hydrodynamic drag impulse when moving into the fluid.
            const float localMidX = sumX * kOneThird + originX;
            const float localMidY = sumY * kOneThird + originY;
            const float localMidZ = sumZ * kOneThird + originZ;

            const float worldMidX =
                bodyTransform[0] * localMidX + bodyTransform[4] * localMidY +
                bodyTransform[8] * localMidZ + bodyTransform[12];
            const float worldMidY =
                bodyTransform[1] * localMidX + bodyTransform[5] * localMidY +
                bodyTransform[9] * localMidZ + bodyTransform[13];
            const float worldMidZ =
                bodyTransform[2] * localMidX + bodyTransform[6] * localMidY +
                bodyTransform[10] * localMidZ + bodyTransform[14];

            alignas(16) HkVec4f worldFaceNormal{};
            hkVector4f::setRotatedDir(
                reinterpret_cast<hkVector4f::Self *>(&worldFaceNormal),
                reinterpret_cast<const hkMatrix3f::Self *>(bodyTransform),
                reinterpret_cast<const hkVector4f::Self *>(&face));
            worldFaceNormal.w =
                face.planeD -
                (bodyTransform[12] * worldFaceNormal.x +
                 bodyTransform[13] * worldFaceNormal.y +
                 bodyTransform[14] * worldFaceNormal.z);

            const float relX = worldMidX - *reinterpret_cast<const float *>(rigidBody + 0x140);
            const float relY = worldMidY - *reinterpret_cast<const float *>(rigidBody + 0x144);
            const float relZ = worldMidZ - *reinterpret_cast<const float *>(rigidBody + 0x148);

            const float *const bodyLinVel = reinterpret_cast<const float *>(rigidBody + 0x1b0);
            const float *const bodyAngVel = reinterpret_cast<const float *>(rigidBody + 0x1c0);

            const float ptVelX = (bodyAngVel[1] * relZ + bodyLinVel[0]) - relY * bodyAngVel[2];
            const float ptVelY = (bodyAngVel[2] * relX + bodyLinVel[1]) - bodyAngVel[0] * relZ;
            const float ptVelZ = (bodyAngVel[0] * relY + bodyLinVel[2]) - relX * bodyAngVel[1];

            const float negNormalDotVel =
                -(worldFaceNormal.x * ptVelX + worldFaceNormal.y * ptVelY + worldFaceNormal.z * ptVelZ);
            if (negNormalDotVel >= 0.0f)
                continue;

            const float ptSpeed = HkFastSqrt(ptVelX * ptVelX + ptVelY * ptVelY + ptVelZ * ptVelZ);
            const float dragCoeff = *reinterpret_cast<const float *>(waterInfo + 0x0c);
            const float dragPressure = (ptSpeed > 0.0f) ? (ptSpeed * dragCoeff * 0.25f * negNormalDotVel) : 0.0f;

            const float e1x = pPrev.x - p0.x;
            const float e1y = pPrev.y - p0.y;
            const float e1z = pPrev.z - p0.z;
            const float e2x = pCur.x - p0.x;
            const float e2y = pCur.y - p0.y;
            const float e2z = pCur.z - p0.z;

            const float cx = e1y * e2z - e2y * e1z;
            const float cy = e1z * e2x - e2z * e1x;
            const float cz = e2y * e1x - e1y * e2x;
            const float doubleTriArea = HkFastSqrt(cx * cx + cy * cy + cz * cz);

            if (doubleTriArea > 0.0f) {
                const float impScale = doubleTriArea * dragPressure * accum.deltaTime;
                const float impX = worldFaceNormal.x * impScale;
                const float impY = worldFaceNormal.y * impScale;
                const float impZ = worldFaceNormal.z * impScale;
                const float impW = worldFaceNormal.w * impScale;

                const float armX = worldMidX - accum.comX;
                const float armY = worldMidY - accum.comY;
                const float armZ = worldMidZ - accum.comZ;

                accum.linImpX += impX;
                accum.linImpY += impY;
                accum.linImpZ += impZ;
                accum.linImpW += impW;
                accum.angImpX += armY * impZ - armZ * impY;
                accum.angImpY += armZ * impX - armX * impZ;
                accum.angImpZ += armX * impY - armY * impX;
            }
        }
    }

    if (waterInfo[0x14] != 0 && totalSubmergedVol > 0.0f) {
        const float inv4Vol = 0.25f * HkFastRcp(totalSubmergedVol);
        const float cobLocalX = centroidSumX * inv4Vol + originX;
        const float cobLocalY = centroidSumY * inv4Vol + originY;
        const float cobLocalZ = centroidSumZ * inv4Vol + originZ;

        const float cobWorldX =
            bodyTransform[0] * cobLocalX + bodyTransform[4] * cobLocalY +
            bodyTransform[8] * cobLocalZ + bodyTransform[12];
        const float cobWorldY =
            bodyTransform[1] * cobLocalX + bodyTransform[5] * cobLocalY +
            bodyTransform[9] * cobLocalZ + bodyTransform[13];
        const float cobWorldZ =
            bodyTransform[2] * cobLocalX + bodyTransform[6] * cobLocalY +
            bodyTransform[10] * cobLocalZ + bodyTransform[14];

        const uint8_t *const world = *reinterpret_cast<const uint8_t *const *>(rigidBody + 0x08);
        const float gravX = *reinterpret_cast<const float *>(world + 0x10);
        const float gravY = *reinterpret_cast<const float *>(world + 0x14);
        const float gravZ = *reinterpret_cast<const float *>(world + 0x18);
        const float gravMag = HkFastSqrt(gravX * gravX + gravY * gravY + gravZ * gravZ);
        const float buoyForce = (waterDensity * kOneSixth) * gravMag * totalSubmergedVol;

        const float bodyMass = static_cast<float>(hkpMotion::getMass(reinterpret_cast<hkpMotion::Self *>(rigidBody + 0xe0)));
        const float waterDragLimit = (bodyMass > kHeavyBodyMassThresholdKg) ? kHeavyBodyWaterDragForce : -0.0f;

        const auto *const linVel = reinterpret_cast<const float *>(rigidBody + 0x1b0);
        float vx = linVel[0];
        float vy = linVel[1];
        const float depthScaleSq = depthScale * depthScale;
        const float scaledVz = depthScaleSq * linVel[2];
        float remVz = linVel[2] - scaledVz;
        float vw = linVel[3];

        const float horizSpeedSq = vx * vx + vy * vy;
        const float remSpeed = HkFastSqrt(horizSpeedSq + remVz * remVz);
        if (remSpeed > kMaxDragVelocityMps) {
            const float clampRatio = kMaxDragVelocityMps / remSpeed;
            vx *= clampRatio;
            vy *= clampRatio;
            remVz *= clampRatio;
            vw *= clampRatio;
        }

        const float fullSpeed = HkFastSqrt(horizSpeedSq + linVel[2] * linVel[2]);
        if (fullSpeed > kMinDragVelocityMps) {
            const float linearDragFactor = *reinterpret_cast<const float *>(waterInfo + 0x10);
            const float dragImpScale = waterDragLimit * linearDragFactor * accum.deltaTime;
            const float dImpX = vx * dragImpScale;
            const float dImpY = vy * dragImpScale;
            const float dImpZ = (linearDragFactor * remVz + scaledVz) * (waterDragLimit * accum.deltaTime);
            const float dImpW = vw * dragImpScale;

            accum.linImpX += dImpX;
            accum.linImpY += dImpY;
            accum.linImpZ += dImpZ;
            accum.linImpW += dImpW;

            const float midX = 0.5f * (*reinterpret_cast<const float *>(rigidBody + 0x140) + cobWorldX) - accum.comX;
            const float midY = 0.5f * (*reinterpret_cast<const float *>(rigidBody + 0x144) + cobWorldY) - accum.comY;
            const float midZ = 0.5f * (*reinterpret_cast<const float *>(rigidBody + 0x148) + cobWorldZ) - accum.comZ;

            accum.angImpX += dImpZ * midY - dImpY * midZ;
            accum.angImpY += dImpX * midZ - dImpZ * midX;
            accum.angImpZ += dImpY * midX - dImpX * midY;
        }

        const float bImpX = waterPlaneWS.x * buoyForce * accum.deltaTime;
        const float bImpY = waterPlaneWS.y * buoyForce * accum.deltaTime;
        const float bImpZ = waterPlaneWS.z * buoyForce * accum.deltaTime;
        const float bImpW = waterPlaneWS.w * buoyForce * accum.deltaTime;

        const float cobArmX = cobWorldX - accum.comX;
        const float cobArmY = cobWorldY - accum.comY;
        const float cobArmZ = cobWorldZ - accum.comZ;

        accum.linImpX += bImpX;
        accum.linImpY += bImpY;
        accum.linImpZ += bImpZ;
        accum.linImpW += bImpW;
        accum.angImpX += cobArmY * bImpZ - cobArmZ * bImpY;
        accum.angImpY += cobArmZ * bImpX - cobArmX * bImpZ;
        accum.angImpZ += cobArmX * bImpY - cobArmY * bImpX;
    }

    hkpImpulseAccumulator::flushImpulses(reinterpret_cast<hkpImpulseAccumulator::Self *>(&accum));
    return 0;
}

// Binary VA: 0x6bf040 (legacy 64-arg header wrapper; ignores phantom long double & 62 dummy args)
int PhysicsHavokBuoyancyAction::applyAction(long double, int selfAddr, int stepInfoAddr, const hkMatrix3f::Self *, int, int, int, int, int, int, int, int, int, int, int, int, int, float, float, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, float, float, float, float, float, float, float, float)
{
    return reinterpret_cast<PhysicsHavokBuoyancyAction *>(static_cast<uintptr_t>(selfAddr))
        ->vslot_05_applyAction(reinterpret_cast<const void *>(static_cast<uintptr_t>(stepInfoAddr)));
}

// Binary VA: 0x6d3230
int PhysicsHavokBuoyancyAction::clone()
{
    int errStreamBuf[3];
    char msgBuf[512];

    hkErrStream::Construct(
        reinterpret_cast<hkErrStream::Self *>(errStreamBuf),
        reinterpret_cast<hkString::Self *>(msgBuf),
        sizeof(msgBuf));
    hkOstream::opShl(
        static_cast<int>(reinterpret_cast<uintptr_t>(errStreamBuf)),
        reinterpret_cast<hkString::Self *>(const_cast<char *>("Clonning not implemented")));
    if (hkError::messageError(
            reinterpret_cast<hkError::Self *>(static_cast<uintptr_t>(0xF894A7BFu)),
            static_cast<int>(reinterpret_cast<uintptr_t>(msgBuf)),
            "F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\sources\\\\Game\\Physics\\Havok\\/PhysicsHavokBuoyancyAction.h",
            static_cast<const char *>(&word_2C) + 1) != 0) {
        __builtin_debugtrap();
    }
    hkErrStream::Destroy(reinterpret_cast<hkErrStream::Self *>(errStreamBuf));
    return 0;
}

// Binary VA: 0x6d3490 (non-virtual thunk -28 to D1 destructor)
int sub_6D3490(int listenerThis)
{
    sub_6D34A0(reinterpret_cast<hkpUnaryAction::Self *>(static_cast<uintptr_t>(listenerThis - 28)));
    return 0;
}

// Binary VA: 0x6d35f0 (non-virtual thunk -28 to D0 deleting destructor)
int sub_6D35F0(int listenerThis)
{
    return PhysicsHavokBuoyancyAction::Destroy(
        reinterpret_cast<hkpUnaryAction::Self *>(static_cast<uintptr_t>(listenerThis - 28)));
}

// Binary VA: 0x6d3600 (D0 deleting destructor)
int PhysicsHavokBuoyancyAction::Destroy(hkpUnaryAction::Self *self)
{
    reinterpret_cast<PhysicsHavokBuoyancyAction *>(self)->PhysicsHavokBuoyancyAction::~PhysicsHavokBuoyancyAction();
    PhysicsHavokBuoyancyAction::operator delete(self, sizeof(PhysicsHavokBuoyancyAction));
    return 0;
}

// ============================================================================
// Extracted from TU07_HavokVehicleAndBuoyancy.cpp (Wave 3B)
// ============================================================================

// Binary VA: 0x6cb430 (PhysicsHavokBuoyancyAction::PhysicsHavokBuoyancyAction)
int sub_6CB430(hkpUnaryAction::Self *selfRaw, int waterInfoAddr, int rigidBodyAddr)
{
    auto *const selfWords = reinterpret_cast<uint32_t *>(selfRaw);
    auto *const selfBytes = reinterpret_cast<uint8_t *>(selfRaw);

    hkpUnaryAction::Construct(selfRaw, nullptr, 0);
    selfWords[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20578A8));
    selfWords[7] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20578E0));
    selfWords[8] = static_cast<uint32_t>(waterInfoAddr);
    selfWords[10] = 0;
    selfWords[11] = 0;
    selfWords[12] = 0x80000000u; // vertices hkArray empty
    selfWords[13] = 0;
    selfWords[14] = 0;
    selfWords[15] = 0x80000000u; // faces hkArray empty

    hkpEntity::addEntityListener(rigidBodyAddr, selfBytes + 28);
    selfWords[6] = static_cast<uint32_t>(rigidBodyAddr);
    selfWords[9] = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(waterInfoAddr + 4));

    alignas(4) char builderEnv[4];
    uint32_t shapeBuilder[10];
    hkpShapeDisplayBuilder::hkpShapeDisplayBuilderEnvironment::Construct(
        reinterpret_cast<hkpShapeDisplayBuilder::hkpShapeDisplayBuilderEnvironment::Self *>(builderEnv));
    hkpShapeDisplayBuilder::Construct(
        reinterpret_cast<hkpShapeDisplayBuilder::Self *>(shapeBuilder),
        reinterpret_cast<const hkpShapeDisplayBuilder::hkpShapeDisplayBuilderEnvironment::Self *>(builderEnv));

    struct HkGeometryDisplayArray {
        uint32_t data;
        int32_t size;
        int32_t cap;
    } displayGeoms{0, 0, static_cast<int32_t>(0x80000000u)};

    const uint32_t rootShape = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(rigidBodyAddr + 16));
    hkpShapeDisplayBuilder::buildDisplayGeometries(shapeBuilder, rootShape, &displayGeoms);

    alignas(4) uint8_t reserveScratch[16];
    auto *const verticesArr = reinterpret_cast<G4HkArrayRaw *>(selfBytes + 40);
    auto *const facesArr = reinterpret_cast<G4HkArrayRaw *>(selfBytes + 52);

    for (int32_t geomIdx = 0; geomIdx < displayGeoms.size; ++geomIdx) {
        auto **const geomPtrs = reinterpret_cast<uint8_t **>(static_cast<uintptr_t>(displayGeoms.data));
        uint8_t *const displayGeom = geomPtrs[geomIdx];

        // Build geometry data inside hkDisplayGeometry (vcall +20).
        G4_VCALL<void>(displayGeom, 20);

        auto *const hkGeom = *reinterpret_cast<uint32_t **>(displayGeom + 8);
        uint32_t weldTolBits = 0;
        std::memcpy(&weldTolBits, &kVertexWeldTolerance, sizeof(weldTolBits));
        hkGeometryUtils::weldVertices(
            reinterpret_cast<hkGeometryUtils::Self *>(hkGeom),
            reinterpret_cast<hkGeometry::Self *>(static_cast<uintptr_t>(weldTolBits)));

        const auto *const srcVerts = reinterpret_cast<const HkVec4f *>(static_cast<uintptr_t>(hkGeom[2]));
        const int32_t srcVertCount = static_cast<int32_t>(hkGeom[3]);
        const int32_t baseVertOffset = verticesArr->m_size;
        const int32_t newVertCount = baseVertOffset + srcVertCount;
        const int32_t curVertCap = verticesArr->m_capacityAndFlags & 0x3FFFFFFF;

        if (newVertCount > curVertCap) {
            const int32_t doubledCap = 2 * curVertCap;
            const int32_t targetCap = (newVertCount >= doubledCap) ? newVertCount : doubledCap;
            hkArrayUtil::reserve(
                reinterpret_cast<hkArrayUtil::Self *>(reserveScratch),
                reinterpret_cast<hkMemoryAllocator::Self *>(&hkContainerHeapAllocator::s_alloc),
                reinterpret_cast<int *>(verticesArr),
                targetCap,
                sizeof(HkVec4f));
        }

        auto *const dstVerts = static_cast<HkVec4f *>(verticesArr->m_data) + verticesArr->m_size;
        for (int32_t v = 0; v < srcVertCount; ++v) {
            dstVerts[v] = srcVerts[v];
        }
        verticesArr->m_size = newVertCount;

        int32_t srcTriCount = static_cast<int32_t>(hkGeom[6]);
        const int32_t neededFaces = facesArr->m_size + srcTriCount + 1;
        if (neededFaces > (facesArr->m_capacityAndFlags & 0x3FFFFFFF)) {
            hkArrayUtil::reserve(
                reinterpret_cast<hkArrayUtil::Self *>(reserveScratch),
                reinterpret_cast<hkMemoryAllocator::Self *>(&hkContainerHeapAllocator::s_alloc),
                reinterpret_cast<int *>(facesArr),
                neededFaces,
                sizeof(BuoyancyFace));
            srcTriCount = static_cast<int32_t>(hkGeom[6]);
        }

        for (int32_t t = 0; t < srcTriCount; ++t) {
            if (facesArr->m_size == (facesArr->m_capacityAndFlags & 0x3FFFFFFF)) {
                hkArrayUtil::reserveMore(
                    reinterpret_cast<hkArrayUtil::Self *>(&hkContainerHeapAllocator::s_alloc),
                    reinterpret_cast<hkMemoryAllocator::Self *>(facesArr),
                    sizeof(BuoyancyFace),
                    0);
            }

            const int32_t faceSlot = facesArr->m_size;
            facesArr->m_size = faceSlot + 1;

            const auto *const triIndices = reinterpret_cast<const uint32_t *>(
                static_cast<uintptr_t>(hkGeom[5]) + 16 * static_cast<uintptr_t>(t));
            const auto *const geomVerts = reinterpret_cast<const HkVec4f *>(static_cast<uintptr_t>(hkGeom[2]));

            const HkVec4f &p0 = geomVerts[triIndices[0]];
            const HkVec4f &p1 = geomVerts[triIndices[1]];
            const HkVec4f &p2 = geomVerts[triIndices[2]];

            BuoyancyFace &face = static_cast<BuoyancyFace *>(facesArr->m_data)[faceSlot];
            face.idx0 = triIndices[0] + static_cast<uint32_t>(baseVertOffset);
            face.idx1 = triIndices[1] + static_cast<uint32_t>(baseVertOffset);
            face.idx2 = triIndices[2] + static_cast<uint32_t>(baseVertOffset);

            const float e1x = p1.x - p0.x;
            const float e1y = p1.y - p0.y;
            const float e1z = p1.z - p0.z;
            const float e2x = p2.x - p0.x;
            const float e2y = p2.y - p0.y;
            const float e2z = p2.z - p0.z;

            const float nx = e2z * e1y - e2y * e1z;
            const float ny = e1z * e2x - e2z * e1x;
            const float nz = e1x * e2y - e1y * e2x;

            face.normalX = nx;
            face.normalY = ny;
            face.normalZ = nz;
            face.planeD = 0.0f;

            const float normalLenSq = ny * ny + nx * nx + nz * nz;
            if (normalLenSq > 0.0f) {
                const float invLen = HkFastInvSqrt(normalLenSq);
                face.normalX = nx * invLen;
                face.normalY = ny * invLen;
                face.normalZ = nz * invLen;
                const float planeD = -(face.normalY * p0.y + face.normalX * p0.x + face.normalZ * p0.z);
                hkVector4f::setRotatedDir(
                    reinterpret_cast<hkVector4f::Self *>(&face),
                    reinterpret_cast<const hkMatrix3f::Self *>(displayGeom + 16),
                    reinterpret_cast<const hkVector4f::Self *>(&face));
                face.planeD = planeD;
            } else {
                --facesArr->m_size;
            }
        }

        if (displayGeom != nullptr) {
            G4_VCALL<void>(displayGeom, 4); // deleting destructor
        }
    }

    const int32_t geomCap = displayGeoms.cap;
    displayGeoms.size = 0;
    if (geomCap >= 0) {
        HkHeapFreeArray(reinterpret_cast<void *>(static_cast<uintptr_t>(displayGeoms.data)), 4 * geomCap);
    }
    return geomCap;
}

// Binary VA: 0x6cb970
int (**sub_6CB970(uint32_t *self, int *arg))(int)
{
    sub_6A08F0(static_cast<int>(reinterpret_cast<uintptr_t>(self)), arg);
    *self = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2057908));
    return reinterpret_cast<int (**)(int)>(reinterpret_cast<uintptr_t>(&off_2057908));
}

// Binary VA: 0x6d34a0 (PhysicsHavokBuoyancyAction D1 destructor wrapper)
void sub_6D34A0(hkpUnaryAction::Self *self)
{
    reinterpret_cast<PhysicsHavokBuoyancyAction *>(self)->PhysicsHavokBuoyancyAction::~PhysicsHavokBuoyancyAction();
}

// Binary VA: 0x6d3550 (hkGeometry D1 destructor)
int (**sub_6D3550(uint32_t *geometry))(int)
{
    geometry[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20586B8));

    const int32_t triCap = static_cast<int32_t>(geometry[7]);
    geometry[6] = 0;
    if (triCap >= 0) {
        HkHeapFreeArray(reinterpret_cast<void *>(static_cast<uintptr_t>(geometry[5])), 16 * triCap);
    }
    geometry[5] = 0;
    geometry[7] = 0x80000000u;

    const int32_t vertCap = static_cast<int32_t>(geometry[4]);
    geometry[3] = 0;
    if (vertCap >= 0) {
        HkHeapFreeArray(reinterpret_cast<void *>(static_cast<uintptr_t>(geometry[2])), 16 * vertCap);
    }
    geometry[2] = 0;
    geometry[4] = 0x80000000u;

    geometry[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2054CB8));
    return reinterpret_cast<int (**)(int)>(reinterpret_cast<uintptr_t>(&off_2054CB8));
}
