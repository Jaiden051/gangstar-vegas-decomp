#pragma once

// Phase 2 Wave 33A (+ 8 Wave 30D-6 -fno-rtti sp_counted_impl_p/pd):
// Complete 100% ZERO-PCH C++ class recovery for ALL 80 polymorphic Boost
// shared_ptr control-block classes (80 sub-vtables, 480 virtual slots, 0 VTTs).
//
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86 ELF),
//               wave32de_33_vdb_boost_mapper, wave30_game_tu20_mapper, and
//               wave33_30bc_slot_binding_audit.
//
// Key invariants:
//   1. Atomic zero-PCH independence: BoostSpCountedTypes.h does NOT include
//      BoostCoreAndAsioTypes.h or sibling *LegacyDecls.h headers, allowing
//      --only 33A, --only 33B, or --only all landing cleanly.
//   2. Exact inline storage sizes in sp_ms_deleter<T> via g4_sp_ms_storage_size<T>
//      preserve 100% exact x86 sizeof/dsize/alignof even for legacy ::Self types
//      and GNU 4-byte std::string before Wave 27 / Phase 3 land.
//   3. All 16 sp_counted_impl_pda classes override destroy() (5 via RDI_MANUAL
//      g4_sp_counted_pda_32..36_destroy_ext, 11 via exact pool_allocator destroy).
//   4. All 14 RDI_MANUAL_SP_PLUS16 get_untyped_deleter() slots return (uint8_t*)this + 16.
//   5. All 13 legacy explicit specializations from BoostSpCountedLegacyDecls.h are
//      converted in-place to real : public sp_counted_base classes with zero churn.

#include "Core/Utils/DecompTypes.h"

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

namespace boost {

template <typename T0>
struct checked_array_deleter {};

template <typename T0, typename T1, typename T2, unsigned long long N3, unsigned long long N4>
struct pool_allocator {};

namespace detail {

template <typename T0>
struct thread_data;

struct sp_typeinfo {};

// [33A-1] boost::detail::sp_counted_base (0x2059ec0, 32 B _ZTV, 6 slots, 3 pure, sizeof=12)
class sp_counted_base {
public:
    virtual ~sp_counted_base();                             // [0..1] out-of-line = default
    virtual void dispose() = 0;                             // [2] pure
    virtual void destroy();                                 // [3] 0x774100 (delete this)
    virtual void *get_deleter(const struct sp_typeinfo &ti) = 0;   // [4] pure
    virtual void *get_untyped_deleter() = 0;                // [5] pure

    int32_t use_count_;  // +0x04
    int32_t weak_count_; // +0x08 -> sizeof == 12
};

// Trait giving exact x86 sizeof(T) for inline sp_ms_deleter<T> storage.
template <typename T>
struct g4_sp_ms_storage_size {
    static constexpr size_t value = sizeof(T);
};

// Exact x86 storage sizes for GNU std::string and PCH-namespace ::Self types
template <> struct g4_sp_ms_storage_size<std::string> { static constexpr size_t value = 4; };
template <> struct g4_sp_ms_storage_size<chatv2::Core::ChatLibEngine::Self> { static constexpr size_t value = 252; };
template <> struct g4_sp_ms_storage_size<chatv2::Core::ArionChannel::Self> { static constexpr size_t value = 948; };
template <> struct g4_sp_ms_storage_size<chatv2::Responses::ClientResponse::Self> { static constexpr size_t value = 36; };
template <> struct g4_sp_ms_storage_size<chatv2::Connectivity::HTTPRequest::Self> { static constexpr size_t value = 220; };
template <> struct g4_sp_ms_storage_size<chatv2::Connectivity::HTTPParameter::Self> { static constexpr size_t value = 8; };
template <> struct g4_sp_ms_storage_size<chatv2::Connectivity::HTTPHeaderOptions::Self> { static constexpr size_t value = 192; };
template <> struct g4_sp_ms_storage_size<chatv2::Connectivity::HTTPResponse::Self> { static constexpr size_t value = 16; };
template <> struct g4_sp_ms_storage_size<gaia::CrmFatigueGroup::Self> { static constexpr size_t value = 64; };
template <> struct g4_sp_ms_storage_size<glotv3::AsyncHTTPClient::Self> { static constexpr size_t value = 200; };
template <> struct g4_sp_ms_storage_size<glotv3::EventList::Self> { static constexpr size_t value = 168; };
template <> struct g4_sp_ms_storage_size<glotv3::DNSClient::Self> { static constexpr size_t value = 24; };
template <> struct g4_sp_ms_storage_size<glotv3::EventParams> { static constexpr size_t value = 44; };
template <> struct g4_sp_ms_storage_size<glotv3::TCPServer::Self> { static constexpr size_t value = 60; };
template <> struct g4_sp_ms_storage_size<glotv3::TCPConnection::Self> { static constexpr size_t value = 32; };

template <typename T>
struct sp_ms_deleter {
    bool initialized_;                                            // +0x00 (+16 in sp_counted_impl_pd/pda)
    alignas(4) uint8_t storage_[g4_sp_ms_storage_size<T>::value]; // +0x04 (+20 in sp_counted_impl_pd/pda)
};

// [33A-1] Primary boost::detail::sp_counted_impl_p<X> (32 B _ZTV, 6 slots, sizeof=16)
template <typename X>
struct sp_counted_impl_p : public sp_counted_base {
    typedef sp_counted_impl_p Self;

