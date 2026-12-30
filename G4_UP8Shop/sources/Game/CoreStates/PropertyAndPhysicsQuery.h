#pragma once

// Phase 2 Slice 70 (Wave 23-B Remaining): Property, SimpleTypeProperty* (26 classes),
// and PhysicsWorld::Query* (9 nested structs) = 35 zero-PCH classes, 35 sub-vtables, 221 slots.
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86; TU03, TU09, TU06).
//
// ARM32 ABI & Layout Invariants:
//   1. `struct Property` tag matches DecompForwardDecls.h:12498 (zero PCH collision).
//   2. `Property()` initializes `m_name` to `&dword_213B814` (empty GNU COW sentinel, NEVER nullptr).
//   3. All 12 `ToString(const void *obj) const` virtuals return non-trivial 4-byte `G4StdStringSret`
//      so ARM32 AAPCS forces hidden `r0=sret, r1=this, r2=obj` (matching x86 `retl $0x4`).
//   4. Tail-pad classes (`dsize < sizeof`, NO explicit trailing padding):
//        - SimpleTypePropertyCoreImpl<bool>: sizeof == 16, dsize == 13, align == 4
//        - SimpleTypeProperty<bool>:         sizeof == 16, dsize == 13, align == 4
//        - PhysicsWorld::QueryInput:         sizeof == 16, dsize == 13, align == 4
//   5. All 9 `PhysicsWorld::Query*` structs are nested inside `class PhysicsWorld`
//      (matching forward declarations in Game/CoreStates/Wave24GameManagers.h:204-213)
//      and have NO virtual destructor (1-slot or 2-slot vtables matching x86 ELF).

#include "Game/CoreStates/Wave24GameManagers.h"
#include "Game/Entity/GameObjectInterface.h"

#include <cstddef>
#include <cstdint>

#ifndef G4_STD_STRING_SRET_DEFINED
#define G4_STD_STRING_SRET_DEFINED
struct G4StdStringSret {
    char *m_data;
    G4StdStringSret() = default;
    G4StdStringSret(const G4StdStringSret &other) : m_data(other.m_data) {}
};
#endif

struct G4PropColor {
    uint32_t m_argb;
};

struct G4PropVec3 {
    float m_x;
    float m_y;
    float m_z;
};

struct G4PropGlitchVec3 {
    float m_x;
    float m_y;
    float m_z;
};

struct G4PropGlitchQuat {
    float m_x;
    float m_y;
    float m_z;
    float m_w;
};

struct G4PropIntVec {
    uint32_t *m_start;
    uint32_t *m_finish;
    uint32_t *m_endOfStorage;
};

struct G4PropStrVec {
    uint32_t m_words[3];
};

// ============================================================================
// 1. Property & SimpleTypeProperty* (26 classes, all 8-slot vtables = 40 B)
// ============================================================================

// Abstract property descriptor base (TU03, off_204A1C8 [8 slots, pure 2..7],
// sizeof == 12, dsize == 12, align == 4).
struct Property {
    Property();
    Property(uint32_t offset, const char *label);
    virtual ~Property();                                                // [0..1] D1: 0x5e6c70, D0: 0x5e9990
    virtual G4StdStringSret ToString(const void *obj) const = 0;        // [2]    pure (sret)
    virtual void FromString(void *obj, const char *str) const = 0;      // [3]    pure
    virtual void FromVariant(void *obj, const void *val) const = 0;     // [4]    pure
    virtual bool IsDefault(const void *obj) const = 0;                  // [5]    pure
    virtual void ResetToDefault(void *obj) const = 0;                   // [6]    pure
    virtual Property *Clone() const = 0;                                // [7]    pure

    uint32_t        m_offset; // +0x04
    G4CowStringSlot m_name;   // +0x08
};

// Core implementation template (11 instantiations in TU03 & TU09, all 8 slots).
// SimpleTypePropertyCoreImpl<bool> has tail pad: sizeof == 16, dsize == 13, align == 4.
template <typename T>
class SimpleTypePropertyCoreImpl : public Property {
public:
    SimpleTypePropertyCoreImpl();
    SimpleTypePropertyCoreImpl(uint32_t offset, const char *label, const T &defaultVal);
    ~SimpleTypePropertyCoreImpl() override;                             // [0..1]
    G4StdStringSret ToString(const void *obj) const override;           // [2]
    void FromString(void *obj, const char *str) const override;         // [3]
    void FromVariant(void *obj, const void *val) const override;        // [4]
    bool IsDefault(const void *obj) const override;                     // [5]
    void ResetToDefault(void *obj) const override;                      // [6]
    Property *Clone() const override;                                   // [7]

