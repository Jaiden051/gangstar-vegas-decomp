#pragma once

// ============================================================================
// Phase 2 Wave 27B (JsonCpp): 6 polymorphic classes (ZERO-PCH)
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).
// Preserves exact Itanium _ZN...4SelfE mangling and legacy static members.
// ============================================================================

#include "Core/Utils/DecompTypes.h"
#include "Game/CoreStates/EventInterfaces.h"

#include <cstddef>
#include <cstdint>
#include <type_traits>

#ifndef G4_STD_STRING_SRET_DEFINED
#define G4_STD_STRING_SRET_DEFINED
struct G4StdStringSret {
    char *m_data;
    G4StdStringSret() = default;
    G4StdStringSret(const G4StdStringSret &other) : m_data(other.m_data) {}
};
#endif

namespace Json {

// Forward declaration for non-polymorphic Json::Value legacy namespace
namespace Value { struct Self; }

// [27B-J01] Json::ValueAllocator (_ZTVN4Json14ValueAllocatorE @ 0x2091b00, 32 B, 6 slots, pure [2..5])
class ValueAllocator {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~ValueAllocator();                                                      // [0..1] D1: 0x11a1490, D0: 0x11a14b0 (= default)
    virtual char *makeMemberName(const char *memberName) = 0;                       // [2] pure
    virtual void releaseMemberName(char *memberName) = 0;                           // [3] pure
    virtual char *duplicateStringValue(const char *value, unsigned int length) = 0; // [4] pure
    virtual void releaseStringValue(char *value) = 0;                               // [5] pure

    // Legacy static members
    static void Destroy(Json::ValueAllocator::Self *self);
    static void Destroy_ea11a14b0(Json::ValueAllocator::Self *self);
};

// [27B-J02] Json::DefaultValueAllocator (_ZTVN4Json21DefaultValueAllocatorE @ 0x2091b20, 32 B, 6 slots)
class DefaultValueAllocator : public ValueAllocator {
public:
    struct Self { uint8_t opaque[256]; };

    ~DefaultValueAllocator() override;                                              // [0..1] D1: 0x11a4ad0, D0: 0x11a4bf0 (= default)
    char *makeMemberName(const char *memberName) override;                          // [2] 0x11a4b00
    void releaseMemberName(char *memberName) override;                              // [3] 0x11a4b30
    char *duplicateStringValue(const char *value, unsigned int length) override;    // [4] 0x11a4b80
    void releaseStringValue(char *value) override;                                  // [5] 0x11a4b50

    // Legacy static members
    static void Destroy(Json::DefaultValueAllocator::Self *self);
    static int makeMemberName(Json::DefaultValueAllocator::Self *self, const char *a2);
    static int releaseMemberName(Json::DefaultValueAllocator::Self *self, char *a2);
    static void releaseStringValue(Json::DefaultValueAllocator::Self *self, char *ptr);
    static void * duplicateStringValue(Json::DefaultValueAllocator::Self *self, char *s, size_t a3);
    static void Destroy_ea11a4bf0(Json::DefaultValueAllocator::Self *self);
};

// [27B-J03] Json::Writer (_ZTVN4Json6WriterE @ 0x2091b40, 20 B, 3 slots, pure [2])
class Writer {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~Writer();                                                              // [0..1] D1: 0x11a57c0, D0: 0x11a57e0 (= default)
    virtual G4StdStringSret write(const Value::Self &root) = 0;                     // [2] pure sret

    // Legacy static members
    static void Destroy(Json::Writer::Self *self);
    static void Destroy_ea11a57e0(Json::Writer::Self *self);
};

// [27B-J04] Json::FastWriter (_ZTVN4Json10FastWriterE @ 0x2091b70, 20 B, 3 slots, sizeof=12, dsize=9)
class FastWriter : public Writer {
public:
    struct Self { uint8_t opaque[256]; };

    ~FastWriter() override;                                                         // [0..1] D1: 0x11a94c0, D0: 0x11a95a0
    G4StdStringSret write(const Value::Self &root) override;                        // [2] sret 0x11a8c10

