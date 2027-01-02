#include "Core/Utils/G4SecureUInt32.h"
#include "Core/Utils/DecompTypes.h"

#include <cstdlib>
#include <ctime>
#include <new>

namespace {

constexpr uint32_t kSentinelBypassValue = 0xFFFFFFFFu;

// Global salt backing G4SecureUInt32 (dword_20DE650, initialized by G4SecureUInt32::InitKey).
uint32_t &SecureUIntKey()
{
    return reinterpret_cast<uint32_t &>(dword_20DE650);
}

// Decodes without repairing m_value/m_salted (used by mutating operators +=, -=, ++, --).
uint32_t DecodeUnrepaired(const G4SecureUInt32 &slot)
{
    if (slot.m_value == kSentinelBypassValue)
        return kSentinelBypassValue;
    return slot.m_salted - SecureUIntKey();
}

// Decodes and repairs m_value/m_salted if tampered (sentinel 0xFFFFFFFF bypasses decode).
uint32_t DecodeAndRepair(const G4SecureUInt32 &slot)
{
    if (slot.m_value == kSentinelBypassValue)
        return kSentinelBypassValue;
    const uint32_t decoded = slot.m_salted - SecureUIntKey();
    if (slot.m_value != decoded)
    {
        slot.m_value = decoded;
        slot.m_salted = decoded + SecureUIntKey();
    }
    return decoded;
}

} // namespace

// Binary VA: 0xbdf6f0 (migrated from g4r_bdf6f0)
// Original v1.8.2f behavior: infinite self-recursion when called by value
// (regparm(2) clone of operator<<(ostream&, G4SecureUInt32), mirroring G4SecureInt32 0xbdec30).
void *G4SecureUInt32_WriteToStreamByValueImpl(void *os, const G4SecureUInt32 *rhs)
{
    G4SecureUInt32 copy;
    copy.m_value = rhs->m_value;
    copy.m_salted = rhs->m_value + SecureUIntKey();
    G4SecureUInt32_WriteToStreamByValueImpl(os, &copy);
    return os;
}

// Binary VA: 0xbdf740
void G4SecureUInt32::InitKey()
{
    srand48(std::time(nullptr));
    dword_20DE654 = static_cast<int>(lrand48());
    SecureUIntKey() = static_cast<uint32_t>(lrand48());
}

// Binary VA: 0xbdf780
G4SecureUInt32::G4SecureUInt32()
    : m_value(0u)
    , m_salted(SecureUIntKey())
{
}

// Binary VA: 0xbdf7a0
G4SecureUInt32::G4SecureUInt32(uint32_t value)
    : m_value(value)
    , m_salted(value + SecureUIntKey())
{
}

// Binary VA: 0xbdf7c0
G4SecureUInt32 *G4SecureUInt32::SetValue(uint32_t value)
{
    m_value = value;
    m_salted = value + SecureUIntKey();
    return this;
}

// Binary VA: 0xbdf7e0
uint32_t G4SecureUInt32::GetValue() const
{
    return DecodeAndRepair(*this);
}

// Binary VA: 0xbdf830
G4SecureUInt32 &G4SecureUInt32::operator+=(uint32_t delta)
{
    const uint32_t updated = DecodeUnrepaired(*this) + delta;
    m_value = updated;
    m_salted = updated + SecureUIntKey();
    return *this;
}

// Binary VA: 0xbdf870
G4SecureUInt32 &G4SecureUInt32::operator-=(uint32_t delta)
{
    const uint32_t updated = DecodeUnrepaired(*this) - delta;
    m_value = updated;
    m_salted = updated + SecureUIntKey();
    return *this;
}

// Binary VA: 0xbdf8b0
G4SecureUInt32 &G4SecureUInt32::operator=(uint32_t value)
{
    m_value = value;
    m_salted = value + SecureUIntKey();
    return *this;
}

// Binary VA: 0xbdf8d0
bool G4SecureUInt32_EqualsInt(const G4SecureUInt32 &lhs, int32_t rhs)
{
    return static_cast<int32_t>(DecodeAndRepair(lhs)) == rhs;
}

// Binary VA: 0xbdf910
bool G4SecureUInt32_EqualsUInt(const G4SecureUInt32 &lhs, uint32_t rhs)
{
    return DecodeAndRepair(lhs) == rhs;
}

// Binary VA: 0xbdf950
bool G4SecureUInt32_LessOrEqualInt(const G4SecureUInt32 &lhs, uint32_t rhs)
{
    return DecodeAndRepair(lhs) <= rhs;
}

// Binary VA: 0xbdf990
bool G4SecureUInt32_LessOrEqualUInt(const G4SecureUInt32 &lhs, uint32_t rhs)
{
    return DecodeAndRepair(lhs) <= rhs;
}

// Binary VA: 0xbdf9d0
bool G4SecureUInt32_LessThanInt(const G4SecureUInt32 &lhs, uint32_t rhs)
{
    return DecodeAndRepair(lhs) < rhs;
}

