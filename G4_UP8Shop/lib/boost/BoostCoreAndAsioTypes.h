#pragma once

// Phase 2 Wave 33B (+ Wave 30D-6 boost::io::basic_oaltstringstream<char>):
// Complete 100% ZERO-PCH C++ class recovery for ALL 64 polymorphic Boost core,
// system, exception, thread, asio, date_time, and io classes (85 sub-vtables,
// 343 virtual slots, 7 VTTs: 6 clone_impl diamonds + basic_oaltstringstream<char>).
//
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86 ELF),
//               wave32de_33_vdb_boost_mapper, wave30_game_tu20_mapper, and
//               wave33_30bc_slot_binding_audit.
//
// Key ARM32 ABI & double-free prevention invariants:
//   1. GNU libstdc++ ABI emulation bases (g4_gnu::G4GnuRuntimeError, G4GnuLogicError,
//      G4GnuOutOfRange, G4GnuInvalidArgument, G4GnuBadAlloc, G4GnuBadException,
//      G4GnuLocaleFacet, G4GnuBasicStreambufChar, G4GnuBasicIosChar,
//      G4GnuBasicOstreamChar) match x86 libgnustl_static layouts & destructors;
//      we NEVER inherit NDK libc++ std::basic_ostream/basic_ios/basic_streambuf/runtime_error.
//   2. Derived-only destructors on system_error, basic_streambuf, basic_altstringbuf,
//      time_facet, basic_oaltstringstream<char> avoid base-chaining double-frees.
//   3. boost::exception declares pure virtual ~exception() noexcept = 0 with out-of-line
//      D2 releasing data_@+4 (matching x86 0x18f8cb0).
//   4. All 6 clone_impl<T> VTT diamonds + all 23 identical-to-base Wave 33B classes use = default.
//   5. SRET return wrappers (G4GnuStringSret, error_condition, G4GnuStreampos,
//      G4GnuOstreambufIterator) are non-trivial so ARM32 AAPCS passes hidden sret* in r0.
//   6. Zero edits to DecompForwardDecls.h or DecompTypes.h (100% ZERO-PCH).

#include "Core/Utils/DecompTypes.h"

#include <cstddef>
#include <cstdint>
#include <exception>
#include <memory>
#include <stdexcept>
#include <type_traits>

namespace boost {
namespace g4_gnu {

// 4-byte GNU libstdc++ COW std::string storage (member field layout).
struct G4GnuString {
    void *m_p;
};
static_assert(sizeof(G4GnuString) == 4 && alignof(G4GnuString) == 4, "GNU std::string == 4 B");

// Non-trivial 4-byte GNU std::string SRET wrapper (ARM32 AAPCS passes hidden sret* in r0).
struct G4GnuStringSret {
    void *m_p;
    G4GnuStringSret() : m_p(nullptr) {}
    G4GnuStringSret(const G4GnuStringSret &o) : m_p(o.m_p) {}
};
static_assert(sizeof(G4GnuStringSret) == 4 && alignof(G4GnuStringSret) == 4, "G4GnuStringSret == 4 B");

// Non-trivial 12-byte GNU std::fpos<mbstate_t> (split int64_t to preserve alignof == 4 on ARM32).
struct G4GnuStreampos {
    int32_t m_offLo;
    int32_t m_offHi;
    int32_t m_state;
    G4GnuStreampos() : m_offLo(-1), m_offHi(-1), m_state(0) {}
    G4GnuStreampos(const G4GnuStreampos &o)
        : m_offLo(o.m_offLo), m_offHi(o.m_offHi), m_state(o.m_state) {}
};
static_assert(sizeof(G4GnuStreampos) == 12 && alignof(G4GnuStreampos) == 4, "G4GnuStreampos == 12 B");

// Non-trivial 8-byte GNU std::ostreambuf_iterator<char> SRET wrapper.
struct G4GnuOstreambufIterator {
    void *m_sbuf;
    uint32_t m_failed;
    G4GnuOstreambufIterator() : m_sbuf(nullptr), m_failed(0) {}
    G4GnuOstreambufIterator(const G4GnuOstreambufIterator &o)
        : m_sbuf(o.m_sbuf), m_failed(o.m_failed) {}
};
static_assert(sizeof(G4GnuOstreambufIterator) == 8 && alignof(G4GnuOstreambufIterator) == 4,
              "G4GnuOstreambufIterator == 8 B");

// GNU std::exception mirror (4 B, 3 slots: D1, D0, what).
class G4GnuException {
public:
    virtual ~G4GnuException() noexcept;
    virtual const char *what() const noexcept;
};

// GNU std::bad_alloc mirror (4 B, 3 slots; what() -> g4_std::bad_alloc::what 0x1950670).
class G4GnuBadAlloc : public G4GnuException {
public:
    ~G4GnuBadAlloc() noexcept override = default;
    const char *what() const noexcept override;
};

// GNU std::bad_exception mirror (4 B, 3 slots; what() -> g4r_1951420).
class G4GnuBadException : public G4GnuException {
public:
    ~G4GnuBadException() noexcept override = default;
    const char *what() const noexcept override;
};

// GNU std::runtime_error mirror (8 B, 3 slots; D2 calls sub_1903D80, what() -> sub_1903D70).
class G4GnuRuntimeError : public G4GnuException {
public:
    ~G4GnuRuntimeError() noexcept override;
    const char *what() const noexcept override;
    G4GnuString m_msg; // +0x04
};

// GNU std::logic_error mirror (8 B, 3 slots; D2 calls sub_1903F50, what() -> sub_1903D60).
class G4GnuLogicError : public G4GnuException {
public:
    ~G4GnuLogicError() noexcept override;
    const char *what() const noexcept override;
    G4GnuString m_msg; // +0x04
};

// GNU std::invalid_argument & std::out_of_range mirrors (8 B, = default).
class G4GnuInvalidArgument : public G4GnuLogicError {
public:
    ~G4GnuInvalidArgument() noexcept override = default;
};

class G4GnuOutOfRange : public G4GnuLogicError {
public:
    ~G4GnuOutOfRange() noexcept override = default;
};

// GNU std::locale::facet mirror (8 B, 2 slots; x86 D2 0x1901990 is vptr-only -> = default).
class G4GnuLocaleFacet {
public:
    virtual ~G4GnuLocaleFacet() = default;
    int32_t m_refcount; // +0x04
};

// GNU std::basic_streambuf<char> mirror (32 B, 14 slots; D2 calls sub_1902180(this + 28)).
class G4GnuBasicStreambufChar {
public:
    virtual ~G4GnuBasicStreambufChar();                                   // [0..1] calls sub_1902180(this+28)
    virtual void imbue(const void *loc);                                  // [2]  0x19365c0
    virtual G4GnuBasicStreambufChar *setbuf(char *s, int32_t n);          // [3]  0x19365d0
    virtual G4GnuStreampos seekoff(int64_t off, int way, int mode);       // [4]  0x19365e0
    virtual G4GnuStreampos seekpos(int64_t off, int state, int mode);     // [5]  0x1936600
    virtual int sync();                                                   // [6]  0x1936620
    virtual int32_t showmanyc();                                          // [7]  0x1936630
    virtual int32_t xsgetn(char *dest, int32_t n);                        // [8]  0x1936980
    virtual int underflow();                                              // [9]  returns -1
    virtual int uflow();                                                  // [10] 0x1936650
    virtual int pbackfail(int c);                                         // [11] 0x1936680
    virtual int32_t xsputn(const char *src, int32_t n);                   // [12] 0x19368f0
    virtual int overflow(int c);                                          // [13] returns -1

