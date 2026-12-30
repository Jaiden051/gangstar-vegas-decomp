// Phase 2 Wave 33B (+ boost::io::basic_oaltstringstream<char>):
// All 64 polymorphic Boost core/system/exception/thread/asio/date_time/io classes.
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86 ELF).

#include "boost/BoostCoreAndAsioTypes.h"
#include "boost/BoostAsioCoreLegacyDecls.h"

#include <cstddef>
#include <cstdint>
#include <new>

// Clean forward decl for verify_callback<F> (ChatV2LegacyDecls.h is NOT included here).
namespace chatv2 {
namespace Connectivity {
class SSLSocket;
} // namespace Connectivity
} // namespace chatv2

// ============================================================================
// External Recovered/*.c (G4R_ACTIVE) & exact RDI_KFN symbols (__asm__-verified)
// ============================================================================
extern "C" {
int32_t   g4r_18f5e60(int32_t g4p_a1, int32_t g4p_a2, int32_t g4p_a3);
char     *g4r_1951420();
uint32_t *g4r_a92c00(uint32_t *g4p_a1, uint32_t *g4p_a2, uint32_t *g4p_a3,
                     int32_t g4p_a4, int32_t g4p_a5, int32_t g4p_a6, int32_t g4p_a7, char **g4p_a8);
int32_t   g4r_12631b0(uint32_t *g4p_this);
int32_t   g4r_12676b0(uint32_t *g4p_this, int32_t g4p_a2);
void     *g4r_12640b0(uint32_t *g4p_this);
void      g4r_1263cc0(uint32_t *g4p_this);
int32_t   g4r_1263eb0(uint32_t *g4p_this);
int32_t  *g4r_1263970(int32_t g4p_a1, int32_t g4p_a2);
void      g4r_127d550(uint32_t *g4p_this);
void      g4r_1283c20(uint32_t *g4p_this);
uint8_t   g4r_1283a50(uint32_t *g4p_this);
int32_t   g4r_1285b00(int64_t **g4p_this, int32_t g4p_a2);
int32_t   g4r_1285bd0(int64_t **g4p_this, int32_t g4p_a2);
uint32_t *g4r_1285c60(uint32_t *g4p_a1, uint32_t *g4p_a2);
int32_t   g4r_1283a60(uint32_t *g4p_a1, uint32_t *g4p_a2);
void      g4r_12840c0(uint32_t *g4p_this);
uint8_t   g4r_1283a20(uint32_t *g4p_this);
int32_t   g4r_1285dc0(int64_t **g4p_this, int32_t g4p_a2);
int32_t   g4r_1285d30(int64_t **g4p_this, int32_t g4p_a2);
int32_t   g4r_1285e90(uint32_t *g4p_a1, uint32_t *g4p_a2);
int32_t   g4r_12842b0(uint32_t *g4p_a1, uint32_t *g4p_a2);
void      g4r_12841f0(uint32_t *g4p_this);
int32_t   g4r_1283b10(uint32_t *g4p_a1, uint8_t g4p_a2, int32_t g4p_a3);

// Exact GNU libstdc++ & RDI_KFN symbols (mangled names verified against RelocatedDataInit / cxx_stl_runtime)
int         g4_kfn_1900b90(uint32_t *a1) __asm__("_Z11sub_1900B90Pj");
void        g4_kfn_1902180(volatile int32_t **a1) __asm__("_Z11sub_1902180PPVi");
void        g4_kfn_1903d80(void *a1) __asm__("_Z11sub_1903D80PSt9exception");
void        g4_kfn_1903f50(void *a1) __asm__("_Z11sub_1903F50PSt9exception");
int         g4_kfn_1903d60(int a1) __asm__("_Z11sub_1903D60i");
int         g4_kfn_1903d70(int a1) __asm__("_Z11sub_1903D70i");
const char *g4_kfn_1950670() __asm__("_ZN6g4_std9bad_alloc4whatEv");
void        g4_kfn_1938b70(uint32_t *a1) __asm__("_ZN6g4_std6string7DestroyEPj");

// GNU basic_streambuf<char> virtuals
void        g4_kfn_19365c0() __asm__("_Z11sub_19365C0v");
int         g4_kfn_19365d0(int a1) __asm__("_Z11sub_19365D0i");
uint32_t   *g4_kfn_19365e0(uint32_t *sret) __asm__("_Z11sub_19365E0Pj");
uint32_t   *g4_kfn_1936600(uint32_t *sret) __asm__("_Z11sub_1936600Pj");
int         g4_kfn_1936620() __asm__("_Z11sub_1936620v");
int         g4_kfn_1936630() __asm__("_Z11sub_1936630v");
int         g4_kfn_1936980(int self, char *dest, int n) __asm__("_Z11sub_1936980iPci");
int         g4_kfn_1936650(uint32_t *self) __asm__("_Z11sub_1936650Pj");
int         g4_kfn_1936680() __asm__("_Z11sub_1936680v");
int         g4_kfn_19368f0(uint32_t *self, const uint8_t *src, int n) __asm__("_Z11sub_19368F0PjPhi");

// error_category & categories
uint32_t   *g4_kfn_541960(uint32_t *sret, int self, int ev) __asm__("_Z10sub_541960Pjii");
bool        g4_kfn_541980(int self, int code, const uint32_t *cond) __asm__("_Z10sub_541980iiPj");
bool        g4_kfn_5419f0(int self, const uint32_t *code, int cond) __asm__("_Z10sub_5419F0iPji");
const char *g4_kfn_541a60() __asm__("_Z10sub_541A60v");
const char *g4_kfn_541aa0() __asm__("_Z10sub_541AA0v");
const char *g4_kfn_541ae0() __asm__("_Z10sub_541AE0v");
int         g4_kfn_542360(int sret, int self, int ev) __asm__("_Z10sub_542360iii");
int         g4_kfn_5422c0(int sret, int self, int ev) __asm__("_Z10sub_5422C0iii");
int         g4_kfn_5421d0(int sret, int self, int ev) __asm__("_Z10sub_5421D0iii");
const char *g4_kfn_18f5c50() __asm__("_Z11sub_18F5C50v");
const char *g4_kfn_18f5c70() __asm__("_Z11sub_18F5C70v");
int         g4_kfn_18f5d60(int sret, int self, int ev) __asm__("_Z11sub_18F5D60iii");
uint32_t   *g4_kfn_18f5f00(uint32_t *sret, int self, int ev) __asm__("_Z11sub_18F5F00Pjii");

// clone_impl::clone & clone_impl::rethrow
void       *g4_kfn_18fcea0(uint32_t *self) __asm__("_Z11sub_18FCEA0Pj");
void        g4_kfn_18f8aa0(uint32_t *self) __asm__("_Z11sub_18F8AA0Pj");
void       *g4_kfn_18fcd40(uint32_t *self) __asm__("_Z11sub_18FCD40Pj");
void        g4_kfn_18f8950(uint32_t *self) __asm__("_Z11sub_18F8950Pj");
void       *g4_kfn_18fcbe0(uint32_t *self) __asm__("_Z11sub_18FCBE0Pj");
void        g4_kfn_18f8800(uint32_t *self) __asm__("_Z11sub_18F8800Pj");
void       *g4_kfn_18fcae0(uint32_t *self) __asm__("_Z11sub_18FCAE0Pj");
void        g4_kfn_18fa230(uint32_t *self) __asm__("_Z11sub_18FA230Pj");
void       *g4_kfn_18fc9e0(uint32_t *self) __asm__("_Z11sub_18FC9E0Pj");
void        g4_kfn_18fa340(uint32_t *self) __asm__("_Z11sub_18FA340Pj");
void       *g4_kfn_1b10cf0(int self) __asm__("_Z11sub_1B10CF0i");
void        g4_kfn_1b104d0(int self) __asm__("_Z11sub_1B104D0i");

// thread_data_base / thread_data / externally_launched_thread
int         g4_kfn_1236840(int self, int cv, int mtx) __asm__("_Z11sub_1236840iii");
int         g4_kfn_1235760(void *self) __asm__("_ZN5boost6detail24sp_counted_ChatLibEngine3runEPv");
void        g4_kfn_18f8370() __asm__("_Z11sub_18F8370v");
void        g4_kfn_18f8380() __asm__("_Z11sub_18F8380v");

// date_facet / time_facet / basic_altstringbuf
int         g4_kfn_a88030(uint32_t *self) __asm__("_Z10sub_A88030Pj");
int         g4_kfn_a87ed0(int self) __asm__("_Z10sub_A87ED0i");
int         g4_kfn_a87e80(int self) __asm__("_Z10sub_A87E80i");
int         g4_kfn_a87f70(int self) __asm__("_Z10sub_A87F70i");
int         g4_kfn_a87f20(int self) __asm__("_Z10sub_A87F20i");
uint32_t   *g4_kfn_a86590(uint32_t *sret, int self, uint32_t *sbuf, bool failed,
                          int a5, int a6, unsigned int a7) __asm__("_Z10sub_A86590PjiS_biij");
uint32_t   *g4_kfn_af99a0(uint32_t *sret, uint32_t *self, int64_t off, int way, char mode)
            __asm__("_Z10sub_AF99A0PjS_xic");
uint32_t   *g4_kfn_af9b30(uint32_t *sret, uint32_t *self, int64_t off, int state, char mode)
            __asm__("_Z10sub_AF9B30PjS_xic");
int         g4_kfn_af94d0(int self) __asm__("_Z10sub_AF94D0i");
int         g4_kfn_af5890(int self, int c) __asm__("_Z10sub_AF5890ii");
int         g4_kfn_afa510(int self, int c) __asm__("_Z10sub_AFA510ii");
} // extern "C"

