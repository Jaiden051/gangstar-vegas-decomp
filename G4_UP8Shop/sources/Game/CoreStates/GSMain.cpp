#include "GrapherLegacyDecls.h"
#include "Core/Memory/GameAllocator.h"
#include "Core/Utils/DecompTypes.h"
#include <new>
#include "Core/Utils/G4SecureInt32.h"
#include "Game/Character/WantedLevelManager.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "Game/Entity/LevelObject.h"
#include <new>
#include "Game/CoreStates/GSMain.h"
#include "Game/CoreStates/StateMachine.h"

#include <cstdlib>

// Recovered body (sources/Recovered/recovered_flagged.c)
extern "C" void g4r_c10790(void);

namespace {

uint8_t *getMainMenuFlowSingleton()
{
    if (byte_20D2D50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2D50)) != 0)
    {
        sub_7D7730(unk_20D2D60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2D50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_77E4C0), unk_20D2D60, &unk_20D1280);
    }
    return (byte_20D2D64 == 0) ? unk_20D2D60 : nullptr;
}

int *getHudManagerSingleton()
{
    if (byte_20D4980 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980)) != 0)
    {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_835490), &dword_20D49A0, &unk_20D1280);
    }
    return (byte_20D49A8 == 0) ? reinterpret_cast<int *>(&dword_20D49A0) : nullptr;
}

uint8_t *getAudioManagerSingleton()
{
    if (byte_20D4E40 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40)) != 0)
    {
        sub_9C9CC0(unk_20D4E60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_992750), unk_20D4E60, &unk_20D1280);
    }
    return (byte_20D4E64 == 0) ? unk_20D4E60 : nullptr;
}

int *getVoxListenerSingleton()
{
    if (byte_20D4AB0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4AB0)) != 0)
    {
        sub_ADB4E0(&dword_20D4AC0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4AB0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_ADA1E0), &dword_20D4AC0, &unk_20D1280);
    }
    return (byte_20D4AC4 == 0) ? reinterpret_cast<int *>(&dword_20D4AC0) : nullptr;
}

void appendPopupNode(void *listHead, int32_t popupId)
{
    auto *node = static_cast<uint8_t *>(Core::Memory::AllocateTracked(0xCu, ((const char *)(uintptr_t)(0)), 0, (1) != 0));
    if (node != nullptr)
        *reinterpret_cast<uint32_t *>(node + 8) = static_cast<uint32_t>(popupId);
    sub_1901920(node, listHead);
}

} // namespace

void GSMain::VerifyLayout()
{
    static_assert(sizeof(GSMain) == 12, "GSMain size mismatch");
    static_assert(offsetof(GSMain, m_intraState) == 4, "GSMain::m_intraState offset mismatch");
    static_assert(offsetof(GSMain, m_exitRequested) == 8, "GSMain::m_exitRequested offset mismatch");
    static_assert(offsetof(GSMain, m_exitSignaled) == 9, "GSMain::m_exitSignaled offset mismatch");
    static_assert(sizeof(GSMain::IntraState) == 4, "GSMain::IntraState size mismatch");
    static_assert(sizeof(GSMain::LoadingMenu) == 8, "GSMain::LoadingMenu size mismatch");
    static_assert(offsetof(GSMain::LoadingMenu, m_initialized) == 4, "GSMain::LoadingMenu::m_initialized offset mismatch");
    static_assert(sizeof(GSMain::MainMenu) == 16, "GSMain::MainMenu size mismatch");
    static_assert(offsetof(GSMain::MainMenu, m_field04) == 4, "GSMain::MainMenu::m_field04 offset mismatch");
    static_assert(offsetof(GSMain::MainMenu, m_field08) == 8, "GSMain::MainMenu::m_field08 offset mismatch");
    static_assert(offsetof(GSMain::MainMenu, m_field0c) == 12, "GSMain::MainMenu::m_field0c offset mismatch");
}

// ============================================================================
// GSMain::IntraState
// ============================================================================

// Binary VA: 0xc10c20 (D1) / 0xc10c40 (D0)
GSMain::IntraState::~IntraState()
{
}

// ============================================================================
// GSMain::LoadingMenu
// ============================================================================