    T m_defaultValue; // +0x0c
};

// Numeric intermediate implementation (int32_t 0x204a148, float 0x204a2c8, uint32_t 0x204a388).
template <typename T>
class SimpleTypePropertyNumericImpl : public SimpleTypePropertyCoreImpl<T> {
public:
    SimpleTypePropertyNumericImpl() = default;
    SimpleTypePropertyNumericImpl(uint32_t offset, const char *label, const T &defaultVal)
        : SimpleTypePropertyCoreImpl<T>(offset, label, defaultVal) {}
    ~SimpleTypePropertyNumericImpl() override;                          // [0..1]
    void FromVariant(void *obj, const void *val) const override;        // [4]
};

template <typename T>
class SimpleTypeProperty : public SimpleTypePropertyCoreImpl<T> {
public:
    SimpleTypeProperty() = default;
    SimpleTypeProperty(uint32_t offset, const char *label, const T &defaultVal)
        : SimpleTypePropertyCoreImpl<T>(offset, label, defaultVal) {}
    ~SimpleTypeProperty() override;                                     // [0..1]
};

template <>
class SimpleTypeProperty<int32_t> : public SimpleTypePropertyNumericImpl<int32_t> {
public:
    SimpleTypeProperty() = default;
    SimpleTypeProperty(uint32_t offset, const char *label, int32_t defaultVal)
        : SimpleTypePropertyNumericImpl<int32_t>(offset, label, defaultVal) {}
    ~SimpleTypeProperty() override;                                     // [0..1] D1: 0x5e9c50, D0: 0x5e9b30 (off_204A188)
};

template <>
class SimpleTypeProperty<float> : public SimpleTypePropertyNumericImpl<float> {
public:
    SimpleTypeProperty() = default;
    SimpleTypeProperty(uint32_t offset, const char *label, float defaultVal)
        : SimpleTypePropertyNumericImpl<float>(offset, label, defaultVal) {}
    ~SimpleTypeProperty() override;                                     // [0..1] D1: 0x5e9cb0, D0: 0x5e9b80 (off_204A308)
};

template <>
class SimpleTypeProperty<uint32_t> : public SimpleTypePropertyNumericImpl<uint32_t> {
public:
    SimpleTypeProperty() = default;
    SimpleTypeProperty(uint32_t offset, const char *label, uint32_t defaultVal)
        : SimpleTypePropertyNumericImpl<uint32_t>(offset, label, defaultVal) {}
    ~SimpleTypeProperty() override;                                     // [0..1] D1: 0x5e9c80, D0: 0x5ea050 (off_204A3C8)
};

// bool specialization overrides FromVariant (0x5e8ef0); tail pad: sizeof == 16, dsize == 13.
template <>
class SimpleTypeProperty<bool> : public SimpleTypePropertyCoreImpl<bool> {
public:
    SimpleTypeProperty() = default;
    SimpleTypeProperty(uint32_t offset, const char *label, bool defaultVal)
        : SimpleTypePropertyCoreImpl<bool>(offset, label, defaultVal) {}
    ~SimpleTypeProperty() override;                                     // [0..1] D1: 0x5e9bd0, D0: 0x5e9ae0 (off_204A448)
    void FromVariant(void *obj, const void *val) const override;        // [4]    0x5e8ef0
};

// GNU COW std::string specialization (off_204A4C8): adds +0x10 m_extraStr (sizeof == 20, dsize == 20).
template <>
class SimpleTypeProperty<G4CowStringSlot> : public SimpleTypePropertyCoreImpl<G4CowStringSlot> {
public:
    SimpleTypeProperty();
    SimpleTypeProperty(uint32_t offset, const char *label, const G4CowStringSlot &defaultVal, const G4CowStringSlot &extraStr);
    ~SimpleTypeProperty() override;                                     // [0..1] D1: 0x5ea160, D0: 0x5ea1d0
    G4StdStringSret ToString(const void *obj) const override;           // [2]    0x5e8320
    void FromString(void *obj, const char *str) const override;         // [3]    0x5ea4c0
    void FromVariant(void *obj, const void *val) const override;        // [4]    0x5ea510
    Property *Clone() const override;                                   // [7]    0x5e9130 (alloc 0x14)

    G4CowStringSlot m_extraStr; // +0x10 (destroyed in D1 0x5ea160)
};

