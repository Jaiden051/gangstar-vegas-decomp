#include "Game/CoreStates/CoreUtilDebugTweaker.h"

#include "Core/Utils/DecompTypes.h"
#include "GlitchVideoLegacyDecls.h"
#include "Game/CoreStates/CoreSubManagers.h"
#include "Game/Online/LargeCoreManagers.h"
#include "Game/Online/SystemSingletons.h"

extern "C" int32_t g4r_af4700(int32_t g4p_a1);

namespace {

template <typename Base>
struct TailProbe : public Base {
    uint8_t m_probe;
};

} // namespace

// ============================================================================
// 1. Trail
// ============================================================================

void Trail::VerifyLayout()
{
    static_assert(sizeof(Trail) == 0x68, "Trail size mismatch");
    static_assert(sizeof(Trail) == sizeof(G4TrailRaw), "Trail must match G4TrailRaw");
    static_assert(alignof(Trail) == 4, "Trail align mismatch");
    static_assert(offsetof(Trail, m_maxLifeMs) == 0x04, "Trail::m_maxLifeMs");
    static_assert(offsetof(Trail, m_width) == 0x08, "Trail::m_width");
    static_assert(offsetof(Trail, m_points) == 0x24, "Trail::m_points");
    static_assert(offsetof(Trail, m_lastLeft) == 0x30, "Trail::m_lastLeft");
    static_assert(offsetof(Trail, m_color) == 0x50, "Trail::m_color");
    static_assert(offsetof(Trail, m_active) == 0x54, "Trail::m_active");
    static_assert(offsetof(Trail, m_material) == 0x58, "Trail::m_material");
    static_assert(offsetof(Trail, m_sceneNode) == 0x64, "Trail::m_sceneNode");
}

// Binary VA: 0x634800
Trail::Trail()
    : m_maxLifeMs(600)
    , m_width(25.0f)
    , m_field0C(0)
    , m_numPoints(0)
    , m_fields14{0, 0, 0, 0}
    , m_points(nullptr)
    , m_maxPoints(0)
    , m_activeCount(0)
    , m_lastLeft{0.0f, 0.0f, 0.0f}
    , m_lastRight{0.0f, 0.0f, 0.0f}
    , m_minDistSq(0.0f)
    , m_maxDistSq(0.0f)
    , m_color{0xFFu, 0xFFu, 0xFFu, 0xFFu}
    , m_active(false)
    , m_material(nullptr)
    , m_vertexBuffer(nullptr)
    , m_mesh(nullptr)
    , m_sceneNode(nullptr)
{
}

// Binary VA: 0x625e70 (D1) / 0x625f90 (D0)
Trail::~Trail()
{
    if (m_sceneNode != nullptr)
    {
        uint32_t p = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(m_sceneNode)); // G4_PTR32
        (*reinterpret_cast<void (**)(uint32_t)>(*reinterpret_cast<uint32_t *>(m_sceneNode) + 132))(p);
    }
    if (m_mesh != nullptr)
    {
        auto *mesh = static_cast<volatile int32_t *>(m_mesh);
        m_mesh = nullptr;
        sub_5459C0(mesh);
    }
    void *pts = m_points;
    m_maxLifeMs = 600;
    m_width = 25.0f;
    m_numPoints = 0;
    m_fields14[0] = 0;
    m_fields14[1] = 0;
    m_fields14[2] = 0;
    m_fields14[3] = 0;
    m_maxPoints = 0;
    m_activeCount = 0;
    if (pts != nullptr)
        opDeleteArray(pts);
    m_points = nullptr;
    m_active = false;

    if (m_sceneNode != nullptr)
    {
        uint32_t *v4 = static_cast<uint32_t *>(m_sceneNode);
        sub_5459C0(reinterpret_cast<uint32_t *>(
            reinterpret_cast<char *>(v4) + *reinterpret_cast<uint32_t *>(*v4 - 16)));
    }
    if (m_mesh != nullptr)
        sub_5459C0(static_cast<volatile int32_t *>(m_mesh));
    if (m_vertexBuffer != nullptr)
        sub_5459C0(static_cast<volatile int32_t *>(m_vertexBuffer));

    auto *mat = static_cast<glitch::video::CMaterial::Self *>(m_material);
    if (mat != nullptr)
    {
        bool isTwo = (*reinterpret_cast<uint32_t *>(mat) == 2u);
        _mm_mfence();
        if (isTwo)
            glitch::video::CMaterial::removeFromRootSceneNode(mat);
        if (__sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(mat), 0xFFFFFFFF) == 1)
        {
            glitch::video::CMaterial::Destroy(mat);
            gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(mat))); // G4_PTR32
        }
    }
}

