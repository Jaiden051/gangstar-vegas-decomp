#include "Core/Utils/DecompTypes.h"
#include "Game/Camera/CameraManager.h"
#include "Game/Camera/CinematicAndSceneCamera.h"

extern "C" {
void   g4r_96cc40(int32_t g4p_arg0);
float *g4r_9a5c10(float *g4p_arg0, uint32_t *g4p_a1);
void   g4r_98b220(int32_t g4p_a1, float g4p_a2);
}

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

// [6] Binary VA: 0x96cc40 (g4r-backed)
void CinematicCamera::update(float /*dt*/)
{
    g4r_96cc40(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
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
    g4r_9a5c10(reinterpret_cast<float *>(this), nullptr);

    auto *lookAt = reinterpret_cast<Camera::LookAt *>(static_cast<uintptr_t>(sub_4EBBF0(0x10u, 1))); // G4_PTR32
    auto *lookAtNode = reinterpret_cast<glitch::scene::CEmptySceneNode::Self *>(
        static_cast<uintptr_t>(sub_4EBBF0(0x128u, 1))); // G4_PTR32
    glitch::scene::CEmptySceneNode::Construct(lookAtNode, 0);
    lookAt->m_object = reinterpret_cast<LevelObject *>(lookAtNode);
    if (lookAtNode != nullptr)
    {
        __sync_add_and_fetch(
            reinterpret_cast<volatile int32_t *>(
                reinterpret_cast<char *>(lookAtNode) + *reinterpret_cast<uint32_t *>(*reinterpret_cast<uint32_t *>(lookAtNode) - 16) + 4),
            1u);
    }
    lookAt->m_offset = { 0.0f, 0.0f, 0.0f };
    m_lookAtObj = lookAt;

    auto *camNode = reinterpret_cast<glitch::scene::CEmptySceneNode::Self *>(
        static_cast<uintptr_t>(sub_4EBBF0(0x128u, 1))); // G4_PTR32
    glitch::scene::CEmptySceneNode::Construct(camNode, 0);
    void *newNode = nullptr;
    if (camNode != nullptr)
    {
        __sync_add_and_fetch(
            reinterpret_cast<volatile int32_t *>(
                reinterpret_cast<char *>(camNode) + *reinterpret_cast<uint32_t *>(*reinterpret_cast<uint32_t *>(camNode) - 16) + 4),
            1u);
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
        sub_9CE430(static_cast<int>(reinterpret_cast<uintptr_t>(mgr))); // G4_PTR32

    if (m_lookAtObj != nullptr)
    {
        sub_5EDFE0(reinterpret_cast<uint32_t **>(m_lookAtObj));
        opDelete(m_lookAtObj);
    }
    m_lookAtObj = nullptr;
    sub_5EDFE0(reinterpret_cast<uint32_t **>(&m_cameraSceneNode));
    // Base ~RioTransformation() and ~Camera() run automatically.
}

// [5] Binary VA: 0x9a5c10 (g4r-backed)
void SceneCamera::init(LevelObject *target, int /*dir*/, bool /*snap*/)
{
    g4r_9a5c10(reinterpret_cast<float *>(this), reinterpret_cast<uint32_t *>(target));
}

// [6] Binary VA: 0x98b220 (g4r-backed)
void SceneCamera::update(float dt)
{
    g4r_98b220(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), dt); // G4_PTR32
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
    const int rioAddr = static_cast<int>(reinterpret_cast<uintptr_t>(rio)); // G4_PTR32
    LevelObject::DeclareProperties();

    char allocTmp[8];
    auto addFloatProp = [&](const char *name, uint32_t offset, int tmpIdx) {
        uint32_t *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x10u))); // G4_PTR32
        prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8)); // G4_PTR32
        const char *label = rio->m_alwaysNeedSymbols ? name : "NonEmptyString";
        g4_std::string::construct_from_cstr(
            static_cast<int>(reinterpret_cast<uintptr_t>(prop + 2)),
            const_cast<char *>(label),
            static_cast<int>(reinterpret_cast<uintptr_t>(&allocTmp[tmpIdx]))); // G4_PTR32
        prop[1] = offset;
        prop[3] = 0;
        prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A308)); // G4_PTR32
        sub_A7A910(rioAddr, const_cast<char *>(name), prop);
    };

    // "targetPosition" (Vector3f, offset 488 relative to RioTransformation)
    {
        uint32_t *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x18u))); // G4_PTR32
        prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8)); // G4_PTR32
        const char *label = rio->m_alwaysNeedSymbols ? "targetPosition" : "NonEmptyString";
        g4_std::string::construct_from_cstr(
            static_cast<int>(reinterpret_cast<uintptr_t>(prop + 2)),
            const_cast<char *>(label),
            static_cast<int>(reinterpret_cast<uintptr_t>(&allocTmp[0]))); // G4_PTR32
        prop[1] = 488u;
        prop[3] = 0;
        prop[4] = 0;
        prop[5] = 0;
        prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204B1E8)); // G4_PTR32
        sub_A7A910(rioAddr, "targetPosition", prop);
    }

    addFloatProp("fov", 524u, 1);
    addFloatProp("minVerticalAngle", 552u, 2);
    addFloatProp("maxVerticalAngle", 556u, 3);
    addFloatProp("minHorizontalAngle", 560u, 4);
    addFloatProp("maxHorinzontalAngle", 564u, 5); // original typo preserved verbatim

    // "hasCollision" (bool, offset 604 relative to RioTransformation)
    {
        uint32_t *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x10u))); // G4_PTR32
        prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8)); // G4_PTR32
        const char *label = rio->m_alwaysNeedSymbols ? "hasCollision" : "NonEmptyString";
        g4_std::string::construct_from_cstr(
            static_cast<int>(reinterpret_cast<uintptr_t>(prop + 2)),
            const_cast<char *>(label),
            static_cast<int>(reinterpret_cast<uintptr_t>(&allocTmp[6]))); // G4_PTR32
        prop[1] = 604u;
        *reinterpret_cast<uint8_t *>(prop + 3) = 0;
        prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A448)); // G4_PTR32
        sub_A7A910(rioAddr, "hasCollision", prop);
    }
}

// [25] Binary VA: 0x965af0 (-100[1] thunk 0x965ae0)
void SceneCamera::PostLoadProperties()
{
    LevelObject::PostLoadProperties();
    RioTransformation *rio = static_cast<RioTransformation *>(this);
    G4Vec3f pos;
    (*reinterpret_cast<void (**)(G4Vec3f *, RioTransformation *)>(*reinterpret_cast<uint32_t *>(rio) + 52u))(&pos, rio); // G4_PTR32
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
