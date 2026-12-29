#pragma once

// Phase 2 Slice #68 (Wave 24C-6): GameObject & Player Inventory/Progression Actors (34 classes).
// Zero-PCH header. Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).

#include "Game/Grapher/ActorGameBase.h"

// ActorGameObjectApplyDamage (VT 0x206bc48 (11 sl), sizeof == 52, align == 4)
class ActorGameObjectApplyDamage : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameObjectApplyDamage";
    struct Self { uint8_t opaque[256]; };

    ActorGameObjectApplyDamage() = default;
    explicit ActorGameObjectApplyDamage(uint32_t uniqueId); // 0xc38260
    ~ActorGameObjectApplyDamage() override; // [0] D1 0xc2b110, [1] D0 0xc2b730
    void Init() override; // [2] 0xc2fcd0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc39ad0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcba00(int a1, int a2, int a3);
    static void Destroy_eac2b110(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameObjectApplyDamage::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameObjectApplyDamage::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameObjectAttach (VT 0x206bc88 (11 sl), sizeof == 52, align == 4)
class ActorGameObjectAttach : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameObjectAttach";
    struct Self { uint8_t opaque[256]; };

    ActorGameObjectAttach() = default;
    explicit ActorGameObjectAttach(uint32_t uniqueId); // 0xc382a0
    ~ActorGameObjectAttach() override; // [0] D1 0xc2b0e0, [1] D0 0xc2b770
    void Init() override; // [2] 0xc303e0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc2b300 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcbaf0(int a1, int a2, int a3);
    static void Destroy_eac2b0e0(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameObjectAttach::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameObjectAttach::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameObjectConvertToAsset (VT 0x206bcc8 (11 sl), sizeof == 56, align == 4)
class ActorGameObjectConvertToAsset : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameObjectConvertToAsset";
    struct Self { uint8_t opaque[256]; };

    ActorGameObjectConvertToAsset() = default;
    explicit ActorGameObjectConvertToAsset(uint32_t uniqueId); // 0xc382e0
    ~ActorGameObjectConvertToAsset() override; // [0] D1 0xc2b0b0, [1] D0 0xc2b7b0
    void Init() override; // [2] 0xc30830 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc3d810 (G4R)

    int32_t m_field34; // +0x34 (init 0, inline SetCVar)

    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance(int a1, int a2, int a3);
    static uint32_t * Construct(grapher::ActorBase::Self *a1, unsigned int a2);
    static int CreateInstance_eabcbbe0(int a1, int a2, int a3);
    static uint32_t * Construct_eac382e0(grapher::ActorBase::Self *a1, unsigned int a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> static inline uint32_t * Construct(A1 a1, A2 a2) { return ActorGameObjectConvertToAsset::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameObjectConvertToAsset::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameObjectCount (VT 0x206bd08 (11 sl), sizeof == 52, align == 4)
class ActorGameObjectCount : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameObjectCount";
    struct Self { uint8_t opaque[256]; };

    ActorGameObjectCount() = default;
    explicit ActorGameObjectCount(uint32_t uniqueId); // 0xc384d0
    ~ActorGameObjectCount() override; // [0] D1 0xc2b080, [1] D0 0xc2b7f0
    void Init() override; // [2] 0xc30c30 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc38f30 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcbcd0(int a1, int a2, int a3);
    static void Destroy_eac2b080(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameObjectCount::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameObjectCount::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameObjectEnable (VT 0x206bd48 (11 sl), sizeof == 52, align == 4)
class ActorGameObjectEnable : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameObjectEnable";
    struct Self { uint8_t opaque[256]; };

    ActorGameObjectEnable() = default;
    explicit ActorGameObjectEnable(uint32_t uniqueId); // 0xc38510
    ~ActorGameObjectEnable() override; // [0] D1 0xc2b050, [1] D0 0xc2b830
    void Init() override; // [2] 0xc30fc0 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0xc2cd40 (G4R)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc2cf50 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcbdc0(int a1, int a2, int a3);
    static void Destroy_eac2b050(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameObjectEnable::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameObjectEnable::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameObjectHide (VT 0x206bd88 (11 sl), sizeof == 52, align == 4)
class ActorGameObjectHide : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameObjectHide";
    struct Self { uint8_t opaque[256]; };

    ActorGameObjectHide() = default;
    explicit ActorGameObjectHide(uint32_t uniqueId); // 0xc385e0
    ~ActorGameObjectHide() override; // [0] D1 0xc2b020, [1] D0 0xc2b870
    void Init() override; // [2] 0xc31330 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc2c300 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcbeb0(int a1, int a2, int a3);
    static void Destroy_eac2b020(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameObjectHide::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameObjectHide::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameObjectExists (VT 0x206bdc8 (11 sl), sizeof == 52, align == 4)
class ActorGameObjectExists : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameObjectExists";
    struct Self { uint8_t opaque[256]; };

    ActorGameObjectExists() = default;
    explicit ActorGameObjectExists(uint32_t uniqueId); // 0xc38620
    ~ActorGameObjectExists() override; // [0] D1 0xc2aff0, [1] D0 0xc2b8b0
    void Init() override; // [2] 0xc31610 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc3b400 (G4R [SHIELDED-G4R])

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcbfa0(int a1, int a2, int a3);
    static void Destroy_eac2aff0(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameObjectExists::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameObjectExists::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameObjectFindRandom (VT 0x206be08 (11 sl), sizeof == 52, align == 4)
class ActorGameObjectFindRandom : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameObjectFindRandom";
    struct Self { uint8_t opaque[256]; };

    ActorGameObjectFindRandom() = default;
    explicit ActorGameObjectFindRandom(uint32_t uniqueId); // 0xc38660
    ~ActorGameObjectFindRandom() override; // [0] D1 0xc2afc0, [1] D0 0xc2b8f0
    void Init() override; // [2] 0xc31a30 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc2dd10 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcc090(int a1, int a2, int a3);
    static void Destroy_eac2afc0(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameObjectFindRandom::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameObjectFindRandom::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameObjectGetProperty (VT 0x206be48 (11 sl), sizeof == 52, align == 4)
class ActorGameObjectGetProperty : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameObjectGetProperty";
    struct Self { uint8_t opaque[256]; };

    ActorGameObjectGetProperty() = default;
    explicit ActorGameObjectGetProperty(uint32_t uniqueId); // 0xc386a0
    ~ActorGameObjectGetProperty() override; // [0] D1 0xc2af90, [1] D0 0xc2b930
    void Init() override; // [2] 0xc31e30 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc3a070 (G4R [SHIELDED-G4R])

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcc180(int a1, int a2, int a3);
    static void Destroy_eac2af90(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameObjectGetProperty::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameObjectGetProperty::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameObjectGiveHealth (VT 0x206be88 (11 sl), sizeof == 52, align == 4)
class ActorGameObjectGiveHealth : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameObjectGiveHealth";
    struct Self { uint8_t opaque[256]; };

    ActorGameObjectGiveHealth() = default;
    explicit ActorGameObjectGiveHealth(uint32_t uniqueId); // 0x854ae0 (inlined)
    ~ActorGameObjectGiveHealth() override; // [0] D1 0xc3ec10, [1] D0 0xc3ed10
    void Init() override; // [2] 0xc322b0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc3ca70 (G4R)

    static grapher::ActorBase::Self * CreateInstance(unsigned int a1, int a2, int a3);
    static grapher::ActorBase::Self * CreateInstance_eabce9d0(unsigned int a1, int a2, int a3);
};

// ActorGameObjectGetHealth (VT 0x206bec8 (11 sl), sizeof == 52, align == 4)
class ActorGameObjectGetHealth : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameObjectGetHealth";
    struct Self { uint8_t opaque[256]; };

    ActorGameObjectGetHealth() = default;
    explicit ActorGameObjectGetHealth(uint32_t uniqueId); // 0x854ae0 (inlined)
    ~ActorGameObjectGetHealth() override; // [0] D1 0xc3ec40, [1] D0 0xc3ed50
    void Init() override; // [2] 0xc32a00 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc38ff0 (G4R)

    static grapher::ActorBase::Self * CreateInstance(unsigned int a1, int a2, int a3);
    static grapher::ActorBase::Self * CreateInstance_eabceac0(unsigned int a1, int a2, int a3);
};

// ActorGameObjectHighlight (VT 0x206bf08 (11 sl), sizeof == 52, align == 4)
class ActorGameObjectHighlight : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameObjectHighlight";
    struct Self { uint8_t opaque[256]; };

    ActorGameObjectHighlight() = default;
    explicit ActorGameObjectHighlight(uint32_t uniqueId); // 0xc386e0
    ~ActorGameObjectHighlight() override; // [0] D1 0xc2af60, [1] D0 0xc2b970
    void Init() override; // [2] 0xc32f90 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc3c8e0 (G4R)

    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcc270(int a1, int a2, int a3);
    static void Destroy_eac2af60(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameObjectHighlight::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameObjectHighlight::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
    template <typename A1, typename A2> static inline int CreateInstance_eabcc270(A1 a1, A2 a2) { return ActorGameObjectHighlight::CreateInstance_eabcc270(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(0)); }
};

// ActorGameObjectList (VT 0x206bf48 (11 sl), sizeof == 60, align == 4)
class ActorGameObjectList : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameObjectList";
    struct Self { uint8_t opaque[256]; };

    ActorGameObjectList() = default;
    explicit ActorGameObjectList(uint32_t uniqueId); // 0xc38720
    ~ActorGameObjectList() override; // [0] D1 0xc2c2a0, [1] D0 0xc2bcf0
    void Init() override; // [2] 0xc33620 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc2de30 (G4R)

    G4ListRaw m_list34; // +0x34..+0x3b (dtor 0xc2c2a0 frees list nodes)

    static int CreateInstance(int a1, int a2, int a3);
    static uint32_t * Construct(grapher::ActorBase::Self *a1, unsigned int a2);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcc360(int a1, int a2, int a3);
    static void Destroy_eac2c2a0(grapher::ActorBase::Self *a1);
    static uint32_t * Construct_eac38720(grapher::ActorBase::Self *a1, unsigned int a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> static inline uint32_t * Construct(A1 a1, A2 a2) { return ActorGameObjectList::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameObjectList::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> static inline uint32_t * Construct_eac38720(A1 a1, A2 a2) { return ActorGameObjectList::Construct_eac38720(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
};

// ActorGameObjectMoveTo (VT 0x206bf88 (11 sl), sizeof == 160, align == 4)
class ActorGameObjectMoveTo : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameObjectMoveTo";
    struct Self { uint8_t opaque[256]; };

    ActorGameObjectMoveTo() = default;
    explicit ActorGameObjectMoveTo(uint32_t uniqueId); // 0xc387d0
    ~ActorGameObjectMoveTo() override; // [0] D1 0xc2af30, [1] D0 0xc2b9b0
    void Init() override; // [2] 0xc33ac0 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0xc3a130 (G4R)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc3a700 (G4R)

    float   m_vec34[12]; // +0x34..+0x63 (12x float/int32, zero-init in 0xc387d0)
    float   m_field64;   // +0x64
    int32_t m_field68;   // +0x68 (init 0)
    bool    m_field6C;   // +0x6c (init true)
    float   m_field70;   // +0x70
    float   m_field74;   // +0x74
    float   m_field78;   // +0x78
    float   m_quat7C[4]; // +0x7c..+0x8b (init 0, 0, 0, 1.0f)
    float   m_quat8C[4]; // +0x8c..+0x9b (init 0, 0, 0, 1.0f)
    float   m_field9C;   // +0x9c (init 0.0f)

    static int CreateInstance(int a1, int a2, int a3);
    static int Construct(int a1, unsigned int a2);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcc450(int a1, int a2, int a3);
    static void Destroy_eac2af30(grapher::ActorBase::Self *a1);
    static int Construct_eac387d0(int a1, unsigned int a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2) { return ActorGameObjectMoveTo::Construct(g4_arg_cast<int>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameObjectMoveTo::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
    template <typename A1, typename A2> static inline int CreateInstance_eabcc450(A1 a1, A2 a2) { return ActorGameObjectMoveTo::CreateInstance_eabcc450(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> static inline int Construct_eac387d0(A1 a1, A2 a2) { return ActorGameObjectMoveTo::Construct_eac387d0(g4_arg_cast<int>(a1), g4_arg_cast<unsigned int>(a2)); }
};

// ActorGameObjectReplacement (VT 0x206bfc8 (11 sl), sizeof == 56, align == 4)
class ActorGameObjectReplacement : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameObjectReplacement";
    struct Self { uint8_t opaque[256]; };

    ActorGameObjectReplacement() = default;
    explicit ActorGameObjectReplacement(uint32_t uniqueId); // 0xc38870
    ~ActorGameObjectReplacement() override; // [0] D1 0xc2af00, [1] D0 0xc2b9f0
    void Init() override; // [2] 0xc343d0 (RDI)
    void Unload(grapher::ActorContext *ctx) override; // [4] 0xc2b4b0 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0xc2cb30 (G4R)
    int Cancel(grapher::ActorContext *ctx) override; // [7] 0xc2acc0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc3dbe0 (G4R)

    int32_t m_field34; // +0x34 (inline SetCVar)

    static int Construct_eac38870(grapher::ActorBase::Self *a1, unsigned int a2);
    static void Destroy(grapher::ActorBase::Self *a1);
    static int CreateInstance(int a1, int a2, int a3);
    static int Construct(grapher::ActorBase::Self *a1, unsigned int a2);
    static int CreateInstance_eabcc540(int a1, int a2, int a3);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2) { return ActorGameObjectReplacement::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameObjectReplacement::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
    template <typename A1, typename A2> static inline void Destroy(A1 a1, A2) { ActorGameObjectReplacement::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
    template <typename A1, typename A2> static inline int CreateInstance_eabcc540(A1 a1, A2 a2) { return ActorGameObjectReplacement::CreateInstance_eabcc540(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3> static inline int Construct_eac38870(A1 a1, A2 a2, A3) { return ActorGameObjectReplacement::Construct_eac38870(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
};

// ActorGameObjectSetAnim (VT 0x206c008 (11 sl), sizeof == 52, align == 4)
class ActorGameObjectSetAnim : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameObjectSetAnim";
    struct Self { uint8_t opaque[256]; };

    ActorGameObjectSetAnim() = default;
    explicit ActorGameObjectSetAnim(uint32_t uniqueId); // 0xc38af0
    ~ActorGameObjectSetAnim() override; // [0] D1 0xc2aed0, [1] D0 0xc2ba30
    void Init() override; // [2] 0xc34bf0 (RDI)
    void Loaded() override; // [3] 0xc2aca0 (NOP)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0xc2acb0 (NOP)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc3b2e0 (G4R)

    static int CreateInstance_eabcc630(int a1, int a2, int a3);
    static void Destroy_eac2aed0(grapher::ActorBase::Self *a1);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameObjectSetAnim::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameObjectSetAnim::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameObjectSetProperty (VT 0x206c048 (11 sl), sizeof == 52, align == 4)
class ActorGameObjectSetProperty : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameObjectSetProperty";
    struct Self { uint8_t opaque[256]; };

    ActorGameObjectSetProperty() = default;
    explicit ActorGameObjectSetProperty(uint32_t uniqueId); // 0xc38b30
    ~ActorGameObjectSetProperty() override; // [0] D1 0xc2aea0, [1] D0 0xc2ba70
    void Init() override; // [2] 0xc34ff0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc399a0 (G4R)

    static int CreateInstance_eabcc720(int a1, int a2, int a3);
    static void Destroy_eac2aea0(grapher::ActorBase::Self *a1);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameObjectSetProperty::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameObjectSetProperty::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameObjectStop (VT 0x206c088 (11 sl), sizeof == 52, align == 4)
class ActorGameObjectStop : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameObjectStop";
    struct Self { uint8_t opaque[256]; };

    ActorGameObjectStop() = default;
    explicit ActorGameObjectStop(uint32_t uniqueId); // 0xc38b70
    ~ActorGameObjectStop() override; // [0] D1 0xc2ae70, [1] D0 0xc2bab0
    void Init() override; // [2] 0xc35470 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc3c640 (G4R)

    static int CreateInstance_eabcc810(int a1, int a2, int a3);
    static void Destroy_eac2ae70(grapher::ActorBase::Self *a1);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameObjectStop::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameObjectStop::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameObjectTeleport (VT 0x206c0c8 (11 sl), sizeof == 52, align == 4)
class ActorGameObjectTeleport : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameObjectTeleport";
    struct Self { uint8_t opaque[256]; };

    ActorGameObjectTeleport() = default;
    explicit ActorGameObjectTeleport(uint32_t uniqueId); // 0x854ae0 (inlined)
    ~ActorGameObjectTeleport() override; // [0] D1 0xc3ec70, [1] D0 0xc3ed90
    void Init() override; // [2] 0xc35800 (RDI)
    int Update(int dt, grapher::ActorContext *ctx) override; // [6] 0xc2b3d0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc3bd60 (G4R)

    static grapher::ActorBase::Self * CreateInstance_eabcebb0(unsigned int a1, int a2, int a3);
    static grapher::ActorBase::Self * CreateInstance(unsigned int a1, int a2, int a3);
};

// ActorGamePlayerTeleportToEstate (VT 0x206c108 (11 sl), sizeof == 52, align == 4)
class ActorGamePlayerTeleportToEstate : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GamePlayerTeleportToEstate";
    struct Self { uint8_t opaque[256]; };

    ActorGamePlayerTeleportToEstate() = default;
    explicit ActorGamePlayerTeleportToEstate(uint32_t uniqueId); // 0x854ae0 (inlined)
    ~ActorGamePlayerTeleportToEstate() override; // [0] D1 0xc3eca0, [1] D0 0xc3edd0
    void Init() override; // [2] 0xc2d580 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc2b2c0 (G4R [SHIELDED-G4R])

    static grapher::ActorBase::Self * CreateInstance_eabceca0(unsigned int a1, int a2, int a3);
    static grapher::ActorBase::Self * CreateInstance(unsigned int a1, int a2, int a3);
};

// ActorGameObjectTestProperty (VT 0x206c148 (11 sl), sizeof == 52, align == 4)
class ActorGameObjectTestProperty : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameObjectTestProperty";
    struct Self { uint8_t opaque[256]; };

    ActorGameObjectTestProperty() = default;
    explicit ActorGameObjectTestProperty(uint32_t uniqueId); // 0xc38bb0
    ~ActorGameObjectTestProperty() override; // [0] D1 0xc2ae40, [1] D0 0xc2baf0
    void Init() override; // [2] 0xc35e10 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc39800 (G4R)

    static int CreateInstance_eabcc900(int a1, int a2, int a3);
    static void Destroy_eac2ae40(grapher::ActorBase::Self *a1);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameObjectTestProperty::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameObjectTestProperty::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameObjectToggleCollisions (VT 0x206c188 (11 sl), sizeof == 52, align == 4)
class ActorGameObjectToggleCollisions : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameObjectToggleCollisions";
    struct Self { uint8_t opaque[256]; };

    ActorGameObjectToggleCollisions() = default;
    explicit ActorGameObjectToggleCollisions(uint32_t uniqueId); // 0xc38bf0
    ~ActorGameObjectToggleCollisions() override; // [0] D1 0xc2ae10, [1] D0 0xc2bb30
    void Init() override; // [2] 0xc36440 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc2c170 (G4R)

    static int CreateInstance_eabcc9f0(int a1, int a2, int a3);
    static void Destroy_eac2ae10(grapher::ActorBase::Self *a1);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameObjectToggleCollisions::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameObjectToggleCollisions::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameObjectSetMovability (VT 0x206c1c8 (11 sl), sizeof == 52, align == 4)
class ActorGameObjectSetMovability : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameObjectSetMovability";
    struct Self { uint8_t opaque[256]; };

    ActorGameObjectSetMovability() = default;
    explicit ActorGameObjectSetMovability(uint32_t uniqueId); // 0xc38c30
    ~ActorGameObjectSetMovability() override; // [0] D1 0xc2ade0, [1] D0 0xc2bb70
    void Init() override; // [2] 0xc36770 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc3ba80 (G4R)

    static int CreateInstance_eabccae0(int a1, int a2, int a3);
    static void Destroy_eac2ade0(grapher::ActorBase::Self *a1);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameObjectSetMovability::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameObjectSetMovability::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameObjectToggleImmobilized (VT 0x206c208 (11 sl), sizeof == 52, align == 4)
class ActorGameObjectToggleImmobilized : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameObjectToggleImmobilized";
    struct Self { uint8_t opaque[256]; };

    ActorGameObjectToggleImmobilized() = default;
    explicit ActorGameObjectToggleImmobilized(uint32_t uniqueId); // 0xc38c70
    ~ActorGameObjectToggleImmobilized() override; // [0] D1 0xc2adb0, [1] D0 0xc2bbb0
    void Init() override; // [2] 0xc36bf0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc2bff0 (G4R)

    static int CreateInstance_eabccbd0(int a1, int a2, int a3);
    static void Destroy_eac2adb0(grapher::ActorBase::Self *a1);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameObjectToggleImmobilized::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameObjectToggleImmobilized::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameObjectToggleIndestructible (VT 0x206c248 (11 sl), sizeof == 52, align == 4)
class ActorGameObjectToggleIndestructible : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameObjectToggleIndestructible";
    struct Self { uint8_t opaque[256]; };

    ActorGameObjectToggleIndestructible() = default;
    explicit ActorGameObjectToggleIndestructible(uint32_t uniqueId); // 0xc38cb0
    ~ActorGameObjectToggleIndestructible() override; // [0] D1 0xc2ad80, [1] D0 0xc2bbf0
    void Init() override; // [2] 0xc36f20 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc2bea0 (G4R)

    static int CreateInstance_eabcccc0(int a1, int a2, int a3);
    static void Destroy_eac2ad80(grapher::ActorBase::Self *a1);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameObjectToggleIndestructible::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameObjectToggleIndestructible::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameObjectToggleSpawn (VT 0x206c288 (11 sl), sizeof == 52, align == 4)
class ActorGameObjectToggleSpawn : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameObjectToggleSpawn";
    struct Self { uint8_t opaque[256]; };

    ActorGameObjectToggleSpawn() = default;
    explicit ActorGameObjectToggleSpawn(uint32_t uniqueId); // 0xc38cf0
    ~ActorGameObjectToggleSpawn() override; // [0] D1 0xc2ad50, [1] D0 0xc2bc30
    void Init() override; // [2] 0xc37250 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc39290 (G4R [SHIELDED-G4R])

    static int CreateInstance_eabccdb0(int a1, int a2, int a3);
    static void Destroy_eac2ad50(grapher::ActorBase::Self *a1);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameObjectToggleSpawn::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameObjectToggleSpawn::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameObjectToggleTargetable (VT 0x206c2c8 (11 sl), sizeof == 52, align == 4)
class ActorGameObjectToggleTargetable : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameObjectToggleTargetable";
    struct Self { uint8_t opaque[256]; };

    ActorGameObjectToggleTargetable() = default;
    explicit ActorGameObjectToggleTargetable(uint32_t uniqueId); // 0xc38d30
    ~ActorGameObjectToggleTargetable() override; // [0] D1 0xc2ad20, [1] D0 0xc2bc70
    void Init() override; // [2] 0xc375a0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc2bd50 (G4R)

    static int CreateInstance_eabccea0(int a1, int a2, int a3);
    static void Destroy_eac2ad20(grapher::ActorBase::Self *a1);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameObjectToggleTargetable::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameObjectToggleTargetable::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGameObjectValue (VT 0x206c308 (11 sl), sizeof == 52, align == 4)
class ActorGameObjectValue : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GameObjectValue";
    struct Self { uint8_t opaque[256]; };

    ActorGameObjectValue() = default;
    explicit ActorGameObjectValue(uint32_t uniqueId); // 0xc38d70
    ~ActorGameObjectValue() override; // [0] D1 0xc2acf0, [1] D0 0xc2bcb0
    void Init() override; // [2] 0xc378d0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0xc38db0 (G4R)

    static int CreateInstance_eabccf90(int a1, int a2, int a3);
    static void Destroy_eac2acf0(grapher::ActorBase::Self *a1);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static void Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGameObjectValue::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { ActorGameObjectValue::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGamePlayerEquipGear (VT 0x205b8a8 (11 sl), sizeof == 52, align == 4)
class ActorGamePlayerEquipGear : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GamePlayerEquipGear";
    struct Self { uint8_t opaque[256]; };

    ActorGamePlayerEquipGear() = default;
    explicit ActorGamePlayerEquipGear(uint32_t uniqueId); // 0x829850
    ~ActorGamePlayerEquipGear() override; // [0] D1 0x81edc0, [1] D0 0x820a70
    void Init() override; // [2] 0x8238a0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x8329e0 (G4R)

    static int Destroy_ea81edc0(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcd170(int a1, int a2, int a3);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGamePlayerEquipGear::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGamePlayerEquipGear::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGamePlayerGiveCurrency (VT 0x205b8e8 (11 sl), sizeof == 52, align == 4)
class ActorGamePlayerGiveCurrency : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GamePlayerGiveCurrency";
    struct Self { uint8_t opaque[256]; };

    ActorGamePlayerGiveCurrency() = default;
    explicit ActorGamePlayerGiveCurrency(uint32_t uniqueId); // 0x829890
    ~ActorGamePlayerGiveCurrency() override; // [0] D1 0x81ed90, [1] D0 0x8204f0
    void Init() override; // [2] 0x823bb0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x831a20 (G4R)

    static int Destroy_ea81ed90(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcd260(int a1, int a2, int a3);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGamePlayerGiveCurrency::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGamePlayerGiveCurrency::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGamePlayerGiveItem (VT 0x205b928 (11 sl), sizeof == 52, align == 4)
class ActorGamePlayerGiveItem : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GamePlayerGiveItem";
    struct Self { uint8_t opaque[256]; };

    ActorGamePlayerGiveItem() = default;
    explicit ActorGamePlayerGiveItem(uint32_t uniqueId); // 0x8298d0
    ~ActorGamePlayerGiveItem() override; // [0] D1 0x81ed60, [1] D0 0x820530
    void Init() override; // [2] 0x823f60 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x8331c0 (G4R)

    static int Destroy_ea81ed60(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcd350(int a1, int a2, int a3);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGamePlayerGiveItem::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGamePlayerGiveItem::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGamePlayerRemoveItem (VT 0x205b968 (11 sl), sizeof == 52, align == 4)
class ActorGamePlayerRemoveItem : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GamePlayerRemoveItem";
    struct Self { uint8_t opaque[256]; };

    ActorGamePlayerRemoveItem() = default;
    explicit ActorGamePlayerRemoveItem(uint32_t uniqueId); // 0x854ae0 (inlined)
    ~ActorGamePlayerRemoveItem() override; // [0] D1 0x836150, [1] D0 0x836b20
    void Init() override; // [2] 0x824410 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x832a70 (G4R)

    static grapher::ActorBase::Self * CreateInstance_eabced90(unsigned int a1, int a2, int a3);
    static grapher::ActorBase::Self * CreateInstance(unsigned int a1, int a2, int a3);
};

// ActorGamePlayerGiveRespect (VT 0x205b9a8 (11 sl), sizeof == 52, align == 4)
class ActorGamePlayerGiveRespect : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GamePlayerGiveRespect";
    struct Self { uint8_t opaque[256]; };

    ActorGamePlayerGiveRespect() = default;
    explicit ActorGamePlayerGiveRespect(uint32_t uniqueId); // 0x829910
    ~ActorGamePlayerGiveRespect() override; // [0] D1 0x81ed30, [1] D0 0x820570
    void Init() override; // [2] 0x8285a0 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x831970 (G4R)

    static int Destroy_ea81ed30(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcd440(int a1, int a2, int a3);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGamePlayerGiveRespect::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGamePlayerGiveRespect::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};

// ActorGamePlayerSetThrowable (VT 0x205b9e8 (11 sl), sizeof == 52, align == 4)
class ActorGamePlayerSetThrowable : public ActorGameBase {
public:
    static constexpr const char *kActorName = "GamePlayerSetThrowable";
    struct Self { uint8_t opaque[256]; };

    ActorGamePlayerSetThrowable() = default;
    explicit ActorGamePlayerSetThrowable(uint32_t uniqueId); // 0x829950
    ~ActorGamePlayerSetThrowable() override; // [0] D1 0x81ed00, [1] D0 0x8205b0
    void Init() override; // [2] 0x824880 (RDI)
    void Event(int pinIndex, grapher::ActorContext *ctx) override; // [9] 0x831770 (G4R)

    static int Destroy_ea81ed00(grapher::ActorBase::Self *a1);
    static int CreateInstance_eabcd530(int a1, int a2, int a3);
    static int (**Construct(grapher::ActorBase::Self *a1, unsigned int a2))(int);
    static int CreateInstance(int a1, int a2, int a3);
    static int Destroy(grapher::ActorBase::Self *a1);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, grapher::ActorBase::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> int (**)( int ) { return ActorGamePlayerSetThrowable::Construct(g4_arg_cast<grapher::ActorBase::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorBase::Self *>::value)), int>::type = 0> static inline int Destroy(A1 a1) { return ActorGamePlayerSetThrowable::Destroy(g4_arg_cast<grapher::ActorBase::Self *>(a1)); }
};
