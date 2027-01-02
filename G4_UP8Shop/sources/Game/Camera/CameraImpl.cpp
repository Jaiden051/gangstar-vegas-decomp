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
#include "Game/HUD/CHudManager.h"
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

namespace {

constexpr float kHalfDegToRadF = 0.008726646f;
constexpr float kDegToRadF = 0.017453292f;
constexpr double kDegToRadD = 0.017453292519943295;
constexpr double kRadToDegD = 57.29577951308232;
constexpr float kPiF = 3.1415927f;
constexpr float kHalfPiF = 1.5707963705062866f;
constexpr float kCosHalfPiApproxF = -0.00000004371139f; // cos(pi/2) in IEEE-754 float
constexpr uint32_t kCameraPresetTableHash = 0xEE949914u;
constexpr size_t kCameraPresetRowStride = 264u;
constexpr float kTransitionDistSqThreshold = 10000.0f;

// 36-byte CameraParameters element for std::vector<CameraParameters>.
struct CameraParamRaw {
    uint32_t words[9];
};
static_assert(sizeof(CameraParamRaw) == 36, "CameraParamRaw size mismatch");

// 72-byte smooth 3D transition block matching CameraManager +0x5c / +0xec / +0x134.
struct CamVec3TransitionRaw {
    G4Vec3f start;      // +0x00
    G4Vec3f target;     // +0x0c
    G4Vec3f current;    // +0x18
    G4Vec3f velocity;   // +0x24
    float   elapsed;    // +0x30
    uint32_t mode;      // +0x34 (1 = active, 0 = snapped)
    bool    activeFlag; // +0x38
    float   duration;   // +0x3c
    float   aux0;       // +0x40
    float   aux1;       // +0x44 (1.0f)
};
static_assert(sizeof(CamVec3TransitionRaw) == 0x48, "CamVec3TransitionRaw size mismatch");

// Layout-verified view of CameraManager for legacy TU17 free-function bridges.
struct CameraManagerView {
    void               *vptr;                // +0x00
    bool                isDestroyed;         // +0x04
    uint32_t            field08;             // +0x08
    void               *sceneCameraNode;     // +0x0c
    uint32_t            activeCameraType;    // +0x10
    Camera             *activeCamera;        // +0x14
    FollowCamera       *followCamera;        // +0x18
    VehicleCamera      *vehicleCamera;       // +0x1c
    FlyingCamera       *flyingCamera;        // +0x20
    FPSCamera          *fpsCamera;           // +0x24
    DebugCamera        *debugCamera;         // +0x28
    SceneCamera        *sceneCamera;         // +0x2c
    CinematicCamera    *cinematicCamera;     // +0x30
    TurretCamera       *turretCamera;        // +0x34
    Camera::LookAt      sharedLookAt;        // +0x38..+0x47
    bool                flag48;              // +0x48
    bool                isTransitioning;     // +0x49
    bool                flag4A;              // +0x4a
    bool                flag4B;              // +0x4b
    bool                flag4C;              // +0x4c
    G4Vec3f             anchorTargetPos;     // +0x50..+0x5b
    CamVec3TransitionRaw posTransition;      // +0x5c..+0xa3
    CamVec3TransitionRaw transBlock2;        // +0xa4..+0xeb
    CamVec3TransitionRaw lookAtTransition;   // +0xec..+0x133
    CamVec3TransitionRaw offsetTransition;   // +0x134..+0x17b
    CamTransitionFloat  fovTransition;       // +0x17c..+0x1a3
    G4Vec3f             shakeOffset;         // +0x1a4..+0x1af
    bool                isShaking;           // +0x1b0
    float               transitionTime;      // +0x1b4
    float               targetLockTime;      // +0x1b8
    float               shakeTimerMs;        // +0x1bc
    float               shakeAmplitude;      // +0x1c0
    G4CowStringSlot     cameraPresetGroup;   // +0x1c4
    bool                field1C8;            // +0x1c8
};
static_assert(sizeof(CameraManagerView) == sizeof(CameraManager), "CameraManagerView size mismatch");
static_assert(offsetof(CameraManagerView, sceneCameraNode) == 0x0c, "sceneCameraNode offset mismatch");
static_assert(offsetof(CameraManagerView, activeCamera) == 0x14, "activeCamera offset mismatch");
static_assert(offsetof(CameraManagerView, followCamera) == 0x18, "followCamera offset mismatch");
static_assert(offsetof(CameraManagerView, cinematicCamera) == 0x30, "cinematicCamera offset mismatch");
static_assert(offsetof(CameraManagerView, isTransitioning) == 0x49, "isTransitioning offset mismatch");
static_assert(offsetof(CameraManagerView, anchorTargetPos) == 0x50, "anchorTargetPos offset mismatch");
static_assert(offsetof(CameraManagerView, posTransition) == 0x5c, "posTransition offset mismatch");
static_assert(offsetof(CameraManagerView, lookAtTransition) == 0xec, "lookAtTransition offset mismatch");
static_assert(offsetof(CameraManagerView, offsetTransition) == 0x134, "offsetTransition offset mismatch");
static_assert(offsetof(CameraManagerView, fovTransition) == 0x17c, "fovTransition offset mismatch");
static_assert(offsetof(CameraManagerView, shakeTimerMs) == 0x1bc, "shakeTimerMs offset mismatch");
static_assert(offsetof(CameraManagerView, cameraPresetGroup) == 0x1c4, "cameraPresetGroup offset mismatch");

// Layout-verified view of TurretCamera fields for sub_9753C0.
struct TurretCameraView {
    uint8_t  base[0x1c];
    G4Vec3f  lookAt;          // +0x1c
    uint8_t  pad28[0x3c];
    float    yaw;             // +0x64
    float    pitch;           // +0x68
    G4Mat4f  turretTransform; // +0x6c
    G4Vec3f  turretOffset;    // +0xac
    G4Quatf  turretRot;       // +0xb8
};
static_assert(sizeof(TurretCameraView) == sizeof(TurretCamera), "TurretCameraView size mismatch");
static_assert(offsetof(TurretCameraView, yaw) == 0x64, "TurretCameraView::yaw offset mismatch");
static_assert(offsetof(TurretCameraView, turretTransform) == 0x6c, "TurretCameraView::turretTransform offset mismatch");
static_assert(offsetof(TurretCameraView, turretOffset) == 0xac, "TurretCameraView::turretOffset offset mismatch");
static_assert(offsetof(TurretCameraView, turretRot) == 0xb8, "TurretCameraView::turretRot offset mismatch");

// Layout-verified view of DebugCamera touch-input state (+0x68..+0x84).
struct DebugCameraInputView {
    uint8_t pad00[0x68];
    int32_t activeTouchCount; // +0x68 (104)
    int32_t pinchDistance;    // +0x6c (108)
    int32_t lastTouchX;       // +0x70 (112)
    int32_t lastTouchY;       // +0x74 (116)
    float   moveSpeed;        // +0x78 (120)
    float   sensitivity;      // +0x7c (124)
    float   pitchRad;         // +0x80 (128)
    float   yawRad;           // +0x84 (132)
};
static_assert(sizeof(DebugCameraInputView) == sizeof(DebugCamera), "DebugCameraInputView size mismatch");

// Layout-verified view of the control/camera mode switcher (*(dword_20DDDC0 + 868)).
struct CameraControlModeState {
    uint32_t vptr;            // +0x00
    void    *activeHandler;   // +0x04
    void    *handlers[5];     // +0x08..+0x18 (0=onFoot, 1=car, 2=air/boat, 3=aim, 4=turret)
    uint8_t  pad1C[5];        // +0x1c..+0x20
    bool     isTransitioning; // +0x21 (33)
    bool     flag34;          // +0x22 (34)
    bool     flag35;          // +0x23 (35)
    bool     isEnabled;       // +0x24 (36)
    uint8_t  pad25[3];
    uint32_t state;           // +0x28 (40)
    uint32_t currentMode;     // +0x2c (44)
    uint32_t pendingMode;     // +0x30 (48)
};
static_assert(offsetof(CameraControlModeState, isTransitioning) == 33, "isTransitioning offset mismatch");
static_assert(offsetof(CameraControlModeState, isEnabled) == 36, "isEnabled offset mismatch");
static_assert(offsetof(CameraControlModeState, state) == 40, "state offset mismatch");
static_assert(offsetof(CameraControlModeState, pendingMode) == 48, "pendingMode offset mismatch");

// GNU libstdc++ std::list<uint32_t> sentinel/node header.
struct G4ListNode {
    G4ListNode *next;
    G4ListNode *prev;
    uint32_t    value;
};

struct G4ListHead {
    G4ListNode *next;
    G4ListNode *prev;
};

// Smooth 3D interpolator block used by sub_A09FD0.
struct SmoothVec3Interp {
    G4Vec3f  start;        // +0x00
    G4Vec3f  end;          // +0x0c
    G4Vec3f  current;      // +0x18
    G4Vec3f  offset;       // +0x24
    float    progress;     // +0x30 (48)
    int32_t  mode;         // +0x34 (52)
    bool     forward;      // +0x38 (56)
    float    duration;     // +0x3c (60)
    float    slowdownAt;   // +0x40 (64)
    float    slowdownMult; // +0x44 (68)
};
static_assert(offsetof(SmoothVec3Interp, progress) == 48, "SmoothVec3Interp::progress mismatch");
static_assert(offsetof(SmoothVec3Interp, duration) == 60, "SmoothVec3Interp::duration mismatch");

inline float InvSqrtRefined(float lenSq)
{
    const float inv = 1.0f / std::sqrt(lenSq);
    return ((lenSq * inv * inv) - 3.0f) * (inv * -0.5f);
}

inline bool RttiMatches(const int *rtti, const void *targetRtti)
{
    for (const int *cur = rtti; cur != nullptr; cur = reinterpret_cast<const int *>(cur[1]))
    {
        if (cur == reinterpret_cast<const int *>(targetRtti))
            return true;
    }
    return false;
}

inline void AddSceneNodeRef(void *node)
{
    if (node == nullptr)
        return;
    const auto *vtable = *reinterpret_cast<const uint32_t *const *>(node);
    const ptrdiff_t baseOffset = static_cast<ptrdiff_t>(static_cast<int32_t>(vtable[-4]));
    __sync_add_and_fetch(
        reinterpret_cast<volatile int32_t *>(reinterpret_cast<char *>(node) + baseOffset + 4),
        1);
}

inline void ReleaseSceneNodeRef(void *node)
{
    if (node == nullptr)
        return;
    const auto *vtable = *reinterpret_cast<const uint32_t *const *>(node);
    const ptrdiff_t baseOffset = static_cast<ptrdiff_t>(static_cast<int32_t>(vtable[-4]));
    sub_5459C0(reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(node) + baseOffset));
}

inline G4Quatf MultiplyQuat(const G4Quatf &a, const G4Quatf &b)
{
    return {
        ((a.x * b.w) + (b.x * a.w) + (b.z * a.y)) - (b.y * a.z),
        ((a.y * b.w) + (b.y * a.w) + (a.z * b.x)) - (b.z * a.x),
        ((a.z * b.w) + (b.z * a.w) + (b.y * a.x)) - (a.y * b.x),
        (((a.w * b.w) - (a.x * b.x)) - (a.y * b.y)) - (a.z * b.z)
    };
}

inline G4Vec3f RotateVecByQuat(const G4Vec3f &v, const G4Quatf &q)
{
    const float cx = (v.y * q.x) - (q.y * v.x);
    const float cy = (q.z * v.x) - (v.z * q.x);
    const float cz = (v.z * q.y) - (v.y * q.z);
    const float twoW = q.w + q.w;
    return {
        (((cx * q.y) - (cy * q.z)) * 2.0f) + ((cz * twoW) + v.x),
        ((cy * twoW) + v.y) + (((q.z * cz) - (cx * q.x)) * 2.0f),
        ((twoW * cx) + v.z) + (((q.x * cy) - (q.y * cz)) * 2.0f)
    };
}

inline void MakeIdentityMatrix(float (&mat)[16])
{
    std::memset(mat, 0, sizeof(mat));
    mat[0] = 1.0f;
    mat[5] = 1.0f;
    mat[10] = 1.0f;
    mat[15] = 1.0f;
}

inline const float *GetIdentityMatrix4()
{
    if (byte_20D4920 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4920)) != 0)
    {
        std::memset(&dword_20D4940, 0, 0x40u);
        dword_20D4940 = 0x3F800000u; // 1.0f
        dword_20D4954 = 0x3F800000u;
        dword_20D4968 = 0x3F800000u;
        dword_20D497C = 0x3F800000u;
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4920));
    }
    return reinterpret_cast<const float *>(&dword_20D4940);
}

inline const float *GetObjectWorldMatrix(void *obj)
{
    void *node = G4_VCALL<void *>(obj, 168);
    if (node == nullptr)
        return GetIdentityMatrix4();
    return G4_VCALL<const float *>(node, 72);
}

inline int *GetControlManagerSingleton()
{
    if (byte_20D5220 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5220)) != 0)
    {
        sub_96C600();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5220));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(reinterpret_cast<int (**(*)(int))(int)>(sub_992DE0)),
                     &dword_20D5240, &unk_20D1280);
    }
    return (byte_20D5248 == 0) ? reinterpret_cast<int *>(&dword_20D5240) : nullptr;
}

inline bool IsGameplayControlActive()
{
    const int *ctrlMgr = GetControlManagerSingleton();
    const int mode = ctrlMgr[4];
    return mode != 1 && mode != 2 && mode != 3 && mode != 4 && mode != 5 && mode != 6;
}

inline int *GetWorldActorsSingleton()
{
    if (byte_20D4A50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50)) != 0)
    {
        sub_5B3AF0(&dword_20D4A60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5ABAF0), &dword_20D4A60, &unk_20D1280);
    }
    return (byte_20D4A64 == 0) ? reinterpret_cast<int *>(&dword_20D4A60) : nullptr;
}

inline void EnsureInputDeviceSingleton()
{
    if (byte_20D32F8 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D32F8)) != 0)
    {
        sub_A728F0(&unk_20D3300);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D32F8));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_545B10), &unk_20D3300, &unk_20D1280);
    }
}

inline uint32_t *GetFactionManagerSingleton()
{
    if (byte_20D5DE0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5DE0)) != 0)
    {
        sub_787620(static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20D5E00)));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5DE0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_7BEFE0), &unk_20D5E00, &unk_20D1280);
    }
    return (byte_20D5E04 == 0) ? reinterpret_cast<uint32_t *>(&unk_20D5E00) : nullptr;
}

inline void StartVec3Transition(
    CamVec3TransitionRaw &tr,
    const G4Vec3f &startPos,
    const G4Vec3f &targetPos,
    const G4Vec3f &currentPos,
    float duration)
{
    tr.start = startPos;
    tr.target = targetPos;
    tr.current = currentPos;
    tr.velocity = { 0.0f, 0.0f, 0.0f };
    tr.elapsed = 0.0f;
    tr.mode = 1u;
    tr.activeFlag = true;
    tr.duration = duration;
    tr.aux0 = 0.0f;
    tr.aux1 = 1.0f;
}

inline void SnapVec3Transition(CamVec3TransitionRaw &tr, const G4Vec3f &val)
{
    tr.start = val;
    tr.current = val;
    tr.velocity = { 0.0f, 0.0f, 0.0f };
    tr.elapsed = 0.0f;
    tr.mode = 0u;
    tr.activeFlag = true;
    tr.duration = 0.0f;
    tr.aux0 = 0.0f;
    tr.aux1 = 1.0f;
}

inline float GetActorRadius(const int *actor)
{
    if (actor != nullptr)
    {
        if (RttiMatches(G4_VCALL<const int *>(actor, 16), &dword_20D75F0)
            || RttiMatches(G4_VCALL<const int *>(actor, 16), &dword_20D68D0))
        {
            return static_cast<float>(actor[38]);
        }
    }
    void *sceneNode = G4_VCALL<void *>(actor, 168);
    const float *bbox = G4_VCALL<const float *>(sceneNode, 60);
    return bbox[4] - bbox[1];
}

inline int ResolveNextWaypointIndex(const uint8_t *character, const uint8_t *pathObj)
{
    int idx = *reinterpret_cast<const int32_t *>(character + 4300u);
    if (idx < 0)
        return 0;

    const auto start = *reinterpret_cast<const uint32_t *>(pathObj + 528u);
    const auto end = *reinterpret_cast<const uint32_t *>(pathObj + 532u);
    // Element stride is 20 bytes (5 uint32_t words); -858993459 == modular inverse of 5 mod 2^32.
    const int count = static_cast<int32_t>(end - start) / 20;
    if (idx < count - 1)
    {
        if (character[4294u] != 0)
        {
            if (idx == 0 && *reinterpret_cast<const uint32_t *>(character + 4288u) != 0 && count > 1)
                return 1;
            return idx - 1;
        }
        return idx + 1;
    }

    if (character[4292u] != 0 && count > 1)
        return idx - 1;
    if (*reinterpret_cast<const uint32_t *>(character + 4288u) != 0)
        return 0;
    return idx;
}

inline float StepCharacterStuckTimer(uint32_t *character, float deltaSec)
{
    auto *floats = reinterpret_cast<float *>(character);
    floats[1080] = floats[1079];
    float rem = floats[1079] - deltaSec;
    if (rem < 0.0f)
        rem = 0.0f;
    floats[1079] = rem;

    const float step = floats[1082];
    if (step != 0.0f)
    {
        rem += step;
        floats[1079] = rem;
        const float pending = floats[1083];
        if ((pending >= 0.0f) == (step >= 0.0f))
        {
            floats[1083] = pending - step;
        }
        else
        {
            floats[1082] = 0.0f;
            floats[1083] = 0.0f;
        }
    }
    return rem;
}

inline void ClearCharacterHandleSlot(uint32_t *slot)
{
    sub_5F7770(slot, 0);
}

inline void AssignCharacterHandleSlot(uint32_t *slot, uint32_t targetPtr)
{
    sub_5F7770(slot, (targetPtr != 0) ? static_cast<int>(targetPtr + 12u) : 0);
}

inline bool RemoveFromHandleVector(uint32_t **beginSlot, uint32_t **endSlot, uint32_t *needle, uint32_t *backRefSlot)
{
    uint32_t *cur = *beginSlot;
    uint32_t *end = *endSlot;
    while (cur != end)
    {
        if (reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*cur)) == needle)
        {
            ClearCharacterHandleSlot(backRefSlot);
            for (uint32_t *it = cur; it + 1 != end; ++it)
                AssignCharacterHandleSlot(it, it[1]);
            --end;
            *endSlot = end;
            ClearCharacterHandleSlot(end);
            return true;
        }
        ++cur;
    }
    return false;
}

// ============================================================================
// Core Migrated Helpers (backing both C++ sub_* and extern "C" g4w3d1_* bridges)
// ============================================================================

// Binary VA: 0x968860 (migrated from g4r_968860)
G4Quatf *MakeZRotationQuaternion(G4Quatf *outQuat, float angleRad)
{
    const double halfAngle = static_cast<double>(angleRad) * 0.5;
    const float sinHalf = static_cast<float>(std::sin(halfAngle));
    const float cosHalf = static_cast<float>(std::cos(halfAngle));

    outQuat->x = 0.0f;
    outQuat->y = 0.0f;
    outQuat->z = sinHalf;
    outQuat->w = cosHalf;

    const float lenSq = (cosHalf * cosHalf) + (sinHalf * sinHalf);
    if (lenSq != 0.0f)
    {
        const float scale = InvSqrtRefined(lenSq);
        outQuat->x = 0.0f;
        outQuat->y = 0.0f;
        outQuat->z = sinHalf * scale;
        outQuat->w = scale * cosHalf;
    }
    return outQuat;
}

// Binary VA: 0x969b60 (migrated from g4r_969b60)
float *ResetCharacterWaypointTimer(uint8_t *character)
{
    const G4Vec3f charPos = G4_VCALL<G4Vec3f>(character, 52);

    G4Vec3f waypointPos = { 0.0f, 0.0f, 0.0f };
    const auto pathObjAddr = *reinterpret_cast<const uint32_t *>(character + 4280u);
    if (pathObjAddr != 0)
    {
        const int nextIdx = ResolveNextWaypointIndex(character, reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(pathObjAddr)));
        if (sub_8EFDA0(static_cast<int>(pathObjAddr), nextIdx))
        {
            const auto pathPtr = *reinterpret_cast<const uint32_t *>(character + 4280u);
            sub_8EFD40(static_cast<int>(pathPtr), nextIdx, reinterpret_cast<uint32_t *>(&waypointPos));
        }
    }

    if (G4_VCALL<void *>(character, 456) != nullptr)
    {
        const auto pathCheck = *reinterpret_cast<const uint32_t *>(character + 4280u);
        if (pathCheck == 0 || *reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(pathCheck) + 552u) != 0)
        {
            const int veh = G4_VCALL<int>(character, 456);
            (void)sub_86F9D0(veh);
        }
    }

    const float dx = (charPos.x - waypointPos.x) - *reinterpret_cast<const float *>(character + 4344u);
    const float dy = (charPos.y - waypointPos.y) - *reinterpret_cast<const float *>(character + 4348u);
    const float distMeters = std::sqrt((dy * dy) + (dx * dx)) * 0.01f;

    const uint32_t profileIdx = *reinterpret_cast<const uint32_t *>(character + 1900u);
    auto *profileRow = reinterpret_cast<float *>(static_cast<uintptr_t>(dword_20D9590) + 72u * profileIdx);
    const float baseTime = (character[3194u] != 0) ? profileRow[6] : profileRow[5];
    float moveSpeed = ((character[1874u] & 0x10u) != 0)
        ? (0.2777778f * profileRow[4])
        : (0.2777778f * profileRow[3]);
    if (character[3793u] == 0)
        moveSpeed *= 0.5f;

    *reinterpret_cast<uint32_t *>(character + 4328u) = 0u;
    *reinterpret_cast<uint32_t *>(character + 4332u) = 0u;
    const float timeoutSec = (distMeters / moveSpeed) + baseTime;
    *reinterpret_cast<float *>(character + 4324u) = timeoutSec;
    *reinterpret_cast<float *>(character + 4320u) = timeoutSec;
    *reinterpret_cast<float *>(character + 4316u) = timeoutSec;
    return profileRow;
}

// Binary VA: 0x96bf20 (migrated from g4r_96bf20)
int32_t FlipCharacterAndRootBone180(uint32_t *character, bool useWorldTransform)
{
    void *sceneNode = G4_VCALL<void *>(character, 168);
    const uint32_t *srcMat = useWorldTransform
        ? G4_VCALL<const uint32_t *>(sceneNode, 72)
        : reinterpret_cast<const uint32_t *>(
              glitch::scene::ISceneNode::getRelativeTransformation(
                  reinterpret_cast<glitch::scene::ISceneNode::Self *>(sceneNode)));

    float matCopy[16];
    std::memcpy(matCopy, srcMat, sizeof(matCopy));

    G4Quatf rot = { 0.0f, 0.0f, 0.0f, 1.0f };
    sub_A041C0(&rot.x, matCopy);

    // Multiply by 180-degree Z rotation quaternion (0, 0, -1, cos(pi/2)).
    const float newY = (rot.y * kCosHalfPiApproxF) + rot.x;
    rot.x = (rot.x * kCosHalfPiApproxF) - rot.y;
    rot.y = newY;
    const float newW = (kCosHalfPiApproxF * rot.w) + rot.z;
    rot.z = (rot.z * kCosHalfPiApproxF) - rot.w;
    rot.w = newW;

    sub_C17B30(character, reinterpret_cast<uint32_t *>(&rot));

    uint32_t *animSlot = character + 127;
    uint8_t *rootBone = sub_520290(animSlot);
    if (rootBone != nullptr)
    {
        uint8_t *boneNode = sub_520290(animSlot);
        const void *boneMat = glitch::scene::ISceneNode::getRelativeTransformation(
            reinterpret_cast<glitch::scene::ISceneNode::Self *>(boneNode));
        std::memcpy(matCopy, boneMat, sizeof(matCopy));
        sub_A041C0(&rot.x, matCopy);

        G4Quatf flipQuat = { 0.0f, 0.0f, 0.0f, 1.0f };
        MakeZRotationQuaternion(&flipQuat, -kPiF);
        rot = MultiplyQuat(rot, flipQuat);

        uint8_t *boneNodeOut = sub_520290(animSlot);
        return G4_VCALL<int32_t>(boneNodeOut, 176, &rot);
    }
    return 0;
}

