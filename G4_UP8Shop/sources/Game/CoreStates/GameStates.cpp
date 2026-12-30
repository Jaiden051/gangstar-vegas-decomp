#include "Game/CoreStates/GameStates.h"

#include "Core/Utils/DecompTypes.h"
#include "Game/Online/SmallSingletons.h"

extern "C" {
int32_t g4r_63a530(void);
int32_t g4r_63e8a0(void);
int32_t g4r_63e700(void);
int32_t g4r_652650(int32_t);
void g4r_6383b0(int32_t, int32_t);
int32_t g4r_63be40(void);
int32_t g4r_64c7e0(void);
void g4r_650260(int32_t);
int32_t g4r_64c890(int32_t);
int32_t g4r_621a80(int32_t);
void g4r_64fd00(int32_t, int32_t, int32_t);
int32_t g4r_63bd40(int32_t);
void *g4r_6385b0(int32_t);
}

namespace {

template <typename Base>
struct TailProbe : public Base {
    uint8_t m_probe;
};

int GetMovieConfigSingleton()
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(DeviceSpecificXmlConfig::GetInstance())); // G4_PTR32
}

int *GetEventManagerSingleton()
{
    if (byte_20D5480 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5480)) != 0)
    {
        sub_A6BF60(&dword_20D54A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5480));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_A732E0), &dword_20D54A0, &unk_20D1280);
    }
    return byte_20D54A8 == 0 ? reinterpret_cast<int *>(&dword_20D54A0) : nullptr;
}

} // namespace

// ============================================================================
// IEventListener
// ============================================================================

void IEventListener::VerifyLayout()
{
    static_assert(sizeof(G4UInt64Raw) == 8 && alignof(G4UInt64Raw) == 4, "G4UInt64Raw");
    static_assert(sizeof(G4RbTreeRaw) == 24 && alignof(G4RbTreeRaw) == 4, "G4RbTreeRaw");
    static_assert(sizeof(G4ASValueRaw) == 12 && alignof(G4ASValueRaw) == 4, "G4ASValueRaw");
    static_assert(sizeof(G4ColladaDatabaseRaw) == 20 && alignof(G4ColladaDatabaseRaw) == 4, "G4ColladaDatabaseRaw");
    static_assert(sizeof(IEventListener) == 4 && alignof(IEventListener) == 4, "IEventListener");
}

// Binary VA: 0x6530d0 (D1) / 0x6535a0 (D0)
IEventListener::~IEventListener()
{
}

// ============================================================================
// GS3DStuff
// ============================================================================

void GS3DStuff::VerifyLayout()
{
    static_assert(sizeof(GS3DStuff) == 0x14, "GS3DStuff size mismatch");
    static_assert(alignof(GS3DStuff) == 4, "GS3DStuff align mismatch");
    static_assert(offsetof(GS3DStuff, m_field08) == 0x08, "GS3DStuff::m_field08");
    static_assert(offsetof(GS3DStuff, m_field0C) == 0x0c, "GS3DStuff::m_field0C");
    static_assert(offsetof(GS3DStuff, m_isDrawable) == 0x0d, "GS3DStuff::m_isDrawable");
    static_assert(offsetof(GS3DStuff, m_field10) == 0x10, "GS3DStuff::m_field10");
}

// Binary VA: 0x62e870
GS3DStuff::GS3DStuff()
    : m_field0C(false)
    , m_isDrawable(false)
    , m_field10(0)
{
    sub_62E5F0(0);
    sub_BA03A0(GetMovieConfigSingleton());
    sub_BA0460(GetMovieConfigSingleton());
    dword_20D5968 = static_cast<uint32_t>(
        sub_BA0530(GetMovieConfigSingleton(), const_cast<char *>("movieBackgroundFix")));
}

// Binary VA: 0x621450 (D1) / 0x621350 (D0), Thn4: 0x621440 / 0x621340
GS3DStuff::~GS3DStuff()
{
    sub_A6C300(GetEventManagerSingleton(), 4, reinterpret_cast<uint32_t *>(static_cast<IEventListener *>(this)));
}

// Binary VA: 0x6530f0
const void *GS3DStuff::GetRtti() const
{
    return GetRttiStatic();
}

const void *GS3DStuff::GetRttiStatic()
{
    return &dword_20D5770;
}

// Binary VA: 0x63bf30
void GS3DStuff::ctor(const StateMachine *)
{
    sub_63BF30();
}

// Binary VA: 0x63acd0 -> jmp 0x63a530 (tearDown)
void GS3DStuff::dtor(const StateMachine *)
{
    tearDown();
}

