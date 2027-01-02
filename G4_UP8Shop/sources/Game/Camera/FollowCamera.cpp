#include "Core/Utils/DecompTypes.h"
#include "GlitchSceneLegacyDecls.h"
#include "Game/Camera/FollowCamera.h"

#include <cmath>
#include <cstring>
#include <new>

namespace {

constexpr float kRadToDeg = 57.2957763671875f;
constexpr double kDegToRad = 0.017453292519943295;
constexpr uint32_t kCameraPresetTableHash = 0xEE949914u; // -292251372
constexpr uint32_t kBoostHashGoldenRatio = 0x9E3779B9u;  // -1640531527
constexpr size_t kCameraPresetRowStride = 264u;

// Camera preset table entry layout in dword_20DA1B0 (stride 264 bytes).
struct FollowCameraPresetRow {
    uint8_t pad00[8];
    float lookAtOffsetX;      // +0x08
    float lookAtOffsetY;      // +0x0c
    float lookAtOffsetZ;      // +0x10
    float cameraOffsetX;      // +0x14
    float cameraOffsetY;      // +0x18
    float cameraOffsetZ;      // +0x1c
    float minPitchDeg;        // +0x20
    float maxPitchDeg;        // +0x24
    float height;             // +0x28
    float defaultDistance;    // +0x2c
    float sprintDistance;     // +0x30
    float combatDistance;     // +0x34
    float distanceBlendSpeed; // +0x38
    uint8_t pad3c[204];
};
static_assert(sizeof(FollowCameraPresetRow) == kCameraPresetRowStride, "FollowCameraPresetRow stride mismatch");

// Raw GNU libstdc++ RB-tree node header (color, parent, left, right, key...).
struct OuterPresetNode {
    uint32_t color;
    OuterPresetNode *parent;
    OuterPresetNode *left;
    OuterPresetNode *right;
    uint32_t tableHash;        // +0x10
    uint32_t innerCmpPad;      // +0x14
    uint32_t innerColor;       // +0x18 (inner header)
    uint32_t *innerRoot;       // +0x1c
    uint32_t *innerLeftmost;   // +0x20
    uint32_t *innerRightmost;  // +0x24
    uint32_t innerCount;       // +0x28
};
static_assert(sizeof(OuterPresetNode) == 0x2Cu, "OuterPresetNode size mismatch");

inline float InvSqrtRefined(float lenSq)
{
    const float inv = 1.0f / std::sqrt(lenSq);
    return ((lenSq * inv * inv) - 3.0f) * (inv * -0.5f);
}

inline void SetSmoothVec3Target(SmoothVec3 &sv, const G4Vec3f &target, float durationMs)
{
    if (durationMs == 0.0f)
        sv.current = target;
    sv.start = sv.current;
    sv.target = target;
    sv.velocity = { 0.0f, 0.0f, 0.0f };
    sv.timeRemaining = durationMs;
    sv.duration = durationMs;
}

inline void SnapSmoothVec3(SmoothVec3 &sv, const G4Vec3f &value)
{
    sv.current = value;
    sv.start = value;
    sv.target = value;
    sv.velocity = { 0.0f, 0.0f, 0.0f };
    sv.timeRemaining = 0.0f;
    sv.duration = 0.0f;
}

inline void SetSmoothFloatImmediate(SmoothFloat &sf, float value)
{
    sf.current = value;
    sf.start = value;
    sf.target = value;
    sf.timeRemaining = 0.0f;
    sf.duration = 0.0f;
}

inline void StepSmoothTimer(SmoothFloat &sf, float dt)
{
    sf.start = sf.current;
    float next = sf.current - dt;
    if (next < 0.0f)
        next = 0.0f;
    sf.current = next;

    const float step = sf.timeRemaining;
    if (step != 0.0f)
    {
        sf.current = next + step;
        const float rem = sf.duration;
        if ((rem >= 0.0f) == (step >= 0.0f))
        {
            sf.duration = rem - step;
        }
        else
        {
            sf.timeRemaining = 0.0f;
            sf.duration = 0.0f;
        }
    }
}

const float *GetIdentityMatrix4()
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

const float *GetTargetWorldMatrix(LevelObject *target)
{
    void *sceneNode = G4_VCALL<void *>(target, 168);
    if (sceneNode == nullptr)
        return GetIdentityMatrix4();
    return G4_VCALL<const float *>(sceneNode, 72);
}

float *GetCameraControllerFloatTable()
{
    if (byte_20D4E40 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40)) != 0)
    {
        sub_9C9CC0(&unk_20D4E60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_992750), &unk_20D4E60, &unk_20D1280);
    }
    return (byte_20D4E64 == 0) ? reinterpret_cast<float *>(&unk_20D4E60) : nullptr;
}

int *GetHudManagerSingleton()
{
    if (byte_20D4980 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980)) != 0)
    {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_835490), &dword_20D49A0, &unk_20D1280);
    }
    return (byte_20D49A8 == 0) ? reinterpret_cast<int *>(&dword_20D49A0) : nullptr;
}

void EnsureInputDeviceSingleton()
{
    if (byte_20D32F8 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D32F8)) != 0)
    {
        sub_A728F0(&byte_20D3300);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D32F8));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_545B10), &byte_20D3300, &unk_20D1280);
    }
}

bool TargetHasCharacterBit(LevelObject *target)
{
    if (target == nullptr)
        return false;
    auto *targetBytes = reinterpret_cast<const uint8_t *>(target);
    const uint32_t *nameData = *reinterpret_cast<const uint32_t *const *>(targetBytes + 408u);
    if (*(nameData - 3) == 0)
        return false;
    void *subObj = *reinterpret_cast<void *const *>(targetBytes + 404u);
    return subObj != nullptr && (G4_VCALL<int>(subObj, 32) & 2) != 0;
}

