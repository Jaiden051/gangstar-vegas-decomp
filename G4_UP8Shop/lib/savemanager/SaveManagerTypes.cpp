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
