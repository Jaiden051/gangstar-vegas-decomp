#include "Core/Utils/DecompTypes.h"
#include "GlitchVideoLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/Rendering/SceneUserDataAndGameplayMisc.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

extern "C" char g4r_91ff70(uint32_t g4p_a1);

namespace {

void initJetpackPhaseState(uint32_t state[19])
{
    std::memset(state, 0, sizeof(uint32_t) * 19);
    state[5] = 0x3f800000u;  // +0x18 (1.0f)
    state[15] = 0x3f800000u; // +0x40 (1.0f)
}

} // namespace

// ============================================================================
// 1. glitch::IUserData & Scene UserData Subclasses
// ============================================================================

namespace glitch {

void IUserData::VerifyLayout()
{
    static_assert(sizeof(IUserData) == 0x04, "glitch::IUserData size mismatch");
    static_assert(alignof(IUserData) == 4, "glitch::IUserData align mismatch");
}

// Binary VA: 0x541810 (D1) / 0x541d30 (D0)
IUserData::~IUserData() = default;

} // namespace glitch

void CustomSceneNodeUserData::VerifyLayout()
{
    static_assert(sizeof(CustomSceneNodeUserData) == 0x14, "CustomSceneNodeUserData size mismatch");
    static_assert(alignof(CustomSceneNodeUserData) == 4, "CustomSceneNodeUserData align mismatch");
    static_assert(offsetof(CustomSceneNodeUserData, m_refCount) == 0x04, "m_refCount offset mismatch");
    static_assert(offsetof(CustomSceneNodeUserData, m_renderingInfo) == 0x08, "m_renderingInfo offset mismatch");
    static_assert(offsetof(CustomSceneNodeUserData, m_optimInfo) == 0x0c, "m_optimInfo offset mismatch");
    static_assert(offsetof(CustomSceneNodeUserData, m_extraPtr) == 0x10, "m_extraPtr offset mismatch");
}

// Binary VA: 0x873640
CustomSceneNodeUserData::CustomSceneNodeUserData()
    : m_refCount(0),
      m_renderingInfo(nullptr),
      m_optimInfo(nullptr),
      m_extraPtr(nullptr)
{
}

// Binary VA: 0x85bc20 (D1) / 0x860460 (D0)
CustomSceneNodeUserData::~CustomSceneNodeUserData()
{
    if (m_optimInfo != nullptr)
        G4_VCALL<void>(m_optimInfo, 12);
    if (m_renderingInfo != nullptr)
        G4_VCALL<void>(m_renderingInfo, 12);
}

