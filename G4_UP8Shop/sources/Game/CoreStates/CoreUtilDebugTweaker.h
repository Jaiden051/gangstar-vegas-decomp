#pragma once

#include "Game/CoreStates/EventInterfaces.h"
#include "Game/Entity/GameObjectInterface.h"
#include "Game/Entity/XmlMap.h"
#include "Game/Online/OnlineManagers.h"
#include "Game/Spawn/SpawnManagers.h"

#include <cstddef>
#include <cstdint>

class LevelObject;

// ============================================================================
// Wave 19 (Slice #39): Trail, ServerTimer, DebugProfile & TweakerRangeType
// 13 zero-PCH classes here (+ nested DebugSwitches::SwitchData & Trace::ScopeData
// in DebugAndTraceManagers.h = 15 classes total).
// Exact DFD tags:
//   struct ITimeBasedEventListener (DFD:13266)
//   struct TweakerRangeType        (DFD:13509)
// ============================================================================

// 1. Trail (TU04, vtable off_204B618 [2 slots])
// Embedded 6x in TrailMgr::m_trails[6] (matches G4TrailRaw, 104 B).
// sizeof == 104 (0x68), dsize == 104, align == 4.
class Trail {
public:
    Trail();          // C1: 0x634800
    virtual ~Trail(); // [0..1] D1: 0x625e70, D0: 0x625f90

    static void VerifyLayout();

    int32_t  m_maxLifeMs;    // +0x04 (init 600)
    float    m_width;        // +0x08 (init 25.0f)
    int32_t  m_field0C;      // +0x0c (init 0)
    int32_t  m_numPoints;    // +0x10 (init 0)
    uint32_t m_fields14[4];  // +0x14..+0x23 (init 0)
    void    *m_points;       // +0x24 (32-byte point array, opDeleteArray in D1)
    int32_t  m_maxPoints;    // +0x28 (init 0)
    int32_t  m_activeCount;  // +0x2c (init 0)
    G4Vec3f  m_lastLeft;     // +0x30..+0x3b (init 0)
    G4Vec3f  m_lastRight;    // +0x3c..+0x47 (init 0)
    float    m_minDistSq;    // +0x48 (init 0)
    float    m_maxDistSq;    // +0x4c (init 0)
    uint8_t  m_color[4];     // +0x50..+0x53 (RGBA, init 0xFF)
    bool     m_active;       // +0x54 (init false; +3 pad)
    void    *m_material;     // +0x58 (glitch::video::CMaterial*, intrusive ref)
    void    *m_vertexBuffer; // +0x5c (glitch::video::IBuffer*, intrusive ref)
    void    *m_mesh;         // +0x60 (glitch::scene::IMesh*, intrusive ref)
    void    *m_sceneNode;    // +0x64 (glitch::scene::ISceneNode*, intrusive ref)
};

// 2. struct ITimeBasedEventListener (TU10/TU16/TU18, DFD:13266 `struct` tag)
// Vtable off_205A410 [3 slots].
// sizeof == 8 (0x08), dsize == 6 (0x06 -- TAIL PAD TRAP, NO explicit pad), align == 4.
struct ITimeBasedEventListener {
    ITimeBasedEventListener() : m_isRegistered(false), m_isOffline(true) {}
    virtual ~ITimeBasedEventListener();                                // [0..1] D1: 0x7e4490, D0: 0x7e5100
    virtual void OnTimeBasedEvent(int32_t eventId, int32_t param) = 0; // [2]    __cxa_pure_virtual

    static void VerifyLayout();

    bool m_isRegistered; // +0x04 (init false)
    bool m_isOffline;    // +0x05 (init true; dsize == 6, NO trailing pad)
};

// 3. ServerTimerNotifier (TU18, vtable off_2067C40 [2 slots])
// Secondary base of ServerTimer at +0x08. Holds std::vector<IServerTimerListener*>.
// sizeof == 16 (0x10), dsize == 16, align == 4.
class ServerTimerNotifier {
public:
    ServerTimerNotifier();          // C1: 0xa45420
    virtual ~ServerTimerNotifier(); // [0..1] D1: 0xa23b50, D0: 0xa38ac0

