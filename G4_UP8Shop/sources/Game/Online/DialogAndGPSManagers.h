#pragma once

#include "Game/CoreStates/EngineInterfaces.h"
#include "Game/CoreStates/EventInterfaces.h"

#include <cstddef>
#include <cstdint>

class LevelObject;

// Modal/HUD dialog queue manager (TU10, vtable off_205A1A0 [2 slots]).
// .bss instance: 0x20d5d78, guard: byte_20D5D70. sizeof == 24 (0x18), align == 4.
class DialogManager : public glf::Singleton<DialogManager> {
public:
    DialogManager();           // C1: 0x785a60
    ~DialogManager() override; // [0..1] D1: 0x785b80, D0: 0x785be0

    void ClearDialogs();       // 0x785aa0
    static DialogManager *GetInstance();
    static void VerifyLayout();

    G4VectorRaw m_dialogs; // +0x08..+0x13 (std::vector<DialogInfo*>)
    int32_t     m_field14; // +0x14 (-1 in C1; new in v1.8.2f)
};

// Minimap / GPS route-line manager (TU10, vtable off_205A208 [2 slots]).
// .bss instance: 0x20d63a0, guard: byte_20D6390.
// sizeof == 112 (0x70), dsize == 109 (0x6d -- NO explicit tail pad), align == 4.
// ARM32 ABI guard: gameswf::ASValue uses 4-byte-aligned G4ASValueRaw (12 B), NOT `double`.
class GPSManager : public glf::Singleton<GPSManager> {
public:
    struct GPSTarget {
        G4Handle<LevelObject> m_targetObject; // +0x00 (nullptr)
        G4VectorRaw           m_routeNodes;   // +0x04..+0x0f
        G4ASValueRaw          m_asValue10;    // +0x10..+0x1b (gameswf::ASValue)
        G4ASValueRaw          m_asValue1C;    // +0x1c..+0x27 (gameswf::ASValue)
        bool                  m_isActive;     // +0x28 (false; NO explicit tail pad)
    };

    GPSManager();           // C1: 0x7add70
    ~GPSManager() override; // [0..1] D1: 0x7acfb0, D0: 0x7ad050

    static GPSManager *GetInstance();
    static void VerifyLayout();

    GPSTarget    m_targets[2]; // +0x08..+0x5f (2 * 44 = 88 B)
    G4ASValueRaw m_asValue60;  // +0x60..+0x6b (12 B, gameswf::ASValue)
    bool         m_flag6C;     // +0x6c (false; dsize 109, NO explicit tail pad)
};
