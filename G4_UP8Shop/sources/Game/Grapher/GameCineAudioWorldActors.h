#pragma once

// Phase 2 Slice #69 (Wave 24C-7): Camera, Cinematic, Audio, World & Core-Adjacent Actors (28 classes).
// Zero-PCH header. Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).

#include "Game/Grapher/ActorGameBase.h"

// ActorAnimation (VT 0x205d6e8 (11 sl), sizeof == 56, align == 4)
class ActorAnimation : public ActorGameBase {
public:
    static constexpr const char *kActorName = "Animation";
    struct Self { uint8_t opaque[256]; };

    ActorAnimation() = default;
    explicit ActorAnimation(uint32_t uniqueId); // 0x8558b0
    ~ActorAnimation() override; // [0] D1 0x84d2a0, [1] D0 0x84d310
    void Init() override; // [2] 0x84cb30 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x858760 (G4R)

    int32_t m_field34; // +0x34 (init -1, CVar int)

    static grapher::ActorBase::Self * CreateInstance(unsigned int a1, int a2, int a3);
    static int Construct(grapher::ActorBase::Self *a1, unsigned int a2);
    static void Destroy(grapher::ActorBase::Self *a1);
    static void Destroy_ea84d2a0(grapher::ActorBase::Self *a1);
    static int Construct_ea8558b0(grapher::ActorBase::Self *a1, unsigned int a2);
    static grapher::ActorBase::Self * CreateInstance_eabc4a70(unsigned int a1, int a2, int a3);
};

// ActorBehavior (VT 0x205d728 (11 sl), sizeof == 56, align == 4)
class ActorBehavior : public ActorGameBase {
public:
    static constexpr const char *kActorName = "Behavior";
    struct Self { uint8_t opaque[256]; };

    ActorBehavior() = default;
    explicit ActorBehavior(uint32_t uniqueId); // 0x854b20
    ~ActorBehavior() override; // [0] D1 0x84d8d0, [1] D0 0x84d850
    void Init() override; // [2] 0x84f1e0 (RDI)
    void Loaded() override; // [3] 0x8583a0 (G4R)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0x84d9a0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x84c6d0 (NOP)

    int32_t m_field34; // +0x34 (init -1)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(grapher::ActorBase::Self *);
    static grapher::ActorBase::Self * CreateInstance(unsigned int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static void Destroy_ea84d8d0(grapher::ActorBase::Self *a1);
    static grapher::ActorBase::Self * CreateInstance_eabc4b60(unsigned int a1, int a2, int a3);
};

// ActorBehaviorChild (VT 0x205d768 (11 sl), sizeof == 56, align == 4)
class ActorBehaviorChild : public ActorGameBase {
public:
    static constexpr const char *kActorName = "BehaviorChild";
    struct Self { uint8_t opaque[256]; };

    ActorBehaviorChild() = default;
    explicit ActorBehaviorChild(uint32_t uniqueId); // 0x854b70
    ~ActorBehaviorChild() override; // [0] D1 0x84d270, [1] D0 0x84d890
    void Init() override; // [2] 0x84ec10 (RDI)
    void Loaded() override; // [3] 0x855f30 (G4R)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0x84d900 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x84c6e0 (NOP)

    int32_t m_field34; // +0x34 (init -1)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(grapher::ActorBase::Self *);
    static grapher::ActorBase::Self * CreateInstance(unsigned int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static void Destroy_ea84d270(grapher::ActorBase::Self *a1);
    static grapher::ActorBase::Self * CreateInstance_eabc4c50(unsigned int a1, int a2, int a3);
};

// ActorTimer (VT 0x205d7a8 (11 sl), sizeof == 60, align == 4)
class ActorTimer : public ActorGameBase {
public:
    static constexpr const char *kActorName = "Timer";
    struct Self { uint8_t opaque[256]; };

    ActorTimer() = default;
    explicit ActorTimer(uint32_t uniqueId); // 0x855910
    ~ActorTimer() override; // [0] D1 0x84d240, [1] D0 0x84d410
    void Init() override; // [2] 0x84c7d0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x858b80 (G4R)

