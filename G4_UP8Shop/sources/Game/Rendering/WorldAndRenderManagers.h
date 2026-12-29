#pragma once

#include "Game/AI/TemplateManagers.h"
#include "Game/CoreStates/EngineInterfaces.h"
#include "Game/CoreStates/EventInterfaces.h"
#include "Game/Physics/PhysicsInterfaces.h"
#include "Game/Spawn/SpawnManagers.h"

#include <cstddef>
#include <cstdint>

// ----------------------------------------------------------------------------
// LightsManager (TU11, vtable off_205B520 [2 slots])
// .bss instance: unk_20D5038, guard: byte_20D5030.
// sizeof == 28 (0x1c), dsize == 28, align == 4.
// m_overrideDayTime at +0x05 reuses glf::Singleton<T>'s tail padding.
// ----------------------------------------------------------------------------
class LightsManager : public glf::Singleton<LightsManager> {
public:
    LightsManager();           // C1: 0x804900
    ~LightsManager() override; // [0..1] D1: 0x8136e0, D0: 0x8137b0

    static LightsManager *GetInstance();
    static void VerifyLayout();

    bool            m_overrideDayTime; // +0x05 (reuses glf::Singleton tail pad; read in DayTime::Update)
    float           m_overrideHour;    // +0x08
    void           *m_lightZones;      // +0x0c (0x64-byte heap LightZoneSet)
    G4CowStringSlot m_currentZoneName; // +0x10 (std::string)
    bool            m_isNight;         // +0x14
    bool            m_flag15;          // +0x15
    int32_t         m_field18;         // +0x18 (init -1)
};

// ----------------------------------------------------------------------------
// CLightmapTextureManager (TU15, vtable off_205F350 [2 slots])
// .bss instance: dword_20D51E0, guard: byte_20D51C0.
// sizeof == 60 (0x3c), dsize == 57 (0x39 -- NO trailing pad), align == 4.
// ----------------------------------------------------------------------------
class CLightmapTextureManager : public glf::Singleton<CLightmapTextureManager> {
public:
    CLightmapTextureManager();           // C1: 0x872590
    ~CLightmapTextureManager() override; // [0..1] D1: 0x85bf60, D0: 0x861710

    static CLightmapTextureManager *GetInstance();
    static void VerifyLayout();

    uint32_t    m_reserved08[4];  // +0x08..+0x17 (zero-init in .bss; untouched in C1)
    bool        m_flag18;         // +0x18
    bool        m_lightmapIdFlag; // +0x19
    G4ListRaw   m_pendingList;    // +0x1c..+0x23 (circular std::list)
    G4MutexRaw  m_mutexA;         // +0x24 (glf::Mutex(1), recursive)
    G4MutexRaw  m_mutexB;         // +0x28 (glf::Mutex(0), normal)
    G4VectorRaw m_textures;       // +0x2c..+0x37 (std::vector<CLightmapTexture*>)
    bool        m_flag38;         // +0x38 (dsize == 57, NO trailing pad)
};

// ----------------------------------------------------------------------------
// LevelDesignXMLFileDB (TU03)
// MI bases: FileDatabase (+0x00, 20 B), glf::Singleton<LevelDesignXMLFileDB> (+0x14, 8 B).
// Vtables: off_2049AE8 [+0, 3 slots] / off_2049AFC [+20, 2 slots, top -20].
// .bss instance: dword_20D50C8, guard: byte_20D50C0.
// sizeof == 28 (0x1c), dsize == 25 (0x19 -- NO trailing pad), align == 4.
// ----------------------------------------------------------------------------
class LevelDesignXMLFileDB
    : public FileDatabase
    , public glf::Singleton<LevelDesignXMLFileDB> {
public:
    LevelDesignXMLFileDB();                                             // inlined at guard sites
    ~LevelDesignXMLFileDB() override;                                   // [0..1] D1: 0x5e7ad0, D0: 0x5e8e40; Thn20: 0x5e7ac0/0x5e8e30
    bool DoReload(const FileDatabase::FileEntry &entry) const override; // [2]    0x5cb280

    static LevelDesignXMLFileDB *GetInstance();
    static void VerifyLayout();
};

