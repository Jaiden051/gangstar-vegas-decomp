#pragma once

// Phase 2 Slice #64 (Wave 24C-2): Character Combat, Weapon, Cover, Anim & State Actors (34 classes).
// Zero-PCH header. Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).

#include "Game/Grapher/ActorGameBase.h"

// ActorGameCharacterAim (VT 0x205d968 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterAim : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterAim";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterAim() = default;
    explicit ActorGameCharacterAim(uint32_t uniqueId); // 0x854d50
    ~ActorGameCharacterAim() override; // [0] D1 0x84d0f0, [1] D0 0x84d6d0
    void Init() override; // [2] 0x8527a0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x857ba0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(grapher::ActorBase::Self *);
    static grapher::ActorBase::Self * CreateInstance(unsigned int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static void Destroy_ea84d0f0(grapher::ActorBase::Self *a1);
    static grapher::ActorBase::Self * CreateInstance_eabc4f20(unsigned int a1, int a2, int a3);
};

// ActorGameCharacterAssignObject (VT 0x205d9a8 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterAssignObject : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterAssignObject";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterAssignObject() = default;
    explicit ActorGameCharacterAssignObject(uint32_t uniqueId); // 0x854d90
    ~ActorGameCharacterAssignObject() override; // [0] D1 0x84d0c0, [1] D0 0x84d610
    void Init() override; // [2] 0x852110 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x859310 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(grapher::ActorBase::Self *);
    static grapher::ActorBase::Self * CreateInstance(unsigned int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static void Destroy_ea84d0c0(grapher::ActorBase::Self *a1);
    static grapher::ActorBase::Self * CreateInstance_eabc5010(unsigned int a1, int a2, int a3);
};

// ActorGameCharacterAttack (VT 0x205d9e8 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterAttack : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterAttack";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterAttack() = default;
    explicit ActorGameCharacterAttack(uint32_t uniqueId); // 0x854dd0
    ~ActorGameCharacterAttack() override; // [0] D1 0x84d090, [1] D0 0x84d7d0
    void Init() override; // [2] 0x84e480 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x859e00 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(grapher::ActorBase::Self *);
    static grapher::ActorBase::Self * CreateInstance(unsigned int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static void Destroy_ea84d090(grapher::ActorBase::Self *a1);
    static grapher::ActorBase::Self * CreateInstance_eabc5100(unsigned int a1, int a2, int a3);
};

// ActorGameCharacterBurst (VT 0x205da28 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterBurst : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterBurst";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterBurst() = default;
    explicit ActorGameCharacterBurst(uint32_t uniqueId); // 0x854e10
    ~ActorGameCharacterBurst() override; // [0] D1 0x84d060, [1] D0 0x84d490
    void Init() override; // [2] 0x851e00 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x857ad0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(grapher::ActorBase::Self *);
    static grapher::ActorBase::Self * CreateInstance(unsigned int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static void Destroy_ea84d060(grapher::ActorBase::Self *a1);
    static grapher::ActorBase::Self * CreateInstance_eabc51f0(unsigned int a1, int a2, int a3);
};

// ActorGameCharacterCheckCollision (VT 0x205da68 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterCheckCollision : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterCheckCollision";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterCheckCollision() = default;
    explicit ActorGameCharacterCheckCollision(uint32_t uniqueId); // 0x854e50
    ~ActorGameCharacterCheckCollision() override; // [0] D1 0x84d030, [1] D0 0x84d690
    void Init() override; // [2] 0x851ab0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x857980 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(grapher::ActorBase::Self *);
    static grapher::ActorBase::Self * CreateInstance(unsigned int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static void Destroy_ea84d030(grapher::ActorBase::Self *a1);
    static grapher::ActorBase::Self * CreateInstance_eabc52e0(unsigned int a1, int a2, int a3);
};

// ActorGameCharacterClimb (VT 0x205daa8 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterClimb : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterClimb";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterClimb() = default;
    explicit ActorGameCharacterClimb(uint32_t uniqueId); // 0x854e90
    ~ActorGameCharacterClimb() override; // [0] D1 0x84d000, [1] D0 0x84d5d0
    void Init() override; // [2] 0x851760 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x857870 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(grapher::ActorBase::Self *);
    static grapher::ActorBase::Self * CreateInstance(unsigned int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static void Destroy_ea84d000(grapher::ActorBase::Self *a1);
    static grapher::ActorBase::Self * CreateInstance_eabc53d0(unsigned int a1, int a2, int a3);
};

