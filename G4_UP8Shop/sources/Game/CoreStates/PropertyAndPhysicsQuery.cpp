#include "Game/CoreStates/PropertyAndPhysicsQuery.h"

#include "Core/Utils/DecompTypes.h"

#include <cstring>
#include <new>

extern "C" {
int32_t g4r_5e8fb0(uint32_t *g4p_a1, int32_t g4p_a2, int32_t *g4p_a3);
}

namespace {

inline int g4_ptr32(const void *p) {
    return static_cast<int>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

inline G4CowStringSlot g4_empty_cow_string() {
    return G4CowStringSlot{ reinterpret_cast<char *>(&dword_213B814) };
}

template <typename Base>
struct G4TailProbe : public Base {
    uint8_t m_probe;
};

} // namespace

// ============================================================================
// 1. Property
// ============================================================================

Property::Property()
    : m_offset(0), m_name(g4_empty_cow_string()) {}

Property::Property(uint32_t offset, const char *label)
    : m_offset(offset), m_name{nullptr}
{
    char allocTag = 0;
    g4_std::string::construct_from_cstr(
        g4_ptr32(&m_name),
        const_cast<char *>(label),
        g4_ptr32(&allocTag));
}

// D1: 0x5e6c70, D0: 0x5e9990
Property::~Property()
{
    g4_std::string::Destroy(&m_name);
}

// ============================================================================
// 2. SimpleTypePropertyCoreImpl<T> generic ctors & dtors
// ============================================================================

template <typename T>
SimpleTypePropertyCoreImpl<T>::SimpleTypePropertyCoreImpl()
    : Property(), m_defaultValue{} {}

template <typename T>
SimpleTypePropertyCoreImpl<T>::SimpleTypePropertyCoreImpl(uint32_t offset, const char *label, const T &defaultVal)
    : Property(offset, label), m_defaultValue(defaultVal) {}

template <>
SimpleTypePropertyCoreImpl<G4CowStringSlot>::SimpleTypePropertyCoreImpl()
    : Property(), m_defaultValue(g4_empty_cow_string()) {}

template <>
SimpleTypePropertyCoreImpl<G4CowStringSlot>::SimpleTypePropertyCoreImpl(
    uint32_t offset, const char *label, const G4CowStringSlot &defaultVal)
    : Property(offset, label), m_defaultValue{nullptr}
{
    g4_std::string::construct_copy(&m_defaultValue, &defaultVal);
}

template <>
SimpleTypePropertyCoreImpl<G4PropGlitchQuat>::SimpleTypePropertyCoreImpl()
    : Property(), m_defaultValue{0.0f, 0.0f, 0.0f, 1.0f} {}

template <typename T>
SimpleTypePropertyCoreImpl<T>::~SimpleTypePropertyCoreImpl() = default;

// D1: 0x5e99e0, D0: 0x5ea100
template <>
SimpleTypePropertyCoreImpl<G4CowStringSlot>::~SimpleTypePropertyCoreImpl()
{
    g4_std::string::Destroy(&m_defaultValue);
}

// D1: 0x5e9a30, D0: 0x5e9810
template <>
SimpleTypePropertyCoreImpl<G4PropIntVec>::~SimpleTypePropertyCoreImpl()
{
    if (m_defaultValue.m_words[0] != 0)
        sub_4EB870(static_cast<int>(m_defaultValue.m_words[0])); // G4_PTR32
}

// D1: 0x774e90, D0: 0x774e10
template <>
SimpleTypePropertyCoreImpl<G4PropStrVec>::~SimpleTypePropertyCoreImpl()
{
    uint32_t cur = m_defaultValue.m_words[0];
    uint32_t end = m_defaultValue.m_words[1];
    if (end != cur) {
        do {
            void *elem = reinterpret_cast<void *>(static_cast<uintptr_t>(cur)); // G4_PTR32
            cur += 4;
            g4_std::string::Destroy(elem);
        } while (end != cur);
        cur = m_defaultValue.m_words[0];
    }
    if (cur != 0)
        sub_4EB870(static_cast<int>(cur)); // G4_PTR32
}

// ============================================================================
// 3. SimpleTypePropertyCoreImpl<int32_t> (off_204A108)
// ============================================================================

template <>
G4StdStringSret SimpleTypePropertyCoreImpl<int32_t>::ToString(const void *obj) const
{
    G4StdStringSret out;
    sub_5E7F30(g4_ptr32(&out), g4_ptr32(this), g4_ptr32(obj));
    return out;
}

template <>
void SimpleTypePropertyCoreImpl<int32_t>::FromString(void *obj, const char *str) const
{
    sub_5E7E70(g4_ptr32(this), g4_ptr32(obj), const_cast<char *>(str));
}

template <>
void SimpleTypePropertyCoreImpl<int32_t>::FromVariant(void *obj, const void *val) const
{
    sub_5E8A70(g4_ptr32(this), g4_ptr32(obj), const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(val)));
}

