#pragma once

// Phase 2 Wave 23 Slice D (Part 1): Scene UserData & Remaining Zero-PCH Gameplay Classes
// 16 classes, 16 sub-vtables, 45 slots, zero PCH collisions.
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86; TU01, TU05, TU09, TU10, TU15, TU16, TU17, TU18).
//
// Exact DFD tag matches:
//   namespace DistrictManager        (DecompForwardDecls.h:324)
//   struct DistrictManager::Property (DecompForwardDecls.h:325)
//   struct ITimeBasedEventListener   (DecompForwardDecls.h:13266, CoreUtilDebugTweaker.h)

#include "Game/CoreStates/CoreUtilDebugTweaker.h"
#include "Game/CoreStates/Wave24GameManagers.h"
#include "Game/Persistence/Persistence.h"

#include <cstddef>
#include <cstdint>

namespace glitch {

// Abstract refcounted scene user data (TU01, off_2048990 [4 slots, pure 2..3], sizeof == 0x04, align == 4).
class IUserData {
public:
    IUserData() = default;
    virtual ~IUserData();                                                   // [0..1] D1: 0x541810, D0: 0x541d30
    virtual void grab() = 0;                                                // [2]    +0x08 (pure)
    virtual void drop() = 0;                                                // [3]    +0x0c (pure)

    static void VerifyLayout();
};

} // namespace glitch

// CustomSceneNodeUserData (TU15, off_2061600 [4 slots], C1: 0x873640, sizeof == 0x14 [20 B])
class CustomSceneNodeUserData : public glitch::IUserData {
public:
    CustomSceneNodeUserData();                                              // C1: 0x873640
    ~CustomSceneNodeUserData() override;                                    // [0..1] D1: 0x85bc20, D0: 0x860460
    void grab() override;                                                   // [2]    0x542530
    void drop() override;                                                   // [3]    0x542670

    static void VerifyLayout();

    int32_t m_refCount;                                                     // +0x04
    void   *m_renderingInfo;                                                // +0x08
    void   *m_optimInfo;                                                    // +0x0c
    void   *m_extraPtr;                                                     // +0x10
};

// RenderingInfo (TU15, off_20635E0 [4 slots], sizeof == 0x24 [36 B])
class RenderingInfo : public glitch::IUserData {
public:
    RenderingInfo();
    ~RenderingInfo() override;                                              // [0..1] D1: 0x8ace30, D0: 0x8aea30
    void grab() override;                                                   // [2]    0x542530
    void drop() override;                                                   // [3]    0x542670

    static void VerifyLayout();

    int32_t  m_refCount;                                                    // +0x04
    uint8_t  m_flags08[4];                                                  // +0x08..+0x0b
    uint32_t m_aabbMinBits[3];                                              // +0x0c..+0x17 (0x7f7fffff)
    uint32_t m_aabbMaxBits[3];                                              // +0x18..+0x23 (0xff7fffff)
};

// OptimizationInfo (TU15, off_20635F8 [4 slots], sizeof == 0x10 [16 B])
class OptimizationInfo : public glitch::IUserData {
public:
    OptimizationInfo();
    ~OptimizationInfo() override;                                           // [0..1] D1: 0x8ace50, D0: 0x8ae9f0
    void grab() override;                                                   // [2]    0x542530
    void drop() override;                                                   // [3]    0x542670

    static void VerifyLayout();

    int32_t  m_refCount;                                                    // +0x04
    uint32_t m_hash08;                                                      // +0x08 (0x3f800000 / dtor: 0x4f4dd9ce)
    uint32_t m_hash0C;                                                      // +0x0c (0xbf800000 / dtor: 0x4f4dd9ce)
};

// DistrictManager::District (TU10, off_205A1C0 [3 slots], C1: 0x7a59a0, sizeof == 0x34 [52 B])
class DistrictManager::District : public ITimeBasedEventListener {
public:
    explicit District(int32_t id);                                          // C1: 0x7a59a0
    ~District() override;                                                   // [0..1] D1: 0x7a58e0, D0: 0x7a5940
    void OnTimeBasedEvent(int32_t eventId, int32_t param) override;         // [2]    0x77a5b0 (nop)

    static void VerifyLayout();

    int32_t     m_id;                                                       // +0x08
    uint32_t    m_field0C;                                                  // +0x0c (0)
    int32_t     m_field10;                                                  // +0x10 (-1)
    uint32_t    m_field14;                                                  // +0x14
    G4VectorRaw m_props;                                                    // +0x18..+0x23
    int32_t     m_field24;                                                  // +0x24 (-1)
    int32_t     m_field28;                                                  // +0x28 (-1)
    uint32_t    m_field2C;                                                  // +0x2c (0)
    uint32_t    m_field30;                                                  // +0x30 (0)
};

// DistrictManager::Property (TU10, off_205A1D8 [2 slots], C1: 0x786b50, sizeof == 0x18 [24 B]).
// Tag MUST be `struct` to match Wave24GameManagers.h.
struct DistrictManager::Property {
    explicit Property(int32_t id);                                          // C1: 0x786b50
    virtual ~Property();                                                    // [0..1] D1: 0x77a5c0, D0: 0x77a700

    static void VerifyLayout();

    int32_t  m_id;                                                          // +0x04
    bool     m_owned;                                                       // +0x08 (+3 pad)
    int32_t  m_cost;                                                        // +0x0c
    uint32_t m_encrypted[2];                                                // +0x10..+0x17
};

