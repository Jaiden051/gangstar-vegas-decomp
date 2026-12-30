#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/CoreStates/GSInGameMenu.h"

#include <cstring>

// Recovered bodies (sources/Recovered/recovered_havok.c & recovered_slots.c)
extern "C" void g4r_c0cac0(void);
extern "C" void g4r_c0e430(void);
extern "C" void g4r_c0ecc0(void);

void GSInGameMenu::VerifyLayout()
{
    static_assert(sizeof(GSInGameMenu) == 40, "GSInGameMenu size mismatch");
    static_assert(offsetof(GSInGameMenu, m_field04) == 4, "GSInGameMenu::m_field04 offset mismatch");
    static_assert(offsetof(GSInGameMenu, m_state) == 8, "GSInGameMenu::m_state offset mismatch");
    static_assert(offsetof(GSInGameMenu, m_savedTimeLo) == 12, "GSInGameMenu::m_savedTimeLo offset mismatch");
    static_assert(offsetof(GSInGameMenu, m_savedTimeHi) == 16, "GSInGameMenu::m_savedTimeHi offset mismatch");
    static_assert(offsetof(GSInGameMenu, m_goToMainMenu) == 20, "GSInGameMenu::m_goToMainMenu offset mismatch");
    static_assert(offsetof(GSInGameMenu, m_openedMenuName) == 24, "GSInGameMenu::m_openedMenuName offset mismatch");
    static_assert(offsetof(GSInGameMenu, m_menuParamsBegin) == 28, "GSInGameMenu::m_menuParamsBegin offset mismatch");
    static_assert(offsetof(GSInGameMenu, m_menuParamsEnd) == 32, "GSInGameMenu::m_menuParamsEnd offset mismatch");
    static_assert(offsetof(GSInGameMenu, m_menuParamsCap) == 36, "GSInGameMenu::m_menuParamsCap offset mismatch");
}

// Binary VA: 0xc0dca0
GSInGameMenu::GSInGameMenu()
    : StateBase()
    , m_field04(false)
    , m_state(STATE_ENTERING)
    , m_savedTimeLo(0)
    , m_savedTimeHi(0)
    , m_goToMainMenu(false)
    , m_openedMenuName(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_213B814))) // G4_PTR32
    , m_menuParamsBegin(nullptr)
    , m_menuParamsEnd(nullptr)
    , m_menuParamsCap(nullptr)
{
    int app = sub_732CE0();
    sub_733C70(app);

    if (*reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(dword_20D90F0) + 540u * dword_20BAD70 + 149u) != 0)
        swapTexturesToSaveSpace();

    int app2 = sub_732CE0();
    uint32_t *menuObj = reinterpret_cast<uint32_t *>(sub_767E40(app2, 2u, 0, 0));

    if (byte_20D2B90 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2B90)) != 0)
    {
        sub_793360(static_cast<int>(reinterpret_cast<uintptr_t>(unk_20D2B98))); // G4_PTR32
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2B90));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_77D630), unk_20D2B98, &unk_20D1280);
    }

    void *menuMgr = (byte_20D2B9C == 0) ? static_cast<void *>(unk_20D2B98) : nullptr;
    sub_7A32E0(static_cast<int>(reinterpret_cast<uintptr_t>(menuMgr)), menuObj, 1); // G4_PTR32

    byte_20D186A = 1;
    if (unk_20D596F[0] != 0)
        sub_62C940(0);
}

// Binary VA: 0xc0c850 (D1) / 0xc0d0d0 (D0)
GSInGameMenu::~GSInGameMenu()
{
    byte_20D186A = 0;
    if (byte_20D32F8 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D32F8)) != 0)
    {
        sub_A728F0(static_cast<int>(reinterpret_cast<uintptr_t>(unk_20D3300))); // G4_PTR32
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D32F8));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_545B10), unk_20D3300, &unk_20D1280);
    }
    byte_20D3365 = 0;
    if (static_cast<uint8_t>(GameUtils_IsKeyboardVisible()) != 0)
        GameUtils_HideKeyboard();
    if (m_menuParamsBegin != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(m_menuParamsBegin))); // G4_PTR32
    g4_std::string::Destroy(&m_openedMenuName);
}

// Binary VA: 0xc0f250
const void *GSInGameMenu::GetRtti() const
{
    return &dword_20DE798;
}

