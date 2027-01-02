#pragma once

// ============================================================================
// lib/savemanager/SaveManagerTypes.h
// Gameloft SaveManager types and interfaces (0x137d730..0x138826b in v1.8.2f x86).
// ============================================================================

#include "Core/Utils/DecompTypes.h"
#include "jsoncpp/JsonLegacyDecls.h"

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <sys/types.h>

#ifndef G4_STD_STRING_SRET_DEFINED
#define G4_STD_STRING_SRET_DEFINED
struct G4StdStringSret {
    char *m_data;
    G4StdStringSret() = default;
    G4StdStringSret(const G4StdStringSret &other) : m_data(other.m_data) {}
};
#endif

namespace savemanager {

// Raw GNU libstdc++ 32-bit COW string / vector / glwebtools::Mutex storage slots
// (trivially destructible so C++ does not double-destroy members alongside explicit dtors).
struct StringSlot {
    char *data;
};

struct WStringSlot {
    wchar_t *data;
};

struct StringVectorRaw {
    char **start;
    char **finish;
    char **endOfStorage;
};

struct JsonValueRaw {
    uint32_t valueLo;  // +0x00
    uint32_t valueHi;  // +0x04
    uint8_t  type;     // +0x08
    uint8_t  flags;    // +0x09
    uint16_t pad0a;    // +0x0a
    void    *comments; // +0x0c
};

struct GluidRaw {
    uint32_t  header[5]; // +0x00..+0x13 (header[0]=type, header[1..4]=16-byte XXTEA key)
    uint32_t *str14;     // +0x14
    uint32_t  str18;     // +0x18
    uint32_t  field1c;   // +0x1c
    uint32_t *str20;     // +0x20
    uint32_t *str24;     // +0x24
};

struct GlwtMutexRaw {
    void *vptr; // +0x00 (_ZTVN10glwebtools5MutexE + 8)
    void *impl; // +0x04
};

// Known numeric status/error codes returned by SaveGameManager operations.
enum OpCode : int32_t {
    OP_OK                    = 0,
    OP_ERR_DECRYPT           = -6,
    OP_ERR_UNCOMPRESS        = -7,
    OP_ERR_ENCRYPT           = -8,
    OP_ERR_COMPRESS          = -9,
    OP_ERR_CRC_MISMATCH      = -10,
    OP_ERR_INVALID_TOC       = -13,
    OP_ERR_THREAD_ALLOC      = -14,
    OP_ERR_BUSY              = -15,
    OP_ERR_IO_OR_STATE       = -16,
    OP_ERR_RENAME_FAILED     = -17,
    OP_ERR_BUFFER_COUNT      = -18,
    OP_ERR_RESTORE_PENDING   = -125,
    OP_ERR_QUOTA_MISSING     = -126,
};

// [27C-S01] savemanager::IStorageWrapper (_ZTVN11savemanager15IStorageWrapperE @ 0x2093f50, 12 B, 1 pure slot, NO vdtor)
class IStorageWrapper {
public:
    IStorageWrapper();                                                 // out-of-line key ctor emits _ZTV
    virtual G4StdStringSret GetStorageFilePath() = 0;                  // [0] pure (sret)

    int CloseFile(FILE *stream);                                       // 0x1387890
    bool char2pathString_t(const void *src, void *dst);                // 0x13878c0
    G4StdStringSret GetFileWithPath(const void *fileName);             // 0x13878f0 (sret)
    int Remove(const void *fileName);                                  // 0x1387ae0
    int Rename(const void *oldName, const void *newName);              // 0x1387b70
    FILE *OpenFile(const void *fileName, const void *mode);            // 0x1387c90
    int GetFileSize(const void *fileName, __off_t *outSize);           // 0x1387d90
    bool char2pathString_t(const char **src, WStringSlot *dst);        // 0x1387e40
};

// [27C-S02] savemanager::SavesStorageWrapper (_ZTVN11savemanager19SavesStorageWrapperE @ 0x2093f60, 12 B, 1 slot, NO vdtor)
class SavesStorageWrapper : public IStorageWrapper {
public:
    G4StdStringSret GetStorageFilePath() override;                     // [0] 0x1387530 (sret)
};

// Raw buffer pair appended to CloudSave::m_data (sizeof == 8, align == 4).
struct SaveData {
    void    *m_data;   // +0x00
    int32_t  m_length; // +0x04
};

// Cloud save snapshot metadata + serialized payload (sizeof == 0x64 [100 B], align == 4).
class CloudSave {
public:
    CloudSave();                                                       // 0x137d730
    CloudSave(const CloudSave &other);                                 // 0x137d870
    ~CloudSave();                                                      // 0x137e420
    CloudSave &operator=(const CloudSave &other);                      // 0x137da30