// Binary VA: 0x63e8a0
void GS3DStuff::pause(const StateMachine *)
{
    g4r_63e8a0();
}

// Binary VA: 0x63e700
void GS3DStuff::resume(const StateMachine *)
{
    g4r_63e700();
}

// Binary VA: 0x652650
void GS3DStuff::update(StateMachine *)
{
    g4r_652650(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x61eba0
void GS3DStuff::draw(const StateMachine *)
{
}

// Binary VA: 0x6383b0
void GS3DStuff::draw2d(const StateMachine *sm)
{
    g4r_6383b0(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(sm)));  // G4_PTR32
}

// Binary VA: 0x61f990
void GS3DStuff::wakeup(const StateMachine *)
{
    sub_61F990();
}

// Binary VA: 0x653110
bool GS3DStuff::isDrawable()
{
    return m_isDrawable;
}

// Binary VA: 0x61eb80, Thn4: 0x61eb70
void GS3DStuff::onEvent(const IEvent *evt, const EventManager *)
{
    sub_61EB80(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(evt))); // G4_PTR32
}

// Binary VA: 0x63a530
void GS3DStuff::tearDown()
{
    g4r_63a530();
}

// ============================================================================
// GSBlockingTutorial
// ============================================================================

void GSBlockingTutorial::VerifyLayout()
{
    static_assert(sizeof(GSBlockingTutorial) == 4 && alignof(GSBlockingTutorial) == 4, "GSBlockingTutorial");
}

// Binary VA: 0x637e00
GSBlockingTutorial::GSBlockingTutorial()
{
    int *soundMgr = sub_5F28E0();
    sub_AB0860(static_cast<int>(reinterpret_cast<uintptr_t>(soundMgr)), 4, "sfx", 0.0); // G4_PTR32
}

// Binary VA: 0x637da0 (D1) / 0x6388e0 (D0)
GSBlockingTutorial::~GSBlockingTutorial()
{
    int *soundMgr = sub_5F28E0();
    sub_AB0860(static_cast<int>(reinterpret_cast<uintptr_t>(soundMgr)), 8, "sfx", 0.0); // G4_PTR32
}

// Binary VA: 0x653260
const void *GSBlockingTutorial::GetRtti() const
{
    return GetRttiStatic();
}

const void *GSBlockingTutorial::GetRttiStatic()
{
    return &dword_20D5720;
}

// Binary VA: 0x63c9d0
void GSBlockingTutorial::ctor(const StateMachine *)
{
    sub_63C9D0();
}

// Binary VA: 0x63bef0
void GSBlockingTutorial::dtor(const StateMachine *)
{
    sub_63BEF0();
}

// Binary VA: 0x61ebb0
void GSBlockingTutorial::update(StateMachine *)
{
}

// ============================================================================
// GSBlockingReviewPopup
// ============================================================================

void GSBlockingReviewPopup::VerifyLayout()
{
    static_assert(sizeof(GSBlockingReviewPopup) == 4 && alignof(GSBlockingReviewPopup) == 4, "GSBlockingReviewPopup");
}

// Binary VA: 0x637d50
GSBlockingReviewPopup::GSBlockingReviewPopup()
{
    int *soundMgr = sub_5F28E0();
    sub_AB0860(static_cast<int>(reinterpret_cast<uintptr_t>(soundMgr)), 4, "sfx", 0.0); // G4_PTR32
}

// Binary VA: 0x637cf0 (D1) / 0x638950 (D0)
GSBlockingReviewPopup::~GSBlockingReviewPopup()
{
    int *soundMgr = sub_5F28E0();
    sub_AB0860(static_cast<int>(reinterpret_cast<uintptr_t>(soundMgr)), 8, "sfx", 0.0); // G4_PTR32
}

// Binary VA: 0x653280
const void *GSBlockingReviewPopup::GetRtti() const
{
    return GetRttiStatic();
}

const void *GSBlockingReviewPopup::GetRttiStatic()
{
    return &dword_20D5714;
}

// Binary VA: 0x63cac0
void GSBlockingReviewPopup::ctor(const StateMachine *)
{
    sub_63CAC0();
}

// Binary VA: 0x63beb0
void GSBlockingReviewPopup::dtor(const StateMachine *)
{
    sub_63BEB0();
}

// Binary VA: 0x61ebc0
void GSBlockingReviewPopup::update(StateMachine *)
{
}

// ============================================================================
// GSBustedMenu
// ============================================================================