// Binary VA: 0x542530
void CustomSceneNodeUserData::grab()
{
    sub_542530(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x542670
void CustomSceneNodeUserData::drop()
{
    sub_542670(reinterpret_cast<volatile int32_t *>(this));
}

void RenderingInfo::VerifyLayout()
{
    static_assert(sizeof(RenderingInfo) == 0x24, "RenderingInfo size mismatch");
    static_assert(alignof(RenderingInfo) == 4, "RenderingInfo align mismatch");
    static_assert(offsetof(RenderingInfo, m_refCount) == 0x04, "m_refCount offset mismatch");
    static_assert(offsetof(RenderingInfo, m_aabbMinBits) == 0x0c, "m_aabbMinBits offset mismatch");
    static_assert(offsetof(RenderingInfo, m_aabbMaxBits) == 0x18, "m_aabbMaxBits offset mismatch");
}

RenderingInfo::RenderingInfo()
    : m_refCount(0),
      m_flags08{ 0, 0, 0, 0 },
      m_aabbMinBits{ 0x7f7fffffu, 0x7f7fffffu, 0x7f7fffffu },
      m_aabbMaxBits{ 0xff7fffffu, 0xff7fffffu, 0xff7fffffu }
{
}

// Binary VA: 0x8ace30 (D1) / 0x8aea30 (D0)
RenderingInfo::~RenderingInfo() = default;

void RenderingInfo::grab()
{
    sub_542530(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void RenderingInfo::drop()
{
    sub_542670(reinterpret_cast<volatile int32_t *>(this));
}

void OptimizationInfo::VerifyLayout()
{
    static_assert(sizeof(OptimizationInfo) == 0x10, "OptimizationInfo size mismatch");
    static_assert(alignof(OptimizationInfo) == 4, "OptimizationInfo align mismatch");
    static_assert(offsetof(OptimizationInfo, m_refCount) == 0x04, "m_refCount offset mismatch");
    static_assert(offsetof(OptimizationInfo, m_hash08) == 0x08, "m_hash08 offset mismatch");
    static_assert(offsetof(OptimizationInfo, m_hash0C) == 0x0c, "m_hash0C offset mismatch");
}

OptimizationInfo::OptimizationInfo()
    : m_refCount(0),
      m_hash08(0x3f800000u),
      m_hash0C(0xbf800000u)
{
}

// Binary VA: 0x8ace50 (D1) / 0x8ae9f0 (D0)
OptimizationInfo::~OptimizationInfo()
{
    m_hash08 = 1330499022u;
    m_hash0C = 1330499022u;
}

void OptimizationInfo::grab()
{
    sub_542530(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void OptimizationInfo::drop()
{
    sub_542670(reinterpret_cast<volatile int32_t *>(this));
}

// ============================================================================
// 2. DistrictManager::District & DistrictManager::Property
// ============================================================================

void DistrictManager::District::VerifyLayout()
{
    static_assert(sizeof(DistrictManager::District) == 0x34, "DistrictManager::District size mismatch");
    static_assert(alignof(DistrictManager::District) == 4, "DistrictManager::District align mismatch");
    static_assert(offsetof(DistrictManager::District, m_id) == 0x08, "m_id offset mismatch");
    static_assert(offsetof(DistrictManager::District, m_props) == 0x18, "m_props offset mismatch");
    static_assert(offsetof(DistrictManager::District, m_field30) == 0x30, "m_field30 offset mismatch");
}

// Binary VA: 0x7a59a0
DistrictManager::District::District(int32_t id)
    : ITimeBasedEventListener(),
      m_id(id),
      m_field0C(0),
      m_field10(-1),
      m_field14(0),
      m_props{ nullptr, nullptr, nullptr },
      m_field24(-1),
      m_field28(-1),
      m_field2C(0),
      m_field30(0)
{
    int *mgr = sub_70D580();
    sub_A772C0(mgr, static_cast<int>(reinterpret_cast<uintptr_t>(this)), 1); // G4_PTR32

    const uint32_t tier = m_field0C;
    const int rowOff = 40 * m_id;
    const uintptr_t rowPtr = static_cast<uintptr_t>(dword_20D9750 + rowOff); // G4_PTR32
    if (tier <= 3u)
    {
        const int idx = *reinterpret_cast<int *>(rowPtr + 16);
        if (idx >= 0 && static_cast<uint32_t>(idx) < static_cast<uint32_t>(dword_20D96C0))
        {
            uint32_t *entry = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(dword_20D96B0 + 44 * idx)); // G4_PTR32
            const int subIdx = static_cast<int>(entry[10]);
            if (subIdx >= 0 && static_cast<uint32_t>(subIdx) < static_cast<uint32_t>(dword_20D96E0))
            {
                const uintptr_t arr = *reinterpret_cast<uint32_t *>(
                    static_cast<uintptr_t>(dword_20D96D0 + 16 * subIdx + 8)); // G4_PTR32
                m_field30 = *reinterpret_cast<uint32_t *>(arr + 4 * tier);
                uint32_t val = 0;
                if (tier < entry[9])
                {
                    const uintptr_t arr2 = static_cast<uintptr_t>(entry[8]); // G4_PTR32
                    val = *reinterpret_cast<uint32_t *>(arr2 + 4 * tier);
                }
                m_field2C = val;
            }
        }
    }
    const int nameIdx = *reinterpret_cast<int *>(rowPtr + 32);
    m_field14 = *reinterpret_cast<uint32_t *>(
        static_cast<uintptr_t>(dword_20D9630 + 16 * nameIdx + 8)); // G4_PTR32
}

// Binary VA: 0x7a58e0 (D1) / 0x7a5940 (D0)
DistrictManager::District::~District()
{
    int *mgr = sub_70D580();
    sub_A3F930(mgr, reinterpret_cast<uint32_t *>(this));
    if (m_props.m_start != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(m_props.m_start))); // G4_PTR32
}

// Binary VA: 0x77a5b0 (nop)
void DistrictManager::District::OnTimeBasedEvent(int32_t /*eventId*/, int32_t /*param*/)
{
}

void DistrictManager::Property::VerifyLayout()
{
    static_assert(sizeof(DistrictManager::Property) == 0x18, "DistrictManager::Property size mismatch");
    static_assert(alignof(DistrictManager::Property) == 4, "DistrictManager::Property align mismatch");
    static_assert(offsetof(DistrictManager::Property, m_id) == 0x04, "m_id offset mismatch");
    static_assert(offsetof(DistrictManager::Property, m_owned) == 0x08, "m_owned offset mismatch");
    static_assert(offsetof(DistrictManager::Property, m_cost) == 0x0c, "m_cost offset mismatch");
    static_assert(offsetof(DistrictManager::Property, m_encrypted) == 0x10, "m_encrypted offset mismatch");
}

// Binary VA: 0x786b50
DistrictManager::Property::Property(int32_t id)
    : m_id(id),
      m_owned(false),
      m_cost(0),
      m_encrypted{ 0, 0 }
{
    sub_BDECE0(static_cast<int>(reinterpret_cast<uintptr_t>(m_encrypted)), 0); // G4_PTR32
    const uintptr_t rowPtr = static_cast<uintptr_t>(dword_20D9710 + 44 * m_id); // G4_PTR32
    const int costIdx = *reinterpret_cast<int *>(rowPtr + 32);
    const int rewardIdx = *reinterpret_cast<int *>(rowPtr + 24);
    m_cost = *reinterpret_cast<int32_t *>(
        static_cast<uintptr_t>(dword_20D9630 + 16 * costIdx + 8)); // G4_PTR32
    const int32_t rewardVal = *reinterpret_cast<int32_t *>(
        static_cast<uintptr_t>(dword_20D9690 + 16 * rewardIdx + 8)); // G4_PTR32
    sub_BDEE30(static_cast<int>(reinterpret_cast<uintptr_t>(m_encrypted)), rewardVal); // G4_PTR32
}

// Binary VA: 0x77a5c0 (D1) / 0x77a700 (D0)
DistrictManager::Property::~Property() = default;

// ============================================================================
// 3. InboxManager::FriendTimeEvent, StatCounters, VirtualTexture, LevelObjectGroupTracker
// ============================================================================

void InboxManager::FriendTimeEvent::VerifyLayout()
{
    static_assert(sizeof(InboxManager::FriendTimeEvent) == 0x0c, "InboxManager::FriendTimeEvent size mismatch");
    static_assert(alignof(InboxManager::FriendTimeEvent) == 4, "InboxManager::FriendTimeEvent align mismatch");
    static_assert(offsetof(InboxManager::FriendTimeEvent, m_eventId) == 0x08, "m_eventId offset mismatch");
}

// Binary VA: 0x7a4c50
InboxManager::FriendTimeEvent::FriendTimeEvent()
    : ITimeBasedEventListener(),
      m_eventId(-1)
{
    int *mgr = sub_70D580();
    sub_A772C0(mgr, static_cast<int>(reinterpret_cast<uintptr_t>(this)), 1); // G4_PTR32
}

// Binary VA: 0x77a5f0 (D1) / 0x77a6d0 (D0)
InboxManager::FriendTimeEvent::~FriendTimeEvent() = default;

// Binary VA: 0x77a610 (nop)
void InboxManager::FriendTimeEvent::OnTimeBasedEvent(int32_t /*eventId*/, int32_t /*param*/)
{
}

void StatCounters::VerifyLayout()
{
    static_assert(sizeof(StatCounters) == 0x10, "StatCounters size mismatch");
    static_assert(alignof(StatCounters) == 4, "StatCounters align mismatch");
    static_assert(offsetof(StatCounters, m_counters) == 0x04, "m_counters offset mismatch");
}

// Binary VA: 0x76c300
StatCounters::StatCounters()
    : m_counters{ nullptr, nullptr, nullptr }
{
    uint32_t tmp[2];
    uint32_t fillVal[5];
    sub_BDF780(tmp);
    fillVal[0] = tmp[0];
    fillVal[1] = tmp[1];
    const uintptr_t begin = reinterpret_cast<uintptr_t>(m_counters.m_start);
    const uintptr_t end = reinterpret_cast<uintptr_t>(m_counters.m_finish);
    const uint32_t count = static_cast<uint32_t>(static_cast<intptr_t>(end - begin) >> 3);
    const uint32_t target = static_cast<uint32_t>(dword_20D95C0);
    if (target > count)
    {
        g4_std::vector_ProtectedUnsignedInt_Gam_3ceb25::M_fill_insert(
            reinterpret_cast<uint32_t *>(&m_counters),
            static_cast<int>(end), // G4_PTR32
            target - count,
            fillVal);
    }
    else if (target < count)
    {
        m_counters.m_finish = reinterpret_cast<void *>(begin + 8u * target);
    }
}

// Binary VA: 0x715010 (D1) / 0x716270 (D0)
StatCounters::~StatCounters()
{
    if (m_counters.m_start != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(m_counters.m_start))); // G4_PTR32
}

void VirtualTexture::VerifyLayout()
{
    static_assert(sizeof(VirtualTexture) == 0x64, "VirtualTexture size mismatch");
    static_assert(alignof(VirtualTexture) == 4, "VirtualTexture align mismatch");
}

// Binary VA: 0x66e710 (D1) / 0x66ee10 (D0)
VirtualTexture::~VirtualTexture()
{
    int old1 = static_cast<int>(m_fields04[0]);
    m_fields04[0] = 0;
    sub_5ED480(&old1);

    auto *mat = reinterpret_cast<glitch::video::CMaterial::Self *>(static_cast<uintptr_t>(m_fields04[1])); // G4_PTR32
    m_fields04[1] = 0;
    if (mat != nullptr)
    {
        bool isTwo = (*reinterpret_cast<uint32_t *>(mat) == 2u);
        _mm_mfence();
        if (isTwo)
            glitch::video::CMaterial::removeFromRootSceneNode(mat);
        if (__sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(mat), -1) == 1)
        {
            glitch::video::CMaterial::Destroy(mat);
            gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(mat))); // G4_PTR32
        }
        auto *mat2 = reinterpret_cast<glitch::video::CMaterial::Self *>(static_cast<uintptr_t>(m_fields04[1])); // G4_PTR32
        if (mat2 != nullptr)
        {
            isTwo = (*reinterpret_cast<uint32_t *>(mat2) == 2u);
            _mm_mfence();
            if (isTwo)
                glitch::video::CMaterial::removeFromRootSceneNode(mat2);
            if (__sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(mat2), -1) == 1)
            {
                glitch::video::CMaterial::Destroy(mat2);
                gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(mat2))); // G4_PTR32
            }
        }
    }
    sub_5ED480(reinterpret_cast<int *>(&m_fields04[0]));
}