// Binary VA: 0xc10300
GSMain::LoadingMenu::LoadingMenu()
    : IntraState()
    , m_initialized(false)
{
    unk_20D186D[0] = 1; // StateMachine::s_isInLoadingMenu
    sub_82AAB0(getHudManagerSingleton());
    sub_82D060(getHudManagerSingleton(), 0);
    uint8_t *mgr = sub_B97E00();
    dword_20DE7C0 = G4_VCALL<int>(*reinterpret_cast<void **>(mgr + 20u), 12);
}

// Binary VA: 0xc0f480 (D1) / 0xc0f560 (D0)
GSMain::LoadingMenu::~LoadingMenu()
{
    sub_5BCA80(dword_20D42C0);
    unk_20D186D[0] = 0; // StateMachine::s_isInLoadingMenu
}

// Binary VA: 0xc0f4e0
void GSMain::LoadingMenu::update(GSMain * /*owner*/)
{
    if (static_cast<uint8_t>(sub_AB7290()) == 0 &&
        static_cast<uint8_t>(sub_64D8C0(0)) != 0 &&
        !m_initialized)
    {
        alignas(16) uint8_t msg[68];
        sub_6E55D0(msg);
        sub_6E74A0();
        m_initialized = true;
        sub_6D4BF0(msg);
    }
}

// ============================================================================
// GSMain::MainMenu
// ============================================================================

// Binary VA: 0xc10450
GSMain::MainMenu::MainMenu()
    : IntraState()
    , m_field04(0)
    , m_field08(0)
    , m_field0c(0)
{
    sub_5BCA80(dword_20D42C0);
    sub_B9D390(dword_20DDDC0, 0);
    sub_B9D390(dword_20DDDC0, 1);

    sub_82D060(getHudManagerSingleton(), 0);
    sub_82AAB0(getHudManagerSingleton());

    byte_20D186E = 1; // StateMachine::s_isInMainMenu
    uint8_t *mgr = sub_BF6360();
    mgr[16] = 1;

    uint8_t *audioMgr = getAudioManagerSingleton();
    audioMgr[75] = 0;

    float listenerPos[3] = { -1000000.0f, 1000000.0f, 0.0f };
    sub_AB1340(getVoxListenerSingleton(), listenerPos);

    float listenerAt[3] = { 0.0f, 1.0f, 0.0f };
    float listenerUp[3] = { 0.0f, 0.0f, 1.0f };
    sub_AB1390(getVoxListenerSingleton(), listenerAt, listenerUp);
}

// Binary VA: 0xc0fbd0 (D1) / 0xc0ff00 (D0)
GSMain::MainMenu::~MainMenu()
{
    int trackId = sub_8F0680();
    sub_9CB030(getAudioManagerSingleton(), 0, trackId, 0.0f, 0, 1, 0, 1065353216);

    sub_B9D390(dword_20DDDC0, 0);
    sub_B9D390(dword_20DDDC0, 1);
    sub_5BCA80(dword_20D42C0);
    byte_20D186E = 0; // StateMachine::s_isInMainMenu

    sub_82AAC0(getHudManagerSingleton());
    sub_82D430(getHudManagerSingleton(), 0);
    sub_5BCB60(*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(dword_20DDDC0) + 852u)); // G4_PTR32
    sub_64C700();

    uint8_t *audioMgr = getAudioManagerSingleton();
    audioMgr[75] = 1;

    if (byte_20D5B50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5B50)) != 0)
    {
        grapher::ActorManager::Construct(reinterpret_cast<grapher::ActorManager::Self *>(unk_20D5B60));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5B50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(g4_noop_dtor), unk_20D5B60, &unk_20D1280);
    }
    grapher::ActorManager::FireManualEvent(
        reinterpret_cast<grapher::ActorManager::Self *>(unk_20D5B60), "NewGame", nullptr);
}

// Binary VA: 0xc0f930
void GSMain::MainMenu::UpdateImpl()
{
    uint8_t *flow = getMainMenuFlowSingleton();
    if (flow[88] != 0)
        StateMachine::GetInstance()->popState();
}

void GSMain::MainMenu::update(GSMain * /*owner*/)
{
    UpdateImpl();
}

// ============================================================================
// GSMain
// ============================================================================

// Binary VA: 0xc0ff40
GSMain::GSMain()
    : StateBase()
    , m_intraState(nullptr)
    , m_exitRequested(false)
    , m_exitSignaled(false)
{
    uint8_t *flow = getMainMenuFlowSingleton();
    flow[88] = 0;
}

