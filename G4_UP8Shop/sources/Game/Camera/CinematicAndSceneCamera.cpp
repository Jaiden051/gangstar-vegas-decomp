#include "Core/Utils/DecompTypes.h"
#include "Core/Memory/GameAllocator.h"
#include "GlitchSceneLegacyDecls.h"
#include "Game/Camera/CameraManager.h"
#include "Game/Camera/CinematicAndSceneCamera.h"
#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Game/HUD/CHudManager.h"

#include <cmath>
#include <cstring>
#include <new>

namespace {

constexpr float kDegToRadF = 0.017453292f;
constexpr double kAutoTrackScale = 1.8181818181818181;
constexpr float kScreenEdgeTrackThreshold = 0.85f;
constexpr float kSceneCameraResetTrackTimer = 6.0f;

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

inline G4Vec3f ReadSceneNodeAbsPosition(void *node)
{
    G4Vec3f pos = { 0.0f, 0.0f, 0.0f };
    sub_5EBF20(&pos.x, reinterpret_cast<int *>(node));
    return pos;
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

inline const float *GetObjectWorldMatrix(LevelObject *obj)
{
    void *sceneNode = G4_VCALL<void *>(obj, 168);
    if (sceneNode == nullptr)
        return GetIdentityMatrix4();
    return G4_VCALL<const float *>(sceneNode, 72);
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

inline bool IsHudCameraDragActive()
{
    CHudManager *hud = CHudManager::GetInstance();
    const auto *graphicHud = *reinterpret_cast<const uint8_t *const *>(reinterpret_cast<const uint8_t *>(hud) + 40u);
    const auto *touchStates = *reinterpret_cast<const uint8_t *const *>(graphicHud + 140u);
    const uint32_t touchIdx = *reinterpret_cast<const uint32_t *>(graphicHud + 144u);
    return touchIdx <= 3u && touchStates[32u * touchIdx + 1u] != 0;
}

inline float InvSqrtRefined(float lenSq)
{
    const float inv = 1.0f / std::sqrt(lenSq);
    return ((lenSq * inv * inv) - 3.0f) * (inv * -0.5f);
}

} // namespace

// ============================================================================
// CinematicCamera
// ============================================================================

void CinematicCamera::VerifyLayout()
{
    static_assert(sizeof(CinematicCamera) == 0x284, "CinematicCamera size mismatch");
    static_assert(alignof(CinematicCamera) == 4, "CinematicCamera align mismatch");
    static_assert(offsetof(CinematicCamera, m_vec24C) == 0x24c, "CinematicCamera::m_vec24C offset mismatch");
    static_assert(offsetof(CinematicCamera, m_cachedCameraPos) == 0x270, "CinematicCamera::m_cachedCameraPos offset mismatch");
    static_assert(offsetof(CinematicCamera, m_cameraNode) == 0x27c, "CinematicCamera::m_cameraNode offset mismatch");
    static_assert(offsetof(CinematicCamera, m_field280) == 0x280, "CinematicCamera::m_field280 offset mismatch");
}

// Binary VA: 0x9a7330
CinematicCamera::CinematicCamera()
    : Camera(nullptr)
    , RioTransformation("RioTransformation")
    , m_vec24C{ 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f }
    , m_cachedCameraPos{ 0.0f, 0.0f, 0.0f }
    , m_cameraNode(nullptr)
    , m_field280(-1.0f)
{
}

// Binary VA: 0x9a6a30 (D1) / 0x9a6ca0 (D0) + -100/-112 thunks
CinematicCamera::~CinematicCamera() = default;

// [3] Binary VA: 0x96cbc0
const G4Vec3f &CinematicCamera::getPosition() const
{
    glitch::scene::ISceneNode::updateAbsolutePosition(
        reinterpret_cast<glitch::scene::ISceneNode::Self *>(m_cameraNode), false);
    float pos[4];
    sub_5EBF20(pos, reinterpret_cast<int *>(m_cameraNode));
    m_cachedCameraPos = { pos[0], pos[1], pos[2] };
    return m_cachedCameraPos;
}

// [4] Binary VA: 0x964e80 (sret)
G4Vec3f CinematicCamera::getLookAt() const
{
    const G4Vec3f *target = G4_VCALL<const G4Vec3f *>(m_cameraNode, 300);
    return *target;
}

// [5] Binary VA: 0x964e40
void CinematicCamera::init(LevelObject * /*target*/, int /*dir*/, bool /*snap*/)
{
    if (m_lookAtObj != nullptr)
        m_lookAtObj->m_offset = { 0.0f, 0.0f, 0.0f };
}

// [6] Binary VA: 0x96cc40
void CinematicCamera::update(float /*dt*/)
{
    // Original v1.8.2f behavior: queries absolute position twice before storing into Camera::m_position (+0x10).
    (void)ReadSceneNodeAbsPosition(m_cameraNode);
    Camera::m_position = ReadSceneNodeAbsPosition(m_cameraNode);

    // ARM32 softfp: ICameraSceneNode::getNearValue (vslot +0x13c) returns float via x87 st(0).
    const float nearValue = static_cast<float>(G4_VCALL<double>(m_cameraNode, 316));
    if (nearValue == 1.0f)
        G4_VCALL<void>(m_cameraNode, 336, 20.0f);
}

// [23] Binary VA: 0xa03c90 (-100[4] thunk 0xa03c80)
const void *CinematicCamera::GetRtti() const
{
    return &dword_20D768C;
}

const void *CinematicCamera::GetRttiStatic()
{
    return &dword_20D768C;
}

// [24] Binary VA: 0x964e70
bool CinematicCamera::isOnWater() const
{
    return false;
}

// ============================================================================
// SceneCamera
// ============================================================================

void SceneCamera::VerifyLayout()
{
    static_assert(sizeof(SceneCamera) == 0x2c4, "SceneCamera size mismatch");
    static_assert(alignof(SceneCamera) == 4, "SceneCamera align mismatch");
    static_assert(offsetof(SceneCamera, m_targetPosition) == 0x24c, "SceneCamera::m_targetPosition offset mismatch");
    static_assert(offsetof(SceneCamera, m_fov) == 0x270, "SceneCamera::m_fov offset mismatch");
    static_assert(offsetof(SceneCamera, m_lockDelayMs) == 0x288, "SceneCamera::m_lockDelayMs offset mismatch");
    static_assert(offsetof(SceneCamera, m_minVerticalAngle) == 0x28c, "SceneCamera::m_minVerticalAngle offset mismatch");
    static_assert(offsetof(SceneCamera, m_maxHorizontalAngle) == 0x298, "SceneCamera::m_maxHorizontalAngle offset mismatch");
    static_assert(offsetof(SceneCamera, m_cameraSceneNode) == 0x2a4, "SceneCamera::m_cameraSceneNode offset mismatch");
    static_assert(offsetof(SceneCamera, m_hasCollision) == 0x2c0, "SceneCamera::m_hasCollision offset mismatch");
}

// Binary VA: 0x9a6f30
SceneCamera::SceneCamera(const char *className)
    : Camera(nullptr)
    , RioTransformation(className)
    , m_targetPosition{ 0.0f, 0.0f, 0.0f }
    , m_vec258{ 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f }
    , m_fov(0.0f)
    , m_vec274{ 0.0f, 0.0f, 0.0f }
    , m_field280(0.0f)
    , m_flag284(false)
    , m_flag285(false)
    , m_lockDelayMs(2000)
    , m_minVerticalAngle(0.0f)
    , m_maxVerticalAngle(0.0f)
    , m_minHorizontalAngle(0.0f)
    , m_maxHorizontalAngle(0.0f)
    , m_field29C(0.0f)
    , m_field2A0(0.0f)
    , m_cameraSceneNode(nullptr)
    , m_vec2A8{ 0.0f, 0.0f, 0.0f }
    , m_field2B4(0.0f)
    , m_field2B8(0.0f)
    , m_field2BC(0.0f)
    , m_hasCollision(false)
{
    SceneCamera::init(nullptr, 0, false);

    auto *lookAt = static_cast<Camera::LookAt *>(Core::Memory::AllocateTracked(0x10u, nullptr, 0, true));
    auto *lookAtNode = static_cast<glitch::scene::CEmptySceneNode::Self *>(
        Core::Memory::AllocateTracked(0x128u, nullptr, 0, true));
    glitch::scene::CEmptySceneNode::Construct(lookAtNode, 0);
    lookAt->m_object = reinterpret_cast<LevelObject *>(lookAtNode);
    AddSceneNodeRef(lookAtNode);
    lookAt->m_offset = { 0.0f, 0.0f, 0.0f };
    m_lookAtObj = lookAt;

    auto *camNode = static_cast<glitch::scene::CEmptySceneNode::Self *>(
        Core::Memory::AllocateTracked(0x128u, nullptr, 0, true));
    glitch::scene::CEmptySceneNode::Construct(camNode, 0);
    void *newNode = nullptr;
    if (camNode != nullptr)
    {
        AddSceneNodeRef(camNode);
        newNode = camNode;
    }
    void *oldNode = m_cameraSceneNode;
    m_cameraSceneNode = newNode;
    sub_5EDFE0(reinterpret_cast<uint32_t **>(&oldNode));
}

// Binary VA: 0x9ce500 (D1) / 0x9ce5e0 (D0) + -100/-112 thunks
SceneCamera::~SceneCamera()
{
    CameraManager *mgr = CameraManager::GetInstance();
    if (mgr != nullptr && mgr->getActiveCamera() == this)
        sub_9CE430(mgr);

    if (m_lookAtObj != nullptr)
    {
        sub_5EDFE0(reinterpret_cast<uint32_t **>(m_lookAtObj));
        opDelete(m_lookAtObj);
    }
    m_lookAtObj = nullptr;
    sub_5EDFE0(reinterpret_cast<uint32_t **>(&m_cameraSceneNode));
    // Base ~RioTransformation() and ~Camera() run automatically.
}

// [5] Binary VA: 0x9a5c10
void SceneCamera::init(LevelObject *target, int /*dir*/, bool /*snap*/)
{
    LevelObject *resolvedTarget = target;
    if (resolvedTarget != nullptr
        && sub_5ECA00(static_cast<int>(reinterpret_cast<uintptr_t>(resolvedTarget)))
        && static_cast<uint8_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(resolvedTarget))) != 0)
    {
        resolvedTarget = G4_VCALL<LevelObject *>(resolvedTarget, 456);
    }

