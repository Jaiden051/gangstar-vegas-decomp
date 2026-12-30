#include "Core/Utils/DecompTypes.h"
#include "Game/Camera/FollowCamera.h"

#include <cmath>
#include <cstring>

// Recovered bodies (sources/Recovered/recovered_havok.c & recovered_slots.c)
extern "C" void g4r_bfbb80(void);
extern "C" void g4r_bfbeb0(void);
extern "C" void g4r_bfede0(void);

void FollowCamera::VerifyLayout()
{
    static_assert(sizeof(SmoothVec3) == 0x38, "SmoothVec3 size mismatch");
    static_assert(sizeof(SmoothFloat) == 0x14, "SmoothFloat size mismatch");
    static_assert(sizeof(FollowCamera) == 0x194, "FollowCamera size mismatch");
    static_assert(offsetof(FollowCamera, m_smoothPos) == 0x64, "FollowCamera::m_smoothPos offset mismatch");
    static_assert(offsetof(FollowCamera, m_smoothLookAt) == 0x9c, "FollowCamera::m_smoothLookAt offset mismatch");
    static_assert(offsetof(FollowCamera, m_smoothOffset) == 0xd4, "FollowCamera::m_smoothOffset offset mismatch");
    static_assert(offsetof(FollowCamera, m_smoothLookAtOffset) == 0x10c, "FollowCamera::m_smoothLookAtOffset offset mismatch");
    static_assert(offsetof(FollowCamera, m_needsSnap) == 0x144, "FollowCamera::m_needsSnap offset mismatch");
    static_assert(offsetof(FollowCamera, m_smoothLockSpeed) == 0x148, "FollowCamera::m_smoothLockSpeed offset mismatch");
    static_assert(offsetof(FollowCamera, m_smoothLockBlend) == 0x15c, "FollowCamera::m_smoothLockBlend offset mismatch");
    static_assert(offsetof(FollowCamera, m_yawAngle) == 0x170, "FollowCamera::m_yawAngle offset mismatch");
    static_assert(offsetof(FollowCamera, m_pendingInit) == 0x174, "FollowCamera::m_pendingInit offset mismatch");
    static_assert(offsetof(FollowCamera, m_lastTargetPos) == 0x178, "FollowCamera::m_lastTargetPos offset mismatch");
    static_assert(offsetof(FollowCamera, m_field184) == 0x184, "FollowCamera::m_field184 offset mismatch");
    static_assert(offsetof(FollowCamera, m_followMode) == 0x188, "FollowCamera::m_followMode offset mismatch");
    static_assert(offsetof(FollowCamera, m_field18c) == 0x18c, "FollowCamera::m_field18c offset mismatch");
    static_assert(offsetof(FollowCamera, m_climbingMode) == 0x190, "FollowCamera::m_climbingMode offset mismatch");
    static_assert(offsetof(FollowCamera, m_field191) == 0x191, "FollowCamera::m_field191 offset mismatch");
}

// Binary VA: 0xbfc900
FollowCamera::FollowCamera(Character *target, Camera::LookAt *lookAt)
    : Camera(lookAt)
    , m_smoothPos{}
    , m_smoothLookAt{}
    , m_smoothOffset{}
    , m_smoothLookAtOffset{}
    , m_needsSnap(true)
    , m_smoothLockSpeed{}
    , m_smoothLockBlend{}
    , m_yawAngle(0.0f)
    , m_pendingInit(false)
    , m_lastTargetPos{ 0.0f, 0.0f, 0.0f }
    , m_field184(0.0f)
    , m_followMode(FOLLOW_EXTERIOR)
    , m_field18c(0)
    , m_climbingMode(false)
    , m_field191(false)
{
    _init(reinterpret_cast<LevelObject *>(target), CAM_DIR_DEFAULT, true);
    m_isActive = false;
}

// Binary VA: 0xbfa870 (D1) / 0xbfb040 (D0)
FollowCamera::~FollowCamera()
{
}

// Binary VA: 0xbfa690
void FollowCamera::setPosition(const G4Vec3f &pos)
{
    m_smoothPos.current = pos;
    m_smoothPos.start = pos;
    m_smoothPos.target = pos;
    m_smoothPos.velocity = { 0.0f, 0.0f, 0.0f };
    m_smoothPos.timeRemaining = 0.0f;
    m_smoothPos.duration = 0.0f;
    m_position = pos;
}

// Binary VA: 0xbfa660
G4Vec3f FollowCamera::getLookAt() const
{
    return m_smoothLookAt.current;
}

// Binary VA: 0xbfc8c0
void FollowCamera::init(LevelObject *target, int dir, bool snap)
{
    _init(target, static_cast<eCamDirection>(dir), snap);
    m_isActive = false;
}

// Binary VA: 0xbfede0
void FollowCamera::update(float dt)
{
    reinterpret_cast<int32_t (*)(int32_t, int32_t)>(&g4r_bfede0)(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int32_t>(COERCE_UNSIGNED_INT(dt)));
}

// Binary VA: 0xbfa820
void FollowCamera::enter()
{
    LevelObject *target = getTarget();
    if (target != nullptr)
        *(reinterpret_cast<uint8_t *>(target) + 1971) = 1;
    m_isActive = true;
}

