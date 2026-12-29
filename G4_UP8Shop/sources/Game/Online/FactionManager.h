#pragma once

#include "Game/CoreStates/EngineInterfaces.h"
#include "Game/Persistence/Persistence.h"

#include <cstddef>
#include <cstdint>

// Faction relationship matrix singleton
// (original: FactionManager / TU10, vtable off_205A1F8 [2 slots],
// .bss instance unk_20D5E00, guard byte_20D5DE0, sizeof == 0x20).
class FactionManager : public glf::Singleton<FactionManager> {
public:
    FactionManager();                    // 0x787620
    ~FactionManager() override;          // +0x00 D1 (0x7befe0), +0x04 D0 (0x7bf030)

    static FactionManager *GetInstance();
    static void VerifyLayout();

    G4RbTreeRaw m_factionMatrix;         // +0x08..+0x1f (std::map<int, std::map<int, int>>)
};