    ~sp_counted_impl_p() override = default;
    void dispose() override;
    void *get_deleter(const struct sp_typeinfo &ti) override;
    void *get_untyped_deleter() override;

    X *px_; // +0x0c -> sizeof == 16

    static void *get_untyped_deleter(void *p) { return static_cast<uint8_t *>(p) + 16; }
    static void dispose(void *) {}
    static void destroy(void *) {}
    static void Destroy(void *) {}
};

// [33A-2] Primary boost::detail::sp_counted_impl_pd<P, D> (32 B _ZTV, 6 slots)
template <typename P, typename D>
struct sp_counted_impl_pd : public sp_counted_base {
    typedef sp_counted_impl_pd Self;

    ~sp_counted_impl_pd() override;
    void dispose() override;
    void *get_deleter(const struct sp_typeinfo &ti) override;
    void *get_untyped_deleter() override;

    P ptr; // +0x0c
    D del; // +0x10

    static void *get_untyped_deleter(void *p) { return static_cast<uint8_t *>(p) + 16; }
    static void dispose(void *) {}
    static void destroy(void *) {}
    static void Destroy(void *) {}
};

// [33A-3] Primary boost::detail::sp_counted_impl_pda<P, D, A> (32 B _ZTV, 6 slots)
template <typename P, typename D, typename A>
struct sp_counted_impl_pda : public sp_counted_base {
    typedef sp_counted_impl_pda Self;

    ~sp_counted_impl_pda() override;
    void dispose() override;
    void destroy() override;
    void *get_deleter(const struct sp_typeinfo &ti) override;
    void *get_untyped_deleter() override;

    P p_; // +0x0c
    D d_; // +0x10
    A a_; // +0x10 + sizeof(D)

