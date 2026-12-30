#include "Core/Utils/DecompTypes.h"
#include "GlitchSceneLegacyDecls.h"
#include "Game/Camera/CameraManager.h"
#include "Game/Camera/CameraSubclasses.h"
#include "Game/HUD/CHudManager.h"

#include <cmath>
#include <cstring>

// Recovered bodies (sources/Recovered/recovered_gameplay.c, recovered_slots.c, recovered_flagged.c)
extern "C" void g4r_9cf9e0(void);
extern "C" void g4r_9ce8e0(void);
extern "C" void g4r_98e880(void);
extern "C" void g4r_9c9240(void);
extern "C" void g4r_9a6530(void);

namespace {

inline bool RttiMatches(const int *rtti, const void *targetRtti)
{
    for (const int *cur = rtti; cur != nullptr; cur = reinterpret_cast<const int *>(cur[1]))
    {
        if (cur == reinterpret_cast<const int *>(targetRtti))
            return true;
    }
    return false;
}

inline G4Vec3f ReadLookAtNodePosition(const Camera::LookAt *lookAtObj)
{
    if (lookAtObj != nullptr && lookAtObj->m_object != nullptr)
    {
        float objPos[3] = { 0.0f, 0.0f, 0.0f };
        sub_5EBF20(objPos, reinterpret_cast<int *>(lookAtObj->m_object));
        return {
            objPos[0] + lookAtObj->m_offset.x,
            objPos[1] + lookAtObj->m_offset.y,
            objPos[2] + lookAtObj->m_offset.z
        };
    }
    return { 0.0f, 0.0f, 0.0f };
}

} // namespace

// ============================================================================
// Layout Verification
// ============================================================================

void VehicleCamera::VerifyLayout()
{
    static_assert(sizeof(CamSmoothParam32) == 0x20, "CamSmoothParam32 size mismatch");
    static_assert(sizeof(VehicleCamera) == 0xc8, "VehicleCamera size mismatch");
    static_assert(alignof(VehicleCamera) == 4, "VehicleCamera align mismatch");
    static_assert(offsetof(VehicleCamera, m_field64) == 0x64, "VehicleCamera::m_field64 offset mismatch");
    static_assert(offsetof(VehicleCamera, m_vec68) == 0x68, "VehicleCamera::m_vec68 offset mismatch");
    static_assert(offsetof(VehicleCamera, m_field74) == 0x74, "VehicleCamera::m_field74 offset mismatch");
    static_assert(offsetof(VehicleCamera, m_vec78) == 0x78, "VehicleCamera::m_vec78 offset mismatch");
    static_assert(offsetof(VehicleCamera, m_field84) == 0x84, "VehicleCamera::m_field84 offset mismatch");
    static_assert(offsetof(VehicleCamera, m_flag88) == 0x88, "VehicleCamera::m_flag88 offset mismatch");
    static_assert(offsetof(VehicleCamera, m_flag89) == 0x89, "VehicleCamera::m_flag89 offset mismatch");
    static_assert(offsetof(VehicleCamera, m_lockDelayMs) == 0x8c, "VehicleCamera::m_lockDelayMs offset mismatch");
    static_assert(offsetof(VehicleCamera, m_smoothParam) == 0x90, "VehicleCamera::m_smoothParam offset mismatch");
    static_assert(offsetof(VehicleCamera, m_vecB0) == 0xb0, "VehicleCamera::m_vecB0 offset mismatch");
    static_assert(offsetof(VehicleCamera, m_fieldBC) == 0xbc, "VehicleCamera::m_fieldBC offset mismatch");
    static_assert(offsetof(VehicleCamera, m_fieldC0) == 0xc0, "VehicleCamera::m_fieldC0 offset mismatch");
    static_assert(offsetof(VehicleCamera, m_flagC4) == 0xc4, "VehicleCamera::m_flagC4 offset mismatch");
}