    char *m_inBeg;      // +0x04
    char *m_inCur;      // +0x08
    char *m_inEnd;      // +0x0c
    char *m_outBeg;     // +0x10
    char *m_outCur;     // +0x14
    char *m_outEnd;     // +0x18
    void *m_bufLocale;  // +0x1c (GNU std::locale::_M_impl)
};

// GNU std::basic_ios<char> mirror (132 B = 0x84, 2 slots; D2 calls sub_1900B90(this)).
class G4GnuBasicIosChar {
public:
    virtual ~G4GnuBasicIosChar(); // [0..1] calls sub_1900B90(this)
    uint8_t m_iosData[128];       // +0x04..+0x83 (_M_word@+0x68, _M_ios_locale@+0x6c)
};

// GNU std::basic_ostream<char> mirror (virtual base G4GnuBasicIosChar; empty dtor).
class G4GnuBasicOstreamChar : public virtual G4GnuBasicIosChar {
public:
    ~G4GnuBasicOstreamChar() override = default;
};

// Traits mapping NDK std::exception subclasses to GNU ABI base mirrors for error_info_injector<T>.
template <typename T>
struct G4GnuExceptionBase {
    using type = T;
};
template <>
struct G4GnuExceptionBase<std::runtime_error> {
    using type = G4GnuRuntimeError;
};
template <>
struct G4GnuExceptionBase<std::invalid_argument> {
    using type = G4GnuInvalidArgument;
};
template <>
struct G4GnuExceptionBase<std::out_of_range> {
    using type = G4GnuOutOfRange;
};

} // namespace g4_gnu

// ============================================================================
// Slice 33B-1: boost::system & boost::asio::error::detail (8 classes)
// ============================================================================

namespace system {

class error_category;

// Non-trivial 8-byte error_condition (ARM32 AAPCS passes hidden sret* in r0).
struct error_condition {
    int32_t m_val;
    const error_category *m_cat;
    error_condition() : m_val(0), m_cat(nullptr) {}
    error_condition(const error_condition &o) : m_val(o.m_val), m_cat(o.m_cat) {}
};
static_assert(sizeof(error_condition) == 8 && alignof(error_condition) == 4, "error_condition == 8 B");

// [33B-1] boost::system::error_category (0x20492a0, 36 B _ZTV, 7 slots, 2 pure, sizeof=4) [anon x86]
class error_category {
public:
    virtual ~error_category() = default;                                       // [0..1] 0x541940 / 0x541fa0
    virtual const char *name() const = 0;                                      // [2] pure
    virtual g4_gnu::G4GnuStringSret message(int ev) const = 0;                 // [3] pure (SRET)
    virtual error_condition default_error_condition(int ev) const;             // [4] 0x541960 (SRET)
    virtual bool equivalent(int code, const error_condition &cond) const;      // [5] 0x541980
    virtual bool equivalent(const void *code, int cond) const;                 // [6] 0x5419f0
};

// [33B-1] boost::system::system_error (0x2048420, 20 B _ZTV, 3 slots, sizeof=20)
class system_error : public g4_gnu::G4GnuRuntimeError {
public:
    struct Self { uint8_t opaque[256]; };

