#include "Core/Utils/DecompTypes.h"
#include "Core/Utils/G4SecureInt32.h"
#include "GlfLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/HUD/GraphicHUD.h"
#include "Game/HUD/Lock.h"

#include <cmath>
#include <cstdlib>
#include <cstring>
#include <new>

// Defined in NativeRwData_3C1.cpp (g4_rw_020d6630 + 0), not declared in GlobalSymbols.h.
extern "C" uint32_t dword_20D6630;

namespace {

constexpr float kMinScaleDistanceCm = 500.0f;
constexpr float kMaxScaleDistanceCm = 5000.0f;
constexpr float kInvScaleDistanceSpan = 1.0f / (kMaxScaleDistanceCm - kMinScaleDistanceCm); // 0.00022222222f
constexpr float kCos90Deg = 6.123234e-17f;
constexpr float kMaxSwipeDistSq = 9999999.0f;
constexpr int kSwipeThresholdPx = 5;
constexpr uint32_t kHudEventLockVisible = 39u;

inline int *GetHudManagerSingleton()
{
    if (byte_20D4980 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980)) != 0)
    {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980));
        __cxa_atexit(+[](void *p) { sub_835490(p); }, &dword_20D49A0, &unk_20D1280);
    }
    return (byte_20D49A8 == 0) ? reinterpret_cast<int *>(&dword_20D49A0) : nullptr;
}

inline uint32_t *GetCameraManagerSingleton()
{
    if (byte_20D4E40 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40)) != 0)
    {
        sub_9C9CC0(&unk_20D4E60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40));
        __cxa_atexit(+[](void *p) { sub_992750(p); }, &unk_20D4E60, &unk_20D1280);
    }
    return (byte_20D4E64 == 0) ? reinterpret_cast<uint32_t *>(&unk_20D4E60) : nullptr;
}

inline uint32_t *GetLevelManagerSingleton()
{
    if (byte_20D4A50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50)) != 0)
    {
        sub_5B3AF0(&dword_20D4A60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50));
        __cxa_atexit(+[](void *p) { sub_5ABAF0(p); }, &dword_20D4A60, &unk_20D1280);
    }
    return (byte_20D4A64 == 0) ? reinterpret_cast<uint32_t *>(&dword_20D4A60) : nullptr;
}

inline G4Vec3f GetObjectPosition(void *obj)
{
    G4Vec3f pos{0.0f, 0.0f, 0.0f};
    using GetPosFn = void (*)(G4Vec3f *, void *);
    const auto fn = *reinterpret_cast<GetPosFn *>(*reinterpret_cast<uintptr_t *>(obj) + 52u);
    fn(&pos, obj);
    return pos;
}

inline void Normalize2D(float &x, float &y)
{
    const float lenSq = x * x + y * y;
    if (lenSq != 0.0f)
    {
        const float invLen = 1.0f / std::sqrt(lenSq);
        const float refined = (lenSq * invLen * invLen - 3.0f) * (invLen * -0.5f);
        x *= refined;
        y *= refined;
    }
}

inline void ClearSmoothList(G4SmoothVec2f &smooth)
{
    void **sentinel = &smooth.m_listNext;
    void **node = reinterpret_cast<void **>(smooth.m_listNext);
    while (node != sentinel)
    {
        void **next = reinterpret_cast<void **>(*node);
        opDelete(node);
        node = next;
    }
    smooth.m_listNext = sentinel;
    smooth.m_listPrev = sentinel;
}

inline void ClearGlobalLockHighlight()
{
    if (dword_20D6630 != 0u)
    {
        G4_VCALL<void>(dword_20D6630, 4);
        dword_20D6630 = 0u;
    }
    sub_5F76C0(&dword_20D6624, 0);
}

inline bool IsActorInVehicleState(const uint32_t *actor)
{
    const uint32_t stateLo = actor[468];
    const uint32_t stateHi = actor[469];
    return (stateLo & 0x100u) != 0 &&
           static_cast<int32_t>(stateLo) >= 0 &&
           (stateHi & 1u) == 0 &&
           (stateHi & 4u) == 0;
}

} // namespace