bool IsTargetSceneNodeReady(LevelObject *target)
{
    void *node = G4_VCALL<void *>(target, 168);
    if (node == nullptr)
        return false;
    return (*reinterpret_cast<const uint32_t *>(reinterpret_cast<const uint8_t *>(node) + 244u) & 0x18u) == 0x18u;
}

// Binary VA: 0xbfb2c0
void CopyMatrix4(float dst[16], const float src[16])
{
    std::memcpy(dst, src, 16u * sizeof(float));
}

// Binary VA: 0xbfb080
void EraseInnerPresetTree(uint32_t *node)
{
    while (node != nullptr)
    {
        EraseInnerPresetTree(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node[3])));
        auto *left = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node[2]));
        opDelete(node);
        node = left;
    }
}

// Binary VA: 0xbfb670
OuterPresetNode *InsertOuterPresetNode(OuterPresetNode *insertLeftHint, OuterPresetNode *parent, const int32_t *valuePair)
{
    auto *header = reinterpret_cast<OuterPresetNode *>(&dword_20D7CDC);
    bool insertLeft = true;
    if (insertLeftHint == nullptr && parent != header)
        insertLeft = static_cast<uint32_t>(valuePair[0]) < parent->tableHash;

    auto *node = reinterpret_cast<OuterPresetNode *>(opNew(sizeof(OuterPresetNode)));
    if (node != nullptr)
    {
        node->tableHash = static_cast<uint32_t>(valuePair[0]);
        node->innerColor = 0;
        node->innerRoot = nullptr;
        node->innerLeftmost = reinterpret_cast<uint32_t *>(&node->innerColor);
        node->innerRightmost = reinterpret_cast<uint32_t *>(&node->innerColor);
        node->innerCount = 0;

        auto *srcRoot = reinterpret_cast<int *>(static_cast<uintptr_t>(valuePair[3]));
        if (srcRoot != nullptr)
        {
            uint32_t *copiedRoot = g4_std::Rb_tree_unsigned_int_pair_unsign_cdf969::M_copy(
                static_cast<int>(reinterpret_cast<uintptr_t>(&node->innerCmpPad)),
                srcRoot,
                static_cast<int>(reinterpret_cast<uintptr_t>(&node->innerColor)));
            node->innerRoot = copiedRoot;

            uint32_t *leftmost = copiedRoot;
            while (leftmost[2] != 0)
                leftmost = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(leftmost[2]));
            node->innerLeftmost = leftmost;

            uint32_t *rightmost = copiedRoot;
            while (rightmost[3] != 0)
                rightmost = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(rightmost[3]));
            node->innerRightmost = rightmost;
            node->innerCount = static_cast<uint32_t>(valuePair[6]);
        }
    }

    sub_1904970(insertLeft ? 1 : 0, node, parent, &dword_20D7CDC);
    ++dword_20D7CEC;
    return node;
}

// Binary VA: 0xbfb790
OuterPresetNode *InsertUniqueOuterPresetNode(const int32_t *valuePair)
{
    auto *header = reinterpret_cast<OuterPresetNode *>(&dword_20D7CDC);
    auto *cur = reinterpret_cast<OuterPresetNode *>(static_cast<uintptr_t>(dword_20D7CE0));
    OuterPresetNode *parent = header;
    bool wentLeft = true;
    const uint32_t key = static_cast<uint32_t>(valuePair[0]);

    while (cur != nullptr)
    {
        parent = cur;
        wentLeft = key < cur->tableHash;
        cur = wentLeft ? cur->left : cur->right;
    }

    OuterPresetNode *checkNode = parent;
    if (wentLeft)
    {
        if (parent == reinterpret_cast<OuterPresetNode *>(static_cast<uintptr_t>(dword_20D7CE4)))
            return InsertOuterPresetNode(nullptr, parent, valuePair);
        checkNode = reinterpret_cast<OuterPresetNode *>(static_cast<uintptr_t>(sub_19048F0(parent)));
    }

    if (checkNode->tableHash < key)
        return InsertOuterPresetNode(nullptr, parent, valuePair);
    return checkNode;
}