void GSBustedMenu::VerifyLayout()
{
    static_assert(sizeof(GSBustedMenu) == 4 && alignof(GSBustedMenu) == 4, "GSBustedMenu");
}

// Binary VA: 0x630b10
GSBustedMenu::GSBustedMenu()
{
}

// Binary VA: 0x61ebd0 (D1) / 0x61f120 (D0)
GSBustedMenu::~GSBustedMenu()
{
}

// Binary VA: 0x653150
const void *GSBustedMenu::GetRtti() const
{
    return GetRttiStatic();
}

const void *GSBustedMenu::GetRttiStatic()
{
    return &dword_20D5708;
}

// Binary VA: 0x63be40
void GSBustedMenu::ctor(const StateMachine *)
{
    g4r_63be40();
}

// Binary VA: 0x64c7e0
void GSBustedMenu::dtor(const StateMachine *)
{
    g4r_64c7e0();
}

// Binary VA: 0x638f40
void GSBustedMenu::update(StateMachine *)
{
    sub_638F40();
}

// Binary VA: 0x61ebf0
void GSBustedMenu::draw(const StateMachine *)
{
}

// Binary VA: 0x61ec00
void GSBustedMenu::draw2d(const StateMachine *)
{
}

// ============================================================================
// GSFailure
// ============================================================================

void GSFailure::VerifyLayout()
{
    static_assert(sizeof(GSFailure) == 0x1c, "GSFailure size mismatch");
    static_assert(alignof(GSFailure) == 4, "GSFailure align mismatch");
    static_assert(offsetof(GSFailure, m_field08) == 0x08, "GSFailure::m_field08");
    static_assert(offsetof(GSFailure, m_field0C) == 0x0c, "GSFailure::m_field0C");
    static_assert(offsetof(GSFailure, m_shouldPop) == 0x0d, "GSFailure::m_shouldPop");
    static_assert(offsetof(GSFailure, m_timerDeadlineMs) == 0x10, "GSFailure::m_timerDeadlineMs");
    static_assert(offsetof(GSFailure, m_hasRetryCheckpoint) == 0x14, "GSFailure::m_hasRetryCheckpoint");
    static_assert(offsetof(GSFailure, m_skipMission) == 0x15, "GSFailure::m_skipMission");
    static_assert(offsetof(GSFailure, m_activeDialogId) == 0x18, "GSFailure::m_activeDialogId");
}

// Binary VA: 0x637c40
GSFailure::GSFailure()
    : m_field08(0)
    , m_field0C(false)
    , m_shouldPop(false)
    , m_timerDeadlineMs(0)
    , m_hasRetryCheckpoint(false)
    , m_skipMission(false)
    , m_activeDialogId(-1)
{
    int v1 = sub_8F0680();
    if (G4_VCALL<int>(v1, 456) != 0)
    {
        int v2 = sub_8F0680();
        int v3 = G4_VCALL<int>(v2, 456);
        G4_VCALL<void>(v3, 420);
    }
    int *soundMgr = sub_5F28E0();
    sub_AB0860(static_cast<int>(reinterpret_cast<uintptr_t>(soundMgr)), 4, "sfx", 0.0); // G4_PTR32
    byte_20D1866 = 1;
}

// Binary VA: 0x638480 (D1) / 0x638c50 (D0)
GSFailure::~GSFailure()
{
    int v1 = sub_8F0680();
    if (G4_VCALL<int>(v1, 456) != 0)
    {
        int v2 = sub_8F0680();
        int v3 = G4_VCALL<int>(v2, 456);
        G4_VCALL<void>(v3, 416);
    }
    if (byte_20D2B90 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2B90)) != 0)
    {
        sub_793360(static_cast<int>(reinterpret_cast<uintptr_t>(unk_20D2B98))); // G4_PTR32
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2B90));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_77D630), unk_20D2B98, &unk_20D1280);
    }
    int v4 = byte_20D2B9C == 0
        ? static_cast<int>(reinterpret_cast<uintptr_t>(unk_20D2B98)) // G4_PTR32
        : 0;
    sub_793820(v4, 0);
    int *soundMgr = sub_5F28E0();
    sub_AB0860(static_cast<int>(reinterpret_cast<uintptr_t>(soundMgr)), 8, "sfx", 0.0); // G4_PTR32
    byte_20D1866 = 0;
}

// Binary VA: 0x653130
const void *GSFailure::GetRtti() const
{
    return GetRttiStatic();
}

const void *GSFailure::GetRttiStatic()
{
    return &dword_20D56FC;
}

