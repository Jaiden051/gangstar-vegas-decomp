#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "Game/HUD/EndCallButton.h"

namespace {

constexpr float kHangupSoundDelaySec = 0.05f;
constexpr uint32_t kMissionEntryStride = 164u;
constexpr uint32_t kMissionCanHangUpOffset = 144u;

int *getMissionManager()
{
    if (byte_20D3C30 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3C30)) != 0)
    {
        sub_630BF0(&dword_20D3C40);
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

void playSoundEffect(const char *sfxName, float delaySec)
{
    int *soundMgr = getSoundManager();
    alignas(4) uint8_t emitterStorage[44];
    auto *emitter = reinterpret_cast<vox::EmitterHandle::Self *>(emitterStorage);
    sub_AC4FE0(emitter, soundMgr, reinterpret_cast<glf::Self *>(const_cast<char *>(sfxName)), COERCE_INT(delaySec));
    vox::EmitterHandle::Destroy(emitter);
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
    const uint8_t *curMission = *reinterpret_cast<uint8_t **>(missionMgr + 13);
    const int32_t missionIdx = *reinterpret_cast<const int32_t *>(curMission + 36);
    if (missionIdx < 0 || static_cast<uint32_t>(missionIdx) >= static_cast<uint32_t>(dword_20D9980))
    {
        hide();
        return;
    }

    const uint8_t canHangUp =
        *(dword_20D9970 + kMissionEntryStride * static_cast<uint32_t>(missionIdx) + kMissionCanHangUpOffset);
    const bool callActive = sub_631070(getMissionManager());
    if (canHangUp != 0 && callActive)
        show();
    else
        hide();
}

// Binary VA: 0x822ac0
void EndCallButton::OnProcessTouchRelease(int /*touchId*/)
{
    const bool callActive = sub_631070(getMissionManager());
    playSoundEffect("sfx_cell_hangup", kHangupSoundDelaySec);

    if (callActive)
        sub_631310(getMissionManager(), 0, 0);
    hide();
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205C1C8, _ZTV13EndCallButton, 8); // [ZTV] 0x205c1c8
G4_BIND_VTABLE(off_205C234, _ZTV13EndCallButton, 116); // [ZTV] 0x205c234
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
