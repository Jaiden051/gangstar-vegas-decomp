#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "Game/HUD/EndCallButton.h"

namespace {

int *getMissionManager()
{
    if (byte_20D3C30 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3C30)) != 0)
    {
        sub_630BF0(static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D3C40))); // G4_PTR32
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3C30));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_6467F0), &dword_20D3C40, &unk_20D1280);
    }
    return (byte_20D3C44 == 0) ? reinterpret_cast<int *>(&dword_20D3C40) : nullptr;
}

int *getSoundManager()
{
    if (byte_20D4AB0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4AB0)) != 0)
    {
        sub_ADB4E0(&dword_20D4AC0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4AB0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_ADA1E0), &dword_20D4AC0, &unk_20D1280);
    }
    return (byte_20D4AC4 == 0) ? reinterpret_cast<int *>(&dword_20D4AC0) : nullptr;
}

} // namespace

void EndCallButton::VerifyLayout()
{
    static_assert(sizeof(EndCallButton) == 0x68, "EndCallButton size mismatch");
}

// Binary VA: 0x82c6e0
EndCallButton::EndCallButton(GraphicHUD *hud, const char *name)
    : HudElement(hud, name, true, nullptr, true, true)
{
}

// Binary VA: 0x81ef20 (D1) / 0x820b40 (D0)
EndCallButton::~EndCallButton()
{
}

// Binary VA: 0x8223c0
void EndCallButton::update(int /*dt*/)
{
    int *missionMgr = getMissionManager();
    uint8_t *curMission = *reinterpret_cast<uint8_t **>(missionMgr + 13);
    int32_t missionIdx = *reinterpret_cast<int32_t *>(curMission + 36);
    if (missionIdx < 0 || static_cast<uint32_t>(missionIdx) >= static_cast<uint32_t>(dword_20D9980))
    {
        hide();
        return;
    }

    uint8_t canHangUp = *reinterpret_cast<const uint8_t *>(
        static_cast<uintptr_t>(dword_20D9970) + 164u * static_cast<uint32_t>(missionIdx) + 144u); // G4_PTR32
    missionMgr = getMissionManager();
    bool callActive = sub_631070(static_cast<int>(reinterpret_cast<uintptr_t>(missionMgr))); // G4_PTR32
    if (canHangUp != 0 && callActive)
        show();
    else
        hide();
}

// Binary VA: 0x822ac0
void EndCallButton::OnProcessTouchRelease(int /*touchId*/)
{
    int *missionMgr = getMissionManager();
    bool callActive = sub_631070(static_cast<int>(reinterpret_cast<uintptr_t>(missionMgr))); // G4_PTR32

    int *soundMgr = getSoundManager();
    uint8_t emitterHandle[44];
    sub_AC4FE0(reinterpret_cast<vox::EmitterHandle::Self *>(emitterHandle),
               static_cast<int>(reinterpret_cast<uintptr_t>(soundMgr)), // G4_PTR32
               reinterpret_cast<glf::Self *>(const_cast<char *>("sfx_cell_hangup")),
               1028443341);
    vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(emitterHandle));

    if (callActive)
    {
        missionMgr = getMissionManager();
        sub_631310(static_cast<int>(reinterpret_cast<uintptr_t>(missionMgr)), 0, 0); // G4_PTR32
    }
    hide();
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205C1C8, _ZTV13EndCallButton, 8); // [ZTV] 0x205c1c8
G4_BIND_VTABLE(off_205C234, _ZTV13EndCallButton, 116); // [ZTV] 0x205c234
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