// Binary VA: 0x974e40 (migrated from g4r_974e40)
int32_t SetFollowCameraModeWithTransition(CameraManagerView *camMgr, int32_t followMode)
{
    sub_BFC860(static_cast<int>(reinterpret_cast<uintptr_t>(camMgr->followCamera)), followMode);

    const G4Vec3f camPos = camMgr->activeCamera->getPosition();
    const G4Vec3f curNodePos = *G4_VCALL<const G4Vec3f *>(camMgr->sceneCameraNode, 180);
    auto *targetWords = reinterpret_cast<uint32_t *>(camMgr->activeCamera->getTarget());

    const float dxPos = curNodePos.x - camPos.x;
    const float dyPos = curNodePos.y - camPos.y;
    float posDuration = 0.0f;
    if (((dyPos * dyPos) + (dxPos * dxPos)) > kTransitionDistSqThreshold
        && targetWords != nullptr
        && targetWords[42] == 22u
        && static_cast<uint8_t>(sub_5EC9B0(targetWords)) == 0)
    {
        posDuration = 0.1f;
    }

    StartVec3Transition(camMgr->posTransition, curNodePos, camPos, curNodePos, posDuration);

    if (targetWords != nullptr)
        camMgr->anchorTargetPos = G4_VCALL<G4Vec3f>(targetWords, 52);
    else
        camMgr->anchorTargetPos = { 0.0f, 0.0f, 0.0f };

    const G4Vec3f camLookAt = camMgr->activeCamera->getLookAt();
    const G4Vec3f curNodeLook = *G4_VCALL<const G4Vec3f *>(camMgr->sceneCameraNode, 300);
    auto *targetWords2 = reinterpret_cast<uint32_t *>(camMgr->activeCamera->getTarget());

    const float dxLook = curNodeLook.x - camLookAt.x;
    const float dyLook = curNodeLook.y - camLookAt.y;
    float lookDuration = 0.0f;
    if (((dyLook * dyLook) + (dxLook * dxLook)) > kTransitionDistSqThreshold
        && targetWords2 != nullptr
        && targetWords2[42] == 22u
        && static_cast<uint8_t>(sub_5EC9B0(targetWords2)) == 0)
    {
        lookDuration = 0.1f;
    }

    StartVec3Transition(camMgr->lookAtTransition, curNodeLook, camLookAt, curNodeLook, lookDuration);
    return COERCE_INT(camLookAt.z);
}

// Binary VA: 0x987b60 (migrated from g4r_987b60)
uint32_t FlipCharacterCoverSide(uint8_t *character)
{
    bool useWorldTransform = true;
    if (static_cast<uint8_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(character))) != 0)
    {
        const int32_t seatIdx = *reinterpret_cast<const int32_t *>(character + 3688u);
        if (seatIdx != -1)
        {
            const int veh = G4_VCALL<int>(character, 456);
            useWorldTransform = (static_cast<uint8_t>(sub_8706A0(veh, seatIdx)) == 0);
        }
    }

    FlipCharacterAndRootBone180(reinterpret_cast<uint32_t *>(character), useWorldTransform);

    *reinterpret_cast<uint32_t *>(character + 852u) = 50u;
    character[960u] = 1u;

    bool useLeftBranch = false;
    if (*reinterpret_cast<const uint32_t *>(character + 168u) == 22u)
    {
        const uint8_t flipped = character[2406u] ^ 1u;
        character[2406u] = flipped;
        useLeftBranch = (flipped != 0);
    }
    else if (character[3793u] != 0 && *reinterpret_cast<const int32_t *>(character + 2884u) >= 0)
    {
        const float aimParam = *reinterpret_cast<const float *>(character + 4196u);
        character[2406u] = (aimParam >= 0.0f) ? 1u : 0u;
        useLeftBranch = (aimParam < 0.0f);
    }
    else
    {
        const uint8_t flipped = character[2406u] ^ 1u;
        character[2406u] = flipped;
        if (character[3793u] != 0 && *reinterpret_cast<const int32_t *>(character + 2884u) >= 0)
            useLeftBranch = (*reinterpret_cast<const float *>(character + 4196u) < 0.0f);
        else
            useLeftBranch = (flipped != 0);
    }

    uint32_t flagsLo = *reinterpret_cast<uint32_t *>(character + 1872u);
    if (useLeftBranch)
    {
        if ((flagsLo & 0x200000u) != 0)
            flagsLo = (flagsLo & 0xFFD7FFFFu) | 0x80000u;
        else
            flagsLo = (flagsLo & 0xFFAFFFFFu) | 0x100000u;
    }
    else
    {
        if ((flagsLo & 0x80000u) != 0)
            flagsLo = (flagsLo & 0xFFD7FFFFu) | 0x200000u;
        else
            flagsLo = (flagsLo & 0xFFAFFFFFu) | 0x400000u;
    }

    *reinterpret_cast<uint32_t *>(character + 1872u) = flagsLo;
    character[4978u] = 1u;
    return flagsLo;
}

// Binary VA: 0x994620 (migrated from g4r_994620)
char AttachWeaponMeshToCharacterHand(int32_t *character, bool useAltHand)
{
    if (G4_VCALL<void *>(character, 168) == nullptr)
        return 0;

    auto **weapon = G4_VCALL<uint32_t **>(character, 428);
    if (weapon == nullptr)
        return 0;

    const int weaponAddr = static_cast<int>(reinterpret_cast<uintptr_t>(weapon));
    if (sub_5B19D0(weaponAddr))
        return 1;
    if (sub_5B1B10(weaponAddr))
        return 1;
    if (sub_8ED2E0(character[283]))
        return 1;

    auto *weaponMesh = reinterpret_cast<glitch::scene::ISceneNode::Self *>(
        static_cast<uintptr_t>(static_cast<uint32_t>(sub_5B2FF0(weapon))));
    AddSceneNodeRef(weaponMesh);

    int *handNode = reinterpret_cast<int *>(static_cast<uintptr_t>(static_cast<uint32_t>(character[useAltHand ? 964 : 963])));
    if (handNode != nullptr)
    {
        AddSceneNodeRef(handNode);
        G4_VCALL<void>(handNode, 120);
        if (weaponMesh != nullptr)
            sub_994340(&handNode, &weaponMesh);
    }

    sub_5EDFE0(reinterpret_cast<uint32_t **>(&handNode));
    return static_cast<char>(reinterpret_cast<uintptr_t>(sub_5EDFE0(reinterpret_cast<uint32_t **>(&weaponMesh))));
}

// Binary VA: 0x9c44e0 (migrated from g4r_9c44e0)
float UpdateCharacterOrVehiclePathStuckRecovery(uint32_t *character, float deltaSec)
{
    auto *charBytes = reinterpret_cast<uint8_t *>(character);
    const bool onFoot = (static_cast<uint8_t>(sub_5EC9B0(character)) == 0);
    const uint32_t navMode = character[1074];

    auto hasPathWaypoints = [character]() -> bool {
        const uint32_t pathPtr = character[1070];
        if (pathPtr == 0)
            return false;
        const auto start = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(pathPtr) + 528u);
        const auto end = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(pathPtr) + 532u);
        return static_cast<int32_t>(end - start) > 19;
    };

    if (onFoot)
    {
        const bool isMode2 = (navMode == 2u);
        const bool isMode2Normal = isMode2 && (!hasPathWaypoints() || charBytes[3194u] == 0);

        if (isMode2Normal)
        {
            if (!hasPathWaypoints())
                return deltaSec;

            const float curSpeed = static_cast<float>(G4_VCALL<double>(character, 216));
            const float minSpeed = *reinterpret_cast<const float *>(
                static_cast<uintptr_t>(dword_20D9590) + 72u * character[475] + 8u);
            if (curSpeed < minSpeed)
            {
                const float rem = StepCharacterStuckTimer(character, deltaSec);
                if (rem > 0.0f)
                    return rem;

                charBytes[1965u] = 1u;
                const uint32_t navAgent = character[301];
                if (navAgent != 0)
                {
                    struct NavQueryBox {
                        float minRadius;
                        float maxRadius;
                        float height;
                        int32_t maxScore;
                    } query = { 400.0f, 6400.0f, 200.0f, 999999999 };
                    G4Vec3f charPos = G4_VCALL<G4Vec3f>(character, 52);
                    const int nodeId = sub_707A10(static_cast<int>(navAgent), &query.minRadius, &charPos.x, 0, 0);

                    auto *begin = reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(character[298]));
                    auto *end = reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(character[299]));
                    const int32_t *found = begin;
                    while (found != end && *found != nodeId)
                        ++found;

                    if (found != end)
                    {
                        sub_6FCC90(static_cast<int>(character[301]), nodeId);
                        auto *endAfter = reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(character[299]));
                        if (found + 1 != endAfter)
                            sub_6FCC90(static_cast<int>(character[301]), found[1]);
                    }
                }
                charBytes[996u] = 0u;
                sub_97F300(static_cast<int>(reinterpret_cast<uintptr_t>(character)));
                return rem;
            }
            sub_97F300(static_cast<int>(reinterpret_cast<uintptr_t>(character)));
            return curSpeed;
        }

        const bool shouldTickOnFoot =
            (isMode2 && hasPathWaypoints() && charBytes[3194u] != 0)
            || (navMode == 3u && hasPathWaypoints())
            || (navMode == 4u && hasPathWaypoints())
            || ((navMode < 2u || navMode > 4u) && hasPathWaypoints());
        if (!shouldTickOnFoot)
            return deltaSec;

        const float rem = StepCharacterStuckTimer(character, deltaSec);
        if (rem > 0.0f)
            return rem;

        charBytes[1965u] = 1u;
        if (charBytes[2864u] == 0 || dword_20DDD80 > (character[717] + 250u))
        {
            if (charBytes[1946u] != 0)
            {
                charBytes[1946u] = 0u;
                G4Vec3f targetPos = { 0.0f, 0.0f, 0.0f };
                if (sub_97F170(static_cast<int>(reinterpret_cast<uintptr_t>(character)), reinterpret_cast<uint32_t *>(&targetPos)) != 0)
                {
                    G4Vec3f pathOffset = { 0.0f, 0.0f, 0.0f };
                    sub_9861B0(static_cast<int>(reinterpret_cast<uintptr_t>(&pathOffset)), character);
                    targetPos.x += pathOffset.x;
                    targetPos.y += pathOffset.y;
                    targetPos.z += pathOffset.z;

                    const G4Vec3f curPos = G4_VCALL<G4Vec3f>(character, 52);
                    const float dz = targetPos.z - curPos.z;
                    if (dz <= 200.0f)
                    {
                        const int curRot = G4_VCALL<int>(character, 56);
                        G4_VCALL<void>(character, 320, &targetPos, curRot);
                    }
                    else
                    {
                        charBytes[997u] = 1u;
                        charBytes[998u] = 1u;
                    }
                }
            }
            else
            {
                charBytes[1946u] = 1u;
            }
        }
        sub_97F300(static_cast<int>(reinterpret_cast<uintptr_t>(character)));
        return rem;
    }

    // In-vehicle stuck recovery path.
    const bool validVehicleMode = (navMode != 3u) && hasPathWaypoints();
    if (!validVehicleMode)
        return deltaSec;

    auto *vehBytes = G4_VCALL<uint8_t *>(character, 456);
    if (vehBytes != nullptr
        && static_cast<uint8_t>(sub_C170A0(vehBytes)) != 0
        && G4_VCALL<void *>(vehBytes, 168) != nullptr)
    {
        const auto *vehFloats = reinterpret_cast<const float *>(vehBytes);
        if (vehFloats[349] > 0.01f)
        {
            const int vehAddr = static_cast<int>(reinterpret_cast<uintptr_t>(vehBytes));
            const float targetSpeed = static_cast<float>(sub_86F580(vehAddr));
            if (targetSpeed > 0.0f)
            {
                const float curSpeed = static_cast<float>(G4_VCALL<double>(vehBytes, 216));
                const float speedNorm = curSpeed / static_cast<float>(sub_86F580(vehAddr));
                const float minRatio = *reinterpret_cast<const float *>(
                    static_cast<uintptr_t>(dword_20D9570) + 184u * static_cast<size_t>(sub_86F9D0(vehAddr)) + 8u);
                if (speedNorm < minRatio)
                {
                    vehBytes[1009u] = 1u;
                    const float rem = StepCharacterStuckTimer(character, deltaSec);
                    if (rem > 0.0f)
                        return rem;

                    charBytes[1965u] = 1u;
                    if (character[1074] > 1u)
                    {
                        charBytes[996u] = 0u;
                        sub_86D120(vehAddr);
                        character[613] = 0u;
                        character[614] = 0u;
                        character[615] = 0u;
                        character[616] = 0u;
                        character[617] = 0u;
                        sub_97F300(static_cast<int>(reinterpret_cast<uintptr_t>(character)));
                        return rem;
                    }

                    // Check if vehicle's respawned AABB is outside camera frustum before teleporting.
                    const float *bbox = G4_VCALL<const float *>(vehBytes, 236);
                    const G4Vec3f vehPos = G4_VCALL<G4Vec3f>(vehBytes, 52);
                    const auto *charFloats = reinterpret_cast<const float *>(character);
                    const float dstX = charFloats[291];
                    const float dstY = charFloats[292];
                    const float dstZ = charFloats[293];

                    bool shouldTeleport = (static_cast<uint8_t>(sub_86BE80(vehAddr)) != 0);
                    if (!shouldTeleport && static_cast<uint8_t>(sub_C17240(vehAddr, 0)) == 0)
                    {
                        const auto *camMgr = reinterpret_cast<const CameraManagerView *>(sub_5F2A60());
                        void *camNode = (camMgr->activeCamera == static_cast<Camera *>(camMgr->cinematicCamera))
                            ? *reinterpret_cast<void *const *>(reinterpret_cast<const uint8_t *>(camMgr->activeCamera) + 636u)
                            : camMgr->sceneCameraNode;
                        const auto *frustum = G4_VCALL<const uint8_t *>(camNode, 356);

                        const float minX = (dstX - vehPos.x) + bbox[0];
                        const float minY = (dstY - vehPos.y) + bbox[1];
                        const float minZ = (dstZ - vehPos.z) + bbox[2];
                        const float maxX = (dstX - vehPos.x) + bbox[3];
                        const float maxY = (dstY - vehPos.y) + bbox[4];
                        const float maxZ = (dstZ - vehPos.z) + bbox[5];

                        const auto *frustumBBox = reinterpret_cast<const float *>(frustum + 108u);
                        if (maxX < frustumBBox[0] || maxY < frustumBBox[1] || maxZ < frustumBBox[2]
                            || minX > frustumBBox[3] || minY > frustumBBox[4] || minZ > frustumBBox[5])
                        {
                            shouldTeleport = true;
                        }
                        else
                        {
                            for (int planeIdx = 0; planeIdx < 6; ++planeIdx)
                            {
                                const auto *plane = reinterpret_cast<const float *>(frustum + 12u + static_cast<size_t>(planeIdx) * 16u);
                                const float px = (plane[0] >= 0.0f) ? minX : maxX;
                                const float py = (plane[1] >= 0.0f) ? minY : maxY;
                                const float pz = (plane[2] >= 0.0f) ? minZ : maxZ;
                                if (((pz * plane[2]) + plane[3] + (py * plane[1]) + (px * plane[0])) > 0.0f)
                                {
                                    shouldTeleport = true;
                                    break;
                                }
                            }
                        }
                    }

                    if (shouldTeleport)
                    {
                        G4_VCALL<void>(vehBytes, 308, character + 291);
                        vehBytes[308u] = 0u;
                        *reinterpret_cast<uint32_t *>(vehBytes + 304u) = 3u;
                        G4_VCALL<void>(vehBytes, 180);

                        G4Vec3f nextTarget = { 0.0f, 0.0f, 0.0f };
                        sub_97F170(static_cast<int>(reinterpret_cast<uintptr_t>(character)), reinterpret_cast<uint32_t *>(&nextTarget));
                        G4Vec3f offset = { 0.0f, 0.0f, 0.0f };
                        sub_9861B0(static_cast<int>(reinterpret_cast<uintptr_t>(&offset)), character);
                        nextTarget.x += offset.x;
                        nextTarget.y += offset.y;
                        nextTarget.z += offset.z;

                        const G4Vec3f newVehPos = G4_VCALL<G4Vec3f>(vehBytes, 52);
                        const float dx = nextTarget.x - newVehPos.x;
                        const float dy = nextTarget.y - newVehPos.y;
                        float yawRad = 0.0f;
                        if (dy == 0.0f)
                        {
                            yawRad = (dx < 0.0f) ? -kHalfPiF : kHalfPiF;
                        }
                        else if (dx == 0.0f)
                        {
                            yawRad = (dy < 0.0f) ? 0.0f : -kPiF;
                        }
                        else
                        {
                            const double cosAngle = static_cast<double>(dy) / static_cast<double>(std::sqrt((dy * dy) + (dx * dx)));
                            const double deg = std::atan(std::sqrt(1.0 - (cosAngle * cosAngle)) / cosAngle) * kRadToDegD;
                            float yawDeg = 0.0f;
                            if (dx > 0.0f && dy > 0.0f)
                                yawDeg = static_cast<float>(-180.0 - deg);
                            else if (dx > 0.0f && dy < 0.0f)
                                yawDeg = static_cast<float>(-deg);
                            else if (dx < 0.0f && dy < 0.0f)
                                yawDeg = static_cast<float>(90.0 - (90.0 - deg));
                            else if (dx < 0.0f && dy > 0.0f)
                                yawDeg = static_cast<float>(90.0 - (270.0 - deg));
                            else
                                yawDeg = static_cast<float>(90.0 - deg);
                            yawRad = yawDeg * kDegToRadF;
                        }

                        G4Quatf yawQuat = { 0.0f, 0.0f, 0.0f, 1.0f };
                        MakeZRotationQuaternion(&yawQuat, yawRad);
                        G4_VCALL<void>(vehBytes, 316, &yawQuat);
                        sub_97F300(static_cast<int>(reinterpret_cast<uintptr_t>(character)));
                    }
                    return rem;
                }
            }
        }
    }

    vehBytes[1009u] = 0u;
    sub_97F300(static_cast<int>(reinterpret_cast<uintptr_t>(character)));
    return deltaSec;
}

// Binary VA: 0x9826f0 (migrated from g4r_9826f0, bloated 24->3)
int32_t RotateCharacterAndRootBoneZ(uint32_t *character, float angleRad, bool useWorldTransform)
{
    void *sceneNode = G4_VCALL<void *>(character, 168);
    const uint32_t *srcMat = useWorldTransform
        ? G4_VCALL<const uint32_t *>(sceneNode, 72)
        : reinterpret_cast<const uint32_t *>(
              glitch::scene::ISceneNode::getRelativeTransformation(
                  reinterpret_cast<glitch::scene::ISceneNode::Self *>(sceneNode)));

    float matCopy[16];
    std::memcpy(matCopy, srcMat, sizeof(matCopy));

    G4Quatf rot = { 0.0f, 0.0f, 0.0f, 1.0f };
    sub_A041C0(&rot.x, matCopy);

    G4Quatf zRot = { 0.0f, 0.0f, 0.0f, 1.0f };
    MakeZRotationQuaternion(&zRot, -angleRad);
    rot = MultiplyQuat(rot, zRot);

    sub_C17B30(character, reinterpret_cast<uint32_t *>(&rot));

    uint32_t *animSlot = character + 127;
    if (sub_520290(animSlot) != nullptr)
    {
        uint8_t *boneNode = sub_520290(animSlot);
        const void *boneMat = glitch::scene::ISceneNode::getRelativeTransformation(
            reinterpret_cast<glitch::scene::ISceneNode::Self *>(boneNode));
        std::memcpy(matCopy, boneMat, sizeof(matCopy));
        sub_A041C0(&rot.x, matCopy);

        G4Quatf boneRot = { 0.0f, 0.0f, 0.0f, 1.0f };
        MakeZRotationQuaternion(&boneRot, -angleRad);
        rot = MultiplyQuat(rot, boneRot);

        uint8_t *boneNodeOut = sub_520290(animSlot);
        return G4_VCALL<int32_t>(boneNodeOut, 176, &rot);
    }
    return 0;
}

// Binary VA: 0x9c9600 helper shared by DebugCamera touch handlers.
void ApplyDebugCameraDragDelta(DebugCameraInputView *cam, int touchX, int touchY)
{
    const int deltaX = cam->lastTouchX - touchX;
    const int deltaY = cam->lastTouchY - touchY;
    const int screenH = sub_B97E70();
    const int screenW = sub_B97EA0();

    const float fovX = CameraManager::GetInstance()->getTargetFov();
    float rotX = (fovX / static_cast<float>(screenW)) * static_cast<float>(deltaX);
    const float fovY = CameraManager::GetInstance()->getTargetFov();
    float rotY = (fovY / static_cast<float>(screenH)) * static_cast<float>(deltaY);

    if (*reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20DA1B0) + 15300u) != 0.0f)
        rotX = -rotX;
    if (*reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20DA1B0) + 15304u) != 0.0f)
        rotY = -rotY;

    cam->lastTouchX = touchX;
    cam->lastTouchY = touchY;
    cam->yawRad += rotX * 0.05235988f;
    cam->pitchRad += (-(rotY * 3.0f) * kDegToRadF);
}

} // namespace

// ============================================================================
// Mandatory Wave 3D-1 Option A/B Exports for sources/Recovered/*.c
// ============================================================================

// Binary VA: 0x968860
extern "C" int32_t g4w3d1_968860(int32_t g4p_a1, float g4p_a2)
{
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(
        MakeZRotationQuaternion(reinterpret_cast<G4Quatf *>(static_cast<uintptr_t>(static_cast<uint32_t>(g4p_a1))), g4p_a2)));
}

// Binary VA: 0x969b60
extern "C" float *g4w3d1_969b60(int32_t g4p_a1, int32_t /*g4p_a2*/)
{
    return ResetCharacterWaypointTimer(reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(g4p_a1))));
}

// Binary VA: 0x96bf20
extern "C" int32_t g4w3d1_96bf20(uint32_t *g4p_a1, int32_t g4p_a2)
{
    return FlipCharacterAndRootBone180(g4p_a1, g4p_a2 != 0);
}

// Binary VA: 0x974e40
extern "C" int32_t g4w3d1_974e40(int32_t g4p_a1, int32_t g4p_a2)
{
    return SetFollowCameraModeWithTransition(
        reinterpret_cast<CameraManagerView *>(static_cast<uintptr_t>(static_cast<uint32_t>(g4p_a1))),
        g4p_a2);
}

// Binary VA: 0x987b60
extern "C" uint32_t g4w3d1_987b60(int32_t g4p_a1)
{
    return FlipCharacterCoverSide(reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(g4p_a1))));
}

// Binary VA: 0x994620
extern "C" char g4w3d1_994620(int32_t *g4p_a1, int32_t g4p_a2)
{
    return AttachWeaponMeshToCharacterHand(g4p_a1, static_cast<char>(g4p_a2) != 0);
}

// Binary VA: 0x9c44e0
extern "C" float g4w3d1_9c44e0(uint32_t *g4p_eax0, float g4p_result)
{
    return UpdateCharacterOrVehiclePathStuckRecovery(g4p_eax0, g4p_result);
}