void FlyingCamera::VerifyLayout()
{
    static_assert(sizeof(FlyingCamera) == 0xd4, "FlyingCamera size mismatch");
    static_assert(alignof(FlyingCamera) == 4, "FlyingCamera align mismatch");
    static_assert(offsetof(FlyingCamera, m_floats64) == 0x64, "FlyingCamera::m_floats64 offset mismatch");
    static_assert(offsetof(FlyingCamera, m_flagCC) == 0xcc, "FlyingCamera::m_flagCC offset mismatch");
    static_assert(offsetof(FlyingCamera, m_flagCD) == 0xcd, "FlyingCamera::m_flagCD offset mismatch");
    static_assert(offsetof(FlyingCamera, m_lockDelayMs) == 0xd0, "FlyingCamera::m_lockDelayMs offset mismatch");
}

void FPSCamera::VerifyLayout()
{
    static_assert(sizeof(FPSCamera) == 0xc4, "FPSCamera size mismatch");
    static_assert(alignof(FPSCamera) == 4, "FPSCamera align mismatch");
    static_assert(offsetof(FPSCamera, m_field64) == 0x64, "FPSCamera::m_field64 offset mismatch");
    static_assert(offsetof(FPSCamera, m_fov) == 0x74, "FPSCamera::m_fov offset mismatch");
    static_assert(offsetof(FPSCamera, m_smoothVec7C) == 0x7c, "FPSCamera::m_smoothVec7C offset mismatch");
    static_assert(offsetof(FPSCamera, m_fieldAC) == 0xac, "FPSCamera::m_fieldAC offset mismatch");
    static_assert(offsetof(FPSCamera, m_fieldB0) == 0xb0, "FPSCamera::m_fieldB0 offset mismatch");
    static_assert(offsetof(FPSCamera, m_flagB4) == 0xb4, "FPSCamera::m_flagB4 offset mismatch");
    static_assert(offsetof(FPSCamera, m_tailB8) == 0xb8, "FPSCamera::m_tailB8 offset mismatch");
}

void TurretCamera::VerifyLayout()
{
    static_assert(sizeof(TurretCamera) == 0xc8, "TurretCamera size mismatch");
    static_assert(alignof(TurretCamera) == 4, "TurretCamera align mismatch");
    static_assert(offsetof(TurretCamera, m_yaw) == 0x64, "TurretCamera::m_yaw offset mismatch");
    static_assert(offsetof(TurretCamera, m_pitch) == 0x68, "TurretCamera::m_pitch offset mismatch");
    static_assert(offsetof(TurretCamera, m_turretTransform) == 0x6c, "TurretCamera::m_turretTransform offset mismatch");
    static_assert(offsetof(TurretCamera, m_turretOffset) == 0xac, "TurretCamera::m_turretOffset offset mismatch");
    static_assert(offsetof(TurretCamera, m_turretRot) == 0xb8, "TurretCamera::m_turretRot offset mismatch");
}

void DebugCamera::VerifyLayout()
{
    static_assert(sizeof(DebugCamera) == 0x88, "DebugCamera size mismatch");
    static_assert(alignof(DebugCamera) == 4, "DebugCamera align mismatch");
    static_assert(offsetof(DebugCamera, m_field64) == 0x64, "DebugCamera::m_field64 offset mismatch");
    static_assert(offsetof(DebugCamera, m_moveSpeed) == 0x78, "DebugCamera::m_moveSpeed offset mismatch");
    static_assert(offsetof(DebugCamera, m_sensitivity) == 0x7c, "DebugCamera::m_sensitivity offset mismatch");
    static_assert(offsetof(DebugCamera, m_field80) == 0x80, "DebugCamera::m_field80 offset mismatch");
    static_assert(offsetof(DebugCamera, m_field84) == 0x84, "DebugCamera::m_field84 offset mismatch");
}

// ============================================================================
// VehicleCamera
// ============================================================================