// Binary VA: 0x650260
void GSFailure::ctor(const StateMachine *)
{
    g4r_650260(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x64c890
void GSFailure::dtor(const StateMachine *)
{
    g4r_64c890(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x621a80
void GSFailure::update(StateMachine *)
{
    g4r_621a80(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x61ec10
void GSFailure::draw2d(const StateMachine *)
{
}

// Binary VA: 0x64fd00, Thn4: 0x64fcf0
void GSFailure::OnMenuEvent(int32_t eventId, int32_t param)
{
    g4r_64fd00(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        eventId,
        param);
}

// Binary VA: 0x630b30
void GSFailure::SkipMission()
{
    m_skipMission = true;
}

// ============================================================================
// GSMissionIntro
// ============================================================================

void GSMissionIntro::VerifyLayout()
{
    static_assert(sizeof(GSMissionIntro) == 0x0c, "GSMissionIntro size mismatch");
    static_assert(alignof(GSMissionIntro) == 4, "GSMissionIntro align mismatch");
    static_assert(offsetof(GSMissionIntro, m_savedVolume) == 0x04, "GSMissionIntro::m_savedVolume");
    static_assert(offsetof(GSMissionIntro, m_title) == 0x08, "GSMissionIntro::m_title");
}

// Binary VA: 0x63bdc0
GSMissionIntro::GSMissionIntro()
    : m_savedVolume(0.0f)
{
    sub_5BCA80(dword_20D42C0);
    int *hud1 = sub_5EE750();
    sub_82D060(hud1, 0);
    int *hud2 = sub_5EE750();
    sub_82A420(hud2, 1, 0);
    byte_20D186B = 1;
}

// Binary VA: 0x63bf70 (D1) / 0x63cd50 (D0)
GSMissionIntro::~GSMissionIntro()
{
    if (byte_20D5220 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5220)) != 0)
    {
        sub_976230(static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D5240))); // G4_PTR32
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5220));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_992DE0), &dword_20D5240, &unk_20D1280);
    }
    int *cine = byte_20D5248 == 0 ? reinterpret_cast<int *>(&dword_20D5240) : nullptr;
    if (static_cast<uint8_t>(sub_9767E0(cine)) == 0)
    {
        int *hud = sub_5EE750();
        sub_82D430(hud, 0);
    }
    int app = dword_20DDDC0;
    *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(app) + 889) = 0;
    sub_B9D390(app, 1);
    byte_20D186B = 0;
}

// Binary VA: 0x6532a0
const void *GSMissionIntro::GetRtti() const
{
    return GetRttiStatic();
}

const void *GSMissionIntro::GetRttiStatic()
{
    return &dword_20D56F0;
}

