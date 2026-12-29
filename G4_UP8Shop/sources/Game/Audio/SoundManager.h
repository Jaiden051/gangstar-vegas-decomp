#pragma once

#include "Game/Camera/Camera.h"
#include "Game/CoreStates/EngineInterfaces.h"
#include "Game/HUD/HudElement.h"
#include "Game/Persistence/Persistence.h"

#include <cstddef>
#include <cstdint>

// Raw vox::VoxSoundPackXML layout (4 bytes, align 4; ctor 0x1019b20, dtor 0x1019b90).
struct G4VoxSoundPackXMLRaw {
    uint32_t m_opaque;
};

// Raw vox::ReverbHQ layout (16 bytes, align 4; ctor 0xfcccd0, virtual dtor at slot +0).
struct G4VoxReverbHQRaw {
    uint32_t m_opaque[4];
};

// Raw SoundManager 44-byte subobject at +0x54 (ctor sub_5E4550, dtor sub_5BB690).
struct G4SoundManagerSub54Raw {
    uint32_t m_opaque[11];
};

// Gameplay Vox audio, soundpack, reverb & emitter manager singleton
// (original: SoundManager / TU19, vtable off_206A000 [2 slots],
// .bss instance dword_20D4AC0, guard byte_20D4AB0,
// sizeof == 0xa0, dsize == 0x9d -- NO explicit tail pad!).
class SoundManager : public glf::Singleton<SoundManager> {
public:
    SoundManager();                      // 0xa9ed00
    ~SoundManager() override;            // +0x00 D1 (0xada1e0), +0x04 D0 (0xadab10)

    static SoundManager *GetInstance();
    static void VerifyLayout();

    uint32_t               m_field08;        // +0x08 (init 0)
    G4VoxSoundPackXMLRaw   m_soundPackXml;   // +0x0c..+0x0f (vox::VoxSoundPackXML)
    G4RbTreeRaw            m_soundPacks;     // +0x10..+0x27 (std::map<int, vox::DataHandle>)
    G4VoxReverbHQRaw       m_reverbs[2];     // +0x28..+0x47 (vox::ReverbHQ[2])
    bool                   m_isInitialized;  // +0x48 (init false)
    uint32_t               m_field4C;        // +0x4c (init 0)
    uint32_t               m_field50;        // +0x50 (init 1)
    G4SoundManagerSub54Raw m_sub54;          // +0x54..+0x7f (44 B; ctor sub_5E4550, dtor sub_5BB690)
    G4VectorRaw            m_emitters;       // +0x80..+0x8b (std::vector<vox::EmitterHandle>, stride 0x2c)
    uint32_t               m_field8C;        // +0x8c (init dword_20D9780)
    G4CowStringSlot        m_str90;          // +0x90 (init "")
    bool                   m_flag94;         // +0x94 (init false)
    bool                   m_flag95;         // +0x95 (init true)
    bool                   m_flag96;         // +0x96 (init false)
    float                  m_masterVolume;   // +0x98 (init 1.0f)
    bool                   m_flag9C;         // +0x9c (init false; dsize == 0x9d, NO explicit tail pad!)
};