// Binary VA: 0x9c0f90
VehicleCamera::VehicleCamera(LevelObject *target, Camera::LookAt *lookAt)
    : Camera(lookAt)
    , m_field64(0.0f)
    , m_vec68{ 0.0f, 0.0f, 0.0f }
    , m_field74(0.0f)
    , m_vec78{ 0.0f, 0.0f, 0.0f }
    , m_field84(0.0f)
    , m_flag88(false)
    , m_flag89(false)
    , m_lockDelayMs(2000)
    , m_smoothParam{}
    , m_vecB0{ 0.4f, 0.4f, 0.4f }
    , m_fieldBC(0.0f)
    , m_fieldC0(0.0f)
    , m_flagC4(false)
{
    int p0 = 1048576000; // 0.25f
    int p1 = 1036831949; // 0.1f
    int p2 = 1048576000; // 0.25f
    int p3 = 1065353216; // 1.0f
    sub_6637F0(m_smoothParam.m_words, &p0, &p1, &p2, &p3);
    sub_9C0920(
        reinterpret_cast<int *>(this),
        static_cast<int>(reinterpret_cast<uintptr_t>(target)), // G4_PTR32
        0,
        1);
}

// Binary VA: 0x9a6880 (D1) / 0x9a6820 (D0)
VehicleCamera::~VehicleCamera()
{
}

// Binary VA: 0x96cd90
G4Vec3f VehicleCamera::getLookAt() const
{
    return ReadLookAtNodePosition(m_lookAtObj);
}

// Binary VA: 0x9c0920
void VehicleCamera::init(LevelObject *target, int dir, bool snap)
{
    sub_9C0920(
        reinterpret_cast<int *>(this),
        static_cast<int>(reinterpret_cast<uintptr_t>(target)), // G4_PTR32
        dir,
        snap ? 1 : 0);
}

// Binary VA: 0x9cf9e0
void VehicleCamera::update(float dt)
{
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_9cf9e0)(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        COERCE_UNSIGNED_INT(dt));
}

// Binary VA: 0x966200
void VehicleCamera::enter()
{
    if (!m_isActive && m_target.ptr != nullptr)
    {
        sub_886660(0.0L, static_cast<int>(reinterpret_cast<uintptr_t>(m_target.ptr))); // G4_PTR32
        m_isActive = true;
    }
}

// Binary VA: 0x96ce30
void VehicleCamera::lookAt(LevelObject *obj)
{
    if (obj == nullptr)
        return;

    float mat[16];
    std::memset(mat, 0, sizeof(mat));
    mat[0] = 1.0f;
    mat[5] = 1.0f;
    mat[10] = 1.0f;
    mat[15] = 1.0f;

    const int *rtti = G4_VCALL<const int *>(obj, 16);
    if (RttiMatches(rtti, &dword_20D68D0))
    {
        const float offX = static_cast<float>(G4_VCALL<int>(obj, 696));
        const float offY = -static_cast<float>(G4_VCALL<int>(obj, 704));
        const float offZ = static_cast<float>(G4_VCALL<int>(obj, 700));
        mat[12] = offX;
        mat[13] = offY;
        mat[14] = offZ;
        m_lookAtOffsetX = offX;
        m_lookAtOffsetY = -offY;
        m_lookAtHeight = offZ;
    }
    else
    {
        mat[12] = m_lookAtOffsetX;
        mat[13] = -m_lookAtOffsetY;
    }

    glitch::scene::ISceneNode::setRelativeTransformation(
        reinterpret_cast<glitch::scene::ISceneNode::Self *>(m_lookAtObj->m_object),
        reinterpret_cast<const glitch::core::CMatrix4<float> *>(mat));

    const int sceneNode = G4_VCALL<int>(obj, 168);
    G4_VCALL<void>(sceneNode, 104, m_lookAtObj);
    G4_VCALL<void>(m_lookAtObj->m_object, 76, 1);

    auto *sceneNodeObj = reinterpret_cast<glitch::scene::ISceneNode::Self *>(
        static_cast<uintptr_t>(G4_VCALL<int>(obj, 168))); // G4_PTR32
    glitch::scene::ISceneNode::updateAbsolutePosition(sceneNodeObj, true);

    float lookAtZ = 0.0f;
    if (m_lookAtObj->m_object != nullptr)
    {
        float absPos[3] = { 0.0f, 0.0f, 0.0f };
        sub_5EBF20(absPos, reinterpret_cast<int *>(m_lookAtObj->m_object));
        lookAtZ = m_lookAtObj->m_offset.z + absPos[2];
    }
    m_field74 = lookAtZ;
}

