#pragma once

// Phase 2 Wave 22 Slice C (Cluster 3): TU18 TemplateData & TemplateDataFromXML
// (2 classes, 2 sub-vtables, 52 slots; v1.8.2f x86 ground truth).
// Zero-PCH: 0 namespace collisions in DecompForwardDecls.h.
//
// Exact tag matches:
//   struct TemplateData (DecompForwardDecls.h:13498)
//
// CRITICAL ARM32 LAYOUT & ABI NOTES:
//   1. `m_typeFlag` sits at +0x1c (+28, 4 mod 8)! MUST be stored as two `uint32_t`s
//      (`m_typeFlagLo`/`m_typeFlagHi`), NEVER `int64_t` (which forces align=8 & shifts +28 -> +32!).
//   2. Slot [15] `SetTypeFlag` (0xa86120): declared as `SetTypeFlag(uint32_t lo, uint32_t hi)` so
//      ARM32 register layout `(r0, r1, r2)` matches lifted TU18 `sub_A86120(int, int, int)` instead
//      of shifting into `(r2, r3)` under ARM32 AAPCS `int64_t` alignment rules.
//   3. `ValueMap` is PCH-blocked (`DecompForwardDecls.h:285`), so `TemplateData` embeds raw
//      52-byte `G4ValueMapRaw` at +0x74 (+116).

#include "Game/Entity/XmlMap.h"
#include "Game/Persistence/Persistence.h"

#include <cstddef>
#include <cstdint>

struct ValueMapResult;
struct VehicleStats;
struct MeleeStats;
struct ProjectileStats;

// Raw 52-byte ValueMap layout (vtable off_204A6A0 + two 24-byte std::_Rb_tree maps).
struct G4ValueMapRaw {
    void       *m_vptr;    // +0x00 (off_204A6A0)
    G4RbTreeRaw m_map04;   // +0x04..+0x1b (24 B)
    G4RbTreeRaw m_map1C;   // +0x1c..+0x33 (24 B)
};

// 4-byte pugi::xml_node handle (initialized via sub_B7CCD0).
struct G4PugiXmlNodeHandle {
    void *m_root; // +0x00
};

// Entity template data descriptor (TU18, off_2067B68 [26 slots], C++ base: XmlMap (+0, 12 B),
// C1: 0xa3e3d0, D1: 0xa8d8e0, D0: 0xa8d9c0, sizeof=176, dsize=176, align=4).
// Tag MUST be `struct` to match DecompForwardDecls.h:13498.
struct TemplateData : public XmlMap {
    TemplateData();                                                     // C1: 0xa3e3d0
    void DeclareProperties() override;                                  // [0]  0xa7ab20
    void PostLoadProperties() override;                                 // [1]  0xa86090 (nop)
    ~TemplateData() override;                                           // [2..3] D1 (0xa8d8e0), D0 (0xa8d9c0)
    virtual const char *GetName() const;                                // [4]  +0x10 (0xa18800)
    virtual const char *GetParentName() const;                          // [5]  +0x14 (0xa18840)
    virtual const char *GetCppClassName() const;                        // [6]  +0x18 (0xa18880)
    virtual uint32_t GetType() const;                                   // [7]  +0x1c (0xa860a0)
    virtual int64_t GetTypeFlag() const;                                // [8]  +0x20 (0xa860b0)
    virtual bool IsVehicle() const;                                     // [9]  +0x24 (0xa860c0)
    virtual bool IsCop() const;                                         // [10] +0x28 (0xa860d0)
    virtual int32_t GetGender() const;                                  // [11] +0x2c (0xa860e0)
    virtual bool GetIsAggressive() const;                               // [12] +0x30 (0xa860f0)
    virtual int32_t GetFaction() const;                                 // [13] +0x34 (0xa86100)
    virtual int32_t GetWeaponInfoID() const;                            // [14] +0x38 (0xa86110)
    // Binary VA: 0xa86120 — kept as (lo, hi) on ARM32 so lifted (r0, r1, r2) callers match sub_A86120(int, int, int).
    virtual void SetTypeFlag(uint32_t typeFlagLo, uint32_t typeFlagHi); // [15] +0x3c (0xa86120)
    virtual VehicleStats *GetVehicleStats();                            // [16] +0x40 (0xa39bf0)
    virtual MeleeStats *GetMeleeStats();                                // [17] +0x44 (0xa39a20)
    virtual ProjectileStats *GetProjectileStats();                      // [18] +0x48 (0xa39e90)
    virtual void DebugPrint() const;                                    // [19] +0x4c (0xa23b90)
    virtual bool IsValid() const;                                       // [20] +0x50 (0xa86150 -> 1)
    virtual void InitParent();                                          // [21] +0x54 (0xa3a4c0)
    virtual bool IsXML() const;                                         // [22] +0x58 (0xa86160 -> 0)
    virtual bool GetResolvedValue(const int32_t &keyHash, bool inherit,
                                  ValueMapResult &outResult) const;     // [23] +0x5c (0xa3a150)
    virtual const char *GetMetaValue(const char *key, bool inherit) const; // [24] +0x60 (0xa3dc80)
    virtual void PopulateProps();                                       // [25] +0x64 (0xa7c810)

    inline void SetTypeFlag64(int64_t typeFlag)
    {
        const uint64_t u = static_cast<uint64_t>(typeFlag);
        SetTypeFlag(static_cast<uint32_t>(u & 0xFFFFFFFFu), static_cast<uint32_t>(u >> 32));
    }

    static void VerifyLayout();

    int32_t       m_templateId;                                         // +0x0c (-1)
    uint32_t      m_field10;                                            // +0x10
    bool          m_isVehicle;                                          // +0x14 (+20)
    bool          m_isCop;                                              // +0x15 (+21; +2 pad)
    uint32_t      m_type;                                               // +0x18 (+24)
    uint32_t      m_typeFlagLo;                                         // +0x1c (+28, split uint64 -> align 4!)
    uint32_t      m_typeFlagHi;                                         // +0x20 (+32)
    int32_t       m_weaponInfoId;                                       // +0x24 (+36, -1)
    int32_t       m_projectileInfoId;                                   // +0x28 (+40, -1)
    int32_t       m_gender;                                             // +0x2c (+44)
    bool          m_isAggressive;                                       // +0x30 (+48; +3 pad)
    int32_t       m_faction;                                            // +0x34 (+52)
    uint32_t      m_cachedStats38[15];                                  // +0x38..+0x73 (vehicle/melee/proj stats)
    G4ValueMapRaw m_valueMap;                                           // +0x74..+0xa7 (+116..+167, 52 B)
    bool          m_propsPopulated;                                     // +0xa8 (+168; +3 pad)
    TemplateData *m_parentTemplate;                                     // +0xac (+172, ends 176)
};

// XML-backed entity template descriptor (TU18, off_2067AE8 [26 slots],
// C1: 0xa3de10, D1: 0xa8d950, D0: 0xa8da40, alloc 0xB4 in 0xa70dd0, sizeof=180, dsize=180, align=4)
struct TemplateDataFromXML : public TemplateData {
    TemplateDataFromXML();                                              // C1: 0xa3de10
    ~TemplateDataFromXML() override;                                    // [2..3] 0xa8d950 / 0xa8da40
    bool IsValid() const override;                                      // [20] 0xa86710
    bool IsXML() const override;                                        // [22] 0xa86170 -> 1
    void PopulateProps() override;                                      // [25] 0xa7df80

    static void VerifyLayout();

    G4PugiXmlNodeHandle m_xmlNode;                                      // +0xb0 (+176, ends 180)
};
