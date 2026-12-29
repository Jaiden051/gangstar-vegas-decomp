#pragma once

#include "Game/Entity/GameObjectInterface.h"
#include "Game/HUD/HudElement.h"

#include <cstddef>
#include <cstdint>

// Named player respawn point (original: RespawnPoint.cpp / TU09 & TU03 factory sub_5F0AC0,
// vtables off_2059728 [+0, 15 slots] / off_205976C [+12, 2 slots],
// RTTI dword_20D61B8 [parent: Transformation dword_20D61F4], sizeof == 0x5c).
class RespawnPoint : public Transformation {
public:
    explicit RespawnPoint(const char *className);        // 0x7361d0

    void DeclareProperties() override;                   // +0x00 (0x71d850: position, rotation, name)
    ~RespawnPoint() override;                            // +0x08 D1 (0x71c560), +0x0c D0 (0x71c6e0), thunks -12 (0x71c550/0x71c6d0)
    const void *GetRtti() const override;                // +0x10 (0x7741c0 -> &dword_20D61B8)
    const char *GetName() const override;                // +0x2c (0x7741e0 -> m_name.data)

    static const void *GetRttiStatic();
    static void VerifyLayout();

    G4CowStringSlot m_name;                              // +0x58..+0x5b (XML "name")
};

// Shop vehicle/player delivery spawn point (original: ShopSpawnPoint.cpp / TU09 & TU03 factory sub_5EE830,
// vtables off_20593C8 [+0, 15 slots] / off_205940C [+12, 2 slots],
// RTTI dword_20D6220 [parent: Transformation dword_20D61F4], sizeof == 0x5c).
class ShopSpawnPoint : public Transformation {
public:
    explicit ShopSpawnPoint(const char *className);      // 0x734280

    void DeclareProperties() override;                   // +0x00 (0x71bf80: position, rotation, shopSpawnPointType)
    ~ShopSpawnPoint() override;                          // +0x08 D1 (0x71c4c0), +0x0c D0 (0x71c2c0), thunks -12 (0x71c4b0/0x71c2b0)
    const void *GetRtti() const override;                // +0x10 (0x7742c0 -> &dword_20D6220)
    void DBG_Draw() override;                            // +0x1c (0x715110)

    static const void *GetRttiStatic();
    static void VerifyLayout();

    int32_t m_shopSpawnPointType;                        // +0x58..+0x5b (XML "shopSpawnPointType", init 0)
};

// Generic entity/vehicle/NPC spawn point (original: SpawnPoint.cpp / TU09 & TU03 factory sub_5EEDF0,
// vtables off_2059428 [+0, 15 slots] / off_205946C [+12, 2 slots],
// RTTI dword_20D6214 [parent: Transformation dword_20D61F4], sizeof == 0x60).
class SpawnPoint : public Transformation {
public:
    explicit SpawnPoint(const char *className);          // 0x734330

    void DeclareProperties() override;                   // +0x00 (0x71e450: position, rotation, spawnObjects, type)
    void PostLoadProperties() override;                  // +0x04 (0x714b60, nop)
    ~SpawnPoint() override;                              // +0x08 D1 (0x71c620), +0x0c D0 (0x71c940), thunks -12 (0x71c610/0x71c930)
    const void *GetRtti() const override;                // +0x10 (0x774260 -> &dword_20D6214)

    static const void *GetRttiStatic();
    static void VerifyLayout();

    int32_t         m_type;                              // +0x58..+0x5b (XML "type", init 0)
    G4CowStringSlot m_spawnObjects;                      // +0x5c..+0x5f (XML "spawnObjects", init "")
};

// Parked vehicle spawn point (original: ParkedSpawnPoint.cpp / TU09 & TU03 factory sub_5EEB10,
// vtables off_2059308 [+0, 15 slots] / off_205934C [+12, 2 slots],
// RTTI dword_20D6238 [parent: SpawnPoint dword_20D6214], sizeof == 0x60).
class ParkedSpawnPoint : public SpawnPoint {
public:
    explicit ParkedSpawnPoint(const char *className);    // 0x7340c0