    setTarget(resolvedTarget);
    // Original v1.8.2f behavior: virtual call to slot +0x60 (SceneCamera::DeclareProperties).
    DeclareProperties();

    if (m_target.ptr != nullptr)
    {
        RioTransformation *rio = static_cast<RioTransformation *>(this);
        const G4Vec3f localPos = G4_VCALL<G4Vec3f>(rio, 52);
        m_vec258[0] = localPos.x;
        m_vec258[1] = localPos.y;
        m_vec258[2] = localPos.z;
        m_vec258[3] = m_targetPosition.x;
        m_vec258[4] = m_targetPosition.y;
        m_vec258[5] = m_targetPosition.z;

        void *targetNode = G4_VCALL<void *>(m_target.ptr, 168);
        G4_VCALL<void>(targetNode, 104, &m_cameraSceneNode);
        G4_VCALL<void>(m_cameraSceneNode, 184, &m_vec258[0]);

        void *targetNodeForLookAt = G4_VCALL<void *>(m_target.ptr, 168);
        G4_VCALL<void>(targetNodeForLookAt, 104, m_lookAtObj);
        G4_VCALL<void>(m_lookAtObj->m_object, 184, &m_targetPosition);

        m_field29C = 0.0f;
        m_field2A0 = 0.0f;
        update(0.0f);
    }

