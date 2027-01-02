#include "Core/Utils/DecompTypes.h"
#include "GlitchSceneLegacyDecls.h"
#include "Game/Camera/CameraManager.h"
#include "Game/Camera/CameraSubclasses.h"
#include "Game/HUD/CHudManager.h"

#include <cmath>
#include <cstring>

namespace {

constexpr float kRadToDegF = 57.2957763671875f;
constexpr float kRadToDegExactF = 57.295776f;
constexpr double kDegToRadD = 0.017453292519943295;
constexpr float kHalfDegToRadF = 0.008726646f;
constexpr uint32_t kCameraPresetTableHash = 0xEE949914u;
constexpr size_t kCameraPresetRowStride = 264u;
constexpr float kDefaultExitFov = 50.0f;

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

inline float ReadLookAtNodeZ(const Camera::LookAt *lookAtObj)
{
    if (lookAtObj != nullptr && lookAtObj->m_object != nullptr)
    {
        float objPos[3] = { 0.0f, 0.0f, 0.0f };
        sub_5EBF20(objPos, reinterpret_cast<int *>(lookAtObj->m_object));
        return lookAtObj->m_offset.z + objPos[2];
    }
    return 0.0f;
}

inline float ReadGlobalFloat(size_t offsetBytes)
{
    return *reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20DA1B0) + offsetBytes);
}

inline float ReadCameraPresetFloat(const Camera *cam, size_t fieldOffset)
{
    const char *presetName = cam->getCameraPreset();
    const int rowIndex = sub_5A5890(presetName, kCameraPresetTableHash);
    return *reinterpret_cast<const float *>(
        static_cast<uintptr_t>(dword_20DA1B0) + kCameraPresetRowStride * static_cast<size_t>(rowIndex) + fieldOffset);
}

inline bool IsHudCameraDragActive()
{
    CHudManager *hud = CHudManager::GetInstance();
    const auto *graphicHud = *reinterpret_cast<const uint8_t *const *>(reinterpret_cast<const uint8_t *>(hud) + 40u);
    const auto *touchStates = *reinterpret_cast<const uint8_t *const *>(graphicHud + 140u);
    const uint32_t touchIdx = *reinterpret_cast<const uint32_t *>(graphicHud + 144u);
    return touchIdx <= 3u && touchStates[32u * touchIdx + 1u] != 0;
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

inline float InvSqrtRefined(float lenSq)
{
    const float inv = 1.0f / std::sqrt(lenSq);
    return ((lenSq * inv * inv) - 3.0f) * (inv * -0.5f);
}

inline float EvaluateSmoothCurveY(CamSmoothParam32 &smoothParam, float t)
{
    float curveOut[2] = { 0.0f, 0.0f };
    const int64_t packed = __PAIR64__(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&smoothParam)),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(curveOut)));
    sub_663870(packed, &t, 0);
    return curveOut[1];
}