void Lock::VerifyLayout()
{
    static_assert(sizeof(G4LockTargetInfo) == 16, "G4LockTargetInfo size mismatch");
    static_assert(sizeof(G4SmoothVec2f) == 20, "G4SmoothVec2f size mismatch");
    static_assert(sizeof(Lock) == 0xa0, "Lock size mismatch");
    static_assert(alignof(Lock) == 4, "Lock align mismatch");
    static_assert(offsetof(Lock, m_targetInfo) == 0x68, "m_targetInfo offset");
    static_assert(offsetof(Lock, m_scale) == 0x78, "m_scale offset");
    static_assert(offsetof(Lock, m_targetMinScale) == 0x7c, "m_targetMinScale offset");
    static_assert(offsetof(Lock, m_targetScaleSpan) == 0x80, "m_targetScaleSpan offset");
    static_assert(offsetof(Lock, m_mode) == 0x84, "m_mode offset");
    static_assert(offsetof(Lock, m_swipeDelta) == 0x88, "m_swipeDelta offset");
    static_assert(offsetof(Lock, m_smoothScreenPos) == 0x8c, "m_smoothScreenPos offset");
}

// Binary VA: 0x7fda10
Lock::Lock(GraphicHUD *hud, const char *name)
    : HudElement(hud, name, true, nullptr, false, true)
{
    sub_9A6D10(reinterpret_cast<float *>(&m_targetInfo), 0);
    m_mode = 2;
    m_scale = 1.0f;
    m_targetMinScale = 1.0f;
    m_targetScaleSpan = 1.0f;
    m_swipeDelta.x = 0;
    m_swipeDelta.y = 0;
    m_smoothScreenPos.m_listNext = &m_smoothScreenPos.m_listNext;
    m_smoothScreenPos.m_listPrev = &m_smoothScreenPos.m_listNext;
    m_smoothScreenPos.m_valX = 0.0f;
    m_smoothScreenPos.m_valY = 0.0f;
    m_smoothScreenPos.m_maxSamples = 5;
}

// Binary VA: 0x81a8e0 (D1) / 0x81a9f0 (D0)
Lock::~Lock()
{
    ClearSmoothList(m_smoothScreenPos);
    sub_5F76C0(reinterpret_cast<uint32_t *>(&m_targetInfo), 0);
}

// Binary VA: 0x80d210
void Lock::update(int dt)
{
    (void)dt;

    if (static_cast<uint8_t>(sub_62F450(0)) == 0)
    {
        SetVisible(false);
        return;
    }

    auto *target = reinterpret_cast<uint8_t *>(m_targetInfo.m_handle);
    if (target == nullptr)
    {
        ClearGlobalLockHighlight();
        return;
    }

    const int targetHp = reinterpret_cast<const G4SecureInt32 *>(target + 288u)->GetRawValue();
    if (targetHp <= 0 || (target[176] & 4u) == 0u)
    {
        SetTargetInternal(nullptr);
        SetVisible(false);
        return;
    }

    void *player = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_8F0680()));
    const G4Vec3f playerPos = GetObjectPosition(player);
    const G4Vec3f targetPos = GetObjectPosition(target);

    const float dx = targetPos.x - playerPos.x;
    const float dy = targetPos.y - playerPos.y;
    const float dz = targetPos.z - playerPos.z;
    const float distCm = std::sqrt(dy * dy + dx * dx + dz * dz);

    const float minScale = *reinterpret_cast<const float *>(target + 368u);
    const float maxScale = *reinterpret_cast<const float *>(target + 372u);
    if (distCm > kMaxScaleDistanceCm)
        m_scale = minScale;
    else if (distCm >= kMinScaleDistanceCm)
        m_scale = (1.0f - (distCm - kMinScaleDistanceCm) * kInvScaleDistanceSpan) * (maxScale - minScale) + minScale;
    else
        m_scale = maxScale;

    const bool showLock = (G4_VCALL<uint8_t>(player, 568) == 0);
    SetVisible(showLock);
    UpdateValues();

    if (m_targetInfo.m_handle == nullptr || m_mode != 0)
        ClearGlobalLockHighlight();
}