    ~ParkedSpawnPoint() override;                        // +0x08 D1 (0x71ca10), +0x0c D0 (0x71cad0), thunks -12 (0x71ca00/0x71cac0)
    const void *GetRtti() const override;                // +0x10 (0x774280 -> &dword_20D6238)
    void DBG_Draw() override;                            // +0x1c (0x7151d0)

    static const void *GetRttiStatic();
    static void VerifyLayout();
};

// Police roadblock spawn point (original: RoadBlockSpawnPoint.cpp / TU09 & TU03 factory sub_5EE9A0,
// vtables off_2059368 [+0, 15 slots] / off_20593AC [+12, 2 slots],
// RTTI dword_20D622C [parent: SpawnPoint dword_20D6214], sizeof == 0x70).
class RoadBlockSpawnPoint : public SpawnPoint {
public:
    explicit RoadBlockSpawnPoint(const char *className); // 0x734190

    void DeclareProperties() override;                   // +0x00 (0x71d370: +requiredWantedLevel)
    ~RoadBlockSpawnPoint() override;                     // +0x08 D1 (0x766d90), +0x0c D0 (0x766350), thunks -12 (0x766d80/0x766340)
    const void *GetRtti() const override;                // +0x10 (0x7742a0 -> &dword_20D622C)
    void DBG_Draw() override;                            // +0x1c (0x715170)

    static const void *GetRttiStatic();
    static void VerifyLayout();

    G4VectorRaw m_spawnedHandles;                        // +0x60..+0x6b (std::vector<Gangstar::Handle<LevelObject>>)
    int32_t     m_requiredWantedLevel;                   // +0x6c..+0x6f (XML "requiredWantedLevel", init 0)
};

// Box-bounded AI/traffic/pedestrian spawn zone (original: SpawnZone.cpp / TU09 & TU03 factory sub_5EEC80,
// vtables off_2059488 [+0, 15 slots] / off_20594CC [+12, 2 slots],
// RTTI dword_20D6208 [parent: SpawnPoint dword_20D6214],
// sizeof == 0xf8, dsize == 0xf5 -- NO explicit tail pad!).
class SpawnZone : public SpawnPoint {
public:
    explicit SpawnZone(const char *className);           // 0x734400 (registers into static list dword_20D6200)

    void DeclareProperties() override;                   // +0x00 (0x71e730)
    void PostLoadProperties() override;                  // +0x04 (0x717b40)
    ~SpawnZone() override;                               // +0x08 D1 (0x71c7b0), +0x0c D0 (0x71cba0), thunks -12 (0x71c7a0/0x71cb90)
    const void *GetRtti() const override;                // +0x10 (0x7742e0 -> &dword_20D6208)
    void DBG_Draw() override;                            // +0x1c (0x717830)
    void PostLoad() override;                            // +0x20 (0x71be70)

    static const void *GetRttiStatic();
    static void VerifyLayout();

    G4Vec3f         m_dimensions;                        // +0x60..+0x6b (XML "dimensions", init 0,0,0)
    int32_t         m_filter;                            // +0x6c..+0x6f (XML "filter", ctor 0, XML default 16)
    int32_t         m_spawnType;                         // +0x70..+0x73 (XML "spawnType", init 0)
    int32_t         m_maxSpawns;                         // +0x74..+0x77 (XML "maxSpawns", init 0)
    G4CowStringSlot m_customPath;                        // +0x78..+0x7b (XML "customPath", init "")
    void           *m_customPathPtr;                     // +0x7c..+0x7f (Path* resolved in PostLoad, init nullptr)
    int32_t         m_customPathStartWaypoint;           // +0x80..+0x83 (XML "customPathStartWaypoint", ctor -1, XML default 0)
    G4AABBox3Df     m_localBounds;                       // +0x84..+0x9b (init min=+FLT_MAX, max=-FLT_MAX)
    G4AABBox3Df     m_worldBounds;                       // +0x9c..+0xb3 (init min=+FLT_MAX, max=-FLT_MAX)
    G4Mat4f         m_invTransform;                      // +0xb4..+0xf3 (init identity matrix)
    bool            m_isEnabled;                         // +0xf4        (init true; dsize == 0xf5, NO explicit tail pad!)
};