    CloudSave *SetTimeStamp(int32_t timeStamp);                        // 0x137df70
    int32_t AddData(const SaveData *data);                             // 0x137df80
    int SetGLUID(const gaia::GLUID::Self *gluid);                      // 0x137e000
    int SetSaveVersion(const void *version);                           // 0x137e260
    const StringSlot *GetSaveVersion() const;                          // 0x137e290
    int32_t GetTimeStamp() const;                                      // 0x137e2a0
    SaveData *GetData();                                               // 0x137e2b0
    int SetDescription(const void *description);                       // 0x137e2c0
    const StringSlot *GetDescription() const;                          // 0x137e2f0
    Json::Value::Self *SetGameSpecificData(const Json::Value::Self *data); // 0x137e300
    const JsonValueRaw *GetGameSpecificData() const;                   // 0x137e330
    StringSlot *GetSeshatFileKey() const;                              // 0x137e340
    const StringVectorRaw *GetAllSeshatFileKeys() const;               // 0x137e350
    GluidRaw GetGLUID() const;                                         // 0x137e360 (sret)
    int32_t GetDataLength() const;                                     // 0x137e410
    char *SetSeshatFileKey(const void *key);                           // 0x137e600

    int32_t         m_timeStamp;        // +0x00
    GluidRaw        m_gluid;            // +0x04..+0x2b (40 B)
    StringVectorRaw m_seshatFileKeys;   // +0x2c..+0x37 (12 B)
    StringSlot      m_description;      // +0x38
    SaveData        m_data;             // +0x3c..+0x43 (8 B)
    int32_t         m_allocatedSize;    // +0x44
    int32_t         m_bufferCount;      // +0x48
    StringSlot      m_saveVersion;      // +0x4c
    JsonValueRaw    m_gameSpecificData; // +0x50..+0x5f (16 B)
    int32_t         m_credentialType;   // +0x60 (init 19)
};

// Local & cloud save manager singleton (sizeof == 0x44 [68 B], align == 4).
class SaveGameManager : public SavesStorageWrapper {
public:
    enum E_BanType : int32_t {
        BAN_TYPE_NONE = 0,
    };

    // Defined in NativeRwData_3C2.cpp (_ZN11savemanager15SaveGameManager10s_instanceE).
    static SaveGameManager *s_instance;

    SaveGameManager();                                                 // 0x137e850
    ~SaveGameManager();                                                // 0x1383860

    static SaveGameManager *GetInstance();                             // 0x137f580
    static void Release();                                             // 0x1383980
    static int PerformAsyncAction(void *manager, void *action);        // 0x1385af0