template <>
bool SimpleTypePropertyCoreImpl<int32_t>::IsDefault(const void *obj) const
{
    return sub_5E73D0(g4_ptr32(this), g4_ptr32(obj));
}

template <>
void SimpleTypePropertyCoreImpl<int32_t>::ResetToDefault(void *obj) const
{
    sub_5E73F0(g4_ptr32(this), g4_ptr32(obj));
}

// 0x5e9300
template <>
Property *SimpleTypePropertyCoreImpl<int32_t>::Clone() const
{
    void *mem = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(0x10u, 1))); // G4_PTR32
    auto *dst = ::new (mem) SimpleTypePropertyCoreImpl<int32_t>();
    dst->m_offset = m_offset;
    g4_std::string::assign_str(&dst->m_name, &m_name);
    dst->m_defaultValue = m_defaultValue;
    return dst;
}

// ============================================================================
// 4. SimpleTypePropertyCoreImpl<float> (off_204A288)
// ============================================================================

template <>
G4StdStringSret SimpleTypePropertyCoreImpl<float>::ToString(const void *obj) const
{
    G4StdStringSret out;
    sub_5E8230(g4_ptr32(&out), g4_ptr32(this), g4_ptr32(obj));
    return out;
}

template <>
void SimpleTypePropertyCoreImpl<float>::FromString(void *obj, const char *str) const
{
    sub_5E8170(g4_ptr32(this), g4_ptr32(obj), const_cast<char *>(str));
}

template <>
void SimpleTypePropertyCoreImpl<float>::FromVariant(void *obj, const void *val) const
{
    sub_5E8AF0(g4_ptr32(this), g4_ptr32(obj), const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(val)));
}

template <>
bool SimpleTypePropertyCoreImpl<float>::IsDefault(const void *obj) const
{
    return sub_5E7350(g4_ptr32(this), g4_ptr32(obj));
}

template <>
void SimpleTypePropertyCoreImpl<float>::ResetToDefault(void *obj) const
{
    sub_5E7370(g4_ptr32(this), g4_ptr32(obj));
}

// 0x5e91e0
template <>
Property *SimpleTypePropertyCoreImpl<float>::Clone() const
{
    void *mem = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(0x10u, 1))); // G4_PTR32
    auto *dst = ::new (mem) SimpleTypePropertyCoreImpl<float>();
    dst->m_offset = m_offset;
    g4_std::string::assign_str(&dst->m_name, &m_name);
    dst->m_defaultValue = m_defaultValue;
    return dst;
}

// ============================================================================
// 5. SimpleTypePropertyCoreImpl<uint32_t> (off_204A348)
// ============================================================================

template <>
G4StdStringSret SimpleTypePropertyCoreImpl<uint32_t>::ToString(const void *obj) const
{
    G4StdStringSret out;
    sub_5E80B0(g4_ptr32(&out), g4_ptr32(this), g4_ptr32(obj));
    return out;
}

template <>
void SimpleTypePropertyCoreImpl<uint32_t>::FromString(void *obj, const char *str) const
{
    sub_5E7FF0(g4_ptr32(this), g4_ptr32(obj), const_cast<char *>(str));
}

template <>
void SimpleTypePropertyCoreImpl<uint32_t>::FromVariant(void *obj, const void *val) const
{
    sub_5E8AB0(g4_ptr32(this), g4_ptr32(obj), const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(val)));
}

template <>
bool SimpleTypePropertyCoreImpl<uint32_t>::IsDefault(const void *obj) const
{
    return sub_5E7390(g4_ptr32(this), g4_ptr32(obj));
}

template <>
void SimpleTypePropertyCoreImpl<uint32_t>::ResetToDefault(void *obj) const
{
    sub_5E73B0(g4_ptr32(this), g4_ptr32(obj));
}

// 0x5e9270
template <>
Property *SimpleTypePropertyCoreImpl<uint32_t>::Clone() const
{
    void *mem = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(0x10u, 1))); // G4_PTR32
    auto *dst = ::new (mem) SimpleTypePropertyCoreImpl<uint32_t>();
    dst->m_offset = m_offset;
    g4_std::string::assign_str(&dst->m_name, &m_name);
    dst->m_defaultValue = m_defaultValue;
    return dst;
}

// ============================================================================
// 6. SimpleTypePropertyCoreImpl<bool> (off_204A408)
// ============================================================================

template <>
G4StdStringSret SimpleTypePropertyCoreImpl<bool>::ToString(const void *obj) const
{
    G4StdStringSret out;
    sub_5E7DB0(g4_ptr32(&out), g4_ptr32(this), g4_ptr32(obj));
    return out;
}

template <>
void SimpleTypePropertyCoreImpl<bool>::FromString(void *obj, const char *str) const
{
    sub_5E8860(g4_ptr32(this), g4_ptr32(obj), const_cast<char *>(str));
}

template <>
void SimpleTypePropertyCoreImpl<bool>::FromVariant(void *obj, const void *val) const
{
    sub_5E8BF0(g4_ptr32(this), g4_ptr32(obj), const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(val)));
}

