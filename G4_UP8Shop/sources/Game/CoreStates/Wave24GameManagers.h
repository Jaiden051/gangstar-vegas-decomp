#pragma once

// Phase 2 Slice #59 (Wave 24A): Core Game Managers + ValueMap
// 8 polymorphic classes, 8 primary sub-vtables, 54 vtable slots (35 concrete + 19 pure).
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86) & ARM32 Clang verification.
// Zero-PCH: included via Game/CoreStates/Wave24GameManagerDecls.h (evicted in 33681be6).

#include "Game/Camera/Camera.h"
#include "Game/CoreStates/EngineInterfaces.h"
#include "Game/HUD/HudElement.h"
#include "Game/Persistence/Persistence.h"
#include "Game/Spawn/SpawnManagers.h"

#include <cstddef>
#include <cstdint>

namespace online {
class OnlineServiceManager;
} // namespace online

class GameObjectInterface;
class GameObjectList;
class PhysicsBody;
class PhysicsBodyCInfo;
class PhysicsStreamer;
class PhysicsFilterInfo;
class PhysicsMaterialInfo;
struct PhysicsWorldCInfo;
struct PhysicsRagdollCInfo;
struct PhysicsExplosionCInfo;
struct PhysicsExplosion;
struct BreakablePieceInfo;
struct PhysicsStateManager;

// ============================================================================
// 1. ValueMap (TU03/TU18, off_204A6A0 [2 slots], sizeof == 52, dsize == 52, align == 4)
//    Tag MUST be `struct` (matches DecompForwardDecls.h:285 `struct ValueMap;`).
// ============================================================================
struct ValueMap {
    struct ValueData {
        int32_t         m_type; // +0x00
        G4CowStringSlot m_str;  // +0x04 (GNU libstdc++ COW std::string)
    };

    ValueMap();
    virtual ~ValueMap(); // [0] D1 (0x5f6940), [1] D0 (0x5f69a0)

    static void VerifyLayout();

    G4RbTreeRaw m_map04; // +0x04..+0x1b (std::map<int, ValueData>)
    G4RbTreeRaw m_map1C; // +0x1c..+0x33 (std::map<int, ValueData>)
};

// ============================================================================
// 2. AbilityManager (TU11, off_205B530 [2 slots], .bss unk_20D4D20, guard byte_20D4D00,
//    C1: 0x8155a0, sizeof == 56, dsize == 56, align == 4)
// ============================================================================
class AbilityManager : public glf::Singleton<AbilityManager> {
public:
    struct AbilityDefinition {
        uint32_t m_words[4]; // +0x00..+0x0f (16 B, non-polymorphic; opNew(0x10))
    };

    struct Ability {
        uint32_t        m_field00; // +0x00
        uint32_t        m_field04; // +0x04
        G4VectorRaw     m_vec08;   // +0x08..+0x13
        G4CowStringSlot m_str14;   // +0x14 (24 B, non-polymorphic; opNew(0x18))
    };

    AbilityManager();           // C1: 0x8155a0
    ~AbilityManager() override; // [0] D1 (0x7f9d00), [1] D0 (0x7f9c00)

    static AbilityManager *GetInstance();
    static void VerifyLayout();

    G4VectorRaw  m_definitions;     // +0x08..+0x13 (std::vector<AbilityDefinition*>)
    uint32_t     m_definitionCount; // +0x14
    G4VectorRaw  m_abilities;       // +0x18..+0x23 (std::vector<Ability*>)
    uint32_t     m_abilityCount;    // +0x24
    G4VectorRaw *m_categoryLists;   // +0x28 (cookie array of G4VectorRaw via sub_4EBC30)
    uint32_t     m_categoryCount;   // +0x2c
    uint32_t     m_field30;         // +0x30
    int32_t      m_activeCategory;  // +0x34 (-1)
};

