#include "Game/Grapher/GameActorLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/Grapher/GrapherHelpers.h"

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <new>

extern "C" uint32_t g4r_85aa00(uint32_t g4p_a1, uint32_t g4p_a2);

namespace {

template <typename T>
struct TailProbe : T {
    uint8_t m_tailByte;
};

static const char kAnyHeaderPath[] = "../../../../../lib/grapher/inc/grapher/Core/Any.h";

char *emptyCowRep()
{
    return reinterpret_cast<char *>(&dword_213B814);
}

} // namespace

// ============================================================================
// 1. ActorGameBase::GetObjectsFunctor & GetObjectsFactionFunctor
// ============================================================================

void ActorGameBase::GetObjectsFunctor::VerifyLayout()
{
    static_assert(sizeof(ForEachFunction) == 4, "ForEachFunction size mismatch");
    static_assert(sizeof(ActorGameBase::GetObjectsFunctor) == 12, "GetObjectsFunctor size mismatch");
    static_assert(alignof(ActorGameBase::GetObjectsFunctor) == 4, "GetObjectsFunctor align mismatch");
    static_assert(offsetof(TailProbe<ActorGameBase::GetObjectsFunctor>, m_tailByte) == 12, "GetObjectsFunctor dsize mismatch");
    static_assert(offsetof(ActorGameBase::GetObjectsFunctor, m_predicate) == 4, "m_predicate mismatch");
    static_assert(offsetof(ActorGameBase::GetObjectsFunctor, m_outList) == 8, "m_outList mismatch");
}

// [0] Binary VA: 0x85a830
bool ActorGameBase::GetObjectsFunctor::operator()(LevelObject *obj, void *userData)
{
    (void)userData;
    if (m_predicate != nullptr && m_predicate(obj))
    {
        int node = opNew(0xCu);
        if (node != -8)
            *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node + 8)) =
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj)); // G4_PTR32
        sub_1901920(node, static_cast<int>(reinterpret_cast<uintptr_t>(m_outList))); // G4_PTR32
    }
    return true;
}

void ActorGameBase::GetObjectsFactionFunctor::VerifyLayout()
{
    static_assert(sizeof(ActorGameBase::GetObjectsFactionFunctor) == 16, "GetObjectsFactionFunctor size mismatch");
    static_assert(alignof(ActorGameBase::GetObjectsFactionFunctor) == 4, "GetObjectsFactionFunctor align mismatch");
    static_assert(offsetof(TailProbe<ActorGameBase::GetObjectsFactionFunctor>, m_tailByte) == 16, "GetObjectsFactionFunctor dsize mismatch");
    static_assert(offsetof(ActorGameBase::GetObjectsFactionFunctor, m_predicate) == 4, "m_predicate mismatch");
    static_assert(offsetof(ActorGameBase::GetObjectsFactionFunctor, m_outList) == 12, "m_outList mismatch");
}

// [0] Binary VA: 0x85aa00 (non-circular delegation to g4r_85aa00)
bool ActorGameBase::GetObjectsFactionFunctor::operator()(LevelObject *obj, void *userData)
{
    (void)userData;
    return g4r_85aa00(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj))) != 0u;
}

// ============================================================================
// 2. grapher::Holder & grapher::HolderT<T>
// ============================================================================