// Binary VA: 0xc0f430 (D1) / 0xc0f450 (D0)
GSMain::~GSMain()
{
}

// Binary VA: 0xc10c00
const void *GSMain::GetRttiStatic()
{
    return &dword_20DE7C4;
}

const void *GSMain::GetRtti() const
{
    return GetRttiStatic();
}

// Binary VA: 0xc0fb20
void GSMain::ctor(const StateMachine * /*sm*/)
{
    m_exitRequested = false;
    m_exitSignaled = false;
    sub_82DD80(getHudManagerSingleton(), 1);
}

// Binary VA: 0xc0fa40
void GSMain::dtor(const StateMachine * /*sm*/)
{
    sub_82DD80(getHudManagerSingleton(), 0);
    uint8_t *app = sub_732CE0();
    sub_733930(app, 0);
    if (m_intraState != nullptr)
    {
        delete m_intraState;
        m_intraState = nullptr;
    }
}

// Binary VA: 0xc0f5c0
void GSMain::update(StateMachine * /*sm*/)
{
    uint8_t *flow = getMainMenuFlowSingleton();
    if (flow[89] != 0 && *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(dword_20DDDC0) + 904u) != 0) // G4_PTR32
    {
        if (!m_exitSignaled)
        {
            m_exitSignaled = true;
            m_exitRequested = true;
        }
        else if (*reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(dword_20DDDC0) + 872u) != 0) // G4_PTR32
        {
            std::exit(1);
        }
    }

    flow = getMainMenuFlowSingleton();
    if (flow[89] != 0 &&
        unk_20DDDCD[0] != 0 &&
        *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(dword_20DDDC0) + 904u) == 0) // G4_PTR32
    {
        uint8_t *app = sub_732CE0();
        if (static_cast<uint8_t>(sub_733A40(app, 0)) != 0 && byte_20D186E != 0)
            unk_20DDDCD[0] = 0;
    }

    flow = getMainMenuFlowSingleton();
    if (flow[89] != 0)
    {
        if (unk_20D1864[0] != 0) // StateMachine::s_acceptLastCustomerCareSave
        {
            if (byte_20D2800 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2800)) != 0)
            {
                sub_AABC00(&dword_20D2820);
                _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2800));
                __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_542BE0), &dword_20D2820, &unk_20D1280);
            }
            int *ccMgr = (byte_20D2824 == 0) ? reinterpret_cast<int *>(&dword_20D2820) : nullptr;
            sub_AAFA40(ccMgr);
            unk_20D1864[0] = 0;
        }
        sub_7A9A00(getMainMenuFlowSingleton());
    }

    if (m_intraState != nullptr)
        m_intraState->update(this);
}

// Binary VA: 0xc10790
void GSMain::Draw2dImpl()
{
    reinterpret_cast<uint32_t (*)()>(&g4r_c10790)();
}

void GSMain::draw2d(const StateMachine * /*sm*/)
{
    Draw2dImpl();
}

// Binary VA: 0xc0fff0
void GSMain::GetAvailablePopups(void *listHead)
{
    uint8_t *appSub = *reinterpret_cast<uint8_t **>(static_cast<uintptr_t>(dword_20DDDC0) + 864u); // G4_PTR32
    if (appSub[32] == 0)
        appendPopupNode(listHead, 1);

    uint8_t *flow = getMainMenuFlowSingleton();
    if (flow[51] == 0 && *(sub_5BC940() + 4u) == 0)
        appendPopupNode(listHead, 0);

    if (byte_20D2BC0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2BC0)) != 0)
    {
        sub_53C740(unk_20D2BC8);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2BC0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_4EFD40), unk_20D2BC8, &unk_20D1280);
    }
    uint8_t *popupMgr1 = (byte_20D2BCC == 0) ? unk_20D2BC8 : nullptr;
    if (popupMgr1[20] != 0)
    {
        appendPopupNode(listHead, 5);
        return;
    }

    if (byte_20D2BE0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2BE0)) != 0)
    {
        sub_A47850(unk_20D2C00);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2BE0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_A70B50), unk_20D2C00, &unk_20D1280);
    }
    void *popupMgr2 = (byte_20D2C04 == 0) ? static_cast<void *>(unk_20D2C00) : nullptr;
    int status = sub_A48050(popupMgr2);
    if (status == 2)
    {
        appendPopupNode(listHead, 2);
        return;
    }
    if (status >= 2 && status <= 4)
    {
        if (byte_20D32F8 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D32F8)) != 0)
        {
            sub_A728F0(&byte_20D3300);
            _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D32F8));
            __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_545B10), &byte_20D3300, &unk_20D1280);
        }
        byte_20D3364 = 1;
        appendPopupNode(listHead, 3);
    }
}