// ============================================================================
// 3. DistrictManager (TU10, off_205A1B0 [2 slots], .bss dword_20D6140, guard byte_20D6120,
//    C1: 0x7be4e0, TAIL-PAD TRAP: sizeof == 44, dsize == 41, align == 4)
//    Declares nested `class District;` and `struct Property;` defined out-of-line in
//    SceneUserDataAndGameplayMisc.{h,cpp} with identical Itanium mangling.
// ============================================================================
class DistrictManager : public glf::Singleton<DistrictManager> {
public:
    class District;  // off_205A1C0 (3 slots, 52 B) -> SceneUserDataAndGameplayMisc.h
    struct Property; // off_205A1D8 (2 slots, 24 B) -> SceneUserDataAndGameplayMisc.h (tag MUST be struct!)

    DistrictManager();           // C1: 0x7be4e0
    ~DistrictManager() override; // [0] D1 (0x780640), [1] D0 (0x780570)

    static DistrictManager *GetInstance();
    static void VerifyLayout();

    G4VectorRaw m_properties;    // +0x08..+0x13 (vector<Property*, GameAllocator>)
    uint32_t    m_propertyCount; // +0x14
    G4VectorRaw m_districts;     // +0x18..+0x23 (vector<District*, GameAllocator>)
    uint32_t    m_districtCount; // +0x24
    bool        m_flag28;        // +0x28 (dsize == 41! NO explicit trailing pad!)
};

// ============================================================================
// 4. GameObjectManager (TU03, off_2049AC0 [4 slots], .bss dword_20D4A60, guard byte_20D4A50,
//    C1: 0x5b3af0 / 0x5ab200, sizeof == 72, dsize == 72, align == 4)
// ============================================================================
class GameObjectManager : public glf::Singleton<GameObjectManager> {
public:
    struct Alias {
        G4CowStringSlot m_name; // +0x00
        void           *m_obj;  // +0x04 (8 B stride)
    };

    GameObjectManager();                                                     // C1: 0x5b3af0 / 0x5ab200
    ~GameObjectManager() override;                                           // [0] D1 (0x5abaf0), [1] D0 (0x5ad240)
    virtual GameObjectInterface *Remove(GameObjectInterface *obj);           // [2] +0x08 (0x5a7df0)
    virtual GameObjectInterface *RemoveAndDestroy(GameObjectInterface *obj); // [3] +0x0c (0x5c1160)

    static GameObjectManager *GetInstance();
    static void VerifyLayout();

    uint32_t        m_fields08[6]; // +0x08..+0x1f (zeroed in C1)
    GameObjectList *m_lists;       // +0x20 (cookie array of 4x GameObjectList, sub_4EBC30(0x64))
    G4VectorRaw     m_aliases;     // +0x24..+0x2f (vector<Alias, GameAllocator>)
    uint32_t        m_uninit30[2]; // +0x30..+0x37 (uninit in C1 / .bss zero)
    bool            m_flag38;      // +0x38 (byte_20D4A98, read in LevelObject.cpp:421)
    bool            m_flag39;      // +0x39 (+2 pad)
    G4VectorRaw     m_vec3C;       // +0x3c..+0x47 (freed via sub_4EB870 in D1)
};

// ============================================================================
// 5. InboxManager (TU10, off_205A218 [2 slots], .bss dword_20D2C60, guard byte_20D2C40,
//    C1: 0x7a0040 / 0x7a0fc0, sizeof == 132, dsize == 132, align == 4)
//    Base: glf::SingletonWithDep<InboxManager, online::OnlineServiceManager>
// ============================================================================
class InboxManager : public glf::SingletonWithDep<InboxManager, online::OnlineServiceManager> {
public:
    struct FriendTimeEvent; // off_205A228 (3 slots, 12 B) -> SceneUserDataAndGameplayMisc.h

    InboxManager();           // C1: 0x7a0040 / 0x7a0fc0 (tail-calls OnlineServiceManager init)
    ~InboxManager() override; // [0] D1 (0x7ae4a0), [1] D0 (0x7ae5d0)

    static InboxManager *GetInstance();
    static void VerifyLayout();

