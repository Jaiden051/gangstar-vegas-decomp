#include "Core/Utils/G4SecureInt32.h"
#include "Core/Utils/DecompTypes.h"

#include <cstdlib>
#include <cstring>
#include <ctime>

extern "C" int g4_noop_ret0();

namespace {

// Global salt backing G4SecureInt32 (dword_20DE620, initialized by G4SecureInt32::InitKey).
int32_t &SecureIntKey()
{
    return reinterpret_cast<int32_t &>(dword_20DE620);
}

// Decodes without repairing m_value/m_salted (used by mutating operators +=, -=, ++, --).
int32_t DecodeUnrepaired(const G4SecureInt32 &slot)
{
    if (slot.m_value == -1)
        return -1;
    return slot.m_salted - SecureIntKey();
}

// Decodes and repairs m_value/m_salted if tampered (sentinel -1 bypasses decode).
int32_t DecodeAndRepair(const G4SecureInt32 &slot)
{
    if (slot.m_value == -1)
        return -1;
    const int32_t decoded = slot.m_salted - SecureIntKey();
    if (slot.m_value != decoded)
    {
        slot.m_value = decoded;
        slot.m_salted = decoded + SecureIntKey();
    }
    return decoded;
}

} // namespace

// Binary VA: 0xbde430 (.init_array[26] static initializer for TU21/TU20/TU10 globals)
const char *G4SecureInt32_TuStaticInit()
{
    const char *result = nullptr;
    glf::TlsNode::Self *unusedTlsSelf = nullptr;
    uint8_t allocScratch[8];

    dword_20DDE80 = 1;
    dword_20DDE84 = 1065353216; // 1.0f
    dword_20DDE88 = 1135322726; // 343.3f
    dword_20DDE8C = 0;
    dword_20DDE70 = 0;
    dword_20DDE74 = 0;
    dword_20DDE60 = 0;
    dword_20DDE64 = 0;

    sub_1900D70(&unk_20DE238);
    __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_19014D0), &unk_20DE238, &unk_20D1280);

    auto *const stringDtor = reinterpret_cast<void (*)(void *)>(
        static_cast<void (*)(uint32_t *)>(g4_std::string::Destroy));
    auto *const mutexDtor = reinterpret_cast<void (*)(void *)>(
        static_cast<void (*)(pthread_mutex_t **)>(glf::Mutex::Destroy));

    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20DE23C)),
        "UNKNOWN",
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocScratch[0])));
    __cxa_atexit(stringDtor, &unk_20DE23C, &unk_20D1280);

    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20DE240)),
        "IMEI",
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocScratch[1])));
    __cxa_atexit(stringDtor, &unk_20DE240, &unk_20D1280);

    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20DE244)),
        "HDIDFV",
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocScratch[4])));
    __cxa_atexit(stringDtor, &unk_20DE244, &unk_20D1280);

    dword_20DE248 = 1056964608; // 0.5f
    dword_20DE24C = 1056964608; // 0.5f
    dword_20DE250 = 1056964608; // 0.5f

    uint32_t *const emptyCowStrings[] = {
        &dword_20DE254, &dword_20DE258, &dword_20DE25C, &dword_20DE260,
        &dword_20DE264, &dword_20DE268, &dword_20DE26C, &dword_20DE270,
    };
    for (uint32_t *slot : emptyCowStrings)
    {
        *slot = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_213B814));
        __cxa_atexit(stringDtor, slot, &unk_20D1280);
    }

    dword_20DE274 = opNewArray(0x10u);
    dword_20DE278 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sub_18F8270()));
    dword_20DE27C = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sub_18F8270()));
    dword_20DE280 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sub_18F81E0()));

    if (byte_20D3F40 == 0)
    {
        byte_20D3F40 = 1;
        dword_20D3F50 = static_cast<int>(reinterpret_cast<uintptr_t>(
            "static char const* boost::detail::sp_typeid_<T>::name() [with T = void]"));
    }
    dword_20DE284 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sub_18F81E0()));

    if (byte_20D3F58 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3F58)) != 0)
    {
        dword_20D3F60 = static_cast<int>(reinterpret_cast<uintptr_t>(&off_20492E8));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3F58));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_541A80), &dword_20D3F60, &unk_20D1280);
    }
    dword_20DE290 = static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D3F60));

    if (byte_20D3F70 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3F70)) != 0)
    {
        dword_20D3F78 = static_cast<int>(reinterpret_cast<uintptr_t>(&off_2049328));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3F70));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_541AC0), &dword_20D3F78, &unk_20D1280);
    }
    dword_20DE2A0 = static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D3F78));

    if (byte_20D3F80 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3F80)) != 0)
    {
        dword_20D3F88 = static_cast<int>(reinterpret_cast<uintptr_t>(&off_2049368));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3F80));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_541B00), &dword_20D3F88, &unk_20D1280);
    }
    dword_20DE2A4 = static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D3F88));

    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20DDE10)),
        reinterpret_cast<char *>(&unk_1B15112),
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocScratch[5])));
    __cxa_atexit(stringDtor, &unk_20DDE10, &unk_20D1280);

    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20DDE0C)),
        reinterpret_cast<char *>(&unk_1B15112),
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocScratch[6])));
    __cxa_atexit(stringDtor, &unk_20DDE0C, &unk_20D1280);

    glf::Mutex::Construct(&unk_20DDE04, 0);
    __cxa_atexit(mutexDtor, &unk_20DDE04, &unk_20D1280);

    dword_20DDDF8 = 0;
    LOBYTE(dword_20DDDFC) = 0;

    dword_20DDDB0 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_BD2370), &dword_20DDDB0, &unk_20D1280);
    dword_20DDDA0 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_BD2320), &dword_20DDDA0, &unk_20D1280);
    dword_20DDAF0 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void *)>(static_cast<int (*)(int *)>(sub_5ED480)), &dword_20DDAF0, &unk_20D1280);

    dword_20DDAE0 = 0;
    dword_20DDAE4 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_B6D880), nullptr, &unk_20D1280);

    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20DDAC0)),
        "pc",
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocScratch[7])));
    __cxa_atexit(stringDtor, &unk_20DDAC0, &unk_20D1280);

    dword_20DE2C0 = *reinterpret_cast<uint32_t *>(glf::TlsNode::GetHead(unusedTlsSelf));
    dword_20DE2C4 = 128;
    dword_20DE2C8 = 0;
    dword_20DE2CC = static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20DE300));
    dword_20DE2D0 = 0;
    dword_20DE2D4 = 0;
    dword_20DE2D8 = 0;
    dword_20DE2DC = 0;
    dword_20DE2E0 = 0;
    glf::TlsNode::Init(reinterpret_cast<glf::TlsNode::Self *>(&dword_20DE2C0));
    *reinterpret_cast<uint32_t *>(glf::TlsNode::GetHead(unusedTlsSelf)) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_20DE2C0));
    __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_B66B10), &dword_20DE2C0, &unk_20D1280);
    std::memset(&unk_20DE300, 0, 0x80u);

    dword_20DE380 = *reinterpret_cast<uint32_t *>(glf::TlsNode::GetHead(unusedTlsSelf));
    dword_20DE384 = 4;
    dword_20DE38C = static_cast<int>(reinterpret_cast<uintptr_t>(&unk_1CA4328));
    dword_20DE388 = 0;
    dword_20DE390 = 0;
    dword_20DE394 = 0;
    dword_20DE398 = 0;
    dword_20DE39C = 0;
    dword_20DE3A0 = 0;
    glf::TlsNode::Init(reinterpret_cast<glf::TlsNode::Self *>(&dword_20DE380));
    *reinterpret_cast<uint32_t *>(glf::TlsNode::GetHead(unusedTlsSelf)) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_20DE380));
    __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_BC2770), &dword_20DE380, &unk_20D1280);

    glf::Mutex::Construct(&unk_20DE3A4, 0);
    result = reinterpret_cast<const char *>(
        __cxa_atexit(mutexDtor, &unk_20DE3A4, &unk_20D1280));

    if (byte_20D3F90 == 0)
    {
        byte_20D3F90 = 1;
        result = reinterpret_cast<const char *>(
            __cxa_atexit(reinterpret_cast<void (*)(void *)>(&g4_noop_ret0), &unk_20D3F98, &unk_20D1280));
    }
    if (byte_20D3FA0 == 0)
    {
        byte_20D3FA0 = 1;
        result = reinterpret_cast<const char *>(
            __cxa_atexit(reinterpret_cast<void (*)(void *)>(&g4_noop_ret0), &unk_20D3FA8, &unk_20D1280));
    }
    if (byte_20D3FB0 == 0)
    {
        byte_20D3FB0 = 1;
        result = reinterpret_cast<const char *>(
            __cxa_atexit(reinterpret_cast<void (*)(void *)>(&g4_noop_ret0), &unk_20D3FB8, &unk_20D1280));
    }
    if (byte_20D3FC0 == 0)
    {
        byte_20D3FC0 = 1;
        result = reinterpret_cast<const char *>(
            __cxa_atexit(reinterpret_cast<void (*)(void *)>(&g4_noop_ret0), &unk_20D3FC8, &unk_20D1280));
    }
    if (byte_20D3FD0 == 0)
    {
        byte_20D3FD0 = 1;
        result = reinterpret_cast<const char *>(
            __cxa_atexit(reinterpret_cast<void (*)(void *)>(&g4_noop_ret0), &unk_20D3FD8, &unk_20D1280));
    }

    if (byte_20D3FE0 == 0)
    {
        result = "static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::default_barrier_reseter]";
        byte_20D3FE0 = 1;
        dword_20D3FF0 = static_cast<int>(reinterpret_cast<uintptr_t>(result));
    }
    if (byte_20D4000 == 0)
    {
        result = "static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::void_fct_ptr_barrier_reseter]";
        byte_20D4000 = 1;
        dword_20D4010 = static_cast<int>(reinterpret_cast<uintptr_t>(result));
    }
    if (byte_20D4020 == 0)
    {
        result = "static char const* boost::detail::sp_typeid_<T>::name() [with T = unsigned int (*)()]";
        byte_20D4020 = 1;
        dword_20D4030 = static_cast<int>(reinterpret_cast<uintptr_t>(result));
    }
    if (byte_20D3F20 == 0)
    {
        result = "static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::asio::detail::socket_ops::noop_deleter]";
        byte_20D3F20 = 1;
        dword_20D3F30 = static_cast<int>(reinterpret_cast<uintptr_t>(result));
    }

    return result;
}

