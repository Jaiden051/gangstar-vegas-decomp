#include "Core/Utils/DecompTypes.h"
#include "GlitchSceneLegacyDecls.h"
#include "Game/Camera/FollowCamera.h"
#include "Game/Camera/Camera.h"

#include <cstring>
#include <new>

namespace {

constexpr float kAngleDeltaScale = 100.0f;

inline float ReadCameraSetting(size_t offsetBytes)
{
    return *reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20DA1B0) + offsetBytes);
}

inline const int32_t *GetViewportRect()
{
    const uintptr_t app = static_cast<uintptr_t>(static_cast<uint32_t>(sub_B97E20()));
    const auto *const *viewportHolder = *reinterpret_cast<const int32_t *const *const *>(app + 300u);
    return *viewportHolder;
}

} // namespace

void Camera::VerifyLayout()
{
    static_assert(sizeof(G4Vec3f) == 12, "G4Vec3f size mismatch");
    static_assert(sizeof(G4CowStringSlot) == 4, "G4CowStringSlot size mismatch");
    static_assert(sizeof(G4Handle<LevelObject>) == 4, "G4Handle size mismatch");
    static_assert(sizeof(Camera::LookAt) == 0x10, "Camera::LookAt size mismatch");
    static_assert(offsetof(Camera::LookAt, m_object) == 0x00, "Camera::LookAt::m_object offset mismatch");
    static_assert(offsetof(Camera::LookAt, m_offset) == 0x04, "Camera::LookAt::m_offset offset mismatch");

    static_assert(sizeof(Camera) == 0x64, "Camera size mismatch");
    static_assert(offsetof(Camera, m_angleDeltaX) == 0x04, "Camera::m_angleDeltaX offset mismatch");
    static_assert(offsetof(Camera, m_angleDeltaY) == 0x08, "Camera::m_angleDeltaY offset mismatch");
    static_assert(offsetof(Camera, m_target) == 0x0c, "Camera::m_target offset mismatch");
    static_assert(offsetof(Camera, m_position) == 0x10, "Camera::m_position offset mismatch");
    static_assert(offsetof(Camera, m_lookAt) == 0x1c, "Camera::m_lookAt offset mismatch");
    static_assert(offsetof(Camera, m_cameraOffset) == 0x28, "Camera::m_cameraOffset offset mismatch");
    static_assert(offsetof(Camera, m_isActive) == 0x34, "Camera::m_isActive offset mismatch");
    static_assert(offsetof(Camera, m_unzoomedDistance) == 0x38, "Camera::m_unzoomedDistance offset mismatch");
    static_assert(offsetof(Camera, m_isZoomed) == 0x3c, "Camera::m_isZoomed offset mismatch");
    static_assert(offsetof(Camera, m_distance) == 0x40, "Camera::m_distance offset mismatch");
    static_assert(offsetof(Camera, m_height) == 0x44, "Camera::m_height offset mismatch");
    static_assert(offsetof(Camera, m_lookAtOffsetX) == 0x48, "Camera::m_lookAtOffsetX offset mismatch");
    static_assert(offsetof(Camera, m_lookAtOffsetY) == 0x4c, "Camera::m_lookAtOffsetY offset mismatch");
    static_assert(offsetof(Camera, m_lookAtHeight) == 0x50, "Camera::m_lookAtHeight offset mismatch");
    static_assert(offsetof(Camera, m_lookAtHeightOffset) == 0x54, "Camera::m_lookAtHeightOffset offset mismatch");
    static_assert(offsetof(Camera, m_field58) == 0x58, "Camera::m_field58 offset mismatch");
    static_assert(offsetof(Camera, m_lookAtObj) == 0x5c, "Camera::m_lookAtObj offset mismatch");
    static_assert(offsetof(Camera, m_cameraPreset) == 0x60, "Camera::m_cameraPreset offset mismatch");
}

// ============================================================================
// Camera::LookAt
// ============================================================================

