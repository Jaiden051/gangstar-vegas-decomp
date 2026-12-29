#pragma once

#include "Game/CoreStates/EngineInterfaces.h"
#include "Game/CoreStates/EventInterfaces.h"
#include "Game/Entity/GameObjectInterface.h"
#include "Game/Persistence/Persistence.h"
#include "Game/Spawn/SpawnManagers.h"

#include <cstddef>
#include <cstdint>

// Raw Json::Value (16 bytes, align 4) -- avoids DFD `namespace Json` collision
// and prevents ARM32 8-byte double alignment bloat (x86-32 double has alignof == 4).
struct G4JsonValueRaw {
    uint32_t m_words[4]; // +0x00..+0x0f
};

// Raw gameswf::CharacterHandle (36 bytes, align 4).
struct G4CharacterHandleRaw {
    uint32_t m_words[9]; // +0x00..+0x23
};

// Raw SaveableTweakerBool (24 bytes, align 4; vtables off_206A108 [+0] / off_206A128 [+12]).
struct G4SaveableTweakerBoolRaw {
    void            *m_vptr;              // +0x00 (off_206A108)
    G4CowStringSlot  m_name;              // +0x04
    bool             m_isOn;              // +0x08 (+3 pad)
    void            *m_xmlMapVptr;        // +0x0c (off_206A128)
    bool             m_alwaysNeedSymbols; // +0x10 (+3 pad)
    uint32_t         m_classNameHash;     // +0x14
};

// ============================================================================
// Wave 18 (Slice #37): 4 Large Core Singletons (100% of zero-PCH singletons)
// ============================================================================

// 1. StoryManager (TU04, .bss dword_20D3C40, guard byte_20D3C30,
//    vtable off_204B608 [2 slots], sizeof == 496, dsize == 496, align == 4).
//    C1 delegates to g4r_630bf0 (recovered_havok.c) with C++ vptr save/restore.
class StoryManager : public glf::Singleton<StoryManager> {
public:
    StoryManager();           // C1: 0x630bf0 -> g4r_630bf0
    ~StoryManager() override; // +0x00 D1 (0x6467f0), +0x04 D0 (0x646980)

    static StoryManager *GetInstance();
    static void VerifyLayout();

    G4RbTreeRaw     m_map08;            // +0x08..+0x1f (std::map<std::string, ...>)
    bool            m_flag20;           // +0x20 (1)
    uint8_t         m_uninit21[7];      // +0x21..+0x27
    uint32_t        m_field28;          // +0x28
    uint32_t       *m_arrayPtr2C;       // +0x2c (opDeleteArray in D1)
    uint32_t        m_field30;          // +0x30 (1)
    void           *m_subObj34;         // +0x34 (144 B alloc, off_204DF08, vcall +12)
    void           *m_subObj38;         // +0x38 (52 B alloc, off_204DF20, vcall +4)
    int32_t         m_field3C;          // +0x3c (-1)
    G4VectorRaw     m_vec40;            // +0x40..+0x4b
    G4VectorRaw     m_vec4C;            // +0x4c..+0x57 (vector<vector<...>>)
    G4VectorRaw     m_vec58;            // +0x58..+0x63 (vector<vector<...>>)
    G4VectorRaw     m_vec64;            // +0x64..+0x6f (vector<vector<...>>)
    G4VectorRaw     m_vec70;            // +0x70..+0x7b (vector<vector<...>>)
    G4CowStringSlot m_str7C;            // +0x7c
    int32_t         m_field80;          // +0x80 (-1)
    uint32_t        m_uninit84;         // +0x84
    int32_t         m_field88;          // +0x88 (-1)
    int32_t         m_field8C;          // +0x8c (-1)
    int32_t         m_field90;          // +0x90 (-1)
    uint32_t        m_field94;          // +0x94
    int32_t         m_field98;          // +0x98 (-1)
    uint8_t         m_uninit9C[256];    // +0x9c..+0x19b (256 B POD gap)
    int32_t         m_fields19C[5];     // +0x19c..+0x1af (all -1)
    bool            m_flag1B0;          // +0x1b0 (1, +3 pad)
    uint32_t        m_field1B4;         // +0x1b4
    uint32_t        m_field1B8;         // +0x1b8
    bool            m_flags1BC[9];      // +0x1bc..+0x1c4 (+3 pad)
    G4VectorRaw     m_missionStates;    // +0x1c8..+0x1d3 (8-byte {status, id} entries)
    int32_t         m_mainMissionCount; // +0x1d4
    int32_t         m_sideMissionCount; // +0x1d8
    uint32_t        m_field1DC;         // +0x1dc
    uint32_t        m_field1E0;         // +0x1e0
    bool            m_flag1E4;          // +0x1e4
    bool            m_flag1E5;          // +0x1e5
    bool            m_flag1E6;          // +0x1e6 (+1 pad)
    uint32_t        m_uninit1E8;        // +0x1e8
    void           *m_subObj1EC;        // +0x1ec (60 B alloc, destroyed via sub_8EA3E0)
};

