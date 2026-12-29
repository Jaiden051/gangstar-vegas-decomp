#pragma once

#include "Game/CoreStates/EngineInterfaces.h"
#include "Game/HUD/HudElement.h"

#include <cstddef>
#include <cstdint>

// Active projectile lifecycle singleton
// (original: ProjectileManager.cpp / TU03, vtable off_2049818 [2 slots], sizeof == 0x28).
class ProjectileManager : public glf::Singleton<ProjectileManager> {
public:
    ProjectileManager();           // 0x5bfe60
    ~ProjectileManager() override; // +0x00 D1 (0x5c01a0), +0x04 D0 (0x5c00b0)

    void Clear();                  // 0x5c0010

    static ProjectileManager *GetInstance();
    static void VerifyLayout();

    G4VectorRaw m_vec08;             // +0x08..+0x13
    G4VectorRaw m_activeProjectiles; // +0x14..+0x1f
    bool        m_isClearing;        // +0x20
    void       *m_rootSceneNode;     // +0x24 (intrusive_ptr<ISceneNode>)
};