    static void VerifyLayout();

    G4VectorRaw m_listeners; // +0x04..+0x0f (std::vector<IServerTimerListener*>)
};

// 4. ServerTimer (TU18, MI: ITimeBasedEventListener [+0], ServerTimerNotifier [+8])
// Vtables: off_2067C68 [3 slots, top 0] / off_2067C7C [2 slots, top -8].
// Matches G4ServerTimerRaw (76 B). +0x38/+0x40 MUST use G4UInt64Raw (align 4).
// sizeof == 76 (0x4c), dsize == 75 (0x4b -- TAIL PAD TRAP), align == 4.
class ServerTimer
    : public ITimeBasedEventListener
    , public ServerTimerNotifier {
public:
    ServerTimer(bool registerNow, bool flag49, const char *name);   // C1: 0xa77410 (g4sym_a77410)
    ~ServerTimer() override;                                        // [0..1] D1: 0xa3c1f0, D0: 0xa3cc50; Thn8: 0xa3c1e0/0xa3cc40
    void OnTimeBasedEvent(int32_t eventId, int32_t param) override; // [2]    0xa37980

    static void VerifyLayout();

    G4MutexRaw      m_mutex;     // +0x18 (glf::Mutex, init recursive=1)
    G4CowStringSlot m_str1C;     // +0x1c
    G4CowStringSlot m_str20;     // +0x20
    G4CowStringSlot m_str24;     // +0x24
    G4CowStringSlot m_name;      // +0x28
    uint32_t        m_field2C;   // +0x2c
    int32_t         m_eventId;   // +0x30 (init -1)
    uint32_t        m_field34;   // +0x34
    G4UInt64Raw     m_startTime; // +0x38..+0x3f (boost::posix_time::ptime, align 4!)
    G4UInt64Raw     m_duration;  // +0x40..+0x47 (align 4!)
    bool            m_isRunning; // +0x48
    bool            m_flag49;    // +0x49
    bool            m_flag4A;    // +0x4a (dsize == 75, NO trailing pad)
};

// 5. DebugProfile (TU18, vtable off_2068CA8 [6 slots, NO virtual dtor!])
// sizeof == 12 (0x0c), dsize == 12, align == 4.
class DebugProfile {
public:
    explicit DebugProfile(const char *name);

    virtual void activate();                      // [0] 0xa23a90
    virtual void deactivate();                    // [1] 0xa23aa0
    virtual void showHelp();                      // [2] 0xa23ab0 (NOP)
    virtual void onKeyboardInput(const void *ev); // [3] 0xa23ac0 (NOP)
    virtual void draw(void *renderer);            // [4] 0xa23ad0 (NOP)
    virtual void draw2D(void *renderer);          // [5] 0xa23ae0 (NOP)

    static void VerifyLayout();

    bool        m_isActive; // +0x04 (+3 pad)
    const char *m_name;     // +0x08
};

// 6. DP_Default (TU18, vtable off_2068EE8 [6 slots, NO virtual dtor])
// sizeof == 12 (0x0c), dsize == 12, align == 4.
class DP_Default : public DebugProfile {
public:
    DP_Default();
    void showHelp() override;                      // [2] 0xa862e0 (NOP)
    void onKeyboardInput(const void *ev) override; // [3] 0xa862f0 (NOP)

    static void VerifyLayout();
};

// 7. DP_Targeting (TU18, vtable off_2068F08 [6 slots, NO virtual dtor])
// sizeof == 24 (0x18), dsize == 21 (0x15 -- TAIL PAD TRAP), align == 4.
class DP_Targeting : public DebugProfile {
public:
    DP_Targeting();
    void showHelp() override;                      // [2] 0xa86300 (NOP)
    void onKeyboardInput(const void *ev) override; // [3] 0xa890b0
    void draw(void *renderer) override;            // [4] 0xa876f0
    void draw2D(void *renderer) override;          // [5] 0xa86310 (NOP)

    static void VerifyLayout();

    float m_field0C;   // +0x0c
    float m_field10;   // +0x10
    bool  m_drawDebug; // +0x14 (dsize == 21, NO trailing pad)
};