// ============================================================================
// Exported Legacy TU17 Camera & Adjacent Bridges / Implementations
// ============================================================================

// Binary VA: 0x964d60
uint32_t *sub_964D60(uint32_t *a1, uint32_t *a2)
{
    reinterpret_cast<Camera *>(a1)->Camera::setPosition(*reinterpret_cast<const G4Vec3f *>(a2));
    return a1;
}

// Binary VA: 0x964d90
uint32_t *sub_964D90(uint32_t *a1, uint32_t *a2)
{
    const G4Vec3f v = reinterpret_cast<const Camera *>(a2)->Camera::getLookAt();
    std::memcpy(a1, &v, sizeof(v));
    return a1;
}

// Binary VA: 0x964db0
int sub_964DB0(int a1, float a2)
{
    reinterpret_cast<Camera *>(static_cast<uintptr_t>(a1))->Camera::zoom(a2);
    return a1;
}

// Binary VA: 0x964e10
int sub_964E10(int a1)
{
    reinterpret_cast<Camera *>(static_cast<uintptr_t>(a1))->Camera::resetZoom();
    return a1;
}

// Binary VA: 0x964e40
uint32_t *sub_964E40(int a1)
{
    reinterpret_cast<CinematicCamera *>(static_cast<uintptr_t>(a1))->CinematicCamera::init(nullptr, 0, false);
    return *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(a1) + 92u);
}

// Binary VA: 0x964e80
uint32_t *sub_964E80(uint32_t *a1, int a2)
{
    const G4Vec3f v = reinterpret_cast<const CinematicCamera *>(static_cast<uintptr_t>(a2))->CinematicCamera::getLookAt();
    std::memcpy(a1, &v, sizeof(v));
    return a1;
}

// Binary VA: 0x964ec0
int sub_964EC0(int a1)
{
    reinterpret_cast<DebugCamera *>(static_cast<uintptr_t>(a1))->DebugCamera::enter();
    return a1;
}

// Binary VA: 0x964ee0
int sub_964EE0(int a1)
{
    reinterpret_cast<FPSCamera *>(static_cast<uintptr_t>(a1))->FPSCamera::resetZoom();
    return a1;
}

// Binary VA: 0x964f20
int sub_964F20(int a1)
{
    reinterpret_cast<FPSCamera *>(static_cast<uintptr_t>(a1))->FPSCamera::resetAngles();
    return a1;
}

// Binary VA: 0x964f50
int sub_964F50(int a1)
{
    reinterpret_cast<TurretCamera *>(static_cast<uintptr_t>(a1))->TurretCamera::resetAngles();
    return a1;
}

// Binary VA: 0x965ae0
int sub_965AE0(int a1)
{
    reinterpret_cast<SceneCamera *>(static_cast<uintptr_t>(a1) - 100u)->SceneCamera::PostLoadProperties();
    return 0;
}

// Binary VA: 0x965af0
int sub_965AF0(uint32_t *a1)
{
    reinterpret_cast<SceneCamera *>(a1)->SceneCamera::PostLoadProperties();
    return static_cast<int>(a1[9]);
}

// Binary VA: 0x965b70
int sub_965B70(int a1, float a2, float a3)
{
    reinterpret_cast<Camera *>(static_cast<uintptr_t>(a1))->Camera::updateAngles(a2, a3);
    return 0;
}

// Binary VA: 0x9661b0 (phantom long double preserved for ABI compatibility)
void sub_9661B0(long double /*a1*/, int a2)
{
    reinterpret_cast<FlyingCamera *>(static_cast<uintptr_t>(a2))->FlyingCamera::enter();
}

// Binary VA: 0x966200 (phantom long double preserved for ABI compatibility)
void sub_966200(long double /*a1*/, int a2)
{
    reinterpret_cast<VehicleCamera *>(static_cast<uintptr_t>(a2))->VehicleCamera::enter();
}

// Binary VA: 0x966400
uint32_t *sub_966400(uint32_t *first, uint32_t *last, uint32_t *dst)
{
    const auto *srcCur = reinterpret_cast<const CameraParamRaw *>(first);
    const auto *srcEnd = reinterpret_cast<const CameraParamRaw *>(last);
    auto *dstCur = reinterpret_cast<CameraParamRaw *>(dst);
    for (; srcCur != srcEnd; ++srcCur, ++dstCur)
    {
        if (dstCur != nullptr)
            *dstCur = *srcCur;
    }
    return reinterpret_cast<uint32_t *>(dstCur);
}

// Binary VA: 0x967e20
const char *sub_967E20(int a1)
{
    return reinterpret_cast<const VehicleCamera *>(static_cast<uintptr_t>(a1))->VehicleCamera::getCameraPreset();
}

// Binary VA: 0x968860
int sub_968860(int a1, float a2)
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(
        MakeZRotationQuaternion(reinterpret_cast<G4Quatf *>(static_cast<uintptr_t>(static_cast<uint32_t>(a1))), a2)));
}

// Binary VA: 0x9694f0
int sub_9694F0(int a1)
{
    reinterpret_cast<SceneCamera *>(static_cast<uintptr_t>(a1) - 100u)->SceneCamera::DeclareProperties();
    return 0;
}

// Binary VA: 0x969500
int sub_969500(int a1)
{
    reinterpret_cast<SceneCamera *>(static_cast<uintptr_t>(a1))->SceneCamera::DeclareProperties();
    return 0;
}

// Binary VA: 0x969a80
const char *sub_969A80(int a1)
{
    return reinterpret_cast<const FlyingCamera *>(static_cast<uintptr_t>(a1))->FlyingCamera::getCameraPreset();
}

// Binary VA: 0x969b00
uint32_t *sub_969B00(uint32_t *dst, uint32_t *src)
{
    std::memcpy(dst, src, 16u * sizeof(uint32_t));
    return dst;
}

// Binary VA: 0x969b60
float *sub_969B60(int a1, int /*a2*/)
{
    return ResetCharacterWaypointTimer(reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(a1))));
}

// Binary VA: 0x96bf20 (bloated variadic legacy decl preserved for external C++ callers)
int sub_96BF20(uint32_t *a1, int a2, float /*a3*/, float /*a4*/, float /*a5*/, ...)
{
    return FlipCharacterAndRootBone180(a1, a2 != 0);
}

// Binary VA: 0x96cc40
void sub_96CC40(int a1)
{
    reinterpret_cast<CinematicCamera *>(static_cast<uintptr_t>(a1))->CinematicCamera::update(0.0f);
}

// Binary VA: 0x96ce30
void sub_96CE30(int a1, int *a2)
{
    reinterpret_cast<VehicleCamera *>(static_cast<uintptr_t>(a1))->VehicleCamera::lookAt(
        reinterpret_cast<LevelObject *>(a2));
}

// Binary VA: 0x973dd0
uint8_t *sub_973DD0(const void *a1)
{
    return reinterpret_cast<uint8_t *>(static_cast<const Camera *>(a1)->getTarget());
}

// Binary VA: 0x973df0
void sub_973DF0()
{
}

// Binary VA: 0x973e20 (packed int64_t signature preserved for external callers)
int64_t sub_973E20(int64_t packed)
{
    auto *camMgr = reinterpret_cast<CameraManager *>(static_cast<uintptr_t>(static_cast<uint32_t>(packed)));
    const float fov = COERCE_FLOAT(static_cast<uint32_t>(static_cast<uint64_t>(packed) >> 32));
    camMgr->setImmediateFov(fov);
    return packed;
}

// Binary VA: 0x973ea0
int sub_973EA0(int a1, int a2, float blendDuration)
{
    auto *camMgr = reinterpret_cast<CameraManagerView *>(static_cast<uintptr_t>(static_cast<uint32_t>(a1)));
    if (camMgr->activeCamera == nullptr)
        return 0;

    camMgr->activeCamera->zoom(COERCE_FLOAT(a2));
    if (blendDuration != 0.0f)
    {
        camMgr->activeCamera->update(0.0f);
        const G4Vec3f targetPos = camMgr->activeCamera->getPosition();
        const G4Vec3f startPos = camMgr->posTransition.current;
        StartVec3Transition(camMgr->posTransition, startPos, targetPos, startPos, blendDuration);

        LevelObject *target = camMgr->activeCamera->getTarget();
        camMgr->anchorTargetPos = (target != nullptr) ? G4_VCALL<G4Vec3f>(target, 52) : G4Vec3f{ 0.0f, 0.0f, 0.0f };
        camMgr->isTransitioning = true;
        camMgr->flag4A = false;
    }
    return 0;
}

// Binary VA: 0x973ff0
int sub_973FF0(int a1, float blendDuration)
{
    auto *camMgr = reinterpret_cast<CameraManagerView *>(static_cast<uintptr_t>(static_cast<uint32_t>(a1)));
    if (camMgr->activeCamera == nullptr)
        return 0;

    camMgr->activeCamera->resetZoom();
    if (blendDuration != 0.0f)
    {
        camMgr->activeCamera->update(0.0f);
        const G4Vec3f targetPos = camMgr->activeCamera->getPosition();
        const G4Vec3f startPos = camMgr->posTransition.current;
        StartVec3Transition(camMgr->posTransition, startPos, targetPos, startPos, blendDuration);

        LevelObject *target = camMgr->activeCamera->getTarget();
        camMgr->anchorTargetPos = (target != nullptr) ? G4_VCALL<G4Vec3f>(target, 52) : G4Vec3f{ 0.0f, 0.0f, 0.0f };
        camMgr->isTransitioning = true;
        camMgr->flag4A = false;
    }
    return 0;
}

// Binary VA: 0x974130
int sub_974130(int outAddr, int camMgrAddr)
{
    auto *outPos = reinterpret_cast<G4Vec3f *>(static_cast<uintptr_t>(static_cast<uint32_t>(outAddr)));
    const auto *camMgr = reinterpret_cast<const CameraManagerView *>(static_cast<uintptr_t>(static_cast<uint32_t>(camMgrAddr)));

    if (camMgr->isTransitioning)
    {
        *outPos = camMgr->posTransition.current;
        return outAddr;
    }

    if (camMgr->cinematicCamera != nullptr)
    {
        auto *cineNode = *reinterpret_cast<int *const *>(reinterpret_cast<const uint8_t *>(camMgr->cinematicCamera) + 636u);
        if (cineNode != nullptr)
        {
            sub_5EBF20(&outPos->x, cineNode);
            return outAddr;
        }
    }

    if (camMgr->activeCamera != nullptr)
        *outPos = camMgr->activeCamera->getPosition();
    else
        *outPos = *G4_VCALL<const G4Vec3f *>(camMgr->sceneCameraNode, 180);
    return outAddr;
}

// Binary VA: 0x9741d0
int sub_9741D0(int camMgrAddr, int posAddr)
{
    auto *camMgr = reinterpret_cast<CameraManagerView *>(static_cast<uintptr_t>(static_cast<uint32_t>(camMgrAddr)));
    if (camMgr->activeCamera != nullptr)
    {
        camMgr->activeCamera->setPosition(*reinterpret_cast<const G4Vec3f *>(static_cast<uintptr_t>(static_cast<uint32_t>(posAddr))));
        return 0;
    }
    return G4_VCALL<int>(camMgr->sceneCameraNode, 184, posAddr);
}

// Binary VA: 0x974210
uint32_t *sub_974210(uint32_t *outPosRaw, int camMgrAddr)
{
    auto *outPos = reinterpret_cast<G4Vec3f *>(outPosRaw);
    const auto *camMgr = reinterpret_cast<const CameraManagerView *>(static_cast<uintptr_t>(static_cast<uint32_t>(camMgrAddr)));
    if (camMgr->activeCamera != nullptr)
        *outPos = camMgr->activeCamera->getLookAt();
    else
        *outPos = { 0.0f, 0.0f, 0.0f };
    return outPosRaw;
}

// Binary VA: 0x9742a0
bool sub_9742A0(uint32_t *camMgrRaw, int cameraType)
{
    const auto *camMgr = reinterpret_cast<const CameraManagerView *>(camMgrRaw);
    switch (cameraType)
    {
        case 0: return camMgr->activeCamera == reinterpret_cast<Camera *>(camMgr->followCamera);
        case 1: return camMgr->activeCamera == static_cast<Camera *>(camMgr->vehicleCamera);
        case 2: return camMgr->activeCamera == static_cast<Camera *>(camMgr->flyingCamera);
        case 3: return camMgr->activeCamera == static_cast<Camera *>(camMgr->sceneCamera);
        case 4: return camMgr->activeCamera == static_cast<Camera *>(camMgr->fpsCamera);
        case 5: return camMgr->activeCamera == static_cast<Camera *>(camMgr->debugCamera);
        case 6: return camMgr->activeCamera == static_cast<Camera *>(camMgr->cinematicCamera);
        case 7: return camMgr->activeCamera == static_cast<Camera *>(camMgr->turretCamera);
        default: return false;
    }
}

// Binary VA: 0x974350
int sub_974350(uint32_t *camMgrRaw)
{
    const auto *camMgr = reinterpret_cast<const CameraManagerView *>(camMgrRaw);
    std::printf("DBGPrintActiveCamera=");
    if (camMgr->activeCamera == reinterpret_cast<Camera *>(camMgr->followCamera))
        std::printf("m_followCamera");
    else if (camMgr->activeCamera == static_cast<Camera *>(camMgr->vehicleCamera))
        std::printf("vehicleCamera");
    else if (camMgr->activeCamera == static_cast<Camera *>(camMgr->flyingCamera))
        std::printf("m_flyingCamera");
    else if (camMgr->activeCamera == static_cast<Camera *>(camMgr->sceneCamera))
        std::printf("m_sceneCamera");
    else if (camMgr->activeCamera == static_cast<Camera *>(camMgr->fpsCamera))
        std::printf("m_FPSCamera");
    else if (camMgr->activeCamera == static_cast<Camera *>(camMgr->debugCamera))
        std::printf("m_debugCamera");
    else if (camMgr->activeCamera == static_cast<Camera *>(camMgr->cinematicCamera))
        std::printf("m_cinematicCamera");
    else if (camMgr->activeCamera == static_cast<Camera *>(camMgr->turretCamera))
        std::printf("m_turretCamera");
    else
        std::printf("unknown");
    return std::putchar('\n');
}

// Binary VA: 0x974460
int sub_974460(int camMgrAddr)
{
    const auto *camMgr = reinterpret_cast<const CameraManagerView *>(static_cast<uintptr_t>(static_cast<uint32_t>(camMgrAddr)));
    return static_cast<int>(reinterpret_cast<uintptr_t>(camMgr->debugCamera));
}

// Binary VA: 0x9744a0
int sub_9744A0(int camMgrAddr)
{
    auto *camMgr = reinterpret_cast<CameraManagerView *>(static_cast<uintptr_t>(static_cast<uint32_t>(camMgrAddr)));
    if (camMgr->activeCamera != nullptr)
    {
        const G4Vec3f zero = { 0.0f, 0.0f, 0.0f };
        StartVec3Transition(camMgr->offsetTransition, zero, zero, zero, 0.0f);
    }
    return camMgrAddr;
}

// Binary VA: 0x974570 (migrated from g4r_974570)
int sub_974570(int camMgrAddr, int targetObjAddr)
{
    auto *camMgr = reinterpret_cast<CameraManagerView *>(static_cast<uintptr_t>(static_cast<uint32_t>(camMgrAddr)));
    auto *followCam = reinterpret_cast<Camera *>(camMgr->followCamera);

    const G4Vec3f prevPos = followCam->getPosition();
    const G4Vec3f prevLook = followCam->getLookAt();
    const float blendTime = *reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20DA1B0) + 64u);

    sub_BFB3D0(reinterpret_cast<float *>(followCam), targetObjAddr);

    const G4Vec3f nextPos = followCam->getPosition();
    StartVec3Transition(camMgr->posTransition, prevPos, nextPos, prevPos, blendTime);

    const G4Vec3f nextLook = followCam->getLookAt();
    StartVec3Transition(camMgr->lookAtTransition, prevLook, nextLook, prevLook, blendTime);

    LevelObject *target = followCam->getTarget();
    camMgr->anchorTargetPos = G4_VCALL<G4Vec3f>(target, 52);
    camMgr->isTransitioning = true;
    camMgr->flag4A = false;
    return COERCE_INT(camMgr->anchorTargetPos.z);
}

// Binary VA: 0x974750
int sub_974750(int camMgrAddr, int targetPosAddr, int durationBits)
{
    auto *camMgr = reinterpret_cast<CameraManagerView *>(static_cast<uintptr_t>(static_cast<uint32_t>(camMgrAddr)));
    const G4Vec3f curPos = *G4_VCALL<const G4Vec3f *>(camMgr->sceneCameraNode, 180);
    const G4Vec3f targetPos = *reinterpret_cast<const G4Vec3f *>(static_cast<uintptr_t>(static_cast<uint32_t>(targetPosAddr)));
    auto *targetWords = reinterpret_cast<uint32_t *>(camMgr->activeCamera->getTarget());

    const float dx = curPos.x - targetPos.x;
    const float dy = curPos.y - targetPos.y;
    float duration = 0.0f;
    if (((dy * dy) + (dx * dx)) > kTransitionDistSqThreshold
        && targetWords != nullptr
        && targetWords[42] == 22u
        && static_cast<uint8_t>(sub_5EC9B0(targetWords)) == 0)
    {
        duration = COERCE_FLOAT(durationBits);
    }

    StartVec3Transition(camMgr->posTransition, curPos, targetPos, curPos, duration);
    camMgr->anchorTargetPos = (targetWords != nullptr) ? G4_VCALL<G4Vec3f>(targetWords, 52) : G4Vec3f{ 0.0f, 0.0f, 0.0f };
    return COERCE_INT(camMgr->anchorTargetPos.z);
}

// Binary VA: 0x9748f0
int sub_9748F0(int camMgrAddr)
{
    auto *camMgr = reinterpret_cast<CameraManagerView *>(static_cast<uintptr_t>(static_cast<uint32_t>(camMgrAddr)));
    SnapVec3Transition(camMgr->posTransition, camMgr->posTransition.target);
    SnapVec3Transition(camMgr->lookAtTransition, camMgr->lookAtTransition.target);
    SnapVec3Transition(camMgr->offsetTransition, camMgr->offsetTransition.target);

    const float targetFov = camMgr->fovTransition.m_target;
    camMgr->fovTransition.m_current = targetFov;
    camMgr->fovTransition.m_start = targetFov;
    camMgr->fovTransition.m_scale = 0.0f;
    camMgr->fovTransition.m_elapsed = 0.0f;
    camMgr->fovTransition.m_field14 = 0.0f;
    camMgr->fovTransition.m_isDone = true;
    camMgr->fovTransition.m_farClip = 0.0f;
    camMgr->fovTransition.m_field20 = 0.0f;
    camMgr->fovTransition.m_field24 = 1.0f;

    camMgr->flag4A = false;
    return camMgrAddr;
}

// Binary VA: 0x974a90
int sub_974A90(int camMgrAddr, int targetLookAddr, int durationBits)
{
    auto *camMgr = reinterpret_cast<CameraManagerView *>(static_cast<uintptr_t>(static_cast<uint32_t>(camMgrAddr)));
    const G4Vec3f curLook = *G4_VCALL<const G4Vec3f *>(camMgr->sceneCameraNode, 300);
    const G4Vec3f targetLook = *reinterpret_cast<const G4Vec3f *>(static_cast<uintptr_t>(static_cast<uint32_t>(targetLookAddr)));
    auto *targetWords = reinterpret_cast<uint32_t *>(camMgr->activeCamera->getTarget());

    const float dx = curLook.x - targetLook.x;
    const float dy = curLook.y - targetLook.y;
    float duration = 0.0f;
    if (((dy * dy) + (dx * dx)) > kTransitionDistSqThreshold
        && targetWords != nullptr
        && targetWords[42] == 22u
        && static_cast<uint8_t>(sub_5EC9B0(targetWords)) == 0)
    {
        duration = COERCE_FLOAT(durationBits);
    }

    StartVec3Transition(camMgr->lookAtTransition, curLook, targetLook, curLook, duration);
    return COERCE_INT(targetLook.z);
}

// Binary VA: 0x974c10
float *sub_974C10(float *outOffset, int camMgrAddr, int deltaMs)
{
    auto *camMgr = reinterpret_cast<CameraManagerView *>(static_cast<uintptr_t>(static_cast<uint32_t>(camMgrAddr)));
    outOffset[0] = 0.0f;
    outOffset[1] = 0.0f;
    outOffset[2] = 0.0f;

    if (camMgr->shakeTimerMs > 0.0f)
    {
        float nextTimer = camMgr->shakeTimerMs - static_cast<float>(deltaMs);
        float decay = 0.0f;
        if (nextTimer < 0.0f)
        {
            camMgr->shakeTimerMs = 0.0f;
        }
        else
        {
            camMgr->shakeTimerMs = nextTimer;
            decay = nextTimer * 0.025f;
        }

        const float scale = (camMgr->shakeAmplitude * 0.01f) * decay;
        // Original v1.8.2f RNG draw order: Z, Y, X.
        const long rZ = lrand48();
        const long rY = lrand48();
        const long rX = lrand48();
        outOffset[0] = static_cast<float>((rX % 201) - 100) * scale;
        outOffset[1] = static_cast<float>((rY % 201) - 100) * scale;
        outOffset[2] = static_cast<float>((rZ % 201) - 100) * scale;
    }
    return outOffset;
}

// Binary VA: 0x974d70
int sub_974D70(int camMgrAddr, glitch::scene::ISceneNode::Self *cineCameraNode)
{
    auto *camMgr = reinterpret_cast<CameraManagerView *>(static_cast<uintptr_t>(static_cast<uint32_t>(camMgrAddr)));
    if (cineCameraNode != nullptr)
    {
        glitch::scene::ISceneNode::updateAbsolutePosition(cineCameraNode, false);
    }
    else
    {
        void *defaultCamNode = camMgr->sceneCameraNode;
        AddSceneNodeRef(defaultCamNode);
        const uint32_t sceneMgr = *reinterpret_cast<const uint32_t *>(
            static_cast<uintptr_t>(*reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(dword_20DDDC0) + 832u)) + 16u);
        glitch::scene::CSceneManager::setActiveCamera(sceneMgr, reinterpret_cast<uint32_t **>(&defaultCamNode));
        ReleaseSceneNodeRef(defaultCamNode);
    }

    auto *cineCamBytes = reinterpret_cast<uint8_t *>(camMgr->cinematicCamera);
    *reinterpret_cast<void **>(cineCamBytes + 636u) = cineCameraNode;
    return static_cast<int>(reinterpret_cast<uintptr_t>(camMgr->cinematicCamera));
}

// Binary VA: 0x974e20
int sub_974E20(uint32_t *camMgrRaw)
{
    const auto *camMgr = reinterpret_cast<const CameraManagerView *>(camMgrRaw);
    if (camMgr->activeCamera == static_cast<Camera *>(camMgr->cinematicCamera))
        return *reinterpret_cast<const int *>(reinterpret_cast<const uint8_t *>(camMgr->activeCamera) + 636u);
    return static_cast<int>(reinterpret_cast<uintptr_t>(camMgr->sceneCameraNode));
}

// Binary VA: 0x974e40
int sub_974E40(int a1, int a2)
{
    return SetFollowCameraModeWithTransition(
        reinterpret_cast<CameraManagerView *>(static_cast<uintptr_t>(static_cast<uint32_t>(a1))),
        a2);
}

// Binary VA: 0x975170
int sub_975170(int camMgrAddr, uint8_t flag)
{
    const auto *camMgr = reinterpret_cast<const CameraManagerView *>(static_cast<uintptr_t>(static_cast<uint32_t>(camMgrAddr)));
    return sub_BFB650(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(camMgr->followCamera)), flag);
}