// Binary VA: 0xbfb870
int LookupCameraPresetIndex(const char *presetName)
{
    auto *header = reinterpret_cast<OuterPresetNode *>(&dword_20D7CDC);
    OuterPresetNode *outerNode = header;
    auto *cur = reinterpret_cast<OuterPresetNode *>(static_cast<uintptr_t>(dword_20D7CE0));
    while (cur != nullptr)
    {
        if (cur->tableHash >= kCameraPresetTableHash)
        {
            outerNode = cur;
            cur = cur->left;
        }
        else
        {
            cur = cur->right;
        }
    }

    if (outerNode == header || outerNode->tableHash > kCameraPresetTableHash)
    {
        // Insert an empty inner preset map entry for kCameraPresetTableHash (0xEE949914).
        int32_t emptyValuePair[7] = {};
        emptyValuePair[0] = static_cast<int32_t>(kCameraPresetTableHash);
        emptyValuePair[2] = 0;
        emptyValuePair[3] = 0;
        emptyValuePair[4] = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&emptyValuePair[2]));
        emptyValuePair[5] = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&emptyValuePair[2]));
        emptyValuePair[6] = 0;

        if (outerNode == header)
        {
            auto *rightmost = reinterpret_cast<OuterPresetNode *>(static_cast<uintptr_t>(dword_20D7CE8));
            if (dword_20D7CEC != 0 && rightmost->tableHash < kCameraPresetTableHash)
                outerNode = InsertOuterPresetNode(nullptr, rightmost, emptyValuePair);
            else
                outerNode = InsertUniqueOuterPresetNode(emptyValuePair);
        }
        else if (outerNode == reinterpret_cast<OuterPresetNode *>(static_cast<uintptr_t>(dword_20D7CE4)))
        {
            outerNode = InsertOuterPresetNode(outerNode, outerNode, emptyValuePair);
        }
        else
        {
            auto *prev = reinterpret_cast<OuterPresetNode *>(static_cast<uintptr_t>(sub_1904940(outerNode)));
            if (prev->tableHash < kCameraPresetTableHash)
            {
                if (prev->right == nullptr)
                    outerNode = InsertOuterPresetNode(nullptr, prev, emptyValuePair);
                else
                    outerNode = InsertOuterPresetNode(outerNode, outerNode, emptyValuePair);
            }
            else
            {
                outerNode = InsertUniqueOuterPresetNode(emptyValuePair);
            }
        }
        EraseInnerPresetTree(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(emptyValuePair[3])));
    }

    // Compute boost::hash_range on presetName preserving x86 -fsigned-char movsx byte reads.
    uint32_t nameHash = 0;
    const size_t nameLen = std::strlen(presetName);
    for (size_t i = 0; i < nameLen; ++i)
    {
        const int32_t signedCh = static_cast<int32_t>(static_cast<signed char>(presetName[i]));
        nameHash ^= (nameHash << 6) + (nameHash >> 2) + kBoostHashGoldenRatio + static_cast<uint32_t>(signedCh);
    }

    auto *innerHeader = reinterpret_cast<uint32_t *>(&outerNode->innerColor);
    auto *innerCur = outerNode->innerRoot;
    uint32_t *found = innerHeader;
    while (innerCur != nullptr)
    {
        if (innerCur[4] >= nameHash)
        {
            found = innerCur;
            innerCur = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(innerCur[2]));
        }
        else
        {
            innerCur = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(innerCur[3]));
        }
    }

    if (found != innerHeader && nameHash >= found[4])
        return static_cast<int>(found[5]);
    return -1;
}

inline const FollowCameraPresetRow &GetCameraPresetRow(const char *presetName)
{
    const int idx = LookupCameraPresetIndex(presetName);
    const auto *base = reinterpret_cast<const FollowCameraPresetRow *>(static_cast<uintptr_t>(dword_20DA1B0));
    return base[idx];
}

} // namespace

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
    SnapSmoothVec3(m_smoothPos, pos);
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