// ActorGameCharacterCover (VT 0x205db28 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterCover : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterCover";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterCover() = default;
    explicit ActorGameCharacterCover(uint32_t uniqueId); // 0x854f10
    ~ActorGameCharacterCover() override; // [0] D1 0x84cfa0, [1] D0 0x84d550
    void Init() override; // [2] 0x84f7e0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x84db80 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(grapher::ActorBase::Self *);
    static grapher::ActorBase::Self * CreateInstance(unsigned int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static void Destroy_ea84cfa0(grapher::ActorBase::Self *a1);
    static grapher::ActorBase::Self * CreateInstance_eabc55b0(unsigned int a1, int a2, int a3);
};

// ActorGameCharacterCoverObject (VT 0x206cca8 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterCoverObject : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterCoverObject";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterCoverObject() = default;
    explicit ActorGameCharacterCoverObject(uint32_t uniqueId); // 0xc66390
    ~ActorGameCharacterCoverObject() override; // [0] D1 0xc5afa0, [1] D0 0xc5b1d0
    void Init() override; // [2] 0xc5d330 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc681f0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc56a0(int a1, int a2, int a3);
    static void Destroy_eac5afa0(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterCoverObject::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameCharacterCoverObject::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterEquipWeapon (VT 0x205dc68 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterEquipWeapon : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterEquipWeapon";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterEquipWeapon() = default;
    explicit ActorGameCharacterEquipWeapon(uint32_t uniqueId); // 0x855050
    ~ActorGameCharacterEquipWeapon() override; // [0] D1 0x84cee0, [1] D0 0x84d450
    void Init() override; // [2] 0x84ff40 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x856fe0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(grapher::ActorBase::Self *);
    static grapher::ActorBase::Self * CreateInstance(unsigned int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static void Destroy_ea84cee0(grapher::ActorBase::Self *a1);
    static grapher::ActorBase::Self * CreateInstance_eabc5b50(unsigned int a1, int a2, int a3);
};

// ActorGameCharacterFlinch (VT 0x206cc28 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterFlinch : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterFlinch";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterFlinch() = default;
    explicit ActorGameCharacterFlinch(uint32_t uniqueId); // 0xc66310
    ~ActorGameCharacterFlinch() override; // [0] D1 0xc5b000, [1] D0 0xc5b7d0
    void Init() override; // [2] 0xc5c9f0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc65a00 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc5d30(int a1, int a2, int a3);
    static void Destroy_eac5b000(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterFlinch::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameCharacterFlinch::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterGetWeaponDamage (VT 0x206cd68 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterGetWeaponDamage : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterGetWeaponDamage";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterGetWeaponDamage() = default;
    explicit ActorGameCharacterGetWeaponDamage(uint32_t uniqueId); // 0xc66460
    ~ActorGameCharacterGetWeaponDamage() override; // [0] D1 0xc5af10, [1] D0 0xc5b290
    void Init() override; // [2] 0xc5ebc0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc669a0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc60f0(int a1, int a2, int a3);
    static void Destroy_eac5af10(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterGetWeaponDamage::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameCharacterGetWeaponDamage::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterKill (VT 0x206cde8 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterKill : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterKill";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterKill() = default;
    explicit ActorGameCharacterKill(uint32_t uniqueId); // 0xc664a0
    ~ActorGameCharacterKill() override; // [0] D1 0xc5aee0, [1] D0 0xc5b2d0
    void Init() override; // [2] 0xc5f9a0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc6a620 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc62d0(int a1, int a2, int a3);
    static void Destroy_eac5aee0(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterKill::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameCharacterKill::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterMelee (VT 0x206ce68 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterMelee : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterMelee";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterMelee() = default;
    explicit ActorGameCharacterMelee(uint32_t uniqueId); // 0xc66520
    ~ActorGameCharacterMelee() override; // [0] D1 0xc5ae80, [1] D0 0xc5b350
    void Init() override; // [2] 0xc652f0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc67dd0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc65a0(int a1, int a2, int a3);
    static void Destroy_eac5ae80(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterMelee::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameCharacterMelee::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterMeleeAttack (VT 0x206cea8 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterMeleeAttack : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterMeleeAttack";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterMeleeAttack() = default;
    explicit ActorGameCharacterMeleeAttack(uint32_t uniqueId); // 0xc66560
    ~ActorGameCharacterMeleeAttack() override; // [0] D1 0xc5ae50, [1] D0 0xc5b390
    void Init() override; // [2] 0xc5c120 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc6baa0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc6690(int a1, int a2, int a3);
    static void Destroy_eac5ae50(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterMeleeAttack::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameCharacterMeleeAttack::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterPlayAnim (VT 0x206cf28 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterPlayAnim : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterPlayAnim";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterPlayAnim() = default;
    explicit ActorGameCharacterPlayAnim(uint32_t uniqueId); // 0xc665e0
    ~ActorGameCharacterPlayAnim() override; // [0] D1 0xc5adf0, [1] D0 0xc5b410
    void Init() override; // [2] 0xc60230 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc6a920 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc6a50(int a1, int a2, int a3);
    static void Destroy_eac5adf0(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterPlayAnim::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameCharacterPlayAnim::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterProstrate (VT 0x206cf68 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterProstrate : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterProstrate";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterProstrate() = default;
    explicit ActorGameCharacterProstrate(uint32_t uniqueId); // 0xc66620
    ~ActorGameCharacterProstrate() override; // [0] D1 0xc5adc0, [1] D0 0xc5b450
    void Init() override; // [2] 0xc5c8b0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc5b9c0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc6b40(int a1, int a2, int a3);
    static void Destroy_eac5adc0(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterProstrate::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameCharacterProstrate::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterRaiseWeapon (VT 0x206cfe8 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterRaiseWeapon : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterRaiseWeapon";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterRaiseWeapon() = default;
    explicit ActorGameCharacterRaiseWeapon(uint32_t uniqueId); // 0xc666a0
    ~ActorGameCharacterRaiseWeapon() override; // [0] D1 0xc5ad60, [1] D0 0xc5b4d0
    void Init() override; // [2] 0xc60ff0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc65790 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc6d20(int a1, int a2, int a3);
    static void Destroy_eac5ad60(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterRaiseWeapon::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameCharacterRaiseWeapon::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterReloadWeapon (VT 0x206d028 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterReloadWeapon : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterReloadWeapon";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterReloadWeapon() = default;
    explicit ActorGameCharacterReloadWeapon(uint32_t uniqueId); // 0xc666e0
    ~ActorGameCharacterReloadWeapon() override; // [0] D1 0xc5ad30, [1] D0 0xc5b510
    void Init() override; // [2] 0xc612d0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc656c0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc6e10(int a1, int a2, int a3);
    static void Destroy_eac5ad30(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterReloadWeapon::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameCharacterReloadWeapon::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterRequestToken (VT 0x206d068 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterRequestToken : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterRequestToken";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterRequestToken() = default;
    explicit ActorGameCharacterRequestToken(uint32_t uniqueId); // 0xc66720
    ~ActorGameCharacterRequestToken() override; // [0] D1 0xc5ad00, [1] D0 0xc5b550
    void Init() override; // [2] 0xc615b0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc67c80 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc6f00(int a1, int a2, int a3);
    static void Destroy_eac5ad00(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterRequestToken::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameCharacterRequestToken::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterSetInteractionPreset (VT 0x206d0e8 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterSetInteractionPreset : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterSetInteractionPreset";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterSetInteractionPreset() = default;
    explicit ActorGameCharacterSetInteractionPreset(uint32_t uniqueId); // 0xc667a0
    ~ActorGameCharacterSetInteractionPreset() override; // [0] D1 0xc5aca0, [1] D0 0xc5b5d0
    void Init() override; // [2] 0xc61d00 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc65c50 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc70e0(int a1, int a2, int a3);
    static void Destroy_eac5aca0(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterSetInteractionPreset::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameCharacterSetInteractionPreset::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterSetMonitoredAnim (VT 0x206d168 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterSetMonitoredAnim : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterSetMonitoredAnim";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterSetMonitoredAnim() = default;
    explicit ActorGameCharacterSetMonitoredAnim(uint32_t uniqueId); // 0xc66820
    ~ActorGameCharacterSetMonitoredAnim() override; // [0] D1 0xc5ac40, [1] D0 0xc5b650
    void Init() override; // [2] 0xc623c0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc6a4a0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc72c0(int a1, int a2, int a3);
    static void Destroy_eac5ac40(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterSetMonitoredAnim::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameCharacterSetMonitoredAnim::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterSetMood (VT 0x206d1a8 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterSetMood : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterSetMood";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterSetMood() = default;
    explicit ActorGameCharacterSetMood(uint32_t uniqueId); // 0xc66860
    ~ActorGameCharacterSetMood() override; // [0] D1 0xc5ac10, [1] D0 0xc5b690
    void Init() override; // [2] 0xc628c0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc6b8b0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc73b0(int a1, int a2, int a3);
    static void Destroy_eac5ac10(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterSetMood::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameCharacterSetMood::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterSetMoveAnimation (VT 0x206d1e8 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterSetMoveAnimation : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterSetMoveAnimation";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterSetMoveAnimation() = default;
    explicit ActorGameCharacterSetMoveAnimation(uint32_t uniqueId); // 0xc668a0
    ~ActorGameCharacterSetMoveAnimation() override; // [0] D1 0xc5abe0, [1] D0 0xc5b6d0
    void Init() override; // [2] 0xc62cc0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc68750 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc74a0(int a1, int a2, int a3);
    static void Destroy_eac5abe0(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterSetMoveAnimation::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameCharacterSetMoveAnimation::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterSetWeapon (VT 0x206d2e8 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterSetWeapon : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterSetWeapon";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterSetWeapon() = default;
    explicit ActorGameCharacterSetWeapon(uint32_t uniqueId); // 0xc66960
    ~ActorGameCharacterSetWeapon() override; // [0] D1 0xc5ab50, [1] D0 0xc5b790
    void Init() override; // [2] 0xc64a20 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc68b80 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc7860(int a1, int a2, int a3);
    static void Destroy_eac5ab50(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterSetWeapon::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameCharacterSetWeapon::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterShoot (VT 0x205c5c8 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterShoot : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterShoot";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterShoot() = default;
    explicit ActorGameCharacterShoot(uint32_t uniqueId); // 0x8449c0
    ~ActorGameCharacterShoot() override; // [0] D1 0x838ef0, [1] D0 0x839470
    void Init() override; // [2] 0x83b5f0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x83a800 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    static int Destroy_ea838ef0(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc7950(int a1, int a2, int a3);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterShoot::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameCharacterShoot::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterSnapToTarget (VT 0x205c608 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterSnapToTarget : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterSnapToTarget";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterSnapToTarget() = default;
    explicit ActorGameCharacterSnapToTarget(uint32_t uniqueId); // 0x844a00
    ~ActorGameCharacterSnapToTarget() override; // [0] D1 0x838ec0, [1] D0 0x8394b0
    void Init() override; // [2] 0x83ad50 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x839e40 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    static int Destroy_ea838ec0(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc7a40(int a1, int a2, int a3);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterSnapToTarget::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameCharacterSnapToTarget::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterSpawnAI (VT 0x205c648 (11 sl), sizeof == 72, align == 4)
class ActorGameCharacterSpawnAI : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterSpawnAI";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterSpawnAI() = default;
    explicit ActorGameCharacterSpawnAI(uint32_t uniqueId); // 0x845c30
    ~ActorGameCharacterSpawnAI() override; // [0] D1 0x838e90, [1] D0 0x8394f0
    void Init() override; // [2] 0x83b8d0 (RDI)
    void Unload(grapher::ActorContext *ctx) override; // [4] 0x84adb0 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0x849fa0 (G4R)
    int Cancel(grapher::ActorContext *ctx) override; // [7] 0x845cd0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x849570 (G4R)

    int32_t m_field34; // +0x34 (CVar int)
    int32_t m_field38; // +0x38 (CVar int)
    int32_t m_field3C; // +0x3c (init -1, CVar int)
    int32_t m_field40; // +0x40 (init 0, CVar int)
    int32_t m_field44; // +0x44 (init 0)

    static int CreateInstance(int a1, int a2, int a3);
    static int Construct(grapher::ActorBase::Self *a1, unsigned int a2);
    static int Destroy(grapher::ActorBase::Self *a1);
    static int Destroy_ea838e90(grapher::ActorBase::Self *a1);
    static int Construct_ea845c30(grapher::ActorBase::Self *a1, unsigned int a2);
    static int CreateInstance_eabc7b30(int a1, int a2, int a3);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2) { return ActorGameCharacterSpawnAI::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameCharacterSpawnAI::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterState (VT 0x205c688 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterState : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterState";
    struct Self { uint8_t opaque[256]; };
    struct CharacterState;

    ActorGameCharacterState() = default;
    explicit ActorGameCharacterState(uint32_t uniqueId); // 0x844a40
    ~ActorGameCharacterState() override; // [0] D1 0x838e60, [1] D0 0x839530
    void Init() override; // [2] 0x83c550 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x844f20 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    static int Destroy_ea838e60(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc7c20(int a1, int a2, int a3);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterState::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameCharacterState::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterToggleAggro (VT 0x205c7c8 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterToggleAggro : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterToggleAggro";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterToggleAggro() = default;
    explicit ActorGameCharacterToggleAggro(uint32_t uniqueId); // 0x845140
    ~ActorGameCharacterToggleAggro() override; // [0] D1 0x838d70, [1] D0 0x839670
    void Init() override; // [2] 0x83d5d0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x84abd0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    static int Destroy_ea838d70(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc81c0(int a1, int a2, int a3);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterToggleAggro::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameCharacterToggleAggro::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterToggleFight (VT 0x205c808 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterToggleFight : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterToggleFight";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterToggleFight() = default;
    explicit ActorGameCharacterToggleFight(uint32_t uniqueId); // 0x8451c0
    ~ActorGameCharacterToggleFight() override; // [0] D1 0x838d40, [1] D0 0x8396b0
    void Init() override; // [2] 0x83dc00 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x846d60 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    static int Destroy_ea838d40(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc82b0(int a1, int a2, int a3);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterToggleFight::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameCharacterToggleFight::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterToggleFlee (VT 0x205c848 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterToggleFlee : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterToggleFlee";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterToggleFlee() = default;
    explicit ActorGameCharacterToggleFlee(uint32_t uniqueId); // 0x845200
    ~ActorGameCharacterToggleFlee() override; // [0] D1 0x838d10, [1] D0 0x8396f0
    void Init() override; // [2] 0x83e190 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x83aa60 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    static int Destroy_ea838d10(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc83a0(int a1, int a2, int a3);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterToggleFlee::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int CreateInstance_eabc83a0(A1 a1, A2 a2, A3 a3) { return ActorGameCharacterToggleFlee::CreateInstance_eabc83a0(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameCharacterToggleFlee::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterToggleScripted (VT 0x205c8c8 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterToggleScripted : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterToggleScripted";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterToggleScripted() = default;
    explicit ActorGameCharacterToggleScripted(uint32_t uniqueId); // 0x845280
    ~ActorGameCharacterToggleScripted() override; // [0] D1 0x838cb0, [1] D0 0x839770
    void Init() override; // [2] 0x83ec20 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x8479e0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc8580(int a1, int a2, int a3);
    static int Destroy_ea838cb0(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterToggleScripted::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameCharacterToggleScripted::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int CreateInstance_eabc8580(A1 a1, A2 a2, A3 a3) { return ActorGameCharacterToggleScripted::CreateInstance_eabc8580(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
};

// ActorGameCharacterToggleUseCover (VT 0x205c908 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterToggleUseCover : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterToggleUseCover";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterToggleUseCover() = default;
    explicit ActorGameCharacterToggleUseCover(uint32_t uniqueId); // 0x8452c0
    ~ActorGameCharacterToggleUseCover() override; // [0] D1 0x838c80, [1] D0 0x8397b0
    void Init() override; // [2] 0x83f0c0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x83ab40 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    static int Destroy_ea838c80(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc8670(int a1, int a2, int a3);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterToggleUseCover::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameCharacterToggleUseCover::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameCharacterUseCover (VT 0x205c988 (11 sl), sizeof == 52, align == 4)
class ActorGameCharacterUseCover : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameCharacterUseCover";
    struct Self { uint8_t opaque[256]; };

    ActorGameCharacterUseCover() = default;
    explicit ActorGameCharacterUseCover(uint32_t uniqueId); // 0x845340
    ~ActorGameCharacterUseCover() override; // [0] D1 0x838c20, [1] D0 0x839830
    void Init() override; // [2] 0x83f8f0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x84b2e0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    static int Destroy_ea838c20(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabc8850(int a1, int a2, int a3);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameCharacterUseCover::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGameCharacterUseCover::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};
