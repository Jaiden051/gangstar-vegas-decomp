#pragma once

// Phase 2 Slice 55 (Wave 24B): Zero-PCH `namespace grapher` helpers & `ForEachFunction` functors.
// 14 classes, 13 emitted sub-vtables, 90 vtable slots, zero PCH collisions.
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86; TU12, TU13, TU14, TU40,
// Actors/{ActorGameObjectConvertToAsset,ActorGameObjectReplacement,ActorTimer,ActorGameConditionAnimEnded}.cpp,
// lib/grapher/decompiled/grapher_HolderT_*.cpp).
//
// ARM32 ABI & runtime invariants preserved:
//   1. `HolderT<double>` stores `uint32_t m_valueWords[2]` at +0x04 (align 4, sizeof 12) via memcpy
//      to avoid ARM32 AAPCS align-8 expansion to sizeof 16.
//   2. `HolderT<std::string>` stores 4-byte GNU libstdc++ COW `G4CowStringSlot` initialized out-of-line
//      to `&dword_213B814` (empty COW rep, NEVER nullptr!).
//   3. `Holder::To/From` string overloads take `G4CowStringSlot &` / `const G4CowStringSlot &` (4-B COW
//      slot, never 12-B NDK libc++ `std::string &`), while keeping `template <> struct HolderT<std::string>`
//      compatible with `DecompForwardDecls.h:1233` and `RelocatedDataInit.cpp`.
//   4. `TCVar<G4Handle<Character>>::~TCVar()` explicitly unlinks non-null intrusive Character handle
//      via `sub_5459F0(&m_value, (char*)ptr + 0x10)` and nulls `m_value.ptr`.

#include "Game/Camera/Camera.h"
#include "Game/Entity/GameObjectList.h"
#include "Game/Grapher/ActorGameBase.h"
#include "Game/Grapher/GrapherCore.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <string>

class FactionManager;

// ============================================================================
// 1. ForEachFunction & ActorGameBase::GetObjects local functors (TU14)
// ============================================================================

// Iteration callback base invoked by GameObjectList::ForEach (0x5b3400).
// Pure abstract, unemitted vtable, 1 slot, NO virtual destructor.
// sizeof == 4, dsize == 4, align == 4.
class ForEachFunction {
public:
    virtual bool operator()(LevelObject *obj, void *userData) = 0; // [0] +0x00 (pure)
};

// Local functor in ActorGameBase::GetObjects (TU14, off_205DD40 [1 slot]).
// Out-of-line nested definition of `class ActorGameBase`.
// sizeof == 12 (0x0c), dsize == 12, align == 4.
struct ActorGameBase::GetObjectsFunctor : public ForEachFunction {
    typedef bool (*PredicateFn)(LevelObject *);

    GetObjectsFunctor(PredicateFn pred, void *outList)
        : m_predicate(pred), m_outList(outList) {}

    bool operator()(LevelObject *obj, void *userData) override; // [0] 0x85a830

    static void VerifyLayout();

    PredicateFn m_predicate; // +0x04
    void       *m_outList;   // +0x08 (std::list<Gangstar::Handle<LevelObject, true>> *)
};

// Local faction-predicate functor in ActorGameBase::GetObjects (TU14, off_205DD30 [1 slot]).
// Out-of-line nested definition of `class ActorGameBase`.
// sizeof == 16 (0x10), dsize == 16, align == 4.
struct ActorGameBase::GetObjectsFactionFunctor : public ForEachFunction {
    typedef bool (FactionManager::*FactionPredicateFn)(int, int);

    GetObjectsFactionFunctor(FactionPredicateFn pred, void *outList)
        : m_predicate(pred), m_outList(outList) {}

    bool operator()(LevelObject *obj, void *userData) override; // [0] 0x85aa00 (g4r_85aa00)

    static void VerifyLayout();

    FactionPredicateFn m_predicate; // +0x04..+0x0b (8-byte Itanium PMF)
    void              *m_outList;   // +0x0c
};

// ============================================================================
// 2. grapher::Holder & grapher::HolderT<T> (5 instantiations, TU12 + lib/grapher)
// ============================================================================

