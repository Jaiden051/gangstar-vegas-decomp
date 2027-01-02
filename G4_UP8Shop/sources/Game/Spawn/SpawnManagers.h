#pragma once

#include "Game/Camera/Camera.h"
#include "Game/CoreStates/EngineInterfaces.h"
#include "Game/HUD/HudElement.h"

#include <cstddef>
#include <cstdint>

// Raw glf::Mutex layout (4 bytes, align 4; pthread_mutex_t* wrapper).
struct G4MutexRaw {
    void *m_handle;
};

// Collectible & item-drop registry singleton
// (original: PickupableManager / TU09, vtable off_2059718 [2 slots],
// .bss instance dword_20D5D20, guard byte_20D5D00, sizeof == 0x44).
class PickupableManager : public glf::Singleton<PickupableManager> {
public:
    PickupableManager();                 // 0x71ff00
    ~PickupableManager() override;       // +0x00 D1 (0x71fe50), +0x04 D0 (0x720140)

    static PickupableManager *GetInstance();
    static void VerifyLayout();

    int32_t         m_field08;           // +0x08 (init -1)
    int32_t         m_field0C;           // +0x0c (init -1)
    G4CowStringSlot m_str10;             // +0x10 (init "")
    G4VectorRaw     m_activePickupables; // +0x14..+0x1f (vector<Pickupable*>)
    G4VectorRaw     m_pickupables[2];    // +0x20..+0x37 ([0]=Collectible*, [1]=ItemDrop*)
    void           *m_collectibleScanCursor; // +0x38 (Pickupable **; cached m_pickupables[0].m_start)
    void           *m_itemDropScanCursor;    // +0x3c (Pickupable **; cached m_pickupables[1].m_start)
    void           *m_rootNode;          // +0x40 ("PickupableManagerRoot", intrusive_ptr ISceneNode*)
};

// World async spawn queue & task manager singleton
// (original: SpawnManager / TU09, vtable off_2059780 [2 slots],
// .bss instance dword_20D5C20, guard byte_20D5C00, sizeof == 0x88).
class SpawnManager : public glf::Singleton<SpawnManager> {
public:
    explicit SpawnManager(unsigned int *outInitResult = nullptr); // 0x76c650 / 0x76c710
    ~SpawnManager() override;            // +0x00 D1 (0x76f420) [g4r], +0x04 D0 (0x76f5b0) [g4r]

    static SpawnManager *GetInstance();
    static void VerifyLayout();

    void       *m_activeTaskRunner;      // +0x08 (init nullptr)
    G4MutexRaw  m_mutex;                 // +0x0c (glf::Mutex)
    void       *m_activeSpawnTask;       // +0x10 (init nullptr)
    uint32_t    m_taskQueuesA[9];        // +0x14..+0x37 (0x24 B zeroed)
    uint32_t    m_taskQueuesB[9];        // +0x38..+0x5b (0x24 B zeroed)
    bool        m_flag5C;                // +0x5c (init false)
    bool        m_flag5D;                // +0x5d (init false)
    uint32_t    m_field60[6];            // +0x60..+0x77 (init 0)
    float       m_field78;               // +0x78 (init 1.0f)
    G4VectorRaw m_persistentDataInfos;   // +0x7c..+0x87 (vector<StructInfoPersistantData>, freed in ~D1)
};

// Active spawn group registry singleton
// (original: SpawnGroupManager / TU16, vtable off_2064E00 [2 slots],
// .bss instance unk_20D5118, guard byte_20D5110, sizeof == 0x14).
class SpawnGroupManager : public glf::Singleton<SpawnGroupManager> {
public:
    SpawnGroupManager();                 // 0x8f71a0
    ~SpawnGroupManager() override;       // +0x00 D1 (0x8e88b0), +0x04 D0 (0x8e8920)

    static SpawnGroupManager *GetInstance();
    static void VerifyLayout();

    G4VectorRaw m_groups;                // +0x08..+0x13 (stride 0x14 = 20 B; elem dtor sub_960200)
};