// 8. DP_Bike (TU18, vtable off_2068F28 [6 slots, NO virtual dtor])
// sizeof == 16 (0x10), dsize == 16, align == 4.
class DP_Bike : public DebugProfile {
public:
    DP_Bike();
    void showHelp() override;                      // [2] 0xa86320 (NOP)
    void onKeyboardInput(const void *ev) override; // [3] 0xa88a90

    static void VerifyLayout();

    int32_t m_bikeIdx; // +0x0c (init -1)
};

// 9. DP_Driving (TU18, vtable off_2068F48 [6 slots, NO virtual dtor])
// sizeof == 24 (0x18), dsize == 24, align == 4.
class DP_Driving : public DebugProfile {
public:
    DP_Driving();
    void activate() override;                      // [0] 0xa8dac0
    void deactivate() override;                    // [1] 0xa8dba0
    void showHelp() override;                      // [2] 0xa86330 (NOP)
    void onKeyboardInput(const void *ev) override; // [3] 0xa86340 (NOP)

    static void VerifyLayout();

    G4Handle<LevelObject> m_target;  // +0x0c
    uint32_t              m_field10; // +0x10
    uint32_t              m_field14; // +0x14
};

// 10. DP_Melee (TU18, vtable off_2068F68 [6 slots, NO virtual dtor])
// sizeof == 16 (0x10), dsize == 16, align == 4.
class DP_Melee : public DebugProfile {
public:
    DP_Melee();
    void showHelp() override;                      // [2] 0xa86350 (NOP)
    void onKeyboardInput(const void *ev) override; // [3] 0xa88650

    static void VerifyLayout();

    void *m_target; // +0x0c
};

// 11. struct TweakerRangeType (TU15, DFD:13509 `struct` tag, vtable off_2063528 [2 slots, NO virtual dtor!])
// sizeof == 4 (0x04), dsize == 4, align == 4.
struct TweakerRangeType {
    virtual const char *GetTweakerRangeName() const; // [0] 0x8ace10 (returns nullptr)
    virtual int32_t GetIndex() const;                // [1] 0x8ace20 (returns 0)

    static void VerifyLayout();
};

// 12. TweakerRangeTypeBool (TU19, vtable off_206A0F0 [2 slots, NO virtual dtor])
// sizeof == 12 (0x0c), dsize == 9 (0x09 -- TAIL PAD TRAP), align == 4.
class TweakerRangeTypeBool : public TweakerRangeType {
public:
    TweakerRangeTypeBool();
    ~TweakerRangeTypeBool(); // non-virtual

    const char *GetTweakerRangeName() const override; // [0] 0xaf4700 [g4r_af4700]

    static void VerifyLayout();

    G4CowStringSlot m_name; // +0x04
    bool            m_isOn; // +0x08 (dsize == 9, NO trailing pad)
};

// 13. TweakerRangeTypeBoolSaveable (TU19, MI: TweakerRangeTypeBool [+0], XmlMap [+12])
// Vtables: off_206A108 [6 slots, top 0] / off_206A128 [4 slots, top -12].
// Matches G4SaveableTweakerBoolRaw (24 B, embedded 42x in MenuDebug).
// sizeof == 24 (0x18), dsize == 24, align == 4.
class TweakerRangeTypeBoolSaveable
    : public TweakerRangeTypeBool
    , public XmlMap {
public:
    TweakerRangeTypeBoolSaveable();
    void DeclareProperties() override;        // [2]    0xafaa60; Thn12: 0xafaa50
    void PostLoadProperties() override;       // [3]    0xaf4770 (NOP); Thn12: 0xaf4760 (NOP)
    ~TweakerRangeTypeBoolSaveable() override; // [4..5] D1: 0xaf5610, D0: 0xaf9e70; Thn12: 0xaf5600/0xaf9e60

    static void VerifyLayout();
};

// TU-local helper for ServerTimer C1 (keeps sub_A77410 exact signature for g4sym_a77410)
void g4_ServerTimer_InitOwnFields(ServerTimer *self, bool registerNow, bool flag49, const char *name);