// Binary VA: 0xbfee60
G4Vec3f Camera::LookAt::getPosition() const
{
    G4Vec3f out = { 0.0f, 0.0f, 0.0f };
    if (m_object == nullptr)
        return out;

    uint8_t *objBytes = reinterpret_cast<uint8_t *>(m_object);
    float baseX = 0.0f;
    float baseY = 0.0f;
    float baseZ = 0.0f;
    if ((objBytes[245] & 8u) != 0)
    {
        const float *bbox = G4_VCALL<const float *>(m_object, 64);
        baseX = (bbox[3] + bbox[0]) * 0.5f;
        baseY = (bbox[4] + bbox[1]) * 0.5f;
        baseZ = (bbox[5] + bbox[2]) * 0.5f;
    }
    else
    {
        const float *mat = G4_VCALL<const float *>(m_object, 72);
        baseX = mat[12];
        baseY = mat[13];
        baseZ = mat[14];
    }

    out.x = baseX + m_offset.x;
    out.y = baseY + m_offset.y;
    out.z = baseZ + m_offset.z;
    return out;
}

// ============================================================================
// Camera
// ============================================================================

// Binary VA: 0x9a59e0
Camera::Camera(LookAt *lookAt)
    : m_angleDeltaX(0.0f)
    , m_angleDeltaY(0.0f)
    , m_target{ nullptr }
    , m_position{ 0.0f, 0.0f, 0.0f }
    , m_lookAt{ 0.0f, 0.0f, 0.0f }
    , m_cameraOffset{ 0.0f, 0.0f, 0.0f }
    , m_isActive(false)
    , m_unzoomedDistance(0.0f)
    , m_isZoomed(false)
    , m_distance(0.0f)
    , m_height(0.0f)
    , m_lookAtOffsetX(0.0f)
    , m_lookAtOffsetY(0.0f)
    , m_lookAtHeight(0.0f)
    , m_lookAtHeightOffset(0.0f)
    , m_field58(false)
    , m_lookAtObj(lookAt)
    , m_cameraPreset{ reinterpret_cast<char *>(&dword_213B814) }
{
    sub_5F76C0(reinterpret_cast<uint32_t *>(&m_target), 0);
}

// Legacy base constructor helper for un-migrated TU17 derived camera ctors (sub_9A59E0).
void Camera::ConstructBase(Camera *self, LookAt *lookAt)
{
    *reinterpret_cast<void **>(self) = &off_2066968;
    self->m_angleDeltaX = 0.0f;
    self->m_angleDeltaY = 0.0f;
    self->m_target.ptr = nullptr;
    sub_5F76C0(reinterpret_cast<uint32_t *>(&self->m_target), 0);
    self->m_position = { 0.0f, 0.0f, 0.0f };
    self->m_lookAt = { 0.0f, 0.0f, 0.0f };
    self->m_cameraOffset = { 0.0f, 0.0f, 0.0f };
    self->m_isActive = false;
    self->m_unzoomedDistance = 0.0f;
    self->m_isZoomed = false;
    self->m_lookAtHeightOffset = 0.0f;
    self->m_field58 = false;
    self->m_lookAtObj = lookAt;
    self->m_cameraPreset.data = reinterpret_cast<char *>(&dword_213B814);
}

// Binary VA: 0x9a67d0 (D1) / 0x9a6aa0 (D0)
Camera::~Camera()
{
    g4_std::string::Destroy(&m_cameraPreset);
    sub_5F76C0(reinterpret_cast<uint32_t *>(&m_target), 0);
}

// Binary VA: 0x964d60
void Camera::setPosition(const G4Vec3f &pos)
{
    m_position = pos;
}

// Binary VA: 0x964d80
const G4Vec3f &Camera::getPosition() const
{
    return m_position;
}

// Binary VA: 0x964d90
G4Vec3f Camera::getLookAt() const
{
    return m_lookAt;
}

// Binary VA: 0xa03b20
void Camera::enter()
{
    m_isActive = true;
}

// Binary VA: 0xa03b30
void Camera::exit()
{
    m_isActive = false;
}