// Binary VA: 0x7f3bf0
void Lock::Poke()
{
    uint32_t ig = getIGraphicHud();
    if (ig != 0)
        G4_VCALL<void>(ig, 40, "hitAnim", 1.0f, m_name, 0);
}

// Binary VA: 0x7f4240
void Lock::OnProcessTouch(int touchId)
{
    const auto *player = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(sub_8F0680()));
    if (*reinterpret_cast<void * const *>(player + 2296u) == nullptr)
        return;

    const auto *startPt = reinterpret_cast<const int16_t *>(
        static_cast<uintptr_t>(G4_VCALL<int>(dword_20D42C0, 60, touchId)));
    if (startPt != nullptr && startPt[0] > 0)
    {
        const auto *curPt = reinterpret_cast<const int16_t *>(
            static_cast<uintptr_t>(G4_VCALL<int>(dword_20D42C0, 56, touchId)));
        if (curPt != nullptr)
            m_swipeDelta.x = static_cast<int16_t>(curPt[0] - startPt[0]);
    }
}

// Binary VA: 0x7fe690
void Lock::OnProcessTouchRelease(int touchId)
{
    (void)touchId;

    if (std::abs(static_cast<int>(m_swipeDelta.x)) > kSwipeThresholdPx)
    {
        LevelObject *nextTarget = GetSwipedTarget(m_swipeDelta);
        SetTargetInternal(nextTarget);
        sub_90DA60(sub_8F0680(), static_cast<int>(reinterpret_cast<uintptr_t>(nextTarget)), 1);
        m_swipeDelta.x = 0;
    }
    else if (m_mode != 0)
    {
        auto *currentTarget = reinterpret_cast<LevelObject *>(m_targetInfo.m_handle);
        SetTargetInternal(currentTarget);
        sub_90DA60(sub_8F0680(), static_cast<int>(reinterpret_cast<uintptr_t>(currentTarget)), 1);
    }
}

// Binary VA: 0x7fdad0
void Lock::setTarget(LevelObject *target, int mode)
{
    const bool targetChanged = (m_targetInfo.m_handle != target);
    if (targetChanged)
    {
        auto *player = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(sub_8F0680()));
        sub_97D780(*reinterpret_cast<uint32_t * const *>(player + 600u), 125);
    }

    sub_9A5670(
        reinterpret_cast<float *>(&m_targetInfo),
        static_cast<int>(reinterpret_cast<uintptr_t>(target)));

    if (m_targetInfo.m_handle != nullptr)
    {
        const auto *targetBytes = reinterpret_cast<const uint8_t *>(target);
        const float minScale = *reinterpret_cast<const float *>(targetBytes + 368u);
        const float maxScale = *reinterpret_cast<const float *>(targetBytes + 372u);
        m_targetMinScale = minScale;
        m_targetScaleSpan = maxScale - minScale;

        SetVisible(true);
        SetMode(mode);

        if (targetChanged)
            ClearSmoothList(m_smoothScreenPos);
    }
    else
    {
        SetVisible(false);
    }
}

// Binary VA: 0x7f8da0
void Lock::SetTargetInternal(LevelObject *target)
{
    setTarget(target, 0);
}