    // Derived-only cleanup: destroys m_what@+16; base ~G4GnuRuntimeError calls sub_1903D80.
    ~system_error() noexcept override;                                         // [0..1] 0x542030 / 0x542b90
    const char *what() const noexcept override;                                // [2]    0x542f10

    int32_t m_errVal;               // +0x08 (boost::system::error_code val)
    const error_category *m_errCat; // +0x0c (boost::system::error_code cat)
    g4_gnu::G4GnuString m_what;     // +0x10 (GNU COW std::string)

    // Legacy static methods & shims migrated verbatim from BoostAsioCoreLegacyDecls.h
    static int what(boost::system::system_error::Self *self);
    static uint32_t *Construct(uint32_t *a1, int a2, int a3, char *a4);
    static Self *Construct(Self *self, const Self *a2);
    template <typename... A>
    static inline int Construct(A...) { return 0; }
    template <typename A1, typename A2>
    static inline int what(A1 a1, A2) {
        return boost::system::system_error::what(g4_arg_cast<boost::system::system_error::Self *>(a1));
    }
};

} // namespace system

namespace asio {
namespace error {
namespace detail {

// [33B-1] boost::asio::error::detail::ssl_category (0x20920e0, 36 B _ZTV, 7 slots, sizeof=4)
class ssl_category : public boost::system::error_category {
public:
    struct Self { uint8_t opaque[256]; };

    ~ssl_category() override = default;                                        // [0..1] 0x122c350 / 0x122c4a0
    const char *name() const override;                                         // [2]    0x122c330
    g4_gnu::G4GnuStringSret message(int ev) const override;                    // [3]    0x122c570 (SRET)

    // Legacy static methods & shims migrated from BoostAsioCoreLegacyDecls.h
    // legacy_name preserves exact RDI symbol _ZN5boost4asio5error6detail12ssl_category4nameEv.
    static const char *legacy_name() __asm__("_ZN5boost4asio5error6detail12ssl_category4nameEv");
    static void Destroy(boost::asio::error::detail::ssl_category::Self *self);
    static void Destroy_ea122c4a0(boost::asio::error::detail::ssl_category::Self *self);
    static boost::asio::error::detail::ssl_category::Self *message(
        boost::asio::error::detail::ssl_category::Self *self, int a2, int a3);
    template <typename A1>
    static inline boost::asio::error::detail::ssl_category::Self *message(A1 a1) {
        return boost::asio::error::detail::ssl_category::message(
            g4_arg_cast<boost::asio::error::detail::ssl_category::Self *>(a1),
            g4_arg_cast<int>(0), g4_arg_cast<int>(0));
    }
    template <typename A1>
    static inline const char *name(A1) {
        return boost::asio::error::detail::ssl_category::legacy_name();
    }
};

// [33B-1] boost::asio::error::detail::netdb_category (0x20492e0, 36 B _ZTV, 7 slots, sizeof=4) [anon x86]
class netdb_category : public boost::system::error_category {
public:
    ~netdb_category() override = default;                                      // [0..1] 0x541a80 / 0x541f10
    const char *name() const override;                                         // [2]    0x541a60
    g4_gnu::G4GnuStringSret message(int ev) const override;                    // [3]    0x542360 (SRET)
};

// [33B-1] boost::asio::error::detail::addrinfo_category (0x2049320, 36 B _ZTV, 7 slots, sizeof=4) [anon x86]
class addrinfo_category : public boost::system::error_category {
public:
    ~addrinfo_category() override = default;                                   // [0..1] 0x541ac0 / 0x541f40
    const char *name() const override;                                         // [2]    0x541aa0
    g4_gnu::G4GnuStringSret message(int ev) const override;                    // [3]    0x5422c0 (SRET)
};

// [33B-1] boost::asio::error::detail::misc_category (0x2049360, 36 B _ZTV, 7 slots, sizeof=4) [anon x86]
class misc_category : public boost::system::error_category {
public:
    ~misc_category() override = default;                                       // [0..1] 0x541b00 / 0x541f70
    const char *name() const override;                                         // [2]    0x541ae0
    g4_gnu::G4GnuStringSret message(int ev) const override;                    // [3]    0x5421d0 (SRET)
};

} // namespace detail
} // namespace error
} // namespace asio

// ============================================================================
// Slice 33B-2: boost::exception, thread/gregorian exceptions, clone_impl VTTs (26 classes)
// ============================================================================

// [33B-2] boost::exception (0x2093800, 16 B _ZTV, 2 pure slots, sizeof=20)
class exception {
public:
    typedef exception Self;