namespace grapher {

// Type-erased value holder owned by `grapher::Any` (TU12, off_205C3C8 [13 slots: pure 0..9, 12]).
// sizeof == 4, dsize == 4, align == 4.
struct Holder {
    Holder() = default;

    virtual void    To(int &out) const = 0;                   // [0]  +0x00 (pure)
    virtual void    From(const int &in) = 0;                  // [1]  +0x04 (pure)
    virtual void    To(float &out) const = 0;                 // [2]  +0x08 (pure)
    virtual void    From(const float &in) = 0;                // [3]  +0x0c (pure)
    virtual void    To(double &out) const = 0;                // [4]  +0x10 (pure)
    virtual void    From(const double &in) = 0;               // [5]  +0x14 (pure)
    virtual void    To(bool &out) const = 0;                  // [6]  +0x18 (pure)
    virtual void    From(const bool &in) = 0;                 // [7]  +0x1c (pure)
    virtual void    To(G4CowStringSlot &out) const = 0;       // [8]  +0x20 (pure)
    virtual void    From(const G4CowStringSlot &in) = 0;      // [9]  +0x24 (pure)
    virtual        ~Holder();                                 // [10] D1: 0x835d90, [11] D0: 0x8360f0
    virtual Holder *Clone() const = 0;                        // [12] +0x30 (pure)

    static void VerifyLayout();
};

// Generic typed value holder (`DecompForwardDecls.h:1233 template <typename T0> struct HolderT;`).
// Instantiated for <int> (8B), <float> (8B), <bool> (sizeof=8, dsize=5), plus explicit
// specializations for <double> (12B, align 4) and <std::string> (8B, 4-B COW string).
template <typename T>
struct HolderT : public Holder {
    HolderT() : m_value() {}
    explicit HolderT(const T &val) : m_value(val) {}

    void    To(int &out) const override;                      // [0]
    void    From(const int &in) override;                     // [1]
    void    To(float &out) const override;                    // [2]
    void    From(const float &in) override;                   // [3]
    void    To(double &out) const override;                   // [4]
    void    From(const double &in) override;                  // [5]
    void    To(bool &out) const override;                     // [6]
    void    From(const bool &in) override;                    // [7]
    void    To(G4CowStringSlot &out) const override;          // [8]
    void    From(const G4CowStringSlot &in) override;         // [9]
    ~HolderT() override;                                      // [10..11]
    Holder *Clone() const override;                           // [12]

    static void VerifyLayout();

    T m_value; // +0x04
};

// Explicit specialization for `double` (off_205C488, 13 slots):
// sizeof == 12 (0x0c), dsize == 12, align == 4 (avoids ARM32 align-8 expansion!).
template <>
struct HolderT<double> : public Holder {
    HolderT() : m_valueWords{ 0u, 0u } {}
    explicit HolderT(double val) { SetValue(val); }

    double GetValue() const {
        double out = 0.0;
        std::memcpy(&out, m_valueWords, sizeof(out));
        return out;
    }
    void SetValue(double val) {
        std::memcpy(m_valueWords, &val, sizeof(val));
    }

    void    To(int &out) const override;                      // [0]  0x8369b0
    void    From(const int &in) override;                     // [1]  0x13cfda0
    void    To(float &out) const override;                    // [2]  0x836340
    void    From(const float &in) override;                   // [3]  0x13cfdc0
    void    To(double &out) const override;                   // [4]  0x8367b0
    void    From(const double &in) override;                  // [5]  0x13cfde0
    void    To(bool &out) const override;                     // [6]  0x836540
    void    From(const bool &in) override;                    // [7]  0x13cfe00
    void    To(G4CowStringSlot &out) const override;          // [8]  0x836d30
    void    From(const G4CowStringSlot &in) override;         // [9]  0x13cfe30
    ~HolderT() override;                                      // [10] D1: 0x835f30, [11] D0: 0x835fa0
    Holder *Clone() const override;                           // [12] 0x836740

    static void VerifyLayout();