// Binary VA: 0x967e20
const char *VehicleCamera::getCameraPreset() const
{
    const char *preset = m_cameraPreset.data;
    if (*(reinterpret_cast<const uint32_t *>(preset) - 3) != 0)
        return preset;

    if (m_target.ptr != nullptr)
    {
        const int *rtti = G4_VCALL<const int *>(m_target.ptr, 16);
        if (RttiMatches(rtti, &dword_20D68D0))
            return *reinterpret_cast<const char *const *>(reinterpret_cast<const uint8_t *>(m_target.ptr) + 1076);
    }
    return "GenericCameraPreset";
}

// ============================================================================
// FlyingCamera
// ============================================================================

// Binary VA: 0x9a71e0
FlyingCamera::FlyingCamera(LevelObject *target, Camera::LookAt *lookAt)
    : Camera(lookAt)
    , m_floats64{}
    , m_flagCC(false)
    , m_flagCD(false)
    , m_lockDelayMs(2000)
{
    sub_9A5F80(
        reinterpret_cast<int *>(this),
        static_cast<int>(reinterpret_cast<uintptr_t>(target))); // G4_PTR32
}

// Binary VA: 0x9a6970 (D1) / 0x9a6b60 (D0)
FlyingCamera::~FlyingCamera()
{
}

// Binary VA: 0x96ccf0
G4Vec3f FlyingCamera::getLookAt() const
{
    return ReadLookAtNodePosition(m_lookAtObj);
}

// Binary VA: 0x9a5f80
void FlyingCamera::init(LevelObject *target, int /*dir*/, bool /*snap*/)
{
    sub_9A5F80(
        reinterpret_cast<int *>(this),
        static_cast<int>(reinterpret_cast<uintptr_t>(target))); // G4_PTR32
}

// Binary VA: 0x9ce8e0
void FlyingCamera::update(float dt)
{
    reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_9ce8e0)(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        COERCE_UNSIGNED_INT(dt));
}

// Binary VA: 0x9661b0
void FlyingCamera::enter()
{
    if (!m_isActive && m_target.ptr != nullptr)
    {
        sub_886660(0.0L, static_cast<int>(reinterpret_cast<uintptr_t>(m_target.ptr))); // G4_PTR32
        m_isActive = true;
    }
}

// Binary VA: 0x969a80
const char *FlyingCamera::getCameraPreset() const
{
    const char *preset = m_cameraPreset.data;
    if (*(reinterpret_cast<const uint32_t *>(preset) - 3) != 0)
        return preset;

    if (m_target.ptr != nullptr)
    {
        const uint8_t *targetBytes = reinterpret_cast<const uint8_t *>(m_target.ptr);
        const uint32_t namePtr = *reinterpret_cast<const uint32_t *>(targetBytes + 408);
        if (*reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(namePtr) - 12u) != 0)
        {
            const uint32_t stateObj = *reinterpret_cast<const uint32_t *>(targetBytes + 404);
            if (stateObj != 0 && G4_VCALL<uint8_t>(stateObj, 36) != 0)
                return *reinterpret_cast<const char *const *>(targetBytes + 1076);
        }
    }
    return "GenericCameraPreset";
}

// ============================================================================
// FPSCamera
// ============================================================================

// Binary VA: 0x9a7440
FPSCamera::FPSCamera()
    : Camera(nullptr)
    , m_field64(0.0f)
    , m_field68(0.0f)
    , m_field6C(0.0f)
    , m_field70(0.0f)
    , m_fov(0.0f)
    , m_field78(0.0f)
    , m_smoothVec7C{}
    , m_fieldAC(0.0f)
    , m_fieldB0(0)
    , m_flagB4(true)
    , m_tailB8{}
{
    resetZoom();
    init(nullptr, 0, true);
    m_angleDeltaY = 0.0f;
    m_isActive = false;
}

