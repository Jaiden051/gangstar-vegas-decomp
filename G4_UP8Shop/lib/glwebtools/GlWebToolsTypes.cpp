#include "glwebtools/GlWebToolsLegacyDecls.h"

#include <cstddef>
#include <cstdint>

extern "C" {
void    g4r_13f0420(uint32_t *g4p_this);
int32_t g4r_13efbd0(void *g4p_this);
int32_t g4r_13eff00(void *g4p_this);
}

namespace {

inline int g4_ptr32(const void *p) {
    return static_cast<int>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

template <typename Base>
struct TailProbe : Base {
    uint8_t tail;
};

// Destroys a single 32-byte ServerSideEvent element inside std::deque<ServerSideEvent>
// per x86 disassembly of glwebtools::ServerSideEventListener_CurlCB::~ServerSideEventListener_CurlCB (0x13f05f0):
// COW std::string slots at +0x10 (word 4), +0x08 (word 2), +0x00 (word 0) in reverse order.
inline void destroyServerSideEvent(uint32_t *elem) {
    g4_std::string::Destroy(elem + 4);
    g4_std::string::Destroy(elem + 2);
    g4_std::string::Destroy(elem + 0);
}

} // namespace

// ============================================================================
// Compile-time ABI layout & tail-padding verification (23 glwebtools classes)
// ============================================================================
static_assert(sizeof(FacebookInstallEvent) == 180 && alignof(FacebookInstallEvent) == 4, "FacebookInstallEvent ABI");
static_assert(offsetof(TailProbe<FacebookInstallEvent>, tail) == 180, "FacebookInstallEvent dsize");

static_assert(sizeof(glwebtools::Atomic<int>) == 8 && alignof(glwebtools::Atomic<int>) == 4, "Atomic<int> ABI");
static_assert(offsetof(TailProbe<glwebtools::Atomic<int>>, tail) == 8, "Atomic<int> dsize");

static_assert(sizeof(glwebtools::Mutex) == 8 && alignof(glwebtools::Mutex) == 4, "Mutex ABI");
static_assert(offsetof(TailProbe<glwebtools::Mutex>, tail) == 8, "Mutex dsize");

static_assert(sizeof(glwebtools::Condition) == 8 && alignof(glwebtools::Condition) == 4, "Condition ABI");
static_assert(offsetof(TailProbe<glwebtools::Condition>, tail) == 8, "Condition dsize");

static_assert(sizeof(glwebtools::HandleManager) == 28 && alignof(glwebtools::HandleManager) == 4, "HandleManager ABI");
static_assert(offsetof(TailProbe<glwebtools::HandleManager>, tail) == 28, "HandleManager dsize");

static_assert(sizeof(glwebtools::IOStream) == 8 && alignof(glwebtools::IOStream) == 4, "IOStream ABI");
static_assert(offsetof(TailProbe<glwebtools::IOStream>, tail) == 8, "IOStream dsize");

static_assert(sizeof(glwebtools::MutableData) == 20 && alignof(glwebtools::MutableData) == 4, "MutableData ABI");
static_assert(offsetof(TailProbe<glwebtools::MutableData>, tail) == 20, "MutableData dsize");

static_assert(sizeof(glwebtools::UrlRequest) == 8 && alignof(glwebtools::UrlRequest) == 4, "UrlRequest ABI");
static_assert(offsetof(TailProbe<glwebtools::UrlRequest>, tail) == 8, "UrlRequest dsize");

static_assert(sizeof(glwebtools::UrlResponse) == 8 && alignof(glwebtools::UrlResponse) == 4, "UrlResponse ABI");
static_assert(offsetof(TailProbe<glwebtools::UrlResponse>, tail) == 8, "UrlResponse dsize");

static_assert(sizeof(glwebtools::UrlConnection) == 8 && alignof(glwebtools::UrlConnection) == 4, "UrlConnection ABI");
static_assert(offsetof(TailProbe<glwebtools::UrlConnection>, tail) == 8, "UrlConnection dsize");

static_assert(sizeof(glwebtools::Managed) == 8 && alignof(glwebtools::Managed) == 4, "Managed ABI");
static_assert(offsetof(TailProbe<glwebtools::Managed>, tail) == 8, "Managed dsize");

static_assert(sizeof(glwebtools::UrlRequestCore) == 52 && alignof(glwebtools::UrlRequestCore) == 4, "UrlRequestCore ABI");
static_assert(offsetof(TailProbe<glwebtools::UrlRequestCore>, tail) == 52, "UrlRequestCore dsize");

static_assert(sizeof(glwebtools::UrlConnectionCore) == 112 && alignof(glwebtools::UrlConnectionCore) == 4, "UrlConnectionCore ABI");
static_assert(offsetof(glwebtools::UrlConnectionCore, m_mutexRaw) == 0x50, "UrlConnectionCore +0x50");
static_assert(offsetof(glwebtools::UrlConnectionCore, m_timestampMs) == 100, "UrlConnectionCore +100 trap");
static_assert(offsetof(TailProbe<glwebtools::UrlConnectionCore>, tail) == 112, "UrlConnectionCore dsize");

static_assert(sizeof(glwebtools::GlWebToolsCore) == 240 && alignof(glwebtools::GlWebToolsCore) == 4, "GlWebToolsCore ABI");
static_assert(offsetof(glwebtools::GlWebToolsCore, m_defaultTaskGroupRaw) == 32, "GlWebToolsCore +32");
static_assert(offsetof(glwebtools::GlWebToolsCore, m_lastUpdateMs) == 232, "GlWebToolsCore +232");
static_assert(offsetof(TailProbe<glwebtools::GlWebToolsCore>, tail) == 240, "GlWebToolsCore dsize");

static_assert(sizeof(glwebtools::UrlConnection_Curl_ImplData) == 16 && alignof(glwebtools::UrlConnection_Curl_ImplData) == 4, "UrlConnection_Curl_ImplData ABI");
static_assert(offsetof(TailProbe<glwebtools::UrlConnection_Curl_ImplData>, tail) == 16, "UrlConnection_Curl_ImplData dsize");

static_assert(sizeof(glwebtools::ServerSideEventListener_Curl_ImplData) == 16 && alignof(glwebtools::ServerSideEventListener_Curl_ImplData) == 4, "SSE_Curl_ImplData ABI");
static_assert(offsetof(TailProbe<glwebtools::ServerSideEventListener_Curl_ImplData>, tail) == 16, "SSE_Curl_ImplData dsize");

static_assert(sizeof(glwebtools::UrlConnection_CurlCB) == 60 && alignof(glwebtools::UrlConnection_CurlCB) == 4, "UrlConnection_CurlCB ABI");
static_assert(offsetof(glwebtools::UrlConnection_CurlCB, m_startMs) == 36, "UrlConnection_CurlCB +36 trap");
static_assert(offsetof(glwebtools::UrlConnection_CurlCB, m_mutexRaw) == 44, "UrlConnection_CurlCB +44");
static_assert(offsetof(TailProbe<glwebtools::UrlConnection_CurlCB>, tail) == 60, "UrlConnection_CurlCB dsize");

static_assert(sizeof(glwebtools::ServerSideEventListener_CurlCB) == 128 && alignof(glwebtools::ServerSideEventListener_CurlCB) == 4, "SSE_CurlCB ABI");
static_assert(offsetof(glwebtools::ServerSideEventListener_CurlCB, m_contentType) == 0x3c, "SSE_CurlCB +0x3c");
static_assert(offsetof(glwebtools::ServerSideEventListener_CurlCB, m_parserFields) == 0x44, "SSE_CurlCB +0x44");
static_assert(offsetof(glwebtools::ServerSideEventListener_CurlCB, m_parserBuffer) == 0x50, "SSE_CurlCB +0x50");
static_assert(offsetof(glwebtools::ServerSideEventListener_CurlCB, m_parserEvents) == 0x54, "SSE_CurlCB +0x54");
static_assert(offsetof(glwebtools::ServerSideEventListener_CurlCB, m_parserState) == 0x7c, "SSE_CurlCB +0x7c");
static_assert(offsetof(TailProbe<glwebtools::ServerSideEventListener_CurlCB>, tail) == 128, "SSE_CurlCB dsize");

static_assert(sizeof(glwebtools::Json::ValueAllocator) == 4 && alignof(glwebtools::Json::ValueAllocator) == 4, "glwebtools::Json::ValueAllocator ABI");
static_assert(offsetof(TailProbe<glwebtools::Json::ValueAllocator>, tail) == 4, "glwebtools::Json::ValueAllocator dsize");

static_assert(sizeof(glwebtools::Json::DefaultValueAllocator) == 4 && alignof(glwebtools::Json::DefaultValueAllocator) == 4, "glwebtools::Json::DefaultValueAllocator ABI");
static_assert(offsetof(TailProbe<glwebtools::Json::DefaultValueAllocator>, tail) == 4, "glwebtools::Json::DefaultValueAllocator dsize");

static_assert(sizeof(glwebtools::Json::Writer) == 4 && alignof(glwebtools::Json::Writer) == 4, "glwebtools::Json::Writer ABI");
static_assert(offsetof(TailProbe<glwebtools::Json::Writer>, tail) == 4, "glwebtools::Json::Writer dsize");

static_assert(sizeof(glwebtools::Json::FastWriter) == 8 && alignof(glwebtools::Json::FastWriter) == 4, "glwebtools::Json::FastWriter ABI");
static_assert(offsetof(TailProbe<glwebtools::Json::FastWriter>, tail) == 5, "glwebtools::Json::FastWriter dsize == 5");

static_assert(sizeof(glwebtools::Json::StyledWriter) == 32 && alignof(glwebtools::Json::StyledWriter) == 4, "glwebtools::Json::StyledWriter ABI");
static_assert(offsetof(glwebtools::Json::StyledWriter, addChildValues_) == 0x1c, "glwebtools::Json::StyledWriter +0x1c");
static_assert(offsetof(TailProbe<glwebtools::Json::StyledWriter>, tail) == 29, "glwebtools::Json::StyledWriter dsize == 29");

// ============================================================================
// Implementations
// ============================================================================

FacebookInstallEvent::~FacebookInstallEvent() = default;

namespace glwebtools {

template <typename T>
Atomic<T>::~Atomic() = default;

template struct Atomic<int>;

Mutex::~Mutex() {
    Mutex::Destroy(reinterpret_cast<Mutex::Self *>(this));
}

Condition::~Condition() {
    Condition::Destroy(reinterpret_cast<Condition::Self *>(this));
}

HandleManager::~HandleManager() {
    HandleManager::Destroy(reinterpret_cast<HandleManager::Self *>(this));
}

IOStream::~IOStream() {
    IOStream::Destroy(reinterpret_cast<IOStream::Self *>(this));
}

int32_t IOStream::Open(const char *path, Mode mode) {
    return IOStream::Open(g4_ptr32(this), const_cast<char *>(path), static_cast<int16_t>(mode));
}

int32_t IOStream::Close() {
    return IOStream::Close(reinterpret_cast<IOStream::Self *>(this));
}

bool IOStream::IsOpened() {
    return IOStream::IsOpened(reinterpret_cast<IOStream::Self *>(this)) != 0;
}

int32_t IOStream::Read(void *buf, uint32_t sz) {
    return IOStream::Read(reinterpret_cast<IOStream::Self *>(this), buf, static_cast<unsigned int>(sz));
}

int32_t IOStream::Write(const void *buf, uint32_t sz) {
    return IOStream::Write(reinterpret_cast<IOStream::Self *>(this), buf, static_cast<unsigned int>(sz));
}

int32_t IOStream::Seek(long offset, SeekMode mode) {
    return IOStream::Seek(g4_ptr32(this), static_cast<int>(offset), static_cast<int>(mode));
}

long IOStream::Tell() {
    return static_cast<long>(IOStream::Tell(reinterpret_cast<IOStream::Self *>(this)));
}

uint32_t IOStream::GetSize() const {
    return static_cast<uint32_t>(IOStream::GetSize(
        reinterpret_cast<IOStream::Self *>(const_cast<IOStream *>(this))));
}

int32_t IOStream::Reserve(uint32_t /*sz*/) {
    return IOStream::Reserve();
}

MutableData::~MutableData() {
    MutableData::Destroy(reinterpret_cast<MutableData::Self *>(this));
}

UrlRequest::~UrlRequest() {
    UrlRequest::Destroy(reinterpret_cast<UrlRequest::Self *>(this));
}

UrlResponse::~UrlResponse() {
    UrlResponse::Destroy(reinterpret_cast<UrlResponse::Self *>(this));
}

UrlConnection::~UrlConnection() {
    UrlConnection::Destroy(reinterpret_cast<UrlConnection::Self *>(this));
}

Managed::~Managed() = default;

int32_t Managed::Grab() {
    return Managed::Grab(reinterpret_cast<Managed::Self *>(this));
}

int32_t Managed::Drop() {
    return Managed::Drop(reinterpret_cast<Managed::Self *>(this));
}

UrlRequestCore::~UrlRequestCore() {
    UrlRequestCore::Destroy(reinterpret_cast<UrlRequestCore::Self *>(this));
}

bool UrlRequestCore::CanDelete() const {
    return static_cast<uint8_t>(UrlRequestCore::CanDelete(
        reinterpret_cast<UrlRequestCore::Self *>(const_cast<UrlRequestCore *>(this)))) != 0;
}

int32_t UrlRequestCore::Grab() {
    return UrlRequestCore::Grab(reinterpret_cast<UrlRequestCore::Self *>(this));
}

int32_t UrlRequestCore::Drop() {
    return UrlRequestCore::Drop(reinterpret_cast<UrlRequestCore::Self *>(this));
}

UrlConnectionCore::~UrlConnectionCore() {
    UrlConnectionCore::Destroy(reinterpret_cast<UrlResponseCore::Self **>(this));
}

bool UrlConnectionCore::CanDelete() const {
    return static_cast<uint8_t>(UrlConnectionCore::CanDelete(
        reinterpret_cast<UrlConnectionCore::Self *>(const_cast<UrlConnectionCore *>(this)))) != 0;
}

int32_t UrlConnectionCore::Grab() {
    return UrlConnectionCore::Grab(reinterpret_cast<UrlConnectionCore::Self *>(this));
}

int32_t UrlConnectionCore::Drop() {
    return UrlConnectionCore::Drop(reinterpret_cast<UrlConnectionCore::Self *>(this));
}

GlWebToolsCore::~GlWebToolsCore() {
    GlWebToolsCore::Destroy(reinterpret_cast<GlWebToolsCore::Self *>(this));
}

bool GlWebToolsCore::CanDelete() const {
    return static_cast<uint8_t>(GlWebToolsCore::CanDelete(
        reinterpret_cast<GlWebToolsCore::Self *>(const_cast<GlWebToolsCore *>(this)))) != 0;
}

int32_t GlWebToolsCore::Grab() {
    return GlWebToolsCore::Grab(reinterpret_cast<GlWebToolsCore::Self *>(this));
}

int32_t GlWebToolsCore::Drop() {
    return GlWebToolsCore::Drop(reinterpret_cast<GlWebToolsCore::Self *>(this));
}

void UrlConnection_Curl_ImplData::Initialize() {
    UrlConnection_Curl_ImplData::Initialize(reinterpret_cast<UrlConnection_Curl_ImplData::Self *>(this));
}

UrlConnection_Curl_ImplData::~UrlConnection_Curl_ImplData() {
    UrlConnection_Curl_ImplData::Destroy(reinterpret_cast<UrlConnection_Curl_ImplData::Self *>(this));
}

// Note: UrlConnection_Curl_ImplData::GetServerSideEventParser() [slot 3] is
// defined directly in glwebtools_UrlConnection_Curl_ImplData.cpp.

void ServerSideEventListener_Curl_ImplData::Initialize() {
    ServerSideEventListener_Curl_ImplData::Initialize(
        reinterpret_cast<ServerSideEventListener_Curl_ImplData::Self *>(this));
}

ServerSideEventListener_Curl_ImplData::~ServerSideEventListener_Curl_ImplData() = default;

int ServerSideEventListener_Curl_ImplData::GetServerSideEventParser() {
    return ServerSideEventListener_Curl_ImplData::GetServerSideEventParser(
        reinterpret_cast<ServerSideEventListener_Curl_ImplData::Self *>(this));
}

UrlConnection_CurlCB::~UrlConnection_CurlCB() {
    g4r_13f0420(reinterpret_cast<uint32_t *>(this));
}

uint32_t UrlConnection_CurlCB::HeaderWrite(void *ptr, uint32_t size) {
    return static_cast<uint32_t>(UrlConnection_CurlCB::HeaderWrite(
        reinterpret_cast<UrlConnection_CurlCB::Self *>(this),
        static_cast<uint8_t *>(ptr),
        static_cast<unsigned int>(size)));
}

uint32_t UrlConnection_CurlCB::DataWrite(void *ptr, uint32_t size) {
    return static_cast<uint32_t>(UrlConnection_CurlCB::DataWrite(
        reinterpret_cast<UrlConnection_CurlCB::Self *>(this),
        ptr,
        static_cast<size_t>(size)));
}

int32_t UrlConnection_CurlCB::Reset() {
    return g4r_13efbd0(this);
}

// Derived-only cleanup matching x86 0x13f05f0..0x13f089b (+0x3c..+0x7b).
// NEVER calls g4r_13f05f0 (which inlines non-idempotent UrlConnection_CurlCB::Destroy
// at 0x13f089c+); C++ automatically chains to ~UrlConnection_CurlCB() -> g4r_13f0420(this).
ServerSideEventListener_CurlCB::~ServerSideEventListener_CurlCB() {
    // 1. +0x54..+0x7b: std::deque<ServerSideEvent> (32 B / 8-word elements, 512 B chunks = 16 elements = 128 words)
    auto **mapBase    = reinterpret_cast<uint32_t **>(m_parserEvents.m_map);
    auto  *startCur   = static_cast<uint32_t *>(m_parserEvents.m_start.m_cur);
    auto  *startLast  = static_cast<uint32_t *>(m_parserEvents.m_start.m_last);
    auto **startNode  = reinterpret_cast<uint32_t **>(m_parserEvents.m_start.m_node);
    auto  *finishCur  = static_cast<uint32_t *>(m_parserEvents.m_finish.m_cur);
    auto  *finishFirst= static_cast<uint32_t *>(m_parserEvents.m_finish.m_first);
    auto **finishNode = reinterpret_cast<uint32_t **>(m_parserEvents.m_finish.m_node);

    if (mapBase != nullptr) {
        // Interior full chunks: [startNode + 1, finishNode)
        for (uint32_t **node = startNode + 1; node < finishNode; ++node) {
            uint32_t *chunkBegin = *node;
            uint32_t *chunkEnd   = chunkBegin + 128; // 512 bytes / 4
            for (uint32_t *elem = chunkBegin; elem != chunkEnd; elem += 8) {
                destroyServerSideEvent(elem);
            }
        }
        // Boundary chunks
        if (startNode != finishNode) {
            for (uint32_t *elem = startCur; elem != startLast; elem += 8) {
                destroyServerSideEvent(elem);
            }
            for (uint32_t *elem = finishFirst; elem != finishCur; elem += 8) {
                destroyServerSideEvent(elem);
            }
        } else {
            for (uint32_t *elem = startCur; elem != finishCur; elem += 8) {
                destroyServerSideEvent(elem);
            }
        }
        // Deallocate all active chunks [startNode, finishNode] and the map buffer
        for (uint32_t **node = startNode; node <= finishNode; ++node) {
            opDelete(*node);
        }
        opDelete(mapBase);
    }

    // 2. +0x50: COW std::string m_parserBuffer
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&m_parserBuffer));

