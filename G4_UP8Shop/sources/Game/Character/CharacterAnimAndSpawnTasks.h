#pragma once

// Phase 2 Slice 54 (Wave 24A Part 2): Character Interaction Functors, SpawnTask & Anim Subobjects
// 5 classes, 5 sub-vtables, zero PCH collisions.
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86; TU09, TU16, TU17).
//
// Exact DFD tag match:
//   struct InteractionFunctor (DecompForwardDecls.h:13271) — MUST use `struct` tag!

#include "Game/Camera/Camera.h"
#include "Game/Character/Character.h"
#include "Game/CoreStates/CoreUtilDebugTweaker.h"

#include <cstddef>
#include <cstdint>

// ============================================================================
// 1. InteractionFunctor & InteractionFunctorCharacterSetBool (TU17)
// ============================================================================

// Base interaction functor (TU17, off_2067A80 [3 slots], sizeof == 0x04, align == 4).
// Tag MUST be `struct` to match DecompForwardDecls.h:13271.
struct InteractionFunctor {
    InteractionFunctor() = default;
    virtual ~InteractionFunctor();                            // [0..1] D1: 0xa03770, D0: 0xa03df0
    virtual void operator()(Character *ch, bool value);       // [2]    0xa03790 (concrete NOP)

    static void VerifyLayout();
};

// Bound character boolean setter functor (TU17, off_2067A98 [3 slots], sizeof == 0x0c, align == 4).
// Stores raw Itanium PMF { fnPtr, thisAdj } and dispatches with Thumb-safe G4_PMF_IS_VIRTUAL.
struct InteractionFunctorCharacterSetBool : public InteractionFunctor {
    InteractionFunctorCharacterSetBool(void *fnPtr, int32_t thisAdj);
    ~InteractionFunctorCharacterSetBool() override;           // [0..1] D1: 0xa037a0, D0: 0xa03dc0
    void operator()(Character *ch, bool value) override;      // [2]    0xa037c0

    static void VerifyLayout();

    void   *m_fnPtr;   // +0x04
    int32_t m_thisAdj; // +0x08 (0 for all 24 bound Character non-virtual setters)
};

// ============================================================================
// 2. SpawnTaskImpl (TU09, off_2059790 [2 slots], C1: 0x766900, sizeof == 0x7c [124 B])
// ============================================================================
class SpawnTaskImpl {
public:
    struct SpawnParams {
        uint32_t        m_handle;    // +0x00 (SpawnTaskImpl +0x04)
        uint32_t        m_fields04[5]; // +0x04..+0x17 (+0x08..+0x1b)
        uint32_t        m_field18;   // +0x18 (+0x1c, 0)
        G4CowStringSlot m_str1C;     // +0x1c (+0x20, init &dword_213B814)
        uint32_t        m_field20;   // +0x20 (+0x24)
        bool            m_flag24;    // +0x24 (+0x28; +3 B pad)
        uint32_t        m_field28;   // +0x28 (+0x2c)
        bool            m_flag2C;    // +0x2c (+0x30; +3 B pad -> sizeof == 48 B)
    };

    SpawnTaskImpl();          // C1: 0x766900
    virtual ~SpawnTaskImpl(); // [0..1] D1: 0x766c60, D0: 0x766d40

    static void VerifyLayout();

    SpawnParams     m_params;     // +0x04..+0x33 (48 B)
    bool            m_flag34;     // +0x34 (+3 B pad)
    uint32_t        m_field38;    // +0x38
    uint32_t        m_field3C;    // +0x3c (0)
    G4CowStringSlot m_str40;      // +0x40 (init &dword_213B814)
    G4CowStringSlot m_str44;      // +0x44 (init &dword_213B814)
    uint32_t        m_fields48[8]; // +0x48..+0x67 (0)
    G4VectorRaw     m_handles68;  // +0x68..+0x73 (vector of uint32_t handles, sub_5F76C0)
    uint32_t        m_ref74;      // +0x74 (sub_5459F0)
    uint32_t        m_ref78;      // +0x78 (sub_5459F0)
};

// ============================================================================
// 3. CharacterAnimSet (TU16, off_2064DF0 [2 slots], sizeof == 0x48 [72 B])
// Embedded at Character +0xb80 (+2944).
// ============================================================================
class CharacterAnimSet {
public:
    CharacterAnimSet();                 // C1: 0x8f6f50
    explicit CharacterAnimSet(int32_t animSetId); // C1: 0x8f6fb0
    virtual ~CharacterAnimSet();        // [0..1] D1: 0x8e8770, D0: 0x8e8850

    static void VerifyLayout();

    volatile int32_t *m_animPackage; // +0x04 (sub_5459C0)
    G4VectorRaw       m_vecs[5];     // +0x08..+0x43 (freed via gll_operator_delete_arr!)
    int32_t           m_animSetId;   // +0x44 (-1 or animSetId)
};

// ============================================================================
// 4. CharacterAnimBlender (TU17, off_2067210 [2 slots], sizeof == 0x70 [112 B])
// Embedded at Character +0xbc8 (+3016).
// ============================================================================
class CharacterAnimBlender {
public:
    CharacterAnimBlender();          // C1: 0x97b570
    virtual ~CharacterAnimBlender(); // [0..1] D1: 0x96c190, D0: 0x96c9b0

    static void VerifyLayout();

    uint32_t          m_field04;      // +0x04 (0)
    uint32_t          m_field08;      // +0x08 (1)
    uint32_t          m_field0C;      // +0x0c (0)
    uint32_t          m_field10;      // +0x10 (1)
    uint32_t          m_field14;      // +0x14 (0)
    uint32_t          m_field18;      // +0x18 (1)
    uint32_t          m_fields1C[7];  // +0x1c..+0x37 (0)
    uint32_t          m_layerPtrs[11]; // +0x38..+0x63 (0)
    volatile int32_t *m_ref64;        // +0x64 (sub_5459C0)
    volatile int32_t *m_refs68[2];    // +0x68..+0x6f (sub_5459C0)
};