    void           *m_ownedPtr08;       // +0x08 (opDelete in D1)
    void           *m_ownedPtr0C;       // +0x0c (opDelete in D1)
    void           *m_ownedPtr10;       // +0x10 (opDelete in D1)
    bool            m_flag14;           // +0x14 (true)
    bool            m_flag15;           // +0x15 (false; +2 pad)
    G4CowStringSlot m_str18;            // +0x18
    G4VectorRaw     m_messages;         // +0x1c..+0x27 (destroyed via sub_7AE300)
    G4RbTreeRaw     m_friendTimeEvents; // +0x28..+0x3f (map<uint32_t, FriendTimeEvent*>)
    uint32_t        m_field40;          // +0x40
    G4MutexRaw      m_mutex44;          // +0x44 (glf::Mutex(0))
    uint32_t        m_field48;          // +0x48
    G4CowStringSlot m_str4C;            // +0x4c
    G4CowStringSlot m_str50;            // +0x50
    int32_t         m_field54;          // +0x54 (-1)
    int32_t         m_field58;          // +0x58 (-1)
    bool            m_flag5C;           // +0x5c (false; +3 pad)
    uint32_t        m_field60;          // +0x60
    uint32_t        m_field64;          // +0x64
    G4VectorRaw     m_uintVec68;        // +0x68..+0x73 (std::vector<uint32_t>)
    uint32_t        m_field74;          // +0x74
    G4VectorRaw     m_weeklyRewards;    // +0x78..+0x83 (std::vector<TrackWeeklyReward>, 60 B stride)
};

// ============================================================================
// 6. MenuModelHandler (TU10, off_205A370 [2 slots], heap 36 B in MenuMgr::m_subObj9C,
//    C1: 0x794ab0, D1: 0x7bd090 [g4r_7bd090], D0: 0x7bd340, sizeof == 36, dsize == 36, align == 4)
// ============================================================================
class MenuModelHandler {
public:
    struct MenuModel;

    MenuModelHandler();          // C1: 0x794ab0
    virtual ~MenuModelHandler(); // [0] D1 (0x7bd090 -> g4r_7bd090), [1] D0 (0x7bd340)

    static void VerifyLayout();

    G4RbTreeRaw     m_models;      // +0x04..+0x1b (map<gameswf::String, MenuModel*>)
    int32_t         m_field1C;     // +0x1c (-1)
    G4CowStringSlot m_currentName; // +0x20
};

// ============================================================================
// 7. PhysicsWorld (TU05, off_204DE28 [38 slots, 19 pure: 2,4,5,6,7,10..23],
//    C2: 0x67c120, D1: 0x675360, D0: 0x6755a0, sizeof == 172, dsize == 172, align == 4)
//    ARM32 ABI TRAPS:
//      - Slots [11], [29], [31] MUST return `double` (ARM32 softfp x87 float return compat).
//      - Slot [7] UnloadArea MUST take `const G4CowStringSlot &` (x86 invisible-ref GNU std::string).
//      - Slot [18] SetCachePosition MUST take `const G4Vec3f &` (x86 invisible-ref vector3d<float>).
//      - Slots [35] (g4r_65b680) and [36] (g4r_6752c0) delegate to non-circular Recovered/*.c fns.
// ============================================================================
class PhysicsWorld {
public:
    struct CollideOutput {
        uint32_t m_words[21]; // +0x00..+0x53 (84 B = 0x54, non-polymorphic; stride 21*4 in TU15)
    };

    // 20-byte element of PhysicsWorld::m_pushControls (+0x28)
    struct PushControlEntry {
        G4Handle<PhysicsBody> m_body;         // +0x00
        int32_t               m_step;         // +0x04
        float                 m_paramA;       // +0x08
        float                 m_paramB;       // +0x0c
        uint32_t              m_bodyTypeMask; // +0x10
    };

    // 9 nested Query* structs (defined out-of-line when PropertyQueryAndIO lands)
    struct QueryShape;
    struct QueryShapeSphere;
    struct QueryShapeCapsule;
    struct QueryShapeBox;
    struct QueryInput;
    struct QueryCollideRay;
    struct QueryCollideShape;
    struct QueryCollideClosest;
    struct QueryLinearCast;