// 2. ProfileManager (TU01 D1/D0, TU19 C1, .bss dword_20D2820, guard byte_20D2800,
//    vtable off_2048CC0 [2 slots], sizeof == 880, dsize == 880, align == 4).
//    SavedProfileDescription has an 8-byte qword at internal +0x2c (4 mod 8) --
//    uses G4UInt64Raw (align 4), NEVER uint64_t.
class ProfileManager : public glf::Singleton<ProfileManager> {
public:
    struct SavedProfileDescription {
        G4CowStringSlot m_str00;        // +0x00
        G4CowStringSlot m_str04;        // +0x04
        G4CowStringSlot m_str08;        // +0x08
        int32_t         m_initVals0C[4];// +0x0c..+0x1b (xmmword_1C7C2C0)
        int32_t         m_vals1C[4];    // +0x1c..+0x2b
        G4UInt64Raw     m_qword2C;      // +0x2c..+0x33 (4 mod 8! align 4)
        G4CowStringSlot m_str34;        // +0x34
        G4CowStringSlot m_str38;        // +0x38
        bool            m_flag3C;       // +0x3c
        bool            m_flag3D;       // +0x3d (+2 pad)
        int32_t         m_val40;        // +0x40
        int32_t         m_val44;        // +0x44
        bool            m_flag48;       // +0x48 (+3 pad)
        int32_t         m_val4C;        // +0x4c
        int32_t         m_val50;        // +0x50
        bool            m_flag54;       // +0x54 (+3 pad)
        int32_t         m_val58;        // +0x58
        bool            m_flag5C;       // +0x5c (1, +3 pad)
        G4CowStringSlot m_str60;        // +0x60
        G4CowStringSlot m_str64;        // +0x64
        int32_t         m_val68;        // +0x68
        int32_t         m_val6C;        // +0x6c (-1)
        int32_t         m_val70;        // +0x70
        G4CowStringSlot m_str74;        // +0x74
        int32_t         m_val78;        // +0x78
        int32_t         m_val7C;        // +0x7c
        int32_t         m_val80;        // +0x80 (-1)
        bool            m_flags84[5];   // +0x84..+0x88 (+3 pad)
        int32_t         m_val8C;        // +0x8c
    };

    ProfileManager();           // C1: 0xaabc00
    ~ProfileManager() override; // +0x00 D1 (0x542be0), +0x04 D0 (0x542ed0)

    static ProfileManager *GetInstance();
    static void VerifyLayout();

