#pragma once

// Phase 2 Slice #66 (Wave 24C-4): Condition, Event-Listener (MI IEventListener), GangBattles & Script Utility Actors (21 classes).
// Zero-PCH header. Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).

#include "Game/Grapher/ActorGameBase.h"
#include "Game/CoreStates/EventInterfaces.h"

// ActorGameSetActionZone (VT 0x205ca48 (11 sl), sizeof == 52, align == 4)
class ActorGameSetActionZone : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameSetActionZone";
    struct Self { uint8_t opaque[256]; };

    ActorGameSetActionZone() = default;
    explicit ActorGameSetActionZone(uint32_t uniqueId); // 0x845400
    ~ActorGameSetActionZone() override; // [0] D1 0x838b90, [1] D0 0x8398f0
    void Init() override; // [2] 0x8431b0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x845ea0 (G4R [SHIELDED-G4R])

    static int Destroy_ea838b90(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc8b20(int a1, int a2, int a3);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameSetActionZone::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameSetActionZone::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameConditionAnimEnded (VT 0x206c348 (11 sl), sizeof == 64, dsize == 61 [TAIL PAD], align == 4)
class ActorGameConditionAnimEnded : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameConditionAnimEnded";
    struct Self { uint8_t opaque[256]; };

    ActorGameConditionAnimEnded() = default;
    explicit ActorGameConditionAnimEnded(uint32_t uniqueId); // 0xc50c10
    ~ActorGameConditionAnimEnded() override; // [0] D1 0xc50bb0, [1] D0 0xc50ed0
    void Init() override; // [2] 0xc4bb00 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0xc514b0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc519a0 (G4R)

    G4Handle<LevelObject> m_handle34; // +0x34 (dtor unlinks +0x10 via sub_5459F0)
    int32_t               m_field38;  // +0x38 (init -1)
    bool                  m_field3C;  // +0x3c (TAIL PAD: sizeof == 64, dsize == 61)

    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance(int a1, int a2, int a3);
    static int Construct(int a1, unsigned int a2);
    static int CreateInstance_eabc9660(int a1, int a2, int a3);
    static int Construct_eac50c10(int a1, unsigned int a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2) { return ActorGameConditionAnimEnded::Construct(g4_arg_cast<int>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameConditionAnimEnded::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameConditionHasVehicle (VT 0x206c388 (11 sl), sizeof == 56, align == 4)
class ActorGameConditionHasVehicle : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameConditionHasVehicle";
    struct Self { uint8_t opaque[256]; };

    ActorGameConditionHasVehicle() = default;
    explicit ActorGameConditionHasVehicle(uint32_t uniqueId); // 0xc4fe50
    ~ActorGameConditionHasVehicle() override; // [0] D1 0xc3f5f0, [1] D0 0xc3fe50
    void Init() override; // [2] 0xc42af0 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0xc54850 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc548a0 (G4R)

    int32_t m_field34; // +0x34 (init 0, CVar int)

    static int CreateInstance(int a1, int a2, int a3);
    static int Construct(grapher::ActorBase::Self *a1, unsigned int a2);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc9750(int a1, int a2, int a3);
    static void Destroy_eac3f5f0(grapher::ActorBase::Self *a1);
    static int Construct_eac4fe50(grapher::ActorBase::Self *a1, unsigned int a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2) { return ActorGameConditionHasVehicle::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameConditionHasVehicle::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int CreateInstance(A1 a1, A2 a2, A3 a3) { return ActorGameConditionHasVehicle::CreateInstance(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
};

// ActorGameConditionInRange (VT 0x206c3c8 (11 sl), sizeof == 64, dsize == 62 [TAIL PAD], align == 4)
class ActorGameConditionInRange : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameConditionInRange";
    struct Self { uint8_t opaque[256]; };

    ActorGameConditionInRange() = default;
    explicit ActorGameConditionInRange(uint32_t uniqueId); // 0xc50b50
    ~ActorGameConditionInRange() override; // [0] D1 0xc50af0, [1] D0 0xc50340
    void Init() override; // [2] 0xc43290 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0xc4ea40 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc57050 (G4R)

    G4Handle<LevelObject> m_handle34; // +0x34 (dtor unlinks +0x10 via sub_5459F0)
    float                 m_field38;  // +0x38
    bool                  m_field3C;  // +0x3c
    bool                  m_field3D;  // +0x3d (TAIL PAD: sizeof == 64, dsize == 62)

    static int (**Construct(int a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc9840(int a1, int a2, int a3);
    static void Destroy_eac50af0(grapher::ActorBase::Self *a1);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameConditionInRange::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int CreateInstance(A1 a1, A2 a2, A3 a3) { return ActorGameConditionInRange::CreateInstance(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
};

// ActorGameConditionIsAlive (VT 0x206c408 (11 sl), sizeof == 76, align == 4)
class ActorGameConditionIsAlive : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameConditionIsAlive";
    struct Self { uint8_t opaque[256]; };

    ActorGameConditionIsAlive() = default;
    explicit ActorGameConditionIsAlive(uint32_t uniqueId); // 0xc4ebf0
    ~ActorGameConditionIsAlive() override; // [0] D1 0xc57320, [1] D0 0xc573a0
    void Init() override; // [2] 0xc4c0e0 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0xc4dd40 (G4R)
    int Cancel(grapher::ActorContext *ctx) override; // [7] 0xc57240 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc514c0 (G4R)

    G4RbTreeRaw m_map34; // +0x34..+0x4b (std::map<const LevelObject *, bool>, dtor 0xc5a7e0)

    static int CreateInstance(int a1, int a2, int a3);
    static uint32_t * Construct(grapher::ActorBase::Self *a1, unsigned int a2);
    static void Destroy(int a1);
    static int CreateInstance_eabc9930(int a1, int a2, int a3);
    static uint32_t * Construct_eac4ebf0(grapher::ActorBase::Self *a1, unsigned int a2);
    static void Destroy_eac57320(int a1);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> static inline uint32_t * Construct(A1 a1, A2 a2) { return ActorGameConditionIsAlive::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, int>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameConditionIsAlive::Destroy(g4_arg_cast<int>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int CreateInstance(A1 a1, A2 a2, A3 a3) { return ActorGameConditionIsAlive::CreateInstance(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
};

// ActorGameConditionIsAttacked (VT 0x206c448 (11 sl), sizeof == 56, dsize == 53 [TAIL PAD], align == 4)
class ActorGameConditionIsAttacked : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameConditionIsAttacked";
    struct Self { uint8_t opaque[256]; };

    ActorGameConditionIsAttacked() = default;
    explicit ActorGameConditionIsAttacked(uint32_t uniqueId); // 0xc4eff0
    ~ActorGameConditionIsAttacked() override; // [0] D1 0xc3f5c0, [1] D0 0xc3ff50
    void Init() override; // [2] 0xc439e0 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0xc53110 (G4R)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc418f0 (G4R)

    bool m_field34; // +0x34 (TAIL PAD: sizeof == 56, dsize == 53)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc9a20(int a1, int a2, int a3);
    static void Destroy_eac3f5c0(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameConditionIsAttacked::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameConditionIsAttacked::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameConditionIsIdle (VT 0x206c488 (11 sl), sizeof == 52, align == 4)
class ActorGameConditionIsIdle : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameConditionIsIdle";
    struct Self { uint8_t opaque[256]; };

    ActorGameConditionIsIdle() = default;
    explicit ActorGameConditionIsIdle(uint32_t uniqueId); // 0xc4f040
    ~ActorGameConditionIsIdle() override; // [0] D1 0xc3f590, [1] D0 0xc3ff90
    void Init() override; // [2] 0xc44010 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc3f7f0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc9b10(int a1, int a2, int a3);
    static void Destroy_eac3f590(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameConditionIsIdle::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameConditionIsIdle::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameConditionLanded (VT 0x206c4c8 (11 sl), sizeof == 52, align == 4)
class ActorGameConditionLanded : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameConditionLanded";
    struct Self { uint8_t opaque[256]; };

    ActorGameConditionLanded() = default;
    explicit ActorGameConditionLanded(uint32_t uniqueId); // 0xc4f080
    ~ActorGameConditionLanded() override; // [0] D1 0xc3f560, [1] D0 0xc3ff10
    void Init() override; // [2] 0xc44340 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0xc419c0 (G4R)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc41820 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc9c00(int a1, int a2, int a3);
    static void Destroy_eac3f560(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameConditionLanded::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameConditionLanded::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int CreateInstance(A1 a1, A2 a2, A3 a3) { return ActorGameConditionLanded::CreateInstance(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
};

// ActorGameConditionStolen (VT 0x206c508 (11 sl), sizeof == 60, dsize == 57 [TAIL PAD], align == 4)
class ActorGameConditionStolen : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameConditionStolen";
    struct Self { uint8_t opaque[256]; };

    ActorGameConditionStolen() = default;
    explicit ActorGameConditionStolen(uint32_t uniqueId); // 0xc50400
    ~ActorGameConditionStolen() override; // [0] D1 0xc50450, [1] D0 0xc503a0
    void Init() override; // [2] 0xc44620 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0xc543e0 (RDI [LIVE: Actors/ 3-param; DO NOT use stale TU40:8959])
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc543f0 (G4R)

    G4Handle<LevelObject> m_handle34; // +0x34 (dtor unlinks +0x10 via sub_5459F0)
    bool                  m_field38;  // +0x38 (TAIL PAD: sizeof == 60, dsize == 57)

    static int (**Construct(int a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc9cf0(int a1, int a2, int a3);
    static void Destroy_eac50450(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int CreateInstance_eabc9cf0(A1 a1, A2 a2, A3 a3) { return ActorGameConditionStolen::CreateInstance_eabc9cf0(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameConditionStolen::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int CreateInstance(A1 a1, A2 a2, A3 a3) { return ActorGameConditionStolen::CreateInstance(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
};

// ActorGameConditionWantedLevel (VT 0x206c548 (11 sl), sizeof == 64, dsize == 61 [TAIL PAD], align == 4)
class ActorGameConditionWantedLevel : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameConditionWantedLevel";
    struct Self { uint8_t opaque[256]; };

    ActorGameConditionWantedLevel() = default;
    explicit ActorGameConditionWantedLevel(uint32_t uniqueId); // 0xc4f0c0
    ~ActorGameConditionWantedLevel() override; // [0] D1 0xc3f530, [1] D0 0xc3fe90
    void Init() override; // [2] 0xc426b0 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0xc4e300 (G4R)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc52e40 (G4R)

    int32_t m_field34; // +0x34 (init -1)
    int32_t m_field38; // +0x38 (init -1)
    uint8_t m_flags3C; // +0x3c (TAIL PAD: sizeof == 64, dsize == 61)

    static int (**Construct(int a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc9de0(int a1, int a2, int a3);
    static void Destroy_eac3f530(grapher::ActorBase::Self *a1);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy_eac3f530(A1 a1) { ActorGameConditionWantedLevel::Destroy_eac3f530(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameConditionWantedLevel::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int CreateInstance(A1 a1, A2 a2, A3 a3) { return ActorGameConditionWantedLevel::CreateInstance(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
};

// ActorGameConditionWithin (VT 0x206c588 (11 sl), sizeof == 76, align == 4)
class ActorGameConditionWithin : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameConditionWithin";
    struct Self { uint8_t opaque[256]; };

    ActorGameConditionWithin() = default;
    explicit ActorGameConditionWithin(uint32_t uniqueId); // 0xc4f480
    ~ActorGameConditionWithin() override; // [0] D1 0xc57430, [1] D0 0xc57960
    void Init() override; // [2] 0xc4c550 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0xc50a20 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc574b0 (G4R [SHIELDED-G4R])

    G4ListRaw m_objects34; // +0x34..+0x3b (std::list<G4Handle<LevelObject>>, dtor unlinks +0x1c)
    G4ListRaw m_zones3C;   // +0x3c..+0x43 (std::list<G4Handle<TriggerZone>>, dtor unlinks +0x1c)
    int32_t   m_field44;   // +0x44
    int32_t   m_field48;   // +0x48 (init 0)

    static int CreateInstance(int a1, int a2, int a3);
    static uint32_t * Construct(grapher::ActorBase::Self *a1, unsigned int a2);
    static void Destroy(uint32_t *a1);
    static int CreateInstance_eabc9ed0(int a1, int a2, int a3);
    static uint32_t * Construct_eac4f480(grapher::ActorBase::Self *a1, unsigned int a2);
    static void Destroy_eac57430(uint32_t *a1);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> static inline uint32_t * Construct(A1 a1, A2 a2) { return ActorGameConditionWithin::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
};

// ActorGameEventLockLootDrop (primary VT 0x206c5c8 (12 sl) + secondary VT 0x206c600 (top=-52, 3 sl), sizeof == 68, dsize == 65 [TAIL PAD], align == 4)
class ActorGameEventLockLootDrop : public ActorGameBase, public IEventListener {
public:
    static constexpr const char *kActorName = "GameEventLockLootDrop";
    struct Self { uint8_t opaque[256]; };

    ActorGameEventLockLootDrop() = default;
    explicit ActorGameEventLockLootDrop(uint32_t uniqueId); // 0xc4f580
    ~ActorGameEventLockLootDrop() override; // [0] D1 0xc40ef0, [1] D0 0xc41360
    void Init() override; // [2] 0xc44b40 (RDI)
    void Unload(grapher::ActorContext *ctx) override; // [4] 0xc3f7b0 (RDI)
    int Cancel(grapher::ActorContext *ctx) override; // [7] 0xc41110 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc52190 (G4R)
    void onEvent(const IEvent *evt, const EventManager *mgr) override; // [11] 0xc3f190 (RDI) + secondary thunk (top=-52)

    G4ListRaw m_list38;  // +0x38..+0x3f (IEventListener @ +0x34; dtor unregisters eventId 0x14 + frees nodes)
    bool      m_field40; // +0x40 (TAIL PAD: sizeof == 68, dsize == 65)

    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance(int a1, int a2, int a3);
    static uint32_t * Construct(grapher::ActorBase::Self *a1, unsigned int a2);
    static int CreateInstance_eabc9fc0(int a1, int a2, int a3);
    static uint32_t * Construct_eac4f580(grapher::ActorBase::Self *a1, unsigned int a2);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameEventLockLootDrop::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> static inline uint32_t * Construct(A1 a1, A2 a2) { return ActorGameEventLockLootDrop::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
};

// ActorGameEventOnKill (primary VT 0x206c628 (12 sl) + secondary VT 0x206c660 (top=-52, 3 sl), sizeof == 68, align == 4)
class ActorGameEventOnKill : public ActorGameBase, public IEventListener {
public:
    static constexpr const char *kActorName = "GameEventOnKill";
    struct Self { uint8_t opaque[256]; };

    ActorGameEventOnKill() = default;
    explicit ActorGameEventOnKill(uint32_t uniqueId); // 0xc4fde0
    ~ActorGameEventOnKill() override; // [0] D1 0xc40df0, [1] D0 0xc41250
    void Init() override; // [2] 0xc44ed0 (RDI)
    void Unload(grapher::ActorContext *ctx) override; // [4] 0xc3f770 (RDI)
    int Cancel(grapher::ActorContext *ctx) override; // [7] 0xc40fe0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc41590 (G4R)
    void onEvent(const IEvent *evt, const EventManager *mgr) override; // [11] 0xc527f0 (RDI) + secondary thunk (top=-52)

    G4ListRaw m_list38;  // +0x38..+0x3f (IEventListener @ +0x34; dtor unregisters eventId 0x15 + frees nodes)
    int32_t   m_field40; // +0x40 (CVar int)

    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance(int a1, int a2, int a3);
    static int Construct(grapher::ActorBase::Self *a1, unsigned int a2);
    static int CreateInstance_eabca0b0(int a1, int a2, int a3);
    static int Construct_eac4fde0(grapher::ActorBase::Self *a1, unsigned int a2);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameEventOnKill::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2) { return ActorGameEventOnKill::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
};

// ActorGameEventOnPickUp (primary VT 0x206c688 (12 sl) + secondary VT 0x206c6c0 (top=-52, 3 sl), sizeof == 68, align == 4)
class ActorGameEventOnPickUp : public ActorGameBase, public IEventListener {
public:
    static constexpr const char *kActorName = "GameEventOnPickUp";
    struct Self { uint8_t opaque[256]; };

    ActorGameEventOnPickUp() = default;
    explicit ActorGameEventOnPickUp(uint32_t uniqueId); // 0xc4fd70
    ~ActorGameEventOnPickUp() override; // [0] D1 0xc40cf0, [1] D0 0xc40be0
    void Init() override; // [2] 0xc45720 (RDI)
    int Cancel(grapher::ActorContext *ctx) override; // [7] 0xc40aa0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc41460 (G4R)
    void onEvent(const IEvent *evt, const EventManager *mgr) override; // [11] 0xc52500 (RDI) + secondary thunk (top=-52)

    G4ListRaw m_list38;  // +0x38..+0x3f (IEventListener @ +0x34; dtor unregisters eventId 0x1b + frees nodes)
    int32_t   m_field40; // +0x40 (CVar int)

    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance(int a1, int a2, int a3);
    static int Construct(grapher::ActorBase::Self *a1, unsigned int a2);
    static int CreateInstance_eabca1a0(int a1, int a2, int a3);
    static int Construct_eac4fd70(grapher::ActorBase::Self *a1, unsigned int a2);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameEventOnPickUp::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2) { return ActorGameEventOnPickUp::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
};

// ActorGameEventsHudOnTouch (VT 0x206c6e8 (11 sl), sizeof == 60, dsize == 57 [TAIL PAD], align == 4)
class ActorGameEventsHudOnTouch : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameEventsHudOnTouch";
    struct Self { uint8_t opaque[256]; };

    ActorGameEventsHudOnTouch() = default;
    explicit ActorGameEventsHudOnTouch(uint32_t uniqueId); // 0xc4fd10
    ~ActorGameEventsHudOnTouch() override; // [0] D1 0xc3f500, [1] D0 0xc40050
    void Init() override; // [2] 0xc45b70 (RDI)
    void Loaded() override; // [3] 0xc55350 (G4R [SHIELDED-G4R])
    void Unload(grapher::ActorContext *ctx) override; // [4] 0xc3f730 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0xc52bd0 (G4R)
    int Cancel(grapher::ActorContext *ctx) override; // [7] 0xc53940 (G4R [SHIELDED-G4R])
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc52d50 (G4R [SHIELDED-G4R])

    int32_t m_field34; // +0x34 (CVar int)
    bool    m_field38; // +0x38 (TAIL PAD: sizeof == 60, dsize == 57)

    static int CreateInstance(int a1, int a2, int a3);
    static int Construct(int a1, unsigned int a2);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabca290(int a1, int a2, int a3);
    static void Destroy_eac3f500(grapher::ActorBase::Self *a1);
    static int Construct_eac4fd10(int a1, unsigned int a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2) { return ActorGameEventsHudOnTouch::Construct(g4_arg_cast<int>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameEventsHudOnTouch::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameScriptLODFilter (VT 0x206c728 (11 sl), sizeof == 52, align == 4)
class ActorGameScriptLODFilter : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameScriptLODFilter";
    struct Self { uint8_t opaque[256]; };

    ActorGameScriptLODFilter() = default;
    explicit ActorGameScriptLODFilter(uint32_t uniqueId); // 0xc4f5d0
    ~ActorGameScriptLODFilter() override; // [0] D1 0xc3f4d0, [1] D0 0xc40010
    void Init() override; // [2] 0xc461c0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc52b00 (G4R [SHIELDED-G4R])

    static int CreateInstance_eabca380(int a1, int a2, int a3);
    static void Destroy_eac3f4d0(grapher::ActorBase::Self *a1);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameScriptLODFilter::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameScriptLODFilter::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameGangBattlesApplyProfile (VT 0x206c768 (11 sl), sizeof == 52, align == 4)
class ActorGameGangBattlesApplyProfile : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameGangBattlesApplyProfile";
    struct Self { uint8_t opaque[256]; };

    ActorGameGangBattlesApplyProfile() = default;
    explicit ActorGameGangBattlesApplyProfile(uint32_t uniqueId); // 0xc4f610
    ~ActorGameGangBattlesApplyProfile() override; // [0] D1 0xc3f4a0, [1] D0 0xc3ffd0
    void Init() override; // [2] 0xc46510 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc53a80 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabca470(int a1, int a2, int a3);
    static void Destroy_eac3f4a0(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameGangBattlesApplyProfile::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameGangBattlesApplyProfile::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameGangBattlesResetMemberList (VT 0x206c7a8 (11 sl), sizeof == 52, align == 4)
class ActorGameGangBattlesResetMemberList : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameGangBattlesResetMemberList";
    struct Self { uint8_t opaque[256]; };

    ActorGameGangBattlesResetMemberList() = default;
    explicit ActorGameGangBattlesResetMemberList(uint32_t uniqueId); // 0xc4f880
    ~ActorGameGangBattlesResetMemberList() override; // [0] D1 0xc3f470, [1] D0 0xc3fed0
    void Init() override; // [2] 0xc46aa0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc52a00 (G4R [SHIELDED-G4R])

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabca560(int a1, int a2, int a3);
    static void Destroy_eac3f470(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameGangBattlesResetMemberList::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameGangBattlesResetMemberList::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameGangBattlesRetrieveMember (VT 0x206c7e8 (11 sl), sizeof == 52, align == 4)
class ActorGameGangBattlesRetrieveMember : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameGangBattlesRetrieveMember";
    struct Self { uint8_t opaque[256]; };

    ActorGameGangBattlesRetrieveMember() = default;
    explicit ActorGameGangBattlesRetrieveMember(uint32_t uniqueId); // 0xc4f8c0
    ~ActorGameGangBattlesRetrieveMember() override; // [0] D1 0xc3f440, [1] D0 0xc40220
    void Init() override; // [2] 0xc46d30 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc532e0 (G4R [SHIELDED-G4R])

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabca650(int a1, int a2, int a3);
    static void Destroy_eac3f440(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameGangBattlesRetrieveMember::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameGangBattlesRetrieveMember::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameScriptExec (VT 0x205ba28 (11 sl), sizeof == 52, align == 4)
class ActorGameScriptExec : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameScriptExec";
    struct Self { uint8_t opaque[256]; };

    ActorGameScriptExec() = default;
    explicit ActorGameScriptExec(uint32_t uniqueId); // 0x829990
    ~ActorGameScriptExec() override; // [0] D1 0x81ecd0, [1] D0 0x8205f0
    void Init() override; // [2] 0x824cd0 (RDI)
    void Loaded() override; // [3] 0x8347d0 (G4R)
    void Unload(grapher::ActorContext *ctx) override; // [4] 0x834450 (G4R)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x834050 (G4R)

    static int Destroy_ea81ecd0(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcd620(int a1, int a2, int a3);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameScriptExec::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameScriptExec::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameStatCounters (VT 0x205bb68 (11 sl), sizeof == 52, align == 4)
class ActorGameStatCounters : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameStatCounters";
    struct Self { uint8_t opaque[256]; };

    ActorGameStatCounters() = default;
    explicit ActorGameStatCounters(uint32_t uniqueId); // 0x829ad0
    ~ActorGameStatCounters() override; // [0] D1 0x81ebe0, [1] D0 0x820730
    void Init() override; // [2] 0x825670 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x8316b0 (G4R)

    static int Destroy_ea81ebe0(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcdad0(int a1, int a2, int a3);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameStatCounters::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameStatCounters::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};