// Binary VA: 0x7fdd30
void Lock::UpdateValues()
{
    auto *target = reinterpret_cast<uint8_t *>(m_targetInfo.m_handle);
    if (target == nullptr)
        return;

    bool useSmoothing = false;
    if (target[188] != 0)
    {
        auto *player = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_8F0680()));
        if (G4_VCALL<void *>(player, 456) != nullptr && IsActorInVehicleState(player))
            useSmoothing = true;
    }

    G4Vec3f worldPos{0.0f, 0.0f, 0.0f};
    sub_986D80(
        static_cast<int>(reinterpret_cast<uintptr_t>(&worldPos)),
        reinterpret_cast<int *>(&m_targetInfo));

    void *smoothBuf = useSmoothing ? static_cast<void *>(&m_smoothScreenPos) : nullptr;
    uint32_t ig = getIGraphicHud();
    G4_VCALL<void>(ig, 60, &worldPos, m_name, 0, smoothBuf);

    const int curHp = reinterpret_cast<const G4SecureInt32 *>(target + 288u)->GetRawValue();
    const int maxHp = reinterpret_cast<const G4SecureInt32 *>(target + 280u)->GetRawValue();

    ig = getIGraphicHud();
    if (ig != 0)
    {
        G4_VCALL<void>(ig, 40, "health", static_cast<float>(curHp) / static_cast<float>(maxHp), m_name, 0);
        G4_VCALL<void>(ig, 40, "precision", m_scale, m_name, 0);
        G4_VCALL<void>(ig, 40, "boxScaleX", m_scale, m_name, 0);
        G4_VCALL<void>(ig, 40, "boxScaleY", m_scale, m_name, 0);
    }
}

// Binary VA: 0x7fdf00
void Lock::SetVisible(bool visible)
{
    sub_82A280(
        static_cast<int>(reinterpret_cast<uintptr_t>(GetHudManagerSingleton())),
        kHudEventLockVisible,
        visible ? 1 : 0,
        0);
}

// Binary VA: 0x7fdfc0
void Lock::SetMode(int mode)
{
    char *modeLabel = nullptr;
    if (mode == 0)
        modeLabel = *reinterpret_cast<char * const *>(off_20BBBE0);
    else if (mode == 2)
        modeLabel = *reinterpret_cast<char * const *>(off_20BBBE8);
    else
        modeLabel = *reinterpret_cast<char * const *>(off_20BBBE4);

    m_mode = mode;
    uint32_t ig = getIGraphicHud();
    if (ig != 0)
        G4_VCALL<void>(ig, 44, "mode", modeLabel, m_name, 0);
}

// Binary VA: 0x7fe060
void Lock::SetHealthPercent(float pct)
{
    uint32_t ig = getIGraphicHud();
    if (ig != 0)
        G4_VCALL<void>(ig, 40, "health", pct, m_name, 0);
}

// Binary VA: 0x7fe0b0
void Lock::SetPrecision(float precision)
{
    uint32_t ig = getIGraphicHud();
    if (ig != 0)
        G4_VCALL<void>(ig, 40, "precision", precision, m_name, 0);
}

// Binary VA: 0x7fe100
void Lock::SetScale(float scaleX, float scaleY)
{
    uint32_t ig = getIGraphicHud();
    if (ig != 0)
    {
        G4_VCALL<void>(ig, 40, "boxScaleX", scaleX, m_name, 0);
        G4_VCALL<void>(ig, 40, "boxScaleY", scaleY, m_name, 0);
    }
}

// Binary VA: 0x7fe1a0
int Lock::GetMode() const
{
    return m_mode;
}