    // Legacy static members
    static Json::FastWriter::Self * enableYAMLCompatibility(Json::FastWriter::Self *self);
    static void writeValue(Json::FastWriter::Self *self, const Json::Value::Self *a2);
    static Json::FastWriter::Self * write(Json::FastWriter::Self *self, const Json::Value::Self *a2, Json::Value::Self *a3);
    static void Destroy(Json::FastWriter::Self *self);
    static void Destroy_ea11a95a0(Json::FastWriter::Self *self);
    static void * Construct(void *self);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, Json::FastWriter::Self *>::value && g4_can_pass<A2, const Json::Value::Self *>::value && g4_can_pass<A3, Json::Value::Self *>::value)), int>::type = 0> static inline Json::FastWriter::Self * write(A1 a1, A2 a2, A3 a3) { return Json::FastWriter::write(g4_arg_cast<Json::FastWriter::Self *>(a1), g4_arg_cast<const Json::Value::Self *>(a2), g4_arg_cast<Json::Value::Self *>(a3)); }
    static Self *Construct(Self *self);
    template <typename A1, typename A2> static inline Json::FastWriter::Self * write(A1 a1, A2 a2) { return Json::FastWriter::write(g4_arg_cast<Json::FastWriter::Self *>(a1), g4_arg_cast<const Json::Value::Self *>(a2), g4_arg_cast<Json::Value::Self *>(0)); }

    G4CowStringSlot document_;                // +0x04
    bool            yamlCompatiblityEnabled_; // +0x08 -> dsize == 9, sizeof == 12
};

// [27B-J05] Json::GLOTWriter (_ZTVN4Json10GLOTWriterE @ 0x2091b58, 20 B, 3 slots, sizeof=12, dsize=9)
class GLOTWriter : public Writer {
public:
    struct Self { uint8_t opaque[256]; };

    ~GLOTWriter() override;                                                         // [0..1] D1: 0x11a9450, D0: 0x11a9530
    G4StdStringSret write(const Value::Self &root) override;                        // [2] sret 0x11a93b0

    // Legacy static members
    static Json::GLOTWriter::Self * enableYAMLCompatibility(Json::GLOTWriter::Self *self);
    static void writeValue(Json::GLOTWriter::Self *self, const Json::Value::Self *a2, unsigned int a3);
    static Json::GLOTWriter::Self * write(Json::GLOTWriter::Self *self, const Json::Value::Self *a2, Json::Value::Self *a3, unsigned int a4);
    static Json::GLOTWriter::Self * write(Json::GLOTWriter::Self *self, const Json::Value::Self *a2, Json::Value::Self *a3);
    static void Destroy(Json::GLOTWriter::Self *self);
    static void Destroy_ea11a9530(Json::GLOTWriter::Self *self);
    static Self *Construct(Self *self);

    G4CowStringSlot document_;                // +0x04
    bool            yamlCompatiblityEnabled_; // +0x08 -> dsize == 9, sizeof == 12
};

// [27B-J06] Json::StyledWriter (_ZTVN4Json12StyledWriterE @ 0x2091b88, 20 B, 3 slots, sizeof=36, dsize=33)
class StyledWriter : public Writer {
public:
    struct Self { uint8_t opaque[256]; };

    ~StyledWriter() override;                                                       // [0..1] D1: 0x11a9720 (Destroy_ea11a9720!), D0: 0x11a9610 (Destroy!)
    G4StdStringSret write(const Value::Self &root) override;                        // [2] sret 0x11a8420

    // Legacy static members
    static int writeIndent(Json::StyledWriter::Self *self);
    static int writeWithIndent(Json::StyledWriter::Self *a1, int a2);
    static int indent(Json::StyledWriter::Self *self);
    static int unindent(Json::StyledWriter::Self *self);
    static int hasCommentForValue(Json::StyledWriter::Self *self, const Json::Value::Self *a2);
    static int * normalizeEOL(int *a1, uint32_t *a2);
    static char writeCommentBeforeValue(Json::StyledWriter::Self *self, const Json::Value::Self *a2);
    static char writeCommentAfterValueOnSameLine(Json::StyledWriter::Self *self, const Json::Value::Self *a2);
    static int pushValue(int a1, int a2);
    static void writeValue(Json::StyledWriter::Self *self, const Json::Value::Self *a3);
    static bool isMultineArray(Json::StyledWriter::Self **self, const Json::Value::Self *a3);
    static int writeArrayValue(Json::StyledWriter::Self *self, const Json::Value::Self *a3);
    static Json::StyledWriter::Self * write(Json::StyledWriter::Self *self, const Json::Value::Self *a3, Json::Value::Self *a4);
    static void Destroy(Json::StyledWriter::Self *self);
    static void Destroy_ea11a9720(Json::StyledWriter::Self *self);
    static Self *Construct(Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Json::StyledWriter::Self *>::value)), int>::type = 0> static inline auto Construct(A1 a1) { return ::Json::StyledWriter::Construct(g4_arg_cast<Json::StyledWriter::Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto Construct(A1 a1, Extra1, ExtraRest...) { return ::Json::StyledWriter::Construct(g4_arg_cast<Json::StyledWriter::Self *>(a1)); }

    G4VectorRaw     childValues_;    // +0x04..+0x0f (12 B)
    G4CowStringSlot document_;       // +0x10
    G4CowStringSlot indentString_;   // +0x14
    int32_t         rightMargin_;    // +0x18
    int32_t         indentSize_;     // +0x1c
    bool            addChildValues_; // +0x20 -> dsize == 33, sizeof == 36
};

} // namespace Json
