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