template <>
bool SimpleTypePropertyCoreImpl<bool>::IsDefault(const void *obj) const
{
    return sub_5E7410(g4_ptr32(this), g4_ptr32(obj));
}

template <>
void SimpleTypePropertyCoreImpl<bool>::ResetToDefault(void *obj) const
{
    sub_5E7430(g4_ptr32(this), g4_ptr32(obj));
}

// 0x5e9390
template <>
Property *SimpleTypePropertyCoreImpl<bool>::Clone() const
{
    void *mem = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(0x10u, 1))); // G4_PTR32
    auto *dst = ::new (mem) SimpleTypePropertyCoreImpl<bool>();
    dst->m_offset = m_offset;
    g4_std::string::assign_str(&dst->m_name, &m_name);
    dst->m_defaultValue = m_defaultValue;
    return dst;
}

// ============================================================================
// 7. SimpleTypePropertyCoreImpl<G4CowStringSlot> (off_204A488)
// ============================================================================

template <>
G4StdStringSret SimpleTypePropertyCoreImpl<G4CowStringSlot>::ToString(const void *obj) const
{
    G4StdStringSret out;
    sub_5E7BA0(g4_ptr32(&out), g4_ptr32(this), g4_ptr32(obj));
    return out;
}

template <>
void SimpleTypePropertyCoreImpl<G4CowStringSlot>::FromString(void *obj, const char *str) const
{
    sub_5E7C60(g4_ptr32(this), g4_ptr32(obj), const_cast<char *>(str));
}

template <>
void SimpleTypePropertyCoreImpl<G4CowStringSlot>::FromVariant(void *obj, const void *val) const
{
    sub_5E8A30(g4_ptr32(this), g4_ptr32(obj), const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(val)));
}

template <>
bool SimpleTypePropertyCoreImpl<G4CowStringSlot>::IsDefault(const void *obj) const
{
    return sub_5E9610(g4_ptr32(this), g4_ptr32(obj));
}

template <>
void SimpleTypePropertyCoreImpl<G4CowStringSlot>::ResetToDefault(void *obj) const
{
    sub_5E7B70(g4_ptr32(this), g4_ptr32(obj));
}

// 0x5e90a0
template <>
Property *SimpleTypePropertyCoreImpl<G4CowStringSlot>::Clone() const
{
    void *mem = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(0x10u, 1))); // G4_PTR32
    auto *dst = ::new (mem) SimpleTypePropertyCoreImpl<G4CowStringSlot>();
    dst->m_offset = m_offset;
    g4_std::string::assign_str(&dst->m_name, &m_name);
    g4_std::string::assign_str(&dst->m_defaultValue, &m_defaultValue);
    return dst;
}

// ============================================================================
// 8. SimpleTypePropertyCoreImpl<G4PropColor> (off_204A508)
// ============================================================================

template <>
G4StdStringSret SimpleTypePropertyCoreImpl<G4PropColor>::ToString(const void *obj) const
{
    G4StdStringSret out;
    sub_5E86D0(g4_ptr32(&out), g4_ptr32(this), g4_ptr32(obj));
    return out;
}

template <>
void SimpleTypePropertyCoreImpl<G4PropColor>::FromString(void *obj, const char *str) const
{
    sub_5E8610(g4_ptr32(this), g4_ptr32(obj), const_cast<char *>(str));
}

template <>
void SimpleTypePropertyCoreImpl<G4PropColor>::FromVariant(void *obj, const void *val) const
{
    sub_5E8B70(g4_ptr32(this), g4_ptr32(obj), const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(val)));
}

template <>
bool SimpleTypePropertyCoreImpl<G4PropColor>::IsDefault(const void *obj) const
{
    return sub_5E6E30(g4_ptr32(this), g4_ptr32(obj));
}

template <>
void SimpleTypePropertyCoreImpl<G4PropColor>::ResetToDefault(void *obj) const
{
    sub_5E6E50(g4_ptr32(this), g4_ptr32(obj));
}

// 0x5e9420
template <>
Property *SimpleTypePropertyCoreImpl<G4PropColor>::Clone() const
{
    void *mem = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(0x10u, 1))); // G4_PTR32
    auto *dst = ::new (mem) SimpleTypePropertyCoreImpl<G4PropColor>();
    dst->m_offset = m_offset;
    g4_std::string::assign_str(&dst->m_name, &m_name);
    dst->m_defaultValue = m_defaultValue;
    return dst;
}

// ============================================================================
// 9. SimpleTypePropertyCoreImpl<G4PropVec3> (off_204B1A8)
// ============================================================================

template <>
G4StdStringSret SimpleTypePropertyCoreImpl<G4PropVec3>::ToString(const void *obj) const
{
    G4StdStringSret out;
    sub_5E8560(g4_ptr32(&out), g4_ptr32(this), g4_ptr32(obj));
    return out;
}

template <>
void SimpleTypePropertyCoreImpl<G4PropVec3>::FromString(void *obj, const char *str) const
{
    sub_5E84A0(g4_ptr32(this), g4_ptr32(obj), const_cast<char *>(str));
}