namespace {

inline int g4_ptr32(const void *p) {
    return static_cast<int>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

template <typename T>
struct TailProbe : T {
    uint8_t m_tailByte;
};

template <typename T>
struct AbstractTailProbe : T {
    ~AbstractTailProbe() noexcept override {}
    uint8_t m_tailByte;
};

} // namespace

// ============================================================================
// 1. GNU libstdc++ Emulation Base Implementations
// ============================================================================

namespace boost {
namespace g4_gnu {

G4GnuException::~G4GnuException() noexcept = default;
const char *G4GnuException::what() const noexcept { return "std::exception"; }

const char *G4GnuBadAlloc::what() const noexcept { return g4_kfn_1950670(); }
const char *G4GnuBadException::what() const noexcept { return g4r_1951420(); }

G4GnuRuntimeError::~G4GnuRuntimeError() noexcept { g4_kfn_1903d80(this); }
const char *G4GnuRuntimeError::what() const noexcept {
    return reinterpret_cast<const char *>(static_cast<uintptr_t>(g4_kfn_1903d70(g4_ptr32(this))));
}

G4GnuLogicError::~G4GnuLogicError() noexcept { g4_kfn_1903f50(this); }
const char *G4GnuLogicError::what() const noexcept {
    return reinterpret_cast<const char *>(static_cast<uintptr_t>(g4_kfn_1903d60(g4_ptr32(this))));
}

G4GnuBasicStreambufChar::~G4GnuBasicStreambufChar() {
    g4_kfn_1902180(reinterpret_cast<volatile int32_t **>(static_cast<void *>(&m_bufLocale)));
}
void G4GnuBasicStreambufChar::imbue(const void *) { g4_kfn_19365c0(); }
G4GnuBasicStreambufChar *G4GnuBasicStreambufChar::setbuf(char *, int32_t) {
    return reinterpret_cast<G4GnuBasicStreambufChar *>(
        static_cast<uintptr_t>(g4_kfn_19365d0(g4_ptr32(this))));
}
G4GnuStreampos G4GnuBasicStreambufChar::seekoff(int64_t, int, int) {
    G4GnuStreampos ret;
    g4_kfn_19365e0(reinterpret_cast<uint32_t *>(&ret));
    return ret;
}
G4GnuStreampos G4GnuBasicStreambufChar::seekpos(int64_t, int, int) {
    G4GnuStreampos ret;
    g4_kfn_1936600(reinterpret_cast<uint32_t *>(&ret));
    return ret;
}
int G4GnuBasicStreambufChar::sync() { return g4_kfn_1936620(); }
int32_t G4GnuBasicStreambufChar::showmanyc() { return g4_kfn_1936630(); }
int32_t G4GnuBasicStreambufChar::xsgetn(char *dest, int32_t n) {
    return g4_kfn_1936980(g4_ptr32(this), dest, n);
}
int G4GnuBasicStreambufChar::underflow() { return -1; }
int G4GnuBasicStreambufChar::uflow() {
    return g4_kfn_1936650(reinterpret_cast<uint32_t *>(this));
}
int G4GnuBasicStreambufChar::pbackfail(int) { return g4_kfn_1936680(); }
int32_t G4GnuBasicStreambufChar::xsputn(const char *src, int32_t n) {
    return g4_kfn_19368f0(reinterpret_cast<uint32_t *>(this),
                          reinterpret_cast<const uint8_t *>(src), n);
}
int G4GnuBasicStreambufChar::overflow(int) { return -1; }

G4GnuBasicIosChar::~G4GnuBasicIosChar() {
    g4_kfn_1900b90(reinterpret_cast<uint32_t *>(this));
}

} // namespace g4_gnu

// ============================================================================
// 2. Slice 33B-1: boost::system & boost::asio::error::detail (8 classes)
// ============================================================================

namespace system {

error_condition error_category::default_error_condition(int ev) const {
    error_condition ret;
    g4_kfn_541960(reinterpret_cast<uint32_t *>(&ret), g4_ptr32(this), ev);
    return ret;
}
bool error_category::equivalent(int code, const error_condition &cond) const {
    return g4_kfn_541980(g4_ptr32(this), code, reinterpret_cast<const uint32_t *>(&cond));
}
bool error_category::equivalent(const void *code, int cond) const {
    return g4_kfn_5419f0(g4_ptr32(this), reinterpret_cast<const uint32_t *>(code), cond);
}

system_error::~system_error() noexcept {
    g4_kfn_1938b70(reinterpret_cast<uint32_t *>(&m_what));
}
const char *system_error::what() const noexcept {
    return reinterpret_cast<const char *>(
        static_cast<uintptr_t>(system_error::what(
            reinterpret_cast<system_error::Self *>(const_cast<system_error *>(this)))));
}

namespace {

class generic_error_category : public error_category {
public:
    ~generic_error_category() override = default;
    const char *name() const override { return g4_kfn_18f5c50(); }
    g4_gnu::G4GnuStringSret message(int ev) const override {
        g4_gnu::G4GnuStringSret ret;
        g4_kfn_18f5d60(g4_ptr32(&ret), g4_ptr32(this), ev);
        return ret;
    }
};

class system_error_category : public error_category {
public:
    ~system_error_category() override = default;
    const char *name() const override { return g4_kfn_18f5c70(); }
    g4_gnu::G4GnuStringSret message(int ev) const override {
        // CRITICAL G4R_ACTIVE: 3-arg g4r_18f5e60(sret, this, ev), NOT shadowed 1-arg sub_18F5E60!
        g4_gnu::G4GnuStringSret ret;
        g4r_18f5e60(g4_ptr32(&ret), g4_ptr32(this), ev);
        return ret;
    }
    error_condition default_error_condition(int ev) const override {
        error_condition ret;
        g4_kfn_18f5f00(reinterpret_cast<uint32_t *>(&ret), g4_ptr32(this), ev);
        return ret;
    }
};

} // namespace

static const generic_error_category g4_emit_generic_error_category{};
static const system_error_category  g4_emit_system_error_category{};

} // namespace system

namespace asio {
namespace error {
namespace detail {

const char *ssl_category::name() const { return ssl_category::legacy_name(); }
g4_gnu::G4GnuStringSret ssl_category::message(int ev) const {
    g4_gnu::G4GnuStringSret ret;
    ssl_category::message(reinterpret_cast<ssl_category::Self *>(&ret), g4_ptr32(this), ev);
    return ret;
}

const char *netdb_category::name() const { return g4_kfn_541a60(); }
g4_gnu::G4GnuStringSret netdb_category::message(int ev) const {
    g4_gnu::G4GnuStringSret ret;
    g4_kfn_542360(g4_ptr32(&ret), g4_ptr32(this), ev);
    return ret;
}

const char *addrinfo_category::name() const { return g4_kfn_541aa0(); }
g4_gnu::G4GnuStringSret addrinfo_category::message(int ev) const {
    g4_gnu::G4GnuStringSret ret;
    g4_kfn_5422c0(g4_ptr32(&ret), g4_ptr32(this), ev);
    return ret;
}

const char *misc_category::name() const { return g4_kfn_541ae0(); }
g4_gnu::G4GnuStringSret misc_category::message(int ev) const {
    g4_gnu::G4GnuStringSret ret;
    g4_kfn_5421d0(g4_ptr32(&ret), g4_ptr32(this), ev);
    return ret;
}

} // namespace detail
} // namespace error
} // namespace asio

// ============================================================================
// 3. Slice 33B-2: boost::exception, error_info_injector, clone_impl VTTs (26 classes)
// ============================================================================

// Pure virtual ~exception() out-of-line D2 matching x86 0x18f8cb0: releases m_data@+4.
exception::~exception() noexcept {
    void *p = m_data;
    if (p != nullptr) {
        if (G4_VCALL<uint8_t>(p, 16) != 0) {
            m_data = nullptr;
        }
    }
}

namespace exception_detail {

template <>
const clone_base *clone_impl<error_info_injector<thread_resource_error>>::clone() const {
    return reinterpret_cast<const clone_base *>(
        g4_kfn_18fcea0(reinterpret_cast<uint32_t *>(const_cast<clone_impl *>(this))));
}
template <>
void clone_impl<error_info_injector<thread_resource_error>>::rethrow() const {
    g4_kfn_18f8aa0(reinterpret_cast<uint32_t *>(const_cast<clone_impl *>(this)));
}

template <>
const clone_base *clone_impl<error_info_injector<lock_error>>::clone() const {
    return reinterpret_cast<const clone_base *>(
        g4_kfn_18fcd40(reinterpret_cast<uint32_t *>(const_cast<clone_impl *>(this))));
}
template <>
void clone_impl<error_info_injector<lock_error>>::rethrow() const {
    g4_kfn_18f8950(reinterpret_cast<uint32_t *>(const_cast<clone_impl *>(this)));
}

template <>
const clone_base *clone_impl<error_info_injector<condition_error>>::clone() const {
    return reinterpret_cast<const clone_base *>(
        g4_kfn_18fcbe0(reinterpret_cast<uint32_t *>(const_cast<clone_impl *>(this))));
}
template <>
void clone_impl<error_info_injector<condition_error>>::rethrow() const {
    g4_kfn_18f8800(reinterpret_cast<uint32_t *>(const_cast<clone_impl *>(this)));
}

template <>
const clone_base *clone_impl<bad_alloc_>::clone() const {
    return reinterpret_cast<const clone_base *>(
        g4_kfn_18fcae0(reinterpret_cast<uint32_t *>(const_cast<clone_impl *>(this))));
}
template <>
void clone_impl<bad_alloc_>::rethrow() const {
    g4_kfn_18fa230(reinterpret_cast<uint32_t *>(const_cast<clone_impl *>(this)));
}

template <>
const clone_base *clone_impl<bad_exception_>::clone() const {
    return reinterpret_cast<const clone_base *>(
        g4_kfn_18fc9e0(reinterpret_cast<uint32_t *>(const_cast<clone_impl *>(this))));
}
template <>
void clone_impl<bad_exception_>::rethrow() const {
    g4_kfn_18fa340(reinterpret_cast<uint32_t *>(const_cast<clone_impl *>(this)));
}

template <>
const clone_base *clone_impl<error_info_injector<system::system_error>>::clone() const {
    return reinterpret_cast<const clone_base *>(g4_kfn_1b10cf0(g4_ptr32(this)));
}
template <>
void clone_impl<error_info_injector<system::system_error>>::rethrow() const {
    g4_kfn_1b104d0(g4_ptr32(this));
}

template class error_info_injector<std::runtime_error>;
template class error_info_injector<std::invalid_argument>;
template class error_info_injector<lock_error>;
template class error_info_injector<thread_resource_error>;
template class error_info_injector<condition_error>;
template class error_info_injector<system::system_error>;

template class clone_impl<error_info_injector<thread_resource_error>>;
template class clone_impl<error_info_injector<lock_error>>;
template class clone_impl<error_info_injector<condition_error>>;
template class clone_impl<bad_alloc_>;
template class clone_impl<bad_exception_>;
template class clone_impl<error_info_injector<system::system_error>>;

} // namespace exception_detail

// ============================================================================
// 4. Slice 33B-3: boost::detail::thread_data_base & thread_data<F> (5 classes)
// ============================================================================

namespace detail {

thread_data_base::~thread_data_base() {
    thread_data_base::Destroy(reinterpret_cast<thread_data_base::Self *>(this));
}
void thread_data_base::notify_all_at_thread_exit(void *cv, void *mtx) {
    g4_kfn_1236840(g4_ptr32(this), g4_ptr32(cv), g4_ptr32(mtx));
}

using G4ThreadBindChatLib = boost::_bi::bind_t<
    void,
    boost::_mfi::mf0<void, chatv2::Core::ChatLibEngine::Self>,
    boost::_bi::list1<boost::_bi::value<chatv2::Core::ChatLibEngine::Self *>>>;
using G4ThreadBindIoSvcPtr = boost::_bi::bind_t<
    unsigned int,
    boost::_mfi::mf0<unsigned int, boost::asio::io_service>,
    boost::_bi::list1<boost::_bi::value<boost::asio::io_service *>>>;
using G4ThreadBindIoSvcRef = boost::_bi::bind_t<
    unsigned int,
    boost::_mfi::mf0<unsigned int, boost::asio::io_service>,
    boost::_bi::list1<boost::reference_wrapper<boost::asio::io_service>>>;

template <>
void thread_data<G4ThreadBindChatLib>::run() {
    g4_kfn_1235760(this);
}
template <>
void thread_data<G4ThreadBindIoSvcPtr>::run() {
    thread_data<G4ThreadBindIoSvcPtr>::run(this);
}
template <>
void thread_data<G4ThreadBindIoSvcRef>::run() {
    thread_data_bi_bind_t_unsigned_int_m_3c4980::run(this);
}

template struct thread_data<G4ThreadBindChatLib>;
template struct thread_data<G4ThreadBindIoSvcPtr>;
template struct thread_data<G4ThreadBindIoSvcRef>;

} // namespace detail

namespace {

class externally_launched_thread : public detail::thread_data_base {
public:
    ~externally_launched_thread() override = default;
    void run() override { g4_kfn_18f8370(); }
    void notify_all_at_thread_exit(void *, void *) override { g4_kfn_18f8380(); }
};

} // namespace

// ============================================================================
// 5. Slice 33B-4: boost::asio services, reactor, timers, streambuf, ssl (21 classes)
// ============================================================================

namespace asio {

void io_service::service::fork_service(io_service::fork_event) {
    io_service::service::fork_service();
}

namespace detail {

task_io_service::~task_io_service() {
    task_io_service::Destroy(reinterpret_cast<pthread_mutex_t *>(this));
}
void task_io_service::shutdown_service() {
    task_io_service::shutdown_service(reinterpret_cast<pthread_mutex_t *>(this));
}

epoll_reactor::~epoll_reactor() {
    g4r_127d550(reinterpret_cast<uint32_t *>(this));
}
void epoll_reactor::shutdown_service() {
    epoll_reactor::shutdown_service(reinterpret_cast<pthread_mutex_t *>(this));
}
void epoll_reactor::fork_service(io_service::fork_event ev) {
    epoll_reactor::fork_service(g4_ptr32(this), static_cast<int>(ev));
}

// Emits _ZN5boost4asio6detail12posix_thread9func_baseD1Ev / D0Ev (RDI:21339, 21342)
posix_thread::func_base::~func_base() = default;

template <>
void posix_thread::func<g4_work_io_service_runner>::run() {
    g4r_12640b0(reinterpret_cast<uint32_t *>(this));
}
template class posix_thread::func<g4_work_io_service_runner>;

template <>
timer_queue<forwarding_posix_time_traits>::~timer_queue() {
    g4r_1283c20(reinterpret_cast<uint32_t *>(this));
}
template <>
bool timer_queue<forwarding_posix_time_traits>::empty() const {
    return g4r_1283a50(reinterpret_cast<uint32_t *>(const_cast<timer_queue *>(this))) != 0;
}
template <>
long timer_queue<forwarding_posix_time_traits>::wait_duration_msec(long max_dur) const {
    return g4r_1285b00(reinterpret_cast<int64_t **>(const_cast<timer_queue *>(this)), static_cast<int32_t>(max_dur));
}
template <>
long timer_queue<forwarding_posix_time_traits>::wait_duration_usec(long max_dur) const {
    return g4r_1285bd0(reinterpret_cast<int64_t **>(const_cast<timer_queue *>(this)), static_cast<int32_t>(max_dur));
}
template <>
void timer_queue<forwarding_posix_time_traits>::get_ready_timers(void *ops) {
    g4r_1285c60(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(ops));
}
template <>
void timer_queue<forwarding_posix_time_traits>::get_all_timers(void *ops) {
    g4r_1283a60(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(ops));
}
template class timer_queue<forwarding_posix_time_traits>;

timer_queue<boost::asio::time_traits<boost::posix_time::ptime>>::~timer_queue() {
    g4r_12840c0(reinterpret_cast<uint32_t *>(this));
}
bool timer_queue<boost::asio::time_traits<boost::posix_time::ptime>>::empty() const {
    return g4r_1283a20(reinterpret_cast<uint32_t *>(const_cast<timer_queue *>(this))) != 0;
}
long timer_queue<boost::asio::time_traits<boost::posix_time::ptime>>::wait_duration_msec(long max_dur) const {
    return g4r_1285dc0(reinterpret_cast<int64_t **>(const_cast<timer_queue *>(this)), static_cast<int32_t>(max_dur));
}
long timer_queue<boost::asio::time_traits<boost::posix_time::ptime>>::wait_duration_usec(long max_dur) const {
    return g4r_1285d30(reinterpret_cast<int64_t **>(const_cast<timer_queue *>(this)), static_cast<int32_t>(max_dur));
}
void timer_queue<boost::asio::time_traits<boost::posix_time::ptime>>::get_ready_timers(void *ops) {
    g4r_1285e90(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(ops));
}
void timer_queue<boost::asio::time_traits<boost::posix_time::ptime>>::get_all_timers(void *ops) {
    g4r_12842b0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(ops));
}

template class service_base<task_io_service>;
template class service_base<epoll_reactor>;
template class service_base<ip::resolver_service<ip::tcp>>;
template class service_base<stream_socket_service<ip::tcp>>;
template class service_base<socket_acceptor_service<ip::tcp>>;
template class service_base<boost::asio::deadline_timer_service<boost::posix_time::ptime,
                                                   boost::asio::time_traits<boost::posix_time::ptime>>>;

} // namespace detail

template <>
basic_streambuf<std::allocator<char>>::~basic_streambuf() {
    if (m_bufStart != nullptr) {
        ::operator delete(m_bufStart);
        m_bufStart = nullptr;
    }
}
template <>
int basic_streambuf<std::allocator<char>>::underflow() {
    return g4r_12631b0(reinterpret_cast<uint32_t *>(this));
}
template <>
int basic_streambuf<std::allocator<char>>::overflow(int c) {
    return g4r_12676b0(reinterpret_cast<uint32_t *>(this), c);
}
template class basic_streambuf<std::allocator<char>>;

namespace ip {

template <>
resolver_service<tcp>::~resolver_service() { g4r_1263cc0(reinterpret_cast<uint32_t *>(this)); }
template <>
void resolver_service<tcp>::shutdown_service() { g4r_1263eb0(reinterpret_cast<uint32_t *>(this)); }
template <>
void resolver_service<tcp>::fork_service(io_service::fork_event ev) {
    g4r_1263970(g4_ptr32(this), static_cast<int32_t>(ev));
}
template class resolver_service<tcp>;

} // namespace ip

template <>
void stream_socket_service<ip::tcp>::shutdown_service() {}
template struct stream_socket_service<ip::tcp>;

template <>
void socket_acceptor_service<ip::tcp>::shutdown_service() {}
template class socket_acceptor_service<ip::tcp>;

template <>
deadline_timer_service<boost::posix_time::ptime,
                       boost::asio::time_traits<boost::posix_time::ptime>>::~deadline_timer_service() {
    g4r_12841f0(reinterpret_cast<uint32_t *>(this));
}
template <>
void deadline_timer_service<boost::posix_time::ptime,
                            boost::asio::time_traits<boost::posix_time::ptime>>::shutdown_service() {}
template class deadline_timer_service<boost::posix_time::ptime,
                                      boost::asio::time_traits<boost::posix_time::ptime>>;

namespace ssl {
namespace detail {

using G4SslVerifyBind = boost::_bi::bind_t<
    bool,
    boost::_mfi::mf2<bool, chatv2::Connectivity::SSLSocket, bool, class verify_context &>,
    boost::_bi::list3<boost::_bi::value<chatv2::Connectivity::SSLSocket *>, boost::arg<1>, boost::arg<2>>>;

template <>
bool verify_callback<G4SslVerifyBind>::call(bool preverified, class verify_context &ctx) {
    return g4r_1283b10(reinterpret_cast<uint32_t *>(this), preverified ? 1 : 0, g4_ptr32(&ctx)) != 0;
}
template class verify_callback<G4SslVerifyBind>;

} // namespace detail
} // namespace ssl
} // namespace asio

// ============================================================================
// 6. Slice 33B-5 + Wave 30D-6 basic_oaltstringstream<char> (4 classes)
// ============================================================================

namespace date_time {

using G4DateFacet = date_facet<gregorian::date, char, g4_gnu::G4GnuOstreambufIterator>;
using G4TimeFacet = time_facet<posix_time::ptime, char, g4_gnu::G4GnuOstreambufIterator>;

template <>
G4DateFacet::~date_facet() {
    // Safe: base G4GnuLocaleFacet::~G4GnuLocaleFacet() is = default (matches x86 0x1901990).
    g4_kfn_a88030(reinterpret_cast<uint32_t *>(this));
}
template <>
int G4DateFacet::set_iso_format() { return g4_kfn_a87ed0(g4_ptr32(this)); }
template <>
int G4DateFacet::set_iso_extended_format() { return g4_kfn_a87e80(g4_ptr32(this)); }
template <>
g4_gnu::G4GnuOstreambufIterator G4DateFacet::do_put_special(
    void *sbuf, bool failed, int a5, int a6, unsigned int a7) const {
    g4_gnu::G4GnuOstreambufIterator ret;
    g4_kfn_a86590(reinterpret_cast<uint32_t *>(&ret), g4_ptr32(this),
                  reinterpret_cast<uint32_t *>(sbuf), failed, a5, a6, a7);
    return ret;
}
template <>
g4_gnu::G4GnuOstreambufIterator G4DateFacet::do_put_tm(
    void *sbuf, int32_t failed, int32_t a5, int32_t a6, int32_t a7, char **a8) const {
    g4_gnu::G4GnuOstreambufIterator ret;
    g4r_a92c00(reinterpret_cast<uint32_t *>(&ret),
               reinterpret_cast<uint32_t *>(const_cast<G4DateFacet *>(this)),
               reinterpret_cast<uint32_t *>(sbuf), failed, a5, a6, a7, a8);
    return ret;
}
template class date_facet<gregorian::date, char, g4_gnu::G4GnuOstreambufIterator>;

template <>
G4TimeFacet::~time_facet() {
    // CRITICAL DOUBLE-FREE FIX: Destroy ONLY m_timeFormat@+112; NEVER call sub_A881B0!
    g4_kfn_1938b70(reinterpret_cast<uint32_t *>(&m_timeFormat));
}
template <>
int G4TimeFacet::set_iso_format() { return g4_kfn_a87f70(g4_ptr32(this)); }
template <>
int G4TimeFacet::set_iso_extended_format() { return g4_kfn_a87f20(g4_ptr32(this)); }
template class time_facet<posix_time::ptime, char, g4_gnu::G4GnuOstreambufIterator>;

} // namespace date_time

namespace io {

using G4AltStringBufChar = basic_altstringbuf<char, std::char_traits<char>, std::allocator<char>>;
using G4OAltStringStreamChar = basic_oaltstringstream<char, std::char_traits<char>, std::allocator<char>>;

template <>
G4AltStringBufChar::~basic_altstringbuf() {
    // Derived-only cleanup matching x86 0xafa080..0xafa113 WITHOUT sub_1902180 (base destroys locale@+28).
    if (m_isAllocated != 0) {
        ::operator delete(m_inBeg);
    }
    m_isAllocated = 0;
    m_inBeg = nullptr;
    m_inCur = nullptr;
    m_inEnd = nullptr;
    m_outBeg = nullptr;
    m_outCur = nullptr;
    m_outEnd = nullptr;
    m_putend = nullptr;
}
template <>
g4_gnu::G4GnuStreampos G4AltStringBufChar::seekoff(int64_t off, int way, int mode) {
    g4_gnu::G4GnuStreampos ret;
    g4_kfn_af99a0(reinterpret_cast<uint32_t *>(&ret), reinterpret_cast<uint32_t *>(this),
                  off, way, static_cast<char>(mode));
    return ret;
}
template <>
g4_gnu::G4GnuStreampos G4AltStringBufChar::seekpos(int64_t off, int state, int mode) {
    g4_gnu::G4GnuStreampos ret;
    g4_kfn_af9b30(reinterpret_cast<uint32_t *>(&ret), reinterpret_cast<uint32_t *>(this),
                  off, state, static_cast<char>(mode));
    return ret;
}
template <>
int G4AltStringBufChar::underflow() { return g4_kfn_af94d0(g4_ptr32(this)); }
template <>
int G4AltStringBufChar::pbackfail(int c) { return g4_kfn_af5890(g4_ptr32(this), c); }
template <>
int G4AltStringBufChar::overflow(int c) { return g4_kfn_afa510(g4_ptr32(this), c); }
template class basic_altstringbuf<char, std::char_traits<char>, std::allocator<char>>;

template <>
G4OAltStringStreamChar::~basic_oaltstringstream() {
    // CRITICAL VTT DOUBLE-FREE FIX: ONLY decrement/release sp_counted_base*@+8 and zero it!
    // NEVER call sub_AFA480 (virtual base ~G4GnuBasicIosChar() automatically calls sub_1900B90(this + 12)!).
    void *sp = m_spCountedBase;
    if (sp != nullptr) {
        m_spCountedBase = nullptr;
        volatile int32_t *useCount = reinterpret_cast<volatile int32_t *>(static_cast<char *>(sp) + 4);
        if (__sync_fetch_and_sub(useCount, 1) == 1) {
            G4_VCALL<void>(sp, 8); // dispose()
            volatile int32_t *weakCount = reinterpret_cast<volatile int32_t *>(static_cast<char *>(sp) + 8);
            if (__sync_fetch_and_sub(weakCount, 1) == 1) {
                G4_VCALL<void>(sp, 12); // destroy()
            }
        }
    }
}
template class basic_oaltstringstream<char, std::char_traits<char>, std::allocator<char>>;

} // namespace io

// ============================================================================
// 7. Emit all non-template/anon vtables + complete layout static_asserts (64/64)
// ============================================================================


// Out-of-line = default key-function definitions guaranteeing _ZTV emission at -O3.
thread_exception::~thread_exception() noexcept = default;
lock_error::~lock_error() noexcept = default;
thread_resource_error::~thread_resource_error() noexcept = default;
condition_error::~condition_error() noexcept = default;
bad_function_call::~bad_function_call() noexcept = default;
namespace gregorian {
bad_day_of_month::~bad_day_of_month() noexcept = default;
bad_month::~bad_month() noexcept = default;
bad_year::~bad_year() noexcept = default;
bad_weekday::~bad_weekday() noexcept = default;
bad_day_of_year::~bad_day_of_year() noexcept = default;
} // namespace gregorian
namespace exception_detail {
clone_base::~clone_base() noexcept = default;
bad_alloc_::~bad_alloc_() noexcept = default;
bad_exception_::~bad_exception_() noexcept = default;
} // namespace exception_detail
namespace asio {
namespace detail {
timer_queue_base::~timer_queue_base() = default;
} // namespace detail
namespace ssl {
namespace detail {
verify_callback_base::~verify_callback_base() = default;
} // namespace detail
} // namespace ssl
} // namespace asio

// External anchor keeping the 3 anonymous-namespace vtables alive at -O3.
void *G4_GetBoost33BAnonVtableAnchor(int idx) {
    static const system::generic_error_category s_genCat{};
    static const system::system_error_category  s_sysCat{};
    static externally_launched_thread          *s_extThr = nullptr;
    if (idx == 0) return const_cast<system::generic_error_category *>(&s_genCat);
    if (idx == 1) return const_cast<system::system_error_category *>(&s_sysCat);
    if (idx == 2 && !s_extThr) s_extThr = new externally_launched_thread();
    return s_extThr;
}

void G4_VerifyWave33BBoostLayouts() {
    volatile size_t sink = 0;
    { thread_exception t; sink += sizeof(t); }
    { lock_error t; sink += sizeof(t); }
    { thread_resource_error t; sink += sizeof(t); }
    { condition_error t; sink += sizeof(t); }
    { bad_function_call t; sink += sizeof(t); }
    { gregorian::bad_day_of_month t; sink += sizeof(t); }
    { gregorian::bad_month t; sink += sizeof(t); }
    { gregorian::bad_year t; sink += sizeof(t); }
    { gregorian::bad_weekday t; sink += sizeof(t); }
    { gregorian::bad_day_of_year t; sink += sizeof(t); }
    { exception_detail::bad_alloc_ t; sink += sizeof(t); }
    { exception_detail::bad_exception_ t; sink += sizeof(t); }
    { asio::error::detail::ssl_category t; sink += sizeof(t); }
    { asio::error::detail::netdb_category t; sink += sizeof(t); }
    { asio::error::detail::addrinfo_category t; sink += sizeof(t); }
    { asio::error::detail::misc_category t; sink += sizeof(t); }
    { externally_launched_thread t; sink += sizeof(t); }
    sink += sizeof(system::g4_emit_generic_error_category);
    sink += sizeof(system::g4_emit_system_error_category);
    (void)sink;

#define G4_CHECK_CONCRETE(T, SZ, DSZ, AL) \
    static_assert(sizeof(T) == (SZ), #T " sizeof"); \
    static_assert(alignof(T) == (AL), #T " alignof"); \
    static_assert(offsetof(TailProbe<T>, m_tailByte) == (DSZ), #T " dsize")

#define G4_CHECK_ABSTRACT(T, SZ, DSZ, AL) \
    static_assert(sizeof(T) == (SZ), #T " sizeof"); \
    static_assert(alignof(T) == (AL), #T " alignof"); \
    static_assert(offsetof(AbstractTailProbe<T>, m_tailByte) == (DSZ), #T " dsize")

#define G4_CHECK_VTT(T, SZ, NVSZ, AL) \
    static_assert(sizeof(T) == (SZ), #T " sizeof"); \
    static_assert(alignof(T) == (AL), #T " alignof"); \
    static_assert(offsetof(TailProbe<T>, m_tailByte) == (NVSZ), #T " nvsize (vbase_offset)")

    // GNU emulation bases
    G4_CHECK_CONCRETE(g4_gnu::G4GnuException, 4, 4, 4);
    G4_CHECK_CONCRETE(g4_gnu::G4GnuBadAlloc, 4, 4, 4);
    G4_CHECK_CONCRETE(g4_gnu::G4GnuBadException, 4, 4, 4);
    G4_CHECK_CONCRETE(g4_gnu::G4GnuRuntimeError, 8, 8, 4);
    G4_CHECK_CONCRETE(g4_gnu::G4GnuLogicError, 8, 8, 4);
    G4_CHECK_CONCRETE(g4_gnu::G4GnuInvalidArgument, 8, 8, 4);
    G4_CHECK_CONCRETE(g4_gnu::G4GnuOutOfRange, 8, 8, 4);
    G4_CHECK_CONCRETE(g4_gnu::G4GnuLocaleFacet, 8, 8, 4);
    G4_CHECK_CONCRETE(g4_gnu::G4GnuBasicStreambufChar, 32, 32, 4);
    G4_CHECK_CONCRETE(g4_gnu::G4GnuBasicIosChar, 132, 132, 4);
    G4_CHECK_VTT(g4_gnu::G4GnuBasicOstreamChar, 136, 4, 4);

    // 33B-1 (8 classes)
    static_assert(sizeof(system::error_category) == 4 && alignof(system::error_category) == 4, "error_category");
    G4_CHECK_CONCRETE(system::system_error, 20, 20, 4);
    G4_CHECK_CONCRETE(system::generic_error_category, 4, 4, 4);
    G4_CHECK_CONCRETE(system::system_error_category, 4, 4, 4);
    G4_CHECK_CONCRETE(asio::error::detail::ssl_category, 4, 4, 4);
    G4_CHECK_CONCRETE(asio::error::detail::netdb_category, 4, 4, 4);
    G4_CHECK_CONCRETE(asio::error::detail::addrinfo_category, 4, 4, 4);
    G4_CHECK_CONCRETE(asio::error::detail::misc_category, 4, 4, 4);

    // 33B-2 (26 classes)
    G4_CHECK_ABSTRACT(exception, 20, 20, 4);
    G4_CHECK_CONCRETE(thread_exception, 20, 20, 4);
    G4_CHECK_CONCRETE(lock_error, 20, 20, 4);
    G4_CHECK_CONCRETE(thread_resource_error, 20, 20, 4);
    G4_CHECK_CONCRETE(condition_error, 20, 20, 4);
    G4_CHECK_CONCRETE(bad_function_call, 8, 8, 4);
    G4_CHECK_CONCRETE(gregorian::bad_day_of_month, 8, 8, 4);
    G4_CHECK_CONCRETE(gregorian::bad_month, 8, 8, 4);
    G4_CHECK_CONCRETE(gregorian::bad_year, 8, 8, 4);
    G4_CHECK_CONCRETE(gregorian::bad_weekday, 8, 8, 4);
    G4_CHECK_CONCRETE(gregorian::bad_day_of_year, 8, 8, 4);
    static_assert(sizeof(exception_detail::clone_base) == 4 && alignof(exception_detail::clone_base) == 4, "clone_base");
    G4_CHECK_CONCRETE(exception_detail::error_info_injector<std::runtime_error>, 28, 28, 4);
    G4_CHECK_CONCRETE(exception_detail::error_info_injector<std::invalid_argument>, 28, 28, 4);
    G4_CHECK_CONCRETE(exception_detail::error_info_injector<lock_error>, 40, 40, 4);
    G4_CHECK_CONCRETE(exception_detail::error_info_injector<thread_resource_error>, 40, 40, 4);
    G4_CHECK_CONCRETE(exception_detail::error_info_injector<condition_error>, 40, 40, 4);
    G4_CHECK_CONCRETE(exception_detail::error_info_injector<system::system_error>, 40, 40, 4);
    G4_CHECK_CONCRETE(exception_detail::bad_alloc_, 24, 24, 4);
    G4_CHECK_CONCRETE(exception_detail::bad_exception_, 24, 24, 4);
    G4_CHECK_VTT(exception_detail::clone_impl<exception_detail::error_info_injector<thread_resource_error>>, 44, 40, 4);
    G4_CHECK_VTT(exception_detail::clone_impl<exception_detail::error_info_injector<lock_error>>, 44, 40, 4);
    G4_CHECK_VTT(exception_detail::clone_impl<exception_detail::error_info_injector<condition_error>>, 44, 40, 4);
    G4_CHECK_VTT(exception_detail::clone_impl<exception_detail::bad_alloc_>, 28, 24, 4);
    G4_CHECK_VTT(exception_detail::clone_impl<exception_detail::bad_exception_>, 28, 24, 4);
    G4_CHECK_VTT(exception_detail::clone_impl<exception_detail::error_info_injector<system::system_error>>, 44, 40, 4);

    // 33B-3 (5 classes)
    static_assert(sizeof(detail::thread_data_base) == 116 && alignof(detail::thread_data_base) == 4, "thread_data_base");
    G4_CHECK_CONCRETE(detail::thread_data<detail::G4ThreadBindChatLib>, 128, 128, 4);
    G4_CHECK_CONCRETE(detail::thread_data<detail::G4ThreadBindIoSvcPtr>, 128, 128, 4);
    G4_CHECK_CONCRETE(detail::thread_data<detail::G4ThreadBindIoSvcRef>, 128, 128, 4);
    G4_CHECK_CONCRETE(externally_launched_thread, 116, 116, 4);

    // 33B-4 (21 classes)
    using G4DeadlineTimerSvc = asio::deadline_timer_service<posix_time::ptime, asio::time_traits<posix_time::ptime>>;
    static_assert(sizeof(asio::io_service::service) == 20 && alignof(asio::io_service::service) == 4, "io_service::service");
    static_assert(sizeof(asio::detail::service_base<asio::detail::task_io_service>) == 20, "sb task_io_service");
    static_assert(sizeof(asio::detail::service_base<asio::detail::epoll_reactor>) == 20, "sb epoll_reactor");
    static_assert(sizeof(asio::detail::service_base<asio::ip::resolver_service<asio::ip::tcp>>) == 20, "sb resolver");
    static_assert(sizeof(asio::detail::service_base<asio::stream_socket_service<asio::ip::tcp>>) == 20, "sb stream_socket");
    static_assert(sizeof(asio::detail::service_base<asio::socket_acceptor_service<asio::ip::tcp>>) == 20, "sb acceptor");
    static_assert(sizeof(asio::detail::service_base<G4DeadlineTimerSvc>) == 20, "sb deadline_timer");
    G4_CHECK_CONCRETE(asio::detail::task_io_service, 68, 68, 4);
    G4_CHECK_CONCRETE(asio::detail::epoll_reactor, 64, 64, 4);
    G4_CHECK_CONCRETE(asio::ip::resolver_service<asio::ip::tcp>, 44, 44, 4);
    G4_CHECK_CONCRETE(asio::stream_socket_service<asio::ip::tcp>, 24, 24, 4);
    G4_CHECK_CONCRETE(asio::socket_acceptor_service<asio::ip::tcp>, 24, 24, 4);
    G4_CHECK_CONCRETE(G4DeadlineTimerSvc, 56, 56, 4);
    static_assert(sizeof(asio::detail::posix_thread::func_base) == 4 && alignof(asio::detail::posix_thread::func_base) == 4, "func_base");
    G4_CHECK_CONCRETE(asio::detail::posix_thread::func<asio::detail::g4_work_io_service_runner>, 8, 8, 4);
    static_assert(sizeof(asio::detail::timer_queue_base) == 8 && alignof(asio::detail::timer_queue_base) == 4, "timer_queue_base");
    G4_CHECK_CONCRETE(asio::detail::timer_queue<asio::detail::forwarding_posix_time_traits>, 24, 24, 4);
    G4_CHECK_CONCRETE(asio::detail::timer_queue<asio::time_traits<posix_time::ptime>>, 32, 32, 4);
    G4_CHECK_CONCRETE(asio::basic_streambuf<std::allocator<char>>, 48, 48, 4);
    static_assert(sizeof(asio::ssl::detail::verify_callback_base) == 4 && alignof(asio::ssl::detail::verify_callback_base) == 4, "verify_callback_base");
    G4_CHECK_CONCRETE(asio::ssl::detail::verify_callback<asio::ssl::detail::G4SslVerifyBind>, 16, 16, 4);

    // 33B-5 + 30D-6 basic_oaltstringstream<char> (4 classes)
    G4_CHECK_CONCRETE(date_time::G4DateFacet, 112, 112, 4);
    G4_CHECK_CONCRETE(date_time::G4TimeFacet, 116, 116, 4);
    G4_CHECK_CONCRETE(io::G4AltStringBufChar, 48, 48, 4);
    G4_CHECK_VTT(io::G4OAltStringStreamChar, 144, 12, 4);

#undef G4_CHECK_CONCRETE
#undef G4_CHECK_ABSTRACT
#undef G4_CHECK_VTT
}

} // namespace boost

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-13: Boost & GNU Stream Adapters) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_203E2A0, _ZTVN5boost12_GLOBAL__N_126externally_launched_threadE, 8); // [ZTV_PRIMARY] 0x203e2a0
G4_BIND_VTABLE(off_2048428, _ZTVN5boost6system12system_errorE, 8); // [ZTV_PRIMARY] 0x2048428
G4_BIND_VTABLE(off_20492A8, _ZTVN5boost6system14error_categoryE, 8); // [ZTV_PRIMARY] 0x20492a8
G4_BIND_VTABLE(off_20492E8, _ZTVN5boost4asio5error6detail14netdb_categoryE, 8); // [ZTV_PRIMARY] 0x20492e8
G4_BIND_VTABLE(off_2049328, _ZTVN5boost4asio5error6detail17addrinfo_categoryE, 8); // [ZTV_PRIMARY] 0x2049328
G4_BIND_VTABLE(off_2049368, _ZTVN5boost4asio5error6detail13misc_categoryE, 8); // [ZTV_PRIMARY] 0x2049368
G4_BIND_VTABLE(off_2049550, _ZTVN5boost16thread_exceptionE, 8); // [ZTV_PRIMARY] 0x2049550
G4_BIND_VTABLE(off_2049568, _ZTVN5boost21thread_resource_errorE, 8); // [ZTV_PRIMARY] 0x2049568
G4_BIND_VTABLE(off_20495A8, _ZTVN5boost17bad_function_callE, 8); // [ZTV_PRIMARY] 0x20495a8
G4_BIND_VTABLE(off_20495E0, _ZTVN5boost10lock_errorE, 8); // [ZTV_PRIMARY] 0x20495e0
G4_BIND_VTABLE(off_2068D98, _ZTVN5boost9gregorian16bad_day_of_monthE, 8); // [ZTV_PRIMARY] 0x2068d98
G4_BIND_VTABLE(off_2068DB0, _ZTVN5boost9gregorian9bad_monthE, 8); // [ZTV_PRIMARY] 0x2068db0
G4_BIND_VTABLE(off_2068DC8, _ZTVN5boost9gregorian8bad_yearE, 8); // [ZTV_PRIMARY] 0x2068dc8
G4_BIND_VTABLE(off_2068E28, _ZTVN5boost9gregorian11bad_weekdayE, 8); // [ZTV_PRIMARY] 0x2068e28
G4_BIND_VTABLE(off_2068E40, _ZTVN5boost9gregorian15bad_day_of_yearE, 8); // [ZTV_PRIMARY] 0x2068e40
G4_BIND_VTABLE(off_20920E8, _ZTVN5boost4asio5error6detail12ssl_categoryE, 8); // [ZTV_PRIMARY] 0x20920e8
G4_BIND_VTABLE(off_20922D8, _ZTVN5boost4asio10io_service7serviceE, 8); // [ZTV_PRIMARY] 0x20922d8
G4_BIND_VTABLE(off_2092308, _ZTVN5boost4asio6detail15task_io_serviceE, 8); // [ZTV_PRIMARY] 0x2092308
G4_BIND_VTABLE(off_2092878, _ZTVN5boost4asio6detail12posix_thread9func_baseE, 8); // [ZTV_PRIMARY] 0x2092878
G4_BIND_VTABLE(off_2092B58, _ZTVN5boost4asio6detail13epoll_reactorE, 8); // [ZTV_PRIMARY] 0x2092b58
G4_BIND_VTABLE(off_2092BB8, _ZTVN5boost4asio3ssl6detail20verify_callback_baseE, 8); // [ZTV_PRIMARY] 0x2092bb8
G4_BIND_VTABLE(off_2092C28, _ZTVN5boost4asio6detail16timer_queue_baseE, 8); // [ZTV_PRIMARY] 0x2092c28
G4_BIND_VTABLE(off_2092C68, _ZTVN5boost4asio6detail11timer_queueINS0_11time_traitsINS_10posix_time5ptimeEEEEE, 8); // [ZTV_PRIMARY] 0x2092c68
G4_BIND_VTABLE(off_2093D18, _ZTVN5boost15condition_errorE, 8); // [ZTV_PRIMARY] 0x2093d18
G4_BIND_VTABLE(off_20A91C8, _ZTVN5boost6system12_GLOBAL__N_122generic_error_categoryE, 8); // [ZTV_PRIMARY] 0x20a91c8
G4_BIND_VTABLE(off_20A9208, _ZTVN5boost6system12_GLOBAL__N_121system_error_categoryE, 8); // [ZTV_PRIMARY] 0x20a9208
G4_BIND_VTABLE(off_20A93D0, _ZTVN5boost16exception_detail10clone_baseE, 8); // [ZTV_PRIMARY] 0x20a93d0
G4_BIND_VTABLE(off_20A93E8, _ZTVN5boost16exception_detail10bad_alloc_E, 8); // [ZTV_PRIMARY] 0x20a93e8
G4_BIND_VTABLE(off_20A93F8, _ZTVN5boost16exception_detail10bad_alloc_E, 24); // [ZTV_MI_1] 0x20a93f8
G4_BIND_VTABLE(off_20A9428, _ZTVN5boost16exception_detail14bad_exception_E, 8); // [ZTV_PRIMARY] 0x20a9428
G4_BIND_VTABLE(off_20A9438, _ZTVN5boost16exception_detail14bad_exception_E, 24); // [ZTV_MI_1] 0x20a9438
G4_BIND_VTABLE(off_20A9450, _ZTVN5boost6detail16thread_data_baseE, 8); // [ZTV_PRIMARY] 0x20a9450
// Bound 32 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