// Binary VA: 0xbfede0 (entry) / 0xbfcb10 (inlined update implementation)
void FollowCamera::update(float dt)
{
    LevelObject *target = getTarget();
    if (!TargetHasCharacterBit(target))
        return;

    auto *targetBytes = reinterpret_cast<uint8_t *>(target);
    const int targetInt = static_cast<int>(reinterpret_cast<uintptr_t>(target));

    StepSmoothTimer(m_smoothLockSpeed, dt);
    StepSmoothTimer(m_smoothLockBlend, dt);

    const float dtMs = 1000.0f * dt;
    sub_522F70(static_cast<int>(reinterpret_cast<uintptr_t>(&m_smoothLookAt)), dtMs, 0, 0, 0);
    sub_522F70(static_cast<int>(reinterpret_cast<uintptr_t>(&m_smoothOffset)), dtMs, 0, 0, 0);
    m_cameraOffset = m_smoothOffset.current;

    sub_522F70(static_cast<int>(reinterpret_cast<uintptr_t>(&m_smoothLookAtOffset)), dtMs, 0, 0, 0);
    m_lookAtOffsetX = m_smoothLookAtOffset.current.x;
    m_lookAtOffsetY = m_smoothLookAtOffset.current.y;

    if (getTarget() != nullptr)
    {
        const int playerInt = sub_8F0680();
        if (playerInt == static_cast<int>(reinterpret_cast<uintptr_t>(getTarget()))
            && reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(playerInt))[3202] == 0)
        {
            m_lookAtHeight = m_smoothLookAtOffset.current.z;
            m_lookAtHeightOffset = 0.0f;
        }
    }

    if (TargetHasCharacterBit(getTarget()))
    {
        auto *sub4880 = *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(getTarget()) + 4880u);
        if (sub4880 != nullptr && G4_VCALL<uint8_t>(sub4880, 24) != 0)
            setLookAtHeightOffset(-100.0f);
    }

    if (m_smoothPos.timeRemaining != 0.0f)
    {
        G4Vec3f upAxis = { 0.0f, 0.0f, 1.0f };
        G4Vec3f center = m_smoothLookAt.current;
        if (targetBytes == nullptr || static_cast<uint8_t>(sub_9878E0(targetInt)) != 0)
        {
            G4Vec3f aimDir = {};
            sub_8E9360(static_cast<int>(reinterpret_cast<uintptr_t>(&aimDir)), targetInt, 0);
            G4Vec3f frontAxis = { -aimDir.x, -aimDir.y, -aimDir.z };
            G4Vec3f rightAxis = {
                (frontAxis.z * upAxis.y) - (frontAxis.y * upAxis.z),
                (upAxis.z * frontAxis.x) - (frontAxis.z * upAxis.x),
                (frontAxis.y * upAxis.x) - (frontAxis.x * upAxis.y)
            };
            sub_522460(
                static_cast<int>(reinterpret_cast<uintptr_t>(&m_smoothPos)),
                dtMs, &center.x, &upAxis.x, &frontAxis.x, &rightAxis.x);
        }
        else
        {
            LevelObject *curTarget = getTarget();
            const G4Vec3f rightVec = G4_VCALL<G4Vec3f>(curTarget, 292);
            G4Vec3f negRight = { -rightVec.x, -rightVec.y, -rightVec.z };
            G4Vec3f frontVec = G4_VCALL<G4Vec3f>(getTarget(), 296);
            sub_522460(
                static_cast<int>(reinterpret_cast<uintptr_t>(&m_smoothPos)),
                dtMs, &center.x, &upAxis.x, &frontVec.x, &negRight.x);
        }
    }

    m_position = m_smoothPos.current;

    if (getTarget() != nullptr && !IsTargetSceneNodeReady(getTarget()))
    {
        m_pendingInit = true;
        return;
    }

    if (m_pendingInit)
    {
        _init(getTarget(), CAM_DIR_DEFAULT, true);
        m_pendingInit = false;
    }

    if (getTarget() == nullptr)
        return;

    if (!m_isActive && !IsTargetSceneNodeReady(getTarget()))
    {
        float *camCtrl = GetCameraControllerFloatTable();
        if (camCtrl[35] >= 0.25f)
            G4_VCALL<void>(getTarget(), 112, 0);
    }

    // Update look-at scene node relative transform from current look-at offsets and height.
    float relTransform[16] = {};
    relTransform[0] = 1.0f;
    relTransform[5] = 1.0f;
    relTransform[10] = 1.0f;
    relTransform[15] = 1.0f;
    relTransform[12] = m_lookAtOffsetX;
    relTransform[13] = -m_lookAtOffsetY;
    relTransform[14] = static_cast<float>(getLookAtHeight());
    if (GetTargetWorldMatrix(getTarget())[10] < 0.0f)
        relTransform[14] = -relTransform[14];

    glitch::scene::ISceneNode::setRelativeTransformation(
        reinterpret_cast<glitch::scene::ISceneNode::Self *>(m_lookAtObj->m_object),
        reinterpret_cast<const glitch::core::CMatrix4<float> *>(relTransform));
    glitch::scene::ISceneNode::updateAbsolutePosition(
        reinterpret_cast<glitch::scene::ISceneNode::Self *>(G4_VCALL<void *>(getTarget(), 168)),
        true);

    const bool autoFollowAllowed =
        targetBytes == nullptr
        || ((static_cast<uint8_t>(sub_987EE0(reinterpret_cast<uint32_t *>(targetBytes))) == 0
             || m_smoothLockBlend.current > 0.0f
             || m_smoothLockSpeed.current > 0.0f
             || targetBytes[3904] != 0
             || targetBytes[1064] != 0
             || targetBytes[4879] == 0)
            && (static_cast<uint8_t>(sub_9878E0(targetInt)) == 0
                || targetBytes[3904] != 0
                || m_smoothLockBlend.current > 0.0f));

    bool useAutoFollow = false;
    if (autoFollowAllowed)
    {
        const int *hudMgr = GetHudManagerSingleton();
        const uint32_t hudSub = static_cast<uint32_t>(hudMgr[10]);
        const uint32_t slotTable = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(hudSub) + 140u);
        const uint32_t slotIdx = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(hudSub) + 144u);
        const bool touchRotating = (slotIdx <= 3u)
            && (*reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(slotTable) + 32u * slotIdx + 1u) != 0);
        if (!touchRotating)
        {
            EnsureInputDeviceSingleton();
            if (byte_20D3390 == 0)
                useAutoFollow = true;
        }
    }

    if (useAutoFollow)
    {
        const float prevLockBlend = m_smoothLockBlend.current;
        const float *lookMat = G4_VCALL<const float *>(m_lookAtObj->m_object, 72);
        G4Vec3f followDir = { lookMat[4], lookMat[5], lookMat[6] };

        bool useFreeOrbit = true;
        float lockDurationSec = m_smoothLockSpeed.current;

        if (targetBytes != nullptr)
        {
            if (static_cast<uint8_t>(sub_9878E0(targetInt)) != 0)
                sub_8E9360(static_cast<int>(reinterpret_cast<uintptr_t>(&followDir)), targetInt, 0);

            auto *combatTarget = *reinterpret_cast<LevelObject **>(targetBytes + 574u * 4u);
            if (combatTarget != nullptr && targetBytes[2408] != 0 && !sub_988110(targetBytes))
            {
                G4Vec3f enemyPos = G4_VCALL<G4Vec3f>(combatTarget, 52);
                G4Vec3f screenFocusPos = { enemyPos.x, enemyPos.y, enemyPos.z + 120.0f };
                const G4Vec3f lookPos = m_lookAtObj->getPosition();
                const G4Vec3f enemyPos2 = G4_VCALL<G4Vec3f>(combatTarget, 52);

                float screenProj[4] = {};
                sub_808700(screenProj, &screenFocusPos.x, 1);

                useFreeOrbit = (prevLockBlend <= 0.0f);
                if (targetBytes[3904] != 0 || targetBytes[1064] != 0)
                {
                    const bool targetNearEdge = combatTarget != nullptr
                        && (screenProj[0] > 0.85f || screenProj[0] < -0.85f
                            || screenProj[1] > 0.85f || screenProj[1] < -0.85f);
                    if (targetNearEdge)
                    {
                        SetSmoothFloatImmediate(m_smoothLockSpeed, 0.275f);
                        lockDurationSec = 0.275f;
                        SetSmoothFloatImmediate(m_smoothLockBlend, 6.0f);
                        useFreeOrbit = false;
                    }
                    else
                    {
                        lockDurationSec = m_smoothLockSpeed.current;
                        if (lockDurationSec > 0.0f || m_smoothLockBlend.current > 0.0f)
                        {
                            SetSmoothFloatImmediate(m_smoothLockBlend, 6.0f);
                            useFreeOrbit = false;
                        }
                    }
                }
                else
                {
                    lockDurationSec = m_smoothLockSpeed.current;
                }

                float dz = 0.0f;
                float dzSq = 0.0f;
                if (std::fabs(enemyPos2.z - lookPos.z) >= 200.0f)
                {
                    dz = lookPos.z - enemyPos2.z;
                    dzSq = dz * dz;
                }

                const float dx = lookPos.x - enemyPos2.x;
                const float dy = lookPos.y - enemyPos2.y;
                if ((dy * dy + dx * dx + dzSq) <= 100.0f)
                {
                    SetSmoothFloatImmediate(m_smoothLockBlend, 0.0f);
                    useFreeOrbit = true;
                }
                else
                {
                    followDir = { dx, dy, dz };
                }
            }
            else
            {
                SetSmoothFloatImmediate(m_smoothLockBlend, 0.0f);
                useFreeOrbit = true;
                lockDurationSec = m_smoothLockSpeed.current;
            }
        }
        else
        {
            SetSmoothFloatImmediate(m_smoothLockBlend, 0.0f);
            useFreeOrbit = true;
            lockDurationSec = m_smoothLockSpeed.current;
        }

        const G4Vec3f lookPos = m_lookAtObj->getPosition();
        SetSmoothVec3Target(m_smoothLookAt, lookPos, 1000.0f * lockDurationSec);

        if (targetBytes != nullptr && useFreeOrbit)
        {
            if (static_cast<uint8_t>(sub_9878E0(targetInt)) == 0 || m_field191)
            {
                const G4Vec3f &curCamPos = getPosition();
                float dirX = curCamPos.x - m_smoothLookAt.current.x;
                float dirY = curCamPos.y - m_smoothLookAt.current.y;
                const float lenSq2d = dirX * dirX + dirY * dirY;
                if (lenSq2d != 0.0f)
                {
                    const float invLen = InvSqrtRefined(lenSq2d);
                    dirX *= invLen;
                    dirY *= invLen;
                }
                followDir = { dirX, dirY, 0.0f };

                const G4Vec3f targetFront = G4_VCALL<G4Vec3f>(target, 296);
                float backX = -targetFront.x;
                float backY = -targetFront.y;
                const float backLenSq = backX * backX + backY * backY;
                if (backLenSq != 0.0f)
                {
                    const float invLen = InvSqrtRefined(backLenSq);
                    backX *= invLen;
                    backY *= invLen;
                }

                const float targetSpeed = static_cast<float>(G4_VCALL<double>(target, 216));
                if (targetSpeed > 15.0f && !sub_9873F0(targetInt, 13) && !sub_9873F0(targetInt, 12))
                {
                    const float alpha = fminf(fmaxf(dt * 0.099999994f, 0.0f), 1.0f);
                    followDir.x += (backX - followDir.x) * alpha;
                    followDir.y += (backY - followDir.y) * alpha;
                    followDir.z -= alpha * followDir.z;
                    sub_5ED3D0(&followDir.x);
                }
            }
            else
            {
                sub_8E9360(static_cast<int>(reinterpret_cast<uintptr_t>(&followDir)), targetInt, 0);
            }

            const float horizDist = static_cast<float>(
                std::sqrt(static_cast<double>(m_distance) * m_distance - static_cast<double>(m_height) * m_height));
            const G4Vec3f desiredPos = {
                m_smoothLookAt.current.x + followDir.x * horizDist,
                m_smoothLookAt.current.y + followDir.y * horizDist,
                m_smoothLookAt.current.z + m_height + followDir.z * horizDist
            };

            int transitionMs = static_cast<int>(m_smoothPos.timeRemaining);
            const int lockMs = static_cast<int>(1000.0f * m_smoothLockSpeed.current);
            if (lockMs >= transitionMs)
                transitionMs = lockMs;
            setPosition(desiredPos, transitionMs);
        }
        else
        {
            const float lenSq2d = followDir.x * followDir.x + followDir.y * followDir.y;
            const float lenSq3d = lenSq2d + followDir.z * followDir.z;
            float horizLenSq = lenSq2d;
            if (lenSq3d != 0.0f)
            {
                const float invLen = InvSqrtRefined(lenSq3d);
                followDir.x *= invLen;
                followDir.y *= invLen;
                followDir.z *= invLen;
                horizLenSq = followDir.x * followDir.x + followDir.y * followDir.y;
            }

            const float dist = m_distance;
            const float lookZ = m_smoothLookAt.current.z;
            const float newHeight = (followDir.z * dist + lookZ) - lookZ;
            m_height = newHeight;
            const float horizDist = static_cast<float>(
                std::sqrt(static_cast<double>(dist) * dist - static_cast<double>(newHeight) * newHeight));

            if (horizLenSq != 0.0f)
            {
                const float invLen = InvSqrtRefined(horizLenSq);
                followDir.x *= invLen;
                followDir.y *= invLen;
            }
            followDir.z = 0.0f;

            const G4Vec3f curLook = m_smoothLookAt.current;
            const G4Vec3f desiredPos = {
                curLook.x + followDir.x * horizDist,
                curLook.y + followDir.y * horizDist,
                curLook.z + newHeight
            };

            int transitionMs = 0;
            const float lockSec = m_smoothLockSpeed.current;
            if (lockSec > 0.0f)
            {
                G4Vec3f fromDir = {
                    m_smoothPos.current.x - curLook.x,
                    m_smoothPos.current.y - curLook.y,
                    m_smoothPos.current.z - curLook.z
                };
                const float fromLenSq = fromDir.x * fromDir.x + fromDir.y * fromDir.y + fromDir.z * fromDir.z;
                if (fromLenSq != 0.0f)
                {
                    const float invLen = InvSqrtRefined(fromLenSq);
                    fromDir.x *= invLen;
                    fromDir.y *= invLen;
                    fromDir.z *= invLen;
                }

                G4Vec3f toDir = {
                    desiredPos.x - curLook.x,
                    desiredPos.y - curLook.y,
                    desiredPos.z - curLook.z
                };
                const float toLenSq = toDir.x * toDir.x + toDir.y * toDir.y + toDir.z * toDir.z;
                if (toLenSq != 0.0f)
                {
                    const float invLen = InvSqrtRefined(toLenSq);
                    toDir.x *= invLen;
                    toDir.y *= invLen;
                    toDir.z *= invLen;
                }

                const float dot = toDir.x * fromDir.x + toDir.y * fromDir.y + toDir.z * fromDir.z;
                const float angleRad = static_cast<float>(std::acos(fminf(fmaxf(dot, -1.0f), 1.0f)));
                const float blendMs = fmaxf(angleRad * 175.07043f, 1000.0f * lockSec);
                transitionMs = static_cast<int>(blendMs);
                SetSmoothFloatImmediate(m_smoothLockSpeed, 0.001f * blendMs);
            }
            setPosition(desiredPos, transitionMs);
        }

        // Update cached orbit direction & distance from look-at point to camera position.
        const G4Vec3f delta = {
            m_position.x - m_smoothLookAt.current.x,
            m_position.y - m_smoothLookAt.current.y,
            m_position.z - m_smoothLookAt.current.z
        };
        m_lastTargetPos = delta;
        const float distSq = delta.x * delta.x + delta.y * delta.y + delta.z * delta.z;
        const float dist = std::sqrt(distSq);
        m_field184 = dist;
        if (distSq != 0.0f)
        {
            const float invDist = 1.0f / dist;
            m_lastTargetPos = { delta.x * invDist, delta.y * invDist, delta.z * invDist };
        }
        m_yawAngle = m_smoothLookAt.current.z;
        m_needsSnap = false;

        const float maxStep = dt * GetCameraPresetRow(getCameraPreset()).distanceBlendSpeed;
        if (targetBytes != nullptr && targetBytes[2336] != 0 && (targetBytes[1872] & 1u) != 0)
        {
            const float targetDist = GetCameraPresetRow(getCameraPreset()).combatDistance;
            if (targetDist > m_distance)
                m_distance = fminf(m_distance + maxStep, targetDist);
        }
        else if (targetBytes != nullptr && sub_9874C0(targetInt) && (targetBytes[1872] & 1u) != 0)
        {
            const float targetDist = GetCameraPresetRow(getCameraPreset()).sprintDistance;
            if (targetDist > m_distance)
                m_distance = fminf(m_distance + maxStep, targetDist);
            else if (m_distance > targetDist)
                m_distance = fmaxf(m_distance - maxStep, targetDist);
        }
        else
        {
            const float targetDist = GetCameraPresetRow(getCameraPreset()).defaultDistance;
            if (m_distance > targetDist)
                m_distance = fmaxf(m_distance - maxStep, targetDist);
        }
        return;
    }

    // Manual touch / free-look orbit branch.
    m_yawAngle = m_lookAtObj->getPosition().z;

    float horizX = m_lastTargetPos.x;
    float horizY = m_lastTargetPos.y;
    float cosPitch = horizX * horizX + horizY * horizY;
    if (cosPitch != 0.0f)
    {
        const float invLen = InvSqrtRefined(cosPitch);
        const float normX = horizX * invLen;
        const float normY = horizY * invLen;
        cosPitch = horizY * normY + horizX * normX;
        horizX = normX;
        horizY = normY;
    }

    float pitchDeg = static_cast<float>(std::acos(fminf(fmaxf(cosPitch, -1.0f), 1.0f))) * kRadToDeg;
    if (m_lastTargetPos.z < 0.0f)
        pitchDeg = -pitchDeg;
    pitchDeg -= m_angleDeltaY;

    const float maxPitch = GetCameraPresetRow(getCameraPreset()).maxPitchDeg;
    const float minPitch = GetCameraPresetRow(getCameraPreset()).minPitchDeg;
    if (pitchDeg > maxPitch)
        pitchDeg = maxPitch;
    else if (pitchDeg < minPitch)
        pitchDeg = minPitch;

    float yawDeg = static_cast<float>(std::acos(fminf(fmaxf(-1.0f, horizY), 1.0f))) * kRadToDeg;
    if (horizX > 0.0f)
        yawDeg = -yawDeg;

    const double pitchRad = static_cast<double>(pitchDeg) * kDegToRad;
    const float cosP = static_cast<float>(std::cos(pitchRad));
    const float sinP = static_cast<float>(std::sin(pitchRad));

    const double yawRad = static_cast<double>(yawDeg - m_angleDeltaX) * kDegToRad;
    const float cosY = static_cast<float>(std::cos(yawRad));
    const float sinY = static_cast<float>(std::sin(yawRad));

    G4Vec3f orbitDir = { -(sinY * cosP), cosY * cosP, sinP };
    const float orbitLenSq = orbitDir.x * orbitDir.x + orbitDir.y * orbitDir.y + orbitDir.z * orbitDir.z;
    if (orbitLenSq != 0.0f)
    {
        const float invLen = InvSqrtRefined(orbitLenSq);
        orbitDir.x *= invLen;
        orbitDir.y *= invLen;
        orbitDir.z *= invLen;
    }

    const float orbitDist = m_field184;
    m_lastTargetPos = orbitDir;
    m_angleDeltaX = 0.0f;
    m_angleDeltaY = 0.0f;
    m_height = orbitDir.z * orbitDist;

    const G4Vec3f lookPos1 = m_lookAtObj->getPosition();
    const G4Vec3f newCamPos = {
        lookPos1.x + orbitDir.x * orbitDist,
        lookPos1.y + orbitDir.y * orbitDist,
        lookPos1.z + orbitDir.z * orbitDist
    };
    setPosition(newCamPos, 0);

    const G4Vec3f lookPos2 = m_lookAtObj->getPosition();
    SnapSmoothVec3(m_smoothLookAt, lookPos2);
    SetSmoothFloatImmediate(m_smoothLockBlend, 0.0f);
    m_field191 = true;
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
        SetSmoothFloatImmediate(m_smoothLockSpeed, 0.275f);
    else
        SetSmoothFloatImmediate(m_smoothLockBlend, 0.0f);
}