// Binary VA: 0xbdec80
void G4SecureInt32::InitKey()
{
    srand48(std::time(nullptr));
    dword_20DE624 = static_cast<int>(lrand48());
    SecureIntKey() = static_cast<int32_t>(lrand48());
}

// Binary VA: 0xbdecc0
G4SecureInt32::G4SecureInt32()
    : m_value(0)
    , m_salted(SecureIntKey())
{
}

// Binary VA: 0xbdece0
G4SecureInt32::G4SecureInt32(int32_t value)
    : m_value(value)
    , m_salted(value + SecureIntKey())
{
}

// Binary VA: 0xbded00
G4SecureInt32 *G4SecureInt32::SetValue(int32_t value)
{
    m_value = value;
    m_salted = value + SecureIntKey();
    return this;
}

// Binary VA: 0xbded20
int32_t G4SecureInt32::GetValue() const
{
    return DecodeAndRepair(*this);
}

// Binary VA: 0xbded60
void G4SecureInt32::VerifyAndRepair() const
{
    (void)DecodeAndRepair(*this);
}

// Binary VA: 0xbdeda0
int32_t G4SecureInt32::GetRawValue() const
{
    return m_value;
}

// Binary VA: 0xbdedb0
G4SecureInt32 &G4SecureInt32::operator+=(int32_t delta)
{
    const int32_t updated = DecodeUnrepaired(*this) + delta;
    m_value = updated;
    m_salted = updated + SecureIntKey();
    return *this;
}