inline void ApplyManualOrbitAngles(
    Camera *cam,
    G4Vec3f &orbitDir,
    float &height,
    float distance,
    float &angleDeltaX,
    float &angleDeltaY,
    G4Vec3f &position,
    const Camera::LookAt *lookAtObj)
{
    G4Vec3f horizDir = { orbitDir.x, orbitDir.y, 0.0f };
    sub_5ED3D0(&horizDir.x);

    const float dotHoriz = std::fmin(std::fmax((horizDir.y * orbitDir.y) + (horizDir.x * orbitDir.x) + (horizDir.z * orbitDir.z), -1.0f), 1.0f);
    float pitchDeg = static_cast<float>(std::acos(static_cast<double>(dotHoriz)) * static_cast<double>(kRadToDegF));
    if (orbitDir.z < 0.0f)
        pitchDeg = -pitchDeg;

    float nextPitchDeg = pitchDeg - angleDeltaY;
    const float maxPitchDeg = ReadCameraPresetFloat(cam, 36u);
    if (nextPitchDeg > maxPitchDeg)
    {
        nextPitchDeg = maxPitchDeg;
    }
    else
    {
        const float minPitchDeg = ReadCameraPresetFloat(cam, 32u);
        if (nextPitchDeg < minPitchDeg)
            nextPitchDeg = minPitchDeg;
    }

    float yawDeg = static_cast<float>(std::acos(static_cast<double>(std::fmin(std::fmax(-1.0f, horizDir.y), 1.0f))) * static_cast<double>(kRadToDegF));
    if (horizDir.x > 0.0f)
        yawDeg = -yawDeg;

    const double pitchRad = static_cast<double>(nextPitchDeg) * kDegToRadD;
    const float cosPitch = static_cast<float>(std::cos(pitchRad));
    const float sinPitch = static_cast<float>(std::sin(pitchRad));

    const double yawRad = static_cast<double>(yawDeg - angleDeltaX) * kDegToRadD;
    const float cosYaw = static_cast<float>(std::cos(yawRad));
    const float sinYaw = static_cast<float>(std::sin(yawRad));

    G4Vec3f nextDir = { -(sinYaw * cosPitch), cosYaw * cosPitch, sinPitch };
    sub_5ED3D0(&nextDir.x);

    angleDeltaX = 0.0f;
    angleDeltaY = 0.0f;
    orbitDir = nextDir;
    height = nextDir.z * distance;

    const G4Vec3f lookPos = ReadLookAtNodePosition(lookAtObj);
    position.x = lookPos.x + (nextDir.x * distance);
    position.y = lookPos.y + (nextDir.y * distance);
    position.z = lookPos.z + height;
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
    int p0 = COERCE_INT(0.25f);
    int p1 = COERCE_INT(0.1f);
    int p2 = COERCE_INT(0.25f);
    int p3 = COERCE_INT(1.0f);
    sub_6637F0(m_smoothParam.m_words, &p0, &p1, &p2, &p3);
    VehicleCamera::init(target, 0, true);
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
void VehicleCamera::init(LevelObject *target, int /*dir*/, bool snap)
{
    setTarget(target);
    m_isActive = false;
    m_flag88 = false;
    m_flag89 = false;

    if (m_target.ptr != nullptr && G4_VCALL<void *>(m_target.ptr, 168) != nullptr)
    {
        LevelObject *veh = m_target.ptr;
        const int *rtti = G4_VCALL<const int *>(veh, 16);
        if (!RttiMatches(rtti, &dword_20D68D0))
            veh = nullptr;

        m_distance = static_cast<float>(G4_VCALL<int>(veh, 672));

        float mat[16];
        std::memset(mat, 0, sizeof(mat));
        mat[0] = 1.0f;
        mat[5] = 1.0f;
        mat[10] = 1.0f;
        mat[15] = 1.0f;
        mat[12] = -static_cast<float>(G4_VCALL<int>(veh, 696));
        mat[13] = -static_cast<float>(G4_VCALL<int>(veh, 704));
        mat[14] = 0.0f;
        m_lookAtOffsetX = mat[12];
        m_lookAtOffsetY = -mat[13];
        m_lookAtHeight = static_cast<float>(G4_VCALL<int>(veh, 700));

        glitch::scene::ISceneNode::setRelativeTransformation(
            reinterpret_cast<glitch::scene::ISceneNode::Self *>(m_lookAtObj->m_object),
            reinterpret_cast<const glitch::core::CMatrix4<float> *>(mat));

        const int vehNode = G4_VCALL<int>(veh, 168);
        G4_VCALL<void>(vehNode, 104, m_lookAtObj);

        auto *targetNode = G4_VCALL<glitch::scene::ISceneNode::Self *>(m_target.ptr, 168);
        glitch::scene::ISceneNode::updateAbsolutePosition(targetNode, true);

        m_lookAtObj->m_offset.x = 0.0f;
        m_lookAtObj->m_offset.y = 0.0f;
        m_lookAtObj->m_offset.z = static_cast<float>(G4_VCALL<int>(veh, 700));
        m_field74 = ReadLookAtNodeZ(m_lookAtObj);

        const float dist = static_cast<float>(G4_VCALL<int>(veh, 672));
        float camHeight = static_cast<float>(G4_VCALL<int>(veh, 692));
        m_height = camHeight;

        float heightSq = camHeight * camHeight;
        if ((heightSq - (dist * dist)) > -0.000001f)
        {
            camHeight = (camHeight < 0.0f ? -1.0f : 1.0f) * dist;
            heightSq = camHeight * camHeight;
        }
        const float horizDist = static_cast<float>(std::sqrt(static_cast<double>((dist * dist) - heightSq)));

        const uint32_t *lookAtMatRaw = G4_VCALL<const uint32_t *>(m_lookAtObj->m_object, 72);
        uint32_t lookAtMat[16];
        sub_969B00(lookAtMat, const_cast<uint32_t *>(lookAtMatRaw));

        G4Vec3f chaseDir = {
            COERCE_FLOAT(lookAtMat[4]),
            COERCE_FLOAT(lookAtMat[5]),
            COERCE_FLOAT(lookAtMat[6])
        };
        if (!snap)
        {
            const G4Vec3f lookPos = ReadLookAtNodePosition(m_lookAtObj);
            const G4Vec3f &curPos = getPosition();
            chaseDir.x = curPos.x - lookPos.x;
            chaseDir.y = curPos.y - lookPos.y;
        }
        chaseDir.z = 0.0f;
        sub_5ED3D0(&chaseDir.x);

        m_vec68.x = horizDist * chaseDir.x;
        m_vec68.y = horizDist * chaseDir.y;
        m_vec68.z = (horizDist * chaseDir.z) + camHeight;

        const G4Vec3f lookPos = ReadLookAtNodePosition(m_lookAtObj);
        const G4Vec3f newPos = {
            m_vec68.x + lookPos.x,
            m_vec68.y + lookPos.y,
            m_vec68.z + lookPos.z
        };
        setPosition(newPos);

        const G4Vec3f lookPosAfter = ReadLookAtNodePosition(m_lookAtObj);
        const G4Vec3f &finalPos = getPosition();
        m_vec78 = {
            finalPos.x - lookPosAfter.x,
            finalPos.y - lookPosAfter.y,
            finalPos.z - lookPosAfter.z
        };
        sub_5ED3D0(&m_vec78.x);
        update(0.0f);

        const float boostTimerMax = ReadCameraPresetFloat(this, 128u);
        const float elapsed = m_vecB0.z - m_vecB0.x;
        m_fieldBC = 0.0f;
        m_fieldC0 = 0.0f;
        m_vecB0.z = boostTimerMax;
        m_vecB0.y = boostTimerMax;
        if (boostTimerMax < elapsed)
        {
            m_vecB0.x = 0.0f;
        }
        else
        {
            const float rem = boostTimerMax - std::fmax(elapsed, 0.0f);
            m_vecB0.x = (rem >= 0.0f) ? rem : 0.0f;
        }
    }

    m_field64 = 0.0f;
}

// Binary VA: 0x9cf9e0
void VehicleCamera::update(float dt)
{
    float relMat[16];
    std::memset(relMat, 0, sizeof(relMat));
    relMat[0] = 1.0f;
    relMat[5] = 1.0f;
    relMat[10] = 1.0f;
    relMat[15] = 1.0f;
    relMat[12] = m_lookAtOffsetX;
    relMat[13] = -m_lookAtOffsetY;
    glitch::scene::ISceneNode::setRelativeTransformation(
        reinterpret_cast<glitch::scene::ISceneNode::Self *>(m_lookAtObj->m_object),
        reinterpret_cast<const glitch::core::CMatrix4<float> *>(relMat));

    if (m_target.ptr == nullptr)
    {
        G4_VCALL<void>(sub_8F0680(), 604, 1);
        return;
    }

    LevelObject *veh = m_target.ptr;
    if (!RttiMatches(G4_VCALL<const int *>(veh, 16), &dword_20D68D0))
        veh = nullptr;

    LevelObject *vehForMaxSpeed = nullptr;
    if (m_target.ptr != nullptr)
    {
        auto *targetNode = G4_VCALL<glitch::scene::ISceneNode::Self *>(m_target.ptr, 168);
        glitch::scene::ISceneNode::updateAbsolutePosition(targetNode, true);
        if (m_target.ptr != nullptr && RttiMatches(G4_VCALL<const int *>(m_target.ptr, 16), &dword_20D68D0))
            vehForMaxSpeed = m_target.ptr;
    }

    bool enterManualOrbit = false;
    if (m_target.ptr != nullptr)
    {
        const float curSpeed = static_cast<float>(G4_VCALL<double>(m_target.ptr, 216));
        if (curSpeed == 0.0f && veh != nullptr && static_cast<uint8_t>(sub_8707F0(static_cast<int>(reinterpret_cast<uintptr_t>(veh)))) != 0 && !m_flag89)
            enterManualOrbit = true;
    }

    if (!enterManualOrbit)
    {
        const bool hudDrag = IsHudCameraDragActive();
        if (hudDrag && !m_flag88)
        {
            enterManualOrbit = true;
        }
        else
        {
            EnsureInputDeviceSingleton();
            if (byte_20D3390 != 0)
            {
                enterManualOrbit = true;
            }
            else if (!IsHudCameraDragActive())
            {
                if (m_target.ptr != nullptr)
                {
                    const float speed = static_cast<float>(G4_VCALL<double>(m_target.ptr, 216));
                    if (std::fabs(speed) >= 1.0f)
                    {
                        if (m_flag88)
                        {
                            m_flag88 = false;
                            m_lockDelayMs = static_cast<int32_t>(dt * 1000.0f);
                        }
                        else if (m_lockDelayMs > 499)
                        {
                            m_flag89 = false;
                        }
                        else
                        {
                            m_lockDelayMs += static_cast<int32_t>(dt * 1000.0f);
                        }
                    }
                }
            }
        }
    }

    if (enterManualOrbit)
    {
        const G4Vec3f lookPos = ReadLookAtNodePosition(m_lookAtObj);
        const G4Vec3f &curPos = getPosition();
        m_vec78 = { curPos.x - lookPos.x, curPos.y - lookPos.y, curPos.z - lookPos.z };
        sub_5ED3D0(&m_vec78.x);
        m_flag89 = true;
        m_flag88 = true;
    }

    if (enterManualOrbit || m_flag88 || m_flag89 || byte_20D76A5 != 0)
    {
        m_field74 = ReadLookAtNodeZ(m_lookAtObj);
        ApplyManualOrbitAngles(this, m_vec78, m_height, m_distance, m_angleDeltaX, m_angleDeltaY, m_position, m_lookAtObj);
        if (veh != nullptr)
        {
            G4Vec3f facing = getFacing();
            sub_8709B0(static_cast<int>(reinterpret_cast<uintptr_t>(veh)), reinterpret_cast<uint32_t *>(&facing));
        }
        return;
    }

    if (m_target.ptr == nullptr || G4_VCALL<void *>(m_target.ptr, 168) == nullptr)
        return;

    float speed = 0.0f;
    if (veh != nullptr)
        speed = static_cast<float>(G4_VCALL<double>(veh, 216));

    if (byte_20C1734 != 0 && vehForMaxSpeed != nullptr && veh != nullptr)
    {
        const float boostVal = *reinterpret_cast<const float *>(reinterpret_cast<const uint8_t *>(veh) + 567u * 4u);
        float boostTerm = 0.0f;
        if (std::fabs(boostVal) >= 0.000001f)
        {
            const float curve = static_cast<float>(sub_975EB0(boostVal, COERCE_FLOAT(dword_20C1730), COERCE_FLOAT(dword_20C1720)));
            boostTerm = curve * COERCE_FLOAT(dword_20C1710);
        }
        float weightedBoost = 0.0f;
        if (*reinterpret_cast<const int32_t *>(reinterpret_cast<const uint8_t *>(veh) + 188u * 4u) != 3)
            weightedBoost = COERCE_FLOAT(dword_20C16F0) * boostTerm;
        speed = std::fmax(weightedBoost + (speed * COERCE_FLOAT(dword_20C1700)), 0.0f);
    }

    const float minZoomSpeed = static_cast<float>(G4_VCALL<double>(veh, 680));
    const float maxZoomSpeed = static_cast<float>(G4_VCALL<double>(veh, 684));
    const float maxStep = static_cast<float>(G4_VCALL<int>(veh, 688)) * dt;
    const float maxDist = static_cast<float>(G4_VCALL<int>(veh, 676));
    const float minDist = static_cast<float>(G4_VCALL<int>(veh, 672));

    float distDelta = 0.0f;
    if (speed >= maxZoomSpeed)
    {
        distDelta = std::fmin(maxDist - m_distance, maxStep);
    }
    else if (minZoomSpeed < speed)
    {
        const float desiredDelta = (minDist - m_distance)
            + ((maxDist - minDist) * ((speed - minZoomSpeed) / (maxZoomSpeed - minZoomSpeed)));
        distDelta = (desiredDelta < 0.0f) ? std::fmax(-maxStep, desiredDelta) : std::fmin(desiredDelta, maxStep);
    }
    else
    {
        distDelta = std::fmax(-maxStep, minDist - m_distance);
    }
    m_distance += distDelta;

    const G4Vec3f lookPos0 = ReadLookAtNodePosition(m_lookAtObj);
    G4Vec3f horizOffset = { m_position.x - lookPos0.x, m_position.y - lookPos0.y, 0.0f };

    const int driveDir = G4_VCALL<int>(veh, 536);
    const G4Vec3f camFacing = getFacing();
    const G4Vec3f targetRight = G4_VCALL<G4Vec3f>(m_target.ptr, 292);
    const float rightDot = (camFacing.y * targetRight.y) + (camFacing.x * targetRight.x) + (camFacing.z * targetRight.z);
    const G4Vec3f targetFwd = G4_VCALL<G4Vec3f>(m_target.ptr, 296);
    const float fwdDot = (camFacing.x * targetFwd.x) + (camFacing.y * targetFwd.y) + (camFacing.z * targetFwd.z);

    bool handledForwardOrReverse = false;
    if ((driveDir == 1 && fwdDot < 0.0f) || (driveDir == 3 && fwdDot > 0.0f))
    {
        if (speed > 5.0f)
        {
            handledForwardOrReverse = true;
            G4Vec3f lookFwd = { 0.0f, 0.0f, 0.0f };
            sub_A04F10(reinterpret_cast<uint32_t *>(&lookFwd), reinterpret_cast<uint32_t *>(m_lookAtObj));
            lookFwd.z = 0.0f;

            const float dot2D = (lookFwd.y * horizOffset.y) + (lookFwd.x * horizOffset.x);
            const float lenOffset = static_cast<float>(sub_A0A260(&horizOffset.x));
            const float lenFwd = static_cast<float>(sub_A0A260(&lookFwd.x));
            const double angleRad = std::acos(static_cast<double>(std::fmin(std::fmax(dot2D / (lenFwd * lenOffset), -1.0f), 1.0f)));
            const float signedAngleRad = static_cast<float>((rightDot <= 0.0f ? -1.0 : 1.0) * angleRad);

            const float rotRate = dt * ReadCameraPresetFloat(this, (driveDir == 1) ? 80u : 76u);
            const float rotSign = (rightDot > 0.0f) ? -1.0f : 1.0f;
            const float deltaDeg = rotSign * ((rotRate * (-fwdDot)) * speed);
            const float nextAngleDeg = (signedAngleRad * kRadToDegExactF) + deltaDeg;

            bool shouldRotate = true;
            if (driveDir == 1)
            {
                if (fwdDot >= 0.0f
                    && (signedAngleRad <= 0.0f || nextAngleDeg <= 0.0f)
                    && (signedAngleRad >= 0.0f || nextAngleDeg >= 0.0f))
                {
                    shouldRotate = false;
                }
            }
            else if (nextAngleDeg >= 180.0f || nextAngleDeg <= -180.0f)
            {
                shouldRotate = false;
            }

            if (shouldRotate)
            {
                float pivot[3] = { 0.0f, 0.0f, 0.0f };
                sub_A09EF0(&horizOffset.x, static_cast<double>(-deltaDeg), pivot);
            }
        }
    }
    else if (driveDir == 1 && fwdDot >= 0.0f)
    {
        handledForwardOrReverse = true;
    }
    else if (driveDir == 3 && fwdDot <= 0.0f)
    {
        handledForwardOrReverse = true;
    }

    if (!handledForwardOrReverse && (driveDir == 4 || driveDir == 5))
    {
        const uint32_t *matRaw = G4_VCALL<const uint32_t *>(m_lookAtObj->m_object, 72);
        uint32_t matBuf[16];
        sub_969B00(matBuf, const_cast<uint32_t *>(matRaw));
        const float fwdX = COERCE_FLOAT(matBuf[4]);
        const float fwdY = COERCE_FLOAT(matBuf[5]);

        const float denom = std::sqrt((fwdY * fwdY) + (fwdX * fwdX))
            * std::sqrt((horizOffset.y * horizOffset.y) + (horizOffset.x * horizOffset.x) + (horizOffset.z * horizOffset.z));
        const double angleRad = std::acos(static_cast<double>(std::fmin(std::fmax(((horizOffset.y * fwdY) + (horizOffset.x * fwdX)) / denom, -1.0f), 1.0f)));
        const float signedAngle = static_cast<float>((rightDot <= 0.0f ? -1.0 : 1.0) * angleRad);
        if (std::fabs(-signedAngle) >= 0.01f)
        {
            const float rotSpeed = ReadCameraPresetFloat(this, 80u);
            const float weight = (fwdDot < 0.0f) ? 1.0f : std::fabs(rightDot);
            const float sign = (rightDot < 0.0f) ? -1.0f : 1.0f;
            float pivot[3] = { 0.0f, 0.0f, 0.0f };
            sub_A09EF0(&horizOffset.x, static_cast<double>((((rotSpeed * dt) * speed) * weight) * sign), pivot);
        }
    }

    const float targetHeight = static_cast<float>(G4_VCALL<int>(veh, 692));
    float camHeight = ((targetHeight - m_height) * std::fmin(std::fmax(dt + dt, 0.0f), 1.0f)) + m_height;
    m_height = camHeight;
    m_field74 = ReadLookAtNodeZ(m_lookAtObj);

    const float curDist = m_distance;
    float heightSq = camHeight * camHeight;
    if ((heightSq - (curDist * curDist)) > -0.000001f)
    {
        camHeight = (camHeight < 0.0f ? -1.0f : 1.0f) * curDist;
        heightSq = camHeight * camHeight;
    }
    const float horizRadius = static_cast<float>(std::sqrt(static_cast<double>((curDist * curDist) - heightSq)));
    sub_5ED3D0(&horizOffset.x);

    m_vec68.x = horizOffset.x * horizRadius;
    m_vec68.y = horizOffset.y * horizRadius;
    m_vec68.z = (horizOffset.z * horizRadius) + camHeight;

    const G4Vec3f lookPos1 = ReadLookAtNodePosition(m_lookAtObj);
    const G4Vec3f chasePos = {
        m_vec68.x + lookPos1.x,
        m_vec68.y + lookPos1.y,
        m_vec68.z + lookPos1.z
    };
    setPosition(chasePos);

    // Advance boost/drift alignment smooth timer.
    const bool isBoostState = (*reinterpret_cast<const int32_t *>(reinterpret_cast<const uint8_t *>(veh) + 547u * 4u) == 1);
    float timerVal = m_vecB0.x;
    if (m_flagC4 != isBoostState)
    {
        const float newDuration = ReadCameraPresetFloat(this, isBoostState ? 128u : 132u);
        const float prevDuration = m_vecB0.z;
        const float elapsedScaled = (prevDuration == 0.0f) ? 0.0f : ((1.0f - (m_vecB0.x / prevDuration)) * newDuration);
        m_vecB0.z = newDuration;
        m_vecB0.y = newDuration;
        m_vecB0.x = newDuration;
        m_fieldBC = 0.0f;
        m_fieldC0 = 0.0f;
        if (newDuration < elapsedScaled)
        {
            m_vecB0.x = 0.0f;
            timerVal = 0.0f;
        }
        else
        {
            timerVal = newDuration - std::fmax(elapsedScaled, 0.0f);
            if (timerVal < 0.0f)
                timerVal = 0.0f;
            m_vecB0.x = timerVal;
        }
        m_flagC4 = isBoostState;
    }

    const float timerMax = m_vecB0.z;
    const float stepDt = (isBoostState ? 1.0f : -1.0f) * dt;
    m_vecB0.y = timerVal;
    float nextTimer = 0.0f;
    if (timerVal < stepDt)
    {
        m_vecB0.x = 0.0f;
        nextTimer = 0.0f;
    }
    else
    {
        nextTimer = timerVal - std::fmax(timerVal - timerMax, stepDt);
        if (nextTimer < 0.0f)
            nextTimer = 0.0f;
        m_vecB0.x = nextTimer;
    }

    if (m_fieldBC != 0.0f)
    {
        nextTimer += m_fieldBC;
        m_vecB0.x = nextTimer;
        if ((m_fieldC0 >= 0.0f) == (m_fieldBC >= 0.0f))
        {
            m_fieldC0 -= m_fieldBC;
        }
        else
        {
            m_fieldBC = 0.0f;
            m_fieldC0 = 0.0f;
        }
    }

    if (driveDir != 1)
    {
        m_vecB0.y = timerMax;
        m_vecB0.x = timerMax;
        m_fieldBC = 0.0f;
        m_fieldC0 = 0.0f;
        nextTimer = timerMax;
    }

    const float normalizedT = (timerMax == 0.0f) ? 0.0f : (1.0f - (nextTimer / timerMax));
    const float curveWeight = EvaluateSmoothCurveY(m_smoothParam, normalizedT);

    const float alignMinRatio = ReadCameraPresetFloat(this, 116u);
    const float alignMaxRatio = ReadCameraPresetFloat(this, 120u);
    const float alignBoostRatio = ReadCameraPresetFloat(this, 140u);

    if (vehForMaxSpeed != nullptr)
    {
        const float vehSpeed = static_cast<float>(G4_VCALL<double>(vehForMaxSpeed, 216));
        const float vehMaxSpeed = static_cast<float>(G4_VCALL<double>(vehForMaxSpeed, 668));
        if ((vehSpeed / vehMaxSpeed) >= alignMinRatio
            && ((driveDir == 1 && fwdDot > 0.0f) || (driveDir == 3 && fwdDot < 0.0f)))
        {
            const float minSpeed = static_cast<float>(G4_VCALL<double>(vehForMaxSpeed, 668)) * alignMinRatio;
            const float maxSpeed = static_cast<float>(G4_VCALL<double>(vehForMaxSpeed, 668))
                * (((1.0f - curveWeight) * alignMaxRatio) + (curveWeight * alignBoostRatio));
            const float curVehSpeed = static_cast<float>(G4_VCALL<double>(vehForMaxSpeed, 216));
            const float h = m_height;
            const float horizR = static_cast<float>(std::sqrt(static_cast<double>((m_distance * m_distance) - (h * h))));
            const float speedAlpha = std::fmin(std::fmax((curVehSpeed - minSpeed) / (maxSpeed - minSpeed), 0.0f), 1.0f);

            const uint32_t *matRawA = G4_VCALL<const uint32_t *>(m_lookAtObj->m_object, 72);
            uint32_t matA[16];
            sub_969B00(matA, const_cast<uint32_t *>(matRawA));
            const float fwdX = COERCE_FLOAT(matA[4]);
            const float fwdY = COERCE_FLOAT(matA[5]);

            const float steerMag = std::fabs(static_cast<float>(G4_VCALL<double>(veh, 552)));
            const float steerVal = static_cast<float>(G4_VCALL<double>(veh, 556));
            float steerSign = (steerVal <= 0.0f) ? ((driveDir == 3) ? 1.0f : -1.0f) : ((driveDir == 3) ? -1.0f : 1.0f);

            const uint32_t *matRawB = G4_VCALL<const uint32_t *>(m_lookAtObj->m_object, 72);
            uint32_t matB[16];
            sub_969B00(matB, const_cast<uint32_t *>(matRawB));

            float desiredX = ((COERCE_FLOAT(matB[0]) * steerMag) * steerSign) + fwdX;
            float desiredY = ((steerMag * COERCE_FLOAT(matB[1])) * steerSign) + fwdY;
            if (fwdDot < 0.0f)
            {
                desiredX = -desiredX;
                desiredY = -desiredY;
            }
            G4Vec3f desiredDir = { desiredX, desiredY, 0.0f };
            sub_5ED3D0(&desiredDir.x);

            m_vec68.x = horizR * desiredDir.x;
            m_vec68.y = horizR * desiredDir.y;
            m_vec68.z = (horizR * desiredDir.z) + h;

            const G4Vec3f lookPos2 = ReadLookAtNodePosition(m_lookAtObj);
            const float deltaX = ((m_vec68.x + lookPos2.x) - m_position.x) * speedAlpha;
            const float deltaY = ((m_vec68.y + lookPos2.y) - m_position.y) * speedAlpha;
            const float deltaZ = ((m_vec68.z + lookPos2.z) - m_position.z) * speedAlpha;

            const float blendMult = ReadCameraPresetFloat(this, 136u) - 1.0f;
            const float blendDenom = ReadCameraPresetFloat(this, 124u);
            const float blendAlpha = std::fmin(std::fmax((((((blendMult * curveWeight) + 1.0f) * dt) * 1000.0f) / blendDenom), 0.0f), 1.0f);

            const G4Vec3f blendedPos = {
                (deltaX * blendAlpha) + m_position.x,
                (deltaY * blendAlpha) + m_position.y,
                (deltaZ * blendAlpha) + m_position.z
            };
            setPosition(blendedPos);
        }
    }

    const G4Vec3f lookPosFinal = ReadLookAtNodePosition(m_lookAtObj);
    const G4Vec3f &posFinal = getPosition();
    m_vec78 = {
        posFinal.x - lookPosFinal.x,
        posFinal.y - lookPosFinal.y,
        posFinal.z - lookPosFinal.z
    };
    sub_5ED3D0(&m_vec78.x);
}

// Binary VA: 0x966200
void VehicleCamera::enter()
{
    if (!m_isActive && m_target.ptr != nullptr)
    {
        sub_886660(0.0L, m_target.ptr);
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

    auto *sceneNodeObj = G4_VCALL<glitch::scene::ISceneNode::Self *>(obj, 168);
    glitch::scene::ISceneNode::updateAbsolutePosition(sceneNodeObj, true);

    m_field74 = ReadLookAtNodeZ(m_lookAtObj);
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
    FlyingCamera::init(target, 0, false);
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
    setTarget(target);
    m_isActive = false;
    m_flagCC = false;
    m_flagCD = false;

    if (m_target.ptr != nullptr && G4_VCALL<void *>(m_target.ptr, 168) != nullptr)
    {
        LevelObject *aircraft = m_target.ptr;
        m_distance = static_cast<float>(G4_VCALL<int>(aircraft, 672));
        m_lookAtOffsetX = static_cast<float>(G4_VCALL<int>(aircraft, 696));
        m_lookAtOffsetY = static_cast<float>(G4_VCALL<int>(aircraft, 704));
        m_lookAtHeight = static_cast<float>(G4_VCALL<int>(aircraft, 700));

        float mat[16];
        std::memset(mat, 0, sizeof(mat));
        mat[0] = 1.0f;
        mat[5] = 1.0f;
        mat[10] = 1.0f;
        mat[15] = 1.0f;
        mat[12] = m_lookAtOffsetX;
        mat[13] = -m_lookAtOffsetY;
        mat[14] = static_cast<float>(getLookAtHeight());

        glitch::scene::ISceneNode::setRelativeTransformation(
            reinterpret_cast<glitch::scene::ISceneNode::Self *>(m_lookAtObj->m_object),
            reinterpret_cast<const glitch::core::CMatrix4<float> *>(mat));

        const int aircraftNode = G4_VCALL<int>(aircraft, 168);
        G4_VCALL<void>(aircraftNode, 104, m_lookAtObj);

        auto *targetNode = G4_VCALL<glitch::scene::ISceneNode::Self *>(m_target.ptr, 168);
        glitch::scene::ISceneNode::updateAbsolutePosition(targetNode, true);

        const float dist = m_distance;
        const float camHeight = static_cast<float>(G4_VCALL<int>(aircraft, 692));
        m_height = camHeight;
        const float horizDist = static_cast<float>(std::sqrt(static_cast<double>((dist * dist) - (camHeight * camHeight))));

        const uint32_t *lookAtMatRaw = G4_VCALL<const uint32_t *>(m_lookAtObj->m_object, 72);
        uint32_t lookAtMat[16];
        sub_969B00(lookAtMat, const_cast<uint32_t *>(lookAtMatRaw));

        G4Vec3f chaseDir = { COERCE_FLOAT(lookAtMat[4]), COERCE_FLOAT(lookAtMat[5]), 0.0f };
        sub_5ED3D0(&chaseDir.x);

        m_floats64[0] = chaseDir.x * horizDist;
        m_floats64[1] = chaseDir.y * horizDist;
        m_floats64[2] = (horizDist * chaseDir.z) + camHeight;

        const G4Vec3f lookPos = ReadLookAtNodePosition(m_lookAtObj);
        const G4Vec3f newPos = {
            m_floats64[0] + lookPos.x,
            m_floats64[1] + lookPos.y,
            m_floats64[2] + lookPos.z
        };
        setPosition(newPos);

        const G4Vec3f lookPosAfter = ReadLookAtNodePosition(m_lookAtObj);
        const G4Vec3f &curPos = getPosition();
        m_floats64[3] = curPos.x - lookPosAfter.x;
        m_floats64[4] = curPos.y - lookPosAfter.y;
        m_floats64[5] = curPos.z - lookPosAfter.z;
        sub_5ED3D0(&m_floats64[3]);

        const float dirX = m_floats64[3];
        const float negY = -m_floats64[4];
        const float negZ = -m_floats64[5];
        m_floats64[6] = -dirX;
        m_floats64[7] = negY;
        m_floats64[8] = negZ;
        m_floats64[9] = negZ * dirX;
        m_floats64[10] = -(negZ * negY);
        m_floats64[11] = (negY * negY) - (dirX * (-dirX));

        // Reset smooth up-vector interpolator to +Z.
        m_floats64[12] = 0.0f;
        m_floats64[13] = 0.0f;
        m_floats64[14] = 1.0f;
        m_floats64[15] = 0.0f;
        m_floats64[16] = 0.0f;
        m_floats64[17] = 1.0f;
        m_floats64[18] = 0.0f;
        m_floats64[19] = 0.0f;
        m_floats64[20] = 1.0f;
        m_floats64[21] = 0.0f;
        m_floats64[22] = 0.0f;
        m_floats64[23] = 0.0f;
        m_floats64[24] = 0.0f;
        m_floats64[25] = 0.0f;

        update(0.0f);
    }
    else
    {
        // Default basis: forward (0, -1, 0), up (0, 0, 1), smooth up interpolator = (0, 0, 1).
        m_floats64[6] = 0.0f;
        m_floats64[7] = -1.0f;
        m_floats64[8] = 0.0f;
        m_floats64[9] = 0.0f;
        m_floats64[10] = 0.0f;
        m_floats64[11] = 1.0f;
        m_floats64[12] = 0.0f;
        m_floats64[13] = 0.0f;
        m_floats64[14] = 1.0f;
        m_floats64[15] = 0.0f;
        m_floats64[16] = 0.0f;
        m_floats64[17] = 1.0f;
        m_floats64[18] = 0.0f;
        m_floats64[19] = 0.0f;
        m_floats64[20] = 1.0f;
        m_floats64[21] = 0.0f;
        m_floats64[22] = 0.0f;
        m_floats64[23] = 0.0f;
        m_floats64[24] = 0.0f;
        m_floats64[25] = 0.0f;
    }

    if (m_lookAtObj != nullptr)
        m_lookAtObj->m_offset = { 0.0f, 0.0f, 0.0f };
}

// Binary VA: 0x9ce8e0
void FlyingCamera::update(float dt)
{
    if (m_target.ptr == nullptr)
        return;

    float relMat[16];
    std::memset(relMat, 0, sizeof(relMat));
    relMat[0] = 1.0f;
    relMat[5] = 1.0f;
    relMat[10] = 1.0f;
    relMat[15] = 1.0f;
    relMat[12] = m_lookAtOffsetX;
    relMat[13] = -m_lookAtOffsetY;
    relMat[14] = static_cast<float>(getLookAtHeight());
    glitch::scene::ISceneNode::setRelativeTransformation(
        reinterpret_cast<glitch::scene::ISceneNode::Self *>(m_lookAtObj->m_object),
        reinterpret_cast<const glitch::core::CMatrix4<float> *>(relMat));

    auto *targetNode = G4_VCALL<glitch::scene::ISceneNode::Self *>(m_target.ptr, 168);
    glitch::scene::ISceneNode::updateAbsolutePosition(targetNode, true);

    LevelObject *aircraft = m_target.ptr;
    const float dtMs = dt * 1000.0f;

    const float initSpeed = static_cast<float>(G4_VCALL<double>(aircraft, 216));
    bool enterManualOrbit = false;
    if (initSpeed == 0.0f
        && static_cast<uint8_t>(sub_8707F0(static_cast<int>(reinterpret_cast<uintptr_t>(aircraft)))) != 0
        && !m_flagCD)
    {
        enterManualOrbit = true;
    }
    else if (IsHudCameraDragActive() && !m_flagCC)
    {
        enterManualOrbit = true;
    }
    else if (!IsHudCameraDragActive())
    {
        const float curSpeed = static_cast<float>(G4_VCALL<double>(m_target.ptr, 216));
        if (curSpeed != 0.0f)
        {
            if (m_flagCC)
            {
                m_flagCC = false;
                m_lockDelayMs = static_cast<int32_t>(dtMs);
            }
            else if (m_lockDelayMs > 1999)
            {
                m_flagCD = false;
            }
            else
            {
                m_lockDelayMs += static_cast<int32_t>(dtMs);
            }
        }
    }

    if (enterManualOrbit)
    {
        const G4Vec3f lookPos = ReadLookAtNodePosition(m_lookAtObj);
        const G4Vec3f &curPos = getPosition();
        m_floats64[3] = curPos.x - lookPos.x;
        m_floats64[4] = curPos.y - lookPos.y;
        m_floats64[5] = curPos.z - lookPos.z;
        sub_5ED3D0(&m_floats64[3]);
        m_flagCD = true;
        m_flagCC = true;
    }

    if (enterManualOrbit || m_flagCC || m_flagCD || byte_20D76A5 != 0)
    {
        G4Vec3f orbitDir = { m_floats64[3], m_floats64[4], m_floats64[5] };
        ApplyManualOrbitAngles(this, orbitDir, m_height, m_distance, m_angleDeltaX, m_angleDeltaY, m_position, m_lookAtObj);
        m_floats64[3] = orbitDir.x;
        m_floats64[4] = orbitDir.y;
        m_floats64[5] = orbitDir.z;

        G4Vec3f facing = getFacing();
        sub_8709B0(static_cast<int>(reinterpret_cast<uintptr_t>(aircraft)), reinterpret_cast<uint32_t *>(&facing));
    }
    else if (m_target.ptr != nullptr && G4_VCALL<void *>(m_target.ptr, 168) != nullptr)
    {
        const float speed = static_cast<float>(G4_VCALL<double>(aircraft, 216));
        const float minZoomSpeed = static_cast<float>(G4_VCALL<double>(aircraft, 680));
        const float maxZoomSpeed = static_cast<float>(G4_VCALL<double>(aircraft, 684));
        const float maxStep = static_cast<float>(G4_VCALL<int>(aircraft, 688)) * dt;
        const float maxDist = static_cast<float>(G4_VCALL<int>(aircraft, 676));
        const float minDist = static_cast<float>(G4_VCALL<int>(aircraft, 672));

        float distDelta = 0.0f;
        if (speed >= maxZoomSpeed)
        {
            distDelta = std::fmin(maxDist - m_distance, maxStep);
        }
        else if (minZoomSpeed < speed)
        {
            const float desiredDelta = (minDist - m_distance)
                + ((maxDist - minDist) * ((speed - minZoomSpeed) / (maxZoomSpeed - minZoomSpeed)));
            distDelta = (desiredDelta < 0.0f) ? std::fmax(-maxStep, desiredDelta) : std::fmin(desiredDelta, maxStep);
        }
        else
        {
            distDelta = std::fmax(-maxStep, minDist - m_distance);
        }

        const float nextDist = m_distance + distDelta;
        m_distance = nextDist;
        const float camHeight = static_cast<float>(G4_VCALL<int>(m_target.ptr, 692));
        m_height = camHeight;
        const float horizDist = static_cast<float>(std::sqrt(static_cast<double>((nextDist * nextDist) - (camHeight * camHeight))));

        const G4Vec3f fwd = G4_VCALL<G4Vec3f>(m_target.ptr, 296);
        float offsetX = (-fwd.x) * horizDist;
        float offsetY = (-fwd.y) * horizDist;
        float offsetZ = camHeight - (horizDist * fwd.z);
        m_floats64[0] = offsetX;
        m_floats64[1] = offsetY;
        m_floats64[2] = offsetZ;

        const float slerpFactor = ReadCameraPresetFloat(this, 176u);
        if (slerpFactor != 0.0f)
        {
            G4Vec3f desiredDir = { offsetX, offsetY, offsetZ };
            sub_5ED3D0(&desiredDir.x);

            G4Quatf deltaQuat = { 0.0f, 0.0f, 0.0f, 1.0f };
            sub_5EB5D0(static_cast<int>(reinterpret_cast<uintptr_t>(&deltaQuat)), &m_floats64[3], &desiredDir.x);

            G4Quatf identityQuat = { 0.0f, 0.0f, 0.0f, 1.0f };
            sub_968860(static_cast<int>(reinterpret_cast<uintptr_t>(&identityQuat)), 0.0f);

            G4Quatf slerpQuat = { 0.0f, 0.0f, 0.0f, 1.0f };
            sub_A04410(
                static_cast<int>(reinterpret_cast<uintptr_t>(&slerpQuat)),
                identityQuat.x, identityQuat.y, identityQuat.z, identityQuat.w,
                deltaQuat.x, deltaQuat.y, deltaQuat.z, deltaQuat.w,
                slerpFactor);

            G4Vec3f rotatedDir = { 0.0f, 0.0f, 0.0f };
            sub_654730(&rotatedDir.x, &slerpQuat.x, &m_floats64[3]);
            offsetX = rotatedDir.x * m_distance;
            offsetY = rotatedDir.y * m_distance;
            offsetZ = m_distance * rotatedDir.z;
        }

        const G4Vec3f lookPos = ReadLookAtNodePosition(m_lookAtObj);
        const G4Vec3f newPos = {
            offsetX + lookPos.x,
            offsetY + lookPos.y,
            lookPos.z + offsetZ
        };
        setPosition(newPos);

        const G4Vec3f lookPosAfter = ReadLookAtNodePosition(m_lookAtObj);
        const G4Vec3f &curPos = getPosition();
        m_floats64[3] = curPos.x - lookPosAfter.x;
        m_floats64[4] = curPos.y - lookPosAfter.y;
        m_floats64[5] = curPos.z - lookPosAfter.z;
        sub_5ED3D0(&m_floats64[3]);
    }

    // Update camera forward vector and smooth up-vector basis (avoiding gimbal flip near vertical).
    m_floats64[6] = -m_floats64[3];
    m_floats64[7] = -m_floats64[4];
    m_floats64[8] = -m_floats64[5];
    sub_522F70(static_cast<int>(reinterpret_cast<uintptr_t>(&m_floats64[12])), dtMs, 1, 0, 0);

    const float fwdZ = m_floats64[8];
    float refUpX = m_floats64[12];
    float refUpY = m_floats64[13];
    float refUpZ = m_floats64[14];

    if (std::fabs(fwdZ) <= 0.998f)
    {
        if (m_floats64[24] == 0.0f && !(refUpX == 0.0f && refUpY == 0.0f && refUpZ == 1.0f))
        {
            refUpX = m_floats64[9];
            refUpY = m_floats64[10];
            refUpZ = m_floats64[11];
            m_floats64[12] = refUpX;
            m_floats64[13] = refUpY;
            m_floats64[14] = refUpZ;
            m_floats64[15] = refUpX;
            m_floats64[16] = refUpY;
            m_floats64[17] = refUpZ;
            m_floats64[18] = 0.0f;
            m_floats64[19] = 0.0f;
            m_floats64[20] = 1.0f;
            m_floats64[21] = 0.0f;
            m_floats64[22] = 0.0f;
            m_floats64[23] = 0.0f;
            m_floats64[24] = 500.0f;
            m_floats64[25] = 500.0f;
        }
    }
    else if (m_floats64[24] == 0.0f)
    {
        refUpX = m_floats64[9];
        refUpY = m_floats64[10];
        refUpZ = m_floats64[11];
        m_floats64[12] = refUpX;
        m_floats64[13] = refUpY;
        m_floats64[14] = refUpZ;
        m_floats64[15] = refUpX;
        m_floats64[16] = refUpY;
        m_floats64[17] = refUpZ;
        m_floats64[18] = -refUpX;
        m_floats64[19] = -refUpY;
        m_floats64[20] = -refUpZ;
        m_floats64[21] = 0.0f;
        m_floats64[22] = 0.0f;
        m_floats64[23] = 0.0f;
        m_floats64[24] = 500.0f;
        m_floats64[25] = 500.0f;
    }

    const float fwdX = m_floats64[6];
    const float fwdY = m_floats64[7];
    const float sideX = (refUpY * fwdX) - (refUpX * fwdY);
    const float sideY = (refUpX * fwdZ) - (refUpZ * fwdX);
    const float sideZ = (refUpZ * fwdY) - (refUpY * fwdZ);
    m_floats64[9] = (sideY * fwdZ) - (sideX * fwdY);
    m_floats64[10] = (sideX * fwdX) - (fwdZ * sideZ);
    m_floats64[11] = (fwdY * sideZ) - (fwdX * sideY);
}

// Binary VA: 0x9661b0
void FlyingCamera::enter()
{
    if (!m_isActive && m_target.ptr != nullptr)
    {
        sub_886660(0.0L, m_target.ptr);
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
        int *node = reinterpret_cast<int *>(sub_520290(targetWords + 136));
        G4Vec3f eyePos = { 0.0f, 0.0f, 0.0f };
        sub_5EBF20(&eyePos.x, node);

        G4Vec3f lookPos = { 0.0f, 0.0f, 0.0f };
        const uint32_t aimTarget = targetWords[574];
        if (aimTarget != 0)
        {
            lookPos = G4_VCALL<G4Vec3f>(aimTarget, 52);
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
    if (m_isActive)
    {
        if (m_target.ptr != nullptr)
        {
            const int weapon = G4_VCALL<int>(m_target.ptr, 428);
            if (sub_5B1BB0(weapon))
            {
                const float targetFov = CameraManager::GetInstance()->getTargetFov();
                const float maxFov = ReadGlobalFloat(15264u);
                const float aimSensitivity = ReadGlobalFloat(15276u);

                if (ReadGlobalFloat(15284u) >= m_fieldAC || m_angleDeltaX != 0.0f || m_angleDeltaY != 0.0f)
                    sub_A09FD0(static_cast<int>(reinterpret_cast<uintptr_t>(m_smoothVec7C)), dt);

                CHudManager *hud = CHudManager::GetInstance();
                uint8_t *graphicHud = *reinterpret_cast<uint8_t **>(reinterpret_cast<uint8_t *>(hud) + 40u);
                bool shouldApplyInput = (graphicHud != nullptr && graphicHud[152] != 0);
                if (!shouldApplyInput)
                {
                    EnsureInputDeviceSingleton();
                    shouldApplyInput = (byte_20D3368 != 0) || (byte_20D3366 != 0);
                }

                if (shouldApplyInput)
                {
                    const float fovScale = targetFov / maxFov;
                    if (graphicHud != nullptr)
                        graphicHud[152] = 0;

                    if (m_angleDeltaX != 0.0f)
                    {
                        const float halfAngle = ((aimSensitivity * kHalfDegToRadF) * (-m_angleDeltaX)) * fovScale;
                        G4Quatf yawQuat = { 0.0f, 0.0f, std::sin(halfAngle), std::cos(halfAngle) };
                        sub_A04120(&yawQuat.x);

                        float *curRot = G4_VCALL<float *>(m_target.ptr, 56);
                        float combinedRot[6];
                        sub_776210(combinedRot, &yawQuat.x, curRot);
                        G4_VCALL<void>(m_target.ptr, 316, sub_A04120(combinedRot));
                    }

                    if (m_angleDeltaY != 0.0f)
                    {
                        float nextPitch = ((m_angleDeltaY * aimSensitivity) * fovScale) + m_field78;
                        const float minPitch = -ReadGlobalFloat(15272u);
                        const float maxPitch = ReadGlobalFloat(15268u);
                        if (nextPitch < minPitch)
                            nextPitch = minPitch;
                        else if (nextPitch > maxPitch)
                            nextPitch = maxPitch;
                        m_field78 = nextPitch;
                    }
                }

                G4Vec3f rightAxis = G4_VCALL<G4Vec3f>(m_target.ptr, 292);
                const float pitchDeg = m_field78;
                if (pitchDeg < 0.0f)
                {
                    rightAxis.x = -rightAxis.x;
                    rightAxis.y = -rightAxis.y;
                    rightAxis.z = -rightAxis.z;
                }

                const float halfPitchRad = std::fabs(pitchDeg) * kHalfDegToRadF;
                const float sinHalf = std::sin(halfPitchRad);
                const float cosHalf = std::cos(halfPitchRad);
                const float qx = sinHalf * rightAxis.x;
                const float qy = sinHalf * rightAxis.y;
                const float qz = sinHalf * rightAxis.z;

                const G4Vec3f fwd = G4_VCALL<G4Vec3f>(m_target.ptr, 296);
                const float cx = (qx * fwd.y) - (qy * fwd.x);
                const float cy = (qz * fwd.x) - (qx * fwd.z);
                const float cz = (qy * fwd.z) - (qz * fwd.y);
                const float twoW = cosHalf + cosHalf;

                const float aimDirX = (((qy * cx) - (qz * cy)) * 2.0f) + ((cz * twoW) + fwd.x);
                const float aimDirY = ((cy * twoW) + fwd.y) + (((qz * cz) - (qx * cx)) * 2.0f);
                const float aimDirZ = ((cx * twoW) + fwd.z) + (((cy * qx) - (cz * qy)) * 2.0f);

                int *eyeNode = reinterpret_cast<int *>(sub_520290(reinterpret_cast<uint8_t *>(m_target.ptr) + 544u));
                G4Vec3f eyePos = { 0.0f, 0.0f, 0.0f };
                sub_5EBF20(&eyePos.x, eyeNode);

                const float lookDist = ReadGlobalFloat(15256u);
                m_lookAt.x = (aimDirX * lookDist) + eyePos.x;
                m_lookAt.y = (aimDirY * lookDist) + eyePos.y;
                m_lookAt.z = (aimDirZ * lookDist) + eyePos.z;
                setPosition(eyePos);
            }
        }

        // Apply subtle breathing sway + recoil offset onto lookAt.
        const float timeMs = (static_cast<float>(HIWORD(dword_20DDD80)) * 65536.0f)
            + static_cast<float>(static_cast<uint16_t>(dword_20DDD80));
        const float swayAmp = ReadGlobalFloat(15292u);
        const float swayX = std::sin(timeMs * 0.002f) * swayAmp;
        const float swayY = std::sin(timeMs * 0.0025f) * swayAmp;
        const float swayZ = std::sin(timeMs * 0.0027f) * swayAmp;

        const G4Vec3f curLook = getLookAt();
        m_lookAt.x = (m_smoothVec7C[6] + curLook.x) + swayX;
        m_lookAt.y = (m_smoothVec7C[7] + curLook.y) + swayY;
        m_lookAt.z = (m_smoothVec7C[8] + curLook.z) + swayZ;
    }

    const float *camMgrFloats = reinterpret_cast<const float *>(CameraManager::GetInstance());
    if (camMgrFloats[35] >= 0.1f)
        G4_VCALL<void>(m_target.ptr, 108, 0);
}

// Binary VA: 0x98e880
void FPSCamera::enter()
{
    zoom(m_fov);

    LevelObject *target = m_target.ptr;
    m_angleDeltaX = 0.0f;
    m_angleDeltaY = 0.0f;
    m_field78 = 0.0f;

    const auto *targetBytes = reinterpret_cast<const uint8_t *>(target);
    const uint32_t lockTarget = *reinterpret_cast<const uint32_t *>(targetBytes + 2296u);
    G4Vec3f desiredDir = { 0.0f, 0.0f, 0.0f };
    if (lockTarget != 0)
    {
        const G4Vec3f selfPos = G4_VCALL<G4Vec3f>(target, 52);
        const G4Vec3f lockPos = G4_VCALL<G4Vec3f>(lockTarget, 52);
        desiredDir.x = lockPos.x - selfPos.x;
        desiredDir.y = lockPos.y - selfPos.y;
        desiredDir.z = lockPos.z - selfPos.z;
    }
    else
    {
        const G4Vec3f selfPos = G4_VCALL<G4Vec3f>(target, 52);
        desiredDir.x = *reinterpret_cast<const float *>(targetBytes + 2476u) - selfPos.x;
        desiredDir.y = *reinterpret_cast<const float *>(targetBytes + 2480u) - selfPos.y;
        desiredDir.z = 0.0f;
    }
    sub_5ED3D0(&desiredDir.x);

    G4Vec3f rawFwd = G4_VCALL<G4Vec3f>(target, 296);
    G4Vec3f fwd = rawFwd;
    G4Vec3f toAim = desiredDir;
    sub_5ED3D0(&fwd.x);
    sub_5ED3D0(&toAim.x);

    G4Quatf deltaQuat = { 0.0f, 0.0f, 0.0f, 1.0f };
    const float dotVal = (toAim.y * fwd.y) + (toAim.x * fwd.x) + (toAim.z * fwd.z);
    float qLenSq = 0.0f;
    if (dotVal >= 0.999999f)
    {
        deltaQuat = { 0.0f, 0.0f, 0.0f, 1.0f };
        qLenSq = 1.0f;
    }
    else if (dotVal <= -0.999999f)
    {
        sub_98A0B0(static_cast<int>(reinterpret_cast<uintptr_t>(&deltaQuat)), &rawFwd.x);
        qLenSq = (deltaQuat.w * deltaQuat.w) + (deltaQuat.z * deltaQuat.z)
               + (deltaQuat.x * deltaQuat.x) + (deltaQuat.y * deltaQuat.y);
    }
    else
    {
        const float s = std::sqrt((dotVal + 1.0f) + (dotVal + 1.0f));
        const float invS = 1.0f / s;
        deltaQuat.x = ((toAim.z * fwd.y) - (fwd.z * toAim.y)) * invS;
        deltaQuat.y = ((fwd.z * toAim.x) - (toAim.z * fwd.x)) * invS;
        deltaQuat.z = ((fwd.x * toAim.y) - (fwd.y * toAim.x)) * invS;
        deltaQuat.w = s * 0.5f;
        qLenSq = (deltaQuat.z * deltaQuat.z) + (deltaQuat.x * deltaQuat.x)
               + (deltaQuat.w * deltaQuat.w) + (deltaQuat.y * deltaQuat.y);
    }

    if (qLenSq != 0.0f)
    {
        const float scale = InvSqrtRefined(qLenSq);
        deltaQuat.x *= scale;
        deltaQuat.y *= scale;
        deltaQuat.z *= scale;
        deltaQuat.w *= scale;
    }

    const float *curRot = G4_VCALL<const float *>(target, 56);
    const float rx = curRot[0];
    const float ry = curRot[1];
    const float rz = curRot[2];
    const float rw = curRot[3];

    G4Quatf newRot = {
        ((rx * deltaQuat.w) + (rw * deltaQuat.x) + (deltaQuat.z * ry)) - (deltaQuat.y * rz),
        ((ry * deltaQuat.w) + (deltaQuat.y * rw) + (rz * deltaQuat.x)) - (deltaQuat.z * rx),
        ((rz * deltaQuat.w) + (deltaQuat.z * rw) + (deltaQuat.y * rx)) - (ry * deltaQuat.x),
        (((deltaQuat.w * rw) - (deltaQuat.x * rx)) - (ry * deltaQuat.y)) - (rz * deltaQuat.z)
    };
    G4_VCALL<void>(target, 316, &newRot);
    m_isActive = true;
}

// Binary VA: 0x9c9240
void FPSCamera::exit()
{
    m_field64 = 0.0f;
    m_field68 = 0.0f;
    CameraManager::GetInstance()->setImmediateFov(kDefaultExitFov);

    if (m_target.ptr != nullptr)
    {
        G4_VCALL<void>(m_target.ptr, 112, 0);
        const G4Vec3f rightAxis = G4_VCALL<G4Vec3f>(m_target.ptr, 292);

        float rotMat[16];
        std::memset(rotMat, 0, sizeof(rotMat));
        rotMat[0] = -rightAxis.x;
        rotMat[1] = -rightAxis.y;
        rotMat[4] = rightAxis.y;
        rotMat[5] = -rightAxis.x;
        rotMat[10] = 1.0f;
        rotMat[15] = 1.0f;

        G4Quatf targetRot = { 0.0f, 0.0f, 0.0f, 1.0f };
        sub_A041C0(&targetRot.x, rotMat);
        sub_C17B30(reinterpret_cast<uint32_t *>(m_target.ptr), reinterpret_cast<uint32_t *>(&targetRot));
    }

    m_isActive = false;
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
    const float minFov = ReadGlobalFloat(15260u);
    const float maxFov = ReadGlobalFloat(15264u);
    if (delta >= minFov && delta <= maxFov)
    {
        m_fov = delta;
        CameraManager::GetInstance()->setImmediateFov(delta);
    }
}

// Binary VA: 0x964ee0
void FPSCamera::resetZoom()
{
    const float minFov = ReadGlobalFloat(15260u);
    const float maxFov = ReadGlobalFloat(15264u);
    m_fov = (minFov - maxFov) * 0.5f + maxFov;
}

// Binary VA: 0x9c87d0
void FPSCamera::onShoot()
{
    const float targetFov = CameraManager::GetInstance()->getTargetFov();
    const float maxFov = ReadGlobalFloat(15264u);
    const float recoilScale = ReadGlobalFloat(15288u);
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
        void *turretObj = m_target.ptr;
        const int *rtti = G4_VCALL<const int *>(m_target.ptr, 16);
        if (!RttiMatches(rtti, &dword_20D6914))
            turretObj = nullptr;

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

    const float sens = ReadGlobalFloat(15540u);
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
    CameraManager::GetInstance()->setImmediateFov(kDefaultExitFov);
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
    const float defaultFov = ReadGlobalFloat(15528u);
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
    , m_sensitivity(1.0f / ReadGlobalFloat(15296u))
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
    setTarget(target);
    if (m_target.ptr != nullptr)
    {
        CHudManager *hud = CHudManager::GetInstance();
        sub_82D060(static_cast<int>(reinterpret_cast<uintptr_t>(hud)), 0);

        const G4Vec3f fwd = G4_VCALL<G4Vec3f>(m_target.ptr, 296);
        int *eyeNode = reinterpret_cast<int *>(sub_520290(reinterpret_cast<uint8_t *>(m_target.ptr) + 544u));
        G4Vec3f eyePos = { 0.0f, 0.0f, 0.0f };
        sub_5EBF20(&eyePos.x, eyeNode);

        const G4Vec3f camPos = {
            eyePos.x - (fwd.x * 100.0f),
            eyePos.y - (fwd.y * 100.0f),
            eyePos.z - (100.0f * fwd.z)
        };
        const float lookDist = ReadGlobalFloat(15256u);
        const G4Vec3f fwd2 = G4_VCALL<G4Vec3f>(m_target.ptr, 296);

        setPosition(camPos);
        m_lookAt.x = (fwd2.x * lookDist) + camPos.x;
        m_lookAt.y = (fwd2.y * lookDist) + camPos.y;
        m_lookAt.z = (lookDist * fwd2.z) + camPos.z;
    }

    if (m_lookAtObj != nullptr)
        m_lookAtObj->m_offset = { 0.0f, 0.0f, 0.0f };

    m_isActive = false;
    m_field84 = 0.0f;
    m_field80 = 0.0f;
}

// Binary VA: 0x9c9ba0
void DebugCamera::update(float /*dt*/)
{
    sub_9C98D0(this);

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
    sub_82D430(hud, 0);
    CameraManager::GetInstance()->setImmediateFov(kDefaultExitFov);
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