    // 3. +0x44..+0x4f: std::vector<std::pair<std::string, std::string>> (8 B / 2-word elements)
    auto *vecBegin = static_cast<uint32_t *>(m_parserFields.m_start);
    auto *vecEnd   = static_cast<uint32_t *>(m_parserFields.m_finish);
    for (uint32_t *cur = vecBegin; cur != vecEnd; cur += 2) {
        g4_std::string::Destroy(cur + 1);
        g4_std::string::Destroy(cur + 0);
    }
    if (vecBegin != nullptr) {
        opDelete(vecBegin);
    }

    // 4. +0x40 & +0x3c: COW std::string m_transferEncoding, m_contentType
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&m_transferEncoding));
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&m_contentType));
}

uint32_t ServerSideEventListener_CurlCB::HeaderWrite(void *ptr, uint32_t size) {
    return static_cast<uint32_t>(ServerSideEventListener_CurlCB::HeaderWrite(
        reinterpret_cast<ServerSideEventListener_CurlCB::Self *>(this),
        static_cast<uint8_t *>(ptr),
        static_cast<unsigned int>(size)));
}

uint32_t ServerSideEventListener_CurlCB::DataWrite(void *ptr, uint32_t size) {
    return static_cast<uint32_t>(ServerSideEventListener_CurlCB::DataWrite(
        reinterpret_cast<ServerSideEventListener_CurlCB::Self *>(this),
        ptr,
        static_cast<size_t>(size)));
}