namespace grapher {

void Holder::VerifyLayout()
{
    static_assert(sizeof(Holder) == 4, "Holder size mismatch");
    static_assert(alignof(Holder) == 4, "Holder align mismatch");
}

// Binary VA: 0x835d90 (D1) / 0x8360f0 (D0)
Holder::~Holder() = default;

// --- Generic HolderT<T> (int, float, bool) ---

template <typename T>
void HolderT<T>::To(int &out) const
{
    HolderT<int> tmp;
    tmp.From(m_value);
    out = tmp.m_value;
}

template <typename T>
void HolderT<T>::To(float &out) const
{
    HolderT<float> tmp;
    tmp.From(m_value);
    out = tmp.m_value;
}

template <typename T>
void HolderT<T>::To(double &out) const
{
    HolderT<double> tmp;
    tmp.From(m_value);
    out = tmp.GetValue();
}

template <typename T>
void HolderT<T>::To(bool &out) const
{
    HolderT<bool> tmp;
    tmp.From(m_value);
    out = tmp.m_value;
}

template <typename T>
void HolderT<T>::To(G4CowStringSlot &out) const
{
    HolderT<std::string> tmp;
    tmp.From(m_value);
    g4_std::string::assign_str(&out, &tmp.m_value);
}

template <typename T>
HolderT<T>::~HolderT() = default;

template <typename T>
Holder *HolderT<T>::Clone() const
{
    void *mem = reinterpret_cast<void *>(static_cast<uintptr_t>(
        gll_operator_new(
            static_cast<uint32_t>(sizeof(HolderT<T>)),
            static_cast<int>(reinterpret_cast<uintptr_t>(kAnyHeaderPath)), // G4_PTR32
            55)));
    HolderT<T> *copy = new (mem) HolderT<T>();
    copy->From(m_value);
    return copy;
}

template <typename T>
void HolderT<T>::VerifyLayout()
{
    static_assert(sizeof(HolderT<T>) == 8, "HolderT<T> size mismatch");
    static_assert(alignof(HolderT<T>) == 4, "HolderT<T> align mismatch");
    static_assert(offsetof(HolderT<T>, m_value) == 4, "HolderT<T>::m_value mismatch");
}

// --- HolderT<int>::From (0x13cfc80..0x13cfcc0) ---

template <>
void HolderT<int>::From(const int &in)
{
    m_value = in;
}

template <>
void HolderT<int>::From(const float &in)
{
    m_value = static_cast<int>(in);
}

template <>
void HolderT<int>::From(const double &in)
{
    m_value = static_cast<int>(in);
}

template <>
void HolderT<int>::From(const bool &in)
{
    m_value = in ? 1 : 0;
}

template <>
void HolderT<int>::From(const G4CowStringSlot &in)
{
    m_value = std::atoi(in.data);
}

// --- HolderT<float>::From (0x13cfcf0..0x13cfd60) ---

template <>
void HolderT<float>::From(const int &in)
{
    m_value = static_cast<float>(in);
}

template <>
void HolderT<float>::From(const float &in)
{
    m_value = in;
}

template <>
void HolderT<float>::From(const double &in)
{
    m_value = static_cast<float>(in);
}

template <>
void HolderT<float>::From(const bool &in)
{
    m_value = in ? 1.0f : 0.0f;
}

template <>
void HolderT<float>::From(const G4CowStringSlot &in)
{
    m_value = static_cast<float>(std::strtod(in.data, nullptr));
}

// --- HolderT<bool>::From (0x13cfe70..0x13cfee0) ---

template <>
void HolderT<bool>::From(const int &in)
{
    m_value = (in != 0);
}

template <>
void HolderT<bool>::From(const float &in)
{
    m_value = (in != 0.0f);
}

template <>
void HolderT<bool>::From(const double &in)
{
    m_value = (in != 0.0);
}

template <>
void HolderT<bool>::From(const bool &in)
{
    m_value = in;
}

template <>
void HolderT<bool>::From(const G4CowStringSlot &in)
{
    bool val = false;
    uint32_t len = *reinterpret_cast<const uint32_t *>(in.data - 12);
    if (len != 0u &&
        g4_std::string::compare(static_cast<int>(reinterpret_cast<uintptr_t>(&in)), const_cast<char *>(&a0[2])) != 0)
    {
        val = (g4_std::string::compare(static_cast<int>(reinterpret_cast<uintptr_t>(&in)), "false") != 0);
    }
    m_value = val;
}

// --- HolderT<double> (off_205C488, 12 B, align 4) ---

void HolderT<double>::VerifyLayout()
{
    static_assert(sizeof(HolderT<double>) == 12, "HolderT<double> size mismatch");
    static_assert(alignof(HolderT<double>) == 4, "HolderT<double> align must be 4");
    static_assert(offsetof(TailProbe<HolderT<double>>, m_tailByte) == 12, "HolderT<double> dsize mismatch");
    static_assert(offsetof(HolderT<double>, m_valueWords) == 4, "HolderT<double>::m_valueWords mismatch");
    static_assert(offsetof(TailProbe<HolderT<bool>>, m_tailByte) == 5, "HolderT<bool> dsize must be 5");
}

void HolderT<double>::To(int &out) const
{
    HolderT<int> tmp;
    double v = GetValue();
    tmp.From(v);
    out = tmp.m_value;
}

void HolderT<double>::From(const int &in)
{
    SetValue(static_cast<double>(in));
}

void HolderT<double>::To(float &out) const
{
    HolderT<float> tmp;
    double v = GetValue();
    tmp.From(v);
    out = tmp.m_value;
}

void HolderT<double>::From(const float &in)
{
    SetValue(static_cast<double>(in));
}

void HolderT<double>::To(double &out) const
{
    HolderT<double> tmp;
    double v = GetValue();
    tmp.From(v);
    out = tmp.GetValue();
}

void HolderT<double>::From(const double &in)
{
    SetValue(in);
}

void HolderT<double>::To(bool &out) const
{
    HolderT<bool> tmp;
    double v = GetValue();
    tmp.From(v);
    out = tmp.m_value;
}

void HolderT<double>::From(const bool &in)
{
    SetValue(in ? 1.0 : 0.0);
}

void HolderT<double>::To(G4CowStringSlot &out) const
{
    HolderT<std::string> tmp;
    double v = GetValue();
    tmp.From(v);
    g4_std::string::assign_str(&out, &tmp.m_value);
}

void HolderT<double>::From(const G4CowStringSlot &in)
{
    SetValue(std::strtod(in.data, nullptr));
}

// Binary VA: 0x835f30 (D1) / 0x835fa0 (D0)
HolderT<double>::~HolderT() = default;

// Binary VA: 0x836740 (allocates 12 B)
Holder *HolderT<double>::Clone() const
{
    void *mem = reinterpret_cast<void *>(static_cast<uintptr_t>(
        gll_operator_new(
            0xCu,
            static_cast<int>(reinterpret_cast<uintptr_t>(kAnyHeaderPath)), // G4_PTR32
            55)));
    HolderT<double> *copy = new (mem) HolderT<double>();
    double v = GetValue();
    copy->From(v);
    return copy;
}

// --- HolderT<std::string> (off_205C408, 8 B, 4-B COW string initialized to emptyCowRep!) ---

void HolderT<std::string>::VerifyLayout()
{
    static_assert(sizeof(HolderT<std::string>) == 8, "HolderT<std::string> size mismatch");
    static_assert(alignof(HolderT<std::string>) == 4, "HolderT<std::string> align mismatch");
    static_assert(offsetof(TailProbe<HolderT<std::string>>, m_tailByte) == 8, "HolderT<std::string> dsize mismatch");
    static_assert(offsetof(HolderT<std::string>, m_value) == 4, "HolderT<std::string>::m_value mismatch");
}

// CRITICAL FIX: initialize COW string slot to &dword_213B814 (empty rep), NEVER nullptr!
HolderT<std::string>::HolderT()
{
    m_value.data = emptyCowRep();
}

void HolderT<std::string>::To(int &out) const
{
    HolderT<int> tmp;
    tmp.From(m_value);
    out = tmp.m_value;
}

// Binary VA: 0x13cff60
void HolderT<std::string>::From(const int &in)
{
    char s[44];
    std::sprintf(s, "%d", in);
    g4_std_compat::string_assign(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_value)), // G4_PTR32
        s,
        std::strlen(s));
}