// Binary VA: 0xbdfa10
bool G4SecureUInt32_LessThanUInt(const G4SecureUInt32 &lhs, uint32_t rhs)
{
    return DecodeAndRepair(lhs) < rhs;
}

// Binary VA: 0xbdfa50
bool G4SecureUInt32_GreaterOrEqual(const G4SecureUInt32 &lhs, uint32_t rhs)
{
    return DecodeAndRepair(lhs) >= rhs;
}

// Binary VA: 0xbdfa90
bool G4SecureUInt32_GreaterThan(const G4SecureUInt32 &lhs, uint32_t rhs)
{
    return DecodeAndRepair(lhs) > rhs;
}

// Binary VA: 0xbdfad0
uint32_t G4SecureUInt32_MulScalar(const G4SecureUInt32 &lhs, uint32_t rhs)
{
    return DecodeAndRepair(lhs) * rhs;
}

// Binary VA: 0xbdfb10
uint32_t G4SecureUInt32_DivScalar(const G4SecureUInt32 &lhs, uint32_t rhs)
{
    return DecodeAndRepair(lhs) / rhs;
}

// Binary VA: 0xbdfb70
uint32_t G4SecureUInt32_AddScalar(const G4SecureUInt32 &lhs, uint32_t rhs)
{
    return DecodeAndRepair(lhs) + rhs;
}

// Binary VA: 0xbdfbb0
uint32_t G4SecureUInt32_SubScalar(const G4SecureUInt32 &lhs, uint32_t rhs)
{
    return DecodeAndRepair(lhs) - rhs;
}

// Binary VA: 0xbdfbf0
uint32_t G4SecureUInt32_MulSecure(const G4SecureUInt32 &lhs, const G4SecureUInt32 &rhs)
{
    const uint32_t lhsVal = DecodeAndRepair(lhs);
    const uint32_t rhsVal = DecodeAndRepair(rhs);
    return lhsVal * rhsVal;
}

// Binary VA: 0xbdfc60
uint32_t G4SecureUInt32_DivSecure(const G4SecureUInt32 &lhs, const G4SecureUInt32 &rhs)
{
    const uint32_t lhsVal = DecodeAndRepair(lhs);
    const uint32_t rhsVal = DecodeAndRepair(rhs);
    return lhsVal / rhsVal;
}

// Binary VA: 0xbdfcd0
uint32_t G4SecureUInt32_AddSecure(const G4SecureUInt32 &lhs, const G4SecureUInt32 &rhs)
{
    const uint32_t lhsVal = DecodeAndRepair(lhs);
    const uint32_t rhsVal = DecodeAndRepair(rhs);
    return lhsVal + rhsVal;
}

// Binary VA: 0xbdfd40
uint32_t G4SecureUInt32_SubSecure(const G4SecureUInt32 &lhs, const G4SecureUInt32 &rhs)
{
    const uint32_t lhsVal = DecodeAndRepair(lhs);
    const uint32_t rhsVal = DecodeAndRepair(rhs);
    return lhsVal - rhsVal;
}

// Binary VA: 0xbdfdb0
uint32_t G4SecureUInt32_Negate(const G4SecureUInt32 &slot)
{
    return static_cast<uint32_t>(-static_cast<int32_t>(DecodeAndRepair(slot)));
}

// Binary VA: 0xbdfdf0
G4SecureUInt32 &G4SecureUInt32_PreDecrement(G4SecureUInt32 &slot)
{
    const uint32_t updated = DecodeUnrepaired(slot) - 1u;
    slot.m_value = updated;
    slot.m_salted = updated + SecureUIntKey();
    return slot;
}

// Binary VA: 0xbdfe30
// Original v1.8.2f behavior: postfix -- returns *this by reference rather than a pre-decrement copy.
G4SecureUInt32 &G4SecureUInt32_PostDecrement(G4SecureUInt32 &slot)
{
    const uint32_t updated = DecodeUnrepaired(slot) - 1u;
    slot.m_value = updated;
    slot.m_salted = updated + SecureUIntKey();
    return slot;
}

// Binary VA: 0xbdfe70
G4SecureUInt32 &G4SecureUInt32_PreIncrement(G4SecureUInt32 &slot)
{
    const uint32_t updated = DecodeUnrepaired(slot) + 1u;
    slot.m_value = updated;
    slot.m_salted = updated + SecureUIntKey();
    return slot;
}

// Binary VA: 0xbdfeb0
// Original v1.8.2f behavior: postfix ++ returns *this by reference rather than a pre-increment copy.
G4SecureUInt32 &G4SecureUInt32_PostIncrement(G4SecureUInt32 &slot)
{
    const uint32_t updated = DecodeUnrepaired(slot) + 1u;
    slot.m_value = updated;
    slot.m_salted = updated + SecureUIntKey();
    return slot;
}