int32_t ServerSideEventListener_CurlCB::Reset() {
    return g4r_13eff00(this);
}

namespace Json {

ValueAllocator::~ValueAllocator() = default;

DefaultValueAllocator::~DefaultValueAllocator() = default;

char *DefaultValueAllocator::makeMemberName(const char *memberName) {
    return reinterpret_cast<char *>(static_cast<uintptr_t>(
        DefaultValueAllocator::makeMemberName(reinterpret_cast<Self *>(this), memberName))); // G4_PTR32
}

void DefaultValueAllocator::releaseMemberName(char *memberName) {
    DefaultValueAllocator::releaseMemberName(reinterpret_cast<Self *>(this), memberName);
}

char *DefaultValueAllocator::duplicateStringValue(const char *value, unsigned int length) {
    return static_cast<char *>(DefaultValueAllocator::duplicateStringValue(
        reinterpret_cast<Self *>(this), const_cast<char *>(value), static_cast<size_t>(length)));
}

void DefaultValueAllocator::releaseStringValue(char *value) {
    DefaultValueAllocator::releaseStringValue(reinterpret_cast<Self *>(this), value);
}

Writer::~Writer() = default;

FastWriter::~FastWriter() = default;

void FastWriter::writeToString(const Value::Self &root, void *out) {
    FastWriter::writeToString(
        g4_ptr32(this),
        const_cast<Value::Self *>(&root),
        static_cast<uint32_t *>(out));
}

G4StdStringSret FastWriter::write(const Value::Self &root) {
    G4StdStringSret ret{};
    FastWriter::write(
        reinterpret_cast<FastWriter::Self *>(&ret),
        reinterpret_cast<const Value::Self *>(this),
        g4_ptr32(&root));
    return ret;
}

StyledWriter::~StyledWriter() {
    StyledWriter::Destroy(reinterpret_cast<StyledWriter::Self *>(this));
}

void StyledWriter::writeToString(const Value::Self &root, void *out) {
    StyledWriter::writeToString(
        reinterpret_cast<StyledWriter::Self *>(this),
        const_cast<Value::Self *>(&root),
        static_cast<int *>(out));
}

G4StdStringSret StyledWriter::write(const Value::Self &root) {
    G4StdStringSret ret{};
    StyledWriter::write(
        reinterpret_cast<StyledWriter::Self *>(&ret),
        reinterpret_cast<const Value::Self *>(this),
        g4_ptr32(&root));
    return ret;
}

} // namespace Json
} // namespace glwebtools

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-5: Middleware & Online SDKs) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2094C80, _ZTVN10glwebtools14GlWebToolsCoreE, 8); // [ZTV_PRIMARY] 0x2094c80
G4_BIND_VTABLE(off_2094CC0, _ZTVN10glwebtools13HandleManagerE, 8); // [ZTV_PRIMARY] 0x2094cc0
G4_BIND_VTABLE(off_2094CD0, _ZTVN10glwebtools5MutexE, 8); // [ZTV_PRIMARY] 0x2094cd0
G4_BIND_VTABLE(off_2094CF0, _ZTVN10glwebtools17UrlConnectionCoreE, 8); // [ZTV_PRIMARY] 0x2094cf0
G4_BIND_VTABLE(off_2094D10, _ZTVN10glwebtools27UrlConnection_Curl_ImplDataE, 8); // [ZTV_PRIMARY] 0x2094d10
G4_BIND_VTABLE(off_2094D28, _ZTVN10glwebtools37ServerSideEventListener_Curl_ImplDataE, 8); // [ZTV_PRIMARY] 0x2094d28
G4_BIND_VTABLE(off_2094D40, _ZTVN10glwebtools20UrlConnection_CurlCBE, 8); // [ZTV_PRIMARY] 0x2094d40
G4_BIND_VTABLE(off_2094D60, _ZTVN10glwebtools30ServerSideEventListener_CurlCBE, 8); // [ZTV_PRIMARY] 0x2094d60
G4_BIND_VTABLE(off_2094D80, _ZTVN10glwebtools13UrlConnectionE, 8); // [ZTV_PRIMARY] 0x2094d80
G4_BIND_VTABLE(off_2094D90, _ZTVN10glwebtools10UrlRequestE, 8); // [ZTV_PRIMARY] 0x2094d90
G4_BIND_VTABLE(off_2094DA0, _ZTVN10glwebtools11UrlResponseE, 8); // [ZTV_PRIMARY] 0x2094da0
G4_BIND_VTABLE(off_2094DB0, _ZTVN10glwebtools14UrlRequestCoreE, 8); // [ZTV_PRIMARY] 0x2094db0
G4_BIND_VTABLE(off_2094DE8, _ZTVN10glwebtools4Json14ValueAllocatorE, 8); // [ZTV_PRIMARY] 0x2094de8
G4_BIND_VTABLE(off_2094E08, _ZTVN10glwebtools4Json6WriterE, 8); // [ZTV_PRIMARY] 0x2094e08
G4_BIND_VTABLE(off_2094E20, _ZTVN10glwebtools4Json10FastWriterE, 8); // [ZTV_PRIMARY] 0x2094e20
G4_BIND_VTABLE(off_2094E38, _ZTVN10glwebtools4Json12StyledWriterE, 8); // [ZTV_PRIMARY] 0x2094e38
G4_BIND_VTABLE(off_2094E68, _ZTVN10glwebtools4Json21DefaultValueAllocatorE, 8); // [ZTV_PRIMARY] 0x2094e68
G4_BIND_VTABLE(off_2094E88, _ZTVN10glwebtools9ConditionE, 8); // [ZTV_PRIMARY] 0x2094e88
G4_BIND_VTABLE(off_2094EA8, _ZTVN10glwebtools8IOStreamE, 8); // [ZTV_PRIMARY] 0x2094ea8
G4_BIND_VTABLE(off_2094EE0, _ZTVN10glwebtools11MutableDataE, 8); // [ZTV_PRIMARY] 0x2094ee0
G4_BIND_VTABLE(off_2095418, _ZTV20FacebookInstallEvent, 8); // [ZTV_PRIMARY] 0x2095418
// Bound 21 strong GLOBAL GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