    static char *get_untyped_deleter(void *p) { return reinterpret_cast<char *>(p) + 16; }
    static void dispose(void *) {}
    static void destroy(void *) {}
    static void Destroy(void *) {}
};

// ============================================================================
// 13 in-place explicit specializations migrated from BoostSpCountedLegacyDecls.h
// (real : public sp_counted_base classes retaining non-conflicting legacy statics)
// ============================================================================

template <>
struct sp_counted_impl_pd<glotv3::TCPConnection::Self *, sp_ms_deleter<glotv3::TCPConnection::Self>>
    : public sp_counted_base {
    typedef sp_counted_impl_pd Self;

    ~sp_counted_impl_pd() override;
    void dispose() override;
    void *get_deleter(const struct sp_typeinfo &ti) override;
    void *get_untyped_deleter() override;

    glotv3::TCPConnection::Self *ptr;                // +0x0c
    sp_ms_deleter<glotv3::TCPConnection::Self> del;  // +0x10 (36 B -> sizeof == 52)

    static int get_deleter(int a1, void *a2);
    static char *get_untyped_deleter(Self *self);
    static void Destroy(Self *self);
    static volatile int32_t *dispose(Self *self);
    static void Destroy_ea137c540(Self *self);
    template <typename... A> static inline int Construct(A...) { return 0; }
};

template <>
struct sp_counted_impl_p<boost::random::lagged_fibonacci_01_engine<double, 48, 44497, 21034>>
    : public sp_counted_base {
    typedef sp_counted_impl_p Self;

    ~sp_counted_impl_p() override;
    void dispose() override;
    void *get_deleter(const struct sp_typeinfo &ti) override;
    void *get_untyped_deleter() override;

    boost::random::lagged_fibonacci_01_engine<double, 48, 44497u, 21034u> *px_; // +0x0c -> sizeof == 16

    static void Destroy(Self *self);
    static void Destroy_ea14a92b0(Self *self);
    static int get_deleter();
    static void dispose(void **self);
    template <typename... A> static inline int Construct(A...) { return 0; }
};

template <>
struct sp_counted_impl_pd<gaia::CrmFatigueGroup::Self *, sp_ms_deleter<gaia::CrmFatigueGroup::Self>>
    : public sp_counted_base {
    typedef sp_counted_impl_pd Self;

    ~sp_counted_impl_pd() override;
    void dispose() override;
    void *get_deleter(const struct sp_typeinfo &ti) override;
    void *get_untyped_deleter() override;

    gaia::CrmFatigueGroup::Self *ptr;                // +0x0c
    sp_ms_deleter<gaia::CrmFatigueGroup::Self> del;  // +0x10 (68 B -> sizeof == 84)

    static void Destroy(Self *self);
    static void Destroy_ea14ea760(Self *self);
    static int get_deleter(int a1, void *a2);
    static char *get_untyped_deleter(Self *self);
    static void dispose(Self *self);
    template <typename... A> static inline int Construct(A...) { return 0; }
};

template <>
struct sp_counted_impl_pd<std::string *, sp_ms_deleter<std::string>>
    : public sp_counted_base {
    typedef sp_counted_impl_pd Self;

    ~sp_counted_impl_pd() override;
    void dispose() override;
    void *get_deleter(const struct sp_typeinfo &ti) override;
    void *get_untyped_deleter() override;

    std::string *ptr;                // +0x0c
    sp_ms_deleter<std::string> del;  // +0x10 (8 B -> sizeof == 24)

    static void Destroy(Self *self);
    static void Destroy_ea14ea4e0(Self *self);
    static int get_deleter(int a1, void *a2);
    static char *get_untyped_deleter(Self *self);
    static int dispose(Self *self);
    template <typename... A> static inline int Construct(A...) { return 0; }
};

template <>
struct sp_counted_impl_p<boost::detail::thread_data<boost::_bi::bind_t<unsigned int, boost::_mfi::mf0<unsigned int, boost::asio::io_service>, boost::_bi::list1<boost::_bi::value<boost::asio::io_service *>>>>>
    : public sp_counted_base {
    typedef sp_counted_impl_p Self;

    ~sp_counted_impl_p() override;
    void dispose() override;
    void *get_deleter(const struct sp_typeinfo &ti) override;
    void *get_untyped_deleter() override;

    boost::detail::thread_data<boost::_bi::bind_t<unsigned int, boost::_mfi::mf0<unsigned int, boost::asio::io_service>, boost::_bi::list1<boost::_bi::value<boost::asio::io_service *>>>> *px_; // +0x0c -> sizeof == 16

    static int dispose(Self *self);
    static int get_deleter();
    static void Destroy(Self *self);
    static void Destroy_ea12420e0(Self *self);
};

template <>
struct sp_counted_impl_p<std::vector<boost::asio::ip::basic_resolver_entry<boost::asio::ip::tcp>>>
    : public sp_counted_base {
    typedef sp_counted_impl_p Self;

    ~sp_counted_impl_p() override;
    void dispose() override;
    void *get_deleter(const struct sp_typeinfo &ti) override;
    void *get_untyped_deleter() override;

    std::vector<boost::asio::ip::basic_resolver_entry<boost::asio::ip::tcp>> *px_; // +0x0c -> sizeof == 16

    static int get_deleter();
    static void Destroy(Self *self);
    static void Destroy_ea1263240(Self *self);
    static void dispose(Self *self);
};

template <>
struct sp_counted_impl_pd<chatv2::Connectivity::HTTPHeaderOptions::Self *, sp_ms_deleter<chatv2::Connectivity::HTTPHeaderOptions::Self>>
    : public sp_counted_base {
    typedef sp_counted_impl_pd Self;

    ~sp_counted_impl_pd() override;
    void dispose() override;
    void *get_deleter(const struct sp_typeinfo &ti) override;
    void *get_untyped_deleter() override;

    chatv2::Connectivity::HTTPHeaderOptions::Self *ptr;                // +0x0c
    sp_ms_deleter<chatv2::Connectivity::HTTPHeaderOptions::Self> del;  // +0x10 (196 B -> sizeof == 212)

    static char *get_untyped_deleter(Self *self);
    static int get_deleter(int a1, void *a2);
    static void Destroy(Self *self);
    static void Destroy_ea1259910(Self *self);
    static void dispose(Self *self);
};

template <>
struct sp_counted_impl_pd<chatv2::Connectivity::HTTPParameter::Self *, sp_ms_deleter<chatv2::Connectivity::HTTPParameter::Self>>
    : public sp_counted_base {
    typedef sp_counted_impl_pd Self;

    ~sp_counted_impl_pd() override;
    void dispose() override;
    void *get_deleter(const struct sp_typeinfo &ti) override;
    void *get_untyped_deleter() override;

    chatv2::Connectivity::HTTPParameter::Self *ptr;                // +0x0c
    sp_ms_deleter<chatv2::Connectivity::HTTPParameter::Self> del;  // +0x10 (12 B -> sizeof == 28)

    static char *get_untyped_deleter(Self *self);
    static int get_deleter(int a1, void *a2);
    static void Destroy(Self *self);
    static void Destroy_ea1248ad0(Self *self);
    static void dispose(Self *self);
};

template <>
struct sp_counted_impl_pd<chatv2::Connectivity::HTTPRequest::Self *, sp_ms_deleter<chatv2::Connectivity::HTTPRequest::Self>>
    : public sp_counted_base {
    typedef sp_counted_impl_pd Self;

    ~sp_counted_impl_pd() override;
    void dispose() override;
    void *get_deleter(const struct sp_typeinfo &ti) override;
    void *get_untyped_deleter() override;

    chatv2::Connectivity::HTTPRequest::Self *ptr;                // +0x0c
    sp_ms_deleter<chatv2::Connectivity::HTTPRequest::Self> del;  // +0x10 (224 B -> sizeof == 240)

    static char *get_untyped_deleter(Self *self);
    static int get_deleter(int a1, void *a2);
    static void Destroy(Self *self);
    static void Destroy_ea1247430(Self *self);
    static void dispose(Self *self);
};

template <>
struct sp_counted_impl_pd<chatv2::Connectivity::HTTPResponse::Self *, sp_ms_deleter<chatv2::Connectivity::HTTPResponse::Self>>
    : public sp_counted_base {
    typedef sp_counted_impl_pd Self;

    ~sp_counted_impl_pd() override;
    void dispose() override;
    void *get_deleter(const struct sp_typeinfo &ti) override;
    void *get_untyped_deleter() override;

    chatv2::Connectivity::HTTPResponse::Self *ptr;                // +0x0c
    sp_ms_deleter<chatv2::Connectivity::HTTPResponse::Self> del;  // +0x10 (20 B -> sizeof == 36)

    static char *get_untyped_deleter(Self *self);
    static int get_deleter(int a1, void *a2);
    static void Destroy(Self *self);
    static void Destroy_ea1277f40(Self *self);
    static void dispose(Self *self);
};

template <>
struct sp_counted_impl_pd<chatv2::Core::ArionChannel::Self *, sp_ms_deleter<chatv2::Core::ArionChannel::Self>>
    : public sp_counted_base {
    typedef sp_counted_impl_pd Self;

    ~sp_counted_impl_pd() override;
    void dispose() override;
    void *get_deleter(const struct sp_typeinfo &ti) override;
    void *get_untyped_deleter() override;

    chatv2::Core::ArionChannel::Self *ptr;                // +0x0c
    sp_ms_deleter<chatv2::Core::ArionChannel::Self> del;  // +0x10 (952 B -> sizeof == 968)

    static char *get_untyped_deleter(Self *self);
    static int get_deleter(int a1, void *a2);
    static void Destroy(Self *self);
    static void Destroy_ea12428c0(Self *self);
    static void dispose(Self *self);
};

template <>
struct sp_counted_impl_pd<chatv2::Responses::ClientResponse::Self *, sp_ms_deleter<chatv2::Responses::ClientResponse::Self>>
    : public sp_counted_base {
    typedef sp_counted_impl_pd Self;

    ~sp_counted_impl_pd() override;
    void dispose() override;
    void *get_deleter(const struct sp_typeinfo &ti) override;
    void *get_untyped_deleter() override;

    chatv2::Responses::ClientResponse::Self *ptr;                // +0x0c
    sp_ms_deleter<chatv2::Responses::ClientResponse::Self> del;  // +0x10 (40 B -> sizeof == 56)

    static char *get_untyped_deleter(Self *self);
    static int get_deleter(int a1, void *a2);
    static void Destroy(Self *self);
    static void Destroy_ea1242930(Self *self);
    static void dispose(Self *self);
};

template <>
struct sp_counted_impl_pd<void *, boost::asio::detail::socket_ops::noop_deleter>
    : public sp_counted_base {
    typedef sp_counted_impl_pd Self;

    ~sp_counted_impl_pd() override;
    void dispose() override;
    void *get_deleter(const struct sp_typeinfo &ti) override;
    void *get_untyped_deleter() override;

    void *ptr;                        // +0x0c
    uint8_t m_noopDeleterPlaceholder; // +0x10 (1 B empty deleter -> dsize == 17, sizeof == 20)

    static char *get_untyped_deleter(Self *self);
    static int get_deleter(int a1, int *a2);
    static void Destroy(Self *self);
    static void Destroy_ea1263210(Self *self);
};

// ============================================================================
// 8 Wave 30D-6 CrossWave Boost -fno-rtti sp_counted_impl_p / sp_counted_impl_pd
// (TU15 x5, TU16 x1, TU19 x2; 32 B _ZTV, 6 slots each)
// ============================================================================

class sp_counted_impl_p_TU15A : public sp_counted_base {
public:
    ~sp_counted_impl_p_TU15A() override;
    void dispose() override;
    void *get_deleter(const struct sp_typeinfo &ti) override;
    void *get_untyped_deleter() override;
    void *px_; // +0x0c -> sizeof == 16
};

class sp_counted_impl_p_TU15B : public sp_counted_base {
public:
    ~sp_counted_impl_p_TU15B() override;
    void dispose() override;
    void *get_deleter(const struct sp_typeinfo &ti) override;
    void *get_untyped_deleter() override;
    void *px_; // +0x0c -> sizeof == 16
};

class sp_counted_impl_p_TU15C : public sp_counted_base {
public:
    ~sp_counted_impl_p_TU15C() override;
    void dispose() override;
    void *get_deleter(const struct sp_typeinfo &ti) override;
    void *get_untyped_deleter() override;
    void *px_; // +0x0c -> sizeof == 16
};

class sp_counted_impl_p_TU15D : public sp_counted_base {
public:
    ~sp_counted_impl_p_TU15D() override;
    void dispose() override;
    void *get_deleter(const struct sp_typeinfo &ti) override;
    void *get_untyped_deleter() override;
    void *px_; // +0x0c -> sizeof == 16
};

class sp_counted_impl_p_TU15E : public sp_counted_base {
public:
    ~sp_counted_impl_p_TU15E() override;
    void dispose() override;
    void *get_deleter(const struct sp_typeinfo &ti) override;
    void *get_untyped_deleter() override;
    void *px_; // +0x0c -> sizeof == 16
};

// [30D-6] 0x20668c0 (TU16 make_shared control block, sizeof=96, dsize=96)
class sp_counted_impl_pd_make_shared_TU16 : public sp_counted_base {
public:
    ~sp_counted_impl_pd_make_shared_TU16() override;
    void dispose() override;
    void *get_deleter(const struct sp_typeinfo &ti) override;
    void *get_untyped_deleter() override;
    void *ptr_;                      // +0x0c
    bool initialized_;               // +0x10 (+3 pad)
    alignas(4) uint8_t storage_[76]; // +0x14..+0x5f -> sizeof == 96
};

// [30D-6] 0x206a640 (TU19 sp_counted_impl_p<basic_altstringbuf<char>>, sizeof=16, dsize=16)
class sp_counted_impl_p_altstringbuf : public sp_counted_base {
public:
    ~sp_counted_impl_p_altstringbuf() override;
    void dispose() override;
    void *get_deleter(const struct sp_typeinfo &ti) override;
    void *get_untyped_deleter() override;
    void *px_; // +0x0c -> sizeof == 16
};

// [30D-6] 0x206a700 (TU19 sp_counted_impl_pd<basic_altstringbuf<char>*, No_Op>, sizeof=20, dsize=20)
class sp_counted_impl_pd_nop_TU19 : public sp_counted_base {
public:
    ~sp_counted_impl_pd_nop_TU19() override;
    void dispose() override;
    void *get_deleter(const struct sp_typeinfo &ti) override;
    void *get_untyped_deleter() override;
    void *ptr_;         // +0x0c
    uint32_t m_deleter; // +0x10 -> sizeof == 20
};

} // namespace detail
} // namespace boost
