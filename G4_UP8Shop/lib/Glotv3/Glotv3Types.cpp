#include "Glotv3/Glotv3LegacyDecls.h"

#include <cstddef>
#include <cstdint>

// Exact typed prototypes shadowing DFD variadic `int sub_XXXX(...);` (openssl_internal_0_part01.cpp)
void sub_19693E0(char *a1);
void sub_1969570(int a1);
void sub_1979BB0(glotv3::Event::Self *a1);
void sub_1979BE0(glotv3::Event::Self *a1);
void sub_1979C10(glotv3::Event::Self *a1);
void sub_1979C40(glotv3::Event::Self *a1);
void sub_1979C80(glotv3::Event::Self *a1);
void sub_1979CC0(glotv3::Event::Self *a1);

namespace {

inline int g4_ptr32(const void *p) {
    return static_cast<int>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

template <typename Base>
struct TailProbe : Base {
    uint8_t tail;
};

} // namespace

// ============================================================================
// Compile-time ABI layout & tail-padding verification (20 poly + 1 CRTP mixin)
// ============================================================================
static_assert(sizeof(BinarySerializable<glotv3::Event>) == 1 && alignof(BinarySerializable<glotv3::Event>) == 1, "BinarySerializable empty CRTP");
static_assert(sizeof(G4RapidJsonValueRaw) == 16 && alignof(G4RapidJsonValueRaw) == 4, "G4RapidJsonValueRaw ABI");

static_assert(sizeof(glotv3::Event) == 180 && alignof(glotv3::Event) == 4, "glotv3::Event ABI");
static_assert(offsetof(TailProbe<glotv3::Event>, tail) == 180, "glotv3::Event dsize");
static_assert(offsetof(glotv3::Event, m_doc0) == 0x34 && offsetof(glotv3::Event, m_doc1) == 0x64, "glotv3::Event 4-mod-8 traps 1");
static_assert(offsetof(glotv3::Event, m_val2) == 0x94 && offsetof(glotv3::Event, m_val3) == 0xa4, "glotv3::Event 4-mod-8 traps 2");

static_assert(sizeof(glotv3::EventOfDataBuffered) == 180 && alignof(glotv3::EventOfDataBuffered) == 4 && offsetof(TailProbe<glotv3::EventOfDataBuffered>, tail) == 180, "glotv3::EventOfDataBuffered ABI");
static_assert(sizeof(glotv3::EventOfEraseEverything) == 180 && alignof(glotv3::EventOfEraseEverything) == 4 && offsetof(TailProbe<glotv3::EventOfEraseEverything>, tail) == 180, "glotv3::EventOfEraseEverything ABI");
static_assert(sizeof(glotv3::EventOfError) == 180 && alignof(glotv3::EventOfError) == 4 && offsetof(TailProbe<glotv3::EventOfError>, tail) == 180, "glotv3::EventOfError ABI");
static_assert(sizeof(glotv3::EventOfGameLaunchResume) == 180 && alignof(glotv3::EventOfGameLaunchResume) == 4 && offsetof(TailProbe<glotv3::EventOfGameLaunchResume>, tail) == 180, "glotv3::EventOfGameLaunchResume ABI");
static_assert(sizeof(glotv3::EventOfGlotAppDetails) == 180 && alignof(glotv3::EventOfGlotAppDetails) == 4 && offsetof(TailProbe<glotv3::EventOfGlotAppDetails>, tail) == 180, "glotv3::EventOfGlotAppDetails ABI");
static_assert(sizeof(glotv3::EventOfInstallFromIAD) == 180 && alignof(glotv3::EventOfInstallFromIAD) == 4 && offsetof(TailProbe<glotv3::EventOfInstallFromIAD>, tail) == 180, "glotv3::EventOfInstallFromIAD ABI");
static_assert(sizeof(glotv3::EventOfInstallReferral) == 180 && alignof(glotv3::EventOfInstallReferral) == 4 && offsetof(TailProbe<glotv3::EventOfInstallReferral>, tail) == 180, "glotv3::EventOfInstallReferral ABI");
static_assert(sizeof(glotv3::EventOfLog) == 180 && alignof(glotv3::EventOfLog) == 4 && offsetof(TailProbe<glotv3::EventOfLog>, tail) == 180, "glotv3::EventOfLog ABI");
static_assert(sizeof(glotv3::EventOfReinstall) == 180 && alignof(glotv3::EventOfReinstall) == 4 && offsetof(TailProbe<glotv3::EventOfReinstall>, tail) == 180, "glotv3::EventOfReinstall ABI");
static_assert(sizeof(glotv3::EventOfSpyConfirmFailed) == 180 && alignof(glotv3::EventOfSpyConfirmFailed) == 4 && offsetof(TailProbe<glotv3::EventOfSpyConfirmFailed>, tail) == 180, "glotv3::EventOfSpyConfirmFailed ABI");
static_assert(sizeof(glotv3::EventOfSpyConfirmReceived) == 180 && alignof(glotv3::EventOfSpyConfirmReceived) == 4 && offsetof(TailProbe<glotv3::EventOfSpyConfirmReceived>, tail) == 180, "glotv3::EventOfSpyConfirmReceived ABI");
static_assert(sizeof(glotv3::EventOfSpyConfirmSending) == 180 && alignof(glotv3::EventOfSpyConfirmSending) == 4 && offsetof(TailProbe<glotv3::EventOfSpyConfirmSending>, tail) == 180, "glotv3::EventOfSpyConfirmSending ABI");
static_assert(sizeof(glotv3::EventOfTimerFired) == 180 && alignof(glotv3::EventOfTimerFired) == 4 && offsetof(TailProbe<glotv3::EventOfTimerFired>, tail) == 180, "glotv3::EventOfTimerFired ABI");
static_assert(sizeof(glotv3::EventOfUserDevice) == 180 && alignof(glotv3::EventOfUserDevice) == 4 && offsetof(TailProbe<glotv3::EventOfUserDevice>, tail) == 180, "glotv3::EventOfUserDevice ABI");
static_assert(sizeof(glotv3::EventOfUserIdentifiersChanged) == 180 && alignof(glotv3::EventOfUserIdentifiersChanged) == 4 && offsetof(TailProbe<glotv3::EventOfUserIdentifiersChanged>, tail) == 180, "glotv3::EventOfUserIdentifiersChanged ABI");

static_assert(sizeof(PopUpsLib::PopUpsServer) == 60 && alignof(PopUpsLib::PopUpsServer) == 4, "PopUpsServer ABI");
static_assert(offsetof(TailProbe<PopUpsLib::PopUpsServer>, tail) == 60, "PopUpsServer dsize");
static_assert(offsetof(PopUpsLib::PopUpsServer, m_jobs) == 0x08 && offsetof(PopUpsLib::PopUpsServer, m_mutexRaw) == 0x30 && offsetof(PopUpsLib::PopUpsServer, m_thread) == 0x38, "PopUpsServer fields");

static_assert(sizeof(PopUpsLib::Tracking::ClickEvent) == 180 && alignof(PopUpsLib::Tracking::ClickEvent) == 4 && offsetof(TailProbe<PopUpsLib::Tracking::ClickEvent>, tail) == 180, "ClickEvent ABI");
static_assert(sizeof(PopUpsLib::Tracking::DisplayEvent) == 180 && alignof(PopUpsLib::Tracking::DisplayEvent) == 4 && offsetof(TailProbe<PopUpsLib::Tracking::DisplayEvent>, tail) == 180, "DisplayEvent ABI");
static_assert(sizeof(PopUpsLib::Tracking::XpromoInstallEvent) == 180 && alignof(PopUpsLib::Tracking::XpromoInstallEvent) == 4 && offsetof(TailProbe<PopUpsLib::Tracking::XpromoInstallEvent>, tail) == 180, "XpromoInstallEvent ABI");

namespace glotv3 {

Event::~Event() {
    Event::Destroy(reinterpret_cast<Event::Self *>(this));
}

EventOfDataBuffered::~EventOfDataBuffered() = default;
EventOfEraseEverything::~EventOfEraseEverything() = default;
EventOfError::~EventOfError() = default;
EventOfGameLaunchResume::~EventOfGameLaunchResume() = default;
EventOfGlotAppDetails::~EventOfGlotAppDetails() = default;
EventOfInstallFromIAD::~EventOfInstallFromIAD() = default;
EventOfInstallReferral::~EventOfInstallReferral() = default;
EventOfLog::~EventOfLog() = default;
EventOfReinstall::~EventOfReinstall() = default;
EventOfSpyConfirmFailed::~EventOfSpyConfirmFailed() = default;
EventOfSpyConfirmReceived::~EventOfSpyConfirmReceived() = default;
EventOfSpyConfirmSending::~EventOfSpyConfirmSending() = default;
EventOfTimerFired::~EventOfTimerFired() = default;
EventOfUserDevice::~EventOfUserDevice() = default;
EventOfUserIdentifiersChanged::~EventOfUserIdentifiersChanged() = default;

} // namespace glotv3

namespace PopUpsLib {

PopUpsServer::~PopUpsServer() {
    sub_1969570(g4_ptr32(this));
}

namespace Tracking {

ClickEvent::~ClickEvent() = default;
DisplayEvent::~DisplayEvent() = default;
XpromoInstallEvent::~XpromoInstallEvent() = default;

} // namespace Tracking
} // namespace PopUpsLib

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-5: Middleware & Online SDKs) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_20939C8, _ZTVN6glotv35EventE, 8); // [ZTV_PRIMARY] 0x20939c8
G4_BIND_VTABLE(off_20939E0, _ZTVN6glotv323EventOfGameLaunchResumeE, 8); // [ZTV_PRIMARY] 0x20939e0
G4_BIND_VTABLE(off_2093A00, _ZTVN6glotv321EventOfGlotAppDetailsE, 8); // [ZTV_PRIMARY] 0x2093a00
G4_BIND_VTABLE(off_2093A20, _ZTVN6glotv322EventOfInstallReferralE, 8); // [ZTV_PRIMARY] 0x2093a20
G4_BIND_VTABLE(off_2093A40, _ZTVN6glotv317EventOfUserDeviceE, 8); // [ZTV_PRIMARY] 0x2093a40
G4_BIND_VTABLE(off_2093A60, _ZTVN6glotv329EventOfUserIdentifiersChangedE, 8); // [ZTV_PRIMARY] 0x2093a60
G4_BIND_VTABLE(off_2093A80, _ZTVN6glotv316EventOfReinstallE, 8); // [ZTV_PRIMARY] 0x2093a80
G4_BIND_VTABLE(off_2093AA0, _ZTVN6glotv321EventOfInstallFromIADE, 8); // [ZTV_PRIMARY] 0x2093aa0
G4_BIND_VTABLE(off_2093AC0, _ZTVN6glotv319EventOfDataBufferedE, 8); // [ZTV_PRIMARY] 0x2093ac0
G4_BIND_VTABLE(off_2093AE0, _ZTVN6glotv317EventOfTimerFiredE, 8); // [ZTV_PRIMARY] 0x2093ae0
G4_BIND_VTABLE(off_2093B00, _ZTVN6glotv322EventOfEraseEverythingE, 8); // [ZTV_PRIMARY] 0x2093b00
G4_BIND_VTABLE(off_2093B20, _ZTVN6glotv324EventOfSpyConfirmSendingE, 8); // [ZTV_PRIMARY] 0x2093b20
G4_BIND_VTABLE(off_2093B40, _ZTVN6glotv325EventOfSpyConfirmReceivedE, 8); // [ZTV_PRIMARY] 0x2093b40
G4_BIND_VTABLE(off_2093B60, _ZTVN6glotv323EventOfSpyConfirmFailedE, 8); // [ZTV_PRIMARY] 0x2093b60
G4_BIND_VTABLE(off_2093B80, _ZTVN6glotv310EventOfLogE, 8); // [ZTV_PRIMARY] 0x2093b80
G4_BIND_VTABLE(off_2093BA0, _ZTVN6glotv312EventOfErrorE, 8); // [ZTV_PRIMARY] 0x2093ba0
G4_BIND_VTABLE(off_20ABC00, _ZTVN9PopUpsLib12PopUpsServerE, 8); // [ZTV_PRIMARY] 0x20abc00
G4_BIND_VTABLE(off_20ABC48, _ZTVN9PopUpsLib8Tracking10ClickEventE, 8); // [ZTV_PRIMARY] 0x20abc48
G4_BIND_VTABLE(off_20ABCB8, _ZTVN9PopUpsLib8Tracking18XpromoInstallEventE, 8); // [ZTV_PRIMARY] 0x20abcb8
G4_BIND_VTABLE(off_20ABD18, _ZTVN9PopUpsLib8Tracking12DisplayEventE, 8); // [ZTV_PRIMARY] 0x20abd18
// Bound 20 strong GLOBAL GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