    int32_t m_field34; // +0x34 (init 0, inline SetCVar)
    int32_t m_field38; // +0x38 (init 0)

    static void Destroy(grapher::ActorBase::Self *a1);
    static int Construct_ea855910(grapher::ActorBase::Self *a1, unsigned int a2);
    static grapher::ActorBase::Self * CreateInstance_eabc4d40(unsigned int a1, int a2, int a3);
    static grapher::ActorBase::Self * CreateInstance(unsigned int a1, int a2, int a3);
    static int Construct(grapher::ActorBase::Self *a1, unsigned int a2);
};

// ActorGameCameraPreset (VT 0x205d7e8 (11 sl), sizeof == 52, align == 4)
class ActorGameCameraPreset : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCameraPreset";
    struct Self { uint8_t opaque[256]; };

    ActorGameCameraPreset() = default;
    explicit ActorGameCameraPreset(uint32_t uniqueId); // 0x854bc0
    ~ActorGameCameraPreset() override; // [0] D1 0x84d210, [1] D0 0x84d4d0
    void Init() override; // [2] 0x84e170 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x855b10 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(grapher::ActorBase::Self *);
    static grapher::ActorBase::Self * CreateInstance(unsigned int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static void Destroy_ea84d210(grapher::ActorBase::Self *a1);
    static grapher::ActorBase::Self * CreateInstance_eabc4e30(unsigned int a1, int a2, int a3);
};

// ActorSoundAction (VT 0x205d928 (11 sl), sizeof == 52, align == 4)
class ActorSoundAction : public ActorGameBase {
public:
    static constexpr const char *kActorName = "SoundAction";
    struct Self { uint8_t opaque[256]; };

    ActorSoundAction() = default;
    explicit ActorSoundAction(uint32_t uniqueId); // 0x854d10
    ~ActorSoundAction() override; // [0] D1 0x84d120, [1] D0 0x84d510
    void Init() override; // [2] 0x852ab0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x8590c0 (G4R)

    static void Destroy_ea84d120(grapher::ActorBase::Self *a1);
    static grapher::ActorBase::Self * CreateInstance_eabc8c10(unsigned int a1, int a2, int a3);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(grapher::ActorBase::Self *);
    static grapher::ActorBase::Self * CreateInstance(unsigned int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
};

// ActorGameCinematicDialog (VT 0x205ca88 (11 sl), sizeof == 52, align == 4)
class ActorGameCinematicDialog : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCinematicDialog";
    struct Self { uint8_t opaque[256]; };

    ActorGameCinematicDialog() = default;
    explicit ActorGameCinematicDialog(uint32_t uniqueId); // 0x845440
    ~ActorGameCinematicDialog() override; // [0] D1 0x838b60, [1] D0 0x839930
    void Init() override; // [2] 0x8400c0 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0x843e30 (G4R)
    int Cancel(grapher::ActorContext *ctx) override; // [7] 0x843d70 (G4R)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x847b80 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    static int Destroy_ea838b60(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc8d00(int a1, int a2, int a3);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCinematicDialog::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameCinematicDialog::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCinematicFadeIn (VT 0x205cac8 (11 sl), sizeof == 56, align == 4)
class ActorGameCinematicFadeIn : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCinematicFadeIn";
    struct Self { uint8_t opaque[256]; };

    ActorGameCinematicFadeIn() = default;
    explicit ActorGameCinematicFadeIn(uint32_t uniqueId); // 0x845480
    ~ActorGameCinematicFadeIn() override; // [0] D1 0x838b30, [1] D0 0x839970
    void Init() override; // [2] 0x840d90 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0x843a60 (G4R)
    int Cancel(grapher::ActorContext *ctx) override; // [7] 0x83a430 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x846830 (G4R [SHIELDED-G4R])

    void *m_field34; // +0x34 (init nullptr)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    static int Destroy_ea838b30(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc8df0(int a1, int a2, int a3);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCinematicFadeIn::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameCinematicFadeIn::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCinematicFadeOut (VT 0x205cb08 (11 sl), sizeof == 56, align == 4)
class ActorGameCinematicFadeOut : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCinematicFadeOut";
    struct Self { uint8_t opaque[256]; };