// Binary VA: 0x98a020
G4Vec3f Camera::getFacing() const
{
    const G4Vec3f &pos = getPosition();
    const G4Vec3f look = getLookAt();
    G4Vec3f facing = {
        look.x - pos.x,
        look.y - pos.y,
        look.z - pos.z
    };
    sub_5ED3D0(&facing.x);
    return facing;
}

// Binary VA: 0x965b70
void Camera::updateAngles(float dx, float dy)
{
    const int32_t *rectX = GetViewportRect();
    const float normalizedDx = dx / static_cast<float>(rectX[8] - rectX[6]);

    const int32_t *rectY = GetViewportRect();
    const float normalizedDy = dy / static_cast<float>(rectY[7] - rectY[5]);

    const float invertX = (ReadCameraSetting(14976u) == -1.0f) ? -1.0f : 1.0f;
    const float sensX = ReadCameraSetting(14980u);
    m_angleDeltaX = ((sensX * kAngleDeltaScale) * normalizedDx) * invertX;

    const float invertY = (ReadCameraSetting(14984u) == -1.0f) ? -1.0f : 1.0f;
    const float sensY = ReadCameraSetting(14988u);
    m_angleDeltaY = ((kAngleDeltaScale * sensY) * normalizedDy) * invertY;
}

// Binary VA: 0xa03b40
void Camera::resetAngles()
{
}

// Binary VA: 0xa03b50
void Camera::resetLock(bool /*smooth*/)
{
}

// Binary VA: 0x964db0
void Camera::zoom(float delta)
{
    float prevDist = m_distance;
    if (!m_isZoomed)
        m_unzoomedDistance = prevDist;
    float nextDist = prevDist - delta;
    m_distance = nextDist;
    if (nextDist <= 1.0f)
    {
        m_distance = 1.0f;
        nextDist = 1.0f;
    }
    m_isZoomed = true;
    m_height = (nextDist / prevDist) * m_height;
}

// Binary VA: 0x964e10
void Camera::resetZoom()
{
    if (m_isZoomed)
    {
        float prevDist = m_distance;
        float restoredDist = m_unzoomedDistance;
        m_distance = restoredDist;
        m_height = (restoredDist / prevDist) * m_height;
    }
    m_isZoomed = false;
}

// Binary VA: 0xa03b60
void Camera::lookAt(LevelObject * /*obj*/)
{
}

// Binary VA: 0xa03b70
void Camera::onShoot()
{
}

// Binary VA: 0xa03b80
bool Camera::HasCollisionsDefault()
{
    return true;
}

bool Camera::hasCollisions() const
{
    return HasCollisionsDefault();
}

// Binary VA: 0xa03b90
const char *Camera::getCameraPreset() const
{
    return m_cameraPreset.data;
}

// Binary VA: 0xa03f70
void Camera::setCameraPreset(const G4CowStringSlot &preset)
{
    g4_std::string::assign_str(
        reinterpret_cast<size_t **>(&m_cameraPreset),
        reinterpret_cast<size_t **>(const_cast<G4CowStringSlot *>(&preset)));
}

// Binary VA: 0xa03ba0
void Camera::setLookAtHeightOffset(float offset)
{
    m_lookAtHeightOffset = offset;
}

// Binary VA: 0xa03bb0
double Camera::getLookAtHeightOffset() const
{
    return static_cast<double>(m_lookAtHeightOffset);
}

// Binary VA: 0xa03bc0
double Camera::getLookAtHeight() const
{
    return static_cast<double>(m_lookAtHeightOffset + m_lookAtHeight);
}

// Binary VA: 0x973dd0
LevelObject *Camera::getTarget() const
{
    return m_target.ptr;
}

// Binary VA: 0x9a58f0
void Camera::setTarget(LevelObject *target)
{
    const void *handleTarget = (target != nullptr)
        ? static_cast<const void *>(reinterpret_cast<const uint8_t *>(target) + 12u)
        : nullptr;
    sub_5F76C0(reinterpret_cast<uint32_t *>(&m_target), handleTarget);
}

// Binary VA: 0x973df0
void Camera::clean()
{
}


// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2066968, _ZTV6Camera, 8); // [ZTV] 0x2066968
// Bound 1 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
