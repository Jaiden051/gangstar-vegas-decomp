#pragma once

#include "Game/CoreStates/EngineInterfaces.h"
#include "Game/CoreStates/EventInterfaces.h"

#include <cstddef>
#include <cstdint>

// Screen fade-in / fade-out manager (TU17, vtable off_2067090 [2 slots]).
// .bss instance: 0x20d5da8, guard: byte_20D5DA0. sizeof == 24 (0x18), align == 4.
class FadeManager : public glf::Singleton<FadeManager> {
public:
    FadeManager();           // C1_0arg: 0x96aec0; C1_1arg: 0x9ba6c0
    ~FadeManager() override; // [0..1] D1: 0x9657f0, D0: 0x967150

    bool IsFullyIdle() const;            // 0x977b50
    bool IsRenderingFullyOpaque() const; // 0x977b30
    void Draw();                         // 0x977ac0

    static FadeManager *GetInstance();
    static void VerifyLayout();

    void       *m_activeContext; // +0x08 (FadeContext*; zero-init in .bss)
    G4VectorRaw m_contexts;      // +0x0c..+0x17 (std::vector<FadeContext>)
};

// AI behavior registry manager (TU17, vtable off_2066908 [2 slots]).
// .bss instance: 0x20d5cc0, guard: byte_20D5CB0.
// sizeof == 36 (0x24), dsize == 33 (0x21 -- NO explicit tail pad), align == 4.
class BehaviorManager : public glf::Singleton<BehaviorManager> {
public:
    BehaviorManager();           // C1: 0x96f310
    ~BehaviorManager() override; // [0..1] D1: 0x9ac0d0, D0: 0x9ac180

    static BehaviorManager *GetInstance();
    static void VerifyLayout();

    G4RbTreeRaw m_behaviors; // +0x08..+0x1f (std::map<std::string, Behavior*>)
    bool        m_isEnabled; // +0x20 (false; dsize 33, NO explicit tail pad)
};

// In-engine cutscene & Collada cinematic playback manager (TU17).
// MI bases: IEventListener (+0x00), glf::Singleton<CinematicManager> (+0x04).
// Vtables: off_2067068 [+0, 3 slots] / off_206707C [+4, 2 slots, top -4].
// .bss instance: 0x20d5240, guard: byte_20D5220. sizeof == 268 (0x10c), align == 4.
// ARM32 ABI guard: +0x9c uses G4VoxEmitterHandleFull (32 B, align 4).
class CinematicManager : public IEventListener, public glf::Singleton<CinematicManager> {
public:
    CinematicManager();                                                // C1_0arg: 0x96c600; C1_1arg: 0x976230
    ~CinematicManager() override;                                      // [0..1] D1: 0x992de0, D0: 0x992fd0; Thn4: 0x992dd0/0x992fc0
    void onEvent(const IEvent *evt, const EventManager *mgr) override; // [2] 0x99c9c0

    static CinematicManager *GetInstance();
    static void VerifyLayout();

    int32_t                m_field0C;         // +0x0c (-1)
    uint32_t               m_field10;         // +0x10 (0)
    int32_t                m_frameCounter;    // +0x14 (0)
    bool                   m_isPlaying;       // +0x18
    bool                   m_field19;         // +0x19 (false)
    bool                   m_field1A;         // +0x1a (false)
    uint32_t               m_field1C;         // +0x1c (0)
    uint32_t               m_field20;         // +0x20 (0)
    uint32_t               m_field24;         // +0x24 (0)
    uint32_t               m_field28;         // +0x28 (0)
    bool                   m_field2C;         // +0x2c (true)
    bool                   m_field2D;         // +0x2d (false)
    void                  *m_playActor;       // +0x30
    void                  *m_stopActor;       // +0x34
    void                  *m_actorContext;    // +0x38
    void                  *m_handle3C;        // +0x3c (0)
    G4ColladaDatabaseRaw   m_colladaDbA;      // +0x40..+0x53 (20 B)
    void                  *m_ref54;           // +0x54 (0)
    void                  *m_ref58;           // +0x58 (0)
    void                  *m_handle5C;        // +0x5c (0)
    G4ColladaDatabaseRaw   m_colladaDbB;      // +0x60..+0x73 (20 B)
    void                  *m_ref74;           // +0x74 (0)
    void                  *m_ref78;           // +0x78 (0)
    void                  *m_handle7C;        // +0x7c (0)
    void                  *m_interface80;     // +0x80
    void                  *m_interface84;     // +0x84
    uint32_t               m_field88[3];      // +0x88..+0x93
    G4CowStringSlot        m_cinematicName;   // +0x94
    G4CowStringSlot        m_cinematicDialog; // +0x98
    G4VoxEmitterHandleFull m_soundEmitter;    // +0x9c..+0xbb (32 B, align 4)
    uint32_t               m_fieldBC;         // +0xbc (0)
    bool                   m_flagC0;          // +0xc0 (false)
    bool                   m_flagC1;          // +0xc1 (false)
    bool                   m_flagC2;          // +0xc2 (false)
    bool                   m_flagC3;          // +0xc3 (false)
    bool                   m_flagC4;          // +0xc4 (true)
    G4ListRaw              m_listC8;          // +0xc8..+0xcf (8 B)
    bool                   m_flagD0;          // +0xd0 (false)
    bool                   m_flagD1;          // +0xd1 (true)
    uint32_t               m_fieldD4[7];      // +0xd4..+0xef (28 B)
    uint32_t               m_fieldF0;         // +0xf0 (0)
    G4VectorRaw            m_vecF4;           // +0xf4..+0xff (12 B)
    G4ListRaw              m_list100;         // +0x100..+0x107 (8 B)
    void                  *m_ref108;          // +0x108 (0)
};