// Binary VA: 0x7fe1b0
LevelObject *Lock::GetSwipedTarget(const G4Vector2s &delta) const
{
    auto *player = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(sub_8F0680()));
    void *currentTarget = *reinterpret_cast<void * const *>(player + 2296u);
    if (currentTarget == nullptr)
        return nullptr;

    auto **camMgr = reinterpret_cast<uint32_t **>(GetCameraManagerSingleton());
    if (camMgr[5] == nullptr)
        return nullptr;

    G4Vec3f anchorPos{0.0f, 0.0f, 0.0f};
    sub_986D80(
        static_cast<int>(reinterpret_cast<uintptr_t>(&anchorPos)),
        reinterpret_cast<int *>(player + 2296u));

    const auto *camPos = G4_VCALL<const float *>(camMgr[5], 12);
    float camToTargetX = camPos[0] - anchorPos.x;
    float camToTargetY = camPos[1] - anchorPos.y;
    Normalize2D(camToTargetX, camToTargetY);

    const float swipeSign = (delta.x < 0) ? -1.0f : 1.0f;
    const float swipeAxisY = camToTargetY * kCos90Deg + swipeSign * camToTargetX;
    const float swipeAxisX = camToTargetX * kCos90Deg - camToTargetY * swipeSign;

    uint32_t *levelMgr = GetLevelManagerSingleton();
    auto *candidate = *reinterpret_cast<uint8_t **>(static_cast<uintptr_t>(levelMgr[8]) + 16u);

    LevelObject *bestTarget = nullptr;
    float bestDistSq = kMaxSwipeDistSq;

    while (candidate != nullptr)
    {
        auto *candidateObj = reinterpret_cast<LevelObject *>(candidate);
        if (isLevelObjectSelectable(candidateObj) && candidate != currentTarget && candidate != player)
        {
            const bool isSeatedActor =
                *reinterpret_cast<const uint32_t *>(candidate + 168u) == 17u &&
                G4_VCALL<void *>(candidate, 456) != nullptr &&
                IsActorInVehicleState(reinterpret_cast<const uint32_t *>(candidate));

            if (!isSeatedActor)
            {
                const G4Vec3f candPos = GetObjectPosition(candidate);
                float dirX = candPos.x - anchorPos.x;
                float dirY = candPos.y - anchorPos.y;
                Normalize2D(dirX, dirY);

                if (dirY * swipeAxisY + dirX * swipeAxisX >= 0.0f)
                {
                    const G4Vec3f candPos2 = GetObjectPosition(candidate);
                    const float dx = candPos2.x - anchorPos.x;
                    const float dy = candPos2.y - anchorPos.y;
                    const float dz = candPos2.z - anchorPos.z;
                    const float distSq = dy * dy + dx * dx + dz * dz;
                    if (bestDistSq > distSq)
                    {
                        bestTarget = candidateObj;
                        bestDistSq = distSq;
                    }
                }
            }
        }

        candidate = *reinterpret_cast<uint8_t **>(candidate + 444u);
    }

    return bestTarget;
}

// Binary VA: 0x7fe750
bool Lock::isLevelObjectSelectable(LevelObject *obj) const
{
    auto *objBytes = reinterpret_cast<uint8_t *>(obj);
    if (static_cast<uint8_t>(sub_C170A0(obj)) == 0)
        return false;

    const uint32_t comp = G4_VCALL<uint32_t>(obj, 168);
    if (comp == 0u)
        return false;

    const uint32_t compFlags = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(comp) + 244u);
    if ((compFlags & 0x18u) != 0x18u || (objBytes[176] & 4u) == 0u)
        return false;

    void *playerVehicle = G4_VCALL<void *>(sub_8F0680(), 456);
    if (playerVehicle == obj)
        return false;

    return G4_VCALL<uint8_t>(obj, 208) == 0;
}

// ============================================================================
// Stage 1 temporary ABI bridges (remove once unmigrated callers are updated)
// ============================================================================

// Stage 1 temporary ABI bridge for unmigrated callers (Binary VA: 0x7fda10).
int sub_7FDA10(void *a1, void *a2, char *a3)
{
    new (a1) Lock(static_cast<GraphicHUD *>(a2), a3);
    return 0;
}

// Stage 1 temporary ABI bridge for unmigrated callers (Binary VA: 0x7fdad0).
void sub_7FDAD0(int a1, int a2, int a3)
{
    reinterpret_cast<Lock *>(static_cast<uintptr_t>(a1))
        ->setTarget(reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a2)), a3);
}

// Stage 1 temporary ABI bridge for unmigrated callers (Binary VA: 0x7fe1a0).
int sub_7FE1A0(const void *a1)
{
    return static_cast<const Lock *>(a1)->GetMode();
}

// Stage 1 temporary ABI bridge for unmigrated callers (Binary VA: 0x7fe1b0).
int sub_7FE1B0(int a1, int16_t *a2)
{
    G4Vector2s delta{a2[0], a2[1]};
    return static_cast<int>(reinterpret_cast<uintptr_t>(
        reinterpret_cast<const Lock *>(static_cast<uintptr_t>(a1))->GetSwipedTarget(delta)));
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205AB08, _ZTV4Lock, 8); // [ZTV] 0x205ab08
G4_BIND_VTABLE(off_205AB74, _ZTV4Lock, 116); // [ZTV] 0x205ab74
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