    ActorGameCinematicFadeOut() = default;
    explicit ActorGameCinematicFadeOut(uint32_t uniqueId); // 0x8454d0
    ~ActorGameCinematicFadeOut() override; // [0] D1 0x838b00, [1] D0 0x8399b0
    void Init() override; // [2] 0x841190 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0x838f60 (G4R)
    int Cancel(grapher::ActorContext *ctx) override; // [7] 0x83a350 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x8464a0 (G4R [SHIELDED-G4R])

    void *m_field34; // +0x34 (init nullptr)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    static int Destroy_ea838b00(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc8ee0(int a1, int a2, int a3);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCinematicFadeOut::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameCinematicFadeOut::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int CreateInstance(A1 a1, A2 a2, A3 a3) { return ActorGameCinematicFadeOut::CreateInstance(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
};

// ActorGameCinematicPlay (VT 0x205cb48 (11 sl), sizeof == 60, align == 4)
class ActorGameCinematicPlay : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCinematicPlay";
    struct Self { uint8_t opaque[256]; };

    ActorGameCinematicPlay() = default;
    explicit ActorGameCinematicPlay(uint32_t uniqueId); // 0x845520
    ~ActorGameCinematicPlay() override; // [0] D1 0x838ad0, [1] D0 0x8399f0
    void Init() override; // [2] 0x841590 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0x8470d0 (G4R)
    int Cancel(grapher::ActorContext *ctx) override; // [7] 0x843f10 (G4R)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x847f40 (G4R [SHIELDED-G4R])

    bool    m_field34; // +0x34
    bool    m_field35; // +0x35
    int32_t m_field38; // +0x38 (init 0)