// Binary VA: 0x9a6920 (D1) / 0x9a6bc0 (D0)
FPSCamera::~FPSCamera()
{
}

// Binary VA: 0x9a5e40
void FPSCamera::init(LevelObject *target, int /*dir*/, bool /*snap*/)
{
    setTarget(target);
    if (m_target.ptr != nullptr)
    {
        uint32_t *targetWords = reinterpret_cast<uint32_t *>(m_target.ptr);
        int *node = reinterpret_cast<int *>(
            static_cast<uintptr_t>(sub_520290(static_cast<int>(reinterpret_cast<uintptr_t>(targetWords + 136))))); // G4_PTR32
        G4Vec3f eyePos = { 0.0f, 0.0f, 0.0f };
        sub_5EBF20(&eyePos.x, node);

        G4Vec3f lookPos = { 0.0f, 0.0f, 0.0f };
        const uint32_t aimTarget = targetWords[574];
        if (aimTarget != 0)
        {
            G4_VCALL<void>(aimTarget, 52, &lookPos);
        }
        else
        {
            const float *targetFloats = reinterpret_cast<const float *>(targetWords);
            lookPos.x = targetFloats[619];
            lookPos.y = targetFloats[620];
            lookPos.z = targetFloats[621];
        }

        setPosition(eyePos);
        m_lookAt = lookPos;
    }

    m_isActive = false;
    if (m_lookAtObj != nullptr)
        m_lookAtObj->m_offset = { 0.0f, 0.0f, 0.0f };
}

// Binary VA: 0x9c8890
void FPSCamera::update(float dt)
{
    sub_9C8890(
        reinterpret_cast<float *>(this),
        reinterpret_cast<g4_cxa_guard_t *>(static_cast<uintptr_t>(COERCE_UNSIGNED_INT(dt)))); // G4_PTR32
}

// Binary VA: 0x98e880
void FPSCamera::enter()
{
    reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_98e880)(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x9c9240
void FPSCamera::exit()
{
    reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_9c9240)(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x964f20
void FPSCamera::resetAngles()
{
    m_angleDeltaX = 0.0f;
    m_angleDeltaY = 0.0f;
}

// Binary VA: 0x9c9180
void FPSCamera::zoom(float delta)
{
    const float minFov = *reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20DA1B0) + 15260u);
    const float maxFov = *reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20DA1B0) + 15264u);
    if (delta >= minFov && delta <= maxFov)
    {
        m_fov = delta;
        CameraManager::GetInstance()->setImmediateFov(delta);
    }
}

// Binary VA: 0x964ee0
void FPSCamera::resetZoom()
{
    const float minFov = *reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20DA1B0) + 15260u);
    const float maxFov = *reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20DA1B0) + 15264u);
    m_fov = (minFov - maxFov) * 0.5f + maxFov;
}

// Binary VA: 0x9c87d0
void FPSCamera::onShoot()
{
    const float targetFov = CameraManager::GetInstance()->getTargetFov();
    const float maxFov = *reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20DA1B0) + 15264u);
    const float recoilScale = *reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20DA1B0) + 15288u);
    const float kick = (targetFov / maxFov) * recoilScale;

    m_tailB8[0] = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(dword_20DA1B0) + 15280u);
    m_smoothVec7C[0] = 0.0f;
    m_smoothVec7C[1] = 0.0f;
    m_smoothVec7C[2] = kick;
    m_smoothVec7C[3] = 0.0f;
    m_smoothVec7C[4] = 0.0f;
    m_smoothVec7C[5] = 0.0f;
    m_smoothVec7C[6] = 0.0f;
    m_smoothVec7C[7] = 0.0f;
    m_smoothVec7C[8] = kick;
    m_smoothVec7C[9] = 0.0f;
    m_smoothVec7C[10] = 0.0f;
    m_smoothVec7C[11] = 0.0f;
    m_fieldAC = 0.0f;
    m_fieldB0 = 1u;
    m_flagB4 = true;
    m_tailB8[1] = 0u;
    m_tailB8[2] = 0x3F800000u; // 1.0f
}