// ============================================================================
// Moved verbatim from Game/Menu/TU22..TU38 (Stage 1 Wave 2B Move)
// ============================================================================
extern "C" int g4_noop_ret0();

// ----------------------------------------------------------------------------
// Function: sub_C0F430  (binary VA: 0xc0f430)
// Original: GSMain::~GSMain() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_C0F430(uint32_t *a1)
{
  reinterpret_cast<GSMain *>(a1)->GSMain::~GSMain();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C0F450  (binary VA: 0xc0f450)
// Original: GSMain::~GSMain() [D0]
// ----------------------------------------------------------------------------
void sub_C0F450(uint32_t *a1)
{
  reinterpret_cast<GSMain *>(a1)->GSMain::~GSMain();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C0F480  (binary VA: 0xc0f480)
// Original: GSMain::LoadingMenu::~LoadingMenu() [D1]
// ----------------------------------------------------------------------------
int (**sub_C0F480(uint32_t *a1))(int)
{
  reinterpret_cast<GSMain::LoadingMenu *>(a1)->GSMain::LoadingMenu::~LoadingMenu();
  return (int (**)(int))(uintptr_t)(&off_206B518);
}

// ----------------------------------------------------------------------------
// Function: sub_C0F4E0  (binary VA: 0xc0f4e0)
// Original: GSMain::LoadingMenu::update(GSMain *)
// ----------------------------------------------------------------------------
uint8_t sub_C0F4E0(int a1)
{
  reinterpret_cast<GSMain::LoadingMenu *>(static_cast<uintptr_t>(a1))->GSMain::LoadingMenu::update(nullptr);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_C0F560  (binary VA: 0xc0f560)
// Original: GSMain::LoadingMenu::~LoadingMenu() [D0]
// ----------------------------------------------------------------------------
void sub_C0F560(uint32_t *a1)
{
  reinterpret_cast<GSMain::LoadingMenu *>(a1)->GSMain::LoadingMenu::~LoadingMenu();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C0F5C0  (binary VA: 0xc0f5c0)
// Original: GSMain::update(StateMachine *)
// ----------------------------------------------------------------------------
int sub_C0F5C0(int a1)
{
  reinterpret_cast<GSMain *>(static_cast<uintptr_t>(a1))->GSMain::update(nullptr);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_C0F930  (binary VA: 0xc0f930)
// Original: GSMain::MainMenu::update(GSMain *)
// ----------------------------------------------------------------------------
uint8_t * sub_C0F930()
{
  GSMain::MainMenu::UpdateImpl();
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_C0FA40  (binary VA: 0xc0fa40)
// Original: GSMain::dtor(const StateMachine *)
// ----------------------------------------------------------------------------
int sub_C0FA40(int a1)
{
  reinterpret_cast<GSMain *>(static_cast<uintptr_t>(a1))->GSMain::dtor(nullptr);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_C0FB20  (binary VA: 0xc0fb20)
// Original: GSMain::ctor(const StateMachine *)
// ----------------------------------------------------------------------------
int sub_C0FB20(int a1)
{
  reinterpret_cast<GSMain *>(static_cast<uintptr_t>(a1))->GSMain::ctor(nullptr);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_C0FBD0  (binary VA: 0xc0fbd0)
// Original: GSMain::MainMenu::~MainMenu() [D1]
// ----------------------------------------------------------------------------
int (**sub_C0FBD0(uint32_t *a1))(int)
{
  reinterpret_cast<GSMain::MainMenu *>(a1)->GSMain::MainMenu::~MainMenu();
  return (int (**)(int))(uintptr_t)(&off_206B518);
}

// ----------------------------------------------------------------------------
// Function: sub_C0FF00  (binary VA: 0xc0ff00)
// Original: GSMain::MainMenu::~MainMenu() [D0]
// ----------------------------------------------------------------------------
void sub_C0FF00(uint32_t *a1)
{
  reinterpret_cast<GSMain::MainMenu *>(a1)->GSMain::MainMenu::~MainMenu();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C0FF40  (binary VA: 0xc0ff40)
// Original: GSMain::GSMain()
// ----------------------------------------------------------------------------
uint8_t * sub_C0FF40(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) GSMain();
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_C0FFF0  (binary VA: 0xc0fff0)
// Original: GSMain::GetAvailablePopups(std::list<int>&)
// ----------------------------------------------------------------------------
int sub_C0FFF0(int a1, int a2)
{
  reinterpret_cast<GSMain *>(static_cast<uintptr_t>(a1))->GetAvailablePopups(
      reinterpret_cast<void *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_C10300  (binary VA: 0xc10300)
// Original: GSMain::LoadingMenu::LoadingMenu()
// ----------------------------------------------------------------------------
int sub_C10300(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) GSMain::LoadingMenu();
  return dword_20DE7C0;
}

// ----------------------------------------------------------------------------
// Function: sub_C10450  (binary VA: 0xc10450)
// Original: GSMain::MainMenu::MainMenu()
// ----------------------------------------------------------------------------
int sub_C10450(uint32_t *a1)
{
  new (a1) GSMain::MainMenu();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_C10790  (binary VA: 0xc10790)
// Original: GSMain::draw2d(const StateMachine *)
// ----------------------------------------------------------------------------
int sub_C10790()
{
  GSMain::Draw2dImpl();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_C10C00  (binary VA: 0xc10c00)
// Original: GSMain::GetRtti() const
// ----------------------------------------------------------------------------
int * sub_C10C00()
{
  return const_cast<int *>(reinterpret_cast<const int *>(GSMain::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_C10C20  (binary VA: 0xc10c20)
// Original: GSMain::IntraState::~IntraState() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_C10C20(uint32_t *a1)
{
  reinterpret_cast<GSMain::IntraState *>(a1)->GSMain::IntraState::~IntraState();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C10C40  (binary VA: 0xc10c40)
// Original: GSMain::IntraState::~IntraState() [D0]
// ----------------------------------------------------------------------------
void sub_C10C40(uint32_t *a1)
{
  reinterpret_cast<GSMain::IntraState *>(a1)->GSMain::IntraState::~IntraState();
  opDelete(a1);
}


// ----------------------------------------------------------------------------
// Function: sub_C10C70  (binary VA: 0xc10c70)
// Original: sub_C10C70
// ----------------------------------------------------------------------------
int sub_C10C70()
{
  int v1;

  sub_1900D70(&unk_20DE7D0);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_20DE7D0, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE7D4), "UNKNOWN", (int)(uintptr_t)(&v1) + 2);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE7D4, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE7D8), "IMEI", (int)(uintptr_t)(&v1) + 1);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE7D8, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE7DC), "HDIDFV", (int)(uintptr_t)(&v1));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE7DC, &unk_20D1280);
  dword_20DE7E0 = 1056964608;
  dword_20DE7E4 = 1056964608;
  dword_20DE7E8 = 1056964608;
  dword_20DE7EC = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20DE7EC, &unk_20D1280);
  dword_20DE7F0 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20DE7F0, &unk_20D1280);
  dword_20DE7F4 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20DE7F4, &unk_20D1280);
  dword_20DE7F8 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20DE7F8, &unk_20D1280);
  dword_20DE7FC = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20DE7FC, &unk_20D1280);
  dword_20DE800 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20DE800, &unk_20D1280);
  dword_20DE804 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20DE804, &unk_20D1280);
  dword_20DE808 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20DE808, &unk_20D1280);
  dword_20DE80C = opNewArray(0x10u);
  dword_20DE7C8 = (int)(uintptr_t)(&dword_20D1870);
  dword_20DE7C4 = 1920234601;
  dword_20DE7CC = (int)(uintptr_t)("GSMain");
  return __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20DE7C4, &unk_20D1280);
}


// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_206B4A8, _ZTV6GSMain, 8); // [ZTV] 0x206b4a8
G4_BIND_VTABLE(off_206B4E8, _ZTVN6GSMain11LoadingMenuE, 8); // [ZTV] 0x206b4e8
G4_BIND_VTABLE(off_206B500, _ZTVN6GSMain8MainMenuE, 8); // [ZTV] 0x206b500
G4_BIND_VTABLE(off_206B518, _ZTVN6GSMain10IntraStateE, 8); // [ZTV] 0x206b518
// Bound 4 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