    exception()
        : m_data(nullptr), m_throwFunction(nullptr), m_throwFile(nullptr), m_throwLine(-1) {}
    virtual ~exception() noexcept = 0; // [0..1] pure; out-of-line D2 releases m_data@+4 (0x18f8cb0)

    void       *m_data;          // +0x04 (error_info_container*)
    const char *m_throwFunction; // +0x08
    const char *m_throwFile;     // +0x0c
    int32_t     m_throwLine;     // +0x10
};

// [33B-2] boost::thread_exception (0x2049548, 20 B _ZTV, 3 slots, sizeof=20)
class thread_exception : public system::system_error {
public:
    ~thread_exception() noexcept override; // [0..1] 0x59cbd0 / 0x59ccc0
};

// [33B-2] boost::lock_error (0x20495d8, 20 B _ZTV, 3 slots, sizeof=20)
class lock_error : public thread_exception {
public:
    struct Self { uint8_t opaque[64]; };

    ~lock_error() noexcept override; // [0..1] 0x59cc20 / 0x59cd10

    static int (**Construct(int a1, int a2, boost::lock_error::Self *self, int a4, char *a5))(std::exception *);
    template <typename... A>
    static inline void Construct(A... a) { g4_recovered_call<void, 3>(&g4r_134e340, a...); }
    template <typename... A>
    static inline void Destroy(A...) {}
};

// [33B-2] boost::thread_resource_error (0x2049560, 20 B _ZTV, 3 slots, sizeof=20)
class thread_resource_error : public thread_exception {
public:
    struct Self { uint8_t opaque[64]; };

    ~thread_resource_error() noexcept override; // [0..1] 0x59cc70 / 0x59cd60

    static int (**Construct(thread_resource_error *self, int a2, char *a3))(std::exception *);
    template <typename... A>
    static inline void Construct(A... a) { g4_recovered_call<void, 3>(&g4r_1242fc0, a...); }
    template <typename... A>
    static inline void Destroy(A...) {}
};

// [33B-2] boost::condition_error (0x2093d10, 20 B _ZTV, 3 slots, sizeof=20)
class condition_error : public system::system_error {
public:
    struct Self { uint8_t opaque[256]; };

    ~condition_error() noexcept override; // [0..1] 0x134d080 / 0x134d0d0

    template <typename... A>
    static inline Self *Construct(A...) { return nullptr; }
    static void Destroy(Self *self);
    static void DestroyDeleting(boost::condition_error::Self *self);
    template <typename... A>
    static inline void Destroy(A...) {}
    template <typename A1, typename A2>
    static inline void DestroyDeleting(A1 a1, A2) {
        boost::condition_error::DestroyDeleting(g4_arg_cast<boost::condition_error::Self *>(a1));
    }
    template <typename A1, typename A2, typename A3>
    static inline void DestroyDeleting(A1 a1, A2, A3) {
        boost::condition_error::DestroyDeleting(g4_arg_cast<boost::condition_error::Self *>(a1));
    }
    template <typename A1, typename A2, typename A3, typename A4>
    static inline void DestroyDeleting(A1 a1, A2, A3, A4) {
        boost::condition_error::DestroyDeleting(g4_arg_cast<boost::condition_error::Self *>(a1));
    }
};

// [33B-2] boost::bad_function_call (0x20495a0, 20 B _ZTV, 3 slots, sizeof=8) [anon x86]
class bad_function_call : public g4_gnu::G4GnuRuntimeError {
public:
    ~bad_function_call() noexcept override;
};

namespace gregorian {

class bad_day_of_month : public g4_gnu::G4GnuOutOfRange {
public:
    ~bad_day_of_month() noexcept override;
};
class bad_month : public g4_gnu::G4GnuOutOfRange {
public:
    ~bad_month() noexcept override;
};
class bad_year : public g4_gnu::G4GnuOutOfRange {
public:
    ~bad_year() noexcept override;
};
class bad_weekday : public g4_gnu::G4GnuOutOfRange {
public:
    ~bad_weekday() noexcept override;
};
class bad_day_of_year : public g4_gnu::G4GnuOutOfRange {
public:
    ~bad_day_of_year() noexcept override;
};

struct date { uint32_t m_days; };

} // namespace gregorian

namespace exception_detail {

// [33B-2] boost::exception_detail::clone_base (0x20a93c8, 24 B _ZTV, 4 slots, 2 pure, sizeof=4)
class clone_base {
public:
    virtual const clone_base *clone() const = 0; // [0] pure
    virtual void rethrow() const = 0;            // [1] pure
    virtual ~clone_base() noexcept;    // [2..3] 0x18f8350 / 0x18f84b0
};

// [33B-2] boost::exception_detail::error_info_injector<T> (36 B _ZTV, 2 subs, 5 slots)
template <typename T>
class error_info_injector
    : public g4_gnu::G4GnuExceptionBase<T>::type
    , public boost::exception {
public:
    ~error_info_injector() noexcept override = default;
};

// [33B-2] boost::exception_detail::bad_alloc_ (0x20a93e0, 36 B _ZTV, 2 subs, 5 slots, sizeof=24)
struct bad_alloc_ : public boost::exception, public g4_gnu::G4GnuBadAlloc {
    ~bad_alloc_() noexcept override;
};

// [33B-2] boost::exception_detail::bad_exception_ (0x20a9420, 36 B _ZTV, 2 subs, 5 slots, sizeof=24)
struct bad_exception_ : public boost::exception, public g4_gnu::G4GnuBadException {
    ~bad_exception_() noexcept override;
};

// [33B-2] boost::exception_detail::clone_impl<T> (6 VTT diamonds: 84 B _ZTV, 8 B _ZTT, 3 subs)
template <typename T>
class clone_impl : public T, public virtual clone_base {
public:
    ~clone_impl() noexcept override = default;
    const clone_base *clone() const override;
    void rethrow() const override;
};

} // namespace exception_detail

// ============================================================================
// Slice 33B-3: boost::detail::thread_data_base & thread_data<F> (5 classes)
// ============================================================================

namespace detail {

// Mirrors boost::enable_shared_from_this<T> (DFD:5943 has extern uintptr_t enable_shared_from_this).
struct g4_enable_shared_from_this_base {
    void *m_weakPx; // +0x04 in thread_data_base
    void *m_weakPn; // +0x08 in thread_data_base
};

// [33B-3] boost::detail::thread_data_base (0x20a9448, 24 B _ZTV, 4 slots, 1 pure, sizeof=116)
class thread_data_base : public g4_enable_shared_from_this_base {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~thread_data_base();                                  // [0..1] 0x18fd060 / 0x18fd380
    virtual void run() = 0;                                       // [2] pure
    virtual void notify_all_at_thread_exit(void *cv, void *mtx);  // [3] 0x1236840