    static int (**Construct(int a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    static int Destroy_ea838ad0(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc8fd0(int a1, int a2, int a3);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameCinematicPlay::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int CreateInstance(A1 a1, A2 a2, A3 a3) { return ActorGameCinematicPlay::CreateInstance(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
};

// ActorGameCinematicPlayFX (VT 0x205cb88 (11 sl), sizeof == 56, align == 4)
class ActorGameCinematicPlayFX : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCinematicPlayFX";
    struct Self { uint8_t opaque[256]; };

    ActorGameCinematicPlayFX() = default;
    explicit ActorGameCinematicPlayFX(uint32_t uniqueId); // 0x845bd0
    ~ActorGameCinematicPlayFX() override; // [0] D1 0x838aa0, [1] D0 0x839a30
    void Init() override; // [2] 0x841db0 (RDI)
    void Unload(grapher::ActorContext *ctx) override; // [4] 0x838f20 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0x838950 (NOP)
    int Cancel(grapher::ActorContext *ctx) override; // [7] 0x845d20 (G4R)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x848450 (G4R)

    int32_t m_field34; // +0x34 (CVar int)

    static int CreateInstance(int a1, int a2, int a3);
    static int Construct(grapher::ActorBase::Self *a1, unsigned int a2);
    static int Destroy(grapher::ActorBase::Self *a1);
    static int Destroy_ea838aa0(grapher::ActorBase::Self *a1);
    static int Construct_ea845bd0(grapher::ActorBase::Self *a1, unsigned int a2);
    static int CreateInstance_eabc90c0(int a1, int a2, int a3);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2) { return ActorGameCinematicPlayFX::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameCinematicPlayFX::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCinematicSetCam (VT 0x205cbc8 (11 sl), sizeof == 52, align == 4)
class ActorGameCinematicSetCam : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCinematicSetCam";
    struct Self { uint8_t opaque[256]; };

    ActorGameCinematicSetCam() = default;
    explicit ActorGameCinematicSetCam(uint32_t uniqueId); // 0x845640
    ~ActorGameCinematicSetCam() override; // [0] D1 0x838a70, [1] D0 0x839a70
    void Init() override; // [2] 0x842450 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0x83a200 (G4R)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x84a690 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    static int Destroy_ea838a70(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc91b0(int a1, int a2, int a3);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCinematicSetCam::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameCinematicSetCam::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCinematicSetPreanimatedCam (VT 0x205cc08 (11 sl), sizeof == 56, dsize == 53 [TAIL PAD], align == 4)
class ActorGameCinematicSetPreanimatedCam : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCinematicSetPreanimatedCam";
    struct Self { uint8_t opaque[256]; };

    ActorGameCinematicSetPreanimatedCam() = default;
    explicit ActorGameCinematicSetPreanimatedCam(uint32_t uniqueId); // 0x845680
    ~ActorGameCinematicSetPreanimatedCam() override; // [0] D1 0x838a40, [1] D0 0x839ab0
    void Init() override; // [2] 0x842bb0 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0x8390f0 (G4R)
    int Cancel(grapher::ActorContext *ctx) override; // [7] 0x844690 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x848a00 (G4R)

    bool m_field34; // +0x34 (TAIL PAD: sizeof == 56, dsize == 53)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    static int Destroy_ea838a40(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc92a0(int a1, int a2, int a3);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCinematicSetPreanimatedCam::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameCinematicSetPreanimatedCam::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCinematicShakeCam (VT 0x205cc48 (11 sl), sizeof == 52, align == 4)
class ActorGameCinematicShakeCam : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCinematicShakeCam";
    struct Self { uint8_t opaque[256]; };

    ActorGameCinematicShakeCam() = default;
    explicit ActorGameCinematicShakeCam(uint32_t uniqueId); // 0x845b00
    ~ActorGameCinematicShakeCam() override; // [0] D1 0x838a10, [1] D0 0x839af0
    void Init() override; // [2] 0x83b150 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x838970 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    static int Destroy_ea838a10(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc9390(int a1, int a2, int a3);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCinematicShakeCam::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameCinematicShakeCam::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCinematicStart (VT 0x205cc88 (11 sl), sizeof == 56, dsize == 53 [TAIL PAD], align == 4)
class ActorGameCinematicStart : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCinematicStart";
    struct Self { uint8_t opaque[256]; };

    ActorGameCinematicStart() = default;
    explicit ActorGameCinematicStart(uint32_t uniqueId); // 0x845b40
    ~ActorGameCinematicStart() override; // [0] D1 0x8389e0, [1] D0 0x839b30
    void Init() override; // [2] 0x83b290 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0x847700 (G4R)
    int Cancel(grapher::ActorContext *ctx) override; // [7] 0x843990 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x83a080 (G4R)

    bool m_field34; // +0x34 (TAIL PAD: sizeof == 56, dsize == 53)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    static int Destroy_ea8389e0(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc9480(int a1, int a2, int a3);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCinematicStart::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameCinematicStart::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCinematicStop (VT 0x205ccc8 (11 sl), sizeof == 52, align == 4)
class ActorGameCinematicStop : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCinematicStop";
    struct Self { uint8_t opaque[256]; };

    ActorGameCinematicStop() = default;
    explicit ActorGameCinematicStop(uint32_t uniqueId); // 0x845b90
    ~ActorGameCinematicStop() override; // [0] D1 0x8389b0, [1] D0 0x839b70
    void Init() override; // [2] 0x839180 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0x8438b0 (G4R)
    bool IsCancellable() const override; // [8] 0x843810 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x8440d0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    static int Destroy_ea8389b0(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc9570(int a1, int a2, int a3);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCinematicStop::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameCinematicStop::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameSoundFX (VT 0x205ba68 (11 sl), sizeof == 52, align == 4)
class ActorGameSoundFX : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameSoundFX";
    struct Self { uint8_t opaque[256]; };

    ActorGameSoundFX() = default;
    explicit ActorGameSoundFX(uint32_t uniqueId); // 0x8299d0
    ~ActorGameSoundFX() override; // [0] D1 0x81eca0, [1] D0 0x820630
    void Init() override; // [2] 0x824fb0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x833e50 (G4R)

    static int Destroy_ea81eca0(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcd710(int a1, int a2, int a3);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameSoundFX::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameSoundFX::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameSoundAmbience (VT 0x205baa8 (11 sl), sizeof == 52, align == 4)
class ActorGameSoundAmbience : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameSoundAmbience";
    struct Self { uint8_t opaque[256]; };

    ActorGameSoundAmbience() = default;
    explicit ActorGameSoundAmbience(uint32_t uniqueId); // 0x829a10
    ~ActorGameSoundAmbience() override; // [0] D1 0x81ec70, [1] D0 0x820670
    void Init() override; // [2] 0x8287d0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x822cb0 (G4R)

    static int Destroy_ea81ec70(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcd800(int a1, int a2, int a3);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameSoundAmbience::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameSoundAmbience::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameSoundOneLiners (VT 0x205bae8 (11 sl), sizeof == 52, align == 4)
class ActorGameSoundOneLiners : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameSoundOneLiners";
    struct Self { uint8_t opaque[256]; };

    ActorGameSoundOneLiners() = default;
    explicit ActorGameSoundOneLiners(uint32_t uniqueId); // 0x829a50
    ~ActorGameSoundOneLiners() override; // [0] D1 0x81ec40, [1] D0 0x8206b0
    void Init() override; // [2] 0x828950 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x8229e0 (G4R)

    static int Destroy_ea81ec40(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcd8f0(int a1, int a2, int a3);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameSoundOneLiners::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameSoundOneLiners::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameSoundMusic (VT 0x205bb28 (11 sl), sizeof == 52, align == 4)
class ActorGameSoundMusic : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameSoundMusic";
    struct Self { uint8_t opaque[256]; };

    ActorGameSoundMusic() = default;
    explicit ActorGameSoundMusic(uint32_t uniqueId); // 0x829a90
    ~ActorGameSoundMusic() override; // [0] D1 0x81ec10, [1] D0 0x8206f0
    void Init() override; // [2] 0x825290 (RDI)
    void Unload(grapher::ActorContext *ctx) override; // [4] 0x81fad0 (RDI)
    int Cancel(grapher::ActorContext *ctx) override; // [7] 0x833c80 (G4R)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x834a80 (G4R)

    static int Destroy_ea81ec10(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcd9e0(int a1, int a2, int a3);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameSoundMusic::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameSoundMusic::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameWorldCoverEligible (VT 0x205bce8 (11 sl), sizeof == 52, align == 4)
class ActorGameWorldCoverEligible : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameWorldCoverEligible";
    struct Self { uint8_t opaque[256]; };

    ActorGameWorldCoverEligible() = default;
    explicit ActorGameWorldCoverEligible(uint32_t uniqueId); // 0x829c50
    ~ActorGameWorldCoverEligible() override; // [0] D1 0x81eac0, [1] D0 0x8208b0
    void Init() override; // [2] 0x828ad0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x821180 (G4R)

    static int Destroy_ea81eac0(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabce070(int a1, int a2, int a3);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameWorldCoverEligible::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameWorldCoverEligible::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameWorldItem (VT 0x205bd28 (11 sl), sizeof == 52, align == 4)
class ActorGameWorldItem : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameWorldItem";
    struct Self { uint8_t opaque[256]; };

    ActorGameWorldItem() = default;
    explicit ActorGameWorldItem(uint32_t uniqueId); // 0x829c90
    ~ActorGameWorldItem() override; // [0] D1 0x81ea90, [1] D0 0x8208f0
    void Init() override; // [2] 0x826e40 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x831500 (G4R)

    static int Destroy_ea81ea90(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabce160(int a1, int a2, int a3);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameWorldItem::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameWorldItem::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameWorldChangeLocation (VT 0x205bd68 (11 sl), sizeof == 56, align == 4)
class ActorGameWorldChangeLocation : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameWorldChangeLocation";
    struct Self { uint8_t opaque[256]; };

    ActorGameWorldChangeLocation() = default;
    explicit ActorGameWorldChangeLocation(uint32_t uniqueId); // 0x829cd0
    ~ActorGameWorldChangeLocation() override; // [0] D1 0x81ea60, [1] D0 0x820930
    void Init() override; // [2] 0x8273b0 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0x8339e0 (G4R)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x833630 (G4R)

    int32_t m_field34; // +0x34 (init 0)

    static int Destroy_ea81ea60(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabce250(int a1, int a2, int a3);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameWorldChangeLocation::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameWorldChangeLocation::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameWorldRace (VT 0x205bda8 (11 sl), sizeof == 92, align == 4)
class ActorGameWorldRace : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameWorldRace";
    struct Self { uint8_t opaque[256]; };

    ActorGameWorldRace() = default;
    explicit ActorGameWorldRace(uint32_t uniqueId); // 0x829d20
    ~ActorGameWorldRace() override; // [0] D1 0x81ee20, [1] D0 0x821f30
    void Init() override; // [2] 0x8277b0 (RDI)
    void Unload(grapher::ActorContext *ctx) override; // [4] 0x81fa90 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0x82c8e0 (G4R)
    int Cancel(grapher::ActorContext *ctx) override; // [7] 0x822540 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x834ce0 (G4R)

    G4VectorRaw m_vec34;       // +0x34..+0x3f (dtor 0x81ee20 invokes vcall +0x0c on elems & opDeletes)
    int32_t     m_fields40[7]; // +0x40..+0x5b (zero-init in 0x829d20)

    static int Destroy_ea81ee20(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabce340(int a1, int a2, int a3);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameWorldRace::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameWorldRace::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameWorldSetLock (VT 0x205bde8 (11 sl), sizeof == 52, align == 4)
class ActorGameWorldSetLock : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameWorldSetLock";
    struct Self { uint8_t opaque[256]; };

    ActorGameWorldSetLock() = default;
    explicit ActorGameWorldSetLock(uint32_t uniqueId); // 0x82a0a0
    ~ActorGameWorldSetLock() override; // [0] D1 0x81ea30, [1] D0 0x820970
    void Init() override; // [2] 0x828270 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x81f960 (G4R)

    static int Destroy_ea81ea30(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabce430(int a1, int a2, int a3);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameWorldSetLock::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameWorldSetLock::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameWorldTime (VT 0x205be28 (11 sl), sizeof == 52, align == 4)
class ActorGameWorldTime : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameWorldTime";
    struct Self { uint8_t opaque[256]; };

    ActorGameWorldTime() = default;
    explicit ActorGameWorldTime(uint32_t uniqueId); // 0x82a0e0
    ~ActorGameWorldTime() override; // [0] D1 0x81ea00, [1] D0 0x8209b0
    void Init() override; // [2] 0x828e80 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x832ca0 (G4R)

    static int Destroy_ea81ea00(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabce520(int a1, int a2, int a3);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameWorldTime::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameWorldTime::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameWorldTimeFormat (VT 0x205be68 (11 sl), sizeof == 52, align == 4)
class ActorGameWorldTimeFormat : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameWorldTimeFormat";
    struct Self { uint8_t opaque[256]; };

    ActorGameWorldTimeFormat() = default;
    explicit ActorGameWorldTimeFormat(uint32_t uniqueId); // 0x82a120
    ~ActorGameWorldTimeFormat() override; // [0] D1 0x81e9d0, [1] D0 0x8209f0
    void Init() override; // [2] 0x829280 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x831b50 (G4R)

    static int Destroy_ea81e9d0(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabce610(int a1, int a2, int a3);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameWorldTimeFormat::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameWorldTimeFormat::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameWorldTimeScale (VT 0x205bea8 (11 sl), sizeof == 52, align == 4)
class ActorGameWorldTimeScale : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameWorldTimeScale";
    struct Self { uint8_t opaque[256]; };

    ActorGameWorldTimeScale() = default;
    explicit ActorGameWorldTimeScale(uint32_t uniqueId); // 0x82a160
    ~ActorGameWorldTimeScale() override; // [0] D1 0x81e9a0, [1] D0 0x820a30
    void Init() override; // [2] 0x8201d0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x835340 (G4R)

    static int CreateInstance_eabce700(int a1, int a2, int a3);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameWorldTimeScale::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
};