template <>
void SimpleTypePropertyCoreImpl<G4PropVec3>::FromVariant(void *obj, const void *val) const
{
    sub_5E8B30(g4_ptr32(this), g4_ptr32(obj), const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(val)));
}

template <>
bool SimpleTypePropertyCoreImpl<G4PropVec3>::IsDefault(const void *obj) const
{
    return sub_5E6E70(g4_ptr32(this), g4_ptr32(obj));
}

template <>
void SimpleTypePropertyCoreImpl<G4PropVec3>::ResetToDefault(void *obj) const
{
    sub_5E6EB0(const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)), g4_ptr32(obj));
}

// 0x5e94b0
template <>
Property *SimpleTypePropertyCoreImpl<G4PropVec3>::Clone() const
{
    void *mem = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(0x18u, 1))); // G4_PTR32
    auto *dst = ::new (mem) SimpleTypePropertyCoreImpl<G4PropVec3>();
    dst->m_offset = m_offset;
    g4_std::string::assign_str(&dst->m_name, &m_name);
    dst->m_defaultValue = m_defaultValue;
    return dst;
}

// ============================================================================
// 10. SimpleTypePropertyCoreImpl<G4PropIntVec> (off_204B228)
// ============================================================================

template <>
G4StdStringSret SimpleTypePropertyCoreImpl<G4PropIntVec>::ToString(const void *obj) const
{
    G4StdStringSret out;
    sub_5E87B0(g4_ptr32(&out), g4_ptr32(this), g4_ptr32(obj));
    return out;
}

template <>
void SimpleTypePropertyCoreImpl<G4PropIntVec>::FromString(void *obj, const char *str) const
{
    sub_5EA380(g4_ptr32(this), g4_ptr32(obj), const_cast<char *>(str));
}

template <>
void SimpleTypePropertyCoreImpl<G4PropIntVec>::FromVariant(void *obj, const void *val) const
{
    sub_5E8BB0(g4_ptr32(this), g4_ptr32(obj), const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(val)));
}

template <>
bool SimpleTypePropertyCoreImpl<G4PropIntVec>::IsDefault(const void *obj) const
{
    return sub_5E7D30(const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)), g4_ptr32(obj));
}

template <>
void SimpleTypePropertyCoreImpl<G4PropIntVec>::ResetToDefault(void *obj) const
{
    sub_5EAF10(const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)), g4_ptr32(obj));
}

// 0x5eb090
template <>
Property *SimpleTypePropertyCoreImpl<G4PropIntVec>::Clone() const
{
    void *mem = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(0x18u, 1))); // G4_PTR32
    auto *dst = ::new (mem) SimpleTypePropertyCoreImpl<G4PropIntVec>();
    dst->m_offset = m_offset;
    g4_std::string::assign_str(&dst->m_name, &m_name);
    const uint32_t *srcBegin = reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(m_defaultValue.m_words[0])); // G4_PTR32
    const uint32_t *srcEnd = reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(m_defaultValue.m_words[1])); // G4_PTR32
    const uint32_t count = static_cast<uint32_t>(srcEnd - srcBegin);
    if (count != 0) {
        const uint32_t byteSize = count * 4u;
        uint32_t bufAddr = static_cast<uint32_t>(sub_4EB830(static_cast<int>(byteSize))); // G4_PTR32
        if (bufAddr != 0) {
            std::memcpy(reinterpret_cast<void *>(static_cast<uintptr_t>(bufAddr)), srcBegin, byteSize); // G4_PTR32
        }
        dst->m_defaultValue.m_words[0] = bufAddr;
        dst->m_defaultValue.m_words[1] = bufAddr + byteSize;
        dst->m_defaultValue.m_words[2] = bufAddr + byteSize;
    }
    return dst;
}

// ============================================================================
// 11. SimpleTypePropertyCoreImpl<G4PropGlitchQuat> (off_2059F08)
// ============================================================================

template <>
G4StdStringSret SimpleTypePropertyCoreImpl<G4PropGlitchQuat>::ToString(const void *obj) const
{
    G4StdStringSret out;
    sub_7760F0(g4_ptr32(&out), g4_ptr32(this), g4_ptr32(obj));
    return out;
}

template <>
void SimpleTypePropertyCoreImpl<G4PropGlitchQuat>::FromString(void *obj, const char *str) const
{
    sub_775D50(g4_ptr32(this), g4_ptr32(obj), const_cast<char *>(str));
}

template <>
void SimpleTypePropertyCoreImpl<G4PropGlitchQuat>::FromVariant(void *obj, const void *val) const
{
    sub_7748E0(g4_ptr32(this), g4_ptr32(obj), const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(val)));
}

template <>
bool SimpleTypePropertyCoreImpl<G4PropGlitchQuat>::IsDefault(const void *obj) const
{
    return sub_7744A0(g4_ptr32(this), g4_ptr32(obj));
}