    uint8_t m_threadState[104]; // +0x0c..+0x73 -> sizeof == 116

    static void Destroy(boost::detail::thread_data_base::Self *self);
    static void Destroy_ea18fd380(boost::detail::thread_data_base::Self *self);
    template <typename A1,
              typename std::enable_if<!((g4_can_pass<A1, boost::detail::thread_data_base::Self *>::value)), int>::type = 0>
    static inline void Destroy(A1 a1) {
        boost::detail::thread_data_base::Destroy(g4_arg_cast<boost::detail::thread_data_base::Self *>(a1));
    }
};

// [33B-3] boost::detail::thread_data<F> (24 B _ZTV, 4 slots, sizeof=128)
// Opaque 12-byte functor storage preserves sizeof==128 without colliding with GlfTaskRunnables.h.
template <typename F>
struct thread_data : public thread_data_base {
    typedef thread_data Self;

    ~thread_data() override = default;
    void run() override;

    alignas(4) uint8_t m_functor[12]; // +0x74..+0x7f (bind_t<R, mf0, list1> = 12 B)

    static void Destroy(thread_data *self);
    static void Destroy_ea1242870(thread_data *self);
    static int run(thread_data *self);
    template <typename... A>
    static inline void Destroy(A...) {}
    template <typename A1, typename... A>
    static inline void run(A1, A...) {}
};

} // namespace detail

// ============================================================================
// Slice 33B-4: boost::asio core, services, reactor, timers, streambuf, ssl (21 classes)
// ============================================================================

namespace asio {

struct io_service {
    typedef io_service Self;
    enum fork_event { fork_prepare, fork_parent, fork_child };

    // [33B-4] boost::asio::io_service::service (0x20922d0, 24 B _ZTV, 4 slots, 1 pure, sizeof=20)
    class service {
    public:
        typedef service Self;

        virtual ~service() = default;                      // [0..1] 0x1241b00 / 0x1242170
        virtual void shutdown_service() = 0;               // [2] pure
        virtual void fork_service(io_service::fork_event); // [3] 0x1241b20

        uint8_t m_svcData[16]; // +0x04..+0x13 (key_, owner_, next_) -> sizeof == 20

        static void Destroy(Self *self);
        static void Destroy_ea123b120(Self *self);
        static void Destroy_ea1242170(Self *self);
        static void fork_service();
    };

    uint8_t opaque[256];
    static int run(pthread_mutex_t **self);
};

namespace detail {

// [33B-4] boost::asio::detail::service_base<Type> (24 B _ZTV, 4 slots, 1 pure, sizeof=20)
template <typename Type>
class service_base : public io_service::service {
public:
    typedef service_base Self;

    ~service_base() override = default;

    static uintptr_t id;
    static void Destroy(Self *) {}
    static void Destroy_ea1242140(Self *self);
};
template <typename Type>
uintptr_t service_base<Type>::id = 0;

// [33B-4] boost::asio::detail::task_io_service (0x2092300, 24 B _ZTV, 4 slots, sizeof=68)
class task_io_service : public service_base<task_io_service> {
public:
    typedef task_io_service Self;