    if (m_lookAtObj != nullptr)
    {
        m_lookAtObj->m_offset = { 0.0f, 0.0f, 0.0f };
        G4Vec3f lookAtPos = { 0.0f, 0.0f, 0.0f };
        if (m_lookAtObj->m_object != nullptr)
        {
            const G4Vec3f absPos = ReadSceneNodeAbsPosition(m_lookAtObj->m_object);
            lookAtPos.x = m_lookAtObj->m_offset.x + absPos.x;
            lookAtPos.y = m_lookAtObj->m_offset.y + absPos.y;
            lookAtPos.z = m_lookAtObj->m_offset.z + absPos.z;
        }
        m_vec274.x = Camera::m_position.x - lookAtPos.x;
        m_vec274.y = Camera::m_position.y - lookAtPos.y;
        m_vec274.z = Camera::m_position.z - lookAtPos.z;
        sub_5ED3D0(&m_vec274.x);
    }
}

// [6] Binary VA: 0x98b220
void SceneCamera::update(float dt)
{
    LevelObject *target = m_target.ptr;
    if (target == nullptr)
        return;

    // Advance auto-track cooldown timer stored in m_vec2A8 (current/start/target) + m_field2B4/m_field2B8.
    m_vec2A8.y = m_vec2A8.x;
    float timer = m_vec2A8.x - dt;
    if (timer < 0.0f)
        timer = 0.0f;
    m_vec2A8.x = timer;

    if (m_field2B4 != 0.0f)
    {
        timer += m_field2B4;
        m_vec2A8.x = timer;
        if ((m_field2B8 >= 0.0f) == (m_field2B4 >= 0.0f))
        {
            m_field2B8 -= m_field2B4;
        }
        else
        {
            m_field2B4 = 0.0f;
            m_field2B8 = 0.0f;
        }
    }

    if (timer <= 0.0f)
    {
        const uintptr_t player = static_cast<uintptr_t>(static_cast<uint32_t>(sub_8F0680()));
        if (*reinterpret_cast<const uint8_t *>(player + 3904u) != 0
            && *reinterpret_cast<const uint32_t *>(player + 2296u) != 0)
        {
            m_vec2A8 = { kSceneCameraResetTrackTimer, kSceneCameraResetTrackTimer, kSceneCameraResetTrackTimer };
            m_field2B4 = 0.0f;
            m_field2B8 = 0.0f;
        }
        target = m_target.ptr;
    }

    const float camLocalX = m_vec258[0];
    const float camLocalY = m_vec258[1];
    const float camLocalZ = m_vec258[2];
    const float *worldMat = GetObjectWorldMatrix(target);

    const float worldCamX = (camLocalX * worldMat[0]) + (camLocalY * worldMat[4]) + (camLocalZ * worldMat[8]);
    const float worldCamY = (camLocalX * worldMat[1]) + (camLocalY * worldMat[5]) + (camLocalZ * worldMat[9]);
    const float worldCamZ = (camLocalX * worldMat[2]) + (camLocalY * worldMat[6]) + (camLocalZ * worldMat[10]);

    const float lookLocalX = m_vec258[3];
    const float lookLocalY = m_vec258[4];
    const float lookLocalZ = m_vec258[5];
    const float *worldMat2 = GetObjectWorldMatrix(m_target.ptr);

    const float dirX = ((lookLocalX * worldMat2[0]) + (lookLocalY * worldMat2[4]) - worldCamX) + (lookLocalZ * worldMat2[8]);
    const float dirY = ((lookLocalX * worldMat2[1]) + (lookLocalY * worldMat2[5]) - worldCamY) + (lookLocalZ * worldMat2[9]);
    const float dirZ = ((lookLocalX * worldMat2[2]) + (lookLocalY * worldMat2[6]) - worldCamZ) + (lookLocalZ * worldMat2[10]);

    const float dirLen = std::sqrt((dirY * dirY) + (dirX * dirX) + (dirZ * dirZ));
    const float invLen = 1.0f / dirLen;
    const float fwdX = dirX * invLen;
    const float fwdY = dirY * invLen;
    const float fwdZ = dirZ * invLen;

    // Build orthonormal right/up basis from forward direction.
    float rightX = fwdY;
    float rightY = -fwdX;
    float upX = rightY * fwdZ;
    float upY = -(fwdZ * fwdY);
    float upZ = (fwdY * fwdY) - (fwdX * (-fwdX));

    bool autoTrackActive = false;
    if (m_vec2A8.x > 0.0f)
    {
        const uintptr_t player = static_cast<uintptr_t>(static_cast<uint32_t>(sub_8F0680()));
        const uint32_t lockTarget = *reinterpret_cast<const uint32_t *>(player + 2296u);
        if (lockTarget != 0)
        {
            void *lockNode = G4_VCALL<void *>(lockTarget, 168);
            G4Vec3f lockPos = ReadSceneNodeAbsPosition(lockNode);
            G4Vec3f screenPos = { 0.0f, 0.0f, 0.0f };
            sub_808700(&screenPos.x, &lockPos.x, 0);
            if (screenPos.x > kScreenEdgeTrackThreshold || screenPos.x < -kScreenEdgeTrackThreshold
                || screenPos.y > kScreenEdgeTrackThreshold || screenPos.y < -kScreenEdgeTrackThreshold)
            {
                autoTrackActive = true;
                G4Vec3f toLock = { lockPos.x - worldCamX, lockPos.y - worldCamY, lockPos.z - worldCamZ };
                sub_5ED3D0(&toLock.x);

                const float projFwd = std::fmin(std::fmax((fwdY * toLock.y) + (fwdX * toLock.x) + (fwdZ * toLock.z), -1.0f), 1.0f);
                const float projUp = std::fmin(std::fmax((toLock.y * upY) + (toLock.x * upX) + (toLock.z * upZ), -1.0f), 1.0f);
                const double trackRate = static_cast<double>(dt) * kAutoTrackScale;

                const float pitchDot = std::fmin(std::fmax(
                    (((upY * projUp) + (fwdY * projFwd)) * fwdY)
                    + (((upX * projUp) + (fwdX * projFwd)) * fwdX)
                    + (((upZ * projUp) + (projFwd * fwdZ)) * fwdZ),
                    -1.0f), 1.0f);
                const float deltaPitch = static_cast<float>(std::acos(static_cast<double>(pitchDot)) * trackRate);
                m_angleDeltaY = deltaPitch;

                const float yawDot = std::fmin(std::fmax(
                    (((fwdY * projUp) + (fwdX * projFwd)) * fwdX)
                    + (((rightY * projUp) + (fwdY * projFwd)) * fwdY)
                    + ((projFwd * fwdZ) * fwdZ),
                    -1.0f), 1.0f);
                const float deltaYaw = static_cast<float>(std::acos(static_cast<double>(yawDot)) * trackRate);
                m_angleDeltaX = deltaYaw;

                if (projUp < 0.0f)
                {
                    m_angleDeltaX = -deltaYaw;
                    m_angleDeltaY = -deltaPitch;
                }
            }
        }
    }

    bool shouldRotate = IsHudCameraDragActive() || autoTrackActive;
    if (!shouldRotate)
    {
        EnsureInputDeviceSingleton();
        shouldRotate = (byte_20D3368 != 0) || (byte_20D3366 != 0);
    }

    if (shouldRotate)
    {
        float pitchRad = (m_angleDeltaY * kDegToRadF) + m_field29C;
        const float maxPitchRad = m_maxVerticalAngle * kDegToRadF;
        if (pitchRad > maxPitchRad)
            pitchRad = maxPitchRad;
        else
            pitchRad = std::fmax(m_minVerticalAngle * kDegToRadF, pitchRad);
        m_field29C = pitchRad;

        float yawRad = m_field2A0 - (m_angleDeltaX * kDegToRadF);
        const float maxYawRad = m_maxHorizontalAngle * kDegToRadF;
        if (yawRad > maxYawRad)
            yawRad = maxYawRad;
        else
            yawRad = std::fmax(kDegToRadF * m_minHorizontalAngle, yawRad);
        m_field2A0 = yawRad;

        if (yawRad < 0.0f)
        {
            upZ = -upZ;
            upX = -upX;
            upY = fwdZ * fwdY;
        }
        const float halfYaw = std::fabs(yawRad) * 0.5f;
        const float sinHalfYaw = std::sin(halfYaw);
        const float cosHalfYaw = std::cos(halfYaw);
        const float qYawX = sinHalfYaw * upX;
        const float qYawY = upY * sinHalfYaw;
        const float qYawZ = upZ * sinHalfYaw;

        if (pitchRad < 0.0f)
        {
            rightX = -fwdY;
            rightY = fwdX;
        }
        const float halfPitch = std::fabs(pitchRad) * 0.5f;
        const float sinHalfPitch = std::sin(halfPitch);
        const float cosHalfPitch = std::cos(halfPitch);
        const float qPitchX = sinHalfPitch * rightX;
        const float qPitchY = rightY * sinHalfPitch;

        float qx = (qPitchX * cosHalfYaw) + (cosHalfPitch * qYawX) - (qPitchY * qYawZ);
        float qy = (cosHalfYaw * qPitchY) + (qYawZ * qPitchX) + (qYawY * cosHalfPitch);
        float qz = (qYawX * qPitchY) + (qYawZ * cosHalfPitch) - (qPitchX * qYawY);
        float qw = (cosHalfYaw * cosHalfPitch) - (qYawX * qPitchX) - (qPitchY * qYawY);

        const float qLenSq = (qy * qy) + (qx * qx) + (qz * qz) + (qw * qw);
        if (qLenSq != 0.0f)
        {
            const float scale = InvSqrtRefined(qLenSq);
            qx *= scale;
            qy *= scale;
            qz *= scale;
            qw *= scale;
        }

        // Rotate base forward vector by combined yaw/pitch quaternion.
        const float cx = (fwdY * qx) - (fwdX * qy);
        const float cy = (fwdX * qz) - (fwdZ * qx);
        const float cz = (fwdZ * qy) - (fwdY * qz);
        const float twoW = qw + qw;
        G4Vec3f rotatedDir = {
            (((cx * qy) - (cy * qz)) * 2.0f) + ((cz * twoW) + fwdX),
            ((twoW * cy) + fwdY) + (((qz * cz) - (cx * qx)) * 2.0f),
            ((cx * twoW) + fwdZ) + (((qx * cy) - (qy * cz)) * 2.0f)
        };
        sub_5ED3D0(&rotatedDir.x);
        rotatedDir.x *= dirLen;
        rotatedDir.y *= dirLen;
        rotatedDir.z *= dirLen;

        // Transform rotated world look-at offset back to target local space.
        const float *targetMat = GetObjectWorldMatrix(m_target.ptr);
        const float localX = (targetMat[1] * rotatedDir.y) + (targetMat[0] * rotatedDir.x) + (targetMat[2] * rotatedDir.z);
        const float localY = (targetMat[5] * rotatedDir.y) + (targetMat[4] * rotatedDir.x) + (targetMat[6] * rotatedDir.z);
        const float localZ = (rotatedDir.y * targetMat[9]) + (rotatedDir.x * targetMat[8]) + (rotatedDir.z * targetMat[10]);

        G4Vec3f newLookLocal = {
            localX + m_vec258[0],
            m_vec258[1] + localY,
            m_vec258[2] + localZ
        };
        G4_VCALL<void>(m_lookAtObj->m_object, 184, &newLookLocal);

        auto *targetNode = G4_VCALL<glitch::scene::ISceneNode::Self *>(m_target.ptr, 168);
        glitch::scene::ISceneNode::updateAbsolutePosition(targetNode, true);

        m_lookAt = ReadSceneNodeAbsPosition(m_lookAtObj->m_object);
        const G4Vec3f newCamPos = ReadSceneNodeAbsPosition(m_cameraSceneNode);
        setPosition(newCamPos);
        m_angleDeltaX = 0.0f;
        m_angleDeltaY = 0.0f;
    }
    else if (m_target.ptr != nullptr)
    {
        auto *targetNode = G4_VCALL<glitch::scene::ISceneNode::Self *>(m_target.ptr, 168);
        glitch::scene::ISceneNode::updateAbsolutePosition(targetNode, true);

        const G4Vec3f newCamPos = ReadSceneNodeAbsPosition(m_cameraSceneNode);
        setPosition(newCamPos);

        const G4Vec3f newLookAt = ReadSceneNodeAbsPosition(m_lookAtObj->m_object);
        m_lookAt = newLookAt;
        m_vec274.x = newLookAt.x - Camera::m_position.x;
        m_vec274.y = newLookAt.y - Camera::m_position.y;
        m_vec274.z = newLookAt.z - Camera::m_position.z;
        sub_5ED3D0(&m_vec274.x);
    }
}