template <>
void SimpleTypePropertyCoreImpl<G4PropGlitchQuat>::ResetToDefault(void *obj) const
{
    sub_7744F0(const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)), g4_ptr32(obj));
}

// 0x774a10
template <>
Property *SimpleTypePropertyCoreImpl<G4PropGlitchQuat>::Clone() const
{
    void *mem = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(0x1Cu, 1))); // G4_PTR32
    auto *dst = ::new (mem) SimpleTypePropertyCoreImpl<G4PropGlitchQuat>();
    dst->m_offset = m_offset;
    g4_std::string::assign_str(&dst->m_name, &m_name);
    dst->m_defaultValue = m_defaultValue;
    return dst;
}

// ============================================================================
// 12. SimpleTypePropertyCoreImpl<G4PropGlitchVec3> (off_205A0A8)
// ============================================================================

template <>
G4StdStringSret SimpleTypePropertyCoreImpl<G4PropGlitchVec3>::ToString(const void *obj) const
{
    G4StdStringSret out;
    sub_774790(g4_ptr32(&out), g4_ptr32(this), g4_ptr32(obj));
    return out;
}

template <>
void SimpleTypePropertyCoreImpl<G4PropGlitchVec3>::FromString(void *obj, const char *str) const
{
    sub_775E90(g4_ptr32(this), g4_ptr32(obj), const_cast<char *>(str));
}

template <>
void SimpleTypePropertyCoreImpl<G4PropGlitchVec3>::FromVariant(void *obj, const void *val) const
{
    sub_7748A0(g4_ptr32(this), g4_ptr32(obj), const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(val)));
}

template <>
bool SimpleTypePropertyCoreImpl<G4PropGlitchVec3>::IsDefault(const void *obj) const
{
    return sub_774520(g4_ptr32(this), g4_ptr32(obj));
}

template <>
void SimpleTypePropertyCoreImpl<G4PropGlitchVec3>::ResetToDefault(void *obj) const
{
    sub_774560(const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)), g4_ptr32(obj));
}

// 0x774ac0
template <>
Property *SimpleTypePropertyCoreImpl<G4PropGlitchVec3>::Clone() const
{
    void *mem = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(0x18u, 1))); // G4_PTR32
    auto *dst = ::new (mem) SimpleTypePropertyCoreImpl<G4PropGlitchVec3>();
    dst->m_offset = m_offset;
    g4_std::string::assign_str(&dst->m_name, &m_name);
    dst->m_defaultValue = m_defaultValue;
    return dst;
}

// ============================================================================
// 13. SimpleTypePropertyCoreImpl<G4PropStrVec> (off_205A128)
// ============================================================================

template <>
G4StdStringSret SimpleTypePropertyCoreImpl<G4PropStrVec>::ToString(const void *obj) const
{
    G4StdStringSret out;
    sub_775FD0(g4_ptr32(&out), g4_ptr32(this), g4_ptr32(obj));
    return out;
}

template <>
void SimpleTypePropertyCoreImpl<G4PropStrVec>::FromString(void *obj, const char *str) const
{
    sub_779DF0(g4_ptr32(this), g4_ptr32(obj), const_cast<char *>(str));
}

template <>
void SimpleTypePropertyCoreImpl<G4PropStrVec>::FromVariant(void *obj, const void *val) const
{
    sub_774920(g4_ptr32(this), g4_ptr32(obj), const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(val)));
}

template <>
bool SimpleTypePropertyCoreImpl<G4PropStrVec>::IsDefault(const void *obj) const
{
    return sub_774F00(const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)), g4_ptr32(obj)) != 0;
}

template <>
void SimpleTypePropertyCoreImpl<G4PropStrVec>::ResetToDefault(void *obj) const
{
    sub_779DC0(g4_ptr32(this), g4_ptr32(obj));
}

// 0x779d10
template <>
Property *SimpleTypePropertyCoreImpl<G4PropStrVec>::Clone() const
{
    void *mem = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(0x18u, 1))); // G4_PTR32
    auto *dst = ::new (mem) SimpleTypePropertyCoreImpl<G4PropStrVec>();
    dst->m_offset = m_offset;
    g4_std::string::assign_str(&dst->m_name, &m_name);
    g4_std::vector_string_GameAllocator_str_742bc0::opAssign(
        reinterpret_cast<std::vector<std::string, GameAllocator<std::string>> *>(&dst->m_defaultValue),
        reinterpret_cast<const std::vector<std::string, GameAllocator<std::string>> *>(&m_defaultValue));
    return dst;
}

// ============================================================================
// 14. SimpleTypePropertyNumericImpl<int32_t / float / uint32_t>
// ============================================================================

template <typename T>
SimpleTypePropertyNumericImpl<T>::~SimpleTypePropertyNumericImpl() = default;

// 0x5e8f50
template <>
void SimpleTypePropertyNumericImpl<int32_t>::FromVariant(void *obj, const void *val) const
{
    sub_5E8F50(const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)), g4_ptr32(obj), g4_ptr32(val));
}