// Binary VA: 0x9751a0
int sub_9751A0(int camMgrAddr, float durationMs)
{
    const auto *camMgr = reinterpret_cast<const CameraManagerView *>(static_cast<uintptr_t>(static_cast<uint32_t>(camMgrAddr)));
    auto *followBytes = reinterpret_cast<uint8_t *>(camMgr->followCamera);
    const float sec = 0.001f * durationMs;
    *reinterpret_cast<float *>(followBytes + 328u) = sec;
    *reinterpret_cast<float *>(followBytes + 332u) = sec;
    *reinterpret_cast<float *>(followBytes + 336u) = sec;
    *reinterpret_cast<uint32_t *>(followBytes + 340u) = 0u;
    *reinterpret_cast<uint32_t *>(followBytes + 344u) = 0u;
    return static_cast<int>(reinterpret_cast<uintptr_t>(followBytes));
}

// Binary VA: 0x9751f0
int sub_9751F0(int camMgrAddr, float durationMs)
{
    const auto *camMgr = reinterpret_cast<const CameraManagerView *>(static_cast<uintptr_t>(static_cast<uint32_t>(camMgrAddr)));
    auto *followBytes = reinterpret_cast<uint8_t *>(camMgr->followCamera);
    const float sec = 0.001f * durationMs;
    *reinterpret_cast<float *>(followBytes + 348u) = sec;
    *reinterpret_cast<float *>(followBytes + 352u) = sec;
    *reinterpret_cast<float *>(followBytes + 356u) = sec;
    *reinterpret_cast<uint32_t *>(followBytes + 360u) = 0u;
    *reinterpret_cast<uint32_t *>(followBytes + 364u) = 0u;
    return static_cast<int>(reinterpret_cast<uintptr_t>(followBytes));
}

// Binary VA: 0x975240
int sub_975240(int camMgrAddr, int presetStrAddr)
{
    auto *camMgr = reinterpret_cast<CameraManagerView *>(static_cast<uintptr_t>(static_cast<uint32_t>(camMgrAddr)));
    return static_cast<int>(reinterpret_cast<uintptr_t>(
        g4_std::string::assign_str(
            static_cast<int>(reinterpret_cast<uintptr_t>(&camMgr->cameraPresetGroup)),
            presetStrAddr)));
}

// Binary VA: 0x9752c0
float *sub_9752C0(float *outOffset)
{
    const float timeMs = (static_cast<float>(HIWORD(dword_20DDD80)) * 65536.0f)
        + static_cast<float>(static_cast<uint16_t>(dword_20DDD80));
    const float amp = *reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20DA1B0) + 15292u);
    outOffset[0] = std::sin(timeMs * 0.002f) * amp;
    outOffset[1] = std::sin(timeMs * 0.0025f) * amp;
    outOffset[2] = std::sin(timeMs * 0.0027f) * amp;
    return outOffset;
}

// Binary VA: 0x9753c0
int sub_9753C0(float *turretCamRaw)
{
    auto *cam = reinterpret_cast<TurretCameraView *>(turretCamRaw);

    const float halfYaw = cam->yaw * kHalfDegToRadF;
    G4Quatf qYaw = { 0.0f, std::sin(halfYaw), 0.0f, std::cos(halfYaw) };
    const float yawLenSq = (qYaw.w * qYaw.w) + (qYaw.y * qYaw.y);
    if (yawLenSq != 0.0f)
    {
        const float scale = InvSqrtRefined(yawLenSq);
        qYaw.x *= scale;
        qYaw.y *= scale;
        qYaw.z *= scale;
        qYaw.w *= scale;
    }

    const float halfPitch = kHalfDegToRadF * cam->pitch;
    G4Quatf qPitch = { 0.0f, 0.0f, std::sin(halfPitch), std::cos(halfPitch) };
    const float pitchLenSq = (qPitch.w * qPitch.w) + (qPitch.z * qPitch.z);
    if (pitchLenSq != 0.0f)
    {
        const float scale = InvSqrtRefined(pitchLenSq);
        qPitch.x *= scale;
        qPitch.y *= scale;
        qPitch.z *= scale;
        qPitch.w *= scale;
    }

    // Combined yaw/pitch rotation quaternion.
    const G4Quatf qRot = MultiplyQuat(qYaw, qPitch);

    // Base turret local forward direction derived from m_turretRot.
    const float rx = cam->turretRot.x;
    const float ry = -cam->turretRot.y;
    const float rz = cam->turretRot.z;
    const float twoRw = cam->turretRot.w + cam->turretRot.w;
    const G4Vec3f baseFwd = {
        ((rx * rx) - (ry * cam->turretRot.y)) * 2.0f - 1.0f,
        (-(rx * rz) * 2.0f) + (twoRw * ry),
        ((rz + rz) * ry) + (twoRw * rx)
    };

    const G4Vec3f localFwd = RotateVecByQuat(baseFwd, qRot);
    const float *m = cam->turretTransform.m;
    const G4Vec3f worldFwd = {
        (localFwd.y * m[0]) + (localFwd.z * m[4]) + (localFwd.x * m[8]),
        (localFwd.y * m[1]) + (localFwd.z * m[5]) + (localFwd.x * m[9]),
        (localFwd.y * m[2]) + (localFwd.z * m[6]) + (localFwd.x * m[10])
    };

    const G4Vec3f rotOffset = RotateVecByQuat(cam->turretOffset, qRot);
    const G4Vec3f worldPos = {
        (m[0] * rotOffset.x) + (m[4] * rotOffset.y) + m[12] + (m[8] * rotOffset.z),
        (m[1] * rotOffset.x) + (m[5] * rotOffset.y) + m[13] + (m[9] * rotOffset.z),
        (m[2] * rotOffset.x) + (m[6] * rotOffset.y) + m[14] + (m[10] * rotOffset.z)
    };

    reinterpret_cast<Camera *>(turretCamRaw)->setPosition(worldPos);
    const float lookDist = *reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20DA1B0) + 15520u);
    cam->lookAt.x = (lookDist * worldFwd.x) + worldPos.x;
    cam->lookAt.y = (worldFwd.y * lookDist) + worldPos.y;
    cam->lookAt.z = (worldFwd.z * lookDist) + worldPos.z;
    return static_cast<int>(dword_20DA1B0);
}

// Binary VA: 0x975c00
void sub_975C00(int a1)
{
    reinterpret_cast<TurretCamera *>(static_cast<uintptr_t>(a1))->TurretCamera::update(0.0f);
}

// Binary VA: 0x975e50
int sub_975E50(float *a1)
{
    reinterpret_cast<TurretCamera *>(a1)->TurretCamera::enter();
    return 0;
}

// Binary VA: 0x975eb0 (ARM32 softfp: keep long double return for G4C=2 callers)
long double sub_975EB0(float value, float scale, float exponent)
{
    const float sign = (value < 0.0f) ? -1.0f : 1.0f;
    const float powered = std::pow(static_cast<float>(std::fabs(value)) / scale, exponent);
    const float logistic = std::pow(2.7182817f, -std::log(powered));
    return static_cast<float>(sign / (logistic + 1.0f));
}

// Binary VA: 0x977cd0
int sub_977CD0(int modeMgrAddr, char flag34, uint8_t immediate, uint8_t snapArg)
{
    auto *mgr = reinterpret_cast<CameraControlModeState *>(static_cast<uintptr_t>(static_cast<uint32_t>(modeMgrAddr)));
    if (!mgr->isEnabled)
        return immediate;

    mgr->flag34 = (flag34 != 0);
    if (immediate != 0)
    {
        G4_VCALL<void>(mgr->activeHandler, 32);
        G4_VCALL<void>(mgr->activeHandler, 16);
        mgr->activeHandler = mgr->handlers[0];
        G4_VCALL<void>(mgr->activeHandler, 12, *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(dword_20DA1B0) + 64u), snapArg);
        G4_VCALL<void>(mgr->activeHandler, 28);
        mgr->currentMode = 0u;
        mgr->pendingMode = 0u;
        return G4_VCALL<int>(sub_8F0680(), 112, 0);
    }

    if (mgr->state == 3u || static_cast<uint8_t>(sub_62F450(0)) == 0)
    {
        mgr->isTransitioning = true;
        mgr->pendingMode = 0u;
        mgr->state = 4u;
    }
    return 0;
}

// Binary VA: 0x977dc0
int sub_977DC0(int modeMgrAddr, int /*unused*/, int vehicleAddr, int flag34, char immediate)
{
    auto *mgr = reinterpret_cast<CameraControlModeState *>(static_cast<uintptr_t>(static_cast<uint32_t>(modeMgrAddr)));
    if (!mgr->isEnabled)
        return flag34;

    mgr->flag34 = (flag34 != 0);
    mgr->flag35 = true;

    void *nextHandler = mgr->handlers[1];
    uint32_t nextMode = 1u;

    if (vehicleAddr != 0)
    {
        const auto *vehBytes = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(vehicleAddr)));
        const uint32_t namePtr = *reinterpret_cast<const uint32_t *>(vehBytes + 408u);
        const uint32_t nameLen = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(namePtr) - 12u);
        const uint32_t stateObj = *reinterpret_cast<const uint32_t *>(vehBytes + 404u);

        if (nameLen != 0 && stateObj != 0)
        {
            const int vehClass = G4_VCALL<int>(stateObj, 28);
            if (vehClass == 11 || vehClass == 8 || vehClass == 12 || sub_836EA0(vehicleAddr + 400))
            {
                nextHandler = mgr->handlers[2];
                nextMode = 2u;
            }
            else if (vehClass == 16)
            {
                nextHandler = mgr->handlers[4];
                nextMode = 5u;
            }
        }
    }

    if (immediate != 0)
    {
        G4_VCALL<void>(mgr->activeHandler, 32);
        G4_VCALL<void>(mgr->activeHandler, 16);
        mgr->activeHandler = nextHandler;
        G4_VCALL<void>(mgr->activeHandler, 36, vehicleAddr);
        G4_VCALL<void>(mgr->activeHandler, 12, *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(dword_20DA1B0) + 64u), 0);
        const int res = G4_VCALL<int>(mgr->activeHandler, 28);
        mgr->currentMode = nextMode;
        mgr->pendingMode = nextMode;
        return res;
    }

    int res = G4_VCALL<int>(nextHandler, 36, vehicleAddr);
    if (mgr->state == 3u || static_cast<uint8_t>(res = sub_62F450(0)) == 0)
    {
        mgr->isTransitioning = true;
        mgr->pendingMode = nextMode;
        mgr->state = 4u;
    }
    return res;
}

// Binary VA: 0x977fa0
int sub_977FA0(int modeMgrAddr, char flag34, uint8_t immediate)
{
    auto *mgr = reinterpret_cast<CameraControlModeState *>(static_cast<uintptr_t>(static_cast<uint32_t>(modeMgrAddr)));
    if (!mgr->isEnabled)
        return immediate;

    mgr->flag34 = (flag34 != 0);
    if (immediate != 0)
    {
        G4_VCALL<void>(mgr->activeHandler, 32);
        G4_VCALL<void>(mgr->activeHandler, 16);
        mgr->activeHandler = mgr->handlers[0];
        G4_VCALL<void>(mgr->activeHandler, 12, *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(dword_20DA1B0) + 64u), 0);
        const int res = G4_VCALL<int>(mgr->activeHandler, 28);
        mgr->currentMode = 0u;
        mgr->pendingMode = 0u;
        return res;
    }

    if (mgr->state == 3u || static_cast<uint8_t>(sub_62F450(0)) == 0)
    {
        mgr->isTransitioning = true;
        mgr->pendingMode = 0u;
        mgr->state = 4u;
    }
    return 0;
}

// Binary VA: 0x978270
char *sub_978270(int modeMgrAddr)
{
    auto *mgr = reinterpret_cast<CameraControlModeState *>(static_cast<uintptr_t>(static_cast<uint32_t>(modeMgrAddr)));
    const int *ctrlMgr = GetControlManagerSingleton();
    char *result = reinterpret_cast<char *>(static_cast<uintptr_t>(static_cast<uint32_t>(ctrlMgr[4])));
    if (!IsGameplayControlActive())
        return result;

    switch (mgr->state)
    {
        case 0:
            mgr->isTransitioning = true;
            if (mgr->currentMode <= 5u)
            {
                switch (mgr->currentMode)
                {
                    case 0: mgr->activeHandler = mgr->handlers[0]; break;
                    case 1: mgr->activeHandler = mgr->handlers[1]; break;
                    case 2: mgr->activeHandler = mgr->handlers[2]; break;
                    case 3: mgr->activeHandler = mgr->handlers[3]; break;
                    case 4: break;
                    case 5: mgr->activeHandler = mgr->handlers[4]; break;
                    default: std::abort();
                }
            }
            if (mgr->flag35)
            {
                result = reinterpret_cast<char *>(static_cast<uintptr_t>(static_cast<uint32_t>(
                    G4_VCALL<int>(mgr->activeHandler, 12,
                        *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(dword_20DA1B0) + 64u), 0))));
            }
            else
            {
                mgr->flag34 = true;
                result = reinterpret_cast<char *>(static_cast<uintptr_t>(static_cast<uint32_t>(
                    G4_VCALL<int>(mgr->activeHandler, 12, COERCE_INT(-1.0f), 0))));
            }
            mgr->state = 1u;
            break;

        case 1:
            result = reinterpret_cast<char *>(static_cast<uintptr_t>(static_cast<uint32_t>(
                G4_VCALL<int>(mgr->activeHandler, 20))));
            if (static_cast<uint8_t>(reinterpret_cast<uintptr_t>(result)) != 0)
                mgr->state = 2u;
            break;

        case 2:
            result = reinterpret_cast<char *>(static_cast<uintptr_t>(static_cast<uint32_t>(
                G4_VCALL<int>(mgr->activeHandler, 28))));
            mgr->isTransitioning = false;
            mgr->state = 3u;
            break;

        case 3:
            return result;

        case 4:
            mgr->isTransitioning = true;
            if (mgr->activeHandler != nullptr)
            {
                G4_VCALL<void>(mgr->activeHandler, 32);
                result = reinterpret_cast<char *>(static_cast<uintptr_t>(static_cast<uint32_t>(
                    G4_VCALL<int>(mgr->activeHandler, 16))));
            }
            else
            {
                result = nullptr;
            }
            mgr->state = 5u;
            break;

        case 5:
            if (mgr->activeHandler == nullptr)
            {
                mgr->state = 6u;
                return nullptr;
            }
            result = reinterpret_cast<char *>(static_cast<uintptr_t>(static_cast<uint32_t>(
                G4_VCALL<int>(mgr->activeHandler, 24))));
            if (static_cast<uint8_t>(reinterpret_cast<uintptr_t>(result)) != 0)
                mgr->state = 6u;
            break;

        case 6:
            result = reinterpret_cast<char *>(static_cast<uintptr_t>(mgr->pendingMode));
            mgr->state = 0u;
            mgr->currentMode = mgr->pendingMode;
            break;

        default:
            break;
    }
    return result;
}

// Binary VA: 0x97f170
char sub_97F170(int characterAddr, uint32_t *outPos)
{
    const auto *character = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(characterAddr)));
    const uint32_t pathPtr = *reinterpret_cast<const uint32_t *>(character + 4280u);
    if (pathPtr == 0)
        return 0;

    const int nextIdx = ResolveNextWaypointIndex(character, reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(pathPtr)));
    if (!sub_8EFDA0(static_cast<int>(pathPtr), nextIdx))
        return 0;
    return static_cast<char>(sub_8EFD40(static_cast<int>(*reinterpret_cast<const uint32_t *>(character + 4280u)), nextIdx, outPos));
}

// Binary VA: 0x97f300
void sub_97F300(int characterAddr)
{
    auto *character = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(characterAddr)));
    if (character[3196u] != 0)
        return;

    const uint32_t pathPtr = *reinterpret_cast<const uint32_t *>(character + 4280u);
    if (pathPtr == 0)
        return;
    const auto start = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(pathPtr) + 528u);
    const auto end = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(pathPtr) + 532u);
    if (static_cast<int32_t>(end - start) <= 19)
        return;

    float timerVal = 0.0f;
    if (G4_VCALL<void *>(character, 456) != nullptr)
    {
        const int veh = G4_VCALL<int>(character, 456);
        if (static_cast<uint8_t>(sub_86BE80(veh)) != 0)
        {
            timerVal = 10.0f;
        }
        else
        {
            const int veh2 = G4_VCALL<int>(character, 456);
            timerVal = *reinterpret_cast<const float *>(
                static_cast<uintptr_t>(dword_20D9570) + 184u * static_cast<size_t>(sub_86F9D0(veh2)) + 16u);
        }
    }
    else
    {
        if (*reinterpret_cast<const uint32_t *>(character + 4296u) != 2u || character[3194u] != 0)
        {
            ResetCharacterWaypointTimer(character);
            return;
        }
        const uint32_t profileIdx = *reinterpret_cast<const uint32_t *>(character + 1900u);
        timerVal = *reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20D9590) + 72u * profileIdx + 20u);
    }

    *reinterpret_cast<float *>(character + 4324u) = timerVal;
    *reinterpret_cast<float *>(character + 4320u) = timerVal;
    *reinterpret_cast<float *>(character + 4316u) = timerVal;
    *reinterpret_cast<uint32_t *>(character + 4328u) = 0u;
    *reinterpret_cast<uint32_t *>(character + 4332u) = 0u;
}

// Binary VA: 0x980770
int sub_980770(int *character, int targetNodeAddr, char alignRotation)
{
    const uint32_t *targetMatRaw = G4_VCALL<const uint32_t *>(targetNodeAddr, 72);
    float targetMat[16];
    std::memcpy(targetMat, targetMatRaw, sizeof(targetMat));

    if (alignRotation != 0)
    {
        void *charNode = G4_VCALL<void *>(character, 168);
        const uint32_t *charMatRaw = G4_VCALL<const uint32_t *>(charNode, 72);
        float charMat[16];
        std::memcpy(charMat, charMatRaw, sizeof(charMat));

        G4Quatf charRot = { 0.0f, 0.0f, 0.0f, 1.0f };
        G4Quatf dstRot = { 0.0f, 0.0f, 0.0f, 1.0f };
        sub_A041C0(&charRot.x, charMat);
        sub_A041C0(&dstRot.x, targetMat);
        dstRot.x = charRot.x;
        dstRot.y = charRot.y;

        G4Quatf flipZ = { 0.0f, 0.0f, 0.0f, 1.0f };
        MakeZRotationQuaternion(&flipZ, kPiF);
        dstRot = MultiplyQuat(dstRot, flipZ);
        sub_C17B30(reinterpret_cast<uint32_t *>(character), reinterpret_cast<uint32_t *>(&dstRot));
    }

    const G4Vec3f targetPos = { targetMat[12], targetMat[13], targetMat[14] };
    G4_VCALL<void>(character, 308, &targetPos);
    reinterpret_cast<uint8_t *>(character)[308u] = 0u;
    character[76] = 3;
    return G4_VCALL<int>(character, 180);
}

// Binary VA: 0x980d10
long double sub_980D10(int *actor)
{
    return static_cast<long double>(GetActorRadius(actor));
}

// Binary VA: 0x980de0 (migrated from g4r_980de0)
uint32_t *sub_980DE0(uint32_t *selfActor)
{
    (void)G4_VCALL<G4Vec3f>(selfActor, 52);

    const int *worldActors = GetWorldActorsSingleton();
    auto *cur = *reinterpret_cast<uint32_t *const *>(static_cast<uintptr_t>(static_cast<uint32_t>(worldActors[8])) + 16u);
    if (cur == nullptr)
        return nullptr;

    bool checkedPlayer = false;
    float bestDistSq = -1.0f;
    uint32_t *bestActor = nullptr;

    while (true)
    {
        if (cur != selfActor && cur != reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(selfActor[574])))
        {
            (void)GetWorldActorsSingleton();
            bool isCandidate = sub_5ECA00(static_cast<int>(reinterpret_cast<uintptr_t>(cur)))
                && cur[459] != 0u
                && static_cast<uint8_t>(sub_5EC9B0(cur)) == 0;
            if (!isCandidate)
            {
                (void)GetWorldActorsSingleton();
                const uint32_t nameLen = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(cur[102]) - 12u);
                if (nameLen != 0 && cur[101] != 0 && G4_VCALL<uint8_t>(cur[101], 36) != 0 && cur[195] != 0)
                    isCandidate = true;
            }

            if (isCandidate)
            {
                const G4Vec3f curPos = G4_VCALL<G4Vec3f>(cur, 52);
                const G4Vec3f selfPos = G4_VCALL<G4Vec3f>(selfActor, 52);
                const float dx = selfPos.x - curPos.x;
                const float dy = selfPos.y - curPos.y;
                const float dz = selfPos.z - curPos.z;
                const float distSq = (dy * dy) + (dx * dx) + (dz * dz);

                const float r = GetActorRadius(reinterpret_cast<const int *>(cur));
                if ((4.0f * r * r) > distSq && (bestDistSq < 0.0f || bestDistSq > distSq))
                {
                    bestDistSq = distSq;
                    bestActor = cur;
                }
            }
        }

        (void)GetWorldActorsSingleton();
        cur = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(cur[111]));
        if (cur == nullptr)
        {
            if (checkedPlayer)
                return bestActor;
            cur = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(sub_8F0680())));
            if (cur == nullptr)
                return bestActor;
            checkedPlayer = true;
        }
    }
}

// Binary VA: 0x982450
void sub_982450(uint32_t *character)
{
    const int weapon = G4_VCALL<int>(character, 428);
    if (static_cast<uint8_t>(sub_8ED5F0(character[283], weapon)) == 0)
        return;

    void *sceneNode = G4_VCALL<void *>(character, 168);
    if (sceneNode != nullptr
        && (*reinterpret_cast<const uint32_t *>(reinterpret_cast<const uint8_t *>(sceneNode) + 244u) & 0x18u) == 0x18u
        && static_cast<uint8_t>(sub_5EC9B0(character)) == 0)
    {
        const uint32_t animId = character[169];
        if (animId != 79u && animId != 392u && animId != 393u && animId != 412u)
            sub_5C4320(G4_VCALL<int>(character, 428), character, 0);
    }
    else
    {
        sub_5C4320(G4_VCALL<int>(character, 428), character, 1);
    }
}

// Binary VA: 0x9826f0 (bloated 24-arg legacy signature preserved for external callers)
int sub_9826F0(
    int a1, float a2, char a3,
    int, int, int, int, int, int, int, int, int, int, int, int,
    float, float, float, float, float, float, float, float, int)
{
    return RotateCharacterAndRootBoneZ(
        reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(a1))),
        a2,
        a3 != 0);
}

// Binary VA: 0x9861b0
int sub_9861B0(int outAddr, uint32_t *character)
{
    float zOffset = 0.0f;
    if (G4_VCALL<void *>(character, 456) != nullptr)
    {
        const uint32_t pathPtr = character[1070];
        if (pathPtr == 0 || *reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(pathPtr) + 552u) != 0)
        {
            const int veh = G4_VCALL<int>(character, 456);
            zOffset = static_cast<float>(*reinterpret_cast<const int32_t *>(
                static_cast<uintptr_t>(dword_20D9570) + 184u * static_cast<size_t>(sub_86F9D0(veh)) + 40u));
        }
    }

    auto *outWords = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(outAddr)));
    outWords[0] = character[1086];
    outWords[1] = character[1087];
    reinterpret_cast<float *>(outWords)[2] = zOffset;
    return outAddr;
}

// Binary VA: 0x9873f0
bool sub_9873F0(int characterAddr, int expectedValue)
{
    return *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(characterAddr)) + 3804u) == expectedValue;
}

// Binary VA: 0x9874c0
bool sub_9874C0(int characterAddr)
{
    return (*reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(characterAddr)) + 1874u) & 0x10u) != 0;
}