    ~task_io_service() override;          // [0..1] 0x1242a50 / 0x1242b00
    void shutdown_service() override;     // [2]    0x12429a0

    uint8_t m_pad[48]; // +0x14..+0x43 -> sizeof == 68

    static int shutdown_service(pthread_mutex_t *self);
    static void Destroy(pthread_mutex_t *self);
    static void Destroy_ea1242b00(pthread_mutex_t *self);
    static int stop(pthread_mutex_t *self);
    static int do_run_one(task_io_service *a1, int a2, uint32_t *a3, int a4);
    template <typename... A>
    static inline int post_immediate_completion(A... a) {
        return g4_recovered_call<int, 3>(&g4r_127e6c0, a...);
    }
    template <typename... A>
    static inline int wake_one_thread_and_unlock(A... a) {
        return g4_recovered_call<int, 2>(&g4r_1263fa0, a...);
    }
    template <typename... A>
    static inline int run(A...) { return 0; }
};

// [33B-4] boost::asio::detail::epoll_reactor (0x2092b50, 24 B _ZTV, 4 slots, sizeof=64)
class epoll_reactor : public service_base<epoll_reactor> {
public:
    struct Self { uint8_t opaque[256]; };
    struct descriptor_state {
        struct Self { uint8_t opaque[64]; };
        static void do_complete(void * = nullptr, void * = nullptr, void * = nullptr, unsigned int = 0) {}
    };

    ~epoll_reactor() override;                              // [0..1] g4r_127d550 / 0x127d7b0
    void shutdown_service() override;                       // [2]    0x127cd40
    void fork_service(io_service::fork_event ev) override;  // [3]    0x127c6a0

    uint8_t m_pad[44]; // +0x14..+0x3f -> sizeof == 64

    static int schedule_timer_asio_time_traits_posix_t_6568fe(
        int a1, int a2, int a3, uint32_t *a4, uint32_t *a5);
    template <typename... A>
    static inline int start_op(A... a) { return g4_recovered_call<int, 7>(&g4r_127e820, a...); }
    template <typename... A>
    static inline int allocate_descriptor_state(A... a) { return g4_recovered_call<int, 1>(&g4r_1284560, a...); }
    static int run(pthread_mutex_t *a1, char a2, uint32_t *a3);
    static void fork_service(int a1, int a2);
    static int shutdown_service(pthread_mutex_t *self);
    static inline void deregister_descriptor(void *, int, void *, bool) {}
    static void DestroyDeleting(boost::asio::detail::epoll_reactor::Self *self);
    template <typename A1, typename A2>
    static inline void DestroyDeleting(A1 a1, A2) {
        boost::asio::detail::epoll_reactor::DestroyDeleting(
            g4_arg_cast<boost::asio::detail::epoll_reactor::Self *>(a1));
    }
    template <typename A1, typename A2, typename A3>
    static inline void DestroyDeleting(A1 a1, A2, A3) {
        boost::asio::detail::epoll_reactor::DestroyDeleting(
            g4_arg_cast<boost::asio::detail::epoll_reactor::Self *>(a1));
    }
};

// Zero-PCH stand-in for resolver_service_base::work_io_service_runner (4 B) because
// DFD:5534 defines non-polymorphic struct resolver_service_base without nested types.
struct g4_work_io_service_runner {
    void *m_service;
};

// [33B-4] boost::asio::detail::posix_thread::{func_base, func<F>} (20 B _ZTV, 3 slots)
class posix_thread {
public:
    class func_base {
    public:
        virtual ~func_base(); // [0..1] out-of-line = default (RDI:21339,21342 -> real D1/D0!)
        virtual void run() = 0; // [2] pure
    };

    template <typename Function>
    class func : public func_base {
    public:
        ~func() override = default;
        void run() override;
        Function f_; // +0x04
    };
};

// [33B-4] boost::asio::detail::timer_queue_base (0x2092c20, 36 B _ZTV, 7 slots, 5 pure, sizeof=8)
class timer_queue_base {
public:
    virtual ~timer_queue_base();                   // [0..1] g4r_1283a00 / g4r_1283bf0
    virtual bool empty() const = 0;                          // [2] pure
    virtual long wait_duration_msec(long max_dur) const = 0; // [3] pure
    virtual long wait_duration_usec(long max_dur) const = 0; // [4] pure
    virtual void get_ready_timers(void *ops) = 0;            // [5] pure
    virtual void get_all_timers(void *ops) = 0;              // [6] pure

    timer_queue_base *next_; // +0x04
};

// [33B-4] boost::asio::detail::timer_queue<TimeTraits> (0x2092ca0, 36 B _ZTV, 7 slots, sizeof=24)
template <typename TimeTraits>
class timer_queue : public timer_queue_base {
public:
    ~timer_queue() override;
    bool empty() const override;
    long wait_duration_msec(long max_dur) const override;
    long wait_duration_usec(long max_dur) const override;
    void get_ready_timers(void *ops) override;
    void get_all_timers(void *ops) override;