void LevelObjectGroupTracker::VerifyLayout()
{
    static_assert(sizeof(LevelObjectGroupTracker) == 0x28, "LevelObjectGroupTracker size mismatch");
    static_assert(alignof(LevelObjectGroupTracker) == 4, "LevelObjectGroupTracker align mismatch");
    static_assert(offsetof(LevelObjectGroupTracker, m_groups) == 0x04, "m_groups offset mismatch");
    static_assert(offsetof(LevelObjectGroupTracker, m_extraVec) == 0x10, "m_extraVec offset mismatch");
    static_assert(offsetof(LevelObjectGroupTracker, m_field1C) == 0x1c, "m_field1C offset mismatch");
    static_assert(offsetof(LevelObjectGroupTracker, m_handle20) == 0x20, "m_handle20 offset mismatch");
    static_assert(offsetof(LevelObjectGroupTracker, m_handle24) == 0x24, "m_handle24 offset mismatch");
}

LevelObjectGroupTracker::LevelObjectGroupTracker()
    : m_groups{ nullptr, nullptr, nullptr },
      m_extraVec{ nullptr, nullptr, nullptr },
      m_field1C(-1),
      m_handle20(0),
      m_handle24(0)
{
    sub_5F76C0(&m_handle20, 0);
    sub_5F76C0(&m_handle24, 0);
}

