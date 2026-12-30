#include "savemanager/SaveManagerLegacyDecls.h"

#include <cstddef>
#include <cstdint>

namespace {

template <typename Base>
struct TailProbe : Base {
    uint8_t tail;
};

} // namespace

// ============================================================================
// Compile-time ABI layout & tail-padding verification (2 savemanager classes)
// ============================================================================
static_assert(sizeof(savemanager::IStorageWrapper) == 4 && alignof(savemanager::IStorageWrapper) == 4, "IStorageWrapper ABI");
static_assert(offsetof(TailProbe<savemanager::IStorageWrapper>, tail) == 4, "IStorageWrapper dsize");

static_assert(sizeof(savemanager::SavesStorageWrapper) == 4 && alignof(savemanager::SavesStorageWrapper) == 4, "SavesStorageWrapper ABI");
static_assert(offsetof(TailProbe<savemanager::SavesStorageWrapper>, tail) == 4, "SavesStorageWrapper dsize");

namespace savemanager {

IStorageWrapper::IStorageWrapper() = default;

G4StdStringSret SavesStorageWrapper::GetStorageFilePath() {
    G4StdStringSret ret{};
    SavesStorageWrapper::GetStorageFilePath(reinterpret_cast<SavesStorageWrapper::Self *>(&ret));
    return ret;
}

} // namespace savemanager

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-5: Middleware & Online SDKs) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2093F68, _ZTVN11savemanager19SavesStorageWrapperE, 8); // [ZTV_PRIMARY] 0x2093f68
// Bound 1 strong GLOBAL GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