// Binary VA: 0x9878e0
int sub_9878E0(int characterAddr)
{
    return *reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(characterAddr)) + 1968u);
}

// Binary VA: 0x987b60
unsigned int sub_987B60(int a1)
{
    return FlipCharacterCoverSide(reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(a1))));
}

// Binary VA: 0x987ee0
int sub_987EE0(uint32_t *character)
{
    if (character[606] == 0)
        return 0;
    const int weapon = G4_VCALL<int>(character, 428);
    return sub_5B1A50(weapon) ^ 1;
}

// Binary VA: 0x987fd0
int sub_987FD0(int characterAddr)
{
    const auto *ch = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(characterAddr)));
    if (characterAddr == sub_8F0680())
        return ch[2336u];

    if (ch[2177u] != 0)
        return 0;
    if (ch[1946u] != 0)
        return 1;

    if (*reinterpret_cast<const uint32_t *>(ch + 3668u) == 1u)
    {
        auto *physBody = *reinterpret_cast<uint32_t *const *>(ch + 1836u);
        if (physBody != nullptr)
        {
            const auto baseOffset = static_cast<ptrdiff_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t *const *>(physBody))[-3]));
            auto *physIface = reinterpret_cast<uint8_t *>(physBody) + baseOffset;
            if (G4_VCALL<uint8_t>(physIface, 56) != 0)
                return 1;
        }
    }

    if (ch[1945u] == 0)
        return 0;
    if ((ch[1874u] & 0x10u) != 0)
        return 1;
    if (*reinterpret_cast<const uint32_t *>(ch + 2296u) == 0u)
        return 0;

    const uint32_t flags = *reinterpret_cast<const uint32_t *>(ch + 4252u);
    if ((flags & 0x10u) == 0 || (flags & 0x200u) == 0)
        return 0;

    if (G4_VCALL<uint8_t>(ch, 564) == 0)
        return 0;
    if (static_cast<uint8_t>(sub_987EE0(reinterpret_cast<uint32_t *>(const_cast<uint8_t *>(ch)))) == 0)
        return 0;
    if (static_cast<uint8_t>(sub_A04E60(characterAddr)) != 0 || ch[2248u] != 0)
        return 0;
    return ch[1089u];
}

// Binary VA: 0x988110
bool sub_988110(uint8_t *character)
{
    if (character[1103u] == 0 || character[3404u] == 0)
        return false;
    return sub_5B1A50(G4_VCALL<int>(character, 428)) != 0;
}

// Binary VA: 0x98a020
float *sub_98A020(float *a1, int a2)
{
    const G4Vec3f v = reinterpret_cast<const Camera *>(static_cast<uintptr_t>(a2))->Camera::getFacing();
    std::memcpy(a1, &v, sizeof(v));
    return a1;
}

// Binary VA: 0x98b220
void sub_98B220(int a1, float a2)
{
    reinterpret_cast<SceneCamera *>(static_cast<uintptr_t>(a1))->SceneCamera::update(a2);
}

// Binary VA: 0x98e880
int sub_98E880(uint32_t *a1)
{
    reinterpret_cast<FPSCamera *>(a1)->FPSCamera::enter();
    return 0;
}

// Binary VA: 0x993010
glitch::scene::ISceneNode::Self *sub_993010(
    int /*unused*/,
    glitch::scene::ISceneNode::Self **parentSlot,
    glitch::scene::ISceneNode::Self **childSlot)
{
    if (*parentSlot == nullptr)
        return nullptr;

    G4_VCALL<void>(*parentSlot, 120);
    if (*childSlot == nullptr)
        return nullptr;

    float savedMat[16];
    std::memcpy(savedMat, glitch::scene::ISceneNode::getRelativeTransformation(*childSlot), sizeof(savedMat));

    float identityMat[16];
    MakeIdentityMatrix(identityMat);
    glitch::scene::ISceneNode::setRelativeTransformation(*childSlot, reinterpret_cast<const glitch::core::CMatrix4<float> *>(identityMat));

    auto *nestedChild = *(reinterpret_cast<uint32_t **>(*childSlot) + 52);
    if (nestedChild != nullptr)
    {
        uint32_t *refHolder = nestedChild;
        AddSceneNodeRef(refHolder);
        G4_VCALL<void>(*parentSlot, 104, &refHolder);
        sub_5EDFE0(&refHolder);
        G4_VCALL<void>(*(reinterpret_cast<uint32_t **>(*childSlot) + 52), 76, 1);
    }
    else
    {
        G4_VCALL<void>(*parentSlot, 104, childSlot);
        G4_VCALL<void>(*childSlot, 76, 1);
    }
    return reinterpret_cast<glitch::scene::ISceneNode::Self *>(
        static_cast<uintptr_t>(static_cast<uint32_t>(G4_VCALL<int>(*parentSlot, 76, 1))));
}

// Binary VA: 0x994340
int sub_994340(int **parentSlot, glitch::scene::ISceneNode::Self **childSlot)
{
    float savedMat[16];
    std::memcpy(savedMat, glitch::scene::ISceneNode::getRelativeTransformation(*childSlot), sizeof(savedMat));

    float identityMat[16];
    MakeIdentityMatrix(identityMat);
    glitch::scene::ISceneNode::setRelativeTransformation(*childSlot, reinterpret_cast<const glitch::core::CMatrix4<float> *>(identityMat));

    auto *nestedChild = *(reinterpret_cast<uint32_t **>(*childSlot) + 52);
    if (nestedChild != nullptr)
    {
        uint32_t *refHolder = nestedChild;
        AddSceneNodeRef(refHolder);
        G4_VCALL<void>(*parentSlot, 104, &refHolder);
        sub_5EDFE0(&refHolder);
        G4_VCALL<void>(*(reinterpret_cast<uint32_t **>(*childSlot) + 52), 76, 1);
    }
    else
    {
        G4_VCALL<void>(*parentSlot, 104, childSlot);
        G4_VCALL<void>(*childSlot, 76, 1);
    }
    return G4_VCALL<int>(*parentSlot, 76, 1);
}

// Binary VA: 0x994480
int sub_994480(int characterAddr, char detach)
{
    auto *ch = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(characterAddr)));
    if (detach != 0)
    {
        ch[3412u] = 1u;
        return sub_5B30D0(G4_VCALL<int>(ch, 428));
    }

    ch[3412u] = 0u;
    uint32_t *activeHandNode = nullptr;
    sub_8E8DB0(&activeHandNode, characterAddr);
    uint32_t *const queriedHand = activeHandNode;
    uint32_t *const primaryHand = *reinterpret_cast<uint32_t *const *>(ch + 3852u);
    sub_5EDFE0(&activeHandNode);

    const bool usePrimary = (queriedHand == primaryHand);
    auto *weapon = G4_VCALL<uint32_t **>(ch, 428);
    auto *weaponMesh = reinterpret_cast<glitch::scene::ISceneNode::Self *>(
        static_cast<uintptr_t>(static_cast<uint32_t>(
            usePrimary ? sub_5B3030(static_cast<int>(reinterpret_cast<uintptr_t>(weapon))) : sub_5B2FF0(weapon))));
    AddSceneNodeRef(weaponMesh);

    int *handNode = *reinterpret_cast<int *const *>(ch + (usePrimary ? 3852u : 3856u));
    if (handNode != nullptr)
    {
        AddSceneNodeRef(handNode);
        G4_VCALL<void>(handNode, 120);
        if (weaponMesh != nullptr)
            sub_994340(&handNode, &weaponMesh);
    }
    sub_5EDFE0(reinterpret_cast<uint32_t **>(&handNode));
    sub_5EDFE0(reinterpret_cast<uint32_t **>(&weaponMesh));
    return sub_5B3050(G4_VCALL<int>(ch, 428));
}

// Binary VA: 0x994620
int sub_994620(int *a1, char a2)
{
    return static_cast<int>(AttachWeaponMeshToCharacterHand(a1, a2 != 0));
}

// Binary VA: 0x994780
void sub_994780(uint32_t **a1)
{
    reinterpret_cast<CameraManager *>(a1)->CameraManager::~CameraManager();
    opDelete(a1);
}

// Binary VA: 0x9a58f0
void sub_9A58F0(int a1, int a2)
{
    reinterpret_cast<Camera *>(static_cast<uintptr_t>(a1))->setTarget(
        reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a2)));
}

// Binary VA: 0x9a5a80
uint32_t *sub_9A5A80(float *a1, int a2)
{
    reinterpret_cast<TurretCamera *>(a1)->TurretCamera::init(
        reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a2)), 0, true);
    return *reinterpret_cast<uint32_t **>(reinterpret_cast<uint8_t *>(a1) + 92u);
}

// Binary VA: 0x9a5c10
float *sub_9A5C10(int *a1, uint32_t *a2)
{
    reinterpret_cast<SceneCamera *>(a1)->SceneCamera::init(reinterpret_cast<LevelObject *>(a2), 0, false);
    return reinterpret_cast<float *>(reinterpret_cast<uint8_t *>(a1) + 0x274u);
}

// Binary VA: 0x9a5e40
uint32_t *sub_9A5E40(int a1, int a2)
{
    reinterpret_cast<FPSCamera *>(static_cast<uintptr_t>(a1))->FPSCamera::init(
        reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a2)), 0, true);
    return *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(a1) + 92u);
}

// Binary VA: 0x9a5f80
uint32_t *sub_9A5F80(int *a1, const void *a2_ptr)
{
    reinterpret_cast<FlyingCamera *>(a1)->FlyingCamera::init(
        const_cast<LevelObject *>(reinterpret_cast<const LevelObject *>(a2_ptr)), 0, false);
    return *reinterpret_cast<uint32_t **>(reinterpret_cast<uint8_t *>(a1) + 92u);
}

// Binary VA: 0x9a6530
uint32_t *sub_9A6530(int a1, int a2)
{
    reinterpret_cast<DebugCamera *>(static_cast<uintptr_t>(a1))->DebugCamera::init(
        reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a2)), 0, false);
    return *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(a1) + 92u);
}

// Binary VA: 0x9a67d0
void sub_9A67D0(uint32_t *a1)
{
    reinterpret_cast<Camera *>(a1)->Camera::~Camera();
}

// Binary VA: 0x9a6820
void sub_9A6820(uint32_t *a1)
{
    reinterpret_cast<VehicleCamera *>(a1)->VehicleCamera::~VehicleCamera();
    opDelete(a1);
}

// Binary VA: 0x9a6880
void sub_9A6880(uint32_t *a1)
{
    reinterpret_cast<VehicleCamera *>(a1)->VehicleCamera::~VehicleCamera();
}

// Binary VA: 0x9a68d0
void sub_9A68D0(uint32_t *a1)
{
    reinterpret_cast<TurretCamera *>(a1)->TurretCamera::~TurretCamera();
}

// Binary VA: 0x9a6920
void sub_9A6920(uint32_t *a1)
{
    reinterpret_cast<FPSCamera *>(a1)->FPSCamera::~FPSCamera();
}

// Binary VA: 0x9a6970
void sub_9A6970(uint32_t *a1)
{
    reinterpret_cast<FlyingCamera *>(a1)->FlyingCamera::~FlyingCamera();
}

// Binary VA: 0x9a69c0
void sub_9A69C0(uint32_t *a1)
{
    reinterpret_cast<DebugCamera *>(a1)->DebugCamera::~DebugCamera();
}

// Binary VA: 0x9a6a10
int sub_9A6A10(int a1)
{
    reinterpret_cast<CinematicCamera *>(static_cast<uintptr_t>(a1) - 112u)->CinematicCamera::~CinematicCamera();
    return 0;
}

// Binary VA: 0x9a6a20
int sub_9A6A20(int a1)
{
    reinterpret_cast<CinematicCamera *>(static_cast<uintptr_t>(a1) - 100u)->CinematicCamera::~CinematicCamera();
    return 0;
}

// Binary VA: 0x9a6a30
void sub_9A6A30(uint32_t *a1)
{
    reinterpret_cast<CinematicCamera *>(a1)->CinematicCamera::~CinematicCamera();
}

// Binary VA: 0x9a6aa0
void sub_9A6AA0(uint32_t *a1)
{
    reinterpret_cast<Camera *>(a1)->Camera::~Camera();
    opDelete(a1);
}

// Binary VA: 0x9a6b00
void sub_9A6B00(uint32_t *a1)
{
    reinterpret_cast<DebugCamera *>(a1)->DebugCamera::~DebugCamera();
    opDelete(a1);
}

// Binary VA: 0x9a6b60
void sub_9A6B60(uint32_t *a1)
{
    reinterpret_cast<FlyingCamera *>(a1)->FlyingCamera::~FlyingCamera();
    opDelete(a1);
}

// Binary VA: 0x9a6bc0
void sub_9A6BC0(uint32_t *a1)
{
    reinterpret_cast<FPSCamera *>(a1)->FPSCamera::~FPSCamera();
    opDelete(a1);
}

// Binary VA: 0x9a6c20
void sub_9A6C20(uint32_t *a1)
{
    reinterpret_cast<TurretCamera *>(a1)->TurretCamera::~TurretCamera();
    opDelete(a1);
}

// Binary VA: 0x9a6ca0
void sub_9A6CA0(uint32_t *a1)
{
    reinterpret_cast<CinematicCamera *>(a1)->CinematicCamera::~CinematicCamera();
    opDelete(a1);
}

// Binary VA: 0x9a76d0
int sub_9A76D0(uint32_t *outPosRaw, int characterAddr, float *desiredPosRaw)
{
    auto *outPos = reinterpret_cast<G4Vec3f *>(outPosRaw);
    const auto *desiredPos = reinterpret_cast<const G4Vec3f *>(desiredPosRaw);
    auto *character = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(characterAddr)));
    const int outAddr = static_cast<int>(reinterpret_cast<uintptr_t>(outPosRaw));

    *outPos = *desiredPos;

    const uint32_t pathPtr = *reinterpret_cast<const uint32_t *>(character + 4280u);
    if (pathPtr == 0)
        return outAddr;

    G4Vec3f waypointPos = { 0.0f, 0.0f, 0.0f };
    const int nextIdx = ResolveNextWaypointIndex(character, reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(pathPtr)));
    if (!sub_8EFDA0(static_cast<int>(pathPtr), nextIdx)
        || static_cast<uint8_t>(sub_8EFD40(static_cast<int>(*reinterpret_cast<const uint32_t *>(character + 4280u)), nextIdx, reinterpret_cast<uint32_t *>(&waypointPos))) == 0)
    {
        return outAddr;
    }

    auto *obstacle = reinterpret_cast<int *>(sub_980DE0(reinterpret_cast<uint32_t *>(character)));
    if (obstacle == nullptr)
    {
        sub_5F76C0(reinterpret_cast<uint32_t *>(character + 2496u), 0);
        return outAddr;
    }

    if (*reinterpret_cast<const uint32_t *>(character + 2496u) == 0 && sub_5ECA00(static_cast<int>(reinterpret_cast<uintptr_t>(obstacle))))
    {
        const uint32_t profileIdx = *reinterpret_cast<const uint32_t *>(character + 1896u);
        const int32_t aggroChance = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(dword_20D9EF0) + 104u * profileIdx + 80u);
        if ((lrand48() % 100) < aggroChance)
            *reinterpret_cast<uint32_t *>(character + 4252u) |= 0x20000u;

        sub_5F76C0(reinterpret_cast<uint32_t *>(character + 2496u), static_cast<int>(reinterpret_cast<uintptr_t>(obstacle + 3)));
        if (*reinterpret_cast<const int *>(character + 2496u) == sub_8F0680())
            sub_913030(characterAddr, 54, 0, reinterpret_cast<int *>(0xBF800000u));
    }

    const G4Vec3f obstaclePos = G4_VCALL<G4Vec3f>(obstacle, 52);
    const G4Vec3f selfPos = G4_VCALL<G4Vec3f>(character, 52);

    const float obstacleRadius = GetActorRadius(obstacle);
    float selfRadius = std::fmax(obstacleRadius * 0.5f, 1000.0f);
    const float rawSelfRadius = GetActorRadius(reinterpret_cast<const int *>(character));
    if (selfRadius >= rawSelfRadius)
        selfRadius = std::fmax(rawSelfRadius, 0.0f);

    const float toObsX = obstaclePos.x - selfPos.x;
    const float toObsY = obstaclePos.y - selfPos.y;
    const float toObsZ = obstaclePos.z - selfPos.z;
    const float dist = std::sqrt((toObsY * toObsY) + (toObsX * toObsX) + (toObsZ * toObsZ));

    const bool debugDraw = (character[3549u] != 0);
    if (debugDraw)
    {
        float wpCopy[3] = { waypointPos.x, waypointPos.y, waypointPos.z };
        sub_62DC90(wpCopy, 50.0f, 25.0f, -16776961);
        int debugColor = -16776961;
        sub_62B340(static_cast<int>(reinterpret_cast<uintptr_t>(const_cast<G4Vec3f *>(&selfPos))), selfRadius, 360u, &debugColor);
        sub_62B340(static_cast<int>(reinterpret_cast<uintptr_t>(const_cast<G4Vec3f *>(&obstaclePos))), obstacleRadius, 360u, &debugColor);
        float dstCopy[3] = { desiredPos->x, desiredPos->y, desiredPos->z };
        sub_62DC90(dstCopy, 50.0f, 10.0f, -1);
    }

    if (dist <= 0.0f || (obstacleRadius + selfRadius) <= dist)
        return outAddr;

    const float dotToWaypoint = ((waypointPos.y - selfPos.y) * toObsY)
        + ((waypointPos.x - selfPos.x) * toObsX)
        + ((waypointPos.z - selfPos.z) * toObsZ);

    bool useDesiredPos = (dotToWaypoint < 0.0f);
    if (!useDesiredPos)
    {
        const auto *ignoreActor = *reinterpret_cast<const int *const *>(character + 4248u);
        const uint32_t groupHandle = *reinterpret_cast<const uint32_t *>(character + 2184u);
        if (obstacle == ignoreActor || (groupHandle != 0 && reinterpret_cast<int *>(sub_8EB5B0(groupHandle)) == obstacle))
        {
            PhysicsWorld::QueryCollideRay rayQuery;
            rayQuery.m_collisionFilter = 0u;
            rayQuery.m_ignoreBody = nullptr;
            rayQuery.m_flag0C = false;
            rayQuery.m_rayFlags = 0u;
            rayQuery.m_from = { selfPos.x, selfPos.y, selfPos.z + 50.0f };
            rayQuery.m_to = { desiredPos->x, desiredPos->y, desiredPos->z + 50.0f };

            struct alignas(4) RayHitBuf {
                int   f0;
                float f1;
                float f2;
                int   f3[18];
            } rayHit;
            std::memset(&rayHit, 0, sizeof(rayHit));
            sub_67E990(&rayHit.f1, 0);
            sub_67E990(&rayHit.f1, 0);
            rayHit.f0 = -1;
            rayHit.f3[8] = -1;
            rayHit.f3[9] = -1;

            const int physWorld = sub_6645E0();
            const bool rayClear = (G4_VCALL<int>(physWorld, 48, &rayQuery, &rayHit) == 0);
            sub_67E990(&rayHit.f1, 0);
            if (rayClear)
                useDesiredPos = true;
        }
    }

    if (useDesiredPos)
    {
        *outPos = *desiredPos;
    }
    else if ((obstacleRadius - selfRadius) > dist)
    {
        outPos->x = -toObsX;
        outPos->y = -toObsY;
        outPos->z = -toObsZ;
        sub_5ED3D0(&outPos->x);
        outPos->x = (obstacleRadius * outPos->x) + obstaclePos.x;
        outPos->y = (obstacleRadius * outPos->y) + obstaclePos.y;
        outPos->z = (obstacleRadius * outPos->z) + obstaclePos.z;
    }
    else
    {
        // Circle-circle intersection of avoidance radii in XY plane; choose candidate closer to waypoint.
        const float chordDist = (((dist * dist) + (obstacleRadius * obstacleRadius)) - (selfRadius * selfRadius)) / (dist + dist);
        const float invDist = 1.0f / dist;
        const float perpDist = static_cast<float>(std::sqrt(static_cast<double>((obstacleRadius * obstacleRadius) - (chordDist * chordDist))));

        const float unitX = (selfPos.x - obstaclePos.x) * invDist;
        const float unitY = (selfPos.y - obstaclePos.y) * invDist;
        const float midX = (unitX * chordDist) + obstaclePos.x;
        const float midY = (chordDist * unitY) + obstaclePos.y;

        const G4Vec3f candA = { (unitY * perpDist) + midX, (-unitX * perpDist) + midY, desiredPos->z };
        const G4Vec3f candB = { (-unitY * perpDist) + midX, (unitX * perpDist) + midY, desiredPos->z };

        const auto distSqToWp = [&](const G4Vec3f &p) {
            const float dx = p.x - waypointPos.x;
            const float dy = p.y - waypointPos.y;
            const float dz = p.z - waypointPos.z;
            return (dx * dx) + (dy * dy) + (dz * dz);
        };
        *outPos = (distSqToWp(candB) > distSqToWp(candA)) ? candA : candB;

        if (debugDraw)
        {
            int debugColor = -16776961;
            sub_62B340(static_cast<int>(reinterpret_cast<uintptr_t>(const_cast<G4Vec3f *>(&candA))), 10.0f, 360u, &debugColor);
            sub_62B340(static_cast<int>(reinterpret_cast<uintptr_t>(const_cast<G4Vec3f *>(&candB))), 10.0f, 360u, &debugColor);
        }
    }

    if (debugDraw)
    {
        int debugColor = -16776961;
        sub_62B340(outAddr, 10.0f, 360u, &debugColor);
        sub_62AB50(reinterpret_cast<int *>(const_cast<G4Vec3f *>(&selfPos)), reinterpret_cast<int *>(outPosRaw), -1);
    }
    return outAddr;
}

// Binary VA: 0x9a9870 (std::vector<G4Handle<Character>>::_M_insert_aux)
void sub_9A9870(int *vecRaw, uint32_t *insertPos, uint32_t *valuePtr)
{
    auto *begin = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(vecRaw[0])));
    auto *end = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(vecRaw[1])));
    auto *cap = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(vecRaw[2])));

    if (end != cap)
    {
        if (end != nullptr)
        {
            *end = 0u;
            AssignCharacterHandleSlot(end, *(end - 1));
        }
        ++end;
        vecRaw[1] = static_cast<int>(reinterpret_cast<uintptr_t>(end));

        uint32_t valueCopy = 0u;
        AssignCharacterHandleSlot(&valueCopy, *valuePtr);

        for (uint32_t *it = end - 1; it > insertPos + 1; --it)
            AssignCharacterHandleSlot(it - 1, *(it - 2));

        AssignCharacterHandleSlot(insertPos, valueCopy);
        ClearCharacterHandleSlot(&valueCopy);
        return;
    }

    const size_t oldCount = static_cast<size_t>(end - begin);
    const size_t insertOffset = static_cast<size_t>(insertPos - begin);
    size_t newBytes = 4u;
    if (oldCount != 0)
    {
        const size_t doubled = oldCount * 2u;
        if (oldCount > doubled || doubled > 0x3FFFFFFFu)
            newBytes = 0xFFFFFFFCu;
        else
            newBytes = doubled * 4u;
    }

    auto *newBuf = (newBytes != 0)
        ? reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(opNew(newBytes))))
        : nullptr;

    uint32_t *dstInsert = newBuf + insertOffset;
    if (dstInsert != nullptr)
    {
        *dstInsert = 0u;
        AssignCharacterHandleSlot(dstInsert, *valuePtr);
    }

    uint32_t *dst = newBuf;
    for (uint32_t *src = begin; src != insertPos; ++src, ++dst)
    {
        if (dst != nullptr)
        {
            *dst = 0u;
            AssignCharacterHandleSlot(dst, *src);
        }
    }
    ++dst; // skip inserted element

    for (uint32_t *src = insertPos; src != end; ++src, ++dst)
    {
        if (dst != nullptr)
        {
            *dst = 0u;
            AssignCharacterHandleSlot(dst, *src);
        }
    }

    for (uint32_t *src = begin; src != end; ++src)
        ClearCharacterHandleSlot(src);
    if (begin != nullptr)
        opDelete(begin);

    vecRaw[0] = static_cast<int>(reinterpret_cast<uintptr_t>(newBuf));
    vecRaw[1] = static_cast<int>(reinterpret_cast<uintptr_t>(dst));
    vecRaw[2] = static_cast<int>(reinterpret_cast<uintptr_t>(newBuf) + newBytes);
}