// Binary VA: 0x7ace30 (D1) / 0x7acf10 (D0)
LevelObjectGroupTracker::~LevelObjectGroupTracker()
{
    sub_5F76C0(&m_handle24, 0);
    sub_5F76C0(&m_handle20, 0);
    if (m_extraVec.m_start != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(m_extraVec.m_start))); // G4_PTR32

    int *cur = static_cast<int *>(m_groups.m_start);
    int *end = static_cast<int *>(m_groups.m_finish);
    if (end != cur)
    {
        do
        {
            uintptr_t subEnd = static_cast<uintptr_t>(cur[1]);   // G4_PTR32
            uintptr_t subCur = static_cast<uintptr_t>(cur[0]);   // G4_PTR32
            if (subEnd != subCur)
            {
                do
                {
                    sub_5F76C0(reinterpret_cast<uint32_t *>(subCur), 0);
                    subCur += 4;
                }
                while (subEnd != subCur);
                subCur = static_cast<uintptr_t>(cur[0]);
            }
            if (subCur != 0)
                sub_4EB870(static_cast<int>(subCur)); // G4_PTR32
            cur += 3;
        }
        while (end != cur);
        cur = static_cast<int *>(m_groups.m_start);
    }
    if (cur != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(cur))); // G4_PTR32
}