// ============================================================================
// TurretCamera
// ============================================================================

// Binary VA: 0x9a9040
TurretCamera::TurretCamera()
    : Camera(nullptr)
    , m_yaw(0.0f)
    , m_pitch(0.0f)
    , m_turretTransform{}
    , m_turretOffset{ 0.0f, 0.0f, 0.0f }
    , m_turretRot{ 0.0f, 0.0f, 0.0f, 1.0f }
{
    m_turretTransform.m[0] = 1.0f;
    m_turretTransform.m[5] = 1.0f;
    m_turretTransform.m[10] = 1.0f;
    m_turretTransform.m[15] = 1.0f;

    init(nullptr, 0, true);
    m_angleDeltaY = 0.0f;
    m_isActive = false;
}

// Binary VA: 0x9a68d0 (D1) / 0x9a6c20 (D0)
TurretCamera::~TurretCamera()
{
}

// Binary VA: 0x9a5a80
void TurretCamera::init(LevelObject *target, int /*dir*/, bool /*snap*/)
{
    setTarget(target);
    if (m_target.ptr != nullptr)
    {
        int turretObj = static_cast<int>(reinterpret_cast<uintptr_t>(m_target.ptr)); // G4_PTR32
        const int *rtti = G4_VCALL<const int *>(m_target.ptr, 16);
        if (!RttiMatches(rtti, &dword_20D6914))
            turretObj = 0;

        uint32_t *baseNode = sub_87C580(turretObj);
        const float *mat = G4_VCALL<const float *>(baseNode, 72);
        std::memcpy(m_turretTransform.m, mat, sizeof(m_turretTransform.m));

        uint32_t *mountNode = sub_87C6A0(turretObj);
        const float *offset = G4_VCALL<const float *>(mountNode, 180);
        std::memcpy(&m_turretOffset, offset, sizeof(m_turretOffset));

        uint32_t *rotNode = sub_87C6A0(turretObj);
        const float *rot = G4_VCALL<const float *>(rotNode, 172);
        std::memcpy(&m_turretRot, rot, sizeof(m_turretRot));

        resetZoom();
        sub_9753C0(reinterpret_cast<float *>(this));
    }

    m_isActive = false;
    if (m_lookAtObj != nullptr)
        m_lookAtObj->m_offset = { 0.0f, 0.0f, 0.0f };
}

// Binary VA: 0x975c00
void TurretCamera::update(float /*dt*/)
{
    if (!m_isActive || m_target.ptr == nullptr)
        return;

    const float sens = *reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20DA1B0) + 15540u);
    CHudManager *hud = CHudManager::GetInstance();
    if (hud == nullptr)
        return;

    uint8_t *graphicHud = *reinterpret_cast<uint8_t **>(reinterpret_cast<uint8_t *>(hud) + 40);
    if (graphicHud == nullptr || graphicHud[152] == 0)
        return;

    graphicHud[152] = 0;
    bool moved = false;
    if (m_angleDeltaX != 0.0f)
    {
        moved = true;
        m_yaw -= m_angleDeltaX * sens;
    }
    if (m_angleDeltaY != 0.0f)
    {
        m_pitch = static_cast<float>(m_pitch - (static_cast<double>(m_angleDeltaY) * sens + static_cast<double>(m_angleDeltaY) * sens));
        moved = true;
    }
    if (moved)
        sub_9753C0(reinterpret_cast<float *>(this));
}

// Binary VA: 0x975e50
void TurretCamera::enter()
{
    m_yaw = 0.0f;
    m_pitch = 0.0f;
    resetZoom();
    sub_9753C0(reinterpret_cast<float *>(this));
    m_isActive = true;
}

// Binary VA: 0x9c8740
void TurretCamera::exit()
{
    CameraManager::GetInstance()->setImmediateFov(50.0f);
    m_isActive = false;
}