// ============================================================================
// 2. ITimeBasedEventListener
// ============================================================================

void ITimeBasedEventListener::VerifyLayout()
{
    static_assert(sizeof(ITimeBasedEventListener) == 0x08, "ITimeBasedEventListener size mismatch");
    static_assert(alignof(ITimeBasedEventListener) == 4, "ITimeBasedEventListener align mismatch");
    static_assert(offsetof(ITimeBasedEventListener, m_isRegistered) == 0x04, "ITimeBasedEventListener::m_isRegistered");
    static_assert(offsetof(ITimeBasedEventListener, m_isOffline) == 0x05, "ITimeBasedEventListener::m_isOffline");
    static_assert(offsetof(TailProbe<ITimeBasedEventListener>, m_probe) == 0x06, "ITimeBasedEventListener dsize must be 6");
}

// Binary VA: 0x7e4490 (D1) / 0x7e5100 (D0)
ITimeBasedEventListener::~ITimeBasedEventListener() = default;

// ============================================================================
// 3. ServerTimerNotifier
// ============================================================================

void ServerTimerNotifier::VerifyLayout()
{
    static_assert(sizeof(ServerTimerNotifier) == 0x10, "ServerTimerNotifier size mismatch");
    static_assert(alignof(ServerTimerNotifier) == 4, "ServerTimerNotifier align mismatch");
    static_assert(offsetof(ServerTimerNotifier, m_listeners) == 0x04, "ServerTimerNotifier::m_listeners");
}

// Binary VA: 0xa45420
ServerTimerNotifier::ServerTimerNotifier()
    : m_listeners{nullptr, nullptr, nullptr}
{
}

// Binary VA: 0xa23b50 (D1) / 0xa38ac0 (D0)
ServerTimerNotifier::~ServerTimerNotifier()
{
    if (m_listeners.m_start != nullptr)
        opDelete(m_listeners.m_start);
}

// ============================================================================
// 4. ServerTimer
// ============================================================================

void ServerTimer::VerifyLayout()
{
    static_assert(sizeof(ServerTimer) == 0x4c, "ServerTimer size mismatch");
    static_assert(sizeof(ServerTimer) == sizeof(G4ServerTimerRaw), "ServerTimer must match G4ServerTimerRaw");
    static_assert(alignof(ServerTimer) == 4, "ServerTimer align mismatch");
    static_assert(offsetof(ServerTimer, m_mutex) == 0x18, "ServerTimer::m_mutex");
    static_assert(offsetof(ServerTimer, m_name) == 0x28, "ServerTimer::m_name");
    static_assert(offsetof(ServerTimer, m_eventId) == 0x30, "ServerTimer::m_eventId");
    static_assert(offsetof(ServerTimer, m_startTime) == 0x38, "ServerTimer::m_startTime");
    static_assert(offsetof(ServerTimer, m_duration) == 0x40, "ServerTimer::m_duration");
    static_assert(offsetof(ServerTimer, m_isRunning) == 0x48, "ServerTimer::m_isRunning");
    static_assert(offsetof(ServerTimer, m_flag4A) == 0x4a, "ServerTimer::m_flag4A");
    static_assert(offsetof(TailProbe<ServerTimer>, m_probe) == 0x4b, "ServerTimer dsize must be 75");
}

// Binary VA: 0xa77410 (g4sym_a77410)
ServerTimer::ServerTimer(bool registerNow, bool flag49, const char *name)
{
    g4_ServerTimer_InitOwnFields(this, registerNow, flag49, name);
}