    uint32_t m_valueWords[2]; // +0x04..+0x0b
};

// Explicit specialization for `std::string` (off_205C408, 13 slots):
// Stores 4-byte GNU libstdc++ COW `G4CowStringSlot` initialized out-of-line to `&dword_213B814`.
// sizeof == 8 (0x08), dsize == 8, align == 4.
template <>
struct HolderT<std::string> : public Holder {
    HolderT();                                                // Sets m_value.data = &dword_213B814!

    void    To(int &out) const override;                      // [0]  0x836a50
    void    From(const int &in) override;                     // [1]  0x13cff60
    void    To(float &out) const override;                    // [2]  0x8363e0
    void    From(const float &in) override;                   // [3]  0x13cfff0
    void    To(double &out) const override;                   // [4]  0x836850
    void    From(const double &in) override;                  // [5]  0x13d0080
    void    To(bool &out) const override;                     // [6]  0x836650
    void    From(const bool &in) override;                    // [7]  0x13d0110
    void    To(G4CowStringSlot &out) const override;          // [8]  0x836bb0
    void    From(const G4CowStringSlot &in) override;         // [9]  0x13d0160
    ~HolderT() override;                                      // [10] D1: 0x835ea0, [11] D0: 0x836b60
    Holder *Clone() const override;                           // [12] 0x836430

    static void VerifyLayout();

    G4CowStringSlot m_value; // +0x04
};

template <> void HolderT<int>::From(const int &in);
template <> void HolderT<int>::From(const float &in);
template <> void HolderT<int>::From(const double &in);
template <> void HolderT<int>::From(const bool &in);
template <> void HolderT<int>::From(const G4CowStringSlot &in);

template <> void HolderT<float>::From(const int &in);
template <> void HolderT<float>::From(const float &in);
template <> void HolderT<float>::From(const double &in);
template <> void HolderT<float>::From(const bool &in);
template <> void HolderT<float>::From(const G4CowStringSlot &in);

template <> void HolderT<bool>::From(const int &in);
template <> void HolderT<bool>::From(const float &in);
template <> void HolderT<bool>::From(const double &in);
template <> void HolderT<bool>::From(const bool &in);
template <> void HolderT<bool>::From(const G4CowStringSlot &in);

extern template struct HolderT<int>;
extern template struct HolderT<float>;
extern template struct HolderT<bool>;

// ============================================================================
// 3. grapher::ActorContext::ICVar & TCVar<T> (4 instantiations, TU13/14/40)
//    Out-of-line nested definitions of `class grapher::ActorContext`.
// ============================================================================

// Polymorphic context-scoped custom variable base (TU13, off_205CD00 [2 slots: D1/D0]).
// sizeof == 4, dsize == 4, align == 4.
struct ActorContext::ICVar {
    ICVar() = default;
    virtual ~ICVar(); // [0] D1: 0x84b620, [1] D0: 0x84b690

    static void VerifyLayout();
};

// Typed context-scoped custom variable wrapper (4 instantiations):
//   - TCVar<int>                 (off_205CD10, D1: 0x84b640, D0: 0x84b660, sizeof=8, dsize=8)
//   - TCVar<unsigned int>        (off_205DD50, D1: 0x85a430, D0: 0x85a450, sizeof=8, dsize=8)
//   - TCVar<bool>                (off_206CC10, D1: 0xc5a1b0, D0: 0xc5a1d0, sizeof=8, dsize=5 [TAIL PAD])
//   - TCVar<G4Handle<Character>> (off_206CC00, D1: 0xc5a610, D0: 0xc5a670, sizeof=8, dsize=8, unlinks handle!)
template <typename T>
struct ActorContext::TCVar : public ActorContext::ICVar {
    TCVar() : m_value() {}
    explicit TCVar(const T &val) : m_value(val) {}
    ~TCVar() override; // [0..1]

    static void VerifyLayout();

    T m_value; // +0x04
};

template <> ActorContext::TCVar<G4Handle<Character>>::~TCVar();

extern template struct ActorContext::TCVar<int>;
extern template struct ActorContext::TCVar<unsigned int>;
extern template struct ActorContext::TCVar<bool>;
extern template struct ActorContext::TCVar<G4Handle<Character>>;

} // namespace grapher
