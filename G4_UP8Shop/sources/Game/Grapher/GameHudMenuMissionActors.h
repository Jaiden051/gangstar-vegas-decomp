#pragma once

// Phase 2 Slice #67 (Wave 24C-5): HUD (MI MenuEventHandler, COW String), Timer, Menu & Mission Flow Actors (22 classes).
// Zero-PCH header. Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).

#include "Game/Grapher/ActorGameBase.h"
#include "Game/Entity/TriggerZone.h"

// ActorGameHUD (VT 0x206c828 (11 sl), sizeof == 52, align == 4)
class ActorGameHUD : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameHUD";
    struct Self { uint8_t opaque[256]; };

    ActorGameHUD() = default;
    explicit ActorGameHUD(uint32_t uniqueId); // 0xc4f900
    ~ActorGameHUD() override; // [0] D1 0xc3f410, [1] D0 0xc40260
    void Init() override; // [2] 0xc470c0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc533f0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabca740(int a1, int a2, int a3);
    static void Destroy_eac3f410(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameHUD::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameHUD::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameHUDFollowerStatus (VT 0x206c868 (11 sl), sizeof == 52, align == 4)
class ActorGameHUDFollowerStatus : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameHUDFollowerStatus";
    struct Self { uint8_t opaque[256]; };

    ActorGameHUDFollowerStatus() = default;
    explicit ActorGameHUDFollowerStatus(uint32_t uniqueId); // 0xc4f940
    ~ActorGameHUDFollowerStatus() override; // [0] D1 0xc3f3e0, [1] D0 0xc40160
    void Init() override; // [2] 0xc478a0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc52840 (G4R [SHIELDED-G4R])

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabca830(int a1, int a2, int a3);
    static void Destroy_eac3f3e0(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameHUDFollowerStatus::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameHUDFollowerStatus::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameHUDRaceLockControls (VT 0x206c8a8 (11 sl), sizeof == 52, align == 4)
class ActorGameHUDRaceLockControls : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameHUDRaceLockControls";
    struct Self { uint8_t opaque[256]; };

    ActorGameHUDRaceLockControls() = default;
    explicit ActorGameHUDRaceLockControls(uint32_t uniqueId); // 0xc4f980
    ~ActorGameHUDRaceLockControls() override; // [0] D1 0xc3f3b0, [1] D0 0xc401a0
    void Init() override; // [2] 0xc42530 (RDI)
    void Unload(grapher::ActorContext *ctx) override; // [4] 0xc3f6f0 (RDI)
    int Cancel(grapher::ActorContext *ctx) override; // [7] 0xc4d420 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc4d4d0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabca920(int a1, int a2, int a3);
    static void Destroy_eac3f3b0(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameHUDRaceLockControls::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameHUDRaceLockControls::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameHUDControls (VT 0x206c8e8 (11 sl), sizeof == 52, align == 4)
class ActorGameHUDControls : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameHUDControls";
    struct Self { uint8_t opaque[256]; };

    ActorGameHUDControls() = default;
    explicit ActorGameHUDControls(uint32_t uniqueId); // 0xc4f9c0
    ~ActorGameHUDControls() override; // [0] D1 0xc3f380, [1] D0 0xc401e0
    void Init() override; // [2] 0xc423b0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc4d590 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcaa10(int a1, int a2, int a3);
    static void Destroy_eac3f380(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameHUDControls::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameHUDControls::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameHUDGenericText (VT 0x206c928 (11 sl), sizeof == 308, align == 4)
class ActorGameHUDGenericText : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameHUDGenericText";
    struct Self { uint8_t opaque[256]; };

    ActorGameHUDGenericText() = default;
    explicit ActorGameHUDGenericText(uint32_t uniqueId); // 0xc4fa00
    ~ActorGameHUDGenericText() override; // [0] D1 0xc3f350, [1] D0 0xc40090
    void Init() override; // [2] 0xc47d20 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc55920 (G4R)

    char m_text34[256]; // +0x34..+0x133 (zero-initialized in ctor)

    static int CreateInstance(int a1, int a2, int a3);
    static int Construct(uint8_t *a1, unsigned int a2);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcab00(int a1, int a2, int a3);
    static void Destroy_eac3f350(grapher::ActorBase::Self *a1);
    static int Construct_eac4fa00(uint8_t *a1, unsigned int a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint8_t *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2) { return ActorGameHUDGenericText::Construct(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameHUDGenericText::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameHUDHighlight (VT 0x206c968 (11 sl), sizeof == 52, align == 4)
class ActorGameHUDHighlight : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameHUDHighlight";
    struct Self { uint8_t opaque[256]; };

    ActorGameHUDHighlight() = default;
    explicit ActorGameHUDHighlight(uint32_t uniqueId); // 0xc4fac0
    ~ActorGameHUDHighlight() override; // [0] D1 0xc3f320, [1] D0 0xc400d0
    void Init() override; // [2] 0xc42180 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc54000 (G4R [SHIELDED-G4R])

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcabf0(int a1, int a2, int a3);
    static void Destroy_eac3f320(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameHUDHighlight::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameHUDHighlight::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameHUDSetInteractionButton (primary VT 0x206c9a8 (12 sl) + secondary VT 0x206c9e0 (top=-52, 2 sl), sizeof == 60, align == 4)
class ActorGameHUDSetInteractionButton : public ActorGameBase, public menu::menuEventMgr::MenuEventHandler {
public:
    static constexpr const char *kActorName = "GameHUDSetInteractionButton";
    struct Self { uint8_t opaque[256]; };

    ActorGameHUDSetInteractionButton() = default;
    explicit ActorGameHUDSetInteractionButton(uint32_t uniqueId); // 0xc4fcb0
    ~ActorGameHUDSetInteractionButton() override; // [0] D1 0xc3f2f0, [1] D0 0xc40110
    void Init() override; // [2] 0xc48f10 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0xc59d60 (G4R)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc58a60 (G4R)
    void OnMenuEvent(int32_t eventId, int32_t param) override; // [11] 0xc57db0 (G4R) + secondary thunk (top=-52)

    int32_t m_field38; // +0x38 (MenuEventHandler @ +0x34; CVar int)

    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance(int a1, int a2, int a3);
    static int Construct(grapher::ActorBase::Self *a1, unsigned int a2);
    static int CreateInstance_eabcace0(int a1, int a2, int a3);
    static int Construct_eac4fcb0(grapher::ActorBase::Self *a1, unsigned int a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2) { return ActorGameHUDSetInteractionButton::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameHUDSetInteractionButton::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameHUDSetText (VT 0x206ca08 (11 sl), sizeof == 52, align == 4)
class ActorGameHUDSetText : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameHUDSetText";
    struct Self { uint8_t opaque[256]; };

    ActorGameHUDSetText() = default;
    explicit ActorGameHUDSetText(uint32_t uniqueId); // 0xc4fb00
    ~ActorGameHUDSetText() override; // [0] D1 0xc3f2c0, [1] D0 0xc3fcd0
    void Init() override; // [2] 0xc49bd0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc57e40 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcadd0(int a1, int a2, int a3);
    static void Destroy_eac3f2c0(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameHUDSetText::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameHUDSetText::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameHudSetObjective (VT 0x206ca48 (11 sl), sizeof == 56, align == 4)
class ActorGameHudSetObjective : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameHudSetObjective";
    struct Self { uint8_t opaque[256]; };

    ActorGameHudSetObjective() = default;
    explicit ActorGameHudSetObjective(uint32_t uniqueId); // 0xc4fb40
    ~ActorGameHudSetObjective() override; // [0] D1 0xc3f620, [1] D0 0xc402a0
    void Init() override; // [2] 0xc49ff0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc55fb0 (G4R)

    G4CowStringSlot m_objective34; // +0x34 (GNU COW std::string, init &dword_213B814, dtor 0x1938b70)

    static int CreateInstance(int a1, int a2, int a3);
    static void * Construct(grapher::ActorBase::Self *a1, unsigned int a2);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcaec0(int a1, int a2, int a3);
    static void Destroy_eac3f620(grapher::ActorBase::Self *a1);
    static void * Construct_eac4fb40(grapher::ActorBase::Self *a1, unsigned int a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> static inline void * Construct(A1 a1, A2 a2) { return ActorGameHudSetObjective::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameHudSetObjective::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int CreateInstance(A1 a1, A2 a2, A3 a3) { return ActorGameHudSetObjective::CreateInstance(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
};

// ActorGameHudSetWarning (VT 0x206ca88 (11 sl), sizeof == 64, dsize == 62 [TAIL PAD], align == 4)
class ActorGameHudSetWarning : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameHudSetWarning";
    struct Self { uint8_t opaque[256]; };

    ActorGameHudSetWarning() = default;
    explicit ActorGameHudSetWarning(uint32_t uniqueId); // 0xc4fb90
    ~ActorGameHudSetWarning() override; // [0] D1 0xc3f290, [1] D0 0xc3fd10
    void Init() override; // [2] 0xc4aad0 (RDI)
    void Unload(grapher::ActorContext *ctx) override; // [4] 0xc3f6b0 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0xc59ba0 (G4R [SHIELDED-G4R])
    int Cancel(grapher::ActorContext *ctx) override; // [7] 0xc59ab0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc41750 (G4R)

    int32_t m_field34; // +0x34 (init 0)
    int32_t m_field38; // +0x38 (init -1)
    bool    m_field3C; // +0x3c
    bool    m_field3D; // +0x3d (TAIL PAD: sizeof == 64, dsize == 62)

    static int (**Construct(int a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcafb0(int a1, int a2, int a3);
    static void Destroy_eac3f290(grapher::ActorBase::Self *a1);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameHudSetWarning::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int CreateInstance(A1 a1, A2 a2, A3 a3) { return ActorGameHudSetWarning::CreateInstance(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
};

// ActorGameHUDSetVarText (VT 0x206cac8 (11 sl), sizeof == 52, align == 4)
class ActorGameHUDSetVarText : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameHUDSetVarText";
    struct Self { uint8_t opaque[256]; };

    ActorGameHUDSetVarText() = default;
    explicit ActorGameHUDSetVarText(uint32_t uniqueId); // 0xc4fbf0
    ~ActorGameHUDSetVarText() override; // [0] D1 0xc3f260, [1] D0 0xc3fd50
    void Init() override; // [2] 0xc4b1f0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc58ed0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcb0a0(int a1, int a2, int a3);
    static void Destroy_eac3f260(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameHUDSetVarText::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameHUDSetVarText::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameHUDTutorial (VT 0x206cb08 (11 sl), sizeof == 52, align == 4)
class ActorGameHUDTutorial : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameHUDTutorial";
    struct Self { uint8_t opaque[256]; };

    ActorGameHUDTutorial() = default;
    explicit ActorGameHUDTutorial(uint32_t uniqueId); // 0xc4fc30
    ~ActorGameHUDTutorial() override; // [0] D1 0xc3f230, [1] D0 0xc3fd90
    void Init() override; // [2] 0xc42000 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc4d8d0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcb190(int a1, int a2, int a3);
    static void Destroy_eac3f230(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameHUDTutorial::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameHUDTutorial::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameTimer (VT 0x206cb48 (11 sl), sizeof == 68, dsize == 65 [TAIL PAD], align == 4)
class ActorGameTimer : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameTimer";
    struct Self { uint8_t opaque[256]; };

    ActorGameTimer() = default;
    explicit ActorGameTimer(uint32_t uniqueId); // 0xc4feb0
    ~ActorGameTimer() override; // [0] D1 0xc3f200, [1] D0 0xc3fdd0
    void Init() override; // [2] 0xc4cc70 (RDI)
    void Unload(grapher::ActorContext *ctx) override; // [4] 0xc3f670 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0xc54cd0 (G4R)
    int Cancel(grapher::ActorContext *ctx) override; // [7] 0xc54a30 (G4R [SHIELDED-G4R])
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc55460 (G4R)

    int32_t m_field34; // +0x34 (CVar int)
    int32_t m_field38; // +0x38 (CVar int)
    int32_t m_field3C; // +0x3c (CVar int)
    bool    m_field40; // +0x40 (CVar bool; TAIL PAD: sizeof == 68, dsize == 65)

    static int CreateInstance_eabcb280(int a1, int a2, int a3);
    static void Destroy_eac3f200(grapher::ActorBase::Self *a1);
    static int Construct_eac4feb0(int a1, unsigned int a2);
    static int CreateInstance(int a1, int a2, int a3);
    static int Construct(int a1, unsigned int a2);
    static void Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2) { return ActorGameTimer::Construct(g4_arg_cast<int>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameTimer::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameItemShop (VT 0x206cb88 (11 sl), sizeof == 52, align == 4)
class ActorGameItemShop : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameItemShop";
    struct Self { uint8_t opaque[256]; };

    ActorGameItemShop() = default;
    explicit ActorGameItemShop(uint32_t uniqueId); // 0xc4fc70
    ~ActorGameItemShop() override; // [0] D1 0xc3f1d0, [1] D0 0xc3fe10
    void Init() override; // [2] 0xc41e80 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc40920 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcb370(int a1, int a2, int a3);
    static void Destroy_eac3f1d0(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameItemShop::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameItemShop::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameSkillsMenu (VT 0x206cbc8 (11 sl), sizeof == 52, align == 4)
class ActorGameSkillsMenu : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameSkillsMenu";
    struct Self { uint8_t opaque[256]; };

    ActorGameSkillsMenu() = default;
    explicit ActorGameSkillsMenu(uint32_t uniqueId); // 0x854ae0 (inlined)
    ~ActorGameSkillsMenu() override; // [0] D1 0xc5a200, [1] D0 0xc5a230
    void Init() override; // [2] 0xc41d00 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc409e0 (G4R)

    static grapher::ActorBase::Self * CreateInstance_eabce7f0(unsigned int a1, int a2, int a3);
    static grapher::ActorBase::Self * CreateInstance(unsigned int a1, int a2, int a3);
};

// ActorGameMenu (VT 0x206ba88 (11 sl), sizeof == 52, align == 4)
class ActorGameMenu : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameMenu";
    struct Self { uint8_t opaque[256]; };

    ActorGameMenu() = default;
    explicit ActorGameMenu(uint32_t uniqueId); // 0x854ae0 (inlined)
    ~ActorGameMenu() override; // [0] D1 0xc3ebe0, [1] D0 0xc3ecd0
    void Init() override; // [2] 0xc2dfa0 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0xc396c0 (G4R)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc3aee0 (G4R)

    static grapher::ActorBase::Self * CreateInstance(int a1, int a2, int a3);
    static grapher::ActorBase::Self * CreateInstance_eabce8e0(int a1, int a2, int a3);
};

// ActorGameMenuVideo (VT 0x206bac8 (11 sl), sizeof == 52, align == 4)
class ActorGameMenuVideo : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameMenuVideo";
    struct Self { uint8_t opaque[256]; };

    ActorGameMenuVideo() = default;
    explicit ActorGameMenuVideo(uint32_t uniqueId); // 0xc380d0
    ~ActorGameMenuVideo() override; // [0] D1 0xc2b230, [1] D0 0xc2b5b0
    void Init() override; // [2] 0xc2e5f0 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0xc2b430 (G4R)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc3d290 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcb460(int a1, int a2, int a3);
    static void Destroy_eac2b230(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameMenuVideo::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameMenuVideo::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameMissionStart (VT 0x206bb08 (11 sl), sizeof == 56, align == 4)
class ActorGameMissionStart : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameMissionStart";
    struct Self { uint8_t opaque[256]; };

    ActorGameMissionStart() = default;
    explicit ActorGameMissionStart(uint32_t uniqueId); // 0xc38110
    ~ActorGameMissionStart() override; // [0] D1 0xc2b200, [1] D0 0xc2b5f0
    void Init() override; // [2] 0xc2ea10 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0xc3b760 (G4R)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc2c730 (G4R)

    int32_t m_field34; // +0x34 (init -1)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcb550(int a1, int a2, int a3);
    static void Destroy_eac2b200(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameMissionStart::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameMissionStart::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameMissionStop (VT 0x206bb48 (11 sl), sizeof == 52, align == 4)
class ActorGameMissionStop : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameMissionStop";
    struct Self { uint8_t opaque[256]; };

    ActorGameMissionStop() = default;
    explicit ActorGameMissionStop(uint32_t uniqueId); // 0xc38160
    ~ActorGameMissionStop() override; // [0] D1 0xc2b1d0, [1] D0 0xc2b630
    void Init() override; // [2] 0xc2eee0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc3d040 (G4R [SHIELDED-G4R])

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcb640(int a1, int a2, int a3);
    static void Destroy_eac2b1d0(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameMissionStop::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameMissionStop::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameMissionUnload (VT 0x206bb88 (11 sl), sizeof == 52, align == 4)
class ActorGameMissionUnload : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameMissionUnload";
    struct Self { uint8_t opaque[256]; };

    ActorGameMissionUnload() = default;
    explicit ActorGameMissionUnload(uint32_t uniqueId); // 0xc381a0
    ~ActorGameMissionUnload() override; // [0] D1 0xc2b1a0, [1] D0 0xc2b670
    void Init() override; // [2] 0xc2d6c0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc3b4c0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcb730(int a1, int a2, int a3);
    static void Destroy_eac2b1a0(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameMissionUnload::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameMissionUnload::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameMissionIsCompleted (VT 0x206bbc8 (11 sl), sizeof == 52, align == 4)
class ActorGameMissionIsCompleted : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameMissionIsCompleted";
    struct Self { uint8_t opaque[256]; };

    ActorGameMissionIsCompleted() = default;
    explicit ActorGameMissionIsCompleted(uint32_t uniqueId); // 0xc381e0
    ~ActorGameMissionIsCompleted() override; // [0] D1 0xc2b170, [1] D0 0xc2b6b0
    void Init() override; // [2] 0xc2d8f0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc395a0 (G4R [SHIELDED-G4R])

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcb820(int a1, int a2, int a3);
    static void Destroy_eac2b170(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameMissionIsCompleted::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameMissionIsCompleted::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameStartModule (VT 0x206bc08 (11 sl), sizeof == 52, align == 4)
class ActorGameStartModule : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameStartModule";
    struct Self { uint8_t opaque[256]; };

    ActorGameStartModule() = default;
    explicit ActorGameStartModule(uint32_t uniqueId); // 0xc38220
    ~ActorGameStartModule() override; // [0] D1 0xc2b140, [1] D0 0xc2b6f0
    void Init() override; // [2] 0xc2f920 (RDI)
    void Loaded() override; // [3] 0xc3b1c0 (G4R)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc3cdc0 (G4R)

    static int CreateInstance_eabcb910(int a1, int a2, int a3);
    static void Destroy_eac2b140(grapher::ActorBase::Self *a1);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameStartModule::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameStartModule::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};