// InboxManager::FriendTimeEvent (TU10, off_205A228 [3 slots], C1: 0x7a4c50, sizeof == 0x0c [12 B])
struct InboxManager::FriendTimeEvent : public ITimeBasedEventListener {
    FriendTimeEvent();                                                      // C1: 0x7a4c50
    ~FriendTimeEvent() override;                                            // [0..1] D1: 0x77a5f0, D0: 0x77a6d0
    void OnTimeBasedEvent(int32_t eventId, int32_t param) override;         // [2]    0x77a610 (nop)

    static void VerifyLayout();

    int32_t m_eventId;                                                      // +0x08 (-1)
};

// StatCounters (TU09, off_2059148 [2 slots], C1: 0x76c300, sizeof == 0x10 [16 B])
class StatCounters {
public:
    StatCounters();                                                         // C1: 0x76c300
    virtual ~StatCounters();                                                // [0..1] D1: 0x715010, D0: 0x716270

    static void VerifyLayout();

    G4VectorRaw m_counters;                                                 // +0x04..+0x0f
};

// VirtualTexture (TU05, off_204DEF8 [2 slots], sizeof == 0x64 [100 B])
class VirtualTexture {
public:
    VirtualTexture() = default;
    virtual ~VirtualTexture();                                              // [0..1] D1: 0x66e710, D0: 0x66ee10

    static void VerifyLayout();

    uint32_t m_fields04[24];                                                // +0x04..+0x63
};

// LevelObjectGroupTracker (TU10, off_205A2D0 [2 slots], sizeof == 0x28 [40 B])
class LevelObjectGroupTracker {
public:
    LevelObjectGroupTracker();
    virtual ~LevelObjectGroupTracker();                                     // [0..1] D1: 0x7ace30, D0: 0x7acf10

    static void VerifyLayout();

    G4VectorRaw m_groups;                                                   // +0x04..+0x0f
    G4VectorRaw m_extraVec;                                                 // +0x10..+0x1b
    int32_t     m_field1C;                                                  // +0x1c (-1)
    uint32_t    m_handle20;                                                 // +0x20 (sub_5F76C0)
    uint32_t    m_handle24;                                                 // +0x24 (sub_5F76C0)
};

// JetpackPhaseNode0..3 (TU16/TU17, off_2064378/388/398/3A8 [2 slots each, NO vdtor], sizeof == 0x50 [80 B])
class JetpackPhaseNode0 {
public:
    JetpackPhaseNode0();
    virtual int32_t Evaluate(void *ctx);                                    // [0] 0x8fd120
    virtual void   *CreateNextPhase();                                      // [1] 0x8dc6f0

    static void VerifyLayout();

    uint32_t m_state[19];                                                   // +0x04..+0x4f
};

class JetpackPhaseNode1 {
public:
    JetpackPhaseNode1();
    virtual int32_t Evaluate(void *ctx);                                    // [0] 0x8fc9d0
    virtual void   *CreateNextPhase();                                      // [1] 0x8dc690

    static void VerifyLayout();

    uint32_t m_state[19];                                                   // +0x04..+0x4f
};

class JetpackPhaseNode2 {
public:
    JetpackPhaseNode2();
    virtual int32_t Evaluate(void *ctx);                                    // [0] 0x8fdb80
    virtual void   *CreateNextPhase();                                      // [1] 0x8dc630

    static void VerifyLayout();

    uint32_t m_state[19];                                                   // +0x04..+0x4f
};

class JetpackPhaseNode3 {
public:
    JetpackPhaseNode3();
    virtual int32_t Evaluate(void *ctx);                                    // [0] 0x8fc280
    virtual void   *CreateNextPhase();                                      // [1] 0x8db7f0 (returns nullptr)

    static void VerifyLayout();

    uint32_t m_state[19];                                                   // +0x04..+0x4f
};

// TimedRewardListener (TU16, off_2064E10 [3 slots], C1: 0x9203e0, TAIL PAD: sizeof == 44, dsize == 41, align == 4)
class TimedRewardListener : public ITimeBasedEventListener {
public:
    explicit TimedRewardListener(int32_t index);                            // C1: 0x9203e0
    ~TimedRewardListener() override;                                        // [0..1] D1: 0x8e3160, D0: 0x8e31b0
    void OnTimeBasedEvent(int32_t eventId, int32_t param) override;         // [2]    0x9202d0

    static void VerifyLayout();

    G4VectorRaw m_vec08;                                                    // +0x08..+0x13
    uint32_t    m_fields14[3];                                              // +0x14..+0x1f
    int32_t     m_index;                                                    // +0x20
    int32_t     m_eventId;                                                  // +0x24 (-1)
    bool        m_flag28;                                                   // +0x28 (dsize == 41!)
};

// TimeBasedListenerList (TU18, off_2067C28 [4 slots], C1: 0xa43d30, sizeof == 0x10 [16 B])
class TimeBasedListenerList {
public:
    TimeBasedListenerList();                                                // C1: 0xa43d30
    virtual ~TimeBasedListenerList();                                       // [0..1] D1: 0xa23af0, D0: 0xa399b0
    virtual void vslot2();                                                  // [2]    0xa86250 (nop)
    virtual void vslot3();                                                  // [3]    0xa86260 (nop)

    static void VerifyLayout();

    G4VectorRaw m_items;                                                    // +0x04..+0x0f
};
