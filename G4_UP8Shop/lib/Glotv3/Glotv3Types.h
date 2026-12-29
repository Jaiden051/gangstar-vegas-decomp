#pragma once

// ============================================================================
// Phase 2 Wave 27B (Glotv3 + PopUpsLib): 20 polymorphic classes + 1 CRTP mixin (ZERO-PCH)
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).
// ARM32 ABI traps guarded:
//   - glotv3::Event embeds 4x rapidjson::GenericValue at +0x34,+0x64,+0x94,+0xa4 (ALL 4 mod 8!)
//     -> uses G4RapidJsonValueRaw (align 4) so sizeof == 180 (0xb4), alignof == 4.
//   - BinarySerializable<T> is a non-polymorphic empty CRTP mixin (NO _ZTV in ELF!).
// ============================================================================

#include "Core/Utils/DecompTypes.h"
#include "Game/CoreStates/EventInterfaces.h"

#include <cstddef>
#include <cstdint>
#include <map>
#include <string>
#include <type_traits>
#include <vector>

#ifndef G4_RAPIDJSON_VALUE_RAW_DEFINED
#define G4_RAPIDJSON_VALUE_RAW_DEFINED
struct alignas(4) G4RapidJsonValueRaw {
    uint32_t words[4];
};
#endif

#ifndef G4_BOOST_NONCOPYABLE_DEFINED
#define G4_BOOST_NONCOPYABLE_DEFINED
namespace boost {
namespace noncopyable_ {
class noncopyable {
protected:
    noncopyable() {}
    ~noncopyable() {}
private:
    noncopyable(const noncopyable &);
    noncopyable &operator=(const noncopyable &);
};
} // namespace noncopyable_
} // namespace boost
#endif

// Non-polymorphic CRTP mixin (NO _ZTV in libGangstar4.so; EBO 0 B at offset 0 of glotv3::Event)
template <typename T>
class BinarySerializable {
};

