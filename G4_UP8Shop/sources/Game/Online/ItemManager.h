#pragma once

#include "Game/CoreStates/EngineInterfaces.h"
#include "Game/HUD/HudElement.h"

#include <cstddef>
#include <cstdint>

// Loot-table & item-drop manager singleton (top-level ItemManager, distinct from iap::ItemManager;
// original: ItemManager.cpp / TU10, vtable off_205A240 [2 slots],
// .bss instance dword_20D2438, guard byte_20D2430,
// sizeof == 0x18, dsize == 0x16 -- NO explicit tail pad!, align == 4).
class ItemManager : public glf::Singleton<ItemManager> {
public:
    ItemManager();                                  // 0x7d1280 [g4r_7d1280] -> tail-calls LoadTable 0x7ceff0
    ~ItemManager() override;                        // [0..1] D1 (0x789df0), D0 (0x789f30)

    static ItemManager *GetInstance();
    static void VerifyLayout();

public:
    G4VectorRaw m_lootTables;                       // +0x08..+0x13 (4-deep nested std::vector of loot item entries)
    bool        m_debugPrint;                       // +0x14 (init false; toggled during Debug_DropTables/Debug_PrintTables)
    bool        m_flag15;                           // +0x15 (init false; dsize == 0x16, NO explicit tail pad!)
};