// ----------------------------------------------------------------------------
// World (TU03)
// MI bases: glf::Singleton<World> (+0x00, 8 B), PhysicsBreakablePartListener (+0x08, 4 B).
// Vtables: off_2049B88 [+0, 3 slots] / off_2049B9C [+8, 1 slot, top -8].
// .bss instance: unk_20D4D80, guard: byte_20D4D70.
// sizeof == 188 (0xbc), dsize == 186 (0xba -- NO trailing pad), align == 4.
// ----------------------------------------------------------------------------
class World
    : public glf::Singleton<World>
    , public PhysicsBreakablePartListener {
public:
    World();                                                                                       // C1: 0x5bef40
    ~World() override;                                                                             // [0..1] D1: 0x5bee10, D0: 0x5bef00
    void PhysicsCallbackBreakablePart(PhysicsBody *body, const BreakablePieceInfo &info) override; // [2]    0x5a8ab0; Thn8: 0x5a8aa0

    static World *GetInstance();
    static void VerifyLayout();

    uint32_t    m_reserved0C[4];   // +0x0c..+0x1b (zero-init in .bss; untouched in C1)
    bool        m_flag1C;          // +0x1c
    G4VectorRaw m_vec20;           // +0x20..+0x2b
    int32_t     m_field2C;         // +0x2c (init -2)
    bool        m_useAltLodRanges; // +0x30
    uint32_t    m_field34;         // +0x34
    G4VectorRaw m_worldParts;      // +0x38..+0x43 (std::vector<WorldPart*>)
    int32_t     m_field44;         // +0x44 (init -1)
    void       *m_currentPart;     // +0x48 (WorldPart*; untouched in C1)
    uint32_t    m_field4C;         // +0x4c
    G4MutexRaw  m_mutex;           // +0x50 (glf::Mutex(0))
    G4DequeRaw  m_deque54;         // +0x54..+0x7b (40 B std::deque, 512 B chunks)
    G4DequeRaw  m_deque7C;         // +0x7c..+0xa3 (40 B std::deque, 512 B chunks)
    G4VectorRaw m_vecA4;           // +0xa4..+0xaf
    void       *m_worldRootNode;   // +0xb0 (intrusive_ptr<ISceneNode>, "World::ObjectRoot")
    void       *m_dynamicRootNode; // +0xb4 (intrusive_ptr<ISceneNode>, "World::BackdropRoot")
    bool        m_flagB8;          // +0xb8
    bool        m_flagB9;          // +0xb9 (dsize == 186, NO trailing pad)
};

// ----------------------------------------------------------------------------
// VirtualRenderTargetManager (TU05, vtable off_204E0A8 [2 slots])
// .bss instance: dword_20D5F60, guard: byte_20D5F40.
// sizeof == 68 (0x44), dsize == 68, align == 4.
// ----------------------------------------------------------------------------
class VirtualRenderTargetManager : public glf::Singleton<VirtualRenderTargetManager> {
public:
    VirtualRenderTargetManager();           // C1: 0x6596a0 (0-arg) / 0x67a1f0 (1-arg)
    ~VirtualRenderTargetManager() override; // [0..1] D1: 0x67ff30, D0: 0x67ffe0

    static VirtualRenderTargetManager *GetInstance();
    static void VerifyLayout();

    uint32_t    m_field08;       // +0x08 (zero-init in .bss; untouched in C1)
    uint32_t    m_field0C;       // +0x0c
    uint32_t    m_field10;       // +0x10
    G4VectorRaw m_renderTargets; // +0x14..+0x1f (36 B elements)
    G4RbTreeRaw m_targetMap;     // +0x20..+0x37 (std::map<int, RenderTargetInfo>)
    G4VectorRaw m_pixelFormats;  // +0x38..+0x43 (std::vector<E_PIXEL_FORMAT>, 33 entries)
};