// [17] & -100[39] Binary VA: 0xa03c60 / 0xa03c50
bool SceneCamera::hasCollisions() const
{
    return m_hasCollision;
}

// [23] Binary VA: 0xa03bf0 (-100[4] thunk 0xa03be0)
const void *SceneCamera::GetRtti() const
{
    return &dword_20D7680;
}

const void *SceneCamera::GetRttiStatic()
{
    return &dword_20D7680;
}

// [24] Binary VA: 0x969500 (-100[0] thunk 0x9694f0)
void SceneCamera::DeclareProperties()
{
    RioTransformation *rio = static_cast<RioTransformation *>(this);
    LevelObject::DeclareProperties();

    auto addFloatProp = [&](const char *name, uint32_t offset) {
        const char *label = rio->m_alwaysNeedSymbols ? name : "NonEmptyString";
        auto *prop = ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(SimpleTypeProperty<float>)))))
            SimpleTypeProperty<float>(offset, label, 0.0f);
        sub_A7A910(rio, const_cast<char *>(name), prop);
    };

    // "targetPosition" (Vector3f, offset 488 relative to RioTransformation)
    {
        const char *label = rio->m_alwaysNeedSymbols ? "targetPosition" : "NonEmptyString";
        auto *prop = ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(SimpleTypeProperty<G4PropVec3>)))))
            SimpleTypeProperty<G4PropVec3>(488u, label, G4PropVec3{0.0f, 0.0f, 0.0f});
        sub_A7A910(rio, "targetPosition", prop);
    }

    addFloatProp("fov", 524u);
    addFloatProp("minVerticalAngle", 552u);
    addFloatProp("maxVerticalAngle", 556u);
    addFloatProp("minHorizontalAngle", 560u);
    addFloatProp("maxHorinzontalAngle", 564u); // original typo preserved verbatim

    // "hasCollision" (bool, offset 604 relative to RioTransformation)
    {
        const char *label = rio->m_alwaysNeedSymbols ? "hasCollision" : "NonEmptyString";
        auto *prop = ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(SimpleTypeProperty<bool>)))))
            SimpleTypeProperty<bool>(604u, label, false);
        sub_A7A910(rio, "hasCollision", prop);
    }
}