void HolderT<std::string>::To(float &out) const
{
    HolderT<float> tmp;
    tmp.From(m_value);
    out = tmp.m_value;
}

// Binary VA: 0x13cfff0
void HolderT<std::string>::From(const float &in)
{
    char s[76];
    std::sprintf(s, "%f", in);
    g4_std_compat::string_assign(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_value)), // G4_PTR32
        s,
        std::strlen(s));
}

void HolderT<std::string>::To(double &out) const
{
    HolderT<double> tmp;
    tmp.From(m_value);
    out = tmp.GetValue();
}

// Binary VA: 0x13d0080
void HolderT<std::string>::From(const double &in)
{
    char s[76];
    std::sprintf(s, "%f", in);
    g4_std_compat::string_assign(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_value)), // G4_PTR32
        s,
        std::strlen(s));
}

void HolderT<std::string>::To(bool &out) const
{
    HolderT<bool> tmp;
    tmp.From(m_value);
    out = tmp.m_value;
}

// Binary VA: 0x13d0110
void HolderT<std::string>::From(const bool &in)
{
    const char *src = in ? "1" : &a0[2];
    g4_std_compat::string_assign(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_value)), // G4_PTR32
        const_cast<char *>(src),
        1u);
}

void HolderT<std::string>::To(G4CowStringSlot &out) const
{
    HolderT<std::string> tmp;
    tmp.From(m_value);
    g4_std::string::assign_str(&out, &tmp.m_value);
}