// Binary VA: 0xbdedf0
G4SecureInt32 &G4SecureInt32::operator-=(int32_t delta)
{
    const int32_t updated = DecodeUnrepaired(*this) - delta;
    m_value = updated;
    m_salted = updated + SecureIntKey();
    return *this;
}

// Binary VA: 0xbdee30
G4SecureInt32 &G4SecureInt32::operator=(int32_t value)
{
    m_value = value;
    m_salted = value + SecureIntKey();
    return *this;
}

// Binary VA: 0xbdee50
bool G4SecureInt32::operator==(int32_t rhs) const
{
    return DecodeAndRepair(*this) == rhs;
}

// Binary VA: 0xbdee90
bool G4SecureInt32::operator<=(int32_t rhs) const
{
    return DecodeAndRepair(*this) <= rhs;
}

// Binary VA: 0xbdeed0
bool G4SecureInt32::operator<(int32_t rhs) const
{
    return DecodeAndRepair(*this) < rhs;
}

// Binary VA: 0xbdef10
bool G4SecureInt32::operator>=(int32_t rhs) const
{
    return DecodeAndRepair(*this) >= rhs;
}

// Binary VA: 0xbdef50
bool G4SecureInt32::operator>(int32_t rhs) const
{
    return DecodeAndRepair(*this) > rhs;
}

// Binary VA: 0xbdef90
int32_t G4SecureInt32::operator*(int32_t rhs) const
{
    return DecodeAndRepair(*this) * rhs;
}

// Binary VA: 0xbdefd0
int32_t G4SecureInt32::operator/(int32_t rhs) const
{
    return DecodeAndRepair(*this) / rhs;
}

// Binary VA: 0xbdf030
int32_t G4SecureInt32::operator/(float rhs) const
{
    return static_cast<int32_t>(static_cast<float>(DecodeAndRepair(*this)) / rhs);
}