// ============================================================================
// 4. JetpackPhaseNode0..3 (NO virtual destructors)
// ============================================================================

void JetpackPhaseNode0::VerifyLayout()
{
    static_assert(sizeof(JetpackPhaseNode0) == 0x50, "JetpackPhaseNode0 size mismatch");
    static_assert(alignof(JetpackPhaseNode0) == 4, "JetpackPhaseNode0 align mismatch");
}

JetpackPhaseNode0::JetpackPhaseNode0()
{
    initJetpackPhaseState(m_state);
}

int32_t JetpackPhaseNode0::Evaluate(void *ctx)
{
    return sub_8FD120(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)),
        static_cast<int>(reinterpret_cast<uintptr_t>(ctx))); // G4_PTR32
}

void *JetpackPhaseNode0::CreateNextPhase()
{
    return sub_8DC6F0();
}

void JetpackPhaseNode1::VerifyLayout()
{
    static_assert(sizeof(JetpackPhaseNode1) == 0x50, "JetpackPhaseNode1 size mismatch");
    static_assert(alignof(JetpackPhaseNode1) == 4, "JetpackPhaseNode1 align mismatch");
}

JetpackPhaseNode1::JetpackPhaseNode1()
{
    initJetpackPhaseState(m_state);
}

int32_t JetpackPhaseNode1::Evaluate(void *ctx)
{
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(sub_8FC9D0(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)),
        static_cast<int>(reinterpret_cast<uintptr_t>(ctx))))); // G4_PTR32
}

void *JetpackPhaseNode1::CreateNextPhase()
{
    return sub_8DC690();
}

void JetpackPhaseNode2::VerifyLayout()
{
    static_assert(sizeof(JetpackPhaseNode2) == 0x50, "JetpackPhaseNode2 size mismatch");
    static_assert(alignof(JetpackPhaseNode2) == 4, "JetpackPhaseNode2 align mismatch");
}

JetpackPhaseNode2::JetpackPhaseNode2()
{
    initJetpackPhaseState(m_state);
}

int32_t JetpackPhaseNode2::Evaluate(void *ctx)
{
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(sub_8FDB80(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)),
        static_cast<int>(reinterpret_cast<uintptr_t>(ctx))))); // G4_PTR32
}

void *JetpackPhaseNode2::CreateNextPhase()
{
    return sub_8DC630();
}

void JetpackPhaseNode3::VerifyLayout()
{
    static_assert(sizeof(JetpackPhaseNode3) == 0x50, "JetpackPhaseNode3 size mismatch");
    static_assert(alignof(JetpackPhaseNode3) == 4, "JetpackPhaseNode3 align mismatch");
}

