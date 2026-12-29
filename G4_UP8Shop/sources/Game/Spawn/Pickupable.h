#pragma once

#include "Game/Entity/GameObjectInterface.h"

#include <cstddef>
#include <cstdint>

// Abstract world pickupable base (original: Pickupable.cpp / TU09,
// vtables off_20596A8 [+0, 22 slots] / off_2059708 [+12, 2 slots],
// RTTI dword_20D61C4 [parent: Transformation dword_20D61F4], sizeof == 0x68).
class Pickupable : public Transformation {
public:
    Pickupable(const char *className, int32_t pickupType);

    void DeclareProperties() override;                          // +0x00 (0x71d210)
    void PostLoadProperties() override;                         // +0x04 (0x714eb0, nop)
    ~Pickupable() override;                                     // +0x08 D1 (0x71c150), +0x0c D0 (0x71cf10), thunks -12 (0x71c140/0x71cf00)
    const void *GetRtti() const override;                       // +0x10 (0x7741f0 -> &dword_20D61C4)
    void Update(int32_t dt) override;                           // +0x18 (0x75d940) [g4r_75d940]
    void DBG_Draw() override;                                   // +0x1c (0x714ec0, nop)
    int32_t getFrameActions() const override;                   // +0x24 (0x774210 -> -1)

    virtual bool IsValid() const = 0;                           // +0x3c (__cxa_pure_virtual)
    virtual const char *GetNormalVisualFilename() const = 0;    // +0x40 (__cxa_pure_virtual)
    virtual const char *GetCollectedVisualFilename() const = 0; // +0x44 (__cxa_pure_virtual)
    virtual const char *GetIconNameFilename() const = 0;        // +0x48 (__cxa_pure_virtual)
    virtual const char *GetPickedUpSoundLabel() const = 0;      // +0x4c (__cxa_pure_virtual)
    virtual int32_t GetPickedUpVFXID() const = 0;               // +0x50 (__cxa_pure_virtual)
    virtual void OnCollect() = 0;                               // +0x54 (__cxa_pure_virtual)

    static const void *GetRttiStatic();
    static int32_t GetPickupableFrameActions();
    static void VerifyLayout();

    bool    m_isCollected;                                      // +0x58 (init false)
    int32_t m_pickupType;                                       // +0x5c (0 = Collectible, 1 = ItemDrop)
    bool    m_isActive;                                         // +0x60 (init false)
    bool    m_flag61;                                           // +0x61 (init false)
    void   *m_visual;                                           // +0x64 (owned visual wrapper; dtor sub_880700 + opDelete)
};

// World dropped item pickup (original: ItemDrop.cpp / TU09 & TU03 factory sub_5EEF60,
// vtables off_2059628 [+0, 22 slots] / off_2059688 [+12, 2 slots],
// RTTI dword_20D61D0 [parent: Pickupable dword_20D61C4],
// sizeof == 0x98, dsize == 0x95 -- NO explicit tail pad!).
class ItemDrop : public Pickupable {
public:
    explicit ItemDrop(const char *className);                   // 0x768700

    void DeclareProperties() override;                          // +0x00 (0x71dab0)
    void PostLoadProperties() override;                         // +0x04 (0x714d90, nop)
    ~ItemDrop() override;                                       // +0x08 D1 (0x71cff0), +0x0c D0 (0x71d100), thunks -12 (0x71cfe0/0x71d0f0)
    const void *GetRtti() const override;                       // +0x10 (0x774340 -> &dword_20D61D0)
    void Update(int32_t dt) override;                           // +0x18 (0x75df10) [g4r_75df10]
    void DBG_Draw() override;                                   // +0x1c (0x714ea0, nop)
    bool IsValid() const override;                              // +0x3c (0x714da0)
    const char *GetNormalVisualFilename() const override;       // +0x40 (0x715280)
    const char *GetCollectedVisualFilename() const override;    // +0x44 (0x714dd0)
    const char *GetIconNameFilename() const override;           // +0x48 (0x714df0)
    const char *GetPickedUpSoundLabel() const override;         // +0x4c (0x714e40)
    int32_t GetPickedUpVFXID() const override;                  // +0x50 (0x714e70)
    void OnCollect() override;                                  // +0x54 (0x765990)

    static const void *GetRttiStatic();
    static void VerifyLayout();

    G4CowStringSlot m_pickupSound;                              // +0x68 (XML "pickupSound")
    G4CowStringSlot m_bdae;                                     // +0x6c (XML "bdae")
    G4CowStringSlot m_bdaeLowRes;                               // +0x70 (XML "bdaeLowRes")
    int32_t         m_elapsedTime;                              // +0x74 (init 0)
    int32_t         m_despawnTimerWarning;                      // +0x78 (XML "despawnTimerWarning", init 0)
    int32_t         m_despawnTimer;                             // +0x7c (XML "despawnTimer", init 0)
    int32_t         m_pickupVFXID;                              // +0x80 (XML "pickupVFXID", init -1)
    int32_t         m_shopItemOid;                              // +0x84 (XML "shopItemOid", init -1)
    int32_t         m_quantity;                                 // +0x88 (init 1)
    int32_t         m_field8C;                                  // +0x8c (init 0)
    G4CowStringSlot m_str90;                                    // +0x90 (init "")
    bool            m_flag94;                                   // +0x94 (init false; dsize == 0x95, NO explicit tail pad!)
};

// Map collectible pickup (original: Collectible.cpp / TU09 & TU03 factory sub_5EF0D0,
// vtables off_20595A8 [+0, 24 slots] / off_2059610 [+12, 2 slots],
// RTTI dword_20D61DC [parent: Pickupable dword_20D61C4], sizeof == 0x70).
class Collectible : public Pickupable {
public:
    explicit Collectible(const char *className);                // 0x768500

    void DeclareProperties() override;                          // +0x00 (0x71e170: collectibleID, name)
    void PostLoadProperties() override;                         // +0x04 (0x714b90, nop)
    ~Collectible() override;                                    // +0x08 D1 (0x71cd30), +0x0c D0 (0x71ce20), thunks -12 (0x71cd20/0x71ce10)
    const void *GetRtti() const override;                       // +0x10 (0x774220 -> &dword_20D61DC)
    void Update(int32_t dt) override;                           // +0x18 (0x75dd20) [g4r_75dd20]
    void DBG_Draw() override;                                   // +0x1c (0x714d80, nop)
    bool IsValid() const override;                              // +0x3c (0x714ba0)
    const char *GetNormalVisualFilename() const override;       // +0x40 (0x7153b0)
    const char *GetCollectedVisualFilename() const override;    // +0x44 (0x714bd0)
    const char *GetIconNameFilename() const override;           // +0x48 (0x714c20)
    const char *GetPickedUpSoundLabel() const override;         // +0x4c (0x714c70)
    int32_t GetPickedUpVFXID() const override;                  // +0x50 (0x715360)
    void OnCollect() override;                                  // +0x54 (0x765b90) [g4r_765b90]

    virtual int32_t GetStatCounterID() const;                   // +0x58 (0x714cc0)
    virtual int32_t GetStockRewardID() const;                   // +0x5c (0x714d20)

    static const void *GetRttiStatic();
    static void VerifyLayout();

    int32_t         m_collectibleID;                            // +0x68 (XML "collectibleID", init -1)
    G4CowStringSlot m_name;                                     // +0x6c (XML "name", init "")
};