// Binary VA: 0xbdf080
int32_t G4SecureInt32::operator+(int32_t rhs) const
{
    return DecodeAndRepair(*this) + rhs;
}

// Binary VA: 0xbdf0c0
int32_t G4SecureInt32::operator-(int32_t rhs) const
{
    return DecodeAndRepair(*this) - rhs;
}

// Binary VA: 0xbdf100
int32_t G4SecureInt32::operator*(const G4SecureInt32 &rhs) const
{
    const int32_t lhsVal = DecodeAndRepair(*this);
    const int32_t rhsVal = DecodeAndRepair(rhs);
    return lhsVal * rhsVal;
}

// Binary VA: 0xbdf170
int32_t G4SecureInt32::operator/(const G4SecureInt32 &rhs) const
{
    const int32_t lhsVal = DecodeAndRepair(*this);
    const int32_t rhsVal = DecodeAndRepair(rhs);
    return lhsVal / rhsVal;
}

// Binary VA: 0xbdf1e0
int32_t G4SecureInt32::operator+(const G4SecureInt32 &rhs) const
{
    const int32_t lhsVal = DecodeAndRepair(*this);
    const int32_t rhsVal = DecodeAndRepair(rhs);
    return lhsVal + rhsVal;
}

// Binary VA: 0xbdf250
int32_t G4SecureInt32::operator-(const G4SecureInt32 &rhs) const
{
    const int32_t lhsVal = DecodeAndRepair(*this);
    const int32_t rhsVal = DecodeAndRepair(rhs);
    return lhsVal - rhsVal;
}

// Binary VA: 0xbdf2c0
int32_t G4SecureInt32::operator-() const
{
    return -DecodeAndRepair(*this);
}

// Binary VA: 0xbdf300
G4SecureInt32 &G4SecureInt32::operator--()
{
    const int32_t updated = DecodeUnrepaired(*this) - 1;
    m_value = updated;
    m_salted = updated + SecureIntKey();
    return *this;
}

// Binary VA: 0xbdf340
// Original v1.8.2f behavior: postfix -- returns *this by reference rather than a pre-decrement copy.
G4SecureInt32 &G4SecureInt32::operator--(int)
{
    const int32_t updated = DecodeUnrepaired(*this) - 1;
    m_value = updated;
    m_salted = updated + SecureIntKey();
    return *this;
}

// Binary VA: 0xbdf380
G4SecureInt32 &G4SecureInt32::operator++()
{
    const int32_t updated = DecodeUnrepaired(*this) + 1;
    m_value = updated;
    m_salted = updated + SecureIntKey();
    return *this;
}

// Binary VA: 0xbdf3c0
// Original v1.8.2f behavior: postfix ++ returns *this by reference rather than a pre-increment copy.
G4SecureInt32 &G4SecureInt32::operator++(int)
{
    const int32_t updated = DecodeUnrepaired(*this) + 1;
    m_value = updated;
    m_salted = updated + SecureIntKey();
    return *this;
}

// Binary VA: 0xbdf400
int32_t operator-(int32_t lhs, const G4SecureInt32 &rhs)
{
    return lhs - DecodeAndRepair(rhs);
}

// Binary VA: 0xbdf440
int32_t operator+(int32_t lhs, const G4SecureInt32 &rhs)
{
    return lhs + DecodeAndRepair(rhs);
}

// Binary VA: 0xbdf480
int32_t operator*(int32_t lhs, const G4SecureInt32 &rhs)
{
    return lhs * DecodeAndRepair(rhs);
}

// Binary VA: 0xbdf4c0
int32_t operator/(int32_t lhs, const G4SecureInt32 &rhs)
{
    return lhs / DecodeAndRepair(rhs);
}

// Binary VA: 0xbdf520
bool operator<=(int32_t lhs, const G4SecureInt32 &rhs)
{
    return lhs <= DecodeAndRepair(rhs);
}

// Binary VA: 0xbdf560
void *G4SecureInt32_WriteToStream(void *os, const G4SecureInt32 &rhs)
{
    g4_std::ostream::op_shl_int(static_cast<int>(reinterpret_cast<uintptr_t>(os)), rhs.m_value);
    return os;
}

// Binary VA: 0xbdf5a0
// Original v1.8.2f behavior: dead by-value overload (0 callers) that forwarded to an
// infinite-recursion clone at 0xbdec30 (g4r_bdec30, retired). Delegates cleanly here.
void *G4SecureInt32_WriteToStreamByValue(void *os, const G4SecureInt32 &rhs)
{
    G4SecureInt32 copy(rhs.m_value);
    return G4SecureInt32_WriteToStream(os, copy);
}
