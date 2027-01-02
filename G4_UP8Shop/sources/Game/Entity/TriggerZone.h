#pragma once

#include "Game/Entity/BaseObject.h"

#include <cstddef>
#include <cstdint>

namespace menu {
namespace menuEventMgr {

// Menu event callback interface (original: MenuEventHandler,
// 2 slots, NO virtual destructor, sizeof == 4).
class MenuEventHandler {
public:
    virtual void OnMenuEvent(int32_t eventId, int32_t param) = 0; // [0] +0x00
    virtual bool WillHandleDialogClose();                         // [1] +0x04 (0x653120)

    static void VerifyLayout();
};

} // namespace menuEventMgr
} // namespace menu

// Opaque layout for embedded grapher::ActorContext (56 bytes, align 4).
struct G4ActorContext {
    uint8_t m_opaque[56];
};

// Spatial trigger volume (original: TriggerZone.cpp / TU09,
// vtables off_2059CE8 [+0, 99 slots] / off_2059E7C [+12, 2 slots] / off_2059E8C [+460, 2 slots],
// sizeof == 0x2d0).
struct TriggerZone : public BaseObject, public menu::menuEventMgr::MenuEventHandler {
public:
    explicit TriggerZone(const char *className);                  // 0x738ba0

    void DeclareProperties() override;                            // [0]  +0x000 (0x71edc0)
    void PostLoadProperties() override;                           // [1]  +0x004 (0x715080)
    ~TriggerZone() override;                                      // [2..3] D1 (0x717eb0), D0 (0x718150), thunks -12 (0x717ea0/0x718140)
    const void *GetRtti() const override;                         // [4]  +0x010 (0x774300)
    void WarmUp() override;                                       // [5]  +0x014 (0x734000)
    void Update(int32_t dt) override;                             // [6]  +0x018 (0x75d130)
    void DBG_Draw() override;                                     // [7]  +0x01c (0x714fa0)
    void clean() override;                                        // [17] +0x044 (0x714f80)
    void grabSceneNode(bool load) override;                       // [20] +0x050 (0x714fb0)
    void enable() override;                                       // [25] +0x064 (0x720380) [g4r]
    void disable() override;                                      // [26] +0x068 (0x717de0) [g4r]
    G4ListRaw GetSubMapIds() const override;                      // [50] +0x0c8 (0x76fb50, sret)
    void OnMenuEvent(int32_t eventId, int32_t param) override;    // [91] +0x16c (0x7189a0) [g4r] / sec -460 (0x718990)

    virtual void LoadVisual();                                    // [92] +0x170 (0x75d750)
    virtual void moveTo(LevelObject *target);                     // [93] +0x174 (0x71b880) [g4r] (hides LevelObject::moveTo)
    virtual bool Entered(LevelObject *obj);                       // [94] +0x178 (0x774320)
    virtual bool Exited(LevelObject *obj);                        // [95] +0x17c (0x774330)
    virtual void JustEntered(LevelObject *obj);                   // [96] +0x180 (0x739fa0) [g4r]
    virtual bool ShouldBeDisplayed() const;                       // [97] +0x184 (0x73eb80)
    virtual void SetAsCurrentTriggerButton();                     // [98] +0x188 (0x714f90)

    static void PopulateSubMapIds(G4ListRaw *out, const TriggerZone *self);
    static const void *GetRttiStatic();
    static void VerifyLayout();

    G4ActorContext  m_actorContext;              // +0x1d0..+0x207 (464..519)
    G4AABBox3Df     m_worldBounds;               // +0x208..+0x21f (520..543)
    G4AABBox3Df     m_outerBounds;               // +0x220..+0x237 (544..567)
    G4Mat4f         m_invTransform;              // +0x238..+0x277 (568..631)
    bool            m_useTriggerButton;          // +0x278 (632)
    float           m_radius;                    // +0x27c (636)
    float           m_outterRadius;              // +0x280 (640)
    float           m_drivingRadiiMod;           // +0x284 (644)
    float           m_flyingRadiiMod;            // +0x288 (648)
    G4Vec3f         m_dimensions;                // +0x28c..+0x297 (652..663)
    G4CowStringSlot m_onEnter;                   // +0x298 (664)
    G4CowStringSlot m_onExit;                    // +0x29c (668)
    int32_t         m_onEnterVFXID;              // +0x2a0 (672)
    int32_t         m_onExitVFXID;               // +0x2a4 (676)
    int32_t         m_count;                     // +0x2a8 (680)
    int32_t         m_triggerCounter;            // +0x2ac (684)
    bool            m_flag2B0;                   // +0x2b0 (688)
    bool            m_flag2B1;                   // +0x2b1 (689)
    bool            m_flag2B2;                   // +0x2b2 (690)
    bool            m_flag2B3;                   // +0x2b3 (691)
    bool            m_isAABB;                    // +0x2b4 (692)
    bool            m_isGPSEnabled;              // +0x2b5 (693)
    bool            m_isAvailableDuringMission;  // +0x2b6 (694)
    bool            m_flag2B7;                   // +0x2b7 (695)
    G4VectorRaw     m_subMapMissions;            // +0x2b8..+0x2c3 (696..707) std::vector<std::string>
    bool            m_isVisualLoaded;            // +0x2c4 (708)
    bool            m_visualLoadedByRange;       // +0x2c5 (709)
    float           m_visualMinDistance;         // +0x2c8 (712)
    float           m_visualMaxDistance;         // +0x2cc (716)
};