// Binary VA: 0x9aaa70
void sub_9AAA70(int targetAddr, uint32_t *requester)
{
    auto *target = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(targetAddr)));
    if (reinterpret_cast<const uint8_t *>(target)[3553u] != 0)
    {
        const int reqName = G4_VCALL<int>(requester, 44);
        const int tgtName = G4_VCALL<int>(target, 44);
        std::printf("%s %s added to melee token request list\n", tgtName, reqName);
    }

    uint32_t *reqBackRef = requester + 1026;
    if (requester == reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(target[1016])) && requester != nullptr)
    {
        ClearCharacterHandleSlot(reqBackRef);
        ClearCharacterHandleSlot(target + 1016);
        target[1017] = 0u;
    }

    RemoveFromHandleVector(
        reinterpret_cast<uint32_t **>(target + 1018),
        reinterpret_cast<uint32_t **>(target + 1019),
        requester,
        reqBackRef);

    uint32_t reqHandle = 0u;
    AssignCharacterHandleSlot(&reqHandle, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(requester)));

    auto *reqEnd = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(target[1022]));
    auto *reqCap = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(target[1023]));
    if (reqEnd == reqCap)
    {
        sub_9A9870(reinterpret_cast<int *>(target + 1021), reqEnd, &reqHandle);
    }
    else
    {
        if (reqEnd != nullptr)
        {
            *reqEnd = 0u;
            AssignCharacterHandleSlot(reqEnd, reqHandle);
        }
        target[1022] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(reqEnd + 1));
    }

    ClearCharacterHandleSlot(&reqHandle);
    sub_5F7770(reqBackRef, static_cast<int>(reinterpret_cast<uintptr_t>(target + 3)));
}

// Binary VA: 0x9aae20
void sub_9AAE20(uint32_t *target, int newOwnerAddr, uint32_t *newCoOwner)
{
    if (newOwnerAddr != 0)
    {
        auto *newOwner = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(newOwnerAddr)));
        if (target[1016] != 0)
        {
            ClearCharacterHandleSlot(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(target[1016]) + 4104u));
            ClearCharacterHandleSlot(target + 1016);
            target[1017] = 0u;
        }

        uint32_t *ownerBackRef = newOwner + 1026;
        RemoveFromHandleVector(
            reinterpret_cast<uint32_t **>(target + 1018),
            reinterpret_cast<uint32_t **>(target + 1019),
            newOwner,
            ownerBackRef);
        RemoveFromHandleVector(
            reinterpret_cast<uint32_t **>(target + 1021),
            reinterpret_cast<uint32_t **>(target + 1022),
            newOwner,
            ownerBackRef);

        sub_5F7770(target + 1016, newOwnerAddr + 12);
        sub_5F7770(ownerBackRef, static_cast<int>(reinterpret_cast<uintptr_t>(target + 3)));
        target[1017] = 0u;
        if (reinterpret_cast<const uint8_t *>(target)[3553u] != 0)
        {
            const int ownerName = G4_VCALL<int>(newOwner, 44);
            const int tgtName = G4_VCALL<int>(target, 44);
            std::printf("%s %s made owner\n", tgtName, ownerName);
        }
    }

    if (newCoOwner != nullptr)
    {
        uint32_t *coOwnerBackRef = newCoOwner + 1026;
        if (newCoOwner == reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(target[1016])))
        {
            ClearCharacterHandleSlot(coOwnerBackRef);
            ClearCharacterHandleSlot(target + 1016);
            target[1017] = 0u;
        }

        RemoveFromHandleVector(
            reinterpret_cast<uint32_t **>(target + 1021),
            reinterpret_cast<uint32_t **>(target + 1022),
            newCoOwner,
            coOwnerBackRef);

        uint32_t coHandle = 0u;
        sub_5F7770(&coHandle, static_cast<int>(reinterpret_cast<uintptr_t>(newCoOwner + 3)));
        auto *coEnd = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(target[1019]));
        auto *coCap = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(target[1020]));
        if (coEnd == coCap)
        {
            sub_9A9870(reinterpret_cast<int *>(target + 1018), coEnd, &coHandle);
        }
        else
        {
            if (coEnd != nullptr)
            {
                *coEnd = 0u;
                AssignCharacterHandleSlot(coEnd, coHandle);
            }
            target[1019] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(coEnd + 1));
        }
        ClearCharacterHandleSlot(&coHandle);
        sub_5F7770(coOwnerBackRef, static_cast<int>(reinterpret_cast<uintptr_t>(target + 3)));
        if (reinterpret_cast<const uint8_t *>(target)[3553u] != 0)
        {
            const int coName = G4_VCALL<int>(newCoOwner, 44);
            const int tgtName = G4_VCALL<int>(target, 44);
            std::printf("%s %s made co-owner\n", tgtName, coName);
        }
    }
}

// Binary VA: 0x9ab280
void sub_9AB280(int targetAddr, int deltaMs)
{
    if (byte_20C16E4 == 0)
        return;

    auto *target = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(targetAddr)));
    const bool debugLog = (reinterpret_cast<const uint8_t *>(target)[3553u] != 0);

    auto pickRandom = [](uint32_t beginAddr, uint32_t endAddr) -> uint32_t {
        const uint32_t count = (endAddr - beginAddr) >> 2;
        const uint32_t idx = static_cast<uint32_t>(lrand48()) % count;
        return *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(beginAddr) + 4u * idx);
    };

    auto promoteRequesterToCoOwnerIfNeeded = [&]() {
        if (target[1019] == target[1018] && target[1022] != target[1021])
        {
            auto *req = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(pickRandom(target[1021], target[1022])));
            if (debugLog)
            {
                const int reqName = G4_VCALL<int>(req, 44);
                const int tgtName = G4_VCALL<int>(target, 44);
                std::printf("%s requester %s added to co-owners\n", tgtName, reqName);
            }
            sub_9AAE20(target, 0, req);
        }
    };

    if (target[1016] == 0)
    {
        if (target[1019] != target[1018])
        {
            const int chosen = static_cast<int>(pickRandom(target[1018], target[1019]));
            if (debugLog)
                std::printf("%s co-owner %s made owner\n", G4_VCALL<int>(target, 44), G4_VCALL<int>(chosen, 44));
            sub_9AAE20(target, chosen, nullptr);
            promoteRequesterToCoOwnerIfNeeded();
        }
        else if (target[1022] != target[1021])
        {
            const int chosen = static_cast<int>(pickRandom(target[1021], target[1022]));
            if (debugLog)
                std::printf("%s requester %s made owner\n", G4_VCALL<int>(target, 44), G4_VCALL<int>(chosen, 44));
            sub_9AAE20(target, chosen, nullptr);
            promoteRequesterToCoOwnerIfNeeded();
        }
    }
    else
    {
        if (byte_20C16E5 != 0)
        {
            const uint32_t elapsed = target[1017] + static_cast<uint32_t>(deltaMs);
            target[1017] = elapsed;
            if (elapsed > 3000u)
            {
                const G4Vec3f tgtPos = G4_VCALL<G4Vec3f>(target, 52);
                const G4Vec3f ownerPos = G4_VCALL<G4Vec3f>(target[1016], 52);
                const float dx = ownerPos.x - tgtPos.x;
                const float dy = ownerPos.y - tgtPos.y;
                const float dz = ownerPos.z - tgtPos.z;
                if (((dy * dy) + (dx * dx) + (dz * dz)) < 115600.0f && (lrand48() % 100) <= 74)
                {
                    if (debugLog)
                        std::printf("%s %s timer renewed \n", G4_VCALL<int>(target, 44), G4_VCALL<int>(target[1016], 44));
                    target[1017] = 0u;
                }
                else if (target[1019] != target[1018])
                {
                    const bool giveToRequester = (target[1022] != target[1021]) && ((lrand48() % 100) <= 19);
                    if (giveToRequester)
                    {
                        const int chosen = static_cast<int>(pickRandom(target[1021], target[1022]));
                        if (debugLog)
                        {
                            std::printf("%s %s timer expired given to random requester %s\n",
                                G4_VCALL<int>(target, 44), G4_VCALL<int>(target[1016], 44), G4_VCALL<int>(chosen, 44));
                        }
                        sub_9AAE20(target, chosen, nullptr);
                    }
                    else
                    {
                        const int chosen = static_cast<int>(pickRandom(target[1018], target[1019]));
                        if (debugLog)
                        {
                            std::printf("%s %s timer expired given to co-owner %s\n",
                                G4_VCALL<int>(target, 44), G4_VCALL<int>(target[1016], 44), G4_VCALL<int>(chosen, 44));
                        }
                        sub_9AAE20(target, chosen, reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(target[1016])));
                    }
                }
            }
        }
        promoteRequesterToCoOwnerIfNeeded();
    }

    if (target[42] == 22u && G4_VCALL<void *>(target, 456) == nullptr)
    {
        const bool hasTokenActivity = (target[1016] != 0)
            || (target[1019] != target[1018])
            || (target[1022] != target[1021]);
        if (sub_8ED2E0(static_cast<int>(target[283])) && hasTokenActivity)
        {
            target[609] = 1u;
            target[1024] = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(dword_20DA1B0) + 72u);
            target[610] = 1u;
        }
        else
        {
            int32_t cooldown = static_cast<int32_t>(target[1024]);
            if (cooldown > 0)
            {
                cooldown -= deltaMs;
                target[1024] = static_cast<uint32_t>(cooldown);
                if (cooldown <= 0)
                {
                    target[609] = 0u;
                    target[610] = 0u;
                }
            }
        }
    }
}

// Binary VA: 0x9ab7e0
void sub_9AB7E0(int requesterAddr, char forceOwner)
{
    if (byte_20C16E4 == 0)
        return;

    const auto *reqBytes = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(requesterAddr)));
    const int targetAddr = *reinterpret_cast<const int32_t *>(reqBytes + 2296u);
    if (targetAddr == 0 || !sub_5ECA00(targetAddr))
        return;

    auto *target = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(targetAddr)));
    const uint32_t curOwner = target[1016];
    if (static_cast<uint32_t>(requesterAddr) == curOwner)
        return;

    if (forceOwner == 0)
    {
        auto contains = [requesterAddr](uint32_t beginAddr, uint32_t endAddr) -> bool {
            for (auto *it = reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(beginAddr));
                 it != reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(endAddr));
                 ++it)
            {
                if (*it == static_cast<uint32_t>(requesterAddr))
                    return true;
            }
            return false;
        };
        if (contains(target[1018], target[1019]) || contains(target[1021], target[1022]))
            return;
    }

    const bool debugLog = (reqBytes[3553u] != 0);
    if (curOwner == 0 || (forceOwner != 0 && byte_20C16E5 != 0))
    {
        if (debugLog)
            std::printf("%s made owner of %s melee token\n", G4_VCALL<int>(requesterAddr, 44), G4_VCALL<int>(target, 44));
        sub_9AAE20(target, requesterAddr, nullptr);
    }
    else if (((target[1019] - target[1018]) >> 2) != 0)
    {
        if (debugLog)
            std::printf("%s added to request list of %s melee token\n", G4_VCALL<int>(requesterAddr, 44), G4_VCALL<int>(target, 44));
        sub_9AAA70(targetAddr, reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(requesterAddr))));
    }
    else
    {
        if (debugLog)
            std::printf("%s made co-owner of %s melee token\n", G4_VCALL<int>(requesterAddr, 44), G4_VCALL<int>(target, 44));
        sub_9AAE20(target, 0, reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(requesterAddr))));
    }
}

// Binary VA: 0x9c0920
int sub_9C0920(int *a1, const void *a2_ptr, int a3, char a4)
{
    reinterpret_cast<VehicleCamera *>(a1)->VehicleCamera::init(
        const_cast<LevelObject *>(reinterpret_cast<const LevelObject *>(a2_ptr)), a3, a4 != 0);
    return 0;
}

// Binary VA: 0x9c44e0
float sub_9C44E0(uint32_t *a1, float result)
{
    return UpdateCharacterOrVehiclePathStuckRecovery(a1, result);
}

// Binary VA: 0x9c7e90
uint32_t *sub_9C7E90(int modeMgrAddr, char flag34, char immediate, char resetCameraZoom)
{
    auto *mgr = reinterpret_cast<CameraControlModeState *>(static_cast<uintptr_t>(static_cast<uint32_t>(modeMgrAddr)));
    mgr->flag34 = (flag34 != 0);

    if (resetCameraZoom != 0)
    {
        Camera *activeCam = CameraManager::GetInstance()->getActiveCamera();
        if (activeCam != nullptr)
            activeCam->resetZoom();
    }

    if (immediate != 0)
    {
        G4_VCALL<void>(mgr->activeHandler, 32);
        G4_VCALL<void>(mgr->activeHandler, 16);
        mgr->activeHandler = mgr->handlers[0];
        G4_VCALL<void>(mgr->activeHandler, 12, *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(dword_20DA1B0) + 64u), 0);
        G4_VCALL<void>(mgr->activeHandler, 28);
        mgr->currentMode = 0u;
        G4_VCALL<void>(sub_8F0680(), 112, 0);
    }
    else if (mgr->state == 3u || static_cast<uint8_t>(sub_62F450(0)) == 0)
    {
        mgr->isTransitioning = true;
        mgr->pendingMode = 0u;
        mgr->state = 4u;
    }

    byte_20D7648 = 0;
    auto *weapon = G4_VCALL<uint32_t *>(sub_8F0680(), 428);
    CHudManager *hud = CHudManager::GetInstance();
    return sub_82AF20(static_cast<int>(reinterpret_cast<uintptr_t>(hud)), weapon, 0);
}

// Binary VA: 0x9c8050
uint32_t *sub_9C8050(int modeMgrAddr, char flag34, char immediate, char resetCameraZoom)
{
    auto *mgr = reinterpret_cast<CameraControlModeState *>(static_cast<uintptr_t>(static_cast<uint32_t>(modeMgrAddr)));
    if (mgr->isEnabled && mgr->activeHandler == mgr->handlers[3])
        return sub_9C7E90(modeMgrAddr, flag34, immediate, resetCameraZoom);
    return reinterpret_cast<uint32_t *>(mgr);
}

// Binary VA: 0x9c80b0
uint8_t *sub_9C80B0(int eventCtxAddr, int eventDataAddr)
{
    auto *result = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(eventDataAddr)));
    if (*reinterpret_cast<const uint32_t *>(result + 8u) != 2u)
        return result;

    const int modeMgrAddr = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(dword_20DDDC0) + 868u);
    auto *mgr = reinterpret_cast<CameraControlModeState *>(static_cast<uintptr_t>(static_cast<uint32_t>(modeMgrAddr)));
    if (mgr->isEnabled && mgr->activeHandler == mgr->handlers[3])
        sub_9C7E90(modeMgrAddr, 1, 0, 0);

    auto *character = *reinterpret_cast<uint8_t *const *>(static_cast<uintptr_t>(static_cast<uint32_t>(eventCtxAddr)) + 4u);
    if (character != nullptr && character[1968u] != 0)
    {
        if (G4_VCALL<uint8_t>(character, 724) == 0)
            return reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(sub_929C50(static_cast<int>(reinterpret_cast<uintptr_t>(character)), 0))));
    }
    return character;
}

// Binary VA: 0x9c8160
int sub_9C8160(int characterAddr)
{
    auto *ch = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(characterAddr)));
    const int weapon = G4_VCALL<int>(ch, 428);
    if (sub_5B1C10(weapon) && static_cast<uint8_t>(sub_5B3190(G4_VCALL<int>(ch, 428))) == 0)
        return 0;

    if (static_cast<uint8_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(ch))) != 0)
        return 1;

    const int32_t animSlot704 = *reinterpret_cast<const int32_t *>(ch + 704u);
    const int32_t animId720 = *reinterpret_cast<const int32_t *>(ch + 720u);
    if (animSlot704 != -2 && animId720 == 79)
        return ch[698u];

    const int32_t animId676 = *reinterpret_cast<const int32_t *>(ch + 676u);
    if (animId676 == 392 || animId676 == 393)
        return ch[654u];

    if (animSlot704 != -2 && (animId720 == 2 || animId720 == 3))
        return 0;

    const bool skipAimBlock = (ch[1968u] == 0)
        || (G4_VCALL<uint8_t>(ch, 724) == 0)
        || (static_cast<uint8_t>(sub_8E91D0(characterAddr)) != 0)
        || (ch[654u] != 0)
        || (sub_5B1BB0(G4_VCALL<int>(ch, 428)) && characterAddr == sub_8F0680());
    if (!skipAimBlock)
        return 0;

    if (G4_VCALL<uint8_t>(ch, 724) == 0 && ch[698u] == 0)
        return 0;

    if (ch[1968u] != 0 && *reinterpret_cast<const uint32_t *>(ch + 2180u) == 4u)
    {
        sub_8E8FA0(characterAddr);
        return 0;
    }

    if (G4_VCALL<uint8_t>(ch, 568) == 0)
    {
        if ((ch[1873u] & 4u) == 0)
            sub_5C4320(G4_VCALL<int>(ch, 428), reinterpret_cast<uint32_t *>(ch), 0);
        return 0;
    }

    const int weaponId = sub_5B1820(G4_VCALL<int>(ch, 428));
    const uint32_t reloadDelay = *reinterpret_cast<const uint32_t *>(
        static_cast<uintptr_t>(dword_20D7D90) + (static_cast<size_t>(weaponId) << 6) + 60u);
    if (reloadDelay != 0)
    {
        auto *playerBytes = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(sub_8F0680())));
        auto *delayDeadline = reinterpret_cast<uint32_t *>(playerBytes + 5372u);
        if (*delayDeadline != 0)
        {
            if (*delayDeadline <= dword_20DDD80)
            {
                *delayDeadline = 0u;
                sub_982450(reinterpret_cast<uint32_t *>(ch));
            }
        }
        else
        {
            *delayDeadline = reloadDelay + dword_20DDD80;
        }
        return 0;
    }

    Camera *activeCam = CameraManager::GetInstance()->getActiveCamera();
    if (activeCam != nullptr)
    {
        const G4Vec3f facing = activeCam->getFacing();
        const G4Vec3f pos = G4_VCALL<G4Vec3f>(ch, 52);
        *reinterpret_cast<float *>(ch + 2476u) = (facing.x * 500.0f) + pos.x;
        *reinterpret_cast<float *>(ch + 2480u) = (facing.y * 500.0f) + pos.y;
        *reinterpret_cast<float *>(ch + 2484u) = (500.0f * facing.z) + pos.z;
    }

    const int modeMgrAddr = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(dword_20DDDC0) + 868u);
    auto *mgr = reinterpret_cast<CameraControlModeState *>(static_cast<uintptr_t>(static_cast<uint32_t>(modeMgrAddr)));
    if (mgr->isEnabled && mgr->activeHandler == mgr->handlers[3])
        sub_9C7E90(modeMgrAddr, 1, 0, 0);

    *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(sub_8F0680())) + 5034u) = 1u;
    return 0;
}

// Binary VA: 0x9c86a0
uint32_t *sub_9C86A0()
{
    TurretCamera::ResetZoomStatic();
    return reinterpret_cast<uint32_t *>(CameraManager::GetInstance());
}

// Binary VA: 0x9c8740
int sub_9C8740(int a1)
{
    reinterpret_cast<TurretCamera *>(static_cast<uintptr_t>(a1))->TurretCamera::exit();
    return a1;
}

// Binary VA: 0x9c87d0
int sub_9C87D0(int a1)
{
    reinterpret_cast<FPSCamera *>(static_cast<uintptr_t>(a1))->FPSCamera::onShoot();
    return 0;
}

// Binary VA: 0x9c8890
float *sub_9C8890(float *a1, float a2)
{
    reinterpret_cast<FPSCamera *>(a1)->FPSCamera::update(a2);
    return reinterpret_cast<float *>(CameraManager::GetInstance());
}

// Binary VA: 0x9c9180
float *sub_9C9180(int a1, float a2)
{
    reinterpret_cast<FPSCamera *>(static_cast<uintptr_t>(a1))->FPSCamera::zoom(a2);
    return reinterpret_cast<float *>(CameraManager::GetInstance());
}

// Binary VA: 0x9c9240
int sub_9C9240(int a1)
{
    reinterpret_cast<FPSCamera *>(static_cast<uintptr_t>(a1))->FPSCamera::exit();
    return 0;
}

// Binary VA: 0x9c9600
int sub_9C9600(int debugCamAddr, int touchNodeAddr)
{
    auto *cam = reinterpret_cast<DebugCameraInputView *>(static_cast<uintptr_t>(static_cast<uint32_t>(debugCamAddr)));
    const auto *node = *reinterpret_cast<const uint32_t *const *>(static_cast<uintptr_t>(static_cast<uint32_t>(touchNodeAddr)));
    const auto *coords = *reinterpret_cast<const int16_t *const *>(reinterpret_cast<const uint8_t *>(node) + 8u);
    ApplyDebugCameraDragDelta(cam, coords[0], coords[1]);
    return static_cast<int>(dword_20DA1B0);
}

// Binary VA: 0x9c97a0
int sub_9C97A0(int a1)
{
    reinterpret_cast<DebugCamera *>(static_cast<uintptr_t>(a1))->DebugCamera::exit();
    return a1;
}

// Binary VA: 0x9c98d0 (migrated from g4r_9c98d0)
uint32_t *sub_9C98D0(void *debugCamRaw)
{
    auto *cam = reinterpret_cast<DebugCameraInputView *>(debugCamRaw);
    void *touchMgr = dword_20D42C0;

    // vslot +0x4c returns std::list<uint32_t> via SysV/Itanium non-trivial sret (r0 = &list, r1 = this).
    G4ListHead touchIds = { nullptr, nullptr };
    (*reinterpret_cast<void (**)(G4ListHead *, void *)>(*reinterpret_cast<uint8_t **>(touchMgr) + 76u))(&touchIds, touchMgr);

    const auto *sentinel = reinterpret_cast<const G4ListNode *>(&touchIds);
    int32_t touchCount = 0;
    const int16_t *firstCoords = nullptr;
    const int16_t *lastCoords = nullptr;

    for (G4ListNode *node = touchIds.next; node != sentinel; node = node->next)
    {
        G4_VCALL<void>(touchMgr, 60, node->value);
        const auto *coords = G4_VCALL<const int16_t *>(touchMgr, 56, node->value);
        if (firstCoords == nullptr)
            firstCoords = coords;
        lastCoords = coords;
        ++touchCount;
    }

    if (cam->activeTouchCount == touchCount)
    {
        if (touchCount == 1 && firstCoords != nullptr)
            ApplyDebugCameraDragDelta(cam, firstCoords[0], firstCoords[1]);
    }
    else
    {
        cam->activeTouchCount = touchCount;
        if (touchCount == 1 && firstCoords != nullptr)
        {
            cam->lastTouchX = firstCoords[0];
            cam->lastTouchY = firstCoords[1];
        }
        else if (touchCount == 2 && firstCoords != nullptr && lastCoords != nullptr)
        {
            const double dx = static_cast<double>(firstCoords[0] - lastCoords[0]);
            const double dy = static_cast<double>(firstCoords[1] - lastCoords[1]);
            cam->pinchDistance = static_cast<int32_t>(std::sqrt((dy * dy) + (dx * dx)));
        }
    }

    uint32_t *lastRes = reinterpret_cast<uint32_t *>(touchIds.next);
    for (G4ListNode *node = touchIds.next; node != sentinel; )
    {
        G4ListNode *next = node->next;
        lastRes = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(
            sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(node))))));
        node = next;
    }
    return lastRes;
}