// Binary VA: 0x637ef0
void GSMissionIntro::ctor(const StateMachine *)
{
    sub_637EF0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x637bf0
void GSMissionIntro::dtor(const StateMachine *)
{
    sub_637BF0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x61ec20
void GSMissionIntro::update(StateMachine *)
{
}

// Binary VA: 0x61ec30
void GSMissionIntro::draw(const StateMachine *)
{
}

// Binary VA: 0x61ec40
void GSMissionIntro::draw2d(const StateMachine *)
{
}

// Binary VA: 0x630b40
void GSMissionIntro::setTitle(int32_t title)
{
    m_title = title;
}

// Binary VA: 0x630b50
int32_t GSMissionIntro::getTitle() const
{
    return m_title;
}

// ============================================================================
// GSSideMissionMenu
// ============================================================================

void GSSideMissionMenu::VerifyLayout()
{
    static_assert(sizeof(GSSideMissionMenu) == 0x0c, "GSSideMissionMenu size mismatch");
    static_assert(alignof(GSSideMissionMenu) == 4, "GSSideMissionMenu align mismatch");
    static_assert(offsetof(GSSideMissionMenu, m_field04) == 0x04, "GSSideMissionMenu::m_field04");
    static_assert(offsetof(GSSideMissionMenu, m_player) == 0x08, "GSSideMissionMenu::m_player");
}

// Binary VA: 0x630b60
GSSideMissionMenu::GSSideMissionMenu()
    : m_field04(0)
    , m_player(nullptr)
{
}

// Binary VA: 0x61ec50 (D1) / 0x61f0f0 (D0)
GSSideMissionMenu::~GSSideMissionMenu()
{
}

// Binary VA: 0x6532c0
const void *GSSideMissionMenu::GetRtti() const
{
    return GetRttiStatic();
}

const void *GSSideMissionMenu::GetRttiStatic()
{
    return &dword_20D56E4;
}

// Binary VA: 0x63bd40
void GSSideMissionMenu::ctor(const StateMachine *)
{
    g4r_63bd40(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x63bcf0
void GSSideMissionMenu::dtor(const StateMachine *)
{
    sub_63BCF0();
}

// Binary VA: 0x61ec70
void GSSideMissionMenu::update(StateMachine *)
{
}

// Binary VA: 0x61ec80
void GSSideMissionMenu::draw(const StateMachine *)
{
}

// Binary VA: 0x61ec90
void GSSideMissionMenu::draw2d(const StateMachine *)
{
}

// ============================================================================
// GSSpaceCheckAtStartup
// ============================================================================

void GSSpaceCheckAtStartup::VerifyLayout()
{
    static_assert(sizeof(GSSpaceCheckAtStartup) == 0x10, "GSSpaceCheckAtStartup size mismatch");
    static_assert(alignof(GSSpaceCheckAtStartup) == 4, "GSSpaceCheckAtStartup align mismatch");
    static_assert(offsetof(GSSpaceCheckAtStartup, m_missingSpaceBytes) == 0x04, "GSSpaceCheckAtStartup::m_missingSpaceBytes");
    static_assert(offsetof(GSSpaceCheckAtStartup, m_hasEnoughSpace) == 0x0c, "GSSpaceCheckAtStartup::m_hasEnoughSpace");
    static_assert(offsetof(TailProbe<GSSpaceCheckAtStartup>, m_probe) == 0x0d, "GSSpaceCheckAtStartup dsize must be 13");
}

// Binary VA: 0x630b90
GSSpaceCheckAtStartup::GSSpaceCheckAtStartup()
    : m_missingSpaceBytes{0, 0}
    , m_hasEnoughSpace(false)
{
    byte_20D186E = 1;
}

// Binary VA: 0x61eca0 (D1) / 0x61f0c0 (D0)
GSSpaceCheckAtStartup::~GSSpaceCheckAtStartup()
{
}

// Binary VA: 0x6532e0
const void *GSSpaceCheckAtStartup::GetRtti() const
{
    return GetRttiStatic();
}

const void *GSSpaceCheckAtStartup::GetRttiStatic()
{
    return &dword_20D56D8;
}

// Binary VA: 0x6388d0 -> jmp 0x6385b0 (doStartupCheck)
void GSSpaceCheckAtStartup::ctor(const StateMachine *)
{
    doStartupCheck();
}

// Binary VA: 0x637a30
void GSSpaceCheckAtStartup::dtor(const StateMachine *)
{
    sub_637A30(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x62ea90
void GSSpaceCheckAtStartup::update(StateMachine *sm)
{
    sub_62EA90(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        reinterpret_cast<int *>(sm));
}

// Binary VA: 0x61ecc0
void GSSpaceCheckAtStartup::draw2d(const StateMachine *)
{
}

// Binary VA: 0x6385b0
void GSSpaceCheckAtStartup::doStartupCheck()
{
    g4r_6385b0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_204B3C8, _ZTV9GS3DStuff, 8); // [ZTV] 0x204b3c8
G4_BIND_VTABLE(off_204B408, _ZTV9GS3DStuff, 72); // [ZTV] 0x204b408
G4_BIND_VTABLE(off_204B428, _ZTV18GSBlockingTutorial, 8); // [ZTV] 0x204b428
G4_BIND_VTABLE(off_204B468, _ZTV21GSBlockingReviewPopup, 8); // [ZTV] 0x204b468
G4_BIND_VTABLE(off_204B4A8, _ZTV12GSBustedMenu, 8); // [ZTV] 0x204b4a8
G4_BIND_VTABLE(off_204B4E8, _ZTV9GSFailure, 8); // [ZTV] 0x204b4e8
G4_BIND_VTABLE(off_204B528, _ZTV9GSFailure, 72); // [ZTV] 0x204b528
G4_BIND_VTABLE(off_204B548, _ZTV14GSMissionIntro, 8); // [ZTV] 0x204b548
G4_BIND_VTABLE(off_204B588, _ZTV17GSSideMissionMenu, 8); // [ZTV] 0x204b588
G4_BIND_VTABLE(off_204B5C8, _ZTV21GSSpaceCheckAtStartup, 8); // [ZTV] 0x204b5c8
G4_BIND_VTABLE(off_204BDE8, _ZTV14IEventListener, 8); // [ZTV] 0x204bde8
// Bound 11 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