// 0x5e8e90
template <>
void SimpleTypePropertyNumericImpl<float>::FromVariant(void *obj, const void *val) const
{
    sub_5E8E90(
        const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)),
        g4_ptr32(obj),
        const_cast<int *>(reinterpret_cast<const int *>(val)));
}

// 0x5e8fb0 (Recovered non-circular 3-arg g4r_5e8fb0)
template <>
void SimpleTypePropertyNumericImpl<uint32_t>::FromVariant(void *obj, const void *val) const
{
    g4r_5e8fb0(
        const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)),
        g4_ptr32(obj),
        const_cast<int32_t *>(reinterpret_cast<const int32_t *>(val)));
}

// ============================================================================
// 15. SimpleTypeProperty<T> dtors & specializations
// ============================================================================

template <typename T>
SimpleTypeProperty<T>::~SimpleTypeProperty() = default;

SimpleTypeProperty<int32_t>::~SimpleTypeProperty() = default;
SimpleTypeProperty<float>::~SimpleTypeProperty() = default;
SimpleTypeProperty<uint32_t>::~SimpleTypeProperty() = default;
SimpleTypeProperty<bool>::~SimpleTypeProperty() = default;

// 0x5e8ef0
void SimpleTypeProperty<bool>::FromVariant(void *obj, const void *val) const
{
    sub_5E8EF0(const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)), g4_ptr32(obj), g4_ptr32(val));
}

SimpleTypeProperty<G4CowStringSlot>::SimpleTypeProperty()
    : SimpleTypePropertyCoreImpl<G4CowStringSlot>(), m_extraStr(g4_empty_cow_string()) {}

SimpleTypeProperty<G4CowStringSlot>::SimpleTypeProperty(
    uint32_t offset, const char *label, const G4CowStringSlot &defaultVal, const G4CowStringSlot &extraStr)
    : SimpleTypePropertyCoreImpl<G4CowStringSlot>(offset, label, defaultVal), m_extraStr{nullptr}
{
    g4_std::string::construct_copy(&m_extraStr, &extraStr);
}

// D1: 0x5ea160, D0: 0x5ea1d0 (base chaining destroys m_defaultValue then m_name; NO double-free!)
SimpleTypeProperty<G4CowStringSlot>::~SimpleTypeProperty()
{
    g4_std::string::Destroy(&m_extraStr);
}

// 0x5e8320
G4StdStringSret SimpleTypeProperty<G4CowStringSlot>::ToString(const void *obj) const
{
    G4StdStringSret out;
    sub_5E8320(g4_ptr32(&out), g4_ptr32(this), g4_ptr32(obj));
    return out;
}

// 0x5ea4c0
void SimpleTypeProperty<G4CowStringSlot>::FromString(void *obj, const char *str) const
{
    sub_5EA4C0(g4_ptr32(this), g4_ptr32(obj), const_cast<char *>(str));
}

// 0x5ea510
void SimpleTypeProperty<G4CowStringSlot>::FromVariant(void *obj, const void *val) const
{
    sub_5EA510(g4_ptr32(this), g4_ptr32(obj), g4_ptr32(val));
}

// 0x5e9130
Property *SimpleTypeProperty<G4CowStringSlot>::Clone() const
{
    void *mem = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(0x14u, 1))); // G4_PTR32
    auto *dst = ::new (mem) SimpleTypeProperty<G4CowStringSlot>();
    dst->m_offset = m_offset;
    g4_std::string::assign_str(&dst->m_name, &m_name);
    g4_std::string::assign_str(&dst->m_defaultValue, &m_defaultValue);
    g4_std::string::assign_str(&dst->m_extraStr, &m_extraStr);
    return dst;
}

// ============================================================================
// 16. Explicit Template Instantiations (emit all 25 SimpleTypeProperty* _ZTVs)
// ============================================================================

template class SimpleTypePropertyCoreImpl<int32_t>;
template class SimpleTypePropertyCoreImpl<float>;
template class SimpleTypePropertyCoreImpl<uint32_t>;
template class SimpleTypePropertyCoreImpl<bool>;
template class SimpleTypePropertyCoreImpl<G4CowStringSlot>;
template class SimpleTypePropertyCoreImpl<G4PropColor>;
template class SimpleTypePropertyCoreImpl<G4PropVec3>;
template class SimpleTypePropertyCoreImpl<G4PropIntVec>;
template class SimpleTypePropertyCoreImpl<G4PropGlitchQuat>;
template class SimpleTypePropertyCoreImpl<G4PropGlitchVec3>;
template class SimpleTypePropertyCoreImpl<G4PropStrVec>;

template class SimpleTypePropertyNumericImpl<int32_t>;
template class SimpleTypePropertyNumericImpl<float>;
template class SimpleTypePropertyNumericImpl<uint32_t>;

template class SimpleTypeProperty<G4PropColor>;
template class SimpleTypeProperty<G4PropVec3>;
template class SimpleTypeProperty<G4PropIntVec>;
template class SimpleTypeProperty<G4PropGlitchQuat>;
template class SimpleTypeProperty<G4PropGlitchVec3>;
template class SimpleTypeProperty<G4PropStrVec>;

