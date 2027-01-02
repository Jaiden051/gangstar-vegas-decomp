#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Core/Utils/G4SecureInt32.h"
#include "Core/Memory/GameAllocator.h"
#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "GlitchColladaLegacyDecls.h"
#include "Game/Rendering/GameColladaFactories.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "Game/Rendering/Wave30SceneAndStreaming.h"
#include "GlitchVideoLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/Camera/Camera.h"
#include "Game/Camera/CameraManager.h"
#include "Game/Camera/CameraSubclasses.h"
#include "Game/Camera/CinematicAndSceneCamera.h"
#include "Game/Character/Character.h"
#include "Game/Character/CharacterAnimAndSpawnTasks.h"
#include "Game/Character/CinematicAndFadeManagers.h"
#include "Game/Character/WantedLevelManager.h"
#include "Game/CoreStates/ControlHandlers.h"
#include "Game/CoreStates/CoreSubManagers.h"
#include "Game/CoreStates/DebugTabsAndTweaks.h"
#include "Game/Physics/PhysicsBodyCharacter.h"
#include "Game/Physics/PhysicsVehicleBody.h"
#include "Game/Rendering/SceneUserDataAndGameplayMisc.h"
#include "Game/Vehicle/Vehicle.h"
#include "Game/Character/TU17_CharacterAndAnimation.h"
#include <cmath>
#include <cstddef>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <new>

// Defined in Game/Entity/LevelObject.cpp (Binary VA: 0xc1ae70).
bool LevelObject_RaycastToFloor(
    LevelObject *self,
    G4Vec3f *posInOut,
    uint32_t collisionLayer,
    float startZOffset,
    float endZOffset);

namespace {

template <typename OutPtr, typename ObjPtr, typename... Args>
inline void VCallSret(OutPtr out, ObjPtr obj, size_t byteOffset, Args... args)
{
    const auto vtableAddr = *reinterpret_cast<const uintptr_t *>(obj);
    const auto fnAddr = *reinterpret_cast<const uintptr_t *>(vtableAddr + byteOffset);
    reinterpret_cast<void (*)(OutPtr, ObjPtr, Args...)>(fnAddr)(out, obj, args...);
}

// ============================================================================
// Constants & Shared Layout Structs
// ============================================================================

constexpr int32_t kModularSkinnedMeshNodeTypeId = 1298489700;
constexpr int32_t kSkinnedMeshNodeTypeId = 1936023908;
constexpr int32_t kDefaultSfxBlendSecBits = 1028443341; // 0.05f
constexpr int32_t kUnitFloatBits = 1065353216;          // 1.0f
constexpr float kKmhToMetersPerSec = 0.2777778f;
constexpr float kDegToRad = 0.017453292f;
constexpr double kDegToRadDouble = 0.017453292519943295;
constexpr float kTurnLeftMaxRad = 2.443461f;    // ~140 deg
constexpr float kTurnRightMinRad = 3.8397243f;  // ~220 deg

struct CharCombatVec3 {
    float x;
    float y;
    float z;
};

struct CharCombatFadeContext {
    int32_t fadeId;       // +0x00
    int32_t activeFlag;   // +0x04
    int32_t state;        // +0x08 (0=idle, 1=fadingIn, 2=opaque, 3=fadingOut)
    int32_t fadeInMs;     // +0x0c
    int32_t fadeOutMs;    // +0x10
    int32_t fadeInDurMs;  // +0x14
    int32_t fadeOutDurMs; // +0x18
    int32_t alpha;        // +0x1c (0..255)
    uint8_t muteAudio;    // +0x20
    uint8_t pad[3];       // +0x21..+0x23
};
static_assert(sizeof(CharCombatFadeContext) == 36, "FadeContext size mismatch");

struct CharCombatPhysicsRayQuery {
    void   *vptr;         // +0x00 (&off_204B138)
    int32_t field04;      // +0x04
    int32_t layerMask;    // +0x08
    uint8_t flag0C;       // +0x0c
    uint8_t pad0D[3];     // +0x0d..+0x0f
    int32_t field10;      // +0x10
    float   startX;       // +0x14
    float   startY;       // +0x18
    float   startZ;       // +0x1c
    float   endX;         // +0x20
    float   endY;         // +0x24
    float   endZ;         // +0x28
};
static_assert(sizeof(CharCombatPhysicsRayQuery) == 44, "RayQuery size mismatch");

struct CharCombatPhysicsRayHit {
    int32_t  field00;         // +0x00 (-1)
    uint32_t bodyHandle;      // +0x04 (managed via sub_67E990)
    uint32_t data08[9];       // +0x08..+0x2b
    int32_t  field2C;         // +0x2c (-1)
    int32_t  field30;         // +0x30 (-1)
    float    normal[3];       // +0x34..+0x3f
    float    hitPos[3];       // +0x40..+0x4b
    int32_t  field4C;         // +0x4c (0)
    float    fraction;        // +0x50
};
static_assert(sizeof(CharCombatPhysicsRayHit) == 84, "RayHit size mismatch");

struct CharCombatSphereSweepQuery {
    void    *vptr;            // +0x00 (&off_2055388)
    int32_t  field04;         // +0x04 (0)
    int32_t  layerMask;       // +0x08 (14)
    uint8_t  flag0C;          // +0x0c (1)
    uint8_t  pad0D[3];        // +0x0d..+0x0f
    float    startX;          // +0x10
    float    startY;          // +0x14
    float    startZ;          // +0x18
    void    *shapeDesc;       // +0x1c
    float    endX;            // +0x20
    float    endY;            // +0x24
    float    endZ;            // +0x28
    float    maxDist;         // +0x2c (100.0f)
};
static_assert(sizeof(CharCombatSphereSweepQuery) == 48, "SphereSweepQuery size mismatch");

struct CharCombatVec3Interp {
    float   start[3];         // +0x00..+0x0b
    float   end[3];           // +0x0c..+0x17
    float   current[3];       // +0x18..+0x23
    float   offset[3];        // +0x24..+0x2f
    float   t;                // +0x30
    int32_t mode;             // +0x34 (0=none, 1=once, 2=loop, 3=pingpong, 4=twoStage)
    uint8_t forward;          // +0x38
    uint8_t pad39[3];         // +0x39..+0x3b
    float   durationMs;       // +0x3c
    float   slowThreshold;    // +0x40
    float   slowFactor;       // +0x44
};
static_assert(sizeof(CharCombatVec3Interp) == 72, "Vec3Interp size mismatch");

struct CharCombatFloatInterp {
    float   start;            // +0x00
    float   end;              // +0x04
    float   current;          // +0x08
    float   offset;           // +0x0c
    float   t;                // +0x10
    int32_t mode;             // +0x14
    uint8_t forward;          // +0x18
    uint8_t pad19[3];         // +0x19..+0x1b
    float   durationMs;       // +0x1c
    float   slowThreshold;    // +0x20
    float   slowFactor;       // +0x24
};
static_assert(sizeof(CharCombatFloatInterp) == 40, "FloatInterp size mismatch");

struct CharCombatCamMgrLayout {
    void                 *vptr;                // +0x00
    uint32_t              singletonDestroyed;  // +0x04
    float                 pendingBlendDurMs;   // +0x08 (v2[2])
    uint32_t             *sceneCameraNode;     // +0x0c (v2[3])
    uint32_t              activeMode;          // +0x10 (v2[4])
    uint32_t             *activeCamera;        // +0x14 (v2[5])
    uint32_t             *followCamera;        // +0x18 (v2[6])
    uint32_t             *vehicleCamera;       // +0x1c (v2[7])
    float                *flyingCamera;        // +0x20 (v2[8])
    uint32_t             *fpsCamera;           // +0x24 (v2[9])
    uint32_t             *debugCamera;         // +0x28 (v2[10])
    uint32_t             *sceneCamera;         // +0x2c (v2[11])
    uint32_t             *cinematicCamera;     // +0x30 (v2[12])
    uint32_t             *turretCamera;        // +0x34 (v2[13])
    uint32_t              sharedLookAt[4];     // +0x38..+0x47
    uint8_t               flag48;              // +0x48
    uint8_t               isTransitioning;     // +0x49 (byte 73)
    uint8_t               flag4A;              // +0x4a (byte 74)
    uint8_t               flag4B;              // +0x4b
    uint8_t               updateAudioListener; // +0x4c (byte 76)
    uint8_t               pad4D[3];            // +0x4d..+0x4f
    float                 anchorPos[3];        // +0x50..+0x5b (v2[20..22])
    CharCombatVec3Interp  posInterp;           // +0x5c..+0xa3 (v2[23..40])
    CharCombatVec3Interp  collisionInterp;     // +0xa4..+0xeb (v2[41..58])
    CharCombatVec3Interp  lookAtInterp;        // +0xec..+0x133 (v2[59..76])
    CharCombatVec3Interp  targetOffsetInterp;  // +0x134..+0x17b (v2[77..94])
    CharCombatFloatInterp fovInterp;           // +0x17c..+0x1a3 (v2[95..104])
    float                 rollCurrent;         // +0x1a4 (v2[105])
    float                 rollTarget;          // +0x1a8 (v2[106])
    float                 rollPrev;            // +0x1ac (v2[107])
    uint32_t              pad1B0[3];           // +0x1b0..+0x1bb
    float                 shakeTimerMs;        // +0x1bc (v2[111])
    float                 shakeIntensity;      // +0x1c0 (v2[112])
};
static_assert(offsetof(CharCombatCamMgrLayout, posInterp) == 0x5c, "posInterp offset mismatch");
static_assert(offsetof(CharCombatCamMgrLayout, collisionInterp) == 0xa4, "collisionInterp offset mismatch");
static_assert(offsetof(CharCombatCamMgrLayout, lookAtInterp) == 0xec, "lookAtInterp offset mismatch");
static_assert(offsetof(CharCombatCamMgrLayout, targetOffsetInterp) == 0x134, "targetOffsetInterp offset mismatch");
static_assert(offsetof(CharCombatCamMgrLayout, fovInterp) == 0x17c, "fovInterp offset mismatch");
static_assert(offsetof(CharCombatCamMgrLayout, shakeTimerMs) == 0x1bc, "shakeTimerMs offset mismatch");

struct CharCombatQuadtreeNode {
    float                   minX;      // +0x00
    float                   minY;      // +0x04
    float                   maxX;      // +0x08
    float                   maxY;      // +0x0c
    CharCombatQuadtreeNode *children;  // +0x10 (4 contiguous 36-byte nodes)
    uint32_t              **items;     // +0x14
    uint32_t                capacity;  // +0x18
    int32_t                 count;     // +0x1c
    uint32_t                field20;   // +0x20
};
static_assert(sizeof(CharCombatQuadtreeNode) == 36, "QuadtreeNode size mismatch");

struct CharCombatNavDistEntry {
    uint32_t *node;
    float     distSq;
};
static_assert(sizeof(CharCombatNavDistEntry) == 8, "NavDistEntry size mismatch");

struct CharCombatPathNodeInfo {
    void    *edgeOrNode; // +0x00
    uint32_t field04;    // +0x04
    uint32_t field08;    // +0x08
    uint32_t field0C;    // +0x0c
    float    turnAngle;  // +0x10
};
static_assert(sizeof(CharCombatPathNodeInfo) == 20, "PathNodeInfo size mismatch");

struct CharCombatPathEdgeInfo {
    void    *edge;       // +0x00
    uint8_t  isTurn;     // +0x04
    uint8_t  pad05[3];   // +0x05..+0x07
    int32_t  turnDir;    // +0x08 (0=straight, 1=right, 2=left)
    int32_t  laneIndex;  // +0x0c
    float    laneOffset; // +0x10
};
static_assert(sizeof(CharCombatPathEdgeInfo) == 20, "PathEdgeInfo size mismatch");

struct CharCombatPathWaypoint {
    float   x;     // +0x00
    float   y;     // +0x04
    float   z;     // +0x08
    float   speed; // +0x0c
    uint8_t flags; // +0x10
    uint8_t pad[3];
};
static_assert(sizeof(CharCombatPathWaypoint) == 20, "PathWaypoint size mismatch");

// ============================================================================
// Singleton & Boundary Helpers
// ============================================================================

inline uint8_t *GetWorldPathManager()
{
    if (byte_20D4D70 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D70)) != 0)
    {
        sub_5BEF40(&unk_20D4D80);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D70));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5BEE10), &unk_20D4D80, &unk_20D1280);
    }
    return (byte_20D4D84 == 0) ? reinterpret_cast<uint8_t *>(&unk_20D4D80) : nullptr;
}

inline int *GetInventoryManager()
{
    if (byte_20D34B0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D34B0)) != 0)
    {
        sub_5B54D0(&dword_20D34C0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D34B0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5D43D0), &dword_20D34C0, &unk_20D1280);
    }
    return (byte_20D34C4 == 0) ? reinterpret_cast<int *>(&dword_20D34C0) : nullptr;
}

inline uint32_t *GetVfxManager()
{
    if (byte_20D4B60 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4B60)) != 0)
    {
        sub_7B3590(&dword_20D4B80, nullptr);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4B60));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_7B7D00), &dword_20D4B80, &unk_20D1280);
    }
    return (byte_20D4B84 == 0) ? reinterpret_cast<uint32_t *>(&dword_20D4B80) : nullptr;
}

inline uint32_t *GetFactionManager()
{
    if (byte_20D5DE0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5DE0)) != 0)
    {
        sub_787620(static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20D5E00)));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5DE0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_7BEFE0), &unk_20D5E00, &unk_20D1280);
    }
    return (byte_20D5E04 == 0) ? reinterpret_cast<uint32_t *>(&unk_20D5E00) : nullptr;
}

inline int *GetHudManager()
{
    if (byte_20D3C30 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3C30)) != 0)
    {
        sub_630BF0(&dword_20D3C40);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3C30));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_6467F0), &dword_20D3C40, &unk_20D1280);
    }
    return (byte_20D3C44 == 0) ? reinterpret_cast<int *>(&dword_20D3C40) : nullptr;
}

inline int *GetSubtitleManager()
{
    if (byte_20D5D70 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5D70)) != 0)
    {
        sub_785A60(static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D5D78)));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5D70));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_785B80), &dword_20D5D78, &unk_20D1280);
    }
    return (byte_20D5D7C == 0) ? reinterpret_cast<int *>(&dword_20D5D78) : nullptr;
}

inline int *GetNavMeshManager()
{
    if (byte_20D5160 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5160)) != 0)
    {
        sub_6DFAA0(static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D5180)));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5160));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_6FCB10), &dword_20D5180, &unk_20D1280);
    }
    return (byte_20D5184 == 0) ? reinterpret_cast<int *>(&dword_20D5180) : nullptr;
}

inline CinematicManager *GetCinematicManagerSingleton()
{
    if (byte_20D5220 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5220)) != 0)
    {
        sub_96C600();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5220));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_992DE0), &dword_20D5240, &unk_20D1280);
    }
    return (byte_20D5248 == 0) ? reinterpret_cast<CinematicManager *>(&dword_20D5240) : nullptr;
}

inline int *GetLevelObjectManager()
{
    if (byte_20D4A50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50)) != 0)
    {
        sub_5B3AF0(&dword_20D4A60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5ABAF0), &dword_20D4A60, &unk_20D1280);
    }
    return (byte_20D4A64 == 0) ? reinterpret_cast<int *>(&dword_20D4A60) : nullptr;
}

inline void *GetAbilityModifierManager()
{
    if (byte_20D4D00 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D00)) != 0)
    {
        sub_8155A0(&unk_20D4D20);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D00));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_7F9D00), &unk_20D4D20, &unk_20D1280);
    }
    return (byte_20D4D24 == 0) ? static_cast<void *>(&unk_20D4D20) : nullptr;
}

inline WantedLevelManager *GetWantedLevelManagerSingleton()
{
    if (byte_20D3BA0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3BA0)) != 0)
    {
        WantedLevelManager::ConstructSingleton();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3BA0));
        __cxa_atexit(&WantedLevelManager::DestroyAtExit, &dword_20D3BC0, &unk_20D1280);
    }
    return (byte_20D3BC4 == 0) ? reinterpret_cast<WantedLevelManager *>(&dword_20D3BC0) : nullptr;
}

inline void *GetDebugCameraHelperSingleton()
{
    if (byte_20D4980 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980)) != 0)
    {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_835490), &dword_20D49A0, &unk_20D1280);
    }
    return (byte_20D49A8 == 0) ? static_cast<void *>(&dword_20D49A0) : nullptr;
}

inline bool IsRttiDerivedFrom(const void *obj, const void *targetRtti)
{
    if (obj == nullptr)
        return false;
    const void *const *rttiNode = reinterpret_cast<const void *const *>(
        static_cast<uintptr_t>(G4_VCALL<uint32_t>(const_cast<void *>(obj), 16)));
    while (rttiNode != nullptr)
    {
        if (rttiNode == targetRtti)
            return true;
        rttiNode = reinterpret_cast<const void *const *>(rttiNode[1]);
    }
    return false;
}

inline G4Vec3f GetObjectWorldPos(const void *obj)
{
    G4Vec3f pos{};
    VCallSret(&pos, const_cast<void *>(obj), 52);
    return pos;
}

inline float DistanceSq3D(const G4Vec3f &a, const G4Vec3f &b)
{
    const float dx = a.x - b.x;
    const float dy = a.y - b.y;
    const float dz = a.z - b.z;
    return dy * dy + dx * dx + dz * dz;
}

inline float Distance3D(const G4Vec3f &a, const G4Vec3f &b)
{
    return std::sqrt(DistanceSq3D(a, b));
}

inline void PlayOneShotSfx(const char *sfxName)
{
    alignas(16) uint8_t emitterStorage[44];
    int *soundEngine = sub_5F28E0();
    sub_AC4FE0(
        reinterpret_cast<vox::EmitterHandle::Self *>(emitterStorage),
        soundEngine,
        reinterpret_cast<glf::Self *>(const_cast<char *>(sfxName)),
        kDefaultSfxBlendSecBits);
    vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(emitterStorage));
}

inline void InitPhysicsRayHit(CharCombatPhysicsRayHit &hit)
{
    hit.bodyHandle = 0;
    sub_67E990(&hit.bodyHandle, 0);
    std::memset(hit.data08, 0, sizeof(hit.data08));
    std::memset(hit.normal, 0, sizeof(hit.normal) + sizeof(hit.hitPos));
    sub_67E990(&hit.bodyHandle, 0);
    hit.field2C = -1;
    hit.field30 = -1;
    hit.field00 = -1;
    hit.field4C = 0;
    hit.fraction = 0.0f;
}

inline void DestroyPhysicsRayHit(CharCombatPhysicsRayHit &hit)
{
    sub_67E990(&hit.bodyHandle, 0);
}

inline void NormalizeQuatNewton(float q[4])
{
    const float lenSq = q[1] * q[1] + q[0] * q[0] + q[2] * q[2] + q[3] * q[3];
    if (lenSq != 0.0f)
    {
        const float inv = 1.0f / std::sqrt(lenSq);
        const float refined = ((lenSq * inv) * inv - 3.0f) * (inv * -0.5f);
        q[0] *= refined;
        q[1] *= refined;
        q[2] *= refined;
        q[3] *= refined;
    }
}

inline bool IsVehicleObject(const void *obj)
{
    if (obj == nullptr)
        return false;
    const auto *words = reinterpret_cast<const uint32_t *>(obj);
    if (*reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(words[102]) - 12u) == 0)
        return false;
    const uint32_t component = words[101];
    if (component == 0)
        return false;
    return G4_VCALL<uint8_t>(reinterpret_cast<void *>(static_cast<uintptr_t>(component)), 36) != 0;
}

inline int32_t GetVehicleSubType(const void *vehicle)
{
    if (vehicle == nullptr)
        return -1;
    const auto *words = reinterpret_cast<const uint32_t *>(vehicle);
    if (*reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(words[102]) - 12u) == 0)
        return -1;
    const uint32_t component = words[101];
    if (component == 0)
        return -1;
    return G4_VCALL<int32_t>(reinterpret_cast<void *>(static_cast<uintptr_t>(component)), 28);
}

inline void ReleaseGlitchMaterial(uint32_t *material)
{
    if (material == nullptr)
        return;
    const bool atLastExternalRef = (*material == 2u);
    __sync_synchronize();
    if (atLastExternalRef)
        glitch::video::CMaterial::removeFromRootSceneNode(
            reinterpret_cast<glitch::video::CMaterial::Self *>(material));
    if (__sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(material), -1) == 1)
    {
        glitch::video::CMaterial::Destroy(reinterpret_cast<glitch::video::CMaterial::Self *>(material));
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(material)));
    }
}

inline uint32_t *FindFirstModularSkinnedMeshNode(uint32_t *rootSceneNode)
{
    struct NodeVecRaw {
        uint32_t **begin;
        uint32_t **end;
        uint32_t **cap;
    } nodes{nullptr, nullptr, nullptr};

    int *sceneMgr = *reinterpret_cast<int **>(sub_B97E00() + 16);
    uint32_t *retainedRoot = rootSceneNode;
    if (rootSceneNode != nullptr)
    {
        const int32_t refBaseOffset = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*rootSceneNode) - 16u);
        __sync_add_and_fetch(
            reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(rootSceneNode) + refBaseOffset + 4),
            1u);
    }
    G4_VCALL<void>(sceneMgr, 36, kModularSkinnedMeshNodeTypeId, &nodes, &retainedRoot);
    sub_5EDFE0(&retainedRoot);

    uint32_t *firstNode = (nodes.begin != nodes.end) ? *nodes.begin : nullptr;
    for (uint32_t **it = nodes.begin; it != nodes.end; ++it)
        sub_5EDFE0(it);
    if (nodes.begin != nullptr)
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(nodes.begin)));
    return firstNode;
}

inline bool ShouldRecomputeVehiclePath(const uint8_t *charBytes)
{
    const uint32_t activeTarget = *reinterpret_cast<const uint32_t *>(charBytes + 4256);
    const int32_t waypointTimer = *reinterpret_cast<const int32_t *>(charBytes + 4272);
    if (activeTarget == 0 && waypointTimer <= 0)
        return true;

    const uint32_t pathMode = *reinterpret_cast<const uint32_t *>(charBytes + 4296);
    if (pathMode - 2u > 2u)
    {
        const uint32_t pathPtr = *reinterpret_cast<const uint32_t *>(charBytes + 4280);
        if (pathPtr != 0)
        {
            const int32_t begin = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(pathPtr) + 528u);
            const int32_t end = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(pathPtr) + 532u);
            if ((end - begin) > 19 && charBytes[3205] == 0)
                return true;
        }
    }
    return sub_9863F0(static_cast<int>(reinterpret_cast<uintptr_t>(charBytes)));
}

inline void AdvanceVec3Interpolator(CharCombatVec3Interp &interp, float deltaMs)
{
    const float dur = interp.durationMs;
    auto writeLerped = [&](float t) {
        interp.current[0] = (interp.end[0] - interp.start[0]) * t + interp.start[0] + interp.offset[0];
        interp.current[1] = (interp.end[1] - interp.start[1]) * t + interp.start[1] + interp.offset[1];
        interp.current[2] = (interp.end[2] - interp.start[2]) * t + interp.start[2] + interp.offset[2];
    };
    auto clampToEnd = [&]() {
        interp.t = 1.0f;
        interp.current[0] = interp.end[0] + interp.offset[0];
        interp.current[1] = interp.end[1] + interp.offset[1];
        interp.current[2] = interp.end[2] + interp.offset[2];
    };
    auto resetToStart = [&]() {
        interp.t = 0.0f;
        interp.current[0] = interp.start[0] + interp.offset[0];
        interp.current[1] = interp.start[1] + interp.offset[1];
        interp.current[2] = interp.start[2] + interp.offset[2];
    };

    switch (interp.mode)
    {
        case 1:
            if (dur > 0.0f)
                interp.t += deltaMs / dur;
            if (interp.t <= 1.0f && dur > 0.0f)
                writeLerped(interp.t);
            else
                clampToEnd();
            break;
        case 2:
            if (dur > 0.0f)
                interp.t += deltaMs / dur;
            if (interp.t <= 1.0f && dur > 0.0f)
                writeLerped(interp.t);
            else
                resetToStart();
            break;
        case 3:
            if (interp.forward != 0)
            {
                if (dur > 0.0f)
                    interp.t += deltaMs / dur;
                if (interp.t <= 1.0f && dur > 0.0f)
                {
                    writeLerped(interp.t);
                }
                else
                {
                    interp.forward = 0;
                    clampToEnd();
                }
            }
            else
            {
                if (dur > 0.0f)
                    interp.t -= deltaMs / dur;
                if (interp.t >= 0.0f && dur > 0.0f)
                {
                    writeLerped(interp.t);
                }
                else
                {
                    interp.forward = 1;
                    resetToStart();
                }
            }
            break;
        case 4:
            if (dur > 0.0f)
            {
                const float step = (interp.t >= interp.slowThreshold)
                                       ? (deltaMs / (interp.slowFactor * dur))
                                       : (deltaMs / dur);
                interp.t += step;
            }
            if (interp.t <= 1.0f && dur > 0.0f)
                writeLerped(interp.t);
            else
                clampToEnd();
            break;
        default:
            break;
    }
}

inline void AdvanceFloatInterpolator(CharCombatFloatInterp &interp, float deltaMs)
{
    const float dur = interp.durationMs;
    auto writeLerped = [&](float t) {
        interp.current = (interp.end - interp.start) * t + interp.start + interp.offset;
    };
    auto clampToEnd = [&]() {
        interp.t = 1.0f;
        interp.current = interp.end + interp.offset;
    };
    auto resetToStart = [&]() {
        interp.t = 0.0f;
        interp.current = interp.start + interp.offset;
    };

    switch (interp.mode)
    {
        case 1:
            if (dur > 0.0f)
                interp.t += deltaMs / dur;
            if (interp.t <= 1.0f && dur > 0.0f)
                writeLerped(interp.t);
            else
                clampToEnd();
            break;
        case 2:
            if (dur > 0.0f)
                interp.t += deltaMs / dur;
            if (interp.t <= 1.0f && dur > 0.0f)
                writeLerped(interp.t);
            else
                resetToStart();
            break;
        case 3:
            if (interp.forward != 0)
            {
                if (dur > 0.0f)
                    interp.t += deltaMs / dur;
                if (interp.t <= 1.0f && dur > 0.0f)
                {
                    writeLerped(interp.t);
                }
                else
                {
                    interp.forward = 0;
                    clampToEnd();
                }
            }
            else
            {
                if (dur > 0.0f)
                    interp.t -= deltaMs / dur;
                if (interp.t >= 0.0f && dur > 0.0f)
                {
                    writeLerped(interp.t);
                }
                else
                {
                    interp.forward = 1;
                    resetToStart();
                }
            }
            break;
        case 4:
            if (dur > 0.0f)
            {
                const float step = (interp.t >= interp.slowThreshold)
                                       ? (deltaMs / (interp.slowFactor * dur))
                                       : (deltaMs / dur);
                interp.t += step;
            }
            if (interp.t <= 1.0f && dur > 0.0f)
                writeLerped(interp.t);
            else
                clampToEnd();
            break;
        default:
            break;
    }
}

inline void SetVec3InterpImmediate(
    CharCombatVec3Interp &interp,
    const float start[3],
    const float end[3],
    float durationMs)
{
    interp.start[0] = start[0];
    interp.start[1] = start[1];
    interp.start[2] = start[2];
    interp.end[0] = end[0];
    interp.end[1] = end[1];
    interp.end[2] = end[2];
    interp.current[0] = start[0];
    interp.current[1] = start[1];
    interp.current[2] = start[2];
    interp.offset[0] = 0.0f;
    interp.offset[1] = 0.0f;
    interp.offset[2] = 0.0f;
    interp.t = 0.0f;
    interp.mode = 1;
    interp.forward = 1;
    interp.durationMs = durationMs;
    interp.slowThreshold = 0.0f;
    interp.slowFactor = 1.0f;
}

inline bool IsCharacterInDeepWaterOrUnavailable(const Character *character)
{
    const auto *bytes = reinterpret_cast<const uint8_t *>(character);
    const int32_t state3668 = *reinterpret_cast<const int32_t *>(bytes + 3668);
    if (state3668 != 1)
        return true;
    auto *physBody = reinterpret_cast<uint32_t *>(character->m_physicsCharacterBody);
    if (physBody == nullptr)
        return true;
    const int32_t vbaseOffset = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*physBody) - 12u);
    void *waterIfc = reinterpret_cast<char *>(physBody) + vbaseOffset;
    if (G4_VCALL<uint8_t>(waterIfc, 56) == 0)
        return true;
    if (static_cast<uint8_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(const_cast<Character *>(character)))) != 0)
        return true;
    if (static_cast<int32_t>(character->m_charStateFlagsLo) < 0)
        return true;
    if ((character->m_charStateFlagsHi & 5u) != 0)
        return true;
    return false;
}

// ============================================================================
// TU17-g4rOnly Helpers (Migrated from sources/Recovered/*.c)
// ============================================================================

// Binary VA: 0x99c580 (regparm(eax): eax = CinematicManager*, arg2 unused in x86)
int32_t SkipCurrentCinematic(CinematicManager *cineMgr)
{
    int32_t vfxFilterTag = -1051803314;
    uint32_t *vfxMgr = GetVfxManager();
    sub_78CBD0(
        static_cast<int>(reinterpret_cast<uintptr_t>(vfxMgr)),
        reinterpret_cast<uint8_t (*)(int, int)>(sub_78C5B0),
        static_cast<int>(reinterpret_cast<uintptr_t>(&vfxFilterTag)),
        reinterpret_cast<void (*)(int, int)>(sub_7B19E0),
        0);

    auto invokeStopActorCallback = [cineMgr]() {
        if (cineMgr->m_playActor != nullptr)
        {
            sub_846AB0(
                static_cast<grapher::ActorBase::Self *>(cineMgr->m_playActor),
                static_cast<grapher::ActorContext::Self *>(cineMgr->m_actorContext));
        }
        else if (cineMgr->m_stopActor != nullptr)
        {
            sub_845570(static_cast<int>(reinterpret_cast<uintptr_t>(cineMgr->m_stopActor)));
        }
    };

    if (cineMgr->m_handle3C != nullptr)
    {
        bool shouldTriggerStop = false;
        if (cineMgr->m_interface80 != nullptr)
        {
            const float endTime = static_cast<float>(G4_VCALL<long double>(cineMgr->m_interface80, 52));
            if (cineMgr->m_interface80 != nullptr)
                G4_VCALL<void>(cineMgr->m_interface80, 16, COERCE_UNSIGNED_INT(endTime));
            if (cineMgr->m_interface84 != nullptr)
                G4_VCALL<void>(cineMgr->m_interface84, 16, COERCE_UNSIGNED_INT(endTime));
            ++cineMgr->m_frameCounter;
            shouldTriggerStop = (cineMgr->m_frameCounter == 1);
        }
        else
        {
            if (cineMgr->m_flagC0 && cineMgr->m_flagC1)
            {
                int *soundEngine = sub_5F28E0();
                if (static_cast<uint8_t>(sub_AB0DA0(
                        static_cast<int>(reinterpret_cast<uintptr_t>(soundEngine)),
                        reinterpret_cast<vox::EmitterHandle::Self *>(&cineMgr->m_soundEmitter))) != 0)
                {
                    sub_AB2470(
                        static_cast<int>(reinterpret_cast<uintptr_t>(sub_5F28E0())),
                        reinterpret_cast<vox::EmitterHandle::Self *>(&cineMgr->m_soundEmitter));
                }
            }
            cineMgr->m_flagC2 = true;
            ++cineMgr->m_frameCounter;
            shouldTriggerStop = (cineMgr->m_frameCounter == 1);
        }

        if (shouldTriggerStop)
            invokeStopActorCallback();

        if (cineMgr->m_interface80 != nullptr)
            G4_VCALL<void>(cineMgr->m_interface80, 80, kUnitFloatBits);
        if (cineMgr->m_interface84 != nullptr)
            G4_VCALL<void>(cineMgr->m_interface84, 80, kUnitFloatBits);
        cineMgr->m_field1A = true;
    }
    else if (!cineMgr->m_field1A && cineMgr->m_field10 == 2u)
    {
        PlayOneShotSfx("menu_cutscene_skip");
        ++cineMgr->m_frameCounter;
        if (cineMgr->m_frameCounter == 1)
            invokeStopActorCallback();

        sub_976610(static_cast<int>(reinterpret_cast<uintptr_t>(cineMgr)), kUnitFloatBits);
        cineMgr->m_field1A = true;

        int *subtitleMgr = GetSubtitleManager();
        sub_7B8F10(static_cast<int>(reinterpret_cast<uintptr_t>(subtitleMgr)), -1, -1);

        int *hudMgr = GetHudManager();
        sub_677E60(hudMgr[13], 0);
        sub_64C700();
    }

    int *soundEngine = sub_5F28E0();
    return sub_AB2FA0(
        static_cast<int>(reinterpret_cast<uintptr_t>(soundEngine)),
        2,
        reinterpret_cast<vox::EmitterHandle::Self *>(&cineMgr->m_soundEmitter),
        kUnitFloatBits);
}

// Binary VA: 0x9b2010 (Mislabeled Pair #1 real 0x9b2010; LinkerSymbolBridge.inl:9833)
void ComputeVehicleRoadPath(
    Character *character,
    const uint32_t *targetPosRaw,
    bool avoidUTurns,
    int32_t pathMode)
{
    auto *charBytes = reinterpret_cast<uint8_t *>(character);
    auto *charWords = reinterpret_cast<uint32_t *>(character);

    void *vehicle = reinterpret_cast<void *>(static_cast<uintptr_t>(G4_VCALL<uint32_t>(character, 456)));
    if (vehicle == nullptr)
    {
        charBytes[996] = 0;
        charBytes[997] = 1;
        return;
    }

    // Reset embedded Path (+0x4fc = 1276) and path-following state fields.
    charWords[455] = charWords[454];
    charWords[452] = charWords[451];
    charBytes[1828] = 1;
    uint32_t *embeddedPath = charWords + 319;
    charWords[1070] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(embeddedPath));
    charWords[1071] = 0;
    charWords[1072] = 0;
    charBytes[4292] = 0;
    charBytes[4293] = 0;
    charWords[1074] = static_cast<uint32_t>(pathMode);
    charWords[1075] = static_cast<uint32_t>(-1);
    charWords[1076] = 0;
    charBytes[4294] = 0;
    charBytes[4295] = 0;
    charWords[1077] = 0;
    charWords[1079] = 0;
    charWords[1080] = 0;
    charWords[1081] = 0;
    charWords[1082] = 0;
    charWords[1083] = 0;
    charWords[1084] = 0;
    charWords[1085] = 0;
    charWords[1086] = 0;
    charWords[1087] = 0;
    charBytes[1946] = 0;
    charBytes[3205] = 0;
    charWords[251] = targetPosRaw[0];
    charWords[252] = targetPosRaw[1];
    charWords[253] = targetPosRaw[2];

    float startPos[3]{};
    VCallSret(startPos, character, 52);
    float startXY[2]{startPos[0], startPos[1]};

    float forwardDir[3]{};
    void *activeVeh = reinterpret_cast<void *>(static_cast<uintptr_t>(G4_VCALL<uint32_t>(character, 456)));
    if (activeVeh != nullptr)
        VCallSret(forwardDir, activeVeh, 296);
    else
        VCallSret(forwardDir, character, 296);

    struct NodeVec {
        CharCombatPathNodeInfo *begin;
        CharCombatPathNodeInfo *end;
        CharCombatPathNodeInfo *cap;
    } nodeInfos{nullptr, nullptr, nullptr};

    struct EdgeVec {
        CharCombatPathEdgeInfo *begin;
        CharCombatPathEdgeInfo *end;
        CharCombatPathEdgeInfo *cap;
    } edgeInfos{nullptr, nullptr, nullptr};

    struct RawPtrVec {
        uint32_t *begin;
        uint32_t *end;
        uint32_t *cap;
    } rawPathEdges{nullptr, nullptr, nullptr}, blockedEdges{nullptr, nullptr, nullptr};

    struct PathSearchParams {
        float   radius;
        float   maxDist;
        float   stepDist;
        int32_t maxNodes;
        float   pad[3];
    } searchParams{400.0f, 6400.0f, 300.0f, 3000, {0.0f, 0.0f, 0.0f}};

    float *startEdge = nullptr;
    if (avoidUTurns)
    {
        struct CandidateVec {
            void *begin;
            void *end;
            void *cap;
        } candidates{nullptr, nullptr, nullptr};

        uint32_t *worldPathMgr = reinterpret_cast<uint32_t *>(GetWorldPathManager());
        float **bestEntry = nullptr;
        sub_705340(
            reinterpret_cast<uint32_t *>(&bestEntry),
            static_cast<int>(worldPathMgr[19]),
            &searchParams.radius,
            startPos,
            reinterpret_cast<int *>(&candidates),
            forwardDir,
            8,
            -9);

        if (candidates.end != bestEntry && bestEntry != nullptr && *bestEntry != nullptr)
        {
            startEdge = *bestEntry;
            const int32_t startLane = sub_6E4130(startEdge, startXY, 1);
            const float offsetX = reinterpret_cast<const float *>(bestEntry)[2];
            const float offsetY = reinterpret_cast<const float *>(bestEntry)[3];

            struct TempVec {
                void *begin;
                void *end;
                void *cap;
            } tempScratch{nullptr, nullptr, nullptr};

            int32_t outEdgeCount = G4_VCALL<int32_t>(startEdge, 52, &tempScratch, 1);
            void *curEdge = startEdge;
            const float *edgeEndPos = reinterpret_cast<const float *const *>(startEdge)[8];
            int32_t branchCount = outEdgeCount;

            if (outEdgeCount == 1)
            {
                const float dx = (startPos[0] + offsetX) - edgeEndPos[0];
                const float dy = (startPos[1] + offsetY) - edgeEndPos[1];
                float accumDistSq = dy * dy + dx * dx;
                while (accumDistSq <= 25000000.0f)
                {
                    curEdge = reinterpret_cast<void *>(
                        static_cast<uintptr_t>(G4_VCALL<uint32_t>(curEdge, 16, 0, 1)));
                    branchCount = G4_VCALL<int32_t>(curEdge, 12, 1);
                    if (branchCount != 1)
                        break;
                    const float segLen = *reinterpret_cast<const float *>(static_cast<const uint8_t *>(curEdge) + 44);
                    accumDistSq += segLen * segLen;
                }
            }

            if (branchCount > 0)
            {
                for (int32_t branchIdx = 0; branchIdx < branchCount; ++branchIdx)
                {
                    const float turnAngle = static_cast<float>(
                        sub_6E3E40(static_cast<int>(reinterpret_cast<uintptr_t>(curEdge)), branchIdx));
                    bool shouldBlock = false;
                    if (turnAngle < kTurnLeftMaxRad)
                    {
                        if (sub_6E3FF0(reinterpret_cast<uint8_t **>(curEdge)) != startLane)
                            shouldBlock = true;
                    }
                    else if (turnAngle > kTurnRightMinRad)
                    {
                        if (sub_6E4090(reinterpret_cast<uint8_t **>(curEdge)) != startLane)
                            shouldBlock = true;
                    }

                    if (shouldBlock)
                    {
                        void *neighbor = reinterpret_cast<void *>(
                            static_cast<uintptr_t>(G4_VCALL<uint32_t>(curEdge, 16, branchIdx, 1)));
                        if (G4_VCALL<uint8_t>(neighbor, 36, 8) == 0)
                        {
                            int32_t neighborVal = static_cast<int32_t>(reinterpret_cast<uintptr_t>(neighbor));
                            if (blockedEdges.end != blockedEdges.cap)
                            {
                                if (blockedEdges.end != nullptr)
                                    *blockedEdges.end = static_cast<uint32_t>(neighborVal);
                                ++blockedEdges.end;
                            }
                            else
                            {
                                g4_std::vector_WaypointPathFindingEdge_623657::M_insert_aux(
                                    static_cast<int>(reinterpret_cast<uintptr_t>(&blockedEdges)),
                                    reinterpret_cast<char *>(blockedEdges.end),
                                    &neighborVal);
                            }
                        }
                    }
                }
            }

            for (uint32_t *it = blockedEdges.begin; it != blockedEdges.end; ++it)
                G4_VCALL<void>(reinterpret_cast<void *>(static_cast<uintptr_t>(*it)), 40, 8, 1);

            if (tempScratch.begin != nullptr)
                opDelete(tempScratch.begin);
        }

        if (candidates.begin != nullptr)
            opDelete(candidates.begin);
    }

    float scratchCost = 0.0f;
    float scratchAux[5]{};
    uint32_t *worldPathMgr = reinterpret_cast<uint32_t *>(GetWorldPathManager());
    const uint8_t foundPath = static_cast<uint8_t>(sub_705F20(
        static_cast<int>(worldPathMgr[19]),
        static_cast<int>(reinterpret_cast<uintptr_t>(startEdge)),
        startPos,
        charWords + 251,
        static_cast<int>(reinterpret_cast<uintptr_t>(&rawPathEdges)),
        reinterpret_cast<uint32_t *>(&scratchCost),
        static_cast<int>(reinterpret_cast<uintptr_t>(&searchParams)),
        1,
        static_cast<int>(reinterpret_cast<uintptr_t>(character)),
        forwardDir,
        scratchAux,
        8,
        -9));

    charBytes[996] = foundPath;
    for (uint32_t *it = blockedEdges.begin; it != blockedEdges.end; ++it)
        G4_VCALL<void>(reinterpret_cast<void *>(static_cast<uintptr_t>(*it)), 40, 8, 0);

    charBytes[997] = foundPath ^ 1u;

    if (foundPath != 0)
    {
        const int32_t numRawEdges = static_cast<int32_t>(rawPathEdges.end - rawPathEdges.begin);
        if (numRawEdges > 1)
        {
            const int32_t edgeCount = numRawEdges - 1;
            const int32_t lastEdgeIdx = numRawEdges - 2;

            auto pushNodeInfo = [&](void *edgePtr) {
                CharCombatPathNodeInfo info{};
                info.edgeOrNode = edgePtr;
                if (nodeInfos.end != nodeInfos.cap)
                {
                    if (nodeInfos.end != nullptr)
                        *nodeInfos.end = info;
                    ++nodeInfos.end;
                }
                else
                {
                    g4_std::vector_PathNodeInfo_e94706::M_insert_aux(
                        static_cast<int>(reinterpret_cast<uintptr_t>(&nodeInfos)),
                        reinterpret_cast<char *>(nodeInfos.end),
                        reinterpret_cast<int *>(&info));
                }
            };

            auto pushEdgeInfo = [&](void *edgePtr) {
                CharCombatPathEdgeInfo info{};
                info.edge = edgePtr;
                info.isTurn = 0;
                info.turnDir = 2;
                info.laneIndex = 0;
                info.laneOffset = 0.0f;
                if (edgeInfos.end != edgeInfos.cap)
                {
                    if (edgeInfos.end != nullptr)
                        *edgeInfos.end = info;
                    ++edgeInfos.end;
                }
                else
                {
                    g4_std::vector_PathEdgeInfo_7670e7::M_insert_aux(
                        static_cast<int>(reinterpret_cast<uintptr_t>(&edgeInfos)),
                        reinterpret_cast<char *>(edgeInfos.end),
                        reinterpret_cast<uint32_t *>(&info));
                }
            };

            for (int32_t i = 0; i < edgeCount; ++i)
            {
                void *edgePtr = reinterpret_cast<void *>(static_cast<uintptr_t>(rawPathEdges.begin[i]));
                pushNodeInfo(edgePtr);
                pushEdgeInfo(edgePtr);
            }
            pushNodeInfo(reinterpret_cast<void *>(static_cast<uintptr_t>(rawPathEdges.begin[edgeCount])));

            int32_t currentLane = sub_6E4130(reinterpret_cast<float *>(edgeInfos.begin[0].edge), startXY, 1);
            int32_t currentTurnDir = 0;
            nodeInfos.begin[0].turnAngle = 3.1415927f;

            for (int32_t i = 0; i < lastEdgeIdx; ++i)
            {
                CharCombatPathEdgeInfo &curInfo = edgeInfos.begin[i];
                const float angle = static_cast<float>(sub_6E3E10(
                    reinterpret_cast<uint32_t *>(curInfo.edge),
                    static_cast<int>(reinterpret_cast<uintptr_t>(edgeInfos.begin[i + 1].edge))));
                nodeInfos.begin[i + 1].turnAngle = angle;
                curInfo.isTurn = 0;

                if (angle < kTurnLeftMaxRad)
                {
                    curInfo.isTurn = 1;
                    curInfo.turnDir = 2;
                    currentLane = sub_6E3FF0(reinterpret_cast<uint8_t **>(curInfo.edge));
                    currentTurnDir = 2;
                    curInfo.laneIndex = currentLane;
                }
                else if (angle > kTurnRightMinRad)
                {
                    curInfo.isTurn = 1;
                    curInfo.turnDir = 1;
                    currentLane = sub_6E4090(reinterpret_cast<uint8_t **>(curInfo.edge));
                    currentTurnDir = 1;
                    curInfo.laneIndex = currentLane;
                }
                else
                {
                    curInfo.turnDir = currentTurnDir;
                    if (currentTurnDir == 2)
                    {
                        currentLane = sub_6E3FF0(reinterpret_cast<uint8_t **>(curInfo.edge));
                        curInfo.laneIndex = currentLane;
                    }
                    else if (currentTurnDir == 1)
                    {
                        currentLane = sub_6E4090(reinterpret_cast<uint8_t **>(curInfo.edge));
                        curInfo.laneIndex = currentLane;
                    }
                    else
                    {
                        currentLane = sub_6F88B0(
                            reinterpret_cast<uint32_t *>(curInfo.edge),
                            currentLane,
                            0, 0, 0, 0, 0, nullptr, nullptr, nullptr);
                        curInfo.laneIndex = currentLane;
                    }
                }

                // Back-propagate lane change up to 5000 cm before a turn.
                if (i > 0)
                {
                    int32_t backIdx = i - 1;
                    if (edgeInfos.begin[backIdx].isTurn == 0 && edgeInfos.begin[backIdx].turnDir != curInfo.turnDir)
                    {
                        float backDist = 0.0f;
                        while (backIdx >= 0 && edgeInfos.begin[backIdx].isTurn == 0 &&
                               edgeInfos.begin[backIdx].turnDir != curInfo.turnDir)
                        {
                            CharCombatPathEdgeInfo &prevInfo = edgeInfos.begin[backIdx];
                            if (currentTurnDir == 2)
                            {
                                prevInfo.turnDir = 2;
                                prevInfo.laneIndex = sub_6E3FF0(reinterpret_cast<uint8_t **>(prevInfo.edge));
                            }
                            else
                            {
                                prevInfo.turnDir = currentTurnDir;
                                prevInfo.laneIndex = sub_6E4090(reinterpret_cast<uint8_t **>(prevInfo.edge));
                            }
                            backDist += *reinterpret_cast<const float *>(static_cast<const uint8_t *>(prevInfo.edge) + 44);
                            if (backDist > 5000.0f)
                                break;
                            --backIdx;
                        }
                    }
                }
            }

            CharCombatPathEdgeInfo &lastInfo = edgeInfos.begin[lastEdgeIdx];
            lastInfo.isTurn = 0;
            lastInfo.turnDir = currentTurnDir;
            if (currentTurnDir == 2)
                lastInfo.laneIndex = sub_6E3FF0(reinterpret_cast<uint8_t **>(lastInfo.edge));
            else if (currentTurnDir == 1)
                lastInfo.laneIndex = sub_6E4090(reinterpret_cast<uint8_t **>(lastInfo.edge));
            else
                lastInfo.laneIndex = sub_6F88B0(
                    reinterpret_cast<uint32_t *>(lastInfo.edge),
                    currentLane,
                    0, 0, 0, 0, 0, nullptr, nullptr, nullptr);

            for (int32_t i = 0; i < edgeCount; ++i)
            {
                edgeInfos.begin[i].laneOffset = static_cast<float>(sub_6E3CD0(
                    static_cast<int>(reinterpret_cast<uintptr_t>(edgeInfos.begin[i].edge)),
                    edgeInfos.begin[i].laneIndex));
            }

            // Emit initial projected waypoint on first edge.
            CharCombatPathWaypoint wp{};
            const uint8_t firstEdgeFlag = G4_VCALL<uint8_t>(edgeInfos.begin[0].edge, 36, 1);
            wp.flags = static_cast<uint8_t>((wp.flags & 0xF8u) | ((firstEdgeFlag & 1u) << 2));

            float edgeDir[3]{};
            float edgeSegment[6]{};
            float projPos[3]{};
            sub_6E39D0(
                static_cast<int>(reinterpret_cast<uintptr_t>(edgeDir)),
                static_cast<int>(reinterpret_cast<uintptr_t>(edgeInfos.begin[0].edge)));
            sub_6E3C90(
                reinterpret_cast<uint32_t *>(edgeSegment),
                static_cast<int>(reinterpret_cast<uintptr_t>(edgeInfos.begin[0].edge)));
            sub_A0A740(projPos, edgeSegment, startPos);

            const float firstOffset = edgeInfos.begin[0].laneOffset;
            const float baseX = edgeDir[0] + projPos[0];
            const float baseY = edgeDir[1] + projPos[1];
            const float baseZ = edgeDir[2] + projPos[2];
            sub_6E39D0(
                static_cast<int>(reinterpret_cast<uintptr_t>(edgeDir)),
                static_cast<int>(reinterpret_cast<uintptr_t>(edgeInfos.begin[0].edge)));
            wp.flags &= 0xFCu;
            wp.x = firstOffset * edgeDir[1] + baseX;
            wp.y = baseY - edgeDir[0] * firstOffset;
            wp.z = baseZ;
            wp.speed = static_cast<float>(sub_6E3800(
                static_cast<int>(reinterpret_cast<uintptr_t>(edgeInfos.begin[0].edge)),
                edgeInfos.begin[0].laneIndex));
            sub_930080(embeddedPath, static_cast<int>(reinterpret_cast<uintptr_t>(&wp)));

            // Emit intermediate corner waypoints between consecutive edges.
            for (int32_t i = 0; i < lastEdgeIdx; ++i)
            {
                CharCombatPathEdgeInfo &curEdgeInfo = edgeInfos.begin[i];
                CharCombatPathEdgeInfo &nextEdgeInfo = edgeInfos.begin[i + 1];
                void *curEdgePtr = curEdgeInfo.edge;
                void *nextEdgePtr = nextEdgeInfo.edge;
                const float angle = nodeInfos.begin[i + 1].turnAngle;

                int8_t turnCode = -2;
                if (angle >= kTurnLeftMaxRad)
                    turnCode = (angle > kTurnRightMinRad) ? 1 : 0;

                const float piMinusAngle = 3.1415927f - angle;
                bool emittedIntersection = false;
                if (std::fabs(piMinusAngle) <= 0.017453292f)
                {
                    wp.flags = static_cast<uint8_t>((wp.flags & 0xFCu) | (static_cast<uint8_t>(turnCode) & 3u));
                    const uint8_t flag = G4_VCALL<uint8_t>(curEdgePtr, 36, 1);
                    wp.flags = static_cast<uint8_t>((wp.flags & 0xFBu) | ((flag & 1u) << 2));
                }
                else
                {
                    const float sinVal = std::sinf(piMinusAngle);
                    float curDir[3]{};
                    float nextDir[3]{};
                    sub_6E39D0(
                        static_cast<int>(reinterpret_cast<uintptr_t>(curDir)),
                        static_cast<int>(reinterpret_cast<uintptr_t>(curEdgePtr)));
                    sub_6E39D0(
                        static_cast<int>(reinterpret_cast<uintptr_t>(nextDir)),
                        static_cast<int>(reinterpret_cast<uintptr_t>(nextEdgePtr)));

                    const float invSin = 1.0f / sinVal;
                    const float offX = (nextDir[0] * curEdgeInfo.laneOffset - curDir[0] * nextEdgeInfo.laneOffset) * invSin;
                    const float offY = (nextDir[1] * curEdgeInfo.laneOffset - curDir[1] * nextEdgeInfo.laneOffset) * invSin;
                    const float offZ = (nextDir[2] * curEdgeInfo.laneOffset - curDir[2] * nextEdgeInfo.laneOffset) * invSin;

                    wp.flags = static_cast<uint8_t>((wp.flags & 0xFCu) | (static_cast<uint8_t>(turnCode) & 3u));
                    const uint8_t flag = G4_VCALL<uint8_t>(curEdgePtr, 36, 1);
                    wp.flags = static_cast<uint8_t>((wp.flags & 0xFBu) | ((flag & 1u) << 2));

                    if (offY * offY + offX * offX + offZ * offZ <= 16000000.0f)
                    {
                        float dirCheck[3]{};
                        sub_6E39D0(
                            static_cast<int>(reinterpret_cast<uintptr_t>(dirCheck)),
                            static_cast<int>(reinterpret_cast<uintptr_t>(curEdgePtr)));
                        const float dx = offX - dirCheck[1] * curEdgeInfo.laneOffset;
                        const float dy = offY + dirCheck[0] * curEdgeInfo.laneOffset;
                        const float miterDistSq = dx * dx + dy * dy + offZ * offZ;

                        float edgeVec[3]{};
                        sub_6E38B0(edgeVec, static_cast<int>(reinterpret_cast<uintptr_t>(curEdgePtr)));
                        const float dot = edgeVec[1] * offY + edgeVec[0] * offX + edgeVec[2] * offZ;
                        const void *selEdge = (dot >= 0.0f) ? nextEdgePtr : curEdgePtr;
                        const float maxLen = *reinterpret_cast<const float *>(static_cast<const uint8_t *>(selEdge) + 44);

                        float clampedX = offX;
                        float clampedY = offY;
                        float clampedZ = offZ;
                        if (miterDistSq > (maxLen * maxLen) * 0.7f)
                        {
                            const float inv = 1.0f / std::sqrt(miterDistSq);
                            const float scale = (((miterDistSq * inv) * inv - 3.0f) * (inv * -0.5f)) * maxLen;
                            clampedX = offX * scale;
                            clampedY = offY * scale;
                            clampedZ = offZ * scale;
                        }

                        const float *jointPos = reinterpret_cast<const float *>(
                            static_cast<uintptr_t>(G4_VCALL<uint32_t>(nextEdgePtr, 8)));
                        wp.x = jointPos[0] + clampedX;
                        wp.y = jointPos[1] + clampedY;
                        wp.z = jointPos[2] + clampedZ;
                        wp.speed = static_cast<float>(sub_6E3800(
                            static_cast<int>(reinterpret_cast<uintptr_t>(nextEdgePtr)),
                            nextEdgeInfo.laneIndex));
                        sub_930080(embeddedPath, static_cast<int>(reinterpret_cast<uintptr_t>(&wp)));
                        emittedIntersection = true;
                    }
                }

                if (!emittedIntersection)
                {
                    const float *jointPos = reinterpret_cast<const float *>(
                        static_cast<uintptr_t>(G4_VCALL<uint32_t>(nextEdgePtr, 8)));
                    float dirA[3]{};
                    sub_6E39D0(
                        static_cast<int>(reinterpret_cast<uintptr_t>(dirA)),
                        static_cast<int>(reinterpret_cast<uintptr_t>(curEdgePtr)));
                    wp.x = curEdgeInfo.laneOffset * dirA[1] + jointPos[0];
                    wp.y = -dirA[0] * curEdgeInfo.laneOffset + jointPos[1];
                    wp.z = jointPos[2];
                    wp.speed = static_cast<float>(sub_6E3800(
                        static_cast<int>(reinterpret_cast<uintptr_t>(curEdgePtr)),
                        curEdgeInfo.laneIndex));
                    sub_930080(embeddedPath, static_cast<int>(reinterpret_cast<uintptr_t>(&wp)));

                    if (nextEdgeInfo.laneOffset != curEdgeInfo.laneOffset)
                    {
                        const float *jointPos2 = reinterpret_cast<const float *>(
                            static_cast<uintptr_t>(G4_VCALL<uint32_t>(nextEdgePtr, 8)));
                        float dirB[3]{};
                        sub_6E39D0(
                            static_cast<int>(reinterpret_cast<uintptr_t>(dirB)),
                            static_cast<int>(reinterpret_cast<uintptr_t>(nextEdgePtr)));
                        wp.x = nextEdgeInfo.laneOffset * dirB[1] + jointPos2[0];
                        wp.y = -dirB[0] * nextEdgeInfo.laneOffset + jointPos2[1];
                        wp.z = jointPos2[2];
                        wp.speed = static_cast<float>(sub_6E3800(
                            static_cast<int>(reinterpret_cast<uintptr_t>(nextEdgePtr)),
                            nextEdgeInfo.laneIndex));
                        sub_930080(embeddedPath, static_cast<int>(reinterpret_cast<uintptr_t>(&wp)));
                    }
                }
            }

            // Emit final edge endpoint + exact requested target point.
            const float *endPos = reinterpret_cast<const float *const *>(lastInfo.edge)[8];
            float lastDir[3]{};
            sub_6E39D0(
                static_cast<int>(reinterpret_cast<uintptr_t>(lastDir)),
                static_cast<int>(reinterpret_cast<uintptr_t>(lastInfo.edge)));
            wp.flags &= 0xFCu;
            const uint8_t lastFlag = G4_VCALL<uint8_t>(lastInfo.edge, 36, 1);
            wp.flags = static_cast<uint8_t>((wp.flags & 0xFBu) | ((lastFlag & 1u) << 2));
            wp.x = lastInfo.laneOffset * lastDir[1] + endPos[0];
            wp.y = -lastDir[0] * lastInfo.laneOffset + endPos[1];
            wp.z = endPos[2];
            wp.speed = static_cast<float>(sub_6E3800(
                static_cast<int>(reinterpret_cast<uintptr_t>(lastInfo.edge)),
                lastInfo.laneIndex));
            sub_930080(embeddedPath, static_cast<int>(reinterpret_cast<uintptr_t>(&wp)));

            wp.x = *reinterpret_cast<const float *>(charWords + 251);
            wp.y = *reinterpret_cast<const float *>(charWords + 252);
            wp.z = *reinterpret_cast<const float *>(charWords + 253);
            wp.flags |= 4u;
            sub_930080(embeddedPath, static_cast<int>(reinterpret_cast<uintptr_t>(&wp)));
        }
    }

    if (blockedEdges.begin != nullptr)
        opDelete(blockedEdges.begin);
    if (rawPathEdges.begin != nullptr)
        opDelete(rawPathEdges.begin);
    if (edgeInfos.begin != nullptr)
        opDelete(edgeInfos.begin);
    if (nodeInfos.begin != nullptr)
        opDelete(nodeInfos.begin);
}

// Binary VA: 0x9b8a30 (TU17-g4rOnly; LinkerSymbolBridge.inl:9845)
void ComputeOnFootNavPath(
    int32_t *charWords,
    const int32_t *targetPosRaw,
    bool useNavMesh,
    int32_t pathMode)
{
    auto *charBytes = reinterpret_cast<uint8_t *>(charWords);
    uint32_t *embeddedPath = reinterpret_cast<uint32_t *>(charWords + 319);

    charWords[299] = charWords[298];
    charWords[455] = charWords[454];
    charWords[452] = charWords[451];
    charWords[1070] = static_cast<int32_t>(reinterpret_cast<uintptr_t>(embeddedPath));
    charBytes[1828] = 1;
    charWords[1071] = 0;
    charWords[1072] = 0;
    charBytes[4292] = 0;
    charBytes[4293] = 0;
    charWords[1074] = pathMode;
    charWords[1075] = -1;
    charWords[1076] = 0;
    charBytes[4294] = 0;
    charBytes[4295] = 0;
    charWords[1077] = 0;
    charWords[1079] = 0;
    charWords[1080] = 0;
    charWords[1081] = 0;
    charWords[1082] = 0;
    charWords[1083] = 0;
    charWords[1084] = 0;
    charWords[1085] = 0;
    charWords[1086] = 0;
    charWords[1087] = 0;
    charBytes[1946] = 0;
    charBytes[3205] = 0;
    charWords[251] = targetPosRaw[0];
    charWords[252] = targetPosRaw[1];
    charWords[253] = targetPosRaw[2];

    struct Vec3List {
        G4Vec3f *begin;
        G4Vec3f *end;
        G4Vec3f *cap;
    } points{nullptr, nullptr, nullptr};

    auto pushPoint = [&](const G4Vec3f &pt) {
        if (points.end != points.cap)
        {
            if (points.end != nullptr)
                *points.end = pt;
            ++points.end;
        }
        else
        {
            sub_966B60(
                static_cast<int>(reinterpret_cast<uintptr_t>(&points)),
                reinterpret_cast<char *>(points.end),
                reinterpret_cast<int *>(const_cast<G4Vec3f *>(&pt)));
        }
    };

    uint8_t foundPath = 0;
    if (useNavMesh)
    {
        G4Vec3f charPos = GetObjectWorldPos(charWords);
        void *worldPathMgr = GetWorldPathManager();
        const int32_t navZone = sub_5B9750(
            static_cast<int>(reinterpret_cast<uintptr_t>(worldPathMgr)),
            static_cast<int>(reinterpret_cast<uintptr_t>(&charPos)),
            static_cast<int>(reinterpret_cast<uintptr_t>(charWords + 251)));

        struct NavQueryParams {
            float   radius;
            float   maxDist;
            float   stepDist;
            int32_t maxNodes;
        } queryParams{400.0f, 6400.0f, 200.0f, 3000};

        G4Vec3f startPos = GetObjectWorldPos(charWords);
        const int32_t startTri = sub_707A10(navZone, &queryParams.radius, &startPos.x, 0, 0);

        // Rebind character's weak handle (+301) to navZone's handleable subobject (+76).
        const int32_t oldZone = charWords[301];
        if (oldZone != 0)
            sub_5459F0(charWords + 301, reinterpret_cast<void *>(static_cast<uintptr_t>(oldZone) + 80u));
        if (navZone != 0)
        {
            charWords[301] = navZone;
            auto *handleVec = reinterpret_cast<G4VectorRaw *>(static_cast<uintptr_t>(navZone) + 80u);
            int slotAddr = static_cast<int>(reinterpret_cast<uintptr_t>(charWords + 301));
            if (handleVec->m_finish == handleVec->m_endOfStorage)
            {
                g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux(
                    handleVec,
                    static_cast<char *>(handleVec->m_finish),
                    &slotAddr);
            }
            else
            {
                if (handleVec->m_finish != nullptr)
                    *static_cast<int *>(handleVec->m_finish) = slotAddr;
                handleVec->m_finish = static_cast<char *>(handleVec->m_finish) + 4;
            }
        }
        else
        {
            charWords[301] = 0;
        }

        G4Vec3f queryStart = GetObjectWorldPos(charWords);
        uint32_t pathAux = 0;
        bool projectedOutside = false;

        if (startTri != 0)
        {
            const auto *triBytes = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(startTri));
            const uint16_t idx2 = *reinterpret_cast<const uint16_t *>(triBytes + 26);
            const uint16_t idx1 = *reinterpret_cast<const uint16_t *>(triBytes + 24);
            const uint16_t idx0 = *reinterpret_cast<const uint16_t *>(triBytes + 22);
            const int32_t meshBank = triBytes[35] >> 7;

            int *navMgr = GetNavMeshManager();
            const uint32_t vertBase = *reinterpret_cast<const uint32_t *>(
                static_cast<uintptr_t>(navMgr[2 * meshBank + 9]) + 4u);
            const float *v2 = reinterpret_cast<const float *>(static_cast<uintptr_t>(vertBase) + 12u * idx2);
            const float *v1 = reinterpret_cast<const float *>(static_cast<uintptr_t>(vertBase) + 12u * idx1);
            const float *v0 = reinterpret_cast<const float *>(static_cast<uintptr_t>(vertBase) + 12u * idx0);

            const G4Vec3f p = GetObjectWorldPos(charWords);

            auto crossDotSameSide = [](const float a[3], const float b[3], const float c[3], const G4Vec3f &pt) -> float {
                const float abx = b[0] - a[0], aby = b[1] - a[1], abz = b[2] - a[2];
                const float acx = c[0] - a[0], acy = c[1] - a[1], acz = c[2] - a[2];
                const float apx = pt.x - a[0], apy = pt.y - a[1], apz = pt.z - a[2];
                const float n1x = aby * acz - abz * acy;
                const float n1y = abz * acx - abx * acz;
                const float n1z = abx * acy - aby * acx;
                const float n2x = aby * apz - abz * apy;
                const float n2y = abz * apx - abx * apz;
                const float n2z = abx * apy - aby * apx;
                return n1x * n2x + n1y * n2y + n1z * n2z;
            };

            const bool insideTri =
                (crossDotSameSide(v1, v2, v0, p) >= 0.0f) &&
                (crossDotSameSide(v0, v2, v1, p) >= 0.0f) &&
                (crossDotSameSide(v0, v1, v2, p) >= 0.0f);

            if (!insideTri)
            {
                const G4Vec3f pos = GetObjectWorldPos(charWords);
                float seg01[6]{v0[0], v0[1], v0[2], v1[0], v1[1], v1[2]};
                float seg12[6]{v1[0], v1[1], v1[2], v2[0], v2[1], v2[2]};
                float seg20[6]{v2[0], v2[1], v2[2], v0[0], v0[1], v0[2]};
                G4Vec3f p01{}, p12{}, p20{};
                sub_A0A740(&p01.x, seg01, const_cast<float *>(&pos.x));
                sub_A0A740(&p12.x, seg12, const_cast<float *>(&pos.x));
                sub_A0A740(&p20.x, seg20, const_cast<float *>(&pos.x));

                const float d01 = Distance3D(p01, pos);
                const float d12 = Distance3D(p12, pos);
                const float d20 = Distance3D(p20, pos);
                if (d12 > d01)
                    queryStart = (d01 >= d20) ? p20 : p01;
                else
                    queryStart = (d12 >= d20) ? p20 : p12;

                pushPoint(GetObjectWorldPos(charWords));
                projectedOutside = true;
            }
        }

        (void)projectedOutside;
        foundPath = static_cast<uint8_t>(sub_7080F0(
            navZone,
            reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(startTri)),
            &queryStart.x,
            reinterpret_cast<uint32_t *>(charWords + 251),
            charWords + 298,
            static_cast<int>(reinterpret_cast<uintptr_t>(&points)),
            &pathAux,
            static_cast<int>(reinterpret_cast<uintptr_t>(&queryParams)),
            1u,
            charWords,
            0,
            0));
        charBytes[996] = foundPath;
    }
    else
    {
        charBytes[996] = 1;
        foundPath = 1;
        pushPoint(GetObjectWorldPos(charWords));
        G4Vec3f dst{};
        std::memcpy(&dst, charWords + 251, sizeof(dst));
        pushPoint(dst);
    }

    charBytes[997] = foundPath ^ 1u;
    if (foundPath != 1 && pathMode != 2)
    {
        charBytes[996] = 1;
        foundPath = 1;
        points.end = points.begin;
        pushPoint(GetObjectWorldPos(charWords));
        G4Vec3f dst{};
        std::memcpy(&dst, charWords + 251, sizeof(dst));
        pushPoint(dst);
    }

    if (foundPath != 0)
    {
        for (const G4Vec3f *it = points.begin; it != points.end; ++it)
        {
            CharCombatPathWaypoint wp{};
            wp.x = it->x;
            wp.y = it->y;
            wp.z = it->z;
            float speed = 1.0f;
            void *veh = reinterpret_cast<void *>(static_cast<uintptr_t>(G4_VCALL<uint32_t>(charWords, 456)));
            if (veh != nullptr)
                speed = static_cast<float>(G4_VCALL<long double>(veh, 668)) * kKmhToMetersPerSec;
            wp.speed = speed;
            sub_930080(embeddedPath, static_cast<int>(reinterpret_cast<uintptr_t>(&wp)));
        }
    }

    if (points.begin != nullptr)
        opDelete(points.begin);
}

} // namespace

// Binary VA: 0x995c20
int sub_995C20(uint32_t *characterRaw)
{
    auto *character = reinterpret_cast<Character *>(characterRaw);
    G4Vec3f pos = GetObjectWorldPos(character);
    G4Vec3f targetPos = pos;

    void *vehicle = reinterpret_cast<void *>(static_cast<uintptr_t>(G4_VCALL<uint32_t>(character, 456)));
    if (vehicle != nullptr && IsRttiDerivedFrom(vehicle, &dword_20D6F04))
    {
        const auto *vehWords = reinterpret_cast<const uint32_t *>(vehicle);
        if (vehWords[195] != 0 && G4_VCALL<uint8_t>(vehicle, 432) != 0)
        {
            void *activeVeh = reinterpret_cast<void *>(static_cast<uintptr_t>(G4_VCALL<uint32_t>(character, 456)));
            auto *physObj = *reinterpret_cast<uint32_t **>(static_cast<uint8_t *>(activeVeh) + 780);
            const int32_t vbaseOff = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*physObj) - 12u);
            void *waterIfc = reinterpret_cast<char *>(physObj) + vbaseOff;
            const float waterZCm = static_cast<float>(G4_VCALL<long double>(waterIfc, 72, 2, 0)) * 100.0f;
            if (waterZCm > pos.z)
            {
                pos.z = waterZCm;
                targetPos.z = waterZCm;
            }
        }
    }

    bool shouldLaunchRagdoll = false;
    void *vehForSpeed = reinterpret_cast<void *>(static_cast<uintptr_t>(G4_VCALL<uint32_t>(character, 456)));
    if (vehForSpeed != nullptr)
    {
        const auto *vehWords = reinterpret_cast<const uint32_t *>(vehForSpeed);
        const bool hasComponent =
            (*reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(vehWords[102]) - 12u) != 0) &&
            (vehWords[101] != 0);
        if (hasComponent)
        {
            const int32_t subType = GetVehicleSubType(vehForSpeed);
            const bool isType11 = (subType == 11);
            const bool isType9Or10 = (subType == 9 || subType == 10);
            const bool isType8 = (subType == 8);
            if (isType11 || (isType8 && !isType9Or10))
            {
                auto *physObj = *reinterpret_cast<uint32_t **>(static_cast<uint8_t *>(vehForSpeed) + 780);
                const int32_t vbaseOff = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*physObj) - 12u);
                void *physIfc = reinterpret_cast<char *>(physObj) + vbaseOff;
                G4Vec3f linVel{};
                VCallSret(&linVel, physIfc, 100);
                if (std::sqrt(linVel.y * linVel.y + linVel.x * linVel.x + linVel.z * linVel.z) > 1000.0f)
                    shouldLaunchRagdoll = true;
            }
        }
    }

    if (!shouldLaunchRagdoll)
    {
        LevelObject_RaycastToFloor(character, &targetPos, 4u, 100.0f, -500.0f);
        G4_VCALL<void>(character, 308, &targetPos);
        auto *sceneNode = reinterpret_cast<glitch::scene::ISceneNode::Self *>(
            static_cast<uintptr_t>(G4_VCALL<uint32_t>(character, 168)));
        return static_cast<int>(reinterpret_cast<uintptr_t>(
            glitch::scene::ISceneNode::updateAbsolutePosition(sceneNode, true)));
    }

    sub_995690(characterRaw);
    character->m_movementState = 0;
    // Note: x86 0x995e9b passes (character, &zeroVec) to 0x97fec0; C++ TU17 decl is currently 1-arg.
    sub_97FEC0(static_cast<int>(reinterpret_cast<uintptr_t>(character)));

    const int32_t randZ = lrand48();
    const int32_t randY = lrand48();
    const int32_t randX = lrand48();
    float randomDir[3]{
        static_cast<float>(randX % 256) - 127.0f,
        static_cast<float>(randY % 256) - 127.0f,
        static_cast<float>(randZ % 256) - 127.0f,
    };
    sub_5ED3D0(randomDir);
    float angularImpulse[3]{
        randomDir[0] * 20.0f,
        randomDir[1] * 20.0f,
        randomDir[2] * 20.0f,
    };
    // sub_97FF70's 2nd parameter forwards pointer bits via COERCE_UNSIGNED_INT(float).
    return sub_97FF70(
        static_cast<int>(reinterpret_cast<uintptr_t>(character)),
        COERCE_FLOAT(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(angularImpulse)))); // G4_PTR32
}

// Binary VA: 0x996010
int sub_996010(uint32_t *characterRaw)
{
    auto *character = reinterpret_cast<Character *>(characterRaw);
    auto *charBytes = reinterpret_cast<uint8_t *>(characterRaw);
    const int32_t roll = lrand48();
    const int32_t aiPropsIdx = character->m_aiProperties;
    const int32_t koChance = *reinterpret_cast<const int32_t *>(
        static_cast<uintptr_t>(dword_20D9EF0) + 104u * static_cast<uint32_t>(aiPropsIdx) + 56u);

    if (charBytes[1944] != 0 && (charBytes[3195] != 0 || (roll % 100) < koChance))
    {
        charBytes[3194] = 1;
        uint8_t *worldPathMgr = GetWorldPathManager();
        if (worldPathMgr[184] != 0)
            character->m_charStateFlagsLo |= 0x20000000u;
    }
    else
    {
        charBytes[3194] = 0;
    }

    if (charBytes[3194] == 0)
        charBytes[3378] = 1;

    sub_992A00(static_cast<int>(reinterpret_cast<uintptr_t>(character)), 1);
    G4_VCALL<void>(character, 152);
    const int result = sub_995C20(characterRaw);
    character->m_charStateFlagsLo &= 0xBDFFFFFFu;
    character->m_charStateFlagsHi &= 0xFFFFFFF5u;
    return result;
}

// Binary VA: 0x996170
void sub_996170(int characterAddr, int deltaMs)
{
    auto *character = reinterpret_cast<Character *>(static_cast<uintptr_t>(characterAddr));
    auto *charWords = reinterpret_cast<uint32_t *>(character);
    auto *charBytes = reinterpret_cast<uint8_t *>(character);

    struct EnterVehicleTimer {
        float remainingMs;
        float prevMs;
        float totalMs;
        float adjustStep;
        float adjustRemaining;
    };

    auto clearEnterTimer = [&]() {
        if (character->m_enterVehicleTask != nullptr)
            opDelete(character->m_enterVehicleTask);
        character->m_enterVehicleTask = nullptr;
        character->m_enterVehicleTimeout = 3000.0f;
    };

    auto *timer = static_cast<EnterVehicleTimer *>(character->m_enterVehicleTask);
    if (timer == nullptr)
    {
        const bool canStartTimer =
            ((character->m_vehicleInteractFlags & 2u) != 0) &&
            (static_cast<int32_t>(character->m_charStateFlagsLo) >= 0) &&
            ((character->m_charStateFlagsHi & 5u) == 0) &&
            (character->m_targetVehicleHandle.ptr != nullptr);
        if (canStartTimer)
        {
            timer = reinterpret_cast<EnterVehicleTimer *>(static_cast<uintptr_t>(sub_4EBBF0(0x14u, 1)));
            const float timeoutMs = character->m_enterVehicleTimeout;
            timer->remainingMs = timeoutMs;
            timer->prevMs = timeoutMs;
            timer->totalMs = timeoutMs;
            timer->adjustStep = 0.0f;
            timer->adjustRemaining = 0.0f;
            character->m_enterVehicleTask = timer;
        }
    }

    if (timer != nullptr)
    {
        timer->prevMs = timer->remainingMs;
        float nextRemaining = timer->remainingMs - static_cast<float>(deltaMs);
        if (nextRemaining < 0.0f)
            nextRemaining = 0.0f;
        timer->remainingMs = nextRemaining;

        if (timer->adjustStep != 0.0f)
        {
            timer->remainingMs = nextRemaining + timer->adjustStep;
            if ((timer->adjustRemaining >= 0.0f) == (timer->adjustStep >= 0.0f))
            {
                timer->adjustRemaining -= timer->adjustStep;
            }
            else
            {
                timer->adjustStep = 0.0f;
                timer->adjustRemaining = 0.0f;
            }
        }

        const uint32_t interactFlags = character->m_vehicleInteractFlags;
        const uint32_t stateLo = character->m_charStateFlagsLo;
        const uint32_t stateHi = character->m_charStateFlagsHi;

        if (static_cast<int32_t>(stateLo) < 0)
        {
            void *curVeh = reinterpret_cast<void *>(static_cast<uintptr_t>(G4_VCALL<uint32_t>(character, 456)));
            if (curVeh != nullptr && G4_VCALL<uint8_t>(curVeh, 212) != 0)
            {
                auto *activeTimer = static_cast<EnterVehicleTimer *>(character->m_enterVehicleTask);
                if (activeTimer != nullptr && activeTimer->remainingMs <= 0.0f)
                {
                    const int32_t seatOcc = G4_VCALL<int32_t>(curVeh, 748, character->m_doorIndex);
                    G4_VCALL<void>(character, 664, curVeh, seatOcc == 0 ? 1 : 0);
                    clearEnterTimer();
                }
            }
            else
            {
                clearEnterTimer();
            }
        }
        else if ((interactFlags & 2u) == 0 || (stateHi & 5u) != 0)
        {
            if ((interactFlags & 4u) != 0 || (stateHi & 1u) != 0)
            {
                void *curVeh = reinterpret_cast<void *>(static_cast<uintptr_t>(G4_VCALL<uint32_t>(character, 456)));
                if (curVeh != nullptr)
                {
                    auto *activeTimer = static_cast<EnterVehicleTimer *>(character->m_enterVehicleTask);
                    if (activeTimer != nullptr && activeTimer->remainingMs <= 0.0f)
                    {
                        if ((character->m_vehicleInteractFlags & 4u) != 0)
                            G4_VCALL<void>(character, 708);
                        else
                            G4_VCALL<void>(character, 604, 0);
                        clearEnterTimer();
                    }
                }
                else
                {
                    clearEnterTimer();
                }
            }
            else
            {
                clearEnterTimer();
            }
        }
        else
        {
            Vehicle *targetVeh = character->m_targetVehicleHandle.ptr;
            if (targetVeh == nullptr || static_cast<uint8_t>(sub_5EC9B0(charWords)) != 0)
            {
                clearEnterTimer();
            }
            else
            {
                float distOut = 0.0f;
                if (G4_VCALL<uint8_t>(character, 608, targetVeh, &distOut) != 0)
                {
                    auto *activeTimer = static_cast<EnterVehicleTimer *>(character->m_enterVehicleTask);
                    if (activeTimer != nullptr && activeTimer->remainingMs <= 0.0f)
                    {
                        const int32_t driverSeat = G4_VCALL<int32_t>(targetVeh, 748, 0);
                        auto *occupant = reinterpret_cast<uint8_t *>(
                            static_cast<uintptr_t>(sub_86C160(
                                static_cast<int>(reinterpret_cast<uintptr_t>(targetVeh)),
                                driverSeat)));
                        const int playerAddr = sub_8F0680();
                        if (occupant != nullptr &&
                            reinterpret_cast<uintptr_t>(occupant) != static_cast<uintptr_t>(playerAddr))
                        {
                            const int32_t myFaction = character->m_faction;
                            const int32_t occFaction = *reinterpret_cast<const int32_t *>(occupant + 1892);
                            uint32_t *factionMgr = GetFactionManager();
                            if (occFaction != myFaction &&
                                sub_7CD120(factionMgr, myFaction, occFaction) <= 0 &&
                                reinterpret_cast<uintptr_t>(character) == static_cast<uintptr_t>(playerAddr))
                            {
                                sub_8F1790(sub_8F0680(), occupant);
                            }
                        }
                        G4_VCALL<void>(targetVeh, 76);
                        G4_VCALL<void>(character, 628, 1);
                        G4_VCALL<void>(character, 664, targetVeh, 1);
                        clearEnterTimer();
                    }
                }
                else if (charWords[42] != 22u)
                {
                    clearEnterTimer();
                }
                else
                {
                    auto *activeTimer = static_cast<EnterVehicleTimer *>(character->m_enterVehicleTask);
                    if (activeTimer != nullptr && activeTimer->remainingMs <= 0.0f)
                        G4_VCALL<void>(character, 604, 0);
                }
            }
        }
    }

    // Vehicle enter/exit animation orientation blending (actions 38, 39, 40).
    const int32_t curActionId = character->m_currentAnimRequest.m_actionId;
    if ((curActionId == 39 || curActionId == 38 || curActionId == 40) &&
        *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(G4_VCALL<uint32_t>(character, 168)) + 208u) != 0 &&
        G4_VCALL<uint32_t>(character, 456) != 0)
    {
        auto *graphCtrl = reinterpret_cast<uint32_t *>(character->m_animGraphController);
        uint32_t *animNode = nullptr;
        glitch::collada::CAnimationGraph::getAnimatorNode(
            reinterpret_cast<glitch::collada::CAnimationGraph::Self *>(&animNode),
            graphCtrl[25],
            static_cast<int>(graphCtrl[14]));
        if (animNode != nullptr)
        {
            const int32_t refOff = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*animNode) - 12u);
            sub_5459C0(reinterpret_cast<char *>(animNode) + refOff);
        }

        uint32_t *clipPtr = *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(G4_VCALL<uint32_t>(animNode, 68)));
        if (clipPtr != nullptr)
        {
            const int32_t clipRefOff = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*clipPtr) - 12u);
            __sync_add_and_fetch(reinterpret_cast<volatile int32_t *>(reinterpret_cast<char *>(clipPtr) + clipRefOff + 4), 1);
        }

        const float clipDur = static_cast<float>(G4_VCALL<long double>(clipPtr, 56));
        const float curTime = *reinterpret_cast<const float *>(clipPtr + 1);
        const float startTime = static_cast<float>(G4_VCALL<long double>(clipPtr, 48));
        const float elapsed = curTime - startTime;
        const float normProgress = elapsed / clipDur;

        const uint32_t sceneNode = G4_VCALL<uint32_t>(character, 168);
        const uint32_t parentNode = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(sceneNode) + 208u);
        auto *parentMat = reinterpret_cast<float *>(
            static_cast<uintptr_t>(G4_VCALL<uint32_t>(reinterpret_cast<void *>(static_cast<uintptr_t>(parentNode)), 72)));

        float invParentQuat[4]{};
        sub_A041C0(invParentQuat, parentMat);
        invParentQuat[0] = -invParentQuat[0];
        invParentQuat[1] = -invParentQuat[1];
        invParentQuat[2] = -invParentQuat[2];

        sub_6645E0();

        float rightVec[3]{};
        VCallSret(rightVec, character, 292);
        float rotMat[16]{};
        rotMat[0] = -rightVec[0];
        rotMat[1] = -rightVec[1];
        rotMat[4] = rightVec[1];
        rotMat[5] = -rightVec[0];
        rotMat[10] = 1.0f;
        rotMat[15] = 1.0f;

        float targetQuat[4]{};
        sub_A041C0(targetQuat, rotMat);

        float relQuat[4]{
            (targetQuat[3] * invParentQuat[0] + invParentQuat[3] * targetQuat[0] + targetQuat[2] * invParentQuat[1]) - invParentQuat[2] * targetQuat[1],
            (invParentQuat[1] * targetQuat[3] + targetQuat[1] * invParentQuat[3] + invParentQuat[2] * targetQuat[0]) - targetQuat[2] * invParentQuat[0],
            (invParentQuat[2] * targetQuat[3] + targetQuat[2] * invParentQuat[3] + targetQuat[1] * invParentQuat[0]) - invParentQuat[1] * targetQuat[0],
            ((targetQuat[3] * invParentQuat[3] - targetQuat[0] * invParentQuat[0]) - targetQuat[1] * invParentQuat[1]) - targetQuat[2] * invParentQuat[2],
        };
        NormalizeQuatNewton(relQuat);

        float blendedQuat[4]{0.0f, 0.0f, 0.0f, 1.0f};
        float currentLocalQuat[4]{};
        sub_C17BB0(reinterpret_cast<uint32_t *>(currentLocalQuat), charWords);

        if (static_cast<int32_t>(character->m_charStateFlagsLo) < 0)
        {
            sub_A04410(
                static_cast<int>(reinterpret_cast<uintptr_t>(blendedQuat)),
                relQuat[0], relQuat[1], relQuat[2], relQuat[3],
                0.0f, 0.0f, 1.0f, -0.00000004371139f,
                normProgress);
        }
        else
        {
            const float halfDur = clipDur * 0.5f;
            const float blendT = std::fminf(std::fmaxf((elapsed - halfDur) / (clipDur - halfDur), 0.0f), 1.0f);
            sub_A04410(
                static_cast<int>(reinterpret_cast<uintptr_t>(blendedQuat)),
                currentLocalQuat[0], currentLocalQuat[1], currentLocalQuat[2], currentLocalQuat[3],
                relQuat[0], relQuat[1], relQuat[2], relQuat[3],
                blendT);
        }
        sub_C17B30(charWords, reinterpret_cast<uint32_t *>(blendedQuat));

        const int32_t actionCheck = character->m_currentAnimRequest.m_actionId;
        void *vehForThreshold = reinterpret_cast<void *>(static_cast<uintptr_t>(G4_VCALL<uint32_t>(character, 456)));
        float detachThreshold = (actionCheck != 40) ? 0.6f : 0.35f;
        if (vehForThreshold != nullptr)
        {
            const int32_t subType = GetVehicleSubType(vehForThreshold);
            if (subType == 11 || subType == 8 || subType == 12 ||
                sub_836EA0(static_cast<int>(reinterpret_cast<uintptr_t>(vehForThreshold)) + 400))
            {
                detachThreshold = 0.9f;
            }
        }

        if ((actionCheck == 39 || actionCheck == 40) && normProgress > detachThreshold)
        {
            if (G4_VCALL<uint8_t>(character, 156) == 0)
            {
                sub_992A00(static_cast<int>(reinterpret_cast<uintptr_t>(character)), 1);
                if (actionCheck != 40)
                    sub_995C20(charWords);
                G4_VCALL<void>(character, 152);
            }
        }

        const int32_t clipRefOff = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*clipPtr) - 12u);
        sub_5459C0(reinterpret_cast<char *>(clipPtr) + clipRefOff);
    }

    // Vehicle pickup / bike-mount IK alignment task (+2872 = charWords[718]).
    if (character->m_targetVehicleHandle.ptr != nullptr &&
        G4_VCALL<uint8_t>(character->m_targetVehicleHandle.ptr, 564) != 0 &&
        (character->m_vehicleInteractFlags & 2u) != 0 &&
        charWords[718] != 0)
    {
        void *curVeh = reinterpret_cast<void *>(static_cast<uintptr_t>(G4_VCALL<uint32_t>(character, 456)));
        auto *syncState = reinterpret_cast<uint32_t *>(
            static_cast<uintptr_t>(sub_8ECB40(static_cast<int>(charWords[718]))));
        if (syncState != nullptr && curVeh != nullptr)
        {
            auto *seatNode = reinterpret_cast<int32_t *>(
                static_cast<uintptr_t>(sub_8706D0(
                    static_cast<int>(reinterpret_cast<uintptr_t>(curVeh)),
                    character->m_seatIndex)));
            glitch::scene::ISceneNode::updateAbsolutePosition(
                reinterpret_cast<glitch::scene::ISceneNode::Self *>(seatNode),
                false);

            float seatPos[3]{};
            sub_5EBF20(seatPos, seatNode);
            sub_8EC9C0(syncState, reinterpret_cast<uint32_t *>(seatPos));

            if (byte_20D4920 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4920)) != 0)
            {
                std::memset(&dword_20D4940, 0, 0x40u);
                dword_20D4940 = kUnitFloatBits;
                dword_20D4954 = kUnitFloatBits;
                dword_20D4968 = kUnitFloatBits;
                dword_20D497C = kUnitFloatBits;
                _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4920));
            }

            uint32_t *vehMat = &dword_20D4940;
            void *vehSceneNode = reinterpret_cast<void *>(static_cast<uintptr_t>(G4_VCALL<uint32_t>(curVeh, 168)));
            if (vehSceneNode != nullptr)
                vehMat = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(G4_VCALL<uint32_t>(vehSceneNode, 72)));

            uint32_t vehTrans[3]{vehMat[12], vehMat[13], vehMat[14]};
            sub_8EC9E0(syncState, vehTrans);

            auto *boneNode = reinterpret_cast<int *>(sub_520290(charWords + 127));
            float bonePos[3]{};
            sub_5EBF20(bonePos, boneNode);
            sub_8EC8E0(syncState, reinterpret_cast<uint32_t *>(bonePos));

            const auto *charRot = reinterpret_cast<const uint8_t *>(
                static_cast<uintptr_t>(G4_VCALL<uint32_t>(character, 56)));
            double charRotHi = 0.0;
            std::memcpy(&charRotHi, charRot + 8, sizeof(double));
            sub_8EC900(
                static_cast<int>(reinterpret_cast<uintptr_t>(syncState)),
                *reinterpret_cast<const float *>(charRot),
                *reinterpret_cast<const float *>(charRot + 4),
                charRotHi);

            const auto *seatRot = reinterpret_cast<const uint8_t *>(
                static_cast<uintptr_t>(G4_VCALL<uint32_t>(seatNode, 172)));
            double seatRotHi = 0.0;
            std::memcpy(&seatRotHi, seatRot + 8, sizeof(double));
            sub_8ECA10(
                static_cast<int>(reinterpret_cast<uintptr_t>(syncState)),
                *reinterpret_cast<const int32_t *>(seatRot),
                *reinterpret_cast<const int32_t *>(seatRot + 4),
                seatRotHi);

            sub_8ECA90(reinterpret_cast<int *>(static_cast<uintptr_t>(charWords[718])), static_cast<int>(dword_20D58C4));

            const auto *newRotSrc = reinterpret_cast<const float *>(
                static_cast<uintptr_t>(sub_8ECA30(static_cast<int>(reinterpret_cast<uintptr_t>(syncState)))));
            float normalizedRot[4]{newRotSrc[0], newRotSrc[1], newRotSrc[2], newRotSrc[3]};
            NormalizeQuatNewton(normalizedRot);
            G4_VCALL<void>(curVeh, 316, normalizedRot);

            const int newVehPos = sub_8ECA00(static_cast<int>(reinterpret_cast<uintptr_t>(syncState)));
            G4_VCALL<void>(curVeh, 308, newVehPos);
            sub_8ECAE0(static_cast<int>(charWords[718]));

            auto *vehNode = reinterpret_cast<glitch::scene::ISceneNode::Self *>(
                static_cast<uintptr_t>(G4_VCALL<uint32_t>(curVeh, 168)));
            glitch::scene::ISceneNode::updateAbsolutePosition(vehNode, true);
        }

        if (sub_8ECB30(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(charWords[718]))))
        {
            character->m_lockedAnimActionId = -1;
            character->m_animLockActive = false;
            character->m_animLockInterruptible = true;
            sub_8ECA50(reinterpret_cast<void **>(static_cast<uintptr_t>(charWords[718])));
        }
    }
}

// Binary VA: 0x997250 (non-virtual thunk -964 to Character::PhysicsExplosionCallback)
int sub_997250(int explosionListenerAddr, int info, int impulse, int pos, int factorBits)
{
    return sub_997260(explosionListenerAddr - 964, info, impulse, pos, COERCE_FLOAT(factorBits));
}

// Binary VA: 0x9973d0
int sub_9973D0(uint32_t *characterRaw)
{
    for (int slot = 0; slot < 8; ++slot)
        sub_520250(characterRaw + 124 + 3 * slot);
    characterRaw[149] = 0;
    sub_520250(characterRaw + 145);

    auto releaseSlot = [](uint32_t &slot) {
        uint32_t *ptr = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(slot));
        slot = 0;
        sub_5EDFE0(&ptr);
    };

    releaseSlot(characterRaw[963]);
    releaseSlot(characterRaw[964]);
    releaseSlot(characterRaw[243]);
    releaseSlot(characterRaw[244]);
    for (int i = 0; i < 15; ++i)
        releaseSlot(characterRaw[1221 + i]);

    sub_C170B0(characterRaw);
    return static_cast<int>(reinterpret_cast<uintptr_t>(sub_C15D00(characterRaw)));
}

// Binary VA: 0x997580
int sub_997580(int objAddr)
{
    auto *words = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(objAddr));
    void *sceneNode = reinterpret_cast<void *>(static_cast<uintptr_t>(words[14]));
    G4_VCALL<void>(sceneNode, 132);
    uint32_t *nodeRef = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(words[14]));
    words[14] = 0;
    sub_5EDFE0(&nodeRef);

    for (int slot : {6, 7, 8, 9, 10})
    {
        if (words[slot] != 0)
            G4_VCALL<void>(reinterpret_cast<void *>(static_cast<uintptr_t>(words[slot])), 4);
    }

    const int lastObj = static_cast<int>(words[13]);
    if (lastObj != 0)
        return G4_VCALL<int>(reinterpret_cast<void *>(static_cast<uintptr_t>(lastObj)), 4);
    return 0;
}

// Binary VA: 0x997a80
int sub_997A80(int /*unused*/, char *categoryName, char *moduleName)
{
    struct ModularEntry {
        uint32_t field00;
        uint32_t field04;
        uint32_t *rootSceneNode;
        uint32_t field0C;
        uint32_t field10;
        uint32_t field14;
        uint8_t  flag18;
        uint8_t  isActive;
        uint8_t  pad[2];
    };
    static_assert(sizeof(ModularEntry) == 28, "ModularEntry size mismatch");

    uint8_t updatedAny = 0;
    auto *entries = reinterpret_cast<ModularEntry *>(static_cast<uintptr_t>(dword_20D7670));
    auto *entriesEnd = reinterpret_cast<ModularEntry *>(static_cast<uintptr_t>(dword_20D7674));
    const uint32_t count = static_cast<uint32_t>(entriesEnd - entries);

    for (uint32_t idx = 0; idx < count; )
    {
        ModularEntry &entry = entries[idx];
        if (entry.rootSceneNode != nullptr && entry.isActive != 0)
        {
            auto *meshNode = reinterpret_cast<glitch::collada::CModularSkinnedMesh::Self **>(
                FindFirstModularSkinnedMeshNode(entry.rootSceneNode));
            if (meshNode != nullptr)
            {
                const int categoryId = glitch::collada::CModularSkinnedMeshSceneNode::getCategoryId(meshNode, categoryName);
                const int moduleId = glitch::collada::CModularSkinnedMeshSceneNode::getModuleId(meshNode, moduleName);
                if (moduleId >= 0 && categoryId >= 0)
                    glitch::collada::CModularSkinnedMeshSceneNode::setCategoryModule(meshNode, categoryId, moduleId, true);
            }
            entries = reinterpret_cast<ModularEntry *>(static_cast<uintptr_t>(dword_20D7670));
            entriesEnd = reinterpret_cast<ModularEntry *>(static_cast<uintptr_t>(dword_20D7674));
            updatedAny = 1;
        }
        ++idx;
        if (idx >= static_cast<uint32_t>(entriesEnd - entries))
            break;
    }
    return updatedAny;
}

// Binary VA: 0x997c60
int sub_997C60(int characterAddr)
{
    auto *rootSceneNode = reinterpret_cast<uint32_t *>(
        static_cast<uintptr_t>(G4_VCALL<uint32_t>(reinterpret_cast<void *>(static_cast<uintptr_t>(characterAddr)), 168)));
    return static_cast<int>(reinterpret_cast<uintptr_t>(FindFirstModularSkinnedMeshNode(rootSceneNode)));
}

// Binary VA: 0x997d40 (TU17 bloated 10->2 signature preserved; real x86 args: characterAddr, categoryName)
int sub_997D40(int characterAddr, char *categoryName, int /*a3*/, int /*a4*/, int /*a5*/, int /*a6*/, uint32_t * /*a7*/, glitch::collada::CModularSkinnedMeshSceneNode::Self ** /*a8*/, glitch::collada::CModularSkinnedMeshSceneNode::Self ** /*a9*/, int /*a10*/)
{
    auto *rootSceneNode = reinterpret_cast<uint32_t *>(
        static_cast<uintptr_t>(G4_VCALL<uint32_t>(reinterpret_cast<void *>(static_cast<uintptr_t>(characterAddr)), 168)));
    auto *meshNode = reinterpret_cast<glitch::collada::CModularSkinnedMesh::Self **>(
        FindFirstModularSkinnedMeshNode(rootSceneNode));
    if (meshNode == nullptr)
        return -1;
    const int categoryId = glitch::collada::CModularSkinnedMeshSceneNode::getCategoryId(meshNode, categoryName);
    return glitch::collada::CModularSkinnedMeshSceneNode::getCategoryModuleCount(meshNode, categoryId);
}

// Binary VA: 0x997e40 (TU17 bloated 10->1 signature preserved; real x86 arg: characterAddr)
int sub_997E40(int characterAddr, int /*a2*/, int /*a3*/, int /*a4*/, int /*a5*/, int /*a6*/, uint32_t * /*a7*/, glitch::collada::CModularSkinnedMeshSceneNode::Self ** /*a8*/, glitch::collada::CModularSkinnedMeshSceneNode::Self ** /*a9*/, int /*a10*/)
{
    auto *rootSceneNode = reinterpret_cast<uint32_t *>(
        static_cast<uintptr_t>(G4_VCALL<uint32_t>(reinterpret_cast<void *>(static_cast<uintptr_t>(characterAddr)), 168)));
    auto *meshNode = reinterpret_cast<glitch::collada::CModularSkinnedMesh::Self **>(
        FindFirstModularSkinnedMeshNode(rootSceneNode));
    if (meshNode == nullptr)
        return -1;
    return glitch::collada::CModularSkinnedMeshSceneNode::getCategoryCount(meshNode);
}

// Binary VA: 0x99a4a0 (Character::UseArmorVestItem)
int sub_99A4A0(int characterAddr)
{
    if (characterAddr != sub_8F0680())
        return 0;

    int *invMgr = GetInventoryManager();
    if (sub_5B7F30(static_cast<int>(reinterpret_cast<uintptr_t>(invMgr)), 6) <= 0)
        return 0;

    const int playerAddr = sub_8F0680();
    const int32_t currentArmor = reinterpret_cast<const G4SecureInt32 *>(static_cast<uintptr_t>(playerAddr) + 1852u)->GetRawValue();
    const auto *maxArmorSecure = reinterpret_cast<const G4SecureInt32 *>(static_cast<uintptr_t>(characterAddr) + 1860u);
    if (static_cast<uint8_t>(maxArmorSecure->operator>(currentArmor)) == 0)
        return 0;

    const int32_t maxArmor = maxArmorSecure->GetValue();
    sub_8F2FE0(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_8F0680())), maxArmor);
    sub_8F3C20(sub_8F0680(), 74, 1);
    PlayOneShotSfx("sfx_use_vest");
    return 1;
}

// Binary VA: 0x99a610 (Character::UseHealthlessPackItem)
int sub_99A610(int characterAddr)
{
    int *invMgr = GetInventoryManager();
    if (sub_5B7F30(static_cast<int>(reinterpret_cast<uintptr_t>(invMgr)), 739) <= 0)
        return 0;

    uint8_t *itemDesc = sub_5B5800(static_cast<int>(reinterpret_cast<uintptr_t>(GetInventoryManager())), 739);
    const int32_t pct = sub_8F81D0(static_cast<int>(reinterpret_cast<uintptr_t>(itemDesc + 4)));
    auto *hpSecure = reinterpret_cast<G4SecureInt32 *>(static_cast<uintptr_t>(characterAddr) + 288u);
    int32_t scaledHp = (hpSecure->GetRawValue() * pct) / 100;
    if (scaledHp <= 0)
        scaledHp = 1;
    hpSecure->operator=(scaledHp);

    if (characterAddr != sub_8F0680())
        return 0;

    sub_8F0EF0(sub_8F0680(), 3);
    PlayOneShotSfx("sfx_healthless_pack");
    return 1;
}

// Binary VA: 0x99a800 (Character::UseHealthPackItem)
int sub_99A800(int characterAddr)
{
    int *invMgr = GetInventoryManager();
    if (sub_5B7F30(static_cast<int>(reinterpret_cast<uintptr_t>(invMgr)), 5) <= 0)
        return 0;

    auto *curHpSecure = reinterpret_cast<G4SecureInt32 *>(static_cast<uintptr_t>(characterAddr) + 288u);
    const auto *maxHpSecure = reinterpret_cast<const G4SecureInt32 *>(static_cast<uintptr_t>(characterAddr) + 280u);
    if (curHpSecure->GetRawValue() >= maxHpSecure->GetRawValue())
        return 0;

    curHpSecure->operator=(maxHpSecure->GetRawValue());
    if (characterAddr != sub_8F0680())
        return 0;

    sub_8F0EF0(sub_8F0680(), 3);
    sub_8F3C20(sub_8F0680(), 73, 1);
    PlayOneShotSfx("sfx_use_health");
    return 1;
}

// Binary VA: 0x99b5a0 (CinematicManager::ComputeAudioSyncDeltaMs)
long double sub_99B5A0(int cineMgrAddr)
{
    auto *cineMgr = reinterpret_cast<CinematicManager *>(static_cast<uintptr_t>(cineMgrAddr));
    if (cineMgr->m_field1A || cineMgr->m_flagC2 || !cineMgr->m_flagC0 || !cineMgr->m_flagC1 ||
        cineMgr->m_interface80 == nullptr)
    {
        return -1.0f;
    }

    int *soundEngine = sub_5F28E0();
    auto *emitter = reinterpret_cast<vox::EmitterHandle::Self *>(&cineMgr->m_soundEmitter);
    if (!sub_AB0E80(static_cast<int>(reinterpret_cast<uintptr_t>(soundEngine)), emitter))
        return -1.0f;

    if (cineMgr->m_interface80 != nullptr)
        G4_VCALL<void>(cineMgr->m_interface80, 80, kUnitFloatBits);
    if (cineMgr->m_interface84 != nullptr)
        G4_VCALL<void>(cineMgr->m_interface84, 80, kUnitFloatBits);

    const float audioSec = static_cast<float>(
        sub_AB0D10(static_cast<int>(reinterpret_cast<uintptr_t>(sub_5F28E0())), emitter));
    const float audioMs = audioSec * 1000.0f;
    float &lastAudioMs = *reinterpret_cast<float *>(&cineMgr->m_fieldBC);
    const float deltaMs = audioMs - lastAudioMs;
    if (deltaMs < 0.0f)
        return -1.0f;

    lastAudioMs = static_cast<float>(static_cast<int32_t>(audioMs));
    return deltaMs;
}

// Binary VA: 0x99b6e0 (CinematicManager::StopSoundEmitterIfPlaying)
void sub_99B6E0(uint8_t *cineMgrBytes)
{
    auto *cineMgr = reinterpret_cast<CinematicManager *>(cineMgrBytes);
    if (!cineMgr->m_flagC0 || !cineMgr->m_flagC1)
        return;

    auto *emitter = reinterpret_cast<vox::EmitterHandle::Self *>(&cineMgr->m_soundEmitter);
    if (static_cast<uint8_t>(sub_AB0DA0(static_cast<int>(reinterpret_cast<uintptr_t>(sub_5F28E0())), emitter)) != 0)
        sub_AB2470(static_cast<int>(reinterpret_cast<uintptr_t>(sub_5F28E0())), emitter);
}

// Binary VA: 0x99b750 (KEEP exact long double signature for g4pad_99b750 ABI compatibility!)
int sub_99B750(long double /*phantom*/, uint32_t *cineMgrWords)
{
    auto *cineMgr = reinterpret_cast<CinematicManager *>(cineMgrWords);
    if (cineMgr->m_interface80 != nullptr)
    {
        const float endTime = static_cast<float>(G4_VCALL<long double>(cineMgr->m_interface80, 52));
        if (cineMgr->m_interface80 != nullptr)
            G4_VCALL<void>(cineMgr->m_interface80, 16, COERCE_UNSIGNED_INT(endTime));
        if (cineMgr->m_interface84 != nullptr)
            G4_VCALL<void>(cineMgr->m_interface84, 16, COERCE_UNSIGNED_INT(endTime));
    }
    int *soundEngine = sub_5F28E0();
    return sub_AB2FA0(
        static_cast<int>(reinterpret_cast<uintptr_t>(soundEngine)),
        2,
        reinterpret_cast<vox::EmitterHandle::Self *>(&cineMgr->m_soundEmitter),
        kUnitFloatBits);
}

// Binary VA: 0x99bd80 (TU17 bloated 17->1 signature preserved; real x86 arg: animTrackAddr)
void sub_99BD80(int animTrackAddr, float /*a2*/, int /*a3*/, int /*a4*/, int /*a5*/, int /*a6*/, int /*a7*/, int /*a8*/, int /*a9*/, int /*a10*/, int /*a11*/, int /*a12*/, int /*a13*/, int /*a14*/, int /*a15*/, int /*a16*/, int /*a17*/)
{
    if (animTrackAddr == 0)
        return;

    void *animTrack = reinterpret_cast<void *>(static_cast<uintptr_t>(animTrackAddr));
    CinematicManager *cineMgr = GetCinematicManagerSingleton();
    const int32_t currentIdx = G4_VCALL<int32_t>(animTrack, 60);

    bool shouldEnd = (cineMgr->m_interface80 == nullptr) || cineMgr->m_field1A;
    if (!shouldEnd)
    {
        const int32_t activeIdx = G4_VCALL<int32_t>(cineMgr->m_interface80, 60);
        const int32_t totalCount = G4_VCALL<int32_t>(cineMgr->m_interface80, 32);
        shouldEnd = (activeIdx + 1 >= totalCount);
    }

    if (shouldEnd)
    {
        if (cineMgr->m_flagC0 && cineMgr->m_flagC1)
        {
            auto *emitter = reinterpret_cast<vox::EmitterHandle::Self *>(&cineMgr->m_soundEmitter);
            if (static_cast<uint8_t>(sub_AB0DA0(
                    static_cast<int>(reinterpret_cast<uintptr_t>(sub_5F28E0())),
                    emitter)) != 0)
            {
                sub_AB2470(static_cast<int>(reinterpret_cast<uintptr_t>(sub_5F28E0())), emitter);
            }
        }
        int32_t vfxFilterTag = -1051803314;
        uint32_t *vfxMgr = GetVfxManager();
        sub_78CBD0(
            static_cast<int>(reinterpret_cast<uintptr_t>(vfxMgr)),
            reinterpret_cast<uint8_t (*)(int, int)>(sub_78C5B0),
            static_cast<int>(reinterpret_cast<uintptr_t>(&vfxFilterTag)),
            reinterpret_cast<void (*)(int, int)>(sub_7B19E0),
            0);
        cineMgr->m_flagC2 = true;
    }
    else
    {
        G4_VCALL<void>(animTrack, 80, 0);
        G4_VCALL<void>(animTrack, 20, currentIdx + 1);
        const float startTime = static_cast<float>(G4_VCALL<long double>(animTrack, 48));
        G4_VCALL<void>(animTrack, 16, COERCE_UNSIGNED_INT(startTime));

        G4CowStringRaw emptyStr{};
        char allocTmp = 0;
        g4_std::string::construct_from_cstr(
            static_cast<int>(reinterpret_cast<uintptr_t>(&emptyStr)),
            "",
            static_cast<int>(reinterpret_cast<uintptr_t>(&allocTmp)));
        sub_976EC0(
            static_cast<int>(reinterpret_cast<uintptr_t>(cineMgr)),
            static_cast<int>(reinterpret_cast<uintptr_t>(&emptyStr)),
            currentIdx + 2);
        g4_std::string::Destroy(&emptyStr);
    }
}

// Binary VA: 0x99c000 (FadeManager::StartFadeIn)
int sub_99C000(int fadeMgrAddr, int fadeId)
{
    if (fadeId < 0 || static_cast<uint32_t>(fadeId) >= dword_20D9E60)
        return 0;

    const auto *xmlRow = reinterpret_cast<const uint8_t *>(
        static_cast<uintptr_t>(dword_20D9E50) + 24u * static_cast<uint32_t>(fadeId));
    const int32_t ctxIdx = *reinterpret_cast<const int32_t *>(xmlRow + 8);
    if (ctxIdx < 0)
        return 0;

    auto *fadeMgr = reinterpret_cast<FadeManager *>(static_cast<uintptr_t>(fadeMgrAddr));
    auto *begin = static_cast<CharCombatFadeContext *>(fadeMgr->m_contexts.m_start);
    auto *end = static_cast<CharCombatFadeContext *>(fadeMgr->m_contexts.m_finish);
    if (static_cast<uint32_t>(ctxIdx) >= static_cast<uint32_t>(end - begin))
        return 0;

    CharCombatFadeContext *ctx = &begin[ctxIdx];
    sub_AB1040(static_cast<int>(reinterpret_cast<uintptr_t>(sub_5F28E0())), static_cast<char>(ctx->muteAudio));
    ctx->fadeOutMs = 0;
    ctx->fadeInMs = 0;
    ctx->alpha = (ctx->fadeInDurMs > 0) ? 0 : 255;
    ctx->state = 1;
    if (static_cast<uint32_t>(fadeId) < dword_20D9E60)
    {
        ctx->fadeId = fadeId;
        ctx->fadeOutDurMs = *reinterpret_cast<const int32_t *>(xmlRow + 12);
        ctx->fadeInDurMs = *reinterpret_cast<const int32_t *>(xmlRow + 16);
        ctx->muteAudio = xmlRow[20];
    }
    return static_cast<int>(reinterpret_cast<uintptr_t>(ctx));
}

// Binary VA: 0x99c110 (FadeManager::StartFadeOut)
int sub_99C110(int fadeMgrAddr, int fadeId)
{
    if (fadeId < 0 || static_cast<uint32_t>(fadeId) >= dword_20D9E60)
        return 0;

    const auto *xmlRow = reinterpret_cast<const uint8_t *>(
        static_cast<uintptr_t>(dword_20D9E50) + 24u * static_cast<uint32_t>(fadeId));
    const int32_t ctxIdx = *reinterpret_cast<const int32_t *>(xmlRow + 8);
    if (ctxIdx < 0)
        return 0;

    auto *fadeMgr = reinterpret_cast<FadeManager *>(static_cast<uintptr_t>(fadeMgrAddr));
    auto *begin = static_cast<CharCombatFadeContext *>(fadeMgr->m_contexts.m_start);
    auto *end = static_cast<CharCombatFadeContext *>(fadeMgr->m_contexts.m_finish);
    if (static_cast<uint32_t>(ctxIdx) >= static_cast<uint32_t>(end - begin))
        return 0;

    CharCombatFadeContext *ctx = &begin[ctxIdx];
    sub_AB1040(static_cast<int>(reinterpret_cast<uintptr_t>(sub_5F28E0())), static_cast<char>(ctx->muteAudio));
    ctx->fadeOutMs = 0;
    ctx->fadeInMs = 0;
    ctx->alpha = (ctx->fadeOutDurMs > 0) ? 255 : 0;
    ctx->state = 3;
    if (static_cast<uint32_t>(fadeId) < dword_20D9E60)
    {
        ctx->fadeId = fadeId;
        ctx->fadeOutDurMs = *reinterpret_cast<const int32_t *>(xmlRow + 12);
        ctx->fadeInDurMs = *reinterpret_cast<const int32_t *>(xmlRow + 16);
        ctx->muteAudio = xmlRow[20];
    }
    return static_cast<int>(reinterpret_cast<uintptr_t>(ctx));
}

// Binary VA: 0x99cab0 (FadeManager::Update)
int sub_99CAB0(uint32_t *fadeMgrRaw, int deltaMs)
{
    int result = sub_638F10();
    if (static_cast<uint8_t>(result) == 0)
        return result;

    auto *fadeMgr = reinterpret_cast<FadeManager *>(fadeMgrRaw);
    fadeMgr->m_activeContext = nullptr;
    auto *it = static_cast<CharCombatFadeContext *>(fadeMgr->m_contexts.m_start);
    auto *end = static_cast<CharCombatFadeContext *>(fadeMgr->m_contexts.m_finish);
    for (; it != end; ++it)
    {
        bool markActive = false;
        if (it->state == 0)
        {
            result = it->activeFlag;
            if (result != 0)
            {
                result = it->alpha;
                markActive = (result >= 0);
            }
        }
        else if (it->state == 1)
        {
            if (it->fadeInMs >= it->fadeInDurMs)
            {
                result = sub_AB1040(
                    static_cast<int>(reinterpret_cast<uintptr_t>(sub_5F28E0())),
                    static_cast<char>(it->muteAudio));
                it->alpha = 255;
                it->fadeOutMs = 0;
                it->fadeInMs = 0;
                it->state = 2;
                markActive = true;
            }
            else
            {
                it->fadeInMs += deltaMs;
                result = (it->fadeInDurMs > it->fadeInMs) ? (255 * it->fadeInMs / it->fadeInDurMs) : 255;
                it->alpha = result;
                markActive = (result >= 0);
            }
        }
        else if (it->state == 3)
        {
            if (it->fadeOutMs >= it->fadeOutDurMs)
            {
                result = sub_AB1040(
                    static_cast<int>(reinterpret_cast<uintptr_t>(sub_5F28E0())),
                    static_cast<char>(it->muteAudio));
                it->alpha = 0;
                it->fadeOutMs = 0;
                it->fadeInMs = 0;
                it->state = 0;
                markActive = true;
            }
            else
            {
                it->fadeOutMs += deltaMs;
                result = (it->fadeOutDurMs > it->fadeOutMs) ? (-255 * it->fadeOutMs / it->fadeOutDurMs + 255) : 0;
                it->alpha = result;
                markActive = (result >= 0);
            }
        }
        else
        {
            result = it->alpha;
            markActive = (result >= 0);
        }

        if (markActive)
            fadeMgr->m_activeContext = it;
    }
    return result;
}

// Binary VA: 0x99cc00 (FadeContext::Update)
int sub_99CC00(int ctxAddr, int deltaMs)
{
    auto *ctx = reinterpret_cast<CharCombatFadeContext *>(static_cast<uintptr_t>(ctxAddr));
    int result = deltaMs;
    if (ctx->state == 1)
    {
        if (ctx->fadeInMs >= ctx->fadeInDurMs)
        {
            result = sub_AB1040(
                static_cast<int>(reinterpret_cast<uintptr_t>(sub_5F28E0())),
                static_cast<char>(ctx->muteAudio));
            ctx->alpha = 255;
            ctx->fadeOutMs = 0;
            ctx->fadeInMs = 0;
            ctx->state = 2;
        }
        else
        {
            ctx->fadeInMs += deltaMs;
            result = (ctx->fadeInDurMs > ctx->fadeInMs) ? (255 * ctx->fadeInMs / ctx->fadeInDurMs) : 255;
            ctx->alpha = result;
        }
    }
    else if (ctx->state == 3)
    {
        if (ctx->fadeOutMs >= ctx->fadeOutDurMs)
        {
            result = sub_AB1040(
                static_cast<int>(reinterpret_cast<uintptr_t>(sub_5F28E0())),
                static_cast<char>(ctx->muteAudio));
            ctx->alpha = 0;
            ctx->fadeOutMs = 0;
            ctx->fadeInMs = 0;
            ctx->state = 0;
        }
        else
        {
            ctx->fadeOutMs += deltaMs;
            result = ctx->fadeOutMs;
            int32_t alpha = 0;
            if (ctx->fadeOutDurMs > result)
            {
                result = -255 * result / ctx->fadeOutDurMs;
                alpha = result + 255;
            }
            ctx->alpha = alpha;
        }
    }
    return result;
}

// Binary VA: 0x99cea0 (Character::UpdateVehicleWeaponPitch)
int sub_99CEA0(int *characterWords)
{
    int result = sub_5EC9B0(reinterpret_cast<uint32_t *>(characterWords));
    if (static_cast<uint8_t>(result) == 0)
        return result;

    const int weaponPtr = G4_VCALL<int>(characterWords, 428);
    if (weaponPtr == 0)
        return 0;

    alignas(8) float pitchSpeed[4]{125.0f, 0.0f, 0.0f, 0.0f};
    unsigned int pitchAngleBits[3]{0, 0, 0};

    if (characterWords[606] != 0)
    {
        const int weapon = G4_VCALL<int>(characterWords, 428);
        if (!sub_5B1A50(weapon) && characterWords[574] != 0)
        {
            G4Vec3f weaponPos = GetObjectWorldPos(reinterpret_cast<void *>(static_cast<uintptr_t>(weapon)));
            G4Vec3f targetAimPos{};
            sub_986D80(static_cast<int>(reinterpret_cast<uintptr_t>(&targetAimPos)), characterWords + 574);

            float aimDir[3]{
                targetAimPos.x - weaponPos.x,
                targetAimPos.y - weaponPos.y,
                targetAimPos.z - weaponPos.z,
            };

            const int curWeapon = G4_VCALL<int>(characterWords, 428);
            const uint32_t parentNode = *reinterpret_cast<const uint32_t *>(
                static_cast<uintptr_t>(G4_VCALL<uint32_t>(reinterpret_cast<void *>(static_cast<uintptr_t>(curWeapon)), 168)) + 208u);
            if (parentNode != 0)
            {
                const auto *mat = reinterpret_cast<const float *>(
                    static_cast<uintptr_t>(G4_VCALL<uint32_t>(reinterpret_cast<void *>(static_cast<uintptr_t>(parentNode)), 72)));
                const float x = aimDir[0];
                const float y = aimDir[1];
                const float z = aimDir[2];
                aimDir[0] = (mat[1] * y + mat[0] * x) + mat[2] * z;
                aimDir[1] = (mat[5] * y + mat[4] * x) + mat[6] * z;
                aimDir[2] = (y * mat[9] + x * mat[8]) + z * mat[10];
            }
            else
            {
                const int vehicle = G4_VCALL<int>(characterWords, 456);
                int *vehMat = sub_5EC4A0(vehicle);
                sub_A0A2A0(vehMat, aimDir);
            }

            sub_5ED3D0(aimDir);
            const float pitchRad = static_cast<float>(std::asin(aimDir[2]));
            *reinterpret_cast<float *>(pitchAngleBits) = pitchRad;
            pitchSpeed[0] = std::fabs(pitchRad) * 159.15494f;
        }
    }

    return sub_5B2D30(G4_VCALL<int>(characterWords, 428), pitchAngleBits, pitchSpeed);
}

// ----------------------------------------------------------------------------
// Function: sub_99D0E0  (binary VA: 0x99d0e0)
// Original: sub_99D0E0
// ----------------------------------------------------------------------------
int sub_99D0E0(const void *a1_ptr)
{
  auto *self = const_cast<Character *>(reinterpret_cast<const Character *>(a1_ptr));
  const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));

  sub_C12D00(self);

  auto registerScalarProp = [self](const char *name, void *vtable, size_t fieldOffset, uint32_t defaultVal) -> int {
    auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x10u)));
    *prop = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
    char allocTmp = 0;
    const char *label = self->m_alwaysNeedSymbols ? name : "NonEmptyString";
    g4_std::string::construct_from_cstr(
      static_cast<int>(reinterpret_cast<uintptr_t>(prop + 2)),
      label,
      static_cast<int>(reinterpret_cast<uintptr_t>(&allocTmp)));
    prop[1] = static_cast<uint32_t>(fieldOffset);
    prop[3] = defaultVal;
    *prop = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vtable));
    return sub_A7A910(self, name, prop);
  };

  auto registerBoolProp = [self](const char *name, size_t fieldOffset, uint8_t defaultVal) -> int {
    auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x10u)));
    *prop = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
    char allocTmp = 0;
    const char *label = self->m_alwaysNeedSymbols ? name : "NonEmptyString";
    g4_std::string::construct_from_cstr(
      static_cast<int>(reinterpret_cast<uintptr_t>(prop + 2)),
      label,
      static_cast<int>(reinterpret_cast<uintptr_t>(&allocTmp)));
    prop[1] = static_cast<uint32_t>(fieldOffset);
    *(reinterpret_cast<uint8_t *>(prop) + 12) = defaultVal;
    *prop = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A448));
    return sub_A7A910(self, name, prop);
  };

  auto registerCowStringProp = [self](const char *name, size_t fieldOffset) -> int {
    uint32_t *emptyStr = &dword_213B814;
    uint8_t defValCopy[4];
    uint8_t tmpCopy[4];
    g4_std::string::construct_copy(defValCopy, &emptyStr);
    auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x14u)));
    g4_std::string::construct_copy(tmpCopy, defValCopy);
    const char *label = self->m_alwaysNeedSymbols ? name : "NonEmptyString";
    *prop = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
    char allocTmp = 0;
    g4_std::string::construct_from_cstr(
      static_cast<int>(reinterpret_cast<uintptr_t>(prop + 2)),
      label,
      static_cast<int>(reinterpret_cast<uintptr_t>(&allocTmp)));
    *prop = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A488));
    prop[1] = static_cast<uint32_t>(fieldOffset);
    g4_std::string::construct_copy(prop + 3, tmpCopy);
    g4_std::string::Destroy(tmpCopy);
    *prop = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A4C8));
    g4_std::string::construct_copy(prop + 4, defValCopy);
    const int res = sub_A7A910(self, name, prop);
    g4_std::string::Destroy(defValCopy);
    g4_std::string::Destroy(&emptyStr);
    return res;
  };

  registerCowStringProp("anim_class_id", offsetof(Character, m_animClassId));
  registerScalarProp("AiProperties", &off_204A188, offsetof(Character, m_aiProperties), 0u);
  registerScalarProp("steeringBehavior", &off_204A188, offsetof(Character, m_steeringBehavior), 0xFFFFFFFFu);
  registerScalarProp("portrait", &off_204A188, offsetof(Character, m_portrait), 0u);
  registerScalarProp("animationSet", &off_204A188, offsetof(Character, m_animationSet), 0u);
  registerScalarProp("coverInaccuracy", &off_204A308, offsetof(Character, m_coverInaccuracy), COERCE_UNSIGNED_INT(0.0f));
  registerScalarProp("inaccuracy", &off_204A308, offsetof(Character, m_inaccuracy), COERCE_UNSIGNED_INT(0.0f));
  registerScalarProp("nameStrID", &off_204A188, offsetof(Character, m_nameStrID), 0u);
  registerScalarProp("gender", &off_204A188, offsetof(Character, m_gender), 0u);
  registerScalarProp("soundSet", &off_204A188, offsetof(Character, m_soundSet), 0u);
  registerCowStringProp("physicsRagdoll", offsetof(Character, m_physicsRagdoll));
  registerScalarProp("cashWadsDropped", &off_204A188, offsetof(Character, m_cashWadsDropped), 1u);
  registerCowStringProp("meleeStrikes", offsetof(Character, m_meleeStrikes));
  sub_A0A5F0(selfAddr, const_cast<char *>("bottomCoverBox"), static_cast<int>(reinterpret_cast<uintptr_t>(&self->m_bottomCoverBox)));
  sub_A0A5F0(selfAddr, const_cast<char *>("topCoverBox"), static_cast<int>(reinterpret_cast<uintptr_t>(&self->m_topCoverBox)));
  registerScalarProp("height", &off_204A308, offsetof(Character, m_height), COERCE_UNSIGNED_INT(0.0f));
  registerScalarProp("heightCrouch", &off_204A308, offsetof(Character, m_heightCrouch), COERCE_UNSIGNED_INT(0.0f));
  registerScalarProp("radius", &off_204A308, offsetof(Character, m_radius), COERCE_UNSIGNED_INT(0.0f));
  registerScalarProp("OnDeathVFX", &off_204A188, offsetof(Character, m_onDeathVFX), 0xFFFFFFFFu);
  registerScalarProp("inAirDragAirResistCoef", &off_204A308, offsetof(Character, m_inAirDragAirResistCoef), COERCE_UNSIGNED_INT(0.01f));
  registerScalarProp("inWaterMinDepth", &off_204A308, offsetof(Character, m_inWaterMinDepth), COERCE_UNSIGNED_INT(1.0f));
  registerScalarProp("skydivingGlidingAcceleration", &off_204A308, offsetof(Character, m_skydivingGlidingAcceleration), COERCE_UNSIGNED_INT(6.0f));
  registerScalarProp("skydivingGlidingTopSpeed", &off_204A308, offsetof(Character, m_skydivingGlidingTopSpeed), COERCE_UNSIGNED_INT(10.0f));
  registerScalarProp("skydivingFallingTopSpeed", &off_204A308, offsetof(Character, m_skydivingFallingTopSpeed), COERCE_UNSIGNED_INT(10.0f));
  registerScalarProp("skydivingDivingGlideMultiplier", &off_204A308, offsetof(Character, m_skydivingDivingGlideMultiplier), COERCE_UNSIGNED_INT(5.0f));
  registerScalarProp("skydivingDivingDragMultiplier", &off_204A308, offsetof(Character, m_skydivingDivingDragMultiplier), COERCE_UNSIGNED_INT(0.2f));
  registerScalarProp("skydivingBrakingDragMultiplier", &off_204A308, offsetof(Character, m_skydivingBrakingDragMultiplier), COERCE_UNSIGNED_INT(3.0f));
  registerScalarProp("skydivingDragAirResistCoef", &off_204A308, offsetof(Character, m_skydivingDragAirResistCoef), COERCE_UNSIGNED_INT(0.012f));
  registerScalarProp("skydivingDragInverse", &off_204A308, offsetof(Character, m_skydivingDragInverse), COERCE_UNSIGNED_INT(0.05f));
  registerScalarProp("skydivingDragSideCoef", &off_204A308, offsetof(Character, m_skydivingDragSideCoef), COERCE_UNSIGNED_INT(8.0f));
  registerScalarProp("skydivingDragUpCoef", &off_204A308, offsetof(Character, m_skydivingDragUpCoef), COERCE_UNSIGNED_INT(3.0f));
  registerScalarProp("skydivingDragFrontCoef", &off_204A308, offsetof(Character, m_skydivingDragFrontCoef), COERCE_UNSIGNED_INT(2.0f));
  registerScalarProp("parachuteInfo", &off_204A188, offsetof(Character, m_parachuteInfo), 0xFFFFFFFFu);
  registerScalarProp("statCounter_Kill", &off_204A188, offsetof(Character, m_statCounterKill), 0xFFFFFFFFu);
  registerBoolProp("alwaysVisibleInVehicle", offsetof(Character, m_alwaysVisibleInVehicle), 0u);
  return registerScalarProp("pushControlPlayerAbsorb", &off_204A308, offsetof(Character, m_pushControlPlayerAbsorb), COERCE_UNSIGNED_INT(1.0f));
}

// Binary VA: 0x99e420 (Character::canDetect)
unsigned int sub_99E420(void *characterRaw, const void *targetPtr)
{
    auto *character = static_cast<Character *>(characterRaw);
    auto *charBytes = static_cast<uint8_t *>(characterRaw);
    const int targetAddr = static_cast<int>(reinterpret_cast<uintptr_t>(targetPtr));
    const auto *targetBytes = static_cast<const uint8_t *>(targetPtr);

    if (sub_5ECA00(targetAddr))
    {
        int *hudMgr = GetHudManager();
        if (sub_631070(static_cast<int>(reinterpret_cast<uintptr_t>(hudMgr))) &&
            *reinterpret_cast<const uint32_t *>(targetBytes + 168) != 22u)
        {
            const bool selfFlag = (static_cast<uint8_t>(sub_C16830(character)) != 0);
            const bool targetFlag = (static_cast<uint8_t>(sub_C16830(targetAddr)) != 0);
            if (selfFlag != targetFlag)
                return 0;
        }

        if (targetBytes[2898] != 0)
            return 0;

        const int32_t targetFaction = *reinterpret_cast<const int32_t *>(targetBytes + 1892);
        const int32_t selfFaction = character->m_faction;
        uint32_t *factionMgr = GetFactionManager();
        if (targetFaction == selfFaction ||
            sub_7CD120(factionMgr, selfFaction, targetFaction) > 0 ||
            targetBytes[1091] != 0)
        {
            return 0;
        }

        if (targetAddr != sub_8F0680())
        {
            const G4Vec3f selfPos = GetObjectWorldPos(character);
            const G4Vec3f targetPos = GetObjectWorldPos(targetPtr);
            if (DistanceSq3D(targetPos, selfPos) >= 9000000.0f)
                return 0;
        }

        if (charBytes[189] != 0 && *(reinterpret_cast<const uint8_t *>(sub_548DD0()) + 71) != 0)
            return 1;

        const int32_t targetFac = *reinterpret_cast<const int32_t *>(targetBytes + 1892);
        const int32_t selfFac = character->m_faction;
        auto *factionTable = reinterpret_cast<uint32_t *>(sub_A0A6B0());
        if (targetFac == selfFac)
            return 0;
        return static_cast<unsigned int>(sub_7CD120(factionTable, selfFac, targetFac)) >> 31;
    }

    if (targetPtr == nullptr)
        return 0;

    const auto *targetWords = static_cast<const uint32_t *>(targetPtr);
    if (*reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(targetWords[102]) - 12u) == 0)
        return 0;

    const uint32_t component = targetWords[101];
    if (component == 0)
        return 0;

    const bool isBit8Flag = (G4_VCALL<int>(reinterpret_cast<void *>(static_cast<uintptr_t>(component)), 32) & 8) != 0;
    if (!isBit8Flag)
    {
        if (*reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(targetWords[102]) - 12u) == 0)
            return 0;
        const uint32_t comp2 = targetWords[101];
        if (comp2 == 0 ||
            G4_VCALL<uint8_t>(reinterpret_cast<void *>(static_cast<uintptr_t>(comp2)), 36) == 0 ||
            G4_VCALL<int>(character, 456) == targetAddr)
        {
            return 0;
        }
    }

    const G4Vec3f selfPos = GetObjectWorldPos(character);
    const G4Vec3f targetPos = GetObjectWorldPos(targetPtr);
    return DistanceSq3D(targetPos, selfPos) < 9000000.0f ? 1u : 0u;
}

// Binary VA: 0x9a1190
int sub_9A1190(int *nodePtrInOut, char *childName)
{
    const auto *curNode = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(*nodePtrInOut));
    auto *begin = *reinterpret_cast<int *const *>(curNode + 40);
    auto *end = *reinterpret_cast<int *const *>(curNode + 44);
    for (int *it = begin; it != end; ++it)
    {
        if (g4_std::string::compare(*it, childName) == 0)
        {
            *nodePtrInOut = *it;
            return *it;
        }
    }

    auto *newNode = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x38u)));
    newNode[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_213B814));
    newNode[2] = 0;
    newNode[3] = 0;
    newNode[4] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(newNode + 2));
    newNode[5] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(newNode + 2));
    newNode[6] = 0;
    newNode[7] = 0;
    newNode[8] = 0;
    newNode[9] = 0;
    newNode[10] = 0;
    newNode[11] = 0;
    newNode[12] = 0;
    newNode[13] = static_cast<uint32_t>(*nodePtrInOut);

    int newNodeAddr = static_cast<int>(reinterpret_cast<uintptr_t>(newNode));
    g4_std_compat::string_assign(newNodeAddr, childName, std::strlen(childName));

    const int parentAddr = *nodePtrInOut;
    auto *parentBytes = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(parentAddr));
    auto *&vecEnd = *reinterpret_cast<int **>(parentBytes + 44);
    auto *vecCap = *reinterpret_cast<int *const *>(parentBytes + 48);
    if (vecEnd == vecCap)
    {
        g4_std::vector_glf_debugger_Tweakable_G_9c68d6::M_insert_aux(
            parentAddr + 40,
            vecEnd,
            static_cast<int>(reinterpret_cast<uintptr_t>(&newNodeAddr)));
    }
    else
    {
        if (vecEnd != nullptr)
            *vecEnd = newNodeAddr;
        ++vecEnd;
    }

    *nodePtrInOut = newNodeAddr;
    return newNodeAddr;
}

// Binary VA: 0x9a12d0
int sub_9A12D0(int characterAddr)
{
    auto *words = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(characterAddr));
    int result = static_cast<int>(words[286]);
    if (result != 0)
    {
        auto *ownerObj = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(words[283]));
        sub_922A70(ownerObj, ownerObj[15], -1, 0);
        sub_5CF850(words[286]);
        result = static_cast<int>(words[286]);
        if (result != 0)
            result = sub_5459F0(characterAddr + 1144, reinterpret_cast<void *>(static_cast<uintptr_t>(result) + 16u));
        words[286] = 0;
    }
    return result;
}

// Binary VA: 0x9a1360
int sub_9A1360(int characterAddr)
{
    auto *words = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(characterAddr));
    const int sourceObj = static_cast<int>(words[283]);

    struct SpawnDescRaw {
        uint32_t header[2];
        G4CowStringRaw name;
        uint8_t tail[12];
    } desc{};
    desc.header[1] = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(sourceObj) + 68u);
    g4_std::string::construct_copy(&desc.name, sourceObj + 72);

    const int spawned = sub_5CEF10(characterAddr, static_cast<int>(reinterpret_cast<uintptr_t>(&desc)), 0);
    const int handleableAddr = (spawned != 0) ? (spawned + 12) : 0;

    if (words[286] != 0)
        sub_5459F0(characterAddr + 1144, reinterpret_cast<void *>(static_cast<uintptr_t>(words[286]) + 16u));

    if (handleableAddr != 0)
    {
        words[286] = static_cast<uint32_t>(spawned);
        auto *handleVec = reinterpret_cast<G4VectorRaw *>(static_cast<uintptr_t>(handleableAddr) + 4u);
        int slotAddr = characterAddr + 1144;
        if (handleVec->m_finish == handleVec->m_endOfStorage)
        {
            g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux(
                handleVec,
                static_cast<char *>(handleVec->m_finish),
                &slotAddr);
        }
        else
        {
            if (handleVec->m_finish != nullptr)
                *static_cast<int *>(handleVec->m_finish) = slotAddr;
            handleVec->m_finish = static_cast<char *>(handleVec->m_finish) + 4;
        }
    }
    else
    {
        words[286] = 0;
    }

    g4_std::string::Destroy(&desc.name);
    return 0;
}

// Binary VA: 0x9a1480
uint32_t * sub_9A1480(uint32_t *eventListenerRaw, int ownerAddr)
{
    eventListenerRaw[1] = 0;
    eventListenerRaw[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2067AB0));
    if (ownerAddr != 0)
    {
        eventListenerRaw[2] = static_cast<uint32_t>(ownerAddr);
        auto *handleVec = reinterpret_cast<G4VectorRaw *>(static_cast<uintptr_t>(ownerAddr) + 28u);
        int slotAddr = static_cast<int>(reinterpret_cast<uintptr_t>(eventListenerRaw + 2));
        if (handleVec->m_finish == handleVec->m_endOfStorage)
        {
            g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux(
                handleVec,
                static_cast<char *>(handleVec->m_finish),
                &slotAddr);
        }
        else
        {
            if (handleVec->m_finish != nullptr)
                *static_cast<int *>(handleVec->m_finish) = slotAddr;
            handleVec->m_finish = static_cast<char *>(handleVec->m_finish) + 4;
        }
    }
    else
    {
        eventListenerRaw[2] = 0;
    }

    uint32_t *result = nullptr;
    for (int i = 0; i < 8; ++i)
        result = sub_5201F0(eventListenerRaw + 3 + 3 * i);

    eventListenerRaw[27] = 0;
    eventListenerRaw[28] = 0;
    eventListenerRaw[29] = 0;
    eventListenerRaw[30] = static_cast<uint32_t>(-1);
    return result;
}

// Binary VA: 0x9a15d0 (CharacterAnimator::~CharacterAnimator)
int sub_9A15D0(uint32_t *animatorRaw)
{
    animatorRaw[6] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2067AB0));
    for (int i = 7; i >= 0; --i)
        sub_4EE520(animatorRaw + 9 + 3 * i);

    if (animatorRaw[8] != 0)
        sub_5459F0(static_cast<int>(reinterpret_cast<uintptr_t>(animatorRaw + 8)),
                   reinterpret_cast<void *>(static_cast<uintptr_t>(animatorRaw[8]) + 28u));
    animatorRaw[6] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2048990));
    animatorRaw[8] = 0;

    if (animatorRaw[5] != 0)
        sub_5459F0(static_cast<int>(reinterpret_cast<uintptr_t>(animatorRaw + 5)),
                   reinterpret_cast<void *>(static_cast<uintptr_t>(animatorRaw[5]) + 28u));
    animatorRaw[5] = 0;

    const int vecBuf = static_cast<int>(animatorRaw[1]);
    if (vecBuf != 0)
        return sub_4EB870(vecBuf);
    return 0;
}

// Binary VA: 0x9a16b0 (CharacterAnimator::CharacterAnimator)
uint32_t * sub_9A16B0(const void *a1_ptr, const void *a2_ptr)
{
    auto *self = const_cast<CharacterAnimator *>(reinterpret_cast<const CharacterAnimator *>(a1_ptr));
    auto *owner = const_cast<Character *>(reinterpret_cast<const Character *>(a2_ptr));

    self->m_enabled = true;
    self->m_vec04 = {nullptr, nullptr, nullptr};
    self->m_animationSet = -1;

    if (owner != nullptr)
    {
        auto registerWeakHandle = [owner](G4Handle<Character> *handleSlot) {
            handleSlot->ptr = owner;
            auto *handleEnd = static_cast<char *>(owner->m_weakHandles.m_finish);
            int handlePtrSlot = static_cast<int>(reinterpret_cast<uintptr_t>(handleSlot));
            if (handleEnd == static_cast<char *>(owner->m_weakHandles.m_endOfStorage))
            {
                g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux(&owner->m_weakHandles, handleEnd, &handlePtrSlot);
            }
            else
            {
                char *curEnd = nullptr;
                if (handleEnd != nullptr)
                {
                    *reinterpret_cast<uint32_t *>(handleEnd) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(handleSlot));
                    curEnd = static_cast<char *>(owner->m_weakHandles.m_finish);
                }
                owner->m_weakHandles.m_finish = curEnd + 4;
            }
        };

        registerWeakHandle(&self->m_ownerHandleA);
        self->m_animEventRefCount = 0;
        self->m_animEventVptr = &off_2067AB0;
        registerWeakHandle(&self->m_ownerHandleB);
    }
    else
    {
        self->m_ownerHandleA.ptr = nullptr;
        self->m_animEventRefCount = 0;
        self->m_animEventVptr = &off_2067AB0;
        self->m_ownerHandleB.ptr = nullptr;
    }

    uint32_t *result = nullptr;
    for (int i = 0; i < 8; ++i)
        result = sub_5201F0(self->m_animSlots[i]);

    self->m_field84 = 0;
    self->m_animBlendState88 = nullptr;
    self->m_animGraphController = nullptr;
    self->m_activeLayerIdx = -1;

    auto initAnimRequest = [](CharacterAnimRequest &req, int32_t slot) {
        req.m_flag00 = false;
        req.m_flag01 = false;
        req.m_flag02 = false;
        req.m_field04 = 0;
        req.m_slot = slot;
        req.m_animId = -1;
        req.m_blendTimeMs = 125;
        req.m_playbackSpeed = 1.0f;
        req.m_actionId = -1;
        req.m_sourceActionId = -1;
        req.m_field20 = 0;
        req.m_blendOutTimeMs = 0;
        req.m_flag28 = false;
    };

    initAnimRequest(self->m_pendingAnimRequest, -1);
    initAnimRequest(self->m_currentAnimRequest, -1);
    initAnimRequest(self->m_nextAnimRequest, -2);
    initAnimRequest(self->m_auxAnimRequest3, -1);
    initAnimRequest(self->m_auxAnimRequest4, -1);

    self->m_layerTail170[0] = 0;
    self->m_layerTail170[1] = 0;
    self->m_animFlag178 = false;
    self->m_forceDefaultBlendTime = false;
    self->m_animFlag17A = false;
    self->m_animFlag17B = false;
    self->m_animSpeedMultiplier = 1.0f;
    self->m_animFloat180 = -1.0f;
    self->m_animFloat184 = 1.0f;
    self->m_defaultBlendTimeMs = 125;
    self->m_animFlag18C = 0;
    std::memset(self->m_animPad190, 0, sizeof(self->m_animPad190));
    self->m_savedScenePos = {0.0f, 0.0f, 0.0f};
    std::memset(self->m_animPad1E0, 0, sizeof(self->m_animPad1E0));
    self->m_flag1F4 = 0;
    return result;
}

// Binary VA: 0x9a1c30 (ResetCoverSearchState)
void sub_9A1C30(int stateAddr)
{
    auto *bytes = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(stateAddr));
    auto *words = reinterpret_cast<uint32_t *>(bytes);

    sub_67E990(words + 14, 0);

    uint32_t defaultHit[21]{};
    sub_67E990(defaultHit, 0);
    sub_67E990(defaultHit, 0);
    defaultHit[10] = static_cast<uint32_t>(-1);
    defaultHit[11] = static_cast<uint32_t>(-1);

    words[15] = 0;
    words[16] = 0;
    words[17] = 0;
    words[18] = static_cast<uint32_t>(-1);
    words[19] = 3;
    words[20] = 0;
    words[21] = static_cast<uint32_t>(-1);

    sub_67E990(words + 22, static_cast<int>(defaultHit[0]));
    for (int i = 1; i <= 19; ++i)
        words[22 + i] = defaultHit[i];
    bytes[168] = 0;

    sub_67E990(defaultHit, 0);

    bytes[0] = 0;
    bytes[1] = 0;
    bytes[2] = 0;
    bytes[3] = 1;
    words[1] = 4;
}

// Binary VA: 0x9a1e30 (Character::ComputeMeleeRingPosition)
float * sub_9A1E30(float *outPos, int *characterWords, int *targetWords, char checkObstacleRay)
{
    const auto *tokenTarget = *reinterpret_cast<uint32_t *const *>(
        reinterpret_cast<const uint8_t *>(characterWords) + 4104);

    bool isOwner = false;
    bool isCoOwner = false;
    if (tokenTarget != nullptr)
    {
        if (reinterpret_cast<uintptr_t>(characterWords) == static_cast<uintptr_t>(tokenTarget[1016]))
        {
            isOwner = true;
        }
        else
        {
            auto *coBegin = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(tokenTarget[1018]));
            auto *coEnd = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(tokenTarget[1019]));
            for (uint32_t *it = coBegin; it != coEnd; ++it)
            {
                if (reinterpret_cast<uintptr_t>(characterWords) == static_cast<uintptr_t>(*it))
                {
                    isCoOwner = true;
                    break;
                }
            }
        }
    }

    int32_t innerMin = 100, innerMax = 180;
    int32_t midMin = 180, midMax = 260;
    int32_t outerMin = 260, outerMax = 340;
    if (byte_20D75C0 != 0)
    {
        innerMin = static_cast<int32_t>(off_20C16E0);
        innerMax = static_cast<int32_t>(off_20C16D0[0]);
        midMin = static_cast<int32_t>(off_20C16C0[0]);
        midMax = static_cast<int32_t>(off_20C16B0[0]);
        outerMin = static_cast<int32_t>(off_20C16A0[0]);
        outerMax = static_cast<int32_t>(off_20C1690);
    }

    int32_t angleDeg = 0;
    int32_t ringRadius = 0;
    if (isOwner)
    {
        angleDeg = 90 * (lrand48() % 4);
        ringRadius = innerMin + (innerMax - innerMin) / 2;
    }
    else if (isCoOwner)
    {
        angleDeg = 45 * (lrand48() % 12) - 202;
        ringRadius = midMin + (midMax - midMin) / 2;
    }
    else
    {
        angleDeg = 22 * (lrand48() % 24) - 99;
        ringRadius = outerMin + (outerMax - outerMin) / 2;
    }

    const G4Vec3f targetPos = GetObjectWorldPos(targetWords);
    const G4Vec3f charPos = GetObjectWorldPos(characterWords);
    float toChar[3]{
        charPos.x - targetPos.x,
        charPos.y - targetPos.y,
        charPos.z - targetPos.z,
    };
    const float *normDir = sub_5ED3D0(toChar);
    const float dirX = normDir[0];
    const float dirY = normDir[1];
    const double angleRad = static_cast<double>(angleDeg) * kDegToRadDouble;
    const float cosA = static_cast<float>(std::cos(angleRad));
    const float sinA = static_cast<float>(std::sin(angleRad));
    const float radiusF = static_cast<float>(ringRadius);
    const float dzOffset = radiusF * normDir[2];

    const G4Vec3f anchorPos = GetObjectWorldPos(targetWords);
    outPos[0] = ((cosA * dirX) - (sinA * dirY)) * radiusF + anchorPos.x;
    outPos[1] = anchorPos.y + ((dirY * cosA) + (dirX * sinA)) * radiusF;
    outPos[2] = anchorPos.z + dzOffset;

    if (checkObstacleRay == 0)
        return outPos;

    const G4Vec3f rayOrigin = GetObjectWorldPos(characterWords);
    CharCombatPhysicsRayQuery rayQuery{};
    rayQuery.vptr = &off_204B138;
    rayQuery.startX = rayOrigin.x;
    rayQuery.startY = rayOrigin.y;
    rayQuery.startZ = rayOrigin.z + 50.0f;
    rayQuery.endX = outPos[0];
    rayQuery.endY = outPos[1];
    rayQuery.endZ = outPos[2] + 50.0f;

    CharCombatPhysicsRayHit rayHit{};
    InitPhysicsRayHit(rayHit);
    const int physWorld = sub_6645E0();
    const uint8_t didHit = G4_VCALL<uint8_t>(
        reinterpret_cast<void *>(static_cast<uintptr_t>(physWorld)),
        48,
        &rayQuery,
        &rayHit);
    if (didHit != 0)
    {
        bool blockedByOther = true;
        if (rayHit.bodyHandle != 0)
        {
            const uintptr_t hitOwner = static_cast<uintptr_t>(
                G4_VCALL<uint32_t>(reinterpret_cast<void *>(static_cast<uintptr_t>(rayHit.bodyHandle)), 256));
            if (hitOwner == reinterpret_cast<uintptr_t>(targetWords) ||
                hitOwner == reinterpret_cast<uintptr_t>(characterWords))
            {
                blockedByOther = false;
            }
        }
        if (blockedByOther)
        {
            outPos[0] = rayHit.hitPos[0];
            outPos[1] = rayHit.hitPos[1];
            outPos[2] = rayHit.hitPos[2];
        }
    }
    DestroyPhysicsRayHit(rayHit);
    return outPos;
}

// Binary VA: 0x9a2440 (Character::snapToTarget)
void sub_9A2440(const void *characterPtr)
{
    auto *character = const_cast<Character *>(reinterpret_cast<const Character *>(characterPtr));
    auto *charBytes = reinterpret_cast<uint8_t *>(character);
    Character *target = character->m_combatTarget;
    if (target == nullptr || !sub_5ECA00(static_cast<int>(reinterpret_cast<uintptr_t>(target))))
        return;

    const G4Vec3f charPos = GetObjectWorldPos(character);
    const G4Vec3f targetPos = GetObjectWorldPos(target);
    const float dx = charPos.x - targetPos.x;
    const float dy = charPos.y - targetPos.y;
    const float dz = charPos.z - targetPos.z;
    const float distSq = dy * dy + dx * dx + dz * dz;
    if (distSq > 32400.0f || std::fabs(distSq - 10000.0f) <= 400.0f)
        return;

    if ((charBytes[3752] == 0 || charBytes[3753] != 0) &&
        !character->m_isCrouching && !character->m_flagC82)
    {
        *reinterpret_cast<float *>(charBytes + 2392) = targetPos.x;
        *reinterpret_cast<float *>(charBytes + 2396) = targetPos.y;
        *reinterpret_cast<float *>(charBytes + 2400) = targetPos.z;
        charBytes[2404] = 1;
    }

    float dirVec[3]{dx, dy, dz};
    const float *normDir = sub_5ED3D0(dirVec);
    G4Vec3f snapPos{
        normDir[0] * 100.0f + targetPos.x,
        normDir[1] * 100.0f + targetPos.y,
        normDir[2] * 100.0f + targetPos.z,
    };

    CharCombatPhysicsRayQuery rayQuery{};
    ::new (&rayQuery) PhysicsWorld::QueryCollideRay;
    rayQuery.field04 = 0;
    rayQuery.layerMask = 0;
    rayQuery.flag0C = 0;
    rayQuery.field10 = 0;
    rayQuery.startX = charPos.x;
    rayQuery.startY = charPos.y;
    rayQuery.startZ = charPos.z + 50.0f;
    rayQuery.endX = snapPos.x;
    rayQuery.endY = snapPos.y;
    rayQuery.endZ = snapPos.z + 50.0f;

    CharCombatPhysicsRayHit rayHit{};
    InitPhysicsRayHit(rayHit);
    const int physWorld = sub_6645E0();
    const uint8_t didHit = G4_VCALL<uint8_t>(
        reinterpret_cast<void *>(static_cast<uintptr_t>(physWorld)),
        48,
        &rayQuery,
        &rayHit);
    uintptr_t hitOwner = 0;
    if (rayHit.bodyHandle != 0)
        hitOwner = static_cast<uintptr_t>(
            G4_VCALL<uint32_t>(reinterpret_cast<void *>(static_cast<uintptr_t>(rayHit.bodyHandle)), 256));

    if (didHit == 0 || hitOwner == reinterpret_cast<uintptr_t>(target))
        G4_VCALL<void>(character, 308, &snapPos);

    DestroyPhysicsRayHit(rayHit);
}

// Binary VA: 0x9a27e0 (Character::FindBlockingVehicleAhead)
int sub_9A27E0(int *characterWords)
{
    auto *character = reinterpret_cast<Character *>(characterWords);
    const float lookAheadDist = *reinterpret_cast<const float *>(
        static_cast<uintptr_t>(dword_20D9590) + 72u * static_cast<uint32_t>(character->m_steeringBehavior) + 32u);
    if (lookAheadDist <= 0.0f)
        return 0;

    const auto *worldList = *reinterpret_cast<uint32_t *const *>(
        static_cast<uintptr_t>(*reinterpret_cast<const uint32_t *>(
            static_cast<uintptr_t>(characterWords[16]) + 32u)) + 16u);
    const uint32_t *node = worldList;
    const float searchRadiusSq = (lookAheadDist * lookAheadDist) * 16.0f;
    bool foundNearbyVehicle = false;

    while (node != nullptr)
    {
        if (IsVehicleObject(node) &&
            reinterpret_cast<uintptr_t>(node) != static_cast<uintptr_t>(G4_VCALL<uint32_t>(character, 456)))
        {
            const G4Vec3f charPos = GetObjectWorldPos(character);
            const G4Vec3f vehPos = GetObjectWorldPos(node);
            if (DistanceSq3D(vehPos, charPos) < searchRadiusSq)
            {
                foundNearbyVehicle = true;
                break;
            }
        }
        node = reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(node[111]));
    }

    if (!foundNearbyVehicle)
        return 0;

    G4Vec3f rayOrigin = GetObjectWorldPos(character);
    rayOrigin.z += 50.0f;
    float forwardDir[3]{};
    VCallSret(forwardDir, character, 296);

    CharCombatPhysicsRayQuery rayQuery{};
    rayQuery.vptr = &off_204B138;
    rayQuery.startX = rayOrigin.x;
    rayQuery.startY = rayOrigin.y;
    rayQuery.startZ = rayOrigin.z;
    rayQuery.endX = lookAheadDist * forwardDir[0] + rayOrigin.x;
    rayQuery.endY = lookAheadDist * forwardDir[1] + rayOrigin.y;
    rayQuery.endZ = lookAheadDist * forwardDir[2] + rayOrigin.z;

    CharCombatPhysicsRayHit rayHit{};
    InitPhysicsRayHit(rayHit);
    const int physWorld = sub_6645E0();
    const uint8_t didHit = G4_VCALL<uint8_t>(
        reinterpret_cast<void *>(static_cast<uintptr_t>(physWorld)),
        48,
        &rayQuery,
        &rayHit);

    int blockingVeh = 0;
    if (didHit != 0 && rayHit.bodyHandle != 0)
    {
        const int owner = G4_VCALL<int>(reinterpret_cast<void *>(static_cast<uintptr_t>(rayHit.bodyHandle)), 256);
        if (owner != 0 && *reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(owner) + 188u) != 0)
            blockingVeh = owner;
    }
    DestroyPhysicsRayHit(rayHit);
    return blockingVeh;
}

// Binary VA: 0x9a2b80 (CameraManager::Update)
void sub_9A2B80(float *camMgrRaw, float deltaSec)
{
    if (byte_20D76A6 != 0)
        return;

    auto *camMgr = reinterpret_cast<CharCombatCamMgrLayout *>(camMgrRaw);

    if (camMgr->rollCurrent != camMgr->rollTarget)
        camMgr->rollCurrent = std::fminf(deltaSec * 7.5757575f, 1.0f) * (camMgr->rollTarget - camMgr->rollPrev) + camMgr->rollPrev;
    camMgr->rollPrev = camMgr->rollCurrent;

    // Update scene camera up-vector from roll angle.
    if (camMgr->sceneCameraNode != nullptr)
    {
        float camPos[3]{};
        bool hasCamPos = false;
        if (camMgr->isTransitioning != 0)
        {
            camPos[0] = camMgr->posInterp.current[0];
            camPos[1] = camMgr->posInterp.current[1];
            camPos[2] = camMgr->posInterp.current[2];
            hasCamPos = true;
        }
        else if (camMgr->cinematicCamera != nullptr &&
                 *reinterpret_cast<int *const *>(reinterpret_cast<uint8_t *>(camMgr->cinematicCamera) + 636) != nullptr)
        {
            sub_5EBF20(camPos, *reinterpret_cast<int **>(reinterpret_cast<uint8_t *>(camMgr->cinematicCamera) + 636));
            hasCamPos = true;
        }
        else
        {
            const float *posPtr = (camMgr->activeCamera != nullptr)
                                      ? reinterpret_cast<const float *>(
                                            static_cast<uintptr_t>(G4_VCALL<uint32_t>(camMgr->activeCamera, 12)))
                                      : reinterpret_cast<const float *>(
                                            static_cast<uintptr_t>(G4_VCALL<uint32_t>(camMgr->sceneCameraNode, 180)));
            camPos[0] = posPtr[0];
            camPos[1] = posPtr[1];
            camPos[2] = posPtr[2];
            hasCamPos = true;
        }
        (void)hasCamPos;

        float lookAtPos[3]{0.0f, 0.0f, 0.0f};
        if (camMgr->activeCamera != nullptr)
            VCallSret(lookAtPos, camMgr->activeCamera, 16);

        float forwardAxis[3]{
            lookAtPos[0] - camPos[0],
            lookAtPos[1] - camPos[1],
            lookAtPos[2] - camPos[2],
        };
        sub_5ED3D0(forwardAxis);

        const float halfRoll = 0.5f * camMgr->rollCurrent;
        const float sinHalf = std::sinf(halfRoll);
        const float cosHalf = std::cosf(halfRoll);
        const float qx = forwardAxis[0] * sinHalf;
        const float qy = forwardAxis[1] * sinHalf;
        const float qz = forwardAxis[2] * sinHalf;
        const float twoW = cosHalf + cosHalf;

        float baseUpX = 0.0f, baseUpY = 0.0f, baseUpZ = 1.0f;
        if (camMgr->activeMode == 2u)
        {
            baseUpX = camMgr->flyingCamera[34];
            baseUpY = camMgr->flyingCamera[35];
            baseUpZ = camMgr->flyingCamera[36];
        }

        const float tx = qy * baseUpZ - qz * baseUpY;
        const float ty = qz * baseUpX - qx * baseUpZ;
        const float tz = qx * baseUpY - qy * baseUpX;
        // Rotate baseUp by roll quaternion (qx, qy, qz, cosHalf).
        const float rx = qy * tz - qz * ty;
        const float ry = qz * tx - qx * tz;
        const float rz = qx * ty - qy * tx;
        float rolledUp[3]{
            baseUpX + twoW * tx + (rx + rx),
            baseUpY + twoW * ty + (ry + ry),
            baseUpZ + twoW * tz + (rz + rz),
        };
        G4_VCALL<void>(camMgr->sceneCameraNode, 308, rolledUp);
    }

    uint32_t *activeCam = camMgr->activeCamera;
    uint32_t *cineCam = camMgr->cinematicCamera;
    if (activeCam == cineCam)
    {
        camMgr->isTransitioning = 0;
        G4_VCALL<void>(cineCam, 24, COERCE_UNSIGNED_INT(deltaSec));
        activeCam = camMgr->activeCamera;
        cineCam = camMgr->cinematicCamera;
    }
    else if (activeCam != nullptr)
    {
        if (camMgr->activeMode == 3u && camMgr->isTransitioning != 0 &&
            (camMgr->anchorPos[0] != 0.0f || camMgr->anchorPos[1] != 0.0f || camMgr->anchorPos[2] != 0.0f))
        {
            float deltaX = 0.0f, deltaY = 0.0f, deltaZ = 0.0f;
            if (activeCam[3] != 0)
            {
                const G4Vec3f tgtPos = GetObjectWorldPos(reinterpret_cast<void *>(static_cast<uintptr_t>(activeCam[3])));
                activeCam = camMgr->activeCamera;
                deltaX = tgtPos.x - camMgr->anchorPos[0];
                deltaY = tgtPos.y - camMgr->anchorPos[1];
                deltaZ = tgtPos.z - camMgr->anchorPos[2];
            }
            camMgr->posInterp.offset[0] = deltaX;
            camMgr->posInterp.offset[1] = deltaY;
            camMgr->posInterp.offset[2] = deltaZ;
            camMgr->lookAtInterp.offset[0] = deltaX;
            camMgr->lookAtInterp.offset[1] = deltaY;
            camMgr->lookAtInterp.offset[2] = deltaZ;
        }

        G4_VCALL<void>(activeCam, 24, COERCE_UNSIGNED_INT(deltaSec));

        if (camMgr->isTransitioning == 0)
        {
            activeCam = camMgr->activeCamera;
            const float offVec[3]{
                *reinterpret_cast<const float *>(&activeCam[10]),
                *reinterpret_cast<const float *>(&activeCam[11]),
                *reinterpret_cast<const float *>(&activeCam[12]),
            };
            SetVec3InterpImmediate(camMgr->targetOffsetInterp, offVec, offVec, 0.0f);
            camMgr->flag4A = 0;
        }
        else if ((camMgr->posInterp.mode == 0 || camMgr->posInterp.t >= 1.0f) &&
                 (camMgr->lookAtInterp.mode == 0 || camMgr->lookAtInterp.t >= 1.0f))
        {
            G4_VCALL<void>(camMgr->activeCamera, 28);
            camMgr->isTransitioning = 0;
            camMgr->flag4A = 0;
        }

        activeCam = camMgr->activeCamera;
        const auto *desiredCamPos = reinterpret_cast<const float *>(
            static_cast<uintptr_t>(G4_VCALL<uint32_t>(activeCam, 12)));
        float targetCamPos[3]{desiredCamPos[0], desiredCamPos[1], desiredCamPos[2]};

        if (camMgr->isTransitioning != 0 && camMgr->posInterp.mode != 0 && camMgr->posInterp.t < 1.0f)
        {
            if (camMgr->activeMode <= 1u)
            {
                camMgr->posInterp.end[0] = targetCamPos[0];
                camMgr->posInterp.end[1] = targetCamPos[1];
                camMgr->posInterp.end[2] = targetCamPos[2];
                VCallSret(camMgr->lookAtInterp.end, camMgr->activeCamera, 16);
            }
        }
        else
        {
            const int playerAddr = sub_8F0680();
            const bool isNormalTimeScale =
                (*reinterpret_cast<const float *>(static_cast<uintptr_t>(playerAddr) + 840u) == 1.0f) &&
                (*reinterpret_cast<const float *>(static_cast<uintptr_t>(playerAddr) + 848u) == 1.0f);
            sub_974750(
                static_cast<int>(reinterpret_cast<uintptr_t>(camMgr)),
                static_cast<int>(reinterpret_cast<uintptr_t>(targetCamPos)),
                isNormalTimeScale ? 0 : COERCE_INT(0.1f));
        }

        if (camMgr->isTransitioning == 0 || camMgr->lookAtInterp.mode == 0 || camMgr->lookAtInterp.t >= 1.0f)
        {
            float targetLookAt[3]{};
            VCallSret(targetLookAt, camMgr->activeCamera, 16);
            const auto *curLookAt = reinterpret_cast<const float *>(
                static_cast<uintptr_t>(G4_VCALL<uint32_t>(camMgr->sceneCameraNode, 300)));
            const float dx = curLookAt[0] - targetLookAt[0];
            const float dy = curLookAt[1] - targetLookAt[1];
            auto *targetObj = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(camMgr->activeCamera[3]));
            float blendDur = 0.0f;
            if ((dy * dy + dx * dx) > 10000.0f &&
                targetObj != nullptr &&
                targetObj[42] == 22u &&
                static_cast<uint8_t>(sub_5EC9B0(targetObj)) == 0)
            {
                blendDur = 0.1f;
            }
            SetVec3InterpImmediate(camMgr->lookAtInterp, curLookAt, targetLookAt, blendDur);
        }

        if (camMgr->pendingBlendDurMs > 0.0f)
        {
            const float dur = camMgr->pendingBlendDurMs;
            const auto *curScenePos = reinterpret_cast<const float *>(
                static_cast<uintptr_t>(G4_VCALL<uint32_t>(camMgr->sceneCameraNode, 180)));
            SetVec3InterpImmediate(camMgr->posInterp, curScenePos, targetCamPos, dur);

            float targetLookAt[3]{};
            VCallSret(targetLookAt, camMgr->activeCamera, 16);
            const auto *curLookAt = reinterpret_cast<const float *>(
                static_cast<uintptr_t>(G4_VCALL<uint32_t>(camMgr->sceneCameraNode, 300)));
            SetVec3InterpImmediate(camMgr->lookAtInterp, curLookAt, targetLookAt, dur);

            const float curOff[3]{
                camMgr->targetOffsetInterp.current[0],
                camMgr->targetOffsetInterp.current[1],
                camMgr->targetOffsetInterp.current[2],
            };
            const float tgtOff[3]{
                *reinterpret_cast<const float *>(&camMgr->activeCamera[10]),
                *reinterpret_cast<const float *>(&camMgr->activeCamera[11]),
                *reinterpret_cast<const float *>(&camMgr->activeCamera[12]),
            };
            SetVec3InterpImmediate(camMgr->targetOffsetInterp, curOff, tgtOff, dur);

            if (camMgr->activeCamera[3] != 0)
            {
                const G4Vec3f anchor = GetObjectWorldPos(
                    reinterpret_cast<void *>(static_cast<uintptr_t>(camMgr->activeCamera[3])));
                camMgr->anchorPos[0] = anchor.x;
                camMgr->anchorPos[1] = anchor.y;
                camMgr->anchorPos[2] = anchor.z;
            }
            else
            {
                camMgr->anchorPos[0] = 0.0f;
                camMgr->anchorPos[1] = 0.0f;
                camMgr->anchorPos[2] = 0.0f;
            }
            camMgr->pendingBlendDurMs = 0.0f;
        }

        const float deltaMs = deltaSec * 1000.0f;
        AdvanceVec3Interpolator(camMgr->posInterp, deltaMs);
        AdvanceVec3Interpolator(camMgr->lookAtInterp, deltaMs);
        AdvanceVec3Interpolator(camMgr->targetOffsetInterp, deltaMs);
        AdvanceFloatInterpolator(camMgr->fovInterp, deltaMs);

        // Camera screen shake.
        float shakeX = 0.0f, shakeY = 0.0f, shakeZ = 0.0f;
        if (camMgr->shakeTimerMs > 0.0f)
        {
            camMgr->shakeTimerMs -= static_cast<float>(static_cast<int32_t>(deltaMs));
            float ampScale = 0.0f;
            if (camMgr->shakeTimerMs < 0.0f)
                camMgr->shakeTimerMs = 0.0f;
            else
                ampScale = camMgr->shakeTimerMs * 0.025f;

            const int32_t rz = lrand48();
            const int32_t ry = lrand48();
            const int32_t rx = lrand48();
            const float amp = (camMgr->shakeIntensity * 0.01f) * ampScale;
            shakeX = static_cast<float>((rx % 201) - 100) * amp;
            shakeY = static_cast<float>((ry % 201) - 100) * amp;
            shakeZ = static_cast<float>((rz % 201) - 100) * amp;
        }

        const float baseX = camMgr->posInterp.current[0];
        const float baseY = camMgr->posInterp.current[1];
        const float baseZ = camMgr->posInterp.current[2];
        float extraZ = (camMgr->activeMode <= 2u) ? 50.0f : 0.0f;

        float resolvedX = baseX;
        float resolvedY = baseY;
        float resolvedZ = baseZ + extraZ;
        float desiredZ = resolvedZ;

        const bool shouldCollisionSweep =
            (camMgr->activeCamera != camMgr->fpsCamera) &&
            (camMgr->isTransitioning == 0) &&
            (G4_VCALL<uint8_t>(camMgr->activeCamera, 68) != 0) &&
            (camMgr->activeCamera[3] != 0);

        if (shouldCollisionSweep)
        {
            float minWaterZ = -9975.0f;
            void *targetObj = reinterpret_cast<void *>(static_cast<uintptr_t>(camMgr->activeCamera[3]));
            if (sub_5ECA00(static_cast<int>(reinterpret_cast<uintptr_t>(targetObj))))
            {
                auto *physObj = *reinterpret_cast<uint32_t **>(static_cast<uint8_t *>(targetObj) + 1836);
                const int32_t vbaseOff = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*physObj) - 12u);
                void *waterIfc = reinterpret_cast<char *>(physObj) + vbaseOff;
                if (G4_VCALL<int>(waterIfc, 68, 1, 0) != 0)
                    minWaterZ = static_cast<float>(G4_VCALL<long double>(waterIfc, 72, 2, 0)) * 100.0f + 25.0f;
            }
            else if (IsVehicleObject(targetObj))
            {
                auto *physObj = *reinterpret_cast<uint32_t **>(static_cast<uint8_t *>(targetObj) + 780);
                if (physObj != nullptr)
                {
                    const int32_t vbaseOff = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*physObj) - 12u);
                    void *waterIfc = reinterpret_cast<char *>(physObj) + vbaseOff;
                    if (G4_VCALL<int>(waterIfc, 68, 1, 0) != 0)
                        minWaterZ = static_cast<float>(G4_VCALL<long double>(waterIfc, 72, 2, 0)) * 100.0f + 25.0f;
                }
            }

            if (minWaterZ > baseZ)
                extraZ = minWaterZ - baseZ;
            desiredZ = baseZ + extraZ;
            resolvedZ = desiredZ;

            struct SphereShapeDesc {
                void *vptr;
                float radius;
            } sphereDesc{&off_204A220, 15.0f};

            const G4Vec3f tgtPos = GetObjectWorldPos(reinterpret_cast<void *>(static_cast<uintptr_t>(camMgr->activeCamera[3])));
            float lookAtVec[3]{};
            VCallSret(lookAtVec, camMgr->activeCamera, 16);

            CharCombatSphereSweepQuery sweep{};
            sweep.vptr = &off_2055388;
            sweep.field04 = 0;
            sweep.layerMask = 14;
            sweep.flag0C = 1;
            sweep.startX = tgtPos.x;
            sweep.startY = tgtPos.y;
            sweep.startZ = lookAtVec[2];
            sweep.shapeDesc = &sphereDesc;
            sweep.endX = baseX;
            sweep.endY = baseY;
            sweep.endZ = desiredZ;
            sweep.maxDist = 100.0f;

            struct HitVec {
                CharCombatPhysicsRayHit *begin;
                CharCombatPhysicsRayHit *end;
                CharCombatPhysicsRayHit *cap;
            } hits{nullptr, nullptr, nullptr};

            const int physWorld = sub_6645E0();
            const uint8_t hitSomething = G4_VCALL<uint8_t>(
                reinterpret_cast<void *>(static_cast<uintptr_t>(physWorld)),
                60,
                &sweep,
                &hits);

            if (hitSomething != 0)
            {
                bool ignoreHit = false;
                const uint32_t bodyHandle = hits.begin[0].bodyHandle;
                if (bodyHandle != 0)
                {
                    void *bodyPtr = reinterpret_cast<void *>(static_cast<uintptr_t>(bodyHandle));
                    if (G4_VCALL<uint8_t>(bodyPtr, 232) != 0)
                    {
                        float aabb[8]{};
                        G4_VCALL<void>(bodyPtr, 168, aabb, hits.begin[0].field30, 1);
                        const float dx = aabb[3] - aabb[0];
                        const float dy = aabb[4] - aabb[1];
                        const float dz = aabb[5] - aabb[2];
                        const float m1 = std::fmaxf(dy, dx);
                        const float m2 = std::fmaxf(dz, dy);
                        const float m3 = std::fmaxf(dz, dx);
                        if ((std::fminf(std::fminf(m2, m1), m3) * std::fmaxf(std::fmaxf(m1, m2), m3)) < 4000.0f &&
                            (dx * dy * dz) < 50000.0f)
                        {
                            ignoreHit = true;
                        }
                    }
                    else if ((G4_VCALL<int>(bodyPtr, 44) & 0x1F) == 0xB)
                    {
                        ignoreHit = true;
                    }
                }

                if (!ignoreHit)
                {
                    if (camMgr->collisionInterp.mode == 0 || camMgr->collisionInterp.t >= 1.0f)
                    {
                        const float desiredArr[3]{baseX, baseY, desiredZ};
                        SetVec3InterpImmediate(camMgr->collisionInterp, desiredArr, desiredArr, 0.0f);
                    }

                    bool handledSecondSweep = false;
                    float frac = hits.begin[0].fraction;
                    if (camMgr->activeMode == 1u && bodyHandle != 0 && frac < 0.5f)
                    {
                        if ((G4_VCALL<int>(reinterpret_cast<void *>(static_cast<uintptr_t>(bodyHandle)), 8) & 0x3F8) != 0)
                        {
                            handledSecondSweep = true;
                            HitVec hits2{nullptr, nullptr, nullptr};
                            sweep.startX = (baseX - sweep.startX) * 0.5f + sweep.startX;
                            sweep.startY = (baseY - sweep.startY) * 0.5f + sweep.startY;
                            sweep.startZ = (desiredZ - sweep.startZ) * 0.5f + sweep.startZ;
                            const uint8_t hit2 = G4_VCALL<uint8_t>(
                                reinterpret_cast<void *>(static_cast<uintptr_t>(sub_6645E0())),
                                60,
                                &sweep,
                                &hits2);
                            if (hit2 != 0)
                            {
                                const float adjPos[3]{
                                    hits2.begin[0].normal[0] * 15.0f + hits2.begin[0].hitPos[0],
                                    hits2.begin[0].normal[1] * 15.0f + hits2.begin[0].hitPos[1],
                                    hits2.begin[0].normal[2] * 15.0f + hits2.begin[0].hitPos[2],
                                };
                                const float prevCur[3]{
                                    camMgr->collisionInterp.current[0],
                                    camMgr->collisionInterp.current[1],
                                    camMgr->collisionInterp.current[2],
                                };
                                SetVec3InterpImmediate(camMgr->collisionInterp, prevCur, adjPos, 250.0f);
                                resolvedX = adjPos[0];
                                resolvedY = adjPos[1];
                                resolvedZ = adjPos[2];
                            }
                            for (CharCombatPhysicsRayHit *it = hits2.begin; it != hits2.end; ++it)
                                sub_67E990(&it->bodyHandle, 0);
                            if (hits2.begin != nullptr)
                                opDelete(hits2.begin);
                        }
                    }

                    if (!handledSecondSweep)
                    {
                        if (frac < 0.25f)
                            frac = frac * frac;
                        const float pushDist = frac * 75.0f;
                        const float adjPos[3]{
                            hits.begin[0].hitPos[0] + hits.begin[0].normal[0] * pushDist,
                            hits.begin[0].hitPos[1] + hits.begin[0].normal[1] * pushDist,
                            hits.begin[0].hitPos[2] + hits.begin[0].normal[2] * pushDist,
                        };
                        const float prevCur[3]{
                            camMgr->collisionInterp.current[0],
                            camMgr->collisionInterp.current[1],
                            camMgr->collisionInterp.current[2],
                        };
                        SetVec3InterpImmediate(camMgr->collisionInterp, prevCur, adjPos, 250.0f);
                        resolvedX = adjPos[0];
                        resolvedY = adjPos[1];
                        resolvedZ = adjPos[2];
                    }
                }
            }

            for (CharCombatPhysicsRayHit *it = hits.begin; it != hits.end; ++it)
                sub_67E990(&it->bodyHandle, 0);
            if (hits.begin != nullptr)
                opDelete(hits.begin);
        }

        float finalCamPos[3]{};
        if (camMgr->collisionInterp.mode == 0 || camMgr->collisionInterp.t >= 1.0f)
        {
            finalCamPos[0] = baseX + shakeX;
            finalCamPos[1] = baseY + shakeY;
            finalCamPos[2] = desiredZ + shakeZ;
        }
        else
        {
            if (baseX == resolvedX && baseY == resolvedY && resolvedZ == desiredZ)
            {
                camMgr->collisionInterp.end[0] = baseX;
                camMgr->collisionInterp.end[1] = baseY;
                camMgr->collisionInterp.end[2] = resolvedZ;
            }
            AdvanceVec3Interpolator(camMgr->collisionInterp, deltaMs);
            finalCamPos[0] = camMgr->collisionInterp.current[0] + shakeX;
            finalCamPos[1] = camMgr->collisionInterp.current[1] + shakeY;
            finalCamPos[2] = camMgr->collisionInterp.current[2] + shakeZ;
        }

        G4_VCALL<void>(camMgr->sceneCameraNode, 184, finalCamPos);
        G4_VCALL<void>(camMgr->sceneCameraNode, 296, camMgr->lookAtInterp.current);
        if (camMgr->activeMode != 6u)
            G4_VCALL<void>(camMgr->sceneCameraNode, 348, COERCE_INT(kDegToRad * camMgr->fovInterp.current));
        glitch::scene::ISceneNode::updateAbsolutePosition(
            reinterpret_cast<glitch::scene::ISceneNode::Self *>(camMgr->sceneCameraNode),
            false);

        activeCam = camMgr->activeCamera;
        cineCam = camMgr->cinematicCamera;
    }

    // Update Vox 3D audio listener position & orientation.
    int *listenerNode = (activeCam == cineCam)
                            ? *reinterpret_cast<int **>(reinterpret_cast<uint8_t *>(activeCam) + 636)
                            : reinterpret_cast<int *>(camMgr->sceneCameraNode);
    float listenerWorldPos[3]{};
    sub_5EBF20(listenerWorldPos, listenerNode);

    void *lookAtSrcNode = (camMgr->activeCamera == camMgr->cinematicCamera)
                              ? *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(camMgr->activeCamera) + 636)
                              : static_cast<void *>(camMgr->sceneCameraNode);
    const auto *lookTarget = reinterpret_cast<const float *>(
        static_cast<uintptr_t>(G4_VCALL<uint32_t>(lookAtSrcNode, 300)));
    float listenerForward[3]{
        lookTarget[0] - listenerWorldPos[0],
        lookTarget[1] - listenerWorldPos[1],
        0.0f,
    };
    sub_5ED3D0(listenerForward);

    if (camMgr->updateAudioListener != 0)
    {
        float upVec[3]{0.0f, 0.0f, 1.0f};
        float audioPos[3]{};
        int *cineNode = *reinterpret_cast<int **>(reinterpret_cast<uint8_t *>(camMgr->cinematicCamera) + 636);
        if (cineNode != nullptr)
        {
            sub_5EBF20(audioPos, cineNode);
        }
        else if (camMgr->activeCamera != nullptr)
        {
            if (camMgr->isTransitioning != 0)
            {
                audioPos[0] = camMgr->posInterp.current[0];
                audioPos[1] = camMgr->posInterp.current[1];
                audioPos[2] = camMgr->posInterp.current[2];
            }
            else
            {
                const auto *camPosPtr = reinterpret_cast<const float *>(
                    static_cast<uintptr_t>(G4_VCALL<uint32_t>(camMgr->activeCamera, 12)));
                audioPos[0] = camPosPtr[0];
                audioPos[1] = camPosPtr[1];
                audioPos[2] = camPosPtr[2];
            }
        }
        else
        {
            const G4Vec3f playerPos = GetObjectWorldPos(
                reinterpret_cast<void *>(static_cast<uintptr_t>(sub_8F0680())));
            audioPos[0] = playerPos.x;
            audioPos[1] = playerPos.y;
            audioPos[2] = playerPos.z;
        }
        sub_AB1340(sub_5F28E0(), audioPos);
        sub_AB1390(sub_5F28E0(), listenerForward, upVec);
    }
}

// Binary VA: 0x9a5670 (Character::SetTrackedTargetHandle)
void sub_9A5670(float *targetSlot, int targetObjAddr)
{
    const int handleable = (targetObjAddr != 0) ? (targetObjAddr + 12) : 0;
    sub_5F76C0(reinterpret_cast<uint32_t *>(targetSlot), handleable);
    auto *boundObj = *reinterpret_cast<void **>(targetSlot);
    if (boundObj != nullptr)
    {
        targetSlot[3] = static_cast<float>(G4_VCALL<long double>(boundObj, 228));
        targetSlot[1] = 0.0f;
        targetSlot[2] = 0.0f;
    }
}

// Binary VA: 0x9a5700
void sub_9A5700(int characterAddr)
{
    sub_5F76C0(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(characterAddr) + 3556u), 0);
}

// Binary VA: 0x9a5730
int sub_9A5730(int characterAddr, int targetObjAddr, int percentVal, int paramA, int paramB)
{
    auto *bytes = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(characterAddr));
    const int handleable = (targetObjAddr != 0) ? (targetObjAddr + 12) : 0;
    sub_5F76C0(reinterpret_cast<uint32_t *>(bytes + 3556), handleable);
    *reinterpret_cast<int32_t *>(bytes + 3564) = paramA;
    *reinterpret_cast<int32_t *>(bytes + 3568) = paramB;
    *reinterpret_cast<float *>(bytes + 840) = 1.0f;
    *reinterpret_cast<float *>(bytes + 3560) = static_cast<float>(percentVal) * 0.01f;
    return paramB;
}

// Binary VA: 0x9a57b0
void sub_9A57B0(int characterAddr)
{
    sub_5F76C0(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(characterAddr) + 2496u), 0);
}

// Binary VA: 0x9a57e0
char sub_9A57E0(uint32_t *characterRaw, int attackerAddr)
{
    auto *character = reinterpret_cast<Character *>(characterRaw);
    if (characterRaw[624] != 0)
        return static_cast<char>(characterRaw[624]);

    int result = sub_5ECA00(attackerAddr);
    if (static_cast<uint8_t>(result) != 0)
    {
        const int32_t chance = *reinterpret_cast<const int32_t *>(
            static_cast<uintptr_t>(dword_20D9EF0) + 104u * static_cast<uint32_t>(character->m_aiProperties) + 80u);
        if ((lrand48() % 100) < chance)
            character->m_vehicleInteractFlags |= 0x20000u;

        sub_5F76C0(characterRaw + 624, (attackerAddr != 0) ? (attackerAddr + 12) : 0);
        const int bound = static_cast<int>(characterRaw[624]);
        result = sub_8F0680();
        if (result == bound)
            result = sub_913030(
                static_cast<int>(reinterpret_cast<uintptr_t>(characterRaw)),
                54,
                0,
                reinterpret_cast<int *>(static_cast<uintptr_t>(0xBF800000u)));
    }
    return static_cast<char>(result);
}

// Binary VA: 0x9a5920 (SysV 4-byte sret intrusive handle — KEEP exact out-ptr signature!)
uint32_t * sub_9A5920(uint32_t *outHandle, int characterAddr)
{
    *outHandle = 0;
    const uint32_t target = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(characterAddr) + 4256u);
    sub_5F76C0(outHandle, (target != 0) ? static_cast<int>(target + 12u) : 0);
    return outHandle;
}

// Binary VA: 0x9a6c80
int sub_9A6C80(int subobjAddr)
{
    auto *self = reinterpret_cast<CinematicCamera *>(static_cast<uintptr_t>(subobjAddr) - 112u);
    self->CinematicCamera::~CinematicCamera();
    opDelete(self);
    return 0;
}

// Binary VA: 0x9a6c90
int sub_9A6C90(int subobjAddr)
{
    auto *self = reinterpret_cast<CinematicCamera *>(static_cast<uintptr_t>(subobjAddr) - 100u);
    self->CinematicCamera::~CinematicCamera();
    opDelete(self);
    return 0;
}

// Binary VA: 0x9a6d10 (InitTrackedTargetHandle)
void sub_9A6D10(float *targetSlot, int targetObjAddr)
{
    targetSlot[0] = 0.0f;
    sub_5F76C0(reinterpret_cast<uint32_t *>(targetSlot), 0);
    targetSlot[1] = 0.0f;
    targetSlot[2] = 0.0f;
    targetSlot[3] = 0.0f;
    if (targetObjAddr != 0)
    {
        sub_5F76C0(reinterpret_cast<uint32_t *>(targetSlot), targetObjAddr + 12);
        auto *boundObj = *reinterpret_cast<void **>(targetSlot);
        if (boundObj != nullptr)
        {
            targetSlot[3] = static_cast<float>(G4_VCALL<long double>(boundObj, 228));
            targetSlot[1] = 0.0f;
            targetSlot[2] = 0.0f;
        }
    }
}

// Binary VA: 0x9a6da0 (Character::TryStartSprint)
unsigned int sub_9A6DA0(int characterAddr)
{
    auto *character = reinterpret_cast<Character *>(static_cast<uintptr_t>(characterAddr));
    auto *charBytes = reinterpret_cast<uint8_t *>(character);
    auto *charWords = reinterpret_cast<uint32_t *>(character);

    uint32_t result = dword_20DDD80;
    const bool canStartSprint =
        (character->m_lastCombatPoseExitTimeMs + 500u <= dword_20DDD80) &&
        ((character->m_charStateFlagsLo & 1u) != 0) &&
        !character->m_isInCombatPose &&
        (charBytes[2940] == 0) &&
        !character->m_isCrouching &&
        !character->m_flagC82 &&
        (character->m_crouchStateC98 == 0) &&
        !character->m_isInsideVehicleDoor &&
        (character->m_currentAnimRequest.m_actionId != 4 || charBytes[654] != 0);

    if (canStartSprint)
    {
        *reinterpret_cast<uint32_t *>(charBytes + 2912) = dword_20DDD80;
        character->m_lastCombatPoseExitTimeMs = 0;
        G4_VCALL<void>(character, 464, 1);

        const int weapon = G4_VCALL<int>(character, 428);
        if (weapon != 0)
            sub_5B2FC0(weapon);

        sub_5F76C0(charWords + 574, 0);
        if (character->m_combatTarget != nullptr)
        {
            *reinterpret_cast<float *>(charBytes + 2308) =
                static_cast<float>(G4_VCALL<long double>(character->m_combatTarget, 228));
            *reinterpret_cast<uint32_t *>(charBytes + 2300) = 0;
            *reinterpret_cast<uint32_t *>(charBytes + 2304) = 0;
        }

        sub_9129C0(charWords, 60, -1082130432);
        sub_913030(characterAddr, 52, 1, reinterpret_cast<int *>(static_cast<uintptr_t>(0xBF800000u)));
        character->m_combatFlag922 = false;
        character->m_combatFlag921 = character->m_isInCombatPose;
        character->m_isInCombatPose = true;
        result = character->m_charStateFlagsLo & 0xFFE7FFFFu;
        character->m_charStateFlagsLo = result;
    }
    return result;
}

// Binary VA: 0x9a6f30
uint32_t * sub_9A6F30(int cameraAddr, int nameAddr)
{
    ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(cameraAddr))) SceneCamera(
        reinterpret_cast<const char *>(static_cast<uintptr_t>(nameAddr)));
    return nullptr;
}

// Binary VA: 0x9a71e0
uint32_t * sub_9A71E0(int cameraAddr, int targetAddr, int lookAtAddr)
{
    ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(cameraAddr))) FlyingCamera(
        reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(targetAddr)),
        reinterpret_cast<Camera::LookAt *>(static_cast<uintptr_t>(lookAtAddr)));
    return *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(cameraAddr) + 92u);
}

// Binary VA: 0x9a7440 (FPSCamera::FPSCamera)
uint32_t * sub_9A7440(int cameraAddr)
{
    ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(cameraAddr))) FPSCamera();
    return *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(cameraAddr) + 92u);
}

// Binary VA: 0x9a83b0 (DebugCamera::DebugCamera)
uint32_t * sub_9A83B0(int cameraAddr)
{
    auto *bytes = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(cameraAddr));
    auto *words = reinterpret_cast<uint32_t *>(bytes);

    words[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2066968));
    words[1] = 0;
    words[2] = 0;
    words[3] = 0;
    sub_5F76C0(words + 3, 0);
    words[4] = 0;
    words[24] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_213B814));
    for (int i = 5; i <= 12; ++i)
        words[i] = 0;
    bytes[52] = 0;
    words[14] = 0;
    bytes[60] = 0;
    words[21] = 0;
    bytes[88] = 0;
    words[23] = 0;
    words[26] = 0;
    words[27] = 0;
    words[28] = 0;
    words[29] = 0;
    *reinterpret_cast<float *>(words + 30) = 50.0f;

    words[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2066BE8));
    const float invRate = 1.0f / *reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20DA1B0) + 15296u);
    *reinterpret_cast<float *>(words + 31) = invRate;
    sub_5F76C0(words + 3, 0);

    if (words[3] != 0)
    {
        void *helperMgr = GetDebugCameraHelperSingleton();
        sub_82D060(static_cast<int>(reinterpret_cast<uintptr_t>(helperMgr)), 0);

        void *targetObj = reinterpret_cast<void *>(static_cast<uintptr_t>(words[3]));
        float forwardDir[3]{};
        VCallSret(forwardDir, targetObj, 296);

        auto *boneNode = reinterpret_cast<int *>(sub_520290(static_cast<uint8_t *>(targetObj) + 544));
        float bonePos[3]{};
        sub_5EBF20(bonePos, boneNode);

        float camPos[3]{
            bonePos[0] - forwardDir[0] * 100.0f,
            bonePos[1] - forwardDir[1] * 100.0f,
            bonePos[2] - forwardDir[2] * 100.0f,
        };
        const float lookDist = *reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20DA1B0) + 15256u);
        float targetForward[3]{};
        VCallSret(targetForward, reinterpret_cast<void *>(static_cast<uintptr_t>(words[3])), 296);
        const float lookX = targetForward[0] * lookDist + camPos[0];
        const float lookY = targetForward[1] * lookDist + camPos[1];
        const float lookZ = targetForward[2] * lookDist + camPos[2];

        G4_VCALL<void>(bytes, 8, camPos);
        *reinterpret_cast<float *>(words + 7) = lookX;
        *reinterpret_cast<float *>(words + 8) = lookY;
        *reinterpret_cast<float *>(words + 9) = lookZ;
    }

    auto *lookAt = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(words[23]));
    if (lookAt != nullptr)
    {
        lookAt[1] = 0;
        lookAt[2] = 0;
        lookAt[3] = 0;
    }
    bytes[52] = 0;
    words[33] = 0;
    words[32] = 0;
    words[25] = 0;
    return lookAt;
}

// Binary VA: 0x9a86f0 (Character::UpdateSprintStamina)
void sub_9A86F0(int staminaAddr, int characterAddr, int deltaMs)
{
    auto *staminaWords = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(staminaAddr));
    auto *staminaFloats = reinterpret_cast<float *>(staminaWords);
    auto *staminaBytes = reinterpret_cast<uint8_t *>(staminaWords);
    auto *character = reinterpret_cast<Character *>(static_cast<uintptr_t>(characterAddr));
    auto *charBytes = reinterpret_cast<uint8_t *>(character);
    auto *charWords = reinterpret_cast<uint32_t *>(character);

    auto drainStamina = [&]() {
        sub_913030(characterAddr, 52, 1, reinterpret_cast<int *>(static_cast<uintptr_t>(0xBF800000u)));
        const uint32_t drainDurMs = IsCharacterInDeepWaterOrUnavailable(character) ? staminaWords[1] : staminaWords[2];
        const float nextVal = staminaFloats[6] - (static_cast<float>(deltaMs) / static_cast<float>(drainDurMs));
        staminaFloats[6] = nextVal;
        if (nextVal <= 0.0f)
        {
            staminaFloats[6] = 0.0f;
            staminaBytes[28] = 1;
            if (character->m_isInCombatPose)
                sub_9685E0(characterAddr);
        }
    };

    if (charBytes[3905] != 0)
    {
        if (dword_20DDD80 < (character->m_lastCombatPoseExitTimeMs + 500u) ||
            (character->m_charStateFlagsLo & 1u) == 0)
        {
            if (character->m_isInCombatPose)
            {
                drainStamina();
                return;
            }
        }
        else if (character->m_isInCombatPose)
        {
            drainStamina();
            return;
        }
        else if (charBytes[2940] == 0 &&
                 !character->m_isCrouching &&
                 !character->m_flagC82 &&
                 character->m_crouchStateC98 == 0 &&
                 !character->m_isInsideVehicleDoor &&
                 (character->m_currentAnimRequest.m_actionId != 4 || charBytes[654] != 0))
        {
            *reinterpret_cast<uint32_t *>(charBytes + 2912) = dword_20DDD80;
            character->m_lastCombatPoseExitTimeMs = 0;
            G4_VCALL<void>(character, 464, 1);

            const int weapon = G4_VCALL<int>(character, 428);
            if (weapon != 0)
                sub_5B2FC0(weapon);

            sub_5F76C0(charWords + 574, 0);
            if (character->m_combatTarget != nullptr)
            {
                *reinterpret_cast<float *>(charBytes + 2308) =
                    static_cast<float>(G4_VCALL<long double>(character->m_combatTarget, 228));
                *reinterpret_cast<uint32_t *>(charBytes + 2300) = 0;
                *reinterpret_cast<uint32_t *>(charBytes + 2304) = 0;
            }

            sub_9129C0(charWords, 60, -1082130432);
            sub_913030(characterAddr, 52, 1, reinterpret_cast<int *>(static_cast<uintptr_t>(0xBF800000u)));
            character->m_combatFlag922 = false;
            character->m_combatFlag921 = character->m_isInCombatPose;
            character->m_isInCombatPose = true;
            character->m_charStateFlagsLo &= 0xFFE7FFFFu;
            drainStamina();
            return;
        }
    }
    else if (character->m_isInCombatPose)
    {
        if (character->m_lastCombatPoseExitTimeMs == 0)
            character->m_lastCombatPoseExitTimeMs = dword_20DDD80;
        sub_9129C0(charWords, 52, -1082130432);
        sub_913030(characterAddr, 60, 1, reinterpret_cast<int *>(static_cast<uintptr_t>(0xBF800000u)));
        character->m_combatFlag922 = false;
        character->m_combatFlag921 = character->m_isInCombatPose;
        character->m_isInCombatPose = false;
        character->m_charStateFlagsLo &= 0xFFE7FFFFu;
    }

    if (staminaFloats[6] < 1.0f)
    {
        sub_913030(characterAddr, 60, 1, reinterpret_cast<int *>(static_cast<uintptr_t>(0xBF800000u)));
        const uint32_t regenDurMs = IsCharacterInDeepWaterOrUnavailable(character) ? staminaWords[4] : staminaWords[5];
        const float nextVal = (static_cast<float>(deltaMs) / static_cast<float>(regenDurMs)) + staminaFloats[6];
        staminaFloats[6] = (nextVal < 1.0f) ? nextVal : 1.0f;
    }
}

// Binary VA: 0x9a9040 (TurretCamera::TurretCamera)
uint32_t * sub_9A9040(int cameraAddr)
{
    ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(cameraAddr))) TurretCamera();
    return *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(cameraAddr) + 92u);
}

// Binary VA: 0x9a93f0 (Character::AssignCombatTokenOwner)
int sub_9A93F0(int targetAddr, int ownerAddr, int expireTimeMs)
{
    auto *targetWords = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetAddr));
    sub_5F7770(targetWords + 1007, (ownerAddr != 0) ? (ownerAddr + 12) : 0);
    sub_5F7770(
        reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1007]) + 4100u),
        targetAddr + 12);
    targetWords[1008] = static_cast<uint32_t>(expireTimeMs);
    return expireTimeMs;
}

// Binary VA: 0x9a9450 (Character::ClearFireEffect)
void sub_9A9450(int characterAddr, char forceStop)
{
    auto *bytes = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(characterAddr));
    auto *words = reinterpret_cast<uint32_t *>(bytes);
    const int fireVfx = static_cast<int>(words[985]);
    bytes[2248] = 0;
    if (fireVfx != 0)
    {
        if (forceStop != 0)
        {
            sub_7AFE20(fireVfx);
        }
        else
        {
            auto *vfxBytes = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(fireVfx));
            vfxBytes[228] = 1;
            *reinterpret_cast<uint32_t *>(vfxBytes + 92) = 1;
            sub_7B02E0(reinterpret_cast<uint32_t *>(vfxBytes));
        }
    }
    sub_5F7770(words + 282, 0);
    words[565] = 10;
    words[856] = static_cast<uint32_t>(-1);
    words[857] = static_cast<uint32_t>(-1);
    words[858] = static_cast<uint32_t>(-1);
}

// Binary VA: 0x9a9570 (Character::ClearMeleeTokenOwner)
void sub_9A9570(int targetAddr)
{
    auto *words = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetAddr));
    const uint32_t owner = words[1016];
    if (owner != 0)
    {
        sub_5F7770(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(owner) + 4104u), 0);
        sub_5F7770(words + 1016, 0);
        words[1017] = 0;
    }
}

// Binary VA: 0x9a95c0 (Character::ResetCombatToken)
uint32_t * sub_9A95C0(uint32_t *targetWords)
{
    const uint32_t owner = targetWords[1007];
    if (owner != 0)
        sub_5F7770(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(owner) + 4100u), 0);
    sub_5F7770(targetWords + 1007, 0);
    targetWords[1008] = 0;

    auto *begin = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1012]));
    auto *end = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1013]));
    for (uint32_t *it = begin; it != end; ++it)
        sub_5F7770(it, 0);

    targetWords[1013] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(begin));
    return begin;
}



// Binary VA: 0x9a9da0 (Character::RequestCombatToken)
void sub_9A9DA0(int requesterAddr)
{
    auto *requester = reinterpret_cast<Character *>(static_cast<uintptr_t>(requesterAddr));
    auto *reqBytes = reinterpret_cast<uint8_t *>(requester);
    if (requester->m_combatTarget == nullptr ||
        !sub_5ECA00(static_cast<int>(reinterpret_cast<uintptr_t>(requester->m_combatTarget))))
    {
        return;
    }

    auto *targetWords = reinterpret_cast<uint32_t *>(requester->m_combatTarget);
    if ((requester->m_vehicleInteractFlags & 0x40u) != 0)
    {
        bool blocked = false;
        if (static_cast<uint8_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(requester))) != 0)
        {
            const int veh = G4_VCALL<int>(requester, 456);
            blocked = (G4_VCALL<uint8_t>(reinterpret_cast<void *>(static_cast<uintptr_t>(veh)), 636) == 0);
        }
        else
        {
            blocked = ((requester->m_charStateFlagsLo & 1u) != 0);
        }
        if (blocked)
            return;
    }

    uint8_t *currentOwner = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(targetWords[1007]));
    const uint32_t nowMs = dword_20DDD80;

    bool isResetting = false;
    bool isKeeping = false;
    bool shouldAddToList = false;
    bool reasonTimerExpired = false;
    bool reasonDown = false;
    bool reasonKO = false;
    bool reasonDead = false;
    bool reasonCannotSee = false;
    bool reasonOutOfRange = false;

    auto checkRequesterNotInList = [&]() -> bool {
        auto *listBegin = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1012]));
        auto *listEnd = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1013]));
        for (uint32_t *it = listBegin; it != listEnd; ++it)
        {
            if (static_cast<uintptr_t>(*it) == static_cast<uintptr_t>(requesterAddr))
                return false;
        }
        return true;
    };

    if (currentOwner == nullptr)
    {
        shouldAddToList = checkRequesterNotInList();
    }
    else
    {
        if (reqBytes[1089] == 0)
            return;

        if (G4_VCALL<uint8_t>(currentOwner, 208) != 0)
        {
            reasonDead = true;
            isResetting = true;
            shouldAddToList = true;
        }
        else if (currentOwner[1915] != 0)
        {
            reasonKO = true;
            isResetting = true;
            shouldAddToList = true;
        }
        else if (currentOwner[3750] != 0 || currentOwner[3751] != 0 || currentOwner[3752] != 0)
        {
            reasonDown = true;
            isResetting = true;
            shouldAddToList = true;
        }
        else if (currentOwner[1089] == 0)
        {
            reasonCannotSee = true;
            isResetting = true;
            shouldAddToList = true;
        }
        else
        {
            const G4Vec3f tgtPos = GetObjectWorldPos(targetWords);
            const G4Vec3f ownerPos = GetObjectWorldPos(currentOwner);
            const float ownerRangeA = static_cast<float>(sub_983F20(static_cast<int>(targetWords[1007])));
            const float ownerRangeB = static_cast<float>(sub_983F20(static_cast<int>(targetWords[1007])));
            const float ownerRangeSq = ownerRangeA * ownerRangeB;
            const float ownerDistSq = DistanceSq3D(ownerPos, tgtPos);

            if (ownerRangeSq > 0.0f && ownerDistSq > ownerRangeSq)
            {
                const float ownerRatio = ownerDistSq / ownerRangeSq;
                const G4Vec3f tgtPos2 = GetObjectWorldPos(targetWords);
                const G4Vec3f reqPos = GetObjectWorldPos(requester);
                const float reqDistSq = DistanceSq3D(reqPos, tgtPos2);
                const float reqRangeA = static_cast<float>(sub_983F20(requesterAddr));
                const float reqRangeB = static_cast<float>(sub_983F20(requesterAddr));
                currentOwner = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(targetWords[1007]));
                if (ownerRatio > (reqDistSq / (reqRangeA * reqRangeB)))
                {
                    reasonOutOfRange = true;
                    isResetting = true;
                    shouldAddToList = true;
                }
            }

            if (!isResetting)
            {
                bool keepOwner = false;
                if (reqBytes == currentOwner)
                {
                    if (reqBytes[4144] != 0)
                    {
                        keepOwner = true;
                    }
                    else if (reqBytes[1968] != 0 &&
                             G4_VCALL<uint8_t>(requester, 724, targetWords) == 0)
                    {
                        currentOwner = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(targetWords[1007]));
                        keepOwner = true;
                    }
                    else
                    {
                        currentOwner = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(targetWords[1007]));
                    }
                }

                if (keepOwner)
                {
                    isKeeping = true;
                    shouldAddToList = checkRequesterNotInList();
                }
                else if (targetWords[1008] <= nowMs)
                {
                    auto *listBegin = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1012]));
                    auto *listEnd = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1013]));
                    const uint32_t listBytes = static_cast<uint32_t>(
                        reinterpret_cast<char *>(listEnd) - reinterpret_cast<char *>(listBegin));
                    if (listBytes > 7u || (listBegin != listEnd &&
                        reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(*listBegin)) != currentOwner))
                    {
                        reasonTimerExpired = true;
                        isResetting = true;
                        shouldAddToList = true;
                    }
                    else
                    {
                        reasonTimerExpired = true;
                        shouldAddToList = (listBegin == listEnd) ? true : checkRequesterNotInList();
                    }
                }
                else
                {
                    shouldAddToList = checkRequesterNotInList();
                }
            }
        }
    }

    const bool isInitializing = (currentOwner == nullptr || isResetting) && (targetWords[1008] == 0);

    if (byte_20D75D4 != 0 && (isResetting || isInitializing || shouldAddToList))
    {
        const int tgtName = G4_VCALL<int>(targetWords, 44);
        const int reqName = G4_VCALL<int>(requester, 44);
        std::printf("%s Request %s Combat Token\n",
                    reinterpret_cast<const char *>(static_cast<uintptr_t>(reqName)),
                    reinterpret_cast<const char *>(static_cast<uintptr_t>(tgtName)));
    }

    if (isInitializing)
        targetWords[1008] = nowMs;

    if (isResetting)
        sub_9A95C0(targetWords);
    else if (isKeeping)
        targetWords[1008] = nowMs + 3000u;

    if (shouldAddToList)
    {
        uint32_t reqHandle = 0;
        sub_5F7770(&reqHandle, requesterAddr + 12);
        auto *listEnd = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1013]));
        auto *listCap = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1014]));
        if (listEnd == listCap)
        {
            sub_9A9870(targetWords + 1012, listEnd, reinterpret_cast<int *>(&reqHandle));
        }
        else
        {
            if (listEnd != nullptr)
            {
                *listEnd = 0;
                sub_5F7770(listEnd, (reqHandle != 0) ? static_cast<int>(reqHandle + 12u) : 0);
            }
            targetWords[1013] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(listEnd + 1));
        }
        sub_5F7770(&reqHandle, 0);
    }

    if (byte_20D75D4 != 0 && (isResetting || isInitializing || shouldAddToList))
    {
        if (isResetting)
        {
            std::puts("\treseting:");
            if (reasonTimerExpired)
                std::puts("\t\t[isCurrentOwnerTimerExpired]");
            if (reasonDown)
                std::puts("\t\t[isCurrentOwnerDown]");
            if (reasonKO)
                std::puts("\t\t[isCurrentOwnerKO]");
            if (reasonDead)
                std::puts("\t\t[isCurrentOwnerDead]");
            if (reasonCannotSee)
                std::puts("\t\t[isCurrentOwnerCannotSeeTarget]");
            if (reasonOutOfRange)
                std::puts("\t\t[isCurrentOwnerOutOfRange]");
        }
        if (isInitializing)
            std::puts("\tinitializing");
        if (isKeeping)
            std::puts("\tkeeping");
        if (shouldAddToList)
            std::puts("\tadding to list");

        auto *listBegin = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1012]));
        auto *listEnd = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1013]));
        for (uint32_t *it = listBegin; it != listEnd; ++it)
        {
            const char *tag = (*it == targetWords[1007]) ? " < owner" : "";
            const int entryName = G4_VCALL<int>(reinterpret_cast<void *>(static_cast<uintptr_t>(*it)), 44);
            std::printf("\t\t[%s] %s\n",
                        reinterpret_cast<const char *>(static_cast<uintptr_t>(entryName)),
                        tag);
        }
    }
}

// Binary VA: 0x9aa620 (Character::GrantCombatTokenToRandomRequester)
void sub_9AA620(uint32_t *targetWords)
{
    if (targetWords[1007] != 0 || targetWords[1013] == targetWords[1012])
        return;

    auto *listBegin = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1012]));
    const uint32_t count = (targetWords[1013] - targetWords[1012]) >> 2;
    const uint32_t chosenIdx = static_cast<uint32_t>(lrand48()) % count;
    const uint32_t chosenAddr = listBegin[chosenIdx];
    const uint32_t expireTimeMs = dword_20DDD80 + 3000u;

    sub_5F7770(targetWords + 1007, (chosenAddr != 0) ? static_cast<int>(chosenAddr + 12u) : 0);
    sub_5F7770(
        reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1007]) + 4100u),
        static_cast<int>(reinterpret_cast<uintptr_t>(targetWords + 3)));
    targetWords[1008] = expireTimeMs;

    if (byte_20D75D4 != 0)
    {
        auto *reloadedList = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1012]));
        const int chosenName = G4_VCALL<int>(
            reinterpret_cast<void *>(static_cast<uintptr_t>(reloadedList[chosenIdx])), 44);
        const int targetName = G4_VCALL<int>(targetWords, 44);
        std::printf("%s giving combat token to %s\n",
                    reinterpret_cast<const char *>(static_cast<uintptr_t>(targetName)),
                    reinterpret_cast<const char *>(static_cast<uintptr_t>(chosenName)));
    }
}

// Binary VA: 0x9aa730 (Character::ResetMeleeTokens)
uint32_t * sub_9AA730(uint32_t *targetWords)
{
    const uint32_t owner = targetWords[1016];
    if (owner != 0)
    {
        sub_5F7770(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(owner) + 4104u), 0);
        sub_5F7770(targetWords + 1016, 0);
        targetWords[1017] = 0;
    }

    auto *coBegin = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1018]));
    auto *coEnd = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1019]));
    for (uint32_t *it = coBegin; it != coEnd; ++it)
        sub_5F7770(it, 0);
    targetWords[1019] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(coBegin));

    auto *reqBegin = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1021]));
    auto *reqEnd = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1022]));
    for (uint32_t *it = reqBegin; it != reqEnd; ++it)
        sub_5F7770(it, 0);
    targetWords[1022] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(reqBegin));
    return reqBegin;
}

// Binary VA: 0x9aa800 (Character::UpdateOnFireDamage)
void sub_9AA800(int characterAddr)
{
    auto *character = reinterpret_cast<Character *>(static_cast<uintptr_t>(characterAddr));
    auto *charBytes = reinterpret_cast<uint8_t *>(character);
    auto *charWords = reinterpret_cast<uint32_t *>(character);
    if (charBytes[2248] == 0)
        return;

    G4_VCALL<void>(character, 140, 0, 8, charWords[565], charWords[282]);

    bool inWater = false;
    if (*reinterpret_cast<uint32_t *>(charBytes + 3668) == 1u && character->m_physicsCharacterBody != nullptr)
    {
        auto *physObj = reinterpret_cast<uint32_t *>(character->m_physicsCharacterBody);
        const int32_t vbaseOff = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*physObj) - 12u);
        void *waterIfc = reinterpret_cast<char *>(physObj) + vbaseOff;
        inWater = (G4_VCALL<uint8_t>(waterIfc, 56) != 0);
    }

    if ((dword_20DDD80 - charWords[564]) > 10000u || inWater)
    {
        charBytes[2248] = 0;
        const uint32_t fireVfx = charWords[985];
        if (fireVfx != 0)
        {
            auto *vfxBytes = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(fireVfx));
            vfxBytes[228] = 1;
            *reinterpret_cast<uint32_t *>(vfxBytes + 92) = 1;
            sub_7B02E0(reinterpret_cast<uint32_t *>(vfxBytes));
        }
        sub_5F7770(charWords + 282, 0);
        charWords[565] = 10;
        charWords[856] = static_cast<uint32_t>(-1);
        charWords[857] = static_cast<uint32_t>(-1);
        charWords[858] = static_cast<uint32_t>(-1);
    }
}

// Binary VA: 0x9aa950 (Character::RelinquishCombatToken)
void sub_9AA950(uint32_t *characterWords)
{
    auto *targetWords = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(characterWords[1025]));
    if (targetWords == nullptr ||
        characterWords != reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1007])) ||
        (targetWords[1013] - targetWords[1012]) <= 7u)
    {
        return;
    }

    uint32_t *ownerWords = characterWords;
    if (byte_20D75D4 != 0)
    {
        const int tgtName = G4_VCALL<int>(targetWords, 44);
        const int selfName = G4_VCALL<int>(characterWords, 44);
        std::printf("%s Relinquish %s Combat Token",
                    reinterpret_cast<const char *>(static_cast<uintptr_t>(selfName)),
                    reinterpret_cast<const char *>(static_cast<uintptr_t>(tgtName)));
        targetWords = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(characterWords[1025]));
        ownerWords = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1007]));
    }

    if (ownerWords != nullptr)
        sub_5F7770(ownerWords + 1025, 0);
    sub_5F7770(targetWords + 1007, 0);
    targetWords[1008] = 0;

    auto *begin = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1012]));
    auto *end = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1013]));
    for (uint32_t *it = begin; it != end; ++it)
        sub_5F7770(it, 0);
    targetWords[1013] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(begin));
}

// Binary VA: 0x9aac80 (Character::RemoveMeleeCoOwner)
void sub_9AAC80(int targetAddr, int memberAddr)
{
    auto *targetWords = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetAddr));
    auto *begin = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1018]));
    auto *end = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1019]));
    for (uint32_t *it = begin; it != end; ++it)
    {
        if (*it == static_cast<uint32_t>(memberAddr))
        {
            sub_5F7770(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(memberAddr) + 4104u), 0);
            for (uint32_t *cur = it; cur + 1 < end; ++cur)
            {
                const uint32_t nextVal = cur[1];
                sub_5F7770(cur, (nextVal != 0) ? static_cast<int>(nextVal + 12u) : 0);
            }
            uint32_t *newEnd = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1019])) - 1;
            targetWords[1019] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(newEnd));
            sub_5F7770(newEnd, 0);
            return;
        }
    }
}

// Binary VA: 0x9aad50 (Character::RemoveMeleeRequester)
void sub_9AAD50(int targetAddr, int memberAddr)
{
    auto *targetWords = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetAddr));
    auto *begin = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1021]));
    auto *end = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1022]));
    for (uint32_t *it = begin; it != end; ++it)
    {
        if (*it == static_cast<uint32_t>(memberAddr))
        {
            sub_5F7770(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(memberAddr) + 4104u), 0);
            for (uint32_t *cur = it; cur + 1 < end; ++cur)
            {
                const uint32_t nextVal = cur[1];
                sub_5F7770(cur, (nextVal != 0) ? static_cast<int>(nextVal + 12u) : 0);
            }
            uint32_t *newEnd = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1022])) - 1;
            targetWords[1022] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(newEnd));
            sub_5F7770(newEnd, 0);
            return;
        }
    }
}

// Binary VA: 0x9ab9e0 (Character::RemoveFromMeleeToken)
void sub_9AB9E0(int targetAddr, uint32_t *memberWords)
{
    auto *targetBytes = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(targetAddr));
    auto *targetWords = reinterpret_cast<uint32_t *>(targetBytes);
    const uint32_t memberVal = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(memberWords));

    if (memberVal == targetWords[1016])
    {
        if (targetWords[1019] == targetWords[1018])
        {
            if (targetBytes[3553] != 0)
            {
                const int memberName = G4_VCALL<int>(memberWords, 44);
                const int targetName = G4_VCALL<int>(targetWords, 44);
                std::printf("%s removed owner %s\n",
                            reinterpret_cast<const char *>(static_cast<uintptr_t>(targetName)),
                            reinterpret_cast<const char *>(static_cast<uintptr_t>(memberName)));
            }
            uint32_t *owner = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1016]));
            if (owner != nullptr)
            {
                sub_5F7770(owner + 1026, 0);
                sub_5F7770(targetWords + 1016, 0);
                targetWords[1017] = 0;
            }
            auto *coBegin = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1018]));
            auto *coEnd = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1019]));
            for (uint32_t *it = coBegin; it != coEnd; ++it)
                sub_5F7770(it, 0);
            targetWords[1019] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(coBegin));

            auto *reqBegin = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1021]));
            auto *reqEnd = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1022]));
            for (uint32_t *it = reqBegin; it != reqEnd; ++it)
                sub_5F7770(it, 0);
            targetWords[1022] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(reqBegin));
        }
        else
        {
            auto *coBegin = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1018]));
            const uint32_t coCount = (targetWords[1019] - targetWords[1018]) >> 2;
            const int promoted = static_cast<int>(coBegin[static_cast<uint32_t>(lrand48()) % coCount]);
            if (targetBytes[3553] != 0)
            {
                const int promotedName = G4_VCALL<int>(reinterpret_cast<void *>(static_cast<uintptr_t>(promoted)), 44);
                const int memberName = G4_VCALL<int>(memberWords, 44);
                const int targetName = G4_VCALL<int>(targetWords, 44);
                std::printf("%s transferred from owner %s to co-owner %s\n",
                            reinterpret_cast<const char *>(static_cast<uintptr_t>(targetName)),
                            reinterpret_cast<const char *>(static_cast<uintptr_t>(memberName)),
                            reinterpret_cast<const char *>(static_cast<uintptr_t>(promotedName)));
            }
            sub_9AAE20(targetWords, promoted, nullptr);
        }
        return;
    }

    // Check co-owner list (+4072..+4076).
    auto *coBegin = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1018]));
    auto *coEnd = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1019]));
    for (uint32_t *it = coBegin; it != coEnd; ++it)
    {
        if (*it == memberVal)
        {
            if (targetBytes[3553] != 0)
            {
                const int memberName = G4_VCALL<int>(memberWords, 44);
                const int targetName = G4_VCALL<int>(targetWords, 44);
                std::printf("%s removed co-owner %s\n",
                            reinterpret_cast<const char *>(static_cast<uintptr_t>(targetName)),
                            reinterpret_cast<const char *>(static_cast<uintptr_t>(memberName)));
                coBegin = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1018]));
                coEnd = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1019]));
            }
            for (uint32_t *eraseIt = coBegin; eraseIt != coEnd; ++eraseIt)
            {
                if (*eraseIt == memberVal)
                {
                    sub_5F7770(memberWords + 1026, 0);
                    uint32_t eraseOut[8]{};
                    g4_std::vector_Gangstar_Handle_Characte_01c66e::erase(eraseOut, targetAddr + 4072, eraseIt);
                    return;
                }
            }
            return;
        }
    }

    // Check requester list (+4084..+4088).
    auto *reqBegin = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1021]));
    auto *reqEnd = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1022]));
    if (reqBegin != reqEnd)
    {
        if (targetBytes[3553] != 0)
        {
            const int memberName = G4_VCALL<int>(memberWords, 44);
            const int targetName = G4_VCALL<int>(targetWords, 44);
            std::printf("%s removed requesters %s\n",
                        reinterpret_cast<const char *>(static_cast<uintptr_t>(targetName)),
                        reinterpret_cast<const char *>(static_cast<uintptr_t>(memberName)));
            reqBegin = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1021]));
            reqEnd = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(targetWords[1022]));
        }
        for (uint32_t *eraseIt = reqBegin; eraseIt != reqEnd; ++eraseIt)
        {
            if (*eraseIt == memberVal)
            {
                sub_5F7770(memberWords + 1026, 0);
                uint32_t eraseOut[8]{};
                g4_std::vector_Gangstar_Handle_Characte_01c66e::erase(eraseOut, targetAddr + 4084, eraseIt);
                return;
            }
        }
    }
}

// Binary VA: 0x9abcf0 (Character::RelinquishMeleeToken)
void sub_9ABCF0(uint32_t *characterWords)
{
    if (byte_20C16E4 == 0 || characterWords[1026] == 0)
        return;

    auto *targetWords = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(characterWords[1026]));
    if (static_cast<uint8_t>(reinterpret_cast<const G4SecureInt32 *>(characterWords + 72)->operator>(0)) != 0)
    {
        const uint32_t totalHolders =
            (targetWords[1016] != 0 ? 1u : 0u) +
            ((targetWords[1019] - targetWords[1018]) >> 2) +
            ((targetWords[1022] - targetWords[1021]) >> 2);
        if ((characterWords[1063] & 0x10u) != 0 && totalHolders == 1u)
            return;
    }

    if (reinterpret_cast<const uint8_t *>(characterWords)[3553] != 0)
    {
        const int targetName = G4_VCALL<int>(targetWords, 44);
        const int selfName = G4_VCALL<int>(characterWords, 44);
        std::printf("%s relinquished %s melee token\n",
                    reinterpret_cast<const char *>(static_cast<uintptr_t>(selfName)),
                    reinterpret_cast<const char *>(static_cast<uintptr_t>(targetName)));
        targetWords = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(characterWords[1026]));
    }
    sub_9AB9E0(static_cast<int>(reinterpret_cast<uintptr_t>(targetWords)), characterWords);
}

// Binary VA: 0x9abdf0 (Character::notifyDespawned)
void sub_9ABDF0(uint32_t *characterWords, uint32_t *despawnedObj)
{
    if (despawnedObj == nullptr)
        return;

    if (despawnedObj == reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(characterWords[1007])))
        sub_9A95C0(characterWords);

    auto *begin = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(characterWords[1012]));
    auto *end = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(characterWords[1013]));
    for (uint32_t *it = begin; it != end; ++it)
    {
        if (*it == static_cast<uint32_t>(reinterpret_cast<uintptr_t>(despawnedObj)))
        {
            for (uint32_t *cur = it; cur + 1 < end; ++cur)
            {
                const uint32_t nextVal = cur[1];
                sub_5F7770(cur, (nextVal != 0) ? static_cast<int>(nextVal + 12u) : 0);
            }
            uint32_t *newEnd = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(characterWords[1013])) - 1;
            characterWords[1013] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(newEnd));
            sub_5F7770(newEnd, 0);
            break;
        }
    }

    if (IsRttiDerivedFrom(despawnedObj, &dword_20D75F0))
        sub_9AB9E0(static_cast<int>(reinterpret_cast<uintptr_t>(characterWords)), despawnedObj);
}

// Binary VA: 0x9ac230
void sub_9AC230(int characterAddr, int vehicleAddr)
{
    auto *handleSlot = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(characterAddr) + 1136u);
    if (static_cast<uint32_t>(vehicleAddr) == *handleSlot)
        return;

    if (vehicleAddr != 0)
    {
        sub_6567A0(handleSlot, vehicleAddr + 12);
        sub_891520(vehicleAddr, characterAddr);
    }
    else
    {
        sub_6567A0(handleSlot, 0);
    }
}

// Binary VA: 0x9ac2f0
void sub_9AC2F0(int characterAddr)
{
    sub_6567A0(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(characterAddr) + 1844u), 0);
}

// Binary VA: 0x9ac350 (Character::setVehicle)
int sub_9AC350(uint32_t *characterRaw, const void *vehiclePtr)
{
    auto *character = reinterpret_cast<Character *>(characterRaw);
    const int vehicleAddr = static_cast<int>(reinterpret_cast<uintptr_t>(vehiclePtr));

    int handleable = 0;
    if (character->m_vehicle != nullptr)
    {
        if (vehicleAddr != 0)
        {
            handleable = vehicleAddr + 12;
        }
        else
        {
            const uint32_t stateLo = character->m_charStateFlagsLo;
            const uint32_t stateHi = character->m_charStateFlagsHi;
            if ((stateLo & 0x100u) != 0 || static_cast<int32_t>(stateLo) < 0 ||
                (stateHi & 1u) != 0 || (stateHi & 4u) != 0)
            {
                return static_cast<int>(stateLo);
            }
            const int activeVeh = G4_VCALL<int>(character, 456);
            if (activeVeh != 0 && (reinterpret_cast<const uint8_t *>(character)[1873] & 8u) != 0)
                return activeVeh;
            handleable = 0;
        }
    }
    else if (vehicleAddr != 0)
    {
        handleable = vehicleAddr + 12;
    }

    sub_6567A0(characterRaw + 460, handleable);

    auto *rootSceneNode = reinterpret_cast<glitch::scene::ISceneNode::Self *>(
        static_cast<uintptr_t>(G4_VCALL<uint32_t>(character, 168)));
    if (rootSceneNode == nullptr)
        return 0;

    struct MeshNodeVec {
        uint32_t **begin;
        uint32_t **end;
        uint32_t **cap;
    } meshNodes{nullptr, nullptr, nullptr};

    glitch::scene::ISceneNode::getSceneNodesFromType(
        rootSceneNode,
        kSkinnedMeshNodeTypeId,
        static_cast<int>(reinterpret_cast<uintptr_t>(&meshNodes)));

    const bool isOpenTopVehicle =
        (character->m_vehicle != nullptr) &&
        (IsRttiDerivedFrom(character->m_vehicle, &dword_20D6F04) ||
         IsRttiDerivedFrom(character->m_vehicle, &dword_20D6ED4));
    const int renderPriority = isOpenTopVehicle ? 150 : 0;

    for (uint32_t **it = meshNodes.begin; it != meshNodes.end; ++it)
        G4_VCALL<void>(*it, 236, renderPriority);

    auto *rootSceneNode2 = reinterpret_cast<glitch::scene::ISceneNode::Self *>(
        static_cast<uintptr_t>(G4_VCALL<uint32_t>(character, 168)));
    glitch::scene::ISceneNode::getSceneNodesFromType(
        rootSceneNode2,
        kModularSkinnedMeshNodeTypeId,
        static_cast<int>(reinterpret_cast<uintptr_t>(&meshNodes)));

    for (uint32_t **it = meshNodes.begin; it != meshNodes.end; ++it)
        G4_VCALL<void>(*it, 236, renderPriority);

    int result = static_cast<int>(reinterpret_cast<uintptr_t>(meshNodes.end));
    for (uint32_t **it = meshNodes.begin; it != meshNodes.end; ++it)
        result = static_cast<int>(reinterpret_cast<uintptr_t>(sub_5EDFE0(it)));
    if (meshNodes.begin != nullptr)
        return gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(meshNodes.begin)));
    return result;
}

// Binary VA: 0x9ac660
void sub_9AC660(int characterAddr, int vehicleAddr)
{
    auto *handleSlot = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(characterAddr) + 1140u);
    if (*handleSlot != 0)
        sub_891590(static_cast<int>(*handleSlot), 0);
    sub_6567A0(handleSlot, (vehicleAddr != 0) ? (vehicleAddr + 12) : 0);
    if (*handleSlot != 0)
        sub_891590(static_cast<int>(*handleSlot), characterAddr);
}

// Binary VA: 0x9ac6e0
void sub_9AC6E0(int characterAddr, int targetVehAddr)
{
    sub_6567A0(
        reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(characterAddr) + 4248u),
        (targetVehAddr != 0) ? (targetVehAddr + 12) : 0);
}

// Binary VA: 0x9acd20 (Character::triggerEnterVehicle)
int sub_9ACD20(const void *characterPtr, uint8_t forceQuickEnter, uint8_t *vehicleArg)
{
    auto *character = const_cast<Character *>(reinterpret_cast<const Character *>(characterPtr));
    auto *charBytes = reinterpret_cast<uint8_t *>(character);
    auto *charWords = reinterpret_cast<uint32_t *>(character);
    const int charAddr = static_cast<int>(reinterpret_cast<uintptr_t>(character));

    // Original v1.8.2f behavior: calls GetPosition() even though result is unused.
    (void)GetObjectWorldPos(character);

    int result = sub_5EC9B0(charWords);
    if (static_cast<uint8_t>(result) != 0)
        return result;

    result = G4_VCALL<int>(character, 456);
    if (result != 0 && (charBytes[1873] & 8u) != 0)
        return result;

    uint8_t *targetVeh = (vehicleArg != nullptr)
                             ? vehicleArg
                             : *reinterpret_cast<uint8_t **>(charBytes + 3788);
    if (targetVeh != nullptr && G4_VCALL<uint8_t>(targetVeh, 212) != 0)
    {
        sub_6567A0(charWords + 1062, static_cast<int>(reinterpret_cast<uintptr_t>(targetVeh + 12)));
        character->m_vehicleInteractFlags |= 2u;
        sub_891840(static_cast<int>(reinterpret_cast<uintptr_t>(targetVeh)), charAddr);
        result = forceQuickEnter;
        if (forceQuickEnter != 0 && targetVeh[1010] != 0)
            character->m_charStateFlagsHi |= 8u;
        return result;
    }

    int debugStrPtr = 0;
    sub_C180D0(&debugStrPtr);
    result = debugStrPtr;
    const int repAddr = debugStrPtr - 12;
    if (reinterpret_cast<void *>(static_cast<uintptr_t>(repAddr)) != &unk_20D3E6C &&
        __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(debugStrPtr) - 4u), -1) <= 0)
    {
        return gll_operator_delete_arr(repAddr);
    }
    return result;
}

// Binary VA: 0x9ad100
void g4_CControlManager_InitOwnFields(CControlManager *self)
{
    self->m_handlers[0] = new (Core::Memory::AllocateTracked(sizeof(OnFootControlHandler), nullptr, 0, true)) OnFootControlHandler();
    self->m_handlers[1] = new (Core::Memory::AllocateTracked(sizeof(DrivingControlHandler), nullptr, 0, true)) DrivingControlHandler();
    self->m_handlers[2] = new (Core::Memory::AllocateTracked(sizeof(FlyingControlHandler), nullptr, 0, true)) FlyingControlHandler();
    self->m_handlers[3] = new (Core::Memory::AllocateTracked(sizeof(SniperControlHandler), nullptr, 0, true)) SniperControlHandler();
    self->m_handlers[4] = new (Core::Memory::AllocateTracked(sizeof(TurretControlHandler), nullptr, 0, true)) TurretControlHandler();
    self->m_handlers[0]->setTarget(reinterpret_cast<LevelObject *>(
        static_cast<uintptr_t>(static_cast<uint32_t>(sub_8F0680())))); // G4_PTR32
    self->m_handlers[3]->setTarget(reinterpret_cast<LevelObject *>(
        static_cast<uintptr_t>(static_cast<uint32_t>(sub_8F0680())))); // G4_PTR32
    self->m_currentHandler = self->m_handlers[0];
}

// Binary VA: 0x9ad100
void *sub_9AD100(void *mem)
{
    auto *self = new (mem) CControlManager();
    return self->m_currentHandler;
}

// Binary VA: 0x9ad330 (Character::OnActionAnimationFinished)
void sub_9AD330(int characterAddr)
{
    auto *character = reinterpret_cast<Character *>(static_cast<uintptr_t>(characterAddr));
    auto *charBytes = reinterpret_cast<uint8_t *>(character);
    auto *charWords = reinterpret_cast<uint32_t *>(character);

    const int32_t actionId = character->m_currentAnimRequest.m_actionId;
    character->m_lockedAnimActionId = -1;
    character->m_animLockActive = false;
    character->m_animLockInterruptible = true;

    switch (actionId)
    {
        case 41:
        {
            const int32_t animId = character->m_currentAnimRequest.m_animId;
            if (animId == sub_C01FB0(sub_A04BF0(), characterAddr + 464, 146) ||
                animId == sub_C01FB0(sub_A04BF0(), characterAddr + 464, 147))
            {
                G4_VCALL<void>(character, 584);
            }
            break;
        }
        case 152:
        {
            // Player vs NPC post-action recovery timer float (0.0001f vs 0.00005f).
            *reinterpret_cast<uint32_t *>(charBytes + 3220) = (characterAddr == sub_8F0680()) ? 953267991u : 944879383u;
            charBytes[3216] = 1;
            G4_VCALL<void>(character, 152);
            sub_995C20(charWords);
            sub_6567A0(charWords + 461, 0);
            break;
        }
        case 5:
        {
            const int32_t animId = character->m_currentAnimRequest.m_animId;
            if (animId == sub_C01FB0(sub_A04BF0(), characterAddr + 464, 207))
            {
                sub_6567A0(charWords + 461, 0);
                charBytes[1914] = 0;
            }
            break;
        }
        case 4:
        {
            charBytes[1102] = 0;
            character->m_vehicleInteractFlags &= 0xFFFE6BFFu;
            charBytes[3193] = 0;
            charBytes[3192] = 0;
            charBytes[4144] = 0;
            charBytes[4145] = 0;
            break;
        }
        case 466:
        {
            charBytes[3204] = 0;
            const int heldItem = static_cast<int>(charWords[949]);
            if (heldItem != 0)
            {
                sub_982E60(characterAddr, heldItem, 1);
                charWords[949] = 0;
            }
            break;
        }
        default:
            break;
    }
}

// Binary VA: 0x9ad540 (Character::StopWaterSplashVfx)
void sub_9AD540(int characterAddr)
{
    auto *vfxHandleSlot = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(characterAddr) + 3944u);
    auto *vfxObj = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*vfxHandleSlot));
    if (vfxObj != nullptr)
    {
        sub_7B1980(vfxObj);
        sub_5F7820(vfxHandleSlot, 0);
    }
}

// ----------------------------------------------------------------------------
// Function: sub_9AD590  (binary VA: 0x9ad590)
// Original: sub_9AD590
// ----------------------------------------------------------------------------
void g4_Character_InitOwnFields(Character *self)
{
  const int a1 = static_cast<int>(reinterpret_cast<uintptr_t>(self));
  int aiController;
  int tmpAlloc;
  G4TemplateID markerTemplateId;
  struct {
    int32_t  field00;
    int32_t  field04;
    int32_t  field08;
    int32_t  field0C;
    int32_t  field10;
    int32_t  field14;
    int32_t  field18;
    uint32_t handle1C;
    int32_t  field20[9];
    int32_t  field44;
    int32_t  field48;
    int32_t  field4C[6];
    int32_t  field64;
    int32_t  field68;
    uint8_t  flag6C;
  } defaultCoverState;

  self->m_inCombatFlag = false;
  *(uint32_t *)(a1 + 972) = 0;
  *(uint32_t *)(a1 + 976) = 0;
  *(uint32_t *)(a1 + 980) = 0;
  *(uint32_t *)(a1 + 984) = 0;
  *(uint32_t *)(a1 + 988) = 0;
  *(uint32_t *)(a1 + 1004) = 0;
  *(uint32_t *)(a1 + 1008) = 0;
  *(uint32_t *)(a1 + 1012) = 0;
  *(uint32_t *)(a1 + 1024) = 0;
  *(uint32_t *)(a1 + 1020) = 0;
  *(uint32_t *)(a1 + 1016) = 0;
  *(uint32_t *)(a1 + 1028) = 0;
  *(uint32_t *)(a1 + 1032) = 0;
  *(uint32_t *)(a1 + 1044) = 0;
  *(uint32_t *)(a1 + 1040) = 0;
  *(uint32_t *)(a1 + 1036) = 0;
  *(uint32_t *)(a1 + 1048) = 0;
  *(uint32_t *)(a1 + 1052) = 0;
  *(uint32_t *)(a1 + 1056) = 0;
  *(uint32_t *)(a1 + 1060) = 0;
  *(uint8_t *)(a1 + 1064) = 0;
  *(uint8_t *)(a1 + 1065) = 0;
  self->m_field42C = 0;
  *(uint32_t *)(a1 + 1072) = 0;
  *(uint32_t *)(a1 + 1076) = 2;
  *(uint32_t *)(a1 + 1080) = 0;
  *(uint32_t *)(a1 + 1084) = 0;
  *(uint8_t *)(a1 + 1088) = 0;
  *(uint8_t *)(a1 + 1089) = 0;
  *(uint8_t *)(a1 + 1090) = 1;
  *(uint8_t *)(a1 + 1091) = 0;
  *(uint32_t *)(a1 + 1092) = -5000;
  *(uint32_t *)(a1 + 1096) = 1000;
  *(uint8_t *)(a1 + 1100) = 0;
  *(uint8_t *)(a1 + 1101) = 0;
  self->m_flag44E = false;
  self->m_flag44F = false;
  self->m_pushControlPlayerAbsorb = 1.0f;
  self->m_field454[0] = 0;
  self->m_field454[1] = 0xFFFFFFFFu;
  self->m_cashWadsDropped = 1;
  self->m_field460[0] = 0;
  sub_5F7770(&self->m_field460[0], 0);
  self->m_field460[1] = 0;
  sub_5F7770(&self->m_field460[1], 0);
  self->m_field460[2] = 0;
  sub_5F7770(&self->m_field460[2], 0);
  self->m_inventory = nullptr;
  self->m_field470[0] = 0;
  sub_6567A0(&self->m_field470[0], 0);
  self->m_field470[1] = 0;
  sub_6567A0(&self->m_field470[1], 0);
  self->m_field470[2] = 0;
  self->m_aiController = nullptr;
  g4_std::string::construct_from_cstr(&self->m_pathName, (char *)&unk_1B15112, &tmpAlloc);
  *(uint32_t *)(a1 + 1160) = 0;
  sub_5F76C0((uint32_t *)(a1 + 1160), 0);
  *(uint32_t *)(a1 + 1164) = 0;
  *(uint32_t *)(a1 + 1168) = 0;
  *(uint32_t *)(a1 + 1172) = 0;
  *(uint32_t *)(a1 + 1176) = 100;
  *(uint32_t *)(a1 + 1180) = 0;
  *(uint32_t *)(a1 + 1184) = 0;
  *(uint32_t *)(a1 + 1188) = 0;
  *(uint32_t *)(a1 + 1192) = 0;
  *(uint32_t *)(a1 + 1196) = 0;
  *(uint32_t *)(a1 + 1200) = 0;
  *(uint32_t *)(a1 + 1204) = 0;
  self->m_navMeshCostCount = 0;
  std::memset(self->m_navMeshCostFactors, 0, sizeof(self->m_navMeshCostFactors));
  std::memset(self->m_navMeshCostFlags, 0, sizeof(self->m_navMeshCostFlags));
  sub_8EFC30(
    static_cast<int>(reinterpret_cast<uintptr_t>(self->m_embeddedPathStorage)),
    static_cast<int>(reinterpret_cast<uintptr_t>("Path")));
  self->m_physicsCharacterBody = nullptr;
  self->m_vehicle = nullptr;
  sub_6567A0(reinterpret_cast<uint32_t *>(&self->m_vehicle), 0);
  self->m_interactionTargetHandle.ptr = nullptr;
  sub_6567A0(reinterpret_cast<uint32_t *>(&self->m_interactionTargetHandle), 0);
  self->m_field738[0] = 0;
  (new (((void *)(uintptr_t)(&self->m_field738[1]))) G4SecureInt32(0));
  (new (((void *)(uintptr_t)(&self->m_field738[3]))) G4SecureInt32(0));
  self->m_field738[5] = 0;
  self->m_charStateFlagsLo = 0;
  self->m_charStateFlagsHi = 0;
  self->m_gender = 0;
  self->m_steeringBehavior = -1;
  *(uint32_t *)(a1 + 1904) = 0;
  *(uint32_t *)(a1 + 1908) = -1;
  *(uint8_t *)(a1 + 1912) = 0;
  *(uint8_t *)(a1 + 1913) = 0;
  self->m_flag77A = false;
  self->m_flag77B = false;
  *(uint8_t *)(a1 + 1916) = 0;
  *(uint8_t *)(a1 + 1917) = 0;
  *(uint8_t *)(a1 + 1918) = 0;
  *(uint32_t *)(a1 + 1920) = 0;
  *(uint32_t *)(a1 + 1924) = 0;
  self->m_nameStrID = -1;
  *(uint8_t *)(a1 + 1932) = 1;
  *(uint8_t *)(a1 + 1933) = 1;
  *(uint8_t *)(a1 + 1934) = 1;
  *(uint8_t *)(a1 + 1935) = 1;
  *(uint8_t *)(a1 + 1936) = 1;
  *(uint8_t *)(a1 + 1937) = 1;
  *(uint8_t *)(a1 + 1938) = 1;
  *(uint8_t *)(a1 + 1939) = 1;
  self->m_canFallback = true;
  self->m_canApproach = true;
  *(uint8_t *)(a1 + 1942) = 1;
  *(uint8_t *)(a1 + 1943) = 0;
  *(uint8_t *)(a1 + 1944) = 1;
  *(uint8_t *)(a1 + 1945) = 0;
  self->m_flag79A = false;
  *(uint8_t *)(a1 + 1947) = 0;
  *(uint8_t *)(a1 + 1948) = 1;
  *(uint8_t *)(a1 + 1949) = 1;
  *(uint8_t *)(a1 + 1950) = 1;
  self->m_canLeaveCombat = true;
  *(uint8_t *)(a1 + 1961) = 0;
  *(uint8_t *)(a1 + 1962) = 0;
  *(uint8_t *)(a1 + 1963) = 0;
  *(uint8_t *)(a1 + 1964) = 0;
  *(uint8_t *)(a1 + 1965) = 0;
  *(uint32_t *)(a1 + 1976) = 0;
  *(uint32_t *)(a1 + 1980) = 0;
  *(uint32_t *)(a1 + 1984) = 0;
  *(uint32_t *)(a1 + 1988) = 0;
  *(uint32_t *)(a1 + 1992) = 0;
  *(uint32_t *)(a1 + 1996) = 0;
  *(uint32_t *)(a1 + 2000) = 0;
  *(uint32_t *)(a1 + 2004) = 0;
  *(uint32_t *)(a1 + 2008) = 0;
  *(uint32_t *)(a1 + 2012) = 0;
  *(uint32_t *)(a1 + 2016) = 0;
  *(uint32_t *)(a1 + 2020) = 0;
  self->m_nearbyCover = nullptr;
  sub_67E990(reinterpret_cast<uint32_t *>(&self->m_nearbyCover), 0);
  *(uint32_t *)(a1 + 2028) = 0;
  *(uint32_t *)(a1 + 2032) = 0;
  *(uint32_t *)(a1 + 2036) = 0;
  *(uint32_t *)(a1 + 2040) = -1;
  *(uint32_t *)(a1 + 2044) = 3;
  *(uint32_t *)(a1 + 2048) = 0;
  *(uint32_t *)(a1 + 2056) = 0;
  sub_67E990((uint32_t *)(a1 + 2056), 0);
  *(uint32_t *)(a1 + 2060) = 0;
  *(uint32_t *)(a1 + 2064) = 0;
  *(uint32_t *)(a1 + 2068) = 0;
  *(uint32_t *)(a1 + 2072) = 0;
  *(uint32_t *)(a1 + 2076) = 0;
  *(uint32_t *)(a1 + 2080) = 0;
  *(uint32_t *)(a1 + 2084) = 0;
  *(uint32_t *)(a1 + 2088) = 0;
  *(uint32_t *)(a1 + 2092) = 0;
  *(uint32_t *)(a1 + 2104) = 0;
  *(uint32_t *)(a1 + 2108) = 0;
  *(uint32_t *)(a1 + 2112) = 0;
  *(uint32_t *)(a1 + 2116) = 0;
  *(uint32_t *)(a1 + 2120) = 0;
  *(uint32_t *)(a1 + 2124) = 0;
  sub_67E990((uint32_t *)(a1 + 2056), 0);
  *(uint32_t *)(a1 + 2096) = -1;
  *(uint32_t *)(a1 + 2100) = -1;
  *(uint32_t *)(a1 + 2052) = -1;
  *(uint32_t *)(a1 + 2128) = 0;
  *(uint32_t *)(a1 + 2132) = 0;
  *(uint8_t *)(a1 + 2136) = 0;
  self->m_bottomCoverBox = {0.0f, 0.0f, 0.0f};
  self->m_topCoverBox = {0.0f, 0.0f, 0.0f};
  self->m_height = 0.0f;
  self->m_flag880 = false;
  *(uint8_t *)(a1 + 2177) = 0;
  *(uint32_t *)(a1 + 2180) = 0;
  *(uint32_t *)(a1 + 2184) = 0;
  *(uint32_t *)(a1 + 2188) = 0;
  *(uint32_t *)(a1 + 2192) = 0;
  *(uint32_t *)(a1 + 2196) = 0;
  *(uint32_t *)(a1 + 2200) = 0;
  *(uint32_t *)(a1 + 2204) = 0;
  *(uint32_t *)(a1 + 2208) = 0;
  *(uint8_t *)(a1 + 2212) = 0;
  self->m_canUseCover = true;
  self->m_canMoveAndShoot = true;
  *(uint32_t *)(a1 + 2220) = 0;
  *(uint32_t *)(a1 + 2224) = 0;
  *(uint32_t *)(a1 + 2232) = 0;
  *(uint32_t *)(a1 + 2236) = 0;
  *(uint32_t *)(a1 + 2240) = 0;
  *(uint8_t *)(a1 + 2248) = 0;
  *(uint8_t *)(a1 + 2249) = 0;
  *(uint32_t *)(a1 + 2252) = 0;
  *(uint32_t *)(a1 + 2256) = 0;
  *(uint32_t *)(a1 + 2260) = 10;
  *(uint8_t *)(a1 + 2264) = 0;
  self->m_pendingActionId = -1;
  *(uint32_t *)(a1 + 2272) = 1;
  *(uint32_t *)(a1 + 2280) = 0;
  *(uint32_t *)(a1 + 2284) = 0;
  *(uint32_t *)(a1 + 2288) = 0;
  *(uint32_t *)(a1 + 2292) = 0;
  self->m_combatTarget = nullptr;
  sub_5F76C0(reinterpret_cast<uint32_t *>(&self->m_combatTarget), 0);
  *(uint32_t *)(a1 + 2300) = 0;
  *(uint32_t *)(a1 + 2304) = 0;
  *(uint32_t *)(a1 + 2308) = 0;
  *(uint32_t *)(a1 + 2312) = 0;
  sub_5F76C0((uint32_t *)(a1 + 2312), 0);
  *(uint32_t *)(a1 + 2316) = 0;
  *(uint32_t *)(a1 + 2320) = 0;
  *(uint32_t *)(a1 + 2324) = 0;
  *(uint32_t *)(a1 + 2332) = 1065353216;
  self->m_isInCombatPose = false;
  self->m_combatFlag921 = false;
  self->m_combatFlag922 = false;
  *(uint8_t *)(a1 + 2339) = 0;
  *(uint8_t *)(a1 + 2340) = 0;
  *(uint32_t *)(a1 + 2348) = 0;
  *(uint32_t *)(a1 + 2352) = 0;
  *(uint8_t *)(a1 + 2356) = 0;
  self->m_isAnimLockedOrRagdoll = true;
  *(uint32_t *)(a1 + 2368) = 0;
  *(uint32_t *)(a1 + 2372) = 0;
  *(uint32_t *)(a1 + 2376) = 0;
  *(uint32_t *)(a1 + 2380) = 0;
  *(uint32_t *)(a1 + 2384) = 0;
  *(uint32_t *)(a1 + 2388) = 0;
  *(uint32_t *)(a1 + 2392) = 0;
  *(uint32_t *)(a1 + 2396) = 0;
  *(uint32_t *)(a1 + 2400) = 0;
  *(uint8_t *)(a1 + 2404) = 0;
  *(uint8_t *)(a1 + 2405) = 0;
  self->m_flag966 = true;
  *(uint8_t *)(a1 + 2407) = 0;
  *(uint8_t *)(a1 + 2408) = 0;
  *(uint8_t *)(a1 + 2409) = 0;
  *(uint8_t *)(a1 + 2410) = 0;
  *(uint32_t *)(a1 + 2412) = 0;
  self->m_onDeathVFX = -1;
  *(uint32_t *)(a1 + 2420) = 0;
  *(uint32_t *)(a1 + 2424) = 0;
  self->m_combatTimer97C = 0;
  *(uint32_t *)(a1 + 2432) = 0;
  *(uint32_t *)(a1 + 2444) = 0;
  *(uint32_t *)(a1 + 2448) = 0;
  *(uint32_t *)(a1 + 2460) = 0;
  *(uint32_t *)(a1 + 2456) = 0;
  *(uint32_t *)(a1 + 2452) = 0;
  *(uint32_t *)(a1 + 2464) = 0;
  *(uint32_t *)(a1 + 2468) = 0;
  *(uint32_t *)(a1 + 2472) = 0;
  *(uint32_t *)(a1 + 2476) = 0;
  *(uint32_t *)(a1 + 2480) = 0;
  *(uint32_t *)(a1 + 2484) = 0;
  *(uint32_t *)(a1 + 2488) = -1082130432;
  *(uint8_t *)(a1 + 2492) = 0;
  *(uint8_t *)(a1 + 2493) = 0;
  *(uint32_t *)(a1 + 2496) = 0;
  sub_5F76C0((uint32_t *)(a1 + 2496), 0);
  self->m_firingRate = 1.0f;
  self->m_field9D8 = COERCE_UNSIGNED_INT(1.0f);
  self->m_minSweetSpot = 0.0f;
  self->m_maxSweetSpot = 1.0f;
  *(uint8_t *)(a1 + 2532) = 0;
  *(uint8_t *)(a1 + 2533) = 0;
  *(uint8_t *)(a1 + 2534) = 1;
  self->m_meleeStrikes.data = reinterpret_cast<char *>(&dword_213B814);
  *(uint32_t *)(a1 + 2548) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(a1 + 2552) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint8_t *)(a1 + 2535) = 0;
  *(uint8_t *)(a1 + 2536) = 0;
  *(uint32_t *)(a1 + 2556) = 0;
  *(uint32_t *)(a1 + 2560) = 0;
  *(uint32_t *)(a1 + 2564) = 0;
  *(uint32_t *)(a1 + 2568) = 1065353216;
  *(uint32_t *)(a1 + 2572) = 1148846080;
  *(uint32_t *)(a1 + 2576) = 1148846080;
  *(uint32_t *)(a1 + 2580) = 1065353216;
  *(uint8_t *)(a1 + 2584) = 0;
  *(uint8_t *)(a1 + 2585) = 0;
  *(uint32_t *)(a1 + 2588) = 0;
  *(uint8_t *)(a1 + 2621) = 0;
  *(uint16_t *)(a1 + 2622) = 0;
  *(uint32_t *)(a1 + 2624) = 0;
  *(uint32_t *)(a1 + 2628) = 0;
  *(uint32_t *)(a1 + 2632) = 1065353216;
  *(uint32_t *)(a1 + 2648) = 0;
  *(uint32_t *)(a1 + 2652) = 0;
  *(uint32_t *)(a1 + 2656) = 0;
  std::memcpy((void *)(a1 + 2676), "Oa<KOa<KOa<K", 12);
  std::strcpy((char *)(a1 + 2608), "Oa<KOa<KOa<K");
  *(uint32_t *)(a1 + 2540) = (uint32_t)(uintptr_t)(&off_2055358);
  *(uint32_t *)(a1 + 2660) = 1065353216;
  *(uint32_t *)(a1 + 2664) = 1065353216;
  *(uint32_t *)(a1 + 2668) = 1065353216;
  *(uint32_t *)(a1 + 2596) = 0;
  *(uint32_t *)(a1 + 2600) = 1065353216;
  *(uint32_t *)(a1 + 2604) = 0;
  *(uint8_t *)(a1 + 2592) = 0;
  *(uint8_t *)(a1 + 2593) = 1;
  *(uint32_t *)(a1 + 2636) = -1082130432;
  *(uint32_t *)(a1 + 2640) = -1082130432;
  *(uint32_t *)(a1 + 2644) = -1082130432;
  *(uint32_t *)(a1 + 2672) = 1065353216;
  *(uint32_t *)(a1 + 2544) = 0;
  sub_6C1820((uint32_t *)(a1 + 2704));
  self->m_inAirDragAirResistCoef = 0.01f;
  *(uint32_t *)(a1 + 2688) = 1;
  *(uint32_t *)(a1 + 2760) = (uint32_t)(uintptr_t)(&off_2058FF0);
  *(uint32_t *)(a1 + 2692) = 1127481344;
  *(uint32_t *)(a1 + 2768) = (uint32_t)(uintptr_t)(&off_2055490);
  *(uint32_t *)(a1 + 2696) = 1120403456;
  *(uint32_t *)(a1 + 2776) = (uint32_t)(uintptr_t)(&off_2055590);
  *(uint32_t *)(a1 + 2700) = 1109393408;
  *(uint32_t *)(a1 + 2832) = 0;
  *(uint32_t *)(a1 + 2828) = 0;
  *(uint32_t *)(a1 + 2824) = 0;
  *(uint32_t *)(a1 + 2836) = 0;
  *(uint32_t *)(a1 + 2840) = 0;
  self->m_parachuteInfo = -1;
  self->m_parachuteObj = nullptr;
  sub_5F76C0(reinterpret_cast<uint32_t *>(&self->m_parachuteObj), 0);
  *(uint32_t *)(a1 + 2876) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint8_t *)(a1 + 2852) = 0;
  *(uint8_t *)(a1 + 2853) = 0;
  *(uint32_t *)(a1 + 2856) = 0;
  self->m_statCounterKill = -1;
  self->m_flagB30 = false;
  self->m_jetpackPhaseNodeList = nullptr;
  self->m_flagB41 = false;
  self->m_flagB42 = false;
  self->m_fieldB44 = 0;
  self->m_fieldB48 = 10;
  *(uint32_t *)(a1 + 2892) = 0;
  *(uint8_t *)(a1 + 2896) = 0;
  *(uint8_t *)(a1 + 2897) = 0;
  *(uint8_t *)(a1 + 2898) = 0;
  self->m_actionStateB54 = nullptr;
  *(uint32_t *)(a1 + 2904) = 0;
  *(uint32_t *)(a1 + 2908) = 0;
  *(uint32_t *)(a1 + 2912) = 0;
  *(uint32_t *)(a1 + 2916) = 10000;
  *(uint32_t *)(a1 + 2920) = 10000;
  self->m_lastCombatPoseExitTimeMs = 0;
  *(uint32_t *)(a1 + 2928) = 5000;
  *(uint32_t *)(a1 + 2932) = 5000;
  self->m_stanceBlend = 1.0f;
  *(uint8_t *)(a1 + 2940) = 0;
  std::memset((void *)(a1 + 2944), 0, 0xB8u);
  sub_8F6F50(a1 + 2944);
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1 + 3016))) CharacterAnimBlender();
  *(uint32_t *)(a1 + 3144) = 0;
  *(uint32_t *)(a1 + 3148) = 0;
  *(uint32_t *)(a1 + 3152) = 0;
  *(uint32_t *)(a1 + 3156) = 0;
  *(uint32_t *)(a1 + 3160) = 0;
  *(uint32_t *)(a1 + 3164) = 0;
  g4_std::string::construct_from_cstr(&self->m_scriptedBehaviorScript, (char *)&unk_1B15112, reinterpret_cast<uint8_t *>(&tmpAlloc) + 1);
  self->m_speed = 0.0f;
  self->m_desiredSpeed = 0.0f;
  self->m_desiredVelocity = {0.0f, 0.0f, 0.0f};
  self->m_flagC78 = false;
  self->m_flagC79 = false;
  self->m_ignoreNavMeshCost = false;
  self->m_flagC7B = false;
  *(uint8_t *)(a1 + 3196) = 0;
  self->m_isInsideVehicleDoor = false;
  *(uint8_t *)(a1 + 3198) = 0;
  *(uint8_t *)(a1 + 3199) = 1;
  *(uint8_t *)(a1 + 3200) = 1;
  self->m_isCrouching = false;
  self->m_flagC82 = false;
  *(uint8_t *)(a1 + 3203) = 0;
  self->m_flagC84 = false;
  *(uint8_t *)(a1 + 3205) = 0;
  *(uint32_t *)(a1 + 3212) = 0;
  self->m_flagC90 = false;
  self->m_floatC94 = 5e-5f;
  self->m_crouchStateC98 = 0;
  *(uint32_t *)(a1 + 3228) = 0;
  *(uint32_t *)(a1 + 3232) = 0;
  sub_6567A0((uint32_t *)(a1 + 3232), 0);
  self->m_fieldCA8 = 0;
  *(uint8_t *)(a1 + 3244) = 0;
  *(uint32_t *)(a1 + 3248) = 0;
  *(uint32_t *)(a1 + 3252) = 0;
  *(uint32_t *)(a1 + 3256) = 0;
  *(uint32_t *)(a1 + 3260) = 0;
  *(uint32_t *)(a1 + 3264) = 0;
  *(uint32_t *)(a1 + 3268) = 0;
  *(uint32_t *)(a1 + 3272) = 0;
  *(uint32_t *)(a1 + 3276) = 0;
  *(uint32_t *)(a1 + 3280) = 0;
  *(uint32_t *)(a1 + 3284) = 0;
  *(uint32_t *)(a1 + 3288) = 0;
  *(uint32_t *)(a1 + 3292) = 0;
  *(uint32_t *)(a1 + 3296) = 0;
  *(uint32_t *)(a1 + 3300) = 0;
  *(uint32_t *)(a1 + 3304) = 0;
  *(uint32_t *)(a1 + 3308) = 0;
  *(uint32_t *)(a1 + 3312) = 0;
  *(uint32_t *)(a1 + 3316) = 0;
  *(uint32_t *)(a1 + 3320) = 0;
  *(uint32_t *)(a1 + 3324) = 0;
  *(uint32_t *)(a1 + 3328) = 0;
  *(uint32_t *)(a1 + 3332) = 0;
  *(uint32_t *)(a1 + 3336) = 0;
  *(uint32_t *)(a1 + 3340) = 0;
  *(uint32_t *)(a1 + 3344) = 0;
  *(uint32_t *)(a1 + 3348) = 0;
  *(uint32_t *)(a1 + 3352) = 0;
  *(uint32_t *)(a1 + 3356) = 0;
  *(uint8_t *)(a1 + 3360) = 0;
  *(uint8_t *)(a1 + 3361) = 0;
  *(uint32_t *)(a1 + 3364) = 0;
  *(uint32_t *)(a1 + 3368) = 0;
  *(uint8_t *)(a1 + 3372) = 0;
  *(uint8_t *)(a1 + 3373) = 0;
  *(uint8_t *)(a1 + 3374) = 0;
  *(uint8_t *)(a1 + 3375) = 1;
  *(uint8_t *)(a1 + 3377) = 1;
  *(uint8_t *)(a1 + 3380) = 0;
  self->m_portrait = -1;
  self->m_level = 0;
  *(uint32_t *)(a1 + 3392) = 0;
  *(uint32_t *)(a1 + 3396) = -1;
  *(uint32_t *)(a1 + 3400) = 1;
  self->m_flagD4C = false;
  g4_std::string::construct_from_cstr(&self->m_animClassId, (char *)&unk_1B15112, reinterpret_cast<uint8_t *>(&tmpAlloc) + 2);
  self->m_flagD54 = 0;
  self->m_wasAttackedThisFrame = false;
  self->m_lastDamageFilter = 0;
  *(uint32_t *)(a1 + 3420) = -1;
  *(uint32_t *)(a1 + 3424) = -1;
  *(uint32_t *)(a1 + 3428) = -1;
  *(uint32_t *)(a1 + 3432) = -1;
  *(uint32_t *)(a1 + 3436) = 0;
  *(uint32_t *)(a1 + 3440) = 0;
  *(uint8_t *)(a1 + 3444) = 0;
  *(uint32_t *)(a1 + 3448) = 0;
  *(uint32_t *)(a1 + 3452) = 0;
  *(uint32_t *)(a1 + 3456) = 0;
  *(uint32_t *)(a1 + 3460) = 1065353216;
  *(uint32_t *)(a1 + 3464) = 0;
  *(uint32_t *)(a1 + 3468) = 0;
  *(uint32_t *)(a1 + 3472) = 0;
  *(uint32_t *)(a1 + 3476) = 1065353216;
  *(uint32_t *)(a1 + 3480) = 0;
  *(uint32_t *)(a1 + 3484) = 0;
  *(uint32_t *)(a1 + 3488) = 0;
  *(uint32_t *)(a1 + 3492) = 0;
  *(uint32_t *)(a1 + 3496) = 0;
  *(uint32_t *)(a1 + 3500) = 0;
  *(uint8_t *)(a1 + 3504) = 0;
  *(uint32_t *)(a1 + 3508) = 0;
  *(uint32_t *)(a1 + 3512) = 0;
  *(uint32_t *)(a1 + 3516) = 0;
  *(uint32_t *)(a1 + 3520) = 0;
  *(uint32_t *)(a1 + 3524) = 0;
  *(uint32_t *)(a1 + 3528) = 0;
  *(uint8_t *)(a1 + 3532) = 0;
  self->m_debugLogAnim = false;
  *(uint8_t *)(a1 + 3534) = 0;
  *(uint8_t *)(a1 + 3535) = 0;
  *(uint8_t *)(a1 + 3536) = 0;
  *(uint8_t *)(a1 + 3537) = 0;
  *(uint8_t *)(a1 + 3538) = 0;
  *(uint8_t *)(a1 + 3539) = 0;
  *(uint8_t *)(a1 + 3540) = 0;
  *(uint8_t *)(a1 + 3541) = 0;
  *(uint8_t *)(a1 + 3542) = 0;
  *(uint8_t *)(a1 + 3543) = 0;
  *(uint8_t *)(a1 + 3544) = 0;
  *(uint8_t *)(a1 + 3545) = 0;
  *(uint8_t *)(a1 + 3546) = 0;
  *(uint8_t *)(a1 + 3547) = 0;
  *(uint8_t *)(a1 + 3548) = 0;
  *(uint8_t *)(a1 + 3549) = 0;
  *(uint8_t *)(a1 + 3550) = 0;
  *(uint8_t *)(a1 + 3551) = 0;
  *(uint8_t *)(a1 + 3552) = 0;
  *(uint8_t *)(a1 + 3553) = 0;
  *(uint8_t *)(a1 + 3554) = 0;
  *(uint32_t *)(a1 + 3556) = 0;
  sub_5F76C0((uint32_t *)(a1 + 3556), 0);
  *(uint32_t *)(a1 + 3560) = 0;
  *(uint32_t *)(a1 + 3564) = 0;
  *(uint32_t *)(a1 + 3568) = 0;
  *(uint8_t *)(a1 + 3572) = 0;
  *(uint32_t *)(a1 + 3576) = 0;
  *(uint32_t *)(a1 + 3580) = 0;
  *(uint32_t *)(a1 + 3584) = 0;
  *(uint32_t *)(a1 + 3588) = 0;
  *(uint32_t *)(a1 + 3592) = 0;
  *(uint32_t *)(a1 + 3596) = 0;
  *(uint32_t *)(a1 + 3600) = 0;
  *(uint32_t *)(a1 + 3604) = 0;
  *(uint32_t *)(a1 + 3608) = 0;
  *(uint32_t *)(a1 + 3612) = 0;
  *(uint32_t *)(a1 + 3616) = 0;
  *(uint32_t *)(a1 + 3620) = 0;
  *(uint32_t *)(a1 + 3624) = 0;
  *(uint32_t *)(a1 + 3628) = 0;
  *(uint32_t *)(a1 + 3632) = 0;
  *(uint32_t *)(a1 + 3636) = 0;
  *(uint32_t *)(a1 + 3640) = 0;
  *(uint32_t *)(a1 + 3652) = 0;
  *(uint32_t *)(a1 + 3648) = 0;
  *(uint32_t *)(a1 + 3644) = 0;
  *(uint32_t *)(a1 + 3656) = 0;
  *(uint32_t *)(a1 + 3660) = 0;
  *(uint8_t *)(a1 + 3664) = 0;
  self->m_postureOrWaterState = 0;
  *(uint8_t *)(a1 + 3672) = 0;
  *(uint32_t *)(a1 + 3676) = 0;
  *(uint32_t *)(a1 + 3680) = 8;
  self->m_doorIndex = -1;
  *(uint8_t *)(a1 + 3692) = 0;
  *(uint8_t *)(a1 + 3693) = 0;
  *(uint32_t *)(a1 + 3696) = 0;
  *(uint32_t *)(a1 + 3700) = 0;
  *(uint32_t *)(a1 + 3704) = 0;
  *(uint32_t *)(a1 + 3708) = 0;
  *(uint32_t *)(a1 + 3712) = 0;
  *(uint32_t *)(a1 + 3716) = 0;
  *(uint32_t *)(a1 + 3720) = 0;
  *(uint32_t *)(a1 + 3724) = 0;
  *(uint32_t *)(a1 + 3728) = 0;
  *(uint32_t *)(a1 + 3732) = 0;
  *(uint32_t *)(a1 + 3736) = 0;
  *(uint32_t *)(a1 + 3740) = 0;
  self->m_lockedAnimActionId = -1;
  self->m_animLockActive = false;
  self->m_animLockInterruptible = false;
  *(uint8_t *)(a1 + 3750) = 0;
  self->m_flagEA7 = false;
  self->m_isInCombatAlert = false;
  self->m_isSpecialDeathMode = false;
  self->m_flagEAA = false;
  *(uint8_t *)(a1 + 3755) = 0;
  *(uint8_t *)(a1 + 3756) = 0;
  *(uint32_t *)(a1 + 3768) = 0;
  *(uint32_t *)(a1 + 3764) = 0;
  *(uint32_t *)(a1 + 3760) = 0;
  *(uint32_t *)(a1 + 3772) = 0;
  *(uint32_t *)(a1 + 3776) = 0;
  self->m_fallDuration = 0.0f;
  *(uint32_t *)(a1 + 3784) = 0;
  sub_6567A0((uint32_t *)(a1 + 3784), 0);
  *(uint32_t *)(a1 + 3788) = 0;
  sub_6567A0((uint32_t *)(a1 + 3788), 0);
  self->m_tookMeleeOrGunDamageFlag = false;
  self->m_flagED1 = true;
  self->m_heldObjectOrTaskED4 = nullptr;
  self->m_alwaysVisibleInVehicle = false;
  self->m_movementState = 0;
  *(uint8_t *)(a1 + 3808) = 0;
  *(uint8_t *)(a1 + 3809) = 1;
  *(uint32_t *)(a1 + 3832) = 0;
  *(uint8_t *)(a1 + 3836) = 1;
  *(uint32_t *)(a1 + 3852) = 0;
  *(uint32_t *)(a1 + 3856) = 0;
  *(uint32_t *)(a1 + 3892) = 0;
  *(uint32_t *)(a1 + 3900) = 0;
  *(uint8_t *)(a1 + 3904) = 0;
  *(uint8_t *)(a1 + 3905) = 0;
  self->m_fieldF44 = 0;
  *(uint32_t *)(a1 + 3912) = 0;
  *(uint32_t *)(a1 + 3916) = 0;
  *(uint32_t *)(a1 + 3920) = 0;
  *(uint32_t *)(a1 + 3940) = 0;
  sub_5F7820((uint32_t *)(a1 + 3940), 0);
  *(uint32_t *)(a1 + 3944) = 0;
  sub_5F7820((uint32_t *)(a1 + 3944), 0);
  *(uint32_t *)(a1 + 3948) = 0;
  sub_5F7820((uint32_t *)(a1 + 3948), 0);
  *(uint32_t *)(a1 + 3984) = a1 + 3976;
  *(uint32_t *)(a1 + 3988) = a1 + 3976;
  *(uint32_t *)(a1 + 3952) = -1;
  self->m_voiceEmitter.m_vptr = &off_208D8A8;
  *(uint32_t *)(a1 + 3956) = -1;
  self->m_enterVehicleTask = nullptr;
  self->m_enterVehicleTimeout = 0.0f;
  *(uint32_t *)(a1 + 3968) = 0;
  *(uint32_t *)(a1 + 3976) = 0;
  *(uint32_t *)(a1 + 3980) = 0;
  *(uint32_t *)(a1 + 3992) = 0;
  self->m_voiceEmitter.m_emitterId = -1;
  self->m_voiceEmitter.m_groupId = -1;
  std::memset(self->m_voiceEmitter.m_data, 0, sizeof(self->m_voiceEmitter.m_data));
  *(uint32_t *)(a1 + 4028) = 0;
  sub_5F7770((uint32_t *)(a1 + 4028), 0);
  *(uint32_t *)(a1 + 4032) = 0;
  *(uint32_t *)(a1 + 4036) = 0;
  *(uint32_t *)(a1 + 4040) = 0;
  *(uint32_t *)(a1 + 4044) = 0;
  *(uint32_t *)(a1 + 4048) = 0;
  *(uint32_t *)(a1 + 4052) = 0;
  *(uint32_t *)(a1 + 4056) = 0;
  *(uint32_t *)(a1 + 4060) = 0;
  *(uint32_t *)(a1 + 4064) = 0;
  sub_5F7770((uint32_t *)(a1 + 4064), 0);
  *(uint32_t *)(a1 + 4068) = 0;
  *(uint32_t *)(a1 + 4072) = 0;
  *(uint32_t *)(a1 + 4076) = 0;
  *(uint32_t *)(a1 + 4080) = 0;
  *(uint32_t *)(a1 + 4084) = 0;
  *(uint32_t *)(a1 + 4088) = 0;
  *(uint32_t *)(a1 + 4092) = 0;
  *(uint32_t *)(a1 + 4096) = 0;
  *(uint32_t *)(a1 + 4100) = 0;
  sub_5F7770((uint32_t *)(a1 + 4100), 0);
  *(uint32_t *)(a1 + 4104) = 0;
  sub_5F7770((uint32_t *)(a1 + 4104), 0);
  *(uint32_t *)(a1 + 4132) = 0;
  *(uint32_t *)(a1 + 4136) = 0;
  *(uint32_t *)(a1 + 4140) = 0;
  self->m_flag1030 = false;
  self->m_flag1031 = false;
  *(uint32_t *)(a1 + 4148) = -1;
  *(uint32_t *)(a1 + 4152) = 0;
  *(uint32_t *)(a1 + 4156) = 0;
  self->m_isAttacked = false;
  *(uint32_t *)(a1 + 4164) = 0;
  *(uint32_t *)(a1 + 4168) = 0;
  *(uint32_t *)(a1 + 4172) = 0;
  *(uint32_t *)(a1 + 4176) = 0;
  *(uint32_t *)(a1 + 4180) = 0;
  *(uint32_t *)(a1 + 4184) = 0;
  *(uint32_t *)(a1 + 4188) = 0;
  *(uint32_t *)(a1 + 4192) = 0;
  *(uint32_t *)(a1 + 4196) = 0;
  *(uint32_t *)(a1 + 4200) = 0;
  *(uint32_t *)(a1 + 4204) = 0;
  *(uint32_t *)(a1 + 4208) = 0;
  *(uint32_t *)(a1 + 4212) = 0;
  *(uint32_t *)(a1 + 4216) = 0;
  *(uint32_t *)(a1 + 4220) = 0;
  *(uint32_t *)(a1 + 4224) = 0;
  *(uint32_t *)(a1 + 4228) = 0;
  *(uint32_t *)(a1 + 4232) = 0;
  *(uint8_t *)(a1 + 4236) = 0;
  *(uint32_t *)(a1 + 4240) = 0;
  sub_5F76C0((uint32_t *)(a1 + 4240), 0);
  *(uint32_t *)(a1 + 4244) = 0;
  sub_5F76C0((uint32_t *)(a1 + 4244), 0);
  self->m_targetVehicleHandle.ptr = nullptr;
  sub_6567A0(reinterpret_cast<uint32_t *>(&self->m_targetVehicleHandle), 0);
  self->m_vehicleInteractFlags = 0;
  *(uint32_t *)(a1 + 4256) = 0;
  sub_5F76C0((uint32_t *)(a1 + 4256), 0);
  *(uint32_t *)(a1 + 4260) = 0;
  *(uint32_t *)(a1 + 4264) = 0;
  *(uint32_t *)(a1 + 4268) = 0;
  *(uint32_t *)(a1 + 4280) = 0;
  *(uint32_t *)(a1 + 4284) = 0;
  self->m_pathLoop = 0;
  self->m_pathReverse = false;
  self->m_pathCombat = false;
  *(uint8_t *)(a1 + 4294) = 0;
  *(uint8_t *)(a1 + 4295) = 0;
  self->m_navMeshProfile = 0;
  *(uint32_t *)(a1 + 4300) = -1;
  *(uint32_t *)(a1 + 4304) = 0;
  self->m_pathWaitTime = 0;
  *(uint32_t *)(a1 + 4312) = 0;
  *(uint32_t *)(a1 + 4324) = 0;
  *(uint32_t *)(a1 + 4320) = 0;
  *(uint32_t *)(a1 + 4316) = 0;
  *(uint32_t *)(a1 + 4328) = 0;
  *(uint32_t *)(a1 + 4332) = 0;
  *(uint32_t *)(a1 + 4336) = 0;
  self->m_distanceTolerance = 0;
  *(uint32_t *)(a1 + 4344) = 0;
  *(uint32_t *)(a1 + 4348) = 0;
  sub_8F61F0((uint32_t *)(a1 + 4352), (int)(uintptr_t)("RioTransformation"));
  *(uint32_t *)(a1 + 4840) = 0;
  *(uint32_t *)(a1 + 4844) = 0;
  *(uint32_t *)(a1 + 4848) = 0;
  *(uint32_t *)(a1 + 4852) = 0;
  *(uint8_t *)(a1 + 4856) = 0;
  sub_AB7AC0(&markerTemplateId, (glf::Self *)"Marker");
  sub_C16270(a1 + 4352, static_cast<int>(reinterpret_cast<uintptr_t>(&markerTemplateId)));
  g4_std::string::Destroy(&markerTemplateId.m_name);
  *(uint8_t *)(a1 + 4860) = 0;
  *(uint8_t *)(a1 + 4878) = 0;
  *(uint8_t *)(a1 + 4879) = 0;
  self->m_ragdollInstance = nullptr;
  std::memset(self->m_pad1314, 0, sizeof(self->m_pad1314));
  self->m_explosionImpulse = {0.0f, 0.0f, 0.0f};
  self->m_ragdollImpulseDuration = 0.0f;
  self->m_ragdollImpulseTimer = 0.0f;
  self->m_field1368[0] = 0;
  self->m_field1368[1] = 0xFFFFFFFFu;
  self->m_flag1370 = false;
  self->m_physicsRagdoll.data = reinterpret_cast<char *>(&dword_213B814);
  self->m_flag1371 = false;
  self->m_flag1372 = false;
  aiController = sub_4EBBF0(0x18Cu, 1);
  sub_A6D180(reinterpret_cast<int *>(static_cast<uintptr_t>(aiController)), a1);
  self->m_aiController = reinterpret_cast<AIController *>(static_cast<uintptr_t>(aiController));
  sub_67E990(reinterpret_cast<uint32_t *>(&self->m_nearbyCover), 0);
  defaultCoverState.field00 = 0;
  defaultCoverState.field04 = 0;
  defaultCoverState.field08 = 0;
  defaultCoverState.field0C = -1;
  defaultCoverState.field10 = 3;
  defaultCoverState.field14 = 0;
  defaultCoverState.handle1C = 0;
  sub_67E990(&defaultCoverState.handle1C, 0);
  for ( int i = 0; i < 9; ++i )
    defaultCoverState.field20[i] = 0;
  for ( int i = 0; i < 6; ++i )
    defaultCoverState.field4C[i] = 0;
  sub_67E990(&defaultCoverState.handle1C, 0);
  *(uint32_t *)(a1 + 2052) = -1;
  *(uint32_t *)(a1 + 2028) = static_cast<uint32_t>(defaultCoverState.field00);
  *(uint32_t *)(a1 + 2032) = static_cast<uint32_t>(defaultCoverState.field04);
  *(uint32_t *)(a1 + 2036) = static_cast<uint32_t>(defaultCoverState.field08);
  *(uint32_t *)(a1 + 2040) = static_cast<uint32_t>(defaultCoverState.field0C);
  *(uint32_t *)(a1 + 2044) = static_cast<uint32_t>(defaultCoverState.field10);
  *(uint32_t *)(a1 + 2048) = static_cast<uint32_t>(defaultCoverState.field14);
  defaultCoverState.field44 = -1;
  defaultCoverState.field48 = -1;
  defaultCoverState.field18 = -1;
  defaultCoverState.field64 = 0;
  defaultCoverState.field68 = 0;
  defaultCoverState.flag6C = 0;
  sub_67E990((uint32_t *)(a1 + 2056), static_cast<int>(defaultCoverState.handle1C));
  for ( int i = 0; i < 9; ++i )
    *(uint32_t *)(a1 + 2060 + 4 * i) = static_cast<uint32_t>(defaultCoverState.field20[i]);
  *(uint32_t *)(a1 + 2096) = static_cast<uint32_t>(defaultCoverState.field44);
  *(uint32_t *)(a1 + 2100) = static_cast<uint32_t>(defaultCoverState.field48);
  for ( int i = 0; i < 6; ++i )
    *(uint32_t *)(a1 + 2104 + 4 * i) = static_cast<uint32_t>(defaultCoverState.field4C[i]);
  *(uint32_t *)(a1 + 2128) = static_cast<uint32_t>(defaultCoverState.field64);
  *(uint32_t *)(a1 + 2132) = static_cast<uint32_t>(defaultCoverState.field68);
  *(uint8_t *)(a1 + 2136) = defaultCoverState.flag6C;
  sub_67E990(&defaultCoverState.handle1C, 0);
  self->m_isInCover = false;
  *(uint8_t *)(a1 + 1969) = 0;
  *(uint8_t *)(a1 + 1970) = 0;
  *(uint8_t *)(a1 + 1971) = 1;
  *(uint32_t *)(a1 + 1972) = 4;
  sub_8E9610();
  sub_C11040(self);
  *(uint32_t *)(a1 + 992) = dword_20D58C4;
}

// Binary VA: 0x9ad590
int sub_9AD590(int a1, int a2)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1)))
      Character(reinterpret_cast<const char *>(static_cast<uintptr_t>(a2)));
  return dword_20D58C4;
}

// Binary VA: 0x9af650 (regparm(eax): eax = Character*; Character::SpawnWaterSplashVfx)
uint32_t * sub_9AF650(int *characterWords)
{
    uint32_t *sceneNodeRef = nullptr;
    G4Vec3f pos = GetObjectWorldPos(characterWords);
    const int vfxId = characterWords[988];
    uint32_t *vfxMgr = GetVfxManager();
    uint32_t spawnedHandle = 0;
    sub_7B30D0(
        &spawnedHandle,
        static_cast<int>(reinterpret_cast<uintptr_t>(vfxMgr)),
        vfxId,
        reinterpret_cast<uint32_t *>(&pos),
        static_cast<int>(reinterpret_cast<uintptr_t>(characterWords)),
        &sceneNodeRef,
        0);
    sub_5F7820(reinterpret_cast<uint32_t *>(characterWords + 986), static_cast<int>(spawnedHandle));
    sub_5F7820(&spawnedHandle, 0);
    return sub_5EDFE0(&sceneNodeRef);
}

// Binary VA: 0x9afc10 (Character::ApplyBurnedMaterialAndDeathVfx)
int32_t sub_9AFC10(uint32_t *characterRaw)
{
    auto *character = reinterpret_cast<Character *>(characterRaw);
    character->m_charStateFlagsLo = (character->m_charStateFlagsLo & 0xFFFFCFFFu) | 0x00002000u;

    const int deathVfxId = static_cast<int>(characterRaw[604]);
    uint32_t *vfxMgr = GetVfxManager();
    if (sub_78CBA0(static_cast<int>(reinterpret_cast<uintptr_t>(vfxMgr)), deathVfxId))
    {
        uint32_t *sceneNodeRef = nullptr;
        G4Vec3f pos = GetObjectWorldPos(character);
        const int vfxId = static_cast<int>(characterRaw[604]);
        uint32_t spawnedHandle = 0;
        sub_7B30D0(
            &spawnedHandle,
            static_cast<int>(reinterpret_cast<uintptr_t>(GetVfxManager())),
            vfxId,
            reinterpret_cast<uint32_t *>(&pos),
            static_cast<int>(reinterpret_cast<uintptr_t>(character)),
            &sceneNodeRef,
            0);
        sub_5F7820(&spawnedHandle, 0);
        sub_5EDFE0(&sceneNodeRef);
    }

    void *sceneNode = reinterpret_cast<void *>(static_cast<uintptr_t>(G4_VCALL<uint32_t>(character, 168)));
    uint32_t *material = nullptr;
    VCallSret(&material, sceneNode, 156, 0);
    if (material != nullptr)
    {
        const uint32_t matNamePtr = material[9];
        const char *matName = (matNamePtr != 0)
                                  ? reinterpret_cast<const char *>(static_cast<uintptr_t>(matNamePtr) + 4u)
                                  : nullptr;
        if (std::strstr(matName, "char_") == nullptr)
        {
            void *sceneNode2 = reinterpret_cast<void *>(static_cast<uintptr_t>(G4_VCALL<uint32_t>(character, 168)));
            uint32_t *altMaterial = nullptr;
            VCallSret(&altMaterial, sceneNode2, 156, 1);
            if (altMaterial != nullptr)
                __sync_add_and_fetch(reinterpret_cast<volatile int32_t *>(altMaterial), 1);
            uint32_t *oldMaterial = material;
            material = altMaterial;
            ReleaseGlitchMaterial(oldMaterial);
            ReleaseGlitchMaterial(altMaterial);
        }

        if (reinterpret_cast<uintptr_t>(characterRaw) != static_cast<uintptr_t>(sub_8F0680()))
        {
            auto *matRenderer = reinterpret_cast<const glitch::video::CMaterialRenderer::Self *>(
                static_cast<uintptr_t>(material[1]));
            auto *techNameEntry = reinterpret_cast<uint32_t *>(
                glitch::core::detail::SSharedStringHeapEntry::SData::get(
                    reinterpret_cast<glitch::core::detail::SSharedStringHeapEntry::SData::Self *>(
                        const_cast<char *>("L1_----_Al_----_----_----_Dm")),
                    nullptr));
            const int8_t techId = static_cast<int8_t>(glitch::video::CMaterialRenderer::getTechniqueID(
                matRenderer,
                reinterpret_cast<const glitch::core::SSharedString::Self *>(&techNameEntry)));
            if (techNameEntry != nullptr &&
                __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(techNameEntry), -1) == 1)
            {
                glitch::core::detail::SSharedStringHeapEntry::SData::release(
                    reinterpret_cast<const char **>(techNameEntry));
            }
            if (techId != -1)
                reinterpret_cast<uint8_t *>(material)[8] = static_cast<uint8_t>(techId);
        }

        ReleaseGlitchMaterial(material);
    }
    return 0;
}

// Binary VA: 0x9b0440 (Character::UseCarRepairKitItem)
int sub_9B0440(int characterAddr)
{
    if (characterAddr != sub_8F0680())
        return 0;

    int *invMgr = GetInventoryManager();
    if (sub_5B7F30(static_cast<int>(reinterpret_cast<uintptr_t>(invMgr)), 8) <= 0)
        return 0;

    const int playerAddr = sub_8F0680();
    const int vehAddr = G4_VCALL<int>(reinterpret_cast<void *>(static_cast<uintptr_t>(playerAddr)), 456);
    if (vehAddr == 0)
        return 0;

    const int32_t curHp = reinterpret_cast<const G4SecureInt32 *>(static_cast<uintptr_t>(vehAddr) + 288u)->GetRawValue();
    const int32_t maxHp = reinterpret_cast<const G4SecureInt32 *>(static_cast<uintptr_t>(vehAddr) + 280u)->GetRawValue();
    if (curHp >= maxHp)
        return 0;

    sub_87B210(vehAddr, 0);
    sub_8F3C20(sub_8F0680(), 75, 1);
    PlayOneShotSfx("sfx_car_health");

    uint32_t *sceneNodeRef = nullptr;
    G4Vec3f vehPos = GetObjectWorldPos(reinterpret_cast<void *>(static_cast<uintptr_t>(vehAddr)));
    uint32_t spawnedVfx = 0;
    sub_7B30D0(
        &spawnedVfx,
        static_cast<int>(reinterpret_cast<uintptr_t>(GetVfxManager())),
        120,
        reinterpret_cast<uint32_t *>(&vehPos),
        vehAddr,
        &sceneNodeRef,
        0);
    sub_5F7820(&spawnedVfx, 0);
    sub_5EDFE0(&sceneNodeRef);
    return 1;
}

// Binary VA: 0x9b0890 (Character::EnsureWaterSplashVfx)
int * sub_9B0890(int *characterWords, int vfxId)
{
    auto *playerWords = reinterpret_cast<int *>(static_cast<uintptr_t>(sub_8F0680()));
    if (playerWords != characterWords)
        return playerWords;

    if (vfxId != -1)
    {
        uint32_t *vfxMgr = GetVfxManager();
        if (sub_78CBA0(static_cast<int>(reinterpret_cast<uintptr_t>(vfxMgr)), vfxId))
            playerWords[988] = vfxId;
    }

    auto *activeVfx = reinterpret_cast<int *>(static_cast<uintptr_t>(characterWords[986]));
    if (activeVfx == nullptr)
        return reinterpret_cast<int *>(sub_9AF650(characterWords));

    if (activeVfx[9] != characterWords[988])
    {
        sub_7B1980(reinterpret_cast<uint32_t *>(activeVfx));
        sub_5F7820(reinterpret_cast<uint32_t *>(characterWords + 986), 0);
        activeVfx = reinterpret_cast<int *>(static_cast<uintptr_t>(characterWords[986]));
        if (activeVfx == nullptr)
            return reinterpret_cast<int *>(sub_9AF650(characterWords));
    }
    return activeVfx;
}

// Binary VA: 0x9b09e0 (Character::UpdateWaterSplashVfx)
void sub_9B09E0(int *characterWords)
{
    auto *character = reinterpret_cast<Character *>(characterWords);
    if (IsCharacterInDeepWaterOrUnavailable(character))
    {
        if (characterWords[986] != 0)
        {
            sub_7B1980(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(characterWords[986])));
            sub_5F7820(reinterpret_cast<uint32_t *>(characterWords + 986), 0);
        }
        return;
    }

    if (characterWords[986] == 0)
    {
        const int curVfxId = characterWords[988];
        uint32_t *vfxMgr = GetVfxManager();
        if (!sub_78CBA0(static_cast<int>(reinterpret_cast<uintptr_t>(vfxMgr)), curVfxId))
        {
            if (sub_78CBA0(sub_655B00(), 0xD3))
                characterWords[988] = 211;
        }
        sub_9B0890(characterWords, -1);
    }
}

// ----------------------------------------------------------------------------
// Function: sub_9B1230  (binary VA: 0x9b1230)
// Original: sub_9B1230
// ----------------------------------------------------------------------------
int sub_9B1230(int a1)
{
  return sub_9B1240(a1 - 12);
}

// ----------------------------------------------------------------------------
// Function: sub_9B1240  (binary VA: 0x9b1240)
// Original: sub_9B1240
// ----------------------------------------------------------------------------
void g4_Character_DestroyOwnFields(Character *self)
{
  const int a1 = static_cast<int>(reinterpret_cast<uintptr_t>(self));
  int v1;
  uint32_t *v2;
  int v3;
  int v4;
  void *v5;
  int v6;
  int v7;
  void *v8;
  uint32_t **v9;
  vox::EmitterHandle::Self *v10;
  vox::EmitterHandle::Self *v11;
  vox::EmitterHandle::Self *v12;
  vox::EmitterHandle::Self *v13;
  vox::EmitterHandle::Self *v14;
  vox::EmitterHandle::Self *v15;
  vox::EmitterHandle::Self *v16;
  vox::EmitterHandle::Self *v17;
  int v18;
  uint32_t *v19;
  uint32_t *v20;
  void *v21;
  glitch::video::CMaterial::Self **v22;
  glitch::video::CMaterial::Self **v23;
  glitch::video::CMaterial::Self *v24;
  bool v25;
  volatile int32_t **v26;
  volatile int32_t **v27;
  uint32_t *v28;
  uint32_t *v29;
  void *v30;
  int v31;
  int v32;
  int v33;
  void *v34;
  int v35;
  int v36;
  int v37;
  int v38;
  vox::EmitterHandle::Self *v40;
  vox::EmitterHandle::Self *v41;
  vox::EmitterHandle::Self *v42;
  vox::EmitterHandle::Self *v43;

  v1 = a1;
  v2 = *(uint32_t **)(a1 + 600);
  if ( v2 != nullptr )
    sub_97BFB0(v2, nullptr, nullptr);
  v3 = *(uint32_t *)(a1 + 1132);
  if ( v3 != 0 )
  {
    (*(void (**)(uint32_t))(*(uint32_t *)v3 + 12))(*(uint32_t *)(a1 + 1132));
    v4 = *(uint32_t *)(a1 + 1132);
    if ( v4 != 0 )
      (*(void (**)(uint32_t))(*(uint32_t *)v4 + 4))(*(uint32_t *)(a1 + 1132));
    *(uint32_t *)(a1 + 1132) = 0;
  }
  v5 = *(void **)(a1 + 1148);
  if ( v5 != nullptr )
  {
    sub_A6D490(*(uint32_t *)(a1 + 1148));
    opDelete(v5);
  }
  v6 = *(uint32_t *)(a1 + 1836);
  *(uint32_t *)(a1 + 1148) = 0;
  if ( v6 != 0 )
    G4_VCALL<void>(v6, 4);
  v7 = *(uint32_t *)(a1 + 4880);
  *(uint32_t *)(a1 + 1836) = 0;
  if ( v7 != 0 )
    G4_VCALL<void>(v7, 4);
  v8 = *(void **)(a1 + 3960);
  *(uint32_t *)(a1 + 4880) = 0;
  if ( v8 != nullptr )
    opDelete(v8);
  *(uint32_t *)(a1 + 3960) = 0;
  v9 = (uint32_t **)(a1 + 4944);
  sub_93F620(a1);
  g4_std::string::Destroy(a1 + 4944);
  do
    sub_5EDFE0(--v9);
  while ( (uint32_t **)(a1 + 4884) != v9 );
  sub_8DD350((uint32_t *)(a1 + 4352));
  sub_5F76C0((uint32_t *)(a1 + 4256), 0);
  sub_6567A0((uint32_t *)(a1 + 4248), 0);
  sub_5F76C0((uint32_t *)(a1 + 4244), 0);
  sub_5F76C0((uint32_t *)(a1 + 4240), 0);
  sub_5F7770((uint32_t *)(a1 + 4104), 0);
  sub_5F7770((uint32_t *)(a1 + 4100), 0);
  v10 = *(vox::EmitterHandle::Self **)(a1 + 4088);
  v11 = *(vox::EmitterHandle::Self **)(a1 + 4084);
  if ( v10 != v11 )
  {
    do
    {
      v40 = v11;
      v11 = (vox::EmitterHandle::Self *)((char *)v11 + 4);
      sub_5F7770(v40, 0);
    }
    while ( v10 != v11 );
    v11 = *(vox::EmitterHandle::Self **)(a1 + 4084);
  }
  if ( v11 != nullptr )
    opDelete(v11);
  v12 = *(vox::EmitterHandle::Self **)(a1 + 4076);
  v13 = *(vox::EmitterHandle::Self **)(a1 + 4072);
  if ( v12 != v13 )
  {
    do
    {
      v41 = v13;
      v13 = (vox::EmitterHandle::Self *)((char *)v13 + 4);
      sub_5F7770(v41, 0);
    }
    while ( v12 != v13 );
    v13 = *(vox::EmitterHandle::Self **)(a1 + 4072);
  }
  if ( v13 != nullptr )
    opDelete(v13);
  sub_5F7770((uint32_t *)(a1 + 4064), 0);
  v14 = *(vox::EmitterHandle::Self **)(a1 + 4052);
  v15 = *(vox::EmitterHandle::Self **)(a1 + 4048);
  if ( v14 != v15 )
  {
    do
    {
      v42 = v15;
      v15 = (vox::EmitterHandle::Self *)((char *)v15 + 4);
      sub_5F7770(v42, 0);
    }
    while ( v14 != v15 );
    v15 = *(vox::EmitterHandle::Self **)(a1 + 4048);
  }
  if ( v15 != nullptr )
    opDelete(v15);
  v16 = *(vox::EmitterHandle::Self **)(a1 + 4040);
  v17 = *(vox::EmitterHandle::Self **)(a1 + 4036);
  if ( v16 != v17 )
  {
    do
    {
      v43 = v17;
      v17 = (vox::EmitterHandle::Self *)((char *)v17 + 4);
      sub_5F7770(v43, 0);
    }
    while ( v16 != v17 );
    v17 = *(vox::EmitterHandle::Self **)(a1 + 4036);
  }
  if ( v17 != nullptr )
    opDelete(v17);
  sub_5F7770((uint32_t *)(a1 + 4028), 0);
  vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)(a1 + 3996));
  g4_std::Rb_tree_int_pair_int_const_vox_E_4b705c::M_erase(
    a1 + 3972,
    *(uint32_t **)(a1 + 3980));
  sub_5F7820((uint32_t *)(a1 + 3948), 0);
  v18 = *(uint32_t *)(a1 + 3944);
  if ( v18 != 0 )
    sub_5459F0(a1 + 3944, v18 + 4);
  *(uint32_t *)(a1 + 3944) = 0;
  sub_5F7820((uint32_t *)(a1 + 3940), 0);
  if ( *(uint32_t *)(a1 + 3912) != 0 )
    sub_4EB870(*(uint32_t *)(a1 + 3912));
  sub_5EDFE0((uint32_t **)(a1 + 3856));
  sub_5EDFE0((uint32_t **)(a1 + 3852));
  sub_6567A0((uint32_t *)(a1 + 3788), 0);
  sub_6567A0((uint32_t *)(a1 + 3784), 0);
  v19 = *(uint32_t **)(a1 + 3700);
  v20 = *(uint32_t **)(a1 + 3696);
  if ( v19 != v20 )
  {
    do
    {
      v21 = (void *)(*v20 - 12);
      if ( v21 != &unk_20D3E6C && __sync_fetch_and_add((volatile int32_t *)(*v20 - 4), 0xFFFFFFFF) <= 0 )
        gll_operator_delete_arr((int)(uintptr_t)(v21));
      ++v20;
    }
    while ( v19 != v20 );
    v20 = *(uint32_t **)(a1 + 3696);
  }
  if ( v20 != nullptr )
    sub_4EB870((int)(uintptr_t)(v20));
  sub_5F76C0((uint32_t *)(a1 + 3556), 0);
  if ( *(uint32_t *)(a1 + 3520) != 0 )
    sub_4EB870(*(uint32_t *)(a1 + 3520));
  g4_std::string::Destroy(a1 + 3408);
  sub_6567A0((uint32_t *)(a1 + 3232), 0);
  g4_std::string::Destroy(a1 + 3168);
  if ( *(uint32_t *)(a1 + 3156) != 0 )
    sub_4EB870(*(uint32_t *)(a1 + 3156));
  v22 = *(glitch::video::CMaterial::Self ***)(a1 + 3144);
  if ( *(glitch::video::CMaterial::Self ***)(a1 + 3148) != v22 )
  {
    v23 = *(glitch::video::CMaterial::Self ***)(a1 + 3148);
    do
    {
      v24 = *v22;
      if ( *v22 != nullptr )
      {
        v25 = *(uint32_t *)v24 == 2;
        _mm_mfence();
        if ( v25 )
          glitch::video::CMaterial::removeFromRootSceneNode(v24);
        if ( __sync_fetch_and_add((volatile int32_t *)v24, 0xFFFFFFFF) == 1 )
        {
          glitch::video::CMaterial::Destroy(v24);
          gll_operator_delete_arr((int)(uintptr_t)(v24));
        }
      }
      ++v22;
    }
    while ( v23 != v22 );
    v1 = a1;
    v22 = *(glitch::video::CMaterial::Self ***)(a1 + 3144);
  }
  if ( v22 != nullptr )
    sub_4EB870((int)(uintptr_t)(v22));
  reinterpret_cast<CharacterAnimBlender *>(static_cast<uintptr_t>(v1 + 3016))->CharacterAnimBlender::~CharacterAnimBlender();
  sub_8E8770((uint32_t *)(v1 + 2944));
  g4_std::string::Destroy(v1 + 2876);
  sub_5F76C0((uint32_t *)(v1 + 2848), 0);
  v28 = *(uint32_t **)(v1 + 2560);
  v29 = *(uint32_t **)(v1 + 2556);
  *(uint32_t *)(v1 + 2776) = (uint32_t)(uintptr_t)(&off_2055870);
  *(uint32_t *)(v1 + 2768) = (uint32_t)(uintptr_t)(&off_2055870);
  *(uint32_t *)(v1 + 2760) = (uint32_t)(uintptr_t)(&off_2055870);
  *(uint32_t *)(v1 + 2704) = (uint32_t)(uintptr_t)(&off_2055870);
  *(uint32_t *)(v1 + 2540) = (uint32_t)(uintptr_t)(&off_204A1F0);
  if ( v28 != v29 )
  {
    do
    {
      v30 = (void *)v29[12];
      *v29 = (uint32_t)(uintptr_t)(&off_204A200);
      if ( v30 != nullptr )
        opDelete(v30);
      v29 += 29;
    }
    while ( v28 != v29 );
    v29 = *(uint32_t **)(v1 + 2556);
  }
  if ( v29 != nullptr )
    opDelete(v29);
  g4_std::string::Destroy(v1 + 2552);
  g4_std::string::Destroy(v1 + 2548);
  g4_std::string::Destroy(v1 + 2504);
  sub_5F76C0((uint32_t *)(v1 + 2496), 0);
  sub_5F76C0((uint32_t *)(v1 + 2312), 0);
  sub_5F76C0((uint32_t *)(v1 + 2296), 0);
  if ( *(uint32_t *)(v1 + 2280) != 0 )
    opDelete(*(void **)(v1 + 2280));
  v31 = *(uint32_t *)(v1 + 2184);
  if ( v31 != 0 )
    sub_5459F0(v1 + 2184, v31 + 16);
  v32 = *(uint32_t *)(v1 + 2152);
  *(uint32_t *)(v1 + 2184) = 0;
  if ( v32 != 0 )
    sub_4EB870(v32);
  if ( *(uint32_t *)(v1 + 2140) != 0 )
    sub_4EB870(*(uint32_t *)(v1 + 2140));
  sub_67E990((uint32_t *)(v1 + 2056), 0);
  sub_67E990((uint32_t *)(v1 + 2024), 0);
  sub_6567A0((uint32_t *)(v1 + 1844), 0);
  sub_6567A0((uint32_t *)(v1 + 1840), 0);
  sub_8DF1B0((uint32_t *)(v1 + 1276));
  v33 = *(uint32_t *)(v1 + 1204);
  if ( v33 != 0 )
    sub_5459F0(v1 + 1204, v33 + 80);
  v34 = *(void **)(v1 + 1192);
  *(uint32_t *)(v1 + 1204) = 0;
  if ( v34 != nullptr )
    opDelete(v34);
  sub_5F76C0((uint32_t *)(v1 + 1160), 0);
  g4_std::string::Destroy(v1 + 1156);
  v35 = *(uint32_t *)(v1 + 1144);
  if ( v35 != 0 )
    sub_5459F0(v1 + 1144, v35 + 16);
  *(uint32_t *)(v1 + 1144) = 0;
  sub_6567A0((uint32_t *)(v1 + 1140), 0);
  sub_6567A0((uint32_t *)(v1 + 1136), 0);
  sub_5F7770((uint32_t *)(v1 + 1128), 0);
  sub_5F7770((uint32_t *)(v1 + 1124), 0);
  sub_5F7770((uint32_t *)(v1 + 1120), 0);
  sub_5EDFE0((uint32_t **)(v1 + 976));
  sub_5EDFE0((uint32_t **)(v1 + 972));
  (void)v36;
  (void)v37;
  (void)v38;
}

// Binary VA: 0x9b1240
int sub_9B1240(int a1)
{
  reinterpret_cast<Character *>(static_cast<uintptr_t>(a1))->Character::~Character();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9B1B60  (binary VA: 0x9b1b60)
// Original: sub_9B1B60
// ----------------------------------------------------------------------------
int sub_9B1B60(int a1)
{
  return ((sub_9B1B70((void *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_9B1B70  (binary VA: 0x9b1b70)
// Original: sub_9B1B70
// ----------------------------------------------------------------------------
void sub_9B1B70(void *a1)
{
  static_cast<Character *>(a1)->Character::~Character();
  opDelete(a1);
}

// Binary VA: 0x9b4460 (Character::NavigateToPointIfNeeded)
uint8_t sub_9B4460(int characterAddr, float *targetPos, int moveMode, int tolerance, uint8_t flag, int pathType)
{
    auto *charBytes = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(characterAddr));
    if (ShouldRecomputeVehiclePath(charBytes))
        return static_cast<uint8_t>(reinterpret_cast<uintptr_t>(
            sub_9B3800(characterAddr, targetPos, moveMode, tolerance, flag, pathType)));

    float posCopy[3]{targetPos[0], targetPos[1], targetPos[2]};
    const uint8_t updated = sub_986600(characterAddr, posCopy);
    if (updated == 0)
        return static_cast<uint8_t>(reinterpret_cast<uintptr_t>(
            sub_9B3800(characterAddr, targetPos, moveMode, tolerance, flag, pathType)));
    return updated;
}

// Binary VA: 0x9b4550 (Character::UpdateVehicleStopNearTarget)
void sub_9B4550(int characterAddr)
{
    auto *character = reinterpret_cast<Character *>(static_cast<uintptr_t>(characterAddr));
    auto *charBytes = reinterpret_cast<uint8_t *>(character);
    auto *charWords = reinterpret_cast<uint32_t *>(character);

    auto applyBrakeAndStopIfSlow = [&](bool clearFailedFlag) {
        if (character->m_vehicle == nullptr)
            return;
        G4_VCALL<void>(character->m_vehicle, 444, kUnitFloatBits);
        const float speed = static_cast<float>(G4_VCALL<long double>(character->m_vehicle, 216));
        if (speed <= 1.0f)
        {
            charWords[271] = 0;
            if (clearFailedFlag)
                charBytes[997] = 0;
        }
    };

    if (charBytes[997] != 0)
    {
        applyBrakeAndStopIfSlow(true);
        return;
    }

    void *target = character->m_combatTarget;
    if (target == nullptr)
        return;

    const uint32_t targetVeh = G4_VCALL<uint32_t>(target, 456);
    if (targetVeh != 0 && targetVeh == charWords[946])
    {
        applyBrakeAndStopIfSlow(false);
        return;
    }

    const G4Vec3f myPos = GetObjectWorldPos(character);
    const G4Vec3f myPos2 = GetObjectWorldPos(character);
    const G4Vec3f tgtPos = GetObjectWorldPos(target);
    float toTarget[3]{tgtPos.x - myPos2.x, tgtPos.y - myPos2.y, tgtPos.z - myPos2.z};
    float *unitDir = sub_5ED3D0(toTarget);

    const G4Vec3f curTgtPos = GetObjectWorldPos(target);
    float stopPos[3]{
        curTgtPos.x - unitDir[0] * 600.0f,
        curTgtPos.y - unitDir[1] * 600.0f,
        myPos.z,
    };

    const float dx = myPos.x - stopPos[0];
    const float dy = myPos.y - stopPos[1];
    if (dy * dy + dx * dx <= 250000.0f)
        applyBrakeAndStopIfSlow(false);
    else
        sub_9B4460(characterAddr, stopPos, 2, 100, 0, 2);
}

// Binary VA: 0x9b47f0 (Character::UpdateVehicleChaseTarget)
char sub_9B47F0(int characterAddr)
{
    auto *character = reinterpret_cast<Character *>(static_cast<uintptr_t>(characterAddr));
    auto *charBytes = reinterpret_cast<uint8_t *>(character);
    auto *charWords = reinterpret_cast<uint32_t *>(character);

    void *target = character->m_combatTarget;
    const int targetAddr = static_cast<int>(reinterpret_cast<uintptr_t>(target));
    uint32_t resolvedTarget = 0;

    if (IsVehicleObject(target))
    {
        resolvedTarget = static_cast<uint32_t>(targetAddr);
    }
    else if (charBytes[189] != 0 &&
             sub_8F0680() == targetAddr &&
             static_cast<uint8_t>(reinterpret_cast<WantedLevelManager *>(sub_548DD0())->DoesCurrentLevelRamTarget()) != 0)
    {
        resolvedTarget = static_cast<uint32_t>(targetAddr);
    }
    else
    {
        const uint8_t isChar = static_cast<uint8_t>(sub_5ECA00(targetAddr));
        if (isChar == 0)
        {
            charWords[271] = 7;
            return 0;
        }
        resolvedTarget = G4_VCALL<uint32_t>(target, 456);
    }

    if (resolvedTarget == 0 || resolvedTarget == charWords[946])
    {
        charWords[271] = 7;
        return static_cast<char>(resolvedTarget);
    }

    G4Vec3f tgtPos = GetObjectWorldPos(reinterpret_cast<void *>(static_cast<uintptr_t>(resolvedTarget)));
    return static_cast<char>(sub_9B4460(characterAddr, &tgtPos.x, 2, 100, 0, 2));
}

// Binary VA: 0x9b49d0 (Character::UpdateVehicleFlankPursuit)
void sub_9B49D0(int characterAddr)
{
    auto *character = reinterpret_cast<Character *>(static_cast<uintptr_t>(characterAddr));
    auto *charWords = reinterpret_cast<uint32_t *>(character);

    void *target = character->m_combatTarget;
    if (target == nullptr)
        return;

    const G4Vec3f tgtPos = GetObjectWorldPos(target);
    const G4Vec3f myPos = GetObjectWorldPos(character);
    if (DistanceSq3D(myPos, tgtPos) > 4000000.0f)
    {
        G4Vec3f goalPos = GetObjectWorldPos(target);
        sub_9B4460(characterAddr, &goalPos.x, 2, 100, 0, 2);
        return;
    }

    float sideDir[3]{};
    VCallSret(sideDir, target, 292);
    if (charWords[271] == 2u)
    {
        sideDir[0] = -sideDir[0];
        sideDir[1] = -sideDir[1];
        sideDir[2] = -sideDir[2];
    }

    float fwdDir[3]{};
    VCallSret(fwdDir, target, 296);
    const G4Vec3f curTgtPos = GetObjectWorldPos(target);
    G4Vec3f flankGoal{
        (sideDir[0] * 250.0f + curTgtPos.x) - fwdDir[0] * 150.0f,
        (sideDir[1] * 250.0f + curTgtPos.y) - fwdDir[1] * 150.0f,
        (sideDir[2] * 250.0f + curTgtPos.z) - fwdDir[2] * 150.0f,
    };

    const G4Vec3f curMyPos = GetObjectWorldPos(character);
    if (DistanceSq3D(curMyPos, flankGoal) > 250000.0f)
    {
        sub_9B4460(characterAddr, &flankGoal.x, 2, 100, 0, 2);
        return;
    }

    const uint32_t targetVeh = G4_VCALL<uint32_t>(target, 456);
    if (targetVeh == 0 ||
        targetVeh == charWords[946] ||
        static_cast<float>(G4_VCALL<long double>(reinterpret_cast<void *>(static_cast<uintptr_t>(targetVeh)), 216)) <= 1.0f)
    {
        charWords[271] = 0;
    }
    else
    {
        G4Vec3f vehPos = GetObjectWorldPos(reinterpret_cast<void *>(static_cast<uintptr_t>(targetVeh)));
        sub_9B4460(characterAddr, &vehPos.x, 2, 100, 0, 2);
    }
}

// Binary VA: 0x9b4eb0 (Character::UpdateVehicleInterceptPursuit)
char sub_9B4EB0(int characterAddr)
{
    auto *character = reinterpret_cast<Character *>(static_cast<uintptr_t>(characterAddr));
    auto *charWords = reinterpret_cast<uint32_t *>(character);

    void *target = character->m_combatTarget;
    const int targetAddr = static_cast<int>(reinterpret_cast<uintptr_t>(target));
    uint32_t checkVeh = 0;
    if (sub_5ECA00(targetAddr))
    {
        checkVeh = G4_VCALL<uint32_t>(target, 456);
    }
    else
    {
        if (target == nullptr)
            return 0;
        if (IsVehicleObject(target))
            checkVeh = static_cast<uint32_t>(targetAddr);
    }

    if (checkVeh != 0 && checkVeh == charWords[946])
    {
        charWords[271] = 3;
        return 0;
    }

    target = character->m_combatTarget;
    if (target == nullptr)
        return 0;

    const G4Vec3f tgtPos = GetObjectWorldPos(target);
    const G4Vec3f myPos = GetObjectWorldPos(character);
    if (DistanceSq3D(myPos, tgtPos) > 4000000.0f)
    {
        G4Vec3f goalPos = GetObjectWorldPos(target);
        sub_9B4460(characterAddr, &goalPos.x, 2, 100, 0, 2);
        return 0;
    }

    float sideDir[3]{};
    VCallSret(sideDir, target, 292);
    if (charWords[271] == 2u)
    {
        sideDir[0] = -sideDir[0];
        sideDir[1] = -sideDir[1];
        sideDir[2] = -sideDir[2];
    }

    float fwdDir[3]{};
    VCallSret(fwdDir, target, 296);
    const G4Vec3f curTgtPos = GetObjectWorldPos(target);
    G4Vec3f interceptGoal{
        (fwdDir[0] * 300.0f + sideDir[0] * 500.0f) + curTgtPos.x,
        (fwdDir[1] * 300.0f + sideDir[1] * 500.0f) + curTgtPos.y,
        (fwdDir[2] * 300.0f + sideDir[2] * 500.0f) + curTgtPos.z,
    };

    const G4Vec3f curMyPos = GetObjectWorldPos(character);
    if (DistanceSq3D(curMyPos, interceptGoal) <= 1000000.0f)
    {
        charWords[271] = 3;
        return 0;
    }

    sub_9B4460(characterAddr, &interceptGoal.x, 2, 100, 0, 2);
    return 0;
}

// Binary VA: 0x9b5340 (Character::NavigateAroundTargetVehicle)
void sub_9B5340(int characterAddr, char preferWalk)
{
    auto *character = reinterpret_cast<Character *>(static_cast<uintptr_t>(characterAddr));
    auto *charBytes = reinterpret_cast<uint8_t *>(character);
    auto *charWords = reinterpret_cast<uint32_t *>(character);

    void *targetObj = reinterpret_cast<void *>(static_cast<uintptr_t>(charWords[1061]));
    if (targetObj == nullptr)
        return;

    G4Vec3f goalPos{0.0f, 0.0f, 0.0f};
    int32_t moveMode = 2;
    int32_t arrivalRadius = 0;
    bool door0Free = true;
    bool door1Free = true;

    const bool isVehWithSceneNode =
        IsVehicleObject(targetObj) && (G4_VCALL<uint32_t>(targetObj, 168) != 0);

    if (!isVehWithSceneNode)
    {
        const int targetAddr = static_cast<int>(reinterpret_cast<uintptr_t>(targetObj));
        if (sub_5ECA00(targetAddr) && G4_VCALL<uint32_t>(targetObj, 168) == 0)
            return;
        goalPos = GetObjectWorldPos(targetObj);
        arrivalRadius = static_cast<int32_t>(charWords[294]);
        moveMode = (preferWalk == 0) ? 2 : 0;
    }
    else
    {
        bool charDrivingRoadVehicle = false;
        if (static_cast<uint8_t>(sub_5EC9B0(charWords)) != 0)
            charDrivingRoadVehicle = (character->m_charStateFlagsLo & 0x800000u) != 0;
        else if (G4_VCALL<uint32_t>(character, 456) != 0 && (character->m_charStateFlagsLo & 0x800u) != 0)
            charDrivingRoadVehicle = (character->m_charStateFlagsLo & 0x800000u) != 0;

        if (charDrivingRoadVehicle)
        {
            goalPos = GetObjectWorldPos(targetObj);
            arrivalRadius = static_cast<int32_t>(charWords[294]);
            moveMode = (preferWalk != 0) ? 1 : 2;
        }
        else if ((reinterpret_cast<const uint8_t *>(targetObj)[1017] & 8u) != 0)
        {
            VCallSret(&goalPos, targetObj, 772, character);
            arrivalRadius = static_cast<int32_t>(charWords[294]);
            moveMode = 2;
        }
        else
        {
            const int vehAddr = static_cast<int>(reinterpret_cast<uintptr_t>(targetObj));
            const uint32_t curDoor = static_cast<uint32_t>(character->m_doorIndex);
            if (!sub_86F5C0(vehAddr, curDoor) ||
                characterAddr != sub_86F590(vehAddr, curDoor) ||
                static_cast<uint8_t>(sub_86F610(reinterpret_cast<uint32_t *>(targetObj), characterAddr, curDoor)) == 0)
            {
                door0Free = (sub_890450(reinterpret_cast<uint32_t *>(targetObj), 0, characterAddr) != 0);
                door1Free = false;
                if (*reinterpret_cast<const int32_t *>(static_cast<const uint8_t *>(targetObj) + 1100) > 1)
                    door1Free = (sub_890450(reinterpret_cast<uint32_t *>(targetObj), 1, characterAddr) != 0);

                if (door0Free)
                    sub_985D20(characterAddr, door1Free ? -2 : 0, reinterpret_cast<uint32_t *>(targetObj));
                else
                    sub_985D20(characterAddr, 1, reinterpret_cast<uint32_t *>(targetObj));
            }

            const uint32_t assignedDoor = static_cast<uint32_t>(character->m_doorIndex);
            if (!sub_86F5C0(vehAddr, assignedDoor) ||
                characterAddr != sub_86F590(vehAddr, assignedDoor) ||
                static_cast<uint8_t>(sub_86F610(reinterpret_cast<uint32_t *>(targetObj), characterAddr, assignedDoor)) == 0 ||
                sub_86F260(vehAddr, assignedDoor) == 0)
            {
                return;
            }

            sub_86F080(static_cast<int>(reinterpret_cast<uintptr_t>(&goalPos)), vehAddr, assignedDoor);
            arrivalRadius = static_cast<int32_t>(charWords[294]);
            moveMode = 2;
        }
    }

    const G4Vec3f myPos = GetObjectWorldPos(character);
    if (DistanceSq3D(myPos, goalPos) <= static_cast<float>(arrivalRadius * arrivalRadius))
        return;

    sub_9B4460(characterAddr, &goalPos.x, moveMode, arrivalRadius, 0, 3);

    void *vehObj = reinterpret_cast<void *>(static_cast<uintptr_t>(charWords[1061]));
    if (!IsVehicleObject(vehObj))
        return;
    const int32_t vehSubType = GetVehicleSubType(vehObj);
    if (vehSubType == 6 || vehSubType == 7)
        return;

    void *vehSceneNode = reinterpret_cast<void *>(static_cast<uintptr_t>(G4_VCALL<uint32_t>(vehObj, 168)));
    if (vehSceneNode == nullptr)
        return;

    // Fetch car_body-node local AABB and compute expanded corner waypoints around the vehicle.
    auto *retainedRoot = reinterpret_cast<uint32_t *>(vehSceneNode);
    const int32_t refOff = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*retainedRoot) - 16u);
    __sync_add_and_fetch(reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(retainedRoot) + refOff + 4), 1u);

    uint32_t *bodyNode = nullptr;
    sub_520B60(&bodyNode, reinterpret_cast<const char **>(static_cast<void *>(&retainedRoot)),
               static_cast<int>(reinterpret_cast<uintptr_t>("car_body-node")));
    const auto *bbox = reinterpret_cast<const float *>(
        static_cast<uintptr_t>(G4_VCALL<uint32_t>(bodyNode, 60)));
    const float minX = bbox[0], minY = bbox[1], minZ = bbox[2];
    const float maxX = bbox[3], maxY = bbox[4], maxZ = bbox[5];
    sub_5EDFE0(&bodyNode);
    sub_5EDFE0(&retainedRoot);

    float halfPos[3]{maxX - (maxX + minX) * 0.5f, maxY - (maxY + minY) * 0.5f, maxZ - (maxZ + minZ) * 0.5f};
    float *dirPos = sub_5ED3D0(halfPos);
    const float outerMaxX = dirPos[0] * 50.0f + maxX;
    const float outerMaxY = dirPos[1] * 50.0f + maxY;
    const float outerMaxZ = dirPos[2] * 50.0f + maxZ;

    float halfNeg[3]{minX - (outerMaxX + minX) * 0.5f, minY - (minY + outerMaxY) * 0.5f, minZ - (outerMaxZ + minZ) * 0.5f};
    float *dirNeg = sub_5ED3D0(halfNeg);
    const float outerMinX = dirNeg[0] * 50.0f + minX;
    const float outerMinY = dirNeg[1] * 50.0f + minY;
    const float outerMinZ = dirNeg[2] * 50.0f + minZ;

    const float midX = (outerMinX + outerMaxX) * 0.5f;
    const float midY = (outerMinY + outerMaxY) * 0.5f;
    const float midZ = (outerMinZ + outerMaxZ) * 0.5f;

    float shrinkPos[3]{outerMaxX - midX, outerMaxY - midY, outerMaxZ - midZ};
    float *shrinkPosDir = sub_5ED3D0(shrinkPos);
    const float innerMaxX = maxX - shrinkPosDir[0] * 20.0f;
    const float innerMaxY = maxY - shrinkPosDir[1] * 20.0f;
    const float innerMaxZ = maxZ - shrinkPosDir[2] * 20.0f;

    float shrinkNeg[3]{outerMinX - midX, outerMinY - midY, outerMinZ - midZ};
    float *shrinkNegDir = sub_5ED3D0(shrinkNeg);
    const float innerMinX = minX - shrinkNegDir[0] * 20.0f;
    const float innerMinY = minY - shrinkNegDir[1] * 20.0f;
    const float innerMinZ = minZ - shrinkNegDir[2] * 20.0f;

    float vehWorldMat[16]{};
    auto *nodeMat = reinterpret_cast<uint32_t *>(
        static_cast<uintptr_t>(G4_VCALL<uint32_t>(
            reinterpret_cast<void *>(static_cast<uintptr_t>(G4_VCALL<uint32_t>(vehObj, 168))), 72)));
    sub_969B00(vehWorldMat, nodeMat);

    float vehInvMat[16]{};
    vehInvMat[0] = 1.0f;
    vehInvMat[5] = 1.0f;
    vehInvMat[10] = 1.0f;
    vehInvMat[15] = 1.0f;
    sub_966680(vehWorldMat, vehInvMat);

    const int vehAddr = static_cast<int>(reinterpret_cast<uintptr_t>(vehObj));
    if (sub_86F290(vehAddr) == 0 || sub_86F2B0(vehAddr) == 0)
        return;

    float door0Pos[3]{};
    float door1Pos[3]{};
    sub_5EBF20(door0Pos, reinterpret_cast<int *>(static_cast<uintptr_t>(sub_86F290(vehAddr))));
    sub_5EBF20(door1Pos, reinterpret_cast<int *>(static_cast<uintptr_t>(sub_86F2B0(vehAddr))));

    float corner0[3]{outerMinX, outerMinY, midZ};
    float corner1[3]{outerMaxX, outerMaxY, midZ};
    float corner2[3]{outerMaxX, outerMinY, midZ};
    float corner3[3]{outerMinX, outerMaxY, midZ};
    sub_8B74B0(vehWorldMat, corner0);
    sub_8B74B0(vehWorldMat, corner1);
    sub_8B74B0(vehWorldMat, corner2);
    sub_8B74B0(vehWorldMat, corner3);

    uint32_t *embeddedPath = charWords + 319;
    const int32_t embeddedPathAddr = static_cast<int32_t>(reinterpret_cast<uintptr_t>(embeddedPath));
    const int32_t wpBytes = static_cast<int32_t>(charWords[452] - charWords[451]);
    int32_t backIdx = (wpBytes / 20) - 2;
    float anchorPos[3]{0.0f, 0.0f, 0.0f};
    const float midInnerZ = (innerMinZ + innerMaxZ) * 0.5f;

    if (innerMaxZ >= midInnerZ && midInnerZ >= innerMinZ)
    {
        do
        {
            const auto *wp = reinterpret_cast<const float *>(sub_8EFEB0(embeddedPathAddr, backIdx));
            anchorPos[0] = wp[0];
            anchorPos[1] = wp[1];
            anchorPos[2] = wp[2];
            --backIdx;
            if (backIdx < 0)
                break;
            const float localX = vehInvMat[0] * wp[0] + vehInvMat[4] * wp[1] + vehInvMat[12] + vehInvMat[8] * wp[2];
            if (localX < innerMinX || localX > innerMaxX)
                break;
            const float localY = wp[0] * vehInvMat[1] + wp[1] * vehInvMat[5] + vehInvMat[13] + wp[2] * vehInvMat[9];
            if (localY < innerMinY || localY > innerMaxY)
                break;
        }
        while (true);
    }
    else
    {
        const auto *wp = reinterpret_cast<const float *>(sub_8EFEB0(embeddedPathAddr, backIdx));
        anchorPos[0] = wp[0];
        anchorPos[1] = wp[1];
        anchorPos[2] = wp[2];
    }

    struct NavCornerNode {
        uint8_t   posData[12];
        uint32_t *adjBegin;
        uint32_t *adjEnd;
        uint32_t *adjCap;
        uint8_t   tail[8];
    };
    static_assert(sizeof(NavCornerNode) == 32, "NavCornerNode size mismatch");

    NavCornerNode nodeC0{}, nodeC1{}, nodeC2{}, nodeC3{}, nodeStart{}, nodeDoor0{}, nodeDoor1{};
    sub_967400(static_cast<int>(reinterpret_cast<uintptr_t>(&nodeC0)), corner0, 0);
    sub_967400(static_cast<int>(reinterpret_cast<uintptr_t>(&nodeC1)), corner1, 0);
    sub_967400(static_cast<int>(reinterpret_cast<uintptr_t>(&nodeC2)), corner2, 0);
    sub_967400(static_cast<int>(reinterpret_cast<uintptr_t>(&nodeC3)), corner3, 0);
    sub_967400(static_cast<int>(reinterpret_cast<uintptr_t>(&nodeStart)), anchorPos, 0);
    sub_967400(static_cast<int>(reinterpret_cast<uintptr_t>(&nodeDoor0)), door0Pos, 1);
    sub_967400(static_cast<int>(reinterpret_cast<uintptr_t>(&nodeDoor1)), door1Pos, 1);

    auto linkNode = [](NavCornerNode &from, NavCornerNode &to) {
        uint8_t *targetPtr = to.posData;
        if (from.adjEnd == from.adjCap)
        {
            sub_9679E0(static_cast<int>(reinterpret_cast<uintptr_t>(&from.adjBegin)), &targetPtr);
        }
        else
        {
            if (from.adjEnd != nullptr)
                *from.adjEnd = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(targetPtr));
            ++from.adjEnd;
        }
    };

    if (door0Free)
    {
        linkNode(nodeC2, nodeDoor0);
        linkNode(nodeC1, nodeDoor0);
        linkNode(nodeStart, nodeDoor0);
    }
    if (door1Free)
    {
        linkNode(nodeC0, nodeDoor1);
        linkNode(nodeC3, nodeDoor1);
        linkNode(nodeStart, nodeDoor1);
    }
    linkNode(nodeC0, nodeC2);
    linkNode(nodeC2, nodeC0);
    linkNode(nodeC3, nodeC1);
    linkNode(nodeC1, nodeC3);
    linkNode(nodeStart, nodeC0);
    linkNode(nodeStart, nodeC2);
    linkNode(nodeStart, nodeC3);
    linkNode(nodeStart, nodeC1);

    struct PathVec {
        uint32_t *begin;
        uint32_t *end;
        uint32_t *cap;
    };
    struct CandidatePathList {
        PathVec *begin;
        PathVec *end;
        PathVec *cap;
    };
    struct SearchContext {
        float *startNode;
        float  invMat[16];
        float  boxMin[3];
        float  boxMax[3];
    } searchCtx{};

    searchCtx.startNode = reinterpret_cast<float *>(nodeStart.posData);
    searchCtx.invMat[0] = 1.0f;
    searchCtx.invMat[5] = 1.0f;
    searchCtx.invMat[10] = 1.0f;
    searchCtx.invMat[15] = 1.0f;
    sub_966680(vehWorldMat, searchCtx.invMat);
    searchCtx.boxMin[0] = innerMinX;
    searchCtx.boxMin[1] = innerMinY;
    searchCtx.boxMin[2] = innerMinZ;
    searchCtx.boxMax[0] = innerMaxX;
    searchCtx.boxMax[1] = innerMaxY;
    searchCtx.boxMax[2] = innerMaxZ;

    CandidatePathList candidatePaths{nullptr, nullptr, nullptr};
    PathVec searchStack{nullptr, nullptr, nullptr};
    sub_9679E0(static_cast<int>(reinterpret_cast<uintptr_t>(&searchStack)), &searchCtx.startNode);
    sub_968930(
        static_cast<int>(reinterpret_cast<uintptr_t>(searchCtx.startNode)),
        0,
        reinterpret_cast<void ***>(&candidatePaths),
        reinterpret_cast<unsigned int *>(&searchStack));

    const int32_t numCandidates = static_cast<int32_t>(candidatePaths.end - candidatePaths.begin);
    int32_t bestIdx = -1;
    float bestLength = -1.0f;

    if (numCandidates > 0)
    {
        bestLength = 1000000.0f;
        const float startLocalX =
            searchCtx.invMat[0] * searchCtx.startNode[0] +
            searchCtx.invMat[4] * searchCtx.startNode[1] +
            searchCtx.invMat[12] +
            searchCtx.invMat[8] * searchCtx.startNode[2];
        const float startLocalY =
            searchCtx.startNode[1] * searchCtx.invMat[5] +
            searchCtx.invMat[1] * searchCtx.startNode[0] +
            searchCtx.invMat[13] +
            searchCtx.invMat[9] * searchCtx.startNode[2];
        const float boxMidZ = 0.5f * (searchCtx.boxMin[2] + searchCtx.boxMax[2]);

        auto firstSegmentIntersectsVehicleBox = [&](const float *secondPt) -> bool {
            const float endLocalX =
                searchCtx.invMat[0] * secondPt[0] +
                searchCtx.invMat[4] * secondPt[1] +
                searchCtx.invMat[12] +
                searchCtx.invMat[8] * secondPt[2];
            const float dx = endLocalX - startLocalX;
            float tMinX = 0.0f;
            float tMaxX = 1.0f;
            if (endLocalX > startLocalX)
            {
                if (startLocalX > searchCtx.boxMax[0] || searchCtx.boxMin[0] > endLocalX)
                    return false;
                if (searchCtx.boxMin[0] > startLocalX)
                    tMinX = std::fmaxf(0.0f, (searchCtx.boxMin[0] - startLocalX) / dx);
                if (endLocalX > searchCtx.boxMax[0])
                    tMaxX = std::fminf((searchCtx.boxMax[0] - startLocalX) / dx, 1.0f);
            }
            else
            {
                if (endLocalX > searchCtx.boxMax[0] || searchCtx.boxMin[0] > startLocalX)
                    return false;
                if (startLocalX > searchCtx.boxMax[0])
                    tMinX = std::fmaxf(0.0f, (searchCtx.boxMax[0] - startLocalX) / dx);
                if (searchCtx.boxMin[0] > endLocalX)
                    tMaxX = std::fminf((searchCtx.boxMin[0] - startLocalX) / dx, 1.0f);
            }
            if (tMinX > tMaxX)
                return false;

            const float endLocalY =
                secondPt[0] * searchCtx.invMat[1] +
                secondPt[1] * searchCtx.invMat[5] +
                searchCtx.invMat[13] +
                secondPt[2] * searchCtx.invMat[9];
            const float dy = endLocalY - startLocalY;
            float tMinY = 0.0f;
            float tMaxY = 1.0f;
            if (endLocalY <= startLocalY)
            {
                if (endLocalY > searchCtx.boxMax[1] || searchCtx.boxMin[1] > startLocalY)
                    return false;
                if (startLocalY > searchCtx.boxMax[1])
                    tMinY = (searchCtx.boxMax[1] - startLocalY) / dy;
                if (searchCtx.boxMin[1] > endLocalY)
                    tMaxY = (searchCtx.boxMin[1] - startLocalY) / dy;
            }
            else
            {
                if (startLocalY > searchCtx.boxMax[1] || searchCtx.boxMin[1] > endLocalY)
                    return false;
                if (searchCtx.boxMin[1] > startLocalY)
                    tMinY = (searchCtx.boxMin[1] - startLocalY) / dy;
                if (endLocalY > searchCtx.boxMax[1])
                    tMaxY = (searchCtx.boxMax[1] - startLocalY) / dy;
            }

            const float tExit = std::fminf(tMaxX, tMaxY);
            const float tEnter = std::fmaxf(tMinX, tMinY);
            if (tEnter > tExit || boxMidZ > searchCtx.boxMax[2] || searchCtx.boxMin[2] > boxMidZ ||
                std::fmaxf(tEnter, 0.0f) > std::fminf(1.0f, tExit))
            {
                return false;
            }
            return true;
        };

        for (int32_t i = 0; i < numCandidates; ++i)
        {
            const PathVec &cand = candidatePaths.begin[i];
            const auto *secondNode = reinterpret_cast<const float *>(static_cast<uintptr_t>(cand.begin[1]));
            if (firstSegmentIntersectsVehicleBox(secondNode))
                continue;

            const int32_t nodeCount = static_cast<int32_t>(cand.end - cand.begin);
            float totalLen = 0.0f;
            for (int32_t k = 1; k < nodeCount; ++k)
            {
                const auto *cur = reinterpret_cast<const float *>(static_cast<uintptr_t>(cand.begin[k]));
                const auto *prev = reinterpret_cast<const float *>(static_cast<uintptr_t>(cand.begin[k - 1]));
                const float ddx = prev[0] - cur[0];
                const float ddy = prev[1] - cur[1];
                const float ddz = prev[2] - cur[2];
                totalLen += std::sqrt(ddy * ddy + ddx * ddx + ddz * ddz);
            }
            if (bestLength > totalLen)
            {
                bestIdx = i;
                bestLength = totalLen;
            }
        }
    }

    uint32_t *chosenNodes = nullptr;
    int32_t chosenCount = 0;
    if (bestIdx != -1)
    {
        const PathVec &bestPath = candidatePaths.begin[bestIdx];
        const uint32_t cnt = static_cast<uint32_t>(bestPath.end - bestPath.begin);
        if (cnt != 0)
        {
            if (cnt > 0x3FFFFFFFu)
                sub_18FFEE0(cnt, static_cast<int>(reinterpret_cast<uintptr_t>(bestPath.begin)));
            chosenNodes = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(4u * cnt)));
            std::memmove(chosenNodes, bestPath.begin, 4u * cnt);
            chosenCount = static_cast<int32_t>(cnt);
        }
    }
    else
    {
        bestLength = -1.0f;
    }

    if (searchStack.begin != nullptr)
        opDelete(searchStack.begin);
    for (PathVec *it = candidatePaths.begin; it != candidatePaths.end; ++it)
    {
        if (it->begin != nullptr)
            opDelete(it->begin);
    }
    if (candidatePaths.begin != nullptr)
        opDelete(candidatePaths.begin);

    if (chosenCount != 0)
    {
        const auto *firstNodePos = reinterpret_cast<const int *>(static_cast<uintptr_t>(chosenNodes[0]));
        const int32_t lastIdx = (static_cast<int32_t>(charWords[452] - charWords[451]) / 20) - 1;
        int *lastWp = sub_8EFEB0(embeddedPathAddr, lastIdx);
        lastWp[0] = firstNodePos[0];
        lastWp[1] = firstNodePos[1];
        lastWp[2] = firstNodePos[2];

        for (int32_t i = 1; i < chosenCount; ++i)
        {
            const auto *nodePos = reinterpret_cast<const float *>(static_cast<uintptr_t>(chosenNodes[i]));
            CharCombatPathWaypoint wp{};
            wp.x = nodePos[0];
            wp.y = nodePos[1];
            wp.z = nodePos[2];
            wp.speed = 1.0f;
            if (bestLength > 300.0f)
                character->m_charStateFlagsLo |= 0x20u;
            sub_930080(embeddedPath, static_cast<int>(reinterpret_cast<uintptr_t>(&wp)));
        }
    }

    if (chosenNodes != nullptr)
        opDelete(chosenNodes);
    if (nodeDoor1.adjBegin != nullptr)
        opDelete(nodeDoor1.adjBegin);
    if (nodeDoor0.adjBegin != nullptr)
        opDelete(nodeDoor0.adjBegin);
    if (nodeStart.adjBegin != nullptr)
        opDelete(nodeStart.adjBegin);
    if (nodeC3.adjBegin != nullptr)
        opDelete(nodeC3.adjBegin);
    if (nodeC2.adjBegin != nullptr)
        opDelete(nodeC2.adjBegin);
    if (nodeC1.adjBegin != nullptr)
        opDelete(nodeC1.adjBegin);
    if (nodeC0.adjBegin != nullptr)
        opDelete(nodeC0.adjBegin);
}

namespace {

void AssignApproachTarget(uint32_t *characterRaw, float *targetRaw, char preferWalk)
{
    auto *charBytes = reinterpret_cast<uint8_t *>(characterRaw);
    charBytes[996] = 0;

    int32_t resolvedAddr = static_cast<int32_t>(reinterpret_cast<uintptr_t>(targetRaw));
    if (targetRaw != nullptr)
    {
        const bool isTargetVeh = IsVehicleObject(targetRaw);
        const bool isTargetChar = sub_5ECA00(resolvedAddr);
        const bool hasSceneNode = (isTargetVeh || isTargetChar) && (G4_VCALL<uint32_t>(targetRaw, 168) != 0);

        if (isTargetChar && (!hasSceneNode || static_cast<uint8_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(targetRaw))) != 0))
        {
            if (hasSceneNode)
            {
                resolvedAddr = G4_VCALL<int32_t>(targetRaw, 456);
                characterRaw[294] = static_cast<uint32_t>(
                    static_cast<int32_t>(*reinterpret_cast<const float *>(static_cast<uintptr_t>(resolvedAddr) + 1068u)));
            }
        }
        else if (!isTargetVeh || !hasSceneNode)
        {
            if (!isTargetVeh && isTargetChar)
            {
                characterRaw[294] = 85u;
            }
            else if (isTargetVeh)
            {
                // Target vehicle has no scene node: keep resolvedAddr without modifying tolerance.
            }
            else
            {
                bool charDrivingRoadVeh = false;
                if (static_cast<uint8_t>(sub_5EC9B0(characterRaw)) != 0)
                    charDrivingRoadVeh = (characterRaw[468] & 0x800000u) != 0;
                else if (G4_VCALL<uint32_t>(characterRaw, 456) != 0 && (characterRaw[468] & 0x800u) != 0)
                    charDrivingRoadVeh = (characterRaw[468] & 0x800000u) != 0;
                characterRaw[294] = charDrivingRoadVeh ? 500u : 85u;
            }
        }
        else
        {
            if (reinterpret_cast<uintptr_t>(targetRaw) != static_cast<uintptr_t>(characterRaw[1061]) &&
                reinterpret_cast<uintptr_t>(targetRaw) != static_cast<uintptr_t>(characterRaw[1062]))
            {
                characterRaw[921] = static_cast<uint32_t>(-1);
            }
            characterRaw[294] = static_cast<uint32_t>(static_cast<int32_t>(targetRaw[267]));
        }
    }

    sub_5F76C0(characterRaw + 1061, (resolvedAddr != 0) ? (resolvedAddr + 12) : 0);
    sub_9B5340(static_cast<int>(reinterpret_cast<uintptr_t>(characterRaw)), preferWalk);
}

} // namespace

// Binary VA: 0x9b71d0 (Character::SetApproachTargetWithMode)
void sub_9B71D0(uint32_t *characterRaw, float *targetRaw, char preferWalk)
{
    AssignApproachTarget(characterRaw, targetRaw, preferWalk);
}

// Binary VA: 0x9b73a0 (Character::SetApproachTarget)
void sub_9B73A0(uint32_t *characterRaw, float *targetRaw)
{
    AssignApproachTarget(characterRaw, targetRaw, 1);
}

// Binary VA: 0x9b7550 (Character::ActivateNextAssignedPath)
char sub_9B7550(int characterAddr)
{
    auto *character = reinterpret_cast<Character *>(static_cast<uintptr_t>(characterAddr));
    auto *charBytes = reinterpret_cast<uint8_t *>(character);
    auto *charWords = reinterpret_cast<uint32_t *>(character);

    const uint32_t pendingPath = charWords[1071];
    if (pendingPath != 0)
    {
        charWords[1070] = pendingPath;
        charWords[1071] = 0;
    }

    if (charWords[1070] != 0)
    {
        sub_9B73A0(charWords, nullptr);
        const bool enableFollowing = (characterAddr != sub_8F0680()) || (charWords[1074] != 1u);
        charBytes[996] = enableFollowing ? 1 : 0;
        if (charWords[1072] != 0)
        {
            charWords[251] = 0;
            charWords[252] = 0;
            charWords[253] = 0;
            return static_cast<char>(charWords[1072]);
        }

        const uint32_t activePath = charWords[1070];
        const auto *pathWords = reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(activePath));
        const int32_t wpCount = static_cast<int32_t>(pathWords[133] - pathWords[132]) / 20;
        return static_cast<char>(sub_8EFD40(static_cast<int>(activePath), wpCount - 1, charWords + 251));
    }

    if (*reinterpret_cast<const float *>(charBytes + 4840) > 0.0f)
    {
        float markerPos[3]{};
        sub_8DBA20(markerPos, charWords + 1088);
        return static_cast<char>(sub_9B4460(characterAddr, markerPos, 0, 100, 0, 2));
    }
    return 0;
}

// Binary VA: 0x9b7760 (Character::SetVehicleAutopilotEnabled)
void sub_9B7760(uint32_t *characterRaw, char enable)
{
    auto *character = reinterpret_cast<Character *>(characterRaw);
    if (enable != 0)
    {
        if (character->m_vehicle != nullptr)
        {
            auto *vehWords = reinterpret_cast<uint32_t *>(character->m_vehicle);
            const float maxSpeedKmh = static_cast<float>(G4_VCALL<long double>(vehWords, 668));
            sub_86F550(
                static_cast<int>(reinterpret_cast<uintptr_t>(vehWords)),
                COERCE_INT(maxSpeedKmh * kKmhToMetersPerSec),
                0);
            vehWords[254] |= 0x1000u;
        }
        character->m_charStateFlagsLo |= 0x200u;
    }
    else
    {
        if (character->m_vehicle != nullptr)
        {
            sub_86F8E0(static_cast<int>(reinterpret_cast<uintptr_t>(character->m_vehicle)));
            characterRaw[271] = 0;
            sub_9B73A0(characterRaw, nullptr);
        }
        character->m_charStateFlagsLo &= ~0x200u;
    }
}

// Binary VA: 0x9b7830 (Character::UpdateVehiclePursuitWaypoints)
void sub_9B7830(int characterAddr, uint32_t *pathArg)
{
    auto *character = reinterpret_cast<Character *>(static_cast<uintptr_t>(characterAddr));
    auto *charBytes = reinterpret_cast<uint8_t *>(character);
    auto *charWords = reinterpret_cast<uint32_t *>(character);

    uint32_t *pathWords = (pathArg != nullptr)
                              ? pathArg
                              : reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(charWords[1070]));
    if (charBytes[1962] == 0)
        return;

    void *veh = reinterpret_cast<void *>(static_cast<uintptr_t>(G4_VCALL<uint32_t>(character, 456)));
    if (veh != nullptr && character->m_combatTarget != nullptr)
    {
        const int vehAddr = static_cast<int>(reinterpret_cast<uintptr_t>(veh));
        const int32_t profileIdx = sub_86F9B0(vehAddr, 1);

        G4Vec3f targetPos = GetObjectWorldPos(character->m_combatTarget);
        const G4Vec3f vehPosY = GetObjectWorldPos(veh);
        const G4Vec3f vehPosX = GetObjectWorldPos(veh);
        const float dx = vehPosX.x - targetPos.x;
        const float dy = vehPosY.y - targetPos.y;
        const float distSqXY = dy * dy + dx * dx;

        const auto *profileWords = reinterpret_cast<const int32_t *>(
            static_cast<uintptr_t>(dword_20D9570) + 184u * static_cast<uint32_t>(profileIdx));
        if (charBytes[1963] != 0)
        {
            const float exitDist = static_cast<float>(profileWords[43]);
            if (exitDist * exitDist > distSqXY)
                charBytes[1963] = 0;
        }
        else
        {
            const float enterDist = static_cast<float>(profileWords[42]);
            if (distSqXY > enterDist * enterDist)
                charBytes[1963] = 1;
        }

        const int32_t wpCount = (pathWords != nullptr)
                                    ? (static_cast<int32_t>(pathWords[133] - pathWords[132]) / 20)
                                    : 0;
        if (pathWords != nullptr && profileWords[41] > wpCount)
        {
            const uint8_t savedFollowFlag = charBytes[996];
            sub_9B7760(charWords, 1);
            charBytes[996] = savedFollowFlag;

            const auto *profileBase = reinterpret_cast<const int32_t *>(
                static_cast<uintptr_t>(dword_20D9570) + 184u * static_cast<uint32_t>(profileIdx));
            const float minStep = static_cast<float>(profileBase[38]);
            charWords[1085] = static_cast<uint32_t>(profileBase[39]);
            const float zOffset = static_cast<float>(
                (charBytes[1963] == 0) ? profileBase[40] : profileBase[44]);
            targetPos.z += zOffset;

            const int32_t curWpCount = static_cast<int32_t>(pathWords[133] - pathWords[132]) / 20;
            G4Vec3f lastWpPos{9999999.0f, 9999999.0f, 9999999.0f};
            if (curWpCount > 0)
                sub_8EFD40(static_cast<int>(reinterpret_cast<uintptr_t>(pathWords)), curWpCount - 1,
                           reinterpret_cast<uint32_t *>(&lastWpPos));

            if (DistanceSq3D(targetPos, lastWpPos) < minStep * minStep)
                return;

            CharCombatPathWaypoint wp{};
            if (charBytes[1963] != 0)
            {
                pathWords[133] = pathWords[132];
                pathWords[136] = pathWords[135];
                const G4Vec3f curVehPos = GetObjectWorldPos(veh);
                wp.x = curVehPos.x;
                wp.y = curVehPos.y;
                wp.z = curVehPos.z;
                wp.speed = static_cast<float>(G4_VCALL<long double>(veh, 668)) * kKmhToMetersPerSec;
                wp.flags = 0;
                sub_930080(pathWords, static_cast<int>(reinterpret_cast<uintptr_t>(&wp)));
            }

            auto *targetChar = reinterpret_cast<uint32_t *>(
                static_cast<uintptr_t>(sub_7E79E0(static_cast<int>(reinterpret_cast<uintptr_t>(character->m_combatTarget)))));
            bool canContinuePursuit = IsRttiDerivedFrom(veh, &dword_20D6EE0) ||
                                      (sub_A0A8C0(vehAddr) != 0) ||
                                      (targetChar == nullptr);
            if (!canContinuePursuit && static_cast<uint8_t>(sub_97EBD0(static_cast<int>(reinterpret_cast<uintptr_t>(targetChar)))) == 0)
            {
                if (static_cast<uint8_t>(sub_5EC9B0(targetChar)) == 0)
                {
                    canContinuePursuit = true;
                }
                else
                {
                    void *targetVeh = reinterpret_cast<void *>(static_cast<uintptr_t>(G4_VCALL<uint32_t>(targetChar, 456)));
                    canContinuePursuit = (G4_VCALL<uint8_t>(targetVeh, 432) == 0);
                }
            }

            if (canContinuePursuit)
            {
                wp.x = targetPos.x;
                wp.y = targetPos.y;
                wp.z = targetPos.z;
                wp.speed = static_cast<float>(G4_VCALL<long double>(veh, 668)) * kKmhToMetersPerSec;
                wp.flags = 0;
                sub_930080(pathWords, static_cast<int>(reinterpret_cast<uintptr_t>(&wp)));

                charBytes[996] = 1;
                std::memcpy(charWords + 251, &targetPos, sizeof(targetPos));
                charBytes[997] = 0;
                return;
            }
        }
    }

    charBytes[1962] = 0;
}

// Binary VA: 0x9b8920 (Character::SetFollowLeader)
int sub_9B8920(uint32_t *characterRaw, int leaderAddr)
{
    int handleable = 0;
    if (static_cast<uint8_t>(sub_C16830(characterRaw)) != 0)
    {
        if (leaderAddr != 0)
            handleable = leaderAddr + 12;
    }
    else if (sub_8F0680() == leaderAddr && static_cast<uint8_t>(sub_62F450(0)) != 0)
    {
        sub_9280B0(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_8F0680())),
                   static_cast<int>(reinterpret_cast<uintptr_t>(characterRaw)));
        if (leaderAddr != 0)
            handleable = leaderAddr + 12;
    }
    else if (leaderAddr != 0)
    {
        handleable = leaderAddr + 12;
    }
    else if (static_cast<uint32_t>(sub_8F0680()) == characterRaw[290])
    {
        sub_927960(sub_8F0680(), static_cast<int>(reinterpret_cast<uintptr_t>(characterRaw)));
    }

    sub_5F76C0(characterRaw + 290, handleable);
    sub_9B73A0(characterRaw, nullptr);
    const int newLeader = static_cast<int>(characterRaw[290]);
    if (newLeader != 0)
        characterRaw[468] |= 0x1000000u;
    else
        characterRaw[468] &= ~0x1000000u;
    return newLeader;
}

// Binary VA: 0x9b9e50 (Character::AssignPath)
float * sub_9B9E50(int characterAddr, int pathAddr, int loopCount, char reverseFlag, char combatFlag, int pathMode, int waitTime, float *distanceTolerance)
{
    auto *character = reinterpret_cast<Character *>(static_cast<uintptr_t>(characterAddr));
    auto *charBytes = reinterpret_cast<uint8_t *>(character);
    auto *charWords = reinterpret_cast<uint32_t *>(character);

    if (loopCount == 0)
        reverseFlag = 0;

    charWords[1070] = static_cast<uint32_t>(pathAddr);
    charWords[1071] = 0;
    charWords[1072] = static_cast<uint32_t>(loopCount);
    charBytes[4292] = static_cast<uint8_t>(reverseFlag);
    charBytes[4293] = static_cast<uint8_t>(combatFlag);
    charWords[1077] = static_cast<uint32_t>(waitTime);
    charWords[1074] = static_cast<uint32_t>(pathMode);
    charWords[1075] = static_cast<uint32_t>(-1);
    charWords[1076] = 0;
    charBytes[4294] = 0;
    charBytes[4295] = 0;
    charWords[1084] = 0;
    charWords[1081] = 0;
    charWords[1085] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(distanceTolerance));
    charWords[1080] = 0;
    charWords[1079] = 0;
    charWords[1082] = 0;
    charWords[1083] = 0;
    charWords[1086] = 0;
    charWords[1087] = 0;

    float *result = distanceTolerance;
    if (charBytes[3196] == 0 && pathAddr != 0)
    {
        const auto *pathWords = reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(pathAddr));
        const int32_t pathBytes = static_cast<int32_t>(pathWords[133] - pathWords[132]);
        result = reinterpret_cast<float *>(static_cast<uintptr_t>(pathBytes));
        if (pathBytes > 19)
        {
            const uint32_t vehAddr = G4_VCALL<uint32_t>(character, 456);
            if (vehAddr != 0)
            {
                const int curVeh = G4_VCALL<int>(character, 456);
                const uint8_t isSpecialVeh = static_cast<uint8_t>(sub_86BE80(curVeh));
                if (isSpecialVeh != 0)
                {
                    charWords[1081] = 1092616192u; // 10.0f
                    charWords[1080] = 1092616192u;
                    charWords[1079] = 1092616192u;
                    charWords[1082] = 0;
                    charWords[1083] = 0;
                    result = reinterpret_cast<float *>(static_cast<uintptr_t>(isSpecialVeh));
                }
                else
                {
                    const int curVeh2 = G4_VCALL<int>(character, 456);
                    const uint32_t speedBits = *reinterpret_cast<const uint32_t *>(
                        static_cast<uintptr_t>(dword_20D9570) + 184u * static_cast<uint32_t>(sub_86F9D0(curVeh2)) + 16u);
                    charWords[1081] = speedBits;
                    charWords[1080] = speedBits;
                    charWords[1079] = speedBits;
                    charWords[1082] = 0;
                    charWords[1083] = 0;
                    result = reinterpret_cast<float *>(static_cast<uintptr_t>(speedBits));
                }
            }
            else if (charWords[1074] != 2u || charBytes[3194] != 0)
            {
                result = sub_969B60(characterAddr, characterAddr);
            }
            else
            {
                const uint32_t speedBits = *reinterpret_cast<const uint32_t *>(
                    static_cast<uintptr_t>(dword_20D9590) + 72u * charWords[475] + 20u);
                charWords[1081] = speedBits;
                charWords[1080] = speedBits;
                charWords[1079] = speedBits;
                charWords[1082] = 0;
                charWords[1083] = 0;
                result = reinterpret_cast<float *>(static_cast<uintptr_t>(speedBits));
            }
        }
    }

    charBytes[1946] = 0;
    charBytes[3205] = 0;

    if (pathMode != 2)
    {
        if (pathAddr != 0)
        {
            const auto *pathWords = reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(pathAddr));
            const int32_t wpCount = static_cast<int32_t>(pathWords[133] - pathWords[132]) / 20;
            if (wpCount != 0)
            {
                charWords[1072] = static_cast<uint32_t>(loopCount);
                if (wpCount == 1 && loopCount != 0)
                    charBytes[4292] = 0;
                sub_9B7550(characterAddr);
            }
        }
        charWords[452] = charWords[451];
        result = reinterpret_cast<float *>(static_cast<uintptr_t>(charWords[454]));
        charWords[455] = charWords[454];
    }
    return result;
}

// Binary VA: 0x9ba270 (Character::UpdateVehicleDirectApproach)
char sub_9BA270(int characterAddr)
{
    auto *character = reinterpret_cast<Character *>(static_cast<uintptr_t>(characterAddr));
    auto *charWords = reinterpret_cast<uint32_t *>(character);

    void *target = character->m_combatTarget;
    const int targetAddr = static_cast<int>(reinterpret_cast<uintptr_t>(target));
    uint32_t checkVeh = 0;
    if (sub_5ECA00(targetAddr))
    {
        checkVeh = G4_VCALL<uint32_t>(target, 456);
    }
    else
    {
        if (target == nullptr)
            return 0;
        if (IsVehicleObject(target))
            checkVeh = static_cast<uint32_t>(targetAddr);
    }

    if (checkVeh != 0 && checkVeh == charWords[946])
    {
        charWords[271] = 7;
        return static_cast<char>(checkVeh);
    }

    target = character->m_combatTarget;
    if (target == nullptr)
        return 0;

    const G4Vec3f myPos = GetObjectWorldPos(character);
    G4Vec3f tgtPos = GetObjectWorldPos(target);
    tgtPos.z = myPos.z;

    const float dx = myPos.x - tgtPos.x;
    const float dy = myPos.y - tgtPos.y;
    const float distSqXY = dy * dy + dx * dx;
    if (distSqXY <= 4000000.0f && distSqXY <= 250000.0f)
    {
        charWords[271] = 0;
        return static_cast<char>(COERCE_UNSIGNED_INT(myPos.z));
    }

    return static_cast<char>(sub_9B4460(characterAddr, &tgtPos.x, 2, 100, 0, 2));
}

// Binary VA: 0x9ba510 (Character::PushDebugWeaponTrajectoryLines)
uint32_t * sub_9BA510(int characterAddr, int *startPos, int *endPos, int isRedLine)
{
    struct CharCombatDebugLine {
        int32_t  start[3];
        int32_t  end[3];
        uint32_t color;
    };
    static_assert(sizeof(CharCombatDebugLine) == 28, "DebugLine size mismatch");

    auto *charWords = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(characterAddr));
    auto pushLine = [&](CharCombatDebugLine &line) -> uint32_t * {
        auto *vecEnd = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(charWords[881]));
        auto *vecCap = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(charWords[882]));
        if (vecEnd == vecCap)
        {
            return reinterpret_cast<uint32_t *>(
                g4_std::vector_Character_DebugWeaponInf_66966a::M_insert_aux(
                    characterAddr + 3520,
                    vecEnd,
                    reinterpret_cast<int *>(&line)));
        }
        uint32_t prevEnd = 0;
        if (vecEnd != nullptr)
        {
            std::memcpy(vecEnd, &line, sizeof(line));
            prevEnd = charWords[881];
        }
        charWords[881] = prevEnd + 28u;
        return vecEnd;
    };

    CharCombatDebugLine line3D{
        {startPos[0], startPos[1], startPos[2]},
        {endPos[0], endPos[1], endPos[2]},
        (isRedLine == 0) ? 0xFFFFFFFFu : 0xFF0000FFu,
    };
    pushLine(line3D);

    endPos[2] = startPos[2];
    CharCombatDebugLine lineFlat{
        {startPos[0], startPos[1], startPos[2]},
        {endPos[0], endPos[1], startPos[2]},
        0xFFFF0000u,
    };
    return pushLine(lineFlat);
}

// Binary VA: 0x9ba6c0 (FadeManager::FadeManager)
int sub_9BA6C0(int memAddr)
{
    ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(memAddr))) FadeManager();
    return 0;
}

// Binary VA: 0x9bb3d0 (PopulateCharacterDataIdTables)
int sub_9BB3D0()
{
    auto copyIdTable = [](uint32_t *vecRaw, uint32_t srcBase, uint32_t srcCount) -> int {
        int fillZero = 0;
        const uint32_t curSize = (vecRaw[1] - vecRaw[0]) >> 2;
        if (srcCount > curSize)
        {
            g4_std::vector_int_GameAllocator_int_96185c::M_fill_insert(
                static_cast<int>(reinterpret_cast<uintptr_t>(vecRaw)),
                reinterpret_cast<void *>(static_cast<uintptr_t>(vecRaw[1])),
                srcCount - curSize,
                static_cast<int>(reinterpret_cast<uintptr_t>(&fillZero)));
        }
        else if (srcCount < curSize)
        {
            vecRaw[1] = vecRaw[0] + 4u * srcCount;
        }

        const int32_t count = static_cast<int32_t>(srcCount);
        auto *dst = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(vecRaw[0]));
        for (int32_t i = 0; i < count; ++i)
            dst[i] = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(srcBase) + 12u * static_cast<uint32_t>(i) + 8u);
        return count;
    };

    copyIdTable(&dword_20D7620, dword_20DA0D0, dword_20DA0E0);
    copyIdTable(&dword_20D762C, dword_20DA110, dword_20DA120);
    return copyIdTable(&dword_20D7638, dword_20DA0F0, dword_20DA100);
}

// Binary VA: 0x9bb5e0 (LoadCharacterPresetXmlTables)
int sub_9BB5E0()
{
    sub_8F6420(0, off_20C1750[0]);
    sub_8F6420(1, off_20C1754[0]);
    sub_8F6420(2, off_20C1758);
    sub_8F6610();
    return sub_9BB3D0();
}

// Binary VA: 0x9bb650 (regparm(eax, edx); WaypointQuadtreeNode::QueryRange)
int sub_9BB650(int nodeAddr, float *queryBounds, int outVecAddr)
{
    auto *node = reinterpret_cast<CharCombatQuadtreeNode *>(static_cast<uintptr_t>(nodeAddr));
    if (node->children == nullptr)
    {
        int32_t result = node->count;
        auto *outVec = reinterpret_cast<G4VectorRaw *>(static_cast<uintptr_t>(outVecAddr));
        for (int32_t i = 0; i < node->count; ++i)
        {
            uint32_t *item = node->items[i];
            result = G4_VCALL<int32_t>(item, 32);
            if ((result & 8) != 0)
                continue;

            const auto *posY = reinterpret_cast<const float *>(
                static_cast<uintptr_t>(G4_VCALL<uint32_t>(item, 8)));
            const float negY = -posY[1];
            const auto *pos = reinterpret_cast<const float *>(
                static_cast<uintptr_t>(G4_VCALL<uint32_t>(item, 8)));
            result = static_cast<int32_t>(reinterpret_cast<uintptr_t>(pos));

            if (pos[0] > queryBounds[0] && negY > queryBounds[1] &&
                pos[0] < queryBounds[2] && negY < queryBounds[3])
            {
                CharCombatNavDistEntry entry{item, 0.0f};
                if (outVec->m_finish == outVec->m_endOfStorage)
                {
                    result = static_cast<int32_t>(reinterpret_cast<uintptr_t>(
                        g4_std::vector_PathFindingNodeDist_Wayp_9bf00c::M_insert_aux(
                            reinterpret_cast<void **>(outVec),
                            static_cast<char *>(outVec->m_finish),
                            reinterpret_cast<int *>(&entry))));
                }
                else
                {
                    auto *slot = static_cast<CharCombatNavDistEntry *>(outVec->m_finish);
                    if (slot != nullptr)
                        *slot = entry;
                    outVec->m_finish = slot + 1;
                    result = static_cast<int32_t>(reinterpret_cast<uintptr_t>(slot));
                }
            }
        }
        return result;
    }

    const float midY = (node->maxY + node->minY) * 0.5f;
    const float midX = (node->maxX + node->minX) * 0.5f;
    const bool loY = (midY > queryBounds[1]);
    const bool hiY = (midY <= queryBounds[3]);
    const bool loX = (midX > queryBounds[0]);
    const bool hiX = (midX <= queryBounds[2]);

    int result = 0;
    if (loY && loX)
        result = sub_9BB650(static_cast<int>(reinterpret_cast<uintptr_t>(node->children + 0)), queryBounds, outVecAddr);
    if (loY && hiX)
        result = sub_9BB650(static_cast<int>(reinterpret_cast<uintptr_t>(node->children + 1)), queryBounds, outVecAddr);
    if (hiY && loX)
        result = sub_9BB650(static_cast<int>(reinterpret_cast<uintptr_t>(node->children + 2)), queryBounds, outVecAddr);
    if (hiY && hiX)
        result = sub_9BB650(static_cast<int>(reinterpret_cast<uintptr_t>(node->children + 3)), queryBounds, outVecAddr);
    return result;
}

// Binary VA: 0x9bb8a0 (regparm(eax, edx); NavMeshQuadtreeNode::QueryRange)
int sub_9BB8A0(int nodeAddr, float *queryBounds, int outVecAddr)
{
    auto *node = reinterpret_cast<CharCombatQuadtreeNode *>(static_cast<uintptr_t>(nodeAddr));
    if (node->children == nullptr)
    {
        int32_t result = node->count;
        auto *outVec = reinterpret_cast<G4VectorRaw *>(static_cast<uintptr_t>(outVecAddr));
        for (int32_t i = 0; i < node->count; ++i)
        {
            uint32_t *item = node->items[i];
            result = G4_VCALL<int32_t>(item, 32);
            if ((result & 0x120) != 0)
                continue;

            const auto *posY = reinterpret_cast<const float *>(
                static_cast<uintptr_t>(G4_VCALL<uint32_t>(item, 8)));
            const float negY = -posY[1];
            const auto *pos = reinterpret_cast<const float *>(
                static_cast<uintptr_t>(G4_VCALL<uint32_t>(item, 8)));
            result = static_cast<int32_t>(reinterpret_cast<uintptr_t>(pos));

            if (pos[0] > queryBounds[0] && negY > queryBounds[1] &&
                pos[0] < queryBounds[2] && negY < queryBounds[3])
            {
                CharCombatNavDistEntry entry{item, 0.0f};
                if (outVec->m_finish == outVec->m_endOfStorage)
                {
                    result = static_cast<int32_t>(reinterpret_cast<uintptr_t>(
                        g4_std::vector_PathFindingNodeDist_NavM_fd49de::M_insert_aux(
                            reinterpret_cast<void **>(outVec),
                            static_cast<char *>(outVec->m_finish),
                            reinterpret_cast<int *>(&entry))));
                }
                else
                {
                    auto *slot = static_cast<CharCombatNavDistEntry *>(outVec->m_finish);
                    if (slot != nullptr)
                        *slot = entry;
                    outVec->m_finish = slot + 1;
                    result = static_cast<int32_t>(reinterpret_cast<uintptr_t>(slot));
                }
            }
        }
        return result;
    }

    const float midY = (node->maxY + node->minY) * 0.5f;
    const float midX = (node->maxX + node->minX) * 0.5f;
    const bool loY = (midY > queryBounds[1]);
    const bool hiY = (midY <= queryBounds[3]);
    const bool loX = (midX > queryBounds[0]);
    const bool hiX = (midX <= queryBounds[2]);

    int result = 0;
    if (loY && loX)
        result = sub_9BB8A0(static_cast<int>(reinterpret_cast<uintptr_t>(node->children + 0)), queryBounds, outVecAddr);
    if (loY && hiX)
        result = sub_9BB8A0(static_cast<int>(reinterpret_cast<uintptr_t>(node->children + 1)), queryBounds, outVecAddr);
    if (hiY && loX)
        result = sub_9BB8A0(static_cast<int>(reinterpret_cast<uintptr_t>(node->children + 2)), queryBounds, outVecAddr);
    if (hiY && hiX)
        result = sub_9BB8A0(static_cast<int>(reinterpret_cast<uintptr_t>(node->children + 3)), queryBounds, outVecAddr);
    return result;
}

// Binary VA: 0x9bbb00 (SysV 12-byte sret; Character::FindRandomNearbyNavPoint)
float * sub_9BBB00(float *outPos, uint32_t *characterRaw, float *centerPos, float searchRadius)
{
    struct NavEntryVec {
        CharCombatNavDistEntry *begin;
        CharCombatNavDistEntry *end;
        CharCombatNavDistEntry *cap;
    } entries{nullptr, nullptr, nullptr};

    auto filterEntriesWithinRadius = [&](float radius) {
        const float radiusSq = radius * radius;
        CharCombatNavDistEntry *it = entries.begin;
        while (it != entries.end)
        {
            const auto *nodePos = reinterpret_cast<const float *>(
                static_cast<uintptr_t>(G4_VCALL<uint32_t>(it->node, 8)));
            const float dx = centerPos[0] - nodePos[0];
            const float dy = centerPos[1] - nodePos[1];
            const float dz = centerPos[2] - nodePos[2];
            it->distSq = dy * dy + dx * dx + dz * dz;
            if (dy * dy + dx * dx <= radiusSq)
            {
                ++it;
            }
            else
            {
                for (CharCombatNavDistEntry *shift = it + 1; shift != entries.end; ++shift)
                    *(shift - 1) = *shift;
                --entries.end;
            }
        }
    };

    bool useRoadGraph = false;
    if (static_cast<uint8_t>(sub_5EC9B0(characterRaw)) != 0)
        useRoadGraph = (characterRaw[468] & 0x800000u) != 0;
    else if (G4_VCALL<uint32_t>(characterRaw, 456) != 0 && (characterRaw[468] & 0x800u) != 0)
        useRoadGraph = (characterRaw[468] & 0x800000u) != 0;

    if (useRoadGraph)
    {
        uint32_t *worldPathMgr = reinterpret_cast<uint32_t *>(GetWorldPathManager());
        const auto *rootNode = reinterpret_cast<const CharCombatQuadtreeNode *>(
            static_cast<uintptr_t>(*reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(worldPathMgr[19]) + 4u)));
        const float maxExtent = std::fmaxf(rootNode->maxY - rootNode->minY, rootNode->maxX - rootNode->minX);
        const float maxRadius = maxExtent + maxExtent;

        while (searchRadius < maxRadius)
        {
            uint32_t *curMgr = reinterpret_cast<uint32_t *>(GetWorldPathManager());
            const int rootAddr = static_cast<int>(
                *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(curMgr[19]) + 4u));
            float bounds[4]{
                centerPos[0] - searchRadius,
                -(searchRadius + centerPos[1]),
                centerPos[0] + searchRadius,
                searchRadius - centerPos[1],
            };
            sub_9BB650(rootAddr, bounds, static_cast<int>(reinterpret_cast<uintptr_t>(&entries)));
            filterEntriesWithinRadius(searchRadius);
            if (entries.begin != entries.end)
                break;
            searchRadius += searchRadius;
        }

        if (entries.begin != entries.end)
        {
            const uint32_t count = static_cast<uint32_t>(entries.end - entries.begin);
            uint32_t *chosenNode = entries.begin[static_cast<uint32_t>(lrand48()) % count].node;
            if (chosenNode != nullptr)
            {
                const int laneIdx = sub_6F8E30(chosenNode, 0, 0, 0, 0, 0, 0, 0, nullptr, nullptr);
                const float laneOff = static_cast<float>(
                    sub_6E3CD0(static_cast<int>(reinterpret_cast<uintptr_t>(chosenNode)), laneIdx));
                float perpDir[3]{};
                float unusedLen = 0.0f;
                sub_6E3A30(perpDir, static_cast<int>(reinterpret_cast<uintptr_t>(chosenNode)), 0, &unusedLen);
                const auto *nodePos = reinterpret_cast<const float *>(
                    static_cast<uintptr_t>(G4_VCALL<uint32_t>(chosenNode, 8)));
                outPos[0] = nodePos[0] + perpDir[0] * laneOff;
                outPos[1] = nodePos[1] + perpDir[1] * laneOff;
                outPos[2] = nodePos[2] + perpDir[2] * laneOff;
                if (entries.begin != nullptr)
                    opDelete(entries.begin);
                return outPos;
            }
        }
    }
    else
    {
        G4Vec3f charPos = GetObjectWorldPos(characterRaw);
        void *worldPathMgr = GetWorldPathManager();
        const int navZone = sub_5B9750(
            static_cast<int>(reinterpret_cast<uintptr_t>(worldPathMgr)),
            static_cast<int>(reinterpret_cast<uintptr_t>(&charPos)),
            static_cast<int>(reinterpret_cast<uintptr_t>(centerPos)));
        const auto *rootNode = *reinterpret_cast<const CharCombatQuadtreeNode *const *>(
            static_cast<uintptr_t>(navZone) + 4u);
        const float maxExtent = std::fmaxf(rootNode->maxY - rootNode->minY, rootNode->maxX - rootNode->minX);
        const float maxRadius = std::fmaxf(maxExtent + maxExtent, searchRadius);

        while (searchRadius <= maxRadius)
        {
            const int rootAddr = static_cast<int>(
                *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(navZone) + 4u));
            float bounds[4]{
                centerPos[0] - searchRadius,
                -(searchRadius + centerPos[1]),
                centerPos[0] + searchRadius,
                searchRadius - centerPos[1],
            };
            sub_9BB8A0(rootAddr, bounds, static_cast<int>(reinterpret_cast<uintptr_t>(&entries)));
            filterEntriesWithinRadius(searchRadius);
            if (entries.begin != entries.end)
                break;
            searchRadius += searchRadius;
        }

        if (entries.begin != entries.end)
        {
            const uint32_t count = static_cast<uint32_t>(entries.end - entries.begin);
            uint32_t *chosenNode = entries.begin[static_cast<uint32_t>(lrand48()) % count].node;
            if (chosenNode != nullptr)
            {
                sub_6E0BC0(outPos, static_cast<int>(reinterpret_cast<uintptr_t>(chosenNode)));
                if (entries.begin != nullptr)
                    opDelete(entries.begin);
                return outPos;
            }
        }
    }

    if (entries.begin != nullptr)
        opDelete(entries.begin);
    VCallSret(outPos, characterRaw, 52);
    return outPos;
}

// Binary VA: 0x9bc3d0 (RbTree::InsertUniqueKeyNode)
uint32_t * sub_9BC3D0(uint32_t *outIter, int forceLeft, int *parentNode, int *valuePair)
{
    bool insertLeft = true;
    if (forceLeft == 0 && parentNode != reinterpret_cast<int *>(&dword_20D7CDC))
        insertLeft = (static_cast<uint32_t>(*valuePair) < static_cast<uint32_t>(parentNode[4]));

    auto *newNode = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x2Cu)));
    if (newNode != nullptr)
    {
        newNode[4] = static_cast<uint32_t>(*valuePair);
        newNode[6] = 0;
        newNode[7] = 0;
        newNode[10] = 0;
        newNode[8] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(newNode + 6));
        newNode[9] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(newNode + 6));

        auto *srcRoot = reinterpret_cast<int *>(static_cast<uintptr_t>(valuePair[3]));
        if (srcRoot != nullptr)
        {
            uint32_t *copiedRoot = g4_std::Rb_tree_unsigned_int_pair_unsign_cdf969::M_copy(
                static_cast<int>(reinterpret_cast<uintptr_t>(newNode + 5)),
                srcRoot,
                static_cast<int>(reinterpret_cast<uintptr_t>(newNode + 6)));
            newNode[7] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(copiedRoot));

            uint32_t *leftmost = copiedRoot;
            while (leftmost[2] != 0)
                leftmost = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(leftmost[2]));
            newNode[8] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(leftmost));

            uint32_t *rightmost = copiedRoot;
            while (rightmost[3] != 0)
                rightmost = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(rightmost[3]));
            newNode[9] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rightmost));
            newNode[10] = static_cast<uint32_t>(valuePair[6]);
        }
    }

    sub_1904970(insertLeft ? 1 : 0, newNode, parentNode, &dword_20D7CDC);
    ++dword_20D7CEC;
    *outIter = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(newNode));
    return outIter;
}

// Binary VA: 0x9bc4f0 (RbTree::InsertUnique)
int sub_9BC4F0(int outPairAddr, int *valuePair)
{
    auto *node = reinterpret_cast<int *>(static_cast<uintptr_t>(dword_20D7CE0));
    auto *parent = reinterpret_cast<int *>(&dword_20D7CDC);
    bool wentLeft = true;
    const uint32_t key = static_cast<uint32_t>(*valuePair);

    while (node != nullptr)
    {
        parent = node;
        wentLeft = (key < static_cast<uint32_t>(node[4]));
        node = reinterpret_cast<int *>(static_cast<uintptr_t>(wentLeft ? node[2] : node[3]));
    }

    int *checkNode = parent;
    if (wentLeft)
    {
        if (parent == reinterpret_cast<int *>(static_cast<uintptr_t>(dword_20D7CE4)))
        {
            uint32_t iterOut = 0;
            sub_9BC3D0(&iterOut, 0, parent, valuePair);
            *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(outPairAddr)) = iterOut;
            *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(outPairAddr) + 4u) = 1;
            return outPairAddr;
        }
        checkNode = reinterpret_cast<int *>(static_cast<uintptr_t>(sub_19048F0(parent)));
    }

    if (static_cast<uint32_t>(checkNode[4]) < key)
    {
        uint32_t iterOut = 0;
        sub_9BC3D0(&iterOut, 0, parent, valuePair);
        *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(outPairAddr)) = iterOut;
        *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(outPairAddr) + 4u) = 1;
        return outPairAddr;
    }

    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(outPairAddr)) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(checkNode));
    *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(outPairAddr) + 4u) = 0;
    return outPairAddr;
}

// Binary VA: 0x9c0f90 (VehicleCamera::VehicleCamera)
int sub_9C0F90(int memAddr, int targetObjAddr, int lookAtAddr)
{
    ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(memAddr))) VehicleCamera(
        reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(targetObjAddr)),
        reinterpret_cast<Camera::LookAt *>(static_cast<uintptr_t>(lookAtAddr)));
    return 0;
}

// Binary VA: 0x9c10f0 (Character::SetAimingEnabled)
int sub_9C10F0(int characterAddr, uint8_t enabled)
{
    int result = sub_8F0680();
    if (characterAddr == result)
    {
        auto *camMgr = static_cast<uint32_t *>(sub_5F2A60());
        result = sub_BFB650(static_cast<int>(camMgr[6]), enabled);
    }

    auto *charBytes = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(characterAddr));
    auto *charWords = reinterpret_cast<uint32_t *>(charBytes);
    if (charBytes[3202] != enabled)
    {
        charBytes[3202] = enabled;
        if (enabled != 0)
        {
            charWords[977] = 0;
            charWords[468] &= 0xFFE7FFFFu;
        }
    }
    return result;
}

// Binary VA: 0x9c11a0 (Character::HasLineOfSightToObject)
int sub_9C11A0(uint32_t *characterRaw, uint8_t *targetObj)
{
    const uintptr_t playerAddr = static_cast<uintptr_t>(sub_8F0680());
    if (reinterpret_cast<uintptr_t>(characterRaw) == playerAddr)
    {
        auto *camMgr = static_cast<uint32_t *>(sub_5F2A60());
        const uint32_t activeCam = camMgr[5];
        const uint32_t camNode = (activeCam == camMgr[12])
                                     ? *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(activeCam) + 636u)
                                     : camMgr[3];
        G4_VCALL<void>(reinterpret_cast<void *>(static_cast<uintptr_t>(camNode)), 180);
    }

    G4Vec3f rayStart{};
    if (static_cast<uint8_t>(sub_5EC9B0(characterRaw)) != 0)
    {
        void *veh = reinterpret_cast<void *>(static_cast<uintptr_t>(G4_VCALL<uint32_t>(characterRaw, 456)));
        rayStart = GetObjectWorldPos(veh);
        rayStart.z += 50.0f;
    }
    else
    {
        auto *headBone = reinterpret_cast<int *>(sub_520290(characterRaw + 136));
        sub_5EBF20(&rayStart.x, headBone);
        if (G4_VCALL<uint8_t>(characterRaw, 724) != 0)
            rayStart.z += 50.0f;
    }

    uint8_t *resolvedTarget = targetObj;
    G4Vec3f rayEnd{};
    if (resolvedTarget != nullptr && IsRttiDerivedFrom(resolvedTarget, &dword_20D75F0))
    {
        const uint32_t targetVeh = G4_VCALL<uint32_t>(resolvedTarget, 456);
        if (targetVeh == 0 || (resolvedTarget[1873] & 8u) != 0)
        {
            rayEnd = GetObjectWorldPos(resolvedTarget);
            if (sub_520290(resolvedTarget + 544) != nullptr)
            {
                auto *targetBone = reinterpret_cast<int *>(sub_520290(resolvedTarget + 544));
                float bonePos[3]{};
                sub_5EBF20(bonePos, targetBone);
                rayEnd.z = bonePos[2];
            }
            else
            {
                rayEnd.z = 0.0f;
            }
        }
        else
        {
            resolvedTarget = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(targetVeh));
            rayEnd = GetObjectWorldPos(resolvedTarget);
            rayEnd.z += 50.0f;
        }
    }
    else
    {
        rayEnd = GetObjectWorldPos(resolvedTarget);
        rayEnd.z += 50.0f;
    }

    const bool targetIsVehicle = IsRttiDerivedFrom(resolvedTarget, &dword_20D6F04);
    const bool isPlayer = (reinterpret_cast<uintptr_t>(characterRaw) == static_cast<uintptr_t>(sub_8F0680()));
    int32_t layerMask = 32776;
    if (!isPlayer)
        layerMask = targetIsVehicle ? 4 : 0;

    CharCombatPhysicsRayQuery query{};
    query.vptr = &off_204B138;
    query.field04 = 0;
    query.layerMask = layerMask;
    query.flag0C = (reinterpret_cast<uintptr_t>(characterRaw) == static_cast<uintptr_t>(sub_8F0680())) ? 1 : 0;
    query.field10 = 0;
    query.startX = rayStart.x;
    query.startY = rayStart.y;
    query.startZ = rayStart.z;
    query.endX = rayEnd.x;
    query.endY = rayEnd.y;
    query.endZ = rayEnd.z;

    struct RayHitVec {
        CharCombatPhysicsRayHit *begin;
        CharCombatPhysicsRayHit *end;
        CharCombatPhysicsRayHit *cap;
    } hits{nullptr, nullptr, nullptr};

    void *physMgr = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_6645E0()));
    uint8_t clearLos = G4_VCALL<uint8_t>(physMgr, 52, &query, &hits);

    uintptr_t lastHitOwner = 0;
    if (clearLos != 0)
    {
        const uintptr_t targetAddr = reinterpret_cast<uintptr_t>(resolvedTarget);
        for (CharCombatPhysicsRayHit *it = hits.begin; it != hits.end; ++it)
        {
            if (it->bodyHandle == 0)
                continue;
            lastHitOwner = static_cast<uintptr_t>(
                G4_VCALL<uint32_t>(reinterpret_cast<void *>(static_cast<uintptr_t>(it->bodyHandle)), 256));
            if (lastHitOwner == targetAddr)
                break;
            if (static_cast<uint8_t>(sub_5EC9B0(characterRaw)) != 0 &&
                static_cast<uintptr_t>(G4_VCALL<uint32_t>(characterRaw, 456)) == lastHitOwner)
            {
                continue;
            }
            clearLos = 0;
        }
    }

    const int hasLos = (clearLos != 0 && reinterpret_cast<uintptr_t>(resolvedTarget) == lastHitOwner) ? 1 : 0;
    for (CharCombatPhysicsRayHit *it = hits.begin; it != hits.end; ++it)
        DestroyPhysicsRayHit(*it);
    if (hits.begin != nullptr)
        opDelete(hits.begin);
    return hasLos;
}

// Binary VA: 0x9c1770 (Character::CanEnterVehicleCandidate)
int sub_9C1770(float *characterRaw, uint8_t *vehicleObj, float *outDistSq)
{
    auto *character = reinterpret_cast<Character *>(characterRaw);
    auto *charWords = reinterpret_cast<uint32_t *>(characterRaw);
    *outDistSq = 0.0f;

    if (sub_86F300(static_cast<int>(reinterpret_cast<uintptr_t>(vehicleObj)),
                   static_cast<int>(reinterpret_cast<uintptr_t>(characterRaw))) == 0)
    {
        return 0;
    }

    if (static_cast<uint8_t>(sub_5EC9B0(charWords)) != 0 ||
        static_cast<int32_t>(character->m_charStateFlagsLo) < 0 ||
        (character->m_charStateFlagsHi & 5u) != 0)
    {
        return (static_cast<uintptr_t>(G4_VCALL<uint32_t>(character, 456)) ==
                reinterpret_cast<uintptr_t>(vehicleObj)) ? 1 : 0;
    }

    if (static_cast<uint8_t>(sub_C16830(charWords)) != 0 && charWords[42] != 22u)
        return (reinterpret_cast<void *>(vehicleObj) == static_cast<void *>(character->m_targetVehicleHandle.ptr)) ? 1 : 0;

    const G4Vec3f vehPos = GetObjectWorldPos(vehicleObj);
    const G4Vec3f charPos = GetObjectWorldPos(character);
    const float distSq = DistanceSq3D(charPos, vehPos);
    *outDistSq = distSq;

    const float maxRange = characterRaw[1211];
    if (distSq > maxRange * maxRange || static_cast<uint8_t>(sub_9C11A0(charWords, vehicleObj)) != 0)
    {
        *outDistSq = 0.0f;
        return 0;
    }
    return (*outDistSq > 0.0f) ? 1 : 0;
}

namespace {

int EvaluateTargetVisibility(int characterAddr, uint8_t *targetObj)
{
    auto *charBytes = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(characterAddr));
    auto *charWords = reinterpret_cast<uint32_t *>(charBytes);
    if (targetObj == nullptr)
        return 0;

    const int targetAddr = static_cast<int>(reinterpret_cast<uintptr_t>(targetObj));
    if (sub_5ECA00(targetAddr) && targetObj[1091] != 0)
        return 0;

    if (charBytes[3572] != 0 && charBytes[1938] == 0 && charBytes[2177] != 0)
        return 1;

    float rangeMult = 1.0f;
    if (static_cast<uint8_t>(sub_5EC9B0(charWords)) != 0)
        rangeMult = *reinterpret_cast<const float *>(
            static_cast<uintptr_t>(dword_20D9EF0) + 104u * charWords[474] + 72u);

    const float maxViewRange = rangeMult * *reinterpret_cast<const float *>(charBytes + 4844);
    const float maxViewRangeSq = maxViewRange * maxViewRange;

    const G4Vec3f tgtPos = GetObjectWorldPos(targetObj);
    const G4Vec3f myPos = GetObjectWorldPos(charWords);
    const float distSq = DistanceSq3D(myPos, tgtPos);
    if (distSq > maxViewRangeSq)
        return 0;

    if (sub_5ECA00(targetAddr) && targetObj[1968] != 0)
        return 1;

    if (static_cast<uint8_t>(sub_9837F0(charWords, targetAddr)) != 0)
    {
        if (distSq < 115600.0f)
            return 1;
        const G4Vec3f lastSeenPos = GetObjectWorldPos(targetObj);
        charBytes[3504] = 1;
        std::memcpy(charBytes + 3508, &lastSeenPos, sizeof(lastSeenPos));
    }

    if (dword_20DDD80 >= charWords[277] + 1000u)
    {
        charWords[277] = dword_20DDD80;
        return sub_9C11A0(charWords, targetObj);
    }
    return charBytes[1089];
}

} // namespace

// Binary VA: 0x9c18f0 (Character::CanSeeTarget)
int sub_9C18F0(int characterAddr, uint8_t *targetObj)
{
    return EvaluateTargetVisibility(characterAddr, targetObj);
}

// Binary VA: 0x9c1b10 (WantedLevel::CanAnyCopSeePlayer)
int sub_9C1B10()
{
    int *levelObjMgr = GetLevelObjectManager();
    uint32_t objAddr = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(levelObjMgr[8]) + 16u);

    uint32_t *copsBegin = nullptr;
    uint32_t *copsEnd = nullptr;
    uint32_t *copsCap = nullptr;
    uint32_t *nearestCop = nullptr;
    float nearestDistSq = 0.0f;

    while (objAddr != 0)
    {
        auto *objBytes = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(objAddr));
        if (IsRttiDerivedFrom(objBytes, &dword_20D75F0))
        {
            if (objBytes[189] != 0 &&
                (static_cast<uint8_t>(sub_C16830(reinterpret_cast<uint32_t *>(objBytes))) == 0 || objBytes[1964] != 0))
            {
                const G4Vec3f playerPos = GetObjectWorldPos(reinterpret_cast<void *>(static_cast<uintptr_t>(sub_8F0680())));
                const G4Vec3f copPos = GetObjectWorldPos(objBytes);
                const float distSq = DistanceSq3D(copPos, playerPos);
                if (nearestCop == nullptr || distSq < nearestDistSq)
                {
                    nearestCop = reinterpret_cast<uint32_t *>(objBytes);
                    nearestDistSq = distSq;
                }

                if (copsEnd == copsCap)
                {
                    const uint32_t curCount = static_cast<uint32_t>(copsEnd - copsBegin);
                    uint32_t newBytes = 4u;
                    if (curCount != 0)
                        newBytes = (curCount > 2u * curCount || 2u * curCount > 0x3FFFFFFFu) ? 0xFFFFFFFCu : (8u * curCount);
                    auto *newBuf = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(newBytes)));
                    if (curCount != 0)
                        std::memmove(newBuf, copsBegin, 4u * curCount);
                    newBuf[curCount] = objAddr;
                    if (copsBegin != nullptr)
                        opDelete(copsBegin);
                    copsBegin = newBuf;
                    copsEnd = newBuf + curCount + 1;
                    copsCap = reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(newBuf) + newBytes);
                }
                else
                {
                    *copsEnd++ = objAddr;
                }
            }
        }
        (void)GetLevelObjectManager();
        objAddr = *reinterpret_cast<const uint32_t *>(objBytes + 444);
    }

    uint32_t *randomCop = nullptr;
    if (copsBegin != copsEnd)
    {
        const uint32_t count = static_cast<uint32_t>(copsEnd - copsBegin);
        randomCop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(copsBegin[static_cast<uint32_t>(lrand48()) % count]));
    }

    auto *player = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(sub_8F0680()));
    int result = 0;
    if (nearestCop != nullptr)
        result = sub_9C11A0(nearestCop, player);
    if (static_cast<uint8_t>(result) == 0 && randomCop != nullptr && randomCop != nearestCop)
        result = sub_9C11A0(randomCop, reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(sub_8F0680())));

    if (copsBegin != nullptr)
    {
        const uint8_t saved = static_cast<uint8_t>(result);
        opDelete(copsBegin);
        return saved;
    }
    return result;
}

// Binary VA: 0x9c1eb0 (Character::UpdateTargetVisibility)
int sub_9C1EB0(int characterAddr, uint8_t *targetObj, char forceRefresh)
{
    auto *charBytes = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(characterAddr));
    auto *charWords = reinterpret_cast<uint32_t *>(charBytes);
    if (forceRefresh != 0 || reinterpret_cast<uintptr_t>(targetObj) != static_cast<uintptr_t>(charWords[574]))
        charWords[277] = 0;

    const int visible = EvaluateTargetVisibility(characterAddr, targetObj);
    charBytes[1089] = static_cast<uint8_t>(visible);
    return visible;
}

// Binary VA: 0x9c20f0 (WantedLevel::IsPlayerSeenByFirstPoliceCharacter)
int sub_9C20F0()
{
    int *levelObjMgr = GetLevelObjectManager();
    int objAddr = static_cast<int>(*reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(levelObjMgr[8]) + 16u));

    while (objAddr != 0)
    {
        auto *objBytes = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(objAddr));
        if (sub_5ECA00(objAddr) && objBytes[189] != 0)
        {
            auto *player = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(sub_8F0680()));
            *reinterpret_cast<uint32_t *>(objBytes + 1108) = 0;
            const int visible = EvaluateTargetVisibility(objAddr, player);
            objBytes[1089] = static_cast<uint8_t>(visible);
            return visible;
        }
        (void)GetLevelObjectManager();
        objAddr = static_cast<int>(*reinterpret_cast<const uint32_t *>(objBytes + 444));
    }
    return 0;
}

// Binary VA: 0x9c2410 (WantedLevelManager::AddCrimeWantedPoints)
int sub_9C2410(int wantedMgrAddr, int crimeId)
{
    if (crimeId < 0 || static_cast<uint32_t>(crimeId) >= dword_20D9480)
        return 0;

    auto *mgrWords = reinterpret_cast<int32_t *>(static_cast<uintptr_t>(wantedMgrAddr));
    auto *mgrBytes = reinterpret_cast<uint8_t *>(mgrWords);
    const int32_t maxLevelIdx = static_cast<int32_t>(dword_20D94A0) - 1;
    int32_t currentLevel = mgrWords[3];
    if (currentLevel >= maxLevelIdx || mgrBytes[70] != 0)
        return 0;

    const auto *crimeRow = reinterpret_cast<const uint32_t *>(
        static_cast<uintptr_t>(dword_20D9470) + 16u * static_cast<uint32_t>(crimeId));
    const auto *crimePtsTable = reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(crimeRow[2]));
    const uint32_t crimePtsCount = crimeRow[3];

    float addedPoints = 0.0f;
    if (currentLevel == 0 && static_cast<uint8_t>(sub_9C20F0()) != 0)
    {
        if (maxLevelIdx >= 0 && static_cast<uint32_t>(maxLevelIdx) < crimePtsCount)
            addedPoints = static_cast<float>(crimePtsTable[maxLevelIdx]);
    }
    else
    {
        currentLevel = mgrWords[3];
        if (currentLevel >= 0 && static_cast<uint32_t>(currentLevel) < crimePtsCount)
        {
            const int32_t basePts = crimePtsTable[currentLevel];
            addedPoints = static_cast<float>(basePts + (basePts * mgrWords[10]) / -100);
        }
    }

    const float prevPoints = static_cast<float>(mgrWords[11]);
    void *abilityMgr = GetAbilityModifierManager();
    const float briberyMult = sub_8182E0(
        static_cast<int>(reinterpret_cast<uintptr_t>(abilityMgr)),
        "Wanted_PoliceBribery",
        0);

    const uint32_t levelCount = dword_20D94A0;
    int32_t minPoints = 0;
    int32_t maxPoints = 0;
    if (levelCount != 0)
    {
        minPoints = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(dword_20D9490) + 8u);
        const uint32_t topIdx = levelCount - 1u;
        if (static_cast<int32_t>(topIdx) >= 0 && topIdx < levelCount)
            maxPoints = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(dword_20D9490) + 60u * topIdx + 8u);
    }

    int32_t newPoints = static_cast<int32_t>(briberyMult * addedPoints + prevPoints);
    if (newPoints > maxPoints)
        newPoints = maxPoints;
    if (newPoints < minPoints)
        newPoints = minPoints;

    const int32_t prevLevel = mgrWords[3];
    mgrWords[11] = newPoints;
    if (newPoints <= 0)
        reinterpret_cast<WantedLevelManager *>(mgrWords)->SetWantedLevel(0);

    const uint32_t curLevelCount = dword_20D94A0;
    for (int32_t lvl = static_cast<int32_t>(curLevelCount) - 1; lvl >= 0; --lvl)
    {
        const int32_t threshold = (static_cast<uint32_t>(lvl) < curLevelCount)
                                      ? *reinterpret_cast<const int32_t *>(
                                            static_cast<uintptr_t>(dword_20D9490) + 60u * static_cast<uint32_t>(lvl) + 8u)
                                      : 0;
        if (mgrWords[11] >= threshold)
        {
            reinterpret_cast<WantedLevelManager *>(mgrWords)->SetWantedLevel(lvl);
            break;
        }
    }

    int changed = 0;
    if (mgrWords[3] != prevLevel)
    {
        if (prevLevel == 0 && mgrWords[3] > 0)
            PlayOneShotSfx("sfx_wanted");
        mgrBytes[71] = 1;
        mgrBytes[72] = 1;
        mgrBytes[69] = 0;
        changed = 1;
    }
    mgrWords[15] = 0;
    return changed;
}

// Binary VA: 0x9c2720 (WantedLevel::OnCharacterWitnessedCrime)
void sub_9C2720(uint8_t *witnessObj)
{
    if (witnessObj == nullptr || !IsRttiDerivedFrom(witnessObj, &dword_20D75F0))
        return;

    if (witnessObj[189] == 0 ||
        (static_cast<uint8_t>(sub_C16830(reinterpret_cast<uint32_t *>(witnessObj))) != 0 && witnessObj[1964] == 0))
    {
        if (witnessObj[3378] == 0 && witnessObj[1944] != 0)
            witnessObj[3194] = 1;
        return;
    }

    if (dword_20D75D0 == 0 ||
        *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(dword_20D75D0) + 168u) != 22u)
    {
        return;
    }

    WantedLevelManager *wantedMgr = GetWantedLevelManagerSingleton();
    sub_9C2410(static_cast<int>(reinterpret_cast<uintptr_t>(wantedMgr)), 12);
}

// ============================================================================
// Mandatory Stage 1 Wave 3D-2 extern "C" Exports (23/23)
// ============================================================================

extern "C" {

// Binary VA: 0x995c20
int32_t * g4w3d2_995c20(uint32_t * g4p_a1)
{
    return reinterpret_cast<int32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(sub_995C20(g4p_a1))));
}

// Binary VA: 0x996170
void g4w3d2_996170(int32_t g4p_arg0, int32_t g4p_arg4)
{
    sub_996170(g4p_arg0, g4p_arg4);
}

// Binary VA: 0x997c60
int32_t g4w3d2_997c60(int32_t g4p_a1)
{
    return sub_997C60(g4p_a1);
}

// Binary VA: 0x99bd80
void g4w3d2_99bd80(int32_t g4p_a1)
{
    sub_99BD80(g4p_a1, 0.0f, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}

// Binary VA: 0x99c580 (TU17-g4rOnly; regparm(eax): g4p_a2 unused in x86)
int32_t g4w3d2_99c580(int32_t g4p_a1, int32_t g4p_a2)
{
    (void)g4p_a2;
    return SkipCurrentCinematic(reinterpret_cast<CinematicManager *>(static_cast<uintptr_t>(g4p_a1)));
}

// Binary VA: 0x9a1c30
void g4w3d2_9a1c30(int32_t g4p_a1)
{
    sub_9A1C30(g4p_a1);
}

// Binary VA: 0x9a1e30
float * g4w3d2_9a1e30(float * g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4)
{
    return sub_9A1E30(
        g4p_a1,
        reinterpret_cast<int *>(static_cast<uintptr_t>(g4p_a2)),
        reinterpret_cast<int *>(static_cast<uintptr_t>(g4p_a3)),
        static_cast<char>(g4p_a4));
}

// Binary VA: 0x9a27e0
int32_t g4w3d2_9a27e0(int32_t * g4p_a1)
{
    return sub_9A27E0(g4p_a1);
}

// Binary VA: 0x9a5670
void g4w3d2_9a5670(float * g4p_a1, int32_t g4p_a2)
{
    sub_9A5670(g4p_a1, g4p_a2);
}

// Binary VA: 0x9af650 (regparm(eax))
uint32_t * g4w3d2_9af650(int32_t * g4p_eax0)
{
    return sub_9AF650(g4p_eax0);
}

// Binary VA: 0x9afc10
void g4w3d2_9afc10(uint32_t * g4p_arg0)
{
    (void)sub_9AFC10(g4p_arg0);
}

// Binary VA: 0x9b0890
int32_t * g4w3d2_9b0890(int32_t * g4p_a1, uint32_t g4p_a2)
{
    return sub_9B0890(g4p_a1, static_cast<int>(g4p_a2));
}

// Binary VA: 0x9b2010 (TU17-g4rOnly; Mislabeled Pair #1 real 0x9b2010)
void g4w3d2_9b2010(int32_t g4p_a1, uint32_t * g4p_arg4, int32_t g4p_arg8, int32_t g4p_a4)
{
    ComputeVehicleRoadPath(
        reinterpret_cast<Character *>(static_cast<uintptr_t>(g4p_a1)),
        g4p_arg4,
        g4p_arg8 != 0,
        g4p_a4);
}

// Binary VA: 0x9b4550
void g4w3d2_9b4550(int32_t g4p_a1)
{
    sub_9B4550(g4p_a1);
}

// Binary VA: 0x9b49d0
void g4w3d2_9b49d0(int32_t g4p_a1)
{
    sub_9B49D0(g4p_a1);
}

// Binary VA: 0x9b4eb0
void g4w3d2_9b4eb0(int32_t g4p_a1)
{
    (void)sub_9B4EB0(g4p_a1);
}

// Binary VA: 0x9b7760
void g4w3d2_9b7760(uint32_t * g4p_a1, int32_t g4p_a2)
{
    sub_9B7760(g4p_a1, static_cast<char>(g4p_a2));
}

// Binary VA: 0x9b7830
void g4w3d2_9b7830(int32_t g4p_a1, uint32_t * g4p_a2)
{
    sub_9B7830(g4p_a1, g4p_a2);
}

// Binary VA: 0x9b8a30 (TU17-g4rOnly)
void g4w3d2_9b8a30(int32_t * g4p_arg0, int32_t * g4p_arg4, int32_t g4p_arg8, int32_t g4p_argC)
{
    ComputeOnFootNavPath(g4p_arg0, g4p_arg4, g4p_arg8 != 0, g4p_argC);
}

// Binary VA: 0x9bb650 (regparm(eax, edx))
int32_t g4w3d2_9bb650(int32_t g4p_a1, float * g4p_a2, int32_t g4p_a3)
{
    return sub_9BB650(g4p_a1, g4p_a2, g4p_a3);
}

// Binary VA: 0x9bb8a0 (regparm(eax, edx))
int32_t g4w3d2_9bb8a0(int32_t g4p_a1, float * g4p_a2, int32_t g4p_a3)
{
    return sub_9BB8A0(g4p_a1, g4p_a2, g4p_a3);
}

// Binary VA: 0x9bbb00 (SysV 12-byte sret)
float * g4w3d2_9bbb00(float * g4p_a1, uint32_t * g4p_a2, float * g4p_a3, float g4p_a4)
{
    return sub_9BBB00(g4p_a1, g4p_a2, g4p_a3, g4p_a4);
}

// Binary VA: 0x9c11a0
int32_t g4w3d2_9c11a0(uint32_t * g4p_arg0, uint8_t * g4p_a2)
{
    return sub_9C11A0(g4p_arg0, g4p_a2);
}

} // extern "C"
