#pragma once

#include "Game/HUD/HudElement.h"

#include <cstddef>
#include <cstdint>

namespace Gangstar {

// Intrusive weak/strong handle target base (original: Handleable.cpp / TU06,
// vtable off_2054CA8 [2 slots: D1/D0], sizeof == 0x1c).
class Handleable {
public:
    Handleable();
    virtual ~Handleable(); // +0x00 D1 (0x6b1c80), +0x04 D0 (0x6b3e10)

    void clearHandles();
    static void VerifyLayout();

    G4VectorRaw m_strongHandles; // +0x04..+0x0f (std::vector<Handleable **>)
    G4VectorRaw m_weakHandles;   // +0x10..+0x1b (std::vector<Handleable **>)
};

} // namespace Gangstar