// ============================================================================
// 17. PhysicsWorld::Query* Virtual Methods (9 classes, NO virtual dtors)
// ============================================================================

int32_t PhysicsWorld::QueryShape::GetForm() const { return -1; }
int32_t PhysicsWorld::QueryShapeSphere::GetForm() const { return 0; }
int32_t PhysicsWorld::QueryShapeCapsule::GetForm() const { return 1; }
int32_t PhysicsWorld::QueryShapeBox::GetForm() const { return 2; }

int32_t PhysicsWorld::QueryInput::GetMethod() const { return -1; }
int32_t PhysicsWorld::QueryCollideRay::GetMethod() const { return 0; }
int32_t PhysicsWorld::QueryCollideRay::GetForm() const { return -1; }

int32_t PhysicsWorld::QueryCollideShape::GetMethod() const { return 1; }
int32_t PhysicsWorld::QueryCollideShape::GetForm() const { return m_shape->GetForm(); }

int32_t PhysicsWorld::QueryCollideClosest::GetMethod() const { return 2; }
int32_t PhysicsWorld::QueryLinearCast::GetMethod() const { return 3; }

// ============================================================================
// 18. Compile-Time Layout Verification (all 35 classes)
// ============================================================================

void VerifyPropertyAndPhysicsQueryLayouts()
{
    static_assert(sizeof(Property) == 12 && alignof(Property) == 4, "Property");
    static_assert(offsetof(Property, m_offset) == 0x04, "Property::m_offset");
    static_assert(offsetof(Property, m_name) == 0x08, "Property::m_name");

    static_assert(sizeof(SimpleTypePropertyCoreImpl<int32_t>) == 16 && alignof(SimpleTypePropertyCoreImpl<int32_t>) == 4, "CoreImpl<int32_t>");
    static_assert(sizeof(SimpleTypePropertyNumericImpl<int32_t>) == 16, "NumericImpl<int32_t>");
    static_assert(sizeof(SimpleTypeProperty<int32_t>) == 16, "SimpleTypeProperty<int32_t>");

    static_assert(sizeof(SimpleTypePropertyCoreImpl<float>) == 16, "CoreImpl<float>");
    static_assert(sizeof(SimpleTypePropertyNumericImpl<float>) == 16, "NumericImpl<float>");
    static_assert(sizeof(SimpleTypeProperty<float>) == 16, "SimpleTypeProperty<float>");

    static_assert(sizeof(SimpleTypePropertyCoreImpl<uint32_t>) == 16, "CoreImpl<uint32_t>");
    static_assert(sizeof(SimpleTypePropertyNumericImpl<uint32_t>) == 16, "NumericImpl<uint32_t>");
    static_assert(sizeof(SimpleTypeProperty<uint32_t>) == 16, "SimpleTypeProperty<uint32_t>");

    static_assert(sizeof(SimpleTypePropertyCoreImpl<bool>) == 16 && alignof(SimpleTypePropertyCoreImpl<bool>) == 4, "CoreImpl<bool>");
    static_assert(offsetof(G4TailProbe<SimpleTypePropertyCoreImpl<bool>>, m_probe) == 13, "CoreImpl<bool> dsize == 13");
    static_assert(sizeof(SimpleTypeProperty<bool>) == 16 && alignof(SimpleTypeProperty<bool>) == 4, "SimpleTypeProperty<bool>");
    static_assert(offsetof(G4TailProbe<SimpleTypeProperty<bool>>, m_probe) == 13, "SimpleTypeProperty<bool> dsize == 13");

    static_assert(sizeof(SimpleTypePropertyCoreImpl<G4CowStringSlot>) == 16, "CoreImpl<string>");
    static_assert(sizeof(SimpleTypeProperty<G4CowStringSlot>) == 20, "SimpleTypeProperty<string>");
    static_assert(offsetof(SimpleTypeProperty<G4CowStringSlot>, m_extraStr) == 0x10, "SimpleTypeProperty<string>::m_extraStr");

    static_assert(sizeof(SimpleTypePropertyCoreImpl<G4PropColor>) == 16, "CoreImpl<Color>");
    static_assert(sizeof(SimpleTypeProperty<G4PropColor>) == 16, "SimpleTypeProperty<Color>");
    static_assert(sizeof(SimpleTypePropertyCoreImpl<G4PropVec3>) == 24, "CoreImpl<Vec3>");
    static_assert(sizeof(SimpleTypeProperty<G4PropVec3>) == 24, "SimpleTypeProperty<Vec3>");
    static_assert(sizeof(SimpleTypePropertyCoreImpl<G4PropIntVec>) == 24, "CoreImpl<IntVec>");
    static_assert(sizeof(SimpleTypeProperty<G4PropIntVec>) == 24, "SimpleTypeProperty<IntVec>");
    static_assert(sizeof(SimpleTypePropertyCoreImpl<G4PropGlitchQuat>) == 28, "CoreImpl<GlitchQuat>");
    static_assert(sizeof(SimpleTypeProperty<G4PropGlitchQuat>) == 28, "SimpleTypeProperty<GlitchQuat>");
    static_assert(sizeof(SimpleTypePropertyCoreImpl<G4PropGlitchVec3>) == 24, "CoreImpl<GlitchVec3>");
    static_assert(sizeof(SimpleTypeProperty<G4PropGlitchVec3>) == 24, "SimpleTypeProperty<GlitchVec3>");
    static_assert(sizeof(SimpleTypePropertyCoreImpl<G4PropStrVec>) == 24, "CoreImpl<StrVec>");
    static_assert(sizeof(SimpleTypeProperty<G4PropStrVec>) == 24, "SimpleTypeProperty<StrVec>");

    static_assert(sizeof(PhysicsWorld::QueryShape) == 4 && alignof(PhysicsWorld::QueryShape) == 4, "QueryShape");
    static_assert(sizeof(PhysicsWorld::QueryShapeSphere) == 8 && alignof(PhysicsWorld::QueryShapeSphere) == 4, "QueryShapeSphere");
    static_assert(sizeof(PhysicsWorld::QueryShapeCapsule) == 32 && alignof(PhysicsWorld::QueryShapeCapsule) == 4, "QueryShapeCapsule");
    static_assert(sizeof(PhysicsWorld::QueryShapeBox) == 80 && alignof(PhysicsWorld::QueryShapeBox) == 4, "QueryShapeBox");

    static_assert(sizeof(PhysicsWorld::QueryInput) == 16 && alignof(PhysicsWorld::QueryInput) == 4, "QueryInput");
    static_assert(offsetof(G4TailProbe<PhysicsWorld::QueryInput>, m_probe) == 13, "QueryInput dsize == 13");
    static_assert(sizeof(PhysicsWorld::QueryCollideRay) == 44 && alignof(PhysicsWorld::QueryCollideRay) == 4, "QueryCollideRay");
    static_assert(offsetof(PhysicsWorld::QueryCollideRay, m_rayFlags) == 0x10, "QueryCollideRay::m_rayFlags");
    static_assert(sizeof(PhysicsWorld::QueryCollideShape) == 32 && alignof(PhysicsWorld::QueryCollideShape) == 4, "QueryCollideShape");
    static_assert(offsetof(PhysicsWorld::QueryCollideShape, m_shape) == 0x1c, "QueryCollideShape::m_shape");
    static_assert(sizeof(PhysicsWorld::QueryCollideClosest) == 32 && alignof(PhysicsWorld::QueryCollideClosest) == 4, "QueryCollideClosest");
    static_assert(sizeof(PhysicsWorld::QueryLinearCast) == 48 && alignof(PhysicsWorld::QueryLinearCast) == 4, "QueryLinearCast");
    static_assert(offsetof(PhysicsWorld::QueryLinearCast, m_endPos) == 0x20, "QueryLinearCast::m_endPos");
    static_assert(offsetof(PhysicsWorld::QueryLinearCast, m_maxExtraPenetration) == 0x2c, "QueryLinearCast::m_maxExtraPenetration");
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: PropertyAndPhysicsQuery (3A-8 boundary)) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_204A188, _ZTV18SimpleTypePropertyIiE, 8); // [ZTV] 0x204a188
G4_BIND_VTABLE(off_204A1C8, _ZTV8Property, 8); // [ZTV] 0x204a1c8
G4_BIND_VTABLE(off_204A220, _ZTVN12PhysicsWorld16QueryShapeSphereE, 8); // [ZTV] 0x204a220
G4_BIND_VTABLE(off_204A240, _ZTVN12PhysicsWorld17QueryCollideShapeE, 8); // [ZTV] 0x204a240
G4_BIND_VTABLE(off_204A308, _ZTV18SimpleTypePropertyIfE, 8); // [ZTV] 0x204a308
G4_BIND_VTABLE(off_204A3C8, _ZTV18SimpleTypePropertyIjE, 8); // [ZTV] 0x204a3c8
G4_BIND_VTABLE(off_204A448, _ZTV18SimpleTypePropertyIbE, 8); // [ZTV] 0x204a448
G4_BIND_VTABLE(off_204A4C8, _ZTV18SimpleTypePropertyI15G4CowStringSlotE, 8); // [ZTV] 0x204a4c8
G4_BIND_VTABLE(off_204B138, _ZTVN12PhysicsWorld15QueryCollideRayE, 8); // [ZTV] 0x204b138
G4_BIND_VTABLE(off_2055368, _ZTVN12PhysicsWorld13QueryShapeBoxE, 8); // [ZTV] 0x2055368
G4_BIND_VTABLE(off_2055378, _ZTVN12PhysicsWorld17QueryShapeCapsuleE, 8); // [ZTV] 0x2055378
G4_BIND_VTABLE(off_2055388, _ZTVN12PhysicsWorld15QueryLinearCastE, 8); // [ZTV] 0x2055388
// Bound 12 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