    PhysicsWorld();                                                                              // C2: 0x67c120
    virtual ~PhysicsWorld();                                                                     // [0]  D1 (0x675360), [1] D0 (0x6755a0)
    virtual bool Init() = 0;                                                                     // [2]  +0x08 (pure; Havok 0x68e270)
    virtual bool Init(const PhysicsWorldCInfo &info);                                            // [3]  +0x0c (0x67d530)
    virtual void Terminate() = 0;                                                                // [4]  +0x10 (pure; Havok 0x682d50 nop)
    virtual bool Load(const G4CowStringSlot &path, const PhysicsBodyCInfo &info) = 0;            // [5]  +0x14 (pure; Havok 0x6a9490)
    virtual void Unload() = 0;                                                                   // [6]  +0x18 (pure; Havok 0x6aba20)
    virtual void UnloadArea(const G4CowStringSlot &area) = 0;                                    // [7]  +0x1c (pure; Havok 0x6a92e0; invisible ref!)
    virtual void Update(float dt, bool flag);                                                    // [8]  +0x20 (0x679fc0)
    virtual void UpdateThreaded(float dt, bool flag);                                            // [9]  +0x24 (0x658750)
    virtual void WaitUpdate() = 0;                                                               // [10] +0x28 (pure; Havok 0x682d40 nop)
    virtual double GetFixedTimestep() const = 0;                                                 // [11] +0x2c (pure; Havok 0x6b1320; softfp double!)
    virtual bool RayCast(const QueryCollideRay &ray, CollideOutput &out) = 0;                    // [12] +0x30 (pure; Havok 0x6a4530)
    virtual bool RayCast(const QueryCollideRay &ray, G4VectorRaw &outList) = 0;                  // [13] +0x34 (pure; Havok 0x6afb10)
    virtual bool RayGroupCast(int32_t a1, int32_t count, bool flag, char *a4, int32_t *a5) = 0;  // [14] +0x38 (pure; Havok 0x6aefa0; x86 6-word ABI)
    virtual bool Query(const QueryInput &input, G4VectorRaw &outList) = 0;                       // [15] +0x3c (pure; Havok 0x6ad560)
    virtual int32_t CreateCache(const QueryCollideShape &shape) = 0;                             // [16] +0x40 (pure; Havok 0x69d260)
    virtual void ReleaseCache(const char *name) = 0;                                             // [17] +0x44 (pure; Havok 0x68e600)
    virtual void SetCachePosition(const char *name, const G4Vec3f &pos) = 0;                     // [18] +0x48 (pure; Havok 0x689a70; invisible ref!)
    virtual void MarkPieceBreakable(const BreakablePieceInfo &info) = 0;                         // [19] +0x4c (pure; Havok 0x684090)
    virtual void UnmarkPieceBreakable(int32_t a, int32_t b) = 0;                                 // [20] +0x50 (pure; Havok 0x68b120)
    virtual void *CreateRagdoll(PhysicsRagdollCInfo &info) = 0;                                  // [21] +0x54 (pure; Havok 0x687090)
    virtual PhysicsExplosion *CreateExplosion(const PhysicsExplosionCInfo &info) = 0;            // [22] +0x58 (pure; Havok 0x6882d0)
    virtual PhysicsBody *CreateBodyImpl(const PhysicsBodyCInfo &info) = 0;                       // [23] +0x5c (pure; Havok 0x6a1020)
    virtual PhysicsBody *FindBodyByName(const char *name, const char *filter) const;             // [24] +0x60 (0x6582c0)
    virtual PhysicsBody *FindBodyByNameInGroundList(const char *name, const char *filter) const; // [25] +0x64 (0x658190)
    virtual bool SetPushControl(PhysicsBody *body, float a, float b, int32_t step, int32_t type);// [26] +0x68 (0x672f00)
    virtual void RemovePushControl(PhysicsBody *body);                                           // [27] +0x6c (0x672e60)
    virtual void ProcessCollision();                                                             // [28] +0x70 (0x657f50)
    virtual double GetRestitution() const;                                                       // [29] +0x74 (0x67d740; softfp double!)
    virtual void SetRestitution(const float &val);                                               // [30] +0x78 (0x67d750)
    virtual double GetCollisionRestitution() const;                                              // [31] +0x7c (0x67d760; softfp double!)
    virtual void SetCollisionRestitution(const float &val);                                      // [32] +0x80 (0x67d770)
    virtual PhysicsStateManager *GetStateManager(const char *name) const;                        // [33] +0x84 (0x65b3f0)
    virtual void RemoveStateManager(const char *name);                                           // [34] +0x88 (0x65b510)
    virtual void AddStateManager(const char *name, PhysicsStateManager *mgr);                    // [35] +0x8c (0x65b680 -> g4r_65b680)
    virtual void FlushStateManager();                                                            // [36] +0x90 (0x6752c0 -> g4r_6752c0)
    virtual void FlushPhysicsBodyLists();                                                        // [37] +0x94 (0x674800)

