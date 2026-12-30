#include "jsoncpp/JsonLegacyDecls.h"

#include <cstddef>
#include <cstdint>

namespace {

template <typename Base>
struct TailProbe : Base {
    uint8_t tail;
};

} // namespace

// ============================================================================
// Compile-time ABI layout & tail-padding verification (6 JsonCpp classes)
// ============================================================================
static_assert(sizeof(G4StdStringSret) == 4 && alignof(G4StdStringSret) == 4, "G4StdStringSret ABI");

static_assert(sizeof(Json::ValueAllocator) == 4 && alignof(Json::ValueAllocator) == 4, "Json::ValueAllocator ABI");
static_assert(offsetof(TailProbe<Json::ValueAllocator>, tail) == 4, "Json::ValueAllocator dsize");

static_assert(sizeof(Json::DefaultValueAllocator) == 4 && alignof(Json::DefaultValueAllocator) == 4, "Json::DefaultValueAllocator ABI");
static_assert(offsetof(TailProbe<Json::DefaultValueAllocator>, tail) == 4, "Json::DefaultValueAllocator dsize");

static_assert(sizeof(Json::Writer) == 4 && alignof(Json::Writer) == 4, "Json::Writer ABI");
static_assert(offsetof(TailProbe<Json::Writer>, tail) == 4, "Json::Writer dsize");

static_assert(sizeof(Json::FastWriter) == 12 && alignof(Json::FastWriter) == 4, "Json::FastWriter ABI");
static_assert(offsetof(TailProbe<Json::FastWriter>, tail) == 9, "Json::FastWriter dsize == 9");

static_assert(sizeof(Json::GLOTWriter) == 12 && alignof(Json::GLOTWriter) == 4, "Json::GLOTWriter ABI");
static_assert(offsetof(TailProbe<Json::GLOTWriter>, tail) == 9, "Json::GLOTWriter dsize == 9");

static_assert(sizeof(Json::StyledWriter) == 36 && alignof(Json::StyledWriter) == 4, "Json::StyledWriter ABI");
static_assert(offsetof(Json::StyledWriter, addChildValues_) == 0x20, "Json::StyledWriter +0x20");
static_assert(offsetof(TailProbe<Json::StyledWriter>, tail) == 33, "Json::StyledWriter dsize == 33");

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

FastWriter::~FastWriter() {
    FastWriter::Destroy(reinterpret_cast<FastWriter::Self *>(this));
}

G4StdStringSret FastWriter::write(const Value::Self &root) {
    G4StdStringSret ret{};
    FastWriter::write(
        reinterpret_cast<FastWriter::Self *>(&ret),
        reinterpret_cast<const Value::Self *>(this),
        const_cast<Value::Self *>(&root));
    return ret;
}

GLOTWriter::~GLOTWriter() {
    GLOTWriter::Destroy(reinterpret_cast<GLOTWriter::Self *>(this));
}

G4StdStringSret GLOTWriter::write(const Value::Self &root) {
    G4StdStringSret ret{};
    GLOTWriter::write(
        reinterpret_cast<GLOTWriter::Self *>(&ret),
        reinterpret_cast<const Value::Self *>(this),
        const_cast<Value::Self *>(&root));
    return ret;
}

// NOTE: In jsoncpp_all.cpp, D1 (0x11a9720) is Destroy_ea11a9720 and D0 (0x11a9610) is Destroy!
StyledWriter::~StyledWriter() {
    StyledWriter::Destroy_ea11a9720(reinterpret_cast<StyledWriter::Self *>(this));
}

G4StdStringSret StyledWriter::write(const Value::Self &root) {
    G4StdStringSret ret{};
    StyledWriter::write(
        reinterpret_cast<StyledWriter::Self *>(&ret),
        reinterpret_cast<const Value::Self *>(this),
        const_cast<Value::Self *>(&root));
    return ret;
}

} // namespace Json

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-2: JsonCpp) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2091B08, _ZTVN4Json14ValueAllocatorE, 8);
G4_BIND_VTABLE(off_2091B28, _ZTVN4Json21DefaultValueAllocatorE, 8);
G4_BIND_VTABLE(off_2091B48, _ZTVN4Json6WriterE, 8);
G4_BIND_VTABLE(off_2091B60, _ZTVN4Json10GLOTWriterE, 8);
G4_BIND_VTABLE(off_2091B78, _ZTVN4Json10FastWriterE, 8);
G4_BIND_VTABLE(off_2091B90, _ZTVN4Json12StyledWriterE, 8);
// Bound 6 GlobalSymbols off_XXXX aliases (6 total classes in slice)
// === P3A_VTABLE_BIND_END ===