// Binary VA: 0xbfb320
bool FollowCamera::hasCollisions() const
{
    LevelObject *target = getTarget();
    if (TargetHasCharacterBit(target))
        return *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(target) + 2180u) != 2u;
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
    SetSmoothVec3Target(m_smoothPos, pos, static_cast<float>(timeMs));
    m_position = m_smoothPos.current;
}

// Binary VA: 0xbfb3d0
void FollowCamera::goBehind(LevelObject *obj)
{
    if (obj == nullptr)
        return;

    const G4Vec3f lookPos1 = m_lookAtObj->getPosition();
    const G4Vec3f objPos = G4_VCALL<G4Vec3f>(obj, 52);

    float dx = objPos.x - lookPos1.x;
    float dy = objPos.y - lookPos1.y;
    const float lenSq = (dy * dy) + (dx * dx);
    if (lenSq != 0.0f)
    {
        const float invLen = InvSqrtRefined(lenSq);
        dx *= invLen;
        dy *= invLen;
    }

    const float horizDist = static_cast<float>(
        std::sqrt(static_cast<double>(m_distance) * m_distance - static_cast<double>(m_height) * m_height));
    const G4Vec3f lookPos2 = m_lookAtObj->getPosition();

    const G4Vec3f newPos = {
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
    m_followMode = mode;

    const FollowCameraPresetRow &preset = GetCameraPresetRow(getCameraPreset());
    m_distance = preset.defaultDistance;
    m_height = preset.height;

    const float blendMs = m_smoothLockSpeed.current * 1000.0f;
    const G4Vec3f camOffset = { preset.cameraOffsetX, preset.cameraOffsetY, preset.cameraOffsetZ };
    SetSmoothVec3Target(m_smoothOffset, camOffset, blendMs);
    m_cameraOffset = m_smoothOffset.current;

    const G4Vec3f lookOffset = { preset.lookAtOffsetX, preset.lookAtOffsetY, preset.lookAtOffsetZ };
    SetSmoothVec3Target(m_smoothLookAtOffset, lookOffset, blendMs);
    m_lookAtOffsetX = m_smoothLookAtOffset.current.x;
    m_lookAtOffsetY = m_smoothLookAtOffset.current.y;

    if (getTarget() != nullptr)
    {
        const int playerInt = sub_8F0680();
        if (playerInt == static_cast<int>(reinterpret_cast<uintptr_t>(getTarget()))
            && reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(playerInt))[3202] == 0)
        {
            m_lookAtHeight = m_smoothLookAtOffset.current.z;
            m_lookAtHeightOffset = 0.0f;
        }
    }
}