    uint32_t                m_field08;        // +0x08
    G4VectorRaw             m_vec0C;          // +0x0c..+0x17
    uint32_t                m_field18;        // +0x18
    uint32_t                m_field1C;        // +0x1c
    bool                    m_flag20;         // +0x20
    bool                    m_flag21;         // +0x21 (+2 pad)
    uint32_t                m_field24;        // +0x24
    G4JsonValueRaw          m_json28;         // +0x28..+0x37 (16 B Json::Value, align 4)
    bool                    m_flags38[4];     // +0x38..+0x3b ({1, 0, 0, 0})
    uint32_t                m_field3C;        // +0x3c
    SavedProfileDescription m_profiles[3];    // +0x40..+0x1ef (3 * 144 = 432 B)
    int32_t                 m_field1F0;       // +0x1f0 (1)
    int32_t                 m_field1F4;       // +0x1f4
    bool                    m_flag1F8;        // +0x1f8
    uint8_t                 m_uninit1F9[7];   // +0x1f9..+0x1ff
    bool                    m_flag200;        // +0x200 (+3 pad)
    SavedProfileDescription m_tempProfiles[2];// +0x204..+0x323 (2 * 144 = 288 B)
    uint32_t                m_uninit324;      // +0x324
    int32_t                 m_field328;       // +0x328 (2)
    uint32_t                m_fields32C[4];   // +0x32c..+0x33b
    G4CowStringSlot         m_str33C;         // +0x33c
    G4CowStringSlot         m_str340;         // +0x340
    uint32_t                m_field344;       // +0x344
    G4CowStringSlot         m_str348;         // +0x348
    G4CowStringSlot         m_str34C;         // +0x34c
    G4MutexRaw              m_mutexes350[4];  // +0x350..+0x35f
    bool                    m_flag360;        // +0x360
    bool                    m_flag361;        // +0x361
    bool                    m_flag362;        // +0x362 (+1 pad)
    bool                    m_flag364;        // +0x364
    bool                    m_flag365;        // +0x365 (+2 pad)
    int32_t                 m_field368;       // +0x368 (-1)
    G4CowStringSlot         m_str36C;         // +0x36c
};

// 3. MenuMgr (TU10, .bss unk_20D2D60, guard byte_20D2D50,
//    vtable off_205A3B0 [2 slots], sizeof == 1132, dsize == 1129 [TAIL PAD TRAP], align == 4).
class MenuMgr : public glf::Singleton<MenuMgr> {
public:
    struct MenuPopup {
        G4CowStringSlot m_str00;   // +0x00
        G4CowStringSlot m_str04;   // +0x04
        G4CowStringSlot m_str08;   // +0x08
        uint32_t        m_field0C; // +0x0c
        int32_t         m_field10; // +0x10 (-1)
        uint32_t        m_field14; // +0x14
        G4CowStringSlot m_str18;   // +0x18
    };

    MenuMgr();           // C1: 0x7d7730
    ~MenuMgr() override; // +0x00 D1 (0x77e4c0), +0x04 D0 (0x77e620)

    static MenuMgr *GetInstance();
    static void VerifyLayout();

