#pragma once

#include "Game/CoreStates/EngineInterfaces.h"
#include "Game/HUD/HudElement.h"

#include <cstddef>
#include <cstdint>

// Weapon template & active weapon registry singleton
// (original: WeaponryManager.cpp / TU03, vtable off_204A6C0 [2 slots], sizeof == 0x20).
class WeaponryManager : public glf::Singleton<WeaponryManager> {
public:
    WeaponryManager();
    ~WeaponryManager() override; // +0x00 D1 (0x5e79c0), +0x04 D0 (0x5ea610)

    static WeaponryManager *GetInstance();
    static void VerifyLayout();

    G4VectorRaw m_weaponEntries; // +0x08..+0x13 (vector of 8-byte { uint32_t id; G4CowStringSlot name; })
    G4VectorRaw m_field14;       // +0x14..+0x1f
};
