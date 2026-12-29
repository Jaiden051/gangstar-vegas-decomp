#pragma once

#include "Game/CoreStates/EngineInterfaces.h"
#include "Game/Persistence/Persistence.h"

#include <cstddef>
#include <cstdint>

// World navigation mesh registry singleton
// (original: NavMeshManager / TU08, vtable off_20586E8 [2 slots],
// .bss instance dword_20D5180, guard byte_20D5160, sizeof == 0x34).
class NavMeshManager : public glf::Singleton<NavMeshManager> {
public:
    NavMeshManager();                    // 0x6dfaa0
    ~NavMeshManager() override;          // +0x00 D1 (0x6fcb10), +0x04 D0 (0x6fcbd0)

    static NavMeshManager *GetInstance();
    static void VerifyLayout();

    G4RbTreeRaw m_navMeshes;             // +0x08..+0x1f (std::map<uint32_t, NavMeshData>)
    uint32_t    m_field20[5];            // +0x20..+0x33 (init 0)
};