// Binary VA: 0x13d0160
void HolderT<std::string>::From(const G4CowStringSlot &in)
{
    g4_std::string::assign_str(&m_value, const_cast<G4CowStringSlot *>(&in));
}

// Binary VA: 0x835ea0 (D1) / 0x836b60 (D0)
HolderT<std::string>::~HolderT()
{
    g4_std::string::Destroy(&m_value);
}

// Binary VA: 0x836430 (allocates 8 B)
Holder *HolderT<std::string>::Clone() const
{
    void *mem = reinterpret_cast<void *>(static_cast<uintptr_t>(
        gll_operator_new(
            8u,
            static_cast<int>(reinterpret_cast<uintptr_t>(kAnyHeaderPath)), // G4_PTR32
            55)));
    HolderT<std::string> *copy = new (mem) HolderT<std::string>();
    copy->From(m_value);
    return copy;
}

template struct HolderT<int>;
template struct HolderT<float>;
template struct HolderT<bool>;

// ============================================================================
// 3. grapher::ActorContext::ICVar & TCVar<T>
// ============================================================================

void ActorContext::ICVar::VerifyLayout()
{
    static_assert(sizeof(ActorContext::ICVar) == 4, "ICVar size mismatch");
    static_assert(alignof(ActorContext::ICVar) == 4, "ICVar align mismatch");
}

// Binary VA: 0x84b620 (D1) / 0x84b690 (D0)
ActorContext::ICVar::~ICVar() = default;

template <typename T>
ActorContext::TCVar<T>::~TCVar() = default;

template <typename T>
void ActorContext::TCVar<T>::VerifyLayout()
{
    static_assert(sizeof(ActorContext::TCVar<T>) == 8, "TCVar<T> size mismatch");
    static_assert(alignof(ActorContext::TCVar<T>) == 4, "TCVar<T> align mismatch");
    static_assert(offsetof(ActorContext::TCVar<T>, m_value) == 4, "TCVar<T>::m_value mismatch");
    static_assert(offsetof(TailProbe<ActorContext::TCVar<bool>>, m_tailByte) == 5, "TCVar<bool> dsize must be 5");
}

// Binary VA: 0xc5a610 (D1) / 0xc5a670 (D0)
// CRITICAL FIX: explicitly unlink non-null Character intrusive handle before nulling!
template <>
ActorContext::TCVar<G4Handle<Character>>::~TCVar()
{
    if (m_value.ptr != nullptr)
    {
        sub_5459F0(
            static_cast<int>(reinterpret_cast<uintptr_t>(&m_value)), // G4_PTR32
            static_cast<int>(reinterpret_cast<uintptr_t>(reinterpret_cast<char *>(m_value.ptr) + 0x10)));
    }
    m_value.ptr = nullptr;
}

template struct ActorContext::TCVar<int>;
template struct ActorContext::TCVar<unsigned int>;
template struct ActorContext::TCVar<bool>;
template struct ActorContext::TCVar<G4Handle<Character>>;

} // namespace grapher

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-7: Grapher & TU20 Middleware) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205C3C8, _ZTVN7grapher6HolderE, 8); // [ZTV_PRIMARY] 0x205c3c8
G4_BIND_VTABLE(off_205C408, _ZTVN7grapher7HolderTINSt6__ndk112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEEE, 8); // [ZTV_PRIMARY] 0x205c408
G4_BIND_VTABLE(off_205C488, _ZTVN7grapher7HolderTIdEE, 8); // [ZTV_PRIMARY] 0x205c488
G4_BIND_VTABLE(off_205CD00, _ZTVN7grapher12ActorContext5ICVarE, 8); // [ZTV_PRIMARY] 0x205cd00
G4_BIND_VTABLE(off_205DD30, _ZTVN13ActorGameBase24GetObjectsFactionFunctorE, 8); // [ZTV_PRIMARY] 0x205dd30
G4_BIND_VTABLE(off_205DD40, _ZTVN13ActorGameBase17GetObjectsFunctorE, 8); // [ZTV_PRIMARY] 0x205dd40
// Bound 6 strong GLOBAL GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
