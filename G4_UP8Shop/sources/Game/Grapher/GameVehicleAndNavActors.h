#pragma once

// Phase 2 Slice #65 (Wave 24C-3): Character Movement, Driving, Vehicle & Physics Actors (36 classes).
// Zero-PCH header. Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).

#include "Game/Grapher/ActorGameBase.h"

// ActorGameCharacterCorrectCrash (VT 0x205dae8 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterCorrectCrash : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterCorrectCrash";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterCorrectCrash() = default;
    explicit ActorGameCharacterCorrectCrash(uint32_t uniqueId); // 0x854ed0
    ~ActorGameCharacterCorrectCrash() override; // [0] D1 0x84cfd0, [1] D0 0x84d790
    void Init() override; // [2] 0x851450 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x8572d0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(grapher::ActorBase::Self *);
    static grapher::ActorBase::Self * CreateInstance(unsigned int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static void Destroy_ea84cfd0(grapher::ActorBase::Self *a1);
    static grapher::ActorBase::Self * CreateInstance_eabc54c0(unsigned int a1, int a2, int a3);
};

// ActorGameCharacterDrive (VT 0x205db68 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterDrive : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterDrive";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterDrive() = default;
    explicit ActorGameCharacterDrive(uint32_t uniqueId); // 0x854f50
    ~ActorGameCharacterDrive() override; // [0] D1 0x84cf70, [1] D0 0x84d710
    void Init() override; // [2] 0x8510b0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x8576f0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(grapher::ActorBase::Self *);
    static grapher::ActorBase::Self * CreateInstance(unsigned int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static void Destroy_ea84cf70(grapher::ActorBase::Self *a1);
    static grapher::ActorBase::Self * CreateInstance_eabc5790(unsigned int a1, int a2, int a3);
};

// ActorGameCharacterDrivingManeuver (VT 0x205dba8 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterDrivingManeuver : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterDrivingManeuver";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterDrivingManeuver() = default;
    explicit ActorGameCharacterDrivingManeuver(uint32_t uniqueId); // 0x854f90
    ~ActorGameCharacterDrivingManeuver() override; // [0] D1 0x84cf40, [1] D0 0x84d650
    void Init() override; // [2] 0x850c80 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x8575e0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(grapher::ActorBase::Self *);
    static grapher::ActorBase::Self * CreateInstance(unsigned int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static void Destroy_ea84cf40(grapher::ActorBase::Self *a1);
    static grapher::ActorBase::Self * CreateInstance_eabc5880(unsigned int a1, int a2, int a3);
};

// ActorGameCharacterEjectVehicle (VT 0x205dbe8 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterEjectVehicle : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterEjectVehicle";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterEjectVehicle() = default;
    explicit ActorGameCharacterEjectVehicle(uint32_t uniqueId); // 0x854fd0
    ~ActorGameCharacterEjectVehicle() override; // [0] D1 0x84cf10, [1] D0 0x84d810
    void Init() override; // [2] 0x8507b0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x8574c0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(grapher::ActorBase::Self *);
    static grapher::ActorBase::Self * CreateInstance(unsigned int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static void Destroy_ea84cf10(grapher::ActorBase::Self *a1);
    static grapher::ActorBase::Self * CreateInstance_eabc5970(unsigned int a1, int a2, int a3);
};

// ActorGameCharacterEnterVehicle (VT 0x205dc28 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterEnterVehicle : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterEnterVehicle";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterEnterVehicle() = default;
    explicit ActorGameCharacterEnterVehicle(uint32_t uniqueId); // 0x855010
    ~ActorGameCharacterEnterVehicle() override; // [0] D1 0x84ce40, [1] D0 0x84d350
    void Init() override; // [2] 0x8502e0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x857ec0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(grapher::ActorBase::Self *);
    static grapher::ActorBase::Self * CreateInstance(unsigned int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static void Destroy_ea84ce40(grapher::ActorBase::Self *a1);
    static grapher::ActorBase::Self * CreateInstance_eabc5a60(unsigned int a1, int a2, int a3);
};

