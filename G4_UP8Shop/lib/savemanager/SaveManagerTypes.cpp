#include "savemanager/SaveManagerTypes.h"

#include <cstddef>
#include <cstdint>

namespace {

template <typename Base>
struct TailProbe : Base {
    uint8_t tail;
};

} // namespace

// ============================================================================
// Compile-time ABI layout & tail-padding verification (savemanager classes)
// ============================================================================
static_assert(sizeof(savemanager::IStorageWrapper) == 4 && alignof(savemanager::IStorageWrapper) == 4, "IStorageWrapper ABI");
static_assert(offsetof(TailProbe<savemanager::IStorageWrapper>, tail) == 4, "IStorageWrapper dsize");

static_assert(sizeof(savemanager::SavesStorageWrapper) == 4 && alignof(savemanager::SavesStorageWrapper) == 4, "SavesStorageWrapper ABI");
static_assert(offsetof(TailProbe<savemanager::SavesStorageWrapper>, tail) == 4, "SavesStorageWrapper dsize");

static_assert(sizeof(savemanager::SaveData) == 8 && alignof(savemanager::SaveData) == 4, "SaveData ABI");
static_assert(offsetof(savemanager::SaveData, m_data) == 0x00, "SaveData::m_data");
static_assert(offsetof(savemanager::SaveData, m_length) == 0x04, "SaveData::m_length");

static_assert(sizeof(savemanager::GluidRaw) == 40 && alignof(savemanager::GluidRaw) == 4, "GluidRaw ABI");
static_assert(sizeof(savemanager::JsonValueRaw) == 16 && alignof(savemanager::JsonValueRaw) == 4, "JsonValueRaw ABI");

static_assert(sizeof(savemanager::CloudSave) == 0x64 && alignof(savemanager::CloudSave) == 4, "CloudSave ABI");
static_assert(offsetof(savemanager::CloudSave, m_timeStamp) == 0x00, "CloudSave::m_timeStamp");
static_assert(offsetof(savemanager::CloudSave, m_gluid) == 0x04, "CloudSave::m_gluid");
static_assert(offsetof(savemanager::CloudSave, m_seshatFileKeys) == 0x2c, "CloudSave::m_seshatFileKeys");
static_assert(offsetof(savemanager::CloudSave, m_description) == 0x38, "CloudSave::m_description");
static_assert(offsetof(savemanager::CloudSave, m_data) == 0x3c, "CloudSave::m_data");
static_assert(offsetof(savemanager::CloudSave, m_allocatedSize) == 0x44, "CloudSave::m_allocatedSize");
static_assert(offsetof(savemanager::CloudSave, m_bufferCount) == 0x48, "CloudSave::m_bufferCount");
static_assert(offsetof(savemanager::CloudSave, m_saveVersion) == 0x4c, "CloudSave::m_saveVersion");
static_assert(offsetof(savemanager::CloudSave, m_gameSpecificData) == 0x50, "CloudSave::m_gameSpecificData");
static_assert(offsetof(savemanager::CloudSave, m_credentialType) == 0x60, "CloudSave::m_credentialType");

static_assert(sizeof(savemanager::SaveGameManager) == 0x44 && alignof(savemanager::SaveGameManager) == 4, "SaveGameManager ABI");
static_assert(offsetof(savemanager::SaveGameManager, m_currentSaveFileName) == 0x04, "SaveGameManager::m_currentSaveFileName");
static_assert(offsetof(savemanager::SaveGameManager, m_backupFileName) == 0x08, "SaveGameManager::m_backupFileName");
static_assert(offsetof(savemanager::SaveGameManager, m_currentCloudSave) == 0x0c, "SaveGameManager::m_currentCloudSave");
static_assert(offsetof(savemanager::SaveGameManager, m_gaiaInstance) == 0x10, "SaveGameManager::m_gaiaInstance");
static_assert(offsetof(savemanager::SaveGameManager, m_saveFile) == 0x14, "SaveGameManager::m_saveFile");
static_assert(offsetof(savemanager::SaveGameManager, m_loadFile) == 0x18, "SaveGameManager::m_loadFile");
static_assert(offsetof(savemanager::SaveGameManager, m_bufferCount) == 0x1c, "SaveGameManager::m_bufferCount");
static_assert(offsetof(savemanager::SaveGameManager, m_buffersRead) == 0x20, "SaveGameManager::m_buffersRead");
static_assert(offsetof(savemanager::SaveGameManager, m_isRestorePending) == 0x24, "SaveGameManager::m_isRestorePending");
static_assert(offsetof(savemanager::SaveGameManager, m_backupCredentialType) == 0x28, "SaveGameManager::m_backupCredentialType");
static_assert(offsetof(savemanager::SaveGameManager, m_isSaving) == 0x2c, "SaveGameManager::m_isSaving");
static_assert(offsetof(savemanager::SaveGameManager, m_isLoading) == 0x2d, "SaveGameManager::m_isLoading");
static_assert(offsetof(savemanager::SaveGameManager, m_isInitialized) == 0x2e, "SaveGameManager::m_isInitialized");
static_assert(offsetof(savemanager::SaveGameManager, m_asyncThread0) == 0x30, "SaveGameManager::m_asyncThread0");
static_assert(offsetof(savemanager::SaveGameManager, m_asyncThread1) == 0x34, "SaveGameManager::m_asyncThread1");
static_assert(offsetof(savemanager::SaveGameManager, m_asyncThread2) == 0x38, "SaveGameManager::m_asyncThread2");
static_assert(offsetof(savemanager::SaveGameManager, m_mutex) == 0x3c, "SaveGameManager::m_mutex");

namespace savemanager {

IStorageWrapper::IStorageWrapper() = default;

} // namespace savemanager

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-5: Middleware & Online SDKs) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2093F68, _ZTVN11savemanager19SavesStorageWrapperE, 8); // [ZTV_PRIMARY] 0x2093f68
// Bound 1 strong GLOBAL GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