    uint8_t m_pad[16]; // +0x08..+0x17 -> sizeof == 24

    template <typename... A>
    static inline void up_heap(A... a) { g4_recovered_call<void, 2>(&g4r_1285210, a...); }
    template <typename... A>
    static inline void remove_timer(A... a) { g4_recovered_call<void, 2>(&g4r_1285340, a...); }
};

// [33B-4] boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime>>
// (0x2092c60, 36 B _ZTV, 7 slots, sizeof=32; inner timer_queue@+8 kept opaque -> ~timer_queue calls g4r_12840c0!)
template <>
class timer_queue<boost::asio::time_traits<boost::posix_time::ptime>> : public timer_queue_base {
public:
    ~timer_queue() override;
    bool empty() const override;
    long wait_duration_msec(long max_dur) const override;
    long wait_duration_usec(long max_dur) const override;
    void get_ready_timers(void *ops) override;
    void get_all_timers(void *ops) override;

    uint8_t m_implOpaque[24]; // +0x08..+0x1f

    template <typename... A>
    static inline void up_heap(A... a) { g4_recovered_call<void, 2>(&g4r_1285210, a...); }
    template <typename... A>
    static inline void remove_timer(A... a) { g4_recovered_call<void, 2>(&g4r_1285340, a...); }
};

} // namespace detail

// [33B-4] boost::asio::basic_streambuf<Allocator> (0x20928a0, 64 B _ZTV, 14 slots, sizeof=48)
template <typename Allocator>
class basic_streambuf : public g4_gnu::G4GnuBasicStreambufChar {
public:
    typedef basic_streambuf Self;

    ~basic_streambuf() override;      // [0..1] derived-only (frees m_bufStart@+36)
    int underflow() override;         // [9]    g4r_12631b0
    int overflow(int c) override;     // [13]   g4r_12676b0

    uint32_t m_maxSize;   // +0x20
    void    *m_bufStart;  // +0x24
    void    *m_bufFinish; // +0x28
    void    *m_bufEnd;    // +0x2c

    template <typename... A>
    static inline void reserve(A... a) { g4_recovered_call<void, 2>(&g4r_12675c0, a...); }
    template <typename... A>
    static inline void commit(A...) {}
    template <typename... A>
    static inline void consume(A...) {}
};

namespace ip {

// [33B-4] boost::asio::ip::resolver_service<InternetProtocol> (0x2092858, 24 B _ZTV, 4 slots, sizeof=44)
template <typename InternetProtocol>
class resolver_service : public asio::detail::service_base<resolver_service<InternetProtocol>> {
public:
    ~resolver_service() override;                          // [0..1] g4r_1263cc0 / g4r_1263ad0
    void shutdown_service() override;                      // [2]    g4r_1263eb0
    void fork_service(io_service::fork_event ev) override; // [3]    g4r_1263970

    uint8_t m_pad[24]; // +0x14..+0x2b -> sizeof == 44
};

} // namespace ip

// [33B-4] boost::asio::stream_socket_service<Protocol> (0x2092b20, 24 B _ZTV, 4 slots, sizeof=24)
template <typename Protocol>
struct stream_socket_service : public asio::detail::service_base<stream_socket_service<Protocol>> {
    ~stream_socket_service() override = default; // [0..1] g4r_127c270 / g4r_127c2e0
    void shutdown_service() override;            // [2]    0x127c2a0 (NOP_RET)

    uint8_t m_pad[4]; // +0x14..+0x17 -> sizeof == 24

    template <typename... B, typename... A>
    static inline int async_send(A...) { return 0; }
    template <typename... B, typename... A>
    static inline int async_receive(A...) { return 0; }
};

// [33B-4] boost::asio::socket_acceptor_service<Protocol> (0x2093dc8, 24 B _ZTV, 4 slots, sizeof=24)
template <typename Protocol>
class socket_acceptor_service : public asio::detail::service_base<socket_acceptor_service<Protocol>> {
public:
    typedef socket_acceptor_service Self;

    ~socket_acceptor_service() override = default; // [0..1] g4r_1361c80 / g4r_1361cc0
    void shutdown_service() override;              // [2]    0x1361cb0 (NOP_RET)

    uint8_t m_pad[4]; // +0x14..+0x17 -> sizeof == 24
};

// [33B-4] boost::asio::deadline_timer_service<TimeType, TimeTraits>
// (0x2092bf8, 24 B _ZTV, 4 slots, sizeof=56; 100% ZERO-PCH!)
template <typename TimeType, typename TimeTraits>
class deadline_timer_service : public asio::detail::service_base<deadline_timer_service<TimeType, TimeTraits>> {
public:
    typedef deadline_timer_service Self;

    ~deadline_timer_service() override; // [0..1] g4r_12841f0 / g4r_1284320
    void shutdown_service() override;   // [2]    0x1283b50 (NOP_RET)

