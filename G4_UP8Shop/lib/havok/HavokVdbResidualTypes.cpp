#include "Core/Utils/DecompTypes.h"
#include "havok/HavokVdbLegacyDecls.h"

#include <cstddef>
#include <cstdint>

extern "C" {
uint32_t *g4r_15914b0(uint32_t *g4p_this, int32_t *g4p_a2, char *g4p_a3);
int32_t   g4r_1590d20(uint32_t *g4p_this, uint32_t *g4p_a2, int32_t *g4p_a3);
}

namespace {

inline int g4_ptr32(const void *p) {
    return static_cast<int>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

template <typename T>
struct TailProbe : T {
    uint8_t tail;
};

struct AbstractSocketTailProbe : hkSocket {
    G4HkSret1 vslot_05_isOk() const override { return G4HkSret1(); }
    void vslot_06_close() override {}
    int32_t vslot_07_read(void *, int32_t) override { return 0; }
    int32_t vslot_08_write(const void *, int32_t) override { return 0; }
    G4HkSret4 vslot_09_connect(const char *, int32_t) override { return G4HkSret4(); }
    G4HkSret4 vslot_10_listen(int32_t) override { return G4HkSret4(); }
    hkSocket *vslot_13_pollForNewClient() override { return nullptr; }
    uint8_t tail;
};

} // namespace

// ============================================================================
// Compile-time ABI layout, dsize (TailProbe) & member offset verification
// ============================================================================
static_assert(sizeof(hkSocket::ReaderAdapter) == 12 && alignof(hkSocket::ReaderAdapter) == 4, "hkSocket::ReaderAdapter ABI");
static_assert(offsetof(TailProbe<hkSocket::ReaderAdapter>, tail) == 12, "hkSocket::ReaderAdapter dsize == 12");
static_assert(offsetof(hkSocket::ReaderAdapter, m_socket) == 8, "hkSocket::ReaderAdapter::m_socket @ +8");

static_assert(sizeof(hkSocket::WriterAdapter) == 12 && alignof(hkSocket::WriterAdapter) == 4, "hkSocket::WriterAdapter ABI");
static_assert(offsetof(TailProbe<hkSocket::WriterAdapter>, tail) == 12, "hkSocket::WriterAdapter dsize == 12");
static_assert(offsetof(hkSocket::WriterAdapter, m_socket) == 8, "hkSocket::WriterAdapter::m_socket @ +8");

static_assert(sizeof(hkSocket) == 32 && alignof(hkSocket) == 4, "hkSocket ABI");
static_assert(offsetof(AbstractSocketTailProbe, tail) == 32, "hkSocket dsize == 32");
static_assert(offsetof(hkSocket, m_reader) == 8, "hkSocket::m_reader @ +8");
static_assert(offsetof(hkSocket, m_writer) == 20, "hkSocket::m_writer @ +20");

static_assert(sizeof(hkBsdSocket) == 36 && alignof(hkBsdSocket) == 4, "hkBsdSocket ABI");
static_assert(offsetof(TailProbe<hkBsdSocket>, tail) == 36, "hkBsdSocket dsize == 36");
static_assert(offsetof(hkBsdSocket, m_socket) == 32, "hkBsdSocket::m_socket @ +32");

static_assert(sizeof(hkVisualDebugger) == 156 && alignof(hkVisualDebugger) == 4, "hkVisualDebugger ABI");
static_assert(offsetof(TailProbe<hkVisualDebugger>, tail) == 153, "hkVisualDebugger dsize == 153");
static_assert(offsetof(hkVisualDebugger, m_words) == 8, "hkVisualDebugger::m_words @ +8");
static_assert(offsetof(hkVisualDebugger, m_overrideFrameTimeIfZero) == 152, "hkVisualDebugger::m_overrideFrameTimeIfZero @ +152");

// ============================================================================
// 1. hkSocket::ReaderAdapter
// ============================================================================
hkSocket::ReaderAdapter::~ReaderAdapter() = default; // D1 0x1588300 (trivial vptr reset)

G4HkSret4 hkSocket::ReaderAdapter::isOk() const {
    G4HkSret4 ret;
    ret.m_raw = 0u; // Zero upper 3 bytes before 1-byte hkBool write via m_socket->isOk()
    hkSocket::ReaderAdapter::isOk(reinterpret_cast<hkSocket::ReaderAdapter::Self *>(&ret), g4_ptr32(this));
    return ret;
}

int32_t hkSocket::ReaderAdapter::read(void *a0, int32_t a1) {
    return static_cast<int32_t>(hkSocket::ReaderAdapter::read(
        reinterpret_cast<hkSocket::ReaderAdapter::Self *>(this),
        static_cast<char *>(a0), static_cast<int>(a1)));
}

// ============================================================================
// 2. hkSocket::WriterAdapter
// ============================================================================
hkSocket::WriterAdapter::~WriterAdapter() = default; // D1 0x15882e0 (trivial vptr reset)

G4HkSret4 hkSocket::WriterAdapter::isOk() const {
    G4HkSret4 ret;
    ret.m_raw = 0u; // Zero upper 3 bytes before 1-byte hkBool write via m_socket->isOk()
    hkSocket::WriterAdapter::isOk(reinterpret_cast<hkSocket::WriterAdapter::Self *>(&ret), g4_ptr32(this));
    return ret;
}

int32_t hkSocket::WriterAdapter::write(const void *a0, int32_t a1) {
    return static_cast<int32_t>(hkSocket::WriterAdapter::write(
        reinterpret_cast<hkSocket::WriterAdapter::Self *>(this),
        const_cast<char *>(static_cast<const char *>(a0)), static_cast<int>(a1)));
}

// ============================================================================
// 3. hkSocket
// ============================================================================
hkSocket::~hkSocket() = default; // D1 0x15882b0 -> chains ~WriterAdapter() + ~ReaderAdapter() + ~hkReferencedObject()

G4HkSret4 hkSocket::vslot_11_asyncSelect(void *notificationHandle, uint32_t message, int32_t events) {
    (void)notificationHandle;
    (void)message;
    (void)events;
    G4HkSret4 ret;
    hkSocket::asyncSelect(&ret.m_raw);
    return ret;
}

bool hkSocket::vslot_12_canRead() {
    return hkSocket::canRead() != 0;
}

void hkSocket::vslot_14_getAddress(void *addrBuf, int32_t *portOut) const {
    hkSocket::getAddress(reinterpret_cast<hkSocket::Self *>(const_cast<hkSocket *>(this)),
                         reinterpret_cast<hkStringBuf::Self *>(addrBuf),
                         reinterpret_cast<int *>(portOut));
}

// ============================================================================
// 4. hkBsdSocket
// ============================================================================
// Derived-only D1: closes socket fd; C++ chains ~hkSocket() -> ~WriterAdapter() + ~ReaderAdapter() + ~hkReferencedObject().
hkBsdSocket::~hkBsdSocket() {
    hkBsdSocket::close(reinterpret_cast<hkBsdSocket::Self *>(this));
}

G4HkSret1 hkBsdSocket::vslot_05_isOk() const {
    G4HkSret1 ret;
    hkBsdSocket::isOk(reinterpret_cast<hkBsdSocket::Self *>(&ret.m_raw), g4_ptr32(this));
    return ret;
}

void hkBsdSocket::vslot_06_close() {
    hkBsdSocket::close(reinterpret_cast<hkBsdSocket::Self *>(this));
}

int32_t hkBsdSocket::vslot_07_read(void *buf, int32_t nbytes) {
    return static_cast<int32_t>(hkBsdSocket::read(
        reinterpret_cast<hkBsdSocket::Self *>(this), buf, static_cast<size_t>(nbytes)));
}

int32_t hkBsdSocket::vslot_08_write(const void *buf, int32_t nbytes) {
    return static_cast<int32_t>(hkBsdSocket::write(
        reinterpret_cast<hkBsdSocket::Self *>(this), const_cast<void *>(buf), static_cast<size_t>(nbytes)));
}

G4HkSret4 hkBsdSocket::vslot_09_connect(const char *ipaddr, int32_t port) {
    G4HkSret4 ret;
    hkBsdSocket::connect(reinterpret_cast<hkBsdSocket::Self *>(&ret.m_raw),
                         reinterpret_cast<char *>(this),
                         const_cast<char *>(ipaddr),
                         static_cast<int16_t>(port));
    return ret;
}

G4HkSret4 hkBsdSocket::vslot_10_listen(int32_t port) {
    G4HkSret4 ret;
    g4r_15914b0(&ret.m_raw,
                reinterpret_cast<int32_t *>(this),
                reinterpret_cast<char *>(static_cast<uintptr_t>(port))); // G4_PTR32
    return ret;
}

G4HkSret4 hkBsdSocket::vslot_11_asyncSelect(void *notificationHandle, uint32_t message, int32_t events) {
    (void)notificationHandle;
    (void)message;
    (void)events;
    G4HkSret4 ret;
    hkBsdSocket::asyncSelect(&ret.m_raw);
    return ret;
}

bool hkBsdSocket::vslot_12_canRead() {
    return hkBsdSocket::canRead(reinterpret_cast<hkBsdSocket::Self *>(this));
}

hkSocket *hkBsdSocket::vslot_13_pollForNewClient() {
    return reinterpret_cast<hkSocket *>(
        hkBsdSocket::pollForNewClient(reinterpret_cast<hkBsdSocket::Self *>(this)));
}

void hkBsdSocket::vslot_14_getAddress(void *addrBuf, int32_t *portOut) const {
    g4r_1590d20(reinterpret_cast<uint32_t *>(const_cast<hkBsdSocket *>(this)),
                reinterpret_cast<uint32_t *>(addrBuf),
                portOut);
}

// ============================================================================
// 5. hkVisualDebugger
// ============================================================================
// Base ~hkReferencedObject() is trivial; hkVisualDebugger::Destroy tears down VDB state without freeing.
hkVisualDebugger::~hkVisualDebugger() {
    hkVisualDebugger::Destroy(reinterpret_cast<hkVisualDebugger::Self *>(this));
}

void hkVisualDebugger::vslot_05_step(float frameTimeInMs) {
    hkVisualDebugger::step(reinterpret_cast<hkVisualDebugger::Self *>(this), frameTimeInMs);
}

void hkVisualDebugger::vslot_06_pollForNewClients() {
    hkVisualDebugger::pollForNewClients(reinterpret_cast<hkVisualDebugger::Self *>(this));
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-12c: Havok Dynamics / Constraints / Vehicles / VDB) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_20978A8, _ZTVN8hkSocket13ReaderAdapterE, 8); // [ZTV_PRIMARY] 0x20978a8
G4_BIND_VTABLE(off_20978E8, _ZTVN8hkSocket13WriterAdapterE, 8); // [ZTV_PRIMARY] 0x20978e8
G4_BIND_VTABLE(off_2097928, _ZTV8hkSocket, 8); // [ZTV_PRIMARY] 0x2097928
G4_BIND_VTABLE(off_2097C28, _ZTV11hkBsdSocket, 8); // [ZTV_PRIMARY] 0x2097c28
G4_BIND_VTABLE(off_20A8548, _ZTV16hkVisualDebugger, 8); // [ZTV_PRIMARY] 0x20a8548
// Bound 5 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