// Binary VA: 0x9c9ba0
float *sub_9C9BA0(float *a1)
{
    reinterpret_cast<DebugCamera *>(a1)->DebugCamera::update(0.0f);
    return reinterpret_cast<float *>(const_cast<G4Vec3f *>(&reinterpret_cast<const Camera *>(a1)->getPosition()));
}

// Binary VA: 0x9ccea0
int sub_9CCEA0(int contextAddr)
{
    auto *obj = *reinterpret_cast<uint32_t *const *>(static_cast<uintptr_t>(static_cast<uint32_t>(contextAddr)) + 4u);
    if (obj == nullptr)
        return contextAddr;

    const auto *modeMgr = reinterpret_cast<const CameraControlModeState *>(
        static_cast<uintptr_t>(*reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(dword_20DDDC0) + 868u)));
    if (modeMgr->flag34)
    {
        if (!RttiMatches(G4_VCALL<const int *>(obj, 16), &dword_20D68D0))
            obj = nullptr;

        auto *camMgr = reinterpret_cast<CameraManagerView *>(sub_5F2A60());
        Camera *activeCam = camMgr->activeCamera;
        if (activeCam != nullptr && activeCam != static_cast<Camera *>(camMgr->sceneCamera))
        {
            const char *curPreset = activeCam->getCameraPreset();
            const char *vehPreset = reinterpret_cast<const char *>(static_cast<uintptr_t>(obj[269]));
            if (std::strstr(vehPreset, curPreset) == nullptr)
            {
                G4CowStringSlot presetStr = { nullptr };
                char allocTag = 0;
                g4_std::string::construct_from_cstr(
                    static_cast<int>(reinterpret_cast<uintptr_t>(&presetStr)),
                    const_cast<char *>(vehPreset),
                    static_cast<int>(reinterpret_cast<uintptr_t>(&allocTag)));
                activeCam->setCameraPreset(presetStr);
                g4_std::string::Destroy(&presetStr);

                const int rowA = sub_5A5890(activeCam->getCameraPreset(), kCameraPresetTableHash);
                const float blendTime = static_cast<float>(static_cast<int>(
                    *reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20DA1B0) + kCameraPresetRowStride * static_cast<size_t>(rowA) + 64u)));
                const int rowB = sub_5A5890(activeCam->getCameraPreset(), kCameraPresetTableHash);
                const char snapFlag = *reinterpret_cast<const char *>(
                    static_cast<uintptr_t>(dword_20DA1B0) + kCameraPresetRowStride * static_cast<size_t>(rowB) + 260u);
                sub_9CBFC0(
                    static_cast<int>(reinterpret_cast<uintptr_t>(sub_5F2A60())),
                    1u,
                    blendTime,
                    static_cast<int>(reinterpret_cast<uintptr_t>(obj)),
                    snapFlag);
            }
        }
    }

    EnsureInputDeviceSingleton();
    return sub_A6CC70(&unk_20D3300, 1);
}

// Binary VA: 0x9cd130
void sub_9CD130()
{
    const auto *modeMgr = reinterpret_cast<const CameraControlModeState *>(
        static_cast<uintptr_t>(*reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(dword_20DDDC0) + 868u)));
    if (!modeMgr->flag34)
        return;

    auto *camMgr = reinterpret_cast<CameraManagerView *>(sub_5F2A60());
    auto *followCam = reinterpret_cast<Camera *>(camMgr->followCamera);
    if (followCam == static_cast<Camera *>(camMgr->sceneCamera))
        return;

    const char *curPreset = followCam->getCameraPreset();
    if (std::strstr("FollowCameraExterior", curPreset) != nullptr && camMgr->activeCameraType == 0u)
        return;

    G4CowStringSlot presetStr = { nullptr };
    char allocTag = 0;
    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(&presetStr)),
        "FollowCameraExterior",
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocTag)));
    followCam->setCameraPreset(presetStr);
    g4_std::string::Destroy(&presetStr);

    const char snapFlag = *reinterpret_cast<const char *>(static_cast<uintptr_t>(dword_20DA1B0) + 788u);
    const float blendTime = *reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20DA1B0) + 592u);
    sub_9CBFC0(static_cast<int>(reinterpret_cast<uintptr_t>(camMgr)), 0u, blendTime, sub_8F0680(), snapFlag);
}

// Binary VA: 0x9cd3f0
int sub_9CD3F0(uint32_t *character)
{
    auto *veh = G4_VCALL<uint8_t *>(character, 456);
    sub_992A00(static_cast<int>(reinterpret_cast<uintptr_t>(character)), 1);

    if (character[42] == 22u && IsGameplayControlActive())
    {
        auto *camMgr = reinterpret_cast<CameraManagerView *>(sub_5F2A60());
        const float blendTime = *reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20DA1B0) + 64u);
        const int targetAddr = (camMgr->activeCamera != nullptr)
            ? static_cast<int>(reinterpret_cast<uintptr_t>(camMgr->activeCamera->getTarget()))
            : 0;
        sub_9CBFC0(
            static_cast<int>(reinterpret_cast<uintptr_t>(camMgr)),
            camMgr->activeCameraType,
            blendTime,
            targetAddr,
            0);
    }

    uint32_t stateFlags = character[469];
    if (veh == nullptr
        || (G4_VCALL<void>(veh, 760, 0), veh[1010u] == 0)
        || static_cast<uint8_t>(sub_86EBF0(static_cast<int>(reinterpret_cast<uintptr_t>(veh)))) != 0)
    {
        stateFlags &= ~8u;
        character[469] = stateFlags;
    }

    if ((stateFlags & 8u) == 0)
    {
        sub_6567A0(character + 1062, 0);
        character[921] = static_cast<uint32_t>(-1);
        G4_VCALL<void>(character, 584);
    }

    if (veh != nullptr)
        sub_86D5E0(static_cast<int>(reinterpret_cast<uintptr_t>(veh)));

    G4_VCALL<void>(character, 76);
    sub_C1B2D0(character, character);
    return 0;
}

// Binary VA: 0x9ce430
void sub_9CE430(const void *camMgrPtr)
{
    const int camMgrAddr = static_cast<int>(reinterpret_cast<uintptr_t>(const_cast<void *>(camMgrPtr)));
    const int playerAddr = sub_8F0680();
    const int vehAddr = G4_VCALL<int>(playerAddr, 456);
    if (static_cast<uint8_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(playerAddr))))) != 0
        && vehAddr != 0
        && static_cast<uint8_t>(sub_C170A0(reinterpret_cast<const void *>(static_cast<uintptr_t>(static_cast<uint32_t>(vehAddr))))) != 0)
    {
        const unsigned int camType = static_cast<unsigned int>(G4_VCALL<int>(vehAddr, 568));
        sub_9CBFC0(camMgrAddr, camType, 0.0f, vehAddr, 1);
    }
    else
    {
        sub_9CBFC0(camMgrAddr, 0u, 0.0f, sub_8F0680(), 1);
    }
}

// Binary VA: 0x9ce4e0
int sub_9CE4E0(int a1)
{
    reinterpret_cast<SceneCamera *>(static_cast<uintptr_t>(a1) - 112u)->SceneCamera::~SceneCamera();
    return 0;
}

// Binary VA: 0x9ce4f0
int sub_9CE4F0(int a1)
{
    reinterpret_cast<SceneCamera *>(static_cast<uintptr_t>(a1) - 100u)->SceneCamera::~SceneCamera();
    return 0;
}

// Binary VA: 0x9ce500
void sub_9CE500(int a1)
{
    reinterpret_cast<SceneCamera *>(static_cast<uintptr_t>(a1))->SceneCamera::~SceneCamera();
}

// Binary VA: 0x9ce5e0
void sub_9CE5E0(uint32_t *a1)
{
    reinterpret_cast<SceneCamera *>(a1)->SceneCamera::~SceneCamera();
    opDelete(a1);
}

// Binary VA: 0x9ce8e0
void sub_9CE8E0(float *a1, float a2)
{
    reinterpret_cast<FlyingCamera *>(a1)->FlyingCamera::update(a2);
}

// Binary VA: 0x9cf9e0
float *sub_9CF9E0(float *a1, float a2)
{
    reinterpret_cast<VehicleCamera *>(a1)->VehicleCamera::update(a2);
    return a1 + 30;
}

// Binary VA: 0x9e0890
int sub_9E0890(const void *characterPtr)
{
    auto *character = const_cast<uint8_t *>(reinterpret_cast<const uint8_t *>(characterPtr));
    const int charAddr = static_cast<int>(reinterpret_cast<uintptr_t>(character));

    void *veh = G4_VCALL<void *>(character, 456);
    if (veh == nullptr)
        return 0;

    if (static_cast<uint8_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(character))) == 0)
        return 0;
    if (*reinterpret_cast<const int32_t *>(character + 3688u) != 0)
        return 0;
    if (G4_VCALL<uint8_t>(veh, 564) == 0)
        return 0;

    const int seatIdx = *reinterpret_cast<const int32_t *>(character + 3688u);
    auto *slot568 = reinterpret_cast<int *>(sub_520290(character + 568u));
    auto *vehSceneNode = G4_VCALL<int *>(veh, 168, 1);

    glitch::scene::ISceneNode::updateAbsolutePosition(G4_VCALL<glitch::scene::ISceneNode::Self *>(character, 168), true);
    glitch::scene::ISceneNode::updateAbsolutePosition(G4_VCALL<glitch::scene::ISceneNode::Self *>(veh, 168), true);

    auto *seatNode = reinterpret_cast<int *>(sub_8706D0(static_cast<int>(reinterpret_cast<uintptr_t>(veh)), seatIdx));
    auto *slot508 = reinterpret_cast<int *>(sub_520290(character + 508u));

    G4Vec3f seatPos = { 0.0f, 0.0f, 0.0f };
    G4Vec3f vehNodePos = { 0.0f, 0.0f, 0.0f };
    sub_5EBF20(&seatPos.x, seatNode);
    sub_5EBF20(&vehNodePos.x, vehSceneNode);

    const float dvx = vehNodePos.x - seatPos.x;
    const float dvy = vehNodePos.y - seatPos.y;
    const float dvz = vehNodePos.z - seatPos.z;
    const float *vehMat = GetObjectWorldMatrix(veh);

    G4Vec3f pos568 = { 0.0f, 0.0f, 0.0f };
    G4Vec3f pos508 = { 0.0f, 0.0f, 0.0f };
    sub_5EBF20(&pos568.x, slot568);
    sub_5EBF20(&pos508.x, slot508);

    const float dcx = pos508.x - pos568.x;
    const float dcy = pos508.y - pos568.y;
    const float dcz = pos508.z - pos568.z;
    const float *charMat = GetObjectWorldMatrix(character);

    const G4Vec3f attachOffset = {
        ((dvx * vehMat[0]) + (dvy * vehMat[1]) + (dvz * vehMat[2])) + (charMat[0] * dcx) + (charMat[1] * dcy) + (charMat[2] * dcz),
        ((dvx * vehMat[4]) + (dvy * vehMat[5]) + (dvz * vehMat[6])) + (charMat[4] * dcx) + (charMat[5] * dcy) + (charMat[6] * dcz),
        ((dvx * vehMat[8]) + (dvy * vehMat[9]) + (dvz * vehMat[10])) + (dcx * charMat[8]) + (dcy * charMat[9]) + (dcz * charMat[10])
    };

    G4_VCALL<void>(veh, 148);
    *reinterpret_cast<uint32_t *>(character + 1872u) &= ~0x100u;

    if (charAddr == sub_8F0680())
    {
        auto *camMgr = reinterpret_cast<CameraManagerView *>(sub_5F2A60());
        auto *followCam = reinterpret_cast<Camera *>(camMgr->followCamera);
        if (followCam != static_cast<Camera *>(camMgr->sceneCamera))
        {
            const char *curPreset = followCam->getCameraPreset();
            if (std::strstr("FollowCameraExterior", curPreset) == nullptr || camMgr->activeCameraType != 0u)
            {
                G4CowStringSlot presetStr = { nullptr };
                char allocTag = 0;
                g4_std::string::construct_from_cstr(
                    static_cast<int>(reinterpret_cast<uintptr_t>(&presetStr)),
                    "FollowCameraExterior",
                    static_cast<int>(reinterpret_cast<uintptr_t>(&allocTag)));
                followCam->setCameraPreset(presetStr);
                g4_std::string::Destroy(&presetStr);

                const char snapFlag = *reinterpret_cast<const char *>(static_cast<uintptr_t>(dword_20DA1B0) + 788u);
                const float blendTime = *reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20DA1B0) + 592u);
                sub_9CBFC0(static_cast<int>(reinterpret_cast<uintptr_t>(camMgr)), 0u, blendTime, sub_8F0680(), snapFlag);
            }
        }
    }

    auto *modeMgr = reinterpret_cast<CameraControlModeState *>(
        static_cast<uintptr_t>(*reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(dword_20DDDC0) + 868u)));
    modeMgr->isEnabled = false;
    sub_9DA760(charAddr, 0.0f, 1);
    G4_VCALL<void>(character, 604, 0);
    modeMgr->isEnabled = true;

    G4_VCALL<void>(character, 452, veh);
    sub_892600(static_cast<int>(reinterpret_cast<uintptr_t>(veh)), charAddr, seatIdx);
    character[3197u] = 1u;
    *reinterpret_cast<int32_t *>(character + 3688u) = seatIdx;

    int *vehNodeRef = vehSceneNode;
    AddSceneNodeRef(vehNodeRef);
    G4_VCALL<void>(slot568, 104, &vehNodeRef);
    sub_5EDFE0(reinterpret_cast<uint32_t **>(&vehNodeRef));

    // Apply fixed -90 deg X / +90 deg Z mounting quaternion (0.70710677, -3.198e-8, 0.70710677, -3.198e-8).
    const uint32_t mountQuatBits[4] = { 1060439283u, static_cast<uint32_t>(-1291534237), 1060439283u, static_cast<uint32_t>(-1291534237) };
    G4_VCALL<void>(vehSceneNode, 176, mountQuatBits);

    const G4Quatf &vehNodeQuat = *G4_VCALL<const G4Quatf *>(vehSceneNode, 172);
    const G4Vec3f rotatedPos = RotateVecByQuat(attachOffset, vehNodeQuat);
    G4_VCALL<void>(vehSceneNode, 184, &rotatedPos);
    glitch::scene::ISceneNode::updateAbsolutePosition(reinterpret_cast<glitch::scene::ISceneNode::Self *>(vehSceneNode), true);

    const uint32_t flagsHi = *reinterpret_cast<const uint32_t *>(character + 1876u);
    if (*reinterpret_cast<const int32_t *>(character + 1872u) >= 0 && (flagsHi & 1u) == 0 && (flagsHi & 4u) == 0)
        sub_9D4450(charAddr, 191, COERCE_INT(1.0f), 0, 0, 1);

    sub_995C20(reinterpret_cast<uint32_t *>(character));
    int result = *reinterpret_cast<const int32_t *>(character + 1836u);
    if (result != 0)
    {
        G4Vec3f charAbsPos = { 0.0f, 0.0f, 0.0f };
        sub_5EBF20(&charAbsPos.x, G4_VCALL<int *>(character, 168));
        auto *physBody = *reinterpret_cast<uint32_t *const *>(character + 1836u);
        const auto baseOffset = static_cast<ptrdiff_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t *const *>(physBody))[-3]));
        result = G4_VCALL<int>(reinterpret_cast<uint8_t *>(physBody) + baseOffset, 144, &charAbsPos, 1);
    }

    *reinterpret_cast<uint32_t *>(character + 1872u) |= 0x800u;
    return result;
}

// Binary VA: 0x9e1220
int sub_9E1220(uint32_t *character, const void *vehPtr, int doorIdx)
{
    const int vehAddr = static_cast<int>(reinterpret_cast<uintptr_t>(const_cast<void *>(vehPtr)));
    G4_VCALL<void>(character, 588);

    const int doorNode = sub_86F260(vehAddr, doorIdx);
    if (doorNode != 0)
    {
        if (character[42] == 22u && IsGameplayControlActive())
        {
            auto *camMgr = reinterpret_cast<CameraManagerView *>(sub_5F2A60());
            const float blendTime = *reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20DA1B0) + 4552u);
            const int targetAddr = (camMgr->activeCamera != nullptr)
                ? static_cast<int>(reinterpret_cast<uintptr_t>(camMgr->activeCamera->getTarget()))
                : 0;
            sub_9CBFC0(static_cast<int>(reinterpret_cast<uintptr_t>(camMgr)), camMgr->activeCameraType, blendTime, targetAddr, 0);
        }

        float doorMat[16];
        std::memcpy(doorMat, G4_VCALL<const void *>(doorNode, 72), sizeof(doorMat));
        float charMat[16];
        std::memcpy(charMat, G4_VCALL<const void *>(G4_VCALL<void *>(character, 168), 72), sizeof(charMat));

        G4Quatf charRot = { 0.0f, 0.0f, 0.0f, 1.0f };
        G4Quatf dstRot = { 0.0f, 0.0f, 0.0f, 1.0f };
        sub_A041C0(&charRot.x, charMat);
        sub_A041C0(&dstRot.x, doorMat);
        dstRot.x = charRot.x;
        dstRot.y = charRot.y;

        G4Quatf flipZ = { 0.0f, 0.0f, 0.0f, 1.0f };
        MakeZRotationQuaternion(&flipZ, kPiF);
        dstRot = MultiplyQuat(dstRot, flipZ);
        sub_C17B30(character, reinterpret_cast<uint32_t *>(&dstRot));

        const G4Vec3f doorPos = { doorMat[12], doorMat[13], doorMat[14] };
        G4_VCALL<void>(character, 308, &doorPos);
        reinterpret_cast<uint8_t *>(character)[308u] = 0u;
        character[76] = 3u;
        G4_VCALL<void>(character, 180);
    }

    return sub_9D4450(static_cast<int>(reinterpret_cast<uintptr_t>(character)), 164, COERCE_INT(1.0f), 125, 0, 0);
}

// Binary VA: 0x9e9c10
int sub_9E9C10(const void *a1_ptr, const void *a2_ptr)
{
    auto *self = const_cast<Character *>(reinterpret_cast<const Character *>(a1_ptr));
    auto *target = const_cast<GameObjectInterface *>(reinterpret_cast<const GameObjectInterface *>(a2_ptr));
    const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));
    auto *raw = reinterpret_cast<uint8_t *>(self);

    sub_9B73A0(reinterpret_cast<uint32_t *>(self), nullptr);

    Vehicle *targetVeh = nullptr;
    if (target != nullptr && RttiMatches(static_cast<const int *>(target->GetRtti()), &dword_20D68D0))
        targetVeh = reinterpret_cast<Vehicle *>(target);

    if (static_cast<uint8_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(self))) == 0)
    {
        if (self->getVehicle() == nullptr || (self->m_charStateFlagsLo & 0x0800u) == 0)
            self->clearVehicleInteractions(false);
        if (self->m_isInCover)
            self->leaveCover(true);
        if (targetVeh == nullptr
            && (self->m_movementState != 0
                || self->m_crouchStateC98 != 0
                || self->m_isCrouching
                || self->m_flagC82
                || self->m_fieldCA8 != 0
                || self->m_stanceBlend < 1.0f))
        {
            sub_9129C0(reinterpret_cast<uint32_t *>(self), 60, COERCE_INT(-1.0f));
            self->m_stanceBlend = 1.0f;
            self->resetCollisions();
            if (selfAddr == sub_8F0680())
            {
                auto *camMgr = reinterpret_cast<CameraManagerView *>(sub_5F2A60());
                sub_BFB650(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(camMgr->followCamera)), 0);
            }
            if (self->m_flagC82)
                self->m_flagC82 = false;
            if (sub_520290(self->m_animSlots[1]) != nullptr)
            {
                uint8_t *animSlotObj = sub_520290(self->m_animSlots[1]);
                const uint32_t zeroVec[3] = { 0u, 0u, 0u };
                G4_VCALL<void>(animSlotObj, 184, zeroVec);
            }
            sub_9D4450(selfAddr, 156, COERCE_INT(1.0f), 125, 0, 0);
            const bool wasCrouching = self->m_isCrouching;
            self->m_animFlag178 = true;
            self->m_forceDefaultBlendTime = true;
            self->m_movementState = 0;

            // Unnamed crouch/cover IK state block (+0xcb0..+0xd2e)
            raw[3374u] = 0u;
            raw[3361u] = 0u;
            std::memset(raw + 3248u, 0, 56u);
            *reinterpret_cast<uint32_t *>(raw + 3364u) = 0u;
            *reinterpret_cast<uint32_t *>(raw + 3368u) = 0u;

            self->m_field42C = 0;
            self->m_fieldCA8 = 0;
            if (wasCrouching || (self->m_crouchStateC98 != 0 && self->m_physicsCharacterBody != nullptr))
                self->m_physicsCharacterBody->enableCrouch(false);
            self->m_crouchStateC98 = 0;
            self->m_isCrouching = false;
            self->m_flag79A = false;
        }
    }
    else
    {
        self->moveOutOfVehicle();
    }

    if (self->m_ragdollInstance != nullptr)
    {
        G4_VCALL<void>(self->m_ragdollInstance, 20);
        if (self->m_ragdollInstance != nullptr)
            G4_VCALL<void>(self->m_ragdollInstance, 4);
        self->m_ragdollInstance = nullptr;
        if (self->m_maxHealthSecure > 0)
        {
            sub_9E4EF0(selfAddr);
        }
        else
        {
            sub_9AFC10(reinterpret_cast<uint32_t *>(self));
            sub_9D4450(selfAddr, 103, COERCE_INT(1.0f), 125, 0, 0);
        }
    }

    self->m_flagEA7 = false;
    self->m_fallDuration = 0.0f;
    self->m_movementState = 0;
    self->m_postureOrWaterState = 0;
    sub_992A00(selfAddr, 1);

    int result = 0;
    if (targetVeh != nullptr)
    {
        bool driverSeatEmpty = true;
        if (targetVeh->m_seatCount > 0)
            driverSeatEmpty = (*reinterpret_cast<Character **>(targetVeh->m_seats) == nullptr);
        self->moveToVehicle(targetVeh, driverSeatEmpty);
    }
    else
    {
        result = sub_C10EE0(selfAddr, static_cast<int>(reinterpret_cast<uintptr_t>(target)));
    }

    self->m_flag134 = false;
    self->m_snapToFloorState = 3;
    return result;
}

