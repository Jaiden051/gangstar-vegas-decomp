#pragma once
// Unified PCH eviction legacy declarations (Wave27_25B:savemanager) — non-PCH.
#include "Core/Utils/DecompTypes.h"
#include "jsoncpp/JsonLegacyDecls.h"
#include "savemanager/SaveManagerTypes.h"

namespace savemanager {
  namespace SaveGameManager {
    struct Self { uint8_t opaque[256]; };
  } // namespace SaveGameManager
} // namespace savemanager
namespace savemanager {
  namespace CloudSave {
    Json::Value::Self * SetGameSpecificData(savemanager::CloudSave::Self *self, const Json::Value::Self *a2);
  } // namespace CloudSave
  namespace SaveGameManager {
    extern uintptr_t s_instance;
    savemanager::SaveGameManager::Self * Construct(savemanager::SaveGameManager::Self *self);
    int Initialize(int a1);
    int Encrypt_MAC_DES(int a1, int a2, uint32_t *a3, const void **a4);
    int UploadTableOfContents(int a1, Json::Value::Self *a2, int a3);
    int GetCredentialTypeUsedForBackup(savemanager::SaveGameManager::Self *self);
    int SetCredentialTypeUsedForBackup(int a1, int a2);
    int StringToUnixTimestamp(int a1, const char **a2);
    int RetrieveTableOfContents(int a1, Json::Value::Self *a2, int a3);
    savemanager::SaveGameManager::Self * GetInstance();
    char * AcceptSaveRestore(int a1, int a2);
    int RejectSaveRestore(savemanager::SaveGameManager::Self *self);
    int BeginSave(int a1, int a2);
    int SaveBufferWithGLUID(savemanager::SaveGameManager::Self *self, uint8_t *a2, int ptr, const gaia::GLUID::Self *a4);
    int SaveBuffer(savemanager::SaveGameManager::Self *self, uint8_t *a2, int ptr);
    int EndSave(char *a1, int a2, Json::Value::Self *a3, char a4, void *a5, void *a6);
    int GetNumberOfBuffers(savemanager::SaveGameManager::Self *self, int *a2);
    int BeginLoad(int a1, int a2);
    int EndLoad(FILE **self);
    int LoadBufferWithGLUID(FILE **self, void **a2, int *a3, const gaia::GLUID::Self *a4);
    int LoadBuffer(savemanager::SaveGameManager::Self *self, void **a2, int *a3);
    int RestoreCloudSave(savemanager::SaveGameManager::Self *a1, int a2, int a3, const gaia::GLUID::Self *a4, int a5);
    int RestoreCloudSave(glwebtools::Thread::Self **a1, uint32_t *a2, char **a3, char a4, void *a5, void *a6);
    savemanager::CloudSave::Self * RestoreCustomerCareSave(glwebtools::Thread::Self **a1, Json::Value::Self *a2, int a3, char a4, void *a5, void *a6);
    int RestoreCloudSave(glwebtools::Thread::Self **a1, uint32_t *a2, int a3, char **a4, char a5, void *a6, void *a7);
    int GetFreeSpaceAvailableOnSeshat(savemanager::SaveGameManager::Self *self, int *a2, int *a3, int *a4);
    void Destroy(savemanager::SaveGameManager::Self *self);
    void Release();
    int GetSaveFilePath(int a1, void (***a2)(int *), int a3);
    char * ResetCloud(savemanager::SaveGameManager::Self *self);
    int UploadSaveToCloud(savemanager::SaveGameManager::Self *self, savemanager::CloudSave::Self *a2);
    void * GetCloudSaves(glwebtools::Thread::Self **a1, int *a2, int a3, char a4, void *a5, void *a6);
    int PerformAsyncAction(glwebtools::Thread::Self **self, uint32_t *a2);
    int GenerateCustomerCareLink(int a1, int a2, int a3, int a4, char a5, int a6, int a7);
  } // namespace SaveGameManager
} // namespace savemanager
int sub_6F32A0(long double a1, savemanager::SaveGameManager::Self *a2);
namespace savemanager { namespace SaveGameManager {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Thread::Self **>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline int PerformAsyncAction(A1 a1, A2 a2) { return savemanager::SaveGameManager::PerformAsyncAction(g4_arg_cast<glwebtools::Thread::Self **>(a1), g4_arg_cast<uint32_t *>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, savemanager::SaveGameManager::Self *>::value)), int>::type = 0> inline char * ResetCloud(A1 a1) { return savemanager::SaveGameManager::ResetCloud(g4_arg_cast<savemanager::SaveGameManager::Self *>(a1)); }
  template <typename A1> inline int RestoreCloudSave(A1 a1) { return savemanager::SaveGameManager::RestoreCloudSave(g4_arg_cast<savemanager::SaveGameManager::Self *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<const gaia::GLUID::Self *>(0), g4_arg_cast<int>(0)); }
} }
template <typename A1> inline int sub_6F32A0(A1 a1) { return ::sub_6F32A0(0.0L, g4_arg_cast<savemanager::SaveGameManager::Self *>(a1)); }
namespace savemanager { namespace SaveGameManager {
  template <typename A1> inline void * GetCloudSaves(A1 a1) { return savemanager::SaveGameManager::GetCloudSaves(g4_arg_cast<glwebtools::Thread::Self **>(a1), g4_arg_cast<int *>(0), g4_arg_cast<int>(0), g4_arg_cast<char>(0), g4_arg_cast<void *>(0), g4_arg_cast<void *>(0)); }
} }
namespace savemanager { namespace SaveGameManager {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Thread::Self **>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, void *>::value && g4_can_pass<A6, void *>::value)), int>::type = 0> inline int RestoreCloudSave(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return savemanager::SaveGameManager::RestoreCloudSave(g4_arg_cast<glwebtools::Thread::Self **>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char>(a4), g4_arg_cast<void *>(a5), g4_arg_cast<void *>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Thread::Self **>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char>::value && g4_can_pass<A6, void *>::value && g4_can_pass<A7, void *>::value)), int>::type = 0> inline int RestoreCloudSave(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return savemanager::SaveGameManager::RestoreCloudSave(g4_arg_cast<glwebtools::Thread::Self **>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char>(a5), g4_arg_cast<void *>(a6), g4_arg_cast<void *>(a7)); }
} }
namespace savemanager { namespace SaveGameManager {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline char * AcceptSaveRestore(A1 a1, A2 a2) { return savemanager::SaveGameManager::AcceptSaveRestore(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int BeginLoad(A1 a1, A2 a2) { return savemanager::SaveGameManager::BeginLoad(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int BeginSave(A1 a1, A2 a2) { return savemanager::SaveGameManager::BeginSave(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, FILE **>::value)), int>::type = 0> inline int EndLoad(A1 a1) { return savemanager::SaveGameManager::EndLoad(g4_arg_cast<FILE **>(a1)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, char *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, Json::Value::Self *>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, void *>::value && g4_can_pass<A6, void *>::value)), int>::type = 0> inline int EndSave(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return savemanager::SaveGameManager::EndSave(g4_arg_cast<char *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<Json::Value::Self *>(a3), g4_arg_cast<char>(a4), g4_arg_cast<void *>(a5), g4_arg_cast<void *>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Thread::Self **>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, void *>::value && g4_can_pass<A6, void *>::value)), int>::type = 0> inline void * GetCloudSaves(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return savemanager::SaveGameManager::GetCloudSaves(g4_arg_cast<glwebtools::Thread::Self **>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char>(a4), g4_arg_cast<void *>(a5), g4_arg_cast<void *>(a6)); }
  template <typename A1> inline savemanager::SaveGameManager::Self * GetInstance(A1) { return savemanager::SaveGameManager::GetInstance(); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Thread::Self **>::value && g4_can_pass<A2, Json::Value::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, void *>::value && g4_can_pass<A6, void *>::value)), int>::type = 0> inline savemanager::CloudSave::Self * RestoreCustomerCareSave(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return savemanager::SaveGameManager::RestoreCustomerCareSave(g4_arg_cast<glwebtools::Thread::Self **>(a1), g4_arg_cast<Json::Value::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char>(a4), g4_arg_cast<void *>(a5), g4_arg_cast<void *>(a6)); }
} }