JetpackPhaseNode3::JetpackPhaseNode3()
{
    initJetpackPhaseState(m_state);
}

int32_t JetpackPhaseNode3::Evaluate(void *ctx)
{
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(sub_8FC280(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)),
        static_cast<int>(reinterpret_cast<uintptr_t>(ctx))))); // G4_PTR32
}

// Binary VA: 0x8db7f0
void *JetpackPhaseNode3::CreateNextPhase()
{
    return nullptr;
}

// ============================================================================
// 5. TimedRewardListener & TimeBasedListenerList
// ============================================================================

void TimedRewardListener::VerifyLayout()
{
    struct TailProbe : public TimedRewardListener {
        uint8_t m_probe;
    };
    static_assert(sizeof(TimedRewardListener) == 44, "TimedRewardListener size mismatch");
    static_assert(alignof(TimedRewardListener) == 4, "TimedRewardListener align mismatch");
    static_assert(offsetof(TimedRewardListener, m_vec08) == 0x08, "m_vec08 offset mismatch");
    static_assert(offsetof(TimedRewardListener, m_index) == 0x20, "m_index offset mismatch");
    static_assert(offsetof(TimedRewardListener, m_eventId) == 0x24, "m_eventId offset mismatch");
    static_assert(offsetof(TimedRewardListener, m_flag28) == 0x28, "m_flag28 offset mismatch");
    static_assert(offsetof(TailProbe, m_probe) == 41, "TimedRewardListener dsize (tail-pad) mismatch");
}

// Binary VA: 0x9203e0
TimedRewardListener::TimedRewardListener(int32_t index)
    : ITimeBasedEventListener(),
      m_vec08{ nullptr, nullptr, nullptr },
      m_index(index),
      m_eventId(-1),
      m_flag28(false)
{
    g4r_91ff70(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32

    if (byte_20D12E0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D12E0)) != 0)
    {
        sub_A3F880(&dword_20D1300);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D12E0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_A731A0), &dword_20D1300, &unk_20D1280);
    }
    int *mgr = (byte_20D1304 == 0) ? reinterpret_cast<int *>(&dword_20D1300) : nullptr;
    sub_A772C0(mgr, static_cast<int>(reinterpret_cast<uintptr_t>(this)), 1); // G4_PTR32

    const int seconds = 60 * *reinterpret_cast<int *>(
        static_cast<uintptr_t>(dword_20D97F0 + 28 * m_index + 8)); // G4_PTR32
    if (byte_20D12E0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D12E0)) != 0)
    {
        sub_A3F880(&dword_20D1300);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D12E0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_A731A0), &dword_20D1300, &unk_20D1280);
    }
    int *mgr2 = (byte_20D1304 == 0) ? reinterpret_cast<int *>(&dword_20D1300) : nullptr;
    m_eventId = sub_A3F9B0(mgr2, seconds, 2, 1, 0, 0);
}

// Binary VA: 0x8e3160 (D1) / 0x8e31b0 (D0)
TimedRewardListener::~TimedRewardListener()
{
    void *buf = m_vec08.m_start;
    m_vec08.m_finish = buf;
    if (buf != nullptr)
        opDelete(buf);
}

// Binary VA: 0x9202d0
void TimedRewardListener::OnTimeBasedEvent(int32_t eventId, int32_t /*param*/)
{
    if (m_eventId != eventId)
        return;
    g4r_91ff70(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
    int tmpVec[6];
    std::memset(tmpVec, 0, 12);
    auto *ev = reinterpret_cast<gameswf::Self *>(off_20BB7D0[0]);
    if (byte_20D2B90 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2B90)) != 0)
    {
        sub_793360(static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20D2B98))); // G4_PTR32
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2B90));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_77D630), &unk_20D2B98, &unk_20D1280);
    }
    void *bus = (byte_20D2B9C == 0) ? static_cast<void *>(&unk_20D2B98) : nullptr;
    sub_7B8B70(
        static_cast<int>(reinterpret_cast<uintptr_t>(bus)),
        ev,
        static_cast<int>(reinterpret_cast<uintptr_t>(tmpVec)),
        0); // G4_PTR32
    if (tmpVec[0] != 0)
        sub_4EB870(tmpVec[0]);
}