// Binary VA: 0xbfbeb0
void FollowCamera::_init(LevelObject *target, eCamDirection dir, bool snap)
{
    setTarget(target);
    SetSmoothFloatImmediate(m_smoothLockSpeed, 0.0f);
    SetSmoothFloatImmediate(m_smoothLockBlend, 0.0f);
    m_field191 = false;

    if (getTarget() == nullptr)
    {
        if (m_lookAtObj != nullptr)
            m_lookAtObj->m_offset = { 0.0f, 0.0f, 0.0f };
        return;
    }

    m_needsSnap = true;
    if (!IsTargetSceneNodeReady(getTarget()))
    {
        m_pendingInit = true;
        if (m_lookAtObj != nullptr)
            m_lookAtObj->m_offset = { 0.0f, 0.0f, 0.0f };
        return;
    }

    setGlobals(m_followMode);

    float relTransform[16] = {};
    relTransform[0] = 1.0f;
    relTransform[5] = 1.0f;
    relTransform[10] = 1.0f;
    relTransform[15] = 1.0f;
    relTransform[12] = m_lookAtOffsetX;
    relTransform[13] = -m_lookAtOffsetY;
    relTransform[14] = static_cast<float>(getLookAtHeight());
    if (GetTargetWorldMatrix(getTarget())[10] < 0.0f)
        relTransform[14] = -relTransform[14];

    glitch::scene::ISceneNode::setRelativeTransformation(
        reinterpret_cast<glitch::scene::ISceneNode::Self *>(m_lookAtObj->m_object),
        reinterpret_cast<const glitch::core::CMatrix4<float> *>(relTransform));
    G4_VCALL<void>(m_lookAtObj->m_object, 76, 1);

    void *targetSceneNode = G4_VCALL<void *>(getTarget(), 168);
    G4_VCALL<void>(targetSceneNode, 104, m_lookAtObj);
    glitch::scene::ISceneNode::updateAbsolutePosition(
        reinterpret_cast<glitch::scene::ISceneNode::Self *>(G4_VCALL<void *>(getTarget(), 168)),
        true);

    m_yawAngle = m_lookAtObj->getPosition().z;

    const G4Vec3f &curPos = getPosition();
    const G4Vec3f curLookPos = m_lookAtObj->getPosition();
    float dirX = curLookPos.x - curPos.x;
    float dirY = curLookPos.y - curPos.y;

    if (snap)
    {
        LevelObject *curTarget = getTarget();
        const int curTargetInt = static_cast<int>(reinterpret_cast<uintptr_t>(curTarget));
        if (TargetHasCharacterBit(curTarget) && sub_9882C0(curTargetInt + 460, 40))
        {
            if (sub_5ECA00(curTargetInt)
                && (reinterpret_cast<const uint8_t *>(curTarget)[1875] & 0x40u) != 0)
            {
                G4Vec3f forward = {};
                sub_A04F10(reinterpret_cast<uint32_t *>(&forward), reinterpret_cast<uint32_t *>(m_lookAtObj));
                dirX = -forward.x;
                dirY = -forward.y;
            }
            else
            {
                float mat[16];
                CopyMatrix4(mat, G4_VCALL<const float *>(m_lookAtObj->m_object, 72));
                dirX = mat[0];
                dirY = mat[1];
            }
        }
        else
        {
            switch (static_cast<int32_t>(dir))
            {
                case 0:
                {
                    G4Vec3f forward = {};
                    sub_A04F10(reinterpret_cast<uint32_t *>(&forward), reinterpret_cast<uint32_t *>(m_lookAtObj));
                    dirX = -forward.x;
                    dirY = -forward.y;
                    break;
                }
                case 1:
                {
                    G4Vec3f forward = {};
                    sub_A04F10(reinterpret_cast<uint32_t *>(&forward), reinterpret_cast<uint32_t *>(m_lookAtObj));
                    dirX = forward.x;
                    dirY = forward.y;
                    break;
                }
                case 2:
                {
                    float mat[16];
                    CopyMatrix4(mat, G4_VCALL<const float *>(m_lookAtObj->m_object, 72));
                    dirX = -mat[0];
                    dirY = -mat[1];
                    break;
                }
                case 3:
                {
                    float mat[16];
                    CopyMatrix4(mat, G4_VCALL<const float *>(m_lookAtObj->m_object, 72));
                    dirX = mat[0];
                    dirY = mat[1];
                    break;
                }
                case 4:
                {
                    const auto *tBytes = reinterpret_cast<const uint8_t *>(getTarget());
                    dirX = -*reinterpret_cast<const float *>(tBytes + 1988u);
                    dirY = -*reinterpret_cast<const float *>(tBytes + 1992u);
                    break;
                }
                case 5:
                {
                    const auto *tBytes = reinterpret_cast<const uint8_t *>(getTarget());
                    const float wallX = *reinterpret_cast<const float *>(tBytes + 1988u);
                    const float wallY = *reinterpret_cast<const float *>(tBytes + 1992u);
                    const float sideSign = (tBytes[1970] != 0) ? -1.0f : 1.0f;
                    dirX = (wallY * sideSign) - wallX;
                    dirY = (-wallX * sideSign) - wallY;
                    break;
                }
                default:
                    break;
            }
        }
    }

    const float lenSq = dirX * dirX + dirY * dirY;
    if (lenSq != 0.0f)
    {
        const float invLen = InvSqrtRefined(lenSq);
        dirX *= invLen;
        dirY *= invLen;
    }

    const float horizDist = static_cast<float>(
        std::sqrt(static_cast<double>(m_distance) * m_distance - static_cast<double>(m_height) * m_height));
    const G4Vec3f lookPos1 = m_lookAtObj->getPosition();
    const G4Vec3f initPos = {
        lookPos1.x - (horizDist * dirX),
        lookPos1.y - (horizDist * dirY),
        lookPos1.z + m_height
    };
    setPosition(initPos);

    const G4Vec3f lookPos2 = m_lookAtObj->getPosition();
    SnapSmoothVec3(m_smoothLookAt, lookPos2);

    const G4Vec3f delta = {
        m_position.x - lookPos2.x,
        m_position.y - lookPos2.y,
        m_position.z - lookPos2.z
    };
    m_lastTargetPos = delta;
    const float distSq = delta.x * delta.x + delta.y * delta.y + delta.z * delta.z;
    const float dist = std::sqrt(distSq);
    m_field184 = dist;
    if (distSq != 0.0f)
    {
        const float invDist = 1.0f / dist;
        m_lastTargetPos = { delta.x * invDist, delta.y * invDist, delta.z * invDist };
    }

    if (m_lookAtObj != nullptr)
        m_lookAtObj->m_offset = { 0.0f, 0.0f, 0.0f };
}