// [25] Binary VA: 0x965af0 (-100[1] thunk 0x965ae0)
void SceneCamera::PostLoadProperties()
{
    LevelObject::PostLoadProperties();
    RioTransformation *rio = static_cast<RioTransformation *>(this);
    G4Vec3f pos;
    (*reinterpret_cast<void (**)(G4Vec3f *, RioTransformation *)>(*reinterpret_cast<uint8_t **>(rio) + 52u))(&pos, rio);
    Camera::m_position = pos;
    m_lookAt = m_targetPosition;
}

// [26] Binary VA: 0x964f30
bool SceneCamera::isOnWater() const
{
    return false;
}

// [27] Binary VA: 0xa03c20 (-100[37] thunk 0xa03c10)
void SceneCamera::removeCollisions()
{
    m_hasCollision = false;
}

// [28] Binary VA: 0xa03c40 (-100[38] thunk 0xa03c30)
void SceneCamera::resetCollisions()
{
    m_hasCollision = true;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_20669E8, _ZTV15CinematicCamera, 8); // [ZTV] 0x20669e8
G4_BIND_VTABLE(off_2066A54, _ZTV15CinematicCamera, 116); // [ZTV] 0x2066a54
G4_BIND_VTABLE(off_2066BC8, _ZTV15CinematicCamera, 488); // [ZTV] 0x2066bc8
G4_BIND_VTABLE(off_2066D68, _ZTV11SceneCamera, 8); // [ZTV] 0x2066d68
G4_BIND_VTABLE(off_2066DE4, _ZTV11SceneCamera, 132); // [ZTV] 0x2066de4
G4_BIND_VTABLE(off_2066F58, _ZTV11SceneCamera, 504); // [ZTV] 0x2066f58
// Bound 6 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