    static void ConstructBase(PhysicsWorld *self);
    static void VerifyLayout();

    uint32_t             m_cinfoField08;         // +0x04
    uint32_t             m_cinfoField0C;         // +0x08
    PhysicsStreamer     *m_streamer;             // +0x0c (opNew(0xa0), off_204DEC8, vcall +4 in D1)
    uint32_t             m_field10;              // +0x10
    float                m_restitution;          // +0x14 (0.1f)
    float                m_collisionRestitution; // +0x18 (0.9f)
    uint32_t             m_frameCount;           // +0x1c
    PhysicsFilterInfo   *m_filterInfo;           // +0x20 (opNew(0x88), off_204E010)
    PhysicsMaterialInfo *m_materialInfo;         // +0x24 (opNew(0x24), off_204D000)
    G4VectorRaw          m_pushControls;         // +0x28..+0x33 (20 B stride, Handle at +0)
    G4RbTreeRaw          m_breakableListeners;   // +0x34..+0x4b (set<PhysicsBreakablePartListener*>)
    G4VectorRaw          m_bodies;               // +0x4c..+0x57 (vector<Handle<PhysicsBody>>)
    G4VectorRaw          m_groundBodies;         // +0x58..+0x63 (vector<Handle<PhysicsBody>>)
    G4VectorRaw          m_bodiesToAdd;          // +0x64..+0x6f (vector<Handle<PhysicsBody>>)
    G4VectorRaw          m_bodiesToRemove;       // +0x70..+0x7b (vector<Handle<PhysicsBody>>)
    G4VectorRaw          m_explosions;           // +0x7c..+0x87 (vector<PhysicsExplosion*>)
    G4VectorRaw          m_vec88;                // +0x88..+0x93 (40 B stride, opDelete(elem+0x1c))
    G4RbTreeRaw          m_stateManagers;        // +0x94..+0xab (map<std::string, PhysicsStateManager*>)
};

// ============================================================================
// 8. StringManager (TU19/TU20/DataManager.cpp, off_206A010 [2 slots],
//    heap 64 B [4x opNew(0x40)], global ptr dword_20DA2A4,
//    C1: 0xaf1c80 -> tail-calls 0xaf0fc0 [xmldata::DataManager::Unload],
//    D1: 0xadabf0, D0: 0xadaf00, sizeof == 64, dsize == 64, align == 4)
//    ZERO-DRIFT MANGLING RULE:
//      - Keep distinct `struct Self { uint8_t opaque[256]; };` (NEVER `using Self = StringManager;`)
//      - Keep 4 `static` legacy methods (matches TU20:31925..32039 and DataManager.cpp:369..413).
//      - NEVER declare nested `struct Sheet` / `struct String` inside StringManager!
// ============================================================================
class StringManager {
public:
    struct Self { uint8_t opaque[256]; };

    static int GetCount(int a1);
    static const char *GetString(int a1, int a2);
    static int GetStringId(int a1, int a2);
    static const char *GetSectionString(int a1, int a2, int a3);

    StringManager();          // C1: 0xaf1c80
    virtual ~StringManager(); // [0] D1 (0xadabf0), [1] D0 (0xadaf00)

    static void VerifyLayout();

    G4VectorRaw     m_packNames;   // +0x04..+0x0f (vector<std::string>)
    G4VectorRaw     m_sheets;      // +0x10..+0x1b (vector<Sheet>, 20 B stride)
    int32_t         m_currentPack; // +0x1c (-1)
    bool            m_flag20;      // +0x20 (true; +3 pad)
    G4CowStringSlot m_str24;       // +0x24
    G4RbTreeRaw     m_idMap;       // +0x28..+0x3f (map<uint16_t, uint16_t>)
};