namespace glotv3 {

// Forward declaration for non-polymorphic glotv3::EventValue legacy namespace
namespace EventValue { struct Self; }

// [27B-G01] glotv3::Event (_ZTVN6glotv35EventE @ 0x20939c0, 16 B, 2 slots, sizeof=180, align=4)
class Event : private boost::noncopyable_::noncopyable,
              private BinarySerializable<Event> {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~Event(); // [0..1] D1: 0x133d770, D0: 0x133d8a0

    // Legacy static members
    static uintptr_t BehaviorOfKey;
    static uintptr_t Type;
    static uintptr_t keyConnectivity;
    static uintptr_t keyCount;
    static uintptr_t keyCountSmartBatch;
    static uintptr_t keyData;
    static uintptr_t keyEventRoot;
    static uintptr_t keyGameTime;
    static uintptr_t keyGameVersion;
    static uintptr_t keyMonotonic;
    static uintptr_t keyPreviousTimeOnDevice;
    static uintptr_t keyPromotedBatch;
    static uintptr_t keySessionId;
    static uintptr_t keySessionTime;
    static uintptr_t keyToken;
    static uintptr_t keyTs;
    static uintptr_t keyTsLocal;
    static uintptr_t keyType;
    static uintptr_t keyUuid;
    static void Destroy(glotv3::Event::Self *self);
    static void Destroy_ea133d8a0(glotv3::Event::Self *self);
    static glotv3::Event::Self * setIsAutomatic(glotv3::Event::Self *self, bool a2);
    static int isAutomatic(glotv3::Event::Self *self);
    static int setPriority(int a1, int a2);
    static int getPriority(glotv3::Event::Self *self);
    static void * getRoot(glotv3::Event::Self *self);
    static const rapidjson::GenericValue<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> * setRoot(glotv3::Event::Self *self, const rapidjson::GenericValue<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *a2);
    static void setData(glotv3::Event::Self *self, rapidjson::GenericValue<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *a2);
    static int removeKeyPair(int a1, uint8_t **a2);
    static int removeRootPair(int a1, uint8_t **a2);
    static bool hasRootPair(int a1, uint8_t **a2);
    static bool hasToken(glotv3::Event::Self *self);
    static bool hasTimestamp(glotv3::Event::Self *self);
    static int getToken(glotv3::Event::Self *self);
    static int getTimestamp(glotv3::Event::Self *self);
    static int hasData(glotv3::Event::Self *self);
    static bool hasKeyPair(int a1, uint8_t **a2);
    static bool hasSmartCount(glotv3::Event::Self *self);
    static bool hasCount(glotv3::Event::Self *self);
    static bool hasConnectivity(glotv3::Event::Self *self);
    static bool hasGameTime(glotv3::Event::Self *self);
    static int getSmartCount(glotv3::Event::Self *self);
    static int getCount(glotv3::Event::Self *self);
    static long double getSessionTime(glotv3::Event::Self *self);
    static int getSessionId(glotv3::Event::Self *self);
    static long double getGameTime(glotv3::Event::Self *self);
    static int getConnectivity(glotv3::Event::Self *self);
    static long double getKeyPairAsDouble(int a1, char **a2);
    static int getKeyPairAsUInt(int a1, char **a2);
    static int getKeyPairType(int a1, const char **a2);
    static glotv3::Event::Self * getGameVersion(glotv3::Event::Self *self, int a2);
    static uint32_t * getKeyPair(uint32_t *a1, int a2, char **a3);
    static int hasType(glotv3::Event::Self *self);
    static int getEventType(glotv3::Event::Self *self);
    static bool isLibspyEvent(glotv3::Event::Self *self);
    static glotv3::Event::Self * getUUID(glotv3::Event::Self *self, uint32_t *a2);
    static char ** addKeyPairWithSerDesType(int a1, uint8_t **a2, uint32_t *a3);
    static char ** addKeyPair(int a1, uint8_t **a2, void *a3);
    static void setSmartCount(glotv3::Event::Self *self, void *a2);
    static void setCount(glotv3::Event::Self *self, void *a2);
    static void setSessionTime(glotv3::Event::Self *self, double a2);
    static void setSessionId(glotv3::Event::Self *self, void *a2);
    static void setGameTime(glotv3::Event::Self *self, double a2);
    static void setConnectivity(int a1, void *a2);
    static char ** addKeyPair(int a1, uint8_t **a2, uint8_t **a3);
    static char ** setGameVersion(int a1, uint8_t **a2);
    static char ** addRootPairWithSerDesType(int a1, uint8_t **a2, uint32_t *a3);
    static char ** addRootPair(int a1, uint8_t **a2, void *a3);
    static void setEventType(glotv3::Event::Self *self, void *a2);
    static void setToken(glotv3::Event::Self *self, void *a2);
    static char ** addRootPair(int a1, uint8_t **a2, uint8_t **a3);
    static volatile int32_t * setRootKeysValues(glotv3::Event::Self *self);
    static glotv3::Event::Self * Construct(glotv3::Event::Self *self, bool a2);
    static void serializeToImplementation(glotv3::Event::Self *a1, char **a2);
    static const rapidjson::GenericValue<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> * deserializeToImplementation(glotv3::Event::Self *self, std::vector<char> *a2);
    static char ** addKeyPair(int a1, uint8_t **a2, glotv3::EventValue::Self *a3);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_convertible<A1, int>::value && std::is_convertible<A2, uint8_t **>::value), int>::type = 0> static inline char ** addKeyPair(A1 a1, A2 a2, glotv3::EventValue::Self *a3) { return addKeyPair((int)(uintptr_t)a1, (uint8_t **)(uintptr_t)a2, a3); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!std::is_convertible<A3, glotv3::EventValue::Self *>::value, int>::type = 0> static inline char ** addKeyPair(A1 a1, A2 a2, A3 a3) { return addKeyPair((int)(uintptr_t)a1, (uint8_t **)(uintptr_t)a2, (uint8_t **)(uintptr_t)a3); }
    template <typename A1, typename A2, typename A3> static inline void setGameTime(A1 a1, A2 a2, A3) { glotv3::Event::setGameTime(g4_arg_cast<glotv3::Event::Self *>(a1), g4_arg_cast<double>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glotv3::Event::Self *>::value && g4_can_pass<A2, double>::value)), int>::type = 0> static inline void setSessionTime(A1 a1, A2 a2) { glotv3::Event::setSessionTime(g4_arg_cast<glotv3::Event::Self *>(a1), g4_arg_cast<double>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glotv3::Event::Self *>::value && g4_can_pass<A2, bool>::value)), int>::type = 0> static inline glotv3::Event::Self * Construct(A1 a1, A2 a2) { return glotv3::Event::Construct(g4_arg_cast<glotv3::Event::Self *>(a1), g4_arg_cast<bool>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glotv3::Event::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glotv3::Event::Destroy(g4_arg_cast<glotv3::Event::Self *>(a1)); }
    static char ** addRootPair(int a1, uint8_t **a2, glotv3::EventValue::Self *a3);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_convertible<A1, int>::value && std::is_convertible<A2, uint8_t **>::value), int>::type = 0> static inline char ** addRootPair(A1 a1, A2 a2, glotv3::EventValue::Self *a3) { return glotv3::Event::addRootPair(g4_arg_cast<int>(a1), g4_arg_cast<uint8_t **>(a2), a3); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint8_t **>::value && g4_can_pass<A3, uint8_t **>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint8_t **>::value && g4_can_pass<A3, void *>::value) || std::is_convertible<A3, glotv3::EventValue::Self *>::value), int>::type = 0> static inline char ** addRootPair(A1 a1, A2 a2, A3 a3) { return glotv3::Event::addRootPair(g4_arg_cast<int>(a1), g4_arg_cast<uint8_t **>(a2), g4_arg_cast<uint8_t **>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glotv3::Event::Self *>::value && g4_can_pass<A2, void *>::value)), int>::type = 0> static inline void setEventType(A1 a1, A2 a2) { glotv3::Event::setEventType(g4_arg_cast<glotv3::Event::Self *>(a1), g4_arg_cast<void *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glotv3::Event::Self *>::value && g4_can_pass<A2, bool>::value)), int>::type = 0> static inline glotv3::Event::Self * setIsAutomatic(A1 a1, A2 a2) { return glotv3::Event::setIsAutomatic(g4_arg_cast<glotv3::Event::Self *>(a1), g4_arg_cast<bool>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value)), int>::type = 0> static inline uint32_t * getKeyPair(A1 a1, A2 a2, A3 a3) { return glotv3::Event::getKeyPair(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glotv3::Event::Self *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> static inline glotv3::Event::Self * getUUID(A1 a1, A2 a2) { return glotv3::Event::getUUID(g4_arg_cast<glotv3::Event::Self *>(a1), g4_arg_cast<uint32_t *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char **>::value)), int>::type = 0> static inline long double getKeyPairAsDouble(A1 a1, A2 a2) { return glotv3::Event::getKeyPairAsDouble(g4_arg_cast<int>(a1), g4_arg_cast<char **>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char **>::value)), int>::type = 0> static inline int getKeyPairAsUInt(A1 a1, A2 a2) { return glotv3::Event::getKeyPairAsUInt(g4_arg_cast<int>(a1), g4_arg_cast<char **>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint8_t **>::value)), int>::type = 0> static inline bool hasKeyPair(A1 a1, A2 a2) { return glotv3::Event::hasKeyPair(g4_arg_cast<int>(a1), g4_arg_cast<uint8_t **>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint8_t **>::value)), int>::type = 0> static inline int removeKeyPair(A1 a1, A2 a2) { return glotv3::Event::removeKeyPair(g4_arg_cast<int>(a1), g4_arg_cast<uint8_t **>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glotv3::Event::Self *>::value && g4_can_pass<A2, void *>::value)), int>::type = 0> static inline void setCount(A1 a1, A2 a2) { glotv3::Event::setCount(g4_arg_cast<glotv3::Event::Self *>(a1), g4_arg_cast<void *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glotv3::Event::Self *>::value && g4_can_pass<A2, void *>::value)), int>::type = 0> static inline void setSmartCount(A1 a1, A2 a2) { glotv3::Event::setSmartCount(g4_arg_cast<glotv3::Event::Self *>(a1), g4_arg_cast<void *>(a2)); }

    uint32_t            m_headerWords[12]; // +0x04..+0x33 (48 B)
    G4RapidJsonValueRaw m_doc0;            // +0x34..+0x43 (4 mod 8 TRAP!)
    uint32_t            m_mid0[8];         // +0x44..+0x63 (32 B)
    G4RapidJsonValueRaw m_doc1;            // +0x64..+0x73 (4 mod 8 TRAP!)
    uint32_t            m_mid1[8];         // +0x74..+0x93 (32 B)
    G4RapidJsonValueRaw m_val2;            // +0x94..+0xa3 (4 mod 8 TRAP!)
    G4RapidJsonValueRaw m_val3;            // +0xa4..+0xb3 (4 mod 8 TRAP!) -> sizeof == 180 (0xb4)
};

// [27B-G02] glotv3::EventOfDataBuffered (0x2093ab8, 16 B, 2 slots, sizeof=180)
class EventOfDataBuffered : public Event {
public:
    struct Self { uint8_t opaque[256]; };

    ~EventOfDataBuffered() override; // [0..1] D1: 0x1346f10, D0: 0x1347670 (= default; base wrapper trap!)

    // Legacy static members
    static void Destroy(glotv3::EventOfDataBuffered::Self *self);
    static void Destroy_ea1347670(glotv3::EventOfDataBuffered::Self *self);
    static void Construct(glotv3::EventOfDataBuffered::Self *self);
};
// [27B-G03] glotv3::EventOfEraseEverything (0x2093af8, 16 B, 2 slots, sizeof=180)
class EventOfEraseEverything : public Event {
public:
    struct Self { uint8_t opaque[256]; };

    ~EventOfEraseEverything() override; // [0..1] D1: 0x13470c0, D0: 0x13473a0 (= default; base wrapper trap!)

    // Legacy static members
    static void Destroy(glotv3::EventOfEraseEverything::Self *self);
    static void Destroy_ea13473a0(glotv3::EventOfEraseEverything::Self *self);
    static void Construct(glotv3::EventOfEraseEverything::Self *self);
};
// [27B-G04] glotv3::EventOfError (0x2093b98, 16 B, 2 slots, sizeof=180)
class EventOfError : public Event {
public:
    struct Self { uint8_t opaque[256]; };

    ~EventOfError() override; // [0..1] D1: 0x13471b0, D0: 0x1347210 (= default; base wrapper trap!)

    // Legacy static members
    static uintptr_t k_KeyErrorTrackerId;
    static uintptr_t k_KeyReason;
    static uintptr_t k_KeyRevision;
    static void Destroy(glotv3::EventOfError::Self *self);
    static void Destroy_ea1347210(glotv3::EventOfError::Self *self);
    static int Construct(glotv3::Event::Self *a1, void *a2, uint8_t **a3);
    static glotv3::Event::Self ** s_OfType(glotv3::Event::Self **a1, void *a2, int a3);
    template <typename A1> static inline glotv3::Event::Self ** s_OfType(A1 a1) { return glotv3::EventOfError::s_OfType(g4_arg_cast<glotv3::Event::Self **>(a1), g4_arg_cast<void *>(0), g4_arg_cast<int>(0)); }
};
// [27B-G05] glotv3::EventOfGameLaunchResume (0x20939d8, 16 B, 2 slots, sizeof=180)
class EventOfGameLaunchResume : public Event {
public:
    struct Self { uint8_t opaque[256]; };

    ~EventOfGameLaunchResume() override; // [0..1] D1: 0x1346f40, D0: 0x1347620 (= default; base wrapper trap!)

    // Legacy static members
    static uintptr_t k_KeyChannelID;
    static uintptr_t k_KeyCrashDetection;
    static uintptr_t k_KeyLaunchType;
    static uintptr_t k_KeyTimeBetweenSessions;
    static uintptr_t k_KeyTimeSpent;
    static void Destroy(glotv3::EventOfGameLaunchResume::Self *self);
    static void Destroy_ea1347620(glotv3::EventOfGameLaunchResume::Self *self);
    static void Construct(glotv3::EventOfGameLaunchResume::Self *self, bool a2, bool a3, bool a4, double a5, void *a6);
    static void ResetDetectedLaunchAfterRestartDevice(glotv3::EventOfGameLaunchResume::Self *self, bool a2);
    static void SetChannelID(glotv3::EventOfGameLaunchResume::Self *self, void *a2);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glotv3::EventOfGameLaunchResume::Self *>::value && g4_can_pass<A2, bool>::value && g4_can_pass<A3, bool>::value && g4_can_pass<A4, bool>::value && g4_can_pass<A5, double>::value && g4_can_pass<A6, void *>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { glotv3::EventOfGameLaunchResume::Construct(g4_arg_cast<glotv3::EventOfGameLaunchResume::Self *>(a1), g4_arg_cast<bool>(a2), g4_arg_cast<bool>(a3), g4_arg_cast<bool>(a4), g4_arg_cast<double>(a5), g4_arg_cast<void *>(a6)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glotv3::EventOfGameLaunchResume::Self *>::value && g4_can_pass<A2, void *>::value)), int>::type = 0> static inline void SetChannelID(A1 a1, A2 a2) { glotv3::EventOfGameLaunchResume::SetChannelID(g4_arg_cast<glotv3::EventOfGameLaunchResume::Self *>(a1), g4_arg_cast<void *>(a2)); }
};
// [27B-G06] glotv3::EventOfGlotAppDetails (0x20939f8, 16 B, 2 slots, sizeof=180)
class EventOfGlotAppDetails : public Event {
public:
    struct Self { uint8_t opaque[256]; };

    ~EventOfGlotAppDetails() override; // [0..1] D1: 0x1346f70, D0: 0x13475d0 (= default; base wrapper trap!)

    // Legacy static members
    static uintptr_t k_KeyDownloadCode;
    static uintptr_t k_KeyIgpCode;
    static uintptr_t k_KeyInjectedIgpCode;
    static void Destroy(glotv3::EventOfGlotAppDetails::Self *self);
    static void Destroy_ea13475d0(glotv3::EventOfGlotAppDetails::Self *self);
    static glotv3::EventOfGlotAppDetails::Self * Construct(glotv3::EventOfGlotAppDetails::Self *self);
};
// [27B-G07] glotv3::EventOfInstallFromIAD (0x2093a98, 16 B, 2 slots, sizeof=180)
class EventOfInstallFromIAD : public Event {
public:
    struct Self { uint8_t opaque[256]; };

    ~EventOfInstallFromIAD() override; // [0..1] D1: 0x1347060, D0: 0x1347440 (= default; base wrapper trap!)

    // Legacy static members
    static void Destroy(glotv3::EventOfInstallFromIAD::Self *self);
    static void Destroy_ea1347440(glotv3::EventOfInstallFromIAD::Self *self);
    static void Construct(glotv3::EventOfInstallFromIAD::Self *self);
};
// [27B-G08] glotv3::EventOfInstallReferral (0x2093a18, 16 B, 2 slots, sizeof=180)
class EventOfInstallReferral : public Event {
public:
    struct Self { uint8_t opaque[256]; };

    ~EventOfInstallReferral() override; // [0..1] D1: 0x1346fa0, D0: 0x1347580 (= default; base wrapper trap!)

    // Legacy static members
    static uintptr_t k_KeyUtmCampaign;
    static uintptr_t k_KeyUtmContent;
    static uintptr_t k_KeyUtmMedium;
    static uintptr_t k_KeyUtmSource;
    static uintptr_t k_KeyUtmTerm;
    static void Destroy(glotv3::EventOfInstallReferral::Self *self);
    static void Destroy_ea1347580(glotv3::EventOfInstallReferral::Self *self);
    static void Construct(glotv3::EventOfInstallReferral::Self *self);
    static char ** SetInstallRefferal(glotv3::EventOfInstallReferral::Self *self, std::map<std::string,std::string> *a2);
};
// [27B-G09] glotv3::EventOfLog (0x2093b78, 16 B, 2 slots, sizeof=180)
class EventOfLog : public Event {
public:
    struct Self { uint8_t opaque[256]; };

    ~EventOfLog() override; // [0..1] D1: 0x1347180, D0: 0x1347260 (= default; base wrapper trap!)

    // Legacy static members
    static void Destroy(glotv3::EventOfLog::Self *self);
    static void Destroy_ea1347260(glotv3::EventOfLog::Self *self);
    static void Construct(glotv3::Event::Self *a1, uint8_t **a2, uint8_t **a3, void *a4);
};
// [27B-G10] glotv3::EventOfReinstall (0x2093a78, 16 B, 2 slots, sizeof=180)
class EventOfReinstall : public Event {
public:
    struct Self { uint8_t opaque[256]; };

    ~EventOfReinstall() override; // [0..1] D1: 0x1347030, D0: 0x1347490 (= default; base wrapper trap!)

    // Legacy static members
    static void Destroy(glotv3::EventOfReinstall::Self *self);
    static void Destroy_ea1347490(glotv3::EventOfReinstall::Self *self);
    static void Construct(glotv3::EventOfReinstall::Self *self);
};
// [27B-G11] glotv3::EventOfSpyConfirmFailed (0x2093b58, 16 B, 2 slots, sizeof=180)
class EventOfSpyConfirmFailed : public Event {
public:
    struct Self { uint8_t opaque[256]; };

    ~EventOfSpyConfirmFailed() override; // [0..1] D1: 0x1347150, D0: 0x13472b0 (= default; base wrapper trap!)

    // Legacy static members
    static void Destroy(glotv3::EventOfSpyConfirmFailed::Self *self);
    static void Destroy_ea13472b0(glotv3::EventOfSpyConfirmFailed::Self *self);
    static int Construct(glotv3::Event::Self *a1, uint8_t **a2, uint8_t **a3);
};
// [27B-G12] glotv3::EventOfSpyConfirmReceived (0x2093b38, 16 B, 2 slots, sizeof=180)
class EventOfSpyConfirmReceived : public Event {
public:
    struct Self { uint8_t opaque[256]; };

    ~EventOfSpyConfirmReceived() override; // [0..1] D1: 0x1347120, D0: 0x1347300 (= default; base wrapper trap!)

    // Legacy static members
    static void Destroy(glotv3::EventOfSpyConfirmReceived::Self *self);
    static void Destroy_ea1347300(glotv3::EventOfSpyConfirmReceived::Self *self);
    static int Construct(glotv3::Event::Self *a1, uint8_t **a2);
};
// [27B-G13] glotv3::EventOfSpyConfirmSending (0x2093b18, 16 B, 2 slots, sizeof=180)
class EventOfSpyConfirmSending : public Event {
public:
    struct Self { uint8_t opaque[256]; };

    ~EventOfSpyConfirmSending() override; // [0..1] D1: 0x13470f0, D0: 0x1347350 (= default; base wrapper trap!)

    // Legacy static members
    static void Destroy(glotv3::EventOfSpyConfirmSending::Self *self);
    static void Destroy_ea1347350(glotv3::EventOfSpyConfirmSending::Self *self);
    static int Construct(glotv3::Event::Self *a1, uint8_t **a2);
};
// [27B-G14] glotv3::EventOfTimerFired (0x2093ad8, 16 B, 2 slots, sizeof=180)
class EventOfTimerFired : public Event {
public:
    struct Self { uint8_t opaque[256]; };

    ~EventOfTimerFired() override; // [0..1] D1: 0x1347090, D0: 0x13473f0 (= default; base wrapper trap!)

    // Legacy static members
    static void Destroy(glotv3::EventOfTimerFired::Self *self);
    static void Destroy_ea13473f0(glotv3::EventOfTimerFired::Self *self);
    static void Construct(glotv3::EventOfTimerFired::Self *self);
};
// [27B-G15] glotv3::EventOfUserDevice (0x2093a38, 16 B, 2 slots, sizeof=180)
class EventOfUserDevice : public Event {
public:
    struct Self { uint8_t opaque[256]; };

    ~EventOfUserDevice() override; // [0..1] D1: 0x1346fd0, D0: 0x1347530 (= default; base wrapper trap!)

    // Legacy static members
    static uintptr_t k_KeyCarrier;
    static uintptr_t k_KeyCountry;
    static uintptr_t k_KeyEncrypted;
    static uintptr_t k_KeyFirmware;
    static uintptr_t k_KeyJBroken;
    static uintptr_t k_KeyLanguage;
    static uintptr_t k_KeyLibraryRevision;
    static uintptr_t k_KeyName;
    static void Destroy(glotv3::EventOfUserDevice::Self *self);
    static void Destroy_ea1347530(glotv3::EventOfUserDevice::Self *self);
    static void Construct(glotv3::EventOfUserDevice::Self *self);
};
// [27B-G16] glotv3::EventOfUserIdentifiersChanged (0x2093a58, 16 B, 2 slots, sizeof=180)
class EventOfUserIdentifiersChanged : public Event {
public:
    struct Self { uint8_t opaque[256]; };

    ~EventOfUserIdentifiersChanged() override; // [0..1] D1: 0x1347000, D0: 0x13474e0 (= default; base wrapper trap!)

    // Legacy static members
    static uintptr_t k_KeyIDFANew;
    static uintptr_t k_KeyIDFAOld;
    static uintptr_t k_KeyIDFVNew;
    static uintptr_t k_KeyIDFVOld;
    static uintptr_t k_KeyReinstall;
    static void Destroy(glotv3::EventOfUserIdentifiersChanged::Self *self);
    static void Destroy_ea13474e0(glotv3::EventOfUserIdentifiersChanged::Self *self);
    static void Construct(glotv3::Event::Self *a1, uint8_t **a2, uint8_t **a3, uint8_t **a4, uint8_t **a5, uint8_t a6);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glotv3::Event::Self *>::value && g4_can_pass<A2, uint8_t **>::value && g4_can_pass<A3, uint8_t **>::value && g4_can_pass<A4, uint8_t **>::value && g4_can_pass<A5, uint8_t **>::value && g4_can_pass<A6, uint8_t>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { glotv3::EventOfUserIdentifiersChanged::Construct(g4_arg_cast<glotv3::Event::Self *>(a1), g4_arg_cast<uint8_t **>(a2), g4_arg_cast<uint8_t **>(a3), g4_arg_cast<uint8_t **>(a4), g4_arg_cast<uint8_t **>(a5), g4_arg_cast<uint8_t>(a6)); }
};

} // namespace glotv3

namespace PopUpsLib {

// [27B-P01] PopUpsLib::PopUpsServer (_ZTVN9PopUpsLib12PopUpsServerE @ 0x20abbf8, 16 B, 2 slots, sizeof=60)
class PopUpsServer {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~PopUpsServer(); // [0..1] D1: 0x1969570 (sub_1969570), D0: 0x19693e0 (sub_19693E0)