// Binary VA: 0xbfa8a0
void FollowCamera::resetLock(bool smooth)
{
    if (smooth && m_smoothLockBlend.current > 0.0f)
    {
        m_smoothLockSpeed.current = 0.275f;
        m_smoothLockSpeed.start = 0.275f;
        m_smoothLockSpeed.target = 0.275f;
        m_smoothLockSpeed.timeRemaining = 0.0f;
        m_smoothLockSpeed.duration = 0.0f;
    }
    else
    {
        m_smoothLockBlend.current = 0.0f;
        m_smoothLockBlend.start = 0.0f;
        m_smoothLockBlend.target = 0.0f;
        m_smoothLockBlend.timeRemaining = 0.0f;
        m_smoothLockBlend.duration = 0.0f;
    }
}

// Binary VA: 0xbfb320
bool FollowCamera::hasCollisions() const
{
    LevelObject *target = getTarget();
    if (target != nullptr)
    {
        uint8_t *targetBytes = reinterpret_cast<uint8_t *>(target);
        uint32_t namePtr = *reinterpret_cast<uint32_t *>(targetBytes + 408); // G4_PTR32
        if (*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(namePtr) - 12u) != 0) // G4_PTR32
        {
            uint32_t subObj = *reinterpret_cast<uint32_t *>(targetBytes + 404); // G4_PTR32
            if (subObj != 0 && (G4_VCALL<int>(subObj, 32) & 2) != 0)
                return *reinterpret_cast<uint32_t *>(targetBytes + 2180) != 2;
        }
    }
    return true;
}

// Binary VA: 0xbfa7f0
const char *FollowCamera::getCameraPreset() const
{
    const char *preset = m_cameraPreset.data;
    if (*(reinterpret_cast<const uint32_t *>(preset) - 3) == 0)
        return (m_followMode != FOLLOW_EXTERIOR) ? "FollowCameraInterior" : "FollowCameraExterior";
    return preset;
}

// Binary VA: 0xbfef40
void FollowCamera::setCameraPreset(const G4CowStringSlot &preset)
{
    Camera::setCameraPreset(preset);
    setGlobals(m_followMode);
}

// Binary VA: 0xbfa720
void FollowCamera::setPosition(const G4Vec3f &pos, int timeMs)
{
    float duration = static_cast<float>(timeMs);
    if (duration == 0.0f)
        m_smoothPos.current = pos;

    G4Vec3f cur = m_smoothPos.current;
    m_smoothPos.start = cur;
    m_smoothPos.target = pos;
    m_smoothPos.velocity = { 0.0f, 0.0f, 0.0f };
    m_smoothPos.timeRemaining = duration;
    m_smoothPos.duration = duration;
    m_position = cur;
}

// Binary VA: 0xbfb3d0
void FollowCamera::goBehind(LevelObject *obj)
{
    if (obj == nullptr)
        return;

    G4Vec3f lookPos1 = m_lookAtObj->getPosition();

    G4Vec3f objPos = { 0.0f, 0.0f, 0.0f };
    (*reinterpret_cast<void (**)(G4Vec3f *, LevelObject *)>(
        *reinterpret_cast<uint32_t *>(obj) + 52u))(&objPos, obj); // G4_PTR32

    float dx = objPos.x - lookPos1.x;
    float dy = objPos.y - lookPos1.y;
    float lenSq = (dy * dy) + (dx * dx);
    if (lenSq != 0.0f)
    {
        float invLen = 1.0f / std::sqrt(lenSq);
        float refined = ((lenSq * invLen * invLen) - 3.0f) * (invLen * -0.5f);
        dx *= refined;
        dy *= refined;
    }

    float horizDist = static_cast<float>(
        std::sqrt(static_cast<double>(m_distance) * m_distance - static_cast<double>(m_height) * m_height));
    G4Vec3f lookPos2 = m_lookAtObj->getPosition();

    G4Vec3f newPos = {
        lookPos2.x - (horizDist * dx),
        lookPos2.y - (horizDist * dy),
        lookPos2.z + m_height
    };
    setPosition(newPos);
}

// Binary VA: 0xbfb650
void FollowCamera::setClimbingMode(bool climbing)
{
    if (m_climbingMode != climbing)
        m_climbingMode = climbing;
}

// Binary VA: 0xbfbb80
void FollowCamera::setGlobals(eFollowMode mode)
{
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_bfbb80)(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<uint32_t>(mode));
}

// Binary VA: 0xbfbeb0
void FollowCamera::_init(LevelObject *target, eCamDirection dir, bool snap)
{
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_bfbeb0)(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(target)), // G4_PTR32
        static_cast<uint32_t>(dir),
        static_cast<uint32_t>(snap ? 1 : 0));
}

// Binary VA: 0xbfc860
void FollowCamera::setFollowMode(eFollowMode mode)
{
    m_followMode = mode;
    _init(getTarget(), CAM_DIR_DEFAULT, true);
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_206B388, _ZTV12FollowCamera, 8); // [ZTV] 0x206b388
// Bound 1 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