// ============================================================================
// 2. PhysicsWorld::Query* Nested Structs (9 classes, NO virtual destructors)
// ============================================================================

// Base query shape (TU03, off_204A210 [1 slot], sizeof == 4, dsize == 4, align == 4).
struct PhysicsWorld::QueryShape {
    QueryShape() = default;
    virtual int32_t GetForm() const;                                    // [0] 0x5e6570 (returns -1)
};

// Sphere query shape (TU03, off_204A220 [1 slot], sizeof == 8, dsize == 8, align == 4).
struct PhysicsWorld::QueryShapeSphere : public PhysicsWorld::QueryShape {
    QueryShapeSphere() = default;
    int32_t GetForm() const override;                                   // [0] 0x5e6580 (returns 0)
    float m_radius; // +0x04
};

// Capsule query shape (TU06, off_2055378 [1 slot], sizeof == 32, dsize == 32, align == 4).
struct PhysicsWorld::QueryShapeCapsule : public PhysicsWorld::QueryShape {
    QueryShapeCapsule() = default;
    int32_t GetForm() const override;                                   // [0] 0x6b1080 (returns 1)
    float   m_radius;  // +0x04
    G4Vec3f m_vertexA; // +0x08..+0x13
    G4Vec3f m_vertexB; // +0x14..+0x1f
};

// Oriented box query shape (TU06, off_2055368 [1 slot], sizeof == 80, dsize == 80, align == 4).
struct PhysicsWorld::QueryShapeBox : public PhysicsWorld::QueryShape {
    QueryShapeBox() = default;
    int32_t GetForm() const override;                                   // [0] 0x6b1090 (returns 2)
    float   m_transform[16]; // +0x04..+0x43
    G4Vec3f m_halfExtents;   // +0x44..+0x4f
};

// Base query input (TU03, off_204A230 [1 slot], TAIL PAD: sizeof == 16, dsize == 13, align == 4).
struct PhysicsWorld::QueryInput {
    QueryInput() = default;
    virtual int32_t GetMethod() const;                                  // [0] 0x5e6590 (returns -1)
    uint32_t m_collisionFilter; // +0x04
    void    *m_ignoreBody;      // +0x08
    bool     m_flag0C;          // +0x0c (dsize == 13, NO trailing pad!)
};

// Raycast query input (TU03, off_204B138 [2 slots], sizeof == 44, dsize == 44, align == 4).
struct PhysicsWorld::QueryCollideRay : public PhysicsWorld::QueryInput {
    QueryCollideRay() = default;
    int32_t GetMethod() const override;                                 // [0] 0x5e65d0 (returns 0)
    virtual int32_t GetForm() const;                                    // [1] 0x5e65e0 (returns -1)
    uint32_t m_rayFlags; // +0x10
    G4Vec3f  m_from;     // +0x14..+0x1f
    G4Vec3f  m_to;       // +0x20..+0x2b
};

// Shape overlap query input (TU03, off_204A240 [2 slots], sizeof == 32, dsize == 32, align == 4).
struct PhysicsWorld::QueryCollideShape : public PhysicsWorld::QueryInput {
    QueryCollideShape() = default;
    int32_t GetMethod() const override;                                 // [0] 0x5e65a0 (returns 1)
    virtual int32_t GetForm() const;                                    // [1] 0x5e65b0 (m_shape->GetForm())
    G4Vec3f     m_position; // +0x10..+0x1b
    QueryShape *m_shape;    // +0x1c
};

// Closest-point shape query input (TU03, off_204A250 [2 slots], sizeof == 32, dsize == 32, align == 4).
struct PhysicsWorld::QueryCollideClosest : public PhysicsWorld::QueryCollideShape {
    QueryCollideClosest() = default;
    int32_t GetMethod() const override;                                 // [0] 0x5e65f0 (returns 2); inherits [1] 0x5e65b0
};

// Linear shape cast query input (TU06, off_2055388 [2 slots], sizeof == 48, dsize == 48, align == 4).
struct PhysicsWorld::QueryLinearCast : public PhysicsWorld::QueryCollideShape {
    QueryLinearCast() = default;
    int32_t GetMethod() const override;                                 // [0] 0x6b10a0 (returns 3); inherits [1] 0x5e65b0
    G4Vec3f m_endPos;              // +0x20..+0x2b
    float   m_maxExtraPenetration; // +0x2c
};

void VerifyPropertyAndPhysicsQueryLayouts();