// Binary VA: 0xa3c1f0 (D1) / 0xa3cc50 (D0); Thn8: 0xa3c1e0 / 0xa3cc40
ServerTimer::~ServerTimer()
{
    TimeBasedManager *tbm = TimeBasedManager::GetInstance();
    if (tbm != nullptr)
    {
        unsigned int selfAddr = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(this)); // G4_PTR32
        int *node = reinterpret_cast<int *>(dword_20D131C);
        if (node != nullptr)
        {
            int *best = reinterpret_cast<int *>(&dword_20D1318);
            do
            {
                while (selfAddr <= static_cast<unsigned int>(node[4]))
                {
                    best = node;
                    node = reinterpret_cast<int *>(static_cast<uintptr_t>(static_cast<uint32_t>(node[2])));
                    if (node == nullptr)
                        goto done_search;
                }
                node = reinterpret_cast<int *>(static_cast<uintptr_t>(static_cast<uint32_t>(node[3])));
            }
            while (node != nullptr);
done_search:
            if (best != reinterpret_cast<int *>(&dword_20D1318) &&
                selfAddr >= static_cast<unsigned int>(best[4]))
            {
                void *erased = reinterpret_cast<void *>(static_cast<uintptr_t>(
                    static_cast<uint32_t>(sub_1904AE0(best, &dword_20D1318))));
                opDelete(erased);
                --dword_20D1328;
            }
        }
    }

    g4_std::string::Destroy(&m_name);
    g4_std::string::Destroy(&m_str24);
    g4_std::string::Destroy(&m_str20);
    g4_std::string::Destroy(&m_str1C);
    glf::Mutex::Destroy(reinterpret_cast<glf::Mutex::Self *>(&m_mutex));
}

// Binary VA: 0xa37980
void ServerTimer::OnTimeBasedEvent(int32_t eventId, int32_t)
{
    if (m_eventId == eventId)
    {
        auto **cur = static_cast<IServerTimerListener **>(m_listeners.m_start);
        auto **end = static_cast<IServerTimerListener **>(m_listeners.m_finish);
        m_isRunning = false;
        while (cur != end)
        {
            (*cur)->OnServerTimerExpired();
            ++cur;
        }
    }
}

// ============================================================================
// 5..10. DebugProfile & DP_* Subclasses
// ============================================================================

void DebugProfile::VerifyLayout()
{
    static_assert(sizeof(DebugProfile) == 0x0c, "DebugProfile size mismatch");
    static_assert(alignof(DebugProfile) == 4, "DebugProfile align mismatch");
    static_assert(offsetof(DebugProfile, m_isActive) == 0x04, "DebugProfile::m_isActive");
    static_assert(offsetof(DebugProfile, m_name) == 0x08, "DebugProfile::m_name");
}

DebugProfile::DebugProfile(const char *name)
    : m_isActive(false)
    , m_name(name)
{
}

void DebugProfile::activate() { m_isActive = true; }
void DebugProfile::deactivate() { m_isActive = false; }
void DebugProfile::showHelp() {}
void DebugProfile::onKeyboardInput(const void *) {}
void DebugProfile::draw(void *) {}
void DebugProfile::draw2D(void *) {}

void DP_Default::VerifyLayout()
{
    static_assert(sizeof(DP_Default) == 0x0c, "DP_Default size mismatch");
    static_assert(alignof(DP_Default) == 4, "DP_Default align mismatch");
}

DP_Default::DP_Default() : DebugProfile("Default") {}
void DP_Default::showHelp() {}
void DP_Default::onKeyboardInput(const void *) {}

void DP_Targeting::VerifyLayout()
{
    static_assert(sizeof(DP_Targeting) == 0x18, "DP_Targeting size mismatch");
    static_assert(alignof(DP_Targeting) == 4, "DP_Targeting align mismatch");
    static_assert(offsetof(DP_Targeting, m_field0C) == 0x0c, "DP_Targeting::m_field0C");
    static_assert(offsetof(DP_Targeting, m_field10) == 0x10, "DP_Targeting::m_field10");
    static_assert(offsetof(DP_Targeting, m_drawDebug) == 0x14, "DP_Targeting::m_drawDebug");
    static_assert(offsetof(TailProbe<DP_Targeting>, m_probe) == 0x15, "DP_Targeting dsize must be 21");
}