// Binary VA: 0x964f50
void TurretCamera::resetAngles()
{
    m_angleDeltaX = 0.0f;
    m_angleDeltaY = 0.0f;
}

// Binary VA: 0x9c8620
void TurretCamera::zoom(float delta)
{
    CameraManager::GetInstance()->setImmediateFov(delta);
}

// Binary VA: 0x9c86a0
void TurretCamera::ResetZoomStatic()
{
    const float defaultFov = *reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20DA1B0) + 15528u);
    CameraManager::GetInstance()->setImmediateFov(defaultFov);
}

void TurretCamera::resetZoom()
{
    ResetZoomStatic();
}

// Binary VA: 0x964f40
void TurretCamera::onShoot()
{
}

// ============================================================================
// DebugCamera
// ============================================================================

DebugCamera::DebugCamera()
    : Camera(nullptr)
    , m_field64(0.0f)
    , m_field68(0.0f)
    , m_field6C(0.0f)
    , m_field70(0.0f)
    , m_field74(0.0f)
    , m_moveSpeed(50.0f)
    , m_sensitivity(1.0f / *reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20DA1B0) + 15296u))
    , m_field80(0.0f)
    , m_field84(0.0f)
{
    sub_5F76C0(reinterpret_cast<uint32_t *>(&m_target), 0);
    m_isActive = false;
}

// Binary VA: 0x9a69c0 (D1) / 0x9a6b00 (D0)
DebugCamera::~DebugCamera()
{
}

// Binary VA: 0x9a6530
void DebugCamera::init(LevelObject *target, int /*dir*/, bool /*snap*/)
{
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_9a6530)(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(target))); // G4_PTR32
}

// Binary VA: 0x9c9ba0
void DebugCamera::update(float /*dt*/)
{
    sub_9C98D0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32

    const double pitch = static_cast<double>(m_field80);
    const float cosPitch = static_cast<float>(std::cos(pitch));
    const float sinPitch = static_cast<float>(std::sin(pitch));

    const double yaw = static_cast<double>(m_field84);
    const float cosYaw = static_cast<float>(std::cos(yaw));
    const float sinYaw = static_cast<float>(std::sin(yaw));

    const G4Vec3f &pos = getPosition();
    m_lookAt.x = pos.x + (cosYaw * cosPitch);
    m_lookAt.y = pos.y + (sinYaw * cosPitch);
    m_lookAt.z = pos.z - sinPitch;
}

// Binary VA: 0x964ec0
void DebugCamera::enter()
{
    m_field64 = 0.0f;
    m_isActive = true;
}

// Binary VA: 0x9c97a0
void DebugCamera::exit()
{
    CHudManager *hud = CHudManager::GetInstance();
    sub_82D430(static_cast<int>(reinterpret_cast<uintptr_t>(hud)), 0); // G4_PTR32
    CameraManager::GetInstance()->setImmediateFov(50.0f);
    m_isActive = false;
}

// Binary VA: 0x9c9720
void DebugCamera::zoom(float delta)
{
    CameraManager::GetInstance()->setImmediateFov(delta);
}

// Binary VA: 0xa03c70
bool DebugCamera::HasCollisionsDefault()
{
    return false;
}

bool DebugCamera::hasCollisions() const
{
    return HasCollisionsDefault();
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2066BE8, _ZTV11DebugCamera, 8); // [ZTV] 0x2066be8
G4_BIND_VTABLE(off_2066C68, _ZTV12FlyingCamera, 8); // [ZTV] 0x2066c68
G4_BIND_VTABLE(off_2066CE8, _ZTV9FPSCamera, 8); // [ZTV] 0x2066ce8
G4_BIND_VTABLE(off_2066F68, _ZTV12TurretCamera, 8); // [ZTV] 0x2066f68
G4_BIND_VTABLE(off_2066FE8, _ZTV13VehicleCamera, 8); // [ZTV] 0x2066fe8
// Bound 5 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