// Binary VA: 0xbfc860
void FollowCamera::setFollowMode(eFollowMode mode)
{
    m_followMode = mode;
    _init(getTarget(), CAM_DIR_DEFAULT, true);
}

// ============================================================================
// Stage 1 temporary ABI bridges for unmigrated TU17 & sources/Recovered/*.c callers
// ============================================================================

// Binary VA: 0xbfb3d0
// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
void sub_BFB3D0(float *self, int obj)
{
    reinterpret_cast<FollowCamera *>(self)->goBehind(
        reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(obj)));
}

// Binary VA: 0xbfb650
// Stage 1 temporary ABI bridge for unmigrated TU17 & sources/Recovered/*.c callers (remove once migrated).
int sub_BFB650(int self, char climbing)
{
    reinterpret_cast<FollowCamera *>(static_cast<uintptr_t>(self))->setClimbingMode(climbing != 0);
    return self;
}

// Binary VA: 0xbfc860
// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
int sub_BFC860(int self, int mode)
{
    reinterpret_cast<FollowCamera *>(static_cast<uintptr_t>(self))->setFollowMode(
        static_cast<FollowCamera::eFollowMode>(mode));
    return 0;
}

// Binary VA: 0xbfc900
// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
int sub_BFC900(int self, int target, int lookAt)
{
    new (reinterpret_cast<void *>(static_cast<uintptr_t>(self))) FollowCamera(
        reinterpret_cast<Character *>(static_cast<uintptr_t>(target)),
        reinterpret_cast<Camera::LookAt *>(static_cast<uintptr_t>(lookAt)));
    return 0;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_206B388, _ZTV12FollowCamera, 8); // [ZTV] 0x206b388
// Bound 1 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