// Map location trigger zone (original: LocationZone.cpp / TU09,
// vtables off_20597A8 [+0, 99 slots] / off_205993C [+12, 2 slots] / off_205994C [+460, 2 slots],
// sizeof == 0x2d4).
class LocationZone : public TriggerZone {
public:
    explicit LocationZone(const char *className);                 // 0x737bf0

    void DeclareProperties() override;                            // [0]  +0x000 (0x71fd10)
    void PostLoadProperties() override;                           // [1]  +0x004 (0x714ed0)
    ~LocationZone() override;                                     // [2..3] D1 (0x7183e0), D0 (0x717770), thunks -12 (0x7183d0/0x717760)
    const void *GetRtti() const override;                         // [4]  +0x010 (0x7743c0)
    void Update(int32_t dt) override;                             // [6]  +0x018 (0x75d5e0)
    int32_t GetMapIdx() const override;                           // [49] +0x0c4 (0x714ee0)
    void SetAsCurrentTriggerButton() override;                    // [98] +0x188 (0x71b100)

    static const void *GetRttiStatic();
    static void VerifyLayout();

    int32_t m_locationOid;                       // +0x2d0 (720)
};

// Buyable property trigger zone (original: RealEstateZone.cpp / TU09,
// vtables off_2059B28 [+0, 99 slots] / off_2059CBC [+12, 2 slots] / off_2059CCC [+460, 2 slots],
// sizeof == 0x2d8, dsize == 0x2d6 -- NO explicit tail pad!).
class RealEstateZone : public TriggerZone {
public:
    explicit RealEstateZone(const char *className);               // 0x738310

    void DeclareProperties() override;                            // [0]  +0x000 (0x71f9f0)
    void PostLoadProperties() override;                           // [1]  +0x004 (0x714f60)
    ~RealEstateZone() override;                                   // [2..3] D1 (0x718220), D0 (0x718080), thunks -12 (0x718210/0x718070)
    const void *GetRtti() const override;                         // [4]  +0x010 (0x774400)
    void Update(int32_t dt) override;                             // [6]  +0x018 (0x75d280)
    int32_t getMapIcon() const override;                          // [43] +0x0ac (0x718890)
    int32_t GetMapIdx() const override;                           // [49] +0x0c4 (0x714f70)
    void OnMenuEvent(int32_t eventId, int32_t param) override;    // [91] +0x16c (0x7455c0) [g4r] / sec -460 (0x7455b0)
    void LoadVisual() override;                                   // [92] +0x170 (0x75db30)
    void SetAsCurrentTriggerButton() override;                    // [98] +0x188 (0x71b530) [g4r]

    static const void *GetRttiStatic();
    static void VerifyLayout();

    int32_t m_propertyOid;                       // +0x2d0 (720)
    bool    m_flag2D4;                           // +0x2d4 (724)
    bool    m_isVisualInitialized;               // +0x2d5 (725) (dsize == 0x2d6, NO explicit tail pad!)
};

// Mission launch trigger zone (original: MissionZone.cpp / TU09,
// vtables off_2059968 [+0, 100 slots] / off_2059B00 [+12, 2 slots] / off_2059B10 [+460, 2 slots],
// sizeof == 0x2dc, dsize == 0x2d9 -- NO explicit tail pad!).
class MissionZone : public TriggerZone {
public:
    explicit MissionZone(const char *className);                  // 0x737ef0

    void DeclareProperties() override;                            // [0]  +0x000 (0x71fb30)
    void PostLoadProperties() override;                           // [1]  +0x004 (0x76fc50)
    ~MissionZone() override;                                      // [2..3] D1 (0x7182f0), D0 (0x717f80), thunks -12 (0x7182e0/0x717f70)
    const void *GetRtti() const override;                         // [4]  +0x010 (0x7743e0)
    void Update(int32_t dt) override;                             // [6]  +0x018 (0x75d490)
    void enable() override;                                       // [25] +0x064 (0x7208c0)
    void disable() override;                                      // [26] +0x068 (0x717d20) [g4r]
    int32_t GetMapIdx() const override;                           // [49] +0x0c4 (0x714f10)
    bool IsSubMapId() const override;                             // [51] +0x0cc (0x714f20)
    void OnMenuEvent(int32_t eventId, int32_t param) override;    // [91] +0x16c (0x745e00) [g4r] / sec -460 (0x745df0)
    bool Entered(LevelObject *obj) override;                      // [94] +0x178 (0x73d480) [g4r]
    bool Exited(LevelObject *obj) override;                       // [95] +0x17c (0x715050) [g4r]
    bool ShouldBeDisplayed() const override;                      // [97] +0x184 (0x73fed0)
    void SetAsCurrentTriggerButton() override;                    // [98] +0x188 (0x71ac60)
    bool WillHandleDialogClose() override;                        // [99] +0x18c (0x714f00) / sec -460 (0x714ef0)

    static const void *GetRttiStatic();
    static void VerifyLayout();

    G4CowStringSlot m_mission;                   // +0x2d0 (720)
    int32_t         m_missionOid;                // +0x2d4 (724)
    bool            m_skipNextTriggerDialog;     // +0x2d8 (728) (dsize == 0x2d9, NO explicit tail pad!)
};