    uint8_t m_timerQueueOpaque[32]; // +0x14..+0x33
    void   *m_scheduler;            // +0x34..+0x37 -> sizeof == 56
};

namespace ssl {

class verify_context {
public:
    void *m_ctx;
};

namespace detail {

// [33B-4] boost::asio::ssl::detail::verify_callback_base (0x2092bb0, 20 B _ZTV, 3 slots, 1 pure, sizeof=4)
class verify_callback_base {
public:
    virtual ~verify_callback_base();                    // [0..1] g4r_1283a30 / g4r_1283b90
    virtual bool call(bool preverified, class verify_context &ctx) = 0; // [2] pure
};

// [33B-4] boost::asio::ssl::detail::verify_callback<F> (0x2092bc8, 20 B _ZTV, 3 slots, sizeof=16)
template <typename VerifyCallback>
class verify_callback : public verify_callback_base {
public:
    ~verify_callback() override = default;                     // [0..1] g4r_1283af0 / g4r_1283b60
    bool call(bool preverified, class verify_context &ctx) override; // [2]    g4r_1283b10

    alignas(4) uint8_t m_callbackOpaque[12]; // +0x04..+0x0f -> sizeof == 16
};

} // namespace detail
} // namespace ssl
} // namespace asio

// ============================================================================
// Slice 33B-5 + Wave 30D-6 basic_oaltstringstream<char> (4 GNU libstdc++ classes)
// ============================================================================

namespace date_time {

// [33B-5] boost::date_time::date_facet (0x2068de0, 32 B _ZTV, 6 slots, sizeof=112) [anon x86]
template <typename DateType, typename CharT, typename OutItrT>
class date_facet : public g4_gnu::G4GnuLocaleFacet {
public:
    ~date_facet() override;                                                               // [0..1] 0xa88030
    virtual int set_iso_format();                                                         // [2]    0xa87ed0
    virtual int set_iso_extended_format();                                                // [3]    0xa87e80
    virtual g4_gnu::G4GnuOstreambufIterator do_put_special(
        void *sbuf, bool failed, int a5, int a6, unsigned int a7) const;                  // [4]    0xa86590 (SRET)
    virtual g4_gnu::G4GnuOstreambufIterator do_put_tm(
        void *sbuf, int32_t failed, int32_t a5, int32_t a6, int32_t a7, char **a8) const; // [5]    g4r_a92c00 (SRET)

    uint8_t m_dateFacetData[104]; // +0x08..+0x6f -> sizeof == 112
};

// [33B-5] boost::date_time::time_facet (0x2068e00, 32 B _ZTV, 6 slots, sizeof=116) [anon x86]
template <typename TimeType, typename CharT, typename OutItrT>
class time_facet : public date_facet<gregorian::date, CharT, OutItrT> {
public:
    ~time_facet() override;                 // [0..1] derived-only (m_timeFormat@+112; NEVER sub_A881B0!)
    int set_iso_format() override;          // [2]    0xa87f70
    int set_iso_extended_format() override; // [3]    0xa87f20

    g4_gnu::G4GnuString m_timeFormat; // +0x70..+0x73 -> sizeof == 116
};

} // namespace date_time

namespace io {

// [33B-5] boost::io::basic_altstringbuf (0x206a600, 64 B _ZTV, 14 slots, sizeof=48) [anon x86]
template <typename CharT, typename Traits = std::char_traits<CharT>, typename Alloc = std::allocator<CharT>>
class basic_altstringbuf : public g4_gnu::G4GnuBasicStreambufChar {
public:
    ~basic_altstringbuf() override;                                                     // [0..1] derived-only
    g4_gnu::G4GnuStreampos seekoff(int64_t off, int way, int mode) override;            // [4]    0xaf99a0 (SRET)
    g4_gnu::G4GnuStreampos seekpos(int64_t off, int state, int mode) override;          // [5]    0xaf9b30 (SRET)
    int underflow() override;                                                           // [9]    0xaf94d0
    int pbackfail(int c) override;                                                      // [11]   0xaf5890
    int overflow(int c) override;                                                       // [13]   0xafa510

    void   *m_putend;      // +0x20
    uint8_t m_isAllocated; // +0x24
    uint8_t m_pad25[3];    // +0x25..+0x27
    uint32_t m_mode;       // +0x28
    uint32_t m_pad2c;      // +0x2c -> sizeof == 48
};

// [30D-6] boost::io::basic_oaltstringstream<char>
// (0x0206a680, 40 B _ZTV, 16 B _ZTT @ 0x0206a660, 2 subs, 4 slots, sizeof=144) [anon x86]
template <typename CharT, typename Traits = std::char_traits<CharT>, typename Alloc = std::allocator<CharT>>
class basic_oaltstringstream : public g4_gnu::G4GnuBasicOstreamChar {
public:
    ~basic_oaltstringstream() override; // [0..1] derived-only (+8 sp_counted_base release; NEVER sub_AFA480!)

    basic_altstringbuf<CharT, Traits, Alloc> *m_sb; // +0x04
    void *m_spCountedBase;                          // +0x08
    // virtual base g4_gnu::G4GnuBasicIosChar at +0x0c..+0x8f (132 B) -> sizeof == 144!
};

} // namespace io
} // namespace boost