// ActorGameCharacterExitVehicle (VT 0x205dca8 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterExitVehicle : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterExitVehicle";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterExitVehicle() = default;
    explicit ActorGameCharacterExitVehicle(uint32_t uniqueId); // 0x855090
    ~ActorGameCharacterExitVehicle() override; // [0] D1 0x84ceb0, [1] D0 0x84d3d0
    void Init() override; // [2] 0x84fa70 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x8573a0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(grapher::ActorBase::Self *);
    static grapher::ActorBase::Self * CreateInstance(unsigned int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static void Destroy_ea84ceb0(grapher::ActorBase::Self *a1);
    static grapher::ActorBase::Self * CreateInstance_eabc5c40(unsigned int a1, int a2, int a3);
};

// ActorGameCharacterFollow (VT 0x206cc68 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterFollow : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterFollow";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterFollow() = default;
    explicit ActorGameCharacterFollow(uint32_t uniqueId); // 0xc66350
    ~ActorGameCharacterFollow() override; // [0] D1 0xc5afd0, [1] D0 0xc5b190
    void Init() override; // [2] 0xc5ce30 (RDI)
    int Cancel(grapher::ActorContext *ctx) override; // [7] 0xc5bad0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc68010 (G4R [SHIELDED-G4R])

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc5e20(int a1, int a2, int a3);
    static void Destroy_eac5afd0(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterFollow::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameCharacterFollow::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterGetIn (VT 0x206cce8 (11 sl), sizeof == 56, dsize == 54 [TAIL PAD], align == 4)
class ActorGameCharacterGetIn : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterGetIn";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterGetIn() = default;
    explicit ActorGameCharacterGetIn(uint32_t uniqueId); // 0xc663d0
    ~ActorGameCharacterGetIn() override; // [0] D1 0xc5af70, [1] D0 0xc5b210
    void Init() override; // [2] 0xc5dba0 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0xc66180 (G4R)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc69970 (G4R)

    bool m_field34; // +0x34
    bool m_field35; // +0x35 (TAIL PAD: sizeof == 56, dsize == 54)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc5f10(int a1, int a2, int a3);
    static void Destroy_eac5af70(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterGetIn::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameCharacterGetIn::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterGetOut (VT 0x206cd28 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterGetOut : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterGetOut";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterGetOut() = default;
    explicit ActorGameCharacterGetOut(uint32_t uniqueId); // 0xc66420
    ~ActorGameCharacterGetOut() override; // [0] D1 0xc5af40, [1] D0 0xc5b250
    void Init() override; // [2] 0xc5e5f0 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0xc65910 (G4R)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc688d0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc6000(int a1, int a2, int a3);
    static void Destroy_eac5af40(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterGetOut::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameCharacterGetOut::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterGoTo (VT 0x206cda8 (11 sl), sizeof == 60, align == 4)
class ActorGameCharacterGoTo : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterGoTo";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterGoTo() = default;
    explicit ActorGameCharacterGoTo(uint32_t uniqueId); // 0xc66b80
    ~ActorGameCharacterGoTo() override; // [0] D1 0xc66c80, [1] D0 0xc66d50
    void Init() override; // [2] 0xc5f1a0 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0xc5b120 (G4R)
    int Cancel(grapher::ActorContext *ctx) override; // [7] 0xc67f20 (G4R [SHIELDED-G4R])
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc66dd0 (G4R [SHIELDED-G4R])

    G4Handle<LevelObject> m_handle34; // +0x34 (dtor unlinks +0x10 via sub_5459F0)
    G4Handle<LevelObject> m_handle38; // +0x38 (dtor unlinks +0x10 via sub_5459F0)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc61e0(int a1, int a2, int a3);
    static void Destroy_eac66c80(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterGoTo::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameCharacterGoTo::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterLaunchCharacter (VT 0x205d828 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterLaunchCharacter : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterLaunchCharacter";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterLaunchCharacter() = default;
    explicit ActorGameCharacterLaunchCharacter(uint32_t uniqueId); // 0x854c00
    ~ActorGameCharacterLaunchCharacter() override; // [0] D1 0x84d1e0, [1] D0 0x84d390
    void Init() override; // [2] 0x853b20 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x8581c0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(grapher::ActorBase::Self *);
    static grapher::ActorBase::Self * CreateInstance(unsigned int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static void Destroy_ea84d1e0(grapher::ActorBase::Self *a1);
    static grapher::ActorBase::Self * CreateInstance_eabc63c0(unsigned int a1, int a2, int a3);
};

// ActorGameCharacterLockWantedLevel (VT 0x206ce28 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterLockWantedLevel : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterLockWantedLevel";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterLockWantedLevel() = default;
    explicit ActorGameCharacterLockWantedLevel(uint32_t uniqueId); // 0xc664e0
    ~ActorGameCharacterLockWantedLevel() override; // [0] D1 0xc5aeb0, [1] D0 0xc5b310
    void Init() override; // [2] 0xc64f90 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc690f0 (G4R [SHIELDED-G4R])

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc64b0(int a1, int a2, int a3);
    static void Destroy_eac5aeb0(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterLockWantedLevel::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameCharacterLockWantedLevel::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterMove (VT 0x206cee8 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterMove : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterMove";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterMove() = default;
    explicit ActorGameCharacterMove(uint32_t uniqueId); // 0xc665a0
    ~ActorGameCharacterMove() override; // [0] D1 0xc5ae20, [1] D0 0xc5b3d0
    void Init() override; // [2] 0xc5ffa0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc65850 (G4R [SHIELDED-G4R])

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc6780(int a1, int a2, int a3);
    static void Destroy_eac5ae20(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterMove::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameCharacterMove::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterParachute (VT 0x205d868 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterParachute : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterParachute";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterParachute() = default;
    explicit ActorGameCharacterParachute(uint32_t uniqueId); // 0x854c40
    ~ActorGameCharacterParachute() override; // [0] D1 0x84d1b0, [1] D0 0x84ce70
    void Init() override; // [2] 0x8537d0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x857dc0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(grapher::ActorBase::Self *);
    static grapher::ActorBase::Self * CreateInstance(unsigned int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static void Destroy_ea84d1b0(grapher::ActorBase::Self *a1);
    static grapher::ActorBase::Self * CreateInstance_eabc6870(unsigned int a1, int a2, int a3);
};

// ActorGameCharacterPickUpVehicle (VT 0x205d8a8 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterPickUpVehicle : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterPickUpVehicle";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterPickUpVehicle() = default;
    explicit ActorGameCharacterPickUpVehicle(uint32_t uniqueId); // 0x854c80
    ~ActorGameCharacterPickUpVehicle() override; // [0] D1 0x84d180, [1] D0 0x84d590
    void Init() override; // [2] 0x853300 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x858050 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(grapher::ActorBase::Self *);
    static grapher::ActorBase::Self * CreateInstance(unsigned int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static void Destroy_ea84d180(grapher::ActorBase::Self *a1);
    static grapher::ActorBase::Self * CreateInstance_eabc6960(unsigned int a1, int a2, int a3);
};

// ActorGameCharacterPushOutOfVehicle (VT 0x206cfa8 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterPushOutOfVehicle : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterPushOutOfVehicle";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterPushOutOfVehicle() = default;
    explicit ActorGameCharacterPushOutOfVehicle(uint32_t uniqueId); // 0xc66660
    ~ActorGameCharacterPushOutOfVehicle() override; // [0] D1 0xc5ad90, [1] D0 0xc5b490
    void Init() override; // [2] 0xc60bb0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc65b60 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc6c30(int a1, int a2, int a3);
    static void Destroy_eac5ad90(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterPushOutOfVehicle::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameCharacterPushOutOfVehicle::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterSetDriveBehaviour (VT 0x206d0a8 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterSetDriveBehaviour : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterSetDriveBehaviour";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterSetDriveBehaviour() = default;
    explicit ActorGameCharacterSetDriveBehaviour(uint32_t uniqueId); // 0xc66760
    ~ActorGameCharacterSetDriveBehaviour() override; // [0] D1 0xc5acd0, [1] D0 0xc5b590
    void Init() override; // [2] 0xc619d0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc655e0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc6ff0(int a1, int a2, int a3);
    static void Destroy_eac5acd0(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterSetDriveBehaviour::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameCharacterSetDriveBehaviour::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterSetInVehicle (VT 0x206d128 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterSetInVehicle : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterSetInVehicle";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterSetInVehicle() = default;
    explicit ActorGameCharacterSetInVehicle(uint32_t uniqueId); // 0xc667e0
    ~ActorGameCharacterSetInVehicle() override; // [0] D1 0xc5ac70, [1] D0 0xc5b610
    void Init() override; // [2] 0xc62130 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc65520 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc71d0(int a1, int a2, int a3);
    static void Destroy_eac5ac70(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterSetInVehicle::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameCharacterSetInVehicle::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterSetPath (VT 0x206d228 (11 sl), sizeof == 60, align == 4)
class ActorGameCharacterSetPath : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterSetPath";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterSetPath() = default;
    explicit ActorGameCharacterSetPath(uint32_t uniqueId); // 0xc66c30
    ~ActorGameCharacterSetPath() override; // [0] D1 0xc66bd0, [1] D0 0xc66cf0
    void Init() override; // [2] 0xc63140 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0xc5b030 (G4R)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc692b0 (G4R)

    int32_t               m_field34;  // +0x34 (init 0)
    G4Handle<LevelObject> m_handle38; // +0x38 (dtor unlinks +0x10 via sub_5459F0)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc7590(int a1, int a2, int a3);
    static void Destroy_eac66bd0(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterSetPath::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameCharacterSetPath::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterSetPathDestination (VT 0x206d268 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterSetPathDestination : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterSetPathDestination";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterSetPathDestination() = default;
    explicit ActorGameCharacterSetPathDestination(uint32_t uniqueId); // 0xc668e0
    ~ActorGameCharacterSetPathDestination() override; // [0] D1 0xc5abb0, [1] D0 0xc5b710
    void Init() override; // [2] 0xc64080 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc67ba0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc7680(int a1, int a2, int a3);
    static void Destroy_eac5abb0(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterSetPathDestination::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameCharacterSetPathDestination::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterSetRandomDestination (VT 0x206d2a8 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterSetRandomDestination : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterSetRandomDestination";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterSetRandomDestination() = default;
    explicit ActorGameCharacterSetRandomDestination(uint32_t uniqueId); // 0xc66920
    ~ActorGameCharacterSetRandomDestination() override; // [0] D1 0xc5ab80, [1] D0 0xc5b750
    void Init() override; // [2] 0xc64410 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc67340 (RDI)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc7770(int a1, int a2, int a3);
    static void Destroy_eac5ab80(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterSetRandomDestination::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameCharacterSetRandomDestination::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterSteerTowardDeepWater (VT 0x205c6c8 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterSteerTowardDeepWater : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterSteerTowardDeepWater";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterSteerTowardDeepWater() = default;
    explicit ActorGameCharacterSteerTowardDeepWater(uint32_t uniqueId); // 0x845040
    ~ActorGameCharacterSteerTowardDeepWater() override; // [0] D1 0x838e30, [1] D0 0x839570
    void Init() override; // [2] 0x83c830 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x83a8d0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    static int Destroy_ea838e30(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc7d10(int a1, int a2, int a3);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterSteerTowardDeepWater::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameCharacterSteerTowardDeepWater::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterStopForObject (VT 0x205c708 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterStopForObject : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterStopForObject";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterStopForObject() = default;
    explicit ActorGameCharacterStopForObject(uint32_t uniqueId); // 0x845080
    ~ActorGameCharacterStopForObject() override; // [0] D1 0x838e00, [1] D0 0x8395b0
    void Init() override; // [2] 0x83cac0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x83a980 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    static int Destroy_ea838e00(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc7e00(int a1, int a2, int a3);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterStopForObject::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameCharacterStopForObject::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterSwitchJetpackMode (VT 0x205d8e8 (11 sl), sizeof == 56, dsize == 53 [TAIL PAD], align == 4)
class ActorGameCharacterSwitchJetpackMode : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterSwitchJetpackMode";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterSwitchJetpackMode() = default;
    explicit ActorGameCharacterSwitchJetpackMode(uint32_t uniqueId); // 0x854cc0
    ~ActorGameCharacterSwitchJetpackMode() override; // [0] D1 0x84d150, [1] D0 0x84d750
    void Init() override; // [2] 0x852eb0 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0x857c70 (G4R)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x858510 (G4R)

    bool m_field34; // +0x34 (TAIL PAD: sizeof == 56, dsize == 53)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(grapher::ActorBase::Self *);
    static grapher::ActorBase::Self * CreateInstance(unsigned int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static void Destroy_ea84d150(grapher::ActorBase::Self *a1);
    static grapher::ActorBase::Self * CreateInstance_eabc7ef0(unsigned int a1, int a2, int a3);
};

// ActorGameCharacterThrownOutVehicle (VT 0x205c748 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterThrownOutVehicle : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterThrownOutVehicle";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterThrownOutVehicle() = default;
    explicit ActorGameCharacterThrownOutVehicle(uint32_t uniqueId); // 0x8450c0
    ~ActorGameCharacterThrownOutVehicle() override; // [0] D1 0x838dd0, [1] D0 0x8395f0
    void Init() override; // [2] 0x83cd50 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x83a510 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    static int Destroy_ea838dd0(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc7fe0(int a1, int a2, int a3);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterThrownOutVehicle::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameCharacterThrownOutVehicle::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterThrowOutOfVehicle (VT 0x205c788 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterThrowOutOfVehicle : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterThrowOutOfVehicle";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterThrowOutOfVehicle() = default;
    explicit ActorGameCharacterThrowOutOfVehicle(uint32_t uniqueId); // 0x845100
    ~ActorGameCharacterThrowOutOfVehicle() override; // [0] D1 0x838da0, [1] D0 0x839630
    void Init() override; // [2] 0x83d190 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x83a5e0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    static int Destroy_ea838da0(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc80d0(int a1, int a2, int a3);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterThrowOutOfVehicle::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameCharacterThrowOutOfVehicle::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterToggleRubberBanding (VT 0x205c888 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterToggleRubberBanding : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterToggleRubberBanding";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterToggleRubberBanding() = default;
    explicit ActorGameCharacterToggleRubberBanding(uint32_t uniqueId); // 0x845240
    ~ActorGameCharacterToggleRubberBanding() override; // [0] D1 0x838ce0, [1] D0 0x839730
    void Init() override; // [2] 0x83e4c0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x84a4a0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    static int Destroy_ea838ce0(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc8490(int a1, int a2, int a3);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterToggleRubberBanding::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename A2> static inline int Destroy_ea838ce0(A1 a1, A2) { return ActorGameCharacterToggleRubberBanding::Destroy_ea838ce0(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameCharacterToggleRubberBanding::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterTurnToward (VT 0x205c948 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterTurnToward : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterTurnToward";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterTurnToward() = default;
    explicit ActorGameCharacterTurnToward(uint32_t uniqueId); // 0x845300
    ~ActorGameCharacterTurnToward() override; // [0] D1 0x838c50, [1] D0 0x8397f0
    void Init() override; // [2] 0x83f3f0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x846f00 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    static int Destroy_ea838c50(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc8760(int a1, int a2, int a3);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterTurnToward::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameCharacterTurnToward::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterVehicleDoor (VT 0x205c9c8 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterVehicleDoor : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterVehicleDoor";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterVehicleDoor() = default;
    explicit ActorGameCharacterVehicleDoor(uint32_t uniqueId); // 0x845380
    ~ActorGameCharacterVehicleDoor() override; // [0] D1 0x838bf0, [1] D0 0x839870
    void Init() override; // [2] 0x83fc20 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x83a6d0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    static int Destroy_ea838bf0(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc8940(int a1, int a2, int a3);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterVehicleDoor::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameCharacterVehicleDoor::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterWantedLevel (VT 0x205ca08 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterWantedLevel : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterWantedLevel";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterWantedLevel() = default;
    explicit ActorGameCharacterWantedLevel(uint32_t uniqueId); // 0x8453c0
    ~ActorGameCharacterWantedLevel() override; // [0] D1 0x838bc0, [1] D0 0x8398b0
    void Init() override; // [2] 0x83ae90 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x846140 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    static int Destroy_ea838bc0(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc8a30(int a1, int a2, int a3);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterWantedLevel::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameCharacterWantedLevel::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGamePhysicsExplosion (VT 0x205b868 (11 sl), sizeof == 52, align == 4)
class ActorGamePhysicsExplosion : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GamePhysicsExplosion";
    struct Self { uint8_t opaque[256]; };

    ActorGamePhysicsExplosion() = default;
    explicit ActorGamePhysicsExplosion(uint32_t uniqueId); // 0x829810
    ~ActorGamePhysicsExplosion() override; // [0] D1 0x81edf0, [1] D0 0x820ab0
    void Init() override; // [2] 0x823150 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x831fa0 (G4R)

    static int Destroy_ea81edf0(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcd080(int a1, int a2, int a3);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGamePhysicsExplosion::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGamePhysicsExplosion::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameTrackVehicleSold (VT 0x205bba8 (11 sl), sizeof == 52, align == 4)
class ActorGameTrackVehicleSold : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameTrackVehicleSold";
    struct Self { uint8_t opaque[256]; };

    ActorGameTrackVehicleSold() = default;
    explicit ActorGameTrackVehicleSold(uint32_t uniqueId); // 0x829b10
    ~ActorGameTrackVehicleSold() override; // [0] D1 0x81ebb0, [1] D0 0x820770
    void Init() override; // [2] 0x825a20 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x831c50 (G4R)

    static int Destroy_ea81ebb0(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcdbc0(int a1, int a2, int a3);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameTrackVehicleSold::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameTrackVehicleSold::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameVehicleDestroy (VT 0x205bbe8 (11 sl), sizeof == 52, align == 4)
class ActorGameVehicleDestroy : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameVehicleDestroy";
    struct Self { uint8_t opaque[256]; };

    ActorGameVehicleDestroy() = default;
    explicit ActorGameVehicleDestroy(uint32_t uniqueId); // 0x829b50
    ~ActorGameVehicleDestroy() override; // [0] D1 0x81eb80, [1] D0 0x8207b0
    void Init() override; // [2] 0x825db0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x833400 (G4R)

    static int Destroy_ea81eb80(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcdcb0(int a1, int a2, int a3);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameVehicleDestroy::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameVehicleDestroy::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameVehicleLockDoors (VT 0x205bc28 (11 sl), sizeof == 52, align == 4)
class ActorGameVehicleLockDoors : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameVehicleLockDoors";
    struct Self { uint8_t opaque[256]; };

    ActorGameVehicleLockDoors() = default;
    explicit ActorGameVehicleLockDoors(uint32_t uniqueId); // 0x829b90
    ~ActorGameVehicleLockDoors() override; // [0] D1 0x81eb50, [1] D0 0x8207f0
    void Init() override; // [2] 0x826340 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x821440 (G4R)

    static int Destroy_ea81eb50(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcdda0(int a1, int a2, int a3);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameVehicleLockDoors::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameVehicleLockDoors::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameVehicleSetSpeed (VT 0x205bc68 (11 sl), sizeof == 52, align == 4)
class ActorGameVehicleSetSpeed : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameVehicleSetSpeed";
    struct Self { uint8_t opaque[256]; };

    ActorGameVehicleSetSpeed() = default;
    explicit ActorGameVehicleSetSpeed(uint32_t uniqueId); // 0x829bd0
    ~ActorGameVehicleSetSpeed() override; // [0] D1 0x81eb20, [1] D0 0x820830
    void Init() override; // [2] 0x826670 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x832f30 (G4R)

    static int Destroy_ea81eb20(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcde90(int a1, int a2, int a3);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameVehicleSetSpeed::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameVehicleSetSpeed::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameVehicleToggleRadio (VT 0x205bca8 (11 sl), sizeof == 52, align == 4)
class ActorGameVehicleToggleRadio : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameVehicleToggleRadio";
    struct Self { uint8_t opaque[256]; };

    ActorGameVehicleToggleRadio() = default;
    explicit ActorGameVehicleToggleRadio(uint32_t uniqueId); // 0x829c10
    ~ActorGameVehicleToggleRadio() override; // [0] D1 0x81eaf0, [1] D0 0x820870
    void Init() override; // [2] 0x826af0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x832340 (G4R [SHIELDED-G4R])

    static int Destroy_ea81eaf0(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcdf80(int a1, int a2, int a3);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameVehicleToggleRadio::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameVehicleToggleRadio::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};