DP_Targeting::DP_Targeting()
    : DebugProfile("Targeting")
    , m_field0C(0.0f)
    , m_field10(0.0f)
    , m_drawDebug(false)
{
}

void DP_Targeting::showHelp() {}

void DP_Targeting::onKeyboardInput(const void *ev)
{
    sub_A890B0(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(ev)));  // G4_PTR32
}

void DP_Targeting::draw(void *)
{
    sub_A876F0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void DP_Targeting::draw2D(void *) {}

void DP_Bike::VerifyLayout()
{
    static_assert(sizeof(DP_Bike) == 0x10, "DP_Bike size mismatch");
    static_assert(alignof(DP_Bike) == 4, "DP_Bike align mismatch");
    static_assert(offsetof(DP_Bike, m_bikeIdx) == 0x0c, "DP_Bike::m_bikeIdx");
}

DP_Bike::DP_Bike()
    : DebugProfile("Bike")
    , m_bikeIdx(-1)
{
}

void DP_Bike::showHelp() {}

void DP_Bike::onKeyboardInput(const void *ev)
{
    sub_A88A90(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(ev)));  // G4_PTR32
}

void DP_Driving::VerifyLayout()
{
    static_assert(sizeof(DP_Driving) == 0x18, "DP_Driving size mismatch");
    static_assert(alignof(DP_Driving) == 4, "DP_Driving align mismatch");
    static_assert(offsetof(DP_Driving, m_target) == 0x0c, "DP_Driving::m_target");
    static_assert(offsetof(DP_Driving, m_field10) == 0x10, "DP_Driving::m_field10");
    static_assert(offsetof(DP_Driving, m_field14) == 0x14, "DP_Driving::m_field14");
}

DP_Driving::DP_Driving()
    : DebugProfile("Driving")
    , m_target{nullptr}
    , m_field10(0)
    , m_field14(0)
{
}

void DP_Driving::activate()
{
    sub_A8DAC0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void DP_Driving::deactivate()
{
    sub_A8DBA0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void DP_Driving::showHelp() {}
void DP_Driving::onKeyboardInput(const void *) {}

void DP_Melee::VerifyLayout()
{
    static_assert(sizeof(DP_Melee) == 0x10, "DP_Melee size mismatch");
    static_assert(alignof(DP_Melee) == 4, "DP_Melee align mismatch");
    static_assert(offsetof(DP_Melee, m_target) == 0x0c, "DP_Melee::m_target");
}

DP_Melee::DP_Melee()
    : DebugProfile("Melee")
    , m_target(nullptr)
{
}

void DP_Melee::showHelp() {}

void DP_Melee::onKeyboardInput(const void *ev)
{
    sub_A88650(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(ev)));  // G4_PTR32
}

// ============================================================================
// 11..13. TweakerRangeType Hierarchy
// ============================================================================

void TweakerRangeType::VerifyLayout()
{
    static_assert(sizeof(TweakerRangeType) == 0x04, "TweakerRangeType size mismatch");
    static_assert(alignof(TweakerRangeType) == 4, "TweakerRangeType align mismatch");
}

const char *TweakerRangeType::GetTweakerRangeName() const { return nullptr; }
int32_t TweakerRangeType::GetIndex() const { return 0; }

void TweakerRangeTypeBool::VerifyLayout()
{
    static_assert(sizeof(TweakerRangeTypeBool) == 0x0c, "TweakerRangeTypeBool size mismatch");
    static_assert(alignof(TweakerRangeTypeBool) == 4, "TweakerRangeTypeBool align mismatch");
    static_assert(offsetof(TweakerRangeTypeBool, m_name) == 0x04, "TweakerRangeTypeBool::m_name");
    static_assert(offsetof(TweakerRangeTypeBool, m_isOn) == 0x08, "TweakerRangeTypeBool::m_isOn");
    static_assert(offsetof(TailProbe<TweakerRangeTypeBool>, m_probe) == 0x09, "TweakerRangeTypeBool dsize must be 9");
}

TweakerRangeTypeBool::TweakerRangeTypeBool()
    : m_name{reinterpret_cast<char *>(&dword_213B814)}
    , m_isOn(false)
{
    uint32_t allocTag = 0;
    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_name)), // G4_PTR32
        const_cast<char *>("unknown"),
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocTag))); // G4_PTR32
}