// Binary VA: 0x9ea430
void sub_9EA430(const void *characterPtr, uint32_t *veh)
{
    if (veh == nullptr)
        return;

    auto *character = const_cast<uint8_t *>(reinterpret_cast<const uint8_t *>(characterPtr));
    const int charAddr = static_cast<int>(reinterpret_cast<uintptr_t>(character));
    const int vehAddr = static_cast<int>(reinterpret_cast<uintptr_t>(veh));

    sub_C010A0(sub_A04BF0(), charAddr, vehAddr);

    int32_t doorIdx = -1;
    int32_t exitAnimAction = -1;
    if (character[3197u] != 0)
    {
        sub_9859D0(reinterpret_cast<int *>(character));
        doorIdx = *reinterpret_cast<const int32_t *>(character + 3684u);
    }
    else
    {
        G4_VCALL<void>(character, 588);
        sub_86D610(vehAddr);
        doorIdx = *reinterpret_cast<const int32_t *>(character + 3684u);

        const int doorInteractInfo = sub_86F260(vehAddr, doorIdx);
        if (doorInteractInfo != 0 && static_cast<uint8_t>(sub_890450(veh, doorIdx, charAddr)) != 0)
        {
            if (*reinterpret_cast<const uint32_t *>(character + 168u) == 22u && IsGameplayControlActive())
            {
                auto *camMgr = reinterpret_cast<CameraManagerView *>(sub_5F2A60());
                const float blendTime = *reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20DA1B0) + 4552u);
                const int targetAddr = (camMgr->activeCamera != nullptr)
                    ? static_cast<int>(reinterpret_cast<uintptr_t>(camMgr->activeCamera->getTarget()))
                    : 0;
                sub_9CBFC0(static_cast<int>(reinterpret_cast<uintptr_t>(camMgr)), camMgr->activeCameraType, blendTime, targetAddr, 0);
            }
            sub_96BD30(reinterpret_cast<int *>(character), doorInteractInfo);
            exitAnimAction = sub_86D8B0(vehAddr, doorIdx);
        }

        const int seatIdx = G4_VCALL<int>(veh, 748, doorIdx);
        const int occupantAddr = sub_86C160(vehAddr, seatIdx);
        if (occupantAddr != 0)
        {
            const int occFaction = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(occupantAddr)) + 1892u);
            const int selfFaction = *reinterpret_cast<const int32_t *>(character + 1892u);
            uint32_t *factionMgr = GetFactionManagerSingleton();
            if (occFaction == selfFaction || sub_7CD120(factionMgr, selfFaction, occFaction) > 0)
                sub_893430(veh, seatIdx, sub_8F0680() == charAddr);
        }
        else
        {
            *reinterpret_cast<uint32_t *>(character + 4252u) &= ~0x100u;
        }
    }

    if (doorIdx != -1)
    {
        if (exitAnimAction != -1 && static_cast<int>(sub_C01FB0(sub_A04BF0(), charAddr + 464, exitAnimAction)) >= 0)
        {
            sub_C01270(sub_A04BF0(), charAddr + 464, 41, charAddr + 464, exitAnimAction);
            sub_9D4450(charAddr, 41, COERCE_INT(1.0f), 125, 0, 0);
        }
        sub_884AC0(vehAddr, doorIdx);
    }
}

// Binary VA: 0xa014a0
void sub_A014A0(const void *a1_ptr)
{
    auto *self = const_cast<Character *>(reinterpret_cast<const Character *>(a1_ptr));
    const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));
    auto *animSetVec = reinterpret_cast<uint32_t *>(&self->m_vec04);

    if (self->m_enterVehicleTask != nullptr)
        opDelete(self->m_enterVehicleTask);
    self->m_enterVehicleTask = nullptr;

    auto *enterTask = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_4EBBF0(0x14u, 1)));
    enterTask[2] = COERCE_UNSIGNED_INT(3000.0f);
    enterTask[1] = COERCE_UNSIGNED_INT(3000.0f);
    enterTask[0] = COERCE_UNSIGNED_INT(3000.0f);
    enterTask[3] = 0u;
    enterTask[4] = 0u;
    self->m_enterVehicleTask = enterTask;

    Vehicle *veh = self->getVehicle();
    if (veh != nullptr)
    {
        const int vehAddr = static_cast<int>(reinterpret_cast<uintptr_t>(veh));
        const int32_t doorIdx = self->m_doorIndex;
        const int doorInteractInfo = sub_86F260(vehAddr, doorIdx);
        const int32_t seatIdx = self->getVehicle()->getDoorSeat(doorIdx);
        if (sub_8706D0(static_cast<int>(reinterpret_cast<uintptr_t>(self->getVehicle())), seatIdx) != 0)
        {
            self->m_seatIndex = veh->getDoorSeat(doorIdx);
            self->Stop();
            sub_86D610(vehAddr);
            self->removeCollisions(false);
            sub_C010A0(sub_A04BF0(), selfAddr, vehAddr);

            const int enterAnimAction = sub_86D690(vehAddr, doorIdx);
            bool hasEnterAnim;
            if (enterAnimAction == -1
                || static_cast<int>(sub_C01FB0(sub_A04BF0(), animSetVec, enterAnimAction)) < 0
                || static_cast<uint8_t>(sub_86EBF0(vehAddr)) != 0
                || static_cast<uint8_t>(sub_890450(reinterpret_cast<uint32_t *>(veh), doorIdx, selfAddr)) == 0)
            {
                self->m_isInsideVehicleDoor = true;
                self->m_lockedAnimActionId = -1;
                self->m_animLockActive = false;
                self->m_animLockInterruptible = true;
                hasEnterAnim = false;
            }
            else
            {
                if (doorInteractInfo != 0)
                {
                    if (self->m_type == 22 && IsGameplayControlActive())
                    {
                        auto *camMgr = reinterpret_cast<CameraManagerView *>(sub_5F2A60());
                        const float camBlendTime = *reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20DA1B0) + 4552u);
                        const int camTarget = static_cast<int>(reinterpret_cast<uintptr_t>(camMgr->activeCamera->getTarget()));
                        sub_9CBFC0(static_cast<int>(reinterpret_cast<uintptr_t>(camMgr)), camMgr->activeCameraType, camBlendTime, camTarget, 0);
                    }
                    sub_96BD30(reinterpret_cast<int *>(self), doorInteractInfo);
                }
                const int enterSpeedBits = COERCE_INT(veh->m_enterAnimSpeed);
                sub_C01270(sub_A04BF0(), animSetVec, 38, animSetVec, enterAnimAction);
                sub_9D4450(selfAddr, 38, enterSpeedBits, 125, 0, 0);
                self->m_lockedAnimActionId = 38;
                self->m_animLockActive = false;
                self->m_animLockInterruptible = false;
                hasEnterAnim = true;
            }

            Vehicle *targetVeh = self->m_targetVehicleHandle.ptr;
            if (targetVeh != nullptr
                && targetVeh->vslot141_v182_added()
                && (self->m_vehicleInteractFlags & 2u) != 0)
            {
                const int enterSpeedBits = COERCE_INT(veh->m_enterAnimSpeed);
                sub_C01270(sub_A04BF0(), animSetVec, 38, animSetVec, enterAnimAction);
                sub_9D4450(selfAddr, 38, enterSpeedBits, 125, 0, 0);
                self->m_lockedAnimActionId = 0;
                self->m_animLockActive = false;
                self->m_animLockInterruptible = false;
                sub_9DA470(selfAddr, 0);

                uint32_t flagsLo;
                if (self->m_isInCombatPose)
                {
                    if (self->m_lastCombatPoseExitTimeMs == 0)
                        self->m_lastCombatPoseExitTimeMs = static_cast<uint32_t>(dword_20DDD80);
                    sub_9129C0(reinterpret_cast<uint32_t *>(self), 52, COERCE_INT(-1.0f));
                    sub_913030(selfAddr, 60, 1, reinterpret_cast<int *>(0xBF800000u));
                    self->m_isInCombatPose = false;
                    flagsLo = self->m_charStateFlagsLo & 0xFFE7FFFFu;
                }
                else
                {
                    flagsLo = self->m_charStateFlagsLo;
                }
                self->m_charStateFlagsLo = flagsLo & 0xFF87FFFEu;
                self->m_combatFlag922 = false;
                self->m_combatFlag921 = false;

                if (void *weapon = self->getWeapon())
                    sub_5C3D50(static_cast<int>(reinterpret_cast<uintptr_t>(weapon)), selfAddr, 1);

                self->m_movementState = 0;
                self->m_fallDuration = 0.0f;

                static_cast<PhysicsBody *>(reinterpret_cast<PhysicsVehicleBody *>(veh->m_physicsVehicleBody))->enableCollision(false);
                sub_86B570(vehAddr, 1u);
                sub_86EE10(vehAddr, 10.0f);
                sub_C010A0(sub_A04BF0(), selfAddr, vehAddr);

                self->m_pendingAnimRequest.m_slot = -1;
                self->m_pendingAnimRequest.m_animId = -1;
                self->m_pendingAnimRequest.m_playbackSpeed = 1.0f;
                self->m_pendingAnimRequest.m_flag00 = false;
                self->m_pendingAnimRequest.m_field04 = 0;
                self->m_pendingAnimRequest.m_flag01 = false;
                self->m_pendingAnimRequest.m_flag02 = false;
                self->m_pendingAnimRequest.m_blendTimeMs = 125;
                self->m_pendingAnimRequest.m_field20 = 0;
                self->m_currentAnimRequest.m_actionId = -1;
                self->m_currentAnimRequest.m_slot = -1;

                const int32_t layerIdx = self->m_activeLayerIdx;
                if (sub_C019B0(-1))
                    self->m_auxAnimRequest4.m_slot = -1;
                else
                    self->m_auxAnimRequest3.m_slot = -1;

                if (self->m_animBlendState88 != nullptr && self->m_pendingAnimRequest.m_slot != -1)
                {
                    const float animSpeed = self->m_animSpeedMultiplier;
                    const int blendMs = (animSpeed <= 0.0f) ? 125 : static_cast<int>(125.0f / animSpeed);
                    auto *layerTableEntry = reinterpret_cast<uint32_t *>(&(&dword_20D7620)[3 * layerIdx]);
                    const int animatorAddr = static_cast<int>(reinterpret_cast<uintptr_t>(static_cast<CharacterAnimator *>(self)));
                    if (!sub_C019B0(self->m_pendingAnimRequest.m_animId))
                    {
                        if (static_cast<uint8_t>(sub_9D40B0(animatorAddr, reinterpret_cast<uint32_t *>(&self->m_pendingAnimRequest), layerTableEntry, blendMs)) != 0)
                            sub_9D6530(static_cast<int>(reinterpret_cast<uintptr_t>(self->m_ownerHandleA.ptr)));
                    }
                    else
                    {
                        sub_9D3DA0(animatorAddr, static_cast<int>(reinterpret_cast<uintptr_t>(&self->m_pendingAnimRequest)), layerTableEntry, blendMs);
                    }
                }

                sub_9D6900(selfAddr, 125);
                sub_9D4450(selfAddr, 156, COERCE_INT(1.0f), 125, 0, 0);

                const float jetpackCamTime = *reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20DA1B0) + 5080u);
                sub_9CBFC0(static_cast<int>(reinterpret_cast<uintptr_t>(sub_5F2A60())), 0u, jetpackCamTime, sub_8F0680(), 1);

                auto *phaseNodeList = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(8u)));
                phaseNodeList[0] = 0u;
                phaseNodeList[1] = 0u;
                self->m_jetpackPhaseNodeList = phaseNodeList;
                auto *phaseNode = ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(0x50u)))) JetpackPhaseNode0();
                sub_8ECA40(static_cast<uint32_t *>(self->m_jetpackPhaseNodeList), static_cast<int>(reinterpret_cast<uintptr_t>(phaseNode)));

                int *soundMgr = sub_5F28E0();
                alignas(16) uint8_t sfxEmitter[60];
                sub_AC4FE0(reinterpret_cast<vox::EmitterHandle::Self *>(sfxEmitter), soundMgr, reinterpret_cast<glf::Self *>(const_cast<char *>("sfx_jetpack_equip")), COERCE_INT(0.05f));
                vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(sfxEmitter));

                if (!hasEnterAnim)
                {
                    veh->m_isBeingEntered = true;
                    return;
                }
            }
            else
            {
                const int flagVal = hasEnterAnim ? 1 : 0;
                sub_9D5C90(selfAddr, flagVal, flagVal);
                if (!hasEnterAnim)
                {
                    veh->m_isBeingEntered = true;
                    return;
                }
            }

            if (self->GetGlitchSceneNode() != nullptr)
            {
                auto *graphCtrl = reinterpret_cast<uint8_t *>(self->m_animGraphController);
                if (graphCtrl != nullptr)
                {
                    const int32_t nodeIdx = *reinterpret_cast<const int32_t *>(graphCtrl + 0x38u);
                    uint32_t *animNode = nullptr;
                    glitch::collada::CAnimationGraph::getAnimatorNode(
                        reinterpret_cast<glitch::collada::CAnimationGraph::Self *>(&animNode),
                        *reinterpret_cast<uint32_t *>(graphCtrl + 0x64u),
                        nodeIdx);
                    if (animNode != nullptr)
                    {
                        sub_5459C0(reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(animNode) + *reinterpret_cast<uint32_t *>(*animNode - 12)));
                        if (static_cast<uint8_t>(sub_520300(self->m_animSlots[1])) != 0
                            && self->m_animSlots[1][2] != 0
                            && self->getVehicle() != nullptr)
                        {
                            sub_A00190(selfAddr, 0);
                        }
                    }
                }
            }
            veh->m_isBeingEntered = true;
            return;
        }
    }
    self->clearVehicleInteractions(false);
}

// Binary VA: 0xa03b20
int sub_A03B20(int a1)
{
    reinterpret_cast<Camera *>(static_cast<uintptr_t>(a1))->Camera::enter();
    return a1;
}

// Binary VA: 0xa03b30
int sub_A03B30(int a1)
{
    reinterpret_cast<Camera *>(static_cast<uintptr_t>(a1))->Camera::exit();
    return a1;
}

// Binary VA: 0xa03b80
int sub_A03B80()
{
    return Camera::HasCollisionsDefault() ? 1 : 0;
}

// Binary VA: 0xa03ba0
int sub_A03BA0(int a1, int a2)
{
    reinterpret_cast<Camera *>(static_cast<uintptr_t>(a1))->Camera::setLookAtHeightOffset(COERCE_FLOAT(a2));
    return a1;
}

// Binary VA: 0xa03bb0 (ARM32 softfp: keep long double return)
long double sub_A03BB0(int a1)
{
    return reinterpret_cast<const Camera *>(static_cast<uintptr_t>(a1))->Camera::getLookAtHeightOffset();
}

// Binary VA: 0xa03bc0 (ARM32 softfp: keep long double return)
long double sub_A03BC0(int a1)
{
    return reinterpret_cast<const Camera *>(static_cast<uintptr_t>(a1))->Camera::getLookAtHeight();
}

// Binary VA: 0xa03bf0
int *sub_A03BF0()
{
    return reinterpret_cast<int *>(const_cast<void *>(SceneCamera::GetRttiStatic()));
}

// Binary VA: 0xa03c10
int sub_A03C10(int a1)
{
    reinterpret_cast<SceneCamera *>(static_cast<uintptr_t>(a1) - 100u)->SceneCamera::removeCollisions();
    return a1 - 100;
}

// Binary VA: 0xa03c20
int sub_A03C20(int a1)
{
    reinterpret_cast<SceneCamera *>(static_cast<uintptr_t>(a1))->SceneCamera::removeCollisions();
    return a1;
}

// Binary VA: 0xa03c30
int sub_A03C30(int a1)
{
    reinterpret_cast<SceneCamera *>(static_cast<uintptr_t>(a1) - 100u)->SceneCamera::resetCollisions();
    return a1 - 100;
}

// Binary VA: 0xa03c40
int sub_A03C40(int a1)
{
    reinterpret_cast<SceneCamera *>(static_cast<uintptr_t>(a1))->SceneCamera::resetCollisions();
    return a1;
}

// Binary VA: 0xa03c50
int sub_A03C50(int a1)
{
    return reinterpret_cast<const SceneCamera *>(static_cast<uintptr_t>(a1) - 100u)->SceneCamera::hasCollisions() ? 1 : 0;
}

// Binary VA: 0xa03c70
int sub_A03C70()
{
    return DebugCamera::HasCollisionsDefault() ? 1 : 0;
}

// Binary VA: 0xa03c80
const void *sub_A03C80(int a1)
{
    return reinterpret_cast<const CinematicCamera *>(static_cast<uintptr_t>(a1) - 100u)->CinematicCamera::GetRtti();
}

// Binary VA: 0xa03c90
int *sub_A03C90()
{
    return reinterpret_cast<int *>(const_cast<void *>(CinematicCamera::GetRttiStatic()));
}

// Binary VA: 0xa03f70
int sub_A03F70(int a1, int a2)
{
    reinterpret_cast<Camera *>(static_cast<uintptr_t>(a1))->Camera::setCameraPreset(
        *reinterpret_cast<const G4CowStringSlot *>(static_cast<uintptr_t>(a2)));
    return a1 + 96;
}

// Binary VA: 0xa04f10
uint32_t *sub_A04F10(uint32_t *outFwd, uint32_t *nodePtrSlot)
{
    const auto *mat = G4_VCALL<const uint32_t *>(*nodePtrSlot, 72);
    outFwd[0] = mat[4];
    outFwd[1] = mat[5];
    outFwd[2] = mat[6];
    return outFwd;
}

// Binary VA: 0xa09ef0
float *sub_A09EF0(float *point, double angleDeg, float *pivot)
{
    const double rad = kDegToRadD * angleDeg;
    const float cosA = static_cast<float>(std::cos(rad));
    const float sinA = static_cast<float>(std::sin(rad));

    const float dx = point[0] - pivot[0];
    const float dy = point[1] - pivot[1];
    const float rotX = (dx * cosA) - (dy * sinA);
    const float rotY = (cosA * dy) + (sinA * dx);

    point[0] = rotX + pivot[0];
    point[1] = rotY + pivot[1];
    return point;
}

// Binary VA: 0xa09fd0
int sub_A09FD0(int interpAddr, float dt)
{
    auto *interp = reinterpret_cast<SmoothVec3Interp *>(static_cast<uintptr_t>(static_cast<uint32_t>(interpAddr)));

    auto writeLerp = [interp](float t) {
        const float dx = (interp->end.x - interp->start.x) * t;
        const float dy = (interp->end.y - interp->start.y) * t;
        const float dz = (interp->end.z - interp->start.z) * t;
        interp->current.x = (dx + interp->start.x) + interp->offset.x;
        interp->current.y = (dy + interp->start.y) + interp->offset.y;
        interp->current.z = (dz + interp->start.z) + interp->offset.z;
    };

    switch (interp->mode)
    {
        case 1:
        {
            if (interp->duration > 0.0f)
            {
                const float nextT = (dt / interp->duration) + interp->progress;
                interp->progress = nextT;
                if (nextT <= 1.0f)
                {
                    writeLerp(nextT);
                    return interpAddr;
                }
            }
            interp->progress = 1.0f;
            writeLerp(1.0f);
            return interpAddr;
        }

        case 2:
        {
            float nextT = interp->progress;
            if (interp->duration > 0.0f)
            {
                nextT += dt / interp->duration;
                interp->progress = nextT;
            }
            if (nextT <= 1.0f && interp->duration > 0.0f)
            {
                writeLerp(nextT);
            }
            else
            {
                interp->progress = 0.0f;
                writeLerp(0.0f);
            }
            return interpAddr;
        }

        case 3:
        {
            if (interp->forward)
            {
                float nextT = interp->progress;
                if (interp->duration > 0.0f)
                {
                    nextT += dt / interp->duration;
                    interp->progress = nextT;
                }
                if (nextT > 1.0f || interp->duration <= 0.0f)
                {
                    interp->forward = false;
                    interp->progress = 1.0f;
                    writeLerp(1.0f);
                }
                else
                {
                    writeLerp(nextT);
                }
            }
            else
            {
                float nextT = interp->progress;
                if (interp->duration > 0.0f)
                {
                    nextT -= dt / interp->duration;
                    interp->progress = nextT;
                }
                if (nextT < 0.0f || interp->duration <= 0.0f)
                {
                    interp->forward = true;
                    interp->progress = 0.0f;
                    writeLerp(0.0f);
                }
                else
                {
                    writeLerp(nextT);
                }
            }
            return interpAddr;
        }

        case 4:
        {
            float nextT = interp->progress;
            if (interp->duration > 0.0f)
            {
                const float step = (nextT < interp->slowdownAt)
                    ? (dt / interp->duration)
                    : (dt / (interp->slowdownMult * interp->duration));
                nextT += step;
                interp->progress = nextT;
            }
            if (nextT > 1.0f || interp->duration <= 0.0f)
            {
                interp->progress = 1.0f;
                writeLerp(1.0f);
            }
            else
            {
                writeLerp(nextT);
            }
            return interpAddr;
        }

        default:
            return interpAddr;
    }
}

// Binary VA: 0xa160a0 (std::vector<CameraParameters>::_M_fill_insert)
void g4_std::vector_CameraParameters_2b7d80::M_fill_insert(int vecAddr, double *posRaw, unsigned int count, double **fillValRaw)
{
    if (count == 0u)
        return;

    struct VecRaw {
        CameraParamRaw *begin;
        CameraParamRaw *end;
        CameraParamRaw *cap;
    };
    auto *vec = reinterpret_cast<VecRaw *>(static_cast<uintptr_t>(static_cast<uint32_t>(vecAddr)));
    auto *pos = reinterpret_cast<CameraParamRaw *>(posRaw);

    CameraParamRaw fillVal;
    std::memcpy(&fillVal, fillValRaw, sizeof(fillVal));

    const size_t avail = static_cast<size_t>(vec->cap - vec->end);
    if (count <= avail)
    {
        const size_t elemsAfter = static_cast<size_t>(vec->end - pos);
        if (count < elemsAfter)
        {
            CameraParamRaw *oldEnd = vec->end;
            sub_966400(
                reinterpret_cast<uint32_t *>(oldEnd - count),
                reinterpret_cast<uint32_t *>(oldEnd),
                reinterpret_cast<uint32_t *>(oldEnd));
            vec->end = oldEnd + count;

            const size_t moveCount = elemsAfter - count;
            if (moveCount > 0)
                std::memmove(pos + count, pos, moveCount * sizeof(CameraParamRaw));
            for (size_t i = 0; i < count; ++i)
                pos[i] = fillVal;
        }
        else
        {
            const size_t extra = count - elemsAfter;
            CameraParamRaw *oldEnd = vec->end;
            for (size_t i = 0; i < extra; ++i)
                oldEnd[i] = fillVal;
            vec->end = oldEnd + extra;

            sub_966400(
                reinterpret_cast<uint32_t *>(pos),
                reinterpret_cast<uint32_t *>(oldEnd),
                reinterpret_cast<uint32_t *>(vec->end));
            vec->end += elemsAfter;

            for (size_t i = 0; i < elemsAfter; ++i)
                pos[i] = fillVal;
        }
        return;
    }

    constexpr size_t kMaxElements = 119304647u; // 0xFFFFFFFF / 36
    const size_t oldSize = static_cast<size_t>(vec->end - vec->begin);
    if (count > kMaxElements - oldSize)
        sub_1900180(const_cast<char *>("vector::_M_fill_insert"));

    const size_t growth = (oldSize >= count) ? oldSize : count;
    const size_t newCap = oldSize + growth;
    const size_t allocBytes = (newCap < oldSize || newCap > kMaxElements) ? 0xFFFFFFFCu : (newCap * sizeof(CameraParamRaw));

    CameraParamRaw *newBuf = (allocBytes != 0)
        ? reinterpret_cast<CameraParamRaw *>(static_cast<uintptr_t>(static_cast<uint32_t>(opNew(allocBytes))))
        : nullptr;

    const size_t prefixCount = static_cast<size_t>(pos - vec->begin);
    const size_t suffixCount = static_cast<size_t>(vec->end - pos);

    for (size_t i = 0; i < count; ++i)
        newBuf[prefixCount + i] = fillVal;
    if (prefixCount > 0)
        std::memcpy(newBuf, vec->begin, prefixCount * sizeof(CameraParamRaw));
    if (suffixCount > 0)
        std::memcpy(newBuf + prefixCount + count, pos, suffixCount * sizeof(CameraParamRaw));

    if (vec->begin != nullptr)
        opDelete(vec->begin);

    vec->begin = newBuf;
    vec->end = newBuf + prefixCount + count + suffixCount;
    vec->cap = reinterpret_cast<CameraParamRaw *>(reinterpret_cast<uint8_t *>(newBuf) + allocBytes);
}