void TimeBasedListenerList::VerifyLayout()
{
    static_assert(sizeof(TimeBasedListenerList) == 0x10, "TimeBasedListenerList size mismatch");
    static_assert(alignof(TimeBasedListenerList) == 4, "TimeBasedListenerList align mismatch");
    static_assert(offsetof(TimeBasedListenerList, m_items) == 0x04, "m_items offset mismatch");
}

// Binary VA: 0xa43d30
TimeBasedListenerList::TimeBasedListenerList()
    : m_items{ nullptr, nullptr, nullptr }
{
}

// Binary VA: 0xa23af0 (D1) / 0xa399b0 (D0)
TimeBasedListenerList::~TimeBasedListenerList()
{
    uint32_t *items = static_cast<uint32_t *>(m_items.m_start);
    const int count = static_cast<int>(
        (reinterpret_cast<intptr_t>(m_items.m_finish) - reinterpret_cast<intptr_t>(items)) >> 2);
    for (int i = 0; i != count; ++i)
    {
        opDelete(reinterpret_cast<void *>(static_cast<uintptr_t>(items[i]))); // G4_PTR32
        items = static_cast<uint32_t *>(m_items.m_start);
    }
    m_items.m_finish = items;
    if (items != nullptr)
        opDelete(items);
}

// Binary VA: 0xa86250 (nop)
void TimeBasedListenerList::vslot2()
{
}

// Binary VA: 0xa86260 (nop)
void TimeBasedListenerList::vslot3()
{
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-11: Game Rendering & Glitch Subclasses) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2048990, _ZTVN6glitch9IUserDataE, 8); // [ZTV_PRIMARY] 0x2048990
G4_BIND_VTABLE(off_204DEF8, _ZTV14VirtualTexture, 8); // [ZTV_PRIMARY] 0x204def8
G4_BIND_VTABLE(off_2059148, _ZTV12StatCounters, 8); // [ZTV_PRIMARY] 0x2059148
G4_BIND_VTABLE(off_205A1C0, _ZTVN15DistrictManager8DistrictE, 8); // [ZTV_PRIMARY] 0x205a1c0
G4_BIND_VTABLE(off_205A1D8, _ZTVN15DistrictManager8PropertyE, 8); // [ZTV_PRIMARY] 0x205a1d8
G4_BIND_VTABLE(off_205A228, _ZTVN12InboxManager15FriendTimeEventE, 8); // [ZTV_PRIMARY] 0x205a228
G4_BIND_VTABLE(off_205A2D0, _ZTV23LevelObjectGroupTracker, 8); // [ZTV_PRIMARY] 0x205a2d0
G4_BIND_VTABLE(off_2061600, _ZTV23CustomSceneNodeUserData, 8); // [ZTV_PRIMARY] 0x2061600
G4_BIND_VTABLE(off_20635E0, _ZTV13RenderingInfo, 8); // [ZTV_PRIMARY] 0x20635e0
G4_BIND_VTABLE(off_20635F8, _ZTV16OptimizationInfo, 8); // [ZTV_PRIMARY] 0x20635f8
G4_BIND_VTABLE(off_2064378, _ZTV17JetpackPhaseNode0, 8); // [ZTV_PRIMARY] 0x2064378
G4_BIND_VTABLE(off_2064388, _ZTV17JetpackPhaseNode1, 8); // [ZTV_PRIMARY] 0x2064388
G4_BIND_VTABLE(off_2064398, _ZTV17JetpackPhaseNode2, 8); // [ZTV_PRIMARY] 0x2064398
G4_BIND_VTABLE(off_20643A8, _ZTV17JetpackPhaseNode3, 8); // [ZTV_PRIMARY] 0x20643a8
G4_BIND_VTABLE(off_2064E10, _ZTV19TimedRewardListener, 8); // [ZTV_PRIMARY] 0x2064e10
G4_BIND_VTABLE(off_2067C28, _ZTV21TimeBasedListenerList, 8); // [ZTV_PRIMARY] 0x2067c28
// Bound 16 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