// Binary VA: 0xbdfef0
uint32_t G4SecureUInt32_SubScalarLhs(uint32_t lhs, const G4SecureUInt32 &rhs)
{
    return lhs - DecodeAndRepair(rhs);
}

// Binary VA: 0xbdff30
uint32_t G4SecureUInt32_AddScalarLhs(int32_t lhs, const G4SecureUInt32 &rhs)
{
    return static_cast<uint32_t>(lhs) + DecodeAndRepair(rhs);
}

// Binary VA: 0xbdff70
uint32_t G4SecureUInt32_AddUIntLhs(uint32_t lhs, const G4SecureUInt32 &rhs)
{
    return lhs + DecodeAndRepair(rhs);
}

// Binary VA: 0xbdffb0
uint32_t G4SecureUInt32_MulScalarLhs(uint32_t lhs, const G4SecureUInt32 &rhs)
{
    return lhs * DecodeAndRepair(rhs);
}

// Binary VA: 0xbdfff0
uint32_t G4SecureUInt32_DivScalarLhs(uint32_t lhs, const G4SecureUInt32 &rhs)
{
    return lhs / DecodeAndRepair(rhs);
}

// Binary VA: 0xbe0050
uint32_t G4SecureUInt32_DivFloatLhs(float lhs, const G4SecureUInt32 &rhs)
{
    const uint32_t decoded = DecodeAndRepair(rhs);
    return static_cast<uint32_t>(lhs / static_cast<float>(decoded));
}

// Binary VA: 0xbe00e0
uint32_t G4SecureUInt32_DivUIntLhs(uint32_t lhs, const G4SecureUInt32 &rhs)
{
    return lhs / DecodeAndRepair(rhs);
}

// Binary VA: 0xbe0140
bool G4SecureUInt32_LteScalarLhs(uint32_t lhs, const G4SecureUInt32 &rhs)
{
    return lhs <= DecodeAndRepair(rhs);
}

// Binary VA: 0xbe0180
bool G4SecureUInt32_LteUIntLhs(uint32_t lhs, const G4SecureUInt32 &rhs)
{
    return lhs <= DecodeAndRepair(rhs);
}

// Binary VA: 0xbe01c0
void *G4SecureUInt32_WriteToStream(void *os, const G4SecureUInt32 &rhs)
{
    sub_192D8B0(reinterpret_cast<uint32_t *>(os), static_cast<int>(rhs.m_value));
    return os;
}

// Binary VA: 0xbe0200
// Original v1.8.2f behavior: builds salted copy and forwards to infinite-recursion clone 0xbdf6f0.
void *G4SecureUInt32_WriteToStreamByValue(void *os, const G4SecureUInt32 &rhs)
{
    G4SecureUInt32 copy;
    copy.m_value = rhs.m_value;
    copy.m_salted = rhs.m_value + SecureUIntKey();
    G4SecureUInt32_WriteToStreamByValueImpl(os, &copy);
    return os;
}

// ============================================================================
// Stage 1 temporary ABI bridges for unmigrated external C++ & high-fanout
// sources/Recovered/*.c callers (remove once callers are migrated).
// ============================================================================

// Stage 1 temporary ABI bridge for unmigrated SceneUserDataAndGameplayMisc.cpp caller.
uint32_t *sub_BDF780(uint32_t *self)
{
    return reinterpret_cast<uint32_t *>(new (self) G4SecureUInt32());
}

// Stage 1 temporary ABI bridge for unmigrated TU16/TU09 & sources/Recovered/*.c callers.
uint32_t *sub_BDF7A0(uint32_t *self, int value)
{
    return reinterpret_cast<uint32_t *>(new (self) G4SecureUInt32(static_cast<uint32_t>(value)));
}

// Stage 1 temporary ABI bridge for unmigrated TU20 & sources/Recovered/*.c callers.
int sub_BDF7E0(int *self)
{
    return static_cast<int>(reinterpret_cast<const G4SecureUInt32 *>(self)->GetValue());
}

// Stage 1 temporary ABI bridge for unmigrated TU11 callers.
bool sub_BDFA10(unsigned int *self, unsigned int rhs)
{
    return G4SecureUInt32_LessThanUInt(*reinterpret_cast<const G4SecureUInt32 *>(self), rhs);
}

// Stage 1 temporary ABI bridge for unmigrated TU16 & recovered_gameplay.c callers.
bool sub_BDFA50(unsigned int *self, unsigned int rhs)
{
    return G4SecureUInt32_GreaterOrEqual(*reinterpret_cast<const G4SecureUInt32 *>(self), rhs);
}

// Stage 1 temporary ABI bridge for unmigrated TU11 & sources/Recovered/*.c callers.
int sub_BDFB10(unsigned int *self, unsigned int rhs)
{
    return static_cast<int>(G4SecureUInt32_DivScalar(*reinterpret_cast<const G4SecureUInt32 *>(self), rhs));
}