// Binary VA: 0xc0ce10
void GSInGameMenu::ctor(const StateMachine * /*sm*/)
{
    bool guard = (byte_20D4980 == 0);
    *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(dword_20DDDC0) + 889u) = 1;
    if (guard && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980)) != 0)
    {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_835490), &dword_20D49A0, &unk_20D1280);
    }
    int *hudMgr = (byte_20D49A8 == 0) ? reinterpret_cast<int *>(&dword_20D49A0) : nullptr;
    sub_82D060(hudMgr, 0);
    sub_5BCA80(dword_20D42C0);

    if (byte_20D5220 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5220)) != 0)
    {
        sub_976230(&dword_20D5240);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5220));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_992DE0), &dword_20D5240, &unk_20D1280);
    }
    int *camMgr = (byte_20D5248 == 0) ? reinterpret_cast<int *>(&dword_20D5240) : nullptr;
    sub_976660(camMgr);

    if (byte_20D5530 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5530)) != 0)
    {
        sub_902F90(&dword_20D5540);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5530));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_901820), &dword_20D5540, &unk_20D1280);
    }
    guard = (byte_20D5C00 == 0);
    byte_20D5570 = 1;

    uint64_t savedTime = qword_20D554C;
    m_savedTimeLo = static_cast<uint32_t>(savedTime & 0xFFFFFFFFu);
    m_savedTimeHi = static_cast<uint32_t>(savedTime >> 32);

    if (guard && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5C00)) != 0)
    {
        sub_76C650(&dword_20D5C20);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5C00));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_76F420), &dword_20D5C20, &unk_20D1280);
    }
    int *sndMgr = (byte_20D5C24 == 0) ? reinterpret_cast<int *>(&dword_20D5C20) : nullptr;
    *(reinterpret_cast<uint8_t *>(sndMgr) + 92) = 1;

    int app = sub_732CE0();
    int ctx = sub_733A60(app, 1);
    guard = (byte_20D4980 == 0);
    *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(ctx))) + 312u) = 0;

    if (guard && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980)) != 0)
    {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_835490), &dword_20D49A0, &unk_20D1280);
    }
    int *hudMgr2 = (byte_20D49A8 == 0) ? reinterpret_cast<int *>(&dword_20D49A0) : nullptr;
    sub_82DD80(hudMgr2, 1);
}

// Binary VA: 0xc0cac0
void GSInGameMenu::dtor(const StateMachine * /*sm*/)
{
    reinterpret_cast<uint32_t (*)()>(&g4r_c0cac0)();
}

// Binary VA: 0xc0ecc0
void GSInGameMenu::update(StateMachine * /*sm*/)
{
    reinterpret_cast<char *(*)(int32_t)>(&g4r_c0ecc0)(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0xc0f270
void GSInGameMenu::wakeup()
{
}

void GSInGameMenu::PushMenuParam(int32_t value)
{
    if (m_menuParamsEnd == m_menuParamsCap)
    {
        sub_C0C940(reinterpret_cast<int *>(&m_menuParamsBegin), reinterpret_cast<uint32_t *>(&value));
    }
    else
    {
        if (m_menuParamsEnd != nullptr)
            *m_menuParamsEnd = value;
        ++m_menuParamsEnd;
    }
}

// Binary VA: 0xc0d440
void GSInGameMenu::SetOpenedMenuName(const char *name, int p1, int p2, int p3)
{
    size_t len = std::strlen(name);
    g4_std_compat::string_assign(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_openedMenuName)), // G4_PTR32
        const_cast<char *>(name),
        len);
    if (p1 >= 0)
        PushMenuParam(p1);
    if (p2 >= 0)
        PushMenuParam(p2);
    if (p3 >= 0)
        PushMenuParam(p3);
}

// Binary VA: 0xc0d530
void GSInGameMenu::swapTexturesToSaveSpace()
{
    sub_C0D530();
}

// Binary VA: 0xc0de10
void GSInGameMenu::restoreTextures()
{
    sub_C0DE10();
}

// Binary VA: 0xc0e430
void GSInGameMenu::stopGameAndGoToMainMenu()
{
    reinterpret_cast<uint32_t (*)()>(&g4r_c0e430)();
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_206B468, _ZTV12GSInGameMenu, 8); // [ZTV] 0x206b468
// Bound 1 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