TweakerRangeTypeBool::~TweakerRangeTypeBool()
{
    g4_std::string::Destroy(&m_name);
}

// Binary VA: 0xaf4700 -> g4r_af4700
const char *TweakerRangeTypeBool::GetTweakerRangeName() const
{
    return reinterpret_cast<const char *>(static_cast<uintptr_t>(
        static_cast<uint32_t>(g4r_af4700(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)))))); // G4_PTR32
}

void TweakerRangeTypeBoolSaveable::VerifyLayout()
{
    static_assert(sizeof(TweakerRangeTypeBoolSaveable) == 0x18, "TweakerRangeTypeBoolSaveable size mismatch");
    static_assert(sizeof(TweakerRangeTypeBoolSaveable) == sizeof(G4SaveableTweakerBoolRaw), "Must match G4SaveableTweakerBoolRaw");
    static_assert(alignof(TweakerRangeTypeBoolSaveable) == 4, "TweakerRangeTypeBoolSaveable align mismatch");
}

TweakerRangeTypeBoolSaveable::TweakerRangeTypeBoolSaveable()
    : XmlMap("SaveableTweakerBool")
{
    sub_A6A9B0(static_cast<int>(reinterpret_cast<uintptr_t>(static_cast<XmlMap *>(this))), 1); // G4_PTR32
    TweakerRangeTypeBoolSaveable::DeclareProperties();
}

// Binary VA: 0xafaa60; Thn12: 0xafaa50
void TweakerRangeTypeBoolSaveable::DeclareProperties()
{
    sub_AFAA60(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0xaf4770 (NOP); Thn12: 0xaf4760 (NOP)
void TweakerRangeTypeBoolSaveable::PostLoadProperties()
{
}

// Binary VA: 0xaf5610 (D1) / 0xaf9e70 (D0); Thn12: 0xaf5600 / 0xaf9e60
TweakerRangeTypeBoolSaveable::~TweakerRangeTypeBoolSaveable() = default;

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_204B618, _ZTV5Trail, 8); // [ZTV] 0x204b618
G4_BIND_VTABLE(off_205A410, _ZTV23ITimeBasedEventListener, 8); // [ZTV] 0x205a410
G4_BIND_VTABLE(off_2063528, _ZTV16TweakerRangeType, 8); // [ZTV] 0x2063528
G4_BIND_VTABLE(off_2067C40, _ZTV19ServerTimerNotifier, 8); // [ZTV] 0x2067c40
G4_BIND_VTABLE(off_2067C68, _ZTV11ServerTimer, 8); // [ZTV] 0x2067c68
G4_BIND_VTABLE(off_2067C7C, _ZTV11ServerTimer, 28); // [ZTV] 0x2067c7c
G4_BIND_VTABLE(off_2068EE8, _ZTV10DP_Default, 8); // [ZTV] 0x2068ee8
G4_BIND_VTABLE(off_2068F08, _ZTV12DP_Targeting, 8); // [ZTV] 0x2068f08
G4_BIND_VTABLE(off_2068F28, _ZTV7DP_Bike, 8); // [ZTV] 0x2068f28
G4_BIND_VTABLE(off_2068F48, _ZTV10DP_Driving, 8); // [ZTV] 0x2068f48
G4_BIND_VTABLE(off_2068F68, _ZTV8DP_Melee, 8); // [ZTV] 0x2068f68
G4_BIND_VTABLE(off_206A0F0, _ZTV20TweakerRangeTypeBool, 8); // [ZTV] 0x206a0f0
G4_BIND_VTABLE(off_206A108, _ZTV28TweakerRangeTypeBoolSaveable, 8); // [ZTV] 0x206a108
G4_BIND_VTABLE(off_206A128, _ZTV28TweakerRangeTypeBoolSaveable, 40); // [ZTV] 0x206a128
// Bound 14 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