    bool       m_bFlag0;      // +0x04
    bool       m_bFlag1;      // +0x05
    bool       m_bFlag2;      // +0x06 (+1 pad)
    G4DequeRaw m_jobs;        // +0x08..+0x2f (40 B)
    uint32_t   m_mutexRaw[2]; // +0x30..+0x37 (8 B glwebtools::Mutex raw storage; trivial dtor!)
    void      *m_thread;      // +0x38 -> sizeof == 60 (0x3c)
};

namespace Tracking {

// [27B-P02] PopUpsLib::Tracking::ClickEvent (_ZTVN9PopUpsLib8Tracking10ClickEventE @ 0x20abc40, 16 B, 2 slots, sizeof=180)
class ClickEvent : public glotv3::Event {
public:
    struct Self { uint8_t opaque[256]; };
    ~ClickEvent() override; // [0..1] D1: 0x1979c10, D0: 0x1979c40 (= default; base wrapper trap!)
};

// [27B-P03] PopUpsLib::Tracking::DisplayEvent (_ZTVN9PopUpsLib8Tracking12DisplayEventE @ 0x20abd10, 16 B, 2 slots, sizeof=180)
class DisplayEvent : public glotv3::Event {
public:
    struct Self { uint8_t opaque[256]; };
    ~DisplayEvent() override; // [0..1] D1: 0x1979bb0, D0: 0x1979cc0 (= default; base wrapper trap!)
};

// [27B-P04] PopUpsLib::Tracking::XpromoInstallEvent (_ZTVN9PopUpsLib8Tracking18XpromoInstallEventE @ 0x20abcb0, 16 B, 2 slots, sizeof=180)
class XpromoInstallEvent : public glotv3::Event {
public:
    struct Self { uint8_t opaque[256]; };
    ~XpromoInstallEvent() override; // [0..1] D1: 0x1979be0, D0: 0x1979c80 (= default; base wrapper trap!)
};

} // namespace Tracking
} // namespace PopUpsLib