    bool Initialize();                                                 // 0x137e8e0
    G4StdStringSret Encrypt_MAC_DES(uint32_t *key, const void **input);// 0x137e940 (sret)
    int UploadTableOfContents(Json::Value::Self *toc, int32_t credType);// 0x137eb40
    int32_t GetCredentialTypeUsedForBackup() const;                    // 0x137ed00
    int SetCredentialTypeUsedForBackup(int32_t credType);              // 0x137ed10
    int32_t StringToUnixTimestamp(const char **timestampStr);          // 0x137ed20
    int RetrieveTableOfContents(Json::Value::Self *toc, int32_t credType); // 0x137edb0
    int AcceptSaveRestore(const void *saveFileName);                   // 0x137f5e0
    int RejectSaveRestore();                                           // 0x137f770
    int BeginSave(const void *saveFileName);                           // 0x137f800
    int SaveBufferWithGLUID(const uint8_t *data, int32_t length, const gaia::GLUID::Self *gluid); // 0x137f950
    int SaveBuffer(const uint8_t *data, int32_t length);               // 0x137fd30
    int EndSave(const void *description, Json::Value::Self *gameSpecificData, bool uploadToCloud, void *callback, void *userData); // 0x137ff10
    int GetNumberOfBuffers(int32_t *outCount) const;                   // 0x13804e0
    int BeginLoad(const void *saveFileName);                           // 0x1380500
    int EndLoad();                                                     // 0x1380600
    int LoadBufferWithGLUID(void **outBuffer, int32_t *outLength, const gaia::GLUID::Self *gluid); // 0x1380650
    int LoadBuffer(void **outBuffer, int32_t *outLength);              // 0x1380920
    int RestoreCloudSave(const void *saveFileName, const void *fileKey, const gaia::GLUID::Self *gluid, const void *credTypeStr); // 0x1380b00
    int RestoreCloudSave(const void *saveFileName, CloudSave *cloudSave, bool async, void *callback, void *userData); // 0x1381330
    int RestoreCustomerCareSave(Json::Value::Self *ccJson, void *outSaveName, bool async, void *callback, void *userData); // 0x1381800
    int RestoreCloudSave(const void *saveFileName, int32_t credType, const void *fileKey, bool async, void *callback, void *userData); // 0x1382810
    int GetFreeSpaceAvailableOnSeshat(int32_t *outMax, int32_t *outRemaining, int32_t *outTotal); // 0x1383100
    G4StdStringSret GetSaveFilePath(const void *fileName);             // 0x13839d0 (sret)
    int ResetCloud();                                                  // 0x1383a20
    int UploadSaveToCloud(CloudSave *cloudSave);                       // 0x13840a0
    int GetCloudSaves(int32_t *outCount, void *outSavesVec, bool async, void *callback, void *userData); // 0x1385010
    int GenerateCustomerCareLink(const void *a2, const void *a3, const void *a4, bool a5, int32_t banType, void *outLink); // 0x1386100

    StringSlot               m_currentSaveFileName;  // +0x04
    StringSlot               m_backupFileName;       // +0x08
    CloudSave               *m_currentCloudSave;     // +0x0c
    void                    *m_gaiaInstance;         // +0x10 (gaia::Gaia *)
    FILE                    *m_saveFile;             // +0x14
    FILE                    *m_loadFile;             // +0x18
    int32_t                  m_bufferCount;          // +0x1c
    int32_t                  m_buffersRead;          // +0x20
    bool                     m_isRestorePending;     // +0x24 (+3 pad)
    int32_t                  m_backupCredentialType; // +0x28 (init 19)
    bool                     m_isSaving;             // +0x2c
    bool                     m_isLoading;            // +0x2d
    bool                     m_isInitialized;        // +0x2e (+1 pad)
    glwebtools::Thread::Self *m_asyncThread0;        // +0x30
    glwebtools::Thread::Self *m_asyncThread1;        // +0x34
    glwebtools::Thread::Self *m_asyncThread2;        // +0x38
    GlwtMutexRaw             m_mutex;                // +0x3c..+0x43 (8 B)
};

// Static logging helper for SaveManager (sizeof == 1).
class Console {
public:
    // Defined in NativeRwData_3C1.cpp (_ZN11savemanager7Console13m_indentLevelE / m_logLevelE).
    static uint32_t m_indentLevel;
    static uint32_t m_logLevel[64];

    Console();                                                         // 0x13876a0
    ~Console();                                                        // 0x13876b0

    static void SetLogLevel(unsigned int level = 0);                   // 0x13876c0
    static void IncreaseIndent();                                      // 0x13876e0
    static void DecreaseIndent();                                      // 0x1387700
    static void Print(unsigned int level, const char *format, ...);    // 0x1387720
};

} // namespace savemanager