    G4VectorRaw     m_vec08;       // +0x08..+0x13 (12-byte elements w/ string at +0)
    G4VectorRaw     m_vec14;       // +0x14..+0x1f
    bool            m_flag20;      // +0x20
    bool            m_flag21;      // +0x21
    bool            m_flag22;      // +0x22 (+1 pad)
    int32_t        *m_slotIndices; // +0x24 (5-int array)
    float           m_float28;     // +0x28 (0.6f)
    float           m_float2C;     // +0x2c (0.7f, "333?")
    bool            m_flag30;      // +0x30
    bool            m_flag31;      // +0x31 (1)
    bool            m_flag32;      // +0x32 (1)
    bool            m_flag33;      // +0x33
    void           *m_material34;  // +0x34 (glitch::video::CMaterial*)
    uint32_t        m_uninit38;    // +0x38
    int32_t         m_fields3C[7]; // +0x3c..+0x57
    bool            m_flags58[5];  // +0x58..+0x5c (+3 pad)
    uint32_t       *m_arrayPtr60;  // +0x60 (8-byte alloc)
    uint32_t        m_field64;     // +0x64
    uint32_t        m_field68;     // +0x68
    void           *m_subObj6C;    // +0x6c (40 B via sub_7D6D60)
    uint32_t        m_field70;     // +0x70
    int32_t         m_field74;     // +0x74 (-1)
    bool            m_flag78;      // +0x78 (+3 pad)
    uint32_t        m_field7C;     // +0x7c
    uint32_t        m_field80;     // +0x80
    G4CowStringSlot m_str84;       // +0x84
    int32_t         m_fields88[3]; // +0x88..+0x93 (all -1)
    uint8_t         m_colors94[8]; // +0x94..+0x9b (2x RGBA)
    void           *m_subObj9C;    // +0x9c (36 B, off_205A370)
    bool            m_flagA0;      // +0xa0 (1)
    bool            m_flagA1;      // +0xa1 (+2 pad)
    MenuPopup       m_popups[34];  // +0xa4..+0x45b (34 * 28 = 952 B)
    bool            m_flag45C;     // +0x45c (1, +3 pad)
    uint32_t        m_field460;    // +0x460
    uint32_t        m_field464;    // +0x464
    bool            m_flag468;     // +0x468 (NO explicit tail pad! dsize == 1129)
};

// 4. MenuDebug (TU19, .bss unk_20D3540, guard byte_20D3530,
//    vtable off_20692B0 [2 slots], sizeof == 1620, dsize == 1617 [TAIL PAD TRAP], align == 4).
class MenuDebug : public glf::Singleton<MenuDebug> {
public:
    struct DebugCategoryRaw {
        uint32_t    m_fields00[12]; // +0x00..+0x2f (48 B)
        G4VectorRaw m_vec30;        // +0x30..+0x3b (vector<Handle<LevelObject, false>>)
        G4VectorRaw m_vec3C;        // +0x3c..+0x47
        bool        m_flag48;       // +0x48 (+3 tail pad -> 76 B stride)
    };

    MenuDebug();           // C1: 0xaccc60
    ~MenuDebug() override; // +0x00 D1 (0xacdc20), +0x04 D0 (0xace010)

    static MenuDebug *GetInstance();
    static void VerifyLayout();

    uint32_t                 m_field08;        // +0x08
    G4SaveableTweakerBoolRaw m_tweakers[42];   // +0x0c..+0x3fb (42 * 24 = 1008 B)
    uint32_t                 m_fields3FC[4];   // +0x3fc..+0x40b
    G4CharacterHandleRaw     m_charHandles[5]; // +0x40c..+0x4bf (5 * 36 = 180 B)
    uint32_t                 m_field4C0;       // +0x4c0
    G4CowStringSlot          m_str4C4;         // +0x4c4
    void                    *m_ownedPtr4C8;    // +0x4c8 (vcall +4 in D1)
    G4CharacterHandleRaw     m_charHandle4CC;  // +0x4cc..+0x4ef (36 B)
    void                    *m_ownedPtr4F0;    // +0x4f0 (40 B via sub_BBFE40, vcall +4 in D1)
    uint32_t                 m_fields4F4[3];   // +0x4f4..+0x4ff
    DebugCategoryRaw         m_categories[4];  // +0x500..+0x62f (4 * 76 = 304 B)
    char                     m_logBuf[32];     // +0x630..+0x64f
    bool                     m_isLogLoaded;    // +0x650 (NO explicit tail pad! dsize == 1617)
};

// TU-local helpers for large recovered lifecycle bodies
void g4_ProfileManager_InitOwnFields(ProfileManager *self);
void g4_MenuMgr_InitOwnFields(MenuMgr *self);
void g4_MenuDebug_InitOwnFields(MenuDebug *self);
void g4_MenuDebug_DestroyOwnFields(MenuDebug *self);
